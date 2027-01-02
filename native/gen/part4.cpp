#include "game.hpp"
// cabface 13796
Value f130(Value P15_9501, Value q2_9502) { Globals& G = *now_; 
const Value t1568 = q2_9502; needObject(t1568); Value x_9503 = get(t1568, NM(7), SITE(723)); Value foot8_9504 = get(t1568, NM(191), SITE(724)); Value scr_9505 = get(t1568, NM(163), SITE(725)); Value c2_9506 = ({ const Value t1570 = get(q2_9502, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9503)) + 3.0)), foot8_9504, Value(4.0)}), listed({Value((num(x_9503) - 3.0)), foot8_9504, Value(4.0)}), listed({x_9503, add(foot8_9504, Value(24.0)), Value(8.0)}), listed({x_9503, Value((num(element(scr_9505, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9503) - 5.0)), add(element(scr_9505, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9503) - 13.0)), get(q2_9502, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9503)) + 13.0)), get(q2_9502, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9503)) + 5.0)), add(element(scr_9505, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9503))), Value((num(element(scr_9505, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9503))), add(foot8_9504, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9507 = ({ const Value t1571 = get(q2_9502, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9502, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9501; ({ const Value t1573[] = {c2_9506, col_9507}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9501; ({ const Value t1575[] = {c2_9506, foot8_9504, get(q2_9502, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9501; ({ const Value t1577[] = {c2_9506, Value((-num(x_9503))), x_9503, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9501; ({ const Value t1579[] = {c2_9506, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9501; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9505, 0.0)) - 13.0)), Value((num(element(scr_9505, 1.0)) - 1.0)), Value((num(element(scr_9505, 0.0)) - 1.0)), add(element(scr_9505, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9501, scr_9505, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9502, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9501; ({ const Value t1584[] = {glue({TX(122), element(scr_9505, 0.0), TX(127), element(scr_9505, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9514 = t1585.now();
(void)({ const Value t1586 = P15_9501; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9505, 1.0)) * num(a2_9514)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9505, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9505, 1.0); (num(t1590) * num(add(a2_9514, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9505, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9502, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9502, NM(194), SITE(741))); Value y02_9515 = element(t1591, 0.0); Value y12_9516 = element(t1591, 1.0); Value w0_9517 = element(t1591, 2.0); Value w1_9518 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9519 = t1592; Value d_9520 = ({ const Value t1593[] = {y02_9515, w0_9517, y12_9516, w1_9518, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9501, d_9520, y02_9515, y12_9516}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9521 = 0.0;
for (; less(Value(i_9521), n3_9519, 0); (i_9521 = (i_9521 + 1.0))) {
{
Value y_9522 = ({ const Value t1596[] = {y02_9515, y12_9516, Value(((i_9521 + 0.5) / num(n3_9519)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9523 = (((num(y12_9516) - num(y02_9515)) / num(n3_9519)) * 0.3); double w_9524 = (num(({ const Value t1597[] = {w0_9517, w1_9518, Value(((i_9521 + 0.5) / num(n3_9519)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9525 = ({ const Value t1598[] = {Value((-w_9524)), Value((num(y_9522) - h4_9523)), Value(w_9524), add(y_9522, Value(h4_9523)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9501; ({ const Value t1600[] = {b_9525, ({ const Value t1601 = get(q2_9502, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9501; ({ const Value t1603[] = {b_9525, Value((num(y_9522) - h4_9523)), add(y_9522, Value(h4_9523)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9501; ({ const Value t1605[] = {d_9520, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9502, NM(196), SITE(746))); Value b0_9508 = element(t1606, 0.0); Value b1_9509 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9510 = t1607; Value B14_9511 = ({ const Value t1608[] = {Value(((-num(x_9503)) - 1.0)), b0_9508, add(x_9503, Value(1.0)), b1_9509, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9510)); Value lo_9512 = element(t1609, 0.0); Value hi_9513 = element(t1609, 1.0);
if (equal(kind3_9510, TX(120))) {
(void)({ const Value t1610 = P15_9501; ({ const Value t1611[] = {B14_9511, col_9507}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9501; ({ const Value t1613[] = {B14_9511, lo_9512}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9501; ({ const Value t1615[] = {B14_9511, b0_9508, b1_9509, (equal(kind3_9510, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9513, Value(0.9)}), listed({Value(0.8), hi_9513, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9501; ({ const Value t1617[] = {B14_9511, Value((-num(x_9503))), x_9503, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9501; ({ const Value t1619[] = {B14_9511, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9502; ({ const Value t1621[] = {P15_9501}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9502, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9501, add(b0_9508, Value(9.0)), ({ const Value t1623 = get(q2_9502, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7287, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9502, NM(198), SITE(755)))) {
{
Value d_9526 = ({ const Value t1624[] = {Value((num(element(scr_9505, 2.0)) - 12.0)), add(element(scr_9505, 1.0), Value(1.0)), add(element(scr_9505, 2.0), Value(8.0)), Value((num(element(scr_9505, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9501; ({ const Value t1626[] = {d_9526, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9501; ({ const Value t1628[] = {d_9526, Value((num(element(scr_9505, 2.0)) - 12.0)), add(element(scr_9505, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// function 23853
Value w279(const Call& c) { (void)c;   const Value b_10705 = c.fn->held_()[0]; const Value c2_10706 = c.fn->held_()[1]; const Value a2_10704 = c.fn->held_()[2]; const double t_10703 = num(c.fn->held_()[3]); const Value d_10707 = c.fn->held_()[4];  Value j_10708 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10705, j_10708))); (t3863 + (({ Value t3862 = element(c2_10706, j_10708); (num(t3862) - num(element(a2_10704, j_10708))); }) * t_10703)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10704, j_10708))); (t3864 - (5.0 * num(element(b_10705, j_10708)))); }); (t3865 + (4.0 * num(element(c2_10706, j_10708)))); }); (t3866 - num(element(d_10707, j_10708))); }) * t_10703) * t_10703)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10705, j_10708))); (t3868 - num(element(a2_10704, j_10708))); }); (t3869 - (3.0 * num(element(c2_10706, j_10708)))); }); add(Value(t3870), element(d_10707, j_10708)); })) * Jpow(t_10703, 3.0))); })));
}
// function 23912
Value w292(const Call& c) { (void)c;     Value t_10754 = c[0]; 
return ({ const Value t3978 = t_10754; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// text 38332
Value w450(const Call& c) { (void)c;   const double m3_11534 = num(c.fn->held_()[0]); const Value c2_11529 = c.fn->held_()[1]; const Value K2_11526 = c.fn->held_()[2]; const Value css12_11530 = c.fn->held_()[3]; const Value mixc18_11531 = c.fn->held_()[4]; const Value L5_11532 = c.fn->held_()[5]; const Value X_11540 = c.fn->held_()[6]; const Value Y_11541 = c.fn->held_()[7]; const Value x_11536 = c.fn->held_()[8]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11535 = c.fn->held_()[10]; const double y_11537 = num(c.fn->held_()[11]);  Value t_11740 = c[0]; Value a2_11741 = c[1]; Value b_11742 = c[2]; Value size2_11743 = c[3]; Value t6453 = c[4]; if (t6453.undef()) t6453 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_11744 = t6453; Value t6454 = c[5]; if (t6454.undef()) t6454 = TX(11); Value align_11745 = t6454; Value t6455 = c[6]; if (t6455.undef()) t6455 = Value(1.0); Value al_11746 = t6455; 
double px3_11747 = (num(size2_11743) * m3_11534);
if ((px3_11747 < 5.0)) {
return undefined;
}
(void)({ const Value t6456 = c2_11529; invoke(t6456, NM(35), SITE(3853), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = ({ const Value t6457 = K2_11526; ({ const Value t6458[] = {Value(px3_11747), Value(700.0)}; invoke(t6457, NM(514), SITE(3854), t6458, uint32_t(2)); }); }); set(c2_11529, NM(26), t6459, SITE(3855)); t6459; });
(void)({ const Value t6460 = align_11745; set(c2_11529, NM(31), t6460, SITE(3856)); t6460; });
(void)({ const Value t6463 = ({ const Value t6461[] = {({ const Value t6462[] = {q2_11744, get(L5_11532, NM(104), SITE(3857)), Value((0.25 * num(get(L5_11532, NM(65), SITE(3858)))))}; call(mixc18_11531, undefined, t6462, uint32_t(3)); }), al_11746}; call(css12_11530, undefined, t6461, uint32_t(2)); }); set(c2_11529, NM(27), t6463, SITE(3859)); t6463; });
(void)({ const Value t6464 = c2_11529; ({ const Value t6465[] = {t_11740, f420(a2_11741, x_11536, ox_11546, m3_11534, dir_11535), Value(f421(b_11742, y_11537, m3_11534))}; invoke(t6464, NM(33), SITE(3860), t6465, uint32_t(3)); }); });
(void)({ const Value t6466 = c2_11529; invoke(t6466, NM(40), SITE(3861), nullptr, uint32_t(0)); });
return undefined;
}
// function 39756
Value w491(const Call& c) { (void)c;     Value p_12210 = c[0]; 
return element(p_12210, 1.0);
}
// function 45473
Value w587(const Call& c) { (void)c;     Value v_12962 = c[0]; 
return Value(Jmin(240.0, num(add(v_12962, Value(26.0)))));
}
// turnOf4 47836
double f646(Value i_13411, Value towny_13271, Value c2_13222, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* REG_13156) { 
return (truthy(towny_13271) ? Jmod(num(add(({ const Value t10096 = f699(get(c2_13222, NM(580), SITE(6156)), journeys9_13163, JOURNEYS_13157, seed2_13153); ({ const Value t10097[] = {Value(function(w647, "", 2, {c2_13222, Value(reinterpret_cast<uint64_t>(REG_13156), 0)}, 2)), get(c2_13222, NM(580), SITE(6157))}; invoke(t10096, NM(132), SITE(6158), t10097, uint32_t(2)); }); }), i_13411)), 2.0) : (truthy(({ const Value t10100 = ({ const Value t10099 = ({ const Value t10098 = i_13411; truthy(t10098) ? t10098 : Value((Jmod(num(get(c2_13222, NM(532), SITE(6159))), 2.0) == 0.0)); }); truthy(t10099) ? t10099 : f693(f707(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), TX(486), REG_13156); }); truthy(t10100) ? t10100 : f693(f706(c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153), TX(486), REG_13156); })) ? 1.0 : 0.0));
}
// function 47921
Value w667(const Call& c) { (void)c;   const Value high4_13253 = c.fn->held_()[0]; const Value e_13474 = c.fn->held_()[1]; const Value humps_13251 = c.fn->held_()[2]; const double m3_13242 = num(c.fn->held_()[3]); const Value X_13240 = c.fn->held_()[4]; const Value E2_13248 = c.fn->held_()[5]; const Value H7_13246 = c.fn->held_()[6]; const Value G23_13247 = c.fn->held_()[7];  Value u_13476 = c[0]; 
return Value(std::fabs(num(element(f637(add(e_13474, u_13476), humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 1.0))));
}
// function 47946
Value w671(const Call& c) { (void)c;   const double y_13483 = num(c.fn->held_()[0]);  Value t_13486 = c[0]; 
return Value((less(Value((y_13483 + 300.0)), element(t_13486, 0.0), 1) && less(Value((y_13483 - 300.0)), element(t_13486, 1.0), 0)));
}
// free4 48007
Value f684(Value x_13532, double r4_13533, Value out10_13519, Value was_13527, Value what_13521) { 
return ({ const Value t10217 = ({ const bool t10214 = (less(x_13532, Value(4000.0), 1) && less(x_13532, Value((num(get(out10_13519, NM(207), SITE(6239))) - 4000.0)), 0)); !t10214 ? Value(t10214) : ({ const Value t10212 = was_13527; ({ const Value t10213[] = {Value(function(w685, "", 1, {x_13532}, 2))}; invoke(t10212, NM(529), SITE(6240), t10213, uint32_t(1)); }); }); }); !truthy(t10217) ? t10217 : Value(!truthy(({ const Value t10215 = get(out10_13519, NM(637), SITE(6241)); ({ const Value t10216[] = {Value(function(w686, "", 1, {x_13532, what_13521, Value(r4_13533)}, 2))}; invoke(t10215, NM(73), SITE(6242), t10216, uint32_t(1)); }); }))); });
}
// function 48144
Value w755(const Call& c) { (void)c;     Value R6_13752 = c[0]; 
return ({ const Value t10544 = get(R6_13752, NM(741), SITE(6538)); truthy(t10544) ? t10544 : Value(0.0); });
}
// bone2 57754
Value f970(Value p_15499, Value T6_15500, Value col_15501, Box* few2_15444, Value got_15445, Value c2_15418, bool big4_15431, Value line10_15428, double w_15425) { Globals& G = *now_; 
if (truthy(few2_15444->v)) {
return ({ ({ const Value t13835 = got_15445; ({ const Value t13836[] = {listed({p_15499, T6_15500, col_15501, Value(true)})}; invoke(t13835, NM(2), SITE(9030), t13836, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13837 = c2_15418; invoke(t13837, NM(119), SITE(9031), nullptr, uint32_t(0)); });
(void)({ const Value t13838 = p_15499; ({ const Value t13839[] = {Value(function(w971, "", 2, {c2_15418}, 2))}; invoke(t13838, NM(21), SITE(9032), t13839, uint32_t(1)); }); });
if (big4_15431) {
{
(void)({ const Value t13840 = line10_15428; set(c2_15418, NM(289), t13840, SITE(9033)); t13840; });
(void)({ const Value t13841 = add(T6_15500, Value((1.3 * w_15425))); set(c2_15418, NM(290), t13841, SITE(9034)); t13841; });
(void)({ const Value t13842 = c2_15418; invoke(t13842, NM(291), SITE(9035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13843 = col_15501; set(c2_15418, NM(289), t13843, SITE(9036)); t13843; });
(void)({ const Value t13845 = ({ const Value t13844[] = {T6_15500, Value((1.1 * w_15425))}; call(G.max4_1935, undefined, t13844, uint32_t(2)); }); set(c2_15418, NM(290), t13845, SITE(9037)); t13845; });
(void)({ const Value t13846 = c2_15418; invoke(t13846, NM(291), SITE(9038), nullptr, uint32_t(0)); });
return undefined;
}
Value w970(const Call& c) { (void)c; Box* few2_15444 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15445 = c.fn->held_()[1]; const Value c2_15418 = c.fn->held_()[2]; const bool big4_15431 = truthy(c.fn->held_()[3]); const Value line10_15428 = c.fn->held_()[4]; const double w_15425 = num(c.fn->held_()[5]); return Value(f970(c[0], c[1], c[2], few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425)); }
// straw3 58177
Value f994(Value a2_15612, Value b_15613, Value S44_15591, Value tint4_15586, Value c2_15583, Value w_15584, Value line10_15587) { Globals& G = *now_; 
Value p_15614 = listed({add(element(S44_15591, 0.0), Value(0.13)), add(element(S44_15591, 1.0), Value(0.1))}); Value d_15615 = ({ const Value t14236[] = {Value((num(element(p_15614, 0.0)) - num(a2_15612))), Value((num(element(p_15614, 1.0)) - num(b_15613)))}; call(G.hypot2_1938, undefined, t14236, uint32_t(2)); });
if (less(d_15615, Value(0.36), 1)) {
{
(void)({ Value t14238 = listed({listed({a2_15612, b_15613}), listed({add(a2_15612, Value(0.02)), add(b_15613, Value(0.1))})}); f992(t14238, 0.014, ({ const Value t14237[] = {TX(802)}; call(tint4_15586, undefined, t14237, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
}
(void)({ const Value t14240 = ({ const Value t14239[] = {TX(802)}; call(tint4_15586, undefined, t14239, uint32_t(1)); }); set(c2_15583, NM(289), t14240, SITE(9330)); t14240; });
(void)({ const Value t14242 = ({ const Value t14241[] = {Value(0.014), Value((0.9 * num(w_15584)))}; call(G.max4_1935, undefined, t14241, uint32_t(2)); }); set(c2_15583, NM(290), t14242, SITE(9331)); t14242; });
(void)({ const Value t14243 = c2_15583; invoke(t14243, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14244 = c2_15583; ({ const Value t14245[] = {a2_15612, b_15613}; invoke(t14244, NM(326), SITE(9333), t14245, uint32_t(2)); }); });
(void)({ const Value t14246 = c2_15583; ({ const Value t14247[] = {add(a2_15612, Value(0.01)), add(b_15613, Value(0.09)), element(p_15614, 0.0), element(p_15614, 1.0)}; invoke(t14246, NM(327), SITE(9334), t14247, uint32_t(4)); }); });
(void)({ const Value t14248 = c2_15583; invoke(t14248, NM(291), SITE(9335), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 60003
Value f1131(Value v_16126, Value o_16040) { 
return (truthy(get(o_16040, NM(168), SITE(10701))) ? ({ const Value t16689 = o_16040; ({ const Value t16690[] = {v_16126}; invoke(t16689, NM(168), SITE(10700), t16690, uint32_t(1)); }); }) : v_16126);
}
// function 60968
Value w1164(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16358 = c.fn->held_()[0]; Box* A3_16372 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16353 = c.fn->held_()[2]; Box* c2_16348 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16356 = c.fn->held_()[4]; const Value close3_16359 = c.fn->held_()[5];   
if (truthy(fine2_16358)) {
{
(void)({ Value t17672 = c2_16348->v; ({ const double t17671 = ({ Value t17670 = A3_16372->v; (num(t17670) * num(get(K2_16353, NM(452), SITE(11172)))); }); set(t17672, NM(30), Value(t17671), SITE(11173)); t17671; }); });
(void)({ Value t17674 = c2_16348->v; ({ const Value t17673 = get(K2_16353, NM(49), SITE(11174)); set(t17674, NM(289), t17673, SITE(11175)); t17673; }); });
(void)({ Value t17676 = c2_16348->v; ({ const double t17675 = (num(get(K2_16353, NM(1063), SITE(11176))) * 2.0); set(t17676, NM(290), Value(t17675), SITE(11177)); t17675; }); });
(void)({ const Value t17677 = c2_16348->v; ({ const Value t17678[] = {get(G.IG_2030, NM(129), SITE(11178))}; invoke(t17677, NM(291), SITE(11179), t17678, uint32_t(1)); }); });
(void)({ Value t17680 = c2_16348->v; ({ const Value t17679 = A3_16372->v; set(t17680, NM(30), t17679, SITE(11180)); t17679; }); });
(void)({ Value t17683 = c2_16348->v; ({ const Value t17682 = ({ const Value t17681[] = {base11_16356, TX(1047), Value(0.5)}; call(G.blend3_1968, undefined, t17681, uint32_t(3)); }); set(t17683, NM(27), t17682, SITE(11181)); t17682; }); });
(void)({ const Value t17684 = c2_16348->v; ({ const Value t17685[] = {get(G.IG_2030, NM(1046), SITE(11182))}; invoke(t17684, NM(204), SITE(11183), t17685, uint32_t(1)); }); });
}
}
(void)({ const Value t17686 = base11_16356; set(c2_16348->v, NM(27), t17686, SITE(11184)); t17686; });
(void)({ const Value t17687 = c2_16348->v; ({ const Value t17688[] = {get(G.IG_2030, NM(129), SITE(11185))}; invoke(t17687, NM(204), SITE(11186), t17688, uint32_t(1)); }); });
if (truthy(fine2_16358)) {
{
(void)({ Value t17691 = c2_16348->v; ({ const Value t17690 = ({ const Value t17689[] = {base11_16356, TX(1056), Value(0.5)}; call(G.blend3_1968, undefined, t17689, uint32_t(3)); }); set(t17691, NM(27), t17690, SITE(11187)); t17690; }); });
(void)({ const Value t17692 = c2_16348->v; ({ const Value t17693[] = {get(G.IG_2030, NM(1069), SITE(11188))}; invoke(t17692, NM(204), SITE(11189), t17693, uint32_t(1)); }); });
(void)({ Value t17696 = c2_16348->v; ({ const Value t17695 = ({ const Value t17694[] = {base11_16356, TX(1056), Value(0.24)}; call(G.blend3_1968, undefined, t17694, uint32_t(3)); }); set(t17696, NM(27), t17695, SITE(11190)); t17695; }); });
(void)({ const Value t17697 = c2_16348->v; ({ const Value t17698[] = {get(G.IG_2030, NM(1070), SITE(11191))}; invoke(t17697, NM(204), SITE(11192), t17698, uint32_t(1)); }); });
Value g_16400 = ({ const Value t17699 = c2_16348->v; ({ const Value t17700[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17699, NM(301), SITE(11193), t17700, uint32_t(4)); }); });
(void)({ const Value t17701 = g_16400; ({ const Value t17702[] = {Value(0.0), TX(1057)}; invoke(t17701, NM(45), SITE(11194), t17702, uint32_t(2)); }); });
(void)({ const Value t17703 = g_16400; ({ const Value t17704[] = {Value(0.35), TX(957)}; invoke(t17703, NM(45), SITE(11195), t17704, uint32_t(2)); }); });
(void)({ const Value t17705 = g_16400; ({ const Value t17706[] = {Value(1.0), TX(1058)}; invoke(t17705, NM(45), SITE(11196), t17706, uint32_t(2)); }); });
(void)({ const Value t17707 = g_16400; set(c2_16348->v, NM(27), t17707, SITE(11197)); t17707; });
(void)({ const Value t17708 = c2_16348->v; ({ const Value t17709[] = {get(G.IG_2030, NM(129), SITE(11198))}; invoke(t17708, NM(204), SITE(11199), t17709, uint32_t(1)); }); });
}
}
if (truthy(close3_16359)) {
{
(void)({ const Value t17710 = c2_16348->v; invoke(t17710, NM(119), SITE(11200), nullptr, uint32_t(0)); });
{ double i_16401 = 0.0;
for (; (i_16401 < 46.0); (i_16401 = (i_16401 + 1.0))) {
{
double X_16402 = (0.16 - (0.5 * num(({ const Value t17712[] = {Value(i_16401), Value(3.0)}; call(G.hash_268, undefined, t17712, uint32_t(2)); })))); Value Y_16403 = ({ const Value t17713[] = {Value(0.07), Value((num(({ const Value t17714[] = {G.TOP3_2026, Value(X_16402)}; call(G.at6_2028, undefined, t17714, uint32_t(2)); })) - 0.035)), ({ const Value t17715[] = {Value(i_16401), Value(4.0)}; call(G.hash_268, undefined, t17715, uint32_t(2)); })}; call(G.mix3_265, undefined, t17713, uint32_t(3)); });
(void)({ const Value t17716 = c2_16348->v; ({ const Value t17717[] = {Value(X_16402), Y_16403}; invoke(t17716, NM(326), SITE(11201), t17717, uint32_t(2)); }); });
(void)({ const Value t17718 = c2_16348->v; ({ const Value t17719[] = {Value((X_16402 - 0.008)), Value((num(Y_16403) - 0.002))}; invoke(t17718, NM(276), SITE(11202), t17719, uint32_t(2)); }); });
}
} }
(void)({ const Value t17720 = K2_16353; ({ const Value t17721[] = {TX(1059), Value(0.008)}; invoke(t17720, NM(451), SITE(11203), t17721, uint32_t(2)); }); });
}
}
return undefined;
}
// X 62871
Value w1254(const Call& c) { (void)c;   const Value PX_17036 = c.fn->held_()[0]; const Value i_17029 = c.fn->held_()[1]; const Value z_17043 = c.fn->held_()[2];  Value x_17045 = c[0]; 
return ({ const Value t19308[] = {add(get(i_17029, NM(103), SITE(12252)), x_17045), z_17043}; call(PX_17036, undefined, t19308, uint32_t(2)); });
}
// P15 63555
Value f1282(Value X2_17195, double h4_17196, Value zz_17197, Value K2_17174, Value i_17175) { 
return listed({({ const Value t19675 = K2_17174; ({ const Value t19676[] = {add(get(i_17175, NM(103), SITE(12509)), X2_17195), zz_17197}; invoke(t19675, NM(523), SITE(12510), t19676, uint32_t(2)); }); }), ({ const Value t19677 = K2_17174; ({ const Value t19678[] = {add(({ const Value t19679 = get(K2_17174, NM(515), SITE(12511)); ({ const Value t19680[] = {add(get(i_17175, NM(103), SITE(12512)), X2_17195)}; invoke(t19679, NM(42), SITE(12513), t19680, uint32_t(1)); }); }), Value(h4_17196)), zz_17197}; invoke(t19677, NM(524), SITE(12514), t19678, uint32_t(2)); }); })});
}
// function 63693
Value w1307(const Call& c) { (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value x_17298 = c.fn->held_()[2];  Value K3_17304 = c[0]; Value B14_17305 = c[1]; 
return (truthy(get(look7_17268, NM(1115), SITE(12663))) ? ({ const Value t19891 = look7_17268; ({ const Value t19892[] = {K3_17304, B14_17305, look7_17268, P15_17269, x_17298, Value(1.0)}; invoke(t19891, NM(1115), SITE(12662), t19892, uint32_t(6)); }); }) : f1334(B14_17305, look7_17268, P15_17269, x_17298, 1.0));
}
// fill 63795
Value f1327(Value list5_17402, Value col_17403, double al_17404, Value c2_17358, Value K2_17352, Value X_17366, Value Y_17367, double T6_17363, Value css12_17359) { if (missing(al_17404)) al_17404 = 1.0; 
if ((!truthy(({ Value t20101; t20101 = ({ const Value t20102 = list5_17402; if (t20102.none()) goto L20100; lengthOf(t20102, SITE(12791)); }); L20100: t20101; })) || (al_17404 < 0.02))) {
return undefined;
}
(void)({ const Value t20103 = c2_17358; invoke(t20103, NM(119), SITE(12792), nullptr, uint32_t(0)); });
for (Walk t20104(list5_17402); t20104.next();) { Value q2_17405 = t20104.now();
(void)({ const Value t20105 = K2_17352; ({ const Value t20106[] = {c2_17358, q2_17405, X_17366, Y_17367, Value(T6_17363)}; invoke(t20105, NM(509), SITE(12793), t20106, uint32_t(5)); }); });
}
(void)({ const Value t20108 = ({ const Value t20107[] = {col_17403, Value(al_17404)}; call(css12_17359, undefined, t20107, uint32_t(2)); }); set(c2_17358, NM(27), t20108, SITE(12794)); t20108; });
(void)({ const Value t20109 = c2_17358; invoke(t20109, NM(204), SITE(12795), nullptr, uint32_t(0)); });
return undefined;
}
// function 64581
Value w1418(const Call& c) { (void)c;   const Value S44_17646 = c.fn->held_()[0];  Value b_17649 = c[0]; Value i_17650 = c[1]; 
return ({ const Value t21423 = b_17649; ({ const Value t21424[] = {({ Value t21425 = add(get(S44_17646, NM(7), SITE(13532)), Value(1.2)); add(t21425, Value((num(i_17650) * 0.7))); }), get(S44_17646, NM(522), SITE(13533)), made(SHAPE(282), {Value(true)})}; invoke(t21423, NM(1136), SITE(13534), t21424, uint32_t(3)); }); });
}
// function 65016
static Sleeper g1489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17794 = c[0]; 
Value l_17795 = ({ const Value t22308[] = {S44_17794, Value(function(w1490, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2157, undefined, t22308, uint32_t(5)); }); Value d_17796 = ({ const Value t22309 = S44_17794; ({ const Value t22310[] = {({ Obj* t22311 = object(2); copyInto(t22311, ({ const Value t22312 = S44_17794; ({ const Value t22313[] = {TX(1123)}; invoke(t22312, NM(425), SITE(14177), t22313, uint32_t(1)); }); })); t22311->put(NM(588), TX(1164)); Value{t22311}; }), TX(9)}; invoke(t22309, NM(1138), SITE(14178), t22310, uint32_t(2)); }); });
(void)({ const Value t22314 = TX(1109); set(d_17796, NM(84), t22314, SITE(14179)); t22314; });
(void)(co_await Each{({ const Value t22315 = S44_17794; ({ Arr* t22316 = array(2); t22316->push(({ const Value t22317 = d_17796; ({ const Value t22318[] = {add(get(S44_17794, NM(7), SITE(14180)), Value(2.6)), get(S44_17794, NM(522), SITE(14181))}; invoke(t22317, NM(1136), SITE(14182), t22318, uint32_t(2)); }); })); spread(t22316, ({ const Value t22319 = l_17795; ({ const Value t22320[] = {Value(function(w1491, "", 2, {S44_17794}, 2))}; invoke(t22319, NM(16), SITE(14183), t22320, uint32_t(1)); }); })); const Value t22316r = invoke(t22315, NM(292), SITE(14184), t22316->a, uint32_t(t22316->n)); keep(t22316); t22316r; }); })});
Value t_17797 = ({ const Value t22321 = S44_17794; ({ const Value t22322[] = {TX(1501), get(d_17796, NM(7), SITE(14185)), add(get(d_17796, NM(522), SITE(14186)), Value(0.05))}; invoke(t22321, NM(411), SITE(14187), t22322, uint32_t(3)); }); });
(void)({ const double t22323 = (-1.0); set(d_17796, NM(370), Value(t22323), SITE(14188)); t22323; });
(void)({ const Value t22325 = ({ const Value t22324 = TX(1109); set(d_17796, NM(361), t22324, SITE(14189)); t22324; }); set(d_17796, NM(698), t22325, SITE(14190)); t22325; });
Value o_17798 = ({ const Value t22326 = S44_17794; ({ const Value t22327[] = {TX(1320), d_17796, Value((-12.0))}; invoke(t22326, NM(1153), SITE(14191), t22327, uint32_t(3)); }); });
{ Box* i_17802 = box(Value(0.0));
for (bool t22328 = false;; t22328 = true) { if (t22328) { i_17802 = box(i_17802->v); (i_17802->v = Value((num(i_17802->v) + 1.0)));
 } if (!less(i_17802->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22329 = S44_17794; ({ Arr* t22330 = array(1); spread(t22330, ({ const Value t22331 = l_17795; ({ const Value t22332[] = {Value(function(w1492, "", 1, {Value(reinterpret_cast<uint64_t>(i_17802), 0)}, 2))}; invoke(t22331, NM(16), SITE(14192), t22332, uint32_t(1)); }); })); const Value t22330r = invoke(t22329, NM(292), SITE(14193), t22330->a, uint32_t(t22330->n)); keep(t22330); t22330r; }); })});
} }
(void)call(o_17798, undefined, nullptr, uint32_t(0));
(void)({ const double t22333 = 0.0; set(d_17796, NM(698), Value(t22333), SITE(14194)); t22333; });
(void)({ const Value t22334 = TX(509); set(d_17796, NM(361), t22334, SITE(14195)); t22334; });
(void)({ const bool t22335 = true; set(t_17797, NM(1144), Value(t22335), SITE(14196)); t22335; });
(void)({ const Value t22336 = S44_17794; ({ const Value t22337[] = {TX(1240), Value((-16.0)), element(l_17795, 1.0)}; invoke(t22336, NM(1122), SITE(14197), t22337, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22338 = S44_17794; ({ Arr* t22339 = array(1); spread(t22339, ({ const Value t22340 = l_17795; ({ const Value t22341[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t22340, NM(16), SITE(14198), t22341, uint32_t(1)); }); })); const Value t22339r = invoke(t22338, NM(292), SITE(14199), t22339->a, uint32_t(t22339->n)); keep(t22339); t22339r; }); })});
(void)(co_await Each{({ const Value t22342 = S44_17794; ({ Arr* t22343 = array(2); t22343->push(({ const Value t22344 = d_17796; ({ const Value t22345[] = {Value(1.0)}; invoke(t22344, NM(143), SITE(14200), t22345, uint32_t(1)); }); })); spread(t22343, ({ const Value t22346 = l_17795; ({ const Value t22347[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22346, NM(16), SITE(14201), t22347, uint32_t(1)); }); })); const Value t22343r = invoke(t22342, NM(292), SITE(14202), t22343->a, uint32_t(t22343->n)); keep(t22343); t22343r; }); })});
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65133
static Sleeper g1513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17839 = c[0]; 
Value a2_17840 = ({ const Value t22583 = S44_17839; ({ const Value t22584[] = {TX(1169), TX(13)}; invoke(t22583, NM(1138), SITE(14363), t22584, uint32_t(2)); }); }); Value b_17841 = ({ const Value t22585 = S44_17839; ({ const Value t22586[] = {TX(1372), TX(9)}; invoke(t22585, NM(1138), SITE(14364), t22586, uint32_t(2)); }); }); Value t_17842 = ({ const Value t22587 = S44_17839; ({ const Value t22588[] = {TX(1501), add(get(S44_17839, NM(7), SITE(14365)), Value(0.5)), add(get(S44_17839, NM(522), SITE(14366)), Value(0.03)), made(SHAPE(280), {TX(517)})}; invoke(t22587, NM(411), SITE(14367), t22588, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22589 = S44_17839; ({ const Value t22590[] = {({ const Value t22591 = a2_17840; ({ const Value t22592[] = {Value((num(get(S44_17839, NM(7), SITE(14368))) - 0.1)), get(S44_17839, NM(522), SITE(14369))}; invoke(t22591, NM(1136), SITE(14370), t22592, uint32_t(2)); }); }), ({ const Value t22593 = b_17841; ({ const Value t22594[] = {add(get(S44_17839, NM(7), SITE(14371)), Value(0.5)), get(S44_17839, NM(522), SITE(14372))}; invoke(t22593, NM(1136), SITE(14373), t22594, uint32_t(2)); }); })}; invoke(t22589, NM(292), SITE(14374), t22590, uint32_t(2)); }); })});
(void)({ const double t22595 = (-1.0); set(b_17841, NM(370), Value(t22595), SITE(14375)); t22595; });
(void)({ const Value t22597 = ({ const Value t22596 = TX(1324); set(b_17841, NM(361), t22596, SITE(14376)); t22596; }); set(b_17841, NM(698), t22597, SITE(14377)); t22597; });
(void)({ const double t22598 = 1.0; set(a2_17840, NM(370), Value(t22598), SITE(14378)); t22598; });
{ double i_17843 = 0.0;
for (; (i_17843 < 4.0); (i_17843 = (i_17843 + 1.0))) {
{
(void)(co_await Each{({ const Value t22600 = S44_17839; ({ const Value t22601[] = {({ const Value t22602 = a2_17840; ({ const Value t22603[] = {TX(1239), Value(5.0), made(SHAPE(182), {TX(1231)})}; invoke(t22602, NM(1140), SITE(14379), t22603, uint32_t(3)); }); }), ({ const Value t22604 = b_17841; ({ const Value t22605[] = {({ const Value t22606 = S44_17839; ({ const Value t22607[] = {TX(1324), TX(1468)}; invoke(t22606, NM(1137), SITE(14380), t22607, uint32_t(2)); }); }), Value(5.0), made(SHAPE(182), {TX(1143)})}; invoke(t22604, NM(1140), SITE(14381), t22605, uint32_t(3)); }); })}; invoke(t22600, NM(292), SITE(14382), t22601, uint32_t(2)); }); })});
}
} }
(void)({ const double t22608 = 0.0; set(b_17841, NM(698), Value(t22608), SITE(14383)); t22608; });
(void)({ const Value t22609 = S44_17839; ({ const Value t22610[] = {TX(1409), Value((-24.0)), b_17841}; invoke(t22609, NM(1122), SITE(14384), t22610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22611 = S44_17839; ({ const Value t22612[] = {({ const Value t22613 = a2_17840; ({ const Value t22614[] = {TX(1265), Value(2.0)}; invoke(t22613, NM(1140), SITE(14385), t22614, uint32_t(2)); }); }), ({ const Value t22615 = b_17841; ({ const Value t22616[] = {TX(117), Value(1.0)}; invoke(t22615, NM(1140), SITE(14386), t22616, uint32_t(2)); }); })}; invoke(t22611, NM(292), SITE(14387), t22612, uint32_t(2)); }); })});
(void)({ const bool t22617 = true; set(t_17842, NM(1144), Value(t22617), SITE(14388)); t22617; });
(void)(co_await Each{({ const Value t22618 = S44_17839; ({ const Value t22619[] = {({ const Value t22620 = a2_17840; ({ const Value t22621[] = {Value((-1.0))}; invoke(t22620, NM(143), SITE(14389), t22621, uint32_t(1)); }); }), ({ const Value t22622 = b_17841; ({ const Value t22623[] = {Value(1.0)}; invoke(t22622, NM(143), SITE(14390), t22623, uint32_t(1)); }); })}; invoke(t22618, NM(292), SITE(14391), t22619, uint32_t(2)); }); })});
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65411
Value w1556(const Call& c) { (void)c;     Value S45_17937 = c[0]; Value i_17938 = c[1]; 
return (truthy(i_17938) ? TX(1123) : TX(1346));
}
// function 65799
Value w1604(const Call& c) { (void)c;   const Value S44_18042 = c.fn->held_()[0]; const Value D11_18044 = c.fn->held_()[1];  Value a2_18060 = c[0]; Value i_18061 = c[1]; 
return ({ const Value t24244 = Value(function(w1605, "", 0, {S44_18042, i_18061, a2_18060, D11_18044}, 0)); call(t24244, undefined, nullptr, uint32_t(0)); });
}
// function 66180
Value w1632(const Call& c) { (void)c;   const Value S44_18124 = c.fn->held_()[0]; const Value s2_18125 = c.fn->held_()[1];  Value a2_18133 = c[0]; 
return (({ Value t24923 = get(get(S44_18124, NM(1145), SITE(15918)), NM(1083), SITE(15919)); !equal(t24923, ({ 0.0; undefined; })); }) ? ({ const Value t24919 = a2_18133; ({ const Value t24920[] = {made(SHAPE(282), {Value(true)})}; invoke(t24919, NM(690), SITE(15916), t24920, uint32_t(1)); }); }) : ({ const Value t24921 = a2_18133; ({ const Value t24922[] = {s2_18125, made(SHAPE(282), {Value(true)})}; invoke(t24921, NM(143), SITE(15917), t24922, uint32_t(2)); }); }));
}
// function 67576
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18570 = c[0]; 
Value a2_18571 = ({ const Value t27802 = S44_18570; ({ const Value t27803[] = {({ const Value t27804 = S44_18570; ({ const Value t27805[] = {TX(1123), TX(1139), TX(1169), TX(1346)}; invoke(t27804, NM(1137), SITE(17795), t27805, uint32_t(4)); }); }), ({ const Value t27806 = S44_18570; ({ const Value t27807[] = {TX(13), TX(9)}; invoke(t27806, NM(1137), SITE(17796), t27807, uint32_t(2)); }); })}; invoke(t27802, NM(1138), SITE(17797), t27803, uint32_t(2)); }); });
(void)({ const Value t27808 = ({ 0.0; undefined; }); set(a2_18571, NM(84), t27808, SITE(17798)); t27808; });
(void)(co_await Each{({ const Value t27809 = a2_18571; ({ const Value t27810[] = {get(S44_18570, NM(7), SITE(17799)), get(S44_18570, NM(522), SITE(17800)), G.slow2_2169}; invoke(t27809, NM(1136), SITE(17801), t27810, uint32_t(3)); }); })});
Value b_18572 = ({ const Value t27811 = S44_18570; ({ const Value t27812[] = {TX(1398), get(S44_18570, NM(7), SITE(17802)), add(get(S44_18570, NM(522), SITE(17803)), Value(0.1)), made(SHAPE(280), {({ const Value t27813 = S44_18570; ({ const Value t27814[] = {TX(1732), TX(812), TX(1733)}; invoke(t27813, NM(1137), SITE(17804), t27814, uint32_t(3)); }); })})}; invoke(t27811, NM(411), SITE(17805), t27812, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27815 = a2_18571; ({ const Value t27816[] = {TX(117), Value(1.8)}; invoke(t27815, NM(1140), SITE(17806), t27816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27817 = a2_18571; ({ const Value t27818[] = {TX(1083), Value(5.0)}; invoke(t27817, NM(1140), SITE(17807), t27818, uint32_t(2)); }); })});
Value t0_18573 = get(S44_18570, NM(174), SITE(17808)); Value T6_18574 = ({ const Value t27819 = S44_18570; ({ const Value t27820[] = {Value(30.0), Value(60.0)}; invoke(t27819, NM(126), SITE(17809), t27820, uint32_t(2)); }); });
while (less(Value((num(get(S44_18570, NM(174), SITE(17810))) - num(t0_18573))), T6_18574, 0)) {
(void)(co_await Each{({ const Value t27821 = a2_18571; ({ const Value t27822[] = {TX(1672), Value(8.0)}; invoke(t27821, NM(1140), SITE(17811), t27822, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27823 = a2_18571; ({ const Value t27824[] = {TX(1083), Value(3.0)}; invoke(t27823, NM(1140), SITE(17812), t27824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27825 = a2_18571; ({ const Value t27826[] = {TX(1182), Value(3.3)}; invoke(t27825, NM(1140), SITE(17813), t27826, uint32_t(2)); }); })});
(void)({ const bool t27827 = true; set(b_18572, NM(1144), Value(t27827), SITE(17814)); t27827; });
(void)(co_await Each{({ const Value t27828 = a2_18571; ({ const Value t27829[] = {Value(0.0), G.slow2_2169}; invoke(t27828, NM(143), SITE(17815), t27829, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69137
static Sleeper g1841(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18748 = c[0]; 
Value a2_18749 = ({ const Value t28812 = S44_18748; ({ const Value t28813[] = {TX(1130), TX(13)}; invoke(t28812, NM(1138), SITE(18459), t28813, uint32_t(2)); }); }); Value t_18750 = ({ const Value t28814 = S44_18748; ({ const Value t28815[] = {TX(1771), add(get(S44_18748, NM(7), SITE(18460)), Value(0.9)), get(S44_18748, NM(522), SITE(18461))}; invoke(t28814, NM(411), SITE(18462), t28815, uint32_t(3)); }); }); Value u_18751 = ({ const Value t28816 = S44_18748; ({ const Value t28817[] = {TX(1771), add(get(S44_18748, NM(7), SITE(18463)), Value(1.25)), add(get(S44_18748, NM(522), SITE(18464)), Value(0.02)), made(SHAPE(280), {TX(1772)})}; invoke(t28816, NM(411), SITE(18465), t28817, uint32_t(4)); }); });
(void)({ const bool t28819 = ({ const bool t28818 = true; set(u_18751, NM(1167), Value(t28818), SITE(18466)); t28818; }); set(t_18750, NM(1167), Value(t28819), SITE(18467)); t28819; });
(void)({ const Value t28820 = TX(178); set(a2_18749, NM(84), t28820, SITE(18468)); t28820; });
(void)({ const Value t28821 = TX(1389); set(a2_18749, NM(698), t28821, SITE(18469)); t28821; });
(void)(co_await Each{({ const Value t28822 = a2_18749; ({ const Value t28823[] = {add(get(S44_18748, NM(7), SITE(18470)), Value(0.4)), get(S44_18748, NM(522), SITE(18471)), ({ Obj* t28824 = object(2); copyInto(t28824, G.slow3_2187); t28824->put(NM(400), Value(true)); Value{t28824}; })}; invoke(t28822, NM(1136), SITE(18472), t28823, uint32_t(3)); }); })});
(void)({ const double t28825 = 0.0; set(a2_18749, NM(698), Value(t28825), SITE(18473)); t28825; });
(void)({ const Value t28826 = ({ 0.0; undefined; }); set(a2_18749, NM(84), t28826, SITE(18474)); t28826; });
(void)(co_await Each{({ const Value t28827 = a2_18749; ({ const Value t28828[] = {TX(1238), Value(1.6)}; invoke(t28827, NM(1140), SITE(18475), t28828, uint32_t(2)); }); })});
(void)({ const bool t28830 = ({ const bool t28829 = false; set(u_18751, NM(1167), Value(t28829), SITE(18476)); t28829; }); set(t_18750, NM(1167), Value(t28830), SITE(18477)); t28830; });
Value b_18752 = ({ const Value t28831 = S44_18748; ({ const Value t28832[] = {TX(1123), TX(9)}; invoke(t28831, NM(1138), SITE(18478), t28832, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28833 = b_18752; ({ const Value t28834[] = {add(get(S44_18748, NM(7), SITE(18479)), Value(1.9)), get(S44_18748, NM(522), SITE(18480)), G.slow3_2187}; invoke(t28833, NM(1136), SITE(18481), t28834, uint32_t(3)); }); })});
(void)({ const double t28835 = (-1.0); set(b_18752, NM(370), Value(t28835), SITE(18482)); t28835; });
(void)(co_await Each{({ const Value t28836 = S44_18748; ({ const Value t28837[] = {({ const Value t28838 = a2_18749; ({ const Value t28839[] = {TX(117), Value(4.0)}; invoke(t28838, NM(1140), SITE(18483), t28839, uint32_t(2)); }); }), ({ const Value t28840 = b_18752; ({ const Value t28841[] = {TX(1239), Value(5.0)}; invoke(t28840, NM(1140), SITE(18484), t28841, uint32_t(2)); }); })}; invoke(t28836, NM(292), SITE(18485), t28837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28842 = S44_18748; ({ const Value t28843[] = {({ const Value t28844 = a2_18749; ({ const Value t28845[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1143)})}; invoke(t28844, NM(1140), SITE(18486), t28845, uint32_t(3)); }); }), ({ const Value t28846 = b_18752; ({ const Value t28847[] = {TX(1265), Value(2.0)}; invoke(t28846, NM(1140), SITE(18487), t28847, uint32_t(2)); }); })}; invoke(t28842, NM(292), SITE(18488), t28843, uint32_t(2)); }); })});
(void)({ const bool t28849 = ({ const bool t28848 = true; set(u_18751, NM(1144), Value(t28848), SITE(18489)); t28848; }); set(t_18750, NM(1144), Value(t28849), SITE(18490)); t28849; });
(void)({ const Value t28850 = TX(178); set(b_18752, NM(84), t28850, SITE(18491)); t28850; });
(void)({ const Value t28851 = TX(1389); set(b_18752, NM(698), t28851, SITE(18492)); t28851; });
(void)(co_await Each{({ const Value t28852 = S44_18748; ({ const Value t28853[] = {({ const Value t28854 = b_18752; ({ const Value t28855[] = {Value(1.0), ({ Obj* t28856 = object(2); copyInto(t28856, G.slow3_2187); t28856->put(NM(400), Value(true)); Value{t28856}; })}; invoke(t28854, NM(143), SITE(18493), t28855, uint32_t(2)); }); }), ({ const Value t28857 = a2_18749; ({ const Value t28858[] = {Value((-1.0)), G.slow3_2187}; invoke(t28857, NM(143), SITE(18494), t28858, uint32_t(2)); }); })}; invoke(t28852, NM(292), SITE(18495), t28853, uint32_t(2)); }); })});
co_return undefined;
}
Value w1841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// valley2 75036
Value f2023(Value K2_20338, Value H7_20339, Value a2_20340, Value was_20341, Value z_20342) { Globals& G = *now_; 
if ((less(z_20342, Value(480.0), 0) || less(was_20341, Value(16000.0), 1))) {
return undefined;
}
const Value t32597 = K2_20338; needObject(t32597); Value c2_20343 = get(t32597, NM(186), SITE(21085)); Value css12_20344 = get(t32597, NM(479), SITE(21086)); Value mixc18_20345 = get(t32597, NM(480), SITE(21087)); Value L5_20346 = get(t32597, NM(207), SITE(21088)); Value box11_20347 = get(t32597, NM(488), SITE(21089)); Value right3_20348 = get(t32597, NM(526), SITE(21090)); Value s2_20349 = get(t32597, NM(103), SITE(21091)); Value PX_20350 = get(t32597, NM(523), SITE(21092)); Value PY_20351 = get(t32597, NM(524), SITE(21093)); Value f3_20352 = get(t32597, NM(116), SITE(21094)); Value dz_20353 = get(t32597, NM(517), SITE(21095)); Value world_20354 = get(t32597, NM(515), SITE(21096)); Value land3_20355 = get(t32597, NM(104), SITE(21097)); Value here3_20356 = get(t32597, NM(504), SITE(21098)); Value bot_20357 = get(t32597, NM(521), SITE(21099)); double zz_20358 = std::sqrt((num(was_20341) * num(z_20342))); double m3_20359 = (num(f3_20352) / num(add(Value(zz_20358), dz_20353))); double G23_20360 = 2600.0; Value eye5_20361 = ({ const Value t32598 = get(K2_20338, NM(873), SITE(21100)); !t32598.none() ? t32598 : get(here3_20356, NM(42), SITE(21101)); }); Value x02_20362 = ({ const Value t32599[] = {s2_20349, Value(zz_20358)}; call(PX_20350, undefined, t32599, uint32_t(2)); });

Value P15_20365 = Value(array());
double y02_20366 = 1000000000.0; double y12_20367 = (-1000000000.0);
{ double x_20382 = (num(get(box11_20347, NM(7), SITE(21102))) - 20.0);
for (; ({ double t32601 = x_20382; less(Value(t32601), add(right3_20348, Value(40.0)), 2); }); (void)(x_20382 = (x_20382 + 20.0))) {
{
Value X_20383 = add(s2_20349, Value(((x_20382 - num(x02_20362)) / m3_20359))); Value y_20384 = ({ const Value t32602[] = {Value(({ double t32604 = f2025(X_20383, G23_20360, zz_20358, H7_20339, z_20342, eye5_20361, land3_20355); (t32604 + ((2.2 + (zz_20358 * 0.0006)) * num(({ const Value t32603[] = {get(H7_20339, NM(516), SITE(21103)), Value(3451.0), Value((num(X_20383) / 170.0)), z_20342}; call(G.noise_269, undefined, t32603, uint32_t(4)); })))); })), Value(zz_20358)}; call(PY_20351, undefined, t32602, uint32_t(2)); });
(void)({ const Value t32605 = P15_20365; ({ const Value t32606[] = {Value(x_20382), y_20384}; invoke(t32605, NM(2), SITE(21104), t32606, uint32_t(2)); }); });
(void)(y02_20366 = Jmin(y02_20366, num(y_20384)));
(void)(y12_20367 = Jmax(y12_20367, num(y_20384)));
}
} }
if (({ double t32608 = y02_20366; less(Value(t32608), ({ const Value t32607 = bot_20357; !t32607.none() ? t32607 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_20368 = ({ const Value t32609[] = {({ const Value t32610[] = {get(L5_20346, NM(506), SITE(21105)), get(L5_20346, NM(57), SITE(21106)), Value(0.3)}; call(mixc18_20345, undefined, t32610, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L5_20346, NM(502), SITE(21107))))))}; call(mixc18_20345, undefined, t32609, uint32_t(3)); }); double soft9_20369 = Jmax(3.0, (16.0 * m3_20359)); Value g_20370 = ({ const Value t32611 = c2_20343; ({ const Value t32612[] = {Value(0.0), Value(y02_20366), Value(0.0), Value((y12_20367 + soft9_20369))}; invoke(t32611, NM(301), SITE(21108), t32612, uint32_t(4)); }); }); double k_20371 = ({ double t32616 = (0.9 * num(({ const Value t32613[] = {a2_20340, Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t32613, uint32_t(3)); }))); (t32616 * (1.0 - num(({ const Value t32614[] = {({ const Value t32615 = get(here3_20356, NM(1255), SITE(21109)); truthy(t32615) ? t32615 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32614, uint32_t(3)); })))); });
(void)({ const Value t32617 = g_20370; ({ const Value t32618[] = {Value(0.0), ({ const Value t32619[] = {({ const Value t32620[] = {col_20368, element(({ const Value t32621 = L5_20346; ({ const Value t32622[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t32621, NM(551), SITE(21110), t32622, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc18_20345, undefined, t32620, uint32_t(3)); }), Value((0.55 * k_20371))}; call(css12_20344, undefined, t32619, uint32_t(2)); })}; invoke(t32617, NM(45), SITE(21111), t32618, uint32_t(2)); }); });
(void)({ const Value t32623 = g_20370; ({ const Value t32624[] = {Value(1.0), ({ const Value t32625[] = {col_20368, Value(k_20371)}; call(css12_20344, undefined, t32625, uint32_t(2)); })}; invoke(t32623, NM(45), SITE(21112), t32624, uint32_t(2)); }); });
(void)({ const Value t32626 = g_20370; set(c2_20343, NM(27), t32626, SITE(21113)); t32626; });
(void)({ const Value t32627 = c2_20343; invoke(t32627, NM(119), SITE(21114), nullptr, uint32_t(0)); });
(void)({ const Value t32628 = c2_20343; ({ const Value t32629[] = {element(P15_20365, 0.0), element(P15_20365, 1.0)}; invoke(t32628, NM(326), SITE(21115), t32629, uint32_t(2)); }); });
{ double i_20385 = 2.0;
for (; ({ double t32631 = i_20385; less(Value(t32631), lengthOf(P15_20365, SITE(21116)), 0); }); (void)(i_20385 = (i_20385 + 2.0))) {
(void)({ const Value t32632 = c2_20343; ({ const Value t32633[] = {element(P15_20365, i_20385), element(P15_20365, (i_20385 + 1.0))}; invoke(t32632, NM(276), SITE(21117), t32633, uint32_t(2)); }); });
} }
double foot8_20372 = ({ Value t32635 = ({ const Value t32634 = bot_20357; !t32634.none() ? t32634 : Value(1000000000.0); }); Jmin(num(t32635), ((y12_20367 + (90.0 * m3_20359)) + 12.0)); });
(void)({ const Value t32636 = c2_20343; ({ const Value t32637[] = {add(right3_20348, Value(40.0)), Value(foot8_20372)}; invoke(t32636, NM(276), SITE(21118), t32637, uint32_t(2)); }); });
(void)({ const Value t32638 = c2_20343; ({ const Value t32639[] = {Value((num(get(box11_20347, NM(7), SITE(21119))) - 20.0)), Value(foot8_20372)}; invoke(t32638, NM(276), SITE(21120), t32639, uint32_t(2)); }); });
(void)({ const Value t32640 = c2_20343; invoke(t32640, NM(277), SITE(21121), nullptr, uint32_t(0)); });
(void)({ const Value t32641 = c2_20343; invoke(t32641, NM(204), SITE(21122), nullptr, uint32_t(0)); });
return undefined;
}
// function 79484
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20721 = c.fn->held_()[0]; const Value c2_20700 = c.fn->held_()[1]; const Value m3_20711 = c.fn->held_()[2]; const Value PX_20704 = c.fn->held_()[3]; const Value z_20710 = c.fn->held_()[4]; const Value PY_20705 = c.fn->held_()[5]; const Value world_20706 = c.fn->held_()[6];  Value X_20897 = c[0]; Value t_20898 = c[1]; Value i_20899 = c[2]; 
double v_20900 = ({ double t33787 = (num(t_20898) - 0.8); (t33787 * Jpow(num(({ const Value t33786[] = {sd_20721, Value(1062.0), i_20899}; call(G.hash_268, undefined, t33786, uint32_t(3)); })), 1.6)); }); double r4_20901 = (0.14 + (0.26 * num(({ const Value t33788[] = {sd_20721, Value(1063.0), i_20899}; call(G.hash_268, undefined, t33788, uint32_t(3)); })))); const Value t33789 = listOf(f2101(X_20897, Value(v_20900), PX_20704, z_20710, m3_20711, PY_20705, world_20706)); Value x_20902 = element(t33789, 0.0); Value y_20903 = element(t33789, 1.0);
{ double e_20904 = (-2.0);
for (; (e_20904 <= 2.0); (e_20904 = (e_20904 + 1.0))) {
{
(void)({ const Value t33791 = c2_20700; ({ const Value t33792[] = {add(x_20902, Value(((((e_20904 * 0.35) - 0.1) * r4_20901) * num(m3_20711)))), y_20903}; invoke(t33791, NM(326), SITE(21680), t33792, uint32_t(2)); }); });
(void)({ const Value t33793 = c2_20700; ({ const Value t33794[] = {add(x_20902, Value((((e_20904 * 0.62) * r4_20901) * num(m3_20711)))), Value((num(y_20903) - (((1.1 - ({ double t33795 = (0.16 * e_20904); (t33795 * e_20904); })) * r4_20901) * num(m3_20711))))}; invoke(t33793, NM(276), SITE(21681), t33794, uint32_t(2)); }); });
(void)({ const Value t33796 = c2_20700; ({ const Value t33797[] = {add(x_20902, Value(((((e_20904 * 0.35) + 0.1) * r4_20901) * num(m3_20711)))), y_20903}; invoke(t33796, NM(276), SITE(21682), t33797, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 80243
Value w2166(const Call& c) { (void)c;   const Value z_21295 = c.fn->held_()[0];  Value X_21297 = c[0]; 
return add(z_21295, Value(0.16));
}
// function 80346
Value w2178(const Call& c) { (void)c;   const Value M7_21327 = c.fn->held_()[0]; const Value f3_21415 = c.fn->held_()[1];  Value q2_21416 = c[0]; Value i_21417 = c[1]; 
return ({ const bool t34627 = less(i_21417, M7_21327, 2); !t34627 ? Value(t34627) : ({ const Value t34626[] = {q2_21416}; call(f3_21415, undefined, t34626, uint32_t(1)); }); });
}
// function 81078
Value w2263(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21693 = c.fn->held_()[0];  Value r4_21939 = c[0]; 
return Value(({ Value t35603 = ({ const Value t35598 = L5_21693; ({ const Value t35599[] = {r4_21939, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35598, NM(220), SITE(22666), t35599, uint32_t(4)); }); }); (num(t35603) * (1.0 - ({ double t35602 = (0.75 * num(({ const Value t35600[] = {get(L5_21693, NM(633), SITE(22667)), Value((0.5 + (num(r4_21939) * 0.3))), Value((0.6 + (num(r4_21939) * 0.3)))}; call(G.ease_267, undefined, t35600, uint32_t(3)); }))); (t35602 * (1.0 - num(({ const Value t35601[] = {get(L5_21693, NM(633), SITE(22668)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35601, uint32_t(3)); })))); }))); }));
}
// sunLines 81395
Value f2269(Value K2_22048) { Globals& G = *now_; 
double d_22049 = ({ Value t35756 = get(get(get(K2_22048, NM(544), SITE(22765)), NM(501), SITE(22766)), NM(550), SITE(22767)); (num(t35756) - num(get(K2_22048, NM(545), SITE(22768)))); });
(void)(d_22049 = ({ double t35759 = d_22049; (t35759 - ({ double t35758 = G.TAU34_2638; (t35758 * Jround(({ double t35757 = d_22049; (t35757 / G.TAU34_2638); }))); })); }));
Value el2_22050 = get(get(get(K2_22048, NM(544), SITE(22769)), NM(501), SITE(22770)), NM(547), SITE(22771)); double co_22051 = std::cos(d_22049); double near14_22052 = (Jsign(({ const double t35760 = co_22051; truthy(t35760) ? t35760 : 1.0; })) * Jmax(0.04, std::fabs(co_22051)));
return made(SHAPE(421), {({ Value t35764 = ({ Value t35762 = get(get(K2_22048, NM(488), SITE(22772)), NM(7), SITE(22773)); add(t35762, Value((({ Value t35761 = get(K2_22048, NM(526), SITE(22774)); (num(t35761) - num(get(get(K2_22048, NM(488), SITE(22775)), NM(7), SITE(22776)))); }) / 2.0))); }); add(t35764, Value((({ Value t35763 = get(K2_22048, NM(116), SITE(22777)); (num(t35763) * std::sin(d_22049)); }) / near14_22052))); }), Value(({ Value t35767 = get(K2_22048, NM(872), SITE(22778)); (num(t35767) - (({ Value t35766 = get(K2_22048, NM(116), SITE(22779)); (num(t35766) * std::tan(num(({ const Value t35765[] = {el2_22050, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35765, uint32_t(3)); })))); }) / near14_22052)); })), Value((near14_22052 * std::cos(num(el2_22050)))), el2_22050});
}
// function 82821
Value w2303(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22663 = truthy(c.fn->held_()[1]); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22665 = c[0]; Value on14_22666 = c[1]; 
const Value t37835 = l_22665; needObject(t37835); Value X_22667 = get(t37835, NM(481), SITE(24258)); Value a2_22668 = get(t37835, NM(60), SITE(24259)); Value b_22669 = get(t37835, NM(129), SITE(24260)); Value shops_22670 = get(t37835, NM(1534), SITE(24261));
if (!equal(get(l_22665, NM(517), SITE(24262)), dz_22200->v)) {
{
(void)({ const Value t37836 = dz_22200->v; set(l_22665, NM(517), t37836, SITE(24263)); t37836; });
(void)({ const Value t37838 = ({ const Value t37837 = null; set(l_22665, NM(1064), t37837, SITE(24264)); t37837; }); set(l_22665, NM(57), t37838, SITE(24265)); t37838; });
}
}
double zr_22671 = (close3_22663 ? (num(a2_22668) - 0.6) : (num(add(a2_22668, b_22669)) / 2.0)); double m3_22672 = (num(f3_22208->v) / num(add(Value(zr_22671), dz_22200->v))); Value x_22673 = f2592(X_22667, Value(zr_22671), carX_22218, s2_22210, f3_22208, dz_22200); double y_22674 = f2593(add(get(l_22665, NM(8), SITE(24266)), Value((close3_22663 ? 0.12 : 0.0))), Value(zr_22671), yh_22220, H0_22217, f3_22208, dz_22200); double tall2_22675 = Jmax(0.8, ((y_22674 - num(yh_22220->v)) / m3_22672)); Value T7_22676 = (close3_22663 ? ({ const Value t37840 = l_22665; Value t37839 = get(t37840, NM(1064), SITE(24267)); if (!truthy(t37839)) { t37839 = ({ double t37841 = (num(a2_22668) - 0.6); f951(a2_22668, b_22669, null, Value(t37841), num(dz_22200->v), get(l_22665, NM(1533), SITE(24269))); }); set(t37840, NM(1064), t37839, SITE(24268)); } t37839; }) : ({ const Value t37843 = l_22665; Value t37842 = get(t37843, NM(57), SITE(24270)); if (!truthy(t37842)) { t37842 = ({ double t37844 = (num(a2_22668) - 0.8); f951(a2_22668, b_22669, Value(t37844), shops_22670, num(dz_22200->v), get(l_22665, NM(1512), SITE(24272))); }); set(t37843, NM(57), t37842, SITE(24271)); } t37842; }));
if (!truthy(element(T7_22676, 0.0))) {
return undefined;
}
double e_22677 = (tall2_22675 * num(f3_22208->v)); double u0_22678 = (1.0 / num(add(Value(zr_22671), dz_22200->v))); double al_22679 = (num(get(c2_22187->v, NM(30), SITE(24273))) * num(on14_22666));
(void)({ const Value t37845 = c2_22187->v; invoke(t37845, NM(35), SITE(24274), nullptr, uint32_t(0)); });
(void)({ const Value t37846 = TX(396); set(c2_22187->v, NM(468), t37846, SITE(24275)); t37846; });
(void)({ const bool t37847 = true; set(c2_22187->v, NM(1263), Value(t37847), SITE(24276)); t37847; });
(void)({ const Value t37848 = c2_22187->v; ({ const Value t37849[] = {Value(1.0), get(l_22665, NM(145), SITE(24277)), Value(((num(x_22673) - num(carX_22218->v)) / (tall2_22675 * m3_22672))), Value(1.0), x_22673, Value(y_22674)}; invoke(t37848, NM(1536), SITE(24278), t37849, uint32_t(6)); }); });
for (Walk t37850(T7_22676); t37850.next();) { Value q2_22681 = t37850.now();
{
(void)({ Value t37852 = c2_22187->v; ({ const double t37851 = (al_22679 * num(get(q2_22681, NM(220), SITE(24279)))); set(t37852, NM(30), Value(t37851), SITE(24280)); t37851; }); });
(void)({ const Value t37853 = c2_22187->v; ({ const Value t37854[] = {get(q2_22681, NM(888), SITE(24281)), Value(((-num(get(q2_22681, NM(7), SITE(24282)))) * num(f3_22208->v))), Value((e_22677 * (num(get(q2_22681, NM(890), SITE(24283))) - u0_22678))), Value(((2.0 * num(get(q2_22681, NM(7), SITE(24284)))) * num(f3_22208->v))), Value((e_22677 * ({ Value t37855 = get(q2_22681, NM(889), SITE(24285)); (num(t37855) - num(get(q2_22681, NM(890), SITE(24286)))); })))}; invoke(t37853, NM(47), SITE(24287), t37854, uint32_t(5)); }); });
}
}
(void)({ const Value t37856 = c2_22187->v; invoke(t37856, NM(40), SITE(24288), nullptr, uint32_t(0)); });
if ((close3_22663 || !truthy(get(l_22665, NM(568), SITE(24289))))) {
return undefined;
}
double mf_22680 = (num(f3_22208->v) / num(add(shops_22670, dz_22200->v)));
(void)({ const Value t37857 = c2_22187->v; invoke(t37857, NM(35), SITE(24290), nullptr, uint32_t(0)); });
(void)({ const Value t37858 = TX(396); set(c2_22187->v, NM(468), t37858, SITE(24291)); t37858; });
(void)({ Value t37860 = c2_22187->v; ({ const double t37859 = (al_22679 * num(get(l_22665, NM(1502), SITE(24292)))); set(t37860, NM(30), Value(t37859), SITE(24293)); t37859; }); });
(void)({ const Value t37861 = c2_22187->v; ({ const Value t37862[] = {Value(1.0), get(l_22665, NM(145), SITE(24294)), Value(0.0), Value(1.0), f2592(X_22667, shops_22670, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(get(l_22665, NM(8), SITE(24295)), shops_22670, yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t37861, NM(1536), SITE(24296), t37862, uint32_t(6)); }); });
(void)({ const Value t37863 = c2_22187->v; ({ const Value t37864[] = {get(l_22665, NM(568), SITE(24297)), Value(((-G.APART3_1884) * mf_22680)), Value(((-G.TALL4_1886) * mf_22680)), Value(((2.0 * G.APART3_1884) * mf_22680)), Value((G.TALL4_1886 * mf_22680))}; invoke(t37863, NM(47), SITE(24298), t37864, uint32_t(5)); }); });
(void)({ const Value t37865 = c2_22187->v; invoke(t37865, NM(40), SITE(24299), nullptr, uint32_t(0)); });
return undefined;
}
// h22 83314
Value f2318(double X_22782, Value R22_22780, Box* land3_22205, double n3_22761, Box* f3_22208, double dx2_22779, Value world_22189) { 
return (truthy(R22_22780) ? ({ Value t38147 = get(R22_22780, NM(140), SITE(24409)); element(t38147, ({ const Value t38145 = land3_22205->v; ({ const Value t38146[] = {Value((n3_22761 + 1.0)), f3_22208->v, Value(Jround((X_22782 / dx2_22779)))}; invoke(t38145, NM(1502), SITE(24410), t38146, uint32_t(3)); }); })); }) : Value(({ Value t38152 = ({ const Value t38148 = world_22189; ({ const Value t38149[] = {Value(X_22782)}; invoke(t38148, NM(42), SITE(24411), t38149, uint32_t(1)); }); }); (num(t38152) - num(({ const Value t38150 = land3_22205->v; ({ const Value t38151[] = {Value(X_22782), Value(30.0)}; invoke(t38150, NM(531), SITE(24412), t38151, uint32_t(2)); }); }))); })));
}
// function 84172
Value w2396(const Call& c) { (void)c;   const double X_23375 = num(c.fn->held_()[0]); const Value z_23376 = c.fn->held_()[1]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23377 = c[0]; 
if (truthy(({ const Value t39353 = get(b_23377, NM(137), SITE(25017)); truthy(t39353) ? t39353 : Value(less(get(b_23377, NM(693), SITE(25018)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23378 = std::fabs((X_23375 - num(f2392(b_23377, z_23376, land3_22205))));
return Value((((far8_23378 > 14.0) && (far8_23378 < (34.0 + (num(z_23376) * 0.05)))) && ({ Value t39356 = ({ const Value t39354 = land3_22205->v; ({ const Value t39355[] = {Value(X_23375), z_23376}; invoke(t39354, NM(531), SITE(25019), t39355, uint32_t(2)); }); }); less(t39356, Value((num(get(b_23377, NM(693), SITE(25020))) * 0.55)), 1); })));
}
// animal 85326
Value f2470(Value k2_23984, Value X_23985, Value z_23986, Value o_23987, Box* note2_22293, Box* c2_22187, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* f3_22208, Box* dz_22200, Box* PY_22224, Value world_22189, Box* land3_22205, Box* tone3_22288, Box* L5_22245, Box* airy2_22286, Box* time_22202, Box* line10_22284, Box* WX_22246, Box* here3_22215, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* white2_22239, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
if (truthy(note2_22293->v)) {
return ({ ({ const Value t41145 = note2_22293->v; ({ const Value t41146[] = {listed({k2_23984, X_23985, z_23986, o_23987, get(c2_22187->v, NM(30), SITE(26092))})}; invoke(t41145, NM(2), SITE(26093), t41146, uint32_t(1)); }); }); undefined; });
}
Value x_23988 = f2592(X_23985, z_23986, carX_22218, s2_22210, f3_22208, dz_22200);
if ((less(x_23988, Value((num(get(box11_22188, NM(7), SITE(26094))) - 40.0)), 0) || less(x_23988, add(right3_22222->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23989 = ({ double t41147 = (num(f3_22208->v) / num(add(z_23986, dz_22200->v))); (t41147 * num(get(G.FINE_1949, NM(302), SITE(26095)))); }); Value y_23990 = ({ const Value t41153 = get(o_23987, NM(8), SITE(26096)); !t41153.none() ? t41153 : Value(({ double t41152 = f2593((less(z_23986, Value(52.0), 0) ? ({ const Value t41148 = world_22189; ({ const Value t41149[] = {X_23985}; invoke(t41148, NM(42), SITE(26097), t41149, uint32_t(1)); }); }) : ({ const Value t41150 = land3_22205->v; ({ const Value t41151[] = {X_23985, z_23986}; invoke(t41150, NM(81), SITE(26098), t41151, uint32_t(2)); }); })), z_23986, yh_22220, H0_22217, f3_22208, dz_22200); (t41152 + (less(z_23986, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23991 = Value(function(w2471, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_23986, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2)); double far8_23992 = f2611(z_23986, st6_22190, here3_22215); Value B15_23993 = ({ const Value t41157 = ({ Value t41155; t41155 = ({ const Value t41156 = get(get(world_22189, NM(104), SITE(26099)), NM(1228), SITE(26100)); if (t41156.none()) goto L41154; element(t41156, k2_23984); }); L41154: t41155; }); truthy(t41157) ? t41157 : element(G.BEASTS_2038, k2_23984); });
if (less(get(L5_22245->v, NM(501), SITE(26101)), Value(0.05), 1)) {
{
(void)({ Value t41160 = c2_22187->v; ({ const Value t41159 = ({ const Value t41158[] = {G.BLACK8_2658, Value((0.28 * num(get(L5_22245->v, NM(501), SITE(26102)))))}; call(G.css2_2578, undefined, t41158, uint32_t(2)); }); set(t41160, NM(27), t41159, SITE(26103)); t41159; }); });
(void)({ const Value t41161 = c2_22187->v; invoke(t41161, NM(119), SITE(26104), nullptr, uint32_t(0)); });
(void)({ const Value t41162 = c2_22187->v; ({ const Value t41163[] = {x_23988, y_23990, Value((({ Value t41166 = ({ const Value t41164 = get(B15_23993, NM(62), SITE(26105)); truthy(t41164) ? t41164 : Value((less(get(B15_23993, NM(227), SITE(26106)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t41166) * num(({ const Value t41165 = get(o_23987, NM(152), SITE(26107)); truthy(t41165) ? t41165 : Value(1.0); }))); }) * m3_23989)), Value(Jmax(0.9, (0.09 * m3_23989))), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41162, NM(324), SITE(26108), t41163, uint32_t(7)); }); });
(void)({ const Value t41167 = c2_22187->v; invoke(t41167, NM(204), SITE(26109), nullptr, uint32_t(0)); });
}
}
Value g_23994 = (less(z_23986, Value(52.0), 0) ? Value(0.0) : ({ const Value t41168[] = {Value((({ Value t41173 = ({ const Value t41169 = land3_22205->v; ({ const Value t41170[] = {add(X_23985, Value(1.5)), z_23986}; invoke(t41169, NM(81), SITE(26110), t41170, uint32_t(2)); }); }); (num(t41173) - num(({ const Value t41171 = land3_22205->v; ({ const Value t41172[] = {Value((num(X_23985) - 1.5)), z_23986}; invoke(t41171, NM(81), SITE(26111), t41172, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t41168, uint32_t(3)); }));
if (truthy(get(B15_23993, NM(451), SITE(26112)))) {
return ({ const Value t41174 = B15_23993; ({ const Value t41175[] = {c2_22187->v, x_23988, y_23990, Value(m3_23989), ({ Obj* t41176 = object(6); copyInto(t41176, o_23987); t41176->put(NM(507), time_22202->v); t41176->put(NM(380), Value((std::atan(num(g_23994)) * 0.5))); t41176->put(NM(372), Value(function(w2472, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22288), 0), z_23986, Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), st6_22190, Value(reinterpret_cast<uint64_t>(here3_22215), 0)}, 2))); t41176->put(NM(49), ({ const Value t41177[] = {line10_22284->v, Value(((0.6 - (0.1 * num(get(L5_22245->v, NM(502), SITE(26113))))) * (1.0 - far8_23992)))}; call(G.css2_2578, undefined, t41177, uint32_t(2)); })); t41176->put(NM(4), Value(0.75)); Value{t41176}; })}; invoke(t41174, NM(451), SITE(26114), t41175, uint32_t(5)); }); });
}
(void)({ Value t41186 = c2_22187->v; f1173(t41186, k2_23984, x_23988, y_23990, Value(m3_23989), ({ Obj* t41178 = object(13); copyInto(t41178, o_23987); t41178->put(NM(507), time_22202->v); t41178->put(NM(168), (({ Value t41179 = get(o_23987, NM(80), SITE(26115)); !equal(t41179, ({ 0.0; undefined; })); }) ? dim15_23991 : ({ 0.0; undefined; }))); t41178->put(NM(193), dim15_23991); t41178->put(NM(380), Value((std::atan(num(g_23994)) * 0.8))); t41178->put(NM(204), f2471(get(o_23987, NM(178), SITE(26116)), undefined, tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41178->put(NM(239), f2471(get(o_23987, NM(178), SITE(26117)), Value(0.35), tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41178->put(NM(1002), ({ const Value t41180 = get(o_23987, NM(1002), SITE(26118)); !truthy(t41180) ? t41180 : f2471(get(o_23987, NM(1002), SITE(26119)), undefined, tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); })); t41178->put(NM(255), ({ const Value t41181 = get(o_23987, NM(255), SITE(26120)); !truthy(t41181) ? t41181 : f2471(get(o_23987, NM(255), SITE(26121)), undefined, tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); })); t41178->put(NM(1026), ({ const Value t41182 = get(o_23987, NM(1026), SITE(26122)); !truthy(t41182) ? t41182 : f2471(TX(1790), undefined, tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); })); t41178->put(NM(1028), f2471(({ const Value t41183 = get(o_23987, NM(1028), SITE(26123)); truthy(t41183) ? t41183 : TX(932); }), undefined, tone3_22288, z_23986, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41178->put(NM(49), ({ const Value t41184[] = {({ const Value t41185[] = {line10_22284->v, f2473(get(o_23987, NM(178), SITE(26124)), L5_22245), Value(0.35)}; call(G.mixc3_2579, undefined, t41185, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22245->v, NM(502), SITE(26125))))) * (1.0 - far8_23992)))}; call(G.css2_2578, undefined, t41184, uint32_t(2)); })); t41178->put(NM(4), Value(0.75)); Value{t41178}; })); });
if (truthy(({ const Value t41187 = WX_22246->v; !truthy(t41187) ? t41187 : Value(less(get(here3_22215->v, NM(608), SITE(26126)), Value(3.0), 0)); }))) {
(void)({ const Value t41188 = WX_22246->v; ({ const Value t41189[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), x_23988, y_23990, Value(m3_23989), ({ const Value t41190 = get(o_23987, NM(370), SITE(26127)); truthy(t41190) ? t41190 : Value(1.0); }), X_23985, B15_23993}; invoke(t41188, NM(1033), SITE(26128), t41189, uint32_t(7)); }); });
}
return undefined;
}
Value w2470(const Call& c) { (void)c; Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22188 = c.fn->held_()[3]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22189 = c.fn->held_()[8]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22190 = c.fn->held_()[21]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2470(c[0], c[1], c[2], c[3], note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, airy2_22286, time_22202, line10_22284, WX_22246, here3_22215, carX_22218, s2_22210, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); }
// function 85398
Value w2483(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41462 = c2_22187->v; invoke(t41462, NM(204), SITE(26279), nullptr, uint32_t(0)); });
}
// function 85823
Value w2509(const Call& c) { (void)c;   const Value z__24202 = c.fn->held_()[0];   
return z__24202;
}
// function 85859
Value w2514(const Call& c) { (void)c;     Value q2_24227 = c[0]; 
return q2_24227;
}
// headlamp 86416
Value f2562(Value x_24553, Value y_24554, Value m3_24555, Value dir_24556, Value a2_24557, Value reach9_24558, Value z_24559, Value X_24560, Value H7_24561, Value world_22189, Box* PY_22224, Box* yh_22220, Box* H0_22217, Box* f3_22208, Box* dz_22200, Box* c2_22187) { if (missing(H7_24561)) H7_24561 = get(world_22189, NM(42), SITE(27035)); 
double y12_24562 = f2593(({ const Value t42668[] = {add(X_24560, Value((num(dir_24556) * num(reach9_24558))))}; call(H7_24561, undefined, t42668, uint32_t(1)); }), z_24559, yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ double t42671 = (num(y_24554) - (0.6 * num(m3_24555))); double t42672 = (num(reach9_24558) * num(m3_24555)); double t42673 = (1.15 * num(m3_24555)); double t42674 = ({ double t42670 = ({ double t42669 = (y12_24562 - (0.5 * num(m3_24555))); (t42669 - (num(y_24554) - (0.6 * num(m3_24555)))); }); std::atan2(t42670, (num(reach9_24558) * num(m3_24555))); }); f2563(x_24553, t42671, dir_24556, t42672, t42673, t42674, (num(a2_24557) * 1.25), undefined, c2_22187); });
return undefined;
}
Value w2562(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2562(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22189, PY_22224, yh_22220, H0_22217, f3_22208, dz_22200, c2_22187)); }
// function 85651
Value w2693(const Call& c) { (void)c;   const Value RR__22427 = c.fn->held_()[0]; const Value st6_22190 = c.fn->held_()[1]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2168(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), RR__22427);
}
// heartIn2 88711
Value f2764(Value K2_25610, Value t_25611) { Globals& G = *now_; 
for (Walk t44483(({ const Value t44484[] = {get(K2_25610, NM(515), SITE(28208)), t_25611}; call(G.heartsOf2_2792, undefined, t44484, uint32_t(2)); })); t44483.next();) { Value q2_25612 = t44483.now();
{
double m3_25613 = ({ Value t44486 = get(K2_25610, NM(116), SITE(28209)); (num(t44486) / num(({ Value t44485 = get(q2_25612, NM(522), SITE(28210)); add(t44485, get(K2_25610, NM(517), SITE(28211))); }))); }); Value X_25614 = ({ const Value t44487 = K2_25610; ({ const Value t44488[] = {get(q2_25612, NM(103), SITE(28212)), get(q2_25612, NM(522), SITE(28213))}; invoke(t44487, NM(523), SITE(28214), t44488, uint32_t(2)); }); });
if ((equal(get(q2_25612, NM(603), SITE(28220)), TX(2076)) ? (std::fabs(({ Value t44489 = get(q2_25612, NM(103), SITE(28215)); (num(t44489) - num(get(K2_25610, NM(103), SITE(28216)))); })) < 1100.0) : (less(X_25614, add(get(K2_25610, NM(526), SITE(28217)), Value((40.0 * m3_25613))), 0) && less(X_25614, Value((num(get(get(K2_25610, NM(488), SITE(28218)), NM(7), SITE(28219))) - (170.0 * m3_25613))), 1)))) {
(void)({ const Value t44493 = ({ const Value t44492 = ({ Value t44490 = G.sights4_2733; element(t44490, get(q2_25612, NM(603), SITE(28221))); }); truthy(t44492) ? t44492 : ({ Value t44491 = get(G.view2_1301, NM(1485), SITE(28222)); element(t44491, get(q2_25612, NM(603), SITE(28223))); }); }); ({ const Value t44494[] = {K2_25610, q2_25612, made(SHAPE(503), {X_25614, add(({ const Value t44495 = K2_25610; ({ const Value t44496[] = {({ const Value t44497 = get(K2_25610, NM(104), SITE(28224)); ({ const Value t44498[] = {add(get(q2_25612, NM(103), SITE(28225)), Value(4.0)), get(q2_25612, NM(522), SITE(28226))}; invoke(t44497, NM(81), SITE(28227), t44498, uint32_t(2)); }); }), get(q2_25612, NM(522), SITE(28228))}; invoke(t44495, NM(524), SITE(28229), t44496, uint32_t(2)); }); }), Value(2.0)), Value(m3_25613), ({ const Value t44499[] = {K2_25610}; call(G.near_1101, undefined, t44499, uint32_t(1)); }), get(K2_25610, NM(190), SITE(28230)), ({ const Value t44500 = K2_25610; ({ const Value t44501[] = {get(K2_25610, NM(611), SITE(28231))}; invoke(t44500, NM(479), SITE(28232), t44501, uint32_t(1)); }); }), Value(function(w2765, "r", 1, {K2_25610, q2_25612}, 2)), Value(function(w2766, "lit", 0, {K2_25610}, 2))})}; call(t44493, undefined, t44494, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 88721
Value w2769(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25617 = c.fn->held_()[0];  Value t_25630 = c[0]; 
return ({ const Value t44589[] = {world_25617, Value((num(({ Value t44590 = get(t_25630, NM(103), SITE(28296)); add(t44590, get(t_25630, NM(101), SITE(28297))); })) / 2.0))}; call(G.lookOf4_2788, undefined, t44589, uint32_t(2)); });
}
// r4 90261
Value f2785(double n4_25723, Value o_25702) { Globals& G = *now_; 
return ({ const Value t44767[] = {get(o_25702, NM(516), SITE(28424)), Value(n4_25723)}; call(G.hash_268, undefined, t44767, uint32_t(2)); });
}
// function 90553
Value w2820(const Call& c) { Globals& G = *now_; (void)c;   const double X_25958 = num(c.fn->held_()[0]);  Value q2_25959 = c[0]; Value i_25960 = c[1]; 
return Value(Jmin(num(q2_25959), num(({ const Value t45147[] = {Value(({ double t45149 = (num(get(i_25960, NM(103), SITE(28668))) - X_25958); Jmax(t45149, (X_25958 - num(({ const Value t45148 = get(i_25960, NM(101), SITE(28669)); truthy(t45148) ? t45148 : get(i_25960, NM(103), SITE(28670)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t45147, uint32_t(3)); }))));
}
// r4 92423
Value f2897(Value n3_26526, Value sd_26494, Value zr_26492, Box* g_26518) { Globals& G = *now_; 
return ({ const Value t46284[] = {sd_26494, add(add(Value(1840.0), n3_26526), zr_26492), g_26518->v}; call(G.hash_268, undefined, t46284, uint32_t(3)); });
}
Value w2897(const Call& c) { (void)c; const Value sd_26494 = c.fn->held_()[0]; const Value zr_26492 = c.fn->held_()[1]; Box* g_26518 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2897(c[0], sd_26494, zr_26492, g_26518)); }
// function 92633
Value w2922(const Call& c) { (void)c;   const double w_26621 = num(c.fn->held_()[0]); const double g_26629 = num(c.fn->held_()[1]);  Value b_26641 = c[0]; 
return listed({listed({Value(((w_26621 - g_26629) + 0.7)), b_26641}), listed({Value((w_26621 - 0.7)), b_26641})});
}
// paintOn 93288
Value f2933(Value q2_26724, double al_26725, bool whole3_26709, Value css12_26687, Value c2_26686, Value x02_26681, double a3_26702, Value SP_26683, double b_26703, Value on14_26694, double X0_26705, double X1_26706) { Globals& G = *now_; if (missing(al_26725)) al_26725 = 1.0; 
if (whole3_26709) {
return ({ const Value t46975[] = {q2_26724, Value(al_26725)}; call(css12_26687, undefined, t46975, uint32_t(2)); });
}
Value g_26726 = ({ const Value t46976 = c2_26686; ({ const Value t46977[] = {add(x02_26681, Value((a3_26702 * num(SP_26683)))), Value(0.0), add(add(x02_26681, Value((b_26703 * num(SP_26683)))), Value(1.0)), Value(0.0)}; invoke(t46976, NM(301), SITE(29688), t46977, uint32_t(4)); }); });
{ double e_26727 = 0.0;
for (; (e_26727 <= 8.0); (e_26727 = (e_26727 + 1.0))) {
(void)({ const Value t46979 = g_26726; ({ const Value t46980[] = {Value((e_26727 / 8.0)), ({ const Value t46981[] = {q2_26724, Value((al_26725 * num(({ const Value t46982[] = {({ const Value t46983[] = {({ const Value t46984[] = {Value(X0_26705), Value(X1_26706), Value((e_26727 / 8.0))}; call(G.mix3_265, undefined, t46984, uint32_t(3)); })}; call(on14_26694, undefined, t46983, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46982, uint32_t(1)); }))))}; call(css12_26687, undefined, t46981, uint32_t(2)); })}; invoke(t46979, NM(45), SITE(29689), t46980, uint32_t(2)); }); });
} }
return g_26726;
}
// function 99770
Value w3033(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27383 = c.fn->held_()[0]; const Value P15_27405 = c.fn->held_()[1]; const double X_27402 = num(c.fn->held_()[2]); const double z_27394 = num(c.fn->held_()[3]); Box* i_27401 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48343 = get(K2_27383, NM(186), SITE(30521)); invoke(t48343, NM(35), SITE(30522), nullptr, uint32_t(0)); });
(void)({ const Value t48344 = get(K2_27383, NM(186), SITE(30523)); ({ const Value t48345[] = {Value(0.0), Value(({ Value t48349 = ({ const Value t48346 = P15_27405; ({ const Value t48347[] = {Value(0.0)}; invoke(t48346, NM(485), SITE(30524), t48347, uint32_t(1)); }); }); (num(t48349) - num(({ const Value t48348[] = {K2_27383, Value((X_27402 + 6.0)), Value((z_27394 - 1.0))}; call(G.floor5_3114, undefined, t48348, uint32_t(3)); }))); }))}; invoke(t48344, NM(187), SITE(30525), t48345, uint32_t(2)); }); });
{ double j_27408 = 0.0;
for (; (j_27408 < 3.0); (j_27408 = (j_27408 + 1.0))) {
(void)({ const Value t48351 = K2_27383; ({ const Value t48352[] = {Value(((X_27402 + 4.0) + (j_27408 * 1.7))), Value((z_27394 - 1.0)), ({ Obj* t48353 = object(4); copyInto(t48353, ({ const Value t48354 = K2_27383; ({ const Value t48355[] = {({ Value t48356 = i_27401->v; add(t48356, Value(j_27408)); })}; invoke(t48354, NM(578), SITE(30526), t48355, uint32_t(1)); }); })); t48353->put(NM(361), TX(1324)); t48353->put(NM(818), TX(1388)); t48353->put(NM(370), Value((truthy(j_27408) ? (-1.0) : 1.0))); Value{t48353}; })}; invoke(t48351, NM(579), SITE(30527), t48352, uint32_t(3)); }); });
} }
(void)({ const Value t48357 = get(K2_27383, NM(186), SITE(30528)); invoke(t48357, NM(40), SITE(30529), nullptr, uint32_t(0)); });
return undefined;
}
// function 100277
Value w3064(const Call& c) { (void)c;   const Value K2_27658 = c.fn->held_()[0]; const double i_27661 = num(c.fn->held_()[1]); const Value o_27662 = c.fn->held_()[2]; const Value S44_27672 = c.fn->held_()[3]; const Value X_27659 = c.fn->held_()[4]; const Value z_27660 = c.fn->held_()[5];  Value x_27688 = c[0]; Value t48917 = c[1]; if (t48917.undef()) t48917 = Value(object()); Value q2_27689 = t48917; Value t48918 = c[2]; if (t48918.undef()) t48918 = Value(0.0); Value e_27690 = t48918; 
Value lk_27691 = ({ Obj* t48919 = object(2); copyInto(t48919, ({ const Value t48920 = K2_27658; ({ const Value t48921[] = {Value(double(i32(num(add(Value((i_27661 * 3.0)), e_27690))) & i32(8191.0)))}; invoke(t48920, NM(578), SITE(30901), t48921, uint32_t(1)); }); })); copyInto(t48919, q2_27689); Value{t48919}; });
if (truthy(get(o_27662, NM(579), SITE(30902)))) { (void)({ const Value t48922 = o_27662; ({ const Value t48923[] = {S44_27672, x_27688, lk_27691, e_27690}; invoke(t48922, NM(579), SITE(30903), t48923, uint32_t(4)); }); });
 } else { (void)({ const Value t48924 = K2_27658; ({ const Value t48925[] = {add(X_27659, x_27688), Value((num(z_27660) - num(({ const Value t48926 = get(q2_27689, NM(450), SITE(30904)); truthy(t48926) ? t48926 : Value(0.5); })))), lk_27691}; invoke(t48924, NM(579), SITE(30905), t48925, uint32_t(3)); }); });
 }
return undefined;
}
// function 101395
Value w3111(const Call& c) { (void)c;   const Value c2_27975 = c.fn->held_()[0];  Value p_27997 = c[0]; Value i_27998 = c[1]; 
return ({ const Value t49541 = c2_27975; const Value t49542 = element(t49541, (truthy(i_27998) ? TX(257) : TX(258))); ({ const Value t49543[] = {element(p_27997, 0.0), element(p_27997, 1.0)}; call(t49542, t49541, t49543, uint32_t(2)); }); });
}
// karst 101469
Value f3114(Value K2_28013, Value n3_28014, Value z_28015, Value i0_28016, Value N8_28017, Value x02_28018, Value dx_28019, Value SP_28020, Value Y_28021, bool isles2_28022, Value stacks2_28023) { Globals& G = *now_; 
const Value t49565 = listOf((truthy(stacks2_28023) ? element(G.STACKS_3236, z_28015) : element(G.KARST_3234, z_28015))); Value G23_28024 = element(t49565, 0.0); Value p_28025 = element(t49565, 1.0); Value lo_28026 = element(t49565, 2.0); Value hi_28027 = element(t49565, 3.0); Value sd_28028 = get(get(K2_28013, NM(515), SITE(31297)), NM(516), SITE(31298)); double m3_28029 = ({ Value t49566 = get(K2_28013, NM(116), SITE(31299)); (num(t49566) / num(add(z_28015, get(K2_28013, NM(517), SITE(31300))))); }); Value sun_28030 = ({ const Value t49567[] = {K2_28013}; call(G.sunSide_1027, undefined, t49567, uint32_t(1)); }); Value l_28031 = Value(array());
{ Box* i_28032 = box(Value((std::floor(((num(i0_28016) * num(dx_28019)) / num(G23_28024))) - 1.0)));
for (bool t49568 = false;; t49568 = true) { if (t49568) { i_28032 = box(i_28032->v); (i_28032->v = Value((num(i_28032->v) + 1.0)));
 } if (!({ Value t49569 = i_28032->v; less(t49569, Value((std::ceil(((num(add(i0_28016, N8_28017)) * num(dx_28019)) / num(G23_28024))) + 1.0)), 2); })) break;
{
Value r4_28033 = Value(function(w3115, "r4", 1, {sd_28028, n3_28014, Value(reinterpret_cast<uint64_t>(i_28032), 0)}, 2)); double X_28034 = (num(({ Value t49570 = add(i_28032->v, Value(0.1)); add(t49570, Value((0.8 * num(f3115(Value(1.0), sd_28028, n3_28014, i_28032))))); })) * num(G23_28024)); Value a2_28035 = ({ const Value t49571 = get(K2_28013, NM(515), SITE(31301)); ({ const Value t49572[] = {Value(X_28034), Value(function(w3116, "", 1, {stacks2_28023, Value(isles2_28022)}, 2))}; invoke(t49571, NM(267), SITE(31302), t49572, uint32_t(2)); }); });
if (((less(f3115(Value(0.0), sd_28028, n3_28014, i_28032), p_28025, 1) || less(a2_28035, Value((truthy(stacks2_28023) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_28023) ? less(({ const Value t49573[] = {sd_28028, Value(1911.0), add(Value((X_28034 / 2100.0)), z_28015)}; call(G.noise_269, undefined, t49573, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49574[] = {sd_28028, Value(X_28034), (isles2_28022 ? Value(0.62) : a2_28035)}; call(G.towering_3235, undefined, t49574, uint32_t(3)); }))))) {
continue;
}
double h4_28036 = ((num(({ const Value t49575[] = {lo_28026, hi_28027, Value(Jpow(num(f3115(Value(3.0), sd_28028, n3_28014, i_28032)), 1.5))}; call(G.mix3_265, undefined, t49575, uint32_t(3)); })) * m3_28029) * (isles2_28022 ? 0.8 : 1.0)); Value x_28037 = ({ const Value t49576 = K2_28013; ({ const Value t49577[] = {Value(X_28034), z_28015}; invoke(t49576, NM(523), SITE(31303), t49577, uint32_t(2)); }); }); Value y_28038 = (isles2_28022 ? add(({ const Value t49578 = K2_28013; ({ const Value t49579[] = {Value(0.0), z_28015}; invoke(t49578, NM(524), SITE(31304), t49579, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_28021, ({ const Value t49580[] = {Value(Jround(((num(x_28037) - num(x02_28018)) / num(SP_28020)))), Value(0.0), Value((num(N8_28017) - 1.0))}; call(G.clamp4_264, undefined, t49580, uint32_t(3)); })), Value(1.6)));
if ((less(x_28037, Value((num(get(get(K2_28013, NM(488), SITE(31305)), NM(7), SITE(31306))) - (h4_28036 * 1.5))), 0) || less(x_28037, add(get(K2_28013, NM(526), SITE(31307)), Value((h4_28036 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49581 = l_28031; ({ const Value t49582[] = {listed({x_28037, y_28038, Value(h4_28036), i_28032->v, r4_28033})}; invoke(t49581, NM(2), SITE(31308), t49582, uint32_t(1)); }); });
if (less(f3115(Value(6.0), sd_28028, n3_28014, i_28032), Value(0.5), 0)) {
(void)({ const Value t49583 = l_28031; ({ const Value t49584[] = {listed({add(x_28037, Value(({ double t49585 = (h4_28036 * (less(f3115(Value(7.0), sd_28028, n3_28014, i_28032), Value(0.5), 0) ? (-1.0) : 1.0)); (t49585 * (0.5 + (0.3 * num(f3115(Value(8.0), sd_28028, n3_28014, i_28032))))); }))), y_28038, Value((h4_28036 * (0.42 + (0.3 * num(f3115(Value(9.0), sd_28028, n3_28014, i_28032)))))), add(i_28032->v, Value(5000.0)), r4_28033})}; invoke(t49583, NM(2), SITE(31309), t49584, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49586 = l_28031; ({ const Value t49587[] = {Value(function(w3117, "", 2, {}, 2))}; invoke(t49586, NM(78), SITE(31310), t49587, uint32_t(1)); }); });
for (Walk t49588(l_28031); t49588.next();) { const Value t49589 = listOf(t49588.now()); Value x_28043 = element(t49589, 0.0); Value y_28044 = element(t49589, 1.0); Value h4_28045 = element(t49589, 2.0); Value i_28046 = element(t49589, 3.0); Value r4_28047 = element(t49589, 4.0);
{
(void)({ double t49592 = (num(h4_28045) * num(({ const Value t49590[] = {Value(0.55), Value(1.25), ({ const Value t49591[] = {i_28046, Value(4.0)}; call(G.hash_268, undefined, t49591, uint32_t(2)); })}; call(G.mix3_265, undefined, t49590, uint32_t(3)); }))); f3107(K2_28013, x_28043, y_28044, t49592, h4_28045, made(SHAPE(530), {add(Value((num(i_28046) * 31.0)), n3_28014), z_28015, sun_28030, Value(isles2_28022)})); });
if (isles2_28022) {
{
(void)({ Value t49598 = get(K2_28013, NM(186), SITE(31317)); ({ const Value t49597 = ({ const Value t49593 = K2_28013; ({ const Value t49594[] = {({ const Value t49595 = K2_28013; ({ const Value t49596[] = {get(get(K2_28013, NM(207), SITE(31311)), NM(49), SITE(31312)), G.WHITE14_3188, Value((0.5 * num(get(get(K2_28013, NM(207), SITE(31313)), NM(502), SITE(31314)))))}; invoke(t49595, NM(480), SITE(31315), t49596, uint32_t(3)); }); }), Value(0.35)}; invoke(t49593, NM(479), SITE(31316), t49594, uint32_t(2)); }); }); set(t49598, NM(27), t49597, SITE(31318)); t49597; }); });
(void)({ const Value t49599 = get(K2_28013, NM(186), SITE(31319)); ({ const Value t49600[] = {Value((num(x_28043) - (num(h4_28045) * 0.5))), y_28044, h4_28045, Value(0.9)}; invoke(t49599, NM(46), SITE(31320), t49600, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 104220
Value w3219(const Call& c) { (void)c;   const double fl_29026 = num(c.fn->held_()[0]);  Value __29029 = c[0]; Value e_29030 = c[1]; 
return listed({listed({Value((2.0 + (num(e_29030) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_29030) * 3.6))), Value(((fl_29026 * 3.3) + 1.5))})});
}
// r4 109767
Value f3285(double n3_29600, Value sd_29585, Box* e_29588, Box* i_29593) { Globals& G = *now_; 
return ({ const Value t53024[] = {sd_29585, add(Value((1630.0 + (n3_29600 * 9.0))), e_29588->v), i_29593->v}; call(G.hash_268, undefined, t53024, uint32_t(3)); });
}
// park2 114241
Value f3385(Value K2_30608, Value b_30609) { Globals& G = *now_; 
Value sd_30610 = get(get(K2_30608, NM(515), SITE(34357)), NM(516), SITE(34358)); double X0_30611 = (num(b_30609) * G.BLOCK_3563); Value mat5_30613 = ({ const Value t55193[] = {K2_30608}; call(G.near6_3195, undefined, t55193, uint32_t(1)); });
(void)({ const Value t55194[] = {K2_30608, TX(2282), Value(((X0_30611 + 40.0) + (60.0 * num(f3386(1.0, sd_30610, b_30609))))), Value(90.0), Value(double(i32(num(add(sd_30610, b_30609))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55194, uint32_t(5)); });
if (truthy(({ const Value t55196 = ({ const Value t55195[] = {K2_30608}; call(G.fair2_3573, undefined, t55195, uint32_t(1)); }); !truthy(t55196) ? t55196 : Value(less(get(get(K2_30608, NM(504), SITE(34359)), NM(608), SITE(34360)), Value(17.0), 1)); }))) {
{
(void)({ const Value t55197[] = {K2_30608, TX(2283), Value(((X0_30611 + 24.0) + (20.0 * num(f3386(2.0, sd_30610, b_30609))))), Value(96.0), Value(double(i32(num(add(sd_30610, Value((num(b_30609) * 3.0))))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55197, uint32_t(5)); });
(void)({ const Value t55198[] = {K2_30608, TX(2283), Value(((X0_30611 + 104.0) + (16.0 * num(f3386(3.0, sd_30610, b_30609))))), Value(98.0), Value(double(i32(num(add(sd_30610, Value((num(b_30609) * 5.0))))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55198, uint32_t(5)); });
(void)({ const Value t55199[] = {K2_30608, TX(2284), Value(((X0_30611 + 72.0) + (8.0 * num(f3386(4.0, sd_30610, b_30609))))), Value(84.0), Value(double(i32(num(add(sd_30610, Value((num(b_30609) * 7.0))))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55199, uint32_t(5)); });
}
}
double z_30614 = 63.0; double m3_30615 = ({ Value t55200 = get(K2_30608, NM(116), SITE(34361)); (num(t55200) / num(add(Value(z_30614), get(K2_30608, NM(517), SITE(34362))))); }); Value P15_30616 = ({ const Value t55201[] = {K2_30608, ({ const Value t55202 = K2_30608; ({ const Value t55203[] = {Value(X0_30611), Value(z_30614)}; invoke(t55202, NM(523), SITE(34363), t55203, uint32_t(2)); }); }), add(({ const Value t55204 = K2_30608; ({ const Value t55205[] = {({ const Value t55206 = get(K2_30608, NM(515), SITE(34364)); ({ const Value t55207[] = {Value((X0_30611 + 72.0))}; invoke(t55206, NM(42), SITE(34365), t55207, uint32_t(1)); }); }), Value(z_30614)}; invoke(t55204, NM(524), SITE(34366), t55205, uint32_t(2)); }); }), Value(1.0)), Value(m3_30615), ({ const Value t55208 = K2_30608; ({ const Value t55209[] = {get(K2_30608, NM(49), SITE(34367)), Value(0.6)}; invoke(t55208, NM(479), SITE(34368), t55209, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t55201, uint32_t(5)); });
(void)({ const double t55210 = 0.9; set(get(K2_30608, NM(186), SITE(34369)), NM(290), Value(t55210), SITE(34370)); t55210; });
double n3_30617 = 24.0; Value l_30618 = Value(array()); Value u_30619 = Value(array());
{ double e_30621 = 0.0;
for (; (e_30621 <= n3_30617); (e_30621 = (e_30621 + 1.0))) {
{
double x_30622 = (4.0 + (({ double t55212 = (G.BLOCK_3563 - 8.0); (t55212 * e_30621); }) / n3_30617));
(void)({ const Value t55213 = l_30618; ({ const Value t55214[] = {listed({Value(x_30622), Value((0.75 + (0.12 * std::sin((e_30621 * 1.7)))))})}; invoke(t55213, NM(2), SITE(34371), t55214, uint32_t(1)); }); });
(void)({ const Value t55215 = u_30619; ({ const Value t55216[] = {listed({Value(x_30622), Value(0.0)})}; invoke(t55215, NM(2), SITE(34372), t55216, uint32_t(1)); }); });
}
} }
(void)({ const Value t55217 = P15_30616; ({ const Value t55218[] = {({ Arr* t55219 = array(2); spread(t55219, l_30618); spread(t55219, ({ const Value t55220 = u_30619; invoke(t55220, NM(59), SITE(34373), nullptr, uint32_t(0)); })); Value{t55219}; }), ({ const Value t55221[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30613, undefined, t55221, uint32_t(1)); })}; invoke(t55217, NM(487), SITE(34374), t55218, uint32_t(2)); }); });
(void)({ const Value t55222 = P15_30616; ({ const Value t55223[] = {listed({l_30618}), ({ const Value t55224[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30613, undefined, t55224, uint32_t(1)); }), Value(1.4)}; invoke(t55222, NM(210), SITE(34375), t55223, uint32_t(3)); }); });
{ double e_30623 = 0.0;
for (; (e_30623 < 19.0); (e_30623 = (e_30623 + 1.0))) {
{
double x_30624 = (6.0 + (134.0 * num(({ const Value t55226[] = {sd_30610, b_30609, Value((e_30623 + 9.0))}; call(G.hash_268, undefined, t55226, uint32_t(3)); })))); Value k_30625 = ({ const Value t55227[] = {sd_30610, b_30609, Value((e_30623 + 30.0))}; call(G.hash_268, undefined, t55227, uint32_t(3)); });
(void)({ double t55229 = (less(k_30625, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30625)))); double t55230 = double(i32(num(add(Value((e_30623 * 5.0)), b_30609))) & i32(1023.0)); Value t55231 = ({ const Value t55228[] = {G.LEAF3_3560}; call(mat5_30613, undefined, t55228, uint32_t(1)); }); f3307(K2_30608, P15_30616, Value(x_30624), Value(t55229), Value(t55230), t55231, (less(k_30625, Value(0.16), 0) ? TX(2285) : (less(k_30625, Value(0.7), 0) ? TX(2241) : TX(2242)))); });
}
} }
if (truthy(({ const Value t55232[] = {K2_30608}; call(G.fair2_3573, undefined, t55232, uint32_t(1)); }))) {
{ double e_30626 = 0.0;
for (; (e_30626 < 14.0); (e_30626 = (e_30626 + 1.0))) {
{
double a2_30627 = ((X0_30611 + 8.0) + (128.0 * num(({ const Value t55234[] = {sd_30610, b_30609, Value((e_30626 + 50.0))}; call(G.hash_268, undefined, t55234, uint32_t(3)); })))); double v_30628 = (Jmod(({ double t55237 = ({ Value t55236 = get(K2_30608, NM(507), SITE(34376)); (num(t55236) * num(add(Value(1.0), ({ const Value t55235[] = {Value(e_30626), b_30609}; call(G.hash_268, undefined, t55235, uint32_t(2)); })))); }); (t55237 + (40.0 * e_30626)); }), 60.0) - 30.0); double go4_30629 = Jmod(e_30626, 3.0);
(void)({ const Value t55238 = K2_30608; ({ const Value t55239[] = {Value((a2_30627 + (truthy(go4_30629) ? (v_30628 * (truthy(double(i32(e_30626) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55240 = object(6); copyInto(t55240, ({ const Value t55241 = K2_30608; ({ const Value t55242[] = {Value(double(i32(({ double t55243 = (num(b_30609) * 9.0); (t55243 + e_30626); })) & i32(4095.0)))}; invoke(t55241, NM(578), SITE(34377), t55242, uint32_t(1)); }); })); t55240->put(NM(370), Value((truthy(double(i32(e_30626) & i32(1.0))) ? 1.0 : (-1.0)))); t55240->put(NM(784), (truthy(go4_30629) ? Value(({ Value t55244 = get(K2_30608, NM(507), SITE(34378)); (num(t55244) * (4.0 + Jmod(e_30626, 3.0))); })) : ({ 0.0; undefined; }))); t55240->put(NM(361), (truthy(go4_30629) ? ({ 0.0; undefined; }) : TX(1324))); t55240->put(NM(818), (truthy(go4_30629) ? ({ 0.0; undefined; }) : TX(1501))); t55240->put(NM(297), Value(((Jmod(e_30626, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55240}; })}; invoke(t55238, NM(579), SITE(34379), t55239, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55245 = P15_30616; ({ const Value t55246[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55247[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30613, undefined, t55247, uint32_t(1)); }), Value(1.6)}; invoke(t55245, NM(210), SITE(34380), t55246, uint32_t(3)); }); });
(void)({ const Value t55248 = P15_30616; ({ const Value t55249[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55250[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30613, undefined, t55250, uint32_t(1)); }), Value(1.4)}; invoke(t55248, NM(210), SITE(34381), t55249, uint32_t(3)); }); });
(void)({ const Value t55251 = P15_30616; ({ const Value t55252[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55253[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30613, undefined, t55253, uint32_t(1)); })}; invoke(t55251, NM(488), SITE(34382), t55252, uint32_t(5)); }); });
(void)({ const Value t55254 = P15_30616; ({ const Value t55255[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30616, NM(190), SITE(34383)), Value(1.2)}; invoke(t55254, NM(210), SITE(34384), t55255, uint32_t(3)); }); });
(void)({ const Value t55256 = P15_30616; ({ const Value t55257[] = {TX(2286), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55256, NM(39), SITE(34385), t55257, uint32_t(4)); }); });
return undefined;
}
// function 118459
Value w3584(const Call& c) { (void)c;   const Value c2_31901 = c.fn->held_()[0];  Value q2_31926 = c[0]; Value i_31927 = c[1]; 
return ({ const Value t58431 = c2_31901; const Value t58432 = element(t58431, (truthy(i_31927) ? TX(257) : TX(258))); ({ const Value t58433[] = {element(q2_31926, 0.0), element(q2_31926, 1.0)}; call(t58432, t58431, t58433, uint32_t(2)); }); });
}
// overDome 118689
Value f3604(Value K2_32083, Value n3_32084, Value z_32085, Value z2_32086) { Globals& G = *now_; 
Value list5_32087 = ({ const Value t58795[] = {get(K2_32083, NM(515), SITE(36640)), Value((num(get(K2_32083, NM(103), SITE(36641))) - 3200.0)), add(get(K2_32083, NM(103), SITE(36642)), Value(3200.0))}; call(G.domesNear_3641, undefined, t58795, uint32_t(3)); });
if (!truthy(lengthOf(list5_32087, SITE(36643)))) {
return undefined;
}
const Value t58796 = K2_32083; needObject(t58796); Value L5_32088 = get(t58796, NM(207), SITE(36644)); Value P15_32089 = Value(function(w3605, "P15", 1, {K2_32083, L5_32088}, 2));
for (Walk t58797(list5_32087); t58797.next();) { Value d_32091 = t58797.now();
{
Value Q6_32092 = ({ const Value t58798[] = {get(K2_32083, NM(515), SITE(36645)), d_32091}; call(G.domePlace_3713, undefined, t58798, uint32_t(2)); }); const Value t58801 = listOf(({ const Value t58799[] = {K2_32083, Value(Jmin(num(z_32085), num(({ Value t58800 = get(d_32091, NM(1753), SITE(36646)); add(t58800, get(d_32091, NM(329), SITE(36647))); })))), Value(0.0)}; call(G.span3_3705, undefined, t58799, uint32_t(3)); })); Value x02_32093 = element(t58801, 0.0); Value x12_32094 = element(t58801, 1.0);
if ((({ Value t58803 = ({ Value t58802 = get(d_32091, NM(331), SITE(36648)); add(t58802, get(d_32091, NM(329), SITE(36649))); }); less(t58803, Value((num(x02_32093) - 200.0)), 0); }) || ({ double t58805 = ({ Value t58804 = get(d_32091, NM(331), SITE(36650)); (num(t58804) - num(get(d_32091, NM(329), SITE(36651)))); }); less(Value(t58805), add(x12_32094, Value(200.0)), 1); }))) {
continue;
}
Value far8_32095 = ({ Value t58806 = get(d_32091, NM(1753), SITE(36652)); add(t58806, get(d_32091, NM(329), SITE(36653))); });
if ((less(z_32085, far8_32095, 1) && less(z2_32086, far8_32095, 2))) {
(void)f3594(K2_32083, Q6_32092, TX(272));
}
(void)f3603(K2_32083, Q6_32092, far8_32095, z_32085, z2_32086, P15_32089);
}
}
return undefined;
}
// function 119936
Value w3699(const Call& c) { (void)c;     Value v_32794 = c[0]; 
return Value((num(v_32794) * 0.72));
}
// function 121043
Value w3732(const Call& c) { (void)c;   const double X_33067 = num(c.fn->held_()[0]);  Value i2_33070 = c[0]; 
return Value((equal(get(i2_33070, NM(83), SITE(37917)), TX(54)) && (std::fabs((X_33067 - num(get(i2_33070, NM(103), SITE(37918))))) < 130.0)));
}
// function 123605
Value w3869(const Call& c) { (void)c;     Value v_34091 = c[0]; 
return Value((num(v_34091) * 0.86));
}
// function 125235
Value w4012(const Call& c) { Globals& G = *now_; (void)c;   const double a2_35154 = num(c.fn->held_()[0]); const Value wheel6_35159 = c.fn->held_()[1]; const double h4_35155 = num(c.fn->held_()[2]);  Value e_35160 = c[0]; 
return listed({listed({Value((a2_35154 - (0.5 * std::cos(num(add(wheel6_35159, Value(((num(e_35160) * G.TAU54_3907) / 6.0)))))))), Value(((h4_35155 + 0.3) - (0.5 * std::sin(num(add(wheel6_35159, Value(((num(e_35160) * G.TAU54_3907) / 6.0))))))))}), listed({Value((a2_35154 + (0.5 * std::cos(num(add(wheel6_35159, Value(((num(e_35160) * G.TAU54_3907) / 6.0)))))))), Value(((h4_35155 + 0.3) + (0.5 * std::sin(num(add(wheel6_35159, Value(((num(e_35160) * G.TAU54_3907) / 6.0))))))))})});
}
// tone3 130187
Value f4170(Value e_36340, Value k_36341, Value sc_36286) { Globals& G = *now_; 
return ({ const Value t68234[] = {({ const Value t68235 = sc_36286; ({ const Value t68236[] = {get(k_36341, NM(186), SITE(41998))}; invoke(t68235, NM(512), SITE(41999), t68236, uint32_t(1)); }); }), get(get(e_36340, NM(1204), SITE(42000)), NM(259), SITE(42001))}; call(G.dim6_4215, undefined, t68234, uint32_t(2)); });
}
// function 130208
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36363 = c[0]; 
return ({ const Value t68277[] = {sc_36286, get(e_36363, NM(1204), SITE(42057))}; call(G.R__4233, undefined, t68277, uint32_t(2)); });
}
// function 130684
Value w4280(const Call& c) { (void)c;   const Value sd_37042 = c.fn->held_()[0]; Box* i_37050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_37046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37049 = c.fn->held_()[3];  Value e_37069 = c[0]; 
return f4274(add(Value(20.0), e_37069), sd_37042, i_37050, j_37046, side8_37049);
}
// function 131002
Value w4335(const Call& c) { (void)c;   const double f3_37493 = num(c.fn->held_()[0]);  Value t_37494 = c[0]; 
return Value((num(t_37494) * f3_37493));
}
// edge8 138184
double f4687(Value x_40109, bool hi_40110, Value t_40101) { Globals& G = *now_; 
double y_40111 = (hi_40110 ? (-1000000000.0) : 1000000000.0);
for (Walk t74403(get(t_40101, NM(124), SITE(46036))); t74403.next();) { Value q2_40112 = t74403.now();
if (less(({ const Value t74404[] = {Value((num(element(q2_40112, 0.0)) - num(x_40109)))}; call(G.abs10_4509, undefined, t74404, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_40111 = (hi_40110 ? ({ double t74405 = y_40111; Jmax(t74405, num(element(q2_40112, 1.0))); }) : ({ double t74406 = y_40111; Jmin(t74406, num(element(q2_40112, 1.0))); })));
}
}
return y_40111;
}
// function 138260
Value w4707(const Call& c) { (void)c;     Value q2_40181 = c[0]; 
return Value(!truthy(get(q2_40181, NM(1336), SITE(46214))));
}
// at19 138586
Value f4739(Value x_40426, Value b_40427, Value X_40384, Value ex_40390, Value eb_40391, Value Z7_40385) { 
return listed({({ Value t74926 = add(X_40384, Value((num(element(ex_40390, 0.0)) * num(x_40426)))); add(t74926, Value((num(element(eb_40391, 0.0)) * num(b_40427)))); }), ({ Value t74927 = add(Z7_40385, Value((num(element(ex_40390, 1.0)) * num(x_40426)))); add(t74927, Value((num(element(eb_40391, 1.0)) * num(b_40427)))); })});
}
// function 138741
Value w4771(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40613 = c.fn->held_()[0]; const Value o_40614 = c.fn->held_()[1];  Value v_40620 = c[0]; Value k_40621 = c[1]; 
return (truthy(({ const Value t75117 = a2_40613; !truthy(t75117) ? t75117 : o_40614; })) ? Value(Jmin(255.0, (num(v_40620) * num(({ const Value t75115[] = {Value(({ Value t75116 = element(a2_40613, k_40621); (num(t75116) / Jmax(1.0, num(element(o_40614, k_40621)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t75115, uint32_t(3)); }))))) : v_40620);
}
// P15 140203
Value f4874(Value e_41285, double i_41286, Value A3_41270, double X_41275) { Globals& G = *now_; 
return ({ const Value t76540 = get(A3_41270, NM(1565), SITE(47561)); ({ const Value t76541[] = {Value(X_41275), add(Value(G.MID3_4619), e_41285), ({ const Value t76542[] = {Value(i_41286)}; call(G.ROW6_4615, undefined, t76542, uint32_t(1)); })}; invoke(t76540, NM(1059), SITE(47562), t76541, uint32_t(3)); }); });
}
// s2 140690
Value f4938(double k_41722, double y_41723, Value e_41716, Value dx_41718, double r4_41720, Value dz_41719) { 
return listed({({ Value t77260 = element(e_41716, 0.0); add(t77260, Value(((num(dx_41718) * k_41722) * r4_41720))); }), add(element(e_41716, 1.0), Value(y_41723)), ({ Value t77261 = element(e_41716, 2.0); add(t77261, Value(((num(dz_41719) * k_41722) * r4_41720))); })});
}
// function 141083
Value w5006(const Call& c) { (void)c;   const Value v_42140 = c.fn->held_()[0]; const double i_42141 = num(c.fn->held_()[1]);  Value k_42150 = c[0]; 
return Value(({ Value t77769 = element(v_42140, add(Value((i_42141 + 5.0)), k_42150)); (num(t77769) - num(element(v_42140, add(Value(i_42141), k_42150)))); }));
}
// function 144664
Value w5108(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42592 = c.fn->held_()[0]; const Value wideOf4_42604 = c.fn->held_()[1]; const Value form2_42601 = c.fn->held_()[2]; const Value E2_42555 = c.fn->held_()[3];  Value x_42683 = c[0]; Value y_42684 = c[1]; 
Value v_42685 = ({ const Value t79330[] = {y_42684, Value(0.0), Value((num(Lh_42592) - 1.0))}; call(G.clamp4_264, undefined, t79330, uint32_t(3)); }); Value W9_42686 = ({ const Value t79331[] = {element(wideOf4_42604, std::floor(num(v_42685))), element(wideOf4_42604, (std::floor(num(v_42685)) + 1.0)), Value(Jmod(num(v_42685), 1.0))}; call(G.mix3_265, undefined, t79331, uint32_t(3)); }); double a2_42687 = std::fabs(num(x_42683)); double q2_42688 = Jmin(1.0, (a2_42687 / num(W9_42686)));
double h5_42689 = 0.0;
for (Walk t79332(form2_42601); t79332.next();) { Value e_42690 = t79332.now();
{
Value t_42691 = ({ const Value t79333[] = {Value(({ double t79335 = (num(y_42684) - num(get(e_42690, NM(368), SITE(49284)))); (t79335 / ({ Value t79334 = get(e_42690, NM(369), SITE(49285)); (num(t79334) - num(get(e_42690, NM(368), SITE(49286)))); })); }))}; call(G.clamp4_264, undefined, t79333, uint32_t(1)); }); Value m3_42692 = ({ Value t79340 = ({ const Value t79336[] = {get(e_42690, NM(321), SITE(49287)), get(e_42690, NM(322), SITE(49288)), t_42691}; call(G.mix3_265, undefined, t79336, uint32_t(3)); }); add(t79340, Value(({ double t79339 = ({ double t79337 = (2.0 * num(t_42691)); (t79337 * (1.0 - num(t_42691))); }); (t79339 * num(({ const Value t79338 = get(e_42690, NM(1966), SITE(49289)); truthy(t79338) ? t79338 : Value(0.0); }))); }))); }); double b_42693 = (truthy(get(e_42690, NM(81), SITE(49291))) ? ({ double t79341 = std::fabs((a2_42687 - num(m3_42692))); (t79341 / num(get(e_42690, NM(103), SITE(49290)))); }) : 0.0);
(void)(h5_42689 = ({ double t79350 = h5_42689; (t79350 + ({ double t79349 = ({ double t79346 = ({ Value t79343 = get(e_42690, NM(140), SITE(49292)); (num(t79343) * (truthy(get(e_42690, NM(81), SITE(49294))) ? ((b_42693 < 1.0) ? ((1.0 + std::cos((b_42693 * M_PI))) / 2.0) : 0.0) : (1.0 - f5105(Value((({ double t79342 = (a2_42687 - num(m3_42692)); (t79342 / num(get(e_42690, NM(103), SITE(49293)))); }) + 0.5)))))); }); (t79346 * (less(get(e_42690, NM(368), SITE(49297)), Value(0.0), 1) ? f5105(Value(({ double t79345 = (num(y_42684) - num(get(e_42690, NM(368), SITE(49295)))); (t79345 / num(({ const Value t79344 = get(e_42690, NM(1967), SITE(49296)); truthy(t79344) ? t79344 : Value(8.0); }))); }))) : 1.0)); }); (t79349 * f5105(Value(({ double t79348 = (num(get(e_42690, NM(369), SITE(49298))) - num(y_42684)); (t79348 / num(({ const Value t79347 = get(e_42690, NM(472), SITE(49299)); truthy(t79347) ? t79347 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79354 = ({ double t79352 = h5_42689; (t79352 * num(({ const Value t79351[] = {Value(((num(W9_42686) - a2_42687) / 5.0))}; call(G.clamp4_264, undefined, t79351, uint32_t(1)); }))); }); (t79354 + (num(({ const Value t79353 = get(get(E2_42555, NM(164), SITE(49300)), NM(1968), SITE(49301)); !t79353.none() ? t79353 : Value(2.4); })) * (1.0 - (q2_42688 * q2_42688)))); }));
}
// put_ 144680
Value f5109(double X_42712, double Y_42713, double a3_42714, double b_42715, double wN_42695, Value D11_42701) { Globals& G = *now_; 
double q2_42716 = (((Y_42713 * wN_42695) + X_42712) * 4.0);
(void)({ const Value t79356 = ({ const Value t79355[] = {Value((128.0 + (a3_42714 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79355, uint32_t(3)); }); put(D11_42701, Value(q2_42716), t79356); t79356; });
(void)({ const Value t79358 = ({ const Value t79357[] = {Value((128.0 + (b_42715 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79357, uint32_t(3)); }); put(D11_42701, Value((q2_42716 + 1.0)), t79358); t79358; });
return undefined;
}
// function 144843
Value w5143(const Call& c) { (void)c;   const Value tub_42819 = c.fn->held_()[0];  Value p_42936 = c[0]; 
return Value((std::fabs(({ Value t79563 = element(p_42936, 1.0); (num(t79563) - num(get(tub_42819, NM(8), SITE(49392)))); })) < 0.1));
}
// X 144874
Value f5152(Value a2_42950, Value b_42951, Value W9_42812, Value E2_42555, Value len3_42570) { Globals& G = *now_; 
return f5130(({ Value t79571 = f5123(a2_42950, E2_42555); (num(t79571) * num(({ const Value t79569[] = {get(E2_42555, NM(142), SITE(49393)), ({ const Value t79570[] = {Value((num(b_42951) / num(len3_42570)))}; call(G.clamp4_264, undefined, t79570, uint32_t(1)); })}; call(G.line6_4765, undefined, t79569, uint32_t(2)); }))); }), a2_42950, b_42951, E2_42555);
}
// function 144929
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42555 = c.fn->held_()[0];  Value p_43005 = c[0]; 
return Value(({ double t79667 = std::fabs(num(element(p_43005, 0.0))); (t79667 - num(({ const Value t79666[] = {get(E2_42555, NM(1055), SITE(49452)), element(p_43005, 2.0)}; call(G.line6_4765, undefined, t79666, uint32_t(2)); }))); }));
}
// sit2 145334
Value f5263(double x02_43580, double y02_43581, double dir_43582, Value kind3_43583, Value V5_42611, Value len3_42570, Value E2_42555) { 
{ double s2_43584 = 0.0;
for (; (s2_43584 < 26.0); (s2_43584 = (s2_43584 + 1.0))) {
for (Walk t79951(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79951.next();) { Value dy_43585 = t79951.now();
{
double x_43586 = Jmax(0.0, (std::fabs(x02_43580) - (s2_43584 * 0.015))); double y_43587 = (y02_43581 + (num(dy_43585) * ((s2_43584 > 3.0) ? 2.0 : 1.0)));
Value z_43588 = null;
{ double i_43589 = 0.0;
for (; ({ double t79953 = i_43589; less(Value(t79953), lengthOf(V5_42611, SITE(49557)), 0); }); (void)(i_43589 = (i_43589 + 30.0))) {
{
Value ax2_43590 = element(V5_42611, i_43589); Value ay2_43591 = element(V5_42611, (i_43589 + 1.0)); Value bx4_43592 = element(V5_42611, (i_43589 + 10.0)); Value by3_43593 = element(V5_42611, (i_43589 + 11.0)); Value cx_43594 = element(V5_42611, (i_43589 + 20.0)); Value cy_43595 = element(V5_42611, (i_43589 + 21.0));
if (((((Jmax(Jmax(num(ax2_43590), num(bx4_43592)), num(cx_43594)) < x_43586) || (Jmin(Jmin(num(ax2_43590), num(bx4_43592)), num(cx_43594)) > x_43586)) || (Jmax(Jmax(num(ay2_43591), num(by3_43593)), num(cy_43595)) < y_43587)) || (Jmin(Jmin(num(ay2_43591), num(by3_43593)), num(cy_43595)) > y_43587))) {
continue;
}
double D11_43596 = ({ double t79956 = ({ double t79954 = (num(by3_43593) - num(cy_43595)); (t79954 * (num(ax2_43590) - num(cx_43594))); }); (t79956 + ({ double t79955 = (num(cx_43594) - num(bx4_43592)); (t79955 * (num(ay2_43591) - num(cy_43595))); })); });
if ((std::fabs(D11_43596) < 1e-7)) {
continue;
}
double u_43597 = (({ double t79959 = ({ double t79957 = (num(by3_43593) - num(cy_43595)); (t79957 * (x_43586 - num(cx_43594))); }); (t79959 + ({ double t79958 = (num(cx_43594) - num(bx4_43592)); (t79958 * (y_43587 - num(cy_43595))); })); }) / D11_43596); double v_43598 = (({ double t79962 = ({ double t79960 = (num(cy_43595) - num(ay2_43591)); (t79960 * (x_43586 - num(cx_43594))); }); (t79962 + ({ double t79961 = (num(ax2_43590) - num(cx_43594)); (t79961 * (y_43587 - num(cy_43595))); })); }) / D11_43596);
if ((((u_43597 < 0.0) || (v_43598 < 0.0)) || ((u_43597 + v_43598) > 1.0))) {
continue;
}
double Z7_43599 = ({ double t79964 = ({ double t79963 = (u_43597 * num(element(V5_42611, (i_43589 + 2.0)))); (t79963 + (v_43598 * num(element(V5_42611, (i_43589 + 12.0))))); }); (t79964 + (((1.0 - u_43597) - v_43598) * num(element(V5_42611, (i_43589 + 22.0))))); });
if ((equal(z_43588, null) || (((Z7_43599 - num(z_43588)) * dir_43582) > 0.0))) {
(void)(z_43588 = Value(Z7_43599));
}
}
} }
if ((!equal(z_43588, null) && ({ double t79965 = (num(z_43588) * dir_43582); (t79965 > (equal(kind3_43583, TX(287)) ? ((-num(len3_42570)) / 200.0) : ((num(len3_42570) / 200.0) - 1.2))); }))) {
return listed({Value(x_43586), Value(y_43587), z_43588});
}
if (truthy(({ const bool t79967 = (!truthy(s2_43584) && equal(dy_43585, Value(0.0))); !t79967 ? Value(t79967) : ({ const Value t79966 = get(E2_42555, NM(212), SITE(49558)); truthy(t79966) ? t79966 : get(E2_42555, NM(1952), SITE(49559)); }); }))) {
return listed({Value(x_43586), Value(y_43587), Value(((dir_43582 * num(len3_42570)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43580)), Value(y02_43581), Value(((dir_43582 * num(len3_42570)) / 200.0))});
}
// function 145623
Value w5280(const Call& c) { (void)c;   const Value at19_43643 = c.fn->held_()[0];  Value q2_43665 = c[0]; 
return f5277(({ Arr* t80071 = array(1); spread(t80071, q2_43665); const Value t80071r = call(at19_43643, undefined, t80071->a, uint32_t(t80071->n)); keep(t80071); t80071r; }));
}
// function 154871
Value w5380(const Call& c) { (void)c;   const Value x_44501 = c.fn->held_()[0]; const Value P15_44516 = c.fn->held_()[1];  Value p_44535 = c[0]; Value n3_44536 = c[1]; 
return ({ const Value t81877 = x_44501; const Value t81878 = element(t81877, (truthy(n3_44536) ? TX(257) : TX(258))); ({ Arr* t81879 = array(1); spread(t81879, ({ Arr* t81880 = array(1); spread(t81880, p_44535); const Value t81880r = call(P15_44516, undefined, t81880->a, uint32_t(t81880->n)); keep(t81880); t81880r; })); const Value t81879r = call(t81878, t81877, t81879->a, uint32_t(t81879->n)); keep(t81879); t81879r; }); });
}
// function 156711
Value w5420(const Call& c) { (void)c;   const double top3_44729 = num(c.fn->held_()[0]);  Value own9_44742 = c[0]; 
return Value(function(w5421, "", 2, {own9_44742, Value(top3_44729)}, 2));
}
// function 156711
Value w5421(const Call& c) { (void)c;   const Value own9_44742 = c.fn->held_()[0]; const double top3_44729 = num(c.fn->held_()[1]);  Value p2_44743 = c[0]; Value w_44744 = c[1]; 
return Value(Jmin(num(own9_44742), (num(w_44744) * top3_44729)));
}
// function 165397
Value w5501(const Call& c) { (void)c;   const Value y_45364 = c.fn->held_()[0]; const Value dy_45365 = c.fn->held_()[1]; const Value fz_45367 = c.fn->held_()[2]; const Value e_45363 = c.fn->held_()[3]; const Value l_45362 = c.fn->held_()[4]; const Value x_45360 = c.fn->held_()[5]; const Value grey2_45366 = c.fn->held_()[6];  Value L5_45375 = c[0]; Value k_45376 = c[1]; 
Value Y_45377 = add(y_45364, Value((num(k_45376) * num(dy_45365))));
Box* z_45378 = box(fz_45367); Box* short2_45379 = box(Value(0.0)); Box* T6_45380 = box(undefined);
for (Walk t83482(listed({listed({fz_45367, Value(0.0)}), listed({Value((num(fz_45367) - 1.0)), Value(0.0)}), listed({Value((num(fz_45367) - 2.0)), Value(0.0)}), listed({Value((num(fz_45367) - 1.0)), Value(1.0)}), listed({Value((num(fz_45367) - 2.5)), Value(1.0)})})); t83482.next();) { Value t_45381 = t83482.now();
{
(void)({ const Value t83483 = t_45381; const Value t83484 = listOf(t83483); z_45378->v = element(t83484, 0.0); short2_45379->v = element(t83484, 1.0); t83483; });
(void)(T6_45380->v = ({ const Value t83485 = L5_45375; ({ const Value t83486[] = {Value(function(w5502, "", 1, {Value(reinterpret_cast<uint64_t>(z_45378), 0), Value(reinterpret_cast<uint64_t>(short2_45379), 0), x_45360}, 2))}; invoke(t83485, NM(16), SITE(52067), t83486, uint32_t(1)); }); }));
if (({ Value t83490 = ({ Value t83489 = ({ const Value t83487 = T6_45380->v; ({ const Value t83488[] = {Value(function(w5503, "", 2, {}, 2)), Value(0.0)}; invoke(t83487, NM(132), SITE(52068), t83488, uint32_t(2)); }); }); add(t83489, Value((9.0 * (num(lengthOf(L5_45375, SITE(52069))) - 1.0)))); }); less(t83490, Value((num(e_45363) - num(l_45362))), 2); })) {
break;
}
}
}
(void)({ const Value t83491 = L5_45375; ({ const Value t83492[] = {Value(function(w5504, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45380), 0), L5_45375, e_45363, l_45362, x_45360, Value(reinterpret_cast<uint64_t>(short2_45379), 0), Y_45377, Value(reinterpret_cast<uint64_t>(z_45378), 0), grey2_45366}, 2))}; invoke(t83491, NM(21), SITE(52070), t83492, uint32_t(1)); }); });
return undefined;
}
// corners 165665
Value f5524(Value c2_45507, double step5_45508) { if (missing(step5_45508)) step5_45508 = 5.0; 
Value l_45509 = Value(array());
Value b_45510 = null;
{ Value s2_45511 = get(c2_45507, NM(103), SITE(52338));
for (; ({ Value t83750 = s2_45511; less(t83750, ({ Value t83749 = get(c2_45507, NM(103), SITE(52339)); add(t83749, get(c2_45507, NM(85), SITE(52340))); }), 0); }); (void)(s2_45511 = add(s2_45511, Value(step5_45508)))) {
{
Value k_45512 = get(({ const Value t83751 = c2_45507; ({ const Value t83752[] = {s2_45511}; invoke(t83751, NM(81), SITE(52341), t83752, uint32_t(1)); }); }), NM(722), SITE(52342)); double d_45513 = Jsign(num(k_45512));
if ((std::fabs(num(k_45512)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83755 = ({ const Value t83753 = b_45510; !truthy(t83753) ? t83753 : Value(equal(get(b_45510, NM(473), SITE(52343)), Value(d_45513))); }); !truthy(t83755) ? t83755 : Value((({ Value t83754 = s2_45511; (num(t83754) - num(get(b_45510, NM(472), SITE(52344)))); }) <= 45.0)); }))) {
(void)({ Value t83757 = b_45510; ({ const Value t83756 = s2_45511; set(t83757, NM(472), t83756, SITE(52345)); t83756; }); });
} else {
(void)({ const Value t83758 = l_45509; ({ const Value t83759[] = {(b_45510 = made(SHAPE(825), {s2_45511, s2_45511, Value(d_45513), Value(0.0)}))}; invoke(t83758, NM(2), SITE(52346), t83759, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(826), {lengthOf(l_45509, SITE(52347)), l_45509, get(c2_45507, NM(103), SITE(52348)), null});
}
// function 171775
Value w5553(const Call& c) { (void)c;   Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45757 = c.fn->held_()[1]; const Value c2_45755 = c.fn->held_()[2];  Value x_45760 = c[0]; 
return ({ const bool t84131 = equal(get(element(FAULTS2_45670->v, get(x_45760, NM(116), SITE(52677))), NM(1946), SITE(52678)), TX(178)); !t84131 ? Value(t84131) : ({ const Value t84130 = ({ const Value t84126 = get(o_45757, NM(2147), SITE(52679)); ({ const Value t84127[] = {Value(function(w5554, "", 1, {x_45760}, 2))}; invoke(t84126, NM(73), SITE(52680), t84127, uint32_t(1)); }); }); truthy(t84130) ? t84130 : Value(!truthy(({ const Value t84128 = get(get(c2_45755, NM(692), SITE(52681)), NM(1691), SITE(52682)); ({ const Value t84129[] = {get(x_45760, NM(116), SITE(52683))}; invoke(t84128, NM(443), SITE(52684), t84129, uint32_t(1)); }); }))); }); });
}
// read7 173423
Value f5733(Value s2_46302, Value stamp3_46231) { 
Value b_46303 = f5731(s2_46302, TX(3295), undefined);
if (truthy(b_46303)) {
(void)({ Value t85431 = get(get(s2_46302, NM(2090), SITE(54018)), NM(2251), SITE(54019)); Value t85432 = get(b_46303, NM(152), SITE(54020)); ({ const Value t85430 = ({ const Value t85429[] = {s2_46302}; call(stamp3_46231, undefined, t85429, uint32_t(1)); }); put(t85431, t85432, t85430); t85430; }); });
}
return undefined;
}
// function 175724
Value w5890(const Call& c) { (void)c;     Value x_46866 = c[0]; 
return get(x_46866, NM(126), SITE(55800));
}
// n3 175847
Value f5915(Value l_46947) { 
return ({ const Value t87624 = ({ Value t87622; t87622 = lengthOf(({ const Value t87623 = l_46947; if (t87623.none()) goto L87621; get(t87623, NM(2294), SITE(56045)); }), SITE(56046)); L87621: t87622; }); truthy(t87624) ? t87624 : Value(0.0); });
}
// function 176583
Value w5979(const Call& c) { (void)c;     Value x_47198 = c[0]; 
return ({ const Value t88951 = ({ Value t88947; t88947 = ({ const Value t88948 = get(x_47198, NM(2123), SITE(57400)); if (t88948.none()) goto L88946; lengthOf(t88948, SITE(57401)); }); L88946: t88947; }); !truthy(t88951) ? t88951 : ({ const Value t88949 = regex(TX(3969), ""); ({ const Value t88950[] = {get(x_47198, NM(442), SITE(57402))}; invoke(t88949, NM(72), SITE(57403), t88950, uint32_t(1)); }); }); });
}
// function 176588
Value w5989(const Call& c) { (void)c;   const Value can5_47210 = c.fn->held_()[0];  Value r4_47214 = c[0]; 
return Value(!equal(r4_47214, element(can5_47210, 0.0)));
}
// function 176615
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value k_47233 = c[0]; 
return ({ const Value t89001[] = {get(element(G.GEAR_5872, k_47233), NM(91), SITE(57455))}; call(G.low6_5831, undefined, t89001, uint32_t(1)); });
}
// d 176869
double f6012(Value i_47253) { Globals& G = *now_; 
return (truthy(element(G.T5_5772, i_47253)) ? ({ double t89084 = G.SHORT5_5858; (t89084 / (num(element(get(element(G.T5_5772, i_47253), NM(2023), SITE(57554)), 2.0)) / 3.6)); }) : 0.0);
}
// onStand 178315
Value f6114(Value p_47645, Value u_47646) { 
(void)({ const Value t89955 = p_47645; ({ const Value t89956[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89955, NM(239), SITE(58113), t89956, uint32_t(3)); }); });
(void)({ const Value t89957 = p_47645; ({ const Value t89958[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1843), Value(0.05)}; invoke(t89957, NM(496), SITE(58114), t89958, uint32_t(3)); }); });
(void)({ const Value t89959 = p_47645; ({ const Value t89960[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1843), Value(0.055)}; invoke(t89959, NM(496), SITE(58115), t89960, uint32_t(3)); }); });
for (Walk t89961(listed({Value(0.02), Value(0.94)})); t89961.next();) { Value q2_47647 = t89961.now();
(void)({ const Value t89962 = p_47645; ({ const Value t89963[] = {q2_47647, Value(0.035), Value(0.035), TX(681)}; invoke(t89962, NM(171), SITE(58116), t89963, uint32_t(4)); }); });
}
(void)({ const Value t89964 = p_47645; ({ const Value t89965[] = {Value(0.42), Value(0.62), Value(function(w6115, "", 1, {u_47646}, 2))}; invoke(t89964, NM(638), SITE(58117), t89965, uint32_t(3)); }); });
return undefined;
}
// function 180715
Value w6298(const Call& c) { (void)c;     Value p2_48319 = c[0]; 
(void)({ const Value t91812 = p2_48319; ({ const Value t91813[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1913), Value(0.0)}; invoke(t91812, NM(61), SITE(59090), t91813, uint32_t(6)); }); });
(void)({ const Value t91814 = p2_48319; ({ const Value t91815[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4426), Value(1.0), Value(0.004)}; invoke(t91814, NM(61), SITE(59091), t91815, uint32_t(7)); }); });
(void)({ const Value t91816 = p2_48319; ({ const Value t91817[] = {TX(4550), Value(0.05), Value(0.055), Value(0.06), TX(4551)}; invoke(t91816, NM(174), SITE(59092), t91817, uint32_t(5)); }); });
(void)({ const Value t91818 = p2_48319; ({ const Value t91819[] = {TX(4552), Value(0.05), Value(0.015), Value(0.04), TX(4551)}; invoke(t91818, NM(174), SITE(59093), t91819, uint32_t(5)); }); });
return undefined;
}
// function 180849
Value w6330(const Call& c) { (void)c;     Value p3_48369 = c[0]; 
(void)({ const Value t92014 = p3_48369; ({ const Value t92015[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t92014, NM(239), SITE(59189), t92015, uint32_t(3)); }); });
for (Walk t92016(listed({Value(0.03), Value(0.37)})); t92016.next();) { Value a2_48370 = t92016.now();
(void)({ const Value t92017 = p3_48369; ({ const Value t92018[] = {listed({listed({a2_48370, Value(0.0)}), listed({a2_48370, Value(2.28)})}), TX(4613), Value(0.03)}; invoke(t92017, NM(496), SITE(59190), t92018, uint32_t(3)); }); });
}
{ double n3_48371 = 0.0;
for (; (n3_48371 < 8.0); (n3_48371 = (n3_48371 + 1.0))) {
(void)({ const Value t92020 = p3_48369; ({ const Value t92021[] = {Value(0.04), Value((0.2 + (n3_48371 * 0.27))), Value(0.32), Value(0.025), TX(1903)}; invoke(t92020, NM(61), SITE(59191), t92021, uint32_t(5)); }); });
} }
(void)({ const Value t92022 = p3_48369; ({ const Value t92023[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4569), Value(0.0)}; invoke(t92022, NM(61), SITE(59192), t92023, uint32_t(6)); }); });
(void)({ const Value t92024 = p3_48369; ({ const Value t92025[] = {TX(4614), Value(0.2), Value(1.045), Value(0.055), TX(4551)}; invoke(t92024, NM(174), SITE(59193), t92025, uint32_t(5)); }); });
return undefined;
}
// diesel 181349
Value f6355(Value p_48445, Value s2_48446) { Globals& G = *now_; if (missing(s2_48446)) s2_48446 = Value(object()); 
(void)({ const Value t92210 = p_48445; ({ const Value t92211[] = {Value(0.0), Value(0.0), Value(function(w6356, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t92210, NM(638), SITE(59306), t92211, uint32_t(6)); }); });
double a2_48447 = (-0.66);
{ double n3_48450 = 0.0;
for (; (n3_48450 < 9.0); (n3_48450 = (n3_48450 + 1.0))) {
(void)({ const Value t92213 = p_48445; ({ const Value t92214[] = {Value(((a2_48447 + 0.06) + (n3_48450 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4659), Value(0.0)}; invoke(t92213, NM(61), SITE(59307), t92214, uint32_t(6)); }); });
} }
Value R6_48448 = ({ const Value t92215[] = {Value(9.0)}; call(G.rng6_6244, undefined, t92215, uint32_t(1)); });
if (!equal(get(s2_48446, NM(1189), SITE(59308)), Value(0.0))) {
{ double n3_48451 = 0.0;
for (; (n3_48451 < 4.0); (n3_48451 = (n3_48451 + 1.0))) {
{
double x_48452 = (((a2_48447 + 0.19) + (n3_48451 * 0.135)) + 0.02);
(void)({ const Value t92217 = p_48445; ({ const Value t92218[] = {Value((x_48452 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48448, undefined, nullptr, uint32_t(0)))))), TX(4648), Value(0.0)}; invoke(t92217, NM(61), SITE(59309), t92218, uint32_t(6)); }); });
{ double e_48453 = 0.0;
for (; (e_48453 < 7.0); (e_48453 = (e_48453 + 1.0))) {
{
double q2_48454 = ((x_48452 - 0.012) + (e_48453 * 0.008)); double h4_48455 = (0.06 + (0.11 * num(call(R6_48448, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t92220 = p_48445; ({ const Value t92221[] = {glue({TX(89), Value(q2_48454), TX(4660), Value((q2_48454 + 0.01)), TX(67), Value((0.3 + (h4_48455 * 0.6))), TX(67), Value((q2_48454 + ((num(call(R6_48448, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48455))}), Value(0.0), (truthy(double(i32(e_48453) & i32(1.0))) ? TX(4661) : TX(4662)), Value(0.007)}; invoke(t92220, NM(473), SITE(59310), t92221, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t92222 = p_48445; ({ const Value t92223[] = {Value((a2_48447 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1871), Value(0.0), Value(0.01)}; invoke(t92222, NM(61), SITE(59311), t92223, uint32_t(7)); }); });
(void)({ const Value t92224 = p_48445; ({ const Value t92225[] = {glue({TX(89), Value((a2_48447 + 1.05)), TX(4663), Value((a2_48447 + 1.17)), TX(4664)}), Value(0.0), TX(1871), Value(0.009)}; invoke(t92224, NM(473), SITE(59312), t92225, uint32_t(4)); }); });
(void)({ const Value t92226 = p_48445; ({ const Value t92227[] = {Value((a2_48447 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1882), Value(0.0)}; invoke(t92226, NM(61), SITE(59313), t92227, uint32_t(6)); }); });
{ double n3_48456 = 0.0;
for (; (n3_48456 < 12.0); (n3_48456 = (n3_48456 + 1.0))) {
{
double x_48457 = ((a2_48447 + 0.1) + (num(call(R6_48448, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48458 = (0.675 + (num(call(R6_48448, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t92229 = p_48445; ({ const Value t92230[] = {listed({listed({Value(x_48457), Value(y_48458)}), listed({Value(((x_48457 + 0.03) + (num(call(R6_48448, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48458 + ((num(call(R6_48448, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1870), Value(0.004)}; invoke(t92229, NM(117), SITE(59314), t92230, uint32_t(3)); }); });
}
} }
for (Walk t92231(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t92231.next();) { const Value t92232 = listOf(t92231.now()); Value n3_48459 = element(t92232, 0.0); Value x_48460 = element(t92232, 1.0);
(void)({ const Value t92233 = p_48445; ({ const Value t92234[] = {add(Value(a2_48447), x_48460), Value(0.71), Value(function(w6357, "", 1, {n3_48459}, 2))}; invoke(t92233, NM(638), SITE(59315), t92234, uint32_t(3)); }); });
}
return undefined;
}
// function 181972
Value w6401(const Call& c) { (void)c;     Value p2_48567 = c[0]; 
(void)({ const Value t92605 = p2_48567; ({ const Value t92606[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4477)}; invoke(t92605, NM(124), SITE(59496), t92606, uint32_t(2)); }); });
return undefined;
}
// function 181993
Value w6405(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48585 = c.fn->held_()[0]; const Value t0_48576 = c.fn->held_()[1]; const Value G23_48571 = c.fn->held_()[2]; const Value c3_48579 = c.fn->held_()[3]; const double hx7_48582 = num(c.fn->held_()[4]); const double hy2_48583 = num(c.fn->held_()[5]); const Value l_48581 = c.fn->held_()[6]; const Value c22_48578 = c.fn->held_()[7]; const Value d_48569 = c.fn->held_()[8];  Value p_48587 = c[0]; 
if (less(t_48585, add(t0_48576, Value(0.8)), 0)) {
(void)({ const Value t92633[] = {p_48587, G23_48571}; call(G.wiper_6261, undefined, t92633, uint32_t(2)); });
}
if (truthy(({ const Value t92634[] = {t_48585, add(t0_48576, Value(0.9)), c3_48579}; call(G.on7_6243, undefined, t92634, uint32_t(3)); }))) {
(void)({ const Value t92635 = p_48587; ({ const Value t92636[] = {Value(hx7_48582), Value(hy2_48583), Value(function(w6406, "", 1, {l_48581}, 2))}; invoke(t92635, NM(638), SITE(59524), t92636, uint32_t(3)); }); });
}
if (truthy(({ const Value t92638 = ({ const Value t92637[] = {t_48585, c22_48578, c3_48579}; call(G.on7_6243, undefined, t92637, uint32_t(3)); }); !truthy(t92638) ? t92638 : Value(!equal(get(d_48569, NM(152), SITE(59525)), TX(2748))); }))) {
if (equal(get(d_48569, NM(152), SITE(59526)), TX(770))) { (void)({ const Value t92639[] = {p_48587, get(G23_48571, NM(186), SITE(59527)), Value(1.3)}; call(G.backseat_6272, undefined, t92639, uint32_t(3)); });
 } else { (void)({ const Value t92640[] = {p_48587, get(G23_48571, NM(186), SITE(59528)), Value(1.3), Value(equal(get(d_48569, NM(152), SITE(59529)), TX(4700)))}; call(G.onseat_6271, undefined, t92640, uint32_t(4)); });
 }
}
return undefined;
}
// view 182091
Value w6423(const Call& c) { (void)c;   const bool v_48646 = truthy(c.fn->held_()[0]); const Value G23_48645 = c.fn->held_()[1]; const Value P15_48644 = c.fn->held_()[2];  Value t_48654 = c[0]; 
return ((v_48646 && less(t_48654, Value(7.0), 1)) ? listed({Value((num(get(G23_48645, NM(2149), SITE(59578))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48644, NM(186), SITE(59579)), Value(1.15), Value(1.35)}));
}
// at 182137
Value w6435(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48685 = num(c.fn->held_()[0]); const Value X_48684 = c.fn->held_()[1]; const Value G23_48683 = c.fn->held_()[2]; const Value d_48681 = c.fn->held_()[3]; const Value pitch_48689 = c.fn->held_()[4]; const double len3_48686 = num(c.fn->held_()[5]);  Value t_48692 = c[0]; 
Value run9_48693 = ({ const Value t92760[] = {t_48692, Value(0.6), Value(dies_48685)}; call(G.on7_6243, undefined, t92760, uint32_t(3)); }); Value bad_48694 = ({ const Value t92761[] = {t_48692, Value((dies_48685 - 1.6)), Value(dies_48685)}; call(G.on7_6243, undefined, t92761, uint32_t(3)); }); double hop2_48695 = Jmax(0.0, (1.0 - (std::fabs((num(t_48692) - dies_48685)) * 7.0))); double j_48696 = (truthy(run9_48693) ? ({ double t92762 = (truthy(bad_48694) ? 0.016 : 0.007); (t92762 * std::sin((num(t_48692) * (truthy(bad_48694) ? 47.0 : 83.0)))); }) : 0.0); Value y_48697 = ({ Value t92763 = listed({listed({Value(0.0), X_48684, TX(1213)}), listed({Value(3.4), X_48684, TX(4715)}), listed({Value((dies_48685 + 0.4)), X_48684, TX(509)}), listed({Value(10.6), Value((num(X_48684) - 0.3)), TX(4392)}), listed({Value(12.0), Value((num(X_48684) - 0.3)), TX(1126)}), listed({Value(14.4), Value((num(X_48684) - 0.3)), TX(1379)})}); f6117(t_48692, TX(3155), t92763, made(SHAPE(273), {Value((-1.0))})); }); Value z_48698 = ({ Value t92764 = listed({listed({Value(0.0), add(X_48684, Value(0.85)), TX(1240)}), listed({Value(3.4), add(X_48684, Value(0.85)), TX(1265)}), listed({Value((dies_48685 - 0.5)), add(X_48684, Value(0.85)), TX(509)}), listed({Value((dies_48685 + 0.4)), add(X_48684, Value(0.85)), TX(1386)}), listed({Value(11.4), add(X_48684, Value(0.85)), TX(1446)})}); f6117(t_48692, TX(3071), t92764, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(y_48697, NM(361), SITE(59627)), TX(4715))) {
{
(void)({ const Value t92765 = TX(509); set(y_48697, NM(361), t92765, SITE(59628)); t92765; });
(void)({ const Value t92766 = made(SHAPE(1065), {Value(((-0.18) + (0.05 * std::sin((num(t_48692) * 9.0)))))}); set(y_48697, NM(892), t92766, SITE(59629)); t92766; });
}
}
if (truthy(({ const Value t92767[] = {t_48692, Value(10.7), Value(12.0)}; call(G.on7_6243, undefined, t92767, uint32_t(3)); }))) {
(void)({ double t92770 = (num(get(G23_48683, NM(166), SITE(59630))) - 0.02); f6118(y_48697, Value(t92770), ({ const Value t92768[] = {Value(0.3), Value(1.1), ({ const Value t92769[] = {t_48692, Value(11.3), Value(12.0)}; call(G.S37_6242, undefined, t92769, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92768, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1067), {({ Obj* t92771 = object(4); copyInto(t92771, ({ const Value t92772[] = {d_48681}; call(G.low7_6264, undefined, t92772, uint32_t(1)); })); t92771->put(NM(98), run9_48693); t92771->put(NM(2450), Value(j_48696)); t92771->put(NM(380), Value((num(pitch_48689) - (0.02 * hop2_48695)))); Value{t92771}; }), listed({z_48698, y_48697}), listed({({ const Value t92773[] = {d_48681, G23_48683, Value((num(pitch_48689) - (0.02 * hop2_48695))), Value(0.0), Value(j_48696), made(SHAPE(1068), {Value(f6433(t_48692, dies_48685))})}; call(G.ghost_6267, undefined, t92773, uint32_t(6)); })}), ({ const Value t92776 = ({ const Value t92774 = listed({Value(9.2), Value(9.9)}); ({ const Value t92775[] = {Value(function(w6436, "", 1, {t_48692}, 2))}; invoke(t92774, NM(70), SITE(59631), t92775, uint32_t(1)); }); }); ({ const Value t92777[] = {Value(function(w6437, "", 1, {G23_48683}, 2))}; invoke(t92776, NM(16), SITE(59632), t92777, uint32_t(1)); }); }), made(SHAPE(1055), {Value(({ Value t92780 = ({ const Value t92778[] = {t_48692, Value(1.6), Value(3.0)}; call(G.S37_6242, undefined, t92778, uint32_t(3)); }); (num(t92780) * (1.0 - num(({ const Value t92779[] = {t_48692, Value(12.0), Value(13.5)}; call(G.S37_6242, undefined, t92779, uint32_t(3)); })))); }))}), Value(function(w6440, "fx", 2, {t_48692, Value(dies_48685), G23_48683, d_48681, Value(len3_48686)}, 2)), listed({Value(function(w6441, "", 1, {t_48692, X_48684}, 2))})});
}
// x 182212
Value f6466(Value t_48793, double hit3_48787) { Globals& G = *now_; 
return (less(t_48793, Value(hit3_48787), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48793) / hit3_48787)), 1.35)) + 0.5)) : ({ const Value t92916[] = {Value(0.5), Value(0.0), ({ const Value t92917[] = {t_48793, Value(hit3_48787), Value((hit3_48787 + 0.35))}; call(G.S37_6242, undefined, t92917, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92916, uint32_t(3)); }));
}
// room6 182547
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value x_49085 = c[0]; Value V5_49086 = c[1]; Value X_49087 = c[2]; Value w_49088 = c[3]; Value h4_49089 = c[4]; const Value t93447 = c[5]; needObject(t93447); Value G23_49090 = get(t93447, NM(678), SITE(60115)); Value high4_49091 = get(t93447, NM(227), SITE(60116)); Value wx_49092 = get(t93447, NM(2475), SITE(60117)); Value host5_49093 = get(t93447, NM(2428), SITE(60118)); Value t_49094 = get(t93447, NM(174), SITE(60119)); Value L5_49095 = get(t93447, NM(256), SITE(60120)); 
Value k_49096 = get(V5_49086, NM(152), SITE(60121)); Value y_49097 = get(V5_49086, NM(8), SITE(60122)); Value p_49098 = ({ const Value t93448[] = {x_49085, k_49096}; construct(G.Pen2_2429, t93448, uint32_t(2)); }); double l_49099 = (((-num(get(V5_49086, NM(331), SITE(60123)))) / num(k_49096)) - 0.1); double r4_49100 = ((l_49099 + (num(w_49088) / num(k_49096))) + 0.2); double W9_49101 = (r4_49100 - l_49099);
(void)({ const Value t93449 = TX(829); set(x_49085, NM(27), t93449, SITE(60124)); t93449; });
(void)({ const Value t93450 = x_49085; ({ const Value t93451[] = {Value(0.0), Value(0.0), w_49088, h4_49089}; invoke(t93450, NM(46), SITE(60125), t93451, uint32_t(4)); }); });
(void)({ const Value t93452 = p_49098; ({ const Value t93453[] = {({ const Value t93454[] = {Value(0.0)}; call(X_49087, undefined, t93454, uint32_t(1)); }), y_49097, Value(function(w6552, "", 1, {Value(l_49099), Value(W9_49101), high4_49091, Value(r4_49100), V5_49086, G23_49090, k_49096, wx_49092}, 2))}; invoke(t93452, NM(81), SITE(60126), t93453, uint32_t(3)); }); });
(void)({ const Value t93455 = x_49085; invoke(t93455, NM(35), SITE(60127), nullptr, uint32_t(0)); });
(void)({ const Value t93456 = x_49085; invoke(t93456, NM(119), SITE(60128), nullptr, uint32_t(0)); });
(void)({ const Value t93457 = x_49085; ({ const Value t93458[] = {({ const Value t93459[] = {wx_49092}; call(X_49087, undefined, t93459, uint32_t(1)); }), Value((num(y_49097) - (1.94 * num(k_49096)))), Value((0.8 * num(k_49096))), Value((0.82 * num(k_49096)))}; invoke(t93457, NM(120), SITE(60129), t93458, uint32_t(4)); }); });
(void)({ const Value t93460 = x_49085; invoke(t93460, NM(121), SITE(60130), nullptr, uint32_t(0)); });
if (truthy(L5_49095)) {
(void)({ Value t93463 = ({ const Value t93461[] = {get(host5_49093, NM(7), SITE(60131))}; call(X_49087, undefined, t93461, uint32_t(1)); }); f959(x_49085, t93463, y_49097, k_49096, ({ Obj* t93462 = object(6); copyInto(t93462, L5_49095); copyInto(t93462, host5_49093); t93462->put(NM(7), ({ 0.0; undefined; })); t93462->put(NM(256), ({ 0.0; undefined; })); t93462->put(NM(507), t_49094); t93462->put(NM(174), t_49094); Value{t93462}; })); });
}
(void)({ const Value t93464 = TX(4787); set(x_49085, NM(27), t93464, SITE(60132)); t93464; });
(void)({ const Value t93465 = x_49085; invoke(t93465, NM(119), SITE(60133), nullptr, uint32_t(0)); });
(void)({ const Value t93466 = x_49085; ({ const Value t93467[] = {({ const Value t93468[] = {add(wx_49092, Value(0.1))}; call(X_49087, undefined, t93468, uint32_t(1)); }), Value((num(y_49097) - (1.12 * num(k_49096))))}; invoke(t93466, NM(326), SITE(60134), t93467, uint32_t(2)); }); });
(void)({ const Value t93469 = x_49085; ({ const Value t93470[] = {({ const Value t93471[] = {add(wx_49092, Value(0.42))}; call(X_49087, undefined, t93471, uint32_t(1)); }), Value((num(y_49097) - (1.94 * num(k_49096))))}; invoke(t93469, NM(276), SITE(60135), t93470, uint32_t(2)); }); });
(void)({ const Value t93472 = x_49085; ({ const Value t93473[] = {({ const Value t93474[] = {add(wx_49092, Value(0.6))}; call(X_49087, undefined, t93474, uint32_t(1)); }), Value((num(y_49097) - (1.94 * num(k_49096))))}; invoke(t93472, NM(276), SITE(60136), t93473, uint32_t(2)); }); });
(void)({ const Value t93475 = x_49085; ({ const Value t93476[] = {({ const Value t93477[] = {add(wx_49092, Value(0.28))}; call(X_49087, undefined, t93477, uint32_t(1)); }), Value((num(y_49097) - (1.12 * num(k_49096))))}; invoke(t93475, NM(276), SITE(60137), t93476, uint32_t(2)); }); });
(void)({ const Value t93478 = x_49085; invoke(t93478, NM(204), SITE(60138), nullptr, uint32_t(0)); });
(void)({ const Value t93479 = x_49085; invoke(t93479, NM(40), SITE(60139), nullptr, uint32_t(0)); });
(void)({ const Value t93480 = p_49098; ({ const Value t93481[] = {({ const Value t93482[] = {Value(0.0)}; call(X_49087, undefined, t93482, uint32_t(1)); }), y_49097, Value(function(w6554, "", 1, {wx_49092, h4_49089, y_49097, k_49096, Value(l_49099), Value(W9_49101), Value(r4_49100), t_49094}, 2))}; invoke(t93480, NM(81), SITE(60140), t93481, uint32_t(3)); }); });
return undefined;
}
// at 182842
Value w6618(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49340 = c.fn->held_()[0]; const double sx_49341 = num(c.fn->held_()[1]); const Value y_49342 = c.fn->held_()[2]; const Value c2_49338 = c.fn->held_()[3];  Value t_49343 = c[0]; 
Value u_49344 = ({ const Value t93927[] = {t_49343, Value(0.7), Value(1.4)}; call(G.S39_6300, undefined, t93927, uint32_t(3)); }); Value hx7_49345 = ({ const Value t93928[] = {add(x02_49340, Value(0.42)), Value((sx_49341 + 0.04)), u_49344}; call(G.mix26_6296, undefined, t93928, uint32_t(3)); }); Value hy2_49346 = ({ const Value t93929[] = {Value(1.12), add(y_49342, Value(0.09)), u_49344}; call(G.mix26_6296, undefined, t93929, uint32_t(3)); }); Value m3_49347 = ({ Value t93930 = get(c2_49338, NM(425), SITE(60364)); Value t93931 = listed({listed({Value(0.0), x02_49340, TX(4392)}), listed({Value(1.55), x02_49340, TX(117), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), x02_49340, TX(4392)})}); f6117(t_49343, t93930, t93931, made(SHAPE(273), {Value(1.0)})); });
(void)({ const Value t93932 = made(SHAPE(1137), {Value((less(t_49343, Value(1.55), 0) ? (0.5 * num(u_49344)) : (less(t_49343, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49347, NM(892), t93932, SITE(60365)); t93932; });
if (less(t_49343, Value(1.55), 0)) {
(void)f6118(m3_49347, hx7_49345, hy2_49346, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49343, Value(3.2), 0)) {
(void)f6118(m3_49347, Value(sx_49341), ({ Value t93934 = add(y_49342, Value(0.14)); add(t93934, Value((0.03 * num(({ const Value t93933[] = {t_49343, Value(1.62)}; call(G.swing2_6077, undefined, t93933, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6118(m3_49347, add(x02_49340, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1127), {made(SHAPE(1138), {Value(({ Value t93937 = ({ const Value t93935[] = {t_49343, Value(0.06), Value(0.42)}; call(G.S39_6300, undefined, t93935, uint32_t(3)); }); (num(t93937) * (1.0 - num(({ const Value t93936[] = {t_49343, Value(3.45), Value(3.85)}; call(G.S39_6300, undefined, t93936, uint32_t(3)); })))); }))}), listed({m3_49347}), (less(t_49343, Value(3.6), 0) ? listed({Value(function(w6619, "", 1, {hx7_49345, hy2_49346, t_49343}, 2))}) : Value(array()))});
}
// function 182865
Value w6623(const Call& c) { (void)c;   const Value t_49356 = c.fn->held_()[0]; const Value hx7_49359 = c.fn->held_()[1]; const Value hy2_49360 = c.fn->held_()[2]; const bool gas_49354 = truthy(c.fn->held_()[3]);  Value p_49361 = c[0]; 
if (less(t_49356, Value(1.62), 0)) {
(void)({ const Value t93966 = p_49361; ({ const Value t93967[] = {hx7_49359, hy2_49360, Value(function(w6624, "", 1, {Value(gas_49354)}, 2))}; invoke(t93966, NM(638), SITE(60379), t93967, uint32_t(3)); }); });
}
return undefined;
}
// function 185537
Value w6709(const Call& c) { (void)c;   const Value G23_49748 = c.fn->held_()[0]; const Value d_49746 = c.fn->held_()[1]; const Value t_49765 = c.fn->held_()[2];  Value p2_49775 = c[0]; 
return f6678(p2_49775, G23_49748, get(d_49746, NM(302), SITE(60927)), t_49765);
}
// go4 187688
Value w6775(const Call& c) { (void)c;   Box* t_50007 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49999 = c.fn->held_()[1];  Value x_50010 = c[0]; Value y_50011 = c[1]; Value hold4_50012 = c[2]; Value t95122 = c[3]; if (t95122.undef()) t95122 = Value(0.4); Value s2_50013 = t95122; 
(void)(t_50007->v = add(t_50007->v, s2_50013));
(void)({ const Value t95123 = H7_49999; ({ const Value t95124[] = {listed({t_50007->v, x_50010, y_50011, hold4_50012})}; invoke(t95123, NM(2), SITE(61252), t95124, uint32_t(1)); }); });
return undefined;
}
// getOut 197242
Value f6882(Value kind3_50400) { Globals& G = *now_; 
(void)(G.holdOut_7132 = Value(0.0));
if (truthy(({ const Value t96586 = ({ const Value t96585 = ({ const Value t96584 = get(G.tour_7129, NM(2598), SITE(62688)); !truthy(t96584) ? t96584 : Value(!truthy(get(G.tour_7129, NM(143), SITE(62689)))); }); !truthy(t96585) ? t96585 : get(get(G.host4_6791, NM(219), SITE(62690)), NM(38), SITE(62691)); }); !truthy(t96586) ? t96586 : Value(!truthy(get(get(G.S43_6810, NM(1146), SITE(62692)), NM(411), SITE(62693)))); }))) {
{
(void)(G.inD_7133 = ({ const Value t96587 = call(G.auto2_6985, undefined, nullptr, uint32_t(0)); !truthy(t96587) ? t96587 : Value(less(get(get(G.host4_6791, NM(219), SITE(62694)), NM(38), SITE(62695)), Value(0.0), 1)); }));
(void)({ const Value t96588 = G.host4_6791; ({ const Value t96589[] = {TX(5200), made(SHAPE(107), {Value(0.0)})}; invoke(t96588, NM(2539), SITE(62696), t96589, uint32_t(2)); }); });
}
}
(void)({ const Value t96590[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96590, uint32_t(1)); });
(void)({ const Value t96591[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t96591, uint32_t(1)); });
(void)(G.byUp_6899 = (G.byDown_6900 = num((G.byPad_6901 = Value((G.byKey2_6902 = 0.0))))));
(void)(G.downFoot_6982 = Value(false));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6909)) {
{
(void)(G.handSelf_6912 = true);
(void)({ const Value t96592[] = {Value(true)}; call(G.takes2_6922, undefined, t96592, uint32_t(1)); });
(void)({ const Value t96593[] = {Value(true)}; call(G.hand6_6913, undefined, t96593, uint32_t(1)); });
}
}
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6877 = false);
(void)f6860(Value(false));
(void)({ const Value t96594[] = {Value(false)}; call(G.horn2_6936, undefined, t96594, uint32_t(1)); });
if (truthy(({ const Value t96595 = G.tour_7129; ({ const Value t96596[] = {kind3_50400}; invoke(t96595, NM(784), SITE(62697), t96596, uint32_t(1)); }); }))) {
(void)({ const Value t96597[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96597, uint32_t(1)); });
}
return undefined;
}
// function 198738
Value w6921(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97919 = G.stage_6803; ({ const Value t97920[] = {t_50564->v}; invoke(t97919, NM(451), SITE(64209), t97920, uint32_t(1)); }); });
}
// fuel 84
Value w6963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50613 = c[0]; 
Value v_50614 = get(get(self, NM(779), SITE(64321)), NM(2551), SITE(64322)); double g_50615 = (equal(v_50614, get(G.VOL_11, NM(2682), SITE(64325))) ? 235.215 : ((equal(v_50614, get(G.VOL_11, NM(2674), SITE(64323))) || less(get(self, NM(152), SITE(64324)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50613, Value(0.0), 3) ? TX(2) : (truthy(g_50615) ? (less(l_50613, Value((g_50615 / 99.0)), 0) ? TX(5372) : glue({({ const Value t98039 = Value((g_50615 / num(l_50613))); ({ const Value t98040[] = {Value((((g_50615 / num(l_50613)) < 10.0) ? 1.0 : 0.0))}; invoke(t98039, NM(437), SITE(64326), t98040, uint32_t(1)); }); }), TX(5373)})) : glue({({ const Value t98041 = l_50613; ({ const Value t98042[] = {Value((less(l_50613, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98041, NM(437), SITE(64327), t98042, uint32_t(1)); }); }), TX(5374)})));
}
// bigSpeed 765
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value x_50870 = c[0]; Value t_50871 = c[1]; Value l_50872 = c[2]; Value y_50873 = c[3]; Value small11_50874 = c[4]; Value gear_50875 = c[5]; 
Value X_50876 = l_50872;
if (truthy(gear_50875)) {
{
(void)({ Value t98768 = (equal(get(t_50871, NM(38), SITE(65040)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50871, NM(38), SITE(65039))) ? TX(18) : get(t_50871, NM(38), SITE(65038)))); Value t98769 = add(X_50876, Value(7.0)); Value t98770 = ({ const Value t98767[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98767, uint32_t(2)); }); f4(x_50870, t98768, t98769, y_50873, t98770, get(G.C_30, NM(211), SITE(65041)), TX(11)); });
(void)(X_50876 = add(X_50876, Value(21.0)));
}
}
(void)({ const Value t98772 = ({ const Value t98771[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98771, uint32_t(2)); }); set(x_50870, NM(26), t98772, SITE(65042)); t98772; });
Value W9_50877 = get(({ const Value t98773 = x_50870; ({ const Value t98774[] = {TX(5440)}; invoke(t98773, NM(28), SITE(65043), t98774, uint32_t(1)); }); }), NM(29), SITE(65044));
(void)({ const Value t98775 = TX(9); set(x_50870, NM(31), t98775, SITE(65045)); t98775; });
(void)({ const Value t98776 = get(G.C_30, NM(39), SITE(65046)); set(x_50870, NM(27), t98776, SITE(65047)); t98776; });
(void)({ const Value t98777 = x_50870; ({ const Value t98778[] = {Value(toStr(Value(Jround(({ double t98780 = std::fabs(num(({ const Value t98779 = get(t_50871, NM(1992), SITE(65048)); truthy(t98779) ? t98779 : Value(0.0); }))); (t98780 * num(get(G.U_21, NM(152), SITE(65049)))); }))))), add(X_50876, W9_50877), y_50873}; invoke(t98777, NM(33), SITE(65050), t98778, uint32_t(3)); }); });
(void)({ const Value t98781 = TX(13); set(x_50870, NM(31), t98781, SITE(65051)); t98781; });
(void)({ const Value t98783 = ({ const Value t98782[] = {Value((truthy(small11_50874) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98782, uint32_t(2)); }); set(x_50870, NM(26), t98783, SITE(65052)); t98783; });
(void)({ const Value t98784 = get(G.C_30, NM(211), SITE(65053)); set(x_50870, NM(27), t98784, SITE(65054)); t98784; });
(void)({ const Value t98785 = x_50870; ({ const Value t98786[] = {get(G.U_21, NM(126), SITE(65055)), add(add(X_50876, W9_50877), Value(4.0)), y_50873}; invoke(t98785, NM(33), SITE(65056), t98786, uint32_t(3)); }); });
return ({ Value t98789 = add(add(X_50876, W9_50877), Value(4.0)); add(t98789, get(({ const Value t98787 = x_50870; ({ const Value t98788[] = {get(G.U_21, NM(126), SITE(65057))}; invoke(t98787, NM(28), SITE(65058), t98788, uint32_t(1)); }); }), NM(29), SITE(65059))); });
}
// function 792
Value w7050(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50887 = c.fn->held_()[0]; const Value calm2_50888 = c.fn->held_()[1];  Value c2_50892 = c[0]; 
return ({ const Value t98804[] = {c2_50892, t_50887, calm2_50888}; call(G.value_106, undefined, t98804, uint32_t(3)); });
}
// function 1598
Value w7178(const Call& c) { (void)c;   const Value p_51538 = c.fn->held_()[0];  Value f3_51543 = c[0]; Value i_51544 = c[1]; 
return ({ const Value t100041 = p_51538; ({ const Value t100042[] = {Value(((num(i_51544) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51543, TX(5538)}; invoke(t100041, NM(2753), SITE(66141), t100042, uint32_t(7)); }); });
}
// live 2681
Value w7260(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value clk2_51410 = c.fn->held_()[3]; const Value U2_51421 = c.fn->held_()[4];  Value p_52097 = c[0]; Value S44_52098 = c[1]; Value D11_52099 = c[2]; Value v_52100 = c[3]; 
Value t_52101 = get(v_52100, NM(174), SITE(67067)); Value I2_52102 = TX(5918); Value O2_52103 = TX(5919); const Value t101626 = listOf(get(self, NM(1013), SITE(67068))); Value X_52104 = element(t101626, 0.0); Value Y_52105 = element(t101626, 1.0); Value q2_52106 = TX(5920);
(void)({ const Value t101627 = p_52097; ({ const Value t101628[] = {TX(5491), Value((-80.0)), Value((num(Y_52105) - 7.4)), Value(6.2), I2_52102, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101627, NM(39), SITE(67069), t101628, uint32_t(6)); }); });
(void)({ const Value t101629 = p_52097; ({ const Value t101630[] = {TX(5492), Value(80.0), Value((num(Y_52105) - 7.4)), Value(6.2), I2_52102, made(SHAPE(1328), {Value(1.0), Value(700.0)})}; invoke(t101629, NM(39), SITE(67070), t101630, uint32_t(6)); }); });
for (Walk t101631(listed({listed({Value((-92.0)), ({ const Value t101633[] = {t_52101, D11_52099}; call(fuel2_51416, undefined, t101633, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101634[] = {({ const Value t101635[] = {t_52101}; call(water5_51415, undefined, t101635, uint32_t(1)); })}; call(clamp67_51412, undefined, t101634, uint32_t(1)); })})})); t101631.next();) { const Value t101632 = listOf(t101631.now()); Value x_52110 = element(t101632, 0.0); Value f3_52111 = element(t101632, 1.0);
{ double i_52112 = 0.0;
for (; (i_52112 < 9.0); (i_52112 = (i_52112 + 1.0))) {
(void)({ const Value t101637 = p_52097; ({ const Value t101638[] = {add(x_52110, Value((i_52112 * 5.8))), Value((num(Y_52105) - 1.4)), Value(4.4), Value(8.0), (({ double t101640 = i_52112; (t101640 < Jround((num(({ const Value t101639[] = {f3_52111}; call(clamp67_51412, undefined, t101639, uint32_t(1)); })) * 9.0))); }) ? I2_52102 : q2_52106)}; invoke(t101637, NM(120), SITE(67071), t101638, uint32_t(5)); }); });
} }
}
(void)({ const Value t101641 = p_52097; ({ const Value t101642[] = {get(v_52100, NM(1119), SITE(67072)), Value((-13.0)), Y_52105, Value(15.0), I2_52102, O2_52103, made(SHAPE(1302), {Value(3.0), Value(36.0)})}; invoke(t101641, NM(2754), SITE(67073), t101642, uint32_t(7)); }); });
(void)({ const Value t101643 = p_52097; ({ const Value t101644[] = {get(v_52100, NM(38), SITE(67074)), Value(20.0), Y_52105, Value(15.0), ({ const Value t101645 = v_52100; ({ const Value t101646[] = {I2_52102, TX(5921)}; invoke(t101645, NM(190), SITE(67075), t101646, uint32_t(2)); }); }), O2_52103, made(SHAPE(1301), {Value(14.0)})}; invoke(t101643, NM(2754), SITE(67076), t101644, uint32_t(7)); }); });
(void)({ const Value t101652 = listed({listed({TX(5833), ({ const Value t101647 = get(v_52100, NM(220), SITE(67077)); !truthy(t101647) ? t101647 : Value(!truthy(get(t_52101, NM(2543), SITE(67078)))); })}), listed({TX(5833), ({ const Value t101650 = ({ const Value t101648 = get(v_52100, NM(220), SITE(67079)); !truthy(t101648) ? t101648 : get(t_52101, NM(2543), SITE(67080)); }); !truthy(t101650) ? t101650 : Value(less(({ const Value t101649 = get(t_52101, NM(2711), SITE(67081)); truthy(t101649) ? t101649 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101651 = get(v_52100, NM(220), SITE(67082)); !truthy(t101651) ? t101651 : Value(!!truthy(get(t_52101, NM(2712), SITE(67083)))); })})}); ({ const Value t101653[] = {Value(function(w7261, "", 2, {p_52097}, 2))}; invoke(t101652, NM(21), SITE(67084), t101653, uint32_t(1)); }); });
(void)({ const Value t101654 = p_52097; ({ const Value t101655[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(838)}; invoke(t101654, NM(349), SITE(67085), t101655, uint32_t(4)); }); });
(void)({ const Value t101656 = p_52097; ({ const Value t101657[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_52100, NM(224), SITE(67086))) ? TX(5589) : TX(5922))}; invoke(t101656, NM(349), SITE(67087), t101657, uint32_t(4)); }); });
const Value t101658 = listOf(get(self, NM(329), SITE(67088))); Value a2_52107 = element(t101658, 0.0); Value b_52108 = element(t101658, 1.0); Value r4_52109 = element(t101658, 2.0);
if (truthy(({ const Value t101659 = get(v_52100, NM(641), SITE(67089)); !truthy(t101659) ? t101659 : Value(!truthy(get(p_52097, NM(2349), SITE(67090)))); }))) {
{
(void)({ const Value t101660 = p_52097; ({ const Value t101661[] = {Value((num(a2_52107) - 19.0)), add(b_52108, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101660, NM(488), SITE(67091), t101661, uint32_t(7)); }); });
(void)({ const Value t101662 = p_52097; ({ const Value t101663[] = {get(v_52100, NM(1119), SITE(67092)), a2_52107, add(b_52108, Value(43.5)), Value(11.0), I2_52102, O2_52103, made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t101662, NM(2754), SITE(67093), t101663, uint32_t(7)); }); });
}
}
for (Walk t101664(listed({listed({a2_52107, ({ const Value t101666[] = {Value(((-134.0) + (268.0 * num(f7167(v_52100, Value(280.0), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101666, uint32_t(1)); }), Value((num(r4_52109) - 5.0))}), listed({Value((-76.0)), ({ const Value t101667 = p_52097; ({ const Value t101668[] = {S44_52098, get(v_52100, NM(0), SITE(67094))}; invoke(t101667, NM(1510), SITE(67095), t101668, uint32_t(2)); }); }), Value(59.0)})})); t101664.next();) { const Value t101665 = listOf(t101664.now()); Value x_52116 = element(t101665, 0.0); Value w_52117 = element(t101665, 1.0); Value n3_52118 = element(t101665, 2.0);
{
(void)({ const Value t101669 = p_52097; ({ const Value t101670[] = {x_52116, Value((-12.0)), w_52117, TX(5537), n3_52118, Value(3.8), TX(5923), Value(12.0)}; invoke(t101669, NM(1520), SITE(67096), t101670, uint32_t(8)); }); });
(void)({ const Value t101671 = p_52097; ({ const Value t101672[] = {x_52116, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101671, NM(349), SITE(67097), t101672, uint32_t(4)); }); });
(void)({ const Value t101673 = p_52097; ({ const Value t101674[] = {x_52116, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101673, NM(48), SITE(67098), t101674, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2804
Value w7270(const Call& c) { (void)c;   const Value p_52172 = c.fn->held_()[0]; const Value l_52178 = c.fn->held_()[1]; const Value m3_52179 = c.fn->held_()[2];  const Value t101846 = listOf(c[0]); Value c2_52184 = element(t101846, 0.0); Value on14_52185 = element(t101846, 1.0); Value i_52186 = c[1]; 
return ({ const Value t101847 = p_52172; ({ const Value t101848[] = {Value(({ double t101849 = (num(l_52178) - 15.0); (t101849 + (num(i_52186) * 15.0)); })), Value((num(m3_52179) - 28.0)), Value(4.8), (truthy(on14_52185) ? c2_52184 : TX(661))}; invoke(t101847, NM(349), SITE(67196), t101848, uint32_t(4)); }); });
}
// line 4942
Value w7432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53245 = c[0]; Value w_53246 = c[1]; Value q2_53247 = restArgs(c, 2); 
if (truthy(({ const bool t104048 = equal(Value(kindOf(c2_53245)), TX(495)); !t104048 ? Value(t104048) : ({ const Value t104047 = get(self, NM(36), SITE(68549)); truthy(t104047) ? t104047 : Value(less(get(({ const Value t104046[] = {c2_53245}; call(G.hue_149, undefined, t104046, uint32_t(1)); }), NM(117), SITE(68550)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t104049 = array(3); t104049->push(({ const Value t104050 = self; ({ const Value t104051[] = {c2_53245}; invoke(t104050, NM(186), SITE(68551), t104051, uint32_t(1)); }); })); t104049->push(w_53246); spread(t104049, q2_53247); const Value t104049r = call(superGet(HOMECLASS, NM(49), false, self), self, t104049->a, uint32_t(t104049->n)); keep(t104049); t104049r; });
}
return undefined;
}
// rect 4948
Value w7434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53255 = c[0]; Value t_53256 = c[1]; Value w_53257 = c[2]; Value h4_53258 = c[3]; Value c2_53259 = c[4]; 
if (truthy(({ const Value t104059 = get(self, NM(36), SITE(68554)); !truthy(t104059) ? t104059 : ({ const Value t104057 = self; ({ const Value t104058[] = {add(l_53255, Value((num(w_53257) / 2.0))), add(t_53256, Value((num(h4_53258) / 2.0)))}; invoke(t104057, NM(159), SITE(68555), t104058, uint32_t(2)); }); }); }))) {
(void)({ const Value t104060[] = {l_53255, t_53256, w_53257, h4_53258, c2_53259}; call(superGet(HOMECLASS, NM(120), false, self), self, t104060, uint32_t(5)); });
} else {
if (truthy(({ const bool t104066 = equal(Value(kindOf(c2_53259)), TX(495)); !t104066 ? Value(t104066) : ({ const Value t104065 = ({ const Value t104061 = self; ({ const Value t104062[] = {c2_53259}; invoke(t104061, NM(1752), SITE(68556), t104062, uint32_t(1)); }); }); truthy(t104065) ? t104065 : Value((less(get(({ const Value t104063[] = {c2_53259}; call(G.hue_149, undefined, t104063, uint32_t(1)); }), NM(103), SITE(68557)), Value(0.5), 1) && less(get(({ const Value t104064[] = {c2_53259}; call(G.hue_149, undefined, t104064, uint32_t(1)); }), NM(117), SITE(68558)), Value(0.3), 1))); }); }))) {
(void)({ const Value t104067[] = {l_53255, t_53256, w_53257, h4_53258, c2_53259}; call(superGet(HOMECLASS, NM(120), false, self), self, t104067, uint32_t(5)); });
}
}
return undefined;
}
// oilT 5005
Value w7447(const Call& c) { (void)c;     Value t_53301 = c[0]; 
return Value(((num(({ const Value t104141 = get(t_53301, NM(2544), SITE(68609)); !t104141.none() ? t104141 : Value(20.0); })) - 20.0) / 130.0));
}
// function 5055
Value w7457(const Call& c) { (void)c;     Value q2_53326 = c[0]; Value i_53327 = c[1]; 
return Value((truthy(double(i32(num(i_53327)) & i32(1.0))) ? (num(q2_53326) * 0.945) : ((-40.0) + (num(add(q2_53326, Value(40.0))) * 0.945))));
}
// live 5742
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value p_53591 = c[0]; Value S44_53592 = c[1]; Value D11_53593 = c[2]; Value v_53594 = c[3]; 
(void)({ const Value t105298 = p_53591; ({ const Value t105299[] = {get(v_53594, NM(38), SITE(69339)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t105300 = v_53594; ({ const Value t105301[] = {TX(6017), TX(6397)}; invoke(t105300, NM(190), SITE(69340), t105301, uint32_t(2)); }); }), ({ Obj* t105302 = object(2); copyInto(t105302, G.SANS_166); t105302->put(NM(1961), Value(17.0)); Value{t105302}; })}; invoke(t105298, NM(2747), SITE(69341), t105299, uint32_t(6)); }); });
(void)({ const Value t105303 = p_53591; ({ const Value t105304[] = {get(v_53594, NM(1119), SITE(69342)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t105305 = object(2); copyInto(t105305, G.SANS_166); t105305->put(NM(1961), Value(34.0)); Value{t105305}; })}; invoke(t105303, NM(2747), SITE(69343), t105304, uint32_t(6)); }); });
(void)({ const Value t105306 = p_53591; ({ const Value t105307[] = {get(v_53594, NM(2755), SITE(69344)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105306, NM(39), SITE(69345), t105307, uint32_t(6)); }); });
(void)({ const Value t105308 = p_53591; ({ const Value t105309[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105310[] = {get(v_53594, NM(174), SITE(69346))}; call(G.oilP_154, undefined, t105310, uint32_t(1)); }), TX(5708)}; invoke(t105308, NM(2753), SITE(69347), t105309, uint32_t(7)); }); });
(void)({ const Value t105311 = p_53591; ({ const Value t105312[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105313[] = {get(v_53594, NM(174), SITE(69348))}; call(G.water_156, undefined, t105313, uint32_t(1)); }), TX(5708)}; invoke(t105311, NM(2753), SITE(69349), t105312, uint32_t(7)); }); });
(void)({ const Value t105314 = p_53591; ({ const Value t105315[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105316[] = {get(v_53594, NM(174), SITE(69350)), D11_53593}; call(G.fuel_157, undefined, t105316, uint32_t(2)); }), TX(5708)}; invoke(t105314, NM(2753), SITE(69351), t105315, uint32_t(7)); }); });
(void)({ const Value t105317 = p_53591; ({ const Value t105318[] = {Value((-36.0)), Value(0.0), ({ const Value t105319 = p_53591; ({ const Value t105320[] = {S44_53592, get(v_53594, NM(0), SITE(69352))}; invoke(t105319, NM(1510), SITE(69353), t105320, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t105317, NM(1520), SITE(69354), t105318, uint32_t(8)); }); });
(void)({ const Value t105321 = p_53591; ({ const Value t105322[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t105321, NM(349), SITE(69355), t105322, uint32_t(4)); }); });
(void)({ const Value t105323 = p_53591; ({ const Value t105324[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t105323, NM(48), SITE(69356), t105324, uint32_t(5)); }); });
return undefined;
}
// major 5804
Value w7509(const Call& c) { (void)c;     Value r4_53616 = c[0]; 
return Value((less(r4_53616, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 8003
Value w7734(const Call& c) { (void)c;     Value c2_54689 = c[0]; 
return Value(({ Value t108130 = get(c2_54689, NM(7), SITE(71621)); (num(t108130) - num(f7733(c2_54689))); }));
}
// function 8661
Value w7826(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_55108 = c[0]; 
return ({ const Value t109202 = self; ({ const Value t109203[] = {TX(6818), v_55108}; invoke(t109202, NM(2255), SITE(72683), t109203, uint32_t(2)); }); });
}
// function 8776
Value w7837(const Call& c) { (void)c;     const Value t109370 = listOf(c[0]); Value k_55143 = element(t109370, 0.0); Value v_55144 = element(t109370, 1.0); 
return add(k_55143, Value(Jround(num(v_55144))));
}
// function 8809
Value w7846(const Call& c) { (void)c;     Value q2_55171 = c[0]; 
return ({ const Value t109448 = global(NM(2616), SITE(72930)); ({ const Value t109449[] = {q2_55171}; invoke(t109448, NM(2617), SITE(72931), t109449, uint32_t(1)); }); });
}
// open 9947
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55552 = c[0]; Value X_55553 = c[1]; 
for (Walk t110270(get(K2_55552, NM(450), SITE(73514))); t110270.next();) { Value i_55554 = t110270.now();
if ((equal(get(i_55554, NM(83), SITE(73521)), TX(54)) ? (std::fabs((num(X_55553) - num(get(i_55554, NM(103), SITE(73515))))) < 170.0) : ((((({ Value t110271 = get(i_55554, NM(101), SITE(73516)); !equal(t110271, ({ 0.0; undefined; })); }) && !equal(get(i_55554, NM(83), SITE(73517)), TX(595))) && !equal(get(i_55554, NM(83), SITE(73518)), TX(587))) && less(X_55553, Value((num(get(i_55554, NM(103), SITE(73519))) - 14.0)), 1)) && less(X_55553, add(get(i_55554, NM(101), SITE(73520)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// n1 10859
Value w8025(const Call& c) { (void)c;     Value v_56085 = c[0]; 
double g_56086 = num(({ const Value t111191 = ({ const Value t111189 = global(NM(14), SITE(74100)); ({ Arr* t111190 = array(1); spread(t111190, v_56085); const Value t111190r = invoke(t111189, NM(1882), SITE(74101), t111190->a, uint32_t(t111190->n)); keep(t111190); t111190r; }); }); truthy(t111191) ? t111191 : Value(1.0); }));
return ({ const Value t111192 = v_56085; ({ const Value t111193[] = {Value(function(w8026, "", 1, {Value(g_56086)}, 2))}; invoke(t111192, NM(16), SITE(74102), t111193, uint32_t(1)); }); });
}
// front 11100
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56237 = c[0]; 
Value d_56238 = TX(6921);
(void)({ const Value t111328 = P15_56237; ({ const Value t111329[] = {d_56238, TX(120)}; invoke(t111328, NM(116), SITE(74145), t111329, uint32_t(2)); }); });
(void)({ const Value t111330[] = {P15_56237, d_56238, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t111330, uint32_t(4)); });
(void)({ const Value t111331[] = {P15_56237, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t111331, uint32_t(3)); });
(void)({ const Value t111332 = P15_56237; ({ const Value t111333[] = {({ const Value t111334[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t111334, uint32_t(4)); }), G.GOLD__426}; invoke(t111332, NM(116), SITE(74146), t111333, uint32_t(2)); }); });
return undefined;
}
// back 13389
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56714 = c[0]; 
(void)({ const Value t113757[] = {P15_56714, TX(7070)}; call(G.line_468, undefined, t113757, uint32_t(2)); });
(void)({ const Value t113758 = P15_56714; ({ const Value t113759[] = {({ const Value t113760[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113760, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113758, NM(116), SITE(74836), t113759, uint32_t(3)); }); });
(void)({ const Value t113761 = P15_56714; ({ const Value t113762[] = {({ const Value t113763[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113763, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113761, NM(116), SITE(74837), t113762, uint32_t(3)); }); });
(void)({ const Value t113764[] = {P15_56714, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7283, undefined, t113764, uint32_t(6)); });
(void)({ const Value t113765 = P15_56714; ({ const Value t113766[] = {TX(287), ({ const Value t113767[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113767, uint32_t(5)); })}; invoke(t113765, NM(133), SITE(74838), t113766, uint32_t(2)); }); });
(void)({ const Value t113768 = P15_56714; ({ const Value t113769[] = {({ const Value t113770[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113770, uint32_t(5)); }), TX(6947)}; invoke(t113768, NM(129), SITE(74839), t113769, uint32_t(2)); }); });
return undefined;
}
// rear 15210
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57075 = c[0]; 
if (truthy(get(get(P15_57075, NM(171), SITE(75495)), NM(172), SITE(75496)))) {
{
Value q2_57081 = ({ const Value t115707[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115707, uint32_t(4)); });
(void)({ const Value t115708 = P15_57075; ({ const Value t115709[] = {q2_57081, TX(120)}; invoke(t115708, NM(116), SITE(75497), t115709, uint32_t(2)); }); });
(void)({ const Value t115710 = P15_57075; ({ const Value t115711[] = {q2_57081, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115710, NM(127), SITE(75498), t115711, uint32_t(4)); }); });
(void)({ const Value t115712 = P15_57075; ({ const Value t115713[] = {q2_57081, Value(0.5), TX(123), Value(0.7)}; invoke(t115712, NM(117), SITE(75499), t115713, uint32_t(4)); }); });
}
}
(void)({ const Value t115714[] = {P15_57075, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115714, uint32_t(4)); });
(void)({ const Value t115715[] = {P15_57075, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115715, uint32_t(3)); });
(void)({ const Value t115716[] = {P15_57075, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115716, uint32_t(3)); });
const Value t115718 = ({ const Value t115717[] = {P15_57075}; call(G.clad_554, undefined, t115717, uint32_t(1)); }); needObject(t115718); Value sk_57076 = get(t115718, NM(2890), SITE(75500)); Value jac_57077 = get(t115718, NM(406), SITE(75501)); Value legs_57078 = get(t115718, NM(407), SITE(75502)); Value helm_57079 = get(t115718, NM(281), SITE(75503));
(void)({ const Value t115719[] = {P15_57075, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57076, Value(7.4), sk_57076}; call(G.arm_550, undefined, t115719, uint32_t(7)); });
(void)({ const Value t115720[] = {P15_57075, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_57078, Value(13.0)}; call(G.leg_549, undefined, t115720, uint32_t(6)); });
(void)({ const Value t115721[] = {P15_57075, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_57077}; call(G.trunk_551, undefined, t115721, uint32_t(6)); });
if (!truthy(get(get(P15_57075, NM(171), SITE(75504)), NM(172), SITE(75505)))) {
(void)({ const Value t115722 = P15_57075; ({ const Value t115723[] = {TX(7197), Value(10.4), jac_57077, Value(1.0)}; invoke(t115722, NM(128), SITE(75506), t115723, uint32_t(4)); }); });
}
(void)({ const Value t115724 = P15_57075; ({ const Value t115725[] = {({ const Value t115726[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115726, uint32_t(3)); }), TX(128)}; invoke(t115724, NM(116), SITE(75507), t115725, uint32_t(2)); }); });
(void)({ const Value t115727 = P15_57075; ({ const Value t115728[] = {({ const Value t115729[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115729, uint32_t(3)); }), TX(70)}; invoke(t115727, NM(116), SITE(75508), t115728, uint32_t(2)); }); });
Value b_57080 = ({ const Value t115730[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115730, uint32_t(6)); });
(void)({ const Value t115731 = P15_57075; ({ const Value t115732[] = {b_57080, TX(120)}; invoke(t115731, NM(116), SITE(75509), t115732, uint32_t(2)); }); });
(void)({ const Value t115733 = P15_57075; ({ const Value t115734[] = {b_57080, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115733, NM(127), SITE(75510), t115734, uint32_t(4)); }); });
(void)({ const Value t115735 = P15_57075; ({ const Value t115736[] = {b_57080, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115735, NM(131), SITE(75511), t115736, uint32_t(4)); }); });
(void)({ const Value t115737 = P15_57075; ({ const Value t115738[] = {b_57080, Value(0.6), TX(123), Value(0.7)}; invoke(t115737, NM(117), SITE(75512), t115738, uint32_t(4)); }); });
(void)({ const Value t115739 = P15_57075; ({ const Value t115740[] = {({ const Value t115741[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115741, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115739, NM(116), SITE(75513), t115740, uint32_t(2)); }); });
(void)({ const Value t115742 = P15_57075; ({ const Value t115743[] = {TX(7198), Value(1.8), TX(116), Value(1.0)}; invoke(t115742, NM(128), SITE(75514), t115743, uint32_t(4)); }); });
(void)({ const Value t115744 = P15_57075; ({ const Value t115745[] = {TX(60), ({ const Value t115746[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115746, uint32_t(4)); })}; invoke(t115744, NM(133), SITE(75515), t115745, uint32_t(2)); }); });
(void)({ const Value t115747 = P15_57075; ({ const Value t115748[] = {TX(143), ({ const Value t115749[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115749, uint32_t(4)); })}; invoke(t115747, NM(133), SITE(75516), t115748, uint32_t(2)); }); });
(void)({ const Value t115750 = P15_57075; ({ const Value t115751[] = {({ const Value t115752[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115752, uint32_t(4)); }), TX(119)}; invoke(t115750, NM(116), SITE(75517), t115751, uint32_t(2)); }); });
(void)({ const Value t115753 = P15_57075; ({ const Value t115754[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115753, NM(136), SITE(75518), t115754, uint32_t(4)); }); });
(void)({ const Value t115755[] = {P15_57075, Value(145.0), Value(0.0), sk_57076, helm_57079}; call(G.head_555, undefined, t115755, uint32_t(5)); });
(void)f78(P15_57075, get(get(P15_57075, NM(171), SITE(75519)), NM(1951), SITE(75520)), TX(104));
return undefined;
}
// regolith 15711
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57175 = c[0]; Value w_57176 = c[1]; Value y_57177 = c[2]; Value h4_57178 = c[3]; 
Value d_57179 = glue({TX(89), Value((-num(w_57176))), TX(1), y_57177, TX(124), Value(((-num(w_57176)) * 0.8)), TX(1), add(y_57177, Value((num(h4_57178) * 0.62))), TX(67), Value(((-num(w_57176)) * 0.42)), TX(1), add(y_57177, Value((num(h4_57178) * 0.8))), TX(67), Value(((-num(w_57176)) * 0.12)), TX(1), add(y_57177, h4_57178), TX(124), Value((num(w_57176) * 0.2)), TX(1), add(y_57177, Value((num(h4_57178) * 1.02))), TX(67), Value((num(w_57176) * 0.52)), TX(1), add(y_57177, Value((num(h4_57178) * 0.78))), TX(67), Value((num(w_57176) * 0.7)), TX(1), add(y_57177, Value((num(h4_57178) * 0.52))), TX(124), Value((num(w_57176) * 0.84)), TX(1), add(y_57177, Value((num(h4_57178) * 0.36))), TX(67), Value((num(w_57176) * 0.94)), TX(1), add(y_57177, Value((num(h4_57178) * 0.2))), TX(67), w_57176, TX(1), y_57177, TX(91)});
(void)({ const Value t116254 = P15_57175; ({ const Value t116255[] = {d_57179, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t116254, NM(116), SITE(75687), t116255, uint32_t(2)); }); });
(void)({ const Value t116256[] = {P15_57175, d_57179, Value(function(w8412, "", 0, {w_57176, y_57177, h4_57178, P15_57175}, 2))}; call(G.inside3_452, undefined, t116256, uint32_t(3)); });
(void)({ const Value t116257 = P15_57175; ({ const Value t116258[] = {d_57179, y_57177, add(y_57177, h4_57178), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t116257, NM(127), SITE(75688), t116258, uint32_t(4)); }); });
return undefined;
}
// bonnet 16401
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57330 = c[0]; 
Value d_57331 = ({ const Value t117093[] = {TX(7328)}; call(G.s_576, undefined, t117093, uint32_t(1)); });
(void)({ const Value t117094 = P15_57330; ({ const Value t117095[] = {d_57331}; invoke(t117094, NM(116), SITE(75950), t117095, uint32_t(1)); }); });
(void)({ const Value t117096 = P15_57330; ({ const Value t117097[] = {d_57331, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117096, NM(127), SITE(75951), t117097, uint32_t(4)); }); });
(void)({ const Value t117098 = P15_57330; ({ const Value t117099[] = {({ const Value t117100[] = {TX(7329)}; call(G.s_576, undefined, t117100, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117098, NM(117), SITE(75952), t117099, uint32_t(4)); }); });
(void)({ const Value t117101 = P15_57330; ({ const Value t117102[] = {({ const Value t117103[] = {TX(7330)}; call(G.s_576, undefined, t117103, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117101, NM(117), SITE(75953), t117102, uint32_t(4)); }); });
return undefined;
}
// function 16945
Value w8494(const Call& c) { (void)c;   const Value x_57435 = c.fn->held_()[0]; const Value z_57437 = c.fn->held_()[1]; const Value y_57436 = c.fn->held_()[2];  Value t_57442 = c[0]; 
Value h4_57443 = ({ const Value t118321 = t_57442; ({ const Value t118322[] = {TX(253)}; invoke(t118321, NM(202), SITE(76370), t118322, uint32_t(1)); }); }); const Value t118329 = listOf(({ const Value t118327 = ({ const Value t118325 = ({ const Value t118323 = t_57442; ({ const Value t118324[] = {TX(253), TX(2)}; invoke(t118323, NM(1662), SITE(76371), t118324, uint32_t(2)); }); }); ({ const Value t118326[] = {TX(1)}; invoke(t118325, NM(20), SITE(76372), t118326, uint32_t(1)); }); }); ({ const Value t118328[] = {global(NM(305), SITE(76373))}; invoke(t118327, NM(16), SITE(76374), t118328, uint32_t(1)); }); })); Value a2_57444 = element(t118329, 0.0); Value b_57445 = element(t118329, 1.0);
return glue({add(x_57435, Value((num(a2_57444) * num(z_57437)))), TX(1), add(y_57436, Value((num(b_57445) * num(z_57437)))), (truthy(h4_57443) ? TX(253) : TX(2))});
}
// fromEnd 20038
Value w8623(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58082 = c[0]; Value S44_58083 = c[1]; Value at19_58084 = c[2]; Value front7_58085 = c[3]; Value t121699 = c[4]; if (t121699.undef()) t121699 = ({ const Value t121700 = G.BARE_651; ({ const Value t121701[] = {key7_58082}; invoke(t121700, NM(84), SITE(77669), t121701, uint32_t(1)); }); }); Value bare6_58086 = t121699; 
return ({ const Value t121702[] = {({ Value t121703 = add((truthy(front7_58085) ? TX(250) : TX(246)), key7_58082); add(t121703, (less(at19_58084, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8624, "", 0, {S44_58083, bare6_58086, at19_58084, front7_58085}, 2)), element(get(({ const Value t121704[] = {S44_58083}; call(G.sitting_656, undefined, t121704, uint32_t(1)); }), NM(255), SITE(77670)), 1.0)}; call(G.shape3_664, undefined, t121702, uint32_t(3)); });
}
// apart 24034
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58283 = c[0]; Value b_58284 = c[1]; 
Value p_58285 = ({ const Value t122188[] = {a2_58283}; call(G.rgb4_724, undefined, t122188, uint32_t(1)); }); Value q2_58286 = ({ const Value t122189[] = {b_58284}; call(G.rgb4_724, undefined, t122189, uint32_t(1)); });
return Value(({ double t122193 = ({ Value t122190 = element(p_58285, 0.0); (num(t122190) - num(element(q2_58286, 0.0))); }); double t122194 = ({ Value t122191 = element(p_58285, 1.0); (num(t122191) - num(element(q2_58286, 1.0))); }); Jhypot({t122193, t122194, ({ Value t122192 = element(p_58285, 2.0); (num(t122192) - num(element(q2_58286, 2.0))); })}); }));
}
// function 25460
Value w8728(const Call& c) { (void)c;   const Value b_58407 = c.fn->held_()[0]; const double t_58408 = num(c.fn->held_()[1]);  Value q2_58409 = c[0]; Value i_58410 = c[1]; 
return add(q2_58409, Value(((num(element(b_58407, i_58410)) - num(q2_58409)) * t_58408)));
}
// dash 27203
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58741 = c[0]; 
(void)({ const Value t125951 = P15_58741; ({ const Value t125952[] = {({ const Value t125953[] = {TX(8851)}; call(G.run2_740, undefined, t125953, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125951, NM(128), SITE(79183), t125952, uint32_t(4)); }); });
Value m3_58742 = ({ const Value t125954[] = {TX(8852)}; call(G.shut_739, undefined, t125954, uint32_t(1)); });
(void)({ const Value t125955 = P15_58741; ({ const Value t125956[] = {m3_58742, TX(70)}; invoke(t125955, NM(129), SITE(79184), t125956, uint32_t(2)); }); });
(void)({ const Value t125957 = P15_58741; ({ const Value t125958[] = {({ const Value t125959[] = {TX(8853)}; call(G.shut_739, undefined, t125959, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125957, NM(148), SITE(79185), t125958, uint32_t(4)); }); });
(void)({ const Value t125960 = P15_58741; ({ const Value t125961[] = {({ const Value t125962[] = {TX(8854)}; call(G.shut_739, undefined, t125962, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125960, NM(129), SITE(79186), t125961, uint32_t(2)); }); });
Value w_58743 = ({ const Value t125963[] = {TX(8855)}; call(G.shut_739, undefined, t125963, uint32_t(1)); });
(void)({ const Value t125964 = P15_58741; ({ const Value t125965[] = {w_58743}; invoke(t125964, NM(129), SITE(79187), t125965, uint32_t(1)); }); });
(void)({ const Value t125966 = P15_58741; ({ const Value t125967[] = {w_58743, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(1974), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125966, NM(135), SITE(79188), t125967, uint32_t(4)); }); });
(void)({ const Value t125968 = P15_58741; ({ const Value t125969[] = {w_58743, Value(0.45), TX(123), Value(0.7)}; invoke(t125968, NM(128), SITE(79189), t125969, uint32_t(4)); }); });
Value h4_58744 = ({ const Value t125970[] = {TX(8856)}; call(G.half_737, undefined, t125970, uint32_t(1)); });
(void)({ const Value t125971 = P15_58741; ({ const Value t125972[] = {h4_58744, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125971, NM(116), SITE(79190), t125972, uint32_t(2)); }); });
(void)({ const Value t125973 = P15_58741; ({ const Value t125974[] = {h4_58744, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125973, NM(127), SITE(79191), t125974, uint32_t(4)); }); });
(void)({ const Value t125975 = P15_58741; ({ const Value t125976[] = {h4_58744, Value(0.4), TX(70), Value(0.8)}; invoke(t125975, NM(117), SITE(79192), t125976, uint32_t(4)); }); });
(void)({ const Value t125977 = P15_58741; ({ const Value t125978[] = {({ const Value t125979[] = {TX(8857)}; call(G.half_737, undefined, t125979, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125977, NM(116), SITE(79193), t125978, uint32_t(2)); }); });
for (Walk t125980(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125980.next();) { const Value t125981 = listOf(t125980.now()); Value x_58747 = element(t125981, 0.0); Value y2_58748 = element(t125981, 1.0); Value q2_58749 = element(t125981, 2.0);
(void)({ const Value t125982 = P15_58741; ({ const Value t125983[] = {({ const Value t125984[] = {x_58747, y2_58748, Value(0.8)}; call(G.ov4_741, undefined, t125984, uint32_t(3)); }), q2_58749, Value(0.75)}; invoke(t125982, NM(116), SITE(79194), t125983, uint32_t(3)); }); });
}
(void)({ const Value t125985 = P15_58741; ({ const Value t125986[] = {({ const Value t125987[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125987, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125985, NM(116), SITE(79195), t125986, uint32_t(2)); }); });
Value y_58745 = ({ const Value t125988[] = {TX(8858)}; call(G.half_737, undefined, t125988, uint32_t(1)); });
(void)({ const Value t125989 = P15_58741; ({ const Value t125990[] = {y_58745, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125989, NM(116), SITE(79196), t125990, uint32_t(2)); }); });
(void)({ const Value t125991 = P15_58741; ({ const Value t125992[] = {y_58745, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125991, NM(127), SITE(79197), t125992, uint32_t(4)); }); });
(void)({ const Value t125993 = P15_58741; ({ const Value t125994[] = {y_58745, Value(0.45), TX(70), Value(0.8)}; invoke(t125993, NM(117), SITE(79198), t125994, uint32_t(4)); }); });
(void)({ const Value t125995 = P15_58741; ({ const Value t125996[] = {({ const Value t125997[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125997, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125995, NM(129), SITE(79199), t125996, uint32_t(2)); }); });
(void)({ const Value t125998 = P15_58741; ({ const Value t125999[] = {({ const Value t126000[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t126000, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125998, NM(135), SITE(79200), t125999, uint32_t(4)); }); });
(void)({ const Value t126001 = P15_58741; ({ const Value t126002[] = {({ const Value t126003[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t126003, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t126001, NM(129), SITE(79201), t126002, uint32_t(2)); }); });
(void)({ const Value t126004 = P15_58741; ({ const Value t126005[] = {({ const Value t126006[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t126006, uint32_t(3)); }), TX(128)}; invoke(t126004, NM(116), SITE(79202), t126005, uint32_t(2)); }); });
(void)({ const Value t126007 = P15_58741; ({ const Value t126008[] = {({ const Value t126009[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t126009, uint32_t(3)); }), TX(70)}; invoke(t126007, NM(116), SITE(79203), t126008, uint32_t(2)); }); });
Value t_58746 = ({ const Value t126010[] = {TX(8859)}; call(G.half_737, undefined, t126010, uint32_t(1)); });
(void)({ const Value t126011 = P15_58741; ({ const Value t126012[] = {t_58746}; invoke(t126011, NM(116), SITE(79204), t126012, uint32_t(1)); }); });
(void)({ const Value t126013 = P15_58741; ({ const Value t126014[] = {t_58746, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t126013, NM(127), SITE(79205), t126014, uint32_t(4)); }); });
(void)({ const Value t126015 = P15_58741; ({ const Value t126016[] = {t_58746, Value(0.45), TX(123), Value(0.7)}; invoke(t126015, NM(117), SITE(79206), t126016, uint32_t(4)); }); });
return undefined;
}
// side22 27446
Value w8817(const Call& c) { (void)c;     Value P15_58841 = c[0]; Value d_58842 = c[1]; Value x02_58843 = c[2]; Value x12_58844 = c[3]; Value stops2_58845 = c[4]; 
(void)({ const Value t126340 = P15_58841; ({ const Value t126341[] = {d_58842, x02_58843, x12_58844, stops2_58845}; invoke(t126340, NM(131), SITE(79344), t126341, uint32_t(4)); }); });
(void)({ const Value t126342 = get(P15_58841, NM(186), SITE(79345)); invoke(t126342, NM(35), SITE(79346), nullptr, uint32_t(0)); });
(void)({ const Value t126343 = get(P15_58841, NM(186), SITE(79347)); ({ const Value t126344[] = {Value((-1.0)), Value(1.0)}; invoke(t126343, NM(188), SITE(79348), t126344, uint32_t(2)); }); });
(void)({ const Value t126345 = P15_58841; ({ const Value t126346[] = {d_58842, x02_58843, x12_58844, stops2_58845}; invoke(t126345, NM(131), SITE(79349), t126346, uint32_t(4)); }); });
(void)({ const Value t126347 = get(P15_58841, NM(186), SITE(79350)); invoke(t126347, NM(40), SITE(79351), nullptr, uint32_t(0)); });
return undefined;
}
// front 29162
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59214 = c[0]; 
Value D11_59215 = ({ const Value t128451[] = {G.F35_824}; call(G.sym_803, undefined, t128451, uint32_t(1)); });
(void)({ const Value t128452 = P15_59214; ({ const Value t128453[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128452, NM(150), SITE(80160), t128453, uint32_t(3)); }); });
(void)({ const Value t128454 = P15_59214; ({ const Value t128455[] = {D11_59215}; invoke(t128454, NM(116), SITE(80161), t128455, uint32_t(1)); }); });
(void)({ const Value t128456[] = {P15_59214, D11_59215, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128456, uint32_t(5)); });
(void)({ const Value t128457[] = {P15_59214, D11_59215, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128457, uint32_t(7)); });
Value W9_59216 = TX(9314);
(void)({ const Value t128458[] = {P15_59214, W9_59216, TX(9315), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128458, uint32_t(5)); });
(void)({ const Value t128459 = P15_59214; ({ const Value t128460[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128459, NM(117), SITE(80162), t128460, uint32_t(4)); }); });
(void)({ const Value t128461 = P15_59214; ({ const Value t128462[] = {TX(9317), Value(0.9), TX(70), Value(1.0)}; invoke(t128461, NM(117), SITE(80163), t128462, uint32_t(4)); }); });
Value N8_59217 = TX(9318);
(void)({ const Value t128463 = P15_59214; ({ const Value t128464[] = {N8_59217, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128463, NM(127), SITE(80164), t128464, uint32_t(4)); }); });
(void)({ const Value t128465 = P15_59214; ({ const Value t128466[] = {TX(9319), Value(0.5), TX(123), Value(0.8)}; invoke(t128465, NM(128), SITE(80165), t128466, uint32_t(4)); }); });
(void)({ const Value t128467 = P15_59214; ({ const Value t128468[] = {TX(9320), Value(1.5), TX(281), Value(0.28)}; invoke(t128467, NM(128), SITE(80166), t128468, uint32_t(4)); }); });
(void)({ const Value t128469 = P15_59214; ({ const Value t128470[] = {({ const Value t128471[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128471, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128469, NM(129), SITE(80167), t128470, uint32_t(3)); }); });
Value G23_59218 = TX(9321);
(void)({ const Value t128472 = P15_59214; ({ const Value t128473[] = {G23_59218, TX(152)}; invoke(t128472, NM(116), SITE(80168), t128473, uint32_t(2)); }); });
(void)({ const Value t128474 = P15_59214; ({ const Value t128475[] = {G23_59218, Value(0.4), TX(123), Value(0.8)}; invoke(t128474, NM(117), SITE(80169), t128475, uint32_t(4)); }); });
(void)({ const Value t128476 = P15_59214; ({ const Value t128477[] = {TX(9322), TX(70)}; invoke(t128476, NM(116), SITE(80170), t128477, uint32_t(2)); }); });
for (Walk t128478(listed({Value(67.2), Value(70.8)})); t128478.next();) { Value y_59222 = t128478.now();
(void)({ const Value t128479 = P15_59214; ({ const Value t128480[] = {glue({TX(9323), y_59222, TX(9324), add(y_59222, Value(0.5)), TX(9325), add(y_59222, Value(0.5)), TX(9326), y_59222}), Value(1.1), TX(129), Value(0.8)}; invoke(t128479, NM(117), SITE(80171), t128480, uint32_t(4)); }); });
}
Value L5_59219 = TX(9327);
(void)({ const Value t128481 = P15_59214; ({ const Value t128482[] = {L5_59219, TX(70)}; invoke(t128481, NM(129), SITE(80172), t128482, uint32_t(2)); }); });
(void)({ const Value t128483 = P15_59214; ({ const Value t128484[] = {TX(9328), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128483, NM(129), SITE(80173), t128484, uint32_t(2)); }); });
(void)({ const Value t128485 = P15_59214; ({ const Value t128486[] = {({ const Value t128487[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128487, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128485, NM(129), SITE(80174), t128486, uint32_t(2)); }); });
(void)({ const Value t128488 = P15_59214; ({ const Value t128489[] = {TX(117), ({ const Value t128490[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128490, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128488, NM(133), SITE(80175), t128489, uint32_t(3)); }); });
(void)({ const Value t128491 = P15_59214; ({ const Value t128492[] = {TX(9329), Value(0.35), TX(129), Value(0.7)}; invoke(t128491, NM(128), SITE(80176), t128492, uint32_t(4)); }); });
(void)({ const Value t128493 = P15_59214; ({ const Value t128494[] = {TX(143), TX(9330), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128493, NM(133), SITE(80177), t128494, uint32_t(3)); }); });
{ double x_59223 = 66.0;
for (; (x_59223 < 79.0); (void)(x_59223 = (x_59223 + 1.7))) {
(void)({ const Value t128496 = P15_59214; ({ const Value t128497[] = {glue({TX(89), Value(x_59223), TX(9331), Value(x_59223), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59223 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128496, NM(128), SITE(80178), t128497, uint32_t(4)); }); });
} }
(void)({ const Value t128498 = P15_59214; ({ const Value t128499[] = {L5_59219, Value(0.45), TX(123), Value(0.8)}; invoke(t128498, NM(128), SITE(80179), t128499, uint32_t(4)); }); });
(void)({ const Value t128500 = P15_59214; ({ const Value t128501[] = {TX(9332), Value(0.4), TX(123), Value(0.6)}; invoke(t128500, NM(128), SITE(80180), t128501, uint32_t(4)); }); });
(void)({ const Value t128502 = P15_59214; ({ const Value t128503[] = {TX(9333), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128502, NM(127), SITE(80181), t128503, uint32_t(4)); }); });
Value K2_59220 = TX(9334);
(void)({ const Value t128504 = P15_59214; ({ const Value t128505[] = {K2_59220, TX(119)}; invoke(t128504, NM(129), SITE(80182), t128505, uint32_t(2)); }); });
(void)({ const Value t128506 = P15_59214; ({ const Value t128507[] = {K2_59220, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128506, NM(135), SITE(80183), t128507, uint32_t(4)); }); });
(void)({ const Value t128508 = P15_59214; ({ const Value t128509[] = {K2_59220, Value(0.4), TX(123), Value(0.7)}; invoke(t128508, NM(128), SITE(80184), t128509, uint32_t(4)); }); });
Value M7_59221 = TX(9335);
(void)({ const Value t128510 = P15_59214; ({ const Value t128511[] = {M7_59221, TX(70)}; invoke(t128510, NM(116), SITE(80185), t128511, uint32_t(2)); }); });
for (Walk t128512(listed({Value(31.6), Value(35.0)})); t128512.next();) { Value y_59224 = t128512.now();
(void)({ const Value t128513 = P15_59214; ({ const Value t128514[] = {glue({TX(9336), y_59224, TX(9337), y_59224}), Value(0.7), TX(129), Value(0.5)}; invoke(t128513, NM(117), SITE(80186), t128514, uint32_t(4)); }); });
}
(void)({ const Value t128515 = P15_59214; ({ const Value t128516[] = {M7_59221, Value(0.45), TX(123), Value(0.7)}; invoke(t128515, NM(117), SITE(80187), t128516, uint32_t(4)); }); });
(void)({ const Value t128517 = P15_59214; ({ const Value t128518[] = {({ const Value t128519[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128519, uint32_t(5)); }), TX(70)}; invoke(t128517, NM(116), SITE(80188), t128518, uint32_t(2)); }); });
(void)({ const Value t128520 = P15_59214; ({ const Value t128521[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128520, NM(136), SITE(80189), t128521, uint32_t(4)); }); });
return undefined;
}
// rear 29409
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59264 = c[0]; 
Value D11_59265 = ({ const Value t128861[] = {G.B11_827}; call(G.sym_803, undefined, t128861, uint32_t(1)); });
(void)({ const Value t128862 = P15_59264; ({ const Value t128863[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128862, NM(150), SITE(80320), t128863, uint32_t(3)); }); });
(void)({ const Value t128864[] = {P15_59264, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128864, uint32_t(4)); });
(void)({ const Value t128865 = P15_59264; ({ const Value t128866[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128865, NM(153), SITE(80321), t128866, uint32_t(3)); }); });
(void)({ const Value t128867 = P15_59264; ({ const Value t128868[] = {D11_59265}; invoke(t128867, NM(116), SITE(80322), t128868, uint32_t(1)); }); });
(void)({ const Value t128869[] = {P15_59264, D11_59265, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128869, uint32_t(5)); });
(void)({ const Value t128870[] = {P15_59264, D11_59265, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128870, uint32_t(7)); });
(void)({ const Value t128871[] = {P15_59264, D11_59265, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128871, uint32_t(7)); });
Value W9_59266 = TX(9408);
(void)({ const Value t128872[] = {P15_59264, W9_59266, TX(9409), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128872, uint32_t(6)); });
(void)({ const Value t128873 = P15_59264; ({ const Value t128874[] = {W9_59266, Value(0.5), TX(123), Value(0.7)}; invoke(t128873, NM(117), SITE(80323), t128874, uint32_t(4)); }); });
(void)({ const Value t128875 = P15_59264; ({ const Value t128876[] = {({ const Value t128877[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128877, uint32_t(4)); }), TX(70)}; invoke(t128875, NM(116), SITE(80324), t128876, uint32_t(2)); }); });
(void)({ const Value t128878 = P15_59264; ({ const Value t128879[] = {TX(9410), Value(1.2), TX(70), Value(1.0)}; invoke(t128878, NM(117), SITE(80325), t128879, uint32_t(4)); }); });
(void)({ const Value t128880 = P15_59264; ({ const Value t128881[] = {TX(9411), Value(0.8), TX(70), Value(1.0)}; invoke(t128880, NM(117), SITE(80326), t128881, uint32_t(4)); }); });
(void)({ const Value t128882 = P15_59264; ({ const Value t128883[] = {TX(9412), Value(0.5), TX(281), Value(0.5)}; invoke(t128882, NM(128), SITE(80327), t128883, uint32_t(4)); }); });
(void)({ const Value t128884 = P15_59264; ({ const Value t128885[] = {TX(9413), Value(0.5), TX(123), Value(0.8)}; invoke(t128884, NM(128), SITE(80328), t128885, uint32_t(4)); }); });
(void)({ const Value t128886 = P15_59264; ({ const Value t128887[] = {TX(9414), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128886, NM(135), SITE(80329), t128887, uint32_t(4)); }); });
(void)({ const Value t128888 = P15_59264; ({ const Value t128889[] = {({ const Value t128890[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128890, uint32_t(5)); }), TX(70)}; invoke(t128888, NM(116), SITE(80330), t128889, uint32_t(2)); }); });
(void)({ const Value t128891 = P15_59264; ({ const Value t128892[] = {TX(287), ({ const Value t128893[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128893, uint32_t(5)); })}; invoke(t128891, NM(133), SITE(80331), t128892, uint32_t(2)); }); });
(void)({ const Value t128894 = P15_59264; ({ const Value t128895[] = {({ const Value t128896[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128896, uint32_t(3)); }), TX(70)}; invoke(t128894, NM(116), SITE(80332), t128895, uint32_t(2)); }); });
(void)({ const Value t128897 = P15_59264; ({ const Value t128898[] = {({ const Value t128899[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128899, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128897, NM(116), SITE(80333), t128898, uint32_t(3)); }); });
Value T6_59267 = ({ const Value t128900[] = {TX(9415)}; call(G.sym_803, undefined, t128900, uint32_t(1)); });
(void)({ const Value t128901 = P15_59264; ({ const Value t128902[] = {T6_59267, TX(70)}; invoke(t128901, NM(116), SITE(80334), t128902, uint32_t(2)); }); });
(void)({ const Value t128903 = P15_59264; ({ const Value t128904[] = {T6_59267, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128903, NM(127), SITE(80335), t128904, uint32_t(4)); }); });
(void)({ const Value t128905 = P15_59264; ({ const Value t128906[] = {T6_59267, Value(0.5), TX(123), Value(0.8)}; invoke(t128905, NM(117), SITE(80336), t128906, uint32_t(4)); }); });
(void)({ const Value t128907 = P15_59264; ({ const Value t128908[] = {({ const Value t128909[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128909, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128907, NM(116), SITE(80337), t128908, uint32_t(2)); }); });
(void)({ const Value t128910 = P15_59264; ({ const Value t128911[] = {({ const Value t128912[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128912, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128910, NM(117), SITE(80338), t128911, uint32_t(4)); }); });
(void)({ const Value t128913 = P15_59264; ({ const Value t128914[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128913, NM(136), SITE(80339), t128914, uint32_t(4)); }); });
(void)({ const Value t128915 = P15_59264; ({ const Value t128916[] = {TX(60), TX(9416), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128915, NM(133), SITE(80340), t128916, uint32_t(3)); }); });
(void)({ const Value t128917 = P15_59264; ({ const Value t128918[] = {TX(143), TX(9417), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128917, NM(133), SITE(80341), t128918, uint32_t(3)); }); });
(void)({ const Value t128919 = P15_59264; ({ const Value t128920[] = {TX(144), TX(9418), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128919, NM(133), SITE(80342), t128920, uint32_t(3)); }); });
(void)({ const Value t128921 = P15_59264; ({ const Value t128922[] = {TX(9419), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128921, NM(135), SITE(80343), t128922, uint32_t(4)); }); });
{ double x_59269 = 37.6;
for (; (x_59269 < 60.0); (void)(x_59269 = (x_59269 + 2.4))) {
(void)({ const Value t128924 = P15_59264; ({ const Value t128925[] = {glue({TX(89), Value(x_59269), TX(9420)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128924, NM(128), SITE(80344), t128925, uint32_t(4)); }); });
} }
(void)({ const Value t128926 = P15_59264; ({ const Value t128927[] = {TX(9421), Value(0.45), TX(123), Value(0.55)}; invoke(t128926, NM(117), SITE(80345), t128927, uint32_t(4)); }); });
Value S44_59268 = TX(9422);
(void)({ const Value t128928 = P15_59264; ({ const Value t128929[] = {S44_59268, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128928, NM(127), SITE(80346), t128929, uint32_t(4)); }); });
(void)({ const Value t128930 = P15_59264; ({ const Value t128931[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128930, NM(117), SITE(80347), t128931, uint32_t(4)); }); });
(void)({ const Value t128932 = P15_59264; ({ const Value t128933[] = {TX(9424), Value(0.5), TX(123), Value(0.5)}; invoke(t128932, NM(117), SITE(80348), t128933, uint32_t(4)); }); });
(void)({ const Value t128934 = P15_59264; ({ const Value t128935[] = {S44_59268, Value(0.4), TX(123), Value(0.6)}; invoke(t128934, NM(117), SITE(80349), t128935, uint32_t(4)); }); });
return undefined;
}
// function 29565
Value w8914(const Call& c) { (void)c;     const Value t129227 = listOf(c[0]); Value q2_59305 = element(t129227, 0.0); Value a2_59306 = element(t129227, 1.0); 
return listed({q2_59305, (less(a2_59306, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59306)))});
}
// bonnet 31081
Value w8986(const Call& c) { (void)c;     Value P15_59714 = c[0]; 
Value d_59715 = TX(9986);
(void)({ const Value t131775 = P15_59714; ({ const Value t131776[] = {d_59715, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131775, NM(127), SITE(81462), t131776, uint32_t(4)); }); });
(void)({ const Value t131777 = P15_59714; ({ const Value t131778[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131777, NM(117), SITE(81463), t131778, uint32_t(4)); }); });
(void)({ const Value t131779 = P15_59714; ({ const Value t131780[] = {TX(9988), Value(0.6), TX(113), Value(0.5)}; invoke(t131779, NM(117), SITE(81464), t131780, uint32_t(4)); }); });
return undefined;
}
// cell 31510
Value w9002(const Call& c) { (void)c;     Value t_59816 = c[0]; 
return Value(!truthy(get(t_59816, NM(2543), SITE(81748))));
}
// draw 35030
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60735 = c[0]; 
Value c2_60736 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138875(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138875.next();) { Value q2_60737 = t138875.now();
{
(void)({ const Value t138876[] = {P15_60735, q2_60737, Value(5.0), Value(4.0), c2_60736}; call(G.spoke2_749, undefined, t138876, uint32_t(5)); });
const Value t138877 = listOf(q2_60737); const Value t138878 = listOf(element(t138877, 0.0)); Value a2_60738 = element(t138878, 0.0); Value b_60739 = element(t138878, 1.0); const Value t138879 = listOf(element(t138877, 1.0)); Value d_60740 = element(t138879, 0.0); Value e_60741 = element(t138879, 1.0);
(void)({ const Value t138880 = P15_60735; ({ const Value t138881[] = {glue({TX(89), Value((num(a2_60738) * 1.8)), TX(1), Value(({ double t138882 = (num(b_60739) * 1.8); (t138882 + (truthy(a2_60738) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60740) * 0.86)), TX(1), Value(({ double t138883 = (num(e_60741) * 0.86); (t138883 + (truthy(a2_60738) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138880, NM(117), SITE(84097), t138881, uint32_t(4)); }); });
}
}
(void)({ const Value t138884[] = {P15_60735, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138884, uint32_t(4)); });
(void)({ const Value t138885 = P15_60735; ({ const Value t138886[] = {({ const Value t138887[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138887, uint32_t(3)); }), c2_60736}; invoke(t138885, NM(116), SITE(84098), t138886, uint32_t(2)); }); });
(void)({ const Value t138888 = P15_60735; ({ const Value t138889[] = {({ const Value t138890[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138890, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138888, NM(127), SITE(84099), t138889, uint32_t(4)); }); });
(void)({ const Value t138891 = P15_60735; ({ const Value t138892[] = {({ const Value t138893[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138893, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138891, NM(117), SITE(84100), t138892, uint32_t(4)); }); });
{ double i_60742 = 0.0;
for (; (i_60742 < 6.0); (i_60742 = (i_60742 + 1.0))) {
{
double t_60743 = ((i_60742 * M_PI) / 3.0);
(void)({ const Value t138895 = P15_60735; ({ const Value t138896[] = {({ const Value t138897[] = {Value((std::cos(t_60743) * 3.8)), Value((std::sin(t_60743) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138897, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138895, NM(116), SITE(84101), t138896, uint32_t(2)); }); });
}
} }
(void)({ const Value t138898 = P15_60735; ({ const Value t138899[] = {({ const Value t138900[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138900, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138898, NM(116), SITE(84102), t138899, uint32_t(2)); }); });
(void)({ const Value t138901 = P15_60735; ({ const Value t138902[] = {({ const Value t138903[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138903, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138901, NM(116), SITE(84103), t138902, uint32_t(2)); }); });
return undefined;
}
// draw 35162
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60881 = c[0]; Value L5_60882 = c[1]; Value X_60883 = c[2]; 
const Value t139156 = listOf(({ const Value t139155[] = {P15_60881, L5_60882, X_60883, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139155, uint32_t(4)); })); Value x_60884 = element(t139156, 0.0); Value y_60885 = element(t139156, 1.0);
(void)({ const Value t139157[] = {P15_60881, ({ const Value t139158[] = {Value((num(x_60884) * 0.74)), Value(0.0), Value((num(x_60884) * 0.3)), y_60885}; call(G.between_937, undefined, t139158, uint32_t(4)); }), Value(0.0), y_60885, Value(0.1)}; call(G.raise_929, undefined, t139157, uint32_t(5)); });
(void)({ const Value t139159[] = {P15_60881, ({ const Value t139160[] = {Value((num(x_60884) * 0.74)), Value(0.0), Value((num(x_60884) * 0.3)), y_60885}; call(G.two3_935, undefined, t139160, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139159, uint32_t(4)); });
(void)({ const Value t139161[] = {P15_60881, ({ const Value t139162[] = {Value((num(x_60884) * 1.34)), Value(0.0), Value((num(x_60884) * 1.22)), Value((num(y_60885) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t139162, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t139161, uint32_t(4)); });
(void)({ const Value t139163[] = {P15_60881, Value((num(x_60884) * 1.62)), Value((num(x_60884) * 1.6)), Value(0.0), add(L5_60882, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139163, uint32_t(8)); });
(void)({ const Value t139164 = P15_60881; ({ const Value t139165[] = {glue({TX(89), ({ const Value t139166[] = {Value((num(x_60884) * 0.3))}; call(G.N3_922, undefined, t139166, uint32_t(1)); }), TX(1), ({ const Value t139167[] = {add(y_60885, Value(11.0))}; call(G.N3_922, undefined, t139167, uint32_t(1)); }), TX(69), ({ const Value t139168[] = {Value((num(x_60884) * 0.92))}; call(G.N3_922, undefined, t139168, uint32_t(1)); }), TX(1), ({ const Value t139169[] = {add(y_60885, Value(5.0))}; call(G.N3_922, undefined, t139169, uint32_t(1)); }), TX(69), ({ const Value t139170[] = {Value((num(x_60884) * 0.86))}; call(G.N3_922, undefined, t139170, uint32_t(1)); }), TX(1), ({ const Value t139171[] = {add(y_60885, Value(9.0))}; call(G.N3_922, undefined, t139171, uint32_t(1)); }), TX(69), ({ const Value t139172[] = {Value((num(x_60884) * 0.34))}; call(G.N3_922, undefined, t139172, uint32_t(1)); }), TX(1), ({ const Value t139173[] = {add(y_60885, Value(15.0))}; call(G.N3_922, undefined, t139173, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t139164, NM(129), SITE(84191), t139165, uint32_t(3)); }); });
return undefined;
}
// door 36150
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61517 = c[0]; 
Value I2_61518 = TX(11388);
(void)({ const Value t140729 = D11_61517; ({ const Value t140730[] = {I2_61518, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140729, NM(116), SITE(84720), t140730, uint32_t(2)); }); });
(void)({ const Value t140731 = D11_61517; ({ const Value t140732[] = {I2_61518, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140731, NM(127), SITE(84721), t140732, uint32_t(2)); }); });
(void)({ const Value t140733 = D11_61517; ({ const Value t140734[] = {I2_61518, Value(0.4), TX(70), Value(0.8)}; invoke(t140733, NM(48), SITE(84722), t140734, uint32_t(4)); }); });
(void)({ const Value t140735 = D11_61517; ({ const Value t140736[] = {({ const Value t140737 = D11_61517; ({ const Value t140738[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140737, NM(488), SITE(84723), t140738, uint32_t(5)); }); }), TX(70)}; invoke(t140735, NM(116), SITE(84724), t140736, uint32_t(2)); }); });
(void)({ const Value t140739 = D11_61517; ({ const Value t140740[] = {({ const Value t140741 = D11_61517; ({ const Value t140742[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140741, NM(488), SITE(84725), t140742, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140739, NM(48), SITE(84726), t140740, uint32_t(4)); }); });
(void)({ const Value t140743 = D11_61517; ({ const Value t140744[] = {({ const Value t140745 = D11_61517; ({ const Value t140746[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140745, NM(488), SITE(84727), t140746, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140743, NM(116), SITE(84728), t140744, uint32_t(4)); }); });
(void)({ const Value t140747 = D11_61517; ({ const Value t140748[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140747, NM(116), SITE(84729), t140748, uint32_t(4)); }); });
(void)({ const Value t140749 = D11_61517; ({ const Value t140750[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140749, NM(117), SITE(84730), t140750, uint32_t(5)); }); });
for (Walk t140751(listed({Value(14.0), Value(18.0), Value(22.0)})); t140751.next();) { Value b_61519 = t140751.now();
(void)({ const Value t140752 = D11_61517; ({ const Value t140753[] = {({ const Value t140754 = D11_61517; ({ const Value t140755[] = {b_61519, Value(17.3), add(b_61519, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140754, NM(488), SITE(84731), t140755, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140752, NM(116), SITE(84732), t140753, uint32_t(4)); }); });
}
(void)({ const Value t140756 = D11_61517; ({ const Value t140757[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140756, NM(117), SITE(84733), t140757, uint32_t(4)); }); });
(void)({ const Value t140758[] = {D11_61517, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140758, uint32_t(4)); });
return undefined;
}
// function 36358
Value w9299(const Call& c) { (void)c;   const Value r4_61548 = c.fn->held_()[0];  Value q2_61549 = c[0]; Value i_61550 = c[1]; 
return listed({({ Value t140976 = element(r4_61548, 0.0); add(t140976, Value((4.0 * std::cos((num(i_61550) * 0.628))))); }), ({ Value t140977 = element(r4_61548, 1.0); add(t140977, Value((4.0 * std::sin((num(i_61550) * 0.628))))); })});
}
// at3 37474
Value w9361(const Call& c) { (void)c;     Value H7_61758 = c[0]; Value u_61759 = c[1]; Value w_61760 = c[2]; 
double d_61761 = (({ double t142211 = (num(element(H7_61758, 6.0)) * num(u_61759)); (t142211 + (num(element(H7_61758, 7.0)) * num(w_61760))); }) + 1.0);
return listed({Value((num(({ double t142213 = ({ double t142212 = (num(element(H7_61758, 0.0)) * num(u_61759)); (t142212 + (num(element(H7_61758, 1.0)) * num(w_61760))); }); add(Value(t142213), element(H7_61758, 2.0)); })) / d_61761)), Value((num(({ double t142215 = ({ double t142214 = (num(element(H7_61758, 3.0)) * num(u_61759)); (t142214 + (num(element(H7_61758, 4.0)) * num(w_61760))); }); add(Value(t142215), element(H7_61758, 5.0)); })) / d_61761))});
}
// put7 37535
Value w9373(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G23_61816 = c.fn->held_()[0]; const Value L5_61817 = c.fn->held_()[1];  Value u_61819 = c[0]; Value d_61820 = c[1]; Value q2_61821 = c[2]; 
double a0_61822 = ({ Value t142314 = ({ const Value t142313 = get(q2_61821, NM(2745), SITE(85498)); !t142313.none() ? t142313 : Value(2.0); }); (num(t142314) * G.RAD2_974); });
double r12_61823 = (num(d_61820) * 1.27);
double w_61824 = (less(get(q2_61821, NM(2745), SITE(85501)), Value(45.0), 1) ? (-2.0) : ({ Value t142317 = ({ const Value t142315 = self; ({ const Value t142316[] = {u_61819, add(u_61819, Value((r12_61823 * 0.95))), get(q2_61821, NM(433), SITE(85499))}; invoke(t142315, NM(698), SITE(85500), t142316, uint32_t(3)); }); }); (num(t142317) - (0.035 * num(d_61820))); }));
(void)(r12_61823 = ({ double t142319 = r12_61823; Jmin(t142319, ({ double t142318 = ((num(G23_61816) - w_61824) - 1.5); (t142318 / (truthy(get(q2_61821, NM(1543), SITE(85502))) ? 1.06 : 1.0)); })); }));
Value arm3_61825 = made(SHAPE(1507), {u_61819, Value(w_61824), Value(({ double t142320 = r12_61823; (t142320 - Jmin(num(d_61820), (r12_61823 - 5.0))); })), Value(r12_61823), Value(a0_61822), Value(0.0), ({ const Value t142321 = get(q2_61821, NM(1543), SITE(85503)); truthy(t142321) ? t142321 : Value(0.0); }), ({ const Value t142322 = get(q2_61821, NM(2911), SITE(85504)); truthy(t142322) ? t142322 : Value(0.0); }), ({ const Value t142323 = get(q2_61821, NM(1848), SITE(85505)); truthy(t142323) ? t142323 : Value(0.0); }), Value(((num(u_61819) * 0.7) + 50.0))});
Value fits3_61826 = Value(function(w9374, "fits3", 1, {arm3_61825, u_61819, Value(w_61824), self}, 2));
while ((less(get(arm3_61825, NM(1684), SITE(85506)), Value(20.0), 1) && !truthy(({ const Value t142330 = ({ const Value t142328 = ({ const Value t142326 = ({ const Value t142324[] = {Value(a0_61822)}; call(fits3_61826, undefined, t142324, uint32_t(1)); }); !truthy(t142326) ? t142326 : ({ const Value t142325[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61826, undefined, t142325, uint32_t(1)); }); }); !truthy(t142328) ? t142328 : ({ const Value t142327[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61826, undefined, t142327, uint32_t(1)); }); }); !truthy(t142330) ? t142330 : ({ const Value t142329[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61826, undefined, t142329, uint32_t(1)); }); })))) {
{
(void)({ const Value t142331 = arm3_61825; const Value t142333 = get(t142331, NM(1684), SITE(85507)); const double t142334 = (num(t142333) - 1.0); set(t142331, NM(1684), Value(t142334), SITE(85508)); t142334; });
(void)({ const double t142335 = Jmax(5.0, (num(get(arm3_61825, NM(1683), SITE(85509))) - 1.0)); set(arm3_61825, NM(1683), Value(t142335), SITE(85510)); t142335; });
}
}
double most2_61827 = ({ Value t142337 = ({ const Value t142336 = get(q2_61821, NM(2746), SITE(85511)); !t142336.none() ? t142336 : Value(112.0); }); (num(t142337) * G.RAD2_974); });
double a2_61828 = Jmin(most2_61827, (80.0 * G.RAD2_974));
while (truthy(({ const bool t142340 = (a2_61828 < most2_61827); !t142340 ? Value(t142340) : ({ const Value t142338[] = {Value(({ double t142339 = a2_61828; (t142339 + G.RAD2_974); }))}; call(fits3_61826, undefined, t142338, uint32_t(1)); }); }))) {
(void)(a2_61828 = ({ double t142341 = a2_61828; (t142341 + G.RAD2_974); }));
}
(void)({ const double t142342 = a2_61828; set(arm3_61825, NM(2746), Value(t142342), SITE(85512)); t142342; });
(void)({ const Value t142343 = L5_61817; ({ const Value t142344[] = {arm3_61825}; invoke(t142343, NM(2), SITE(85513), t142344, uint32_t(1)); }); });
return undefined;
}
// colourOf 37721
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61887 = c[0]; 
if (!equal(Value(kindOf(f3_61887)), TX(495))) {
return ({ const Value t142433[] = {f3_61887}; call(G.parse_1009, undefined, t142433, uint32_t(1)); });
}
Value q2_61888 = ({ const Value t142434 = G.KNOWN2_1007; ({ const Value t142435[] = {f3_61887}; invoke(t142434, NM(75), SITE(85621), t142435, uint32_t(1)); }); });
if (!truthy(q2_61888)) {
{
if (less(get(G.KNOWN2_1007, NM(111), SITE(85622)), Value(4000.0), 1)) {
(void)({ const Value t142436 = G.KNOWN2_1007; invoke(t142436, NM(478), SITE(85623), nullptr, uint32_t(0)); });
}
(void)({ const Value t142437 = G.KNOWN2_1007; ({ const Value t142438[] = {f3_61887, (q2_61888 = ({ const Value t142439[] = {f3_61887}; call(G.parse_1009, undefined, t142439, uint32_t(1)); }))}; invoke(t142437, NM(76), SITE(85624), t142438, uint32_t(2)); }); });
}
}
return q2_61888;
}
// make 38915
Value w9450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62099 = c[0]; Value kind3_62100 = c[1]; Value name_62101 = c[2]; Value i_62102 = c[3]; Value t142742 = c[4]; if (t142742.undef()) t142742 = Value(0.0); Value t_62103 = t142742; 
Value w_62104 = get(self, NM(4), SITE(85845)); Value sd_62105 = get(w_62104, NM(516), SITE(85846)); Value k_62107 = element(G.KIND4_1081, kind3_62100); Value RG_62108 = get(get(w_62104, NM(104), SITE(85847)), NM(649), SITE(85848)); Value half6_62109 = ({ const Value t142743[] = {f9451(2.0, sd_62105, i_62102, t_62103), get(k_62107, NM(295), SITE(85849))}; call(G.pick_1084, undefined, t142743, uint32_t(2)); }); Value near14_62110 = ({ const Value t142744[] = {f9451(3.0, sd_62105, i_62102, t_62103), get(k_62107, NM(450), SITE(85850))}; call(G.pick_1084, undefined, t142744, uint32_t(2)); }); Value b_62111 = made(SHAPE(1512), {s2_62099, kind3_62100, k_62107, half6_62109, near14_62110, (truthy(get(k_62107, NM(563), SITE(85853))) ? add(near14_62110, ({ const Value t142745[] = {f9451(4.0, sd_62105, i_62102, t_62103), get(k_62107, NM(62), SITE(85851))}; call(G.pick_1084, undefined, t142745, uint32_t(2)); })) : Value((num(near14_62110) * num(({ const Value t142746[] = {f9451(4.0, sd_62105, i_62102, t_62103), get(k_62107, NM(57), SITE(85852))}; call(G.pick_1084, undefined, t142746, uint32_t(2)); }))))), add(Value((num(i_62102) * 7.0)), t_62103), name_62101});
for (Walk t142747(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t142747.next();) { Value u_62113 = t142747.now();
{
Value R6_62114 = ({ const Value t142748 = w_62104; ({ const Value t142749[] = {add(s2_62099, Value((num(u_62113) * num(half6_62109))))}; invoke(t142748, NM(658), SITE(85854), t142749, uint32_t(1)); }); });
for (Walk t142750(listed({element(R6_62114, 0.0), element(R6_62114, 1.0)})); t142750.next();) { Value q2_62115 = t142750.now();
if (truthy(({ const bool t142754 = !equal(q2_62115, name_62101); !t142754 ? Value(t142754) : ({ const Value t142753 = ({ const Value t142752 = ({ const Value t142751 = get(element(RG_62108, q2_62115), NM(699), SITE(85855)); truthy(t142751) ? t142751 : get(element(RG_62108, q2_62115), NM(676), SITE(85856)); }); truthy(t142752) ? t142752 : get(element(RG_62108, q2_62115), NM(462), SITE(85857)); }); truthy(t142753) ? t142753 : get(element(RG_62108, q2_62115), NM(64), SITE(85858)); }); }))) {
return null;
}
}
}
}
for (Walk t142755(({ const Value t142756 = w_62104; ({ const Value t142757[] = {Value(((num(s2_62099) - (num(half6_62109) * 1.2)) - 300.0)), add(add(s2_62099, Value((num(half6_62109) * 1.2))), Value(300.0))}; invoke(t142756, NM(100), SITE(85859), t142757, uint32_t(2)); }); })); t142755.next();) { Value o_62116 = t142755.now();
{
Value a2_62117 = get(o_62116, NM(103), SITE(85860)); Value e_62118 = ({ const Value t142758 = get(o_62116, NM(101), SITE(85861)); !t142758.none() ? t142758 : get(o_62116, NM(103), SITE(85862)); });
if (equal(get(o_62116, NM(83), SITE(85863)), TX(587))) {
{
if (((equal(get(o_62116, NM(603), SITE(85864)), TX(599)) && !equal(kind3_62100, TX(2347))) || ((({ Value t142759 = get(o_62116, NM(522), SITE(85865)); less(t142759, Value((num(near14_62110) * 0.62)), 1); }) && ({ Value t142760 = get(o_62116, NM(522), SITE(85866)); less(t142760, Value((num(get(b_62111, NM(57), SITE(85867))) * 1.12)), 0); })) && ({ double t142761 = std::fabs((num(a2_62117) - num(s2_62099))); less(Value(t142761), add(half6_62109, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62116, NM(83), SITE(85868)), TX(592)) || equal(get(o_62116, NM(83), SITE(85869)), TX(61))) || equal(get(o_62116, NM(83), SITE(85870)), TX(54))) || equal(get(o_62116, NM(83), SITE(85871)), TX(55))) || equal(get(o_62116, NM(83), SITE(85872)), TX(486))) || equal(get(o_62116, NM(83), SITE(85873)), TX(62))) && less(e_62118, Value(((num(s2_62099) - num(half6_62109)) - 60.0)), 1)) && less(a2_62117, add(add(s2_62099, half6_62109), Value(60.0)), 0)) && !(less(near14_62110, Value(2000.0), 1) && !equal(get(o_62116, NM(83), SITE(85874)), TX(486))))) {
return null;
}
}
}
}
{ double q2_62119 = 0.0;
for (; (q2_62119 < 4.0); (q2_62119 = (q2_62119 + 1.0)), (void)({ const Value t142762 = b_62111; const Value t142764 = get(t142762, NM(295), SITE(85875)); const double t142765 = (num(t142764) * 0.7); set(t142762, NM(295), Value(t142765), SITE(85876)); t142765; })) {
if (truthy(({ const Value t142767 = self; ({ const Value t142768[] = {b_62111, ({ const Value t142769[] = {f9451(5.0, sd_62105, i_62102, t_62103), get(k_62107, NM(433), SITE(85877))}; call(G.pick_1084, undefined, t142769, uint32_t(2)); })}; invoke(t142767, NM(677), SITE(85878), t142768, uint32_t(2)); }); }))) {
return b_62111;
}
} }
return null;
}
// near 39297
Value w9471(const Call& c) { (void)c;     Value K2_62209 = c[0]; 
return ({ const Value t142964 = global(NM(50), SITE(86059)); ({ const Value t142965[] = {Value(function(w9472, "", 1, {K2_62209}, 2)), made(SHAPE(587), {Value(function(w9473, "sun", 1, {K2_62209}, 2))})}; invoke(t142964, NM(55), SITE(86060), t142965, uint32_t(2)); }); });
}
// draw 39967
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62654 = c[0]; Value r4_62655 = c[1]; Value s2_62656 = c[2]; 
(void)({ const Value t144027 = P15_62654; ({ const Value t144028[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144029 = G.TUFF_1117; ({ const Value t144030[] = {Value(function(w9538, "", 1, {}, 2))}; invoke(t144029, NM(16), SITE(86770), t144030, uint32_t(1)); }); })}; invoke(t144027, NM(488), SITE(86771), t144028, uint32_t(5)); }); });
(void)({ const Value t144031 = P15_62654; ({ const Value t144032[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1117}; invoke(t144031, NM(488), SITE(86772), t144032, uint32_t(5)); }); });
(void)({ const Value t144033 = P15_62654; ({ const Value t144034[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144035 = P15_62654; ({ const Value t144036[] = {G.LEAD_1122}; invoke(t144035, NM(491), SITE(86773), t144036, uint32_t(1)); }); })}; invoke(t144033, NM(487), SITE(86774), t144034, uint32_t(2)); }); });
(void)({ const Value t144037[] = {P15_62654, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62656}; call(G.win_1128, undefined, t144037, uint32_t(8)); });
(void)({ const Value t144038[] = {P15_62654, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1117, G.LEAD_1122, add(s2_62656, Value(1.0))}; call(G.apse_1131, undefined, t144038, uint32_t(7)); });
(void)({ const Value t144039 = P15_62654; ({ const Value t144040[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1117}; invoke(t144039, NM(488), SITE(86775), t144040, uint32_t(5)); }); });
(void)({ const Value t144041 = P15_62654; ({ const Value t144042[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144043 = P15_62654; ({ const Value t144044[] = {G.LEAD_1122}; invoke(t144043, NM(491), SITE(86776), t144044, uint32_t(1)); }); })}; invoke(t144041, NM(487), SITE(86777), t144042, uint32_t(2)); }); });
(void)({ const Value t144045[] = {P15_62654, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62656, Value(2.0))}; call(G.win_1128, undefined, t144045, uint32_t(8)); });
for (Walk t144046(listed({Value(0.0), Value(9.0)})); t144046.next();) { Value a2_62658 = t144046.now();
{
(void)({ const Value t144047 = P15_62654; ({ const Value t144048[] = {a2_62658, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1117}; invoke(t144047, NM(488), SITE(86778), t144048, uint32_t(5)); }); });
for (Walk t144049(listed({Value(10.0), Value(20.0), Value(30.0)})); t144049.next();) { Value b_62659 = t144049.now();
(void)({ const Value t144050 = P15_62654; ({ const Value t144051[] = {listed({listed({listed({a2_62658, b_62659}), listed({add(a2_62658, Value(8.4)), b_62659})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62654, NM(302), SITE(86779))))))}; invoke(t144050, NM(210), SITE(86780), t144051, uint32_t(3)); }); });
}
(void)({ const Value t144052 = P15_62654; ({ const Value t144053[] = {add(a2_62658, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62656, a2_62658), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144052, NM(495), SITE(86781), t144053, uint32_t(10)); }); });
(void)({ const Value t144054 = P15_62654; ({ const Value t144055[] = {listed({listed({Value((num(a2_62658) - 0.2)), Value(38.8)}), listed({add(a2_62658, Value(2.1)), Value(45.0)}), listed({add(a2_62658, Value(4.2)), Value(53.0)}), listed({add(a2_62658, Value(6.3)), Value(45.0)}), listed({add(a2_62658, Value(8.6)), Value(38.8)})}), ({ const Value t144056 = P15_62654; ({ const Value t144057[] = {G.LEAD_1122}; invoke(t144056, NM(491), SITE(86782), t144057, uint32_t(1)); }); })}; invoke(t144054, NM(487), SITE(86783), t144055, uint32_t(2)); }); });
(void)({ const Value t144058[] = {P15_62654, add(a2_62658, Value(4.2)), Value(53.0)}; call(G.cross2_1129, undefined, t144058, uint32_t(3)); });
}
}
return undefined;
}
// function 40178
Value w9551(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_62718 = c.fn->held_()[0]; const Value P15_62717 = c.fn->held_()[1]; const Value r4_62720 = c.fn->held_()[2]; const Value seed2_62721 = c.fn->held_()[3];   
return ({ const Value t144320 = element(G.CHURCH_1135, kind3_62718); ({ const Value t144321[] = {P15_62717, r4_62720, seed2_62721}; invoke(t144320, NM(451), SITE(86888), t144321, uint32_t(3)); }); });
}
// promenade 40460
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62837 = c[0]; Value l_62838 = c[1]; Value T6_62839 = c[2]; 
Value P15_62840 = f419(K2_62837, made(SHAPE(76), {get(element(l_62838, 0.0), NM(7), SITE(87058)), get(element(l_62838, 0.0), NM(8), SITE(87059)), get(T6_62839, NM(302), SITE(87060)), ({ const Value t144577[] = {K2_62837, get(T6_62839, NM(522), SITE(87061))}; call(G.matAt_1150, undefined, t144577, uint32_t(2)); }), get(T6_62839, NM(190), SITE(87062)), get(T6_62839, NM(61), SITE(87063))}), undefined); double w_62841 = ({ double t144581 = ({ Value t144580 = get(({ const Value t144578 = l_62838; ({ const Value t144579[] = {Value((-1.0))}; invoke(t144578, NM(81), SITE(87064), t144579, uint32_t(1)); }); }), NM(7), SITE(87065)); (num(t144580) - num(get(element(l_62838, 0.0), NM(7), SITE(87066)))); }); (t144581 / num(get(T6_62839, NM(302), SITE(87067)))); });
(void)({ const Value t144582 = P15_62840; ({ const Value t144583[] = {({ Arr* t144584 = array(3); t144584->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_62841), Value(1.05)})})); t144584->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_62841), Value(0.6)})})); spread(t144584, ({ const Value t144585 = l_62838; ({ const Value t144586[] = {Value(function(w9577, "", 1, {l_62838, T6_62839}, 2))}; invoke(t144585, NM(16), SITE(87068), t144586, uint32_t(1)); }); })); Value{t144584}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144582, NM(210), SITE(87069), t144583, uint32_t(3)); }); });
for (Walk t144587(l_62838); t144587.next();) { Value p_62845 = t144587.now();
{
if ((Jmod(num(get(p_62845, NM(532), SITE(87070))), 7.0) == 3.0)) {
{
double u_62846 = f9576(p_62845, l_62838, T6_62839);
(void)({ const Value t144588 = P15_62840; ({ const Value t144589[] = {listed({listed({listed({Value(u_62846), Value(0.0)}), listed({Value(u_62846), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144588, NM(210), SITE(87071), t144589, uint32_t(3)); }); });
(void)({ const Value t144590 = P15_62840; ({ const Value t144591[] = {Value((u_62846 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144590, NM(488), SITE(87072), t144591, uint32_t(5)); }); });
(void)({ const Value t144592 = P15_62840; ({ const Value t144593[] = {Value(u_62846), Value(4.8), Value(3.0), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t144592, NM(133), SITE(87073), t144593, uint32_t(6)); }); });
(void)({ const Value t144594 = P15_62840; ({ const Value t144595[] = {Value(u_62846), Value(4.7), Value(3.6), G.WARM3_1031, Value(0.2), Value(0.4)}; invoke(t144594, NM(498), SITE(87074), t144595, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t144596 = (Jmod(num(get(p_62845, NM(532), SITE(87075))), 7.0) == 6.0); !t144596 ? Value(t144596) : Value(double(i32(num(get(T6_62839, NM(127), SITE(87076)))) & i32(1.0))); }))) {
(void)({ const Value t144597 = P15_62840; ({ const Value t144598[] = {Value(f9576(p_62845, l_62838, T6_62839)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_62845, NM(140), SITE(87077)))))), TX(225), Value(double(i32(num(({ Value t144599 = get(p_62845, NM(532), SITE(87078)); add(t144599, get(T6_62839, NM(127), SITE(87079))); }))) & i32(7.0)))}; invoke(t144597, NM(500), SITE(87080), t144598, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 40517
Value w9591(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62894 = c.fn->held_()[0]; const Value i_62895 = c.fn->held_()[1];  Value z_62896 = c[0]; 
(void)({ const Value t144690[] = {K2_62894, add(get(i_62895, NM(103), SITE(87147)), Value(40.0)), z_62896, TX(772), TX(11609)}; call(G.cab_1166, undefined, t144690, uint32_t(5)); });
for (Walk t144691(listed({Value(0.0), Value(1.0)})); t144691.next();) { Value e_62897 = t144691.now();
{
Value P15_62898 = f419(K2_62894, made(SHAPE(76), {({ const Value t144692 = K2_62894; ({ const Value t144693[] = {Value(({ double t144694 = (num(get(i_62895, NM(103), SITE(87148))) - 40.0); (t144694 + (num(e_62897) * 26.0)); })), z_62896}; invoke(t144692, NM(523), SITE(87149), t144693, uint32_t(2)); }); }), add(({ const Value t144695 = K2_62894; ({ const Value t144696[] = {({ const Value t144697 = get(K2_62894, NM(104), SITE(87150)); ({ const Value t144698[] = {Value(({ double t144699 = (num(get(i_62895, NM(103), SITE(87151))) - 40.0); (t144699 + (num(e_62897) * 26.0)); })), z_62896}; invoke(t144697, NM(81), SITE(87152), t144698, uint32_t(2)); }); }), z_62896}; invoke(t144695, NM(524), SITE(87153), t144696, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t144700 = get(K2_62894, NM(116), SITE(87154)); (num(t144700) / num(add(z_62896, get(K2_62894, NM(517), SITE(87155))))); })), ({ const Value t144701[] = {K2_62894, z_62896}; call(G.matAt_1150, undefined, t144701, uint32_t(2)); }), ({ const Value t144702 = K2_62894; ({ const Value t144703[] = {get(K2_62894, NM(49), SITE(87156)), Value(0.5)}; invoke(t144702, NM(479), SITE(87157), t144703, uint32_t(2)); }); }), Value(function(w9592, "r", 1, {i_62895, e_62897}, 2))}), undefined);
(void)({ const Value t144704 = P15_62898; ({ const Value t144705[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t144704, NM(488), SITE(87158), t144705, uint32_t(5)); }); });
(void)({ const Value t144706 = P15_62898; ({ const Value t144707[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t144708 = K2_62894; ({ const Value t144709[] = {({ const Value t144710 = K2_62894; ({ const Value t144711[] = {({ const Value t144712 = get(K2_62894, NM(207), SITE(87159)); ({ const Value t144713[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t144712, NM(193), SITE(87160), t144713, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144714 = get(K2_62894, NM(207), SITE(87161)); ({ const Value t144715[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144714, NM(220), SITE(87162), t144715, uint32_t(4)); }); }))))}; invoke(t144710, NM(480), SITE(87163), t144711, uint32_t(3)); }); })}; invoke(t144708, NM(479), SITE(87164), t144709, uint32_t(1)); }); })}; invoke(t144706, NM(488), SITE(87165), t144707, uint32_t(5)); }); });
(void)({ const Value t144716 = P15_62898; ({ const Value t144717[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t144716, NM(487), SITE(87166), t144717, uint32_t(2)); }); });
(void)({ const Value t144718 = P15_62898; ({ const Value t144719[] = {(truthy(e_62897) ? TX(11610) : TX(11611)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t144718, NM(39), SITE(87167), t144719, uint32_t(4)); }); });
}
}
return undefined;
}
// script 40993
Value w9642(const Call& c) { (void)c;     Value t_63152 = c[0]; 
{ double i_63153 = 0.0;
for (; ({ double t145333 = i_63153; less(Value(t145333), lengthOf(t_63152, SITE(87559)), 0); }); (i_63153 = (i_63153 + 1.0))) {
{
Value c2_63154 = ({ const Value t145334 = t_63152; ({ const Value t145335[] = {Value(i_63153)}; invoke(t145334, NM(738), SITE(87560), t145335, uint32_t(1)); }); });
if ((less(c2_63154, Value(1536.0), 3) && less(c2_63154, Value(1792.0), 0))) {
return TX(11655);
}
if ((less(c2_63154, Value(2304.0), 3) && less(c2_63154, Value(2432.0), 0))) {
return TX(11656);
}
if ((less(c2_63154, Value(3584.0), 3) && less(c2_63154, Value(3712.0), 0))) {
return TX(1278);
}
if ((less(c2_63154, Value(4096.0), 3) && less(c2_63154, Value(4256.0), 0))) {
return TX(11657);
}
if ((less(c2_63154, Value(6016.0), 3) && less(c2_63154, Value(6144.0), 0))) {
return TX(627);
}
}
} }
return TX(2);
}
// capColour 41164
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value w_63207 = c[0]; Value i_63208 = c[1]; 
Value k_63209 = ({ const Value t145449[] = {get(get(w_63207, NM(104), SITE(87634)), NM(80), SITE(87635)), i_63208}; call(G.kindOf2_1242, undefined, t145449, uint32_t(2)); });
return ({ const Value t145458 = ({ const Value t145455 = ({ Value t145451; t145451 = ({ const Value t145453 = ({ const Value t145452 = element(G.SLABS_1177, k_63209); if (t145452.none()) goto L145450; get(t145452, NM(49), SITE(87636)); }); if (t145453.none()) goto L145450; element(t145453, 0.0); }); L145450: t145451; }); truthy(t145455) ? t145455 : ({ const Value t145454[] = {k_63209, i_63208}; call(G.ownColour_1226, undefined, t145454, uint32_t(2)); }); }); truthy(t145458) ? t145458 : (equal(k_63209, TX(529)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63209, TX(528)) ? element(({ const Value t145456[] = {w_63207, get(i_63208, NM(103), SITE(87637))}; call(G.bandsOf_1249, undefined, t145456, uint32_t(2)); }), 0.0) : (equal(k_63209, TX(530)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145457[] = {w_63207, i_63208}; call(G.inIndia_1251, undefined, t145457, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : null)))); });
}
// function 41324
Value w9709(const Call& c) { (void)c;     Value __63354 = c[0]; Value e_63355 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63355) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63355) * 0.4))), Value(0.42)})});
}
// function 42171
Value w9798(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63754 = c.fn->held_()[0]; const Value lo_63783 = c.fn->held_()[1]; const Value hi_63784 = c.fn->held_()[2]; const Value i_63742 = c.fn->held_()[3]; const Value k_63785 = c.fn->held_()[4]; const Value K2_63741 = c.fn->held_()[5]; const Value P15_63744 = c.fn->held_()[6]; const double h4_63745 = num(c.fn->held_()[7]); const double peak3_63747 = num(c.fn->held_()[8]); const double W9_63746 = num(c.fn->held_()[9]);  Value a3_63786 = c[0]; 
return Value(({ double t146999 = f9789(a3_63786, K2_63741, i_63742, P15_63744); (t146999 + ({ double t146998 = ({ double t146994 = f9795(a3_63786, h4_63745, i_63742, K2_63741, P15_63744, peak3_63747, W9_63746); (t146994 - f9789(a3_63786, K2_63741, i_63742, P15_63744)); }); (t146998 * num(({ const Value t146995[] = {add(lo_63783, Value(({ double t146997 = (num(hi_63784) - num(lo_63783)); (t146997 * (0.5 + (0.9 * num(({ const Value t146996[] = {get(i_63742, NM(516), SITE(88616)), k_63785, Value((num(a3_63786) / 60.0))}; call(G.noise_269, undefined, t146996, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t146995, uint32_t(1)); }))); })); }));
}
// function 42284
Value w9819(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63865 = c.fn->held_()[0]; const Value K2_63864 = c.fn->held_()[1]; const double w_63875 = num(c.fn->held_()[2]); const double h4_63874 = num(c.fn->held_()[3]);  Value a2_63896 = c[0]; 
return Value(({ double t147304 = f9816(a2_63896, K2_63864, i_63865, w_63875); Jmax(t147304, ({ double t147303 = f9815(a2_63896, h4_63874, i_63865); (t147303 + ({ double t147302 = (11.0 + (7.0 * std::fabs(num(({ const Value t147301[] = {get(i_63865, NM(516), SITE(88823)), Value(9.0), Value((num(a2_63896) * 9.0))}; call(G.noise_269, undefined, t147301, uint32_t(3)); }))))); (t147302 * (1.0 - (num(a2_63896) * num(a2_63896)))); })); })); }));
}
// gasometer 43753
Value w9891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64453 = c[0]; Value i_64454 = c[1]; Value T6_64455 = c[2]; 
Value P15_64456 = f419(K2_64453, T6_64455, made(SHAPE(1523), {Value(1.0)})); bool big4_64457 = less(({ const Value t149066 = T6_64455; ({ const Value t149067[] = {Value(1.0)}; invoke(t149066, NM(61), SITE(90157), t149067, uint32_t(1)); }); }), Value(0.6), 0); double w_64458 = (big4_64457 ? 68.0 : 45.0); double h4_64459 = (big4_64457 ? 112.0 : 66.0); Value q2_64460 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149068 = P15_64456; ({ const Value t149069[] = {Value(((-w_64458) / 2.0)), Value(0.0), Value(w_64458), Value(h4_64459), q2_64460}; invoke(t149068, NM(496), SITE(90158), t149069, uint32_t(5)); }); });
(void)({ const Value t149070 = P15_64456; ({ const Value t149071[] = {listed({listed({Value(((-w_64458) / 2.0)), Value(h4_64459)}), listed({Value(((-w_64458) * 0.3)), Value((h4_64459 + (w_64458 * 0.07)))}), listed({Value((w_64458 * 0.3)), Value((h4_64459 + (w_64458 * 0.07)))}), listed({Value((w_64458 / 2.0)), Value(h4_64459)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149070, NM(487), SITE(90159), t149071, uint32_t(2)); }); });
Value l_64461 = Value(array());
{ double e_64462 = 1.0;
for (; (e_64462 < 10.0); (e_64462 = (e_64462 + 1.0))) {
{
double a2_64463 = (((-std::cos(((e_64462 / 10.0) * M_PI))) * w_64458) / 2.0);
(void)({ const Value t149073 = l_64461; ({ const Value t149074[] = {listed({listed({Value(a2_64463), Value(0.0)}), listed({Value(a2_64463), Value(h4_64459)})})}; invoke(t149073, NM(2), SITE(90160), t149074, uint32_t(1)); }); });
}
} }
{ double e_64464 = 1.0;
for (; (e_64464 < 8.0); (e_64464 = (e_64464 + 1.0))) {
(void)({ const Value t149076 = l_64461; ({ const Value t149077[] = {listed({listed({Value(((-w_64458) / 2.0)), Value(((h4_64459 * e_64464) / 8.0))}), listed({Value((w_64458 / 2.0)), Value(((h4_64459 * e_64464) / 8.0))})})}; invoke(t149076, NM(2), SITE(90161), t149077, uint32_t(1)); }); });
} }
(void)({ const Value t149078 = P15_64456; ({ const Value t149079[] = {l_64461, ({ const Value t149080 = K2_64453; ({ const Value t149081[] = {({ const Value t149082 = K2_64453; ({ const Value t149083[] = {get(get(K2_64453, NM(207), SITE(90162)), NM(104), SITE(90163)), G.BLACK3_1032, Value(0.4)}; invoke(t149082, NM(480), SITE(90164), t149083, uint32_t(3)); }); }), Value(0.32)}; invoke(t149080, NM(479), SITE(90165), t149081, uint32_t(2)); }); }), Value(0.7)}; invoke(t149078, NM(210), SITE(90166), t149079, uint32_t(3)); }); });
(void)({ const Value t149084 = P15_64456; ({ const Value t149085[] = {Value(((w_64458 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1033}; invoke(t149084, NM(488), SITE(90167), t149085, uint32_t(5)); }); });
(void)({ const Value t149086 = P15_64456; ({ const Value t149087[] = {Value(((w_64458 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64454, NM(516), SITE(90168))}; invoke(t149086, NM(495), SITE(90169), t149087, uint32_t(9)); }); });
{ double e_64465 = 0.0;
for (; (e_64465 < 9.0); (e_64465 = (e_64465 + 1.0))) {
(void)({ const Value t149089 = P15_64456; ({ const Value t149090[] = {Value((((e_64465 - 4.0) * w_64458) / 9.0)), Value((h4_64459 + (w_64458 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64465 * 0.02)))}; invoke(t149089, NM(133), SITE(90170), t149090, uint32_t(6)); }); });
} }
(void)({ const Value t149091 = P15_64456; ({ const Value t149092[] = {Value(0.0), Value((h4_64459 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149091, NM(133), SITE(90171), t149092, uint32_t(5)); }); });
return undefined;
}
// cooling 43817
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64494 = c[0]; Value i_64495 = c[1]; Value T6_64496 = c[2]; 
Value P15_64497 = f419(K2_64494, T6_64496, made(SHAPE(273), {Value((less(({ const Value t149190 = T6_64496; ({ const Value t149191[] = {Value(1.0)}; invoke(t149190, NM(61), SITE(90235), t149191, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64498 = (2.0 + double(i32((num(({ const Value t149192 = T6_64496; ({ const Value t149193[] = {Value(2.0)}; invoke(t149192, NM(61), SITE(90236), t149193, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149194 = P15_64497; ({ const Value t149195[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149194, NM(488), SITE(90237), t149195, uint32_t(5)); }); });
(void)({ const Value t149196 = P15_64497; ({ const Value t149197[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149196, NM(492), SITE(90238), t149197, uint32_t(5)); }); });
(void)({ const Value t149198 = P15_64497; ({ const Value t149199[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149198, NM(488), SITE(90239), t149199, uint32_t(5)); }); });
(void)({ const Value t149200 = P15_64497; ({ const Value t149201[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64495, NM(516), SITE(90240)), made(SHAPE(1520), {Value(0.4)})}; invoke(t149200, NM(495), SITE(90241), t149201, uint32_t(10)); }); });
(void)({ const Value t149202[] = {P15_64497, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1315, undefined, t149202, uint32_t(4)); });
{ double e_64499 = 0.0;
for (; (e_64499 < n3_64498); (e_64499 = (e_64499 + 1.0))) {
(void)({ const Value t149204[] = {P15_64497, Value(((-46.0) - (e_64499 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149205 = T6_64496; ({ const Value t149206[] = {Value(3.0)}; invoke(t149205, NM(61), SITE(90242), t149206, uint32_t(1)); }); }))))), ({ Value t149207 = get(i_64495, NM(516), SITE(90243)); add(t149207, Value(e_64499)); }), Value(0.5)}; call(G.cooling_1314, undefined, t149204, uint32_t(6)); });
} }
(void)({ const Value t149208 = P15_64497; ({ const Value t149209[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149208, NM(489), SITE(90244), t149209, uint32_t(6)); }); });
(void)({ const Value t149210 = P15_64497; ({ const Value t149211[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149210, NM(487), SITE(90245), t149211, uint32_t(2)); }); });
return undefined;
}
// function 46580
Value w10107(const Call& c) { (void)c;     Value b_65815 = c[0]; 
return listed({listed({Value((-8.0)), b_65815}), listed({Value((-2.6)), b_65815})});
}
// much 48764
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66287 = c[0]; 
return Value(({ Value t153789 = element(q2_66287, 1.0); (num(t153789) * (truthy(({ const Value t153787 = G.LAW_1520; ({ const Value t153788[] = {element(q2_66287, 0.0)}; invoke(t153787, NM(84), SITE(93046), t153788, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// formsOf2 49564
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_66696 = c[0]; Value round14_66697 = c[1]; 
return ({ const Value t154624 = G.FORMS2_1575; const Value t154625 = add(kind3_66696, Value(!!truthy(round14_66697))); Value t154623 = element(t154624, t154625); if (!truthy(t154623)) { t154623 = ({ const Value t154626 = global(NM(122), SITE(93608)); ({ const Value t154627[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w10296, "", 2, {kind3_66696, round14_66697}, 2))}; invoke(t154626, NM(123), SITE(93609), t154627, uint32_t(2)); }); }); put(t154624, t154625, t154623); } t154623; });
}
// R6 49565
double f10298(double e_66710, Value round14_66697, bool crown3_66700, bool stone3_66701, Value n3_66699, Value kind3_66696) { 
return (truthy(({ const Value t154642 = ({ const Value t154641 = round14_66697; !truthy(t154641) ? t154641 : Value(!crown3_66700); }); !truthy(t154642) ? t154642 : Value(!stone3_66701); })) ? (0.95 + (0.08 * num(f10297(e_66710, n3_66699, kind3_66696)))) : (0.87 + (0.22 * num(f10297(e_66710, n3_66699, kind3_66696)))));
}
// end 52185
Value w10518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67604 = c[0]; Value st6_67605 = c[1]; 
Value T6_67606 = get(self, NM(807), SITE(95141)); Value q2_67607 = get(self, NM(2217), SITE(95142)); double d_67608 = (num(get(q2_67607, NM(103), SITE(95143))) - num(s2_67604));
if (((d_67608 < (-1000.0)) || (d_67608 > 14000.0))) {
{
(void)({ const Value t156491 = null; set(self, NM(2217), t156491, SITE(95144)); t156491; });
return undefined;
}
}
if (truthy(({ const Value t156493 = ({ const Value t156492 = get(q2_67607, NM(117), SITE(95145)); truthy(t156492) ? t156492 : Value((d_67608 > 950.0)); }); truthy(t156493) ? t156493 : Value((d_67608 < 420.0)); }))) {
{
if ((!truthy(get(q2_67607, NM(117), SITE(95146))) && (d_67608 < 420.0))) {
(void)({ const Value t156494 = null; set(self, NM(2217), t156494, SITE(95147)); t156494; });
}
return undefined;
}
}
(void)({ st6_67605; undefined; });
Value A3_67609 = ({ const Value t156495 = get(T6_67606, NM(4), SITE(95148)); ({ const Value t156496[] = {get(q2_67607, NM(103), SITE(95149))}; invoke(t156495, NM(661), SITE(95150), t156496, uint32_t(1)); }); }); double at19_67610 = (less(get(A3_67609, NM(203), SITE(95152)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_67609, NM(203), SITE(95151)))) * 0.2)));
(void)({ const Value t156497 = Value(array()); set(q2_67607, NM(117), t156497, SITE(95153)); t156497; });
Box* x_67611 = box(get(q2_67607, NM(103), SITE(95154)));
(void)({ const Value t156498 = get(q2_67607, NM(1516), SITE(95155)); ({ const Value t156499[] = {Value(function(w10519, "", 2, {q2_67607, Value(reinterpret_cast<uint64_t>(x_67611), 0), Value(at19_67610), T6_67606}, 2))}; invoke(t156498, NM(21), SITE(95156), t156499, uint32_t(1)); }); });
({ const Value t156500 = get(self, NM(1973), SITE(95157)); const Value t156502 = get(t156500, NM(2217), SITE(95158)); const double t156503 = (num(t156502) + 1.0); set(t156500, NM(2217), Value(t156503), SITE(95159)); t156503; });
return undefined;
}
// slimmer 55072
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value o_69013 = c[0]; 
return Value(less(({ const Value t160277[] = {o_69013}; call(G.halfOf_1802, undefined, t160277, uint32_t(1)); }), Value(0.5), 0));
}
// tick 55897
Value w10847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69371 = c[0]; Value s2_69372 = c[1]; Value v_69373 = c[2]; Value here3_69374 = c[3]; Value moto2_69375 = c[4]; Value flow2_69376 = c[5]; Value R6_69377 = c[6]; Value back6_69378 = c[7]; Value st6_69379 = c[8]; Value calm2_69380 = c[9]; 
(void)({ const Value t161415 = s2_69372; set(self, NM(103), t161415, SITE(100410)); t161415; });
(void)({ const Value t161416 = v_69373; set(self, NM(296), t161416, SITE(100411)); t161416; });
(void)({ const Value t161417 = dt_69371; set(self, NM(3031), t161417, SITE(100412)); t161417; });
(void)({ const Value t161418 = get(st6_69379, NM(83), SITE(100413)); set(self, NM(83), t161418, SITE(100414)); t161418; });
(void)({ const bool t161419 = equal(get(st6_69379, NM(83), SITE(100415)), Value(15.0)); set(self, NM(850), Value(t161419), SITE(100416)); t161419; });
Value w_69381 = get(self, NM(4), SITE(100417)); Value W9_69382 = get(self, NM(762), SITE(100418)); Value u0_69383 = ({ const Value t161420 = self; ({ const Value t161421[] = {here3_69374}; invoke(t161420, NM(2174), SITE(100419), t161421, uint32_t(1)); }); }); bool idler_69384 = (!truthy(get(st6_69379, NM(442), SITE(100420))) && less(v_69373, Value(3.0), 0)); Value hold4_69385 = ({ const Value t161423 = get(here3_69374, NM(695), SITE(100421)); truthy(t161423) ? t161423 : get(({ Value t161422 = get(get(w_69381, NM(104), SITE(100422)), NM(649), SITE(100423)); element(t161422, get(here3_69374, NM(623), SITE(100424))); }), NM(674), SITE(100425)); }); double me_69386 = (num(get(self, NM(85), SITE(100426))) / 2.0); Value l_69387 = get(self, NM(117), SITE(100427));
(void)({ const Value t161424 = ((!truthy(get(st6_69379, NM(442), SITE(100428))) && ((less(get(self, NM(143), SITE(100429)), Value((-0.6)), 1) || less(get(self, NM(809), SITE(100430)), Value(0.0), 3)) || less(v_69373, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3046), t161424, SITE(100431)); t161424; });
(void)({ const bool t161427 = (less(get(self, NM(143), SITE(100432)), Value(((std::fabs(num(v_69373)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t161425 = get(self, NM(765), SITE(100433)); ({ const Value t161426[] = {s2_69372}; invoke(t161425, NM(2038), SITE(100434), t161426, uint32_t(1)); }); }))); set(self, NM(1721), Value(t161427), SITE(100435)); t161427; });
bool inLane2_69388 = (!truthy(get(st6_69379, NM(442), SITE(100436))) && less(get(self, NM(143), SITE(100437)), Value((-0.6)), 1));
(void)({ const Value t161434 = ({ const Value t161433 = ({ Value t161429; t161429 = ({ const Value t161430 = w_69381; const Value t161431 = get(t161430, NM(3008), SITE(100438)); if (t161431.none()) goto L161428; ({ const Value t161432[] = {Value(((num(s2_69372) - num(back6_69378)) - 300.0)), add(add(s2_69372, R6_69377), Value(300.0))}; call(t161431, t161430, t161432, uint32_t(2)); }); }); L161428: t161429; }); truthy(t161433) ? t161433 : Value(array()); }); set(self, NM(3008), t161434, SITE(100439)); t161434; });
{
Value shut3_69396 = ({ Value t161436; t161436 = ({ const Value t161437 = get(w_69381, NM(104), SITE(100440)); const Value t161438 = get(t161437, NM(3012), SITE(100441)); if (t161438.none()) goto L161435; ({ const Value t161439[] = {w_69381, dt_69371, made(SHAPE(1681), {s2_69372, v_69373, get(self, NM(85), SITE(100442))}), l_69387}; call(t161438, t161437, t161439, uint32_t(4)); }); }); L161435: t161436; });
if (truthy(({ Value t161441; t161441 = ({ const Value t161442 = shut3_69396; if (t161442.none()) goto L161440; lengthOf(t161442, SITE(100443)); }); L161440: t161441; }))) {
(void)({ const Value t161444 = ({ Arr* t161443 = array(2); spread(t161443, get(self, NM(3008), SITE(100444))); spread(t161443, shut3_69396); Value{t161443}; }); set(self, NM(3008), t161444, SITE(100445)); t161444; });
}
Value red_69397 = ({ const Value t161445 = get(self, NM(98), SITE(100446)); ({ const Value t161446[] = {s2_69372, back6_69378, add(R6_69377, Value(120.0)), get(self, NM(507), SITE(100447))}; invoke(t161445, NM(3012), SITE(100448), t161446, uint32_t(4)); }); });
if (truthy(lengthOf(red_69397, SITE(100449)))) {
(void)({ const Value t161448 = ({ Arr* t161447 = array(2); spread(t161447, get(self, NM(3008), SITE(100450))); spread(t161447, red_69397); Value{t161447}; }); set(self, NM(3008), t161448, SITE(100451)); t161448; });
}
}
bool pass2_69389 = false;
for (Walk t161449(l_69387); t161449.next();) { Value o_69398 = t161449.now();
if (((((less(get(o_69398, NM(370), SITE(100452)), Value(0.0), 1) && !truthy(get(o_69398, NM(757), SITE(100453)))) && ({ Value t161450 = get(o_69398, NM(103), SITE(100454)); less(t161450, Value((num(s2_69372) - 8.0)), 1); })) && less(v_69373, add(get(o_69398, NM(296), SITE(100455)), Value(0.5)), 1)) && (({ double t161451 = (num(get(o_69398, NM(103), SITE(100456))) - num(s2_69372)); (t161451 / (num(v_69373) - num(get(o_69398, NM(296), SITE(100457))))); }) < 9.0))) {
(void)(pass2_69389 = true);
}
}
Value cross6_69390 = ({ const Value t161454 = ({ const Value t161452 = w_69381; ({ const Value t161453[] = {s2_69372}; invoke(t161452, NM(661), SITE(100458), t161453, uint32_t(1)); }); }); set(self, NM(707), t161454, SITE(100459)); t161454; }); Value N1_69391 = ({ const Value t161456 = ({ const Value t161455[] = {cross6_69390, Value(1.0)}; call(G.lanesOf_300, undefined, t161455, uint32_t(2)); }); set(self, NM(1517), t161456, SITE(100460)); t161456; }); bool multi_69392 = (Jmin(num(N1_69391), num(get(({ const Value t161457 = W9_69382; ({ const Value t161458[] = {add(add(s2_69372, Value(60.0)), Value((Jmax(0.0, num(v_69373)) * 4.0)))}; invoke(t161457, NM(81), SITE(100461), t161458, uint32_t(1)); }); }), NM(126), SITE(100462)))) > 1.0); Value near14_69393 = ({ const bool t161459 = (!truthy(get(get(self, NM(1520), SITE(100463)), NM(220), SITE(100464))) && ((less(get(self, NM(143), SITE(100465)), Value(0.05), 1) && less(N1_69391, Value(2.0), 0)) || (pass2_69389 && less(N1_69391, Value(2.0), 0)))); t161459 ? Value(t161459) : get(get(self, NM(765), SITE(100466)), NM(2995), SITE(100467)); });
(void)({ moto2_69375; undefined; });
if (less(flow2_69376, Value(0.0), 1)) {
{
double lone3_69399 = ((((less(({ const Value t161460 = get(st6_69379, NM(87), SITE(100468)); !t161460.none() ? t161460 : Value(1.0); }), Value(1.0), 1) && less(v_69373, Value(3.0), 1)) && !truthy(get(st6_69379, NM(442), SITE(100469)))) && !truthy(({ const Value t161461 = l_69387; ({ const Value t161462[] = {Value(function(w10848, "", 1, {s2_69372}, 2))}; invoke(t161461, NM(73), SITE(100470), t161462, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t161465 = ({ const Value t161463 = self; invoke(t161463, NM(1391), SITE(100471), nullptr, uint32_t(0)); }); less(t161465, Value(((({ double t161464 = (num(flow2_69376) / num(u0_69383)); (t161464 * Jmax(4.0, num(add(u0_69383, v_69373)))); }) * num(dt_69371)) * lone3_69399)), 0); }) && !truthy(near14_69393)) && !truthy(get(get(self, NM(765), SITE(100472)), NM(2595), SITE(100473))))) {
(void)({ const Value t161466 = self; ({ const Value t161467[] = {add(s2_69372, R6_69377), Value((-1.0)), ({ const Value t161468 = w_69381; ({ const Value t161469[] = {add(s2_69372, R6_69377), Value(0.0)}; invoke(t161468, NM(81), SITE(100474), t161469, uint32_t(2)); }); }), Value(0.0), get(st6_69379, NM(1518), SITE(100475))}; invoke(t161466, NM(307), SITE(100476), t161467, uint32_t(5)); }); });
}
if (({ Value t161471 = ({ const Value t161470 = self; invoke(t161470, NM(1391), SITE(100477), nullptr, uint32_t(0)); }); less(t161471, Value((((num(flow2_69376) / num(u0_69383)) * 45.0) * num(dt_69371))), 0); })) {
{
Value who3_69401 = ({ const Value t161472 = self; ({ const Value t161473[] = {here3_69374}; invoke(t161472, NM(1137), SITE(100478), t161473, uint32_t(1)); }); }); Value was_69402 = lengthOf(l_69387, SITE(100479)); bool ahead3_69403 = (less(v_69373, Value(1.0), 1) && less(({ const Value t161474 = self; invoke(t161474, NM(1391), SITE(100480), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_69404 = (ahead3_69403 ? add(s2_69372, R6_69377) : Value(((num(s2_69372) - num(back6_69378)) + 20.0))); Value p_69405 = (ahead3_69403 ? ({ const Value t161475 = w_69381; ({ const Value t161476[] = {at19_69404, Value(0.0)}; invoke(t161475, NM(81), SITE(100481), t161476, uint32_t(2)); }); }) : here3_69374);
if ((!ahead3_69403 || !truthy(lengthOf(({ const Value t161477 = w_69381; ({ const Value t161478[] = {Value((num(at19_69404) - 200.0)), add(at19_69404, Value(200.0)), TX(54)}; invoke(t161477, NM(100), SITE(100482), t161478, uint32_t(3)); }); }), SITE(100483))))) {
{
Value o_69406 = ({ const Value t161479 = self; ({ const Value t161480[] = {at19_69404, Value(1.0), p_69405, Value(0.0), get(st6_69379, NM(1518), SITE(100484)), who3_69401}; invoke(t161479, NM(307), SITE(100485), t161480, uint32_t(6)); }); });
if (truthy(o_69406)) {
{
double d_69407 = (num(get(o_69406, NM(296), SITE(100486))) - num(v_69373)); double soft9_69408 = ((d_69407 < 0.0) ? (truthy(get(get(self, NM(765), SITE(100487)), NM(2994), SITE(100488))) ? 0.0 : (14.0 * (1.0 - std::exp((d_69407 / 14.0))))) : Jmin(45.0, d_69407));
if (truthy(({ const bool t161487 = (!(ahead3_69403 == (d_69407 < 0.0)) || ({ Value t161484 = ({ const Value t161481 = self; invoke(t161481, NM(1391), SITE(100489), nullptr, uint32_t(0)); }); less(t161484, Value(({ double t161483 = ({ double t161482 = ((soft9_69408 / 45.0) * num(u0_69383)); (t161482 / Jmax(3.0, num(get(o_69406, NM(296), SITE(100490))))); }); (t161483 * (less(v_69373, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t161487 ? Value(t161487) : ({ const Value t161485 = get(self, NM(833), SITE(100491)); ({ const Value t161486[] = {Value(ahead3_69403)}; invoke(t161485, NM(1085), SITE(100492), t161486, uint32_t(1)); }); }); }))) {
(void)({ const Value t161488 = was_69402; set(l_69387, NM(82), t161488, SITE(100493)); t161488; });
} else {
if ((d_69407 > 14.0)) {
{
(void)({ const Value t161489 = was_69402; set(l_69387, NM(82), t161489, SITE(100494)); t161489; });
(void)({ const double t161490 = (num(s2_69372) - (40.0 + (d_69407 * 9.0))); set(o_69406, NM(103), Value(t161490), SITE(100495)); t161490; });
(void)({ const double t161491 = (90.0 + (d_69407 * 9.0)); set(o_69406, NM(57), Value(t161491), SITE(100496)); t161491; });
if (truthy(({ const Value t161492 = self; ({ const Value t161493[] = {o_69406}; invoke(t161492, NM(2941), SITE(100497), t161493, uint32_t(1)); }); }))) {
(void)({ const Value t161494 = l_69387; ({ const Value t161495[] = {o_69406}; invoke(t161494, NM(2), SITE(100498), t161495, uint32_t(1)); }); });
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
}
}
if (!truthy(calm2_69380)) {
(void)({ const Value t161496 = get(self, NM(765), SITE(100499)); ({ const Value t161497[] = {dt_69371, s2_69372, v_69373, here3_69374, st6_69379}; invoke(t161496, NM(655), SITE(100500), t161497, uint32_t(5)); }); });
}
(void)({ const Value t161500 = ({ const Value t161498 = l_69387; ({ const Value t161499[] = {Value(function(w10849, "", 1, {}, 2))}; invoke(t161498, NM(70), SITE(100501), t161499, uint32_t(1)); }); }); set(self, NM(3086), t161500, SITE(100502)); t161500; });
(void)({ const Value t161501 = get(self, NM(3036), SITE(100503)); ({ const Value t161502[] = {dt_69371, v_69373, get(st6_69379, NM(442), SITE(100504))}; invoke(t161501, NM(386), SITE(100505), t161502, uint32_t(3)); }); });
{ double i_69410 = (num(lengthOf(l_69387, SITE(100506))) - 1.0);
for (; (i_69410 >= 0.0); (i_69410 = (i_69410 - 1.0))) {
{
Value o_69411 = element(l_69387, i_69410); double d_69412 = (num(get(o_69411, NM(103), SITE(100507))) - num(s2_69372));
if (truthy(get(o_69411, NM(757), SITE(100508)))) {
{
if ((std::fabs(d_69412) > 1100.0)) {
(void)({ const Value t161504 = l_69387; ({ const Value t161505[] = {Value(i_69410), Value(1.0)}; invoke(t161504, NM(540), SITE(100509), t161505, uint32_t(2)); }); });
}
continue;
}
}
if (((d_69412 > ({ Value t161507 = add(R6_69377, Value(60.0)); Jmax(num(t161507), num(({ const Value t161506 = get(o_69411, NM(57), SITE(100510)); truthy(t161506) ? t161506 : Value(0.0); }))); })) || (d_69412 < (-Jmax(num(back6_69378), num(({ const Value t161508 = get(o_69411, NM(57), SITE(100511)); truthy(t161508) ? t161508 : Value(0.0); }))))))) {
{
(void)({ const Value t161509 = l_69387; ({ const Value t161510[] = {Value(i_69410), Value(1.0)}; invoke(t161509, NM(540), SITE(100512), t161510, uint32_t(2)); }); });
(void)({ const Value t161511 = get(self, NM(1144), SITE(100513)); ({ const Value t161512[] = {o_69411}; invoke(t161511, NM(2), SITE(100514), t161512, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1144), SITE(100515)), SITE(100516)), Value(12.0), 1)) {
(void)({ const Value t161513 = get(self, NM(1144), SITE(100517)); invoke(t161513, NM(224), SITE(100518), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_69380)) {
(void)({ const Value t161514 = get(self, NM(833), SITE(100519)); ({ const Value t161515[] = {o_69411}; invoke(t161514, NM(400), SITE(100520), t161515, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_69411, NM(2226), SITE(100521))) && (std::fabs(d_69412) < G.MET_1787))) {
(void)({ const bool t161516 = true; set(o_69411, NM(2226), Value(t161516), SITE(100522)); t161516; });
}
Value p_69413 = ({ const Value t161517 = W9_69382; ({ const Value t161518[] = {get(o_69411, NM(103), SITE(100523))}; invoke(t161517, NM(81), SITE(100524), t161518, uint32_t(1)); }); }); Value q2_69414 = ({ const Value t161519 = w_69381; ({ const Value t161520[] = {get(o_69411, NM(103), SITE(100525))}; invoke(t161519, NM(661), SITE(100526), t161520, uint32_t(1)); }); }); double dm_69415 = ({ Value t161521 = get(get(o_69411, NM(779), SITE(100527)), NM(302), SITE(100528)); (num(t161521) - num(get(q2_69414, NM(302), SITE(100529)))); }); Value N8_69416 = ({ const Value t161522[] = {q2_69414, get(o_69411, NM(370), SITE(100530))}; call(G.lanesOf_300, undefined, t161522, uint32_t(2)); }); bool m3_69417 = less(N8_69416, Value(1.0), 1);
if (truthy(({ const double t161523 = dm_69415; !truthy(t161523) ? Value(t161523) : Value(less(get(o_69411, NM(370), SITE(100531)), Value(0.0), 0)); }))) {
{
(void)({ const Value t161524 = o_69411; const Value t161526 = get(t161524, NM(81), SITE(100532)); const Value t161527 = add(t161526, Value(dm_69415)); set(t161524, NM(81), t161527, SITE(100533)); t161527; });
if (truthy(({ const Value t161529 = ({ const Value t161528 = get(o_69411, NM(753), SITE(100534)); !truthy(t161528) ? t161528 : Value(!truthy(get(o_69411, NM(3017), SITE(100535)))); }); !truthy(t161529) ? t161529 : Value(less(get(o_69411, NM(81), SITE(100536)), Value((-1.0)), 1)); }))) {
(void)({ const double t161530 = Jmax((-1.0), (num(get(o_69411, NM(81), SITE(100537))) - dm_69415)); set(o_69411, NM(81), Value(t161530), SITE(100538)); t161530; });
}
if (({ Value t161531 = get(o_69411, NM(428), SITE(100539)); !equal(t161531, ({ 0.0; undefined; })); })) {
(void)({ const Value t161532 = o_69411; const Value t161534 = get(t161532, NM(428), SITE(100540)); const Value t161535 = add(t161534, Value(dm_69415)); set(t161532, NM(428), t161535, SITE(100541)); t161535; });
}
}
}
(void)({ const Value t161536 = q2_69414; set(o_69411, NM(779), t161536, SITE(100542)); t161536; });
(void)({ const Value t161537 = o_69411; const Value t161539 = get(t161537, NM(1245), SITE(100543)); const Value t161540 = add(t161539, dt_69371); set(t161537, NM(1245), t161540, SITE(100544)); t161540; });
(void)({ const Value t161541 = o_69411; const Value t161543 = get(t161541, NM(2055), SITE(100545)); const Value t161544 = add(t161543, dt_69371); set(t161541, NM(2055), t161544, SITE(100546)); t161544; });
if ((({ const Value t161545 = o_69411; const Value t161547 = get(t161545, NM(1315), SITE(100547)); const double t161548 = (num(t161547) - num(dt_69371)); set(t161545, NM(1315), Value(t161548), SITE(100548)); t161548; }) <= 0.0)) {
{
(void)({ const Value t161549 = o_69411; const Value t161551 = get(t161549, NM(1315), SITE(100549)); const Value t161552 = add(t161551, Value(0.3)); set(t161549, NM(1315), t161552, SITE(100550)); t161552; });
(void)({ const Value t161555 = ({ const Value t161553 = self; ({ const Value t161554[] = {o_69411, p_69413}; invoke(t161553, NM(1521), SITE(100551), t161554, uint32_t(2)); }); }); set(o_69411, NM(2537), t161555, SITE(100552)); t161555; });
if (truthy(({ const Value t161561 = ({ const Value t161560 = ({ const Value t161559 = ({ const Value t161558 = ({ const Value t161557 = ({ const bool t161556 = less(get(o_69411, NM(1245), SITE(100553)), Value(0.2), 0); !t161556 ? Value(t161556) : get(p_69413, NM(708), SITE(100554)); }); !truthy(t161557) ? t161557 : Value(less(get(o_69411, NM(370), SITE(100555)), Value(0.0), 1)); }); !truthy(t161558) ? t161558 : Value(less(get(o_69411, NM(103), SITE(100556)), s2_69372, 0)); }); !truthy(t161559) ? t161559 : Value(!truthy(get(o_69411, NM(765), SITE(100557)))); }); !truthy(t161560) ? t161560 : Value(!truthy(get(o_69411, NM(838), SITE(100558)))); }); !truthy(t161561) ? t161561 : Value(!truthy(get(o_69411, NM(2980), SITE(100559)))); }))) {
(void)({ const double t161563 = ({ Value t161562 = get(o_69411, NM(296), SITE(100560)); Jmin(num(t161562), num(get(o_69411, NM(2537), SITE(100561)))); }); set(o_69411, NM(296), Value(t161563), SITE(100562)); t161563; });
}
(void)({ const double t161564 = G.FAR2_1860; set(o_69411, NM(3003), Value(t161564), SITE(100563)); t161564; });
Value b_69448 = get(o_69411, NM(856), SITE(100564)); double far8_69449 = (({ double t161567 = ({ double t161566 = ({ Value t161565 = get(o_69411, NM(296), SITE(100565)); (num(t161565) * num(get(o_69411, NM(296), SITE(100566)))); }); (t161566 / (2.0 * num(b_69448))); }); (t161567 + (num(get(o_69411, NM(296), SITE(100567))) * 2.0)); }) + 40.0); double n3_69450 = Jmin(90.0, std::ceil((far8_69449 / G.STEP3_1728)));
Value best2_69451 = add(get(o_69411, NM(296), SITE(100568)), Value(9.0));
{ double k_69452 = 1.0;
for (; (k_69452 <= n3_69450); (k_69452 = (k_69452 + 1.0))) {
{
Value q3_69453 = ({ const Value t161569 = W9_69382; ({ const Value t161570[] = {Value(({ Value t161573 = add(({ Value t161572 = get(p_69413, NM(152), SITE(100569)); add(t161572, Value(({ double t161571 = k_69452; (t161571 * num(get(o_69411, NM(370), SITE(100570)))); }))); }), Value(0.5)); (num(t161573) * G.STEP3_1728); }))}; invoke(t161569, NM(81), SITE(100571), t161570, uint32_t(1)); }); }); Value x_69454 = ({ const Value t161574 = self; ({ const Value t161575[] = {o_69411, q3_69453}; invoke(t161574, NM(1521), SITE(100572), t161575, uint32_t(2)); }); });
if (less(x_69454, Value((num(get(o_69411, NM(2537), SITE(100573))) - 0.2)), 0)) {
{
double dist_69455 = Jmax(0.0, (({ double t161581 = ({ double t161576 = (k_69452 - 0.5); (t161576 * G.STEP3_1728); }); (t161581 - ({ double t161580 = ({ Value t161577 = get(o_69411, NM(103), SITE(100574)); (num(t161577) * num(get(o_69411, NM(370), SITE(100575)))); }); (t161580 - ({ double t161579 = ({ Value t161578 = add(get(p_69413, NM(152), SITE(100576)), Value(0.5)); (num(t161578) * G.STEP3_1728); }); (t161579 * num(get(o_69411, NM(370), SITE(100577)))); })); })); }) - 14.0)); double va_69456 = std::sqrt(({ double t161582 = (num(x_69454) * num(x_69454)); (t161582 + ((2.0 * num(b_69448)) * dist_69455)); }));
if (less(Value(va_69456), best2_69451, 0)) {
{
(void)(best2_69451 = Value(va_69456));
(void)({ const Value t161583 = x_69454; set(o_69411, NM(3003), t161583, SITE(100578)); t161583; });
(void)({ const Value t161585 = ({ Value t161584 = get(o_69411, NM(103), SITE(100579)); add(t161584, Value((num(get(o_69411, NM(370), SITE(100580))) * dist_69455))); }); set(o_69411, NM(3004), t161585, SITE(100581)); t161585; });
}
}
}
}
}
} }
{
Value E2_69457 = N8_69416;
if (m3_69417) {
for (Walk t161586(listed({Value(60.0), Value((150.0 + (num(get(o_69411, NM(296), SITE(100582))) * 2.0))), Value((170.0 + (num(get(o_69411, NM(296), SITE(100583))) * 7.0)))})); t161586.next();) { Value a3_69458 = t161586.now();
{
Value c2_69459 = ({ const Value t161587 = W9_69382; ({ const Value t161588[] = {({ Value t161589 = get(o_69411, NM(103), SITE(100584)); add(t161589, Value((num(get(o_69411, NM(370), SITE(100585))) * num(a3_69458)))); })}; invoke(t161587, NM(81), SITE(100586), t161588, uint32_t(1)); }); });
(void)(E2_69457 = Value(({ Value t161590 = E2_69457; Jmin(num(t161590), num((less(get(o_69411, NM(370), SITE(100589)), Value(0.0), 1) ? get(c2_69459, NM(126), SITE(100587)) : get(c2_69459, NM(2018), SITE(100588))))); })));
}
}
}
(void)({ const double t161591 = (num(E2_69457) - 1.0); set(o_69411, NM(1294), Value(t161591), SITE(100590)); t161591; });
(void)({ const bool t161592 = less(E2_69457, N8_69416, 0); set(o_69411, NM(225), Value(t161592), SITE(100591)); t161592; });
}
}
}
if (equal(get(o_69411, NM(152), SITE(100592)), TX(2166))) {
(void)({ const double t161596 = ({ Value t161595 = get(o_69411, NM(296), SITE(100593)); Jmin(num(t161595), num(({ const Value t161593[] = {Value((8.5 - ({ double t161594 = (45.0 * num(get(p_69413, NM(648), SITE(100594)))); (t161594 * num(get(o_69411, NM(370), SITE(100595)))); }))), Value(2.6), get(o_69411, NM(13), SITE(100596))}; call(G.clamp4_264, undefined, t161593, uint32_t(3)); }))); }); set(o_69411, NM(296), Value(t161596), SITE(100597)); t161596; });
}
Value want2_69418 = get(o_69411, NM(2537), SITE(100598));
Value A3_69419 = ({ const Value t161597 = self; ({ const Value t161598[] = {o_69411, get(o_69411, NM(81), SITE(100599)), G.F1_1867}; invoke(t161597, NM(256), SITE(100600), t161598, uint32_t(3)); }); });
Value lead_69420 = get(A3_69419, NM(149), SITE(100601)); Value lv_69421 = get(A3_69419, NM(3090), SITE(100602)); Value whoLead_69422 = get(A3_69419, NM(425), SITE(100603));
if (less(get(o_69411, NM(370), SITE(100604)), Value(0.0), 1)) {
(void)({ const Value t161599 = get(self, NM(3036), SITE(100605)); ({ const Value t161600[] = {o_69411, dt_69371, A3_69419, Value((({ double t161601 = (num(s2_69372) - num(get(o_69411, NM(103), SITE(100606)))); (t161601 - (num(get(o_69411, NM(85), SITE(100607))) / 2.0)); }) - me_69386)), get(o_69411, NM(2537), SITE(100608)), N8_69416}; invoke(t161599, NM(655), SITE(100609), t161600, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t161602 = get(o_69411, NM(428), SITE(100610)); (num(t161602) - num(get(o_69411, NM(81), SITE(100611)))); })) > 0.3)) {
{
Value B14_69460 = ({ const Value t161603 = self; ({ const Value t161604[] = {o_69411, get(o_69411, NM(428), SITE(100612)), G.F25_1868}; invoke(t161603, NM(256), SITE(100613), t161604, uint32_t(3)); }); });
if ((({ Value t161605 = get(B14_69460, NM(149), SITE(100614)); less(t161605, lead_69420, 0); }) && !((((m3_69417 && ({ Value t161606 = get(o_69411, NM(428), SITE(100615)); less(t161606, Value((num(get(o_69411, NM(81), SITE(100616))) - 0.45)), 0); })) && less(get(A3_69419, NM(158), SITE(100617)), Value(70.0), 0)) && ({ Value t161607 = get(A3_69419, NM(3096), SITE(100618)); less(t161607, add(get(o_69411, NM(296), SITE(100619)), Value(1.0)), 1); })) && ({ Value t161609 = get(B14_69460, NM(149), SITE(100620)); less(t161609, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t161608 = get(o_69411, NM(296), SITE(100621)); (num(t161608) - num(get(B14_69460, NM(3090), SITE(100622)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_69420 = get(B14_69460, NM(149), SITE(100623)));
(void)(lv_69421 = get(B14_69460, NM(3090), SITE(100624)));
(void)(whoLead_69422 = get(B14_69460, NM(425), SITE(100625)));
}
}
}
}
if (truthy(get(o_69411, NM(225), SITE(100626)))) {
{
Value B14_69461 = ({ const Value t161610 = self; ({ const Value t161611[] = {o_69411, ({ const Value t161612 = self; ({ const Value t161613[] = {o_69411, Value((({ Value t161615 = get(o_69411, NM(753), SITE(100629)); less(t161615, get(o_69411, NM(1294), SITE(100630)), 1); }) ? (num(get(o_69411, NM(753), SITE(100627))) - 1.0) : ({ double t161614 = (num(N8_69416) - 1.0); Jmin(t161614, num(add(get(o_69411, NM(753), SITE(100628)), Value(1.0)))); }))), q2_69414}; invoke(t161612, NM(690), SITE(100631), t161613, uint32_t(3)); }); }), G.F25_1868}; invoke(t161610, NM(256), SITE(100632), t161611, uint32_t(3)); }); });
if (({ Value t161616 = get(B14_69461, NM(149), SITE(100633)); less(t161616, lead_69420, 0); })) {
{
(void)(lead_69420 = Value(Jmax(1.0, num(get(B14_69461, NM(149), SITE(100634))))));
(void)(lv_69421 = get(B14_69461, NM(3090), SITE(100635)));
}
}
}
}
bool odd3_69423 = (!truthy(get(st6_69379, NM(442), SITE(100636))) && (less(v_69373, Value((-0.3)), 0) || (less(v_69373, Value(0.4), 0) && inLane2_69388))); double gap3_69424 = (({ double t161617 = (num(s2_69372) - num(get(o_69411, NM(103), SITE(100637)))); (t161617 - (num(get(o_69411, NM(85), SITE(100638))) / 2.0)); }) - me_69386);
if ((((odd3_69423 && less(get(o_69411, NM(370), SITE(100639)), Value(0.0), 1)) && (gap3_69424 > ((-num(get(o_69411, NM(85), SITE(100640)))) - 6.0))) && (gap3_69424 < (95.0 - (Jmin(0.0, num(v_69373)) * 4.0))))) {
(void)(want2_69418 = Value(Jmin(num(want2_69418), (7.0 + (Jmax(0.0, (gap3_69424 + (Jmin(0.0, num(v_69373)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_69384 && !truthy(get(here3_69374, NM(462), SITE(100641)))) && less(get(o_69411, NM(370), SITE(100642)), Value(0.0), 1)) && (gap3_69424 > (-num(get(o_69411, NM(85), SITE(100643)))))) && (gap3_69424 < (m3_69417 ? 80.0 : 130.0))) && !truthy(get(o_69411, NM(838), SITE(100644)))) && !truthy(({ const bool t161619 = m3_69417; !t161619 ? Value(t161619) : ({ const Value t161618 = get(o_69411, NM(753), SITE(100645)); truthy(t161618) ? t161618 : Value(less(get(o_69411, NM(81), SITE(100646)), Value(0.3), 1)); }); })))) {
(void)(want2_69418 = Value((num(want2_69418) * 0.8)));
}
}
if ((((((idler_69384 && !truthy(calm2_69380)) && ((gap3_69424 * num(get(o_69411, NM(370), SITE(100647)))) > 0.0)) && ({ Value t161620 = get(o_69411, NM(2976), SITE(100648)); equal(t161620, ({ 0.0; undefined; })); })) && !truthy(get(o_69411, NM(838), SITE(100649)))) && less(Value(std::fabs(d_69412)), ({ const Value t161622 = o_69411; Value t161621 = get(t161622, NM(3115), SITE(100650)); if (!truthy(t161621)) { t161621 = Value(({ double t161625 = Jmax(9.0, ({ Value t161624 = get(o_69411, NM(296), SITE(100652)); (num(t161624) * (0.45 + (1.5 * num(({ const Value t161623 = self; invoke(t161623, NM(1391), SITE(100653), nullptr, uint32_t(0)); }))))); })); (t161625 + (num(get(o_69411, NM(85), SITE(100654))) / 2.0)); })); set(t161622, NM(3115), t161621, SITE(100651)); } t161621; }), 0))) {
(void)({ const Value t161626 = get(self, NM(1454), SITE(100655)); ({ const Value t161627[] = {o_69411, Value(odd3_69423), Value(less(v_69373, Value((-0.3)), 0)), get(here3_69374, NM(462), SITE(100656))}; invoke(t161626, NM(2976), SITE(100657), t161627, uint32_t(4)); }); });
}
if (((((((odd3_69423 && less(get(o_69411, NM(370), SITE(100658)), Value(0.0), 1)) && less(get(o_69411, NM(296), SITE(100659)), Value(0.6), 0)) && (gap3_69424 > (-1.0))) && (gap3_69424 < 12.0)) && ({ Value t161628 = get(o_69411, NM(2976), SITE(100660)); !equal(t161628, ({ 0.0; undefined; })); })) && (({ const double t161633 = (num(({ const Value t161632 = get(o_69411, NM(859), SITE(100661)); !t161632.none() ? t161632 : Value((truthy(({ const Value t161631 = get(self, NM(393), SITE(100664)); truthy(t161631) ? t161631 : get(self, NM(2373), SITE(100665)); })) ? (3.0 + (8.0 * num(({ const Value t161629 = self; invoke(t161629, NM(1391), SITE(100662), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t161630 = self; invoke(t161630, NM(1391), SITE(100663), nullptr, uint32_t(0)); })))))); })) - num(dt_69371)); set(o_69411, NM(859), Value(t161633), SITE(100666)); t161633; }) < 0.0))) {
{
(void)({ const Value t161634 = ({ 0.0; undefined; }); set(o_69411, NM(859), t161634, SITE(100667)); t161634; });
(void)({ const Value t161635 = ({ 0.0; undefined; }); set(o_69411, NM(2976), t161635, SITE(100668)); t161635; });
}
}
if ((((((((equal(whoLead_69422, self) && inLane2_69388) && less(get(self, NM(143), SITE(100669)), Value(0.7), 1)) && less(v_69373, Value(20.0), 1)) && ({ Value t161636 = want2_69418; less(t161636, add(v_69373, Value(3.0)), 1); })) && less(lead_69420, Value(45.0), 0)) && !truthy(get(o_69411, NM(838), SITE(100670)))) && !truthy(get(o_69411, NM(850), SITE(100671))))) {
{
(void)({ const Value t161638 = add(({ const Value t161637 = get(o_69411, NM(1576), SITE(100672)); truthy(t161637) ? t161637 : Value(0.0); }), dt_69371); set(o_69411, NM(1576), t161638, SITE(100673)); t161638; });
if ((less(get(o_69411, NM(1576), SITE(100674)), Value(5.0), 1) && !less(get(o_69411, NM(2193), SITE(100675)), Value(1.0), 1))) {
{
(void)({ const Value t161640 = add(({ const Value t161639 = get(o_69411, NM(2193), SITE(100676)); truthy(t161639) ? t161639 : Value(0.0); }), Value(1.0)); set(o_69411, NM(2193), t161640, SITE(100677)); t161640; });
(void)({ const double t161641 = (-22.0); set(o_69411, NM(1576), Value(t161641), SITE(100678)); t161641; });
(void)({ const double t161642 = 0.42; set(o_69411, NM(66), Value(t161642), SITE(100679)); t161642; });
}
}
}
} else {
if (less(get(o_69411, NM(1576), SITE(100680)), Value(0.0), 1)) {
(void)({ const double t161643 = 0.0; set(o_69411, NM(1576), Value(t161643), SITE(100681)); t161643; });
}
}
if (truthy(get(o_69411, NM(1015), SITE(100682)))) {
{
if (((less(get(o_69411, NM(3083), SITE(100683)), Value(0.1), 1) && ({ Value t161645 = get(o_69411, NM(103), SITE(100684)); less(t161645, add(({ Value t161644 = add(s2_69372, Value(me_69386)); add(t161644, Value((num(get(o_69411, NM(85), SITE(100685))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1520), SITE(100686)), NM(3039), SITE(100687))))) {
{
(void)({ const double t161646 = 0.56; set(o_69411, NM(2222), Value(t161646), SITE(100688)); t161646; });
(void)({ const double t161647 = 0.2; set(o_69411, NM(3007), Value(t161647), SITE(100689)); t161647; });
(void)({ const bool t161648 = false; set(o_69411, NM(1233), Value(t161648), SITE(100690)); t161648; });
}
} else {
(void)({ const bool t161649 = false; set(o_69411, NM(1015), Value(t161649), SITE(100691)); t161649; });
}
}
}
if (less(get(o_69411, NM(3083), SITE(100692)), Value(0.0), 1)) {
{
(void)({ const Value t161650 = o_69411; const Value t161652 = get(t161650, NM(3083), SITE(100693)); const double t161653 = (num(t161652) - num(dt_69371)); set(t161650, NM(3083), Value(t161653), SITE(100694)); t161653; });
if (({ Value t161654 = get(o_69411, NM(103), SITE(100695)); less(t161654, add(s2_69372, Value(14.0)), 0); })) {
{
Value L5_69462 = get(({ const Value t161655 = get(self, NM(762), SITE(100696)); ({ const Value t161656[] = {get(o_69411, NM(103), SITE(100697))}; invoke(t161655, NM(81), SITE(100698), t161656, uint32_t(1)); }); }), NM(708), SITE(100699));
(void)(want2_69418 = Value(({ Value t161660 = want2_69418; Jmax(num(t161660), ({ Value t161658 = get(o_69411, NM(440), SITE(100700)); Value t161659 = add(v_69373, Value(4.5)); Jmin(Jmin(num(t161658), num(t161659)), (truthy(L5_69462) ? ({ double t161657 = (num(L5_69462) / 3.6); (t161657 * num(element(get(get(self, NM(807), SITE(100701)), NM(159), SITE(100702)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_69411, NM(3009), SITE(100703)), Value(2.0)) && less(v_69373, Value(3.0), 3))) {
(void)(want2_69418 = Value(({ Value t161661 = want2_69418; Jmax(num(t161661), num(get(o_69411, NM(3080), SITE(100704)))); })));
}
if (less(get(o_69411, NM(822), SITE(100705)), Value(0.0), 1)) {
(void)({ const Value t161662 = o_69411; const Value t161664 = get(t161662, NM(822), SITE(100706)); const double t161665 = (num(t161664) - num(dt_69371)); set(t161662, NM(822), Value(t161665), SITE(100707)); t161665; });
}
if (less(get(o_69411, NM(2981), SITE(100708)), Value(0.0), 1)) {
{
(void)({ const Value t161666 = o_69411; const Value t161668 = get(t161666, NM(2981), SITE(100709)); const double t161669 = (num(t161668) - num(dt_69371)); set(t161666, NM(2981), Value(t161669), SITE(100710)); t161669; });
if ((!m3_69417 || equal(get(o_69411, NM(753), SITE(100711)), Value(0.0)))) {
(void)(want2_69418 = Value((num(want2_69418) * 0.88)));
}
}
}
if (less(get(o_69411, NM(2467), SITE(100712)), Value(0.0), 1)) {
(void)({ const Value t161670 = o_69411; const Value t161672 = get(t161670, NM(2467), SITE(100713)); const double t161673 = (num(t161672) - num(dt_69371)); set(t161670, NM(2467), Value(t161673), SITE(100714)); t161673; });
}
if (({ Value t161674 = get(o_69411, NM(3016), SITE(100715)); !equal(t161674, ({ 0.0; undefined; })); })) {
(void)(want2_69418 = get(o_69411, NM(3016), SITE(100716)));
} else {
if (truthy(get(o_69411, NM(2), SITE(100717)))) {
(void)(want2_69418 = Value(Jmax(1.0, ({ Value t161677 = (truthy(get(p_69413, NM(708), SITE(100724))) ? Value(({ Value t161676 = want2_69418; Jmax(num(t161676), ({ double t161675 = (num(get(p_69413, NM(708), SITE(100718))) / 3.6); (t161675 * num(element((truthy(get(o_69411, NM(850), SITE(100723))) ? get(get(self, NM(807), SITE(100719)), NM(850), SITE(100720)) : get(get(self, NM(807), SITE(100721)), NM(159), SITE(100722))), 2.0))); })); })) : add(want2_69418, Value(6.0))); Value t161678 = get(o_69411, NM(440), SITE(100725)); Jmin(Jmin(num(t161677), num(t161678)), num(add(v_69373, get(o_69411, NM(2), SITE(100726))))); }))));
}
}
{
Value c2_69463 = get(get(self, NM(765), SITE(100727)), NM(2993), SITE(100728)); Value i2_69464 = (truthy(c2_69463) ? ({ const Value t161679 = get(c2_69463, NM(117), SITE(100729)); ({ const Value t161680[] = {o_69411}; invoke(t161679, NM(229), SITE(100730), t161680, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_69464, Value(0.0), 1)) {
{
Value q3_69465 = ({ Value t161681 = get(c2_69463, NM(117), SITE(100731)); element(t161681, (num(i2_69464) - 1.0)); }); double g_69466 = ({ double t161685 = ({ double t161683 = ({ Value t161682 = get(q3_69465, NM(103), SITE(100732)); (num(t161682) - num(get(o_69411, NM(103), SITE(100733)))); }); (t161683 * num(get(o_69411, NM(370), SITE(100734)))); }); (t161685 - (num(({ Value t161684 = get(q3_69465, NM(85), SITE(100735)); add(t161684, get(o_69411, NM(85), SITE(100736))); })) / 2.0)); });
(void)(want2_69418 = Value(({ Value t161686 = want2_69418; Jmin(num(t161686), Jmax(0.0, num(add(get(q3_69465, NM(296), SITE(100737)), Value(((g_69466 - 9.0) * 0.5)))))); })));
}
}
}
double full_69425 = ({ Value t161690 = ({ const Value t161687[] = {o_69411}; call(G.drive_1727, undefined, t161687, uint32_t(1)); }); (num(t161690) - ({ double t161689 = ({ double t161688 = G.G6_1859; (t161688 * num(get(p_69413, NM(648), SITE(100738)))); }); (t161689 * num(get(o_69411, NM(370), SITE(100739)))); })); }); Value soft9_69426 = (truthy(get(o_69411, NM(2999), SITE(100741))) ? Value(0.95) : get(o_69411, NM(855), SITE(100740)));
Value a2_69427 = Value((({ Value t161697 = get(o_69411, NM(296), SITE(100747)); less(t161697, want2_69418, 0); }) ? ({ double t161694 = ({ Value t161693 = ({ const Value t161691 = get(o_69411, NM(2999), SITE(100742)); truthy(t161691) ? t161691 : get(o_69411, NM(854), SITE(100743)); }); (num(t161693) * (1.0 - Jpow(({ Value t161692 = get(o_69411, NM(296), SITE(100744)); (num(t161692) / Jmax(2.0, num(want2_69418))); }), 4.0))); }); Jmin(t161694, ((full_69425 > 0.0) ? (num(soft9_69426) * full_69425) : full_69425)); }) : (-({ double t161696 = (num(get(o_69411, NM(856), SITE(100745))) * 1.6); Jmin(t161696, (({ Value t161695 = get(o_69411, NM(296), SITE(100746)); (num(t161695) - num(want2_69418)); }) * 0.9)); }))));
if ((({ Value t161698 = get(o_69411, NM(296), SITE(100748)); less(t161698, want2_69418, 3); }) && less(Value(full_69425), a2_69427, 0))) {
(void)(a2_69427 = Value(full_69425));
}
if (({ Value t161699 = get(o_69411, NM(3003), SITE(100749)); less(t161699, Value(G.FAR2_1860), 0); })) {
{
double x_69467 = ({ double t161701 = ({ Value t161700 = get(o_69411, NM(3004), SITE(100750)); (num(t161700) - num(get(o_69411, NM(103), SITE(100751)))); }); (t161701 * num(get(o_69411, NM(370), SITE(100752)))); }); double va_69468 = std::sqrt(({ double t161703 = ({ Value t161702 = get(o_69411, NM(3003), SITE(100753)); (num(t161702) * num(get(o_69411, NM(3003), SITE(100754)))); }); (t161703 + ((2.0 * num(get(o_69411, NM(856), SITE(100755)))) * Jmax(0.0, x_69467))); }));
if (less(Value(va_69468), add(want2_69418, Value(4.0)), 0)) {
(void)(a2_69427 = Value(({ Value t161706 = a2_69427; Jmin(num(t161706), num(({ const Value t161704[] = {Value(({ double t161705 = ((x_69467 > 0.0) ? (-num(get(o_69411, NM(856), SITE(100756)))) : 0.0); (t161705 + ((va_69468 - num(get(o_69411, NM(296), SITE(100757)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t161704, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t161707 = false; set(o_69411, NM(1579), Value(t161707), SITE(100758)); t161707; });
double bar4_69428 = 99.0;
for (Walk t161708(get(self, NM(3008), SITE(100759))); t161708.next();) { Value h4_69469 = t161708.now();
if (truthy(({ const Value t161713 = (less(get(o_69411, NM(370), SITE(100762)), Value(0.0), 1) ? get(h4_69469, NM(783), SITE(100760)) : get(h4_69469, NM(1727), SITE(100761))); !truthy(t161713) ? t161713 : Value(!truthy(({ Value t161710; t161710 = ({ const Value t161711 = get(h4_69469, NM(710), SITE(100763)); if (t161711.none()) goto L161709; ({ const Value t161712[] = {o_69411}; invoke(t161711, NM(84), SITE(100764), t161712, uint32_t(1)); }); }); L161709: t161710; }))); }))) {
{
double x_69470 = ({ double t161717 = ({ double t161716 = ({ double t161715 = ({ Value t161714 = get(h4_69469, NM(103), SITE(100765)); (num(t161714) - num(get(o_69411, NM(103), SITE(100766)))); }); (t161715 * num(get(o_69411, NM(370), SITE(100767)))); }); (t161716 - num(get(h4_69469, NM(295), SITE(100768)))); }); (t161717 - (num(get(o_69411, NM(85), SITE(100769))) / 2.0)); });
if (((x_69470 > 1.0) && (x_69470 < 250.0))) {
{
(void)(bar4_69428 = Jmin(bar4_69428, x_69470));
double b_69471 = 1.5; double va_69472 = std::sqrt(((2.0 * b_69471) * Jmax(0.0, (x_69470 - 8.0))));
(void)({ const bool t161718 = true; set(o_69411, NM(1579), Value(t161718), SITE(100770)); t161718; });
if (less(Value(va_69472), add(get(o_69411, NM(296), SITE(100771)), Value(5.0)), 0)) {
(void)(a2_69427 = Value(({ Value t161721 = a2_69427; Jmin(num(t161721), num(({ const Value t161719[] = {Value(({ double t161720 = ((x_69470 > 8.0) ? ((-b_69471) * (less(get(o_69411, NM(296), SITE(100772)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t161720 + ((va_69472 - num(get(o_69411, NM(296), SITE(100773)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t161719, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t161722 = get(o_69411, NM(568), SITE(100774)); less(t161722, get(self, NM(507), SITE(100775)), 1); })) {
(void)(a2_69427 = Value(({ Value t161725 = a2_69427; Jmin(num(t161725), (less(get(o_69411, NM(296), SITE(100779)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t161724 = ({ Value t161723 = get(o_69411, NM(296), SITE(100776)); (num(t161723) * num(get(o_69411, NM(296), SITE(100777)))); }); (t161724 / (2.0 * Jmax(0.4, (((std::fabs(d_69412) - me_69386) - (num(get(o_69411, NM(85), SITE(100778))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_69411, NM(2153), SITE(100780)), Value(0.0), 1)) {
{
(void)({ const Value t161726 = o_69411; const Value t161728 = get(t161726, NM(2153), SITE(100781)); const double t161729 = (num(t161728) - num(dt_69371)); set(t161726, NM(2153), Value(t161729), SITE(100782)); t161729; });
(void)(a2_69427 = Value(({ Value t161731 = a2_69427; Jmin(num(t161731), (truthy(({ const Value t161730 = get(o_69411, NM(753), SITE(100783)); !truthy(t161730) ? t161730 : get(o_69411, NM(3017), SITE(100784)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t161732 = get(o_69411, NM(2707), SITE(100785)); !equal(t161732, ({ 0.0; undefined; })); })) {
(void)(a2_69427 = ({ const Value t161733[] = {get(o_69411, NM(2707), SITE(100786)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_69425)))}; call(G.clamp4_264, undefined, t161733, uint32_t(3)); }));
}
double safe2_69429 = ({ Value t161744 = ((equal(get(o_69411, NM(3009), SITE(100789)), Value(1.0)) && equal(whoLead_69422, self)) ? ({ const Value t161734 = get(self, NM(3036), SITE(100787)); ({ const Value t161735[] = {o_69411}; invoke(t161734, NM(647), SITE(100788), t161735, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t161744), ({ double t161743 = (3.0 + (({ Value t161736 = get(o_69411, NM(296), SITE(100790)); (num(t161736) * num(get(o_69411, NM(359), SITE(100791)))); }) * 0.75)); (t161743 + (({ Value t161742 = get(o_69411, NM(296), SITE(100797)); less(t161742, lv_69421, 1); }) ? ({ double t161739 = ({ Value t161738 = get(o_69411, NM(296), SITE(100792)); (num(t161738) * ({ Value t161737 = get(o_69411, NM(296), SITE(100793)); (num(t161737) - num(lv_69421)); })); }); (t161739 / (truthy(get(o_69411, NM(2999), SITE(100794))) ? 9.0 : 6.0)); }) : (({ Value t161741 = get(o_69411, NM(296), SITE(100795)); (num(t161741) * ({ Value t161740 = get(o_69411, NM(296), SITE(100796)); (num(t161740) - num(lv_69421)); })); }) / 7.0))); })); });
if ((less(lead_69420, Value((safe2_69429 * 2.2)), 0) && (safe2_69429 > 0.0))) {
(void)(a2_69427 = Value(({ Value t161745 = a2_69427; (num(t161745) - (2.2 * Jpow((safe2_69429 / Jmax(1.5, num(lead_69420))), 2.0))); })));
}
if (((((((((((((less(get(o_69411, NM(370), SITE(100798)), Value(0.0), 1) && !truthy(get(o_69411, NM(1579), SITE(100799)))) && inLane2_69388) && less(s2_69372, get(o_69411, NM(103), SITE(100800)), 0)) && !odd3_69423) && (std::fabs(({ Value t161746 = get(self, NM(143), SITE(100801)); (num(t161746) - num(get(o_69411, NM(81), SITE(100802)))); })) < 0.5)) && less(v_69373, add(get(o_69411, NM(296), SITE(100803)), Value(0.2)), 1)) && ((num(v_69373) - num(get(o_69411, NM(296), SITE(100804)))) < 12.0)) && !truthy(get(o_69411, NM(2998), SITE(100805)))) && less(lead_69420, Value((safe2_69429 * 0.9)), 1)) && ({ Value t161747 = get(o_69411, NM(3003), SITE(100806)); less(t161747, Value(G.FAR2_1860), 3); })) && ({ Value t161748 = get(o_69411, NM(296), SITE(100807)); less(t161748, add(get(o_69411, NM(2537), SITE(100808)), Value(3.0)), 0); })) && (!truthy(get(p_69413, NM(708), SITE(100809))) || ({ Value t161751 = get(o_69411, NM(296), SITE(100810)); less(t161751, Value(({ double t161750 = (num(get(p_69413, NM(708), SITE(100811))) / 3.6); (t161750 * num(({ Value t161749 = get(get(self, NM(807), SITE(100812)), NM(159), SITE(100813)); element(t161749, (truthy(get(o_69411, NM(850), SITE(100814))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_69473 = ({ double t161753 = Jpow((num(v_69373) - num(get(o_69411, NM(296), SITE(100815)))), 2.0); (t161753 / (2.0 * Jmax(0.6, (({ double t161752 = ((-gap3_69424) - num(get(o_69411, NM(85), SITE(100816)))); (t161752 - num(get(self, NM(85), SITE(100817)))); }) - 1.0)))); });
if ((b_69473 > 0.8)) {
(void)(a2_69427 = Value(Jmax(num(a2_69427), Jmin(5.0, (b_69473 * 1.3)))));
}
}
}
if (truthy(get(o_69411, NM(1144), SITE(100818)))) {
(void)(a2_69427 = Value(Jmin(num(a2_69427), (-3.0))));
}
(void)(a2_69427 = ({ const Value t161754[] = {a2_69427, Value((truthy(({ const Value t161758 = get(o_69411, NM(225), SITE(100822)); !truthy(t161758) ? t161758 : Value(less(lead_69420, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_69411, NM(850), SITE(100819))) && ({ Value t161755 = get(o_69411, NM(296), SITE(100820)); less(t161755, lv_69421, 1); })) && ({ Value t161757 = lead_69420; less(t161757, Value((4.0 + (Jpow(({ Value t161756 = get(o_69411, NM(296), SITE(100821)); (num(t161756) - num(lv_69421)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t161754, uint32_t(3)); }));
{
bool free4_69474 = ((((((((less(get(o_69411, NM(296), SITE(100823)), Value(1.6), 0) && less(want2_69418, Value(1.0), 1)) && !truthy(get(o_69411, NM(3009), SITE(100824)))) && !truthy(get(o_69411, NM(1579), SITE(100825)))) && !({ Value t161759 = get(o_69411, NM(568), SITE(100826)); less(t161759, get(self, NM(507), SITE(100827)), 1); })) && less(get(A3_69419, NM(149), SITE(100828)), Value(3.5), 1)) && !truthy(get(o_69411, NM(1144), SITE(100829)))) && ({ Value t161760 = get(o_69411, NM(2707), SITE(100830)); equal(t161760, ({ 0.0; undefined; })); })) && !(less(get(o_69411, NM(3003), SITE(100831)), Value(1.0), 0) && (({ double t161762 = ({ Value t161761 = get(o_69411, NM(3004), SITE(100832)); (num(t161761) - num(get(o_69411, NM(103), SITE(100833)))); }); (t161762 * num(get(o_69411, NM(370), SITE(100834)))); }) < 12.0)));
if ((free4_69474 && less(get(o_69411, NM(296), SITE(100835)), Value(0.3), 0))) {
(void)({ const Value t161764 = add(({ const Value t161763 = get(o_69411, NM(3098), SITE(100836)); truthy(t161763) ? t161763 : Value(0.0); }), dt_69371); set(o_69411, NM(3098), t161764, SITE(100837)); t161764; });
} else {
if (!free4_69474) {
(void)({ const double t161765 = 0.0; set(o_69411, NM(3098), Value(t161765), SITE(100838)); t161765; });
}
}
if (({ Value t161766 = get(o_69411, NM(3098), SITE(100839)); less(t161766, Value(G.PATIENCE_1865), 1); })) {
{
if (less(get(o_69411, NM(296), SITE(100840)), Value(1.5), 1)) {
(void)({ const double t161767 = (G.PATIENCE_1865 - 0.5); set(o_69411, NM(3098), Value(t161767), SITE(100841)); t161767; });
} else {
(void)(a2_69427 = Value(Jmax(num(a2_69427), 0.7)));
}
}
}
(void)(a2_69427 = ({ const Value t161768 = self; ({ const Value t161769[] = {o_69411, A3_69419, a2_69427, Value(gap3_69424), Value(m3_69417), Value((odd3_69423 && less(v_69373, Value((-0.3)), 1)))}; invoke(t161768, NM(3116), SITE(100842), t161769, uint32_t(6)); }); }));
}
if (less(get(o_69411, NM(370), SITE(100843)), Value(0.0), 1)) {
{
if (truthy(({ const Value t161772 = get(o_69411, NM(3087), SITE(100844)); !truthy(t161772) ? t161772 : ({ const Value t161771 = ({ const bool t161770 = less(get(o_69411, NM(81), SITE(100845)), Value(0.12), 0); t161770 ? Value(t161770) : get(o_69411, NM(753), SITE(100846)); }); truthy(t161771) ? t161771 : Value(m3_69417); }); }))) {
(void)({ const bool t161773 = false; set(o_69411, NM(3087), Value(t161773), SITE(100847)); t161773; });
}
(void)({ const bool t161775 = ((less(get(o_69411, NM(3009), SITE(100848)), Value(1.0), 1) && ({ Value t161774 = get(o_69411, NM(2222), SITE(100849)); !equal(t161774, ({ 0.0; undefined; })); })) || !!truthy(get(o_69411, NM(3087), SITE(100850)))); set(o_69411, NM(3117), Value(t161775), SITE(100851)); t161775; });
(void)({ const bool t161776 = equal(get(o_69411, NM(3009), SITE(100852)), Value(3.0)); set(o_69411, NM(1266), Value(t161776), SITE(100853)); t161776; });
}
}
if (truthy(({ const Value t161779 = ({ const bool t161778 = less(get(o_69411, NM(370), SITE(100854)), Value(0.0), 0); !t161778 ? Value(t161778) : ({ const Value t161777 = lengthOf(get(self, NM(3086), SITE(100855)), SITE(100856)); truthy(t161777) ? t161777 : get(o_69411, NM(3068), SITE(100857)); }); }); !truthy(t161779) ? t161779 : Value(less(get(q2_69414, NM(302), SITE(100858)), Value(2.0), 0)); }))) {
(void)(a2_69427 = ({ const Value t161780 = self; ({ const Value t161781[] = {o_69411, a2_69427, dt_69371}; invoke(t161780, NM(3118), SITE(100859), t161781, uint32_t(3)); }); }));
}
if (((less(get(o_69411, NM(370), SITE(100860)), Value(0.0), 1) && less(get(o_69411, NM(753), SITE(100861)), Value(0.0), 1)) && (({ Value t161782 = get(self, NM(507), SITE(100862)); (num(t161782) - num(get(self, NM(3119), SITE(100863)))); }) < 1.0))) {
(void)(a2_69427 = ({ const Value t161783 = self; ({ const Value t161784[] = {o_69411, a2_69427}; invoke(t161783, NM(3120), SITE(100864), t161784, uint32_t(2)); }); }));
}
(void)({ const Value t161785 = a2_69427; set(o_69411, NM(60), t161785, SITE(100865)); t161785; });
Value v0_69430 = get(o_69411, NM(296), SITE(100866));
(void)({ const double t161787 = Jmax(0.0, num(({ Value t161786 = get(o_69411, NM(296), SITE(100867)); add(t161786, Value((num(a2_69427) * num(dt_69371)))); }))); set(o_69411, NM(296), Value(t161787), SITE(100868)); t161787; });
if (truthy(({ const Value t161795 = ({ const Value t161794 = ({ const Value t161793 = ({ const Value t161790 = ({ const bool t161789 = ({ Value t161788 = get(o_69411, NM(2222), SITE(100869)); !equal(t161788, ({ 0.0; undefined; })); }); !t161789 ? Value(t161789) : get(o_69411, NM(20), SITE(100870)); }); !truthy(t161790) ? t161790 : Value(less(get(o_69411, NM(296), SITE(100871)), Value(0.7), 0)); }); !truthy(t161793) ? t161793 : Value((std::fabs(({ Value t161792 = get(o_69411, NM(2222), SITE(100872)); (num(t161792) - num((less(get(o_69411, NM(370), SITE(100876)), Value(0.0), 1) ? get(o_69411, NM(81), SITE(100873)) : ({ Value t161791 = get(o_69411, NM(81), SITE(100874)); add(t161791, get(q2_69414, NM(302), SITE(100875))); })))); })) > 0.06)); }); !truthy(t161794) ? t161794 : Value(less(lead_69420, Value(2.2), 1)); }); !truthy(t161795) ? t161795 : Value((bar4_69428 > 6.0)); }))) {
(void)({ const double t161797 = ({ Value t161796 = get(o_69411, NM(296), SITE(100877)); Jmax(num(t161796), Jmin(0.7, num(add(v0_69430, Value((1.5 * num(dt_69371))))))); }); set(o_69411, NM(296), Value(t161797), SITE(100878)); t161797; });
}
if (truthy(({ const bool t161801 = ({ Value t161798 = a2_69427; less(t161798, Value((truthy(get(o_69411, NM(850), SITE(100879))) ? (-0.6) : (-0.8))), 0); }); t161801 ? Value(t161801) : ({ const bool t161800 = less(get(o_69411, NM(296), SITE(100880)), Value(0.4), 0); !t161800 ? Value(t161800) : ({ const bool t161799 = less(lead_69420, Value(9.0), 0); t161799 ? Value(t161799) : get(o_69411, NM(1579), SITE(100881)); }); }); }))) {
{
(void)({ const Value t161803 = (less(get(o_69411, NM(296), SITE(100882)), Value(0.4), 0) ? Value(0.5) : ({ const Value t161802[] = {Value((0.35 + (((-num(a2_69427)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t161802, uint32_t(3)); })); set(o_69411, NM(392), t161803, SITE(100883)); t161803; });
(void)({ const double t161804 = 0.35; set(o_69411, NM(737), Value(t161804), SITE(100884)); t161804; });
}
} else {
if ((({ const Value t161805 = o_69411; const Value t161807 = get(t161805, NM(737), SITE(100885)); const double t161808 = (num(t161807) - num(dt_69371)); set(t161805, NM(737), Value(t161808), SITE(100886)); t161808; }) <= 0.0)) {
(void)({ const double t161809 = 0.0; set(o_69411, NM(392), Value(t161809), SITE(100887)); t161809; });
}
}
double ds_69431 = (({ Value t161810 = get(o_69411, NM(296), SITE(100888)); (num(t161810) * num(get(o_69411, NM(370), SITE(100889)))); }) * num(dt_69371));
if (equal(get(o_69411, NM(3089), SITE(100890)), Value(2.0))) {
{
(void)(ds_69431 = ((-0.6) * num(dt_69371)));
(void)({ const double t161811 = 0.0; set(o_69411, NM(296), Value(t161811), SITE(100891)); t161811; });
}
}
if (equal(whoLead_69422, self)) {
{
if ((((gap3_69424 < 0.6) && (gap3_69424 > (-3.0))) && !truthy(({ const Value t161812 = get(self, NM(3036), SITE(100892)); ({ const Value t161813[] = {o_69411}; invoke(t161812, NM(159), SITE(100893), t161813, uint32_t(1)); }); })))) {
(void)(ds_69431 = ({ double t161814 = ds_69431; Jmin(t161814, Jmax(0.0, (num(v_69373) * num(dt_69371)))); }));
}
}
} else {
if ((((less(lead_69420, Value(0.8), 0) && less(lead_69420, Value((-2.5)), 1)) && !truthy(get(o_69411, NM(225), SITE(100894)))) && (std::fabs(({ Value t161815 = get(whoLead_69422, NM(81), SITE(100895)); (num(t161815) - num(get(o_69411, NM(81), SITE(100896)))); })) < 0.5))) {
{
double m__69475 = Jmax(0.0, ({ double t161816 = (num(lv_69421) * num(dt_69371)); (t161816 + ((num(lead_69420) - 0.8) * 0.2)); }));
if ((std::fabs(ds_69431) > m__69475)) {
{
(void)(ds_69431 = (m__69475 * num(get(o_69411, NM(370), SITE(100897)))));
(void)({ const double t161820 = ({ Value t161819 = get(o_69411, NM(296), SITE(100898)); Jmin(num(t161819), ({ Value t161818 = lv_69421; Jmax(num(t161818), ({ Value t161817 = get(o_69411, NM(296), SITE(100899)); (num(t161817) - (9.0 * num(dt_69371))); })); })); }); set(o_69411, NM(296), Value(t161820), SITE(100900)); t161820; });
}
}
}
}
}
if (((less(v_69373, Value((-0.3)), 0) && less(get(o_69411, NM(370), SITE(100901)), Value(0.0), 1)) && less(s2_69372, get(o_69411, NM(103), SITE(100902)), 1))) {
{
(void)({ const Value t161823 = ({ const Value t161821 = get(self, NM(3036), SITE(100903)); ({ const Value t161822[] = {o_69411, A3_69419, Value(gap3_69424), v_69373}; invoke(t161821, NM(158), SITE(100904), t161822, uint32_t(4)); }); }); set(o_69411, NM(3069), t161823, SITE(100905)); t161823; });
if (less(get(o_69411, NM(3069), SITE(100906)), Value(0.0), 0)) {
{
(void)(ds_69431 = ({ double t161824 = ds_69431; Jmin(t161824, (num(get(o_69411, NM(3069), SITE(100907))) * num(dt_69371))); }));
(void)({ const double t161826 = Jmax(0.0, ({ Value t161825 = get(o_69411, NM(296), SITE(100908)); (num(t161825) - (9.0 * num(dt_69371))); })); set(o_69411, NM(296), Value(t161826), SITE(100909)); t161826; });
}
}
}
} else {
(void)({ const double t161827 = 0.0; set(o_69411, NM(3069), Value(t161827), SITE(100910)); t161827; });
}
if (less(get(o_69411, NM(370), SITE(100911)), Value(0.0), 1)) {
{
if ((ds_69431 < 0.0)) {
{
(void)(ds_69431 = ({ double t161830 = ds_69431; Jmax(t161830, Jmin(0.0, ({ Value t161829 = ({ const Value t161828 = get(o_69411, NM(3085), SITE(100912)); truthy(t161828) ? t161828 : Value(0.0); }); (num(t161829) - G.BACK2_1830); }))); }));
(void)({ const double t161833 = ({ Value t161832 = ({ const Value t161831 = get(o_69411, NM(3085), SITE(100913)); truthy(t161831) ? t161831 : Value(0.0); }); (num(t161832) - ds_69431); }); set(o_69411, NM(3085), Value(t161833), SITE(100914)); t161833; });
}
} else {
if ((less(get(o_69411, NM(296), SITE(100915)), Value(3.0), 1) && (gap3_69424 > 15.0))) {
(void)({ const double t161834 = 0.0; set(o_69411, NM(3085), Value(t161834), SITE(100916)); t161834; });
}
}
}
}
if (({ Value t161835 = get(o_69411, NM(296), SITE(100917)); less(t161835, Value((num(v0_69430) - (9.4 * num(dt_69371)))), 0); })) {
(void)({ const double t161836 = (num(v0_69430) - (9.4 * num(dt_69371))); set(o_69411, NM(296), Value(t161836), SITE(100918)); t161836; });
}
(void)({ const Value t161837 = o_69411; const Value t161839 = get(t161837, NM(103), SITE(100919)); const Value t161840 = add(t161839, Value(ds_69431)); set(t161837, NM(103), t161840, SITE(100920)); t161840; });
(void)({ const Value t161841 = o_69411; const Value t161843 = get(t161841, NM(374), SITE(100921)); const Value t161844 = add(t161843, Value(({ double t161845 = ds_69431; (t161845 * num(get(o_69411, NM(370), SITE(100922)))); }))); set(t161841, NM(374), t161844, SITE(100923)); t161844; });
(void)({ const Value t161846 = self; ({ const Value t161847[] = {o_69411, dt_69371, s2_69372, v_69373, made(SHAPE(1682), {want2_69418, lead_69420, lv_69421, Value(odd3_69423), Value(gap3_69424), Value(idler_69384), Value(inLane2_69388), hold4_69385, Value(me_69386), Value(m3_69417), q2_69414, N8_69416, whoLead_69422})}; invoke(t161846, NM(659), SITE(100924), t161847, uint32_t(5)); }); });
bool dodge_69432 = ((less(get(o_69411, NM(370), SITE(100925)), Value(0.0), 0) && less(get(q2_69414, NM(126), SITE(100926)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(100927)), Value(0.3), 1) && less(N1_69391, Value(2.0), 0)) || (equal(get(self, NM(809), SITE(100928)), Value(1.0)) && less(N1_69391, Value(2.0), 0))) && ({ Value t161849 = get(o_69411, NM(103), SITE(100929)); less(t161849, Value((({ double t161848 = (num(s2_69372) - me_69386); (t161848 - (num(get(o_69411, NM(85), SITE(100930))) / 2.0)); }) - 4.0)), 1); })) && ({ double t161850 = (num(get(o_69411, NM(103), SITE(100931))) - num(s2_69372)); (t161850 < (90.0 + (num(add(Value(Jmax(0.0, num(v_69373))), get(o_69411, NM(296), SITE(100932)))) * 3.0))); })));
(void)({ const double t161851 = Jmax(0.0, (num(get(o_69411, NM(66), SITE(100933))) - num(dt_69371))); set(o_69411, NM(66), Value(t161851), SITE(100934)); t161851; });
(void)({ const double t161858 = ({ Value t161857 = get(o_69411, NM(66), SITE(100935)); Jmax(num(t161857), (truthy(({ const bool t161856 = (dodge_69432 && less(get(o_69411, NM(103), SITE(100936)), s2_69372, 1)); !t161856 ? Value(t161856) : ({ const Value t161852 = self; ({ const Value t161853[] = {o_69411, Value(({ double t161855 = ({ double t161854 = ((num(get(o_69411, NM(103), SITE(100937))) - num(s2_69372)) - me_69386); (t161854 - (num(get(o_69411, NM(85), SITE(100938))) / 2.0)); }); (t161855 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_69373))), get(o_69411, NM(296), SITE(100939)))))); }))}; invoke(t161852, NM(3020), SITE(100940), t161853, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_69411, NM(399), Value(t161858), SITE(100941)); t161858; });
bool wide4_69433 = (((((idler_69384 && !odd3_69423) && less(get(o_69411, NM(370), SITE(100942)), Value(0.0), 1)) && equal(get(o_69411, NM(753), SITE(100943)), Value(0.0))) && (gap3_69424 > ((-num(get(o_69411, NM(85), SITE(100944)))) - 8.0))) && (gap3_69424 < (m3_69417 ? (90.0 + (num(get(o_69411, NM(296), SITE(100945))) * 5.0)) : 90.0)));
if (((less(get(o_69411, NM(2467), SITE(100946)), Value(0.0), 1) && equal(get(o_69411, NM(753), SITE(100947)), Value(1.0))) && less(get(o_69411, NM(81), SITE(100948)), Value(0.3), 0))) {
{
(void)({ const double t161859 = 0.0; set(o_69411, NM(753), Value(t161859), SITE(100949)); t161859; });
(void)({ const double t161860 = 0.0; set(o_69411, NM(2055), Value(t161860), SITE(100950)); t161860; });
}
}
if ((((((wide4_69433 && m3_69417) && !truthy(get(o_69411, NM(225), SITE(100951)))) && less(lead_69420, Value(20.0), 1)) && less(get(({ const Value t161861 = self; ({ const Value t161862[] = {o_69411, Value(1.0), G.F25_1868}; invoke(t161861, NM(256), SITE(100952), t161862, uint32_t(3)); }); }), NM(149), SITE(100953)), Value(15.0), 1)) && ({ Value t161867 = get(G.F25_1868, NM(158), SITE(100954)); less(t161867, Value((20.0 + (({ Value t161866 = get(G.F25_1868, NM(3096), SITE(100959)); less(t161866, get(o_69411, NM(296), SITE(100960)), 1); }) ? ({ double t161865 = (({ Value t161863 = get(G.F25_1868, NM(3096), SITE(100955)); (num(t161863) - num(get(o_69411, NM(296), SITE(100956)))); }) * 1.4); (t161865 + (Jpow(({ Value t161864 = get(G.F25_1868, NM(3096), SITE(100957)); (num(t161864) - num(get(o_69411, NM(296), SITE(100958)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t161868 = 1.0; set(o_69411, NM(753), Value(t161868), SITE(100961)); t161868; });
(void)({ const double t161869 = 0.0; set(o_69411, NM(2055), Value(t161869), SITE(100962)); t161869; });
}
}
if ((((((m3_69417 && less(get(o_69411, NM(370), SITE(100963)), Value(0.0), 1)) && ({ Value t161870 = get(o_69411, NM(753), SITE(100964)); less(t161870, Value((num(get(o_69411, NM(81), SITE(100965))) - 0.35)), 0); })) && inLane2_69388) && less(s2_69372, get(o_69411, NM(103), SITE(100966)), 0)) && (std::fabs(({ Value t161871 = get(self, NM(143), SITE(100967)); (num(t161871) - num(get(o_69411, NM(753), SITE(100968)))); })) < 0.7))) {
{
double g_69476 = ({ double t161873 = (num(get(o_69411, NM(103), SITE(100969))) - num(s2_69372)); (t161873 - (num(({ Value t161872 = get(o_69411, NM(85), SITE(100970)); add(t161872, get(self, NM(85), SITE(100971))); })) / 2.0)); }); double dv3_69477 = (num(v_69373) - num(get(o_69411, NM(296), SITE(100972))));
if ((g_69476 < (3.0 + (Jmax(0.0, dv3_69477) * 1.9)))) {
{
(void)({ const double t161875 = ({ double t161874 = (num(N8_69416) - 1.0); Jmin(t161874, std::ceil((num(get(o_69411, NM(81), SITE(100973))) - 0.3))); }); set(o_69411, NM(753), Value(t161875), SITE(100974)); t161875; });
(void)({ const double t161876 = 0.0; set(o_69411, NM(2055), Value(t161876), SITE(100975)); t161876; });
(void)({ const double t161877 = 1.2; set(o_69411, NM(1053), Value(t161877), SITE(100976)); t161877; });
}
}
}
}
(void)({ const Value t161878 = get(self, NM(3036), SITE(100977)); ({ const Value t161879[] = {o_69411}; invoke(t161878, NM(3123), SITE(100978), t161879, uint32_t(1)); }); });
if (!odd3_69423) {
{
Value r4_69478 = ({ const Value t161880 = get(self, NM(15), SITE(100979)); ({ const Value t161881[] = {o_69411, dt_69371, lead_69420, whoLead_69422, want2_69418}; invoke(t161880, NM(655), SITE(100980), t161881, uint32_t(5)); }); });
if (!equal(r4_69478, null)) {
{
(void)({ const Value t161882 = r4_69478; set(o_69411, NM(2222), t161882, SITE(100981)); t161882; });
(void)({ const double t161883 = 0.2; set(o_69411, NM(3007), Value(t161883), SITE(100982)); t161883; });
(void)({ const bool t161884 = false; set(o_69411, NM(1233), Value(t161884), SITE(100983)); t161884; });
}
}
}
}
bool slip3_69434 = ({ Value t161885 = get(o_69411, NM(2222), SITE(100984)); !equal(t161885, ({ 0.0; undefined; })); }); Value base11_69435 = ({ const Value t161886 = self; ({ const Value t161887[] = {o_69411, get(o_69411, NM(753), SITE(100985)), q2_69414}; invoke(t161886, NM(690), SITE(100986), t161887, uint32_t(3)); }); }); Value stays2_69436 = ({ const bool t161891 = ((!slip3_69434 && !odd3_69423) && less((less(get(o_69411, NM(370), SITE(100990)), Value(0.0), 1) ? get(o_69411, NM(81), SITE(100987)) : ({ Value t161888 = get(o_69411, NM(81), SITE(100988)); add(t161888, get(q2_69414, NM(302), SITE(100989))); })), Value((-0.25)), 0)); !t161891 ? Value(t161891) : ({ const Value t161889 = l_69387; ({ const Value t161890[] = {Value(function(w10850, "", 1, {o_69411, q2_69414}, 2))}; invoke(t161889, NM(73), SITE(100991), t161890, uint32_t(1)); }); }); }); Value side8_69437 = (truthy(stays2_69436) ? get(o_69411, NM(81), SITE(100992)) : (slip3_69434 ? (less(get(o_69411, NM(370), SITE(100996)), Value(0.0), 1) ? get(o_69411, NM(2222), SITE(100993)) : Value(({ Value t161892 = get(o_69411, NM(2222), SITE(100994)); (num(t161892) - num(get(q2_69414, NM(302), SITE(100995)))); }))) : (less(get(o_69411, NM(370), SITE(101012)), Value(0.0), 0) ? ((dodge_69432 && !equal(get(o_69411, NM(152), SITE(100998)), TX(2166))) ? Value((num(base11_69435) - Jmin(0.24, (Jmax(0.0, ({ Value t161894 = add(Value(1.9), get(q2_69414, NM(57), SITE(100997))); (num(t161894) - num(({ const Value t161893[] = {o_69411}; call(G.halfOf_1802, undefined, t161893, uint32_t(1)); }))); })) / 3.7)))) : base11_69435) : ((less(get(o_69411, NM(2467), SITE(101010)), Value(0.0), 1) && equal(get(o_69411, NM(753), SITE(101011)), Value(0.0))) ? Value((less(get(q2_69414, NM(203), SITE(100999)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_69433 && !m3_69417) || (((less(base11_69435, Value(0.0), 0) && less(get(self, NM(143), SITE(101008)), Value((-0.2)), 0)) && (gap3_69424 > ((-num(get(o_69411, NM(85), SITE(101009)))) - 12.0))) && (gap3_69424 < 70.0))) ? ((m3_69417 || less(get(o_69411, NM(370), SITE(101005)), Value(0.0), 0)) ? Value((truthy(({ const Value t161895 = self; ({ const Value t161896[] = {o_69411}; invoke(t161895, NM(710), SITE(101001), t161896, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_69414, NM(1430), SITE(101000)))))) : 0.1)) : ({ const Value t161897 = self; ({ const Value t161898[] = {o_69411, Value((truthy(({ const Value t161899 = self; ({ const Value t161900[] = {o_69411}; invoke(t161899, NM(710), SITE(101003), t161900, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_69414, NM(1430), SITE(101002)))))) : 0.1))}; invoke(t161897, NM(245), SITE(101004), t161898, uint32_t(2)); }); })) : ((less(get(o_69411, NM(2981), SITE(101006)), Value(0.0), 1) && equal(get(o_69411, NM(753), SITE(101007)), Value(0.0))) ? Value((-0.3)) : base11_69435)))))); Value to2_69438 = ({ const Value t161904 = (less(side8_69437, Value((num(base11_69435) - (equal(get(o_69411, NM(152), SITE(101016)), TX(2166)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_69437), Jmin(num(base11_69435), ({ Value t161903 = ({ const Value t161901 = self; ({ const Value t161902[] = {o_69411}; invoke(t161901, NM(647), SITE(101013), t161902, uint32_t(1)); }); }); (num(t161903) - num((less(get(o_69411, NM(370), SITE(101015)), Value(0.0), 1) ? Value(0.0) : get(q2_69414, NM(302), SITE(101014))))); })))) : side8_69437); set(o_69411, NM(428), t161904, SITE(101017)); t161904; }); Value rate_69439 = ((({ Value t161909 = get(o_69411, NM(3010), SITE(101030)); !equal(t161909, ({ 0.0; undefined; })); }) && slip3_69434) ? ({ const Value t161905 = get(get(self, NM(1520), SITE(101018)), NM(863), SITE(101019)); ({ const Value t161906[] = {o_69411}; invoke(t161905, NM(1723), SITE(101020), t161906, uint32_t(1)); }); }) : Value((slip3_69434 ? ({ double t161907 = (truthy(get(o_69411, NM(1233), SITE(101021))) ? 1.25 : 0.8); Jmin(t161907, (truthy(get(o_69411, NM(1233), SITE(101024))) ? (0.1 + (num(get(o_69411, NM(296), SITE(101022))) * 0.14)) : (0.32 + (num(get(o_69411, NM(296), SITE(101023))) * 0.1)))); }) : ({ double t161908 = (odd3_69423 ? 1.3 : (less(get(o_69411, NM(2467), SITE(101026)), Value(0.0), 1) ? 1.1 : (truthy(get(o_69411, NM(2999), SITE(101025))) ? 0.85 : 0.7))); Jmin(t161908, ((dodge_69432 && less(get(o_69411, NM(296), SITE(101029)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_69411, NM(296), SITE(101027))) * 0.14))) : (0.05 + (num(get(o_69411, NM(296), SITE(101028))) * 0.14)))); })))); double turn8_69440 = (truthy(({ const Value t161910 = get(o_69411, NM(3009), SITE(101039)); !truthy(t161910) ? t161910 : Value((slip3_69434 || ((equal(get(o_69411, NM(3009), SITE(101040)), Value(1.0)) && less(get(o_69411, NM(296), SITE(101041)), Value(2.0), 0)) && (gap3_69424 < 14.0)))); })) ? ((less(get(o_69411, NM(3009), SITE(101031)), Value(3.0), 0) && (!slip3_69434 || less(to2_69438, add(get(o_69411, NM(81), SITE(101032)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_69434 && !dodge_69432) && (less(get(o_69411, NM(370), SITE(101034)), Value(0.0), 1) || m3_69417)) && !((less(get(o_69411, NM(81), SITE(101035)), Value((-0.12)), 0) && less(get(o_69411, NM(370), SITE(101036)), Value(0.0), 1)) && less(to2_69438, get(o_69411, NM(81), SITE(101037)), 1))) && (std::fabs((num(to2_69438) - num(get(o_69411, NM(81), SITE(101038))))) > 0.1)) ? (less(to2_69438, get(o_69411, NM(81), SITE(101033)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_69434) {
(void)({ const bool t161911 = false; set(o_69411, NM(20), Value(t161911), SITE(101042)); t161911; });
}
(void)({ const Value t161913 = (truthy(({ const double t161912 = turn8_69440; !truthy(t161912) ? Value(t161912) : Value(equal(Value(turn8_69440), get(o_69411, NM(626), SITE(101044)))); })) ? add(get(o_69411, NM(1987), SITE(101043)), dt_69371) : Value(0.0)); set(o_69411, NM(1987), t161913, SITE(101045)); t161913; });
(void)({ const double t161918 = (truthy(({ const Value t161917 = ({ const Value t161916 = ({ const double t161914 = turn8_69440; !truthy(t161914) ? Value(t161914) : Value(!equal(Value(turn8_69440), get(o_69411, NM(626), SITE(101046)))); }); !truthy(t161916) ? t161916 : Value((std::fabs(num(({ const Value t161915 = get(o_69411, NM(803), SITE(101047)); truthy(t161915) ? t161915 : Value(0.0); }))) > 0.03)); }); !truthy(t161917) ? t161917 : Value(!less(get(o_69411, NM(2467), SITE(101048)), Value(0.0), 1)); })) ? 0.0 : turn8_69440); set(o_69411, NM(626), Value(t161918), SITE(101049)); t161918; });
if (truthy(({ const Value t161925 = ({ const Value t161924 = ({ const Value t161923 = ({ const Value t161922 = ({ const Value t161921 = ({ const Value t161920 = ({ const double t161919 = turn8_69440; !truthy(t161919) ? Value(t161919) : Value(less(get(o_69411, NM(1987), SITE(101050)), Value(1.0), 0)); }); !truthy(t161920) ? t161920 : Value(less(get(o_69411, NM(370), SITE(101051)), Value(0.0), 1)); }); !truthy(t161921) ? t161921 : Value((m3_69417 || (turn8_69440 > 0.0))); }); !truthy(t161922) ? t161922 : Value(!odd3_69423); }); !truthy(t161923) ? t161923 : Value(!truthy(get(o_69411, NM(225), SITE(101052)))); }); !truthy(t161924) ? t161924 : Value((std::fabs((num(to2_69438) - num(get(o_69411, NM(81), SITE(101053))))) > 0.6)); }); !truthy(t161925) ? t161925 : Value((std::fabs((num(to2_69438) - num(get(o_69411, NM(753), SITE(101054))))) < 0.1)); }))) {
{
Value B14_69481 = ({ const Value t161926 = self; ({ const Value t161927[] = {o_69411, to2_69438, G.F25_1868}; invoke(t161926, NM(256), SITE(101055), t161927, uint32_t(3)); }); });
if ((({ Value t161929 = get(B14_69481, NM(158), SITE(101056)); less(t161929, Value((2.0 + (Jmax(0.0, ({ Value t161928 = get(B14_69481, NM(3096), SITE(101057)); (num(t161928) - num(get(o_69411, NM(296), SITE(101058)))); })) * 2.4))), 0); }) || less(get(B14_69481, NM(149), SITE(101059)), Value(1.0), 0))) {
{
(void)({ const double t161931 = Jmax(0.0, ({ double t161930 = (num(N8_69416) - 1.0); Jmin(t161930, Jround(num(get(o_69411, NM(81), SITE(101060))))); })); set(o_69411, NM(753), Value(t161931), SITE(101061)); t161931; });
(void)({ const double t161932 = 0.0; set(o_69411, NM(2055), Value(t161932), SITE(101062)); t161932; });
(void)({ const double t161933 = 0.0; set(o_69411, NM(1987), Value(t161933), SITE(101063)); t161933; });
}
}
}
}
Value at0_69441 = get(o_69411, NM(81), SITE(101064)); Value V0_69442 = ({ const Value t161934 = get(o_69411, NM(803), SITE(101065)); truthy(t161934) ? t161934 : Value(0.0); }); bool wall6_69443 = ((less(add(at0_69441, (less(get(o_69411, NM(370), SITE(101067)), Value(0.0), 0) ? get(q2_69414, NM(302), SITE(101066)) : Value(0.0))), Value((-0.12)), 0) && less(to2_69438, add(at0_69441, Value(0.03)), 1)) && ({ Value t161937 = add(at0_69441, (less(get(o_69411, NM(370), SITE(101069)), Value(0.0), 0) ? get(q2_69414, NM(302), SITE(101068)) : Value(0.0))); less(t161937, ({ const Value t161935 = self; ({ const Value t161936[] = {o_69411}; invoke(t161935, NM(647), SITE(101070), t161936, uint32_t(1)); }); }), 0); }));
if (less(get(o_69411, NM(1053), SITE(101071)), Value(0.0), 1)) {
(void)({ const Value t161938 = o_69411; const Value t161940 = get(t161938, NM(1053), SITE(101072)); const double t161941 = (num(t161940) - num(dt_69371)); set(t161938, NM(1053), Value(t161941), SITE(101073)); t161941; });
}
Value go4_69444 = ({ const Value t161944 = ({ const Value t161943 = ({ const bool t161942 = (((((((!truthy(turn8_69440) || less(get(o_69411, NM(3009), SITE(101074)), Value(1.0), 1)) || less(get(o_69411, NM(1053), SITE(101075)), Value(0.0), 1)) || (less(to2_69438, Value(0.2), 1) && less(to2_69438, Value(0.4), 0))) || (((less(to2_69438, Value(0.0), 3) && less(to2_69438, Value(0.4), 0)) && less(at0_69441, Value(0.5), 0)) && less(get(o_69411, NM(370), SITE(101076)), Value(0.0), 1))) || less(get(o_69411, NM(1987), SITE(101077)), Value(1.0), 3)) || less(get(o_69411, NM(2467), SITE(101078)), Value(0.0), 1)) || odd3_69423); t161942 ? Value(t161942) : get(o_69411, NM(838), SITE(101079)); }); truthy(t161943) ? t161943 : get(o_69411, NM(2980), SITE(101080)); }); truthy(t161944) ? t161944 : Value(equal(get(o_69411, NM(152), SITE(101081)), TX(2166))); }); double lo_69445 = (less(get(o_69411, NM(370), SITE(101083)), Value(0.0), 0) ? (-num(get(q2_69414, NM(302), SITE(101082)))) : 0.0); Value mid6_69446 = (truthy(go4_69444) ? to2_69438 : ({ const Value t161945[] = {Value(Jround(num(get(o_69411, NM(81), SITE(101084))))), Value(lo_69445), Value(((lo_69445 + Jmax(1.0, num(N8_69416))) - 1.0))}; call(G.clamp4_264, undefined, t161945, uint32_t(3)); })); bool sets2_69447 = ((!truthy(go4_69444) && (std::fabs((num(to2_69438) - num(mid6_69446))) > 0.5)) && (({ double t161946 = (num(mid6_69446) - num(get(o_69411, NM(81), SITE(101085)))); (t161946 * (num(to2_69438) - num(get(o_69411, NM(81), SITE(101086))))); }) > 0.02));
(void)({ const Value t161947 = self; ({ const Value t161948[] = {o_69411, (sets2_69447 ? mid6_69446 : to2_69438), Value((truthy(({ const Value t161949 = go4_69444; truthy(t161949) ? t161949 : Value(sets2_69447); })) ? 1.0 : 0.0)), dt_69371, (wall6_69443 ? Value(1.25) : rate_69439), (truthy(({ const bool t161953 = wall6_69443; t161953 ? Value(t161953) : ({ const bool t161952 = slip3_69434; !t161952 ? Value(t161952) : ({ const bool t161951 = ({ Value t161950 = get(o_69411, NM(3010), SITE(101089)); !equal(t161950, ({ 0.0; undefined; })); }); t161951 ? Value(t161951) : get(o_69411, NM(1233), SITE(101090)); }); }); })) ? Value(2.0) : Value(((((slip3_69434 || dodge_69432) || odd3_69423) || less(get(o_69411, NM(2467), SITE(101087)), Value(0.0), 1)) || less(get(o_69411, NM(1053), SITE(101088)), Value(0.0), 1))))}; invoke(t161947, NM(2625), SITE(101091), t161948, uint32_t(6)); }); });
if (truthy(({ const bool t161956 = (less(get(o_69411, NM(370), SITE(101092)), Value(0.0), 1) && !equal(get(o_69411, NM(81), SITE(101093)), at0_69441)); !t161956 ? Value(t161956) : ({ const Value t161954 = get(self, NM(3036), SITE(101094)); ({ const Value t161955[] = {o_69411, at0_69441}; invoke(t161954, NM(432), SITE(101095), t161955, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t161957 = at0_69441; set(o_69411, NM(81), t161957, SITE(101096)); t161957; });
(void)({ const double t161958 = 0.0; set(o_69411, NM(803), Value(t161958), SITE(101097)); t161958; });
}
}
if (!equal(get(o_69411, NM(81), SITE(101098)), at0_69441)) {
{
for (Walk t161959(l_69387); t161959.next();) { Value q3_69482 = t161959.now();
if ((((!equal(q3_69482, o_69411) && ({ Value t161960 = get(q3_69482, NM(370), SITE(101099)); equal(t161960, get(o_69411, NM(370), SITE(101100))); })) && !truthy(get(q3_69482, NM(757), SITE(101101)))) && ({ double t161963 = std::fabs(({ Value t161961 = get(q3_69482, NM(103), SITE(101102)); (num(t161961) - num(get(o_69411, NM(103), SITE(101103)))); })); (t161963 < ((num(({ Value t161962 = get(q3_69482, NM(85), SITE(101104)); add(t161962, get(o_69411, NM(85), SITE(101105))); })) / 2.0) + 0.4)); }))) {
{
double n3_69483 = std::fabs(({ Value t161964 = get(o_69411, NM(81), SITE(101106)); (num(t161964) - num(get(q3_69482, NM(81), SITE(101107)))); })); double W_2_69484 = Jmax(0.5, num(({ Value t161973 = ({ double t161970 = (num(add(({ Value t161967 = ({ const Value t161965[] = {o_69411}; call(G.halfOf_1802, undefined, t161965, uint32_t(1)); }); add(t161967, ({ const Value t161966[] = {q3_69482}; call(G.halfOf_1802, undefined, t161966, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t161970), ({ const Value t161968 = self; ({ const Value t161969[] = {o_69411}; invoke(t161968, NM(2449), SITE(101108), t161969, uint32_t(1)); }); })); }); add(t161973, ({ const Value t161971 = self; ({ const Value t161972[] = {q3_69482}; invoke(t161971, NM(2449), SITE(101109), t161972, uint32_t(1)); }); })); }))); double F_2_69485 = ({ double t161975 = (G.FIRMER_1807 * 1.15); (t161975 * num(({ const Value t161974[] = {o_69411, Value(2.0)}; call(G.sway_1808, undefined, t161974, uint32_t(2)); }))); });
if ((n3_69483 >= std::fabs((num(at0_69441) - num(get(q3_69482, NM(81), SITE(101110))))))) {
continue;
}
if ((n3_69483 < W_2_69484)) {
{
(void)({ const Value t161976 = at0_69441; set(o_69411, NM(81), t161976, SITE(101111)); t161976; });
(void)({ const double t161977 = 0.0; set(o_69411, NM(803), Value(t161977), SITE(101112)); t161977; });
break;
}
}
if (((({ Value t161980 = ({ const Value t161978 = get(o_69411, NM(803), SITE(101113)); truthy(t161978) ? t161978 : Value(0.0); }); (num(t161980) * ({ Value t161979 = get(q3_69482, NM(81), SITE(101114)); (num(t161979) - num(get(o_69411, NM(81), SITE(101115)))); })); }) > 0.0) && ((n3_69483 - (({ Value t161981 = get(o_69411, NM(803), SITE(101116)); (num(t161981) * num(get(o_69411, NM(803), SITE(101117)))); }) / (2.0 * F_2_69485))) < W_2_69484))) {
{
double w2_69486 = Jsign(num(get(o_69411, NM(803), SITE(101118)))); double k_69487 = Jmax(0.0, ({ double t161982 = Jmax((num(V0_69442) * w2_69486), 0.0); (t161982 - (F_2_69485 * num(dt_69371))); }));
if (((num(get(o_69411, NM(803), SITE(101119))) * w2_69486) > k_69487)) {
(void)({ const double t161983 = (w2_69486 * k_69487); set(o_69411, NM(803), Value(t161983), SITE(101120)); t161983; });
}
}
}
}
}
}
}
}
if (less(dt_69371, Value(0.0), 1)) {
(void)({ const Value t161989 = ({ Value t161988 = ({ const Value t161984 = get(o_69411, NM(1308), SITE(101121)); truthy(t161984) ? t161984 : Value(0.0); }); add(t161988, Value(({ double t161987 = ({ double t161986 = (((num(get(o_69411, NM(81), SITE(101122))) - num(at0_69441)) / num(dt_69371)) * 3.7); (t161986 - num(({ const Value t161985 = get(o_69411, NM(1308), SITE(101123)); truthy(t161985) ? t161985 : Value(0.0); }))); }); (t161987 * Jmin(1.0, (num(dt_69371) * 8.0))); }))); }); set(o_69411, NM(1308), t161989, SITE(101124)); t161989; });
}
(void)({ const Value t161990 = (((slip3_69434 && less(get(o_69411, NM(2222), SITE(101128)), Value((-0.4)), 0)) && !truthy(get(o_69411, NM(20), SITE(101129)))) ? TX(11862) : (less(get(o_69411, NM(2467), SITE(101127)), Value(0.0), 1) ? TX(11863) : (((((dodge_69432 || slip3_69434) || less(get(o_69411, NM(2981), SITE(101126)), Value(0.0), 1)) || (less(to2_69438, Value(0.2), 1) && less(to2_69438, Value(0.4), 0))) || (less(base11_69435, Value(0.0), 0) && less(to2_69438, base11_69435, 1))) ? TX(11864) : (truthy(get(o_69411, NM(753), SITE(101125))) ? TX(11865) : TX(2))))); set(o_69411, NM(2307), t161990, SITE(101130)); t161990; });
}
} }
(void)({ const double t161992 = Jmax(0.0, (num(({ const Value t161991 = get(self, NM(1136), SITE(101131)); truthy(t161991) ? t161991 : Value(0.0); })) - num(dt_69371))); set(self, NM(1136), Value(t161992), SITE(101132)); t161992; });
(void)({ const double t161994 = Jmax(0.0, (num(({ const Value t161993 = get(self, NM(1132), SITE(101133)); truthy(t161993) ? t161993 : Value(0.0); })) - num(dt_69371))); set(self, NM(1132), Value(t161994), SITE(101134)); t161994; });
if (!truthy(calm2_69380)) {
(void)({ const Value t161995 = get(self, NM(1454), SITE(101135)); ({ const Value t161996[] = {dt_69371, s2_69372, v_69373, here3_69374, made(SHAPE(1683), {get(st6_69379, NM(442), SITE(101136)), get(st6_69379, NM(1519), SITE(101137)), Value(idler_69384)})}; invoke(t161995, NM(655), SITE(101138), t161996, uint32_t(5)); }); });
}
(void)({ const Value t161999 = ({ const Value t161997 = self; ({ const Value t161998[] = {s2_69372, v_69373, st6_69379, (multi_69392 ? N1_69391 : Value(1.0))}; invoke(t161997, NM(2537), SITE(101139), t161998, uint32_t(4)); }); }); set(self, NM(809), t161999, SITE(101140)); t161999; });
if (truthy(({ const Value t162001 = ({ const Value t162000 = get(self, NM(271), SITE(101141)); !truthy(t162000) ? t162000 : Value(less(get(self, NM(809), SITE(101142)), Value(0.0), 0)); }); !truthy(t162001) ? t162001 : Value(!truthy(get(st6_69379, NM(442), SITE(101143)))); }))) {
(void)({ const double t162005 = ({ Value t162004 = get(self, NM(809), SITE(101144)); Jmax(num(t162004), num(({ const Value t162002 = self; ({ const Value t162003[] = {s2_69372, v_69373}; invoke(t162002, NM(611), SITE(101145), t162003, uint32_t(2)); }); }))); }); set(self, NM(809), Value(t162005), SITE(101146)); t162005; });
}
if (((less(get(self, NM(143), SITE(101147)), Value(1.2), 1) && less(get(self, NM(809), SITE(101148)), Value(1.5), 0)) && !truthy(get(get(self, NM(1520), SITE(101149)), NM(220), SITE(101150))))) {
{
for (Walk t162006(l_69387); t162006.next();) { Value q2_69488 = t162006.now();
if ((((less(get(q2_69488, NM(370), SITE(101151)), Value(0.0), 1) && !truthy(get(q2_69488, NM(757), SITE(101152)))) && less(get(q2_69488, NM(81), SITE(101153)), Value(0.45), 1)) && less(get(q2_69488, NM(81), SITE(101154)), Value(1.55), 0))) {
{
double d_69489 = (num(get(q2_69488, NM(103), SITE(101155))) - num(s2_69372)); double g_69490 = (std::fabs(d_69489) - (num(({ Value t162007 = get(q2_69488, NM(85), SITE(101156)); add(t162007, get(self, NM(85), SITE(101157))); })) / 2.0)); double dv3_69491 = ((d_69489 > 0.0) ? (num(v_69373) - num(get(q2_69488, NM(296), SITE(101158)))) : (num(get(q2_69488, NM(296), SITE(101159))) - num(v_69373)));
if ((g_69490 < (3.0 + (Jmax(0.0, dv3_69491) * 1.6)))) {
{
(void)({ const double t162008 = 2.0; set(self, NM(809), Value(t162008), SITE(101160)); t162008; });
break;
}
}
}
}
}
}
}
(void)({ const Value t162009 = get(self, NM(1064), SITE(101161)); ({ const Value t162010[] = {dt_69371, s2_69372, v_69373, cross6_69390, (multi_69392 ? N1_69391 : Value(1.0)), st6_69379, here3_69374}; invoke(t162009, NM(655), SITE(101162), t162010, uint32_t(7)); }); });
Value F6_69394 = (truthy(({ const Value t162014 = get(get(self, NM(1520), SITE(101165)), NM(220), SITE(101166)); !truthy(t162014) ? t162014 : Value(less(({ Value t162012; t162012 = ({ const Value t162013 = get(get(self, NM(1064), SITE(101167)), NM(3006), SITE(101168)); if (t162013.none()) goto L162011; get(t162013, NM(81), SITE(101169)); }); L162011: t162012; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1064), SITE(101163)), NM(3006), SITE(101164)));
Value want_69395 = get(self, NM(809), SITE(101170));
if (truthy(F6_69394)) {
(void)(want_69395 = ((less(get(F6_69394, NM(81), SITE(101176)), Value(0.0), 0) || equal(get(F6_69394, NM(81), SITE(101177)), Value(0.0))) ? get(F6_69394, NM(81), SITE(101171)) : ((less(get(self, NM(809), SITE(101174)), Value(0.3), 1) || less(get(self, NM(143), SITE(101175)), Value(0.3), 1)) ? get(F6_69394, NM(81), SITE(101172)) : get(self, NM(809), SITE(101173)))));
}
if (truthy(({ const Value t162015 = F6_69394; !truthy(t162015) ? t162015 : Value(less(get(F6_69394, NM(81), SITE(101178)), Value(0.0), 3)); }))) {
(void)({ const Value t162016 = want_69395; set(self, NM(809), t162016, SITE(101179)); t162016; });
}
if (!truthy(calm2_69380)) {
{
(void)({ const Value t162017 = get(self, NM(1194), SITE(101180)); ({ const Value t162018[] = {dt_69371}; invoke(t162017, NM(610), SITE(101181), t162018, uint32_t(1)); }); });
if (!truthy(get(st6_69379, NM(442), SITE(101182)))) {
(void)(want_69395 = ({ const Value t162019 = get(self, NM(1194), SITE(101183)); ({ const Value t162020[] = {want_69395}; invoke(t162019, NM(245), SITE(101184), t162020, uint32_t(1)); }); }));
}
}
}
{
Value I2_69492 = ({ const Value t162023 = (truthy(get(st6_69379, NM(442), SITE(101186))) ? null : ({ const Value t162021 = self; ({ const Value t162022[] = {s2_69372, v_69373, cross6_69390}; invoke(t162021, NM(1986), SITE(101185), t162022, uint32_t(3)); }); })); set(self, NM(3029), t162023, SITE(101187)); t162023; });
if (truthy(I2_69492)) {
(void)(want_69395 = ({ const Value t162024[] = {want_69395, element(I2_69492, 0.0), element(I2_69492, 1.0)}; call(G.clamp4_264, undefined, t162024, uint32_t(3)); }));
}
}
{
Value fast_69493 = ({ const Value t162031 = ({ const Value t162028 = ({ Value t162026; t162026 = ({ const Value t162027 = F6_69394; if (t162027.none()) goto L162025; get(t162027, NM(1233), SITE(101188)); }); L162025: t162026; }); truthy(t162028) ? t162028 : get(self, NM(1164), SITE(101189)); }); truthy(t162031) ? t162031 : ({ const Value t162030 = get(self, NM(271), SITE(101190)); !truthy(t162030) ? t162030 : Value(({ Value t162029 = want_69395; less(t162029, add(get(self, NM(143), SITE(101191)), Value(0.05)), 1); })); }); }); double top3_69494 = Jmin((truthy(fast_69493) ? 1.55 : (truthy(get(self, NM(271), SITE(101192))) ? 1.25 : 0.95)), (std::fabs(num(v_69373)) * 0.11)); double acc_69495 = ((less(want_69395, Value((-0.9)), 0) && (std::fabs(num(v_69373)) < 9.0)) ? 5.0 : (truthy(fast_69493) ? 2.6 : (truthy(get(self, NM(271), SITE(101193))) ? 1.9 : 1.05))); double d_69496 = ({ Value t162032 = want_69395; (num(t162032) - num(get(self, NM(143), SITE(101194)))); }); Value u_69497 = ({ const Value t162033[] = {Value((Jsign(d_69496) * Jmin((4.5 * std::fabs(d_69496)), std::sqrt(((1.7 * acc_69495) * std::fabs(d_69496)))))), Value((-top3_69494)), Value(top3_69494)}; call(G.clamp4_264, undefined, t162033, uint32_t(3)); }); Value was_69498 = get(self, NM(1592), SITE(101195));
{
double a2_69499 = (((std::fabs(num(u_69497)) < std::fabs(num(get(self, NM(1592), SITE(101196))))) || ((num(u_69497) * num(get(self, NM(1592), SITE(101197)))) < 0.0)) ? Jmax(acc_69495, 2.2) : acc_69495);
(void)({ const Value t162034 = self; const Value t162036 = get(t162034, NM(1592), SITE(101198)); const Value t162037 = add(t162036, ({ const Value t162038[] = {Value((num(u_69497) - num(get(self, NM(1592), SITE(101199))))), Value(((-a2_69499) * num(dt_69371))), Value((a2_69499 * num(dt_69371)))}; call(G.clamp4_264, undefined, t162038, uint32_t(3)); })); set(t162034, NM(1592), t162037, SITE(101200)); t162037; });
}
if ((std::fabs(num(get(self, NM(1592), SITE(101201)))) > top3_69494)) {
(void)({ const double t162041 = ({ double t162040 = Jsign(num(get(self, NM(1592), SITE(101202)))); (t162040 * (truthy(({ const bool t162039 = less(get(self, NM(143), SITE(101203)), Value((-0.05)), 0); t162039 ? Value(t162039) : get(self, NM(271), SITE(101204)); })) ? Jmin(Jmax(top3_69494, (std::fabs(num(was_69498)) - (2.2 * num(dt_69371)))), (std::fabs(num(v_69373)) * 0.2)) : top3_69494)); }); set(self, NM(1592), Value(t162041), SITE(101205)); t162041; });
}
(void)({ const Value t162042 = self; const Value t162044 = get(t162042, NM(143), SITE(101206)); const Value t162045 = add(t162044, Value((num(get(self, NM(1592), SITE(101207))) * num(dt_69371)))); set(t162042, NM(143), t162045, SITE(101208)); t162045; });
if (((std::fabs(({ Value t162046 = want_69395; (num(t162046) - num(get(self, NM(143), SITE(101209)))); })) < 0.004) && (std::fabs(num(get(self, NM(1592), SITE(101210)))) < 0.03))) {
{
(void)({ const Value t162047 = want_69395; set(self, NM(143), t162047, SITE(101211)); t162047; });
(void)({ const double t162048 = 0.0; set(self, NM(1592), Value(t162048), SITE(101212)); t162048; });
}
}
(void)({ const Value t162049 = self; const Value t162051 = get(t162049, NM(3033), SITE(101213)); const Value t162052 = add(t162051, Value(({ double t162054 = ({ double t162053 = (less(dt_69371, Value(0.0), 1) ? (((num(get(self, NM(1592), SITE(101214))) - num(was_69498)) / num(dt_69371)) * 3.7) : 0.0); (t162053 - num(get(self, NM(3033), SITE(101215)))); }); (t162054 * Jmin(1.0, (num(dt_69371) * 9.0))); }))); set(t162049, NM(3033), t162052, SITE(101216)); t162052; });
}
if ((!truthy(calm2_69380) && !truthy(get(st6_69379, NM(442), SITE(101217))))) {
(void)({ const Value t162055 = self; ({ const Value t162056[] = {dt_69371, s2_69372, v_69373, here3_69374}; invoke(t162055, NM(3124), SITE(101218), t162056, uint32_t(4)); }); });
}
(void)({ const Value t162057 = self; ({ const Value t162058[] = {s2_69372, v_69373}; invoke(t162057, NM(478), SITE(101219), t162058, uint32_t(2)); }); });
if (!truthy(calm2_69380)) {
(void)({ const Value t162059 = get(self, NM(1194), SITE(101220)); ({ const Value t162060[] = {dt_69371, get(st6_69379, NM(442), SITE(101221))}; invoke(t162059, NM(655), SITE(101222), t162060, uint32_t(2)); }); });
}
if (!truthy(get(st6_69379, NM(442), SITE(101223)))) {
(void)({ const Value t162061 = get(self, NM(1520), SITE(101224)); ({ const Value t162062[] = {s2_69372, v_69373, Value(Jmin(num(dt_69371), 0.1))}; invoke(t162061, NM(3125), SITE(101225), t162062, uint32_t(3)); }); });
} else {
(void)({ const bool t162063 = false; set(get(self, NM(1520), SITE(101226)), NM(3050), Value(t162063), SITE(101227)); t162063; });
}
if (truthy(get(self, NM(3029), SITE(101228)))) {
{
Value I2_69500 = get(self, NM(3029), SITE(101229)); double h4_69501 = Jmin(num(dt_69371), 0.1); double to2_69502 = (({ Value t162065 = get(self, NM(143), SITE(101231)); less(t162065, element(I2_69500, 0.0), 0); }) ? 1.5 : (({ Value t162064 = get(self, NM(143), SITE(101230)); less(t162064, element(I2_69500, 1.0), 1); }) ? (-1.5) : 0.0));
(void)({ const Value t162066 = self; const Value t162068 = get(t162066, NM(3091), SITE(101232)); const Value t162069 = add(t162068, ({ const Value t162070[] = {Value((to2_69502 - num(get(self, NM(3091), SITE(101233))))), Value(((-5.0) * h4_69501)), Value((5.0 * h4_69501))}; call(G.clamp4_264, undefined, t162070, uint32_t(3)); })); set(t162066, NM(3091), t162069, SITE(101234)); t162069; });
double r4_69503 = ((num(get(self, NM(3091), SITE(101235))) * h4_69501) * Jmin(1.0, (std::fabs(num(v_69373)) * 0.4)));
(void)({ const Value t162071 = self; const Value t162073 = get(t162071, NM(143), SITE(101236)); const Value t162074 = add(t162073, Value(((r4_69503 > 0.0) ? (r4_69503 / 2.4) : (r4_69503 / 3.7)))); set(t162071, NM(143), t162074, SITE(101237)); t162074; });
}
} else {
(void)({ const double t162075 = 0.0; set(self, NM(3091), Value(t162075), SITE(101238)); t162075; });
}
return undefined;
}
// function 57290
Value w10955(const Call& c) { (void)c;   const Value b_70031 = c.fn->held_()[0]; const Value u_70032 = c.fn->held_()[1]; const Value c2_70023 = c.fn->held_()[2]; Box* i_70029 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_70025 = num(c.fn->held_()[4]);  Value v_70035 = c[0]; Value k_70036 = c[1]; 
return ({ Value t163195 = add(v_70035, Value(((num(element(b_70031, k_70036)) - num(v_70035)) * num(u_70032)))); add(t163195, Value((0.02 * ({ double t163194 = ({ Value t163193 = add(v_70035, element(b_70031, k_70036)); (num(t163193) - num(element(element(c2_70023, Jmod((num(add(i_70029->v, Value(n3_70025))) - 1.0), n3_70025)), k_70036))); }); (t163194 - num(element(element(c2_70023, Jmod(num(add(i_70029->v, Value(2.0))), n3_70025)), k_70036))); })))); });
}
// thumb 57447
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value t_70201 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.48), Value((-0.04))}), G.E_1946, Value((0.1 * num(({ const Value t163498[] = {Value((num(t_70201) * 4.0))}; call(G.sin4_1932, undefined, t163498, uint32_t(1)); }))))});
}
// pour 57517
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value t_70245 = c[0]; 
Value a2_70246 = ({ const Value t163562[] = {t_70245, Value(0.0), Value(0.7)}; call(G.ease3_1942, undefined, t163562, uint32_t(3)); });
return made(SHAPE(1706), {Value(0.06), ({ const Value t163563[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_70246}; call(G.mid2_1944, undefined, t163563, uint32_t(3)); }), ({ const Value t163564[] = {G.E_1946, listed({Value(0.16), Value(0.16)}), a2_70246}; call(G.mid2_1944, undefined, t163564, uint32_t(3)); }), Value(0.16)});
}
// clap 57550
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_70266 = c[0]; 
Value u_70267 = ({ const Value t163616[] = {({ const Value t163617[] = {Value((num(t_70266) * 8.0))}; call(G.sin4_1932, undefined, t163617, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163616, uint32_t(1)); });
return made(SHAPE(1709), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_70267))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_70267))))}), Value((0.04 * num(({ const Value t163618[] = {Value((num(t_70266) * 4.0))}; call(G.sin4_1932, undefined, t163618, uint32_t(1)); }))))});
}
// rake 57581
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value t_70287 = c[0]; 
return made(SHAPE(1720), {listed({Value((0.3 + (0.16 * num(({ const Value t163645[] = {Value((num(t_70287) * 2.0))}; call(G.sin4_1932, undefined, t163645, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t163646[] = {Value((num(t_70287) * 2.0))}; call(G.sin4_1932, undefined, t163646, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// toss 57593
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value t_70297 = c[0]; 
Value u_70298 = ({ const Value t163658[] = {t_70297, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1943, undefined, t163658, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t163659[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_70298}; call(G.mid2_1944, undefined, t163659, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_70298))))});
}
// still5 58612
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70383 = c[0]; Value key7_70384 = c[1]; Value box11_70385 = c[2]; Value paint4_70386 = c[3]; 
if ((!G.DOM3_1964 || !truthy(get(c2_70383, NM(471), SITE(102134))))) {
return ({ const Value t163801[] = {c2_70383}; call(paint4_70386, undefined, t163801, uint32_t(1)); });
}
Value q2_70387 = ({ const Value t163802 = c2_70383; invoke(t163802, NM(471), SITE(102135), nullptr, uint32_t(0)); });
if (!truthy(q2_70387)) {
return ({ const Value t163803[] = {c2_70383}; call(paint4_70386, undefined, t163803, uint32_t(1)); });
}
Value s2_70388 = ({ const Value t163804[] = {get(q2_70387, NM(186), SITE(102136)), get(q2_70387, NM(473), SITE(102137))}; call(G.hypot3_1961, undefined, t163804, uint32_t(2)); });
if (!less(s2_70388, Value(0.0), 1)) {
return ({ const Value t163805[] = {c2_70383}; call(paint4_70386, undefined, t163805, uint32_t(1)); });
}
double z_70389 = Jpow(1.09, std::ceil((std::log((num(s2_70388) * 1.08)) / std::log(1.09)))); double w_70390 = std::ceil((({ Value t163806 = element(box11_70385, 2.0); (num(t163806) - num(element(box11_70385, 0.0))); }) * z_70389)); double h4_70391 = std::ceil((({ Value t163807 = element(box11_70385, 3.0); (num(t163807) - num(element(box11_70385, 1.0))); }) * z_70389));
if (((((w_70390 * h4_70391) > 900000.0) || (w_70390 < 8.0)) || (h4_70391 < 8.0))) {
return ({ const Value t163808[] = {c2_70383}; call(paint4_70386, undefined, t163808, uint32_t(1)); });
}
(void)(key7_70384 = ({ Value t163809 = key7_70384; add(t163809, add(TX(254), Value(w_70390))); }));
Value p_70392 = ({ const Value t163810 = G.KEPT3_1971; ({ const Value t163811[] = {key7_70384}; invoke(t163810, NM(75), SITE(102138), t163811, uint32_t(1)); }); });
if (!truthy(p_70392)) {
{
Value n3_70393 = add(({ const Value t163814 = ({ const Value t163812 = G.ASKED_1972; ({ const Value t163813[] = {key7_70384}; invoke(t163812, NM(75), SITE(102139), t163813, uint32_t(1)); }); }); truthy(t163814) ? t163814 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1972, NM(111), SITE(102140)), Value(400.0), 1)) {
(void)({ const Value t163815 = G.ASKED_1972; invoke(t163815, NM(478), SITE(102141), nullptr, uint32_t(0)); });
}
(void)({ const Value t163816 = G.ASKED_1972; ({ const Value t163817[] = {key7_70384, n3_70393}; invoke(t163816, NM(76), SITE(102142), t163817, uint32_t(2)); }); });
if (less(n3_70393, Value(4.0), 0)) {
return ({ const Value t163818[] = {c2_70383}; call(paint4_70386, undefined, t163818, uint32_t(1)); });
}
(void)({ const Value t163819 = G.ASKED_1972; ({ const Value t163820[] = {key7_70384}; invoke(t163819, NM(115), SITE(102143), t163820, uint32_t(1)); }); });
(void)(p_70392 = ({ const Value t163821 = global(NM(5), SITE(102144)); ({ const Value t163822[] = {TX(19)}; invoke(t163821, NM(41), SITE(102145), t163822, uint32_t(1)); }); }));
(void)({ const double t163823 = w_70390; set(p_70392, NM(29), Value(t163823), SITE(102146)); t163823; });
(void)({ const double t163824 = h4_70391; set(p_70392, NM(42), Value(t163824), SITE(102147)); t163824; });
Value g_70394 = ({ const Value t163825 = p_70392; ({ const Value t163826[] = {TX(20)}; invoke(t163825, NM(43), SITE(102148), t163826, uint32_t(1)); }); });
(void)({ const Value t163827 = g_70394; ({ const Value t163828[] = {Value(z_70389), Value(0.0), Value(0.0), Value((-z_70389)), Value(((-num(element(box11_70385, 0.0))) * z_70389)), Value((num(element(box11_70385, 3.0)) * z_70389))}; invoke(t163827, NM(118), SITE(102149), t163828, uint32_t(6)); }); });
(void)({ const Value t163830 = ({ const Value t163829 = TX(225); set(g_70394, NM(325), t163829, SITE(102150)); t163829; }); set(g_70394, NM(303), t163830, SITE(102151)); t163830; });
(void)({ const Value t163831[] = {g_70394}; call(paint4_70386, undefined, t163831, uint32_t(1)); });
(void)(G.area3_1973 = (G.area3_1973 + (w_70390 * h4_70391)));
for (Walk t163832(G.KEPT3_1971); t163832.next();) { const Value t163833 = listOf(t163832.now()); Value k_70395 = element(t163833, 0.0); Value v_70396 = element(t163833, 1.0);
{
if (((G.area3_1973 < 5000000.0) && less(get(G.KEPT3_1971, NM(111), SITE(102152)), Value(90.0), 0))) {
break;
}
(void)({ const Value t163834 = G.KEPT3_1971; ({ const Value t163835[] = {k_70395}; invoke(t163834, NM(115), SITE(102153), t163835, uint32_t(1)); }); });
(void)(G.area3_1973 = ({ double t163837 = G.area3_1973; (t163837 - ({ Value t163836 = get(v_70396, NM(29), SITE(102154)); (num(t163836) * num(get(v_70396, NM(42), SITE(102155)))); })); }));
}
}
}
} else {
(void)({ const Value t163838 = G.KEPT3_1971; ({ const Value t163839[] = {key7_70384}; invoke(t163838, NM(115), SITE(102156), t163839, uint32_t(1)); }); });
}
(void)({ const Value t163840 = G.KEPT3_1971; ({ const Value t163841[] = {key7_70384, p_70392}; invoke(t163840, NM(76), SITE(102157), t163841, uint32_t(2)); }); });
(void)({ const Value t163842 = c2_70383; invoke(t163842, NM(35), SITE(102158), nullptr, uint32_t(0)); });
(void)({ const Value t163843 = c2_70383; ({ const Value t163844[] = {Value(1.0), Value((-1.0))}; invoke(t163843, NM(188), SITE(102159), t163844, uint32_t(2)); }); });
(void)({ const Value t163845 = c2_70383; ({ const Value t163846[] = {p_70392, element(box11_70385, 0.0), Value((-num(element(box11_70385, 3.0)))), Value((w_70390 / z_70389)), Value((h4_70391 / z_70389))}; invoke(t163845, NM(47), SITE(102160), t163846, uint32_t(5)); }); });
(void)({ const Value t163847 = c2_70383; invoke(t163847, NM(40), SITE(102161), nullptr, uint32_t(0)); });
return undefined;
}
// function 60913
Value w11155(const Call& c) { (void)c;     Value u_70545 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_70545)), 1.1)) + 0.009));
}
// function 62589
Value w11257(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70947 = c.fn->held_()[0]; const Value B14_70949 = c.fn->held_()[1]; const Value T6_70950 = c.fn->held_()[2];  Value t_70965 = c[0]; Value e_70966 = c[1]; 
return ({ const Value t165367[] = {K2_70947, B14_70949, T6_70950, t_70965, Value((-0.5)), Value((8.05 - (num(e_70966) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2090, undefined, t165367, uint32_t(9)); });
}
// function 64074
static Sleeper g11369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71421 = c.fn->held_()[0]; const Value kind3_71420 = c.fn->held_()[1]; Value S44_71422 = c[0]; 
Value m3_71423 = ({ const Value t167020 = S44_71422; ({ const Value t167021[] = {({ const Value t167022 = get(o_71421, NM(425), SITE(104467)); truthy(t167022) ? t167022 : TX(1135); }), ({ const Value t167023 = S44_71422; ({ const Value t167024[] = {TX(13), TX(9)}; invoke(t167023, NM(1137), SITE(104468), t167024, uint32_t(2)); }); })}; invoke(t167020, NM(1138), SITE(104469), t167021, uint32_t(2)); }); }); Value d_71424 = ({ const Value t167025 = S44_71422; ({ const Value t167026[] = {kind3_71420, m3_71423, ({ Obj* t167027 = object(1); copyInto(t167027, ({ const Value t167030 = get(o_71421, NM(178), SITE(104470)); !truthy(t167030) ? t167030 : made(SHAPE(579), {({ const Value t167028 = S44_71422; ({ const Value t167029[] = {get(o_71421, NM(178), SITE(104471))}; invoke(t167028, NM(1137), SITE(104472), t167029, uint32_t(1)); }); })}); })); Value{t167027}; })}; invoke(t167025, NM(1139), SITE(104473), t167026, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167031 = m3_71423; ({ const Value t167032[] = {get(S44_71422, NM(7), SITE(104474)), get(S44_71422, NM(522), SITE(104475)), made(SHAPE(271), {({ const Value t167033 = get(o_71421, NM(296), SITE(104476)); truthy(t167033) ? t167033 : Value(1.0); })})}; invoke(t167031, NM(1136), SITE(104477), t167032, uint32_t(3)); }); })});
(void)({ const Value t167034 = TX(637); set(m3_71423, NM(361), t167034, SITE(104478)); t167034; });
(void)(co_await Each{({ const Value t167035[] = {S44_71422, d_71424, Value(2.0)}; call(G.sniff_7556, undefined, t167035, uint32_t(3)); })});
if (truthy(get(o_71421, NM(1122), SITE(104479)))) {
(void)({ const Value t167036 = S44_71422; ({ const Value t167037[] = {({ const Value t167038 = S44_71422; ({ const Value t167039[] = {get(o_71421, NM(1122), SITE(104480))}; invoke(t167038, NM(1137), SITE(104481), t167039, uint32_t(1)); }); }), Value((-20.0)), d_71424}; invoke(t167036, NM(1122), SITE(104482), t167037, uint32_t(3)); }); });
}
if (truthy(get(o_71421, NM(1006), SITE(104483)))) {
{
(void)({ const bool t167040 = true; set(d_71424, NM(1141), Value(t167040), SITE(104484)); t167040; });
(void)({ const double t167041 = 1.0; set(d_71424, NM(1006), Value(t167041), SITE(104485)); t167041; });
(void)(co_await Each{({ const Value t167042 = S44_71422; ({ const Value t167043[] = {({ const Value t167044 = S44_71422; ({ const Value t167045[] = {Value(5.0), Value(10.0)}; invoke(t167044, NM(126), SITE(104486), t167045, uint32_t(2)); }); })}; invoke(t167042, NM(859), SITE(104487), t167043, uint32_t(1)); }); })});
(void)({ const double t167046 = 0.0; set(d_71424, NM(1006), Value(t167046), SITE(104488)); t167046; });
}
}
if (truthy(({ const Value t167047 = S44_71422; ({ const Value t167048[] = {Value(0.6)}; invoke(t167047, NM(124), SITE(104489), t167048, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167049[] = {S44_71422, d_71424}; call(G.pee_7557, undefined, t167049, uint32_t(2)); })});
}
if (truthy(({ const Value t167050 = S44_71422; ({ const Value t167051[] = {Value(0.35)}; invoke(t167050, NM(124), SITE(104490), t167051, uint32_t(1)); }); }))) {
{
Value p_71425 = (co_await Each{({ const Value t167052[] = {S44_71422, d_71424, Value(0.6)}; call(G.poo_7558, undefined, t167052, uint32_t(3)); })});
(void)({ const Value t167053 = TX(509); set(m3_71423, NM(361), t167053, SITE(104491)); t167053; });
(void)(co_await Each{({ const Value t167054[] = {S44_71422, m3_71423, p_71425}; call(G.pickup_7559, undefined, t167054, uint32_t(3)); })});
}
}
(void)({ const bool t167055 = false; set(d_71424, NM(1141), Value(t167055), SITE(104492)); t167055; });
(void)({ const Value t167056 = TX(509); set(m3_71423, NM(361), t167056, SITE(104493)); t167056; });
if (truthy(({ const Value t167057 = S44_71422; ({ const Value t167058[] = {Value(0.5)}; invoke(t167057, NM(124), SITE(104494), t167058, uint32_t(1)); }); }))) {
{
Value k_71426 = ({ const Value t167059 = S44_71422; ({ const Value t167060[] = {({ const Value t167061 = S44_71422; ({ const Value t167062[] = {TX(1403), TX(1172), TX(1169)}; invoke(t167061, NM(1137), SITE(104495), t167062, uint32_t(3)); }); })}; invoke(t167059, NM(1138), SITE(104496), t167060, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167063 = k_71426; ({ const Value t167064[] = {add(get(S44_71422, NM(7), SITE(104497)), Value(1.3)), get(S44_71422, NM(522), SITE(104498))}; invoke(t167063, NM(1136), SITE(104499), t167064, uint32_t(2)); }); })});
(void)({ const double t167065 = (-1.0); set(k_71426, NM(370), Value(t167065), SITE(104500)); t167065; });
(void)(co_await Each{({ const Value t167066 = S44_71422; ({ const Value t167067[] = {({ const Value t167068 = k_71426; ({ const Value t167069[] = {TX(929), Value(2.0)}; invoke(t167068, NM(1140), SITE(104501), t167069, uint32_t(2)); }); }), ({ const Value t167070 = m3_71423; ({ const Value t167071[] = {TX(1213), Value(2.0)}; invoke(t167070, NM(1140), SITE(104502), t167071, uint32_t(2)); }); })}; invoke(t167066, NM(292), SITE(104503), t167067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167072 = k_71426; ({ const Value t167073[] = {TX(1239), Value(5.0)}; invoke(t167072, NM(1140), SITE(104504), t167073, uint32_t(2)); }); })});
if (truthy(({ const Value t167074 = S44_71422; ({ const Value t167075[] = {Value(0.4)}; invoke(t167074, NM(124), SITE(104505), t167075, uint32_t(1)); }); }))) {
(void)({ const Value t167076 = S44_71422; ({ const Value t167077[] = {TX(1416), Value((-20.0)), k_71426}; invoke(t167076, NM(1122), SITE(104506), t167077, uint32_t(3)); }); });
}
(void)({ const Value t167078 = S44_71422; ({ const Value t167079[] = {({ const Value t167080 = k_71426; invoke(t167080, NM(143), SITE(104507), nullptr, uint32_t(0)); })}; invoke(t167078, NM(453), SITE(104508), t167079, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167081 = m3_71423; ({ const Value t167082[] = {Value((equal(get(m3_71423, NM(123), SITE(104509)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {({ const Value t167083 = get(o_71421, NM(296), SITE(104510)); truthy(t167083) ? t167083 : Value(1.0); })})}; invoke(t167081, NM(143), SITE(104511), t167082, uint32_t(2)); }); })});
co_return undefined;
}
Value w11369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66627
Value w11391(const Call& c) { (void)c;   const Value Q6_71479 = c.fn->held_()[0];  Value a2_71487 = c[0]; Value i_71488 = c[1]; 
return ({ const Value t167342 = Value(function(w11392, "", 0, {a2_71487, Q6_71479, i_71488}, 0)); call(t167342, undefined, nullptr, uint32_t(0)); });
}
// function 68373
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71604 = c.fn->held_()[0]; const Value c2_71605 = c.fn->held_()[1];  
while (!truthy(get(a2_71604, NM(1144), SITE(105171)))) {
{
(void)({ const Value t167990 = ({ Value t167989 = get(a2_71604, NM(7), SITE(105172)); add(t167989, Value((num(get(a2_71604, NM(370), SITE(105173))) * 0.72))); }); set(c2_71605, NM(7), t167990, SITE(105174)); t167990; });
(void)({ const Value t167991 = get(a2_71604, NM(370), SITE(105175)); set(c2_71605, NM(370), t167991, SITE(105176)); t167991; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167992 = true; set(c2_71605, NM(1144), Value(t167992), SITE(105177)); t167992; });
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 70179
Value w11552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71993 = c[0]; Value x_71994 = c[1]; Value z_71995 = c[2]; Value t170054 = c[3]; if (t170054.undef()) t170054 = Value(60.0); Value secs2_71996 = t170054; Value t170055 = c[4]; if (t170055.undef()) t170055 = Value(object()); Value o_71997 = t170055; 
Value a2_71998 = ({ const Value t170056[] = {self, ({ Obj* t170057 = object(3); t170057->put(NM(1152), kind3_71993); t170057->put(NM(1151), add(get(get(self, NM(1093), SITE(106701)), NM(174), SITE(106702)), secs2_71996)); copyInto(t170057, o_71997); Value{t170057}; }), x_71994, z_71995}; construct(G.Actor_2227, t170056, uint32_t(4)); });
(void)({ const Value t170058 = get(get(self, NM(1093), SITE(106703)), NM(12), SITE(106704)); ({ const Value t170059[] = {a2_71998}; invoke(t170058, NM(2), SITE(106705), t170059, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1093), SITE(106706)), NM(12), SITE(106707)), SITE(106708)), Value(14.0), 1)) {
(void)({ const Value t170060 = get(get(self, NM(1093), SITE(106709)), NM(12), SITE(106710)); invoke(t170060, NM(224), SITE(106711), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71993, TX(42)) && !equal(({ Value t170062; t170062 = ({ const Value t170063 = get(get(self, NM(1093), SITE(106712)), NM(1145), SITE(106713)); if (t170063.none()) goto L170061; get(t170063, NM(104), SITE(106714)); }); L170061: t170062; }), TX(191)))) {
(void)({ const Value t170064 = self; ({ const Value t170065[] = {TX(11961), Value((-30.0)), a2_71998, ({ const Value t170066 = self; ({ const Value t170067[] = {Value(4.0), Value(9.0)}; invoke(t170066, NM(126), SITE(106715), t170067, uint32_t(2)); }); })}; invoke(t170064, NM(1122), SITE(106716), t170065, uint32_t(4)); }); });
}
return a2_71998;
}
// function 70380
Value w11586(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72081 = c[0]; 
return made(SHAPE(1793), {({ Value t170355 = get(get(self, NM(1145), SITE(106965)), NM(103), SITE(106966)); add(t170355, get(a2_72081, NM(7), SITE(106967))); }), get(a2_72081, NM(522), SITE(106968)), a2_72081});
}
// function 70524
Value w11601(const Call& c) { (void)c;     Value a2_72133 = c[0]; 
return Value((((!truthy(get(a2_72133, NM(1152), SITE(107232))) && !truthy(get(a2_72133, NM(1167), SITE(107233)))) && !truthy(get(a2_72133, NM(638), SITE(107234)))) && !truthy(get(a2_72133, NM(1144), SITE(107235)))));
}
// mug 72961
Value w11864(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2465;
}
// great_ 74376
Value w11976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73995 = c[0]; Value kind3_73996 = c[1]; Value want_73997 = c[2]; Value in__73998 = c[3]; Value swift_73999 = c[4]; Value may_74000 = c[5]; Value t174091 = c[6]; if (t174091.undef()) t174091 = Value(false); Value kin5_74001 = t174091; 
Value T6_74002 = element(({ Value t174092 = G.PACE2_2352; element(t174092, (truthy(swift_73999) ? TX(761) : TX(5064))); }), kind3_73996); bool yes_74003 = less(want_73997, Value(((less(get(q2_73995, NM(296), SITE(109353)), Value(0.0), 1) && !truthy(get(q2_73995, NM(1306), SITE(109354)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t174097 = ({ const Value t174095 = get(self, NM(460), SITE(109355)); truthy(t174095) ? t174095 : Value((!truthy(in__73998) && !truthy(({ const Value t174094 = ({ const Value t174093 = kin5_74001; !truthy(t174093) ? t174093 : Value(less(get(q2_73995, NM(296), SITE(109356)), Value(0.0), 1)); }); !truthy(t174094) ? t174094 : Value(!yes_74003); })))); }); truthy(t174097) ? t174097 : ({ const bool t174096 = less(get(q2_73995, NM(296), SITE(109357)), Value(0.0), 0); !t174096 ? Value(t174096) : get(self, NM(3045), SITE(109358)); }); }))) {
{
(void)({ const double t174098 = (yes_74003 ? 1.0 : 0.0); set(q2_73995, NM(296), Value(t174098), SITE(109359)); t174098; });
(void)({ const double t174099 = 1.0; set(q2_73995, NM(116), Value(t174099), SITE(109360)); t174099; });
(void)({ const bool t174100 = false; set(q2_73995, NM(1306), Value(t174100), SITE(109361)); t174100; });
if (!yes_74003) {
(void)({ const double t174101 = 0.0; set(q2_73995, NM(442), Value(t174101), SITE(109362)); t174101; });
}
return Value(false);
}
}
if (less(get(q2_73995, NM(296), SITE(109363)), Value(0.0), 0)) {
(void)({ const double t174102 = 0.0; set(q2_73995, NM(296), Value(t174102), SITE(109364)); t174102; });
}
if (equal(get(q2_73995, NM(296), SITE(109365)), Value(0.0))) {
{
if (!yes_74003) {
return Value(false);
}
if (!truthy(may_74000)) {
return Value(true);
}
(void)({ const double t174103 = 0.0001; set(q2_73995, NM(296), Value(t174103), SITE(109366)); t174103; });
(void)({ const double t174104 = 1.0; set(q2_73995, NM(116), Value(t174104), SITE(109367)); t174104; });
(void)({ const bool t174105 = false; set(q2_73995, NM(1306), Value(t174105), SITE(109368)); t174105; });
}
}
if (!yes_74003) {
(void)({ const bool t174106 = true; set(q2_73995, NM(1306), Value(t174106), SITE(109369)); t174106; });
} else {
if (truthy(({ const Value t174107 = get(q2_73995, NM(1306), SITE(109370)); !truthy(t174107) ? t174107 : Value(less(get(q2_73995, NM(116), SITE(109371)), Value(0.85), 1)); }))) {
(void)({ const bool t174108 = false; set(q2_73995, NM(1306), Value(t174108), SITE(109372)); t174108; });
}
}
if (truthy(get(q2_73995, NM(1306), SITE(109373)))) {
{
(void)({ const Value t174109 = q2_73995; const Value t174111 = get(t174109, NM(116), SITE(109374)); const double t174112 = (num(t174111) - ({ Value t174113 = get(self, NM(1315), SITE(109375)); (num(t174113) / num(element(T6_74002, 1.0))); })); set(t174109, NM(116), Value(t174112), SITE(109376)); t174112; });
if (less(get(q2_73995, NM(116), SITE(109377)), Value(0.0), 2)) {
{
(void)({ const double t174114 = 0.0; set(q2_73995, NM(296), Value(t174114), SITE(109378)); t174114; });
(void)({ const double t174115 = 1.0; set(q2_73995, NM(116), Value(t174115), SITE(109379)); t174115; });
(void)({ const bool t174116 = false; set(q2_73995, NM(1306), Value(t174116), SITE(109380)); t174116; });
(void)({ const double t174117 = 0.0; set(q2_73995, NM(442), Value(t174117), SITE(109381)); t174117; });
}
}
}
} else {
{
(void)({ const double t174120 = Jmin(1.0, num(({ Value t174119 = get(q2_73995, NM(296), SITE(109382)); add(t174119, Value(({ Value t174118 = get(self, NM(1315), SITE(109383)); (num(t174118) / num(element(T6_74002, 0.0))); }))); }))); set(q2_73995, NM(296), Value(t174120), SITE(109384)); t174120; });
(void)({ const double t174123 = Jmin(1.0, num(({ Value t174122 = get(q2_73995, NM(116), SITE(109385)); add(t174122, Value(({ Value t174121 = get(self, NM(1315), SITE(109386)); (num(t174121) / num(element(T6_74002, 1.0))); }))); }))); set(q2_73995, NM(116), Value(t174123), SITE(109387)); t174123; });
}
}
return Value(false);
}
// drop 74535
Value w11987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_74046 = c[0]; Value q2_74047 = c[1]; 
(void)({ const Value t174284 = get(self, NM(637), SITE(109587)); ({ const Value t174285[] = {key7_74046}; invoke(t174284, NM(115), SITE(109588), t174285, uint32_t(1)); }); });
if (truthy(get(q2_74047, NM(113), SITE(109589)))) {
{
(void)({ const Value t174286 = get(self, NM(637), SITE(109590)); ({ const Value t174287[] = {get(get(q2_74047, NM(113), SITE(109591)), NM(221), SITE(109592))}; invoke(t174286, NM(115), SITE(109593), t174287, uint32_t(1)); }); });
(void)({ const Value t174288 = self; ({ const Value t174289[] = {get(q2_74047, NM(113), SITE(109594))}; invoke(t174288, NM(710), SITE(109595), t174289, uint32_t(1)); }); });
(void)({ const Value t174290 = null; set(q2_74047, NM(113), t174290, SITE(109596)); t174290; });
}
}
(void)({ const Value t174291 = self; ({ const Value t174292[] = {q2_74047}; invoke(t174291, NM(710), SITE(109597), t174292, uint32_t(1)); }); });
return undefined;
}
// winter 75758
Value w12042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175524 = c[0]; if (t175524.undef()) t175524 = get(self, NM(174), SITE(110771)); Value t_74374 = t175524; 
double d_74375 = Jmod(num(({ Value t175525 = get(get(self, NM(515), SITE(110772)), NM(576), SITE(110773)); add(t175525, Value((num(t_74374) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t175530 = ({ const Value t175529 = ({ const Value t175528 = ({ const Value t175527 = get(get(self, NM(104), SITE(110774)), NM(3222), SITE(110775)); !t175527.none() ? t175527 : ({ Value t175526 = G.WINTER_2375; element(t175526, get(get(self, NM(104), SITE(110776)), NM(80), SITE(110777))); }); }); !truthy(t175528) ? t175528 : Value(((d_74375 > 288.0) || (d_74375 < 105.0))); }); truthy(t175529) ? t175529 : Value(equal(get(self, NM(219), SITE(110778)), TX(12049))); }); truthy(t175530) ? t175530 : Value(equal(get(self, NM(219), SITE(110779)), TX(12040))); })) ? 1.0 : 0.0));
}
// trampoline 76189
Value w12080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74525 = c[0]; Value e_74526 = c[1]; Value c2_74527 = c[2]; Value P15_74528 = c[3]; Value t_74529 = c[4]; 
(void)({ const Value t176000 = c2_74527; ({ const Value t176001[] = {Value(0.0), Value(1.8)}; invoke(t176000, NM(187), SITE(111155), t176001, uint32_t(2)); }); });
double a2_74530 = ({ double t176002 = ((-num(t_74529)) * 1.9); (t176002 * Jsign(num(get(e_74526, NM(3227), SITE(111156))))); }); double sq_74531 = (0.42 + (0.2 * std::sin(num(({ double t176003 = (num(t_74529) * 0.8); add(Value(t176003), get(e_74526, NM(80), SITE(111157))); })))));
(void)({ const Value t176004 = c2_74527; ({ const Value t176005[] = {Value(1.0), Value(1.0)}; invoke(t176004, NM(188), SITE(111158), t176005, uint32_t(2)); }); });
(void)({ const Value t176006 = c2_74527; ({ const Value t176007[] = {Value((0.15 * std::sin(num(t_74529))))}; invoke(t176006, NM(279), SITE(111159), t176007, uint32_t(1)); }); });
(void)({ const Value t176008 = c2_74527; invoke(t176008, NM(35), SITE(111160), nullptr, uint32_t(0)); });
(void)({ const Value t176009 = c2_74527; ({ const Value t176010[] = {Value(sq_74531), Value(1.0)}; invoke(t176009, NM(188), SITE(111161), t176010, uint32_t(2)); }); });
(void)({ const Value t176011 = c2_74527; invoke(t176011, NM(119), SITE(111162), nullptr, uint32_t(0)); });
(void)({ const Value t176012 = c2_74527; ({ const Value t176013[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2404)}; invoke(t176012, NM(275), SITE(111163), t176013, uint32_t(5)); }); });
(void)({ const Value t176015 = ({ const Value t176014[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74528, undefined, t176014, uint32_t(1)); }); set(c2_74527, NM(27), t176015, SITE(111164)); t176015; });
(void)({ const Value t176016 = c2_74527; const Value t176018 = get(t176016, NM(30), SITE(111165)); const double t176019 = (num(t176018) * 0.75); set(t176016, NM(30), Value(t176019), SITE(111166)); t176019; });
(void)({ const Value t176020 = c2_74527; invoke(t176020, NM(204), SITE(111167), nullptr, uint32_t(0)); });
(void)({ const Value t176021 = c2_74527; const Value t176023 = get(t176021, NM(30), SITE(111168)); const double t176024 = (num(t176023) / 0.75); set(t176021, NM(30), Value(t176024), SITE(111169)); t176024; });
(void)({ const Value t176026 = ({ const Value t176025[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74528, undefined, t176025, uint32_t(1)); }); set(c2_74527, NM(289), t176026, SITE(111170)); t176026; });
(void)({ const double t176027 = 0.24; set(c2_74527, NM(290), Value(t176027), SITE(111171)); t176027; });
(void)({ const Value t176028 = c2_74527; invoke(t176028, NM(119), SITE(111172), nullptr, uint32_t(0)); });
(void)({ const Value t176029 = c2_74527; ({ const Value t176030[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2404)}; invoke(t176029, NM(275), SITE(111173), t176030, uint32_t(5)); }); });
(void)({ const Value t176031 = c2_74527; invoke(t176031, NM(291), SITE(111174), nullptr, uint32_t(0)); });
(void)({ const Value t176032 = c2_74527; invoke(t176032, NM(40), SITE(111175), nullptr, uint32_t(0)); });
(void)({ const Value t176033 = get(K2_74525, NM(190), SITE(111176)); set(c2_74527, NM(289), t176033, SITE(111177)); t176033; });
(void)({ const double t176034 = 0.06; set(c2_74527, NM(290), Value(t176034), SITE(111178)); t176034; });
(void)({ const Value t176035 = c2_74527; invoke(t176035, NM(119), SITE(111179), nullptr, uint32_t(0)); });
{ double i_74532 = 0.0;
for (; (i_74532 < 4.0); (i_74532 = (i_74532 + 1.0))) {
{
double b_74533 = (a2_74530 + (({ double t176037 = i_74532; (t176037 * G.TAU27_2404); }) / 4.0)); double X_74534 = ((std::cos(b_74533) * 1.75) * sq_74531); double Y_74535 = (std::sin(b_74533) * 1.75);
(void)({ const Value t176038 = c2_74527; ({ const Value t176039[] = {Value(X_74534), Value(Y_74535)}; invoke(t176038, NM(326), SITE(111180), t176039, uint32_t(2)); }); });
(void)({ const Value t176040 = c2_74527; ({ const Value t176041[] = {Value((X_74534 + 0.75)), Value((Y_74535 * 0.96))}; invoke(t176040, NM(276), SITE(111181), t176041, uint32_t(2)); }); });
}
} }
(void)({ const Value t176042 = c2_74527; invoke(t176042, NM(291), SITE(111182), nullptr, uint32_t(0)); });
return undefined;
}
// function 76519
Value w12104(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_74584 = c.fn->held_()[0]; const Value P15_74589 = c.fn->held_()[1]; const Value h4_74591 = c.fn->held_()[2];   
return ({ const Value t176495 = self; ({ const Value t176496[] = {c2_74584, P15_74589, ({ const Value t176497[] = {Value(7.0)}; call(h4_74591, undefined, t176497, uint32_t(1)); }), Value(0.0)}; invoke(t176495, NM(2440), SITE(111485), t176496, uint32_t(4)); }); });
}
// drum 78435
Value w12266(const Call& c) { (void)c;     Value p_75985 = c[0]; Value t179245 = c[1]; if (t179245.undef()) t179245 = Value(object()); Value s2_75986 = t179245; 
(void)({ const Value t179246 = p_75985; ({ const Value t179247[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t179246, NM(239), SITE(113688), t179247, uint32_t(3)); }); });
Value C7_75987 = ({ const Value t179248 = get(s2_75986, NM(186), SITE(113689)); truthy(t179248) ? t179248 : TX(12136); });
(void)({ const Value t179249 = p_75985; ({ const Value t179250[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t179251 = p_75985; ({ const Value t179252[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(12137)}), listed({Value(0.3), C7_75987}), listed({Value(0.42), TX(4165)}), listed({Value(1.0), TX(12138)})}; invoke(t179251, NM(127), SITE(113690), t179252, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t179249, NM(61), SITE(113691), t179250, uint32_t(7)); }); });
for (Walk t179253(listed({Value(0.29), Value(0.59)})); t179253.next();) { Value y_75988 = t179253.now();
{
(void)({ const Value t179254 = p_75985; ({ const Value t179255[] = {listed({listed({Value(0.0), y_75988}), listed({Value(0.585), y_75988})}), TX(12139), Value(0.022)}; invoke(t179254, NM(117), SITE(113692), t179255, uint32_t(3)); }); });
(void)({ const Value t179256 = p_75985; ({ const Value t179257[] = {listed({listed({Value(0.01), add(y_75988, Value(0.012))}), listed({Value(0.575), add(y_75988, Value(0.012))})}), TX(12140), Value(0.008)}; invoke(t179256, NM(117), SITE(113693), t179257, uint32_t(3)); }); });
}
}
if (truthy(get(s2_75986, NM(1291), SITE(113694)))) {
{
(void)({ const Value t179258 = p_75985; ({ const Value t179259[] = {TX(12141), Value(0.29), Value(0.5), Value(0.05), TX(12142), TX(11), Value(600.0)}; invoke(t179258, NM(174), SITE(113695), t179259, uint32_t(7)); }); });
double l_75989 = (less(lengthOf(get(s2_75986, NM(1291), SITE(113696)), SITE(113697)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t179260 = p_75985; ({ const Value t179261[] = {get(s2_75986, NM(1291), SITE(113698)), Value(0.29), Value(0.42), Value(l_75989), TX(12142)}; invoke(t179260, NM(174), SITE(113699), t179261, uint32_t(5)); }); });
}
}
(void)({ const Value t179262 = p_75985; ({ const Value t179263[] = {TX(12143), TX(12144), Value(0.0)}; invoke(t179262, NM(473), SITE(113700), t179263, uint32_t(3)); }); });
return undefined;
}
// tarCol 80019
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76695 = c[0]; Value q2_76696 = c[1]; 
return ({ const Value t180767[] = {K2_76695, q2_76696, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76695, NM(207), SITE(114639)), NM(549), SITE(114640)))))))}; call(G.mixc__2564, undefined, t180767, uint32_t(3)); });
}
// function 87604
Value w12605(const Call& c) { (void)c;   const Value T6_77728 = c.fn->held_()[0];  Value q2_77731 = c[0]; 
return Value(({ double t183040 = (num(element(q2_77731, 1.0)) - 0.8); (t183040 - (1.4 * num(({ const Value t183038 = T6_77728; ({ const Value t183039[] = {Value(5.0), add(element(q2_77731, 0.0), Value(50.0))}; invoke(t183038, NM(61), SITE(115957), t183039, uint32_t(2)); }); })))); }));
}
// mat5 88020
Value f12636(Value q2_77998, Value a2_77999, Value css12_77993, Value mixc18_77994, Value K2_77991, Value z_77992, Value L5_77995, double dark5_77996) { if (missing(a2_77999)) a2_77999 = Value(1.0); 
return ({ const Value t183812[] = {({ const Value t183813[] = {({ const Value t183814 = K2_77991; ({ const Value t183815[] = {z_77992, ({ const Value t183816 = L5_77995; ({ const Value t183817[] = {q2_77998}; invoke(t183816, NM(193), SITE(116446), t183817, uint32_t(1)); }); })}; invoke(t183814, NM(372), SITE(116447), t183815, uint32_t(2)); }); }), get(L5_77995, NM(104), SITE(116448)), Value(dark5_77996)}; call(mixc18_77994, undefined, t183813, uint32_t(3)); }), a2_77999}; call(css12_77993, undefined, t183812, uint32_t(2)); });
}
Value w12636(const Call& c) { (void)c; const Value css12_77993 = c.fn->held_()[0]; const Value mixc18_77994 = c.fn->held_()[1]; const Value K2_77991 = c.fn->held_()[2]; const Value z_77992 = c.fn->held_()[3]; const Value L5_77995 = c.fn->held_()[4]; const double dark5_77996 = num(c.fn->held_()[5]); return Value(f12636(c[0], c[1], css12_77993, mixc18_77994, K2_77991, z_77992, L5_77995, dark5_77996)); }
// function 88781
Value w12739(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78463 = c.fn->held_()[0];  Value K2_78464 = c[0]; Value i_78465 = c[1]; Value T6_78466 = c[2]; 
if (!truthy(({ const Value t184850[] = {K2_78464, i_78465}; call(G.wet3_2793, undefined, t184850, uint32_t(2)); }))) {
return ({ const Value t184851[] = {K2_78464, i_78465, T6_78466}; call(f3_78463, undefined, t184851, uint32_t(3)); });
}
Value z_78467 = add(({ const Value t184852[] = {get(K2_78464, NM(515), SITE(117091)), get(i_78465, NM(103), SITE(117092))}; call(G.far3_1114, undefined, t184852, uint32_t(2)); }), Value(24.0));
if (less(z_78467, Value(200.0), 0)) {
return undefined;
}
double m3_78468 = ({ Value t184853 = get(K2_78464, NM(116), SITE(117093)); (num(t184853) / num(add(z_78467, get(K2_78464, NM(517), SITE(117094))))); });
(void)({ const Value t184854[] = {K2_78464, ({ Obj* t184855 = object(2); copyInto(t184855, i_78465); t184855->put(NM(522), z_78467); Value{t184855}; }), ({ Obj* t184856 = object(5); copyInto(t184856, T6_78466); t184856->put(NM(481), ({ const Value t184857 = K2_78464; ({ const Value t184858[] = {get(i_78465, NM(103), SITE(117095)), z_78467}; invoke(t184857, NM(523), SITE(117096), t184858, uint32_t(2)); }); })); t184856->put(NM(8), add(({ const Value t184859 = K2_78464; ({ const Value t184860[] = {({ const Value t184861 = get(K2_78464, NM(104), SITE(117097)); ({ const Value t184862[] = {get(i_78465, NM(103), SITE(117098)), z_78467}; invoke(t184861, NM(81), SITE(117099), t184862, uint32_t(2)); }); }), z_78467}; invoke(t184859, NM(524), SITE(117100), t184860, uint32_t(2)); }); }), Value(1.0))); t184856->put(NM(302), Value(m3_78468)); t184856->put(NM(484), ({ const Value t184863[] = {K2_78464, z_78467}; call(G.near23_2780, undefined, t184863, uint32_t(2)); })); Value{t184856}; })}; call(f3_78463, undefined, t184854, uint32_t(3)); });
return undefined;
}
// postbus 89440
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78750 = c[0]; Value q2_78751 = c[1]; Value T6_78752 = c[2]; 
(void)({ const Value t185390 = K2_78750; ({ const Value t185391[] = {made(SHAPE(1548), {TX(2193), get(q2_78751, NM(103), SITE(117434)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78750, NM(207), SITE(117435)), NM(577), SITE(117436)), Value(1.0), 1))}), get(q2_78751, NM(522), SITE(117437)), Value(function(w12812, "", 1, {K2_78750, q2_78751}, 2))}; invoke(t185390, NM(1604), SITE(117438), t185391, uint32_t(3)); }); });
if (truthy(({ const Value t185392[] = {K2_78750}; call(G.out4_2813, undefined, t185392, uint32_t(1)); }))) {
{ double e_78754 = 0.0;
for (; (e_78754 < 4.0); (e_78754 = (e_78754 + 1.0))) {
(void)({ const Value t185394[] = {K2_78750, q2_78751, Value((7.2 + (e_78754 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_78754) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78754) & i32(1.0))) ? TX(510) : TX(1393))}), Value(e_78754)}; call(G.one6_2816, undefined, t185394, uint32_t(5)); });
} }
}
return undefined;
}
// function 89936
Value w12852(const Call& c) { (void)c;   const Value dx_78901 = c.fn->held_()[0];  Value __78902 = c[0]; Value k_78903 = c[1]; Value a2_78904 = c[2]; 
Value n3_78905 = ({ const Value t185781 = ({ const Value t185780 = ({ const Value t185778 = a2_78904; ({ const Value t185779[] = {regex(TX(7215), "g")}; invoke(t185778, NM(309), SITE(117676), t185779, uint32_t(1)); }); }); truthy(t185780) ? t185780 : Value(array()); }); ({ const Value t185782[] = {global(NM(305), SITE(117677))}; invoke(t185781, NM(16), SITE(117678), t185782, uint32_t(1)); }); });
(void)({ const Value t185783 = n3_78905; ({ const Value t185784[] = {Value(function(w12853, "", 2, {k_78903, dx_78901, n3_78905}, 2))}; invoke(t185783, NM(21), SITE(117679), t185784, uint32_t(1)); }); });
return add(k_78903, ({ const Value t185785 = n3_78905; ({ const Value t185786[] = {TX(67)}; invoke(t185785, NM(17), SITE(117680), t185786, uint32_t(1)); }); }));
}
// function 90210
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79124 = c[0]; 
return ({ const Value t186105[] = {({ const Value t186106[] = {s2_79124}; call(G.creosote_2869, undefined, t186106, uint32_t(1)); }), ({ const Value t186107[] = {s2_79124}; call(G.wands_2867, undefined, t186107, uint32_t(1)); })}; call(G.plain3_2865, undefined, t186105, uint32_t(2)); });
}
// rig 90225
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value name_79135 = c[0]; Value high4_79136 = c[1]; Value box11_79137 = c[2]; Value ribs3_79138 = c[3]; 
(void)({ Value t186125 = G.RIG_2875; ({ const Value t186124 = listed({({ const Value t186122[] = {box11_79137}; call(G.P24_2845, undefined, t186122, uint32_t(1)); }), ({ const Value t186123[] = {ribs3_79138}; call(G.P24_2845, undefined, t186123, uint32_t(1)); })}); put(t186125, name_79135, t186124); t186124; }); });
(void)({ Value t186130 = made(SHAPE(1925), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2872, TX(12500)}); f2777(name_79135, t186130, made(SHAPE(1926), {Value(3.4), Value((-12.3)), high4_79136, ({ const Value t186126[] = {({ const Value t186127[] = {box11_79137, Value((-3.0))}; call(G.slide2_2837, undefined, t186127, uint32_t(2)); })}; call(G.P24_2845, undefined, t186126, uint32_t(1)); }), ({ const Value t186128[] = {({ const Value t186129[] = {ribs3_79138, Value((-3.0))}; call(G.slide2_2837, undefined, t186129, uint32_t(2)); })}; call(G.P24_2845, undefined, t186128, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 91081
Value w12941(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79398 = c.fn->held_()[0]; const Value i_79399 = c.fn->held_()[1];   
return ({ const Value t187175[] = {K2_79398, i_79399, Value(3.0), Value((num(get(i_79399, NM(522), SITE(118436))) - 3.0)), Value(Jmod(num(get(i_79399, NM(516), SITE(118437))), 71.0)), made(SHAPE(1580), {TX(509), TX(1079), Value((-1.0))})}; call(G.people2_2885, undefined, t187175, uint32_t(6)); });
}
// arch 91084
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79409 = c[0]; Value i_79410 = c[1]; Value T6_79411 = c[2]; 
const Value t187176 = T6_79411; needObject(t187176); Value r4_79412 = get(t187176, NM(61), SITE(118438)); const Value t187177 = K2_79409; needObject(t187177); Value c2_79413 = get(t187177, NM(186), SITE(118439)); Value L5_79414 = get(t187177, NM(207), SITE(118440)); double m3_79415 = (num(get(T6_79411, NM(302), SITE(118441))) * 1.5); double way4_79416 = (less(({ const Value t187178[] = {Value(9.0)}; call(r4_79412, undefined, t187178, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79417 = ({ const Value t187179[] = {K2_79409, get(T6_79411, NM(481), SITE(118442)), add(get(T6_79411, NM(8), SITE(118443)), Value(2.0)), Value(m3_79415), get(T6_79411, NM(49), SITE(118444)), Value(way4_79416)}; call(G.pen4_2849, undefined, t187179, uint32_t(6)); }); Value g_79418 = ({ const Value t187180[] = {K2_79409}; call(G.dusk2_2878, undefined, t187180, uint32_t(1)); });
(void)({ const double t187181 = 0.9; set(c2_79413, NM(290), Value(t187181), SITE(118445)); t187181; });
(void)({ const Value t187182 = c2_79413; invoke(t187182, NM(119), SITE(118446), nullptr, uint32_t(0)); });
Value l_79420 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79421 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t187183 = l_79420; ({ const Value t187184[] = {Value(function(w12944, "", 2, {c2_79413, P15_79417}, 2))}; invoke(t187183, NM(21), SITE(118447), t187184, uint32_t(1)); }); });
(void)({ const Value t187185 = c2_79413; invoke(t187185, NM(277), SITE(118448), nullptr, uint32_t(0)); });
(void)({ const Value t187186 = q2_79421; ({ const Value t187187[] = {Value(function(w12945, "", 2, {c2_79413, P15_79417}, 2))}; invoke(t187186, NM(21), SITE(118449), t187187, uint32_t(1)); }); });
(void)({ const Value t187188 = c2_79413; invoke(t187188, NM(277), SITE(118450), nullptr, uint32_t(0)); });
(void)({ const Value t187189 = f12943(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79409, i_79410, L5_79414, g_79418); set(c2_79413, NM(27), t187189, SITE(118451)); t187189; });
(void)({ const Value t187190 = c2_79413; ({ const Value t187191[] = {TX(194)}; invoke(t187190, NM(204), SITE(118452), t187191, uint32_t(1)); }); });
(void)({ const Value t187192 = get(T6_79411, NM(49), SITE(118453)); set(c2_79413, NM(289), t187192, SITE(118454)); t187192; });
(void)({ const Value t187193 = c2_79413; invoke(t187193, NM(291), SITE(118455), nullptr, uint32_t(0)); });
(void)({ const Value t187194[] = {Value((num(({ const Value t187195[] = {K2_79409}; call(G.sunSide_1027, undefined, t187195, uint32_t(1)); })) * way4_79416)), Value(function(w12946, "", 2, {P15_79417, K2_79409, L5_79414}, 2))}; call(G.halves_1028, undefined, t187194, uint32_t(2)); });
(void)({ const Value t187196 = P15_79417; ({ const Value t187197[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t187198 = K2_79409; ({ const Value t187199[] = {({ const Value t187200 = get(K2_79409, NM(207), SITE(118456)); ({ const Value t187201[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187200, NM(193), SITE(118457), t187201, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79414, NM(501), SITE(118458)))))))}; invoke(t187198, NM(479), SITE(118459), t187199, uint32_t(2)); }); }), Value(false)}; invoke(t187196, NM(487), SITE(118460), t187197, uint32_t(3)); }); });
(void)({ const Value t187202 = P15_79417; ({ const Value t187203[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t187204 = K2_79409; ({ const Value t187205[] = {({ const Value t187206 = get(K2_79409, NM(207), SITE(118461)); ({ const Value t187207[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t187206, NM(193), SITE(118462), t187207, uint32_t(1)); }); }), Value(0.6)}; invoke(t187204, NM(479), SITE(118463), t187205, uint32_t(2)); }); }), Value(0.8)}; invoke(t187202, NM(210), SITE(118464), t187203, uint32_t(3)); }); });
(void)({ r4_79412; undefined; });
return undefined;
}
// locals 91370
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79646 = c[0]; Value q2_79647 = c[1]; Value T6_79648 = c[2]; 
bool talk3_79649 = less(({ const Value t187862 = T6_79648; ({ const Value t187863[] = {Value(1.0)}; invoke(t187862, NM(61), SITE(118957), t187863, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79649) {
{
{ double j_79650 = 0.0;
for (; ({ double t187867 = j_79650; (t187867 < (2.0 + double(i32((num(({ const Value t187865 = T6_79648; ({ const Value t187866[] = {Value(2.0)}; invoke(t187865, NM(61), SITE(118958), t187866, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79650 = (j_79650 + 1.0))) {
(void)({ const Value t187868 = K2_79646; ({ const Value t187869[] = {({ Value t187870 = get(q2_79647, NM(103), SITE(118959)); add(t187870, Value((j_79650 * 1.3))); }), get(q2_79647, NM(522), SITE(118960)), ({ Obj* t187871 = object(6); copyInto(t187871, ({ const Value t187872 = K2_79646; ({ const Value t187873[] = {({ Value t187874 = get(q2_79647, NM(532), SITE(118961)); add(t187874, Value((j_79650 * 5.0))); })}; invoke(t187872, NM(578), SITE(118962), t187873, uint32_t(1)); }); })); t187871->put(NM(297), Value((less(({ const Value t187875 = T6_79648; ({ const Value t187876[] = {Value((10.0 + j_79650))}; invoke(t187875, NM(61), SITE(118963), t187876, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187871->put(NM(597), ({ Value t187878 = G.HATS2_2889; element(t187878, Jmod(num(({ Value t187877 = get(q2_79647, NM(532), SITE(118964)); add(t187877, Value(j_79650)); })), 4.0)); })); t187871->put(NM(361), (((j_79650 == 1.0) && (std::sin((num(get(K2_79646, NM(507), SITE(118965))) * 0.7)) > 0.7)) ? TX(1417) : TX(509))); t187871->put(NM(84), ((j_79650 == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); t187871->put(NM(370), Value((truthy(j_79650) ? (-1.0) : 1.0))); Value{t187871}; })}; invoke(t187868, NM(579), SITE(118966), t187869, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187879 = K2_79646; ({ const Value t187880[] = {q2_79647, Value(26.0), Value(1.1), ({ const Value t187881[] = {K2_79646, Value(Jmod(num(get(q2_79647, NM(532), SITE(118967))), 73.0))}; call(G.cowboy_2890, undefined, t187881, uint32_t(2)); }), (less(({ const Value t187882 = T6_79648; ({ const Value t187883[] = {Value(3.0)}; invoke(t187882, NM(61), SITE(118968), t187883, uint32_t(1)); }); }), Value(0.5), 0) ? TX(970) : null), (less(({ const Value t187887 = T6_79648; ({ const Value t187888[] = {Value(4.0)}; invoke(t187887, NM(61), SITE(118971), t187888, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187884 = object(1); copyInto(t187884, ({ const Value t187885 = K2_79646; ({ const Value t187886[] = {add(get(q2_79647, NM(532), SITE(118969)), Value(3.0))}; invoke(t187885, NM(578), SITE(118970), t187886, uint32_t(1)); }); })); Value{t187884}; }) : null)}; invoke(t187879, NM(1606), SITE(118972), t187880, uint32_t(6)); }); });
}
return undefined;
}
// umbrella3 95310
Value w13317(const Call& c) { (void)c;     Value P15_81316 = c[0]; Value a2_81317 = c[1]; Value h4_81318 = c[2]; Value w_81319 = c[3]; Value q2_81320 = c[4]; 
(void)({ const Value t191871 = P15_81316; ({ const Value t191872[] = {listed({listed({listed({a2_81317, Value(0.0)}), listed({a2_81317, h4_81318})})}), get(P15_81316, NM(190), SITE(121363)), Value(1.0)}; invoke(t191871, NM(210), SITE(121364), t191872, uint32_t(3)); }); });
(void)({ const Value t191873 = P15_81316; ({ const Value t191874[] = {listed({listed({Value((num(a2_81317) - num(w_81319))), Value((num(h4_81318) - 0.5))}), listed({Value((num(a2_81317) - (num(w_81319) * 0.5))), Value((num(h4_81318) - 0.05))}), listed({a2_81317, add(h4_81318, Value(0.15))}), listed({add(a2_81317, Value((num(w_81319) * 0.5))), Value((num(h4_81318) - 0.05))}), listed({add(a2_81317, w_81319), Value((num(h4_81318) - 0.5))})}), q2_81320}; invoke(t191873, NM(487), SITE(121365), t191874, uint32_t(2)); }); });
return undefined;
}
// boulders 95460
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81420 = c[0]; Value q2_81421 = c[1]; Value T6_81422 = c[2]; 
Value P15_81423 = f419(K2_81420, T6_81422, undefined); double n3_81424 = (3.0 + double(i32((num(({ const Value t192116 = T6_81422; ({ const Value t192117[] = {Value(1.0)}; invoke(t192116, NM(61), SITE(121538), t192117, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81425 = ({ Value t192119; t192119 = ({ const Value t192120 = get(K2_81420, NM(84), SITE(121539)); if (t192120.none()) goto L192118; get(t192120, NM(3312), SITE(121540)); }); L192118: t192119; }); Value c2_81426 = (truthy(g_81425) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t192121 = K2_81420; ({ const Value t192122[] = {({ const Value t192123 = get(K2_81420, NM(207), SITE(121541)); ({ const Value t192124[] = {({ const Value t192129 = ({ Value t192126; t192126 = ({ const Value t192128 = ({ Value t192127 = get(K2_81420, NM(619), SITE(121542)); element(t192127, get(get(K2_81420, NM(504), SITE(121543)), NM(623), SITE(121544))); }); if (t192128.none()) goto L192125; get(t192128, NM(566), SITE(121545)); }); L192125: t192126; }); truthy(t192129) ? t192129 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t192123, NM(193), SITE(121546), t192124, uint32_t(1)); }); }), Value(0.2)}; invoke(t192121, NM(512), SITE(121547), t192122, uint32_t(2)); }); }));
(void)({ const Value t192130 = T6_81422; ({ const Value t192131[] = {get(T6_81422, NM(7), SITE(121548)), get(T6_81422, NM(8), SITE(121549)), Value(3.4)}; invoke(t192130, NM(239), SITE(121550), t192131, uint32_t(3)); }); });
{ double e_81427 = 0.0;
for (; (e_81427 < n3_81424); (e_81427 = (e_81427 + 1.0))) {
(void)({ const Value t192133[] = {P15_81423, ({ double t192136 = (((e_81427 - (n3_81424 / 2.0)) + 0.5) * 2.0); add(Value(t192136), ({ const Value t192134 = T6_81422; ({ const Value t192135[] = {Value((e_81427 + 3.0))}; invoke(t192134, NM(61), SITE(121551), t192135, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81427, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t192137 = T6_81422; ({ const Value t192138[] = {Value((e_81427 + 9.0))}; invoke(t192137, NM(61), SITE(121552), t192138, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t192139 = T6_81422; ({ const Value t192140[] = {Value((e_81427 + 15.0))}; invoke(t192139, NM(61), SITE(121553), t192140, uint32_t(1)); }); }))))), ({ Value t192141 = get(q2_81421, NM(532), SITE(121554)); add(t192141, Value(e_81427)); }), c2_81426}; call(G.rockOf_3039, undefined, t192133, uint32_t(7)); });
} }
(void)({ const Value t192142[] = {P15_81423, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t192143 = T6_81422; ({ const Value t192144[] = {Value(30.0)}; invoke(t192143, NM(61), SITE(121555), t192144, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81421, NM(532), SITE(121556)), Value(40.0)), c2_81426}; call(G.rockOf_3039, undefined, t192142, uint32_t(7)); });
return undefined;
}
// dogwalk 95761
Value w13368(const Call& c) { (void)c;     Value K2_81599 = c[0]; Value q2_81600 = c[1]; Value T6_81601 = c[2]; 
if (less(get(get(K2_81599, NM(504), SITE(121791)), NM(542), SITE(121792)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t192518 = K2_81599; ({ const Value t192519[] = {q2_81600, Value(26.0), Value(1.2), ({ Obj* t192520 = object(2); copyInto(t192520, ({ const Value t192521 = K2_81599; ({ const Value t192522[] = {get(q2_81600, NM(532), SITE(121793))}; invoke(t192521, NM(578), SITE(121794), t192522, uint32_t(1)); }); })); t192520->put(NM(297), Value(1.0)); Value{t192520}; }), TX(970), (less(({ const Value t192525 = T6_81601; ({ const Value t192526[] = {Value(2.0)}; invoke(t192525, NM(61), SITE(121797), t192526, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t192523 = K2_81599; ({ const Value t192524[] = {add(get(q2_81600, NM(532), SITE(121795)), Value(9.0))}; invoke(t192523, NM(578), SITE(121796), t192524, uint32_t(1)); }); }) : Value(0.0))}; invoke(t192518, NM(1606), SITE(121798), t192519, uint32_t(6)); }); });
return undefined;
}
// sleddogs 95969
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81720 = c[0]; Value q2_81721 = c[1]; Value T6_81722 = c[2]; 
Value g_81723 = ({ const Value t192857[] = {K2_81720, Value(160.0), Value(4.6), Value((num(({ const Value t192858 = T6_81722; ({ const Value t192859[] = {Value(1.0)}; invoke(t192858, NM(61), SITE(121996), t192859, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192857, uint32_t(4)); }); Value d_81724 = ({ const Value t192860 = get(g_81723, NM(370), SITE(121997)); truthy(t192860) ? t192860 : Value(1.0); }); Value X_81725 = ({ Value t192861 = get(q2_81721, NM(103), SITE(121998)); add(t192861, get(g_81723, NM(7), SITE(121999))); }); const Value t192864 = listOf(({ const Value t192862 = T6_81722; ({ const Value t192863[] = {X_81725}; invoke(t192862, NM(81), SITE(122000), t192863, uint32_t(1)); }); })); Value x_81726 = element(t192864, 0.0); Value y_81727 = element(t192864, 1.0); Value P15_81728 = ({ Value t192866 = ({ Obj* t192865 = object(3); copyInto(t192865, T6_81722); t192865->put(NM(7), x_81726); t192865->put(NM(8), y_81727); Value{t192865}; }); f419(K2_81720, t192866, made(SHAPE(273), {d_81724})); });
{ double e_81729 = 0.0;
for (; (e_81729 < 8.0); (e_81729 = (e_81729 + 1.0))) {
(void)({ const Value t192868 = K2_81720; ({ const Value t192869[] = {TX(970), add(X_81725, Value((num(d_81724) * ({ double t192870 = (3.4 + (double(i32(e_81729) >> (u32(1.0) & 31)) * 1.6)); (t192870 + (double(i32(e_81729) & i32(1.0)) * 0.3)); })))), ({ Value t192871 = get(q2_81721, NM(522), SITE(122001)); add(t192871, Value((double(i32(e_81729) & i32(1.0)) * 0.5))); }), made(SHAPE(515), {d_81724, Value(({ double t192872 = (num(get(K2_81720, NM(507), SITE(122002))) * 9.0); (t192872 + e_81729); })), ({ Value t192873 = listed({TX(12918), TX(12919), TX(12920), TX(1224)}); element(t192873, Jmod(e_81729, 4.0)); }), TX(12921)})}; invoke(t192868, NM(1161), SITE(122003), t192869, uint32_t(4)); }); });
} }
(void)({ const Value t192874 = P15_81728; ({ const Value t192875[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81728, NM(190), SITE(122004)), Value(0.8)}; invoke(t192874, NM(210), SITE(122005), t192875, uint32_t(3)); }); });
(void)({ const Value t192876 = P15_81728; ({ const Value t192877[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192876, NM(210), SITE(122006), t192877, uint32_t(3)); }); });
(void)({ const Value t192878 = P15_81728; ({ const Value t192879[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192878, NM(488), SITE(122007), t192879, uint32_t(5)); }); });
(void)({ const Value t192880 = K2_81720; ({ const Value t192881[] = {Value((num(X_81725) - (1.5 * num(d_81724)))), get(q2_81721, NM(522), SITE(122008)), ({ Obj* t192882 = object(4); copyInto(t192882, ({ const Value t192883 = K2_81720; ({ const Value t192884[] = {get(q2_81721, NM(532), SITE(122009))}; invoke(t192883, NM(578), SITE(122010), t192884, uint32_t(1)); }); })); t192882->put(NM(370), d_81724); t192882->put(NM(297), Value(3.0)); t192882->put(NM(588), TX(12922)); Value{t192882}; })}; invoke(t192880, NM(579), SITE(122011), t192881, uint32_t(3)); }); });
return undefined;
}
// word2 96535
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82106 = c[0]; Value P15_82107 = c[1]; Value t_82108 = c[2]; Value a2_82109 = c[3]; Value b_82110 = c[4]; Value h4_82111 = c[5]; Value col_82112 = c[6]; Value t193772 = c[7]; if (t193772.undef()) t193772 = Value(1.0); Value on14_82113 = t193772; 
return ({ const Value t193773[] = {K2_82106, P15_82107, t_82108, a2_82109, b_82110, h4_82111, col_82112, on14_82113}; call(G.neonText_2852, undefined, t193773, uint32_t(8)); });
}
// function 97401
Value w13525(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82514 = c.fn->held_()[0]; const Value rough_82513 = c.fn->held_()[1]; const Value fan2_82511 = c.fn->held_()[2]; const Value crag2_82515 = c.fn->held_()[3]; const Value near14_82509 = c.fn->held_()[4]; const Value far8_82510 = c.fn->held_()[5]; const Value w_82512 = c.fn->held_()[6];  Value X_82516 = c[0]; Value z_82517 = c[1]; Value base11_82518 = c[2]; Value k_82519 = c[3]; Value sd_82520 = c[4]; 
double off3_82521 = Jmax(0.0, (num(z_82517) - 40.0)); double n3_82522 = ({ double t194938 = ({ double t194936 = (num(({ const Value t194934[] = {sd_82520, k_82519, Value((num(X_82516) / ((num(z_82517) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194934, uint32_t(3)); })) * 0.6); (t194936 + (num(({ const Value t194935[] = {sd_82520, add(k_82519, Value(40.0)), Value((num(X_82516) / ((num(z_82517) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194935, uint32_t(3)); })) * 0.28)); }); (t194938 + (num(({ const Value t194937[] = {sd_82520, add(k_82519, Value(80.0)), Value((num(X_82516) / ((num(z_82517) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194937, uint32_t(3)); })) * 0.12)); });
if (less(z_82517, Value(60.0), 0)) {
return base11_82518;
}
double s2_82523 = (truthy(side8_82514) ? (num(({ const Value t194939[] = {Value((num(({ const Value t194940[] = {sd_82520, Value(610.0), Value((num(X_82516) / 2300.0))}; call(G.noise_269, undefined, t194940, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194939, uint32_t(3)); })) * num(side8_82514)) : 0.0); Value low9_82524 = ({ Value t194943 = ({ Value t194942 = add(base11_82518, Value((Jmin(off3_82521, 460.0) * s2_82523))); add(t194942, Value(((num(({ const Value t194941[] = {Value(off3_82521), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194941, uint32_t(3)); })) * num(rough_82513)) * ((1.6 * n3_82522) - 0.5)))); }); add(t194943, Value(((Jmax(0.0, (Jmin(num(z_82517), 5200.0) - 260.0)) * num(fan2_82511)) * ((0.55 + (0.75 * n3_82522)) + 0.3)))); });
if ((less(z_82517, Value(3000.0), 0) && !truthy(crag2_82515))) {
return low9_82524;
}
if (less(z_82517, Value(5000.0), 0)) {
{
double e_82531 = ((num(z_82517) * 0.2) + 60.0); double a2_82532 = (1.0 - std::fabs(num(({ const Value t194944[] = {sd_82520, add(k_82519, Value(180.0)), Value((num(X_82516) / (e_82531 * 2.6)))}; call(G.noise_269, undefined, t194944, uint32_t(3)); })))); double b_82533 = (1.0 - std::fabs(num(({ const Value t194945[] = {sd_82520, add(k_82519, Value(190.0)), Value((num(X_82516) / e_82531))}; call(G.noise_269, undefined, t194945, uint32_t(3)); })))); double d_82534 = (1.0 - std::fabs(num(({ const Value t194946[] = {sd_82520, add(k_82519, Value(195.0)), Value((num(X_82516) / (e_82531 * 0.34)))}; call(G.noise_269, undefined, t194946, uint32_t(3)); }))));
return add(low9_82524, Value(((truthy(crag2_82515) ? ({ double t194948 = (num(z_82517) * num(crag2_82515)); (t194948 * num(({ const Value t194947[] = {z_82517, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194947, uint32_t(3)); }))); }) : ({ double t194951 = (num(near14_82509) * 0.24); (t194951 * num(({ const Value t194949[] = {({ const Value t194950[] = {sd_82520, add(k_82519, Value(185.0)), Value((num(X_82516) / 3400.0))}; call(G.noise_269, undefined, t194950, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194949, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82532, 3.0))) + (((0.26 * b_82533) * b_82533) * a2_82532)) + ((0.1 * d_82534) * b_82533)))));
}
}
Value top3_82525 = (less(z_82517, Value(9000.0), 0) ? near14_82509 : (less(z_82517, Value(20000.0), 0) ? far8_82510 : Value((num(far8_82510) * 1.6)))); double u_82526 = ({ double t194952 = (num(w_82512) * 0.34); (t194952 + (num(z_82517) * 0.06)); }); double ridge9_82527 = (1.0 - std::fabs(num(({ const Value t194953[] = {sd_82520, add(k_82519, Value(100.0)), Value((num(X_82516) / u_82526))}; call(G.noise_269, undefined, t194953, uint32_t(3)); })))); double r22_82528 = (1.0 - std::fabs(num(({ const Value t194954[] = {sd_82520, add(k_82519, Value(120.0)), Value((num(X_82516) / (u_82526 * 0.36)))}; call(G.noise_269, undefined, t194954, uint32_t(3)); })))); double r32_82529 = (1.0 - std::fabs(num(({ const Value t194955[] = {sd_82520, add(k_82519, Value(140.0)), Value((num(X_82516) / (u_82526 * 0.13)))}; call(G.noise_269, undefined, t194955, uint32_t(3)); })))); Value on14_82530 = ({ const Value t194956[] = {({ const Value t194957[] = {sd_82520, add(k_82519, Value(160.0)), Value((num(X_82516) / (num(w_82512) * 1.4)))}; call(G.noise_269, undefined, t194957, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194956, uint32_t(3)); });
return add(low9_82524, Value(((num(top3_82525) * num(on14_82530)) * (((0.16 + (0.58 * Jpow(ridge9_82527, 3.0))) + (((0.3 * r22_82528) * r22_82528) * ridge9_82527)) + ((0.13 * r32_82529) * r22_82528)))));
}
// plantain 98037
Value w13592(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195270[] = {Value(5.0), G.banana_3092}; call(G.set6_3077, undefined, t195270, uint32_t(2)); });
}
// weddingtaxi 98729
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83274 = c[0]; Value q2_83275 = c[1]; Value T6_83276 = c[2]; 
Value P15_83277 = ({ const Value t196261[] = {K2_83274, q2_83275, T6_83276}; call(G.straight3_3121, undefined, t196261, uint32_t(3)); });
(void)({ const Value t196262[] = {K2_83274, q2_83275, made(SHAPE(2051), {TX(1508), get(q2_83275, NM(103), SITE(123935)), Value(4.9), TX(13065), TX(13066)})}; call(G.van_3135, undefined, t196262, uint32_t(3)); });
{ double e_83278 = 0.0;
for (; (e_83278 < 9.0); (e_83278 = (e_83278 + 1.0))) {
(void)({ const Value t196264 = P15_83277; ({ const Value t196265[] = {Value(((-2.2) + (e_83278 * 0.55))), Value((2.22 + (0.12 * double(i32(e_83278) & i32(1.0))))), Value(0.13), ({ const Value t196266 = T6_83276; ({ const Value t196267[] = {({ Value t196268 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t196268, Jmod(e_83278, 3.0)); })}; invoke(t196266, NM(204), SITE(123936), t196267, uint32_t(1)); }); }), Value(true)}; invoke(t196264, NM(349), SITE(123937), t196265, uint32_t(5)); }); });
} }
{ double j_83279 = 0.0;
for (; (j_83279 < 7.0); (j_83279 = (j_83279 + 1.0))) {
{
Value X_83280 = ({ Value t196270 = add(get(q2_83275, NM(103), SITE(123938)), Value(3.4)); add(t196270, Value((j_83279 * 0.9))); }); double t_83281 = ({ double t196271 = (num(get(K2_83274, NM(507), SITE(123939))) * 4.4); (t196271 + j_83279); });
if (truthy(double(i32(j_83279) & i32(1.0)))) { (void)({ const Value t196272 = K2_83274; ({ const Value t196273[] = {X_83280, get(q2_83275, NM(522), SITE(123940)), ({ Obj* t196274 = object(4); copyInto(t196274, ({ const Value t196275 = K2_83274; ({ const Value t196276[] = {({ Value t196277 = get(q2_83275, NM(532), SITE(123941)); add(t196277, Value(j_83279)); })}; invoke(t196275, NM(578), SITE(123942), t196276, uint32_t(1)); }); })); t196274->put(NM(361), TX(1417)); t196274->put(NM(784), ({ 0.0; undefined; })); t196274->put(NM(370), Value(((std::sin((t_83281 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t196274}; })}; invoke(t196272, NM(579), SITE(123943), t196273, uint32_t(3)); }); });
 } else { (void)({ Value t196279 = get(q2_83275, NM(522), SITE(123944)); Value t196280 = ({ Value t196278 = get(q2_83275, NM(532), SITE(123945)); add(t196278, Value(j_83279)); }); f3007(K2_83274, X_83280, t196279, t196280, made(SHAPE(1543), {Value(t_83281), Value((truthy(Jmod(j_83279, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 98884
Value w13719(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83387 = c.fn->held_()[0]; const Value q2_83388 = c.fn->held_()[1]; const Value T6_83389 = c.fn->held_()[2];   
{ double j_83394 = 0.0;
for (; (j_83394 < 2.0); (j_83394 = (j_83394 + 1.0))) {
(void)({ const Value t196645 = K2_83387; ({ const Value t196646[] = {Value(({ double t196647 = (num(get(q2_83388, NM(103), SITE(124175))) - 1.5); (t196647 + (j_83394 * 3.0)); })), get(q2_83388, NM(522), SITE(124176)), ({ Obj* t196648 = object(3); copyInto(t196648, ({ const Value t196649 = K2_83387; ({ const Value t196650[] = {({ Value t196651 = get(q2_83388, NM(532), SITE(124177)); add(t196651, Value(j_83394)); })}; invoke(t196649, NM(578), SITE(124178), t196650, uint32_t(1)); }); })); t196648->put(NM(361), TX(1324)); t196648->put(NM(370), Value((truthy(j_83394) ? (-1.0) : 1.0))); Value{t196648}; })}; invoke(t196645, NM(579), SITE(124179), t196646, uint32_t(3)); }); });
} }
(void)({ const Value t196652[] = {K2_83387, q2_83388, made(SHAPE(2045), {({ Value t196655 = listed({TX(139), TX(186), TX(1738)}); element(t196655, double(i32((num(({ const Value t196653 = T6_83389; ({ const Value t196654[] = {Value(3.0)}; invoke(t196653, NM(61), SITE(124180), t196654, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83388, NM(103), SITE(124181)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3135, undefined, t196652, uint32_t(3)); });
return undefined;
}
// function 99462
Value w13784(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83738 = c.fn->held_()[0]; const Value T6_83740 = c.fn->held_()[1]; const double W9_83746 = num(c.fn->held_()[2]); const Value m3_83745 = c.fn->held_()[3]; const Value PY_83743 = c.fn->held_()[4]; const Value i_83739 = c.fn->held_()[5];   
{ double j_83756 = 0.0;
for (; (j_83756 < 7.0); (j_83756 = (j_83756 + 1.0))) {
{
double a2_83757 = ((-0.6) + (j_83756 * 0.2));
Value P15_83758 = ({ const Value t197779[] = {K2_83738, ({ Value t197780 = get(T6_83740, NM(481), SITE(125005)); add(t197780, Value(((a2_83757 * W9_83746) * num(m3_83745)))); }), Value(({ Value t197786 = ({ const Value t197781[] = {({ const Value t197782 = get(K2_83738, NM(104), SITE(125006)); ({ const Value t197783[] = {add(get(i_83739, NM(103), SITE(125007)), Value((a2_83757 * W9_83746))), get(i_83739, NM(522), SITE(125008))}; invoke(t197782, NM(81), SITE(125009), t197783, uint32_t(2)); }); }), get(i_83739, NM(522), SITE(125010))}; call(PY_83743, undefined, t197781, uint32_t(2)); }); (num(t197786) - (((13.0 * (1.0 - (a2_83757 * a2_83757))) * (0.35 + (0.4 * num(({ const Value t197784 = T6_83740; ({ const Value t197785[] = {Value(j_83756)}; invoke(t197784, NM(61), SITE(125011), t197785, uint32_t(1)); }); }))))) * num(m3_83745))); })), Value(Jmax(num(m3_83745), 2.0)), get(T6_83740, NM(49), SITE(125012))}; call(G.pen4_2849, undefined, t197779, uint32_t(5)); });
(void)({ const Value t197787 = P15_83758; ({ const Value t197788[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t197789 = T6_83740; ({ const Value t197790[] = {({ Value t197792 = G.STRONG_3112; element(t197792, Jmod(num(({ double t197791 = (j_83756 * 2.0); add(Value(t197791), get(i_83739, NM(516), SITE(125013))); })), 9.0)); })}; invoke(t197789, NM(484), SITE(125014), t197790, uint32_t(1)); }); }), Value(false)}; invoke(t197787, NM(488), SITE(125015), t197788, uint32_t(6)); }); });
(void)({ const Value t197793 = P15_83758; ({ const Value t197794[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t197795 = T6_83740; ({ const Value t197796[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t197795, NM(484), SITE(125016), t197796, uint32_t(1)); }); })}; invoke(t197793, NM(349), SITE(125017), t197794, uint32_t(4)); }); });
(void)({ const Value t197797 = P15_83758; ({ const Value t197798[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t197799 = T6_83740; ({ const Value t197800[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t197799, NM(484), SITE(125018), t197800, uint32_t(1)); }); }), Value(false)}; invoke(t197797, NM(488), SITE(125019), t197798, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 102344
Value w14035(const Call& c) { (void)c;   const Value q2_84979 = c.fn->held_()[0]; Box* j_84976 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84980 = c[0]; Value e_84981 = c[1]; 
return ({ const Value t201006[] = {add(s2_84980, Value((num(j_84976->v) * 7.0))), e_84981}; call(q2_84979, undefined, t201006, uint32_t(2)); });
}
// stool 102729
Value w14061(const Call& c) { (void)c;     Value P15_85261 = c[0]; Value a2_85262 = c[1]; Value q2_85263 = c[2]; 
(void)({ const Value t201886 = P15_85261; ({ const Value t201887[] = {listed({listed({Value((num(a2_85262) - 0.16)), Value(0.0)}), listed({Value((num(a2_85262) - 0.12)), Value(0.34)}), listed({add(a2_85262, Value(0.12)), Value(0.34)}), listed({add(a2_85262, Value(0.16)), Value(0.0)})}), q2_85263, Value(false)}; invoke(t201886, NM(487), SITE(127452), t201887, uint32_t(3)); }); });
(void)({ const Value t201888 = P15_85261; ({ const Value t201889[] = {Value((num(a2_85262) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_85263, Value(false)}; invoke(t201888, NM(488), SITE(127453), t201889, uint32_t(6)); }); });
return undefined;
}
// elephant 103051
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85508 = c[0]; Value q2_85509 = c[1]; Value T6_85510 = c[2]; 
double dir_85511 = (less(({ const Value t202602 = T6_85510; ({ const Value t202603[] = {Value(1.0)}; invoke(t202602, NM(61), SITE(127956), t202603, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85512 = (Jmod(({ double t202606 = (num(get(K2_85508, NM(507), SITE(127957))) * 0.9); (t202606 + (num(({ const Value t202604 = T6_85510; ({ const Value t202605[] = {Value(2.0)}; invoke(t202604, NM(61), SITE(127958), t202605, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85513 = add(get(q2_85509, NM(103), SITE(127959)), Value((dir_85511 * u_85512))); const Value t202608 = listOf(({ const Value t202607[] = {K2_85508, X_85513, get(q2_85509, NM(522), SITE(127960))}; call(G.foot4_3249, undefined, t202607, uint32_t(3)); })); Value x_85514 = element(t202608, 0.0); Value y_85515 = element(t202608, 1.0); Value m3_85516 = element(t202608, 2.0); Value P15_85517 = ({ const Value t202609[] = {K2_85508, x_85514, y_85515, m3_85516, get(T6_85510, NM(190), SITE(127961)), Value(dir_85511)}; call(G.pen5_3198, undefined, t202609, uint32_t(6)); }); Value f3_85518 = get(T6_85510, NM(204), SITE(127962));
(void)({ const Value t202610 = K2_85508; ({ const Value t202611[] = {TX(1608), X_85513, get(q2_85509, NM(522), SITE(127963)), made(SHAPE(2086), {Value(dir_85511), Value((u_85512 * 1.1)), Value((0.1 * std::sin((num(get(K2_85508, NM(507), SITE(127964))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85508, NM(507), SITE(127965))) * 0.9)), TX(13153)})}; invoke(t202610, NM(1161), SITE(127966), t202611, uint32_t(4)); }); });
(void)({ const Value t202612 = P15_85517; ({ const Value t202613[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t202614[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85518, undefined, t202614, uint32_t(1)); })}; invoke(t202612, NM(488), SITE(127967), t202613, uint32_t(5)); }); });
{ double e_85519 = 0.0;
for (; (e_85519 < 5.0); (e_85519 = (e_85519 + 1.0))) {
(void)({ const Value t202616 = P15_85517; ({ const Value t202617[] = {listed({listed({Value(((-1.1) + (e_85519 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85519 * 0.26))), Value(3.5), Value(((-0.8) + (e_85519 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85519 * 0.26))), Value(3.1)})}), ({ const Value t202618[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85518, undefined, t202618, uint32_t(1)); })}; invoke(t202616, NM(722), SITE(127968), t202617, uint32_t(2)); }); });
} }
(void)({ const Value t202619 = P15_85517; ({ const Value t202620[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t202621[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85518, undefined, t202621, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85516))))}; invoke(t202619, NM(210), SITE(127969), t202620, uint32_t(3)); }); });
(void)({ const Value t202622 = P15_85517; ({ const Value t202623[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t202624[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85518, undefined, t202624, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85516))))}; invoke(t202622, NM(210), SITE(127970), t202623, uint32_t(3)); }); });
(void)({ const Value t202625 = P15_85517; ({ const Value t202626[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t202627[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85518, undefined, t202627, uint32_t(1)); })}; invoke(t202625, NM(487), SITE(127971), t202626, uint32_t(2)); }); });
(void)({ const Value t202628 = P15_85517; ({ const Value t202629[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t202630[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85518, undefined, t202630, uint32_t(1)); })}; invoke(t202628, NM(349), SITE(127972), t202629, uint32_t(4)); }); });
(void)({ const Value t202631[] = {K2_85508, ({ const Value t202632 = P15_85517; ({ const Value t202633[] = {Value(0.86)}; invoke(t202632, NM(481), SITE(127973), t202633, uint32_t(1)); }); }), y_85515, m3_85516, Value(3.44), Value(0.26)}; call(G.cone4_3247, undefined, t202631, uint32_t(6)); });
return undefined;
}
// fishdry 103187
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85619 = c[0]; Value q2_85620 = c[1]; Value T6_85621 = c[2]; 
Value P15_85622 = ({ const Value t202887[] = {K2_85619, get(T6_85621, NM(7), SITE(128188)), get(T6_85621, NM(8), SITE(128189)), get(T6_85621, NM(302), SITE(128190)), get(T6_85621, NM(190), SITE(128191))}; call(G.pen5_3198, undefined, t202887, uint32_t(5)); }); Value f3_85623 = get(T6_85621, NM(204), SITE(128192));
(void)({ const double t202888 = 0.9; set(get(K2_85619, NM(186), SITE(128193)), NM(290), Value(t202888), SITE(128194)); t202888; });
{ double j_85624 = 0.0;
for (; (j_85624 < 3.0); (j_85624 = (j_85624 + 1.0))) {
{
double a2_85625 = ((-4.0) + (j_85624 * 2.8)); Value l_85626 = Value(array());
(void)({ const Value t202890 = P15_85622; ({ const Value t202891[] = {listed({listed({Value(a2_85625), Value(0.7)}), listed({Value((a2_85625 + 0.3)), Value(1.05)}), listed({Value((a2_85625 + 2.5)), Value(1.05)}), listed({Value((a2_85625 + 2.3)), Value(0.7)})}), ({ const Value t202892[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85623, undefined, t202892, uint32_t(1)); })}; invoke(t202890, NM(487), SITE(128195), t202891, uint32_t(2)); }); });
(void)({ const Value t202893 = P15_85622; ({ const Value t202894[] = {listed({listed({listed({Value((a2_85625 + 0.1)), Value(0.0)}), listed({Value((a2_85625 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85625 + 2.2)), Value(0.0)}), listed({Value((a2_85625 + 2.2)), Value(0.7)})})})}; invoke(t202893, NM(210), SITE(128196), t202894, uint32_t(1)); }); });
{ double e_85627 = 0.0;
for (; (e_85627 < 8.0); (e_85627 = (e_85627 + 1.0))) {
(void)({ const Value t202896 = l_85626; ({ const Value t202897[] = {listed({listed({Value(((a2_85625 + 0.3) + (e_85627 * 0.26))), Value(0.78)}), listed({Value(((a2_85625 + 0.42) + (e_85627 * 0.26))), Value(0.96)})})}; invoke(t202896, NM(2), SITE(128197), t202897, uint32_t(1)); }); });
} }
(void)({ const Value t202898 = P15_85622; ({ const Value t202899[] = {l_85626, ({ const Value t202900[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85623, undefined, t202900, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85621, NM(302), SITE(128198))))))}; invoke(t202898, NM(210), SITE(128199), t202899, uint32_t(3)); }); });
}
} }
(void)({ const Value t202901[] = {K2_85619, add(get(q2_85620, NM(103), SITE(128200)), Value(5.0)), get(q2_85620, NM(522), SITE(128201)), get(q2_85620, NM(532), SITE(128202)), made(SHAPE(124), {TX(1080), Value((-1.0))})}; call(G.farmer_3251, undefined, t202901, uint32_t(5)); });
return undefined;
}
// function 103528
Value w14111(const Call& c) { (void)c;   const Value g_85702 = c.fn->held_()[0];   
return call(g_85702, undefined, nullptr, uint32_t(0));
}
// hallgate 104500
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85979 = c[0]; Value i_85980 = c[1]; Value T6_85981 = c[2]; 
Value P15_85982 = ({ const Value t203917[] = {K2_85979, i_85980, T6_85981}; call(G.PT_3280, undefined, t203917, uint32_t(3)); }); const Value t203918 = T6_85981; needObject(t203918); Value r4_85983 = get(t203918, NM(61), SITE(128822)); Value wall6_85984 = ({ const Value t203919 = T6_85981; ({ const Value t203920[] = {({ Value t203922 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203922, double(i32((num(({ const Value t203921[] = {Value(1.0)}; call(r4_85983, undefined, t203921, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203919, NM(484), SITE(128823), t203920, uint32_t(1)); }); }); Value green5_85985 = ({ const Value t203923 = T6_85981; ({ const Value t203924[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203923, NM(484), SITE(128824), t203924, uint32_t(1)); }); }); Value pale2_85986 = ({ const Value t203925 = T6_85981; ({ const Value t203926[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203925, NM(484), SITE(128825), t203926, uint32_t(1)); }); }); Value dk_85987 = ({ const Value t203927 = K2_85979; ({ const Value t203928[] = {({ const Value t203929 = K2_85979; ({ const Value t203930[] = {({ const Value t203931 = get(K2_85979, NM(207), SITE(128826)); ({ const Value t203932[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203931, NM(193), SITE(128827), t203932, uint32_t(1)); }); }), G.WARM16_3275, Value((0.5 * num(get(get(K2_85979, NM(207), SITE(128828)), NM(65), SITE(128829)))))}; invoke(t203929, NM(480), SITE(128830), t203930, uint32_t(3)); }); })}; invoke(t203927, NM(479), SITE(128831), t203928, uint32_t(1)); }); });
(void)({ const Value t203933 = P15_85982; ({ const Value t203934[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203935 = T6_85981; ({ const Value t203936[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203935, NM(484), SITE(128832), t203936, uint32_t(1)); }); })}; invoke(t203933, NM(488), SITE(128833), t203934, uint32_t(5)); }); });
(void)({ const Value t203937 = P15_85982; ({ const Value t203938[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85984}; invoke(t203937, NM(488), SITE(128834), t203938, uint32_t(5)); }); });
(void)({ const Value t203939 = P15_85982; ({ const Value t203940[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85984}; invoke(t203939, NM(488), SITE(128835), t203940, uint32_t(5)); }); });
for (Walk t203941(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203941.next();) { const Value t203942 = listOf(t203941.now()); Value a2_85989 = element(t203942, 0.0); Value w_85990 = element(t203942, 1.0); Value h4_85991 = element(t203942, 2.0);
{
(void)({ const Value t203943 = P15_85982; ({ const Value t203944[] = {listed({listed({Value((num(a2_85989) - num(w_85990))), Value(0.5)}), listed({Value((num(a2_85989) - num(w_85990))), Value((num(h4_85991) - 0.8))}), listed({Value((num(a2_85989) - num(w_85990))), h4_85991, a2_85989, add(h4_85991, Value(0.1))}), listed({add(a2_85989, w_85990), h4_85991, add(a2_85989, w_85990), Value((num(h4_85991) - 0.8))}), listed({add(a2_85989, w_85990), Value(0.5)})}), dk_85987}; invoke(t203943, NM(722), SITE(128836), t203944, uint32_t(2)); }); });
(void)({ const Value t203945 = P15_85982; ({ const Value t203946[] = {listed({listed({Value(((num(a2_85989) - num(w_85990)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85989) - num(w_85990)) - 0.3)), Value((num(h4_85991) - 0.7))}), listed({Value(((num(a2_85989) - num(w_85990)) - 0.2)), add(h4_85991, Value(0.5)), a2_85989, add(h4_85991, Value(0.6))}), listed({add(add(a2_85989, w_85990), Value(0.2)), add(h4_85991, Value(0.5)), add(add(a2_85989, w_85990), Value(0.3)), Value((num(h4_85991) - 0.7))}), listed({add(add(a2_85989, w_85990), Value(0.3)), Value(0.5)})}), null, pale2_85986}; invoke(t203945, NM(722), SITE(128837), t203946, uint32_t(3)); }); });
}
}

(void)f14159((-7.6), 4.6, 5.3, 1.5, P15_85982, green5_85985, T6_85981);
(void)f14159(7.6, 4.6, 5.3, 1.5, P15_85982, green5_85985, T6_85981);
(void)f14159(0.0, 6.2, 7.5, 2.0, P15_85982, green5_85985, T6_85981);
(void)({ const Value t203947 = P15_85982; ({ const Value t203948[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203949 = T6_85981; ({ const Value t203950[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203949, NM(484), SITE(128838), t203950, uint32_t(1)); }); })}; invoke(t203947, NM(488), SITE(128839), t203948, uint32_t(5)); }); });
(void)({ const Value t203951 = P15_85982; ({ const Value t203952[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203953 = T6_85981; ({ const Value t203954[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203953, NM(484), SITE(128840), t203954, uint32_t(1)); }); }), Value(false)}; invoke(t203951, NM(488), SITE(128841), t203952, uint32_t(6)); }); });
for (Walk t203955(listed({Value((-3.4)), Value(3.4)})); t203955.next();) { Value a2_85997 = t203955.now();
(void)({ const Value t203956[] = {K2_85979, P15_85982, a2_85997, Value(3.6), get(G.NEON3_3193, NM(24), SITE(128842)), Value(0.5)}; call(G.silk_3296, undefined, t203956, uint32_t(6)); });
}
for (Walk t203957(listed({Value((-1.0)), Value(1.0)})); t203957.next();) { Value d_85998 = t203957.now();
{
(void)({ const Value t203958 = P15_85982; ({ const Value t203959[] = {({ const Value t203960[] = {add(get(i_85980, NM(516), SITE(128843)), d_85998), Value((num(d_85998) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t203960, uint32_t(7)); }), ({ const Value t203961 = T6_85981; ({ const Value t203962[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203961, NM(484), SITE(128844), t203962, uint32_t(1)); }); })}; invoke(t203958, NM(487), SITE(128845), t203959, uint32_t(2)); }); });
(void)({ const Value t203963 = P15_85982; ({ const Value t203964[] = {listed({listed({listed({Value((num(d_85998) * 14.4)), Value(0.0)}), listed({Value((num(d_85998) * 14.4)), Value(1.4)})})}), ({ const Value t203965 = T6_85981; ({ const Value t203966[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203965, NM(484), SITE(128846), t203966, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85981, NM(302), SITE(128847))))))}; invoke(t203963, NM(210), SITE(128848), t203964, uint32_t(3)); }); });
}
}
return undefined;
}
// rainbow 104610
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86063 = c[0]; Value i_86064 = c[1]; Value T6_86065 = c[2]; 
const Value t204192 = T6_86065; needObject(t204192); Value r4_86066 = get(t204192, NM(61), SITE(128965)); Value P15_86067 = ({ const Value t204193[] = {K2_86063, T6_86065, Value((less(({ const Value t204194[] = {Value(1.0)}; call(r4_86066, undefined, t204194, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t204193, uint32_t(4)); }); const Value t204195 = K2_86063; needObject(t204195); Value L5_86068 = get(t204195, NM(207), SITE(128966)); double rows6_86069 = 6.0; Value PAL_86070 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_86071 = Value(array());
(void)({ const Value t204196 = P15_86067; ({ const Value t204197[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t204198 = T6_86065; ({ const Value t204199[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t204198, NM(484), SITE(128967), t204199, uint32_t(1)); }); })}; invoke(t204196, NM(722), SITE(128968), t204197, uint32_t(2)); }); });
{ Box* y_86072 = box(Value((rows6_86069 - 1.0)));
for (bool t204200 = false;; t204200 = true) { if (t204200) { y_86072 = box(y_86072->v); (y_86072->v = Value((num(y_86072->v) - 1.0)));
 } if (!less(y_86072->v, Value(0.0), 3)) break;
{
double w_86073 = (38.0 - (num(y_86072->v) * 4.6));
{ Box* a2_86074 = box(Value(((-w_86073) + (2.0 * num(({ const Value t204204[] = {add(y_86072->v, Value(2.0))}; call(r4_86066, undefined, t204204, uint32_t(1)); }))))));
for (bool t204203 = false;; t204203 = true) { if (t204203) { a2_86074 = box(a2_86074->v); (void)(a2_86074->v = ({ Value t204202 = a2_86074->v; add(t204202, Value((5.4 + (1.8 * num(({ const Value t204201[] = {get(i_86064, NM(516), SITE(128969)), y_86072->v, Value(double(i32(num(a2_86074->v)) | i32(0.0)))}; call(G.hash_268, undefined, t204201, uint32_t(3)); })))))); }));
 } if (!less(a2_86074->v, Value((w_86073 - 4.0)), 0)) break;
{
double b_86076 = (({ double t204205 = (num(y_86072->v) * 4.1); (t204205 + (0.8 * num(f14169(1.0, i_86064, y_86072, a2_86074)))); }) - 1.0); double ww_86077 = (4.4 + (1.4 * num(f14169(2.0, i_86064, y_86072, a2_86074)))); double h4_86078 = (less(f14169(3.0, i_86064, y_86072, a2_86074), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t204206 = P15_86067; ({ const Value t204207[] = {a2_86074->v, Value(b_86076), Value(ww_86077), Value(h4_86078), ({ const Value t204208 = T6_86065; ({ const Value t204209[] = {element(PAL_86070, double(i32((num(f14169(4.0, i_86064, y_86072, a2_86074)) * 9.0)) | i32(0.0)))}; invoke(t204208, NM(484), SITE(128970), t204209, uint32_t(1)); }); })}; invoke(t204206, NM(488), SITE(128971), t204207, uint32_t(5)); }); });
if (less(f14169(5.0, i_86064, y_86072, a2_86074), Value(0.6), 0)) {
(void)({ const Value t204210 = P15_86067; ({ const Value t204211[] = {listed({listed({Value((num(a2_86074->v) - 0.4)), Value(((b_86076 + h4_86078) - 0.1))}), listed({add(a2_86074->v, Value(0.5)), Value(((b_86076 + h4_86078) + 1.3))}), listed({Value((num(add(a2_86074->v, Value(ww_86077))) - 0.5)), Value(((b_86076 + h4_86078) + 1.3))}), listed({add(add(a2_86074->v, Value(ww_86077)), Value(0.4)), Value(((b_86076 + h4_86078) - 0.1))})}), ({ const Value t204212 = T6_86065; ({ const Value t204213[] = {({ Value t204214 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t204214, double(i32((num(f14169(6.0, i_86064, y_86072, a2_86074)) * 3.0)) | i32(0.0))); })}; invoke(t204212, NM(484), SITE(128972), t204213, uint32_t(1)); }); })}; invoke(t204210, NM(487), SITE(128973), t204211, uint32_t(2)); }); });
} else {
(void)({ const Value t204215 = P15_86067; ({ const Value t204216[] = {Value((num(a2_86074->v) - 0.1)), Value((b_86076 + h4_86078)), Value((ww_86077 + 0.2)), Value(0.4), ({ const Value t204217 = T6_86065; ({ const Value t204218[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t204217, NM(484), SITE(128974), t204218, uint32_t(1)); }); })}; invoke(t204215, NM(488), SITE(128975), t204216, uint32_t(5)); }); });
}
(void)({ const Value t204219 = P15_86067; ({ const Value t204220[] = {add(a2_86074->v, Value(0.6)), Value(((b_86076 + 0.5) + ((h4_86078 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t204221[] = {K2_86063, f14169(7.0, i_86064, y_86072, a2_86074), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204221, uint32_t(3)); })}; invoke(t204219, NM(488), SITE(128976), t204220, uint32_t(5)); }); });
(void)({ const Value t204222 = P15_86067; ({ const Value t204223[] = {Value((num(add(a2_86074->v, Value(ww_86077))) - 1.8)), Value((b_86076 + 0.5)), Value(1.0), Value(((h4_86078 > 4.0) ? 1.2 : 1.9)), ({ const Value t204224[] = {K2_86063, f14169(8.0, i_86064, y_86072, a2_86074), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204224, uint32_t(3)); })}; invoke(t204222, NM(488), SITE(128977), t204223, uint32_t(5)); }); });
if (less(f14169(9.0, i_86064, y_86072, a2_86074), Value(0.16), 0)) {
(void)({ const Value t204225 = P15_86067; ({ const Value t204226[] = {({ const Value t204227[] = {Value(double(i32((num(a2_86074->v) * 3.0)) | i32(0.0))), add(add(a2_86074->v, Value(ww_86077)), Value(0.6)), Value((b_86076 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t204227, uint32_t(7)); }), ({ const Value t204228 = T6_86065; ({ const Value t204229[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t204228, NM(484), SITE(128978), t204229, uint32_t(1)); }); })}; invoke(t204225, NM(487), SITE(128979), t204226, uint32_t(2)); }); });
}
if (less(f14169(10.0, i_86064, y_86072, a2_86074), Value(0.3), 0)) {
(void)({ const Value t204230 = l_86071; ({ const Value t204231[] = {listed({add(a2_86074->v, Value((ww_86077 * 0.5))), Value(((b_86076 + h4_86078) - 0.4))})}; invoke(t204230, NM(2), SITE(128980), t204231, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t204232 = P15_86067; ({ const Value t204233[] = {listed({listed({listed({Value(((-3.0) + (num(y_86072->v) * 0.8))), Value(((num(y_86072->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_86072->v) * 0.8))), Value(((num(y_86072->v) * 4.1) + 2.1))})})}), ({ const Value t204234 = T6_86065; ({ const Value t204235[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t204234, NM(484), SITE(128981), t204235, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_86065, NM(302), SITE(128982))))))}; invoke(t204232, NM(210), SITE(128983), t204233, uint32_t(3)); }); });
}
} }
if (less(get(L5_86068, NM(65), SITE(128984)), Value(0.01), 1)) {
(void)({ const Value t204236[] = {K2_86063, P15_86067, l_86071, G.WARM16_3275, Value(0.9), Value(2.4)}; call(G.lampRow_3258, undefined, t204236, uint32_t(6)); });
}
return undefined;
}
// B4 105367
Value w14233(const Call& c) { (void)c;     Value w_86631 = c[0]; Value d_86632 = c[1]; Value h4_86633 = c[2]; Value m3_86634 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_86631, d_86632, h4_86633}), m3_86634});
}
// berg 105483
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value X_86731 = c[0]; Value z_86732 = c[1]; Value base11_86733 = c[2]; Value k_86734 = c[3]; Value sd_86735 = c[4]; 
Value n3_86736 = ({ const Value t205985[] = {sd_86735, k_86734, X_86731, z_86732}; call(G.roll2_3321, undefined, t205985, uint32_t(4)); }); double off3_86737 = Jmax(0.0, (num(z_86732) - 45.0)); Value a2_86738 = ({ const Value t205986[] = {sd_86735, k_86734, Value((num(X_86731) / ((num(z_86732) * 0.3) + 420.0)))}; call(G.ridge4_3322, undefined, t205986, uint32_t(3)); }); Value low9_86739 = ({ Value t205988 = add(base11_86733, Value(((num(({ const Value t205987[] = {Value(off3_86737), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205987, uint32_t(3)); })) * 9.0) * num(n3_86736)))); add(t205988, Value(((Jmin(off3_86737, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86738)))), n3_86736))))); });
if (less(z_86732, Value(2600.0), 0)) {
return low9_86739;
}
Value cut3_86740 = ({ const Value t205989[] = {sd_86735, add(k_86734, Value(300.0)), Value((num(X_86731) / ((num(z_86732) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205989, uint32_t(3)); }); double top3_86741 = (less(z_86732, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86739, ({ const Value t205990[] = {Value((150.0 * num(a2_86738))), Value((top3_86741 * ({ double t205995 = ({ double t205993 = (0.8 + (0.16 * num(({ const Value t205991[] = {cut3_86740, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205991, uint32_t(3)); })))); (t205993 + (0.12 * num(({ const Value t205992[] = {cut3_86740, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205992, uint32_t(3)); })))); }); (t205995 - (0.3 * num(({ const Value t205994[] = {Value((-num(cut3_86740))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205994, uint32_t(3)); })))); }))), ({ const Value t205996[] = {Value(std::log(num(z_86732))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205996, uint32_t(3)); })}; call(G.mix3_265, undefined, t205990, uint32_t(3)); }));
}
// function 108247
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87671 = c.fn->held_()[0]; const Value r4_87674 = c.fn->held_()[1];   
{ double e_87675 = 0.0;
for (; (e_87675 < 4.0); (e_87675 = (e_87675 + 1.0))) {
(void)({ double t208496 = ((-1.3) + (e_87675 * 0.86)); double t208497 = (0.36 + (0.14 * num(({ const Value t208493[] = {Value((20.0 + e_87675))}; call(r4_87674, undefined, t208493, uint32_t(1)); })))); Value t208498 = ({ Value t208495 = G.FRUITS_3379; element(t208495, Jmod(double(i32(num(({ double t208494 = (e_87675 * 3.0); add(Value(t208494), get(S44_87671, NM(532), SITE(131510))); }))) & i32(63.0)), 7.0)); }); f3068(S44_87671, t208496, 0.51, 0.8, t208497, t208498, 4.0, (e_87675 * 7.0)); });
} }
{ double e_87676 = 0.0;
for (; (e_87676 < 3.0); (e_87676 = (e_87676 + 1.0))) {
{
(void)f3070(S44_87671, ((-1.3) + (e_87676 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t208502 = ((-1.3) + (e_87676 * 0.86)); Value t208503 = ({ Value t208501 = G.FRUITS_3379; element(t208501, Jmod(double(i32(num(({ double t208500 = ((e_87676 * 2.0) + 1.0); add(Value(t208500), get(S44_87671, NM(532), SITE(131511))); }))) & i32(63.0)), 7.0)); }); f3068(S44_87671, t208502, 0.22, 0.58, 0.2, t208503, 4.0, ((e_87676 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// low5 111999
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value w_89405 = c[0]; Value X_89406 = c[1]; 
if (!truthy(({ Value t213320; t213320 = ({ const Value t213321 = w_89405; if (t213321.none()) goto L213319; get(t213321, NM(100), SITE(134450)); }); L213319: t213320; }))) {
return Value(0.0);
}
Value m3_89407 = ({ const Value t213322 = G.LOW6_3524; ({ const Value t213323[] = {w_89405}; invoke(t213322, NM(75), SITE(134451), t213323, uint32_t(1)); }); });
if (!truthy(m3_89407)) {
(void)({ const Value t213324 = G.LOW6_3524; ({ const Value t213325[] = {w_89405, (m3_89407 = construct(global(NM(653), SITE(134452)), nullptr, uint32_t(0)))}; invoke(t213324, NM(76), SITE(134453), t213325, uint32_t(2)); }); });
}
double k_89408 = std::floor((num(X_89406) / 2000.0));
Value l_89409 = ({ const Value t213326 = m3_89407; ({ const Value t213327[] = {Value(k_89408)}; invoke(t213326, NM(75), SITE(134454), t213327, uint32_t(1)); }); });
if (!truthy(l_89409)) {
{
if (less(get(m3_89407, NM(111), SITE(134455)), Value(60.0), 1)) {
(void)({ const Value t213328 = m3_89407; invoke(t213328, NM(478), SITE(134456), nullptr, uint32_t(0)); });
}
(void)({ const Value t213329 = m3_89407; ({ const Value t213330[] = {Value(k_89408), (l_89409 = ({ const Value t213335 = ({ const Value t213333 = ({ const Value t213331 = w_89405; ({ const Value t213332[] = {Value(((k_89408 * 2000.0) - 300.0)), Value(((k_89408 * 2000.0) + 2300.0)), TX(587)}; invoke(t213331, NM(100), SITE(134457), t213332, uint32_t(3)); }); }); ({ const Value t213334[] = {Value(function(w14764, "", 1, {}, 2))}; invoke(t213333, NM(70), SITE(134458), t213334, uint32_t(1)); }); }); ({ const Value t213336[] = {Value(function(w14765, "", 1, {}, 2))}; invoke(t213335, NM(16), SITE(134459), t213336, uint32_t(1)); }); }))}; invoke(t213329, NM(76), SITE(134460), t213330, uint32_t(2)); }); });
}
}
double o_89410 = 0.0;
for (Walk t213337(l_89409); t213337.next();) { const Value t213338 = listOf(t213337.now()); Value s2_89413 = element(t213338, 0.0); Value W9_89414 = element(t213338, 1.0);
(void)(o_89410 = ({ double t213340 = o_89410; Jmax(t213340, (1.0 - num(({ const Value t213339[] = {Value(std::fabs((num(X_89406) - num(s2_89413)))), W9_89414, add(W9_89414, Value(55.0))}; call(G.ease_267, undefined, t213339, uint32_t(3)); })))); }));
}
return Value(o_89410);
}
// starisle 112592
Value w14781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89495 = c[0]; Value i_89496 = c[1]; Value T6_89497 = c[2]; 
Value P15_89498 = ({ const Value t213448[] = {K2_89495, i_89496, T6_89497}; call(G.float_3447, undefined, t213448, uint32_t(3)); }); const Value t213449 = T6_89497; needObject(t213449); Value r4_89499 = get(t213449, NM(61), SITE(134492)); Value mat5_89500 = get(t213449, NM(484), SITE(134493)); Value g_89501 = ({ const Value t213450[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89500, undefined, t213450, uint32_t(1)); });
(void)({ const Value t213451 = P15_89498; ({ const Value t213452[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t213453[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89500, undefined, t213453, uint32_t(1)); })}; invoke(t213451, NM(488), SITE(134494), t213452, uint32_t(5)); }); });
(void)({ const Value t213454 = P15_89498; ({ const Value t213455[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89501, Value(false)}; invoke(t213454, NM(487), SITE(134495), t213455, uint32_t(3)); }); });
{ double e_89502 = 0.0;
for (; (e_89502 < 5.0); (e_89502 = (e_89502 + 1.0))) {
{
double a2_89503 = ((-76.0) + (e_89502 * 31.5)); double k_89504 = Jmod(num(({ Value t213457 = get(i_89496, NM(516), SITE(134496)); add(t213457, Value((e_89502 * 3.0))); })), 4.0); Value wall6_89505 = ({ const Value t213458[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89504)}; call(mat5_89500, undefined, t213458, uint32_t(1)); }); Value tile2_89506 = ({ const Value t213459[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89500, undefined, t213459, uint32_t(1)); });
if ((k_89504 == 3.0)) {
{
(void)({ const Value t213460 = P15_89498; ({ const Value t213461[] = {Value(a2_89503), Value(2.0), Value(20.0), Value(4.0), wall6_89505}; invoke(t213460, NM(488), SITE(134497), t213461, uint32_t(5)); }); });
(void)({ const Value t213462 = P15_89498; ({ const Value t213463[] = {Value((a2_89503 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89505}; invoke(t213462, NM(488), SITE(134498), t213463, uint32_t(5)); }); });
(void)({ const Value t213464 = P15_89498; ({ const Value t213465[] = {Value((a2_89503 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t213466[] = {K2_89495, ({ const Value t213467[] = {Value(e_89502)}; call(r4_89499, undefined, t213467, uint32_t(1)); })}; call(G.glass2_3516, undefined, t213466, uint32_t(2)); })}; invoke(t213464, NM(488), SITE(134499), t213465, uint32_t(5)); }); });
(void)({ const Value t213468 = P15_89498; ({ const Value t213469[] = {Value((a2_89503 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t213470[] = {K2_89495, ({ const Value t213471[] = {Value((e_89502 + 9.0))}; call(r4_89499, undefined, t213471, uint32_t(1)); })}; call(G.glass2_3516, undefined, t213470, uint32_t(2)); })}; invoke(t213468, NM(488), SITE(134500), t213469, uint32_t(5)); }); });
(void)({ const Value t213472 = P15_89498; ({ const Value t213473[] = {Value((a2_89503 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t213474[] = {G.CREAM5_3507}; call(mat5_89500, undefined, t213474, uint32_t(1)); })}; invoke(t213472, NM(488), SITE(134501), t213473, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t213475 = P15_89498; ({ const Value t213476[] = {Value(a2_89503), Value(2.0), Value(21.0), Value(6.4), wall6_89505}; invoke(t213475, NM(488), SITE(134502), t213476, uint32_t(5)); }); });
(void)({ const Value t213477 = P15_89498; ({ const Value t213478[] = {listed({listed({Value((a2_89503 - 1.0)), Value(8.2)}), listed({Value((a2_89503 + 3.0)), Value(11.0)}), listed({Value((a2_89503 + 18.0)), Value(11.0)}), listed({Value((a2_89503 + 22.0)), Value(8.2)})}), ((k_89504 == 1.0) ? tile2_89506 : ({ const Value t213479[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89500, undefined, t213479, uint32_t(1)); }))}; invoke(t213477, NM(487), SITE(134503), t213478, uint32_t(2)); }); });
if ((k_89504 < 2.0)) {
{
(void)({ const Value t213480 = P15_89498; ({ const Value t213481[] = {Value((a2_89503 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89505}; invoke(t213480, NM(488), SITE(134504), t213481, uint32_t(5)); }); });
(void)({ const Value t213482 = P15_89498; ({ const Value t213483[] = {listed({listed({Value((a2_89503 + 13.4)), Value(13.0)}), listed({Value((a2_89503 + 16.0)), Value(15.0)}), listed({Value((a2_89503 + 18.6)), Value(13.0)})}), tile2_89506}; invoke(t213482, NM(487), SITE(134505), t213483, uint32_t(2)); }); });
}
}
(void)({ const Value t213484[] = {K2_89495, P15_89498, Value((a2_89503 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t213485 = get(i_89496, NM(516), SITE(134506)); add(t213485, Value(e_89502)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3517, undefined, t213484, uint32_t(12)); });
}
}
for (Walk t213486(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t213486.next();) { const Value t213487 = listOf(t213486.now()); Value x_89507 = element(t213487, 0.0); Value h4_89508 = element(t213487, 1.0);
(void)({ Value t213491 = add(Value(a2_89503), x_89507); Value t213492 = add(h4_89508, Value((3.0 * num(({ const Value t213488[] = {add(Value((e_89502 * 5.0)), x_89507)}; call(r4_89499, undefined, t213488, uint32_t(1)); }))))); double t213493 = double(i32(num(add(({ Value t213489 = get(i_89496, NM(516), SITE(134507)); add(t213489, Value((e_89502 * 7.0))); }), x_89507))) | i32(0.0)); Value t213494 = ({ const Value t213490[] = {G.LEAF2_3504}; call(mat5_89500, undefined, t213490, uint32_t(1)); }); f3307(K2_89495, P15_89498, t213491, t213492, Value(t213493), t213494, (equal(x_89507, Value(24.0)) ? TX(2242) : TX(2241))); });
}
(void)({ const Value t213495 = P15_89498; ({ const Value t213496[] = {Value((a2_89503 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t213497[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89500, undefined, t213497, uint32_t(1)); })}; invoke(t213495, NM(488), SITE(134508), t213496, uint32_t(5)); }); });
if (less(({ const Value t213498[] = {Value((40.0 + e_89502))}; call(r4_89499, undefined, t213498, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89509 = ({ const Value t213499[] = {K2_89495, ({ const Value t213500 = K2_89495; ({ const Value t213501[] = {add(add(get(i_89496, NM(103), SITE(134509)), Value(a2_89503)), Value(8.0)), Value((num(get(i_89496, NM(522), SITE(134510))) - 8.0))}; invoke(t213500, NM(523), SITE(134511), t213501, uint32_t(2)); }); }), ({ const Value t213502 = K2_89495; ({ const Value t213503[] = {Value((0.08 * std::sin(num(({ Value t213504 = get(K2_89495, NM(507), SITE(134512)); add(t213504, Value(e_89502)); }))))), Value((num(get(i_89496, NM(522), SITE(134513))) - 8.0))}; invoke(t213502, NM(524), SITE(134514), t213503, uint32_t(2)); }); }), Value(({ Value t213506 = get(K2_89495, NM(116), SITE(134515)); (num(t213506) / num(({ double t213505 = (num(get(i_89496, NM(522), SITE(134516))) - 8.0); add(Value(t213505), get(K2_89495, NM(517), SITE(134517))); }))); })), get(P15_89498, NM(190), SITE(134518))}; call(G.pen5_3198, undefined, t213499, uint32_t(5)); });
(void)({ const Value t213507[] = {K2_89495, Q6_89509, Value(0.0), Value(11.0), ({ const Value t213508[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89500, undefined, t213508, uint32_t(1)); }), made(SHAPE(575), {Value(1.1)})}; call(G.boat2_3432, undefined, t213507, uint32_t(6)); });
(void)({ const Value t213509 = Q6_89509; ({ const Value t213510[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t213511[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89500, undefined, t213511, uint32_t(1)); })}; invoke(t213509, NM(487), SITE(134519), t213510, uint32_t(2)); }); });
(void)({ const Value t213512 = Q6_89509; ({ const Value t213513[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t213514[] = {K2_89495, Value(0.4)}; call(G.glass2_3516, undefined, t213514, uint32_t(2)); })}; invoke(t213512, NM(488), SITE(134520), t213513, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t213515[] = {K2_89495, P15_89498, ({ const Value t213516 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t213517[] = {Value(function(w14782, "", 1, {}, 2))}; invoke(t213516, NM(16), SITE(134521), t213517, uint32_t(1)); }); }), G.WARM19_3501}; call(G.lampRow_3258, undefined, t213515, uint32_t(4)); });
return undefined;
}
// function 112946
Value w14810(const Call& c) { (void)c;     Value __89727 = c[0]; Value e_89728 = c[1]; 
return listed({Value(((-36.0) + (num(e_89728) * 9.0))), Value(3.6)});
}
// species 114607
Value w14981(const Call& c) { (void)c;     Value r4_90731 = c[0]; 
return (less(r4_90731, Value(0.36), 0) ? listed({TX(2241), Value(6.0), Value(11.0)}) : (less(r4_90731, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90731, Value(0.86), 0) ? listed({TX(2285), Value(2.0), Value(4.0)}) : listed({TX(2249), Value(5.0), Value(8.0)}))));
}
// function 115052
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value e_90760 = c[0]; 
return ({ const Value t217270 = ({ const Value t217269[] = {e_90760}; call(G.day15_3583, undefined, t217269, uint32_t(1)); }); !truthy(t217270) ? t217270 : Value(less(get(get(e_90760, NM(504), SITE(136578)), NM(542), SITE(136579)), Value(0.3), 0)); });
}
// spot2 115393
Value w15033(const Call& c) { (void)c;     Value w_90811 = c[0]; Value s2_90812 = c[1]; 
Value c2_90813 = ({ const Value t217326 = w_90811; ({ const Value t217327[] = {s2_90812}; invoke(t217326, NM(455), SITE(136640), t217327, uint32_t(1)); }); });
return ({ const Value t217335 = ({ const Value t217334 = ({ Value t217329; t217329 = ({ const Value t217330 = get(c2_90813, NM(176), SITE(136641)); if (t217330.none()) goto L217328; get(t217330, NM(2939), SITE(136642)); }); L217328: t217329; }); truthy(t217334) ? t217334 : ({ Value t217332; t217332 = ({ const Value t217333 = get(c2_90813, NM(1075), SITE(136643)); if (t217333.none()) goto L217331; get(t217333, NM(2939), SITE(136644)); }); L217331: t217332; }); }); truthy(t217335) ? t217335 : null; });
}
// r4 115991
Value f15091(double i_91058, Value sd_91056) { Globals& G = *now_; 
return ({ const Value t217742[] = {sd_91056, Value(61.0), Value(i_91058)}; call(G.hash_268, undefined, t217742, uint32_t(3)); });
}
// pipes 116185
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91201 = c[0]; Value w_91202 = c[1]; Value h4_91203 = c[2]; Value sd_91204 = c[3]; 
{ double i_91205 = 0.0;
for (; (i_91205 < 5.0); (i_91205 = (i_91205 + 1.0))) {
{
double y_91206 = (num(h4_91203) * (0.15 + (0.16 * i_91205))); Value q2_91207 = ({ Value t218011 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t218011, Jmod(num(add(sd_91204, Value(i_91205))), 3.0)); });
(void)({ const Value t218012 = B14_91201; ({ const Value t218013[] = {listed({listed({Value(((-num(w_91202)) / 2.0)), Value(y_91206)}), listed({Value((num(w_91202) / 2.0)), Value(y_91206)})}), q2_91207, Value((num(h4_91203) * 0.07))}; invoke(t218012, NM(49), SITE(137045), t218013, uint32_t(3)); }); });
(void)({ const Value t218014 = B14_91201; ({ const Value t218015[] = {listed({listed({Value(((-num(w_91202)) / 2.0)), Value((y_91206 + (num(h4_91203) * 0.02)))}), listed({Value((num(w_91202) / 2.0)), Value((y_91206 + (num(h4_91203) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_91203) * 0.012)), Value(0.6)}; invoke(t218014, NM(49), SITE(137046), t218015, uint32_t(4)); }); });
}
} }
{ double x_91208 = (((-num(w_91202)) / 2.0) + 3.0);
for (; ({ double t218018 = x_91208; (t218018 < (num(w_91202) / 2.0)); }); (void)(x_91208 = ({ double t218016 = x_91208; (t218016 + (num(w_91202) / 5.0)); }))) {
{
(void)({ const Value t218019 = B14_91201; ({ const Value t218020[] = {listed({listed({Value(x_91208), Value(0.0)}), listed({Value(x_91208), h4_91203})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t218019, NM(49), SITE(137047), t218020, uint32_t(3)); }); });
(void)({ const Value t218021 = B14_91201; ({ const Value t218022[] = {listed({listed({Value(x_91208), Value((num(h4_91203) * 0.9))}), listed({Value(({ double t218023 = x_91208; (t218023 + (num(w_91202) / 5.0)); })), Value((num(h4_91203) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t218021, NM(49), SITE(137048), t218022, uint32_t(3)); }); });
}
} }
(void)({ const Value t218024 = B14_91201; ({ const Value t218025[] = {Value(((-num(w_91202)) * 0.14)), Value((num(h4_91203) * 0.9)), Value((num(w_91202) * 0.3)), Value((num(h4_91203) * 0.16)), element(G.STONE3_3655, 3.0)}; invoke(t218024, NM(488), SITE(137049), t218025, uint32_t(5)); }); });
(void)({ const Value t218026 = B14_91201; ({ const Value t218027[] = {Value(((-num(w_91202)) * 0.12)), Value((num(h4_91203) * 0.93)), Value((num(w_91202) * 0.26)), Value((num(h4_91203) * 0.08)), ({ const Value t218028 = B14_91201; ({ const Value t218029[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t218028, NM(220), SITE(137050), t218029, uint32_t(3)); }); }), Value(0.0)}; invoke(t218026, NM(488), SITE(137051), t218027, uint32_t(6)); }); });
return undefined;
}
// market 116501
Value w15151(const Call& c) { (void)c;     Value r4_91435 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91435))));
}
// function 116989
Value w15214(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91675 = c.fn->held_()[0]; const double k_91679 = num(c.fn->held_()[1]); const Value seed2_91676 = c.fn->held_()[2]; const double b_91678 = num(c.fn->held_()[3]);  Value e_91680 = c[0]; Value j_91681 = c[1]; 
return ({ const Value t219169 = ({ const Value t219165 = get(sq_91675, NM(637), SITE(137652)); ({ const Value t219166[] = {Value(function(w15215, "", 1, {e_91680}, 2))}; invoke(t219165, NM(73), SITE(137653), t219166, uint32_t(1)); }); }); !truthy(t219169) ? t219169 : Value((k_91679 == ({ double t219168 = ((num(j_91681) * 20.0) + 5.0); (t219168 + (2.0 * std::floor((5.0 * num(({ const Value t219167[] = {seed2_91676, add(Value(7460.0), j_91681), Value(b_91678)}; call(G.hash_268, undefined, t219167, uint32_t(3)); })))))); }))); });
}
// function 116993
Value w15218(const Call& c) { (void)c;     Value a2_91688 = c[0]; Value e_91689 = c[1]; 
return add(a2_91688, element(e_91689, 1.0));
}
// function 118329
Value w15276(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91850 = c[0]; Value w_91851 = c[1]; Value h4_91852 = c[2]; Value sd_91853 = c[3]; 
Value c2_91854 = get(B14_91850, NM(186), SITE(137850));
(void)({ const Value t219437 = c2_91854; invoke(t219437, NM(35), SITE(137851), nullptr, uint32_t(0)); });
(void)({ const Value t219438 = c2_91854; ({ const Value t219439[] = {Value(1.0), Value((-1.0))}; invoke(t219438, NM(188), SITE(137852), t219439, uint32_t(2)); }); });
(void)({ const Value t219440 = G.TOWER2_3665; ({ const Value t219441[] = {B14_91850, w_91851, h4_91852, sd_91853}; invoke(t219440, NM(1752), SITE(137853), t219441, uint32_t(4)); }); });
(void)({ const Value t219442 = c2_91854; invoke(t219442, NM(40), SITE(137854), nullptr, uint32_t(0)); });
return undefined;
}
// pipe2 119273
Value w15311(const Call& c) { (void)c;     Value B14_91929 = c[0]; Value y_91930 = c[1]; Value q2_91931 = c[2]; Value w_91932 = c[3]; 
(void)({ const Value t219558 = B14_91929; ({ const Value t219559[] = {listed({listed({Value((-6.0)), y_91930}), listed({Value(6.0), y_91930})}), q2_91931, w_91932}; invoke(t219558, NM(49), SITE(137946), t219559, uint32_t(3)); }); });
(void)({ const Value t219560 = B14_91929; ({ const Value t219561[] = {listed({listed({Value((-6.0)), add(y_91930, Value((num(w_91932) * 0.24)))}), listed({Value(6.0), add(y_91930, Value((num(w_91932) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91932) * 0.16)), Value(0.7)}; invoke(t219560, NM(49), SITE(137947), t219561, uint32_t(4)); }); });
{ double x_91933 = (-5.0);
for (; (x_91933 < 6.0); (void)(x_91933 = (x_91933 + 3.4))) {
(void)({ const Value t219563 = B14_91929; ({ const Value t219564[] = {Value(x_91933), Value((num(y_91930) - (num(w_91932) * 0.7))), Value(0.16), Value((num(w_91932) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219563, NM(488), SITE(137948), t219564, uint32_t(6)); }); });
} }
return undefined;
}
// paint 119923
Value w15347(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92088 = c.fn->held_()[0];  Value B14_92090 = c[0]; 
return ({ const Value t219943[] = {B14_92090, Value(function(w15348, "", 1, {w_92088}, 2))}; call(G.onto3_3802, undefined, t219943, uint32_t(2)); });
}
// behind5 121073
Value w15430(const Call& c) { (void)c;     Value K2_92592 = c[0]; 
(void)f3606(K2_92592);
(void)f3660(K2_92592);
return undefined;
}
// bigflag 121591
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92867 = c[0]; Value q2_92868 = c[1]; Value T6_92869 = c[2]; 
Value P15_92870 = ({ const Value t222151[] = {K2_92867, T6_92869}; call(G.small8_3863, undefined, t222151, uint32_t(2)); }); Value c2_92871 = ({ Value t222152 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t222152, Jmod(num(get(q2_92868, NM(532), SITE(139424))), 3.0)); });
(void)({ const Value t222153 = P15_92870; ({ const Value t222154[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t222153, NM(210), SITE(139425), t222154, uint32_t(3)); }); });
(void)({ const Value t222155 = P15_92870; ({ const Value t222156[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t222158 = ({ const Value t222157 = get(T6_92869, NM(204), SITE(139426)); truthy(t222157) ? t222157 : Value(function(w15469, "", 1, {K2_92867}, 2)); }); ({ const Value t222159[] = {c2_92871}; call(t222158, undefined, t222159, uint32_t(1)); }); })}; invoke(t222155, NM(722), SITE(139427), t222156, uint32_t(2)); }); });
(void)({ const Value t222160 = P15_92870; ({ const Value t222161[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t222162 = K2_92867; ({ const Value t222163[] = {G.WHITE24_3852, Value(0.9)}; invoke(t222162, NM(479), SITE(139428), t222163, uint32_t(2)); }); }), Value(false)}; invoke(t222160, NM(349), SITE(139429), t222161, uint32_t(5)); }); });
return undefined;
}
// chaRow 122443
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93367 = c[0]; 
Value l_93368 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_93369 = (5.0 + Jmod(num(s2_93367), 3.0)); double p_93370 = (3.0 * num(({ const Value t223090[] = {s2_93367, Value(7.0)}; call(G.hash_268, undefined, t223090, uint32_t(2)); })));
{ double i_93371 = 0.0;
for (; (i_93371 <= 44.0); (i_93371 = (i_93371 + 1.0))) {
{
double a2_93372 = (M_PI * (1.0 - (i_93371 / 44.0))); double k_93373 = ({ double t223093 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_93369 * a2_93372) + p_93370))))) + (0.035 * (num(({ const Value t223092[] = {s2_93367, Value(i_93371)}; call(G.hash_268, undefined, t223092, uint32_t(2)); })) - 0.5))); (t223093 + (truthy(double(i32(i_93371) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_93374 = std::cos(a2_93372);
(void)({ const Value t223094 = l_93368; ({ const Value t223095[] = {listed({Value((((Jsign(q2_93374) * Jpow(std::fabs(q2_93374), 0.85)) * 0.72) * k_93373)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_93372), 0.72)) * k_93373)))})}; invoke(t223094, NM(2), SITE(139911), t223095, uint32_t(1)); }); });
}
} }
(void)({ const Value t223096 = l_93368; ({ const Value t223097[] = {listed({Value(0.54), Value(0.0)})}; invoke(t223096, NM(2), SITE(139912), t223097, uint32_t(1)); }); });
return l_93368;
}
// function 123048
Value w15605(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93542 = c.fn->held_()[0];  Value K3_93543 = c[0]; Value P16_93544 = c[1]; 
return ({ Arr* t223407 = array(3); t223407->push(K3_93543); t223407->push(P16_93544); spread(t223407, o_93542); const Value t223407r = call(G.side5_3990, undefined, t223407->a, uint32_t(t223407->n)); keep(t223407); t223407r; });
}
// function 123697
Value w15628(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93671 = c.fn->held_()[0]; const Value P15_93672 = c.fn->held_()[1]; const Value G23_93675 = c.fn->held_()[2]; const double w_93681 = num(c.fn->held_()[3]); const double n3_93678 = num(c.fn->held_()[4]); const Value X_93676 = c.fn->held_()[5];   
return ({ const Value t223591[] = {K2_93671, P15_93672, Value((num(G23_93675) * w_93681)), Value((num(G23_93675) * (1.0 - w_93681))), Value((n3_93678 + 2.0)), X_93676, f15626(2.0, n3_93678)}; call(G.pencil_4006, undefined, t223591, uint32_t(7)); });
}
// townhouse2 123743
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value l_93719 = restArgs(c, 0); 
return ({ Arr* t223626 = array(3); t223626->push(TX(13676)); t223626->push(G.townhouse__7965); spread(t223626, l_93719); const Value t223626r = call(G.whole_3986, undefined, t223626->a, uint32_t(t223626->n)); keep(t223626); t223626r; });
}
// at11 126409
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94680 = c[0]; Value T6_94681 = c[1]; 
(void)({ const double t226185 = 0.9; set(get(K2_94680, NM(186), SITE(141470)), NM(290), Value(t226185), SITE(141471)); t226185; });
return ({ const Value t226186[] = {K2_94680, get(T6_94681, NM(7), SITE(141472)), get(T6_94681, NM(8), SITE(141473)), get(T6_94681, NM(302), SITE(141474)), get(T6_94681, NM(190), SITE(141475))}; call(G.pen6_3919, undefined, t226186, uint32_t(5)); });
}
// one11 126830
Value f15824(Value X_94986, Value d_94987, Value u_94988, Value K2_94981, Value q2_94982, bool still13_94984, Value T6_94983) { Globals& G = *now_; 
(void)({ Value t227074 = get(q2_94982, NM(522), SITE(141968)); Value t227075 = get(q2_94982, NM(532), SITE(141969)); f4033(K2_94981, X_94986, t227074, t227075, made(SHAPE(2225), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94987, (still13_94984 ? ({ 0.0; undefined; }) : ({ const Value t227073[] = {u_94988}; call(G.step3_4080, undefined, t227073, uint32_t(1)); })), made(SHAPE(247), {Value(2.0), TX(13758), TX(1393)})})); });
Value P15_94989 = ({ const Value t227076[] = {K2_94981, ({ const Value t227077 = K2_94981; ({ const Value t227078[] = {X_94986, get(q2_94982, NM(522), SITE(141970))}; invoke(t227077, NM(523), SITE(141971), t227078, uint32_t(2)); }); }), ({ const Value t227079 = K2_94981; ({ const Value t227080[] = {({ const Value t227081 = get(K2_94981, NM(515), SITE(141972)); ({ const Value t227082[] = {X_94986}; invoke(t227081, NM(42), SITE(141973), t227082, uint32_t(1)); }); }), get(q2_94982, NM(522), SITE(141974))}; invoke(t227079, NM(524), SITE(141975), t227080, uint32_t(2)); }); }), get(T6_94983, NM(302), SITE(141976)), get(T6_94983, NM(190), SITE(141977)), d_94987}; call(G.pen6_3919, undefined, t227076, uint32_t(6)); });
(void)({ const Value t227083 = P15_94989; ({ const Value t227084[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t227086 = ({ const Value t227085[] = {K2_94981}; call(G.near6_3195, undefined, t227085, uint32_t(1)); }); ({ const Value t227087[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t227086, undefined, t227087, uint32_t(1)); }); })}; invoke(t227083, NM(487), SITE(141978), t227084, uint32_t(2)); }); });
if (still13_94984) {
(void)({ const Value t227088 = P15_94989; ({ const Value t227089[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t227091 = ({ const Value t227090[] = {K2_94981}; call(G.near6_3195, undefined, t227090, uint32_t(1)); }); ({ const Value t227092[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t227091, undefined, t227092, uint32_t(1)); }); }), Value(false)}; invoke(t227088, NM(349), SITE(141979), t227089, uint32_t(5)); }); });
}
return undefined;
}
Value w15824(const Call& c) { (void)c; const Value K2_94981 = c.fn->held_()[0]; const Value q2_94982 = c.fn->held_()[1]; const bool still13_94984 = truthy(c.fn->held_()[2]); const Value T6_94983 = c.fn->held_()[3]; return Value(f15824(c[0], c[1], c[2], K2_94981, q2_94982, still13_94984, T6_94983)); }
// function 127628
Value w15912(const Call& c) { (void)c;   const Value K2_95510 = c.fn->held_()[0];  Value __95528 = c[0]; Value e_95529 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95510, NM(507), SITE(142857)), e_95529)))))), Value((0.3 + (num(e_95529) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95529) * 0.28)))})});
}
// beside 128873
Value w16001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95866 = c[0]; Value z_95867 = c[1]; Value s2_95868 = c[2]; 
if (truthy(get(self, NM(1754), SITE(143228)))) {
return ({ const Value t229314 = self; ({ const Value t229315[] = {x_95866, z_95867, s2_95868}; invoke(t229314, NM(3393), SITE(143229), t229315, uint32_t(3)); }); });
}
double l_95869 = 0.0;
{ double e_95870 = 0.0;
for (; (e_95870 < 7.0); (e_95870 = (e_95870 + 1.0))) {
{
Value p_95871 = ({ const Value t229317 = self; ({ const Value t229318[] = {s2_95868, G.P11_4168}; invoke(t229317, NM(81), SITE(143230), t229318, uint32_t(2)); }); }); double c2_95872 = std::cos(num(get(p_95871, NM(60), SITE(143231)))); double n3_95873 = std::sin(num(get(p_95871, NM(60), SITE(143232)))); double dx_95874 = (num(x_95866) - num(get(p_95871, NM(7), SITE(143233)))); double dz_95875 = (num(z_95867) - num(get(p_95871, NM(522), SITE(143234)))); double d_95876 = ((dx_95874 * n3_95873) - (dz_95875 * c2_95872));
(void)(l_95869 = ((dx_95874 * c2_95872) + (dz_95875 * n3_95873)));
if ((std::fabs(d_95876) < 0.01)) {
break;
}
(void)(s2_95868 = ({ Value t229321 = s2_95868; add(t229321, ({ const Value t229319[] = {Value((d_95876 / Jmax(0.12, (1.0 - ({ Value t229320 = get(p_95871, NM(152), SITE(143235)); (num(t229320) * l_95869); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229319, uint32_t(3)); })); }));
}
} }
return listed({s2_95868, Value(l_95869)});
}
// function 129418
Value w16070(const Call& c) { (void)c;   const Value a2_96175 = c.fn->held_()[0]; const Value b_96176 = c.fn->held_()[1]; const Value side8_96177 = c.fn->held_()[2]; Box* out10_96178 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_96179 = c[0]; 
(void)(out10_96178->v = ({ const Value t229808 = ({ const Value t229806 = K2_96179; ({ const Value t229807[] = {a2_96175, b_96176, side8_96177}; invoke(t229806, NM(1486), SITE(143657), t229807, uint32_t(3)); }); }); ({ const Value t229809[] = {Value(function(w16071, "", 1, {a2_96175, b_96176}, 2))}; invoke(t229808, NM(70), SITE(143658), t229809, uint32_t(1)); }); }));
return Value(1.0);
}
// function 129452
Value w16077(const Call& c) { (void)c;     Value q2_96198 = c[0]; 
return Value((truthy(({ const Value t229825 = get(q2_96198, NM(1676), SITE(143678)); truthy(t229825) ? t229825 : get(q2_96198, NM(1688), SITE(143679)); })) ? 1.0 : 0.0));
}
// G_ 130082
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96272 = c[0]; Value K2_96273 = c[1]; 
return ({ const Value t229930 = K2_96273; Value t229929 = get(t229930, NM(678), SITE(143776)); if (t229929.none()) { t229929 = (less(get(K2_96273, NM(61), SITE(143779)), Value(0.003), 1) ? ({ const Value t229931[] = {({ const Value t229932[] = {sc_96272, K2_96273}; call(G.A__4232, undefined, t229932, uint32_t(2)); }), ({ const Value t229933[] = {sc_96272, K2_96273}; call(G.R__4233, undefined, t229933, uint32_t(2)); }), get(K2_96273, NM(61), SITE(143778))}; call(G.mixc7_4214, undefined, t229931, uint32_t(3)); }) : ({ const Value t229934[] = {sc_96272, K2_96273}; call(G.A__4232, undefined, t229934, uint32_t(2)); })); set(t229930, NM(678), t229929, SITE(143777)); } t229929; });
}
// draw 131901
Value w16225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97003 = c[0]; Value K2_97004 = c[1]; Value s2_97005 = c[2]; Value time_97006 = c[3]; 
Value M7_97007 = construct(global(NM(653), SITE(144328)), nullptr, uint32_t(0));
for (Walk t230975(({ const Value t230976 = get(get(A3_97003, NM(173), SITE(144329)), NM(450), SITE(144330)); invoke(t230976, NM(1419), SITE(144331), nullptr, uint32_t(0)); })); t230975.next();) { Value q2_97011 = t230975.now();
for (Walk t230977(get(q2_97011, NM(637), SITE(144332))); t230977.next();) { Value i_97012 = t230977.now();
if (truthy(({ Value t230979; t230979 = ({ const Value t230981 = ({ const Value t230980 = i_97012; if (t230980.none()) goto L230978; get(t230980, NM(780), SITE(144333)); }); if (t230981.none()) goto L230978; get(t230981, NM(740), SITE(144334)); }); L230978: t230979; }))) {
{
Value e_97013 = ({ const Value t230982 = M7_97007; ({ const Value t230983[] = {get(get(i_97012, NM(780), SITE(144335)), NM(103), SITE(144336))}; invoke(t230982, NM(75), SITE(144337), t230983, uint32_t(1)); }); });
if (!truthy(e_97013)) {
(void)({ const Value t230984 = M7_97007; ({ const Value t230985[] = {get(get(i_97012, NM(780), SITE(144338)), NM(103), SITE(144339)), (e_97013 = made(SHAPE(2250), {get(i_97012, NM(780), SITE(144340)), construct(global(NM(653), SITE(144341)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(144342)), nullptr, uint32_t(0))}))}; invoke(t230984, NM(76), SITE(144343), t230985, uint32_t(2)); }); });
}
(void)({ const Value t230986 = get(e_97013, NM(140), SITE(144344)); ({ const Value t230987[] = {get(q2_97011, NM(152), SITE(144345)), get(get(i_97012, NM(780), SITE(144346)), NM(140), SITE(144347))}; invoke(t230986, NM(76), SITE(144348), t230987, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_97012, NM(780), SITE(144349)), NM(651), SITE(144350)), SITE(144351)))) {
(void)({ const Value t230988 = get(e_97013, NM(171), SITE(144352)); ({ const Value t230989[] = {get(q2_97011, NM(152), SITE(144353)), get(get(i_97012, NM(780), SITE(144354)), NM(651), SITE(144355))}; invoke(t230988, NM(76), SITE(144356), t230989, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_97007, NM(111), SITE(144357)))) {
return Value(0.0);
}
Value L5_97008 = get(self, NM(207), SITE(144358)); Value T6_97009 = get(A3_97003, NM(1565), SITE(144359)); Value E2_97010 = get(A3_97003, NM(287), SITE(144360));
(void)({ const double t230990 = 0.0; set(L5_97008, NM(126), Value(t230990), SITE(144361)); t230990; });
(void)({ const Value t230992 = ({ Arr* t230991 = array(1); spread(t230991, E2_97010); Value{t230991}; }); set(self, NM(287), t230992, SITE(144362)); t230992; });
(void)({ const Value t230993 = Value(array()); set(self, NM(197), t230993, SITE(144363)); t230993; });
(void)({ const Value t230995 = ({ const Value t230994[] = {get(get(K2_97004, NM(207), SITE(144364)), NM(65), SITE(144365)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230994, uint32_t(3)); }); set(self, NM(65), t230995, SITE(144366)); t230995; });
for (Walk t230996(({ const Value t230998 = M7_97007; invoke(t230998, NM(1419), SITE(144369), nullptr, uint32_t(0)); })); t230996.next();) { const Value t230997 = t230996.now(); needObject(t230997); Value l_97014 = get(t230997, NM(117), SITE(144367)); Value h4_97015 = get(t230997, NM(140), SITE(144368));
{
if (truthy(get(l_97014, NM(1939), SITE(144370)))) {
{
(void)({ const Value t230999 = self; ({ const Value t231000[] = {l_97014, ({ const Value t231001 = M7_97007; ({ const Value t231002[] = {get(l_97014, NM(103), SITE(144371))}; invoke(t231001, NM(75), SITE(144372), t231002, uint32_t(1)); }); }), T6_97009, E2_97010, s2_97005, time_97006}; invoke(t230999, NM(1939), SITE(144373), t231000, uint32_t(6)); }); });
continue;
}
}
Value t_97016 = f532(l_97014, time_97006);
if (!truthy(t_97016)) {
continue;
}
Value r4_97017 = Value(function(w16226, "r4", 1, {l_97014}, 2)); double len3_97018 = (num(get(t_97016, NM(380), SITE(144374))) - 0.8); Value o_97019 = ({ Value t231004 = get(l_97014, NM(651), SITE(144375)); add(t231004, Value((less(get(l_97014, NM(62), SITE(144378)), Value(4.0), 1) ? (({ Value t231003 = get(t_97016, NM(370), SITE(144376)); (num(t231003) * num(get(l_97014, NM(62), SITE(144377)))); }) * 0.46) : 0.0))); }); double end2_97020 = (num(get(l_97014, NM(295), SITE(144379))) - 6.0);
{ double j_97031 = 0.0;
for (; ({ double t231006 = j_97031; less(Value(t231006), get(t_97016, NM(126), SITE(144380)), 0); }); (j_97031 = (j_97031 + 1.0))) {
{
double X_97032 = ({ Value t231009 = get(t_97016, NM(7), SITE(144381)); (num(t231009) - ({ double t231008 = ({ Value t231007 = get(t_97016, NM(370), SITE(144382)); (num(t231007) * (j_97031 + 0.5)); }); (t231008 * num(get(t_97016, NM(380), SITE(144383)))); })); });
if ((((X_97032 < (num(s2_97005) - 160.0)) || less(Value(X_97032), add(s2_97005, Value(2500.0)), 1)) || (std::fabs((X_97032 - num(get(l_97014, NM(103), SITE(144384))))) > end2_97020))) {
continue;
}
Value f3_97033 = f16227((X_97032 + ((num(get(t_97016, NM(370), SITE(144385))) * len3_97018) / 2.0)), h4_97015, l_97014, end2_97020, T6_97009, o_97019, E2_97010); Value b_97034 = f16227((X_97032 - ((num(get(t_97016, NM(370), SITE(144386))) * len3_97018) / 2.0)), h4_97015, l_97014, end2_97020, T6_97009, o_97019, E2_97010);
if ((!truthy(f3_97033) || !truthy(b_97034))) {
continue;
}
(void)({ const Value t231010 = self; ({ const Value t231011[] = {get(l_97014, NM(603), SITE(144387)), Value(j_97031), get(t_97016, NM(126), SITE(144388)), f3_97033, b_97034, r4_97017, Value((X_97032 - num(s2_97005))), get(l_97014, NM(516), SITE(144389))}; invoke(t231010, NM(2935), SITE(144390), t231011, uint32_t(8)); }); });
}
} }
}
}
return get(L5_97008, NM(126), SITE(144391));
}
// up 133882
Value w16374(const Call& c) { (void)c;      
return TX(13857);
}
// function 134429
Value w16407(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value SHEET4_98152 = c.fn->held_()[1];  Value a2_98202 = c[0]; 
return ({ const Value t233626 = K2_98144; ({ const Value t233627[] = {a2_98202, Value(3.2), ({ const Value t233628 = K2_98144; ({ const Value t233629[] = {SHEET4_98152}; invoke(t233628, NM(1137), SITE(145653), t233629, uint32_t(1)); }); })}; invoke(t233626, NM(1679), SITE(145654), t233627, uint32_t(3)); }); });
}
// bore2 136322
Value w16536(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98752 = c.fn->held_()[0]; Box* kit5_98767 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98815 = c[0]; Value b_98816 = c[1]; 
Value x_98817 = a2_98815;
for (Walk t234839(({ const Value t234841 = ({ Arr* t234840 = array(1); spread(t234840, get(M7_98752, NM(2939), SITE(146528))); Value{t234840}; }); ({ const Value t234842[] = {Value(function(w16537, "", 2, {}, 2))}; invoke(t234841, NM(78), SITE(146529), t234842, uint32_t(1)); }); })); t234839.next();) { Value q2_98820 = t234839.now();
if (((!equal(get(q2_98820, NM(83), SITE(146530)), TX(273)) && ({ Value t234843 = get(q2_98820, NM(129), SITE(146531)); less(t234843, x_98817, 1); })) && less(get(q2_98820, NM(60), SITE(146532)), b_98816, 0))) {
{
(void)({ const Value t234844 = self; ({ const Value t234845[] = {kit5_98767->v, get(M7_98752, NM(174), SITE(146533)), x_98817, Value(Jmin(num(b_98816), num(get(q2_98820, NM(60), SITE(146534)))))}; invoke(t234844, NM(1988), SITE(146535), t234845, uint32_t(4)); }); });
(void)(x_98817 = Value(({ Value t234846 = x_98817; Jmax(num(t234846), num(get(q2_98820, NM(129), SITE(146536)))); })));
}
}
}
(void)({ const Value t234847 = self; ({ const Value t234848[] = {kit5_98767->v, get(M7_98752, NM(174), SITE(146537)), x_98817, b_98816}; invoke(t234847, NM(1988), SITE(146538), t234848, uint32_t(4)); }); });
return undefined;
}
// RING 136381
Value w16548(const Call& c) { (void)c;     Value P15_98862 = c[0]; Value top3_98863 = c[1]; Value put7_98864 = c[2]; 
{ double j_98865 = 1.0;
for (; ({ double t234893 = (j_98865 + 2.0); less(Value(t234893), lengthOf(P15_98862, SITE(146562)), 0); }); (j_98865 = (j_98865 + 1.0))) {
(void)({ const Value t234894[] = {element(P15_98862, j_98865), element(P15_98862, (j_98865 + 1.0)), listed({element(element(P15_98862, (j_98865 + 1.0)), 0.0), top3_98863}), listed({element(element(P15_98862, j_98865), 0.0), top3_98863})}; call(put7_98864, undefined, t234894, uint32_t(4)); });
} }
return undefined;
}
// leafy_ 137419
Value w16786(const Call& c) { (void)c;     Value c2_100095 = c[0]; 
return ({ const Value t236651 = ({ const Value t236649 = c2_100095; !truthy(t236649) ? t236649 : Value(({ Value t236648 = element(c2_100095, 1.0); less(t236648, Value((num(element(c2_100095, 0.0)) * 1.005)), 1); })); }); !truthy(t236651) ? t236651 : Value(({ Value t236650 = element(c2_100095, 1.0); less(t236650, Value((num(element(c2_100095, 2.0)) * 1.12)), 1); })); });
}
// a2 141272
double f16955(Value q2_100618, Value l_100614, Value X_100611, Value H7_100616) { 
return ({ Value t237931 = ({ const Value t237928 = l_100614; ({ const Value t237929[] = {X_100611, q2_100618}; invoke(t237928, NM(81), SITE(148721), t237929, uint32_t(2)); }); }); Jmin(num(t237931), num(({ Value t237930 = add(H7_100616, Value(5.0)); add(t237930, Value(((num(q2_100618) - 45.0) * 1.05))); }))); });
}
// zOf 141291
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100628 = c[0]; Value lat2_100629 = c[1]; 
return Value((less(lat2_100629, Value(0.0), 0) ? (30.0 - num(({ const Value t237954[] = {p_100628, lat2_100629}; call(G.bow2_4175, undefined, t237954, uint32_t(2)); }))) : ({ Value t237956 = add(Value(35.6), ({ const Value t237955[] = {p_100628, lat2_100629}; call(G.bow2_4175, undefined, t237955, uint32_t(2)); })); (num(t237956) - num(get(p_100628, NM(774), SITE(148742)))); })));
}
// function 141474
Value w16982(const Call& c) { (void)c;     Value t_100799 = c[0]; 
return listed({Value((num(get(t_100799, NM(103), SITE(148932))) - 56.0)), Value((num(get(t_100799, NM(103), SITE(148933))) - 40.0)), Value((num(get(t_100799, NM(103), SITE(148934))) - 26.0)), Value((num(get(t_100799, NM(103), SITE(148935))) - 16.0)), Value((num(get(t_100799, NM(103), SITE(148936))) - 9.0)), Value((num(get(t_100799, NM(103), SITE(148937))) - 4.0)), Value((num(get(t_100799, NM(103), SITE(148938))) - 0.01)), add(get(t_100799, NM(103), SITE(148939)), Value(0.01)), Value((num(get(t_100799, NM(101), SITE(148940))) - 0.01)), add(get(t_100799, NM(101), SITE(148941)), Value(0.01)), add(get(t_100799, NM(101), SITE(148942)), Value(4.0)), add(get(t_100799, NM(101), SITE(148943)), Value(9.0)), add(get(t_100799, NM(101), SITE(148944)), Value(16.0)), add(get(t_100799, NM(101), SITE(148945)), Value(26.0)), add(get(t_100799, NM(101), SITE(148946)), Value(40.0)), add(get(t_100799, NM(101), SITE(148947)), Value(56.0))});
}
// floor 141680
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100954 = c[0]; Value x_100955 = c[1]; Value z_100956 = c[2]; Value s2_100957 = c[3]; 
const Value t238560 = listOf(({ const Value t238558 = get(self, NM(174), SITE(149196)); ({ const Value t238559[] = {add(x_100955, get(out10_100954, NM(7), SITE(149197))), add(z_100956, get(out10_100954, NM(522), SITE(149198))), s2_100957}; invoke(t238558, NM(432), SITE(149199), t238559, uint32_t(3)); }); })); Value X_100958 = element(t238560, 0.0); Value l_100959 = element(t238560, 1.0); Value p_100960 = ({ const Value t238561 = self; ({ const Value t238562[] = {X_100958, out10_100954}; invoke(t238561, NM(178), SITE(149200), t238562, uint32_t(2)); }); }); Value o_100961 = ({ const Value t238563[] = {p_100960, l_100959}; call(G.unbow_4177, undefined, t238563, uint32_t(2)); }); double side8_100962 = (less(o_100961, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100961))), add(((side8_100962 < 0.0) ? get(p_100960, NM(768), SITE(149203)) : get(p_100960, NM(774), SITE(149204))), Value(0.1)), 0) ? get(p_100960, NM(552), SITE(149201)) : ({ const Value t238564 = self; ({ const Value t238565[] = {p_100960, Value(side8_100962), Value(std::fabs(num(o_100961))), X_100958}; invoke(t238564, NM(775), SITE(149202), t238565, uint32_t(4)); }); }));
}
// function 145391
Value w17379(const Call& c) { (void)c;   const Value b_103065 = c.fn->held_()[0];  Value v_103066 = c[0]; Value i_103067 = c[1]; 
return Value((num(v_103066) - num(element(b_103065, i_103067))));
}
// function 145494
Value w17414(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_103189 = c.fn->held_()[0]; const Value top3_103185 = c.fn->held_()[1]; const Value H7_103188 = c.fn->held_()[2];  Value z_103191 = c[0]; Value i_103192 = c[1]; 
return ({ const Value t243311[] = {element(W9_103189, i_103192), Value((num(({ const Value t243312[] = {z_103191}; call(top3_103185, undefined, t243312, uint32_t(1)); })) - 7.0)), ({ Value t243314 = ({ const Value t243313[] = {z_103191}; call(top3_103185, undefined, t243313, uint32_t(1)); }); add(t243314, element(H7_103188, i_103192)); }), z_103191, Value(0.32)}; call(G.rounded_4778, undefined, t243311, uint32_t(5)); });
}
// gone 145719
Value w17448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103335 = c[0]; 
if (truthy(t_103335)) {
(void)({ const Value t243521 = get(self, NM(3569), SITE(153867)); ({ const Value t243522[] = {listed({TX(4127), get(t_103335, NM(80), SITE(153868))})}; invoke(t243521, NM(2), SITE(153869), t243522, uint32_t(1)); }); });
}
return undefined;
}
// levelName 146256
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103476 = c[0]; Value r4_103477 = c[1]; 
return ({ Value t244134 = get(element(G.LEVELS3_4808, level2_103476), NM(91), SITE(154559)); add(t244134, (truthy(lengthOf(({ const Value t244133[] = {level2_103476, r4_103477}; call(G.changed_4809, undefined, t244133, uint32_t(2)); }), SITE(154560))) ? TX(13952) : TX(2))); });
}
// footOf 146262
Value w17500(const Call& c) { (void)c;     Value most2_103486 = c[0]; Value now5_103487 = c[1]; Value t244141 = c[2]; if (t244141.undef()) t244141 = Value(1.0); Value more8_103488 = t244141; 
return (less(more8_103488, Value(1.6), 1) ? now5_103487 : Value(Jmax(num(most2_103486), num(now5_103487))));
}
// KEEP 146269
Value w17505(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5124);
}
// function 146588
Value w17549(const Call& c) { (void)c;   const double len3_103727 = num(c.fn->held_()[0]);  Value v_103749 = c[0]; 
return Value((num(v_103749) / len3_103727));
}
// outline 147034
Value w17593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104039 = c[0]; Value l_104040 = c[1]; 
Value S44_104041 = ({ const Value t245320 = self; Value t245319 = get(t245320, NM(103), SITE(155502)); if (!truthy(t245319)) { t245319 = ({ const Value t245321[] = {Value((54.0 * G.MOST15_4840))}; construct(global(NM(205), SITE(155504)), t245321, uint32_t(1)); }); set(t245320, NM(103), t245319, SITE(155503)); } t245319; });
double j_104042 = 0.0;
for (Walk t245322(l_104040); t245322.next();) { Value p_104043 = t245322.now();
{
if (((less(get(p_104043, NM(57), SITE(155505)), Value(160.0), 1) || less(get(p_104043, NM(57), SITE(155506)), Value(1.4), 0)) || ({ Value t245323 = get(p_104043, NM(116), SITE(155507)); equal(t245323, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_104044 = ({ Value t245324 = add(get(p_104043, NM(116), SITE(155508)), Value(0.02)); (num(t245324) / G.COLS5_4839); }); double u1_104045 = ({ Value t245325 = add(get(p_104043, NM(116), SITE(155509)), Value(0.98)); (num(t245325) / G.COLS5_4839); });
for (Walk t245326(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245326.next();) { const Value t245327 = listOf(t245326.now()); Value u_104046 = element(t245327, 0.0); Value v_104047 = element(t245327, 1.0);
{
(void)({ double t245330 = ({ const double t245328 = j_104042; j_104042 = (t245328 + 1.0); t245328; }); ({ const Value t245329 = get(p_104043, NM(7), SITE(155510)); put(S44_104041, Value(t245330), t245329); t245329; }); });
(void)({ double t245333 = ({ const double t245331 = j_104042; j_104042 = (t245331 + 1.0); t245331; }); ({ const Value t245332 = get(p_104043, NM(8), SITE(155511)); put(S44_104041, Value(t245333), t245332); t245332; }); });
(void)({ double t245336 = ({ const double t245334 = j_104042; j_104042 = (t245334 + 1.0); t245334; }); ({ const Value t245335 = get(p_104043, NM(4), SITE(155512)); put(S44_104041, Value(t245336), t245335); t245335; }); });
(void)({ double t245340 = ({ const double t245338 = j_104042; j_104042 = (t245338 + 1.0); t245338; }); ({ const double t245339 = (({ double t245337 = (truthy(u_104046) ? 1.0 : 0.0); (t245337 == (less(get(p_104043, NM(1201), SITE(155513)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_104045 : u0_104044); put(S44_104041, Value(t245340), Value(t245339)); t245339; }); });
(void)({ double t245345 = ({ const double t245343 = j_104042; j_104042 = (t245343 + 1.0); t245343; }); ({ const double t245344 = ({ Value t245342 = ({ Value t245341 = get(p_104043, NM(126), SITE(155514)); add(t245341, Value((truthy(v_104047) ? 0.96 : 0.0))); }); (num(t245342) / G.KINDS3_1545); }); put(S44_104041, Value(t245345), Value(t245344)); t245344; }); });
(void)({ double t245349 = ({ const double t245347 = j_104042; j_104042 = (t245347 + 1.0); t245347; }); ({ const double t245348 = ({ double t245346 = (num(u_104046) - 0.5); (t245346 * G.WIDE14_4838); }); put(S44_104041, Value(t245349), Value(t245348)); t245348; }); });
(void)({ double t245353 = ({ const double t245351 = j_104042; j_104042 = (t245351 + 1.0); t245351; }); ({ const double t245352 = (truthy(v_104047) ? 0.0 : ({ double t245350 = G.HIGH4_4837; (t245350 * (1.0 - (5.0 / G.H6_4836))); })); put(S44_104041, Value(t245353), Value(t245352)); t245352; }); });
(void)({ const double t245355 = 0.0; put(S44_104041, Value(({ const double t245354 = j_104042; j_104042 = (t245354 + 1.0); t245354; })), Value(t245355)); t245355; });
(void)({ const double t245357 = 0.0; put(S44_104041, Value(({ const double t245356 = j_104042; j_104042 = (t245356 + 1.0); t245356; })), Value(t245357)); t245357; });
}
}
}
}
(void)({ const double t245358 = j_104042; set(self, NM(3602), Value(t245358), SITE(155515)); t245358; });
(void)({ const Value t245360 = ({ Arr* t245359 = array(1); spread(t245359, get(A3_104039, NM(287), SITE(155516))); Value{t245359}; }); set(self, NM(3603), t245360, SITE(155517)); t245360; });
return undefined;
}
// draw 148524
Value w17686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104687 = c[0]; 
Value g_104688 = get(gl_104687, NM(127), SITE(157115));
if (!truthy(get(self, NM(126), SITE(157116)))) {
return undefined;
}
(void)({ const Value t247081 = g_104688; ({ const Value t247082[] = {Value(false)}; invoke(t247081, NM(1828), SITE(157117), t247082, uint32_t(1)); }); });
(void)({ const Value t247083 = gl_104687; ({ const Value t247084[] = {TX(2577)}; invoke(t247083, NM(855), SITE(157118), t247084, uint32_t(1)); }); });
(void)({ const Value t247085 = g_104688; ({ const Value t247086[] = {element(get(get(get(get(gl_104687, NM(124), SITE(157119)), NM(211), SITE(157120)), NM(125), SITE(157121)), NM(81), SITE(157122)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247085, NM(1829), SITE(157123), t247086, uint32_t(4)); }); });
(void)({ const Value t247087 = gl_104687; ({ const Value t247088[] = {TX(2578), Value(1.0)}; invoke(t247087, NM(76), SITE(157124), t247088, uint32_t(2)); }); });
(void)({ const Value t247089 = gl_104687; ({ const Value t247090[] = {TX(2577), get(self, NM(60), SITE(157125)), get(self, NM(126), SITE(157126))}; invoke(t247089, NM(780), SITE(157127), t247090, uint32_t(3)); }); });
(void)({ const Value t247091 = gl_104687; ({ const Value t247092[] = {TX(2578), Value(0.0)}; invoke(t247091, NM(76), SITE(157128), t247092, uint32_t(2)); }); });
(void)({ const Value t247093 = g_104688; ({ const Value t247094[] = {Value(true)}; invoke(t247093, NM(1828), SITE(157129), t247094, uint32_t(1)); }); });
return undefined;
}
// function 149457
Value w17756(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104954 = c.fn->held_()[0];   
return f4888(self, st6_104954);
}
// function 149568
Value w17775(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104954 = c.fn->held_()[0]; const Value lit8_105004 = c.fn->held_()[1];   
return f4368(self, st6_104954, lit8_105004);
}
// gusts 149744
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_105179 = c[0]; Value e_105180 = c[1]; 
Value W9_105181 = (truthy(({ const Value t248773 = get(get(self, NM(4), SITE(158596)), NM(732), SITE(158597)); !truthy(t248773) ? t248773 : ({ Value t248771; t248771 = ({ const Value t248772 = get(get(self, NM(4), SITE(158598)), NM(668), SITE(158599)); if (t248772.none()) goto L248770; get(t248772, NM(1294), SITE(158600)); }); L248770: t248771; }); })) ? get(get(self, NM(4), SITE(158594)), NM(668), SITE(158595)) : null);
if (truthy(({ const bool t248774 = !truthy(W9_105181); t248774 ? Value(t248774) : get(self, NM(548), SITE(158601)); }))) {
return G.STILL_4979;
}
double c2_105182 = (-std::cos(num(get(W9_105181, NM(123), SITE(158602))))); double r4_105183 = (-std::sin(num(get(W9_105181, NM(123), SITE(158603))))); double x_105184 = ({ double t248775 = (c2_105182 * std::sin(num(get(me_105179, NM(60), SITE(158604))))); (t248775 + (r4_105183 * std::cos(num(get(me_105179, NM(60), SITE(158605)))))); }); double z_105185 = ({ double t248776 = ((-c2_105182) * std::cos(num(get(me_105179, NM(60), SITE(158606))))); (t248776 + (r4_105183 * std::sin(num(get(me_105179, NM(60), SITE(158607)))))); }); double d_105186 = ({ double t248779 = (({ Value t248777 = element(e_105180, 0.0); (num(t248777) - num(get(me_105179, NM(7), SITE(158608)))); }) * x_105184); (t248779 + (({ Value t248778 = element(e_105180, 2.0); (num(t248778) - num(get(me_105179, NM(522), SITE(158609)))); }) * z_105185)); }); Value k_105187 = ({ const Value t248780 = G.GUSTS_2374; ({ const Value t248781[] = {Value(function(w17793, "", 1, {W9_105181}, 2))}; invoke(t248780, NM(16), SITE(158610), t248781, uint32_t(1)); }); });
return made(SHAPE(2432), {listed({Value(x_105184), Value(z_105185), get(W9_105181, NM(1394), SITE(158611)), get(W9_105181, NM(1920), SITE(158612))}), listed({Value(({ Value t248782 = element(get(W9_105181, NM(96), SITE(158613)), 0.0); (num(t248782) - (d_105186 * num(element(k_105187, 0.0)))); })), Value(({ Value t248783 = element(get(W9_105181, NM(96), SITE(158614)), 1.0); (num(t248783) - (d_105186 * num(element(k_105187, 1.0)))); })), element(get(W9_105181, NM(1543), SITE(158615)), 0.0), element(get(W9_105181, NM(1543), SITE(158616)), 1.0)}), listed({element(k_105187, 0.0), element(k_105187, 1.0), Value(std::cos(num(get(me_105179, NM(60), SITE(158617))))), Value(std::sin(num(get(me_105179, NM(60), SITE(158618)))))})});
}
// lights 149802
Value w17798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105235 = c[0]; Value K2_105236 = c[1]; Value L5_105237 = c[2]; Value s2_105238 = c[3]; Value time_105239 = c[4]; 
Value red_105240 = ({ const Value t248935[] = {get(L5_105237, NM(65), SITE(158777)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248935, uint32_t(3)); });
if (less(red_105240, Value(0.02), 1)) {
{
for (Walk t248936(near14_105235); t248936.next();) { Value q2_105245 = t248936.now();
if (({ Value t248937 = get(q2_105245, NM(103), SITE(158778)); less(t248937, add(s2_105238, Value(1700.0)), 0); })) {
{
for (Walk t248938(get(q2_105245, NM(637), SITE(158779))); t248938.next();) { Value i_105246 = t248938.now();
if (truthy(({ Value t248940; t248940 = ({ const Value t248941 = i_105246; if (t248941.none()) goto L248939; get(t248941, NM(1888), SITE(158780)); }); L248939: t248940; }))) {
for (Walk t248942(get(i_105246, NM(1888), SITE(158781))); t248942.next();) { Value p_105247 = t248942.now();
{
Value x_105248 = ({ Value t248943 = get(q2_105245, NM(7), SITE(158782)); add(t248943, element(p_105247, 0.0)); }); Value y_105249 = ({ Value t248944 = get(q2_105245, NM(8), SITE(158783)); add(t248944, element(p_105247, 1.0)); }); Value z_105250 = ({ Value t248945 = get(q2_105245, NM(522), SITE(158784)); add(t248945, element(p_105247, 2.0)); }); double d_105251 = ({ double t248946 = (num(x_105248) - num(element(get(self, NM(287), SITE(158785)), 0.0))); Jhypot(t248946, (num(z_105250) - num(element(get(self, NM(287), SITE(158786)), 2.0)))); });
(void)({ const Value t248947 = self; ({ const Value t248948[] = {listed({x_105248, y_105249, z_105250}), Value((1.8 + (d_105251 * 0.0075))), G.BEACON_4971, Value(({ double t248951 = (num(red_105240) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t248949 = (num(time_105239) * 1.6); add(Value(t248949), get(i_105246, NM(481), SITE(158787))); }))), 2.0)))); (t248951 * (1.0 - num(({ const Value t248950[] = {Value(d_105251), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t248950, uint32_t(3)); })))); }))}; invoke(t248947, NM(1059), SITE(158788), t248948, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_105241 = get(L5_105237, NM(65), SITE(158789)); Value T6_105242 = get(self, NM(1565), SITE(158790)); Value h__105243 = get(get(self, NM(1204), SITE(158791)), NM(504), SITE(158792)); double moths_105244 = ((((((!truthy(get(self, NM(548), SITE(158797))) && less(dark5_105241, Value(0.5), 1)) && !truthy(get(h__105243, NM(695), SITE(158798)))) && !truthy(get(h__105243, NM(491), SITE(158799)))) && less(({ const Value t248960 = get(h__105243, NM(542), SITE(158800)); truthy(t248960) ? t248960 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1204), SITE(158801)), NM(559), SITE(158802)), Value(0.1), 0)) ? ({ Value t248959 = ({ const Value t248952[] = {({ const Value t248953 = get(h__105243, NM(608), SITE(158793)); !t248953.none() ? t248953 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t248952, uint32_t(3)); }); (num(t248959) * (1.0 - num(({ const Value t248954[] = {({ const Value t248958 = ({ Value t248956; t248956 = ({ const Value t248957 = get(get(self, NM(4), SITE(158794)), NM(668), SITE(158795)); if (t248957.none()) goto L248955; get(t248957, NM(1394), SITE(158796)); }); L248955: t248956; }); !t248958.none() ? t248958 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t248954, uint32_t(3)); })))); }) : 0.0);
for (Walk t248961(near14_105235); t248961.next();) { Value q2_105252 = t248961.now();
{
Value O2_105253 = listed({get(q2_105252, NM(7), SITE(158803)), get(q2_105252, NM(8), SITE(158804)), get(q2_105252, NM(522), SITE(158805))});
Value Q0_105255 = null;
for (Walk t248962(get(q2_105252, NM(197), SITE(158806))); t248962.next();) { Value l_105257 = t248962.now();
{
Value on14_105258 = (truthy(get(l_105257, NM(1833), SITE(158807))) ? Value(1.0) : ({ const Value t248963[] = {dark5_105241, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248963, uint32_t(3)); }));
if (less(on14_105258, Value(0.02), 0)) {
continue;
}
(void)({ const Value t248964 = self; ({ const Value t248965[] = {f17799(get(l_105257, NM(124), SITE(158808)), O2_105253), get(l_105257, NM(61), SITE(158809)), get(l_105257, NM(186), SITE(158810)), Value((num(get(l_105257, NM(60), SITE(158811))) * num(on14_105258)))}; invoke(t248964, NM(498), SITE(158812), t248965, uint32_t(4)); }); });
if (truthy(get(self, NM(1057), SITE(158813)))) {
(void)({ const Value t248966 = self; ({ const Value t248967[] = {f17799(get(l_105257, NM(124), SITE(158814)), O2_105253), Value(Jmin(0.34, (num(get(l_105257, NM(61), SITE(158815))) * 0.3))), get(l_105257, NM(186), SITE(158816)), Value(((num(get(l_105257, NM(60), SITE(158817))) * num(on14_105258)) * 0.75)), get(self, NM(1057), SITE(158818))}; invoke(t248966, NM(1588), SITE(158819), t248967, uint32_t(5)); }); });
}
if (truthy(({ const Value t248968 = get(l_105257, NM(769), SITE(158820)); !truthy(t248968) ? t248968 : Value((moths_105244 > 0.1)); }))) {
(void)({ const Value t248969 = self; ({ const Value t248970[] = {f17799(get(l_105257, NM(124), SITE(158821)), O2_105253), Value(moths_105244), time_105239, get(l_105257, NM(186), SITE(158822)), on14_105258}; invoke(t248969, NM(3690), SITE(158823), t248970, uint32_t(5)); }); });
}
if (truthy(({ const Value t248972 = get(l_105257, NM(769), SITE(158824)); !truthy(t248972) ? t248972 : Value(!truthy(({ const Value t248971 = get(l_105257, NM(1819), SITE(158825)); !truthy(t248971) ? t248971 : Value(less(get(l_105257, NM(66), SITE(158826)), Value(0.98), 1)); }))); }))) {
{
Value S44_105259 = ({ Value t248973 = Q0_105255; if (!truthy(t248973)) { t248973 = ({ const Value t248974 = T6_105242; ({ const Value t248975[] = {get(q2_105252, NM(103), SITE(158827)), Value(object())}; invoke(t248974, NM(81), SITE(158828), t248975, uint32_t(2)); }); }); Q0_105255 = t248973; } t248973; }); Value sl_105260 = ({ const Value t248977 = l_105257; Value t248976 = get(t248977, NM(245), SITE(158829)); if (!truthy(t248976)) { t248976 = ({ const Value t248978 = Value(function(w17800, "", 0, {l_105257, S44_105259, T6_105242, q2_105252}, 2)); call(t248978, undefined, nullptr, uint32_t(0)); }); set(t248977, NM(245), t248976, SITE(158830)); } t248976; }); Value y_105261 = f17799(get(l_105257, NM(769), SITE(158831)), O2_105253);
(void)({ const Value t248979 = y_105261; const Value t248980 = Value(1.0); const Value t248981 = element(t248979, t248980); const Value t248982 = add(t248981, Value(0.05)); put(t248979, t248980, t248982); t248982; });
(void)({ const Value t248983 = self; ({ const Value t248984[] = {y_105261, Value((truthy(get(l_105257, NM(3430), SITE(158832))) ? 4.6 : 9.0)), get(l_105257, NM(186), SITE(158833)), Value(({ double t248986 = (num(({ const Value t248985 = get(l_105257, NM(3430), SITE(158834)); !t248985.none() ? t248985 : Value(0.34); })) * num(on14_105258)); (t248986 * (truthy(get(l_105257, NM(1819), SITE(158836))) ? (1.0 - num(get(l_105257, NM(66), SITE(158835)))) : 1.0)); })), sl_105260}; invoke(t248983, NM(1059), SITE(158837), t248984, uint32_t(5)); }); });
if (truthy(get(l_105257, NM(228), SITE(158838)))) {
(void)({ const Value t248987 = self; ({ const Value t248988[] = {f17799(get(l_105257, NM(124), SITE(158839)), O2_105253), y_105261, get(l_105257, NM(186), SITE(158840)), on14_105258}; invoke(t248987, NM(216), SITE(158841), t248988, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t248989(get(q2_105252, NM(1098), SITE(158842))); t248989.next();) { Value p_105265 = t248989.now();
if ((less(get(K2_105236, NM(1436), SITE(158843)), Value(0.1), 1) && less(dark5_105241, Value(0.2), 1))) {
{
Value e_105266 = f17799(get(p_105265, NM(124), SITE(158844)), O2_105253); double d_105267 = ({ double t248992 = ({ Value t248990 = element(e_105266, 0.0); (num(t248990) - num(element(get(self, NM(287), SITE(158845)), 0.0))); }); Jhypot(t248992, ({ Value t248991 = element(e_105266, 2.0); (num(t248991) - num(element(get(self, NM(287), SITE(158846)), 2.0))); })); });
if (((d_105267 > 8.0) && (d_105267 < 260.0))) {
{
double a2_105268 = ({ double t248995 = ({ double t248993 = (0.9 * num(dark5_105241)); (t248993 * num(get(K2_105236, NM(1436), SITE(158847)))); }); (t248995 * (1.0 - num(({ const Value t248994[] = {Value(d_105267), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t248994, uint32_t(3)); })))); });
(void)({ const Value t248996 = self; ({ const Value t248997[] = {e_105266, add(({ const Value t248998 = get(p_105265, NM(61), SITE(158848)); truthy(t248998) ? t248998 : Value(0.16); }), Value((d_105267 * 0.0028))), ({ const Value t248999 = get(p_105265, NM(186), SITE(158849)); truthy(t248999) ? t248999 : G.CLEAR5_4970; }), Value(a2_105268)}; invoke(t248996, NM(1059), SITE(158850), t248997, uint32_t(4)); }); });
if (truthy(get(self, NM(1057), SITE(158851)))) {
(void)({ const Value t249000 = self; ({ const Value t249001[] = {e_105266, Value((0.05 + (d_105267 * 0.0008))), ({ const Value t249002 = get(p_105265, NM(186), SITE(158852)); truthy(t249002) ? t249002 : G.CLEAR5_4970; }), Value((a2_105268 * 0.6)), get(self, NM(1057), SITE(158853))}; invoke(t249000, NM(1588), SITE(158854), t249001, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t249003(({ const Value t249004 = get(q2_105252, NM(3515), SITE(158855)); truthy(t249004) ? t249004 : Value(array()); })); t249003.next();) { Value m3_105269 = t249003.now();
{
Value n3_105270 = ({ const Value t249010 = ({ Value t249006; t249006 = ({ const Value t249007 = get(self, NM(4), SITE(158856)); const Value t249008 = get(t249007, NM(1781), SITE(158857)); if (t249008.none()) goto L249005; ({ const Value t249009[] = {get(m3_105269, NM(103), SITE(158858))}; call(t249008, t249007, t249009, uint32_t(1)); }); }); L249005: t249006; }); !t249010.none() ? t249010 : Value(0.0); });
(void)({ const Value t249011 = self; ({ const Value t249012[] = {f17799(element(get(m3_105269, NM(124), SITE(158859)), n3_105270), O2_105253), Value(0.55), ({ Value t249013 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t249013, (equal(n3_105270, Value(2.0)) ? 0.0 : (equal(n3_105270, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t249011, NM(498), SITE(158860), t249012, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_105238; undefined; });
(void)({ time_105239; undefined; });
return undefined;
}
// eaves_ 149887
Value w17804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105319 = c[0]; 
Value l_105320 = ({ const Value t249084 = self; Value t249083 = get(t249084, NM(2100), SITE(158914)); if (!truthy(t249083)) { t249083 = listed({({ const Value t249085[] = {Value(12.0)}; construct(global(NM(205), SITE(158916)), t249085, uint32_t(1)); }), ({ const Value t249086[] = {Value(12.0)}; construct(global(NM(205), SITE(158917)), t249086, uint32_t(1)); })}); set(t249084, NM(2100), t249083, SITE(158915)); } t249083; });
for (Walk t249087(l_105320); t249087.next();) { Value q2_105329 = t249087.now();
{ double n3_105330 = 0.0;
for (; (n3_105330 < 3.0); (n3_105330 = (n3_105330 + 1.0))) {
{
(void)({ double t249091 = (n3_105330 * 4.0); ({ const double t249090 = ({ const double t249089 = 0.0; put(q2_105329, Value(((n3_105330 * 4.0) + 1.0)), Value(t249089)); t249089; }); put(q2_105329, Value(t249091), Value(t249090)); t249090; }); });
(void)({ const double t249092 = (-1000000.0); put(q2_105329, Value(((n3_105330 * 4.0) + 2.0)), Value(t249092)); t249092; });
(void)({ const double t249093 = (-1000000.0); put(q2_105329, Value(((n3_105330 * 4.0) + 3.0)), Value(t249093)); t249093; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158918)), NM(457), SITE(158919)))) {
return l_105320;
}
Box* i_105321 = box(null);
for (Walk t249094(({ const Value t249095 = get(self, NM(4), SITE(158920)); ({ const Value t249096[] = {Value((num(s2_105319) - 80.0)), add(s2_105319, Value(260.0)), TX(54)}; invoke(t249095, NM(100), SITE(158921), t249096, uint32_t(3)); }); })); t249094.next();) { Value q2_105331 = t249094.now();
if ((!truthy(i_105321->v) || ({ double t249097 = std::fabs((num(get(q2_105331, NM(103), SITE(158922))) - num(s2_105319))); (t249097 < std::fabs((num(get(i_105321->v, NM(103), SITE(158923))) - num(s2_105319)))); }))) {
(void)(i_105321->v = q2_105331);
}
}
if ((!truthy(i_105321->v) || (std::fabs((num(get(i_105321->v, NM(103), SITE(158924))) - num(s2_105319))) > 260.0))) {
return l_105320;
}
Value R6_105322 = ({ const Value t249098[] = {get(self, NM(4), SITE(158925)), i_105321->v}; call(G.over20_4470, undefined, t249098, uint32_t(2)); }); Value e_105323 = get(self, NM(287), SITE(158926)); Value P15_105324 = ({ const Value t249099 = get(R6_105322, NM(124), SITE(158927)); ({ const Value t249100[] = {Value(function(w17805, "", 1, {Value(reinterpret_cast<uint64_t>(i_105321), 0), self}, 2))}; invoke(t249099, NM(16), SITE(158928), t249100, uint32_t(1)); }); }); Value N8_105325 = lengthOf(P15_105324, SITE(158929)); double y_105326 = ({ Value t249104 = ({ Value t249103 = ({ const Value t249101 = get(self, NM(4), SITE(158930)); ({ const Value t249102[] = {get(i_105321->v, NM(103), SITE(158931))}; invoke(t249101, NM(42), SITE(158932), t249102, uint32_t(1)); }); }); add(t249103, get(R6_105322, NM(8), SITE(158933))); }); (num(t249104) - num(element(e_105323, 1.0))); });
double mx_105327 = 0.0; double mz_105328 = 0.0;
for (Walk t249105(P15_105324); t249105.next();) { Value p_105334 = t249105.now();
{
(void)(mx_105327 = ({ double t249106 = mx_105327; (t249106 + (num(element(p_105334, 0.0)) / num(N8_105325))); }));
(void)(mz_105328 = ({ double t249107 = mz_105328; (t249107 + (num(element(p_105334, 2.0)) / num(N8_105325))); }));
}
}
{ double n3_105335 = 0.0;
for (; (n3_105335 < 6.0); (n3_105335 = (n3_105335 + 1.0))) {
{
Value p_105336 = element(P15_105324, Jmod(n3_105335, num(N8_105325))); Value q2_105337 = element(P15_105324, Jmod((n3_105335 + 1.0), num(N8_105325))); double d_105338 = ({ const double t249112 = ({ double t249111 = ({ Value t249109 = element(q2_105337, 0.0); (num(t249109) - num(element(p_105336, 0.0))); }); Jhypot(t249111, ({ Value t249110 = element(q2_105337, 2.0); (num(t249110) - num(element(p_105336, 2.0))); })); }); truthy(t249112) ? t249112 : 1.0; });
double x_105339 = (({ Value t249113 = element(q2_105337, 2.0); (num(t249113) - num(element(p_105336, 2.0))); }) / d_105338); double z_105340 = (({ Value t249114 = element(p_105336, 0.0); (num(t249114) - num(element(q2_105337, 0.0))); }) / d_105338);
if ((({ double t249119 = ({ double t249116 = x_105339; (t249116 * ({ double t249115 = mx_105327; (t249115 - num(element(p_105336, 0.0))); })); }); (t249119 + ({ double t249118 = z_105340; (t249118 * ({ double t249117 = mz_105328; (t249117 - num(element(p_105336, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_105339 = (-x_105339));
(void)(z_105340 = (-z_105340));
}
}
Value t_105341 = element(l_105320, ((n3_105335 < 3.0) ? 0.0 : 1.0)); double j_105342 = (Jmod(n3_105335, 3.0) * 4.0);
(void)({ const double t249120 = x_105339; put(t_105341, Value(j_105342), Value(t249120)); t249120; });
(void)({ const double t249121 = z_105340; put(t_105341, Value((j_105342 + 1.0)), Value(t249121)); t249121; });
(void)({ const double t249127 = ({ double t249126 = ({ double t249123 = x_105339; (t249123 * ({ Value t249122 = element(e_105323, 0.0); (num(t249122) - num(element(p_105336, 0.0))); })); }); (t249126 + ({ double t249125 = z_105340; (t249125 * ({ Value t249124 = element(e_105323, 2.0); (num(t249124) - num(element(p_105336, 2.0))); })); })); }); put(t_105341, Value((j_105342 + 2.0)), Value(t249127)); t249127; });
(void)({ const double t249128 = y_105326; put(t_105341, Value((j_105342 + 3.0)), Value(t249128)); t249128; });
}
} }
return l_105320;
}
// function 150227
Value w17840(const Call& c) { (void)c;     Value q2_105620 = c[0]; 
return Value((({ Value t249683 = element(q2_105620, 1.0); (num(t249683) - num(element(q2_105620, 0.0))); }) < 16.0));
}
// constructor 150324
Value w17860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249735 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(158), t249735, SITE(159396)); t249735; });
(void)({ const Value t249736 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(68), t249736, SITE(159397)); t249736; });
(void)({ const Value t249737 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3722), t249737, SITE(159398)); t249737; });
(void)({ const Value t249738 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3723), t249738, SITE(159399)); t249738; });
(void)({ const Value t249739 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(584), t249739, SITE(159400)); t249739; });
(void)({ const Value t249740 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3724), t249740, SITE(159401)); t249740; });
(void)({ const double t249741 = 1.0; set(self, NM(1200), Value(t249741), SITE(159402)); t249741; });
(void)({ const Value t249742 = TX(2); set(self, NM(3725), t249742, SITE(159403)); t249742; });
(void)({ const Value t249743 = construct(G.Clock_4995, nullptr, uint32_t(0)); set(self, NM(2227), t249743, SITE(159404)); t249743; });
(void)({ const Value t249745 = ({ const Value t249744[] = {G.chief_236}; construct(G.Clocks_237, t249744, uint32_t(1)); }); set(self, NM(2371), t249745, SITE(159405)); t249745; });
(void)({ const Value t249746 = TX(2); set(self, NM(1313), t249746, SITE(159406)); t249746; });
(void)({ const double t249747 = 0.0; set(self, NM(81), Value(t249747), SITE(159407)); t249747; });
return self;
}
// function 151201
Value w17924(const Call& c) { (void)c;   const Value x_106149 = c.fn->held_()[0];  const Value t251097 = listOf(c[0]); Value e_106213 = element(t251097, 0.0); Value g_106214 = element(t251097, 1.0); Value i_106215 = c[1]; 
return (truthy(i_106215) ? ({ const Value t251098 = x_106149; ({ const Value t251099[] = {e_106213, g_106214}; invoke(t251098, NM(276), SITE(160657), t251099, uint32_t(2)); }); }) : ({ const Value t251100 = x_106149; ({ const Value t251101[] = {e_106213, g_106214}; invoke(t251100, NM(326), SITE(160658), t251101, uint32_t(2)); }); }));
}
// leafOf2 151665
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value i_106343 = c[0]; 
if (({ Value t251276 = element(G.LEAF5_5042, i_106343); !equal(t251276, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5042, i_106343);
}
Value d_106344 = element(G.DOORS_5021, i_106343);
if (!truthy(d_106344)) {
return ({ const Value t251277 = null; put(G.LEAF5_5042, i_106343, t251277); t251277; });
}
Value l_106346 = f17948(get(d_106344, NM(117), SITE(160810))); Value r4_106347 = f17948(get(d_106344, NM(61), SITE(160811))); double belt2_106348 = (num(get(d_106344, NM(138), SITE(160812))) / 100.0); Value low9_106349 = ({ const Value t251278 = r4_106347; ({ const Value t251279[] = {Value(function(w17951, "", 1, {Value(belt2_106348)}, 2))}; invoke(t251278, NM(70), SITE(160813), t251279, uint32_t(1)); }); });
return ({ Value t251298 = G.LEAF5_5042; ({ const Value t251297 = made(SHAPE(2451), {l_106346, r4_106347, Value(belt2_106348), get(d_106344, NM(145), SITE(160814)), get(d_106344, NM(166), SITE(160815)), get(d_106344, NM(394), SITE(160816)), f17948(get(d_106344, NM(164), SITE(160817))), f17948(get(d_106344, NM(408), SITE(160818))), Value(({ Value t251280 = element(element(l_106346, 0.0), 1.0); Jmin(num(t251280), num(element(element(r4_106347, 0.0), 1.0))); })), Value(({ Value t251285 = element(({ const Value t251281 = l_106346; ({ const Value t251282[] = {Value((-1.0))}; invoke(t251281, NM(81), SITE(160819), t251282, uint32_t(1)); }); }), 1.0); Jmax(num(t251285), num(element(({ const Value t251283 = r4_106347; ({ const Value t251284[] = {Value((-1.0))}; invoke(t251283, NM(81), SITE(160820), t251284, uint32_t(1)); }); }), 1.0))); })), ({ const Value t251286 = global(NM(14), SITE(160821)); ({ Arr* t251287 = array(1); spread(t251287, ({ const Value t251288 = l_106346; ({ const Value t251289[] = {Value(function(w17952, "", 1, {}, 2))}; invoke(t251288, NM(16), SITE(160822), t251289, uint32_t(1)); }); })); const Value t251287r = invoke(t251286, NM(134), SITE(160823), t251287->a, uint32_t(t251287->n)); keep(t251287); t251287r; }); }), ({ const Value t251290 = global(NM(14), SITE(160824)); ({ Arr* t251291 = array(1); spread(t251291, ({ const Value t251292 = r4_106347; ({ const Value t251293[] = {Value(function(w17953, "", 1, {}, 2))}; invoke(t251292, NM(16), SITE(160825), t251293, uint32_t(1)); }); })); const Value t251291r = invoke(t251290, NM(130), SITE(160826), t251291->a, uint32_t(t251291->n)); keep(t251291); t251291r; }); }), Value(({ Value t251296 = ({ const Value t251294 = low9_106349; ({ const Value t251295[] = {Value(function(w17954, "", 2, {}, 2)), Value(0.0)}; invoke(t251294, NM(132), SITE(160827), t251295, uint32_t(2)); }); }); (num(t251296) / num(lengthOf(low9_106349, SITE(160828)))); }))}); put(t251298, i_106343, t251297); t251297; }); });
}
// spray 151898
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value o_106441 = c[0]; Value u_106442 = c[1]; 
(void)({ const Value t251489[] = {o_106441, Value((G.STAND2_5056 - 0.1)), Value(9.0), Value(8.0), TX(1379), TX(1131)}; call(G.pose3_5072, undefined, t251489, uint32_t(6)); });
(void)({ const double t251490 = 0.24; put(o_106441, Value(3.0), Value(t251490)); t251490; });
(void)({ const double t251491 = (-0.26); put(o_106441, Value(6.0), Value(t251491)); t251491; });
(void)({ const double t251492 = ((-18.0) * G.D6_5033); put(o_106441, Value(8.0), Value(t251492)); t251492; });
(void)({ const double t251493 = (G.AN_5052 + 0.05); put(o_106441, Value(7.0), Value(t251493)); t251493; });
(void)({ const Value t251494 = o_106441; const Value t251495 = Value(11.0); const Value t251496 = element(t251494, t251495); const Value t251497 = add(t251496, Value((0.05 * std::sin((num(u_106442) * 2.7))))); put(t251494, t251495, t251497); t251497; });
(void)({ const Value t251498 = o_106441; const Value t251499 = Value(12.0); const Value t251500 = element(t251498, t251499); const Value t251501 = add(t251500, Value((0.06 * std::sin((num(u_106442) * 3.9))))); put(t251498, t251499, t251501); t251501; });
return undefined;
}
// flatDrop 152448
Value w18010(const Call& c) { Globals& G = *now_; (void)c;     Value i_106561 = c[0]; Value at19_106562 = c[1]; 
Value w_106563 = ({ Value t251794 = get(element(G.ART2_708, i_106561), NM(236), SITE(161045)); element(t251794, (truthy(at19_106562) ? (num(lengthOf(get(element(G.ART2_708, i_106561), NM(236), SITE(161046)), SITE(161047))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t251795 = get(w_106563, NM(61), SITE(161048)); (num(t251795) - num(get(w_106563, NM(68), SITE(161049)))); }) - 0.045)));
}
// piece 153635
Value w18082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107105 = c[0]; Value ox_107106 = c[1]; Value y_107107 = c[2]; Value k_107108 = c[3]; Value o_107109 = c[4]; Value a2_107110 = c[5]; Value b_107111 = c[6]; Value a22_107112 = c[7]; Value b2_107113 = c[8]; Value y02_107114 = c[9]; Value y12_107115 = c[10]; Value h0_107116 = c[11]; Value h1_107117 = c[12]; 
if (((num(b_107111) - num(a2_107110)) < 0.01)) {
return undefined;
}
double sx_107118 = ({ double t253877 = (num(b2_107113) - num(a22_107112)); (t253877 / (num(b_107111) - num(a2_107110))); }); double sh4_107119 = ({ double t253878 = (-(num(h1_107117) - num(h0_107116))); (t253878 / (num(b_107111) - num(a2_107110))); }); Value A3_107120 = add(ox_107106, Value((num(a2_107110) * num(k_107108))));
(void)({ const Value t253879 = x_107105; invoke(t253879, NM(35), SITE(162876), nullptr, uint32_t(0)); });
(void)({ const Value t253880 = x_107105; ({ const Value t253881[] = {Value(sx_107118), Value(sh4_107119), Value(0.0), Value(1.0), Value(({ Value t253882 = add(ox_107106, Value((num(a22_107112) * num(k_107108)))); (num(t253882) - (num(A3_107120) * sx_107118)); })), Value(({ double t253883 = ((-num(h0_107116)) * num(k_107108)); (t253883 - (num(A3_107120) * sh4_107119)); }))}; invoke(t253880, NM(1536), SITE(162877), t253881, uint32_t(6)); }); });
(void)({ const Value t253884 = x_107105; invoke(t253884, NM(119), SITE(162878), nullptr, uint32_t(0)); });
(void)({ const Value t253885 = x_107105; ({ const Value t253886[] = {Value((num(A3_107120) - 0.6)), Value((num(y_107107) - (num(y12_107115) * num(k_107108)))), Value((((num(b_107111) - num(a2_107110)) * num(k_107108)) + 1.2)), Value(({ double t253887 = ((num(y12_107115) - num(y02_107114)) * num(k_107108)); (t253887 + (truthy(y02_107114) ? 0.6 : 6.0)); }))}; invoke(t253885, NM(120), SITE(162879), t253886, uint32_t(4)); }); });
(void)({ const Value t253888 = x_107105; invoke(t253888, NM(121), SITE(162880), nullptr, uint32_t(0)); });
(void)f301(x_107105, get(self, NM(532), SITE(162881)), ox_107106, y_107107, k_107108, o_107109);
(void)({ const Value t253889 = x_107105; invoke(t253889, NM(40), SITE(162882), nullptr, uint32_t(0)); });
return undefined;
}
// warm 153921
Value w18101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107288 = c[0]; Value ox_107289 = c[1]; Value y_107290 = c[2]; Value k_107291 = c[3]; Value from4_107292 = c[4]; 
Value S44_107293 = get(self, NM(83), SITE(163241)); double up6_107294 = ({ Value t254281 = get(get(self, NM(3464), SITE(163242)), NM(227), SITE(163243)); (num(t254281) * (equal(S44_107293, TX(776)) ? 0.8 : (equal(S44_107293, TX(770)) ? 0.72 : (equal(S44_107293, TX(529)) ? 0.62 : 0.72)))); });
(void)({ const Value t254282 = get(self, NM(2540), SITE(163244)); ({ const Value t254283[] = {x_107288, add(ox_107289, Value((num(get(get(self, NM(186), SITE(163245)), NM(2149), SITE(163246))) * num(k_107291)))), Value((num(y_107290) - (up6_107294 * num(k_107291)))), k_107291, Value((equal(S44_107293, TX(776)) ? 0.22 : 0.46)), from4_107292}; invoke(t254282, NM(451), SITE(163247), t254283, uint32_t(6)); }); });
return undefined;
}
// slide 154457
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107494 = c[0]; Value L5_107495 = c[1]; Value k_107496 = c[2]; 
Value m3_107497 = get(self, NM(302), SITE(163936)); Value C7_107498 = get(self, NM(186), SITE(163937)); double mu_107499 = (0.72 * G.G17_5115); double ca_107500 = std::cos(num(get(m3_107497, NM(60), SITE(163938)))); double sa_107501 = std::sin(num(get(m3_107497, NM(60), SITE(163939)))); double I2_107502 = (({ double t255026 = Jpow(num(get(C7_107498, NM(85), SITE(163940))), 2.0); (t255026 + Jpow(num(get(C7_107498, NM(4), SITE(163941))), 2.0)); }) / 12.0); bool free4_107503 = ((((equal(k_107496, TX(1535)) && less(get(self, NM(1119), SITE(163942)), Value(3.0), 1)) || equal(k_107496, TX(11935))) || equal(k_107496, TX(1567))) || equal(k_107496, TX(14077)));
double fx2_107504 = 0.0; double fz_107505 = 0.0; double tq_107506 = 0.0;
for (Walk t255027(listed({get(C7_107498, NM(149), SITE(163943)), get(C7_107498, NM(148), SITE(163944))})); t255027.next();) { Value d_107507 = t255027.now();
{
double rx_107508 = (num(d_107507) * ca_107500); double rz_107509 = (num(d_107507) * sa_107501); double vx_107510 = ({ Value t255028 = get(m3_107497, NM(2877), SITE(163945)); (num(t255028) - (num(get(m3_107497, NM(4), SITE(163946))) * rz_107509)); }); Value vz_107511 = ({ Value t255029 = get(m3_107497, NM(3838), SITE(163947)); add(t255029, Value((num(get(m3_107497, NM(4), SITE(163948))) * rx_107508))); }); double lon_107512 = ((vx_107510 * ca_107500) + (num(vz_107511) * sa_107501)); double lat2_107513 = (((-vx_107510) * sa_107501) + (num(vz_107511) * ca_107500)); double s2_107514 = ({ const double t255030 = Jhypot(lon_107512, lat2_107513); truthy(t255030) ? t255030 : 1.0; });
double a2_107515 = ((((-mu_107499) / 2.0) * lon_107512) / Jmax(s2_107514, 0.6)); Value b_107516 = Value(((((-mu_107499) / 2.0) * lat2_107513) / Jmax(s2_107514, 0.6)));
if (free4_107503) {
{
(void)(a2_107515 = (((-0.7) * Jsign(lon_107512)) * num(({ const Value t255031[] = {Value(std::fabs(lon_107512))}; call(G.clamp22_5110, undefined, t255031, uint32_t(1)); }))));
(void)(b_107516 = ({ const Value t255032[] = {Value(((-lat2_107513) * 14.0)), Value(((-mu_107499) / 2.0)), Value((mu_107499 / 2.0))}; call(G.clamp22_5110, undefined, t255032, uint32_t(3)); }));
}
}
double X_107517 = ({ double t255033 = (a2_107515 * ca_107500); (t255033 - (num(b_107516) * sa_107501)); }); double Z7_107518 = ({ double t255034 = (a2_107515 * sa_107501); (t255034 + (num(b_107516) * ca_107500)); });
(void)(fx2_107504 = (fx2_107504 + X_107517));
(void)(fz_107505 = (fz_107505 + Z7_107518));
(void)(tq_107506 = (tq_107506 + ((rx_107508 * Z7_107518) - (rz_107509 * X_107517))));
}
}
(void)({ const Value t255035 = m3_107497; const Value t255037 = get(t255035, NM(2877), SITE(163949)); const Value t255038 = add(t255037, Value((fx2_107504 * num(h4_107494)))); set(t255035, NM(2877), t255038, SITE(163950)); t255038; });
(void)({ const Value t255039 = m3_107497; const Value t255041 = get(t255039, NM(3838), SITE(163951)); const Value t255042 = add(t255041, Value((fz_107505 * num(h4_107494)))); set(t255039, NM(3838), t255042, SITE(163952)); t255042; });
(void)({ const Value t255043 = m3_107497; const Value t255045 = get(t255043, NM(4), SITE(163953)); const Value t255046 = add(t255045, Value(((tq_107506 / I2_107502) * num(h4_107494)))); set(t255043, NM(4), t255046, SITE(163954)); t255046; });
(void)({ const double t255048 = ({ double t255047 = ((-fx2_107504) * sa_107501); (t255047 + (fz_107505 * ca_107500)); }); set(self, NM(651), Value(t255048), SITE(163955)); t255048; });
(void)({ const Value t255049 = m3_107497; const Value t255051 = get(t255049, NM(7), SITE(163956)); const Value t255052 = add(t255051, Value((num(get(m3_107497, NM(2877), SITE(163957))) * num(h4_107494)))); set(t255049, NM(7), t255052, SITE(163958)); t255052; });
(void)({ const Value t255053 = m3_107497; const Value t255055 = get(t255053, NM(522), SITE(163959)); const Value t255056 = add(t255055, Value((num(get(m3_107497, NM(3838), SITE(163960))) * num(h4_107494)))); set(t255053, NM(522), t255056, SITE(163961)); t255056; });
(void)({ const Value t255057 = m3_107497; const Value t255059 = get(t255057, NM(60), SITE(163962)); const Value t255060 = add(t255059, Value((num(get(m3_107497, NM(4), SITE(163963))) * num(h4_107494)))); set(t255057, NM(60), t255060, SITE(163964)); t255060; });
(void)({ const double t255061 = 0.0; set(self, NM(3841), Value(t255061), SITE(163965)); t255061; });
for (Walk t255062(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t255062.next();) { const Value t255063 = listOf(t255062.now()); Value e_107519 = element(t255063, 0.0); Value s2_107520 = element(t255063, 1.0);
{
double X_107521 = ((num(e_107519) * num(get(C7_107498, NM(85), SITE(163966)))) / 2.0); double Z7_107522 = ((num(s2_107520) * num(get(C7_107498, NM(4), SITE(163967)))) / 2.0); double rx_107523 = ((X_107521 * ca_107500) - (Z7_107522 * sa_107501)); double rz_107524 = ((X_107521 * sa_107501) + (Z7_107522 * ca_107500)); Value z_107525 = add(get(m3_107497, NM(522), SITE(163968)), Value(rz_107524)); Value x_107526 = add(get(m3_107497, NM(7), SITE(163969)), Value(rx_107523)); Value q2_107527 = get(self, NM(779), SITE(163970));
for (Walk t255064(listed({listed({Value((num(z_107525) - num(get(q2_107527, NM(526), SITE(163971))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_107527, NM(12), SITE(163972)))) - num(z_107525))), Value(0.0), Value(1.0)}), listed({Value(({ double t255066 = (num(x_107526) - num(get(q2_107527, NM(656), SITE(163973)))); (t255066 - (num(get(C7_107498, NM(85), SITE(163974))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t255064.next();) { const Value t255065 = listOf(t255064.now()); Value deep4_107528 = element(t255065, 0.0); Value nx_107529 = element(t255065, 1.0); Value nz_107530 = element(t255065, 2.0);
{
if (less(deep4_107528, Value(0.0), 2)) {
continue;
}
double vx_107531 = ({ Value t255067 = get(m3_107497, NM(2877), SITE(163975)); (num(t255067) - (num(get(m3_107497, NM(4), SITE(163976))) * rz_107524)); }); Value vz_107532 = ({ Value t255068 = get(m3_107497, NM(3838), SITE(163977)); add(t255068, Value((num(get(m3_107497, NM(4), SITE(163978))) * rx_107523))); }); double vn_107533 = ({ double t255069 = (vx_107531 * num(nx_107529)); (t255069 + (num(vz_107532) * num(nz_107530))); });
(void)({ const Value t255070 = m3_107497; const Value t255072 = get(t255070, NM(7), SITE(163979)); const Value t255073 = add(t255072, Value((num(nx_107529) * num(deep4_107528)))); set(t255070, NM(7), t255073, SITE(163980)); t255073; });
(void)({ const Value t255074 = m3_107497; const Value t255076 = get(t255074, NM(522), SITE(163981)); const Value t255077 = add(t255076, Value((num(nz_107530) * num(deep4_107528)))); set(t255074, NM(522), t255077, SITE(163982)); t255077; });
if ((vn_107533 >= 0.0)) {
continue;
}
double tx_107534 = (-num(nz_107530)); Value tz_107535 = nx_107529; double vt_107536 = ((vx_107531 * tx_107534) + (num(vz_107532) * num(tz_107535))); double rn_107537 = ({ double t255078 = (rx_107523 * num(nz_107530)); (t255078 - (rz_107524 * num(nx_107529))); }); double rt_107538 = ((rx_107523 * num(tz_107535)) - (rz_107524 * tx_107534)); double J4_107539 = (((-(1.0 + 0.22)) * vn_107533) / (1.0 + ((rn_107537 * rn_107537) / I2_107502))); double F6_107540 = ((-num(({ const Value t255079[] = {Value(vt_107536), Value((-1.0)), Value(1.0)}; call(G.clamp22_5110, undefined, t255079, uint32_t(3)); }))) * Jmin((0.34 * J4_107539), (std::fabs(vt_107536) / (1.0 + ((rt_107538 * rt_107538) / I2_107502)))));
(void)({ const Value t255080 = m3_107497; const Value t255082 = get(t255080, NM(2877), SITE(163983)); const Value t255083 = add(t255082, Value(((J4_107539 * num(nx_107529)) + (F6_107540 * tx_107534)))); set(t255080, NM(2877), t255083, SITE(163984)); t255083; });
(void)({ const Value t255084 = m3_107497; const Value t255086 = get(t255084, NM(3838), SITE(163985)); const Value t255087 = add(t255086, Value(({ double t255088 = (J4_107539 * num(nz_107530)); (t255088 + (F6_107540 * num(tz_107535))); }))); set(t255084, NM(3838), t255087, SITE(163986)); t255087; });
(void)({ const Value t255089 = m3_107497; const Value t255091 = get(t255089, NM(4), SITE(163987)); const Value t255092 = add(t255091, Value((((rn_107537 * J4_107539) + (rt_107538 * F6_107540)) / I2_107502))); set(t255089, NM(4), t255092, SITE(163988)); t255092; });
if ((less(e_107519, Value(0.0), 1) && ((-vn_107533) > 1.5))) {
(void)({ const double t255093 = Jmin(0.55, num(add(get(m3_107497, NM(1991), SITE(163989)), Value((((-vn_107533) - 1.5) * 0.05))))); set(m3_107497, NM(1991), Value(t255093), SITE(163990)); t255093; });
}
(void)({ const Value t255094 = listed({x_107526, z_107525, Value((-vn_107533)), Value(vt_107536)}); set(self, NM(1447), t255094, SITE(163991)); t255094; });
(void)({ const double t255095 = 1.0; set(self, NM(3841), Value(t255095), SITE(163992)); t255095; });
if (((-vn_107533) > 1.2)) {
{ double i_107541 = 0.0;
for (; (i_107541 < Jmin(9.0, (3.0 - vn_107533))); (i_107541 = (i_107541 + 1.0))) {
{
(void)({ const Value t255097 = L5_107495; ({ const Value t255098[] = {x_107526, Value((0.2 + (0.5 * num(({ const Value t255099[] = {add(Value(i_107541), x_107526)}; call(G.rand_5116, undefined, t255099, uint32_t(1)); }))))), Value(({ Value t255101 = get(m3_107497, NM(2877), SITE(163993)); (num(t255101) * (0.4 + (0.5 * num(({ const Value t255100[] = {add(Value((i_107541 * 3.0)), x_107526)}; call(G.rand_5116, undefined, t255100, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t255102[] = {add(Value((i_107541 * 7.0)), x_107526)}; call(G.rand_5116, undefined, t255102, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t255103[] = {Value(i_107541)}; call(G.rand_5116, undefined, t255103, uint32_t(1)); })))))}; invoke(t255097, NM(3469), SITE(163994), t255098, uint32_t(5)); }); });
if (((i_107541 < 4.0) && ((-vn_107533) > 2.5))) {
{
double b_107542 = ((num(({ const Value t255104 = L5_107495; ({ const Value t255105[] = {get(G.BIT_4584, NM(3462), SITE(163995)), x_107526, Value((0.4 + (0.3 * num(({ const Value t255106[] = {Value(i_107541)}; call(G.rand_5116, undefined, t255106, uint32_t(1)); }))))), Value(({ Value t255108 = get(m3_107497, NM(2877), SITE(163996)); (num(t255108) * (0.3 + (0.4 * num(({ const Value t255107[] = {Value((i_107541 + 2.0))}; call(G.rand_5116, undefined, t255107, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t255109[] = {Value((i_107541 + 4.0))}; call(G.rand_5116, undefined, t255109, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t255110[] = {Value((i_107541 + 6.0))}; call(G.rand_5116, undefined, t255110, uint32_t(1)); }))))), Value(0.06)}; invoke(t255104, NM(3465), SITE(163997), t255105, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t255112 = get(L5_107495, NM(883), SITE(163998)); ({ const Value t255111 = add(z_107525, Value((num(nz_107530) * 0.1))); put(t255112, Value(b_107542), t255111); t255111; }); });
(void)({ Value t255115 = get(L5_107495, NM(883), SITE(163999)); ({ const double t255114 = (num(nz_107530) * (1.0 + (2.0 * num(({ const Value t255113[] = {Value((i_107541 + 8.0))}; call(G.rand_5116, undefined, t255113, uint32_t(1)); }))))); put(t255115, Value((b_107542 + 1.0)), Value(t255114)); t255114; }); });
}
}
if ((i_107541 < 5.0)) {
(void)({ const Value t255116 = L5_107495; ({ const Value t255117[] = {Value(5.0), x_107526, Value(0.4), Value((num(get(m3_107497, NM(2877), SITE(164000))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t255116, NM(1033), SITE(164001), t255117, uint32_t(7)); }); });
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
// bits 154674
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107683 = c[0]; Value q2_107684 = c[1]; 
Value f3_107685 = get(self, NM(744), SITE(164246)); Value B14_107686 = ({ Value t255427; t255427 = ({ const Value t255428 = f3_107685; if (t255428.none()) goto L255426; get(t255428, NM(365), SITE(164247)); }); L255426: t255427; });
if (!truthy(B14_107686)) {
return undefined;
}
Value H7_107687 = ({ const Value t255430 = self; Value t255429 = get(t255430, NM(1807), SITE(164248)); if (!truthy(t255429)) { t255429 = ({ const Value t255431[] = {Value(1500.0)}; construct(G.Heap_4727, t255431, uint32_t(1)); }); set(t255430, NM(1807), t255429, SITE(164249)); } t255429; }); Value e_107688 = get(A3_107683, NM(287), SITE(164250));
(void)({ const double t255432 = 0.0; set(H7_107687, NM(126), Value(t255432), SITE(164251)); t255432; });
Value body3_107689 = get(self, NM(193), SITE(164252)); Value COL2_107690 = made(SHAPE(2487), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107691 = 0.0;
for (; ({ double t255434 = i_107691; less(Value(t255434), lengthOf(B14_107686, SITE(164253)), 0); }); (void)(i_107691 = (i_107691 + 11.0))) {
if (less(element(B14_107686, (i_107691 + 9.0)), Value(0.0), 1)) {
{
double j_107692 = ((i_107691 / 11.0) * 3.0); Value ty_107693 = element(B14_107686, (i_107691 + 8.0)); Value o_107694 = ({ const Value t255435 = self; ({ const Value t255436[] = {A3_107683, q2_107684, element(B14_107686, i_107691), element(get(f3_107685, NM(883), SITE(164254)), j_107692), element(B14_107686, (i_107691 + 1.0))}; invoke(t255435, NM(81), SITE(164255), t255436, uint32_t(5)); }); }); double dx_107695 = ({ Value t255437 = element(o_107694, 0.0); (num(t255437) - num(element(e_107688, 0.0))); }); double dy_107696 = ({ Value t255438 = element(o_107694, 1.0); (num(t255438) - num(element(e_107688, 1.0))); }); double dz_107697 = ({ Value t255439 = element(o_107694, 2.0); (num(t255439) - num(element(e_107688, 2.0))); }); double d_107698 = ((dx_107695 * dx_107695) + (dz_107697 * dz_107697));
if (((d_107698 > 14400.0) || (d_107698 < 1.4))) {
continue;
}
Value a2_107699 = element(B14_107686, (i_107691 + 6.0)); Value b_107700 = element(B14_107686, (i_107691 + 7.0)); Value c2_107701 = ({ const Value t255440 = element(COL2_107690, ty_107693); truthy(t255440) ? t255440 : body3_107689; }); Value h4_107702 = get(({ const Value t255441 = get(A3_107683, NM(1565), SITE(164256)); ({ const Value t255442[] = {({ Value t255443 = get(q2_107684, NM(81), SITE(164257)); add(t255443, element(B14_107686, i_107691)); }), Value(object())}; invoke(t255441, NM(81), SITE(164258), t255442, uint32_t(2)); }); }), NM(60), SITE(164259)); Value y_107703 = add(h4_107702, ((equal(ty_107693, get(G.BIT_4584, NM(150), SITE(164264))) || equal(ty_107693, get(G.BIT_4584, NM(995), SITE(164265)))) ? Value(({ double t255445 = (0.25 * std::sin(num(element(get(f3_107685, NM(883), SITE(164260)), (j_107692 + 2.0))))); (t255445 + (equal(ty_107693, get(G.BIT_4584, NM(995), SITE(164262))) ? (0.6 * std::sin(num(({ double t255444 = (num(element(B14_107686, (i_107691 + 4.0))) * 0.35); add(Value(t255444), element(get(f3_107685, NM(883), SITE(164261)), (j_107692 + 2.0))); })))) : 0.0)); })) : element(get(f3_107685, NM(883), SITE(164263)), (j_107692 + 2.0)))); Value F6_107704 = listed({Value(std::sin(num(y_107703))), Value(0.0), Value((-std::cos(num(y_107703))))}); Value R6_107705 = listed({Value(std::cos(num(y_107703))), Value(0.0), Value(std::sin(num(y_107703)))});
Value st6_107706 = element(B14_107686, (i_107691 + 9.0)); bool lying5_107707 = less(st6_107706, Value(1.0), 1); bool disc2_107708 = (((equal(ty_107693, get(G.BIT_4584, NM(150), SITE(164266))) || equal(ty_107693, get(G.BIT_4584, NM(995), SITE(164267)))) || equal(ty_107693, get(G.BIT_4584, NM(440), SITE(164268)))) || equal(ty_107693, get(G.BIT_4584, NM(38), SITE(164269))));

if (disc2_107708) {
{
double wide4_107729 = ((equal(ty_107693, get(G.BIT_4584, NM(440), SITE(164271))) || equal(ty_107693, get(G.BIT_4584, NM(38), SITE(164272)))) ? 0.015 : (equal(ty_107693, get(G.BIT_4584, NM(150), SITE(164270))) ? 0.1 : 0.08)); double N8_107730 = 10.0; Value E12_107731 = F6_107704; Value E2_107732 = (lying5_107707 ? R6_107705 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107733 = (lying5_107707 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107705); Value rim4_107734 = (equal(ty_107693, get(G.BIT_4584, NM(150), SITE(164274))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107693, get(G.BIT_4584, NM(995), SITE(164273))) ? null : c2_107701));
{ double n3_107735 = 0.0;
for (; (n3_107735 < N8_107730); (n3_107735 = (n3_107735 + 1.0))) {
{
double t0_107736 = ({ double t255448 = (-num(element(B14_107686, (i_107691 + 4.0)))); (t255448 + (({ double t255447 = n3_107735; (t255447 * G.TAU64_5113); }) / N8_107730)); }); double t1_107737 = (t0_107736 + (G.TAU64_5113 / N8_107730)); double c0_107738 = (std::cos(t0_107736) * num(a2_107699)); double s0_107739 = (std::sin(t0_107736) * num(a2_107699)); double c1_107740 = (std::cos(t1_107737) * num(a2_107699)); double s1_107741 = (std::sin(t1_107737) * num(a2_107699));
(void)({ const Value t255449 = H7_107687; ({ const Value t255450[] = {f18151(c0_107738, s0_107739, (-wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151(c1_107740, s1_107741, (-wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151(c1_107740, s1_107741, wide4_107729, E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151(c0_107738, s0_107739, wide4_107729, E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18152(c2_107701, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107736))))))}; invoke(t255449, NM(767), SITE(164275), t255450, uint32_t(5)); }); });
double m3_107742 = (equal(ty_107693, get(G.BIT_4584, NM(995), SITE(164277))) ? 0.58 : (equal(ty_107693, get(G.BIT_4584, NM(150), SITE(164276))) ? 0.66 : 0.02));
for (Walk t255451(listed({Value((-1.0)), Value(1.0)})); t255451.next();) { Value s2_107743 = t255451.now();
{
(void)({ const Value t255452 = H7_107687; ({ const Value t255453[] = {f18151(c0_107738, s0_107739, (num(s2_107743) * wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151(c1_107740, s1_107741, (num(s2_107743) * wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151((c1_107740 * m3_107742), (s1_107741 * m3_107742), (num(s2_107743) * wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151((c0_107738 * m3_107742), (s0_107739 * m3_107742), (num(s2_107743) * wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18152(c2_107701, Value(((equal(ty_107693, get(G.BIT_4584, NM(440), SITE(164278))) || equal(ty_107693, get(G.BIT_4584, NM(38), SITE(164279)))) ? (truthy(double(i32(n3_107735) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t255452, NM(767), SITE(164280), t255453, uint32_t(5)); }); });
if (truthy(({ const Value t255454 = rim4_107734; !truthy(t255454) ? t255454 : Value(equal(ty_107693, get(G.BIT_4584, NM(150), SITE(164281)))); }))) {
(void)({ const Value t255455 = H7_107687; ({ const Value t255456[] = {f18151((c0_107738 * m3_107742), (s0_107739 * m3_107742), (num(s2_107743) * wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151((c1_107740 * m3_107742), (s1_107741 * m3_107742), (num(s2_107743) * wide4_107729), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151((c1_107740 * 0.05), (s1_107741 * 0.05), ((num(s2_107743) * wide4_107729) * 0.7), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18151((c0_107738 * 0.05), (s0_107739 * 0.05), ((num(s2_107743) * wide4_107729) * 0.7), E12_107731, E2_107732, E32_107733, dx_107695, dy_107696, dz_107697), f18152(rim4_107734, Value((truthy(double(i32(n3_107735) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t255455, NM(767), SITE(164282), t255456, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107711 = std::sin(num(element(B14_107686, (i_107691 + 4.0)))); double K2_107712 = std::cos(num(element(B14_107686, (i_107691 + 4.0)))); Value E1_107713 = listed({Value((num(element(F6_107704, 0.0)) * K2_107712)), Value(S44_107711), Value((num(element(F6_107704, 2.0)) * K2_107712))}); Value E3_107714 = listed({Value(((-num(element(F6_107704, 0.0))) * S44_107711)), Value(K2_107712), Value(((-num(element(F6_107704, 2.0))) * S44_107711))}); double across4_107715 = (equal(ty_107693, get(G.BIT_4584, NM(3467), SITE(164291))) ? (num(get(get(self, NM(186), SITE(164283)), NM(4), SITE(164284))) * 0.46) : (equal(ty_107693, get(G.BIT_4584, NM(390), SITE(164290))) ? 0.8 : ((((equal(ty_107693, get(G.BIT_4584, NM(961), SITE(164286))) || equal(ty_107693, get(G.BIT_4584, NM(3466), SITE(164287)))) || equal(ty_107693, get(G.BIT_4584, NM(3792), SITE(164288)))) || equal(ty_107693, get(G.BIT_4584, NM(1537), SITE(164289)))) ? (num(b_107700) * 0.7) : (equal(ty_107693, get(G.BIT_4584, NM(1274), SITE(164285))) ? 0.07 : (num(a2_107699) * 0.42))))); double L1_107716 = (equal(ty_107693, get(G.BIT_4584, NM(3467), SITE(164292))) ? 0.1 : (num(a2_107699) * 0.5)); double t_107717 = (equal(ty_107693, get(G.BIT_4584, NM(228), SITE(164294))) ? 0.003 : (equal(ty_107693, get(G.BIT_4584, NM(3462), SITE(164293))) ? 0.008 : Jmin(0.05, (num(b_107700) * 0.5)))); Value tone3_107718 = ({ const Value t255457[] = {Value((0.86 + (0.2 * num(element(E3_107714, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp22_5110, undefined, t255457, uint32_t(3)); });
double skew_107719 = ((equal(ty_107693, get(G.BIT_4584, NM(3462), SITE(164295))) || equal(ty_107693, get(G.BIT_4584, NM(228), SITE(164296)))) ? 0.45 : 0.0);
(void)({ const Value t255458 = H7_107687; ({ const Value t255459[] = {f18151((-L1_107716), (-across4_107715), t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(L1_107716, ((-across4_107715) * (1.0 - skew_107719)), t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151((L1_107716 * (1.0 - skew_107719)), across4_107715, t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(((-L1_107716) * 0.8), (across4_107715 * 0.8), t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18152(c2_107701, tone3_107718)}; invoke(t255458, NM(767), SITE(164297), t255459, uint32_t(5)); }); });
if (!equal(ty_107693, get(G.BIT_4584, NM(228), SITE(164298)))) {
{
(void)({ const Value t255460 = H7_107687; ({ const Value t255461[] = {f18151((-L1_107716), (-across4_107715), (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(L1_107716, ((-across4_107715) * (1.0 - skew_107719)), (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151((L1_107716 * (1.0 - skew_107719)), across4_107715, (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(((-L1_107716) * 0.8), (across4_107715 * 0.8), (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), ({ Value t255462 = (equal(ty_107693, get(G.BIT_4584, NM(3462), SITE(164299))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107701); f18152(t255462, Value((num(tone3_107718) * 0.7))); })}; invoke(t255460, NM(767), SITE(164300), t255461, uint32_t(5)); }); });
if ((t_107717 > 0.01)) {
{
(void)({ const Value t255463 = H7_107687; ({ const Value t255464[] = {f18151((-L1_107716), (-across4_107715), (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151((-L1_107716), (-across4_107715), t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(((-L1_107716) * 0.8), (across4_107715 * 0.8), t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(((-L1_107716) * 0.8), (across4_107715 * 0.8), (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18152(c2_107701, Value(0.8))}; invoke(t255463, NM(767), SITE(164301), t255464, uint32_t(5)); }); });
(void)({ const Value t255465 = H7_107687; ({ const Value t255466[] = {f18151(L1_107716, ((-across4_107715) * (1.0 - skew_107719)), (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151(L1_107716, ((-across4_107715) * (1.0 - skew_107719)), t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151((L1_107716 * (1.0 - skew_107719)), across4_107715, t_107717, E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18151((L1_107716 * (1.0 - skew_107719)), across4_107715, (-t_107717), E1_107713, R6_107705, E3_107714, dx_107695, dy_107696, dz_107697), f18152(c2_107701, Value(0.7))}; invoke(t255465, NM(767), SITE(164302), t255466, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107687, NM(126), SITE(164303)))) {
return undefined;
}
(void)({ const Value t255467 = get(A3_107683, NM(537), SITE(164304)); ({ const Value t255468[] = {TX(1971)}; invoke(t255467, NM(855), SITE(164305), t255468, uint32_t(1)); }); });
(void)({ const Value t255469 = get(A3_107683, NM(537), SITE(164306)); ({ const Value t255470[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t255469, NM(76), SITE(164307), t255470, uint32_t(2)); }); });
(void)({ const Value t255471 = get(A3_107683, NM(537), SITE(164308)); ({ const Value t255472[] = {TX(2688), Value(1.0)}; invoke(t255471, NM(76), SITE(164309), t255472, uint32_t(2)); }); });
(void)({ const Value t255473 = get(A3_107683, NM(537), SITE(164310)); ({ const Value t255474[] = {TX(1971), get(H7_107687, NM(116), SITE(164311)), Value((num(get(H7_107687, NM(126), SITE(164312))) * 7.0))}; invoke(t255473, NM(780), SITE(164313), t255474, uint32_t(3)); }); });
return undefined;
}
// esc 156096
Value w18260(const Call& c) { (void)c;     Value s2_108397 = c[0]; 
return ({ const Value t257616 = ({ const Value t257614 = Value(toStr(s2_108397)); ({ const Value t257615[] = {regex(TX(14121), "g"), TX(14122)}; invoke(t257614, NM(1662), SITE(166455), t257615, uint32_t(2)); }); }); ({ const Value t257617[] = {regex(TX(14123), "g"), TX(14124)}; invoke(t257616, NM(1662), SITE(166456), t257617, uint32_t(2)); }); });
}
// row5 156132
Value w18278(const Call& c) { (void)c;     Value cars6_108415 = c[0]; Value by3_108416 = c[1]; 
return ({ const Value t257649 = f5399(cars6_108415, by3_108416); ({ const Value t257650[] = {Value(function(w18279, "", 1, {}, 2))}; invoke(t257649, NM(206), SITE(166483), t257650, uint32_t(1)); }); });
}
// o 156633
Value w18361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108609 = c[0]; Value v_108610 = c[1]; 
Value e_108611 = ({ const Value t258347 = get(self, NM(488), SITE(167195)); ({ const Value t258348[] = {glue({TX(14282), k_108609, TX(14283)})}; invoke(t258347, NM(2586), SITE(167196), t258348, uint32_t(1)); }); });
if (truthy(e_108611)) {
(void)({ const Value t258349 = v_108610; set(e_108611, NM(109), t258349, SITE(167197)); t258349; });
}
return undefined;
}
// function 156877
Value w18385(const Call& c) { (void)c;     const Value t258447 = listOf(c[0]); Value k_108669 = element(t258447, 0.0); Value v_108670 = element(t258447, 1.0); 
return add(add(k_108669, TX(14288)), v_108670);
}
// words 158935
Value w18543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260468 = c[0]; if (t260468.undef()) t260468 = get(self, NM(1400), SITE(169210)); Value n3_109372 = t260468; 
const Value t260469 = get(self, NM(60), SITE(169211)); needObject(t260469); Value S44_109373 = get(t260469, NM(863), SITE(169212)); Value pick7_109374 = get(t260469, NM(1137), SITE(169213));
if (truthy(get(n3_109372, NM(3958), SITE(169214)))) {
return made(SHAPE(2556), {({ const Value t260470 = pick7_109374; invoke(t260470, NM(603), SITE(169215), nullptr, uint32_t(0)); }), ({ const Value t260471 = pick7_109374; invoke(t260471, NM(1831), SITE(169216), nullptr, uint32_t(0)); }), ({ const Value t260473 = get(self, NM(2181), SITE(169217)); !t260473.none() ? t260473 : ({ const Value t260472 = pick7_109374; invoke(t260472, NM(2181), SITE(169218), nullptr, uint32_t(0)); }); }), get(S44_109373, NM(677), SITE(169219))});
}
double level2_109375 = num(({ const Value t260474 = n3_109372; ({ const Value t260475[] = {TX(3249)}; invoke(t260474, NM(3975), SITE(169220), t260475, uint32_t(1)); }); })); double rivals_109376 = num(({ const Value t260476 = n3_109372; ({ const Value t260477[] = {TX(14317)}; invoke(t260476, NM(3975), SITE(169221), t260477, uint32_t(1)); }); }));
return made(SHAPE(2556), {(equal(({ const Value t260478 = n3_109372; ({ const Value t260479[] = {TX(14318)}; invoke(t260478, NM(3975), SITE(169222), t260479, uint32_t(1)); }); }), TX(3356)) ? TX(3356) : TX(5140)), ({ const Value t260480 = n3_109372; ({ const Value t260481[] = {TX(14319)}; invoke(t260480, NM(3975), SITE(169223), t260481, uint32_t(1)); }); }), Value((truthy(({ const Value t260482 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t260483[] = {Value(rivals_109376)}; invoke(t260482, NM(443), SITE(169224), t260483, uint32_t(1)); }); })) ? rivals_109376 : 0.0)), Value((truthy(element(G.LEVELS3_4808, level2_109375)) ? level2_109375 : 0.0))});
}
// watch 159678
Value w18606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109582 = c[0]; Value dt_109583 = c[1]; Value gap3_109584 = c[2]; Value ph_109585 = c[3]; Value n3_109586 = c[4]; 
if (!truthy(get(n3_109586, NM(504), SITE(170235)))) {
{
if ((!equal(ph_109585, Value(G.READY2_5343)) && (({ Value t261387 = get(self, NM(174), SITE(170236)); (num(t261387) - num(get(n3_109586, NM(2055), SITE(170237)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t261388 = true; set(n3_109586, NM(504), Value(t261388), SITE(170238)); t261388; });
}
}
if ((equal(ph_109585, Value(G.READY2_5343)) && ({ Value t261389 = get(self, NM(2875), SITE(170239)); less(t261389, Value(G.TREE3_5344), 1); }))) {
{
(void)({ const Value t261390 = self; invoke(t261390, NM(1763), SITE(170240), nullptr, uint32_t(0)); });
(void)({ const double t261394 = ({ Value t261393 = get(self, NM(4013), SITE(170241)); Jmax(num(t261393), num(({ Value t261392 = add(get(self, NM(174), SITE(170242)), Value(5.0)); add(t261392, Value((6.0 * num(({ const Value t261391 = self; invoke(t261391, NM(1391), SITE(170243), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(4013), Value(t261394), SITE(170244)); t261394; });
}
}
if (truthy(({ const Value t261397 = ({ const bool t261395 = equal(ph_109585, Value(G.READY2_5343)); !t261395 ? Value(t261395) : get(self, NM(4017), SITE(170245)); }); !truthy(t261397) ? t261397 : Value((({ Value t261396 = get(self, NM(174), SITE(170246)); (num(t261396) - num(get(n3_109586, NM(2055), SITE(170247)))); }) > 1.2)); }))) {
(void)({ const Value t261398 = self; invoke(t261398, NM(822), SITE(170248), nullptr, uint32_t(0)); });
}
if (equal(ph_109585, Value(G.READY2_5343))) {
{
Value on14_109587 = ({ const Value t261399 = self; ({ const Value t261400[] = {t_109582, dt_109583, Value(function(w18607, "", 0, {n3_109586, self}, 2))}; invoke(t261399, NM(499), SITE(170249), t261400, uint32_t(3)); }); });
if (truthy(on14_109587)) {
{
(void)({ const Value t261401 = self; ({ const Value t261402[] = {Value((num(dt_109583) * 0.12))}; invoke(t261401, NM(3679), SITE(170250), t261402, uint32_t(1)); }); });
if ((less(get(n3_109586, NM(1439), SITE(170251)), Value(4.5), 1) && !truthy(get(n3_109586, NM(282), SITE(170252))))) {
{
(void)({ const bool t261403 = true; set(n3_109586, NM(282), Value(t261403), SITE(170253)); t261403; });
(void)({ const Value t261404 = self; ({ const Value t261405[] = {Value((0.3 + (num(get(self, NM(110), SITE(170254))) * 0.6))), Value(1.0), listed({TX(1240), TX(778), TX(14419), TX(1240)}), made(SHAPE(2566), {Value(0.6)})}; invoke(t261404, NM(4020), SITE(170255), t261405, uint32_t(4)); }); });
(void)({ const Value t261406 = self; ({ const Value t261407[] = {Value(0.3), Value(1.0), listed({TX(14430), TX(14434)}), made(SHAPE(2568), {Value(1.2)})}; invoke(t261406, NM(4020), SITE(170256), t261407, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261410 = ({ const Value t261409 = ({ const Value t261408 = get(n3_109586, NM(2263), SITE(170257)); !truthy(t261408) ? t261408 : Value(!truthy(on14_109587)); }); !truthy(t261409) ? t261409 : Value(equal(get(n3_109586, NM(1439), SITE(170258)), Value(0.0))); }); !truthy(t261410) ? t261410 : Value(!truthy(get(n3_109586, NM(76), SITE(170259)))); }))) {
{
(void)({ const bool t261411 = true; set(n3_109586, NM(76), Value(t261411), SITE(170260)); t261411; });
(void)({ const Value t261412 = self; ({ const Value t261413[] = {Value(0.3), Value(1.0), TX(14435), made(SHAPE(2568), {add(Value(0.6), ({ const Value t261414 = self; invoke(t261414, NM(1391), SITE(170261), nullptr, uint32_t(0)); }))})}; invoke(t261412, NM(4020), SITE(170262), t261413, uint32_t(4)); }); });
}
}
if (({ Value t261415 = get(self, NM(174), SITE(170263)); less(t261415, get(self, NM(4013), SITE(170264)), 1); })) {
(void)({ const Value t261416 = self; ({ const Value t261417[] = {t_109582}; invoke(t261416, NM(4042), SITE(170265), t261417, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t261419 = ({ Value t261418 = get(self, NM(4013), SITE(170266)); Jmax(num(t261418), num(add(get(self, NM(174), SITE(170267)), Value(7.0)))); }); set(self, NM(4013), Value(t261419), SITE(170268)); t261419; });
}
if (equal(ph_109585, Value(G.RUN5_5345))) {
{
Value k_109588 = ({ const Value t261420[] = {Value(({ Value t261422 = ({ const Value t261421 = get(t_109582, NM(1912), SITE(170269)); truthy(t261421) ? t261421 : Value(0.0); }); (num(t261422) / num(get(self, NM(1853), SITE(170270)))); }))}; call(G.lim2_5359, undefined, t261420, uint32_t(1)); }); bool close3_109589 = (!looseEqual(gap3_109584, null) && (std::fabs(num(gap3_109584)) < 7.0));
(void)({ const double t261426 = ({ Value t261425 = get(self, NM(4006), SITE(170271)); Jmax(num(t261425), ({ double t261424 = (0.25 + ({ double t261423 = (0.3 * num(k_109588)); (t261423 * num(get(self, NM(4018), SITE(170272)))); })); (t261424 + (close3_109589 ? (0.4 * num(k_109588)) : 0.0)); })); }); set(self, NM(4006), Value(t261426), SITE(170273)); t261426; });
if (truthy(({ const Value t261429 = ({ const Value t261428 = get(n3_109586, NM(4022), SITE(170274)); !truthy(t261428) ? t261428 : Value((({ Value t261427 = get(self, NM(174), SITE(170275)); (num(t261427) - num(get(n3_109586, NM(4022), SITE(170276)))); }) > 0.9)); }); !truthy(t261429) ? t261429 : Value(!truthy(get(n3_109586, NM(12), SITE(170277)))); }))) {
{
(void)({ const bool t261430 = true; set(n3_109586, NM(12), Value(t261430), SITE(170278)); t261430; });
Value g_109590 = ({ const Value t261431 = get(t_109582, NM(127), SITE(170279)); truthy(t261431) ? t261431 : Value(0.0); });
if (less(({ const Value t261432 = get(t_109582, NM(1992), SITE(170280)); truthy(t261432) ? t261432 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t261433 = self; ({ const Value t261434[] = {Value(0.6), Value(1.0), listed({TX(14423), TX(1183), TX(14420)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261433, NM(4020), SITE(170281), t261434, uint32_t(4)); }); });
} else {
if ((({ Value t261436 = ({ const Value t261435 = get(t_109582, NM(2788), SITE(170282)); truthy(t261435) ? t261435 : Value(0.0); }); (num(t261436) - num(get(t_109582, NM(1992), SITE(170283)))); }) > 35.0)) {
(void)({ const Value t261437 = self; ({ const Value t261438[] = {Value(0.4), Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t261437, NM(4020), SITE(170284), t261438, uint32_t(4)); }); });
} else {
if (less(g_109590, Value(0.55), 1)) {
(void)({ const Value t261439 = self; ({ const Value t261440[] = {Value((0.35 + (0.3 * num(get(self, NM(4018), SITE(170285)))))), Value(1.0), listed({TX(1240), TX(1676), TX(14419)}), made(SHAPE(2566), {Value(0.3)})}; invoke(t261439, NM(4020), SITE(170286), t261440, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_109584, null) && less(get(t_109582, NM(1912), SITE(170287)), Value(40.0), 1))) {
{
double s2_109591 = (less(gap3_109584, Value(1.5), 1) ? 1.0 : (less(gap3_109584, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t261441 = s2_109591; !truthy(t261441) ? Value(t261441) : Value(!equal(Value(s2_109591), get(n3_109586, NM(1143), SITE(170288)))); }))) {
{
if (truthy(({ const Value t261445 = ({ const Value t261442 = get(n3_109586, NM(1143), SITE(170289)); !truthy(t261442) ? t261442 : Value(less(get(n3_109586, NM(1514), SITE(170290)), Value(3.0), 0)); }); !truthy(t261445) ? t261445 : Value((({ Value t261444 = get(self, NM(174), SITE(170291)); (num(t261444) - num(({ const Value t261443 = get(n3_109586, NM(4043), SITE(170292)); truthy(t261443) ? t261443 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t261446 = n3_109586; const Value t261448 = get(t261446, NM(1514), SITE(170293)); const double t261449 = (num(t261448) + 1.0); set(t261446, NM(1514), Value(t261449), SITE(170294)); t261449; });
(void)({ const Value t261450 = get(self, NM(174), SITE(170295)); set(n3_109586, NM(4043), t261450, SITE(170296)); t261450; });
(void)({ const Value t261451 = self; ({ const Value t261452[] = {Value(0.25)}; invoke(t261451, NM(3679), SITE(170297), t261452, uint32_t(1)); }); });
(void)({ const Value t261453 = self; ({ const Value t261454[] = {Value(0.7), Value(1.0), ((s2_109591 > 0.0) ? listed({TX(1240), TX(14420)}) : listed({TX(14420), TX(1240)})), made(SHAPE(2566), {Value(0.55)})}; invoke(t261453, NM(4020), SITE(170298), t261454, uint32_t(4)); }); });
(void)({ const Value t261455 = self; ({ const Value t261456[] = {Value(0.2), Value(1.0), ((s2_109591 > 0.0) ? listed({TX(14430), TX(2897)}) : TX(2897)), made(SHAPE(2568), {Value(0.8)})}; invoke(t261455, NM(4020), SITE(170299), t261456, uint32_t(4)); }); });
}
}
(void)({ const double t261457 = s2_109591; set(n3_109586, NM(1143), Value(t261457), SITE(170300)); t261457; });
}
}
}
}
if (((close3_109589 && less(k_109588, Value(0.72), 1)) && !truthy(get(n3_109586, NM(1543), SITE(170301))))) {
{
(void)({ const bool t261458 = true; set(n3_109586, NM(1543), Value(t261458), SITE(170302)); t261458; });
(void)({ const Value t261459 = self; ({ const Value t261460[] = {Value(0.7), Value(1.0), TX(1240), made(SHAPE(2566), {Value(0.7)})}; invoke(t261459, NM(4020), SITE(170303), t261460, uint32_t(4)); }); });
(void)({ const Value t261461 = self; ({ const Value t261462[] = {Value(0.4), Value(1.0), TX(2897), made(SHAPE(2568), {Value(0.4)})}; invoke(t261461, NM(4020), SITE(170304), t261462, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261465 = ({ const Value t261463 = get(n3_109586, NM(159), SITE(170305)); !truthy(t261463) ? t261463 : Value(!truthy(get(n3_109586, NM(4033), SITE(170306)))); }); !truthy(t261465) ? t261465 : Value((({ Value t261464 = get(self, NM(174), SITE(170307)); (num(t261464) - num(get(n3_109586, NM(159), SITE(170308)))); }) > 0.6)); }))) {
(void)({ const Value t261466 = self; ({ const Value t261467[] = {Value(object())}; invoke(t261466, NM(4028), SITE(170309), t261467, uint32_t(1)); }); });
}
if (truthy(({ const Value t261469 = ({ const bool t261468 = equal(ph_109585, Value(G.SHUT_5346)); !t261468 ? Value(t261468) : get(self, NM(2561), SITE(170310)); }); !truthy(t261469) ? t261469 : Value(!truthy(get(n3_109586, NM(450), SITE(170311)))); }))) {
{
double left_109592 = ({ Value t261471 = get(self, NM(2561), SITE(170312)); (num(t261471) - num(({ const Value t261470 = get(t_109582, NM(1912), SITE(170313)); truthy(t261470) ? t261470 : Value(0.0); }))); }); double v_109593 = (num(({ const Value t261472 = get(t_109582, NM(1992), SITE(170314)); truthy(t261472) ? t261472 : Value(0.0); })) / 3.6);
if ((((left_109592 > 0.0) && (v_109593 > 14.0)) && (((v_109593 * v_109593) / (2.0 * left_109592)) > 11.0))) {
{
(void)({ const bool t261473 = true; set(n3_109586, NM(450), Value(t261473), SITE(170315)); t261473; });
(void)({ const Value t261474 = self; ({ const Value t261475[] = {Value(2.0), TX(1444), made(SHAPE(2567), {Value(0.7), Value(true)})}; invoke(t261474, NM(3055), SITE(170316), t261475, uint32_t(3)); }); });
(void)({ const Value t261476 = self; ({ const Value t261477[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.9)})}; invoke(t261476, NM(4020), SITE(170317), t261477, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261479 = get(n3_109586, NM(1326), SITE(170318)); !truthy(t261479) ? t261479 : Value(less(({ const Value t261478 = get(t_109582, NM(1326), SITE(170319)); truthy(t261478) ? t261478 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t261480 = true; set(n3_109586, NM(4024), Value(t261480), SITE(170320)); t261480; });
}
if (truthy(({ const Value t261484 = ({ const Value t261482 = ({ const bool t261481 = less(ph_109585, Value(G.DONE_5347), 3); !t261481 ? Value(t261481) : get(n3_109586, NM(1326), SITE(170321)); }); !truthy(t261482) ? t261482 : get(n3_109586, NM(4024), SITE(170322)); }); !truthy(t261484) ? t261484 : Value(less(({ const Value t261483 = get(t_109582, NM(1326), SITE(170323)); truthy(t261483) ? t261483 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t261485 = self; invoke(t261485, NM(2640), SITE(170324), nullptr, uint32_t(0)); });
}
(void)({ const Value t261486 = self; invoke(t261486, NM(4044), SITE(170325), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261488 = get(n3_109586, NM(4034), SITE(170326)); !truthy(t261488) ? t261488 : Value(({ Value t261487 = get(self, NM(174), SITE(170327)); less(t261487, get(n3_109586, NM(4034), SITE(170328)), 3); })); }))) {
(void)({ const Value t261489 = self; ({ const Value t261490[] = {made(SHAPE(2575), {Value(true)})}; invoke(t261489, NM(4030), SITE(170329), t261490, uint32_t(1)); }); });
}
return undefined;
}
// function 160309
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109911 = c[0]; 
return Value((({ double t262940 = ({ Value t262937 = ({ Value t262934 = ({ const Value t262932[] = {e_109911, TX(2103), TX(14462), TX(13074), TX(14464)}; call(G.at16_5367, undefined, t262932, uint32_t(5)); }); add(t262934, Value((0.5 * num(({ const Value t262933[] = {e_109911, TX(14463), TX(486)}; call(G.at16_5367, undefined, t262933, uint32_t(3)); }))))); }); (num(t262937) * num(({ const Value t262935 = e_109911; ({ const Value t262936[] = {Value((-1.0)), Value(4.0)}; invoke(t262935, NM(624), SITE(171445), t262936, uint32_t(2)); }); }))); }); (t262940 * num(({ const Value t262938 = e_109911; ({ const Value t262939[] = {Value(235.0), Value(95.0)}; invoke(t262938, NM(652), SITE(171446), t262939, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160310
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109912 = c[0]; 
return Value((({ Value t262944 = ({ const Value t262941[] = {e_109912, TX(14465)}; call(G.at16_5367, undefined, t262941, uint32_t(2)); }); (num(t262944) * num(({ const Value t262942 = e_109912; ({ const Value t262943[] = {Value(0.0), Value(5.0)}; invoke(t262942, NM(624), SITE(171447), t262943, uint32_t(2)); }); }))); }) * 0.9));
}
// lim4 160476
Value w18902(const Call& c) { (void)c;     Value x_110056 = c[0]; Value t263782 = c[1]; if (t263782.undef()) t263782 = Value(0.0); Value a2_110057 = t263782; Value t263783 = c[2]; if (t263783.undef()) t263783 = Value(1.0); Value b_110058 = t263783; 
return (less(x_110056, a2_110057, 0) ? a2_110057 : (less(x_110056, b_110058, 1) ? b_110058 : x_110056));
}
// up4 160477
Value w18903(const Call& c) { Globals& G = *now_; (void)c;     Value x_110059 = c[0]; Value a2_110060 = c[1]; Value b_110061 = c[2]; 
Value t_110062 = ({ const Value t263784[] = {Value(({ double t263785 = (num(x_110059) - num(a2_110060)); (t263785 / (num(b_110061) - num(a2_110060))); }))}; call(G.lim4_5386, undefined, t263784, uint32_t(1)); });
return Value(({ double t263786 = (num(t_110062) * num(t_110062)); (t263786 * (3.0 - (2.0 * num(t_110062)))); }));
}
// function 160541
Value w18926(const Call& c) { (void)c;     Value e_110085 = c[0]; 
return Value((({ double t263963 = ({ bool t263960 = less(get(e_110085, NM(140), SITE(171920)), Value(1700.0), 1); (double(t263960) * num(({ const Value t263958 = e_110085; ({ const Value t263959[] = {TX(14450), TX(1969)}; invoke(t263958, NM(81), SITE(171921), t263959, uint32_t(2)); }); }))); }); (t263963 * num(({ const Value t263961 = e_110085; ({ const Value t263962[] = {Value(0.0), Value(6.0)}; invoke(t263961, NM(624), SITE(171922), t263962, uint32_t(2)); }); }))); }) * 1.4));
}
// function 160957
Value w19087(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_110333 = c.fn->held_()[0];  Value k2_110344 = c[0]; 
return listed({({ Value t265444 = ({ const Value t265442[] = {k2_110344}; call(old3_110333, undefined, t265442, uint32_t(1)); }); add(t265444, Value((20.0 * num(({ const Value t265443 = self; invoke(t265443, NM(1391), SITE(172990), nullptr, uint32_t(0)); }))))); }), k2_110344});
}
// trains 161247
Value w19124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110505 = c[0]; 
Value time_110506 = get(o_110505, NM(507), SITE(173443));
if ((looseEqual(time_110506, null) || !truthy(get(self, NM(696), SITE(173444))))) {
return undefined;
}
Value e_110507 = get(self, NM(472), SITE(173445)); Value now5_110508 = construct(global(NM(306), SITE(173446)), nullptr, uint32_t(0));
for (Walk t265940(get(self, NM(696), SITE(173447))); t265940.next();) { Value i_110509 = t265940.now();
{
if (truthy(({ const bool t265942 = equal(get(i_110509, NM(603), SITE(173448)), TX(14528)); !t265942 ? Value(t265942) : get(({ const Value t265941[] = {i_110509, time_110506}; call(G.gateAt_1279, undefined, t265941, uint32_t(2)); }), NM(220), SITE(173449)); }))) {
{
Value id2_110522 = add(TX(1993), Value(double(i32(num(get(i_110509, NM(103), SITE(173450)))) | i32(0.0))));
(void)({ const Value t265945 = ({ const Value t265943 = now5_110508; ({ const Value t265944[] = {add(id2_110522, TX(14431))}; invoke(t265943, NM(307), SITE(173451), t265944, uint32_t(1)); }); }); ({ const Value t265946[] = {id2_110522}; invoke(t265945, NM(307), SITE(173452), t265946, uint32_t(1)); }); });
(void)({ const Value t265949 = ({ const Value t265947[] = {({ const Value t265948 = get(self, NM(4089), SITE(173453)); invoke(t265948, NM(112), SITE(173454), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173455)), t265947, uint32_t(1)); }); set(self, NM(446), t265949, SITE(173456)); t265949; });
(void)({ const Value t265950 = self; ({ const Value t265951[] = {add(id2_110522, TX(14431)), TX(14529), get(i_110509, NM(103), SITE(173457)), Value((num(get(i_110509, NM(522), SITE(173458))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(304), {Value(3.0)})}; invoke(t265950, NM(4119), SITE(173459), t265951, uint32_t(7)); }); });
(void)({ const Value t265952 = self; ({ const Value t265953[] = {id2_110522, TX(14530), get(i_110509, NM(103), SITE(173460)), add(get(i_110509, NM(522), SITE(173461)), Value(7.0)), Value(100.0), ({ const Value t265954[] = {get(({ const Value t265955[] = {i_110509, time_110506}; call(G.gateAt_1279, undefined, t265955, uint32_t(2)); }), NM(174), SITE(173462)), Value(13.0), Value(18.0)}; call(G.up4_5387, undefined, t265954, uint32_t(3)); }), made(SHAPE(2611), {Value(3.0), Value(70.0)})}; invoke(t265952, NM(4119), SITE(173463), t265953, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t265956 = listed({TX(1993), TX(12615), TX(12393), TX(13829), TX(13828), TX(2391)}); ({ const Value t265957[] = {get(i_110509, NM(603), SITE(173464))}; invoke(t265956, NM(443), SITE(173465), t265957, uint32_t(1)); }); }))) {
continue;
}
Value T6_110510 = f532(i_110509, time_110506);
if (!truthy(T6_110510)) {
continue;
}
Value way4_110511 = get(T6_110510, NM(370), SITE(173466)); double tail4_110512 = ({ Value t265958 = get(T6_110510, NM(7), SITE(173467)); (num(t265958) - (num(way4_110511) * num(get(T6_110510, NM(85), SITE(173468))))); }); double a2_110513 = Jmin(num(get(T6_110510, NM(7), SITE(173469))), tail4_110512); double b_110514 = Jmax(num(get(T6_110510, NM(7), SITE(173470))), tail4_110512); Value near14_110515 = ({ const Value t265959[] = {get(self, NM(1912), SITE(173471)), Value(a2_110513), Value(b_110514)}; call(G.lim4_5386, undefined, t265959, uint32_t(3)); }); double out10_110516 = (1.0 - num(({ const Value t265960[] = {Value(std::fabs((num(near14_110515) - num(get(i_110509, NM(103), SITE(173472)))))), Value(((num(get(T6_110510, NM(604), SITE(173473))) / 2.0) - 460.0)), Value(((num(get(T6_110510, NM(604), SITE(173474))) / 2.0) - 60.0))}; call(G.up4_5387, undefined, t265960, uint32_t(3)); })));
if ((out10_110516 <= 0.0)) {
continue;
}
Value id_110517 = ({ Value t265961 = get(i_110509, NM(603), SITE(173475)); add(t265961, Value(double(i32(num(get(i_110509, NM(103), SITE(173476)))) | i32(0.0)))); }); Value L5_110518 = ({ Value t265962 = made(SHAPE(2612), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t265962, get(i_110509, NM(603), SITE(173477))); });
(void)({ const Value t265963 = now5_110508; ({ const Value t265964[] = {id_110517}; invoke(t265963, NM(307), SITE(173478), t265964, uint32_t(1)); }); });
(void)({ const Value t265967 = ({ const Value t265965[] = {({ const Value t265966 = get(self, NM(4089), SITE(173479)); invoke(t265966, NM(112), SITE(173480), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173481)), t265965, uint32_t(1)); }); set(self, NM(446), t265967, SITE(173482)); t265967; });
(void)({ const Value t265968 = self; ({ const Value t265969[] = {id_110517, ((equal(get(i_110509, NM(603), SITE(173483)), TX(12615)) || equal(get(i_110509, NM(603), SITE(173484)), TX(13829))) ? TX(12615) : TX(14530)), near14_110515, get(i_110509, NM(522), SITE(173485)), L5_110518, Value(out10_110516), made(SHAPE(2613), {(equal(near14_110515, get(T6_110510, NM(7), SITE(173487))) ? get(T6_110510, NM(296), SITE(173486)) : Value(0.0)), Value(Jmin(num(get(T6_110510, NM(85), SITE(173488))), 300.0)), Value(3.0)})}; invoke(t265968, NM(4119), SITE(173489), t265969, uint32_t(7)); }); });
if (equal(get(i_110509, NM(603), SITE(173490)), TX(12615))) {
(void)({ const Value t265970 = self; ({ const Value t265971[] = {add(id_110517, TX(14531)), TX(14531), Value(({ Value t265972 = get(T6_110510, NM(7), SITE(173491)); (num(t265972) - (num(way4_110511) * 25.0)); })), get(i_110509, NM(522), SITE(173492)), Value(107.0), Value(out10_110516), made(SHAPE(2613), {get(T6_110510, NM(296), SITE(173493)), Value(60.0), Value(4.0)})}; invoke(t265970, NM(4119), SITE(173494), t265971, uint32_t(7)); }); });
(void)({ const Value t265973 = now5_110508; ({ const Value t265974[] = {add(id_110517, TX(14531))}; invoke(t265973, NM(307), SITE(173495), t265974, uint32_t(1)); }); });
}
if (equal(get(i_110509, NM(603), SITE(173496)), TX(2391))) {
{
Value X_110523 = ({ const Value t265978 = ({ const Value t265975 = get(self, NM(696), SITE(173497)); ({ const Value t265976[] = {Value(function(w19125, "", 1, {i_110509, T6_110510}, 2))}; invoke(t265975, NM(208), SITE(173498), t265976, uint32_t(1)); }); }); truthy(t265978) ? t265978 : (less(({ const Value t265977[] = {get(i_110509, NM(516), SITE(173501)), Value(62.0)}; call(G.hash_268, undefined, t265977, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1961), {add(get(i_110509, NM(103), SITE(173499)), Value(60.0)), get(i_110509, NM(522), SITE(173500))}) : null); });
if (truthy(({ const Value t265980 = X_110523; !truthy(t265980) ? t265980 : Value((std::fabs(({ Value t265979 = get(T6_110510, NM(7), SITE(173502)); (num(t265979) - num(get(X_110523, NM(103), SITE(173503)))); })) < 420.0)); }))) {
(void)({ const Value t265981 = self; ({ const Value t265982[] = {add(id_110517, TX(14431)), TX(14529), get(X_110523, NM(103), SITE(173504)), get(X_110523, NM(522), SITE(173505)), Value(96.0), Value(out10_110516), made(SHAPE(304), {Value(3.0)})}; invoke(t265981, NM(4119), SITE(173506), t265982, uint32_t(7)); }); });
(void)({ const Value t265983 = now5_110508; ({ const Value t265984[] = {add(id_110517, TX(14431))}; invoke(t265983, NM(307), SITE(173507), t265984, uint32_t(1)); }); });
}
}
}
double gap3_110519 = (equal(get(i_110509, NM(603), SITE(173508)), TX(12615)) ? 1900.0 : 2900.0); double q2_110520 = std::floor((((num(get(T6_110510, NM(7), SITE(173509))) * num(way4_110511)) + 300.0) / gap3_110519)); Value key7_110521 = add(id_110517, TX(979));
if (({ Value t265985 = element(get(self, NM(2205), SITE(173510)), key7_110521); equal(t265985, ({ 0.0; undefined; })); })) {
(void)({ const double t265986 = q2_110520; put(get(self, NM(2205), SITE(173511)), key7_110521, Value(t265986)); t265986; });
} else {
if (!equal(Value(q2_110520), element(get(self, NM(2205), SITE(173512)), key7_110521))) {
{
(void)({ const double t265987 = q2_110520; put(get(self, NM(2205), SITE(173513)), key7_110521, Value(t265987)); t265987; });
Value name_110525 = (equal(get(i_110509, NM(603), SITE(173515)), TX(12615)) ? TX(14532) : (equal(get(i_110509, NM(603), SITE(173514)), TX(12393)) ? TX(14533) : null)); Value B14_110526 = (truthy(name_110525) ? ({ const Value t265988 = self; ({ const Value t265989[] = {name_110525}; invoke(t265988, NM(4111), SITE(173516), t265989, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t265990 = lengthOf(B14_110526, SITE(173517)); !truthy(t265990) ? t265990 : Value((out10_110516 > 0.5)); }))) {
{
Value k_110527 = element(B14_110526, ({ double t265993 = double(i32(({ Value t265992 = ({ const Value t265991[] = {get(i_110509, NM(516), SITE(173518)), Value(60.0)}; call(G.hash_268, undefined, t265991, uint32_t(2)); }); (num(t265992) * num(lengthOf(B14_110526, SITE(173519)))); })) | i32(0.0)); Jmod(t265993, num(lengthOf(B14_110526, SITE(173520)))); }));
(void)({ const Value t265994 = get(self, NM(171), SITE(173521)); ({ const Value t265995[] = {made(SHAPE(2614), {k_110527, name_110525, get(T6_110510, NM(7), SITE(173522)), get(i_110509, NM(522), SITE(173523)), Value(4.0), get(T6_110510, NM(296), SITE(173524)), ({ const Value t265996 = self; ({ const Value t265997[] = {Value((equal(name_110525, TX(14532)) ? 134.0 : 122.0)), get(T6_110510, NM(7), SITE(173525)), get(i_110509, NM(522), SITE(173526)), Value(4.0)}; invoke(t265996, NM(4110), SITE(173527), t265997, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t265998[] = {get(i_110509, NM(516), SITE(173528)), Value(61.0)}; call(G.hash_268, undefined, t265998, uint32_t(2)); }))))), Value(2.0)})}; invoke(t265994, NM(1112), SITE(173529), t265995, uint32_t(1)); }); });
(void)({ Value t266000; t266000 = ({ const Value t266001 = self; const Value t266002 = get(t266001, NM(2104), SITE(173530)); if (t266002.none()) goto L265999; ({ const Value t266003[] = {made(SHAPE(2615), {get(self, NM(174), SITE(173531)), k_110527, name_110525, ({ const Value t266004 = self; ({ const Value t266005[] = {Value(134.0), get(T6_110510, NM(7), SITE(173532)), get(i_110509, NM(522), SITE(173533)), Value(4.0)}; invoke(t266004, NM(4110), SITE(173534), t266005, uint32_t(4)); }); }), Value(({ Value t266006 = get(T6_110510, NM(7), SITE(173535)); (num(t266006) - num(get(self, NM(1912), SITE(173536)))); })), get(i_110509, NM(522), SITE(173537)), get(e_110507, NM(1992), SITE(173538))})}; call(t266002, t266001, t266003, uint32_t(1)); }); }); L265999: t266000; });
}
}
}
}
}
}
}
for (Walk t266007(({ Arr* t266008 = array(1); spread(t266008, ({ const Value t266009 = get(self, NM(4089), SITE(173539)); invoke(t266009, NM(112), SITE(173540), nullptr, uint32_t(0)); })); Value{t266008}; })); t266007.next();) { Value id_110528 = t266007.now();
if (truthy(({ const Value t266014 = ({ const Value t266010 = regex(TX(14511), ""); ({ const Value t266011[] = {id_110528}; invoke(t266010, NM(72), SITE(173541), t266011, uint32_t(1)); }); }); !truthy(t266014) ? t266014 : Value(!truthy(({ const Value t266012 = now5_110508; ({ const Value t266013[] = {id_110528}; invoke(t266012, NM(84), SITE(173542), t266013, uint32_t(1)); }); }))); }))) {
(void)({ const Value t266015 = get(self, NM(4089), SITE(173543)); ({ const Value t266016[] = {id_110528}; invoke(t266015, NM(115), SITE(173544), t266016, uint32_t(1)); }); });
}
}
return undefined;
}
// puff3 162298
double f19230(double k_110937, double p_110938, Value t_110926) { Globals& G = *now_; 
double u_110939 = ({ double t267554 = (num(t_110926) / p_110938); (t267554 + (3.0 * num(({ const Value t267553[] = {Value(84.0), Value(k_110937), Value((num(t_110926) / 31.0))}; call(G.noise_269, undefined, t267553, uint32_t(3)); })))); }); double i_110940 = std::floor(u_110939); double f3_110941 = (u_110939 - i_110940); Value v_110942 = ({ const Value t267555[] = {Value(85.0), Value(k_110937), Value(i_110940)}; call(G.hash_268, undefined, t267555, uint32_t(3)); });
return ({ double t267557 = ((num(v_110942) * num(v_110942)) * ((f3_110941 < 0.22) ? (f3_110941 / 0.22) : Jpow(((1.0 - f3_110941) / 0.78), 1.6))); (t267557 * (1.0 + (0.35 * num(({ const Value t267556[] = {Value(86.0), Value(k_110937), Value((num(t_110926) / 0.42))}; call(G.noise_269, undefined, t267556, uint32_t(3)); }))))); });
}
// take3 162794
static Sleeper g19294(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111155 = c.fn->held_()[0]; Box* first4_111157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_111162 = c[0]; Value file2_111163 = c[1]; Value clips2_111164 = c[2]; Value rate_111165 = c[3]; 
Value raw_111166 = (co_await Wait{({ const Value t268255 = ({ const Value t268254[] = {f19293(file2_111163)}; call(global(NM(1329), SITE(175665)), undefined, t268254, uint32_t(1)); }); ({ const Value t268256[] = {Value(function(w19295, "", 1, {file2_111163}, 2))}; invoke(t268255, NM(1340), SITE(175666), t268256, uint32_t(1)); }); })});
if (!truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_111167 = Value(object());
if (truthy(first4_111157->v)) {
(void)({ const Value t268257 = Value(object()); set(self, NM(296), t268257, SITE(175667)); t268257; });
}
Value g_111168 = ({ const Value t268259 = get(self, NM(296), SITE(175668)); const Value t268260 = who3_111162; Value t268258 = element(t268259, t268260); if (!truthy(t268258)) { t268258 = Value(object()); put(t268259, t268260, t268258); } t268258; });
for (Walk t268261(clips2_111164); t268261.next();) { const Value t268262 = listOf(t268261.now()); Value id_111170 = element(t268262, 0.0); const Value t268263 = listOf(element(t268262, 1.0)); Value s2_111171 = element(t268263, 0.0); Value len3_111172 = element(t268263, 1.0); Value t268264 = element(t268263, 2.0); if (t268264.undef()) t268264 = Value(1.0); Value rank_111173 = t268264; Value t268265 = element(t268263, 3.0); if (t268265.undef()) t268265 = TX(2581); Value mood_111174 = t268265; Value t268266 = element(t268263, 4.0); if (t268266.undef()) t268266 = Value(0.2); Value wild3_111175 = t268266; Value t268267 = element(t268263, 5.0); if (t268267.undef()) t268267 = Value(0.0); Value part3_111176 = t268267;
{
Value dot4_111177 = ({ const Value t268268 = id_111170; ({ const Value t268269[] = {TX(2884)}; invoke(t268268, NM(230), SITE(175669), t268269, uint32_t(1)); }); }); Value grp_111178 = (less(dot4_111177, Value(0.0), 1) ? ({ const Value t268270 = id_111170; ({ const Value t268271[] = {Value(0.0), dot4_111177}; invoke(t268270, NM(74), SITE(175670), t268271, uint32_t(2)); }); }) : id_111170);
(void)({ Value t268273 = add(add(who3_111162, TX(115)), id_111170); ({ const Value t268272 = listed({s2_111171, len3_111172}); put(map_111167, t268273, t268272); t268272; }); });
(void)({ const Value t268277 = ({ const Value t268275 = g_111168; const Value t268276 = grp_111178; Value t268274 = element(t268275, t268276); if (!truthy(t268274)) { t268274 = Value(array()); put(t268275, t268276, t268274); } t268274; }); ({ const Value t268278[] = {made(SHAPE(2656), {add(add(who3_111162, TX(115)), id_111170), id_111170, len3_111172, mood_111174, wild3_111175, rank_111173, Value(!truthy(part3_111176))})}; invoke(t268277, NM(2), SITE(175671), t268278, uint32_t(1)); }); });
}
}
(void)({ const Value t268279 = get(self, NM(140), SITE(175672)); ({ const Value t268280[] = {TX(14559), made(SHAPE(2657), {get(raw_111166, NM(4172), SITE(175673)), map_111167, rate_111165, first4_111157->v})}; invoke(t268279, NM(2539), SITE(175674), t268280, uint32_t(2)); }); });
(void)(first4_111157->v = Value(false));
co_return undefined;
}
Value w19294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162864
Value w19314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t268398 = listOf(c[0]); Value q2_111228 = element(t268398, 0.0); Value n3_111229 = element(t268398, 1.0); 
return listed({q2_111228, (truthy(element(q2_111228, 4.0)) ? ({ const Value t268399 = self; invoke(t268399, NM(1391), SITE(175751), nullptr, uint32_t(0)); }) : add(n3_111229, Value((num(({ const Value t268400 = self; invoke(t268400, NM(1391), SITE(175752), nullptr, uint32_t(0)); })) * 0.15))))});
}
// rolls 163177
Value w19387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_111408 = ({ Value t268899 = G.ART2_708; element(t268899, get(self, NM(532), SITE(176130))); }); Value ax2_111409 = get(A3_111408, NM(236), SITE(176131)); Value d_111410 = get(get(self, NM(2217), SITE(176132)), NM(2009), SITE(176133));
if (equal(get(get(self, NM(2217), SITE(176134)), NM(83), SITE(176135)), TX(529))) {
return Value(array());
}
return ({ const Value t268900 = ax2_111409; ({ const Value t268901[] = {Value(function(w19388, "", 2, {d_111410, ax2_111409}, 2))}; invoke(t268900, NM(70), SITE(176136), t268901, uint32_t(1)); }); });
}
// function 164909
Value w19540(const Call& c) { (void)c;   const double k_112345 = num(c.fn->held_()[0]);  Value v_112356 = c[0]; 
return Value((num(v_112356) * (0.62 + (0.38 * k_112345))));
}
// flat12 165021
Value w19560(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_112468 = c[0]; 
return ({ const Value t271804[] = {({ const Value t271805 = self; ({ const Value t271806[] = {q2_112468}; invoke(t271805, NM(3187), SITE(178611), t271806, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271804, uint32_t(1)); });
}
// word 165164
Value w19576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112553 = get(self, NM(504), SITE(178677));
if (truthy(({ const bool t271918 = !truthy(h4_112553); t271918 ? Value(t271918) : get(self, NM(575), SITE(178678)); }))) {
return null;
}
return (less(get(h4_112553, NM(1393), SITE(178684)), Value(0.15), 1) ? TX(14638) : (less(get(h4_112553, NM(3189), SITE(178683)), Value(0.1), 1) ? TX(14639) : (less(get(h4_112553, NM(729), SITE(178682)), Value(0.3), 1) ? TX(14640) : (less(get(h4_112553, NM(1286), SITE(178681)), Value(0.1), 1) ? TX(14641) : (less(get(h4_112553, NM(1376), SITE(178680)), Value(0.02), 1) ? TX(12037) : (less(get(h4_112553, NM(505), SITE(178679)), Value((-4.0)), 0) ? TX(14642) : TX(14643)))))));
}
// ask 166730
Value w19695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_113094 = get(self, NM(2537), SITE(180276));
Value a2_113095 = Value(0.0);
for (Keys t273510(W9_113094); t273510.next();) { Value k_113096 = t273510.now();
(void)(a2_113095 = ({ Value t273511 = a2_113095; add(t273511, element(W9_113094, k_113096)); }));
}
(void)(a2_113095 = ({ const Value t273512[] = {a2_113095, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273512, uint32_t(3)); }));
return ({ const Value t273513 = (truthy(get(get(self, NM(3870), SITE(180277)), NM(2641), SITE(180278))) ? a2_113095 : Value((-num(a2_113095)))); truthy(t273513) ? t273513 : Value(0.0); });
}
// clamp37 167566
Value w19755(const Call& c) { (void)c;     Value x_113466 = c[0]; Value t274786 = c[1]; if (t274786.undef()) t274786 = Value(0.0); Value a2_113467 = t274786; Value t274787 = c[2]; if (t274787.undef()) t274787 = Value(1.0); Value b_113468 = t274787; 
return (less(x_113466, a2_113467, 0) ? a2_113467 : (less(x_113466, b_113468, 1) ? b_113468 : x_113466));
}
// lefty 168043
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1850), SITE(182156))) && !!truthy(get(self, NM(515), SITE(182157)))) && equal(get(get(get(self, NM(515), SITE(182158)), NM(104), SITE(182159)), NM(271), SITE(182160)), TX(13))) && !truthy(get(get(self, NM(515), SITE(182161)), NM(457), SITE(182162)))));
}
// square 169429
Value w19935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114228 = c[0]; Value o_114229 = c[1]; 
Value B14_114230 = get(self, NM(1156), SITE(184882)); Value Q6_114231 = get(c2_114228, NM(779), SITE(184883)); Value px3_114232 = get(c2_114228, NM(185), SITE(184884)); Value S44_114233 = get(c2_114228, NM(1212), SITE(184885));
(void)({ const Value t277682 = B14_114230; ({ const Value t277683[] = {Value(0.0)}; invoke(t277682, NM(204), SITE(184886), t277683, uint32_t(1)); }); });
(void)({ const Value t277684 = c2_114228; const Value t277686 = get(t277684, NM(1313), SITE(184887)); const Value t277687 = add(t277686, ({ const Value t277688 = self; ({ const Value t277689[] = {({ const Value t277690 = self; ({ const Value t277691[] = {get(c2_114228, NM(4291), SITE(184888))}; invoke(t277690, NM(1379), SITE(184889), t277691, uint32_t(1)); }); })}; invoke(t277688, NM(304), SITE(184890), t277689, uint32_t(1)); }); })); set(t277684, NM(1313), t277687, SITE(184891)); t277687; });
(void)({ const double t277693 = ({ Value t277692 = get(c2_114228, NM(1313), SITE(184892)); (num(t277692) * num(element(Q6_114231, 0.0))); }); put(B14_114230, Value(0.0), Value(t277693)); t277693; });
double last4_114234 = 0.0;
{ double k_114235 = 1.0;
for (; (k_114235 < 64.0); (k_114235 = (k_114235 + 1.0))) {
{
Value v_114236 = ({ const Value t277695 = self; ({ const Value t277696[] = {get(c2_114228, NM(3174), SITE(184893))}; invoke(t277695, NM(1379), SITE(184894), t277696, uint32_t(1)); }); }); double r4_114237 = double(i32(num(v_114236)) >> (u32(4.0) & 31)); double s2_114238 = double(i32(num(v_114236)) & i32(15.0));
if (!truthy(s2_114238)) {
{
if ((r4_114237 < 15.0)) {
break;
}
(void)(k_114235 = (k_114235 + 15.0));
continue;
}
}
(void)(k_114235 = (k_114235 + r4_114237));
Value z_114239 = ({ Value t277697 = G.ZIG_5607; element(t277697, double(i32(k_114235) & i32(63.0))); });
(void)({ const double t277701 = ({ Value t277700 = ({ const Value t277698 = self; ({ const Value t277699[] = {Value(s2_114238)}; invoke(t277698, NM(304), SITE(184895), t277699, uint32_t(1)); }); }); (num(t277700) * num(element(Q6_114231, z_114239))); }); put(B14_114230, z_114239, Value(t277701)); t277701; });
(void)(last4_114234 = k_114235);
}
} }
if (!truthy(last4_114234)) {
{
double v_114240 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114230, 0.0), Value(128.0))))));
{ double y_114241 = 0.0;
for (; (y_114241 < 8.0); (y_114241 = (y_114241 + 1.0))) {
{ double x_114242 = 0.0;
for (; (x_114242 < 8.0); (x_114242 = (x_114242 + 1.0))) {
(void)({ const double t277705 = v_114240; put(px3_114232, ({ Value t277704 = add(o_114229, Value((y_114241 * num(S44_114233)))); add(t277704, Value(x_114242)); }), Value(t277705)); t277705; });
} }
} }
return undefined;
}
}
{ double i_114243 = 0.0;
for (; (i_114243 < 8.0); (i_114243 = (i_114243 + 1.0))) {
(void)({ const Value t277707 = self; ({ const Value t277708[] = {B14_114230, Value(i_114243), Value(8.0)}; invoke(t277707, NM(96), SITE(184896), t277708, uint32_t(3)); }); });
} }
{ double y_114244 = 0.0;
for (; (y_114244 < 8.0); (y_114244 = (y_114244 + 1.0))) {
{
(void)({ const Value t277710 = self; ({ const Value t277711[] = {B14_114230, Value((y_114244 * 8.0)), Value(1.0)}; invoke(t277710, NM(96), SITE(184897), t277711, uint32_t(3)); }); });
{ double x_114245 = 0.0;
for (; (x_114245 < 8.0); (x_114245 = (x_114245 + 1.0))) {
(void)({ Value t277716 = ({ Value t277714 = add(o_114229, Value((y_114244 * num(S44_114233)))); add(t277714, Value(x_114245)); }); ({ const double t277715 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114230, ({ double t277713 = (y_114244 * 8.0); (t277713 + x_114245); })), Value(128.0)))))); put(px3_114232, t277716, Value(t277715)); t277715; }); });
} }
}
} }
return undefined;
}
// function 170216
Value w20027(const Call& c) { (void)c;     Value c2_114622 = c[0]; 
return ({ const Value t278644 = c2_114622; ({ const Value t278645[] = {TX(979)}; invoke(t278644, NM(202), SITE(185722), t278645, uint32_t(1)); }); });
}
// function 171649
Value w20130(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_115099 = c.fn->held_()[0]; const bool over25_115101 = truthy(c.fn->held_()[1]); Box* final_115102 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_115098 = c.fn->held_()[3];  Value b_115105 = c[0]; 
bool run9_115106 = (equal(get(b_115105, NM(507), SITE(187588)), null) && !truthy(get(b_115105, NM(143), SITE(187589)))); double x_115107 = ({ Value t280361 = get(b_115105, NM(103), SITE(187590)); (num(t280361) - num(get(X_115099, NM(461), SITE(187591)))); });
if ((run9_115106 && !over25_115101)) {
(void)(final_115102->v = Value(false));
}
Value time_115108 = (truthy(get(b_115105, NM(143), SITE(187596))) ? null : (run9_115106 ? ({ Value t280365 = ({ const Value t280362 = self; ({ const Value t280363[] = {Value(x_115107)}; invoke(t280362, NM(4338), SITE(187592), t280363, uint32_t(1)); }); }); add(t280365, Value((truthy(({ const Value t280364 = get(b_115105, NM(1077), SITE(187593)); !truthy(t280364) ? t280364 : get(W9_115098, NM(2268), SITE(187594)); })) ? G.PENALTY_5688 : 0.0))); }) : get(b_115105, NM(507), SITE(187595))));
return made(SHAPE(2804), {Value(0.0), get(b_115105, NM(91), SITE(187597)), get(b_115105, NM(1146), SITE(187598)), get(b_115105, NM(1077), SITE(187599)), time_115108, Value(0.0), Value(Jround(num(({ const Value t280366 = get(b_115105, NM(13), SITE(187600)); truthy(t280366) ? t280366 : Value(0.0); })))), Value(Jround(num(get(b_115105, NM(2034), SITE(187601))))), get(b_115105, NM(143), SITE(187602)), (truthy(({ const Value t280368 = get(b_115105, NM(1077), SITE(187604)); !truthy(t280368) ? t280368 : get(W9_115098, NM(2268), SITE(187605)); })) ? Value(G.PENALTY_5688) : ({ const Value t280367 = get(b_115105, NM(2088), SITE(187603)); truthy(t280367) ? t280367 : Value(0.0); })), Value(run9_115106), Value(x_115107), get(b_115105, NM(1291), SITE(187606)), Value(!!truthy(get(b_115105, NM(12), SITE(187607))))});
}
// log 172335
Value w20176(const Call& c) { (void)c;     Value x_115161 = c[0]; Value k_115162 = c[1]; 
return (equal(k_115162, TX(630)) ? TX(15057) : TX(15058));
}
// then 172530
Value w20235(const Call& c) { (void)c;     Value x_115212 = c[0]; Value k_115213 = c[1]; 
return (equal(k_115213, TX(3232)) ? listed({listed({TX(2), TX(15288)}), listed({TX(248), TX(15273)}), listed({TX(3235), TX(15289), TX(15159)}), listed({TX(3235), TX(15290), TX(15159)}), listed({TX(2), TX(15291)})}) : ({ Arr* t280441 = array(5); spread(t280441, (equal(k_115213, TX(3336)) ? listed({listed({TX(3235), TX(15292), TX(15293)})}) : listed({listed({TX(2), TX(15294)})}))); t280441->push(listed({TX(248), TX(15295)})); t280441->push(listed({TX(2), TX(15296)})); t280441->push(listed({TX(2), TX(15297), TX(15298)})); spread(t280441, (truthy(get(get(x_115212, NM(116), SITE(187717)), NM(100), SITE(187718))) ? listed({listed({TX(248), TX(15299)}), listed({TX(2), TX(15300)}), listed({TX(2), TX(15301)}), listed({TX(248), TX(15302)}), listed({TX(3235), TX(15303), TX(15304)}), listed({TX(2), TX(15305)})}) : listed({listed({TX(248), TX(15299)}), listed({TX(2), TX(15306)}), listed({TX(248), TX(15307)}), listed({TX(2), TX(15308)}), listed({TX(248), TX(15309)}), listed({TX(3235), TX(15310), TX(138)}), listed({TX(2), TX(15311)})}))); Value{t280441}; }));
}
// lines 172659
Value w20278(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15008), TX(577)}), listed({TX(2), TX(15444)}), listed({TX(2652), TX(15445), TX(6779)})});
}
// none 172713
Value w20299(const Call& c) { (void)c;      
return TX(15516);
}
// tease 172926
Value w20349(const Call& c) { (void)c;      
return TX(15718);
}
// act 172977
Value w20361(const Call& c) { (void)c;     Value x_115342 = c[0]; Value k_115343 = c[1]; 
(void)({ Value t280548 = get(x_115342, NM(116), SITE(187896)); ({ const double t280547 = (equal(k_115343, TX(14963)) ? 1.0 : 0.0); set(t280548, NM(765), Value(t280547), SITE(187897)); t280547; }); });
return undefined;
}
// function 173119
Value w20411(const Call& c) { (void)c;     Value x_115381 = c[0]; 
return Value((equal(get(get(get(x_115381, NM(103), SITE(187984)), NM(2212), SITE(187985)), NM(101), SITE(187986)), TX(3238)) || equal(get(get(get(x_115381, NM(103), SITE(187987)), NM(2212), SITE(187988)), NM(101), SITE(187989)), TX(2595))));
}
// function 173130
Value w20420(const Call& c) { (void)c;     Value x_115391 = c[0]; 
return Value(less(get(x_115391, NM(2226), SITE(188004)), Value(3.0), 1));
}
// function 173397
Value w20441(const Call& c) { (void)c;   const Value id_115415 = c.fn->held_()[0];  Value c2_115416 = c[0]; 
return Value(equal(get(c2_115416, NM(80), SITE(188037)), id_115415));
}
// faultOf 173785
Value w20479(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115491 = c[0]; Value i_115492 = c[1]; 
return ({ const Value t280712[] = {element(G.FAULTS_5789, f3_115491), i_115492}; call(G.worded_5798, undefined, t280712, uint32_t(2)); });
}
// function 173883
Value w20492(const Call& c) { (void)c;     Value x_115513 = c[0]; 
return element(x_115513, 1.0);
}
// newPrice 173947
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115549 = c[0]; Value i_115550 = c[1]; 
return ({ const Value t280792[] = {Value((num(({ Value t280795 = ({ Value t280794 = get(element(G.CARS6_5767, i_115550), NM(2261), SITE(188137)); add(t280794, Value((0.14 * num(({ Value t280793 = get(element(G.CARS6_5767, i_115550), NM(2149), SITE(188138)); add(t280793, get(element(G.CARS6_5767, i_115550), NM(488), SITE(188139))); }))))); }); add(t280795, Value((0.2 * num(get(element(G.CARS6_5767, i_115550), NM(2279), SITE(188140)))))); })) * 1.28))}; call(G.round52_5757, undefined, t280792, uint32_t(1)); });
}
// isRival 174058
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value id_115617 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5820, id_115617)));
}
// function 174139
Value w20573(const Call& c) { (void)c;   const Value s2_115667 = c.fn->held_()[0]; const Value car3_115668 = c.fn->held_()[1]; const Value x_115669 = c.fn->held_()[2];  Value h4_115673 = c[0]; 
return f5861(s2_115667, car3_115668, get(x_115669, NM(116), SITE(188309)), h4_115673);
}
// function 174139
Value w20575(const Call& c) { (void)c;     Value q2_115675 = c[0]; 
return get(q2_115675, NM(758), SITE(188312));
}
// ok 174564
Value w20645(const Call& c) { (void)c;     Value s2_115765 = c[0]; 
return ({ const bool t281205 = less(get(s2_115765, NM(2121), SITE(188442)), Value(300.0), 1); !t281205 ? Value(t281205) : lengthOf(get(s2_115765, NM(1516), SITE(188443)), SITE(188444)); });
}
// price 175497
Value w20801(const Call& c) { (void)c;      
return Value(750.0);
}
// skyText 175557
Value w20825(const Call& c) { (void)c;     Value e_116130 = c[0]; 
return (equal(({ Value t282539; t282539 = ({ const Value t282540 = get(e_116130, NM(544), SITE(189471)); if (t282540.none()) goto L282538; get(t282540, NM(542), SITE(189472)); }); L282538: t282539; }), TX(3557)) ? TX(16260) : (equal(({ Value t282536; t282536 = ({ const Value t282537 = get(e_116130, NM(544), SITE(189469)); if (t282537.none()) goto L282535; get(t282537, NM(542), SITE(189470)); }); L282535: t282536; }), TX(3558)) ? TX(16261) : TX(2)));
}
// kms 176635
Value w20877(const Call& c) { (void)c;     Value v_116242 = c[0]; 
return glue({({ const Value t282769 = Value((less(v_116242, Value(20.0), 0) ? (Jround((num(v_116242) * 10.0)) / 10.0) : Jround(num(v_116242)))); ({ const Value t282770[] = {TX(2044)}; invoke(t282769, NM(1585), SITE(189702), t282770, uint32_t(1)); }); }), TX(2039)});
}
// road 176740
Value w20917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116339 = c[0]; Value id_116340 = c[1]; 
Value cars6_116341 = ({ const Value t283287 = get(s2_116339, NM(1516), SITE(190275)); ({ const Value t283288[] = {Value(function(w20918, "", 1, {}, 2))}; invoke(t283287, NM(70), SITE(190276), t283288, uint32_t(1)); }); }); Value c2_116342 = ({ const Value t283296 = ({ const Value t283295 = ({ const Value t283289 = cars6_116341; ({ const Value t283290[] = {Value(function(w20919, "", 1, {id_116340}, 2))}; invoke(t283289, NM(208), SITE(190277), t283290, uint32_t(1)); }); }); truthy(t283295) ? t283295 : element(({ const Value t283293 = ({ const Value t283291 = cars6_116341; ({ const Value t283292[] = {Value(function(w20920, "", 1, {s2_116339}, 2))}; invoke(t283291, NM(70), SITE(190278), t283292, uint32_t(1)); }); }); ({ const Value t283294[] = {Value(function(w20921, "", 2, {}, 2))}; invoke(t283293, NM(78), SITE(190279), t283294, uint32_t(1)); }); }), 0.0); }); truthy(t283296) ? t283296 : element(cars6_116341, 0.0); }); Value g_116343 = Value(array()); Value no_116344 = (truthy(get(s2_116339, NM(2188), SITE(190280))) ? TX(2) : TX(3200)); Value stand9_116345 = (!truthy(c2_116342) ? TX(16476) : (({ Value t283299 = get(c2_116342, NM(143), SITE(190282)); less(t283299, ({ const Value t283298[] = {s2_116339}; call(G.stamp2_5870, undefined, t283298, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_116342, NM(2148), SITE(190281))) ? TX(3288) : (truthy(({ const Value t283297[] = {s2_116339, c2_116342}; call(G.ready6_5868, undefined, t283297, uint32_t(2)); })) ? TX(2) : TX(3220)))));
for (Walk t283300(get(s2_116339, NM(670), SITE(190283))); t283300.next();) { Value j_116354 = t283300.now();
{
Value bulky_116355 = ({ const Value t283306 = ({ const Value t283303 = ({ const bool t283301 = equal(get(j_116354, NM(152), SITE(190284)), TX(2688)); !t283301 ? Value(t283301) : c2_116342; }); !truthy(t283303) ? t283303 : Value(equal(get(({ Value t283302 = G.CARS6_5767; element(t283302, get(c2_116342, NM(532), SITE(190285))); }), NM(83), SITE(190286)), TX(776))); }); !truthy(t283306) ? t283306 : ({ const Value t283304 = G.LOADS3_5911; ({ const Value t283305[] = {get(j_116354, NM(603), SITE(190287))}; invoke(t283304, NM(443), SITE(190288), t283305, uint32_t(1)); }); }); });
(void)({ const Value t283307 = g_116343; ({ const Value t283308[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2876), {({ const Value t283309[] = {j_116354}; call(G.jobName_5917, undefined, t283309, uint32_t(1)); }), (equal(get(j_116354, NM(152), SITE(190290)), TX(2744)) ? Value(0.0) : ({ Value t283311; t283311 = ({ const Value t283312 = c2_116342; if (t283312.none()) goto L283310; get(t283312, NM(80), SITE(190289)); }); L283310: t283311; })), get(j_116354, NM(80), SITE(190291)), get(j_116354, NM(1085), SITE(190292)), Value(1.0), Value(false), glue({({ const Value t283313[] = {get(j_116354, NM(2312), SITE(190293))}; call(G.kms_6011, undefined, t283313, uint32_t(1)); }), TX(16477), ({ const Value t283314[] = {get(j_116354, NM(1628), SITE(190294))}; call(G.kms_6011, undefined, t283314, uint32_t(1)); }), TX(16478), (equal(get(j_116354, NM(152), SITE(190297)), TX(2744)) ? glue({TX(16479), ({ const Value t283315[] = {get(get(j_116354, NM(1146), SITE(190295)), NM(2286), SITE(190296))}; call(G.money_5756, undefined, t283315, uint32_t(1)); }), TX(16480)}) : TX(16481))}), ({ const Value t283317 = no_116344; truthy(t283317) ? t283317 : (equal(get(j_116354, NM(152), SITE(190298)), TX(2744)) ? TX(2) : ({ const Value t283316 = stand9_116345; truthy(t283316) ? t283316 : (truthy(bulky_116355) ? TX(16482) : TX(2)); })); })})})})}; invoke(t283307, NM(2), SITE(190299), t283308, uint32_t(1)); }); });
}
}
Value doit_116346 = ({ const Value t283320 = ({ const Value t283318 = g_116343; ({ const Value t283319[] = {Value(function(w20922, "", 1, {}, 2))}; invoke(t283318, NM(16), SITE(190300), t283319, uint32_t(1)); }); }); ({ const Value t283321[] = {Value(function(w20923, "", 1, {}, 2))}; invoke(t283320, NM(208), SITE(190301), t283321, uint32_t(1)); }); });
if (truthy(doit_116346)) {
(void)({ const bool t283322 = true; set(doit_116346, NM(2191), Value(t283322), SITE(190302)); t283322; });
}
Value look7_116347 = (truthy(c2_116342) ? ({ const Value t283323 = get(c2_116342, NM(2147), SITE(190303)); ({ const Value t283324[] = {Value(function(w20924, "", 1, {}, 2))}; invoke(t283323, NM(70), SITE(190304), t283324, uint32_t(1)); }); }) : Value(array())); Value how_116348 = ({ const Value t283329 = ({ Arr* t283325 = array(1); spread(t283325, ({ const Value t283326[] = {({ const Value t283327 = look7_116347; ({ const Value t283328[] = {Value(function(w20925, "", 1, {}, 2))}; invoke(t283327, NM(206), SITE(190305), t283328, uint32_t(1)); }); })}; construct(global(NM(306), SITE(190306)), t283326, uint32_t(1)); })); Value{t283325}; }); ({ const Value t283330[] = {Value(function(w20926, "", 1, {}, 2))}; invoke(t283329, NM(16), SITE(190307), t283330, uint32_t(1)); }); });
if (truthy(lengthOf(look7_116347, SITE(190308)))) {
(void)({ const Value t283331 = g_116343; ({ const Value t283332[] = {made(SHAPE(850), {TX(16483), ({ Value t283339 = ({ const Value t283335 = ({ const Value t283333 = look7_116347; ({ const Value t283334[] = {Value(function(w20928, "", 1, {s2_116339, c2_116342}, 2))}; invoke(t283333, NM(16), SITE(190309), t283334, uint32_t(1)); }); }); ({ const Value t283336[] = {TX(67)}; invoke(t283335, NM(17), SITE(190310), t283336, uint32_t(1)); }); }); add(t283339, (truthy(lengthOf(how_116348, SITE(190312))) ? glue({TX(16484), ({ const Value t283337 = how_116348; ({ const Value t283338[] = {TX(2835)}; invoke(t283337, NM(17), SITE(190311), t283338, uint32_t(1)); }); }), TX(2884)}) : TX(2))); }), Value(array())})}; invoke(t283331, NM(2), SITE(190313), t283332, uint32_t(1)); }); });
}
if (truthy(({ const Value t283340 = c2_116342; !truthy(t283340) ? t283340 : Value(less(get(c2_116342, NM(1628), SITE(190314)), Value(800.0), 0)); }))) {
(void)({ const Value t283341 = g_116343; ({ const Value t283342[] = {made(SHAPE(850), {TX(16485), glue({({ const Value t283343[] = {Value((800.0 - num(get(c2_116342, NM(1628), SITE(190315)))))}; call(G.kms_6011, undefined, t283343, uint32_t(1)); }), TX(16486), ({ const Value t283344[] = {get(c2_116342, NM(532), SITE(190316)), TX(16487), TX(16488)}; call(G.by2_5784, undefined, t283344, uint32_t(3)); }), TX(16489)}), Value(array())})}; invoke(t283341, NM(2), SITE(190317), t283342, uint32_t(1)); }); });
}
(void)({ const Value t283345 = g_116343; ({ const Value t283346[] = {made(SHAPE(847), {TX(2), ({ Arr* t283347 = array(2); t283347->push(made(SHAPE(2877), {(truthy(doit_116346) ? TX(16490) : TX(5293)), ({ Value t283349; t283349 = ({ const Value t283350 = c2_116342; if (t283350.none()) goto L283348; get(t283350, NM(80), SITE(190318)); }); L283348: t283349; }), Value(!truthy(doit_116346)), Value(1.0), (truthy(({ const Value t283354 = c2_116342; !truthy(t283354) ? t283354 : Value(!truthy(stand9_116345)); })) ? glue({TX(16491), Value(G.STAND3_5907), TX(16492), ({ const Value t283351[] = {Value(250.0)}; call(G.kms_6011, undefined, t283351, uint32_t(1)); }), TX(16493), ({ const Value t283352[] = {({ const Value t283353[] = {s2_116339, c2_116342, Value(250.0), G.here_5928}; call(G.fuelBill_5910, undefined, t283353, uint32_t(4)); })}; call(G.money_5756, undefined, t283352, uint32_t(1)); }), TX(16494)}) : TX(2)), ({ const Value t283355 = no_116344; truthy(t283355) ? t283355 : stand9_116345; })})); spread(t283347, ({ const Value t283358 = ({ const Value t283356 = cars6_116341; ({ const Value t283357[] = {Value(function(w20929, "", 1, {c2_116342}, 2))}; invoke(t283356, NM(70), SITE(190319), t283357, uint32_t(1)); }); }); ({ const Value t283359[] = {Value(function(w20930, "", 1, {}, 2))}; invoke(t283358, NM(16), SITE(190320), t283359, uint32_t(1)); }); })); Value{t283347}; })})}; invoke(t283345, NM(2), SITE(190321), t283346, uint32_t(1)); }); });
return made(SHAPE(2878), {TX(3063), ({ Value t283361; t283361 = ({ const Value t283362 = c2_116342; if (t283362.none()) goto L283360; get(t283362, NM(532), SITE(190322)); }); L283360: t283361; }), (truthy(c2_116342) ? ({ const Value t283363[] = {c2_116342}; call(G.coatOf2_5846, undefined, t283363, uint32_t(1)); }) : Value(0.0)), (truthy(c2_116342) ? made(SHAPE(107), {({ const Value t283364 = get(c2_116342, NM(2201), SITE(190323)); truthy(t283364) ? t283364 : Value(0.0); })}) : null), TX(3175), (truthy(c2_116342) ? ({ const Value t283365[] = {get(c2_116342, NM(532), SITE(190324))}; call(G.ours2_5776, undefined, t283365, uint32_t(1)); }) : TX(2)), (truthy(c2_116342) ? glue({TX(16495), Value(G.STAND3_5907), TX(2884)}) : TX(16496)), ({ Arr* t283366 = array(2); t283366->push(listed({TX(16497), glue({TX(15933), ({ const Value t283368 = ({ const Value t283367[] = {s2_116339, G.here_5928}; call(G.fuelPrice_5904, undefined, t283367, uint32_t(2)); }); ({ const Value t283369[] = {Value(2.0)}; invoke(t283368, NM(437), SITE(190325), t283369, uint32_t(1)); }); }), TX(16498)})})); spread(t283366, (truthy(c2_116342) ? listed({listed({TX(16499), ({ const Value t283370[] = {({ const Value t283371 = get(c2_116342, NM(2164), SITE(190326)); truthy(t283371) ? t283371 : Value(0.0); })}; call(G.kms_6011, undefined, t283370, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116342, NM(1845), SITE(190327)), NM(12), SITE(190328))))), TX(5114))}), listed({TX(16500), (truthy(get(c2_116342, NM(328), SITE(190330))) ? glue({get(c2_116342, NM(328), SITE(190329)), TX(16501)}) : TX(16502))})}) : Value(array()))); Value{t283366}; }), g_116343, (truthy(c2_116342) ? ({ const Value t283372 = G.ROADDO_5897; ({ const Value t283373[] = {Value(function(w20931, "", 1, {look7_116347}, 2))}; invoke(t283372, NM(16), SITE(190331), t283373, uint32_t(1)); }); }) : Value(array())), listed({TX(3167)})});
}
// function 176840
Value w21007(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116487 = c.fn->held_()[0];  Value f3_116499 = c[0]; 
return get(({ const Value t284051[] = {f3_116499, get(c2_116487, NM(532), SITE(191025))}; call(G.faultOf_5799, undefined, t284051, uint32_t(2)); }), NM(91), SITE(191026));
}
// pass 177074
Value w21078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116645 = c[0]; Value res_116646 = c[1]; 
(void)({ const bool t284468 = true; set(r4_116645, NM(2251), Value(t284468), SITE(191505)); t284468; });
(void)({ const Value t284471 = ({ const Value t284469 = r4_116645; ({ const Value t284470[] = {res_116646}; invoke(t284469, NM(862), SITE(191506), t284470, uint32_t(1)); }); }); set(r4_116645, NM(1339), t284471, SITE(191507)); t284471; });
return undefined;
}
// function 178340
Value w21202(const Call& c) { (void)c;     Value c2_116986 = c[0]; 
Value w_116987 = get(get(c2_116986, NM(1621), SITE(192573)), NM(568), SITE(192574));
(void)({ const Value t285414 = get(c2_116986, NM(1621), SITE(192575)); ({ Arr* t285415 = array(3); t285415->push(get(c2_116986, NM(7), SITE(192576))); t285415->push(made(SHAPE(2932), {({ const Value t285416 = get(get(c2_116986, NM(103), SITE(192577)), NM(0), SITE(192578)); truthy(t285416) ? t285416 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116986, NM(103), SITE(192579)), NM(563), SITE(192580))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t285415, w_116987); const Value t285415r = invoke(t285414, NM(2185), SITE(192581), t285415->a, uint32_t(t285415->n)); keep(t285415); t285415r; }); });
const Value t285417 = listOf(w_116987); Value a2_116988 = element(t285417, 0.0); Value b_116989 = element(t285417, 1.0); Value W9_116990 = element(t285417, 2.0); Value H7_116991 = element(t285417, 3.0); double u_116992 = (Jmod(num(get(c2_116986, NM(174), SITE(192582))), 9.0) / 7.0);
if (truthy(get(get(c2_116986, NM(103), SITE(192583)), NM(4394), SITE(192584)))) {
{
(void)({ const Value t285418 = TX(16821); set(get(c2_116986, NM(7), SITE(192585)), NM(27), t285418, SITE(192586)); t285418; });
(void)({ const Value t285419 = get(c2_116986, NM(7), SITE(192587)); ({ const Value t285420[] = {add(a2_116988, Value(3.0)), add(b_116989, Value(3.0)), Value((num(W9_116990) - 6.0)), Value(17.0)}; invoke(t285419, NM(46), SITE(192588), t285420, uint32_t(4)); }); });
(void)({ const Value t285421 = get(c2_116986, NM(124), SITE(192589)); ({ const Value t285422[] = {add(a2_116988, Value((num(W9_116990) / 2.0))), add(b_116989, Value(15.0)), Value(function(w21203, "", 1, {c2_116986}, 2))}; invoke(t285421, NM(81), SITE(192590), t285422, uint32_t(3)); }); });
}
}
if ((u_116992 < 1.0)) {
{
(void)({ const Value t285423 = TX(16822); set(get(c2_116986, NM(7), SITE(192591)), NM(27), t285423, SITE(192592)); t285423; });
(void)({ const Value t285424 = get(c2_116986, NM(7), SITE(192593)); ({ const Value t285425[] = {({ Value t285426 = add(a2_116988, Value(6.0)); add(t285426, Value(((num(W9_116990) - 12.0) * u_116992))); }), add(b_116989, Value(22.0)), Value(1.4), Value((num(H7_116991) - 36.0))}; invoke(t285424, NM(46), SITE(192594), t285425, uint32_t(4)); }); });
}
}
return undefined;
}
// ALWAYS 178539
Value w21247(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6165;
}
// plan 178562
Value w21270(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8394;
}
// cup 180481
Value w21553(const Call& c) { Globals& G = *now_; (void)c;     Value p_117706 = c[0]; Value n3_117707 = c[1]; 
(void)({ const Value t287258 = p_117706; ({ const Value t287259[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4568)}; invoke(t287258, NM(61), SITE(193988), t287259, uint32_t(5)); }); });
(void)({ const Value t287260 = p_117706; ({ const Value t287261[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4162), Value(0.0)}; invoke(t287260, NM(61), SITE(193989), t287261, uint32_t(6)); }); });
(void)({ const Value t287262 = p_117706; ({ const Value t287263[] = {TX(17050), ({ const Value t287264 = p_117706; ({ const Value t287265[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17051)}), listed({Value(0.4), TX(17052)}), listed({Value(1.0), TX(17053)})}; invoke(t287264, NM(127), SITE(193990), t287265, uint32_t(7)); }); })}; invoke(t287262, NM(473), SITE(193991), t287263, uint32_t(2)); }); });
for (Walk t287266(listed({Value((-1.0)), Value(1.0)})); t287266.next();) { Value d_117708 = t287266.now();
(void)({ const Value t287267 = p_117706; ({ const Value t287268[] = {Value((num(d_117708) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6188, TX(4162), Value(0.009)}; invoke(t287267, NM(275), SITE(193992), t287268, uint32_t(7)); }); });
}
(void)({ const Value t287269 = p_117706; ({ const Value t287270[] = {Value(toStr(add(n3_117707, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17054)}; invoke(t287269, NM(174), SITE(193993), t287270, uint32_t(5)); }); });
return undefined;
}
// function 181812
Value w21742(const Call& c) { (void)c;   const double top3_118202 = num(c.fn->held_()[0]);  Value q2_118212 = c[0]; 
return Value(less(element(q2_118212, 1.0), Value((top3_118202 - 0.06)), 1));
}
// function 182422
Value w21799(const Call& c) { (void)c;   const Value c2_118340 = c.fn->held_()[0];  Value n3_118341 = c[0]; 
return ({ const Value t288995[] = {({ const Value t288996 = c2_118340; ({ const Value t288997[] = {n3_118341, add(n3_118341, Value(2.0))}; invoke(t288996, NM(74), SITE(195091), t288997, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(195090)), undefined, t288995, uint32_t(2)); });
}
// mix 182994
Value w21827(const Call& c) { (void)c;     Value c2_118433 = c[0]; 
return f6635(({ Obj* t289112 = object(2); copyInto(t289112, c2_118433); t289112->put(NM(1398), TX(2559)); Value{t289112}; }));
}
// far8 183434
Value f21871(Value t_118540, Value a2_118534, double v_118535) { 
return add(a2_118534, Value(({ double t289335 = ((v_118535 * 1.9) * num(t_118540)); (t289335 * (1.0 - Jmin(0.12, (num(t_118540) * 0.02)))); })));
}
// at 183638
Value w21931(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118718 = c.fn->held_()[0]; const Value t0_118719 = c.fn->held_()[1]; const Value x_118717 = c.fn->held_()[2];  Value t_118720 = c[0]; 
Value m3_118721 = ({ const Value t289814 = w_118718; ({ const Value t289815[] = {t_118720}; invoke(t289814, NM(81), SITE(195748), t289815, uint32_t(1)); }); });
return made(SHAPE(2946), {m3_118721, (truthy(({ const Value t289816[] = {t_118720, t0_118719, add(t0_118719, Value(3.2))}; call(G.on10_6328, undefined, t289816, uint32_t(3)); })) ? listed({Value(function(w21932, "", 1, {x_118717, t_118720}, 2))}) : Value(array()))});
}
// function 183965
Value w21988(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118847 = c.fn->held_()[0]; Box* kind3_118846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118849 = ({ const Value t290167 = x_118847; invoke(t290167, NM(4165), SITE(196055), nullptr, uint32_t(0)); }); Value h4_118850 = ({ Value t290168 = kind3_118846->v; f6665(t290168, get(x_118847, NM(4162), SITE(196056)), undefined); }); Value b_118851 = ({ const Value t290169 = x_118847; ({ const Value t290170[] = {Value(2.0), lengthOf(element(h4_118850, 0.0), SITE(196057)), get(x_118847, NM(4162), SITE(196058))}; invoke(t290169, NM(4163), SITE(196059), t290170, uint32_t(3)); }); });
(void)({ const Value t290171 = h4_118850; ({ const Value t290172[] = {Value(function(w21989, "", 2, {b_118851}, 2))}; invoke(t290171, NM(21), SITE(196060), t290172, uint32_t(1)); }); });
(void)({ const bool t290173 = false; set(c2_118849, NM(4166), Value(t290173), SITE(196061)); t290173; });
(void)({ const Value t290174 = b_118851; set(c2_118849, NM(1788), t290174, SITE(196062)); t290174; });
Value l_118852 = ({ const Value t290175 = x_118847; invoke(t290175, NM(4067), SITE(196063), nullptr, uint32_t(0)); });
(void)({ const Value t290176 = TX(14442); set(l_118852, NM(199), t290176, SITE(196064)); t290176; });
(void)({ const double t290177 = 160.0; set(get(l_118852, NM(4068), SITE(196065)), NM(114), Value(t290177), SITE(196066)); t290177; });
(void)({ const Value t290178 = l_118852; ({ const Value t290179[] = {c2_118849}; invoke(t290178, NM(4058), SITE(196067), t290179, uint32_t(1)); }); });
(void)({ const Value t290180 = c2_118849; ({ const Value t290181[] = {get(self, NM(845), SITE(196068))}; invoke(t290180, NM(4058), SITE(196069), t290181, uint32_t(1)); }); });
return l_118852;
}
// idler 184970
Value w22127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119260 = c[0]; 
Value m3_119261 = ({ Value t291753 = get(self, NM(647), SITE(197629)); double t291754 = Jmax(0.0, ({ Value t291752 = get(self, NM(174), SITE(197630)); (num(t291752) - num(get(self, NM(4013), SITE(197631)))); })); f6664(t291753, t291754, get(self, NM(142), SITE(197632)), s2_119260); }); double j_119262 = (({ Value t291756 = get(s2_119260, NM(2268), SITE(197635)); equal(t291756, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t291755 = get(self, NM(174), SITE(197633)); (num(t291755) - num(get(s2_119260, NM(2268), SITE(197634)))); }));
return (((j_119262 < 0.9) && equal(get(self, NM(647), SITE(197636)), TX(3159))) ? ({ Obj* t291757 = object(4); copyInto(t291757, m3_119261); t291757->put(NM(84), null); t291757->put(NM(361), TX(1386)); t291757->put(NM(892), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t291758[] = {Value((j_119262 / 0.45))}; call(G.clamp56_6365, undefined, t291758, uint32_t(1)); })) * M_PI))))})); Value{t291757}; }) : m3_119261);
}
// tick 185085
Value w22156(const Call& c) { (void)c;   const Value snd_119335 = c.fn->held_()[0];  Value l_119340 = c[0]; 
return ({ const Value t291956 = snd_119335; ({ const Value t291957[] = {l_119340}; invoke(t291956, NM(1315), SITE(197821), t291957, uint32_t(1)); }); });
}
// function 185095
Value w22160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119343 = c[0]; 
(void)({ const Value t291971 = e_119343; invoke(t291971, NM(3917), SITE(197829), nullptr, uint32_t(0)); });
if (truthy(get(e_119343, NM(371), SITE(197830)))) {
{
Value r4_119344 = ({ const Value t291972 = get(self, NM(186), SITE(197831)); invoke(t291972, NM(11), SITE(197832), nullptr, uint32_t(0)); });
(void)({ const Value t291973 = get(self, NM(606), SITE(197833)); ({ const Value t291974[] = {Value(({ Value t291975 = get(e_119343, NM(2570), SITE(197834)); (num(t291975) - num(get(r4_119344, NM(12), SITE(197835)))); })), Value(({ Value t291976 = get(e_119343, NM(2571), SITE(197836)); (num(t291976) - num(get(r4_119344, NM(13), SITE(197837)))); }))}; invoke(t291973, NM(4302), SITE(197838), t291974, uint32_t(2)); }); });
}
} else {
(void)({ const Value t291977 = get(self, NM(606), SITE(197839)); invoke(t291977, NM(113), SITE(197840), nullptr, uint32_t(0)); });
}
(void)({ const bool t291978 = true; set(self, NM(1398), Value(t291978), SITE(197841)); t291978; });
(void)({ const Value t291979 = self; invoke(t291979, NM(2184), SITE(197842), nullptr, uint32_t(0)); });
return undefined;
}
// function 185391
Value w22220(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119492 = c.fn->held_()[0]; const Value kick_119493 = c.fn->held_()[1];  Value p2_119496 = c[0]; 
(void)({ const Value t292383 = p2_119496; ({ const Value t292384[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5568), Value(0.0)}; invoke(t292383, NM(61), SITE(198234), t292384, uint32_t(6)); }); });
double j_119497 = (less(t_119492, kick_119493, 1) ? ({ double t292385 = (0.012 * std::sin((num(t_119492) * 40.0))); (t292385 * Jmax(0.0, (1.0 - (num(t_119492) - num(kick_119493))))); }) : 0.0);
Value R6_119498 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17373)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4439)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4438)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4162)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4449)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17373)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4378)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17384)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1837)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17373)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4180)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16988)})});
for (Walk t292386(R6_119498); t292386.next();) { const Value t292387 = listOf(t292386.now()); Value a2_119499 = element(t292387, 0.0); Value b_119500 = element(t292387, 1.0); Value w_119501 = element(t292387, 2.0); Value h4_119502 = element(t292387, 3.0); Value f3_119503 = element(t292387, 4.0);
(void)({ const Value t292388 = p2_119496; ({ const Value t292389[] = {add(a2_119499, Value((j_119497 * num(b_119500)))), b_119500, w_119501, h4_119502, f3_119503, G.INK15_6385, Value(0.02)}; invoke(t292388, NM(61), SITE(198235), t292389, uint32_t(7)); }); });
}
(void)({ const Value t292390 = p2_119496; ({ const Value t292391[] = {Value(1.2), Value(1.74), Value(function(w22221, "", 1, {}, 2))}; invoke(t292390, NM(638), SITE(198236), t292391, uint32_t(3)); }); });
(void)({ const Value t292392 = p2_119496; ({ const Value t292393[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4449), G.INK15_6385, Value(0.01)}; invoke(t292392, NM(61), SITE(198237), t292393, uint32_t(7)); }); });
return undefined;
}
// leads 185466
Value w22234(const Call& c) { (void)c;     Value who3_119534 = c[0]; Value G23_119535 = c[1]; Value t_119536 = c[2]; Value dx_119537 = c[3]; 
return made(SHAPE(3050), {who3_119534, add(Value((num(get(get(G23_119535, NM(149), SITE(198271)), NM(7), SITE(198272))) - 0.25)), dx_119537), Value(1.0), TX(509), t_119536, Value(1.0), Value(1.0), Value((num(dx_119537) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G23_119535, NM(83), SITE(198273)), TX(776)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G23_119535, NM(83), SITE(198274)), TX(776)) ? 0.0 : (-0.3))))}), Value((equal(get(G23_119535, NM(83), SITE(198275)), TX(776)) ? 0.12 : 0.6))})});
}
// bake 187933
Value w22561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295693 = listOf(({ const Value t295691 = self; ({ const Value t295692[] = {Value(G.HIGH12_6527), Value(G.LOW15_6528)}; invoke(t295691, NM(2810), SITE(200714), t295692, uint32_t(2)); }); })); Value b_120801 = element(t295693, 0.0); Value l_120802 = element(t295693, 1.0); Value d_120803 = element(t295693, 2.0); Value k_120804 = get(self, NM(152), SITE(200715)); Value x_120805 = ({ const Value t295694 = b_120801; ({ const Value t295695[] = {TX(20)}; invoke(t295694, NM(43), SITE(200716), t295695, uint32_t(1)); }); }); Value p_120806 = ({ const Value t295696[] = {x_120805, k_120804}; construct(G.Pen6_6518, t295696, uint32_t(2)); });
(void)({ const bool t295697 = true; set(p_120806, NM(285), Value(t295697), SITE(200717)); t295697; });
(void)({ const Value t295698 = self; ({ const Value t295699[] = {x_120805, b_120801, d_120803}; invoke(t295698, NM(568), SITE(200718), t295699, uint32_t(3)); }); });
(void)({ const Value t295700 = p_120806; ({ const Value t295701[] = {Value(0.0), get(self, NM(368), SITE(200719)), Value(function(w22562, "", 1, {x_120805, k_120804, self}, 2))}; invoke(t295700, NM(81), SITE(200720), t295701, uint32_t(3)); }); });
Value y_120807 = ({ const Value t295702 = l_120802; ({ const Value t295703[] = {TX(20)}; invoke(t295702, NM(43), SITE(200721), t295703, uint32_t(1)); }); });
(void)({ const Value t295704 = TX(17759); set(y_120807, NM(27), t295704, SITE(200722)); t295704; });
(void)({ const Value t295705 = y_120807; ({ const Value t295706[] = {Value(0.0), Value(0.0), get(l_120802, NM(29), SITE(200723)), get(l_120802, NM(42), SITE(200724))}; invoke(t295705, NM(46), SITE(200725), t295706, uint32_t(4)); }); });
(void)({ const Value t295707 = TX(751); set(y_120807, NM(468), t295707, SITE(200726)); t295707; });
(void)({ double t295708 = (num(get(l_120802, NM(29), SITE(200727))) * 0.62); double t295709 = (num(get(l_120802, NM(42), SITE(200728))) * 0.3); double t295710 = (num(get(l_120802, NM(29), SITE(200729))) * 0.8); double t295711 = (num(get(l_120802, NM(42), SITE(200730))) * 1.25); f2046(y_120807, Value(t295708), Value(t295709), Value(t295710), Value(t295711), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t295712 = (num(get(l_120802, NM(29), SITE(200731))) * 0.72); double t295713 = (num(get(l_120802, NM(42), SITE(200732))) * 0.3); double t295714 = (num(get(l_120802, NM(29), SITE(200733))) * 0.45); double t295715 = (num(get(l_120802, NM(42), SITE(200734))) * 0.9); f2046(y_120807, Value(t295712), Value(t295713), Value(t295714), Value(t295715), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t295716 = (num(get(l_120802, NM(29), SITE(200735))) * 0.12); double t295717 = (num(get(l_120802, NM(42), SITE(200736))) * 0.75); double t295718 = (num(get(l_120802, NM(29), SITE(200737))) * 0.3); double t295719 = (num(get(l_120802, NM(42), SITE(200738))) * 0.6); f2046(y_120807, Value(t295716), Value(t295717), Value(t295718), Value(t295719), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// outside 188322
Value w22614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_121005 = c[0]; 
const Value t296289 = self; needObject(t296289); Value k_121006 = get(t296289, NM(152), SITE(201101)); Value g_121007 = get(t296289, NM(127), SITE(201102)); Value t_121008 = get(t296289, NM(174), SITE(201103)); Value P15_121009 = get(t296289, NM(892), SITE(201104)); const Value t296290 = listOf(G.PANE3_6550); Value a2_121010 = element(t296290, 0.0); Value y02_121011 = element(t296290, 1.0); Value pw_121012 = element(t296290, 2.0); Value ph_121013 = element(t296290, 3.0); double X_121014 = Jround((num(a2_121010) * num(k_121006))); double Y_121015 = Jround(({ Value t296291 = get(self, NM(368), SITE(201105)); (num(t296291) - (num(add(y02_121011, ph_121013)) * num(k_121006))); })); Value w_121016 = get(get(self, NM(294), SITE(201106)), NM(29), SITE(201107)); Value h4_121017 = get(get(self, NM(294), SITE(201108)), NM(42), SITE(201109)); Value fall3_121018 = (truthy(({ const Value t296293 = get(self, NM(757), SITE(201110)); truthy(t296293) ? t296293 : Value(!truthy(get(self, NM(1141), SITE(201111)))); })) ? Value(1.0) : ({ const Value t296292[] = {t_121008, Value(1.6), Value(7.6)}; call(G.st5_6524, undefined, t296292, uint32_t(3)); })); double X0_121019 = (X_121014 + (num(w_121016) / 2.0)); double Y0_121020 = ({ Value t296294 = add(Value(Y_121015), h4_121017); (num(t296294) - (G.DOWN3_6552 * num(g_121007))); }); Value live3_121021 = get(self, NM(1141), SITE(201112));
(void)({ const Value t296295 = x_121005; invoke(t296295, NM(35), SITE(201113), nullptr, uint32_t(0)); });
(void)({ const Value t296296 = x_121005; invoke(t296296, NM(119), SITE(201114), nullptr, uint32_t(0)); });
(void)({ const Value t296297 = x_121005; ({ const Value t296298[] = {Value(X_121014), Value(Y_121015), w_121016, h4_121017}; invoke(t296297, NM(120), SITE(201115), t296298, uint32_t(4)); }); });
(void)({ const Value t296299 = x_121005; invoke(t296299, NM(121), SITE(201116), nullptr, uint32_t(0)); });
(void)({ const Value t296300 = x_121005; ({ const Value t296301[] = {get(self, NM(294), SITE(201117)), Value(X_121014), Value(Y_121015)}; invoke(t296300, NM(47), SITE(201118), t296301, uint32_t(3)); }); });
(void)({ const Value t296302 = fall3_121018; set(x_121005, NM(30), t296302, SITE(201119)); t296302; });
(void)({ const Value t296303 = x_121005; ({ const Value t296304[] = {get(self, NM(486), SITE(201120)), Value(X_121014), Value(Y_121015)}; invoke(t296303, NM(47), SITE(201121), t296304, uint32_t(3)); }); });
(void)({ const double t296305 = 1.0; set(x_121005, NM(30), Value(t296305), SITE(201122)); t296305; });
double n3_121022 = 6.0; double W9_121023 = (std::ceil((num(w_121016) / n3_121022)) + 3.0); double H7_121024 = (std::ceil((num(h4_121017) / n3_121022)) + 3.0); Value m3_121025 = ({ const Value t296307 = self; Value t296306 = get(t296307, NM(65), SITE(201123)); if (!truthy(t296306)) { t296306 = ({ const Value t296308 = global(NM(5), SITE(201125)); ({ const Value t296309[] = {TX(19)}; invoke(t296308, NM(41), SITE(201126), t296309, uint32_t(1)); }); }); set(t296307, NM(65), t296306, SITE(201124)); } t296306; });
if ((!equal(get(m3_121025, NM(29), SITE(201127)), Value(W9_121023)) || !equal(get(m3_121025, NM(42), SITE(201128)), Value(H7_121024)))) {
{
(void)({ const double t296310 = W9_121023; set(m3_121025, NM(29), Value(t296310), SITE(201129)); t296310; });
(void)({ const double t296311 = H7_121024; set(m3_121025, NM(42), Value(t296311), SITE(201130)); t296311; });
}
}
Value y_121026 = ({ const Value t296312 = m3_121025; ({ const Value t296313[] = {TX(20)}; invoke(t296312, NM(43), SITE(201131), t296313, uint32_t(1)); }); }); Value e_121027 = (truthy(live3_121021) ? ({ const Value t296314[] = {t_121008, Value(0.2), Value(5.0)}; call(G.st5_6524, undefined, t296314, uint32_t(3)); }) : Value(1.0)); Value on14_121028 = (truthy(live3_121021) ? ({ const Value t296315[] = {t_121008, Value(2.2), Value(2.9)}; call(G.st5_6524, undefined, t296315, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t296316 = TX(493); set(y_121026, NM(468), t296316, SITE(201132)); t296316; });
(void)({ const Value t296319 = glue({TX(470), ({ const Value t296317 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t296318[] = {Value(function(w22615, "", 1, {e_121027}, 2))}; invoke(t296317, NM(16), SITE(201133), t296318, uint32_t(1)); }); }), TX(22)}); set(y_121026, NM(27), t296319, SITE(201134)); t296319; });
(void)({ const Value t296320 = y_121026; ({ const Value t296321[] = {Value(0.0), Value(0.0), Value(W9_121023), Value(H7_121024)}; invoke(t296320, NM(46), SITE(201135), t296321, uint32_t(4)); }); });
(void)({ const Value t296322 = TX(751); set(y_121026, NM(468), t296322, SITE(201136)); t296322; });

for (Walk t296323(({ const Value t296325 = get(G.PLACES8_6489, NM(3234), SITE(201137)); ({ const Value t296326[] = {Value(object())}; invoke(t296325, NM(197), SITE(201138), t296326, uint32_t(1)); }); })); t296323.next();) { const Value t296324 = listOf(t296323.now()); Value u_121040 = element(t296324, 0.0); Value v_121041 = element(t296324, 1.0); Value rx_121042 = element(t296324, 2.0); Value ry_121043 = element(t296324, 3.0); Value col_121044 = element(t296324, 4.0); Value al_121045 = element(t296324, 5.0);
(void)f22616(u_121040, v_121041, rx_121042, ry_121043, col_121044, ((num(al_121045) * num(on14_121028)) * 0.9), y_121026, X0_121019, g_121007, X_121014, n3_121022, Y0_121020, Y_121015);
}
Value fire4_121030 = (truthy(({ const Value t296331 = live3_121021; !truthy(t296331) ? t296331 : Value(!looseEqual(get(P15_121009, NM(1326), SITE(201141)), null)); })) ? ({ const Value t296329 = ({ const Value t296327 = G.FIRE_6563; ({ const Value t296328[] = {Value(function(w22617, "", 1, {t_121008, P15_121009}, 2))}; invoke(t296327, NM(16), SITE(201139), t296328, uint32_t(1)); }); }); ({ const Value t296330[] = {Value(function(w22618, "", 1, {}, 2))}; invoke(t296329, NM(70), SITE(201140), t296330, uint32_t(1)); }); }) : Value(array()));
for (Walk t296332(fire4_121030); t296332.next();) { const Value t296333 = listOf(t296332.now()); Value u_121048 = element(t296333, 0.0); const Value t296334 = listOf(element(t296333, 1.0)); Value fx2_121049 = element(t296334, 1.0); Value fy2_121050 = element(t296334, 2.0); Value r4_121051 = element(t296334, 3.0); Value col_121052 = element(t296334, 4.0);
{
double q2_121053 = ({ Value t296337 = ({ const Value t296335[] = {u_121048, Value(0.0), Value(0.14)}; call(G.st5_6524, undefined, t296335, uint32_t(3)); }); (num(t296337) * (1.0 - num(({ const Value t296336[] = {u_121048, Value(0.3), Value(2.1)}; call(G.st5_6524, undefined, t296336, uint32_t(3)); })))); });
(void)({ double t296338 = (3.4 * num(r4_121051)); f22616(fx2_121049, fy2_121050, Value(t296338), Value((3.0 * num(r4_121051))), col_121052, (0.4 * q2_121053), y_121026, X0_121019, g_121007, X_121014, n3_121022, Y0_121020, Y_121015); });
(void)f22616(fx2_121049, Value(0.0), Value((4.0 * num(r4_121051))), Value(0.9), col_121052, (0.3 * q2_121053), y_121026, X0_121019, g_121007, X_121014, n3_121022, Y0_121020, Y_121015);
}
}
(void)({ const Value t296339 = TX(2070); set(x_121005, NM(468), t296339, SITE(201142)); t296339; });
(void)({ const Value t296340 = x_121005; ({ const Value t296341[] = {m3_121025, Value(0.0), Value(0.0), Value(W9_121023), Value(H7_121024), Value((X_121014 - n3_121022)), Value((Y_121015 - n3_121022)), Value((W9_121023 * n3_121022)), Value((H7_121024 * n3_121022))}; invoke(t296340, NM(47), SITE(201143), t296341, uint32_t(9)); }); });
(void)({ const Value t296342 = TX(493); set(x_121005, NM(468), t296342, SITE(201144)); t296342; });
Value p_121031 = ({ const Value t296343[] = {x_121005, g_121007}; construct(G.Pen7_6543, t296343, uint32_t(2)); });
(void)({ const Value t296344 = p_121031; ({ const Value t296345[] = {Value(X0_121019), Value(Y0_121020), Value(function(w22619, "", 1, {on14_121028}, 2))}; invoke(t296344, NM(81), SITE(201145), t296345, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_121030, SITE(201146)))) {
{
Value c2_121056 = ({ const Value t296347 = self; Value t296346 = get(t296347, NM(3680), SITE(201147)); if (!truthy(t296346)) { t296346 = ({ const Value t296348 = global(NM(5), SITE(201149)); ({ const Value t296349[] = {TX(19)}; invoke(t296348, NM(41), SITE(201150), t296349, uint32_t(1)); }); }); set(t296347, NM(3680), t296346, SITE(201148)); } t296346; });
if ((!equal(get(c2_121056, NM(29), SITE(201151)), w_121016) || !equal(get(c2_121056, NM(42), SITE(201152)), h4_121017))) {
{
(void)({ const Value t296350 = w_121016; set(c2_121056, NM(29), t296350, SITE(201153)); t296350; });
(void)({ const Value t296351 = h4_121017; set(c2_121056, NM(42), t296351, SITE(201154)); t296351; });
}
}
Value y2_121057 = ({ const Value t296352 = c2_121056; ({ const Value t296353[] = {TX(20)}; invoke(t296352, NM(43), SITE(201155), t296353, uint32_t(1)); }); });
(void)({ const Value t296354 = y2_121057; ({ const Value t296355[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296354, NM(118), SITE(201156), t296355, uint32_t(6)); }); });
(void)({ const Value t296356 = TX(493); set(y2_121057, NM(468), t296356, SITE(201157)); t296356; });
(void)({ const Value t296357 = y2_121057; ({ const Value t296358[] = {Value(0.0), Value(0.0), w_121016, h4_121017}; invoke(t296357, NM(1928), SITE(201158), t296358, uint32_t(4)); }); });
(void)({ const Value t296360 = ({ const Value t296359[] = {y2_121057, g_121007}; construct(G.Pen7_6543, t296359, uint32_t(2)); }); ({ const Value t296361[] = {Value((num(w_121016) / 2.0)), Value((num(h4_121017) - (G.DOWN3_6552 * num(g_121007)))), Value(function(w22621, "", 1, {fire4_121030, self}, 2))}; invoke(t296360, NM(81), SITE(201159), t296361, uint32_t(3)); }); });
(void)({ const Value t296362 = y2_121057; ({ const Value t296363[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296362, NM(118), SITE(201160), t296363, uint32_t(6)); }); });
(void)({ const Value t296364 = TX(2617); set(y2_121057, NM(468), t296364, SITE(201161)); t296364; });
(void)({ const Value t296365 = y2_121057; ({ const Value t296366[] = {get(self, NM(149), SITE(201162)), Value(0.0), Value(0.0)}; invoke(t296365, NM(47), SITE(201163), t296366, uint32_t(3)); }); });
(void)({ const Value t296367 = x_121005; ({ const Value t296368[] = {c2_121056, Value(X_121014), Value(Y_121015)}; invoke(t296367, NM(47), SITE(201164), t296368, uint32_t(3)); }); });
}
}
if (truthy(live3_121021)) {
{
double many4_121061 = 74.0; double come_121062 = ({ Value t296371 = ({ const Value t296369[] = {t_121008, Value(1.1), Value(3.6)}; call(G.st5_6524, undefined, t296369, uint32_t(3)); }); (num(t296371) * (1.0 - num(({ const Value t296370[] = {t_121008, Value((num(get(P15_121009, NM(101), SITE(201165))) - 2.2)), Value((num(get(P15_121009, NM(101), SITE(201166))) - 0.2))}; call(G.st5_6524, undefined, t296370, uint32_t(3)); })))); });
(void)({ const Value t296372 = TX(17833); set(x_121005, NM(27), t296372, SITE(201167)); t296372; });
{ double j_121063 = 0.0;
for (; (j_121063 < many4_121061); (j_121063 = (j_121063 + 1.0))) {
{
bool near14_121064 = (Jmod(j_121063, 3.0) == 0.0); const Value t296374 = listOf(f380(t_121008, Value((near14_121064 ? 0.2 : 0.13)), Value(j_121063), Value(71.0))); Value u_121065 = element(t296374, 0.0); Value r4_121066 = element(t296374, 1.0); double size2_121067 = ((((near14_121064 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t296375[] = {Value(3.0)}; call(r4_121066, undefined, t296375, uint32_t(1)); }))))) * num(w_121016)) / 200.0); Value show4_121068 = ({ const Value t296376[] = {Value(((come_121062 * many4_121061) - Jmod((j_121063 * 29.0), many4_121061)))}; call(G.clamp63_6546, undefined, t296376, uint32_t(1)); });
if (less(show4_121068, Value(0.0), 2)) {
continue;
}
(void)({ const double t296378 = ({ double t296377 = ((near14_121064 ? 0.95 : 0.7) * num(show4_121068)); (t296377 * Jmin(1.0, ((1.0 - num(u_121065)) * 9.0))); }); set(x_121005, NM(30), Value(t296378), SITE(201168)); t296378; });
(void)({ const Value t296379 = x_121005; invoke(t296379, NM(119), SITE(201169), nullptr, uint32_t(0)); });
(void)({ const Value t296380 = x_121005; ({ const Value t296381[] = {Value(({ double t296387 = (X_121014 + (((num(({ const Value t296382[] = {Value(1.0)}; call(r4_121066, undefined, t296382, uint32_t(1)); })) * 1.1) - 0.05) * num(w_121016))); (t296387 + ({ double t296386 = (((4.0 + (5.0 * num(({ const Value t296383[] = {Value(2.0)}; call(r4_121066, undefined, t296383, uint32_t(1)); })))) * num(w_121016)) / 200.0); (t296386 * std::sin(({ double t296385 = (num(t_121008) * num(add(Value(0.8), ({ const Value t296384[] = {Value(4.0)}; call(r4_121066, undefined, t296384, uint32_t(1)); })))); (t296385 + j_121063); }))); })); })), Value(((Y_121015 + (num(u_121065) * (num(h4_121017) * (near14_121064 ? 1.02 : 0.86)))) - 3.0)), Value(size2_121067), Value(0.0), G.TAU86_6544}; invoke(t296380, NM(275), SITE(201170), t296381, uint32_t(5)); }); });
(void)({ const Value t296388 = x_121005; invoke(t296388, NM(204), SITE(201171), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t296389 = 1.0; set(x_121005, NM(30), Value(t296389), SITE(201172)); t296389; });
}
}
(void)({ const Value t296390 = x_121005; invoke(t296390, NM(40), SITE(201173), nullptr, uint32_t(0)); });
return undefined;
}
// function 188344
Value w22617(const Call& c) { (void)c;   const Value t_121008 = c.fn->held_()[0]; const Value P15_121009 = c.fn->held_()[1];  Value q2_121046 = c[0]; 
return listed({Value(({ double t296396 = (num(t_121008) - num(get(P15_121009, NM(1326), SITE(201174)))); (t296396 - num(element(q2_121046, 0.0))); })), q2_121046});
}
// shine 188468
Value w22631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_121114 = c[0]; 
return (less(u_121114, Value(0.0), 0) ? Value(0.0) : ({ const Value t296506 = global(NM(14), SITE(201264)); ({ Arr* t296507 = array(2); t296507->push(Value(0.0)); spread(t296507, ({ const Value t296508 = G.FIRE_6563; ({ const Value t296509[] = {Value(function(w22632, "", 1, {u_121114}, 2))}; invoke(t296508, NM(16), SITE(201265), t296509, uint32_t(1)); }); })); const Value t296507r = invoke(t296506, NM(130), SITE(201266), t296507->a, uint32_t(t296507->n)); keep(t296507); t296507r; }); }));
}
// function 188695
Value w22667(const Call& c) { Globals& G = *now_; (void)c;   const double w_121290 = num(c.fn->held_()[0]); const Value k_121288 = c.fn->held_()[1];  Value p2_121300 = c[0]; 
double W9_121301 = (w_121290 / num(k_121288));
{ double i_121302 = 0.0;
for (; (i_121302 < 15.0); (i_121302 = (i_121302 + 1.0))) {
{
double a2_121303 = (0.3 + ((W9_121301 - 0.6) * num(({ const Value t296873[] = {Value(i_121302), Value(2.0)}; call(G.hash_268, undefined, t296873, uint32_t(2)); })))); double l_121304 = (0.25 + (0.7 * num(({ const Value t296874[] = {Value(i_121302), Value(3.0)}; call(G.hash_268, undefined, t296874, uint32_t(2)); }))));
(void)({ const Value t296875 = p2_121300; ({ const Value t296876[] = {listed({listed({Value(a2_121303), Value(0.05)}), listed({Value((a2_121303 + (0.16 * (num(({ const Value t296877[] = {Value(i_121302), Value(4.0)}; call(G.hash_268, undefined, t296877, uint32_t(2)); })) - 0.5)))), Value(l_121304)})}), (truthy(Jmod(i_121302, 2.0)) ? TX(17895) : TX(17896)), Value(0.025)}; invoke(t296875, NM(117), SITE(201412), t296876, uint32_t(3)); }); });
}
} }
(void)({ const Value t296878 = p2_121300; ({ const Value t296879[] = {Value(0.0), Value(0.02), Value(W9_121301), Value(0.02), TX(17897), Value(0.0)}; invoke(t296878, NM(61), SITE(201413), t296879, uint32_t(6)); }); });
return undefined;
}
// function 188837
Value w22680(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121350 = truthy(c.fn->held_()[0]); const double hit3_121352 = num(c.fn->held_()[1]); const Value on14_121351 = c.fn->held_()[2];  Value p2_121353 = c[0]; 
(void)({ const Value t297043 = p2_121353; ({ const Value t297044[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17925)}; invoke(t297043, NM(61), SITE(201471), t297044, uint32_t(5)); }); });
for (Walk t297045(listed({Value(0.1), Value(1.36)})); t297045.next();) { Value a2_121354 = t297045.now();
(void)({ const Value t297046 = p2_121353; ({ const Value t297047[] = {a2_121354, Value(0.0), Value(0.05), Value(0.72), TX(1843)}; invoke(t297046, NM(61), SITE(201472), t297047, uint32_t(5)); }); });
}
(void)({ const Value t297048 = p2_121353; ({ const Value t297049[] = {Value(0.5), Value(0.77), Value(function(w22681, "", 1, {Value(dead2_121350), Value(hit3_121352), on14_121351}, 2))}; invoke(t297048, NM(638), SITE(201473), t297049, uint32_t(3)); }); });
(void)({ const Value t297050 = p2_121353; ({ const Value t297051[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6567, Value(0.006)}; invoke(t297050, NM(61), SITE(201474), t297051, uint32_t(7)); }); });
(void)({ const Value t297052 = p2_121353; ({ const Value t297053[] = {Value(1.28), Value(0.77), Value(function(w22683, "", 1, {}, 2))}; invoke(t297052, NM(638), SITE(201475), t297053, uint32_t(3)); }); });
return undefined;
}
// function 188914
Value w22691(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121374 = c.fn->held_()[0]; const Value h4_121375 = c.fn->held_()[1]; const Value c2_121376 = c.fn->held_()[2];  Value p2_121378 = c[0]; 
(void)({ const Value t297117 = p2_121378; ({ const Value t297118[] = {Value(0.0), Value(0.0), w_121374, h4_121375, c2_121376, G.INK21_6567, Value(0.004)}; invoke(t297117, NM(61), SITE(201507), t297118, uint32_t(7)); }); });
(void)({ const Value t297119[] = {(truthy(get(p2_121378, NM(638), SITE(201508))) ? p2_121378 : p2_121378), Value(0.03), Value((num(h4_121375) - 0.06)), Value((num(w_121374) - 0.07)), Value(4.0)}; call(G.lines6_6601, undefined, t297119, uint32_t(5)); });
(void)({ const Value t297120 = p2_121378; ({ const Value t297121[] = {Value((num(w_121374) / 2.0)), Value((num(h4_121375) - 0.015)), Value(0.012), TX(17439), Value(0.0)}; invoke(t297120, NM(171), SITE(201509), t297121, uint32_t(5)); }); });
return undefined;
}
// him2 189025
Value f22716(bool back6_121429, Value p_121423, Value t_121424, double r4_121428, double l_121427) { Globals& G = *now_; 
if (back6_121429) {
(void)({ const Value t297239 = p_121423; ({ const Value t297240[] = {Value(0.0), Value(0.12), Value(function(w22717, "", 1, {t_121424, Value(r4_121428), Value(l_121427)}, 2))}; invoke(t297239, NM(638), SITE(201560), t297240, uint32_t(3)); }); });
} else {
(void)({ const Value t297241[] = {p_121423, t_121424, TX(4880), listed({listed({Value(0.0), Value(l_121427)}), listed({Value(2.6), Value(r4_121428)}), listed({Value(2.7), Value(r4_121428)})}), Value(object())}; call(G.walk4_6578, undefined, t297241, uint32_t(5)); });
}
return undefined;
}
// function 189498
Value w22795(const Call& c) { (void)c;   const double u_121625 = num(c.fn->held_()[0]); const Value k_121624 = c.fn->held_()[1];  Value x_121626 = c[0]; Value m3_121627 = c[1]; 
{ double i_121628 = 0.0;
for (; (i_121628 < 5.0); (i_121628 = (i_121628 + 1.0))) {
{
double v_121629 = (u_121625 - (i_121628 * 0.05));
if ((v_121629 > 0.0)) {
(void)({ double t297830 = ((-(0.12 + ((v_121629 * 1.0) * num(k_121624)))) * num(m3_121627)); double t297831 = ((-((0.1 * i_121628) + ((0.7 * v_121629) * v_121629))) * num(m3_121627)); double t297832 = (((0.06 + (0.24 * v_121629)) * num(k_121624)) * num(m3_121627)); Value t297833 = listed({Value(222.0), Value(224.0), Value(222.0)}); f417(x_121626, Value(t297830), Value(t297831), t297832, t297833, Value(((0.7 * (1.0 - u_121625)) * Jmin(1.0, (v_121629 * 9.0)))), Value(i_121628)); });
}
}
} }
return undefined;
}
// function 189768
Value w22840(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121742 = num(c.fn->held_()[0]); const double H7_121743 = num(c.fn->held_()[1]);  Value p3_121752 = c[0]; 
(void)({ const Value t298197 = p3_121752; ({ const Value t298198[] = {TX(18072), Value((W9_121742 / 2.0)), Value((H7_121743 - 0.052)), Value(0.026), TX(18073)}; invoke(t298197, NM(174), SITE(201915), t298198, uint32_t(5)); }); });
for (Walk t298199(listed({Value(0.02), Value(0.19), Value(0.36)})); t298199.next();) { Value a2_121753 = t298199.now();
(void)({ const Value t298200[] = {p3_121752, a2_121753, Value((H7_121743 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6601, undefined, t298200, uint32_t(5)); });
}
return undefined;
}
// put 189837
Value w22851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121771 = c[0]; 
(void)({ const Value t298267 = get(self, NM(488), SITE(201948)); ({ const Value t298268[] = {TX(64), get(d_121771, NM(39), SITE(201949))}; invoke(t298267, NM(106), SITE(201950), t298268, uint32_t(2)); }); });
if (({ Value t298272 = ({ Value t298270; t298270 = ({ const Value t298271 = get(self, NM(473), SITE(201951)); if (t298271.none()) goto L298269; get(t298271, NM(221), SITE(201952)); }); L298269: t298270; }); equal(t298272, get(d_121771, NM(221), SITE(201953))); })) {
return undefined;
}
Value E2_121772 = ({ const Value t298277 = ({ const Value t298273 = G.SHOW2_6603; const Value t298274 = element(t298273, ({ const Value t298275[] = {d_121771}; call(G.pick5_6604, undefined, t298275, uint32_t(1)); })); ({ const Value t298276[] = {d_121771}; call(t298274, t298273, t298276, uint32_t(1)); }); }); set(self, NM(679), t298277, SITE(201954)); t298277; }); Value P15_121773 = made(SHAPE(3126), {add(get(E2_121772, NM(101), SITE(201955)), Value(0.5)), ({ const Value t298279 = ({ const Value t298278 = get(E2_121772, NM(2358), SITE(201956)); truthy(t298278) ? t298278 : Value(array()); }); ({ const Value t298280[] = {Value(function(w22852, "", 1, {}, 2))}; invoke(t298279, NM(16), SITE(201957), t298280, uint32_t(1)); }); }), ({ const Value t298281 = get(E2_121772, NM(1520), SITE(201958)); truthy(t298281) ? t298281 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t298282 = get(E2_121772, NM(425), SITE(201959)); truthy(t298282) ? t298282 : TX(3155); })})})});
(void)({ const Value t298287 = ({ Arr* t298283 = array(1); spread(t298283, ({ const Value t298284[] = {({ const Value t298285 = get(P15_121773, NM(2358), SITE(201960)); ({ const Value t298286[] = {Value(function(w22853, "", 1, {}, 2))}; invoke(t298285, NM(16), SITE(201961), t298286, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201962)), t298284, uint32_t(1)); })); Value{t298283}; }); set(self, NM(2131), t298287, SITE(201963)); t298287; });
(void)({ const Value t298288 = self; ({ const Value t298289[] = {d_121771, P15_121773, Value(true)}; invoke(t298288, NM(1293), SITE(201964), t298289, uint32_t(3)); }); });
return undefined;
}
// bike2 190586
Value w22941(const Call& c) { Globals& G = *now_; (void)c;     Value p_122125 = c[0]; Value a2_122126 = c[1]; Value dir_122127 = c[2]; Value t299029 = c[3]; if (t299029.undef()) t299029 = Value(object()); Value o_122128 = t299029; 
return ({ const Value t299030[] = {p_122125, made(SHAPE(1201), {Value(14.0), Value(1.0)}), a2_122126, dir_122127, ({ Obj* t299031 = object(2); t299031->put(NM(362), Value(false)); copyInto(t299031, o_122128); Value{t299031}; })}; call(G.auto_6581, undefined, t299030, uint32_t(5)); });
}
// function 190629
Value w22953(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122153 = c[0]; 
(void)({ const Value t299090 = p2_122153; ({ const Value t299091[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18177), G.INK22_6622, Value(0.003), Value(0.001)}; invoke(t299090, NM(61), SITE(202434), t299091, uint32_t(8)); }); });
(void)({ const Value t299092 = p2_122153; ({ const Value t299093[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t299092, NM(61), SITE(202435), t299093, uint32_t(6)); }); });
return undefined;
}
// tapetwo 190710
Value w22968(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5032), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22969, "back", 3, {}, 2)), Value(function(w22970, "live", 3, {}, 2))});
}
// back 190992
Value w23016(const Call& c) { Globals& G = *now_; (void)c;     Value p_122292 = c[0]; Value w_122293 = c[1]; Value h4_122294 = c[2]; 
(void)({ const Value t299627[] = {p_122292, w_122293, h4_122294, TX(18337), TX(18338)}; call(G.night10_6586, undefined, t299627, uint32_t(5)); });
(void)({ const Value t299628[] = {p_122292, w_122293, h4_122294, Value(2.4), Value(16.0)}; call(G.stars_6634, undefined, t299628, uint32_t(5)); });
(void)({ const Value t299629[] = {p_122292, Value(3.6), Value(3.2), Value(3.2), TX(18330)}; call(G.block7_6589, undefined, t299629, uint32_t(5)); });
(void)({ const Value t299630 = p_122292; ({ const Value t299631[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t299630, NM(124), SITE(202655), t299631, uint32_t(2)); }); });
(void)({ const Value t299632 = p_122292; ({ const Value t299633[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4542)}; invoke(t299632, NM(61), SITE(202656), t299633, uint32_t(5)); }); });
(void)({ const Value t299634 = p_122292; ({ const Value t299635[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4786)}; invoke(t299634, NM(174), SITE(202657), t299635, uint32_t(5)); }); });
(void)({ const Value t299636 = p_122292; ({ const Value t299637[] = {TX(18272), Value(5.5), Value(2.0), Value(0.22), TX(17920)}; invoke(t299636, NM(174), SITE(202658), t299637, uint32_t(5)); }); });
(void)({ const Value t299638[] = {p_122292, w_122293, TX(18339), Value(0.2)}; call(G.tarmac2_6588, undefined, t299638, uint32_t(4)); });
return undefined;
}
// back 191202
Value w23054(const Call& c) { Globals& G = *now_; (void)c;     Value p_122381 = c[0]; Value w_122382 = c[1]; Value h4_122383 = c[2]; 
(void)({ const Value t299899[] = {p_122381, w_122382, h4_122383, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(0.7), Value(0.2), TX(5040)})}; call(G.strip3_6659, undefined, t299899, uint32_t(4)); });
(void)({ const Value t299900 = p_122381; ({ const Value t299901[] = {Value((-0.1)), Value(0.36), add(w_122382, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t299900, NM(61), SITE(202765), t299901, uint32_t(6)); }); });
(void)({ const Value t299902 = p_122381; ({ const Value t299903[] = {Value((-0.1)), Value((-0.2)), add(w_122382, Value(0.2)), Value(0.07), TX(18381), Value(0.0)}; invoke(t299902, NM(61), SITE(202766), t299903, uint32_t(6)); }); });
(void)({ const Value t299904[] = {p_122381, TX(18382), Value(2.0), Value((-0.43)), Value(0.15), TX(18381)}; call(G.hand5_6666, undefined, t299904, uint32_t(6)); });
return undefined;
}
// live 191552
Value w23107(const Call& c) { Globals& G = *now_; (void)c;     Value p_122542 = c[0]; Value t_122543 = c[1]; Value q3_122544 = c[2]; 
bool right3_122545 = equal(get(q3_122544, NM(1137), SITE(202959)), TX(9)); double y_122546 = (num(get(q3_122544, NM(552), SITE(202960))) / 2.0); Value u_122547 = (right3_122545 ? ({ const Value t300314[] = {q3_122544, t_122543, Value(0.9), Value(1.4)}; call(G.since2_6671, undefined, t300314, uint32_t(4)); }) : Value(0.0)); double mn_122548 = (47.0 - (7.0 * num(u_122547))); double r4_122549 = 0.235;
(void)({ const Value t300315 = p_122542; ({ const Value t300316[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t300315, NM(239), SITE(202961), t300316, uint32_t(4)); }); });
(void)({ const Value t300317[] = {p_122542, Value(0.38), Value(y_122546), Value(r4_122549), Value(9.0), Value(mn_122548), made(SHAPE(3132), {TX(17876), (truthy(get(q3_122544, NM(757), SITE(202962))) ? Value(12.0) : add(t_122543, Value(4.0)))})}; call(G.clockface_6641, undefined, t300317, uint32_t(7)); });
(void)({ const Value t300318 = p_122542; ({ const Value t300319[] = {Value(0.3), Value((y_122546 + 0.1)), Value(0.1), Value(0.05), TX(12149), Value(0.0)}; invoke(t300318, NM(472), SITE(202963), t300319, uint32_t(6)); }); });
double a2_122550 = ((mn_122548 * num(G.TAU88_6621)) / 60.0);
if (right3_122545) {
(void)({ double t300323 = ((0.38 + ((num(({ const Value t300320[] = {Value(a2_122550)}; call(G.sin12_6625, undefined, t300320, uint32_t(1)); })) * r4_122549) * 0.55)) + 0.157); double t300324 = ((y_122546 + ((num(({ const Value t300321[] = {Value(a2_122550)}; call(G.cos11_6626, undefined, t300321, uint32_t(1)); })) * r4_122549) * 0.55)) - 0.115); f6788(p_122542, TX(929), Value(t300323), Value(t300324), Value((-0.62)), 1.05, ({ Obj* t300322 = object(2); copyInto(t300322, get(G.CUFF_6675, NM(2311), SITE(202964))); t300322->put(NM(370), Value((-1.0))); Value{t300322}; })); });
} else {
(void)({ const Value t300325[] = {p_122542, t_122543, Value(0.66), Value((y_122546 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6619, undefined, t300325, uint32_t(6)); });
}
return undefined;
}
// function 191688
Value w23139(const Call& c) { Globals& G = *now_; (void)c;   const double x_122644 = num(c.fn->held_()[0]); const double y_122642 = num(c.fn->held_()[1]);  Value p2_122645 = c[0]; 
return f6788(p2_122645, TX(929), Value(x_122644), Value((y_122642 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6675, NM(2232), SITE(203070)));
}
// tinnear 192107
Value w23226(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122922 = c[0]; 
return ({ const Value t301245[] = {Value(0.7), Value(0.0), Value(function(w23227, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1124), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12055), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23228, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301245, uint32_t(4)); });
}
// function 192464
Value w23298(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_123139 = c.fn->held_()[0]; const Value t_123141 = c.fn->held_()[1];  Value p2_123145 = c[0]; 
if (truthy(get(E2_123139, NM(3416), SITE(203750)))) {
(void)({ Arr* t301779 = array(3); t301779->push(p2_123145); spread(t301779, get(E2_123139, NM(3416), SITE(203751))); t301779->push(t_123141); const Value t301779r = call(G.pennant_6639, undefined, t301779->a, uint32_t(t301779->n)); keep(t301779); t301779r; });
}
(void)({ const Value t301780 = E2_123139; ({ const Value t301781[] = {p2_123145, t_123141, self}; invoke(t301780, NM(780), SITE(203752), t301781, uint32_t(3)); }); });
if (truthy(({ const Value t301782 = get(E2_123139, NM(2513), SITE(203753)); !truthy(t301782) ? t301782 : Value(!truthy(get(self, NM(778), SITE(203754)))); }))) {
{
(void)({ const Value t301783[] = {p2_123145, t_123141, element(get(E2_123139, NM(2513), SITE(203755)), 0.0), element(get(E2_123139, NM(2513), SITE(203756)), 1.0), ({ const Value t301784 = element(get(E2_123139, NM(2513), SITE(203757)), 2.0); truthy(t301784) ? t301784 : Value(0.22); }), ({ const Value t301785 = element(get(E2_123139, NM(2513), SITE(203758)), 3.0); truthy(t301785) ? t301785 : Value(1.7); })}; call(G.moth_6619, undefined, t301783, uint32_t(6)); });
}
}
return undefined;
}
// function 192796
Value w23345(const Call& c) { (void)c;     Value p_123251 = c[0]; 
return get(p_123251, NM(532), SITE(204227));
}
// live 193186
Value w23428(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123581 = c.fn->held_()[0]; const double W9_123582 = num(c.fn->held_()[1]);  Value p_123584 = c[0]; Value t_123585 = c[1]; 
if (truthy(get(({ Value t302963 = G.LAND3_6743; element(t302963, get(q2_123581, NM(104), SITE(204700))); }), NM(244), SITE(204701)))) {
(void)({ const Value t302964[] = {p_123584, Value(W9_123582), t_123585, Value(0.0)}; call(G.sitters_6752, undefined, t302964, uint32_t(4)); });
}
(void)({ const Value t302965[] = {p_123584, Value(4.0), get(q2_123581, NM(49), SITE(204702)), ({ const Value t302966[] = {t_123585, Value(0.6), Value(3.6)}; call(G.st5_6524, undefined, t302966, uint32_t(3)); })}; call(G.easel_6750, undefined, t302965, uint32_t(4)); });
(void)({ const Value t302967[] = {p_123584, Value(5.2), q2_123581, made(SHAPE(3101), {t_123585, Value((-1.0)), (less(t_123585, Value(3.6), 0) ? TX(1380) : (less(t_123585, Value(5.6), 0) ? TX(1213) : TX(637)))})}; call(G.host3_6754, undefined, t302967, uint32_t(4)); });
(void)({ const Value t302968 = p_123584; ({ const Value t302969[] = {Value(5.95), Value(0.0), Value(function(w23429, "", 1, {q2_123581}, 2))}; invoke(t302968, NM(638), SITE(204703), t302969, uint32_t(3)); }); });
return undefined;
}
// j 193340
double f23461(double a2_123676, double k_123677, Value t_123671) { Globals& G = *now_; if (missing(k_123677)) k_123677 = 1.0; 
return ((0.008 * k_123677) * num(({ const Value t303142[] = {Value(((num(t_123671) * 9.0) + a2_123676))}; call(G.sin13_6708, undefined, t303142, uint32_t(1)); })));
}
// road_ 194081
Value w23582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123912 = c[0]; Value v_123913 = c[1]; Value t304154 = c[2]; if (t304154.undef()) t304154 = Value(object()); Value more8_123914 = t304154; 
Value s2_123915 = get(self, NM(103), SITE(205784)); Value e_123916 = get(s2_123915, NM(2255), SITE(205785)); Value q2_123917 = get(v_123913, NM(1831), SITE(205786)); Value c2_123918 = (!looseEqual(get(v_123913, NM(532), SITE(205792)), null) ? made(SHAPE(1201), {get(v_123913, NM(532), SITE(205787)), get(v_123913, NM(1232), SITE(205788))}) : ({ const Value t304159 = ({ const Value t304158 = get(self, NM(2506), SITE(205789)); truthy(t304158) ? t304158 : ({ const Value t304155 = Value(function(w23583, "", 1, {}, 2)); ({ const Value t304156[] = {({ const Value t304157 = get(f5972(s2_123915), NM(1146), SITE(205790)); truthy(t304157) ? t304157 : element(get(s2_123915, NM(1516), SITE(205791)), 0.0); })}; call(t304155, undefined, t304156, uint32_t(1)); }); }); }); truthy(t304159) ? t304159 : made(SHAPE(1201), {Value(9.0), Value(0.0)}); })); Value pts3_123919 = ({ const Value t304162 = q2_123917; !truthy(t304162) ? t304162 : get(({ const Value t304160 = get(self, NM(670), SITE(205793)); ({ const Value t304161[] = {get(q2_123917, NM(80), SITE(205794))}; invoke(t304160, NM(1831), SITE(205795), t304161, uint32_t(1)); }); }), NM(562), SITE(205796)); }); Value span7_123921 = ({ const Value t304167 = pts3_123919; !truthy(t304167) ? t304167 : ({ const Value t304163 = global(NM(14), SITE(205797)); ({ Arr* t304164 = array(2); spread(t304164, ({ const Value t304165 = listed({Value(0.0), Value(1.0)}); ({ const Value t304166[] = {Value(function(w23586, "", 1, {pts3_123919}, 2))}; invoke(t304165, NM(16), SITE(205798), t304166, uint32_t(1)); }); })); t304164->push(Value(0.000001)); const Value t304164r = invoke(t304163, NM(130), SITE(205799), t304164->a, uint32_t(t304164->n)); keep(t304164); t304164r; }); }); }); Value them_123922 = ({ const Value t304178 = get(more8_123914, NM(2211), SITE(205800)); truthy(t304178) ? t304178 : (truthy(({ const bool t304177 = equal(({ Value t304175; t304175 = ({ const Value t304176 = e_123916; if (t304176.none()) goto L304174; get(t304176, NM(83), SITE(205805)); }); L304174: t304175; }), TX(3298)); !t304177 ? Value(t304177) : get(e_123916, NM(1320), SITE(205806)); })) ? ({ const Value t304173 = ({ Value t304169; t304169 = ({ const Value t304171 = ({ const Value t304170 = get(get(self, NM(670), SITE(205801)), NM(219), SITE(205802)); if (t304170.none()) goto L304168; get(t304170, NM(2601), SITE(205803)); }); ({ const Value t304172[] = {Value(function(w23588, "", 2, {self}, 2))}; invoke(t304171, NM(16), SITE(205804), t304172, uint32_t(1)); }); }); L304168: t304169; }); truthy(t304173) ? t304173 : Value(array()); }) : Value(array())); });
(void)({ const Value t304179 = get(self, NM(778), SITE(205807)); ({ const Value t304180[] = {made(SHAPE(3266), {({ const Value t304188 = listed({k_123912, get(s2_123915, NM(516), SITE(205808)), get(s2_123915, NM(652), SITE(205809)), get(s2_123915, NM(2136), SITE(205810)), ({ Value t304182; t304182 = ({ const Value t304183 = e_123916; if (t304183.none()) goto L304181; get(t304183, NM(80), SITE(205811)); }); L304181: t304182; }), ({ Value t304185; t304185 = ({ const Value t304187 = ({ const Value t304186 = e_123916; if (t304186.none()) goto L304184; get(t304186, NM(2104), SITE(205812)); }); if (t304187.none()) goto L304184; lengthOf(t304187, SITE(205813)); }); L304184: t304185; }), lengthOf(get(s2_123915, NM(2293), SITE(205814)), SITE(205815)), get(c2_123918, NM(532), SITE(205816)), get(c2_123918, NM(1232), SITE(205817))}); invoke(t304188, NM(17), SITE(205818), nullptr, uint32_t(0)); }), k_123912, ({ const Value t304189 = get(v_123913, NM(104), SITE(205819)); truthy(t304189) ? t304189 : TX(49); }), ({ const Value t304193 = ({ Value t304191; t304191 = ({ const Value t304192 = q2_123917; if (t304192.none()) goto L304190; get(t304192, NM(633), SITE(205820)); }); L304190: t304191; }); truthy(t304193) ? t304193 : Value(2.0); }), ({ const Value t304197 = ({ Value t304195; t304195 = ({ const Value t304196 = q2_123917; if (t304196.none()) goto L304194; get(t304196, NM(1468), SITE(205821)); }); L304194: t304195; }); truthy(t304197) ? t304197 : Value(2.0); }), c2_123918, them_123922, ({ Value t304199; t304199 = ({ const Value t304202 = ({ const Value t304200 = pts3_123919; if (t304200.none()) goto L304198; ({ const Value t304201[] = {Value(function(w23589, "", 2, {pts3_123919}, 2))}; invoke(t304200, NM(70), SITE(205822), t304201, uint32_t(1)); }); }); ({ const Value t304203[] = {Value(function(w23590, "", 1, {span7_123921, pts3_123919}, 2))}; invoke(t304202, NM(16), SITE(205823), t304203, uint32_t(1)); }); }); L304198: t304199; }), ({ const Value t304204 = get(more8_123914, NM(425), SITE(205824)); truthy(t304204) ? t304204 : TX(2); }), Value(!!truthy(get(more8_123914, NM(2234), SITE(205825)))), (truthy(get(more8_123914, NM(2234), SITE(205826))) ? TX(772) : TX(2)), Value(!!truthy(get(more8_123914, NM(2161), SITE(205827)))), element(G.TOLD__6776, k_123912)})}; invoke(t304179, NM(691), SITE(205828), t304180, uint32_t(1)); }); });
return TX(18948);
}
// function 194143
Value w23616(const Call& c) { (void)c;   const Value i_123992 = c.fn->held_()[0];  Value c2_123993 = c[0]; 
return Value(equal(get(c2_123993, NM(532), SITE(205971)), i_123992));
}
// function 194433
Value w23739(const Call& c) { (void)c;      
return Value(array());
}
// function 194587
Value w23759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124286 = c[0]; 
return Value(({ Value t305376 = get(c2_124286, NM(532), SITE(206979)); equal(t305376, get(G.S43_6810, NM(532), SITE(206980))); }));
}
// function 195823
Value w23876(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306264[] = {Value(true)}; call(G.crank7_6971, undefined, t306264, uint32_t(1)); });
return undefined;
}
// padPage 196555
Value w24051(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124663 = ({ const Value t307162 = G.store4_5170; ({ const Value t307163[] = {TX(31), Value(object())}; invoke(t307162, NM(75), SITE(208661), t307163, uint32_t(2)); }); }); Value w_124664 = ({ const Value t307165 = G.chosen_7076; !truthy(t307165) ? t307165 : ({ const Value t307164[] = {G.chosen_7076}; call(G.doing_7078, undefined, t307164, uint32_t(1)); }); });
return glue({({ const Value t307166[] = {TX(19412), glue({TX(14345), (truthy(get(G.pad2_7200, NM(220), SITE(208663))) ? (truthy(get(G.pad2_7200, NM(2683), SITE(208662))) ? TX(19652) : TX(19653)) : TX(19654)), TX(2965), ({ const Value t307167[] = {TX(19655), TX(19656), G.STEER_5636, ({ const Value t307168 = get(c2_124663, NM(2625), SITE(208664)); truthy(t307168) ? t307168 : Value(0.0); }), TX(19657)}; call(G.ask_7059, undefined, t307167, uint32_t(5)); }), ({ const Value t307169[] = {TX(19658), TX(19659), G.PEDALS_5637, ({ const Value t307170 = get(c2_124663, NM(2624), SITE(208665)); truthy(t307170) ? t307170 : Value(0.0); }), glue({TX(19660)})}; call(G.ask_7059, undefined, t307169, uint32_t(5)); }), ({ const Value t307171[] = {TX(19661), TX(19662), listed({listed({TX(307), TX(19663)}), listed({TX(19664), TX(19665)}), listed({TX(19666), TX(19667)})}), (equal(get(G.pad2_7200, NM(632), SITE(208667)), TX(19668)) ? TX(307) : get(G.pad2_7200, NM(632), SITE(208666)))}; call(G.ask_7059, undefined, t307171, uint32_t(4)); }), ({ const Value t307172[] = {TX(19669), TX(19670), listed({TX(19671), TX(19672), TX(19673)}), get(G.pad2_7200, NM(722), SITE(208668)), TX(19674)}; call(G.ask_7059, undefined, t307172, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307166, uint32_t(2)); }), (equal(call(G.feet3_7100, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19675) : TX(2)), TX(19463), (truthy(({ const Value t307220 = get(G.pad2_7200, NM(220), SITE(208697)); truthy(t307220) ? t307220 : ({ const Value t307218 = G.more7_7044; ({ const Value t307219[] = {TX(31)}; invoke(t307218, NM(84), SITE(208698), t307219, uint32_t(1)); }); }); })) ? glue({TX(19676), ({ const Value t307173[] = {TX(13)}; call(G.padRow_7080, undefined, t307173, uint32_t(1)); }), TX(19677), G.PADPIC_7081, ({ const Value t307176 = ({ const Value t307174 = get(G.PLACES6_5634, NM(12), SITE(208669)); ({ const Value t307175[] = {Value(function(w24052, "", 2, {}, 2))}; invoke(t307174, NM(16), SITE(208670), t307175, uint32_t(1)); }); }); ({ const Value t307177[] = {TX(2)}; invoke(t307176, NM(17), SITE(208671), t307177, uint32_t(1)); }); }), ({ const Value t307180 = ({ const Value t307178 = get(G.PLACES6_5634, NM(526), SITE(208672)); ({ const Value t307179[] = {Value(function(w24053, "", 2, {}, 2))}; invoke(t307178, NM(16), SITE(208673), t307179, uint32_t(1)); }); }); ({ const Value t307181[] = {TX(2)}; invoke(t307180, NM(17), SITE(208674), t307181, uint32_t(1)); }); }), TX(19678), ({ const Value t307182[] = {TX(9)}; call(G.padRow_7080, undefined, t307182, uint32_t(1)); }), TX(19679), ({ const Value t307185 = ({ const Value t307183 = listed({listed({TX(14926), Value(0.0)}), listed({TX(14927), Value(2.0)})}); ({ const Value t307184[] = {Value(function(w24054, "", 1, {}, 2))}; invoke(t307183, NM(16), SITE(208675), t307184, uint32_t(1)); }); }); ({ const Value t307186[] = {TX(2)}; invoke(t307185, NM(17), SITE(208676), t307186, uint32_t(1)); }); }), TX(5089), (truthy(G.chosen_7076) ? glue({TX(19680), ({ const Value t307187 = G.pad2_7200; ({ const Value t307188[] = {G.chosen_7076}; invoke(t307187, NM(91), SITE(208677), t307188, uint32_t(1)); }); }), TX(2954), ({ const Value t307191 = ({ const Value t307189 = w_124664; ({ const Value t307190[] = {TX(2835)}; invoke(t307189, NM(17), SITE(208678), t307190, uint32_t(1)); }); }); truthy(t307191) ? t307191 : TX(3937); }), TX(19681), ({ const Value t307194 = ({ const Value t307192 = G.ACTIONS_5629; ({ const Value t307193[] = {Value(function(w24058, "", 1, {}, 2))}; invoke(t307192, NM(16), SITE(208679), t307193, uint32_t(1)); }); }); ({ const Value t307195[] = {TX(2)}; invoke(t307194, NM(17), SITE(208680), t307195, uint32_t(1)); }); }), TX(19682), (truthy(lengthOf(w_124664, SITE(208681))) ? TX(2) : TX(2613)), TX(19683)}) : TX(2)), TX(19684), ({ const Value t307198 = ({ const Value t307196 = G.ACTIONS_5629; ({ const Value t307197[] = {Value(function(w24059, "", 1, {}, 2))}; invoke(t307196, NM(16), SITE(208682), t307197, uint32_t(1)); }); }); ({ const Value t307199[] = {TX(2)}; invoke(t307198, NM(17), SITE(208683), t307199, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t307200 = global(NM(50), SITE(208684)); ({ const Value t307201[] = {({ const Value t307202 = get(c2_124663, NM(16), SITE(208685)); truthy(t307202) ? t307202 : Value(object()); })}; invoke(t307200, NM(112), SITE(208686), t307201, uint32_t(1)); }); }), SITE(208687))) ? TX(19685) : TX(2)), TX(2964), ({ const Value t307203 = G.pad2_7200; ({ const Value t307204[] = {element(({ const Value t307205[] = {get(get(G.pad2_7200, NM(16), SITE(208688)), NM(2623), SITE(208689))}; call(G.codes_5630, undefined, t307205, uint32_t(1)); }), 0.0)}; invoke(t307203, NM(91), SITE(208690), t307204, uint32_t(1)); }); }), TX(19686), ({ const Value t307206 = G.pad2_7200; ({ const Value t307207[] = {add(TX(74), ({ const Value t307208 = G.pad2_7200; invoke(t307208, NM(2176), SITE(208691), nullptr, uint32_t(0)); }))}; invoke(t307206, NM(91), SITE(208692), t307207, uint32_t(1)); }); }), TX(19687), ({ const Value t307209 = G.pad2_7200; ({ const Value t307210[] = {add(TX(74), ({ const Value t307211 = G.pad2_7200; invoke(t307211, NM(1291), SITE(208693), nullptr, uint32_t(0)); }))}; invoke(t307209, NM(91), SITE(208694), t307210, uint32_t(1)); }); }), TX(19688), ({ const Value t307212 = G.pad2_7200; ({ const Value t307213[] = {TX(19689)}; invoke(t307212, NM(91), SITE(208695), t307213, uint32_t(1)); }); }), TX(3818), ({ const Value t307214 = G.pad2_7200; ({ const Value t307215[] = {TX(19690)}; invoke(t307214, NM(91), SITE(208696), t307215, uint32_t(1)); }); }), TX(19691)}) : ({ const Value t307216[] = {TX(2), ({ const Value t307217[] = {TX(31), TX(19692)}; call(G.unfold_7061, undefined, t307217, uint32_t(2)); })}; call(G.group7_7062, undefined, t307216, uint32_t(2)); })), TX(19463), (truthy(get(({ const Value t307226[] = {TX(19719)}; call(global(NM(4533), SITE(208703)), undefined, t307226, uint32_t(1)); }), NM(2579), SITE(208704))) ? glue({TX(19693), ({ const Value t307224 = ({ const Value t307222 = ({ Arr* t307221 = array(22); t307221->push(listed({TX(19694), TX(5468)})); t307221->push(listed({TX(19695), TX(19696)})); t307221->push(listed({TX(19697), TX(19698)})); t307221->push(listed({TX(19699), TX(19700)})); t307221->push(listed({TX(1391), TX(5161)})); t307221->push(listed({TX(1829), TX(19261)})); t307221->push(listed({TX(2092), TX(16557)})); t307221->push(listed({TX(473), TX(19701)})); t307221->push(listed({TX(13823), TX(19702)})); t307221->push(listed({TX(1828), TX(19270)})); t307221->push(listed({TX(19703), TX(19704)})); t307221->push(listed({TX(2094), TX(5271)})); t307221->push(listed({TX(393), TX(19705)})); t307221->push(listed({TX(304), TX(5274)})); t307221->push(listed({TX(17), TX(19706)})); t307221->push(listed({TX(89), TX(19707)})); t307221->push(listed({TX(13822), TX(19708)})); t307221->push(listed({TX(19709), TX(19710)})); t307221->push(listed({TX(11838), TX(19711)})); t307221->push(listed({TX(19712), TX(19713)})); spread(t307221, (truthy(get(G.tour_7129, NM(1850), SITE(208699))) ? listed({listed({TX(19714), TX(19715)})}) : listed({listed({TX(19716), TX(19717)})}))); spread(t307221, (truthy(get(G.tour_7129, NM(2540), SITE(208700))) ? Value(array()) : listed({listed({TX(6773), TX(19718)})}))); Value{t307221}; }); ({ const Value t307223[] = {Value(function(w24060, "", 1, {}, 2))}; invoke(t307222, NM(16), SITE(208701), t307223, uint32_t(1)); }); }); ({ const Value t307225[] = {TX(2)}; invoke(t307224, NM(17), SITE(208702), t307225, uint32_t(1)); }); }), TX(2952)}) : TX(2))});
}
// function 196563
Value w24060(const Call& c) { (void)c;     const Value t307252 = listOf(c[0]); Value a2_124681 = element(t307252, 0.0); Value b_124682 = element(t307252, 1.0); 
return glue({TX(2855), b_124682, TX(2856), a2_124681, TX(2857)});
}
// function 196905
Value w24123(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7113 = Value(0.0));
if (equal(G.sheet9_7036, TX(4720))) {
(void)f6871(G.sheet9_7036, Value(true));
}
return undefined;
}
// car 197223
Value w24143(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(532), SITE(209233));
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w450, "germanykit.js:37 text"},
{(const void*)w491, "germanyview.js:107 function"},
{(const void*)w587, "germanyland.js:114 function"},
{(const void*)f646, "road.js:128 turnOf4"},
{(const void*)w667, "road.js:143 function"},
{(const void*)w671, "road.js:144 function"},
{(const void*)f684, "road.js:168 free4"},
{(const void*)w755, "road.js:201 function"},
{(const void*)f970, "figure.js:157 bone2"}, {(const void*)w970, "figure.js:157 bone2"},
{(const void*)f994, "figure.js:201 straw3"},
{(const void*)f1131, "fauna.js:275 tint4"},
{(const void*)w1164, "wildkin.js:100 function"},
{(const void*)w1254, "roadstop.js:34 X"},
{(const void*)f1282, "roadstop.js:197 P15"},
{(const void*)w1307, "restplace.js:43 function"},
{(const void*)f1327, "restplace.js:67 fill"},
{(const void*)w1418, "stationlocal.js:95 function"},
{(const void*)g1489, "stationlocal.js:139 function"}, {(const void*)w1489, "stationlocal.js:139 function"},
{(const void*)g1513, "stationlocal.js:152 function"}, {(const void*)w1513, "stationlocal.js:152 function"},
{(const void*)w1556, "stationwild.js:18 function"},
{(const void*)w1604, "stationwild.js:39 function"},
{(const void*)w1632, "stationwild.js:54 function"},
{(const void*)g1798, "stationmoonrest.js:37 function"}, {(const void*)w1798, "stationmoonrest.js:37 function"},
{(const void*)g1841, "stationmoon.js:14 function"}, {(const void*)w1841, "stationmoon.js:14 function"},
{(const void*)f2023, "clouds.js:316 valley2"},
{(const void*)w2109, "roadcut.js:46 function"},
{(const void*)w2166, "roadpaint.js:50 function"},
{(const void*)w2178, "roadpaint.js:66 function"},
{(const void*)w2263, "light.js:140 function"},
{(const void*)f2269, "lightview.js:16 sunLines"},
{(const void*)w2303, "roadview.js:303 function"},
{(const void*)f2318, "roadview.js:390 h22"},
{(const void*)w2396, "roadview.js:522 function"},
{(const void*)f2470, "roadview.js:656 animal"}, {(const void*)w2470, "roadview.js:656 animal"},
{(const void*)w2483, "roadview.js:675 function"},
{(const void*)w2509, "roadview.js:747 function"},
{(const void*)w2514, "roadview.js:750 function"},
{(const void*)f2562, "roadview.js:834 headlamp"}, {(const void*)w2562, "roadview.js:834 headlamp"},
{(const void*)w2693, "roadview.js:714 function"},
{(const void*)f2764, "alpsland.js:76 heartIn2"},
{(const void*)w2769, "alpsland.js:78 function"},
{(const void*)f2785, "nevadaview.js:81 r4"},
{(const void*)w2820, "nevadaview.js:136 function"},
{(const void*)f2897, "nevadaland.js:130 r4"}, {(const void*)w2897, "nevadaland.js:130 r4"},
{(const void*)w2922, "nevadaland.js:169 function"},
{(const void*)f2933, "nevadacanyon.js:37 paintOn"},
{(const void*)w3033, "africaview.js:97 function"},
{(const void*)w3064, "stalls.js:31 function"},
{(const void*)w3111, "asiaview.js:116 function"},
{(const void*)f3114, "asiaview.js:126 karst"},
{(const void*)w3219, "asiaplaces.js:123 function"},
{(const void*)f3285, "floridaview.js:66 r4"},
{(const void*)f3385, "floridacity.js:27 park2"},
{(const void*)w3584, "mooncity.js:193 function"},
{(const void*)f3604, "mooncity.js:223 overDome"},
{(const void*)w3699, "moonlockview.js:127 function"},
{(const void*)w3732, "dreamview.js:51 function"},
{(const void*)w3869, "japantokyo.js:139 function"},
{(const void*)w4012, "japanplaces.js:11 function"},
{(const void*)f4170, "earth.js:82 tone3"},
{(const void*)w4184, "earth.js:85 function"},
{(const void*)w4280, "stand.js:32 function"},
{(const void*)w4335, "craters.js:13 function"},
{(const void*)f4687, "form3.js:138 edge8"},
{(const void*)w4707, "form3.js:178 function"},
{(const void*)f4739, "houses.js:21 at19"},
{(const void*)w4771, "houses.js:52 function"},
{(const void*)f4874, "meet.js:93 P15"},
{(const void*)f4938, "lines.js:26 s2"},
{(const void*)w5006, "scene.js:31 function"},
{(const void*)w5108, "solid.js:49 function"},
{(const void*)f5109, "solid.js:50 put_"},
{(const void*)w5143, "solid.js:72 function"},
{(const void*)f5152, "solid.js:74 X"},
{(const void*)w5165, "solid.js:81 function"},
{(const void*)f5263, "solid.js:159 sit2"},
{(const void*)w5280, "out.js:83 function"},
{(const void*)w5380, "crash.js:132 function"},
{(const void*)w5420, "ground.js:29 function"},
{(const void*)w5421, "ground.js:29 function"},
{(const void*)w5501, "board.js:69 function"},
{(const void*)f5524, "board.js:135 corners"},
{(const void*)w5553, "builder.js:23 function"},
{(const void*)f5733, "careerroad.js:27 read7"},
{(const void*)w5890, "career.js:722 function"},
{(const void*)f5915, "career.js:762 n3"},
{(const void*)w5979, "career.js:929 function"},
{(const void*)w5989, "career.js:930 function"},
{(const void*)w6003, "career.js:942 function"},
{(const void*)f6012, "career.js:1065 d"},
{(const void*)f6114, "shopmarta.js:26 onStand"},
{(const void*)w6298, "shophome.js:56 function"},
{(const void*)w6330, "shophome.js:69 function"},
{(const void*)f6355, "shopshed.js:22 diesel"},
{(const void*)w6401, "shopshed.js:166 function"},
{(const void*)w6405, "shopshed.js:173 function"},
{(const void*)w6423, "shopshed.js:199 view"},
{(const void*)w6435, "shopshed.js:216 at"},
{(const void*)f6466, "shopshed.js:250 x"},
{(const void*)w6551, "shoppaint.js:56 room6"},
{(const void*)w6618, "shopacts.js:96 at"},
{(const void*)w6623, "shopacts.js:105 function"},
{(const void*)w6709, "shopdeal.js:100 function"},
{(const void*)w6775, "tin.js:23 go4"},
{(const void*)f6882, "main.js:542 getOut"},
{(const void*)w6921, "main.js:799 function"},
{(const void*)w6963, "units.js:24 fuel"},
{(const void*)w7046, "draw.js:203 bigSpeed"},
{(const void*)w7050, "draw.js:210 function"},
{(const void*)w7178, "dials2.js:29 function"},
{(const void*)w7260, "dials2.js:252 live"},
{(const void*)w7270, "dials2.js:276 function"},
{(const void*)w7432, "dials.js:139 line"},
{(const void*)w7434, "dials.js:141 rect"},
{(const void*)w7447, "dials.js:151 oilT"},
{(const void*)w7457, "dials.js:169 function"},
{(const void*)w7504, "dials.js:297 live"},
{(const void*)w7509, "dials.js:307 major"},
{(const void*)w7734, "clocks.js:213 function"},
{(const void*)w7826, "report.js:20 function"},
{(const void*)w7837, "report.js:37 function"},
{(const void*)w7846, "report.js:46 function"},
{(const void*)w7931, "motion.js:96 open"},
{(const void*)w8025, "loads.js:54 n1"},
{(const void*)w8052, "threewheel.js:30 front"},
{(const void*)w8242, "traffic.js:320 back"},
{(const void*)w8375, "traffic.js:563 rear"},
{(const void*)w8411, "traffic.js:629 regolith"},
{(const void*)w8476, "eight.js:79 bonnet"},
{(const void*)w8494, "eight.js:277 function"},
{(const void*)w8623, "dusk.js:41 fromEnd"},
{(const void*)w8694, "carart.js:1501 apart"},
{(const void*)w8728, "young.js:22 function"},
{(const void*)w8794, "young.js:628 dash"},
{(const void*)w8817, "bikes.js:28 side22"},
{(const void*)w8898, "street.js:340 front"},
{(const void*)w8907, "street.js:431 rear"},
{(const void*)w8914, "street.js:485 function"},
{(const void*)w8986, "icons.js:563 bonnet"},
{(const void*)w9002, "tells.js:5 cell"},
{(const void*)w9134, "groupc.js:202 draw"},
{(const void*)w9158, "hoods.js:38 draw"},
{(const void*)w9289, "street.js:17 door"},
{(const void*)w9299, "eight.js:8 function"},
{(const void*)w9361, "blades.js:27 at3"},
{(const void*)w9373, "blades.js:45 put7"},
{(const void*)w9393, "mould.js:7 colourOf"},
{(const void*)w9450, "water.js:51 make"},
{(const void*)w9471, "germanyview.js:5 near"},
{(const void*)w9537, "germanchurches.js:17 draw"},
{(const void*)w9551, "germanchurches.js:54 function"},
{(const void*)w9575, "germanydom.js:42 promenade"},
{(const void*)w9591, "germanydom.js:58 function"},
{(const void*)w9642, "peoples.js:48 script"},
{(const void*)w9669, "pumproofs.js:36 capColour"},
{(const void*)w9709, "germanystation.js:26 function"},
{(const void*)w9798, "alpsview.js:63 function"},
{(const void*)w9819, "alpsview.js:86 function"},
{(const void*)w9891, "germanysights.js:24 gasometer"},
{(const void*)w9895, "germanysights.js:37 cooling"},
{(const void*)w10107, "germanylittles.js:54 function"},
{(const void*)w10216, "roadside.js:30 much"},
{(const void*)w10295, "townside.js:17 formsOf2"},
{(const void*)f10298, "townside.js:18 R6"},
{(const void*)w10518, "roadfast.js:69 end"},
{(const void*)w10777, "traffic.js:14 slimmer"},
{(const void*)w10847, "traffic.js:180 tick"},
{(const void*)w10955, "roadage.js:146 function"},
{(const void*)w11002, "figure.js:22 thumb"},
{(const void*)w11032, "figure.js:53 pour"},
{(const void*)w11047, "figure.js:68 clap"},
{(const void*)w11069, "figure.js:90 rake"},
{(const void*)w11081, "figure.js:102 toss"},
{(const void*)w11127, "fauna.js:18 still5"},
{(const void*)w11155, "wildkin.js:92 function"},
{(const void*)w11257, "stationkinds.js:112 function"},
{(const void*)g11369, "stationlocal.js:30 function"}, {(const void*)w11369, "stationlocal.js:30 function"},
{(const void*)w11391, "stationrest.js:30 function"},
{(const void*)g11433, "stationplays.js:90 function"}, {(const void*)w11433, "stationplays.js:90 function"},
{(const void*)w11552, "stationlife.js:95 leave"},
{(const void*)w11586, "stationlife.js:125 function"},
{(const void*)w11601, "stationlife.js:149 function"},
{(const void*)w11864, "shopthings.js:1 mug"},
{(const void*)w11976, "clouds.js:150 great_"},
{(const void*)w11987, "clouds.js:176 drop"},
{(const void*)w12042, "weather.js:219 winter"},
{(const void*)w12080, "wild.js:68 trampoline"},
{(const void*)w12104, "wild.js:96 function"},
{(const void*)w12266, "shopthings.js:107 drum"},
{(const void*)w12433, "roadpaint.js:13 tarCol"},
{(const void*)w12605, "alpssights.js:59 function"},
{(const void*)f12636, "alpsvillage.js:5 mat5"}, {(const void*)w12636, "alpsvillage.js:5 mat5"},
{(const void*)w12739, "alpsland.js:94 function"},
{(const void*)w12811, "alpslittles.js:68 postbus"},
{(const void*)w12852, "tow.js:6 function"},
{(const void*)w12896, "nevadaview.js:46 function"},
{(const void*)w12906, "nevadaview.js:66 rig"},
{(const void*)w12941, "nevadaview.js:230 function"},
{(const void*)w12942, "nevadaview.js:233 arch"},
{(const void*)w12989, "nevadaview.js:283 locals"},
{(const void*)w13317, "nevadalittles.js:21 umbrella3"},
{(const void*)w13336, "nevadalittles.js:46 boulders"},
{(const void*)w13368, "nevadalittles.js:92 dogwalk"},
{(const void*)w13392, "nevadalittles.js:119 sleddogs"},
{(const void*)w13464, "nevadacity.js:12 word2"},
{(const void*)w13525, "nevada.js:7 function"},
{(const void*)w13592, "africaplants.js:35 plantain"},
{(const void*)w13700, "africalittles.js:79 weddingtaxi"},
{(const void*)w13719, "africalittles.js:98 function"},
{(const void*)w13784, "africaview.js:62 function"},
{(const void*)w14035, "asiaview.js:293 function"},
{(const void*)w14061, "asiaview.js:341 stool"},
{(const void*)w14088, "asiaview.js:383 elephant"},
{(const void*)w14099, "asiaview.js:403 fishdry"},
{(const void*)w14111, "asiaview.js:458 function"},
{(const void*)w14158, "asiaplaces.js:168 hallgate"},
{(const void*)w14168, "asiaplaces.js:179 rainbow"},
{(const void*)w14233, "asiaplaces.js:258 B4"},
{(const void*)w14256, "africaplaces.js:30 berg"},
{(const void*)w14439, "asiabazaar.js:15 function"},
{(const void*)w14763, "floridaplaces.js:29 low5"},
{(const void*)w14781, "floridaplaces.js:145 starisle"},
{(const void*)w14810, "floridaplaces.js:174 function"},
{(const void*)w14981, "florida.js:40 species"},
{(const void*)w15010, "florida.js:89 function"},
{(const void*)w15033, "moonlock.js:19 spot2"},
{(const void*)f15091, "moonstamp.js:50 r4"},
{(const void*)w15116, "moonstamp.js:75 pipes"},
{(const void*)w15151, "moontown.js:46 market"},
{(const void*)w15214, "moontown.js:134 function"},
{(const void*)w15218, "moontown.js:135 function"},
{(const void*)w15276, "mooncity.js:183 function"},
{(const void*)w15311, "moonlockview.js:17 pipe2"},
{(const void*)w15347, "moonlockview.js:123 paint"},
{(const void*)w15430, "dreamview.js:54 behind5"},
{(const void*)w15468, "dreamview.js:145 bigflag"},
{(const void*)w15570, "japankit.js:98 chaRow"},
{(const void*)w15605, "japantokyo.js:21 function"},
{(const void*)w15628, "japantokyo.js:153 function"},
{(const void*)w15640, "japantokyo.js:160 townhouse2"},
{(const void*)w15776, "japanlittles.js:19 at11"},
{(const void*)f15824, "japanlittles.js:79 one11"}, {(const void*)w15824, "japanlittles.js:79 one11"},
{(const void*)w15912, "japancars.js:41 function"},
{(const void*)w16001, "track.js:54 beside"},
{(const void*)w16070, "stamps.js:79 function"},
{(const void*)w16077, "coarse.js:19 function"},
{(const void*)w16100, "earth.js:50 G_"},
{(const void*)w16225, "rails.js:57 draw"},
{(const void*)w16374, "sites.js:162 up"},
{(const void*)w16407, "sites.js:230 function"},
{(const void*)w16536, "moon.js:52 bore2"},
{(const void*)w16548, "moon.js:67 RING"},
{(const void*)w16786, "form3.js:11 leafy_"},
{(const void*)f16955, "scene.js:57 a2"},
{(const void*)w16961, "scene.js:63 zOf"},
{(const void*)w16982, "scene.js:108 function"},
{(const void*)w17003, "scene.js:152 floor"},
{(const void*)w17379, "out.js:6 function"},
{(const void*)w17414, "out.js:40 function"},
{(const void*)w17448, "maker.js:10 gone"},
{(const void*)w17496, "rules.js:41 levelName"},
{(const void*)w17500, "rules.js:47 footOf"},
{(const void*)w17505, "ride.js:1 KEEP"},
{(const void*)w17549, "moonview.js:18 function"},
{(const void*)w17593, "folk.js:21 outline"},
{(const void*)w17686, "fall.js:40 draw"},
{(const void*)w17756, "view.js:71 function"},
{(const void*)w17775, "view.js:83 function"},
{(const void*)w17792, "view.js:110 gusts"},
{(const void*)w17798, "view.js:126 lights"},
{(const void*)w17804, "view.js:144 eaves_"},
{(const void*)w17840, "cab.js:14 function"},
{(const void*)w17860, "cab.js:44 constructor"},
{(const void*)w17924, "glass.js:102 function"},
{(const void*)w17947, "scene.js:87 leafOf2"},
{(const void*)w17982, "scene.js:149 spray"},
{(const void*)w18010, "scene.js:261 flatDrop"},
{(const void*)w18082, "scene.js:572 piece"},
{(const void*)w18101, "scene.js:614 warm"},
{(const void*)w18139, "crash.js:52 slide"},
{(const void*)w18150, "crash.js:92 bits"},
{(const void*)w18260, "carbook.js:13 esc"},
{(const void*)w18278, "order.js:15 row5"},
{(const void*)w18361, "garage.js:84 o"},
{(const void*)w18385, "together.js:10 function"},
{(const void*)w18543, "evening.js:49 words"},
{(const void*)w18606, "crowd.js:174 watch"},
{(const void*)w18760, "surroundlife.js:93 function"},
{(const void*)w18761, "surroundlife.js:94 function"},
{(const void*)w18902, "surround.js:6 lim4"},
{(const void*)w18903, "surround.js:6 up4"},
{(const void*)w18926, "surround.js:57 function"},
{(const void*)w19087, "surround.js:231 function"},
{(const void*)w19124, "surround.js:290 trains"},
{(const void*)f19230, "station.js:218 puff3"},
{(const void*)g19294, "announcer.js:56 take3"}, {(const void*)w19294, "announcer.js:56 take3"},
{(const void*)w19314, "announcer.js:70 function"},
{(const void*)w19387, "stage.js:27 rolls"},
{(const void*)w19540, "venue.js:147 function"},
{(const void*)w19560, "venue.js:164 flat12"},
{(const void*)w19576, "venue.js:184 word"},
{(const void*)w19695, "reins.js:14 ask"},
{(const void*)w19755, "roadfeel.js:4 clamp37"},
{(const void*)w19803, "tour.js:80 lefty"},
{(const void*)w19935, "jpg.js:35 square"},
{(const void*)w20027, "pad.js:50 function"},
{(const void*)w20130, "heat.js:97 function"},
{(const void*)w20176, "story.js:81 log"},
{(const void*)w20235, "story.js:190 then"},
{(const void*)w20278, "story.js:265 lines"},
{(const void*)w20299, "story.js:296 none"},
{(const void*)w20349, "story.js:376 tease"},
{(const void*)w20361, "story.js:403 act"},
{(const void*)w20411, "story.js:498 function"},
{(const void*)w20420, "story.js:510 function"},
{(const void*)w20441, "careerroad.js:16 function"},
{(const void*)w20479, "career.js:121 faultOf"},
{(const void*)w20492, "career.js:191 function"},
{(const void*)w20508, "career.js:215 newPrice"},
{(const void*)w20541, "career.js:276 isRival"},
{(const void*)w20573, "career.js:322 function"},
{(const void*)w20575, "career.js:322 function"},
{(const void*)w20645, "career.js:493 ok"},
{(const void*)w20801, "career.js:643 price"},
{(const void*)w20825, "career.js:671 skyText"},
{(const void*)w20877, "career.js:956 kms"},
{(const void*)w20917, "career.js:1006 road"},
{(const void*)w21007, "career.js:1052 function"},
{(const void*)w21078, "careerrun.js:66 pass"},
{(const void*)w21202, "shopmarta.js:33 function"},
{(const void*)w21247, "shopollie.js:1 ALWAYS"},
{(const void*)w21270, "shopollie.js:1 plan"},
{(const void*)w21553, "shophome.js:32 cup"},
{(const void*)w21742, "shopshed.js:101 function"},
{(const void*)w21799, "shoppaint.js:8 function"},
{(const void*)w21827, "shopacts.js:170 mix"},
{(const void*)f21871, "shoplife.js:28 far8"},
{(const void*)w21931, "shoplife.js:46 at"},
{(const void*)w21988, "shopvoice.js:68 function"},
{(const void*)w22127, "shop.js:105 idler"},
{(const void*)w22156, "shopview.js:18 tick"},
{(const void*)w22160, "shopview.js:19 function"},
{(const void*)w22220, "shopdeal.js:54 function"},
{(const void*)w22234, "shopdeal.js:81 leads"},
{(const void*)w22561, "tin.js:75 bake"},
{(const void*)w22614, "lastweek.js:62 outside"},
{(const void*)w22617, "lastweek.js:66 function"},
{(const void*)w22631, "lastweek.js:91 shine"},
{(const void*)w22667, "weekcard.js:58 function"},
{(const void*)w22680, "weekcard.js:84 function"},
{(const void*)w22691, "weekcard.js:94 function"},
{(const void*)f22716, "weekcard.js:111 him2"},
{(const void*)w22795, "weekcard.js:161 function"},
{(const void*)w22840, "weekcard.js:191 function"},
{(const void*)w22851, "weekcard.js:200 put"},
{(const void*)w22941, "storyart.js:81 bike2"},
{(const void*)w22953, "storyart.js:91 function"},
{(const void*)w22968, "storyart.js:96 tapetwo"},
{(const void*)w23016, "storyart.js:121 back"},
{(const void*)w23054, "storyart.js:137 back"},
{(const void*)w23107, "storyart.js:172 live"},
{(const void*)w23139, "storyart.js:186 function"},
{(const void*)w23226, "storyart.js:215 tinnear"},
{(const void*)w23298, "storyart.js:268 function"},
{(const void*)w23345, "roadpages.js:27 function"},
{(const void*)w23428, "roadcards.js:66 live"},
{(const void*)f23461, "roadcards.js:87 j"},
{(const void*)w23582, "careerview.js:151 road_"},
{(const void*)w23616, "careerview.js:182 function"},
{(const void*)w23739, "main.js:20 function"},
{(const void*)w23759, "main.js:58 function"},
{(const void*)w23876, "main.js:296 function"},
{(const void*)w24051, "main.js:446 padPage"},
{(const void*)w24060, "main.js:452 function"},
{(const void*)w24123, "main.js:502 function"},
{(const void*)w24143, "main.js:539 car"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
