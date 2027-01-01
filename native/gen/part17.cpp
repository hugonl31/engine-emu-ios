#include "game.hpp"
// cabface 13796
Value f130(Value P15_9480, Value q2_9481) { Globals& G = *now_; 
const Value t1568 = q2_9481; needObject(t1568); Value x_9482 = get(t1568, NM(7), SITE(723)); Value foot8_9483 = get(t1568, NM(191), SITE(724)); Value scr_9484 = get(t1568, NM(163), SITE(725)); Value c2_9485 = ({ const Value t1570 = get(q2_9481, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9482)) + 3.0)), foot8_9483, Value(4.0)}), listed({Value((num(x_9482) - 3.0)), foot8_9483, Value(4.0)}), listed({x_9482, add(foot8_9483, Value(24.0)), Value(8.0)}), listed({x_9482, Value((num(element(scr_9484, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9482) - 5.0)), add(element(scr_9484, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9482) - 13.0)), get(q2_9481, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9482)) + 13.0)), get(q2_9481, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9482)) + 5.0)), add(element(scr_9484, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9482))), Value((num(element(scr_9484, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9482))), add(foot8_9483, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9486 = ({ const Value t1571 = get(q2_9481, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9481, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9480; ({ const Value t1573[] = {c2_9485, col_9486}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9480; ({ const Value t1575[] = {c2_9485, foot8_9483, get(q2_9481, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9480; ({ const Value t1577[] = {c2_9485, Value((-num(x_9482))), x_9482, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9480; ({ const Value t1579[] = {c2_9485, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9480; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9484, 0.0)) - 13.0)), Value((num(element(scr_9484, 1.0)) - 1.0)), Value((num(element(scr_9484, 0.0)) - 1.0)), add(element(scr_9484, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9480, scr_9484, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9481, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9480; ({ const Value t1584[] = {glue({TX(122), element(scr_9484, 0.0), TX(127), element(scr_9484, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9493 = t1585.now();
(void)({ const Value t1586 = P15_9480; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9484, 1.0)) * num(a2_9493)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9484, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9484, 1.0); (num(t1590) * num(add(a2_9493, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9484, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9481, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9481, NM(194), SITE(741))); Value y02_9494 = element(t1591, 0.0); Value y12_9495 = element(t1591, 1.0); Value w0_9496 = element(t1591, 2.0); Value w1_9497 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9498 = t1592; Value d_9499 = ({ const Value t1593[] = {y02_9494, w0_9496, y12_9495, w1_9497, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9480, d_9499, y02_9494, y12_9495}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9500 = 0.0;
for (; less(Value(i_9500), n3_9498, 0); (i_9500 = (i_9500 + 1.0))) {
{
Value y_9501 = ({ const Value t1596[] = {y02_9494, y12_9495, Value(((i_9500 + 0.5) / num(n3_9498)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9502 = (((num(y12_9495) - num(y02_9494)) / num(n3_9498)) * 0.3); double w_9503 = (num(({ const Value t1597[] = {w0_9496, w1_9497, Value(((i_9500 + 0.5) / num(n3_9498)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9504 = ({ const Value t1598[] = {Value((-w_9503)), Value((num(y_9501) - h4_9502)), Value(w_9503), add(y_9501, Value(h4_9502)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9480; ({ const Value t1600[] = {b_9504, ({ const Value t1601 = get(q2_9481, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9480; ({ const Value t1603[] = {b_9504, Value((num(y_9501) - h4_9502)), add(y_9501, Value(h4_9502)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9480; ({ const Value t1605[] = {d_9499, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9481, NM(196), SITE(746))); Value b0_9487 = element(t1606, 0.0); Value b1_9488 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9489 = t1607; Value B14_9490 = ({ const Value t1608[] = {Value(((-num(x_9482)) - 1.0)), b0_9487, add(x_9482, Value(1.0)), b1_9488, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9489)); Value lo_9491 = element(t1609, 0.0); Value hi_9492 = element(t1609, 1.0);
if (equal(kind3_9489, TX(120))) {
(void)({ const Value t1610 = P15_9480; ({ const Value t1611[] = {B14_9490, col_9486}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9480; ({ const Value t1613[] = {B14_9490, lo_9491}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9480; ({ const Value t1615[] = {B14_9490, b0_9487, b1_9488, (equal(kind3_9489, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9492, Value(0.9)}), listed({Value(0.8), hi_9492, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9480; ({ const Value t1617[] = {B14_9490, Value((-num(x_9482))), x_9482, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9480; ({ const Value t1619[] = {B14_9490, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9481; ({ const Value t1621[] = {P15_9480}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9481, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9480, add(b0_9487, Value(9.0)), ({ const Value t1623 = get(q2_9481, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7267, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9481, NM(198), SITE(755)))) {
{
Value d_9505 = ({ const Value t1624[] = {Value((num(element(scr_9484, 2.0)) - 12.0)), add(element(scr_9484, 1.0), Value(1.0)), add(element(scr_9484, 2.0), Value(8.0)), Value((num(element(scr_9484, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9480; ({ const Value t1626[] = {d_9505, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9480; ({ const Value t1628[] = {d_9505, Value((num(element(scr_9484, 2.0)) - 12.0)), add(element(scr_9484, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// arm3 19734
Value f190(double n3_10026, Value a2_10027, Value J4_10017, Value l_10020) { Globals& G = *now_; if (missing(a2_10027)) a2_10027 = element(get(J4_10017, NM(257), SITE(1253)), n3_10026); 
(void)({ const Value t2721 = l_10020; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_10026), Value(1.0), ({ const Value t2723[] = {a2_10027}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_10026), Value(1.0), ({ const Value t2724[] = {a2_10027}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// plate2 20285
Value f233(Value c2_10311, Value q2_10312, Value A3_10313, Value tone3_10314) { 
const Value t3194 = listOf(get(q2_10312, NM(8), SITE(1570))); Value y02_10315 = element(t3194, 0.0); Value y12_10316 = element(t3194, 1.0); Value g_10317 = ({ const Value t3195 = c2_10311; ({ const Value t3196[] = {Value(0.0), y12_10316, Value(0.0), y02_10315}; invoke(t3195, NM(301), SITE(1571), t3196, uint32_t(4)); }); });
for (Walk t3197(listed({listed({Value(0.0), TX(235)}), listed({Value(0.3), TX(236)}), listed({Value(0.5), TX(237)}), listed({Value(0.6), TX(238)}), listed({Value(0.78), TX(239)}), listed({Value(1.0), TX(240)})})); t3197.next();) { const Value t3198 = listOf(t3197.now()); Value t_10318 = element(t3198, 0.0); Value n3_10319 = element(t3198, 1.0);
(void)({ const Value t3199 = g_10317; ({ const Value t3200[] = {t_10318, ({ const Value t3201[] = {n3_10319}; call(tone3_10314, undefined, t3201, uint32_t(1)); })}; invoke(t3199, NM(45), SITE(1572), t3200, uint32_t(2)); }); });
}
(void)({ const Value t3202 = A3_10313; set(c2_10311, NM(30), t3202, SITE(1573)); t3202; });
(void)({ const Value t3203 = g_10317; set(c2_10311, NM(27), t3203, SITE(1574)); t3203; });
(void)({ const Value t3204 = c2_10311; ({ const Value t3205[] = {get(q2_10312, NM(124), SITE(1575))}; invoke(t3204, NM(204), SITE(1576), t3205, uint32_t(1)); }); });
return undefined;
}
// lamp 38235
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11511 = c.fn->held_()[0]; const Value css12_11509 = c.fn->held_()[1]; const Value c2_11508 = c.fn->held_()[2]; const Value X_11519 = c.fn->held_()[3]; const Value Y_11520 = c.fn->held_()[4]; const Value x_11515 = c.fn->held_()[5]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11513 = num(c.fn->held_()[7]); const Value dir_11514 = c.fn->held_()[8]; const double y_11516 = num(c.fn->held_()[9]);  Value a2_11648 = c[0]; Value b_11649 = c[1]; Value t6286 = c[2]; if (t6286.undef()) t6286 = Value(1.5); Value r4_11650 = t6286; Value t6287 = c[3]; if (t6287.undef()) t6287 = G.WARM3_1031; Value q2_11651 = t6287; Value t6288 = c[4]; if (t6288.undef()) t6288 = Value(0.9); Value al_11652 = t6288; Value t6289 = c[5]; if (t6289.undef()) t6289 = Value(0.4); Value p_11653 = t6289; 
double v_11654 = (num(({ const Value t6290 = L5_11511; ({ const Value t6291[] = {p_11653, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6290, NM(220), SITE(3781), t6291, uint32_t(4)); }); })) * num(al_11652));
if ((v_11654 < 0.02)) {
return undefined;
}
(void)({ const Value t6293 = ({ const Value t6292[] = {q2_11651, Value(v_11654)}; call(css12_11509, undefined, t6292, uint32_t(2)); }); set(c2_11508, NM(27), t6293, SITE(3782)); t6293; });
(void)({ const Value t6294 = c2_11508; ({ const Value t6295[] = {Value(({ Value t6296 = f420(a2_11648, x_11515, ox_11525, m3_11513, dir_11514); (num(t6296) - (num(r4_11650) / 2.0)); })), Value(({ double t6297 = f421(b_11649, y_11516, m3_11513); (t6297 - (num(r4_11650) / 2.0)); })), r4_11650, r4_11650}; invoke(t6294, NM(46), SITE(3783), t6295, uint32_t(4)); }); });
return undefined;
}
// smoke 38276
Value w446(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11505 = c.fn->held_()[0]; const Value mixc18_11510 = c.fn->held_()[1]; const Value L5_11511 = c.fn->held_()[2]; const Value c2_11508 = c.fn->held_()[3]; const Value X_11519 = c.fn->held_()[4]; const double m3_11513 = num(c.fn->held_()[5]); const Value Y_11520 = c.fn->held_()[6]; const Value x_11515 = c.fn->held_()[7]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11514 = c.fn->held_()[9]; const double y_11516 = num(c.fn->held_()[10]);  Value a2_11679 = c[0]; Value b_11680 = c[1]; Value r0_11681 = c[2]; Value r12_11682 = c[3]; Value rise_11683 = c[4]; Value t6357 = c[5]; if (t6357.undef()) t6357 = Value(0.4); Value al_11684 = t6357; Value t6358 = c[6]; if (t6358.undef()) t6358 = Value(12.0); Value n3_11685 = t6358; Value q2_11686 = c[7]; 
double d_11687 = (-Jsign(num(({ const Value t6359 = get(get(K2_11505, NM(504), SITE(3805)), NM(505), SITE(3806)); truthy(t6359) ? t6359 : Value(1.0); })))); Value tint4_11688 = ({ const Value t6360[] = {get(L5_11511, NM(506), SITE(3807)), ({ const Value t6361 = q2_11686; truthy(t6361) ? t6361 : G.WHITE3_1030; }), Value((truthy(q2_11686) ? (0.6 * num(get(L5_11511, NM(502), SITE(3808)))) : 0.3))}; call(mixc18_11510, undefined, t6360, uint32_t(3)); });
{ double e_11689 = (num(n3_11685) - 1.0);
for (; (e_11689 >= 0.0); (e_11689 = (e_11689 - 1.0))) {
{
Value u_11690 = ({ Value t6364 = get(K2_11505, NM(507), SITE(3809)); double t6365 = e_11689; f379(t6364, 0.035, t6365, n3_11685, ({ const Value t6363[] = {Value(double(i32((num(a2_11679) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6363, uint32_t(2)); })); }); double ew_11691 = Jmin(1.0, (num(u_11690) * 7.0));
(void)({ Value t6370 = ({ Value t6366 = f420(a2_11679, x_11515, ox_11525, m3_11513, dir_11514); add(t6366, Value(((d_11687 * ((Jpow(num(u_11690), 1.35) * num(rise_11683)) * 1.1)) * m3_11513))); }); double t6371 = ({ double t6367 = f421(b_11680, y_11516, m3_11513); (t6367 - (((1.0 - Jpow((1.0 - num(u_11690)), 1.6)) * num(rise_11683)) * m3_11513)); }); double t6372 = Jmax(1.0, (num(({ const Value t6368[] = {r0_11681, r12_11682, u_11690}; call(G.mix3_265, undefined, t6368, uint32_t(3)); })) * m3_11513)); double t6373 = ({ double t6369 = (num(al_11684) * ew_11691); (t6369 * Jpow((1.0 - num(u_11690)), 1.3)); }); f417(c2_11508, t6370, Value(t6371), t6372, tint4_11688, Value(t6373), Value(e_11689)); });
}
} }
return undefined;
}
// beach4 47625
Value f712(Value q2_13608, Box* REG_13135) { 
return ({ const Value t10355 = f711(q2_13608, REG_13135); !truthy(t10355) ? t10355 : Value(!truthy(f693(q2_13608, TX(619), REG_13135))); });
}
// townPieces 49363
Value f831(Value K2_14220) { 
const Value t11137 = K2_14220; needObject(t11137); Value X0_14221 = get(t11137, NM(613), SITE(6958)); Value X1_14222 = get(t11137, NM(614), SITE(6959)); Value w_14223 = get(t11137, NM(515), SITE(6960)); Value here3_14224 = get(t11137, NM(504), SITE(6961)); Value q2_14225 = made(SHAPE(128), {get(get(K2_14220, NM(268), SITE(6962)), NM(174), SITE(6963)), ({ const Value t11138 = get(here3_14224, NM(542), SITE(6964)); truthy(t11138) ? t11138 : Value(0.0); }), get(here3_14224, NM(608), SITE(6965))});
return (truthy(get(K2_14220, NM(528), SITE(6969))) ? Value(array()) : ({ const Value t11141 = ({ double t11139 = (num(X0_14221) - 2.0); Value t11140 = add(X1_14222, Value(2.0)); f823(w_14223, Value(t11139), t11140, get(get(K2_14220, NM(268), SITE(6966)), NM(507), SITE(6967)), q2_14225); }); ({ const Value t11142[] = {Value(function(w832, "", 1, {K2_14220, w_14223, q2_14225}, 2))}; invoke(t11141, NM(16), SITE(6968), t11142, uint32_t(1)); }); }));
}
// function 49365
Value w833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_14220 = c.fn->held_()[0]; const Value p_14226 = c.fn->held_()[1]; const Value w_14223 = c.fn->held_()[2]; const Value q2_14225 = c.fn->held_()[3];   
return ({ const Value t11143 = K2_14220; ({ const Value t11144[] = {get(p_14226, NM(481), SITE(6971)), get(p_14226, NM(522), SITE(6972)), ({ Obj* t11145 = object(5); copyInto(t11145, ({ Value t11148 = get(w_14223, NM(104), SITE(6973)); Value t11149 = get(p_14226, NM(126), SITE(6974)); f839(t11148, t11149, ({ Obj* t11146 = object(3); copyInto(t11146, q2_14225); t11146->put(NM(542), Value(0.0)); t11146->put(NM(785), ({ const Value t11147[] = {w_14223, get(p_14226, NM(481), SITE(6975))}; call(G.wearAt_1211, undefined, t11147, uint32_t(2)); })); Value{t11146}; })); })); t11145->put(NM(370), get(p_14226, NM(370), SITE(6976))); t11145->put(NM(784), get(p_14226, NM(784), SITE(6977))); t11145->put(NM(361), get(p_14226, NM(361), SITE(6978))); t11145->put(NM(80), add(Value(600000.0), get(p_14226, NM(532), SITE(6979)))); Value{t11145}; })}; invoke(t11143, NM(579), SITE(6980), t11144, uint32_t(3)); }); });
}
// lie 50105
Value f857(Value D11_14377, Value ground8_14378, Value X_14379, Value H7_14380, Value z_14381, double T6_14382, Value prof_14383, double near14_14384, double reach9_14385, Value memo2_14386, double k_14387, double soft9_14388, double foot8_14389) { Globals& G = *now_; if (missing(reach9_14385)) reach9_14385 = 1000000000.0; if (missing(memo2_14386)) memo2_14386 = Value(object()); if (missing(k_14387)) k_14387 = 1.0; if (missing(soft9_14388)) soft9_14388 = 0.0; if (missing(foot8_14389)) foot8_14389 = 0.0; 
double ex_14390 = (num(get(D11_14377, NM(7), SITE(7163))) * T6_14382); double ez_14391 = (num(get(D11_14377, NM(522), SITE(7164))) * T6_14382);
double tl_14392 = 1.0;
if (less(add(z_14381, Value(ez_14391)), Value(near14_14384), 0)) {
(void)(tl_14392 = Jmax(0.02, ((num(z_14381) - near14_14384) / (-ez_14391))));
}
if (((std::fabs(ez_14391) * tl_14392) > reach9_14385)) {
(void)(tl_14392 = (reach9_14385 / std::fabs(ez_14391)));
}
if ((({ Value t11362 = get(memo2_14386, NM(221), SITE(7165)); !equal(t11362, get(D11_14377, NM(221), SITE(7166))); }) || (std::fabs(({ Value t11363 = get(memo2_14386, NM(799), SITE(7167)); (num(t11363) - tl_14392); })) > 0.08))) {
{
(void)({ const Value t11364 = get(D11_14377, NM(221), SITE(7168)); set(memo2_14386, NM(221), t11364, SITE(7169)); t11364; });
(void)({ const double t11365 = tl_14392; set(memo2_14386, NM(799), Value(t11365), SITE(7170)); t11365; });
(void)({ const Value t11367 = ({ const Value t11366[] = {add(X_14379, Value(((ex_14390 * tl_14392) / 2.0))), add(z_14381, Value(((ez_14391 * tl_14392) / 2.0)))}; call(ground8_14378, undefined, t11366, uint32_t(2)); }); set(memo2_14386, NM(60), t11367, SITE(7171)); t11367; });
(void)({ const Value t11369 = ({ const Value t11368[] = {add(X_14379, Value((ex_14390 * tl_14392))), add(z_14381, Value((ez_14391 * tl_14392)))}; call(ground8_14378, undefined, t11368, uint32_t(2)); }); set(memo2_14386, NM(129), t11369, SITE(7172)); t11369; });
}
}
double t0_14393 = tl_14392; double ray_14394 = (T6_14382 * Jhypot(1.0, num(get(D11_14377, NM(117), SITE(7173)))));
(void)(tl_14392 = Jmax(0.05, ({ double t11371 = tl_14392; (t11371 + Jmax((-0.3), ({ double t11370 = f858(tl_14392, foot8_14389, soft9_14388, ray_14394); (t11370 / Jmax(0.3, (num(get(D11_14377, NM(117), SITE(7174))) * T6_14382))); }))); })));
if ((less(add(z_14381, Value((ez_14391 * tl_14392))), Value(near14_14384), 0) && (ez_14391 < 0.0))) {
(void)(tl_14392 = Jmax(0.02, ((num(z_14381) - near14_14384) / (-ez_14391))));
}
Value L5_14397 = Value(array()); Value R6_14398 = Value(array());
double last4_14399 = 0.0;
{ double i_14403 = 0.0;
for (; ({ double t11373 = i_14403; less(Value(t11373), lengthOf(G.LEVELS_1587, SITE(7175)), 0); }); (i_14403 = (i_14403 + 1.0))) {
{
double u_14404 = ({ Value t11375 = ({ Value t11374 = G.LEVELS_1587; element(t11374, i_14403); }); Jmin(num(t11375), tl_14392); }); double w_14405 = Jmax(0.0, ({ double t11376 = ((num(element(prof_14383, i_14403)) * T6_14382) * k_14387); (t11376 + f858(u_14404, foot8_14389, soft9_14388, ray_14394)); })); Value y_14406 = f859(u_14404, t0_14393, H7_14380, memo2_14386);
(void)({ const Value t11377 = L5_14397; ({ const Value t11378[] = {Value(({ Value t11379 = add(X_14379, Value((ex_14390 * u_14404))); (num(t11379) - (num(get(D11_14377, NM(797), SITE(7176))) * w_14405)); })), y_14406, Value(Jmax(near14_14384, ({ Value t11380 = add(z_14381, Value((ez_14391 * u_14404))); (num(t11380) - (num(get(D11_14377, NM(798), SITE(7177))) * w_14405)); })))}; invoke(t11377, NM(2), SITE(7178), t11378, uint32_t(3)); }); });
(void)({ const Value t11381 = R6_14398; ({ const Value t11382[] = {({ Value t11383 = add(X_14379, Value((ex_14390 * u_14404))); add(t11383, Value((num(get(D11_14377, NM(797), SITE(7179))) * w_14405))); }), y_14406, Value(Jmax(near14_14384, num(({ Value t11384 = add(z_14381, Value((ez_14391 * u_14404))); add(t11384, Value((num(get(D11_14377, NM(798), SITE(7180))) * w_14405))); }))))}; invoke(t11381, NM(2), SITE(7181), t11382, uint32_t(3)); }); });
(void)(last4_14399 = u_14404);
if (({ Value t11386 = ({ Value t11385 = G.LEVELS_1587; element(t11385, i_14403); }); less(t11386, Value(tl_14392), 3); })) {
break;
}
}
} }
if (({ double t11387 = last4_14399; (t11387 < tl_14392); })) {
(void)({ const Value t11388 = L5_14397; ({ const Value t11389[] = {add(X_14379, Value((ex_14390 * tl_14392))), f859(tl_14392, t0_14393, H7_14380, memo2_14386), add(z_14381, Value((ez_14391 * tl_14392)))}; invoke(t11388, NM(2), SITE(7182), t11389, uint32_t(3)); }); });
}
{ double i_14407 = (num(lengthOf(R6_14398, SITE(7183))) - 3.0);
for (; (i_14407 >= 0.0); (void)(i_14407 = (i_14407 - 3.0))) {
(void)({ const Value t11391 = L5_14397; ({ const Value t11392[] = {element(R6_14398, i_14407), element(R6_14398, (i_14407 + 1.0)), element(R6_14398, (i_14407 + 2.0))}; invoke(t11391, NM(2), SITE(7184), t11392, uint32_t(3)); }); });
} }
(void)({ const Value t11393 = add(z_14381, Value(Jmin(0.0, (ez_14391 * tl_14392)))); set(L5_14397, NM(101), t11393, SITE(7185)); t11393; });
return L5_14397;
}
// all6 56252
Value f931(Value c2_15047, Value Y_15045, double N8_15042, Value bot_15046, Value x02_15043, double SP_15044) { 
(void)({ const Value t13113 = c2_15047; invoke(t13113, NM(119), SITE(8585), nullptr, uint32_t(0)); });
(void)({ const Value t13114 = c2_15047; ({ const Value t13115[] = {f929(0.0, x02_15043, SP_15044), element(Y_15045, 0.0)}; invoke(t13114, NM(326), SITE(8586), t13115, uint32_t(2)); }); });
{ double i_15084 = 1.0;
for (; (i_15084 < N8_15042); (i_15084 = (i_15084 + 1.0))) {
(void)({ const Value t13117 = c2_15047; ({ const Value t13118[] = {f929(i_15084, x02_15043, SP_15044), element(Y_15045, i_15084)}; invoke(t13117, NM(276), SITE(8587), t13118, uint32_t(2)); }); });
} }
(void)({ const Value t13119 = c2_15047; ({ const Value t13120[] = {f929(N8_15042, x02_15043, SP_15044), bot_15046}; invoke(t13119, NM(276), SITE(8588), t13120, uint32_t(2)); }); });
(void)({ const Value t13121 = c2_15047; ({ const Value t13122[] = {f929(0.0, x02_15043, SP_15044), bot_15046}; invoke(t13121, NM(276), SITE(8589), t13122, uint32_t(2)); }); });
(void)({ const Value t13123 = c2_15047; invoke(t13123, NM(277), SITE(8590), nullptr, uint32_t(0)); });
return undefined;
}
// kin3 58567
Value f1081(Value c2_15577_p, Value name_15578, Value x_15579, Value y_15580, Value m0_15581, Value o_15582) { Globals& G = *now_; Box* c2_15577 = box(c2_15577_p); if (missing(o_15582)) o_15582 = Value(object()); 
Value q2_15583 = ({ const Value t14535[] = {element(G.KIN2_1940, name_15578)}; call(G.build3_1954, undefined, t14535, uint32_t(1)); }); Value S44_15584 = get(q2_15583, NM(103), SITE(9284)); double k_15585 = 1.0; double m3_15586 = (((num(m0_15581) * num(({ const Value t14536 = get(o_15582, NM(152), SITE(9285)); truthy(t14536) ? t14536 : Value(1.0); }))) * num(S44_15584)) * k_15585); double px3_15587 = m3_15586; bool young2_15588 = less(({ const Value t14537 = get(o_15582, NM(152), SITE(9286)); truthy(t14537) ? t14537 : Value(1.0); }), Value(0.75), 0); Value id_15589 = ({ const Value t14538[] = {o_15582}; call(G.seedOf_1949, undefined, t14538, uint32_t(1)); }); Value T6_15590 = ({ const Value t14540 = get(o_15582, NM(507), SITE(9287)); !t14540.none() ? t14540 : Value((num(({ const Value t14539 = get(o_15582, NM(994), SITE(9288)); truthy(t14539) ? t14539 : Value(0.0); })) / 1.4)); }); bool step5_15591 = ({ Value t14541 = get(o_15582, NM(784), SITE(9289)); !equal(t14541, ({ 0.0; undefined; })); }); bool fine2_15592 = (px3_15587 > 19.0); bool near14_15593 = (px3_15587 > 30.0); bool close3_15594 = (px3_15587 > 48.0); double lw_15595 = (num(({ const Value t14542 = get(o_15582, NM(4), SITE(9290)); truthy(t14542) ? t14542 : Value(0.8); })) / m3_15586); Value line10_15596 = ({ const Value t14543 = get(o_15582, NM(49), SITE(9291)); truthy(t14543) ? t14543 : G.INK3_1955; }); Value suit2_15597 = get(o_15582, NM(891), SITE(9292));
Value coat3_15598 = ({ const Value t14549 = ({ const bool t14544 = !truthy(suit2_15597); !t14544 ? Value(t14544) : get(o_15582, NM(168), SITE(9293)); }); !truthy(t14549) ? t14549 : ({ Value t14548 = get(q2_15583, NM(995), SITE(9294)); element(t14548, ({ const Value t14545[] = {Value(({ Value t14547 = ({ const Value t14546[] = {id_15589, Value(41.0)}; call(G.hash_268, undefined, t14546, uint32_t(2)); }); (num(t14547) * num(lengthOf(get(q2_15583, NM(995), SITE(9295)), SITE(9296)))); }))}; call(G.floor2_1917, undefined, t14545, uint32_t(1)); })); }); }); Value given3_15599 = ({ const Value t14550 = get(o_15582, NM(996), SITE(9297)); truthy(t14550) ? t14550 : Value(!truthy(coat3_15598)); }); Value base11_15600 = (truthy(given3_15599) ? get(o_15582, NM(204), SITE(9298)) : ({ const Value t14551 = o_15582; ({ const Value t14552[] = {element(coat3_15598, 0.0)}; invoke(t14551, NM(168), SITE(9299), t14552, uint32_t(1)); }); })); Value pat_15601 = (truthy(suit2_15597) ? TX(2) : element(({ const Value t14557 = coat3_15598; truthy(t14557) ? t14557 : ({ Value t14556 = get(q2_15583, NM(995), SITE(9300)); element(t14556, ({ const Value t14553[] = {Value(({ Value t14555 = ({ const Value t14554[] = {id_15589, Value(41.0)}; call(G.hash_268, undefined, t14554, uint32_t(2)); }); (num(t14555) * num(lengthOf(get(q2_15583, NM(995), SITE(9301)), SITE(9302)))); }))}; call(G.floor2_1917, undefined, t14553, uint32_t(1)); })); }); }), 2.0)); Value other2_15602 = (truthy(suit2_15597) ? base11_15600 : (truthy(given3_15599) ? ({ const Value t14562 = get(o_15582, NM(997), SITE(9303)); truthy(t14562) ? t14562 : ({ const Value t14558[] = {base11_15600, (less(({ Value t14561 = element(({ const Value t14559[] = {base11_15600}; call(G.rgb6_1921, undefined, t14559, uint32_t(1)); }), 0.0); add(t14561, element(({ const Value t14560[] = {base11_15600}; call(G.rgb6_1921, undefined, t14560, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(900) : TX(901)), Value(0.6)}; call(G.blend3_1923, undefined, t14558, uint32_t(3)); }); }) : ({ const Value t14563 = o_15582; ({ const Value t14564[] = {element(coat3_15598, 1.0)}; invoke(t14563, NM(168), SITE(9304), t14564, uint32_t(1)); }); }))); Value hcol_15603 = (truthy(suit2_15597) ? ({ const Value t14565 = get(o_15582, NM(255), SITE(9305)); truthy(t14565) ? t14565 : base11_15600; }) : (truthy(get(q2_15583, NM(998), SITE(9307))) ? other2_15602 : (truthy(({ const bool t14567 = equal(pat_15601, TX(902)); t14567 ? Value(t14567) : ({ const bool t14566 = equal(pat_15601, TX(201)); !t14566 ? Value(t14566) : get(q2_15583, NM(786), SITE(9306)); }); })) ? other2_15602 : base11_15600))); Value ink2_15604 = ({ const Value t14568[] = {base11_15600, TX(903), Value(0.82)}; call(G.blend3_1923, undefined, t14568, uint32_t(3)); }); Value pale2_15605 = ({ const Value t14569[] = {base11_15600, TX(904), Value(0.55)}; call(G.blend3_1923, undefined, t14569, uint32_t(3)); });
Value L42_15606 = (truthy(({ const Value t14579 = G.DARKLEG_1952; ({ const Value t14580[] = {pat_15601}; invoke(t14579, NM(84), SITE(9314), t14580, uint32_t(1)); }); })) ? ({ const Value t14570[] = {base11_15600, (equal(pat_15601, TX(907)) ? TX(905) : TX(906)), Value((equal(pat_15601, TX(907)) ? 0.25 : 0.72))}; call(G.blend3_1923, undefined, t14570, uint32_t(3)); }) : (truthy(({ const Value t14577 = G.PALELEG_1953; ({ const Value t14578[] = {pat_15601}; invoke(t14577, NM(84), SITE(9313), t14578, uint32_t(1)); }); })) ? ((equal(pat_15601, TX(909)) || equal(pat_15601, TX(910))) ? (({ Value t14573 = element(({ const Value t14571[] = {base11_15600}; call(G.rgb6_1921, undefined, t14571, uint32_t(1)); }), 0.0); less(t14573, element(({ const Value t14572[] = {other2_15602}; call(G.rgb6_1921, undefined, t14572, uint32_t(1)); }), 0.0), 1); }) ? base11_15600 : other2_15602) : (equal(pat_15601, TX(908)) ? pale2_15605 : other2_15602)) : (truthy(get(q2_15583, NM(999), SITE(9312))) ? (truthy(get(o_15582, NM(168), SITE(9311))) ? ({ const Value t14574 = o_15582; ({ const Value t14575[] = {get(q2_15583, NM(999), SITE(9308))}; invoke(t14574, NM(168), SITE(9309), t14575, uint32_t(1)); }); }) : ({ const Value t14576[] = {base11_15600, get(q2_15583, NM(999), SITE(9310)), Value(0.85)}; call(G.blend3_1923, undefined, t14576, uint32_t(3)); })) : (equal(pat_15601, TX(911)) ? other2_15602 : base11_15600))));
Value calm2_15607 = ({ const Value t14582 = ({ const Value t14581 = get(o_15582, NM(1000), SITE(9315)); truthy(t14581) ? t14581 : Value(!fine2_15592); }); truthy(t14582) ? t14582 : Value(step5_15591); }); Value look7_15608 = (truthy(({ const Value t14588 = ({ const Value t14587 = ({ const Value t14586 = ({ const Value t14585 = get(q2_15583, NM(998), SITE(9317)); truthy(t14585) ? t14585 : calm2_15607; }); truthy(t14586) ? t14586 : Value((less(get(o_15582, NM(1001), SITE(9318)), Value(0.3), 1) && !truthy(get(o_15582, NM(256), SITE(9319))))); }); truthy(t14587) ? t14587 : get(o_15582, NM(893), SITE(9320)); }); truthy(t14588) ? t14588 : get(o_15582, NM(1002), SITE(9321)); })) ? Value(0.0) : ({ const Value t14584 = get(o_15582, NM(256), SITE(9316)); !t14584.none() ? t14584 : ({ const Value t14583[] = {T6_15590, id_15589, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1948, undefined, t14583, uint32_t(8)); }); })); Value itch_15609 = (truthy(({ const Value t14595 = ({ const Value t14594 = ({ const Value t14593 = ({ const Value t14592 = ({ const Value t14591 = ({ const bool t14590 = !truthy(calm2_15607); !t14590 ? Value(t14590) : get(q2_15583, NM(1003), SITE(9322)); }); !truthy(t14591) ? t14591 : Value(!truthy(get(o_15582, NM(1001), SITE(9323)))); }); !truthy(t14592) ? t14592 : Value(!truthy(get(o_15582, NM(1004), SITE(9324)))); }); !truthy(t14593) ? t14593 : Value(!truthy(get(o_15582, NM(893), SITE(9325)))); }); !truthy(t14594) ? t14594 : Value(!truthy(get(o_15582, NM(1002), SITE(9326)))); }); !truthy(t14595) ? t14595 : Value(less(look7_15608, Value(0.01), 0)); })) ? ({ const Value t14589[] = {T6_15590, id_15589, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1948, undefined, t14589, uint32_t(8)); }) : Value(0.0));
bool blink2_15610 = (near14_15593 && (Jmod(({ double t14596 = (num(T6_15590) * 0.29); (t14596 + (num(id_15589) * 0.173)); }), 1.0) < 0.034)); Value chew_15611 = (truthy(({ const Value t14601 = ({ const bool t14598 = (near14_15593 && !step5_15591); !t14598 ? Value(t14598) : get(q2_15583, NM(1005), SITE(9327)); }); !truthy(t14601) ? t14601 : ({ const Value t14600 = get(o_15582, NM(1001), SITE(9328)); truthy(t14600) ? t14600 : Value(less(({ const Value t14599[] = {T6_15590, id_15589, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1948, undefined, t14599, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14597[] = {add(Value((num(T6_15590) * 8.6)), id_15589)}; call(G.sin4_1909, undefined, t14597, uint32_t(1)); }) : Value(0.0)); double flick3_15612 = (near14_15593 ? ({ Value t14604 = ({ const Value t14602[] = {T6_15590, id_15589, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1948, undefined, t14602, uint32_t(8)); }); (num(t14604) * num(({ const Value t14603[] = {Value((num(T6_15590) * 34.0))}; call(G.sin4_1909, undefined, t14603, uint32_t(1)); }))); }) : 0.0); double flick22_15613 = (near14_15593 ? ({ Value t14607 = ({ const Value t14605[] = {T6_15590, id_15589, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1948, undefined, t14605, uint32_t(8)); }); (num(t14607) * num(({ const Value t14606[] = {Value((num(T6_15590) * 31.0))}; call(G.sin4_1909, undefined, t14606, uint32_t(1)); }))); }) : 0.0); double breath_15614 = (near14_15593 ? (num(({ const Value t14608[] = {add(Value((num(T6_15590) * 1.7)), id_15589)}; call(G.sin4_1909, undefined, t14608, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14609 = c2_15577->v; invoke(t14609, NM(35), SITE(9329), nullptr, uint32_t(0)); });
(void)({ const Value t14610 = c2_15577->v; ({ const Value t14611[] = {x_15579, y_15580}; invoke(t14610, NM(187), SITE(9330), t14611, uint32_t(2)); }); });
if (truthy(get(o_15582, NM(380), SITE(9331)))) {
(void)({ const Value t14612 = c2_15577->v; ({ const Value t14613[] = {Value((-num(get(o_15582, NM(380), SITE(9332)))))}; invoke(t14612, NM(279), SITE(9333), t14613, uint32_t(1)); }); });
}
(void)({ const Value t14614 = c2_15577->v; ({ const Value t14615[] = {Value((num(({ const Value t14616 = get(o_15582, NM(370), SITE(9334)); truthy(t14616) ? t14616 : Value(1.0); })) * m3_15586)), Value((-m3_15586))}; invoke(t14614, NM(188), SITE(9335), t14615, uint32_t(2)); }); });
(void)({ Value t14619 = c2_15577->v; ({ const Value t14618 = ({ const Value t14617 = TX(225); set(c2_15577->v, NM(325), t14617, SITE(9336)); t14617; }); set(t14619, NM(303), t14618, SITE(9337)); t14618; }); });
Value al_15615 = get(c2_15577->v, NM(30), SITE(9338)); Value eat_15616 = ({ const Value t14620[] = {({ const Value t14621 = get(o_15582, NM(1001), SITE(9339)); truthy(t14621) ? t14621 : Value(0.0); })}; call(G.clamp4_264, undefined, t14620, uint32_t(1)); });
double ph_15617 = (step5_15591 ? ({ Value t14622 = get(o_15582, NM(784), SITE(9340)); (num(t14622) / G.TAU17_1908); }) : 0.0); Value leap3_15618 = ({ const Value t14623 = get(o_15582, NM(732), SITE(9341)); truthy(t14623) ? t14623 : Value(0.0); }); Value g_15619 = (truthy(get(o_15582, NM(563), SITE(9343))) ? (truthy(({ const Value t14624 = get(q2_15583, NM(1006), SITE(9342)); !truthy(t14624) ? t14624 : Value((px3_15587 > 0.0)); })) ? TX(912) : TX(913)) : TX(637)); const Value t14625 = listOf(element(G.GAITS_1942, g_15619)); Value OFF7_15620 = element(t14625, 0.0); Value duty_15621 = element(t14625, 1.0); double bob_15622 = (step5_15591 ? ({ double t14627 = (truthy(get(o_15582, NM(563), SITE(9344))) ? 0.035 : 0.012); (t14627 * num(({ const Value t14626[] = {Value(((ph_15617 * G.TAU17_1908) * 2.0))}; call(G.sin4_1909, undefined, t14626, uint32_t(1)); }))); }) : breath_15614); double down5_15623 = (truthy(get(o_15582, NM(1004), SITE(9345))) ? 1.0 : 0.0); double drop4_15624 = (truthy(down5_15623) ? ({ double t14629 = (num(({ const Value t14628[] = {element(get(q2_15583, NM(246), SITE(9346)), 1.0), element(get(q2_15583, NM(249), SITE(9347)), 1.0)}; call(G.min4_1911, undefined, t14628, uint32_t(2)); })) - 0.13); (t14629 - num(element(get(q2_15583, NM(1007), SITE(9348)), 2.0))); }) : 0.0);
double rise_15625 = ({ Value t14632 = ({ const Value t14630 = get(o_15582, NM(627), SITE(9349)); truthy(t14630) ? t14630 : Value(0.0); }); (num(t14632) / (num(S44_15584) * num(({ const Value t14631 = get(o_15582, NM(152), SITE(9350)); truthy(t14631) ? t14631 : Value(1.0); })))); }); Value sit2_15626 = ({ const Value t14633 = get(o_15582, NM(244), SITE(9351)); truthy(t14633) ? t14633 : Value(0.0); }); double tilt2_15627 = ({ double t14641 = ({ double t14638 = ({ double t14635 = (truthy(get(o_15582, NM(1002), SITE(9353))) ? (0.5 * num(get(o_15582, NM(1002), SITE(9352)))) : 0.0); (t14635 + (truthy(sit2_15626) ? (num(({ const Value t14634[] = {q2_15583}; call(G.sitAt_1943, undefined, t14634, uint32_t(1)); })) * num(sit2_15626)) : 0.0)); }); (t14638 + (truthy(rise_15625) ? std::asin(num(({ const Value t14636[] = {Value(((rise_15625 * 0.82) / ({ Value t14637 = element(get(q2_15583, NM(249), SITE(9354)), 0.0); (num(t14637) - num(element(get(q2_15583, NM(246), SITE(9355)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14636, uint32_t(3)); }))) : 0.0)); }); (t14641 + (truthy(({ const bool t14640 = step5_15591; !t14640 ? Value(t14640) : get(o_15582, NM(563), SITE(9356)); })) ? (0.05 * num(({ const Value t14639[] = {Value(((ph_15617 * G.TAU17_1908) + 0.6))}; call(G.sin4_1909, undefined, t14639, uint32_t(1)); }))) : 0.0)); }); Value px0_15628 = (truthy(({ const Value t14642 = get(o_15582, NM(1002), SITE(9359)); truthy(t14642) ? t14642 : sit2_15626; })) ? element(get(q2_15583, NM(249), SITE(9357)), 0.0) : element(get(q2_15583, NM(246), SITE(9358)), 0.0)); Value py0_15629 = (truthy(({ const Value t14643 = get(o_15582, NM(1002), SITE(9362)); truthy(t14643) ? t14643 : sit2_15626; })) ? element(get(q2_15583, NM(249), SITE(9360)), 1.0) : element(get(q2_15583, NM(246), SITE(9361)), 1.0)); Value ct_15630 = ({ const Value t14644[] = {Value(tilt2_15627)}; call(G.cos3_1910, undefined, t14644, uint32_t(1)); }); Value st6_15631 = ({ const Value t14645[] = {Value(tilt2_15627)}; call(G.sin4_1909, undefined, t14645, uint32_t(1)); });
Value R6_15632 = Value(function(w1082, "R6", 2, {px0_15628, py0_15629, ct_15630, st6_15631, Value(drop4_15624), Value(bob_15622)}, 2)); Value hip_15633 = ({ Arr* t14646 = array(1); spread(t14646, get(q2_15583, NM(246), SITE(9363))); const Value t14646r = call(R6_15632, undefined, t14646->a, uint32_t(t14646->n)); keep(t14646); t14646r; }); Value elb_15634 = ({ Arr* t14647 = array(1); spread(t14647, get(q2_15583, NM(249), SITE(9364))); const Value t14647r = call(R6_15632, undefined, t14647->a, uint32_t(t14647->n)); keep(t14647); t14647r; });
Value legs_15635 = ({ const Value t14648 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14649[] = {Value(function(w1083, "", 1, {hip_15633, elb_15634, q2_15583, leap3_15618, Value(step5_15591), Value(ph_15617), OFF7_15620, o_15582, duty_15621, Value(down5_15623), Value(fine2_15592), id_15589, Value(rise_15625), sit2_15626, itch_15609, T6_15590}, 2))}; invoke(t14648, NM(16), SITE(9365), t14649, uint32_t(1)); }); });
Value leg3_15636 = Value(function(w1084, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15577), 0)}, 2));
double nod_15637 = ((step5_15591 && !truthy(get(q2_15583, NM(998), SITE(9366)))) ? (0.018 * num(({ const Value t14650[] = {Value((((ph_15617 * G.TAU17_1908) * 2.0) + 0.8))}; call(G.sin4_1909, undefined, t14650, uint32_t(1)); }))) : 0.0); Value W9_15638 = ({ Arr* t14651 = array(1); spread(t14651, get(q2_15583, NM(1008), SITE(9367))); const Value t14651r = call(R6_15632, undefined, t14651->a, uint32_t(t14651->n)); keep(t14651); t14651r; }); Value C7_15639 = ({ Arr* t14652 = array(1); spread(t14652, get(q2_15583, NM(811), SITE(9368))); const Value t14652r = call(R6_15632, undefined, t14652->a, uint32_t(t14652->n)); keep(t14652); t14652r; }); Value N0_15640 = ({ Arr* t14653 = array(1); spread(t14653, get(q2_15583, NM(556), SITE(9369))); const Value t14653r = call(R6_15632, undefined, t14653->a, uint32_t(t14653->n)); keep(t14653); t14653r; }); Value Ny_15641 = element(get(q2_15583, NM(1009), SITE(9370)), 1.0); double hs_15642 = (({ Value t14656 = ({ const Value t14654 = get(q2_15583, NM(34), SITE(9371)); truthy(t14654) ? t14654 : Value(1.0); }); (num(t14656) * num(({ const Value t14655 = get(q2_15583, NM(1010), SITE(9372)); truthy(t14655) ? t14655 : Value(1.0); }))); }) * (young2_15588 ? 1.24 : 1.0)); double tug_15643 = ((less(eat_15616, Value(0.6), 1) && !truthy(get(q2_15583, NM(998), SITE(9373)))) ? (0.02 * num(({ const Value t14657[] = {add(Value((num(T6_15590) * 3.1)), id_15589)}; call(G.sin4_1909, undefined, t14657, uint32_t(1)); }))) : 0.0);
Value N8_15644 = listed({add(({ const Value t14658[] = {element(N0_15640, 0.0), add(element(get(q2_15583, NM(1009), SITE(9374)), 0.0), Value((truthy(rise_15625) ? 0.02 : 0.0))), ({ const Value t14659[] = {eat_15616, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14659, uint32_t(3)); })}; call(G.mix3_265, undefined, t14658, uint32_t(3)); }), Value(tug_15643)), ({ const Value t14660[] = {add(element(N0_15640, 1.0), Value(nod_15637)), add(Ny_15641, Value((truthy(rise_15625) ? (rise_15625 * 0.6) : 0.0))), eat_15616}; call(G.mix3_265, undefined, t14660, uint32_t(3)); })});
if ((less(eat_15616, Value(0.0), 1) && less(eat_15616, Value(1.0), 0))) {
(void)({ const Value t14661 = N8_15644; const Value t14662 = Value(0.0); const Value t14663 = element(t14661, t14662); const Value t14664 = add(t14663, Value((0.16 * num(({ const Value t14665[] = {Value((num(eat_15616) * num(G.PI4_1918)))}; call(G.sin4_1909, undefined, t14665, uint32_t(1)); }))))); put(t14661, t14662, t14664); t14664; });
}
if (truthy(sit2_15626)) {
{
(void)({ const Value t14666 = N8_15644; const Value t14667 = Value(0.0); const Value t14668 = element(t14666, t14667); const Value t14669 = add(t14668, Value(({ double t14670 = (0.14 * num(sit2_15626)); (t14670 * (1.0 - num(eat_15616))); }))); put(t14666, t14667, t14669); t14669; });
(void)({ const Value t14671 = N8_15644; const Value t14672 = Value(1.0); const Value t14673 = element(t14671, t14672); const double t14674 = (num(t14673) - ({ double t14675 = (0.06 * num(sit2_15626)); (t14675 * (1.0 - num(eat_15616))); })); put(t14671, t14672, Value(t14674)); t14674; });
}
}
if ((young2_15588 && !truthy(eat_15616))) {
(void)({ const Value t14676 = N8_15644; const Value t14677 = Value(1.0); const Value t14678 = element(t14676, t14677); const double t14679 = (num(t14678) - 0.04); put(t14676, t14677, Value(t14679)); t14679; });
}
if (truthy(itch_15609)) {
{
(void)({ const Value t14680 = N8_15644; const Value t14681 = Value(0.0); const Value t14682 = element(t14680, t14681); const double t14683 = (num(t14682) - (0.22 * num(itch_15609))); put(t14680, t14681, Value(t14683)); t14683; });
(void)({ const Value t14684 = N8_15644; const Value t14685 = Value(1.0); const Value t14686 = element(t14684, t14685); const double t14687 = (num(t14686) - (0.18 * num(itch_15609))); put(t14684, t14685, Value(t14687)); t14687; });
}
}
if (truthy(({ const double t14688 = down5_15623; !truthy(t14688) ? Value(t14688) : Value(less(eat_15616, Value(0.5), 1)); }))) {
(void)({ const Value t14690 = ({ const Value t14689[] = {element(N8_15644, 1.0), Value(0.3)}; call(G.max4_1912, undefined, t14689, uint32_t(2)); }); put(N8_15644, Value(1.0), t14690); t14690; });
}
Value ha_15645 = add(({ Value t14694 = ({ Value t14692 = ({ const Value t14691[] = {get(q2_15583, NM(1011), SITE(9375)), get(q2_15583, NM(1012), SITE(9376)), eat_15616}; call(G.mix3_265, undefined, t14691, uint32_t(3)); }); add(t14692, Value((truthy(itch_15609) ? ((-0.5) * num(itch_15609)) : 0.0))); }); add(t14694, Value(((((near14_15593 && !step5_15591) && !truthy(eat_15616)) && !truthy(get(q2_15583, NM(998), SITE(9377)))) ? (0.1 * num(({ const Value t14693[] = {T6_15590, id_15589, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1948, undefined, t14693, uint32_t(8)); }))) : 0.0))); }), Value(nod_15637));
Value crest3_15646 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15649 = less(look7_15608, Value(0.5), 1); double squeeze2_15650 = (less(look7_15608, Value(0.0), 1) ? (turnd_15649 ? (0.55 + ((0.45 * (num(look7_15608) - 0.5)) * 2.0)) : (1.0 - (num(look7_15608) * 0.9))) : 1.0); Value face7_15651 = ({ const bool t14695 = turnd_15649; !t14695 ? Value(t14695) : get(q2_15583, NM(169), SITE(9378)); });




Value shadeF_15656 = ({ const Value t14696[] = {base11_15600, TX(914), Value(0.34)}; call(G.blend3_1923, undefined, t14696, uint32_t(3)); });
Value toe_15658 = Value(function(w1094, "toe", 1, {q2_15583, Value(reinterpret_cast<uint64_t>(c2_15577), 0), suit2_15597, L42_15606, Value(close3_15594), Value(down5_15623), o_15582, base11_15600}, 2));
Value farLegs_15659 = ({ const Value t14697 = legs_15635; ({ const Value t14698[] = {Value(function(w1095, "", 1, {}, 2))}; invoke(t14697, NM(70), SITE(9379), t14698, uint32_t(1)); }); }); Value nearLegs_15660 = ({ const Value t14699 = legs_15635; ({ const Value t14700[] = {Value(function(w1096, "", 1, {}, 2))}; invoke(t14699, NM(70), SITE(9380), t14700, uint32_t(1)); }); });
(void)({ const Value t14701 = shadeF_15656; set(c2_15577->v, NM(27), t14701, SITE(9381)); t14701; });
(void)({ const Value t14702 = c2_15577->v; invoke(t14702, NM(119), SITE(9382), nullptr, uint32_t(0)); });
(void)({ const Value t14703 = farLegs_15659; ({ const Value t14704[] = {leg3_15636}; invoke(t14703, NM(21), SITE(9383), t14704, uint32_t(1)); }); });
if (fine2_15592) {
{
(void)({ Value t14706 = c2_15577->v; ({ const double t14705 = (num(al_15615) * 0.55); set(t14706, NM(30), Value(t14705), SITE(9384)); t14705; }); });
(void)({ const Value t14707 = line10_15596; set(c2_15577->v, NM(289), t14707, SITE(9385)); t14707; });
(void)({ const double t14708 = (lw_15595 * 2.0); set(c2_15577->v, NM(290), Value(t14708), SITE(9386)); t14708; });
(void)({ const Value t14709 = c2_15577->v; invoke(t14709, NM(291), SITE(9387), nullptr, uint32_t(0)); });
(void)({ const Value t14710 = al_15615; set(c2_15577->v, NM(30), t14710, SITE(9388)); t14710; });
}
}
(void)({ const Value t14711 = c2_15577->v; invoke(t14711, NM(204), SITE(9389), nullptr, uint32_t(0)); });
if ((fine2_15592 && !equal(L42_15606, base11_15600))) {
(void)f1093(farLegs_15659, ({ const Value t14712[] = {L42_15606, TX(914), Value(0.34)}; call(G.blend3_1923, undefined, t14712, uint32_t(3)); }), c2_15577);
}
if (fine2_15592) {
(void)({ const Value t14713 = farLegs_15659; ({ const Value t14714[] = {toe_15658}; invoke(t14713, NM(21), SITE(9390), t14714, uint32_t(1)); }); });
}




if (truthy(({ const Value t14716 = ({ const Value t14715 = get(q2_15583, NM(998), SITE(9391)); !truthy(t14715) ? t14715 : Value(!truthy(suit2_15597)); }); !truthy(t14716) ? t14716 : Value((px3_15587 > 9.0)); }))) {
(void)f1100(true, other2_15602, c2_15577, farLegs_15659, nearLegs_15660, young2_15588, bob_15622, eat_15616, tilt2_15627, drop4_15624, fine2_15592, near14_15593, R6_15632, crest3_15646, C7_15639, N8_15644, ha_15645, hs_15642);
}
if (truthy(({ const Value t14717 = suit2_15597; !truthy(t14717) ? t14717 : Value(near14_15593); }))) {
(void)f1093(farLegs_15659, get(suit2_15597, NM(408), SITE(9392)), c2_15577);
}
(void)f1092(q2_15583, R6_15632, step5_15591, ph_15617, T6_15590, id_15589, fine2_15592, itch_15609, o_15582, tilt2_15627, m3_15586, base11_15600, c2_15577, pat_15601, other2_15602, al_15615, line10_15596, lw_15595, near14_15593);
if (truthy(({ const Value t14723 = ({ const Value t14721 = ({ const Value t14720 = ({ const Value t14719 = ({ const Value t14718 = get(q2_15583, NM(1013), SITE(9393)); !truthy(t14718) ? t14718 : Value(fine2_15592); }); !truthy(t14719) ? t14719 : Value(!young2_15588); }); !truthy(t14720) ? t14720 : Value(!truthy(suit2_15597)); }); !truthy(t14721) ? t14721 : Value(!truthy(down5_15623)); }); !truthy(t14723) ? t14723 : Value(less(({ const Value t14722[] = {id_15589, Value(49.0)}; call(G.hash_268, undefined, t14722, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14724 = listOf(get(q2_15583, NM(1013), SITE(9394))); Value X_15841 = element(t14724, 0.0); Value Y_15842 = element(t14724, 1.0); Value a2_15843 = element(t14724, 2.0); Value b_15844 = element(t14724, 3.0);
(void)f1086(Value(function(w1103, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), X_15841, Y_15842, a2_15843, b_15844, pale2_15605, Value(near14_15593)}, 2)), c2_15577, tilt2_15627, drop4_15624, bob_15622, px0_15628, py0_15629);
}
}
(void)f1087(Value(function(w1104, "", 0, {face7_15651, q2_15583, hcol_15603, Value(flick22_15613), Value(flick3_15612), ha_15645, Value(step5_15591), Value(ph_15617), eat_15616, Value(reinterpret_cast<uint64_t>(c2_15577), 0), Value(near14_15593), al_15615, line10_15596, Value(lw_15595), Value(hs_15642), Value(young2_15588), o_15582, Value(m3_15586), Value(close3_15594), id_15589}, 2)), c2_15577, N8_15644, face7_15651, squeeze2_15650, hs_15642, ha_15645);

if (fine2_15592) {
{
(void)({ Value t14726 = c2_15577->v; ({ const double t14725 = (num(al_15615) * 0.72); set(t14726, NM(30), Value(t14725), SITE(9395)); t14725; }); });
(void)({ const Value t14727 = line10_15596; set(c2_15577->v, NM(289), t14727, SITE(9396)); t14727; });
(void)({ const double t14728 = (lw_15595 * 2.0); set(c2_15577->v, NM(290), Value(t14728), SITE(9397)); t14728; });
(void)({ const Value t14729 = c2_15577->v; invoke(t14729, NM(119), SITE(9398), nullptr, uint32_t(0)); });
(void)({ const Value t14730 = nearLegs_15660; ({ const Value t14731[] = {leg3_15636}; invoke(t14730, NM(21), SITE(9399), t14731, uint32_t(1)); }); });
(void)f1085(N8_15644, W9_15638, C7_15639, q2_15583, young2_15588, eat_15616, R6_15632, crest3_15646, c2_15577);
(void)({ const Value t14732 = c2_15577->v; invoke(t14732, NM(291), SITE(9400), nullptr, uint32_t(0)); });
(void)f1086(Value(function(w1106, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), q2_15583}, 2)), c2_15577, tilt2_15627, drop4_15624, bob_15622, px0_15628, py0_15629);
(void)f1087(Value(function(w1107, "", 0, {face7_15651, Value(reinterpret_cast<uint64_t>(c2_15577), 0), q2_15583}, 2)), c2_15577, N8_15644, face7_15651, squeeze2_15650, hs_15642, ha_15645);
(void)({ const Value t14733 = al_15615; set(c2_15577->v, NM(30), t14733, SITE(9401)); t14733; });
}
}
Value nc_15666 = ((equal(pat_15601, TX(902)) && !truthy(get(q2_15583, NM(1014), SITE(9403)))) ? other2_15602 : (truthy(({ const bool t14734 = (equal(pat_15601, TX(201)) || equal(pat_15601, TX(915))); t14734 ? Value(t14734) : get(q2_15583, NM(998), SITE(9402)); })) ? other2_15602 : base11_15600));
Value lc_15667 = (truthy(({ const Value t14736 = ({ const Value t14735 = get(q2_15583, NM(1014), SITE(9404)); !truthy(t14735) ? t14735 : Value(!truthy(suit2_15597)); }); !truthy(t14736) ? t14736 : Value(equal(pat_15601, TX(902))); })) ? other2_15602 : base11_15600);
if (truthy(({ const bool t14737 = equal(nc_15666, base11_15600); t14737 ? Value(t14737) : get(q2_15583, NM(998), SITE(9405)); }))) {
(void)f1108(c2_15577, nc_15666, N8_15644, W9_15638, C7_15639, q2_15583, young2_15588, eat_15616, R6_15632, crest3_15646);
}
if (equal(lc_15667, base11_15600)) {
(void)f1109(c2_15577, nearLegs_15660, leg3_15636, lc_15667);
}
(void)f1086(Value(function(w1112, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), name_15578, base11_15600, other2_15602, pat_15601, Value(fine2_15592), Value(close3_15594), id_15589, given3_15599, suit2_15597, Value(drop4_15624), q2_15583, o_15582, Value(m3_15586)}, 2)), c2_15577, tilt2_15627, drop4_15624, bob_15622, px0_15628, py0_15629);
if ((!equal(nc_15666, base11_15600) && !truthy(get(q2_15583, NM(998), SITE(9406))))) {
(void)f1108(c2_15577, nc_15666, N8_15644, W9_15638, C7_15639, q2_15583, young2_15588, eat_15616, R6_15632, crest3_15646);
}
if (!equal(lc_15667, base11_15600)) {
(void)f1109(c2_15577, nearLegs_15660, leg3_15636, lc_15667);
}
if ((fine2_15592 && !truthy(suit2_15597))) {
{
if (((((equal(pat_15601, TX(916)) && less(({ const Value t14738[] = {id_15589, Value(44.0)}; call(G.hash_268, undefined, t14738, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15601, TX(917))) || equal(pat_15601, TX(918))) || equal(pat_15601, TX(919)))) {
{
(void)({ const Value t14739 = c2_15577->v; invoke(t14739, NM(119), SITE(9407), nullptr, uint32_t(0)); });
Value a2_15856 = listed({({ const Value t14740[] = {element(C7_15639, 0.0), element(N8_15644, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14740, uint32_t(3)); }), ({ const Value t14741[] = {element(C7_15639, 1.0), element(N8_15644, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14741, uint32_t(3)); })});
(void)({ const Value t14742 = c2_15577->v; ({ const Value t14743[] = {Value((num(element(a2_15856, 0.0)) - 0.02)), element(a2_15856, 1.0), Value(0.06), Value(0.16), Value(({ Value t14747 = ({ const Value t14744[] = {Value(({ Value t14745 = element(N8_15644, 1.0); (num(t14745) - num(element(C7_15639, 1.0))); })), Value(({ Value t14746 = element(N8_15644, 0.0); (num(t14746) - num(element(C7_15639, 0.0))); }))}; call(G.atan2_1915, undefined, t14744, uint32_t(2)); }); (num(t14747) - (num(G.PI4_1918) / 2.0)); })), Value(0.0), Value(G.TAU17_1908)}; invoke(t14742, NM(324), SITE(9408), t14743, uint32_t(7)); }); });
(void)({ const Value t14748 = other2_15602; set(c2_15577->v, NM(27), t14748, SITE(9409)); t14748; });
(void)({ const Value t14749 = c2_15577->v; invoke(t14749, NM(204), SITE(9410), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14751 = fine2_15592; !t14751 ? Value(t14751) : ({ const bool t14750 = !equal(L42_15606, base11_15600); t14750 ? Value(t14750) : suit2_15597; }); }))) {
(void)f1093(nearLegs_15660, (truthy(suit2_15597) ? get(suit2_15597, NM(408), SITE(9411)) : L42_15606), c2_15577);
}
if (fine2_15592) {
{
Value g2_15857 = ({ const Value t14752 = c2_15577->v; ({ const Value t14753[] = {Value(0.0), ({ const Value t14754[] = {Value(0.2), Value(((num(element(get(q2_15583, NM(249), SITE(9412)), 1.0)) * 0.95) - drop4_15624))}; call(G.max4_1912, undefined, t14754, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14752, NM(301), SITE(9413), t14753, uint32_t(4)); }); });
(void)({ const Value t14755 = g2_15857; ({ const Value t14756[] = {Value(0.0), TX(920)}; invoke(t14755, NM(45), SITE(9414), t14756, uint32_t(2)); }); });
(void)({ const Value t14757 = g2_15857; ({ const Value t14758[] = {Value(1.0), TX(921)}; invoke(t14757, NM(45), SITE(9415), t14758, uint32_t(2)); }); });
(void)({ const Value t14759 = g2_15857; set(c2_15577->v, NM(27), t14759, SITE(9416)); t14759; });
(void)({ const Value t14760 = c2_15577->v; invoke(t14760, NM(119), SITE(9417), nullptr, uint32_t(0)); });
(void)({ const Value t14761 = nearLegs_15660; ({ const Value t14762[] = {leg3_15636}; invoke(t14761, NM(21), SITE(9418), t14762, uint32_t(1)); }); });
(void)({ const Value t14763 = c2_15577->v; invoke(t14763, NM(204), SITE(9419), nullptr, uint32_t(0)); });
}
}
if (fine2_15592) {
(void)({ const Value t14764 = nearLegs_15660; ({ const Value t14765[] = {toe_15658}; invoke(t14764, NM(21), SITE(9420), t14765, uint32_t(1)); }); });
}
if (truthy(({ const Value t14767 = ({ const Value t14766 = get(q2_15583, NM(1014), SITE(9421)); !truthy(t14766) ? t14766 : Value(fine2_15592); }); !truthy(t14767) ? t14767 : Value(less(get(q2_15583, NM(1014), SITE(9422)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14768 = c2_15577->v; invoke(t14768, NM(119), SITE(9423), nullptr, uint32_t(0)); });
double n3_15858 = 9.0;
{ double i_15859 = 0.0;
for (; (i_15859 < n3_15858); (i_15859 = (i_15859 + 1.0))) {
{
double f3_15860 = (i_15859 / (n3_15858 - 1.0)); double w_15861 = ({ Value t14771 = ({ const Value t14770[] = {Value(0.17), Value((num(get(q2_15583, NM(1015), SITE(9424))) * 1.1)), Value(f3_15860)}; call(G.mix3_265, undefined, t14770, uint32_t(3)); }); (num(t14771) * (truthy(double(i32(i_15859) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14772 = c2_15577->v; ({ const Value t14773[] = {add(({ const Value t14774[] = {Value((num(({ Value t14775 = element(W9_15638, 0.0); add(t14775, element(C7_15639, 0.0)); })) / 2.0)), Value((num(element(N8_15644, 0.0)) - 0.02)), Value(f3_15860)}; call(G.mix3_265, undefined, t14774, uint32_t(3)); }), Value(w_15861)), ({ const Value t14776[] = {Value(((num(({ Value t14777 = element(W9_15638, 1.0); add(t14777, element(C7_15639, 1.0)); })) / 2.0) + 0.04)), element(N8_15644, 1.0), Value(f3_15860)}; call(G.mix3_265, undefined, t14776, uint32_t(3)); })}; invoke(t14772, NM(326), SITE(9425), t14773, uint32_t(2)); }); });
(void)({ const Value t14778 = c2_15577->v; ({ const Value t14779[] = {({ const Value t14780[] = {Value((num(({ Value t14781 = element(W9_15638, 0.0); add(t14781, element(C7_15639, 0.0)); })) / 2.0)), Value((num(element(N8_15644, 0.0)) - 0.02)), Value(f3_15860)}; call(G.mix3_265, undefined, t14780, uint32_t(3)); }), ({ const Value t14782[] = {Value(((num(({ Value t14783 = element(W9_15638, 1.0); add(t14783, element(C7_15639, 1.0)); })) / 2.0) + 0.04)), element(N8_15644, 1.0), Value(f3_15860)}; call(G.mix3_265, undefined, t14782, uint32_t(3)); }), Value(w_15861), Value(0.0), Value(G.TAU17_1908)}; invoke(t14778, NM(275), SITE(9426), t14779, uint32_t(5)); }); });
}
} }
(void)({ const Value t14784 = base11_15600; set(c2_15577->v, NM(27), t14784, SITE(9427)); t14784; });
(void)({ const Value t14785 = c2_15577->v; invoke(t14785, NM(204), SITE(9428), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14787 = ({ const Value t14786 = get(q2_15583, NM(1016), SITE(9429)); !truthy(t14786) ? t14786 : Value(fine2_15592); }); !truthy(t14787) ? t14787 : Value(!truthy(suit2_15597)); }))) {
{
double n3_15862 = 8.0; Value mc_15863 = (equal(pat_15601, TX(923)) ? other2_15602 : ({ const Value t14788[] = {base11_15600, TX(922), Value((equal(pat_15601, TX(908)) ? 0.15 : 0.72))}; call(G.blend3_1923, undefined, t14788, uint32_t(3)); })); bool brush3_15864 = equal(get(q2_15583, NM(1016), SITE(9430)), TX(924)); double dx_15866 = ({ Value t14789 = element(crest3_15646, 4.0); (num(t14789) - num(element(crest3_15646, 0.0))); }); double dy_15867 = ({ Value t14790 = element(crest3_15646, 5.0); (num(t14790) - num(element(crest3_15646, 1.0))); }); Value l_15868 = ({ const Value t14792 = ({ const Value t14791[] = {Value(dx_15866), Value(dy_15867)}; call(G.hypot3_1916, undefined, t14791, uint32_t(2)); }); truthy(t14792) ? t14792 : Value(1.0); }); double ux_15869 = ((-dy_15867) / num(l_15868)); double uy_15870 = (dx_15866 / num(l_15868));
(void)({ const Value t14793 = c2_15577->v; invoke(t14793, NM(119), SITE(9431), nullptr, uint32_t(0)); });
{ double i_15873 = 0.0;
for (; (i_15873 <= n3_15862); (i_15873 = (i_15873 + 1.0))) {
{
Value p_15874 = f1114((1.02 - ((0.74 * i_15873) / n3_15862)), crest3_15646); double k2_15875 = (brush3_15864 ? (0.05 * num(({ const Value t14795[] = {Value(({ Value t14796 = G.PI4_1918; (num(t14796) * (0.12 + ((0.8 * i_15873) / n3_15862))); }))}; call(G.sin4_1909, undefined, t14795, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14797 = c2_15577->v; const Value t14798 = element(t14797, (truthy(i_15873) ? TX(257) : TX(258))); ({ const Value t14799[] = {add(element(p_15874, 0.0), Value((ux_15869 * k2_15875))), add(element(p_15874, 1.0), Value((uy_15870 * k2_15875)))}; call(t14798, t14797, t14799, uint32_t(2)); }); });
}
} }
{ double i_15876 = n3_15862;
for (; (i_15876 >= 0.0); (i_15876 = (i_15876 - 1.0))) {
{
Value p_15877 = f1114((1.02 - ((0.74 * i_15876) / n3_15862)), crest3_15646); Value f3_15878 = ({ const Value t14801[] = {Value(({ Value t14802 = G.PI4_1918; (num(t14802) * (0.1 + ((0.82 * i_15876) / n3_15862))); }))}; call(G.sin4_1909, undefined, t14801, uint32_t(1)); }); double k2_15879 = (brush3_15864 ? 0.015 : ({ double t14803 = (0.12 * num(f3_15878)); (t14803 + ((0.025 * double(i32(i_15876) & i32(1.0))) * num(f3_15878))); }));
(void)({ const Value t14804 = c2_15577->v; ({ const Value t14805[] = {Value(({ double t14808 = (num(element(p_15877, 0.0)) - ((ux_15869 * k2_15879) * 0.8)); (t14808 + (brush3_15864 ? 0.0 : (0.008 * num(({ const Value t14806[] = {Value(({ double t14807 = (num(T6_15590) * 2.0); (t14807 + i_15876); }))}; call(G.sin4_1909, undefined, t14806, uint32_t(1)); }))))); })), Value(({ double t14809 = (num(element(p_15877, 1.0)) - ((uy_15870 * k2_15879) * 0.8)); (t14809 - (brush3_15864 ? 0.0 : (0.05 * num(f3_15878)))); }))}; invoke(t14804, NM(276), SITE(9432), t14805, uint32_t(2)); }); });
}
} }
(void)({ const Value t14810 = c2_15577->v; invoke(t14810, NM(277), SITE(9433), nullptr, uint32_t(0)); });
(void)({ const Value t14811 = mc_15863; set(c2_15577->v, NM(27), t14811, SITE(9434)); t14811; });
(void)({ const Value t14812 = c2_15577->v; invoke(t14812, NM(204), SITE(9435), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14813 = get(q2_15583, NM(1017), SITE(9436)); !truthy(t14813) ? t14813 : Value(fine2_15592); }))) {
{
(void)({ const Value t14814 = c2_15577->v; invoke(t14814, NM(119), SITE(9437), nullptr, uint32_t(0)); });
(void)({ const Value t14815 = c2_15577->v; ({ const Value t14816[] = {({ const Value t14817[] = {element(C7_15639, 0.0), element(N8_15644, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t14817, uint32_t(3)); }), Value((num(({ const Value t14818[] = {element(C7_15639, 1.0), element(N8_15644, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t14818, uint32_t(3)); })) - 0.02))}; invoke(t14815, NM(326), SITE(9438), t14816, uint32_t(2)); }); });
{ double i_15880 = 0.0;
for (; (i_15880 < 6.0); (i_15880 = (i_15880 + 1.0))) {
{
double f3_15881 = (0.72 - (i_15880 * 0.13));
(void)({ const Value t14820 = c2_15577->v; ({ const Value t14821[] = {add(({ const Value t14822[] = {element(C7_15639, 0.0), element(N8_15644, 0.0), Value(f3_15881)}; call(G.mix3_265, undefined, t14822, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t14823[] = {element(C7_15639, 1.0), element(N8_15644, 1.0), Value(f3_15881)}; call(G.mix3_265, undefined, t14823, uint32_t(3)); })) - 0.1))}; invoke(t14820, NM(276), SITE(9439), t14821, uint32_t(2)); }); });
(void)({ const Value t14824 = c2_15577->v; ({ const Value t14825[] = {Value((num(({ const Value t14826[] = {element(C7_15639, 0.0), element(N8_15644, 0.0), Value((f3_15881 - 0.07))}; call(G.mix3_265, undefined, t14826, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t14827[] = {element(C7_15639, 1.0), element(N8_15644, 1.0), Value((f3_15881 - 0.07))}; call(G.mix3_265, undefined, t14827, uint32_t(3)); })) - 0.02))}; invoke(t14824, NM(276), SITE(9440), t14825, uint32_t(2)); }); });
}
} }
(void)({ const Value t14828 = c2_15577->v; invoke(t14828, NM(277), SITE(9441), nullptr, uint32_t(0)); });
(void)({ const Value t14829 = other2_15602; set(c2_15577->v, NM(27), t14829, SITE(9442)); t14829; });
(void)({ const Value t14830 = c2_15577->v; invoke(t14830, NM(204), SITE(9443), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14832 = ({ const Value t14831 = get(q2_15583, NM(998), SITE(9444)); !truthy(t14831) ? t14831 : Value(!truthy(suit2_15597)); }); !truthy(t14832) ? t14832 : Value((px3_15587 > 9.0)); }))) {
(void)f1100(false, other2_15602, c2_15577, farLegs_15659, nearLegs_15660, young2_15588, bob_15622, eat_15616, tilt2_15627, drop4_15624, fine2_15592, near14_15593, R6_15632, crest3_15646, C7_15639, N8_15644, ha_15645, hs_15642);
}
if (truthy(({ const Value t14833 = get(q2_15583, NM(1018), SITE(9445)); !truthy(t14833) ? t14833 : Value(!truthy(suit2_15597)); }))) {
(void)f1086(Value(function(w1115, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), o_15582, line10_15596, Value(lw_15595)}, 2)), c2_15577, tilt2_15627, drop4_15624, bob_15622, px0_15628, py0_15629);
}
if (truthy(({ const Value t14834 = get(q2_15583, NM(1019), SITE(9446)); !truthy(t14834) ? t14834 : Value(!truthy(suit2_15597)); }))) {
{
(void)({ const Value t14835 = base11_15600; set(c2_15577->v, NM(27), t14835, SITE(9447)); t14835; });
for (Walk t14836(legs_15635); t14836.next();) { Value l_15882 = t14836.now();
{
(void)({ const Value t14837 = c2_15577->v; invoke(t14837, NM(119), SITE(9448), nullptr, uint32_t(0)); });
(void)({ const Value t14838 = c2_15577->v; ({ const Value t14839[] = {element(element(get(l_15882, NM(124), SITE(9449)), 3.0), 0.0), add(element(element(get(l_15882, NM(124), SITE(9450)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1908)}; invoke(t14838, NM(275), SITE(9451), t14839, uint32_t(5)); }); });
(void)({ Value t14841 = c2_15577->v; ({ const Value t14840 = (truthy(get(l_15882, NM(57), SITE(9452))) ? shadeF_15656 : base11_15600); set(t14841, NM(27), t14840, SITE(9453)); t14840; }); });
(void)({ const Value t14842 = c2_15577->v; invoke(t14842, NM(204), SITE(9454), nullptr, uint32_t(0)); });
if ((near14_15593 && !truthy(get(l_15882, NM(57), SITE(9455))))) {
{
(void)({ Value t14844 = c2_15577->v; ({ const double t14843 = (num(al_15615) * 0.4); set(t14844, NM(30), Value(t14843), SITE(9456)); t14843; }); });
(void)({ const Value t14845 = line10_15596; set(c2_15577->v, NM(289), t14845, SITE(9457)); t14845; });
(void)({ const double t14846 = lw_15595; set(c2_15577->v, NM(290), Value(t14846), SITE(9458)); t14846; });
(void)({ const Value t14847 = c2_15577->v; invoke(t14847, NM(291), SITE(9459), nullptr, uint32_t(0)); });
(void)({ const Value t14848 = al_15615; set(c2_15577->v, NM(30), t14848, SITE(9460)); t14848; });
}
}
}
}
(void)({ const Value t14849 = base11_15600; set(c2_15577->v, NM(27), t14849, SITE(9461)); t14849; });
(void)({ const Value t14850 = c2_15577->v; invoke(t14850, NM(119), SITE(9462), nullptr, uint32_t(0)); });
for (Walk t14851(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t14851.next();) { const Value t14852 = listOf(t14851.now()); Value X_15883 = element(t14852, 0.0); Value Y_15884 = element(t14852, 1.0); Value r4_15885 = element(t14852, 2.0);
{
Value p_15886 = ({ const Value t14853[] = {X_15883, Y_15884}; call(R6_15632, undefined, t14853, uint32_t(2)); });
(void)({ const Value t14854 = c2_15577->v; ({ const Value t14855[] = {add(element(p_15886, 0.0), r4_15885), element(p_15886, 1.0)}; invoke(t14854, NM(326), SITE(9463), t14855, uint32_t(2)); }); });
(void)({ const Value t14856 = c2_15577->v; ({ const Value t14857[] = {element(p_15886, 0.0), element(p_15886, 1.0), r4_15885, Value(0.0), Value(G.TAU17_1908)}; invoke(t14856, NM(275), SITE(9464), t14857, uint32_t(5)); }); });
}
}
(void)({ const Value t14858 = c2_15577->v; invoke(t14858, NM(204), SITE(9465), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15597)) {
(void)f1086(Value(function(w1116, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), suit2_15597, Value(fine2_15592)}, 2)), c2_15577, tilt2_15627, drop4_15624, bob_15622, px0_15628, py0_15629);
}
if (truthy(({ const Value t14859 = get(q2_15583, NM(1020), SITE(9466)); !truthy(t14859) ? t14859 : get(o_15582, NM(1021), SITE(9467)); }))) {
{
Value X_15888 = ({ const Value t14860[] = {element(C7_15639, 0.0), element(N8_15644, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t14860, uint32_t(3)); }); Value Y_15889 = ({ const Value t14861[] = {element(C7_15639, 1.0), element(N8_15644, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t14861, uint32_t(3)); });
(void)({ Value t14864 = c2_15577->v; ({ const Value t14863 = ({ const Value t14862[] = {get(o_15582, NM(1021), SITE(9468)), TX(925), Value(0.7)}; call(G.blend3_1923, undefined, t14862, uint32_t(3)); }); set(t14864, NM(289), t14863, SITE(9469)); t14863; }); });
(void)({ const double t14865 = 0.035; set(c2_15577->v, NM(290), Value(t14865), SITE(9470)); t14865; });
(void)({ const Value t14866 = c2_15577->v; invoke(t14866, NM(119), SITE(9471), nullptr, uint32_t(0)); });
(void)({ const Value t14867 = c2_15577->v; ({ const Value t14868[] = {Value((num(({ const Value t14869[] = {element(W9_15638, 0.0), element(N8_15644, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t14869, uint32_t(3)); })) - 0.0)), add(({ const Value t14870[] = {element(W9_15638, 1.0), element(N8_15644, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14870, uint32_t(3)); }), Value(0.06))}; invoke(t14867, NM(326), SITE(9472), t14868, uint32_t(2)); }); });
(void)({ const Value t14871 = c2_15577->v; ({ const Value t14872[] = {add(X_15888, Value(0.02)), Value((num(Y_15889) - 0.02))}; invoke(t14871, NM(276), SITE(9473), t14872, uint32_t(2)); }); });
(void)({ const Value t14873 = c2_15577->v; invoke(t14873, NM(291), SITE(9474), nullptr, uint32_t(0)); });
(void)({ const Value t14874 = c2_15577->v; invoke(t14874, NM(119), SITE(9475), nullptr, uint32_t(0)); });
(void)({ const Value t14875 = c2_15577->v; ({ const Value t14876[] = {Value((num(X_15888) - 0.03)), Value((num(Y_15889) - 0.02))}; invoke(t14875, NM(326), SITE(9476), t14876, uint32_t(2)); }); });
(void)({ const Value t14877 = c2_15577->v; ({ const Value t14878[] = {add(X_15888, Value(0.05)), Value((num(Y_15889) - 0.02))}; invoke(t14877, NM(276), SITE(9477), t14878, uint32_t(2)); }); });
(void)({ const Value t14879 = c2_15577->v; ({ const Value t14880[] = {add(X_15888, Value(0.075)), Value((num(Y_15889) - 0.13))}; invoke(t14879, NM(276), SITE(9478), t14880, uint32_t(2)); }); });
(void)({ const Value t14881 = c2_15577->v; ({ const Value t14882[] = {Value((num(X_15888) - 0.055)), Value((num(Y_15889) - 0.13))}; invoke(t14881, NM(276), SITE(9479), t14882, uint32_t(2)); }); });
(void)({ const Value t14883 = c2_15577->v; invoke(t14883, NM(277), SITE(9480), nullptr, uint32_t(0)); });
(void)({ Value t14885 = c2_15577->v; ({ const Value t14884 = get(o_15582, NM(1021), SITE(9481)); set(t14885, NM(27), t14884, SITE(9482)); t14884; }); });
(void)({ const Value t14886 = c2_15577->v; invoke(t14886, NM(204), SITE(9483), nullptr, uint32_t(0)); });
if (fine2_15592) {
{
(void)({ const Value t14887 = line10_15596; set(c2_15577->v, NM(289), t14887, SITE(9484)); t14887; });
(void)({ const double t14888 = lw_15595; set(c2_15577->v, NM(290), Value(t14888), SITE(9485)); t14888; });
(void)({ const Value t14889 = c2_15577->v; invoke(t14889, NM(291), SITE(9486), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1087(Value(function(w1117, "", 0, {q2_15583, Value(near14_15593), Value(px3_15587), Value(blink2_15610), Value(reinterpret_cast<uint64_t>(c2_15577), 0), ink2_15604, hcol_15603, pat_15601, face7_15651, Value(fine2_15592), al_15615, line10_15596, Value(lw_15595), Value(hs_15642), id_15589, o_15582, pale2_15605, other2_15602, base11_15600, chew_15611, Value(young2_15588), suit2_15597, T6_15590, itch_15609, eat_15616, name_15578, given3_15599, Value(m3_15586), Value(close3_15594), Value(flick22_15613), Value(flick3_15612), ha_15645, Value(step5_15591), Value(ph_15617)}, 2)), c2_15577, N8_15644, face7_15651, squeeze2_15650, hs_15642, ha_15645);
(void)({ const Value t14890 = c2_15577->v; invoke(t14890, NM(40), SITE(9487), nullptr, uint32_t(0)); });
return undefined;
}
// disc 62882
Value w1262(const Call& c) { (void)c; Value self = c.self;  const Value c2_17010 = c.fn->held_()[0]; const double m3_17022 = num(c.fn->held_()[1]); const Value css12_17012 = c.fn->held_()[2];  Value x_17050 = c[0]; Value y_17051 = c[1]; Value r4_17052 = c[2]; Value fill_17053 = c[3]; 
(void)({ const Value t19353 = c2_17010; invoke(t19353, NM(119), SITE(12277), nullptr, uint32_t(0)); });
(void)({ const Value t19354 = c2_17010; ({ const Value t19355[] = {({ const Value t19356 = self; ({ const Value t19357[] = {x_17050}; invoke(t19356, NM(481), SITE(12278), t19357, uint32_t(1)); }); }), ({ const Value t19358 = self; ({ const Value t19359[] = {y_17051, x_17050}; invoke(t19358, NM(485), SITE(12279), t19359, uint32_t(2)); }); }), Value((num(r4_17052) * m3_17022)), Value(0.0), Value(7.0)}; invoke(t19354, NM(275), SITE(12280), t19355, uint32_t(5)); }); });
(void)({ const Value t19361 = (equal(Value(kindOf(fill_17053)), TX(495)) ? fill_17053 : ({ const Value t19360[] = {fill_17053, Value(1.0)}; call(css12_17012, undefined, t19360, uint32_t(2)); })); set(c2_17010, NM(27), t19361, SITE(12281)); t19361; });
(void)({ const Value t19362 = c2_17010; invoke(t19362, NM(204), SITE(12282), nullptr, uint32_t(0)); });
return undefined;
}
// function 64618
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17642 = c[0]; 
Value a2_17643 = ({ const Value t21530 = S44_17642; ({ const Value t21531[] = {TX(1134), TX(13)}; invoke(t21530, NM(1138), SITE(13614), t21531, uint32_t(2)); }); });
(void)({ const Value t21532 = TX(1126); set(a2_17643, NM(84), t21532, SITE(13615)); t21532; });
(void)(co_await Each{({ const Value t21533 = a2_17643; ({ const Value t21534[] = {get(S44_17642, NM(7), SITE(13616)), get(S44_17642, NM(522), SITE(13617))}; invoke(t21533, NM(1136), SITE(13618), t21534, uint32_t(2)); }); })});
(void)({ const double t21535 = 1.0; set(a2_17643, NM(370), Value(t21535), SITE(13619)); t21535; });
(void)(co_await Each{({ const Value t21536 = a2_17643; ({ const Value t21537[] = {TX(1125), ({ const Value t21538 = S44_17642; ({ const Value t21539[] = {Value(4.0), Value(7.0)}; invoke(t21538, NM(126), SITE(13620), t21539, uint32_t(2)); }); }), made(SHAPE(182), {TX(1126)})}; invoke(t21536, NM(1140), SITE(13621), t21537, uint32_t(3)); }); })});
Value g_17644 = ({ const Value t21540 = S44_17642; ({ const Value t21541[] = {TX(1454), null, made(SHAPE(291), {add(get(S44_17642, NM(7), SITE(13622)), Value(9.0)), Value((num(get(S44_17642, NM(522), SITE(13623))) - 0.1)), Value(5.5), Value((-1.0)), TX(1455)})}; invoke(t21540, NM(1139), SITE(13624), t21541, uint32_t(3)); }); });
(void)({ const Value t21542 = S44_17642; ({ const Value t21543[] = {(equal(get(get(S44_17642, NM(219), SITE(13625)), NM(104), SITE(13626)), TX(49)) ? TX(1456) : TX(1457)), Value((-12.0)), g_17644}; invoke(t21542, NM(1122), SITE(13627), t21543, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21544 = g_17644; ({ const Value t21545[] = {add(get(S44_17642, NM(7), SITE(13628)), Value(0.3)), Value(1.4), made(SHAPE(292), {Value(true), Value(false), Value(6.0)})}; invoke(t21544, NM(1155), SITE(13629), t21545, uint32_t(3)); }); })});
(void)({ const Value t21546 = ({ 0.0; undefined; }); set(a2_17643, NM(84), t21546, SITE(13630)); t21546; });
(void)({ const Value t21547 = S44_17642; ({ const Value t21548[] = {({ const Value t21549 = a2_17643; ({ const Value t21550[] = {TX(1458), Value(2.2)}; invoke(t21549, NM(1140), SITE(13631), t21550, uint32_t(2)); }); })}; invoke(t21547, NM(453), SITE(13632), t21548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21551 = g_17644; ({ const Value t21552[] = {Value((num(get(S44_17642, NM(7), SITE(13633))) - 11.0)), Value(7.0), made(SHAPE(292), {Value(true), Value(false), Value(6.5)})}; invoke(t21551, NM(1155), SITE(13634), t21552, uint32_t(3)); }); })});
(void)({ const bool t21553 = true; set(g_17644, NM(1144), Value(t21553), SITE(13635)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_17643; ({ const Value t21555[] = {TX(1385), Value(1.6)}; invoke(t21554, NM(1140), SITE(13636), t21555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21556 = a2_17643; ({ const Value t21557[] = {TX(1382), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21556, NM(1140), SITE(13637), t21557, uint32_t(3)); }); })});
if (truthy(({ const Value t21558 = S44_17642; ({ const Value t21559[] = {Value(0.5)}; invoke(t21558, NM(124), SITE(13638), t21559, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21560 = a2_17643; ({ const Value t21561[] = {Value(9.0)}; invoke(t21560, NM(606), SITE(13639), t21561, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21562 = a2_17643; ({ const Value t21563[] = {Value(1.0)}; invoke(t21562, NM(143), SITE(13640), t21563, uint32_t(1)); }); })});
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65074
Value w1505(const Call& c) { (void)c;     Value a2_17805 = c[0]; 
return ({ const Value t22508 = ({ 0.0; undefined; }); set(a2_17805, NM(84), t22508, SITE(14321)); t22508; });
}
// function 65753
static Sleeper g1599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18020 = c[0]; 
Value first4_18021 = ({ const Value t24037 = S44_18020; ({ const Value t24038[] = {Value(0.6)}; invoke(t24037, NM(124), SITE(15320), t24038, uint32_t(1)); }); }); Value D11_18022 = ({ const Value t24039[] = {S44_18020}; call(G.door_2157, undefined, t24039, uint32_t(1)); });
Value v_18023 = (truthy(first4_18021) ? (co_await Each{({ const Value t24040[] = {S44_18020, Value((num(D11_18022) - 5.0))}; call(G.police_7523, undefined, t24040, uint32_t(2)); })}) : null); Box* c2_18024 = box(null); Box* busy3_18025 = box(null);
if (truthy(v_18023)) {
{
(void)(c2_18024->v = ({ const Value t24041 = v_18023; ({ const Value t24042[] = {({ const Value t24043 = S44_18020; invoke(t24043, NM(1168), SITE(15321), nullptr, uint32_t(0)); })}; invoke(t24041, NM(143), SITE(15322), t24042, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24044 = c2_18024->v; ({ const Value t24045[] = {TX(1181), Value(2.0)}; invoke(t24044, NM(1140), SITE(15323), t24045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24046 = c2_18024->v; ({ const Value t24047[] = {TX(1157), Value(1.6)}; invoke(t24046, NM(1140), SITE(15324), t24047, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24048 = c2_18024->v; ({ const Value t24049[] = {D11_18022, get(G.Z_2173, NM(568), SITE(15325)), made(SHAPE(282), {Value(true)})}; invoke(t24048, NM(1136), SITE(15326), t24049, uint32_t(3)); }); })});
(void)({ const Value t24050 = S44_18020; ({ const Value t24051[] = {TX(1592), Value((-18.0)), c2_18024->v}; invoke(t24050, NM(1122), SITE(15327), t24051, uint32_t(3)); }); });
Value R7_18031 = get(get(S44_18020, NM(1093), SITE(15328)), NM(647), SITE(15329));
if (truthy(R7_18031)) {
(void)(co_await Each{({ const Value t24052 = c2_18024->v; ({ const Value t24053[] = {get(get(R7_18031, NM(124), SITE(15330)), NM(781), SITE(15331)), Value(27.85), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24052, NM(1136), SITE(15332), t24053, uint32_t(3)); }); })});
}
(void)({ const bool t24054 = true; set(c2_18024->v, NM(1167), Value(t24054), SITE(15333)); t24054; });
(void)(co_await Each{({ const Value t24055 = S44_18020; ({ const Value t24056[] = {({ const Value t24057 = S44_18020; ({ const Value t24058[] = {Value(3.0), Value(6.0)}; invoke(t24057, NM(126), SITE(15334), t24058, uint32_t(2)); }); })}; invoke(t24055, NM(1079), SITE(15335), t24056, uint32_t(1)); }); })});
}
}
Value n3_18026 = ({ const Value t24059 = S44_18020; ({ const Value t24060[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t24059, NM(1137), SITE(15336), t24060, uint32_t(3)); }); }); Value l_18027 = ({ const Value t24061[] = {S44_18020, TX(1593), n3_18026, TX(13), Value(0.8)}; call(G.group3_2158, undefined, t24061, uint32_t(5)); });
(void)({ const Value t24062 = l_18027; ({ const Value t24063[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t24062, NM(21), SITE(15337), t24063, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24064 = S44_18020; ({ Arr* t24065 = array(1); spread(t24065, ({ const Value t24066 = l_18027; ({ const Value t24067[] = {Value(function(w1601, "", 2, {D11_18022}, 2))}; invoke(t24066, NM(16), SITE(15338), t24067, uint32_t(1)); }); })); const Value t24065r = invoke(t24064, NM(292), SITE(15339), t24065->a, uint32_t(t24065->n)); keep(t24065); t24065r; }); })});
(void)(co_await Each{({ const Value t24068 = S44_18020; ({ Arr* t24069 = array(1); spread(t24069, ({ const Value t24070 = l_18027; ({ const Value t24071[] = {Value(function(w1602, "", 2, {}, 2))}; invoke(t24070, NM(16), SITE(15340), t24071, uint32_t(1)); }); })); const Value t24069r = invoke(t24068, NM(292), SITE(15341), t24069->a, uint32_t(t24069->n)); keep(t24069); t24069r; }); })});
(void)({ const Value t24072 = l_18027; ({ const Value t24073[] = {Value(function(w1603, "", 1, {}, 2))}; invoke(t24072, NM(21), SITE(15342), t24073, uint32_t(1)); }); });
(void)({ const Value t24074 = TX(1594); set(element(l_18027, 0.0), NM(84), t24074, SITE(15343)); t24074; });
(void)(co_await Each{({ const Value t24075 = S44_18020; ({ Arr* t24076 = array(1); spread(t24076, ({ const Value t24077 = l_18027; ({ const Value t24078[] = {Value(function(w1604, "", 2, {S44_18020, D11_18022}, 2))}; invoke(t24077, NM(16), SITE(15344), t24078, uint32_t(1)); }); })); const Value t24076r = invoke(t24075, NM(292), SITE(15345), t24076->a, uint32_t(t24076->n)); keep(t24076); t24076r; }); })});
Value R6_18028 = get(get(S44_18020, NM(1093), SITE(15346)), NM(647), SITE(15347)); Value T6_18029 = ({ const Value t24079 = S44_18020; ({ const Value t24080[] = {Value(6.0), Value(10.0)}; invoke(t24079, NM(126), SITE(15348), t24080, uint32_t(2)); }); });
if (truthy(R6_18028)) {
{
(void)({ const Value t24081 = R6_18028; ({ const Value t24082[] = {add(T6_18029, Value(1.0))}; invoke(t24081, NM(1169), SITE(15349), t24082, uint32_t(1)); }); });
(void)({ const Value t24083 = l_18027; ({ const Value t24084[] = {Value(function(w1606, "", 2, {R6_18028}, 2))}; invoke(t24083, NM(21), SITE(15350), t24084, uint32_t(1)); }); });
}
} else {
(void)({ const Value t24085 = l_18027; ({ const Value t24086[] = {Value(function(w1607, "", 1, {}, 2))}; invoke(t24085, NM(21), SITE(15351), t24086, uint32_t(1)); }); });
}
(void)({ const Value t24087 = S44_18020; ({ const Value t24088[] = {TX(1595), Value((-12.0)), made(SHAPE(288), {D11_18022, get(G.Z_2173, NM(568), SITE(15352))}), Value(1.4)}; invoke(t24087, NM(1122), SITE(15353), t24088, uint32_t(4)); }); });
(void)(busy3_18025->v = ({ const Value t24089 = S44_18020; ({ const Value t24090[] = {({ const Value t24091[] = {S44_18020, ({ const Value t24092 = S44_18020; ({ const Value t24093[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t24092, NM(1137), SITE(15354), t24093, uint32_t(3)); }); })}; call(G.panic_7524, undefined, t24091, uint32_t(2)); })}; invoke(t24089, NM(453), SITE(15355), t24090, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24094 = S44_18020; ({ const Value t24095[] = {T6_18029}; invoke(t24094, NM(1079), SITE(15356), t24095, uint32_t(1)); }); })});
if (truthy(R6_18028)) {
{
(void)({ const Value t24096 = l_18027; ({ const Value t24097[] = {Value(function(w1608, "", 1, {n3_18026, l_18027}, 2))}; invoke(t24096, NM(21), SITE(15357), t24097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24098 = S44_18020; ({ Arr* t24099 = array(1); spread(t24099, ({ const Value t24100 = l_18027; ({ const Value t24101[] = {Value(function(w1609, "", 2, {S44_18020, D11_18022}, 2))}; invoke(t24100, NM(16), SITE(15358), t24101, uint32_t(1)); }); })); const Value t24099r = invoke(t24098, NM(292), SITE(15359), t24099->a, uint32_t(t24099->n)); keep(t24099); t24099r; }); })});
}
}
(void)({ const Value t24102 = l_18027; ({ const Value t24103[] = {Value(function(w1611, "", 2, {D11_18022, n3_18026}, 2))}; invoke(t24102, NM(21), SITE(15360), t24103, uint32_t(1)); }); });
if (!truthy(v_18023)) {
{
(void)(co_await Each{({ const Value t24104 = S44_18020; ({ Arr* t24105 = array(1); spread(t24105, ({ const Value t24106 = l_18027; ({ const Value t24107[] = {Value(function(w1612, "", 1, {}, 2))}; invoke(t24106, NM(16), SITE(15361), t24107, uint32_t(1)); }); })); const Value t24105r = invoke(t24104, NM(292), SITE(15362), t24105->a, uint32_t(t24105->n)); keep(t24105); t24105r; }); })});
Value b_18048 = ({ const Value t24108 = S44_18020; ({ const Value t24109[] = {TX(1366), TX(78), get(G.Z_2173, NM(784), SITE(15363))}; invoke(t24108, NM(1138), SITE(15364), t24109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24110 = b_18048; ({ const Value t24111[] = {TX(1385), Value(2.4)}; invoke(t24110, NM(1140), SITE(15365), t24111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24112 = b_18048; ({ const Value t24113[] = {TX(1186), Value(5.0), made(SHAPE(182), {TX(635)})}; invoke(t24112, NM(1140), SITE(15366), t24113, uint32_t(3)); }); })});
(void)(v_18023 = (co_await Each{({ const Value t24114[] = {S44_18020, Value((num(D11_18022) - 5.0)), Value(true)}; call(G.police_7523, undefined, t24114, uint32_t(3)); })}));
if (!truthy(v_18023)) {
{
(void)(co_await Each{({ const Value t24115 = b_18048; invoke(t24115, NM(690), SITE(15367), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_18024->v = ({ const Value t24116 = v_18023; ({ const Value t24117[] = {({ const Value t24118 = S44_18020; invoke(t24118, NM(1168), SITE(15368), nullptr, uint32_t(0)); })}; invoke(t24116, NM(143), SITE(15369), t24117, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t24119 = c2_18024->v; ({ const Value t24120[] = {Value((num(D11_18022) - 0.9)), get(G.Z_2173, NM(784), SITE(15370)), made(SHAPE(282), {Value(true)})}; invoke(t24119, NM(1136), SITE(15371), t24120, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24121 = S44_18020; ({ const Value t24122[] = {({ const Value t24123 = b_18048; ({ const Value t24124[] = {TX(928), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24123, NM(1140), SITE(15372), t24124, uint32_t(3)); }); }), ({ const Value t24125 = c2_18024->v; ({ const Value t24126[] = {TX(1379), Value(5.0), made(SHAPE(299), {TX(1142), Value(1.0)})}; invoke(t24125, NM(1140), SITE(15373), t24126, uint32_t(3)); }); })}; invoke(t24121, NM(292), SITE(15374), t24122, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24127 = b_18048; ({ const Value t24128[] = {TX(1382), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24127, NM(1140), SITE(15375), t24128, uint32_t(3)); }); })});
(void)({ const Value t24129 = S44_18020; ({ const Value t24130[] = {({ const Value t24131 = b_18048; invoke(t24131, NM(690), SITE(15376), nullptr, uint32_t(0)); })}; invoke(t24129, NM(453), SITE(15377), t24130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24132 = v_18023; ({ const Value t24133[] = {c2_18024->v}; invoke(t24132, NM(1147), SITE(15378), t24133, uint32_t(1)); }); })});
(void)({ const Value t24134 = v_18023; invoke(t24134, NM(1148), SITE(15379), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24135 = S44_18020; ({ const Value t24136[] = {Value(1.0)}; invoke(t24135, NM(1079), SITE(15380), t24136, uint32_t(1)); }); })});
(void)({ const Value t24137 = S44_18020; ({ const Value t24138[] = {TX(1188), Value((-10.0)), v_18023}; invoke(t24137, NM(1122), SITE(15381), t24138, uint32_t(3)); }); });
(void)({ const Value t24139 = v_18023; invoke(t24139, NM(1170), SITE(15382), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_18030 = ({ const Value t24140 = S44_18020; ({ const Value t24141[] = {({ const Value t24142 = Value(function(w1613, "", 0, {S44_18020, Value(reinterpret_cast<uint64_t>(c2_18024), 0), D11_18022}, 0)); call(t24142, undefined, nullptr, uint32_t(0)); })}; invoke(t24140, NM(453), SITE(15383), t24141, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24143 = S44_18020; ({ Arr* t24144 = array(1); spread(t24144, ({ const Value t24145 = l_18027; ({ const Value t24146[] = {Value(function(w1614, "", 2, {D11_18022}, 2))}; invoke(t24145, NM(16), SITE(15384), t24146, uint32_t(1)); }); })); const Value t24144r = invoke(t24143, NM(292), SITE(15385), t24144->a, uint32_t(t24144->n)); keep(t24144); t24144r; }); })});
(void)(co_await Each{({ const Value t24147 = S44_18020; ({ const Value t24148[] = {Value(function(w1615, "", 0, {outside5_18030}, 2)), Value(14.0)}; invoke(t24147, NM(1151), SITE(15386), t24148, uint32_t(2)); }); })});
(void)({ const Value t24149 = S44_18020; ({ const Value t24150[] = {TX(1509), Value((-8.0)), c2_18024->v}; invoke(t24149, NM(1122), SITE(15387), t24150, uint32_t(3)); }); });
(void)({ Value t24153 = c2_18024->v; ({ const Value t24152 = ({ const Value t24151 = TX(1596); set(c2_18024->v, NM(698), t24151, SITE(15388)); t24151; }); set(t24153, NM(361), t24152, SITE(15389)); t24152; }); });
(void)({ const Value t24154 = TX(1594); set(c2_18024->v, NM(84), t24154, SITE(15390)); t24154; });
if (truthy(({ const Value t24155 = S44_18020; ({ const Value t24156[] = {Value(0.62)}; invoke(t24155, NM(124), SITE(15391), t24156, uint32_t(1)); }); }))) {
{
(void)({ const Value t24157 = l_18027; ({ const Value t24158[] = {Value(function(w1616, "", 1, {}, 2))}; invoke(t24157, NM(21), SITE(15392), t24158, uint32_t(1)); }); });
Value b_18052 = ({ const Value t24159 = S44_18020; ({ const Value t24160[] = {TX(783), add(get(element(l_18027, 0.0), NM(7), SITE(15393)), Value(0.5)), get(G.Z_2173, NM(784), SITE(15394)), made(SHAPE(280), {TX(1597)})}; invoke(t24159, NM(411), SITE(15395), t24160, uint32_t(4)); }); });
(void)({ const Value t24161 = S44_18020; ({ const Value t24162[] = {TX(1441), Value((-18.0)), b_18052}; invoke(t24161, NM(1122), SITE(15396), t24162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24163 = S44_18020; ({ const Value t24164[] = {Value(2.4)}; invoke(t24163, NM(1079), SITE(15397), t24164, uint32_t(1)); }); })});
(void)({ const double t24165 = 0.0; set(c2_18024->v, NM(698), Value(t24165), SITE(15398)); t24165; });
(void)({ Value t24167 = c2_18024->v; ({ const Value t24166 = ({ 0.0; undefined; }); set(t24167, NM(84), t24166, SITE(15399)); t24166; }); });
for (Walk t24168(l_18027); t24168.next();) { Value r4_18054 = t24168.now();
(void)(co_await Each{({ const Value t24169[] = {S44_18020, c2_18024->v, r4_18054}; call(G.cuff_7525, undefined, t24169, uint32_t(3)); })});
}
(void)({ const bool t24170 = true; set(b_18052, NM(1144), Value(t24170), SITE(15400)); t24170; });
(void)(co_await Each{({ const Value t24171[] = {S44_18020, c2_18024->v, l_18027, v_18023}; call(G.takeAway_7526, undefined, t24171, uint32_t(4)); })});
if (truthy(({ const Value t24172 = S44_18020; ({ const Value t24173[] = {Value(0.5)}; invoke(t24172, NM(124), SITE(15401), t24173, uint32_t(1)); }); }))) {
{
Value h4_18055 = ({ const Value t24174 = S44_18020; ({ const Value t24175[] = {TX(1366), TX(78), get(G.Z_2173, NM(784), SITE(15402))}; invoke(t24174, NM(1138), SITE(15403), t24175, uint32_t(3)); }); });
(void)({ const Value t24176 = S44_18020; ({ const Value t24177[] = {TX(1422), Value((-16.0)), h4_18055}; invoke(t24176, NM(1122), SITE(15404), t24177, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24178 = h4_18055; ({ const Value t24179[] = {TX(1431), Value(3.0)}; invoke(t24178, NM(1140), SITE(15405), t24179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24180 = h4_18055; ({ const Value t24181[] = {TX(1132), Value(2.0)}; invoke(t24180, NM(1140), SITE(15406), t24181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24182 = h4_18055; invoke(t24182, NM(690), SITE(15407), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24183 = S44_18020; ({ const Value t24184[] = {Value(0.6)}; invoke(t24183, NM(1079), SITE(15408), t24184, uint32_t(1)); }); })});
(void)({ const double t24185 = 0.0; set(c2_18024->v, NM(698), Value(t24185), SITE(15409)); t24185; });
(void)({ Value t24187 = c2_18024->v; ({ const Value t24186 = ({ 0.0; undefined; }); set(t24187, NM(84), t24186, SITE(15410)); t24186; }); });
(void)({ const Value t24188 = S44_18020; ({ const Value t24189[] = {({ const Value t24190 = S44_18020; ({ Arr* t24191 = array(1); spread(t24191, ({ const Value t24192 = l_18027; ({ const Value t24193[] = {Value(function(w1617, "", 1, {}, 2))}; invoke(t24192, NM(16), SITE(15411), t24193, uint32_t(1)); }); })); const Value t24191r = invoke(t24190, NM(292), SITE(15412), t24191->a, uint32_t(t24191->n)); keep(t24191); t24191r; }); })}; invoke(t24188, NM(453), SITE(15413), t24189, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24194 = c2_18024->v; ({ const Value t24195[] = {Value((num(D11_18022) - 5.0)), get(G.Z_2173, NM(784), SITE(15414)), made(SHAPE(282), {Value(true)})}; invoke(t24194, NM(1136), SITE(15415), t24195, uint32_t(3)); }); })});
(void)({ const Value t24196 = S44_18020; ({ const Value t24197[] = {TX(1424), Value((-14.0)), c2_18024->v}; invoke(t24196, NM(1122), SITE(15416), t24197, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24198 = c2_18024->v; ({ const Value t24199[] = {TX(1462), Value(2.0)}; invoke(t24198, NM(1140), SITE(15417), t24199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24200 = c2_18024->v; ({ const Value t24201[] = {TX(1136), Value(3.0)}; invoke(t24200, NM(1140), SITE(15418), t24201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24202 = c2_18024->v; ({ const Value t24203[] = {TX(1212), Value(2.0)}; invoke(t24202, NM(1140), SITE(15419), t24203, uint32_t(2)); }); })});
(void)({ const Value t24204 = S44_18020; ({ const Value t24205[] = {TX(1523), Value((-14.0)), c2_18024->v}; invoke(t24204, NM(1122), SITE(15420), t24205, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24206 = c2_18024->v; ({ const Value t24207[] = {TX(1186), Value(4.0), made(SHAPE(182), {TX(635)})}; invoke(t24206, NM(1140), SITE(15421), t24207, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24208 = v_18023; ({ const Value t24209[] = {c2_18024->v}; invoke(t24208, NM(1147), SITE(15422), t24209, uint32_t(1)); }); })});
(void)({ const Value t24210 = v_18023; invoke(t24210, NM(1148), SITE(15423), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24211 = S44_18020; ({ const Value t24212[] = {Value(0.8)}; invoke(t24211, NM(1079), SITE(15424), t24212, uint32_t(1)); }); })});
(void)({ const Value t24213[] = {S44_18020, TX(1518), v_18023, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2159, undefined, t24213, uint32_t(4)); });
(void)({ const Value t24214 = S44_18020; ({ const Value t24215[] = {TX(1188), Value((-10.0)), v_18023}; invoke(t24214, NM(1122), SITE(15425), t24215, uint32_t(3)); }); });
(void)({ const Value t24216 = v_18023; invoke(t24216, NM(1170), SITE(15426), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24217 = S44_18020; ({ const Value t24218[] = {Value(function(w1618, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_18025), 0)}, 2)), Value(40.0)}; invoke(t24217, NM(1151), SITE(15427), t24218, uint32_t(2)); }); })});
co_return undefined;
}
Value w1599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66715
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18255 = c[0]; 
Value g_18256 = ({ const Value t25909[] = {S44_18255}; call(G.truck_2165, undefined, t25909, uint32_t(1)); }); Value a2_18257 = ({ const Value t25910 = S44_18255; ({ const Value t25911[] = {TX(1138), TX(9)}; invoke(t25910, NM(1138), SITE(16593), t25911, uint32_t(2)); }); });
if (!truthy(g_18256)) {
{
(void)(co_await Each{({ const Value t25912 = a2_18257; ({ const Value t25913[] = {get(S44_18255, NM(7), SITE(16594)), get(G.Z_2173, NM(784), SITE(16595))}; invoke(t25912, NM(1136), SITE(16596), t25913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25914[] = {S44_18255, a2_18257, Value(14.0)}; call(G.idle_7541, undefined, t25914, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25915 = a2_18257; ({ const Value t25916[] = {Value(1.0)}; invoke(t25915, NM(143), SITE(16597), t25916, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25918 = listOf(({ const Value t25917[] = {S44_18255, g_18256}; call(G.ends_2166, undefined, t25917, uint32_t(2)); })); Value b_18258 = element(t25918, 0.0); Value f3_18259 = element(t25918, 1.0);
for (Walk t25919(listed({Value(0.82), Value(0.4), Value(0.18)})); t25919.next();) { Value u_18260 = t25919.now();
{
(void)(co_await Each{({ const Value t25920 = a2_18257; ({ const Value t25921[] = {add(b_18258, Value(((num(f3_18259) - num(b_18258)) * num(u_18260)))), Value(21.0)}; invoke(t25920, NM(1136), SITE(16598), t25921, uint32_t(2)); }); })});
(void)({ const double t25924 = (truthy(({ const Value t25922 = S44_18255; ({ const Value t25923[] = {Value(0.5)}; invoke(t25922, NM(124), SITE(16599), t25923, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18257, NM(370), Value(t25924), SITE(16600)); t25924; });
(void)(co_await Each{({ const Value t25925 = a2_18257; ({ const Value t25926[] = {TX(1215), Value(1.6)}; invoke(t25925, NM(1140), SITE(16601), t25926, uint32_t(2)); }); })});
(void)({ const Value t25927 = S44_18255; ({ const Value t25928[] = {TX(1441), Value((-24.0)), a2_18257, Value(0.1)}; invoke(t25927, NM(1122), SITE(16602), t25928, uint32_t(4)); }); });
if (truthy(({ const Value t25929 = S44_18255; ({ const Value t25930[] = {Value(0.5)}; invoke(t25929, NM(124), SITE(16603), t25930, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25931 = a2_18257; ({ const Value t25932[] = {TX(1238), Value(2.4)}; invoke(t25931, NM(1140), SITE(16604), t25932, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25933 = a2_18257; ({ const Value t25934[] = {TX(1212), Value(2.0)}; invoke(t25933, NM(1140), SITE(16605), t25934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25935 = a2_18257; ({ const Value t25936[] = {Value(1.0)}; invoke(t25935, NM(143), SITE(16606), t25936, uint32_t(1)); }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66996
Value w1743(const Call& c) { (void)c;     Value q2_18362 = c[0]; 
return Value(({ const bool t26545 = true; set(q2_18362, NM(1144), Value(t26545), SITE(16993)); t26545; }));
}
// function 67610
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18582 = c[0]; 
Value a2_18583 = ({ const Value t27948 = S44_18582; ({ const Value t27949[] = {({ const Value t27950 = S44_18582; ({ const Value t27951[] = {TX(53), TX(1171), TX(1345)}; invoke(t27950, NM(1137), SITE(17890), t27951, uint32_t(3)); }); }), TX(13)}; invoke(t27948, NM(1138), SITE(17891), t27949, uint32_t(2)); }); });
(void)({ const Value t27952 = TX(1439); set(a2_18583, NM(84), t27952, SITE(17892)); t27952; });
(void)(co_await Each{({ const Value t27953 = a2_18583; ({ const Value t27954[] = {Value((num(get(S44_18582, NM(7), SITE(17893))) - 1.4)), get(S44_18582, NM(522), SITE(17894)), G.slow2_2167}; invoke(t27953, NM(1136), SITE(17895), t27954, uint32_t(3)); }); })});
{ double i_18585 = 0.0;
for (; (i_18585 < 3.0); (i_18585 = (i_18585 + 1.0))) {
{
(void)(co_await Each{({ const Value t27956 = a2_18583; ({ const Value t27957[] = {TX(1238), ({ const Value t27958 = S44_18582; ({ const Value t27959[] = {Value(3.0), Value(5.0)}; invoke(t27958, NM(126), SITE(17896), t27959, uint32_t(2)); }); })}; invoke(t27956, NM(1140), SITE(17897), t27957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27960 = a2_18583; ({ const Value t27961[] = {TX(1132), Value(2.4)}; invoke(t27960, NM(1140), SITE(17898), t27961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27962 = a2_18583; ({ const Value t27963[] = {({ Value t27966 = get(a2_18583, NM(7), SITE(17899)); add(t27966, ({ const Value t27964 = S44_18582; ({ const Value t27965[] = {Value(0.7), Value(1.2)}; invoke(t27964, NM(126), SITE(17900), t27965, uint32_t(2)); }); })); }), get(S44_18582, NM(522), SITE(17901)), G.slow2_2167}; invoke(t27962, NM(1136), SITE(17902), t27963, uint32_t(3)); }); })});
}
} }
Value b_18584 = ({ const Value t27967 = S44_18582; ({ const Value t27968[] = {TX(1402), TX(9)}; invoke(t27967, NM(1138), SITE(17903), t27968, uint32_t(2)); }); });
(void)({ const Value t27969 = ({ 0.0; undefined; }); set(b_18584, NM(84), t27969, SITE(17904)); t27969; });
(void)(co_await Each{({ const Value t27970 = b_18584; ({ const Value t27971[] = {add(get(a2_18583, NM(7), SITE(17905)), Value(1.1)), get(S44_18582, NM(522), SITE(17906)), G.slow2_2167}; invoke(t27970, NM(1136), SITE(17907), t27971, uint32_t(3)); }); })});
(void)({ const double t27972 = (-1.0); set(b_18584, NM(370), Value(t27972), SITE(17908)); t27972; });
(void)({ const double t27973 = 1.0; set(a2_18583, NM(370), Value(t27973), SITE(17909)); t27973; });
(void)(co_await Each{({ const Value t27974 = S44_18582; ({ const Value t27975[] = {({ const Value t27976 = a2_18583; ({ const Value t27977[] = {TX(1378), Value(4.0)}; invoke(t27976, NM(1140), SITE(17910), t27977, uint32_t(2)); }); }), ({ const Value t27978 = b_18584; ({ const Value t27979[] = {TX(117), Value(4.0)}; invoke(t27978, NM(1140), SITE(17911), t27979, uint32_t(2)); }); })}; invoke(t27974, NM(292), SITE(17912), t27975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27980 = b_18584; ({ const Value t27981[] = {TX(1239), Value(1.6)}; invoke(t27980, NM(1140), SITE(17913), t27981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27982 = S44_18582; ({ const Value t27983[] = {({ const Value t27984 = a2_18583; ({ const Value t27985[] = {Value(1.0), G.slow2_2167}; invoke(t27984, NM(143), SITE(17914), t27985, uint32_t(2)); }); }), ({ const Value t27986 = b_18584; ({ const Value t27987[] = {Value(1.0), G.slow2_2167}; invoke(t27986, NM(143), SITE(17915), t27987, uint32_t(2)); }); })}; invoke(t27982, NM(292), SITE(17916), t27983, uint32_t(2)); }); })});
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69160
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18746 = c[0]; 
Value l_18747 = ({ const Value t28932[] = {S44_18746, listed({TX(1402), TX(1171)}), Value(3.0)}; call(G.group5_2186, undefined, t28932, uint32_t(3)); }); Value m3_18748 = ({ const Value t28933 = S44_18746; ({ const Value t28934[] = {TX(1345), TX(13)}; invoke(t28933, NM(1138), SITE(18544), t28934, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28935 = S44_18746; ({ Arr* t28936 = array(2); t28936->push(({ const Value t28937 = m3_18748; ({ const Value t28938[] = {Value((num(get(S44_18746, NM(7), SITE(18545))) - 3.2)), get(S44_18746, NM(522), SITE(18546)), G.slow3_2185}; invoke(t28937, NM(1136), SITE(18547), t28938, uint32_t(3)); }); })); spread(t28936, ({ const Value t28939 = l_18747; ({ const Value t28940[] = {Value(function(w1850, "", 2, {S44_18746}, 2))}; invoke(t28939, NM(16), SITE(18548), t28940, uint32_t(1)); }); })); const Value t28936r = invoke(t28935, NM(292), SITE(18549), t28936->a, uint32_t(t28936->n)); keep(t28936); t28936r; }); })});
(void)({ const double t28941 = 1.0; set(m3_18748, NM(370), Value(t28941), SITE(18550)); t28941; });
Value far8_18749 = ({ const Value t28942 = l_18747; ({ const Value t28943[] = {Value(function(w1851, "", 2, {S44_18746}, 2))}; invoke(t28942, NM(16), SITE(18551), t28943, uint32_t(1)); }); });
for (Walk t28944(far8_18749); t28944.next();) { const Value t28945 = listOf(t28944.now()); Value a2_18755 = element(t28945, 0.0); Value x_18756 = element(t28945, 1.0);
{
(void)(co_await Each{({ const Value t28946[] = {S44_18746, a2_18755, x_18756, Value(0.5)}; call(G.bound_7549, undefined, t28946, uint32_t(4)); })});
(void)({ const double t28947 = (-1.0); set(a2_18755, NM(370), Value(t28947), SITE(18552)); t28947; });
(void)(co_await Each{({ const Value t28948 = a2_18755; ({ const Value t28949[] = {TX(1239), Value(1.4)}; invoke(t28948, NM(1140), SITE(18553), t28949, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28950 = m3_18748; ({ const Value t28951[] = {TX(1431), Value(2.0)}; invoke(t28950, NM(1140), SITE(18554), t28951, uint32_t(2)); }); })});
const Value t28954 = listOf(element(({ const Value t28952 = far8_18749; ({ const Value t28953[] = {Value(function(w1852, "", 2, {}, 2))}; invoke(t28952, NM(78), SITE(18555), t28953, uint32_t(1)); }); }), 0.0)); Value w_18750 = element(t28954, 0.0);
(void)(co_await Each{({ const Value t28955 = S44_18746; ({ const Value t28956[] = {({ const Value t28957 = w_18750; ({ const Value t28958[] = {TX(286), Value(2.4)}; invoke(t28957, NM(1140), SITE(18556), t28958, uint32_t(2)); }); }), ({ const Value t28959 = m3_18748; ({ const Value t28960[] = {TX(1264), Value(2.0)}; invoke(t28959, NM(1140), SITE(18557), t28960, uint32_t(2)); }); })}; invoke(t28955, NM(292), SITE(18558), t28956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28961 = S44_18746; ({ Arr* t28962 = array(2); t28962->push(({ const Value t28963 = m3_18748; ({ const Value t28964[] = {Value(1.0), G.slow3_2185}; invoke(t28963, NM(143), SITE(18559), t28964, uint32_t(2)); }); })); spread(t28962, ({ const Value t28965 = l_18747; ({ const Value t28966[] = {Value(function(w1853, "", 1, {}, 2))}; invoke(t28965, NM(16), SITE(18560), t28966, uint32_t(1)); }); })); const Value t28962r = invoke(t28961, NM(292), SITE(18561), t28962->a, uint32_t(t28962->n)); keep(t28962); t28962r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose2 72695
Value f1963(Value g_19236, Value q2_19237, Value K2_19238) { Globals& G = *now_; 
Value T6_19239 = get(g_19236, NM(1204), SITE(19960)); Value B14_19240 = ({ const Value t30645 = ({ Value t30642; t30642 = ({ const Value t30643 = get(get(get(K2_19238, NM(515), SITE(19961)), NM(104), SITE(19962)), NM(1228), SITE(19963)); if (t30643.none()) goto L30641; element(t30643, get(q2_19237, NM(152), SITE(19964))); }); L30641: t30642; }); truthy(t30645) ? t30645 : ({ Value t30644 = G.BEASTS_1993; element(t30644, get(q2_19237, NM(152), SITE(19965))); }); }); Value wild3_19241 = ({ Value t30646 = G.WILD3_2252; element(t30646, get(q2_19237, NM(152), SITE(19966))); }); bool still13_19242 = (!truthy(get(q2_19237, NM(220), SITE(19967))) && !truthy(get(q2_19237, NM(1229), SITE(19968)))); Value sit2_19243 = ({ const Value t30649 = ({ const Value t30648 = ({ const Value t30647 = get(T6_19239, NM(363), SITE(19969)); !truthy(t30647) ? t30647 : Value(equal(get(q2_19237, NM(1230), SITE(19970)), TX(509))); }); !truthy(t30648) ? t30648 : Value(less(get(q2_19237, NM(1001), SITE(19971)), Value(0.6), 0)); }); !truthy(t30649) ? t30649 : Value(still13_19242); }); double r4_19244 = std::sin(({ double t30651 = ({ Value t30650 = get(K2_19238, NM(507), SITE(19972)); (num(t30650) * (0.13 + (0.1 * num(get(q2_19237, NM(1001), SITE(19973)))))); }); (t30651 + (num(get(q2_19237, NM(580), SITE(19974))) * 2.1)); })); Value hide_19245 = ({ Value t30653; t30653 = ({ const Value t30655 = ({ Value t30654 = G.HIDES_2267; element(t30654, get(q2_19237, NM(152), SITE(19975))); }); if (t30655.none()) goto L30652; element(t30655, std::floor(({ Value t30657 = get(q2_19237, NM(1001), SITE(19976)); (num(t30657) * num(lengthOf(({ Value t30656 = G.HIDES_2267; element(t30656, get(q2_19237, NM(152), SITE(19977))); }), SITE(19978)))); }))); }); L30652: t30653; }); double hop2_19246 = (truthy(({ const Value t30659 = get(q2_19237, NM(145), SITE(19981)); !truthy(t30659) ? t30659 : get(T6_19239, NM(1231), SITE(19982)); })) ? ({ Value t30658 = get(T6_19239, NM(1231), SITE(19979)); (num(t30658) * std::fabs(std::sin((num(get(q2_19237, NM(302), SITE(19980))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19240)) {
return null;
}
return made(SHAPE(373), {B14_19240, (truthy(sit2_19243) ? get(T6_19239, NM(363), SITE(19983)) : get(q2_19237, NM(152), SITE(19984))), made(SHAPE(374), {get(q2_19237, NM(370), SITE(19985)), (still13_19242 ? ({ 0.0; undefined; }) : (truthy(wild3_19241) ? get(q2_19237, NM(302), SITE(19986)) : Value(({ double t30662 = ((num(get(q2_19237, NM(302), SITE(19987))) * 2.0) * M_PI); (t30662 / num(({ const Value t30661 = ({ const Value t30660[] = {get(q2_19237, NM(152), SITE(19988)), Value((!!truthy(get(q2_19237, NM(563), SITE(19989))) && !!truthy(get(q2_19237, NM(220), SITE(19990))))), get(q2_19237, NM(111), SITE(19991))}; call(G.STRIDE_1946, undefined, t30660, uint32_t(3)); }); truthy(t30661) ? t30661 : Value((0.8 * num(get(B14_19240, NM(227), SITE(19992))))); }))); })))), ({ double t30663 = (num(get(g_19236, NM(126), SITE(19993))) * 31.0); add(Value(t30663), get(q2_19237, NM(580), SITE(19994))); }), Value((!!truthy(get(q2_19237, NM(563), SITE(19995))) && !!truthy(get(q2_19237, NM(220), SITE(19996))))), (truthy(({ const Value t30664 = wild3_19241; !truthy(t30664) ? t30664 : Value(hop2_19246); })) ? Value(hop2_19246) : ({ 0.0; undefined; })), Value((((still13_19242 && !equal(get(q2_19237, NM(1230), SITE(19997)), TX(1796))) && !truthy(get(g_19236, NM(1233), SITE(19998)))) ? (num(({ const Value t30665[] = {Value(r4_19244), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30665, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30666 = (num(get(K2_19238, NM(507), SITE(19999))) * 1.4); (t30666 + (num(get(q2_19237, NM(580), SITE(20000))) * 2.0)); })), get(q2_19237, NM(111), SITE(20001)), (equal(get(q2_19237, NM(152), SITE(20004)), TX(1613)) ? ({ Value t30668 = G.COATS3_2266; element(t30668, std::floor(({ Value t30667 = get(q2_19237, NM(1001), SITE(20002)); (num(t30667) * num(lengthOf(G.COATS3_2266, SITE(20003)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19237, NM(152), SITE(20006)), TX(1613)) ? Value(Jmod(num(get(q2_19237, NM(580), SITE(20005))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19237, NM(152), SITE(20008)), TX(1797)) ? Value((Jmod(num(get(q2_19237, NM(580), SITE(20007))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30670; t30670 = ({ const Value t30671 = hide_19245; if (t30671.none()) goto L30669; element(t30671, 0.0); }); L30669: t30670; }), ({ Value t30673; t30673 = ({ const Value t30674 = hide_19245; if (t30674.none()) goto L30672; element(t30674, 1.0); }); L30672: t30673; }), get(T6_19239, NM(1021), SITE(20009)), (equal(get(q2_19237, NM(152), SITE(20012)), TX(1607)) ? Value((truthy(({ const Value t30675 = get(q2_19237, NM(1229), SITE(20010)); truthy(t30675) ? t30675 : get(g_19236, NM(1233), SITE(20011)); })) ? 0.9 : (0.3 + (0.3 * r4_19244)))) : ({ 0.0; undefined; }))})});
}
// f3 73660
Value w1985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19623 = c.fn->held_()[0]; const double W9_19613 = num(c.fn->held_()[1]); const double e_19624 = num(c.fn->held_()[2]);  Value x_19625 = c[0]; Value y_19626 = c[1]; Value o_19627 = c[2]; 
(void)({ const Value t31349[] = {x_19625, y_19626, o_19627}; call(q2_19623, undefined, t31349, uint32_t(3)); });
(void)(G.A_2288 = Value(({ Value t31353 = G.A_2288; (num(t31353) * ({ Value t31352 = ({ const Value t31350[] = {Value(Jmin(num(x_19625), (W9_19613 - num(x_19625)))), Value(0.0), Value(e_19624)}; call(G.ease_267, undefined, t31350, uint32_t(3)); }); (num(t31352) * (1.0 - num(({ const Value t31351[] = {y_19626, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31351, uint32_t(3)); })))); })); })));
return undefined;
}
// unlike3 74766
Value f2007(Value k_20060, Value x_20061, Value id_20062, Value H7_20007) { 
Value a3_20063 = null; Value b_20064 = null;
for (Walk t32237(listed({get(H7_20007, NM(1298), SITE(20775)), get(H7_20007, NM(1299), SITE(20776))})); t32237.next();) { Value l_20065 = t32237.now();
for (Walk t32238(l_20065); t32238.next();) { Value q2_20066 = t32238.now();
{
if (equal(element(q2_20066, 1.0), id_20062)) {
continue;
}
if (less(element(q2_20066, 0.0), x_20061, 0)) {
{
if ((!truthy(a3_20063) || ({ Value t32239 = element(q2_20066, 0.0); less(t32239, element(a3_20063, 0.0), 1); }))) {
(void)(a3_20063 = q2_20066);
}
}
} else {
if ((!truthy(b_20064) || ({ Value t32240 = element(q2_20066, 0.0); less(t32240, element(b_20064, 0.0), 0); }))) {
(void)(b_20064 = q2_20066);
}
}
}
}
}
{ double e_20067 = 0.0;
for (; truthy(({ const bool t32247 = (e_20067 < 3.0); !t32247 ? Value(t32247) : ({ const Value t32246 = ({ const Value t32243 = a3_20063; !truthy(t32243) ? t32243 : Value(({ Value t32242 = element(a3_20063, 2.0); equal(t32242, k_20060); })); }); truthy(t32246) ? t32246 : ({ const Value t32245 = b_20064; !truthy(t32245) ? t32245 : Value(({ Value t32244 = element(b_20064, 2.0); equal(t32244, k_20060); })); }); }); })); (e_20067 = (e_20067 + 1.0))) {
(void)(k_20060 = Value(Jmod(num(add(k_20060, Value(1.0))), 4.0)));
} }
return k_20060;
}
// h4 74990
Value f2022(double q3_20311, Value H7_20278, Box* i_20300, Value z_20277) { Globals& G = *now_; 
return ({ const Value t32578[] = {get(H7_20278, NM(516), SITE(21076)), Value((3400.0 + q3_20311)), i_20300->v, z_20277}; call(G.hash_268, undefined, t32578, uint32_t(4)); });
}
// valley2 75010
Value f2023(Value K2_20316, Value H7_20317, Value a2_20318, Value was_20319, Value z_20320) { Globals& G = *now_; 
if ((less(z_20320, Value(480.0), 0) || less(was_20319, Value(16000.0), 1))) {
return undefined;
}
const Value t32579 = K2_20316; needObject(t32579); Value c2_20321 = get(t32579, NM(186), SITE(21077)); Value css12_20322 = get(t32579, NM(479), SITE(21078)); Value mixc18_20323 = get(t32579, NM(480), SITE(21079)); Value L5_20324 = get(t32579, NM(207), SITE(21080)); Value box11_20325 = get(t32579, NM(488), SITE(21081)); Value right2_20326 = get(t32579, NM(526), SITE(21082)); Value s2_20327 = get(t32579, NM(103), SITE(21083)); Value PX_20328 = get(t32579, NM(523), SITE(21084)); Value PY_20329 = get(t32579, NM(524), SITE(21085)); Value f3_20330 = get(t32579, NM(116), SITE(21086)); Value dz_20331 = get(t32579, NM(517), SITE(21087)); Value world_20332 = get(t32579, NM(515), SITE(21088)); Value land2_20333 = get(t32579, NM(104), SITE(21089)); Value here3_20334 = get(t32579, NM(504), SITE(21090)); Value bot_20335 = get(t32579, NM(521), SITE(21091)); double zz_20336 = std::sqrt((num(was_20319) * num(z_20320))); double m3_20337 = (num(f3_20330) / num(add(Value(zz_20336), dz_20331))); double G23_20338 = 2600.0; Value eye5_20339 = ({ const Value t32580 = get(K2_20316, NM(868), SITE(21092)); !t32580.none() ? t32580 : get(here3_20334, NM(42), SITE(21093)); }); Value x02_20340 = ({ const Value t32581[] = {s2_20327, Value(zz_20336)}; call(PX_20328, undefined, t32581, uint32_t(2)); });

Value P15_20343 = Value(array());
double y02_20344 = 1000000000.0; double y12_20345 = (-1000000000.0);
{ double x_20360 = (num(get(box11_20325, NM(7), SITE(21094))) - 20.0);
for (; ({ double t32583 = x_20360; less(Value(t32583), add(right2_20326, Value(40.0)), 2); }); (void)(x_20360 = (x_20360 + 20.0))) {
{
Value X_20361 = add(s2_20327, Value(((x_20360 - num(x02_20340)) / m3_20337))); Value y_20362 = ({ const Value t32584[] = {Value(({ double t32586 = f2025(X_20361, G23_20338, zz_20336, H7_20317, z_20320, eye5_20339, land2_20333); (t32586 + ((2.2 + (zz_20336 * 0.0006)) * num(({ const Value t32585[] = {get(H7_20317, NM(516), SITE(21095)), Value(3451.0), Value((num(X_20361) / 170.0)), z_20320}; call(G.noise_269, undefined, t32585, uint32_t(4)); })))); })), Value(zz_20336)}; call(PY_20329, undefined, t32584, uint32_t(2)); });
(void)({ const Value t32587 = P15_20343; ({ const Value t32588[] = {Value(x_20360), y_20362}; invoke(t32587, NM(2), SITE(21096), t32588, uint32_t(2)); }); });
(void)(y02_20344 = Jmin(y02_20344, num(y_20362)));
(void)(y12_20345 = Jmax(y12_20345, num(y_20362)));
}
} }
if (({ double t32590 = y02_20344; less(Value(t32590), ({ const Value t32589 = bot_20335; !t32589.none() ? t32589 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20346 = ({ const Value t32591[] = {({ const Value t32592[] = {get(L5_20324, NM(506), SITE(21097)), get(L5_20324, NM(57), SITE(21098)), Value(0.3)}; call(mixc18_20323, undefined, t32592, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20324, NM(502), SITE(21099))))))}; call(mixc18_20323, undefined, t32591, uint32_t(3)); }); double soft9_20347 = Jmax(3.0, (16.0 * m3_20337)); Value g_20348 = ({ const Value t32593 = c2_20321; ({ const Value t32594[] = {Value(0.0), Value(y02_20344), Value(0.0), Value((y12_20345 + soft9_20347))}; invoke(t32593, NM(301), SITE(21100), t32594, uint32_t(4)); }); }); double k_20349 = ({ double t32598 = (0.9 * num(({ const Value t32595[] = {a2_20318, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32595, uint32_t(3)); }))); (t32598 * (1.0 - num(({ const Value t32596[] = {({ const Value t32597 = get(here3_20334, NM(1255), SITE(21101)); truthy(t32597) ? t32597 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32596, uint32_t(3)); })))); });
(void)({ const Value t32599 = g_20348; ({ const Value t32600[] = {Value(0.0), ({ const Value t32601[] = {({ const Value t32602[] = {col_20346, element(({ const Value t32603 = L5_20324; ({ const Value t32604[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32603, NM(551), SITE(21102), t32604, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20323, undefined, t32602, uint32_t(3)); }), Value((0.55 * k_20349))}; call(css12_20322, undefined, t32601, uint32_t(2)); })}; invoke(t32599, NM(45), SITE(21103), t32600, uint32_t(2)); }); });
(void)({ const Value t32605 = g_20348; ({ const Value t32606[] = {Value(1.0), ({ const Value t32607[] = {col_20346, Value(k_20349)}; call(css12_20322, undefined, t32607, uint32_t(2)); })}; invoke(t32605, NM(45), SITE(21104), t32606, uint32_t(2)); }); });
(void)({ const Value t32608 = g_20348; set(c2_20321, NM(27), t32608, SITE(21105)); t32608; });
(void)({ const Value t32609 = c2_20321; invoke(t32609, NM(119), SITE(21106), nullptr, uint32_t(0)); });
(void)({ const Value t32610 = c2_20321; ({ const Value t32611[] = {element(P15_20343, 0.0), element(P15_20343, 1.0)}; invoke(t32610, NM(326), SITE(21107), t32611, uint32_t(2)); }); });
{ double i_20363 = 2.0;
for (; ({ double t32613 = i_20363; less(Value(t32613), lengthOf(P15_20343, SITE(21108)), 0); }); (void)(i_20363 = (i_20363 + 2.0))) {
(void)({ const Value t32614 = c2_20321; ({ const Value t32615[] = {element(P15_20343, i_20363), element(P15_20343, (i_20363 + 1.0))}; invoke(t32614, NM(276), SITE(21109), t32615, uint32_t(2)); }); });
} }
double foot8_20350 = ({ Value t32617 = ({ const Value t32616 = bot_20335; !t32616.none() ? t32616 : Value(1000000000.0); }); Jmin(num(t32617), ((y12_20345 + (90.0 * m3_20337)) + 12.0)); });
(void)({ const Value t32618 = c2_20321; ({ const Value t32619[] = {add(right2_20326, Value(40.0)), Value(foot8_20350)}; invoke(t32618, NM(276), SITE(21110), t32619, uint32_t(2)); }); });
(void)({ const Value t32620 = c2_20321; ({ const Value t32621[] = {Value((num(get(box11_20325, NM(7), SITE(21111))) - 20.0)), Value(foot8_20350)}; invoke(t32620, NM(276), SITE(21112), t32621, uint32_t(2)); }); });
(void)({ const Value t32622 = c2_20321; invoke(t32622, NM(277), SITE(21113), nullptr, uint32_t(0)); });
(void)({ const Value t32623 = c2_20321; invoke(t32623, NM(204), SITE(21114), nullptr, uint32_t(0)); });
return undefined;
}
// f3 75803
double f2037(double h4_20409, Value world_20404, double day17_20405, double el2_20406) { Globals& G = *now_; 
return (({ Value t32699 = get(get(({ const Value t32697 = world_20404; ({ const Value t32698[] = {Value(((day17_20405 * 24.0) + h4_20409))}; invoke(t32697, NM(544), SITE(21188), t32698, uint32_t(1)); }); }), NM(501), SITE(21189)), NM(547), SITE(21190)); (num(t32699) / G.RAD6_2358); }) - el2_20406);
}
// function 79605
Value w2124(const Call& c) { (void)c;   const Value c2_20909 = c.fn->held_()[0];  Value p_21026 = c[0]; Value x_21027 = c[1]; Value y_21028 = c[2]; Value k_21029 = c[3]; 
if (equal(get(p_21026, NM(152), SITE(21803)), TX(25))) {
(void)f2122(p_21026, x_21027, y_21028, k_21029, 1.0, c2_20909);
}
return undefined;
}
// function 80356
Value w2205(const Call& c) { (void)c;   const Value blind_21326 = c.fn->held_()[0];  Value q2_21433 = c[0]; Value i_21434 = c[1]; 
return ({ const bool t34654 = (f2200(q2_21433) && !f2198(q2_21433)); !t34654 ? Value(t34654) : element(blind_21326, i_21434); });
}
// function 82789
Value w2301(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22634 = truthy(c.fn->held_()[1]); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22636 = c[0]; Value on14_22637 = c[1]; 
const Value t37807 = l_22636; needObject(t37807); Value X_22638 = get(t37807, NM(481), SITE(24238)); Value a2_22639 = get(t37807, NM(60), SITE(24239)); Value b_22640 = get(t37807, NM(129), SITE(24240)); Value shops_22641 = get(t37807, NM(1534), SITE(24241));
if (!equal(get(l_22636, NM(517), SITE(24242)), dz_22171->v)) {
{
(void)({ const Value t37808 = dz_22171->v; set(l_22636, NM(517), t37808, SITE(24243)); t37808; });
(void)({ const Value t37810 = ({ const Value t37809 = null; set(l_22636, NM(1059), t37809, SITE(24244)); t37809; }); set(l_22636, NM(57), t37810, SITE(24245)); t37810; });
}
}
double zr_22642 = (close3_22634 ? (num(a2_22639) - 0.6) : (num(add(a2_22639, b_22640)) / 2.0)); double m3_22643 = (num(f3_22179->v) / num(add(Value(zr_22642), dz_22171->v))); Value x_22644 = f2590(X_22638, Value(zr_22642), carX_22189, s2_22181, f3_22179, dz_22171); double y_22645 = f2591(add(get(l_22636, NM(8), SITE(24246)), Value((close3_22634 ? 0.12 : 0.0))), Value(zr_22642), yh_22191, H0_22188, f3_22179, dz_22171); double tall2_22646 = Jmax(0.8, ((y_22645 - num(yh_22191->v)) / m3_22643)); Value T7_22647 = (close3_22634 ? ({ const Value t37812 = l_22636; Value t37811 = get(t37812, NM(1059), SITE(24247)); if (!truthy(t37811)) { t37811 = ({ double t37813 = (num(a2_22639) - 0.6); f943(a2_22639, b_22640, null, Value(t37813), num(dz_22171->v), get(l_22636, NM(1533), SITE(24249))); }); set(t37812, NM(1059), t37811, SITE(24248)); } t37811; }) : ({ const Value t37815 = l_22636; Value t37814 = get(t37815, NM(57), SITE(24250)); if (!truthy(t37814)) { t37814 = ({ double t37816 = (num(a2_22639) - 0.8); f943(a2_22639, b_22640, Value(t37816), shops_22641, num(dz_22171->v), get(l_22636, NM(1512), SITE(24252))); }); set(t37815, NM(57), t37814, SITE(24251)); } t37814; }));
if (!truthy(element(T7_22647, 0.0))) {
return undefined;
}
double e_22648 = (tall2_22646 * num(f3_22179->v)); double u0_22649 = (1.0 / num(add(Value(zr_22642), dz_22171->v))); double al_22650 = (num(get(c2_22158->v, NM(30), SITE(24253))) * num(on14_22637));
(void)({ const Value t37817 = c2_22158->v; invoke(t37817, NM(35), SITE(24254), nullptr, uint32_t(0)); });
(void)({ const Value t37818 = TX(396); set(c2_22158->v, NM(468), t37818, SITE(24255)); t37818; });
(void)({ const bool t37819 = true; set(c2_22158->v, NM(1263), Value(t37819), SITE(24256)); t37819; });
(void)({ const Value t37820 = c2_22158->v; ({ const Value t37821[] = {Value(1.0), get(l_22636, NM(145), SITE(24257)), Value(((num(x_22644) - num(carX_22189->v)) / (tall2_22646 * m3_22643))), Value(1.0), x_22644, Value(y_22645)}; invoke(t37820, NM(1536), SITE(24258), t37821, uint32_t(6)); }); });
for (Walk t37822(T7_22647); t37822.next();) { Value q2_22652 = t37822.now();
{
(void)({ Value t37824 = c2_22158->v; ({ const double t37823 = (al_22650 * num(get(q2_22652, NM(220), SITE(24259)))); set(t37824, NM(30), Value(t37823), SITE(24260)); t37823; }); });
(void)({ const Value t37825 = c2_22158->v; ({ const Value t37826[] = {get(q2_22652, NM(883), SITE(24261)), Value(((-num(get(q2_22652, NM(7), SITE(24262)))) * num(f3_22179->v))), Value((e_22648 * (num(get(q2_22652, NM(885), SITE(24263))) - u0_22649))), Value(((2.0 * num(get(q2_22652, NM(7), SITE(24264)))) * num(f3_22179->v))), Value((e_22648 * ({ Value t37827 = get(q2_22652, NM(884), SITE(24265)); (num(t37827) - num(get(q2_22652, NM(885), SITE(24266)))); })))}; invoke(t37825, NM(47), SITE(24267), t37826, uint32_t(5)); }); });
}
}
(void)({ const Value t37828 = c2_22158->v; invoke(t37828, NM(40), SITE(24268), nullptr, uint32_t(0)); });
if ((close3_22634 || !truthy(get(l_22636, NM(568), SITE(24269))))) {
return undefined;
}
double mf_22651 = (num(f3_22179->v) / num(add(shops_22641, dz_22171->v)));
(void)({ const Value t37829 = c2_22158->v; invoke(t37829, NM(35), SITE(24270), nullptr, uint32_t(0)); });
(void)({ const Value t37830 = TX(396); set(c2_22158->v, NM(468), t37830, SITE(24271)); t37830; });
(void)({ Value t37832 = c2_22158->v; ({ const double t37831 = (al_22650 * num(get(l_22636, NM(1502), SITE(24272)))); set(t37832, NM(30), Value(t37831), SITE(24273)); t37831; }); });
(void)({ const Value t37833 = c2_22158->v; ({ const Value t37834[] = {Value(1.0), get(l_22636, NM(145), SITE(24274)), Value(0.0), Value(1.0), f2590(X_22638, shops_22641, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(get(l_22636, NM(8), SITE(24275)), shops_22641, yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t37833, NM(1536), SITE(24276), t37834, uint32_t(6)); }); });
(void)({ const Value t37835 = c2_22158->v; ({ const Value t37836[] = {get(l_22636, NM(568), SITE(24277)), Value(((-G.APART3_1839) * mf_22651)), Value(((-G.TALL4_1841) * mf_22651)), Value(((2.0 * G.APART3_1839) * mf_22651)), Value((G.TALL4_1841 * mf_22651))}; invoke(t37835, NM(47), SITE(24278), t37836, uint32_t(5)); }); });
(void)({ const Value t37837 = c2_22158->v; invoke(t37837, NM(40), SITE(24279), nullptr, uint32_t(0)); });
return undefined;
}
// function 83698
Value w2350(const Call& c) { Globals& G = *now_; (void)c;   const double q0_23042 = num(c.fn->held_()[0]); const double w2_23043 = num(c.fn->held_()[1]); Box* e_23057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_23045 = num(c.fn->held_()[3]); const Value world_22160 = c.fn->held_()[4]; const Value zz_23041 = c.fn->held_()[5];  Value k2_23059 = c[0]; Value i_23060 = c[1]; 
double X_23061 = (num(add(Value(q0_23042), i_23060)) * w2_23043);
return Value((less(k2_23059, Value(0.0), 1) ? ({ double t38669 = ((num(k2_23059) * (truthy(e_23057->v) ? 0.66 : 1.0)) * tall2_23045); (t38669 * Jmax(0.0, ({ double t38668 = (2.1 + (1.5 * num(({ const Value t38666[] = {get(world_22160, NM(516), SITE(24655)), add(Value(780.0), e_23057->v), add(Value((X_23061 / 11.0)), zz_23041)}; call(G.noise_269, undefined, t38666, uint32_t(3)); })))); (t38668 + (0.9 * num(({ const Value t38667[] = {get(world_22160, NM(516), SITE(24656)), add(Value(782.0), e_23057->v), add(Value((X_23061 / 2.7)), zz_23041)}; call(G.noise_269, undefined, t38667, uint32_t(3)); })))); }))); }) : 0.0));
}
// T7 83763
Value f2357(double i_23106, Box* B14_22327, Box* Y_22326, Value RIM3_22330, Value cap6_23103, Box* RG_22172, Box* ra_22211, Box* rb_22212, Value world_22160, double n3_23091, double i0_23094) { Globals& G = *now_; 
return ({ Value t38782 = ({ const Value t38770[] = {element(B14_22327->v, i_23106), element(Y_22326->v, i_23106), ({ const Value t38771[] = {element(RIM3_22330, i_23106), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38771, uint32_t(3)); })}; call(G.mix3_265, undefined, t38770, uint32_t(3)); }); add(t38782, Value(({ Value t38781 = ({ const Value t38772[] = {element(RIM3_22330, i_23106), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38772, uint32_t(3)); }); (num(t38781) * ({ Value t38780 = add(cap6_23103, Value(({ double t38778 = ({ Value t38773 = element(B14_22327->v, i_23106); (num(t38773) - num(element(Y_22326->v, i_23106))); }); (t38778 * num(({ Value t38777 = ({ const Value t38775 = ({ const Value t38774 = get(element(RG_22172->v, ra_22211->v), NM(1542), SITE(24694)); truthy(t38774) ? t38774 : get(element(RG_22172->v, rb_22212->v), NM(1542), SITE(24695)); }); truthy(t38775) ? t38775 : Value(0.16); }); add(t38777, Value((0.12 * num(({ const Value t38776[] = {get(world_22160, NM(516), SITE(24696)), Value((742.0 + n3_23091)), Value(((i0_23094 + i_23106) / 5.0))}; call(G.noise_269, undefined, t38776, uint32_t(3)); }))))); }))); }))); Jmin(num(t38780), ({ Value t38779 = element(B14_22327->v, i_23106); (num(t38779) - num(element(Y_22326->v, i_23106))); })); })); }))); });
}
// function 83933
Value w2379(const Call& c) { (void)c;   const Value world_22160 = c.fn->held_()[0]; const Value x12_23247 = c.fn->held_()[1]; const double yj_23250 = num(c.fn->held_()[2]); const double m3_23232 = num(c.fn->held_()[3]); Box* i_23236 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23225 = num(c.fn->held_()[5]); const Value z_23226 = c.fn->held_()[6]; const double X_23237 = num(c.fn->held_()[7]); const bool awake_23245 = truthy(c.fn->held_()[8]); const double on14_23244 = num(c.fn->held_()[9]); const Value r4_23238 = c.fn->held_()[10]; const double p_23239 = num(c.fn->held_()[11]);  Value K2_23257 = c[0]; 
return ({ const Value t39088 = get(world_22160, NM(104), SITE(24850)); ({ const Value t39089[] = {K2_23257, x12_23247, Value((yj_23250 + 1.5)), Value(m3_23232), made(SHAPE(467), {i_23236->v, Value(n3_23225), z_23226, Value(X_23237), Value((awake_23245 ? on14_23244 : 0.0)), Value(less(r4_23238, Value((p_23239 * 0.5)), 0))})}; invoke(t39088, NM(1545), SITE(24851), t39089, uint32_t(5)); }); });
}
// function 84202
Value w2401(const Call& c) { (void)c;      
return made(SHAPE(411), {({ const Value t39615 = ({ const Value t39614[] = {Value(512.0)}; construct(global(NM(1411), SITE(25187)), t39614, uint32_t(1)); }); ({ const Value t39616[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39615, NM(204), SITE(25188), t39616, uint32_t(1)); }); }), Value(array())});
}
// function 84370
Value w2412(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39735 = c2_22158->v; invoke(t39735, NM(204), SITE(25265), nullptr, uint32_t(0)); });
}
// function 86770
Value w2588(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22160 = c.fn->held_()[1]; const Value q2_24587 = c.fn->held_()[2]; const Value A4_24729 = c.fn->held_()[3]; const Value B15_24730 = c.fn->held_()[4]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24608 = num(c.fn->held_()[6]); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24609 = num(c.fn->held_()[8]); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24763 = c[0]; Value i_24764 = c[1]; 
return ({ const Value t43235 = c2_22158->v; const Value t43236 = element(t43235, (truthy(({ const Value t43237 = i_24764; !truthy(t43237) ? t43237 : Value((f2584(X_24763, world_22160, q2_24587, A4_24729, B15_24730) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43238 = array(1); spread(t43238, f2585(X_24763, Value(f2584(X_24763, world_22160, q2_24587, A4_24729, B15_24730)), PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); const Value t43238r = call(t43236, t43235, t43238->a, uint32_t(t43238->n)); keep(t43238); t43238r; }); });
}
// seaAt 82329
bool f2629(Value X_24871, Box* land2_22176, Value world_22160, Box* RG_22172) { 
if (f2628(X_24871, world_22160, RG_22172)) {
return true;
}
for (Walk t43347(({ const Value t43352 = ({ Value t43350; t43350 = ({ const Value t43351 = get(land2_22176->v, NM(1473), SITE(27374)); if (t43351.none()) goto L43349; get(t43351, NM(1429), SITE(27375)); }); L43349: t43350; }); truthy(t43352) ? t43352 : Value(array()); })); t43347.next();) { const Value t43348 = listOf(t43347.now()); Value a2_24872 = element(t43348, 0.0); Value b_24873 = element(t43348, 1.0);
if ((less(X_24871, a2_24872, 3) && less(X_24871, b_24873, 2))) {
return true;
}
}
return false;
}
Value w2629(const Call& c) { (void)c; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22160 = c.fn->held_()[1]; Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2629(c[0], land2_22176, world_22160, RG_22172)); }
// function 82871
Value w2654(const Call& c) { (void)c;   Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22160 = c.fn->held_()[1]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22159 = c.fn->held_()[4]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24993 = c[0]; 
Value X_24994 = ({ Value t43552 = get(i_24993, NM(103), SITE(27528)); f2590(t43552, get(i_24993, NM(522), SITE(27529)), carX_22189, s2_22181, f3_22179, dz_22171); }); double far8_24995 = Jmax(260.0, ({ double t43557 = (num(add(Value(150.0), ({ const Value t43556 = ({ Value t43554; t43554 = ({ const Value t43555 = get(get(world_22160, NM(104), SITE(27530)), NM(1622), SITE(27531)); if (t43555.none()) goto L43553; element(t43555, get(i_24993, NM(603), SITE(27532))); }); L43553: t43554; }); truthy(t43556) ? t43556 : Value(0.0); }))) * num(f3_22179->v)); (t43557 / num(add(get(i_24993, NM(522), SITE(27533)), dz_22171->v))); }));
return Value(((less(X_24994, Value((num(get(box11_22159, NM(7), SITE(27534))) - far8_24995)), 1) && less(X_24994, add(right2_22193->v, Value(far8_24995)), 0)) || ({ double t43562 = std::fabs((num(get(i_24993, NM(103), SITE(27535))) - num(s2_22181->v))); less(Value(t43562), (equal(get(i_24993, NM(603), SITE(27539)), TX(1992)) ? Value(3200.0) : ({ const Value t43561 = ({ Value t43559; t43559 = ({ const Value t43560 = get(get(world_22160, NM(104), SITE(27536)), NM(1622), SITE(27537)); if (t43560.none()) goto L43558; element(t43560, get(i_24993, NM(603), SITE(27538))); }); L43558: t43559; }); truthy(t43561) ? t43561 : Value(0.0); })), 0); })));
}
// land_2 85466
bool f2682(double i_25143, Value P15_22297, Value V5_22298) { 
return ((({ Value t43658 = element(P15_22297, i_25143); (num(t43658) - num(element(V5_22298, i_25143))); }) > (-0.3)) || less(element(V5_22298, i_25143), Value(1.0), 2));
}
// function 85619
Value w2691(const Call& c) { (void)c;   const Value RR__22398 = c.fn->held_()[0]; const Value st6_22161 = c.fn->held_()[1]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22159 = c.fn->held_()[10]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2166(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), RR__22398);
}
// function 92098
Value w2865(const Call& c) { (void)c;   const Value d_26300 = c.fn->held_()[0];  Value i_26304 = c[0]; 
return Value(less(element(d_26300, i_26304), Value(0.03), 1));
}
// function 92357
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26410 = num(c.fn->held_()[0]); const Value k_26404 = c.fn->held_()[1]; const Value W9_26402 = c.fn->held_()[2]; const Value H7_26403 = c.fn->held_()[3]; const Value tops2_26412 = c.fn->held_()[4];  Value K3_26452 = c[0]; Value P16_26453 = c[1]; 
return f2884(K3_26452, P16_26453, ({ const Value t46184[] = {K3_26452, Value(C7_26410)}; call(G.hue2_2934, undefined, t46184, uint32_t(2)); }), k_26404, W9_26402, H7_26403, tops2_26412);
}
// tiles3 92592
Value f2917(double a2_26604, double b_26605, double W9_26606, double h4_26607, double e_26608, Value P15_26591, Value t_26597) { 
(void)({ const Value t46598 = P15_26591; ({ const Value t46599[] = {listed({listed({Value((a2_26604 - 0.5)), Value(b_26605)}), listed({Value((a2_26604 + e_26608)), Value((b_26605 + h4_26607))}), listed({Value(((a2_26604 + W9_26606) - e_26608)), Value((b_26605 + h4_26607))}), listed({Value(((a2_26604 + W9_26606) + 0.5)), Value(b_26605)})}), ({ const Value t46600 = P15_26591; ({ const Value t46601[] = {t_26597}; invoke(t46600, NM(491), SITE(29490), t46601, uint32_t(1)); }); })}; invoke(t46598, NM(487), SITE(29491), t46599, uint32_t(2)); }); });
if ((less(get(P15_26591, NM(302), SITE(29492)), Value(5.0), 1) && !truthy(get(P15_26591, NM(486), SITE(29493))))) {
(void)({ const Value t46602 = P15_26591; ({ const Value t46603[] = {({ const Value t46604 = global(NM(122), SITE(29494)); ({ const Value t46605[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2918, "", 2, {Value(a2_26604), Value(e_26608), Value(b_26605), Value(h4_26607), Value(W9_26606)}, 2))}; invoke(t46604, NM(123), SITE(29495), t46605, uint32_t(2)); }); }), ({ const Value t46606 = t_26597; ({ const Value t46607[] = {Value(function(w2919, "", 1, {}, 2))}; invoke(t46606, NM(16), SITE(29496), t46607, uint32_t(1)); }); }), Value(0.7)}; invoke(t46602, NM(210), SITE(29497), t46603, uint32_t(3)); }); });
}
return undefined;
}
// eyes 98860
Value f3010(Value K2_27277, Value q2_27278, Value T6_27279, double r4_27280, double h4_27281) { Globals& G = *now_; 
Value see3_27282 = ({ const Value t48051 = get(K2_27277, NM(207), SITE(30359)); ({ const Value t48052[] = {({ const Value t48053 = T6_27279; ({ const Value t48054[] = {Value(89.0)}; invoke(t48053, NM(61), SITE(30360), t48054, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t48051, NM(220), SITE(30361), t48052, uint32_t(4)); }); });
if (less(see3_27282, Value(0.01), 0)) {
return undefined;
}
{ double j_27283 = 0.0;
for (; (j_27283 < 2.0); (j_27283 = (j_27283 + 1.0))) {
{
Value P15_27284 = ({ const Value t48056[] = {K2_27277, ({ Value t48059 = get(q2_27278, NM(103), SITE(30362)); add(t48059, Value(((r4_27280 * (num(({ const Value t48057 = T6_27279; ({ const Value t48058[] = {Value((90.0 + j_27283))}; invoke(t48057, NM(61), SITE(30363), t48058, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27278, NM(522), SITE(30364))}; call(G.spot_3113, undefined, t48056, uint32_t(3)); });
if ((std::sin(({ double t48060 = (num(get(K2_27277, NM(507), SITE(30365))) * 0.7); (t48060 + (j_27283 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t48061(listed({Value(0.0), Value(0.14)})); t48061.next();) { Value a2_27285 = t48061.now();
{
(void)({ Value t48065 = get(K2_27277, NM(186), SITE(30367)); ({ const Value t48064 = ({ const Value t48062 = K2_27277; ({ const Value t48063[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27282)))}; invoke(t48062, NM(479), SITE(30366), t48063, uint32_t(2)); }); }); set(t48065, NM(27), t48064, SITE(30368)); t48064; }); });
(void)({ const Value t48066 = get(K2_27277, NM(186), SITE(30369)); ({ const Value t48067[] = {({ const Value t48068 = P15_27284; ({ const Value t48069[] = {a2_27285}; invoke(t48068, NM(481), SITE(30370), t48069, uint32_t(1)); }); }), ({ const Value t48070 = P15_27284; ({ const Value t48071[] = {Value(h4_27281)}; invoke(t48070, NM(485), SITE(30371), t48071, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t48066, NM(46), SITE(30372), t48067, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// dark5 99678
bool f3020(Value c2_27333) { 
return less(({ Value t48253 = ({ Value t48252 = element(c2_27333, 0.0); add(t48252, element(c2_27333, 1.0)); }); add(t48253, element(c2_27333, 2.0)); }), Value(470.0), 0);
}
// G23 99913
double f3050(double n3_27550, double a2_27551, Value world_27526) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48731[] = {get(world_27526, NM(516), SITE(30764)), Value((1821.0 + n3_27550)), Value((a2_27551 * 1.7))}; call(G.noise_269, undefined, t48731, uint32_t(3)); })));
}
// karst 101437
Value f3112(Value K2_27984, Value n3_27985, Value z_27986, Value i0_27987, Value N8_27988, Value x02_27989, Value dx_27990, Value SP_27991, Value Y_27992, bool isles2_27993, Value stacks2_27994) { Globals& G = *now_; 
const Value t49537 = listOf((truthy(stacks2_27994) ? element(G.STACKS_3234, z_27986) : element(G.KARST_3232, z_27986))); Value G23_27995 = element(t49537, 0.0); Value p_27996 = element(t49537, 1.0); Value lo_27997 = element(t49537, 2.0); Value hi_27998 = element(t49537, 3.0); Value sd_27999 = get(get(K2_27984, NM(515), SITE(31277)), NM(516), SITE(31278)); double m3_28000 = ({ Value t49538 = get(K2_27984, NM(116), SITE(31279)); (num(t49538) / num(add(z_27986, get(K2_27984, NM(517), SITE(31280))))); }); Value sun_28001 = ({ const Value t49539[] = {K2_27984}; call(G.sunSide_1027, undefined, t49539, uint32_t(1)); }); Value l_28002 = Value(array());
{ Box* i_28003 = box(Value((std::floor(((num(i0_27987) * num(dx_27990)) / num(G23_27995))) - 1.0)));
for (bool t49540 = false;; t49540 = true) { if (t49540) { i_28003 = box(i_28003->v); (i_28003->v = Value((num(i_28003->v) + 1.0)));
 } if (!({ Value t49541 = i_28003->v; less(t49541, Value((std::ceil(((num(add(i0_27987, N8_27988)) * num(dx_27990)) / num(G23_27995))) + 1.0)), 2); })) break;
{
Value r4_28004 = Value(function(w3113, "r4", 1, {sd_27999, n3_27985, Value(reinterpret_cast<uint64_t>(i_28003), 0)}, 2)); double X_28005 = (num(({ Value t49542 = add(i_28003->v, Value(0.1)); add(t49542, Value((0.8 * num(f3113(Value(1.0), sd_27999, n3_27985, i_28003))))); })) * num(G23_27995)); Value a2_28006 = ({ const Value t49543 = get(K2_27984, NM(515), SITE(31281)); ({ const Value t49544[] = {Value(X_28005), Value(function(w3114, "", 1, {stacks2_27994, Value(isles2_27993)}, 2))}; invoke(t49543, NM(267), SITE(31282), t49544, uint32_t(2)); }); });
if (((less(f3113(Value(0.0), sd_27999, n3_27985, i_28003), p_27996, 1) || less(a2_28006, Value((truthy(stacks2_27994) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27994) ? less(({ const Value t49545[] = {sd_27999, Value(1911.0), add(Value((X_28005 / 2100.0)), z_27986)}; call(G.noise_269, undefined, t49545, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49546[] = {sd_27999, Value(X_28005), (isles2_27993 ? Value(0.62) : a2_28006)}; call(G.towering_3233, undefined, t49546, uint32_t(3)); }))))) {
continue;
}
double h4_28007 = ((num(({ const Value t49547[] = {lo_27997, hi_27998, Value(Jpow(num(f3113(Value(3.0), sd_27999, n3_27985, i_28003)), 1.5))}; call(G.mix3_265, undefined, t49547, uint32_t(3)); })) * m3_28000) * (isles2_27993 ? 0.8 : 1.0)); Value x_28008 = ({ const Value t49548 = K2_27984; ({ const Value t49549[] = {Value(X_28005), z_27986}; invoke(t49548, NM(523), SITE(31283), t49549, uint32_t(2)); }); }); Value y_28009 = (isles2_27993 ? add(({ const Value t49550 = K2_27984; ({ const Value t49551[] = {Value(0.0), z_27986}; invoke(t49550, NM(524), SITE(31284), t49551, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27992, ({ const Value t49552[] = {Value(Jround(((num(x_28008) - num(x02_27989)) / num(SP_27991)))), Value(0.0), Value((num(N8_27988) - 1.0))}; call(G.clamp4_264, undefined, t49552, uint32_t(3)); })), Value(1.6)));
if ((less(x_28008, Value((num(get(get(K2_27984, NM(488), SITE(31285)), NM(7), SITE(31286))) - (h4_28007 * 1.5))), 0) || less(x_28008, add(get(K2_27984, NM(526), SITE(31287)), Value((h4_28007 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49553 = l_28002; ({ const Value t49554[] = {listed({x_28008, y_28009, Value(h4_28007), i_28003->v, r4_28004})}; invoke(t49553, NM(2), SITE(31288), t49554, uint32_t(1)); }); });
if (less(f3113(Value(6.0), sd_27999, n3_27985, i_28003), Value(0.5), 0)) {
(void)({ const Value t49555 = l_28002; ({ const Value t49556[] = {listed({add(x_28008, Value(({ double t49557 = (h4_28007 * (less(f3113(Value(7.0), sd_27999, n3_27985, i_28003), Value(0.5), 0) ? (-1.0) : 1.0)); (t49557 * (0.5 + (0.3 * num(f3113(Value(8.0), sd_27999, n3_27985, i_28003))))); }))), y_28009, Value((h4_28007 * (0.42 + (0.3 * num(f3113(Value(9.0), sd_27999, n3_27985, i_28003)))))), add(i_28003->v, Value(5000.0)), r4_28004})}; invoke(t49555, NM(2), SITE(31289), t49556, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49558 = l_28002; ({ const Value t49559[] = {Value(function(w3115, "", 2, {}, 2))}; invoke(t49558, NM(78), SITE(31290), t49559, uint32_t(1)); }); });
for (Walk t49560(l_28002); t49560.next();) { const Value t49561 = listOf(t49560.now()); Value x_28014 = element(t49561, 0.0); Value y_28015 = element(t49561, 1.0); Value h4_28016 = element(t49561, 2.0); Value i_28017 = element(t49561, 3.0); Value r4_28018 = element(t49561, 4.0);
{
(void)({ double t49564 = (num(h4_28016) * num(({ const Value t49562[] = {Value(0.55), Value(1.25), ({ const Value t49563[] = {i_28017, Value(4.0)}; call(G.hash_268, undefined, t49563, uint32_t(2)); })}; call(G.mix3_265, undefined, t49562, uint32_t(3)); }))); f3105(K2_27984, x_28014, y_28015, t49564, h4_28016, made(SHAPE(530), {add(Value((num(i_28017) * 31.0)), n3_27985), z_27986, sun_28001, Value(isles2_27993)})); });
if (isles2_27993) {
{
(void)({ Value t49570 = get(K2_27984, NM(186), SITE(31297)); ({ const Value t49569 = ({ const Value t49565 = K2_27984; ({ const Value t49566[] = {({ const Value t49567 = K2_27984; ({ const Value t49568[] = {get(get(K2_27984, NM(207), SITE(31291)), NM(49), SITE(31292)), G.WHITE14_3186, Value((0.5 * num(get(get(K2_27984, NM(207), SITE(31293)), NM(502), SITE(31294)))))}; invoke(t49567, NM(480), SITE(31295), t49568, uint32_t(3)); }); }), Value(0.35)}; invoke(t49565, NM(479), SITE(31296), t49566, uint32_t(2)); }); }); set(t49570, NM(27), t49569, SITE(31298)); t49569; }); });
(void)({ const Value t49571 = get(K2_27984, NM(186), SITE(31299)); ({ const Value t49572[] = {Value((num(x_28014) - (num(h4_28016) * 0.5))), y_28015, h4_28016, Value(0.9)}; invoke(t49571, NM(46), SITE(31300), t49572, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// flush2 101539
Value f3121(Value run9_28098, Value i0_28022, Value dx_28025, Value sd_28040, Box* j_28091, Box* cell3_28101, Value d0_28041, Value G23_28042, double tk_28097, bool tea2_28038, Value world_28032) { Globals& G = *now_; 
if (less(lengthOf(run9_28098, SITE(31409)), Value(2.0), 1)) {
{
double X_28104 = (num(add(i0_28022, element(element(run9_28098, double(i32(num(lengthOf(run9_28098, SITE(31410)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_28025)); Value k_28105 = (f3117(X_28104, tea2_28038, world_28032) ? (less(({ const Value t49799[] = {sd_28040, Value(1953.0), Value(double(i32(num(j_28091->v)) >> (u32(2.0) & 31))), cell3_28101->v}; call(G.hash_268, undefined, t49799, uint32_t(4)); }), Value(0.3), 0) ? TX(1620) : TX(1292)) : element(f3094(add(d0_28041, Value(((({ double t49802 = (0.7 * num(({ const Value t49800[] = {sd_28040, Value(1969.0), Value(double(i32(num(j_28091->v)) >> (u32(2.0) & 31))), cell3_28101->v}; call(G.hash_268, undefined, t49800, uint32_t(4)); }))); (t49802 + (0.3 * num(({ const Value t49801[] = {sd_28040, Value(1970.0), j_28091->v, cell3_28101->v}; call(G.hash_268, undefined, t49801, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_28106 = ({ const Value t49803 = G23_28042; ({ const Value t49804[] = {k_28105}; invoke(t49803, NM(75), SITE(31411), t49804, uint32_t(1)); }); });
if (!truthy(l_28106)) {
(void)({ const Value t49805 = G23_28042; ({ const Value t49806[] = {k_28105, (l_28106 = Value(array()))}; invoke(t49805, NM(76), SITE(31412), t49806, uint32_t(2)); }); });
}
(void)({ const Value t49807 = l_28106; ({ const Value t49808[] = {listed({Value(tk_28097), ({ const Value t49809 = run9_28098; invoke(t49809, NM(74), SITE(31413), nullptr, uint32_t(0)); })})}; invoke(t49807, NM(2), SITE(31414), t49808, uint32_t(1)); }); });
}
}
(void)({ const double t49810 = 0.0; set(run9_28098, NM(82), Value(t49810), SITE(31415)); t49810; });
return undefined;
}
// house3 103375
Value f3170(Value K2_28520, Value P15_28521, Value r4_28522, Value mat5_28523, Value i_28524, double W9_28525, Value X_28526) { Globals& G = *now_; 
const Value t50665 = K2_28520; needObject(t50665); Value L5_28527 = get(t50665, NM(207), SITE(31940)); double fl_28528 = (1.0 + double(i32((Jpow(num(({ const Value t50666[] = {Value(1.0)}; call(r4_28522, undefined, t50666, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28529 = 3.5; double h4_28530 = 3.05; double top3_28531 = (H0_28529 + ((fl_28528 - 1.0) * h4_28530)); Value wall6_28532 = ({ const Value t50667[] = {({ Value t50669 = G.WASH_3244; element(t50669, double(i32((num(({ const Value t50668[] = {Value(2.0)}; call(r4_28522, undefined, t50668, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28523, undefined, t50667, uint32_t(1)); }); Value trim2_28533 = ({ const Value t50670[] = {({ Value t50672 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50672, double(i32((num(({ const Value t50671[] = {Value(3.0)}; call(r4_28522, undefined, t50671, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28523, undefined, t50670, uint32_t(1)); }); Value dark5_28534 = ({ const Value t50673[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28523, undefined, t50673, uint32_t(1)); }); bool big4_28535 = less(get(P15_28521, NM(302), SITE(31941)), Value(5.0), 1); double t_28536 = Jmod((Jmod(num(get(get(K2_28520, NM(268), SITE(31942)), NM(174), SITE(31943))), 24.0) + 24.0), 24.0); bool open11_28537 = ((t_28536 > (5.6 - (1.5 * num(({ const Value t50674[] = {Value(4.0)}; call(r4_28522, undefined, t50674, uint32_t(1)); }))))) && (t_28536 < (21.0 + (3.0 * num(({ const Value t50675[] = {Value(5.0)}; call(r4_28522, undefined, t50675, uint32_t(1)); })))))); Value col_28538 = ({ Value t50678 = G.NEON3_3191; element(t50678, ({ Value t50677 = G.COLS4_3192; element(t50677, double(i32((num(({ const Value t50676[] = {Value(6.0)}; call(r4_28522, undefined, t50676, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28539 = (W9_28525 + 0.03); double k5_28540 = double(i32((num(({ const Value t50679[] = {Value(26.0)}; call(r4_28522, undefined, t50679, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28528 == 1.0) && less(({ const Value t50680[] = {Value(7.0)}; call(r4_28522, undefined, t50680, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50681 = P15_28521; ({ const Value t50682[] = {Value(0.0), Value(0.0), Value(w_28539), Value(2.8), wall6_28532}; invoke(t50681, NM(488), SITE(31944), t50682, uint32_t(5)); }); });
(void)({ const Value t50683 = P15_28521; ({ const Value t50684[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28539 - 0.5)), Value(4.6)}), listed({Value((w_28539 + 0.2)), Value(2.6)})}), ({ const Value t50685[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28523, undefined, t50685, uint32_t(1)); })}; invoke(t50683, NM(487), SITE(31945), t50684, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50686 = P15_28521; ({ const Value t50687[] = {Value(0.0), Value(0.0), Value(w_28539), Value(top3_28531), wall6_28532}; invoke(t50686, NM(488), SITE(31946), t50687, uint32_t(5)); }); });
(void)({ const Value t50688 = P15_28521; ({ const Value t50689[] = {Value((-0.05)), Value((top3_28531 - 0.1)), Value((w_28539 + 0.1)), Value(0.55), trim2_28533}; invoke(t50688, NM(488), SITE(31947), t50689, uint32_t(5)); }); });
if (less(({ const Value t50690[] = {Value(8.0)}; call(r4_28522, undefined, t50690, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50691 = P15_28521; ({ const Value t50692[] = {Value((w_28539 * 0.55)), Value((top3_28531 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50693[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28523, undefined, t50693, uint32_t(1)); })}; invoke(t50691, NM(488), SITE(31948), t50692, uint32_t(5)); }); });
(void)({ const Value t50694 = P15_28521; ({ const Value t50695[] = {listed({listed({listed({Value((w_28539 * 0.6)), Value(top3_28531)}), listed({Value((w_28539 * 0.6)), Value((top3_28531 + 0.5))})}), listed({listed({Value(((w_28539 * 0.6) + 1.2)), Value(top3_28531)}), listed({Value(((w_28539 * 0.6) + 1.2)), Value((top3_28531 + 0.5))})})})}; invoke(t50694, NM(210), SITE(31949), t50695, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50696[] = {Value(8.0)}; call(r4_28522, undefined, t50696, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50697 = P15_28521; ({ const Value t50698[] = {listed({listed({Value(0.3), Value((top3_28531 + 0.4))}), listed({Value(0.3), Value((top3_28531 + 2.4))}), listed({Value((w_28539 - 0.4)), Value((top3_28531 + 2.7))}), listed({Value((w_28539 - 0.4)), Value((top3_28531 + 0.4))})}), ({ const Value t50699 = K2_28520; ({ const Value t50700[] = {({ const Value t50701 = K2_28520; ({ const Value t50702[] = {({ const Value t50703 = L5_28527; ({ const Value t50704[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50703, NM(193), SITE(31950), t50704, uint32_t(1)); }); }), get(L5_28527, NM(104), SITE(31951)), Value(0.3)}; invoke(t50701, NM(480), SITE(31952), t50702, uint32_t(3)); }); })}; invoke(t50699, NM(479), SITE(31953), t50700, uint32_t(1)); }); })}; invoke(t50697, NM(487), SITE(31954), t50698, uint32_t(2)); }); });
(void)({ const Value t50705 = P15_28521; ({ const Value t50706[] = {listed({listed({Value((-0.2)), Value((top3_28531 + 2.3))}), listed({Value((-0.2)), Value((top3_28531 + 2.5))}), listed({Value(w_28539), Value((top3_28531 + 2.9))}), listed({Value(w_28539), Value((top3_28531 + 2.7))})}), ({ const Value t50707[] = {({ Value t50709 = G.TIN3_3242; element(t50709, double(i32((num(({ const Value t50708[] = {Value(9.0)}; call(r4_28522, undefined, t50708, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28523, undefined, t50707, uint32_t(1)); })}; invoke(t50705, NM(487), SITE(31955), t50706, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50710 = P15_28521; ({ const Value t50711[] = {listed({listed({listed({Value(0.8), Value((top3_28531 + 0.4))}), listed({Value(0.8), Value((top3_28531 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28531 + 3.0))}), listed({Value(1.4), Value((top3_28531 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28531 + 2.6))}), listed({Value(1.3), Value((top3_28531 + 2.6))})})})}; invoke(t50710, NM(210), SITE(31956), t50711, uint32_t(1)); }); });
}
}
}
}
{ double e_28543 = 1.0;
for (; (e_28543 < fl_28528); (e_28543 = (e_28543 + 1.0))) {
{
double y_28544 = (H0_28529 + ((e_28543 - 1.0) * h4_28530)); Value k_28545 = ({ const Value t50713[] = {Value((20.0 + e_28543))}; call(r4_28522, undefined, t50713, uint32_t(1)); });
if (less(k_28545, Value(0.55), 0)) {
{
(void)({ const Value t50714 = P15_28521; ({ const Value t50715[] = {Value(0.7), Value((y_28544 + 0.15)), Value((w_28539 - 1.4)), Value(2.35), ({ const Value t50716[] = {K2_28520, ({ const Value t50717[] = {Value((30.0 + e_28543))}; call(r4_28522, undefined, t50717, uint32_t(1)); }), (less(({ const Value t50718[] = {Value((34.0 + e_28543))}; call(r4_28522, undefined, t50718, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3187)}; call(G.pane7_3195, undefined, t50716, uint32_t(3)); })}; invoke(t50714, NM(488), SITE(31957), t50715, uint32_t(5)); }); });
if (big4_28535) {
(void)({ const Value t50719 = P15_28521; ({ const Value t50720[] = {listed({listed({listed({Value((w_28539 / 2.0)), Value((y_28544 + 0.15))}), listed({Value((w_28539 / 2.0)), Value((y_28544 + 2.5))})})}), ({ const Value t50721 = K2_28520; ({ const Value t50722[] = {G.BLACK12_3188, Value(0.35)}; invoke(t50721, NM(479), SITE(31958), t50722, uint32_t(2)); }); }), Value(0.7)}; invoke(t50719, NM(210), SITE(31959), t50720, uint32_t(3)); }); });
}
(void)({ const Value t50723 = P15_28521; ({ const Value t50724[] = {Value((-0.12)), Value((y_28544 - 0.08)), Value((w_28539 + 0.24)), Value(0.2), trim2_28533}; invoke(t50723, NM(488), SITE(31960), t50724, uint32_t(5)); }); });
Value l_28546 = listed({listed({listed({Value(0.05), Value((y_28544 + 0.95))}), listed({Value((w_28539 - 0.05)), Value((y_28544 + 0.95))})})});
if (big4_28535) {
{ double q2_28547 = 0.0;
for (; (q2_28547 < 9.0); (q2_28547 = (q2_28547 + 1.0))) {
(void)({ const Value t50726 = l_28546; ({ const Value t50727[] = {listed({listed({Value((0.1 + ((q2_28547 * (w_28539 - 0.2)) / 8.0))), Value((y_28544 + 0.1))}), listed({Value((0.1 + ((q2_28547 * (w_28539 - 0.2)) / 8.0))), Value((y_28544 + 0.95))})})}; invoke(t50726, NM(2), SITE(31961), t50727, uint32_t(1)); }); });
} }
}
(void)({ const Value t50728 = P15_28521; ({ const Value t50729[] = {l_28546, (less(k_28545, Value(0.3), 0) ? trim2_28533 : dark5_28534), Value(0.8)}; invoke(t50728, NM(210), SITE(31962), t50729, uint32_t(3)); }); });
if (less(({ const Value t50730[] = {Value((40.0 + e_28543))}; call(r4_28522, undefined, t50730, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28548 = (0.8 + (2.4 * num(({ const Value t50731[] = {Value((44.0 + e_28543))}; call(r4_28522, undefined, t50731, uint32_t(1)); }))));
(void)({ const Value t50732 = P15_28521; ({ const Value t50733[] = {({ const Value t50734[] = {Value((e_28543 + (9.0 * k5_28540))), Value(x_28548), Value((y_28544 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t50734, uint32_t(7)); }), ({ const Value t50735[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28523, undefined, t50735, uint32_t(1)); }), Value(big4_28535)}; invoke(t50732, NM(487), SITE(31963), t50733, uint32_t(3)); }); });
(void)({ const Value t50736 = P15_28521; ({ const Value t50737[] = {Value((x_28548 - 0.42)), Value((y_28544 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50738[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28523, undefined, t50738, uint32_t(1)); }), Value(big4_28535)}; invoke(t50736, NM(488), SITE(31964), t50737, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50739 = P15_28521; ({ const Value t50740[] = {Value(0.8), Value((y_28544 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50741[] = {K2_28520, ({ const Value t50742[] = {Value((30.0 + e_28543))}; call(r4_28522, undefined, t50742, uint32_t(1)); })}; call(G.pane7_3195, undefined, t50741, uint32_t(2)); })}; invoke(t50739, NM(488), SITE(31965), t50740, uint32_t(5)); }); });
(void)({ const Value t50743 = P15_28521; ({ const Value t50744[] = {Value((w_28539 - 2.0)), Value((y_28544 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50745[] = {K2_28520, ({ const Value t50746[] = {Value((38.0 + e_28543))}; call(r4_28522, undefined, t50746, uint32_t(1)); })}; call(G.pane7_3195, undefined, t50745, uint32_t(2)); })}; invoke(t50743, NM(488), SITE(31966), t50744, uint32_t(5)); }); });
if (less(({ const Value t50747[] = {Value((48.0 + e_28543))}; call(r4_28522, undefined, t50747, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50748 = P15_28521; ({ const Value t50749[] = {Value(((w_28539 / 2.0) - 0.4)), Value((y_28544 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50750[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28523, undefined, t50750, uint32_t(1)); })}; invoke(t50748, NM(488), SITE(31967), t50749, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50751[] = {Value((52.0 + e_28543))}; call(r4_28522, undefined, t50751, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28549 = 0.0;
for (; (q2_28549 < 4.0); (q2_28549 = (q2_28549 + 1.0))) {
(void)({ const Value t50753 = P15_28521; ({ const Value t50754[] = {Value((1.0 + (q2_28549 * 0.7))), Value((y_28544 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50755[] = {({ Value t50756 = G.FRUIT3_3258; element(t50756, Jmod((k5_28540 + q2_28549), 5.0)); })}; call(mat5_28523, undefined, t50755, uint32_t(1)); }), Value(false)}; invoke(t50753, NM(488), SITE(31968), t50754, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28537) {
{
(void)({ const Value t50757 = P15_28521; ({ const Value t50758[] = {Value(0.25), Value(0.1), Value((w_28539 - 0.5)), Value(2.55), ({ const Value t50759 = K2_28520; ({ const Value t50760[] = {({ const Value t50761 = K2_28520; ({ const Value t50762[] = {({ const Value t50763 = L5_28527; ({ const Value t50764[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50763, NM(193), SITE(31969), t50764, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28527, NM(65), SITE(31970)))))}; invoke(t50761, NM(480), SITE(31971), t50762, uint32_t(3)); }); })}; invoke(t50759, NM(479), SITE(31972), t50760, uint32_t(1)); }); })}; invoke(t50757, NM(488), SITE(31973), t50758, uint32_t(5)); }); });
{ double q2_28550 = 0.0;
for (; (q2_28550 < 7.0); (q2_28550 = (q2_28550 + 1.0))) {
(void)({ const Value t50766 = P15_28521; ({ const Value t50767[] = {Value((0.45 + (q2_28550 * 0.62))), Value((0.1 + (less(({ const Value t50768[] = {Value(10.0)}; call(r4_28522, undefined, t50768, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28550) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50769[] = {i_28524, Value(q2_28550), Value(5.0)}; call(G.hash_268, undefined, t50769, uint32_t(3)); }))))), ({ const Value t50770[] = {({ Value t50771 = G.FRUIT3_3258; element(t50771, Jmod((k5_28540 + (q2_28550 * 3.0)), 5.0)); })}; call(mat5_28523, undefined, t50770, uint32_t(1)); }), Value(false)}; invoke(t50766, NM(488), SITE(31974), t50767, uint32_t(6)); }); });
} }
if (less(({ const Value t50772[] = {Value(11.0)}; call(r4_28522, undefined, t50772, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50773 = K2_28520; ({ const Value t50774[] = {add(X_28526, Value((w_28539 * 0.6))), Value(60.0), ({ Obj* t50775 = object(3); copyInto(t50775, ({ const Value t50776 = K2_28520; ({ const Value t50777[] = {i_28524}; invoke(t50776, NM(578), SITE(31975), t50777, uint32_t(1)); }); })); t50775->put(NM(361), (less(({ const Value t50778[] = {Value(12.0)}; call(r4_28522, undefined, t50778, uint32_t(1)); }), Value(0.4), 0) ? TX(1323) : TX(509))); t50775->put(NM(370), Value((less(({ const Value t50779[] = {Value(13.0)}; call(r4_28522, undefined, t50779, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50775}; })}; invoke(t50773, NM(579), SITE(31976), t50774, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50780 = P15_28521; ({ const Value t50781[] = {Value(0.25), Value(0.1), Value((w_28539 - 0.5)), Value(2.55), ({ const Value t50782[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28523, undefined, t50782, uint32_t(1)); })}; invoke(t50780, NM(488), SITE(31977), t50781, uint32_t(5)); }); });
if (big4_28535) {
(void)({ const Value t50783 = P15_28521; ({ const Value t50784[] = {({ const Value t50785 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50786[] = {Value(function(w3171, "", 1, {Value(w_28539)}, 2))}; invoke(t50785, NM(16), SITE(31978), t50786, uint32_t(1)); }); }), ({ const Value t50787 = K2_28520; ({ const Value t50788[] = {G.BLACK12_3188, Value(0.22)}; invoke(t50787, NM(479), SITE(31979), t50788, uint32_t(2)); }); }), Value(0.6)}; invoke(t50783, NM(210), SITE(31980), t50784, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50789[] = {K2_28520, P15_28521, Value((-0.1)), Value((w_28539 + 0.2)), Value(2.72), ({ const Value t50790[] = {({ Value t50792 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50792, double(i32((num(({ const Value t50791[] = {Value(14.0)}; call(r4_28522, undefined, t50791, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28523, undefined, t50790, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3260, undefined, t50789, uint32_t(7)); });
Value name_28541 = ({ const Value t50793[] = {K2_28520, X_28526, i_28524}; call(G.shopAt_3240, undefined, t50793, uint32_t(3)); });
if (less(({ const Value t50794[] = {Value(16.0)}; call(r4_28522, undefined, t50794, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28552 = double(i32((num(({ const Value t50795[] = {Value(17.0)}; call(r4_28522, undefined, t50795, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50796 = P15_28521; ({ const Value t50797[] = {Value(0.2), Value(3.02), Value((w_28539 - 0.4)), Value(0.72), ({ const Value t50798[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28552)}; call(mat5_28523, undefined, t50798, uint32_t(1)); })}; invoke(t50796, NM(488), SITE(31981), t50797, uint32_t(5)); }); });
if (less(({ const Value t50799[] = {Value(18.0)}; call(r4_28522, undefined, t50799, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50800[] = {K2_28520, P15_28521, name_28541, Value((w_28539 / 2.0)), Value(3.18), ({ const Value t50801[] = {name_28541, Value((w_28539 - 0.7)), Value(0.52)}; call(G.fitOf_1205, undefined, t50801, uint32_t(3)); }), ({ const Value t50802 = K2_28520; ({ const Value t50803[] = {((kb_28552 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28538, ({ const Value t50804[] = {get(L5_28527, NM(65), SITE(31982)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50804, uint32_t(3)); })}; invoke(t50802, NM(480), SITE(31983), t50803, uint32_t(3)); }); }), Value((open11_28537 ? 1.0 : 0.2))}; call(G.neonText2_3199, undefined, t50800, uint32_t(8)); });
} else {
(void)({ const Value t50805 = P15_28521; ({ const Value t50806[] = {name_28541, Value((w_28539 / 2.0)), Value(3.18), ({ const Value t50807[] = {name_28541, Value((w_28539 - 0.7)), Value(0.5)}; call(G.fitOf_1205, undefined, t50807, uint32_t(3)); }), ({ const Value t50808 = K2_28520; ({ const Value t50809[] = {({ const Value t50810 = K2_28520; ({ const Value t50811[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50812 = K2_28520; ({ const Value t50813[] = {G.WARM15_3187, G.WHITE14_3186, Value(0.4)}; invoke(t50812, NM(480), SITE(31984), t50813, uint32_t(3)); }); }), (open11_28537 ? get(L5_28527, NM(65), SITE(31985)) : Value(0.0))}; invoke(t50810, NM(480), SITE(31986), t50811, uint32_t(3)); }); }), Value(0.95)}; invoke(t50808, NM(479), SITE(31987), t50809, uint32_t(2)); }); })}; invoke(t50805, NM(39), SITE(31988), t50806, uint32_t(5)); }); });
}
}
}
Value TALL10_28542 = ({ const Value t50814[] = {get(K2_28520, NM(515), SITE(31989)), X_28526, TX(32)}; call(G.wordAt_1196, undefined, t50814, uint32_t(3)); });
if (truthy(({ const bool t50816 = ((fl_28528 > 2.0) && less(({ const Value t50815[] = {Value(19.0)}; call(r4_28522, undefined, t50815, uint32_t(1)); }), Value(0.42), 0)); !t50816 ? Value(t50816) : TALL10_28542; }))) {
{
Value T6_28553 = ({ const Value t50817[] = {TALL10_28542, i_28524}; call(G.pickOf_1198, undefined, t50817, uint32_t(2)); }); double n3_28554 = Jmin(num(lengthOf(T6_28553, SITE(31990))), 8.0); double sh4_28555 = 0.72; double y_28556 = (top3_28531 - 0.4); double on14_28557 = ((less(({ const Value t50818[] = {i_28524, Value(3.0)}; call(G.hash_268, undefined, t50818, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50819[] = {i_28524, Value(std::floor((num(get(K2_28520, NM(507), SITE(31991))) * 8.0)))}; call(G.hash_268, undefined, t50819, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50820 = P15_28521; ({ const Value t50821[] = {Value((w_28539 - 0.95)), Value(((y_28556 - (n3_28554 * sh4_28555)) - 0.3)), Value(0.95), Value(((n3_28554 * sh4_28555) + 0.5)), ({ const Value t50822[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28523, undefined, t50822, uint32_t(1)); })}; invoke(t50820, NM(488), SITE(31992), t50821, uint32_t(5)); }); });
{ double q2_28558 = 0.0;
for (; (q2_28558 < n3_28554); (q2_28558 = (q2_28558 + 1.0))) {
(void)({ const Value t50824[] = {K2_28520, P15_28521, ({ const Value t50825 = element(T6_28553, q2_28558); invoke(t50825, NM(1697), SITE(31993), nullptr, uint32_t(0)); }), Value((w_28539 - 0.48)), Value(((y_28556 - ((q2_28558 + 1.0) * sh4_28555)) + 0.12)), Value(0.66), col_28538, Value(on14_28557)}; call(G.neonText2_3199, undefined, t50824, uint32_t(8)); });
} }
(void)({ const Value t50826[] = {K2_28520, P15_28521, listed({listed({listed({Value((w_28539 - 0.95)), Value(((y_28556 - (n3_28554 * sh4_28555)) - 0.3))}), listed({Value((w_28539 - 0.95)), Value((y_28556 + 0.2))}), listed({Value(w_28539), Value((y_28556 + 0.2))}), listed({Value(w_28539), Value(((y_28556 - (n3_28554 * sh4_28555)) - 0.3))}), listed({Value((w_28539 - 0.95)), Value(((y_28556 - (n3_28554 * sh4_28555)) - 0.3))})})}), ({ Value t50829 = G.NEON3_3191; element(t50829, ({ Value t50828 = G.COLS4_3192; element(t50828, double(i32((num(({ const Value t50827[] = {Value(25.0)}; call(r4_28522, undefined, t50827, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28557)}; call(G.tube6_3198, undefined, t50826, uint32_t(6)); });
(void)({ const Value t50830[] = {K2_28520, ({ const Value t50831 = P15_28521; ({ const Value t50832[] = {Value((w_28539 - 0.5))}; invoke(t50831, NM(481), SITE(31994), t50832, uint32_t(1)); }); }), ({ const Value t50833 = P15_28521; ({ const Value t50834[] = {Value((y_28556 - ((n3_28554 * sh4_28555) / 2.0)))}; invoke(t50833, NM(485), SITE(31995), t50834, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28521, NM(302), SITE(31996))))), col_28538, Value(((0.3 * num(get(L5_28527, NM(65), SITE(31997)))) * on14_28557))}; call(G.glow3_3197, undefined, t50830, uint32_t(6)); });
}
}
return undefined;
}
// r4 109735
Value f3283(double n3_29571, Value sd_29556, Box* e_29559, Box* i_29564) { Globals& G = *now_; 
return ({ const Value t52996[] = {sd_29556, add(Value((1630.0 + (n3_29571 * 9.0))), e_29559->v), i_29564->v}; call(G.hash_268, undefined, t52996, uint32_t(3)); });
}
// at19 112474
Value f3374(Value X_30493, Value PY_30474, Value world_30480, double z_30481) { 
return add(({ const Value t54947[] = {({ const Value t54948 = world_30480; ({ const Value t54949[] = {X_30493}; invoke(t54948, NM(42), SITE(34205), t54949, uint32_t(1)); }); }), Value(z_30481)}; call(PY_30474, undefined, t54947, uint32_t(2)); }), Value(1.0));
}
// function 115458
Value w3400(const Call& c) { (void)c;   const Value q2_30678 = c.fn->held_()[0];  Value o_30731 = c[0]; 
return Value(((!truthy(get(o_30731, NM(757), SITE(34749))) && ({ Value t55758 = get(o_30731, NM(103), SITE(34750)); less(t55758, Value((num(get(q2_30678, NM(60), SITE(34751))) - 260.0)), 1); })) && ({ Value t55759 = get(o_30731, NM(103), SITE(34752)); less(t55759, add(get(q2_30678, NM(129), SITE(34753)), Value(260.0)), 0); })));
}
// who 116986
Value w3424(const Call& c) { (void)c;   const Value K2_30864 = c.fn->held_()[0]; const double X_30868 = num(c.fn->held_()[1]); const double z_30869 = num(c.fn->held_()[2]); const Value Q6_30865 = c.fn->held_()[3]; const Value i_30871 = c.fn->held_()[4];  Value k_30882 = c[0]; Value x_30883 = c[1]; Value t55913 = c[2]; if (t55913.undef()) t55913 = Value(object()); Value o_30884 = t55913; Value t55914 = c[3]; if (t55914.undef()) t55914 = Value(0.0); Value up6_30885 = t55914; Value t55915 = c[4]; if (t55915.undef()) t55915 = Value(0.0); Value dz_30886 = t55915; 
Value q2_30887 = ({ Obj* t55916 = object(3); copyInto(t55916, f3460(Value(f3421(k_30882, Q6_30865, i_30871)))); copyInto(t55916, o_30884); t55916->put(NM(80), Value(Jmod(f3421(k_30882, Q6_30865, i_30871), 97.0))); Value{t55916}; });
if ((({ Value t55917 = get(o_30884, NM(152), SITE(34877)); equal(t55917, ({ 0.0; undefined; })); }) && less(get(q2_30887, NM(152), SITE(34878)), Value(0.8), 0))) {
(void)({ const double t55918 = 0.94; set(q2_30887, NM(152), Value(t55918), SITE(34879)); t55918; });
}
(void)({ Value t55920 = add(Value(X_30868), x_30883); double t55921 = (num(add(Value(z_30869), dz_30886)) - 0.15); f3463(K2_30864, t55920, Value(t55921), q2_30887, (num(add(add(({ const Value t55919 = get(o_30884, NM(145), SITE(34880)); truthy(t55919) ? t55919 : Value(0.0); }), up6_30885), Value(0.3))) - 0.3)); });
return undefined;
}
// function 117194
Value w3449(const Call& c) { (void)c;   const Value c2_31046 = c.fn->held_()[0];   
return ({ const Value t56255 = c2_31046; invoke(t56255, NM(204), SITE(35111), nullptr, uint32_t(0)); });
}
// t 117744
Value f3515(Value q2_31430, Value K2_31422) { 
return ({ const Value t57146 = K2_31422; ({ const Value t57147[] = {({ const Value t57148 = K2_31422; ({ const Value t57149[] = {({ const Value t57150 = get(K2_31422, NM(207), SITE(35677)); ({ const Value t57151[] = {q2_31430}; invoke(t57150, NM(193), SITE(35678), t57151, uint32_t(1)); }); }), get(get(K2_31422, NM(207), SITE(35679)), NM(104), SITE(35680)), Value(0.1)}; invoke(t57148, NM(480), SITE(35681), t57149, uint32_t(3)); }); })}; invoke(t57146, NM(479), SITE(35682), t57147, uint32_t(1)); }); });
}
// function 123005
Value w3812(const Call& c) { (void)c;   const double mid6_33656 = num(c.fn->held_()[0]); const Value B14_33647 = c.fn->held_()[1]; const double G23_33628 = num(c.fn->held_()[2]);  Value q2_33659 = c[0]; 
return Value(({ double t62041 = std::fabs((mid6_33656 - num(get(q2_33659, NM(103), SITE(38642))))); (t62041 < (((num(({ const Value t62040 = ({ Value t62038; t62038 = element(({ const Value t62039 = element(B14_33647, get(q2_33659, NM(603), SITE(38643))); if (t62039.none()) goto L62037; get(t62039, NM(111), SITE(38644)); }), 0.0); L62037: t62038; }); truthy(t62040) ? t62040 : Value(14.0); })) / 2.0) + (G23_33628 / 2.0)) + 0.5)); }));
}
// function 123561
Value w3864(const Call& c) { (void)c;     Value v_34058 = c[0]; 
return Value((num(v_34058) * 0.68));
}
// function 123737
Value w3882(const Call& c) { (void)c;     Value v_34150 = c[0]; 
return Value((num(v_34150) * 0.8));
}
// function 124158
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34480 = c.fn->held_()[0];  Value X_34489 = c[0]; 
return ({ const Value t64138[] = {K2_34480, X_34489}; call(G.deckAt_4016, undefined, t64138, uint32_t(2)); });
}
// behindTown 124435
Value f3955(Value K2_34646) { Globals& G = *now_; 
if (truthy(({ const Value t64551[] = {K2_34646, listed({TX(2477)})}; call(G.looksAt_4032, undefined, t64551, uint32_t(2)); }))) {
(void)({ double t64552 = G.FZ_3979; Value t64553 = listed({TX(2477)}); f3808(K2_34646, t64552, 13.0, t64553, Value(function(w3956, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64554[] = {K2_34646, listed({TX(1782)})}; call(G.looksAt_4032, undefined, t64554, uint32_t(2)); }))) {
(void)({ double t64555 = G.FZ_3979; Value t64556 = listed({TX(1782)}); f3808(K2_34646, t64555, 9.4, t64556, Value(function(w3957, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64557[] = {K2_34646, listed({TX(573)})}; call(G.looksAt_4032, undefined, t64557, uint32_t(2)); }))) {
(void)({ double t64558 = G.FZ_3979; Value t64559 = listed({TX(573)}); f3808(K2_34646, t64558, 15.0, t64559, Value(function(w3959, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// templegate 124841
Value f3982(Value K2_34865, Value i_34866, Value T6_34867) { Globals& G = *now_; 
Value P15_34868 = ({ const Value t65230[] = {K2_34865, T6_34867}; call(G.at10_4034, undefined, t65230, uint32_t(2)); }); Value f3_34869 = ({ const Value t65231[] = {K2_34865}; call(G.near6_3193, undefined, t65231, uint32_t(1)); }); Value s2_34870 = get(i_34866, NM(516), SITE(40158));
(void)({ const Value t65232[] = {K2_34865, P15_34868, listed({listed({Value((-13.0)), Value(12.0), TX(2388)}), listed({Value(12.0), Value(14.0), TX(2388)}), listed({Value((-18.0)), Value(9.0), TX(2478)}), listed({Value(18.0), Value(12.0), TX(2388)}), listed({Value(9.0), Value(7.0), TX(2478)})}), s2_34870}; call(G.trees_4039, undefined, t65232, uint32_t(4)); });
for (Walk t65233(listed({Value((-1.0)), Value(1.0)})); t65233.next();) { Value d_34871 = t65233.now();
{
(void)({ const Value t65234 = P15_34868; ({ const Value t65235[] = {Value(((num(d_34871) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65236[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34869, undefined, t65236, uint32_t(1)); })}; invoke(t65234, NM(488), SITE(40159), t65235, uint32_t(5)); }); });
(void)({ const Value t65237 = P15_34868; ({ const Value t65238[] = {listed({listed({Value(((num(d_34871) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34871) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34871) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34871) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65239[] = {element(G.TILE5_4022, 1.0)}; call(f3_34869, undefined, t65239, uint32_t(1)); })}; invoke(t65237, NM(487), SITE(40160), t65238, uint32_t(2)); }); });
}
}
(void)({ double t65244 = (9.0 + (3.0 * num(({ const Value t65240 = T6_34867; ({ const Value t65241[] = {Value(1.0)}; invoke(t65240, NM(61), SITE(40161), t65241, uint32_t(1)); }); })))); f3942(K2_34865, P15_34868, 0.0, t65244, made(SHAPE(643), {s2_34870, ({ Value t65243 = listed({TX(2514), TX(2515), TX(2516)}); element(t65243, ({ const Value t65242[] = {s2_34870, Value(3.0)}; call(G.mod2_3980, undefined, t65242, uint32_t(2)); })); })})); });
for (Walk t65245(listed({Value((-1.0)), Value(1.0)})); t65245.next();) { Value d_34872 = t65245.now();
(void)({ const Value t65246[] = {K2_34865, P15_34868, Value((num(d_34872) * 8.0)), Value(2.0)}; call(G.lantern_4028, undefined, t65246, uint32_t(4)); });
}
(void)G.komainu_4029;
return undefined;
}
Value w3982(const Call& c) { (void)c;  return Value(f3982(c[0], c[1], c[2])); }
// function 125099
Value w3997(const Call& c) { (void)c;   const double a2_35057 = num(c.fn->held_()[0]); const double h4_35058 = num(c.fn->held_()[1]);  Value __35059 = c[0]; Value k_35060 = c[1]; 
return listed({listed({Value((a2_35057 - 1.0)), Value(((h4_35058 * num(add(k_35060, Value(1.0)))) / 7.0))}), listed({Value((a2_35057 + 6.0)), Value(((h4_35058 * num(add(k_35060, Value(1.0)))) / 7.0))})});
}
// function 130023
Value w4132(const Call& c) { (void)c;     Value e_36190 = c[0]; 
return get(get(e_36190, NM(1204), SITE(41751)), NM(61), SITE(41752));
}
// rows6 130251
double f4209(double H7_36449, Value afar2_36413) { 
return (truthy(afar2_36413) ? ((H7_36449 < 1.2) ? 3.0 : 4.0) : ((H7_36449 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36449 * 0.8))))));
}
// lines2 130331
Value f4219(Value land2_36532, Value b_36533) { Globals& G = *now_; 
Value M7_36534 = ({ const Value t68514 = land2_36532; Value t68513 = get(t68514, NM(1806), SITE(42290)); if (!truthy(t68513)) { t68513 = construct(global(NM(653), SITE(42292)), nullptr, uint32_t(0)); set(t68514, NM(1806), t68513, SITE(42291)); } t68513; }); double key7_36535 = Jround(num(get(b_36533, NM(103), SITE(42293))));
Value l_36536 = ({ const Value t68515 = M7_36534; ({ const Value t68516[] = {Value(key7_36535)}; invoke(t68515, NM(75), SITE(42294), t68516, uint32_t(1)); }); });
if (truthy(l_36536)) {
return l_36536;
}
if (less(get(M7_36534, NM(111), SITE(42295)), Value(60.0), 1)) {
(void)({ const Value t68517 = M7_36534; invoke(t68517, NM(478), SITE(42296), nullptr, uint32_t(0)); });
}
(void)(l_36536 = Value(array()));
double a2_36537 = ({ Value t68518 = get(b_36533, NM(103), SITE(42297)); (num(t68518) - G.REACH5_4244); }); double n3_36538 = std::ceil((({ double t68520 = ({ Value t68519 = get(b_36533, NM(101), SITE(42298)); (num(t68519) - num(get(b_36533, NM(103), SITE(42299)))); }); (t68520 + (2.0 * G.REACH5_4244)); }) / 2.0)); Value sum5_36539 = ({ const Value t68521[] = {Value((n3_36538 + 1.0))}; construct(global(NM(205), SITE(42300)), t68521, uint32_t(1)); }); Value top3_36540 = ({ const Value t68522[] = {Value((n3_36538 + 1.0))}; construct(global(NM(205), SITE(42301)), t68522, uint32_t(1)); });
for (Walk t68523(listed({Value((-1.0)), Value(1.0)})); t68523.next();) { Value side8_36542 = t68523.now();
for (Walk t68524(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68524.next();) { Value e_36543 = t68524.now();
{
Value z_36544 = add(Value((less(side8_36542, Value(0.0), 0) ? 36.0 : 49.0)), e_36543);
Value was_36545 = ({ const Value t68525 = land2_36532; ({ const Value t68526[] = {Value(a2_36537), z_36544, side8_36542}; invoke(t68525, NM(531), SITE(42302), t68526, uint32_t(3)); }); });
{ double i_36546 = 1.0;
for (; (i_36546 <= n3_36538); (i_36546 = (i_36546 + 1.0))) {
{
Value v_36547 = ({ const Value t68528 = land2_36532; ({ const Value t68529[] = {Value((a2_36537 + (i_36546 * 2.0))), z_36544, side8_36542}; invoke(t68528, NM(531), SITE(42303), t68529, uint32_t(3)); }); }); double q2_36548 = ({ double t68530 = (std::fabs((num(v_36547) - num(was_36545))) / 2.0); (t68530 * (less(e_36543, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68531 = sum5_36539; const Value t68532 = Value(i_36546); const Value t68533 = element(t68531, t68532); const Value t68534 = add(t68533, Value((q2_36548 / 12.0))); put(t68531, t68532, t68534); t68534; });
(void)({ double t68536 = i_36546; ({ const double t68535 = Jmax(num(element(top3_36540, i_36546)), q2_36548); put(top3_36540, Value(t68536), Value(t68535)); t68535; }); });
(void)(was_36545 = v_36547);
}
} }
}
}
}
double way4_36541 = 0.0;
{ double i_36549 = 1.0;
for (; (i_36549 <= n3_36538); (i_36549 = (i_36549 + 1.0))) {
{
double q2_36550 = ({ Value t68538 = element(sum5_36539, i_36549); Jmax(num(t68538), (0.55 * num(element(top3_36540, i_36549)))); });
if ((q2_36550 < 0.05)) {
{
(void)(way4_36541 = 0.0);
continue;
}
}
(void)(way4_36541 = (way4_36541 + (2.0 * Jhypot(1.0, Jmin(q2_36550, 2.2)))));
if (({ double t68539 = way4_36541; (t68539 >= ((q2_36550 < 0.3) ? 6.5 : G.LONG5_4245)); })) {
{
(void)({ const Value t68540 = l_36536; ({ const Value t68541[] = {Value(((a2_36537 + (i_36549 * 2.0)) - 1.0))}; invoke(t68540, NM(2), SITE(42304), t68541, uint32_t(1)); }); });
(void)(way4_36541 = 0.0);
}
}
}
} }
(void)({ const Value t68542 = M7_36534; ({ const Value t68543[] = {Value(key7_36535), l_36536}; invoke(t68542, NM(76), SITE(42305), t68543, uint32_t(2)); }); });
return l_36536;
}
// r4 130403
Value f4229(double e_36642, double key7_36625, Box* i_36626) { Globals& G = *now_; 
return ({ const Value t68688[] = {Value(key7_36625), Value((1840.0 + e_36642)), i_36626->v}; call(G.hash_268, undefined, t68688, uint32_t(3)); });
}
// function 130557
Value w4251(const Call& c) { (void)c;   Box* s2_36878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36894 = c[0]; 
return Value((({ Value t69094 = s2_36878->v; less(t69094, Value((num(get(q2_36894, NM(103), SITE(42638))) - 14.0)), 1); }) && ({ Value t69095 = s2_36878->v; less(t69095, add(get(q2_36894, NM(101), SITE(42639)), Value(14.0)), 0); })));
}
// function 130845
Value w4307(const Call& c) { (void)c;   const Value X_37295 = c.fn->held_()[0]; const Value r4_37296 = c.fn->held_()[1];  Value q2_37299 = c[0]; 
return Value((less(X_37295, Value((num(get(q2_37299, NM(103), SITE(43094))) - num(r4_37296))), 1) && less(X_37295, add(get(q2_37299, NM(101), SITE(43095)), r4_37296), 0)));
}
// F6 132152
Value f4374(Value e_37855, Value C7_37828, Value sc_37820, Value m3_37824, Value dir_37825, Value out10_37822) { 
Value p_37856 = ({ const Value t70755 = C7_37828; ({ const Value t70756[] = {e_37855}; invoke(t70755, NM(75), SITE(43708), t70756, uint32_t(1)); }); });
if (!truthy(p_37856)) {
{
(void)(p_37856 = ({ const Value t70757 = sc_37820; ({ const Value t70758[] = {add(m3_37824, Value((num(dir_37825) * num(e_37855)))), out10_37822}; invoke(t70757, NM(178), SITE(43709), t70758, uint32_t(2)); }); }));
(void)({ const Value t70759 = C7_37828; ({ const Value t70760[] = {e_37855, p_37856}; invoke(t70759, NM(76), SITE(43710), t70760, uint32_t(2)); }); });
}
}
return p_37856;
}
// girth 132343
double f4406(Value p_38083) { 
return (2.75 + ((1.7 * (f4404(p_38083) + 2.95)) * 0.5));
}
// M7 132479
double f4418(Value f3_38218, Value w_37974) { Globals& G = *now_; 
Value x_38219 = ({ const Value t71401 = w_37974; ({ const Value t71402[] = {get(f3_38218, NM(103), SITE(44012))}; invoke(t71401, NM(661), SITE(44013), t71402, uint32_t(1)); }); });
return ((-({ double t71404 = ({ double t71403 = G.LANE_288; (t71403 * num(get(x_38219, NM(126), SITE(44014)))); }); (t71404 + (num(get(x_38219, NM(1430), SITE(44015))) / 2.0)); })) + 1.85);
}
// function 134910
Value w4475(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value out10_38527 = c.fn->held_()[1];  Value i_38655 = c[0]; Value X_38656 = c[1]; Value h4_38657 = c[2]; 
if (less(({ const Value t71975[] = {Value(0.0)}; call(h4_38657, undefined, t71975, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38658 = (less(({ const Value t71979[] = {Value(1.0)}; call(h4_38657, undefined, t71979, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71977 = add(L5_38528, Value(0.9)); add(t71977, Value((1.2 * num(({ const Value t71976[] = {Value(2.0)}; call(h4_38657, undefined, t71976, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71978[] = {Value(2.0)}; call(h4_38657, undefined, t71978, uint32_t(1)); })))))); double r4_38659 = (0.3 + (0.3 * num(({ const Value t71980[] = {Value(3.0)}; call(h4_38657, undefined, t71980, uint32_t(1)); })))); Value x_38660 = add(X_38656, Value((9.0 * num(({ const Value t71981[] = {Value(4.0)}; call(h4_38657, undefined, t71981, uint32_t(1)); }))))); bool brick2_38661 = less(({ const Value t71982[] = {Value(5.0)}; call(h4_38657, undefined, t71982, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t71983 = listed({listed({x_38660, Value((num(o_38658) - r4_38659))}), listed({add(x_38660, Value((1.5 * r4_38659))), Value((num(o_38658) - (r4_38659 * 0.7)))}), listed({add(x_38660, Value((1.6 * r4_38659))), add(o_38658, Value(r4_38659))}), listed({Value((num(x_38660) - (0.2 * r4_38659))), add(o_38658, Value((r4_38659 * 0.8)))})}); f4464(t71983, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38527); });
{ double k_38662 = 0.0;
for (; (k_38662 < 4.0); (k_38662 = (k_38662 + 1.0))) {
{
Value u_38663 = ({ Value t71985 = add(x_38660, Value(0.12)); add(t71985, Value(((double(i32(k_38662) & i32(1.0)) * r4_38659) * 0.72))); }); double g_38664 = ({ double t71986 = (num(o_38658) - (r4_38659 * 0.55)); (t71986 + ((double(i32(k_38662) >> (u32(1.0) & 31)) * r4_38659) * 0.68)); });
(void)({ Value t71989 = listed({listed({u_38663, Value(g_38664)}), listed({add(u_38663, Value((r4_38659 * 0.6))), Value((g_38664 + 0.03))}), listed({add(u_38663, Value((r4_38659 * 0.6))), Value((g_38664 + (r4_38659 * 0.5)))}), listed({u_38663, Value((g_38664 + (r4_38659 * 0.52)))})}); f4464(t71989, ({ const Value t71987[] = {(brick2_38661 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t71988[] = {Value(6.0), Value(k_38662)}; call(h4_38657, undefined, t71988, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4389, undefined, t71987, uint32_t(2)); }), 4.0, undefined, out10_38527); });
}
} }
}
}
return undefined;
}
// on_ 135239
Value f4520(Value l_38959, Value w_38806) { 
return ({ const Value t72354 = l_38959; ({ const Value t72355[] = {Value(function(w4521, "", 1, {w_38806}, 2))}; invoke(t72354, NM(16), SITE(44375), t72355, uint32_t(1)); }); });
}
// function 138074
Value w4665(const Call& c) { (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39980 = c[0]; 
return listed({element(q2_39980, 0.0), element(q2_39980, 1.0), add(B14_39756->v, D11_39757->v)});
}
// wall22 138112
Value f4673(Value q2_40011, Value x_40012, Value sx_40013, Value n3_40014, Value col2_40015, bool tall2_39968, Box* B14_39756, Value s2_39744, Value U2_39734, Value c0_39728, Value c1_39729, Box* D11_39757, Value win3_39969, Value nc_39972, Value y02_39970, Value dy_39971, Value V5_39726, Box* at19_39750, Value card5_39723, double W9_39732, double T6_39733) { Globals& G = *now_; 
if (tall2_39968) {
{
Value uv_40016 = Value(function(w4674, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), s2_39744, U2_39734, sx_40013, c0_39728, c1_39729, card5_39723, Value(W9_39732), Value(T6_39733)}, 2)); double k_40017 = std::ceil(((num(D11_39757->v) / num(get(s2_39744, NM(4), SITE(45976)))) - 0.05));
if ((k_40017 < 2.0)) {
(void)f4659(q2_40011, G.SKIN7_4534, col2_40015, n3_40014, uv_40016, undefined, V5_39726, at19_39750);
} else {
{ double i_40022 = 0.0;
for (; (i_40022 < k_40017); (i_40022 = (i_40022 + 1.0))) {
{
Value b0_40023 = add(B14_39756->v, Value(((num(D11_39757->v) * i_40022) / k_40017))); Value b1_40024 = add(B14_39756->v, Value(((num(D11_39757->v) * (i_40022 + 1.0)) / k_40017))); Value ys_40025 = ({ const Value t74314 = q2_40011; ({ const Value t74315[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t74314, NM(16), SITE(45977), t74315, uint32_t(1)); }); }); double lo_40026 = num(({ const Value t74316 = global(NM(14), SITE(45978)); ({ Arr* t74317 = array(1); spread(t74317, ys_40025); const Value t74317r = invoke(t74316, NM(134), SITE(45979), t74317->a, uint32_t(t74317->n)); keep(t74317); t74317r; }); })); double hi_40027 = num(({ const Value t74318 = global(NM(14), SITE(45980)); ({ Arr* t74319 = array(1); spread(t74319, ys_40025); const Value t74319r = invoke(t74318, NM(130), SITE(45981), t74319->a, uint32_t(t74319->n)); keep(t74319); t74319r; }); }));
(void)({ Value t74320 = listed({listed({x_40012, Value(lo_40026), b0_40023}), listed({x_40012, Value(lo_40026), b1_40024}), listed({x_40012, Value(hi_40027), b1_40024}), listed({x_40012, Value(hi_40027), b0_40023})}); double t74321 = G.SKIN7_4534; f4659(t74320, t74321, col2_40015, n3_40014, Value(function(w4676, "", 3, {U2_39734, s2_39744, c0_39728, c1_39729, b0_40023, b1_40024, card5_39723, Value(W9_39732), Value(T6_39733)}, 2)), undefined, V5_39726, at19_39750); });
}
} }
}
}
} else {
(void)({ double t74322 = (truthy(win3_39969) ? G.WALL5_4535 : G.PLAIN6_4537); f4659(q2_40011, t74322, col2_40015, n3_40014, Value(function(w4677, "", 3, {sx_40013, Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), nc_39972, y02_39970, dy_39971}, 2)), win3_39969, V5_39726, at19_39750); });
}
return undefined;
}
// put42 138127
Value f4682(Value b0_40051, Value b1_40052, Value h0_40053, Value h1_40054, Value c2_40055, double up6_40056, Value x_40035, Value sx_40036, Value n3_40037, Value f3_39722, Value V5_39726, Box* at19_39750) { Globals& G = *now_; if (missing(up6_40056)) up6_40056 = 0.0; 
Value o_40057 = add(x_40035, Value((num(sx_40036) * (0.03 + (0.025 * up6_40056)))));
if (!truthy(({ double t74366 = (num(add(b0_40051, b1_40052)) / 2.0); f4680(t74366, (num(add(h0_40053, h1_40054)) / 2.0), f3_39722, x_40035); }))) {
(void)({ Value t74367 = listed({listed({o_40057, h0_40053, b0_40051}), listed({o_40057, h0_40053, b1_40052}), listed({o_40057, h1_40054, b1_40052}), listed({o_40057, h1_40054, b0_40051})}); f4659(t74367, G.PLAIN6_4537, c2_40055, n3_40037, undefined, undefined, V5_39726, at19_39750); });
}
return undefined;
}
// gap2 138899
Value f4784(Value x_40677, Value X_40678, double Y_40679, Value W9_40680, Value pos_40681) { Globals& G = *now_; 
double a2_40683 = f4785(Value(0.0), X_40678, W9_40680); double b_40684 = f4785(Value(G.WIDE11_4556), X_40678, W9_40680); double p_40685 = f4785(pos_40681, X_40678, W9_40680); bool in__40686 = (less(pos_40681, Value((-G.EARLY_4557)), 3) && less(pos_40681, Value(G.WIDE11_4556), 0)); Value c2_40687 = (in__40686 ? TX(2623) : (less(pos_40681, Value(G.WIDE11_4556), 3) ? get(G.C_30, NM(24), SITE(46843)) : get(G.C_30, NM(39), SITE(46844))));
(void)({ const Value t75295 = TX(2635); set(x_40677, NM(27), t75295, SITE(46845)); t75295; });
(void)({ const Value t75296 = x_40677; invoke(t75296, NM(119), SITE(46846), nullptr, uint32_t(0)); });
(void)({ const Value t75297 = x_40677; ({ const Value t75298[] = {Value(((num(X_40678) - num(W9_40680)) - 8.0)), Value((Y_40679 - 25.0)), add(W9_40680, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75297, NM(1634), SITE(46847), t75298, uint32_t(5)); }); });
(void)({ const Value t75299 = x_40677; invoke(t75299, NM(204), SITE(46848), nullptr, uint32_t(0)); });
(void)({ const Value t75300 = TX(2621); set(x_40677, NM(27), t75300, SITE(46849)); t75300; });
(void)({ const Value t75301 = x_40677; ({ const Value t75302[] = {Value((num(X_40678) - num(W9_40680))), Value(Y_40679), W9_40680, Value(3.0)}; invoke(t75301, NM(46), SITE(46850), t75302, uint32_t(4)); }); });
(void)({ const Value t75303 = c2_40687; set(x_40677, NM(27), t75303, SITE(46851)); t75303; });
(void)({ const Value t75304 = x_40677; ({ const Value t75305[] = {Value((num(X_40678) - num(W9_40680))), Value(Y_40679), Value(Jmax(0.0, num(add(Value((p_40685 - num(X_40678))), W9_40680)))), Value(3.0)}; invoke(t75304, NM(46), SITE(46852), t75305, uint32_t(4)); }); });
(void)({ const Value t75306 = (in__40686 ? TX(2623) : TX(2636)); set(x_40677, NM(27), t75306, SITE(46853)); t75306; });
(void)({ const Value t75307 = x_40677; ({ const Value t75308[] = {Value(a2_40683), Value((Y_40679 - 4.0)), Value((b_40684 - a2_40683)), Value(11.0)}; invoke(t75307, NM(46), SITE(46854), t75308, uint32_t(4)); }); });
(void)({ const Value t75309 = x_40677; invoke(t75309, NM(119), SITE(46855), nullptr, uint32_t(0)); });
(void)({ const Value t75310 = x_40677; ({ const Value t75311[] = {Value((p_40685 + 5.0)), Value((Y_40679 + 1.5))}; invoke(t75310, NM(326), SITE(46856), t75311, uint32_t(2)); }); });
(void)({ const Value t75312 = x_40677; ({ const Value t75313[] = {Value((p_40685 - 6.0)), Value((Y_40679 - 5.0))}; invoke(t75312, NM(276), SITE(46857), t75313, uint32_t(2)); }); });
(void)({ const Value t75314 = x_40677; ({ const Value t75315[] = {Value((p_40685 - 6.0)), Value((Y_40679 + 8.0))}; invoke(t75314, NM(276), SITE(46858), t75315, uint32_t(2)); }); });
(void)({ const Value t75316 = x_40677; invoke(t75316, NM(277), SITE(46859), nullptr, uint32_t(0)); });
(void)({ const Value t75317 = TX(200); set(x_40677, NM(27), t75317, SITE(46860)); t75317; });
(void)({ const Value t75318 = x_40677; invoke(t75318, NM(204), SITE(46861), nullptr, uint32_t(0)); });
(void)({ const Value t75319 = TX(2637); set(x_40677, NM(289), t75319, SITE(46862)); t75319; });
(void)({ const double t75320 = 1.0; set(x_40677, NM(290), Value(t75320), SITE(46863)); t75320; });
(void)({ const Value t75321 = x_40677; invoke(t75321, NM(291), SITE(46864), nullptr, uint32_t(0)); });
(void)({ const Value t75323 = ({ const Value t75322[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75322, uint32_t(2)); }); set(x_40677, NM(26), t75323, SITE(46865)); t75323; });
(void)({ const Value t75324 = c2_40687; set(x_40677, NM(27), t75324, SITE(46866)); t75324; });
(void)({ const Value t75325 = x_40677; ({ const Value t75326[] = {(in__40686 ? TX(2638) : (less(pos_40681, Value(0.0), 1) ? glue({({ const Value t75327 = G.U_21; ({ const Value t75328[] = {TX(2639), pos_40681, Value(1.0)}; invoke(t75327, NM(103), SITE(46867), t75328, uint32_t(3)); }); }), TX(2640)}) : glue({({ const Value t75329 = G.U_21; ({ const Value t75330[] = {TX(2639), Value((-num(pos_40681))), Value(1.0)}; invoke(t75329, NM(103), SITE(46868), t75330, uint32_t(3)); }); }), TX(2641)}))), Value((num(X_40678) - num(W9_40680))), Value((Y_40679 - 9.0))}; invoke(t75325, NM(33), SITE(46869), t75326, uint32_t(3)); }); });
return undefined;
}
// function 138978
Value w4789(const Call& c) { (void)c;   const Value c2_40691 = c.fn->held_()[0];  Value q2_40707 = c[0]; Value i_40708 = c[1]; 
return ({ const Value t75448 = c2_40691; const Value t75449 = element(t75448, (truthy(i_40708) ? TX(257) : TX(258))); ({ const Value t75450[] = {element(q2_40707, 0.0), element(q2_40707, 1.0)}; call(t75449, t75448, t75450, uint32_t(2)); }); });
}
// picture3 140609
Value f4930(Value sc_41643) { Globals& G = *now_; 
if (!truthy(get(get(sc_41643, NM(268), SITE(47992)), NM(1936), SITE(47993)))) {
{
(void)({ Value t77167 = get(sc_41643, NM(268), SITE(47996)); ({ const Value t77166 = ({ const Value t77164 = get(sc_41643, NM(537), SITE(47994)); ({ const Value t77165[] = {Value(G.W6_4661), Value(G.H5_4662)}; invoke(t77164, NM(1442), SITE(47995), t77165, uint32_t(2)); }); }); set(t77167, NM(1936), t77166, SITE(47997)); t77166; }); });
(void)f4922(sc_41643);
}
}
return get(get(sc_41643, NM(268), SITE(47998)), NM(1936), SITE(47999));
}
// mast4 140734
bool f4943(double X_41759, double i0_41718, double G23_41713, double i1_41719) { 
return ((X_41759 > (i0_41718 * G23_41713)) && (X_41759 < (i1_41719 * G23_41713)));
}
// function 140979
Value w4982(const Call& c) { Globals& G = *now_; (void)c;   const double M7_41987 = num(c.fn->held_()[0]); const Value k_41994 = c.fn->held_()[1]; const Value seed2_41986 = c.fn->held_()[2]; const double X_41981 = num(c.fn->held_()[3]); const double wide4_41984 = num(c.fn->held_()[4]); const double z_41982 = num(c.fn->held_()[5]); const double deep4_41988 = num(c.fn->held_()[6]); const Value side8_41983 = c.fn->held_()[7]; const Value c0_41990 = c.fn->held_()[8]; const Value u_41993 = c.fn->held_()[9]; const double H7_41985 = num(c.fn->held_()[10]); const Value e_41995 = c.fn->held_()[11]; const Value sc_41964 = c.fn->held_()[12]; const Value out10_41968 = c.fn->held_()[13];  Value __41996 = c[0]; Value i_41997 = c[1]; 
double g_41998 = ((num(i_41997) / M7_41987) * 6.2832); double b_41999 = (num(k_41994) * (0.86 + (0.28 * num(({ const Value t77673[] = {seed2_41986, Value(5.0), i_41997}; call(G.hash_268, undefined, t77673, uint32_t(3)); }))))); Value s2_42000 = f4988((X_41981 + ((wide4_41984 * b_41999) * std::cos(g_41998))), Value((z_41982 + ((deep4_41988 * b_41999) * std::sin(g_41998)))), side8_41983, sc_41964, out10_41968);
return ({ const Value t77674 = s2_42000; ({ const Value t77675[] = {({ Value t77679 = ({ const Value t77676[] = {Value((num(get(s2_42000, NM(140), SITE(48306))) - 0.4)), get(c0_41990, NM(140), SITE(48307)), u_41993}; call(G.mix3_265, undefined, t77676, uint32_t(3)); }); add(t77679, Value(({ double t77678 = (H7_41985 * num(u_41993)); (t77678 * (truthy(e_41995) ? (0.86 + (0.28 * num(({ const Value t77677[] = {seed2_41986, e_41995, i_41997}; call(G.hash_268, undefined, t77677, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77674, NM(472), SITE(48308), t77675, uint32_t(1)); }); });
}
// fine 144419
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const double k_42468 = num(c.fn->held_()[0]); const double W9_42469 = num(c.fn->held_()[1]); const double H7_42470 = num(c.fn->held_()[2]); const Value top3_42473 = c.fn->held_()[3]; const Value d_42471 = c.fn->held_()[4];  Value x_42494 = c[0]; 
Value v_42495 = ({ const Value t78260[] = {Value(((num(x_42494) * k_42468) + 4.0)), Value(4.0), Value((W9_42469 - 6.0))}; call(G.clamp4_264, undefined, t78260, uint32_t(3)); }); double i_42496 = std::floor(num(v_42495));
return ({ const Value t78261[] = {f5077(i_42496, H7_42470, top3_42473, k_42468, d_42471, W9_42469), f5077((i_42496 + 1.0), H7_42470, top3_42473, k_42468, d_42471, W9_42469), Value((num(v_42495) - i_42496))}; call(G.mix3_265, undefined, t78261, uint32_t(3)); });
}
// function 144436
Value w5084(const Call& c) { (void)c;     Value p_42520 = c[0]; 
return ({ const Value t78279 = ({ const Value t78277 = p_42520; ({ const Value t78278[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t78277, NM(16), SITE(48664), t78278, uint32_t(1)); }); }); ({ const Value t78280[] = {TX(1)}; invoke(t78279, NM(17), SITE(48665), t78280, uint32_t(1)); }); });
}
// function 144803
Value w5139(const Call& c) { (void)c;   const double z_42881 = num(c.fn->held_()[0]); const double y_42882 = num(c.fn->held_()[1]);  Value a2_42883 = c[0]; 
return Value(({ double t79458 = ({ double t79457 = (z_42881 - num(get(a2_42883, NM(7), SITE(49340)))); Jhypot(t79457, (y_42882 - num(get(a2_42883, NM(61), SITE(49341))))); }); less(Value(t79458), add(get(a2_42883, NM(61), SITE(49342)), Value(5.0)), 0); }));
}
// f3 144810
Value w5142(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145073
Value w5208(const Call& c) { (void)c;     Value p_43224 = c[0]; Value q2_43225 = c[1]; 
return (({ Value t79783 = get(q2_43225, NM(7), SITE(49494)); less(t79783, get(p_43224, NM(7), SITE(49495)), 1); }) ? q2_43225 : p_43224);
}
// function 145087
Value w5212(const Call& c) { (void)c;     Value q2_43256 = c[0]; 
return Value((num(element(q2_43256, 1.0)) * 2.0));
}
// nt 145212
Value f5230(Value t2_43418, Value i_43419, Value s2_43410, double N8_43395) { Globals& G = *now_; 
return ({ const Value t79830[] = {listed({Value((num(s2_43410) * std::cos((((num(t2_43418) / N8_43395) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43418) / N8_43395) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43419)})}; call(G.norm2_4764, undefined, t79830, uint32_t(1)); });
}
// function 145217
Value w5233(const Call& c) { (void)c;   const Value s2_43410 = c.fn->held_()[0]; const Value M_2_43394 = c.fn->held_()[1]; const double S44_42535 = num(c.fn->held_()[2]); const double TT_42537 = num(c.fn->held_()[3]);  Value p_43429 = c[0]; 
return listed({Value(((6.0 + (({ double t79835 = ({ double t79834 = (num(element(p_43429, 0.0)) * num(s2_43410)); (t79834 - num(get(M_2_43394, NM(7), SITE(49509)))); }); (t79835 / num(get(M_2_43394, NM(4), SITE(49510)))); }) * 6.0)) / S44_42535)), Value((((S44_42535 - 6.0) - (({ double t79837 = ({ Value t79836 = element(p_43429, 1.0); (num(t79836) - num(get(M_2_43394, NM(8), SITE(49511)))); }); (t79837 / num(get(M_2_43394, NM(140), SITE(49512)))); }) * 6.0)) / TT_42537))});
}
// up6 145281
Value f5255(double d_43537, Box* topH_42578, Value len3_42541, Value m3_43535, Value liftH_42576, Value Ol_42549) { 
return ({ Value t79916 = ({ const Value t79911 = ({ const Value t79910[] = {Value(((num(len3_42541) - num(m3_43535)) + d_43537))}; call(topH_42578->v, undefined, t79910, uint32_t(1)); }); !t79911.none() ? t79911 : f5101(Value(((num(len3_42541) - num(m3_43535)) + d_43537)), Ol_42549, len3_42541); }); add(t79916, ({ const Value t79912 = global(NM(14), SITE(49533)); ({ Arr* t79913 = array(1); spread(t79913, ({ const Value t79914 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79915[] = {Value(function(w5256, "", 1, {liftH_42576, Value(d_43537)}, 2))}; invoke(t79914, NM(16), SITE(49534), t79915, uint32_t(1)); }); })); const Value t79913r = invoke(t79912, NM(130), SITE(49535), t79913->a, uint32_t(t79913->n)); keep(t79913); t79913r; }); })); });
}
// function 145317
Value w5263(const Call& c) { (void)c;   const double dir_43572 = num(c.fn->held_()[0]); const Value V5_42582 = c.fn->held_()[1]; const Value len3_42541 = c.fn->held_()[2]; const Value E2_42526 = c.fn->held_()[3];  Value q2_43573 = c[0]; 
double x02_43574 = (num(({ Value t79942 = element(get(q2_43573, NM(488), SITE(49541)), 0.0); add(t79942, element(get(q2_43573, NM(488), SITE(49542)), 2.0)); })) / 200.0); const Value t79945 = listOf(({ double t79944 = (num(({ Value t79943 = element(get(q2_43573, NM(488), SITE(49543)), 1.0); add(t79943, element(get(q2_43573, NM(488), SITE(49544)), 3.0)); })) / 200.0); f5261(x02_43574, t79944, dir_43572, get(q2_43573, NM(83), SITE(49545)), V5_42582, len3_42541, E2_42526); })); Value x_43575 = element(t79945, 0.0); Value y_43576 = element(t79945, 1.0); Value z_43577 = element(t79945, 2.0);
return made(SHAPE(775), {get(q2_43573, NM(83), SITE(49546)), ((x02_43574 < 0.0) ? Value((-num(x_43575))) : x_43575), y_43576, Value((({ double t79948 = ({ Value t79946 = element(get(q2_43573, NM(488), SITE(49547)), 2.0); (num(t79946) - num(element(get(q2_43573, NM(488), SITE(49548)), 0.0))); }); Jmax(t79948, ({ Value t79947 = element(get(q2_43573, NM(488), SITE(49549)), 3.0); (num(t79947) - num(element(get(q2_43573, NM(488), SITE(49550)), 1.0))); })); }) / 200.0)), z_43577});
}
// foot6 151576
Value f5358(Value c2_44300, Value L5_44301, Value amp_44302, Value run9_44303) { Globals& G = *now_; 
(void)(c2_44300 = Value(({ Value t81378 = c2_44300; (num(t81378) - std::floor(num(c2_44300))); })));
double u_44304 = (num(c2_44300) * 20.0); double i_44305 = Jmin(19.0, double(i32(u_44304) | i32(0.0))); double off3_44306 = (truthy(run9_44303) ? 0.33 : 0.6); double mid6_44307 = (truthy(run9_44303) ? 0.12 : 0.26); double a2_44308 = Jmin(1.0, num(amp_44302)); double t_44309 = ({ double t81380 = (num(({ const Value t81379[] = {(truthy(run9_44303) ? G.RPITCH_5055 : G.PITCH_5052), Value(i_44305), Value((u_44304 - i_44305))}; call(G.smooth2_5058, undefined, t81379, uint32_t(3)); })) * a2_44308); (t81380 * G.D6_5023); });
(void)({ const double t81381 = t_44309; put(G._f_5061, Value(2.0), Value(t81381)); t81381; });
if (less(c2_44300, Value(off3_44306), 2)) {
{
(void)f5359((num(L5_44301) * (mid6_44307 - num(c2_44300))), t_44309);
return undefined;
}
}
if (truthy(run9_44303)) {
{
double w2_44314 = ((num(c2_44300) - 0.3) * 20.0); double j2_44315 = Jmin(13.0, double(i32(w2_44314) | i32(0.0)));
(void)({ Value t81384 = G._f_5061; ({ const Value t81383 = ({ const Value t81382[] = {G.RX_5056, Value(j2_44315), Value((w2_44314 - j2_44315))}; call(G.smooth2_5058, undefined, t81382, uint32_t(3)); }); put(t81384, Value(0.0), t81383); t81383; }); });
(void)({ Value t81387 = G._f_5061; ({ const Value t81386 = ({ const Value t81385[] = {G.RY_5057, Value(j2_44315), Value((w2_44314 - j2_44315))}; call(G.smooth2_5058, undefined, t81385, uint32_t(3)); }); put(t81387, Value(1.0), t81386); t81386; }); });
return undefined;
}
}
double w_44310 = ((num(c2_44300) - 0.6) * 20.0); double j_44311 = Jmin(7.0, double(i32(w_44310) | i32(0.0)));
(void)({ double t81389 = (num(L5_44301) * (mid6_44307 - off3_44306)); f5359(t81389, ({ double t81388 = (num(element(G.PITCH_5052, 12.0)) * a2_44308); (t81388 * G.D6_5023); })); });
Value x02_44312 = element(G._f_5061, 0.0);
(void)({ double t81391 = (num(L5_44301) * mid6_44307); f5359(t81391, ({ double t81390 = (num(element(G.PITCH_5052, 0.0)) * a2_44308); (t81390 * G.D6_5023); })); });
Value x12_44313 = element(G._f_5061, 0.0);
(void)({ Value t81395 = G._f_5061; ({ const Value t81394 = add(x02_44312, Value(({ double t81393 = (num(x12_44313) - num(x02_44312)); (t81393 * num(({ const Value t81392[] = {G.SWX_5053, Value(j_44311), Value((w_44310 - j_44311))}; call(G.smooth2_5058, undefined, t81392, uint32_t(3)); }))); }))); put(t81395, Value(0.0), t81394); t81394; }); });
(void)({ Value t81400 = G._f_5061; ({ const double t81399 = ({ double t81398 = G.AN_5042; (t81398 + (({ Value t81397 = ({ const Value t81396[] = {G.SWY_5054, Value(j_44311), Value((w_44310 - j_44311))}; call(G.smooth2_5058, undefined, t81396, uint32_t(3)); }); (num(t81397) - G.AN_5042); }) * std::sqrt(a2_44308))); }); put(t81400, Value(1.0), Value(t81399)); t81399; }); });
(void)({ const double t81401 = t_44309; put(G._f_5061, Value(2.0), Value(t81401)); t81401; });
return undefined;
}
Value w5358(const Call& c) { (void)c;  return Value(f5358(c[0], c[1], c[2], c[3])); }
// person4 152078
Value f5365(Value c2_44392, Value X_44393, Value ground8_44394, Value k_44395, Value a2_44396) { Globals& G = *now_; 
Value s2_44397 = get(a2_44396, NM(103), SITE(50661)); Value L5_44398 = get(a2_44396, NM(256), SITE(50662));
(void)(G.Fx_5070 = X_44393);
(void)(G.Fy_5071 = (num(ground8_44394) - (num(get(a2_44396, NM(8), SITE(50663))) * num(k_44395))));
(void)(G.Fk_5072 = k_44395);
(void)(G.Fc_5073 = std::cos(num(get(a2_44396, NM(169), SITE(50664)))));
(void)(G.Fs_5074 = std::sin(num(get(a2_44396, NM(169), SITE(50665)))));
double near14_44399 = ((G.Fc_5073 >= 0.0) ? 1.0 : 0.0); bool back6_44400 = (G.Fs_5074 < (-0.5)); bool thin4_44401 = less(k_44395, Value(14.0), 0); Value lean6_44402 = element(s2_44397, 1.0); double shx_44403 = (std::sin(num(lean6_44402)) * G.TR2_5045); Value shy_44404 = ({ Value t81536 = element(s2_44397, 0.0); add(t81536, Value((std::cos(num(lean6_44402)) * G.TR2_5045))); }); Value nod_44405 = ({ double t81537 = (num(lean6_44402) * 0.6); add(Value(t81537), element(s2_44397, 2.0)); }); double hx7_44406 = ((shx_44403 + (std::sin(num(lean6_44402)) * 0.1)) + (std::sin(num(nod_44405)) * 0.15)); Value hy2_44407 = add(add(shy_44404, Value(0.07)), Value((std::cos(num(nod_44405)) * 0.15))); Value far8_44408 = ((std::fabs(G.Fc_5073) < 0.5) ? get(L5_44398, NM(49), SITE(50666)) : TX(2774));
(void)({ const Value t81538 = c2_44392; invoke(t81538, NM(35), SITE(50667), nullptr, uint32_t(0)); });
(void)({ const Value t81540 = ({ const Value t81539 = TX(225); set(c2_44392, NM(303), t81539, SITE(50668)); t81539; }); set(c2_44392, NM(325), t81540, SITE(50669)); t81540; });
if (({ Value t81541 = get(a2_44396, NM(375), SITE(50670)); !equal(t81541, ({ 0.0; undefined; })); })) {
(void)({ const Value t81542 = c2_44392; const Value t81544 = get(t81542, NM(30), SITE(50671)); const double t81545 = (num(t81544) * num(get(a2_44396, NM(375), SITE(50672)))); set(t81542, NM(30), Value(t81545), SITE(50673)); t81545; });
}
(void)f5363(c2_44392, a2_44396, (1.0 - near14_44399), shx_44403, shy_44404, far8_44408);
if (back6_44400) {
(void)f5363(c2_44392, a2_44396, near14_44399, shx_44403, shy_44404, get(L5_44398, NM(49), SITE(50674)));
}
if (truthy(({ const Value t81546 = get(a2_44396, NM(84), SITE(50675)); !truthy(t81546) ? t81546 : Value((back6_44400 || ((equal(get(a2_44396, NM(84), SITE(50676)), TX(2775)) || equal(get(a2_44396, NM(84), SITE(50677)), TX(267))) && (near14_44399 == 1.0)))); }))) {
(void)f5370(c2_44392, a2_44396, k_44395);
}
(void)f5364(c2_44392, a2_44396, (1.0 - near14_44399), far8_44408);
(void)f5364(c2_44392, a2_44396, near14_44399, get(L5_44398, NM(49), SITE(50678)));
(void)({ double t81553 = (0.17 + (0.12 * std::fabs(G.Fs_5074))); Value t81554 = ({ const Value t81547[] = {Value(0.0), Value(0.0)}; call(G.fx_5075, undefined, t81547, uint32_t(2)); }); Value t81555 = ({ const Value t81548[] = {add(element(s2_44397, 0.0), Value(0.02))}; call(G.fy_5076, undefined, t81548, uint32_t(1)); }); Value t81556 = ({ const Value t81549[] = {Value((shx_44403 * 0.5)), Value(0.0)}; call(G.fx_5075, undefined, t81549, uint32_t(2)); }); Value t81557 = ({ const Value t81550[] = {Value((num(add(element(s2_44397, 0.0), shy_44404)) / 2.0))}; call(G.fy_5076, undefined, t81550, uint32_t(1)); }); Value t81558 = ({ const Value t81551[] = {Value(shx_44403), Value(0.0)}; call(G.fx_5075, undefined, t81551, uint32_t(2)); }); Value t81559 = ({ const Value t81552[] = {Value((num(shy_44404) - 0.08))}; call(G.fy_5076, undefined, t81552, uint32_t(1)); }); Value t81560 = get(L5_44398, NM(49), SITE(50679)); f5362(c2_44392, t81553, t81554, t81555, t81556, t81557, t81558, t81559, t81560, get(L5_44398, NM(204), SITE(50680))); });
if ((equal(get(a2_44396, NM(603), SITE(50681)), TX(2776)) && !thin4_44401)) {
{
(void)({ const Value t81561 = get(L5_44398, NM(297), SITE(50682)); set(c2_44392, NM(289), t81561, SITE(50683)); t81561; });
(void)({ const double t81562 = Jmax(1.0, (0.045 * num(k_44395))); set(c2_44392, NM(290), Value(t81562), SITE(50684)); t81562; });
(void)({ const Value t81563 = c2_44392; invoke(t81563, NM(119), SITE(50685), nullptr, uint32_t(0)); });
(void)({ const Value t81564 = c2_44392; ({ const Value t81565[] = {({ const Value t81566[] = {Value(((shx_44403 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_5075, undefined, t81566, uint32_t(2)); }), ({ const Value t81567[] = {add(element(s2_44397, 0.0), Value(0.27))}; call(G.fy_5076, undefined, t81567, uint32_t(1)); })}; invoke(t81564, NM(326), SITE(50686), t81565, uint32_t(2)); }); });
(void)({ const Value t81568 = c2_44392; ({ const Value t81569[] = {({ const Value t81570[] = {Value(((shx_44403 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_5075, undefined, t81570, uint32_t(2)); }), ({ const Value t81571[] = {add(element(s2_44397, 0.0), Value(0.27))}; call(G.fy_5076, undefined, t81571, uint32_t(1)); })}; invoke(t81568, NM(276), SITE(50687), t81569, uint32_t(2)); }); });
(void)({ const Value t81572 = c2_44392; invoke(t81572, NM(291), SITE(50688), nullptr, uint32_t(0)); });
}
}
Value HX_44409 = ({ const Value t81573[] = {Value(hx7_44406), Value(0.0)}; call(G.fx_5075, undefined, t81573, uint32_t(2)); }); Value HY_44410 = ({ const Value t81574[] = {hy2_44407}; call(G.fy_5076, undefined, t81574, uint32_t(1)); }); double R6_44411 = ({ double t81575 = (less(k_44395, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t81575, ((truthy(get(a2_44396, NM(310), SITE(50689))) ? 0.148 : 0.112) * num(k_44395))); });
(void)({ const double t81576 = (less(k_44395, Value(11.0), 0) ? 0.7 : (thin4_44401 ? 1.0 : 1.2)); set(c2_44392, NM(290), Value(t81576), SITE(50690)); t81576; });
(void)({ const Value t81577 = get(L5_44398, NM(49), SITE(50691)); set(c2_44392, NM(289), t81577, SITE(50692)); t81577; });
(void)({ const Value t81579 = (truthy(({ const Value t81578 = get(a2_44396, NM(310), SITE(50695)); !truthy(t81578) ? t81578 : get(L5_44398, NM(198), SITE(50696)); })) ? get(L5_44398, NM(297), SITE(50693)) : get(L5_44398, NM(284), SITE(50694))); set(c2_44392, NM(27), t81579, SITE(50697)); t81579; });
(void)({ const Value t81580 = c2_44392; invoke(t81580, NM(119), SITE(50698), nullptr, uint32_t(0)); });
(void)({ const Value t81581 = c2_44392; ({ const Value t81582[] = {HX_44409, HY_44410, Value(R6_44411), Value(0.0), Value(G.TAU63_5022)}; invoke(t81581, NM(275), SITE(50699), t81582, uint32_t(5)); }); });
(void)({ const Value t81583 = c2_44392; invoke(t81583, NM(204), SITE(50700), nullptr, uint32_t(0)); });
(void)({ const Value t81584 = c2_44392; invoke(t81584, NM(291), SITE(50701), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_44396, NM(310), SITE(50702))) && !thin4_44401)) {
{
double d_44412 = ((G.Fc_5073 < 0.0) ? M_PI : 0.0); double open11_44413 = (back6_44400 ? 0.0 : ((std::fabs(G.Fc_5073) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t81585 = get(L5_44398, NM(283), SITE(50703)); set(c2_44392, NM(27), t81585, SITE(50704)); t81585; });
(void)({ const Value t81586 = c2_44392; invoke(t81586, NM(119), SITE(50705), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_5073) > 0.5) && !back6_44400)) {
(void)({ const Value t81587 = c2_44392; ({ const Value t81588[] = {HX_44409, HY_44410, Value(R6_44411), Value((truthy(d_44412) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_44412) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t81587, NM(275), SITE(50706), t81588, uint32_t(5)); }); });
} else {
(void)({ const Value t81589 = c2_44392; ({ const Value t81590[] = {HX_44409, HY_44410, Value(R6_44411), Value((back6_44400 ? 0.0 : (M_PI + (0.25 * open11_44413)))), Value((back6_44400 ? G.TAU63_5022 : ((-0.25) * open11_44413)))}; invoke(t81589, NM(275), SITE(50707), t81590, uint32_t(5)); }); });
}
(void)({ const Value t81591 = c2_44392; invoke(t81591, NM(277), SITE(50708), nullptr, uint32_t(0)); });
(void)({ const Value t81592 = c2_44392; invoke(t81592, NM(204), SITE(50709), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t81594 = ({ const Value t81593 = get(a2_44396, NM(310), SITE(50710)); !truthy(t81593) ? t81593 : Value(!thin4_44401); }); !truthy(t81594) ? t81594 : Value(!back6_44400); }))) {
{
(void)({ const Value t81595 = (truthy(get(L5_44398, NM(198), SITE(50712))) ? TX(2777) : get(L5_44398, NM(297), SITE(50711))); set(c2_44392, NM(27), t81595, SITE(50713)); t81595; });
(void)({ const Value t81596 = get(L5_44398, NM(49), SITE(50714)); set(c2_44392, NM(289), t81596, SITE(50715)); t81596; });
(void)({ const double t81597 = 0.9; set(c2_44392, NM(290), Value(t81597), SITE(50716)); t81597; });
(void)({ const Value t81598 = c2_44392; invoke(t81598, NM(35), SITE(50717), nullptr, uint32_t(0)); });
(void)({ const Value t81599 = c2_44392; ({ const Value t81600[] = {HX_44409, HY_44410}; invoke(t81599, NM(187), SITE(50718), t81600, uint32_t(2)); }); });
double d_44414 = ((G.Fc_5073 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t81601 = c2_44392; ({ const Value t81602[] = {Value(({ double t81603 = (num(nod_44405) * d_44414); (t81603 * std::fabs(G.Fc_5073)); }))}; invoke(t81601, NM(279), SITE(50719), t81602, uint32_t(1)); }); });
(void)({ const Value t81604 = c2_44392; invoke(t81604, NM(119), SITE(50720), nullptr, uint32_t(0)); });
if (!truthy(get(L5_44398, NM(198), SITE(50721)))) {
{
(void)({ const Value t81605 = c2_44392; ({ const Value t81606[] = {Value(0.0), Value(0.0), Value((R6_44411 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t81605, NM(275), SITE(50722), t81606, uint32_t(5)); }); });
(void)({ const Value t81607 = c2_44392; invoke(t81607, NM(204), SITE(50723), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_5073) > 0.5)) {
{
(void)({ const Value t81608 = c2_44392; ({ const Value t81609[] = {Value(((d_44414 * R6_44411) * 0.28)), Value(((-R6_44411) * 0.36))}; invoke(t81608, NM(326), SITE(50724), t81609, uint32_t(2)); }); });
(void)({ const Value t81610 = c2_44392; ({ const Value t81611[] = {Value(((d_44414 * R6_44411) * 0.92)), Value(((-R6_44411) * 0.3))}; invoke(t81610, NM(276), SITE(50725), t81611, uint32_t(2)); }); });
(void)({ const Value t81612 = c2_44392; ({ const Value t81613[] = {Value(((d_44414 * R6_44411) * 0.96)), Value((R6_44411 * 0.2))}; invoke(t81612, NM(276), SITE(50726), t81613, uint32_t(2)); }); });
(void)({ const Value t81614 = c2_44392; ({ const Value t81615[] = {Value(((d_44414 * R6_44411) * 0.34)), Value((R6_44411 * 0.24))}; invoke(t81614, NM(276), SITE(50727), t81615, uint32_t(2)); }); });
}
} else {
(void)({ const Value t81616 = c2_44392; ({ const Value t81617[] = {Value((((-R6_44411) * 0.62) + ((G.Fc_5073 * R6_44411) * 0.3))), Value(((-R6_44411) * 0.36)), Value((R6_44411 * 1.24)), Value((R6_44411 * 0.56))}; invoke(t81616, NM(120), SITE(50728), t81617, uint32_t(4)); }); });
}
(void)({ const Value t81618 = c2_44392; invoke(t81618, NM(277), SITE(50729), nullptr, uint32_t(0)); });
(void)({ const Value t81619 = c2_44392; invoke(t81619, NM(204), SITE(50730), nullptr, uint32_t(0)); });
(void)({ const Value t81620 = c2_44392; invoke(t81620, NM(291), SITE(50731), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81621 = c2_44392; invoke(t81621, NM(40), SITE(50732), nullptr, uint32_t(0)); });
}
}
if (!back6_44400) {
{
(void)f5363(c2_44392, a2_44396, near14_44399, shx_44403, shy_44404, get(L5_44398, NM(49), SITE(50733)));
if ((std::fabs(G.Fc_5073) < 0.5)) {
(void)f5363(c2_44392, a2_44396, (1.0 - near14_44399), shx_44403, shy_44404, get(L5_44398, NM(49), SITE(50734)));
}
if (truthy(({ const Value t81622 = get(a2_44396, NM(84), SITE(50735)); !truthy(t81622) ? t81622 : Value(!((equal(get(a2_44396, NM(84), SITE(50736)), TX(2775)) || equal(get(a2_44396, NM(84), SITE(50737)), TX(267))) && (near14_44399 == 1.0))); }))) {
(void)f5370(c2_44392, a2_44396, k_44395);
}
}
}
(void)({ const Value t81623 = c2_44392; invoke(t81623, NM(40), SITE(50738), nullptr, uint32_t(0)); });
return undefined;
}
Value w5365(const Call& c) { (void)c;  return Value(f5365(c[0], c[1], c[2], c[3], c[4])); }
// function 155999
Value w5408(const Call& c) { (void)c;     Value g_44639 = c[0]; 
return lengthOf(get(g_44639, NM(1516), SITE(51078)), SITE(51079));
}
// nearest 170104
Value f5537(Value from4_45568, Value list5_45569, Value dir_45570) { 
Value a2_45571 = ({ const Value t83891 = from4_45568; invoke(t83891, NM(11), SITE(52414), nullptr, uint32_t(0)); }); double ax2_45572 = (num(({ Value t83892 = get(a2_45571, NM(12), SITE(52415)); add(t83892, get(a2_45571, NM(526), SITE(52416))); })) / 2.0); double ay2_45573 = (num(({ Value t83893 = get(a2_45571, NM(13), SITE(52417)); add(t83893, get(a2_45571, NM(2096), SITE(52418))); })) / 2.0);
Value best2_45574 = null; double cost_45575 = 1000000000.0;
for (Walk t83894(list5_45569); t83894.next();) { Value e_45576 = t83894.now();
{
if (equal(e_45576, from4_45568)) {
continue;
}
Value b_45577 = ({ const Value t83895 = e_45576; invoke(t83895, NM(11), SITE(52419), nullptr, uint32_t(0)); }); double dx_45578 = ((num(({ Value t83896 = get(b_45577, NM(12), SITE(52420)); add(t83896, get(b_45577, NM(526), SITE(52421))); })) / 2.0) - ax2_45572); double dy_45579 = ((num(({ Value t83897 = get(b_45577, NM(13), SITE(52422)); add(t83897, get(b_45577, NM(2096), SITE(52423))); })) / 2.0) - ay2_45573); double gap3_45580 = (equal(dir_45570, TX(286)) ? ({ Value t83898 = get(a2_45571, NM(13), SITE(52424)); (num(t83898) - num(get(b_45577, NM(2096), SITE(52425)))); }) : (equal(dir_45570, TX(3003)) ? ({ Value t83899 = get(b_45577, NM(13), SITE(52426)); (num(t83899) - num(get(a2_45571, NM(2096), SITE(52427)))); }) : (equal(dir_45570, TX(13)) ? ({ Value t83900 = get(a2_45571, NM(12), SITE(52428)); (num(t83900) - num(get(b_45577, NM(526), SITE(52429)))); }) : ({ Value t83901 = get(b_45577, NM(12), SITE(52430)); (num(t83901) - num(get(a2_45571, NM(526), SITE(52431)))); }))));
if (((gap3_45580 < (-3.0)) && !(((((equal(dir_45570, TX(286)) ? (-dy_45579) : (equal(dir_45570, TX(3003)) ? dy_45579 : 0.0)) > 6.0) && (({ double t83904 = ({ Value t83902 = get(a2_45571, NM(526), SITE(52432)); Jmin(num(t83902), num(get(b_45577, NM(526), SITE(52433)))); }); (t83904 - ({ Value t83903 = get(a2_45571, NM(12), SITE(52434)); Jmax(num(t83903), num(get(b_45577, NM(12), SITE(52435)))); })); }) > 20.0)) && !truthy(({ const Value t83905 = from4_45568; ({ const Value t83906[] = {e_45576}; invoke(t83905, NM(2097), SITE(52436), t83906, uint32_t(1)); }); }))) && !truthy(({ const Value t83907 = e_45576; ({ const Value t83908[] = {from4_45568}; invoke(t83907, NM(2097), SITE(52437), t83908, uint32_t(1)); }); }))))) {
continue;
}
double side8_45581 = ((equal(dir_45570, TX(286)) || equal(dir_45570, TX(3003))) ? ((Jmax(0.0, ({ double t83911 = ({ Value t83909 = get(a2_45571, NM(12), SITE(52438)); Jmax(num(t83909), num(get(b_45577, NM(12), SITE(52439)))); }); (t83911 - ({ Value t83910 = get(a2_45571, NM(526), SITE(52440)); Jmin(num(t83910), num(get(b_45577, NM(526), SITE(52441)))); })); })) * 2.0) + (std::fabs(dx_45578) * 0.2)) : ((Jmax(0.0, ({ double t83914 = ({ Value t83912 = get(a2_45571, NM(13), SITE(52442)); Jmax(num(t83912), num(get(b_45577, NM(13), SITE(52443)))); }); (t83914 - ({ Value t83913 = get(a2_45571, NM(2096), SITE(52444)); Jmin(num(t83913), num(get(b_45577, NM(2096), SITE(52445)))); })); })) * 6.0) + (std::fabs(dy_45579) * 0.3))); double c2_45582 = (Jmax(0.0, gap3_45580) + side8_45581);
if ((c2_45582 < cost_45575)) {
{
(void)(cost_45575 = c2_45582);
(void)(best2_45574 = e_45576);
}
}
}
}
return best2_45574;
}
Value w5537(const Call& c) { (void)c;  return Value(f5537(c[0], c[1], c[2])); }
// far8 170914
double f5543(Value q3_45610, Value has10_45602) { 
return num(({ const Value t84006 = global(NM(14), SITE(52537)); ({ Arr* t84007 = array(1); spread(t84007, ({ const Value t84008 = has10_45602; ({ const Value t84009[] = {Value(function(w5544, "", 1, {q3_45610}, 2))}; invoke(t84008, NM(16), SITE(52538), t84009, uint32_t(1)); }); })); const Value t84007r = invoke(t84006, NM(134), SITE(52539), t84007->a, uint32_t(t84007->n)); keep(t84007); t84007r; }); }));
}
// best2 170914
Value f5545(Value l_45612, Value r4_45600, Value has10_45602) { Globals& G = *now_; 
double o_45613 = std::floor(({ Value t84011 = call(r4_45600, undefined, nullptr, uint32_t(0)); (num(t84011) * num(lengthOf(l_45612, SITE(52541)))); }));
Value b_45614 = null; double d2_45615 = (-1.0);
{ double n3_45616 = 0.0;
for (; ({ double t84013 = n3_45616; less(Value(t84013), lengthOf(l_45612, SITE(52542)), 0); }); (n3_45616 = (n3_45616 + 1.0))) {
{
Value q3_45617 = element(l_45612, ({ double t84014 = (n3_45616 + o_45613); Jmod(t84014, num(lengthOf(l_45612, SITE(52543)))); })); double f3_45618 = f5543(q3_45617, has10_45602);
if ((f3_45618 >= G.APART5_5676)) {
return listed({q3_45617, Value(f3_45618)});
}
if ((f3_45618 > d2_45615)) {
{
(void)(d2_45615 = f3_45618);
(void)(b_45614 = q3_45617);
}
}
}
} }
return listed({b_45614, Value(d2_45615)});
}
// function 173429
Value w5768(const Call& c) { (void)c;     Value y_46400 = c[0]; 
return get(y_46400, NM(400), SITE(54421));
}
// makeCar 173613
Value f5776(Value s2_46430, Value i_46431, Value wear5_46432) { Globals& G = *now_; if (missing(wear5_46432)) wear5_46432 = Value(0.5); 
Value c2_46433 = element(G.CARS6_5749, i_46431); Value car3_46435 = ({ Obj* t85900 = object(19); t85900->put(NM(80), Value(({ const Value t85901 = s2_46430; const double t85903 = num(get(t85901, NM(80), SITE(54482))); const double t85904 = (t85903 + 1.0); set(t85901, NM(80), Value(t85904), SITE(54483)); t85903; }))); t85900->put(NM(532), i_46431); t85900->put(NM(2001), f5777(wear5_46432, s2_46430)); t85900->put(NM(2008), f5777(wear5_46432, s2_46430)); t85900->put(NM(2152), f5777(wear5_46432, s2_46430)); t85900->put(NM(2154), (truthy(get(c2_46433, NM(2151), SITE(54484))) ? f5777(wear5_46432, s2_46430) : Value(100.0))); t85900->put(NM(6), ({ const Value t85905[] = {Value((100.0 - (num(wear5_46432) * num(({ const Value t85906[] = {s2_46430, Value(20.0), Value(60.0)}; call(G.between5_5744, undefined, t85906, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp42_5734, undefined, t85905, uint32_t(3)); })); t85900->put(NM(1845), made(SHAPE(912), {get(c2_46433, NM(459), SITE(54485)), ({ const Value t85907[] = {Value((100.0 - (70.0 * f5762(s2_46430)))), Value(8.0), Value(95.0)}; call(G.clamp42_5734, undefined, t85907, uint32_t(3)); })})); t85900->put(NM(1090), Value(array())); t85900->put(NM(2147), Value(array())); t85900->put(NM(1628), Value(9999.0)); t85900->put(NM(815), Value(object())); t85900->put(NM(2155), Value(1.0)); t85900->put(NM(2074), Value(object())); t85900->put(NM(143), Value(0.0)); t85900->put(NM(2148), null); t85900->put(NM(2104), Value(array())); t85900->put(NM(293), Value(0.0)); copyInto(t85900, (truthy(({ Value t85909; t85909 = ({ const Value t85910 = get(s2_46430, NM(2212), SITE(54486)); if (t85910.none()) goto L85908; get(t85910, NM(49), SITE(54487)); }); L85908: t85909; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); Value{t85900}; });
if (equal(get(c2_46433, NM(83), SITE(54488)), TX(3356))) {
(void)({ const Value t85911 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46435, NM(2074), t85911, SITE(54489)); t85911; });
}
(void)({ const double t85918 = ({ const double t85917 = (Jround((({ double t85916 = ({ Value t85914 = ({ const Value t85913 = element(G.ODO_5823, i_46431); !t85913.none() ? t85913 : Value((9000.0 * num(({ const Value t85912[] = {Value((2026.0 - num(get(c2_46433, NM(652), SITE(54490))))), Value(2.0), Value(18.0)}; call(G.clamp42_5734, undefined, t85912, uint32_t(3)); })))); }); (num(t85914) * (0.65 + (0.7 * num(wear5_46432)))); }); (t85916 * num(({ const Value t85915[] = {s2_46430, Value(0.85), Value(1.15)}; call(G.between5_5744, undefined, t85915, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46435, NM(1313), Value(t85917), SITE(54491)); t85917; }); set(car3_46435, NM(2164), Value(t85918), SITE(54492)); t85918; });
(void)({ const double t85919 = 0.0; set(car3_46435, NM(2201), Value(t85919), SITE(54493)); t85919; });
for (Walk t85920(({ const Value t85921[] = {s2_46430, ({ const Value t85922[] = {i_46431}; call(G.canHave_5776, undefined, t85922, uint32_t(1)); })}; call(G.shuffle_5746, undefined, t85921, uint32_t(2)); })); t85920.next();) { Value f3_46436 = t85920.now();
if (truthy(({ const bool t85924 = less(lengthOf(get(car3_46435, NM(2147), SITE(54494)), SITE(54495)), Value(3.0), 0); !t85924 ? Value(t85924) : ({ const Value t85923[] = {s2_46430, Value((0.1 + (0.16 * num(wear5_46432))))}; call(G.hit_5745, undefined, t85923, uint32_t(2)); }); }))) {
{
(void)({ const Value t85925 = get(car3_46435, NM(2147), SITE(54496)); ({ const Value t85926[] = {made(SHAPE(838), {f3_46436, Value(false)})}; invoke(t85925, NM(2), SITE(54497), t85926, uint32_t(1)); }); });
if (equal(f3_46436, TX(3025))) {
(void)({ const double t85927 = Jmin(num(get(car3_46435, NM(2152), SITE(54498))), 18.0); set(car3_46435, NM(2152), Value(t85927), SITE(54499)); t85927; });
}
if (equal(f3_46436, TX(1675))) {
(void)({ const double t85928 = Jmin(num(get(car3_46435, NM(2154), SITE(54500))), 24.0); set(car3_46435, NM(2154), Value(t85928), SITE(54501)); t85928; });
}
if (equal(f3_46436, TX(3357))) {
(void)({ const double t85929 = Jmin(num(get(car3_46435, NM(2001), SITE(54502))), 40.0); set(car3_46435, NM(2001), Value(t85929), SITE(54503)); t85929; });
}
}
}
}
for (Walk t85930(listed({TX(1566), TX(3006), TX(3007), TX(2876), TX(120)})); t85930.next();) { Value k_46437 = t85930.now();
(void)({ const double t85931 = Jround(num(element(car3_46435, k_46437))); put(car3_46435, k_46437, Value(t85931)); t85931; });
}
(void)({ Value t85933 = get(car3_46435, NM(1845), SITE(54506)); ({ const double t85932 = Jround(num(get(get(car3_46435, NM(1845), SITE(54504)), NM(12), SITE(54505)))); set(t85933, NM(12), Value(t85932), SITE(54507)); t85932; }); });
(void)({ const Value t85936 = ({ const Value t85934[] = {({ const Value t85935 = get(s2_46430, NM(516), SITE(54508)); truthy(t85935) ? t85935 : Value(1.0); }), i_46431, get(car3_46435, NM(80), SITE(54509))}; call(G.coatFor_5827, undefined, t85934, uint32_t(3)); }); set(car3_46435, NM(1232), t85936, SITE(54510)); t85936; });
return car3_46435;
}
Value w5776(const Call& c) { (void)c;  return Value(f5776(c[0], c[1], c[2])); }
// function 176290
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47139 = c.fn->held_()[0];  Value c2_47157 = c[0]; 
return ({ const Value t88871[] = {s2_47139, c2_47157}; call(G.ready6_5850, undefined, t88871, uint32_t(2)); });
}
// function 177216
Value w6028(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47303 = c.fn->held_()[0]; const Value h4_47304 = c.fn->held_()[1]; const Value lo_47313 = c.fn->held_()[2]; const Value up6_47312 = c.fn->held_()[3]; const Value d_47308 = c.fn->held_()[4]; const Value wet7_47310 = c.fn->held_()[5]; const Value t_47306 = c.fn->held_()[6]; const Value where_47307 = c.fn->held_()[7]; const double g_47315 = num(c.fn->held_()[8]); const Value dim15_47314 = c.fn->held_()[9]; const Value s2_47305 = c.fn->held_()[10];  Value p2_47321 = c[0]; 
(void)({ const Value t89281 = p2_47321; ({ const Value t89282[] = {Value(0.0), Value(0.0), w_47303, h4_47304, ({ const Value t89283 = p2_47321; ({ const Value t89284[] = {Value(0.0), Value(0.0), Value(0.0), h4_47304, listed({Value(0.0), ({ const Value t89285[] = {lo_47313}; call(G.css9_6023, undefined, t89285, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t89286[] = {up6_47312}; call(G.css9_6023, undefined, t89286, uint32_t(1)); })})}; invoke(t89283, NM(127), SITE(57670), t89284, uint32_t(6)); }); }), Value(0.0)}; invoke(t89281, NM(61), SITE(57671), t89282, uint32_t(6)); }); });
if ((less(d_47308, Value(0.35), 0) && !truthy(wet7_47310))) {
{ double n3_47322 = 0.0;
for (; (n3_47322 < 9.0); (n3_47322 = (n3_47322 + 1.0))) {
(void)({ const Value t89288 = p2_47321; ({ const Value t89289[] = {Value(((Jmod((n3_47322 * 37.0), 100.0) / 100.0) * num(w_47303))), Value((num(h4_47304) * (0.55 + (Jmod((n3_47322 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(({ double t89291 = ((0.35 - num(d_47308)) * 2.0); (t89291 * (0.6 + (0.4 * std::sin(({ double t89290 = (num(t_47306) * 2.0); (t89290 + n3_47322); }))))); })), TX(22)}), Value(0.0)}; invoke(t89288, NM(61), SITE(57672), t89289, uint32_t(6)); }); });
} }
}
{ double n3_47323 = 0.0;
for (; (n3_47323 < 3.0); (n3_47323 = (n3_47323 + 1.0))) {
{
double a2_47324 = ((Jmod(({ double t89294 = (n3_47323 * 0.41); (t89294 + ({ double t89293 = (num(t_47306) * 0.006); (t89293 * (1.0 + (n3_47323 * 0.3))); })); }), 1.4) - 0.2) * num(w_47303));
for (Walk t89295(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t89295.next();) { const Value t89296 = listOf(t89295.now()); Value x_47325 = element(t89296, 0.0); Value y_47326 = element(t89296, 1.0); Value r4_47327 = element(t89296, 2.0);
(void)({ const Value t89297 = p2_47321; ({ const Value t89298[] = {add(Value(a2_47324), x_47325), add(Value((num(h4_47304) * (0.78 - (n3_47323 * 0.1)))), y_47326), r4_47327, Value((num(r4_47327) * 0.45)), ({ const Value t89299[] = {({ const Value t89300[] = {lo_47313, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47308)))}; call(G.mixc15_6022, undefined, t89300, uint32_t(3)); }), Value(0.55)}; call(G.css9_6023, undefined, t89299, uint32_t(2)); }), Value(0.0)}; invoke(t89297, NM(472), SITE(57673), t89298, uint32_t(6)); }); });
}
}
} }
if (equal(where_47307, TX(3123))) {
{
(void)({ const Value t89301 = p2_47321; ({ const Value t89302[] = {glue({TX(89), Value((num(w_47303) * 0.62)), TX(67), Value(g_47315), TX(1828), Value((num(h4_47304) * 0.55)), TX(473), Value((num(w_47303) * 0.8)), TX(67), Value((num(h4_47304) * 0.7)), TX(473), w_47303, TX(67), Value((num(h4_47304) * 0.56)), TX(1828), Value(g_47315), TX(4008)}), f6026(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47308), Value(0.0)}; invoke(t89301, NM(473), SITE(57674), t89302, uint32_t(3)); }); });
(void)({ const Value t89303 = p2_47321; ({ const Value t89304[] = {Value((num(w_47303) * 0.74)), Value((num(h4_47304) * 0.36)), Value(0.1), Value(0.12), (less(d_47308, Value(0.4), 0) ? TX(4085) : f6026(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47308)), Value(0.0)}; invoke(t89303, NM(61), SITE(57675), t89304, uint32_t(6)); }); });
(void)({ const Value t89305 = p2_47321; ({ const Value t89306[] = {glue({TX(89), Value((num(w_47303) * 0.2)), TX(67), Value(g_47315), TX(393), Value((num(w_47303) * 0.1)), TX(67), Value((num(h4_47304) * 0.5)), TX(67), Value(((num(w_47303) * 0.2) + (0.01 * std::sin(num(t_47306))))), TX(67), Value((num(h4_47304) * 0.82)), TX(393), Value((num(w_47303) * 0.3)), TX(67), Value((num(h4_47304) * 0.5)), TX(67), Value((num(w_47303) * 0.24)), TX(67), Value(g_47315), TX(4008)}), f6026(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47308), Value(0.0)}; invoke(t89305, NM(473), SITE(57676), t89306, uint32_t(3)); }); });
{ double a2_47328 = 0.0;
for (; less(Value(a2_47328), w_47303, 0); (void)(a2_47328 = (a2_47328 + 0.075))) {
(void)({ const Value t89308 = p2_47321; ({ const Value t89309[] = {Value(a2_47328), Value((g_47315 - 0.02)), Value(0.062), Value(({ double t89310 = (num(h4_47304) * 0.2); (t89310 + (Jmod((a2_47328 * 40.0), 3.0) * 0.004)); })), f6026(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47308), Value(0.0)}; invoke(t89308, NM(61), SITE(57677), t89309, uint32_t(6)); }); });
} }
(void)({ const Value t89311 = p2_47321; ({ const Value t89312[] = {Value(0.0), Value(0.0), w_47303, Value(g_47315), f6026(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47308), Value(0.0)}; invoke(t89311, NM(61), SITE(57678), t89312, uint32_t(6)); }); });
if (!equal(get(s2_47305, NM(1843), SITE(57679)), Value(false))) {
(void)f6030(p2_47321, g_47315, equal(get(s2_47305, NM(1843), SITE(57680)), TX(3021)), dim15_47314);
}
if (truthy(get(s2_47305, NM(1572), SITE(57681)))) {
(void)({ const Value t89313[] = {p2_47321, Value((num(w_47303) * 0.6)), Value((g_47315 * 0.38)), Value(0.135), get(s2_47305, NM(1572), SITE(57682)), get(s2_47305, NM(1144), SITE(57683))}; call(G.wreck_8353, undefined, t89313, uint32_t(6)); });
}
if ((!equal(get(s2_47305, NM(1843), SITE(57684)), Value(false)) && less(d_47308, Value(0.35), 0))) {
(void)({ const Value t89314 = p2_47321; ({ const Value t89315[] = {Value(0.2), Value((g_47315 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t89314, NM(470), SITE(57685), t89315, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t89316(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t89316.next();) { const Value t89317 = listOf(t89316.now()); Value a2_47330 = element(t89317, 0.0); Value b_47331 = element(t89317, 1.0); Value z_47332 = element(t89317, 2.0);
{
(void)({ const Value t89318 = p2_47321; ({ const Value t89319[] = {Value((num(a2_47330) * num(w_47303))), Value(g_47315), Value((num(b_47331) * num(w_47303))), Value(((num(z_47332) * num(h4_47304)) - g_47315)), f6026(({ const Value t89321 = ({ Value t89320 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t89320, double(i32((num(a2_47330) * 4.0)) | i32(0.0))); }); truthy(t89321) ? t89321 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47308), Value(0.0)}; invoke(t89318, NM(61), SITE(57686), t89319, uint32_t(6)); }); });
{ double y_47333 = (g_47315 + 0.07);
for (; ({ double t89323 = y_47333; (t89323 < ((num(z_47332) * num(h4_47304)) - 0.06)); }); (void)(y_47333 = (y_47333 + 0.12))) {
{ double u2_47334 = ((num(a2_47330) * num(w_47303)) + 0.04);
for (; ({ double t89325 = u2_47334; (t89325 < ((num(add(a2_47330, b_47331)) * num(w_47303)) - 0.05)); }); (void)(u2_47334 = (u2_47334 + 0.09))) {
(void)({ const Value t89326 = p2_47321; ({ const Value t89327[] = {Value(u2_47334), Value(y_47333), Value(0.04), Value(0.06), (truthy(({ const bool t89329 = less(d_47308, Value(0.45), 0); !t89329 ? Value(t89329) : Value(Jmod(double(i32(({ double t89328 = (u2_47334 * 97.0); (t89328 + (y_47333 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4085) : f6026(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47308)), Value(0.0)}; invoke(t89326, NM(61), SITE(57687), t89327, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t89330 = p2_47321; ({ const Value t89331[] = {Value(0.0), Value(0.0), w_47303, Value(g_47315), f6026(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47308), Value(0.0)}; invoke(t89330, NM(61), SITE(57688), t89331, uint32_t(6)); }); });
(void)({ const Value t89332 = p2_47321; ({ const Value t89333[] = {Value(0.0), Value((g_47315 - 0.012)), w_47303, Value(0.024), f6026(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47308), Value(0.0)}; invoke(t89332, NM(61), SITE(57689), t89333, uint32_t(6)); }); });
double u_47329 = (Jmod(num(t_47306), 23.0) / 6.0);
if ((u_47329 < 1.0)) {
(void)({ const Value t89334 = p2_47321; ({ const Value t89335[] = {({ Value t89336 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t89336, Jmod(std::floor((num(t_47306) / 23.0)), 4.0)); }), ({ const Value t89337[] = {Value((-0.7)), add(w_47303, Value(0.2)), Value(u_47329)}; call(G.mix7_2421, undefined, t89337, uint32_t(3)); }), Value((g_47315 * 0.35)), Value(0.15), made(SHAPE(990), {Value(Jmod(std::floor((num(t_47306) / 23.0)), 2.0)), Value(1.0), Value(((-u_47329) * 50.0)), Value(less(d_47308, Value(0.4), 0))})}; invoke(t89334, NM(1146), SITE(57690), t89335, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t89339 = get(s2_47305, NM(459), SITE(57691)); !truthy(t89339) ? t89339 : Value(({ Value t89338 = get(get(s2_47305, NM(459), SITE(57692)), NM(174), SITE(57693)); !equal(t89338, ({ 0.0; undefined; })); })); }))) {
{
double u_47335 = ((num(t_47306) - num(get(get(s2_47305, NM(459), SITE(57694)), NM(174), SITE(57695)))) / 7.0);
if (((u_47335 > 0.0) && (u_47335 < 1.0))) {
(void)({ const Value t89340 = p2_47321; ({ const Value t89341[] = {get(get(s2_47305, NM(459), SITE(57696)), NM(532), SITE(57697)), ({ const Value t89342[] = {add(w_47303, Value(0.1)), Value((-0.8)), Value(u_47335)}; call(G.mix7_2421, undefined, t89342, uint32_t(3)); }), Value((g_47315 * 0.12)), Value(0.17), made(SHAPE(991), {({ const Value t89343 = get(get(s2_47305, NM(459), SITE(57698)), NM(1232), SITE(57699)); truthy(t89343) ? t89343 : Value(0.0); }), Value(1.0), Value((u_47335 * 40.0)), Value(1.0), Value(less(d_47308, Value(0.4), 0))})}; invoke(t89340, NM(1146), SITE(57700), t89341, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47310, Value(1.0))) {
{ double n3_47336 = 0.0;
for (; (n3_47336 < 34.0); (n3_47336 = (n3_47336 + 1.0))) {
{
double a2_47337 = ((Jmod((n3_47336 * 61.0), 100.0) / 100.0) * num(w_47303)); double b_47338 = (num(h4_47304) - Jmod(({ double t89345 = ((Jmod((n3_47336 * 37.0), 100.0) / 100.0) * num(h4_47304)); (t89345 + (num(t_47306) * 2.6)); }), num(h4_47304)));
(void)({ const Value t89346 = p2_47321; ({ const Value t89347[] = {listed({listed({Value(a2_47337), Value(b_47338)}), listed({Value((a2_47337 - 0.008)), Value((b_47338 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t89346, NM(117), SITE(57701), t89347, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47310, Value(2.0))) {
{ double n3_47339 = 0.0;
for (; (n3_47339 < 34.0); (n3_47339 = (n3_47339 + 1.0))) {
{
double a2_47340 = Jmod(({ double t89350 = ((Jmod((n3_47339 * 61.0), 100.0) / 100.0) * num(w_47303)); (t89350 + (0.03 * std::sin(({ double t89349 = (num(t_47306) * 0.8); (t89349 + n3_47339); })))); }), num(w_47303)); double b_47341 = (num(h4_47304) - Jmod(({ double t89352 = ((Jmod((n3_47339 * 37.0), 100.0) / 100.0) * num(h4_47304)); (t89352 + ({ double t89351 = (num(t_47306) * 0.22); (t89351 * (1.0 + (Jmod(n3_47339, 3.0) * 0.2))); })); }), num(h4_47304)));
(void)({ const Value t89353 = p2_47321; ({ const Value t89354[] = {Value(a2_47340), Value(b_47341), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t89353, NM(61), SITE(57702), t89354, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47310, Value(3.0))) {
(void)({ const Value t89355 = p2_47321; ({ const Value t89356[] = {Value(0.0), Value(0.0), w_47303, h4_47304, ({ const Value t89357[] = {({ const Value t89358[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47308}; call(G.mixc15_6022, undefined, t89358, uint32_t(3)); }), Value(0.62)}; call(G.css9_6023, undefined, t89357, uint32_t(2)); }), Value(0.0)}; invoke(t89355, NM(61), SITE(57703), t89356, uint32_t(6)); }); });
}
if (equal(wet7_47310, Value(2.0))) {
(void)({ const Value t89359 = p2_47321; ({ const Value t89360[] = {Value(0.0), Value(0.0), w_47303, Value((g_47315 * 0.5)), f6026(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47308), Value(0.0)}; invoke(t89359, NM(61), SITE(57704), t89360, uint32_t(6)); }); });
}
return undefined;
}
// function 177996
Value w6103(const Call& c) { (void)c;   const Value V5_47590 = c.fn->held_()[0]; const Value k_47594 = c.fn->held_()[1];  Value p2_47602 = c[0]; 
double D11_47603 = (({ Value t89888 = get(V5_47590, NM(140), SITE(58063)); (num(t89888) - num(get(V5_47590, NM(8), SITE(58064)))); }) / num(k_47594));
(void)({ const Value t89889 = p2_47602; ({ const Value t89890[] = {Value((-0.11)), Value((-D11_47603)), Value(0.22), Value(D11_47603), ({ const Value t89891 = p2_47602; ({ const Value t89892[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1835)}), listed({Value(0.4), TX(4203)}), listed({Value(1.0), TX(1835)})}; invoke(t89891, NM(127), SITE(58065), t89892, uint32_t(7)); }); })}; invoke(t89889, NM(61), SITE(58066), t89890, uint32_t(5)); }); });
(void)({ const Value t89893 = p2_47602; ({ const Value t89894[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1842)}; invoke(t89893, NM(61), SITE(58067), t89894, uint32_t(5)); }); });
return undefined;
}
// function 178005
Value w6105(const Call& c) { (void)c;   const Value P15_47591 = c.fn->held_()[0];  Value p2_47607 = c[0]; 
return ({ const Value t89898 = p2_47607; ({ const Value t89899[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47591, NM(81), SITE(58075)), NM(813), SITE(58076)), NM(4), SITE(58077)), Value(0.1)), Value(0.05), TX(4218)}; invoke(t89898, NM(61), SITE(58078), t89899, uint32_t(5)); }); });
}
// function 178966
Value w6198(const Call& c) { (void)c;   const Value t_47900 = c.fn->held_()[0]; const Value d_47901 = c.fn->held_()[1];  Value p3_47921 = c[0]; 
double pk_47922 = ((Jmod(num(t_47900), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47900) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90649 = p3_47921; ({ const Value t90650[] = {TX(4377), f6190(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47901), Value(0.0)}; invoke(t90649, NM(473), SITE(58461), t90650, uint32_t(3)); }); });
(void)({ const Value t90651 = p3_47921; ({ const Value t90652[] = {Value(0.065), Value((0.11 - pk_47922)), Value(0.024), f6190(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47901), Value(0.0)}; invoke(t90651, NM(171), SITE(58462), t90652, uint32_t(5)); }); });
(void)({ const Value t90653 = p3_47921; ({ const Value t90654[] = {Value(0.07), Value((0.135 - pk_47922)), Value(0.01), f6190(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47901), Value(0.0)}; invoke(t90653, NM(171), SITE(58463), t90654, uint32_t(5)); }); });
for (Walk t90655(listed({Value((-0.01)), Value(0.02)})); t90655.next();) { Value a2_47923 = t90655.now();
(void)({ const Value t90656 = p3_47921; ({ const Value t90657[] = {listed({listed({a2_47923, Value(0.03)}), listed({a2_47923, Value((-0.01))})}), f6190(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47901), Value(0.006)}; invoke(t90656, NM(117), SITE(58464), t90657, uint32_t(3)); }); });
}
return undefined;
}
// function 180312
Value w6279(const Call& c) { (void)c;   const double top3_48236 = num(c.fn->held_()[0]); const Value k_48227 = c.fn->held_()[1]; const Value s2_48225 = c.fn->held_()[2];  Value p2_48256 = c[0]; 
double u_48257 = (top3_48236 / num(k_48227));
if ((u_48257 > 0.3)) {
{
(void)({ const Value t91681 = p2_48256; ({ const Value t91682[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4521)}; invoke(t91681, NM(61), SITE(59019), t91682, uint32_t(5)); }); });
(void)({ const Value t91683 = p2_48256; ({ const Value t91684[] = {TX(4522), Value((-1.59)), Value(0.26), Value(0.08), TX(4523)}; invoke(t91683, NM(174), SITE(59020), t91684, uint32_t(5)); }); });
(void)({ const Value t91685 = p2_48256; ({ const Value t91686[] = {TX(4524), Value((-1.59)), Value(0.18), Value(0.06), TX(4523)}; invoke(t91685, NM(174), SITE(59021), t91686, uint32_t(5)); }); });
(void)({ const Value t91687 = p2_48256; ({ const Value t91688[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4525), Value(0.035)}; invoke(t91687, NM(496), SITE(59022), t91688, uint32_t(3)); }); });
for (Walk t91689(listed({Value((-0.9)), Value((-0.2))})); t91689.next();) { Value a2_48258 = t91689.now();
(void)({ const Value t91690 = p2_48256; ({ const Value t91691[] = {listed({listed({a2_48258, Value(0.16)}), listed({a2_48258, Value(0.28)})}), TX(4363), Value(0.03)}; invoke(t91690, NM(117), SITE(59023), t91691, uint32_t(3)); }); });
}
(void)({ const Value t91692 = p2_48256; ({ const Value t91693[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4362)}; invoke(t91692, NM(61), SITE(59024), t91693, uint32_t(5)); }); });
(void)({ const Value t91694 = p2_48256; ({ const Value t91695[] = {TX(4526), TX(4527)}; invoke(t91694, NM(473), SITE(59025), t91695, uint32_t(2)); }); });
(void)({ const Value t91696 = p2_48256; ({ const Value t91697[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91696, NM(117), SITE(59026), t91697, uint32_t(3)); }); });
(void)({ const Value t91698 = p2_48256; ({ const Value t91699[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4528), Value(0.012)}; invoke(t91698, NM(117), SITE(59027), t91699, uint32_t(3)); }); });
(void)({ const Value t91700 = p2_48256; ({ const Value t91701[] = {TX(4529), Value(0.94), Value(0.2), Value(0.06), TX(4530)}; invoke(t91700, NM(174), SITE(59028), t91701, uint32_t(5)); }); });
if (truthy(get(s2_48225, NM(2456), SITE(59029)))) {
(void)({ const Value t91702 = p2_48256; ({ const Value t91703[] = {Value((-2.3)), Value(0.1), Value(function(w6280, "", 1, {}, 2))}; invoke(t91702, NM(638), SITE(59030), t91703, uint32_t(3)); }); });
}
}
}
if ((u_48257 > 0.5)) {
{
(void)({ const Value t91704 = p2_48256; ({ const Value t91705[] = {Value((-3.0)), Value(0.13), Value(function(w6281, "", 1, {}, 2))}; invoke(t91704, NM(638), SITE(59031), t91705, uint32_t(3)); }); });
(void)({ const Value t91706 = p2_48256; ({ const Value t91707[] = {Value((-2.35)), Value(0.13), Value(function(w6282, "", 1, {}, 2))}; invoke(t91706, NM(638), SITE(59032), t91707, uint32_t(3)); }); });
for (Walk t91708(listed({Value(1.8), Value(2.5)})); t91708.next();) { Value a2_48264 = t91708.now();
(void)({ const Value t91709 = p2_48256; ({ const Value t91710[] = {a2_48264, Value(0.42), Value(0.29), Value(0.0), TX(1842), Value(0.016)}; invoke(t91709, NM(171), SITE(59033), t91710, uint32_t(6)); }); });
}
(void)({ const Value t91711 = p2_48256; ({ const Value t91712[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4531), Value(0.022)}; invoke(t91711, NM(117), SITE(59034), t91712, uint32_t(3)); }); });
(void)({ const Value t91713 = p2_48256; ({ const Value t91714[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4531), Value(0.022)}; invoke(t91713, NM(117), SITE(59035), t91714, uint32_t(3)); }); });
}
}
return undefined;
}
// shedV10 181553
Value w6360(const Call& c) { Globals& G = *now_; (void)c;     const Value t92257 = c[0]; needObject(t92257); Value P15_48456 = get(t92257, NM(887), SITE(59319)); 
Value X_48457 = get(P15_48456, NM(186), SITE(59320)); Value r4_48458 = ({ const Value t92258[] = {TX(3052), add(X_48457, Value(1.05))}; construct(G.Way2_6065, t92258, uint32_t(2)); }); Value z_48459 = ({ const Value t92259[] = {TX(3071), Value((num(X_48457) - 0.98))}; construct(G.Way2_6065, t92259, uint32_t(2)); }); Value y_48460 = ({ const Value t92260[] = {TX(3155), Value((num(X_48457) - 2.5))}; construct(G.Way2_6065, t92260, uint32_t(2)); });
(void)({ const Value t92271 = ({ const Value t92269 = ({ const Value t92267 = ({ const Value t92265 = ({ const Value t92263 = ({ const Value t92261 = r4_48458; ({ const Value t92262[] = {Value((-1.0))}; invoke(t92261, NM(169), SITE(59321), t92262, uint32_t(1)); }); }); ({ const Value t92264[] = {TX(1212), Value(2.7)}; invoke(t92263, NM(1140), SITE(59322), t92264, uint32_t(2)); }); }); ({ const Value t92266[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92265, NM(1140), SITE(59323), t92266, uint32_t(3)); }); }); ({ const Value t92268[] = {TX(1378), Value(9.0)}; invoke(t92267, NM(1140), SITE(59324), t92268, uint32_t(2)); }); }); ({ const Value t92270[] = {TX(509), Value(9.0)}; invoke(t92269, NM(1140), SITE(59325), t92270, uint32_t(2)); }); }); invoke(t92271, NM(101), SITE(59326), nullptr, uint32_t(0)); });
(void)({ const Value t92282 = ({ const Value t92280 = ({ const Value t92278 = ({ const Value t92276 = ({ const Value t92274 = ({ const Value t92272 = z_48459; ({ const Value t92273[] = {Value((-1.0))}; invoke(t92272, NM(169), SITE(59327), t92273, uint32_t(1)); }); }); ({ const Value t92275[] = {TX(634), Value(2.4)}; invoke(t92274, NM(1140), SITE(59328), t92275, uint32_t(2)); }); }); ({ const Value t92277[] = {Value(1.0)}; invoke(t92276, NM(169), SITE(59329), t92277, uint32_t(1)); }); }); ({ const Value t92279[] = {TX(286), Value(2.2)}; invoke(t92278, NM(1140), SITE(59330), t92279, uint32_t(2)); }); }); ({ const Value t92281[] = {TX(928), Value(40.0)}; invoke(t92280, NM(1140), SITE(59331), t92281, uint32_t(2)); }); }); invoke(t92282, NM(101), SITE(59332), nullptr, uint32_t(0)); });
(void)({ const Value t92291 = ({ const Value t92289 = ({ const Value t92287 = ({ const Value t92285 = ({ const Value t92283 = y_48460; ({ const Value t92284[] = {Value((num(X_48457) - 1.86)), Value(0.9)}; invoke(t92283, NM(1136), SITE(59333), t92284, uint32_t(2)); }); }); ({ const Value t92286[] = {Value(1.0)}; invoke(t92285, NM(169), SITE(59334), t92286, uint32_t(1)); }); }); ({ const Value t92288[] = {TX(1212), Value(5.4)}; invoke(t92287, NM(1140), SITE(59335), t92288, uint32_t(2)); }); }); ({ const Value t92290[] = {TX(4670), Value(40.0)}; invoke(t92289, NM(1140), SITE(59336), t92290, uint32_t(2)); }); }); invoke(t92291, NM(101), SITE(59337), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6361, "view", 1, {X_48457}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.1), TX(3052), TX(4673)}), listed({Value(13.3), TX(3071), TX(4674)})}), listed({listed({Value(2.87), TX(1080), Value(5.0)}), listed({Value(10.9), TX(1443)})}), Value(function(w6362, "at", 1, {z_48459, r4_48458, y_48460, X_48457}, 0))});
}
// shedTruck 181576
Value w6368(const Call& c) { Globals& G = *now_; (void)c;     const Value t92328 = c[0]; needObject(t92328); Value P15_48470 = get(t92328, NM(887), SITE(59349)); 
Value X_48471 = add(get(P15_48470, NM(186), SITE(59350)), Value(0.1)); Value r4_48472 = ({ const Value t92329[] = {TX(3052), add(X_48471, Value(1.3))}; construct(G.Way2_6065, t92329, uint32_t(2)); }); Value y_48473 = ({ const Value t92330[] = {TX(3155), Value((num(X_48471) - 2.3))}; construct(G.Way2_6065, t92330, uint32_t(2)); });
(void)({ const Value t92341 = ({ const Value t92339 = ({ const Value t92337 = ({ const Value t92335 = ({ const Value t92333 = ({ const Value t92331 = r4_48472; ({ const Value t92332[] = {Value((-1.0))}; invoke(t92331, NM(169), SITE(59351), t92332, uint32_t(1)); }); }); ({ const Value t92334[] = {TX(1212), Value(3.0)}; invoke(t92333, NM(1140), SITE(59352), t92334, uint32_t(2)); }); }); ({ const Value t92336[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92335, NM(1140), SITE(59353), t92336, uint32_t(3)); }); }); ({ const Value t92338[] = {TX(1378), Value(9.0)}; invoke(t92337, NM(1140), SITE(59354), t92338, uint32_t(2)); }); }); ({ const Value t92340[] = {TX(1240), Value(40.0)}; invoke(t92339, NM(1140), SITE(59355), t92340, uint32_t(2)); }); }); invoke(t92341, NM(101), SITE(59356), nullptr, uint32_t(0)); });
(void)({ const Value t92352 = ({ const Value t92350 = ({ const Value t92348 = ({ const Value t92346 = ({ const Value t92344 = ({ const Value t92342 = y_48473; ({ const Value t92343[] = {Value((num(X_48471) - 1.42)), Value(0.9)}; invoke(t92342, NM(1136), SITE(59357), t92343, uint32_t(2)); }); }); ({ const Value t92345[] = {Value(1.0)}; invoke(t92344, NM(169), SITE(59358), t92345, uint32_t(1)); }); }); ({ const Value t92347[] = {TX(509), Value(4.0)}; invoke(t92346, NM(1140), SITE(59359), t92347, uint32_t(2)); }); }); ({ const Value t92349[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92348, NM(1140), SITE(59360), t92349, uint32_t(3)); }); }); ({ const Value t92351[] = {TX(4670), Value(40.0)}; invoke(t92350, NM(1140), SITE(59361), t92351, uint32_t(2)); }); }); invoke(t92352, NM(101), SITE(59362), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6369, "view", 1, {X_48471}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4677)}), listed({Value(12.2), TX(3052), TX(4678)})}), listed({listed({Value(3.02), TX(1080), Value(5.0)}), listed({Value(11.73), TX(1473), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(909), Value(0.0), Value(0.1)})}), Value(function(w6370, "at", 1, {r4_48472, y_48473, X_48471}, 0))});
}
// function 181669
Value w6397(const Call& c) { (void)c;   const Value G23_48515 = c.fn->held_()[0]; const double dx_48530 = num(c.fn->held_()[1]);  Value m3_48533 = c[0]; Value n3_48534 = c[1]; 
(void)({ const double t92563 = (({ Value t92562 = get(G23_48515, NM(394), SITE(59465)); (num(t92562) - (truthy(n3_48534) ? 0.28 : 0.62)); }) + dx_48530); set(m3_48533, NM(7), Value(t92563), SITE(59466)); t92563; });
(void)({ const double t92564 = 1.0; set(m3_48533, NM(370), Value(t92564), SITE(59467)); t92564; });
(void)({ const double t92565 = (((dx_48530 / 0.42) * 1.0) + (num(n3_48534) * 1.3)); set(m3_48533, NM(784), Value(t92565), SITE(59468)); t92565; });
(void)({ const Value t92566 = made(SHAPE(1048), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48533, NM(887), t92566, SITE(59469)); t92566; });
(void)({ const double t92567 = 1.0; set(m3_48533, NM(400), Value(t92567), SITE(59470)); t92567; });
(void)({ const Value t92568 = TX(1603); set(m3_48533, NM(361), t92568, SITE(59471)); t92568; });
(void)({ const double t92569 = (truthy(n3_48534) ? 0.0 : 1.0); set(m3_48533, NM(522), Value(t92569), SITE(59472)); t92569; });
return undefined;
}
// fx 181807
Value w6424(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48624 = c.fn->held_()[0]; const bool v_48615 = truthy(c.fn->held_()[1]); const Value G23_48614 = c.fn->held_()[2]; const Value d_48612 = c.fn->held_()[3]; const double dx_48625 = num(c.fn->held_()[4]); const double dead2_48617 = num(c.fn->held_()[5]);  Value x__48630 = c[0]; Value V5_48631 = c[1]; 
if ((less(t_48624, Value(4.5), 0) || !v_48615)) {
(void)({ const Value t92694[] = {x__48630, V5_48631, G23_48614, get(d_48612, NM(532), SITE(59575)), t_48624, Value(dx_48625), (v_48615 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48615 ? (0.7 * (1.0 - num(({ const Value t92695[] = {t_48624, Value(2.5), Value(4.5)}; call(G.S37_6224, undefined, t92695, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6256, undefined, t92694, uint32_t(8)); });
}
if (truthy(({ const bool t92697 = !v_48615; !t92697 ? Value(t92697) : ({ const Value t92696[] = {t_48624, Value((dead2_48617 + 0.5)), Value(4.0)}; call(G.on7_6225, undefined, t92696, uint32_t(3)); }); }))) {
(void)({ const Value t92698[] = {x__48630, ({ const Value t92699 = V5_48631; ({ const Value t92700[] = {Value(((num(get(G23_48614, NM(166), SITE(59576))) - 0.3) + dx_48625))}; invoke(t92699, NM(481), SITE(59577), t92700, uint32_t(1)); }); }), Value(({ Value t92701 = get(V5_48631, NM(8), SITE(59578)); (num(t92701) - (0.05 * num(get(V5_48631, NM(152), SITE(59579))))); })), get(V5_48631, NM(152), SITE(59580)), t_48624, Value(14.0), Value(0.8)}; call(G.sparks2_6044, undefined, t92698, uint32_t(7)); });
}
return undefined;
}
// function 182528
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49278 = c.fn->held_()[0]; const Value hx7_49285 = c.fn->held_()[1]; const Value hy2_49284 = c.fn->held_()[2];  Value p_49286 = c[0]; 
if (truthy(({ const Value t93852[] = {t_49278, Value(0.75), Value(3.12)}; call(G.on9_6283, undefined, t93852, uint32_t(3)); }))) {
(void)({ const Value t93853 = p_49286; ({ const Value t93854[] = {Value((num(hx7_49285) - 0.02)), Value((num(hy2_49284) - 0.05)), Value(function(w6607, "", 1, {t_49278}, 2)), Value((less(t_49278, Value(2.1), 0) ? ({ double t93856 = (0.14 * std::sin((num(t_49278) * 16.0))); (t93856 * num(({ const Value t93855[] = {t_49278, Value(1.2), Value(1.4)}; call(G.S39_6282, undefined, t93855, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93857[] = {t_49278, Value(2.05), Value(2.3)}; call(G.on9_6283, undefined, t93857, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49278) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93853, NM(638), SITE(60321), t93854, uint32_t(6)); }); });
}
return undefined;
}
// function 184952
Value w6673(const Call& c) { (void)c;   const Value cx_49566 = c.fn->held_()[0]; const Value cy_49567 = c.fn->held_()[1];  Value a2_49573 = c[0]; Value r4_49574 = c[1]; 
return listed({add(cx_49566, Value((std::cos(num(a2_49573)) * num(r4_49574)))), add(cy_49567, Value((std::sin(num(a2_49573)) * num(r4_49574))))});
}
// function 185344
Value w6739(const Call& c) { (void)c;   Box* n3_49845 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_49848 = c[0]; 
return ({ const Value t94831 = p2_49848; ({ const Value t94832[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t94833 = listed({TX(4383), TX(4419), TX(4906), TX(1943), TX(4449)}); element(t94833, Jmod(num(n3_49845->v), 5.0)); }), Value(0.0)}; invoke(t94831, NM(61), SITE(61015), t94832, uint32_t(6)); }); });
}
// people8 198202
Value f6911(Value t_50505, double dt_50506) { Globals& G = *now_; 
Value sc_50507 = (equal(get(G.S43_6792, NM(1230), SITE(63744)), TX(52)) ? get(G.strip5_6784, NM(2217), SITE(63743)) : null); Value out10_50508 = ({ const Value t97473 = ({ Value t97471; t97471 = ({ const Value t97472 = sc_50507; if (t97472.none()) goto L97470; get(t97472, NM(2639), SITE(63745)); }); L97470: t97471; }); truthy(t97473) ? t97473 : Value(0.0); }); Value jet_50509 = ({ const Value t97477 = ({ Value t97475; t97475 = ({ const Value t97476 = sc_50507; if (t97476.none()) goto L97474; get(t97476, NM(1804), SITE(63746)); }); L97474: t97475; }); truthy(t97477) ? t97477 : Value(0.0); });
if (!equal(jet_50509, G.wasJet_7217)) {
(void)({ const Value t97478 = G.host4_6773; ({ const Value t97479[] = {TX(3010), made(SHAPE(1211), {Value(77.0), (G.wasJet_7217 = jet_50509)})}; invoke(t97478, NM(2539), SITE(63747), t97479, uint32_t(2)); }); });
}
if ((!equal(out10_50508, G.wasOut_7216) && (((std::fabs((num(out10_50508) - num(G.wasOut_7216))) > 0.02) || equal(out10_50508, Value(1.0))) || equal(out10_50508, Value(0.0))))) {
{
(void)({ const Value t97480 = G.host4_6773; ({ const Value t97481[] = {TX(3010), made(SHAPE(1211), {Value(74.0), out10_50508})}; invoke(t97480, NM(2539), SITE(63748), t97481, uint32_t(2)); }); });
if (equal(out10_50508, Value(1.0))) {
(void)({ const Value t97482 = G.stand8_6775; ({ const Value t97483[] = {TX(5347)}; invoke(t97482, NM(220), SITE(63749), t97483, uint32_t(1)); }); });
}
(void)(G.wasOut_7216 = out10_50508);
}
}
Value m3_50510 = (equal(get(G.S43_6792, NM(1230), SITE(63752)), TX(52)) ? get(get(G.strip5_6784, NM(2217), SITE(63750)), NM(1785), SITE(63751)) : null);
if (!equal(m3_50510, G.man3_7214)) {
{
(void)(G.man3_7214 = m3_50510);
(void)(G.gone_7215 = false);
if (truthy(m3_50510)) {
(void)({ const Value t97484 = G.stand8_6775; ({ const Value t97485[] = {TX(3021)}; invoke(t97484, NM(220), SITE(63753), t97485, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97493 = ({ const Value t97489 = ({ const Value t97487 = ({ const Value t97486 = G.man3_7214; !truthy(t97486) ? t97486 : Value(!G.gone_7215); }); !truthy(t97487) ? t97487 : get(G.man3_7214, NM(780), SITE(63754)); }); !truthy(t97489) ? t97489 : Value(({ Value t97488 = get(G.man3_7214, NM(152), SITE(63755)); less(t97488, Value((num(lengthOf(get(G.man3_7214, NM(780), SITE(63756)), SITE(63757))) - 2.0)), 3); })); }); !truthy(t97493) ? t97493 : Value(equal(({ Value t97491; t97491 = ({ const Value t97492 = get(G.man3_7214, NM(124), SITE(63758)); if (t97492.none()) goto L97490; get(t97492, NM(1136), SITE(63759)); }); L97490: t97491; }), TX(637))); }))) {
{
(void)(G.gone_7215 = true);
(void)({ const Value t97494 = G.stand8_6775; ({ const Value t97495[] = {TX(637)}; invoke(t97494, NM(220), SITE(63760), t97495, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97497 = ({ const bool t97496 = equal(get(G.S43_6792, NM(1230), SITE(63761)), TX(3063)); !t97496 ? Value(t97496) : get(G.S43_6792, NM(2558), SITE(63762)); }); !truthy(t97497) ? t97497 : Value(!truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7109, NM(515), SITE(63763)))) {
(void)({ const Value t97498 = G.tour_7109; invoke(t97498, NM(137), SITE(63764), nullptr, uint32_t(0)); });
}
Value w_50511 = get(G.tour_7109, NM(515), SITE(63765)); double o_50512 = ({ Value t97500 = G.station4_6776; ({ const double t97499 = (double(i32(num(get(G.station4_6776, NM(126), SITE(63766)))) | i32(0.0)) + 1.0); set(t97500, NM(126), Value(t97499), SITE(63767)); t97499; }); });
if (((Jmod(o_50512, 15.0) == 1.0) || !truthy(get(G.station4_6776, NM(732), SITE(63768))))) {
(void)({ Value t97504 = G.station4_6776; ({ const Value t97503 = ({ const Value t97501 = w_50511; ({ const Value t97502[] = {get(G.tour_7109, NM(1912), SITE(63769)), get(G.tour_7109, NM(633), SITE(63770))}; invoke(t97501, NM(81), SITE(63771), t97502, uint32_t(2)); }); }); set(t97504, NM(732), t97503, SITE(63772)); t97503; }); });
}
Value a2_50513 = get(G.station4_6776, NM(732), SITE(63773));
{
double f3_50514 = (truthy(({ Value t97506; t97506 = ({ const Value t97507 = get(G.tour_7109, NM(1603), SITE(63775)); if (t97507.none()) goto L97505; get(t97507, NM(2641), SITE(63776)); }); L97505: t97506; })) ? (truthy(get(G.tour_7109, NM(2640), SITE(63774))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50514), get(G.station4_6776, NM(149), SITE(63777))) || (Jmod(o_50512, 90.0) == 2.0))) {
{
(void)({ const double t97508 = f3_50514; set(G.station4_6776, NM(149), Value(t97508), SITE(63778)); t97508; });
(void)({ const Value t97509 = G.host4_6773; ({ const Value t97510[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(f3_50514)})}; invoke(t97509, NM(2539), SITE(63779), t97510, uint32_t(2)); }); });
}
}
}
(void)({ Value t97515 = G.station4_6776; ({ const bool t97514 = equal(({ Value t97512; t97512 = ({ const Value t97513 = get(get(G.tour_7109, NM(685), SITE(63780)), NM(756), SITE(63781)); if (t97513.none()) goto L97511; get(t97513, NM(83), SITE(63782)); }); L97511: t97512; }), TX(55)); set(t97515, NM(2642), Value(t97514), SITE(63783)); t97514; }); });
(void)({ const Value t97516 = G.station4_6776; ({ const Value t97517[] = {({ Obj* t97518 = object(18); copyInto(t97518, get(G.tour_7109, NM(685), SITE(63784))); t97518->put(NM(450), (equal(({ Value t97525; t97525 = ({ const Value t97526 = get(get(G.tour_7109, NM(685), SITE(63791)), NM(756), SITE(63792)); if (t97526.none()) goto L97524; get(t97526, NM(83), SITE(63793)); }); L97524: t97525; }), TX(55)) ? Value(({ Value t97523 = ({ const Value t97519 = get(get(G.tour_7109, NM(685), SITE(63785)), NM(450), SITE(63786)); truthy(t97519) ? t97519 : Value(0.0); }); (num(t97523) * (truthy(({ Value t97521; t97521 = ({ const Value t97522 = get(G.tour_7109, NM(143), SITE(63787)); if (t97522.none()) goto L97520; get(t97522, NM(1175), SITE(63788)); }); L97520: t97521; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7109, NM(685), SITE(63789)), NM(450), SITE(63790)))); t97518->put(NM(104), ({ Value t97528; t97528 = ({ const Value t97529 = get(w_50511, NM(104), SITE(63794)); if (t97529.none()) goto L97527; get(t97529, NM(80), SITE(63795)); }); L97527: t97528; })); t97518->put(NM(1992), get(t_50505, NM(1992), SITE(63796))); t97518->put(NM(542), (truthy(get(a2_50513, NM(486), SITE(63798))) ? Value(0.0) : get(a2_50513, NM(542), SITE(63797)))); t97518->put(NM(608), get(a2_50513, NM(608), SITE(63799))); t97518->put(NM(695), Value(!!truthy(get(a2_50513, NM(695), SITE(63800))))); t97518->put(NM(65), Value((truthy(get(G.tour_7109, NM(65), SITE(63801))) ? 1.0 : 0.0))); t97518->put(NM(699), ({ const Value t97530 = regex(TX(5348), ""); ({ const Value t97531[] = {get(a2_50513, NM(623), SITE(63802))}; invoke(t97530, NM(72), SITE(63803), t97531, uint32_t(1)); }); })); t97518->put(NM(1524), get(G.tour_7109, NM(1524), SITE(63804))); t97518->put(NM(515), w_50511); t97518->put(NM(1912), get(G.tour_7109, NM(1912), SITE(63805))); t97518->put(NM(633), get(G.tour_7109, NM(633), SITE(63806))); t97518->put(NM(502), get(w_50511, NM(576), SITE(63807))); t97518->put(NM(732), a2_50513); t97518->put(NM(507), get(G.tour_7109, NM(507), SITE(63808))); t97518->put(NM(1023), get(G.tour_7109, NM(2643), SITE(63809))); t97518->put(NM(2644), get(G.tour_7109, NM(450), SITE(63810))); Value{t97518}; })}; invoke(t97516, NM(2217), SITE(63811), t97517, uint32_t(1)); }); });
(void)(G.nearN_6916 = Jmod((G.nearN_6916 + 1.0), 6.0));
if (!truthy(G.nearN_6916)) {
for (Walk t97532(({ const Value t97533 = get(G.tour_7109, NM(450), SITE(63812)); truthy(t97533) ? t97533 : Value(array()); })); t97532.next();) { Value n3_50515 = t97532.now();
(void)({ const Value t97534 = G.host4_6773; ({ const Value t97535[] = {TX(1128), n3_50515}; invoke(t97534, NM(2539), SITE(63813), t97535, uint32_t(2)); }); });
}
}
for (Walk t97536(({ const Value t97541 = ({ Value t97538; t97538 = ({ const Value t97539 = get(G.tour_7109, NM(1457), SITE(63814)); if (t97539.none()) goto L97537; ({ const Value t97540[] = {Value(0.0)}; invoke(t97539, NM(540), SITE(63815), t97540, uint32_t(1)); }); }); L97537: t97538; }); truthy(t97541) ? t97541 : Value(array()); })); t97536.next();) { Value n3_50516 = t97536.now();
{
if ((!G.airless_6805 && ((equal(get(n3_50516, NM(603), SITE(63816)), TX(759)) || equal(get(n3_50516, NM(603), SITE(63817)), TX(594))) || equal(get(n3_50516, NM(603), SITE(63818)), TX(1967))))) {
(void)({ const Value t97542 = G.host4_6773; ({ const Value t97543[] = {get(n3_50516, NM(603), SITE(63819)), n3_50516}; invoke(t97542, NM(2539), SITE(63820), t97543, uint32_t(2)); }); });
}
if ((!equal(get(n3_50516, NM(603), SITE(63821)), TX(759)) && !equal(get(n3_50516, NM(603), SITE(63822)), TX(594)))) {
(void)({ const Value t97544 = G.station4_6776; ({ const Value t97545[] = {n3_50516}; invoke(t97544, NM(1423), SITE(63823), t97545, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7109, NM(1093), SITE(63824)))) {
(void)({ const Value t97546 = G.station4_6776; ({ const Value t97547[] = {get(G.tour_7109, NM(1093), SITE(63825)), get(G.tour_7109, NM(256), SITE(63826))}; invoke(t97546, NM(1093), SITE(63827), t97547, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6776, NM(149), SITE(63828)))) {
{
(void)({ const double t97548 = 0.0; set(G.station4_6776, NM(149), Value(t97548), SITE(63829)); t97548; });
(void)({ const Value t97549 = G.host4_6773; ({ const Value t97550[] = {TX(3010), made(SHAPE(1211), {Value(83.0), Value(0.0)})}; invoke(t97549, NM(2539), SITE(63830), t97550, uint32_t(2)); }); });
}
}
(void)({ const Value t97551 = G.station4_6776; ({ const Value t97552[] = {made(SHAPE(945), {Value(true)})}; invoke(t97551, NM(2217), SITE(63831), t97552, uint32_t(1)); }); });
}
}
{
bool road7_50517 = equal(get(G.S43_6792, NM(1230), SITE(63832)), TX(3063)); double off3_50518 = (road7_50517 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97557 = ({ const Value t97556 = ({ Value t97554; t97554 = ({ const Value t97555 = get(G.tour_7109, NM(1107), SITE(63833)); if (t97555.none()) goto L97553; get(t97555, NM(442), SITE(63834)); }); L97553: t97554; }); truthy(t97556) ? t97556 : Value(0.0); }); (num(t97557) / num(get(G.STOP_1423, NM(442), SITE(63835)))); }))))) / 20.0) : 0.0); bool foot8_50519 = ((road7_50517 && !!truthy(get(G.tour_7109, NM(143), SITE(63836)))) || ((equal(get(G.S43_6792, NM(1230), SITE(63837)), TX(52)) && !!truthy(({ Value t97559; t97559 = ({ const Value t97560 = get(G.strip5_6784, NM(2217), SITE(63838)); if (t97560.none()) goto L97558; get(t97560, NM(1785), SITE(63839)); }); L97558: t97559; }))) && !truthy(get(get(G.strip5_6784, NM(2217), SITE(63840)), NM(1092), SITE(63841)))));
if ((!(off3_50518 == G.aside6_6803) || !(foot8_50519 == G.afoot_6804))) {
{
(void)(G.aside6_6803 = off3_50518);
(void)(G.afoot_6804 = foot8_50519);
(void)f6831();
}
}
}
{
Value a2_50520 = (equal(get(G.S43_6792, NM(1230), SITE(63843)), TX(3063)) ? ({ const Value t97561 = get(G.station4_6776, NM(162), SITE(63842)); !t97561.none() ? t97561 : Value(1.0); }) : Value(1.0)); bool q2_50521 = ({ bool t97562 = G.airless_6805; !(t97562 == (equal(get(G.S43_6792, NM(1230), SITE(63844)), TX(3063)) && !!truthy(get(G.station4_6776, NM(1135), SITE(63845))))); });
if ((q2_50521 || (!equal(a2_50520, G.thin3_6806) && ((std::fabs((num(a2_50520) - num(G.thin3_6806))) > 0.07) || equal(a2_50520, Value(1.0)))))) {
{
if (q2_50521) {
(void)(G.airless_6805 = !G.airless_6805);
}
(void)(G.thin3_6806 = ({ const Value t97563 = a2_50520; truthy(t97563) ? t97563 : Value(1.0); }));
(void)f6831();
}
}
}
if (((equal(get(G.S43_6792, NM(1230), SITE(63846)), TX(52)) && equal(get(t_50505, NM(1913), SITE(63847)), Value(2.0))) && less(({ const Value t97568 = ({ Value t97565; t97565 = ({ const Value t97567 = ({ const Value t97566 = get(G.strip5_6784, NM(2217), SITE(63848)); if (t97566.none()) goto L97564; get(t97566, NM(2040), SITE(63849)); }); if (t97567.none()) goto L97564; get(t97567, NM(376), SITE(63850)); }); L97564: t97565; }); truthy(t97568) ? t97568 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97569 = G.stand8_6775; ({ const Value t97570[] = {TX(5349)}; invoke(t97569, NM(220), SITE(63851), t97570, uint32_t(1)); }); });
}
if (truthy(({ const Value t97571 = call(G.racing_6817, undefined, nullptr, uint32_t(0)); !truthy(t97571) ? t97571 : get(G.venue_7110, NM(504), SITE(63852)); }))) {
(void)({ const Value t97572 = G.pa_6774; ({ const Value t97573[] = {get(G.venue_7110, NM(80), SITE(63853))}; invoke(t97572, NM(81), SITE(63854), t97573, uint32_t(1)); }); });
}
(void)({ const Value t97574 = G.pa_6774; ({ const Value t97575[] = {({ const Value t97576 = call(G.racing_6817, undefined, nullptr, uint32_t(0)); !truthy(t97576) ? t97576 : Value(!truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0)))); }), G.welcome_6819}; invoke(t97574, NM(2645), SITE(63855), t97575, uint32_t(2)); }); });
if (truthy(({ const Value t97580 = ({ const Value t97579 = ({ const Value t97578 = ({ const Value t97577 = get(G.pa_6774, NM(822), SITE(63856)); !truthy(t97577) ? t97577 : get(G.pa_6774, NM(2113), SITE(63857)); }); !truthy(t97578) ? t97578 : call(G.racing_6817, undefined, nullptr, uint32_t(0)); }); !truthy(t97579) ? t97579 : Value(!truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0)))); }); !truthy(t97580) ? t97580 : Value(less(get(G.S43_6792, NM(293), SITE(63858)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97581 = false; set(G.pa_6774, NM(822), Value(t97581), SITE(63859)); t97581; });
(void)call(G.welcome_6819, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97582 = G.stand8_6775; ({ const Value t97583[] = {made(SHAPE(1246), {(truthy(({ const Value t97585 = ({ const Value t97584 = call(G.away2_7106, undefined, nullptr, uint32_t(0)); truthy(t97584) ? t97584 : Value(!truthy(get(G.S43_6792, NM(2558), SITE(63860)))); }); truthy(t97585) ? t97585 : Value(!truthy(call(G.racing_6817, undefined, nullptr, uint32_t(0)))); })) ? TX(2647) : TX(52))})}; invoke(t97582, NM(2217), SITE(63861), t97583, uint32_t(1)); }); });
(void)({ const Value t97586 = G.stand8_6775; ({ const Value t97587[] = {t_50505, Value(dt_50506), (truthy(({ const Value t97589 = get(G.S43_6792, NM(2562), SITE(63864)); !truthy(t97589) ? t97589 : Value(equal(get(t_50505, NM(1913), SITE(63865)), Value(2.0))); })) ? Value(({ Value t97588 = get(t_50505, NM(1912), SITE(63862)); (num(t97588) - num(get(f6841(t_50505), NM(1912), SITE(63863)))); })) : null)}; invoke(t97586, NM(1315), SITE(63866), t97587, uint32_t(3)); }); });
return undefined;
}
// sort2 967
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_50995 = c[0]; 
return ({ const Value t99053 = l_50995; ({ const Value t99054[] = {Value(function(w7084, "", 2, {self}, 2))}; invoke(t99053, NM(78), SITE(65246), t99054, uint32_t(1)); }); });
}
// function 1424
Value w7151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51338 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51307 = c.fn->held_()[1]; const double y02_51339 = num(c.fn->held_()[2]); const double H7_51306 = num(c.fn->held_()[3]); Box* on14_51340 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51302 = c.fn->held_()[5];  Value q2_51341 = c[0]; Value n3_51342 = c[1]; 
if (!less(n3_51342, Value(3.0), 1)) {
return undefined;
}
Value v_51343 = (truthy(k_51338->v) ? Value(({ double t99795 = ((num(q2_51341) * 30000.0) / M_PI); (t99795 / (num(n3_51342) * 100.0)); })) : q2_51341); Value p_51344 = listed({({ const Value t99796[] = {Value((num(n3_51342) * 100.0))}; call(X_51307, undefined, t99796, uint32_t(1)); }), Value((y02_51339 - (num(({ const Value t99797[] = {Value((num(v_51343) / num(({ Value t99798 = get(self, NM(13), SITE(65971)); element(t99798, k_51338->v); }))))}; call(G.clamp_34, undefined, t99797, uint32_t(1)); })) * (H7_51306 - 20.0))))});
if (truthy(on14_51340->v)) { (void)({ const Value t99799 = x_51302; ({ Arr* t99800 = array(1); spread(t99800, p_51344); const Value t99800r = invoke(t99799, NM(276), SITE(65972), t99800->a, uint32_t(t99800->n)); keep(t99800); t99800r; }); });
 } else { (void)({ const Value t99801 = x_51302; ({ Arr* t99802 = array(1); spread(t99802, p_51344); const Value t99802r = invoke(t99801, NM(326), SITE(65973), t99802->a, uint32_t(t99802->n)); keep(t99802); t99802r; }); });
 }
(void)(on14_51340->v = Value(true));
return undefined;
}
// Q6 1964
Value f7205(double m3_51677, Value f3_51678, Value clk2_51378, Value clamp66_51380, Value p_51670, Value R6_51675) { 
Value w_51679 = ({ const Value t100581[] = {Value(((m3_51677 - 34.0) + (68.0 * num(({ const Value t100582[] = {f3_51678}; call(clamp66_51380, undefined, t100582, uint32_t(1)); })))))}; call(clk2_51378, undefined, t100581, uint32_t(1)); });
(void)({ const Value t100583 = p_51670; ({ const Value t100584[] = {R6_51675, Value(2.2), Value(((-108.0) + (std::cos(num(w_51679)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51679)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51679)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51679)) * 36.0)))}; invoke(t100583, NM(49), SITE(66447), t100584, uint32_t(6)); }); });
return undefined;
}
// function 2322
Value w7228(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51842 = c.fn->held_()[0]; const Value N8_51847 = c.fn->held_()[1];  Value f3_51851 = c[0]; Value i_51852 = c[1]; 
return ({ const Value t101072 = p_51842; ({ const Value t101073[] = {element(element(get(self, NM(1262), SITE(66733)), i_51852), 0.0), element(element(get(self, NM(1262), SITE(66734)), i_51852), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51851, N8_51847}; invoke(t101072, NM(2753), SITE(66735), t101073, uint32_t(7)); }); });
}
// live 2681
Value w7258(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value water5_51383 = c.fn->held_()[2]; const Value clk2_51378 = c.fn->held_()[3]; const Value U2_51389 = c.fn->held_()[4];  Value p_52065 = c[0]; Value S44_52066 = c[1]; Value D11_52067 = c[2]; Value v_52068 = c[3]; 
Value t_52069 = get(v_52068, NM(174), SITE(67041)); Value I2_52070 = TX(5918); Value O2_52071 = TX(5919); const Value t101590 = listOf(get(self, NM(1008), SITE(67042))); Value X_52072 = element(t101590, 0.0); Value Y_52073 = element(t101590, 1.0); Value q2_52074 = TX(5920);
(void)({ const Value t101591 = p_52065; ({ const Value t101592[] = {TX(5491), Value((-80.0)), Value((num(Y_52073) - 7.4)), Value(6.2), I2_52070, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101591, NM(39), SITE(67043), t101592, uint32_t(6)); }); });
(void)({ const Value t101593 = p_52065; ({ const Value t101594[] = {TX(5492), Value(80.0), Value((num(Y_52073) - 7.4)), Value(6.2), I2_52070, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101593, NM(39), SITE(67044), t101594, uint32_t(6)); }); });
for (Walk t101595(listed({listed({Value((-92.0)), ({ const Value t101597[] = {t_52069, D11_52067}; call(fuel2_51384, undefined, t101597, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101598[] = {({ const Value t101599[] = {t_52069}; call(water5_51383, undefined, t101599, uint32_t(1)); })}; call(clamp66_51380, undefined, t101598, uint32_t(1)); })})})); t101595.next();) { const Value t101596 = listOf(t101595.now()); Value x_52078 = element(t101596, 0.0); Value f3_52079 = element(t101596, 1.0);
{ double i_52080 = 0.0;
for (; (i_52080 < 9.0); (i_52080 = (i_52080 + 1.0))) {
(void)({ const Value t101601 = p_52065; ({ const Value t101602[] = {add(x_52078, Value((i_52080 * 5.8))), Value((num(Y_52073) - 1.4)), Value(4.4), Value(8.0), (({ double t101604 = i_52080; (t101604 < Jround((num(({ const Value t101603[] = {f3_52079}; call(clamp66_51380, undefined, t101603, uint32_t(1)); })) * 9.0))); }) ? I2_52070 : q2_52074)}; invoke(t101601, NM(120), SITE(67045), t101602, uint32_t(5)); }); });
} }
}
(void)({ const Value t101605 = p_52065; ({ const Value t101606[] = {get(v_52068, NM(1119), SITE(67046)), Value((-13.0)), Y_52073, Value(15.0), I2_52070, O2_52071, made(SHAPE(1302), {Value(3.0), Value(36.0)})}; invoke(t101605, NM(2754), SITE(67047), t101606, uint32_t(7)); }); });
(void)({ const Value t101607 = p_52065; ({ const Value t101608[] = {get(v_52068, NM(38), SITE(67048)), Value(20.0), Y_52073, Value(15.0), ({ const Value t101609 = v_52068; ({ const Value t101610[] = {I2_52070, TX(5921)}; invoke(t101609, NM(190), SITE(67049), t101610, uint32_t(2)); }); }), O2_52071, made(SHAPE(1301), {Value(14.0)})}; invoke(t101607, NM(2754), SITE(67050), t101608, uint32_t(7)); }); });
(void)({ const Value t101616 = listed({listed({TX(5833), ({ const Value t101611 = get(v_52068, NM(220), SITE(67051)); !truthy(t101611) ? t101611 : Value(!truthy(get(t_52069, NM(2543), SITE(67052)))); })}), listed({TX(5833), ({ const Value t101614 = ({ const Value t101612 = get(v_52068, NM(220), SITE(67053)); !truthy(t101612) ? t101612 : get(t_52069, NM(2543), SITE(67054)); }); !truthy(t101614) ? t101614 : Value(less(({ const Value t101613 = get(t_52069, NM(2711), SITE(67055)); truthy(t101613) ? t101613 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101615 = get(v_52068, NM(220), SITE(67056)); !truthy(t101615) ? t101615 : Value(!!truthy(get(t_52069, NM(2712), SITE(67057)))); })})}); ({ const Value t101617[] = {Value(function(w7259, "", 2, {p_52065}, 2))}; invoke(t101616, NM(21), SITE(67058), t101617, uint32_t(1)); }); });
(void)({ const Value t101618 = p_52065; ({ const Value t101619[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(837)}; invoke(t101618, NM(349), SITE(67059), t101619, uint32_t(4)); }); });
(void)({ const Value t101620 = p_52065; ({ const Value t101621[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_52068, NM(224), SITE(67060))) ? TX(5589) : TX(5922))}; invoke(t101620, NM(349), SITE(67061), t101621, uint32_t(4)); }); });
const Value t101622 = listOf(get(self, NM(329), SITE(67062))); Value a2_52075 = element(t101622, 0.0); Value b_52076 = element(t101622, 1.0); Value r4_52077 = element(t101622, 2.0);
if (truthy(({ const Value t101623 = get(v_52068, NM(641), SITE(67063)); !truthy(t101623) ? t101623 : Value(!truthy(get(p_52065, NM(2349), SITE(67064)))); }))) {
{
(void)({ const Value t101624 = p_52065; ({ const Value t101625[] = {Value((num(a2_52075) - 19.0)), add(b_52076, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101624, NM(488), SITE(67065), t101625, uint32_t(7)); }); });
(void)({ const Value t101626 = p_52065; ({ const Value t101627[] = {get(v_52068, NM(1119), SITE(67066)), a2_52075, add(b_52076, Value(43.5)), Value(11.0), I2_52070, O2_52071, made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t101626, NM(2754), SITE(67067), t101627, uint32_t(7)); }); });
}
}
for (Walk t101628(listed({listed({a2_52075, ({ const Value t101630[] = {Value(((-134.0) + (268.0 * num(f7165(v_52068, Value(280.0), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t101630, uint32_t(1)); }), Value((num(r4_52077) - 5.0))}), listed({Value((-76.0)), ({ const Value t101631 = p_52065; ({ const Value t101632[] = {S44_52066, get(v_52068, NM(0), SITE(67068))}; invoke(t101631, NM(1510), SITE(67069), t101632, uint32_t(2)); }); }), Value(59.0)})})); t101628.next();) { const Value t101629 = listOf(t101628.now()); Value x_52084 = element(t101629, 0.0); Value w_52085 = element(t101629, 1.0); Value n3_52086 = element(t101629, 2.0);
{
(void)({ const Value t101633 = p_52065; ({ const Value t101634[] = {x_52084, Value((-12.0)), w_52085, TX(5537), n3_52086, Value(3.8), TX(5923), Value(12.0)}; invoke(t101633, NM(1520), SITE(67070), t101634, uint32_t(8)); }); });
(void)({ const Value t101635 = p_52065; ({ const Value t101636[] = {x_52084, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101635, NM(349), SITE(67071), t101636, uint32_t(4)); }); });
(void)({ const Value t101637 = p_52065; ({ const Value t101638[] = {x_52084, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101637, NM(48), SITE(67072), t101638, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2688
Value w7259(const Call& c) { (void)c;   const Value p_52065 = c.fn->held_()[0];  const Value t101639 = listOf(c[0]); Value c2_52081 = element(t101639, 0.0); Value on14_52082 = element(t101639, 1.0); Value i_52083 = c[1]; 
return ({ const Value t101640 = p_52065; ({ const Value t101641[] = {Value(((-8.0) + (num(i_52083) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_52082) ? c2_52081 : TX(660))}; invoke(t101640, NM(349), SITE(67073), t101641, uint32_t(4)); }); });
}
// engineOf 3728
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value i_52728 = c[0]; 
return (truthy(({ const bool t103209 = less(i_52728, Value((-10.0)), 0); !t103209 ? Value(t103209) : element(G.ROWS_126, i_52728); })) ? element(element(G.ROWS_126, i_52728), 1.0) : i_52728);
}
// clk 4319
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value d_52738 = c[0]; 
return Value((({ double t103226 = (num(d_52738) - 90.0); (t103226 * G.PI_134); }) / 180.0));
}
// press 5008
Value w7448(const Call& c) { (void)c;     Value t_53273 = c[0]; Value D11_53274 = c[1]; 
return Value((equal(get(get(D11_53274, NM(1146), SITE(68593)), NM(2073), SITE(68594)), TX(1329)) ? (num(({ const Value t104114 = get(t_53273, NM(16), SITE(68589)); truthy(t104114) ? t104114 : Value(0.0); })) / 1.1) : ({ Value t104116 = add(({ const Value t104115 = get(t_53273, NM(2070), SITE(68590)); truthy(t104115) ? t104115 : Value(0.0); }), Value(0.4)); (num(t104116) / ((num(get(get(D11_53274, NM(1146), SITE(68591)), NM(2070), SITE(68592))) * 1.6) + 0.4)); })));
}
// function 5079
Value w7457(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53304 = c.fn->held_()[0];  Value f3_53309 = c[0]; Value i_53310 = c[1]; 
double x_53311 = (82.0 + (double(i32(num(i_53310)) & i32(1.0)) * 40.0)); double y_53312 = ((-31.0) + (double(i32(num(i_53310)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104220 = p_53304; ({ const Value t104221[] = {Value(x_53311), Value(y_53312), ({ const Value t104222[] = {Value(((-58.0) + (116.0 * num(({ const Value t104223[] = {f3_53309}; call(G.clamp2_136, undefined, t104223, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104222, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104220, NM(1520), SITE(68660), t104221, uint32_t(9)); }); });
(void)({ const Value t104224 = p_53304; ({ const Value t104225[] = {Value(x_53311), Value(y_53312), Value(3.4), TX(6189)}; invoke(t104224, NM(349), SITE(68661), t104225, uint32_t(4)); }); });
return undefined;
}
// rowOf 6203
Value w7537(const Call& c) { (void)c;     Value n3_53769 = c[0]; Value f3_53770 = c[1]; 
{ double i_53771 = 0.0;
for (; less(Value(i_53771), n3_53769, 0); (i_53771 = (i_53771 + 1.0))) {
(void)({ const Value t105927[] = {Value(i_53771), Value(((i_53771 + 0.5) / num(n3_53769)))}; call(f3_53770, undefined, t105927, uint32_t(2)); });
} }
return undefined;
}
// function 6496
Value w7576(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53915 = c.fn->held_()[0]; const Value p_53910 = c.fn->held_()[1];  Value i_53923 = c[0]; Value f3_53924 = c[1]; 
if (less(f3_53924, b_53915, 2)) {
(void)({ const Value t106356 = self; ({ const Value t106357[] = {p_53910, Value(1.0), f3_53924, TX(6587), Value(14.0)}; invoke(t106356, NM(1734), SITE(70017), t106357, uint32_t(5)); }); });
}
return undefined;
}
// pos 6827
Value w7616(const Call& c) { (void)c; Value self = c.self;    Value S44_54073 = c[0]; Value r4_54074 = c[1]; Value now4_54075 = c[2]; 
const Value t106831 = listOf(({ const Value t106829 = self; ({ const Value t106830[] = {S44_54073, r4_54074, now4_54075}; invoke(t106829, NM(887), SITE(70346), t106830, uint32_t(3)); }); })); Value a2_54076 = element(t106831, 0.0); Value x_54077 = element(t106831, 1.0);
return ((std::fabs(num(a2_54076)) > 0.95) ? null : listed({x_54077, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// v 7502
Value w7680(const Call& c) { (void)c;     Value t_54448 = c[0]; 
return ({ const Value t107742 = get(t_54448, NM(2711), SITE(71305)); truthy(t107742) ? t107742 : Value(0.0); });
}
// ground 9880
Value w7926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55455 = c[0]; Value X_55456 = c[1]; Value eye5_55457 = c[2]; Value k_55458 = c[3]; Value w_55459 = c[4]; Value y02_55460 = c[5]; Value y12_55461 = c[6]; Value col_55462 = c[7]; Value t110127 = c[8]; if (t110127.undef()) t110127 = Value(6.0); Value n3_55463 = t110127; 
double v_55464 = std::fabs(num(get(self, NM(296), SITE(73407)))); Value q2_55465 = ({ const Value t110128[] = {Value(v_55464), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t110128, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73408))) || less(q2_55465, Value(0.02), 0))) {
return undefined;
}
double sm_55466 = (v_55464 * 0.03);
(void)({ const Value t110129 = col_55462; set(c2_55455, NM(289), t110129, SITE(73409)); t110129; });
(void)({ const double t110130 = 1.0; set(c2_55455, NM(290), Value(t110130), SITE(73410)); t110130; });
(void)({ const Value t110131 = c2_55455; const Value t110133 = get(t110131, NM(30), SITE(73411)); const double t110134 = (num(t110133) * num(q2_55465)); set(t110131, NM(30), Value(t110134), SITE(73412)); t110134; });
(void)({ const Value t110135 = c2_55455; invoke(t110135, NM(119), SITE(73413), nullptr, uint32_t(0)); });
{ double e_55467 = 0.0;
for (; less(Value(e_55467), n3_55463, 0); (e_55467 = (e_55467 + 1.0))) {
{
Value y_55468 = ({ const Value t110137[] = {y02_55460, y12_55461, Value(((e_55467 + 0.5) / num(n3_55463)))}; call(G.mix3_265, undefined, t110137, uint32_t(3)); }); double gap3_55469 = (6.0 + (1.7 * e_55467));
{ double i_55470 = (std::floor(((num(eye5_55457) - sm_55466) / gap3_55469)) - 1.0);
for (; ({ double t110139 = (i_55470 * gap3_55469); less(Value(t110139), add(add(eye5_55457, Value((num(w_55459) / num(k_55458)))), Value(sm_55466)), 0); }); (i_55470 = (i_55470 + 1.0))) {
{
Value r4_55471 = ({ const Value t110140[] = {Value(77.0), Value((1600.0 + e_55467)), Value(i_55470)}; call(G.hash_268, undefined, t110140, uint32_t(3)); });
if (less(r4_55471, Value(0.55), 1)) {
continue;
}
double m3_55472 = (({ double t110141 = i_55470; (t110141 + (num(r4_55471) / 0.55)); }) * gap3_55469); double l_55473 = (0.2 + (sm_55466 * (0.4 + (0.77 * num(({ const Value t110142[] = {Value(78.0), Value((1600.0 + e_55467)), Value(i_55470)}; call(G.hash_268, undefined, t110142, uint32_t(3)); }))))));
(void)({ const Value t110143 = c2_55455; ({ const Value t110144[] = {({ const Value t110145[] = {Value((m3_55472 - l_55473))}; call(X_55456, undefined, t110145, uint32_t(1)); }), y_55468}; invoke(t110143, NM(326), SITE(73414), t110144, uint32_t(2)); }); });
(void)({ const Value t110146 = c2_55455; ({ const Value t110147[] = {({ const Value t110148[] = {Value((m3_55472 + l_55473))}; call(X_55456, undefined, t110148, uint32_t(1)); }), y_55468}; invoke(t110146, NM(276), SITE(73415), t110147, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110149 = c2_55455; invoke(t110149, NM(291), SITE(73416), nullptr, uint32_t(0)); });
(void)({ const Value t110150 = c2_55455; const Value t110152 = get(t110150, NM(30), SITE(73417)); const double t110153 = (num(t110152) / num(q2_55465)); set(t110150, NM(30), Value(t110153), SITE(73418)); t110153; });
return undefined;
}
// near 10023
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55598 = c[0]; 
const Value t110351 = K2_55598; needObject(t110351); Value c2_55599 = get(t110351, NM(186), SITE(73604)); Value f3_55600 = get(t110351, NM(116), SITE(73605)); Value dz_55601 = get(t110351, NM(517), SITE(73606)); Value PX_55602 = get(t110351, NM(523), SITE(73607)); Value PY_55603 = get(t110351, NM(524), SITE(73608)); Value world_55604 = get(t110351, NM(515), SITE(73609)); Value s2_55605 = get(t110351, NM(103), SITE(73610)); Value L5_55606 = get(t110351, NM(207), SITE(73611)); Value css12_55607 = get(t110351, NM(479), SITE(73612)); Value mixc18_55608 = get(t110351, NM(480), SITE(73613)); Value bot_55609 = get(t110351, NM(521), SITE(73614)); Value box11_55610 = get(t110351, NM(488), SITE(73615)); Value right2_55611 = get(t110351, NM(526), SITE(73616)); Value here3_55612 = get(t110351, NM(504), SITE(73617)); double v_55613 = std::fabs(num(get(K2_55598, NM(296), SITE(73618)))); Value q2_55614 = ({ const Value t110352[] = {Value(v_55613), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110352, uint32_t(3)); });
if ((v_55613 > 14.0)) {
(void)({ const Value t110353 = self; ({ const Value t110354[] = {K2_55598, Value(({ Value t110356 = get(K2_55598, NM(1072), SITE(73619)); (num(t110356) - (({ double t110355 = Jsign(num(get(K2_55598, NM(1527), SITE(73620)))); (t110355 * num(get(K2_55598, NM(85), SITE(73621)))); }) * 0.5)); })), get(K2_55598, NM(1527), SITE(73622)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110353, NM(2879), SITE(73623), t110354, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73624)), SITE(73625)))) {
{ double n3_55625 = 0.0;
for (; (n3_55625 < 3.0); (n3_55625 = (n3_55625 + 1.0))) {
{
(void)({ const Value t110358 = c2_55599; invoke(t110358, NM(119), SITE(73626), nullptr, uint32_t(0)); });
bool any2_55626 = false;
for (Walk t110359(get(self, NM(117), SITE(73627))); t110359.next();) { Value l_55627 = t110359.now();
{
if (({ Value t110360 = get(l_55627, NM(186), SITE(73628)); !equal(t110360, Value(n3_55625)); })) {
continue;
}
double m3_55628 = (num(f3_55600) / num(add(get(l_55627, NM(522), SITE(73629)), dz_55601))); Value x_55629 = ({ const Value t110361[] = {get(l_55627, NM(481), SITE(73630)), get(l_55627, NM(522), SITE(73631))}; call(PX_55602, undefined, t110361, uint32_t(2)); }); Value y_55630 = ({ const Value t110362[] = {({ Value t110365 = ({ const Value t110363 = world_55604; ({ const Value t110364[] = {get(l_55627, NM(481), SITE(73632))}; invoke(t110363, NM(42), SITE(73633), t110364, uint32_t(1)); }); }); add(t110365, get(l_55627, NM(552), SITE(73634))); }), get(l_55627, NM(522), SITE(73635))}; call(PY_55603, undefined, t110362, uint32_t(2)); }); double r4_55631 = ({ double t110367 = ((0.11 * m3_55628) * Jmin(1.0, (num(get(l_55627, NM(174), SITE(73636))) * 6.0))); (t110367 * Jmin(1.0, (({ Value t110366 = get(l_55627, NM(101), SITE(73637)); (num(t110366) - num(get(l_55627, NM(174), SITE(73638)))); }) * 3.0))); }); double a2_55632 = (std::cos(num(get(l_55627, NM(60), SITE(73639)))) * r4_55631); double b_55633 = ((std::sin((num(get(l_55627, NM(60), SITE(73640))) * 0.7)) * r4_55631) * 0.8);
if ((less(x_55629, Value((num(get(box11_55610, NM(7), SITE(73641))) - 5.0)), 0) || less(x_55629, add(right2_55611, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110368 = c2_55599; ({ const Value t110369[] = {Value((num(x_55629) - a2_55632)), Value((num(y_55630) - b_55633))}; invoke(t110368, NM(326), SITE(73642), t110369, uint32_t(2)); }); });
(void)({ const Value t110370 = c2_55599; ({ const Value t110371[] = {add(x_55629, Value(a2_55632)), add(y_55630, Value(b_55633))}; invoke(t110370, NM(276), SITE(73643), t110371, uint32_t(2)); }); });
(void)(any2_55626 = true);
}
}
if (any2_55626) {
{
(void)({ const Value t110376 = ({ const Value t110372[] = {({ const Value t110373 = L5_55606; ({ const Value t110374[] = {({ Value t110375 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110375, n3_55625); })}; invoke(t110373, NM(193), SITE(73644), t110374, uint32_t(1)); }); }), Value(0.9)}; call(css12_55607, undefined, t110372, uint32_t(2)); }); set(c2_55599, NM(289), t110376, SITE(73645)); t110376; });
(void)({ const double t110377 = 1.5; set(c2_55599, NM(290), Value(t110377), SITE(73646)); t110377; });
(void)({ const Value t110378 = c2_55599; invoke(t110378, NM(291), SITE(73647), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110379 = (!truthy(get(self, NM(1588), SITE(73648))) || less(q2_55614, Value(0.02), 0)); t110379 ? Value(t110379) : get(here3_55612, NM(695), SITE(73649)); }))) {
return undefined;
}
Value RR_55615 = ({ Value t110380 = get(K2_55598, NM(619), SITE(73650)); element(t110380, get(here3_55612, NM(623), SITE(73651))); });
if (truthy(({ const Value t110381 = get(RR_55615, NM(462), SITE(73652)); truthy(t110381) ? t110381 : Value((std::fabs((num(dz_55601) - num(get(self, NM(158), SITE(73653))))) > 0.5)); }))) {
return undefined;
}
double sm_55616 = (v_55613 * 0.03); Value open11_55617 = Value(function(w7938, "open11", 1, {K2_55598, self}, 2)); double side8_55618 = (1.0 - (0.35 * num(get(K2_55598, NM(559), SITE(73654)))));
Value leaf4_55619 = ({ const Value t110382 = K2_55598; ({ const Value t110383[] = {({ const Value t110384 = L5_55606; ({ const Value t110385[] = {({ const Value t110386 = K2_55598; ({ const Value t110387[] = {({ const Value t110390 = ({ const Value t110388 = K2_55598; ({ const Value t110389[] = {get(RR_55615, NM(1537), SITE(73655))}; invoke(t110388, NM(219), SITE(73656), t110389, uint32_t(1)); }); }); truthy(t110390) ? t110390 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110386, NM(575), SITE(73657), t110387, uint32_t(1)); }); })}; invoke(t110384, NM(193), SITE(73658), t110385, uint32_t(1)); }); })}; invoke(t110382, NM(512), SITE(73659), t110383, uint32_t(1)); }); }); Value dark5_55620 = ({ const Value t110391[] = {leaf4_55619, G.BLACK_318, Value(0.34)}; call(mixc18_55608, undefined, t110391, uint32_t(3)); });
{ double e_55636 = 0.0;
for (; (e_55636 < 5.0); (e_55636 = (e_55636 + 1.0))) {
{
double z_55637 = (18.2 - (e_55636 * 2.1)); double m3_55638 = (num(f3_55600) / num(add(Value(z_55637), dz_55601))); Value y02_55639 = ({ const Value t110393[] = {({ const Value t110394 = world_55604; ({ const Value t110395[] = {s2_55605}; invoke(t110394, NM(42), SITE(73660), t110395, uint32_t(1)); }); }), Value(z_55637)}; call(PY_55603, undefined, t110393, uint32_t(2)); });
if (({ double t110396 = (num(y02_55639) - (0.5 * m3_55638)); less(Value(t110396), add(bot_55609, Value(3.0)), 1); })) {
break;
}
const Value t110397 = listOf(f7939(z_55637, s2_55605, PX_55602, box11_55610, dz_55601, f3_55600, right2_55611)); Value a2_55640 = element(t110397, 0.0); Value b_55641 = element(t110397, 1.0); double gap3_55642 = (0.9 + (0.34 * e_55636));
(void)({ const Value t110398 = c2_55599; invoke(t110398, NM(119), SITE(73661), nullptr, uint32_t(0)); });
{ double i_55643 = std::floor(((num(a2_55640) - sm_55616) / gap3_55642));
for (; ({ double t110400 = i_55643; (t110400 <= ((num(b_55641) / gap3_55642) + 1.0)); }); (i_55643 = (i_55643 + 1.0))) {
{
Value r4_55644 = ({ const Value t110401[] = {get(world_55604, NM(516), SITE(73662)), Value((1520.0 + e_55636)), Value(i_55643)}; call(G.hash_268, undefined, t110401, uint32_t(3)); });
if (less(r4_55644, Value(0.7), 1)) {
continue;
}
double X_55645 = (({ double t110402 = i_55643; (t110402 + (num(r4_55644) / 0.7)); }) * gap3_55642);
if ((!truthy(Jmod(i_55643, 9.0)) && !truthy(({ const Value t110403[] = {Value(X_55645)}; call(open11_55617, undefined, t110403, uint32_t(1)); })))) {
continue;
}
double y_55646 = ({ Value t110408 = ({ const Value t110404[] = {({ const Value t110405 = world_55604; ({ const Value t110406[] = {Value(X_55645)}; invoke(t110405, NM(42), SITE(73663), t110406, uint32_t(1)); }); }), Value(z_55637)}; call(PY_55603, undefined, t110404, uint32_t(2)); }); (num(t110408) - ((0.04 + (0.42 * num(({ const Value t110407[] = {get(world_55604, NM(516), SITE(73664)), Value((1526.0 + e_55636)), Value(i_55643)}; call(G.hash_268, undefined, t110407, uint32_t(3)); })))) * m3_55638)); }); double W9_55647 = (sm_55616 * (0.5 + (0.56 * num(({ const Value t110409[] = {get(world_55604, NM(516), SITE(73665)), Value((1523.0 + e_55636)), Value(i_55643)}; call(G.hash_268, undefined, t110409, uint32_t(3)); })))));
if (less(Value(y_55646), add(bot_55609, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110410 = c2_55599; ({ const Value t110411[] = {({ const Value t110412[] = {Value((X_55645 - W9_55647)), Value(z_55637)}; call(PX_55602, undefined, t110412, uint32_t(2)); }), Value((y_55646 - (({ Value t110417 = ({ const Value t110413 = world_55604; ({ const Value t110414[] = {Value((X_55645 - W9_55647))}; invoke(t110413, NM(42), SITE(73666), t110414, uint32_t(1)); }); }); (num(t110417) - num(({ const Value t110415 = world_55604; ({ const Value t110416[] = {Value(X_55645)}; invoke(t110415, NM(42), SITE(73667), t110416, uint32_t(1)); }); }))); }) * m3_55638)))}; invoke(t110410, NM(326), SITE(73668), t110411, uint32_t(2)); }); });
(void)({ const Value t110418 = c2_55599; ({ const Value t110419[] = {({ const Value t110420[] = {Value((X_55645 + W9_55647)), Value(z_55637)}; call(PX_55602, undefined, t110420, uint32_t(2)); }), Value((y_55646 - (({ Value t110425 = ({ const Value t110421 = world_55604; ({ const Value t110422[] = {Value((X_55645 + W9_55647))}; invoke(t110421, NM(42), SITE(73669), t110422, uint32_t(1)); }); }); (num(t110425) - num(({ const Value t110423 = world_55604; ({ const Value t110424[] = {Value(X_55645)}; invoke(t110423, NM(42), SITE(73670), t110424, uint32_t(1)); }); }))); }) * m3_55638)))}; invoke(t110418, NM(276), SITE(73671), t110419, uint32_t(2)); }); });
}
} }
(void)({ const Value t110428 = ({ const Value t110426[] = {(truthy(double(i32(e_55636) & i32(1.0))) ? dark5_55620 : ({ const Value t110427[] = {leaf4_55619, G.WHITE_319, Value((0.1 * num(get(L5_55606, NM(502), SITE(73672)))))}; call(mixc18_55608, undefined, t110427, uint32_t(3)); })), Value(((0.55 * num(q2_55614)) * side8_55618))}; call(css12_55607, undefined, t110426, uint32_t(2)); }); set(c2_55599, NM(289), t110428, SITE(73673)); t110428; });
(void)({ const double t110429 = (1.3 + (0.35 * e_55636)); set(c2_55599, NM(290), Value(t110429), SITE(73674)); t110429; });
(void)({ const Value t110430 = c2_55599; invoke(t110430, NM(291), SITE(73675), nullptr, uint32_t(0)); });
}
} }
Value trees4_55622 = ({ const Value t110431 = get(RR_55615, NM(475), SITE(73676)); truthy(t110431) ? t110431 : Value(0.0); });
Value low9_55624 = ({ const Value t110432[] = {Value(v_55613), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110432, uint32_t(3)); });
if (((((!truthy(get(get(world_55604, NM(104), SITE(73677)), NM(1074), SITE(73678))) && !truthy(get(RR_55615, NM(719), SITE(73679)))) && !truthy(get(RR_55615, NM(1416), SITE(73680)))) && less(trees4_55622, Value(0.05), 1)) && less(low9_55624, Value(0.02), 1))) {
{
const Value t110433 = listOf(f7939(14.0, s2_55605, PX_55602, box11_55610, dz_55601, f3_55600, right2_55611)); Value a2_55665 = element(t110433, 0.0); Value b_55666 = element(t110433, 1.0); double gap3_55667 = 19.0;
{ double i_55668 = std::floor((num(a2_55665) / gap3_55667));
for (; ({ double t110435 = i_55668; (t110435 <= (num(b_55666) / gap3_55667)); }); (i_55668 = (i_55668 + 1.0))) {
{
Value r4_55669 = ({ const Value t110436[] = {get(world_55604, NM(516), SITE(73681)), Value(1532.0), Value(i_55668)}; call(G.hash_268, undefined, t110436, uint32_t(3)); });
if (less(r4_55669, Value((0.1 + (0.6 * num(trees4_55622)))), 1)) {
continue;
}
(void)({ double t110443 = (num(({ double t110438 = i_55668; add(Value(t110438), ({ const Value t110437[] = {get(world_55604, NM(516), SITE(73682)), Value(1533.0), Value(i_55668)}; call(G.hash_268, undefined, t110437, uint32_t(3)); })); })) * gap3_55667); double t110444 = (13.5 + (3.5 * num(({ const Value t110439[] = {get(world_55604, NM(516), SITE(73683)), Value(1534.0), Value(i_55668)}; call(G.hash_268, undefined, t110439, uint32_t(3)); })))); double t110445 = (1.8 + (2.6 * num(({ const Value t110440[] = {get(world_55604, NM(516), SITE(73684)), Value(1535.0), Value(i_55668)}; call(G.hash_268, undefined, t110440, uint32_t(3)); })))); double t110446 = (0.7 + (0.9 * num(({ const Value t110441[] = {get(world_55604, NM(516), SITE(73685)), Value(1536.0), Value(i_55668)}; call(G.hash_268, undefined, t110441, uint32_t(3)); })))); Value t110447 = ({ const Value t110442[] = {leaf4_55619, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55669))))}; call(mixc18_55608, undefined, t110442, uint32_t(3)); }); f7940(t110443, t110444, t110445, t110446, t110447, (0.8 * num(low9_55624)), f3_55600, dz_55601, sm_55616, PX_55602, PY_55603, world_55604, q2_55614, box11_55610, right2_55611, open11_55617, c2_55599, css12_55607); });
}
} }
}
}
if (((less(get(here3_55612, NM(608), SITE(73686)), Value(12.0), 1) && less(get(here3_55612, NM(542), SITE(73687)), Value(0.05), 0)) && less(get(K2_55598, NM(294), SITE(73688)), Value(0.4), 0))) {
{
(void)({ const Value t110448 = c2_55599; invoke(t110448, NM(119), SITE(73689), nullptr, uint32_t(0)); });
const Value t110449 = listOf(f7939(9.0, s2_55605, PX_55602, box11_55610, dz_55601, f3_55600, right2_55611)); Value a2_55670 = element(t110449, 0.0); Value b_55671 = element(t110449, 1.0); double gap3_55672 = 7.0;
{ double i_55673 = std::floor((num(a2_55670) / gap3_55672));
for (; ({ double t110451 = i_55673; (t110451 <= (num(b_55671) / gap3_55672)); }); (i_55673 = (i_55673 + 1.0))) {
{
Value r4_55674 = ({ const Value t110452[] = {get(world_55604, NM(516), SITE(73690)), Value(1550.0), Value(i_55673)}; call(G.hash_268, undefined, t110452, uint32_t(3)); });
if (less(r4_55674, Value(0.07), 1)) {
continue;
}
double z_55675 = (8.0 + ((5.0 * num(r4_55674)) / 0.07)); double X_55676 = (num(({ double t110454 = i_55673; add(Value(t110454), ({ const Value t110453[] = {get(world_55604, NM(516), SITE(73691)), Value(1551.0), Value(i_55673)}; call(G.hash_268, undefined, t110453, uint32_t(3)); })); })) * gap3_55672); double m3_55677 = (num(f3_55600) / num(add(Value(z_55675), dz_55601))); Value x_55678 = ({ const Value t110455[] = {Value(X_55676), Value(z_55675)}; call(PX_55602, undefined, t110455, uint32_t(2)); }); Value y_55679 = ({ const Value t110456[] = {Value((num(get(K2_55598, NM(867), SITE(73692))) - 30.0)), bot_55609, ({ const Value t110457[] = {get(world_55604, NM(516), SITE(73693)), Value(1552.0), Value(i_55673)}; call(G.hash_268, undefined, t110457, uint32_t(3)); })}; call(G.mix3_265, undefined, t110456, uint32_t(3)); }); double l_55680 = ((sm_55616 * m3_55677) * 0.5);
(void)({ const Value t110458 = c2_55599; ({ const Value t110459[] = {Value((num(x_55678) - l_55680)), y_55679}; invoke(t110458, NM(326), SITE(73694), t110459, uint32_t(2)); }); });
(void)({ const Value t110460 = c2_55599; ({ const Value t110461[] = {add(x_55678, Value(l_55680)), add(y_55679, Value(((num(({ const Value t110462[] = {get(world_55604, NM(516), SITE(73695)), Value(1553.0), Value(i_55673)}; call(G.hash_268, undefined, t110462, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110460, NM(276), SITE(73696), t110461, uint32_t(2)); }); });
}
} }
(void)({ const Value t110466 = ({ const Value t110463[] = {({ const Value t110464[] = {get(L5_55606, NM(49), SITE(73697)), G.WHITE_319, Value(0.5)}; call(mixc18_55608, undefined, t110464, uint32_t(3)); }), Value(({ double t110465 = (0.17 * num(q2_55614)); (t110465 * (0.4 + (0.6 * num(get(L5_55606, NM(502), SITE(73698)))))); }))}; call(css12_55607, undefined, t110463, uint32_t(2)); }); set(c2_55599, NM(289), t110466, SITE(73699)); t110466; });
(void)({ const double t110467 = 1.0; set(c2_55599, NM(290), Value(t110467), SITE(73700)); t110467; });
(void)({ const Value t110468 = c2_55599; invoke(t110468, NM(291), SITE(73701), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// letter 10196
Value w7951(const Call& c) { (void)c;     Value s2_55762 = c[0]; 
return glue({TX(6834), s2_55762, TX(6835)});
}
// rear 15210
Value w8373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57043 = c[0]; 
if (truthy(get(get(P15_57043, NM(171), SITE(75469)), NM(172), SITE(75470)))) {
{
Value q2_57049 = ({ const Value t115671[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115671, uint32_t(4)); });
(void)({ const Value t115672 = P15_57043; ({ const Value t115673[] = {q2_57049, TX(120)}; invoke(t115672, NM(116), SITE(75471), t115673, uint32_t(2)); }); });
(void)({ const Value t115674 = P15_57043; ({ const Value t115675[] = {q2_57049, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115674, NM(127), SITE(75472), t115675, uint32_t(4)); }); });
(void)({ const Value t115676 = P15_57043; ({ const Value t115677[] = {q2_57049, Value(0.5), TX(123), Value(0.7)}; invoke(t115676, NM(117), SITE(75473), t115677, uint32_t(4)); }); });
}
}
(void)({ const Value t115678[] = {P15_57043, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115678, uint32_t(4)); });
(void)({ const Value t115679[] = {P15_57043, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115679, uint32_t(3)); });
(void)({ const Value t115680[] = {P15_57043, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115680, uint32_t(3)); });
const Value t115682 = ({ const Value t115681[] = {P15_57043}; call(G.clad_554, undefined, t115681, uint32_t(1)); }); needObject(t115682); Value sk_57044 = get(t115682, NM(2890), SITE(75474)); Value jac_57045 = get(t115682, NM(406), SITE(75475)); Value legs_57046 = get(t115682, NM(407), SITE(75476)); Value helm_57047 = get(t115682, NM(281), SITE(75477));
(void)({ const Value t115683[] = {P15_57043, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57044, Value(7.4), sk_57044}; call(G.arm_550, undefined, t115683, uint32_t(7)); });
(void)({ const Value t115684[] = {P15_57043, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_57046, Value(13.0)}; call(G.leg_549, undefined, t115684, uint32_t(6)); });
(void)({ const Value t115685[] = {P15_57043, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_57045}; call(G.trunk_551, undefined, t115685, uint32_t(6)); });
if (!truthy(get(get(P15_57043, NM(171), SITE(75478)), NM(172), SITE(75479)))) {
(void)({ const Value t115686 = P15_57043; ({ const Value t115687[] = {TX(7197), Value(10.4), jac_57045, Value(1.0)}; invoke(t115686, NM(128), SITE(75480), t115687, uint32_t(4)); }); });
}
(void)({ const Value t115688 = P15_57043; ({ const Value t115689[] = {({ const Value t115690[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115690, uint32_t(3)); }), TX(128)}; invoke(t115688, NM(116), SITE(75481), t115689, uint32_t(2)); }); });
(void)({ const Value t115691 = P15_57043; ({ const Value t115692[] = {({ const Value t115693[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115693, uint32_t(3)); }), TX(70)}; invoke(t115691, NM(116), SITE(75482), t115692, uint32_t(2)); }); });
Value b_57048 = ({ const Value t115694[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115694, uint32_t(6)); });
(void)({ const Value t115695 = P15_57043; ({ const Value t115696[] = {b_57048, TX(120)}; invoke(t115695, NM(116), SITE(75483), t115696, uint32_t(2)); }); });
(void)({ const Value t115697 = P15_57043; ({ const Value t115698[] = {b_57048, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115697, NM(127), SITE(75484), t115698, uint32_t(4)); }); });
(void)({ const Value t115699 = P15_57043; ({ const Value t115700[] = {b_57048, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115699, NM(131), SITE(75485), t115700, uint32_t(4)); }); });
(void)({ const Value t115701 = P15_57043; ({ const Value t115702[] = {b_57048, Value(0.6), TX(123), Value(0.7)}; invoke(t115701, NM(117), SITE(75486), t115702, uint32_t(4)); }); });
(void)({ const Value t115703 = P15_57043; ({ const Value t115704[] = {({ const Value t115705[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115705, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115703, NM(116), SITE(75487), t115704, uint32_t(2)); }); });
(void)({ const Value t115706 = P15_57043; ({ const Value t115707[] = {TX(7198), Value(1.8), TX(116), Value(1.0)}; invoke(t115706, NM(128), SITE(75488), t115707, uint32_t(4)); }); });
(void)({ const Value t115708 = P15_57043; ({ const Value t115709[] = {TX(60), ({ const Value t115710[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115710, uint32_t(4)); })}; invoke(t115708, NM(133), SITE(75489), t115709, uint32_t(2)); }); });
(void)({ const Value t115711 = P15_57043; ({ const Value t115712[] = {TX(143), ({ const Value t115713[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115713, uint32_t(4)); })}; invoke(t115711, NM(133), SITE(75490), t115712, uint32_t(2)); }); });
(void)({ const Value t115714 = P15_57043; ({ const Value t115715[] = {({ const Value t115716[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115716, uint32_t(4)); }), TX(119)}; invoke(t115714, NM(116), SITE(75491), t115715, uint32_t(2)); }); });
(void)({ const Value t115717 = P15_57043; ({ const Value t115718[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115717, NM(136), SITE(75492), t115718, uint32_t(4)); }); });
(void)({ const Value t115719[] = {P15_57043, Value(145.0), Value(0.0), sk_57044, helm_57047}; call(G.head_555, undefined, t115719, uint32_t(5)); });
(void)f78(P15_57043, get(get(P15_57043, NM(171), SITE(75493)), NM(1951), SITE(75494)), TX(104));
return undefined;
}
// draw 18371
Value w8532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57785 = c[0]; 
Value R6_57786 = ({ const Value t121113[] = {TX(8134)}; call(G.m_577, undefined, t121113, uint32_t(1)); });
(void)({ const Value t121114 = P15_57785; ({ const Value t121115[] = {R6_57786, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t121114, NM(117), SITE(77333), t121115, uint32_t(4)); }); });
(void)({ const Value t121116 = P15_57785; ({ const Value t121117[] = {R6_57786, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t121116, NM(117), SITE(77334), t121117, uint32_t(4)); }); });
(void)({ const Value t121118 = P15_57785; ({ const Value t121119[] = {({ const Value t121120[] = {TX(8135)}; call(G.s_576, undefined, t121120, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121118, NM(117), SITE(77335), t121119, uint32_t(4)); }); });
(void)({ const Value t121121 = P15_57785; ({ const Value t121122[] = {({ const Value t121123[] = {TX(8136)}; call(G.s_576, undefined, t121123, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t121121, NM(117), SITE(77336), t121122, uint32_t(4)); }); });
(void)({ const Value t121124 = P15_57785; ({ const Value t121125[] = {({ const Value t121126[] = {TX(8137)}; call(G.s_576, undefined, t121126, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t121124, NM(117), SITE(77337), t121125, uint32_t(4)); }); });
(void)({ const Value t121127 = P15_57785; ({ const Value t121128[] = {({ const Value t121129[] = {TX(8138)}; call(G.s_576, undefined, t121129, uint32_t(1)); }), TX(70)}; invoke(t121127, NM(116), SITE(77338), t121128, uint32_t(2)); }); });
(void)({ const Value t121130 = P15_57785; ({ const Value t121131[] = {({ const Value t121132[] = {TX(8139)}; call(G.s_576, undefined, t121132, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121130, NM(128), SITE(77339), t121131, uint32_t(4)); }); });
(void)({ const Value t121133 = P15_57785; ({ const Value t121134[] = {({ const Value t121135[] = {TX(8140)}; call(G.s_576, undefined, t121135, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t121133, NM(128), SITE(77340), t121134, uint32_t(4)); }); });
Value F6_57787 = ({ const Value t121136[] = {TX(8141)}; call(G.s_576, undefined, t121136, uint32_t(1)); });
(void)({ const Value t121137 = P15_57785; ({ const Value t121138[] = {F6_57787, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t121137, NM(116), SITE(77341), t121138, uint32_t(2)); }); });
(void)({ const Value t121139 = P15_57785; ({ const Value t121140[] = {F6_57787, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t121139, NM(127), SITE(77342), t121140, uint32_t(4)); }); });
(void)({ const Value t121141 = P15_57785; ({ const Value t121142[] = {F6_57787, Value(0.3), TX(70), Value(0.8)}; invoke(t121141, NM(117), SITE(77343), t121142, uint32_t(4)); }); });
(void)({ const Value t121143 = P15_57785; ({ const Value t121144[] = {({ const Value t121145[] = {TX(8142)}; call(G.s_576, undefined, t121145, uint32_t(1)); }), TX(70)}; invoke(t121143, NM(129), SITE(77344), t121144, uint32_t(2)); }); });
(void)({ const Value t121146 = P15_57785; ({ const Value t121147[] = {({ const Value t121148[] = {TX(8143)}; call(G.s_576, undefined, t121148, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t121146, NM(128), SITE(77345), t121147, uint32_t(4)); }); });
(void)({ const Value t121149 = P15_57785; ({ const Value t121150[] = {({ const Value t121151[] = {TX(8144)}; call(G.s_576, undefined, t121151, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121149, NM(129), SITE(77346), t121150, uint32_t(2)); }); });
(void)({ const Value t121152 = P15_57785; ({ const Value t121153[] = {({ const Value t121154[] = {TX(8144)}; call(G.s_576, undefined, t121154, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t121152, NM(128), SITE(77347), t121153, uint32_t(4)); }); });
Value A3_57788 = ({ const Value t121155[] = {TX(8145)}; call(G.m_577, undefined, t121155, uint32_t(1)); });
(void)({ const Value t121156 = P15_57785; ({ const Value t121157[] = {A3_57788, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t121156, NM(116), SITE(77348), t121157, uint32_t(2)); }); });
(void)({ const Value t121158 = P15_57785; ({ const Value t121159[] = {A3_57788, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t121158, NM(127), SITE(77349), t121159, uint32_t(4)); }); });
(void)({ const Value t121160 = P15_57785; ({ const Value t121161[] = {A3_57788, Value(0.35), TX(70), Value(0.8)}; invoke(t121160, NM(117), SITE(77350), t121161, uint32_t(4)); }); });
(void)({ const Value t121162 = P15_57785; ({ const Value t121163[] = {({ const Value t121164[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t121164, uint32_t(3)); }), TX(70)}; invoke(t121162, NM(116), SITE(77351), t121163, uint32_t(2)); }); });
(void)({ const Value t121165 = P15_57785; ({ const Value t121166[] = {({ const Value t121167[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t121167, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t121165, NM(116), SITE(77352), t121166, uint32_t(2)); }); });
(void)({ const Value t121168 = P15_57785; ({ const Value t121169[] = {({ const Value t121170[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121170, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t121168, NM(116), SITE(77353), t121169, uint32_t(2)); }); });
(void)({ const Value t121171 = P15_57785; ({ const Value t121172[] = {({ const Value t121173[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t121173, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t121171, NM(117), SITE(77354), t121172, uint32_t(4)); }); });
(void)({ const Value t121174 = P15_57785; ({ const Value t121175[] = {({ const Value t121176[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121176, uint32_t(3)); }), TX(70)}; invoke(t121174, NM(116), SITE(77355), t121175, uint32_t(2)); }); });
(void)({ const Value t121177 = P15_57785; ({ const Value t121178[] = {({ const Value t121179[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t121179, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t121177, NM(117), SITE(77356), t121178, uint32_t(4)); }); });
(void)({ const Value t121180 = P15_57785; ({ const Value t121181[] = {({ const Value t121182[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t121182, uint32_t(3)); }), TX(70)}; invoke(t121180, NM(116), SITE(77357), t121181, uint32_t(2)); }); });
(void)({ const Value t121183 = P15_57785; ({ const Value t121184[] = {({ const Value t121185[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t121185, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t121183, NM(117), SITE(77358), t121184, uint32_t(4)); }); });
(void)({ const Value t121186 = P15_57785; ({ const Value t121187[] = {TX(8146), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t121186, NM(117), SITE(77359), t121187, uint32_t(4)); }); });
(void)({ const Value t121188 = P15_57785; ({ const Value t121189[] = {({ const Value t121190[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t121190, uint32_t(5)); }), TX(70)}; invoke(t121188, NM(116), SITE(77360), t121189, uint32_t(2)); }); });
(void)({ const Value t121191 = P15_57785; ({ const Value t121192[] = {TX(8147), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t121191, NM(117), SITE(77361), t121192, uint32_t(4)); }); });
return undefined;
}
// HALF2 19765
Value w8578(const Call& c) { (void)c;     Value q2_57950 = c[0]; 
return ((equal(get(q2_57950, NM(267), SITE(77511)), TX(203)) && !truthy(get(q2_57950, NM(272), SITE(77512)))) ? ({ const Value t121466 = get(q2_57950, NM(268), SITE(77505)); ({ const Value t121467[] = {Value(0.0), Value(4.0)}; invoke(t121466, NM(74), SITE(77506), t121467, uint32_t(2)); }); }) : (truthy(({ const Value t121470 = get(q2_57950, NM(270), SITE(77509)); !truthy(t121470) ? t121470 : Value(equal(get(q2_57950, NM(267), SITE(77510)), TX(202))); })) ? ({ const Value t121468 = get(q2_57950, NM(268), SITE(77507)); ({ const Value t121469[] = {Value(0.0), Value(3.0)}; invoke(t121468, NM(74), SITE(77508), t121469, uint32_t(2)); }); }) : null));
}
// on14 19997
Value f8602(double t_58009, double b_58010, Value J4_58002, Value up6_58003, Value n3_58004) { 
return listed({({ Value t121608 = ({ Value t121607 = element(get(J4_58002, NM(246), SITE(77614)), 0.0); add(t121607, Value((num(element(up6_58003, 0.0)) * t_58009))); }); add(t121608, Value((num(element(n3_58004, 0.0)) * b_58010))); }), ({ Value t121610 = ({ Value t121609 = element(get(J4_58002, NM(246), SITE(77615)), 1.0); add(t121609, Value((num(element(up6_58003, 1.0)) * t_58009))); }); add(t121610, Value((num(element(n3_58004, 1.0)) * b_58010))); })});
}
// function 20016
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58036 = c.fn->held_()[0]; const Value C7_58029 = c.fn->held_()[1]; const Value H7_58030 = c.fn->held_()[2];  Value d_58037 = c[0]; 
return listed({({ const Value t121646[] = {add(x_58036, d_58037), Value((num(C7_58029) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121646, uint32_t(3)); }), ({ const Value t121647[] = {add(x_58036, d_58037), Value((num(element(H7_58030, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121647, uint32_t(3)); })});
}
// fromSide 20037
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58047 = c[0]; Value S44_58048 = c[1]; Value t121658 = c[2]; if (t121658.undef()) t121658 = ({ const Value t121659 = G.BARE_651; ({ const Value t121660[] = {key7_58047}; invoke(t121659, NM(84), SITE(77642), t121660, uint32_t(1)); }); }); Value bare6_58049 = t121658; 
return ({ const Value t121661[] = {add(TX(295), key7_58047), Value(function(w8620, "", 0, {S44_58048, bare6_58049}, 2))}; call(G.shape3_664, undefined, t121661, uint32_t(2)); });
}
// nums 20214
Value w8632(const Call& c) { (void)c;     Value t_58085 = c[0]; 
return ({ const Value t121761 = ({ const Value t121760 = ({ const Value t121758 = t_58085; ({ const Value t121759[] = {regex(TX(256), "g")}; invoke(t121758, NM(309), SITE(77686), t121759, uint32_t(1)); }); }); truthy(t121760) ? t121760 : Value(array()); }); ({ const Value t121762[] = {Value(function(w8633, "", 1, {}, 2))}; invoke(t121761, NM(16), SITE(77687), t121762, uint32_t(1)); }); });
}
// arc 23788
Value w8647(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_58134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58130 = c.fn->held_()[2]; const Value B14_58132 = c.fn->held_()[3]; const Value P15_58133 = c.fn->held_()[4];  Value x_58161 = c[0]; Value y_58162 = c[1]; Value r4_58163 = c[2]; Value a3_58164 = c[3]; Value b2_58165 = c[4]; Value cc_58166 = c[5]; 
double d_58167 = (num(b2_58165) - num(a3_58164));
if (truthy(({ const Value t121894 = cc_58166; !truthy(t121894) ? t121894 : Value((d_58167 > 0.0)); }))) {
(void)(d_58167 = ({ double t121895 = d_58167; (t121895 - G.TAU6_678); }));
}
if ((!truthy(cc_58166) && (d_58167 < 0.0))) {
(void)(d_58167 = ({ double t121896 = d_58167; (t121896 + G.TAU6_678); }));
}
{ double i_58168 = 0.0;
for (; (i_58168 <= 8.0); (i_58168 = (i_58168 + 1.0))) {
(void)({ Value t121902 = ({ Value t121899 = add(x_58161, ox_58134->v); add(t121899, Value((num(r4_58163) * std::cos(num(add(a3_58164, Value((({ double t121898 = d_58167; (t121898 * i_58168); }) / 8.0)))))))); }); f8642(t121902, ({ Value t121901 = add(y_58162, oy_58135->v); add(t121901, Value((num(r4_58163) * std::sin(num(add(a3_58164, Value((({ double t121900 = d_58167; (t121900 * i_58168); }) / 8.0)))))))); }), B14_58132, P15_58133); });
} }
(void)({ const Value t121903 = p_58130; ({ const Value t121904[] = {add(x_58161, ox_58134->v), add(y_58162, oy_58135->v), r4_58163, a3_58164, b2_58165, cc_58166}; invoke(t121903, NM(275), SITE(77745), t121904, uint32_t(6)); }); });
return undefined;
}
// function 23994
Value w8665(const Call& c) { (void)c;     Value a2_58203 = c[0]; 
return listed({Value((num(get(a2_58203, NM(7), SITE(77835))) * 100.0)), Value((num(get(a2_58203, NM(8), SITE(77836))) * 100.0)), Value((num(get(a2_58203, NM(68), SITE(77837))) * 100.0))});
}
// function 23995
Value w8668(const Call& c) { (void)c;     Value a2_58209 = c[0]; 
return element(a2_58209, 0.0);
}
// function 24027
Value w8687(const Call& c) { (void)c;     Value q2_58246 = c[0]; 
return ({ const Value t122128[] = {q2_58246, Value(16.0)}; call(global(NM(414), SITE(77907)), undefined, t122128, uint32_t(2)); });
}
// dash 27203
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58709 = c[0]; 
(void)({ const Value t125915 = P15_58709; ({ const Value t125916[] = {({ const Value t125917[] = {TX(8851)}; call(G.run2_740, undefined, t125917, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125915, NM(128), SITE(79157), t125916, uint32_t(4)); }); });
Value m3_58710 = ({ const Value t125918[] = {TX(8852)}; call(G.shut_739, undefined, t125918, uint32_t(1)); });
(void)({ const Value t125919 = P15_58709; ({ const Value t125920[] = {m3_58710, TX(70)}; invoke(t125919, NM(129), SITE(79158), t125920, uint32_t(2)); }); });
(void)({ const Value t125921 = P15_58709; ({ const Value t125922[] = {({ const Value t125923[] = {TX(8853)}; call(G.shut_739, undefined, t125923, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125921, NM(148), SITE(79159), t125922, uint32_t(4)); }); });
(void)({ const Value t125924 = P15_58709; ({ const Value t125925[] = {({ const Value t125926[] = {TX(8854)}; call(G.shut_739, undefined, t125926, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125924, NM(129), SITE(79160), t125925, uint32_t(2)); }); });
Value w_58711 = ({ const Value t125927[] = {TX(8855)}; call(G.shut_739, undefined, t125927, uint32_t(1)); });
(void)({ const Value t125928 = P15_58709; ({ const Value t125929[] = {w_58711}; invoke(t125928, NM(129), SITE(79161), t125929, uint32_t(1)); }); });
(void)({ const Value t125930 = P15_58709; ({ const Value t125931[] = {w_58711, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.6), TX(1973), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125930, NM(135), SITE(79162), t125931, uint32_t(4)); }); });
(void)({ const Value t125932 = P15_58709; ({ const Value t125933[] = {w_58711, Value(0.45), TX(123), Value(0.7)}; invoke(t125932, NM(128), SITE(79163), t125933, uint32_t(4)); }); });
Value h4_58712 = ({ const Value t125934[] = {TX(8856)}; call(G.half_737, undefined, t125934, uint32_t(1)); });
(void)({ const Value t125935 = P15_58709; ({ const Value t125936[] = {h4_58712, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125935, NM(116), SITE(79164), t125936, uint32_t(2)); }); });
(void)({ const Value t125937 = P15_58709; ({ const Value t125938[] = {h4_58712, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125937, NM(127), SITE(79165), t125938, uint32_t(4)); }); });
(void)({ const Value t125939 = P15_58709; ({ const Value t125940[] = {h4_58712, Value(0.4), TX(70), Value(0.8)}; invoke(t125939, NM(117), SITE(79166), t125940, uint32_t(4)); }); });
(void)({ const Value t125941 = P15_58709; ({ const Value t125942[] = {({ const Value t125943[] = {TX(8857)}; call(G.half_737, undefined, t125943, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125941, NM(116), SITE(79167), t125942, uint32_t(2)); }); });
for (Walk t125944(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125944.next();) { const Value t125945 = listOf(t125944.now()); Value x_58715 = element(t125945, 0.0); Value y2_58716 = element(t125945, 1.0); Value q2_58717 = element(t125945, 2.0);
(void)({ const Value t125946 = P15_58709; ({ const Value t125947[] = {({ const Value t125948[] = {x_58715, y2_58716, Value(0.8)}; call(G.ov4_741, undefined, t125948, uint32_t(3)); }), q2_58717, Value(0.75)}; invoke(t125946, NM(116), SITE(79168), t125947, uint32_t(3)); }); });
}
(void)({ const Value t125949 = P15_58709; ({ const Value t125950[] = {({ const Value t125951[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125951, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125949, NM(116), SITE(79169), t125950, uint32_t(2)); }); });
Value y_58713 = ({ const Value t125952[] = {TX(8858)}; call(G.half_737, undefined, t125952, uint32_t(1)); });
(void)({ const Value t125953 = P15_58709; ({ const Value t125954[] = {y_58713, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125953, NM(116), SITE(79170), t125954, uint32_t(2)); }); });
(void)({ const Value t125955 = P15_58709; ({ const Value t125956[] = {y_58713, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125955, NM(127), SITE(79171), t125956, uint32_t(4)); }); });
(void)({ const Value t125957 = P15_58709; ({ const Value t125958[] = {y_58713, Value(0.45), TX(70), Value(0.8)}; invoke(t125957, NM(117), SITE(79172), t125958, uint32_t(4)); }); });
(void)({ const Value t125959 = P15_58709; ({ const Value t125960[] = {({ const Value t125961[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125961, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125959, NM(129), SITE(79173), t125960, uint32_t(2)); }); });
(void)({ const Value t125962 = P15_58709; ({ const Value t125963[] = {({ const Value t125964[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125964, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125962, NM(135), SITE(79174), t125963, uint32_t(4)); }); });
(void)({ const Value t125965 = P15_58709; ({ const Value t125966[] = {({ const Value t125967[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125967, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125965, NM(129), SITE(79175), t125966, uint32_t(2)); }); });
(void)({ const Value t125968 = P15_58709; ({ const Value t125969[] = {({ const Value t125970[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125970, uint32_t(3)); }), TX(128)}; invoke(t125968, NM(116), SITE(79176), t125969, uint32_t(2)); }); });
(void)({ const Value t125971 = P15_58709; ({ const Value t125972[] = {({ const Value t125973[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125973, uint32_t(3)); }), TX(70)}; invoke(t125971, NM(116), SITE(79177), t125972, uint32_t(2)); }); });
Value t_58714 = ({ const Value t125974[] = {TX(8859)}; call(G.half_737, undefined, t125974, uint32_t(1)); });
(void)({ const Value t125975 = P15_58709; ({ const Value t125976[] = {t_58714}; invoke(t125975, NM(116), SITE(79178), t125976, uint32_t(1)); }); });
(void)({ const Value t125977 = P15_58709; ({ const Value t125978[] = {t_58714, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t125977, NM(127), SITE(79179), t125978, uint32_t(4)); }); });
(void)({ const Value t125979 = P15_58709; ({ const Value t125980[] = {t_58714, Value(0.45), TX(123), Value(0.7)}; invoke(t125979, NM(117), SITE(79180), t125980, uint32_t(4)); }); });
return undefined;
}
// mirror 28257
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58989 = c[0]; Value x_58990 = c[1]; Value y_58991 = c[2]; Value t126945 = c[3]; if (t126945.undef()) t126945 = Value(34.0); Value w_58992 = t126945; Value t126946 = c[4]; if (t126946.undef()) t126946 = Value(9.0); Value h4_58993 = t126946; 
(void)(y_58991 = add(y_58991, Value(7.0)));
(void)({ const Value t126947 = P15_58989; ({ const Value t126948[] = {({ const Value t126949[] = {x_58990, add(({ Value t126950 = y_58991; add(t126950, Value((num(h4_58993) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126949, uint32_t(4)); }), TX(70)}; invoke(t126947, NM(116), SITE(79545), t126948, uint32_t(2)); }); });
(void)({ const Value t126951 = P15_58989; ({ const Value t126952[] = {({ const Value t126953[] = {x_58990, y_58991, w_58992, h4_58993, Value(3.0)}; call(G.box5_806, undefined, t126953, uint32_t(5)); }), TX(70)}; invoke(t126951, NM(116), SITE(79546), t126952, uint32_t(2)); }); });
(void)({ const Value t126954 = P15_58989; ({ const Value t126955[] = {({ const Value t126956[] = {x_58990, y_58991, Value((num(w_58992) - 2.4)), Value((num(h4_58993) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126956, uint32_t(5)); }), Value(({ Value t126957 = y_58991; (num(t126957) - (num(h4_58993) / 2.0)); })), ({ Value t126958 = y_58991; add(t126958, Value((num(h4_58993) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126954, NM(127), SITE(79547), t126955, uint32_t(4)); }); });
return undefined;
}
// bonnet 30721
Value w8972(const Call& c) { (void)c;     Value P15_59598 = c[0]; 
Value m3_59599 = TX(9862); Value a2_59600 = TX(9863); Value b_59601 = TX(9864);
(void)({ const Value t131153 = P15_59598; ({ const Value t131154[] = {m3_59599, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131153, NM(127), SITE(81201), t131154, uint32_t(4)); }); });
{ double i_59602 = 0.0;
for (; (i_59602 < 4.0); (i_59602 = (i_59602 + 1.0))) {
(void)({ const Value t131156 = P15_59598; ({ const Value t131157[] = {glue({TX(89), Value((2.0 - (i_59602 * 2.0))), TX(1), Value(((-22.4) - (i_59602 * 1.1))), TX(69), Value((54.0 + (i_59602 * 2.0))), TX(1), Value(((-22.4) - (i_59602 * 1.1)))}), Value(0.35), TX(1973), Value(0.7)}; invoke(t131156, NM(117), SITE(81202), t131157, uint32_t(4)); }); });
} }
for (Walk t131158(listed({a2_59600, b_59601})); t131158.next();) { Value d_59603 = t131158.now();
{
(void)({ const Value t131159 = P15_59598; ({ const Value t131160[] = {d_59603, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1973)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131159, NM(127), SITE(81203), t131160, uint32_t(4)); }); });
(void)({ const Value t131161 = P15_59598; ({ const Value t131162[] = {d_59603, Value(0.4), TX(123), Value(0.5)}; invoke(t131161, NM(117), SITE(81204), t131162, uint32_t(4)); }); });
}
}
return undefined;
}
// T6 31640
Value f9015(double d_59867) { 
return glue({TX(89), Value((14.4 - d_59867)), TX(1), Value((77.0 + d_59867)), TX(124), Value((13.8 - d_59867)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59867)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59867)), TX(1), Value((71.6 - d_59867)), TX(10144), Value((71.4 - d_59867)), TX(10145), Value((71.2 - d_59867)), TX(10146), Value((69.6 - d_59867)), TX(10139), Value((69.4 - d_59867)), TX(69), Value((79.6 + d_59867)), TX(1), Value((69.6 - d_59867)), TX(124), Value((80.8 + d_59867)), TX(10147), Value((81.4 + d_59867)), TX(9259), Value((81.2 + d_59867)), TX(1), Value((77.4 + d_59867)), TX(9279), Value((78.0 + d_59867)), TX(10148), Value((78.0 + d_59867)), TX(477), Value((77.2 + d_59867)), TX(10149), Value((77.1 + d_59867)), TX(91)});
}
// bonnet 32158
Value w9032(const Call& c) { (void)c;     Value P15_59997 = c[0]; 
Value N8_59998 = TX(10341); Value T6_59999 = ({ const Value t133512 = N8_59998; ({ const Value t133513[] = {Value(0.0), Value((-2.0))}; invoke(t133512, NM(74), SITE(82132), t133513, uint32_t(2)); }); });
(void)({ const Value t133514 = P15_59997; ({ const Value t133515[] = {N8_59998, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133514, NM(127), SITE(82133), t133515, uint32_t(4)); }); });
(void)({ const Value t133516 = P15_59997; ({ const Value t133517[] = {T6_59999, Value(0.4), TX(123), Value(0.6)}; invoke(t133516, NM(117), SITE(82134), t133517, uint32_t(4)); }); });
(void)({ const Value t133518 = P15_59997; ({ const Value t133519[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133518, NM(127), SITE(82135), t133519, uint32_t(4)); }); });
(void)({ const Value t133520 = P15_59997; ({ const Value t133521[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133520, NM(117), SITE(82136), t133521, uint32_t(4)); }); });
for (Walk t133522(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133522.next();) { const Value t133523 = listOf(t133522.now()); Value a2_60000 = element(t133523, 0.0); Value b_60001 = element(t133523, 1.0);
{ double i_60002 = 0.0;
for (; (i_60002 < 5.0); (i_60002 = (i_60002 + 1.0))) {
(void)({ const Value t133525 = P15_59997; ({ const Value t133526[] = {glue({TX(89), Value((num(a2_60000) - (6.0 * num(b_60001)))), TX(1), Value(((-12.4) - (i_60002 * 0.7))), TX(69), add(a2_60000, Value((9.0 * num(b_60001)))), TX(1), Value(((-12.6) - (i_60002 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133525, NM(117), SITE(82137), t133526, uint32_t(4)); }); });
} }
}
return undefined;
}
// dash 33644
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60363 = c[0]; 
(void)({ const Value t136201 = P15_60363; ({ const Value t136202[] = {({ const Value t136203[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box4_742, undefined, t136203, uint32_t(5)); }), TX(70)}; invoke(t136201, NM(116), SITE(83152), t136202, uint32_t(2)); }); });
(void)({ const Value t136204 = P15_60363; ({ const Value t136205[] = {({ const Value t136206[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box4_742, undefined, t136206, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136204, NM(127), SITE(83153), t136205, uint32_t(4)); }); });
(void)({ const Value t136207 = P15_60363; ({ const Value t136208[] = {({ const Value t136209[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t136209, uint32_t(4)); }), TX(70)}; invoke(t136207, NM(116), SITE(83154), t136208, uint32_t(2)); }); });
Value d_60364 = ({ const Value t136210[] = {TX(10855)}; call(G.shut_739, undefined, t136210, uint32_t(1)); });
(void)({ const Value t136211 = P15_60363; ({ const Value t136212[] = {d_60364, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t136211, NM(116), SITE(83155), t136212, uint32_t(2)); }); });
(void)({ const Value t136213 = P15_60363; ({ const Value t136214[] = {d_60364, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t136213, NM(127), SITE(83156), t136214, uint32_t(4)); }); });
(void)({ const Value t136215 = P15_60363; ({ const Value t136216[] = {({ const Value t136217[] = {TX(10856)}; call(G.shut_739, undefined, t136217, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t136215, NM(127), SITE(83157), t136216, uint32_t(4)); }); });
(void)({ const Value t136218 = P15_60363; ({ const Value t136219[] = {({ const Value t136220[] = {TX(10857)}; call(G.run2_740, undefined, t136220, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136218, NM(117), SITE(83158), t136219, uint32_t(4)); }); });
(void)({ const Value t136221 = P15_60363; ({ const Value t136222[] = {({ const Value t136223[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box4_742, undefined, t136223, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t136221, NM(116), SITE(83159), t136222, uint32_t(3)); }); });
(void)({ const Value t136224[] = {P15_60363, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136224, uint32_t(7)); });
(void)({ const Value t136225[] = {P15_60363, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136225, uint32_t(7)); });
(void)({ const Value t136226 = P15_60363; ({ const Value t136227[] = {({ const Value t136228[] = {TX(10858)}; call(G.shut_739, undefined, t136228, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t136226, NM(116), SITE(83160), t136227, uint32_t(2)); }); });
(void)({ const Value t136229 = P15_60363; ({ const Value t136230[] = {({ const Value t136231[] = {TX(10859)}; call(G.shut_739, undefined, t136231, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t136229, NM(116), SITE(83161), t136230, uint32_t(2)); }); });
(void)({ const Value t136232 = P15_60363; ({ const Value t136233[] = {({ const Value t136234[] = {TX(10860)}; call(G.run2_740, undefined, t136234, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t136232, NM(117), SITE(83162), t136233, uint32_t(4)); }); });
for (Walk t136235(listed({Value((-33.4)), Value(33.4)})); t136235.next();) { Value x_60365 = t136235.now();
{
Value q2_60366 = ({ const Value t136236[] = {Value((num(x_60365) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box4_742, undefined, t136236, uint32_t(5)); });
(void)({ const Value t136237 = P15_60363; ({ const Value t136238[] = {q2_60366, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t136237, NM(116), SITE(83163), t136238, uint32_t(2)); }); });
(void)({ const Value t136239 = P15_60363; ({ const Value t136240[] = {q2_60366, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t136239, NM(127), SITE(83164), t136240, uint32_t(4)); }); });
(void)({ const Value t136241 = P15_60363; ({ const Value t136242[] = {q2_60366, Value(0.5), TX(70), Value(0.8)}; invoke(t136241, NM(117), SITE(83165), t136242, uint32_t(4)); }); });
(void)({ const Value t136243 = P15_60363; ({ const Value t136244[] = {({ const Value t136245[] = {x_60365, Value((-24.8)), Value(4.7)}; call(G.ov4_741, undefined, t136245, uint32_t(3)); }), TX(70)}; invoke(t136243, NM(116), SITE(83166), t136244, uint32_t(2)); }); });
(void)({ const Value t136246 = P15_60363; ({ const Value t136247[] = {({ const Value t136248[] = {x_60365, Value((-24.8)), Value(4.5)}; call(G.ov4_741, undefined, t136248, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t136246, NM(117), SITE(83167), t136247, uint32_t(4)); }); });
for (Walk t136249(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t136249.next();) { Value k_60367 = t136249.now();
(void)({ const Value t136250 = P15_60363; ({ const Value t136251[] = {glue({TX(89), Value((num(x_60365) - 3.4)), TX(1), Value(((-24.8) + (num(k_60367) * 0.9))), TX(69), add(x_60365, Value(3.4)), TX(1), Value((((-24.8) + (num(k_60367) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t136250, NM(117), SITE(83168), t136251, uint32_t(4)); }); });
}
(void)({ const Value t136252 = P15_60363; ({ const Value t136253[] = {({ const Value t136254[] = {x_60365, Value((-36.2)), Value(5.0)}; call(G.ov4_741, undefined, t136254, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t136252, NM(116), SITE(83169), t136253, uint32_t(2)); }); });
(void)({ const Value t136255 = P15_60363; ({ const Value t136256[] = {({ const Value t136257[] = {x_60365, Value((-36.2)), Value(4.9)}; call(G.ov4_741, undefined, t136257, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t136255, NM(117), SITE(83170), t136256, uint32_t(4)); }); });
(void)({ const Value t136258 = P15_60363; ({ const Value t136259[] = {({ const Value t136260[] = {glue({Value((num(x_60365) - 1.3)), TX(10861), add(x_60365, Value(1.3)), TX(10861), add(x_60365, Value(1.3)), TX(10862), Value((num(x_60365) - 1.3)), TX(10863)})}; call(G.shut_739, undefined, t136260, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136258, NM(116), SITE(83171), t136259, uint32_t(2)); }); });
(void)({ const Value t136261 = P15_60363; ({ const Value t136262[] = {glue({TX(89), x_60365, TX(10864)}), Value(0.6), TX(92), Value(0.8)}; invoke(t136261, NM(117), SITE(83172), t136262, uint32_t(4)); }); });
}
}
(void)({ const Value t136263 = P15_60363; ({ const Value t136264[] = {({ const Value t136265[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box4_742, undefined, t136265, uint32_t(5)); }), TX(70)}; invoke(t136263, NM(116), SITE(83173), t136264, uint32_t(2)); }); });
(void)({ const Value t136266 = P15_60363; ({ const Value t136267[] = {({ const Value t136268[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136268, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t136266, NM(116), SITE(83174), t136267, uint32_t(3)); }); });
(void)({ const Value t136269 = P15_60363; ({ const Value t136270[] = {({ const Value t136271[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box4_742, undefined, t136271, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t136269, NM(127), SITE(83175), t136270, uint32_t(4)); }); });
(void)({ const Value t136272[] = {P15_60363, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136272, uint32_t(7)); });
(void)({ const Value t136273 = P15_60363; ({ const Value t136274[] = {({ const Value t136275[] = {TX(10865)}; call(G.shut_739, undefined, t136275, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t136273, NM(116), SITE(83176), t136274, uint32_t(2)); }); });
(void)({ const Value t136276 = P15_60363; ({ const Value t136277[] = {({ const Value t136278[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t136278, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t136276, NM(116), SITE(83177), t136277, uint32_t(2)); }); });
for (Walk t136279(listed({listed({Value((-38.6)), Value(49.0), TX(152)}), listed({Value((-41.4)), Value(55.0), TX(152)})})); t136279.next();) { const Value t136280 = listOf(t136279.now()); Value y_60368 = element(t136280, 0.0); Value x_60369 = element(t136280, 1.0); Value c2_60370 = element(t136280, 2.0);
{
(void)({ const Value t136281 = P15_60363; ({ const Value t136282[] = {glue({TX(10866), y_60368, TX(10867)}), Value(0.5), (less(y_60368, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t136281, NM(117), SITE(83178), t136282, uint32_t(4)); }); });
(void)({ const Value t136283 = P15_60363; ({ const Value t136284[] = {({ const Value t136285[] = {x_60369, Value((num(y_60368) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t136285, uint32_t(5)); }), c2_60370, Value(0.9)}; invoke(t136283, NM(116), SITE(83179), t136284, uint32_t(3)); }); });
}
}
(void)({ const Value t136286 = P15_60363; ({ const Value t136287[] = {({ const Value t136288[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov4_741, undefined, t136288, uint32_t(3)); }), TX(70)}; invoke(t136286, NM(116), SITE(83180), t136287, uint32_t(2)); }); });
(void)({ const Value t136289 = P15_60363; ({ const Value t136290[] = {({ const Value t136291[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov4_741, undefined, t136291, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t136289, NM(117), SITE(83181), t136290, uint32_t(4)); }); });
(void)({ const Value t136292 = P15_60363; ({ const Value t136293[] = {({ const Value t136294[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box4_742, undefined, t136294, uint32_t(5)); }), TX(70)}; invoke(t136292, NM(116), SITE(83182), t136293, uint32_t(2)); }); });
(void)({ const Value t136295 = P15_60363; ({ const Value t136296[] = {({ const Value t136297[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box4_742, undefined, t136297, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136295, NM(116), SITE(83183), t136296, uint32_t(2)); }); });
(void)({ const Value t136298 = P15_60363; ({ const Value t136299[] = {({ const Value t136300[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136300, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t136298, NM(116), SITE(83184), t136299, uint32_t(3)); }); });
for (Walk t136301(listed({Value(46.4), Value(60.4)})); t136301.next();) { Value x_60371 = t136301.now();
(void)({ const Value t136302 = P15_60363; ({ const Value t136303[] = {({ const Value t136304[] = {x_60371, Value((-56.0)), Value(1.2)}; call(G.ov4_741, undefined, t136304, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t136302, NM(116), SITE(83185), t136303, uint32_t(2)); }); });
}
(void)({ const Value t136305 = P15_60363; ({ const Value t136306[] = {({ const Value t136307[] = {TX(10868)}; call(G.shut_739, undefined, t136307, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t136305, NM(127), SITE(83186), t136306, uint32_t(4)); }); });
(void)({ const Value t136308 = P15_60363; ({ const Value t136309[] = {TX(10869), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t136308, NM(117), SITE(83187), t136309, uint32_t(4)); }); });
(void)({ const Value t136310 = P15_60363; ({ const Value t136311[] = {({ const Value t136312[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov4_741, undefined, t136312, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136310, NM(127), SITE(83188), t136311, uint32_t(4)); }); });
return undefined;
}
// draw 33692
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60372 = c[0]; 
(void)({ const Value t136313[] = {P15_60372, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t136313, uint32_t(3)); });
Value c2_60373 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136314(listed({Value((-1.0)), Value(1.0)})); t136314.next();) { Value k_60375 = t136314.now();
{
(void)({ const Value t136315[] = {P15_60372, listed({listed({Value((num(k_60375) * 4.0)), Value(2.4)}), listed({Value((num(k_60375) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60373}; call(G.spoke2_749, undefined, t136315, uint32_t(5)); });
(void)({ const Value t136316 = P15_60372; ({ const Value t136317[] = {glue({TX(89), Value((num(k_60375) * 8.0)), TX(10870), Value((num(k_60375) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136316, NM(117), SITE(83189), t136317, uint32_t(4)); }); });
}
}
(void)({ const Value t136318[] = {P15_60372, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60373}; call(G.spoke2_749, undefined, t136318, uint32_t(5)); });
(void)({ const Value t136319[] = {P15_60372, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136319, uint32_t(4)); });
Value h4_60374 = ({ const Value t136320[] = {TX(10872)}; call(G.half_737, undefined, t136320, uint32_t(1)); });
(void)({ const Value t136321 = P15_60372; ({ const Value t136322[] = {h4_60374, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136321, NM(127), SITE(83190), t136322, uint32_t(4)); }); });
(void)({ const Value t136323 = P15_60372; ({ const Value t136324[] = {h4_60374, Value(0.45), TX(70), Value(0.8)}; invoke(t136323, NM(117), SITE(83191), t136324, uint32_t(4)); }); });
(void)({ const Value t136325 = P15_60372; ({ const Value t136326[] = {({ const Value t136327[] = {TX(10873)}; call(G.half_737, undefined, t136327, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136325, NM(117), SITE(83192), t136326, uint32_t(4)); }); });
return undefined;
}
// quadraticCurveTo 38631
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61983 = c[0]; Value b_61984 = c[1]; Value x_61985 = c[2]; Value y_61986 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_61985);
(void)(G.ay_1061 = y_61986);
(void)({ const Value t142599[] = {Value((num(add(a2_61983, x_61985)) / 2.0)), Value((num(add(b_61984, y_61986)) / 2.0))}; call(G.see_1056, undefined, t142599, uint32_t(2)); });
(void)({ const Value t142600[] = {x_61985, y_61986}; call(G.see_1056, undefined, t142600, uint32_t(2)); });
(void)({ const Value t142601 = get(G.P2_1043, NM(327), SITE(85725)); ({ const Value t142602[] = {self, a2_61983, b_61984, x_61985, y_61986}; invoke(t142601, NM(467), SITE(85726), t142602, uint32_t(5)); }); });
return undefined;
}
// restore 38731
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
if (truthy(lengthOf(G.stack2_1055, SITE(85766)))) {
{
(void)(G.ky_1054 = ({ const Value t142652 = G.stack2_1055; invoke(t142652, NM(79), SITE(85767), nullptr, uint32_t(0)); }));
(void)(G.kx_1053 = ({ const Value t142653 = G.stack2_1055; invoke(t142653, NM(79), SITE(85768), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142654 = get(G.P2_1043, NM(40), SITE(85769)); ({ const Value t142655[] = {self}; invoke(t142654, NM(467), SITE(85770), t142655, uint32_t(1)); }); });
return undefined;
}
// fill 39649
Value w9510(const Call& c) { (void)c;   const Value K2_62434 = c.fn->held_()[0];  Value q2_62475 = c[0]; 
return ({ const Value t143804 = K2_62434; ({ const Value t143805[] = {({ const Value t143806 = K2_62434; ({ const Value t143807[] = {({ const Value t143808 = get(K2_62434, NM(207), SITE(86619)); ({ const Value t143809[] = {q2_62475}; invoke(t143808, NM(193), SITE(86620), t143809, uint32_t(1)); }); }), get(get(K2_62434, NM(207), SITE(86621)), NM(104), SITE(86622)), Value((0.35 * num(get(get(K2_62434, NM(207), SITE(86623)), NM(65), SITE(86624)))))}; invoke(t143806, NM(480), SITE(86625), t143807, uint32_t(3)); }); })}; invoke(t143804, NM(479), SITE(86626), t143805, uint32_t(1)); }); });
}
// p 40553
Value f9595(Value X_62907, Value h4_62908, Value z_62909, Value K2_62881) { 
return listed({({ const Value t144826 = K2_62881; ({ const Value t144827[] = {X_62907, z_62909}; invoke(t144826, NM(523), SITE(87227), t144827, uint32_t(2)); }); }), ({ const Value t144828 = K2_62881; ({ const Value t144829[] = {h4_62908, z_62909}; invoke(t144828, NM(524), SITE(87228), t144829, uint32_t(2)); }); })});
}
// in 40953
Value w9626(const Call& c) { (void)c;     Value p_63096 = c[0]; 
return ({ const Value t145272 = Value((num(p_63096) * 58.2)); ({ const Value t145273[] = {Value(1.0)}; invoke(t145272, NM(437), SITE(87525), t145273, uint32_t(1)); }); });
}
// asia 41141
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value i_63158 = c[0]; 
return (equal(get(i_63158, NM(256), SITE(87581)), TX(525)) ? TX(2) : ({ const Value t145368 = ({ const Value t145367[] = {i_63158, listed({listed({TX(2303), G.TUBE_1234}), listed({TX(1108), G.WOODS_1235})})}; call(G.second3_1240, undefined, t145367, uint32_t(2)); }); truthy(t145368) ? t145368 : TX(2); }));
}
// function 41531
Value w9738(const Call& c) { (void)c;     Value __63466 = c[0]; Value e_63467 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63467) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63467) * 0.5))), Value(3.95)})});
}
// share 44945
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65114 = c[0]; Value X_65115 = c[1]; Value z_65116 = c[2]; 
return ({ const Value t151258[] = {({ const Value t151259[] = {sd_65114, Value((1670.0 + (less(z_65116, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65115) / 420.0))}; call(G.noise_269, undefined, t151259, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151258, uint32_t(3)); });
}
// LEAFY 45831
Value w10051(const Call& c) { (void)c;     Value r4_65570 = c[0]; 
return (less(r4_65570, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65570, Value(0.72), 0) ? listed({TX(11728), Value(8.0), Value(15.0)}) : (less(r4_65570, Value(0.84), 0) ? listed({TX(1981), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// cell 48845
Value w10224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66312 = c[0]; Value side8_66313 = c[1]; 
return ({ const Value t153877[] = {({ Value t153878 = get(self, NM(329), SITE(93127)); element(t153878, (less(side8_66313, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_66312, Value(function(w10225, "", 0, {n3_66312, side8_66313, self}, 2))}; call(G.keep_1522, undefined, t153877, uint32_t(3)); });
}
// bays 48971
Value w10252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66438 = c[0]; Value b_66439 = c[1]; Value side8_66440 = c[2]; 
Value out10_66441 = Value(array());
for (Walk t154143(listed({listed({Value(G.SPOT_1507), Value(false)}), listed({Value(G.TOWN2_1501), Value(true)})})); t154143.next();) { const Value t154144 = listOf(t154143.now()); Value G23_66442 = element(t154144, 0.0); Value town2_66443 = element(t154144, 1.0);
{ double n3_66444 = std::floor(((num(a2_66438) - 40.0) / num(G23_66442)));
for (; ({ double t154146 = (n3_66444 * num(G23_66442)); less(Value(t154146), add(b_66439, Value(40.0)), 0); }); (n3_66444 = (n3_66444 + 1.0))) {
{
Value q2_66445 = ({ const Value t154147 = self; ({ const Value t154148[] = {Value(n3_66444), side8_66440, town2_66443}; invoke(t154147, NM(1054), SITE(93301), t154148, uint32_t(3)); }); });
if (truthy(({ const Value t154150 = ({ const Value t154149 = q2_66445; !truthy(t154149) ? t154149 : Value(less(get(q2_66445, NM(129), SITE(93302)), a2_66438, 1)); }); !truthy(t154150) ? t154150 : Value(less(get(q2_66445, NM(60), SITE(93303)), b_66439, 0)); }))) {
(void)({ const Value t154151 = out10_66441; ({ const Value t154152[] = {q2_66445}; invoke(t154151, NM(2), SITE(93304), t154152, uint32_t(1)); }); });
}
}
} }
}
return out10_66441;
}
// thirst 50214
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value id_67069 = c[0]; Value doy_67070 = c[1]; 
Value l_67071 = element(G.LEVEL3_1599, id_67069);
if (!truthy(l_67071)) {
return null;
}
double i_67072 = 0.0;
while ((({ double t155237 = i_67072; (t155237 < (num(lengthOf(l_67071, SITE(94040))) - 2.0)); }) && less(doy_67070, element(element(l_67071, (i_67072 + 1.0)), 0.0), 3))) {
(i_67072 = (i_67072 + 1.0));
}
Value a2_67073 = element(l_67071, i_67072); Value b_67074 = element(l_67071, (i_67072 + 1.0)); double t_67075 = Jmin(1.0, Jmax(0.0, ({ double t155239 = (num(doy_67070) - num(element(a2_67073, 0.0))); (t155239 / ({ Value t155238 = element(b_67074, 0.0); (num(t155238) - num(element(a2_67073, 0.0))); })); })));
return listed({({ const Value t155240[] = {element(a2_67073, 1.0), element(b_67074, 1.0), Value(t_67075)}; call(G.mix3_265, undefined, t155240, uint32_t(3)); }), ({ const Value t155241[] = {element(a2_67073, 2.0), element(b_67074, 2.0), Value(t_67075)}; call(G.mix3_265, undefined, t155241, uint32_t(3)); })});
}
// placed2 50576
Value w10386(const Call& c) { (void)c;     Value J4_67133 = c[0]; Value x_67134 = c[1]; Value y_67135 = c[2]; 

return ({ Obj* t155308 = object(6); copyInto(t155308, J4_67133); t155308->put(NM(246), f10387(get(J4_67133, NM(246), SITE(94069)), x_67134, y_67135)); t155308->put(NM(254), f10387(get(J4_67133, NM(254), SITE(94070)), x_67134, y_67135)); t155308->put(NM(255), f10387(get(J4_67133, NM(255), SITE(94071)), x_67134, y_67135)); t155308->put(NM(257), ({ const Value t155309 = get(J4_67133, NM(257), SITE(94072)); ({ const Value t155310[] = {Value(function(w10388, "", 1, {x_67134, y_67135}, 2))}; invoke(t155309, NM(16), SITE(94073), t155310, uint32_t(1)); }); })); t155308->put(NM(258), ({ const Value t155311 = get(J4_67133, NM(258), SITE(94074)); ({ const Value t155312[] = {Value(function(w10389, "", 1, {x_67134, y_67135}, 2))}; invoke(t155311, NM(16), SITE(94075), t155312, uint32_t(1)); }); })); Value{t155308}; });
}
// function 51594
Value w10463(const Call& c) { (void)c;   const Value s2_67350 = c.fn->held_()[0]; const Value T6_67349 = c.fn->held_()[1]; const Value me_67351 = c.fn->held_()[2];  Value o2_67354 = c[0]; 
return Value(((((((less(get(o2_67354, NM(370), SITE(94483)), Value(0.0), 1) && !truthy(get(o2_67354, NM(757), SITE(94484)))) && !truthy(get(o2_67354, NM(838), SITE(94485)))) && !truthy(get(o2_67354, NM(2979), SITE(94486)))) && ({ Value t155857 = get(o2_67354, NM(103), SITE(94487)); less(t155857, add(s2_67350, Value(3.0)), 1); })) && ({ double t155858 = (num(get(o2_67354, NM(103), SITE(94488))) - num(s2_67350)); (t155858 < (70.0 + (Jmax(0.0, num(get(T6_67349, NM(296), SITE(94489)))) * 1.6))); })) && (std::fabs((num(get(o2_67354, NM(81), SITE(94490))) - num(me_67351))) < 0.6)));
}
// function 52233
Value w10528(const Call& c) { (void)c;   const Value S44_67604 = c.fn->held_()[0]; const Value M7_67605 = c.fn->held_()[1]; const Value T6_67603 = c.fn->held_()[2];  Value o_67613 = c[0]; 
return Value(((((!truthy(get(o_67613, NM(757), SITE(95246))) && !truthy(({ const Value t156586 = S44_67604; ({ const Value t156587[] = {o_67613}; invoke(t156586, NM(84), SITE(95247), t156587, uint32_t(1)); }); }))) && !truthy(({ const Value t156588 = M7_67605; ({ const Value t156589[] = {o_67613}; invoke(t156588, NM(84), SITE(95248), t156589, uint32_t(1)); }); }))) && !equal(get(o_67613, NM(152), SITE(95249)), TX(2165))) && (f10526(o_67613, T6_67603) < 450.0)));
}
// waits_ 53460
Value w10644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68261 = c[0]; Value v_68262 = c[1]; Value t158070 = c[2]; if (t158070.undef()) t158070 = Value(1.7); Value secs2_68263 = t158070; 
Value T6_68264 = get(self, NM(807), SITE(96771));
for (Walk t158071(get(T6_68264, NM(117), SITE(96772))); t158071.next();) { Value o_68265 = t158071.now();
if ((less(get(o_68265, NM(370), SITE(96773)), Value(0.0), 0) && !truthy(get(o_68265, NM(757), SITE(96774))))) {
{
double d_68266 = (num(get(o_68265, NM(103), SITE(96775))) - num(s2_68261)); double h4_68267 = (num(({ Value t158072 = get(o_68265, NM(85), SITE(96776)); add(t158072, get(T6_68264, NM(85), SITE(96777))); })) / 2.0);
if (((d_68266 > ((-h4_68267) - 0.5)) && less(Value(((d_68266 - h4_68267) / Jmax(2.0, num(add(v_68262, get(o_68265, NM(296), SITE(96778))))))), secs2_68263, 0))) {
return o_68265;
}
}
}
}
return null;
}
// S_ 54270
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value z_68635 = c[0]; Value q2_68636 = c[1]; 
return Value((less(z_68635, Value(({ double t159304 = G.OURS_289; (t159304 - (G.LANE_288 * 0.3)); })), 0) || less(z_68635, ({ Value t159307 = ({ const Value t159305[] = {q2_68636}; call(G.base_295, undefined, t159305, uint32_t(1)); }); add(t159307, Value(({ double t159306 = G.LANE_288; (t159306 * ((num(get(q2_68636, NM(302), SITE(98064))) - 1.0) + 0.3)); }))); }), 1)));
}
// run 54470
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68725 = c[0]; Value miss_68726 = c[1]; 
return Value(({ double t159584 = ({ double t159581 = (num(miss_68726) / G.LOCK_1783); (t159581 * (truthy(({ const Value t159580[] = {o_68725}; call(G.heavy_1786, undefined, t159580, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t159584 + (less(miss_68726, Value(0.03), 1) ? ({ Value t159583 = ({ const Value t159582[] = {o_68725}; call(G.tailWay_1748, undefined, t159582, uint32_t(1)); }); (num(t159583) * Jmin(1.0, (num(miss_68726) * 3.0))); }) : 0.0)); }));
}
// halt 55415
Value w10797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69129 = c[0]; 
Value r4_69130 = null;
for (Walk t160903(get(self, NM(3006), SITE(99840))); t160903.next();) { Value h4_69131 = t160903.now();
if (truthy(get(h4_69131, NM(189), SITE(99841)))) {
{
double d_69132 = ({ double t160905 = (({ double t160904 = (num(get(h4_69131, NM(103), SITE(99842))) - num(s2_69129)); (t160904 - num(get(h4_69131, NM(295), SITE(99843)))); }) - 7.5); (t160905 - (num(get(self, NM(85), SITE(99844))) / 2.0)); });
if ((((d_69132 > (-1.0)) && (!truthy(r4_69130) || less(Value(d_69132), get(r4_69130, NM(473), SITE(99845)), 0))) && !({ Value t160906 = get(self, NM(3108), SITE(99846)); equal(t160906, get(h4_69131, NM(103), SITE(99847))); }))) {
(void)(r4_69130 = made(SHAPE(1674), {Value(d_69132), Value(0.0), get(h4_69131, NM(103), SITE(99848))}));
}
}
}
}
if ((!truthy(r4_69130) || less(get(r4_69130, NM(473), SITE(99849)), Value(260.0), 1))) {
return null;
}
for (Walk t160907(get(self, NM(117), SITE(99850))); t160907.next();) { Value o_69133 = t160907.now();
if (((less(get(o_69133, NM(370), SITE(99851)), Value(0.0), 1) && !truthy(get(o_69133, NM(757), SITE(99852)))) && (std::fabs(({ Value t160908 = get(o_69133, NM(81), SITE(99853)); (num(t160908) - Jmax(0.0, num(get(self, NM(143), SITE(99854))))); })) < 0.5))) {
{
double d_69134 = (({ double t160910 = (num(get(o_69133, NM(103), SITE(99855))) - num(s2_69129)); (t160910 - (num(({ Value t160909 = get(o_69133, NM(85), SITE(99856)); add(t160909, get(self, NM(85), SITE(99857))); })) / 2.0)); }) - 2.5);
if ((((d_69134 > (-1.0)) && less(Value(d_69134), get(r4_69130, NM(473), SITE(99858)), 0)) && ({ Value t160911 = get(o_69133, NM(103), SITE(99859)); less(t160911, get(r4_69130, NM(103), SITE(99860)), 0); }))) {
(void)(r4_69130 = made(SHAPE(1674), {Value(d_69134), Value((less(get(o_69133, NM(296), SITE(99862)), Value(1.0), 0) ? 0.0 : (num(get(o_69133, NM(296), SITE(99861))) * 0.6))), get(r4_69130, NM(103), SITE(99863))}));
}
}
}
}
return r4_69130;
}
// function 56074
Value w10816(const Call& c) { (void)c;   const Value o_69353 = c.fn->held_()[0]; const Value s2_69355 = c.fn->held_()[1]; const Value me_69366 = c.fn->held_()[2];  Value x_69386 = c[0]; 
return Value(((((!equal(x_69386, o_69353) && less(get(x_69386, NM(370), SITE(101216)), Value(0.0), 1)) && !truthy(get(x_69386, NM(757), SITE(101217)))) && ({ Value t161950 = get(x_69386, NM(103), SITE(101218)); less(t161950, get(o_69353, NM(103), SITE(101219)), 1); })) && ({ double t161952 = ({ Value t161951 = get(x_69386, NM(103), SITE(101220)); (num(t161951) - (num(get(x_69386, NM(85), SITE(101221))) / 2.0)); }); less(Value(t161952), add(s2_69355, me_69366), 0); })));
}
// keep 56689
Value w10840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_69484 = c[0]; Value k_69485 = c[1]; Value f3_69486 = c[2]; Value most2_69487 = c[3]; 
Value v_69488 = ({ const Value t162179 = m3_69484; ({ const Value t162180[] = {k_69485}; invoke(t162179, NM(75), SITE(101459), t162180, uint32_t(1)); }); });
if (({ Value t162181 = v_69488; equal(t162181, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_69484, NM(111), SITE(101460)), most2_69487, 1)) {
(void)({ const Value t162182 = m3_69484; invoke(t162182, NM(478), SITE(101461), nullptr, uint32_t(0)); });
}
(void)({ const Value t162183 = m3_69484; ({ const Value t162184[] = {k_69485, (v_69488 = call(f3_69486, undefined, nullptr, uint32_t(0)))}; invoke(t162183, NM(76), SITE(101462), t162184, uint32_t(2)); }); });
}
}
return v_69488;
}
// function 56720
Value w10856(const Call& c) { (void)c;   const double x_69509 = num(c.fn->held_()[0]);  Value t_69528 = c[0]; 
return Value((less(Value(x_69509), get(t_69528, NM(103), SITE(101515)), 1) && less(Value(x_69509), get(t_69528, NM(101), SITE(101516)), 0)));
}
// dirt2 57051
Value w10920(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69911 = c[0]; 
return Value(equal(get(({ const Value t162932 = self; ({ const Value t162933[] = {X_69911}; invoke(t162932, NM(256), SITE(101764), t162933, uint32_t(1)); }); }), NM(83), SITE(101765)), TX(42)));
}
// function 57121
Value w10938(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_69979 = c.fn->held_()[0]; const Value G23_69980 = c.fn->held_()[1];  Value v_69988 = c[0]; Value i_69989 = c[1]; 
return ({ const Value t163093[] = {Value((({ double t163095 = ({ double t163094 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_69989)) * 0.5); (t163094 + (num(element(S44_69979, i_69989)) * 0.2)); }); (t163095 + (num(element(G23_69980, i_69989)) * 0.3)); }) / num(v_69988))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t163093, uint32_t(3)); });
}
// photo 57325
Value w11031(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// bow 57334
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value t_70142 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t163359[] = {t_70142, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1898, undefined, t163359, uint32_t(4)); })))), Value((0.2 * num(({ const Value t163360[] = {t_70142, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1898, undefined, t163360, uint32_t(4)); }))))});
}
// still5 58355
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70230 = c[0]; Value key7_70231 = c[1]; Value box11_70232 = c[2]; Value paint4_70233 = c[3]; 
if ((!G.DOM3_1919 || !truthy(get(c2_70230, NM(471), SITE(101893))))) {
return ({ const Value t163505[] = {c2_70230}; call(paint4_70233, undefined, t163505, uint32_t(1)); });
}
Value q2_70234 = ({ const Value t163506 = c2_70230; invoke(t163506, NM(471), SITE(101894), nullptr, uint32_t(0)); });
if (!truthy(q2_70234)) {
return ({ const Value t163507[] = {c2_70230}; call(paint4_70233, undefined, t163507, uint32_t(1)); });
}
Value s2_70235 = ({ const Value t163508[] = {get(q2_70234, NM(186), SITE(101895)), get(q2_70234, NM(473), SITE(101896))}; call(G.hypot3_1916, undefined, t163508, uint32_t(2)); });
if (!less(s2_70235, Value(0.0), 1)) {
return ({ const Value t163509[] = {c2_70230}; call(paint4_70233, undefined, t163509, uint32_t(1)); });
}
double z_70236 = Jpow(1.09, std::ceil((std::log((num(s2_70235) * 1.08)) / std::log(1.09)))); double w_70237 = std::ceil((({ Value t163510 = element(box11_70232, 2.0); (num(t163510) - num(element(box11_70232, 0.0))); }) * z_70236)); double h4_70238 = std::ceil((({ Value t163511 = element(box11_70232, 3.0); (num(t163511) - num(element(box11_70232, 1.0))); }) * z_70236));
if (((((w_70237 * h4_70238) > 900000.0) || (w_70237 < 8.0)) || (h4_70238 < 8.0))) {
return ({ const Value t163512[] = {c2_70230}; call(paint4_70233, undefined, t163512, uint32_t(1)); });
}
(void)(key7_70231 = ({ Value t163513 = key7_70231; add(t163513, add(TX(254), Value(w_70237))); }));
Value p_70239 = ({ const Value t163514 = G.KEPT3_1926; ({ const Value t163515[] = {key7_70231}; invoke(t163514, NM(75), SITE(101897), t163515, uint32_t(1)); }); });
if (!truthy(p_70239)) {
{
Value n3_70240 = add(({ const Value t163518 = ({ const Value t163516 = G.ASKED_1927; ({ const Value t163517[] = {key7_70231}; invoke(t163516, NM(75), SITE(101898), t163517, uint32_t(1)); }); }); truthy(t163518) ? t163518 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1927, NM(111), SITE(101899)), Value(400.0), 1)) {
(void)({ const Value t163519 = G.ASKED_1927; invoke(t163519, NM(478), SITE(101900), nullptr, uint32_t(0)); });
}
(void)({ const Value t163520 = G.ASKED_1927; ({ const Value t163521[] = {key7_70231, n3_70240}; invoke(t163520, NM(76), SITE(101901), t163521, uint32_t(2)); }); });
if (less(n3_70240, Value(4.0), 0)) {
return ({ const Value t163522[] = {c2_70230}; call(paint4_70233, undefined, t163522, uint32_t(1)); });
}
(void)({ const Value t163523 = G.ASKED_1927; ({ const Value t163524[] = {key7_70231}; invoke(t163523, NM(115), SITE(101902), t163524, uint32_t(1)); }); });
(void)(p_70239 = ({ const Value t163525 = global(NM(5), SITE(101903)); ({ const Value t163526[] = {TX(19)}; invoke(t163525, NM(41), SITE(101904), t163526, uint32_t(1)); }); }));
(void)({ const double t163527 = w_70237; set(p_70239, NM(29), Value(t163527), SITE(101905)); t163527; });
(void)({ const double t163528 = h4_70238; set(p_70239, NM(42), Value(t163528), SITE(101906)); t163528; });
Value g_70241 = ({ const Value t163529 = p_70239; ({ const Value t163530[] = {TX(20)}; invoke(t163529, NM(43), SITE(101907), t163530, uint32_t(1)); }); });
(void)({ const Value t163531 = g_70241; ({ const Value t163532[] = {Value(z_70236), Value(0.0), Value(0.0), Value((-z_70236)), Value(((-num(element(box11_70232, 0.0))) * z_70236)), Value((num(element(box11_70232, 3.0)) * z_70236))}; invoke(t163531, NM(118), SITE(101908), t163532, uint32_t(6)); }); });
(void)({ const Value t163534 = ({ const Value t163533 = TX(225); set(g_70241, NM(325), t163533, SITE(101909)); t163533; }); set(g_70241, NM(303), t163534, SITE(101910)); t163534; });
(void)({ const Value t163535[] = {g_70241}; call(paint4_70233, undefined, t163535, uint32_t(1)); });
(void)(G.area3_1928 = (G.area3_1928 + (w_70237 * h4_70238)));
for (Walk t163536(G.KEPT3_1926); t163536.next();) { const Value t163537 = listOf(t163536.now()); Value k_70242 = element(t163537, 0.0); Value v_70243 = element(t163537, 1.0);
{
if (((G.area3_1928 < 5000000.0) && less(get(G.KEPT3_1926, NM(111), SITE(101911)), Value(90.0), 0))) {
break;
}
(void)({ const Value t163538 = G.KEPT3_1926; ({ const Value t163539[] = {k_70242}; invoke(t163538, NM(115), SITE(101912), t163539, uint32_t(1)); }); });
(void)(G.area3_1928 = ({ double t163541 = G.area3_1928; (t163541 - ({ Value t163540 = get(v_70243, NM(29), SITE(101913)); (num(t163540) * num(get(v_70243, NM(42), SITE(101914)))); })); }));
}
}
}
} else {
(void)({ const Value t163542 = G.KEPT3_1926; ({ const Value t163543[] = {key7_70231}; invoke(t163542, NM(115), SITE(101915), t163543, uint32_t(1)); }); });
}
(void)({ const Value t163544 = G.KEPT3_1926; ({ const Value t163545[] = {key7_70231, p_70239}; invoke(t163544, NM(76), SITE(101916), t163545, uint32_t(2)); }); });
(void)({ const Value t163546 = c2_70230; invoke(t163546, NM(35), SITE(101917), nullptr, uint32_t(0)); });
(void)({ const Value t163547 = c2_70230; ({ const Value t163548[] = {Value(1.0), Value((-1.0))}; invoke(t163547, NM(188), SITE(101918), t163548, uint32_t(2)); }); });
(void)({ const Value t163549 = c2_70230; ({ const Value t163550[] = {p_70239, element(box11_70232, 0.0), Value((-num(element(box11_70232, 3.0)))), Value((w_70237 / z_70236)), Value((h4_70238 / z_70236))}; invoke(t163549, NM(47), SITE(101919), t163550, uint32_t(5)); }); });
(void)({ const Value t163551 = c2_70230; invoke(t163551, NM(40), SITE(101920), nullptr, uint32_t(0)); });
return undefined;
}
// function 58507
Value w11097(const Call& c) { (void)c;     Value a2_70289 = c[0]; Value b_70290 = c[1]; 
return add(Value((num(a2_70289) * 7.0)), b_70290);
}
// trace3 60211
Value w11106(const Call& c) { (void)c;     Value c2_70335 = c[0]; Value l_70336 = c[1]; Value t163666 = c[2]; if (t163666.undef()) t163666 = Value(0.55); Value k_70337 = t163666; 
Value n3_70338 = lengthOf(l_70336, SITE(101969)); double t_70339 = (num(k_70337) / 3.0);
(void)({ const Value t163667 = c2_70335; ({ const Value t163668[] = {element(element(l_70336, 0.0), 0.0), element(element(l_70336, 0.0), 1.0)}; invoke(t163667, NM(326), SITE(101970), t163668, uint32_t(2)); }); });
{ double i_70340 = 0.0;
for (; less(Value(i_70340), n3_70338, 0); (i_70340 = (i_70340 + 1.0))) {
{
Value p_70341 = element(l_70336, Jmod((num(add(Value(i_70340), n3_70338)) - 1.0), num(n3_70338))); Value a2_70342 = element(l_70336, i_70340); Value b_70343 = element(l_70336, Jmod((i_70340 + 1.0), num(n3_70338))); Value q2_70344 = element(l_70336, Jmod((i_70340 + 2.0), num(n3_70338)));
(void)({ const Value t163670 = c2_70335; ({ const Value t163671[] = {({ Value t163673 = element(a2_70342, 0.0); add(t163673, Value((({ Value t163672 = element(b_70343, 0.0); (num(t163672) - num(element(p_70341, 0.0))); }) * t_70339))); }), ({ Value t163675 = element(a2_70342, 1.0); add(t163675, Value((({ Value t163674 = element(b_70343, 1.0); (num(t163674) - num(element(p_70341, 1.0))); }) * t_70339))); }), Value(({ Value t163677 = element(b_70343, 0.0); (num(t163677) - (({ Value t163676 = element(q2_70344, 0.0); (num(t163676) - num(element(a2_70342, 0.0))); }) * t_70339)); })), Value(({ Value t163679 = element(b_70343, 1.0); (num(t163679) - (({ Value t163678 = element(q2_70344, 1.0); (num(t163678) - num(element(a2_70342, 1.0))); }) * t_70339)); })), element(b_70343, 0.0), element(b_70343, 1.0)}; invoke(t163670, NM(338), SITE(101971), t163671, uint32_t(6)); }); });
}
} }
(void)({ const Value t163680 = c2_70335; invoke(t163680, NM(277), SITE(101972), nullptr, uint32_t(0)); });
return undefined;
}
// veil 61070
Value w11134(const Call& c) { (void)c;     Value c2_70449 = c[0]; Value q2_70450 = c[1]; 
if (!truthy(get(q2_70450, NM(1062), SITE(102072)))) {
{
Value H7_70451 = get(q2_70450, NM(227), SITE(102073)); Value g_70452 = ({ const Value t163870 = ({ const Value t163868 = c2_70449; ({ const Value t163869[] = {Value(0.0), Value(0.0), Value(0.0), H7_70451}; invoke(t163868, NM(301), SITE(102074), t163869, uint32_t(4)); }); }); set(q2_70450, NM(1062), t163870, SITE(102075)); t163870; });
(void)({ const Value t163871 = g_70452; ({ const Value t163872[] = {Value(0.0), TX(11878)}; invoke(t163871, NM(45), SITE(102076), t163872, uint32_t(2)); }); });
(void)({ const Value t163873 = g_70452; ({ const Value t163874[] = {Value(0.42), TX(11879)}; invoke(t163873, NM(45), SITE(102077), t163874, uint32_t(2)); }); });
(void)({ const Value t163875 = g_70452; ({ const Value t163876[] = {Value(0.62), TX(11880)}; invoke(t163875, NM(45), SITE(102078), t163876, uint32_t(2)); }); });
(void)({ const Value t163877 = g_70452; ({ const Value t163878[] = {Value(1.0), TX(11881)}; invoke(t163877, NM(45), SITE(102079), t163878, uint32_t(2)); }); });
}
}
return get(q2_70450, NM(1062), SITE(102080));
}
// say2 62246
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70695 = c[0]; Value B14_70696 = c[1]; Value T6_70697 = c[2]; Value t_70698 = c[3]; Value x_70699 = c[4]; Value y_70700 = c[5]; Value h4_70701 = c[6]; Value c2_70702 = c[7]; Value t164621 = c[8]; if (t164621.undef()) t164621 = G.WARM9_2083; Value on14_70703 = t164621; 
return ({ const Value t164622 = B14_70696; ({ const Value t164623[] = {t_70698, x_70699, y_70700, h4_70701, ({ const Value t164624 = K2_70695; ({ const Value t164625[] = {(less(get(get(K2_70695, NM(207), SITE(102702)), NM(65), SITE(102703)), Value(0.01), 1) ? ({ const Value t164626 = K2_70695; ({ const Value t164627[] = {({ const Value t164628 = T6_70697; ({ const Value t164629[] = {c2_70702}; invoke(t164628, NM(887), SITE(102697), t164629, uint32_t(1)); }); }), on14_70703, Value((0.85 * num(get(get(K2_70695, NM(207), SITE(102698)), NM(65), SITE(102699)))))}; invoke(t164626, NM(480), SITE(102700), t164627, uint32_t(3)); }); }) : ({ const Value t164630 = T6_70697; ({ const Value t164631[] = {c2_70702}; invoke(t164630, NM(887), SITE(102701), t164631, uint32_t(1)); }); })), Value(0.97)}; invoke(t164624, NM(479), SITE(102704), t164625, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164622, NM(39), SITE(102705), t164623, uint32_t(7)); }); });
}
// function 62330
Value w11231(const Call& c) { (void)c;     Value x_70766 = c[0]; 
return listed({listed({x_70766, Value(4.2)}), listed({x_70766, Value(6.0)})});
}
// shop 63129
Value w11282(const Call& c) { (void)c;     Value K2_71057 = c[0]; Value i_71058 = c[1]; Value B14_71059 = c[2]; Value T6_71060 = c[3]; 
(void)({ const Value t165715 = B14_71059; ({ const Value t165716[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165717 = T6_71060; ({ const Value t165718[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165717, NM(887), SITE(103207), t165718, uint32_t(1)); }); })}; invoke(t165715, NM(120), SITE(103208), t165716, uint32_t(5)); }); });
(void)({ const Value t165719 = B14_71059; ({ const Value t165720[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165721 = T6_71060; ({ const Value t165722[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165721, NM(887), SITE(103209), t165722, uint32_t(1)); }); })}; invoke(t165719, NM(120), SITE(103210), t165720, uint32_t(5)); }); });
(void)({ const Value t165723 = T6_71060; ({ const Value t165724[] = {B14_71059}; invoke(t165723, NM(647), SITE(103211), t165724, uint32_t(1)); }); });
(void)({ const Value t165725 = B14_71059; ({ const Value t165726[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165727 = T6_71060; ({ const Value t165728[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165727, NM(887), SITE(103212), t165728, uint32_t(1)); }); })}; invoke(t165725, NM(509), SITE(103213), t165726, uint32_t(2)); }); });
for (Walk t165729(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165729.next();) { Value x_71061 = t165729.now();
(void)({ const Value t165730 = B14_71059; ({ const Value t165731[] = {Value((num(x_71061) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165732 = T6_71060; ({ const Value t165733[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165732, NM(887), SITE(103214), t165733, uint32_t(1)); }); })}; invoke(t165730, NM(120), SITE(103215), t165731, uint32_t(5)); }); });
}
(void)({ const Value t165734 = B14_71059; ({ const Value t165735[] = {TX(11911), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165736 = K2_71057; ({ const Value t165737[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165736, NM(479), SITE(103216), t165737, uint32_t(2)); }); }), Value(700.0)}; invoke(t165734, NM(39), SITE(103217), t165735, uint32_t(6)); }); });
(void)({ const Value t165738 = B14_71059; ({ const Value t165739[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165740 = T6_71060; ({ const Value t165741[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165740, NM(887), SITE(103218), t165741, uint32_t(1)); }); })}; invoke(t165738, NM(120), SITE(103219), t165739, uint32_t(5)); }); });
return undefined;
}
// function 63940
static Sleeper g11350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71316 = c.fn->held_()[0]; const Value i_71334 = c.fn->held_()[1]; const Value c2_71333 = c.fn->held_()[2]; const Value s2_71318 = c.fn->held_()[3]; const Value scared_71324 = c.fn->held_()[4]; const Value v_71322 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t166697 = S44_71316; ({ const Value t166698[] = {Value((num(i_71334) * 0.25))}; invoke(t166697, NM(1079), SITE(104218), t166698, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166699 = c2_71333; ({ const Value t166700[] = {(less(s2_71318, Value(0.0), 1) ? add(element(get(S44_71316, NM(545), SITE(104219)), 1.0), Value(2.0)) : Value((num(element(get(S44_71316, NM(545), SITE(104220)), 0.0)) - 2.0))), get(c2_71333, NM(522), SITE(104221)), made(SHAPE(271), {(truthy(scared_71324) ? Value((num(v_71322) * 3.2)) : v_71322)})}; invoke(t166699, NM(1136), SITE(104222), t166700, uint32_t(3)); }); })});
(void)({ const bool t166701 = true; set(c2_71333, NM(1144), Value(t166701), SITE(104223)); t166701; });
co_return undefined;
}
Value w11350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64048
static Sleeper g11364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71370 = c.fn->held_()[0]; const Value kind3_71369 = c.fn->held_()[1]; Value S44_71371 = c[0]; 
Value m3_71372 = ({ const Value t166941 = S44_71371; ({ const Value t166942[] = {({ const Value t166943 = get(o_71370, NM(425), SITE(104403)); truthy(t166943) ? t166943 : TX(1134); }), ({ const Value t166944 = S44_71371; ({ const Value t166945[] = {TX(13), TX(9)}; invoke(t166944, NM(1137), SITE(104404), t166945, uint32_t(2)); }); })}; invoke(t166941, NM(1138), SITE(104405), t166942, uint32_t(2)); }); }); Value d_71373 = ({ const Value t166946 = S44_71371; ({ const Value t166947[] = {kind3_71369, m3_71372, ({ Obj* t166948 = object(1); copyInto(t166948, ({ const Value t166951 = get(o_71370, NM(178), SITE(104406)); !truthy(t166951) ? t166951 : made(SHAPE(579), {({ const Value t166949 = S44_71371; ({ const Value t166950[] = {get(o_71370, NM(178), SITE(104407))}; invoke(t166949, NM(1137), SITE(104408), t166950, uint32_t(1)); }); })}); })); Value{t166948}; })}; invoke(t166946, NM(1139), SITE(104409), t166947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166952 = m3_71372; ({ const Value t166953[] = {get(S44_71371, NM(7), SITE(104410)), get(S44_71371, NM(522), SITE(104411)), made(SHAPE(271), {({ const Value t166954 = get(o_71370, NM(296), SITE(104412)); truthy(t166954) ? t166954 : Value(1.0); })})}; invoke(t166952, NM(1136), SITE(104413), t166953, uint32_t(3)); }); })});
(void)({ const Value t166955 = TX(636); set(m3_71372, NM(361), t166955, SITE(104414)); t166955; });
(void)(co_await Each{({ const Value t166956[] = {S44_71371, d_71373, Value(2.0)}; call(G.sniff_7536, undefined, t166956, uint32_t(3)); })});
if (truthy(get(o_71370, NM(1122), SITE(104415)))) {
(void)({ const Value t166957 = S44_71371; ({ const Value t166958[] = {({ const Value t166959 = S44_71371; ({ const Value t166960[] = {get(o_71370, NM(1122), SITE(104416))}; invoke(t166959, NM(1137), SITE(104417), t166960, uint32_t(1)); }); }), Value((-20.0)), d_71373}; invoke(t166957, NM(1122), SITE(104418), t166958, uint32_t(3)); }); });
}
if (truthy(get(o_71370, NM(1001), SITE(104419)))) {
{
(void)({ const bool t166961 = true; set(d_71373, NM(1141), Value(t166961), SITE(104420)); t166961; });
(void)({ const double t166962 = 1.0; set(d_71373, NM(1001), Value(t166962), SITE(104421)); t166962; });
(void)(co_await Each{({ const Value t166963 = S44_71371; ({ const Value t166964[] = {({ const Value t166965 = S44_71371; ({ const Value t166966[] = {Value(5.0), Value(10.0)}; invoke(t166965, NM(126), SITE(104422), t166966, uint32_t(2)); }); })}; invoke(t166963, NM(1079), SITE(104423), t166964, uint32_t(1)); }); })});
(void)({ const double t166967 = 0.0; set(d_71373, NM(1001), Value(t166967), SITE(104424)); t166967; });
}
}
if (truthy(({ const Value t166968 = S44_71371; ({ const Value t166969[] = {Value(0.6)}; invoke(t166968, NM(124), SITE(104425), t166969, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166970[] = {S44_71371, d_71373}; call(G.pee_7537, undefined, t166970, uint32_t(2)); })});
}
if (truthy(({ const Value t166971 = S44_71371; ({ const Value t166972[] = {Value(0.35)}; invoke(t166971, NM(124), SITE(104426), t166972, uint32_t(1)); }); }))) {
{
Value p_71374 = (co_await Each{({ const Value t166973[] = {S44_71371, d_71373, Value(0.6)}; call(G.poo_7538, undefined, t166973, uint32_t(3)); })});
(void)({ const Value t166974 = TX(509); set(m3_71372, NM(361), t166974, SITE(104427)); t166974; });
(void)(co_await Each{({ const Value t166975[] = {S44_71371, m3_71372, p_71374}; call(G.pickup_7539, undefined, t166975, uint32_t(3)); })});
}
}
(void)({ const bool t166976 = false; set(d_71373, NM(1141), Value(t166976), SITE(104428)); t166976; });
(void)({ const Value t166977 = TX(509); set(m3_71372, NM(361), t166977, SITE(104429)); t166977; });
if (truthy(({ const Value t166978 = S44_71371; ({ const Value t166979[] = {Value(0.5)}; invoke(t166978, NM(124), SITE(104430), t166979, uint32_t(1)); }); }))) {
{
Value k_71375 = ({ const Value t166980 = S44_71371; ({ const Value t166981[] = {({ const Value t166982 = S44_71371; ({ const Value t166983[] = {TX(1402), TX(1171), TX(1168)}; invoke(t166982, NM(1137), SITE(104431), t166983, uint32_t(3)); }); })}; invoke(t166980, NM(1138), SITE(104432), t166981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166984 = k_71375; ({ const Value t166985[] = {add(get(S44_71371, NM(7), SITE(104433)), Value(1.3)), get(S44_71371, NM(522), SITE(104434))}; invoke(t166984, NM(1136), SITE(104435), t166985, uint32_t(2)); }); })});
(void)({ const double t166986 = (-1.0); set(k_71375, NM(370), Value(t166986), SITE(104436)); t166986; });
(void)(co_await Each{({ const Value t166987 = S44_71371; ({ const Value t166988[] = {({ const Value t166989 = k_71375; ({ const Value t166990[] = {TX(928), Value(2.0)}; invoke(t166989, NM(1140), SITE(104437), t166990, uint32_t(2)); }); }), ({ const Value t166991 = m3_71372; ({ const Value t166992[] = {TX(1212), Value(2.0)}; invoke(t166991, NM(1140), SITE(104438), t166992, uint32_t(2)); }); })}; invoke(t166987, NM(292), SITE(104439), t166988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166993 = k_71375; ({ const Value t166994[] = {TX(1238), Value(5.0)}; invoke(t166993, NM(1140), SITE(104440), t166994, uint32_t(2)); }); })});
if (truthy(({ const Value t166995 = S44_71371; ({ const Value t166996[] = {Value(0.4)}; invoke(t166995, NM(124), SITE(104441), t166996, uint32_t(1)); }); }))) {
(void)({ const Value t166997 = S44_71371; ({ const Value t166998[] = {TX(1415), Value((-20.0)), k_71375}; invoke(t166997, NM(1122), SITE(104442), t166998, uint32_t(3)); }); });
}
(void)({ const Value t166999 = S44_71371; ({ const Value t167000[] = {({ const Value t167001 = k_71375; invoke(t167001, NM(143), SITE(104443), nullptr, uint32_t(0)); })}; invoke(t166999, NM(453), SITE(104444), t167000, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167002 = m3_71372; ({ const Value t167003[] = {Value((equal(get(m3_71372, NM(123), SITE(104445)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {({ const Value t167004 = get(o_71370, NM(296), SITE(104446)); truthy(t167004) ? t167004 : Value(1.0); })})}; invoke(t167002, NM(143), SITE(104447), t167003, uint32_t(2)); }); })});
co_return undefined;
}
Value w11364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66642
Value w11392(const Call& c) { (void)c;   const Value from4_71427 = c.fn->held_()[0];  Value a2_71446 = c[0]; 
return ({ const Value t167285 = a2_71446; ({ const Value t167286[] = {Value((equal(from4_71427, TX(13)) ? (-1.0) : 1.0))}; invoke(t167285, NM(143), SITE(104638), t167286, uint32_t(1)); }); });
}
// n 70046
Value w11534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71893 = c[0]; Value b_71894 = c[1]; 
return add(a2_71893, Value(({ double t169775 = (num(b_71894) - num(a2_71893)); (t169775 * num(({ const Value t169774 = self; invoke(t169774, NM(61), SITE(106492), nullptr, uint32_t(0)); }))); })));
}
// function 70498
Value w11596(const Call& c) { (void)c;     Value a2_72082 = c[0]; 
return Value((((!truthy(get(a2_72082, NM(1152), SITE(107168))) && !truthy(get(a2_72082, NM(1167), SITE(107169)))) && !truthy(get(a2_72082, NM(638), SITE(107170)))) && !truthy(get(a2_72082, NM(1144), SITE(107171)))));
}
// function 70686
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72227 = c.fn->held_()[0]; const Value P15_72219 = c.fn->held_()[1]; const Value b_72228 = c.fn->held_()[2];  const Value t170876 = c[0]; needObject(t170876); Value e_72229 = get(t170876, NM(488), SITE(107544)); 
double X_72230 = ({ Value t170877 = add(a2_72227, P15_72219); (num(t170877) - num(get(e_72229, NM(7), SITE(107545)))); }); double Y_72231 = ({ double t170878 = (30.0 - num(b_72228)); (t170878 - num(get(e_72229, NM(8), SITE(107546)))); });
return Value((({ Value t170881 = ({ const Value t170879[] = {Value(({ double t170880 = (X_72230 * num(get(e_72229, NM(186), SITE(107547)))); (t170880 + (Y_72231 * num(get(e_72229, NM(103), SITE(107548))))); }))}; call(G.abs8_2212, undefined, t170879, uint32_t(1)); }); less(t170881, add(get(e_72229, NM(60), SITE(107549)), Value(0.25)), 0); }) && ({ Value t170884 = ({ const Value t170882[] = {Value(({ double t170883 = (Y_72231 * num(get(e_72229, NM(186), SITE(107550)))); (t170883 - (X_72230 * num(get(e_72229, NM(103), SITE(107551))))); }))}; call(G.abs8_2212, undefined, t170882, uint32_t(1)); }); less(t170884, add(get(e_72229, NM(129), SITE(107552)), Value(0.25)), 0); })));
}
// function 72505
Value w11781(const Call& c) { Globals& G = *now_; (void)c;   const double s2_73058 = num(c.fn->held_()[0]);  Value q3_73063 = c[0]; 
return Value((((!equal(get(q3_73063, NM(83), SITE(108691)), TX(587)) && !equal(get(q3_73063, NM(83), SITE(108692)), TX(614))) && !equal(get(q3_73063, NM(83), SITE(108693)), TX(595))) || (equal(get(q3_73063, NM(83), SITE(108694)), TX(614)) && (std::fabs(({ double t172612 = (num(get(q3_73063, NM(103), SITE(108695))) - s2_73058); (t172612 + G.SIGN2_2262); })) < 40.0))));
}
// torquecase 72948
Value w11872(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2482;
}
// function 73552
Value w11928(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73685 = c.fn->held_()[0]; const Value s1_73686 = c.fn->held_()[1]; const Value ph_73679 = c.fn->held_()[2]; const double ca_73682 = num(c.fn->held_()[3]); const double sa_73683 = num(c.fn->held_()[4]); const Value k_73684 = c.fn->held_()[5];  Value U2_73687 = c[0]; Value Z7_73688 = c[1]; Value lod_73689 = c[2]; 
Value m3_73690 = ({ const Value t173566[] = {add(Value((num(U2_73687) * 0.14)), s0_73685), ({ Value t173567 = add(Value((num(Z7_73688) * 0.14)), s1_73686); add(t173567, Value((num(ph_73679) * 0.004))); })}; call(G.fb_2286, undefined, t173566, uint32_t(2)); }); Value n3_73691 = ({ const Value t173568[] = {add(Value((num(U2_73687) * 0.8)), s1_73686), Value((num(Z7_73688) * 0.8))}; call(G.fb_2286, undefined, t173568, uint32_t(2)); }); double x_73692 = ({ double t173571 = ({ double t173570 = ({ double t173569 = (num(U2_73687) * ca_73682); (t173569 + (num(Z7_73688) * sa_73683)); }); (t173570 + (0.11 * num(m3_73690))); }); (t173571 + (0.02 * num(n3_73691))); }); double y_73693 = ({ double t173573 = ({ double t173572 = ((-num(U2_73687)) * sa_73683); (t173572 + (num(Z7_73688) * ca_73682)); }); (t173573 + (0.11 * num(m3_73690))); }); Value g_73694 = ({ const Value t173574[] = {add(Value(((x_73692 * num(k_73684)) * 0.15)), s0_73685), add(Value(((y_73693 * num(k_73684)) * 0.105)), s1_73686)}; call(G.wo_2287, undefined, t173574, uint32_t(2)); }); Value big4_73695 = ({ const Value t173575[] = {({ Value t173577 = ({ const Value t173576[] = {add(add(Value((num(U2_73687) * 0.15)), s1_73686), Value(0.3)), add(Value((num(Z7_73688) * 0.15)), s0_73685)}; call(G.fb_2286, undefined, t173576, uint32_t(2)); }); add(t173577, Value((0.22 * num(n3_73691)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t173575, uint32_t(3)); }); double q2_73696 = ({ double t173579 = ({ double t173578 = (num(g_73694) - 0.55); (t173578 + (0.2 * num(n3_73691))); }); (t173579 + (0.16 * (num(big4_73695) - 0.6))); });
(void)(G.A_2288 = Value((num(({ const Value t173580[] = {Value(0.5), ({ const Value t173581[] = {Value(q2_73696), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t173581, uint32_t(3)); }), lod_73689}; call(G.mix3_265, undefined, t173580, uint32_t(3)); })) * num(big4_73695))));
(void)(G.H3_2289 = Value((0.06 * q2_73696)));
(void)(G.O_2290 = Value((0.04 + ((0.62 * num(({ const Value t173582[] = {Value(q2_73696), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t173582, uint32_t(3)); }))) * num(lod_73689)))));
return undefined;
}
// function 75278
Value w12007(const Call& c) { (void)c;     Value e_74117 = c[0]; 
return Value(less(element(e_74117, 1.0), Value(0.0), 1));
}
// hat 76048
Value w12067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74428 = c[0]; Value e_74429 = c[1]; Value c2_74430 = c[2]; Value P15_74431 = c[3]; Value t_74432 = c[4]; 
(void)({ const Value t175759 = c2_74430; ({ const Value t175760[] = {Value(0.0), Value(0.16)}; invoke(t175759, NM(187), SITE(110995), t175760, uint32_t(2)); }); });
(void)({ const Value t175761 = c2_74430; ({ const Value t175762[] = {Value(({ double t175763 = ((-num(t_74432)) * 7.0); (t175763 * Jsign(num(get(e_74429, NM(3226), SITE(110996))))); }))}; invoke(t175761, NM(279), SITE(110997), t175762, uint32_t(1)); }); });
(void)({ const Value t175765 = ({ const Value t175764[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74431, undefined, t175764, uint32_t(1)); }); set(c2_74430, NM(27), t175765, SITE(110998)); t175765; });
(void)({ const Value t175766 = c2_74430; invoke(t175766, NM(119), SITE(110999), nullptr, uint32_t(0)); });
(void)({ const Value t175767 = c2_74430; ({ const Value t175768[] = {Value((-0.25)), Value((-0.05))}; invoke(t175767, NM(326), SITE(111000), t175768, uint32_t(2)); }); });
(void)({ const Value t175769 = c2_74430; ({ const Value t175770[] = {Value(0.25), Value((-0.05))}; invoke(t175769, NM(276), SITE(111001), t175770, uint32_t(2)); }); });
(void)({ const Value t175771 = c2_74430; ({ const Value t175772[] = {Value(0.13), Value((-0.02))}; invoke(t175771, NM(276), SITE(111002), t175772, uint32_t(2)); }); });
(void)({ const Value t175773 = c2_74430; ({ const Value t175774[] = {Value(0.1), Value(0.15)}; invoke(t175773, NM(276), SITE(111003), t175774, uint32_t(2)); }); });
(void)({ const Value t175775 = c2_74430; ({ const Value t175776[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175775, NM(327), SITE(111004), t175776, uint32_t(4)); }); });
(void)({ const Value t175777 = c2_74430; ({ const Value t175778[] = {Value((-0.13)), Value((-0.02))}; invoke(t175777, NM(276), SITE(111005), t175778, uint32_t(2)); }); });
(void)({ const Value t175779 = c2_74430; invoke(t175779, NM(277), SITE(111006), nullptr, uint32_t(0)); });
(void)({ const Value t175780 = c2_74430; invoke(t175780, NM(204), SITE(111007), nullptr, uint32_t(0)); });
(void)({ const Value t175781 = c2_74430; invoke(t175781, NM(291), SITE(111008), nullptr, uint32_t(0)); });
return undefined;
}
// function 76622
Value w12108(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74619 = c.fn->held_()[0]; const Value o_74626 = c.fn->held_()[1]; const Value z_74627 = c.fn->held_()[2];   
return ({ const Value t176616 = self; ({ const Value t176617[] = {K2_74619, o_74626, z_74627}; invoke(t176616, NM(197), SITE(111587), t176617, uint32_t(3)); }); });
}
// function 78088
Value w12232(const Call& c) { (void)c;   const Value s2_75830 = c.fn->held_()[0];  Value p2_75839 = c[0]; 
(void)({ const Value t178812 = p2_75839; ({ const Value t178813[] = {TX(12088), ({ const Value t178814 = get(s2_75830, NM(392), SITE(113447)); truthy(t178814) ? t178814 : TX(6838); })}; invoke(t178812, NM(473), SITE(113448), t178813, uint32_t(2)); }); });
(void)({ const Value t178815 = p2_75839; ({ const Value t178816[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1854), Value(0.01)}; invoke(t178815, NM(117), SITE(113449), t178816, uint32_t(3)); }); });
return undefined;
}
// function 79008
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76207 = c[0]; 
for (Walk t179882(listed({Value((-0.8)), Value(0.8)})); t179882.next();) { Value a2_76208 = t179882.now();
(void)({ const Value t179883 = p3_76207; ({ const Value t179884[] = {listed({listed({a2_76208, Value(0.0)}), listed({a2_76208, Value(0.9)})}), TX(1842), Value(0.04)}; invoke(t179883, NM(117), SITE(114033), t179884, uint32_t(3)); }); });
}
(void)({ const Value t179885 = p3_76207; ({ const Value t179886[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1915), G.INK5_2492, Value(0.02)}; invoke(t179885, NM(61), SITE(114034), t179886, uint32_t(7)); }); });
(void)({ const Value t179887 = p3_76207; ({ const Value t179888[] = {TX(12320), Value(0.0), Value(0.7), Value(0.36), TX(12321)}; invoke(t179887, NM(174), SITE(114035), t179888, uint32_t(5)); }); });
return undefined;
}
// plume 79715
Value w12396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76366 = c[0]; Value X_76367 = c[1]; Value z_76368 = c[2]; Value v_76369 = c[3]; Value ds_76370 = c[4]; Value much2_76371 = c[5]; Value col_76372 = c[6]; Value dir_76373 = c[7]; Value wide4_76374 = c[8]; Value first4_76375 = c[9]; 
Value rnd5_76376 = get(self, NM(1391), SITE(114117)); double a2_76377 = std::fabs(num(v_76369)); double q2_76378 = (num(({ const Value t180122[] = {Value(((a2_76377 - 2.0) / 13.0))}; call(G.clamp11_2545, undefined, t180122, uint32_t(1)); })) * num(much2_76371)); Value e_76379 = ({ const Value t180125 = ({ const Value t180123 = get(self, NM(3023), SITE(114118)); ({ const Value t180124[] = {add(TX(2593), who3_76366)}; invoke(t180123, NM(75), SITE(114119), t180124, uint32_t(1)); }); }); truthy(t180125) ? t180125 : listed({call(rnd5_76376, undefined, nullptr, uint32_t(0)), call(rnd5_76376, undefined, nullptr, uint32_t(0))}); });
if ((q2_76378 <= 0.0)) {
return undefined;
}
(void)({ const Value t180126 = e_76379; const Value t180127 = Value(0.0); const Value t180128 = element(t180126, t180127); const Value t180129 = add(t180128, Value(((3.2 * num(ds_76370)) * q2_76378))); put(t180126, t180127, t180129); t180129; });
(void)({ const Value t180130 = e_76379; const Value t180131 = Value(1.0); const Value t180132 = element(t180130, t180131); const Value t180133 = add(t180132, Value((((0.42 + (6.0 / Jmax(12.0, a2_76377))) * num(ds_76370)) * q2_76378))); put(t180130, t180131, t180133); t180133; });
(void)({ const Value t180134 = get(self, NM(3023), SITE(114120)); ({ const Value t180135[] = {add(TX(2593), who3_76366), e_76379}; invoke(t180134, NM(76), SITE(114121), t180135, uint32_t(2)); }); });
Value put7_76381 = Value(function(w12398, "put7", 1, {X_76367, dir_76373, rnd5_76376, ds_76370, col_76372, self}, 2));
{ double n3_76385 = f12397(0.0, e_76379, rnd5_76376);
for (; (({ const double t180137 = n3_76385; n3_76385 = (t180137 - 1.0); t180137; }) > 0.0); ) {
(void)({ const Value t180138[] = {made(SHAPE(1879), {add(z_76368, Value(({ double t180139 = ((less(call(rnd5_76376, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76374)); (t180139 * (0.8 + (0.5 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76369) * (0.1 + (0.25 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))), Value(({ double t180141 = (0.5 + (0.9 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))); (t180141 * num(({ const Value t180140[] = {Value((a2_76377 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp11_2545, undefined, t180140, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76377)) * (0.7 + (0.5 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76377)), Value(1.6)})}; call(put7_76381, undefined, t180138, uint32_t(1)); });
} }
if (!truthy(first4_76375)) {
{ double n3_76386 = f12397(1.0, e_76379, rnd5_76376);
for (; (({ const double t180143 = n3_76386; n3_76386 = (t180143 - 1.0); t180143; }) > 0.0); ) {
(void)({ const Value t180144[] = {made(SHAPE(1879), {add(z_76368, Value((((num(call(rnd5_76376, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76374)) * 2.4))), Value((num(v_76369) * (0.12 + (0.2 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76377)), Value((2.0 + (1.2 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))})}; call(put7_76381, undefined, t180144, uint32_t(1)); });
} }
}
return undefined;
}
// step 79800
Value w12407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76453 = c[0]; Value T6_76454 = c[1]; Value o_76455 = c[2]; 
(void)({ const Value t180264 = self; ({ const Value t180265[] = {K2_76453, T6_76454, o_76455}; invoke(t180264, NM(3259), SITE(114202), t180265, uint32_t(3)); }); });
(void)({ const Value t180266 = self; ({ const Value t180267[] = {K2_76453, T6_76454, o_76455}; invoke(t180266, NM(66), SITE(114203), t180267, uint32_t(3)); }); });
return undefined;
}
// LANDS 87120
Value w12562(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4151;
}
// function 87449
Value w12590(const Call& c) { (void)c;   const double l_77591 = num(c.fn->held_()[0]);  Value __77596 = c[0]; Value e_77597 = c[1]; 
return listed({listed({Value(((-l_77591) + (num(e_77597) * 4.0))), Value(3.6)}), listed({Value(((-l_77591) + (num(e_77597) * 4.0))), Value(5.4)})});
}
// vinehamlet 87766
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77813 = c[0]; Value i_77814 = c[1]; Value T6_77815 = c[2]; 
Value P15_77816 = f419(K2_77813, T6_77815, made(SHAPE(965), {({ const Value t183343 = K2_77813; ({ const Value t183344[] = {Value(0.7), get(T6_77815, NM(302), SITE(116102))}; invoke(t183343, NM(34), SITE(116103), t183344, uint32_t(2)); }); })})); double n3_77817 = (6.0 + double(i32((num(({ const Value t183345 = T6_77815; ({ const Value t183346[] = {Value(1.0)}; invoke(t183345, NM(61), SITE(116104), t183346, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77818 = 1.0;
for (; (q2_77818 >= 0.0); (q2_77818 = (q2_77818 - 1.0))) {
{
if (!truthy(q2_77818)) {
{
(void)({ const Value t183348 = P15_77816; ({ const Value t183349[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183348, NM(282), SITE(116105), t183349, uint32_t(8)); }); });
(void)({ const Value t183350 = P15_77816; ({ const Value t183351[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77814, NM(516), SITE(116106)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183350, NM(495), SITE(116107), t183351, uint32_t(10)); }); });
(void)({ const Value t183352[] = {P15_77816, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77814, NM(516), SITE(116108)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2728, undefined, t183352, uint32_t(8)); });
}
}
{ double e_77819 = 0.0;
for (; ({ double t183354 = e_77819; (t183354 < (n3_77817 - (q2_77818 * 2.0))); }); (e_77819 = (e_77819 + 1.0))) {
{
double a2_77820 = ({ double t183359 = (({ double t183355 = (e_77819 - (n3_77817 / 2.0)); (t183355 + q2_77818); }) * 12.0); (t183359 + (5.0 * num(({ const Value t183356 = T6_77815; ({ const Value t183357[] = {Value(2.0), Value(({ double t183358 = e_77819; (t183358 + (q2_77818 * 9.0)); }))}; invoke(t183356, NM(61), SITE(116109), t183357, uint32_t(2)); }); })))); }); double b_77821 = ((q2_77818 * 6.0) - 1.0); double w_77822 = (8.0 + (3.0 * num(({ const Value t183360 = T6_77815; ({ const Value t183361[] = {Value(3.0), Value(({ double t183362 = e_77819; (t183362 + (q2_77818 * 9.0)); }))}; invoke(t183360, NM(61), SITE(116110), t183361, uint32_t(2)); }); })))); bool stone3_77823 = less(({ const Value t183363 = T6_77815; ({ const Value t183364[] = {Value(4.0), Value(({ double t183365 = e_77819; (t183365 + (q2_77818 * 9.0)); }))}; invoke(t183363, NM(61), SITE(116111), t183364, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77823) {
(void)({ const Value t183366 = P15_77816; ({ const Value t183367[] = {Value(a2_77820), Value(b_77821), Value(w_77822), Value(7.6), Value(3.0), ({ Value t183370 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t183370, double(i32((num(({ const Value t183368 = T6_77815; ({ const Value t183369[] = {Value(5.0), Value(e_77819)}; invoke(t183368, NM(61), SITE(116112), t183369, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t183366, NM(494), SITE(116113), t183367, uint32_t(8)); }); });
} else {
{
(void)({ const Value t183371 = P15_77816; ({ const Value t183372[] = {Value(a2_77820), Value(b_77821), Value(w_77822), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t183371, NM(494), SITE(116114), t183372, uint32_t(8)); }); });
(void)({ const Value t183373 = P15_77816; ({ const Value t183374[] = {Value(a2_77820), Value(b_77821), Value(w_77822), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t183373, NM(488), SITE(116115), t183374, uint32_t(5)); }); });
}
}
(void)({ const Value t183375 = P15_77816; ({ const Value t183376[] = {Value((a2_77820 + 1.4)), Value((b_77821 + 1.4)), Value(2.0), Value(2.0), Value((w_77822 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t183378 = ({ Value t183377 = get(i_77814, NM(516), SITE(116116)); add(t183377, Value(e_77819)); }); add(t183378, Value((q2_77818 * 20.0))); })}; invoke(t183375, NM(495), SITE(116117), t183376, uint32_t(9)); }); });
if (!truthy(q2_77818)) {
(void)({ const Value t183379 = P15_77816; ({ const Value t183380[] = {Value(((a2_77820 + (w_77822 / 2.0)) - 0.6)), Value(b_77821), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t183379, NM(488), SITE(116118), t183380, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// has4 88433
Value w12696(const Call& c) { (void)c;     Value K2_78233 = c[0]; Value k_78234 = c[1]; 
return ({ const Value t184424 = element(({ Value t184422 = get(K2_78233, NM(619), SITE(116783)); element(t184422, get(K2_78233, NM(620), SITE(116784))); }), k_78234); truthy(t184424) ? t184424 : element(({ Value t184423 = get(K2_78233, NM(619), SITE(116785)); element(t184423, get(K2_78233, NM(622), SITE(116786))); }), k_78234); });
}
// function 88436
Value w12699(const Call& c) { (void)c;   const Value K2_78235 = c.fn->held_()[0]; const Value mat5_78241 = c.fn->held_()[1]; const Value css12_78237 = c.fn->held_()[2]; const Value mixc18_78238 = c.fn->held_()[3]; const Value z_78236 = c.fn->held_()[4]; const Value L5_78239 = c.fn->held_()[5]; const double dark5_78240 = num(c.fn->held_()[6]);  Value q2_78244 = c[0]; 
return (less(get(K2_78235, NM(559), SITE(116798)), Value(0.3), 1) ? f12698(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_78237, mixc18_78238, K2_78235, z_78236, L5_78239, dark5_78240) : ({ const Value t184433[] = {({ const Value t184434[] = {({ const Value t184435 = K2_78235; ({ const Value t184436[] = {z_78236, ({ const Value t184437 = L5_78239; ({ const Value t184438[] = {q2_78244}; invoke(t184437, NM(624), SITE(116795), t184438, uint32_t(1)); }); })}; invoke(t184435, NM(372), SITE(116796), t184436, uint32_t(2)); }); }), get(L5_78239, NM(104), SITE(116797)), Value(dark5_78240)}; call(mixc18_78238, undefined, t184434, uint32_t(3)); })}; call(css12_78237, undefined, t184433, uint32_t(1)); }));
}
// species 89730
Value w12834(const Call& c) { (void)c;     Value r4_78794 = c[0]; Value d_78795 = c[1]; Value H7_78796 = c[2]; 
return (less(r4_78794, Value(0.55), 0) ? listed({TX(1984), Value(9.0), Value(18.0)}) : (less(r4_78794, Value(0.74), 0) ? listed({TX(499), Value(7.0), Value(15.0)}) : (less(r4_78794, Value(0.88), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.6)}))));
}
// motel 90605
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79114 = c[0]; Value i_79115 = c[1]; Value T6_79116 = c[2]; 
const Value t186079 = T6_79116; needObject(t186079); Value r4_79117 = get(t186079, NM(61), SITE(117780)); Value P15_79118 = ({ const Value t186080[] = {K2_79114, get(T6_79116, NM(481), SITE(117781)), add(get(T6_79116, NM(8), SITE(117782)), Value(1.0)), get(T6_79116, NM(302), SITE(117783)), get(T6_79116, NM(49), SITE(117784))}; call(G.pen4_2847, undefined, t186080, uint32_t(5)); }); Value mat5_79119 = ({ const Value t186081[] = {K2_79114}; call(G.near5_2845, undefined, t186081, uint32_t(1)); }); double n3_79120 = 7.0; Value wall6_79121 = ({ const Value t186082[] = {({ Value t186084 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t186084, double(i32((num(({ const Value t186083[] = {Value(1.0)}; call(r4_79117, undefined, t186083, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_79119, undefined, t186082, uint32_t(1)); }); Value door5_79122 = ({ const Value t186085[] = {({ Value t186087 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t186087, double(i32((num(({ const Value t186086[] = {Value(2.0)}; call(r4_79117, undefined, t186086, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_79119, undefined, t186085, uint32_t(1)); }); Value roof6_79123 = ({ const Value t186088[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_79119, undefined, t186088, uint32_t(1)); }); const Value t186089 = K2_79114; needObject(t186089); Value c2_79124 = get(t186089, NM(186), SITE(117785));
(void)({ const double t186090 = 0.9; set(c2_79124, NM(290), Value(t186090), SITE(117786)); t186090; });
(void)({ const Value t186091 = P15_79118; ({ const Value t186092[] = {Value(4.0), Value(0.0), Value((n3_79120 * 4.3)), Value(2.9), wall6_79121}; invoke(t186091, NM(488), SITE(117787), t186092, uint32_t(5)); }); });
{ double e_79127 = 0.0;
for (; (e_79127 < n3_79120); (e_79127 = (e_79127 + 1.0))) {
{
double a2_79128 = (4.0 + (e_79127 * 4.3));
(void)({ const Value t186094 = P15_79118; ({ const Value t186095[] = {Value((a2_79128 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_79122}; invoke(t186094, NM(488), SITE(117788), t186095, uint32_t(5)); }); });
(void)({ const Value t186096 = P15_79118; ({ const Value t186097[] = {Value((a2_79128 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t186098[] = {K2_79114, ({ const Value t186099[] = {Value((20.0 + e_79127))}; call(r4_79117, undefined, t186099, uint32_t(1)); })}; call(G.pane6_2846, undefined, t186098, uint32_t(2)); }), Value(true)}; invoke(t186096, NM(488), SITE(117789), t186097, uint32_t(6)); }); });
(void)({ const Value t186100 = P15_79118; ({ const Value t186101[] = {Value((a2_79128 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t186102[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_79119, undefined, t186102, uint32_t(1)); }), Value(false)}; invoke(t186100, NM(488), SITE(117790), t186101, uint32_t(6)); }); });
if (less(get(get(K2_79114, NM(207), SITE(117791)), NM(65), SITE(117792)), Value(0.01), 1)) {
{
(void)({ const Value t186105 = ({ const Value t186103 = K2_79114; ({ const Value t186104[] = {G.WARM12_2841, get(get(K2_79114, NM(207), SITE(117793)), NM(65), SITE(117794))}; invoke(t186103, NM(479), SITE(117795), t186104, uint32_t(2)); }); }); set(c2_79124, NM(27), t186105, SITE(117796)); t186105; });
(void)({ const Value t186106 = c2_79124; ({ const Value t186107[] = {Value((num(({ const Value t186108 = P15_79118; ({ const Value t186109[] = {Value((a2_79128 + 1.62))}; invoke(t186108, NM(481), SITE(117797), t186109, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t186110 = P15_79118; ({ const Value t186111[] = {Value(2.2)}; invoke(t186110, NM(485), SITE(117798), t186111, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t186106, NM(46), SITE(117799), t186107, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186112 = P15_79118; ({ const Value t186113[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_79120 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_79120 * 4.3))), Value(2.8)})}), roof6_79123}; invoke(t186112, NM(487), SITE(117800), t186113, uint32_t(2)); }); });
Value eave_79125 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_79120 * 4.3))), Value(3.3)})});
if (less(get(get(K2_79114, NM(207), SITE(117801)), NM(65), SITE(117802)), Value(0.01), 1)) {
(void)({ const Value t186114[] = {K2_79114, P15_79118, listed({eave_79125}), ({ Value t186116 = G.NEON2_2844; element(t186116, ({ Value t186115 = G.COLS3_2879; element(t186115, Jmod(num(get(i_79115, NM(516), SITE(117803))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2849, undefined, t186114, uint32_t(5)); });
} else {
(void)({ const Value t186117[] = {c2_79124, ({ const Value t186118 = eave_79125; ({ const Value t186119[] = {Value(function(w12910, "", 1, {P15_79118}, 2))}; invoke(t186118, NM(16), SITE(117804), t186119, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t186117, uint32_t(2)); });
}
(void)({ const Value t186120 = P15_79118; ({ const Value t186121[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_79121}; invoke(t186120, NM(487), SITE(117805), t186121, uint32_t(2)); }); });
(void)({ const Value t186122 = P15_79118; ({ const Value t186123[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_79123}; invoke(t186122, NM(487), SITE(117806), t186123, uint32_t(2)); }); });
(void)({ const Value t186124 = P15_79118; ({ const Value t186125[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t186126 = K2_79114; ({ const Value t186127[] = {({ const Value t186128 = K2_79114; ({ const Value t186129[] = {({ const Value t186130 = get(K2_79114, NM(207), SITE(117807)); ({ const Value t186131[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t186130, NM(193), SITE(117808), t186131, uint32_t(1)); }); }), G.WARM12_2841, Value((0.75 * num(get(get(K2_79114, NM(207), SITE(117809)), NM(65), SITE(117810)))))}; invoke(t186128, NM(480), SITE(117811), t186129, uint32_t(3)); }); })}; invoke(t186126, NM(479), SITE(117812), t186127, uint32_t(1)); }); })}; invoke(t186124, NM(487), SITE(117813), t186125, uint32_t(2)); }); });
(void)({ const Value t186132 = P15_79118; ({ const Value t186133[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t186132, NM(210), SITE(117814), t186133, uint32_t(1)); }); });
(void)({ const Value t186134 = P15_79118; ({ const Value t186135[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_79122}; invoke(t186134, NM(488), SITE(117815), t186135, uint32_t(5)); }); });
(void)({ const Value t186136 = P15_79118; ({ const Value t186137[] = {TX(12505), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t186138 = K2_79114; ({ const Value t186139[] = {G.WHITE11_2840, Value(0.8)}; invoke(t186138, NM(479), SITE(117816), t186139, uint32_t(2)); }); })}; invoke(t186136, NM(39), SITE(117817), t186137, uint32_t(5)); }); });
if (less(({ const Value t186140[] = {Value(3.0)}; call(r4_79117, undefined, t186140, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186141 = P15_79118; ({ const Value t186142[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t186143[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_79119, undefined, t186143, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_79116, NM(302), SITE(117818))))))}; invoke(t186141, NM(210), SITE(117819), t186142, uint32_t(3)); }); });
Value l2_79131 = Value(array());
{ double e_79132 = 0.0;
for (; (e_79132 < 11.0); (e_79132 = (e_79132 + 1.0))) {
{
double t_79133 = ((-0.35) + ((e_79132 / 10.0) * 3.85));
(void)({ const Value t186145 = l2_79131; ({ const Value t186146[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_79133) * 1.4))), Value((8.3 + (std::sin(t_79133) * 1.2)))}), listed({Value((37.2 + (std::cos(t_79133) * 2.3))), Value((7.9 + (std::sin(t_79133) * 1.0)))})})}; invoke(t186145, NM(2), SITE(117820), t186146, uint32_t(1)); }); });
}
} }
(void)({ const Value t186147 = P15_79118; ({ const Value t186148[] = {l2_79131, ({ const Value t186149[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_79119, undefined, t186149, uint32_t(1)); }), Value(1.5)}; invoke(t186147, NM(210), SITE(117821), t186148, uint32_t(3)); }); });
}
}
(void)f2824(K2_79114, P15_79118, (-17.0), made(SHAPE(1927), {get(i_79115, NM(516), SITE(117822)), ({ Value t186150 = get(G.NAMES6_2878, NM(3297), SITE(117823)); element(t186150, Jmod(num(get(i_79115, NM(516), SITE(117824))), 6.0)); })}));
Value l_79126 = Value(array());
{ double e_79134 = 0.0;
for (; (e_79134 < 4.0); (e_79134 = (e_79134 + 1.0))) {
if (less(({ const Value t186152[] = {Value((40.0 + e_79134))}; call(r4_79117, undefined, t186152, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t186153 = l_79126; ({ const Value t186154[] = {listed({Value((7.0 + (e_79134 * 8.2))), ({ Value t186156 = listed({TX(1737), TX(139), TX(186), TX(11707), TX(765)}); element(t186156, double(i32((num(({ const Value t186155[] = {Value((44.0 + e_79134))}; call(r4_79117, undefined, t186155, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t186158 = listed({TX(2160), TX(2157), TX(823), TX(12506), TX(12507)}); element(t186158, double(i32((num(({ const Value t186157[] = {Value((48.0 + e_79134))}; call(r4_79117, undefined, t186157, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t186159[] = {Value((52.0 + e_79134))}; call(r4_79117, undefined, t186159, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t186153, NM(2), SITE(117825), t186154, uint32_t(1)); }); });
}
} }
(void)({ const Value t186160[] = {K2_79114, i_79115, Value((num(get(i_79115, NM(522), SITE(117826))) - 6.0)), l_79126}; call(G.cars_2880, undefined, t186160, uint32_t(4)); });
if (less(({ const Value t186161[] = {Value(6.0)}; call(r4_79117, undefined, t186161, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t186162[] = {K2_79114, Value((1.0 - num(({ const Value t186163[] = {K2_79114, ({ const Value t186164[] = {Value(61.0)}; call(r4_79117, undefined, t186164, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2881, undefined, t186163, uint32_t(4)); })))), Value(function(w12911, "", 0, {K2_79114, i_79115, r4_79117}, 2))}; call(G.shown_2882, undefined, t186162, uint32_t(3)); });
}
return undefined;
}
// arch 91052
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79356 = c[0]; Value i_79357 = c[1]; Value T6_79358 = c[2]; 
const Value t187093 = T6_79358; needObject(t187093); Value r4_79359 = get(t187093, NM(61), SITE(118374)); const Value t187094 = K2_79356; needObject(t187094); Value c2_79360 = get(t187094, NM(186), SITE(118375)); Value L5_79361 = get(t187094, NM(207), SITE(118376)); double m3_79362 = (num(get(T6_79358, NM(302), SITE(118377))) * 1.5); double way4_79363 = (less(({ const Value t187095[] = {Value(9.0)}; call(r4_79359, undefined, t187095, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79364 = ({ const Value t187096[] = {K2_79356, get(T6_79358, NM(481), SITE(118378)), add(get(T6_79358, NM(8), SITE(118379)), Value(2.0)), Value(m3_79362), get(T6_79358, NM(49), SITE(118380)), Value(way4_79363)}; call(G.pen4_2847, undefined, t187096, uint32_t(6)); }); Value g_79365 = ({ const Value t187097[] = {K2_79356}; call(G.dusk2_2876, undefined, t187097, uint32_t(1)); });
(void)({ const double t187098 = 0.9; set(c2_79360, NM(290), Value(t187098), SITE(118381)); t187098; });
(void)({ const Value t187099 = c2_79360; invoke(t187099, NM(119), SITE(118382), nullptr, uint32_t(0)); });
Value l_79367 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79368 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t187100 = l_79367; ({ const Value t187101[] = {Value(function(w12939, "", 2, {c2_79360, P15_79364}, 2))}; invoke(t187100, NM(21), SITE(118383), t187101, uint32_t(1)); }); });
(void)({ const Value t187102 = c2_79360; invoke(t187102, NM(277), SITE(118384), nullptr, uint32_t(0)); });
(void)({ const Value t187103 = q2_79368; ({ const Value t187104[] = {Value(function(w12940, "", 2, {c2_79360, P15_79364}, 2))}; invoke(t187103, NM(21), SITE(118385), t187104, uint32_t(1)); }); });
(void)({ const Value t187105 = c2_79360; invoke(t187105, NM(277), SITE(118386), nullptr, uint32_t(0)); });
(void)({ const Value t187106 = f12938(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79356, i_79357, L5_79361, g_79365); set(c2_79360, NM(27), t187106, SITE(118387)); t187106; });
(void)({ const Value t187107 = c2_79360; ({ const Value t187108[] = {TX(194)}; invoke(t187107, NM(204), SITE(118388), t187108, uint32_t(1)); }); });
(void)({ const Value t187109 = get(T6_79358, NM(49), SITE(118389)); set(c2_79360, NM(289), t187109, SITE(118390)); t187109; });
(void)({ const Value t187110 = c2_79360; invoke(t187110, NM(291), SITE(118391), nullptr, uint32_t(0)); });
(void)({ const Value t187111[] = {Value((num(({ const Value t187112[] = {K2_79356}; call(G.sunSide_1027, undefined, t187112, uint32_t(1)); })) * way4_79363)), Value(function(w12941, "", 2, {P15_79364, K2_79356, L5_79361}, 2))}; call(G.halves_1028, undefined, t187111, uint32_t(2)); });
(void)({ const Value t187113 = P15_79364; ({ const Value t187114[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t187115 = K2_79356; ({ const Value t187116[] = {({ const Value t187117 = get(K2_79356, NM(207), SITE(118392)); ({ const Value t187118[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187117, NM(193), SITE(118393), t187118, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79361, NM(501), SITE(118394)))))))}; invoke(t187115, NM(479), SITE(118395), t187116, uint32_t(2)); }); }), Value(false)}; invoke(t187113, NM(487), SITE(118396), t187114, uint32_t(3)); }); });
(void)({ const Value t187119 = P15_79364; ({ const Value t187120[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t187121 = K2_79356; ({ const Value t187122[] = {({ const Value t187123 = get(K2_79356, NM(207), SITE(118397)); ({ const Value t187124[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t187123, NM(193), SITE(118398), t187124, uint32_t(1)); }); }), Value(0.6)}; invoke(t187121, NM(479), SITE(118399), t187122, uint32_t(2)); }); }), Value(0.8)}; invoke(t187119, NM(210), SITE(118400), t187120, uint32_t(3)); }); });
(void)({ r4_79359; undefined; });
return undefined;
}
// golden 91788
Value w13023(const Call& c) { (void)c;     Value a2_79811 = c[0]; Value b_79812 = c[1]; 
return Value(function(w13024, "", 1, {a2_79811, b_79812}, 2));
}
// dusk3 92672
Value w13096(const Call& c) { (void)c;     Value e_80104 = c[0]; 
return Value(less(get(e_80104, NM(65), SITE(119529)), Value(0.45), 1));
}
// rooted 93748
Value w13155(const Call& c) { (void)c;     Value K2_80269 = c[0]; Value i_80270 = c[1]; Value draw5_80271 = c[2]; 
const Value t189041 = K2_80269; needObject(t189041); Value c2_80272 = get(t189041, NM(186), SITE(119636)); double z_80273 = Jmax(53.0, (num(get(i_80270, NM(522), SITE(119637))) - 3.0));
(void)({ const Value t189042 = c2_80272; invoke(t189042, NM(35), SITE(119638), nullptr, uint32_t(0)); });
(void)({ const Value t189043 = c2_80272; invoke(t189043, NM(119), SITE(119639), nullptr, uint32_t(0)); });
(void)({ const Value t189044 = c2_80272; ({ const Value t189045[] = {Value((num(get(get(K2_80269, NM(488), SITE(119640)), NM(7), SITE(119641))) - 60.0)), Value((num(get(get(K2_80269, NM(488), SITE(119642)), NM(8), SITE(119643))) - 10.0))}; invoke(t189044, NM(326), SITE(119644), t189045, uint32_t(2)); }); });
{ double x_80274 = (num(get(get(K2_80269, NM(488), SITE(119645)), NM(7), SITE(119646))) - 60.0);
for (; ({ double t189047 = x_80274; less(Value(t189047), add(get(K2_80269, NM(526), SITE(119647)), Value(60.0)), 2); }); (void)(x_80274 = (x_80274 + 12.0))) {
{
Value X_80275 = ({ Value t189053 = get(K2_80269, NM(103), SITE(119648)); add(t189053, Value(({ double t189052 = ({ double t189050 = x_80274; (t189050 - num(({ const Value t189048 = K2_80269; ({ const Value t189049[] = {get(K2_80269, NM(103), SITE(119649)), Value(z_80273)}; invoke(t189048, NM(523), SITE(119650), t189049, uint32_t(2)); }); }))); }); (t189052 / ({ Value t189051 = get(K2_80269, NM(116), SITE(119651)); (num(t189051) / num(add(Value(z_80273), get(K2_80269, NM(517), SITE(119652))))); })); }))); });
(void)({ const Value t189054 = c2_80272; ({ const Value t189055[] = {Value(x_80274), add(({ const Value t189056 = K2_80269; ({ const Value t189057[] = {({ const Value t189058 = get(K2_80269, NM(104), SITE(119653)); ({ const Value t189059[] = {X_80275, Value(z_80273)}; invoke(t189058, NM(81), SITE(119654), t189059, uint32_t(2)); }); }), Value(z_80273)}; invoke(t189056, NM(524), SITE(119655), t189057, uint32_t(2)); }); }), Value(1.0))}; invoke(t189054, NM(276), SITE(119656), t189055, uint32_t(2)); }); });
}
} }
(void)({ const Value t189060 = c2_80272; ({ const Value t189061[] = {add(get(K2_80269, NM(526), SITE(119657)), Value(60.0)), Value((num(get(get(K2_80269, NM(488), SITE(119658)), NM(8), SITE(119659))) - 10.0))}; invoke(t189060, NM(276), SITE(119660), t189061, uint32_t(2)); }); });
(void)({ const Value t189062 = c2_80272; invoke(t189062, NM(277), SITE(119661), nullptr, uint32_t(0)); });
(void)({ const Value t189063 = c2_80272; invoke(t189063, NM(121), SITE(119662), nullptr, uint32_t(0)); });
(void)call(draw5_80271, undefined, nullptr, uint32_t(0));
(void)({ const Value t189064 = c2_80272; invoke(t189064, NM(40), SITE(119663), nullptr, uint32_t(0)); });
return undefined;
}
// function 93818
Value w13168(const Call& c) { (void)c;   const Value R6_80338 = c.fn->held_()[0];  Value p_80345 = c[0]; 
return ({ Arr* t189196 = array(1); spread(t189196, p_80345); const Value t189196r = call(R6_80338, undefined, t189196->a, uint32_t(t189196->n)); keep(t189196); t189196r; });
}
// silvercamp 93998
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80466 = c[0]; Value i_80467 = c[1]; Value T6_80468 = c[2]; 
Value P15_80469 = ({ const Value t189511[] = {K2_80466, T6_80468}; call(G.kit3_3000, undefined, t189511, uint32_t(2)); });
(void)({ const Value t189512 = P15_80469; ({ const Value t189513[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80469, NM(190), SITE(119880)), Value(1.2)}; invoke(t189512, NM(210), SITE(119881), t189513, uint32_t(3)); }); });
{ double j_80471 = 0.0;
for (; (j_80471 < 2.0); (j_80471 = (j_80471 + 1.0))) {
{ double e_80472 = 0.0;
for (; (e_80472 <= 10.0); (e_80472 = (e_80472 + 1.0))) {
{
double u_80473 = (e_80472 / 10.0); double a2_80474 = (((-20.0) + (j_80471 * 16.0)) + (16.0 * u_80473)); double b_80475 = (4.3 - (1.1 * std::sin((M_PI * u_80473))));
(void)({ const Value t189516 = P15_80469; ({ const Value t189517[] = {Value(a2_80474), Value(b_80475), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t189516, NM(133), SITE(119882), t189517, uint32_t(6)); }); });
}
} }
} }
{ double e_80476 = 0.0;
for (; (e_80476 < 3.0); (e_80476 = (e_80476 + 1.0))) {
{
Value a2_80477 = ({ Value t189519 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t189519, e_80476); }); Value w_80478 = ({ Value t189520 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t189520, e_80476); }); Value q2_80479 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t189521 = P15_80469; ({ const Value t189522[] = {listed({listed({a2_80477, Value(0.6)}), listed({Value((num(a2_80477) - 0.1)), Value(1.8)}), listed({add(a2_80477, Value(0.7)), Value(2.7)}), listed({add(a2_80477, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80477, w_80478)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80477, w_80478)) - 0.5)), Value(2.6)}), listed({add(a2_80477, w_80478), Value(1.6)}), listed({Value((num(add(a2_80477, w_80478)) - 0.2)), Value(0.6)})}), q2_80479}; invoke(t189521, NM(487), SITE(119883), t189522, uint32_t(2)); }); });
(void)({ const Value t189523 = P15_80469; ({ const Value t189524[] = {listed({listed({add(a2_80477, Value(0.5)), Value(2.4)}), listed({add(a2_80477, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80477, w_80478)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80477, w_80478)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t189523, NM(487), SITE(119884), t189524, uint32_t(3)); }); });
(void)({ const Value t189525 = P15_80469; ({ const Value t189526[] = {listed({listed({listed({a2_80477, Value(1.1)}), listed({add(a2_80477, w_80478), Value(1.1)})}), listed({listed({add(a2_80477, Value(2.4)), Value(0.6)}), listed({add(a2_80477, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80477, Value(3.4)), Value(0.6)}), listed({add(a2_80477, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80477, Value(2.4)), Value(2.4)}), listed({add(a2_80477, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t189525, NM(210), SITE(119885), t189526, uint32_t(3)); }); });
(void)({ const Value t189527 = P15_80469; ({ const Value t189528[] = {add(a2_80477, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t189529 = get(i_80467, NM(516), SITE(119886)); add(t189529, Value(e_80476)); })}; invoke(t189527, NM(495), SITE(119887), t189528, uint32_t(9)); }); });
(void)({ const Value t189530 = P15_80469; ({ const Value t189531[] = {add(a2_80477, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t189532 = get(i_80467, NM(516), SITE(119888)); add(t189532, Value(e_80476)); }), Value(5.0))}; invoke(t189530, NM(495), SITE(119889), t189531, uint32_t(9)); }); });
(void)({ const Value t189533 = P15_80469; ({ const Value t189534[] = {add(a2_80477, Value((num(w_80478) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189533, NM(349), SITE(119890), t189534, uint32_t(4)); }); });
(void)({ const Value t189535 = P15_80469; ({ const Value t189536[] = {listed({listed({listed({add(a2_80477, w_80478), Value(0.7)}), listed({add(add(a2_80477, w_80478), Value(1.3)), Value(0.6)})})}), get(P15_80469, NM(190), SITE(119891)), Value(1.0)}; invoke(t189535, NM(210), SITE(119892), t189536, uint32_t(3)); }); });
}
} }
(void)({ const Value t189537 = P15_80469; ({ const Value t189538[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t189537, NM(349), SITE(119893), t189538, uint32_t(4)); }); });
Value fire4_80470 = ({ const Value t189539 = get(K2_80466, NM(207), SITE(119894)); ({ const Value t189540[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189539, NM(220), SITE(119895), t189540, uint32_t(4)); }); });
if (less(fire4_80470, Value(0.02), 1)) {
{
(void)({ const Value t189541 = P15_80469; ({ const Value t189542[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t189541, NM(498), SITE(119896), t189542, uint32_t(5)); }); });
(void)({ const Value t189543 = P15_80469; ({ const Value t189544[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80466, NM(507), SITE(119897))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80466, NM(507), SITE(119898))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t189545 = K2_80466; ({ const Value t189546[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80470)))}; invoke(t189545, NM(479), SITE(119899), t189546, uint32_t(2)); }); }), Value(false)}; invoke(t189543, NM(487), SITE(119900), t189544, uint32_t(3)); }); });
}
}
for (Walk t189547(listed({listed({Value(2.2), made(SHAPE(124), {TX(1323), Value(1.0)})}), listed({Value(5.6), made(SHAPE(124), {TX(1323), Value((-1.0))})})})); t189547.next();) { const Value t189548 = listOf(t189547.now()); Value d_80480 = element(t189548, 0.0); Value o_80481 = element(t189548, 1.0);
if (less(get(get(K2_80466, NM(504), SITE(119901)), NM(542), SITE(119902)), Value(0.2), 0)) {
{
(void)({ const Value t189549[] = {K2_80466, add(get(i_80467, NM(103), SITE(119903)), d_80480), Value((num(get(i_80467, NM(522), SITE(119904))) - 1.0)), get(o_80481, NM(370), SITE(119905)), get(i_80467, NM(516), SITE(119906))}; call(G.chair_3020, undefined, t189549, uint32_t(5)); });
(void)({ const Value t189550 = K2_80466; ({ const Value t189551[] = {add(get(i_80467, NM(103), SITE(119907)), d_80480), Value((num(get(i_80467, NM(522), SITE(119908))) - 1.0)), ({ Obj* t189552 = object(2); copyInto(t189552, ({ const Value t189553 = K2_80466; ({ const Value t189554[] = {Value(double(i32(num(({ Value t189555 = get(i_80467, NM(516), SITE(119909)); add(t189555, Value((num(d_80480) * 3.0))); }))) | i32(0.0)))}; invoke(t189553, NM(578), SITE(119910), t189554, uint32_t(1)); }); })); copyInto(t189552, o_80481); Value{t189552}; })}; invoke(t189550, NM(579), SITE(119911), t189551, uint32_t(3)); }); });
}
}
}
(void)({ const Value t189556[] = {K2_80466, i_80467, Value((num(get(i_80467, NM(522), SITE(119912))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_3010, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_3010, 5.0), Value((-1.0))})})}; call(G.cars2_3007, undefined, t189556, uint32_t(4)); });
return undefined;
}
// radarhill 94808
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80936 = c[0]; Value i_80937 = c[1]; Value T6_80938 = c[2]; 
Value P15_80939 = ({ const Value t190921[] = {K2_80936, T6_80938, made(SHAPE(1560), {({ const Value t190922 = K2_80936; ({ const Value t190923[] = {Value(0.7), get(T6_80938, NM(302), SITE(120765))}; invoke(t190922, NM(34), SITE(120766), t190923, uint32_t(2)); }); }), Value((less(({ const Value t190924 = T6_80938; ({ const Value t190925[] = {Value(1.0)}; invoke(t190924, NM(61), SITE(120767), t190925, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190921, uint32_t(3)); });
(void)({ const Value t190926 = P15_80939; ({ const Value t190927[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190928 = K2_80936; ({ const Value t190929[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190928, NM(512), SITE(120768), t190929, uint32_t(2)); }); })}; invoke(t190926, NM(487), SITE(120769), t190927, uint32_t(2)); }); });
(void)({ const Value t190930 = P15_80939; ({ const Value t190931[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190930, NM(215), SITE(120770), t190931, uint32_t(2)); }); });
for (Walk t190932(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190932.next();) { const Value t190933 = listOf(t190932.now()); Value a2_80941 = element(t190933, 0.0); Value b_80942 = element(t190933, 1.0); Value r4_80943 = element(t190933, 2.0);
{
(void)({ const Value t190934 = P15_80939; ({ const Value t190935[] = {Value((num(a2_80941) - (num(r4_80943) * 0.7))), Value((num(b_80942) - 3.0)), Value((num(r4_80943) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190934, NM(488), SITE(120771), t190935, uint32_t(5)); }); });
(void)({ const Value t190936 = P15_80939; ({ const Value t190937[] = {a2_80941, add(add(b_80942, Value((num(r4_80943) * 0.7))), Value(2.0)), r4_80943, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t190936, NM(349), SITE(120772), t190937, uint32_t(4)); }); });
Value l_80944 = Value(array());
{ double e_80945 = 1.0;
for (; (e_80945 < 4.0); (e_80945 = (e_80945 + 1.0))) {
(void)({ const Value t190939 = l_80944; ({ const Value t190940[] = {listed({listed({Value((num(a2_80941) - (num(r4_80943) * std::sin((e_80945 * 0.785))))), ({ Value t190941 = add(add(b_80942, Value((num(r4_80943) * 0.7))), Value(2.0)); add(t190941, Value((num(r4_80943) * std::cos((e_80945 * 0.785))))); })}), listed({add(a2_80941, Value((num(r4_80943) * std::sin((e_80945 * 0.785))))), ({ Value t190942 = add(add(b_80942, Value((num(r4_80943) * 0.7))), Value(2.0)); add(t190942, Value((num(r4_80943) * std::cos((e_80945 * 0.785))))); })})})}; invoke(t190939, NM(2), SITE(120773), t190940, uint32_t(1)); }); });
} }
(void)({ const Value t190943 = P15_80939; ({ const Value t190944[] = {l_80944, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t190943, NM(210), SITE(120774), t190944, uint32_t(3)); }); });
(void)({ const Value t190945 = P15_80939; ({ const Value t190946[] = {a2_80941, add(add(b_80942, Value((num(r4_80943) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190945, NM(133), SITE(120775), t190946, uint32_t(4)); }); });
}
}
double w_80940 = std::cos((num(get(K2_80936, NM(507), SITE(120776))) * 0.5));
(void)({ const Value t190947 = P15_80939; ({ const Value t190948[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80939, NM(190), SITE(120777)), Value(1.2)}; invoke(t190947, NM(210), SITE(120778), t190948, uint32_t(3)); }); });
(void)({ const Value t190949 = P15_80939; ({ const Value t190950[] = {listed({listed({Value((46.0 - (6.0 * w_80940))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80940))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80940))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80940))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t190949, NM(487), SITE(120779), t190950, uint32_t(2)); }); });
return undefined;
}
// function 95125
Value w13289(const Call& c) { (void)c;   const Value K2_81134 = c.fn->held_()[0]; const Value i_81135 = c.fn->held_()[1];  Value X_81145 = c[0]; 
return ({ const Value t191515 = get(K2_81134, NM(104), SITE(121090)); ({ const Value t191516[] = {X_81145, Value((num(get(i_81135, NM(522), SITE(121091))) - 1.0))}; invoke(t191515, NM(81), SITE(121092), t191516, uint32_t(2)); }); });
}
// sheepdrive 95963
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81690 = c[0]; Value q2_81691 = c[1]; Value T6_81692 = c[2]; 
Value g_81693 = ({ const Value t192827[] = {K2_81690, Value(90.0), Value(1.0), Value((num(({ const Value t192828 = T6_81692; ({ const Value t192829[] = {Value(1.0)}; invoke(t192828, NM(61), SITE(121956), t192829, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192827, uint32_t(4)); }); Value d_81694 = ({ const Value t192830 = get(g_81693, NM(370), SITE(121957)); truthy(t192830) ? t192830 : Value(1.0); });
{ double e_81695 = 0.0;
for (; (e_81695 < 16.0); (e_81695 = (e_81695 + 1.0))) {
(void)({ const Value t192832 = K2_81690; ({ const Value t192833[] = {TX(1687), Value(({ Value t192837 = ({ Value t192834 = get(q2_81691, NM(103), SITE(121958)); add(t192834, get(g_81693, NM(7), SITE(121959))); }); (num(t192837) - (num(d_81694) * ({ double t192836 = (e_81695 * 1.15); (t192836 + (num(({ const Value t192835[] = {get(q2_81691, NM(532), SITE(121960)), Value(e_81695)}; call(G.hash_268, undefined, t192835, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192839 = get(q2_81691, NM(522), SITE(121961)); add(t192839, Value((num(({ const Value t192838[] = {get(q2_81691, NM(532), SITE(121962)), Value(e_81695), Value(2.0)}; call(G.hash_268, undefined, t192838, uint32_t(3)); })) * 2.4))); }), made(SHAPE(515), {d_81694, Value(({ double t192840 = (num(get(K2_81690, NM(507), SITE(121963))) * 4.0); (t192840 + (e_81695 * 1.7)); })), (truthy(Jmod(e_81695, 9.0)) ? TX(12925) : TX(1087)), TX(12926)})}; invoke(t192832, NM(1161), SITE(121964), t192833, uint32_t(4)); }); });
} }
(void)({ const Value t192841 = K2_81690; ({ const Value t192842[] = {TX(969), Value(({ Value t192844 = ({ Value t192843 = get(q2_81691, NM(103), SITE(121965)); add(t192843, get(g_81693, NM(7), SITE(121966))); }); (num(t192844) - (num(d_81694) * 20.6)); })), get(q2_81691, NM(522), SITE(121967)), made(SHAPE(515), {d_81694, Value((num(get(K2_81690, NM(507), SITE(121968))) * 7.0)), TX(12927), TX(12919)})}; invoke(t192841, NM(1161), SITE(121969), t192842, uint32_t(4)); }); });
(void)f2950(K2_81690, q2_81691, ({ Value t192845 = get(g_81693, NM(7), SITE(121970)); (num(t192845) - (num(d_81694) * 23.6)); }), d_81694, 1.0, T6_81692, MISSING);
return undefined;
}
// at19 96798
Value f13481(double a2_82235, double b_82236, Value u_82237, double vx_82227, double vy_82228) { Globals& G = *now_; 
return listed({({ const Value t194371[] = {Value(a2_82235), Value(vx_82227), u_82237}; call(G.mix3_265, undefined, t194371, uint32_t(3)); }), ({ const Value t194372[] = {Value(b_82236), Value(vy_82228), u_82237}; call(G.mix3_265, undefined, t194372, uint32_t(3)); })});
}
// function 97093
Value w13507(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82410 = c.fn->held_()[0]; const Value i_82411 = c.fn->held_()[1];  const Value t194785 = listOf(c[0]); Value d_82421 = element(t194785, 0.0); Value o_82422 = element(t194785, 1.0); Value e_82423 = c[1]; 
if (equal(get(o_82422, NM(361), SITE(123147)), TX(1323))) {
(void)({ const Value t194786[] = {K2_82410, add(get(i_82411, NM(103), SITE(123148)), d_82421), Value((num(get(i_82411, NM(522), SITE(123149))) - 0.6)), get(o_82422, NM(370), SITE(123150)), e_82423}; call(G.chair_3020, undefined, t194786, uint32_t(5)); });
}
(void)({ const Value t194787 = K2_82410; ({ const Value t194788[] = {add(get(i_82411, NM(103), SITE(123151)), d_82421), Value((num(get(i_82411, NM(522), SITE(123152))) - 0.6)), ({ Obj* t194789 = object(2); copyInto(t194789, ({ const Value t194790 = K2_82410; ({ const Value t194791[] = {add(get(i_82411, NM(516), SITE(123153)), e_82423)}; invoke(t194790, NM(578), SITE(123154), t194791, uint32_t(1)); }); })); copyInto(t194789, o_82422); Value{t194789}; })}; invoke(t194787, NM(579), SITE(123155), t194788, uint32_t(3)); }); });
return undefined;
}
// karoobush 98005
Value w13592(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195194[] = {Value(6.0), G.karoobush_3095}; call(G.set6_3075, undefined, t195194, uint32_t(2)); });
}
// warthogs 98369
Value w13632(const Call& c) { (void)c;     Value K2_82937 = c[0]; Value q2_82938 = c[1]; Value T6_82939 = c[2]; 
double t_82940 = Jmod(num(({ double t195425 = (num(get(K2_82937, NM(507), SITE(123402))) * 0.06); add(Value(t195425), ({ const Value t195423 = T6_82939; ({ const Value t195424[] = {Value(1.0)}; invoke(t195423, NM(61), SITE(123403), t195424, uint32_t(1)); }); })); })), 1.0);
if ((t_82940 < 0.42)) {
(void)({ Value t195427 = ({ Obj* t195426 = object(2); copyInto(t195426, q2_82938); t195426->put(NM(103), get(q2_82938, NM(103), SITE(123404))); Value{t195426}; }); Value t195428 = made(SHAPE(2026), {Value(function(w13633, "r", 1, {T6_82939}, 2))}); f3004(K2_82937, t195427, t195428, TX(1332), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2027), {Value(1.0), Value(function(w13634, "each", 1, {}, 2))})); });
} else {
(void)f3002(K2_82937, q2_82938, T6_82939, TX(1332), Value(3.0), 5.0, made(SHAPE(2028), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// guineas 98427
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82995 = c[0]; Value q2_82996 = c[1]; Value T6_82997 = c[2]; 
(void)({ Value t195542 = ({ const Value t195541[] = {T6_82997, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3120, undefined, t195541, uint32_t(4)); }); f3004(K2_82995, q2_82996, T6_82997, TX(1330), t195542, 0.55, 0.55, 26.0, made(SHAPE(2020), {Value(function(w13646, "each", 1, {K2_82995}, 2))})); });
return undefined;
}
// fireside 98636
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83176 = c[0]; Value q2_83177 = c[1]; Value T6_83178 = c[2]; 
Value P15_83179 = ({ const Value t196013[] = {K2_83176, q2_83177, T6_83178}; call(G.straight3_3119, undefined, t196013, uint32_t(3)); });
(void)({ const Value t196014[] = {K2_83176, P15_83179, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3115, undefined, t196014, uint32_t(6)); });
{ double j_83180 = 0.0;
for (; (j_83180 < 3.0); (j_83180 = (j_83180 + 1.0))) {
(void)({ const Value t196016 = K2_83176; ({ const Value t196017[] = {({ Value t196019 = get(q2_83177, NM(103), SITE(123767)); add(t196019, ({ Value t196018 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t196018, j_83180); })); }), ({ Value t196021 = get(q2_83177, NM(522), SITE(123768)); add(t196021, ({ Value t196020 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t196020, j_83180); })); }), ({ Obj* t196022 = object(4); copyInto(t196022, ({ const Value t196023 = K2_83176; ({ const Value t196024[] = {({ Value t196025 = get(q2_83177, NM(532), SITE(123769)); add(t196025, Value(j_83180)); })}; invoke(t196023, NM(578), SITE(123770), t196024, uint32_t(1)); }); })); t196022->put(NM(361), TX(1323)); t196022->put(NM(818), TX(2172)); t196022->put(NM(370), Value((truthy(j_83180) ? (-1.0) : 1.0))); Value{t196022}; })}; invoke(t196016, NM(579), SITE(123771), t196017, uint32_t(3)); }); });
} }
(void)f3000(K2_83176, P15_83179, 0.0, 1.0);
(void)({ const Value t196026 = P15_83179; ({ const Value t196027[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t196028 = K2_83176; ({ const Value t196029[] = {G.BLACK10_3109, Value(0.85)}; invoke(t196028, NM(479), SITE(123772), t196029, uint32_t(2)); }); })}; invoke(t196026, NM(487), SITE(123773), t196027, uint32_t(2)); }); });
if (less(({ const Value t196030 = T6_83178; ({ const Value t196031[] = {Value(3.0)}; invoke(t196030, NM(61), SITE(123774), t196031, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t196032 = K2_83176; ({ const Value t196033[] = {Value((num(get(q2_83177, NM(103), SITE(123775))) - 2.9)), add(get(q2_83177, NM(522), SITE(123776)), Value(0.3)), ({ Obj* t196034 = object(2); copyInto(t196034, ({ const Value t196035 = K2_83176; ({ const Value t196036[] = {add(get(q2_83177, NM(532), SITE(123777)), Value(6.0))}; invoke(t196035, NM(578), SITE(123778), t196036, uint32_t(1)); }); })); t196034->put(NM(361), TX(1416)); Value{t196034}; })}; invoke(t196032, NM(579), SITE(123779), t196033, uint32_t(3)); }); });
}
return undefined;
}
// angler 98799
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83288 = c[0]; Value q2_83289 = c[1]; Value T6_83290 = c[2]; 
Value P15_83291 = ({ const Value t196458[] = {K2_83288, q2_83289, T6_83290}; call(G.straight3_3119, undefined, t196458, uint32_t(3)); });
(void)({ const Value t196459[] = {K2_83288, q2_83289, made(SHAPE(2045), {TX(1737), Value((num(get(q2_83289, NM(103), SITE(124048))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3133, undefined, t196459, uint32_t(3)); });
{ double j_83292 = 0.0;
for (; (j_83292 < 2.0); (j_83292 = (j_83292 + 1.0))) {
{
(void)({ const Value t196461 = K2_83288; ({ const Value t196462[] = {({ Value t196463 = get(q2_83289, NM(103), SITE(124049)); add(t196463, Value((j_83292 * 2.4))); }), get(q2_83289, NM(522), SITE(124050)), ({ Obj* t196464 = object(3); copyInto(t196464, ({ const Value t196465 = K2_83288; ({ const Value t196466[] = {({ Value t196467 = get(q2_83289, NM(532), SITE(124051)); add(t196467, Value(j_83292)); })}; invoke(t196465, NM(578), SITE(124052), t196466, uint32_t(1)); }); })); t196464->put(NM(297), Value(1.0)); t196464->put(NM(361), TX(490)); Value{t196464}; })}; invoke(t196461, NM(579), SITE(124053), t196462, uint32_t(3)); }); });
(void)({ const Value t196468 = P15_83291; ({ const Value t196469[] = {listed({listed({listed({Value(((j_83292 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_83292 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_83292)))}), listed({Value(((j_83292 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_83292)))})})}), get(T6_83290, NM(190), SITE(124054)), Value(1.0)}; invoke(t196468, NM(210), SITE(124055), t196469, uint32_t(3)); }); });
}
} }
(void)({ const Value t196470 = P15_83291; ({ const Value t196471[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t196472 = T6_83290; ({ const Value t196473[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t196472, NM(204), SITE(124056), t196473, uint32_t(1)); }); })}; invoke(t196470, NM(488), SITE(124057), t196471, uint32_t(5)); }); });
return undefined;
}
// picnic 98846
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83334 = c[0]; Value q2_83335 = c[1]; Value T6_83336 = c[2]; 
Value P15_83337 = ({ const Value t196538[] = {K2_83334, q2_83335, T6_83336}; call(G.straight3_3119, undefined, t196538, uint32_t(3)); }); Value stone3_83338 = ({ const Value t196539 = T6_83336; ({ const Value t196540[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t196539, NM(204), SITE(124099), t196540, uint32_t(1)); }); });
(void)({ double t196541 = (num(get(q2_83335, NM(103), SITE(124100))) - 1.4); Value t196542 = add(get(q2_83335, NM(522), SITE(124101)), Value(1.0)); Value t196543 = get(q2_83335, NM(532), SITE(124102)); f3001(K2_83334, TX(2229), Value(t196541), t196542, Value(4.6), t196543, Value(function(w13713, "", 1, {T6_83336}, 2)), undefined, undefined); });
(void)({ const Value t196544 = P15_83337; ({ const Value t196545[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_83338}; invoke(t196544, NM(488), SITE(124103), t196545, uint32_t(5)); }); });
(void)({ const Value t196546 = P15_83337; ({ const Value t196547[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_83338}; invoke(t196546, NM(488), SITE(124104), t196547, uint32_t(5)); }); });
for (Walk t196548(listed({Value((-1.5)), Value(1.1)})); t196548.next();) { Value a2_83340 = t196548.now();
(void)({ const Value t196549 = P15_83337; ({ const Value t196550[] = {a2_83340, Value(0.0), Value(0.5), Value(0.42), stone3_83338}; invoke(t196549, NM(488), SITE(124105), t196550, uint32_t(5)); }); });
}
if (less(({ const Value t196551 = T6_83336; ({ const Value t196552[] = {Value(2.0)}; invoke(t196551, NM(61), SITE(124106), t196552, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196553[] = {K2_83334, ({ const Value t196554[] = {K2_83334, get(q2_83335, NM(532), SITE(124107)), Value((-0.6))}; call(G.day10_3102, undefined, t196554, uint32_t(3)); }), Value(function(w13714, "", 0, {K2_83334, q2_83335, T6_83336}, 2))}; call(G.show_3104, undefined, t196553, uint32_t(3)); });
}
(void)({ const Value t196555 = P15_83337; ({ const Value t196556[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t196557 = T6_83336; ({ const Value t196558[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t196557, NM(204), SITE(124108), t196558, uint32_t(1)); }); })}; invoke(t196555, NM(488), SITE(124109), t196556, uint32_t(5)); }); });
return undefined;
}
// function 100181
Value w13820(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_83960 = c.fn->held_()[0]; const Value w_83958 = c.fn->held_()[1]; const Value g_83957 = c.fn->held_()[2]; const Value always_83959 = c.fn->held_()[3];  Value K2_83961 = c[0]; Value i_83962 = c[1]; Value T6_83963 = c[2]; 
Value f3_83964 = (truthy(({ const Value t198544 = heap5_83960; !truthy(t198544) ? t198544 : call(heap5_83960, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13821, "", 3, {w_83958, g_83957}, 2)) : g_83957);
if ((less(get(i_83962, NM(522), SITE(125465)), Value(92.0), 1) || (!truthy(always_83959) && !truthy(({ const Value t198545 = get(K2_83961, NM(450), SITE(125466)); ({ const Value t198546[] = {Value(function(w13822, "", 1, {i_83962}, 2))}; invoke(t198545, NM(73), SITE(125467), t198546, uint32_t(1)); }); }))))) {
return ({ const Value t198547[] = {K2_83961, i_83962, T6_83963}; call(f3_83964, undefined, t198547, uint32_t(3)); });
}
Value y_83966 = ({ const Value t198548 = K2_83961; ({ const Value t198549[] = {({ const Value t198550 = get(K2_83961, NM(515), SITE(125468)); ({ const Value t198551[] = {get(i_83962, NM(103), SITE(125469))}; invoke(t198550, NM(42), SITE(125470), t198551, uint32_t(1)); }); }), get(i_83962, NM(522), SITE(125471))}; invoke(t198548, NM(524), SITE(125472), t198549, uint32_t(2)); }); });
if (less(y_83966, Value(({ Value t198552 = get(T6_83963, NM(8), SITE(125473)); (num(t198552) - (0.1 * num(get(T6_83963, NM(302), SITE(125474))))); })), 1)) {
return ({ const Value t198553[] = {K2_83961, i_83962, T6_83963}; call(f3_83964, undefined, t198553, uint32_t(3)); });
}
const Value t198554 = K2_83961; needObject(t198554); Value c2_83967 = get(t198554, NM(186), SITE(125475)); Value Q6_83969 = ({ const Value t198555 = global(NM(50), SITE(125476)); ({ const Value t198556[] = {K2_83961}; invoke(t198555, NM(1616), SITE(125477), t198556, uint32_t(1)); }); }); Value mat5_83970 = ({ const Value t198557[] = {K2_83961}; call(G.near5_2845, undefined, t198557, uint32_t(1)); });
(void)({ const Value t198558 = Value(function(w13825, "", 3, {K2_83961, c2_83967, i_83962}, 2)); set(Q6_83969, NM(579), t198558, SITE(125478)); t198558; });
(void)({ const Value t198559 = Value(function(w13827, "", 4, {K2_83961, c2_83967, i_83962}, 2)); set(Q6_83969, NM(1161), t198559, SITE(125479)); t198559; });
(void)({ const Value t198560 = Value(function(w13829, "", 3, {K2_83961, i_83962}, 2)); set(Q6_83969, NM(1604), t198560, SITE(125480)); t198560; });
(void)({ const Value t198562 = ({ const Value t198561[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_83970, undefined, t198561, uint32_t(1)); }); set(c2_83967, NM(27), t198562, SITE(125481)); t198562; });
(void)({ const Value t198563 = c2_83967; ({ const Value t198564[] = {Value(({ Value t198565 = get(T6_83963, NM(481), SITE(125482)); (num(t198565) - (num(w_83958) * num(get(T6_83963, NM(302), SITE(125483))))); })), y_83966, Value(({ double t198566 = (2.0 * num(w_83958)); (t198566 * num(get(T6_83963, NM(302), SITE(125484)))); })), Value(((num(get(T6_83963, NM(8), SITE(125485))) - num(y_83966)) + 2.0))}; invoke(t198563, NM(46), SITE(125486), t198564, uint32_t(4)); }); });
(void)({ const Value t198568 = ({ const Value t198567[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_83970, undefined, t198567, uint32_t(1)); }); set(c2_83967, NM(27), t198568, SITE(125487)); t198568; });
(void)({ const Value t198569 = c2_83967; ({ const Value t198570[] = {Value(({ Value t198571 = get(T6_83963, NM(481), SITE(125488)); (num(t198571) - (num(w_83958) * num(get(T6_83963, NM(302), SITE(125489))))); })), y_83966, Value(({ double t198572 = (2.0 * num(w_83958)); (t198572 * num(get(T6_83963, NM(302), SITE(125490)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_83963, NM(302), SITE(125491))))))}; invoke(t198569, NM(46), SITE(125492), t198570, uint32_t(4)); }); });
(void)({ const Value t198573[] = {Q6_83969, i_83962, ({ Obj* t198574 = object(2); copyInto(t198574, T6_83963); t198574->put(NM(8), y_83966); Value{t198574}; })}; call(g_83957, undefined, t198573, uint32_t(3)); });
return undefined;
}
// function 100672
Value w13896(const Call& c) { (void)c;   const Value P15_84185 = c.fn->held_()[0]; const Value mat5_84186 = c.fn->held_()[1]; const Value S44_84184 = c.fn->held_()[2];   
{ double e_84192 = 0.0;
for (; (e_84192 < 8.0); (e_84192 = (e_84192 + 1.0))) {
(void)({ const Value t199219 = P15_84185; ({ const Value t199220[] = {listed({listed({Value(((-1.7) + (e_84192 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_84192 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_84192 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_84192 * 0.45))), Value(0.5)})}), ({ const Value t199221[] = {({ Value t199223 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t199223, Jmod(num(({ double t199222 = e_84192; add(Value(t199222), get(S44_84184, NM(532), SITE(125867))); })), 4.0)); })}; call(mat5_84186, undefined, t199221, uint32_t(1)); })}; invoke(t199219, NM(487), SITE(125868), t199220, uint32_t(2)); }); });
} }
return undefined;
}
// blob2 101006
Value w13942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84374 = c[0]; Value x_84375 = c[1]; Value y_84376 = c[2]; Value rx_84377 = c[3]; Value ry_84378 = c[4]; Value n3_84379 = c[5]; Value t199623 = c[6]; if (t199623.undef()) t199623 = Value(0.16); Value rough_84380 = t199623; 
Value l_84381 = Value(array());
if (!truthy(G.FINE2_3207)) {
(void)(n3_84379 = Value(Jmax(5.0, std::ceil((num(n3_84379) * 0.6)))));
} else {
if (((less(rx_84377, Value(1.0), 1) && less(rough_84380, Value(0.28), 3)) && less(n3_84379, Value(20.0), 0))) {
{
(void)(n3_84379 = Value(((num(n3_84379) * 2.0) + 1.0)));
(void)(rough_84380 = Value((num(rough_84380) * 0.62)));
}
}
}
{ double e_84382 = 0.0;
for (; ({ double t199625 = e_84382; less(Value(t199625), n3_84379, 0); }); (e_84382 = (e_84382 + 1.0))) {
{
double a2_84383 = ({ double t199627 = ({ double t199626 = e_84382; (t199626 / num(n3_84379)); }); (t199627 * G.TAU41_3185); }); double k_84384 = ({ double t199630 = (1.0 + (({ Value t199629 = rough_84380; (num(t199629) * (num(({ const Value t199628[] = {s2_84374, Value(e_84382), n3_84379}; call(G.hash_268, undefined, t199628, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t199630 - (truthy(double(i32(e_84382) & i32(1.0))) ? (num(rough_84380) * 0.5) : 0.0)); });
(void)({ const Value t199631 = l_84381; ({ const Value t199632[] = {listed({add(x_84375, Value(((std::cos(a2_84383) * num(rx_84377)) * k_84384))), Value(Jmax(0.01, num(add(y_84376, Value(((std::sin(a2_84383) * num(ry_84378)) * k_84384))))))})}; invoke(t199631, NM(2), SITE(126112), t199632, uint32_t(1)); }); });
}
} }
return l_84381;
}
// thicket 101196
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84547 = c[0]; 
Value m3_84548 = Value(array());
(void)f13964(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84548, s2_84547);
(void)f13964(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84548, s2_84547);
(void)f13964(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199879[] = {s2_84547, Value(5.0)}; call(G.hash_268, undefined, t199879, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84548, s2_84547);
return ({ const Value t199880[] = {m3_84548}; call(G.many3_3205, undefined, t199880, uint32_t(1)); });
}
// add4 101251
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value name_84584 = c[0]; Value q2_84585 = c[1]; 
for (Walk t199960(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t199960.next();) { Value k_84586 = t199960.now();
if (equal(Value(kindOf(element(q2_84585, k_84586))), TX(495))) {
(void)({ const Value t199962 = ({ const Value t199961[] = {element(q2_84585, k_84586)}; call(G.P26_3189, undefined, t199961, uint32_t(1)); }); put(q2_84585, k_84586, t199962); t199962; });
}
}
(void)({ const Value t199964 = G.CARS_1680; const Value t199965 = name_84584; Value t199963 = element(t199964, t199965); if (!truthy(t199963)) { t199963 = q2_84585; put(t199964, t199965, t199963); } t199963; });
return undefined;
}
// hallgate 104468
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85926 = c[0]; Value i_85927 = c[1]; Value T6_85928 = c[2]; 
Value P15_85929 = ({ const Value t203834[] = {K2_85926, i_85927, T6_85928}; call(G.PT_3278, undefined, t203834, uint32_t(3)); }); const Value t203835 = T6_85928; needObject(t203835); Value r4_85930 = get(t203835, NM(61), SITE(128758)); Value wall6_85931 = ({ const Value t203836 = T6_85928; ({ const Value t203837[] = {({ Value t203839 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203839, double(i32((num(({ const Value t203838[] = {Value(1.0)}; call(r4_85930, undefined, t203838, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203836, NM(484), SITE(128759), t203837, uint32_t(1)); }); }); Value green5_85932 = ({ const Value t203840 = T6_85928; ({ const Value t203841[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203840, NM(484), SITE(128760), t203841, uint32_t(1)); }); }); Value pale2_85933 = ({ const Value t203842 = T6_85928; ({ const Value t203843[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203842, NM(484), SITE(128761), t203843, uint32_t(1)); }); }); Value dk_85934 = ({ const Value t203844 = K2_85926; ({ const Value t203845[] = {({ const Value t203846 = K2_85926; ({ const Value t203847[] = {({ const Value t203848 = get(K2_85926, NM(207), SITE(128762)); ({ const Value t203849[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203848, NM(193), SITE(128763), t203849, uint32_t(1)); }); }), G.WARM16_3273, Value((0.5 * num(get(get(K2_85926, NM(207), SITE(128764)), NM(65), SITE(128765)))))}; invoke(t203846, NM(480), SITE(128766), t203847, uint32_t(3)); }); })}; invoke(t203844, NM(479), SITE(128767), t203845, uint32_t(1)); }); });
(void)({ const Value t203850 = P15_85929; ({ const Value t203851[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203852 = T6_85928; ({ const Value t203853[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203852, NM(484), SITE(128768), t203853, uint32_t(1)); }); })}; invoke(t203850, NM(488), SITE(128769), t203851, uint32_t(5)); }); });
(void)({ const Value t203854 = P15_85929; ({ const Value t203855[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85931}; invoke(t203854, NM(488), SITE(128770), t203855, uint32_t(5)); }); });
(void)({ const Value t203856 = P15_85929; ({ const Value t203857[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85931}; invoke(t203856, NM(488), SITE(128771), t203857, uint32_t(5)); }); });
for (Walk t203858(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203858.next();) { const Value t203859 = listOf(t203858.now()); Value a2_85936 = element(t203859, 0.0); Value w_85937 = element(t203859, 1.0); Value h4_85938 = element(t203859, 2.0);
{
(void)({ const Value t203860 = P15_85929; ({ const Value t203861[] = {listed({listed({Value((num(a2_85936) - num(w_85937))), Value(0.5)}), listed({Value((num(a2_85936) - num(w_85937))), Value((num(h4_85938) - 0.8))}), listed({Value((num(a2_85936) - num(w_85937))), h4_85938, a2_85936, add(h4_85938, Value(0.1))}), listed({add(a2_85936, w_85937), h4_85938, add(a2_85936, w_85937), Value((num(h4_85938) - 0.8))}), listed({add(a2_85936, w_85937), Value(0.5)})}), dk_85934}; invoke(t203860, NM(722), SITE(128772), t203861, uint32_t(2)); }); });
(void)({ const Value t203862 = P15_85929; ({ const Value t203863[] = {listed({listed({Value(((num(a2_85936) - num(w_85937)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85936) - num(w_85937)) - 0.3)), Value((num(h4_85938) - 0.7))}), listed({Value(((num(a2_85936) - num(w_85937)) - 0.2)), add(h4_85938, Value(0.5)), a2_85936, add(h4_85938, Value(0.6))}), listed({add(add(a2_85936, w_85937), Value(0.2)), add(h4_85938, Value(0.5)), add(add(a2_85936, w_85937), Value(0.3)), Value((num(h4_85938) - 0.7))}), listed({add(add(a2_85936, w_85937), Value(0.3)), Value(0.5)})}), null, pale2_85933}; invoke(t203862, NM(722), SITE(128773), t203863, uint32_t(3)); }); });
}
}

(void)f14154((-7.6), 4.6, 5.3, 1.5, P15_85929, green5_85932, T6_85928);
(void)f14154(7.6, 4.6, 5.3, 1.5, P15_85929, green5_85932, T6_85928);
(void)f14154(0.0, 6.2, 7.5, 2.0, P15_85929, green5_85932, T6_85928);
(void)({ const Value t203864 = P15_85929; ({ const Value t203865[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203866 = T6_85928; ({ const Value t203867[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203866, NM(484), SITE(128774), t203867, uint32_t(1)); }); })}; invoke(t203864, NM(488), SITE(128775), t203865, uint32_t(5)); }); });
(void)({ const Value t203868 = P15_85929; ({ const Value t203869[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203870 = T6_85928; ({ const Value t203871[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203870, NM(484), SITE(128776), t203871, uint32_t(1)); }); }), Value(false)}; invoke(t203868, NM(488), SITE(128777), t203869, uint32_t(6)); }); });
for (Walk t203872(listed({Value((-3.4)), Value(3.4)})); t203872.next();) { Value a2_85944 = t203872.now();
(void)({ const Value t203873[] = {K2_85926, P15_85929, a2_85944, Value(3.6), get(G.NEON3_3191, NM(24), SITE(128778)), Value(0.5)}; call(G.silk_3294, undefined, t203873, uint32_t(6)); });
}
for (Walk t203874(listed({Value((-1.0)), Value(1.0)})); t203874.next();) { Value d_85945 = t203874.now();
{
(void)({ const Value t203875 = P15_85929; ({ const Value t203876[] = {({ const Value t203877[] = {add(get(i_85927, NM(516), SITE(128779)), d_85945), Value((num(d_85945) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t203877, uint32_t(7)); }), ({ const Value t203878 = T6_85928; ({ const Value t203879[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203878, NM(484), SITE(128780), t203879, uint32_t(1)); }); })}; invoke(t203875, NM(487), SITE(128781), t203876, uint32_t(2)); }); });
(void)({ const Value t203880 = P15_85929; ({ const Value t203881[] = {listed({listed({listed({Value((num(d_85945) * 14.4)), Value(0.0)}), listed({Value((num(d_85945) * 14.4)), Value(1.4)})})}), ({ const Value t203882 = T6_85928; ({ const Value t203883[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203882, NM(484), SITE(128782), t203883, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85928, NM(302), SITE(128783))))))}; invoke(t203880, NM(210), SITE(128784), t203881, uint32_t(3)); }); });
}
}
return undefined;
}
// rainbow 104578
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86010 = c[0]; Value i_86011 = c[1]; Value T6_86012 = c[2]; 
const Value t204109 = T6_86012; needObject(t204109); Value r4_86013 = get(t204109, NM(61), SITE(128901)); Value P15_86014 = ({ const Value t204110[] = {K2_86010, T6_86012, Value((less(({ const Value t204111[] = {Value(1.0)}; call(r4_86013, undefined, t204111, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3276, undefined, t204110, uint32_t(4)); }); const Value t204112 = K2_86010; needObject(t204112); Value L5_86015 = get(t204112, NM(207), SITE(128902)); double rows6_86016 = 6.0; Value PAL_86017 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_86018 = Value(array());
(void)({ const Value t204113 = P15_86014; ({ const Value t204114[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t204115 = T6_86012; ({ const Value t204116[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t204115, NM(484), SITE(128903), t204116, uint32_t(1)); }); })}; invoke(t204113, NM(722), SITE(128904), t204114, uint32_t(2)); }); });
{ Box* y_86019 = box(Value((rows6_86016 - 1.0)));
for (bool t204117 = false;; t204117 = true) { if (t204117) { y_86019 = box(y_86019->v); (y_86019->v = Value((num(y_86019->v) - 1.0)));
 } if (!less(y_86019->v, Value(0.0), 3)) break;
{
double w_86020 = (38.0 - (num(y_86019->v) * 4.6));
{ Box* a2_86021 = box(Value(((-w_86020) + (2.0 * num(({ const Value t204121[] = {add(y_86019->v, Value(2.0))}; call(r4_86013, undefined, t204121, uint32_t(1)); }))))));
for (bool t204120 = false;; t204120 = true) { if (t204120) { a2_86021 = box(a2_86021->v); (void)(a2_86021->v = ({ Value t204119 = a2_86021->v; add(t204119, Value((5.4 + (1.8 * num(({ const Value t204118[] = {get(i_86011, NM(516), SITE(128905)), y_86019->v, Value(double(i32(num(a2_86021->v)) | i32(0.0)))}; call(G.hash_268, undefined, t204118, uint32_t(3)); })))))); }));
 } if (!less(a2_86021->v, Value((w_86020 - 4.0)), 0)) break;
{
double b_86023 = (({ double t204122 = (num(y_86019->v) * 4.1); (t204122 + (0.8 * num(f14164(1.0, i_86011, y_86019, a2_86021)))); }) - 1.0); double ww_86024 = (4.4 + (1.4 * num(f14164(2.0, i_86011, y_86019, a2_86021)))); double h4_86025 = (less(f14164(3.0, i_86011, y_86019, a2_86021), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t204123 = P15_86014; ({ const Value t204124[] = {a2_86021->v, Value(b_86023), Value(ww_86024), Value(h4_86025), ({ const Value t204125 = T6_86012; ({ const Value t204126[] = {element(PAL_86017, double(i32((num(f14164(4.0, i_86011, y_86019, a2_86021)) * 9.0)) | i32(0.0)))}; invoke(t204125, NM(484), SITE(128906), t204126, uint32_t(1)); }); })}; invoke(t204123, NM(488), SITE(128907), t204124, uint32_t(5)); }); });
if (less(f14164(5.0, i_86011, y_86019, a2_86021), Value(0.6), 0)) {
(void)({ const Value t204127 = P15_86014; ({ const Value t204128[] = {listed({listed({Value((num(a2_86021->v) - 0.4)), Value(((b_86023 + h4_86025) - 0.1))}), listed({add(a2_86021->v, Value(0.5)), Value(((b_86023 + h4_86025) + 1.3))}), listed({Value((num(add(a2_86021->v, Value(ww_86024))) - 0.5)), Value(((b_86023 + h4_86025) + 1.3))}), listed({add(add(a2_86021->v, Value(ww_86024)), Value(0.4)), Value(((b_86023 + h4_86025) - 0.1))})}), ({ const Value t204129 = T6_86012; ({ const Value t204130[] = {({ Value t204131 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t204131, double(i32((num(f14164(6.0, i_86011, y_86019, a2_86021)) * 3.0)) | i32(0.0))); })}; invoke(t204129, NM(484), SITE(128908), t204130, uint32_t(1)); }); })}; invoke(t204127, NM(487), SITE(128909), t204128, uint32_t(2)); }); });
} else {
(void)({ const Value t204132 = P15_86014; ({ const Value t204133[] = {Value((num(a2_86021->v) - 0.1)), Value((b_86023 + h4_86025)), Value((ww_86024 + 0.2)), Value(0.4), ({ const Value t204134 = T6_86012; ({ const Value t204135[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t204134, NM(484), SITE(128910), t204135, uint32_t(1)); }); })}; invoke(t204132, NM(488), SITE(128911), t204133, uint32_t(5)); }); });
}
(void)({ const Value t204136 = P15_86014; ({ const Value t204137[] = {add(a2_86021->v, Value(0.6)), Value(((b_86023 + 0.5) + ((h4_86025 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t204138[] = {K2_86010, f14164(7.0, i_86011, y_86019, a2_86021), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t204138, uint32_t(3)); })}; invoke(t204136, NM(488), SITE(128912), t204137, uint32_t(5)); }); });
(void)({ const Value t204139 = P15_86014; ({ const Value t204140[] = {Value((num(add(a2_86021->v, Value(ww_86024))) - 1.8)), Value((b_86023 + 0.5)), Value(1.0), Value(((h4_86025 > 4.0) ? 1.2 : 1.9)), ({ const Value t204141[] = {K2_86010, f14164(8.0, i_86011, y_86019, a2_86021), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t204141, uint32_t(3)); })}; invoke(t204139, NM(488), SITE(128913), t204140, uint32_t(5)); }); });
if (less(f14164(9.0, i_86011, y_86019, a2_86021), Value(0.16), 0)) {
(void)({ const Value t204142 = P15_86014; ({ const Value t204143[] = {({ const Value t204144[] = {Value(double(i32((num(a2_86021->v) * 3.0)) | i32(0.0))), add(add(a2_86021->v, Value(ww_86024)), Value(0.6)), Value((b_86023 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3209, undefined, t204144, uint32_t(7)); }), ({ const Value t204145 = T6_86012; ({ const Value t204146[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t204145, NM(484), SITE(128914), t204146, uint32_t(1)); }); })}; invoke(t204142, NM(487), SITE(128915), t204143, uint32_t(2)); }); });
}
if (less(f14164(10.0, i_86011, y_86019, a2_86021), Value(0.3), 0)) {
(void)({ const Value t204147 = l_86018; ({ const Value t204148[] = {listed({add(a2_86021->v, Value((ww_86024 * 0.5))), Value(((b_86023 + h4_86025) - 0.4))})}; invoke(t204147, NM(2), SITE(128916), t204148, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t204149 = P15_86014; ({ const Value t204150[] = {listed({listed({listed({Value(((-3.0) + (num(y_86019->v) * 0.8))), Value(((num(y_86019->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_86019->v) * 0.8))), Value(((num(y_86019->v) * 4.1) + 2.1))})})}), ({ const Value t204151 = T6_86012; ({ const Value t204152[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t204151, NM(484), SITE(128917), t204152, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_86012, NM(302), SITE(128918))))))}; invoke(t204149, NM(210), SITE(128919), t204150, uint32_t(3)); }); });
}
} }
if (less(get(L5_86015, NM(65), SITE(128920)), Value(0.01), 1)) {
(void)({ const Value t204153[] = {K2_86010, P15_86014, l_86018, G.WARM16_3273, Value(0.9), Value(2.4)}; call(G.lampRow_3256, undefined, t204153, uint32_t(6)); });
}
return undefined;
}
// rosehouses 106148
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86899 = c[0]; Value i_86900 = c[1]; Value T6_86901 = c[2]; 
Value P15_86902 = ({ const Value t206557[] = {K2_86899, T6_86901}; call(G.P02_3312, undefined, t206557, uint32_t(2)); }); const Value t206558 = K2_86899; needObject(t206558); Value L5_86903 = get(t206558, NM(207), SITE(130361));
{ double y_86904 = 1.0;
for (; (y_86904 >= 0.0); (y_86904 = (y_86904 - 1.0))) {
{ double e_86905 = 0.0;
for (; (e_86905 < 11.0); (e_86905 = (e_86905 + 1.0))) {
{
double a2_86906 = ({ double t206561 = ((-46.0) + (e_86905 * 8.4)); (t206561 + (y_86904 * 3.0)); }); double b_86907 = (y_86904 * 2.6);
(void)({ const Value t206562 = P15_86902; ({ const Value t206563[] = {listed({listed({Value(a2_86906), Value(b_86907)}), listed({Value(a2_86906), Value((b_86907 + 2.6))}), listed({Value((a2_86906 + 1.0)), Value((b_86907 + 4.6)), Value((a2_86906 + 4.2)), Value((b_86907 + 4.7))}), listed({Value((a2_86906 + 7.4)), Value((b_86907 + 4.6)), Value((a2_86906 + 8.4)), Value((b_86907 + 2.6))}), listed({Value((a2_86906 + 8.4)), Value(b_86907)})}), ({ const Value t206564 = K2_86899; ({ const Value t206565[] = {({ const Value t206566 = K2_86899; ({ const Value t206567[] = {({ const Value t206568 = K2_86899; ({ const Value t206569[] = {({ const Value t206570 = L5_86903; ({ const Value t206571[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t206570, NM(193), SITE(130362), t206571, uint32_t(1)); }); }), get(L5_86903, NM(506), SITE(130363)), Value(0.2)}; invoke(t206568, NM(480), SITE(130364), t206569, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t206575 = (0.5 * num(get(L5_86903, NM(65), SITE(130365)))); (t206575 * num(({ const Value t206572 = L5_86903; ({ const Value t206573[] = {({ const Value t206574[] = {Value(e_86905), Value(y_86904), get(i_86900, NM(516), SITE(130366))}; call(G.hash_268, undefined, t206574, uint32_t(3)); }), Value(0.4)}; invoke(t206572, NM(154), SITE(130367), t206573, uint32_t(2)); }); }))); }))}; invoke(t206566, NM(480), SITE(130368), t206567, uint32_t(3)); }); })}; invoke(t206564, NM(479), SITE(130369), t206565, uint32_t(1)); }); })}; invoke(t206562, NM(722), SITE(130370), t206563, uint32_t(2)); }); });
}
} }
} }
{ double e_86908 = 0.0;
for (; (e_86908 < 11.0); (e_86908 = (e_86908 + 1.0))) {
{
double a2_86909 = ((-46.0) + (e_86908 * 8.4));
(void)({ const Value t206577 = P15_86902; ({ const Value t206578[] = {Value((a2_86909 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t206579 = T6_86901; ({ const Value t206580[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t206579, NM(484), SITE(130371), t206580, uint32_t(1)); }); }), Value(false)}; invoke(t206577, NM(488), SITE(130372), t206578, uint32_t(6)); }); });
{ double k_86910 = 0.0;
for (; (k_86910 < 11.0); (k_86910 = (k_86910 + 1.0))) {
(void)({ const Value t206582 = P15_86902; ({ const Value t206583[] = {Value(((a2_86909 + 1.3) + (k_86910 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86910) & i32(1.0))))), Value(0.2), ({ const Value t206584 = T6_86901; ({ const Value t206585[] = {({ Value t206586 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t206586, Jmod(e_86908, 3.0)); })}; invoke(t206584, NM(484), SITE(130373), t206585, uint32_t(1)); }); }), Value(false)}; invoke(t206582, NM(349), SITE(130374), t206583, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t206587 = K2_86899; ({ const Value t206588[] = {made(SHAPE(521), {TX(12945), Value((num(get(i_86900, NM(103), SITE(130375))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86900, NM(522), SITE(130376))) - 1.0)), Value(function(w14284, "", 1, {K2_86899, i_86900}, 2))}; invoke(t206587, NM(1604), SITE(130377), t206588, uint32_t(3)); }); });
return undefined;
}
// desertwell 106334
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87048 = c[0]; Value i_87049 = c[1]; Value T6_87050 = c[2]; 
Value P15_87051 = ({ const Value t207023[] = {K2_87048, T6_87050, ({ const Value t207024[] = {T6_87050}; call(G.flip2_3315, undefined, t207024, uint32_t(1)); })}; call(G.P02_3312, undefined, t207023, uint32_t(3)); }); Value wood5_87052 = ({ const Value t207025 = T6_87050; ({ const Value t207026[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t207025, NM(484), SITE(130591), t207026, uint32_t(1)); }); }); double u_87053 = (0.5 + (0.5 * std::sin((num(get(K2_87048, NM(507), SITE(130592))) * 0.22))));
(void)({ const Value t207027 = P15_87051; ({ const Value t207028[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t207029 = T6_87050; ({ const Value t207030[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t207029, NM(484), SITE(130593), t207030, uint32_t(1)); }); })}; invoke(t207027, NM(722), SITE(130594), t207028, uint32_t(2)); }); });
(void)({ const Value t207031 = P15_87051; ({ const Value t207032[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_87052, Value(Jmax(1.4, (0.2 * num(get(T6_87050, NM(302), SITE(130595))))))}; invoke(t207031, NM(210), SITE(130596), t207032, uint32_t(3)); }); });
(void)({ const Value t207033 = P15_87051; ({ const Value t207034[] = {Value(0.0), Value(3.0), Value(0.36), wood5_87052}; invoke(t207033, NM(349), SITE(130597), t207034, uint32_t(4)); }); });
(void)({ const Value t207035 = P15_87051; ({ const Value t207036[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_87053))), Value(0.9)})})}), get(T6_87050, NM(49), SITE(130598)), Value(0.9)}; invoke(t207035, NM(210), SITE(130599), t207036, uint32_t(3)); }); });
(void)({ const Value t207037 = K2_87048; ({ const Value t207038[] = {TX(13054), ({ Value t207039 = get(i_87049, NM(103), SITE(130600)); add(t207039, Value((num(get(P15_87051, NM(370), SITE(130601))) * (8.0 + (8.0 * u_87053))))); }), get(i_87049, NM(522), SITE(130602)), made(SHAPE(482), {((std::cos((num(get(K2_87048, NM(507), SITE(130605))) * 0.22)) > 0.0) ? get(P15_87051, NM(370), SITE(130603)) : Value((-num(get(P15_87051, NM(370), SITE(130604)))))), Value(((num(get(K2_87048, NM(507), SITE(130606))) * 0.22) * 4.0)), TX(13193), get(K2_87048, NM(507), SITE(130607))})}; invoke(t207037, NM(1161), SITE(130608), t207038, uint32_t(4)); }); });
(void)({ Value t207041 = ({ Value t207040 = get(i_87049, NM(103), SITE(130609)); add(t207040, Value((num(get(P15_87051, NM(370), SITE(130610))) * (6.6 + (8.0 * u_87053))))); }); double t207042 = (num(get(i_87049, NM(522), SITE(130611))) - 0.4); Value t207043 = get(i_87049, NM(516), SITE(130612)); Value t207044 = get(P15_87051, NM(370), SITE(130613)); f3276(K2_87048, t207041, Value(t207042), t207043, t207044, Value((num(get(K2_87048, NM(507), SITE(130614))) * 2.0))); });
(void)({ double t207046 = ({ Value t207045 = get(i_87049, NM(103), SITE(130615)); (num(t207045) - (num(get(P15_87051, NM(370), SITE(130616))) * 2.8)); }); double t207047 = (num(get(i_87049, NM(522), SITE(130617))) - 0.4); Value t207048 = add(get(i_87049, NM(516), SITE(130618)), Value(1.0)); f3276(K2_87048, Value(t207046), Value(t207047), t207048, get(P15_87051, NM(370), SITE(130619)), undefined); });
(void)({ const Value t207049 = P15_87051; ({ const Value t207050[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t207051 = T6_87050; ({ const Value t207052[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t207051, NM(484), SITE(130620), t207052, uint32_t(1)); }); })}; invoke(t207049, NM(488), SITE(130621), t207050, uint32_t(5)); }); });
{ double e_87054 = 0.0;
for (; (e_87054 < 4.0); (e_87054 = (e_87054 + 1.0))) {
(void)({ const Value t207054 = K2_87048; ({ const Value t207055[] = {TX(2168), Value(({ Value t207057 = get(i_87049, NM(103), SITE(130622)); (num(t207057) - ({ Value t207056 = get(P15_87051, NM(370), SITE(130623)); (num(t207056) * (8.0 + (e_87054 * 4.4))); })); })), add(get(i_87049, NM(522), SITE(130624)), Value(0.5)), made(SHAPE(2102), {(truthy(Jmod(e_87054, 3.0)) ? get(P15_87051, NM(370), SITE(130625)) : Value((-num(get(P15_87051, NM(370), SITE(130626)))))), Value(((e_87054 == 1.0) ? 1.0 : 0.1)), ({ Value t207058 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207058, e_87054); }), ({ Value t207059 = get(K2_87048, NM(507), SITE(130627)); add(t207059, Value(e_87054)); }), Value((0.92 + (0.1 * e_87054)))})}; invoke(t207054, NM(1161), SITE(130628), t207055, uint32_t(4)); }); });
} }
(void)({ Value t207061 = ({ Value t207060 = get(i_87049, NM(103), SITE(130629)); add(t207060, Value((num(get(P15_87051, NM(370), SITE(130630))) * 21.0))); }); Value t207062 = add(get(i_87049, NM(522), SITE(130631)), Value(1.0)); f3001(K2_87048, TX(2229), t207061, t207062, Value(5.0), Value(3.0), get(T6_87050, NM(484), SITE(130632)), undefined, undefined); });
return undefined;
}
// pace2 106593
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87215 = c[0]; Value T6_87216 = c[1]; Value v_87217 = c[2]; Value far8_87218 = c[3]; Value t207629 = c[4]; if (t207629.undef()) t207629 = Value(3.0); Value n3_87219 = t207629; 
double u_87220 = (({ double t207636 = ({ double t207635 = ({ double t207634 = ({ double t207633 = (num(get(K2_87215, NM(507), SITE(130984))) * num(v_87217)); (t207633 + ({ double t207632 = (num(far8_87218) * 2.0); (t207632 * num(({ const Value t207630 = T6_87216; ({ const Value t207631[] = {n3_87219}; invoke(t207630, NM(61), SITE(130985), t207631, uint32_t(1)); }); }))); })); }); Jmod(t207634, (num(far8_87218) * 2.0)); }); (t207635 + (num(far8_87218) * 2.0)); }); Jmod(t207636, (num(far8_87218) * 2.0)); }) - num(far8_87218));
return listed({Value(u_87220), ({ const Value t207637[] = {Value(std::fabs(u_87220)), far8_87218, Value((num(far8_87218) * 0.85))}; call(G.ease_267, undefined, t207637, uint32_t(3)); })});
}
// function 108586
Value w14487(const Call& c) { (void)c;     Value __87811 = c[0]; Value e_87812 = c[1]; 
return listed({Value(((-16.0) + (num(e_87812) * 4.0))), Value(2.4)});
}
// function 108634
Value w14493(const Call& c) { (void)c;     Value e_87846 = c[0]; 
return Value(less(get(e_87846, NM(65), SITE(131822)), Value(0.4), 1));
}
// species 109152
Value w14535(const Call& c) { (void)c;     Value r4_87946 = c[0]; 
return (less(r4_87946, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87946, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87946, Value(0.8), 0) ? listed({TX(1493), Value(2.4), Value(4.4)}) : listed({TX(13314), Value(1.0), Value(2.4)}))));
}
// seaoats 109667
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88089 = c[0]; 
Value m3_88090 = Value(array());
{ double i_88091 = 0.0;
for (; (i_88091 < 9.0); (i_88091 = (i_88091 + 1.0))) {
{
double a2_88092 = ({ double t209404 = ((-0.6) + ((1.2 * i_88091) / 8.0)); (t209404 + (0.1 * (num(({ const Value t209403[] = {s2_88089, Value(i_88091)}; call(G.hash_268, undefined, t209403, uint32_t(2)); })) - 0.5))); }); double L5_88093 = (0.5 + (0.2 * num(({ const Value t209405[] = {s2_88089, Value(i_88091), Value(2.0)}; call(G.hash_268, undefined, t209405, uint32_t(3)); })))); double x_88094 = (std::sin(a2_88092) * L5_88093); double y_88095 = (std::cos(a2_88092) * L5_88093);
(void)({ const Value t209406 = m3_88090; ({ const Value t209407[] = {listed({listed({Value(((a2_88092 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_88094 * 0.55) - 0.006)), Value((y_88095 * 0.7))}), listed({Value((x_88094 * 1.3)), Value((y_88095 * 0.86))}), listed({Value(((x_88094 * 0.55) + 0.01)), Value((y_88095 * 0.68))}), listed({Value(((a2_88092 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t209406, NM(2), SITE(131995), t209407, uint32_t(1)); }); });
if (truthy(Jmod(i_88091, 2.0))) {
{
double h4_88096 = (0.78 + (0.2 * num(({ const Value t209408[] = {s2_88089, Value(i_88091), Value(4.0)}; call(G.hash_268, undefined, t209408, uint32_t(3)); })))); double q2_88097 = (a2_88092 * 0.5);
(void)({ const Value t209409 = m3_88090; ({ const Value t209410[] = {({ const Value t209411[] = {Value((a2_88092 * 0.05)), Value(0.0), Value((q2_88097 * 0.9)), Value(h4_88096), Value(0.004)}; call(G.stick3_3206, undefined, t209411, uint32_t(5)); }), ({ const Value t209412[] = {Value(({ double t209413 = (num(s2_88089) * 3.0); (t209413 + i_88091); })), Value(((q2_88097 * 0.9) + 0.05)), Value((h4_88096 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3209, undefined, t209412, uint32_t(7)); })}; invoke(t209409, NM(2), SITE(131996), t209410, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t209414[] = {m3_88090}; call(G.many3_3205, undefined, t209414, uint32_t(1)); });
}
// keydeer 111218
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88970 = c[0]; Value q2_88971 = c[1]; Value T6_88972 = c[2]; 
double n3_88973 = (1.0 + double(i32((num(({ const Value t212156 = T6_88972; ({ const Value t212157[] = {Value(1.0)}; invoke(t212156, NM(61), SITE(133653), t212157, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88975 = 0.0;
for (; (j_88975 < n3_88973); (j_88975 = (j_88975 + 1.0))) {
(void)({ const Value t212159 = K2_88970; ({ const Value t212160[] = {TX(2033), ({ Value t212161 = get(q2_88971, NM(103), SITE(133654)); add(t212161, Value((j_88975 * 1.8))); }), ({ Value t212162 = get(q2_88971, NM(522), SITE(133655)); add(t212162, Value((0.4 * j_88975))); }), made(SHAPE(2124), {Value((less(({ const Value t212163 = T6_88972; ({ const Value t212164[] = {Value((4.0 + j_88975))}; invoke(t212163, NM(61), SITE(133656), t212164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212165 = (num(get(K2_88970, NM(507), SITE(133657))) * 0.3); (t212165 + (j_88975 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t212166 = (num(get(K2_88970, NM(507), SITE(133658))) * 2.0); (t212166 + j_88975); }))})}; invoke(t212159, NM(1161), SITE(133659), t212160, uint32_t(4)); }); });
} }
Value P15_88974 = ({ const Value t212167[] = {K2_88970, T6_88972}; call(G.small6_3444, undefined, t212167, uint32_t(2)); });
(void)({ const Value t212168 = P15_88974; ({ const Value t212169[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t212170 = T6_88972; ({ const Value t212171[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t212170, NM(204), SITE(133660), t212171, uint32_t(1)); }); }), Value(1.6)}; invoke(t212168, NM(210), SITE(133661), t212169, uint32_t(3)); }); });
(void)({ const Value t212172 = P15_88974; ({ const Value t212173[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t212174 = T6_88972; ({ const Value t212175[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t212174, NM(204), SITE(133662), t212175, uint32_t(1)); }); })}; invoke(t212172, NM(487), SITE(133663), t212173, uint32_t(2)); }); });
(void)({ const Value t212176 = P15_88974; ({ const Value t212177[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t212178 = K2_88970; ({ const Value t212179[] = {G.BLACK15_3434}; invoke(t212178, NM(479), SITE(133664), t212179, uint32_t(1)); }); })}; invoke(t212176, NM(39), SITE(133665), t212177, uint32_t(5)); }); });
return undefined;
}
// mailbox 111282
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89016 = c[0]; Value q2_89017 = c[1]; Value T6_89018 = c[2]; 
Value P15_89019 = ({ const Value t212311[] = {K2_89016, T6_89018}; call(G.small6_3444, undefined, t212311, uint32_t(2)); }); Value f3_89020 = get(T6_89018, NM(204), SITE(133749)); double k_89021 = (truthy(({ const Value t212318 = get(({ Value t212316 = get(K2_89016, NM(619), SITE(133752)); element(t212316, get(K2_89016, NM(620), SITE(133753))); }), NM(699), SITE(133754)); truthy(t212318) ? t212318 : get(({ Value t212317 = get(K2_89016, NM(619), SITE(133755)); element(t212317, get(K2_89016, NM(620), SITE(133756))); }), NM(3342), SITE(133757)); })) ? double(i32((num(({ const Value t212312 = T6_89018; ({ const Value t212313[] = {Value(1.0)}; invoke(t212312, NM(61), SITE(133750), t212313, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t212314 = T6_89018; ({ const Value t212315[] = {Value(1.0)}; invoke(t212314, NM(61), SITE(133751), t212315, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t212319 = P15_89019; ({ const Value t212320[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t212321[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_89020, undefined, t212321, uint32_t(1)); }), Value(1.8)}; invoke(t212319, NM(210), SITE(133758), t212320, uint32_t(3)); }); });
if ((k_89021 == 0.0)) {
{
Value g_89022 = ({ const Value t212322[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_89020, undefined, t212322, uint32_t(1)); });
(void)({ const Value t212323 = P15_89019; ({ const Value t212324[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_89022}; invoke(t212323, NM(487), SITE(133759), t212324, uint32_t(2)); }); });
(void)({ const Value t212325 = P15_89019; ({ const Value t212326[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_89022}; invoke(t212325, NM(722), SITE(133760), t212326, uint32_t(2)); }); });
(void)({ const Value t212327 = P15_89019; ({ const Value t212328[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t212329 = K2_89016; ({ const Value t212330[] = {G.BLACK15_3434}; invoke(t212329, NM(479), SITE(133761), t212330, uint32_t(1)); }); }), Value(false)}; invoke(t212327, NM(349), SITE(133762), t212328, uint32_t(5)); }); });
}
} else {
if ((k_89021 == 1.0)) {
{
(void)({ const Value t212331 = P15_89019; ({ const Value t212332[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t212333[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_89020, undefined, t212333, uint32_t(1)); })}; invoke(t212331, NM(349), SITE(133763), t212332, uint32_t(4)); }); });
(void)({ const Value t212334 = P15_89019; ({ const Value t212335[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t212336[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_89020, undefined, t212336, uint32_t(1)); })}; invoke(t212334, NM(487), SITE(133764), t212335, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t212337 = P15_89019; ({ const Value t212338[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t212339[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_89020, undefined, t212339, uint32_t(1)); })}; invoke(t212337, NM(722), SITE(133765), t212338, uint32_t(2)); }); });
(void)({ const Value t212340 = P15_89019; ({ const Value t212341[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t212342[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_89020, undefined, t212342, uint32_t(1)); }), Value(false)}; invoke(t212340, NM(488), SITE(133766), t212341, uint32_t(6)); }); });
}
}
}
return undefined;
}
// evac 111298
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89023 = c[0]; Value q2_89024 = c[1]; Value T6_89025 = c[2]; 
Value P15_89026 = ({ const Value t212343[] = {K2_89023, T6_89025}; call(G.small6_3444, undefined, t212343, uint32_t(2)); }); const Value t212344 = K2_89023; needObject(t212344); Value c2_89027 = get(t212344, NM(186), SITE(133767));
(void)({ const Value t212345 = P15_89026; ({ const Value t212346[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t212347 = T6_89025; ({ const Value t212348[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212347, NM(204), SITE(133768), t212348, uint32_t(1)); }); }), Value(1.7)}; invoke(t212345, NM(210), SITE(133769), t212346, uint32_t(3)); }); });
(void)({ const Value t212349 = P15_89026; ({ const Value t212350[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t212351 = T6_89025; ({ const Value t212352[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t212351, NM(204), SITE(133770), t212352, uint32_t(1)); }); })}; invoke(t212349, NM(488), SITE(133771), t212350, uint32_t(5)); }); });
(void)({ const Value t212353 = c2_89027; invoke(t212353, NM(119), SITE(133772), nullptr, uint32_t(0)); });
(void)({ const Value t212354 = c2_89027; ({ const Value t212355[] = {({ const Value t212356 = P15_89026; ({ const Value t212357[] = {Value(0.0)}; invoke(t212356, NM(481), SITE(133773), t212357, uint32_t(1)); }); }), ({ const Value t212358 = P15_89026; ({ const Value t212359[] = {Value(2.75)}; invoke(t212358, NM(485), SITE(133774), t212359, uint32_t(1)); }); }), Value((0.34 * num(get(P15_89026, NM(302), SITE(133775))))), Value(0.0), Value(G.TAU44_3431)}; invoke(t212354, NM(275), SITE(133776), t212355, uint32_t(5)); }); });
(void)({ const Value t212362 = ({ const Value t212360 = K2_89023; ({ const Value t212361[] = {G.WHITE17_3432, Value(0.95)}; invoke(t212360, NM(479), SITE(133777), t212361, uint32_t(2)); }); }); set(c2_89027, NM(289), t212362, SITE(133778)); t212362; });
(void)({ const double t212363 = Jmax(1.0, (0.09 * num(get(P15_89026, NM(302), SITE(133779))))); set(c2_89027, NM(290), Value(t212363), SITE(133780)); t212363; });
(void)({ const Value t212364 = c2_89027; invoke(t212364, NM(291), SITE(133781), nullptr, uint32_t(0)); });
(void)({ const double t212365 = 0.9; set(c2_89027, NM(290), Value(t212365), SITE(133782)); t212365; });
(void)({ const Value t212366 = P15_89026; ({ const Value t212367[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t212368 = K2_89023; ({ const Value t212369[] = {G.WHITE17_3432, Value(0.95)}; invoke(t212368, NM(479), SITE(133783), t212369, uint32_t(2)); }); })}; invoke(t212366, NM(39), SITE(133784), t212367, uint32_t(5)); }); });
(void)({ const Value t212370 = P15_89026; ({ const Value t212371[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t212372 = K2_89023; ({ const Value t212373[] = {G.WHITE17_3432, Value(0.95)}; invoke(t212372, NM(479), SITE(133785), t212373, uint32_t(2)); }); })}; invoke(t212370, NM(39), SITE(133786), t212371, uint32_t(5)); }); });
return undefined;
}
// starisle 112560
Value w14776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89442 = c[0]; Value i_89443 = c[1]; Value T6_89444 = c[2]; 
Value P15_89445 = ({ const Value t213365[] = {K2_89442, i_89443, T6_89444}; call(G.float_3445, undefined, t213365, uint32_t(3)); }); const Value t213366 = T6_89444; needObject(t213366); Value r4_89446 = get(t213366, NM(61), SITE(134428)); Value mat5_89447 = get(t213366, NM(484), SITE(134429)); Value g_89448 = ({ const Value t213367[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89447, undefined, t213367, uint32_t(1)); });
(void)({ const Value t213368 = P15_89445; ({ const Value t213369[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t213370[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89447, undefined, t213370, uint32_t(1)); })}; invoke(t213368, NM(488), SITE(134430), t213369, uint32_t(5)); }); });
(void)({ const Value t213371 = P15_89445; ({ const Value t213372[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89448, Value(false)}; invoke(t213371, NM(487), SITE(134431), t213372, uint32_t(3)); }); });
{ double e_89449 = 0.0;
for (; (e_89449 < 5.0); (e_89449 = (e_89449 + 1.0))) {
{
double a2_89450 = ((-76.0) + (e_89449 * 31.5)); double k_89451 = Jmod(num(({ Value t213374 = get(i_89443, NM(516), SITE(134432)); add(t213374, Value((e_89449 * 3.0))); })), 4.0); Value wall6_89452 = ({ const Value t213375[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89451)}; call(mat5_89447, undefined, t213375, uint32_t(1)); }); Value tile2_89453 = ({ const Value t213376[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89447, undefined, t213376, uint32_t(1)); });
if ((k_89451 == 3.0)) {
{
(void)({ const Value t213377 = P15_89445; ({ const Value t213378[] = {Value(a2_89450), Value(2.0), Value(20.0), Value(4.0), wall6_89452}; invoke(t213377, NM(488), SITE(134433), t213378, uint32_t(5)); }); });
(void)({ const Value t213379 = P15_89445; ({ const Value t213380[] = {Value((a2_89450 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89452}; invoke(t213379, NM(488), SITE(134434), t213380, uint32_t(5)); }); });
(void)({ const Value t213381 = P15_89445; ({ const Value t213382[] = {Value((a2_89450 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t213383[] = {K2_89442, ({ const Value t213384[] = {Value(e_89449)}; call(r4_89446, undefined, t213384, uint32_t(1)); })}; call(G.glass2_3514, undefined, t213383, uint32_t(2)); })}; invoke(t213381, NM(488), SITE(134435), t213382, uint32_t(5)); }); });
(void)({ const Value t213385 = P15_89445; ({ const Value t213386[] = {Value((a2_89450 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t213387[] = {K2_89442, ({ const Value t213388[] = {Value((e_89449 + 9.0))}; call(r4_89446, undefined, t213388, uint32_t(1)); })}; call(G.glass2_3514, undefined, t213387, uint32_t(2)); })}; invoke(t213385, NM(488), SITE(134436), t213386, uint32_t(5)); }); });
(void)({ const Value t213389 = P15_89445; ({ const Value t213390[] = {Value((a2_89450 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t213391[] = {G.CREAM5_3505}; call(mat5_89447, undefined, t213391, uint32_t(1)); })}; invoke(t213389, NM(488), SITE(134437), t213390, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t213392 = P15_89445; ({ const Value t213393[] = {Value(a2_89450), Value(2.0), Value(21.0), Value(6.4), wall6_89452}; invoke(t213392, NM(488), SITE(134438), t213393, uint32_t(5)); }); });
(void)({ const Value t213394 = P15_89445; ({ const Value t213395[] = {listed({listed({Value((a2_89450 - 1.0)), Value(8.2)}), listed({Value((a2_89450 + 3.0)), Value(11.0)}), listed({Value((a2_89450 + 18.0)), Value(11.0)}), listed({Value((a2_89450 + 22.0)), Value(8.2)})}), ((k_89451 == 1.0) ? tile2_89453 : ({ const Value t213396[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89447, undefined, t213396, uint32_t(1)); }))}; invoke(t213394, NM(487), SITE(134439), t213395, uint32_t(2)); }); });
if ((k_89451 < 2.0)) {
{
(void)({ const Value t213397 = P15_89445; ({ const Value t213398[] = {Value((a2_89450 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89452}; invoke(t213397, NM(488), SITE(134440), t213398, uint32_t(5)); }); });
(void)({ const Value t213399 = P15_89445; ({ const Value t213400[] = {listed({listed({Value((a2_89450 + 13.4)), Value(13.0)}), listed({Value((a2_89450 + 16.0)), Value(15.0)}), listed({Value((a2_89450 + 18.6)), Value(13.0)})}), tile2_89453}; invoke(t213399, NM(487), SITE(134441), t213400, uint32_t(2)); }); });
}
}
(void)({ const Value t213401[] = {K2_89442, P15_89445, Value((a2_89450 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t213402 = get(i_89443, NM(516), SITE(134442)); add(t213402, Value(e_89449)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3515, undefined, t213401, uint32_t(12)); });
}
}
for (Walk t213403(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t213403.next();) { const Value t213404 = listOf(t213403.now()); Value x_89454 = element(t213404, 0.0); Value h4_89455 = element(t213404, 1.0);
(void)({ Value t213408 = add(Value(a2_89450), x_89454); Value t213409 = add(h4_89455, Value((3.0 * num(({ const Value t213405[] = {add(Value((e_89449 * 5.0)), x_89454)}; call(r4_89446, undefined, t213405, uint32_t(1)); }))))); double t213410 = double(i32(num(add(({ Value t213406 = get(i_89443, NM(516), SITE(134443)); add(t213406, Value((e_89449 * 7.0))); }), x_89454))) | i32(0.0)); Value t213411 = ({ const Value t213407[] = {G.LEAF2_3502}; call(mat5_89447, undefined, t213407, uint32_t(1)); }); f3305(K2_89442, P15_89445, t213408, t213409, Value(t213410), t213411, (equal(x_89454, Value(24.0)) ? TX(2241) : TX(2240))); });
}
(void)({ const Value t213412 = P15_89445; ({ const Value t213413[] = {Value((a2_89450 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t213414[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89447, undefined, t213414, uint32_t(1)); })}; invoke(t213412, NM(488), SITE(134444), t213413, uint32_t(5)); }); });
if (less(({ const Value t213415[] = {Value((40.0 + e_89449))}; call(r4_89446, undefined, t213415, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89456 = ({ const Value t213416[] = {K2_89442, ({ const Value t213417 = K2_89442; ({ const Value t213418[] = {add(add(get(i_89443, NM(103), SITE(134445)), Value(a2_89450)), Value(8.0)), Value((num(get(i_89443, NM(522), SITE(134446))) - 8.0))}; invoke(t213417, NM(523), SITE(134447), t213418, uint32_t(2)); }); }), ({ const Value t213419 = K2_89442; ({ const Value t213420[] = {Value((0.08 * std::sin(num(({ Value t213421 = get(K2_89442, NM(507), SITE(134448)); add(t213421, Value(e_89449)); }))))), Value((num(get(i_89443, NM(522), SITE(134449))) - 8.0))}; invoke(t213419, NM(524), SITE(134450), t213420, uint32_t(2)); }); }), Value(({ Value t213423 = get(K2_89442, NM(116), SITE(134451)); (num(t213423) / num(({ double t213422 = (num(get(i_89443, NM(522), SITE(134452))) - 8.0); add(Value(t213422), get(K2_89442, NM(517), SITE(134453))); }))); })), get(P15_89445, NM(190), SITE(134454))}; call(G.pen5_3196, undefined, t213416, uint32_t(5)); });
(void)({ const Value t213424[] = {K2_89442, Q6_89456, Value(0.0), Value(11.0), ({ const Value t213425[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89447, undefined, t213425, uint32_t(1)); }), made(SHAPE(575), {Value(1.1)})}; call(G.boat2_3430, undefined, t213424, uint32_t(6)); });
(void)({ const Value t213426 = Q6_89456; ({ const Value t213427[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t213428[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89447, undefined, t213428, uint32_t(1)); })}; invoke(t213426, NM(487), SITE(134455), t213427, uint32_t(2)); }); });
(void)({ const Value t213429 = Q6_89456; ({ const Value t213430[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t213431[] = {K2_89442, Value(0.4)}; call(G.glass2_3514, undefined, t213431, uint32_t(2)); })}; invoke(t213429, NM(488), SITE(134456), t213430, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t213432[] = {K2_89442, P15_89445, ({ const Value t213433 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t213434[] = {Value(function(w14777, "", 1, {}, 2))}; invoke(t213433, NM(16), SITE(134457), t213434, uint32_t(1)); }); }), G.WARM19_3499}; call(G.lampRow_3256, undefined, t213432, uint32_t(4)); });
return undefined;
}
// function 112827
Value w14801(const Call& c) { (void)c;     Value __89630 = c[0]; Value e_89631 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89631) * 0.09))), Value((0.5 + (num(e_89631) * 0.5)))}), listed({Value((19.7 - (num(e_89631) * 0.09))), Value((0.5 + (num(e_89631) * 0.5)))})});
}
// function 113193
Value w14828(const Call& c) { (void)c;     Value __89876 = c[0]; Value k_89877 = c[1]; 
return listed({Value(((-7.6) + (num(k_89877) * 0.66))), Value((truthy(double(i32(num(k_89877)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 114941
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_90703 = c[0]; 
return ({ const Value t217185 = ({ const Value t217184[] = {e_90703}; call(G.night6_3582, undefined, t217184, uint32_t(1)); }); !truthy(t217185) ? t217185 : Value(less(get(get(e_90703, NM(504), SITE(136511)), NM(542), SITE(136512)), Value(0.05), 0)); });
}
// function 115020
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value e_90707 = c[0]; 
return ({ const Value t217187 = ({ const Value t217186[] = {e_90707}; call(G.day15_3581, undefined, t217186, uint32_t(1)); }); !truthy(t217187) ? t217187 : Value(less(get(get(e_90707, NM(504), SITE(136514)), NM(542), SITE(136515)), Value(0.3), 0)); });
}
// depthAt 115703
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value w_90865 = c[0]; Value s2_90866 = c[1]; 
Value t_90867 = get(({ const Value t217415[] = {w_90865, s2_90866}; call(G.chapter_3627, undefined, t217415, uint32_t(2)); }), NM(176), SITE(136719));
return Value((truthy(t_90867) ? ({ Value t217418 = ({ const Value t217416[] = {Value((num(s2_90866) - num(get(t_90867, NM(103), SITE(136720))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t217416, uint32_t(3)); }); (num(t217418) * num(({ const Value t217417[] = {Value((num(get(t_90867, NM(101), SITE(136721))) - num(s2_90866))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t217417, uint32_t(3)); }))); }) : 0.0));
}
// charHall 116239
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value w_91222 = c[0]; Value t_91223 = c[1]; Value h4_91224 = c[2]; 
return (equal(get(h4_91224, NM(83), SITE(137029)), TX(572)) ? ({ const Value t218061[] = {w_91222, t_91223}; call(G.charOf_3669, undefined, t218061, uint32_t(2)); }) : (equal(get(h4_91224, NM(83), SITE(137028)), TX(599)) ? (less(({ const Value t218062[] = {get(h4_91224, NM(516), SITE(137026)), Value(7901.0)}; call(G.hash_268, undefined, t218062, uint32_t(2)); }), Value(0.5), 0) ? TX(604) : TX(13568)) : get(h4_91224, NM(83), SITE(137027))));
}
// function 117101
Value w15224(const Call& c) { (void)c;   const Value h4_91681 = c.fn->held_()[0]; const Value w_91680 = c.fn->held_()[1];   

return made(SHAPE(2174), {h4_91681, add(TX(978), get(h4_91681, NM(516), SITE(137627))), get(h4_91681, NM(516), SITE(137628)), get(h4_91681, NM(83), SITE(137629)), Value(true), f15225(0.0, h4_91681), f15225(1.0, h4_91681), Value(function(w15227, "ground", 1, {w_91680, h4_91681}, 2)), Value(function(w15228, "roof", 2, {h4_91681, w_91680}, 2)), Value(function(w15229, "top", 1, {h4_91681}, 2)), Value(function(w15230, "may", 2, {h4_91681, w_91680}, 2))});
}
// vine 120388
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92292 = c[0]; Value P15_92293 = c[1]; Value x_92294 = c[2]; Value y_92295 = c[3]; Value l_92296 = c[4]; Value sd_92297 = c[5]; Value mat5_92298 = c[6]; 
const Value t220623 = K2_92292; needObject(t220623); Value c2_92299 = get(t220623, NM(186), SITE(138523));
(void)({ const Value t220626 = ({ const Value t220624[] = {({ Value t220625 = G.LEAF4_3823; element(t220625, Jmod(num(sd_92297), 3.0)); })}; call(mat5_92298, undefined, t220624, uint32_t(1)); }); set(c2_92299, NM(27), t220626, SITE(138524)); t220626; });
(void)({ const Value t220627 = c2_92299; invoke(t220627, NM(119), SITE(138525), nullptr, uint32_t(0)); });
{ double e_92300 = 0.0;
for (; ({ double t220629 = e_92300; (t220629 < (num(l_92296) / 0.24)); }); (e_92300 = (e_92300 + 1.0))) {
{
Value u_92301 = add(x_92294, Value((0.12 * std::sin(num(add(Value((e_92300 * 1.3)), sd_92297)))))); double v_92302 = (num(y_92295) - (e_92300 * 0.24)); double r4_92303 = (0.15 - (0.02 * double(i32(e_92300) & i32(1.0))));
(void)({ const Value t220630 = c2_92299; ({ const Value t220631[] = {({ Value t220634 = ({ const Value t220632 = P15_92293; ({ const Value t220633[] = {u_92301}; invoke(t220632, NM(481), SITE(138526), t220633, uint32_t(1)); }); }); add(t220634, Value((r4_92303 * num(get(P15_92293, NM(302), SITE(138527)))))); }), ({ const Value t220635 = P15_92293; ({ const Value t220636[] = {Value(v_92302)}; invoke(t220635, NM(485), SITE(138528), t220636, uint32_t(1)); }); })}; invoke(t220630, NM(326), SITE(138529), t220631, uint32_t(2)); }); });
(void)({ const Value t220637 = c2_92299; ({ const Value t220638[] = {({ const Value t220639 = P15_92293; ({ const Value t220640[] = {u_92301}; invoke(t220639, NM(481), SITE(138530), t220640, uint32_t(1)); }); }), ({ const Value t220641 = P15_92293; ({ const Value t220642[] = {Value(v_92302)}; invoke(t220641, NM(485), SITE(138531), t220642, uint32_t(1)); }); }), Value((r4_92303 * num(get(P15_92293, NM(302), SITE(138532))))), Value(0.0), Value(G.TAU52_3815)}; invoke(t220637, NM(275), SITE(138533), t220638, uint32_t(5)); }); });
}
} }
(void)({ const Value t220643 = c2_92299; invoke(t220643, NM(204), SITE(138534), nullptr, uint32_t(0)); });
return undefined;
}
// hourOf 122085
Value w15500(const Call& c) { (void)c;     Value K2_92984 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_92984, NM(268), SITE(139594)), NM(174), SITE(139595))), 24.0) + 24.0), 24.0));
}
// function 122356
Value w15558(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93263 = c.fn->held_()[0]; const Value n3_93261 = c.fn->held_()[1]; const Value wide4_93262 = c.fn->held_()[2]; const Value lay5_93267 = c.fn->held_()[3]; const Value high4_93264 = c.fn->held_()[4]; const Value rx_93265 = c.fn->held_()[5]; const Value ry_93266 = c.fn->held_()[6];  Value s2_93268 = c[0]; 
Value fork3_93269 = add(low9_93263, Value(0.06)); Value m3_93270 = listed({({ const Value t222935[] = {Value(0.0), Value(0.0), Value(0.0), fork3_93269, Value(0.03), Value(0.022)}; call(G.stick3_3206, undefined, t222935, uint32_t(6)); })}); Value bark2_93271 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_93269}), listed({Value((-0.008)), add(fork3_93269, Value(0.1))}), listed({Value(0.008), add(fork3_93269, Value(0.1))}), listed({Value(0.022), fork3_93269}), listed({Value(0.034), Value(0.0)})});
{ double i_93274 = 0.0;
for (; less(Value(i_93274), n3_93261, 0); (i_93274 = (i_93274 + 1.0))) {
{
Value a2_93275 = add(Value((i_93274 * 2.4)), s2_93268); double q2_93276 = std::sqrt(((i_93274 + 0.5) / num(n3_93261))); double x_93277 = ({ double t222937 = ((std::cos(num(a2_93275)) * num(wide4_93262)) * q2_93276); (t222937 * (truthy(lay5_93267) ? 1.0 : 0.92)); }); Value y_93278 = ({ const Value t222938[] = {add(low9_93263, Value(0.1)), high4_93264, Value((0.5 + ((0.5 * std::sin(num(a2_93275))) * q2_93276)))}; call(G.mix3_265, undefined, t222938, uint32_t(3)); });
(void)({ const Value t222939 = m3_93270; ({ const Value t222940[] = {({ const Value t222941[] = {Value(({ double t222942 = (num(s2_93268) * 13.0); (t222942 + i_93274); })), Value(x_93277), y_93278, Value((num(rx_93265) * (0.8 + (0.5 * num(({ const Value t222943[] = {s2_93268, Value(i_93274)}; call(G.hash_268, undefined, t222943, uint32_t(2)); })))))), Value((num(ry_93266) * (0.8 + (0.5 * num(({ const Value t222944[] = {s2_93268, Value(i_93274), Value(2.0)}; call(G.hash_268, undefined, t222944, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3209, undefined, t222941, uint32_t(7)); })}; invoke(t222939, NM(2), SITE(139829), t222940, uint32_t(1)); }); });
}
} }
{ double i_93279 = 0.0;
for (; (i_93279 < 5.0); (i_93279 = (i_93279 + 1.0))) {
{
double x_93280 = (((((i_93279 / 4.0) * 2.0) - 1.0) * num(wide4_93262)) * 0.62);
(void)({ const Value t222946 = m3_93270; ({ const Value t222947[] = {({ const Value t222948[] = {Value(0.0), Value((num(low9_93263) * 0.8)), Value(x_93280), ({ const Value t222949[] = {low9_93263, high4_93264, Value(0.5)}; call(G.mix3_265, undefined, t222949, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3206, undefined, t222948, uint32_t(6)); })}; invoke(t222946, NM(2), SITE(139830), t222947, uint32_t(1)); }); });
}
} }
Value g_93272 = ({ const Value t222950[] = {m3_93270}; call(G.many3_3205, undefined, t222950, uint32_t(1)); }); Value f3_93273 = Value(array());
{ double i_93281 = 0.0;
for (; (i_93281 <= 14.0); (i_93281 = (i_93281 + 1.0))) {
{
double a2_93282 = ((-0.25) + (((M_PI + 0.5) * i_93281) / 14.0));
(void)({ const Value t222952 = f3_93273; ({ const Value t222953[] = {listed({Value(({ double t222955 = (std::cos(a2_93282) * num(add(wide4_93262, Value((num(rx_93265) * 0.6))))); (t222955 * (1.0 - (0.1 * num(({ const Value t222954[] = {s2_93268, Value(i_93281), Value(5.0)}; call(G.hash_268, undefined, t222954, uint32_t(3)); }))))); })), Value(({ double t222958 = (num(add(low9_93263, high4_93264)) / 2.0); (t222958 + ({ double t222957 = (std::sin(a2_93282) * num(add(Value(((num(high4_93264) - num(low9_93263)) / 2.0)), ry_93266))); (t222957 * (1.0 - (0.08 * num(({ const Value t222956[] = {s2_93268, Value(i_93281), Value(6.0)}; call(G.hash_268, undefined, t222956, uint32_t(3)); }))))); })); }))})}; invoke(t222952, NM(2), SITE(139831), t222953, uint32_t(1)); }); });
}
} }
(void)({ const Value t222959 = bark2_93271; set(g_93272, NM(52), t222959, SITE(139832)); t222959; });
(void)({ const double t222960 = 22.0; set(g_93272, NM(56), Value(t222960), SITE(139833)); t222960; });
(void)({ const Value t222962 = ({ Arr* t222961 = array(5); t222961->push(listed({Value(0.025), Value(0.0)})); t222961->push(listed({Value(0.02), low9_93263})); spread(t222961, f3_93273); t222961->push(listed({Value((-0.02)), low9_93263})); t222961->push(listed({Value((-0.025)), Value(0.0)})); Value{t222961}; }); set(g_93272, NM(57), t222962, SITE(139834)); t222962; });
return g_93272;
}
// go4 122384
Value f15561(double x_93290, double y_93291, double a2_93292, Value len3_93293, double w_93294, double n3_93295, Value m3_93287, Value rise_93285, Value wide4_93283, Value s2_93286) { Globals& G = *now_; 
double x12_93296 = (x_93290 + (std::sin(a2_93292) * num(len3_93293))); double y12_93297 = Jmin(1.0, (y_93291 + (std::cos(a2_93292) * num(len3_93293))));
(void)({ const Value t222966 = m3_93287; ({ const Value t222967[] = {({ const Value t222968[] = {Value(x_93290), Value(y_93291), Value(x12_93296), Value(y12_93297), Value(w_93294), Value((w_93294 * 0.6))}; call(G.stick3_3206, undefined, t222968, uint32_t(6)); })}; invoke(t222966, NM(2), SITE(139836), t222967, uint32_t(1)); }); });
if (truthy(n3_93295)) {
{ double i_93298 = 0.0;
for (; (i_93298 < ((n3_93295 > 2.0) ? 3.0 : 2.0)); (i_93298 = (i_93298 + 1.0))) {
(void)({ double t222974 = ({ double t222972 = (a2_93292 * num(rise_93285)); (t222972 + ({ double t222971 = ((i_93298 - ((n3_93295 > 2.0) ? 1.0 : 0.5)) * num(wide4_93283)); (t222971 * (0.8 + (0.5 * num(({ const Value t222970[] = {s2_93286, Value(((n3_93295 * 7.0) + i_93298)), lengthOf(m3_93287, SITE(139837))}; call(G.hash_268, undefined, t222970, uint32_t(3)); }))))); })); }); f15561(x12_93296, y12_93297, t222974, Value((num(len3_93293) * (0.64 + (0.14 * num(({ const Value t222973[] = {s2_93286, Value(i_93298), lengthOf(m3_93287, SITE(139838))}; call(G.hash_268, undefined, t222973, uint32_t(3)); })))))), (w_93294 * 0.56), (n3_93295 - 1.0), m3_93287, rise_93285, wide4_93283, s2_93286); });
} }
}
return undefined;
}
// side5 123017
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93492 = c[0]; Value P15_93493 = c[1]; Value X_93494 = c[2]; Value a2_93495 = c[3]; Value w_93496 = c[4]; Value top3_93497 = c[5]; Value Z7_93498 = c[6]; Value D11_93499 = c[7]; Value col_93500 = c[8]; Value t223325 = c[9]; if (t223325.undef()) t223325 = Value(0.0); Value y02_93501 = t223325; 
if (!equal(get(G.NOTE_3986, NM(1204), SITE(139982)), K2_93492)) {
(void)(G.NOTE_3986 = made(SHAPE(2207), {K2_93492, get(K2_93492, NM(515), SITE(139983)), Value(array())}));
}
if ((!truthy(y02_93501) && less(top3_93497, Value(6.0), 1))) {
(void)({ const Value t223326 = get(G.NOTE_3986, NM(117), SITE(139984)); ({ const Value t223327[] = {listed({add(X_93494, a2_93495), w_93496, top3_93497, Z7_93498})}; invoke(t223326, NM(2), SITE(139985), t223327, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93492, NM(268), SITE(139986)), NM(1463), SITE(139987)))) {
return undefined;
}
const Value t223328 = K2_93492; needObject(t223328); Value c2_93502 = get(t223328, NM(186), SITE(139988)); Value mid6_93503 = get(K2_93492, NM(103), SITE(139989)); Value l_93504 = (less(add(add(X_93494, a2_93495), w_93496), mid6_93503, 0) ? add(a2_93495, w_93496) : (less(add(X_93494, a2_93495), mid6_93503, 1) ? a2_93495 : null));
if (equal(l_93504, null)) {
return undefined;
}
Value x12_93505 = ({ const Value t223329 = P15_93493; ({ const Value t223330[] = {l_93504}; invoke(t223329, NM(481), SITE(139990), t223330, uint32_t(1)); }); }); Value x2_93506 = ({ const Value t223331 = K2_93492; ({ const Value t223332[] = {add(X_93494, l_93504), add(Z7_93498, D11_93499)}; invoke(t223331, NM(523), SITE(139991), t223332, uint32_t(2)); }); }); double k_93507 = ({ Value t223334 = add(Z7_93498, get(K2_93492, NM(517), SITE(139992))); (num(t223334) / num(({ Value t223333 = add(Z7_93498, D11_93499); add(t223333, get(K2_93492, NM(517), SITE(139993))); }))); }); Value hz_93508 = get(K2_93492, NM(867), SITE(139994)); const Value t223335 = listOf(f15602(top3_93497, P15_93493, hz_93508, k_93507)); Value t1_93510 = element(t223335, 0.0); Value t2_93511 = element(t223335, 1.0); const Value t223336 = listOf(f15602(y02_93501, P15_93493, hz_93508, k_93507)); Value b1_93512 = element(t223336, 0.0); Value b2_93513 = element(t223336, 1.0);
if ((std::fabs((num(x2_93506) - num(x12_93505))) < 0.8)) {
return undefined;
}
(void)({ const Value t223337 = c2_93502; invoke(t223337, NM(119), SITE(139995), nullptr, uint32_t(0)); });
(void)({ const Value t223338 = c2_93502; ({ const Value t223339[] = {x12_93505, t1_93510}; invoke(t223338, NM(326), SITE(139996), t223339, uint32_t(2)); }); });
(void)({ const Value t223340 = c2_93502; ({ const Value t223341[] = {x2_93506, t2_93511}; invoke(t223340, NM(276), SITE(139997), t223341, uint32_t(2)); }); });
(void)({ const Value t223342 = c2_93502; ({ const Value t223343[] = {x2_93506, b2_93513}; invoke(t223342, NM(276), SITE(139998), t223343, uint32_t(2)); }); });
(void)({ const Value t223344 = c2_93502; ({ const Value t223345[] = {x12_93505, b1_93512}; invoke(t223344, NM(276), SITE(139999), t223345, uint32_t(2)); }); });
(void)({ const Value t223346 = c2_93502; invoke(t223346, NM(277), SITE(140000), nullptr, uint32_t(0)); });
(void)({ const Value t223347 = col_93500; set(c2_93502, NM(27), t223347, SITE(140001)); t223347; });
(void)({ const Value t223348 = c2_93502; invoke(t223348, NM(204), SITE(140002), nullptr, uint32_t(0)); });
return undefined;
}
// mast3 126426
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94667 = c[0]; Value P15_94668 = c[1]; Value a2_94669 = c[2]; Value h4_94670 = c[3]; 
return ({ const Value t226179 = P15_94668; ({ const Value t226180[] = {listed({listed({listed({a2_94669, Value(0.0)}), listed({a2_94669, h4_94670})})}), ({ const Value t226182 = ({ const Value t226181[] = {K2_94667}; call(G.near6_3193, undefined, t226181, uint32_t(1)); }); ({ const Value t226183[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t226182, undefined, t226183, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94668, NM(302), SITE(141439))))))}; invoke(t226179, NM(210), SITE(141440), t226180, uint32_t(3)); }); });
}
// blue 126431
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94677 = c[0]; Value P15_94678 = c[1]; Value a2_94679 = c[2]; Value b_94680 = c[3]; Value w_94681 = c[4]; Value h4_94682 = c[5]; Value t226192 = c[6]; if (t226192.undef()) t226192 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94683 = t226192; 
(void)({ const Value t226193 = P15_94678; ({ const Value t226194[] = {a2_94679, b_94680, w_94681, h4_94682, ({ const Value t226196 = ({ const Value t226195[] = {K2_94677}; call(G.near6_3193, undefined, t226195, uint32_t(1)); }); ({ const Value t226197[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t226196, undefined, t226197, uint32_t(1)); }); })}; invoke(t226193, NM(488), SITE(141442), t226194, uint32_t(5)); }); });
(void)({ const Value t226198 = P15_94678; ({ const Value t226199[] = {add(a2_94679, Value(0.05)), add(b_94680, Value(0.05)), Value((num(w_94681) - 0.1)), Value((num(h4_94682) - 0.1)), ({ const Value t226200 = K2_94677; ({ const Value t226201[] = {({ const Value t226202 = K2_94677; ({ const Value t226203[] = {({ const Value t226204 = get(K2_94677, NM(207), SITE(141443)); ({ const Value t226205[] = {q2_94683}; invoke(t226204, NM(193), SITE(141444), t226205, uint32_t(1)); }); }), q2_94683, Value(({ double t226208 = (0.5 * Jmax(0.0, num(({ const Value t226206 = get(K2_94677, NM(197), SITE(141445)); truthy(t226206) ? t226206 : Value(0.0); })))); (t226208 * num(({ const Value t226207[] = {K2_94677}; call(G.eve3_3926, undefined, t226207, uint32_t(1)); }))); }))}; invoke(t226202, NM(480), SITE(141446), t226203, uint32_t(3)); }); })}; invoke(t226200, NM(479), SITE(141447), t226201, uint32_t(1)); }); }), Value(false)}; invoke(t226198, NM(488), SITE(141448), t226199, uint32_t(6)); }); });
return undefined;
}
// cyclepark 126862
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94988 = c[0]; Value q2_94989 = c[1]; Value T6_94990 = c[2]; 
Value P15_94991 = ({ const Value t227140[] = {K2_94988, T6_94990}; call(G.at11_4073, undefined, t227140, uint32_t(2)); }); Value f3_94992 = ({ const Value t227141[] = {K2_94988}; call(G.near6_3193, undefined, t227141, uint32_t(1)); }); double n3_94993 = 7.0; const Value t227142 = K2_94988; needObject(t227142); Value c2_94994 = get(t227142, NM(186), SITE(141992));
(void)({ const Value t227143 = T6_94990; ({ const Value t227144[] = {get(T6_94990, NM(7), SITE(141993)), get(T6_94990, NM(8), SITE(141994)), Value(2.6)}; invoke(t227143, NM(239), SITE(141995), t227144, uint32_t(3)); }); });
{ double e_94995 = 0.0;
for (; (e_94995 < n3_94993); (e_94995 = (e_94995 + 1.0))) {
{
double a2_94996 = ((e_94995 - (n3_94993 / 2.0)) * 0.8); Value col_94997 = ({ const Value t227146[] = {({ Value t227149 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t227149, ({ const Value t227147[] = {({ Value t227148 = get(q2_94989, NM(532), SITE(141996)); add(t227148, Value(e_94995)); }), Value(5.0)}; call(G.mod2_3980, undefined, t227147, uint32_t(2)); })); })}; call(f3_94992, undefined, t227146, uint32_t(1)); });
(void)({ const Value t227150 = c2_94994; invoke(t227150, NM(119), SITE(141997), nullptr, uint32_t(0)); });
for (Walk t227151(listed({Value((-0.28)), Value(0.28)})); t227151.next();) { Value w_94998 = t227151.now();
{
(void)({ const Value t227152 = c2_94994; ({ const Value t227153[] = {({ Value t227156 = ({ const Value t227154 = P15_94991; ({ const Value t227155[] = {add(Value(a2_94996), w_94998)}; invoke(t227154, NM(481), SITE(141998), t227155, uint32_t(1)); }); }); add(t227156, Value((0.2 * num(get(P15_94991, NM(302), SITE(141999)))))); }), ({ const Value t227157 = P15_94991; ({ const Value t227158[] = {Value(0.33)}; invoke(t227157, NM(485), SITE(142000), t227158, uint32_t(1)); }); })}; invoke(t227152, NM(326), SITE(142001), t227153, uint32_t(2)); }); });
(void)({ const Value t227159 = c2_94994; ({ const Value t227160[] = {({ const Value t227161 = P15_94991; ({ const Value t227162[] = {add(Value(a2_94996), w_94998)}; invoke(t227161, NM(481), SITE(142002), t227162, uint32_t(1)); }); }), ({ const Value t227163 = P15_94991; ({ const Value t227164[] = {Value(0.33)}; invoke(t227163, NM(485), SITE(142003), t227164, uint32_t(1)); }); }), Value((0.2 * num(get(P15_94991, NM(302), SITE(142004))))), Value((0.33 * num(get(P15_94991, NM(302), SITE(142005))))), Value(0.0), Value(0.0), Value(G.TAU54_3905)}; invoke(t227159, NM(324), SITE(142006), t227160, uint32_t(7)); }); });
}
}
(void)({ const Value t227166 = ({ const Value t227165[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_94992, undefined, t227165, uint32_t(1)); }); set(c2_94994, NM(289), t227166, SITE(142007)); t227166; });
(void)({ const double t227167 = 1.0; set(c2_94994, NM(290), Value(t227167), SITE(142008)); t227167; });
(void)({ const Value t227168 = c2_94994; invoke(t227168, NM(291), SITE(142009), nullptr, uint32_t(0)); });
(void)({ const Value t227169 = P15_94991; ({ const Value t227170[] = {listed({listed({listed({Value((a2_94996 - 0.28)), Value(0.33)}), listed({Value((a2_94996 - 0.1)), Value(0.74)}), listed({Value((a2_94996 + 0.22)), Value(0.74)}), listed({Value((a2_94996 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_94996 + 0.2)), Value(0.74)}), listed({Value((a2_94996 + 0.18)), Value(1.02)}), listed({Value((a2_94996 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_94996 - 0.12)), Value(0.74)}), listed({Value((a2_94996 - 0.14)), Value(0.92)}), listed({Value((a2_94996 - 0.24)), Value(0.92)})})}), col_94997, Value(1.3)}; invoke(t227169, NM(210), SITE(142010), t227170, uint32_t(3)); }); });
(void)({ const Value t227171 = P15_94991; ({ const Value t227172[] = {Value((a2_94996 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t227173[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_94992, undefined, t227173, uint32_t(1)); }), Value(false)}; invoke(t227171, NM(488), SITE(142011), t227172, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 127432
Value w15895(const Call& c) { (void)c;   const Value P15_95412 = c.fn->held_()[0]; const Value f3_95413 = c.fn->held_()[1];   
(void)({ const Value t228403 = P15_95412; ({ const Value t228404[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t228405[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95413, undefined, t228405, uint32_t(1)); }), Value(1.6)}; invoke(t228403, NM(210), SITE(142708), t228404, uint32_t(3)); }); });
return undefined;
}
// shop 127580
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95457 = c[0]; Value i_95458 = c[1]; Value B14_95459 = c[2]; Value T6_95460 = c[3]; 
Value own9_95461 = ({ const Value t228490[] = {i_95458, T6_95460}; call(G.lark_4100, undefined, t228490, uint32_t(2)); }); Value P15_95462 = ({ const Value t228491[] = {K2_95457, ({ const Value t228492 = B14_95459; ({ const Value t228493[] = {Value(0.0)}; invoke(t228492, NM(481), SITE(142752), t228493, uint32_t(1)); }); }), ({ const Value t228494 = B14_95459; ({ const Value t228495[] = {Value(0.0)}; invoke(t228494, NM(485), SITE(142753), t228495, uint32_t(1)); }); }), get(B14_95459, NM(302), SITE(142754)), get(T6_95460, NM(190), SITE(142755))}; call(G.pen6_3917, undefined, t228491, uint32_t(5)); }); Value acc_95465 = get(T6_95460, NM(1089), SITE(142756)); const Value t228496 = K2_95457; needObject(t228496); Value c2_95466 = get(t228496, NM(186), SITE(142757)); Value L5_95467 = get(t228496, NM(207), SITE(142758));
(void)({ const double t228497 = 1.0; set(c2_95466, NM(290), Value(t228497), SITE(142759)); t228497; });
if (truthy(own9_95461)) {
for (Walk t228498(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t228498.next();) { const Value t228499 = listOf(t228498.now()); Value a2_95470 = element(t228499, 0.0); Value b_95471 = element(t228499, 1.0);
{
(void)({ const Value t228500 = P15_95462; ({ const Value t228501[] = {a2_95470, Value(0.0), Value((num(b_95471) - num(a2_95470))), Value(2.15), f15905(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95457, T6_95460)}; invoke(t228500, NM(488), SITE(142760), t228501, uint32_t(5)); }); });
(void)({ const Value t228502 = P15_95462; ({ const Value t228503[] = {a2_95470, Value(2.05), Value((num(b_95471) - num(a2_95470))), Value(0.16), f15905(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95457, T6_95460), Value(false)}; invoke(t228502, NM(488), SITE(142761), t228503, uint32_t(6)); }); });
if (less(get(B14_95459, NM(302), SITE(142762)), Value(5.0), 1)) {
(void)({ const Value t228504 = P15_95462; ({ const Value t228505[] = {({ const Value t228506 = global(NM(122), SITE(142763)); ({ const Value t228507[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15906, "", 2, {a2_95470, b_95471}, 2))}; invoke(t228506, NM(123), SITE(142764), t228507, uint32_t(2)); }); }), get(T6_95460, NM(190), SITE(142765)), Value(0.5)}; invoke(t228504, NM(210), SITE(142766), t228505, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t228508 = P15_95462; ({ const Value t228509[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15905(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95457, T6_95460)}; invoke(t228508, NM(488), SITE(142767), t228509, uint32_t(5)); }); });
(void)({ const Value t228510 = P15_95462; ({ const Value t228511[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15905(acc_95465, K2_95457, T6_95460)}; invoke(t228510, NM(488), SITE(142768), t228511, uint32_t(5)); }); });
(void)({ const Value t228512 = T6_95460; ({ const Value t228513[] = {B14_95459}; invoke(t228512, NM(647), SITE(142769), t228513, uint32_t(1)); }); });
(void)({ const Value t228514 = P15_95462; ({ const Value t228515[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15905(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95457, T6_95460)}; invoke(t228514, NM(488), SITE(142770), t228515, uint32_t(5)); }); });
(void)({ const Value t228516 = P15_95462; ({ const Value t228517[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15905(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95457, T6_95460)}; invoke(t228516, NM(488), SITE(142771), t228517, uint32_t(5)); }); });
(void)({ const Value t228518 = P15_95462; ({ const Value t228519[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15905(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95457, T6_95460)}; invoke(t228518, NM(488), SITE(142772), t228519, uint32_t(5)); }); });
(void)({ const Value t228520 = P15_95462; ({ const Value t228521[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t228522 = K2_95457; ({ const Value t228523[] = {G.WHITE25_3906, Value(0.95)}; invoke(t228522, NM(479), SITE(142773), t228523, uint32_t(2)); }); })}; invoke(t228520, NM(39), SITE(142774), t228521, uint32_t(5)); }); });
for (Walk t228524(listed({Value(7.0), Value(11.0)})); t228524.next();) { Value a2_95474 = t228524.now();
(void)({ const Value t228525 = P15_95462; ({ const Value t228526[] = {Value((num(a2_95474) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15905(({ Value t228527 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t228527, (truthy(double(i32(num(a2_95474)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95457, T6_95460)}; invoke(t228525, NM(488), SITE(142775), t228526, uint32_t(5)); }); });
}
(void)({ const Value t228528 = P15_95462; ({ const Value t228529[] = {({ const Value t228530 = global(NM(122), SITE(142776)); ({ const Value t228531[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15907, "", 2, {K2_95457}, 2))}; invoke(t228530, NM(123), SITE(142777), t228531, uint32_t(2)); }); }), f15905(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95457, T6_95460), Value(0.8)}; invoke(t228528, NM(210), SITE(142778), t228529, uint32_t(3)); }); });
(void)f3846(K2_95457, P15_95462, Value((-8.0)), get(i_95458, NM(516), SITE(142779)), MISSING);
(void)f3846(K2_95457, P15_95462, Value((-9.15)), add(get(i_95458, NM(516), SITE(142780)), Value(1.0)), MISSING);
{ double e_95477 = 0.0;
for (; (e_95477 < 3.0); (e_95477 = (e_95477 + 1.0))) {
{
(void)({ const Value t228533 = P15_95462; ({ const Value t228534[] = {Value(12.8), Value((e_95477 * 0.3)), Value(0.9), Value(0.28), f15905(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95457, T6_95460)}; invoke(t228533, NM(488), SITE(142781), t228534, uint32_t(5)); }); });
}
} }
(void)({ const Value t228535 = P15_95462; ({ const Value t228536[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15905(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95457, T6_95460)}; invoke(t228535, NM(488), SITE(142782), t228536, uint32_t(5)); }); });
(void)({ const Value t228537 = P15_95462; ({ const Value t228538[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t228539 = K2_95457; ({ const Value t228540[] = {G.WHITE25_3906, Value(0.95)}; invoke(t228539, NM(479), SITE(142783), t228540, uint32_t(2)); }); })}; invoke(t228537, NM(39), SITE(142784), t228538, uint32_t(5)); }); });
{ double e_95478 = 0.0;
for (; (e_95478 < 3.0); (e_95478 = (e_95478 + 1.0))) {
{
double a2_95479 = ((-11.0) - (e_95478 * 1.1));
(void)({ const Value t228542 = P15_95462; ({ const Value t228543[] = {listed({listed({listed({Value(a2_95479), Value(0.0)}), listed({Value(a2_95479), Value(2.7)})})}), f15905(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95457, T6_95460), Value(1.2)}; invoke(t228542, NM(210), SITE(142785), t228543, uint32_t(3)); }); });
double sw_95480 = (0.06 * std::sin(({ double t228544 = (num(get(K2_95457, NM(507), SITE(142786))) * 2.0); (t228544 + e_95478); })));
(void)({ const Value t228545 = P15_95462; ({ const Value t228546[] = {listed({listed({Value(a2_95479), Value(2.65)}), listed({Value(((a2_95479 + 0.56) + sw_95480)), Value(2.62)}), listed({Value(((a2_95479 + 0.56) + (sw_95480 * 1.6))), Value(0.7)}), listed({Value(a2_95479), Value(0.74)})}), f15905((truthy(double(i32(e_95478) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95465), K2_95457, T6_95460)}; invoke(t228545, NM(487), SITE(142787), t228546, uint32_t(2)); }); });
(void)({ const Value t228547 = P15_95462; ({ const Value t228548[] = {TX(13816), Value((a2_95479 + 0.28)), Value(1.9), Value(0.34), f15905((truthy(double(i32(e_95478) & i32(1.0))) ? acc_95465 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95457, T6_95460)}; invoke(t228547, NM(39), SITE(142788), t228548, uint32_t(5)); }); });
(void)({ const Value t228549 = P15_95462; ({ const Value t228550[] = {TX(13817), Value((a2_95479 + 0.28)), Value(1.4), Value(0.34), f15905((truthy(double(i32(e_95478) & i32(1.0))) ? acc_95465 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95457, T6_95460)}; invoke(t228549, NM(39), SITE(142789), t228550, uint32_t(5)); }); });
}
} }
if (less(({ const Value t228551[] = {K2_95457}; call(G.eve3_3926, undefined, t228551, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t228552[] = {K2_95457, P15_95462, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95465, Value(1.2)}; call(G.tube6_3198, undefined, t228552, uint32_t(5)); });
}
return undefined;
}
// needles 129910
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96184 = c[0]; Value K2_96185 = c[1]; Value k_96186 = c[2]; 
Value d_96187 = ({ const Value t229790 = get(sc_96184, NM(560), SITE(143658)); !t229790.none() ? t229790 : Value(200.0); });
(void)({ const Value t229798 = ({ const Value t229791[] = {get(K2_96185, NM(186), SITE(143659)), ({ const Value t229792[] = {G.STRAW3_4220, G.RAINS_4221, Value(({ Value t229795 = ({ const Value t229793[] = {d_96187, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229793, uint32_t(3)); }); (num(t229795) * (1.0 - num(({ const Value t229794[] = {d_96187, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229794, uint32_t(3)); })))); }))}; call(G.mixc7_4212, undefined, t229792, uint32_t(3)); }), Value(({ double t229797 = (0.85 * num(k_96186)); (t229797 * num(({ const Value t229796[] = {get(K2_96185, NM(675), SITE(143660)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229796, uint32_t(3)); }))); }))}; call(G.mixc7_4212, undefined, t229791, uint32_t(3)); }); set(K2_96185, NM(186), t229798, SITE(143661)); t229798; });
(void)({ const Value t229799 = K2_96185; const Value t229801 = get(t229799, NM(1413), SITE(143662)); const double t229802 = (num(t229801) * (1.0 - (0.8 * num(k_96186)))); set(t229799, NM(1413), Value(t229802), SITE(143663)); t229802; });
if (truthy(get(K2_96185, NM(1077), SITE(143664)))) {
(void)({ const Value t229804 = ({ const Value t229803[] = {get(K2_96185, NM(1077), SITE(143665)), G.CHIR_4222, k_96186}; call(G.mixc7_4212, undefined, t229803, uint32_t(3)); }); set(K2_96185, NM(1077), t229804, SITE(143666)); t229804; });
}
return undefined;
}
// function 130991
Value w16122(const Call& c) { (void)c;     Value v_96300 = c[0]; 
return Value((num(v_96300) / 255.0));
}
// coop 131194
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96514 = c[0]; Value sc_96515 = c[1]; Value L5_96516 = c[2]; Value i_96517 = c[3]; 
const Value t230196 = T6_96514; needObject(t230196); Value a2_96518 = get(t230196, NM(60), SITE(143856)); Value box11_96519 = get(t230196, NM(488), SITE(143857)); Value m3_96520 = get(i_96517, NM(103), SITE(143858)); Value steel_96521 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96522 = 4.55; double w_96523 = 6.4;
(void)({ const Value t230197[] = {Value((num(m3_96520) - w_96523)), add(m3_96520, Value(w_96523)), Value(7.0), Value(17.6), Value(y_96522), Value((y_96522 + 0.42)), ({ const Value t230198 = sc_96515; ({ const Value t230199[] = {steel_96521}; invoke(t230198, NM(512), SITE(143859), t230199, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96519, undefined, t230197, uint32_t(9)); });
(void)({ const Value t230200[] = {T6_96514, L5_96516, Value(((num(m3_96520) - w_96523) - 0.02)), add(add(m3_96520, Value(w_96523)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96522 + 0.13)), Value((y_96522 + 0.29)), G.BARN_1223}; call(G.ring4_4306, undefined, t230200, uint32_t(9)); });
for (Walk t230201(listed({Value((-4.8)), Value(4.8)})); t230201.next();) { Value s2_96534 = t230201.now();
(void)({ const Value t230202[] = {Value((num(add(m3_96520, s2_96534)) - 0.09)), add(add(m3_96520, s2_96534), Value(0.09)), Value((G.P13_4292 - 0.09)), Value((G.P13_4292 + 0.09)), Value(0.15), Value(y_96522), steel_96521}; call(box11_96519, undefined, t230202, uint32_t(7)); });
}
Value wall6_96524 = (truthy(Jmod(num(get(i_96517, NM(516), SITE(143860))), 3.0)) ? steel_96521 : ({ const Value t230203[] = {i_96517}; call(G.brickOf_1224, undefined, t230203, uint32_t(1)); })); Value s0_96525 = add(m3_96520, Value(9.4)); Value s1_96526 = add(m3_96520, Value(14.2)); double o0_96527 = 28.0; double o1_96528 = 33.6; double O2_96529 = ((o0_96527 + o1_96528) / 2.0); double h4_96530 = 16.4; double r4_96531 = 18.2; Value cap5_96532 = ({ const Value t230204 = sc_96515; ({ const Value t230205[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t230204, NM(512), SITE(143861), t230205, uint32_t(1)); }); }); Value dark5_96533 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t230206[] = {s0_96525, s1_96526, Value(o0_96527), Value(o1_96528), Value((num(({ const Value t230207 = global(NM(14), SITE(143862)); ({ Arr* t230208 = array(2); t230208->push(Value(0.0)); spread(t230208, ({ const Value t230209 = listed({s0_96525, s1_96526}); ({ const Value t230210[] = {Value(function(w16147, "", 1, {Value(o0_96527), Value(o1_96528), T6_96514}, 2))}; invoke(t230209, NM(206), SITE(143863), t230210, uint32_t(1)); }); })); const Value t230208r = invoke(t230207, NM(134), SITE(143864), t230208->a, uint32_t(t230208->n)); keep(t230208); t230208r; }); })) - 0.25)), Value(h4_96530), wall6_96524}; call(box11_96519, undefined, t230206, uint32_t(7)); });
(void)({ const Value t230211 = L5_96516; ({ const Value t230212[] = {({ const Value t230213[] = {Value((num(s0_96525) - 0.3)), Value((o0_96527 - 0.3)), Value((h4_96530 - 0.1))}; call(a2_96518, undefined, t230213, uint32_t(3)); }), ({ const Value t230214[] = {Value((num(s0_96525) - 0.3)), Value((o1_96528 + 0.3)), Value((h4_96530 - 0.1))}; call(a2_96518, undefined, t230214, uint32_t(3)); }), ({ const Value t230215[] = {Value((num(add(s0_96525, s1_96526)) / 2.0)), Value((o1_96528 + 0.3)), Value(r4_96531)}; call(a2_96518, undefined, t230215, uint32_t(3)); }), ({ const Value t230216[] = {Value((num(add(s0_96525, s1_96526)) / 2.0)), Value((o0_96527 - 0.3)), Value(r4_96531)}; call(a2_96518, undefined, t230216, uint32_t(3)); }), cap5_96532, Value(3.0)}; invoke(t230211, NM(767), SITE(143865), t230212, uint32_t(6)); }); });
(void)({ const Value t230217 = L5_96516; ({ const Value t230218[] = {({ const Value t230219[] = {Value((num(add(s0_96525, s1_96526)) / 2.0)), Value((o0_96527 - 0.3)), Value(r4_96531)}; call(a2_96518, undefined, t230219, uint32_t(3)); }), ({ const Value t230220[] = {Value((num(add(s0_96525, s1_96526)) / 2.0)), Value((o1_96528 + 0.3)), Value(r4_96531)}; call(a2_96518, undefined, t230220, uint32_t(3)); }), ({ const Value t230221[] = {add(s1_96526, Value(0.3)), Value((o1_96528 + 0.3)), Value((h4_96530 - 0.1))}; call(a2_96518, undefined, t230221, uint32_t(3)); }), ({ const Value t230222[] = {add(s1_96526, Value(0.3)), Value((o0_96527 - 0.3)), Value((h4_96530 - 0.1))}; call(a2_96518, undefined, t230222, uint32_t(3)); }), ({ const Value t230223[] = {cap5_96532, Value(0.8)}; call(G.dim7_4293, undefined, t230223, uint32_t(2)); }), Value(3.0)}; invoke(t230217, NM(767), SITE(143866), t230218, uint32_t(6)); }); });
(void)({ const Value t230224 = L5_96516; ({ const Value t230225[] = {({ const Value t230226[] = {s1_96526, Value(o0_96527), Value(h4_96530)}; call(a2_96518, undefined, t230226, uint32_t(3)); }), ({ const Value t230227[] = {s0_96525, Value(o0_96527), Value(h4_96530)}; call(a2_96518, undefined, t230227, uint32_t(3)); }), ({ const Value t230228[] = {Value((num(add(s0_96525, s1_96526)) / 2.0)), Value(o0_96527), Value((r4_96531 - 0.1))}; call(a2_96518, undefined, t230228, uint32_t(3)); }), ({ const Value t230229[] = {Value((num(add(s0_96525, s1_96526)) / 2.0)), Value(o0_96527), Value((r4_96531 - 0.1))}; call(a2_96518, undefined, t230229, uint32_t(3)); }), ({ const Value t230230[] = {wall6_96524, Value(0.76)}; call(G.dim7_4293, undefined, t230230, uint32_t(2)); }), Value(3.0)}; invoke(t230224, NM(767), SITE(143867), t230225, uint32_t(6)); }); });
{
double q2_96537 = 14.2;
(void)({ const Value t230231 = L5_96516; ({ const Value t230232[] = {({ const Value t230233[] = {Value((num(s0_96525) - 0.03)), Value((O2_96529 - 0.4)), Value(q2_96537)}; call(a2_96518, undefined, t230233, uint32_t(3)); }), ({ const Value t230234[] = {Value((num(s0_96525) - 0.03)), Value((O2_96529 + 0.4)), Value(q2_96537)}; call(a2_96518, undefined, t230234, uint32_t(3)); }), ({ const Value t230235[] = {Value((num(s0_96525) - 0.03)), Value((O2_96529 + 0.4)), Value((q2_96537 + 0.7))}; call(a2_96518, undefined, t230235, uint32_t(3)); }), ({ const Value t230236[] = {Value((num(s0_96525) - 0.03)), Value((O2_96529 - 0.4)), Value((q2_96537 + 0.7))}; call(a2_96518, undefined, t230236, uint32_t(3)); }), dark5_96533, Value(3.0)}; invoke(t230231, NM(767), SITE(143868), t230232, uint32_t(6)); }); });
(void)({ const Value t230237 = L5_96516; ({ const Value t230238[] = {({ const Value t230239[] = {add(s0_96525, Value(2.8)), Value((o0_96527 - 0.03)), Value(q2_96537)}; call(a2_96518, undefined, t230239, uint32_t(3)); }), ({ const Value t230240[] = {add(s0_96525, Value(2.0)), Value((o0_96527 - 0.03)), Value(q2_96537)}; call(a2_96518, undefined, t230240, uint32_t(3)); }), ({ const Value t230241[] = {add(s0_96525, Value(2.0)), Value((o0_96527 - 0.03)), Value((q2_96537 + 0.7))}; call(a2_96518, undefined, t230241, uint32_t(3)); }), ({ const Value t230242[] = {add(s0_96525, Value(2.8)), Value((o0_96527 - 0.03)), Value((q2_96537 + 0.7))}; call(a2_96518, undefined, t230242, uint32_t(3)); }), dark5_96533, Value(3.0)}; invoke(t230237, NM(767), SITE(143869), t230238, uint32_t(6)); }); });
(void)({ const Value t230243 = L5_96516; ({ const Value t230244[] = {({ const Value t230245[] = {Value((num(s0_96525) - 0.06)), Value((o0_96527 + 0.8)), Value(0.0)}; call(a2_96518, undefined, t230245, uint32_t(3)); }), ({ const Value t230246[] = {Value((num(s0_96525) - 0.06)), Value((o0_96527 + 1.0)), Value(0.0)}; call(a2_96518, undefined, t230246, uint32_t(3)); }), ({ const Value t230247[] = {Value((num(s0_96525) - 0.06)), Value((o0_96527 + 1.0)), Value(15.8)}; call(a2_96518, undefined, t230247, uint32_t(3)); }), ({ const Value t230248[] = {Value((num(s0_96525) - 0.06)), Value((o0_96527 + 0.8)), Value(15.8)}; call(a2_96518, undefined, t230248, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t230243, NM(767), SITE(143870), t230244, uint32_t(6)); }); });
}
return Value(y_96522);
}
// draw 131869
Value w16220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96950 = c[0]; Value K2_96951 = c[1]; Value s2_96952 = c[2]; Value time_96953 = c[3]; 
Value M7_96954 = construct(global(NM(653), SITE(144264)), nullptr, uint32_t(0));
for (Walk t230892(({ const Value t230893 = get(get(A3_96950, NM(173), SITE(144265)), NM(450), SITE(144266)); invoke(t230893, NM(1419), SITE(144267), nullptr, uint32_t(0)); })); t230892.next();) { Value q2_96958 = t230892.now();
for (Walk t230894(get(q2_96958, NM(637), SITE(144268))); t230894.next();) { Value i_96959 = t230894.now();
if (truthy(({ Value t230896; t230896 = ({ const Value t230898 = ({ const Value t230897 = i_96959; if (t230897.none()) goto L230895; get(t230897, NM(779), SITE(144269)); }); if (t230898.none()) goto L230895; get(t230898, NM(740), SITE(144270)); }); L230895: t230896; }))) {
{
Value e_96960 = ({ const Value t230899 = M7_96954; ({ const Value t230900[] = {get(get(i_96959, NM(779), SITE(144271)), NM(103), SITE(144272))}; invoke(t230899, NM(75), SITE(144273), t230900, uint32_t(1)); }); });
if (!truthy(e_96960)) {
(void)({ const Value t230901 = M7_96954; ({ const Value t230902[] = {get(get(i_96959, NM(779), SITE(144274)), NM(103), SITE(144275)), (e_96960 = made(SHAPE(2250), {get(i_96959, NM(779), SITE(144276)), construct(global(NM(653), SITE(144277)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(144278)), nullptr, uint32_t(0))}))}; invoke(t230901, NM(76), SITE(144279), t230902, uint32_t(2)); }); });
}
(void)({ const Value t230903 = get(e_96960, NM(140), SITE(144280)); ({ const Value t230904[] = {get(q2_96958, NM(152), SITE(144281)), get(get(i_96959, NM(779), SITE(144282)), NM(140), SITE(144283))}; invoke(t230903, NM(76), SITE(144284), t230904, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_96959, NM(779), SITE(144285)), NM(651), SITE(144286)), SITE(144287)))) {
(void)({ const Value t230905 = get(e_96960, NM(171), SITE(144288)); ({ const Value t230906[] = {get(q2_96958, NM(152), SITE(144289)), get(get(i_96959, NM(779), SITE(144290)), NM(651), SITE(144291))}; invoke(t230905, NM(76), SITE(144292), t230906, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96954, NM(111), SITE(144293)))) {
return Value(0.0);
}
Value L5_96955 = get(self, NM(207), SITE(144294)); Value T6_96956 = get(A3_96950, NM(1565), SITE(144295)); Value E2_96957 = get(A3_96950, NM(287), SITE(144296));
(void)({ const double t230907 = 0.0; set(L5_96955, NM(126), Value(t230907), SITE(144297)); t230907; });
(void)({ const Value t230909 = ({ Arr* t230908 = array(1); spread(t230908, E2_96957); Value{t230908}; }); set(self, NM(287), t230909, SITE(144298)); t230909; });
(void)({ const Value t230910 = Value(array()); set(self, NM(197), t230910, SITE(144299)); t230910; });
(void)({ const Value t230912 = ({ const Value t230911[] = {get(get(K2_96951, NM(207), SITE(144300)), NM(65), SITE(144301)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230911, uint32_t(3)); }); set(self, NM(65), t230912, SITE(144302)); t230912; });
for (Walk t230913(({ const Value t230915 = M7_96954; invoke(t230915, NM(1419), SITE(144305), nullptr, uint32_t(0)); })); t230913.next();) { const Value t230914 = t230913.now(); needObject(t230914); Value l_96961 = get(t230914, NM(117), SITE(144303)); Value h4_96962 = get(t230914, NM(140), SITE(144304));
{
if (truthy(get(l_96961, NM(1939), SITE(144306)))) {
{
(void)({ const Value t230916 = self; ({ const Value t230917[] = {l_96961, ({ const Value t230918 = M7_96954; ({ const Value t230919[] = {get(l_96961, NM(103), SITE(144307))}; invoke(t230918, NM(75), SITE(144308), t230919, uint32_t(1)); }); }), T6_96956, E2_96957, s2_96952, time_96953}; invoke(t230916, NM(1939), SITE(144309), t230917, uint32_t(6)); }); });
continue;
}
}
Value t_96963 = f532(l_96961, time_96953);
if (!truthy(t_96963)) {
continue;
}
Value r4_96964 = Value(function(w16221, "r4", 1, {l_96961}, 2)); double len3_96965 = (num(get(t_96963, NM(380), SITE(144310))) - 0.8); Value o_96966 = ({ Value t230921 = get(l_96961, NM(651), SITE(144311)); add(t230921, Value((less(get(l_96961, NM(62), SITE(144314)), Value(4.0), 1) ? (({ Value t230920 = get(t_96963, NM(370), SITE(144312)); (num(t230920) * num(get(l_96961, NM(62), SITE(144313)))); }) * 0.46) : 0.0))); }); double end2_96967 = (num(get(l_96961, NM(295), SITE(144315))) - 6.0);
{ double j_96978 = 0.0;
for (; ({ double t230923 = j_96978; less(Value(t230923), get(t_96963, NM(126), SITE(144316)), 0); }); (j_96978 = (j_96978 + 1.0))) {
{
double X_96979 = ({ Value t230926 = get(t_96963, NM(7), SITE(144317)); (num(t230926) - ({ double t230925 = ({ Value t230924 = get(t_96963, NM(370), SITE(144318)); (num(t230924) * (j_96978 + 0.5)); }); (t230925 * num(get(t_96963, NM(380), SITE(144319)))); })); });
if ((((X_96979 < (num(s2_96952) - 160.0)) || less(Value(X_96979), add(s2_96952, Value(2500.0)), 1)) || (std::fabs((X_96979 - num(get(l_96961, NM(103), SITE(144320))))) > end2_96967))) {
continue;
}
Value f3_96980 = f16222((X_96979 + ((num(get(t_96963, NM(370), SITE(144321))) * len3_96965) / 2.0)), h4_96962, l_96961, end2_96967, T6_96956, o_96966, E2_96957); Value b_96981 = f16222((X_96979 - ((num(get(t_96963, NM(370), SITE(144322))) * len3_96965) / 2.0)), h4_96962, l_96961, end2_96967, T6_96956, o_96966, E2_96957);
if ((!truthy(f3_96980) || !truthy(b_96981))) {
continue;
}
(void)({ const Value t230927 = self; ({ const Value t230928[] = {get(l_96961, NM(603), SITE(144323)), Value(j_96978), get(t_96963, NM(126), SITE(144324)), f3_96980, b_96981, r4_96964, Value((X_96979 - num(s2_96952))), get(l_96961, NM(516), SITE(144325))}; invoke(t230927, NM(2935), SITE(144326), t230928, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96955, NM(126), SITE(144327));
}
// function 132905
Value w16253(const Call& c) { (void)c;     Value l_97164 = c[0]; 
return ({ const Value t231110 = ({ const Value t231108 = l_97164; ({ const Value t231109[] = {regex(TX(13830), "g")}; invoke(t231108, NM(309), SITE(144422), t231109, uint32_t(1)); }); }); ({ const Value t231111[] = {Value(function(w16254, "", 1, {}, 2))}; invoke(t231110, NM(16), SITE(144423), t231111, uint32_t(1)); }); });
}
// washing 133340
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97545 = c[0]; Value X1_97546 = c[1]; Value d_97547 = c[2]; Value y_97548 = c[3]; Value t231793 = c[4]; if (t231793.undef()) t231793 = Value(0.0); Value y02_97549 = t231793; 
for (Walk t231794(listed({X0_97545, X1_97546})); t231794.next();) { Value X_97553 = t231794.now();
(void)({ const Value t231795 = self; ({ const Value t231796[] = {X_97553, d_97547, y02_97549, add(y_97548, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231795, NM(700), SITE(144764), t231796, uint32_t(6)); }); });
}
(void)({ const Value t231797 = self; ({ const Value t231798[] = {X0_97545, y_97548, d_97547, X1_97546, Value((num(y_97548) - 0.04)), d_97547, Value(0.02), get(G.C2_4390, NM(65), SITE(144765))}; invoke(t231797, NM(146), SITE(144766), t231798, uint32_t(8)); }); });
Value x_97550 = add(X0_97545, Value(0.15)); double i_97551 = 0.0;
Value l_97552 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231799 = x_97550; less(t231799, Value((num(X1_97546) - 0.3)), 0); })) {
{
double w_97554 = ((Jmod(i_97551, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97555 = ((Jmod(i_97551, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97556 = element(l_97552, Jmod((Jmod((i_97551 + Jround(num(X0_97545))), 6.0) + 6.0), 6.0));
if (less(add(x_97550, Value(w_97554)), X1_97546, 1)) {
break;
}
(void)({ const Value t231800 = self; ({ const Value t231801[] = {listed({listed({x_97550, Value(({ double t231802 = (num(y_97548) - h4_97555); (t231802 - (0.03 * double(i32(i_97551) & i32(1.0)))); })), Value((num(d_97547) - 0.04))}), listed({add(x_97550, Value(w_97554)), Value(({ double t231803 = (num(y_97548) - h4_97555); (t231803 + (0.04 * double(i32(i_97551) & i32(1.0)))); })), add(d_97547, Value(0.03))}), listed({add(x_97550, Value(w_97554)), y_97548, d_97547}), listed({x_97550, y_97548, d_97547})}), c2_97556}; invoke(t231800, NM(169), SITE(144767), t231801, uint32_t(2)); }); });
if (!(Jmod(i_97551, 3.0) == 1.0)) {
for (Walk t231804(listed({Value((-0.12)), Value(w_97554)})); t231804.next();) { Value e_97557 = t231804.now();
(void)({ const Value t231805 = self; ({ const Value t231806[] = {add(x_97550, e_97557), add(add(x_97550, e_97557), Value(0.12)), Value((num(y_97548) - 0.3)), Value((num(y_97548) - 0.04)), d_97547, ({ const Value t231807[] = {c2_97556, Value(0.92)}; call(G.dim10_4389, undefined, t231807, uint32_t(2)); })}; invoke(t231805, NM(568), SITE(144768), t231806, uint32_t(6)); }); });
}
}
(void)(x_97550 = add(x_97550, Value((w_97554 + 0.28))));
(i_97551 = (i_97551 + 1.0));
}
}
return undefined;
}
// function 136188
Value w16510(const Call& c) { (void)c;   const Value s2_98637 = c.fn->held_()[0];  Value q2_98641 = c[0]; 
return Value(((!truthy(get(q2_98641, NM(102), SITE(146312))) && less(s2_98637, get(q2_98641, NM(103), SITE(146313)), 1)) && less(s2_98637, get(q2_98641, NM(101), SITE(146314)), 0)));
}
// field 136339
Value w16538(const Call& c) { (void)c; Value self = c.self;    Value f3_98798 = c[0]; Value u_98799 = c[1]; Value t234797 = c[2]; if (t234797.undef()) t234797 = Value(0.0); Value d_98800 = t234797; 
return Value(function(w16539, "ARC", 2, {}, 2));
}
// beams2 138807
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100190 = c[0]; Value t236834 = c[1]; if (t236834.undef()) t236834 = Value(0.0); Value phase2_100191 = t236834; Value t236835 = c[2]; if (t236835.undef()) t236835 = Value(0.0); Value foul_100192 = t236835; 
return made(SHAPE(2299), {Value(((less(phase2_100191, Value(3.0), 0) && less(pos_100190, Value(({ double t236836 = G.FIRST3_4555; (t236836 - G.EARLY_4557); })), 3)) && less(pos_100190, Value(({ double t236837 = G.FIRST3_4555; (t236837 + G.WIDE11_4556); })), 0))), Value(((less(phase2_100191, Value(3.0), 0) && less(pos_100190, Value((-G.EARLY_4557)), 3)) && less(pos_100190, Value(G.WIDE11_4556), 0))), Value((less(foul_100192, Value(0.0), 1) || (equal(phase2_100191, Value(0.0)) && less(pos_100190, Value(G.WIDE11_4556), 3))))});
}
// mix10 139068
Value w16857(const Call& c) { (void)c;     Value a2_100224 = c[0]; Value b_100225 = c[1]; Value f3_100226 = c[2]; 
return add(a2_100224, Value(((num(b_100225) - num(a2_100224)) * num(f3_100226))));
}
// clear 139195
Value w16868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236942 = get(self, NM(857), SITE(148010)); ({ const Value t236943[] = {Value(0.0)}; invoke(t236942, NM(204), SITE(148011), t236943, uint32_t(1)); }); });
(void)({ const Value t236944 = get(self, NM(1204), SITE(148012)); ({ const Value t236945[] = {Value(0.0)}; invoke(t236944, NM(204), SITE(148013), t236945, uint32_t(1)); }); });
(void)({ const Value t236946 = get(self, NM(365), SITE(148014)); ({ const Value t236947[] = {Value(0.0)}; invoke(t236946, NM(204), SITE(148015), t236947, uint32_t(1)); }); });
(void)({ const double t236950 = ({ const double t236949 = ({ const double t236948 = 0.0; set(self, NM(3459), Value(t236948), SITE(148016)); t236948; }); set(self, NM(3460), Value(t236949), SITE(148017)); t236949; }); set(self, NM(2790), Value(t236950), SITE(148018)); t236950; });
(void)({ const Value t236951 = get(self, NM(808), SITE(148019)); ({ const Value t236952[] = {Value(0.0)}; invoke(t236951, NM(204), SITE(148020), t236952, uint32_t(1)); }); });
return undefined;
}
// levelOf 140918
Value w16919(const Call& c) { (void)c;     Value sc_100469 = c[0]; Value X_100470 = c[1]; 
const Value t237517 = listOf(({ const Value t237515 = get(sc_100469, NM(4), SITE(148378)); ({ const Value t237516[] = {X_100470}; invoke(t237515, NM(658), SITE(148379), t237516, uint32_t(1)); }); })); Value a2_100471 = element(t237517, 0.0); Value b_100472 = element(t237517, 1.0); Value R6_100473 = get(get(sc_100469, NM(104), SITE(148380)), NM(619), SITE(148381));
return ({ Value t237528 = ({ const Value t237525 = ({ const Value t237524 = ({ Value t237519; t237519 = ({ const Value t237520 = get(element(R6_100473, a2_100471), NM(676), SITE(148382)); if (t237520.none()) goto L237518; get(t237520, NM(677), SITE(148383)); }); L237518: t237519; }); truthy(t237524) ? t237524 : ({ Value t237522; t237522 = ({ const Value t237523 = get(element(R6_100473, b_100472), NM(676), SITE(148384)); if (t237523.none()) goto L237521; get(t237523, NM(677), SITE(148385)); }); L237521: t237522; }); }); truthy(t237525) ? t237525 : Value(0.0); }); add(t237528, Value(Jmax(0.0, (num(({ const Value t237526 = get(sc_100469, NM(4), SITE(148386)); ({ const Value t237527[] = {X_100470}; invoke(t237526, NM(42), SITE(148387), t237527, uint32_t(1)); }); })) - 5.5)))); });
}
// r4 142606
Value f17182(double e2_101875, Value sd_101842, Box* i_101848, Box* k_101849, Value t_101847) { Globals& G = *now_; 
return ({ const Value t240402[] = {sd_101842, Value((1220.0 + e2_101875)), ({ double t240403 = (num(i_101848->v) * 64.0); add(Value(t240403), k_101849->v); }), Value(double(i32(num(get(t_101847, NM(103), SITE(150820)))) | i32(0.0)))}; call(G.hash_268, undefined, t240402, uint32_t(4)); });
}
// function 142898
Value w17226(const Call& c) { (void)c;   const Value face7_102126 = c.fn->held_()[0]; const Value st6_102077 = c.fn->held_()[1];  Value K2_102130 = c[0]; 
(void)({ const Value t241237 = ({ const Value t241236 = ({ const Value t241235 = ({ Value t241233; t241233 = ({ const Value t241234 = face7_102126; if (t241234.none()) goto L241232; get(t241234, NM(451), SITE(151786)); }); L241232: t241233; }); truthy(t241235) ? t241235 : get(get(get(st6_102077, NM(4), SITE(151787)), NM(104), SITE(151788)), NM(1491), SITE(151789)); }); truthy(t241236) ? t241236 : get(K2_102130, NM(1491), SITE(151790)); }); ({ const Value t241238[] = {({ Obj* t241239 = object(2); copyInto(t241239, K2_102130); t241239->put(NM(634), Value(true)); Value{t241239}; })}; call(t241237, undefined, t241238, uint32_t(1)); }); });
return undefined;
}
// _ 143937
Value w17327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102831 = c[0]; Value col_102832 = c[1]; Value a2_102833 = c[2]; 
(void)({ Value t242714 = get(self, NM(186), SITE(153355)); ({ const Value t242713 = ({ const Value t242711 = self; ({ const Value t242712[] = {col_102832, a2_102833}; invoke(t242711, NM(479), SITE(153354), t242712, uint32_t(2)); }); }); set(t242714, NM(27), t242713, SITE(153356)); t242713; }); });
(void)({ const Value t242715 = get(self, NM(186), SITE(153357)); ({ const Value t242716[] = {p_102831}; invoke(t242715, NM(204), SITE(153358), t242716, uint32_t(1)); }); });
return undefined;
}
// wheel 144067
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102927 = c[0]; Value r4_102928 = c[1]; Value w_102929 = c[2]; 
double a2_102930 = (num(x_102927) - (num(w_102929) / 2.0)); Value b_102931 = add(x_102927, Value((num(w_102929) / 2.0))); double q2_102932 = Jmin(4.0, (num(w_102929) * 0.16)); Value d_102933 = glue({TX(89), Value(a2_102930), TX(1), Value(q2_102932), TX(90), Value(a2_102930), TX(484), Value((a2_102930 + q2_102932)), TX(6916), Value((num(b_102931) - q2_102932)), TX(6904), b_102931, TX(484), b_102931, TX(1), Value(q2_102932), TX(69), b_102931, TX(1), Value(((2.0 * num(r4_102928)) - q2_102932)), TX(90), b_102931, TX(1), Value((2.0 * num(r4_102928))), TX(67), Value((num(b_102931) - q2_102932)), TX(1), Value((2.0 * num(r4_102928))), TX(69), Value((a2_102930 + q2_102932)), TX(1), Value((2.0 * num(r4_102928))), TX(90), Value(a2_102930), TX(1), Value((2.0 * num(r4_102928))), TX(67), Value(a2_102930), TX(1), Value(((2.0 * num(r4_102928)) - q2_102932)), TX(91)});
(void)({ const Value t242918 = self; ({ const Value t242919[] = {d_102933, TX(154)}; invoke(t242918, NM(129), SITE(153510), t242919, uint32_t(2)); }); });
{ double i_102934 = 1.0;
for (; (i_102934 < 5.0); (i_102934 = (i_102934 + 1.0))) {
(void)({ const Value t242921 = self; ({ const Value t242922[] = {glue({TX(89), ({ const Value t242923[] = {Value(a2_102930), b_102931, Value((i_102934 / 5.0))}; call(G.mix11_4750, undefined, t242923, uint32_t(3)); }), TX(13927), ({ const Value t242924[] = {Value(a2_102930), b_102931, Value((i_102934 / 5.0))}; call(G.mix11_4750, undefined, t242924, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102928)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242921, NM(128), SITE(153511), t242922, uint32_t(4)); }); });
} }
return undefined;
}
// box 145425
Value w17396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_103083 = c[0]; Value x12_103084 = c[1]; Value y02_103085 = c[2]; Value y12_103086 = c[3]; Value z0_103087 = c[4]; Value z1_103088 = c[5]; Value col_103089 = c[6]; 

(void)({ const Value t243145 = self; ({ const Value t243146[] = {listed({f17397(z0_103087, x02_103083, y02_103085, x12_103084, y12_103086), f17397(z1_103088, x02_103083, y02_103085, x12_103084, y12_103086)}), col_103089}; invoke(t243145, NM(3567), SITE(153620), t243146, uint32_t(2)); }); });
return undefined;
}
// function 145432
Value w17399(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103092 = c.fn->held_()[0]; Box* u_103099 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_103093 = c.fn->held_()[2]; const Value n3_103095 = c.fn->held_()[3];  Value p_103101 = c[0]; Value i_103102 = c[1]; 
Value d_103103 = ({ const Value t243183[] = {({ const Value t243184[] = {element(l_103092, ({ double t243185 = (num(lengthOf(l_103092, SITE(153658))) - 1.0); Jmin(t243185, num(add(i_103102, Value(1.0)))); })), element(l_103092, Jmax(0.0, (num(i_103102) - 1.0)))}; call(G.sub2_4769, undefined, t243184, uint32_t(2)); })}; call(G.unit3_4772, undefined, t243183, uint32_t(1)); });
(void)(u_103099->v = ({ const Value t243186[] = {(truthy(u_103099->v) ? ({ const Value t243187[] = {u_103099->v, ({ const Value t243188 = d_103103; ({ const Value t243189[] = {Value(function(w17400, "", 1, {Value(reinterpret_cast<uint64_t>(u_103099), 0), d_103103}, 2))}; invoke(t243188, NM(16), SITE(153659), t243189, uint32_t(1)); }); })}; call(G.sub2_4769, undefined, t243187, uint32_t(2)); }) : ((std::fabs(num(element(d_103103, 1.0))) < 0.8) ? ({ const Value t243190[] = {d_103103, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4771, undefined, t243190, uint32_t(2)); }) : ({ const Value t243191[] = {d_103103, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4771, undefined, t243191, uint32_t(2)); })))}; call(G.unit3_4772, undefined, t243186, uint32_t(1)); }));
Value w_103104 = ({ const Value t243192[] = {d_103103, u_103099->v}; call(G.cross5_4771, undefined, t243192, uint32_t(2)); }); Value q2_103105 = (truthy(({ const Value t243193 = global(NM(122), SITE(153660)); ({ const Value t243194[] = {r4_103093}; invoke(t243193, NM(773), SITE(153661), t243194, uint32_t(1)); }); })) ? element(r4_103093, i_103102) : r4_103093);
return made(SHAPE(2366), {p_103101, d_103103, q2_103105, ({ const Value t243195 = global(NM(122), SITE(153662)); ({ const Value t243196[] = {made(SHAPE(6), {n3_103095}), Value(function(w17401, "", 2, {n3_103095, Value(reinterpret_cast<uint64_t>(u_103099), 0), w_103104}, 2))}; invoke(t243195, NM(123), SITE(153663), t243196, uint32_t(2)); }); })});
}
// constructor 145693
Value w17445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_103283 = c[0]; Value say6_103284 = c[1]; 
(void)({ const Value t243435 = ({ const Value t243434[] = {say6_103284}; construct(G.Pen4_4787, t243434, uint32_t(1)); }); set(self, NM(537), t243435, SITE(153790)); t243435; });
(void)({ const Value t243436 = say6_103284; set(self, NM(1182), t243436, SITE(153791)); t243436; });
Value land2_103285 = ({ const Value t243442 = ({ Value t243438; t243438 = ({ const Value t243439 = get(set8_103283, NM(515), SITE(153792)); if (t243439.none()) goto L243437; get(t243439, NM(104), SITE(153793)); }); L243437: t243438; }); truthy(t243442) ? t243442 : ({ const Value t243440 = G.LANDS2_4151; ({ const Value t243441[] = {Value(function(w17446, "", 1, {set8_103283}, 2))}; invoke(t243440, NM(208), SITE(153794), t243441, uint32_t(1)); }); }); });
(void)({ const Value t243445 = ({ const Value t243444 = get(set8_103283, NM(515), SITE(153795)); truthy(t243444) ? t243444 : ({ Value t243443 = get(set8_103283, NM(516), SITE(153796)); f622(t243443, made(SHAPE(2373), {land2_103285, get(set8_103283, NM(502), SITE(153797)), get(set8_103283, NM(652), SITE(153798)), get(set8_103283, NM(654), SITE(153799))})); }); }); set(self, NM(4), t243445, SITE(153800)); t243445; });
if (truthy(get(set8_103283, NM(1933), SITE(153801)))) {
(void)({ Value t243447 = get(self, NM(4), SITE(153803)); ({ const Value t243446 = get(set8_103283, NM(1933), SITE(153802)); set(t243447, NM(1933), t243446, SITE(153804)); t243446; }); });
}
if (truthy(get(set8_103283, NM(3388), SITE(153805)))) {
(void)({ Value t243449 = get(self, NM(4), SITE(153807)); ({ const Value t243448 = get(set8_103283, NM(3388), SITE(153806)); set(t243449, NM(3388), t243448, SITE(153808)); t243448; }); });
}
if (truthy(({ const Value t243450 = get(set8_103283, NM(457), SITE(153809)); !truthy(t243450) ? t243450 : Value(!truthy(get(set8_103283, NM(515), SITE(153810)))); }))) {
(void)({ const Value t243452 = ({ Value t243451 = get(self, NM(4), SITE(153811)); f4820(t243451, get(set8_103283, NM(457), SITE(153812))); }); set(self, NM(4), t243452, SITE(153813)); t243452; });
}
if (!truthy(get(set8_103283, NM(515), SITE(153814)))) {
(void)({ const Value t243453 = self; ({ const Value t243454[] = {set8_103283}; invoke(t243453, NM(732), SITE(153815), t243454, uint32_t(1)); }); });
}
(void)({ const Value t243456 = ({ const Value t243455[] = {get(self, NM(4), SITE(153816))}; construct(G.Track_4165, t243455, uint32_t(1)); }); set(self, NM(1565), t243456, SITE(153817)); t243456; });
(void)({ const double t243457 = 0.0; set(self, NM(1974), Value(t243457), SITE(153818)); t243457; });
(void)({ const Value t243459 = ({ const Value t243458[] = {get(self, NM(537), SITE(153819)), get(self, NM(4), SITE(153820))}; construct(G.SkyPaint_4742, t243458, uint32_t(2)); }); set(self, NM(544), t243459, SITE(153821)); t243459; });
if (!truthy(get(set8_103283, NM(544), SITE(153822)))) {
{
(void)({ const Value t243461 = ({ const Value t243460[] = {get(self, NM(537), SITE(153823)), get(self, NM(4), SITE(153824))}; construct(G.Stamps_4181, t243460, uint32_t(2)); }); set(self, NM(3570), t243461, SITE(153825)); t243461; });
(void)({ const Value t243462[] = {TX(13937), get(get(get(self, NM(3570), SITE(153826)), NM(2866), SITE(153827)), NM(80), SITE(153828))}; call(say6_103284, undefined, t243462, uint32_t(2)); });
}
}
(void)({ const Value t243463 = null; set(self, NM(2217), t243463, SITE(153829)); t243463; });
(void)({ const Value t243464 = null; set(self, NM(1313), t243464, SITE(153830)); t243464; });
(void)({ const Value t243465 = construct(global(NM(653), SITE(153831)), nullptr, uint32_t(0)); set(self, NM(2251), t243465, SITE(153832)); t243465; });
(void)({ const double t243466 = 0.0; set(self, NM(126), Value(t243466), SITE(153833)); t243466; });
return self;
}
// function 145868
Value w17463(const Call& c) { (void)c;   const Value n3_103338 = c.fn->held_()[0]; Box* on14_103341 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_103340 = c.fn->held_()[2]; const Value q2_103339 = c.fn->held_()[3];  Value e_103342 = c[0]; 
for (Walk t243665(get(e_103342, NM(235), SITE(154112))); t243665.next();) { Value m3_103343 = t243665.now();
{
if (equal(element(m3_103343, 0.0), TX(265))) {
(void)(on14_103341->v = Value(equal(element(m3_103343, 1.0), n3_103338)));
} else {
if (truthy(on14_103341->v)) {
{
if (truthy(up6_103340)) {
(void)({ const bool t243666 = true; set(m3_103343, NM(145), Value(t243666), SITE(154113)); t243666; });
}
(void)({ const Value t243667 = q2_103339; ({ const Value t243668[] = {m3_103343}; invoke(t243667, NM(2), SITE(154114), t243668, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// A_2 146427
Value w17523(const Call& c) { (void)c;     Value K2_103554 = c[0]; Value X_103555 = c[1]; 
return ({ const Value t244356 = get(K2_103554, NM(515), SITE(154772)); ({ const Value t244357[] = {X_103555}; invoke(t244356, NM(42), SITE(154773), t244357, uint32_t(1)); }); });
}
// n3 148039
double f17630(double q2_104294, Value time_104270) { 
return ({ double t246202 = (std::sin((num(time_104270) * q2_104294)) * 0.6); (t246202 + (std::sin((((num(time_104270) * q2_104294) * 1.73) + 1.1)) * 0.4)); });
}
// beam 148184
Value w17647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104390 = c[0]; Value A3_104391 = c[1]; Value K2_104392 = c[2]; Value L5_104393 = c[3]; 
return (truthy(({ const Value t246533 = ({ const Value t246532[] = {o_104390}; call(G.unlit_4908, undefined, t246532, uint32_t(1)); }); truthy(t246533) ? t246533 : Value((less(get(o_104390, NM(174), SITE(156604)), Value(2.0), 1) && !truthy(get(o_104390, NM(1144), SITE(156605))))); })) ? Value(0.0) : ({ const Value t246530[] = {L5_104393, ({ const Value t246531[] = {get(get(A3_104391, NM(4), SITE(156600)), NM(516), SITE(156601)), Value(991.0), Value(double(i32(num(get(o_104390, NM(80), SITE(156602)))) | i32(0.0)))}; call(G.hash_268, undefined, t246531, uint32_t(3)); }), get(K2_104392, NM(1328), SITE(156603))}; call(G.driver2_2616, undefined, t246530, uint32_t(3)); }));
}
// function 149440
Value w17758(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104885 = c.fn->held_()[0]; const Value st6_104844 = c.fn->held_()[1]; const Value s2_104848 = c.fn->held_()[2];   
return ({ const Value t248371 = get(self, NM(579), SITE(158224)); ({ const Value t248372[] = {self, K2_104885, st6_104844, s2_104848}; invoke(t248371, NM(451), SITE(158225), t248372, uint32_t(4)); }); });
}
// lights 149675
Value w17782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105123 = c[0]; Value K2_105124 = c[1]; Value L5_105125 = c[2]; Value s2_105126 = c[3]; Value time_105127 = c[4]; 
Value red_105128 = ({ const Value t248709[] = {get(L5_105125, NM(65), SITE(158561)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248709, uint32_t(3)); });
if (less(red_105128, Value(0.02), 1)) {
{
for (Walk t248710(near14_105123); t248710.next();) { Value q2_105133 = t248710.now();
if (({ Value t248711 = get(q2_105133, NM(103), SITE(158562)); less(t248711, add(s2_105126, Value(1700.0)), 0); })) {
{
for (Walk t248712(get(q2_105133, NM(637), SITE(158563))); t248712.next();) { Value i_105134 = t248712.now();
if (truthy(({ Value t248714; t248714 = ({ const Value t248715 = i_105134; if (t248715.none()) goto L248713; get(t248715, NM(1888), SITE(158564)); }); L248713: t248714; }))) {
for (Walk t248716(get(i_105134, NM(1888), SITE(158565))); t248716.next();) { Value p_105135 = t248716.now();
{
Value x_105136 = ({ Value t248717 = get(q2_105133, NM(7), SITE(158566)); add(t248717, element(p_105135, 0.0)); }); Value y_105137 = ({ Value t248718 = get(q2_105133, NM(8), SITE(158567)); add(t248718, element(p_105135, 1.0)); }); Value z_105138 = ({ Value t248719 = get(q2_105133, NM(522), SITE(158568)); add(t248719, element(p_105135, 2.0)); }); double d_105139 = ({ double t248720 = (num(x_105136) - num(element(get(self, NM(287), SITE(158569)), 0.0))); Jhypot(t248720, (num(z_105138) - num(element(get(self, NM(287), SITE(158570)), 2.0)))); });
(void)({ const Value t248721 = self; ({ const Value t248722[] = {listed({x_105136, y_105137, z_105138}), Value((1.8 + (d_105139 * 0.0075))), G.BEACON_4961, Value(({ double t248725 = (num(red_105128) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t248723 = (num(time_105127) * 1.6); add(Value(t248723), get(i_105134, NM(481), SITE(158571))); }))), 2.0)))); (t248725 * (1.0 - num(({ const Value t248724[] = {Value(d_105139), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t248724, uint32_t(3)); })))); }))}; invoke(t248721, NM(1054), SITE(158572), t248722, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_105129 = get(L5_105125, NM(65), SITE(158573)); Value T6_105130 = get(self, NM(1565), SITE(158574)); Value h__105131 = get(get(self, NM(1204), SITE(158575)), NM(504), SITE(158576)); double moths_105132 = ((((((!truthy(get(self, NM(548), SITE(158581))) && less(dark5_105129, Value(0.5), 1)) && !truthy(get(h__105131, NM(695), SITE(158582)))) && !truthy(get(h__105131, NM(491), SITE(158583)))) && less(({ const Value t248734 = get(h__105131, NM(542), SITE(158584)); truthy(t248734) ? t248734 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1204), SITE(158585)), NM(559), SITE(158586)), Value(0.1), 0)) ? ({ Value t248733 = ({ const Value t248726[] = {({ const Value t248727 = get(h__105131, NM(608), SITE(158577)); !t248727.none() ? t248727 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t248726, uint32_t(3)); }); (num(t248733) * (1.0 - num(({ const Value t248728[] = {({ const Value t248732 = ({ Value t248730; t248730 = ({ const Value t248731 = get(get(self, NM(4), SITE(158578)), NM(668), SITE(158579)); if (t248731.none()) goto L248729; get(t248731, NM(1394), SITE(158580)); }); L248729: t248730; }); !t248732.none() ? t248732 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t248728, uint32_t(3)); })))); }) : 0.0);
for (Walk t248735(near14_105123); t248735.next();) { Value q2_105140 = t248735.now();
{
Value O2_105141 = listed({get(q2_105140, NM(7), SITE(158587)), get(q2_105140, NM(8), SITE(158588)), get(q2_105140, NM(522), SITE(158589))});
Value Q0_105143 = null;
for (Walk t248736(get(q2_105140, NM(197), SITE(158590))); t248736.next();) { Value l_105145 = t248736.now();
{
Value on14_105146 = (truthy(get(l_105145, NM(1833), SITE(158591))) ? Value(1.0) : ({ const Value t248737[] = {dark5_105129, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248737, uint32_t(3)); }));
if (less(on14_105146, Value(0.02), 0)) {
continue;
}
(void)({ const Value t248738 = self; ({ const Value t248739[] = {f17783(get(l_105145, NM(124), SITE(158592)), O2_105141), get(l_105145, NM(61), SITE(158593)), get(l_105145, NM(186), SITE(158594)), Value((num(get(l_105145, NM(60), SITE(158595))) * num(on14_105146)))}; invoke(t248738, NM(498), SITE(158596), t248739, uint32_t(4)); }); });
if (truthy(get(self, NM(1052), SITE(158597)))) {
(void)({ const Value t248740 = self; ({ const Value t248741[] = {f17783(get(l_105145, NM(124), SITE(158598)), O2_105141), Value(Jmin(0.34, (num(get(l_105145, NM(61), SITE(158599))) * 0.3))), get(l_105145, NM(186), SITE(158600)), Value(((num(get(l_105145, NM(60), SITE(158601))) * num(on14_105146)) * 0.75)), get(self, NM(1052), SITE(158602))}; invoke(t248740, NM(1588), SITE(158603), t248741, uint32_t(5)); }); });
}
if (truthy(({ const Value t248742 = get(l_105145, NM(769), SITE(158604)); !truthy(t248742) ? t248742 : Value((moths_105132 > 0.1)); }))) {
(void)({ const Value t248743 = self; ({ const Value t248744[] = {f17783(get(l_105145, NM(124), SITE(158605)), O2_105141), Value(moths_105132), time_105127, get(l_105145, NM(186), SITE(158606)), on14_105146}; invoke(t248743, NM(3685), SITE(158607), t248744, uint32_t(5)); }); });
}
if (truthy(({ const Value t248746 = get(l_105145, NM(769), SITE(158608)); !truthy(t248746) ? t248746 : Value(!truthy(({ const Value t248745 = get(l_105145, NM(1819), SITE(158609)); !truthy(t248745) ? t248745 : Value(less(get(l_105145, NM(66), SITE(158610)), Value(0.98), 1)); }))); }))) {
{
Value S44_105147 = ({ Value t248747 = Q0_105143; if (!truthy(t248747)) { t248747 = ({ const Value t248748 = T6_105130; ({ const Value t248749[] = {get(q2_105140, NM(103), SITE(158611)), Value(object())}; invoke(t248748, NM(81), SITE(158612), t248749, uint32_t(2)); }); }); Q0_105143 = t248747; } t248747; }); Value sl_105148 = ({ const Value t248751 = l_105145; Value t248750 = get(t248751, NM(245), SITE(158613)); if (!truthy(t248750)) { t248750 = ({ const Value t248752 = Value(function(w17784, "", 0, {l_105145, S44_105147, T6_105130, q2_105140}, 2)); call(t248752, undefined, nullptr, uint32_t(0)); }); set(t248751, NM(245), t248750, SITE(158614)); } t248750; }); Value y_105149 = f17783(get(l_105145, NM(769), SITE(158615)), O2_105141);
(void)({ const Value t248753 = y_105149; const Value t248754 = Value(1.0); const Value t248755 = element(t248753, t248754); const Value t248756 = add(t248755, Value(0.05)); put(t248753, t248754, t248756); t248756; });
(void)({ const Value t248757 = self; ({ const Value t248758[] = {y_105149, Value((truthy(get(l_105145, NM(3429), SITE(158616))) ? 4.6 : 9.0)), get(l_105145, NM(186), SITE(158617)), Value(({ double t248760 = (num(({ const Value t248759 = get(l_105145, NM(3429), SITE(158618)); !t248759.none() ? t248759 : Value(0.34); })) * num(on14_105146)); (t248760 * (truthy(get(l_105145, NM(1819), SITE(158620))) ? (1.0 - num(get(l_105145, NM(66), SITE(158619)))) : 1.0)); })), sl_105148}; invoke(t248757, NM(1054), SITE(158621), t248758, uint32_t(5)); }); });
if (truthy(get(l_105145, NM(228), SITE(158622)))) {
(void)({ const Value t248761 = self; ({ const Value t248762[] = {f17783(get(l_105145, NM(124), SITE(158623)), O2_105141), y_105149, get(l_105145, NM(186), SITE(158624)), on14_105146}; invoke(t248761, NM(216), SITE(158625), t248762, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t248763(get(q2_105140, NM(1098), SITE(158626))); t248763.next();) { Value p_105153 = t248763.now();
if ((less(get(K2_105124, NM(1436), SITE(158627)), Value(0.1), 1) && less(dark5_105129, Value(0.2), 1))) {
{
Value e_105154 = f17783(get(p_105153, NM(124), SITE(158628)), O2_105141); double d_105155 = ({ double t248766 = ({ Value t248764 = element(e_105154, 0.0); (num(t248764) - num(element(get(self, NM(287), SITE(158629)), 0.0))); }); Jhypot(t248766, ({ Value t248765 = element(e_105154, 2.0); (num(t248765) - num(element(get(self, NM(287), SITE(158630)), 2.0))); })); });
if (((d_105155 > 8.0) && (d_105155 < 260.0))) {
{
double a2_105156 = ({ double t248769 = ({ double t248767 = (0.9 * num(dark5_105129)); (t248767 * num(get(K2_105124, NM(1436), SITE(158631)))); }); (t248769 * (1.0 - num(({ const Value t248768[] = {Value(d_105155), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t248768, uint32_t(3)); })))); });
(void)({ const Value t248770 = self; ({ const Value t248771[] = {e_105154, add(({ const Value t248772 = get(p_105153, NM(61), SITE(158632)); truthy(t248772) ? t248772 : Value(0.16); }), Value((d_105155 * 0.0028))), ({ const Value t248773 = get(p_105153, NM(186), SITE(158633)); truthy(t248773) ? t248773 : G.CLEAR5_4960; }), Value(a2_105156)}; invoke(t248770, NM(1054), SITE(158634), t248771, uint32_t(4)); }); });
if (truthy(get(self, NM(1052), SITE(158635)))) {
(void)({ const Value t248774 = self; ({ const Value t248775[] = {e_105154, Value((0.05 + (d_105155 * 0.0008))), ({ const Value t248776 = get(p_105153, NM(186), SITE(158636)); truthy(t248776) ? t248776 : G.CLEAR5_4960; }), Value((a2_105156 * 0.6)), get(self, NM(1052), SITE(158637))}; invoke(t248774, NM(1588), SITE(158638), t248775, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t248777(({ const Value t248778 = get(q2_105140, NM(3515), SITE(158639)); truthy(t248778) ? t248778 : Value(array()); })); t248777.next();) { Value m3_105157 = t248777.now();
{
Value n3_105158 = ({ const Value t248784 = ({ Value t248780; t248780 = ({ const Value t248781 = get(self, NM(4), SITE(158640)); const Value t248782 = get(t248781, NM(1781), SITE(158641)); if (t248782.none()) goto L248779; ({ const Value t248783[] = {get(m3_105157, NM(103), SITE(158642))}; call(t248782, t248781, t248783, uint32_t(1)); }); }); L248779: t248780; }); !t248784.none() ? t248784 : Value(0.0); });
(void)({ const Value t248785 = self; ({ const Value t248786[] = {f17783(element(get(m3_105157, NM(124), SITE(158643)), n3_105158), O2_105141), Value(0.55), ({ Value t248787 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t248787, (equal(n3_105158, Value(2.0)) ? 0.0 : (equal(n3_105158, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t248785, NM(498), SITE(158644), t248786, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_105126; undefined; });
(void)({ time_105127; undefined; });
return undefined;
}
// clamp16 150070
Value w17816(const Call& c) { (void)c;     Value x_105474 = c[0]; Value t249405 = c[1]; if (t249405.undef()) t249405 = Value(0.0); Value a2_105475 = t249405; Value t249406 = c[2]; if (t249406.undef()) t249406 = Value(1.0); Value b_105476 = t249406; 
return (less(x_105474, a2_105475, 0) ? a2_105475 : (less(x_105474, b_105476, 1) ? b_105476 : x_105474));
}
// function 151543
Value w17936(const Call& c) { (void)c;     Value p_106242 = c[0]; 
return element(p_106242, 0.0);
}
// pose3 151621
Value w17940(const Call& c) { Globals& G = *now_; (void)c;     Value o_106254 = c[0]; Value hip_106255 = c[1]; Value lean6_106256 = c[2]; Value nod_106257 = c[3]; Value l_106258 = c[4]; Value r4_106259 = c[5]; 
(void)({ const Value t251086 = hip_106255; put(o_106254, Value(0.0), t251086); t251086; });
(void)({ const double t251087 = (num(lean6_106256) * G.D6_5023); put(o_106254, Value(1.0), Value(t251087)); t251087; });
(void)({ const double t251088 = (num(nod_106257) * G.D6_5023); put(o_106254, Value(2.0), Value(t251088)); t251088; });
(void)({ const double t251089 = 0.0; put(o_106254, Value(3.0), Value(t251089)); t251089; });
(void)({ const double t251090 = G.AN_5042; put(o_106254, Value(4.0), Value(t251090)); t251090; });
(void)({ const double t251091 = 0.0; put(o_106254, Value(5.0), Value(t251091)); t251091; });
(void)({ const double t251092 = 0.0; put(o_106254, Value(6.0), Value(t251092)); t251092; });
(void)({ const double t251093 = G.AN_5042; put(o_106254, Value(7.0), Value(t251093)); t251093; });
(void)({ const double t251094 = 0.0; put(o_106254, Value(8.0), Value(t251094)); t251094; });
(void)({ const Value t251095[] = {o_106254, Value(0.0), l_106258}; call(G.hand_5063, undefined, t251095, uint32_t(3)); });
(void)({ const Value t251096[] = {o_106254, Value(1.0), r4_106259}; call(G.hand_5063, undefined, t251096, uint32_t(3)); });
return undefined;
}
// phone 151701
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value o_106296 = c[0]; Value u_106297 = c[1]; 
return ({ const Value t251190[] = {o_106296, Value(G.STAND2_5046), Value((1.0 + (std::sin((num(u_106297) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_106297), 3.4) > 2.0) ? TX(3021) : TX(1212)), TX(12014)}; call(G.pose3_5062, undefined, t251190, uint32_t(6)); });
}
// suit 152622
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t252038 = object(2); copyInto(t252038, get(G.LOOKS5_5066, NM(362), SITE(161321))); copyInto(t252038, ({ const Value t252039[] = {get(self, NM(532), SITE(161322)), ({ const Value t252044 = get(self, NM(1757), SITE(161323)); truthy(t252044) ? t252044 : ({ Value t252041; t252041 = ({ const Value t252043 = ({ const Value t252042[] = {get(self, NM(425), SITE(161324))}; call(G.worn_383, undefined, t252042, uint32_t(1)); }); if (t252043.none()) goto L252040; get(t252043, NM(186), SITE(161325)); }); L252040: t252041; }); })}; call(G.dress_726, undefined, t252039, uint32_t(2)); })); Value{t252038}; });
}
// X 155005
double f18175(double v_107828, Value box11_107821, Value m3_107824, Value k_107823) { 
return ({ double t255712 = (num(get(box11_107821, NM(4), SITE(164520))) / 2.0); (t255712 + ((v_107828 - num(m3_107824)) * num(k_107823))); });
}
// overlook 155311
Value w18215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_107997 = c[0]; Value t_107998 = c[1]; Value dt_107999 = c[2]; Value w_108000 = c[3]; Value k0_108001 = c[4]; 
Value c2_108002 = (truthy(({ Value t256276; t256276 = ({ const Value t256277 = get(self, NM(3864), SITE(165110)); if (t256277.none()) goto L256275; get(t256277, NM(504), SITE(165111)); }); L256275: t256276; })) ? get(get(self, NM(3864), SITE(165108)), NM(234), SITE(165109)) : null); double to2_108003 = (truthy(({ const Value t256283 = ({ const Value t256281 = ({ Value t256279; t256279 = ({ const Value t256280 = c2_108002; if (t256280.none()) goto L256278; get(t256280, NM(2205), SITE(165112)); }); L256278: t256279; }); !truthy(t256281) ? t256281 : Value(!less(get(t_107998, NM(1913), SITE(165113)), Value(0.0), 1)); }); !truthy(t256283) ? t256283 : Value(less(({ const Value t256282 = get(t_107998, NM(1912), SITE(165114)); truthy(t256282) ? t256282 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_108004 = ({ const Value t256284 = get(self, NM(3835), SITE(165115)); truthy(t256284) ? t256284 : Value(0.0); }); double u_108005 = ({ const double t256285 = (less(Value(to2_108003), o_108004, 1) ? Jmin(1.0, num(add(o_108004, Value((num(dt_107999) * 0.9))))) : Jmax(0.0, (num(o_108004) - (num(dt_107999) * 0.9)))); set(self, NM(3835), Value(t256285), SITE(165116)); t256285; });
if (((u_108005 <= 0.0) || !truthy(({ Value t256287; t256287 = ({ const Value t256288 = c2_108002; if (t256288.none()) goto L256286; get(t256288, NM(81), SITE(165117)); }); L256286: t256287; })))) {
return cam_107997;
}
double e_108006 = ((u_108005 * u_108005) * (3.0 - (2.0 * u_108005)));
return ({ Obj* t256289 = object(4); copyInto(t256289, cam_107997); t256289->put(NM(81), f18216(get(cam_107997, NM(81), SITE(165118)), Value(0.28), e_108006)); t256289->put(NM(3753), ({ Value t256291 = get(cam_107997, NM(3753), SITE(165119)); f18216(t256291, ({ const Value t256290 = get(t_107998, NM(1912), SITE(165120)); truthy(t256290) ? t256290 : Value(0.0); }), e_108006); })); t256289->put(NM(1461), ({ Value t256293 = get(cam_107997, NM(1461), SITE(165121)); f18216(t256293, Value(Jmax(0.6, Jmin(1.1, (({ double t256292 = (0.4 * num(w_108000)); (t256292 / num(get(c2_108002, NM(81), SITE(165122)))); }) / num(k0_108001))))), e_108006); })); Value{t256289}; });
}
// use 156040
Value w18279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108322 = c[0]; 
if (!truthy(({ const Value t257475 = get(G.D8_5157, NM(100), SITE(166298)); ({ const Value t257476[] = {Value(function(w18280, "", 1, {id_108322}, 2))}; invoke(t257475, NM(73), SITE(166299), t257476, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t257477 = id_108322; set(G.D8_5157, NM(219), t257477, SITE(166300)); t257477; });
(void)({ Value t257480 = get(self, NM(219), SITE(166303)); ({ const Value t257479 = ({ const Value t257478 = global(NM(745), SITE(166301)); invoke(t257478, NM(219), SITE(166302), nullptr, uint32_t(0)); }); set(t257480, NM(81), t257479, SITE(166304)); t257479; }); });
return ({ const Value t257481 = self; invoke(t257481, NM(35), SITE(166305), nullptr, uint32_t(0)); });
}
// function 156730
Value w18365(const Call& c) { (void)c;     const Value t258194 = listOf(c[0]); Value k_108548 = element(t258194, 0.0); Value v_108549 = element(t258194, 1.0); 
return add(add(k_108548, TX(14277)), v_108549);
}
// r 157028
Value w18376(const Call& c) { (void)c;     Value v_108575 = c[0]; Value t258240 = c[1]; if (t258240.undef()) t258240 = Value(1.0); Value k_108576 = t258240; 
return Value(Jround((num(v_108575) * num(k_108576))));
}
// say 157062
Value w18382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108589 = c[0]; Value t258273 = c[1]; if (t258273.undef()) t258273 = Value(array()); Value l_108590 = t258273; 
if (truthy(get(self, NM(450), SITE(167096)))) {
(void)({ const Value t258274 = get(self, NM(153), SITE(167097)); ({ const Value t258275[] = {({ Arr* t258276 = array(3); t258276->push(kind3_108589); t258276->push(get(self, NM(80), SITE(167098))); spread(t258276, l_108590); Value{t258276}; })}; invoke(t258274, NM(2356), SITE(167099), t258275, uint32_t(1)); }); });
}
return undefined;
}
// fit 157572
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258771 = c[0]; if (t258771.undef()) t258771 = Value(object()); const Value t258772 = t258771; needObject(t258772); Value t258773 = get(t258772, NM(2011), SITE(167566)); if (t258773.undef()) t258773 = Value(1400.0); Value kg_108741 = t258773; Value t258774 = get(t258772, NM(736), SITE(167567)); if (t258774.undef()) t258774 = Value(false); Value two11_108742 = t258774; Value t258775 = get(t258772, NM(1146), SITE(167568)); if (t258775.undef()) t258775 = Value((-1.0)); Value car3_108743 = t258775; Value t258776 = get(t258772, NM(85), SITE(167569)); if (t258776.undef()) t258776 = Value(0.0); Value len3_108744 = t258776; 
double m3_108745 = std::sqrt((num(kg_108741) / 1400.0));
(void)({ const Value t258778 = ({ const Value t258777[] = {made(SHAPE(2539), {kg_108741, two11_108742, car3_108743, len3_108744})}; call(G.fitting_5247, undefined, t258777, uint32_t(1)); }); set(self, NM(1204), t258778, SITE(167570)); t258778; });
(void)({ const Value t258779 = kg_108741; set(self, NM(2011), t258779, SITE(167571)); t258779; });
(void)({ const Value t258780 = two11_108742; set(self, NM(736), t258780, SITE(167572)); t258780; });
(void)({ const double t258781 = (0.05 + (0.05 * m3_108745)); set(self, NM(2078), Value(t258781), SITE(167573)); t258781; });
(void)({ const double t258782 = (4.0 * num(get(self, NM(2078), SITE(167574)))); set(self, NM(1247), Value(t258782), SITE(167575)); t258782; });
(void)({ const double t258783 = (0.05 + (0.035 * m3_108745)); set(self, NM(1520), Value(t258783), SITE(167576)); t258783; });
return undefined;
}
// hear 158554
Value w18497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109200 = get(get(self, NM(472), SITE(168695)), NM(1400), SITE(168696));
if (!truthy(n3_109200)) {
return undefined;
}
{ Value a2_109201 = ({ const Value t259996 = n3_109200; invoke(t259996, NM(2198), SITE(168698), nullptr, uint32_t(0)); }); double k_109202 = 0.0;
for (; truthy(({ const Value t259997 = a2_109201; !truthy(t259997) ? t259997 : Value((k_109202 < 300.0)); })); (void)(a2_109201 = (((k_109202 = (k_109202 + 1.0)) < 300.0) ? ({ const Value t259994 = n3_109200; invoke(t259994, NM(2198), SITE(168697), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_109203 = element(a2_109201, 0.0); Value l_109204 = ({ const Value t259998 = a2_109201; ({ const Value t259999[] = {Value(1.0)}; invoke(t259998, NM(74), SITE(168699), t259999, uint32_t(1)); }); });
if ((less(slot_109203, Value(0.0), 3) || ({ Value t260000 = element(l_109204, 0.0); less(t260000, get(G.SAY4_5216, NM(3959), SITE(168700)), 1); }))) {
{
(void)({ Value t260002; t260002 = ({ const Value t260003 = get(self, NM(2608), SITE(168701)); if (t260003.none()) goto L260001; ({ const Value t260004[] = {slot_109203, l_109204}; invoke(t260003, NM(2198), SITE(168702), t260004, uint32_t(2)); }); }); L260001: t260002; });
continue;
}
}
if (({ Value t260005 = element(l_109204, 0.0); equal(t260005, get(G.SAY4_5216, NM(3955), SITE(168703))); })) {
{
(void)({ const bool t260006 = equal(element(l_109204, 2.0), Value(1.0)); set(self, NM(1893), Value(t260006), SITE(168704)); t260006; });
(void)({ const Value t260007 = get(self, NM(60), SITE(168705)); invoke(t260007, NM(3956), SITE(168706), nullptr, uint32_t(0)); });
(void)({ const Value t260008 = self; invoke(t260008, NM(778), SITE(168707), nullptr, uint32_t(0)); });
Value H7_109205 = ({ const Value t260009 = get(self, NM(60), SITE(168708)); invoke(t260009, NM(2540), SITE(168709), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260014 = ({ const Value t260012 = ({ const Value t260010 = get(self, NM(1893), SITE(168710)); !truthy(t260010) ? t260010 : Value(!truthy(get(self, NM(1892), SITE(168711)))); }); !truthy(t260012) ? t260012 : Value(!equal(({ const Value t260011 = get(self, NM(60), SITE(168712)); invoke(t260011, NM(775), SITE(168713), nullptr, uint32_t(0)); }), TX(3027))); }); !truthy(t260014) ? t260014 : ({ const bool t260013 = !truthy(H7_109205); t260013 ? Value(t260013) : get(H7_109205, NM(555), SITE(168714)); }); }))) {
(void)({ const Value t260015 = get(self, NM(60), SITE(168715)); ({ const Value t260016[] = {(truthy(H7_109205) ? glue({get(get(self, NM(472), SITE(168716)), NM(424), SITE(168717)), TX(14287)}) : glue({get(get(self, NM(472), SITE(168718)), NM(424), SITE(168719)), TX(14288)})), TX(2), Value(4000.0)}; invoke(t260015, NM(1182), SITE(168720), t260016, uint32_t(3)); }); });
}
if (truthy(get(n3_109200, NM(3953), SITE(168721)))) {
(void)({ const Value t260017 = self; ({ const Value t260018[] = {n3_109200}; invoke(t260017, NM(99), SITE(168722), t260018, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_109200, NM(3953), SITE(168723))) && (({ Value t260019 = element(l_109204, 0.0); equal(t260019, get(G.SAY4_5216, NM(3958), SITE(168724))); }) || ({ Value t260020 = element(l_109204, 0.0); equal(t260020, get(G.SAY4_5216, NM(3959), SITE(168725))); })))) {
(void)({ const Value t260021 = self; ({ const Value t260022[] = {n3_109200, l_109204}; invoke(t260021, NM(304), SITE(168726), t260022, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// function 159293
Value w18567(const Call& c) { (void)c;     Value q2_109399 = c[0]; 
return Value(equal(get(q2_109399, NM(4027), SITE(169677)), Value(0.0)));
}
// function 159965
Value w18648(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109660 = c.fn->held_()[0]; const Value m3_109659 = c.fn->held_()[1];  Value buf2_109662 = c[0]; 
(void)({ const bool t261907 = false; set(b_109660, NM(1079), Value(t261907), SITE(170748)); t261907; });
if (truthy(({ const Value t261912 = ({ const Value t261910 = ({ const bool t261908 = !truthy(buf2_109662); t261908 ? Value(t261908) : get(b_109660, NM(2373), SITE(170749)); }); truthy(t261910) ? t261910 : Value(!truthy(({ const Value t261909 = self; invoke(t261909, NM(4047), SITE(170750), nullptr, uint32_t(0)); }))); }); truthy(t261912) ? t261912 : Value(({ Value t261911 = get(self, NM(2220), SITE(170751)); !equal(t261911, get(get(self, NM(140), SITE(170752)), NM(2220), SITE(170753))); })); }))) {
{
(void)({ const bool t261913 = true; set(b_109660, NM(2373), Value(t261913), SITE(170754)); t261913; });
return undefined;
}
}
Value c2_109663 = get(self, NM(2220), SITE(170755)); Value s2_109664 = ({ const Value t261914 = c2_109663; invoke(t261914, NM(4066), SITE(170756), nullptr, uint32_t(0)); }); Value g_109665 = ({ const Value t261915 = c2_109663; invoke(t261915, NM(4061), SITE(170757), nullptr, uint32_t(0)); });
(void)({ const Value t261916 = buf2_109662; set(s2_109664, NM(1788), t261916, SITE(170758)); t261916; });
(void)({ const bool t261917 = true; set(s2_109664, NM(1153), Value(t261917), SITE(170759)); t261917; });
(void)({ const Value t261918 = element(get(m3_109659, NM(1153), SITE(170760)), 0.0); set(s2_109664, NM(4075), t261918, SITE(170761)); t261918; });
(void)({ const Value t261919 = element(get(m3_109659, NM(1153), SITE(170762)), 1.0); set(s2_109664, NM(4076), t261919, SITE(170763)); t261919; });
(void)({ const double t261920 = 0.0; set(get(g_109665, NM(881), SITE(170764)), NM(114), Value(t261920), SITE(170765)); t261920; });
(void)({ const Value t261921 = s2_109664; ({ const Value t261922[] = {g_109665}; invoke(t261921, NM(4053), SITE(170766), t261922, uint32_t(1)); }); });
(void)({ const Value t261923 = g_109665; ({ const Value t261924[] = {(equal(get(buf2_109662, NM(4072), SITE(170769)), Value(1.0)) ? get(self, NM(62), SITE(170767)) : get(self, NM(158), SITE(170768)))}; invoke(t261923, NM(4053), SITE(170770), t261924, uint32_t(1)); }); });
(void)({ const Value t261925 = Value(function(w18649, "", 0, {g_109665, s2_109664}, 2)); set(s2_109664, NM(4073), t261925, SITE(170771)); t261925; });
(void)({ const Value t261926 = s2_109664; ({ const Value t261927[] = {Value(0.0), ({ Value t261931 = element(get(m3_109659, NM(1153), SITE(170772)), 0.0); add(t261931, Value(({ Value t261930 = ({ const Value t261928 = self; invoke(t261928, NM(1391), SITE(170773), nullptr, uint32_t(0)); }); (num(t261930) * ({ Value t261929 = element(get(m3_109659, NM(1153), SITE(170774)), 1.0); (num(t261929) - num(element(get(m3_109659, NM(1153), SITE(170775)), 0.0))); })); }))); })}; invoke(t261926, NM(1148), SITE(170776), t261927, uint32_t(2)); }); });
(void)({ const Value t261932 = s2_109664; set(b_109660, NM(1071), t261932, SITE(170777)); t261932; });
(void)({ const Value t261933 = g_109665; set(b_109660, NM(881), t261933, SITE(170778)); t261933; });
return undefined;
}
// function 160113
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value e_109741 = c[0]; 
return Value(({ double t262376 = ({ Value t262373 = ({ const Value t262371[] = {e_109741, TX(11895)}; call(G.at16_5353, undefined, t262371, uint32_t(2)); }); (num(t262373) * num(({ Value t262372 = get(e_109741, NM(549), SITE(171056)); add(t262372, Value((0.5 * num(get(e_109741, NM(426), SITE(171057)))))); }))); }); (t262376 * num(({ const Value t262374 = e_109741; ({ const Value t262375[] = {Value(95.0), Value(215.0)}; invoke(t262374, NM(652), SITE(171058), t262375, uint32_t(2)); }); }))); }));
}
// function 160147
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value e_109773 = c[0]; 
return Value((({ Value t262605 = ({ Value t262602 = ({ const Value t262599 = e_109773; ({ const Value t262600[] = {TX(14446)}; invoke(t262599, NM(81), SITE(171165), t262600, uint32_t(1)); }); }); add(t262602, ({ const Value t262601[] = {e_109773, TX(14447)}; call(G.at16_5353, undefined, t262601, uint32_t(2)); })); }); (num(t262605) * num(({ Value t262604 = ({ Value t262603 = get(e_109773, NM(502), SITE(171166)); add(t262603, get(e_109773, NM(426), SITE(171167))); }); add(t262604, Value((0.2 * num(get(e_109773, NM(549), SITE(171168)))))); }))); }) * 0.7));
}
// function 160308
Value w18870(const Call& c) { (void)c;     Value e_109919 = c[0]; 
return Value(1.0);
}
// function 160321
Value w18879(const Call& c) { Globals& G = *now_; (void)c;     Value e_109928 = c[0]; 
return ({ const Value t263520 = ({ const Value t263519[] = {Value(18.0), Value(22.0)}; call(G.run6_5370, undefined, t263519, uint32_t(2)); }); ({ const Value t263521[] = {e_109928}; call(t263520, undefined, t263521, uint32_t(1)); }); });
}
// function 160498
Value w19006(const Call& c) { (void)c;     Value e_110060 = c[0]; 
return Value(({ double t264411 = ({ double t264410 = ({ Value t264407 = ({ const Value t264403 = e_110060; ({ const Value t264404[] = {Value(90.0), Value(195.0)}; invoke(t264403, NM(652), SITE(172069), t264404, uint32_t(2)); }); }); (num(t264407) * num(({ const Value t264405 = e_110060; ({ const Value t264406[] = {Value((-3.0)), Value(3.0)}; invoke(t264405, NM(624), SITE(172070), t264406, uint32_t(2)); }); }))); }); (t264410 * num(({ const Value t264408 = e_110060; ({ const Value t264409[] = {TX(2056)}; invoke(t264408, NM(81), SITE(172071), t264409, uint32_t(1)); }); }))); }); (t264411 * double(less(get(e_110060, NM(140), SITE(172072)), Value(1700.0), 0))); }));
}
// takes_ 160934
Value w19087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110299 = c[0]; 
return ({ const Value t265376 = get(self, NM(171), SITE(172911)); ({ const Value t265377[] = {k_110299}; invoke(t265376, NM(3124), SITE(172912), t265377, uint32_t(1)); }); });
}
// function 161601
Value w19151(const Call& c) { (void)c;   const Value H7_110564 = c.fn->held_()[0];  Value k2_110576 = c[0]; 
return element(H7_110564, k2_110576);
}
// function 162716
Value w19291(const Call& c) { (void)c;   const Value w_111096 = c.fn->held_()[0];  Value q2_111100 = c[0]; 
return Value(equal(element(q2_111100, 0.0), w_111096));
}
// function 162785
Value w19316(const Call& c) { (void)c;     Value w_111168 = c[0]; 
return get(w_111168, NM(2090), SITE(175657));
}
// function 163836
Value w19418(const Call& c) { (void)c;   const Value x_111606 = c.fn->held_()[0]; const Value a3_111636 = c.fn->held_()[1]; const double y2_111637 = num(c.fn->held_()[2]); const Value k_111608 = c.fn->held_()[3]; const double shake_111615 = num(c.fn->held_()[4]);   
(void)({ const Value t269731 = x_111606; invoke(t269731, NM(119), SITE(176828), nullptr, uint32_t(0)); });
(void)({ const Value t269732 = x_111606; ({ const Value t269733[] = {a3_111636, Value((y2_111637 - (0.12 * num(k_111608))))}; invoke(t269732, NM(326), SITE(176829), t269733, uint32_t(2)); }); });
(void)({ const Value t269734 = x_111606; ({ const Value t269735[] = {add(a3_111636, Value(shake_111615)), Value((-9.0))}; invoke(t269734, NM(276), SITE(176830), t269735, uint32_t(2)); }); });
return undefined;
}
// X 164468
Value f19482(Value q2_111976, Value box11_111951, Value s2_111955, double m3_111958) { 
return ({ Value t270910 = ({ Value t270909 = get(box11_111951, NM(7), SITE(177835)); add(t270909, Value((num(get(box11_111951, NM(4), SITE(177836))) * 0.36))); }); add(t270910, Value(((num(q2_111976) - num(s2_111955)) * m3_111958))); });
}
Value w19482(const Call& c) { (void)c; const Value box11_111951 = c.fn->held_()[0]; const Value s2_111955 = c.fn->held_()[1]; const double m3_111958 = num(c.fn->held_()[2]); return Value(f19482(c[0], box11_111951, s2_111955, m3_111958)); }
// function 164513
Value w19489(const Call& c) { (void)c;     Value p_112012 = c[0]; Value q2_112013 = c[1]; 
return Value(({ Value t270932 = element(q2_112013, 0.0); (num(t270932) - num(element(p_112012, 0.0))); }));
}
// constructor 166157
Value w19640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272730 = 0.0; set(self, NM(1507), Value(t272730), SITE(179539)); t272730; });
return self;
}
// reach 167973
Value w19797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113465 = c[0]; Value q2_113466 = c[1]; 
Value T6_113467 = ({ const Value t275194 = get(self, NM(515), SITE(182020)); !truthy(t275194) ? t275194 : get(({ const Value t275193[] = {get(self, NM(515), SITE(182021))}; call(G.liveOf_2691, undefined, t275193, uint32_t(1)); }), NM(843), SITE(182022)); }); Value W9_113468 = ({ Value t275196; t275196 = ({ const Value t275197 = get(self, NM(2653), SITE(182023)); if (t275197.none()) goto L275195; get(t275197, NM(150), SITE(182024)); }); L275195: t275196; }); double ds_113469 = ({ double t275203 = (num(v_113465) * num(q2_113466)); (t275203 * num((truthy(({ const Value t275202 = ({ Value t275199; t275199 = ({ const Value t275200 = W9_113468; if (t275200.none()) goto L275198; get(t275200, NM(710), SITE(182026)); }); L275198: t275199; }); !truthy(t275202) ? t275202 : ({ const Value t275201 = get(self, NM(2540), SITE(182027)); truthy(t275201) ? t275201 : get(self, NM(2651), SITE(182028)); }); })) ? get(W9_113468, NM(762), SITE(182025)) : Value(1.0)))); });
if (truthy(({ const Value t275207 = ({ const Value t275205 = ({ const bool t275204 = !truthy(T6_113467); t275204 ? Value(t275204) : get(self, NM(143), SITE(182029)); }); truthy(t275205) ? t275205 : Value(!truthy(ds_113469)); }); truthy(t275207) ? t275207 : ({ const bool t275206 = (ds_113469 > 0.0); !t275206 ? Value(t275206) : get(self, NM(2651), SITE(182030)); }); }))) {
return Value(ds_113469);
}
Value S44_113470 = get(T6_113467, NM(1194), SITE(182031)); Value r4_113471 = ({ const Value t275208 = S44_113470; ({ const Value t275209[] = {get(self, NM(1912), SITE(182032)), Value(ds_113469), v_113465}; invoke(t275208, NM(1159), SITE(182033), t275209, uint32_t(3)); }); }); Value h4_113472 = get(S44_113470, NM(1080), SITE(182034));
if (truthy(h4_113472)) {
{
(void)({ const Value t275210 = null; set(S44_113470, NM(1080), t275210, SITE(182035)); t275210; });
(void)({ const Value t275211 = get(self, NM(3871), SITE(182036)); ({ const Value t275212[] = {TX(3010), made(SHAPE(1211), {Value(143.0), get(h4_113472, NM(296), SITE(182037))})}; invoke(t275211, NM(2539), SITE(182038), t275212, uint32_t(2)); }); });
(void)({ const Value t275213 = get(self, NM(1460), SITE(182039)); ({ const Value t275214[] = {Value((1.2 + Jmin(1.0, (num(get(h4_113472, NM(296), SITE(182040))) / 10.0))))}; invoke(t275213, NM(1080), SITE(182041), t275214, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182042)))) {
(void)({ const double t275215 = 0.5; set(get(self, NM(2201), SITE(182043)), NM(1852), Value(t275215), SITE(182044)); t275215; });
}
}
} else {
if (!equal(r4_113471, Value(ds_113469))) {
(void)({ const Value t275216 = get(self, NM(3871), SITE(182045)); ({ const Value t275217[] = {TX(3010), made(SHAPE(1211), {Value(143.0), Value(0.0)})}; invoke(t275216, NM(2539), SITE(182046), t275217, uint32_t(2)); }); });
}
}
return r4_113471;
}
// mix15 169248
Value w19914(const Call& c) { (void)c;     Value a2_114130 = c[0]; Value b_114131 = c[1]; Value u_114132 = c[2]; 
return add(a2_114130, Value(((num(b_114131) - num(a2_114130)) * num(u_114132))));
}
// hints 169518
Value w19959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114224 = ({ const Value t277664 = get(self, NM(171), SITE(184834)); invoke(t277664, NM(980), SITE(184835), nullptr, uint32_t(0)); }); Value s2_114225 = (truthy(p_114224) ? ({ const Value t277665 = listed({get(p_114224, NM(2176), SITE(184836)), get(p_114224, NM(1291), SITE(184837)), get(p_114224, NM(76), SITE(184838))}); invoke(t277665, NM(17), SITE(184839), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_114225, get(self, NM(4282), SITE(184840)))) {
return undefined;
}
(void)({ const Value t277666 = s2_114225; set(self, NM(4282), t277666, SITE(184841)); t277666; });
Value n3_114226 = ({ const Value t277667 = get(self, NM(547), SITE(184842)); ({ const Value t277668[] = {TX(14809)}; invoke(t277667, NM(2586), SITE(184843), t277668, uint32_t(1)); }); }); Value k_114227 = ({ const Value t277669 = get(self, NM(547), SITE(184844)); ({ const Value t277670[] = {TX(14808)}; invoke(t277669, NM(2586), SITE(184845), t277670, uint32_t(1)); }); });
(void)({ Value t277672 = get(n3_114226, NM(105), SITE(184847)); ({ const Value t277671 = (truthy(p_114224) ? get(p_114224, NM(2176), SITE(184846)) : TX(2)); set(t277672, NM(980), t277671, SITE(184848)); t277671; }); });
(void)({ Value t277674 = get(k_114227, NM(105), SITE(184850)); ({ const Value t277673 = (truthy(p_114224) ? get(p_114224, NM(76), SITE(184849)) : TX(2)); set(t277674, NM(980), t277673, SITE(184851)); t277673; }); });
for (Walk t277675(listed({n3_114226, k_114227})); t277675.next();) { Value b_114229 = t277675.now();
(void)({ const Value t277676 = get(b_114229, NM(18), SITE(184852)); ({ const Value t277677[] = {TX(14091), Value(!!truthy(p_114224))}; invoke(t277676, NM(19), SITE(184853), t277677, uint32_t(2)); }); });
}
Value w_114228 = ({ const Value t277678 = p_114224; truthy(t277678) ? t277678 : made(SHAPE(2776), {TX(14839), TX(14840), TX(14841), TX(14842), TX(14843)}); });
(void)({ Value t277682 = ({ const Value t277679 = get(self, NM(547), SITE(184859)); ({ const Value t277680[] = {TX(14850)}; invoke(t277679, NM(2586), SITE(184860), t277680, uint32_t(1)); }); }); ({ const Value t277681 = glue({(truthy(p_114224) ? TX(14844) : TX(14845)), TX(67), get(w_114228, NM(2027), SITE(184854)), TX(14846), get(w_114228, NM(392), SITE(184855)), TX(14847), get(w_114228, NM(145), SITE(184856)), TX(3818), get(w_114228, NM(1004), SITE(184857)), TX(14848), get(w_114228, NM(2622), SITE(184858)), TX(14849)}); set(t277682, NM(109), t277681, SITE(184861)); t277681; }); });
return undefined;
}
// constructor 169846
Value w19981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_114392 = c[0]; Value t278023 = c[1]; if (t278023.undef()) t278023 = Value(function(w19982, "get", 0, {}, 2)); Value get_114393 = t278023; 
(void)({ const Value t278024 = h4_114392; set(self, NM(140), t278024, SITE(185132)); t278024; });
(void)({ const Value t278025 = get_114393; set(self, NM(75), t278025, SITE(185133)); t278025; });
(void)({ const Value t278027 = ({ Obj* t278026 = object(1); copyInto(t278026, G.STD_5620); Value{t278026}; }); set(self, NM(16), t278027, SITE(185134)); t278027; });
(void)({ const Value t278028 = TX(307); set(self, NM(632), t278028, SITE(185135)); t278028; });
(void)({ const double t278029 = 1.0; set(self, NM(722), Value(t278029), SITE(185136)); t278029; });
(void)({ const double t278030 = 0.06; set(self, NM(2373), Value(t278030), SITE(185137)); t278030; });
(void)({ const Value t278031 = Value(object()); set(self, NM(1313), t278031, SITE(185138)); t278031; });
(void)({ const Value t278032 = Value(object()); set(self, NM(296), t278032, SITE(185139)); t278032; });
(void)({ const Value t278033 = Value(object()); set(self, NM(698), t278033, SITE(185140)); t278033; });
(void)({ const Value t278034 = Value(object()); set(self, NM(1004), t278034, SITE(185141)); t278034; });
(void)({ const Value t278035 = Value(object()); set(self, NM(282), t278035, SITE(185142)); t278035; });
(void)({ const Value t278036 = Value(object()); set(self, NM(4290), t278036, SITE(185143)); t278036; });
(void)({ const Value t278037 = made(SHAPE(2778), {Value(true), Value(true)}); set(self, NM(4291), t278037, SITE(185144)); t278037; });
(void)({ const double t278038 = 0.0; set(self, NM(4292), Value(t278038), SITE(185145)); t278038; });
return self;
}
// none 172070
Value w20151(const Call& c) { (void)c;      
return TX(15061);
}
// tease 172281
Value w20212(const Call& c) { (void)c;      
return TX(15339);
}
// log 172555
Value w20296(const Call& c) { (void)c;      
return TX(15638);
}
// open8 172833
Value w20379(const Call& c) { (void)c;     Value x_115187 = c[0]; 
return ({ const Value t280078 = listed({TX(3238), TX(2594)}); ({ const Value t280079[] = {({ Value t280081; t280081 = ({ const Value t280082 = get(get(x_115187, NM(103), SITE(187505)), NM(2212), SITE(187506)); if (t280082.none()) goto L280080; get(t280082, NM(101), SITE(187507)); }); L280080: t280081; })}; invoke(t280078, NM(443), SITE(187508), t280079, uint32_t(1)); }); });
}
// lines 173090
Value w20404(const Call& c) { (void)c;     Value q2_115214 = c[0]; 
return listed({listed({TX(2), TX(15905)}), listed({TX(2652), TX(15906)}), listed({TX(2652), (truthy(get(get(q2_115214, NM(116), SITE(187545)), NM(2230), SITE(187546))) ? TX(15907) : TX(15908))})});
}
// sum3 173325
Value w20411(const Call& c) { (void)c;     Value a2_115225 = c[0]; 
return ({ const Value t280118 = a2_115225; ({ const Value t280119[] = {Value(function(w20412, "", 2, {}, 2)), Value(0.0)}; invoke(t280118, NM(132), SITE(187549), t280119, uint32_t(2)); }); });
}
// ride5 173444
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value i_115276 = c[0]; 
return ({ const Value t280175 = ({ Value t280174 = made(SHAPE(932), {TX(775), TX(769)}); element(t280174, ({ const Value t280173[] = {i_115276}; call(G.kindOf8_5762, undefined, t280173, uint32_t(1)); })); }); truthy(t280175) ? t280175 : TX(2744); });
}
// a 173447
Value w20436(const Call& c) { Globals& G = *now_; (void)c;     Value i_115281 = c[0]; 
return ({ Value t280184 = (truthy(({ const Value t280180 = regex(TX(15916), ""); ({ const Value t280181[] = {({ const Value t280182[] = {i_115281}; call(G.carName_5755, undefined, t280182, uint32_t(1)); })}; invoke(t280180, NM(72), SITE(187566), t280181, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t280184, ({ const Value t280183[] = {i_115281}; call(G.carName_5755, undefined, t280183, uint32_t(1)); })); });
}
// function 173720
Value w20499(const Call& c) { (void)c;     Value q2_115407 = c[0]; 
return Value(!truthy(get(q2_115407, NM(126), SITE(187730))));
}
// sitPay 174256
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115548 = c[0]; 
if (equal(get(get(s2_115548, NM(244), SITE(187924)), NM(152), SITE(187925)), TX(3045))) {
return ({ const Value t280679 = G.W8_6004; ({ const Value t280680[] = {s2_115548}; invoke(t280679, NM(718), SITE(187926), t280680, uint32_t(1)); }); });
}
if (!equal(get(get(s2_115548, NM(244), SITE(187927)), NM(152), SITE(187928)), TX(3344))) {
return ({ const Value t280682 = ({ Value t280681 = G.SITPAY_5915; element(t280681, get(get(s2_115548, NM(244), SITE(187929)), NM(152), SITE(187930))); }); truthy(t280682) ? t280682 : Value(0.0); });
}
Value c2_115549 = ({ const Value t280683 = get(s2_115548, NM(1516), SITE(187931)); ({ const Value t280684[] = {Value(function(w20587, "", 1, {s2_115548}, 2))}; invoke(t280683, NM(208), SITE(187932), t280684, uint32_t(1)); }); });
return (truthy(c2_115549) ? ({ const Value t280685[] = {Value(f5778(c2_115549))}; call(G.round52_5739, undefined, t280685, uint32_t(1)); }) : Value(0.0));
}
// function 174269
Value w20607(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115563 = c.fn->held_()[0];  Value c2_115564 = c[0]; 
return ({ const Value t280705 = ({ const Value t280704[] = {s2_115563, c2_115564}; call(G.fit2_5917, undefined, t280704, uint32_t(2)); }); !truthy(t280705) ? t280705 : Value((f5778(c2_115564) > 1200.0)); });
}
// function 174431
Value w20680(const Call& c) { (void)c;   const Value id_115625 = c.fn->held_()[0];  Value x_115627 = c[0]; 
return Value(({ Value t280841 = get(x_115627, NM(80), SITE(188060)); equal(t280841, Value(num(id_115625))); }));
}
// haggle 174452
Value w20685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115639 = c[0]; Value id_115640 = c[1]; 
(void)({ const Value t280872[] = {s2_115639}; call(G.free2_5926, undefined, t280872, uint32_t(1)); });
Value l_115641 = ({ const Value t280873 = get(s2_115639, NM(1318), SITE(188082)); ({ const Value t280874[] = {Value(function(w20686, "", 1, {id_115640}, 2))}; invoke(t280873, NM(208), SITE(188083), t280874, uint32_t(1)); }); });
(void)({ const Value t280875[] = {({ const Value t280876 = l_115641; !truthy(t280876) ? t280876 : Value(!truthy(get(l_115641, NM(2332), SITE(188084)))); }), TX(16008)}; call(G.need2_5925, undefined, t280875, uint32_t(2)); });
(void)({ const bool t280877 = true; set(l_115641, NM(2332), Value(t280877), SITE(188085)); t280877; });
Value b_115642 = ({ const Value t280878[] = {get(get(l_115641, NM(1146), SITE(188086)), NM(532), SITE(188087))}; call(G.baseOf2_5822, undefined, t280878, uint32_t(1)); }); Value seen4_115643 = ({ Arr* t280879 = array(1); spread(t280879, ({ const Value t280880[] = {({ Arr* t280881 = array(2); spread(t280881, get(l_115641, NM(2131), SITE(188088))); spread(t280881, ({ const Value t280885 = ({ Value t280883; t280883 = ({ const Value t280884 = get(l_115641, NM(2331), SITE(188089)); if (t280884.none()) goto L280882; get(t280884, NM(4353), SITE(188090)); }); L280882: t280883; }); truthy(t280885) ? t280885 : Value(array()); })); Value{t280881}; })}; construct(global(NM(306), SITE(188091)), t280880, uint32_t(1)); })); Value{t280879}; }); Value arg_115644 = ({ const Value t280886[] = {({ const Value t280887 = seen4_115643; ({ const Value t280888[] = {Value(function(w20687, "", 1, {b_115642}, 2))}; invoke(t280887, NM(16), SITE(188092), t280888, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t280886, uint32_t(1)); }); double room9_115645 = (equal(get(l_115641, NM(2297), SITE(188094)), TX(3489)) ? 0.02 : (equal(get(l_115641, NM(2297), SITE(188093)), TX(265)) ? 0.08 : 0.01));
double floor9_115646 = (f5778(get(l_115641, NM(1146), SITE(188095))) * 0.96); Value to2_115647 = ({ const Value t280889[] = {Value(Jmax(floor9_115646, ({ double t280892 = ({ Value t280891 = get(l_115641, NM(751), SITE(188096)); (num(t280891) * (1.0 - (room9_115645 * num(({ const Value t280890[] = {s2_115639, Value(0.6), Value(1.2)}; call(G.between5_5744, undefined, t280890, uint32_t(3)); }))))); }); (t280892 - (num(arg_115644) * (equal(get(l_115641, NM(2297), SITE(188097)), TX(3489)) ? 0.5 : 0.9))); })))}; call(G.round52_5739, undefined, t280889, uint32_t(1)); });
if (truthy(({ const Value t280895 = ({ const bool t280894 = equal(get(l_115641, NM(2297), SITE(188098)), TX(3489)); !t280894 ? Value(t280894) : ({ const Value t280893[] = {s2_115639, Value(0.25)}; call(G.hit_5745, undefined, t280893, uint32_t(2)); }); }); !truthy(t280895) ? t280895 : Value(!truthy(arg_115644)); }))) {
{
(void)({ const double t280896 = 0.0; set(l_115641, NM(1091), Value(t280896), SITE(188099)); t280896; });
(void)({ const bool t280897 = true; set(l_115641, NM(1144), Value(t280897), SITE(188100)); t280897; });
(void)({ const Value t280900 = ({ const Value t280898 = get(s2_115639, NM(1318), SITE(188101)); ({ const Value t280899[] = {Value(function(w20688, "", 1, {l_115641}, 2))}; invoke(t280898, NM(70), SITE(188102), t280899, uint32_t(1)); }); }); set(s2_115639, NM(1318), t280900, SITE(188103)); t280900; });
(void)({ const Value t280901[] = {s2_115639, glue({TX(16009), ({ const Value t280902[] = {get(get(l_115641, NM(1146), SITE(188104)), NM(532), SITE(188105))}; call(G.a_5767, undefined, t280902, uint32_t(1)); }), TX(16010)})}; call(G.note_5815, undefined, t280901, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t280904 = equal(get(l_115641, NM(2297), SITE(188106)), TX(265)); !t280904 ? Value(t280904) : ({ const Value t280903[] = {s2_115639, Value(0.12)}; call(G.hit_5745, undefined, t280903, uint32_t(2)); }); }))) {
{
(void)({ const Value t280907 = ({ const Value t280905 = get(s2_115639, NM(1318), SITE(188107)); ({ const Value t280906[] = {Value(function(w20689, "", 1, {l_115641}, 2))}; invoke(t280905, NM(70), SITE(188108), t280906, uint32_t(1)); }); }); set(s2_115639, NM(1318), t280907, SITE(188109)); t280907; });
(void)({ const Value t280908[] = {s2_115639, glue({TX(16011), ({ const Value t280909[] = {get(get(l_115641, NM(1146), SITE(188110)), NM(532), SITE(188111))}; call(G.a_5767, undefined, t280909, uint32_t(1)); }), TX(16012)})}; call(G.note_5815, undefined, t280908, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t280910 = get(l_115641, NM(751), SITE(188112)); set(l_115641, NM(1313), t280910, SITE(188113)); t280910; });
(void)({ const double t280911 = Jmin(num(get(l_115641, NM(751), SITE(188114))), num(to2_115647)); set(l_115641, NM(751), Value(t280911), SITE(188115)); t280911; });
return undefined;
}
// enter 175079
Value w20751(const Call& c) { (void)c;     Value s2_115848 = c[0]; Value key7_115849 = c[1]; Value ref_115850 = c[2]; Value t281837 = c[3]; if (t281837.undef()) t281837 = Value(0.0); Value cover3_115851 = t281837; 
(void)f5884(s2_115848, key7_115849, ref_115850, num(cover3_115851));
return undefined;
}
// tripFuel 175370
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115956 = c[0]; Value car3_115957 = c[1]; 
return (!equal(get(q2_115956, NM(502), SITE(189028)), TX(3236)) ? Value(0.0) : ({ const Value t282106 = ({ Value t282105 = made(SHAPE(2842), {Value(40.0), Value(35.0), Value(5.0)}); element(t282105, get(({ Value t282104 = G.CARS6_5749; element(t282104, get(car3_115957, NM(532), SITE(189026))); }), NM(83), SITE(189027))); }); truthy(t282106) ? t282106 : Value(10.0); }));
}
// function 175371
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     const Value t282112 = listOf(c[0]); Value k_115959 = element(t282112, 0.0); Value v_115960 = element(t282112, 1.0); 
return glue({k_115959, TX(67), ({ const Value t282113[] = {v_115960}; call(G.money_5738, undefined, t282113, uint32_t(1)); })});
}
// road 176449
Value w20883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116142 = c[0]; Value id_116143 = c[1]; 
Value cars6_116144 = ({ const Value t282795 = get(s2_116142, NM(1516), SITE(189786)); ({ const Value t282796[] = {Value(function(w20884, "", 1, {}, 2))}; invoke(t282795, NM(70), SITE(189787), t282796, uint32_t(1)); }); }); Value c2_116145 = ({ const Value t282804 = ({ const Value t282803 = ({ const Value t282797 = cars6_116144; ({ const Value t282798[] = {Value(function(w20885, "", 1, {id_116143}, 2))}; invoke(t282797, NM(208), SITE(189788), t282798, uint32_t(1)); }); }); truthy(t282803) ? t282803 : element(({ const Value t282801 = ({ const Value t282799 = cars6_116144; ({ const Value t282800[] = {Value(function(w20886, "", 1, {s2_116142}, 2))}; invoke(t282799, NM(70), SITE(189789), t282800, uint32_t(1)); }); }); ({ const Value t282802[] = {Value(function(w20887, "", 2, {}, 2))}; invoke(t282801, NM(78), SITE(189790), t282802, uint32_t(1)); }); }), 0.0); }); truthy(t282804) ? t282804 : element(cars6_116144, 0.0); }); Value g_116146 = Value(array()); Value no_116147 = (truthy(get(s2_116142, NM(2188), SITE(189791))) ? TX(2) : TX(3200)); Value stand9_116148 = (!truthy(c2_116145) ? TX(16452) : (({ Value t282807 = get(c2_116145, NM(143), SITE(189793)); less(t282807, ({ const Value t282806[] = {s2_116142}; call(G.stamp2_5852, undefined, t282806, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_116145, NM(2148), SITE(189792))) ? TX(3288) : (truthy(({ const Value t282805[] = {s2_116142, c2_116145}; call(G.ready6_5850, undefined, t282805, uint32_t(2)); })) ? TX(2) : TX(3220)))));
for (Walk t282808(get(s2_116142, NM(670), SITE(189794))); t282808.next();) { Value j_116157 = t282808.now();
{
Value bulky_116158 = ({ const Value t282814 = ({ const Value t282811 = ({ const bool t282809 = equal(get(j_116157, NM(152), SITE(189795)), TX(2688)); !t282809 ? Value(t282809) : c2_116145; }); !truthy(t282811) ? t282811 : Value(equal(get(({ Value t282810 = G.CARS6_5749; element(t282810, get(c2_116145, NM(532), SITE(189796))); }), NM(83), SITE(189797)), TX(775))); }); !truthy(t282814) ? t282814 : ({ const Value t282812 = G.LOADS3_5893; ({ const Value t282813[] = {get(j_116157, NM(603), SITE(189798))}; invoke(t282812, NM(443), SITE(189799), t282813, uint32_t(1)); }); }); });
(void)({ const Value t282815 = g_116146; ({ const Value t282816[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2873), {({ const Value t282817[] = {j_116157}; call(G.jobName_5899, undefined, t282817, uint32_t(1)); }), (equal(get(j_116157, NM(152), SITE(189801)), TX(2744)) ? Value(0.0) : ({ Value t282819; t282819 = ({ const Value t282820 = c2_116145; if (t282820.none()) goto L282818; get(t282820, NM(80), SITE(189800)); }); L282818: t282819; })), get(j_116157, NM(80), SITE(189802)), get(j_116157, NM(1085), SITE(189803)), Value(1.0), Value(false), glue({({ const Value t282821[] = {get(j_116157, NM(2312), SITE(189804))}; call(G.kms_5993, undefined, t282821, uint32_t(1)); }), TX(16453), ({ const Value t282822[] = {get(j_116157, NM(1628), SITE(189805))}; call(G.kms_5993, undefined, t282822, uint32_t(1)); }), TX(16454), (equal(get(j_116157, NM(152), SITE(189808)), TX(2744)) ? glue({TX(16455), ({ const Value t282823[] = {get(get(j_116157, NM(1146), SITE(189806)), NM(2286), SITE(189807))}; call(G.money_5738, undefined, t282823, uint32_t(1)); }), TX(16456)}) : TX(16457))}), ({ const Value t282825 = no_116147; truthy(t282825) ? t282825 : (equal(get(j_116157, NM(152), SITE(189809)), TX(2744)) ? TX(2) : ({ const Value t282824 = stand9_116148; truthy(t282824) ? t282824 : (truthy(bulky_116158) ? TX(16458) : TX(2)); })); })})})})}; invoke(t282815, NM(2), SITE(189810), t282816, uint32_t(1)); }); });
}
}
Value doit_116149 = ({ const Value t282828 = ({ const Value t282826 = g_116146; ({ const Value t282827[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t282826, NM(16), SITE(189811), t282827, uint32_t(1)); }); }); ({ const Value t282829[] = {Value(function(w20889, "", 1, {}, 2))}; invoke(t282828, NM(208), SITE(189812), t282829, uint32_t(1)); }); });
if (truthy(doit_116149)) {
(void)({ const bool t282830 = true; set(doit_116149, NM(2191), Value(t282830), SITE(189813)); t282830; });
}
Value look7_116150 = (truthy(c2_116145) ? ({ const Value t282831 = get(c2_116145, NM(2147), SITE(189814)); ({ const Value t282832[] = {Value(function(w20890, "", 1, {}, 2))}; invoke(t282831, NM(70), SITE(189815), t282832, uint32_t(1)); }); }) : Value(array())); Value how_116151 = ({ const Value t282837 = ({ Arr* t282833 = array(1); spread(t282833, ({ const Value t282834[] = {({ const Value t282835 = look7_116150; ({ const Value t282836[] = {Value(function(w20891, "", 1, {}, 2))}; invoke(t282835, NM(206), SITE(189816), t282836, uint32_t(1)); }); })}; construct(global(NM(306), SITE(189817)), t282834, uint32_t(1)); })); Value{t282833}; }); ({ const Value t282838[] = {Value(function(w20892, "", 1, {}, 2))}; invoke(t282837, NM(16), SITE(189818), t282838, uint32_t(1)); }); });
if (truthy(lengthOf(look7_116150, SITE(189819)))) {
(void)({ const Value t282839 = g_116146; ({ const Value t282840[] = {made(SHAPE(850), {TX(16459), ({ Value t282847 = ({ const Value t282843 = ({ const Value t282841 = look7_116150; ({ const Value t282842[] = {Value(function(w20894, "", 1, {s2_116142, c2_116145}, 2))}; invoke(t282841, NM(16), SITE(189820), t282842, uint32_t(1)); }); }); ({ const Value t282844[] = {TX(67)}; invoke(t282843, NM(17), SITE(189821), t282844, uint32_t(1)); }); }); add(t282847, (truthy(lengthOf(how_116151, SITE(189823))) ? glue({TX(16460), ({ const Value t282845 = how_116151; ({ const Value t282846[] = {TX(2835)}; invoke(t282845, NM(17), SITE(189822), t282846, uint32_t(1)); }); }), TX(2884)}) : TX(2))); }), Value(array())})}; invoke(t282839, NM(2), SITE(189824), t282840, uint32_t(1)); }); });
}
if (truthy(({ const Value t282848 = c2_116145; !truthy(t282848) ? t282848 : Value(less(get(c2_116145, NM(1628), SITE(189825)), Value(800.0), 0)); }))) {
(void)({ const Value t282849 = g_116146; ({ const Value t282850[] = {made(SHAPE(850), {TX(16461), glue({({ const Value t282851[] = {Value((800.0 - num(get(c2_116145, NM(1628), SITE(189826)))))}; call(G.kms_5993, undefined, t282851, uint32_t(1)); }), TX(16462), ({ const Value t282852[] = {get(c2_116145, NM(532), SITE(189827)), TX(16463), TX(16464)}; call(G.by2_5766, undefined, t282852, uint32_t(3)); }), TX(16465)}), Value(array())})}; invoke(t282849, NM(2), SITE(189828), t282850, uint32_t(1)); }); });
}
(void)({ const Value t282853 = g_116146; ({ const Value t282854[] = {made(SHAPE(847), {TX(2), ({ Arr* t282855 = array(2); t282855->push(made(SHAPE(2874), {(truthy(doit_116149) ? TX(16466) : TX(5293)), ({ Value t282857; t282857 = ({ const Value t282858 = c2_116145; if (t282858.none()) goto L282856; get(t282858, NM(80), SITE(189829)); }); L282856: t282857; }), Value(!truthy(doit_116149)), Value(1.0), (truthy(({ const Value t282862 = c2_116145; !truthy(t282862) ? t282862 : Value(!truthy(stand9_116148)); })) ? glue({TX(16467), Value(G.STAND3_5889), TX(16468), ({ const Value t282859[] = {Value(250.0)}; call(G.kms_5993, undefined, t282859, uint32_t(1)); }), TX(16469), ({ const Value t282860[] = {({ const Value t282861[] = {s2_116142, c2_116145, Value(250.0), G.here_5910}; call(G.fuelBill_5892, undefined, t282861, uint32_t(4)); })}; call(G.money_5738, undefined, t282860, uint32_t(1)); }), TX(16470)}) : TX(2)), ({ const Value t282863 = no_116147; truthy(t282863) ? t282863 : stand9_116148; })})); spread(t282855, ({ const Value t282866 = ({ const Value t282864 = cars6_116144; ({ const Value t282865[] = {Value(function(w20895, "", 1, {c2_116145}, 2))}; invoke(t282864, NM(70), SITE(189830), t282865, uint32_t(1)); }); }); ({ const Value t282867[] = {Value(function(w20896, "", 1, {}, 2))}; invoke(t282866, NM(16), SITE(189831), t282867, uint32_t(1)); }); })); Value{t282855}; })})}; invoke(t282853, NM(2), SITE(189832), t282854, uint32_t(1)); }); });
return made(SHAPE(2875), {TX(3063), ({ Value t282869; t282869 = ({ const Value t282870 = c2_116145; if (t282870.none()) goto L282868; get(t282870, NM(532), SITE(189833)); }); L282868: t282869; }), (truthy(c2_116145) ? ({ const Value t282871[] = {c2_116145}; call(G.coatOf2_5828, undefined, t282871, uint32_t(1)); }) : Value(0.0)), (truthy(c2_116145) ? made(SHAPE(107), {({ const Value t282872 = get(c2_116145, NM(2201), SITE(189834)); truthy(t282872) ? t282872 : Value(0.0); })}) : null), TX(3175), (truthy(c2_116145) ? ({ const Value t282873[] = {get(c2_116145, NM(532), SITE(189835))}; call(G.ours2_5758, undefined, t282873, uint32_t(1)); }) : TX(2)), (truthy(c2_116145) ? glue({TX(16471), Value(G.STAND3_5889), TX(2884)}) : TX(16472)), ({ Arr* t282874 = array(2); t282874->push(listed({TX(16473), glue({TX(15909), ({ const Value t282876 = ({ const Value t282875[] = {s2_116142, G.here_5910}; call(G.fuelPrice_5886, undefined, t282875, uint32_t(2)); }); ({ const Value t282877[] = {Value(2.0)}; invoke(t282876, NM(437), SITE(189836), t282877, uint32_t(1)); }); }), TX(16474)})})); spread(t282874, (truthy(c2_116145) ? listed({listed({TX(16475), ({ const Value t282878[] = {({ const Value t282879 = get(c2_116145, NM(2164), SITE(189837)); truthy(t282879) ? t282879 : Value(0.0); })}; call(G.kms_5993, undefined, t282878, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116145, NM(1845), SITE(189838)), NM(12), SITE(189839))))), TX(5114))}), listed({TX(16476), (truthy(get(c2_116145, NM(328), SITE(189841))) ? glue({get(c2_116145, NM(328), SITE(189840)), TX(16477)}) : TX(16478))})}) : Value(array()))); Value{t282874}; }), g_116146, (truthy(c2_116145) ? ({ const Value t282880 = G.ROADDO_5879; ({ const Value t282881[] = {Value(function(w20897, "", 1, {look7_116150}, 2))}; invoke(t282880, NM(16), SITE(189842), t282881, uint32_t(1)); }); }) : Value(array())), listed({TX(3167)})});
}
// function 176458
Value w20894(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116142 = c.fn->held_()[0]; const Value c2_116145 = c.fn->held_()[1];  Value x_116165 = c[0]; 
return ({ const Value t282894[] = {s2_116142, c2_116145, x_116165}; call(G.spell3_5882, undefined, t282894, uint32_t(3)); });
}
// waiting 176618
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116355 = c[0]; 
return ({ const Value t283692 = G.TALE_6007; ({ const Value t283693[] = {s2_116355}; invoke(t283692, NM(2216), SITE(190663), t283693, uint32_t(1)); }); });
}
// constructor 176634
Value w21020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_116378 = c[0]; 
(void)({ const Value t283721 = app_116378; set(self, NM(3871), t283721, SITE(190681)); t283721; });
(void)({ const Value t283722 = self; set(_Runs_116377->v, NM(219), t283722, SITE(190682)); t283722; });
(void)({ const Value t283723[] = {Value(function(w21021, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2559), SITE(190683)), undefined, t283723, uint32_t(2)); });
return self;
}
// first 176934
Value w21063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116500 = c[0]; 
Value d_116501 = ({ const Value t284182 = self; ({ const Value t284183[] = {run9_116500}; invoke(t284182, NM(1079), SITE(191290), t284183, uint32_t(1)); }); });
return ((std::fabs(num(d_116501)) < 0.05) ? TX(2) : (less(d_116501, Value(0.0), 1) ? glue({TX(16736), ({ const Value t284184 = d_116501; ({ const Value t284185[] = {Value(2.0)}; invoke(t284184, NM(437), SITE(191291), t284185, uint32_t(1)); }); }), TX(16737)}) : glue({TX(16738), ({ const Value t284186 = Value((-num(d_116501))); ({ const Value t284187[] = {Value(2.0)}; invoke(t284186, NM(437), SITE(191292), t284187, uint32_t(1)); }); }), TX(16737)})));
}
// function 177625
Value w21126(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116626 = c.fn->held_()[0];  Value p2_116628 = c[0]; 
return ({ const Value t284490[] = {p2_116628, made(SHAPE(2927), {get(c2_116626, NM(174), SITE(191682)), ({ const Value t284491 = get(get(c2_116626, NM(103), SITE(191683)), NM(4376), SITE(191684)); truthy(t284491) ? t284491 : Value((Jmod(num(get(c2_116626, NM(174), SITE(191685))), 14.0) > 12.6)); }), ({ const Value t284492 = get(get(c2_116626, NM(103), SITE(191686)), NM(4377), SITE(191687)); truthy(t284492) ? t284492 : Value(0.0); }), (truthy(get(get(c2_116626, NM(103), SITE(191688)), NM(4378), SITE(191689))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116626, NM(103), SITE(191690)), NM(4376), SITE(191691)), Value(equal(get(get(c2_116626, NM(103), SITE(191692)), NM(2410), SITE(191693)), TX(969)))})}; call(G.dog_2477, undefined, t284490, uint32_t(2)); });
}
// sheet10 177783
Value f21151(Value a2_116709, Value b_116710, Value c2_116711, Value d_116712, Value main_116713, Value u_116714, Value paper2_116701, Value p_116707) { 
if (!truthy(paper2_116701)) {
{
(void)({ const Value t284756 = p_116707; ({ const Value t284757[] = {a2_116709, b_116710, Value((num(c2_116711) - num(a2_116709))), Value((num(d_116712) - num(b_116710))), TX(16780), Value(0.0)}; invoke(t284756, NM(61), SITE(191972), t284757, uint32_t(6)); }); });
{ Value y_116715 = add(b_116710, Value(0.09));
for (; less(y_116715, d_116712, 0); (void)(y_116715 = add(y_116715, Value(0.13)))) {
(void)({ const Value t284759 = p_116707; ({ const Value t284760[] = {listed({listed({a2_116709, y_116715}), listed({c2_116711, add(y_116715, Value(0.015))})}), TX(16784), Value(0.006)}; invoke(t284759, NM(117), SITE(191973), t284760, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t284761 = p_116707; ({ const Value t284762[] = {a2_116709, b_116710, Value((num(c2_116711) - num(a2_116709))), Value((num(d_116712) - num(b_116710))), (truthy(double(i32(num(u_116714)) & i32(1.0))) ? TX(16785) : TX(16779)), Value(0.0)}; invoke(t284761, NM(61), SITE(191974), t284762, uint32_t(6)); }); });
{ double y_116716 = (num(d_116712) - 0.05);
for (; less(Value(y_116716), b_116710, 1); (void)(y_116716 = (y_116716 - 0.034))) {
{ Value q2_116717 = add(a2_116709, Value(0.03));
for (; less(q2_116717, c2_116711, 0); (void)(q2_116717 = add(q2_116717, Value(0.15)))) {
if ((((!truthy(main_116713) || ({ double t284765 = y_116716; (t284765 < (num(element(main_116713, 1.0)) - 0.02)); })) || ({ double t284766 = y_116716; less(Value(t284766), add(element(main_116713, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t284767 = add(q2_116717, Value(0.06)); (num(t284767) - num(element(main_116713, 0.0))); })) > 0.36))) {
(void)({ const Value t284768 = p_116707; ({ const Value t284769[] = {listed({listed({q2_116717, Value(y_116716)}), listed({add(q2_116717, Value(0.12)), Value(y_116716)})}), TX(16786), Value(0.009)}; invoke(t284768, NM(117), SITE(191975), t284769, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116718 = add(a2_116709, Value(0.5));
for (; less(q2_116718, c2_116711, 0); (void)(q2_116718 = add(q2_116718, Value(0.5)))) {
(void)({ const Value t284771 = p_116707; ({ const Value t284772[] = {listed({listed({q2_116718, b_116710}), listed({add(q2_116718, Value(0.02)), d_116712})}), TX(16787), Value(0.008)}; invoke(t284771, NM(117), SITE(191976), t284772, uint32_t(3)); }); });
} }
if (truthy(main_116713)) {
{
(void)({ const Value t284773 = p_116707; ({ const Value t284774[] = {Value((num(element(main_116713, 0.0)) - 0.34)), Value((num(element(main_116713, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16779), Value(0.0)}; invoke(t284773, NM(61), SITE(191977), t284774, uint32_t(6)); }); });
(void)({ const Value t284775 = p_116707; ({ const Value t284776[] = {TX(16788), element(main_116713, 0.0), add(element(main_116713, 1.0), Value(0.092)), Value(0.086), TX(12190)}; invoke(t284775, NM(174), SITE(191978), t284776, uint32_t(5)); }); });
(void)({ const Value t284777 = p_116707; ({ const Value t284778[] = {TX(16789), element(main_116713, 0.0), add(element(main_116713, 1.0), Value(0.012)), Value(0.086), TX(12190)}; invoke(t284777, NM(174), SITE(191979), t284778, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178104
Value w21181(const Call& c) { (void)c;     Value c2_116813 = c[0]; 
return ({ const Value t284996 = c2_116813; ({ const Value t284997[] = {TX(4215), Value(function(w21182, "", 1, {c2_116813}, 2))}; invoke(t284996, NM(2445), SITE(192180), t284997, uint32_t(2)); }); });
}
// highFor 178389
Value w21258(const Call& c) { (void)c;     Value G23_116920 = c[0]; Value t285155 = c[1]; if (t285155.undef()) t285155 = get(G23_116920, NM(552), SITE(192331)); Value H7_116921 = t285155; 
return Value(Jmax(0.42, ({ Value t285156 = add(H7_116921, Value(0.27)); (num(t285156) - num(get(G23_116920, NM(813), SITE(192332)))); })));
}
// rng3 178427
Value w21261(const Call& c) { (void)c;     Box* s2_116928 = box(c[0]); 
return Value(function(w21262, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116928), 0)}, 2));
}
// function 178951
Value w21300(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117055 = c.fn->held_()[0]; const Value u_117056 = c.fn->held_()[1];  Value q2_117057 = c[0]; Value i_117058 = c[1]; 
return Value(double(i32(num(({ const Value t285591[] = {q2_117057, element(b_117055, i_117058), u_117056}; call(G.mix21_6083, undefined, t285591, uint32_t(3)); }))) | i32(0.0)));
}
// function 179372
Value w21379(const Call& c) { Globals& G = *now_; (void)c;   const double u_117269 = num(c.fn->held_()[0]);  Value p2_117271 = c[0]; 
(void)({ const Value t286071 = p2_117271; ({ const Value t286072[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_117269))}), listed({Value(0.02), Value((0.42 * u_117269))})}), TX(16917), Value(0.0)}; invoke(t286071, NM(124), SITE(192966), t286072, uint32_t(3)); }); });
(void)({ const Value t286073 = p2_117271; ({ const Value t286074[] = {Value(0.1), Value((0.12 * u_117269)), Value(function(w21380, "", 1, {Value(u_117269)}, 2))}; invoke(t286073, NM(638), SITE(192967), t286074, uint32_t(3)); }); });
(void)({ const Value t286075 = p2_117271; ({ const Value t286076[] = {glue({TX(16935), Value((0.3 * u_117269)), TX(16936), Value((0.44 * u_117269)), TX(4003), Value((0.42 * u_117269)), TX(16937), Value((0.2 * u_117269)), TX(16938)}), G.SHEET3_6100}; invoke(t286075, NM(473), SITE(192968), t286076, uint32_t(2)); }); });
return undefined;
}
// RARE 179477
Value w21421(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6217;
}
// function 180166
Value w21514(const Call& c) { (void)c;   const Value p_117493 = c.fn->held_()[0];  const Value t286728 = listOf(c[0]); Value a2_117495 = element(t286728, 0.0); Value c2_117496 = element(t286728, 1.0); Value q2_117497 = element(t286728, 2.0); Value n3_117498 = c[1]; 
(void)({ const Value t286729 = p_117493; ({ const Value t286730[] = {a2_117495, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t286729, NM(61), SITE(193482), t286730, uint32_t(7)); }); });
(void)({ const Value t286731 = p_117493; ({ const Value t286732[] = {a2_117495, Value(0.05), Value(0.18), Value(0.09), c2_117496, Value(0.0)}; invoke(t286731, NM(61), SITE(193483), t286732, uint32_t(6)); }); });
(void)({ const Value t286733 = p_117493; ({ const Value t286734[] = {q2_117497, add(a2_117495, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_117498, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t286733, NM(174), SITE(193484), t286734, uint32_t(5)); }); });
(void)({ const Value t286735 = p_117493; ({ const Value t286736[] = {listed({listed({add(a2_117495, Value(0.02)), Value(0.19)}), listed({add(a2_117495, Value(0.03)), Value(0.15)})}), c2_117496, Value(0.012)}; invoke(t286735, NM(117), SITE(193485), t286736, uint32_t(3)); }); });
return undefined;
}
// mowed 180261
Value w21528(const Call& c) { (void)c;     Value p_117531 = c[0]; Value t_117532 = c[1]; Value run9_117533 = c[2]; 
(void)({ const Value t286890 = p_117531; ({ const Value t286891[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t286890, NM(239), SITE(193564), t286891, uint32_t(3)); }); });
double j_117534 = (truthy(run9_117533) ? (std::sin((num(t_117532) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t286892 = p_117531; ({ const Value t286893[] = {Value(0.0), Value(j_117534), Value(function(w21529, "", 1, {}, 2))}; invoke(t286892, NM(638), SITE(193565), t286893, uint32_t(3)); }); });
return undefined;
}
// function 180952
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117742 = c[0]; 
const Value t287465 = c2_117742; needObject(t287465); Value P15_117743 = get(t287465, NM(887), SITE(194009)); Value w_117744 = ({ const Value t287466[] = {TX(3155), get(P15_117743, NM(690), SITE(194010))}; construct(G.Way2_6065, t287466, uint32_t(2)); }); double x_117745 = (num(get(P15_117743, NM(133), SITE(194011))) - 0.1); Value tube8_117746 = ({ const Value t287467[] = {get(P15_117743, NM(552), SITE(194012)), TX(4503)}; call(G.has9_6188, undefined, t287467, uint32_t(2)); });
(void)({ const Value t287474 = ({ const Value t287472 = ({ const Value t287470 = ({ const Value t287468 = w_117744; ({ const Value t287469[] = {TX(509), Value(1.4)}; invoke(t287468, NM(1140), SITE(194013), t287469, uint32_t(2)); }); }); ({ const Value t287471[] = {TX(286), Value(0.2)}; invoke(t287470, NM(1140), SITE(194014), t287471, uint32_t(2)); }); }); ({ const Value t287473[] = {Value(x_117745), Value(0.9)}; invoke(t287472, NM(1136), SITE(194015), t287473, uint32_t(2)); }); }); ({ const Value t287475[] = {Value(1.0)}; invoke(t287474, NM(169), SITE(194016), t287475, uint32_t(1)); }); });
Value t0_117747 = get(w_117744, NM(174), SITE(194017));
(void)({ const Value t287484 = ({ const Value t287482 = ({ const Value t287480 = ({ const Value t287478 = ({ const Value t287476 = w_117744; ({ const Value t287477[] = {TX(286), Value(3.0), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.08), Value(0.56)})})})}; invoke(t287476, NM(1140), SITE(194018), t287477, uint32_t(3)); }); }); ({ const Value t287479[] = {TX(509), Value(0.8)}; invoke(t287478, NM(1140), SITE(194019), t287479, uint32_t(2)); }); }); ({ const Value t287481[] = {get(P15_117743, NM(690), SITE(194020)), Value(1.0)}; invoke(t287480, NM(1136), SITE(194021), t287481, uint32_t(2)); }); }); ({ const Value t287483[] = {TX(1264), Value(1.0)}; invoke(t287482, NM(1140), SITE(194022), t287483, uint32_t(2)); }); }); invoke(t287484, NM(101), SITE(194023), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117744, NM(174), SITE(194024)), Value(array()), listed({listed({Value(1.2), TX(750), Value(2.0), Value(0.5)}), listed({add(t0_117747, Value(2.5)), TX(750), Value(2.0), Value(0.5)})}), Value(function(w21613, "at", 1, {w_117744, t0_117747, P15_117743}, 2))});
}
// function 181519
Value w21704(const Call& c) { (void)c;     Value q3_118010 = c[0]; 
return Value(less(element(q3_118010, 0.0), Value(0.3), 1));
}
// shed 181547
Value w21720(const Call& c) { Globals& G = *now_; (void)c;     Value d_118044 = c[0]; 
return made(SHAPE(2971), {TX(3046), listed({({ Obj* t288328 = object(6); copyInto(t288328, d_118044); t288328->put(NM(647), TX(4762)); t288328->put(NM(532), Value(19.0)); t288328->put(NM(2161), get(d_118044, NM(152), SITE(194504))); t288328->put(NM(633), Value((truthy(({ const Value t288329[] = {d_118044}; call(G.kin4_6228, undefined, t288329, uint32_t(1)); })) ? 17.0 : 19.6))); t288328->put(NM(1112), ({ Value t288330 = made(SHAPE(1050), {G.shedV10_8392, G.shedTruck_8393, G.shedStar_8394, G.shedBlown_8395}); element(t288330, get(d_118044, NM(152), SITE(194505))); })); Value{t288328}; })})});
}
// function 181640
Value w21738(const Call& c) { (void)c;   const Value G23_118060 = c.fn->held_()[0]; const Value j_118063 = c.fn->held_()[1];  Value p2_118067 = c[0]; 
return ({ const Value t288368 = p2_118067; ({ const Value t288369[] = {Value((num(get(G23_118060, NM(166), SITE(194536))) - 0.74)), add(Value((0.5 - num(get(get(G23_118060, NM(158), SITE(194537)), NM(61), SITE(194538))))), j_118063), Value(function(w21739, "", 1, {}, 2))}; invoke(t288368, NM(638), SITE(194539), t288369, uint32_t(3)); }); });
}
// at 183177
Value w21850(const Call& c) { (void)c;   const Value h4_118371 = c.fn->held_()[0]; const Value a2_118370 = c.fn->held_()[1]; const Value P15_118369 = c.fn->held_()[2];  Value t_118374 = c[0]; 
return made(SHAPE(2949), {({ const Value t288916 = h4_118371; ({ const Value t288917[] = {t_118374}; invoke(t288916, NM(81), SITE(194939), t288917, uint32_t(1)); }); }), listed({Value(function(w21851, "", 1, {t_118374, a2_118370, P15_118369}, 2))})});
}
// function 183182
Value w21852(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118379 = c[0]; 
const Value t288923 = c2_118379; needObject(t288923); Value P15_118380 = get(t288923, NM(887), SITE(194942)); double x_118381 = (num(element(get(P15_118380, NM(197), SITE(194943)), 0.0)) - 0.25); Value w_118382 = ({ const Value t288924[] = {TX(3159), get(P15_118380, NM(690), SITE(194944)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t288924, uint32_t(3)); });
(void)({ const Value t288927 = ({ const Value t288925 = w_118382; ({ const Value t288926[] = {Value(x_118381), Value(1.15), made(SHAPE(182), {TX(1080)})}; invoke(t288925, NM(1136), SITE(194945), t288926, uint32_t(3)); }); }); ({ const Value t288928[] = {Value(1.0)}; invoke(t288927, NM(169), SITE(194946), t288928, uint32_t(1)); }); });
Value t0_118383 = get(w_118382, NM(174), SITE(194947));
(void)({ const Value t288935 = ({ const Value t288933 = ({ const Value t288931 = ({ const Value t288929 = w_118382; ({ const Value t288930[] = {TX(286), Value(1.8), made(SHAPE(2995), {Value(1.0)})}; invoke(t288929, NM(1140), SITE(194948), t288930, uint32_t(3)); }); }); ({ const Value t288932[] = {TX(1212), Value(2.6), made(SHAPE(182), {TX(1080)})}; invoke(t288931, NM(1140), SITE(194949), t288932, uint32_t(3)); }); }); ({ const Value t288934[] = {get(P15_118380, NM(690), SITE(194950)), Value(1.15), made(SHAPE(182), {TX(1080)})}; invoke(t288933, NM(1136), SITE(194951), t288934, uint32_t(3)); }); }); invoke(t288935, NM(101), SITE(194952), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118382, NM(174), SITE(194953)), listed({listed({add(t0_118383, Value(2.2)), TX(3159), TX(17248)})}), ({ const Value t288936 = listed({Value(0.462), Value(1.386)}); ({ const Value t288937[] = {Value(function(w21853, "", 1, {t0_118383}, 2))}; invoke(t288936, NM(16), SITE(194954), t288937, uint32_t(1)); }); }), Value(function(w21854, "at", 1, {w_118382, t0_118383, Value(x_118381)}, 2))});
}
// function 183350
Value w21899(const Call& c) { (void)c;     Value p2_118526 = c[0]; 
(void)({ const Value t289331 = p2_118526; ({ const Value t289332[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1940), Value(1.0), Value(0.02)}; invoke(t289331, NM(61), SITE(195262), t289332, uint32_t(7)); }); });
(void)({ const Value t289333 = p2_118526; ({ const Value t289334[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1940), Value(0.02)}; invoke(t289333, NM(496), SITE(195263), t289334, uint32_t(3)); }); });
return undefined;
}
// some2 183889
static Sleeper g21981(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118687 = c.fn->held_()[0]; const Value c2_118678 = c.fn->held_()[1]; const Value get_118681 = c.fn->held_()[2]; const Value put7_118688 = c.fn->held_()[3]; Box* miss_118689 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118706 = undefined;
for (; truthy(({ const Value t289850 = (k_118706 = ({ const Value t289849 = l_118687; invoke(t289849, NM(224), SITE(195723), nullptr, uint32_t(0)); })); !truthy(t289850) ? t289850 : Value(equal(get(self, NM(2193), SITE(195724)), c2_118678)); })); ) {
{ bool t289853 = false; Value t289852; try {
Value b_118707 = (co_await Wait{({ const Value t289854[] = {glue({get(self, NM(4421), SITE(195725)), k_118706, TX(14429)}), TX(17283)}; call(get_118681, undefined, t289854, uint32_t(2)); })});
(void)({ const Value t289855[] = {k_118706, (co_await Wait{f21974(b_118707, c2_118678)})}; call(put7_118688, undefined, t289855, uint32_t(2)); });
}
 catch (Thrown& t289851) { t289853 = true; t289852 = t289851.v; } if (t289853) { Value e_118708 = t289852;
(void)({ const Value t289856 = get(self, NM(2269), SITE(195726)); ({ const Value t289857[] = {k_118706}; invoke(t289856, NM(115), SITE(195727), t289857, uint32_t(1)); }); });
(miss_118689->v = Value((num(miss_118689->v) + 1.0)));
(void)({ const Value t289858 = global(NM(2510), SITE(195728)); ({ const Value t289859[] = {TX(17284), k_118706, e_118708}; invoke(t289858, NM(32), SITE(195729), t289859, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184573
Value w22077(const Call& c) { (void)c;   const Value G23_118961 = c.fn->held_()[0]; const double up6_118969 = num(c.fn->held_()[1]);  Value p2_119011 = c[0]; 
return ({ const Value t291176 = p2_119011; ({ const Value t291177[] = {get(G23_118961, NM(2149), SITE(197032)), Value(0.0), Value(function(w22078, "", 1, {Value(up6_118969), G23_118961}, 2))}; invoke(t291176, NM(638), SITE(197033), t291177, uint32_t(3)); }); });
}
// function 184757
Value w22112(const Call& c) { (void)c;     Value p2_119130 = c[0]; 
(void)({ const Value t291409 = p2_119130; ({ const Value t291410[] = {TX(17319), Value(0.0), TX(17320), Value(0.01)}; invoke(t291409, NM(473), SITE(197291), t291410, uint32_t(4)); }); });
(void)({ const Value t291411 = p2_119130; ({ const Value t291412[] = {TX(17321), Value(0.0), Value((-0.015)), Value(0.06), TX(17322)}; invoke(t291411, NM(174), SITE(197292), t291412, uint32_t(5)); }); });
return undefined;
}
// function 184902
Value w22153(const Call& c) { (void)c;   const Value step5_119205 = c.fn->held_()[0];  Value q2_119216 = c[0]; 
return Value(equal(get(q2_119216, NM(80), SITE(197569)), step5_119205));
}
// function 185683
Value w22272(const Call& c) { (void)c;   const Value id_119493 = c.fn->held_()[0];  Value l2_119495 = c[0]; 
return Value(({ Value t292411 = get(l2_119495, NM(80), SITE(198160)); equal(t292411, Value(num(id_119493))); }));
}
// topAt 185825
Value w22300(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119605 = c[0]; 
double i_119606 = 0.0;
while ((({ double t292587 = i_119606; (t292587 < (num(lengthOf(G.TOP14_6442, SITE(198238))) - 2.0)); }) && less(element(({ Value t292588 = G.TOP14_6442; element(t292588, (i_119606 + 1.0)); }), 0.0), a2_119605, 0))) {
(i_119606 = (i_119606 + 1.0));
}
const Value t292591 = listOf(listed({({ Value t292589 = G.TOP14_6442; element(t292589, i_119606); }), ({ Value t292590 = G.TOP14_6442; element(t292590, (i_119606 + 1.0)); })})); Value p_119607 = element(t292591, 0.0); Value q2_119608 = element(t292591, 1.0);
return ({ const Value t292592[] = {element(p_119607, 1.0), element(q2_119608, 1.0), ({ const Value t292593[] = {Value(({ double t292595 = (num(a2_119605) - num(element(p_119607, 0.0))); (t292595 / ({ Value t292594 = element(q2_119608, 0.0); (num(t292594) - num(element(p_119607, 0.0))); })); }))}; call(G.clamp59_6421, undefined, t292593, uint32_t(1)); })}; call(G.mix31_6422, undefined, t292592, uint32_t(3)); });
}
// heap5 187260
Value w22465(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_120397 = c.fn->held_()[0];  Value s2_120416 = c[0]; Value m3_120417 = c[1]; 
const Value t294795 = listOf(({ const Value t294793 = self; ({ const Value t294794[] = {s2_120416}; invoke(t294793, NM(1807), SITE(199924), t294794, uint32_t(1)); }); })); Value X_120418 = element(t294795, 0.0); Value Y_120419 = element(t294795, 1.0);
(void)({ Value t294797 = get(self, NM(7), SITE(199925)); Value t294798 = add(X_120418, Value(2.0)); Value t294799 = add(Y_120419, Value(3.0)); double t294800 = (0.1 * num(get(L5_120397, NM(152), SITE(199926)))); double t294801 = ({ double t294796 = (0.05 * num(get(L5_120397, NM(152), SITE(199927)))); (t294796 * G.F5_6481); }); Value t294802 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2046(t294797, t294798, t294799, Value(t294800), Value(t294801), t294802, Value((0.5 * Jmin(1.0, (num(m3_120417) / 4.0))))); });
{ Box* i_120420 = box(Value(0.0));
for (bool t294803 = false;; t294803 = true) { if (t294803) { i_120420 = box(i_120420->v); (i_120420->v = Value((num(i_120420->v) + 1.0)));
 } if (!less(i_120420->v, m3_120417, 0)) break;
{
const Value t294805 = listOf(f22464(num(({ double t294804 = (num(s2_120416) * 10.0); add(Value(t294804), i_120420->v); })))); Value r4_120421 = element(t294805, 0.0); Value u_120422 = element(t294805, 1.0); Value v_120423 = element(t294805, 2.0);
if (truthy(({ const bool t294807 = ({ Value t294806 = i_120420->v; less(t294806, Value((num(m3_120417) - 1.0)), 0); }); !t294807 ? Value(t294807) : Value(Jmod(num(i_120420->v), 2.0)); }))) {
continue;
}
(void)({ const Value t294808 = self; ({ const Value t294809[] = {listed({X_120418, Y_120419}), Value((num(i_120420->v) * 0.0011)), Value(function(w22466, "", 1, {u_120422, v_120423, Value(reinterpret_cast<uint64_t>(i_120420), 0), m3_120417, r4_120421, self}, 2))}; invoke(t294808, NM(1309), SITE(199928), t294809, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187384
Value w22502(const Call& c) { (void)c;   const Value keep4_120520 = c.fn->held_()[0];  Value q2_120529 = c[0]; 
return ({ const Value t294955 = keep4_120520; ({ const Value t294956[] = {q2_120529}; invoke(t294955, NM(84), SITE(199999), t294956, uint32_t(1)); }); });
}
// function 188341
Value w22622(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121052 = c[0]; 
(void)({ const Value t296251 = p2_121052; ({ const Value t296252[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t296253 = p2_121052; ({ const Value t296254[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1842)}), listed({Value(0.4), TX(1866)}), listed({Value(1.0), TX(12076)})}; invoke(t296253, NM(127), SITE(200863), t296254, uint32_t(7)); }); }), G.INK21_6549, Value(0.03)}; invoke(t296251, NM(61), SITE(200864), t296252, uint32_t(7)); }); });
(void)({ const Value t296255 = p2_121052; ({ const Value t296256[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17191), G.INK21_6549, Value(0.01)}; invoke(t296255, NM(61), SITE(200865), t296256, uint32_t(7)); }); });
(void)({ const Value t296257 = p2_121052; ({ const Value t296258[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1902)}; invoke(t296257, NM(61), SITE(200866), t296258, uint32_t(5)); }); });
(void)({ const Value t296259 = p2_121052; ({ const Value t296260[] = {Value(0.15), Value(0.42), Value(0.02), TX(17850), Value(0.0)}; invoke(t296259, NM(171), SITE(200867), t296260, uint32_t(5)); }); });
(void)({ const Value t296261 = p2_121052; ({ const Value t296262[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12176), Value(0.0)}; invoke(t296261, NM(61), SITE(200868), t296262, uint32_t(6)); }); });
return undefined;
}
// car3 189005
Value f22725(Value q2_121340, Value p_121341, double a2_121343) { Globals& G = *now_; 
return ({ const Value t297041 = get(q2_121340, NM(1891), SITE(201199)); truthy(t297041) ? t297041 : ({ const Value t297040[] = {p_121341, get(q2_121340, NM(1072), SITE(201200)), Value(a2_121343)}; call(G.auto_6563, undefined, t297040, uint32_t(3)); }); });
}
// function 189092
Value w22738(const Call& c) { (void)c;     Value p2_121386 = c[0]; 
(void)({ const Value t297153 = p2_121386; ({ const Value t297154[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(986), {Value(1.0), Value(1.0)})}; invoke(t297153, NM(1146), SITE(201237), t297154, uint32_t(5)); }); });
(void)({ const Value t297155 = p2_121386; ({ const Value t297156[] = {TX(17972), Value(0.0), Value(0.36), Value(0.1), TX(1842)}; invoke(t297155, NM(174), SITE(201238), t297156, uint32_t(5)); }); });
return undefined;
}
// live 189433
Value w22797(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121530 = c.fn->held_()[0];  Value p_121531 = c[0]; Value t_121532 = c[1]; 
Value u_121533 = ({ const Value t297642[] = {t_121532, Value(3.0), Value(3.7)}; call(G.st5_6506, undefined, t297642, uint32_t(3)); });
if (less(t_121532, Value(2.2), 0)) {
(void)({ const Value t297643[] = {p_121531, t_121532, TX(3052), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6560, undefined, t297643, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_121530, NM(2161), SITE(201401)), TX(769)) && !equal(get(q2_121530, NM(2161), SITE(201402)), TX(4700)))) {
(void)({ const Value t297644 = p_121531; ({ const Value t297645[] = {Value(1.9), Value(0.74), Value(function(w22798, "", 1, {}, 2))}; invoke(t297644, NM(638), SITE(201403), t297645, uint32_t(3)); }); });
}
(void)({ const Value t297646[] = {p_121531, Value(2.0), TX(3052), made(SHAPE(3115), {t_121532, made(SHAPE(1730), {listed({({ const Value t297647[] = {Value(0.08), Value(0.46), u_121533}; call(G.mix37_6551, undefined, t297647, uint32_t(3)); }), ({ const Value t297648[] = {Value((-0.46)), Value((-0.16)), u_121533}; call(G.mix37_6551, undefined, t297648, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_121533)))), Value(0.03)})})}; call(G.man2_6559, undefined, t297646, uint32_t(4)); });
}
}
(void)({ const Value t297649[] = {p_121531, Value(3.35), TX(3155), made(SHAPE(3098), {add(t_121532, Value(1.0)), Value((-1.0)), TX(1399)})}; call(G.man2_6559, undefined, t297649, uint32_t(4)); });
if (less(u_121533, Value(0.2), 1)) {
(void)({ const Value t297650 = p_121531; ({ const Value t297651[] = {add(Value((2.0 + 0.03)), ({ const Value t297652[] = {Value(0.08), Value(0.46), u_121533}; call(G.mix37_6551, undefined, t297652, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t297653[] = {Value((-0.46)), Value((-0.16)), u_121533}; call(G.mix37_6551, undefined, t297653, uint32_t(3)); }))) - 0.03)), Value(function(w22799, "", 1, {t_121532}, 2))}; invoke(t297650, NM(638), SITE(201404), t297651, uint32_t(3)); }); });
}
return undefined;
}
// tower5 189996
Value w22858(const Call& c) { (void)c;     Value p_121763 = c[0]; Value a2_121764 = c[1]; Value y_121765 = c[2]; Value s2_121766 = c[3]; Value t298100 = c[4]; if (t298100.undef()) t298100 = Value(object()); Value o_121767 = t298100; 
return ({ const Value t298101 = p_121763; ({ const Value t298102[] = {a2_121764, y_121765, Value(function(w22859, "", 1, {o_121767}, 2)), Value(0.0), s2_121766}; invoke(t298101, NM(638), SITE(201689), t298102, uint32_t(5)); }); });
}
// over 190154
Value w22888(const Call& c) { (void)c;     Value p_121875 = c[0]; 
(void)({ const Value t298373 = p_121875; ({ const Value t298374[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4786), Value(0.02)}; invoke(t298373, NM(117), SITE(201814), t298374, uint32_t(3)); }); });
(void)({ const Value t298375 = p_121875; ({ const Value t298376[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1842)}; invoke(t298375, NM(124), SITE(201815), t298376, uint32_t(2)); }); });
(void)({ const Value t298377 = p_121875; ({ const Value t298378[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298377, NM(470), SITE(201816), t298378, uint32_t(5)); }); });
return undefined;
}
// function 190278
Value w22905(const Call& c) { (void)c;     Value p2_121926 = c[0]; 
(void)({ const Value t298529 = p2_121926; ({ const Value t298530[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18122)}; invoke(t298529, NM(61), SITE(201912), t298530, uint32_t(5)); }); });
return undefined;
}
// stopped 190314
Value w22914(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298559[] = {made(SHAPE(3136), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6634, undefined, t298559, uint32_t(1)); });
}
// function 190396
Value w22931(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121982 = c[0]; 
{ double i_121983 = 0.0;
for (; (i_121983 < 30.0); (i_121983 = (i_121983 + 1.0))) {
{
(void)({ const Value t298722 = p2_121982; ({ const Value t298723[] = {listed({listed({Value((i_121983 * 0.075)), Value(0.025)}), listed({Value(((i_121983 * 0.075) + 0.055)), Value(0.025)})}), TX(4354), Value(0.009)}; invoke(t298722, NM(496), SITE(201997), t298723, uint32_t(3)); }); });
(void)({ const Value t298724 = p2_121982; ({ const Value t298725[] = {Value(((i_121983 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1842), Value(0.005)}; invoke(t298724, NM(171), SITE(201998), t298725, uint32_t(6)); }); });
}
} }
for (Walk t298726(listed({Value(0.42), Value(1.17), Value(1.92)})); t298726.next();) { Value x_121984 = t298726.now();
(void)({ const Value t298727 = p2_121982; ({ const Value t298728[] = {listed({listed({x_121984, Value(0.02)}), listed({add(x_121984, Value(0.03)), Value((-0.03))}), listed({x_121984, Value((-0.045))}), listed({Value((num(x_121984) - 0.03)), Value((-0.03))})}), TX(18153), G.INK22_6604, Value(0.002)}; invoke(t298727, NM(124), SITE(201999), t298728, uint32_t(4)); }); });
}
return undefined;
}
// function 191274
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122358 = c[0]; 
(void)({ const Value t299839[] = {p2_122358, Value(0.35), Value(0.0)}; call(G.eye4_6618, undefined, t299839, uint32_t(3)); });
return undefined;
}
// photo 191455
Value w23117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122484 = c[0]; 
return ({ const Value t300170[] = {Value(0.62), Value(0.0), Value(function(w23118, "", 3, {}, 2)), made(SHAPE(3196), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23120, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300170, uint32_t(4)); });
}
// function 191552
Value w23138(const Call& c) { (void)c;   const double spin_122554 = num(c.fn->held_()[0]);  Value p2_122555 = c[0]; 
return ({ const Value t300348 = p2_122555; ({ const Value t300349[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3199), {Value(1.0), Value(1.0), Value(false), Value(spin_122554), Value(0.0)})}; invoke(t300348, NM(1146), SITE(202709), t300349, uint32_t(5)); }); });
}
// function 191709
Value w23175(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122669 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_122670 = c[0]; 
(void)({ const Value t300592 = p2_122670; ({ const Value t300593[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t300594 = listed({TX(18196), TX(18388), TX(17422), TX(18541)}); element(t300594, i_122669->v); }), G.INK22_6604, Value(0.002), Value(0.0018)}; invoke(t300592, NM(61), SITE(202833), t300593, uint32_t(8)); }); });
if (!truthy(i_122669->v)) {
{
(void)({ const Value t300595 = p2_122670; ({ const Value t300596[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18542), G.INK22_6604, Value(0.0018)}; invoke(t300595, NM(124), SITE(202834), t300596, uint32_t(4)); }); });
(void)({ const Value t300597 = p2_122670; ({ const Value t300598[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18543), G.INK22_6604, Value(0.0), Value(0.0014)}; invoke(t300597, NM(61), SITE(202835), t300598, uint32_t(8)); }); });
(void)({ const Value t300599 = p2_122670; ({ const Value t300600[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18196), Value(0.0)}; invoke(t300599, NM(124), SITE(202836), t300600, uint32_t(3)); }); });
(void)({ const Value t300601 = p2_122670; ({ const Value t300602[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18544), Value(0.0018)}; invoke(t300601, NM(117), SITE(202837), t300602, uint32_t(3)); }); });
(void)({ const Value t300603[] = {p2_122670, TX(18545), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18194)}; call(G.hand5_6648, undefined, t300603, uint32_t(6)); });
}
}
return undefined;
}
// function 192377
Value w23287(const Call& c) { (void)c;   const Value h4_122997 = c.fn->held_()[0];  Value c2_123000 = c[0]; 
return glue({TX(18642), get(c2_123000, NM(152), SITE(203585)), TX(14229), (truthy(get(c2_123000, NM(442), SITE(203586))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t301575[] = {get(c2_123000, NM(2184), SITE(203587))}; call(h4_122997, undefined, t301575, uint32_t(1)); }), TX(2964), ({ const Value t301576[] = {({ const Value t301577 = get(c2_123000, NM(442), SITE(203588)); truthy(t301577) ? t301577 : get(c2_123000, NM(717), SITE(203589)); })}; call(h4_122997, undefined, t301576, uint32_t(1)); }), TX(14222)});
}
// after 193375
Value w23489(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123607 = c[0]; Value k_123608 = c[1]; 
return ({ const Value t303047 = G.tale_6008; ({ const Value t303048[] = {get(self, NM(103), SITE(204548)), id_123607, k_123608}; invoke(t303047, NM(1449), SITE(204549), t303048, uint32_t(3)); }); });
}
// function 193517
Value w23508(const Call& c) { (void)c;     Value d_123636 = c[0]; 
return get(d_123636, NM(174), SITE(204755));
}
// function 194004
Value w23666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123976 = c[0]; 
return ({ const Value t304468 = self; ({ const Value t304469[] = {g_123976}; invoke(t304468, NM(488), SITE(206098), t304469, uint32_t(1)); }); });
}
// stands4 195302
Value w23808(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6792, NM(1230), SITE(207149)), TX(3063)) && !G.shut2_6807) && (std::fabs(num(({ const Value t305559 = get(get(G.host4_6773, NM(219), SITE(207150)), NM(1992), SITE(207151)); truthy(t305559) ? t305559 : Value(0.0); }))) < 1.0)));
}
// function 195400
Value w23819(const Call& c) { Globals& G = *now_; (void)c;     Value j_124218 = c[0]; 
(void)(G.hornBook_6917 = j_124218);
(void)({ Value t305610 = G.tour_7109; ({ const Value t305609 = get(j_124218, NM(632), SITE(207206)); set(t305610, NM(632), t305609, SITE(207207)); t305609; }); });
return undefined;
}
// function 195403
Value w23820(const Call& c) { (void)c;      
return Value(0.0);
}
// function 196081
Value w23924(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124309 = c[0]; 
return (truthy(G.hello_7013) ? ({ const Value t306141 = G.hello_7013; ({ const Value t306142[] = {side8_124309}; invoke(t306141, NM(2624), SITE(207705), t306142, uint32_t(1)); }); }) : ({ const Value t306143 = G.tour_7109; ({ const Value t306144[] = {side8_124309}; invoke(t306143, NM(2624), SITE(207706), t306144, uint32_t(1)); }); }));
}
// function 197521
Value w24237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307939 = equal(get(G.S43_6792, NM(1230), SITE(209189)), TX(3063)); !t307939 ? Value(t307939) : call(G.togDemo_7001, undefined, nullptr, uint32_t(0)); });
}
// function 197528
Value w24249(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6933, undefined, nullptr, uint32_t(0));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)f233, "carpipes.js:41 plate2"},
{(const void*)w442, "germanykit.js:29 lamp"},
{(const void*)w446, "germanykit.js:33 smoke"},
{(const void*)f712, "road.js:37 beach4"},
{(const void*)f831, "townfolk.js:46 townPieces"},
{(const void*)w833, "townfolk.js:46 function"},
{(const void*)f857, "shadows.js:24 lie"},
{(const void*)f931, "massif.js:22 all6"},
{(const void*)f1081, "fauna.js:126 kin3"},
{(const void*)w1262, "roadstop.js:38 disc"},
{(const void*)g1426, "stationlocal.js:101 function"}, {(const void*)w1426, "stationlocal.js:101 function"},
{(const void*)w1505, "stationlocal.js:149 function"},
{(const void*)g1599, "stationwild.js:36 function"}, {(const void*)w1599, "stationwild.js:36 function"},
{(const void*)g1700, "stationrest.js:48 function"}, {(const void*)w1700, "stationrest.js:48 function"},
{(const void*)w1743, "stationrest.js:63 function"},
{(const void*)g1814, "stationmoonrest.js:42 function"}, {(const void*)w1814, "stationmoonrest.js:42 function"},
{(const void*)g1849, "stationmoon.js:17 function"}, {(const void*)w1849, "stationmoon.js:17 function"},
{(const void*)f1963, "roadherd.js:71 pose2"},
{(const void*)w1985, "cloudpaint.js:209 f3"},
{(const void*)f2007, "clouds.js:231 unlike3"},
{(const void*)f2022, "clouds.js:309 h4"},
{(const void*)f2023, "clouds.js:316 valley2"},
{(const void*)f2037, "weather.js:255 f3"},
{(const void*)w2124, "groundwork.js:22 function"},
{(const void*)w2205, "roadpaint.js:79 function"},
{(const void*)w2301, "roadview.js:303 function"},
{(const void*)w2350, "roadview.js:456 function"},
{(const void*)f2357, "roadview.js:467 T7"},
{(const void*)w2379, "roadview.js:497 function"},
{(const void*)w2401, "roadview.js:537 function"},
{(const void*)w2412, "roadview.js:563 function"},
{(const void*)w2588, "roadview.js:897 function"},
{(const void*)f2629, "roadview.js:223 seaAt"}, {(const void*)w2629, "roadview.js:223 seaAt"},
{(const void*)w2654, "roadview.js:320 function"},
{(const void*)f2682, "roadview.js:693 land_2"},
{(const void*)w2691, "roadview.js:714 function"},
{(const void*)w2865, "nevadaland.js:66 function"},
{(const void*)w2886, "nevadaland.js:118 function"},
{(const void*)f2917, "nevadaland.js:168 tiles3"},
{(const void*)f3010, "africalittles.js:102 eyes"},
{(const void*)f3020, "africaview.js:87 dark5"},
{(const void*)f3050, "africaview.js:134 G23"},
{(const void*)f3112, "asiaview.js:126 karst"},
{(const void*)f3121, "asiaview.js:147 flush2"},
{(const void*)f3170, "asiaview.js:440 house3"},
{(const void*)f3283, "floridaview.js:66 r4"},
{(const void*)f3374, "floridaplaces.js:126 at19"},
{(const void*)w3400, "moonlock.js:46 function"},
{(const void*)w3424, "moontown.js:141 who"},
{(const void*)w3449, "mooncity.js:42 function"},
{(const void*)f3515, "mooncity.js:116 t"},
{(const void*)w3812, "japantokyo.js:15 function"},
{(const void*)w3864, "japantokyo.js:138 function"},
{(const void*)w3882, "japantokyo.js:164 function"},
{(const void*)w3930, "japantokyo.js:233 function"},
{(const void*)f3955, "japantowns.js:38 behindTown"},
{(const void*)f3982, "japansights.js:59 templegate"}, {(const void*)w3982, "japansights.js:59 templegate"},
{(const void*)w3997, "japansights.js:86 function"},
{(const void*)w4132, "earth.js:47 function"},
{(const void*)f4209, "earth.js:115 rows6"},
{(const void*)f4219, "gorge.js:5 lines2"},
{(const void*)f4229, "gorge.js:23 r4"},
{(const void*)w4251, "gorge.js:74 function"},
{(const void*)w4307, "sown.js:48 function"},
{(const void*)f4374, "portal.js:33 F6"},
{(const void*)f4406, "borewall.js:28 girth"},
{(const void*)f4418, "borewall.js:49 M7"},
{(const void*)w4475, "sites.js:325 function"},
{(const void*)f4520, "mend.js:26 on_"},
{(const void*)w4665, "form3.js:127 function"},
{(const void*)f4673, "form3.js:134 wall22"},
{(const void*)f4682, "form3.js:136 put42"},
{(const void*)f4784, "lineup.js:19 gap2"},
{(const void*)w4789, "lineup.js:42 function"},
{(const void*)f4930, "lines.js:12 picture3"},
{(const void*)f4943, "tokyo.js:24 mast4"},
{(const void*)w4982, "wetland.js:24 function"},
{(const void*)w5076, "solid.js:21 fine"},
{(const void*)w5084, "solid.js:24 function"},
{(const void*)w5139, "solid.js:71 function"},
{(const void*)w5142, "solid.js:73 f3"},
{(const void*)w5208, "solid.js:114 function"},
{(const void*)w5212, "solid.js:117 function"},
{(const void*)f5230, "solid.js:141 nt"},
{(const void*)w5233, "solid.js:141 function"},
{(const void*)f5255, "solid.js:154 up6"},
{(const void*)w5263, "solid.js:160 function"},
{(const void*)f5358, "scene.js:105 foot6"}, {(const void*)w5358, "scene.js:105 foot6"},
{(const void*)f5365, "scene.js:213 person4"}, {(const void*)w5365, "scene.js:213 person4"},
{(const void*)w5408, "order.js:13 function"},
{(const void*)f5537, "pad.js:85 nearest"}, {(const void*)w5537, "pad.js:85 nearest"},
{(const void*)f5543, "heat.js:28 far8"},
{(const void*)f5545, "heat.js:28 best2"},
{(const void*)w5768, "career.js:77 function"},
{(const void*)f5776, "career.js:197 makeCar"}, {(const void*)w5776, "career.js:197 makeCar"},
{(const void*)w5971, "career.js:928 function"},
{(const void*)w6028, "shopyard.js:8 function"},
{(const void*)w6103, "shopmarta.js:18 function"},
{(const void*)w6105, "shopmarta.js:19 function"},
{(const void*)w6198, "shopollie.js:93 function"},
{(const void*)w6279, "shophome.js:48 function"},
{(const void*)w6360, "shopshed.js:119 shedV10"},
{(const void*)w6368, "shopshed.js:126 shedTruck"},
{(const void*)w6397, "shopshed.js:165 function"},
{(const void*)w6424, "shopshed.js:201 fx"},
{(const void*)w6606, "shopacts.js:84 function"},
{(const void*)w6673, "shopdeal.js:9 function"},
{(const void*)w6739, "shopbig.js:34 function"},
{(const void*)f6911, "main.js:754 people8"},
{(const void*)w7083, "draw.js:256 sort2"},
{(const void*)w7151, "draw.js:371 function"},
{(const void*)f7205, "dials2.js:100 Q6"},
{(const void*)w7228, "dials2.js:171 function"},
{(const void*)w7258, "dials2.js:252 live"},
{(const void*)w7259, "dials2.js:254 function"},
{(const void*)w7351, "swaps.js:8 engineOf"},
{(const void*)w7358, "dials.js:6 clk"},
{(const void*)w7448, "dials.js:151 press"},
{(const void*)w7457, "dials.js:172 function"},
{(const void*)w7537, "dials.js:375 rowOf"},
{(const void*)w7576, "dials.js:416 function"},
{(const void*)w7616, "dials.js:458 pos"},
{(const void*)w7680, "clocks.js:19 v"},
{(const void*)w7926, "motion.js:80 ground"},
{(const void*)w7937, "motion.js:117 near"},
{(const void*)w7951, "keysigns.js:3 letter"},
{(const void*)w8373, "traffic.js:563 rear"},
{(const void*)w8532, "v12.js:88 draw"},
{(const void*)w8578, "bones.js:36 HALF2"},
{(const void*)f8602, "dusk.js:23 on14"},
{(const void*)w8614, "dusk.js:32 function"},
{(const void*)w8619, "dusk.js:40 fromSide"},
{(const void*)w8632, "carpipes.js:18 nums"},
{(const void*)w8647, "carart.js:1430 arc"},
{(const void*)w8665, "carart.js:1482 function"},
{(const void*)w8668, "carart.js:1482 function"},
{(const void*)w8687, "carart.js:1498 function"},
{(const void*)w8792, "young.js:628 dash"},
{(const void*)w8861, "street.js:16 mirror"},
{(const void*)w8972, "icons.js:426 bonnet"},
{(const void*)f9015, "cars3.js:56 T6"},
{(const void*)w9032, "cars3.js:199 bonnet"},
{(const void*)w9084, "cars2.js:190 dash"},
{(const void*)w9085, "cars2.js:203 draw"},
{(const void*)w9420, "form.js:39 quadraticCurveTo"},
{(const void*)w9437, "form.js:45 restore"},
{(const void*)w9510, "germanyview.js:89 fill"},
{(const void*)f9595, "germanydom.js:66 p"},
{(const void*)w9626, "peoples.js:21 in"},
{(const void*)w9656, "pumproofs.js:24 asia"},
{(const void*)w9738, "germanystation.js:83 function"},
{(const void*)w9972, "germanyland.js:12 share"},
{(const void*)w10051, "germanyregions.js:5 LEAFY"},
{(const void*)w10224, "roadside.js:53 cell"},
{(const void*)w10252, "roadside.js:99 bays"},
{(const void*)w10369, "meadow.js:22 thirst"},
{(const void*)w10386, "roadfine.js:40 placed2"},
{(const void*)w10463, "roadhorn.js:56 function"},
{(const void*)w10528, "roadfast.js:82 function"},
{(const void*)w10644, "roadhand.js:46 waits_"},
{(const void*)w10692, "roadhand.js:199 S_"},
{(const void*)w10713, "roadpast.js:22 run"},
{(const void*)w10797, "traffic.js:143 halt"},
{(const void*)w10816, "traffic.js:255 function"},
{(const void*)w10840, "roadage.js:50 keep"},
{(const void*)w10856, "roadage.js:59 function"},
{(const void*)w10920, "roadage.js:151 dirt2"},
{(const void*)w10938, "roadage.js:170 function"},
{(const void*)w11031, "figure.js:91 photo"},
{(const void*)w11040, "figure.js:100 bow"},
{(const void*)w11088, "fauna.js:18 still5"},
{(const void*)w11097, "fauna.js:114 function"},
{(const void*)w11106, "wildkin.js:8 trace3"},
{(const void*)w11134, "roadbeasts.js:40 veil"},
{(const void*)w11220, "stationkinds.js:20 say2"},
{(const void*)w11231, "stationkinds.js:47 function"},
{(const void*)w11282, "roadstop.js:99 shop"},
{(const void*)g11350, "stationlocal.js:11 function"}, {(const void*)w11350, "stationlocal.js:11 function"},
{(const void*)g11364, "stationlocal.js:30 function"}, {(const void*)w11364, "stationlocal.js:30 function"},
{(const void*)w11392, "stationrest.js:32 function"},
{(const void*)w11534, "stationlife.js:73 n"},
{(const void*)w11596, "stationlife.js:149 function"},
{(const void*)w11642, "stationlife.js:201 function"},
{(const void*)w11781, "roadherd.js:17 function"},
{(const void*)w11872, "shopthings.js:1 torquecase"},
{(const void*)w11928, "cloudpaint.js:184 function"},
{(const void*)w12007, "weather.js:88 function"},
{(const void*)w12067, "wild.js:55 hat"},
{(const void*)w12108, "wild.js:120 function"},
{(const void*)w12232, "shopthings.js:56 function"},
{(const void*)w12351, "shopwrecks.js:110 function"},
{(const void*)w12396, "roaddust.js:28 plume"},
{(const void*)w12407, "roaddust.js:55 step"},
{(const void*)w12562, "index.js:1 LANDS"},
{(const void*)w12590, "alpssights.js:44 function"},
{(const void*)w12614, "alpssights.js:84 vinehamlet"},
{(const void*)w12696, "alpsland.js:22 has4"},
{(const void*)w12699, "alpsland.js:22 function"},
{(const void*)w12834, "alps.js:49 species"},
{(const void*)w12909, "nevadaview.js:159 motel"},
{(const void*)w12937, "nevadaview.js:233 arch"},
{(const void*)w13023, "nevadaland.js:6 golden"},
{(const void*)w13096, "nevadaregions.js:6 dusk3"},
{(const void*)w13155, "nevadasights.js:12 rooted"},
{(const void*)w13168, "nevadasights.js:22 function"},
{(const void*)w13185, "nevadasights.js:44 silvercamp"},
{(const void*)w13255, "nevadasights.js:127 radarhill"},
{(const void*)w13289, "nevadasights.js:159 function"},
{(const void*)w13390, "nevadalittles.js:123 sheepdrive"},
{(const void*)f13481, "nevadacity.js:65 at19"},
{(const void*)w13507, "nevadacity.js:115 function"},
{(const void*)w13592, "africaplants.js:35 karoobush"},
{(const void*)w13632, "africalittles.js:36 warthogs"},
{(const void*)w13645, "africalittles.js:43 guineas"},
{(const void*)w13687, "africalittles.js:73 fireside"},
{(const void*)w13707, "africalittles.js:93 angler"},
{(const void*)w13712, "africalittles.js:98 picnic"},
{(const void*)w13820, "stalls.js:14 function"},
{(const void*)w13896, "africamarket.js:43 function"},
{(const void*)w13942, "asiaview.js:38 blob2"},
{(const void*)w13963, "asiaview.js:59 thicket"},
{(const void*)w13989, "asiaview.js:79 add4"},
{(const void*)w14153, "asiaplaces.js:168 hallgate"},
{(const void*)w14163, "asiaplaces.js:179 rainbow"},
{(const void*)w14283, "africaplaces.js:148 rosehouses"},
{(const void*)w14301, "africaplaces.js:168 desertwell"},
{(const void*)w14326, "africaplaces.js:200 pace2"},
{(const void*)w14487, "asiabazaar.js:72 function"},
{(const void*)w14493, "asiabazaar.js:80 function"},
{(const void*)w14535, "asia.js:84 species"},
{(const void*)w14568, "floridaview.js:28 seaoats"},
{(const void*)w14689, "floridaview.js:252 keydeer"},
{(const void*)w14697, "floridaview.js:260 mailbox"},
{(const void*)w14698, "floridaview.js:261 evac"},
{(const void*)w14776, "floridaplaces.js:145 starisle"},
{(const void*)w14801, "floridaplaces.js:167 function"},
{(const void*)w14828, "floridaplaces.js:202 function"},
{(const void*)w15001, "florida.js:81 function"},
{(const void*)w15005, "florida.js:89 function"},
{(const void*)w15060, "moonplace.js:40 depthAt"},
{(const void*)w15121, "moontown.js:11 charHall"},
{(const void*)w15224, "mooncity.js:15 function"},
{(const void*)w15380, "moonstation.js:16 vine"},
{(const void*)w15500, "japankit.js:7 hourOf"},
{(const void*)w15558, "japankit.js:93 function"},
{(const void*)f15561, "japankit.js:96 go4"},
{(const void*)w15601, "japantokyo.js:22 side5"},
{(const void*)w15779, "japanlittles.js:30 mast3"},
{(const void*)w15781, "japanlittles.js:32 blue"},
{(const void*)w15828, "japanlittles.js:87 cyclepark"},
{(const void*)w15895, "japanlittles.js:152 function"},
{(const void*)w15903, "japancars.js:37 shop"},
{(const void*)w16087, "earth.js:22 needles"},
{(const void*)w16122, "shuto.js:4 function"},
{(const void*)w16146, "roofs.js:51 coop"},
{(const void*)w16220, "rails.js:57 draw"},
{(const void*)w16253, "sites.js:15 function"},
{(const void*)w16309, "sites.js:88 washing"},
{(const void*)w16510, "moon.js:26 function"},
{(const void*)w16538, "moon.js:65 field"},
{(const void*)w16846, "lineup.js:7 beams2"},
{(const void*)w16857, "loose.js:4 mix10"},
{(const void*)w16868, "loose.js:41 clear"},
{(const void*)w16919, "wetland.js:8 levelOf"},
{(const void*)f17182, "scene.js:329 r4"},
{(const void*)w17226, "scene.js:384 function"},
{(const void*)w17327, "pen.js:24 _"},
{(const void*)w17350, "pen.js:48 wheel"},
{(const void*)w17396, "out.js:26 box"},
{(const void*)w17399, "out.js:29 function"},
{(const void*)w17445, "maker.js:14 constructor"},
{(const void*)w17463, "mirror.js:5 function"},
{(const void*)w17523, "herd.js:46 A_2"},
{(const void*)f17630, "others.js:34 n3"},
{(const void*)w17647, "others.js:59 beam"},
{(const void*)w17758, "view.js:82 function"},
{(const void*)w17782, "view.js:125 lights"},
{(const void*)w17816, "cab.js:6 clamp16"},
{(const void*)w17936, "scene.js:87 function"},
{(const void*)w17940, "scene.js:121 pose3"},
{(const void*)w17954, "scene.js:137 phone"},
{(const void*)w18017, "scene.js:355 suit"},
{(const void*)f18175, "ride.js:51 X"},
{(const void*)w18215, "strip.js:38 overlook"},
{(const void*)w18279, "profile.js:14 use"},
{(const void*)w18365, "together.js:10 function"},
{(const void*)w18376, "link.js:12 r"},
{(const void*)w18382, "link.js:18 say"},
{(const void*)w18419, "wheel.js:28 fit"},
{(const void*)w18497, "eveningroad.js:30 hear"},
{(const void*)w18567, "crowd.js:99 function"},
{(const void*)w18648, "crowd.js:290 function"},
{(const void*)w18695, "surroundlife.js:46 function"},
{(const void*)w18727, "surroundlife.js:79 function"},
{(const void*)w18870, "surroundlife.js:210 function"},
{(const void*)w18879, "surroundlife.js:212 function"},
{(const void*)w19006, "surround.js:161 function"},
{(const void*)w19087, "surround.js:257 takes_"},
{(const void*)w19151, "station.js:126 function"},
{(const void*)w19291, "announcer.js:70 function"},
{(const void*)w19316, "announcer.js:91 function"},
{(const void*)w19418, "stage.js:147 function"},
{(const void*)f19482, "venue.js:103 X"}, {(const void*)w19482, "venue.js:103 X"},
{(const void*)w19489, "venue.js:107 function"},
{(const void*)w19640, "roadaid.js:87 constructor"},
{(const void*)w19797, "tour.js:119 reach"},
{(const void*)w19914, "hello.js:6 mix15"},
{(const void*)w19959, "hello.js:60 hints"},
{(const void*)w19981, "pad.js:31 constructor"},
{(const void*)w20151, "story.js:96 none"},
{(const void*)w20212, "story.js:216 tease"},
{(const void*)w20296, "story.js:349 log"},
{(const void*)w20379, "story.js:505 open8"},
{(const void*)w20404, "roadwords.js:33 lines"},
{(const void*)w20411, "career.js:14 sum3"},
{(const void*)w20433, "career.js:83 ride5"},
{(const void*)w20436, "career.js:84 a"},
{(const void*)w20499, "career.js:247 function"},
{(const void*)w20586, "career.js:484 sitPay"},
{(const void*)w20607, "career.js:492 function"},
{(const void*)w20680, "career.js:555 function"},
{(const void*)w20685, "career.js:557 haggle"},
{(const void*)w20751, "career.js:624 enter"},
{(const void*)w20803, "career.js:709 tripFuel"},
{(const void*)w20805, "career.js:710 function"},
{(const void*)w20883, "career.js:1006 road"},
{(const void*)w20894, "career.js:1009 function"},
{(const void*)w21005, "career.js:1075 waiting"},
{(const void*)w21020, "careerrun.js:18 constructor"},
{(const void*)w21063, "careerrun.js:100 first"},
{(const void*)w21126, "shoprudy.js:71 function"},
{(const void*)f21151, "shopcar.js:28 sheet10"},
{(const void*)w21181, "shopmarta.js:40 function"},
{(const void*)w21258, "shopunder.js:43 highFor"},
{(const void*)w21261, "shopollie.js:7 rng3"},
{(const void*)w21300, "shopollie.js:87 function"},
{(const void*)w21379, "shopollie.js:181 function"},
{(const void*)w21421, "shophome.js:1 RARE"},
{(const void*)w21514, "shophome.js:29 function"},
{(const void*)w21528, "shophome.js:39 mowed"},
{(const void*)w21612, "shophome.js:138 function"},
{(const void*)w21704, "shopshed.js:101 function"},
{(const void*)w21720, "shopshed.js:112 shed"},
{(const void*)w21738, "shopshed.js:156 function"},
{(const void*)w21850, "shoplife.js:31 at"},
{(const void*)w21852, "shoplife.js:32 function"},
{(const void*)w21899, "shoplife.js:46 function"},
{(const void*)g21981, "shopsound.js:32 some2"}, {(const void*)w21981, "shopsound.js:32 some2"},
{(const void*)w22077, "shop.js:92 function"},
{(const void*)w22112, "shop.js:116 function"},
{(const void*)w22153, "shopview.js:47 function"},
{(const void*)w22272, "shopfilm.js:55 function"},
{(const void*)w22300, "firstplaces.js:43 topAt"},
{(const void*)w22465, "firstevening.js:176 heap5"},
{(const void*)w22502, "tin.js:16 function"},
{(const void*)w22622, "weekcard.js:49 function"},
{(const void*)f22725, "weekcard.js:138 car3"},
{(const void*)w22738, "weekcard.js:146 function"},
{(const void*)w22797, "weekcard.js:186 live"},
{(const void*)w22858, "storyart.js:36 tower5"},
{(const void*)w22888, "storyart.js:63 over"},
{(const void*)w22905, "storyart.js:79 function"},
{(const void*)w22914, "storyart.js:90 stopped"},
{(const void*)w22931, "storyart.js:95 function"},
{(const void*)w23076, "storyart.js:174 function"},
{(const void*)w23117, "storyart.js:190 photo"},
{(const void*)w23138, "storyart.js:196 function"},
{(const void*)w23175, "storyart.js:209 function"},
{(const void*)w23287, "storyview.js:59 function"},
{(const void*)w23489, "careerview.js:72 after"},
{(const void*)w23508, "careerview.js:99 function"},
{(const void*)w23666, "careerview.js:265 function"},
{(const void*)w23808, "main.js:273 stands4"},
{(const void*)w23819, "main.js:280 function"},
{(const void*)w23820, "main.js:280 function"},
{(const void*)w23924, "main.js:372 function"},
{(const void*)w24237, "main.js:633 function"},
{(const void*)w24249, "main.js:633 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
