#include "game.hpp"
// at19 9644
Value f55(double x_9095, Value out10_9070) { 
Value q2_9096 = element(out10_9070, 0.0);
for (Walk t687(out10_9070); t687.next();) { Value o_9097 = t687.now();
if (less(get(o_9097, NM(7), SITE(335)), Value(x_9095), 2)) {
(void)(q2_9096 = o_9097);
}
}
return q2_9096;
}
// function 11384
Value w91(const Call& c) { (void)c;     Value q2_9331 = c[0]; Value e_9332 = c[1]; 
return add(q2_9331, Value(num(element(e_9332, 1.0))));
}
// cabface 13796
Value f130(Value P15_9500, Value q2_9501) { Globals& G = *now_; 
const Value t1568 = q2_9501; needObject(t1568); Value x_9502 = get(t1568, NM(7), SITE(723)); Value foot8_9503 = get(t1568, NM(191), SITE(724)); Value scr_9504 = get(t1568, NM(163), SITE(725)); Value c2_9505 = ({ const Value t1570 = get(q2_9501, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9502)) + 3.0)), foot8_9503, Value(4.0)}), listed({Value((num(x_9502) - 3.0)), foot8_9503, Value(4.0)}), listed({x_9502, add(foot8_9503, Value(24.0)), Value(8.0)}), listed({x_9502, Value((num(element(scr_9504, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9502) - 5.0)), add(element(scr_9504, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9502) - 13.0)), get(q2_9501, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9502)) + 13.0)), get(q2_9501, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9502)) + 5.0)), add(element(scr_9504, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9502))), Value((num(element(scr_9504, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9502))), add(foot8_9503, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9506 = ({ const Value t1571 = get(q2_9501, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9501, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9500; ({ const Value t1573[] = {c2_9505, col_9506}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9500; ({ const Value t1575[] = {c2_9505, foot8_9503, get(q2_9501, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9500; ({ const Value t1577[] = {c2_9505, Value((-num(x_9502))), x_9502, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9500; ({ const Value t1579[] = {c2_9505, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9500; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9504, 0.0)) - 13.0)), Value((num(element(scr_9504, 1.0)) - 1.0)), Value((num(element(scr_9504, 0.0)) - 1.0)), add(element(scr_9504, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9500, scr_9504, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9501, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9500; ({ const Value t1584[] = {glue({TX(122), element(scr_9504, 0.0), TX(127), element(scr_9504, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9513 = t1585.now();
(void)({ const Value t1586 = P15_9500; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9504, 1.0)) * num(a2_9513)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9504, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9504, 1.0); (num(t1590) * num(add(a2_9513, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9504, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9501, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9501, NM(194), SITE(741))); Value y02_9514 = element(t1591, 0.0); Value y12_9515 = element(t1591, 1.0); Value w0_9516 = element(t1591, 2.0); Value w1_9517 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9518 = t1592; Value d_9519 = ({ const Value t1593[] = {y02_9514, w0_9516, y12_9515, w1_9517, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9500, d_9519, y02_9514, y12_9515}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9520 = 0.0;
for (; less(Value(i_9520), n3_9518, 0); (i_9520 = (i_9520 + 1.0))) {
{
Value y_9521 = ({ const Value t1596[] = {y02_9514, y12_9515, Value(((i_9520 + 0.5) / num(n3_9518)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9522 = (((num(y12_9515) - num(y02_9514)) / num(n3_9518)) * 0.3); double w_9523 = (num(({ const Value t1597[] = {w0_9516, w1_9517, Value(((i_9520 + 0.5) / num(n3_9518)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9524 = ({ const Value t1598[] = {Value((-w_9523)), Value((num(y_9521) - h4_9522)), Value(w_9523), add(y_9521, Value(h4_9522)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9500; ({ const Value t1600[] = {b_9524, ({ const Value t1601 = get(q2_9501, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9500; ({ const Value t1603[] = {b_9524, Value((num(y_9521) - h4_9522)), add(y_9521, Value(h4_9522)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9500; ({ const Value t1605[] = {d_9519, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9501, NM(196), SITE(746))); Value b0_9507 = element(t1606, 0.0); Value b1_9508 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9509 = t1607; Value B14_9510 = ({ const Value t1608[] = {Value(((-num(x_9502)) - 1.0)), b0_9507, add(x_9502, Value(1.0)), b1_9508, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9509)); Value lo_9511 = element(t1609, 0.0); Value hi_9512 = element(t1609, 1.0);
if (equal(kind3_9509, TX(120))) {
(void)({ const Value t1610 = P15_9500; ({ const Value t1611[] = {B14_9510, col_9506}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9500; ({ const Value t1613[] = {B14_9510, lo_9511}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9500; ({ const Value t1615[] = {B14_9510, b0_9507, b1_9508, (equal(kind3_9509, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9512, Value(0.9)}), listed({Value(0.8), hi_9512, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9500; ({ const Value t1617[] = {B14_9510, Value((-num(x_9502))), x_9502, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9500; ({ const Value t1619[] = {B14_9510, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9501; ({ const Value t1621[] = {P15_9500}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9501, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9500, add(b0_9507, Value(9.0)), ({ const Value t1623 = get(q2_9501, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7287, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9501, NM(198), SITE(755)))) {
{
Value d_9525 = ({ const Value t1624[] = {Value((num(element(scr_9504, 2.0)) - 12.0)), add(element(scr_9504, 1.0), Value(1.0)), add(element(scr_9504, 2.0), Value(8.0)), Value((num(element(scr_9504, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9500; ({ const Value t1626[] = {d_9525, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9500; ({ const Value t1628[] = {d_9525, Value((num(element(scr_9504, 2.0)) - 12.0)), add(element(scr_9504, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// roofglass 16194
Value f146(Value P15_9614) { Globals& G = *now_; 
Value d_9615 = TX(171);
(void)({ const Value t1986 = P15_9614; ({ const Value t1987[] = {d_9615, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9614; ({ const Value t1989[] = {d_9615, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9616 = t1990.now();
(void)({ const Value t1991 = P15_9614; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9616) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9616) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// put7 19802
Value f197(Value p_10076, Value col_10077, Value o_10071, Value c2_10068) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10071, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10077; }); set(c2_10068, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10068; ({ const Value t2782[] = {p_10076}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// fill 37918
Value w410(const Call& c) { (void)c; Value self = c.self;  const Value own9_11375 = c.fn->held_()[0]; Box* told6_11379 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11371 = c.fn->held_()[3]; const Value Y_11372 = c.fn->held_()[4]; const Value out10_11374 = c.fn->held_()[5]; Box* n3_11380 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11475 = c[0]; Value r4_11476 = c[1]; 
(void)({ const Value t6031 = get(own9_11375, NM(204), SITE(3642)); ({ const Value t6032[] = {self, argumentsOf(c)}; invoke(t6031, NM(469), SITE(3643), t6032, uint32_t(2)); }); });
if (truthy(({ const Value t6033 = q2_11475; !truthy(t6033) ? t6033 : Value(equal(Value(kindOf(q2_11475)), TX(193))); }))) {
return undefined;
}
if (truthy(told6_11379->v)) {
return undefined;
}
(void)(told6_11379->v = Value(true));
for (Walk t6034(subs_11377->v); t6034.next();) { Value l_11477 = t6034.now();
(void)f398(l_11477, self, X_11371, Y_11372, out10_11374, n3_11380);
}
return undefined;
}
// function 38446
Value w456(const Call& c) { (void)c;   const double A3_11829 = num(c.fn->held_()[0]); const Value G23_11824 = c.fn->held_()[1];  Value q2_11837 = c[0]; 
return Value(((equal(get(q2_11837, NM(83), SITE(4023)), TX(486)) && ({ Value t6694 = add(Value(A3_11829), G23_11824); less(t6694, Value((num(get(q2_11837, NM(103), SITE(4024))) - 60.0)), 1); })) && less(Value(A3_11829), add(get(q2_11837, NM(101), SITE(4025)), Value(60.0)), 0)));
}
// r4 41842
Value f543(double n3_12604, Value o_12585) { Globals& G = *now_; 
return ({ const Value t8333[] = {get(o_12585, NM(516), SITE(5102)), Value(n3_12604)}; call(G.hash_268, undefined, t8333, uint32_t(2)); });
}
// function 42498
Value w551(const Call& c) { (void)c;      
return Value(0.0);
}
// r 45473
Value w586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12928 = c.fn->held_()[0];  Value n3_12960 = c[0]; 
return ({ const Value t9265[] = {get(o_12928, NM(516), SITE(5657)), n3_12960}; call(G.hash_268, undefined, t9265, uint32_t(2)); });
}
// turnOf4 47836
double f646(Value i_13410, Value towny_13270, Value c2_13221, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* REG_13155) { 
return (truthy(towny_13270) ? Jmod(num(add(({ const Value t10096 = f699(get(c2_13221, NM(580), SITE(6156)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10097[] = {Value(function(w647, "", 2, {c2_13221, Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)), get(c2_13221, NM(580), SITE(6157))}; invoke(t10096, NM(132), SITE(6158), t10097, uint32_t(2)); }); }), i_13410)), 2.0) : (truthy(({ const Value t10100 = ({ const Value t10099 = ({ const Value t10098 = i_13410; truthy(t10098) ? t10098 : Value((Jmod(num(get(c2_13221, NM(532), SITE(6159))), 2.0) == 0.0)); }); truthy(t10099) ? t10099 : f693(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(486), REG_13155); }); truthy(t10100) ? t10100 : f693(f706(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(486), REG_13155); })) ? 1.0 : 0.0));
}
// wished 47623
Value f709(Value c2_13615, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { Globals& G = *now_; 
Value p_13617 = f707(c2_13615, journeys9_13162, JOURNEYS_13156, seed2_13152); Value pt_13618 = f710(p_13617, REG_13155); Value ct_13619 = f710(c2_13615, REG_13155); Value a2_13620 = (truthy(pt_13618) ? f708(f707(p_13617, journeys9_13162, JOURNEYS_13156, seed2_13152), REG_13155, seed2_13152) : f708(p_13617, REG_13155, seed2_13152)); Value b_13621 = (truthy(ct_13619) ? f708(f706(c2_13615, journeys9_13162, JOURNEYS_13156, seed2_13152), REG_13155, seed2_13152) : f708(c2_13615, REG_13155, seed2_13152));
Value far8_13624 = (truthy(ct_13619) ? f706(c2_13615, journeys9_13162, JOURNEYS_13156, seed2_13152) : (truthy(pt_13618) ? f707(p_13617, journeys9_13162, JOURNEYS_13156, seed2_13152) : c2_13615)); Value low9_13625 = ({ const Value t10341 = ({ const Value t10336 = f712(p_13617, REG_13155); truthy(t10336) ? t10336 : f712(c2_13615, REG_13155); }); truthy(t10341) ? t10341 : ({ const Value t10340 = ({ const Value t10337 = pt_13618; truthy(t10337) ? t10337 : ct_13619; }); !truthy(t10340) ? t10340 : ({ const Value t10339 = ({ const Value t10338 = f711(p_13617, REG_13155); truthy(t10338) ? t10338 : f711(c2_13615, REG_13155); }); truthy(t10339) ? t10339 : f711(far8_13624, REG_13155); }); }); });
if (truthy(low9_13625)) {
return Value((truthy(({ const Value t10347 = listed({p_13617, c2_13615, far8_13624}); ({ const Value t10348[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2))}; invoke(t10347, NM(73), SITE(6369), t10348, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10342[] = {seed2_13152->v, Value(32.0), get(c2_13615, NM(580), SITE(6362)), get(c2_13615, NM(532), SITE(6363))}; call(G.hash_268, undefined, t10342, uint32_t(4)); })))) : (truthy(({ const Value t10345 = listed({p_13617, c2_13615, far8_13624}); ({ const Value t10346[] = {Value(function(w714, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2))}; invoke(t10345, NM(73), SITE(6368), t10346, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10343[] = {seed2_13152->v, Value(32.0), get(c2_13615, NM(580), SITE(6364)), get(c2_13615, NM(532), SITE(6365))}; call(G.hash_268, undefined, t10343, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10344[] = {seed2_13152->v, Value(32.0), get(c2_13615, NM(580), SITE(6366)), get(c2_13615, NM(532), SITE(6367))}; call(G.hash_268, undefined, t10344, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10349 = pt_13618; truthy(t10349) ? t10349 : ct_13619; }))) {
return ({ const Value t10350[] = {a2_13620, b_13621, Value((truthy(pt_13618) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10350, uint32_t(3)); });
}
return Value((({ Value t10353 = get(p_13617, NM(199), SITE(6373)); equal(t10353, get(c2_13615, NM(199), SITE(6374))); }) ? (num(add(a2_13620, b_13621)) / 2.0) : (Jmin(num(a2_13620), num(b_13621)) + ({ double t10352 = std::fabs((num(a2_13620) - num(b_13621))); (t10352 * num(({ const Value t10351 = get((less(a2_13620, b_13621, 1) ? element(REG_13155->v, get(p_13617, NM(199), SITE(6370))) : element(REG_13155->v, get(c2_13615, NM(199), SITE(6371)))), NM(737), SITE(6372)); !t10351.none() ? t10351 : Value(0.42); }))); }))));
}
Value w709(const Call& c) { (void)c; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f709(c[0], seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156)); }
// boxOf 49233
Value f819(Value sc_14134, Value i_14135, Value q2_14136) { Globals& G = *now_; 
if ((equal(get(i_14135, NM(83), SITE(6836)), TX(628)) || equal(get(i_14135, NM(83), SITE(6837)), TX(132)))) {
{
Value p2_14143 = ({ const Value t11009 = sc_14134; ({ const Value t11010[] = {get(i_14135, NM(481), SITE(6838)), q2_14136}; invoke(t11009, NM(178), SITE(6839), t11010, uint32_t(2)); }); }); double d2_14144 = ({ Value t11016 = (equal(get(i_14135, NM(83), SITE(6843)), TX(132)) ? get(i_14135, NM(442), SITE(6840)) : Value((num(({ const Value t11014 = ({ Value t11012; t11012 = ({ const Value t11013 = get(i_14135, NM(169), SITE(6841)); if (t11013.none()) goto L11011; get(t11013, NM(522), SITE(6842)); }); L11011: t11012; }); !t11014.none() ? t11014 : Value(60.0); })) - 30.0))); (num(t11016) - num((less(get(i_14135, NM(271), SITE(6845)), Value(0.0), 0) ? get(p2_14143, NM(768), SITE(6844)) : ({ const Value t11015[] = {p2_14143}; call(G.right_1535, undefined, t11015, uint32_t(1)); })))); });
return ((d2_14144 < 32.0) ? listed({add(get(i_14135, NM(481), SITE(6846)), Value(25.0)), Value(25.5), Value((num(get(i_14135, NM(271), SITE(6847))) * (d2_14144 + 2.4))), Value(3.0)}) : null);
}
}
Value c2_14137 = get(i_14135, NM(778), SITE(6848)); Value leaps_14138 = ({ const bool t11023 = equal(get(i_14135, NM(83), SITE(6849)), TX(629)); !t11023 ? Value(t11023) : ({ const Value t11017 = G.LEAPS_1533; ({ const Value t11018[] = {({ const Value t11022 = ({ Value t11020; t11020 = ({ const Value t11021 = get(i_14135, NM(779), SITE(6850)); if (t11021.none()) goto L11019; get(t11021, NM(91), SITE(6851)); }); L11019: t11020; }); truthy(t11022) ? t11022 : TX(2); })}; invoke(t11017, NM(72), SITE(6852), t11018, uint32_t(1)); }); }); });
if (truthy(({ const bool t11026 = (((({ Value t11024 = get(i_14135, NM(651), SITE(6853)); equal(t11024, ({ 0.0; undefined; })); }) || !truthy(c2_14137)) || (!truthy(leaps_14138) && (({ Value t11025 = get(c2_14137, NM(369), SITE(6854)); (num(t11025) - num(get(c2_14137, NM(368), SITE(6855)))); }) < 1.3))) || equal(get(i_14135, NM(83), SITE(6856)), TX(272))); t11026 ? Value(t11026) : get(i_14135, NM(780), SITE(6857)); }))) {
return null;
}
Value p_14139 = ({ const Value t11027 = sc_14134; ({ const Value t11028[] = {get(i_14135, NM(481), SITE(6858)), q2_14136}; invoke(t11027, NM(178), SITE(6859), t11028, uint32_t(2)); }); }); double d_14140 = ({ double t11030 = std::fabs(num(get(i_14135, NM(651), SITE(6860)))); (t11030 - num((less(get(i_14135, NM(651), SITE(6862)), Value(0.0), 0) ? get(p_14139, NM(768), SITE(6861)) : ({ const Value t11029[] = {p_14139}; call(G.right_1535, undefined, t11029, uint32_t(1)); })))); }); double long4_14141 = (({ Value t11031 = get(c2_14137, NM(322), SITE(6863)); (num(t11031) - num(get(c2_14137, NM(321), SITE(6864)))); }) / 2.0);
if (((d_14140 < 0.3) || (d_14140 > (G.WIDE4_1524 + 8.0)))) {
return null;
}
if ((equal(get(i_14135, NM(83), SITE(6865)), TX(630)) || equal(get(i_14135, NM(83), SITE(6866)), TX(631)))) {
return listed({get(i_14135, NM(481), SITE(6867)), Value(0.3), Value((Jsign(num(get(i_14135, NM(651), SITE(6868)))) * d_14140)), Value(Jmin(1.4, (long4_14141 * 0.8))), Value((equal(get(i_14135, NM(83), SITE(6869)), TX(630)) ? 2.0 : 0.0)), Value((long4_14141 + 0.4))});
}
double mid6_14142 = (num(({ Value t11032 = get(c2_14137, NM(321), SITE(6870)); add(t11032, get(c2_14137, NM(322), SITE(6871))); })) / 2.0);
return listed({Value(({ Value t11033 = get(i_14135, NM(481), SITE(6872)); (num(t11033) - (Jsign(num(get(i_14135, NM(651), SITE(6873)))) * mid6_14142)); })), Value((long4_14141 * 0.85)), Value((Jsign(num(get(i_14135, NM(651), SITE(6874)))) * d_14140)), Value(Jmin(2.5, Jmax(0.4, (long4_14141 * 0.5)))), Value((truthy(({ const Value t11042 = leaps_14138; !truthy(t11042) ? t11042 : Value((long4_14141 < 2.2)); })) ? 3.0 : (truthy(({ const bool t11041 = equal(get(i_14135, NM(83), SITE(6878)), TX(629)); !t11041 ? Value(t11041) : ({ const Value t11035 = G.ALIVE_1532; ({ const Value t11036[] = {({ const Value t11040 = ({ Value t11038; t11038 = ({ const Value t11039 = get(i_14135, NM(779), SITE(6879)); if (t11039.none()) goto L11037; get(t11039, NM(91), SITE(6880)); }); L11037: t11038; }); truthy(t11040) ? t11040 : TX(2); })}; invoke(t11035, NM(72), SITE(6881), t11036, uint32_t(1)); }); }); })) ? 1.0 : (((equal(get(i_14135, NM(83), SITE(6875)), TX(629)) && (({ Value t11034 = get(c2_14137, NM(369), SITE(6876)); (num(t11034) - num(get(c2_14137, NM(368), SITE(6877)))); }) < 2.6)) && (long4_14141 < 0.8)) ? 2.0 : 0.0)))), Value((long4_14141 + 0.4))});
}
// upright2 50367
Value f869(Value o_14533, Value dt_14534) { 
(void)({ const Value t11608 = null; set(o_14533, NM(722), t11608, SITE(7350)); t11608; });
if ((!truthy(get(o_14533, NM(804), SITE(7351))) && !truthy(get(o_14533, NM(278), SITE(7352))))) {
{
(void)({ const double t11611 = ({ const double t11610 = ({ const double t11609 = 0.0; set(o_14533, NM(805), Value(t11609), SITE(7353)); t11609; }); set(o_14533, NM(278), Value(t11610), SITE(7354)); t11610; }); set(o_14533, NM(804), Value(t11611), SITE(7355)); t11611; });
return undefined;
}
}
Value g_14535 = made(SHAPE(135), {get(o_14533, NM(804), SITE(7356)), get(o_14533, NM(278), SITE(7357))});
(void)f872(g_14535, 0.0, dt_14534, MISSING);
if (((std::fabs(num(get(g_14535, NM(374), SITE(7358)))) < 0.001) && (std::fabs(num(get(g_14535, NM(278), SITE(7359)))) < 0.02))) {
(void)({ const double t11613 = ({ const double t11612 = 0.0; set(g_14535, NM(278), Value(t11612), SITE(7360)); t11612; }); set(g_14535, NM(374), Value(t11613), SITE(7361)); t11613; });
}
(void)({ const Value t11614 = get(g_14535, NM(374), SITE(7362)); set(o_14533, NM(804), t11614, SITE(7363)); t11614; });
(void)({ const Value t11616 = ({ const Value t11615 = get(g_14535, NM(278), SITE(7364)); set(o_14533, NM(805), t11615, SITE(7365)); t11615; }); set(o_14533, NM(278), t11616, SITE(7366)); t11616; });
return undefined;
}
// nozzle 58333
Value w1026(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14420 = listed({listed({Value((num(x_15593) - 0.04)), Value((num(y_15594) - 0.06))}), listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.12)), Value((num(y_15594) - 0.02))})}); f992(t14420, 0.05, ({ const Value t14419[] = {TX(649)}; call(tint4_15585, undefined, t14419, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// go4 62926
Value f1266(Value K2_17082, Value B14_17098, Value T6_17097, Value R6_17099, Value i_17083, Value box11_17094) { Globals& G = *now_; 
return ({ const Value t19429[] = {K2_17082, B14_17098, T6_17097, R6_17099, made(SHAPE(175), {({ const Value t19430 = get(i_17083, NM(516), SITE(12324)); truthy(t19430) ? t19430 : Value(1.0); }), Value(array()), box11_17094})}; call(G.drawRoom_7519, undefined, t19429, uint32_t(5)); });
}
Value w1266(const Call& c) { (void)c; const Value K2_17082 = c.fn->held_()[0]; const Value B14_17098 = c.fn->held_()[1]; const Value T6_17097 = c.fn->held_()[2]; const Value R6_17099 = c.fn->held_()[3]; const Value i_17083 = c.fn->held_()[4]; const Value box11_17094 = c.fn->held_()[5]; return Value(f1266(K2_17082, B14_17098, T6_17097, R6_17099, i_17083, box11_17094)); }
// P15 63552
Value f1282(Value X2_17194, double h4_17195, Value zz_17196, Value K2_17173, Value i_17174) { 
return listed({({ const Value t19675 = K2_17173; ({ const Value t19676[] = {add(get(i_17174, NM(103), SITE(12509)), X2_17194), zz_17196}; invoke(t19675, NM(523), SITE(12510), t19676, uint32_t(2)); }); }), ({ const Value t19677 = K2_17173; ({ const Value t19678[] = {add(({ const Value t19679 = get(K2_17173, NM(515), SITE(12511)); ({ const Value t19680[] = {add(get(i_17174, NM(103), SITE(12512)), X2_17194)}; invoke(t19679, NM(42), SITE(12513), t19680, uint32_t(1)); }); }), Value(h4_17195)), zz_17196}; invoke(t19677, NM(524), SITE(12514), t19678, uint32_t(2)); }); })});
}
// function 63735
Value w1320(const Call& c) { (void)c;   const Value name_17329 = c.fn->held_()[0]; const Value X_17333 = c.fn->held_()[1]; const Value h4_17332 = c.fn->held_()[2]; const Value q2_17328 = c.fn->held_()[3]; const Value i_17256 = c.fn->held_()[4];  Value K3_17336 = c[0]; Value B14_17337 = c[1]; 
return f1323(K3_17336, B14_17337, name_17329, X_17333, h4_17332, add(q2_17328, ({ const Value t19978 = get(i_17256, NM(516), SITE(12698)); truthy(t19978) ? t19978 : Value(0.0); })));
}
// function 65097
Value w1505(const Call& c) { (void)c;     Value a2_17826 = c[0]; 
return ({ const Value t22526 = ({ 0.0; undefined; }); set(a2_17826, NM(84), t22526, SITE(14329)); t22526; });
}
// function 65197
static Sleeper g1518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17858 = c[0]; 
Value a2_17859 = ({ const Value t22732 = S44_17858; ({ const Value t22733[] = {TX(1372), TX(13)}; invoke(t22732, NM(1138), SITE(14463), t22733, uint32_t(2)); }); }); Value b_17860 = ({ const Value t22734 = S44_17858; ({ const Value t22735[] = {TX(1372), TX(9)}; invoke(t22734, NM(1138), SITE(14464), t22735, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22736 = S44_17858; ({ const Value t22737[] = {({ const Value t22738 = a2_17859; ({ const Value t22739[] = {Value((num(get(S44_17858, NM(7), SITE(14465))) - 0.75)), get(S44_17858, NM(522), SITE(14466))}; invoke(t22738, NM(1136), SITE(14467), t22739, uint32_t(2)); }); }), ({ const Value t22740 = b_17860; ({ const Value t22741[] = {add(get(S44_17858, NM(7), SITE(14468)), Value(0.75)), get(S44_17858, NM(522), SITE(14469))}; invoke(t22740, NM(1136), SITE(14470), t22741, uint32_t(2)); }); })}; invoke(t22736, NM(292), SITE(14471), t22737, uint32_t(2)); }); })});
(void)({ const double t22742 = 1.0; set(a2_17859, NM(370), Value(t22742), SITE(14472)); t22742; });
(void)({ const double t22743 = (-1.0); set(b_17860, NM(370), Value(t22743), SITE(14473)); t22743; });
{ double i_17861 = 0.0;
for (; (i_17861 < 2.0); (i_17861 = (i_17861 + 1.0))) {
(void)(co_await Each{({ const Value t22745 = S44_17858; ({ const Value t22746[] = {({ const Value t22747 = a2_17859; ({ const Value t22748[] = {TX(1368), Value(3.4)}; invoke(t22747, NM(1140), SITE(14474), t22748, uint32_t(2)); }); }), ({ const Value t22749 = b_17860; ({ const Value t22750[] = {TX(1368), Value(3.4)}; invoke(t22749, NM(1140), SITE(14475), t22750, uint32_t(2)); }); })}; invoke(t22745, NM(292), SITE(14476), t22746, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22751 = a2_17859; ({ const Value t22752[] = {TX(1379), Value(1.6), made(SHAPE(182), {TX(1143)})}; invoke(t22751, NM(1140), SITE(14477), t22752, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22753[] = {S44_17858, a2_17859, b_17860, ({ const Value t22754 = S44_17858; ({ const Value t22755[] = {Value(8.0), Value(14.0)}; invoke(t22754, NM(126), SITE(14478), t22755, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t22753, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22756 = S44_17858; ({ const Value t22757[] = {({ const Value t22758 = a2_17859; ({ const Value t22759[] = {TX(1368), Value(3.4)}; invoke(t22758, NM(1140), SITE(14479), t22759, uint32_t(2)); }); }), ({ const Value t22760 = b_17860; ({ const Value t22761[] = {TX(1368), Value(3.4)}; invoke(t22760, NM(1140), SITE(14480), t22761, uint32_t(2)); }); })}; invoke(t22756, NM(292), SITE(14481), t22757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22762 = S44_17858; ({ const Value t22763[] = {({ const Value t22764 = a2_17859; ({ const Value t22765[] = {Value((-1.0))}; invoke(t22764, NM(143), SITE(14482), t22765, uint32_t(1)); }); }), ({ const Value t22766 = b_17860; ({ const Value t22767[] = {Value(1.0)}; invoke(t22766, NM(143), SITE(14483), t22767, uint32_t(1)); }); })}; invoke(t22762, NM(292), SITE(14484), t22763, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65865
Value w1616(const Call& c) { (void)c;     Value a2_18074 = c[0]; 
(void)({ const double t24283 = 1.0; set(a2_18074, NM(370), Value(t24283), SITE(15487)); t24283; });
(void)({ const Value t24285 = ({ const Value t24284 = TX(286); set(a2_18074, NM(698), t24284, SITE(15488)); t24284; }); set(a2_18074, NM(361), t24285, SITE(15489)); t24285; });
(void)({ const Value t24286 = ({ 0.0; undefined; }); set(a2_18074, NM(84), t24286, SITE(15490)); t24286; });
return undefined;
}
// function 66177
Value w1632(const Call& c) { (void)c;   const Value S44_18123 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1];  Value a2_18132 = c[0]; 
return (({ Value t24923 = get(get(S44_18123, NM(1145), SITE(15918)), NM(1083), SITE(15919)); !equal(t24923, ({ 0.0; undefined; })); }) ? ({ const Value t24919 = a2_18132; ({ const Value t24920[] = {made(SHAPE(282), {Value(true)})}; invoke(t24919, NM(690), SITE(15916), t24920, uint32_t(1)); }); }) : ({ const Value t24921 = a2_18132; ({ const Value t24922[] = {s2_18124, made(SHAPE(282), {Value(true)})}; invoke(t24921, NM(143), SITE(15917), t24922, uint32_t(2)); }); }));
}
// function 66517
Value w1678(const Call& c) { (void)c;     Value q2_18214 = c[0]; Value i_18215 = c[1]; 
return Value(({ const double t25617 = (truthy(i_18215) ? (-1.0) : 1.0); set(q2_18214, NM(370), Value(t25617), SITE(16430)); t25617; }));
}
// function 67203
Value w1756(const Call& c) { (void)c;     Value a2_18436 = c[0]; 
(void)({ const double t26970 = 0.0; set(a2_18436, NM(698), Value(t26970), SITE(17286)); t26970; });
(void)({ const Value t26971 = TX(509); set(a2_18436, NM(361), t26971, SITE(17287)); t26971; });
return undefined;
}
// function 69230
static Sleeper g1857(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18788 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t29071 = a2_18788; ({ const Value t29072[] = {TX(1417), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29071, NM(1140), SITE(18631), t29072, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29073 = a2_18788; ({ const Value t29074[] = {Value((-1.0)), G.slow3_2187}; invoke(t29073, NM(143), SITE(18632), t29074, uint32_t(2)); }); })});
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// plane 78972
Value f2072(Value p_20629, Value s2_20630) { Globals& G = *now_; if (missing(s2_20630)) s2_20630 = Value(object()); 
(void)({ const Value t33244 = p_20629; ({ const Value t33245[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33244, NM(239), SITE(21437), t33245, uint32_t(3)); }); });
(void)({ const Value t33246 = p_20629; ({ const Value t33247[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33248 = p_20629; ({ const Value t33249[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1865)}), listed({Value(0.42), TX(1927)}), listed({Value(0.5), G.NAVY_2500}), listed({Value(1.0), TX(1928)})}; invoke(t33248, NM(127), SITE(21438), t33249, uint32_t(8)); }); })}; invoke(t33246, NM(124), SITE(21439), t33247, uint32_t(2)); }); });
(void)({ const Value t33250 = p_20629; ({ const Value t33251[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2500}; invoke(t33250, NM(124), SITE(21440), t33251, uint32_t(2)); }); });
(void)({ const Value t33252 = p_20629; ({ const Value t33253[] = {TX(1929), TX(1930), G.INK5_2494, Value(0.03)}; invoke(t33252, NM(473), SITE(21441), t33253, uint32_t(4)); }); });
(void)({ const Value t33254 = p_20629; ({ const Value t33255[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1931), Value(0.04)}; invoke(t33254, NM(117), SITE(21442), t33255, uint32_t(3)); }); });
(void)({ const Value t33256 = p_20629; ({ const Value t33257[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1931), Value(0.04)}; invoke(t33256, NM(117), SITE(21443), t33257, uint32_t(3)); }); });
if (truthy(get(s2_20630, NM(137), SITE(21444)))) {
(void)({ const Value t33258 = p_20629; ({ const Value t33259[] = {TX(1932), TX(1933), G.INK5_2494, Value(0.02)}; invoke(t33258, NM(473), SITE(21445), t33259, uint32_t(4)); }); });
}
if (!truthy(get(s2_20630, NM(294), SITE(21446)))) {
{
(void)({ const Value t33260 = p_20629; ({ const Value t33261[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33262 = p_20629; ({ const Value t33263[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1934)}), listed({Value(0.5), TX(1935)}), listed({Value(1.0), TX(1936)})}; invoke(t33262, NM(127), SITE(21447), t33263, uint32_t(7)); }); }), G.INK5_2494, Value(0.16)}; invoke(t33260, NM(61), SITE(21448), t33261, uint32_t(7)); }); });
(void)({ const Value t33264 = p_20629; ({ const Value t33265[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(661), G.INK5_2494, Value(0.05)}; invoke(t33264, NM(61), SITE(21449), t33265, uint32_t(7)); }); });
(void)({ const Value t33266 = p_20629; ({ const Value t33267[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1842), Value(0.0)}; invoke(t33266, NM(61), SITE(21450), t33267, uint32_t(6)); }); });
{ double n3_20631 = 0.0;
for (; (n3_20631 < 5.0); (n3_20631 = (n3_20631 + 1.0))) {
(void)({ const Value t33269 = p_20629; ({ const Value t33270[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20631 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20631 * 0.24)))})}), TX(1937), Value(0.008)}; invoke(t33269, NM(117), SITE(21451), t33270, uint32_t(3)); }); });
} }
(void)({ const Value t33271 = p_20629; ({ const Value t33272[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1862)}; invoke(t33271, NM(472), SITE(21452), t33272, uint32_t(5)); }); });
for (Walk t33273(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33273.next();) { const Value t33274 = listOf(t33273.now()); Value a2_20632 = element(t33274, 0.0); Value b_20633 = element(t33274, 1.0); Value c2_20634 = element(t33274, 2.0);
(void)({ const Value t33275 = p_20629; ({ const Value t33276[] = {glue({TX(1938), Value((0.75 + ((num(a2_20632) * num(b_20633)) * 0.5))), TX(67), Value((num(c2_20634) * 0.3)), TX(67), Value((0.75 + ((num(a2_20632) * num(b_20633)) * 0.62))), TX(393), c2_20634, TX(67), Value((0.75 + ((num(a2_20632) * num(b_20633)) * 0.7))), TX(67), Value((num(c2_20634) - 0.08)), TX(67), Value((0.75 + ((num(a2_20632) * num(b_20633)) * 0.62))), TX(393), Value((num(c2_20634) * 0.4)), TX(67), Value((0.75 + ((num(a2_20632) * num(b_20633)) * 0.45))), TX(1939)}), TX(1842), G.INK5_2494, Value(0.008)}; invoke(t33275, NM(473), SITE(21453), t33276, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33277 = p_20629; ({ const Value t33278[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1879)}; invoke(t33277, NM(124), SITE(21454), t33278, uint32_t(2)); }); });
for (Walk t33279(listed({listed({Value(0.4), TX(1882)}), listed({Value(0.75), TX(1940)}), listed({Value(1.05), TX(1941)}), listed({Value(0.95), TX(1916)})})); t33279.next();) { const Value t33280 = listOf(t33279.now()); Value y_20635 = element(t33280, 0.0); Value c2_20636 = element(t33280, 1.0);
(void)({ const Value t33281 = p_20629; ({ const Value t33282[] = {glue({TX(1942), y_20635, TX(1943)}), Value(0.0), c2_20636, Value(0.022)}; invoke(t33281, NM(473), SITE(21455), t33282, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33283 = p_20629; ({ const Value t33284[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1935)}; invoke(t33283, NM(124), SITE(21456), t33284, uint32_t(2)); }); });
(void)({ const Value t33285 = p_20629; ({ const Value t33286[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1934)}; invoke(t33285, NM(124), SITE(21457), t33286, uint32_t(2)); }); });
(void)({ const Value t33287 = p_20629; ({ const Value t33288[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1944), Value(0.0)}; invoke(t33287, NM(171), SITE(21458), t33288, uint32_t(5)); }); });
(void)({ const Value t33289 = p_20629; ({ const Value t33290[] = {TX(1945), Value((-5.3)), Value(0.72), Value(0.42), TX(1946)}; invoke(t33289, NM(174), SITE(21459), t33290, uint32_t(5)); }); });
(void)({ const Value t33291 = p_20629; ({ const Value t33292[] = {TX(1947), Value((-3.2)), Value(1.24), Value(0.12), TX(1944)}; invoke(t33291, NM(174), SITE(21460), t33292, uint32_t(5)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c;  return Value(f2072(c[0], c[1])); }
// function 79119
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20643 = c.fn->held_()[0]; const Value A3_20644 = c.fn->held_()[1]; const Value o_20642 = c.fn->held_()[2];  Value p_20645 = c[0]; 
return ({ const Value t33305 = get(G.W3_2518, NM(1402), SITE(21469)); const Value t33306 = element(t33305, element(q2_20643, 0.0)); ({ const Value t33307[] = {p_20645, made(SHAPE(405), {get(A3_20644, NM(166), SITE(21470)), get(A3_20644, NM(394), SITE(21471)), get(element(get(A3_20644, NM(236), SITE(21472)), 0.0), NM(61), SITE(21473))}), ({ const Value t33308 = get(o_20642, NM(380), SITE(21474)); truthy(t33308) ? t33308 : Value(0.0); }), Value(0.0), made(SHAPE(406), {Value(!!truthy(get(o_20642, NM(563), SITE(21475)))), ({ const Value t33309 = get(o_20642, NM(174), SITE(21476)); truthy(t33309) ? t33309 : Value(0.0); }), Value(1.0), get(o_20642, NM(1232), SITE(21477)), ({ const Value t33310 = get(o_20642, NM(164), SITE(21478)); truthy(t33310) ? t33310 : Value(0.0); }), get(o_20642, NM(294), SITE(21479))})}; call(t33306, t33305, t33307, uint32_t(5)); }); });
}
// function 80343
Value w2181(const Call& c) { (void)c;   const Value rim0_21343 = c.fn->held_()[0]; const Value Q6_21318 = c.fn->held_()[1];  Value i_21416 = c[0]; 
return Value(f2179(element(Q6_21318, i_21416)));
}
// function 81069
Value w2261(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value r4_21931 = c[0]; 
return Value(({ Value t35593 = ({ const Value t35588 = L5_21685; ({ const Value t35589[] = {r4_21931, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35588, NM(220), SITE(22654), t35589, uint32_t(4)); }); }); (num(t35593) * (1.0 - ({ double t35592 = (0.75 * num(({ const Value t35590[] = {get(L5_21685, NM(633), SITE(22655)), Value((0.5 + (num(r4_21931) * 0.3))), Value((0.6 + (num(r4_21931) * 0.3)))}; call(G.ease_267, undefined, t35590, uint32_t(3)); }))); (t35592 * (1.0 - num(({ const Value t35591[] = {get(L5_21685, NM(633), SITE(22656)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35591, uint32_t(3)); })))); }))); }));
}
// sunLines 81386
Value f2267(Value K2_22040) { Globals& G = *now_; 
double d_22041 = ({ Value t35746 = get(get(get(K2_22040, NM(544), SITE(22753)), NM(501), SITE(22754)), NM(550), SITE(22755)); (num(t35746) - num(get(K2_22040, NM(545), SITE(22756)))); });
(void)(d_22041 = ({ double t35749 = d_22041; (t35749 - ({ double t35748 = G.TAU34_2638; (t35748 * Jround(({ double t35747 = d_22041; (t35747 / G.TAU34_2638); }))); })); }));
Value el2_22042 = get(get(get(K2_22040, NM(544), SITE(22757)), NM(501), SITE(22758)), NM(547), SITE(22759)); double co_22043 = std::cos(d_22041); double near14_22044 = (Jsign(({ const double t35750 = co_22043; truthy(t35750) ? t35750 : 1.0; })) * Jmax(0.04, std::fabs(co_22043)));
return made(SHAPE(421), {({ Value t35754 = ({ Value t35752 = get(get(K2_22040, NM(488), SITE(22760)), NM(7), SITE(22761)); add(t35752, Value((({ Value t35751 = get(K2_22040, NM(526), SITE(22762)); (num(t35751) - num(get(get(K2_22040, NM(488), SITE(22763)), NM(7), SITE(22764)))); }) / 2.0))); }); add(t35754, Value((({ Value t35753 = get(K2_22040, NM(116), SITE(22765)); (num(t35753) * std::sin(d_22041)); }) / near14_22044))); }), Value(({ Value t35757 = get(K2_22040, NM(872), SITE(22766)); (num(t35757) - (({ Value t35756 = get(K2_22040, NM(116), SITE(22767)); (num(t35756) * std::tan(num(({ const Value t35755[] = {el2_22042, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35755, uint32_t(3)); })))); }) / near14_22044)); })), Value((near14_22044 * std::cos(num(el2_22042)))), el2_22042});
}
// function 82812
Value w2301(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22655 = truthy(c.fn->held_()[1]); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22657 = c[0]; Value on14_22658 = c[1]; 
const Value t37825 = l_22657; needObject(t37825); Value X_22659 = get(t37825, NM(481), SITE(24246)); Value a2_22660 = get(t37825, NM(60), SITE(24247)); Value b_22661 = get(t37825, NM(129), SITE(24248)); Value shops_22662 = get(t37825, NM(1534), SITE(24249));
if (!equal(get(l_22657, NM(517), SITE(24250)), dz_22192->v)) {
{
(void)({ const Value t37826 = dz_22192->v; set(l_22657, NM(517), t37826, SITE(24251)); t37826; });
(void)({ const Value t37828 = ({ const Value t37827 = null; set(l_22657, NM(1064), t37827, SITE(24252)); t37827; }); set(l_22657, NM(57), t37828, SITE(24253)); t37828; });
}
}
double zr_22663 = (close3_22655 ? (num(a2_22660) - 0.6) : (num(add(a2_22660, b_22661)) / 2.0)); double m3_22664 = (num(f3_22200->v) / num(add(Value(zr_22663), dz_22192->v))); Value x_22665 = f2590(X_22659, Value(zr_22663), carX_22210, s2_22202, f3_22200, dz_22192); double y_22666 = f2591(add(get(l_22657, NM(8), SITE(24254)), Value((close3_22655 ? 0.12 : 0.0))), Value(zr_22663), yh_22212, H0_22209, f3_22200, dz_22192); double tall2_22667 = Jmax(0.8, ((y_22666 - num(yh_22212->v)) / m3_22664)); Value T7_22668 = (close3_22655 ? ({ const Value t37830 = l_22657; Value t37829 = get(t37830, NM(1064), SITE(24255)); if (!truthy(t37829)) { t37829 = ({ double t37831 = (num(a2_22660) - 0.6); f951(a2_22660, b_22661, null, Value(t37831), num(dz_22192->v), get(l_22657, NM(1533), SITE(24257))); }); set(t37830, NM(1064), t37829, SITE(24256)); } t37829; }) : ({ const Value t37833 = l_22657; Value t37832 = get(t37833, NM(57), SITE(24258)); if (!truthy(t37832)) { t37832 = ({ double t37834 = (num(a2_22660) - 0.8); f951(a2_22660, b_22661, Value(t37834), shops_22662, num(dz_22192->v), get(l_22657, NM(1512), SITE(24260))); }); set(t37833, NM(57), t37832, SITE(24259)); } t37832; }));
if (!truthy(element(T7_22668, 0.0))) {
return undefined;
}
double e_22669 = (tall2_22667 * num(f3_22200->v)); double u0_22670 = (1.0 / num(add(Value(zr_22663), dz_22192->v))); double al_22671 = (num(get(c2_22179->v, NM(30), SITE(24261))) * num(on14_22658));
(void)({ const Value t37835 = c2_22179->v; invoke(t37835, NM(35), SITE(24262), nullptr, uint32_t(0)); });
(void)({ const Value t37836 = TX(396); set(c2_22179->v, NM(468), t37836, SITE(24263)); t37836; });
(void)({ const bool t37837 = true; set(c2_22179->v, NM(1263), Value(t37837), SITE(24264)); t37837; });
(void)({ const Value t37838 = c2_22179->v; ({ const Value t37839[] = {Value(1.0), get(l_22657, NM(145), SITE(24265)), Value(((num(x_22665) - num(carX_22210->v)) / (tall2_22667 * m3_22664))), Value(1.0), x_22665, Value(y_22666)}; invoke(t37838, NM(1536), SITE(24266), t37839, uint32_t(6)); }); });
for (Walk t37840(T7_22668); t37840.next();) { Value q2_22673 = t37840.now();
{
(void)({ Value t37842 = c2_22179->v; ({ const double t37841 = (al_22671 * num(get(q2_22673, NM(220), SITE(24267)))); set(t37842, NM(30), Value(t37841), SITE(24268)); t37841; }); });
(void)({ const Value t37843 = c2_22179->v; ({ const Value t37844[] = {get(q2_22673, NM(888), SITE(24269)), Value(((-num(get(q2_22673, NM(7), SITE(24270)))) * num(f3_22200->v))), Value((e_22669 * (num(get(q2_22673, NM(890), SITE(24271))) - u0_22670))), Value(((2.0 * num(get(q2_22673, NM(7), SITE(24272)))) * num(f3_22200->v))), Value((e_22669 * ({ Value t37845 = get(q2_22673, NM(889), SITE(24273)); (num(t37845) - num(get(q2_22673, NM(890), SITE(24274)))); })))}; invoke(t37843, NM(47), SITE(24275), t37844, uint32_t(5)); }); });
}
}
(void)({ const Value t37846 = c2_22179->v; invoke(t37846, NM(40), SITE(24276), nullptr, uint32_t(0)); });
if ((close3_22655 || !truthy(get(l_22657, NM(568), SITE(24277))))) {
return undefined;
}
double mf_22672 = (num(f3_22200->v) / num(add(shops_22662, dz_22192->v)));
(void)({ const Value t37847 = c2_22179->v; invoke(t37847, NM(35), SITE(24278), nullptr, uint32_t(0)); });
(void)({ const Value t37848 = TX(396); set(c2_22179->v, NM(468), t37848, SITE(24279)); t37848; });
(void)({ Value t37850 = c2_22179->v; ({ const double t37849 = (al_22671 * num(get(l_22657, NM(1502), SITE(24280)))); set(t37850, NM(30), Value(t37849), SITE(24281)); t37849; }); });
(void)({ const Value t37851 = c2_22179->v; ({ const Value t37852[] = {Value(1.0), get(l_22657, NM(145), SITE(24282)), Value(0.0), Value(1.0), f2590(X_22659, shops_22662, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(get(l_22657, NM(8), SITE(24283)), shops_22662, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t37851, NM(1536), SITE(24284), t37852, uint32_t(6)); }); });
(void)({ const Value t37853 = c2_22179->v; ({ const Value t37854[] = {get(l_22657, NM(568), SITE(24285)), Value(((-G.APART3_1884) * mf_22672)), Value(((-G.TALL4_1886) * mf_22672)), Value(((2.0 * G.APART3_1884) * mf_22672)), Value((G.TALL4_1886 * mf_22672))}; invoke(t37853, NM(47), SITE(24286), t37854, uint32_t(5)); }); });
(void)({ const Value t37855 = c2_22179->v; invoke(t37855, NM(40), SITE(24287), nullptr, uint32_t(0)); });
return undefined;
}
// function 83632
Value w2346(const Call& c) { (void)c;     Value h__23028 = c[0]; 
return Value((less(h__23028, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__23028) - 0.36), 1.5)) * 1.6))));
}
// lit8 84566
Value f2437(Value a2_23680, Value j_23681, Box* L5_22237, Value r4_23662, Box* win3_22259, double haze2_23663, Value i_23658) { Globals& G = *now_; if (missing(a2_23680)) a2_23680 = Value(1.0); 
return ({ const Value t40610[] = {G.WARM11_2654, Value(((num((equal(j_23681, ({ 0.0; undefined; })) ? ({ const Value t40611[] = {get(L5_22237->v, NM(577), SITE(25771)), f2434(Value(58.0), undefined, i_23658), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2614, undefined, t40611, uint32_t(5)); }) : ({ const Value t40612[] = {f2434(Value(60.0), j_23681, i_23658), f2434(Value(61.0), j_23681, i_23658)}; call(win3_22259->v, undefined, t40612, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23663))) * num(a2_23680)))}; call(G.css2_2578, undefined, t40610, uint32_t(2)); });
}
Value w2437(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23662 = c.fn->held_()[1]; Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23663 = num(c.fn->held_()[3]); const Value i_23658 = c.fn->held_()[4]; return Value(f2437(c[0], c[1], L5_22237, r4_23662, win3_22259, haze2_23663, i_23658)); }
// looks 85275
Value f2463(Value i_23944, Value world_22181, Box* s2_22202, Box* here3_22207) { Globals& G = *now_; 
Value h5_23945 = Value(function(w2464, "h5", 1, {world_22181, i_23944}, 2)); Value P16_23946 = ({ const Value t41048 = get(get(world_22181, NM(104), SITE(26016)), NM(200), SITE(26017)); truthy(t41048) ? t41048 : Value(object()); }); Value S_3_23947 = ({ const Value t41049 = get(P16_23946, NM(587), SITE(26018)); truthy(t41049) ? t41049 : G.SHIRTS_2704; }); Value T_2_23948 = ({ const Value t41050 = get(P16_23946, NM(258), SITE(26019)); truthy(t41050) ? t41050 : G.TROUSERS_2705; }); Value H_3_23949 = ({ const Value t41051 = get(P16_23946, NM(283), SITE(26020)); truthy(t41051) ? t41051 : G.HAIRS_2706; }); Value K_2_23950 = ({ const Value t41052 = get(P16_23946, NM(284), SITE(26021)); truthy(t41052) ? t41052 : listed({TX(374), TX(1485), TX(2022)}); });
Value o_23951 = made(SHAPE(481), {element(S_3_23947, double(i32(({ Value t41053 = f2464(Value(0.0), world_22181, i_23944); (num(t41053) * num(lengthOf(S_3_23947, SITE(26022)))); })) | i32(0.0))), element(T_2_23948, double(i32(({ Value t41054 = f2464(Value(1.0), world_22181, i_23944); (num(t41054) * num(lengthOf(T_2_23948, SITE(26023)))); })) | i32(0.0))), element(H_3_23949, double(i32(({ Value t41055 = f2464(Value(2.0), world_22181, i_23944); (num(t41055) * num(lengthOf(H_3_23949, SITE(26024)))); })) | i32(0.0))), element(K_2_23950, double(i32(({ Value t41056 = f2464(Value(3.0), world_22181, i_23944); (num(t41056) * num(lengthOf(K_2_23950, SITE(26025)))); })) | i32(0.0)))}); Value W9_23952 = ({ const Value t41057[] = {world_22181, s2_22202->v}; call(G.wearAt_1211, undefined, t41057, uint32_t(2)); });
return (truthy(W9_23952) ? f524(o_23951, W9_23952, h5_23945, made(SHAPE(131), {Value(less(f2464(Value(4.0), world_22181, i_23944), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22207->v, NM(608), SITE(26026)), Value(21.0), 1)), Value(less(get(here3_22207->v, NM(608), SITE(26027)), Value(8.0), 0))}), S_3_23947) : o_23951);
}
Value w2463(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2463(c[0], world_22181, s2_22202, here3_22207)); }
// dim15 85285
Value f2466(Value q2_23961, Box* tone3_22280, Value z_23955, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ const Value t41119 = q2_23961; !truthy(t41119) ? t41119 : ({ const Value t41114[] = {({ const Value t41115[] = {f2611(z_23955, ({ const Value t41116 = L5_22237->v; ({ const Value t41117[] = {({ const Value t41118[] = {q2_23961}; call(G.hex5_2577, undefined, t41118, uint32_t(1)); })}; invoke(t41116, NM(193), SITE(26067), t41117, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26068)), Value((0.3 * num(get(L5_22237->v, NM(65), SITE(26069)))))}; call(G.mixc3_2579, undefined, t41115, uint32_t(3)); })}; call(G.css2_2578, undefined, t41114, uint32_t(1)); }); });
}
// animal 85317
Value f2468(Value k2_23976, Value X_23977, Value z_23978, Value o_23979, Box* note2_22285, Box* c2_22179, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* f3_22200, Box* dz_22192, Box* PY_22216, Value world_22181, Box* land3_22197, Box* tone3_22280, Box* L5_22237, Box* airy2_22278, Box* time_22194, Box* line10_22276, Box* WX_22238, Box* here3_22207, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
if (truthy(note2_22285->v)) {
return ({ ({ const Value t41135 = note2_22285->v; ({ const Value t41136[] = {listed({k2_23976, X_23977, z_23978, o_23979, get(c2_22179->v, NM(30), SITE(26080))})}; invoke(t41135, NM(2), SITE(26081), t41136, uint32_t(1)); }); }); undefined; });
}
Value x_23980 = f2590(X_23977, z_23978, carX_22210, s2_22202, f3_22200, dz_22192);
if ((less(x_23980, Value((num(get(box11_22180, NM(7), SITE(26082))) - 40.0)), 0) || less(x_23980, add(right3_22214->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23981 = ({ double t41137 = (num(f3_22200->v) / num(add(z_23978, dz_22192->v))); (t41137 * num(get(G.FINE_1949, NM(302), SITE(26083)))); }); Value y_23982 = ({ const Value t41143 = get(o_23979, NM(8), SITE(26084)); !t41143.none() ? t41143 : Value(({ double t41142 = f2591((less(z_23978, Value(52.0), 0) ? ({ const Value t41138 = world_22181; ({ const Value t41139[] = {X_23977}; invoke(t41138, NM(42), SITE(26085), t41139, uint32_t(1)); }); }) : ({ const Value t41140 = land3_22197->v; ({ const Value t41141[] = {X_23977, z_23978}; invoke(t41140, NM(81), SITE(26086), t41141, uint32_t(2)); }); })), z_23978, yh_22212, H0_22209, f3_22200, dz_22192); (t41142 + (less(z_23978, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23983 = Value(function(w2469, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), z_23978, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); double far8_23984 = f2609(z_23978, st6_22182, here3_22207); Value B15_23985 = ({ const Value t41147 = ({ Value t41145; t41145 = ({ const Value t41146 = get(get(world_22181, NM(104), SITE(26087)), NM(1228), SITE(26088)); if (t41146.none()) goto L41144; element(t41146, k2_23976); }); L41144: t41145; }); truthy(t41147) ? t41147 : element(G.BEASTS_2038, k2_23976); });
if (less(get(L5_22237->v, NM(501), SITE(26089)), Value(0.05), 1)) {
{
(void)({ Value t41150 = c2_22179->v; ({ const Value t41149 = ({ const Value t41148[] = {G.BLACK8_2658, Value((0.28 * num(get(L5_22237->v, NM(501), SITE(26090)))))}; call(G.css2_2578, undefined, t41148, uint32_t(2)); }); set(t41150, NM(27), t41149, SITE(26091)); t41149; }); });
(void)({ const Value t41151 = c2_22179->v; invoke(t41151, NM(119), SITE(26092), nullptr, uint32_t(0)); });
(void)({ const Value t41152 = c2_22179->v; ({ const Value t41153[] = {x_23980, y_23982, Value((({ Value t41156 = ({ const Value t41154 = get(B15_23985, NM(62), SITE(26093)); truthy(t41154) ? t41154 : Value((less(get(B15_23985, NM(227), SITE(26094)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t41156) * num(({ const Value t41155 = get(o_23979, NM(152), SITE(26095)); truthy(t41155) ? t41155 : Value(1.0); }))); }) * m3_23981)), Value(Jmax(0.9, (0.09 * m3_23981))), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41152, NM(324), SITE(26096), t41153, uint32_t(7)); }); });
(void)({ const Value t41157 = c2_22179->v; invoke(t41157, NM(204), SITE(26097), nullptr, uint32_t(0)); });
}
}
Value g_23986 = (less(z_23978, Value(52.0), 0) ? Value(0.0) : ({ const Value t41158[] = {Value((({ Value t41163 = ({ const Value t41159 = land3_22197->v; ({ const Value t41160[] = {add(X_23977, Value(1.5)), z_23978}; invoke(t41159, NM(81), SITE(26098), t41160, uint32_t(2)); }); }); (num(t41163) - num(({ const Value t41161 = land3_22197->v; ({ const Value t41162[] = {Value((num(X_23977) - 1.5)), z_23978}; invoke(t41161, NM(81), SITE(26099), t41162, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t41158, uint32_t(3)); }));
if (truthy(get(B15_23985, NM(451), SITE(26100)))) {
return ({ const Value t41164 = B15_23985; ({ const Value t41165[] = {c2_22179->v, x_23980, y_23982, Value(m3_23981), ({ Obj* t41166 = object(6); copyInto(t41166, o_23979); t41166->put(NM(507), time_22194->v); t41166->put(NM(380), Value((std::atan(num(g_23986)) * 0.5))); t41166->put(NM(372), Value(function(w2470, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), z_23978, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2))); t41166->put(NM(49), ({ const Value t41167[] = {line10_22276->v, Value(((0.6 - (0.1 * num(get(L5_22237->v, NM(502), SITE(26101))))) * (1.0 - far8_23984)))}; call(G.css2_2578, undefined, t41167, uint32_t(2)); })); t41166->put(NM(4), Value(0.75)); Value{t41166}; })}; invoke(t41164, NM(451), SITE(26102), t41165, uint32_t(5)); }); });
}
(void)({ Value t41176 = c2_22179->v; f1173(t41176, k2_23976, x_23980, y_23982, Value(m3_23981), ({ Obj* t41168 = object(13); copyInto(t41168, o_23979); t41168->put(NM(507), time_22194->v); t41168->put(NM(168), (({ Value t41169 = get(o_23979, NM(80), SITE(26103)); !equal(t41169, ({ 0.0; undefined; })); }) ? dim15_23983 : ({ 0.0; undefined; }))); t41168->put(NM(193), dim15_23983); t41168->put(NM(380), Value((std::atan(num(g_23986)) * 0.8))); t41168->put(NM(204), f2469(get(o_23979, NM(178), SITE(26104)), undefined, tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41168->put(NM(239), f2469(get(o_23979, NM(178), SITE(26105)), Value(0.35), tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41168->put(NM(1002), ({ const Value t41170 = get(o_23979, NM(1002), SITE(26106)); !truthy(t41170) ? t41170 : f2469(get(o_23979, NM(1002), SITE(26107)), undefined, tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); })); t41168->put(NM(255), ({ const Value t41171 = get(o_23979, NM(255), SITE(26108)); !truthy(t41171) ? t41171 : f2469(get(o_23979, NM(255), SITE(26109)), undefined, tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); })); t41168->put(NM(1026), ({ const Value t41172 = get(o_23979, NM(1026), SITE(26110)); !truthy(t41172) ? t41172 : f2469(TX(1790), undefined, tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); })); t41168->put(NM(1028), f2469(({ const Value t41173 = get(o_23979, NM(1028), SITE(26111)); truthy(t41173) ? t41173 : TX(932); }), undefined, tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41168->put(NM(49), ({ const Value t41174[] = {({ const Value t41175[] = {line10_22276->v, f2471(get(o_23979, NM(178), SITE(26112)), L5_22237), Value(0.35)}; call(G.mixc3_2579, undefined, t41175, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22237->v, NM(502), SITE(26113))))) * (1.0 - far8_23984)))}; call(G.css2_2578, undefined, t41174, uint32_t(2)); })); t41168->put(NM(4), Value(0.75)); Value{t41168}; })); });
if (truthy(({ const Value t41177 = WX_22238->v; !truthy(t41177) ? t41177 : Value(less(get(here3_22207->v, NM(608), SITE(26114)), Value(3.0), 0)); }))) {
(void)({ const Value t41178 = WX_22238->v; ({ const Value t41179[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_23980, y_23982, Value(m3_23981), ({ const Value t41180 = get(o_23979, NM(370), SITE(26115)); truthy(t41180) ? t41180 : Value(1.0); }), X_23977, B15_23985}; invoke(t41178, NM(1033), SITE(26116), t41179, uint32_t(7)); }); });
}
return undefined;
}
Value w2468(const Call& c) { (void)c; Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22180 = c.fn->held_()[3]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22181 = c.fn->held_()[8]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22182 = c.fn->held_()[21]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2468(c[0], c[1], c[2], c[3], note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, airy2_22278, time_22194, line10_22276, WX_22238, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// headlamp 86407
Value f2560(Value x_24545, Value y_24546, Value m3_24547, Value dir_24548, Value a2_24549, Value reach9_24550, Value z_24551, Value X_24552, Value H7_24553, Value world_22181, Box* PY_22216, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192, Box* c2_22179) { if (missing(H7_24553)) H7_24553 = get(world_22181, NM(42), SITE(27023)); 
double y12_24554 = f2591(({ const Value t42658[] = {add(X_24552, Value((num(dir_24548) * num(reach9_24550))))}; call(H7_24553, undefined, t42658, uint32_t(1)); }), z_24551, yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ double t42661 = (num(y_24546) - (0.6 * num(m3_24547))); double t42662 = (num(reach9_24550) * num(m3_24547)); double t42663 = (1.15 * num(m3_24547)); double t42664 = ({ double t42660 = ({ double t42659 = (y12_24554 - (0.5 * num(m3_24547))); (t42659 - (num(y_24546) - (0.6 * num(m3_24547)))); }); std::atan2(t42660, (num(reach9_24550) * num(m3_24547))); }); f2561(x_24545, t42661, dir_24548, t42662, t42663, t42664, (num(a2_24549) * 1.25), undefined, c2_22179); });
return undefined;
}
Value w2560(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2560(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22181, PY_22216, yh_22212, H0_22209, f3_22200, dz_22192, c2_22179)); }
// lampNear 86538
Value f2566(Value X_24583, Value z_24584, double up6_24585, Value on14_24586, Value col_24587, Box* dz_22192, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* line10_22276, Box* c2_22179, Value box11_22180, Box* glare2_22254, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* L5_22237, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
if (((less(add(z_24584, dz_22192->v), Value(8.5), 0) || less(X_24583, Value((num(X0_22315->v) - 14.0)), 0)) || less(X_24583, add(X1_22316->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24588 = (num(f3_22200->v) / num(add(z_24584, dz_22192->v))); double soft9_24589 = ((num(smear_22281->v) * m3_24588) * 0.35); double q2_24590 = (1.0 / (1.0 + (soft9_24589 / 14.0))); Value x_24591 = f2590(X_24583, z_24584, carX_22210, s2_22202, f3_22200, dz_22192); double y_24592 = f2591(({ const Value t42762 = world_22181; ({ const Value t42763[] = {X_24583}; invoke(t42762, NM(42), SITE(27068), t42763, uint32_t(1)); }); }), z_24584, yh_22212, H0_22209, f3_22200, dz_22192); double top3_24593 = (y_24592 - (up6_24585 * m3_24588));
(void)({ Value t42767 = c2_22179->v; ({ const Value t42766 = ({ const Value t42764[] = {({ const Value t42765[] = {line10_22276->v, G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t42765, uint32_t(3)); }), Value((0.85 * q2_24590))}; call(G.css2_2578, undefined, t42764, uint32_t(2)); }); set(t42767, NM(289), t42766, SITE(27069)); t42766; }); });
(void)({ const double t42768 = (Jmax(1.5, (0.13 * m3_24588)) + (soft9_24589 * 0.3)); set(c2_22179->v, NM(290), Value(t42768), SITE(27070)); t42768; });
(void)({ const Value t42769 = c2_22179->v; invoke(t42769, NM(119), SITE(27071), nullptr, uint32_t(0)); });
(void)({ const Value t42770 = c2_22179->v; ({ const Value t42771[] = {x_24591, Value(y_24592)}; invoke(t42770, NM(326), SITE(27072), t42771, uint32_t(2)); }); });
(void)({ const Value t42772 = c2_22179->v; ({ const Value t42773[] = {x_24591, Value((top3_24593 + 1.0))}; invoke(t42772, NM(276), SITE(27073), t42773, uint32_t(2)); }); });
(void)({ const Value t42774 = c2_22179->v; invoke(t42774, NM(291), SITE(27074), nullptr, uint32_t(0)); });
if ((top3_24593 < (num(get(box11_22180, NM(8), SITE(27075))) - 4.0))) {
return undefined;
}
(void)({ Value t42780 = c2_22179->v; ({ const Value t42779 = ({ const Value t42775[] = {({ const Value t42776[] = {line10_22276->v, ({ const Value t42777[] = {col_24587, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42777, uint32_t(3)); }), on14_24586}; call(G.mixc3_2579, undefined, t42776, uint32_t(3)); }), ({ const Value t42778[] = {Value(q2_24590), Value((0.45 + (0.55 * q2_24590))), on14_24586}; call(G.mix3_265, undefined, t42778, uint32_t(3)); })}; call(G.css2_2578, undefined, t42775, uint32_t(2)); }); set(t42780, NM(27), t42779, SITE(27076)); t42779; }); });
(void)({ const Value t42781 = c2_22179->v; ({ const Value t42782[] = {Value(((num(x_24591) - (0.7 * m3_24588)) - (soft9_24589 / 2.0))), Value(top3_24593), Value(((1.4 * m3_24588) + soft9_24589)), Value(2.8)}; invoke(t42781, NM(46), SITE(27077), t42782, uint32_t(4)); }); });
if (less(on14_24586, Value(0.01), 1)) {
(void)({ Value t42784 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2269(t42784, x_24591, top3_24593, (7.0 * m3_24588), col_24587, (({ double t42783 = (0.6 * num(on14_24586)); (t42783 * (0.12 + (0.88 * num(glare2_22254->v)))); }) * q2_24590)); });
}
return undefined;
}
// function 86784
Value w2587(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; const Value q2_24608 = c.fn->held_()[2]; const Value A4_24750 = c.fn->held_()[3]; const Value B15_24751 = c.fn->held_()[4]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24629 = num(c.fn->held_()[6]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24630 = num(c.fn->held_()[8]); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24779 = c[0]; Value i_24780 = c[1]; 
return ({ const Value t43250 = c2_22179->v; const Value t43251 = element(t43250, (truthy(i_24780) ? TX(257) : TX(258))); ({ Arr* t43252 = array(1); spread(t43252, f2585(X_24779, Value(f2584(X_24779, world_22181, q2_24608, A4_24750, B15_24751)), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43252r = call(t43251, t43250, t43252->a, uint32_t(t43252->n)); keep(t43252); t43252r; }); });
}
// function 85632
Value w2690(const Call& c) { (void)c;     Value a2_25223 = c[0]; Value b_25224 = c[1]; 
return add(a2_25223, b_25224);
}
// function 85642
Value w2691(const Call& c) { (void)c;   const Value RR__22419 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2166(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), RR__22419);
}
// ok2 90477
bool f2806(double X_25881, Value K2_25841) { 
return less(({ const Value t45063 = get(K2_25841, NM(515), SITE(28611)); ({ const Value t45064[] = {Value(X_25881), Value(function(w2807, "", 1, {}, 2))}; invoke(t45063, NM(267), SITE(28612), t45064, uint32_t(2)); }); }), Value(0.5), 1);
}
// put7 91977
Value f2848(Value up6_26157, Value c2_26150, Value low9_26158, Value css12_26151, Value K2_26149, Value mid6_26159) { 
if (less(lengthOf(up6_26157, SITE(28946)), Value(2.0), 1)) {
{
(void)({ const Value t45681 = c2_26150; invoke(t45681, NM(119), SITE(28947), nullptr, uint32_t(0)); });
(void)({ const Value t45682 = up6_26157; ({ const Value t45683[] = {Value(function(w2849, "", 2, {c2_26150}, 2))}; invoke(t45682, NM(21), SITE(28948), t45683, uint32_t(1)); }); });
for (Walk t45684(({ const Value t45687 = ({ const Value t45686 = low9_26158; invoke(t45686, NM(74), SITE(28949), nullptr, uint32_t(0)); }); invoke(t45687, NM(59), SITE(28950), nullptr, uint32_t(0)); })); t45684.next();) { const Value t45685 = listOf(t45684.now()); Value x_26164 = element(t45685, 0.0); Value y_26165 = element(t45685, 1.0);
(void)({ const Value t45688 = c2_26150; ({ const Value t45689[] = {x_26164, y_26165}; invoke(t45688, NM(276), SITE(28951), t45689, uint32_t(2)); }); });
}
(void)({ const Value t45690 = c2_26150; invoke(t45690, NM(277), SITE(28952), nullptr, uint32_t(0)); });
(void)({ const Value t45698 = ({ const Value t45691[] = {({ const Value t45692 = K2_26149; ({ const Value t45693[] = {Value(600.0), ({ const Value t45694 = K2_26149; ({ const Value t45695[] = {({ const Value t45696 = get(K2_26149, NM(207), SITE(28953)); ({ const Value t45697[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45696, NM(193), SITE(28954), t45697, uint32_t(1)); }); }), Value(0.8)}; invoke(t45694, NM(512), SITE(28955), t45695, uint32_t(2)); }); })}; invoke(t45692, NM(372), SITE(28956), t45693, uint32_t(2)); }); }), Value(0.9)}; call(css12_26151, undefined, t45691, uint32_t(2)); }); set(c2_26150, NM(27), t45698, SITE(28957)); t45698; });
(void)({ const Value t45699 = c2_26150; invoke(t45699, NM(204), SITE(28958), nullptr, uint32_t(0)); });
(void)({ const Value t45700 = c2_26150; invoke(t45700, NM(119), SITE(28959), nullptr, uint32_t(0)); });
(void)({ const Value t45701 = mid6_26159; ({ const Value t45702[] = {Value(function(w2850, "", 2, {c2_26150}, 2))}; invoke(t45701, NM(21), SITE(28960), t45702, uint32_t(1)); }); });
(void)({ const Value t45708 = ({ const Value t45703[] = {({ const Value t45704 = K2_26149; ({ const Value t45705[] = {Value(600.0), ({ const Value t45706 = get(K2_26149, NM(207), SITE(28961)); ({ const Value t45707[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45706, NM(193), SITE(28962), t45707, uint32_t(1)); }); })}; invoke(t45704, NM(372), SITE(28963), t45705, uint32_t(2)); }); }), Value(0.5)}; call(css12_26151, undefined, t45703, uint32_t(2)); }); set(c2_26150, NM(289), t45708, SITE(28964)); t45708; });
(void)({ const double t45709 = 0.9; set(c2_26150, NM(290), Value(t45709), SITE(28965)); t45709; });
(void)({ const Value t45710 = c2_26150; invoke(t45710, NM(291), SITE(28966), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45713 = ({ const double t45712 = ({ const double t45711 = 0.0; set(mid6_26159, NM(82), Value(t45711), SITE(28967)); t45711; }); set(low9_26158, NM(82), Value(t45712), SITE(28968)); t45712; }); set(up6_26157, NM(82), Value(t45713), SITE(28969)); t45713; });
return undefined;
}
// free4 92409
bool f2892(double X_26494, Value w_26495, Value z_26496, Value great__26489, Value K2_26483) { 
return (!truthy(({ const Value t46256 = great__26489; ({ const Value t46257[] = {Value(function(w2893, "", 1, {z_26496, Value(X_26494), w_26495}, 2))}; invoke(t46256, NM(73), SITE(29312), t46257, uint32_t(1)); }); })) && !truthy(({ const Value t46258 = get(K2_26483, NM(450), SITE(29313)); ({ const Value t46259[] = {Value(function(w2894, "", 1, {z_26496, Value(X_26494), w_26495}, 2))}; invoke(t46258, NM(73), SITE(29314), t46259, uint32_t(1)); }); })));
}
// r4 97325
Value f2968(Value n3_27043, Value sd_27015, Value zr_27012, Box* g_27034) { Globals& G = *now_; 
return ({ const Value t47541[] = {sd_27015, ({ Value t47542 = add(Value(1920.0), n3_27043); add(t47542, Value(Jmod(num(zr_27012), 97.0))); }), g_27034->v}; call(G.hash_268, undefined, t47541, uint32_t(3)); });
}
Value w2968(const Call& c) { (void)c; const Value sd_27015 = c.fn->held_()[0]; const Value zr_27012 = c.fn->held_()[1]; Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2968(c[0], sd_27015, zr_27012, g_27034)); }
// function 97363
Value w2983(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27073 = num(c.fn->held_()[0]); const double b_27074 = num(c.fn->held_()[1]);  Value u_27090 = c[0]; 
return ({ const Value t47654[] = {Value(a2_27073), Value(b_27074), u_27090}; call(G.mix3_265, undefined, t47654, uint32_t(3)); });
}
// camping 98915
Value f3013(Value K2_27323, Value X_27324, Value z_27325, Value i_27326, Value T6_27327) { Globals& G = *now_; 
Value P15_27328 = ({ const Value t48128[] = {K2_27323, X_27324, z_27325}; call(G.spot_3115, undefined, t48128, uint32_t(3)); }); Value Q6_27329 = Value(function(w3014, "Q6", 1, {K2_27323, X_27324, z_27325}, 2)); Value wood5_27330 = ({ const Value t48129 = T6_27327; ({ const Value t48130[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t48129, NM(204), SITE(30405), t48130, uint32_t(1)); }); }); bool big4_27331 = less(({ const Value t48131[] = {i_27326, Value(5.0)}; call(G.hash_268, undefined, t48131, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t48132 = add(X_27324, Value(9.0)); Value t48133 = add(z_27325, Value(1.5)); f3001(K2_27323, TX(2169), t48132, t48133, Value(7.0), i_27326, Value(function(w3015, "", 1, {T6_27327}, 2)), undefined, undefined); });
(void)({ const Value t48134 = K2_27323; ({ const Value t48135[] = {made(SHAPE(521), {(big4_27331 ? TX(2170) : TX(2171)), X_27324, Value(1.0), Value(0.0), Value(5.2), (big4_27331 ? TX(824) : TX(2172)), Value(0.0), Value(1.0), Value(true)}), z_27325, Value(function(w3016, "", 1, {z_27325, K2_27323}, 2))}; invoke(t48134, NM(1604), SITE(30406), t48135, uint32_t(3)); }); });
(void)({ const Value t48136 = P15_27328; ({ const Value t48137[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t48138 = T6_27327; ({ const Value t48139[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t48138, NM(204), SITE(30407), t48139, uint32_t(1)); }); })}; invoke(t48136, NM(487), SITE(30408), t48137, uint32_t(2)); }); });
(void)({ const Value t48140 = P15_27328; ({ const Value t48141[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27330, Value(1.3)}; invoke(t48140, NM(210), SITE(30409), t48141, uint32_t(3)); }); });
for (Walk t48142(listed({Value((-3.9)), Value((-2.9))})); t48142.next();) { Value a2_27336 = t48142.now();
(void)({ const Value t48143 = P15_27328; ({ const Value t48144[] = {listed({listed({listed({Value((num(a2_27336) - 0.25)), Value(0.0)}), listed({add(a2_27336, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27336) - 0.3)), Value(0.5)}), listed({Value((num(a2_27336) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27336, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27336) - 0.22)), Value(0.46)})})}), get(T6_27327, NM(190), SITE(30410)), Value(1.1)}; invoke(t48143, NM(210), SITE(30411), t48144, uint32_t(3)); }); });
}
Value nite_27332 = ({ const Value t48145[] = {K2_27323, i_27326}; call(G.lamp4_3105, undefined, t48145, uint32_t(2)); });
(void)({ const Value t48146[] = {K2_27323, nite_27332, Value(function(w3017, "", 0, {K2_27323, P15_27328, X_27324, z_27325, i_27326}, 2))}; call(G.show_3106, undefined, t48146, uint32_t(3)); });
(void)({ const Value t48147[] = {K2_27323, Value((1.0 - num(nite_27332))), Value(function(w3018, "", 0, {K2_27323, X_27324, z_27325, i_27326}, 2))}; call(G.show_3106, undefined, t48147, uint32_t(3)); });
(void)({ Q6_27329; undefined; });
return undefined;
}
// r4 103890
Value f3194(double e_28812, Value sd_28798, Value z_28786, Box* i_28804) { Globals& G = *now_; 
return ({ const Value t51265[] = {sd_28798, add(add(Value(2340.0), z_28786), Value(e_28812)), i_28804->v}; call(G.hash_268, undefined, t51265, uint32_t(3)); });
}
// park2 114232
Value f3383(Value K2_30600, Value b_30601) { Globals& G = *now_; 
Value sd_30602 = get(get(K2_30600, NM(515), SITE(34345)), NM(516), SITE(34346)); double X0_30603 = (num(b_30601) * G.BLOCK_3563); Value mat5_30605 = ({ const Value t55183[] = {K2_30600}; call(G.near6_3195, undefined, t55183, uint32_t(1)); });
(void)({ const Value t55184[] = {K2_30600, TX(2282), Value(((X0_30603 + 40.0) + (60.0 * num(f3384(1.0, sd_30602, b_30601))))), Value(90.0), Value(double(i32(num(add(sd_30602, b_30601))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55184, uint32_t(5)); });
if (truthy(({ const Value t55186 = ({ const Value t55185[] = {K2_30600}; call(G.fair2_3573, undefined, t55185, uint32_t(1)); }); !truthy(t55186) ? t55186 : Value(less(get(get(K2_30600, NM(504), SITE(34347)), NM(608), SITE(34348)), Value(17.0), 1)); }))) {
{
(void)({ const Value t55187[] = {K2_30600, TX(2283), Value(((X0_30603 + 24.0) + (20.0 * num(f3384(2.0, sd_30602, b_30601))))), Value(96.0), Value(double(i32(num(add(sd_30602, Value((num(b_30601) * 3.0))))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55187, uint32_t(5)); });
(void)({ const Value t55188[] = {K2_30600, TX(2283), Value(((X0_30603 + 104.0) + (16.0 * num(f3384(3.0, sd_30602, b_30601))))), Value(98.0), Value(double(i32(num(add(sd_30602, Value((num(b_30601) * 5.0))))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55188, uint32_t(5)); });
(void)({ const Value t55189[] = {K2_30600, TX(2284), Value(((X0_30603 + 72.0) + (8.0 * num(f3384(4.0, sd_30602, b_30601))))), Value(84.0), Value(double(i32(num(add(sd_30602, Value((num(b_30601) * 7.0))))) & i32(4095.0)))}; call(G.small7_3572, undefined, t55189, uint32_t(5)); });
}
}
double z_30606 = 63.0; double m3_30607 = ({ Value t55190 = get(K2_30600, NM(116), SITE(34349)); (num(t55190) / num(add(Value(z_30606), get(K2_30600, NM(517), SITE(34350))))); }); Value P15_30608 = ({ const Value t55191[] = {K2_30600, ({ const Value t55192 = K2_30600; ({ const Value t55193[] = {Value(X0_30603), Value(z_30606)}; invoke(t55192, NM(523), SITE(34351), t55193, uint32_t(2)); }); }), add(({ const Value t55194 = K2_30600; ({ const Value t55195[] = {({ const Value t55196 = get(K2_30600, NM(515), SITE(34352)); ({ const Value t55197[] = {Value((X0_30603 + 72.0))}; invoke(t55196, NM(42), SITE(34353), t55197, uint32_t(1)); }); }), Value(z_30606)}; invoke(t55194, NM(524), SITE(34354), t55195, uint32_t(2)); }); }), Value(1.0)), Value(m3_30607), ({ const Value t55198 = K2_30600; ({ const Value t55199[] = {get(K2_30600, NM(49), SITE(34355)), Value(0.6)}; invoke(t55198, NM(479), SITE(34356), t55199, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t55191, uint32_t(5)); });
(void)({ const double t55200 = 0.9; set(get(K2_30600, NM(186), SITE(34357)), NM(290), Value(t55200), SITE(34358)); t55200; });
double n3_30609 = 24.0; Value l_30610 = Value(array()); Value u_30611 = Value(array());
{ double e_30613 = 0.0;
for (; (e_30613 <= n3_30609); (e_30613 = (e_30613 + 1.0))) {
{
double x_30614 = (4.0 + (({ double t55202 = (G.BLOCK_3563 - 8.0); (t55202 * e_30613); }) / n3_30609));
(void)({ const Value t55203 = l_30610; ({ const Value t55204[] = {listed({Value(x_30614), Value((0.75 + (0.12 * std::sin((e_30613 * 1.7)))))})}; invoke(t55203, NM(2), SITE(34359), t55204, uint32_t(1)); }); });
(void)({ const Value t55205 = u_30611; ({ const Value t55206[] = {listed({Value(x_30614), Value(0.0)})}; invoke(t55205, NM(2), SITE(34360), t55206, uint32_t(1)); }); });
}
} }
(void)({ const Value t55207 = P15_30608; ({ const Value t55208[] = {({ Arr* t55209 = array(2); spread(t55209, l_30610); spread(t55209, ({ const Value t55210 = u_30611; invoke(t55210, NM(59), SITE(34361), nullptr, uint32_t(0)); })); Value{t55209}; }), ({ const Value t55211[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30605, undefined, t55211, uint32_t(1)); })}; invoke(t55207, NM(487), SITE(34362), t55208, uint32_t(2)); }); });
(void)({ const Value t55212 = P15_30608; ({ const Value t55213[] = {listed({l_30610}), ({ const Value t55214[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30605, undefined, t55214, uint32_t(1)); }), Value(1.4)}; invoke(t55212, NM(210), SITE(34363), t55213, uint32_t(3)); }); });
{ double e_30615 = 0.0;
for (; (e_30615 < 19.0); (e_30615 = (e_30615 + 1.0))) {
{
double x_30616 = (6.0 + (134.0 * num(({ const Value t55216[] = {sd_30602, b_30601, Value((e_30615 + 9.0))}; call(G.hash_268, undefined, t55216, uint32_t(3)); })))); Value k_30617 = ({ const Value t55217[] = {sd_30602, b_30601, Value((e_30615 + 30.0))}; call(G.hash_268, undefined, t55217, uint32_t(3)); });
(void)({ double t55219 = (less(k_30617, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30617)))); double t55220 = double(i32(num(add(Value((e_30615 * 5.0)), b_30601))) & i32(1023.0)); Value t55221 = ({ const Value t55218[] = {G.LEAF3_3560}; call(mat5_30605, undefined, t55218, uint32_t(1)); }); f3305(K2_30600, P15_30608, Value(x_30616), Value(t55219), Value(t55220), t55221, (less(k_30617, Value(0.16), 0) ? TX(2285) : (less(k_30617, Value(0.7), 0) ? TX(2241) : TX(2242)))); });
}
} }
if (truthy(({ const Value t55222[] = {K2_30600}; call(G.fair2_3573, undefined, t55222, uint32_t(1)); }))) {
{ double e_30618 = 0.0;
for (; (e_30618 < 14.0); (e_30618 = (e_30618 + 1.0))) {
{
double a2_30619 = ((X0_30603 + 8.0) + (128.0 * num(({ const Value t55224[] = {sd_30602, b_30601, Value((e_30618 + 50.0))}; call(G.hash_268, undefined, t55224, uint32_t(3)); })))); double v_30620 = (Jmod(({ double t55227 = ({ Value t55226 = get(K2_30600, NM(507), SITE(34364)); (num(t55226) * num(add(Value(1.0), ({ const Value t55225[] = {Value(e_30618), b_30601}; call(G.hash_268, undefined, t55225, uint32_t(2)); })))); }); (t55227 + (40.0 * e_30618)); }), 60.0) - 30.0); double go4_30621 = Jmod(e_30618, 3.0);
(void)({ const Value t55228 = K2_30600; ({ const Value t55229[] = {Value((a2_30619 + (truthy(go4_30621) ? (v_30620 * (truthy(double(i32(e_30618) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55230 = object(6); copyInto(t55230, ({ const Value t55231 = K2_30600; ({ const Value t55232[] = {Value(double(i32(({ double t55233 = (num(b_30601) * 9.0); (t55233 + e_30618); })) & i32(4095.0)))}; invoke(t55231, NM(578), SITE(34365), t55232, uint32_t(1)); }); })); t55230->put(NM(370), Value((truthy(double(i32(e_30618) & i32(1.0))) ? 1.0 : (-1.0)))); t55230->put(NM(784), (truthy(go4_30621) ? Value(({ Value t55234 = get(K2_30600, NM(507), SITE(34366)); (num(t55234) * (4.0 + Jmod(e_30618, 3.0))); })) : ({ 0.0; undefined; }))); t55230->put(NM(361), (truthy(go4_30621) ? ({ 0.0; undefined; }) : TX(1324))); t55230->put(NM(818), (truthy(go4_30621) ? ({ 0.0; undefined; }) : TX(1501))); t55230->put(NM(297), Value(((Jmod(e_30618, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55230}; })}; invoke(t55228, NM(579), SITE(34367), t55229, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55235 = P15_30608; ({ const Value t55236[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55237[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30605, undefined, t55237, uint32_t(1)); }), Value(1.6)}; invoke(t55235, NM(210), SITE(34368), t55236, uint32_t(3)); }); });
(void)({ const Value t55238 = P15_30608; ({ const Value t55239[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55240[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30605, undefined, t55240, uint32_t(1)); }), Value(1.4)}; invoke(t55238, NM(210), SITE(34369), t55239, uint32_t(3)); }); });
(void)({ const Value t55241 = P15_30608; ({ const Value t55242[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55243[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30605, undefined, t55243, uint32_t(1)); })}; invoke(t55241, NM(488), SITE(34370), t55242, uint32_t(5)); }); });
(void)({ const Value t55244 = P15_30608; ({ const Value t55245[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30608, NM(190), SITE(34371)), Value(1.2)}; invoke(t55244, NM(210), SITE(34372), t55245, uint32_t(3)); }); });
(void)({ const Value t55246 = P15_30608; ({ const Value t55247[] = {TX(2286), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55246, NM(39), SITE(34373), t55247, uint32_t(4)); }); });
return undefined;
}
// function 115546
Value w3408(const Call& c) { (void)c;   Box* S44_30700 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30784 = c[0]; Value __30785 = c[1]; Value k_30786 = c[2]; 
return add(a2_30784, Value((f3406(k_30786, S44_30700) ? 1.0 : 0.0)));
}
// walkers2 117440
Value f3469(Value K2_31248, Value Q6_31249, double z_31250, double v_31251, double G23_31252, double share9_31253, double key7_31254, Value o_31255) { Globals& G = *now_; if (missing(o_31255)) o_31255 = Value(object()); 
if (truthy(get(K2_31248, NM(1728), SITE(35405)))) {
return undefined;
}
const Value t56668 = K2_31248; needObject(t56668); Value time_31256 = get(t56668, NM(507), SITE(35406)); const Value t56670 = listOf(({ const Value t56669[] = {K2_31248, Value(z_31250), Value(3.0)}; call(G.span3_3705, undefined, t56669, uint32_t(3)); })); Value x02_31257 = element(t56670, 0.0); Value x12_31258 = element(t56670, 1.0); double off3_31259 = (v_31251 * num(time_31256)); double dir_31260 = Jsign(v_31251);
{ Box* i_31261 = box(Value((std::floor(((num(x02_31257) - off3_31259) / G23_31252)) - 1.0)));
for (bool t56671 = false;; t56671 = true) { if (t56671) { i_31261 = box(i_31261->v); (i_31261->v = Value((num(i_31261->v) + 1.0)));
 } if (!({ Value t56672 = i_31261->v; less(t56672, Value((std::ceil(((num(x12_31258) - off3_31259) / G23_31252)) + 1.0)), 2); })) break;
{
Value r4_31262 = Value(function(w3470, "r4", 1, {Q6_31249, Value(key7_31254), Value(reinterpret_cast<uint64_t>(i_31261), 0)}, 2));
if (less(f3470(Value(0.0), Q6_31249, key7_31254, i_31261), Value(share9_31253), 1)) {
continue;
}
double X_31263 = ((num(({ Value t56673 = i_31261->v; add(t56673, Value((0.8 * num(f3470(Value(1.0), Q6_31249, key7_31254, i_31261))))); })) * G23_31252) + off3_31259); double end2_31264 = ({ double t56678 = (X_31263 - num(({ const Value t56674 = Q6_31249; ({ const Value t56675[] = {Value(z_31250)}; invoke(t56674, NM(60), SITE(35407), t56675, uint32_t(1)); }); }))); Jmin(t56678, (num(({ const Value t56676 = Q6_31249; ({ const Value t56677[] = {Value(z_31250)}; invoke(t56676, NM(129), SITE(35408), t56677, uint32_t(1)); }); })) - X_31263)); }); Value a2_31265 = ({ const Value t56679[] = {Value(end2_31264), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56679, uint32_t(3)); });
if (less(a2_31265, Value(0.0), 2)) {
continue;
}
double id_31266 = std::floor((num(f3470(Value(2.0), Q6_31249, key7_31254, i_31261)) * 1000000.0)); Value L5_31267 = (truthy(get(o_31255, NM(256), SITE(35410))) ? ({ const Value t56680 = o_31255; ({ const Value t56681[] = {Value(id_31266), r4_31262}; invoke(t56680, NM(256), SITE(35409), t56681, uint32_t(2)); }); }) : f3460(Value(id_31266))); double w_31268 = ({ double t56684 = ((({ double t56682 = (num(time_31256) * std::fabs(v_31251)); (t56682 + (40.0 * num(f3470(Value(3.0), Q6_31249, key7_31254, i_31261)))); }) / 0.72) * M_PI); (t56684 / num(({ const Value t56683 = get(L5_31267, NM(152), SITE(35411)); truthy(t56683) ? t56683 : Value(1.0); }))); }); Value was_31269 = get(get(K2_31248, NM(186), SITE(35412)), NM(30), SITE(35413));
(void)({ Value t56686 = get(K2_31248, NM(186), SITE(35414)); ({ const double t56685 = (num(was_31269) * num(a2_31265)); set(t56686, NM(30), Value(t56685), SITE(35415)); t56685; }); });
if (({ Value t56688 = f3470(Value(4.0), Q6_31249, key7_31254, i_31261); less(t56688, ({ const Value t56687 = get(o_31255, NM(1736), SITE(35416)); !t56687.none() ? t56687 : Value(0.3); }), 0); })) {
{
Value M7_31271 = (truthy(get(o_31255, NM(256), SITE(35418))) ? ({ const Value t56689 = o_31255; ({ const Value t56690[] = {Value((id_31266 + 7.0)), r4_31262}; invoke(t56689, NM(256), SITE(35417), t56690, uint32_t(2)); }); }) : f3460(Value((id_31266 + 7.0))));
(void)({ double t56692 = (X_31263 - (dir_31260 * (0.8 + (0.3 * num(f3470(Value(5.0), Q6_31249, key7_31254, i_31261)))))); f3463(K2_31248, Value(t56692), Value((z_31250 + 0.35)), ({ Obj* t56691 = object(4); copyInto(t56691, M7_31271); t56691->put(NM(784), Value(((w_31268 / 0.97) + 1.0))); t56691->put(NM(370), Value(dir_31260)); t56691->put(NM(80), Value(id_31266)); Value{t56691}; }), MISSING); });
}
}
(void)f3463(K2_31248, Value(X_31263), Value(z_31250), ({ Obj* t56693 = object(5); copyInto(t56693, L5_31267); t56693->put(NM(784), Value(w_31268)); t56693->put(NM(370), Value(dir_31260)); t56693->put(NM(80), Value(id_31266)); t56693->put(NM(563), get(o_31255, NM(563), SITE(35419))); Value{t56693}; }), MISSING);
if (({ Value t56695 = f3470(Value(6.0), Q6_31249, key7_31254, i_31261); less(t56695, ({ const Value t56694 = get(o_31255, NM(1737), SITE(35420)); !t56694.none() ? t56694 : Value(0.12); }), 0); })) {
(void)f3465(K2_31248, (X_31263 + (dir_31260 * 1.3)), (z_31250 - 0.1), dir_31260, w_31268, f3470(Value(7.0), Q6_31249, key7_31254, i_31261));
}
(void)({ const Value t56696 = was_31269; set(get(K2_31248, NM(186), SITE(35421)), NM(30), t56696, SITE(35422)); t56696; });
}
} }
return undefined;
}
// rock3 118052
Value f3550(double z_31664, double u_31665, Value K2_31627, Value Q6_31628, Value mixc18_31632, Value fog_31644, Value day17_31639) { 
return ({ Value t57790 = ({ const Value t57788[] = {f3545(u_31665, mixc18_31632, day17_31639), fog_31644, Value((u_31665 * 0.4))}; call(mixc18_31632, undefined, t57788, uint32_t(3)); }); f3450(K2_31627, Q6_31628, Value(z_31664), t57790, ({ const Value t57789[] = {f3546(u_31665, mixc18_31632, day17_31639), fog_31644, Value((u_31665 * 0.3))}; call(mixc18_31632, undefined, t57789, uint32_t(3)); })); });
}
// function 122635
Value w3774(const Call& c) { (void)c;   const Value c2_33286 = c.fn->held_()[0]; const Value x_33297 = c.fn->held_()[1]; const double u_33298 = num(c.fn->held_()[2]); const Value base11_33301 = c.fn->held_()[3]; const Value css12_33288 = c.fn->held_()[4]; const Value mixc18_33289 = c.fn->held_()[5]; const Value rock3_33306 = c.fn->held_()[6]; const Value L5_33287 = c.fn->held_()[7]; const Value far8_33293 = c.fn->held_()[8];  Value sun_33340 = c[0]; Value share9_33341 = c[1]; 
(void)({ const Value t61428 = c2_33286; invoke(t61428, NM(119), SITE(38288), nullptr, uint32_t(0)); });
{ double i_33342 = 0.0;
for (; (i_33342 <= 30.0); (i_33342 = (i_33342 + 1.0))) {
{
double r4_33343 = ((i_33342 / 30.0) * 9.0);
(void)({ const Value t61430 = c2_33286; const Value t61431 = element(t61430, (truthy(i_33342) ? TX(257) : TX(258))); ({ const Value t61432[] = {Value((num(x_33297) - ((num(sun_33340) * r4_33343) * u_33298))), Value(f3769((f3770(Value(((-num(sun_33340)) * r4_33343)), far8_33293) - 380.0), base11_33301, u_33298))}; call(t61431, t61430, t61432, uint32_t(2)); }); });
}
} }
(void)({ const Value t61433 = c2_33286; ({ const Value t61434[] = {Value((num(x_33297) - ((num(sun_33340) * 3.2) * u_33298))), base11_33301}; invoke(t61433, NM(276), SITE(38289), t61434, uint32_t(2)); }); });
(void)({ const Value t61435 = c2_33286; ({ const Value t61436[] = {add(x_33297, Value(((num(sun_33340) * 0.5) * u_33298))), base11_33301}; invoke(t61435, NM(276), SITE(38290), t61436, uint32_t(2)); }); });
(void)({ const Value t61437 = c2_33286; ({ const Value t61438[] = {Value((num(x_33297) - ((num(sun_33340) * 0.5) * u_33298))), Value(f3769(1700.0, base11_33301, u_33298))}; invoke(t61437, NM(276), SITE(38291), t61438, uint32_t(2)); }); });
(void)({ const Value t61439 = c2_33286; ({ const Value t61440[] = {add(x_33297, Value(((num(sun_33340) * 0.12) * u_33298))), Value(f3769(2700.0, base11_33301, u_33298))}; invoke(t61439, NM(276), SITE(38292), t61440, uint32_t(2)); }); });
(void)({ const Value t61441 = c2_33286; invoke(t61441, NM(277), SITE(38293), nullptr, uint32_t(0)); });
(void)({ const Value t61445 = ({ const Value t61442[] = {({ const Value t61443[] = {rock3_33306, ({ const Value t61444[] = {get(L5_33287, NM(13), SITE(38294)), get(L5_33287, NM(104), SITE(38295)), Value(0.4)}; call(mixc18_33289, undefined, t61444, uint32_t(3)); }), Value(0.5)}; call(mixc18_33289, undefined, t61443, uint32_t(3)); }), Value((((0.3 * num(get(L5_33287, NM(501), SITE(38296)))) + 0.1) * num(share9_33341)))}; call(css12_33288, undefined, t61442, uint32_t(2)); }); set(c2_33286, NM(27), t61445, SITE(38297)); t61445; });
(void)({ const Value t61446 = c2_33286; invoke(t61446, NM(204), SITE(38298), nullptr, uint32_t(0)); });
return undefined;
}
// function 124131
Value w3921(const Call& c) { (void)c;     Value q3_34467 = c[0]; 
return Value(((equal(get(q3_34467, NM(256), SITE(39628)), TX(2111)) || equal(get(q3_34467, NM(256), SITE(39629)), TX(2394))) ? 1.0 : 0.0));
}
// function 130127
Value w4156(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36303 = c[0]; 
return ({ const Value t68200[] = {sc_36278, get(e_36303, NM(1204), SITE(41951))}; call(G.G__4234, undefined, t68200, uint32_t(2)); });
}
// function 130653
Value w4270(const Call& c) { (void)c;   const Value sd_36980 = c.fn->held_()[0]; Box* i_36997 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36994 = c.fn->held_()[3];  Value e_37021 = c[0]; 
return f4265(add(Value(20.0), e_37021), sd_36980, i_36997, j_36993, side8_36994);
}
// function 130824
Value w4294(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37225 = c.fn->held_()[0]; const Value out10_37227 = c.fn->held_()[1]; Box* X_37241 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37231 = c.fn->held_()[3];  Value d_37251 = c[0]; 
return ({ const Value t69675[] = {sc_37225, out10_37227, X_37241->v, d_37251, side8_37231}; call(G.spot4_4276, undefined, t69675, uint32_t(5)); });
}
// hill 132131
Value f4369(Value w_37803, Value X_37804, Value d_37805, Value h4_37806, Value side8_37807) { Globals& G = *now_; 
for (Walk t70565(({ const Value t70566[] = {w_37803, X_37804}; call(G.near9_4355, undefined, t70566, uint32_t(2)); })); t70565.next();) { Value t_37808 = t70565.now();
{
double e0_37809 = ({ double t70567 = (num(X_37804) - num(get(t_37808, NM(103), SITE(43621)))); Jmin(t70567, (num(get(t_37808, NM(101), SITE(43622))) - num(X_37804))); });
if (((((e0_37809 < (-G.REACH8_4349)) || less(d_37805, Value(300.0), 1)) || (less(d_37805, Value(0.0), 0) && (e0_37809 < 0.0))) || ((e0_37809 < 0.0) && less(d_37805, Value((num(({ const Value t70568[] = {Value(e0_37809)}; call(G.wing3_4356, undefined, t70568, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37810 = ({ const Value t70569 = w_37803; ({ const Value t70570[] = {X_37804}; invoke(t70569, NM(42), SITE(43623), t70570, uint32_t(1)); }); }); Value far8_37811 = ({ const Value t70571[] = {Value(std::fabs(num(d_37805))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70571, uint32_t(3)); }); double n3_37812 = (({ double t70572 = (num(X_37804) - num(get(t_37808, NM(103), SITE(43624)))); (t70572 < (num(get(t_37808, NM(101), SITE(43625))) - num(X_37804))); }) ? 0.0 : 5.0); double e_37813 = (e0_37809 + (num(far8_37811) * ({ double t70575 = (9.0 * num(({ const Value t70573[] = {get(w_37803, NM(516), SITE(43626)), add(Value((1180.0 + n3_37812)), side8_37807), Value((num(d_37805) / 34.0))}; call(G.noise_269, undefined, t70573, uint32_t(3)); }))); (t70575 + (3.0 * num(({ const Value t70574[] = {get(w_37803, NM(516), SITE(43627)), add(Value((1190.0 + n3_37812)), side8_37807), Value((num(d_37805) / 9.0))}; call(G.noise_269, undefined, t70574, uint32_t(3)); })))); }))); double most2_37814 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70576 = get(t_37808, NM(101), SITE(43628)); (num(t70576) - num(get(t_37808, NM(103), SITE(43629)))); }))));
double y_37815 = ((e_37813 >= 0.0) ? ({ double t70584 = (G.TOP6_4348 + (most2_37814 * (1.0 - std::exp((((-e_37813) * 0.72) / most2_37814))))); (t70584 + ({ Value t70583 = ({ const Value t70577[] = {Value(e_37813), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70577, uint32_t(3)); }); (num(t70583) * ({ double t70582 = (4.0 * num(({ const Value t70578[] = {get(w_37803, NM(516), SITE(43630)), add(Value(1200.0), side8_37807), Value(({ double t70579 = (num(X_37804) / 47.0); (t70579 + (num(d_37805) / 60.0)); }))}; call(G.noise_269, undefined, t70578, uint32_t(3)); }))); (t70582 + (1.3 * num(({ const Value t70580[] = {get(w_37803, NM(516), SITE(43631)), Value(1203.0), Value(({ double t70581 = (num(X_37804) / 15.0); (t70581 + (num(d_37805) / 11.0)); }))}; call(G.noise_269, undefined, t70580, uint32_t(3)); })))); })); })); }) : ({ double t70585 = G.TOP6_4348; (t70585 * Jpow(Jmax(0.0, (1.0 + (e_37813 / G.RUN3_4347))), 1.12)); }));
if ((y_37815 <= 0.0)) {
continue;
}
Value up6_37816 = ({ const Value t70586[] = {add(H7_37810, Value(y_37815)), Value(({ Value t70587 = h4_37806; Jmin(num(t70587), num(add(H7_37810, Value(y_37815)))); })), ({ const Value t70588[] = {Value(std::fabs(num(d_37805))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70588, uint32_t(3)); })}; call(G.mix3_265, undefined, t70586, uint32_t(3)); });
(void)(h4_37806 = Value((((e_37813 >= 0.0) && (e0_37809 >= 0.0)) ? Jmax(num(up6_37816), num(({ const Value t70589[] = {up6_37816, h4_37806, ({ const Value t70590[] = {Value(std::fabs(num(d_37805))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70590, uint32_t(3)); })}; call(G.mix3_265, undefined, t70589, uint32_t(3)); }))) : ({ Value t70593 = h4_37806; Jmax(num(t70593), num(({ const Value t70591[] = {h4_37806, up6_37816, ({ const Value t70592[] = {Value(y_37815), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70592, uint32_t(3)); })}; call(G.mix3_265, undefined, t70591, uint32_t(3)); }))); }))));
}
}
return h4_37806;
}
// age2 132312
double f4397(double s2_38043, Value t_37994, Value K2_37998) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71379[] = {Value(double(i32(num(get(t_37994, NM(103), SITE(43996)))) | i32(0.0))), Value(1242.0), Value(f4396(s2_38043, t_37994, K2_37998))}; call(G.hash_268, undefined, t71379, uint32_t(3)); }))));
}
// half0 132358
double f4404(Value p_38097) { 
return ((num(({ Value t71401 = get(p_38097, NM(768), SITE(44010)); add(t71401, get(p_38097, NM(774), SITE(44011))); })) / 2.0) + 1.0);
}
// x 134980
double f4479(double k_38728) { 
return ((0.13 * std::sin((k_38728 * 1.7))) - 0.05);
}
// put_ 144671
Value f5107(double X_42704, double Y_42705, double a3_42706, double b_42707, double wN_42687, Value D11_42693) { Globals& G = *now_; 
double q2_42708 = (((Y_42705 * wN_42687) + X_42704) * 4.0);
(void)({ const Value t79346 = ({ const Value t79345[] = {Value((128.0 + (a3_42706 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79345, uint32_t(3)); }); put(D11_42693, Value(q2_42708), t79346); t79346; });
(void)({ const Value t79348 = ({ const Value t79347[] = {Value((128.0 + (b_42707 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79347, uint32_t(3)); }); put(D11_42693, Value((q2_42708 + 1.0)), t79348); t79348; });
return undefined;
}
// patch6 144895
Value f5155(Value poly2_42970, Value what_42971, Value sx_42972, Value own__42973, Value E2_42547, Box* trim2_42549, Value bay4_42809, Value Hd_42583, double zH_42585, Value uH_42590, Value put7_42604, Value V5_42603, Value len3_42562, double kS_42564, double S44_42556, double sideY_42565, double TT_42558, double tw_42566, double kE_42568, double th2_42567) { 
if (!truthy(poly2_42970)) {
return undefined;
}
double s2_42974 = Jsign(num(sx_42972));
Value k_42975 = Value(0.0); Value f3_42976 = undefined; double mode_42977 = 0.0;
if (equal(what_42971, Value(3.0))) {
(void)(f3_42976 = Value(function(w5156, "f3", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)));
} else {
if (equal(what_42971, Value(1.0))) {
{
(void)(f3_42976 = Value(function(w5157, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42977 = 1.0);
}
} else {
if (equal(what_42971, Value(2.0))) {
{
(void)(f3_42976 = Value(function(w5158, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42977 = 2.0);
}
} else {
{
Value z_42981 = ({ const Value t79576 = poly2_42970; ({ const Value t79577[] = {Value(function(w5159, "", 1, {}, 2))}; invoke(t79576, NM(16), SITE(49385), t79577, uint32_t(1)); }); }); double zm_42982 = (num(({ Value t79582 = ({ const Value t79578 = global(NM(14), SITE(49386)); ({ Arr* t79579 = array(1); spread(t79579, z_42981); const Value t79579r = invoke(t79578, NM(134), SITE(49387), t79579->a, uint32_t(t79579->n)); keep(t79579); t79579r; }); }); add(t79582, ({ const Value t79580 = global(NM(14), SITE(49388)); ({ Arr* t79581 = array(1); spread(t79581, z_42981); const Value t79581r = invoke(t79580, NM(130), SITE(49389), t79581->a, uint32_t(t79581->n)); keep(t79581); t79581r; }); })); })) / 2.0); double y_42983 = ({ Value t79585 = ({ const Value t79583 = poly2_42970; ({ const Value t79584[] = {Value(function(w5160, "", 2, {}, 2)), Value(0.0)}; invoke(t79583, NM(132), SITE(49390), t79584, uint32_t(2)); }); }); (num(t79585) / num(lengthOf(poly2_42970, SITE(49391)))); });
(void)(k_42975 = ({ const Value t79590 = own__42973; truthy(t79590) ? t79590 : Value((less(Value(y_42983), ({ const Value t79589 = get(E2_42547, NM(386), SITE(49394)); truthy(t79589) ? t79589 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79588 = trim2_42549->v; !truthy(t79588) ? t79588 : Value(less(Value(y_42983), ({ const Value t79587 = ({ const Value t79586 = get(E2_42547, NM(736), SITE(49392)); truthy(t79586) ? t79586 : get(E2_42547, NM(138), SITE(49393)); }); truthy(t79587) ? t79587 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42976 = Value(function(w5161, "f3", 0, {}, 2)));
if (truthy(({ const Value t79592 = ({ const Value t79591 = bay4_42809; !truthy(t79591) ? t79591 : Value((zm_42982 > (num(element(bay4_42809, 0.0)) - 2.0))); }); !truthy(t79592) ? t79592 : Value(less(Value(zm_42982), element(bay4_42809, 1.0), 0)); }))) {
(void)(k_42975 = Value(4.0));
}
if (truthy(({ const Value t79596 = ({ const Value t79593 = Hd_42583; !truthy(t79593) ? t79593 : Value(less(k_42975, Value(3.0), 0)); }); !truthy(t79596) ? t79596 : Value(less(({ const Value t79594 = global(NM(14), SITE(49395)); ({ Arr* t79595 = array(1); spread(t79595, z_42981); const Value t79595r = invoke(t79594, NM(134), SITE(49396), t79595->a, uint32_t(t79595->n)); keep(t79595); t79595r; }); }), Value((zH_42585 - 4.0)), 1)); }))) {
{
(void)(k_42975 = Value((truthy(({ const Value t79599 = trim2_42549->v; !truthy(t79599) ? t79599 : Value(less(Value(y_42983), (truthy(({ const Value t79598 = get(get(E2_42547, NM(164), SITE(49400)), NM(736), SITE(49401)); !truthy(t79598) ? t79598 : Value(less(element(get(element(poly2_42970, 0.0), NM(126), SITE(49402)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42547, NM(164), SITE(49397)), NM(736), SITE(49398)) : ({ const Value t79597 = get(E2_42547, NM(736), SITE(49399)); truthy(t79597) ? t79597 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42976 = uH_42590);
}
}
}
}
}
}
{ double i_42987 = 1.0;
for (; ({ double t79601 = i_42987; (t79601 < (num(lengthOf(poly2_42970, SITE(49403))) - 1.0)); }); (i_42987 = (i_42987 + 1.0))) {
for (Walk t79602(((s2_42974 > 0.0) ? listed({element(poly2_42970, 0.0), element(poly2_42970, i_42987), element(poly2_42970, (i_42987 + 1.0))}) : listed({element(poly2_42970, (i_42987 + 1.0)), element(poly2_42970, i_42987), element(poly2_42970, 0.0)}))); t79602.next();) { Value q2_42988 = t79602.now();
(void)({ Value t79604 = get(q2_42988, NM(124), SITE(49404)); Value t79605 = ({ const Value t79603[] = {get(q2_42988, NM(124), SITE(49405))}; call(f3_42976, undefined, t79603, uint32_t(1)); }); Value t79606 = k_42975; double t79607 = mode_42977; f5117(t79604, t79605, t79606, Value(t79607), get(q2_42988, NM(126), SITE(49406)), V5_42603, len3_42562); });
}
} }
return undefined;
}
// function 144932
Value w5168(const Call& c) { (void)c;   const Value skin4_42831 = c.fn->held_()[0];  Value p_43005 = c[0]; 
return Value(({ Value t79664 = ({ const Value t79662 = skin4_42831; ({ const Value t79663[] = {element(p_43005, 1.0)}; invoke(t79662, NM(149), SITE(49446), t79663, uint32_t(1)); }); }); (num(t79664) - num(element(p_43005, 2.0))); }));
}
// e 145233
double f5228(double v_43430) { 
return (Jsign(v_43430) * Jpow(std::fabs(v_43430), 0.62));
}
// function 154866
Value w5379(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  Value p_44529 = c[0]; Value n3_44530 = c[1]; 
return ({ const Value t81871 = x_44493; const Value t81872 = element(t81871, (truthy(n3_44530) ? TX(257) : TX(258))); ({ Arr* t81873 = array(1); spread(t81873, ({ Arr* t81874 = array(1); spread(t81874, p_44529); const Value t81874r = call(P15_44508, undefined, t81874->a, uint32_t(t81874->n)); keep(t81874); t81874r; })); const Value t81873r = call(t81872, t81871, t81873->a, uint32_t(t81873->n)); keep(t81873); t81873r; }); });
}
// along3 156993
bool f5441(Value a2_44868, Value b_44869, double ds_44870, double dy_44871, double ox_44872, double oy_44873, double hs_44874, Value hw_44875) { 
double ds0_44876 = std::fabs(({ Value t82534 = get(b_44869, NM(2040), SITE(51304)); (num(t82534) - num(get(a2_44868, NM(2040), SITE(51305)))); })); double dy0_44877 = std::fabs(({ Value t82535 = get(b_44869, NM(881), SITE(51306)); (num(t82535) - num(get(a2_44868, NM(881), SITE(51307)))); })); bool apartS_44878 = (ds0_44876 >= (hs_44874 - 0.02)); bool apartY_44879 = (dy0_44877 >= (num(hw_44875) - 0.02));
return ((apartS_44878 == apartY_44879) ? (ox_44872 < (oy_44873 * 2.0)) : apartS_44878);
}
// function 158079
Value w5455(const Call& c) { Globals& G = *now_; (void)c;   const double want_45116 = num(c.fn->held_()[0]);  Value q2_45124 = c[0]; 
return Value(({ double t83076 = std::fabs(((num(get(q2_45124, NM(174), SITE(51743))) / want_45116) - 1.0)); (t83076 <= G.NEAR7_5301); }));
}
// can5 165180
double f5477(Value q2_45240, Value h4_45229, double g_45234) { 
return Jmin(140.0, num((truthy(get(h4_45229, NM(2077), SITE(51881))) ? ({ const Value t83280 = h4_45229; ({ const Value t83281[] = {get(q2_45240, NM(722), SITE(51878))}; invoke(t83280, NM(2077), SITE(51879), t83281, uint32_t(1)); }); }) : Value((num(get(q2_45240, NM(2074), SITE(51880))) * g_45234)))));
}
// function 165204
Value w5480(const Call& c) { (void)c;     Value q2_45259 = c[0]; 
return Value(!truthy(get(q2_45259, NM(1077), SITE(51964))));
}
// lines5 165381
Value f5497(Value x_45352, Value R6_45353, Value l_45354, Value e_45355, Value y_45356, Value dy_45357, Value grey2_45358, Value fz_45359) { if (missing(fz_45359)) fz_45359 = Value(13.5); 

(void)({ const Value t83457 = R6_45353; ({ const Value t83458[] = {Value(function(w5499, "", 2, {y_45356, dy_45357, fz_45359, e_45355, l_45354, x_45352, grey2_45358}, 2))}; invoke(t83457, NM(21), SITE(52036), t83458, uint32_t(1)); }); });
return undefined;
}
Value w5497(const Call& c) { (void)c;  return Value(f5497(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 165388
Value w5499(const Call& c) { (void)c;   const Value y_45356 = c.fn->held_()[0]; const Value dy_45357 = c.fn->held_()[1]; const Value fz_45359 = c.fn->held_()[2]; const Value e_45355 = c.fn->held_()[3]; const Value l_45354 = c.fn->held_()[4]; const Value x_45352 = c.fn->held_()[5]; const Value grey2_45358 = c.fn->held_()[6];  Value L5_45367 = c[0]; Value k_45368 = c[1]; 
Value Y_45369 = add(y_45356, Value((num(k_45368) * num(dy_45357))));
Box* z_45370 = box(fz_45359); Box* short2_45371 = box(Value(0.0)); Box* T6_45372 = box(undefined);
for (Walk t83472(listed({listed({fz_45359, Value(0.0)}), listed({Value((num(fz_45359) - 1.0)), Value(0.0)}), listed({Value((num(fz_45359) - 2.0)), Value(0.0)}), listed({Value((num(fz_45359) - 1.0)), Value(1.0)}), listed({Value((num(fz_45359) - 2.5)), Value(1.0)})})); t83472.next();) { Value t_45373 = t83472.now();
{
(void)({ const Value t83473 = t_45373; const Value t83474 = listOf(t83473); z_45370->v = element(t83474, 0.0); short2_45371->v = element(t83474, 1.0); t83473; });
(void)(T6_45372->v = ({ const Value t83475 = L5_45367; ({ const Value t83476[] = {Value(function(w5500, "", 1, {Value(reinterpret_cast<uint64_t>(z_45370), 0), Value(reinterpret_cast<uint64_t>(short2_45371), 0), x_45352}, 2))}; invoke(t83475, NM(16), SITE(52055), t83476, uint32_t(1)); }); }));
if (({ Value t83480 = ({ Value t83479 = ({ const Value t83477 = T6_45372->v; ({ const Value t83478[] = {Value(function(w5501, "", 2, {}, 2)), Value(0.0)}; invoke(t83477, NM(132), SITE(52056), t83478, uint32_t(2)); }); }); add(t83479, Value((9.0 * (num(lengthOf(L5_45367, SITE(52057))) - 1.0)))); }); less(t83480, Value((num(e_45355) - num(l_45354))), 2); })) {
break;
}
}
}
(void)({ const Value t83481 = L5_45367; ({ const Value t83482[] = {Value(function(w5502, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45372), 0), L5_45367, e_45355, l_45354, x_45352, Value(reinterpret_cast<uint64_t>(short2_45371), 0), Y_45369, Value(reinterpret_cast<uint64_t>(z_45370), 0), grey2_45358}, 2))}; invoke(t83481, NM(21), SITE(52058), t83482, uint32_t(1)); }); });
return undefined;
}
// corners 165656
Value f5522(Value c2_45499, double step5_45500) { if (missing(step5_45500)) step5_45500 = 5.0; 
Value l_45501 = Value(array());
Value b_45502 = null;
{ Value s2_45503 = get(c2_45499, NM(103), SITE(52326));
for (; ({ Value t83740 = s2_45503; less(t83740, ({ Value t83739 = get(c2_45499, NM(103), SITE(52327)); add(t83739, get(c2_45499, NM(85), SITE(52328))); }), 0); }); (void)(s2_45503 = add(s2_45503, Value(step5_45500)))) {
{
Value k_45504 = get(({ const Value t83741 = c2_45499; ({ const Value t83742[] = {s2_45503}; invoke(t83741, NM(81), SITE(52329), t83742, uint32_t(1)); }); }), NM(722), SITE(52330)); double d_45505 = Jsign(num(k_45504));
if ((std::fabs(num(k_45504)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83745 = ({ const Value t83743 = b_45502; !truthy(t83743) ? t83743 : Value(equal(get(b_45502, NM(473), SITE(52331)), Value(d_45505))); }); !truthy(t83745) ? t83745 : Value((({ Value t83744 = s2_45503; (num(t83744) - num(get(b_45502, NM(472), SITE(52332)))); }) <= 45.0)); }))) {
(void)({ Value t83747 = b_45502; ({ const Value t83746 = s2_45503; set(t83747, NM(472), t83746, SITE(52333)); t83746; }); });
} else {
(void)({ const Value t83748 = l_45501; ({ const Value t83749[] = {(b_45502 = made(SHAPE(825), {s2_45503, s2_45503, Value(d_45505), Value(0.0)}))}; invoke(t83748, NM(2), SITE(52334), t83749, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(826), {lengthOf(l_45501, SITE(52335)), l_45501, get(c2_45499, NM(103), SITE(52336)), null});
}
// function 165681
Value w5529(const Call& c) { (void)c;   const Value fx2_45519 = c.fn->held_()[0]; const Value i_45530 = c.fn->held_()[1]; const Value fy2_45520 = c.fn->held_()[2];  Value j_45531 = c[0]; 
return glue({TX(3000), ({ const Value t83796 = add(fx2_45519, Value((num(i_45530) * 3.0))); ({ const Value t83797[] = {Value(1.0)}; invoke(t83796, NM(437), SITE(52379), t83797, uint32_t(1)); }); }), TX(2988), ({ const Value t83799 = Value(({ double t83798 = (num(fy2_45520) - 13.0); (t83798 + (num(j_45531) * 3.5)); })); ({ const Value t83800[] = {Value(1.0)}; invoke(t83799, NM(437), SITE(52380), t83800, uint32_t(1)); }); }), TX(3001), (truthy(Jmod(num(add(i_45530, j_45531)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// function 171741
Value w5551(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45749 = c.fn->held_()[1]; const Value c2_45747 = c.fn->held_()[2];  Value x_45752 = c[0]; 
return ({ const bool t84121 = equal(get(element(FAULTS2_45662->v, get(x_45752, NM(116), SITE(52665))), NM(1946), SITE(52666)), TX(178)); !t84121 ? Value(t84121) : ({ const Value t84120 = ({ const Value t84116 = get(o_45749, NM(2147), SITE(52667)); ({ const Value t84117[] = {Value(function(w5552, "", 1, {x_45752}, 2))}; invoke(t84116, NM(73), SITE(52668), t84117, uint32_t(1)); }); }); truthy(t84120) ? t84120 : Value(!truthy(({ const Value t84118 = get(get(c2_45747, NM(692), SITE(52669)), NM(1691), SITE(52670)); ({ const Value t84119[] = {get(x_45752, NM(116), SITE(52671))}; invoke(t84118, NM(443), SITE(52672), t84119, uint32_t(1)); }); }))); }); });
}
// function 172125
Value w5583(const Call& c) { (void)c;     Value f3_45853 = c[0]; 
return get(f3_45853, NM(718), SITE(53042));
}
// function 171862
Value w5635(const Call& c) { (void)c;     Value x_45986 = c[0]; 
return Value(!equal(x_45986, TX(3021)));
}
// function 171945
Value w5645(const Call& c) { (void)c;   const Value eid_46017 = c.fn->held_()[0];  Value x_46020 = c[0]; 
return Value(({ Value t84927 = get(x_46020, NM(80), SITE(53506)); equal(t84927, Value(num(eid_46017))); }));
}
// function 171974
Value w5650(const Call& c) { (void)c;   const Value c2_46031 = c.fn->held_()[0];  Value x_46033 = c[0]; 
return Value(!truthy(({ const Value t84963 = get(get(c2_46031, NM(692), SITE(53529)), NM(862), SITE(53530)); ({ const Value t84964[] = {get(x_46033, NM(80), SITE(53531))}; invoke(t84963, NM(443), SITE(53532), t84964, uint32_t(1)); }); })));
}
// cheese2 173226
Value f5681(Value s2_46131, Value x_46132, Value D11_46078) { 
Value r4_46133 = get(get(x_46132, NM(116), SITE(53720)), NM(90), SITE(53721));
(void)({ const double t85141 = 0.0; set(get(x_46132, NM(116), SITE(53722)), NM(2225), Value(t85141), SITE(53723)); t85141; });
if (equal(r4_46133, ({ 0.0; undefined; }))) {
(void)({ const Value t85142 = D11_46078; ({ const Value t85143[] = {s2_46131, TX(3253)}; invoke(t85142, NM(717), SITE(53724), t85143, uint32_t(2)); }); });
} else {
if (less(r4_46133, Value(0.0), 1)) {
{
(void)({ const Value t85144 = D11_46078; ({ const Value t85145[] = {s2_46131, TX(3254), TX(3255)}; invoke(t85144, NM(1152), SITE(53725), t85145, uint32_t(3)); }); });
(void)({ const Value t85146 = D11_46078; ({ const Value t85147[] = {s2_46131, TX(3256), TX(3062)}; invoke(t85146, NM(717), SITE(53726), t85147, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t85148 = D11_46078; ({ const Value t85149[] = {s2_46131, Value((-18.0)), TX(3051)}; invoke(t85148, NM(1085), SITE(53727), t85149, uint32_t(3)); }); });
(void)({ const Value t85150 = D11_46078; ({ const Value t85151[] = {s2_46131, TX(3257), TX(3031)}; invoke(t85150, NM(717), SITE(53728), t85151, uint32_t(3)); }); });
}
}
}
return undefined;
}
// read7 173389
Value f5731(Value s2_46294, Value stamp3_46223) { 
Value b_46295 = f5729(s2_46294, TX(3295), undefined);
if (truthy(b_46295)) {
(void)({ Value t85421 = get(get(s2_46294, NM(2090), SITE(54006)), NM(2251), SITE(54007)); Value t85422 = get(b_46295, NM(152), SITE(54008)); ({ const Value t85420 = ({ const Value t85419[] = {s2_46294}; call(stamp3_46223, undefined, t85419, uint32_t(1)); }); put(t85421, t85422, t85420); t85420; }); });
}
return undefined;
}
// function 173504
Value w5745(const Call& c) { (void)c;   const Value e_46330 = c.fn->held_()[0];  Value q2_46364 = c[0]; 
return Value(({ Value t85649 = get(q2_46364, NM(80), SITE(54230)); equal(t85649, get(e_46330, NM(1914), SITE(54231))); }));
}
// function 173540
Value w5753(const Call& c) { (void)c;   const Value speedOf_46243 = c.fn->held_()[0]; const Value D11_46220 = c.fn->held_()[1];  Value x_46387 = c[0]; Value y_46388 = c[1]; 
return Value(({ Value t85730 = f5716(y_46388, D11_46220); (num(t85730) - num(f5716(x_46387, D11_46220))); }));
}
// makeCar 173870
Value f5776(Value s2_46453, Value i_46454, Value wear5_46455) { Globals& G = *now_; if (missing(wear5_46455)) wear5_46455 = Value(0.5); 
Value c2_46456 = element(G.CARS6_5767, i_46454); Value car3_46458 = ({ Obj* t85922 = object(19); t85922->put(NM(80), Value(({ const Value t85923 = s2_46453; const double t85925 = num(get(t85923, NM(80), SITE(54490))); const double t85926 = (t85925 + 1.0); set(t85923, NM(80), Value(t85926), SITE(54491)); t85925; }))); t85922->put(NM(532), i_46454); t85922->put(NM(2001), f5777(wear5_46455, s2_46453)); t85922->put(NM(2008), f5777(wear5_46455, s2_46453)); t85922->put(NM(2152), f5777(wear5_46455, s2_46453)); t85922->put(NM(2154), (truthy(get(c2_46456, NM(2151), SITE(54492))) ? f5777(wear5_46455, s2_46453) : Value(100.0))); t85922->put(NM(6), ({ const Value t85927[] = {Value((100.0 - (num(wear5_46455) * num(({ const Value t85928[] = {s2_46453, Value(20.0), Value(60.0)}; call(G.between5_5762, undefined, t85928, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp43_5752, undefined, t85927, uint32_t(3)); })); t85922->put(NM(1845), made(SHAPE(912), {get(c2_46456, NM(459), SITE(54493)), ({ const Value t85929[] = {Value((100.0 - (70.0 * f5762(s2_46453)))), Value(8.0), Value(95.0)}; call(G.clamp43_5752, undefined, t85929, uint32_t(3)); })})); t85922->put(NM(1090), Value(array())); t85922->put(NM(2147), Value(array())); t85922->put(NM(1628), Value(9999.0)); t85922->put(NM(815), Value(object())); t85922->put(NM(2155), Value(1.0)); t85922->put(NM(2074), Value(object())); t85922->put(NM(143), Value(0.0)); t85922->put(NM(2148), null); t85922->put(NM(2104), Value(array())); t85922->put(NM(293), Value(0.0)); copyInto(t85922, (truthy(({ Value t85931; t85931 = ({ const Value t85932 = get(s2_46453, NM(2212), SITE(54494)); if (t85932.none()) goto L85930; get(t85932, NM(49), SITE(54495)); }); L85930: t85931; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); Value{t85922}; });
if (equal(get(c2_46456, NM(83), SITE(54496)), TX(3356))) {
(void)({ const Value t85933 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46458, NM(2074), t85933, SITE(54497)); t85933; });
}
(void)({ const double t85940 = ({ const double t85939 = (Jround((({ double t85938 = ({ Value t85936 = ({ const Value t85935 = element(G.ODO_5841, i_46454); !t85935.none() ? t85935 : Value((9000.0 * num(({ const Value t85934[] = {Value((2026.0 - num(get(c2_46456, NM(652), SITE(54498))))), Value(2.0), Value(18.0)}; call(G.clamp43_5752, undefined, t85934, uint32_t(3)); })))); }); (num(t85936) * (0.65 + (0.7 * num(wear5_46455)))); }); (t85938 * num(({ const Value t85937[] = {s2_46453, Value(0.85), Value(1.15)}; call(G.between5_5762, undefined, t85937, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46458, NM(1313), Value(t85939), SITE(54499)); t85939; }); set(car3_46458, NM(2164), Value(t85940), SITE(54500)); t85940; });
(void)({ const double t85941 = 0.0; set(car3_46458, NM(2201), Value(t85941), SITE(54501)); t85941; });
for (Walk t85942(({ const Value t85943[] = {s2_46453, ({ const Value t85944[] = {i_46454}; call(G.canHave_5794, undefined, t85944, uint32_t(1)); })}; call(G.shuffle_5764, undefined, t85943, uint32_t(2)); })); t85942.next();) { Value f3_46459 = t85942.now();
if (truthy(({ const bool t85946 = less(lengthOf(get(car3_46458, NM(2147), SITE(54502)), SITE(54503)), Value(3.0), 0); !t85946 ? Value(t85946) : ({ const Value t85945[] = {s2_46453, Value((0.1 + (0.16 * num(wear5_46455))))}; call(G.hit_5763, undefined, t85945, uint32_t(2)); }); }))) {
{
(void)({ const Value t85947 = get(car3_46458, NM(2147), SITE(54504)); ({ const Value t85948[] = {made(SHAPE(838), {f3_46459, Value(false)})}; invoke(t85947, NM(2), SITE(54505), t85948, uint32_t(1)); }); });
if (equal(f3_46459, TX(3025))) {
(void)({ const double t85949 = Jmin(num(get(car3_46458, NM(2152), SITE(54506))), 18.0); set(car3_46458, NM(2152), Value(t85949), SITE(54507)); t85949; });
}
if (equal(f3_46459, TX(1676))) {
(void)({ const double t85950 = Jmin(num(get(car3_46458, NM(2154), SITE(54508))), 24.0); set(car3_46458, NM(2154), Value(t85950), SITE(54509)); t85950; });
}
if (equal(f3_46459, TX(3357))) {
(void)({ const double t85951 = Jmin(num(get(car3_46458, NM(2001), SITE(54510))), 40.0); set(car3_46458, NM(2001), Value(t85951), SITE(54511)); t85951; });
}
}
}
}
for (Walk t85952(listed({TX(1567), TX(3006), TX(3007), TX(2876), TX(120)})); t85952.next();) { Value k_46460 = t85952.now();
(void)({ const double t85953 = Jround(num(element(car3_46458, k_46460))); put(car3_46458, k_46460, Value(t85953)); t85953; });
}
(void)({ Value t85955 = get(car3_46458, NM(1845), SITE(54514)); ({ const double t85954 = Jround(num(get(get(car3_46458, NM(1845), SITE(54512)), NM(12), SITE(54513)))); set(t85955, NM(12), Value(t85954), SITE(54515)); t85954; }); });
(void)({ const Value t85958 = ({ const Value t85956[] = {({ const Value t85957 = get(s2_46453, NM(516), SITE(54516)); truthy(t85957) ? t85957 : Value(1.0); }), i_46454, get(car3_46458, NM(80), SITE(54517))}; call(G.coatFor_5845, undefined, t85956, uint32_t(3)); }); set(car3_46458, NM(1232), t85958, SITE(54518)); t85958; });
return car3_46458;
}
Value w5776(const Call& c) { (void)c;  return Value(f5776(c[0], c[1], c[2])); }
// function 175580
Value w5876(const Call& c) { (void)c;   const Value s2_46814 = c.fn->held_()[0];  Value g_46820 = c[0]; 
return ({ const bool t87140 = !equal(g_46820, TX(3575)); t87140 ? Value(t87140) : ({ const Value t87138 = get(s2_46814, NM(1516), SITE(55518)); ({ const Value t87139[] = {Value(function(w5877, "", 1, {}, 2))}; invoke(t87138, NM(73), SITE(55519), t87139, uint32_t(1)); }); }); });
}
// function 175681
Value w5886(const Call& c) { (void)c;     Value x_46855 = c[0]; 
return get(x_46855, NM(126), SITE(55785));
}
// function 176504
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47156 = c[0]; 
return (equal(n3_47156, TX(3155)) ? n3_47156 : add(TX(3641), ({ const Value t88726[] = {Value(23.0)}; call(G.carName_5773, undefined, t88726, uint32_t(1)); })));
}
// sky3 177312
Value f6015(Value a2_47277, Value b_47278, Value p2_47268, double x02_47262, double y02_47263, double W9_47260, double H7_47261) { 
return ({ const Value t89245 = p2_47268; ({ const Value t89246[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), ({ const Value t89247 = p2_47268; ({ const Value t89248[] = {Value(0.0), Value(y02_47263), Value(0.0), Value((y02_47263 + H7_47261)), listed({Value(0.0), b_47278}), listed({Value(1.0), a2_47277})}; invoke(t89247, NM(127), SITE(57647), t89248, uint32_t(6)); }); }), Value(0.0)}; invoke(t89245, NM(61), SITE(57648), t89246, uint32_t(6)); }); });
}
// function 177725
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47492 = c[0]; 
(void)({ const Value t89635[] = {p2_47492, made(SHAPE(1000), {Value(1.0), ({ const Value t89636 = get(s2_47412, NM(2417), SITE(57867)); !t89636.none() ? t89636 : Value(3.0); })})}; call(G.pizza_2467, undefined, t89635, uint32_t(2)); });
return undefined;
}
// function 180681
Value w6296(const Call& c) { (void)c;     Value p2_48311 = c[0]; 
(void)({ const Value t91802 = p2_48311; ({ const Value t91803[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1913), Value(0.0)}; invoke(t91802, NM(61), SITE(59078), t91803, uint32_t(6)); }); });
(void)({ const Value t91804 = p2_48311; ({ const Value t91805[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4426), Value(1.0), Value(0.004)}; invoke(t91804, NM(61), SITE(59079), t91805, uint32_t(7)); }); });
(void)({ const Value t91806 = p2_48311; ({ const Value t91807[] = {TX(4550), Value(0.05), Value(0.055), Value(0.06), TX(4551)}; invoke(t91806, NM(174), SITE(59080), t91807, uint32_t(5)); }); });
(void)({ const Value t91808 = p2_48311; ({ const Value t91809[] = {TX(4552), Value(0.05), Value(0.015), Value(0.04), TX(4551)}; invoke(t91808, NM(174), SITE(59081), t91809, uint32_t(5)); }); });
return undefined;
}
// function 181880
Value w6388(const Call& c) { (void)c;     Value p2_48530 = c[0]; 
return f2070(p2_48530, undefined);
}
// function 181938
Value w6399(const Call& c) { (void)c;     Value p2_48559 = c[0]; 
(void)({ const Value t92595 = p2_48559; ({ const Value t92596[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4477)}; invoke(t92595, NM(124), SITE(59484), t92596, uint32_t(2)); }); });
return undefined;
}
// function 181959
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48577 = c.fn->held_()[0]; const Value t0_48568 = c.fn->held_()[1]; const Value G23_48563 = c.fn->held_()[2]; const Value c3_48571 = c.fn->held_()[3]; const double hx7_48574 = num(c.fn->held_()[4]); const double hy2_48575 = num(c.fn->held_()[5]); const Value l_48573 = c.fn->held_()[6]; const Value c22_48570 = c.fn->held_()[7]; const Value d_48561 = c.fn->held_()[8];  Value p_48579 = c[0]; 
if (less(t_48577, add(t0_48568, Value(0.8)), 0)) {
(void)({ const Value t92623[] = {p_48579, G23_48563}; call(G.wiper_6261, undefined, t92623, uint32_t(2)); });
}
if (truthy(({ const Value t92624[] = {t_48577, add(t0_48568, Value(0.9)), c3_48571}; call(G.on7_6243, undefined, t92624, uint32_t(3)); }))) {
(void)({ const Value t92625 = p_48579; ({ const Value t92626[] = {Value(hx7_48574), Value(hy2_48575), Value(function(w6404, "", 1, {l_48573}, 2))}; invoke(t92625, NM(638), SITE(59512), t92626, uint32_t(3)); }); });
}
if (truthy(({ const Value t92628 = ({ const Value t92627[] = {t_48577, c22_48570, c3_48571}; call(G.on7_6243, undefined, t92627, uint32_t(3)); }); !truthy(t92628) ? t92628 : Value(!equal(get(d_48561, NM(152), SITE(59513)), TX(2748))); }))) {
if (equal(get(d_48561, NM(152), SITE(59514)), TX(770))) { (void)({ const Value t92629[] = {p_48579, get(G23_48563, NM(186), SITE(59515)), Value(1.3)}; call(G.backseat_6272, undefined, t92629, uint32_t(3)); });
 } else { (void)({ const Value t92630[] = {p_48579, get(G23_48563, NM(186), SITE(59516)), Value(1.3), Value(equal(get(d_48561, NM(152), SITE(59517)), TX(4700)))}; call(G.onseat_6271, undefined, t92630, uint32_t(4)); });
 }
}
return undefined;
}
// at 182034
Value w6413(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48610 = num(c.fn->held_()[0]); const double t1_48611 = num(c.fn->held_()[1]); const Value X_48609 = c.fn->held_()[2]; const Value G23_48608 = c.fn->held_()[3]; const Value d_48606 = c.fn->held_()[4]; const Value f3_48613 = c.fn->held_()[5];  Value t_48616 = c[0]; 
bool run9_48617 = less(t_48616, Value(0.6), 1); double down5_48618 = ({ double t92665 = (Jpow(num(({ const Value t92663[] = {Value(((num(t_48616) - t0_48610) / (t1_48611 - t0_48610)))}; call(G.clamp52_6238, undefined, t92663, uint32_t(1)); })), 2.0) * 0.85); (t92665 + (0.15 * num(({ const Value t92664[] = {t_48616, Value((t0_48610 - 0.4)), Value(t0_48610)}; call(G.S37_6242, undefined, t92664, uint32_t(3)); })))); }); double bump3_48619 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48616) - t1_48611) - 0.1)) * 10.0))) * 0.012); Value a2_48620 = ({ const Value t92666[] = {Value((-0.05)), Value(G.CHIN_6263), Value(down5_48618)}; call(G.mix24_6237, undefined, t92666, uint32_t(3)); }); Value y_48621 = ({ Value t92667 = listed({listed({Value(0.0), X_48609, TX(1213)}), listed({Value(t0_48610), X_48609, TX(1386)}), listed({Value(9.6), X_48609, TX(509)}), listed({Value(10.4), Value((num(X_48609) - 0.5)), TX(1238)}), listed({Value(12.0), Value((num(X_48609) - 0.5)), TX(509)}), listed({Value(13.3), Value((num(get(G23_48608, NM(186), SITE(59535))) - 0.1)), TX(4670)}), listed({Value(14.6), Value((num(get(G23_48608, NM(186), SITE(59536))) - 0.1)), TX(1241)})}); f6115(t_48616, TX(3155), t92667, made(SHAPE(273), {Value((-1.0))})); }); Value z_48622 = ({ Value t92668 = listed({listed({Value(0.0), add(X_48609, Value(0.85)), TX(1400)}), listed({Value((t0_48610 + 0.4)), add(X_48609, Value(0.85)), TX(1133)}), listed({Value(8.6), add(X_48609, Value(0.85)), TX(1213)})}); f6115(t_48616, TX(3052), t92668, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1056), {made(SHAPE(1057), {Value(true), Value(run9_48617), add(a2_48620, Value(bump3_48619)), Value((run9_48617 ? (0.014 * std::sin((num(t_48616) * 34.0))) : 0.0))}), listed({z_48622, y_48621}), listed({({ const Value t92669[] = {d_48606, G23_48608, add(a2_48620, Value(bump3_48619)), Value(0.0), Value((run9_48617 ? (0.01 * std::sin((num(t_48616) * 34.0))) : 0.0))}; call(G.ghost_6267, undefined, t92669, uint32_t(5)); })}), made(SHAPE(1058), {Value(Jmin(num(t_48616), 12.4)), Value(Jmax(0.0, (num(t_48616) - 11.85))), ({ const Value t92670[] = {t_48616, Value(7.0), Value(9.0)}; call(G.S37_6242, undefined, t92670, uint32_t(3)); })}), made(SHAPE(1059), {Value(less(t_48616, Value(12.4), 3))}), Value(function(w6414, "fx", 3, {Value(run9_48617), G23_48608, d_48606, t_48616, Value(t1_48611)}, 2)), listed({Value(function(w6415, "", 1, {t_48616, Value(t1_48611), G23_48608, f3_48613}, 2))})});
}
// function 182218
Value w6480(const Call& c) { (void)c;   const bool second4_48818 = truthy(c.fn->held_()[0]); const Value lx2_48822 = c.fn->held_()[1]; const Value t_48816 = c.fn->held_()[2]; const Value up6_48820 = c.fn->held_()[3]; const bool off3_48821 = truthy(c.fn->held_()[4]); const Value P15_48807 = c.fn->held_()[5];  Value p_48827 = c[0]; 
if (second4_48818) {
{
(void)({ const Value t92982 = p_48827; ({ const Value t92983[] = {lx2_48822, Value(0.0), Value(function(w6481, "", 1, {t_48816, up6_48820, Value(off3_48821)}, 2))}; invoke(t92982, NM(638), SITE(59784), t92983, uint32_t(3)); }); });
(void)({ const Value t92984 = p_48827; ({ const Value t92985[] = {Value((num(get(P15_48807, NM(186), SITE(59785))) - 1.55)), Value(0.0), Value(function(w6484, "", 1, {}, 2))}; invoke(t92984, NM(638), SITE(59786), t92985, uint32_t(3)); }); });
(void)({ const Value t92986 = p_48827; ({ const Value t92987[] = {Value((num(get(P15_48807, NM(186), SITE(59787))) - 2.35)), Value(0.0), Value(function(w6485, "", 1, {}, 2))}; invoke(t92986, NM(638), SITE(59788), t92987, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182286
Value w6506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48878 = c.fn->held_()[0]; const Value up6_48884 = c.fn->held_()[1]; const double s2_48880 = num(c.fn->held_()[2]);  Value p2_48895 = c[0]; 
return ({ const Value t93103[] = {p2_48895, t_48878, up6_48884, Value((s2_48880 > 3.7))}; call(G.loader_6256, undefined, t93103, uint32_t(4)); });
}
// function 182304
Value w6512(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48909 = c.fn->held_()[0]; const Value X_48906 = c.fn->held_()[1]; const bool v_48905 = truthy(c.fn->held_()[2]);  Value p_48913 = c[0]; 
if (truthy(({ const Value t93120[] = {t_48909, Value(3.6), Value(8.0)}; call(G.on7_6243, undefined, t93120, uint32_t(3)); }))) {
(void)({ const Value t93121 = p_48913; ({ const Value t93122[] = {add(X_48906, Value(0.58)), Value(1.1), Value(function(w6513, "", 1, {Value(v_48905)}, 2))}; invoke(t93121, NM(638), SITE(59879), t93122, uint32_t(3)); }); });
}
if (less(t_48909, Value(9.0), 1)) {
(void)({ const Value t93123 = p_48913; ({ const Value t93124[] = {add(X_48906, Value(0.72)), Value(1.12), Value(function(w6514, "", 1, {}, 2))}; invoke(t93123, NM(638), SITE(59880), t93124, uint32_t(3)); }); });
}
return undefined;
}
// at 182938
Value w6643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49435 = c.fn->held_()[0]; const Value d_49439 = c.fn->held_()[1]; const Value G23_49438 = c.fn->held_()[2]; const Value far8_49447 = c.fn->held_()[3]; const double y02_49443 = num(c.fn->held_()[4]); const double y12_49444 = num(c.fn->held_()[5]); const double s2_49445 = num(c.fn->held_()[6]); const double away3_49448 = num(c.fn->held_()[7]); const Value mx_49446 = c.fn->held_()[8]; const double F6_49441 = num(c.fn->held_()[9]); const Value X_49442 = c.fn->held_()[10]; const double up6_49440 = num(c.fn->held_()[11]); const Value i1_49436 = c.fn->held_()[12]; const Value i2_49437 = c.fn->held_()[13];  Value t_49450 = c[0]; 
bool old3_49451 = less(t_49450, Value(3.75), 0); Value o_49452 = ({ const Value t94095[] = {t_49450, c2_49435, d_49439, Value(({ Value t94096 = (less(d_49439, Value(0.0), 1) ? get(G23_49438, NM(394), SITE(60466)) : get(G23_49438, NM(166), SITE(60467))); (num(t94096) - (num(d_49439) * 0.5)); }))}; call(G.onlooker_6314, undefined, t94095, uint32_t(4)); }); bool run9_49453 = less(t_49450, Value(10.6), 1); Value turn8_49454 = ({ const Value t94097[] = {t_49450, Value(9.7), Value(10.6)}; call(G.on9_6301, undefined, t94097, uint32_t(3)); });
if (less(t_49450, Value(8.7), 3)) {
return made(SHAPE(1147), {made(SHAPE(1148), {Value((truthy(turn8_49454) ? (std::sin((num(t_49450) * 24.0)) * 0.018) : (run9_49453 ? ({ double t94098 = (std::sin((num(t_49450) * 61.0)) * 0.012); (t94098 * (1.0 + (2.0 * std::exp(((-(num(t_49450) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49453)}), listed({({ const Value t94099[] = {t_49450, c2_49435, far8_49447, d_49439}; call(G.standBack_6313, undefined, t94099, uint32_t(4)); }), o_49452}), (run9_49453 ? made(SHAPE(929), {Value((num(t_49450) - 10.6))}) : null)});
}
Value y_49455 = (old3_49451 ? ({ const Value t94100[] = {Value(y02_49443), Value(y12_49444), ({ const Value t94101[] = {t_49450, Value(0.9), Value(2.1)}; call(G.S39_6300, undefined, t94101, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94100, uint32_t(3)); }) : ({ const Value t94102[] = {Value(y12_49444), Value(y02_49443), Value((num(({ Value t94107 = ({ Value t94105 = ({ const Value t94103[] = {t_49450, Value(5.14), Value(5.5)}; call(G.S39_6300, undefined, t94103, uint32_t(3)); }); add(t94105, ({ const Value t94104[] = {t_49450, Value(5.6), Value(5.96)}; call(G.S39_6300, undefined, t94104, uint32_t(3)); })); }); add(t94107, ({ const Value t94106[] = {t_49450, Value(6.06), Value(6.42)}; call(G.S39_6300, undefined, t94106, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6296, undefined, t94102, uint32_t(3)); })); double u_49456 = ((s2_49445 * away3_49448) * num((old3_49451 ? ({ const Value t94108[] = {t_49450, Value(2.3), Value(3.6)}; call(G.S39_6300, undefined, t94108, uint32_t(3)); }) : Value((1.0 - num(({ const Value t94109[] = {t_49450, Value(3.8), Value(5.0)}; call(G.S39_6300, undefined, t94109, uint32_t(3)); }))))))); double jack2_49457 = ((old3_49451 || less(t_49450, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t94110[] = {t_49450, Value(7.9), Value(8.5)}; call(G.S39_6300, undefined, t94110, uint32_t(3)); })) * s2_49445) * 0.5)); bool bolts2_49458 = (old3_49451 ? less(t_49450, Value(0.85), 0) : less(t_49450, Value(6.7), 1)); Value m3_49459 = made(SHAPE(1149), {get(c2_49435, NM(425), SITE(60468)), add(add(mx_49446, Value(u_49456)), Value(jack2_49457)), Value((-s2_49445)), t_49450, Value(F6_49441), (bolts2_49458 ? TX(283) : TX(4392)), (bolts2_49458 ? TX(4242) : ({ 0.0; undefined; }))});
if (bolts2_49458) {
(void)({ Value t94112 = add(X_49442, Value((s2_49445 * 0.24))); f6116(m3_49459, t94112, Value((Jmin((y02_49443 + 0.06), (F6_49441 + 1.9)) + (0.035 * num(({ const Value t94111[] = {t_49450, Value((old3_49451 ? 0.02 : 6.72))}; call(G.swing2_6077, undefined, t94111, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t94113 = add(add(X_49442, Value(u_49456)), Value((s2_49445 * 0.42))); Value t94114 = add(y_49455, Value(0.14)); f6116(m3_49459, t94113, t94114, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t94117 = ({ const Value t94115[] = {t_49450, Value(2.3), Value(3.6)}; call(G.on9_6301, undefined, t94115, uint32_t(3)); }); truthy(t94117) ? t94117 : ({ const Value t94116[] = {t_49450, Value(3.8), Value(5.0)}; call(G.on9_6301, undefined, t94116, uint32_t(3)); }); }))) {
(void)({ const double t94118 = ((-u_49456) * 4.2); set(m3_49459, NM(784), Value(t94118), SITE(60469)); t94118; });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49440)}), Value(up6_49440), Value(!truthy(up6_49440)), listed({m3_49459, o_49452}), listed({Value(function(w6644, "", 1, {X_49442, Value(u_49456), Value(jack2_49457), Value(F6_49441), Value(y02_49443), Value(y12_49444), t_49450, y_49455, Value(old3_49451), i1_49436, i2_49437, c2_49435, G23_49438}, 2))})});
}
// T6 190081
Value f6787(Value q2_50102, double W9_50103, double w_50098, Value p_50089, Value k_50096) { if (missing(W9_50103)) W9_50103 = w_50098; 
return ({ const Value t95364 = p_50089; ({ const Value t95365[] = {q2_50102, k_50096, Value(W9_50103)}; invoke(t95364, NM(496), SITE(61456), t95365, uint32_t(3)); }); });
}
// function 192701
Value w6810(const Call& c) { (void)c;   const Value i_50173 = c.fn->held_()[0];  Value o_50174 = c[0]; 
return Value(equal(get(o_50174, NM(532), SITE(61542)), i_50173));
}
// bare5 197967
Value f6901() { Globals& G = *now_; 
bool h4_50451 = ((!!truthy(get(G.pad2_7200, NM(220), SITE(63025))) && !!truthy(get(get(G.S43_6810, NM(2577), SITE(63026)), NM(1577), SITE(63027)))) && !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96881 = get(G.body2_6784, NM(18), SITE(63028)); ({ const Value t96882[] = {TX(5059)}; invoke(t96881, NM(2097), SITE(63029), t96882, uint32_t(1)); }); }), Value(h4_50451))) {
{
(void)({ const Value t96883 = get(G.body2_6784, NM(18), SITE(63030)); ({ const Value t96884[] = {TX(5059), Value(!!h4_50451)}; invoke(t96883, NM(19), SITE(63031), t96884, uint32_t(2)); }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(63032)))) {
{
(void)({ Value t96886 = G.mini_6798; ({ const Value t96885 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t96886, NM(2537), t96885, SITE(63033)); t96885; }); });
(void)({ const Value t96887 = G.mini_6798; ({ const Value t96888[] = {get(G.S43_6810, NM(1146), SITE(63034)), get(get(get(G.S43_6810, NM(1146), SITE(63035)), NM(2359), SITE(63036)), NM(2007), SITE(63037))}; invoke(t96887, NM(2538), SITE(63038), t96888, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96891 = G.tour_7129; ({ const double t96890 = ({ const double t96889 = 0.0; set(G.strip5_6802, NM(1823), Value(t96889), SITE(63039)); t96889; }); set(t96891, NM(1823), Value(t96890), SITE(63040)); t96890; }); });
return undefined;
}
// send 198642
Value w6917(const Call& c) { Globals& G = *now_; (void)c;     Value k_50557 = c[0]; Value v_50558 = c[1]; 
return ({ const Value t97905 = G.host4_6791; ({ const Value t97906[] = {TX(3010), made(SHAPE(1211), {k_50557, v_50558})}; invoke(t97905, NM(2539), SITE(64195), t97906, uint32_t(2)); }); });
}
// fuel 84
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50605 = c[0]; 
Value v_50606 = get(get(self, NM(779), SITE(64309)), NM(2551), SITE(64310)); double g_50607 = (equal(v_50606, get(G.VOL_11, NM(2682), SITE(64313))) ? 235.215 : ((equal(v_50606, get(G.VOL_11, NM(2674), SITE(64311))) || less(get(self, NM(152), SITE(64312)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50605, Value(0.0), 3) ? TX(2) : (truthy(g_50607) ? (less(l_50605, Value((g_50607 / 99.0)), 0) ? TX(5372) : glue({({ const Value t98029 = Value((g_50607 / num(l_50605))); ({ const Value t98030[] = {Value((((g_50607 / num(l_50605)) < 10.0) ? 1.0 : 0.0))}; invoke(t98029, NM(437), SITE(64314), t98030, uint32_t(1)); }); }), TX(5373)})) : glue({({ const Value t98031 = l_50605; ({ const Value t98032[] = {Value((less(l_50605, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98031, NM(437), SITE(64315), t98032, uint32_t(1)); }); }), TX(5374)})));
}
// layer 408
Value w6987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50683 = c[0]; 
if (truthy(({ const bool t98361 = !truthy(get(self, NM(158), SITE(64663))); t98361 ? Value(t98361) : get(self, NM(2580), SITE(64664)); }))) {
{
Value b_50684 = ({ const Value t98363 = self; Value t98362 = get(t98363, NM(158), SITE(64665)); if (!truthy(t98362)) { t98362 = ({ const Value t98364 = global(NM(5), SITE(64667)); ({ const Value t98365[] = {TX(19)}; invoke(t98364, NM(41), SITE(64668), t98365, uint32_t(1)); }); }); set(t98363, NM(158), t98362, SITE(64666)); } t98362; });
(void)({ const Value t98366 = get(get(self, NM(547), SITE(64669)), NM(29), SITE(64670)); set(b_50684, NM(29), t98366, SITE(64671)); t98366; });
(void)({ const Value t98367 = get(get(self, NM(547), SITE(64672)), NM(42), SITE(64673)); set(b_50684, NM(42), t98367, SITE(64674)); t98367; });
Value x_50685 = ({ const Value t98368 = b_50684; ({ const Value t98369[] = {TX(20), get(self, NM(780), SITE(64675))}; invoke(t98368, NM(43), SITE(64676), t98369, uint32_t(2)); }); });
(void)({ const Value t98370 = x_50685; invoke(t98370, NM(35), SITE(64677), nullptr, uint32_t(0)); });
(void)({ const Value t98371 = x_50685; ({ const Value t98372[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98371, NM(118), SITE(64678), t98372, uint32_t(6)); }); });
(void)({ const Value t98373 = x_50685; ({ const Value t98374[] = {Value(0.0), Value(0.0), get(b_50684, NM(29), SITE(64679)), get(b_50684, NM(42), SITE(64680))}; invoke(t98373, NM(1928), SITE(64681), t98374, uint32_t(4)); }); });
(void)({ const Value t98375 = x_50685; ({ const Value t98376[] = {get(self, NM(473), SITE(64682)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64683)), Value(0.0), Value(0.0)}; invoke(t98375, NM(118), SITE(64684), t98376, uint32_t(6)); }); });
(void)({ const Value t98377[] = {x_50685}; call(paint4_50683, undefined, t98377, uint32_t(1)); });
(void)({ const Value t98378 = x_50685; invoke(t98378, NM(40), SITE(64685), nullptr, uint32_t(0)); });
(void)({ const bool t98379 = false; set(self, NM(2580), Value(t98379), SITE(64686)); t98379; });
}
}
(void)({ const Value t98380 = get(self, NM(7), SITE(64687)); invoke(t98380, NM(35), SITE(64688), nullptr, uint32_t(0)); });
(void)({ const Value t98381 = get(self, NM(7), SITE(64689)); ({ const Value t98382[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98381, NM(118), SITE(64690), t98382, uint32_t(6)); }); });
(void)({ const Value t98383 = get(self, NM(7), SITE(64691)); ({ const Value t98384[] = {get(self, NM(158), SITE(64692)), Value(0.0), Value(0.0)}; invoke(t98383, NM(47), SITE(64693), t98384, uint32_t(3)); }); });
(void)({ const Value t98385 = get(self, NM(7), SITE(64694)); invoke(t98385, NM(40), SITE(64695), nullptr, uint32_t(0)); });
return undefined;
}
// bigSpeed 765
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_50862 = c[0]; Value t_50863 = c[1]; Value l_50864 = c[2]; Value y_50865 = c[3]; Value small11_50866 = c[4]; Value gear_50867 = c[5]; 
Value X_50868 = l_50864;
if (truthy(gear_50867)) {
{
(void)({ Value t98758 = (equal(get(t_50863, NM(38), SITE(65028)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50863, NM(38), SITE(65027))) ? TX(18) : get(t_50863, NM(38), SITE(65026)))); Value t98759 = add(X_50868, Value(7.0)); Value t98760 = ({ const Value t98757[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98757, uint32_t(2)); }); f4(x_50862, t98758, t98759, y_50865, t98760, get(G.C_30, NM(211), SITE(65029)), TX(11)); });
(void)(X_50868 = add(X_50868, Value(21.0)));
}
}
(void)({ const Value t98762 = ({ const Value t98761[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98761, uint32_t(2)); }); set(x_50862, NM(26), t98762, SITE(65030)); t98762; });
Value W9_50869 = get(({ const Value t98763 = x_50862; ({ const Value t98764[] = {TX(5440)}; invoke(t98763, NM(28), SITE(65031), t98764, uint32_t(1)); }); }), NM(29), SITE(65032));
(void)({ const Value t98765 = TX(9); set(x_50862, NM(31), t98765, SITE(65033)); t98765; });
(void)({ const Value t98766 = get(G.C_30, NM(39), SITE(65034)); set(x_50862, NM(27), t98766, SITE(65035)); t98766; });
(void)({ const Value t98767 = x_50862; ({ const Value t98768[] = {Value(toStr(Value(Jround(({ double t98770 = std::fabs(num(({ const Value t98769 = get(t_50863, NM(1992), SITE(65036)); truthy(t98769) ? t98769 : Value(0.0); }))); (t98770 * num(get(G.U_21, NM(152), SITE(65037)))); }))))), add(X_50868, W9_50869), y_50865}; invoke(t98767, NM(33), SITE(65038), t98768, uint32_t(3)); }); });
(void)({ const Value t98771 = TX(13); set(x_50862, NM(31), t98771, SITE(65039)); t98771; });
(void)({ const Value t98773 = ({ const Value t98772[] = {Value((truthy(small11_50866) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98772, uint32_t(2)); }); set(x_50862, NM(26), t98773, SITE(65040)); t98773; });
(void)({ const Value t98774 = get(G.C_30, NM(211), SITE(65041)); set(x_50862, NM(27), t98774, SITE(65042)); t98774; });
(void)({ const Value t98775 = x_50862; ({ const Value t98776[] = {get(G.U_21, NM(126), SITE(65043)), add(add(X_50868, W9_50869), Value(4.0)), y_50865}; invoke(t98775, NM(33), SITE(65044), t98776, uint32_t(3)); }); });
return ({ Value t98779 = add(add(X_50868, W9_50869), Value(4.0)); add(t98779, get(({ const Value t98777 = x_50862; ({ const Value t98778[] = {get(G.U_21, NM(126), SITE(65045))}; invoke(t98777, NM(28), SITE(65046), t98778, uint32_t(1)); }); }), NM(29), SITE(65047))); });
}
// need3 826
Value f7051(Value W9_50900) { 
return ({ const Value t98847 = W9_50900; ({ const Value t98848[] = {Value(function(w7052, "", 2, {}, 2)), Value((-9.0))}; invoke(t98847, NM(132), SITE(65099), t98848, uint32_t(2)); }); });
}
// at 976
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51023 = c[0]; 
Value k_51024 = element(c2_51023, 0.0);
return ({ const Value t99086 = G.GROUPED_118; ({ const Value t99087[] = {((equal(k_51024, TX(5228)) || equal(k_51024, TX(1667))) ? TX(2681) : k_51024)}; invoke(t99086, NM(229), SITE(65263), t99087, uint32_t(1)); }); });
}
// at19 1104
Value f7105(Value i_51130, Value row9_51121, Value cw_51122, Value h4_51119, double ch2_51123, double L5_51120, Value w_51118, double y02_51124) { 
return (truthy(row9_51121) ? listed({Value((num(i_51130) * num(add(cw_51122, Value(14.0))))), Value((num(h4_51119) - ch2_51123))}) : listed({Value((less(i_51130, Value(L5_51120), 0) ? 0.0 : (num(w_51118) - num(cw_51122)))), Value((y02_51124 + (num((less(i_51130, Value(L5_51120), 0) ? i_51130 : Value((num(i_51130) - L5_51120)))) * ch2_51123)))}));
}
// kmh 1454
double f7155(Value r4_51391, Value k_51392) { Globals& G = *now_; 
return ({ double t99862 = ((((num(r4_51391) * M_PI) / 30.0) / num(k_51392)) * 3.6); (t99862 * num(get(G.U_21, NM(152), SITE(66020)))); });
}
// line 4942
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53237 = c[0]; Value w_53238 = c[1]; Value q2_53239 = restArgs(c, 2); 
if (truthy(({ const bool t104038 = equal(Value(kindOf(c2_53237)), TX(495)); !t104038 ? Value(t104038) : ({ const Value t104037 = get(self, NM(36), SITE(68537)); truthy(t104037) ? t104037 : Value(less(get(({ const Value t104036[] = {c2_53237}; call(G.hue_149, undefined, t104036, uint32_t(1)); }), NM(117), SITE(68538)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t104039 = array(3); t104039->push(({ const Value t104040 = self; ({ const Value t104041[] = {c2_53237}; invoke(t104040, NM(186), SITE(68539), t104041, uint32_t(1)); }); })); t104039->push(w_53238); spread(t104039, q2_53239); const Value t104039r = call(superGet(HOMECLASS, NM(49), false, self), self, t104039->a, uint32_t(t104039->n)); keep(t104039); t104039r; });
}
return undefined;
}
// rect 4948
Value w7432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53247 = c[0]; Value t_53248 = c[1]; Value w_53249 = c[2]; Value h4_53250 = c[3]; Value c2_53251 = c[4]; 
if (truthy(({ const Value t104049 = get(self, NM(36), SITE(68542)); !truthy(t104049) ? t104049 : ({ const Value t104047 = self; ({ const Value t104048[] = {add(l_53247, Value((num(w_53249) / 2.0))), add(t_53248, Value((num(h4_53250) / 2.0)))}; invoke(t104047, NM(159), SITE(68543), t104048, uint32_t(2)); }); }); }))) {
(void)({ const Value t104050[] = {l_53247, t_53248, w_53249, h4_53250, c2_53251}; call(superGet(HOMECLASS, NM(120), false, self), self, t104050, uint32_t(5)); });
} else {
if (truthy(({ const bool t104056 = equal(Value(kindOf(c2_53251)), TX(495)); !t104056 ? Value(t104056) : ({ const Value t104055 = ({ const Value t104051 = self; ({ const Value t104052[] = {c2_53251}; invoke(t104051, NM(1752), SITE(68544), t104052, uint32_t(1)); }); }); truthy(t104055) ? t104055 : Value((less(get(({ const Value t104053[] = {c2_53251}; call(G.hue_149, undefined, t104053, uint32_t(1)); }), NM(103), SITE(68545)), Value(0.5), 1) && less(get(({ const Value t104054[] = {c2_53251}; call(G.hue_149, undefined, t104054, uint32_t(1)); }), NM(117), SITE(68546)), Value(0.3), 1))); }); }))) {
(void)({ const Value t104057[] = {l_53247, t_53248, w_53249, h4_53250, c2_53251}; call(superGet(HOMECLASS, NM(120), false, self), self, t104057, uint32_t(5)); });
}
}
return undefined;
}
// crackle 4999
Value w7442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5348
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value p_53433 = c[0]; Value S44_53434 = c[1]; Value D11_53435 = c[2]; 
(void)({ const Value t104644 = p_53433; ({ const Value t104645[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104644, NM(509), SITE(68934), t104645, uint32_t(5)); }); });
for (Walk t104646(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104646.next();) { const Value t104647 = listOf(t104646.now()); Value px3_53436 = element(t104647, 0.0); Value py2_53437 = element(t104647, 1.0); Value r4_53438 = element(t104647, 2.0);
(void)({ const Value t104648 = p_53433; ({ const Value t104649[] = {px3_53436, py2_53437, r4_53438, TX(4853)}; invoke(t104648, NM(349), SITE(68935), t104649, uint32_t(4)); }); });
}
(void)({ const Value t104650 = p_53433; ({ const Value t104651[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104650, NM(48), SITE(68936), t104651, uint32_t(5)); }); });
(void)({ const Value t104652 = p_53433; ({ const Value t104653[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(685), TX(5699)}; invoke(t104652, NM(930), SITE(68937), t104653, uint32_t(5)); }); });
(void)({ const Value t104654 = p_53433; ({ const Value t104655[] = {S44_53434, get(S44_53434, NM(24), SITE(68938)), get(S44_53434, NM(130), SITE(68939)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104654, NM(1121), SITE(68940), t104655, uint32_t(6)); }); });
(void)({ const Value t104656 = p_53433; ({ const Value t104657[] = {S44_53434, Value(92.0), made(SHAPE(1300), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104656, NM(2748), SITE(68941), t104657, uint32_t(3)); }); });
(void)({ const Value t104658 = p_53433; ({ const Value t104659[] = {S44_53434, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1298), {({ Obj* t104660 = object(2); copyInto(t104660, G.SANS_166); t104660->put(NM(2725), Value(0.14)); Value{t104660}; }), TX(6195)})}; invoke(t104658, NM(2749), SITE(68942), t104659, uint32_t(5)); }); });
(void)({ const Value t104661 = p_53433; ({ const Value t104662[] = {add(add(TX(6278), get(S44_53434, NM(2750), SITE(68943))), TX(5427)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1222), {Value(1.0)})}; invoke(t104661, NM(440), SITE(68944), t104662, uint32_t(6)); }); });
(void)({ const Value t104663 = p_53433; ({ const Value t104664[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104663, NM(154), SITE(68945), t104664, uint32_t(7)); }); });
for (Walk t104665(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104667[] = {D11_53435}; call(G.two_160, undefined, t104667, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4147)})})); t104665.next();) { const Value t104666 = listOf(t104665.now()); Value x_53439 = element(t104666, 0.0); Value y_53440 = element(t104666, 1.0); Value n3_53441 = element(t104666, 2.0);
(void)({ const Value t104668 = p_53433; ({ const Value t104669[] = {x_53439, y_53440, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1351), {Value(4.0), n3_53441, (equal(n3_53441, TX(4147)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104668, NM(589), SITE(68946), t104669, uint32_t(6)); }); });
}
return undefined;
}
// side8 5854
Value f7514(double x02_53636, double y02_53637, double x12_53638, double y12_53639, double n3_53640, Value edge8_53632, Box* s2_53630) { Globals& G = *now_; 
{ double i_53641 = 0.0;
for (; (i_53641 < n3_53640); (i_53641 = (i_53641 + 1.0))) {
(void)({ const Value t105498 = edge8_53632; ({ const Value t105499[] = {({ Value t105501 = ({ const Value t105500[] = {Value(x02_53636), Value(x12_53638), Value((i_53641 / n3_53640))}; call(G.mix_138, undefined, t105500, uint32_t(3)); }); add(t105501, Value((f7513(s2_53630) * 5.0))); }), ({ Value t105503 = ({ const Value t105502[] = {Value(y02_53637), Value(y12_53639), Value((i_53641 / n3_53640))}; call(G.mix_138, undefined, t105502, uint32_t(3)); }); add(t105503, Value((f7513(s2_53630) * 5.0))); })}; invoke(t105498, NM(2), SITE(69458), t105499, uint32_t(2)); }); });
} }
return undefined;
}
// wing 6018
Value w7523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53701 = c[0]; Value m3_53702 = c[1]; Value f0_53703 = c[2]; Value f1_53704 = c[3]; Value c2_53705 = c[4]; 
if (less(f1_53704, f0_53703, 2)) {
return undefined;
}
Value x_53706 = get(p_53701, NM(7), SITE(69561)); double n3_53707 = Jmax(2.0, std::ceil(((num(f1_53704) - num(f0_53703)) * 22.0)));
(void)({ const Value t105659 = x_53706; invoke(t105659, NM(119), SITE(69562), nullptr, uint32_t(0)); });
{ double i_53708 = 0.0;
for (; (i_53708 <= n3_53707); (i_53708 = (i_53708 + 1.0))) {
{
const Value t105664 = listOf(({ const Value t105661 = self; ({ const Value t105662[] = {({ const Value t105663[] = {f0_53703, f1_53704, Value((i_53708 / n3_53707))}; call(G.mix_138, undefined, t105663, uint32_t(3)); }), m3_53702}; invoke(t105661, NM(81), SITE(69563), t105662, uint32_t(2)); }); })); Value a2_53709 = element(t105664, 0.0); Value b_53710 = element(t105664, 1.0);
(void)({ const Value t105665 = x_53706; ({ const Value t105666[] = {a2_53709, b_53710}; invoke(t105665, NM(276), SITE(69564), t105666, uint32_t(2)); }); });
}
} }
{ double i_53711 = n3_53707;
for (; (i_53711 >= 0.0); (i_53711 = (i_53711 - 1.0))) {
{
Value f3_53712 = ({ const Value t105668[] = {f0_53703, f1_53704, Value((i_53711 / n3_53707))}; call(G.mix_138, undefined, t105668, uint32_t(3)); }); const Value t105671 = listOf(({ const Value t105669 = self; ({ const Value t105670[] = {f3_53712, m3_53702}; invoke(t105669, NM(81), SITE(69565), t105670, uint32_t(2)); }); })); Value a2_53713 = element(t105671, 0.0); Value b_53714 = element(t105671, 1.0);
(void)({ const Value t105672 = x_53706; ({ const Value t105673[] = {add(a2_53713, Value((num(m3_53702) * 5.0))), ({ Value t105674 = add(b_53714, Value(7.0)); add(t105674, Value((num(f3_53712) * 20.0))); })}; invoke(t105672, NM(276), SITE(69566), t105673, uint32_t(2)); }); });
}
} }
(void)({ const Value t105675 = x_53706; invoke(t105675, NM(277), SITE(69567), nullptr, uint32_t(0)); });
(void)({ const Value t105676 = c2_53705; set(x_53706, NM(27), t105676, SITE(69568)); t105676; });
(void)({ const Value t105677 = x_53706; invoke(t105677, NM(204), SITE(69569), nullptr, uint32_t(0)); });
return undefined;
}
// live 6248
Value w7546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53822 = c[0]; Value S44_53823 = c[1]; Value D11_53824 = c[2]; Value v_53825 = c[3]; 
(void)({ const Value t106003[] = {Value(34.0), Value(function(w7547, "", 2, {v_53825, S44_53823, p_53822, self}, 2))}; call(G.rowOf_175, undefined, t106003, uint32_t(2)); });
double k_53826 = (truthy(get(v_53825, NM(72), SITE(69787))) ? 1.0 : (truthy(get(v_53825, NM(220), SITE(69786))) ? ({ Value t106004 = get(v_53825, NM(1992), SITE(69783)); (num(t106004) / num(get(get(D11_53824, NM(1146), SITE(69784)), NM(2536), SITE(69785)))); }) : 0.0));
(void)({ const Value t106005[] = {Value(20.0), Value(function(w7548, "", 2, {Value(k_53826), p_53822, self}, 2))}; call(G.rowOf_175, undefined, t106005, uint32_t(2)); });
(void)({ const Value t106006 = p_53822; ({ const Value t106007[] = {get(v_53825, NM(1119), SITE(69788)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1333), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t106006, NM(2754), SITE(69789), t106007, uint32_t(7)); }); });
(void)({ const Value t106008 = p_53822; ({ const Value t106009[] = {get(v_53825, NM(2755), SITE(69790)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t106008, NM(39), SITE(69791), t106009, uint32_t(5)); }); });
(void)({ const Value t106010 = p_53822; ({ const Value t106011[] = {get(v_53825, NM(38), SITE(69792)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t106012 = v_53825; ({ const Value t106013[] = {TX(6528), TX(6529)}; invoke(t106012, NM(190), SITE(69793), t106013, uint32_t(2)); }); }), TX(6526), made(SHAPE(1370), {Value(0.2)})}; invoke(t106010, NM(2754), SITE(69794), t106011, uint32_t(7)); }); });
return undefined;
}
// function 6955
Value w7626(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54143 = c[0]; 
return Value(({ Value t107021 = get(e_54143, NM(80), SITE(70468)); equal(t107021, get(self, NM(830), SITE(70469))); }));
}
// lights 7405
Value w7664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54411 = c[0]; Value L5_54412 = c[1]; Value kind3_54413 = c[2]; Value D11_54414 = c[3]; Value f3_54415 = c[4]; Value now5_54416 = c[5]; Value flash4_54417 = c[6]; Value on14_54418 = c[7]; 
Value one11_54419 = ({ Value t107654; t107654 = ({ const Value t107655 = get(L5_54412, NM(2781), SITE(71241)); if (t107655.none()) goto L107653; element(t107655, 0.0); }); L107653: t107654; }); Value own9_54420 = (truthy(({ Value t107660; t107660 = ({ const Value t107661 = one11_54419; if (t107661.none()) goto L107659; get(t107661, NM(61), SITE(71248)); }); L107659: t107660; })) ? get(one11_54419, NM(302), SITE(71242)) : (truthy(one11_54419) ? ({ Value t107658 = get(one11_54419, NM(7), SITE(71243)); add(t107658, Value(({ Value t107657 = ({ const Value t107656 = get(get(self, NM(863), SITE(71244)), NM(7), SITE(71245)); truthy(t107656) ? t107656 : Value(0.0); }); (num(t107657) * num(get(L5_54412, NM(152), SITE(71246)))); }))); }) : get(L5_54412, NM(331), SITE(71247)))); Value R6_54421 = (truthy(get(L5_54412, NM(819), SITE(71256))) ? get(L5_54412, NM(295), SITE(71249)) : (truthy(get(self, NM(1007), SITE(71255))) ? Value(({ double t107662 = (num(get(L5_54412, NM(1013), SITE(71250))) / 2.0); Jmin(t107662, num(get(L5_54412, NM(295), SITE(71251)))); })) : (truthy(get(self, NM(294), SITE(71254))) ? get(L5_54412, NM(295), SITE(71252)) : Value((num(get(L5_54412, NM(295), SITE(71253))) - 52.0))))); double off3_54422 = (num(own9_54420) - num(get(L5_54412, NM(331), SITE(71257)))); Value cx_54423 = ({ Value t107663 = get(L5_54412, NM(331), SITE(71258)); add(t107663, Value(((std::fabs(off3_54422) <= Jmax(0.0, (num(R6_54421) - 34.0))) ? off3_54422 : 0.0))); }); double W9_54424 = ({ double t107665 = Jmin(((num(R6_54421) - std::fabs((num(cx_54423) - num(get(L5_54412, NM(331), SITE(71259)))))) * 2.0), 230.0); (t107665 - (truthy(({ const Value t107664 = get(self, NM(1007), SITE(71260)); truthy(t107664) ? t107664 : get(self, NM(294), SITE(71261)); })) ? 12.0 : 0.0)); }); Value y_54425 = ({ Value t107670 = get(L5_54412, NM(13), SITE(71262)); add(t107670, Value((truthy(({ const Value t107669 = ({ Value t107667; t107667 = ({ const Value t107668 = get(L5_54412, NM(819), SITE(71263)); if (t107668.none()) goto L107666; get(t107668, NM(145), SITE(71264)); }); L107666: t107667; }); !truthy(t107669) ? t107669 : Value(equal(kind3_54413, TX(1784))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54418)) {
{
(void)(f3_54415 = Value(0.0));
(void)(now5_54416 = Value(false));
}
}
Value bed3_54427 = Value(function(w7666, "bed3", 2, {x_54411, cx_54423, y_54425, self}, 2));
if (equal(kind3_54413, TX(1784))) {
{
(void)({ const Value t107671[] = {Value(8.0), Value(8.0)}; call(bed3_54427, undefined, t107671, uint32_t(2)); });
(void)({ double t107677 = (truthy(({ Value t107673; t107673 = ({ const Value t107674 = get(L5_54412, NM(819), SITE(71265)); if (t107674.none()) goto L107672; get(t107674, NM(145), SITE(71266)); }); L107672: t107673; })) ? 3.5 : 5.0); f7665(cx_54423, t107677, TX(5497), ({ const Value t107676 = ({ const Value t107675 = now5_54416; !truthy(t107675) ? t107675 : flash4_54417; }); truthy(t107676) ? t107676 : Value(less(f3_54415, Value(1.0), 3)); }), x_54411, y_54425); });
return undefined;
}
}
if (equal(kind3_54413, TX(628))) {
{
const Value t107679 = listOf(({ const Value t107678 = get(D11_54414, NM(98), SITE(71267)); truthy(t107678) ? t107678 : listed({TX(5497), Value(5.0)}); })); Value c2_54438 = element(t107679, 0.0); Value n4_54439 = element(t107679, 1.0); double g2_54440 = ({ double t107680 = (less(n4_54439, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107680, (W9_54424 / num(n4_54439))); });
(void)({ const Value t107681[] = {Value((((num(n4_54439) * g2_54440) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54427, undefined, t107681, uint32_t(2)); });
{ double i_54441 = 0.0;
for (; less(Value(i_54441), n4_54439, 0); (i_54441 = (i_54441 + 1.0))) {
(void)({ Value t107685 = add(cx_54423, Value((({ double t107683 = i_54441; (t107683 - ((num(n4_54439) - 1.0) / 2.0)); }) * g2_54440))); f7665(t107685, Jmin(4.0, (g2_54440 * 0.31)), c2_54438, (truthy(now5_54416) ? flash4_54417 : Value(({ Value t107684 = f3_54415; less(t107684, Value(((i_54441 + 0.5) / num(n4_54439))), 1); }))), x_54411, y_54425); });
} }
return undefined;
}
}
if (equal(kind3_54413, TX(5356))) {
{
double n4_54442 = 13.0; double g2_54443 = Jmin(14.0, (W9_54424 / n4_54442));
(void)({ const Value t107686[] = {Value((((n4_54442 * g2_54443) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54427, undefined, t107686, uint32_t(2)); });
{ double i_54444 = 0.0;
for (; (i_54444 < n4_54442); (i_54444 = (i_54444 + 1.0))) {
{
double e_54445 = (({ double t107688 = i_54444; Jmin(t107688, ((n4_54442 - 1.0) - i_54444)); }) / 6.0);
(void)({ Value t107689 = add(cx_54423, Value(((i_54444 - 6.0) * g2_54443))); Value t107690 = (truthy(now5_54416) ? TX(6711) : ((e_54445 < 0.34) ? TX(6255) : ((e_54445 < 0.67) ? TX(6712) : TX(5497)))); f7665(t107689, Jmin(3.6, (g2_54443 * 0.31)), t107690, (truthy(now5_54416) ? flash4_54417 : Value(less(f3_54415, Value(((e_54445 * 0.92) + 0.05)), 1))), x_54411, y_54425); });
}
} }
return undefined;
}
}
double n3_54428 = 15.0; double g_54429 = 3.0; double w_54430 = ((W9_54424 - (g_54429 * (n3_54428 - 1.0))) / n3_54428); double lit8_54431 = Jround((num(f3_54415) * n3_54428));
(void)({ const Value t107691[] = {Value(((W9_54424 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54427, undefined, t107691, uint32_t(2)); });
{ double i_54446 = 0.0;
for (; (i_54446 < n3_54428); (i_54446 = (i_54446 + 1.0))) {
{
(void)({ const Value t107693 = (truthy(now5_54416) ? (truthy(flash4_54417) ? TX(6713) : get(G.C_30, NM(1119), SITE(71268))) : ((i_54446 < lit8_54431) ? ((i_54446 < 6.0) ? get(G.C_30, NM(2027), SITE(71269)) : ((i_54446 < 11.0) ? get(G.C_30, NM(32), SITE(71270)) : get(G.C_30, NM(24), SITE(71271)))) : TX(6714))); set(x_54411, NM(27), t107693, SITE(71272)); t107693; });
(void)({ const Value t107694 = x_54411; ({ const Value t107695[] = {Value(({ double t107696 = (num(cx_54423) - (W9_54424 / 2.0)); (t107696 + (i_54446 * (w_54430 + g_54429))); })), Value((num(y_54425) - 4.0)), Value(w_54430), Value(8.0)}; invoke(t107694, NM(46), SITE(71273), t107695, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 8076
Value w7754(const Call& c) { (void)c;   const Value gone2_54749 = c.fn->held_()[0];  Value c2_54751 = c[0]; 
return Value((equal(get(c2_54751, NM(152), SITE(71779)), TX(5463)) && !equal(c2_54751, gone2_54749)));
}
// function 8633
Value w7815(const Call& c) { (void)c;     Value q2_55092 = c[0]; 
return ({ const Value t109164 = ({ const Value t109161 = ({ Value t109156; t109156 = ({ const Value t109157 = q2_55092; if (t109157.none()) goto L109155; get(t109157, NM(1620), SITE(72644)); }); L109155: t109156; }); truthy(t109161) ? t109161 : ({ Value t109159; t109159 = ({ const Value t109160 = q2_55092; if (t109160.none()) goto L109158; get(t109160, NM(2831), SITE(72645)); }); L109158: t109159; }); }); truthy(t109164) ? t109164 : (equal(Value(kindOf(q2_55092)), TX(193)) ? ({ const Value t109162 = global(NM(2616), SITE(72646)); ({ const Value t109163[] = {q2_55092}; invoke(t109162, NM(2617), SITE(72647), t109163, uint32_t(1)); }); }) : Value(toStr(q2_55092))); });
}
// now 8833
Value w7848(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109453 = get(G.TICK_248, NM(174), SITE(72931)); !t109453.none() ? t109453 : ({ const Value t109452 = global(NM(218), SITE(72932)); invoke(t109452, NM(219), SITE(72933), nullptr, uint32_t(0)); }); });
}
// rod 10751
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56063 = c[0]; Value w_56064 = c[1]; Value h4_56065 = c[2]; 
(void)({ const Value t111158 = P15_56063; ({ const Value t111159[] = {({ const Value t111160[] = {Value((-9.0)), Value((-9.0)), add(w_56064, Value(9.0)), add(h4_56065, Value(9.0))}; call(G.bx_400, undefined, t111160, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t111158, NM(116), SITE(74081), t111159, uint32_t(2)); }); });
return undefined;
}
// drv 11380
Value w8095(const Call& c) { (void)c;     Value P15_56364 = c[0]; Value q2_56365 = c[1]; 
return Value((equal(({ const Value t111696 = ({ const Value t111695 = get(get(P15_56364, NM(171), SITE(74232)), NM(271), SITE(74233)); truthy(t111695) ? t111695 : ({ const bool t111694 = !equal(get(get(P15_56364, NM(171), SITE(74234)), NM(829), SITE(74235)), TX(731)); !t111694 ? Value(t111694) : get(q2_56365, NM(271), SITE(74236)); }); }); truthy(t111696) ? t111696 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// lid 11630
Value w8108(const Call& c) { (void)c;     Value P15_56412 = c[0]; 
(void)({ const Value t111791 = P15_56412; ({ const Value t111792[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111791, NM(135), SITE(74263), t111792, uint32_t(4)); }); });
(void)({ const Value t111793 = P15_56412; ({ const Value t111794[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111793, NM(128), SITE(74264), t111794, uint32_t(4)); }); });
return undefined;
}
// first 13151
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56674 = c[0]; 
(void)({ const Value t113496 = P15_56674; ({ const Value t113497[] = {({ const Value t113498[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113498, uint32_t(5)); }), TX(152)}; invoke(t113496, NM(116), SITE(74757), t113497, uint32_t(2)); }); });
(void)({ const Value t113499 = P15_56674; ({ const Value t113500[] = {({ const Value t113501[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113501, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113499, NM(127), SITE(74758), t113500, uint32_t(4)); }); });
return undefined;
}
// nose 13439
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56710 = c[0]; 
(void)({ Value t113792 = ({ const Value t113791[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113791, uint32_t(4)); }); f97(P15_56710, t113792, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113793 = P15_56710; ({ const Value t113794[] = {TX(143), ({ const Value t113795[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113795, uint32_t(4)); })}; invoke(t113793, NM(133), SITE(74835), t113794, uint32_t(2)); }); });
Value d_56711 = ({ const Value t113796[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113796, uint32_t(7)); });
(void)({ const Value t113797[] = {P15_56710, d_56711, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113797, uint32_t(4)); });
(void)({ const Value t113798[] = {P15_56710, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113798, uint32_t(9)); });
(void)({ const Value t113799 = P15_56710; ({ const Value t113800[] = {d_56711, Value(1.1), TX(116), Value(0.8)}; invoke(t113799, NM(117), SITE(74836), t113800, uint32_t(4)); }); });
(void)({ const Value t113801[] = {P15_56710, ({ const Value t113802[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113802, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113801, uint32_t(4)); });
(void)({ const Value t113803 = P15_56710; ({ const Value t113804[] = {({ const Value t113805[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113805, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113803, NM(116), SITE(74837), t113804, uint32_t(2)); }); });
(void)({ const Value t113806 = P15_56710; ({ const Value t113807[] = {({ const Value t113808[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113808, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113806, NM(116), SITE(74838), t113807, uint32_t(3)); }); });
(void)f116(P15_56710);
(void)({ const Value t113809[] = {P15_56710, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t113809, uint32_t(5)); });
return undefined;
}
// first 15432
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57117 = c[0]; Value back6_57118 = c[1]; 
(void)({ const Value t115962 = P15_57117; ({ const Value t115963[] = {({ const Value t115964[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115964, uint32_t(5)); }), TX(152)}; invoke(t115962, NM(129), SITE(75594), t115963, uint32_t(2)); }); });
(void)({ const Value t115965 = P15_57117; ({ const Value t115966[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115965, NM(128), SITE(75595), t115966, uint32_t(4)); }); });
if (!truthy(back6_57118)) {
{
(void)({ const Value t115967 = P15_57117; ({ const Value t115968[] = {({ const Value t115969[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115969, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115967, NM(116), SITE(75596), t115968, uint32_t(2)); }); });
(void)({ Value t115970 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115971 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57117, Value(0.0), Value(160.0), 1.0, t115970, t115971, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115972 = P15_57117; ({ const Value t115973[] = {({ const Value t115974[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115974, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115972, NM(129), SITE(75597), t115973, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115975 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115976 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57117, Value(0.0), Value(160.0), 1.0, t115975, t115976, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_57120 = ({ const Value t115977[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115977, uint32_t(5)); });
(void)({ const Value t115978 = P15_57117; ({ const Value t115979[] = {d_57120, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115978, NM(116), SITE(75598), t115979, uint32_t(2)); }); });
(void)({ const Value t115980 = P15_57117; ({ const Value t115981[] = {d_57120, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115980, NM(127), SITE(75599), t115981, uint32_t(4)); }); });
(void)({ const Value t115982 = P15_57117; ({ const Value t115983[] = {d_57120, Value(0.6), TX(70), Value(0.7)}; invoke(t115982, NM(117), SITE(75600), t115983, uint32_t(4)); }); });
}
}
Value r4_57119 = ({ const Value t115984[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115984, uint32_t(7)); });
(void)({ const Value t115985 = P15_57117; ({ const Value t115986[] = {r4_57119, TX(165)}; invoke(t115985, NM(116), SITE(75601), t115986, uint32_t(2)); }); });
(void)({ const Value t115987 = P15_57117; ({ const Value t115988[] = {r4_57119, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115987, NM(127), SITE(75602), t115988, uint32_t(4)); }); });
(void)({ const Value t115989 = P15_57117; ({ const Value t115990[] = {r4_57119, Value(0.5), TX(70), Value(0.5)}; invoke(t115989, NM(117), SITE(75603), t115990, uint32_t(4)); }); });
return undefined;
}
// moontail 15696
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57154 = c[0]; Value w_57155 = c[1]; Value y_57156 = c[2]; 
Value d_57157 = ({ const Value t116221[] = {Value((-num(w_57155))), y_57156, w_57155, add(y_57156, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t116221, uint32_t(5)); });
(void)({ const Value t116222 = P15_57154; ({ const Value t116223[] = {d_57157, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t116222, NM(116), SITE(75668), t116223, uint32_t(2)); }); });
(void)({ const Value t116224 = P15_57154; ({ const Value t116225[] = {d_57157, y_57156, add(y_57156, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116224, NM(127), SITE(75669), t116225, uint32_t(4)); }); });
(void)({ const Value t116226[] = {P15_57154, TX(60), ({ const Value t116227[] = {Value((num(w_57155) - 42.0)), add(y_57156, Value(5.0)), Value((num(w_57155) - 6.0)), add(y_57156, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t116227, uint32_t(5)); })}; call(G.strip_564, undefined, t116226, uint32_t(3)); });
(void)({ const Value t116228[] = {P15_57154, TX(143), ({ const Value t116229[] = {Value((num(w_57155) - 54.0)), add(y_57156, Value(5.0)), Value((num(w_57155) - 47.0)), add(y_57156, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t116229, uint32_t(5)); })}; call(G.strip_564, undefined, t116228, uint32_t(3)); });
(void)({ const Value t116230 = P15_57154; ({ const Value t116231[] = {TX(144), ({ const Value t116232[] = {Value((num(w_57155) - 72.0)), add(y_57156, Value(6.0)), Value((num(w_57155) - 60.0)), add(y_57156, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t116232, uint32_t(5)); })}; invoke(t116230, NM(133), SITE(75670), t116231, uint32_t(2)); }); });
return undefined;
}
// regolith 15711
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57167 = c[0]; Value w_57168 = c[1]; Value y_57169 = c[2]; Value h4_57170 = c[3]; 
Value d_57171 = glue({TX(89), Value((-num(w_57168))), TX(1), y_57169, TX(124), Value(((-num(w_57168)) * 0.8)), TX(1), add(y_57169, Value((num(h4_57170) * 0.62))), TX(67), Value(((-num(w_57168)) * 0.42)), TX(1), add(y_57169, Value((num(h4_57170) * 0.8))), TX(67), Value(((-num(w_57168)) * 0.12)), TX(1), add(y_57169, h4_57170), TX(124), Value((num(w_57168) * 0.2)), TX(1), add(y_57169, Value((num(h4_57170) * 1.02))), TX(67), Value((num(w_57168) * 0.52)), TX(1), add(y_57169, Value((num(h4_57170) * 0.78))), TX(67), Value((num(w_57168) * 0.7)), TX(1), add(y_57169, Value((num(h4_57170) * 0.52))), TX(124), Value((num(w_57168) * 0.84)), TX(1), add(y_57169, Value((num(h4_57170) * 0.36))), TX(67), Value((num(w_57168) * 0.94)), TX(1), add(y_57169, Value((num(h4_57170) * 0.2))), TX(67), w_57168, TX(1), y_57169, TX(91)});
(void)({ const Value t116244 = P15_57167; ({ const Value t116245[] = {d_57171, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t116244, NM(116), SITE(75675), t116245, uint32_t(2)); }); });
(void)({ const Value t116246[] = {P15_57167, d_57171, Value(function(w8410, "", 0, {w_57168, y_57169, h4_57170, P15_57167}, 2))}; call(G.inside3_452, undefined, t116246, uint32_t(3)); });
(void)({ const Value t116247 = P15_57167; ({ const Value t116248[] = {d_57171, y_57169, add(y_57169, h4_57170), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t116247, NM(127), SITE(75676), t116248, uint32_t(4)); }); });
return undefined;
}
// back 15901
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57203 = c[0]; 
Value d_57204 = ({ const Value t116451[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116451, uint32_t(7)); });
(void)({ const Value t116452 = P15_57203; ({ const Value t116453[] = {d_57204, Value(0.8), TX(123), Value(0.8)}; invoke(t116452, NM(117), SITE(75736), t116453, uint32_t(4)); }); });
(void)({ const Value t116454 = P15_57203; ({ const Value t116455[] = {d_57204, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116454, NM(127), SITE(75737), t116455, uint32_t(4)); }); });
for (Walk t116456(listed({Value(100.0), Value(136.0)})); t116456.next();) { Value y_57206 = t116456.now();
(void)({ const Value t116457 = P15_57203; ({ const Value t116458[] = {glue({TX(7237), y_57206, TX(7238), y_57206}), Value(1.2), TX(123), Value(0.7)}; invoke(t116457, NM(117), SITE(75738), t116458, uint32_t(4)); }); });
}
(void)({ const Value t116459 = P15_57203; ({ const Value t116460[] = {({ const Value t116461[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116461, uint32_t(5)); }), TX(119)}; invoke(t116459, NM(116), SITE(75739), t116460, uint32_t(2)); }); });
(void)({ const Value t116462 = P15_57203; ({ const Value t116463[] = {({ const Value t116464[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116464, uint32_t(5)); }), TX(165)}; invoke(t116462, NM(129), SITE(75740), t116463, uint32_t(2)); }); });
Value h4_57205 = TX(7239);
(void)({ const Value t116465 = P15_57203; ({ const Value t116466[] = {h4_57205, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116465, NM(117), SITE(75741), t116466, uint32_t(4)); }); });
(void)({ const Value t116467 = P15_57203; ({ const Value t116468[] = {h4_57205, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116467, NM(117), SITE(75742), t116468, uint32_t(4)); }); });
(void)({ const Value t116469[] = {P15_57203, TX(60), ({ const Value t116470[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116470, uint32_t(5)); })}; call(G.strip_564, undefined, t116469, uint32_t(3)); });
(void)({ const Value t116471[] = {P15_57203, TX(143), ({ const Value t116472[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116472, uint32_t(5)); })}; call(G.strip_564, undefined, t116471, uint32_t(3)); });
(void)({ const Value t116473[] = {P15_57203, ({ const Value t116474[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116474, uint32_t(4)); }), Value(function(w8426, "", 0, {P15_57203}, 2))}; call(G.inside3_452, undefined, t116473, uint32_t(3)); });
(void)({ const Value t116475 = P15_57203; ({ const Value t116476[] = {({ const Value t116477[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116477, uint32_t(5)); }), TX(119)}; invoke(t116475, NM(116), SITE(75743), t116476, uint32_t(2)); }); });
(void)({ const Value t116478[] = {P15_57203, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116478, uint32_t(6)); });
(void)f147(P15_57203);
return undefined;
}
// function 16945
Value w8492(const Call& c) { (void)c;   const Value x_57427 = c.fn->held_()[0]; const Value z_57429 = c.fn->held_()[1]; const Value y_57428 = c.fn->held_()[2];  Value t_57434 = c[0]; 
Value h4_57435 = ({ const Value t118311 = t_57434; ({ const Value t118312[] = {TX(253)}; invoke(t118311, NM(202), SITE(76358), t118312, uint32_t(1)); }); }); const Value t118319 = listOf(({ const Value t118317 = ({ const Value t118315 = ({ const Value t118313 = t_57434; ({ const Value t118314[] = {TX(253), TX(2)}; invoke(t118313, NM(1662), SITE(76359), t118314, uint32_t(2)); }); }); ({ const Value t118316[] = {TX(1)}; invoke(t118315, NM(20), SITE(76360), t118316, uint32_t(1)); }); }); ({ const Value t118318[] = {global(NM(305), SITE(76361))}; invoke(t118317, NM(16), SITE(76362), t118318, uint32_t(1)); }); })); Value a2_57436 = element(t118319, 0.0); Value b_57437 = element(t118319, 1.0);
return glue({add(x_57427, Value((num(a2_57436) * num(z_57429)))), TX(1), add(y_57428, Value((num(b_57437) * num(z_57429)))), (truthy(h4_57435) ? TX(253) : TX(2))});
}
// constructor 18500
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121244 = Value(array()); set(self, NM(292), t121244, SITE(77389)); t121244; });
return self;
}
// draw 26169
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58571 = c[0]; 
for (Walk t123830(listed({Value((-1.0)), Value(1.0)})); t123830.next();) { Value k_58573 = t123830.now();
(void)({ const Value t123831[] = {P15_58571, listed({listed({Value((num(k_58573) * 5.0)), Value(2.4)}), listed({Value((num(k_58573) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123831, uint32_t(5)); });
}
(void)({ const Value t123832[] = {P15_58571, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123832, uint32_t(5)); });
(void)({ const Value t123833[] = {P15_58571, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123833, uint32_t(4)); });
Value h4_58572 = ({ const Value t123834[] = {TX(8445)}; call(G.half_737, undefined, t123834, uint32_t(1)); });
(void)({ const Value t123835 = P15_58571; ({ const Value t123836[] = {h4_58572, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123835, NM(127), SITE(78474), t123836, uint32_t(4)); }); });
(void)({ const Value t123837 = P15_58571; ({ const Value t123838[] = {h4_58572, Value(0.4), TX(70), Value(0.8)}; invoke(t123837, NM(117), SITE(78475), t123838, uint32_t(4)); }); });
(void)({ const Value t123839 = P15_58571; ({ const Value t123840[] = {({ const Value t123841[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123841, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123839, NM(117), SITE(78476), t123840, uint32_t(4)); }); });
return undefined;
}
// side22 27446
Value w8815(const Call& c) { (void)c;     Value P15_58833 = c[0]; Value d_58834 = c[1]; Value x02_58835 = c[2]; Value x12_58836 = c[3]; Value stops2_58837 = c[4]; 
(void)({ const Value t126330 = P15_58833; ({ const Value t126331[] = {d_58834, x02_58835, x12_58836, stops2_58837}; invoke(t126330, NM(131), SITE(79332), t126331, uint32_t(4)); }); });
(void)({ const Value t126332 = get(P15_58833, NM(186), SITE(79333)); invoke(t126332, NM(35), SITE(79334), nullptr, uint32_t(0)); });
(void)({ const Value t126333 = get(P15_58833, NM(186), SITE(79335)); ({ const Value t126334[] = {Value((-1.0)), Value(1.0)}; invoke(t126333, NM(188), SITE(79336), t126334, uint32_t(2)); }); });
(void)({ const Value t126335 = P15_58833; ({ const Value t126336[] = {d_58834, x02_58835, x12_58836, stops2_58837}; invoke(t126335, NM(131), SITE(79337), t126336, uint32_t(4)); }); });
(void)({ const Value t126337 = get(P15_58833, NM(186), SITE(79338)); invoke(t126337, NM(40), SITE(79339), nullptr, uint32_t(0)); });
return undefined;
}
// function 27539
Value w8824(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58868 = c.fn->held_()[0];  Value tube8_58869 = c[0]; Value wheel6_58870 = c[1]; Value x02_58871 = c[2]; Value pic4_58872 = c[3]; Value trim2_58873 = c[4]; 
for (Walk t126400(({ const Value t126401[] = {i_58868}; call(G.bodies_799, undefined, t126401, uint32_t(1)); })); t126400.next();) { Value q2_58874 = t126400.now();
{
if (truthy(get(q2_58874, NM(133), SITE(79368)))) {
{
const Value t126402 = listOf(get(q2_58874, NM(133), SITE(79369))); Value a2_58877 = element(t126402, 0.0); Value b_58878 = element(t126402, 1.0); const Value t126403 = listOf(get(q2_58874, NM(81), SITE(79370))); Value y_58879 = element(t126403, 0.0); Value z_58880 = element(t126403, 1.0); Value r4_58881 = get(q2_58874, NM(61), SITE(79371));
for (Walk t126404((truthy(z_58880) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126404.next();) { Value m3_58882 = t126404.now();
{
double Z7_58883 = (num(z_58880) * num(m3_58882));
(void)({ const Value t126405[] = {listed({listed({a2_58877, y_58879, Value(Z7_58883), Value((num(r4_58881) * 0.55)), Value((num(r4_58881) * 0.55))}), listed({add(a2_58877, Value(((num(b_58878) - num(a2_58877)) * 0.3))), y_58879, Value(Z7_58883), Value((num(r4_58881) * 0.88)), Value((num(r4_58881) * 0.88))}), listed({b_58878, y_58879, Value(Z7_58883), r4_58881, r4_58881})}), get(q2_58874, NM(186), SITE(79372)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58869, undefined, t126405, uint32_t(5)); });
(void)({ const Value t126406[] = {({ const Value t126407 = global(NM(122), SITE(79373)); ({ const Value t126408[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8825, "", 2, {b_58878, y_58879, r4_58881, Value(Z7_58883)}, 2))}; invoke(t126407, NM(123), SITE(79374), t126408, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58872, undefined, t126406, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58876 = (equal(get(q2_58874, NM(186), SITE(79376)), TX(165)) ? trim2_58873 : get(q2_58874, NM(186), SITE(79375)));
if (truthy(get(q2_58874, NM(764), SITE(79377)))) {
{
(void)({ const Value t126409[] = {({ Arr* t126410 = array(2); spread(t126410, ({ const Value t126414 = ({ const Value t126413 = ({ const Value t126411 = get(q2_58874, NM(117), SITE(79378)); ({ const Value t126412[] = {Value((truthy(element(element(get(q2_58874, NM(117), SITE(79379)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126411, NM(74), SITE(79380), t126412, uint32_t(1)); }); }); invoke(t126413, NM(59), SITE(79381), nullptr, uint32_t(0)); }); ({ const Value t126415[] = {Value(function(w8827, "", 1, {q2_58874}, 2))}; invoke(t126414, NM(16), SITE(79382), t126415, uint32_t(1)); }); })); spread(t126410, ({ const Value t126416 = get(q2_58874, NM(117), SITE(79383)); ({ const Value t126417[] = {Value(function(w8828, "", 1, {q2_58874}, 2))}; invoke(t126416, NM(16), SITE(79384), t126417, uint32_t(1)); }); })); Value{t126410}; }), c2_58876, Value(6.0)}; call(tube8_58869, undefined, t126409, uint32_t(3)); });
continue;
}
}
for (Walk t126418(listed({Value(1.0), Value((-1.0))})); t126418.next();) { Value m3_58890 = t126418.now();
if (truthy(get(q2_58874, NM(228), SITE(79385)))) {
{
const Value t126419 = listOf(get(q2_58874, NM(228), SITE(79386))); Value x_58891 = element(t126419, 0.0); Value y_58892 = element(t126419, 1.0); Value z_58893 = element(t126419, 2.0); const Value t126420 = listOf(get(q2_58874, NM(61), SITE(79387))); Value w_58894 = element(t126420, 0.0); Value h4_58895 = element(t126420, 1.0);
(void)({ const Value t126421[] = {listed({listed({add(x_58891, Value(2.6)), y_58892, Value((num(z_58893) * num(m3_58890))), Value((num(h4_58895) * 0.6)), Value((num(w_58894) * 0.6))}), listed({x_58891, y_58892, Value((num(z_58893) * num(m3_58890))), h4_58895, w_58894})}), get(q2_58874, NM(186), SITE(79388)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58869, undefined, t126421, uint32_t(5)); });
(void)({ const Value t126422[] = {listed({listed({Value((num(x_58891) - 0.1)), y_58892, Value((num(z_58893) * num(m3_58890))), Value((num(h4_58895) * 0.86)), Value((num(w_58894) * 0.88))}), listed({Value((num(x_58891) - 0.5)), y_58892, Value((num(z_58893) * num(m3_58890))), Value((num(h4_58895) * 0.84)), Value((num(w_58894) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58869, undefined, t126422, uint32_t(5)); });
}
} else {
(void)({ const Value t126423[] = {({ const Value t126424 = get(q2_58874, NM(117), SITE(79389)); ({ const Value t126425[] = {Value(function(w8829, "", 1, {m3_58890, q2_58874}, 2))}; invoke(t126424, NM(16), SITE(79390), t126425, uint32_t(1)); }); }), c2_58876, Value(6.0)}; call(tube8_58869, undefined, t126423, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 27546
Value w8825(const Call& c) { (void)c;   const Value b_58878 = c.fn->held_()[0]; const Value y_58879 = c.fn->held_()[1]; const Value r4_58881 = c.fn->held_()[2]; const double Z7_58883 = num(c.fn->held_()[3]);  Value __58884 = c[0]; Value n3_58885 = c[1]; 
return listed({add(b_58878, Value(0.4)), add(y_58879, Value(((std::sin(((num(n3_58885) / 6.0) * M_PI)) * num(r4_58881)) * 0.94))), Value((Z7_58883 + ((std::cos(((num(n3_58885) / 6.0) * M_PI)) * num(r4_58881)) * 0.94)))});
}
// front 29162
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59206 = c[0]; 
Value D11_59207 = ({ const Value t128441[] = {G.F35_824}; call(G.sym_803, undefined, t128441, uint32_t(1)); });
(void)({ const Value t128442 = P15_59206; ({ const Value t128443[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128442, NM(150), SITE(80148), t128443, uint32_t(3)); }); });
(void)({ const Value t128444 = P15_59206; ({ const Value t128445[] = {D11_59207}; invoke(t128444, NM(116), SITE(80149), t128445, uint32_t(1)); }); });
(void)({ const Value t128446[] = {P15_59206, D11_59207, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128446, uint32_t(5)); });
(void)({ const Value t128447[] = {P15_59206, D11_59207, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128447, uint32_t(7)); });
Value W9_59208 = TX(9314);
(void)({ const Value t128448[] = {P15_59206, W9_59208, TX(9315), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128448, uint32_t(5)); });
(void)({ const Value t128449 = P15_59206; ({ const Value t128450[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128449, NM(117), SITE(80150), t128450, uint32_t(4)); }); });
(void)({ const Value t128451 = P15_59206; ({ const Value t128452[] = {TX(9317), Value(0.9), TX(70), Value(1.0)}; invoke(t128451, NM(117), SITE(80151), t128452, uint32_t(4)); }); });
Value N8_59209 = TX(9318);
(void)({ const Value t128453 = P15_59206; ({ const Value t128454[] = {N8_59209, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128453, NM(127), SITE(80152), t128454, uint32_t(4)); }); });
(void)({ const Value t128455 = P15_59206; ({ const Value t128456[] = {TX(9319), Value(0.5), TX(123), Value(0.8)}; invoke(t128455, NM(128), SITE(80153), t128456, uint32_t(4)); }); });
(void)({ const Value t128457 = P15_59206; ({ const Value t128458[] = {TX(9320), Value(1.5), TX(281), Value(0.28)}; invoke(t128457, NM(128), SITE(80154), t128458, uint32_t(4)); }); });
(void)({ const Value t128459 = P15_59206; ({ const Value t128460[] = {({ const Value t128461[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128461, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128459, NM(129), SITE(80155), t128460, uint32_t(3)); }); });
Value G23_59210 = TX(9321);
(void)({ const Value t128462 = P15_59206; ({ const Value t128463[] = {G23_59210, TX(152)}; invoke(t128462, NM(116), SITE(80156), t128463, uint32_t(2)); }); });
(void)({ const Value t128464 = P15_59206; ({ const Value t128465[] = {G23_59210, Value(0.4), TX(123), Value(0.8)}; invoke(t128464, NM(117), SITE(80157), t128465, uint32_t(4)); }); });
(void)({ const Value t128466 = P15_59206; ({ const Value t128467[] = {TX(9322), TX(70)}; invoke(t128466, NM(116), SITE(80158), t128467, uint32_t(2)); }); });
for (Walk t128468(listed({Value(67.2), Value(70.8)})); t128468.next();) { Value y_59214 = t128468.now();
(void)({ const Value t128469 = P15_59206; ({ const Value t128470[] = {glue({TX(9323), y_59214, TX(9324), add(y_59214, Value(0.5)), TX(9325), add(y_59214, Value(0.5)), TX(9326), y_59214}), Value(1.1), TX(129), Value(0.8)}; invoke(t128469, NM(117), SITE(80159), t128470, uint32_t(4)); }); });
}
Value L5_59211 = TX(9327);
(void)({ const Value t128471 = P15_59206; ({ const Value t128472[] = {L5_59211, TX(70)}; invoke(t128471, NM(129), SITE(80160), t128472, uint32_t(2)); }); });
(void)({ const Value t128473 = P15_59206; ({ const Value t128474[] = {TX(9328), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128473, NM(129), SITE(80161), t128474, uint32_t(2)); }); });
(void)({ const Value t128475 = P15_59206; ({ const Value t128476[] = {({ const Value t128477[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128477, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128475, NM(129), SITE(80162), t128476, uint32_t(2)); }); });
(void)({ const Value t128478 = P15_59206; ({ const Value t128479[] = {TX(117), ({ const Value t128480[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128480, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128478, NM(133), SITE(80163), t128479, uint32_t(3)); }); });
(void)({ const Value t128481 = P15_59206; ({ const Value t128482[] = {TX(9329), Value(0.35), TX(129), Value(0.7)}; invoke(t128481, NM(128), SITE(80164), t128482, uint32_t(4)); }); });
(void)({ const Value t128483 = P15_59206; ({ const Value t128484[] = {TX(143), TX(9330), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128483, NM(133), SITE(80165), t128484, uint32_t(3)); }); });
{ double x_59215 = 66.0;
for (; (x_59215 < 79.0); (void)(x_59215 = (x_59215 + 1.7))) {
(void)({ const Value t128486 = P15_59206; ({ const Value t128487[] = {glue({TX(89), Value(x_59215), TX(9331), Value(x_59215), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59215 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128486, NM(128), SITE(80166), t128487, uint32_t(4)); }); });
} }
(void)({ const Value t128488 = P15_59206; ({ const Value t128489[] = {L5_59211, Value(0.45), TX(123), Value(0.8)}; invoke(t128488, NM(128), SITE(80167), t128489, uint32_t(4)); }); });
(void)({ const Value t128490 = P15_59206; ({ const Value t128491[] = {TX(9332), Value(0.4), TX(123), Value(0.6)}; invoke(t128490, NM(128), SITE(80168), t128491, uint32_t(4)); }); });
(void)({ const Value t128492 = P15_59206; ({ const Value t128493[] = {TX(9333), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128492, NM(127), SITE(80169), t128493, uint32_t(4)); }); });
Value K2_59212 = TX(9334);
(void)({ const Value t128494 = P15_59206; ({ const Value t128495[] = {K2_59212, TX(119)}; invoke(t128494, NM(129), SITE(80170), t128495, uint32_t(2)); }); });
(void)({ const Value t128496 = P15_59206; ({ const Value t128497[] = {K2_59212, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128496, NM(135), SITE(80171), t128497, uint32_t(4)); }); });
(void)({ const Value t128498 = P15_59206; ({ const Value t128499[] = {K2_59212, Value(0.4), TX(123), Value(0.7)}; invoke(t128498, NM(128), SITE(80172), t128499, uint32_t(4)); }); });
Value M7_59213 = TX(9335);
(void)({ const Value t128500 = P15_59206; ({ const Value t128501[] = {M7_59213, TX(70)}; invoke(t128500, NM(116), SITE(80173), t128501, uint32_t(2)); }); });
for (Walk t128502(listed({Value(31.6), Value(35.0)})); t128502.next();) { Value y_59216 = t128502.now();
(void)({ const Value t128503 = P15_59206; ({ const Value t128504[] = {glue({TX(9336), y_59216, TX(9337), y_59216}), Value(0.7), TX(129), Value(0.5)}; invoke(t128503, NM(117), SITE(80174), t128504, uint32_t(4)); }); });
}
(void)({ const Value t128505 = P15_59206; ({ const Value t128506[] = {M7_59213, Value(0.45), TX(123), Value(0.7)}; invoke(t128505, NM(117), SITE(80175), t128506, uint32_t(4)); }); });
(void)({ const Value t128507 = P15_59206; ({ const Value t128508[] = {({ const Value t128509[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128509, uint32_t(5)); }), TX(70)}; invoke(t128507, NM(116), SITE(80176), t128508, uint32_t(2)); }); });
(void)({ const Value t128510 = P15_59206; ({ const Value t128511[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128510, NM(136), SITE(80177), t128511, uint32_t(4)); }); });
return undefined;
}
// rear 29409
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59256 = c[0]; 
Value D11_59257 = ({ const Value t128851[] = {G.B11_827}; call(G.sym_803, undefined, t128851, uint32_t(1)); });
(void)({ const Value t128852 = P15_59256; ({ const Value t128853[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128852, NM(150), SITE(80308), t128853, uint32_t(3)); }); });
(void)({ const Value t128854[] = {P15_59256, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128854, uint32_t(4)); });
(void)({ const Value t128855 = P15_59256; ({ const Value t128856[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128855, NM(153), SITE(80309), t128856, uint32_t(3)); }); });
(void)({ const Value t128857 = P15_59256; ({ const Value t128858[] = {D11_59257}; invoke(t128857, NM(116), SITE(80310), t128858, uint32_t(1)); }); });
(void)({ const Value t128859[] = {P15_59256, D11_59257, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128859, uint32_t(5)); });
(void)({ const Value t128860[] = {P15_59256, D11_59257, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128860, uint32_t(7)); });
(void)({ const Value t128861[] = {P15_59256, D11_59257, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128861, uint32_t(7)); });
Value W9_59258 = TX(9408);
(void)({ const Value t128862[] = {P15_59256, W9_59258, TX(9409), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128862, uint32_t(6)); });
(void)({ const Value t128863 = P15_59256; ({ const Value t128864[] = {W9_59258, Value(0.5), TX(123), Value(0.7)}; invoke(t128863, NM(117), SITE(80311), t128864, uint32_t(4)); }); });
(void)({ const Value t128865 = P15_59256; ({ const Value t128866[] = {({ const Value t128867[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128867, uint32_t(4)); }), TX(70)}; invoke(t128865, NM(116), SITE(80312), t128866, uint32_t(2)); }); });
(void)({ const Value t128868 = P15_59256; ({ const Value t128869[] = {TX(9410), Value(1.2), TX(70), Value(1.0)}; invoke(t128868, NM(117), SITE(80313), t128869, uint32_t(4)); }); });
(void)({ const Value t128870 = P15_59256; ({ const Value t128871[] = {TX(9411), Value(0.8), TX(70), Value(1.0)}; invoke(t128870, NM(117), SITE(80314), t128871, uint32_t(4)); }); });
(void)({ const Value t128872 = P15_59256; ({ const Value t128873[] = {TX(9412), Value(0.5), TX(281), Value(0.5)}; invoke(t128872, NM(128), SITE(80315), t128873, uint32_t(4)); }); });
(void)({ const Value t128874 = P15_59256; ({ const Value t128875[] = {TX(9413), Value(0.5), TX(123), Value(0.8)}; invoke(t128874, NM(128), SITE(80316), t128875, uint32_t(4)); }); });
(void)({ const Value t128876 = P15_59256; ({ const Value t128877[] = {TX(9414), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128876, NM(135), SITE(80317), t128877, uint32_t(4)); }); });
(void)({ const Value t128878 = P15_59256; ({ const Value t128879[] = {({ const Value t128880[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128880, uint32_t(5)); }), TX(70)}; invoke(t128878, NM(116), SITE(80318), t128879, uint32_t(2)); }); });
(void)({ const Value t128881 = P15_59256; ({ const Value t128882[] = {TX(287), ({ const Value t128883[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128883, uint32_t(5)); })}; invoke(t128881, NM(133), SITE(80319), t128882, uint32_t(2)); }); });
(void)({ const Value t128884 = P15_59256; ({ const Value t128885[] = {({ const Value t128886[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128886, uint32_t(3)); }), TX(70)}; invoke(t128884, NM(116), SITE(80320), t128885, uint32_t(2)); }); });
(void)({ const Value t128887 = P15_59256; ({ const Value t128888[] = {({ const Value t128889[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128889, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128887, NM(116), SITE(80321), t128888, uint32_t(3)); }); });
Value T6_59259 = ({ const Value t128890[] = {TX(9415)}; call(G.sym_803, undefined, t128890, uint32_t(1)); });
(void)({ const Value t128891 = P15_59256; ({ const Value t128892[] = {T6_59259, TX(70)}; invoke(t128891, NM(116), SITE(80322), t128892, uint32_t(2)); }); });
(void)({ const Value t128893 = P15_59256; ({ const Value t128894[] = {T6_59259, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128893, NM(127), SITE(80323), t128894, uint32_t(4)); }); });
(void)({ const Value t128895 = P15_59256; ({ const Value t128896[] = {T6_59259, Value(0.5), TX(123), Value(0.8)}; invoke(t128895, NM(117), SITE(80324), t128896, uint32_t(4)); }); });
(void)({ const Value t128897 = P15_59256; ({ const Value t128898[] = {({ const Value t128899[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128899, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128897, NM(116), SITE(80325), t128898, uint32_t(2)); }); });
(void)({ const Value t128900 = P15_59256; ({ const Value t128901[] = {({ const Value t128902[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128902, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128900, NM(117), SITE(80326), t128901, uint32_t(4)); }); });
(void)({ const Value t128903 = P15_59256; ({ const Value t128904[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128903, NM(136), SITE(80327), t128904, uint32_t(4)); }); });
(void)({ const Value t128905 = P15_59256; ({ const Value t128906[] = {TX(60), TX(9416), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128905, NM(133), SITE(80328), t128906, uint32_t(3)); }); });
(void)({ const Value t128907 = P15_59256; ({ const Value t128908[] = {TX(143), TX(9417), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128907, NM(133), SITE(80329), t128908, uint32_t(3)); }); });
(void)({ const Value t128909 = P15_59256; ({ const Value t128910[] = {TX(144), TX(9418), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128909, NM(133), SITE(80330), t128910, uint32_t(3)); }); });
(void)({ const Value t128911 = P15_59256; ({ const Value t128912[] = {TX(9419), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128911, NM(135), SITE(80331), t128912, uint32_t(4)); }); });
{ double x_59261 = 37.6;
for (; (x_59261 < 60.0); (void)(x_59261 = (x_59261 + 2.4))) {
(void)({ const Value t128914 = P15_59256; ({ const Value t128915[] = {glue({TX(89), Value(x_59261), TX(9420)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128914, NM(128), SITE(80332), t128915, uint32_t(4)); }); });
} }
(void)({ const Value t128916 = P15_59256; ({ const Value t128917[] = {TX(9421), Value(0.45), TX(123), Value(0.55)}; invoke(t128916, NM(117), SITE(80333), t128917, uint32_t(4)); }); });
Value S44_59260 = TX(9422);
(void)({ const Value t128918 = P15_59256; ({ const Value t128919[] = {S44_59260, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128918, NM(127), SITE(80334), t128919, uint32_t(4)); }); });
(void)({ const Value t128920 = P15_59256; ({ const Value t128921[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128920, NM(117), SITE(80335), t128921, uint32_t(4)); }); });
(void)({ const Value t128922 = P15_59256; ({ const Value t128923[] = {TX(9424), Value(0.5), TX(123), Value(0.5)}; invoke(t128922, NM(117), SITE(80336), t128923, uint32_t(4)); }); });
(void)({ const Value t128924 = P15_59256; ({ const Value t128925[] = {S44_59260, Value(0.4), TX(123), Value(0.6)}; invoke(t128924, NM(117), SITE(80337), t128925, uint32_t(4)); }); });
return undefined;
}
// bonnet 32844
Value w9050(const Call& c) { (void)c;     Value P15_60207 = c[0]; 
(void)({ const Value t134763 = P15_60207; ({ const Value t134764[] = {TX(10039), TX(70)}; invoke(t134763, NM(116), SITE(82633), t134764, uint32_t(2)); }); });
Value N8_60208 = TX(10577);
(void)({ const Value t134765 = P15_60207; ({ const Value t134766[] = {N8_60208, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134765, NM(127), SITE(82634), t134766, uint32_t(4)); }); });
(void)({ const Value t134767 = P15_60207; ({ const Value t134768[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134767, NM(117), SITE(82635), t134768, uint32_t(4)); }); });
(void)({ const Value t134769 = P15_60207; ({ const Value t134770[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t134769, NM(127), SITE(82636), t134770, uint32_t(4)); }); });
(void)({ const Value t134771 = P15_60207; ({ const Value t134772[] = {TX(10580), TX(70)}; invoke(t134771, NM(116), SITE(82637), t134772, uint32_t(2)); }); });
return undefined;
}
// draw 35479
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61088 = c[0]; Value L5_61089 = c[1]; Value X_61090 = c[2]; 
const Value t139662 = listOf(({ const Value t139661[] = {P15_61088, L5_61089, X_61090, made(SHAPE(1479), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139661, uint32_t(4)); })); Value x_61091 = element(t139662, 0.0); Value y_61092 = element(t139662, 1.0);
(void)({ const Value t139663[] = {P15_61088, ({ const Value t139664[] = {Value((num(x_61091) * 0.66)), Value(0.0), Value((num(x_61091) * 0.7)), Value((num(y_61092) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139664, uint32_t(5)); }), Value(0.0), y_61092, Value(0.08)}; call(G.raise_929, undefined, t139663, uint32_t(5)); });
(void)({ const Value t139665[] = {P15_61088, ({ const Value t139666[] = {Value((num(x_61091) * 0.66)), Value(0.0), Value((num(x_61091) * 0.7)), Value((num(y_61092) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139666, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139665, uint32_t(4)); });
(void)({ const Value t139667[] = {P15_61088, Value((num(({ const Value t139668[] = {Value(4.0)}; call(X_61090, undefined, t139668, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139669[] = {Value((num(L5_61089) - 30.0))}; call(X_61090, undefined, t139669, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_61089, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139667, uint32_t(8)); });
(void)({ const Value t139670[] = {P15_61088, listed({listed({Value(25.4), Value((num(L5_61089) * 0.34))}), listed({Value(36.6), Value((num(L5_61089) * 0.34))}), listed({Value(33.4), Value((num(L5_61089) * 0.385))}), listed({Value(31.6), Value((num(L5_61089) * 0.46))}), listed({Value(30.4), Value((num(L5_61089) * 0.46))}), listed({Value(28.6), Value((num(L5_61089) * 0.385))})}), made(SHAPE(1502), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139670, uint32_t(3)); });
Value q2_61093 = ({ const Value t139671[] = {Value((num(L5_61089) - 36.0))}; call(X_61090, undefined, t139671, uint32_t(1)); });
(void)({ const Value t139672[] = {P15_61088, Value((num(q2_61093) * 0.66)), Value((num(q2_61093) * 0.94)), Value((num(L5_61089) - 64.0)), Value((num(L5_61089) - 38.0))}; call(G.lid3_933, undefined, t139672, uint32_t(5)); });
return undefined;
}
// door 37001
Value w9339(const Call& c) { (void)c;     Value D11_61670 = c[0]; 
Value I2_61671 = TX(11544);
(void)({ const Value t141783 = D11_61670; ({ const Value t141784[] = {I2_61671, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141783, NM(116), SITE(85210), t141784, uint32_t(2)); }); });
(void)({ const Value t141785 = D11_61670; ({ const Value t141786[] = {I2_61671, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141785, NM(127), SITE(85211), t141786, uint32_t(2)); }); });
(void)({ const Value t141787 = D11_61670; ({ const Value t141788[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141787, NM(117), SITE(85212), t141788, uint32_t(4)); }); });
(void)({ const Value t141789 = D11_61670; ({ const Value t141790[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141789, NM(116), SITE(85213), t141790, uint32_t(4)); }); });
(void)({ const Value t141791 = D11_61670; ({ const Value t141792[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141791, NM(117), SITE(85214), t141792, uint32_t(5)); }); });
(void)({ const Value t141793 = D11_61670; ({ const Value t141794[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141793, NM(116), SITE(85215), t141794, uint32_t(4)); }); });
(void)({ const Value t141795 = D11_61670; ({ const Value t141796[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141795, NM(117), SITE(85216), t141796, uint32_t(5)); }); });
(void)({ const Value t141797 = D11_61670; ({ const Value t141798[] = {({ const Value t141799 = D11_61670; ({ const Value t141800[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141799, NM(15), SITE(85217), t141800, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141797, NM(116), SITE(85218), t141798, uint32_t(4)); }); });
(void)({ const Value t141801 = D11_61670; ({ const Value t141802[] = {({ const Value t141803 = D11_61670; ({ const Value t141804[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141803, NM(15), SITE(85219), t141804, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141801, NM(48), SITE(85220), t141802, uint32_t(5)); }); });
return undefined;
}
// crank5 37047
Value w9342(const Call& c) { (void)c;     Value D11_61680 = c[0]; Value b_61681 = c[1]; Value h4_61682 = c[2]; Value x_61683 = c[3]; Value y_61684 = c[4]; Value t141847 = c[5]; if (t141847.undef()) t141847 = TX(152); Value col_61685 = t141847; 
(void)({ const Value t141848 = D11_61680; ({ const Value t141849[] = {({ const Value t141850 = D11_61680; ({ const Value t141851[] = {b_61681, h4_61682, Value(2.4)}; invoke(t141850, NM(15), SITE(85241), t141851, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141848, NM(116), SITE(85242), t141849, uint32_t(4)); }); });
(void)({ const Value t141852 = D11_61680; ({ const Value t141853[] = {({ const Value t141854 = D11_61680; ({ const Value t141855[] = {b_61681, h4_61682, Value(2.4)}; invoke(t141854, NM(15), SITE(85243), t141855, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141852, NM(48), SITE(85244), t141853, uint32_t(5)); }); });
(void)({ const Value t141856 = D11_61680; ({ const Value t141857[] = {listed({listed({b_61681, h4_61682}), listed({add(b_61681, x_61683), add(h4_61682, y_61684)})}), Value(1.7), col_61685, Value(1.0), Value(3.0)}; invoke(t141856, NM(117), SITE(85245), t141857, uint32_t(5)); }); });
(void)({ const Value t141858 = D11_61680; ({ const Value t141859[] = {({ const Value t141860 = D11_61680; ({ const Value t141861[] = {add(b_61681, x_61683), add(h4_61682, y_61684), Value(2.0)}; invoke(t141860, NM(15), SITE(85246), t141861, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t141858, NM(116), SITE(85247), t141859, uint32_t(4)); }); });
(void)({ const Value t141862 = D11_61680; ({ const Value t141863[] = {({ const Value t141864 = D11_61680; ({ const Value t141865[] = {add(b_61681, x_61683), add(h4_61682, y_61684), Value(2.0)}; invoke(t141864, NM(15), SITE(85248), t141865, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141862, NM(48), SITE(85249), t141863, uint32_t(5)); }); });
return undefined;
}
// colourOf 37721
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61879 = c[0]; 
if (!equal(Value(kindOf(f3_61879)), TX(495))) {
return ({ const Value t142423[] = {f3_61879}; call(G.parse_1009, undefined, t142423, uint32_t(1)); });
}
Value q2_61880 = ({ const Value t142424 = G.KNOWN2_1007; ({ const Value t142425[] = {f3_61879}; invoke(t142424, NM(75), SITE(85609), t142425, uint32_t(1)); }); });
if (!truthy(q2_61880)) {
{
if (less(get(G.KNOWN2_1007, NM(111), SITE(85610)), Value(4000.0), 1)) {
(void)({ const Value t142426 = G.KNOWN2_1007; invoke(t142426, NM(478), SITE(85611), nullptr, uint32_t(0)); });
}
(void)({ const Value t142427 = G.KNOWN2_1007; ({ const Value t142428[] = {f3_61879, (q2_61880 = ({ const Value t142429[] = {f3_61879}; call(G.parse_1009, undefined, t142429, uint32_t(1)); }))}; invoke(t142427, NM(76), SITE(85612), t142428, uint32_t(2)); }); });
}
}
return q2_61880;
}
// sunSide 38062
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61948 = c[0]; 
return ({ const Value t142535[] = {Value(std::sin(({ Value t142538 = get(get(get(K2_61948, NM(544), SITE(85673)), NM(501), SITE(85674)), NM(550), SITE(85675)); (num(t142538) - (num(({ const Value t142536 = get(K2_61948, NM(515), SITE(85676)); ({ const Value t142537[] = {get(K2_61948, NM(103), SITE(85677))}; invoke(t142536, NM(669), SITE(85678), t142537, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1026, undefined, t142535, uint32_t(1)); });
}
// solid 38565
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61996 = c[0]; 
Value r4_61997 = undefined; Value g_61998 = undefined;
if (equal(lengthOf(s2_61996, SITE(85720)), Value(7.0))) {
{
(void)(r4_61997 = ({ const Value t142597[] = {({ const Value t142598 = s2_61996; ({ const Value t142599[] = {Value(1.0), Value(3.0)}; invoke(t142598, NM(74), SITE(85722), t142599, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85721)), undefined, t142597, uint32_t(2)); }));
(void)(g_61998 = ({ const Value t142600[] = {({ const Value t142601 = s2_61996; ({ const Value t142602[] = {Value(3.0), Value(5.0)}; invoke(t142601, NM(74), SITE(85724), t142602, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85723)), undefined, t142600, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61996, 0.0), TX(246)) || (num(({ const Value t142603 = s2_61996; ({ const Value t142604[] = {add(({ const Value t142605 = s2_61996; ({ const Value t142606[] = {TX(1)}; invoke(t142605, NM(230), SITE(85725), t142606, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142603, NM(74), SITE(85726), t142604, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61999 = ({ const Value t142609 = ({ const Value t142607 = s2_61996; ({ const Value t142608[] = {Value(5.0)}; invoke(t142607, NM(74), SITE(85727), t142608, uint32_t(1)); }); }); ({ const Value t142610[] = {TX(1)}; invoke(t142609, NM(20), SITE(85728), t142610, uint32_t(1)); }); });
(void)(r4_61997 = Value(num(element(q2_61999, 0.0))));
(void)(g_61998 = Value(num(element(q2_61999, 1.0))));
}
}
return Value(({ double t142612 = ({ Value t142611 = r4_61997; Jmax(num(t142611), num(g_61998)); }); less(Value(t142612), get(G.S10_1050, NM(470), SITE(85729)), 2); }));
}
// arches 40226
Value w9560(const Call& c) { (void)c;     Value P15_62763 = c[0]; Value l_62764 = c[1]; Value q2_62765 = c[2]; 
const Value t144373 = P15_62763; needObject(t144373); Value c2_62766 = get(t144373, NM(186), SITE(86916));
(void)({ const Value t144374 = c2_62766; invoke(t144374, NM(119), SITE(86917), nullptr, uint32_t(0)); });
for (Walk t144375(l_62764); t144375.next();) { const Value t144376 = listOf(t144375.now()); Value a2_62767 = element(t144376, 0.0); Value b_62768 = element(t144376, 1.0); Value w_62769 = element(t144376, 2.0); Value h4_62770 = element(t144376, 3.0);
{
(void)({ const Value t144377 = c2_62766; ({ const Value t144378[] = {({ const Value t144379 = P15_62763; ({ const Value t144380[] = {a2_62767}; invoke(t144379, NM(481), SITE(86918), t144380, uint32_t(1)); }); }), ({ const Value t144381 = P15_62763; ({ const Value t144382[] = {b_62768}; invoke(t144381, NM(485), SITE(86919), t144382, uint32_t(1)); }); })}; invoke(t144377, NM(326), SITE(86920), t144378, uint32_t(2)); }); });
(void)({ const Value t144383 = c2_62766; ({ const Value t144384[] = {({ const Value t144385 = P15_62763; ({ const Value t144386[] = {a2_62767}; invoke(t144385, NM(481), SITE(86921), t144386, uint32_t(1)); }); }), ({ const Value t144387 = P15_62763; ({ const Value t144388[] = {add(b_62768, Value((num(h4_62770) * 0.72)))}; invoke(t144387, NM(485), SITE(86922), t144388, uint32_t(1)); }); })}; invoke(t144383, NM(276), SITE(86923), t144384, uint32_t(2)); }); });
(void)({ const Value t144389 = c2_62766; ({ const Value t144390[] = {({ const Value t144391 = P15_62763; ({ const Value t144392[] = {add(a2_62767, Value((num(w_62769) * 0.06)))}; invoke(t144391, NM(481), SITE(86924), t144392, uint32_t(1)); }); }), ({ const Value t144393 = P15_62763; ({ const Value t144394[] = {add(b_62768, Value((num(h4_62770) * 0.92)))}; invoke(t144393, NM(485), SITE(86925), t144394, uint32_t(1)); }); }), ({ const Value t144395 = P15_62763; ({ const Value t144396[] = {add(a2_62767, Value((num(w_62769) / 2.0)))}; invoke(t144395, NM(481), SITE(86926), t144396, uint32_t(1)); }); }), ({ const Value t144397 = P15_62763; ({ const Value t144398[] = {add(b_62768, h4_62770)}; invoke(t144397, NM(485), SITE(86927), t144398, uint32_t(1)); }); })}; invoke(t144389, NM(327), SITE(86928), t144390, uint32_t(4)); }); });
(void)({ const Value t144399 = c2_62766; ({ const Value t144400[] = {({ const Value t144401 = P15_62763; ({ const Value t144402[] = {add(a2_62767, Value((num(w_62769) * 0.94)))}; invoke(t144401, NM(481), SITE(86929), t144402, uint32_t(1)); }); }), ({ const Value t144403 = P15_62763; ({ const Value t144404[] = {add(b_62768, Value((num(h4_62770) * 0.92)))}; invoke(t144403, NM(485), SITE(86930), t144404, uint32_t(1)); }); }), ({ const Value t144405 = P15_62763; ({ const Value t144406[] = {add(a2_62767, w_62769)}; invoke(t144405, NM(481), SITE(86931), t144406, uint32_t(1)); }); }), ({ const Value t144407 = P15_62763; ({ const Value t144408[] = {add(b_62768, Value((num(h4_62770) * 0.72)))}; invoke(t144407, NM(485), SITE(86932), t144408, uint32_t(1)); }); })}; invoke(t144399, NM(327), SITE(86933), t144400, uint32_t(4)); }); });
(void)({ const Value t144409 = c2_62766; ({ const Value t144410[] = {({ const Value t144411 = P15_62763; ({ const Value t144412[] = {add(a2_62767, w_62769)}; invoke(t144411, NM(481), SITE(86934), t144412, uint32_t(1)); }); }), ({ const Value t144413 = P15_62763; ({ const Value t144414[] = {b_62768}; invoke(t144413, NM(485), SITE(86935), t144414, uint32_t(1)); }); })}; invoke(t144409, NM(276), SITE(86936), t144410, uint32_t(2)); }); });
(void)({ const Value t144415 = c2_62766; invoke(t144415, NM(277), SITE(86937), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144418 = ({ const Value t144416 = P15_62763; ({ const Value t144417[] = {q2_62765}; invoke(t144416, NM(178), SITE(86938), t144417, uint32_t(1)); }); }); set(c2_62766, NM(27), t144418, SITE(86939)); t144418; });
(void)({ const Value t144419 = c2_62766; invoke(t144419, NM(204), SITE(86940), nullptr, uint32_t(0)); });
return undefined;
}
// cab 40513
Value w9586(const Call& c) { (void)c;     Value K2_62880 = c[0]; Value X_62881 = c[1]; Value z_62882 = c[2]; Value t144670 = c[3]; if (t144670.undef()) t144670 = TX(187); Value k_62883 = t144670; Value t144671 = c[4]; if (t144671.undef()) t144671 = TX(11606); Value paint4_62884 = t144671; 
return ({ const Value t144672 = K2_62880; ({ const Value t144673[] = {made(SHAPE(521), {k_62883, X_62881, Value(1.0), Value(0.0), Value(4.6), paint4_62884, Value(0.0), Value(1.0), Value(true)}), z_62882, Value(function(w9587, "", 1, {K2_62880, z_62882}, 2))}; invoke(t144672, NM(1604), SITE(87127), t144673, uint32_t(3)); }); });
}
// sa 40953
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value p_63127 = c[0]; 
return ({ const Value t145310[] = {Value((Jround((num(p_63127) * 43.6)) * 10.0)), TX(67)}; call(G.dots_1192, undefined, t145310, uint32_t(2)); });
}
// script 40993
Value w9640(const Call& c) { (void)c;     Value t_63144 = c[0]; 
{ double i_63145 = 0.0;
for (; ({ double t145323 = i_63145; less(Value(t145323), lengthOf(t_63144, SITE(87547)), 0); }); (i_63145 = (i_63145 + 1.0))) {
{
Value c2_63146 = ({ const Value t145324 = t_63144; ({ const Value t145325[] = {Value(i_63145)}; invoke(t145324, NM(738), SITE(87548), t145325, uint32_t(1)); }); });
if ((less(c2_63146, Value(1536.0), 3) && less(c2_63146, Value(1792.0), 0))) {
return TX(11655);
}
if ((less(c2_63146, Value(2304.0), 3) && less(c2_63146, Value(2432.0), 0))) {
return TX(11656);
}
if ((less(c2_63146, Value(3584.0), 3) && less(c2_63146, Value(3712.0), 0))) {
return TX(1278);
}
if ((less(c2_63146, Value(4096.0), 3) && less(c2_63146, Value(4256.0), 0))) {
return TX(11657);
}
if ((less(c2_63146, Value(6016.0), 3) && less(c2_63146, Value(6144.0), 0))) {
return TX(627);
}
}
} }
return TX(2);
}
// nevada 41139
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value i_63180 = c[0]; 
return ({ const Value t145390 = ({ const Value t145386[] = {i_63180, listed({listed({TX(11662), G.DINER_1231})})}; call(G.second3_1240, undefined, t145386, uint32_t(2)); }); truthy(t145390) ? t145390 : (((!equal(get(i_63180, NM(256), SITE(87590)), TX(525)) && !truthy(({ const Value t145387 = G.TOWNS2_1212; ({ const Value t145388[] = {get(i_63180, NM(623), SITE(87591))}; invoke(t145387, NM(84), SITE(87592), t145388, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145389 = get(i_63180, NM(716), SITE(87593)); !t145389.none() ? t145389 : Value(0.0); })), 2.0) == 0.0)) ? TX(11663) : TX(2)); });
}
// florida 41142
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value i_63183 = c[0]; 
return (equal(get(i_63183, NM(256), SITE(87596)), TX(525)) ? TX(2) : ({ const Value t145396 = ({ const Value t145395[] = {i_63183, listed({listed({TX(11665), G.BAIT_1236}), listed({TX(526), G.SEA_1237})})}; call(G.second3_1240, undefined, t145395, uint32_t(2)); }); truthy(t145396) ? t145396 : TX(2); }));
}
// near 41150
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value x_63187 = c[0]; 
return ({ const Value t145420[] = {Value(5.4), Value(7.0), Value((num(add(x_63187, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145420, uint32_t(3)); });
}
// function 41178
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value x_63214 = c[0]; 
return ({ Value t145471 = ({ const Value t145469 = G.SWEPT_1243; ({ const Value t145470[] = {x_63214, Value(19.4)}; invoke(t145469, NM(140), SITE(87639), t145470, uint32_t(2)); }); }); add(t145471, get(G.SWEPT_1243, NM(68), SITE(87640))); });
}
// kirk 44764
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65016 = c[0]; Value k_65017 = c[1]; Value wall6_65018 = c[2]; Value roof6_65019 = c[3]; 
double h4_65020 = (13.0 + (Jmod(num(k_65017), 5.0) * 1.4)); double w_65021 = 5.6; double t_65022 = Jmod(num(k_65017), 4.0);
(void)({ const Value t150870 = P15_65016; ({ const Value t150871[] = {Value((w_65021 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65018, roof6_65019, Value(1.6)}; invoke(t150870, NM(282), SITE(91238), t150871, uint32_t(8)); }); });
(void)({ const Value t150872 = P15_65016; ({ const Value t150873[] = {Value((w_65021 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65017, made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150872, NM(495), SITE(91239), t150873, uint32_t(10)); }); });
(void)({ const Value t150874 = P15_65016; ({ const Value t150875[] = {Value(0.0), Value((-1.0)), Value(w_65021), Value((h4_65020 + 1.0)), wall6_65018}; invoke(t150874, NM(488), SITE(91240), t150875, uint32_t(5)); }); });
(void)({ const Value t150876 = P15_65016; ({ const Value t150877[] = {Value(1.9), Value((h4_65020 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65017, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t150876, NM(495), SITE(91241), t150877, uint32_t(10)); }); });
(void)({ const Value t150878 = P15_65016; ({ const Value t150879[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t150878, NM(488), SITE(91242), t150879, uint32_t(6)); }); });
if ((t_65022 == 0.0)) {
(void)({ const Value t150880 = P15_65016; ({ const Value t150881[] = {listed({listed({Value((-0.4)), Value((h4_65020 - 0.2))}), listed({Value((w_65021 / 2.0)), Value((h4_65020 + 14.0))}), listed({Value((w_65021 + 0.4)), Value((h4_65020 - 0.2))})}), ({ const Value t150882 = P15_65016; ({ const Value t150883[] = {G.SLATE_1034}; invoke(t150882, NM(491), SITE(91243), t150883, uint32_t(1)); }); })}; invoke(t150880, NM(487), SITE(91244), t150881, uint32_t(2)); }); });
} else {
if ((t_65022 == 1.0)) {
(void)({ const Value t150884 = P15_65016; ({ const Value t150885[] = {listed({listed({Value((-0.4)), Value((h4_65020 - 0.2))}), listed({Value(0.5), Value((h4_65020 + 2.0))}), listed({Value((-0.1)), Value((h4_65020 + 4.0))}), listed({Value(1.6), Value((h4_65020 + 6.4))}), listed({Value((w_65021 / 2.0)), Value((h4_65020 + 10.0))}), listed({Value((w_65021 - 1.6)), Value((h4_65020 + 6.4))}), listed({Value((w_65021 + 0.1)), Value((h4_65020 + 4.0))}), listed({Value((w_65021 - 0.5)), Value((h4_65020 + 2.0))}), listed({Value((w_65021 + 0.4)), Value((h4_65020 - 0.2))})}), ({ const Value t150886 = P15_65016; ({ const Value t150887[] = {G.COPPER2_1319}; invoke(t150886, NM(491), SITE(91245), t150887, uint32_t(1)); }); })}; invoke(t150884, NM(487), SITE(91246), t150885, uint32_t(2)); }); });
} else {
if ((t_65022 == 2.0)) {
{
(void)({ const Value t150888 = P15_65016; ({ const Value t150889[] = {listed({listed({Value(0.0), Value((h4_65020 - 0.1))}), listed({Value((w_65021 / 2.0)), Value((h4_65020 + 5.0))}), listed({Value(w_65021), Value((h4_65020 - 0.1))})}), wall6_65018}; invoke(t150888, NM(487), SITE(91247), t150889, uint32_t(2)); }); });
(void)({ const Value t150890 = P15_65016; ({ const Value t150891[] = {listed({listed({Value((-0.5)), Value((h4_65020 - 0.6))}), listed({Value((w_65021 / 2.0)), Value((h4_65020 + 5.6))}), listed({Value((w_65021 + 0.5)), Value((h4_65020 - 0.6))}), listed({Value((w_65021 + 0.5)), Value(h4_65020)}), listed({Value((w_65021 / 2.0)), Value((h4_65020 + 6.4))}), listed({Value((-0.5)), Value(h4_65020)})}), ({ const Value t150892 = P15_65016; ({ const Value t150893[] = {roof6_65019}; invoke(t150892, NM(491), SITE(91248), t150893, uint32_t(1)); }); })}; invoke(t150890, NM(487), SITE(91249), t150891, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150894 = P15_65016; ({ const Value t150895[] = {listed({listed({Value((-0.5)), Value((h4_65020 - 0.2))}), listed({Value(1.2), Value((h4_65020 + 4.0))}), listed({Value((w_65021 / 2.0)), Value((h4_65020 + 12.0))}), listed({Value((w_65021 - 1.2)), Value((h4_65020 + 4.0))}), listed({Value((w_65021 + 0.5)), Value((h4_65020 - 0.2))})}), ({ const Value t150896 = P15_65016; ({ const Value t150897[] = {roof6_65019}; invoke(t150896, NM(491), SITE(91250), t150897, uint32_t(1)); }); })}; invoke(t150894, NM(487), SITE(91251), t150895, uint32_t(2)); }); });
}
}
}
Value top3_65023 = add(Value(h4_65020), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65022));
(void)({ const Value t150898 = P15_65016; ({ const Value t150899[] = {listed({listed({listed({Value((w_65021 / 2.0)), top3_65023}), listed({Value((w_65021 / 2.0)), add(top3_65023, Value(1.8))})}), listed({listed({Value(((w_65021 / 2.0) - 0.5)), add(top3_65023, Value(1.2))}), listed({Value(((w_65021 / 2.0) + 0.5)), add(top3_65023, Value(1.2))})})}), get(P15_65016, NM(190), SITE(91252)), Value(0.9)}; invoke(t150898, NM(210), SITE(91253), t150899, uint32_t(3)); }); });
if (less(get(P15_65016, NM(302), SITE(91254)), Value(0.9), 1)) {
{
(void)({ const Value t150900 = P15_65016; ({ const Value t150901[] = {Value((w_65021 / 2.0)), Value((h4_65020 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t150900, NM(349), SITE(91255), t150901, uint32_t(4)); }); });
}
}
(void)({ const Value t150902 = P15_65016; ({ const Value t150903[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65020)}), listed({Value(w_65021), Value(h4_65020)}), listed({Value(w_65021), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t150902, NM(493), SITE(91256), t150903, uint32_t(3)); }); });
return undefined;
}
// function 45633
Value w10030(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65510 = c.fn->held_()[0];  Value X_65519 = c[0]; 
Value t2_65520 = ({ const Value t151995 = world_65510; ({ const Value t151996[] = {X_65519}; invoke(t151995, NM(455), SITE(91889), t151996, uint32_t(1)); }); });
return (truthy(({ const Value t152003 = ({ Value t151999; t151999 = ({ const Value t152000 = get(t2_65520, NM(329), SITE(91890)); if (t152000.none()) goto L151998; get(t152000, NM(462), SITE(91891)); }); L151998: t151999; }); truthy(t152003) ? t152003 : ({ const Value t152001 = regex(TX(486), ""); ({ const Value t152002[] = {get(t2_65520, NM(199), SITE(91892))}; invoke(t152001, NM(72), SITE(91893), t152002, uint32_t(1)); }); }); })) ? ({ const Value t151997[] = {world_65510, X_65519, Value(0.0)}; call(G.lookOf2_1351, undefined, t151997, uint32_t(3)); }) : null);
}
// r 45741
Value w10037(const Call& c) { (void)c;   const Value h4_65535 = c.fn->held_()[0];   
return h4_65535;
}
// day 45833
Value w10057(const Call& c) { (void)c;     Value e_65600 = c[0]; 
return Value(less(get(e_65600, NM(546), SITE(92053)), Value((-4.0)), 1));
}
// species 46074
Value w10068(const Call& c) { (void)c;     Value r4_65611 = c[0]; 
return (less(r4_65611, Value(0.62), 0) ? listed({TX(499), Value(11.0), Value(21.0)}) : (less(r4_65611, Value(0.82), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : (less(r4_65611, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// tourgroup 46802
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65935 = c[0]; Value q2_65936 = c[1]; Value T6_65937 = c[2]; 
if (!truthy(({ const Value t153005[] = {K2_65935}; call(G.out_1386, undefined, t153005, uint32_t(1)); }))) {
return undefined;
}
Value g_65938 = ({ const Value t153006[] = {K2_65935, Value(36.0), Value(0.7), Value((num(({ const Value t153007 = T6_65937; ({ const Value t153008[] = {Value(1.0)}; invoke(t153007, NM(61), SITE(92548), t153008, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153006, uint32_t(4)); }); Value P15_65939 = f419(K2_65935, ({ Obj* t153009 = object(3); copyInto(t153009, T6_65937); t153009->put(NM(7), element(({ const Value t153010 = T6_65937; ({ const Value t153011[] = {({ Value t153012 = get(q2_65936, NM(103), SITE(92549)); add(t153012, get(g_65938, NM(7), SITE(92550))); })}; invoke(t153010, NM(81), SITE(92551), t153011, uint32_t(1)); }); }), 0.0)); t153009->put(NM(8), element(({ const Value t153013 = T6_65937; ({ const Value t153014[] = {({ Value t153015 = get(q2_65936, NM(103), SITE(92552)); add(t153015, get(g_65938, NM(7), SITE(92553))); })}; invoke(t153013, NM(81), SITE(92554), t153014, uint32_t(1)); }); }), 1.0)); Value{t153009}; }), undefined);
(void)({ const Value t153016 = K2_65935; ({ const Value t153017[] = {({ Value t153018 = get(q2_65936, NM(103), SITE(92555)); add(t153018, get(g_65938, NM(7), SITE(92556))); }), get(q2_65936, NM(522), SITE(92557)), ({ Obj* t153019 = object(4); copyInto(t153019, ({ const Value t153020 = K2_65935; ({ const Value t153021[] = {get(q2_65936, NM(532), SITE(92558))}; invoke(t153020, NM(578), SITE(92559), t153021, uint32_t(1)); }); })); t153019->put(NM(361), TX(1417)); t153019->put(NM(370), get(g_65938, NM(370), SITE(92560))); t153019->put(NM(588), TX(11770)); Value{t153019}; })}; invoke(t153016, NM(579), SITE(92561), t153017, uint32_t(3)); }); });
(void)({ const Value t153022 = P15_65939; ({ const Value t153023[] = {listed({listed({listed({Value((0.3 * num(get(g_65938, NM(370), SITE(92562))))), Value(1.9)}), listed({Value((0.3 * num(get(g_65938, NM(370), SITE(92563))))), Value(3.0)})})}), get(P15_65939, NM(190), SITE(92564)), Value(1.0)}; invoke(t153022, NM(210), SITE(92565), t153023, uint32_t(3)); }); });
(void)({ const Value t153024 = P15_65939; ({ const Value t153025[] = {listed({listed({Value(((0.3 * num(get(g_65938, NM(370), SITE(92566)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_65938, NM(370), SITE(92567))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_65938, NM(370), SITE(92568)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153024, NM(487), SITE(92569), t153025, uint32_t(2)); }); });
{ double e_65940 = 0.0;
for (; (e_65940 < 9.0); (e_65940 = (e_65940 + 1.0))) {
(void)({ const Value t153027 = K2_65935; ({ const Value t153028[] = {Value(({ Value t153031 = ({ Value t153029 = get(q2_65936, NM(103), SITE(92570)); add(t153029, get(g_65938, NM(7), SITE(92571))); }); (num(t153031) - ({ Value t153030 = get(g_65938, NM(370), SITE(92572)); (num(t153030) * (1.6 + (e_65940 * 0.8))); })); })), get(q2_65936, NM(522), SITE(92573)), ({ Obj* t153032 = object(6); copyInto(t153032, ({ const Value t153033 = K2_65935; ({ const Value t153034[] = {add(({ Value t153035 = get(q2_65936, NM(532), SITE(92574)); add(t153035, Value(e_65940)); }), Value(1.0))}; invoke(t153033, NM(578), SITE(92575), t153034, uint32_t(1)); }); })); t153032->put(NM(784), Value(({ double t153036 = (num(get(g_65938, NM(762), SITE(92576))) * 4.4); (t153036 + (e_65940 * 1.3)); }))); t153032->put(NM(370), get(g_65938, NM(370), SITE(92577))); t153032->put(NM(84), ((Jmod(e_65940, 4.0) == 1.0) ? TX(510) : ((Jmod(e_65940, 4.0) == 3.0) ? TX(1079) : ({ 0.0; undefined; })))); t153032->put(NM(297), Value((truthy(Jmod(e_65940, 3.0)) ? 0.0 : 2.0))); t153032->put(NM(597), TX(11743)); Value{t153032}; })}; invoke(t153027, NM(579), SITE(92578), t153028, uint32_t(3)); }); });
} }
return undefined;
}
// edge8 49652
Value w10317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_66781 = c[0]; 
return Value(({ Value t154868 = add(j_66781, Value((0.34 * (num(({ const Value t154867[] = {get(self, NM(516), SITE(93754)), Value(1429.0), j_66781}; call(G.hash_268, undefined, t154867, uint32_t(3)); })) - 0.5)))); (num(t154868) * G.LOT_1570); }));
}
// isCar 50825
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value k_67262 = c[0]; 
return Value((isIn(k_67262, G.CARS_1682) || isIn(k_67262, G.JOINT2_1685)));
}
// end 52186
Value w10516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67597 = c[0]; Value st6_67598 = c[1]; 
Value T6_67599 = get(self, NM(807), SITE(95129)); Value q2_67600 = get(self, NM(2217), SITE(95130)); double d_67601 = (num(get(q2_67600, NM(103), SITE(95131))) - num(s2_67597));
if (((d_67601 < (-1000.0)) || (d_67601 > 14000.0))) {
{
(void)({ const Value t156482 = null; set(self, NM(2217), t156482, SITE(95132)); t156482; });
return undefined;
}
}
if (truthy(({ const Value t156484 = ({ const Value t156483 = get(q2_67600, NM(117), SITE(95133)); truthy(t156483) ? t156483 : Value((d_67601 > 950.0)); }); truthy(t156484) ? t156484 : Value((d_67601 < 420.0)); }))) {
{
if ((!truthy(get(q2_67600, NM(117), SITE(95134))) && (d_67601 < 420.0))) {
(void)({ const Value t156485 = null; set(self, NM(2217), t156485, SITE(95135)); t156485; });
}
return undefined;
}
}
(void)({ st6_67598; undefined; });
Value A3_67602 = ({ const Value t156486 = get(T6_67599, NM(4), SITE(95136)); ({ const Value t156487[] = {get(q2_67600, NM(103), SITE(95137))}; invoke(t156486, NM(661), SITE(95138), t156487, uint32_t(1)); }); }); double at19_67603 = (less(get(A3_67602, NM(203), SITE(95140)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_67602, NM(203), SITE(95139)))) * 0.2)));
(void)({ const Value t156488 = Value(array()); set(q2_67600, NM(117), t156488, SITE(95141)); t156488; });
Box* x_67604 = box(get(q2_67600, NM(103), SITE(95142)));
(void)({ const Value t156489 = get(q2_67600, NM(1516), SITE(95143)); ({ const Value t156490[] = {Value(function(w10517, "", 2, {q2_67600, Value(reinterpret_cast<uint64_t>(x_67604), 0), Value(at19_67603), T6_67599}, 2))}; invoke(t156489, NM(21), SITE(95144), t156490, uint32_t(1)); }); });
({ const Value t156491 = get(self, NM(1973), SITE(95145)); const Value t156493 = get(t156491, NM(2217), SITE(95146)); const double t156494 = (num(t156493) + 1.0); set(t156491, NM(2217), Value(t156494), SITE(95147)); t156494; });
return undefined;
}
// stays_ 53706
Value w10680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68401 = get(self, NM(807), SITE(96970)); Value m3_68402 = ({ const Value t158334 = self; ({ const Value t158335[] = {get(T6_68401, NM(103), SITE(96971)), get(T6_68401, NM(296), SITE(96972))}; invoke(t158334, NM(1893), SITE(96973), t158335, uint32_t(2)); }); }); Value w_68403 = ({ const Value t158336 = self; ({ const Value t158337[] = {get(T6_68401, NM(103), SITE(96974)), get(T6_68401, NM(296), SITE(96975))}; invoke(t158336, NM(611), SITE(96976), t158337, uint32_t(2)); }); });
if ((((equal(get(self, NM(152), SITE(96977)), null) && !({ Value t158338 = get(T6_68401, NM(143), SITE(96978)); less(t158338, Value((num(get(self, NM(126), SITE(96979))) - 0.5)), 1); })) || less(w_68403, Value(G.SLIM_1814), 0)) || ({ Value t158346 = get(T6_68401, NM(143), SITE(96980)); less(t158346, Value(({ double t158345 = (num(add(({ const Value t158342 = ({ Value t158340; t158340 = ({ const Value t158341 = get(self, NM(779), SITE(96981)); if (t158341.none()) goto L158339; get(t158341, NM(126), SITE(96982)); }); L158339: t158340; }); !t158342.none() ? t158342 : get(self, NM(126), SITE(96983)); }), m3_68402)) - 1.0); (t158345 + (num(({ const Value t158343 = self; ({ const Value t158344[] = {w_68403}; invoke(t158343, NM(440), SITE(96984), t158344, uint32_t(1)); }); })) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t158347 = (num(m3_68402) - 1.0); set(self, NM(152), Value(t158347), SITE(96985)); t158347; });
(void)({ const Value t158350 = ({ const Value t158348 = self; ({ const Value t158349[] = {w_68403}; invoke(t158348, NM(440), SITE(96986), t158349, uint32_t(1)); }); }); set(self, NM(62), t158350, SITE(96987)); t158350; });
return Value(({ const bool t158351 = true; set(self, NM(3030), Value(t158351), SITE(96988)); t158351; }));
}
// slow 54530
Value w10730(const Call& c) { (void)c;     Value q2_68780 = c[0]; 
return Value(equal(get(q2_68780, NM(152), SITE(98283)), TX(2166)));
}
// fits 55254
Value w10798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69089 = c[0]; 
for (Walk t160603(get(self, NM(117), SITE(99299))); t160603.next();) { Value q2_69090 = t160603.now();
if ((((({ Value t160604 = get(q2_69090, NM(370), SITE(99300)); equal(t160604, get(o_69089, NM(370), SITE(99301))); }) && !truthy(get(q2_69090, NM(757), SITE(99302)))) && ((std::fabs(({ Value t160605 = get(q2_69090, NM(81), SITE(99303)); (num(t160605) - num(get(o_69089, NM(81), SITE(99304)))); })) < 0.7) || (std::fabs(({ Value t160607 = ({ const Value t160606 = get(q2_69090, NM(428), SITE(99305)); !t160606.none() ? t160606 : get(q2_69090, NM(81), SITE(99306)); }); (num(t160607) - num(get(o_69089, NM(81), SITE(99307)))); })) < 0.3))) && !truthy(({ const Value t160609 = get(q2_69090, NM(790), SITE(99308)); !truthy(t160609) ? t160609 : Value(({ Value t160608 = get(q2_69090, NM(790), SITE(99309)); equal(t160608, get(o_69089, NM(790), SITE(99310))); })); })))) {
{
double d_69091 = ({ double t160611 = ({ Value t160610 = get(q2_69090, NM(103), SITE(99311)); (num(t160610) - num(get(o_69089, NM(103), SITE(99312)))); }); (t160611 * num(get(o_69089, NM(370), SITE(99313)))); }); double g_69092 = (std::fabs(d_69091) - (num(({ Value t160612 = get(q2_69090, NM(85), SITE(99314)); add(t160612, get(o_69089, NM(85), SITE(99315))); })) / 2.0)); double dv3_69093 = ((d_69091 > 0.0) ? ({ Value t160613 = get(o_69089, NM(296), SITE(99316)); (num(t160613) - num(get(q2_69090, NM(296), SITE(99317)))); }) : ({ Value t160614 = get(q2_69090, NM(296), SITE(99318)); (num(t160614) - num(get(o_69089, NM(296), SITE(99319)))); }));
if ((g_69092 < ((9.0 + (0.5 * ({ Value t160615 = get(o_69089, NM(296), SITE(99320)); Jmin(num(t160615), num(get(q2_69090, NM(296), SITE(99321)))); }))) + ((dv3_69093 > 0.0) ? ((dv3_69093 * dv3_69093) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// tick 55894
Value w10845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69361 = c[0]; Value s2_69362 = c[1]; Value v_69363 = c[2]; Value here3_69364 = c[3]; Value moto2_69365 = c[4]; Value flow2_69366 = c[5]; Value R6_69367 = c[6]; Value back6_69368 = c[7]; Value st6_69369 = c[8]; Value calm2_69370 = c[9]; 
(void)({ const Value t161401 = s2_69362; set(self, NM(103), t161401, SITE(100387)); t161401; });
(void)({ const Value t161402 = v_69363; set(self, NM(296), t161402, SITE(100388)); t161402; });
(void)({ const Value t161403 = dt_69361; set(self, NM(3031), t161403, SITE(100389)); t161403; });
(void)({ const Value t161404 = get(st6_69369, NM(83), SITE(100390)); set(self, NM(83), t161404, SITE(100391)); t161404; });
(void)({ const bool t161405 = equal(get(st6_69369, NM(83), SITE(100392)), Value(15.0)); set(self, NM(850), Value(t161405), SITE(100393)); t161405; });
Value w_69371 = get(self, NM(4), SITE(100394)); Value W9_69372 = get(self, NM(762), SITE(100395)); Value u0_69373 = ({ const Value t161406 = self; ({ const Value t161407[] = {here3_69364}; invoke(t161406, NM(2174), SITE(100396), t161407, uint32_t(1)); }); }); bool idler_69374 = (!truthy(get(st6_69369, NM(442), SITE(100397))) && less(v_69363, Value(3.0), 0)); Value hold4_69375 = ({ const Value t161409 = get(here3_69364, NM(695), SITE(100398)); truthy(t161409) ? t161409 : get(({ Value t161408 = get(get(w_69371, NM(104), SITE(100399)), NM(649), SITE(100400)); element(t161408, get(here3_69364, NM(623), SITE(100401))); }), NM(674), SITE(100402)); }); double me_69376 = (num(get(self, NM(85), SITE(100403))) / 2.0); Value l_69377 = get(self, NM(117), SITE(100404));
(void)({ const Value t161410 = ((!truthy(get(st6_69369, NM(442), SITE(100405))) && ((less(get(self, NM(143), SITE(100406)), Value((-0.6)), 1) || less(get(self, NM(809), SITE(100407)), Value(0.0), 3)) || less(v_69363, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3046), t161410, SITE(100408)); t161410; });
(void)({ const bool t161413 = (less(get(self, NM(143), SITE(100409)), Value(((std::fabs(num(v_69363)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t161411 = get(self, NM(765), SITE(100410)); ({ const Value t161412[] = {s2_69362}; invoke(t161411, NM(2038), SITE(100411), t161412, uint32_t(1)); }); }))); set(self, NM(1721), Value(t161413), SITE(100412)); t161413; });
bool inLane2_69378 = (!truthy(get(st6_69369, NM(442), SITE(100413))) && less(get(self, NM(143), SITE(100414)), Value((-0.6)), 1));
(void)({ const Value t161420 = ({ const Value t161419 = ({ Value t161415; t161415 = ({ const Value t161416 = w_69371; const Value t161417 = get(t161416, NM(3008), SITE(100415)); if (t161417.none()) goto L161414; ({ const Value t161418[] = {Value(((num(s2_69362) - num(back6_69368)) - 300.0)), add(add(s2_69362, R6_69367), Value(300.0))}; call(t161417, t161416, t161418, uint32_t(2)); }); }); L161414: t161415; }); truthy(t161419) ? t161419 : Value(array()); }); set(self, NM(3008), t161420, SITE(100416)); t161420; });
{
Value shut3_69386 = ({ Value t161422; t161422 = ({ const Value t161423 = get(w_69371, NM(104), SITE(100417)); const Value t161424 = get(t161423, NM(3012), SITE(100418)); if (t161424.none()) goto L161421; ({ const Value t161425[] = {w_69371, dt_69361, made(SHAPE(1681), {s2_69362, v_69363, get(self, NM(85), SITE(100419))}), l_69377}; call(t161424, t161423, t161425, uint32_t(4)); }); }); L161421: t161422; });
if (truthy(({ Value t161427; t161427 = ({ const Value t161428 = shut3_69386; if (t161428.none()) goto L161426; lengthOf(t161428, SITE(100420)); }); L161426: t161427; }))) {
(void)({ const Value t161430 = ({ Arr* t161429 = array(2); spread(t161429, get(self, NM(3008), SITE(100421))); spread(t161429, shut3_69386); Value{t161429}; }); set(self, NM(3008), t161430, SITE(100422)); t161430; });
}
Value red_69387 = ({ const Value t161431 = get(self, NM(98), SITE(100423)); ({ const Value t161432[] = {s2_69362, back6_69368, add(R6_69367, Value(120.0)), get(self, NM(507), SITE(100424))}; invoke(t161431, NM(3012), SITE(100425), t161432, uint32_t(4)); }); });
if (truthy(lengthOf(red_69387, SITE(100426)))) {
(void)({ const Value t161434 = ({ Arr* t161433 = array(2); spread(t161433, get(self, NM(3008), SITE(100427))); spread(t161433, red_69387); Value{t161433}; }); set(self, NM(3008), t161434, SITE(100428)); t161434; });
}
}
bool pass2_69379 = false;
for (Walk t161435(l_69377); t161435.next();) { Value o_69388 = t161435.now();
if (((((less(get(o_69388, NM(370), SITE(100429)), Value(0.0), 1) && !truthy(get(o_69388, NM(757), SITE(100430)))) && ({ Value t161436 = get(o_69388, NM(103), SITE(100431)); less(t161436, Value((num(s2_69362) - 8.0)), 1); })) && less(v_69363, add(get(o_69388, NM(296), SITE(100432)), Value(0.5)), 1)) && (({ double t161437 = (num(get(o_69388, NM(103), SITE(100433))) - num(s2_69362)); (t161437 / (num(v_69363) - num(get(o_69388, NM(296), SITE(100434))))); }) < 9.0))) {
(void)(pass2_69379 = true);
}
}
Value cross6_69380 = ({ const Value t161440 = ({ const Value t161438 = w_69371; ({ const Value t161439[] = {s2_69362}; invoke(t161438, NM(661), SITE(100435), t161439, uint32_t(1)); }); }); set(self, NM(707), t161440, SITE(100436)); t161440; }); Value N1_69381 = ({ const Value t161442 = ({ const Value t161441[] = {cross6_69380, Value(1.0)}; call(G.lanesOf_300, undefined, t161441, uint32_t(2)); }); set(self, NM(1517), t161442, SITE(100437)); t161442; }); bool multi_69382 = (Jmin(num(N1_69381), num(get(({ const Value t161443 = W9_69372; ({ const Value t161444[] = {add(add(s2_69362, Value(60.0)), Value((Jmax(0.0, num(v_69363)) * 4.0)))}; invoke(t161443, NM(81), SITE(100438), t161444, uint32_t(1)); }); }), NM(126), SITE(100439)))) > 1.0); Value near14_69383 = ({ const bool t161445 = (!truthy(get(get(self, NM(1520), SITE(100440)), NM(220), SITE(100441))) && ((less(get(self, NM(143), SITE(100442)), Value(0.05), 1) && less(N1_69381, Value(2.0), 0)) || (pass2_69379 && less(N1_69381, Value(2.0), 0)))); t161445 ? Value(t161445) : get(get(self, NM(765), SITE(100443)), NM(2995), SITE(100444)); });
(void)({ moto2_69365; undefined; });
if (less(flow2_69366, Value(0.0), 1)) {
{
double lone3_69389 = ((((less(({ const Value t161446 = get(st6_69369, NM(87), SITE(100445)); !t161446.none() ? t161446 : Value(1.0); }), Value(1.0), 1) && less(v_69363, Value(3.0), 1)) && !truthy(get(st6_69369, NM(442), SITE(100446)))) && !truthy(({ const Value t161447 = l_69377; ({ const Value t161448[] = {Value(function(w10846, "", 1, {s2_69362}, 2))}; invoke(t161447, NM(73), SITE(100447), t161448, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t161451 = ({ const Value t161449 = self; invoke(t161449, NM(1391), SITE(100448), nullptr, uint32_t(0)); }); less(t161451, Value(((({ double t161450 = (num(flow2_69366) / num(u0_69373)); (t161450 * Jmax(4.0, num(add(u0_69373, v_69363)))); }) * num(dt_69361)) * lone3_69389)), 0); }) && !truthy(near14_69383)) && !truthy(get(get(self, NM(765), SITE(100449)), NM(2595), SITE(100450))))) {
(void)({ const Value t161452 = self; ({ const Value t161453[] = {add(s2_69362, R6_69367), Value((-1.0)), ({ const Value t161454 = w_69371; ({ const Value t161455[] = {add(s2_69362, R6_69367), Value(0.0)}; invoke(t161454, NM(81), SITE(100451), t161455, uint32_t(2)); }); }), Value(0.0), get(st6_69369, NM(1518), SITE(100452))}; invoke(t161452, NM(307), SITE(100453), t161453, uint32_t(5)); }); });
}
if (({ Value t161457 = ({ const Value t161456 = self; invoke(t161456, NM(1391), SITE(100454), nullptr, uint32_t(0)); }); less(t161457, Value((((num(flow2_69366) / num(u0_69373)) * 45.0) * num(dt_69361))), 0); })) {
{
Value who3_69391 = ({ const Value t161458 = self; ({ const Value t161459[] = {here3_69364}; invoke(t161458, NM(1137), SITE(100455), t161459, uint32_t(1)); }); }); Value was_69392 = lengthOf(l_69377, SITE(100456)); bool ahead3_69393 = (less(v_69363, Value(1.0), 1) && less(({ const Value t161460 = self; invoke(t161460, NM(1391), SITE(100457), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_69394 = (ahead3_69393 ? add(s2_69362, R6_69367) : Value(((num(s2_69362) - num(back6_69368)) + 20.0))); Value p_69395 = (ahead3_69393 ? ({ const Value t161461 = w_69371; ({ const Value t161462[] = {at19_69394, Value(0.0)}; invoke(t161461, NM(81), SITE(100458), t161462, uint32_t(2)); }); }) : here3_69364);
if ((!ahead3_69393 || !truthy(lengthOf(({ const Value t161463 = w_69371; ({ const Value t161464[] = {Value((num(at19_69394) - 200.0)), add(at19_69394, Value(200.0)), TX(54)}; invoke(t161463, NM(100), SITE(100459), t161464, uint32_t(3)); }); }), SITE(100460))))) {
{
Value o_69396 = ({ const Value t161465 = self; ({ const Value t161466[] = {at19_69394, Value(1.0), p_69395, Value(0.0), get(st6_69369, NM(1518), SITE(100461)), who3_69391}; invoke(t161465, NM(307), SITE(100462), t161466, uint32_t(6)); }); });
if (truthy(o_69396)) {
{
double d_69397 = (num(get(o_69396, NM(296), SITE(100463))) - num(v_69363)); double soft9_69398 = ((d_69397 < 0.0) ? (truthy(get(get(self, NM(765), SITE(100464)), NM(2994), SITE(100465))) ? 0.0 : (14.0 * (1.0 - std::exp((d_69397 / 14.0))))) : Jmin(45.0, d_69397));
if (truthy(({ const bool t161473 = (!(ahead3_69393 == (d_69397 < 0.0)) || ({ Value t161470 = ({ const Value t161467 = self; invoke(t161467, NM(1391), SITE(100466), nullptr, uint32_t(0)); }); less(t161470, Value(({ double t161469 = ({ double t161468 = ((soft9_69398 / 45.0) * num(u0_69373)); (t161468 / Jmax(3.0, num(get(o_69396, NM(296), SITE(100467))))); }); (t161469 * (less(v_69363, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t161473 ? Value(t161473) : ({ const Value t161471 = get(self, NM(833), SITE(100468)); ({ const Value t161472[] = {Value(ahead3_69393)}; invoke(t161471, NM(1085), SITE(100469), t161472, uint32_t(1)); }); }); }))) {
(void)({ const Value t161474 = was_69392; set(l_69377, NM(82), t161474, SITE(100470)); t161474; });
} else {
if ((d_69397 > 14.0)) {
{
(void)({ const Value t161475 = was_69392; set(l_69377, NM(82), t161475, SITE(100471)); t161475; });
(void)({ const double t161476 = (num(s2_69362) - (40.0 + (d_69397 * 9.0))); set(o_69396, NM(103), Value(t161476), SITE(100472)); t161476; });
(void)({ const double t161477 = (90.0 + (d_69397 * 9.0)); set(o_69396, NM(57), Value(t161477), SITE(100473)); t161477; });
if (truthy(({ const Value t161478 = self; ({ const Value t161479[] = {o_69396}; invoke(t161478, NM(2941), SITE(100474), t161479, uint32_t(1)); }); }))) {
(void)({ const Value t161480 = l_69377; ({ const Value t161481[] = {o_69396}; invoke(t161480, NM(2), SITE(100475), t161481, uint32_t(1)); }); });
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
if (!truthy(calm2_69370)) {
(void)({ const Value t161482 = get(self, NM(765), SITE(100476)); ({ const Value t161483[] = {dt_69361, s2_69362, v_69363, here3_69364, st6_69369}; invoke(t161482, NM(655), SITE(100477), t161483, uint32_t(5)); }); });
}
(void)({ const Value t161486 = ({ const Value t161484 = l_69377; ({ const Value t161485[] = {Value(function(w10847, "", 1, {}, 2))}; invoke(t161484, NM(70), SITE(100478), t161485, uint32_t(1)); }); }); set(self, NM(3086), t161486, SITE(100479)); t161486; });
(void)({ const Value t161487 = get(self, NM(3036), SITE(100480)); ({ const Value t161488[] = {dt_69361, v_69363, get(st6_69369, NM(442), SITE(100481))}; invoke(t161487, NM(386), SITE(100482), t161488, uint32_t(3)); }); });
{ double i_69400 = (num(lengthOf(l_69377, SITE(100483))) - 1.0);
for (; (i_69400 >= 0.0); (i_69400 = (i_69400 - 1.0))) {
{
Value o_69401 = element(l_69377, i_69400); double d_69402 = (num(get(o_69401, NM(103), SITE(100484))) - num(s2_69362));
if (truthy(get(o_69401, NM(757), SITE(100485)))) {
{
if ((std::fabs(d_69402) > 1100.0)) {
(void)({ const Value t161490 = l_69377; ({ const Value t161491[] = {Value(i_69400), Value(1.0)}; invoke(t161490, NM(540), SITE(100486), t161491, uint32_t(2)); }); });
}
continue;
}
}
if (((d_69402 > ({ Value t161493 = add(R6_69367, Value(60.0)); Jmax(num(t161493), num(({ const Value t161492 = get(o_69401, NM(57), SITE(100487)); truthy(t161492) ? t161492 : Value(0.0); }))); })) || (d_69402 < (-Jmax(num(back6_69368), num(({ const Value t161494 = get(o_69401, NM(57), SITE(100488)); truthy(t161494) ? t161494 : Value(0.0); }))))))) {
{
(void)({ const Value t161495 = l_69377; ({ const Value t161496[] = {Value(i_69400), Value(1.0)}; invoke(t161495, NM(540), SITE(100489), t161496, uint32_t(2)); }); });
(void)({ const Value t161497 = get(self, NM(1144), SITE(100490)); ({ const Value t161498[] = {o_69401}; invoke(t161497, NM(2), SITE(100491), t161498, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1144), SITE(100492)), SITE(100493)), Value(12.0), 1)) {
(void)({ const Value t161499 = get(self, NM(1144), SITE(100494)); invoke(t161499, NM(224), SITE(100495), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_69370)) {
(void)({ const Value t161500 = get(self, NM(833), SITE(100496)); ({ const Value t161501[] = {o_69401}; invoke(t161500, NM(400), SITE(100497), t161501, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_69401, NM(2226), SITE(100498))) && (std::fabs(d_69402) < G.MET_1787))) {
(void)({ const bool t161502 = true; set(o_69401, NM(2226), Value(t161502), SITE(100499)); t161502; });
}
Value p_69403 = ({ const Value t161503 = W9_69372; ({ const Value t161504[] = {get(o_69401, NM(103), SITE(100500))}; invoke(t161503, NM(81), SITE(100501), t161504, uint32_t(1)); }); }); Value q2_69404 = ({ const Value t161505 = w_69371; ({ const Value t161506[] = {get(o_69401, NM(103), SITE(100502))}; invoke(t161505, NM(661), SITE(100503), t161506, uint32_t(1)); }); }); double dm_69405 = ({ Value t161507 = get(get(o_69401, NM(779), SITE(100504)), NM(302), SITE(100505)); (num(t161507) - num(get(q2_69404, NM(302), SITE(100506)))); }); Value N8_69406 = ({ const Value t161508[] = {q2_69404, get(o_69401, NM(370), SITE(100507))}; call(G.lanesOf_300, undefined, t161508, uint32_t(2)); }); bool m3_69407 = less(N8_69406, Value(1.0), 1);
if (truthy(({ const double t161509 = dm_69405; !truthy(t161509) ? Value(t161509) : Value(less(get(o_69401, NM(370), SITE(100508)), Value(0.0), 0)); }))) {
{
(void)({ const Value t161510 = o_69401; const Value t161512 = get(t161510, NM(81), SITE(100509)); const Value t161513 = add(t161512, Value(dm_69405)); set(t161510, NM(81), t161513, SITE(100510)); t161513; });
if (truthy(({ const Value t161515 = ({ const Value t161514 = get(o_69401, NM(753), SITE(100511)); !truthy(t161514) ? t161514 : Value(!truthy(get(o_69401, NM(3017), SITE(100512)))); }); !truthy(t161515) ? t161515 : Value(less(get(o_69401, NM(81), SITE(100513)), Value((-1.0)), 1)); }))) {
(void)({ const double t161516 = Jmax((-1.0), (num(get(o_69401, NM(81), SITE(100514))) - dm_69405)); set(o_69401, NM(81), Value(t161516), SITE(100515)); t161516; });
}
if (({ Value t161517 = get(o_69401, NM(428), SITE(100516)); !equal(t161517, ({ 0.0; undefined; })); })) {
(void)({ const Value t161518 = o_69401; const Value t161520 = get(t161518, NM(428), SITE(100517)); const Value t161521 = add(t161520, Value(dm_69405)); set(t161518, NM(428), t161521, SITE(100518)); t161521; });
}
}
}
(void)({ const Value t161522 = q2_69404; set(o_69401, NM(779), t161522, SITE(100519)); t161522; });
(void)({ const Value t161523 = o_69401; const Value t161525 = get(t161523, NM(1245), SITE(100520)); const Value t161526 = add(t161525, dt_69361); set(t161523, NM(1245), t161526, SITE(100521)); t161526; });
(void)({ const Value t161527 = o_69401; const Value t161529 = get(t161527, NM(2055), SITE(100522)); const Value t161530 = add(t161529, dt_69361); set(t161527, NM(2055), t161530, SITE(100523)); t161530; });
if ((({ const Value t161531 = o_69401; const Value t161533 = get(t161531, NM(1315), SITE(100524)); const double t161534 = (num(t161533) - num(dt_69361)); set(t161531, NM(1315), Value(t161534), SITE(100525)); t161534; }) <= 0.0)) {
{
(void)({ const Value t161535 = o_69401; const Value t161537 = get(t161535, NM(1315), SITE(100526)); const Value t161538 = add(t161537, Value(0.3)); set(t161535, NM(1315), t161538, SITE(100527)); t161538; });
(void)({ const Value t161541 = ({ const Value t161539 = self; ({ const Value t161540[] = {o_69401, p_69403}; invoke(t161539, NM(1521), SITE(100528), t161540, uint32_t(2)); }); }); set(o_69401, NM(2537), t161541, SITE(100529)); t161541; });
if (truthy(({ const Value t161547 = ({ const Value t161546 = ({ const Value t161545 = ({ const Value t161544 = ({ const Value t161543 = ({ const bool t161542 = less(get(o_69401, NM(1245), SITE(100530)), Value(0.2), 0); !t161542 ? Value(t161542) : get(p_69403, NM(708), SITE(100531)); }); !truthy(t161543) ? t161543 : Value(less(get(o_69401, NM(370), SITE(100532)), Value(0.0), 1)); }); !truthy(t161544) ? t161544 : Value(less(get(o_69401, NM(103), SITE(100533)), s2_69362, 0)); }); !truthy(t161545) ? t161545 : Value(!truthy(get(o_69401, NM(765), SITE(100534)))); }); !truthy(t161546) ? t161546 : Value(!truthy(get(o_69401, NM(838), SITE(100535)))); }); !truthy(t161547) ? t161547 : Value(!truthy(get(o_69401, NM(2980), SITE(100536)))); }))) {
(void)({ const double t161549 = ({ Value t161548 = get(o_69401, NM(296), SITE(100537)); Jmin(num(t161548), num(get(o_69401, NM(2537), SITE(100538)))); }); set(o_69401, NM(296), Value(t161549), SITE(100539)); t161549; });
}
(void)({ const double t161550 = G.FAR2_1860; set(o_69401, NM(3003), Value(t161550), SITE(100540)); t161550; });
Value b_69438 = get(o_69401, NM(856), SITE(100541)); double far8_69439 = (({ double t161553 = ({ double t161552 = ({ Value t161551 = get(o_69401, NM(296), SITE(100542)); (num(t161551) * num(get(o_69401, NM(296), SITE(100543)))); }); (t161552 / (2.0 * num(b_69438))); }); (t161553 + (num(get(o_69401, NM(296), SITE(100544))) * 2.0)); }) + 40.0); double n3_69440 = Jmin(90.0, std::ceil((far8_69439 / G.STEP3_1728)));
Value best2_69441 = add(get(o_69401, NM(296), SITE(100545)), Value(9.0));
{ double k_69442 = 1.0;
for (; (k_69442 <= n3_69440); (k_69442 = (k_69442 + 1.0))) {
{
Value q3_69443 = ({ const Value t161555 = W9_69372; ({ const Value t161556[] = {Value(({ Value t161559 = add(({ Value t161558 = get(p_69403, NM(152), SITE(100546)); add(t161558, Value(({ double t161557 = k_69442; (t161557 * num(get(o_69401, NM(370), SITE(100547)))); }))); }), Value(0.5)); (num(t161559) * G.STEP3_1728); }))}; invoke(t161555, NM(81), SITE(100548), t161556, uint32_t(1)); }); }); Value x_69444 = ({ const Value t161560 = self; ({ const Value t161561[] = {o_69401, q3_69443}; invoke(t161560, NM(1521), SITE(100549), t161561, uint32_t(2)); }); });
if (less(x_69444, Value((num(get(o_69401, NM(2537), SITE(100550))) - 0.2)), 0)) {
{
double dist_69445 = Jmax(0.0, (({ double t161567 = ({ double t161562 = (k_69442 - 0.5); (t161562 * G.STEP3_1728); }); (t161567 - ({ double t161566 = ({ Value t161563 = get(o_69401, NM(103), SITE(100551)); (num(t161563) * num(get(o_69401, NM(370), SITE(100552)))); }); (t161566 - ({ double t161565 = ({ Value t161564 = add(get(p_69403, NM(152), SITE(100553)), Value(0.5)); (num(t161564) * G.STEP3_1728); }); (t161565 * num(get(o_69401, NM(370), SITE(100554)))); })); })); }) - 14.0)); double va_69446 = std::sqrt(({ double t161568 = (num(x_69444) * num(x_69444)); (t161568 + ((2.0 * num(b_69438)) * dist_69445)); }));
if (less(Value(va_69446), best2_69441, 0)) {
{
(void)(best2_69441 = Value(va_69446));
(void)({ const Value t161569 = x_69444; set(o_69401, NM(3003), t161569, SITE(100555)); t161569; });
(void)({ const Value t161571 = ({ Value t161570 = get(o_69401, NM(103), SITE(100556)); add(t161570, Value((num(get(o_69401, NM(370), SITE(100557))) * dist_69445))); }); set(o_69401, NM(3004), t161571, SITE(100558)); t161571; });
}
}
}
}
}
} }
{
Value E2_69447 = N8_69406;
if (m3_69407) {
for (Walk t161572(listed({Value(60.0), Value((150.0 + (num(get(o_69401, NM(296), SITE(100559))) * 2.0))), Value((170.0 + (num(get(o_69401, NM(296), SITE(100560))) * 7.0)))})); t161572.next();) { Value a3_69448 = t161572.now();
{
Value c2_69449 = ({ const Value t161573 = W9_69372; ({ const Value t161574[] = {({ Value t161575 = get(o_69401, NM(103), SITE(100561)); add(t161575, Value((num(get(o_69401, NM(370), SITE(100562))) * num(a3_69448)))); })}; invoke(t161573, NM(81), SITE(100563), t161574, uint32_t(1)); }); });
(void)(E2_69447 = Value(({ Value t161576 = E2_69447; Jmin(num(t161576), num((less(get(o_69401, NM(370), SITE(100566)), Value(0.0), 1) ? get(c2_69449, NM(126), SITE(100564)) : get(c2_69449, NM(2018), SITE(100565))))); })));
}
}
}
(void)({ const double t161577 = (num(E2_69447) - 1.0); set(o_69401, NM(1294), Value(t161577), SITE(100567)); t161577; });
(void)({ const bool t161578 = less(E2_69447, N8_69406, 0); set(o_69401, NM(225), Value(t161578), SITE(100568)); t161578; });
}
}
}
if (equal(get(o_69401, NM(152), SITE(100569)), TX(2166))) {
(void)({ const double t161582 = ({ Value t161581 = get(o_69401, NM(296), SITE(100570)); Jmin(num(t161581), num(({ const Value t161579[] = {Value((8.5 - ({ double t161580 = (45.0 * num(get(p_69403, NM(648), SITE(100571)))); (t161580 * num(get(o_69401, NM(370), SITE(100572)))); }))), Value(2.6), get(o_69401, NM(13), SITE(100573))}; call(G.clamp4_264, undefined, t161579, uint32_t(3)); }))); }); set(o_69401, NM(296), Value(t161582), SITE(100574)); t161582; });
}
Value want2_69408 = get(o_69401, NM(2537), SITE(100575));
Value A3_69409 = ({ const Value t161583 = self; ({ const Value t161584[] = {o_69401, get(o_69401, NM(81), SITE(100576)), G.F1_1867}; invoke(t161583, NM(256), SITE(100577), t161584, uint32_t(3)); }); });
Value lead_69410 = get(A3_69409, NM(149), SITE(100578)); Value lv_69411 = get(A3_69409, NM(3090), SITE(100579)); Value whoLead_69412 = get(A3_69409, NM(425), SITE(100580));
if (less(get(o_69401, NM(370), SITE(100581)), Value(0.0), 1)) {
(void)({ const Value t161585 = get(self, NM(3036), SITE(100582)); ({ const Value t161586[] = {o_69401, dt_69361, A3_69409, Value((({ double t161587 = (num(s2_69362) - num(get(o_69401, NM(103), SITE(100583)))); (t161587 - (num(get(o_69401, NM(85), SITE(100584))) / 2.0)); }) - me_69376)), get(o_69401, NM(2537), SITE(100585)), N8_69406}; invoke(t161585, NM(655), SITE(100586), t161586, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t161588 = get(o_69401, NM(428), SITE(100587)); (num(t161588) - num(get(o_69401, NM(81), SITE(100588)))); })) > 0.3)) {
{
Value B14_69450 = ({ const Value t161589 = self; ({ const Value t161590[] = {o_69401, get(o_69401, NM(428), SITE(100589)), G.F25_1868}; invoke(t161589, NM(256), SITE(100590), t161590, uint32_t(3)); }); });
if ((({ Value t161591 = get(B14_69450, NM(149), SITE(100591)); less(t161591, lead_69410, 0); }) && !((((m3_69407 && ({ Value t161592 = get(o_69401, NM(428), SITE(100592)); less(t161592, Value((num(get(o_69401, NM(81), SITE(100593))) - 0.45)), 0); })) && less(get(A3_69409, NM(158), SITE(100594)), Value(70.0), 0)) && ({ Value t161593 = get(A3_69409, NM(3096), SITE(100595)); less(t161593, add(get(o_69401, NM(296), SITE(100596)), Value(1.0)), 1); })) && ({ Value t161595 = get(B14_69450, NM(149), SITE(100597)); less(t161595, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t161594 = get(o_69401, NM(296), SITE(100598)); (num(t161594) - num(get(B14_69450, NM(3090), SITE(100599)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_69410 = get(B14_69450, NM(149), SITE(100600)));
(void)(lv_69411 = get(B14_69450, NM(3090), SITE(100601)));
(void)(whoLead_69412 = get(B14_69450, NM(425), SITE(100602)));
}
}
}
}
if (truthy(get(o_69401, NM(225), SITE(100603)))) {
{
Value B14_69451 = ({ const Value t161596 = self; ({ const Value t161597[] = {o_69401, ({ const Value t161598 = self; ({ const Value t161599[] = {o_69401, Value((({ Value t161601 = get(o_69401, NM(753), SITE(100606)); less(t161601, get(o_69401, NM(1294), SITE(100607)), 1); }) ? (num(get(o_69401, NM(753), SITE(100604))) - 1.0) : ({ double t161600 = (num(N8_69406) - 1.0); Jmin(t161600, num(add(get(o_69401, NM(753), SITE(100605)), Value(1.0)))); }))), q2_69404}; invoke(t161598, NM(690), SITE(100608), t161599, uint32_t(3)); }); }), G.F25_1868}; invoke(t161596, NM(256), SITE(100609), t161597, uint32_t(3)); }); });
if (({ Value t161602 = get(B14_69451, NM(149), SITE(100610)); less(t161602, lead_69410, 0); })) {
{
(void)(lead_69410 = Value(Jmax(1.0, num(get(B14_69451, NM(149), SITE(100611))))));
(void)(lv_69411 = get(B14_69451, NM(3090), SITE(100612)));
}
}
}
}
bool odd3_69413 = (!truthy(get(st6_69369, NM(442), SITE(100613))) && (less(v_69363, Value((-0.3)), 0) || (less(v_69363, Value(0.4), 0) && inLane2_69378))); double gap3_69414 = (({ double t161603 = (num(s2_69362) - num(get(o_69401, NM(103), SITE(100614)))); (t161603 - (num(get(o_69401, NM(85), SITE(100615))) / 2.0)); }) - me_69376);
if ((((odd3_69413 && less(get(o_69401, NM(370), SITE(100616)), Value(0.0), 1)) && (gap3_69414 > ((-num(get(o_69401, NM(85), SITE(100617)))) - 6.0))) && (gap3_69414 < (95.0 - (Jmin(0.0, num(v_69363)) * 4.0))))) {
(void)(want2_69408 = Value(Jmin(num(want2_69408), (7.0 + (Jmax(0.0, (gap3_69414 + (Jmin(0.0, num(v_69363)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_69374 && !truthy(get(here3_69364, NM(462), SITE(100618)))) && less(get(o_69401, NM(370), SITE(100619)), Value(0.0), 1)) && (gap3_69414 > (-num(get(o_69401, NM(85), SITE(100620)))))) && (gap3_69414 < (m3_69407 ? 80.0 : 130.0))) && !truthy(get(o_69401, NM(838), SITE(100621)))) && !truthy(({ const bool t161605 = m3_69407; !t161605 ? Value(t161605) : ({ const Value t161604 = get(o_69401, NM(753), SITE(100622)); truthy(t161604) ? t161604 : Value(less(get(o_69401, NM(81), SITE(100623)), Value(0.3), 1)); }); })))) {
(void)(want2_69408 = Value((num(want2_69408) * 0.8)));
}
}
if ((((((idler_69374 && !truthy(calm2_69370)) && ((gap3_69414 * num(get(o_69401, NM(370), SITE(100624)))) > 0.0)) && ({ Value t161606 = get(o_69401, NM(2976), SITE(100625)); equal(t161606, ({ 0.0; undefined; })); })) && !truthy(get(o_69401, NM(838), SITE(100626)))) && less(Value(std::fabs(d_69402)), ({ const Value t161608 = o_69401; Value t161607 = get(t161608, NM(3115), SITE(100627)); if (!truthy(t161607)) { t161607 = Value(({ double t161611 = Jmax(9.0, ({ Value t161610 = get(o_69401, NM(296), SITE(100629)); (num(t161610) * (0.45 + (1.5 * num(({ const Value t161609 = self; invoke(t161609, NM(1391), SITE(100630), nullptr, uint32_t(0)); }))))); })); (t161611 + (num(get(o_69401, NM(85), SITE(100631))) / 2.0)); })); set(t161608, NM(3115), t161607, SITE(100628)); } t161607; }), 0))) {
(void)({ const Value t161612 = get(self, NM(1454), SITE(100632)); ({ const Value t161613[] = {o_69401, Value(odd3_69413), Value(less(v_69363, Value((-0.3)), 0)), get(here3_69364, NM(462), SITE(100633))}; invoke(t161612, NM(2976), SITE(100634), t161613, uint32_t(4)); }); });
}
if (((((((odd3_69413 && less(get(o_69401, NM(370), SITE(100635)), Value(0.0), 1)) && less(get(o_69401, NM(296), SITE(100636)), Value(0.6), 0)) && (gap3_69414 > (-1.0))) && (gap3_69414 < 12.0)) && ({ Value t161614 = get(o_69401, NM(2976), SITE(100637)); !equal(t161614, ({ 0.0; undefined; })); })) && (({ const double t161619 = (num(({ const Value t161618 = get(o_69401, NM(859), SITE(100638)); !t161618.none() ? t161618 : Value((truthy(({ const Value t161617 = get(self, NM(393), SITE(100641)); truthy(t161617) ? t161617 : get(self, NM(2373), SITE(100642)); })) ? (3.0 + (8.0 * num(({ const Value t161615 = self; invoke(t161615, NM(1391), SITE(100639), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t161616 = self; invoke(t161616, NM(1391), SITE(100640), nullptr, uint32_t(0)); })))))); })) - num(dt_69361)); set(o_69401, NM(859), Value(t161619), SITE(100643)); t161619; }) < 0.0))) {
{
(void)({ const Value t161620 = ({ 0.0; undefined; }); set(o_69401, NM(859), t161620, SITE(100644)); t161620; });
(void)({ const Value t161621 = ({ 0.0; undefined; }); set(o_69401, NM(2976), t161621, SITE(100645)); t161621; });
}
}
if ((((((((equal(whoLead_69412, self) && inLane2_69378) && less(get(self, NM(143), SITE(100646)), Value(0.7), 1)) && less(v_69363, Value(20.0), 1)) && ({ Value t161622 = want2_69408; less(t161622, add(v_69363, Value(3.0)), 1); })) && less(lead_69410, Value(45.0), 0)) && !truthy(get(o_69401, NM(838), SITE(100647)))) && !truthy(get(o_69401, NM(850), SITE(100648))))) {
{
(void)({ const Value t161624 = add(({ const Value t161623 = get(o_69401, NM(1576), SITE(100649)); truthy(t161623) ? t161623 : Value(0.0); }), dt_69361); set(o_69401, NM(1576), t161624, SITE(100650)); t161624; });
if ((less(get(o_69401, NM(1576), SITE(100651)), Value(5.0), 1) && !less(get(o_69401, NM(2193), SITE(100652)), Value(1.0), 1))) {
{
(void)({ const Value t161626 = add(({ const Value t161625 = get(o_69401, NM(2193), SITE(100653)); truthy(t161625) ? t161625 : Value(0.0); }), Value(1.0)); set(o_69401, NM(2193), t161626, SITE(100654)); t161626; });
(void)({ const double t161627 = (-22.0); set(o_69401, NM(1576), Value(t161627), SITE(100655)); t161627; });
(void)({ const double t161628 = 0.42; set(o_69401, NM(66), Value(t161628), SITE(100656)); t161628; });
}
}
}
} else {
if (less(get(o_69401, NM(1576), SITE(100657)), Value(0.0), 1)) {
(void)({ const double t161629 = 0.0; set(o_69401, NM(1576), Value(t161629), SITE(100658)); t161629; });
}
}
if (truthy(get(o_69401, NM(1015), SITE(100659)))) {
{
if (((less(get(o_69401, NM(3083), SITE(100660)), Value(0.1), 1) && ({ Value t161631 = get(o_69401, NM(103), SITE(100661)); less(t161631, add(({ Value t161630 = add(s2_69362, Value(me_69376)); add(t161630, Value((num(get(o_69401, NM(85), SITE(100662))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1520), SITE(100663)), NM(3039), SITE(100664))))) {
{
(void)({ const double t161632 = 0.56; set(o_69401, NM(2222), Value(t161632), SITE(100665)); t161632; });
(void)({ const double t161633 = 0.2; set(o_69401, NM(3007), Value(t161633), SITE(100666)); t161633; });
(void)({ const bool t161634 = false; set(o_69401, NM(1233), Value(t161634), SITE(100667)); t161634; });
}
} else {
(void)({ const bool t161635 = false; set(o_69401, NM(1015), Value(t161635), SITE(100668)); t161635; });
}
}
}
if (less(get(o_69401, NM(3083), SITE(100669)), Value(0.0), 1)) {
{
(void)({ const Value t161636 = o_69401; const Value t161638 = get(t161636, NM(3083), SITE(100670)); const double t161639 = (num(t161638) - num(dt_69361)); set(t161636, NM(3083), Value(t161639), SITE(100671)); t161639; });
if (({ Value t161640 = get(o_69401, NM(103), SITE(100672)); less(t161640, add(s2_69362, Value(14.0)), 0); })) {
{
Value L5_69452 = get(({ const Value t161641 = get(self, NM(762), SITE(100673)); ({ const Value t161642[] = {get(o_69401, NM(103), SITE(100674))}; invoke(t161641, NM(81), SITE(100675), t161642, uint32_t(1)); }); }), NM(708), SITE(100676));
(void)(want2_69408 = Value(({ Value t161646 = want2_69408; Jmax(num(t161646), ({ Value t161644 = get(o_69401, NM(440), SITE(100677)); Value t161645 = add(v_69363, Value(4.5)); Jmin(Jmin(num(t161644), num(t161645)), (truthy(L5_69452) ? ({ double t161643 = (num(L5_69452) / 3.6); (t161643 * num(element(get(get(self, NM(807), SITE(100678)), NM(159), SITE(100679)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_69401, NM(3009), SITE(100680)), Value(2.0)) && less(v_69363, Value(3.0), 3))) {
(void)(want2_69408 = Value(({ Value t161647 = want2_69408; Jmax(num(t161647), num(get(o_69401, NM(3080), SITE(100681)))); })));
}
if (less(get(o_69401, NM(822), SITE(100682)), Value(0.0), 1)) {
(void)({ const Value t161648 = o_69401; const Value t161650 = get(t161648, NM(822), SITE(100683)); const double t161651 = (num(t161650) - num(dt_69361)); set(t161648, NM(822), Value(t161651), SITE(100684)); t161651; });
}
if (less(get(o_69401, NM(2981), SITE(100685)), Value(0.0), 1)) {
{
(void)({ const Value t161652 = o_69401; const Value t161654 = get(t161652, NM(2981), SITE(100686)); const double t161655 = (num(t161654) - num(dt_69361)); set(t161652, NM(2981), Value(t161655), SITE(100687)); t161655; });
if ((!m3_69407 || equal(get(o_69401, NM(753), SITE(100688)), Value(0.0)))) {
(void)(want2_69408 = Value((num(want2_69408) * 0.88)));
}
}
}
if (less(get(o_69401, NM(2467), SITE(100689)), Value(0.0), 1)) {
(void)({ const Value t161656 = o_69401; const Value t161658 = get(t161656, NM(2467), SITE(100690)); const double t161659 = (num(t161658) - num(dt_69361)); set(t161656, NM(2467), Value(t161659), SITE(100691)); t161659; });
}
if (({ Value t161660 = get(o_69401, NM(3016), SITE(100692)); !equal(t161660, ({ 0.0; undefined; })); })) {
(void)(want2_69408 = get(o_69401, NM(3016), SITE(100693)));
} else {
if (truthy(get(o_69401, NM(2), SITE(100694)))) {
(void)(want2_69408 = Value(Jmax(1.0, ({ Value t161663 = (truthy(get(p_69403, NM(708), SITE(100701))) ? Value(({ Value t161662 = want2_69408; Jmax(num(t161662), ({ double t161661 = (num(get(p_69403, NM(708), SITE(100695))) / 3.6); (t161661 * num(element((truthy(get(o_69401, NM(850), SITE(100700))) ? get(get(self, NM(807), SITE(100696)), NM(850), SITE(100697)) : get(get(self, NM(807), SITE(100698)), NM(159), SITE(100699))), 2.0))); })); })) : add(want2_69408, Value(6.0))); Value t161664 = get(o_69401, NM(440), SITE(100702)); Jmin(Jmin(num(t161663), num(t161664)), num(add(v_69363, get(o_69401, NM(2), SITE(100703))))); }))));
}
}
{
Value c2_69453 = get(get(self, NM(765), SITE(100704)), NM(2993), SITE(100705)); Value i2_69454 = (truthy(c2_69453) ? ({ const Value t161665 = get(c2_69453, NM(117), SITE(100706)); ({ const Value t161666[] = {o_69401}; invoke(t161665, NM(229), SITE(100707), t161666, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_69454, Value(0.0), 1)) {
{
Value q3_69455 = ({ Value t161667 = get(c2_69453, NM(117), SITE(100708)); element(t161667, (num(i2_69454) - 1.0)); }); double g_69456 = ({ double t161671 = ({ double t161669 = ({ Value t161668 = get(q3_69455, NM(103), SITE(100709)); (num(t161668) - num(get(o_69401, NM(103), SITE(100710)))); }); (t161669 * num(get(o_69401, NM(370), SITE(100711)))); }); (t161671 - (num(({ Value t161670 = get(q3_69455, NM(85), SITE(100712)); add(t161670, get(o_69401, NM(85), SITE(100713))); })) / 2.0)); });
(void)(want2_69408 = Value(({ Value t161672 = want2_69408; Jmin(num(t161672), Jmax(0.0, num(add(get(q3_69455, NM(296), SITE(100714)), Value(((g_69456 - 9.0) * 0.5)))))); })));
}
}
}
double full_69415 = ({ Value t161676 = ({ const Value t161673[] = {o_69401}; call(G.drive_1727, undefined, t161673, uint32_t(1)); }); (num(t161676) - ({ double t161675 = ({ double t161674 = G.G6_1859; (t161674 * num(get(p_69403, NM(648), SITE(100715)))); }); (t161675 * num(get(o_69401, NM(370), SITE(100716)))); })); }); Value soft9_69416 = (truthy(get(o_69401, NM(2999), SITE(100718))) ? Value(0.95) : get(o_69401, NM(855), SITE(100717)));
Value a2_69417 = Value((({ Value t161683 = get(o_69401, NM(296), SITE(100724)); less(t161683, want2_69408, 0); }) ? ({ double t161680 = ({ Value t161679 = ({ const Value t161677 = get(o_69401, NM(2999), SITE(100719)); truthy(t161677) ? t161677 : get(o_69401, NM(854), SITE(100720)); }); (num(t161679) * (1.0 - Jpow(({ Value t161678 = get(o_69401, NM(296), SITE(100721)); (num(t161678) / Jmax(2.0, num(want2_69408))); }), 4.0))); }); Jmin(t161680, ((full_69415 > 0.0) ? (num(soft9_69416) * full_69415) : full_69415)); }) : (-({ double t161682 = (num(get(o_69401, NM(856), SITE(100722))) * 1.6); Jmin(t161682, (({ Value t161681 = get(o_69401, NM(296), SITE(100723)); (num(t161681) - num(want2_69408)); }) * 0.9)); }))));
if ((({ Value t161684 = get(o_69401, NM(296), SITE(100725)); less(t161684, want2_69408, 3); }) && less(Value(full_69415), a2_69417, 0))) {
(void)(a2_69417 = Value(full_69415));
}
if (({ Value t161685 = get(o_69401, NM(3003), SITE(100726)); less(t161685, Value(G.FAR2_1860), 0); })) {
{
double x_69457 = ({ double t161687 = ({ Value t161686 = get(o_69401, NM(3004), SITE(100727)); (num(t161686) - num(get(o_69401, NM(103), SITE(100728)))); }); (t161687 * num(get(o_69401, NM(370), SITE(100729)))); }); double va_69458 = std::sqrt(({ double t161689 = ({ Value t161688 = get(o_69401, NM(3003), SITE(100730)); (num(t161688) * num(get(o_69401, NM(3003), SITE(100731)))); }); (t161689 + ((2.0 * num(get(o_69401, NM(856), SITE(100732)))) * Jmax(0.0, x_69457))); }));
if (less(Value(va_69458), add(want2_69408, Value(4.0)), 0)) {
(void)(a2_69417 = Value(({ Value t161692 = a2_69417; Jmin(num(t161692), num(({ const Value t161690[] = {Value(({ double t161691 = ((x_69457 > 0.0) ? (-num(get(o_69401, NM(856), SITE(100733)))) : 0.0); (t161691 + ((va_69458 - num(get(o_69401, NM(296), SITE(100734)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t161690, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t161693 = false; set(o_69401, NM(1579), Value(t161693), SITE(100735)); t161693; });
double bar4_69418 = 99.0;
for (Walk t161694(get(self, NM(3008), SITE(100736))); t161694.next();) { Value h4_69459 = t161694.now();
if (truthy(({ const Value t161699 = (less(get(o_69401, NM(370), SITE(100739)), Value(0.0), 1) ? get(h4_69459, NM(783), SITE(100737)) : get(h4_69459, NM(1727), SITE(100738))); !truthy(t161699) ? t161699 : Value(!truthy(({ Value t161696; t161696 = ({ const Value t161697 = get(h4_69459, NM(710), SITE(100740)); if (t161697.none()) goto L161695; ({ const Value t161698[] = {o_69401}; invoke(t161697, NM(84), SITE(100741), t161698, uint32_t(1)); }); }); L161695: t161696; }))); }))) {
{
double x_69460 = ({ double t161703 = ({ double t161702 = ({ double t161701 = ({ Value t161700 = get(h4_69459, NM(103), SITE(100742)); (num(t161700) - num(get(o_69401, NM(103), SITE(100743)))); }); (t161701 * num(get(o_69401, NM(370), SITE(100744)))); }); (t161702 - num(get(h4_69459, NM(295), SITE(100745)))); }); (t161703 - (num(get(o_69401, NM(85), SITE(100746))) / 2.0)); });
if (((x_69460 > 1.0) && (x_69460 < 250.0))) {
{
(void)(bar4_69418 = Jmin(bar4_69418, x_69460));
double b_69461 = 1.5; double va_69462 = std::sqrt(((2.0 * b_69461) * Jmax(0.0, (x_69460 - 8.0))));
(void)({ const bool t161704 = true; set(o_69401, NM(1579), Value(t161704), SITE(100747)); t161704; });
if (less(Value(va_69462), add(get(o_69401, NM(296), SITE(100748)), Value(5.0)), 0)) {
(void)(a2_69417 = Value(({ Value t161707 = a2_69417; Jmin(num(t161707), num(({ const Value t161705[] = {Value(({ double t161706 = ((x_69460 > 8.0) ? ((-b_69461) * (less(get(o_69401, NM(296), SITE(100749)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t161706 + ((va_69462 - num(get(o_69401, NM(296), SITE(100750)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t161705, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t161708 = get(o_69401, NM(568), SITE(100751)); less(t161708, get(self, NM(507), SITE(100752)), 1); })) {
(void)(a2_69417 = Value(({ Value t161711 = a2_69417; Jmin(num(t161711), (less(get(o_69401, NM(296), SITE(100756)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t161710 = ({ Value t161709 = get(o_69401, NM(296), SITE(100753)); (num(t161709) * num(get(o_69401, NM(296), SITE(100754)))); }); (t161710 / (2.0 * Jmax(0.4, (((std::fabs(d_69402) - me_69376) - (num(get(o_69401, NM(85), SITE(100755))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_69401, NM(2153), SITE(100757)), Value(0.0), 1)) {
{
(void)({ const Value t161712 = o_69401; const Value t161714 = get(t161712, NM(2153), SITE(100758)); const double t161715 = (num(t161714) - num(dt_69361)); set(t161712, NM(2153), Value(t161715), SITE(100759)); t161715; });
(void)(a2_69417 = Value(({ Value t161717 = a2_69417; Jmin(num(t161717), (truthy(({ const Value t161716 = get(o_69401, NM(753), SITE(100760)); !truthy(t161716) ? t161716 : get(o_69401, NM(3017), SITE(100761)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t161718 = get(o_69401, NM(2707), SITE(100762)); !equal(t161718, ({ 0.0; undefined; })); })) {
(void)(a2_69417 = ({ const Value t161719[] = {get(o_69401, NM(2707), SITE(100763)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_69415)))}; call(G.clamp4_264, undefined, t161719, uint32_t(3)); }));
}
double safe2_69419 = ({ Value t161730 = ((equal(get(o_69401, NM(3009), SITE(100766)), Value(1.0)) && equal(whoLead_69412, self)) ? ({ const Value t161720 = get(self, NM(3036), SITE(100764)); ({ const Value t161721[] = {o_69401}; invoke(t161720, NM(647), SITE(100765), t161721, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t161730), ({ double t161729 = (3.0 + (({ Value t161722 = get(o_69401, NM(296), SITE(100767)); (num(t161722) * num(get(o_69401, NM(359), SITE(100768)))); }) * 0.75)); (t161729 + (({ Value t161728 = get(o_69401, NM(296), SITE(100774)); less(t161728, lv_69411, 1); }) ? ({ double t161725 = ({ Value t161724 = get(o_69401, NM(296), SITE(100769)); (num(t161724) * ({ Value t161723 = get(o_69401, NM(296), SITE(100770)); (num(t161723) - num(lv_69411)); })); }); (t161725 / (truthy(get(o_69401, NM(2999), SITE(100771))) ? 9.0 : 6.0)); }) : (({ Value t161727 = get(o_69401, NM(296), SITE(100772)); (num(t161727) * ({ Value t161726 = get(o_69401, NM(296), SITE(100773)); (num(t161726) - num(lv_69411)); })); }) / 7.0))); })); });
if ((less(lead_69410, Value((safe2_69419 * 2.2)), 0) && (safe2_69419 > 0.0))) {
(void)(a2_69417 = Value(({ Value t161731 = a2_69417; (num(t161731) - (2.2 * Jpow((safe2_69419 / Jmax(1.5, num(lead_69410))), 2.0))); })));
}
if (((((((((((((less(get(o_69401, NM(370), SITE(100775)), Value(0.0), 1) && !truthy(get(o_69401, NM(1579), SITE(100776)))) && inLane2_69378) && less(s2_69362, get(o_69401, NM(103), SITE(100777)), 0)) && !odd3_69413) && (std::fabs(({ Value t161732 = get(self, NM(143), SITE(100778)); (num(t161732) - num(get(o_69401, NM(81), SITE(100779)))); })) < 0.5)) && less(v_69363, add(get(o_69401, NM(296), SITE(100780)), Value(0.2)), 1)) && ((num(v_69363) - num(get(o_69401, NM(296), SITE(100781)))) < 12.0)) && !truthy(get(o_69401, NM(2998), SITE(100782)))) && less(lead_69410, Value((safe2_69419 * 0.9)), 1)) && ({ Value t161733 = get(o_69401, NM(3003), SITE(100783)); less(t161733, Value(G.FAR2_1860), 3); })) && ({ Value t161734 = get(o_69401, NM(296), SITE(100784)); less(t161734, add(get(o_69401, NM(2537), SITE(100785)), Value(3.0)), 0); })) && (!truthy(get(p_69403, NM(708), SITE(100786))) || ({ Value t161737 = get(o_69401, NM(296), SITE(100787)); less(t161737, Value(({ double t161736 = (num(get(p_69403, NM(708), SITE(100788))) / 3.6); (t161736 * num(({ Value t161735 = get(get(self, NM(807), SITE(100789)), NM(159), SITE(100790)); element(t161735, (truthy(get(o_69401, NM(850), SITE(100791))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_69463 = ({ double t161739 = Jpow((num(v_69363) - num(get(o_69401, NM(296), SITE(100792)))), 2.0); (t161739 / (2.0 * Jmax(0.6, (({ double t161738 = ((-gap3_69414) - num(get(o_69401, NM(85), SITE(100793)))); (t161738 - num(get(self, NM(85), SITE(100794)))); }) - 1.0)))); });
if ((b_69463 > 0.8)) {
(void)(a2_69417 = Value(Jmax(num(a2_69417), Jmin(5.0, (b_69463 * 1.3)))));
}
}
}
if (truthy(get(o_69401, NM(1144), SITE(100795)))) {
(void)(a2_69417 = Value(Jmin(num(a2_69417), (-3.0))));
}
(void)(a2_69417 = ({ const Value t161740[] = {a2_69417, Value((truthy(({ const Value t161744 = get(o_69401, NM(225), SITE(100799)); !truthy(t161744) ? t161744 : Value(less(lead_69410, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_69401, NM(850), SITE(100796))) && ({ Value t161741 = get(o_69401, NM(296), SITE(100797)); less(t161741, lv_69411, 1); })) && ({ Value t161743 = lead_69410; less(t161743, Value((4.0 + (Jpow(({ Value t161742 = get(o_69401, NM(296), SITE(100798)); (num(t161742) - num(lv_69411)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t161740, uint32_t(3)); }));
{
bool free4_69464 = ((((((((less(get(o_69401, NM(296), SITE(100800)), Value(1.6), 0) && less(want2_69408, Value(1.0), 1)) && !truthy(get(o_69401, NM(3009), SITE(100801)))) && !truthy(get(o_69401, NM(1579), SITE(100802)))) && !({ Value t161745 = get(o_69401, NM(568), SITE(100803)); less(t161745, get(self, NM(507), SITE(100804)), 1); })) && less(get(A3_69409, NM(149), SITE(100805)), Value(3.5), 1)) && !truthy(get(o_69401, NM(1144), SITE(100806)))) && ({ Value t161746 = get(o_69401, NM(2707), SITE(100807)); equal(t161746, ({ 0.0; undefined; })); })) && !(less(get(o_69401, NM(3003), SITE(100808)), Value(1.0), 0) && (({ double t161748 = ({ Value t161747 = get(o_69401, NM(3004), SITE(100809)); (num(t161747) - num(get(o_69401, NM(103), SITE(100810)))); }); (t161748 * num(get(o_69401, NM(370), SITE(100811)))); }) < 12.0)));
if ((free4_69464 && less(get(o_69401, NM(296), SITE(100812)), Value(0.3), 0))) {
(void)({ const Value t161750 = add(({ const Value t161749 = get(o_69401, NM(3098), SITE(100813)); truthy(t161749) ? t161749 : Value(0.0); }), dt_69361); set(o_69401, NM(3098), t161750, SITE(100814)); t161750; });
} else {
if (!free4_69464) {
(void)({ const double t161751 = 0.0; set(o_69401, NM(3098), Value(t161751), SITE(100815)); t161751; });
}
}
if (({ Value t161752 = get(o_69401, NM(3098), SITE(100816)); less(t161752, Value(G.PATIENCE_1865), 1); })) {
{
if (less(get(o_69401, NM(296), SITE(100817)), Value(1.5), 1)) {
(void)({ const double t161753 = (G.PATIENCE_1865 - 0.5); set(o_69401, NM(3098), Value(t161753), SITE(100818)); t161753; });
} else {
(void)(a2_69417 = Value(Jmax(num(a2_69417), 0.7)));
}
}
}
(void)(a2_69417 = ({ const Value t161754 = self; ({ const Value t161755[] = {o_69401, A3_69409, a2_69417, Value(gap3_69414), Value(m3_69407), Value((odd3_69413 && less(v_69363, Value((-0.3)), 1)))}; invoke(t161754, NM(3116), SITE(100819), t161755, uint32_t(6)); }); }));
}
if (less(get(o_69401, NM(370), SITE(100820)), Value(0.0), 1)) {
{
if (truthy(({ const Value t161758 = get(o_69401, NM(3087), SITE(100821)); !truthy(t161758) ? t161758 : ({ const Value t161757 = ({ const bool t161756 = less(get(o_69401, NM(81), SITE(100822)), Value(0.12), 0); t161756 ? Value(t161756) : get(o_69401, NM(753), SITE(100823)); }); truthy(t161757) ? t161757 : Value(m3_69407); }); }))) {
(void)({ const bool t161759 = false; set(o_69401, NM(3087), Value(t161759), SITE(100824)); t161759; });
}
(void)({ const bool t161761 = ((less(get(o_69401, NM(3009), SITE(100825)), Value(1.0), 1) && ({ Value t161760 = get(o_69401, NM(2222), SITE(100826)); !equal(t161760, ({ 0.0; undefined; })); })) || !!truthy(get(o_69401, NM(3087), SITE(100827)))); set(o_69401, NM(3117), Value(t161761), SITE(100828)); t161761; });
(void)({ const bool t161762 = equal(get(o_69401, NM(3009), SITE(100829)), Value(3.0)); set(o_69401, NM(1266), Value(t161762), SITE(100830)); t161762; });
}
}
if (truthy(({ const Value t161765 = ({ const bool t161764 = less(get(o_69401, NM(370), SITE(100831)), Value(0.0), 0); !t161764 ? Value(t161764) : ({ const Value t161763 = lengthOf(get(self, NM(3086), SITE(100832)), SITE(100833)); truthy(t161763) ? t161763 : get(o_69401, NM(3068), SITE(100834)); }); }); !truthy(t161765) ? t161765 : Value(less(get(q2_69404, NM(302), SITE(100835)), Value(2.0), 0)); }))) {
(void)(a2_69417 = ({ const Value t161766 = self; ({ const Value t161767[] = {o_69401, a2_69417, dt_69361}; invoke(t161766, NM(3118), SITE(100836), t161767, uint32_t(3)); }); }));
}
if (((less(get(o_69401, NM(370), SITE(100837)), Value(0.0), 1) && less(get(o_69401, NM(753), SITE(100838)), Value(0.0), 1)) && (({ Value t161768 = get(self, NM(507), SITE(100839)); (num(t161768) - num(get(self, NM(3119), SITE(100840)))); }) < 1.0))) {
(void)(a2_69417 = ({ const Value t161769 = self; ({ const Value t161770[] = {o_69401, a2_69417}; invoke(t161769, NM(3120), SITE(100841), t161770, uint32_t(2)); }); }));
}
(void)({ const Value t161771 = a2_69417; set(o_69401, NM(60), t161771, SITE(100842)); t161771; });
Value v0_69420 = get(o_69401, NM(296), SITE(100843));
(void)({ const double t161773 = Jmax(0.0, num(({ Value t161772 = get(o_69401, NM(296), SITE(100844)); add(t161772, Value((num(a2_69417) * num(dt_69361)))); }))); set(o_69401, NM(296), Value(t161773), SITE(100845)); t161773; });
if (truthy(({ const Value t161781 = ({ const Value t161780 = ({ const Value t161779 = ({ const Value t161776 = ({ const bool t161775 = ({ Value t161774 = get(o_69401, NM(2222), SITE(100846)); !equal(t161774, ({ 0.0; undefined; })); }); !t161775 ? Value(t161775) : get(o_69401, NM(20), SITE(100847)); }); !truthy(t161776) ? t161776 : Value(less(get(o_69401, NM(296), SITE(100848)), Value(0.7), 0)); }); !truthy(t161779) ? t161779 : Value((std::fabs(({ Value t161778 = get(o_69401, NM(2222), SITE(100849)); (num(t161778) - num((less(get(o_69401, NM(370), SITE(100853)), Value(0.0), 1) ? get(o_69401, NM(81), SITE(100850)) : ({ Value t161777 = get(o_69401, NM(81), SITE(100851)); add(t161777, get(q2_69404, NM(302), SITE(100852))); })))); })) > 0.06)); }); !truthy(t161780) ? t161780 : Value(less(lead_69410, Value(2.2), 1)); }); !truthy(t161781) ? t161781 : Value((bar4_69418 > 6.0)); }))) {
(void)({ const double t161783 = ({ Value t161782 = get(o_69401, NM(296), SITE(100854)); Jmax(num(t161782), Jmin(0.7, num(add(v0_69420, Value((1.5 * num(dt_69361))))))); }); set(o_69401, NM(296), Value(t161783), SITE(100855)); t161783; });
}
if (truthy(({ const bool t161787 = ({ Value t161784 = a2_69417; less(t161784, Value((truthy(get(o_69401, NM(850), SITE(100856))) ? (-0.6) : (-0.8))), 0); }); t161787 ? Value(t161787) : ({ const bool t161786 = less(get(o_69401, NM(296), SITE(100857)), Value(0.4), 0); !t161786 ? Value(t161786) : ({ const bool t161785 = less(lead_69410, Value(9.0), 0); t161785 ? Value(t161785) : get(o_69401, NM(1579), SITE(100858)); }); }); }))) {
{
(void)({ const Value t161789 = (less(get(o_69401, NM(296), SITE(100859)), Value(0.4), 0) ? Value(0.5) : ({ const Value t161788[] = {Value((0.35 + (((-num(a2_69417)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t161788, uint32_t(3)); })); set(o_69401, NM(392), t161789, SITE(100860)); t161789; });
(void)({ const double t161790 = 0.35; set(o_69401, NM(737), Value(t161790), SITE(100861)); t161790; });
}
} else {
if ((({ const Value t161791 = o_69401; const Value t161793 = get(t161791, NM(737), SITE(100862)); const double t161794 = (num(t161793) - num(dt_69361)); set(t161791, NM(737), Value(t161794), SITE(100863)); t161794; }) <= 0.0)) {
(void)({ const double t161795 = 0.0; set(o_69401, NM(392), Value(t161795), SITE(100864)); t161795; });
}
}
double ds_69421 = (({ Value t161796 = get(o_69401, NM(296), SITE(100865)); (num(t161796) * num(get(o_69401, NM(370), SITE(100866)))); }) * num(dt_69361));
if (equal(get(o_69401, NM(3089), SITE(100867)), Value(2.0))) {
{
(void)(ds_69421 = ((-0.6) * num(dt_69361)));
(void)({ const double t161797 = 0.0; set(o_69401, NM(296), Value(t161797), SITE(100868)); t161797; });
}
}
if (equal(whoLead_69412, self)) {
{
if ((((gap3_69414 < 0.6) && (gap3_69414 > (-3.0))) && !truthy(({ const Value t161798 = get(self, NM(3036), SITE(100869)); ({ const Value t161799[] = {o_69401}; invoke(t161798, NM(159), SITE(100870), t161799, uint32_t(1)); }); })))) {
(void)(ds_69421 = ({ double t161800 = ds_69421; Jmin(t161800, Jmax(0.0, (num(v_69363) * num(dt_69361)))); }));
}
}
} else {
if ((((less(lead_69410, Value(0.8), 0) && less(lead_69410, Value((-2.5)), 1)) && !truthy(get(o_69401, NM(225), SITE(100871)))) && (std::fabs(({ Value t161801 = get(whoLead_69412, NM(81), SITE(100872)); (num(t161801) - num(get(o_69401, NM(81), SITE(100873)))); })) < 0.5))) {
{
double m__69465 = Jmax(0.0, ({ double t161802 = (num(lv_69411) * num(dt_69361)); (t161802 + ((num(lead_69410) - 0.8) * 0.2)); }));
if ((std::fabs(ds_69421) > m__69465)) {
{
(void)(ds_69421 = (m__69465 * num(get(o_69401, NM(370), SITE(100874)))));
(void)({ const double t161806 = ({ Value t161805 = get(o_69401, NM(296), SITE(100875)); Jmin(num(t161805), ({ Value t161804 = lv_69411; Jmax(num(t161804), ({ Value t161803 = get(o_69401, NM(296), SITE(100876)); (num(t161803) - (9.0 * num(dt_69361))); })); })); }); set(o_69401, NM(296), Value(t161806), SITE(100877)); t161806; });
}
}
}
}
}
if (((less(v_69363, Value((-0.3)), 0) && less(get(o_69401, NM(370), SITE(100878)), Value(0.0), 1)) && less(s2_69362, get(o_69401, NM(103), SITE(100879)), 1))) {
{
(void)({ const Value t161809 = ({ const Value t161807 = get(self, NM(3036), SITE(100880)); ({ const Value t161808[] = {o_69401, A3_69409, Value(gap3_69414), v_69363}; invoke(t161807, NM(158), SITE(100881), t161808, uint32_t(4)); }); }); set(o_69401, NM(3069), t161809, SITE(100882)); t161809; });
if (less(get(o_69401, NM(3069), SITE(100883)), Value(0.0), 0)) {
{
(void)(ds_69421 = ({ double t161810 = ds_69421; Jmin(t161810, (num(get(o_69401, NM(3069), SITE(100884))) * num(dt_69361))); }));
(void)({ const double t161812 = Jmax(0.0, ({ Value t161811 = get(o_69401, NM(296), SITE(100885)); (num(t161811) - (9.0 * num(dt_69361))); })); set(o_69401, NM(296), Value(t161812), SITE(100886)); t161812; });
}
}
}
} else {
(void)({ const double t161813 = 0.0; set(o_69401, NM(3069), Value(t161813), SITE(100887)); t161813; });
}
if (less(get(o_69401, NM(370), SITE(100888)), Value(0.0), 1)) {
{
if ((ds_69421 < 0.0)) {
{
(void)(ds_69421 = ({ double t161816 = ds_69421; Jmax(t161816, Jmin(0.0, ({ Value t161815 = ({ const Value t161814 = get(o_69401, NM(3085), SITE(100889)); truthy(t161814) ? t161814 : Value(0.0); }); (num(t161815) - G.BACK2_1830); }))); }));
(void)({ const double t161819 = ({ Value t161818 = ({ const Value t161817 = get(o_69401, NM(3085), SITE(100890)); truthy(t161817) ? t161817 : Value(0.0); }); (num(t161818) - ds_69421); }); set(o_69401, NM(3085), Value(t161819), SITE(100891)); t161819; });
}
} else {
if ((less(get(o_69401, NM(296), SITE(100892)), Value(3.0), 1) && (gap3_69414 > 15.0))) {
(void)({ const double t161820 = 0.0; set(o_69401, NM(3085), Value(t161820), SITE(100893)); t161820; });
}
}
}
}
if (({ Value t161821 = get(o_69401, NM(296), SITE(100894)); less(t161821, Value((num(v0_69420) - (9.4 * num(dt_69361)))), 0); })) {
(void)({ const double t161822 = (num(v0_69420) - (9.4 * num(dt_69361))); set(o_69401, NM(296), Value(t161822), SITE(100895)); t161822; });
}
(void)({ const Value t161823 = o_69401; const Value t161825 = get(t161823, NM(103), SITE(100896)); const Value t161826 = add(t161825, Value(ds_69421)); set(t161823, NM(103), t161826, SITE(100897)); t161826; });
(void)({ const Value t161827 = o_69401; const Value t161829 = get(t161827, NM(374), SITE(100898)); const Value t161830 = add(t161829, Value(({ double t161831 = ds_69421; (t161831 * num(get(o_69401, NM(370), SITE(100899)))); }))); set(t161827, NM(374), t161830, SITE(100900)); t161830; });
(void)({ const Value t161832 = self; ({ const Value t161833[] = {o_69401, dt_69361, s2_69362, v_69363, made(SHAPE(1682), {want2_69408, lead_69410, lv_69411, Value(odd3_69413), Value(gap3_69414), Value(idler_69374), Value(inLane2_69378), hold4_69375, Value(me_69376), Value(m3_69407), q2_69404, N8_69406, whoLead_69412})}; invoke(t161832, NM(659), SITE(100901), t161833, uint32_t(5)); }); });
bool dodge_69422 = ((less(get(o_69401, NM(370), SITE(100902)), Value(0.0), 0) && less(get(q2_69404, NM(126), SITE(100903)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(100904)), Value(0.3), 1) && less(N1_69381, Value(2.0), 0)) || (equal(get(self, NM(809), SITE(100905)), Value(1.0)) && less(N1_69381, Value(2.0), 0))) && ({ Value t161835 = get(o_69401, NM(103), SITE(100906)); less(t161835, Value((({ double t161834 = (num(s2_69362) - me_69376); (t161834 - (num(get(o_69401, NM(85), SITE(100907))) / 2.0)); }) - 4.0)), 1); })) && ({ double t161836 = (num(get(o_69401, NM(103), SITE(100908))) - num(s2_69362)); (t161836 < (90.0 + (num(add(Value(Jmax(0.0, num(v_69363))), get(o_69401, NM(296), SITE(100909)))) * 3.0))); })));
(void)({ const double t161837 = Jmax(0.0, (num(get(o_69401, NM(66), SITE(100910))) - num(dt_69361))); set(o_69401, NM(66), Value(t161837), SITE(100911)); t161837; });
(void)({ const double t161844 = ({ Value t161843 = get(o_69401, NM(66), SITE(100912)); Jmax(num(t161843), (truthy(({ const bool t161842 = (dodge_69422 && less(get(o_69401, NM(103), SITE(100913)), s2_69362, 1)); !t161842 ? Value(t161842) : ({ const Value t161838 = self; ({ const Value t161839[] = {o_69401, Value(({ double t161841 = ({ double t161840 = ((num(get(o_69401, NM(103), SITE(100914))) - num(s2_69362)) - me_69376); (t161840 - (num(get(o_69401, NM(85), SITE(100915))) / 2.0)); }); (t161841 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_69363))), get(o_69401, NM(296), SITE(100916)))))); }))}; invoke(t161838, NM(3020), SITE(100917), t161839, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_69401, NM(399), Value(t161844), SITE(100918)); t161844; });
bool wide4_69423 = (((((idler_69374 && !odd3_69413) && less(get(o_69401, NM(370), SITE(100919)), Value(0.0), 1)) && equal(get(o_69401, NM(753), SITE(100920)), Value(0.0))) && (gap3_69414 > ((-num(get(o_69401, NM(85), SITE(100921)))) - 8.0))) && (gap3_69414 < (m3_69407 ? (90.0 + (num(get(o_69401, NM(296), SITE(100922))) * 5.0)) : 90.0)));
if (((less(get(o_69401, NM(2467), SITE(100923)), Value(0.0), 1) && equal(get(o_69401, NM(753), SITE(100924)), Value(1.0))) && less(get(o_69401, NM(81), SITE(100925)), Value(0.3), 0))) {
{
(void)({ const double t161845 = 0.0; set(o_69401, NM(753), Value(t161845), SITE(100926)); t161845; });
(void)({ const double t161846 = 0.0; set(o_69401, NM(2055), Value(t161846), SITE(100927)); t161846; });
}
}
if ((((((wide4_69423 && m3_69407) && !truthy(get(o_69401, NM(225), SITE(100928)))) && less(lead_69410, Value(20.0), 1)) && less(get(({ const Value t161847 = self; ({ const Value t161848[] = {o_69401, Value(1.0), G.F25_1868}; invoke(t161847, NM(256), SITE(100929), t161848, uint32_t(3)); }); }), NM(149), SITE(100930)), Value(15.0), 1)) && ({ Value t161853 = get(G.F25_1868, NM(158), SITE(100931)); less(t161853, Value((20.0 + (({ Value t161852 = get(G.F25_1868, NM(3096), SITE(100936)); less(t161852, get(o_69401, NM(296), SITE(100937)), 1); }) ? ({ double t161851 = (({ Value t161849 = get(G.F25_1868, NM(3096), SITE(100932)); (num(t161849) - num(get(o_69401, NM(296), SITE(100933)))); }) * 1.4); (t161851 + (Jpow(({ Value t161850 = get(G.F25_1868, NM(3096), SITE(100934)); (num(t161850) - num(get(o_69401, NM(296), SITE(100935)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t161854 = 1.0; set(o_69401, NM(753), Value(t161854), SITE(100938)); t161854; });
(void)({ const double t161855 = 0.0; set(o_69401, NM(2055), Value(t161855), SITE(100939)); t161855; });
}
}
if ((((((m3_69407 && less(get(o_69401, NM(370), SITE(100940)), Value(0.0), 1)) && ({ Value t161856 = get(o_69401, NM(753), SITE(100941)); less(t161856, Value((num(get(o_69401, NM(81), SITE(100942))) - 0.35)), 0); })) && inLane2_69378) && less(s2_69362, get(o_69401, NM(103), SITE(100943)), 0)) && (std::fabs(({ Value t161857 = get(self, NM(143), SITE(100944)); (num(t161857) - num(get(o_69401, NM(753), SITE(100945)))); })) < 0.7))) {
{
double g_69466 = ({ double t161859 = (num(get(o_69401, NM(103), SITE(100946))) - num(s2_69362)); (t161859 - (num(({ Value t161858 = get(o_69401, NM(85), SITE(100947)); add(t161858, get(self, NM(85), SITE(100948))); })) / 2.0)); }); double dv3_69467 = (num(v_69363) - num(get(o_69401, NM(296), SITE(100949))));
if ((g_69466 < (3.0 + (Jmax(0.0, dv3_69467) * 1.9)))) {
{
(void)({ const double t161861 = ({ double t161860 = (num(N8_69406) - 1.0); Jmin(t161860, std::ceil((num(get(o_69401, NM(81), SITE(100950))) - 0.3))); }); set(o_69401, NM(753), Value(t161861), SITE(100951)); t161861; });
(void)({ const double t161862 = 0.0; set(o_69401, NM(2055), Value(t161862), SITE(100952)); t161862; });
(void)({ const double t161863 = 1.2; set(o_69401, NM(1053), Value(t161863), SITE(100953)); t161863; });
}
}
}
}
(void)({ const Value t161864 = get(self, NM(3036), SITE(100954)); ({ const Value t161865[] = {o_69401}; invoke(t161864, NM(3123), SITE(100955), t161865, uint32_t(1)); }); });
if (!odd3_69413) {
{
Value r4_69468 = ({ const Value t161866 = get(self, NM(15), SITE(100956)); ({ const Value t161867[] = {o_69401, dt_69361, lead_69410, whoLead_69412, want2_69408}; invoke(t161866, NM(655), SITE(100957), t161867, uint32_t(5)); }); });
if (!equal(r4_69468, null)) {
{
(void)({ const Value t161868 = r4_69468; set(o_69401, NM(2222), t161868, SITE(100958)); t161868; });
(void)({ const double t161869 = 0.2; set(o_69401, NM(3007), Value(t161869), SITE(100959)); t161869; });
(void)({ const bool t161870 = false; set(o_69401, NM(1233), Value(t161870), SITE(100960)); t161870; });
}
}
}
}
bool slip3_69424 = ({ Value t161871 = get(o_69401, NM(2222), SITE(100961)); !equal(t161871, ({ 0.0; undefined; })); }); Value base11_69425 = ({ const Value t161872 = self; ({ const Value t161873[] = {o_69401, get(o_69401, NM(753), SITE(100962)), q2_69404}; invoke(t161872, NM(690), SITE(100963), t161873, uint32_t(3)); }); }); Value stays2_69426 = ({ const bool t161877 = ((!slip3_69424 && !odd3_69413) && less((less(get(o_69401, NM(370), SITE(100967)), Value(0.0), 1) ? get(o_69401, NM(81), SITE(100964)) : ({ Value t161874 = get(o_69401, NM(81), SITE(100965)); add(t161874, get(q2_69404, NM(302), SITE(100966))); })), Value((-0.25)), 0)); !t161877 ? Value(t161877) : ({ const Value t161875 = l_69377; ({ const Value t161876[] = {Value(function(w10848, "", 1, {o_69401, q2_69404}, 2))}; invoke(t161875, NM(73), SITE(100968), t161876, uint32_t(1)); }); }); }); Value side8_69427 = (truthy(stays2_69426) ? get(o_69401, NM(81), SITE(100969)) : (slip3_69424 ? (less(get(o_69401, NM(370), SITE(100973)), Value(0.0), 1) ? get(o_69401, NM(2222), SITE(100970)) : Value(({ Value t161878 = get(o_69401, NM(2222), SITE(100971)); (num(t161878) - num(get(q2_69404, NM(302), SITE(100972)))); }))) : (less(get(o_69401, NM(370), SITE(100989)), Value(0.0), 0) ? ((dodge_69422 && !equal(get(o_69401, NM(152), SITE(100975)), TX(2166))) ? Value((num(base11_69425) - Jmin(0.24, (Jmax(0.0, ({ Value t161880 = add(Value(1.9), get(q2_69404, NM(57), SITE(100974))); (num(t161880) - num(({ const Value t161879[] = {o_69401}; call(G.halfOf_1802, undefined, t161879, uint32_t(1)); }))); })) / 3.7)))) : base11_69425) : ((less(get(o_69401, NM(2467), SITE(100987)), Value(0.0), 1) && equal(get(o_69401, NM(753), SITE(100988)), Value(0.0))) ? Value((less(get(q2_69404, NM(203), SITE(100976)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_69423 && !m3_69407) || (((less(base11_69425, Value(0.0), 0) && less(get(self, NM(143), SITE(100985)), Value((-0.2)), 0)) && (gap3_69414 > ((-num(get(o_69401, NM(85), SITE(100986)))) - 12.0))) && (gap3_69414 < 70.0))) ? ((m3_69407 || less(get(o_69401, NM(370), SITE(100982)), Value(0.0), 0)) ? Value((truthy(({ const Value t161881 = self; ({ const Value t161882[] = {o_69401}; invoke(t161881, NM(710), SITE(100978), t161882, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_69404, NM(1430), SITE(100977)))))) : 0.1)) : ({ const Value t161883 = self; ({ const Value t161884[] = {o_69401, Value((truthy(({ const Value t161885 = self; ({ const Value t161886[] = {o_69401}; invoke(t161885, NM(710), SITE(100980), t161886, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_69404, NM(1430), SITE(100979)))))) : 0.1))}; invoke(t161883, NM(245), SITE(100981), t161884, uint32_t(2)); }); })) : ((less(get(o_69401, NM(2981), SITE(100983)), Value(0.0), 1) && equal(get(o_69401, NM(753), SITE(100984)), Value(0.0))) ? Value((-0.3)) : base11_69425)))))); Value to2_69428 = ({ const Value t161890 = (less(side8_69427, Value((num(base11_69425) - (equal(get(o_69401, NM(152), SITE(100993)), TX(2166)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_69427), Jmin(num(base11_69425), ({ Value t161889 = ({ const Value t161887 = self; ({ const Value t161888[] = {o_69401}; invoke(t161887, NM(647), SITE(100990), t161888, uint32_t(1)); }); }); (num(t161889) - num((less(get(o_69401, NM(370), SITE(100992)), Value(0.0), 1) ? Value(0.0) : get(q2_69404, NM(302), SITE(100991))))); })))) : side8_69427); set(o_69401, NM(428), t161890, SITE(100994)); t161890; }); Value rate_69429 = ((({ Value t161895 = get(o_69401, NM(3010), SITE(101007)); !equal(t161895, ({ 0.0; undefined; })); }) && slip3_69424) ? ({ const Value t161891 = get(get(self, NM(1520), SITE(100995)), NM(863), SITE(100996)); ({ const Value t161892[] = {o_69401}; invoke(t161891, NM(1723), SITE(100997), t161892, uint32_t(1)); }); }) : Value((slip3_69424 ? ({ double t161893 = (truthy(get(o_69401, NM(1233), SITE(100998))) ? 1.25 : 0.8); Jmin(t161893, (truthy(get(o_69401, NM(1233), SITE(101001))) ? (0.1 + (num(get(o_69401, NM(296), SITE(100999))) * 0.14)) : (0.32 + (num(get(o_69401, NM(296), SITE(101000))) * 0.1)))); }) : ({ double t161894 = (odd3_69413 ? 1.3 : (less(get(o_69401, NM(2467), SITE(101003)), Value(0.0), 1) ? 1.1 : (truthy(get(o_69401, NM(2999), SITE(101002))) ? 0.85 : 0.7))); Jmin(t161894, ((dodge_69422 && less(get(o_69401, NM(296), SITE(101006)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_69401, NM(296), SITE(101004))) * 0.14))) : (0.05 + (num(get(o_69401, NM(296), SITE(101005))) * 0.14)))); })))); double turn8_69430 = (truthy(({ const Value t161896 = get(o_69401, NM(3009), SITE(101016)); !truthy(t161896) ? t161896 : Value((slip3_69424 || ((equal(get(o_69401, NM(3009), SITE(101017)), Value(1.0)) && less(get(o_69401, NM(296), SITE(101018)), Value(2.0), 0)) && (gap3_69414 < 14.0)))); })) ? ((less(get(o_69401, NM(3009), SITE(101008)), Value(3.0), 0) && (!slip3_69424 || less(to2_69428, add(get(o_69401, NM(81), SITE(101009)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_69424 && !dodge_69422) && (less(get(o_69401, NM(370), SITE(101011)), Value(0.0), 1) || m3_69407)) && !((less(get(o_69401, NM(81), SITE(101012)), Value((-0.12)), 0) && less(get(o_69401, NM(370), SITE(101013)), Value(0.0), 1)) && less(to2_69428, get(o_69401, NM(81), SITE(101014)), 1))) && (std::fabs((num(to2_69428) - num(get(o_69401, NM(81), SITE(101015))))) > 0.1)) ? (less(to2_69428, get(o_69401, NM(81), SITE(101010)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_69424) {
(void)({ const bool t161897 = false; set(o_69401, NM(20), Value(t161897), SITE(101019)); t161897; });
}
(void)({ const Value t161899 = (truthy(({ const double t161898 = turn8_69430; !truthy(t161898) ? Value(t161898) : Value(equal(Value(turn8_69430), get(o_69401, NM(626), SITE(101021)))); })) ? add(get(o_69401, NM(1987), SITE(101020)), dt_69361) : Value(0.0)); set(o_69401, NM(1987), t161899, SITE(101022)); t161899; });
(void)({ const double t161904 = (truthy(({ const Value t161903 = ({ const Value t161902 = ({ const double t161900 = turn8_69430; !truthy(t161900) ? Value(t161900) : Value(!equal(Value(turn8_69430), get(o_69401, NM(626), SITE(101023)))); }); !truthy(t161902) ? t161902 : Value((std::fabs(num(({ const Value t161901 = get(o_69401, NM(803), SITE(101024)); truthy(t161901) ? t161901 : Value(0.0); }))) > 0.03)); }); !truthy(t161903) ? t161903 : Value(!less(get(o_69401, NM(2467), SITE(101025)), Value(0.0), 1)); })) ? 0.0 : turn8_69430); set(o_69401, NM(626), Value(t161904), SITE(101026)); t161904; });
if (truthy(({ const Value t161911 = ({ const Value t161910 = ({ const Value t161909 = ({ const Value t161908 = ({ const Value t161907 = ({ const Value t161906 = ({ const double t161905 = turn8_69430; !truthy(t161905) ? Value(t161905) : Value(less(get(o_69401, NM(1987), SITE(101027)), Value(1.0), 0)); }); !truthy(t161906) ? t161906 : Value(less(get(o_69401, NM(370), SITE(101028)), Value(0.0), 1)); }); !truthy(t161907) ? t161907 : Value((m3_69407 || (turn8_69430 > 0.0))); }); !truthy(t161908) ? t161908 : Value(!odd3_69413); }); !truthy(t161909) ? t161909 : Value(!truthy(get(o_69401, NM(225), SITE(101029)))); }); !truthy(t161910) ? t161910 : Value((std::fabs((num(to2_69428) - num(get(o_69401, NM(81), SITE(101030))))) > 0.6)); }); !truthy(t161911) ? t161911 : Value((std::fabs((num(to2_69428) - num(get(o_69401, NM(753), SITE(101031))))) < 0.1)); }))) {
{
Value B14_69471 = ({ const Value t161912 = self; ({ const Value t161913[] = {o_69401, to2_69428, G.F25_1868}; invoke(t161912, NM(256), SITE(101032), t161913, uint32_t(3)); }); });
if ((({ Value t161915 = get(B14_69471, NM(158), SITE(101033)); less(t161915, Value((2.0 + (Jmax(0.0, ({ Value t161914 = get(B14_69471, NM(3096), SITE(101034)); (num(t161914) - num(get(o_69401, NM(296), SITE(101035)))); })) * 2.4))), 0); }) || less(get(B14_69471, NM(149), SITE(101036)), Value(1.0), 0))) {
{
(void)({ const double t161917 = Jmax(0.0, ({ double t161916 = (num(N8_69406) - 1.0); Jmin(t161916, Jround(num(get(o_69401, NM(81), SITE(101037))))); })); set(o_69401, NM(753), Value(t161917), SITE(101038)); t161917; });
(void)({ const double t161918 = 0.0; set(o_69401, NM(2055), Value(t161918), SITE(101039)); t161918; });
(void)({ const double t161919 = 0.0; set(o_69401, NM(1987), Value(t161919), SITE(101040)); t161919; });
}
}
}
}
Value at0_69431 = get(o_69401, NM(81), SITE(101041)); Value V0_69432 = ({ const Value t161920 = get(o_69401, NM(803), SITE(101042)); truthy(t161920) ? t161920 : Value(0.0); }); bool wall6_69433 = ((less(add(at0_69431, (less(get(o_69401, NM(370), SITE(101044)), Value(0.0), 0) ? get(q2_69404, NM(302), SITE(101043)) : Value(0.0))), Value((-0.12)), 0) && less(to2_69428, add(at0_69431, Value(0.03)), 1)) && ({ Value t161923 = add(at0_69431, (less(get(o_69401, NM(370), SITE(101046)), Value(0.0), 0) ? get(q2_69404, NM(302), SITE(101045)) : Value(0.0))); less(t161923, ({ const Value t161921 = self; ({ const Value t161922[] = {o_69401}; invoke(t161921, NM(647), SITE(101047), t161922, uint32_t(1)); }); }), 0); }));
if (less(get(o_69401, NM(1053), SITE(101048)), Value(0.0), 1)) {
(void)({ const Value t161924 = o_69401; const Value t161926 = get(t161924, NM(1053), SITE(101049)); const double t161927 = (num(t161926) - num(dt_69361)); set(t161924, NM(1053), Value(t161927), SITE(101050)); t161927; });
}
Value go4_69434 = ({ const Value t161930 = ({ const Value t161929 = ({ const bool t161928 = (((((((!truthy(turn8_69430) || less(get(o_69401, NM(3009), SITE(101051)), Value(1.0), 1)) || less(get(o_69401, NM(1053), SITE(101052)), Value(0.0), 1)) || (less(to2_69428, Value(0.2), 1) && less(to2_69428, Value(0.4), 0))) || (((less(to2_69428, Value(0.0), 3) && less(to2_69428, Value(0.4), 0)) && less(at0_69431, Value(0.5), 0)) && less(get(o_69401, NM(370), SITE(101053)), Value(0.0), 1))) || less(get(o_69401, NM(1987), SITE(101054)), Value(1.0), 3)) || less(get(o_69401, NM(2467), SITE(101055)), Value(0.0), 1)) || odd3_69413); t161928 ? Value(t161928) : get(o_69401, NM(838), SITE(101056)); }); truthy(t161929) ? t161929 : get(o_69401, NM(2980), SITE(101057)); }); truthy(t161930) ? t161930 : Value(equal(get(o_69401, NM(152), SITE(101058)), TX(2166))); }); double lo_69435 = (less(get(o_69401, NM(370), SITE(101060)), Value(0.0), 0) ? (-num(get(q2_69404, NM(302), SITE(101059)))) : 0.0); Value mid6_69436 = (truthy(go4_69434) ? to2_69428 : ({ const Value t161931[] = {Value(Jround(num(get(o_69401, NM(81), SITE(101061))))), Value(lo_69435), Value(((lo_69435 + Jmax(1.0, num(N8_69406))) - 1.0))}; call(G.clamp4_264, undefined, t161931, uint32_t(3)); })); bool sets2_69437 = ((!truthy(go4_69434) && (std::fabs((num(to2_69428) - num(mid6_69436))) > 0.5)) && (({ double t161932 = (num(mid6_69436) - num(get(o_69401, NM(81), SITE(101062)))); (t161932 * (num(to2_69428) - num(get(o_69401, NM(81), SITE(101063))))); }) > 0.02));
(void)({ const Value t161933 = self; ({ const Value t161934[] = {o_69401, (sets2_69437 ? mid6_69436 : to2_69428), Value((truthy(({ const Value t161935 = go4_69434; truthy(t161935) ? t161935 : Value(sets2_69437); })) ? 1.0 : 0.0)), dt_69361, (wall6_69433 ? Value(1.25) : rate_69429), (truthy(({ const bool t161939 = wall6_69433; t161939 ? Value(t161939) : ({ const bool t161938 = slip3_69424; !t161938 ? Value(t161938) : ({ const bool t161937 = ({ Value t161936 = get(o_69401, NM(3010), SITE(101066)); !equal(t161936, ({ 0.0; undefined; })); }); t161937 ? Value(t161937) : get(o_69401, NM(1233), SITE(101067)); }); }); })) ? Value(2.0) : Value(((((slip3_69424 || dodge_69422) || odd3_69413) || less(get(o_69401, NM(2467), SITE(101064)), Value(0.0), 1)) || less(get(o_69401, NM(1053), SITE(101065)), Value(0.0), 1))))}; invoke(t161933, NM(2625), SITE(101068), t161934, uint32_t(6)); }); });
if (truthy(({ const bool t161942 = (less(get(o_69401, NM(370), SITE(101069)), Value(0.0), 1) && !equal(get(o_69401, NM(81), SITE(101070)), at0_69431)); !t161942 ? Value(t161942) : ({ const Value t161940 = get(self, NM(3036), SITE(101071)); ({ const Value t161941[] = {o_69401, at0_69431}; invoke(t161940, NM(432), SITE(101072), t161941, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t161943 = at0_69431; set(o_69401, NM(81), t161943, SITE(101073)); t161943; });
(void)({ const double t161944 = 0.0; set(o_69401, NM(803), Value(t161944), SITE(101074)); t161944; });
}
}
if (!equal(get(o_69401, NM(81), SITE(101075)), at0_69431)) {
{
for (Walk t161945(l_69377); t161945.next();) { Value q3_69472 = t161945.now();
if ((((!equal(q3_69472, o_69401) && ({ Value t161946 = get(q3_69472, NM(370), SITE(101076)); equal(t161946, get(o_69401, NM(370), SITE(101077))); })) && !truthy(get(q3_69472, NM(757), SITE(101078)))) && ({ double t161949 = std::fabs(({ Value t161947 = get(q3_69472, NM(103), SITE(101079)); (num(t161947) - num(get(o_69401, NM(103), SITE(101080)))); })); (t161949 < ((num(({ Value t161948 = get(q3_69472, NM(85), SITE(101081)); add(t161948, get(o_69401, NM(85), SITE(101082))); })) / 2.0) + 0.4)); }))) {
{
double n3_69473 = std::fabs(({ Value t161950 = get(o_69401, NM(81), SITE(101083)); (num(t161950) - num(get(q3_69472, NM(81), SITE(101084)))); })); double W_2_69474 = Jmax(0.5, num(({ Value t161959 = ({ double t161956 = (num(add(({ Value t161953 = ({ const Value t161951[] = {o_69401}; call(G.halfOf_1802, undefined, t161951, uint32_t(1)); }); add(t161953, ({ const Value t161952[] = {q3_69472}; call(G.halfOf_1802, undefined, t161952, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t161956), ({ const Value t161954 = self; ({ const Value t161955[] = {o_69401}; invoke(t161954, NM(2449), SITE(101085), t161955, uint32_t(1)); }); })); }); add(t161959, ({ const Value t161957 = self; ({ const Value t161958[] = {q3_69472}; invoke(t161957, NM(2449), SITE(101086), t161958, uint32_t(1)); }); })); }))); double F_2_69475 = ({ double t161961 = (G.FIRMER_1807 * 1.15); (t161961 * num(({ const Value t161960[] = {o_69401, Value(2.0)}; call(G.sway_1808, undefined, t161960, uint32_t(2)); }))); });
if ((n3_69473 >= std::fabs((num(at0_69431) - num(get(q3_69472, NM(81), SITE(101087))))))) {
continue;
}
if ((n3_69473 < W_2_69474)) {
{
(void)({ const Value t161962 = at0_69431; set(o_69401, NM(81), t161962, SITE(101088)); t161962; });
(void)({ const double t161963 = 0.0; set(o_69401, NM(803), Value(t161963), SITE(101089)); t161963; });
break;
}
}
if (((({ Value t161966 = ({ const Value t161964 = get(o_69401, NM(803), SITE(101090)); truthy(t161964) ? t161964 : Value(0.0); }); (num(t161966) * ({ Value t161965 = get(q3_69472, NM(81), SITE(101091)); (num(t161965) - num(get(o_69401, NM(81), SITE(101092)))); })); }) > 0.0) && ((n3_69473 - (({ Value t161967 = get(o_69401, NM(803), SITE(101093)); (num(t161967) * num(get(o_69401, NM(803), SITE(101094)))); }) / (2.0 * F_2_69475))) < W_2_69474))) {
{
double w2_69476 = Jsign(num(get(o_69401, NM(803), SITE(101095)))); double k_69477 = Jmax(0.0, ({ double t161968 = Jmax((num(V0_69432) * w2_69476), 0.0); (t161968 - (F_2_69475 * num(dt_69361))); }));
if (((num(get(o_69401, NM(803), SITE(101096))) * w2_69476) > k_69477)) {
(void)({ const double t161969 = (w2_69476 * k_69477); set(o_69401, NM(803), Value(t161969), SITE(101097)); t161969; });
}
}
}
}
}
}
}
}
if (less(dt_69361, Value(0.0), 1)) {
(void)({ const Value t161975 = ({ Value t161974 = ({ const Value t161970 = get(o_69401, NM(1308), SITE(101098)); truthy(t161970) ? t161970 : Value(0.0); }); add(t161974, Value(({ double t161973 = ({ double t161972 = (((num(get(o_69401, NM(81), SITE(101099))) - num(at0_69431)) / num(dt_69361)) * 3.7); (t161972 - num(({ const Value t161971 = get(o_69401, NM(1308), SITE(101100)); truthy(t161971) ? t161971 : Value(0.0); }))); }); (t161973 * Jmin(1.0, (num(dt_69361) * 8.0))); }))); }); set(o_69401, NM(1308), t161975, SITE(101101)); t161975; });
}
(void)({ const Value t161976 = (((slip3_69424 && less(get(o_69401, NM(2222), SITE(101105)), Value((-0.4)), 0)) && !truthy(get(o_69401, NM(20), SITE(101106)))) ? TX(11862) : (less(get(o_69401, NM(2467), SITE(101104)), Value(0.0), 1) ? TX(11863) : (((((dodge_69422 || slip3_69424) || less(get(o_69401, NM(2981), SITE(101103)), Value(0.0), 1)) || (less(to2_69428, Value(0.2), 1) && less(to2_69428, Value(0.4), 0))) || (less(base11_69425, Value(0.0), 0) && less(to2_69428, base11_69425, 1))) ? TX(11864) : (truthy(get(o_69401, NM(753), SITE(101102))) ? TX(11865) : TX(2))))); set(o_69401, NM(2307), t161976, SITE(101107)); t161976; });
}
} }
(void)({ const double t161978 = Jmax(0.0, (num(({ const Value t161977 = get(self, NM(1136), SITE(101108)); truthy(t161977) ? t161977 : Value(0.0); })) - num(dt_69361))); set(self, NM(1136), Value(t161978), SITE(101109)); t161978; });
(void)({ const double t161980 = Jmax(0.0, (num(({ const Value t161979 = get(self, NM(1132), SITE(101110)); truthy(t161979) ? t161979 : Value(0.0); })) - num(dt_69361))); set(self, NM(1132), Value(t161980), SITE(101111)); t161980; });
if (!truthy(calm2_69370)) {
(void)({ const Value t161981 = get(self, NM(1454), SITE(101112)); ({ const Value t161982[] = {dt_69361, s2_69362, v_69363, here3_69364, made(SHAPE(1683), {get(st6_69369, NM(442), SITE(101113)), get(st6_69369, NM(1519), SITE(101114)), Value(idler_69374)})}; invoke(t161981, NM(655), SITE(101115), t161982, uint32_t(5)); }); });
}
(void)({ const Value t161985 = ({ const Value t161983 = self; ({ const Value t161984[] = {s2_69362, v_69363, st6_69369, (multi_69382 ? N1_69381 : Value(1.0))}; invoke(t161983, NM(2537), SITE(101116), t161984, uint32_t(4)); }); }); set(self, NM(809), t161985, SITE(101117)); t161985; });
if (truthy(({ const Value t161987 = ({ const Value t161986 = get(self, NM(271), SITE(101118)); !truthy(t161986) ? t161986 : Value(less(get(self, NM(809), SITE(101119)), Value(0.0), 0)); }); !truthy(t161987) ? t161987 : Value(!truthy(get(st6_69369, NM(442), SITE(101120)))); }))) {
(void)({ const double t161991 = ({ Value t161990 = get(self, NM(809), SITE(101121)); Jmax(num(t161990), num(({ const Value t161988 = self; ({ const Value t161989[] = {s2_69362, v_69363}; invoke(t161988, NM(611), SITE(101122), t161989, uint32_t(2)); }); }))); }); set(self, NM(809), Value(t161991), SITE(101123)); t161991; });
}
if (((less(get(self, NM(143), SITE(101124)), Value(1.2), 1) && less(get(self, NM(809), SITE(101125)), Value(1.5), 0)) && !truthy(get(get(self, NM(1520), SITE(101126)), NM(220), SITE(101127))))) {
{
for (Walk t161992(l_69377); t161992.next();) { Value q2_69478 = t161992.now();
if ((((less(get(q2_69478, NM(370), SITE(101128)), Value(0.0), 1) && !truthy(get(q2_69478, NM(757), SITE(101129)))) && less(get(q2_69478, NM(81), SITE(101130)), Value(0.45), 1)) && less(get(q2_69478, NM(81), SITE(101131)), Value(1.55), 0))) {
{
double d_69479 = (num(get(q2_69478, NM(103), SITE(101132))) - num(s2_69362)); double g_69480 = (std::fabs(d_69479) - (num(({ Value t161993 = get(q2_69478, NM(85), SITE(101133)); add(t161993, get(self, NM(85), SITE(101134))); })) / 2.0)); double dv3_69481 = ((d_69479 > 0.0) ? (num(v_69363) - num(get(q2_69478, NM(296), SITE(101135)))) : (num(get(q2_69478, NM(296), SITE(101136))) - num(v_69363)));
if ((g_69480 < (3.0 + (Jmax(0.0, dv3_69481) * 1.6)))) {
{
(void)({ const double t161994 = 2.0; set(self, NM(809), Value(t161994), SITE(101137)); t161994; });
break;
}
}
}
}
}
}
}
(void)({ const Value t161995 = get(self, NM(1064), SITE(101138)); ({ const Value t161996[] = {dt_69361, s2_69362, v_69363, cross6_69380, (multi_69382 ? N1_69381 : Value(1.0)), st6_69369, here3_69364}; invoke(t161995, NM(655), SITE(101139), t161996, uint32_t(7)); }); });
Value F6_69384 = (truthy(({ const Value t162000 = get(get(self, NM(1520), SITE(101142)), NM(220), SITE(101143)); !truthy(t162000) ? t162000 : Value(less(({ Value t161998; t161998 = ({ const Value t161999 = get(get(self, NM(1064), SITE(101144)), NM(3006), SITE(101145)); if (t161999.none()) goto L161997; get(t161999, NM(81), SITE(101146)); }); L161997: t161998; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1064), SITE(101140)), NM(3006), SITE(101141)));
Value want_69385 = get(self, NM(809), SITE(101147));
if (truthy(F6_69384)) {
(void)(want_69385 = ((less(get(F6_69384, NM(81), SITE(101153)), Value(0.0), 0) || equal(get(F6_69384, NM(81), SITE(101154)), Value(0.0))) ? get(F6_69384, NM(81), SITE(101148)) : ((less(get(self, NM(809), SITE(101151)), Value(0.3), 1) || less(get(self, NM(143), SITE(101152)), Value(0.3), 1)) ? get(F6_69384, NM(81), SITE(101149)) : get(self, NM(809), SITE(101150)))));
}
if (truthy(({ const Value t162001 = F6_69384; !truthy(t162001) ? t162001 : Value(less(get(F6_69384, NM(81), SITE(101155)), Value(0.0), 3)); }))) {
(void)({ const Value t162002 = want_69385; set(self, NM(809), t162002, SITE(101156)); t162002; });
}
if (!truthy(calm2_69370)) {
{
(void)({ const Value t162003 = get(self, NM(1194), SITE(101157)); ({ const Value t162004[] = {dt_69361}; invoke(t162003, NM(610), SITE(101158), t162004, uint32_t(1)); }); });
if (!truthy(get(st6_69369, NM(442), SITE(101159)))) {
(void)(want_69385 = ({ const Value t162005 = get(self, NM(1194), SITE(101160)); ({ const Value t162006[] = {want_69385}; invoke(t162005, NM(245), SITE(101161), t162006, uint32_t(1)); }); }));
}
}
}
{
Value I2_69482 = ({ const Value t162009 = (truthy(get(st6_69369, NM(442), SITE(101163))) ? null : ({ const Value t162007 = self; ({ const Value t162008[] = {s2_69362, v_69363, cross6_69380}; invoke(t162007, NM(1986), SITE(101162), t162008, uint32_t(3)); }); })); set(self, NM(3029), t162009, SITE(101164)); t162009; });
if (truthy(I2_69482)) {
(void)(want_69385 = ({ const Value t162010[] = {want_69385, element(I2_69482, 0.0), element(I2_69482, 1.0)}; call(G.clamp4_264, undefined, t162010, uint32_t(3)); }));
}
}
{
Value fast_69483 = ({ const Value t162017 = ({ const Value t162014 = ({ Value t162012; t162012 = ({ const Value t162013 = F6_69384; if (t162013.none()) goto L162011; get(t162013, NM(1233), SITE(101165)); }); L162011: t162012; }); truthy(t162014) ? t162014 : get(self, NM(1164), SITE(101166)); }); truthy(t162017) ? t162017 : ({ const Value t162016 = get(self, NM(271), SITE(101167)); !truthy(t162016) ? t162016 : Value(({ Value t162015 = want_69385; less(t162015, add(get(self, NM(143), SITE(101168)), Value(0.05)), 1); })); }); }); double top3_69484 = Jmin((truthy(fast_69483) ? 1.55 : (truthy(get(self, NM(271), SITE(101169))) ? 1.25 : 0.95)), (std::fabs(num(v_69363)) * 0.11)); double acc_69485 = ((less(want_69385, Value((-0.9)), 0) && (std::fabs(num(v_69363)) < 9.0)) ? 5.0 : (truthy(fast_69483) ? 2.6 : (truthy(get(self, NM(271), SITE(101170))) ? 1.9 : 1.05))); double d_69486 = ({ Value t162018 = want_69385; (num(t162018) - num(get(self, NM(143), SITE(101171)))); }); Value u_69487 = ({ const Value t162019[] = {Value((Jsign(d_69486) * Jmin((4.5 * std::fabs(d_69486)), std::sqrt(((1.7 * acc_69485) * std::fabs(d_69486)))))), Value((-top3_69484)), Value(top3_69484)}; call(G.clamp4_264, undefined, t162019, uint32_t(3)); }); Value was_69488 = get(self, NM(1592), SITE(101172));
{
double a2_69489 = (((std::fabs(num(u_69487)) < std::fabs(num(get(self, NM(1592), SITE(101173))))) || ((num(u_69487) * num(get(self, NM(1592), SITE(101174)))) < 0.0)) ? Jmax(acc_69485, 2.2) : acc_69485);
(void)({ const Value t162020 = self; const Value t162022 = get(t162020, NM(1592), SITE(101175)); const Value t162023 = add(t162022, ({ const Value t162024[] = {Value((num(u_69487) - num(get(self, NM(1592), SITE(101176))))), Value(((-a2_69489) * num(dt_69361))), Value((a2_69489 * num(dt_69361)))}; call(G.clamp4_264, undefined, t162024, uint32_t(3)); })); set(t162020, NM(1592), t162023, SITE(101177)); t162023; });
}
if ((std::fabs(num(get(self, NM(1592), SITE(101178)))) > top3_69484)) {
(void)({ const double t162027 = ({ double t162026 = Jsign(num(get(self, NM(1592), SITE(101179)))); (t162026 * (truthy(({ const bool t162025 = less(get(self, NM(143), SITE(101180)), Value((-0.05)), 0); t162025 ? Value(t162025) : get(self, NM(271), SITE(101181)); })) ? Jmin(Jmax(top3_69484, (std::fabs(num(was_69488)) - (2.2 * num(dt_69361)))), (std::fabs(num(v_69363)) * 0.2)) : top3_69484)); }); set(self, NM(1592), Value(t162027), SITE(101182)); t162027; });
}
(void)({ const Value t162028 = self; const Value t162030 = get(t162028, NM(143), SITE(101183)); const Value t162031 = add(t162030, Value((num(get(self, NM(1592), SITE(101184))) * num(dt_69361)))); set(t162028, NM(143), t162031, SITE(101185)); t162031; });
if (((std::fabs(({ Value t162032 = want_69385; (num(t162032) - num(get(self, NM(143), SITE(101186)))); })) < 0.004) && (std::fabs(num(get(self, NM(1592), SITE(101187)))) < 0.03))) {
{
(void)({ const Value t162033 = want_69385; set(self, NM(143), t162033, SITE(101188)); t162033; });
(void)({ const double t162034 = 0.0; set(self, NM(1592), Value(t162034), SITE(101189)); t162034; });
}
}
(void)({ const Value t162035 = self; const Value t162037 = get(t162035, NM(3033), SITE(101190)); const Value t162038 = add(t162037, Value(({ double t162040 = ({ double t162039 = (less(dt_69361, Value(0.0), 1) ? (((num(get(self, NM(1592), SITE(101191))) - num(was_69488)) / num(dt_69361)) * 3.7) : 0.0); (t162039 - num(get(self, NM(3033), SITE(101192)))); }); (t162040 * Jmin(1.0, (num(dt_69361) * 9.0))); }))); set(t162035, NM(3033), t162038, SITE(101193)); t162038; });
}
if ((!truthy(calm2_69370) && !truthy(get(st6_69369, NM(442), SITE(101194))))) {
(void)({ const Value t162041 = self; ({ const Value t162042[] = {dt_69361, s2_69362, v_69363, here3_69364}; invoke(t162041, NM(3124), SITE(101195), t162042, uint32_t(4)); }); });
}
(void)({ const Value t162043 = self; ({ const Value t162044[] = {s2_69362, v_69363}; invoke(t162043, NM(478), SITE(101196), t162044, uint32_t(2)); }); });
if (!truthy(calm2_69370)) {
(void)({ const Value t162045 = get(self, NM(1194), SITE(101197)); ({ const Value t162046[] = {dt_69361, get(st6_69369, NM(442), SITE(101198))}; invoke(t162045, NM(655), SITE(101199), t162046, uint32_t(2)); }); });
}
if (!truthy(get(st6_69369, NM(442), SITE(101200)))) {
(void)({ const Value t162047 = get(self, NM(1520), SITE(101201)); ({ const Value t162048[] = {s2_69362, v_69363, Value(Jmin(num(dt_69361), 0.1))}; invoke(t162047, NM(3125), SITE(101202), t162048, uint32_t(3)); }); });
} else {
(void)({ const bool t162049 = false; set(get(self, NM(1520), SITE(101203)), NM(3050), Value(t162049), SITE(101204)); t162049; });
}
if (truthy(get(self, NM(3029), SITE(101205)))) {
{
Value I2_69490 = get(self, NM(3029), SITE(101206)); double h4_69491 = Jmin(num(dt_69361), 0.1); double to2_69492 = (({ Value t162051 = get(self, NM(143), SITE(101208)); less(t162051, element(I2_69490, 0.0), 0); }) ? 1.5 : (({ Value t162050 = get(self, NM(143), SITE(101207)); less(t162050, element(I2_69490, 1.0), 1); }) ? (-1.5) : 0.0));
(void)({ const Value t162052 = self; const Value t162054 = get(t162052, NM(3091), SITE(101209)); const Value t162055 = add(t162054, ({ const Value t162056[] = {Value((to2_69492 - num(get(self, NM(3091), SITE(101210))))), Value(((-5.0) * h4_69491)), Value((5.0 * h4_69491))}; call(G.clamp4_264, undefined, t162056, uint32_t(3)); })); set(t162052, NM(3091), t162055, SITE(101211)); t162055; });
double r4_69493 = ((num(get(self, NM(3091), SITE(101212))) * h4_69491) * Jmin(1.0, (std::fabs(num(v_69363)) * 0.4)));
(void)({ const Value t162057 = self; const Value t162059 = get(t162057, NM(143), SITE(101213)); const Value t162060 = add(t162059, Value(((r4_69493 > 0.0) ? (r4_69493 / 2.4) : (r4_69493 / 3.7)))); set(t162057, NM(143), t162060, SITE(101214)); t162060; });
}
} else {
(void)({ const double t162061 = 0.0; set(self, NM(3091), Value(t162061), SITE(101215)); t162061; });
}
return undefined;
}
// function 56310
Value w10851(const Call& c) { (void)c;   const Value m3_69508 = c.fn->held_()[0]; const Value o_69496 = c.fn->held_()[1];  Value h4_69520 = c[0]; 
return Value(((!truthy(({ const Value t162223 = get(h4_69520, NM(189), SITE(101418)); !truthy(t162223) ? t162223 : m3_69508; })) && (({ double t162225 = ({ Value t162224 = get(h4_69520, NM(103), SITE(101419)); (num(t162224) - num(get(o_69496, NM(103), SITE(101420)))); }); (t162225 * num(get(o_69496, NM(370), SITE(101421)))); }) > (-20.0))) && (({ double t162227 = ({ Value t162226 = get(h4_69520, NM(103), SITE(101422)); (num(t162226) - num(get(o_69496, NM(103), SITE(101423)))); }); (t162227 * num(get(o_69496, NM(370), SITE(101424)))); }) < 330.0)));
}
// section 56966
Value w10888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69646 = c[0]; 
Value i_69647 = add(({ const Value t162484[] = {Value((num(s2_69646) / G.G7_1909))}; call(G.floor_1910, undefined, t162484, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t162485 = self; ({ const Value t162486[] = {i_69647}; invoke(t162485, NM(101), SITE(101695), t162486, uint32_t(1)); }); }), s2_69646, 1) || less(({ const Value t162487 = self; ({ const Value t162488[] = {Value(1.0), i_69647}; invoke(t162487, NM(140), SITE(101696), t162488, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_69647 = Value((num(i_69647) - 1.0)));
}
return i_69647;
}
// lane 57005
Value w10895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69682 = c[0]; Value side8_69683 = c[1]; Value l_69684 = c[2]; 
Value q2_69685 = ({ const Value t162570 = get(self, NM(4), SITE(101742)); ({ const Value t162571[] = {s2_69682}; invoke(t162570, NM(661), SITE(101743), t162571, uint32_t(1)); }); });
return (less(l_69684, Value((num((less(side8_69683, Value(0.0), 1) ? get(q2_69685, NM(126), SITE(101744)) : get(q2_69685, NM(302), SITE(101745)))) - 0.98)), 1) ? null : Value((less(side8_69683, Value(0.0), 1) ? (G.LANE_288 * num(l_69684)) : ({ double t162574 = ({ Value t162573 = ({ const Value t162572[] = {q2_69685}; call(G.base_295, undefined, t162572, uint32_t(1)); }); (num(t162573) - G.OURS_289); }); (t162574 + (G.LANE_288 * num(l_69684))); }))));
}
// function 57287
Value w10953(const Call& c) { (void)c;   const Value b_70021 = c.fn->held_()[0]; const Value u_70022 = c.fn->held_()[1]; const Value c2_70013 = c.fn->held_()[2]; Box* i_70019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_70015 = num(c.fn->held_()[4]);  Value v_70025 = c[0]; Value k_70026 = c[1]; 
return ({ Value t163181 = add(v_70025, Value(((num(element(b_70021, k_70026)) - num(v_70025)) * num(u_70022)))); add(t163181, Value((0.02 * ({ double t163180 = ({ Value t163179 = add(v_70025, element(b_70021, k_70026)); (num(t163179) - num(element(element(c2_70013, Jmod((num(add(i_70019->v, Value(n3_70015))) - 1.0), n3_70015)), k_70026))); }); (t163180 - num(element(element(c2_70013, Jmod(num(add(i_70019->v, Value(2.0))), n3_70015)), k_70026))); })))); });
}
// earth 57304
Value w10956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70045 = c[0]; Value S03_70046 = c[1]; Value k_70047 = c[2]; Value throwN_70048 = c[3]; Value area6_70049 = c[4]; Value line10_70050 = c[5]; Value near14_70051 = c[6]; Value far8_70052 = c[7]; 
Value dirt2_70053 = Value(function(w10957, "dirt2", 1, {self}, 2));
(void)({ const Value t163210[] = {Value(1.1), Value(0.0), Value(function(w10958, "", 1, {S03_70046, dirt2_70053, area6_70049, j_70045, self}, 2))}; call(throwN_70048, undefined, t163210, uint32_t(3)); });
(void)({ const Value t163211[] = {Value(0.32), Value(1.0), Value(function(w10959, "", 1, {S03_70046, dirt2_70053, j_70045, line10_70050, self}, 2))}; call(throwN_70048, undefined, t163211, uint32_t(3)); });
(void)({ const Value t163212[] = {Value(1.6), Value(2.0), Value(function(w10960, "", 2, {S03_70046, near14_70051, far8_70052, dirt2_70053, area6_70049, j_70045, self}, 2))}; call(throwN_70048, undefined, t163212, uint32_t(3)); });
(void)({ const Value t163213[] = {Value(0.7), Value(3.0), Value(function(w10961, "", 1, {S03_70046, j_70045, dirt2_70053, area6_70049, self}, 2))}; call(throwN_70048, undefined, t163213, uint32_t(3)); });
return undefined;
}
// gun 57635
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value t_70318 = c[0]; 
return made(SHAPE(1715), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t163701[] = {Value((num(t_70318) * 60.0))}; call(G.sin4_1932, undefined, t163701, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t163702[] = {Value((num(t_70318) * 70.0))}; call(G.sin4_1932, undefined, t163702, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// monkeyWalk 61246
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70546 = c[0]; Value x_70547 = c[1]; Value y_70548 = c[2]; Value m3_70549 = c[3]; Value o_70550 = c[4]; 
return f1149(c2_70546, x_70547, y_70548, m3_70549, o_70550, get(G.KINDS4_2024, NM(3135), SITE(102242)), 1.0);
}
// function 61774
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value u_70671 = c[0]; 
return made(SHAPE(275), {({ Value t164314 = get(u_70671, NM(7), SITE(102435)); add(t164314, Value((num(get(u_70671, NM(4), SITE(102436))) / 2.0))); }), get(G.IN_2080, NM(158), SITE(102437)), get(u_70671, NM(152), SITE(102438))});
}
// neon 62571
Value f11252(Value x_70947, Value l_70948, Value L5_70942, Value B14_70939) { 
if (less(get(L5_70942, NM(65), SITE(103035)), Value(0.05), 1)) {
(void)({ const Value t165351 = B14_70939; ({ const Value t165352[] = {l_70948, Value(Jmax(1.4, (0.1 * num(get(B14_70939, NM(302), SITE(103036)))))), get(L5_70942, NM(65), SITE(103037)), x_70947}; invoke(t165351, NM(210), SITE(103038), t165352, uint32_t(4)); }); });
}
return undefined;
}
// glow 62945
Value w11270(const Call& c) { (void)c;   const Value css12_71025 = c.fn->held_()[0]; const Value L5_71027 = c.fn->held_()[1];  Value t165532 = c[0]; if (t165532.undef()) t165532 = Value(1.0); Value al_71031 = t165532; 
return ({ const Value t165533[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_71027, NM(65), SITE(103126))))) * num(al_71031)))}; call(css12_71025, undefined, t165533, uint32_t(2)); });
}
// walkers 63234
Value w11291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165915 = ({ const Value t165914 = ({ Value t165911; t165911 = ({ const Value t165912 = self; const Value t165913 = get(t165912, NM(579), SITE(103378)); if (t165913.none()) goto L165910; call(t165913, t165912, nullptr, uint32_t(0)); }); L165910: t165911; }); truthy(t165914) ? t165914 : Value(array()); }); ({ const Value t165916[] = {Value(function(w11292, "", 1, {}, 2))}; invoke(t165915, NM(16), SITE(103379), t165916, uint32_t(1)); }); });
}
// function 68370
static Sleeper g11431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71594 = c.fn->held_()[0]; const Value c2_71595 = c.fn->held_()[1];  
while (!truthy(get(a2_71594, NM(1144), SITE(105148)))) {
{
(void)({ const Value t167976 = ({ Value t167975 = get(a2_71594, NM(7), SITE(105149)); add(t167975, Value((num(get(a2_71594, NM(370), SITE(105150))) * 0.72))); }); set(c2_71595, NM(7), t167976, SITE(105151)); t167976; });
(void)({ const Value t167977 = get(a2_71594, NM(370), SITE(105152)); set(c2_71595, NM(370), t167977, SITE(105153)); t167977; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167978 = true; set(c2_71595, NM(1144), Value(t167978), SITE(105154)); t167978; });
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69025
Value w11496(const Call& c) { (void)c;     Value a2_71772 = c[0]; 
return ({ const Value t169316 = a2_71772; ({ const Value t169317[] = {Value(1.0)}; invoke(t169316, NM(143), SITE(106081), t169317, uint32_t(1)); }); });
}
// line 70923
Value w11684(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value x_72371 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  Value p_72398 = c[0]; Value col_72399 = c[1]; Value t171234 = c[2]; if (t171234.undef()) t171234 = Value(0.03); Value w_72400 = t171234; 
(void)({ const Value t171235 = c2_72375; invoke(t171235, NM(119), SITE(107810), nullptr, uint32_t(0)); });
(void)({ const Value t171236 = p_72398; ({ const Value t171237[] = {Value(function(w11685, "", 2, {c2_72375, X_72377, Y_72378, x_72371, m3_72373, d_72376, y_72372}, 2))}; invoke(t171236, NM(21), SITE(107811), t171237, uint32_t(1)); }); });
(void)({ const Value t171238 = col_72399; set(c2_72375, NM(289), t171238, SITE(107812)); t171238; });
(void)({ const Value t171240 = ({ const Value t171239[] = {Value(1.0), Value((num(w_72400) * num(m3_72373)))}; call(G.max9_2213, undefined, t171239, uint32_t(2)); }); set(c2_72375, NM(290), t171240, SITE(107813)); t171240; });
(void)({ const Value t171241 = TX(225); set(c2_72375, NM(325), t171241, SITE(107814)); t171241; });
(void)({ const Value t171242 = c2_72375; invoke(t171242, NM(291), SITE(107815), nullptr, uint32_t(0)); });
return undefined;
}
// bars4 71793
Value w11772(const Call& c) { (void)c;     Value l_73057 = c[0]; 
return ({ const Value t172597 = ({ const Value t172595 = l_73057; ({ const Value t172596[] = {Value(function(w11773, "", 1, {}, 2))}; invoke(t172595, NM(16), SITE(108652), t172596, uint32_t(1)); }); }); ({ const Value t172598[] = {TX(2)}; invoke(t172597, NM(17), SITE(108653), t172598, uint32_t(1)); }); });
}
// constructor 72505
Value w11780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_73090 = c[0]; 
(void)({ const Value t172631 = w_73090; set(self, NM(4), t172631, SITE(108690)); t172631; });
(void)({ const Value t172632 = null; set(self, NM(174), t172632, SITE(108691)); t172632; });
(void)({ const double t172633 = 0.0; set(self, NM(103), Value(t172633), SITE(108692)); t172633; });
(void)({ const double t172634 = 0.0; set(self, NM(296), Value(t172634), SITE(108693)); t172634; });
(void)({ const Value t172635 = construct(global(NM(653), SITE(108694)), nullptr, uint32_t(0)); set(self, NM(780), t172635, SITE(108695)); t172635; });
(void)({ const Value t172636 = construct(global(NM(653), SITE(108696)), nullptr, uint32_t(0)); set(self, NM(862), t172636, SITE(108697)); t172636; });
(void)({ const Value t172637 = construct(global(NM(653), SITE(108698)), nullptr, uint32_t(0)); set(self, NM(1037), t172637, SITE(108699)); t172637; });
(void)({ const double t172638 = 0.0; set(self, NM(1580), Value(t172638), SITE(108700)); t172638; });
(void)({ const double t172639 = 0.0; set(self, NM(65), Value(t172639), SITE(108701)); t172639; });
return self;
}
// function 72540
Value w11790(const Call& c) { (void)c;     Value a2_73123 = c[0]; Value q2_73124 = c[1]; 
return add(a2_73123, element(q2_73124, 1.0));
}
// lying 72955
Value w11859(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2438;
}
// winter 75755
Value w12040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175510 = c[0]; if (t175510.undef()) t175510 = get(self, NM(174), SITE(110748)); Value t_74364 = t175510; 
double d_74365 = Jmod(num(({ Value t175511 = get(get(self, NM(515), SITE(110749)), NM(576), SITE(110750)); add(t175511, Value((num(t_74364) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t175516 = ({ const Value t175515 = ({ const Value t175514 = ({ const Value t175513 = get(get(self, NM(104), SITE(110751)), NM(3222), SITE(110752)); !t175513.none() ? t175513 : ({ Value t175512 = G.WINTER_2375; element(t175512, get(get(self, NM(104), SITE(110753)), NM(80), SITE(110754))); }); }); !truthy(t175514) ? t175514 : Value(((d_74365 > 288.0) || (d_74365 < 105.0))); }); truthy(t175515) ? t175515 : Value(equal(get(self, NM(219), SITE(110755)), TX(12049))); }); truthy(t175516) ? t175516 : Value(equal(get(self, NM(219), SITE(110756)), TX(12040))); })) ? 1.0 : 0.0));
}
// trampoline 76186
Value w12078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74515 = c[0]; Value e_74516 = c[1]; Value c2_74517 = c[2]; Value P15_74518 = c[3]; Value t_74519 = c[4]; 
(void)({ const Value t175986 = c2_74517; ({ const Value t175987[] = {Value(0.0), Value(1.8)}; invoke(t175986, NM(187), SITE(111132), t175987, uint32_t(2)); }); });
double a2_74520 = ({ double t175988 = ((-num(t_74519)) * 1.9); (t175988 * Jsign(num(get(e_74516, NM(3227), SITE(111133))))); }); double sq_74521 = (0.42 + (0.2 * std::sin(num(({ double t175989 = (num(t_74519) * 0.8); add(Value(t175989), get(e_74516, NM(80), SITE(111134))); })))));
(void)({ const Value t175990 = c2_74517; ({ const Value t175991[] = {Value(1.0), Value(1.0)}; invoke(t175990, NM(188), SITE(111135), t175991, uint32_t(2)); }); });
(void)({ const Value t175992 = c2_74517; ({ const Value t175993[] = {Value((0.15 * std::sin(num(t_74519))))}; invoke(t175992, NM(279), SITE(111136), t175993, uint32_t(1)); }); });
(void)({ const Value t175994 = c2_74517; invoke(t175994, NM(35), SITE(111137), nullptr, uint32_t(0)); });
(void)({ const Value t175995 = c2_74517; ({ const Value t175996[] = {Value(sq_74521), Value(1.0)}; invoke(t175995, NM(188), SITE(111138), t175996, uint32_t(2)); }); });
(void)({ const Value t175997 = c2_74517; invoke(t175997, NM(119), SITE(111139), nullptr, uint32_t(0)); });
(void)({ const Value t175998 = c2_74517; ({ const Value t175999[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2404)}; invoke(t175998, NM(275), SITE(111140), t175999, uint32_t(5)); }); });
(void)({ const Value t176001 = ({ const Value t176000[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74518, undefined, t176000, uint32_t(1)); }); set(c2_74517, NM(27), t176001, SITE(111141)); t176001; });
(void)({ const Value t176002 = c2_74517; const Value t176004 = get(t176002, NM(30), SITE(111142)); const double t176005 = (num(t176004) * 0.75); set(t176002, NM(30), Value(t176005), SITE(111143)); t176005; });
(void)({ const Value t176006 = c2_74517; invoke(t176006, NM(204), SITE(111144), nullptr, uint32_t(0)); });
(void)({ const Value t176007 = c2_74517; const Value t176009 = get(t176007, NM(30), SITE(111145)); const double t176010 = (num(t176009) / 0.75); set(t176007, NM(30), Value(t176010), SITE(111146)); t176010; });
(void)({ const Value t176012 = ({ const Value t176011[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74518, undefined, t176011, uint32_t(1)); }); set(c2_74517, NM(289), t176012, SITE(111147)); t176012; });
(void)({ const double t176013 = 0.24; set(c2_74517, NM(290), Value(t176013), SITE(111148)); t176013; });
(void)({ const Value t176014 = c2_74517; invoke(t176014, NM(119), SITE(111149), nullptr, uint32_t(0)); });
(void)({ const Value t176015 = c2_74517; ({ const Value t176016[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2404)}; invoke(t176015, NM(275), SITE(111150), t176016, uint32_t(5)); }); });
(void)({ const Value t176017 = c2_74517; invoke(t176017, NM(291), SITE(111151), nullptr, uint32_t(0)); });
(void)({ const Value t176018 = c2_74517; invoke(t176018, NM(40), SITE(111152), nullptr, uint32_t(0)); });
(void)({ const Value t176019 = get(K2_74515, NM(190), SITE(111153)); set(c2_74517, NM(289), t176019, SITE(111154)); t176019; });
(void)({ const double t176020 = 0.06; set(c2_74517, NM(290), Value(t176020), SITE(111155)); t176020; });
(void)({ const Value t176021 = c2_74517; invoke(t176021, NM(119), SITE(111156), nullptr, uint32_t(0)); });
{ double i_74522 = 0.0;
for (; (i_74522 < 4.0); (i_74522 = (i_74522 + 1.0))) {
{
double b_74523 = (a2_74520 + (({ double t176023 = i_74522; (t176023 * G.TAU27_2404); }) / 4.0)); double X_74524 = ((std::cos(b_74523) * 1.75) * sq_74521); double Y_74525 = (std::sin(b_74523) * 1.75);
(void)({ const Value t176024 = c2_74517; ({ const Value t176025[] = {Value(X_74524), Value(Y_74525)}; invoke(t176024, NM(326), SITE(111157), t176025, uint32_t(2)); }); });
(void)({ const Value t176026 = c2_74517; ({ const Value t176027[] = {Value((X_74524 + 0.75)), Value((Y_74525 * 0.96))}; invoke(t176026, NM(276), SITE(111158), t176027, uint32_t(2)); }); });
}
} }
(void)({ const Value t176028 = c2_74517; invoke(t176028, NM(291), SITE(111159), nullptr, uint32_t(0)); });
return undefined;
}
// sky_ 77587
Value w12186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75401 = c[0]; 
const Value t178157 = K2_75401; needObject(t178157); Value box11_75402 = get(t178157, NM(488), SITE(112968)); Value f3_75403 = get(t178157, NM(116), SITE(112969)); Value dz_75404 = get(t178157, NM(517), SITE(112970)); Value PX_75405 = get(t178157, NM(523), SITE(112971)); Value PY_75406 = get(t178157, NM(524), SITE(112972)); Value here3_75407 = get(t178157, NM(504), SITE(112973)); double E2_75408 = 26.0; Value own9_75409 = get(get(K2_75401, NM(268), SITE(112974)), NM(103), SITE(112975)); Value g_75410 = ({ const Value t178158 = get(here3_75407, NM(648), SITE(112976)); truthy(t178158) ? t178158 : Value(0.0); }); Value c0_75411 = ({ const Value t178159[] = {get(K2_75401, NM(103), SITE(112977)), Value(1.0)}; call(PX_75405, undefined, t178159, uint32_t(2)); }); Value o_75415 = made(SHAPE(1869), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1870), {Value(function(w12191, "more", 1, {box11_75402, f3_75403, Value(E2_75408)}, 2)), Value(function(w12192, "at", 6, {f3_75403, dz_75404, o_75415, PX_75405, box11_75402, PY_75406, here3_75407, g_75410, own9_75409, Value(E2_75408), K2_75401, c0_75411, self}, 2))});
}
// from4 77589
double f12190(Value z_75422, Value K2_75401, Value box11_75402, Value c0_75411, Value dz_75404, Value f3_75403) { 
return (num(({ Value t178163 = get(K2_75401, NM(103), SITE(112980)); add(t178163, Value((({ double t178162 = (num(get(box11_75402, NM(7), SITE(112981))) - num(c0_75411)); (t178162 * num(add(z_75422, dz_75404))); }) / num(f3_75403)))); })) - 3.0);
}
// boxjack 78312
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p_75933 = c[0]; Value t179032 = c[1]; if (t179032.undef()) t179032 = Value(0.95); Value h4_75934 = t179032; 
(void)({ const Value t179033 = p_75933; ({ const Value t179034[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t179033, NM(239), SITE(113562), t179034, uint32_t(3)); }); });
for (Walk t179035(listed({Value((-1.0)), Value(1.0)})); t179035.next();) { Value d_75935 = t179035.now();
{
(void)({ const Value t179036 = p_75933; ({ const Value t179037[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75935) * 0.3)), Value(0.07)})}), TX(12077), Value(0.045)}; invoke(t179036, NM(496), SITE(113563), t179037, uint32_t(3)); }); });
(void)({ const Value t179038 = p_75933; ({ const Value t179039[] = {Value((num(d_75935) * 0.3)), Value(0.035), Value(0.035), TX(661)}; invoke(t179038, NM(171), SITE(113564), t179039, uint32_t(4)); }); });
}
}
(void)({ const Value t179040 = p_75933; ({ const Value t179041[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12077), Value(1.0), Value(0.01)}; invoke(t179040, NM(61), SITE(113565), t179041, uint32_t(7)); }); });
(void)({ const Value t179042 = p_75933; ({ const Value t179043[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75934) - 0.86))), TX(12082)}; invoke(t179042, NM(61), SITE(113566), t179043, uint32_t(5)); }); });
(void)({ const Value t179044 = p_75933; ({ const Value t179045[] = {Value((-0.19)), Value((num(h4_75934) - 0.06)), Value(0.38), Value(0.045), TX(1843), Value(1.0), Value(0.01)}; invoke(t179044, NM(61), SITE(113567), t179045, uint32_t(7)); }); });
(void)({ const Value t179046 = p_75933; ({ const Value t179047[] = {listed({listed({Value((-0.18)), Value((num(h4_75934) - 0.02))}), listed({Value((-0.2)), add(h4_75934, Value(0.03))})}), TX(1843), Value(0.02)}; invoke(t179046, NM(117), SITE(113568), t179047, uint32_t(3)); }); });
(void)({ const Value t179048 = p_75933; ({ const Value t179049[] = {listed({listed({Value(0.18), Value((num(h4_75934) - 0.02))}), listed({Value(0.2), add(h4_75934, Value(0.03))})}), TX(1843), Value(0.02)}; invoke(t179048, NM(117), SITE(113569), t179049, uint32_t(3)); }); });
(void)({ const Value t179050 = p_75933; ({ const Value t179051[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2430, Value(0.018)}; invoke(t179050, NM(496), SITE(113570), t179051, uint32_t(3)); }); });
return undefined;
}
// function 80748
Value w12454(const Call& c) { (void)c;     Value r4_76800 = c[0]; 
return element(r4_76800, 0.0);
}
// front7 81698
double f12499(double q2_77015, Value free4_77009) { 
return ((q2_77015 > 0.0) ? ((q2_77015 * q2_77015) / (q2_77015 + (2.5 * num(free4_77009)))) : 0.0);
}
// r 87348
Value w12586(const Call& c) { (void)c;   const Value T6_77578 = c.fn->held_()[0]; const Value e_77579 = c.fn->held_()[1];  Value n3_77581 = c[0]; 
return (equal(n3_77581, Value(3.0)) ? ({ Value t182609 = ({ const Value t182607 = T6_77578; ({ const Value t182608[] = {Value(3.0)}; invoke(t182607, NM(61), SITE(115682), t182608, uint32_t(1)); }); }); add(t182609, Value((num(e_77579) * 0.5))); }) : ({ const Value t182610 = T6_77578; ({ const Value t182611[] = {n3_77581}; invoke(t182610, NM(61), SITE(115683), t182611, uint32_t(1)); }); }));
}
// mat5 88011
Value f12634(Value q2_77986, Value a2_77987, Value css12_77981, Value mixc18_77982, Value K2_77979, Value z_77980, Value L5_77983, double dark5_77984) { if (missing(a2_77987)) a2_77987 = Value(1.0); 
return ({ const Value t183794[] = {({ const Value t183795[] = {({ const Value t183796 = K2_77979; ({ const Value t183797[] = {z_77980, ({ const Value t183798 = L5_77983; ({ const Value t183799[] = {q2_77986}; invoke(t183798, NM(193), SITE(116423), t183799, uint32_t(1)); }); })}; invoke(t183796, NM(372), SITE(116424), t183797, uint32_t(2)); }); }), get(L5_77983, NM(104), SITE(116425)), Value(dark5_77984)}; call(mixc18_77982, undefined, t183795, uint32_t(3)); }), a2_77987}; call(css12_77981, undefined, t183794, uint32_t(2)); });
}
Value w12634(const Call& c) { (void)c; const Value css12_77981 = c.fn->held_()[0]; const Value mixc18_77982 = c.fn->held_()[1]; const Value K2_77979 = c.fn->held_()[2]; const Value z_77980 = c.fn->held_()[3]; const Value L5_77983 = c.fn->held_()[4]; const double dark5_77984 = num(c.fn->held_()[5]); return Value(f12634(c[0], c[1], css12_77981, mixc18_77982, K2_77979, z_77980, L5_77983, dark5_77984)); }
// species 88973
Value w12756(const Call& c) { (void)c;     Value r4_78492 = c[0]; 
return (less(r4_78492, Value(0.16), 0) ? listed({TX(1985), Value(4.0), Value(9.0)}) : (less(r4_78492, Value(0.4), 0) ? listed({TX(12455), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.7), Value(3.4)})));
}
// lemonstand 89102
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78554 = c[0]; Value q2_78555 = c[1]; Value T6_78556 = c[2]; 
Value P15_78557 = f419(K2_78554, T6_78556, undefined);
(void)({ const Value t184955[] = {P15_78557, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2819, undefined, t184955, uint32_t(5)); });
(void)({ const Value t184956[] = {P15_78557, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2820, undefined, t184956, uint32_t(6)); });
(void)({ const Value t184957[] = {P15_78557, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2820, undefined, t184957, uint32_t(6)); });
if (truthy(({ const Value t184958[] = {K2_78554}; call(G.warm6_2814, undefined, t184958, uint32_t(1)); }))) {
(void)({ const Value t184959[] = {P15_78557, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2820, undefined, t184959, uint32_t(6)); });
}
(void)({ const Value t184960[] = {P15_78557, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2822, undefined, t184960, uint32_t(6)); });
if (truthy(({ const Value t184961[] = {K2_78554}; call(G.out4_2813, undefined, t184961, uint32_t(1)); }))) {
{
(void)({ const Value t184962[] = {K2_78554, q2_78555, Value((-2.9)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11775)})}; call(G.one6_2816, undefined, t184962, uint32_t(4)); });
(void)({ const Value t184963[] = {K2_78554, q2_78555, Value(3.1), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t184963, uint32_t(5)); });
}
}
return undefined;
}
// function 89927
Value w12850(const Call& c) { (void)c;   const Value dx_78889 = c.fn->held_()[0];  Value __78890 = c[0]; Value k_78891 = c[1]; Value a2_78892 = c[2]; 
Value n3_78893 = ({ const Value t185763 = ({ const Value t185762 = ({ const Value t185760 = a2_78892; ({ const Value t185761[] = {regex(TX(7215), "g")}; invoke(t185760, NM(309), SITE(117653), t185761, uint32_t(1)); }); }); truthy(t185762) ? t185762 : Value(array()); }); ({ const Value t185764[] = {global(NM(305), SITE(117654))}; invoke(t185763, NM(16), SITE(117655), t185764, uint32_t(1)); }); });
(void)({ const Value t185765 = n3_78893; ({ const Value t185766[] = {Value(function(w12851, "", 2, {k_78891, dx_78889, n3_78893}, 2))}; invoke(t185765, NM(21), SITE(117656), t185766, uint32_t(1)); }); });
return add(k_78891, ({ const Value t185767 = n3_78893; ({ const Value t185768[] = {TX(67)}; invoke(t185767, NM(17), SITE(117657), t185768, uint32_t(1)); }); }));
}
// pen4 89972
Value w12859(const Call& c) { (void)c;     Value K2_78905 = c[0]; Value x_78906 = c[1]; Value y_78907 = c[2]; Value m3_78908 = c[3]; Value ink2_78909 = c[4]; Value t185797 = c[5]; if (t185797.undef()) t185797 = Value(1.0); Value dir_78910 = t185797; 
const Value t185798 = K2_78905; needObject(t185798); Value c2_78911 = get(t185798, NM(186), SITE(117678)); Value X_78912 = Value(function(w12860, "X", 1, {x_78906, m3_78908, dir_78910}, 2)); Value Y_78913 = Value(function(w12861, "Y", 1, {y_78907, m3_78908}, 2));
return made(SHAPE(1924), {X_78912, Y_78913, m3_78908, ink2_78909, dir_78910, Value(function(w12862, "area", 2, {c2_78911, X_78912, Y_78913, ink2_78909, x_78906, m3_78908, dir_78910, y_78907}, 0)), Value(function(w12863, "lines", 3, {c2_78911, X_78912, Y_78913, ink2_78909, x_78906, m3_78908, dir_78910, y_78907}, 0)), Value(function(w12864, "box", 6, {}, 0)), Value(function(w12865, "disc", 5, {c2_78911, X_78912, Y_78913, m3_78908, ink2_78909, x_78906, dir_78910, y_78907}, 0)), Value(function(w12866, "text", 5, {m3_78908, K2_78905, c2_78911, X_78912, Y_78913, x_78906, dir_78910, y_78907}, 0))});
}
// rig 90216
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value name_79123 = c[0]; Value high4_79124 = c[1]; Value box11_79125 = c[2]; Value ribs3_79126 = c[3]; 
(void)({ Value t186107 = G.RIG_2875; ({ const Value t186106 = listed({({ const Value t186104[] = {box11_79125}; call(G.P24_2845, undefined, t186104, uint32_t(1)); }), ({ const Value t186105[] = {ribs3_79126}; call(G.P24_2845, undefined, t186105, uint32_t(1)); })}); put(t186107, name_79123, t186106); t186106; }); });
(void)({ Value t186112 = made(SHAPE(1925), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(12497), TX(12498), TX(12499), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2872, TX(12500)}); f2775(name_79123, t186112, made(SHAPE(1926), {Value(3.4), Value((-12.3)), high4_79124, ({ const Value t186108[] = {({ const Value t186109[] = {box11_79125, Value((-3.0))}; call(G.slide2_2837, undefined, t186109, uint32_t(2)); })}; call(G.P24_2845, undefined, t186108, uint32_t(1)); }), ({ const Value t186110[] = {({ const Value t186111[] = {ribs3_79126, Value((-3.0))}; call(G.slide2_2837, undefined, t186111, uint32_t(2)); })}; call(G.P24_2845, undefined, t186110, uint32_t(1)); }), TX(12501), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// arch 91075
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79397 = c[0]; Value i_79398 = c[1]; Value T6_79399 = c[2]; 
const Value t187158 = T6_79399; needObject(t187158); Value r4_79400 = get(t187158, NM(61), SITE(118415)); const Value t187159 = K2_79397; needObject(t187159); Value c2_79401 = get(t187159, NM(186), SITE(118416)); Value L5_79402 = get(t187159, NM(207), SITE(118417)); double m3_79403 = (num(get(T6_79399, NM(302), SITE(118418))) * 1.5); double way4_79404 = (less(({ const Value t187160[] = {Value(9.0)}; call(r4_79400, undefined, t187160, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79405 = ({ const Value t187161[] = {K2_79397, get(T6_79399, NM(481), SITE(118419)), add(get(T6_79399, NM(8), SITE(118420)), Value(2.0)), Value(m3_79403), get(T6_79399, NM(49), SITE(118421)), Value(way4_79404)}; call(G.pen4_2849, undefined, t187161, uint32_t(6)); }); Value g_79406 = ({ const Value t187162[] = {K2_79397}; call(G.dusk2_2878, undefined, t187162, uint32_t(1)); });
(void)({ const double t187163 = 0.9; set(c2_79401, NM(290), Value(t187163), SITE(118422)); t187163; });
(void)({ const Value t187164 = c2_79401; invoke(t187164, NM(119), SITE(118423), nullptr, uint32_t(0)); });
Value l_79408 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79409 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t187165 = l_79408; ({ const Value t187166[] = {Value(function(w12942, "", 2, {c2_79401, P15_79405}, 2))}; invoke(t187165, NM(21), SITE(118424), t187166, uint32_t(1)); }); });
(void)({ const Value t187167 = c2_79401; invoke(t187167, NM(277), SITE(118425), nullptr, uint32_t(0)); });
(void)({ const Value t187168 = q2_79409; ({ const Value t187169[] = {Value(function(w12943, "", 2, {c2_79401, P15_79405}, 2))}; invoke(t187168, NM(21), SITE(118426), t187169, uint32_t(1)); }); });
(void)({ const Value t187170 = c2_79401; invoke(t187170, NM(277), SITE(118427), nullptr, uint32_t(0)); });
(void)({ const Value t187171 = f12941(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79397, i_79398, L5_79402, g_79406); set(c2_79401, NM(27), t187171, SITE(118428)); t187171; });
(void)({ const Value t187172 = c2_79401; ({ const Value t187173[] = {TX(194)}; invoke(t187172, NM(204), SITE(118429), t187173, uint32_t(1)); }); });
(void)({ const Value t187174 = get(T6_79399, NM(49), SITE(118430)); set(c2_79401, NM(289), t187174, SITE(118431)); t187174; });
(void)({ const Value t187175 = c2_79401; invoke(t187175, NM(291), SITE(118432), nullptr, uint32_t(0)); });
(void)({ const Value t187176[] = {Value((num(({ const Value t187177[] = {K2_79397}; call(G.sunSide_1027, undefined, t187177, uint32_t(1)); })) * way4_79404)), Value(function(w12944, "", 2, {P15_79405, K2_79397, L5_79402}, 2))}; call(G.halves_1028, undefined, t187176, uint32_t(2)); });
(void)({ const Value t187178 = P15_79405; ({ const Value t187179[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t187180 = K2_79397; ({ const Value t187181[] = {({ const Value t187182 = get(K2_79397, NM(207), SITE(118433)); ({ const Value t187183[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187182, NM(193), SITE(118434), t187183, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79402, NM(501), SITE(118435)))))))}; invoke(t187180, NM(479), SITE(118436), t187181, uint32_t(2)); }); }), Value(false)}; invoke(t187178, NM(487), SITE(118437), t187179, uint32_t(3)); }); });
(void)({ const Value t187184 = P15_79405; ({ const Value t187185[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t187186 = K2_79397; ({ const Value t187187[] = {({ const Value t187188 = get(K2_79397, NM(207), SITE(118438)); ({ const Value t187189[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t187188, NM(193), SITE(118439), t187189, uint32_t(1)); }); }), Value(0.6)}; invoke(t187186, NM(479), SITE(118440), t187187, uint32_t(2)); }); }), Value(0.8)}; invoke(t187184, NM(210), SITE(118441), t187185, uint32_t(3)); }); });
(void)({ r4_79400; undefined; });
return undefined;
}
// skywheel 94170
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80601 = c[0]; Value i_80602 = c[1]; Value T6_80603 = c[2]; 
double R6_80604 = 70.0; double h4_80605 = 84.0; Value P15_80606 = ({ const Value t189851[] = {K2_80601, T6_80603, made(SHAPE(965), {Value(Jmin(1.0, ((118.0 / num(get(T6_80603, NM(302), SITE(120086)))) / 160.0)))})}; call(G.kit3_3002, undefined, t189851, uint32_t(3)); }); Value c2_80607 = get(K2_80601, NM(186), SITE(120087)); double w_80608 = (num(get(K2_80601, NM(507), SITE(120088))) * 0.012); Value d_80609 = get(get(K2_80601, NM(207), SITE(120089)), NM(65), SITE(120090));
(void)({ const Value t189852 = P15_80606; ({ const Value t189853[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80605)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80605)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80605)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80605)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80606, NM(302), SITE(120091))))))}; invoke(t189852, NM(210), SITE(120092), t189853, uint32_t(3)); }); });
Value sp_80610 = Value(array());
{ double e_80611 = 0.0;
for (; (e_80611 < 28.0); (e_80611 = (e_80611 + 1.0))) {
{
double a2_80612 = (({ double t189855 = (e_80611 / 28.0); (t189855 * G.TAU7_1029); }) + w_80608);
(void)({ const Value t189856 = sp_80610; ({ const Value t189857[] = {listed({listed({Value(0.0), Value(h4_80605)}), listed({Value((std::cos(a2_80612) * R6_80604)), Value((h4_80605 + (std::sin(a2_80612) * R6_80604)))})})}; invoke(t189856, NM(2), SITE(120093), t189857, uint32_t(1)); }); });
}
} }
(void)({ const Value t189858 = P15_80606; ({ const Value t189859[] = {sp_80610, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189858, NM(210), SITE(120094), t189859, uint32_t(3)); }); });
for (Walk t189860(listed({Value(R6_80604), Value((R6_80604 - 3.0))})); t189860.next();) { Value r4_80613 = t189860.now();
{
(void)({ const Value t189861 = c2_80607; invoke(t189861, NM(119), SITE(120095), nullptr, uint32_t(0)); });
(void)({ const Value t189862 = c2_80607; ({ const Value t189863[] = {({ const Value t189864 = P15_80606; ({ const Value t189865[] = {Value(0.0)}; invoke(t189864, NM(481), SITE(120096), t189865, uint32_t(1)); }); }), ({ const Value t189866 = P15_80606; ({ const Value t189867[] = {Value(h4_80605)}; invoke(t189866, NM(485), SITE(120097), t189867, uint32_t(1)); }); }), Value((num(r4_80613) * num(get(P15_80606, NM(302), SITE(120098))))), Value(0.0), Value(G.TAU7_1029)}; invoke(t189862, NM(275), SITE(120099), t189863, uint32_t(5)); }); });
(void)({ const Value t189870 = ({ const Value t189868 = P15_80606; ({ const Value t189869[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189868, NM(178), SITE(120100), t189869, uint32_t(1)); }); }); set(c2_80607, NM(289), t189870, SITE(120101)); t189870; });
(void)({ const double t189871 = (equal(r4_80613, Value(R6_80604)) ? 1.8 : 1.0); set(c2_80607, NM(290), Value(t189871), SITE(120102)); t189871; });
(void)({ const Value t189872 = c2_80607; invoke(t189872, NM(291), SITE(120103), nullptr, uint32_t(0)); });
}
}
if (less(d_80609, Value(0.02), 1)) {
{ double e_80614 = 0.0;
for (; (e_80614 < 28.0); (e_80614 = (e_80614 + 1.0))) {
{
(void)({ const Value t189874 = c2_80607; invoke(t189874, NM(119), SITE(120104), nullptr, uint32_t(0)); });
(void)({ const Value t189875 = c2_80607; ({ const Value t189876[] = {({ const Value t189877 = P15_80606; ({ const Value t189878[] = {Value(0.0)}; invoke(t189877, NM(481), SITE(120105), t189878, uint32_t(1)); }); }), ({ const Value t189879 = P15_80606; ({ const Value t189880[] = {Value(h4_80605)}; invoke(t189879, NM(485), SITE(120106), t189880, uint32_t(1)); }); }), Value((R6_80604 * num(get(P15_80606, NM(302), SITE(120107))))), Value(({ double t189881 = (e_80614 / 28.0); (t189881 * G.TAU7_1029); })), Value(({ double t189882 = ((e_80614 + 1.05) / 28.0); (t189882 * G.TAU7_1029); }))}; invoke(t189875, NM(275), SITE(120108), t189876, uint32_t(5)); }); });
Value q2_80615 = ({ const Value t189883[] = {K2_80601, Value((double(i32((e_80614 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2936, undefined, t189883, uint32_t(3)); });
(void)({ const Value t189886 = ({ const Value t189884 = K2_80601; ({ const Value t189885[] = {q2_80615, Value((0.3 * num(d_80609)))}; invoke(t189884, NM(479), SITE(120109), t189885, uint32_t(2)); }); }); set(c2_80607, NM(289), t189886, SITE(120110)); t189886; });
(void)({ const double t189887 = 6.0; set(c2_80607, NM(290), Value(t189887), SITE(120111)); t189887; });
(void)({ const Value t189888 = c2_80607; invoke(t189888, NM(291), SITE(120112), nullptr, uint32_t(0)); });
(void)({ const Value t189893 = ({ const Value t189889 = K2_80601; ({ const Value t189890[] = {({ const Value t189891 = K2_80601; ({ const Value t189892[] = {q2_80615, G.WHITE3_1030, Value(0.25)}; invoke(t189891, NM(480), SITE(120113), t189892, uint32_t(3)); }); }), Value((0.9 * num(d_80609)))}; invoke(t189889, NM(479), SITE(120114), t189890, uint32_t(2)); }); }); set(c2_80607, NM(289), t189893, SITE(120115)); t189893; });
(void)({ const double t189894 = 2.0; set(c2_80607, NM(290), Value(t189894), SITE(120116)); t189894; });
(void)({ const Value t189895 = c2_80607; invoke(t189895, NM(291), SITE(120117), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80616 = 0.0;
for (; (e_80616 < 28.0); (e_80616 = (e_80616 + 1.0))) {
{
double a2_80617 = (({ double t189897 = (e_80616 / 28.0); (t189897 * G.TAU7_1029); }) + w_80608);
(void)({ const Value t189898 = P15_80606; ({ const Value t189899[] = {Value((std::cos(a2_80617) * (R6_80604 + 3.4))), Value((h4_80605 + (std::sin(a2_80617) * (R6_80604 + 3.4)))), Value(2.6), ({ const Value t189900 = K2_80601; ({ const Value t189901[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_1031, Value((0.5 * num(({ const Value t189902 = get(K2_80601, NM(207), SITE(120118)); ({ const Value t189903[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189902, NM(220), SITE(120119), t189903, uint32_t(4)); }); }))))}; invoke(t189900, NM(480), SITE(120120), t189901, uint32_t(3)); }); })}; invoke(t189898, NM(349), SITE(120121), t189899, uint32_t(4)); }); });
}
} }
(void)({ const Value t189904 = P15_80606; ({ const Value t189905[] = {Value(0.0), Value(h4_80605), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189904, NM(349), SITE(120122), t189905, uint32_t(4)); }); });
(void)({ const Value t189906 = P15_80606; ({ const Value t189907[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189906, NM(488), SITE(120123), t189907, uint32_t(5)); }); });
(void)({ const Value t189908 = P15_80606; ({ const Value t189909[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80602, NM(516), SITE(120124)), made(SHAPE(511), {Value(1.0), Value(0.85)})}; invoke(t189908, NM(495), SITE(120125), t189909, uint32_t(10)); }); });
return undefined;
}
// function 95028
Value w13278(const Call& c) { (void)c;     Value a2_81108 = c[0]; 
return listed({listed({a2_81108, Value(0.0)}), listed({a2_81108, Value(7.0)})});
}
// umbrella3 95301
Value w13315(const Call& c) { (void)c;     Value P15_81304 = c[0]; Value a2_81305 = c[1]; Value h4_81306 = c[2]; Value w_81307 = c[3]; Value q2_81308 = c[4]; 
(void)({ const Value t191853 = P15_81304; ({ const Value t191854[] = {listed({listed({listed({a2_81305, Value(0.0)}), listed({a2_81305, h4_81306})})}), get(P15_81304, NM(190), SITE(121340)), Value(1.0)}; invoke(t191853, NM(210), SITE(121341), t191854, uint32_t(3)); }); });
(void)({ const Value t191855 = P15_81304; ({ const Value t191856[] = {listed({listed({Value((num(a2_81305) - num(w_81307))), Value((num(h4_81306) - 0.5))}), listed({Value((num(a2_81305) - (num(w_81307) * 0.5))), Value((num(h4_81306) - 0.05))}), listed({a2_81305, add(h4_81306, Value(0.15))}), listed({add(a2_81305, Value((num(w_81307) * 0.5))), Value((num(h4_81306) - 0.05))}), listed({add(a2_81305, w_81307), Value((num(h4_81306) - 0.5))})}), q2_81308}; invoke(t191855, NM(487), SITE(121342), t191856, uint32_t(2)); }); });
return undefined;
}
// camp 98815
Value w13708(const Call& c) { (void)c;     Value K2_83322 = c[0]; Value q2_83323 = c[1]; Value T6_83324 = c[2]; 
(void)({ Value t196500 = get(q2_83323, NM(103), SITE(124076)); Value t196501 = get(q2_83323, NM(522), SITE(124077)); f3013(K2_83322, t196500, t196501, get(q2_83323, NM(532), SITE(124078)), T6_83324); });
return undefined;
}
// function 98875
Value w13717(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83375 = c.fn->held_()[0]; const Value q2_83376 = c.fn->held_()[1]; const Value T6_83377 = c.fn->held_()[2];   
{ double j_83382 = 0.0;
for (; (j_83382 < 2.0); (j_83382 = (j_83382 + 1.0))) {
(void)({ const Value t196627 = K2_83375; ({ const Value t196628[] = {Value(({ double t196629 = (num(get(q2_83376, NM(103), SITE(124152))) - 1.5); (t196629 + (j_83382 * 3.0)); })), get(q2_83376, NM(522), SITE(124153)), ({ Obj* t196630 = object(3); copyInto(t196630, ({ const Value t196631 = K2_83375; ({ const Value t196632[] = {({ Value t196633 = get(q2_83376, NM(532), SITE(124154)); add(t196633, Value(j_83382)); })}; invoke(t196631, NM(578), SITE(124155), t196632, uint32_t(1)); }); })); t196630->put(NM(361), TX(1324)); t196630->put(NM(370), Value((truthy(j_83382) ? (-1.0) : 1.0))); Value{t196630}; })}; invoke(t196627, NM(579), SITE(124156), t196628, uint32_t(3)); }); });
} }
(void)({ const Value t196634[] = {K2_83375, q2_83376, made(SHAPE(2045), {({ Value t196637 = listed({TX(139), TX(186), TX(1738)}); element(t196637, double(i32((num(({ const Value t196635 = T6_83377; ({ const Value t196636[] = {Value(3.0)}; invoke(t196635, NM(61), SITE(124157), t196636, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83376, NM(103), SITE(124158)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3135, undefined, t196634, uint32_t(3)); });
return undefined;
}
// function 99453
Value w13782(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83726 = c.fn->held_()[0]; const Value T6_83728 = c.fn->held_()[1]; const double W9_83734 = num(c.fn->held_()[2]); const Value m3_83733 = c.fn->held_()[3]; const Value PY_83731 = c.fn->held_()[4]; const Value i_83727 = c.fn->held_()[5];   
{ double j_83744 = 0.0;
for (; (j_83744 < 7.0); (j_83744 = (j_83744 + 1.0))) {
{
double a2_83745 = ((-0.6) + (j_83744 * 0.2));
Value P15_83746 = ({ const Value t197761[] = {K2_83726, ({ Value t197762 = get(T6_83728, NM(481), SITE(124982)); add(t197762, Value(((a2_83745 * W9_83734) * num(m3_83733)))); }), Value(({ Value t197768 = ({ const Value t197763[] = {({ const Value t197764 = get(K2_83726, NM(104), SITE(124983)); ({ const Value t197765[] = {add(get(i_83727, NM(103), SITE(124984)), Value((a2_83745 * W9_83734))), get(i_83727, NM(522), SITE(124985))}; invoke(t197764, NM(81), SITE(124986), t197765, uint32_t(2)); }); }), get(i_83727, NM(522), SITE(124987))}; call(PY_83731, undefined, t197763, uint32_t(2)); }); (num(t197768) - (((13.0 * (1.0 - (a2_83745 * a2_83745))) * (0.35 + (0.4 * num(({ const Value t197766 = T6_83728; ({ const Value t197767[] = {Value(j_83744)}; invoke(t197766, NM(61), SITE(124988), t197767, uint32_t(1)); }); }))))) * num(m3_83733))); })), Value(Jmax(num(m3_83733), 2.0)), get(T6_83728, NM(49), SITE(124989))}; call(G.pen4_2849, undefined, t197761, uint32_t(5)); });
(void)({ const Value t197769 = P15_83746; ({ const Value t197770[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t197771 = T6_83728; ({ const Value t197772[] = {({ Value t197774 = G.STRONG_3112; element(t197774, Jmod(num(({ double t197773 = (j_83744 * 2.0); add(Value(t197773), get(i_83727, NM(516), SITE(124990))); })), 9.0)); })}; invoke(t197771, NM(484), SITE(124991), t197772, uint32_t(1)); }); }), Value(false)}; invoke(t197769, NM(488), SITE(124992), t197770, uint32_t(6)); }); });
(void)({ const Value t197775 = P15_83746; ({ const Value t197776[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t197777 = T6_83728; ({ const Value t197778[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t197777, NM(484), SITE(124993), t197778, uint32_t(1)); }); })}; invoke(t197775, NM(349), SITE(124994), t197776, uint32_t(4)); }); });
(void)({ const Value t197779 = P15_83746; ({ const Value t197780[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t197781 = T6_83728; ({ const Value t197782[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t197781, NM(484), SITE(124995), t197782, uint32_t(1)); }); }), Value(false)}; invoke(t197779, NM(488), SITE(124996), t197780, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 100073
Value w13810(const Call& c) { (void)c;     Value __83931 = c[0]; Value e_83932 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83932) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83932) * 0.73))), Value(7.1)})});
}
// function 100220
Value w13832(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value i_84003 = c.fn->held_()[1];  Value o_84028 = c[0]; Value z_84029 = c[1]; Value H7_84030 = c[2]; 
return ({ const Value t198661 = K2_84002; ({ const Value t198662[] = {o_84028, z_84029, (less(z_84029, Value(52.0), 0) ? H7_84030 : Value(function(w13833, "", 0, {K2_84002, i_84003}, 2)))}; invoke(t198661, NM(1604), SITE(125551), t198662, uint32_t(3)); }); });
}
// factory 102653
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85204 = c[0]; Value i_85205 = c[1]; Value T6_85206 = c[2]; 
const Value t201733 = T6_85206; needObject(t201733); Value r4_85207 = get(t201733, NM(61), SITE(127344)); Value P15_85208 = ({ const Value t201734[] = {K2_85204, get(T6_85206, NM(481), SITE(127345)), add(get(T6_85206, NM(8), SITE(127346)), Value(1.0)), get(T6_85206, NM(302), SITE(127347)), get(T6_85206, NM(49), SITE(127348))}; call(G.pen5_3198, undefined, t201734, uint32_t(5)); }); Value q2_85209 = ({ const Value t201735 = T6_85206; ({ const Value t201736[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t201735, NM(484), SITE(127349), t201736, uint32_t(1)); }); }); const Value t201737 = K2_85204; needObject(t201737); Value c2_85210 = get(t201737, NM(186), SITE(127350)); Value L5_85211 = get(t201737, NM(207), SITE(127351));
(void)({ const double t201738 = 0.9; set(c2_85210, NM(290), Value(t201738), SITE(127352)); t201738; });
(void)({ const Value t201739 = P15_85208; ({ const Value t201740[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_85209}; invoke(t201739, NM(488), SITE(127353), t201740, uint32_t(5)); }); });
Value l_85212 = Value(array());
{ double e_85213 = 0.0;
for (; (e_85213 < 12.0); (e_85213 = (e_85213 + 1.0))) {
(void)({ const Value t201742 = l_85212; ({ const Value t201743[] = {listed({Value(((-48.0) + (e_85213 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_85213 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_85213 * 8.0))), Value(8.0)})}; invoke(t201742, NM(2), SITE(127354), t201743, uint32_t(3)); }); });
} }
(void)({ const Value t201744 = P15_85208; ({ const Value t201745[] = {({ Arr* t201746 = array(2); spread(t201746, l_85212); t201746->push(listed({Value(48.0), Value(8.0)})); Value{t201746}; }), ({ const Value t201747 = T6_85206; ({ const Value t201748[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t201747, NM(484), SITE(127355), t201748, uint32_t(1)); }); })}; invoke(t201744, NM(487), SITE(127356), t201745, uint32_t(2)); }); });
{ double e_85214 = 0.0;
for (; (e_85214 < 14.0); (e_85214 = (e_85214 + 1.0))) {
(void)({ const Value t201750 = P15_85208; ({ const Value t201751[] = {Value(((-45.0) + (e_85214 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t201752[] = {K2_85204, ({ const Value t201753[] = {Value(e_85214)}; call(r4_85207, undefined, t201753, uint32_t(1)); })}; call(G.pane7_3197, undefined, t201752, uint32_t(2)); }), Value(false)}; invoke(t201750, NM(488), SITE(127357), t201751, uint32_t(6)); }); });
} }
(void)({ const Value t201754 = P15_85208; ({ const Value t201755[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t201756 = T6_85206; ({ const Value t201757[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t201756, NM(484), SITE(127358), t201757, uint32_t(1)); }); })}; invoke(t201754, NM(488), SITE(127359), t201755, uint32_t(5)); }); });
(void)({ const Value t201758 = P15_85208; ({ const Value t201759[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t201760 = T6_85206; ({ const Value t201761[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t201760, NM(484), SITE(127360), t201761, uint32_t(1)); }); })}; invoke(t201758, NM(488), SITE(127361), t201759, uint32_t(5)); }); });
if (equal(({ const Value t201762[] = {get(K2_85204, NM(515), SITE(127362)), get(i_85205, NM(103), SITE(127363))}; call(G.peopleAt_1189, undefined, t201762, uint32_t(2)); }), TX(1277))) {
(void)({ const Value t201763 = P15_85208; ({ const Value t201764[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t201765 = K2_85204; ({ const Value t201766[] = {G.WHITE14_3188, Value((0.5 + (0.5 * num(get(L5_85211, NM(65), SITE(127364))))))}; invoke(t201765, NM(479), SITE(127365), t201766, uint32_t(2)); }); })}; invoke(t201763, NM(39), SITE(127366), t201764, uint32_t(5)); }); });
}
if (less(get(L5_85211, NM(65), SITE(127367)), Value(0.01), 1)) {
(void)({ const Value t201767[] = {K2_85204, P15_85208, ({ const Value t201768 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t201769[] = {Value(function(w14056, "", 1, {}, 2))}; invoke(t201768, NM(16), SITE(127368), t201769, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t201767, uint32_t(6)); });
}
return undefined;
}
// hallgate 104491
Value w14156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85967 = c[0]; Value i_85968 = c[1]; Value T6_85969 = c[2]; 
Value P15_85970 = ({ const Value t203899[] = {K2_85967, i_85968, T6_85969}; call(G.PT_3280, undefined, t203899, uint32_t(3)); }); const Value t203900 = T6_85969; needObject(t203900); Value r4_85971 = get(t203900, NM(61), SITE(128799)); Value wall6_85972 = ({ const Value t203901 = T6_85969; ({ const Value t203902[] = {({ Value t203904 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203904, double(i32((num(({ const Value t203903[] = {Value(1.0)}; call(r4_85971, undefined, t203903, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203901, NM(484), SITE(128800), t203902, uint32_t(1)); }); }); Value green5_85973 = ({ const Value t203905 = T6_85969; ({ const Value t203906[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203905, NM(484), SITE(128801), t203906, uint32_t(1)); }); }); Value pale2_85974 = ({ const Value t203907 = T6_85969; ({ const Value t203908[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203907, NM(484), SITE(128802), t203908, uint32_t(1)); }); }); Value dk_85975 = ({ const Value t203909 = K2_85967; ({ const Value t203910[] = {({ const Value t203911 = K2_85967; ({ const Value t203912[] = {({ const Value t203913 = get(K2_85967, NM(207), SITE(128803)); ({ const Value t203914[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203913, NM(193), SITE(128804), t203914, uint32_t(1)); }); }), G.WARM16_3275, Value((0.5 * num(get(get(K2_85967, NM(207), SITE(128805)), NM(65), SITE(128806)))))}; invoke(t203911, NM(480), SITE(128807), t203912, uint32_t(3)); }); })}; invoke(t203909, NM(479), SITE(128808), t203910, uint32_t(1)); }); });
(void)({ const Value t203915 = P15_85970; ({ const Value t203916[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203917 = T6_85969; ({ const Value t203918[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203917, NM(484), SITE(128809), t203918, uint32_t(1)); }); })}; invoke(t203915, NM(488), SITE(128810), t203916, uint32_t(5)); }); });
(void)({ const Value t203919 = P15_85970; ({ const Value t203920[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85972}; invoke(t203919, NM(488), SITE(128811), t203920, uint32_t(5)); }); });
(void)({ const Value t203921 = P15_85970; ({ const Value t203922[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85972}; invoke(t203921, NM(488), SITE(128812), t203922, uint32_t(5)); }); });
for (Walk t203923(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203923.next();) { const Value t203924 = listOf(t203923.now()); Value a2_85977 = element(t203924, 0.0); Value w_85978 = element(t203924, 1.0); Value h4_85979 = element(t203924, 2.0);
{
(void)({ const Value t203925 = P15_85970; ({ const Value t203926[] = {listed({listed({Value((num(a2_85977) - num(w_85978))), Value(0.5)}), listed({Value((num(a2_85977) - num(w_85978))), Value((num(h4_85979) - 0.8))}), listed({Value((num(a2_85977) - num(w_85978))), h4_85979, a2_85977, add(h4_85979, Value(0.1))}), listed({add(a2_85977, w_85978), h4_85979, add(a2_85977, w_85978), Value((num(h4_85979) - 0.8))}), listed({add(a2_85977, w_85978), Value(0.5)})}), dk_85975}; invoke(t203925, NM(722), SITE(128813), t203926, uint32_t(2)); }); });
(void)({ const Value t203927 = P15_85970; ({ const Value t203928[] = {listed({listed({Value(((num(a2_85977) - num(w_85978)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85977) - num(w_85978)) - 0.3)), Value((num(h4_85979) - 0.7))}), listed({Value(((num(a2_85977) - num(w_85978)) - 0.2)), add(h4_85979, Value(0.5)), a2_85977, add(h4_85979, Value(0.6))}), listed({add(add(a2_85977, w_85978), Value(0.2)), add(h4_85979, Value(0.5)), add(add(a2_85977, w_85978), Value(0.3)), Value((num(h4_85979) - 0.7))}), listed({add(add(a2_85977, w_85978), Value(0.3)), Value(0.5)})}), null, pale2_85974}; invoke(t203927, NM(722), SITE(128814), t203928, uint32_t(3)); }); });
}
}

(void)f14157((-7.6), 4.6, 5.3, 1.5, P15_85970, green5_85973, T6_85969);
(void)f14157(7.6, 4.6, 5.3, 1.5, P15_85970, green5_85973, T6_85969);
(void)f14157(0.0, 6.2, 7.5, 2.0, P15_85970, green5_85973, T6_85969);
(void)({ const Value t203929 = P15_85970; ({ const Value t203930[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203931 = T6_85969; ({ const Value t203932[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203931, NM(484), SITE(128815), t203932, uint32_t(1)); }); })}; invoke(t203929, NM(488), SITE(128816), t203930, uint32_t(5)); }); });
(void)({ const Value t203933 = P15_85970; ({ const Value t203934[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203935 = T6_85969; ({ const Value t203936[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203935, NM(484), SITE(128817), t203936, uint32_t(1)); }); }), Value(false)}; invoke(t203933, NM(488), SITE(128818), t203934, uint32_t(6)); }); });
for (Walk t203937(listed({Value((-3.4)), Value(3.4)})); t203937.next();) { Value a2_85985 = t203937.now();
(void)({ const Value t203938[] = {K2_85967, P15_85970, a2_85985, Value(3.6), get(G.NEON3_3193, NM(24), SITE(128819)), Value(0.5)}; call(G.silk_3296, undefined, t203938, uint32_t(6)); });
}
for (Walk t203939(listed({Value((-1.0)), Value(1.0)})); t203939.next();) { Value d_85986 = t203939.now();
{
(void)({ const Value t203940 = P15_85970; ({ const Value t203941[] = {({ const Value t203942[] = {add(get(i_85968, NM(516), SITE(128820)), d_85986), Value((num(d_85986) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t203942, uint32_t(7)); }), ({ const Value t203943 = T6_85969; ({ const Value t203944[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203943, NM(484), SITE(128821), t203944, uint32_t(1)); }); })}; invoke(t203940, NM(487), SITE(128822), t203941, uint32_t(2)); }); });
(void)({ const Value t203945 = P15_85970; ({ const Value t203946[] = {listed({listed({listed({Value((num(d_85986) * 14.4)), Value(0.0)}), listed({Value((num(d_85986) * 14.4)), Value(1.4)})})}), ({ const Value t203947 = T6_85969; ({ const Value t203948[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203947, NM(484), SITE(128823), t203948, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85969, NM(302), SITE(128824))))))}; invoke(t203945, NM(210), SITE(128825), t203946, uint32_t(3)); }); });
}
}
return undefined;
}
// rainbow 104601
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86051 = c[0]; Value i_86052 = c[1]; Value T6_86053 = c[2]; 
const Value t204174 = T6_86053; needObject(t204174); Value r4_86054 = get(t204174, NM(61), SITE(128942)); Value P15_86055 = ({ const Value t204175[] = {K2_86051, T6_86053, Value((less(({ const Value t204176[] = {Value(1.0)}; call(r4_86054, undefined, t204176, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t204175, uint32_t(4)); }); const Value t204177 = K2_86051; needObject(t204177); Value L5_86056 = get(t204177, NM(207), SITE(128943)); double rows6_86057 = 6.0; Value PAL_86058 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_86059 = Value(array());
(void)({ const Value t204178 = P15_86055; ({ const Value t204179[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t204180 = T6_86053; ({ const Value t204181[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t204180, NM(484), SITE(128944), t204181, uint32_t(1)); }); })}; invoke(t204178, NM(722), SITE(128945), t204179, uint32_t(2)); }); });
{ Box* y_86060 = box(Value((rows6_86057 - 1.0)));
for (bool t204182 = false;; t204182 = true) { if (t204182) { y_86060 = box(y_86060->v); (y_86060->v = Value((num(y_86060->v) - 1.0)));
 } if (!less(y_86060->v, Value(0.0), 3)) break;
{
double w_86061 = (38.0 - (num(y_86060->v) * 4.6));
{ Box* a2_86062 = box(Value(((-w_86061) + (2.0 * num(({ const Value t204186[] = {add(y_86060->v, Value(2.0))}; call(r4_86054, undefined, t204186, uint32_t(1)); }))))));
for (bool t204185 = false;; t204185 = true) { if (t204185) { a2_86062 = box(a2_86062->v); (void)(a2_86062->v = ({ Value t204184 = a2_86062->v; add(t204184, Value((5.4 + (1.8 * num(({ const Value t204183[] = {get(i_86052, NM(516), SITE(128946)), y_86060->v, Value(double(i32(num(a2_86062->v)) | i32(0.0)))}; call(G.hash_268, undefined, t204183, uint32_t(3)); })))))); }));
 } if (!less(a2_86062->v, Value((w_86061 - 4.0)), 0)) break;
{
double b_86064 = (({ double t204187 = (num(y_86060->v) * 4.1); (t204187 + (0.8 * num(f14167(1.0, i_86052, y_86060, a2_86062)))); }) - 1.0); double ww_86065 = (4.4 + (1.4 * num(f14167(2.0, i_86052, y_86060, a2_86062)))); double h4_86066 = (less(f14167(3.0, i_86052, y_86060, a2_86062), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t204188 = P15_86055; ({ const Value t204189[] = {a2_86062->v, Value(b_86064), Value(ww_86065), Value(h4_86066), ({ const Value t204190 = T6_86053; ({ const Value t204191[] = {element(PAL_86058, double(i32((num(f14167(4.0, i_86052, y_86060, a2_86062)) * 9.0)) | i32(0.0)))}; invoke(t204190, NM(484), SITE(128947), t204191, uint32_t(1)); }); })}; invoke(t204188, NM(488), SITE(128948), t204189, uint32_t(5)); }); });
if (less(f14167(5.0, i_86052, y_86060, a2_86062), Value(0.6), 0)) {
(void)({ const Value t204192 = P15_86055; ({ const Value t204193[] = {listed({listed({Value((num(a2_86062->v) - 0.4)), Value(((b_86064 + h4_86066) - 0.1))}), listed({add(a2_86062->v, Value(0.5)), Value(((b_86064 + h4_86066) + 1.3))}), listed({Value((num(add(a2_86062->v, Value(ww_86065))) - 0.5)), Value(((b_86064 + h4_86066) + 1.3))}), listed({add(add(a2_86062->v, Value(ww_86065)), Value(0.4)), Value(((b_86064 + h4_86066) - 0.1))})}), ({ const Value t204194 = T6_86053; ({ const Value t204195[] = {({ Value t204196 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t204196, double(i32((num(f14167(6.0, i_86052, y_86060, a2_86062)) * 3.0)) | i32(0.0))); })}; invoke(t204194, NM(484), SITE(128949), t204195, uint32_t(1)); }); })}; invoke(t204192, NM(487), SITE(128950), t204193, uint32_t(2)); }); });
} else {
(void)({ const Value t204197 = P15_86055; ({ const Value t204198[] = {Value((num(a2_86062->v) - 0.1)), Value((b_86064 + h4_86066)), Value((ww_86065 + 0.2)), Value(0.4), ({ const Value t204199 = T6_86053; ({ const Value t204200[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t204199, NM(484), SITE(128951), t204200, uint32_t(1)); }); })}; invoke(t204197, NM(488), SITE(128952), t204198, uint32_t(5)); }); });
}
(void)({ const Value t204201 = P15_86055; ({ const Value t204202[] = {add(a2_86062->v, Value(0.6)), Value(((b_86064 + 0.5) + ((h4_86066 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t204203[] = {K2_86051, f14167(7.0, i_86052, y_86060, a2_86062), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204203, uint32_t(3)); })}; invoke(t204201, NM(488), SITE(128953), t204202, uint32_t(5)); }); });
(void)({ const Value t204204 = P15_86055; ({ const Value t204205[] = {Value((num(add(a2_86062->v, Value(ww_86065))) - 1.8)), Value((b_86064 + 0.5)), Value(1.0), Value(((h4_86066 > 4.0) ? 1.2 : 1.9)), ({ const Value t204206[] = {K2_86051, f14167(8.0, i_86052, y_86060, a2_86062), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204206, uint32_t(3)); })}; invoke(t204204, NM(488), SITE(128954), t204205, uint32_t(5)); }); });
if (less(f14167(9.0, i_86052, y_86060, a2_86062), Value(0.16), 0)) {
(void)({ const Value t204207 = P15_86055; ({ const Value t204208[] = {({ const Value t204209[] = {Value(double(i32((num(a2_86062->v) * 3.0)) | i32(0.0))), add(add(a2_86062->v, Value(ww_86065)), Value(0.6)), Value((b_86064 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t204209, uint32_t(7)); }), ({ const Value t204210 = T6_86053; ({ const Value t204211[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t204210, NM(484), SITE(128955), t204211, uint32_t(1)); }); })}; invoke(t204207, NM(487), SITE(128956), t204208, uint32_t(2)); }); });
}
if (less(f14167(10.0, i_86052, y_86060, a2_86062), Value(0.3), 0)) {
(void)({ const Value t204212 = l_86059; ({ const Value t204213[] = {listed({add(a2_86062->v, Value((ww_86065 * 0.5))), Value(((b_86064 + h4_86066) - 0.4))})}; invoke(t204212, NM(2), SITE(128957), t204213, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t204214 = P15_86055; ({ const Value t204215[] = {listed({listed({listed({Value(((-3.0) + (num(y_86060->v) * 0.8))), Value(((num(y_86060->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_86060->v) * 0.8))), Value(((num(y_86060->v) * 4.1) + 2.1))})})}), ({ const Value t204216 = T6_86053; ({ const Value t204217[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t204216, NM(484), SITE(128958), t204217, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_86053, NM(302), SITE(128959))))))}; invoke(t204214, NM(210), SITE(128960), t204215, uint32_t(3)); }); });
}
} }
if (less(get(L5_86056, NM(65), SITE(128961)), Value(0.01), 1)) {
(void)({ const Value t204218[] = {K2_86051, P15_86055, l_86059, G.WARM16_3275, Value(0.9), Value(2.4)}; call(G.lampRow_3258, undefined, t204218, uint32_t(6)); });
}
return undefined;
}
// lakes 105454
Value w14248(const Call& c) { (void)c;     Value sd_86684 = c[0]; Value X_86685 = c[1]; 
double G23_86686 = 8600.0; double i_86687 = std::floor((num(X_86685) / G23_86686));
return ({ const Value t205923 = ({ const Value t205921 = listed({Value((i_86687 - 1.0)), Value(i_86687), Value((i_86687 + 1.0))}); ({ const Value t205922[] = {Value(function(w14249, "", 1, {sd_86684}, 2))}; invoke(t205921, NM(70), SITE(130025), t205922, uint32_t(1)); }); }); ({ const Value t205924[] = {Value(function(w14250, "", 1, {sd_86684, Value(G23_86686)}, 2))}; invoke(t205923, NM(16), SITE(130026), t205924, uint32_t(1)); }); });
}
// berg 105474
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value X_86719 = c[0]; Value z_86720 = c[1]; Value base11_86721 = c[2]; Value k_86722 = c[3]; Value sd_86723 = c[4]; 
Value n3_86724 = ({ const Value t205967[] = {sd_86723, k_86722, X_86719, z_86720}; call(G.roll2_3321, undefined, t205967, uint32_t(4)); }); double off3_86725 = Jmax(0.0, (num(z_86720) - 45.0)); Value a2_86726 = ({ const Value t205968[] = {sd_86723, k_86722, Value((num(X_86719) / ((num(z_86720) * 0.3) + 420.0)))}; call(G.ridge4_3322, undefined, t205968, uint32_t(3)); }); Value low9_86727 = ({ Value t205970 = add(base11_86721, Value(((num(({ const Value t205969[] = {Value(off3_86725), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205969, uint32_t(3)); })) * 9.0) * num(n3_86724)))); add(t205970, Value(((Jmin(off3_86725, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86726)))), n3_86724))))); });
if (less(z_86720, Value(2600.0), 0)) {
return low9_86727;
}
Value cut3_86728 = ({ const Value t205971[] = {sd_86723, add(k_86722, Value(300.0)), Value((num(X_86719) / ((num(z_86720) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205971, uint32_t(3)); }); double top3_86729 = (less(z_86720, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86727, ({ const Value t205972[] = {Value((150.0 * num(a2_86726))), Value((top3_86729 * ({ double t205977 = ({ double t205975 = (0.8 + (0.16 * num(({ const Value t205973[] = {cut3_86728, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205973, uint32_t(3)); })))); (t205975 + (0.12 * num(({ const Value t205974[] = {cut3_86728, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205974, uint32_t(3)); })))); }); (t205977 - (0.3 * num(({ const Value t205976[] = {Value((-num(cut3_86728))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205976, uint32_t(3)); })))); }))), ({ const Value t205978[] = {Value(std::log(num(z_86720))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205978, uint32_t(3)); })}; call(G.mix3_265, undefined, t205972, uint32_t(3)); }));
}
// rgb8 106870
Value w14359(const Call& c) { (void)c;     Value a2_87462 = c[0]; Value b_87463 = c[1]; Value t_87464 = c[2]; 
return ({ const Value t208210 = a2_87462; ({ const Value t208211[] = {Value(function(w14360, "", 2, {b_87463, t_87464}, 2))}; invoke(t208210, NM(16), SITE(131387), t208211, uint32_t(1)); }); });
}
// hills2 106912
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value X_87532 = c[0]; Value z_87533 = c[1]; Value base11_87534 = c[2]; Value k_87535 = c[3]; Value sd_87536 = c[4]; 
Value n3_87537 = ({ const Value t208289[] = {sd_87536, k_87535, X_87532, z_87533}; call(G.roll3_3357, undefined, t208289, uint32_t(4)); }); double off3_87538 = Jmax(0.0, (num(z_87533) - 45.0));
return Value((num(({ Value t208296 = ({ Value t208293 = add(base11_87534, Value(((num(({ const Value t208290[] = {Value(off3_87538), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t208290, uint32_t(3)); })) * 7.0) * num(n3_87537)))); add(t208293, Value(({ Value t208292 = ({ const Value t208291[] = {z_87533, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t208291, uint32_t(3)); }); (num(t208292) * (16.0 + (74.0 * num(add(n3_87537, Value(0.2)))))); }))); }); add(t208296, Value(({ Value t208295 = ({ const Value t208294[] = {z_87533, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t208294, uint32_t(3)); }); (num(t208295) * (120.0 + (330.0 * num(n3_87537)))); }))); })) - 1.2));
}
// dry 106934
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value d_87581 = c[0]; 
return Value((0.34 * (num(({ const Value t208336[] = {d_87581}; call(G.green3_3348, undefined, t208336, uint32_t(1)); })) - 0.72)));
}
// species 109041
Value w14534(const Call& c) { (void)c;     Value r4_87983 = c[0]; 
return (less(r4_87983, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87983, Value(0.86), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// liveoak 109610
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88081 = c[0]; 
Value m3_88082 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_88084 = 0.0;
for (; (i_88084 < 7.0); (i_88084 = (i_88084 + 1.0))) {
{
double u_88085 = (((i_88084 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209380 = m3_88082; ({ const Value t209381[] = {({ const Value t209382[] = {Value(({ double t209383 = (num(s2_88081) * 13.0); (t209383 + i_88084); })), Value((u_88085 * 0.56)), Value(((0.6 - ((0.1 * u_88085) * u_88085)) + (0.06 * num(({ const Value t209384[] = {s2_88081, Value(i_88084)}; call(G.hash_268, undefined, t209384, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t209382, uint32_t(7)); })}; invoke(t209380, NM(2), SITE(132011), t209381, uint32_t(1)); }); });
}
} }
(void)({ const Value t209385 = m3_88082; ({ const Value t209386[] = {({ const Value t209387[] = {s2_88081, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t209387, uint32_t(7)); })}; invoke(t209385, NM(2), SITE(132012), t209386, uint32_t(1)); }); });
{ double i_88086 = 0.0;
for (; (i_88086 < 13.0); (i_88086 = (i_88086 + 1.0))) {
{
double x_88087 = ({ double t209390 = ((((i_88086 / 12.0) * 2.0) - 1.0) * 0.62); (t209390 + (0.04 * (num(({ const Value t209389[] = {s2_88081, Value(i_88086), Value(8.0)}; call(G.hash_268, undefined, t209389, uint32_t(3)); })) - 0.5))); }); double y_88088 = (0.5 - (0.06 * num(({ const Value t209391[] = {s2_88081, Value(i_88086), Value(6.0)}; call(G.hash_268, undefined, t209391, uint32_t(3)); })))); double L5_88089 = (0.1 + (0.16 * num(({ const Value t209392[] = {s2_88081, Value(i_88086), Value(5.0)}; call(G.hash_268, undefined, t209392, uint32_t(3)); }))));
(void)({ const Value t209393 = m3_88082; ({ const Value t209394[] = {listed({listed({Value((x_88087 - 0.014)), Value(y_88088)}), listed({Value((x_88087 - 0.01)), Value((y_88088 - (L5_88089 * 0.6)))}), listed({Value(x_88087), Value((y_88088 - L5_88089))}), listed({Value((x_88087 + 0.012)), Value((y_88088 - (L5_88089 * 0.5)))}), listed({Value((x_88087 + 0.014)), Value(y_88088)})})}; invoke(t209393, NM(2), SITE(132013), t209394, uint32_t(1)); }); });
}
} }
Value g_88083 = ({ const Value t209395[] = {m3_88082}; call(G.many3_3207, undefined, t209395, uint32_t(1)); });
(void)({ const Value t209396 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_88083, NM(52), t209396, SITE(132014)); t209396; });
(void)({ const double t209397 = 24.0; set(g_88083, NM(56), Value(t209397), SITE(132015)); t209397; });
(void)({ const Value t209398 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_88083, NM(57), t209398, SITE(132016)); t209398; });
return g_88083;
}
// flats 111266
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89030 = c[0]; Value q2_89031 = c[1]; Value T6_89032 = c[2]; 
Value z_89033 = get(q2_89031, NM(522), SITE(133736)); double m3_89034 = ({ Value t212290 = get(K2_89030, NM(116), SITE(133737)); (num(t212290) / num(add(z_89033, get(K2_89030, NM(517), SITE(133738))))); }); Value P15_89035 = ({ const Value t212291[] = {K2_89030, ({ const Value t212292 = K2_89030; ({ const Value t212293[] = {({ Value t212294 = get(q2_89031, NM(103), SITE(133739)); add(t212294, Value((3.0 * std::sin((num(get(K2_89030, NM(507), SITE(133740))) * 0.04))))); }), z_89033}; invoke(t212292, NM(523), SITE(133741), t212293, uint32_t(2)); }); }), ({ const Value t212295 = K2_89030; ({ const Value t212296[] = {Value(0.0), z_89033}; invoke(t212295, NM(524), SITE(133742), t212296, uint32_t(2)); }); }), Value(m3_89034), get(T6_89032, NM(190), SITE(133743))}; call(G.pen5_3198, undefined, t212291, uint32_t(5)); }); Value f3_89036 = get(T6_89032, NM(204), SITE(133744));
(void)({ const Value t212297[] = {K2_89030, P15_89035, Value(0.0), Value(5.6), ({ const Value t212298[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_89036, undefined, t212298, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t212297, uint32_t(6)); });
(void)({ const Value t212299 = P15_89035; ({ const Value t212300[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_89032, NM(190), SITE(133745)), Value(1.0)}; invoke(t212299, NM(210), SITE(133746), t212300, uint32_t(3)); }); });

(void)f14696((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_89035, f3_89036, m3_89034);
(void)f14696(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_89035, f3_89036, m3_89034);
(void)({ const Value t212301 = P15_89035; ({ const Value t212302[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t212303 = K2_89030; ({ const Value t212304[] = {get(K2_89030, NM(49), SITE(133747)), Value(0.7)}; invoke(t212303, NM(479), SITE(133748), t212304, uint32_t(2)); }); }), Value(0.8)}; invoke(t212301, NM(210), SITE(133749), t212302, uint32_t(3)); }); });
return undefined;
}
// low5 111990
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value w_89393 = c[0]; Value X_89394 = c[1]; 
if (!truthy(({ Value t213302; t213302 = ({ const Value t213303 = w_89393; if (t213303.none()) goto L213301; get(t213303, NM(100), SITE(134427)); }); L213301: t213302; }))) {
return Value(0.0);
}
Value m3_89395 = ({ const Value t213304 = G.LOW6_3524; ({ const Value t213305[] = {w_89393}; invoke(t213304, NM(75), SITE(134428), t213305, uint32_t(1)); }); });
if (!truthy(m3_89395)) {
(void)({ const Value t213306 = G.LOW6_3524; ({ const Value t213307[] = {w_89393, (m3_89395 = construct(global(NM(653), SITE(134429)), nullptr, uint32_t(0)))}; invoke(t213306, NM(76), SITE(134430), t213307, uint32_t(2)); }); });
}
double k_89396 = std::floor((num(X_89394) / 2000.0));
Value l_89397 = ({ const Value t213308 = m3_89395; ({ const Value t213309[] = {Value(k_89396)}; invoke(t213308, NM(75), SITE(134431), t213309, uint32_t(1)); }); });
if (!truthy(l_89397)) {
{
if (less(get(m3_89395, NM(111), SITE(134432)), Value(60.0), 1)) {
(void)({ const Value t213310 = m3_89395; invoke(t213310, NM(478), SITE(134433), nullptr, uint32_t(0)); });
}
(void)({ const Value t213311 = m3_89395; ({ const Value t213312[] = {Value(k_89396), (l_89397 = ({ const Value t213317 = ({ const Value t213315 = ({ const Value t213313 = w_89393; ({ const Value t213314[] = {Value(((k_89396 * 2000.0) - 300.0)), Value(((k_89396 * 2000.0) + 2300.0)), TX(587)}; invoke(t213313, NM(100), SITE(134434), t213314, uint32_t(3)); }); }); ({ const Value t213316[] = {Value(function(w14762, "", 1, {}, 2))}; invoke(t213315, NM(70), SITE(134435), t213316, uint32_t(1)); }); }); ({ const Value t213318[] = {Value(function(w14763, "", 1, {}, 2))}; invoke(t213317, NM(16), SITE(134436), t213318, uint32_t(1)); }); }))}; invoke(t213311, NM(76), SITE(134437), t213312, uint32_t(2)); }); });
}
}
double o_89398 = 0.0;
for (Walk t213319(l_89397); t213319.next();) { const Value t213320 = listOf(t213319.now()); Value s2_89401 = element(t213320, 0.0); Value W9_89402 = element(t213320, 1.0);
(void)(o_89398 = ({ double t213322 = o_89398; Jmax(t213322, (1.0 - num(({ const Value t213321[] = {Value(std::fabs((num(X_89394) - num(s2_89401)))), W9_89402, add(W9_89402, Value(55.0))}; call(G.ease_267, undefined, t213321, uint32_t(3)); })))); }));
}
return Value(o_89398);
}
// slough 112032
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89438 = c[0]; Value X_89439 = c[1]; 
Value q2_89440 = ({ const Value t213376[] = {sd_89438, Value(std::floor((num(X_89439) / G.POOL2_3531)))}; call(G.pool3_3532, undefined, t213376, uint32_t(2)); });
return Value((truthy(q2_89440) ? Jmax(0.0, (1.0 - (({ double t213377 = std::fabs((num(X_89439) - num(element(q2_89440, 0.0)))); (t213377 / num(element(q2_89440, 1.0))); }) / 0.9))) : 0.0));
}
// starisle 112583
Value w14779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89483 = c[0]; Value i_89484 = c[1]; Value T6_89485 = c[2]; 
Value P15_89486 = ({ const Value t213430[] = {K2_89483, i_89484, T6_89485}; call(G.float_3447, undefined, t213430, uint32_t(3)); }); const Value t213431 = T6_89485; needObject(t213431); Value r4_89487 = get(t213431, NM(61), SITE(134469)); Value mat5_89488 = get(t213431, NM(484), SITE(134470)); Value g_89489 = ({ const Value t213432[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89488, undefined, t213432, uint32_t(1)); });
(void)({ const Value t213433 = P15_89486; ({ const Value t213434[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t213435[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89488, undefined, t213435, uint32_t(1)); })}; invoke(t213433, NM(488), SITE(134471), t213434, uint32_t(5)); }); });
(void)({ const Value t213436 = P15_89486; ({ const Value t213437[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89489, Value(false)}; invoke(t213436, NM(487), SITE(134472), t213437, uint32_t(3)); }); });
{ double e_89490 = 0.0;
for (; (e_89490 < 5.0); (e_89490 = (e_89490 + 1.0))) {
{
double a2_89491 = ((-76.0) + (e_89490 * 31.5)); double k_89492 = Jmod(num(({ Value t213439 = get(i_89484, NM(516), SITE(134473)); add(t213439, Value((e_89490 * 3.0))); })), 4.0); Value wall6_89493 = ({ const Value t213440[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89492)}; call(mat5_89488, undefined, t213440, uint32_t(1)); }); Value tile2_89494 = ({ const Value t213441[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89488, undefined, t213441, uint32_t(1)); });
if ((k_89492 == 3.0)) {
{
(void)({ const Value t213442 = P15_89486; ({ const Value t213443[] = {Value(a2_89491), Value(2.0), Value(20.0), Value(4.0), wall6_89493}; invoke(t213442, NM(488), SITE(134474), t213443, uint32_t(5)); }); });
(void)({ const Value t213444 = P15_89486; ({ const Value t213445[] = {Value((a2_89491 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89493}; invoke(t213444, NM(488), SITE(134475), t213445, uint32_t(5)); }); });
(void)({ const Value t213446 = P15_89486; ({ const Value t213447[] = {Value((a2_89491 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t213448[] = {K2_89483, ({ const Value t213449[] = {Value(e_89490)}; call(r4_89487, undefined, t213449, uint32_t(1)); })}; call(G.glass2_3516, undefined, t213448, uint32_t(2)); })}; invoke(t213446, NM(488), SITE(134476), t213447, uint32_t(5)); }); });
(void)({ const Value t213450 = P15_89486; ({ const Value t213451[] = {Value((a2_89491 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t213452[] = {K2_89483, ({ const Value t213453[] = {Value((e_89490 + 9.0))}; call(r4_89487, undefined, t213453, uint32_t(1)); })}; call(G.glass2_3516, undefined, t213452, uint32_t(2)); })}; invoke(t213450, NM(488), SITE(134477), t213451, uint32_t(5)); }); });
(void)({ const Value t213454 = P15_89486; ({ const Value t213455[] = {Value((a2_89491 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t213456[] = {G.CREAM5_3507}; call(mat5_89488, undefined, t213456, uint32_t(1)); })}; invoke(t213454, NM(488), SITE(134478), t213455, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t213457 = P15_89486; ({ const Value t213458[] = {Value(a2_89491), Value(2.0), Value(21.0), Value(6.4), wall6_89493}; invoke(t213457, NM(488), SITE(134479), t213458, uint32_t(5)); }); });
(void)({ const Value t213459 = P15_89486; ({ const Value t213460[] = {listed({listed({Value((a2_89491 - 1.0)), Value(8.2)}), listed({Value((a2_89491 + 3.0)), Value(11.0)}), listed({Value((a2_89491 + 18.0)), Value(11.0)}), listed({Value((a2_89491 + 22.0)), Value(8.2)})}), ((k_89492 == 1.0) ? tile2_89494 : ({ const Value t213461[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89488, undefined, t213461, uint32_t(1)); }))}; invoke(t213459, NM(487), SITE(134480), t213460, uint32_t(2)); }); });
if ((k_89492 < 2.0)) {
{
(void)({ const Value t213462 = P15_89486; ({ const Value t213463[] = {Value((a2_89491 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89493}; invoke(t213462, NM(488), SITE(134481), t213463, uint32_t(5)); }); });
(void)({ const Value t213464 = P15_89486; ({ const Value t213465[] = {listed({listed({Value((a2_89491 + 13.4)), Value(13.0)}), listed({Value((a2_89491 + 16.0)), Value(15.0)}), listed({Value((a2_89491 + 18.6)), Value(13.0)})}), tile2_89494}; invoke(t213464, NM(487), SITE(134482), t213465, uint32_t(2)); }); });
}
}
(void)({ const Value t213466[] = {K2_89483, P15_89486, Value((a2_89491 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t213467 = get(i_89484, NM(516), SITE(134483)); add(t213467, Value(e_89490)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3517, undefined, t213466, uint32_t(12)); });
}
}
for (Walk t213468(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t213468.next();) { const Value t213469 = listOf(t213468.now()); Value x_89495 = element(t213469, 0.0); Value h4_89496 = element(t213469, 1.0);
(void)({ Value t213473 = add(Value(a2_89491), x_89495); Value t213474 = add(h4_89496, Value((3.0 * num(({ const Value t213470[] = {add(Value((e_89490 * 5.0)), x_89495)}; call(r4_89487, undefined, t213470, uint32_t(1)); }))))); double t213475 = double(i32(num(add(({ Value t213471 = get(i_89484, NM(516), SITE(134484)); add(t213471, Value((e_89490 * 7.0))); }), x_89495))) | i32(0.0)); Value t213476 = ({ const Value t213472[] = {G.LEAF2_3504}; call(mat5_89488, undefined, t213472, uint32_t(1)); }); f3305(K2_89483, P15_89486, t213473, t213474, Value(t213475), t213476, (equal(x_89495, Value(24.0)) ? TX(2242) : TX(2241))); });
}
(void)({ const Value t213477 = P15_89486; ({ const Value t213478[] = {Value((a2_89491 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t213479[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89488, undefined, t213479, uint32_t(1)); })}; invoke(t213477, NM(488), SITE(134485), t213478, uint32_t(5)); }); });
if (less(({ const Value t213480[] = {Value((40.0 + e_89490))}; call(r4_89487, undefined, t213480, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89497 = ({ const Value t213481[] = {K2_89483, ({ const Value t213482 = K2_89483; ({ const Value t213483[] = {add(add(get(i_89484, NM(103), SITE(134486)), Value(a2_89491)), Value(8.0)), Value((num(get(i_89484, NM(522), SITE(134487))) - 8.0))}; invoke(t213482, NM(523), SITE(134488), t213483, uint32_t(2)); }); }), ({ const Value t213484 = K2_89483; ({ const Value t213485[] = {Value((0.08 * std::sin(num(({ Value t213486 = get(K2_89483, NM(507), SITE(134489)); add(t213486, Value(e_89490)); }))))), Value((num(get(i_89484, NM(522), SITE(134490))) - 8.0))}; invoke(t213484, NM(524), SITE(134491), t213485, uint32_t(2)); }); }), Value(({ Value t213488 = get(K2_89483, NM(116), SITE(134492)); (num(t213488) / num(({ double t213487 = (num(get(i_89484, NM(522), SITE(134493))) - 8.0); add(Value(t213487), get(K2_89483, NM(517), SITE(134494))); }))); })), get(P15_89486, NM(190), SITE(134495))}; call(G.pen5_3198, undefined, t213481, uint32_t(5)); });
(void)({ const Value t213489[] = {K2_89483, Q6_89497, Value(0.0), Value(11.0), ({ const Value t213490[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89488, undefined, t213490, uint32_t(1)); }), made(SHAPE(575), {Value(1.1)})}; call(G.boat2_3432, undefined, t213489, uint32_t(6)); });
(void)({ const Value t213491 = Q6_89497; ({ const Value t213492[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t213493[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89488, undefined, t213493, uint32_t(1)); })}; invoke(t213491, NM(487), SITE(134496), t213492, uint32_t(2)); }); });
(void)({ const Value t213494 = Q6_89497; ({ const Value t213495[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t213496[] = {K2_89483, Value(0.4)}; call(G.glass2_3516, undefined, t213496, uint32_t(2)); })}; invoke(t213494, NM(488), SITE(134497), t213495, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t213497[] = {K2_89483, P15_89486, ({ const Value t213498 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t213499[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t213498, NM(16), SITE(134498), t213499, uint32_t(1)); }); }), G.WARM19_3501}; call(G.lampRow_3258, undefined, t213497, uint32_t(4)); });
return undefined;
}
// function 113682
Value w14885(const Call& c) { (void)c;     Value x_90261 = c[0]; 
return listed({listed({x_90261, Value((-0.5))}), listed({x_90261, Value(2.2)})});
}
// fair2 114231
Value w14946(const Call& c) { (void)c;     Value K2_90602 = c[0]; 
return Value((less(get(get(K2_90602, NM(504), SITE(136388)), NM(542), SITE(136389)), Value(0.2), 0) && less(get(get(K2_90602, NM(207), SITE(136390)), NM(577), SITE(136391)), Value((-6.0)), 1)));
}
// function 114964
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value e_90744 = c[0]; 
return ({ const Value t217250 = ({ const Value t217249[] = {e_90744}; call(G.night6_3584, undefined, t217249, uint32_t(1)); }); !truthy(t217250) ? t217250 : Value(less(get(get(e_90744, NM(504), SITE(136552)), NM(542), SITE(136553)), Value(0.05), 0)); });
}
// function 115132
Value w15015(const Call& c) { (void)c;     Value e_90755 = c[0]; 
return Value(less(get(get(e_90755, NM(504), SITE(136564)), NM(542), SITE(136565)), Value(0.3), 0));
}
// function 117429
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value k_91752 = c[0]; 
return element(G.BEASTS_2038, k_91752);
}
// onto3 119887
Value w15341(const Call& c) { (void)c;     Value B14_92068 = c[0]; Value f3_92069 = c[1]; 
const Value t219910 = B14_92068; needObject(t219910); Value c2_92070 = get(t219910, NM(186), SITE(138078));
(void)({ const Value t219911 = c2_92070; invoke(t219911, NM(35), SITE(138079), nullptr, uint32_t(0)); });
(void)({ const Value t219912 = c2_92070; ({ const Value t219913[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219912, NM(188), SITE(138080), t219913, uint32_t(2)); }); });
{ Finally fin_219914([&] {
(void)({ const Value t219915 = c2_92070; invoke(t219915, NM(40), SITE(138081), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219916[] = {c2_92070}; call(f3_92069, undefined, t219916, uint32_t(1)); });
}
}
return undefined;
}
// shell5 120021
Value f15358(Value x_92150, double w_92151, double H7_92152, Value c2_92141, Value P15_92139, Value wall6_92144, Value mat5_92140) { 
(void)({ const Value t220089 = c2_92141; invoke(t220089, NM(35), SITE(138194), nullptr, uint32_t(0)); });
(void)({ const Value t220090 = c2_92141; invoke(t220090, NM(119), SITE(138195), nullptr, uint32_t(0)); });
(void)({ const Value t220091 = c2_92141; ({ const Value t220092[] = {({ const Value t220093 = P15_92139; ({ const Value t220094[] = {Value(((num(x_92150) - w_92151) - 1.0))}; invoke(t220093, NM(481), SITE(138196), t220094, uint32_t(1)); }); }), ({ const Value t220095 = P15_92139; ({ const Value t220096[] = {Value(H7_92152)}; invoke(t220095, NM(485), SITE(138197), t220096, uint32_t(1)); }); }), Value((((2.0 * w_92151) + 2.0) * num(get(P15_92139, NM(302), SITE(138198))))), Value(((H7_92152 * num(get(P15_92139, NM(302), SITE(138199)))) + 2.0))}; invoke(t220091, NM(120), SITE(138200), t220092, uint32_t(4)); }); });
(void)({ const Value t220097 = c2_92141; invoke(t220097, NM(121), SITE(138201), nullptr, uint32_t(0)); });
(void)({ const Value t220098 = P15_92139; ({ const Value t220099[] = {listed({listed({Value((num(x_92150) - w_92151)), Value(0.0)}), listed({Value((num(x_92150) - w_92151)), Value(4.6), Value((num(x_92150) - (w_92151 * 0.5))), Value(6.2)}), listed({x_92150, Value(7.2), add(x_92150, Value((w_92151 * 0.5))), Value(6.2)}), listed({add(x_92150, Value(w_92151)), Value(4.6), add(x_92150, Value(w_92151)), Value(0.0)})}), wall6_92144}; invoke(t220098, NM(722), SITE(138202), t220099, uint32_t(2)); }); });
(void)({ const Value t220100 = c2_92141; const Value t220102 = get(t220100, NM(30), SITE(138203)); const double t220103 = (num(t220102) * 0.4); set(t220100, NM(30), Value(t220103), SITE(138204)); t220103; });
(void)({ const Value t220104 = P15_92139; ({ const Value t220105[] = {({ const Value t220106 = global(NM(122), SITE(138205)); ({ const Value t220107[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15359, "", 2, {x_92150, Value(w_92151)}, 2))}; invoke(t220106, NM(123), SITE(138206), t220107, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t220104, NM(210), SITE(138207), t220105, uint32_t(3)); }); });
(void)({ const Value t220108 = c2_92141; const Value t220110 = get(t220108, NM(30), SITE(138208)); const double t220111 = (num(t220110) / 0.4); set(t220108, NM(30), Value(t220111), SITE(138209)); t220111; });
(void)({ const Value t220112 = c2_92141; invoke(t220112, NM(40), SITE(138210), nullptr, uint32_t(0)); });
if ((H7_92152 < 6.4)) {
(void)({ const Value t220113 = P15_92139; ({ const Value t220114[] = {listed({listed({listed({Value((num(x_92150) - (w_92151 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92152 / 7.4), 2.0))))))), Value(H7_92152)}), listed({add(x_92150, Value((w_92151 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H7_92152 / 7.4), 2.0))))))), Value(H7_92152)})})}), ({ const Value t220115[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_92140, undefined, t220115, uint32_t(1)); }), Value(1.6)}; invoke(t220113, NM(210), SITE(138211), t220114, uint32_t(3)); }); });
}
return undefined;
}
// function 120875
Value w15422(const Call& c) { (void)c;   const Value v_92558 = c.fn->held_()[0];  Value i_92559 = c[0]; 
return ({ const Value t221368[] = {({ const Value t221369 = v_92558; ({ const Value t221370[] = {i_92559, add(i_92559, Value(2.0))}; invoke(t221369, NM(74), SITE(138947), t221370, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138946)), undefined, t221368, uint32_t(2)); });
}
// torii 122301
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93216 = c[0]; Value P15_93217 = c[1]; Value x_93218 = c[2]; Value h4_93219 = c[3]; Value t222842 = c[4]; if (t222842.undef()) t222842 = G.VERM_3913; Value q2_93220 = t222842; Value t222843 = c[5]; if (t222843.undef()) t222843 = Value(object()); Value o_93221 = t222843; 
Value f3_93222 = ({ const Value t222845 = get(o_93221, NM(204), SITE(139802)); truthy(t222845) ? t222845 : ({ const Value t222844[] = {K2_93216}; call(G.near6_3195, undefined, t222844, uint32_t(1)); }); }); Value col_93223 = ({ const Value t222846[] = {q2_93220}; call(f3_93222, undefined, t222846, uint32_t(1)); }); Value dk_93224 = ({ const Value t222847[] = {((equal(get(o_93221, NM(191), SITE(139804)), Value(1.0)) || !truthy(get(o_93221, NM(191), SITE(139805)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_93221, NM(191), SITE(139803)))}; call(f3_93222, undefined, t222847, uint32_t(1)); }); double s2_93225 = (num(h4_93219) * 0.36); double w_93226 = (num(h4_93219) * 0.042); double W9_93227 = (num(h4_93219) * 0.66); double y_93228 = (num(h4_93219) * 0.9); Value P211_93229 = P15_93217;

(void)({ const Value t222848 = P15_93217; ({ const Value t222849[] = {Value(({ double t222850 = (num(x_93218) - s2_93225); (t222850 - (num(h4_93219) * 0.1)); })), Value((num(h4_93219) * 0.7)), Value(((s2_93225 + (num(h4_93219) * 0.1)) * 2.0)), Value((num(h4_93219) * 0.056)), col_93223}; invoke(t222848, NM(488), SITE(139806), t222849, uint32_t(5)); }); });
(void)f15549((-1.0), P211_93229, x_93218, s2_93225, w_93226, y_93228, col_93223);
(void)f15549(1.0, P211_93229, x_93218, s2_93225, w_93226, y_93228, col_93223);
(void)({ const Value t222851 = P15_93217; ({ const Value t222852[] = {Value((num(x_93218) - (num(h4_93219) * 0.03))), Value((num(h4_93219) * 0.75)), Value((num(h4_93219) * 0.06)), Value((num(h4_93219) * 0.14)), col_93223}; invoke(t222851, NM(488), SITE(139807), t222852, uint32_t(5)); }); });
(void)({ const Value t222853 = P15_93217; ({ const Value t222854[] = {Value((num(x_93218) - (W9_93227 * 0.9))), Value((num(h4_93219) * 0.88)), Value((W9_93227 * 1.8)), Value((num(h4_93219) * 0.046)), col_93223}; invoke(t222853, NM(488), SITE(139808), t222854, uint32_t(5)); }); });
(void)({ const Value t222855 = P15_93217; ({ const Value t222856[] = {listed({listed({Value((num(x_93218) - W9_93227)), Value(({ double t222857 = (num(h4_93219) * 0.965); (t222857 + (num(h4_93219) * 0.03)); }))}), listed({Value((num(x_93218) - (W9_93227 * 0.5))), Value((num(h4_93219) * 0.925)), x_93218, Value((num(h4_93219) * 0.925))}), listed({add(x_93218, Value((W9_93227 * 0.5))), Value((num(h4_93219) * 0.925)), add(x_93218, Value(W9_93227)), Value(({ double t222858 = (num(h4_93219) * 0.965); (t222858 + (num(h4_93219) * 0.03)); }))}), listed({add(x_93218, Value((W9_93227 * 1.02))), Value(({ double t222859 = (num(h4_93219) * 1.02); (t222859 + (num(h4_93219) * 0.02)); }))}), listed({add(x_93218, Value((W9_93227 * 0.5))), Value((num(h4_93219) * 0.985)), x_93218, Value((num(h4_93219) * 0.985))}), listed({Value((num(x_93218) - (W9_93227 * 0.5))), Value((num(h4_93219) * 0.985)), Value((num(x_93218) - (W9_93227 * 1.02))), Value(({ double t222860 = (num(h4_93219) * 1.02); (t222860 + (num(h4_93219) * 0.02)); }))})}), (truthy(get(o_93221, NM(1113), SITE(139809))) ? col_93223 : dk_93224)}; invoke(t222855, NM(722), SITE(139810), t222856, uint32_t(2)); }); });
if (!truthy(get(o_93221, NM(1113), SITE(139811)))) {
for (Walk t222861(listed({Value((-1.0)), Value(1.0)})); t222861.next();) { Value d_93232 = t222861.now();
(void)({ const Value t222862 = P15_93217; ({ const Value t222863[] = {Value((num(add(x_93218, Value((num(d_93232) * s2_93225)))) - (w_93226 * 1.15))), Value(0.0), Value((w_93226 * 2.3)), Value((num(h4_93219) * 0.075)), dk_93224}; invoke(t222862, NM(488), SITE(139812), t222863, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222864 = get(o_93221, NM(91), SITE(139813)); !truthy(t222864) ? t222864 : Value(((num(h4_93219) * num(get(P15_93217, NM(302), SITE(139814)))) > 34.0)); }))) {
{
(void)({ const Value t222865 = P15_93217; ({ const Value t222866[] = {Value((num(x_93218) - (num(h4_93219) * 0.055))), Value((num(h4_93219) * 0.745)), Value((num(h4_93219) * 0.11)), Value((num(h4_93219) * 0.15)), ({ const Value t222867[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_93222, undefined, t222867, uint32_t(1)); })}; invoke(t222865, NM(488), SITE(139815), t222866, uint32_t(5)); }); });
(void)({ const Value t222868[] = {K2_93216, P15_93217, get(o_93221, NM(91), SITE(139816)), x_93218, Value((num(h4_93219) * 0.89)), Value((num(h4_93219) * 0.065)), ({ const Value t222869 = K2_93216; ({ const Value t222870[] = {({ const Value t222871 = get(K2_93216, NM(207), SITE(139817)); ({ const Value t222872[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222871, NM(193), SITE(139818), t222872, uint32_t(1)); }); })}; invoke(t222869, NM(479), SITE(139819), t222870, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t222868, uint32_t(7)); });
}
}
if (truthy(get(o_93221, NM(1782), SITE(139820)))) {
(void)({ const Value t222873[] = {K2_93216, P15_93217, Value((num(x_93218) - s2_93225)), add(x_93218, Value(s2_93225)), Value((num(h4_93219) * 0.7)), Value((num(h4_93219) * 0.06))}; call(G.rope_3940, undefined, t222873, uint32_t(6)); });
}
return undefined;
}
// quarter 123696
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93677 = c[0]; Value P15_93678 = c[1]; Value r4_93679 = c[2]; Value i_93680 = c[3]; Value G23_93681 = c[4]; Value X_93682 = c[5]; 
Value u_93683 = ({ const Value t223582[] = {Value(1.0)}; call(r4_93679, undefined, t223582, uint32_t(1)); }); double n3_93684 = ((std::fabs(num(i_93680)) * 4.0) + 3.0);
if (less(u_93683, Value(0.07), 0)) {
{
(void)({ const Value t223583[] = {K2_93677, P15_93678, r4_93679, i_93680, G23_93681, X_93682}; call(G.cornershrineOr_4012, undefined, t223583, uint32_t(6)); });
return undefined;
}
}
if (less(u_93683, Value(0.62), 0)) {
{
(void)({ const Value t223584[] = {K2_93677, P15_93678, Value(0.0), Value((num(G23_93681) * 0.5)), Value(n3_93684), X_93682}; call(G.oldshop_4009, undefined, t223584, uint32_t(6)); });
(void)({ const Value t223585[] = {K2_93677, P15_93678, Value((num(G23_93681) * 0.5)), Value((num(G23_93681) * 0.5)), Value((n3_93684 + 1.0)), X_93682}; call(G.oldshop_4009, undefined, t223585, uint32_t(6)); });
}
} else {
if (less(u_93683, Value(0.82), 0)) {
{
(void)({ const Value t223586[] = {K2_93677, P15_93678, Value(0.0), Value((num(G23_93681) * 0.46)), Value(n3_93684), X_93682, made(SHAPE(2210), {Value((2.0 + double(i32((num(({ const Value t223587[] = {Value(2.0)}; call(r4_93679, undefined, t223587, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t223588[] = {Value(3.0)}; call(r4_93679, undefined, t223588, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_4006, undefined, t223586, uint32_t(7)); });
(void)({ const Value t223589[] = {K2_93677, P15_93678, Value((num(G23_93681) * 0.46)), Value((num(G23_93681) * 0.54)), Value((n3_93684 + 1.0)), X_93682}; call(G.oldshop_4009, undefined, t223589, uint32_t(6)); });
}
} else {
(void)({ const Value t223590[] = {K2_93677, P15_93678, Value(0.0), G23_93681, Value(n3_93684), X_93682, Value((4.0 + double(i32((num(({ const Value t223591[] = {Value(4.0)}; call(r4_93679, undefined, t223591, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223590, uint32_t(7)); });
}
}
return undefined;
}
// function 123718
Value w15635(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223601[] = {K2_93685, P15_93686, Value((num(G23_93689) * 0.5)), Value((num(G23_93689) * 0.5)), Value((n3_93692 + 1.0)), X_93690}; call(G.townhouse2_4013, undefined, t223601, uint32_t(6)); });
}
// bath2 124886
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93913 = c[0]; Value i_93914 = c[1]; Value T6_93915 = c[2]; 
return ({ Value t223986 = ({ const Value t223985[] = {K2_93913, T6_93915}; call(G.at10_4036, undefined, t223985, uint32_t(2)); }); f3960(K2_93913, t223986, 0.0, 12.0, get(i_93914, NM(516), SITE(140306))); });
}
// oysterrafts 125773
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94322 = c[0]; Value i_94323 = c[1]; Value T6_94324 = c[2]; 
{ double e_94327 = 0.0;
for (; (e_94327 < 5.0); (e_94327 = (e_94327 + 1.0))) {
for (Walk t225215(listed({Value(0.0), Value(1.0)})); t225215.next();) { Value k_94328 = t225215.now();
{
Value z2_94329 = ({ Value t225216 = get(i_94323, NM(522), SITE(140948)); add(t225216, Value((16.0 * num(k_94328)))); }); Value P16_94330 = ({ const Value t225217[] = {K2_94322, ({ const Value t225218 = K2_94322; ({ const Value t225219[] = {Value(({ double t225221 = ({ double t225220 = (num(get(i_94323, NM(103), SITE(140949))) - 60.0); (t225220 + (e_94327 * 27.0)); }); (t225221 + (num(k_94328) * 12.0)); })), z2_94329}; invoke(t225218, NM(523), SITE(140950), t225219, uint32_t(2)); }); }), Value((num(({ const Value t225222 = K2_94322; ({ const Value t225223[] = {Value(0.0), z2_94329}; invoke(t225222, NM(524), SITE(140951), t225223, uint32_t(2)); }); })) - 0.1)), Value(({ Value t225224 = get(K2_94322, NM(116), SITE(140952)); (num(t225224) / num(add(z2_94329, get(K2_94322, NM(517), SITE(140953))))); })), get(T6_94324, NM(49), SITE(140954))}; call(G.pen6_3919, undefined, t225217, uint32_t(5)); });
(void)({ const Value t225225 = P16_94330; ({ const Value t225226[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t225227 = T6_94324; ({ const Value t225228[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t225227, NM(484), SITE(140955), t225228, uint32_t(1)); }); })}; invoke(t225225, NM(488), SITE(140956), t225226, uint32_t(5)); }); });
(void)({ const Value t225229 = P16_94330; ({ const Value t225230[] = {({ const Value t225231 = global(NM(122), SITE(140957)); ({ const Value t225232[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15725, "", 2, {}, 2))}; invoke(t225231, NM(123), SITE(140958), t225232, uint32_t(2)); }); }), ({ const Value t225233 = T6_94324; ({ const Value t225234[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t225233, NM(484), SITE(140959), t225234, uint32_t(1)); }); }), Value(1.0)}; invoke(t225229, NM(210), SITE(140960), t225230, uint32_t(3)); }); });
}
}
} }
double z_94325 = (num(get(i_94323, NM(522), SITE(140961))) - 6.0); Value P15_94326 = ({ const Value t225235[] = {K2_94322, ({ const Value t225236 = K2_94322; ({ const Value t225237[] = {add(get(i_94323, NM(103), SITE(140962)), Value(8.0)), Value(z_94325)}; invoke(t225236, NM(523), SITE(140963), t225237, uint32_t(2)); }); }), ({ const Value t225238 = K2_94322; ({ const Value t225239[] = {Value(0.0), Value(z_94325)}; invoke(t225238, NM(524), SITE(140964), t225239, uint32_t(2)); }); }), Value(({ Value t225240 = get(K2_94322, NM(116), SITE(140965)); (num(t225240) / num(add(Value(z_94325), get(K2_94322, NM(517), SITE(140966))))); })), get(T6_94324, NM(49), SITE(140967))}; call(G.pen6_3919, undefined, t225235, uint32_t(5)); });
(void)({ const Value t225241[] = {K2_94322, P15_94326, get(i_94323, NM(516), SITE(140968)), get(T6_94324, NM(484), SITE(140969))}; call(G.boat3_4056, undefined, t225241, uint32_t(4)); });
if (less(get(get(K2_94322, NM(207), SITE(140970)), NM(502), SITE(140971)), Value(0.3), 1)) {
(void)get(K2_94322, NM(579), SITE(140972));
}
return undefined;
}
// bump2 126469
Value w15787(const Call& c) { (void)c;     Value t_94735 = c[0]; Value m3_94736 = c[1]; Value w_94737 = c[2]; 
return Value(std::exp(({ double t226285 = (-Jpow((Jmod(((num(t_94735) - num(m3_94736)) + 36.0), 24.0) - 12.0), 2.0)); (t226285 / ((2.0 * num(w_94737)) * num(w_94737))); })));
}
// one11 126821
Value f15822(Value X_94974, Value d_94975, Value u_94976, Value K2_94969, Value q2_94970, bool still13_94972, Value T6_94971) { Globals& G = *now_; 
(void)({ Value t227056 = get(q2_94970, NM(522), SITE(141945)); Value t227057 = get(q2_94970, NM(532), SITE(141946)); f4031(K2_94969, X_94974, t227056, t227057, made(SHAPE(2225), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94975, (still13_94972 ? ({ 0.0; undefined; }) : ({ const Value t227055[] = {u_94976}; call(G.step3_4080, undefined, t227055, uint32_t(1)); })), made(SHAPE(247), {Value(2.0), TX(13758), TX(1393)})})); });
Value P15_94977 = ({ const Value t227058[] = {K2_94969, ({ const Value t227059 = K2_94969; ({ const Value t227060[] = {X_94974, get(q2_94970, NM(522), SITE(141947))}; invoke(t227059, NM(523), SITE(141948), t227060, uint32_t(2)); }); }), ({ const Value t227061 = K2_94969; ({ const Value t227062[] = {({ const Value t227063 = get(K2_94969, NM(515), SITE(141949)); ({ const Value t227064[] = {X_94974}; invoke(t227063, NM(42), SITE(141950), t227064, uint32_t(1)); }); }), get(q2_94970, NM(522), SITE(141951))}; invoke(t227061, NM(524), SITE(141952), t227062, uint32_t(2)); }); }), get(T6_94971, NM(302), SITE(141953)), get(T6_94971, NM(190), SITE(141954)), d_94975}; call(G.pen6_3919, undefined, t227058, uint32_t(6)); });
(void)({ const Value t227065 = P15_94977; ({ const Value t227066[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t227068 = ({ const Value t227067[] = {K2_94969}; call(G.near6_3195, undefined, t227067, uint32_t(1)); }); ({ const Value t227069[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t227068, undefined, t227069, uint32_t(1)); }); })}; invoke(t227065, NM(487), SITE(141955), t227066, uint32_t(2)); }); });
if (still13_94972) {
(void)({ const Value t227070 = P15_94977; ({ const Value t227071[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t227073 = ({ const Value t227072[] = {K2_94969}; call(G.near6_3195, undefined, t227072, uint32_t(1)); }); ({ const Value t227074[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t227073, undefined, t227074, uint32_t(1)); }); }), Value(false)}; invoke(t227070, NM(349), SITE(141956), t227071, uint32_t(5)); }); });
}
return undefined;
}
Value w15822(const Call& c) { (void)c; const Value K2_94969 = c.fn->held_()[0]; const Value q2_94970 = c.fn->held_()[1]; const bool still13_94972 = truthy(c.fn->held_()[2]); const Value T6_94971 = c.fn->held_()[3]; return Value(f15822(c[0], c[1], c[2], K2_94969, q2_94970, still13_94972, T6_94971)); }
// nanohana 127344
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95365 = c[0]; Value q2_95366 = c[1]; Value T6_95367 = c[2]; 
(void)({ const Value t228228[] = {K2_95365, q2_95366, T6_95367, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t228229 = G.WHEN_3921; ({ const Value t228230[] = {({ const Value t228231[] = {K2_95365}; call(G.dayOf2_3916, undefined, t228231, uint32_t(1)); })}; invoke(t228229, NM(3388), SITE(142615), t228230, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4096, undefined, t228228, uint32_t(6)); });
return undefined;
}
// species 128170
Value w15961(const Call& c) { (void)c;     Value r4_95711 = c[0]; 
return (less(r4_95711, Value(0.74), 0) ? listed({TX(2389), Value(15.0), Value(29.0)}) : (less(r4_95711, Value(0.86), 0) ? listed({TX(2390), Value(8.0), Value(14.0)}) : (less(r4_95711, Value(0.94), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : listed({TX(2578), Value(9.0), Value(14.0)}))));
}
// beside 128864
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95854 = c[0]; Value z_95855 = c[1]; Value s2_95856 = c[2]; 
if (truthy(get(self, NM(1754), SITE(143205)))) {
return ({ const Value t229296 = self; ({ const Value t229297[] = {x_95854, z_95855, s2_95856}; invoke(t229296, NM(3393), SITE(143206), t229297, uint32_t(3)); }); });
}
double l_95857 = 0.0;
{ double e_95858 = 0.0;
for (; (e_95858 < 7.0); (e_95858 = (e_95858 + 1.0))) {
{
Value p_95859 = ({ const Value t229299 = self; ({ const Value t229300[] = {s2_95856, G.P11_4168}; invoke(t229299, NM(81), SITE(143207), t229300, uint32_t(2)); }); }); double c2_95860 = std::cos(num(get(p_95859, NM(60), SITE(143208)))); double n3_95861 = std::sin(num(get(p_95859, NM(60), SITE(143209)))); double dx_95862 = (num(x_95854) - num(get(p_95859, NM(7), SITE(143210)))); double dz_95863 = (num(z_95855) - num(get(p_95859, NM(522), SITE(143211)))); double d_95864 = ((dx_95862 * n3_95861) - (dz_95863 * c2_95860));
(void)(l_95857 = ((dx_95862 * c2_95860) + (dz_95863 * n3_95861)));
if ((std::fabs(d_95864) < 0.01)) {
break;
}
(void)(s2_95856 = ({ Value t229303 = s2_95856; add(t229303, ({ const Value t229301[] = {Value((d_95864 / Jmax(0.12, (1.0 - ({ Value t229302 = get(p_95859, NM(152), SITE(143212)); (num(t229302) * l_95857); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229301, uint32_t(3)); })); }));
}
} }
return listed({s2_95856, Value(l_95857)});
}
// winds 129805
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value b_96200 = c[0]; 
double turn8_96201 = (less(({ const Value t229826[] = {Value(double(i32(num(get(b_96200, NM(103), SITE(143677)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229826, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16083, "", 1, {Value(turn8_96201)}, 2));
}
// beneath 131083
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96368 = c[0]; Value n3_96369 = c[1]; Value lamps4_96370 = c[2]; Value mid6_96371 = c[3]; 
if (!truthy(lengthOf(lamps4_96370, SITE(143817)))) {
return undefined;
}
double low9_96372 = 1000000000.0;
Value mx_96373 = element(mid6_96371, 0.0); Value mz_96374 = element(mid6_96371, 2.0);
for (Walk t230023(lamps4_96370); t230023.next();) { Value q2_96376 = t230023.now();
(void)(low9_96372 = ({ double t230024 = low9_96372; Jmin(t230024, num(element(get(q2_96376, NM(124), SITE(143818)), 1.0))); }));
}
Value F6_96375 = get(L5_96368, NM(116), SITE(143819));
{ for (; ({ Value t230026 = add(n3_96369, Value(2.0)); less(t230026, get(L5_96368, NM(126), SITE(143820)), 0); }); (void)(n3_96369 = add(n3_96369, Value(3.0)))) {
{
double a2_96377 = (num(n3_96369) * 7.0); double b_96378 = (a2_96377 + 7.0); double c2_96379 = (b_96378 + 7.0);
if (((!equal(({ Value t230027 = get(L5_96368, NM(125), SITE(143821)); element(t230027, ((num(n3_96369) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t230030 = ({ Value t230028 = element(F6_96375, (a2_96377 + 1.0)); Value t230029 = element(F6_96375, (b_96378 + 1.0)); Jmin(Jmin(num(t230028), num(t230029)), num(element(F6_96375, (c2_96379 + 1.0)))); }); (t230030 > (low9_96372 - 0.4)); })) || ({ double t230036 = ({ double t230034 = ({ double t230031 = (num(element(F6_96375, a2_96377)) - num(mx_96373)); Jhypot(t230031, (num(element(F6_96375, (a2_96377 + 2.0))) - num(mz_96374))); }); double t230035 = ({ double t230032 = (num(element(F6_96375, b_96378)) - num(mx_96373)); Jhypot(t230032, (num(element(F6_96375, (b_96378 + 2.0))) - num(mz_96374))); }); Jmax(Jmax(t230034, t230035), ({ double t230033 = (num(element(F6_96375, c2_96379)) - num(mx_96373)); Jhypot(t230033, (num(element(F6_96375, (c2_96379 + 2.0))) - num(mz_96374))); })); }); (t230036 > G.REACH6_4305); }))) {
continue;
}
double ux_96380 = ({ Value t230037 = element(F6_96375, b_96378); (num(t230037) - num(element(F6_96375, a2_96377))); }); double uy_96381 = ({ Value t230038 = element(F6_96375, (b_96378 + 1.0)); (num(t230038) - num(element(F6_96375, (a2_96377 + 1.0)))); }); double uz_96382 = ({ Value t230039 = element(F6_96375, (b_96378 + 2.0)); (num(t230039) - num(element(F6_96375, (a2_96377 + 2.0)))); }); double vx_96383 = ({ Value t230040 = element(F6_96375, c2_96379); (num(t230040) - num(element(F6_96375, a2_96377))); }); double vy_96384 = ({ Value t230041 = element(F6_96375, (c2_96379 + 1.0)); (num(t230041) - num(element(F6_96375, (a2_96377 + 1.0)))); }); double vz_96385 = ({ Value t230042 = element(F6_96375, (c2_96379 + 2.0)); (num(t230042) - num(element(F6_96375, (a2_96377 + 2.0)))); }); double x_96386 = ((uy_96381 * vz_96385) - (uz_96382 * vy_96384)); double y_96387 = ((uz_96382 * vx_96383) - (ux_96380 * vz_96385)); double z_96388 = ((ux_96380 * vy_96384) - (uy_96381 * vx_96383)); double l_96389 = ({ const double t230043 = Jhypot({x_96386, y_96387, z_96388}); truthy(t230043) ? t230043 : 1.0; }); double far8_96390 = (((((ux_96380 * ux_96380) + (uz_96382 * uz_96382)) > 64.0) || (((vx_96383 * vx_96383) + (vz_96385 * vz_96385)) > 64.0)) ? 0.45 : 0.0);
{ double e_96391 = 0.0;
for (; (e_96391 < 3.0); (e_96391 = (e_96391 + 1.0))) {
{
double i_96392 = (a2_96377 + (e_96391 * 7.0));
double g_96393 = 0.0;
Value px3_96394 = ({ Value t230045 = element(F6_96375, i_96392); add(t230045, Value(((num(mx_96373) - num(element(F6_96375, i_96392))) * far8_96390))); }); Value pz_96395 = ({ Value t230046 = element(F6_96375, (i_96392 + 2.0)); add(t230046, Value(((num(mz_96374) - num(element(F6_96375, (i_96392 + 2.0)))) * far8_96390))); });
for (Walk t230047(lamps4_96370); t230047.next();) { Value q2_96396 = t230047.now();
{
double dx_96397 = (num(element(get(q2_96396, NM(124), SITE(143822)), 0.0)) - num(px3_96394)); double dy_96398 = Jmax(0.3, ({ Value t230048 = element(get(q2_96396, NM(124), SITE(143823)), 1.0); (num(t230048) - num(element(F6_96375, (i_96392 + 1.0)))); })); double dz_96399 = (num(element(get(q2_96396, NM(124), SITE(143824)), 2.0)) - num(pz_96395)); double r4_96400 = (((dx_96397 * dx_96397) + (dy_96398 * dy_96398)) + (dz_96399 * dz_96399));
(void)(g_96393 = (g_96393 + ((Jmax(0.0, ((((dx_96397 * x_96386) + (dy_96398 * y_96387)) + (dz_96399 * z_96388)) / l_96389)) * dy_96398) / (r4_96400 * r4_96400))));
}
}
(void)({ Value t230051 = get(L5_96368, NM(125), SITE(143825)); double t230052 = ((num(({ Value t230049 = n3_96369; add(t230049, Value(e_96391)); })) * 28.0) + 15.0); ({ const double t230050 = G.LITE_4304; put(t230051, Value(t230052), Value(t230050)); t230050; }); });
(void)({ const double t230056 = ({ double t230055 = G.TOP5_4303; Jmin(t230055, ({ double t230054 = G.BACK3_4301; (t230054 + (({ double t230053 = G.POWER2_4302; (t230053 * g_96393); }) * (truthy(far8_96390) ? 0.5 : 1.0))); })); }); put(F6_96375, Value((i_96392 + 4.0)), Value(t230056)); t230056; });
(void)({ const double t230057 = 0.0; put(F6_96375, Value((i_96392 + 5.0)), Value(t230057)); t230057; });
}
} }
}
} }
return undefined;
}
// farm 131148
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96456 = c[0]; Value sc_96457 = c[1]; Value L5_96458 = c[2]; Value i_96459 = c[3]; 
const Value t230135 = T6_96456; needObject(t230135); Value a2_96460 = get(t230135, NM(60), SITE(143841)); Value box11_96461 = get(t230135, NM(488), SITE(143842)); Value m3_96462 = get(i_96459, NM(103), SITE(143843)); double M7_96463 = 12.7; double o_96464 = 5.7; double x_96465 = 15.5; double y_96466 = 4.62; double r4_96467 = 6.2; double X_96468 = 12.4; Value tin_96469 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96470 = 14.0;
for (Walk t230136(listed({Value((-1.0)), Value(1.0)})); t230136.next();) { Value e_96471 = t230136.now();
{
{ double n3_96472 = 0.0;
for (; (n3_96472 < N8_96470); (n3_96472 = (n3_96472 + 1.0))) {
{
double u_96473 = (((n3_96472 / N8_96470) * 2.0) - 1.0); double v_96474 = ((((n3_96472 + 1.0) / N8_96470) * 2.0) - 1.0);
(void)({ const Value t230138 = L5_96458; ({ const Value t230139[] = {({ const Value t230140[] = {add(m3_96462, Value((u_96473 * x_96465))), Value((M7_96463 + (num(e_96471) * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230140, uint32_t(3)); }), ({ const Value t230141[] = {add(m3_96462, Value((v_96474 * x_96465))), Value((M7_96463 + (num(e_96471) * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230141, uint32_t(3)); }), ({ const Value t230142[] = {add(m3_96462, Value((v_96474 * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230142, uint32_t(3)); }), ({ const Value t230143[] = {add(m3_96462, Value((u_96473 * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230143, uint32_t(3)); }), ({ const Value t230144 = sc_96457; ({ const Value t230145[] = {({ const Value t230146[] = {tin_96469, Value(({ double t230147 = (truthy(double(i32(n3_96472) & i32(1.0))) ? 1.04 : 0.93); (t230147 * (less(e_96471, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4295, undefined, t230146, uint32_t(2)); })}; invoke(t230144, NM(512), SITE(143844), t230145, uint32_t(1)); }); }), Value(3.0)}; invoke(t230138, NM(767), SITE(143845), t230139, uint32_t(6)); }); });
}
} }
{ double n3_96475 = 0.0;
for (; (n3_96475 < 4.0); (n3_96475 = (n3_96475 + 1.0))) {
{
double u_96476 = ((n3_96475 / 2.0) - 1.0); double v_96477 = (((n3_96475 + 1.0) / 2.0) - 1.0);
(void)({ const Value t230149 = L5_96458; ({ const Value t230150[] = {({ const Value t230151[] = {add(m3_96462, Value((num(e_96471) * x_96465))), Value((M7_96463 + (u_96476 * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230151, uint32_t(3)); }), ({ const Value t230152[] = {add(m3_96462, Value((num(e_96471) * x_96465))), Value((M7_96463 + (v_96477 * o_96464))), Value((y_96466 + 0.3))}; call(a2_96460, undefined, t230152, uint32_t(3)); }), ({ const Value t230153[] = {add(m3_96462, Value((num(e_96471) * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230153, uint32_t(3)); }), ({ const Value t230154[] = {add(m3_96462, Value((num(e_96471) * X_96468))), Value(M7_96463), Value(r4_96467)}; call(a2_96460, undefined, t230154, uint32_t(3)); }), ({ const Value t230155 = sc_96457; ({ const Value t230156[] = {({ const Value t230157[] = {tin_96469, Value((truthy(double(i32(n3_96475) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim7_4295, undefined, t230157, uint32_t(2)); })}; invoke(t230155, NM(512), SITE(143846), t230156, uint32_t(1)); }); }), Value(3.0)}; invoke(t230149, NM(767), SITE(143847), t230150, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t230158[] = {Value((num(m3_96462) - x_96465)), add(m3_96462, Value(x_96465)), Value((M7_96463 - o_96464)), Value((M7_96463 + o_96464)), Value(y_96466), Value((y_96466 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96461, undefined, t230158, uint32_t(7)); });
for (Walk t230159(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230159.next();) { Value s2_96478 = t230159.now();
(void)({ const Value t230160[] = {Value((num(add(m3_96462, s2_96478)) - 0.1)), add(add(m3_96462, s2_96478), Value(0.1)), Value((G.P13_4294 - 0.1)), Value((G.P13_4294 + 0.1)), Value(0.15), Value(y_96466), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96461, undefined, t230160, uint32_t(7)); });
}
return Value(y_96466);
}
// function 131794
Value w16205(const Call& c) { (void)c;   const Value z_96875 = c.fn->held_()[0];  Value i_96876 = c[0]; 
return Value((equal(get(i_96876, NM(603), SITE(144203)), TX(599)) ? less(z_96875, Value((num(get(i_96876, NM(522), SITE(144201))) - 120.0)), 1) : (std::fabs((num(get(i_96876, NM(522), SITE(144202))) - num(z_96875))) < 42.0)));
}
// sock 133182
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97419 = c[0]; Value d_97420 = c[1]; 
(void)({ const Value t231579 = self; ({ const Value t231580[] = {X_97419, d_97420}; invoke(t231579, NM(81), SITE(144683), t231580, uint32_t(2)); }); });
(void)({ const Value t231581 = self; ({ const Value t231582[] = {X_97419, d_97420, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4392, NM(559), SITE(144684))}; invoke(t231581, NM(700), SITE(144685), t231582, uint32_t(6)); }); });
{ double i_97421 = 0.0;
for (; (i_97421 < 5.0); (i_97421 = (i_97421 + 1.0))) {
{
Value a2_97422 = add(X_97419, Value((i_97421 * 0.62))); Value b_97423 = add(a2_97422, Value(0.62)); double r0_97424 = (0.42 - (i_97421 * 0.05)); double r12_97425 = (r0_97424 - 0.05); double y_97426 = (5.75 - (i_97421 * 0.1));
(void)({ const Value t231584 = self; ({ const Value t231585[] = {listed({listed({a2_97422, Value((y_97426 - r0_97424)), d_97420}), listed({b_97423, Value(((y_97426 - 0.1) - r12_97425)), d_97420}), listed({b_97423, Value(((y_97426 - 0.1) + r12_97425)), d_97420}), listed({a2_97422, Value((y_97426 + r0_97424)), d_97420})}), (truthy(double(i32(i_97421) & i32(1.0))) ? get(G.C2_4392, NM(559), SITE(144686)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t231584, NM(169), SITE(144687), t231585, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 133792
Value w16359(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value bam_97846 = c.fn->held_()[1];  Value X_97926 = c[0]; Value i_97927 = c[1]; Value h4_97928 = c[2]; 
(void)({ double t232540 = (1.15 + (0.35 * num(call(h4_97928, undefined, nullptr, uint32_t(0))))); f16348(X_97926, 0.2, t232540, (0.1 * (num(({ const Value t232539[] = {Value(1.0)}; call(h4_97928, undefined, t232539, uint32_t(1)); })) - 0.5)), K2_97841, bam_97846); });
Value E2_97929 = add(X_97926, Value(2.3));
for (Walk t232541(listed({Value(0.42), Value(0.86)})); t232541.next();) { Value y_97930 = t232541.now();
{
(void)({ const Value t232542 = K2_97841; ({ const Value t232543[] = {Value((num(X_97926) - 0.15)), add(y_97930, Value((0.08 * (num(({ const Value t232544[] = {Value(2.0), y_97930}; call(h4_97928, undefined, t232544, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97929, Value(0.12)), add(y_97930, Value((0.1 * (num(({ const Value t232545[] = {Value(3.0), y_97930}; call(h4_97928, undefined, t232545, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t232546[] = {bam_97846, Value((0.84 + (0.2 * num(({ const Value t232547[] = {Value(4.0), y_97930}; call(h4_97928, undefined, t232547, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232546, uint32_t(2)); })}; invoke(t232542, NM(146), SITE(145096), t232543, uint32_t(8)); }); });
}
}
if (less(({ const Value t232548[] = {Value(5.0)}; call(h4_97928, undefined, t232548, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232549 = K2_97841; ({ const Value t232550[] = {X_97926, Value(0.1), Value(0.13), E2_97929, Value(0.82), Value(0.13), Value(0.05), ({ const Value t232551[] = {bam_97846, Value(0.8)}; call(G.dim10_4391, undefined, t232551, uint32_t(2)); })}; invoke(t232549, NM(146), SITE(145097), t232550, uint32_t(8)); }); });
}
for (Walk t232552(listed({Value(0.42), Value(0.86)})); t232552.next();) { Value y_97931 = t232552.now();
(void)({ const Value t232553 = K2_97841; ({ const Value t232554[] = {Value((num(X_97926) - 0.06)), add(X_97926, Value(0.07)), Value((num(y_97931) - 0.04)), add(y_97931, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t232553, NM(568), SITE(145098), t232554, uint32_t(6)); }); });
}
if (less(({ const Value t232555[] = {Value(6.0)}; call(h4_97928, undefined, t232555, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t232556 = K2_97841; ({ const Value t232557[] = {listed({listed({add(X_97926, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97926, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97926, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97926, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t232558 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t232558, Jmod(num(i_97927), 3.0)); })}; invoke(t232556, NM(169), SITE(145099), t232557, uint32_t(2)); }); });
}
return undefined;
}
// shine4 135441
Value w16441(const Call& c) { (void)c;     Value c2_98373 = c[0]; 
return ({ const Value t234055 = c2_98373; !truthy(t234055) ? t234055 : listed({Value(Jmin(1.0, (num(element(c2_98373, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_98373, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_98373, 2.0)) / 262.0)))}); });
}
// function 136673
Value w16611(const Call& c) { (void)c;     Value i_99263 = c[0]; 
return Value((equal(get(i_99263, NM(83), SITE(146827)), TX(54)) || (equal(get(i_99263, NM(83), SITE(146828)), TX(55)) && ({ Value t235572 = get(i_99263, NM(516), SITE(146829)); !equal(t235572, ({ 0.0; undefined; })); }))));
}
// put7 137330
Value w16767(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99980 = c.fn->held_()[0]; const Value V5_99976 = c.fn->held_()[1];  Value key7_99990 = c[0]; Value A3_99991 = c[1]; Value B14_99992 = c[2]; Value C7_99993 = c[3]; Value E2_99994 = c[4]; Value t236561 = c[5]; if (t236561.undef()) t236561 = Value(1.0); Value sh4_99995 = t236561; Value t236562 = c[6]; if (t236562.undef()) t236562 = Value((-1.0)); Value m0_99996 = t236562; Value t236563 = c[7]; if (t236563.undef()) t236563 = Value(1.0); Value m1_99997 = t236563; 
Value d_99998 = ({ const Value t236564 = D11_99980; ({ const Value t236565[] = {key7_99990}; invoke(t236564, NM(75), SITE(147698), t236565, uint32_t(1)); }); });
if (({ Value t236569 = ({ Value t236567; t236567 = ({ const Value t236568 = d_99998; if (t236568.none()) goto L236566; get(t236568, NM(7), SITE(147699)); }); L236566: t236567; }); equal(t236569, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99999 = ({ Value t236570 = add(get(d_99998, NM(7), SITE(147700)), Value(0.5)); (num(t236570) / num(get(self, NM(3453), SITE(147701)))); }); double u1_100000 = ({ double t236572 = (num(({ Value t236571 = get(d_99998, NM(7), SITE(147702)); add(t236571, get(d_99998, NM(1013), SITE(147703))); })) - 0.5); (t236572 / num(get(self, NM(3453), SITE(147704)))); }); double v0_100001 = ({ double t236574 = (num(({ Value t236573 = get(d_99998, NM(8), SITE(147705)); add(t236573, get(d_99998, NM(552), SITE(147706))); })) - 0.5); (t236574 / num(get(self, NM(3454), SITE(147707)))); }); double v1_100002 = ({ Value t236575 = add(get(d_99998, NM(8), SITE(147708)), Value(0.5)); (num(t236575) / num(get(self, NM(3454), SITE(147709)))); });
for (Walk t236576(listed({listed({A3_99991, m0_99996, Value(v0_100001)}), listed({B14_99992, m1_99997, Value(v0_100001)}), listed({C7_99993, m1_99997, Value(v1_100002)}), listed({A3_99991, m0_99996, Value(v0_100001)}), listed({C7_99993, m1_99997, Value(v1_100002)}), listed({E2_99994, m0_99996, Value(v1_100002)})})); t236576.next();) { const Value t236577 = listOf(t236576.now()); Value p_100005 = element(t236577, 0.0); Value u_100006 = element(t236577, 1.0); Value v_100007 = element(t236577, 2.0);
(void)({ const Value t236578 = V5_99976; ({ const Value t236579[] = {element(p_100005, 0.0), element(p_100005, 1.0), element(p_100005, 2.0), Value(f16768(u_100006, u0_99999, u1_100000)), v_100007, Value(0.0), sh4_99995}; invoke(t236578, NM(2), SITE(147710), t236579, uint32_t(7)); }); });
}
return undefined;
}
// w 137333
double f16768(Value m3_100004, double u0_99999, double u1_100000) { 
return (u0_99999 + (((u1_100000 - u0_99999) * num(add(m3_100004, Value(1.0)))) / 2.0));
}
// function 141465
Value w16980(const Call& c) { (void)c;     Value t_100787 = c[0]; 
return listed({Value((num(get(t_100787, NM(103), SITE(148909))) - 56.0)), Value((num(get(t_100787, NM(103), SITE(148910))) - 40.0)), Value((num(get(t_100787, NM(103), SITE(148911))) - 26.0)), Value((num(get(t_100787, NM(103), SITE(148912))) - 16.0)), Value((num(get(t_100787, NM(103), SITE(148913))) - 9.0)), Value((num(get(t_100787, NM(103), SITE(148914))) - 4.0)), Value((num(get(t_100787, NM(103), SITE(148915))) - 0.01)), add(get(t_100787, NM(103), SITE(148916)), Value(0.01)), Value((num(get(t_100787, NM(101), SITE(148917))) - 0.01)), add(get(t_100787, NM(101), SITE(148918)), Value(0.01)), add(get(t_100787, NM(101), SITE(148919)), Value(4.0)), add(get(t_100787, NM(101), SITE(148920)), Value(9.0)), add(get(t_100787, NM(101), SITE(148921)), Value(16.0)), add(get(t_100787, NM(101), SITE(148922)), Value(26.0)), add(get(t_100787, NM(101), SITE(148923)), Value(40.0)), add(get(t_100787, NM(101), SITE(148924)), Value(56.0))});
}
// foot 141708
Value w17007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100993 = c[0]; Value z_100994 = c[1]; Value side8_100995 = c[2]; Value v_100996 = c[3]; 
Value M7_100997 = ({ const Value t238654 = self; Value t238653 = get(t238654, NM(1854), SITE(149249)); if (t238653.none()) { t238653 = construct(global(NM(653), SITE(149251)), nullptr, uint32_t(0)); set(t238654, NM(1854), t238653, SITE(149250)); } t238653; }); double c2_100998 = std::floor((num(X_100993) / 50.0));
Value l_100999 = ({ const Value t238655 = M7_100997; ({ const Value t238656[] = {Value(c2_100998)}; invoke(t238655, NM(75), SITE(149252), t238656, uint32_t(1)); }); }); Value b_101000 = null;
if (!truthy(l_100999)) {
{
if (less(get(M7_100997, NM(111), SITE(149253)), Value(400.0), 1)) {
(void)({ const Value t238657 = M7_100997; invoke(t238657, NM(478), SITE(149254), nullptr, uint32_t(0)); });
}
(void)({ const Value t238658 = M7_100997; ({ const Value t238659[] = {Value(c2_100998), (l_100999 = ({ const Value t238662 = ({ const Value t238660 = get(self, NM(4), SITE(149255)); ({ const Value t238661[] = {Value((num(X_100993) - 800.0)), add(X_100993, Value(800.0)), TX(592)}; invoke(t238660, NM(100), SITE(149256), t238661, uint32_t(3)); }); }); ({ const Value t238663[] = {Value(function(w17008, "", 1, {}, 2))}; invoke(t238662, NM(70), SITE(149257), t238663, uint32_t(1)); }); }))}; invoke(t238658, NM(76), SITE(149258), t238659, uint32_t(2)); }); });
}
}
for (Walk t238664(l_100999); t238664.next();) { Value q2_101002 = t238664.now();
if (((((!truthy(get(q2_101002, NM(137), SITE(149259))) && less(get(q2_101002, NM(693), SITE(149260)), Value(14.0), 1)) && less(X_100993, Value((num(get(q2_101002, NM(103), SITE(149261))) - 170.0)), 1)) && less(X_100993, add(get(q2_101002, NM(101), SITE(149262)), Value(170.0)), 0)) && (!truthy(b_101000) || ({ Value t238665 = get(q2_101002, NM(693), SITE(149263)); less(t238665, get(b_101000, NM(693), SITE(149264)), 1); })))) {
(void)(b_101000 = q2_101002);
}
}
if ((!truthy(b_101000) || less(v_100996, Value((0.4 * num(get(b_101000, NM(693), SITE(149265))))), 0))) {
return Value(0.0);
}
(void)({ const Value t238666 = get(self, NM(104), SITE(149266)); ({ const Value t238667[] = {b_101000, X_100993, z_100994, side8_100995}; invoke(t238666, NM(3272), SITE(149267), t238667, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(149268)), NM(3270), SITE(149269));
}
// f3 142495
Value w17164(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101675 = c.fn->held_()[0]; const Value o_101708 = c.fn->held_()[1];  Value X_101742 = c[0]; 
Value p_101743 = ({ const Value t240232[] = {X_101742}; call(C7_101675, undefined, t240232, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t240233 = self; ({ const Value t240234[] = {p_101743, ({ const Value t240235[] = {p_101743}; call(o_101708, undefined, t240235, uint32_t(1)); })}; invoke(t240233, NM(1934), SITE(150642), t240234, uint32_t(2)); }); })) - 0.15)));
}
// function 142916
Value w17226(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];   
return Value(({ Value t241302 = get(i_102109, NM(271), SITE(151839)); (num(t241302) * (num(get(i_102109, NM(522), SITE(151840))) - 30.0)); }));
}
// cut3 143894
Value f17317(Value e_102835, Value yaw_102798) { Globals& G = *now_; 
return listed({({ const Value t242719[] = {Value((num(yaw_102798) - num(get(e_102835, NM(60), SITE(153360)))))}; call(G.wrap_4736, undefined, t242719, uint32_t(1)); }), Value(0.0), Value(({ Value t242720 = get(e_102835, NM(514), SITE(153361)); (num(t242720) / num(get(e_102835, NM(1013), SITE(153362)))); })), Value(({ Value t242721 = get(e_102835, NM(514), SITE(153363)); (num(t242721) / num(get(e_102835, NM(3535), SITE(153364)))); }))});
}
// function 145441
Value w17396(const Call& c) { (void)c;     Value v_103118 = c[0]; 
return Value((num(v_103118) / 2.0));
}
// function 145485
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_103177 = c.fn->held_()[0]; const Value top3_103173 = c.fn->held_()[1]; const Value H7_103176 = c.fn->held_()[2];  Value z_103179 = c[0]; Value i_103180 = c[1]; 
return ({ const Value t243293[] = {element(W9_103177, i_103180), Value((num(({ const Value t243294[] = {z_103179}; call(top3_103173, undefined, t243294, uint32_t(1)); })) - 7.0)), ({ Value t243296 = ({ const Value t243295[] = {z_103179}; call(top3_103173, undefined, t243295, uint32_t(1)); }); add(t243296, element(H7_103176, i_103180)); }), z_103179, Value(0.32)}; call(G.rounded_4778, undefined, t243293, uint32_t(5)); });
}
// empty 145713
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243505(get(self, NM(3569), SITE(153847))); t243505.next();) { Value q2_103324 = t243505.now();
(void)({ const Value t243506 = self; ({ Arr* t243507 = array(1); spread(t243507, q2_103324); const Value t243507r = invoke(t243506, NM(1182), SITE(153848), t243507->a, uint32_t(t243507->n)); keep(t243507); t243507r; }); });
}
(void)({ const double t243508 = 0.0; set(get(self, NM(3569), SITE(153849)), NM(82), Value(t243508), SITE(153850)); t243508; });
return undefined;
}
// draw 148515
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104675 = c[0]; 
Value g_104676 = get(gl_104675, NM(127), SITE(157092));
if (!truthy(get(self, NM(126), SITE(157093)))) {
return undefined;
}
(void)({ const Value t247063 = g_104676; ({ const Value t247064[] = {Value(false)}; invoke(t247063, NM(1828), SITE(157094), t247064, uint32_t(1)); }); });
(void)({ const Value t247065 = gl_104675; ({ const Value t247066[] = {TX(2577)}; invoke(t247065, NM(855), SITE(157095), t247066, uint32_t(1)); }); });
(void)({ const Value t247067 = g_104676; ({ const Value t247068[] = {element(get(get(get(get(gl_104675, NM(124), SITE(157096)), NM(211), SITE(157097)), NM(125), SITE(157098)), NM(81), SITE(157099)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247067, NM(1829), SITE(157100), t247068, uint32_t(4)); }); });
(void)({ const Value t247069 = gl_104675; ({ const Value t247070[] = {TX(2578), Value(1.0)}; invoke(t247069, NM(76), SITE(157101), t247070, uint32_t(2)); }); });
(void)({ const Value t247071 = gl_104675; ({ const Value t247072[] = {TX(2577), get(self, NM(60), SITE(157102)), get(self, NM(126), SITE(157103))}; invoke(t247071, NM(780), SITE(157104), t247072, uint32_t(3)); }); });
(void)({ const Value t247073 = gl_104675; ({ const Value t247074[] = {TX(2578), Value(0.0)}; invoke(t247073, NM(76), SITE(157105), t247074, uint32_t(2)); }); });
(void)({ const Value t247075 = g_104676; ({ const Value t247076[] = {Value(true)}; invoke(t247075, NM(1828), SITE(157106), t247076, uint32_t(1)); }); });
return undefined;
}
// function 149350
Value w17745(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104946 = c.fn->held_()[0]; const Value back6_104958 = c.fn->held_()[1];  Value q2_105037 = c[0]; 
return Value(({ Value t248459 = ({ Value t248458 = get(q2_105037, NM(103), SITE(158312)); add(t248458, Value(G.PIECE_4692)); }); less(t248459, Value(((num(s2_104946) - num(back6_104958)) - 4.0)), 1); }));
}
// heel_ 149742
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_105177 = c[0]; Value s2_105178 = c[1]; Value me_105179 = c[2]; 
Value H7_105180 = ({ const Value t248767 = self; Value t248766 = get(t248767, NM(1012), SITE(158597)); if (!truthy(t248766)) { t248766 = made(SHAPE(2433), {listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(t248767, NM(1012), t248766, SITE(158598)); } t248766; }); Value q2_105181 = ({ const Value t248768 = get(self, NM(4), SITE(158599)); ({ const Value t248769[] = {s2_105178}; invoke(t248768, NM(661), SITE(158600), t248769, uint32_t(1)); }); }); Value o_105182 = get(get(self, NM(1195), SITE(158601)), NM(271), SITE(158602));
(void)({ const double t248770 = 0.0; put(get(H7_105180, NM(3689), SITE(158603)), Value(0.0), Value(t248770)); t248770; });
if ((!truthy(get(st6_105177, NM(780), SITE(158604))) || !(({ Value t248772 = add(o_105182, Value(0.7)); less(t248772, Value((30.0 - num(({ const Value t248771[] = {q2_105181}; call(G.nearOf_298, undefined, t248771, uint32_t(1)); })))), 1); }) || ({ double t248774 = (0.7 - num(o_105182)); (t248774 > (num(({ const Value t248773[] = {q2_105181}; call(G.farOf_299, undefined, t248773, uint32_t(1)); })) - 30.0)); })))) {
return H7_105180;
}
Value e_105183 = get(self, NM(287), SITE(158605)); double c2_105184 = std::cos(num(get(me_105179, NM(60), SITE(158606)))); double n3_105185 = std::sin(num(get(me_105179, NM(60), SITE(158607))));
(void)({ Value t248778 = get(H7_105180, NM(1154), SITE(158609)); ({ const double t248777 = ({ Value t248776 = ({ Value t248775 = get(me_105179, NM(7), SITE(158608)); add(t248775, Value((c2_105184 * num(o_105182)))); }); (num(t248776) - num(element(e_105183, 0.0))); }); put(t248778, Value(0.0), Value(t248777)); t248777; }); });
(void)({ Value t248782 = get(H7_105180, NM(1154), SITE(158611)); ({ const double t248781 = ({ Value t248780 = ({ Value t248779 = get(me_105179, NM(522), SITE(158610)); add(t248779, Value((n3_105185 * num(o_105182)))); }); (num(t248780) - num(element(e_105183, 2.0))); }); put(t248782, Value(1.0), Value(t248781)); t248781; }); });
(void)({ const double t248783 = n3_105185; put(get(H7_105180, NM(1154), SITE(158612)), Value(2.0), Value(t248783)); t248783; });
(void)({ const double t248784 = (-c2_105184); put(get(H7_105180, NM(1154), SITE(158613)), Value(3.0), Value(t248784)); t248784; });
(void)({ Value t248787 = get(H7_105180, NM(3689), SITE(158615)); ({ const double t248786 = (num(({ const Value t248785 = get(st6_105177, NM(85), SITE(158614)); truthy(t248785) ? t248785 : Value(4.5); })) / 2.0); put(t248787, Value(0.0), Value(t248786)); t248786; }); });
(void)({ Value t248790 = get(H7_105180, NM(3689), SITE(158617)); ({ const double t248789 = (less(({ const Value t248788 = get(st6_105177, NM(85), SITE(158616)); truthy(t248788) ? t248788 : Value(4.5); }), Value(2.8), 0) ? 0.4 : 0.92); put(t248790, Value(1.0), Value(t248789)); t248789; }); });
(void)({ Value t248793 = get(H7_105180, NM(3689), SITE(158619)); ({ const double t248792 = ({ Value t248791 = get(me_105179, NM(8), SITE(158618)); (num(t248791) - num(element(e_105183, 1.0))); }); put(t248793, Value(2.0), Value(t248792)); t248792; }); });
return H7_105180;
}
// lights 149793
Value w17796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_105223 = c[0]; Value K2_105224 = c[1]; Value L5_105225 = c[2]; Value s2_105226 = c[3]; Value time_105227 = c[4]; 
Value red_105228 = ({ const Value t248917[] = {get(L5_105225, NM(65), SITE(158754)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248917, uint32_t(3)); });
if (less(red_105228, Value(0.02), 1)) {
{
for (Walk t248918(near14_105223); t248918.next();) { Value q2_105233 = t248918.now();
if (({ Value t248919 = get(q2_105233, NM(103), SITE(158755)); less(t248919, add(s2_105226, Value(1700.0)), 0); })) {
{
for (Walk t248920(get(q2_105233, NM(637), SITE(158756))); t248920.next();) { Value i_105234 = t248920.now();
if (truthy(({ Value t248922; t248922 = ({ const Value t248923 = i_105234; if (t248923.none()) goto L248921; get(t248923, NM(1888), SITE(158757)); }); L248921: t248922; }))) {
for (Walk t248924(get(i_105234, NM(1888), SITE(158758))); t248924.next();) { Value p_105235 = t248924.now();
{
Value x_105236 = ({ Value t248925 = get(q2_105233, NM(7), SITE(158759)); add(t248925, element(p_105235, 0.0)); }); Value y_105237 = ({ Value t248926 = get(q2_105233, NM(8), SITE(158760)); add(t248926, element(p_105235, 1.0)); }); Value z_105238 = ({ Value t248927 = get(q2_105233, NM(522), SITE(158761)); add(t248927, element(p_105235, 2.0)); }); double d_105239 = ({ double t248928 = (num(x_105236) - num(element(get(self, NM(287), SITE(158762)), 0.0))); Jhypot(t248928, (num(z_105238) - num(element(get(self, NM(287), SITE(158763)), 2.0)))); });
(void)({ const Value t248929 = self; ({ const Value t248930[] = {listed({x_105236, y_105237, z_105238}), Value((1.8 + (d_105239 * 0.0075))), G.BEACON_4971, Value(({ double t248933 = (num(red_105228) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t248931 = (num(time_105227) * 1.6); add(Value(t248931), get(i_105234, NM(481), SITE(158764))); }))), 2.0)))); (t248933 * (1.0 - num(({ const Value t248932[] = {Value(d_105239), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t248932, uint32_t(3)); })))); }))}; invoke(t248929, NM(1059), SITE(158765), t248930, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_105229 = get(L5_105225, NM(65), SITE(158766)); Value T6_105230 = get(self, NM(1565), SITE(158767)); Value h__105231 = get(get(self, NM(1204), SITE(158768)), NM(504), SITE(158769)); double moths_105232 = ((((((!truthy(get(self, NM(548), SITE(158774))) && less(dark5_105229, Value(0.5), 1)) && !truthy(get(h__105231, NM(695), SITE(158775)))) && !truthy(get(h__105231, NM(491), SITE(158776)))) && less(({ const Value t248942 = get(h__105231, NM(542), SITE(158777)); truthy(t248942) ? t248942 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1204), SITE(158778)), NM(559), SITE(158779)), Value(0.1), 0)) ? ({ Value t248941 = ({ const Value t248934[] = {({ const Value t248935 = get(h__105231, NM(608), SITE(158770)); !t248935.none() ? t248935 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t248934, uint32_t(3)); }); (num(t248941) * (1.0 - num(({ const Value t248936[] = {({ const Value t248940 = ({ Value t248938; t248938 = ({ const Value t248939 = get(get(self, NM(4), SITE(158771)), NM(668), SITE(158772)); if (t248939.none()) goto L248937; get(t248939, NM(1394), SITE(158773)); }); L248937: t248938; }); !t248940.none() ? t248940 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t248936, uint32_t(3)); })))); }) : 0.0);
for (Walk t248943(near14_105223); t248943.next();) { Value q2_105240 = t248943.now();
{
Value O2_105241 = listed({get(q2_105240, NM(7), SITE(158780)), get(q2_105240, NM(8), SITE(158781)), get(q2_105240, NM(522), SITE(158782))});
Value Q0_105243 = null;
for (Walk t248944(get(q2_105240, NM(197), SITE(158783))); t248944.next();) { Value l_105245 = t248944.now();
{
Value on14_105246 = (truthy(get(l_105245, NM(1833), SITE(158784))) ? Value(1.0) : ({ const Value t248945[] = {dark5_105229, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248945, uint32_t(3)); }));
if (less(on14_105246, Value(0.02), 0)) {
continue;
}
(void)({ const Value t248946 = self; ({ const Value t248947[] = {f17797(get(l_105245, NM(124), SITE(158785)), O2_105241), get(l_105245, NM(61), SITE(158786)), get(l_105245, NM(186), SITE(158787)), Value((num(get(l_105245, NM(60), SITE(158788))) * num(on14_105246)))}; invoke(t248946, NM(498), SITE(158789), t248947, uint32_t(4)); }); });
if (truthy(get(self, NM(1057), SITE(158790)))) {
(void)({ const Value t248948 = self; ({ const Value t248949[] = {f17797(get(l_105245, NM(124), SITE(158791)), O2_105241), Value(Jmin(0.34, (num(get(l_105245, NM(61), SITE(158792))) * 0.3))), get(l_105245, NM(186), SITE(158793)), Value(((num(get(l_105245, NM(60), SITE(158794))) * num(on14_105246)) * 0.75)), get(self, NM(1057), SITE(158795))}; invoke(t248948, NM(1588), SITE(158796), t248949, uint32_t(5)); }); });
}
if (truthy(({ const Value t248950 = get(l_105245, NM(769), SITE(158797)); !truthy(t248950) ? t248950 : Value((moths_105232 > 0.1)); }))) {
(void)({ const Value t248951 = self; ({ const Value t248952[] = {f17797(get(l_105245, NM(124), SITE(158798)), O2_105241), Value(moths_105232), time_105227, get(l_105245, NM(186), SITE(158799)), on14_105246}; invoke(t248951, NM(3690), SITE(158800), t248952, uint32_t(5)); }); });
}
if (truthy(({ const Value t248954 = get(l_105245, NM(769), SITE(158801)); !truthy(t248954) ? t248954 : Value(!truthy(({ const Value t248953 = get(l_105245, NM(1819), SITE(158802)); !truthy(t248953) ? t248953 : Value(less(get(l_105245, NM(66), SITE(158803)), Value(0.98), 1)); }))); }))) {
{
Value S44_105247 = ({ Value t248955 = Q0_105243; if (!truthy(t248955)) { t248955 = ({ const Value t248956 = T6_105230; ({ const Value t248957[] = {get(q2_105240, NM(103), SITE(158804)), Value(object())}; invoke(t248956, NM(81), SITE(158805), t248957, uint32_t(2)); }); }); Q0_105243 = t248955; } t248955; }); Value sl_105248 = ({ const Value t248959 = l_105245; Value t248958 = get(t248959, NM(245), SITE(158806)); if (!truthy(t248958)) { t248958 = ({ const Value t248960 = Value(function(w17798, "", 0, {l_105245, S44_105247, T6_105230, q2_105240}, 2)); call(t248960, undefined, nullptr, uint32_t(0)); }); set(t248959, NM(245), t248958, SITE(158807)); } t248958; }); Value y_105249 = f17797(get(l_105245, NM(769), SITE(158808)), O2_105241);
(void)({ const Value t248961 = y_105249; const Value t248962 = Value(1.0); const Value t248963 = element(t248961, t248962); const Value t248964 = add(t248963, Value(0.05)); put(t248961, t248962, t248964); t248964; });
(void)({ const Value t248965 = self; ({ const Value t248966[] = {y_105249, Value((truthy(get(l_105245, NM(3430), SITE(158809))) ? 4.6 : 9.0)), get(l_105245, NM(186), SITE(158810)), Value(({ double t248968 = (num(({ const Value t248967 = get(l_105245, NM(3430), SITE(158811)); !t248967.none() ? t248967 : Value(0.34); })) * num(on14_105246)); (t248968 * (truthy(get(l_105245, NM(1819), SITE(158813))) ? (1.0 - num(get(l_105245, NM(66), SITE(158812)))) : 1.0)); })), sl_105248}; invoke(t248965, NM(1059), SITE(158814), t248966, uint32_t(5)); }); });
if (truthy(get(l_105245, NM(228), SITE(158815)))) {
(void)({ const Value t248969 = self; ({ const Value t248970[] = {f17797(get(l_105245, NM(124), SITE(158816)), O2_105241), y_105249, get(l_105245, NM(186), SITE(158817)), on14_105246}; invoke(t248969, NM(216), SITE(158818), t248970, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t248971(get(q2_105240, NM(1098), SITE(158819))); t248971.next();) { Value p_105253 = t248971.now();
if ((less(get(K2_105224, NM(1436), SITE(158820)), Value(0.1), 1) && less(dark5_105229, Value(0.2), 1))) {
{
Value e_105254 = f17797(get(p_105253, NM(124), SITE(158821)), O2_105241); double d_105255 = ({ double t248974 = ({ Value t248972 = element(e_105254, 0.0); (num(t248972) - num(element(get(self, NM(287), SITE(158822)), 0.0))); }); Jhypot(t248974, ({ Value t248973 = element(e_105254, 2.0); (num(t248973) - num(element(get(self, NM(287), SITE(158823)), 2.0))); })); });
if (((d_105255 > 8.0) && (d_105255 < 260.0))) {
{
double a2_105256 = ({ double t248977 = ({ double t248975 = (0.9 * num(dark5_105229)); (t248975 * num(get(K2_105224, NM(1436), SITE(158824)))); }); (t248977 * (1.0 - num(({ const Value t248976[] = {Value(d_105255), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t248976, uint32_t(3)); })))); });
(void)({ const Value t248978 = self; ({ const Value t248979[] = {e_105254, add(({ const Value t248980 = get(p_105253, NM(61), SITE(158825)); truthy(t248980) ? t248980 : Value(0.16); }), Value((d_105255 * 0.0028))), ({ const Value t248981 = get(p_105253, NM(186), SITE(158826)); truthy(t248981) ? t248981 : G.CLEAR5_4970; }), Value(a2_105256)}; invoke(t248978, NM(1059), SITE(158827), t248979, uint32_t(4)); }); });
if (truthy(get(self, NM(1057), SITE(158828)))) {
(void)({ const Value t248982 = self; ({ const Value t248983[] = {e_105254, Value((0.05 + (d_105255 * 0.0008))), ({ const Value t248984 = get(p_105253, NM(186), SITE(158829)); truthy(t248984) ? t248984 : G.CLEAR5_4970; }), Value((a2_105256 * 0.6)), get(self, NM(1057), SITE(158830))}; invoke(t248982, NM(1588), SITE(158831), t248983, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t248985(({ const Value t248986 = get(q2_105240, NM(3515), SITE(158832)); truthy(t248986) ? t248986 : Value(array()); })); t248985.next();) { Value m3_105257 = t248985.now();
{
Value n3_105258 = ({ const Value t248992 = ({ Value t248988; t248988 = ({ const Value t248989 = get(self, NM(4), SITE(158833)); const Value t248990 = get(t248989, NM(1781), SITE(158834)); if (t248990.none()) goto L248987; ({ const Value t248991[] = {get(m3_105257, NM(103), SITE(158835))}; call(t248990, t248989, t248991, uint32_t(1)); }); }); L248987: t248988; }); !t248992.none() ? t248992 : Value(0.0); });
(void)({ const Value t248993 = self; ({ const Value t248994[] = {f17797(element(get(m3_105257, NM(124), SITE(158836)), n3_105258), O2_105241), Value(0.55), ({ Value t248995 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t248995, (equal(n3_105258, Value(2.0)) ? 0.0 : (equal(n3_105258, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t248993, NM(498), SITE(158837), t248994, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_105226; undefined; });
(void)({ time_105227; undefined; });
return undefined;
}
// constructor 150315
Value w17858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249717 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(158), t249717, SITE(159373)); t249717; });
(void)({ const Value t249718 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(68), t249718, SITE(159374)); t249718; });
(void)({ const Value t249719 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3722), t249719, SITE(159375)); t249719; });
(void)({ const Value t249720 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3723), t249720, SITE(159376)); t249720; });
(void)({ const Value t249721 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(584), t249721, SITE(159377)); t249721; });
(void)({ const Value t249722 = call(G.sheet6_4984, undefined, nullptr, uint32_t(0)); set(self, NM(3724), t249722, SITE(159378)); t249722; });
(void)({ const double t249723 = 1.0; set(self, NM(1200), Value(t249723), SITE(159379)); t249723; });
(void)({ const Value t249724 = TX(2); set(self, NM(3725), t249724, SITE(159380)); t249724; });
(void)({ const Value t249725 = construct(G.Clock_4995, nullptr, uint32_t(0)); set(self, NM(2227), t249725, SITE(159381)); t249725; });
(void)({ const Value t249727 = ({ const Value t249726[] = {G.chief_236}; construct(G.Clocks_237, t249726, uint32_t(1)); }); set(self, NM(2371), t249727, SITE(159382)); t249727; });
(void)({ const Value t249728 = TX(2); set(self, NM(1313), t249728, SITE(159383)); t249728; });
(void)({ const double t249729 = 0.0; set(self, NM(81), Value(t249729), SITE(159384)); t249729; });
return self;
}
// function 151661
Value w17952(const Call& c) { (void)c;     Value a2_106344 = c[0]; Value p_106345 = c[1]; 
return add(a2_106344, element(p_106345, 0.0));
}
// constructor 152452
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t251778 = 2.0; set(self, NM(677), Value(t251778), SITE(161027)); t251778; });
(void)({ const Value t251779 = Value(object()); set(self, NM(1294), t251779, SITE(161028)); t251779; });
(void)({ const Value t251780 = Value(array()); set(self, NM(200), t251780, SITE(161029)); t251780; });
(void)({ const Value t251781 = made(SHAPE(2460), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1464), t251781, SITE(161030)); t251781; });
(void)({ const Value t251782 = Value(object()); set(self, NM(2069), t251782, SITE(161031)); t251782; });
(void)({ const Value t251784 = ({ const Value t251783[] = {Value(6.0)}; construct(global(NM(205), SITE(161032)), t251783, uint32_t(1)); }); set(self, NM(3462), t251784, SITE(161033)); t251784; });
(void)({ const Value t251785 = listed({Value(0.0), Value(0.0)}); set(self, NM(855), t251785, SITE(161034)); t251785; });
(void)({ const Value t251786 = construct(G.Rubber_4877, nullptr, uint32_t(0)); set(self, NM(1972), t251786, SITE(161035)); t251786; });
(void)({ const double t251789 = ({ const double t251788 = ({ const double t251787 = 0.0; set(self, NM(610), Value(t251787), SITE(161036)); t251787; }); set(self, NM(271), Value(t251788), SITE(161037)); t251788; }); set(self, NM(295), Value(t251789), SITE(161038)); t251789; });
(void)({ const Value t251790 = null; set(self, NM(1512), t251790, SITE(161039)); t251790; });
(void)({ const Value t251791 = construct(G.Heat_5031, nullptr, uint32_t(0)); set(self, NM(2540), t251791, SITE(161040)); t251791; });
(void)({ const Value t251792 = made(SHAPE(2461), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2040), t251792, SITE(161041)); t251792; });
(void)({ const Value t251793 = null; set(self, NM(3464), t251793, SITE(161042)); t251793; });
(void)({ const double t251794 = 0.0; set(self, NM(166), Value(t251794), SITE(161043)); t251794; });
(void)({ const double t251795 = 0.0; set(self, NM(296), Value(t251795), SITE(161044)); t251795; });
(void)({ const double t251796 = 0.0; set(self, NM(507), Value(t251796), SITE(161045)); t251796; });
(void)({ const double t251797 = (-0.5); set(self, NM(505), Value(t251797), SITE(161046)); t251797; });
(void)({ const Value t251798 = Value(object()); set(self, NM(219), t251798, SITE(161047)); t251798; });
(void)({ const Value t251799 = null; set(self, NM(3761), t251799, SITE(161048)); t251799; });
(void)({ const double t251800 = 0.0; set(self, NM(3762), Value(t251800), SITE(161049)); t251800; });
(void)({ const Value t251801 = self; invoke(t251801, NM(2665), SITE(161050), nullptr, uint32_t(0)); });
return self;
}
// piece 153626
Value w18080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107093 = c[0]; Value ox_107094 = c[1]; Value y_107095 = c[2]; Value k_107096 = c[3]; Value o_107097 = c[4]; Value a2_107098 = c[5]; Value b_107099 = c[6]; Value a22_107100 = c[7]; Value b2_107101 = c[8]; Value y02_107102 = c[9]; Value y12_107103 = c[10]; Value h0_107104 = c[11]; Value h1_107105 = c[12]; 
if (((num(b_107099) - num(a2_107098)) < 0.01)) {
return undefined;
}
double sx_107106 = ({ double t253859 = (num(b2_107101) - num(a22_107100)); (t253859 / (num(b_107099) - num(a2_107098))); }); double sh4_107107 = ({ double t253860 = (-(num(h1_107105) - num(h0_107104))); (t253860 / (num(b_107099) - num(a2_107098))); }); Value A3_107108 = add(ox_107094, Value((num(a2_107098) * num(k_107096))));
(void)({ const Value t253861 = x_107093; invoke(t253861, NM(35), SITE(162853), nullptr, uint32_t(0)); });
(void)({ const Value t253862 = x_107093; ({ const Value t253863[] = {Value(sx_107106), Value(sh4_107107), Value(0.0), Value(1.0), Value(({ Value t253864 = add(ox_107094, Value((num(a22_107100) * num(k_107096)))); (num(t253864) - (num(A3_107108) * sx_107106)); })), Value(({ double t253865 = ((-num(h0_107104)) * num(k_107096)); (t253865 - (num(A3_107108) * sh4_107107)); }))}; invoke(t253862, NM(1536), SITE(162854), t253863, uint32_t(6)); }); });
(void)({ const Value t253866 = x_107093; invoke(t253866, NM(119), SITE(162855), nullptr, uint32_t(0)); });
(void)({ const Value t253867 = x_107093; ({ const Value t253868[] = {Value((num(A3_107108) - 0.6)), Value((num(y_107095) - (num(y12_107103) * num(k_107096)))), Value((((num(b_107099) - num(a2_107098)) * num(k_107096)) + 1.2)), Value(({ double t253869 = ((num(y12_107103) - num(y02_107102)) * num(k_107096)); (t253869 + (truthy(y02_107102) ? 0.6 : 6.0)); }))}; invoke(t253867, NM(120), SITE(162856), t253868, uint32_t(4)); }); });
(void)({ const Value t253870 = x_107093; invoke(t253870, NM(121), SITE(162857), nullptr, uint32_t(0)); });
(void)f301(x_107093, get(self, NM(532), SITE(162858)), ox_107094, y_107095, k_107096, o_107097);
(void)({ const Value t253871 = x_107093; invoke(t253871, NM(40), SITE(162859), nullptr, uint32_t(0)); });
return undefined;
}
// warm 153912
Value w18099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107276 = c[0]; Value ox_107277 = c[1]; Value y_107278 = c[2]; Value k_107279 = c[3]; Value from4_107280 = c[4]; 
Value S44_107281 = get(self, NM(83), SITE(163218)); double up6_107282 = ({ Value t254263 = get(get(self, NM(3464), SITE(163219)), NM(227), SITE(163220)); (num(t254263) * (equal(S44_107281, TX(776)) ? 0.8 : (equal(S44_107281, TX(770)) ? 0.72 : (equal(S44_107281, TX(529)) ? 0.62 : 0.72)))); });
(void)({ const Value t254264 = get(self, NM(2540), SITE(163221)); ({ const Value t254265[] = {x_107276, add(ox_107277, Value((num(get(get(self, NM(186), SITE(163222)), NM(2149), SITE(163223))) * num(k_107279)))), Value((num(y_107278) - (up6_107282 * num(k_107279)))), k_107279, Value((equal(S44_107281, TX(776)) ? 0.22 : 0.46)), from4_107280}; invoke(t254264, NM(451), SITE(163224), t254265, uint32_t(6)); }); });
return undefined;
}
// helm 153925
Value w18102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_107286 = ({ Value t254278 = G.ART2_708; element(t254278, get(self, NM(532), SITE(163237))); });
return ({ const Value t254280 = ({ const Value t254279 = get(a2_107286, NM(281), SITE(163238)); truthy(t254279) ? t254279 : get(a2_107286, NM(1785), SITE(163239)); }); truthy(t254280) ? t254280 : listed({element(get(self, NM(818), SITE(163240)), 0.0), get(get(self, NM(3464), SITE(163241)), NM(227), SITE(163242))}); });
}
// slide 154448
Value w18137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107482 = c[0]; Value L5_107483 = c[1]; Value k_107484 = c[2]; 
Value m3_107485 = get(self, NM(302), SITE(163913)); Value C7_107486 = get(self, NM(186), SITE(163914)); double mu_107487 = (0.72 * G.G17_5115); double ca_107488 = std::cos(num(get(m3_107485, NM(60), SITE(163915)))); double sa_107489 = std::sin(num(get(m3_107485, NM(60), SITE(163916)))); double I2_107490 = (({ double t255008 = Jpow(num(get(C7_107486, NM(85), SITE(163917))), 2.0); (t255008 + Jpow(num(get(C7_107486, NM(4), SITE(163918))), 2.0)); }) / 12.0); bool free4_107491 = ((((equal(k_107484, TX(1535)) && less(get(self, NM(1119), SITE(163919)), Value(3.0), 1)) || equal(k_107484, TX(11935))) || equal(k_107484, TX(1567))) || equal(k_107484, TX(14077)));
double fx2_107492 = 0.0; double fz_107493 = 0.0; double tq_107494 = 0.0;
for (Walk t255009(listed({get(C7_107486, NM(149), SITE(163920)), get(C7_107486, NM(148), SITE(163921))})); t255009.next();) { Value d_107495 = t255009.now();
{
double rx_107496 = (num(d_107495) * ca_107488); double rz_107497 = (num(d_107495) * sa_107489); double vx_107498 = ({ Value t255010 = get(m3_107485, NM(2877), SITE(163922)); (num(t255010) - (num(get(m3_107485, NM(4), SITE(163923))) * rz_107497)); }); Value vz_107499 = ({ Value t255011 = get(m3_107485, NM(3838), SITE(163924)); add(t255011, Value((num(get(m3_107485, NM(4), SITE(163925))) * rx_107496))); }); double lon_107500 = ((vx_107498 * ca_107488) + (num(vz_107499) * sa_107489)); double lat2_107501 = (((-vx_107498) * sa_107489) + (num(vz_107499) * ca_107488)); double s2_107502 = ({ const double t255012 = Jhypot(lon_107500, lat2_107501); truthy(t255012) ? t255012 : 1.0; });
double a2_107503 = ((((-mu_107487) / 2.0) * lon_107500) / Jmax(s2_107502, 0.6)); Value b_107504 = Value(((((-mu_107487) / 2.0) * lat2_107501) / Jmax(s2_107502, 0.6)));
if (free4_107491) {
{
(void)(a2_107503 = (((-0.7) * Jsign(lon_107500)) * num(({ const Value t255013[] = {Value(std::fabs(lon_107500))}; call(G.clamp22_5110, undefined, t255013, uint32_t(1)); }))));
(void)(b_107504 = ({ const Value t255014[] = {Value(((-lat2_107501) * 14.0)), Value(((-mu_107487) / 2.0)), Value((mu_107487 / 2.0))}; call(G.clamp22_5110, undefined, t255014, uint32_t(3)); }));
}
}
double X_107505 = ({ double t255015 = (a2_107503 * ca_107488); (t255015 - (num(b_107504) * sa_107489)); }); double Z7_107506 = ({ double t255016 = (a2_107503 * sa_107489); (t255016 + (num(b_107504) * ca_107488)); });
(void)(fx2_107492 = (fx2_107492 + X_107505));
(void)(fz_107493 = (fz_107493 + Z7_107506));
(void)(tq_107494 = (tq_107494 + ((rx_107496 * Z7_107506) - (rz_107497 * X_107505))));
}
}
(void)({ const Value t255017 = m3_107485; const Value t255019 = get(t255017, NM(2877), SITE(163926)); const Value t255020 = add(t255019, Value((fx2_107492 * num(h4_107482)))); set(t255017, NM(2877), t255020, SITE(163927)); t255020; });
(void)({ const Value t255021 = m3_107485; const Value t255023 = get(t255021, NM(3838), SITE(163928)); const Value t255024 = add(t255023, Value((fz_107493 * num(h4_107482)))); set(t255021, NM(3838), t255024, SITE(163929)); t255024; });
(void)({ const Value t255025 = m3_107485; const Value t255027 = get(t255025, NM(4), SITE(163930)); const Value t255028 = add(t255027, Value(((tq_107494 / I2_107490) * num(h4_107482)))); set(t255025, NM(4), t255028, SITE(163931)); t255028; });
(void)({ const double t255030 = ({ double t255029 = ((-fx2_107492) * sa_107489); (t255029 + (fz_107493 * ca_107488)); }); set(self, NM(651), Value(t255030), SITE(163932)); t255030; });
(void)({ const Value t255031 = m3_107485; const Value t255033 = get(t255031, NM(7), SITE(163933)); const Value t255034 = add(t255033, Value((num(get(m3_107485, NM(2877), SITE(163934))) * num(h4_107482)))); set(t255031, NM(7), t255034, SITE(163935)); t255034; });
(void)({ const Value t255035 = m3_107485; const Value t255037 = get(t255035, NM(522), SITE(163936)); const Value t255038 = add(t255037, Value((num(get(m3_107485, NM(3838), SITE(163937))) * num(h4_107482)))); set(t255035, NM(522), t255038, SITE(163938)); t255038; });
(void)({ const Value t255039 = m3_107485; const Value t255041 = get(t255039, NM(60), SITE(163939)); const Value t255042 = add(t255041, Value((num(get(m3_107485, NM(4), SITE(163940))) * num(h4_107482)))); set(t255039, NM(60), t255042, SITE(163941)); t255042; });
(void)({ const double t255043 = 0.0; set(self, NM(3841), Value(t255043), SITE(163942)); t255043; });
for (Walk t255044(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t255044.next();) { const Value t255045 = listOf(t255044.now()); Value e_107507 = element(t255045, 0.0); Value s2_107508 = element(t255045, 1.0);
{
double X_107509 = ((num(e_107507) * num(get(C7_107486, NM(85), SITE(163943)))) / 2.0); double Z7_107510 = ((num(s2_107508) * num(get(C7_107486, NM(4), SITE(163944)))) / 2.0); double rx_107511 = ((X_107509 * ca_107488) - (Z7_107510 * sa_107489)); double rz_107512 = ((X_107509 * sa_107489) + (Z7_107510 * ca_107488)); Value z_107513 = add(get(m3_107485, NM(522), SITE(163945)), Value(rz_107512)); Value x_107514 = add(get(m3_107485, NM(7), SITE(163946)), Value(rx_107511)); Value q2_107515 = get(self, NM(779), SITE(163947));
for (Walk t255046(listed({listed({Value((num(z_107513) - num(get(q2_107515, NM(526), SITE(163948))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_107515, NM(12), SITE(163949)))) - num(z_107513))), Value(0.0), Value(1.0)}), listed({Value(({ double t255048 = (num(x_107514) - num(get(q2_107515, NM(656), SITE(163950)))); (t255048 - (num(get(C7_107486, NM(85), SITE(163951))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t255046.next();) { const Value t255047 = listOf(t255046.now()); Value deep4_107516 = element(t255047, 0.0); Value nx_107517 = element(t255047, 1.0); Value nz_107518 = element(t255047, 2.0);
{
if (less(deep4_107516, Value(0.0), 2)) {
continue;
}
double vx_107519 = ({ Value t255049 = get(m3_107485, NM(2877), SITE(163952)); (num(t255049) - (num(get(m3_107485, NM(4), SITE(163953))) * rz_107512)); }); Value vz_107520 = ({ Value t255050 = get(m3_107485, NM(3838), SITE(163954)); add(t255050, Value((num(get(m3_107485, NM(4), SITE(163955))) * rx_107511))); }); double vn_107521 = ({ double t255051 = (vx_107519 * num(nx_107517)); (t255051 + (num(vz_107520) * num(nz_107518))); });
(void)({ const Value t255052 = m3_107485; const Value t255054 = get(t255052, NM(7), SITE(163956)); const Value t255055 = add(t255054, Value((num(nx_107517) * num(deep4_107516)))); set(t255052, NM(7), t255055, SITE(163957)); t255055; });
(void)({ const Value t255056 = m3_107485; const Value t255058 = get(t255056, NM(522), SITE(163958)); const Value t255059 = add(t255058, Value((num(nz_107518) * num(deep4_107516)))); set(t255056, NM(522), t255059, SITE(163959)); t255059; });
if ((vn_107521 >= 0.0)) {
continue;
}
double tx_107522 = (-num(nz_107518)); Value tz_107523 = nx_107517; double vt_107524 = ((vx_107519 * tx_107522) + (num(vz_107520) * num(tz_107523))); double rn_107525 = ({ double t255060 = (rx_107511 * num(nz_107518)); (t255060 - (rz_107512 * num(nx_107517))); }); double rt_107526 = ((rx_107511 * num(tz_107523)) - (rz_107512 * tx_107522)); double J4_107527 = (((-(1.0 + 0.22)) * vn_107521) / (1.0 + ((rn_107525 * rn_107525) / I2_107490))); double F6_107528 = ((-num(({ const Value t255061[] = {Value(vt_107524), Value((-1.0)), Value(1.0)}; call(G.clamp22_5110, undefined, t255061, uint32_t(3)); }))) * Jmin((0.34 * J4_107527), (std::fabs(vt_107524) / (1.0 + ((rt_107526 * rt_107526) / I2_107490)))));
(void)({ const Value t255062 = m3_107485; const Value t255064 = get(t255062, NM(2877), SITE(163960)); const Value t255065 = add(t255064, Value(((J4_107527 * num(nx_107517)) + (F6_107528 * tx_107522)))); set(t255062, NM(2877), t255065, SITE(163961)); t255065; });
(void)({ const Value t255066 = m3_107485; const Value t255068 = get(t255066, NM(3838), SITE(163962)); const Value t255069 = add(t255068, Value(({ double t255070 = (J4_107527 * num(nz_107518)); (t255070 + (F6_107528 * num(tz_107523))); }))); set(t255066, NM(3838), t255069, SITE(163963)); t255069; });
(void)({ const Value t255071 = m3_107485; const Value t255073 = get(t255071, NM(4), SITE(163964)); const Value t255074 = add(t255073, Value((((rn_107525 * J4_107527) + (rt_107526 * F6_107528)) / I2_107490))); set(t255071, NM(4), t255074, SITE(163965)); t255074; });
if ((less(e_107507, Value(0.0), 1) && ((-vn_107521) > 1.5))) {
(void)({ const double t255075 = Jmin(0.55, num(add(get(m3_107485, NM(1991), SITE(163966)), Value((((-vn_107521) - 1.5) * 0.05))))); set(m3_107485, NM(1991), Value(t255075), SITE(163967)); t255075; });
}
(void)({ const Value t255076 = listed({x_107514, z_107513, Value((-vn_107521)), Value(vt_107524)}); set(self, NM(1447), t255076, SITE(163968)); t255076; });
(void)({ const double t255077 = 1.0; set(self, NM(3841), Value(t255077), SITE(163969)); t255077; });
if (((-vn_107521) > 1.2)) {
{ double i_107529 = 0.0;
for (; (i_107529 < Jmin(9.0, (3.0 - vn_107521))); (i_107529 = (i_107529 + 1.0))) {
{
(void)({ const Value t255079 = L5_107483; ({ const Value t255080[] = {x_107514, Value((0.2 + (0.5 * num(({ const Value t255081[] = {add(Value(i_107529), x_107514)}; call(G.rand_5116, undefined, t255081, uint32_t(1)); }))))), Value(({ Value t255083 = get(m3_107485, NM(2877), SITE(163970)); (num(t255083) * (0.4 + (0.5 * num(({ const Value t255082[] = {add(Value((i_107529 * 3.0)), x_107514)}; call(G.rand_5116, undefined, t255082, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t255084[] = {add(Value((i_107529 * 7.0)), x_107514)}; call(G.rand_5116, undefined, t255084, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t255085[] = {Value(i_107529)}; call(G.rand_5116, undefined, t255085, uint32_t(1)); })))))}; invoke(t255079, NM(3469), SITE(163971), t255080, uint32_t(5)); }); });
if (((i_107529 < 4.0) && ((-vn_107521) > 2.5))) {
{
double b_107530 = ((num(({ const Value t255086 = L5_107483; ({ const Value t255087[] = {get(G.BIT_4584, NM(3462), SITE(163972)), x_107514, Value((0.4 + (0.3 * num(({ const Value t255088[] = {Value(i_107529)}; call(G.rand_5116, undefined, t255088, uint32_t(1)); }))))), Value(({ Value t255090 = get(m3_107485, NM(2877), SITE(163973)); (num(t255090) * (0.3 + (0.4 * num(({ const Value t255089[] = {Value((i_107529 + 2.0))}; call(G.rand_5116, undefined, t255089, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t255091[] = {Value((i_107529 + 4.0))}; call(G.rand_5116, undefined, t255091, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t255092[] = {Value((i_107529 + 6.0))}; call(G.rand_5116, undefined, t255092, uint32_t(1)); }))))), Value(0.06)}; invoke(t255086, NM(3465), SITE(163974), t255087, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t255094 = get(L5_107483, NM(883), SITE(163975)); ({ const Value t255093 = add(z_107513, Value((num(nz_107518) * 0.1))); put(t255094, Value(b_107530), t255093); t255093; }); });
(void)({ Value t255097 = get(L5_107483, NM(883), SITE(163976)); ({ const double t255096 = (num(nz_107518) * (1.0 + (2.0 * num(({ const Value t255095[] = {Value((i_107529 + 8.0))}; call(G.rand_5116, undefined, t255095, uint32_t(1)); }))))); put(t255097, Value((b_107530 + 1.0)), Value(t255096)); t255096; }); });
}
}
if ((i_107529 < 5.0)) {
(void)({ const Value t255098 = L5_107483; ({ const Value t255099[] = {Value(5.0), x_107514, Value(0.4), Value((num(get(m3_107485, NM(2877), SITE(163977))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t255098, NM(1033), SITE(163978), t255099, uint32_t(7)); }); });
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
// bits 154665
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107671 = c[0]; Value q2_107672 = c[1]; 
Value f3_107673 = get(self, NM(744), SITE(164223)); Value B14_107674 = ({ Value t255409; t255409 = ({ const Value t255410 = f3_107673; if (t255410.none()) goto L255408; get(t255410, NM(365), SITE(164224)); }); L255408: t255409; });
if (!truthy(B14_107674)) {
return undefined;
}
Value H7_107675 = ({ const Value t255412 = self; Value t255411 = get(t255412, NM(1807), SITE(164225)); if (!truthy(t255411)) { t255411 = ({ const Value t255413[] = {Value(1500.0)}; construct(G.Heap_4727, t255413, uint32_t(1)); }); set(t255412, NM(1807), t255411, SITE(164226)); } t255411; }); Value e_107676 = get(A3_107671, NM(287), SITE(164227));
(void)({ const double t255414 = 0.0; set(H7_107675, NM(126), Value(t255414), SITE(164228)); t255414; });
Value body3_107677 = get(self, NM(193), SITE(164229)); Value COL2_107678 = made(SHAPE(2487), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107679 = 0.0;
for (; ({ double t255416 = i_107679; less(Value(t255416), lengthOf(B14_107674, SITE(164230)), 0); }); (void)(i_107679 = (i_107679 + 11.0))) {
if (less(element(B14_107674, (i_107679 + 9.0)), Value(0.0), 1)) {
{
double j_107680 = ((i_107679 / 11.0) * 3.0); Value ty_107681 = element(B14_107674, (i_107679 + 8.0)); Value o_107682 = ({ const Value t255417 = self; ({ const Value t255418[] = {A3_107671, q2_107672, element(B14_107674, i_107679), element(get(f3_107673, NM(883), SITE(164231)), j_107680), element(B14_107674, (i_107679 + 1.0))}; invoke(t255417, NM(81), SITE(164232), t255418, uint32_t(5)); }); }); double dx_107683 = ({ Value t255419 = element(o_107682, 0.0); (num(t255419) - num(element(e_107676, 0.0))); }); double dy_107684 = ({ Value t255420 = element(o_107682, 1.0); (num(t255420) - num(element(e_107676, 1.0))); }); double dz_107685 = ({ Value t255421 = element(o_107682, 2.0); (num(t255421) - num(element(e_107676, 2.0))); }); double d_107686 = ((dx_107683 * dx_107683) + (dz_107685 * dz_107685));
if (((d_107686 > 14400.0) || (d_107686 < 1.4))) {
continue;
}
Value a2_107687 = element(B14_107674, (i_107679 + 6.0)); Value b_107688 = element(B14_107674, (i_107679 + 7.0)); Value c2_107689 = ({ const Value t255422 = element(COL2_107678, ty_107681); truthy(t255422) ? t255422 : body3_107677; }); Value h4_107690 = get(({ const Value t255423 = get(A3_107671, NM(1565), SITE(164233)); ({ const Value t255424[] = {({ Value t255425 = get(q2_107672, NM(81), SITE(164234)); add(t255425, element(B14_107674, i_107679)); }), Value(object())}; invoke(t255423, NM(81), SITE(164235), t255424, uint32_t(2)); }); }), NM(60), SITE(164236)); Value y_107691 = add(h4_107690, ((equal(ty_107681, get(G.BIT_4584, NM(150), SITE(164241))) || equal(ty_107681, get(G.BIT_4584, NM(995), SITE(164242)))) ? Value(({ double t255427 = (0.25 * std::sin(num(element(get(f3_107673, NM(883), SITE(164237)), (j_107680 + 2.0))))); (t255427 + (equal(ty_107681, get(G.BIT_4584, NM(995), SITE(164239))) ? (0.6 * std::sin(num(({ double t255426 = (num(element(B14_107674, (i_107679 + 4.0))) * 0.35); add(Value(t255426), element(get(f3_107673, NM(883), SITE(164238)), (j_107680 + 2.0))); })))) : 0.0)); })) : element(get(f3_107673, NM(883), SITE(164240)), (j_107680 + 2.0)))); Value F6_107692 = listed({Value(std::sin(num(y_107691))), Value(0.0), Value((-std::cos(num(y_107691))))}); Value R6_107693 = listed({Value(std::cos(num(y_107691))), Value(0.0), Value(std::sin(num(y_107691)))});
Value st6_107694 = element(B14_107674, (i_107679 + 9.0)); bool lying5_107695 = less(st6_107694, Value(1.0), 1); bool disc2_107696 = (((equal(ty_107681, get(G.BIT_4584, NM(150), SITE(164243))) || equal(ty_107681, get(G.BIT_4584, NM(995), SITE(164244)))) || equal(ty_107681, get(G.BIT_4584, NM(440), SITE(164245)))) || equal(ty_107681, get(G.BIT_4584, NM(38), SITE(164246))));

if (disc2_107696) {
{
double wide4_107717 = ((equal(ty_107681, get(G.BIT_4584, NM(440), SITE(164248))) || equal(ty_107681, get(G.BIT_4584, NM(38), SITE(164249)))) ? 0.015 : (equal(ty_107681, get(G.BIT_4584, NM(150), SITE(164247))) ? 0.1 : 0.08)); double N8_107718 = 10.0; Value E12_107719 = F6_107692; Value E2_107720 = (lying5_107695 ? R6_107693 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107721 = (lying5_107695 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107693); Value rim4_107722 = (equal(ty_107681, get(G.BIT_4584, NM(150), SITE(164251))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107681, get(G.BIT_4584, NM(995), SITE(164250))) ? null : c2_107689));
{ double n3_107723 = 0.0;
for (; (n3_107723 < N8_107718); (n3_107723 = (n3_107723 + 1.0))) {
{
double t0_107724 = ({ double t255430 = (-num(element(B14_107674, (i_107679 + 4.0)))); (t255430 + (({ double t255429 = n3_107723; (t255429 * G.TAU64_5113); }) / N8_107718)); }); double t1_107725 = (t0_107724 + (G.TAU64_5113 / N8_107718)); double c0_107726 = (std::cos(t0_107724) * num(a2_107687)); double s0_107727 = (std::sin(t0_107724) * num(a2_107687)); double c1_107728 = (std::cos(t1_107725) * num(a2_107687)); double s1_107729 = (std::sin(t1_107725) * num(a2_107687));
(void)({ const Value t255431 = H7_107675; ({ const Value t255432[] = {f18149(c0_107726, s0_107727, (-wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149(c1_107728, s1_107729, (-wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149(c1_107728, s1_107729, wide4_107717, E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149(c0_107726, s0_107727, wide4_107717, E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18150(c2_107689, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107724))))))}; invoke(t255431, NM(767), SITE(164252), t255432, uint32_t(5)); }); });
double m3_107730 = (equal(ty_107681, get(G.BIT_4584, NM(995), SITE(164254))) ? 0.58 : (equal(ty_107681, get(G.BIT_4584, NM(150), SITE(164253))) ? 0.66 : 0.02));
for (Walk t255433(listed({Value((-1.0)), Value(1.0)})); t255433.next();) { Value s2_107731 = t255433.now();
{
(void)({ const Value t255434 = H7_107675; ({ const Value t255435[] = {f18149(c0_107726, s0_107727, (num(s2_107731) * wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149(c1_107728, s1_107729, (num(s2_107731) * wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149((c1_107728 * m3_107730), (s1_107729 * m3_107730), (num(s2_107731) * wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149((c0_107726 * m3_107730), (s0_107727 * m3_107730), (num(s2_107731) * wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18150(c2_107689, Value(((equal(ty_107681, get(G.BIT_4584, NM(440), SITE(164255))) || equal(ty_107681, get(G.BIT_4584, NM(38), SITE(164256)))) ? (truthy(double(i32(n3_107723) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t255434, NM(767), SITE(164257), t255435, uint32_t(5)); }); });
if (truthy(({ const Value t255436 = rim4_107722; !truthy(t255436) ? t255436 : Value(equal(ty_107681, get(G.BIT_4584, NM(150), SITE(164258)))); }))) {
(void)({ const Value t255437 = H7_107675; ({ const Value t255438[] = {f18149((c0_107726 * m3_107730), (s0_107727 * m3_107730), (num(s2_107731) * wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149((c1_107728 * m3_107730), (s1_107729 * m3_107730), (num(s2_107731) * wide4_107717), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149((c1_107728 * 0.05), (s1_107729 * 0.05), ((num(s2_107731) * wide4_107717) * 0.7), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18149((c0_107726 * 0.05), (s0_107727 * 0.05), ((num(s2_107731) * wide4_107717) * 0.7), E12_107719, E2_107720, E32_107721, dx_107683, dy_107684, dz_107685), f18150(rim4_107722, Value((truthy(double(i32(n3_107723) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t255437, NM(767), SITE(164259), t255438, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107699 = std::sin(num(element(B14_107674, (i_107679 + 4.0)))); double K2_107700 = std::cos(num(element(B14_107674, (i_107679 + 4.0)))); Value E1_107701 = listed({Value((num(element(F6_107692, 0.0)) * K2_107700)), Value(S44_107699), Value((num(element(F6_107692, 2.0)) * K2_107700))}); Value E3_107702 = listed({Value(((-num(element(F6_107692, 0.0))) * S44_107699)), Value(K2_107700), Value(((-num(element(F6_107692, 2.0))) * S44_107699))}); double across4_107703 = (equal(ty_107681, get(G.BIT_4584, NM(3467), SITE(164268))) ? (num(get(get(self, NM(186), SITE(164260)), NM(4), SITE(164261))) * 0.46) : (equal(ty_107681, get(G.BIT_4584, NM(390), SITE(164267))) ? 0.8 : ((((equal(ty_107681, get(G.BIT_4584, NM(961), SITE(164263))) || equal(ty_107681, get(G.BIT_4584, NM(3466), SITE(164264)))) || equal(ty_107681, get(G.BIT_4584, NM(3792), SITE(164265)))) || equal(ty_107681, get(G.BIT_4584, NM(1537), SITE(164266)))) ? (num(b_107688) * 0.7) : (equal(ty_107681, get(G.BIT_4584, NM(1274), SITE(164262))) ? 0.07 : (num(a2_107687) * 0.42))))); double L1_107704 = (equal(ty_107681, get(G.BIT_4584, NM(3467), SITE(164269))) ? 0.1 : (num(a2_107687) * 0.5)); double t_107705 = (equal(ty_107681, get(G.BIT_4584, NM(228), SITE(164271))) ? 0.003 : (equal(ty_107681, get(G.BIT_4584, NM(3462), SITE(164270))) ? 0.008 : Jmin(0.05, (num(b_107688) * 0.5)))); Value tone3_107706 = ({ const Value t255439[] = {Value((0.86 + (0.2 * num(element(E3_107702, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp22_5110, undefined, t255439, uint32_t(3)); });
double skew_107707 = ((equal(ty_107681, get(G.BIT_4584, NM(3462), SITE(164272))) || equal(ty_107681, get(G.BIT_4584, NM(228), SITE(164273)))) ? 0.45 : 0.0);
(void)({ const Value t255440 = H7_107675; ({ const Value t255441[] = {f18149((-L1_107704), (-across4_107703), t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(L1_107704, ((-across4_107703) * (1.0 - skew_107707)), t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149((L1_107704 * (1.0 - skew_107707)), across4_107703, t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(((-L1_107704) * 0.8), (across4_107703 * 0.8), t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18150(c2_107689, tone3_107706)}; invoke(t255440, NM(767), SITE(164274), t255441, uint32_t(5)); }); });
if (!equal(ty_107681, get(G.BIT_4584, NM(228), SITE(164275)))) {
{
(void)({ const Value t255442 = H7_107675; ({ const Value t255443[] = {f18149((-L1_107704), (-across4_107703), (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(L1_107704, ((-across4_107703) * (1.0 - skew_107707)), (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149((L1_107704 * (1.0 - skew_107707)), across4_107703, (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(((-L1_107704) * 0.8), (across4_107703 * 0.8), (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), ({ Value t255444 = (equal(ty_107681, get(G.BIT_4584, NM(3462), SITE(164276))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107689); f18150(t255444, Value((num(tone3_107706) * 0.7))); })}; invoke(t255442, NM(767), SITE(164277), t255443, uint32_t(5)); }); });
if ((t_107705 > 0.01)) {
{
(void)({ const Value t255445 = H7_107675; ({ const Value t255446[] = {f18149((-L1_107704), (-across4_107703), (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149((-L1_107704), (-across4_107703), t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(((-L1_107704) * 0.8), (across4_107703 * 0.8), t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(((-L1_107704) * 0.8), (across4_107703 * 0.8), (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18150(c2_107689, Value(0.8))}; invoke(t255445, NM(767), SITE(164278), t255446, uint32_t(5)); }); });
(void)({ const Value t255447 = H7_107675; ({ const Value t255448[] = {f18149(L1_107704, ((-across4_107703) * (1.0 - skew_107707)), (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149(L1_107704, ((-across4_107703) * (1.0 - skew_107707)), t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149((L1_107704 * (1.0 - skew_107707)), across4_107703, t_107705, E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18149((L1_107704 * (1.0 - skew_107707)), across4_107703, (-t_107705), E1_107701, R6_107693, E3_107702, dx_107683, dy_107684, dz_107685), f18150(c2_107689, Value(0.7))}; invoke(t255447, NM(767), SITE(164279), t255448, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107675, NM(126), SITE(164280)))) {
return undefined;
}
(void)({ const Value t255449 = get(A3_107671, NM(537), SITE(164281)); ({ const Value t255450[] = {TX(1971)}; invoke(t255449, NM(855), SITE(164282), t255450, uint32_t(1)); }); });
(void)({ const Value t255451 = get(A3_107671, NM(537), SITE(164283)); ({ const Value t255452[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t255451, NM(76), SITE(164284), t255452, uint32_t(2)); }); });
(void)({ const Value t255453 = get(A3_107671, NM(537), SITE(164285)); ({ const Value t255454[] = {TX(2688), Value(1.0)}; invoke(t255453, NM(76), SITE(164286), t255454, uint32_t(2)); }); });
(void)({ const Value t255455 = get(A3_107671, NM(537), SITE(164287)); ({ const Value t255456[] = {TX(1971), get(H7_107675, NM(116), SITE(164288)), Value((num(get(H7_107675, NM(126), SITE(164289))) * 7.0))}; invoke(t255455, NM(780), SITE(164290), t255456, uint32_t(3)); }); });
return undefined;
}
// constructor 154977
Value w18169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107868 = c[0]; 
(void)({ const Value t255752 = tour2_107868; set(self, NM(174), t255752, SITE(164515)); t255752; });
(void)({ const Value t255753 = null; set(self, NM(1510), t255753, SITE(164516)); t255753; });
(void)({ const double t255754 = 0.0; set(self, NM(152), Value(t255754), SITE(164517)); t255754; });
(void)({ const Value t255756 = ({ const Value t255755[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t255755, uint32_t(2)); }); set(self, NM(721), t255756, SITE(164518)); t255756; });
(void)({ const double t255757 = 0.0; set(self, NM(1294), Value(t255757), SITE(164519)); t255757; });
(void)({ const double t255758 = 0.0; set(self, NM(1691), Value(t255758), SITE(164520)); t255758; });
(void)({ const Value t255759 = construct(G.Cab_5005, nullptr, uint32_t(0)); set(self, NM(1582), t255759, SITE(164521)); t255759; });
(void)({ const Value t255760 = construct(G.Glass2_5015, nullptr, uint32_t(0)); set(self, NM(228), t255760, SITE(164522)); t255760; });
(void)({ const double t255761 = 0.0; set(self, NM(627), Value(t255761), SITE(164523)); t255761; });
return self;
}
// X 155508
double f18236(Value m3_108195, double eye5_108153, double k_108152) { 
return ((num(m3_108195) - eye5_108153) * k_108152);
}
Value w18236(const Call& c) { (void)c; const double eye5_108153 = num(c.fn->held_()[0]); const double k_108152 = num(c.fn->held_()[1]); return Value(f18236(c[0], eye5_108153, k_108152)); }
// hear 155914
Value w18255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_108352 = c[0]; Value bulb2_108353 = c[1]; 
Value Z7_108354 = (truthy(get(f3_108352, NM(62), SITE(166325))) ? null : get(self, NM(2526), SITE(166324))); Value cab3_108355 = ({ const Value t257496 = get(get(global(NM(5), SITE(166326)), NM(6), SITE(166327)), NM(18), SITE(166328)); ({ const Value t257497[] = {TX(5117)}; invoke(t257496, NM(2097), SITE(166329), t257497, uint32_t(1)); }); }); double y_108356 = (truthy(Z7_108354) ? Jround(num(({ Value t257501 = ({ Value t257498 = get(f3_108352, NM(8), SITE(166330)); add(t257498, element(Z7_108354, 1.0)); }); add(t257501, Value((truthy(cab3_108355) ? (-49.0) : (truthy(({ const Value t257500 = get(f3_108352, NM(260), SITE(166331)); !truthy(t257500) ? t257500 : ({ const Value t257499 = get(self, NM(1850), SITE(166332)); truthy(t257499) ? t257499 : Value(!truthy(get(f3_108352, NM(159), SITE(166333)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_108357 = (truthy(Z7_108354) ? Jround((num(({ Value t257502 = get(f3_108352, NM(7), SITE(166334)); add(t257502, element(Z7_108354, 0.0)); })) - 12.0)) : 0.0); Value at19_108358 = add(add(add(Value(y_108356), TX(254)), Value(r4_108357)), cab3_108355);
if ((!equal(get(self, NM(3882), SITE(166335)), at19_108358) || !truthy(call(G.speaks_5132, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t257503 = 0.0; set(self, NM(176), Value(t257503), SITE(166336)); t257503; });
}
(void)({ const Value t257504 = at19_108358; set(self, NM(3882), t257504, SITE(166337)); t257504; });
double low9_108359 = 0.0;
if (truthy(({ const Value t257506 = ({ const Value t257505 = Z7_108354; !truthy(t257505) ? t257505 : bulb2_108353; }); !truthy(t257506) ? t257506 : call(G.speaks_5132, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_108364 = 50.0; Value t_108365 = ({ const Value t257507 = get(self, NM(176), SITE(166338)); truthy(t257507) ? t257507 : Value(y_108356); }); Value end2_108366 = (truthy(cab3_108355) ? ({ const Value t257508 = get(self, NM(1603), SITE(166339)); ({ const Value t257509[] = {Value(0.0), Value(r4_108357)}; invoke(t257508, NM(1960), SITE(166340), t257509, uint32_t(2)); }); }) : (truthy(get(f3_108352, NM(159), SITE(166343))) ? ({ Value t257510 = get(f3_108352, NM(8), SITE(166341)); add(t257510, get(f3_108352, NM(159), SITE(166342))); }) : Value(1000000000.0)));
if ((less(t_108365, add(({ Value t257511 = get(f3_108352, NM(8), SITE(166344)); add(t257511, element(bulb2_108353, 1.0)); }), Value(3.0)), 0) && ({ Value t257513 = add(t_108365, Value(H7_108364)); less(t257513, Value((num(({ Value t257512 = get(f3_108352, NM(8), SITE(166345)); add(t257512, element(bulb2_108353, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_108359 = ({ double t257517 = Jround(num(add(({ Value t257514 = get(f3_108352, NM(8), SITE(166346)); add(t257514, element(bulb2_108353, 1.0)); }), Value(6.0)))); Jmax(t257517, (truthy(cab3_108355) ? Jround(num(({ Value t257516 = ({ Value t257515 = get(f3_108352, NM(8), SITE(166347)); add(t257515, element(Z7_108354, 1.0)); }); add(t257516, Value((truthy(get(f3_108352, NM(260), SITE(166348))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t257519 = low9_108359; !truthy(t257519) ? Value(t257519) : Value(({ double t257518 = (low9_108359 + H7_108364); (t257518 > (num(end2_108366) - 4.0)); })); }))) {
(void)(low9_108359 = 0.0);
}
}
}
if (truthy(low9_108359)) {
(void)({ const double t257520 = low9_108359; set(self, NM(176), Value(t257520), SITE(166349)); t257520; });
}
Value high4_108360 = ({ const bool t257526 = ((!truthy(get(f3_108352, NM(62), SITE(166350))) && !truthy(cab3_108355)) && !truthy(get(G.HUD_71, NM(474), SITE(166351)))); !t257526 ? Value(t257526) : ({ const bool t257525 = !truthy(get(self, NM(1850), SITE(166352))); t257525 ? Value(t257525) : ({ const Value t257524 = Z7_108354; !truthy(t257524) ? t257524 : Value(({ Value t257523 = add(({ const Value t257521 = get(self, NM(176), SITE(166353)); truthy(t257521) ? t257521 : Value(y_108356); }), Value(50.0)); less(t257523, Value((num(({ Value t257522 = get(f3_108352, NM(8), SITE(166354)); add(t257522, get(get(self, NM(103), SITE(166355)), NM(140), SITE(166356))); })) - 38.0)), 1); })); }); }); }); Value now5_108361 = add(({ Value t257528 = add(at19_108358, TX(254)); add(t257528, ({ const Value t257527 = get(self, NM(176), SITE(166357)); truthy(t257527) ? t257527 : Value(0.0); })); }), high4_108360);
if (equal(get(self, NM(3883), SITE(166358)), now5_108361)) {
return undefined;
}
(void)({ const Value t257529 = now5_108361; set(self, NM(3883), t257529, SITE(166359)); t257529; });
Value s2_108362 = get(({ const Value t257530 = global(NM(5), SITE(166360)); ({ const Value t257531[] = {TX(14090)}; invoke(t257530, NM(2586), SITE(166361), t257531, uint32_t(1)); }); }), NM(22), SITE(166362)); Value whole3_108363 = ({ const Value t257534 = high4_108360; truthy(t257534) ? t257534 : ({ const Value t257533 = ({ const Value t257532 = Z7_108354; !truthy(t257532) ? t257532 : cab3_108355; }); !truthy(t257533) ? t257533 : Value(!truthy(get(self, NM(176), SITE(166363)))); }); });
(void)({ const Value t257538 = (truthy(high4_108360) ? add(Value(Jround((({ Value t257536 = ({ Value t257535 = get(f3_108352, NM(8), SITE(166364)); add(t257535, get(f3_108352, NM(13), SITE(166365))); }); (num(t257536) - num(get(f3_108352, NM(1502), SITE(166366)))); }) - 1.0))), TX(8)) : (truthy(Z7_108354) ? add(({ const Value t257537 = get(self, NM(176), SITE(166367)); truthy(t257537) ? t257537 : Value(y_108356); }), TX(8)) : TX(2))); set(s2_108362, NM(13), t257538, SITE(166368)); t257538; });
(void)({ const Value t257540 = (truthy(({ const Value t257539 = Z7_108354; !truthy(t257539) ? t257539 : Value(!truthy(whole3_108363)); })) ? add(Value(Jround(((r4_108357 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_108362, NM(12), t257540, SITE(166369)); t257540; });
(void)({ const Value t257541 = (truthy(whole3_108363) ? TX(14118) : (truthy(Z7_108354) ? add(Value((r4_108357 - 12.0)), TX(8)) : TX(2))); set(s2_108362, NM(3884), t257541, SITE(166370)); t257541; });
(void)({ const Value t257544 = (truthy(({ const Value t257543 = Z7_108354; !truthy(t257543) ? t257543 : whole3_108363; })) ? (truthy(({ const Value t257542 = high4_108360; !truthy(t257542) ? t257542 : Value(less(global(NM(10), SITE(166371)), Value(680.0), 2)); })) ? TX(14119) : TX(14120)) : TX(2)); set(s2_108362, NM(3885), t257544, SITE(166372)); t257544; });
return undefined;
}
// function 156107
Value w18266(const Call& c) { (void)c;     Value c2_108393 = c[0]; 
return Value(equal(get(get(c2_108393, NM(1274), SITE(166443)), NM(3886), SITE(166444)), Value(2.0)));
}
// function 156564
Value w18350(const Call& c) { (void)c;   const Value done2_108559 = c.fn->held_()[0];  Value e_108561 = c[0]; 
if ((equal(get(e_108561, NM(221), SITE(167025)), TX(3329)) && !truthy(get(e_108561, NM(3916), SITE(167026))))) {
{
(void)({ const Value t258205 = e_108561; invoke(t258205, NM(2574), SITE(167027), nullptr, uint32_t(0)); });
(void)({ const Value t258206[] = {Value(true)}; call(done2_108559, undefined, t258206, uint32_t(1)); });
}
} else {
if (equal(get(e_108561, NM(221), SITE(167028)), TX(14262))) {
{
(void)({ const Value t258207 = e_108561; invoke(t258207, NM(3917), SITE(167029), nullptr, uint32_t(0)); });
(void)({ const Value t258208[] = {Value(false)}; call(done2_108559, undefined, t258208, uint32_t(1)); });
}
}
}
return undefined;
}
// function 157898
Value w18449(const Call& c) { (void)c;   const Value i_108928 = c.fn->held_()[0];  Value c2_108929 = c[0]; 
return Value(equal(get(c2_108929, NM(532), SITE(168014)), i_108928));
}
// words 158926
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260450 = c[0]; if (t260450.undef()) t260450 = get(self, NM(1400), SITE(169187)); Value n3_109360 = t260450; 
const Value t260451 = get(self, NM(60), SITE(169188)); needObject(t260451); Value S44_109361 = get(t260451, NM(863), SITE(169189)); Value pick7_109362 = get(t260451, NM(1137), SITE(169190));
if (truthy(get(n3_109360, NM(3958), SITE(169191)))) {
return made(SHAPE(2556), {({ const Value t260452 = pick7_109362; invoke(t260452, NM(603), SITE(169192), nullptr, uint32_t(0)); }), ({ const Value t260453 = pick7_109362; invoke(t260453, NM(1831), SITE(169193), nullptr, uint32_t(0)); }), ({ const Value t260455 = get(self, NM(2181), SITE(169194)); !t260455.none() ? t260455 : ({ const Value t260454 = pick7_109362; invoke(t260454, NM(2181), SITE(169195), nullptr, uint32_t(0)); }); }), get(S44_109361, NM(677), SITE(169196))});
}
double level2_109363 = num(({ const Value t260456 = n3_109360; ({ const Value t260457[] = {TX(3249)}; invoke(t260456, NM(3975), SITE(169197), t260457, uint32_t(1)); }); })); double rivals_109364 = num(({ const Value t260458 = n3_109360; ({ const Value t260459[] = {TX(14317)}; invoke(t260458, NM(3975), SITE(169198), t260459, uint32_t(1)); }); }));
return made(SHAPE(2556), {(equal(({ const Value t260460 = n3_109360; ({ const Value t260461[] = {TX(14318)}; invoke(t260460, NM(3975), SITE(169199), t260461, uint32_t(1)); }); }), TX(3356)) ? TX(3356) : TX(5140)), ({ const Value t260462 = n3_109360; ({ const Value t260463[] = {TX(14319)}; invoke(t260462, NM(3975), SITE(169200), t260463, uint32_t(1)); }); }), Value((truthy(({ const Value t260464 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t260465[] = {Value(rivals_109364)}; invoke(t260464, NM(443), SITE(169201), t260465, uint32_t(1)); }); })) ? rivals_109364 : 0.0)), Value((truthy(element(G.LEVELS3_4808, level2_109363)) ? level2_109363 : 0.0))});
}
// function 159056
Value w18558(const Call& c) { (void)c;   const Value n3_109439 = c.fn->held_()[0];  Value q2_109447 = c[0]; 
return Value((std::fabs(({ Value t260708 = get(q2_109447, NM(302), SITE(169525)); (num(t260708) - num(get(n3_109439, NM(1853), SITE(169526)))); })) < 1.0));
}
// here 159261
Value w18578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260867 = ({ const Value t260866 = ({ const Value t260865 = self; invoke(t260865, NM(4016), SITE(169755), nullptr, uint32_t(0)); }); !truthy(t260866) ? t260866 : Value(equal(get(self, NM(1230), SITE(169756)), TX(52))); }); !truthy(t260867) ? t260867 : Value(less(get(self, NM(4003), SITE(169757)), Value(0.0), 1)); });
}
// crashed 159572
Value w18596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109541 = c[0]; 
Value p_109542 = get(self, NM(3036), SITE(170063)); Value n3_109543 = get(self, NM(219), SITE(170064));
if (truthy(get(n3_109543, NM(860), SITE(170065)))) {
return undefined;
}
(void)({ const Value t261221 = get(self, NM(174), SITE(170066)); set(n3_109543, NM(860), t261221, SITE(170067)); t261221; });
(void)({ const double t261222 = 0.0; set(self, NM(4007), Value(t261222), SITE(170068)); t261222; });
(void)({ const double t261223 = 0.0; set(p_109542, NM(1675), Value(t261223), SITE(170069)); t261223; });
(void)({ const bool t261224 = true; set(n3_109543, NM(4033), Value(t261224), SITE(170070)); t261224; });
if (less(kmh_109541, Value(22.0), 0)) {
{
(void)({ const Value t261225 = self; ({ const Value t261226[] = {Value(2.0), Value(0.3)}; invoke(t261225, NM(2349), SITE(170071), t261226, uint32_t(2)); }); });
(void)({ const Value t261227 = self; ({ const Value t261228[] = {Value(2.0), listed({TX(14420), TX(14423)}), made(SHAPE(2567), {Value(0.4), Value(true)})}; invoke(t261227, NM(3055), SITE(170072), t261228, uint32_t(3)); }); });
(void)({ const Value t261229 = self; ({ const Value t261230[] = {Value(0.8), Value(2.0), TX(1183), made(SHAPE(2571), {Value(0.4), Value(1.8)})}; invoke(t261229, NM(4020), SITE(170073), t261230, uint32_t(4)); }); });
(void)({ const Value t261231 = self; ({ const Value t261232[] = {Value(0.2)}; invoke(t261231, NM(3679), SITE(170074), t261232, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t261233 = p_109542; const Value t261235 = get(t261233, NM(4010), SITE(170075)); const double t261236 = (num(t261235) + 1.0); set(t261233, NM(4010), Value(t261236), SITE(170076)); t261236; });
(void)({ const Value t261237 = self; ({ const Value t261238[] = {Value(3.0), Value(0.12)}; invoke(t261237, NM(2349), SITE(170077), t261238, uint32_t(2)); }); });
for (Walk t261239(({ const Value t261240 = get(self, NM(1176), SITE(170078)); truthy(t261240) ? t261240 : Value(array()); })); t261239.next();) { Value v_109544 = t261239.now();
if (({ Value t261241 = get(v_109544, NM(428), SITE(170079)); less(t261241, add(get(self, NM(174), SITE(170080)), Value(0.15)), 1); })) {
(void)({ const Value t261242 = self; ({ const Value t261243[] = {v_109544, Value(0.12)}; invoke(t261242, NM(1131), SITE(170081), t261243, uint32_t(2)); }); });
}
}
(void)({ const double t261244 = 0.0; set(get(self, NM(698), SITE(170082)), NM(4037), Value(t261244), SITE(170083)); t261244; });
(void)({ const Value t261245 = self; ({ const Value t261246[] = {Value(3.0), listed({TX(1444), TX(1444), TX(14420)}), made(SHAPE(2573), {Value(1.0), Value((less(kmh_109541, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t261245, NM(3055), SITE(170084), t261246, uint32_t(3)); }); });
if (less(get(self, NM(4002), SITE(170085)), Value(0.2), 1)) {
{
(void)({ const Value t261247 = self; ({ const Value t261248[] = {Value(3.0), TX(14426), made(SHAPE(2574), {add(Value(1.3), ({ const Value t261249 = self; invoke(t261249, NM(1391), SITE(170086), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t261247, NM(1112), SITE(170087), t261248, uint32_t(3)); }); });
(void)({ const Value t261250 = self; ({ const Value t261251[] = {Value(0.8), Value(3.0), TX(14428), made(SHAPE(2568), {Value((4.2 + (2.0 * num(({ const Value t261252 = self; invoke(t261252, NM(1391), SITE(170088), nullptr, uint32_t(0)); })))))})}; invoke(t261250, NM(4020), SITE(170089), t261251, uint32_t(4)); }); });
}
}
(void)({ const double t261253 = 1.0; set(self, NM(2379), Value(t261253), SITE(170090)); t261253; });
(void)({ const bool t261254 = true; set(n3_109543, NM(1169), Value(t261254), SITE(170091)); t261254; });
(void)({ const double t261255 = 0.0; set(self, NM(4008), Value(t261255), SITE(170092)); t261255; });
(void)({ const double t261257 = (13.0 + (5.0 * num(({ const Value t261256 = self; invoke(t261256, NM(1391), SITE(170093), nullptr, uint32_t(0)); })))); set(self, NM(1576), Value(t261257), SITE(170094)); t261257; });
(void)({ const double t261258 = 0.0; set(self, NM(4006), Value(t261258), SITE(170095)); t261258; });
return undefined;
}
// watch 159669
Value w18604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109570 = c[0]; Value dt_109571 = c[1]; Value gap3_109572 = c[2]; Value ph_109573 = c[3]; Value n3_109574 = c[4]; 
if (!truthy(get(n3_109574, NM(504), SITE(170212)))) {
{
if ((!equal(ph_109573, Value(G.READY2_5343)) && (({ Value t261369 = get(self, NM(174), SITE(170213)); (num(t261369) - num(get(n3_109574, NM(2055), SITE(170214)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t261370 = true; set(n3_109574, NM(504), Value(t261370), SITE(170215)); t261370; });
}
}
if ((equal(ph_109573, Value(G.READY2_5343)) && ({ Value t261371 = get(self, NM(2875), SITE(170216)); less(t261371, Value(G.TREE3_5344), 1); }))) {
{
(void)({ const Value t261372 = self; invoke(t261372, NM(1763), SITE(170217), nullptr, uint32_t(0)); });
(void)({ const double t261376 = ({ Value t261375 = get(self, NM(4013), SITE(170218)); Jmax(num(t261375), num(({ Value t261374 = add(get(self, NM(174), SITE(170219)), Value(5.0)); add(t261374, Value((6.0 * num(({ const Value t261373 = self; invoke(t261373, NM(1391), SITE(170220), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(4013), Value(t261376), SITE(170221)); t261376; });
}
}
if (truthy(({ const Value t261379 = ({ const bool t261377 = equal(ph_109573, Value(G.READY2_5343)); !t261377 ? Value(t261377) : get(self, NM(4017), SITE(170222)); }); !truthy(t261379) ? t261379 : Value((({ Value t261378 = get(self, NM(174), SITE(170223)); (num(t261378) - num(get(n3_109574, NM(2055), SITE(170224)))); }) > 1.2)); }))) {
(void)({ const Value t261380 = self; invoke(t261380, NM(822), SITE(170225), nullptr, uint32_t(0)); });
}
if (equal(ph_109573, Value(G.READY2_5343))) {
{
Value on14_109575 = ({ const Value t261381 = self; ({ const Value t261382[] = {t_109570, dt_109571, Value(function(w18605, "", 0, {n3_109574, self}, 2))}; invoke(t261381, NM(499), SITE(170226), t261382, uint32_t(3)); }); });
if (truthy(on14_109575)) {
{
(void)({ const Value t261383 = self; ({ const Value t261384[] = {Value((num(dt_109571) * 0.12))}; invoke(t261383, NM(3679), SITE(170227), t261384, uint32_t(1)); }); });
if ((less(get(n3_109574, NM(1439), SITE(170228)), Value(4.5), 1) && !truthy(get(n3_109574, NM(282), SITE(170229))))) {
{
(void)({ const bool t261385 = true; set(n3_109574, NM(282), Value(t261385), SITE(170230)); t261385; });
(void)({ const Value t261386 = self; ({ const Value t261387[] = {Value((0.3 + (num(get(self, NM(110), SITE(170231))) * 0.6))), Value(1.0), listed({TX(1240), TX(778), TX(14419), TX(1240)}), made(SHAPE(2566), {Value(0.6)})}; invoke(t261386, NM(4020), SITE(170232), t261387, uint32_t(4)); }); });
(void)({ const Value t261388 = self; ({ const Value t261389[] = {Value(0.3), Value(1.0), listed({TX(14430), TX(14434)}), made(SHAPE(2568), {Value(1.2)})}; invoke(t261388, NM(4020), SITE(170233), t261389, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261392 = ({ const Value t261391 = ({ const Value t261390 = get(n3_109574, NM(2263), SITE(170234)); !truthy(t261390) ? t261390 : Value(!truthy(on14_109575)); }); !truthy(t261391) ? t261391 : Value(equal(get(n3_109574, NM(1439), SITE(170235)), Value(0.0))); }); !truthy(t261392) ? t261392 : Value(!truthy(get(n3_109574, NM(76), SITE(170236)))); }))) {
{
(void)({ const bool t261393 = true; set(n3_109574, NM(76), Value(t261393), SITE(170237)); t261393; });
(void)({ const Value t261394 = self; ({ const Value t261395[] = {Value(0.3), Value(1.0), TX(14435), made(SHAPE(2568), {add(Value(0.6), ({ const Value t261396 = self; invoke(t261396, NM(1391), SITE(170238), nullptr, uint32_t(0)); }))})}; invoke(t261394, NM(4020), SITE(170239), t261395, uint32_t(4)); }); });
}
}
if (({ Value t261397 = get(self, NM(174), SITE(170240)); less(t261397, get(self, NM(4013), SITE(170241)), 1); })) {
(void)({ const Value t261398 = self; ({ const Value t261399[] = {t_109570}; invoke(t261398, NM(4042), SITE(170242), t261399, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t261401 = ({ Value t261400 = get(self, NM(4013), SITE(170243)); Jmax(num(t261400), num(add(get(self, NM(174), SITE(170244)), Value(7.0)))); }); set(self, NM(4013), Value(t261401), SITE(170245)); t261401; });
}
if (equal(ph_109573, Value(G.RUN5_5345))) {
{
Value k_109576 = ({ const Value t261402[] = {Value(({ Value t261404 = ({ const Value t261403 = get(t_109570, NM(1912), SITE(170246)); truthy(t261403) ? t261403 : Value(0.0); }); (num(t261404) / num(get(self, NM(1853), SITE(170247)))); }))}; call(G.lim2_5359, undefined, t261402, uint32_t(1)); }); bool close3_109577 = (!looseEqual(gap3_109572, null) && (std::fabs(num(gap3_109572)) < 7.0));
(void)({ const double t261408 = ({ Value t261407 = get(self, NM(4006), SITE(170248)); Jmax(num(t261407), ({ double t261406 = (0.25 + ({ double t261405 = (0.3 * num(k_109576)); (t261405 * num(get(self, NM(4018), SITE(170249)))); })); (t261406 + (close3_109577 ? (0.4 * num(k_109576)) : 0.0)); })); }); set(self, NM(4006), Value(t261408), SITE(170250)); t261408; });
if (truthy(({ const Value t261411 = ({ const Value t261410 = get(n3_109574, NM(4022), SITE(170251)); !truthy(t261410) ? t261410 : Value((({ Value t261409 = get(self, NM(174), SITE(170252)); (num(t261409) - num(get(n3_109574, NM(4022), SITE(170253)))); }) > 0.9)); }); !truthy(t261411) ? t261411 : Value(!truthy(get(n3_109574, NM(12), SITE(170254)))); }))) {
{
(void)({ const bool t261412 = true; set(n3_109574, NM(12), Value(t261412), SITE(170255)); t261412; });
Value g_109578 = ({ const Value t261413 = get(t_109570, NM(127), SITE(170256)); truthy(t261413) ? t261413 : Value(0.0); });
if (less(({ const Value t261414 = get(t_109570, NM(1992), SITE(170257)); truthy(t261414) ? t261414 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t261415 = self; ({ const Value t261416[] = {Value(0.6), Value(1.0), listed({TX(14423), TX(1183), TX(14420)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261415, NM(4020), SITE(170258), t261416, uint32_t(4)); }); });
} else {
if ((({ Value t261418 = ({ const Value t261417 = get(t_109570, NM(2788), SITE(170259)); truthy(t261417) ? t261417 : Value(0.0); }); (num(t261418) - num(get(t_109570, NM(1992), SITE(170260)))); }) > 35.0)) {
(void)({ const Value t261419 = self; ({ const Value t261420[] = {Value(0.4), Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t261419, NM(4020), SITE(170261), t261420, uint32_t(4)); }); });
} else {
if (less(g_109578, Value(0.55), 1)) {
(void)({ const Value t261421 = self; ({ const Value t261422[] = {Value((0.35 + (0.3 * num(get(self, NM(4018), SITE(170262)))))), Value(1.0), listed({TX(1240), TX(1676), TX(14419)}), made(SHAPE(2566), {Value(0.3)})}; invoke(t261421, NM(4020), SITE(170263), t261422, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_109572, null) && less(get(t_109570, NM(1912), SITE(170264)), Value(40.0), 1))) {
{
double s2_109579 = (less(gap3_109572, Value(1.5), 1) ? 1.0 : (less(gap3_109572, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t261423 = s2_109579; !truthy(t261423) ? Value(t261423) : Value(!equal(Value(s2_109579), get(n3_109574, NM(1143), SITE(170265)))); }))) {
{
if (truthy(({ const Value t261427 = ({ const Value t261424 = get(n3_109574, NM(1143), SITE(170266)); !truthy(t261424) ? t261424 : Value(less(get(n3_109574, NM(1514), SITE(170267)), Value(3.0), 0)); }); !truthy(t261427) ? t261427 : Value((({ Value t261426 = get(self, NM(174), SITE(170268)); (num(t261426) - num(({ const Value t261425 = get(n3_109574, NM(4043), SITE(170269)); truthy(t261425) ? t261425 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t261428 = n3_109574; const Value t261430 = get(t261428, NM(1514), SITE(170270)); const double t261431 = (num(t261430) + 1.0); set(t261428, NM(1514), Value(t261431), SITE(170271)); t261431; });
(void)({ const Value t261432 = get(self, NM(174), SITE(170272)); set(n3_109574, NM(4043), t261432, SITE(170273)); t261432; });
(void)({ const Value t261433 = self; ({ const Value t261434[] = {Value(0.25)}; invoke(t261433, NM(3679), SITE(170274), t261434, uint32_t(1)); }); });
(void)({ const Value t261435 = self; ({ const Value t261436[] = {Value(0.7), Value(1.0), ((s2_109579 > 0.0) ? listed({TX(1240), TX(14420)}) : listed({TX(14420), TX(1240)})), made(SHAPE(2566), {Value(0.55)})}; invoke(t261435, NM(4020), SITE(170275), t261436, uint32_t(4)); }); });
(void)({ const Value t261437 = self; ({ const Value t261438[] = {Value(0.2), Value(1.0), ((s2_109579 > 0.0) ? listed({TX(14430), TX(2897)}) : TX(2897)), made(SHAPE(2568), {Value(0.8)})}; invoke(t261437, NM(4020), SITE(170276), t261438, uint32_t(4)); }); });
}
}
(void)({ const double t261439 = s2_109579; set(n3_109574, NM(1143), Value(t261439), SITE(170277)); t261439; });
}
}
}
}
if (((close3_109577 && less(k_109576, Value(0.72), 1)) && !truthy(get(n3_109574, NM(1543), SITE(170278))))) {
{
(void)({ const bool t261440 = true; set(n3_109574, NM(1543), Value(t261440), SITE(170279)); t261440; });
(void)({ const Value t261441 = self; ({ const Value t261442[] = {Value(0.7), Value(1.0), TX(1240), made(SHAPE(2566), {Value(0.7)})}; invoke(t261441, NM(4020), SITE(170280), t261442, uint32_t(4)); }); });
(void)({ const Value t261443 = self; ({ const Value t261444[] = {Value(0.4), Value(1.0), TX(2897), made(SHAPE(2568), {Value(0.4)})}; invoke(t261443, NM(4020), SITE(170281), t261444, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261447 = ({ const Value t261445 = get(n3_109574, NM(159), SITE(170282)); !truthy(t261445) ? t261445 : Value(!truthy(get(n3_109574, NM(4033), SITE(170283)))); }); !truthy(t261447) ? t261447 : Value((({ Value t261446 = get(self, NM(174), SITE(170284)); (num(t261446) - num(get(n3_109574, NM(159), SITE(170285)))); }) > 0.6)); }))) {
(void)({ const Value t261448 = self; ({ const Value t261449[] = {Value(object())}; invoke(t261448, NM(4028), SITE(170286), t261449, uint32_t(1)); }); });
}
if (truthy(({ const Value t261451 = ({ const bool t261450 = equal(ph_109573, Value(G.SHUT_5346)); !t261450 ? Value(t261450) : get(self, NM(2561), SITE(170287)); }); !truthy(t261451) ? t261451 : Value(!truthy(get(n3_109574, NM(450), SITE(170288)))); }))) {
{
double left_109580 = ({ Value t261453 = get(self, NM(2561), SITE(170289)); (num(t261453) - num(({ const Value t261452 = get(t_109570, NM(1912), SITE(170290)); truthy(t261452) ? t261452 : Value(0.0); }))); }); double v_109581 = (num(({ const Value t261454 = get(t_109570, NM(1992), SITE(170291)); truthy(t261454) ? t261454 : Value(0.0); })) / 3.6);
if ((((left_109580 > 0.0) && (v_109581 > 14.0)) && (((v_109581 * v_109581) / (2.0 * left_109580)) > 11.0))) {
{
(void)({ const bool t261455 = true; set(n3_109574, NM(450), Value(t261455), SITE(170292)); t261455; });
(void)({ const Value t261456 = self; ({ const Value t261457[] = {Value(2.0), TX(1444), made(SHAPE(2567), {Value(0.7), Value(true)})}; invoke(t261456, NM(3055), SITE(170293), t261457, uint32_t(3)); }); });
(void)({ const Value t261458 = self; ({ const Value t261459[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.9)})}; invoke(t261458, NM(4020), SITE(170294), t261459, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t261461 = get(n3_109574, NM(1326), SITE(170295)); !truthy(t261461) ? t261461 : Value(less(({ const Value t261460 = get(t_109570, NM(1326), SITE(170296)); truthy(t261460) ? t261460 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t261462 = true; set(n3_109574, NM(4024), Value(t261462), SITE(170297)); t261462; });
}
if (truthy(({ const Value t261466 = ({ const Value t261464 = ({ const bool t261463 = less(ph_109573, Value(G.DONE_5347), 3); !t261463 ? Value(t261463) : get(n3_109574, NM(1326), SITE(170298)); }); !truthy(t261464) ? t261464 : get(n3_109574, NM(4024), SITE(170299)); }); !truthy(t261466) ? t261466 : Value(less(({ const Value t261465 = get(t_109570, NM(1326), SITE(170300)); truthy(t261465) ? t261465 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t261467 = self; invoke(t261467, NM(2640), SITE(170301), nullptr, uint32_t(0)); });
}
(void)({ const Value t261468 = self; invoke(t261468, NM(4044), SITE(170302), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261470 = get(n3_109574, NM(4034), SITE(170303)); !truthy(t261470) ? t261470 : Value(({ Value t261469 = get(self, NM(174), SITE(170304)); less(t261469, get(n3_109574, NM(4034), SITE(170305)), 3); })); }))) {
(void)({ const Value t261471 = self; ({ const Value t261472[] = {made(SHAPE(2575), {Value(true)})}; invoke(t261471, NM(4030), SITE(170306), t261472, uint32_t(1)); }); });
}
return undefined;
}
// function 159862
Value w18632(const Call& c) { (void)c;     Value a2_109676 = c[0]; Value b_109677 = c[1]; 
return Value(({ const double t261824 = ({ Value t261822 = get(a2_109676, NM(4032), SITE(170641)); (num(t261822) - num(get(b_109677, NM(4032), SITE(170642)))); }); truthy(t261824) ? t261824 : ({ Value t261823 = get(a2_109676, NM(428), SITE(170643)); (num(t261823) - num(get(b_109677, NM(428), SITE(170644)))); }); }));
}
// function 160246
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109849 = c[0]; 
return Value((({ double t262574 = ({ double t262572 = ({ Value t262569 = ({ const Value t262567[] = {e_109849, TX(2077), TX(12381)}; call(G.at16_5367, undefined, t262567, uint32_t(3)); }); (num(t262569) * num(({ Value t262568 = get(e_109849, NM(549), SITE(171254)); add(t262568, Value((0.4 * num(get(e_109849, NM(426), SITE(171255)))))); }))); }); (t262572 * num(({ const Value t262570 = e_109849; ({ const Value t262571[] = {Value(112.0), Value(240.0)}; invoke(t262570, NM(652), SITE(171256), t262571, uint32_t(2)); }); }))); }); (t262574 * num(({ const Value t262573[] = {get(e_109849, NM(608), SITE(171257)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t262573, uint32_t(3)); }))); }) * 1.3));
}
// function 160281
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109881 = c[0]; 
return Value((({ Value t262806 = ({ const Value t262803[] = {e_109881, TX(14459), TX(14461), TX(2248), TX(488)}; call(G.at16_5367, undefined, t262803, uint32_t(5)); }); (num(t262806) * num(({ const Value t262804 = e_109881; ({ const Value t262805[] = {Value(0.0), Value(5.0)}; invoke(t262804, NM(624), SITE(171372), t262805, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160313
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109911 = c[0]; 
return Value((({ Value t262987 = ({ Value t262984 = ({ const Value t262982[] = {e_109911, TX(2103)}; call(G.at16_5367, undefined, t262982, uint32_t(2)); }); add(t262984, Value((0.5 * num(({ const Value t262983[] = {e_109911, TX(14464), TX(11654), TX(14467), TX(14463)}; call(G.at16_5367, undefined, t262983, uint32_t(5)); }))))); }); (num(t262987) * num(({ Value t262986 = ({ Value t262985 = get(e_109911, NM(502), SITE(171457)); add(t262985, get(e_109911, NM(426), SITE(171458))); }); add(t262986, get(e_109911, NM(4086), SITE(171459))); }))); }) * 0.6));
}
// function 160332
Value w18787(const Call& c) { (void)c;     Value e_109928 = c[0]; 
return Value((({ double t263088 = ({ Value t263085 = ({ const Value t263080 = e_109928; ({ const Value t263081[] = {TX(2057), TX(634)}; invoke(t263080, NM(81), SITE(171508), t263081, uint32_t(2)); }); }); (num(t263085) * num(({ Value t263084 = ({ double t263083 = ({ double t263082 = (num(get(e_109928, NM(4086), SITE(171509))) * 1.4); (t263082 + (0.6 * num(get(e_109928, NM(502), SITE(171510))))); }); add(Value(t263083), get(e_109928, NM(426), SITE(171511))); }); add(t263084, Value((0.4 * num(get(e_109928, NM(549), SITE(171512)))))); }))); }); (t263088 * num(({ const Value t263086 = e_109928; ({ const Value t263087[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t263086, NM(652), SITE(171513), t263087, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160387
Value w18839(const Call& c) { Globals& G = *now_; (void)c;     Value e_109980 = c[0]; 
return Value((num(({ const Value t263539[] = {e_109980, TX(581), TX(14495), TX(2275)}; call(G.at16_5367, undefined, t263539, uint32_t(4)); })) * 0.7));
}
// function 160540
Value w18932(const Call& c) { (void)c;     Value e_110081 = c[0]; 
return Value(({ double t264019 = ({ double t264018 = ({ double t264015 = ({ bool t264012 = less(get(e_110081, NM(140), SITE(171937)), Value(1200.0), 1); (double(t264012) * num(get(e_110081, NM(1078), SITE(171938)))); }); (t264015 * num(({ const Value t264013 = e_110081; ({ const Value t264014[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t264013, NM(652), SITE(171939), t264014, uint32_t(3)); }); }))); }); (t264018 * num(({ const Value t264016 = e_110081; ({ const Value t264017[] = {Value(5.0), Value(25.0)}; invoke(t264016, NM(624), SITE(171940), t264017, uint32_t(2)); }); }))); }); (t264019 * (less(get(e_110081, NM(608), SITE(171941)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 160736
Value w19053(const Call& c) { (void)c;   const Value tags_110210 = c.fn->held_()[0];  Value q2_110222 = c[0]; 
return ({ const Value t264961 = tags_110210; ({ const Value t264962[] = {q2_110222}; invoke(t264961, NM(84), SITE(172509), t264962, uint32_t(1)); }); });
}
// trains 161238
Value w19122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110493 = c[0]; 
Value time_110494 = get(o_110493, NM(507), SITE(173420));
if ((looseEqual(time_110494, null) || !truthy(get(self, NM(696), SITE(173421))))) {
return undefined;
}
Value e_110495 = get(self, NM(472), SITE(173422)); Value now5_110496 = construct(global(NM(306), SITE(173423)), nullptr, uint32_t(0));
for (Walk t265922(get(self, NM(696), SITE(173424))); t265922.next();) { Value i_110497 = t265922.now();
{
if (truthy(({ const bool t265924 = equal(get(i_110497, NM(603), SITE(173425)), TX(14528)); !t265924 ? Value(t265924) : get(({ const Value t265923[] = {i_110497, time_110494}; call(G.gateAt_1279, undefined, t265923, uint32_t(2)); }), NM(220), SITE(173426)); }))) {
{
Value id2_110510 = add(TX(1993), Value(double(i32(num(get(i_110497, NM(103), SITE(173427)))) | i32(0.0))));
(void)({ const Value t265927 = ({ const Value t265925 = now5_110496; ({ const Value t265926[] = {add(id2_110510, TX(14431))}; invoke(t265925, NM(307), SITE(173428), t265926, uint32_t(1)); }); }); ({ const Value t265928[] = {id2_110510}; invoke(t265927, NM(307), SITE(173429), t265928, uint32_t(1)); }); });
(void)({ const Value t265931 = ({ const Value t265929[] = {({ const Value t265930 = get(self, NM(4089), SITE(173430)); invoke(t265930, NM(112), SITE(173431), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173432)), t265929, uint32_t(1)); }); set(self, NM(446), t265931, SITE(173433)); t265931; });
(void)({ const Value t265932 = self; ({ const Value t265933[] = {add(id2_110510, TX(14431)), TX(14529), get(i_110497, NM(103), SITE(173434)), Value((num(get(i_110497, NM(522), SITE(173435))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(304), {Value(3.0)})}; invoke(t265932, NM(4119), SITE(173436), t265933, uint32_t(7)); }); });
(void)({ const Value t265934 = self; ({ const Value t265935[] = {id2_110510, TX(14530), get(i_110497, NM(103), SITE(173437)), add(get(i_110497, NM(522), SITE(173438)), Value(7.0)), Value(100.0), ({ const Value t265936[] = {get(({ const Value t265937[] = {i_110497, time_110494}; call(G.gateAt_1279, undefined, t265937, uint32_t(2)); }), NM(174), SITE(173439)), Value(13.0), Value(18.0)}; call(G.up4_5387, undefined, t265936, uint32_t(3)); }), made(SHAPE(2611), {Value(3.0), Value(70.0)})}; invoke(t265934, NM(4119), SITE(173440), t265935, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t265938 = listed({TX(1993), TX(12615), TX(12393), TX(13829), TX(13828), TX(2391)}); ({ const Value t265939[] = {get(i_110497, NM(603), SITE(173441))}; invoke(t265938, NM(443), SITE(173442), t265939, uint32_t(1)); }); }))) {
continue;
}
Value T6_110498 = f532(i_110497, time_110494);
if (!truthy(T6_110498)) {
continue;
}
Value way4_110499 = get(T6_110498, NM(370), SITE(173443)); double tail4_110500 = ({ Value t265940 = get(T6_110498, NM(7), SITE(173444)); (num(t265940) - (num(way4_110499) * num(get(T6_110498, NM(85), SITE(173445))))); }); double a2_110501 = Jmin(num(get(T6_110498, NM(7), SITE(173446))), tail4_110500); double b_110502 = Jmax(num(get(T6_110498, NM(7), SITE(173447))), tail4_110500); Value near14_110503 = ({ const Value t265941[] = {get(self, NM(1912), SITE(173448)), Value(a2_110501), Value(b_110502)}; call(G.lim4_5386, undefined, t265941, uint32_t(3)); }); double out10_110504 = (1.0 - num(({ const Value t265942[] = {Value(std::fabs((num(near14_110503) - num(get(i_110497, NM(103), SITE(173449)))))), Value(((num(get(T6_110498, NM(604), SITE(173450))) / 2.0) - 460.0)), Value(((num(get(T6_110498, NM(604), SITE(173451))) / 2.0) - 60.0))}; call(G.up4_5387, undefined, t265942, uint32_t(3)); })));
if ((out10_110504 <= 0.0)) {
continue;
}
Value id_110505 = ({ Value t265943 = get(i_110497, NM(603), SITE(173452)); add(t265943, Value(double(i32(num(get(i_110497, NM(103), SITE(173453)))) | i32(0.0)))); }); Value L5_110506 = ({ Value t265944 = made(SHAPE(2612), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t265944, get(i_110497, NM(603), SITE(173454))); });
(void)({ const Value t265945 = now5_110496; ({ const Value t265946[] = {id_110505}; invoke(t265945, NM(307), SITE(173455), t265946, uint32_t(1)); }); });
(void)({ const Value t265949 = ({ const Value t265947[] = {({ const Value t265948 = get(self, NM(4089), SITE(173456)); invoke(t265948, NM(112), SITE(173457), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(173458)), t265947, uint32_t(1)); }); set(self, NM(446), t265949, SITE(173459)); t265949; });
(void)({ const Value t265950 = self; ({ const Value t265951[] = {id_110505, ((equal(get(i_110497, NM(603), SITE(173460)), TX(12615)) || equal(get(i_110497, NM(603), SITE(173461)), TX(13829))) ? TX(12615) : TX(14530)), near14_110503, get(i_110497, NM(522), SITE(173462)), L5_110506, Value(out10_110504), made(SHAPE(2613), {(equal(near14_110503, get(T6_110498, NM(7), SITE(173464))) ? get(T6_110498, NM(296), SITE(173463)) : Value(0.0)), Value(Jmin(num(get(T6_110498, NM(85), SITE(173465))), 300.0)), Value(3.0)})}; invoke(t265950, NM(4119), SITE(173466), t265951, uint32_t(7)); }); });
if (equal(get(i_110497, NM(603), SITE(173467)), TX(12615))) {
(void)({ const Value t265952 = self; ({ const Value t265953[] = {add(id_110505, TX(14531)), TX(14531), Value(({ Value t265954 = get(T6_110498, NM(7), SITE(173468)); (num(t265954) - (num(way4_110499) * 25.0)); })), get(i_110497, NM(522), SITE(173469)), Value(107.0), Value(out10_110504), made(SHAPE(2613), {get(T6_110498, NM(296), SITE(173470)), Value(60.0), Value(4.0)})}; invoke(t265952, NM(4119), SITE(173471), t265953, uint32_t(7)); }); });
(void)({ const Value t265955 = now5_110496; ({ const Value t265956[] = {add(id_110505, TX(14531))}; invoke(t265955, NM(307), SITE(173472), t265956, uint32_t(1)); }); });
}
if (equal(get(i_110497, NM(603), SITE(173473)), TX(2391))) {
{
Value X_110511 = ({ const Value t265960 = ({ const Value t265957 = get(self, NM(696), SITE(173474)); ({ const Value t265958[] = {Value(function(w19123, "", 1, {i_110497, T6_110498}, 2))}; invoke(t265957, NM(208), SITE(173475), t265958, uint32_t(1)); }); }); truthy(t265960) ? t265960 : (less(({ const Value t265959[] = {get(i_110497, NM(516), SITE(173478)), Value(62.0)}; call(G.hash_268, undefined, t265959, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1961), {add(get(i_110497, NM(103), SITE(173476)), Value(60.0)), get(i_110497, NM(522), SITE(173477))}) : null); });
if (truthy(({ const Value t265962 = X_110511; !truthy(t265962) ? t265962 : Value((std::fabs(({ Value t265961 = get(T6_110498, NM(7), SITE(173479)); (num(t265961) - num(get(X_110511, NM(103), SITE(173480)))); })) < 420.0)); }))) {
(void)({ const Value t265963 = self; ({ const Value t265964[] = {add(id_110505, TX(14431)), TX(14529), get(X_110511, NM(103), SITE(173481)), get(X_110511, NM(522), SITE(173482)), Value(96.0), Value(out10_110504), made(SHAPE(304), {Value(3.0)})}; invoke(t265963, NM(4119), SITE(173483), t265964, uint32_t(7)); }); });
(void)({ const Value t265965 = now5_110496; ({ const Value t265966[] = {add(id_110505, TX(14431))}; invoke(t265965, NM(307), SITE(173484), t265966, uint32_t(1)); }); });
}
}
}
double gap3_110507 = (equal(get(i_110497, NM(603), SITE(173485)), TX(12615)) ? 1900.0 : 2900.0); double q2_110508 = std::floor((((num(get(T6_110498, NM(7), SITE(173486))) * num(way4_110499)) + 300.0) / gap3_110507)); Value key7_110509 = add(id_110505, TX(979));
if (({ Value t265967 = element(get(self, NM(2205), SITE(173487)), key7_110509); equal(t265967, ({ 0.0; undefined; })); })) {
(void)({ const double t265968 = q2_110508; put(get(self, NM(2205), SITE(173488)), key7_110509, Value(t265968)); t265968; });
} else {
if (!equal(Value(q2_110508), element(get(self, NM(2205), SITE(173489)), key7_110509))) {
{
(void)({ const double t265969 = q2_110508; put(get(self, NM(2205), SITE(173490)), key7_110509, Value(t265969)); t265969; });
Value name_110513 = (equal(get(i_110497, NM(603), SITE(173492)), TX(12615)) ? TX(14532) : (equal(get(i_110497, NM(603), SITE(173491)), TX(12393)) ? TX(14533) : null)); Value B14_110514 = (truthy(name_110513) ? ({ const Value t265970 = self; ({ const Value t265971[] = {name_110513}; invoke(t265970, NM(4111), SITE(173493), t265971, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t265972 = lengthOf(B14_110514, SITE(173494)); !truthy(t265972) ? t265972 : Value((out10_110504 > 0.5)); }))) {
{
Value k_110515 = element(B14_110514, ({ double t265975 = double(i32(({ Value t265974 = ({ const Value t265973[] = {get(i_110497, NM(516), SITE(173495)), Value(60.0)}; call(G.hash_268, undefined, t265973, uint32_t(2)); }); (num(t265974) * num(lengthOf(B14_110514, SITE(173496)))); })) | i32(0.0)); Jmod(t265975, num(lengthOf(B14_110514, SITE(173497)))); }));
(void)({ const Value t265976 = get(self, NM(171), SITE(173498)); ({ const Value t265977[] = {made(SHAPE(2614), {k_110515, name_110513, get(T6_110498, NM(7), SITE(173499)), get(i_110497, NM(522), SITE(173500)), Value(4.0), get(T6_110498, NM(296), SITE(173501)), ({ const Value t265978 = self; ({ const Value t265979[] = {Value((equal(name_110513, TX(14532)) ? 134.0 : 122.0)), get(T6_110498, NM(7), SITE(173502)), get(i_110497, NM(522), SITE(173503)), Value(4.0)}; invoke(t265978, NM(4110), SITE(173504), t265979, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t265980[] = {get(i_110497, NM(516), SITE(173505)), Value(61.0)}; call(G.hash_268, undefined, t265980, uint32_t(2)); }))))), Value(2.0)})}; invoke(t265976, NM(1112), SITE(173506), t265977, uint32_t(1)); }); });
(void)({ Value t265982; t265982 = ({ const Value t265983 = self; const Value t265984 = get(t265983, NM(2104), SITE(173507)); if (t265984.none()) goto L265981; ({ const Value t265985[] = {made(SHAPE(2615), {get(self, NM(174), SITE(173508)), k_110515, name_110513, ({ const Value t265986 = self; ({ const Value t265987[] = {Value(134.0), get(T6_110498, NM(7), SITE(173509)), get(i_110497, NM(522), SITE(173510)), Value(4.0)}; invoke(t265986, NM(4110), SITE(173511), t265987, uint32_t(4)); }); }), Value(({ Value t265988 = get(T6_110498, NM(7), SITE(173512)); (num(t265988) - num(get(self, NM(1912), SITE(173513)))); })), get(i_110497, NM(522), SITE(173514)), get(e_110495, NM(1992), SITE(173515))})}; call(t265984, t265983, t265985, uint32_t(1)); }); }); L265981: t265982; });
}
}
}
}
}
}
}
for (Walk t265989(({ Arr* t265990 = array(1); spread(t265990, ({ const Value t265991 = get(self, NM(4089), SITE(173516)); invoke(t265991, NM(112), SITE(173517), nullptr, uint32_t(0)); })); Value{t265990}; })); t265989.next();) { Value id_110516 = t265989.now();
if (truthy(({ const Value t265996 = ({ const Value t265992 = regex(TX(14511), ""); ({ const Value t265993[] = {id_110516}; invoke(t265992, NM(72), SITE(173518), t265993, uint32_t(1)); }); }); !truthy(t265996) ? t265996 : Value(!truthy(({ const Value t265994 = now5_110496; ({ const Value t265995[] = {id_110516}; invoke(t265994, NM(84), SITE(173519), t265995, uint32_t(1)); }); }))); }))) {
(void)({ const Value t265997 = get(self, NM(4089), SITE(173520)); ({ const Value t265998[] = {id_110516}; invoke(t265997, NM(115), SITE(173521), t265998, uint32_t(1)); }); });
}
}
return undefined;
}
// function 161885
Value w19192(const Call& c) { (void)c;     Value r4_110748 = c[0]; 
return (truthy(get(r4_110748, NM(1336), SITE(174374))) ? ({ const Value t266909 = r4_110748; invoke(t266909, NM(4053), SITE(174373), nullptr, uint32_t(0)); }) : null);
}
// puff3 162289
double f19228(double k_110925, double p_110926, Value t_110914) { Globals& G = *now_; 
double u_110927 = ({ double t267536 = (num(t_110914) / p_110926); (t267536 + (3.0 * num(({ const Value t267535[] = {Value(84.0), Value(k_110925), Value((num(t_110914) / 31.0))}; call(G.noise_269, undefined, t267535, uint32_t(3)); })))); }); double i_110928 = std::floor(u_110927); double f3_110929 = (u_110927 - i_110928); Value v_110930 = ({ const Value t267537[] = {Value(85.0), Value(k_110925), Value(i_110928)}; call(G.hash_268, undefined, t267537, uint32_t(3)); });
return ({ double t267539 = ((num(v_110930) * num(v_110930)) * ((f3_110929 < 0.22) ? (f3_110929 / 0.22) : Jpow(((1.0 - f3_110929) / 0.78), 1.6))); (t267539 * (1.0 + (0.35 * num(({ const Value t267538[] = {Value(86.0), Value(k_110925), Value((num(t_110914) / 0.42))}; call(G.noise_269, undefined, t267538, uint32_t(3)); }))))); });
}
// clamp29 163058
Value w19378(const Call& c) { (void)c;     Value x_111382 = c[0]; Value t268827 = c[1]; if (t268827.undef()) t268827 = Value(0.0); Value a2_111383 = t268827; Value t268828 = c[2]; if (t268828.undef()) t268828 = Value(1.0); Value b_111384 = t268828; 
return (less(x_111382, a2_111383, 0) ? a2_111383 : (less(x_111382, b_111384, 1) ? b_111384 : x_111382));
}
// function 163171
Value w19386(const Call& c) { (void)c;   const Value d_111398 = c.fn->held_()[0]; const Value ax2_111397 = c.fn->held_()[1];  Value __111399 = c[0]; Value n3_111400 = c[1]; 
return Value((equal(d_111398, Value(2.0)) || (equal(d_111398, Value(1.0)) ? equal(n3_111400, Value((num(lengthOf(ax2_111397, SITE(176114))) - 1.0))) : less(n3_111400, Value(Jmax(1.0, (num(lengthOf(ax2_111397, SITE(176115))) - 1.0))), 0))));
}
// site 164408
Value w19468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270602 = c[0]; if (t270602.undef()) t270602 = null; Value id_111910 = t270602; 
if (equal(({ const Value t270603 = get(self, NM(4191), SITE(177567)); !t270603.none() ? t270603 : null; }), id_111910)) {
return undefined;
}
(void)({ const Value t270604 = id_111910; set(self, NM(4191), t270604, SITE(177568)); t270604; });
(void)({ const Value t270605 = null; set(self, NM(515), t270605, SITE(177569)); t270605; });
return undefined;
}
// at 164434
Value w19479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111915 = c.fn->held_()[0]; const Value height_111919 = c.fn->held_()[1]; const Value a2_111918 = c.fn->held_()[2]; const Value s2_111916 = c.fn->held_()[3]; const Value H7_111917 = c.fn->held_()[4];  Value X_111925 = c[0]; Value t_111926 = c[1]; 
Value o_111927 = ({ Obj* t270641 = object(9); copyInto(t270641, ({ const Value t270642 = w_111915; ({ const Value t270643[] = {X_111925, t_111926}; invoke(t270642, NM(81), SITE(177599), t270643, uint32_t(2)); }); })); t270641->put(NM(42), f19473(X_111925, s2_111916, H7_111917, w_111915)); t270641->put(NM(648), Value(0.0)); t270641->put(NM(683), Value(0.0)); t270641->put(NM(722), Value(0.0)); t270641->put(NM(669), a2_111918); t270641->put(NM(695), null); t270641->put(NM(726), null); t270641->put(NM(462), null); Value{t270641}; }); Value h4_111928 = get(self, NM(504), SITE(177600));
if (truthy(h4_111928)) {
{
for (Keys t270644(h4_111928); t270644.next();) { Value k_111929 = t270644.now();
if (!truthy(({ const Value t270645 = G.PLACE4_5463; ({ const Value t270646[] = {k_111929}; invoke(t270645, NM(84), SITE(177601), t270646, uint32_t(1)); }); }))) {
(void)({ const Value t270647 = element(h4_111928, k_111929); put(o_111927, k_111929, t270647); t270647; });
}
}
}
}
return o_111927;
}
// function 164565
Value w19496(const Call& c) { (void)c;   const Value w_112029 = c.fn->held_()[0];  Value v_112030 = c[0]; Value i_112031 = c[1]; 
return Value(Jmax(num(v_112030), num(element(w_112029, i_112031))));
}
// word 165155
Value w19574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112541 = get(self, NM(504), SITE(178654));
if (truthy(({ const bool t271900 = !truthy(h4_112541); t271900 ? Value(t271900) : get(self, NM(575), SITE(178655)); }))) {
return null;
}
return (less(get(h4_112541, NM(1393), SITE(178661)), Value(0.15), 1) ? TX(14638) : (less(get(h4_112541, NM(3189), SITE(178660)), Value(0.1), 1) ? TX(14639) : (less(get(h4_112541, NM(729), SITE(178659)), Value(0.3), 1) ? TX(14640) : (less(get(h4_112541, NM(1286), SITE(178658)), Value(0.1), 1) ? TX(14641) : (less(get(h4_112541, NM(1376), SITE(178657)), Value(0.02), 1) ? TX(12037) : (less(get(h4_112541, NM(505), SITE(178656)), Value((-4.0)), 0) ? TX(14642) : TX(14643)))))));
}
// keepRight 165699
Value w19617(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112693 = c[0]; Value T6_112694 = c[1]; Value v_112695 = c[2]; 
Value f3_112696 = get(D11_112693, NM(685), SITE(178937));
(void)({ const Value t272187 = ({ const bool t272186 = !truthy(get(D11_112693, NM(638), SITE(178938))); !t272186 ? Value(t272186) : ({ const bool t272185 = less(get(T6_112694, NM(143), SITE(178939)), Value(0.7), 1); t272185 ? Value(t272185) : ({ const bool t272184 = less(get(T6_112694, NM(143), SITE(178940)), Value(0.2), 1); !t272184 ? Value(t272184) : ({ const Value t272182 = get(T6_112694, NM(117), SITE(178941)); ({ const Value t272183[] = {Value(function(w19618, "", 1, {T6_112694, v_112695}, 2))}; invoke(t272182, NM(73), SITE(178942), t272183, uint32_t(1)); }); }); }); }); }); set(D11_112693, NM(1291), t272187, SITE(178943)); t272187; });
if (truthy(({ const Value t272190 = ({ const Value t272188 = get(D11_112693, NM(1291), SITE(178944)); !truthy(t272188) ? t272188 : get(D11_112693, NM(610), SITE(178945)); }); !truthy(t272190) ? t272190 : Value(({ Value t272189 = get(f3_112696, NM(3978), SITE(178946)); less(t272189, Value(Jmax(6.0, (num(v_112695) * 0.3))), 0); })); }))) {
(void)({ const Value t272191 = D11_112693; invoke(t272191, NM(674), SITE(178947), nullptr, uint32_t(0)); });
}
(void)({ const Value t272196 = ({ const bool t272195 = less(v_112695, Value(0.0), 1); !t272195 ? Value(t272195) : (truthy(get(D11_112693, NM(638), SITE(178954))) ? Value((less(get(D11_112693, NM(442), SITE(178948)), Value(2.6), 0) && ({ Value t272192 = get(f3_112696, NM(12), SITE(178949)); less(t272192, get(G.STOP_1423, NM(428), SITE(178950)), 1); }))) : ({ const Value t272194 = get(D11_112693, NM(610), SITE(178951)); !truthy(t272194) ? t272194 : Value((equal(get(f3_112696, NM(754), SITE(178952)), TX(265)) || ({ Value t272193 = get(f3_112696, NM(3978), SITE(178953)); less(t272193, Value((num(v_112695) * 12.0)), 0); }))); })); }); set(T6_112694, NM(1149), t272196, SITE(178955)); t272196; });
(void)({ const Value t272197 = (truthy(get(D11_112693, NM(638), SITE(178959))) ? (less(get(D11_112693, NM(442), SITE(178956)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112694, NM(1149), SITE(178958))) ? Value(Jmax(0.0, num(get(f3_112696, NM(3978), SITE(178957))))) : ({ 0.0; undefined; }))); set(T6_112694, NM(781), t272197, SITE(178960)); t272197; });
if (truthy(get(T6_112694, NM(1149), SITE(178961)))) {
{
(void)({ const bool t272198 = false; set(T6_112694, NM(12), Value(t272198), SITE(178962)); t272198; });
(void)({ const double t272199 = 0.0; set(T6_112694, NM(1136), Value(t272199), SITE(178963)); t272199; });
(void)({ const double t272200 = 0.0; set(get(T6_112694, NM(1520), SITE(178964)), NM(753), Value(t272200), SITE(178965)); t272200; });
}
}
if (!truthy(({ const Value t272202 = get(T6_112694, NM(1149), SITE(178966)); !truthy(t272202) ? t272202 : ({ const Value t272201 = get(D11_112693, NM(638), SITE(178967)); truthy(t272201) ? t272201 : Value(less(get(f3_112696, NM(3978), SITE(178968)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112697 = null;
for (Walk t272203(get(T6_112694, NM(117), SITE(178969))); t272203.next();) { Value o_112699 = t272203.now();
if (((((less(get(o_112699, NM(370), SITE(178970)), Value(0.0), 1) && !truthy(get(o_112699, NM(757), SITE(178971)))) && less(get(o_112699, NM(81), SITE(178972)), Value(0.6), 0)) && less(get(o_112699, NM(81), SITE(178973)), Value((-1.3)), 1)) && ({ Value t272204 = get(o_112699, NM(103), SITE(178974)); less(t272204, get(T6_112694, NM(103), SITE(178975)), 1); }))) {
{
double d_112700 = ({ double t272207 = ({ Value t272205 = get(o_112699, NM(103), SITE(178976)); (num(t272205) - num(get(T6_112694, NM(103), SITE(178977)))); }); (t272207 - (num(({ Value t272206 = get(o_112699, NM(85), SITE(178978)); add(t272206, get(T6_112694, NM(85), SITE(178979))); })) / 2.0)); });
if (((d_112700 < 90.0) && (!truthy(r4_112697) || less(Value(d_112700), get(r4_112697, NM(473), SITE(178980)), 0)))) {
(void)(r4_112697 = made(SHAPE(2699), {Value(d_112700), get(o_112699, NM(296), SITE(178981))}));
}
}
}
}
return r4_112697;
}
// turnOf 166734
Value w19695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113087 = c[0]; Value v_113088 = c[1]; 
Value W9_113089 = get(self, NM(2537), SITE(180262));
Value a2_113090 = Value(0.0); Value d_113091 = Value(0.0);
for (Keys t273498(W9_113089); t273498.next();) { Value k_113093 = t273498.now();
if ((equal(k_113093, TX(5353)) || equal(k_113093, TX(31)))) {
(void)(a2_113090 = ({ Value t273499 = a2_113090; add(t273499, element(W9_113089, k_113093)); }));
} else {
(void)(d_113091 = ({ Value t273500 = d_113091; add(t273500, element(W9_113089, k_113093)); }));
}
}
Value x_113092 = ({ const Value t273501[] = {({ Value t273505 = a2_113090; add(t273505, ({ const Value t273502 = get(self, NM(112), SITE(180263)); ({ const Value t273503[] = {({ const Value t273504[] = {d_113091, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273504, uint32_t(3)); }), q2_113087, v_113088}; invoke(t273502, NM(655), SITE(180264), t273503, uint32_t(3)); }); })); }), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273501, uint32_t(3)); });
return ({ const Value t273506 = (truthy(get(get(self, NM(3870), SITE(180265)), NM(2641), SITE(180266))) ? x_113092 : Value((-num(x_113092)))); truthy(t273506) ? t273506 : Value(0.0); });
}
// hard 168416
Value w19830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t276046 = get(({ const Value t276045 = get(self, NM(3876), SITE(182938)); invoke(t276045, NM(4223), SITE(182939), nullptr, uint32_t(0)); }), NM(677), SITE(182940)); !t276046.none() ? t276046 : Value(0.0); }), Value(2.0), 1));
}
// square 169396
Value w19932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114211 = c[0]; Value o_114212 = c[1]; 
Value B14_114213 = get(self, NM(1156), SITE(184798)); Value Q6_114214 = get(c2_114211, NM(779), SITE(184799)); Value px3_114215 = get(c2_114211, NM(185), SITE(184800)); Value S44_114216 = get(c2_114211, NM(1212), SITE(184801));
(void)({ const Value t277611 = B14_114213; ({ const Value t277612[] = {Value(0.0)}; invoke(t277611, NM(204), SITE(184802), t277612, uint32_t(1)); }); });
(void)({ const Value t277613 = c2_114211; const Value t277615 = get(t277613, NM(1313), SITE(184803)); const Value t277616 = add(t277615, ({ const Value t277617 = self; ({ const Value t277618[] = {({ const Value t277619 = self; ({ const Value t277620[] = {get(c2_114211, NM(4290), SITE(184804))}; invoke(t277619, NM(1379), SITE(184805), t277620, uint32_t(1)); }); })}; invoke(t277617, NM(304), SITE(184806), t277618, uint32_t(1)); }); })); set(t277613, NM(1313), t277616, SITE(184807)); t277616; });
(void)({ const double t277622 = ({ Value t277621 = get(c2_114211, NM(1313), SITE(184808)); (num(t277621) * num(element(Q6_114214, 0.0))); }); put(B14_114213, Value(0.0), Value(t277622)); t277622; });
double last4_114217 = 0.0;
{ double k_114218 = 1.0;
for (; (k_114218 < 64.0); (k_114218 = (k_114218 + 1.0))) {
{
Value v_114219 = ({ const Value t277624 = self; ({ const Value t277625[] = {get(c2_114211, NM(3174), SITE(184809))}; invoke(t277624, NM(1379), SITE(184810), t277625, uint32_t(1)); }); }); double r4_114220 = double(i32(num(v_114219)) >> (u32(4.0) & 31)); double s2_114221 = double(i32(num(v_114219)) & i32(15.0));
if (!truthy(s2_114221)) {
{
if ((r4_114220 < 15.0)) {
break;
}
(void)(k_114218 = (k_114218 + 15.0));
continue;
}
}
(void)(k_114218 = (k_114218 + r4_114220));
Value z_114222 = ({ Value t277626 = G.ZIG_5607; element(t277626, double(i32(k_114218) & i32(63.0))); });
(void)({ const double t277630 = ({ Value t277629 = ({ const Value t277627 = self; ({ const Value t277628[] = {Value(s2_114221)}; invoke(t277627, NM(304), SITE(184811), t277628, uint32_t(1)); }); }); (num(t277629) * num(element(Q6_114214, z_114222))); }); put(B14_114213, z_114222, Value(t277630)); t277630; });
(void)(last4_114217 = k_114218);
}
} }
if (!truthy(last4_114217)) {
{
double v_114223 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114213, 0.0), Value(128.0))))));
{ double y_114224 = 0.0;
for (; (y_114224 < 8.0); (y_114224 = (y_114224 + 1.0))) {
{ double x_114225 = 0.0;
for (; (x_114225 < 8.0); (x_114225 = (x_114225 + 1.0))) {
(void)({ const double t277634 = v_114223; put(px3_114215, ({ Value t277633 = add(o_114212, Value((y_114224 * num(S44_114216)))); add(t277633, Value(x_114225)); }), Value(t277634)); t277634; });
} }
} }
return undefined;
}
}
{ double i_114226 = 0.0;
for (; (i_114226 < 8.0); (i_114226 = (i_114226 + 1.0))) {
(void)({ const Value t277636 = self; ({ const Value t277637[] = {B14_114213, Value(i_114226), Value(8.0)}; invoke(t277636, NM(96), SITE(184812), t277637, uint32_t(3)); }); });
} }
{ double y_114227 = 0.0;
for (; (y_114227 < 8.0); (y_114227 = (y_114227 + 1.0))) {
{
(void)({ const Value t277639 = self; ({ const Value t277640[] = {B14_114213, Value((y_114227 * 8.0)), Value(1.0)}; invoke(t277639, NM(96), SITE(184813), t277640, uint32_t(3)); }); });
{ double x_114228 = 0.0;
for (; (x_114228 < 8.0); (x_114228 = (x_114228 + 1.0))) {
(void)({ Value t277645 = ({ Value t277643 = add(o_114212, Value((y_114227 * num(S44_114216)))); add(t277643, Value(x_114228)); }); ({ const double t277644 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_114213, ({ double t277642 = (y_114227 * 8.0); (t277642 + x_114228); })), Value(128.0)))))); put(px3_114215, t277645, Value(t277644)); t277644; }); });
} }
}
} }
return undefined;
}
// ease17 169486
Value w19937(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114297 = c[0]; Value b_114298 = c[1]; Value x_114299 = c[2]; 
Value u_114300 = ({ const Value t277717[] = {Value(({ double t277718 = (num(x_114299) - num(a2_114297)); (t277718 / (num(b_114298) - num(a2_114297))); }))}; call(G.clamp39_5612, undefined, t277717, uint32_t(1)); });
return Value(({ double t277719 = (num(u_114300) * num(u_114300)); (t277719 * (3.0 - (2.0 * num(u_114300)))); }));
}
// function 169539
Value w19945(const Call& c) { (void)c;     Value l_114322 = c[0]; 
return glue({TX(2862), l_114322, TX(2804)});
}
// function 171248
Value w20105(const Call& c) { (void)c;     Value p2_114957 = c[0]; 
return get(p2_114957, NM(1232), SITE(186893));
}
// yearDay 171632
Value w20131(const Call& c) { (void)c;     Value week2_115097 = c[0]; Value t280303 = c[1]; if (t280303.undef()) t280303 = Value(0.0); Value plus2_115098 = t280303; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t280304 = week2_115097; truthy(t280304) ? t280304 : Value(1.0); })) - 1.0))))), plus2_115098);
}
// act 172372
Value w20196(const Call& c) { (void)c;     Value x_115162 = c[0]; Value k_115163 = c[1]; 
(void)({ const double t280346 = 1.0; set(get(x_115162, NM(116), SITE(187588)), NM(1717), Value(t280346), SITE(187589)); t280346; });
if (equal(k_115163, TX(537))) {
(void)({ const double t280347 = 1.0; set(get(x_115162, NM(116), SITE(187590)), NM(2228), Value(t280347), SITE(187591)); t280347; });
}
return undefined;
}
// lines 172486
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value x_115193 = c[0]; 
return listed({listed({TX(2), TX(15267)}), listed({TX(3235), TX(15268), TX(577)}), listed({TX(248), TX(15269)}), listed({TX(3235), TX(15270), TX(577)}), listed({TX(3235), (truthy(({ const Value t280366[] = {x_115193}; call(G.signed_5714, undefined, t280366, uint32_t(1)); })) ? TX(15271) : TX(15272)), TX(15273)}), listed({TX(3235), TX(15274), TX(15275)}), listed({TX(3235), TX(15276), TX(590)})});
}
// ask 172586
Value w20260(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14033), TX(15411), TX(15412)}), listed({TX(13892), TX(15413), TX(15414)})})});
}
// none 172652
Value w20288(const Call& c) { (void)c;      
return TX(15470);
}
// act 172725
Value w20309(const Call& c) { (void)c;     Value x_115262 = c[0]; Value k_115263 = c[1]; 
(void)({ const double t280415 = 1.0; set(get(x_115262, NM(116), SITE(187692)), NM(2229), Value(t280415), SITE(187693)); t280415; });
(void)({ const Value t280416 = k_115263; set(get(x_115262, NM(116), SITE(187694)), NM(142), t280416, SITE(187695)); t280416; });
return undefined;
}
// tease 172870
Value w20338(const Call& c) { (void)c;      
return TX(15697);
}
// ask 172974
Value w20369(const Call& c) { (void)c;     Value x_115335 = c[0]; 
Value e_115336 = get(get(get(x_115335, NM(103), SITE(187841)), NM(2212), SITE(187842)), NM(101), SITE(187843));
return ((equal(e_115336, TX(3239)) || equal(e_115336, TX(3240))) ? listed({TX(2), listed({listed({TX(3232), TX(15841), TX(15842)}), listed({TX(2681), TX(15239), TX(15843)})})}) : listed({TX(15844), listed({listed({TX(2578), TX(3064), TX(15845)}), listed({TX(5031), TX(15846), TX(15847)})})}));
}
// low6 173812
Value w20485(const Call& c) { (void)c;     Value t_115488 = c[0]; 
return (truthy(t_115488) ? ({ Value t280657 = ({ const Value t280654 = element(t_115488, 0.0); invoke(t280654, NM(2208), SITE(188003), nullptr, uint32_t(0)); }); add(t280657, ({ const Value t280655 = t_115488; ({ const Value t280656[] = {Value(1.0)}; invoke(t280655, NM(74), SITE(188004), t280656, uint32_t(1)); }); })); }) : t_115488);
}
// newPrice 173913
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115532 = c[0]; Value i_115533 = c[1]; 
return ({ const Value t280721[] = {Value((num(({ Value t280724 = ({ Value t280723 = get(element(G.CARS6_5767, i_115533), NM(2261), SITE(188051)); add(t280723, Value((0.14 * num(({ Value t280722 = get(element(G.CARS6_5767, i_115533), NM(2149), SITE(188052)); add(t280722, get(element(G.CARS6_5767, i_115533), NM(488), SITE(188053))); }))))); }); add(t280724, Value((0.2 * num(get(element(G.CARS6_5767, i_115533), NM(2279), SITE(188054)))))); })) * 1.28))}; call(G.round52_5757, undefined, t280721, uint32_t(1)); });
}
// function 174079
Value w20554(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115631 = c.fn->held_()[0];  Value h4_115632 = c[0]; 
return ({ const bool t280905 = (!equal(get(h4_115632, NM(4349), SITE(188178)), Value(false)) && less(get(h4_115632, NM(718), SITE(188179)), Value(0.0), 1)); !t280905 ? Value(t280905) : ({ const Value t280901 = get(h4_115632, NM(2941), SITE(188180)); ({ const Value t280902[] = {({ const Value t280904 = ({ Value t280903 = made(SHAPE(932), {TX(15954), TX(770)}); element(t280903, get(element(G.CARS6_5767, i_115631), NM(83), SITE(188181))); }); truthy(t280904) ? t280904 : TX(2744); })}; invoke(t280901, NM(443), SITE(188182), t280902, uint32_t(1)); }); }); });
}
// function 174469
Value w20615(const Call& c) { (void)c;     Value c3_115725 = c[0]; 
return Value(f5779(c3_115725, undefined, undefined));
}
// work 174814
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115869 = c[0]; Value id_115870 = c[1]; Value what_115871 = c[2]; Value who3_115872 = c[3]; 
(void)({ const Value t281491[] = {s2_115869}; call(G.free2_5944, undefined, t281491, uint32_t(1)); });
Value c2_115873 = ({ const Value t281492[] = {s2_115869, id_115870}; call(G.own8_5871, undefined, t281492, uint32_t(2)); });
(void)({ const Value t281493[] = {c2_115873, TX(16068)}; call(G.need2_5943, undefined, t281493, uint32_t(2)); });
Value q2_115874 = f5859(s2_115869, c2_115873, what_115871, who3_115872);
(void)({ const Value t281494[] = {Value(!truthy(get(q2_115874, NM(442), SITE(188627)))), get(q2_115874, NM(442), SITE(188628))}; call(G.need2_5943, undefined, t281494, uint32_t(2)); });
(void)({ double t281495 = (-num(get(q2_115874, NM(758), SITE(188629)))); f5774(s2_115869, Value(t281495), (equal(who3_115872, TX(3155)) ? TX(3194) : TX(3206))); });
if (equal(who3_115872, TX(3155))) {
{
(void)({ const Value t281496 = made(SHAPE(836), {what_115871, get(q2_115874, NM(2188), SITE(188630)), get(q2_115874, NM(1134), SITE(188631))}); set(c2_115873, NM(2148), t281496, SITE(188632)); t281496; });
(void)({ const Value t281497 = G.A2_5947; ({ const Value t281498[] = {s2_115869, id_115870}; invoke(t281497, NM(2206), SITE(188633), t281498, uint32_t(2)); }); });
return undefined;
}
}
Value was_115875 = made(SHAPE(2838), {get(c2_115873, NM(2001), SITE(188634)), get(c2_115873, NM(2008), SITE(188635)), get(c2_115873, NM(2152), SITE(188636)), get(c2_115873, NM(2154), SITE(188637))}); Value t_115876 = f5861(s2_115869, c2_115873, what_115871, get(q2_115874, NM(1134), SITE(188638)), who3_115872);
if (truthy(get(q2_115874, NM(2192), SITE(188639)))) {
{
(void)({ const Value t281499 = was_115875; set(c2_115873, NM(2334), t281499, SITE(188640)); t281499; });
(void)({ const Value t281502 = ({ Value t281501 = ({ const Value t281500[] = {s2_115869}; call(G.stamp2_5870, undefined, t281500, uint32_t(1)); }); add(t281501, get(q2_115874, NM(2192), SITE(188641))); }); set(c2_115873, NM(143), t281502, SITE(188642)); t281502; });
(void)({ const Value t281503 = listed({who3_115872, get(c2_115873, NM(143), SITE(188643))}); set(c2_115873, NM(81), t281503, SITE(188644)); t281503; });
(void)({ const Value t281505 = glue({get(element(G.HANDS_5801, who3_115872), NM(91), SITE(188645)), TX(16069), ({ const Value t281504[] = {get(c2_115873, NM(532), SITE(188646))}; call(G.the_5777, undefined, t281504, uint32_t(1)); }), TX(16070), t_115876}); set(c2_115873, NM(2113), t281505, SITE(188647)); t281505; });
(void)({ const Value t281506[] = {s2_115869, glue({({ const Value t281507[] = {get(c2_115873, NM(532), SITE(188648))}; call(G.The_5778, undefined, t281507, uint32_t(1)); }), TX(16071), get(element(G.HANDS_5801, who3_115872), NM(91), SITE(188649)), TX(3039), get(({ const Value t281508[] = {what_115871, get(c2_115873, NM(532), SITE(188650))}; call(G.jobOf_5800, undefined, t281508, uint32_t(2)); }), NM(91), SITE(188651)), TX(2835), ({ const Value t281509[] = {get(q2_115874, NM(758), SITE(188652))}; call(G.money_5756, undefined, t281509, uint32_t(1)); }), TX(2884)})}; call(G.note_5833, undefined, t281506, uint32_t(2)); });
}
} else {
(void)({ const Value t281510[] = {s2_115869, glue({get(element(G.HANDS_5801, who3_115872), NM(91), SITE(188653)), TX(16072), ({ const Value t281511[] = {get(q2_115874, NM(758), SITE(188654))}; call(G.money_5756, undefined, t281511, uint32_t(1)); }), TX(3039), t_115876})}; call(G.note_5833, undefined, t281510, uint32_t(2)); });
}
return undefined;
}
// function 175078
Value w20759(const Call& c) { (void)c;     Value x_115971 = c[0]; Value y_115972 = c[1]; 
return Value(({ double t281920 = f5778(x_115971); (t281920 - f5778(y_115972)); }));
}
// function 175172
Value w20770(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_115999 = c[0]; 
return ({ const Value t282213 = ({ const Value t282212[] = {s2_115986, c3_115999}; call(G.fit2_5935, undefined, t282212, uint32_t(2)); }); !truthy(t282213) ? t282213 : Value((f5778(c3_115999) > 1200.0)); });
}
// function 176637
Value w20891(const Call& c) { (void)c;   const Value day17_116259 = c.fn->held_()[0];  Value x_116263 = c[0]; 
return Value(equal(get(get(x_116263, NM(779), SITE(189796)), NM(502), SITE(189797)), day17_116259));
}
// road 176706
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116322 = c[0]; Value id_116323 = c[1]; 
Value cars6_116324 = ({ const Value t283216 = get(s2_116322, NM(1516), SITE(190189)); ({ const Value t283217[] = {Value(function(w20915, "", 1, {}, 2))}; invoke(t283216, NM(70), SITE(190190), t283217, uint32_t(1)); }); }); Value c2_116325 = ({ const Value t283225 = ({ const Value t283224 = ({ const Value t283218 = cars6_116324; ({ const Value t283219[] = {Value(function(w20916, "", 1, {id_116323}, 2))}; invoke(t283218, NM(208), SITE(190191), t283219, uint32_t(1)); }); }); truthy(t283224) ? t283224 : element(({ const Value t283222 = ({ const Value t283220 = cars6_116324; ({ const Value t283221[] = {Value(function(w20917, "", 1, {s2_116322}, 2))}; invoke(t283220, NM(70), SITE(190192), t283221, uint32_t(1)); }); }); ({ const Value t283223[] = {Value(function(w20918, "", 2, {}, 2))}; invoke(t283222, NM(78), SITE(190193), t283223, uint32_t(1)); }); }), 0.0); }); truthy(t283225) ? t283225 : element(cars6_116324, 0.0); }); Value g_116326 = Value(array()); Value no_116327 = (truthy(get(s2_116322, NM(2188), SITE(190194))) ? TX(2) : TX(3200)); Value stand9_116328 = (!truthy(c2_116325) ? TX(16472) : (({ Value t283228 = get(c2_116325, NM(143), SITE(190196)); less(t283228, ({ const Value t283227[] = {s2_116322}; call(G.stamp2_5870, undefined, t283227, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_116325, NM(2148), SITE(190195))) ? TX(3288) : (truthy(({ const Value t283226[] = {s2_116322, c2_116325}; call(G.ready6_5868, undefined, t283226, uint32_t(2)); })) ? TX(2) : TX(3220)))));
for (Walk t283229(get(s2_116322, NM(670), SITE(190197))); t283229.next();) { Value j_116337 = t283229.now();
{
Value bulky_116338 = ({ const Value t283235 = ({ const Value t283232 = ({ const bool t283230 = equal(get(j_116337, NM(152), SITE(190198)), TX(2688)); !t283230 ? Value(t283230) : c2_116325; }); !truthy(t283232) ? t283232 : Value(equal(get(({ Value t283231 = G.CARS6_5767; element(t283231, get(c2_116325, NM(532), SITE(190199))); }), NM(83), SITE(190200)), TX(776))); }); !truthy(t283235) ? t283235 : ({ const Value t283233 = G.LOADS3_5911; ({ const Value t283234[] = {get(j_116337, NM(603), SITE(190201))}; invoke(t283233, NM(443), SITE(190202), t283234, uint32_t(1)); }); }); });
(void)({ const Value t283236 = g_116326; ({ const Value t283237[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2876), {({ const Value t283238[] = {j_116337}; call(G.jobName_5917, undefined, t283238, uint32_t(1)); }), (equal(get(j_116337, NM(152), SITE(190204)), TX(2744)) ? Value(0.0) : ({ Value t283240; t283240 = ({ const Value t283241 = c2_116325; if (t283241.none()) goto L283239; get(t283241, NM(80), SITE(190203)); }); L283239: t283240; })), get(j_116337, NM(80), SITE(190205)), get(j_116337, NM(1085), SITE(190206)), Value(1.0), Value(false), glue({({ const Value t283242[] = {get(j_116337, NM(2312), SITE(190207))}; call(G.kms_6011, undefined, t283242, uint32_t(1)); }), TX(16473), ({ const Value t283243[] = {get(j_116337, NM(1628), SITE(190208))}; call(G.kms_6011, undefined, t283243, uint32_t(1)); }), TX(16474), (equal(get(j_116337, NM(152), SITE(190211)), TX(2744)) ? glue({TX(16475), ({ const Value t283244[] = {get(get(j_116337, NM(1146), SITE(190209)), NM(2286), SITE(190210))}; call(G.money_5756, undefined, t283244, uint32_t(1)); }), TX(16476)}) : TX(16477))}), ({ const Value t283246 = no_116327; truthy(t283246) ? t283246 : (equal(get(j_116337, NM(152), SITE(190212)), TX(2744)) ? TX(2) : ({ const Value t283245 = stand9_116328; truthy(t283245) ? t283245 : (truthy(bulky_116338) ? TX(16478) : TX(2)); })); })})})})}; invoke(t283236, NM(2), SITE(190213), t283237, uint32_t(1)); }); });
}
}
Value doit_116329 = ({ const Value t283249 = ({ const Value t283247 = g_116326; ({ const Value t283248[] = {Value(function(w20919, "", 1, {}, 2))}; invoke(t283247, NM(16), SITE(190214), t283248, uint32_t(1)); }); }); ({ const Value t283250[] = {Value(function(w20920, "", 1, {}, 2))}; invoke(t283249, NM(208), SITE(190215), t283250, uint32_t(1)); }); });
if (truthy(doit_116329)) {
(void)({ const bool t283251 = true; set(doit_116329, NM(2191), Value(t283251), SITE(190216)); t283251; });
}
Value look7_116330 = (truthy(c2_116325) ? ({ const Value t283252 = get(c2_116325, NM(2147), SITE(190217)); ({ const Value t283253[] = {Value(function(w20921, "", 1, {}, 2))}; invoke(t283252, NM(70), SITE(190218), t283253, uint32_t(1)); }); }) : Value(array())); Value how_116331 = ({ const Value t283258 = ({ Arr* t283254 = array(1); spread(t283254, ({ const Value t283255[] = {({ const Value t283256 = look7_116330; ({ const Value t283257[] = {Value(function(w20922, "", 1, {}, 2))}; invoke(t283256, NM(206), SITE(190219), t283257, uint32_t(1)); }); })}; construct(global(NM(306), SITE(190220)), t283255, uint32_t(1)); })); Value{t283254}; }); ({ const Value t283259[] = {Value(function(w20923, "", 1, {}, 2))}; invoke(t283258, NM(16), SITE(190221), t283259, uint32_t(1)); }); });
if (truthy(lengthOf(look7_116330, SITE(190222)))) {
(void)({ const Value t283260 = g_116326; ({ const Value t283261[] = {made(SHAPE(850), {TX(16479), ({ Value t283268 = ({ const Value t283264 = ({ const Value t283262 = look7_116330; ({ const Value t283263[] = {Value(function(w20925, "", 1, {s2_116322, c2_116325}, 2))}; invoke(t283262, NM(16), SITE(190223), t283263, uint32_t(1)); }); }); ({ const Value t283265[] = {TX(67)}; invoke(t283264, NM(17), SITE(190224), t283265, uint32_t(1)); }); }); add(t283268, (truthy(lengthOf(how_116331, SITE(190226))) ? glue({TX(16480), ({ const Value t283266 = how_116331; ({ const Value t283267[] = {TX(2835)}; invoke(t283266, NM(17), SITE(190225), t283267, uint32_t(1)); }); }), TX(2884)}) : TX(2))); }), Value(array())})}; invoke(t283260, NM(2), SITE(190227), t283261, uint32_t(1)); }); });
}
if (truthy(({ const Value t283269 = c2_116325; !truthy(t283269) ? t283269 : Value(less(get(c2_116325, NM(1628), SITE(190228)), Value(800.0), 0)); }))) {
(void)({ const Value t283270 = g_116326; ({ const Value t283271[] = {made(SHAPE(850), {TX(16481), glue({({ const Value t283272[] = {Value((800.0 - num(get(c2_116325, NM(1628), SITE(190229)))))}; call(G.kms_6011, undefined, t283272, uint32_t(1)); }), TX(16482), ({ const Value t283273[] = {get(c2_116325, NM(532), SITE(190230)), TX(16483), TX(16484)}; call(G.by2_5784, undefined, t283273, uint32_t(3)); }), TX(16485)}), Value(array())})}; invoke(t283270, NM(2), SITE(190231), t283271, uint32_t(1)); }); });
}
(void)({ const Value t283274 = g_116326; ({ const Value t283275[] = {made(SHAPE(847), {TX(2), ({ Arr* t283276 = array(2); t283276->push(made(SHAPE(2877), {(truthy(doit_116329) ? TX(16486) : TX(5293)), ({ Value t283278; t283278 = ({ const Value t283279 = c2_116325; if (t283279.none()) goto L283277; get(t283279, NM(80), SITE(190232)); }); L283277: t283278; }), Value(!truthy(doit_116329)), Value(1.0), (truthy(({ const Value t283283 = c2_116325; !truthy(t283283) ? t283283 : Value(!truthy(stand9_116328)); })) ? glue({TX(16487), Value(G.STAND3_5907), TX(16488), ({ const Value t283280[] = {Value(250.0)}; call(G.kms_6011, undefined, t283280, uint32_t(1)); }), TX(16489), ({ const Value t283281[] = {({ const Value t283282[] = {s2_116322, c2_116325, Value(250.0), G.here_5928}; call(G.fuelBill_5910, undefined, t283282, uint32_t(4)); })}; call(G.money_5756, undefined, t283281, uint32_t(1)); }), TX(16490)}) : TX(2)), ({ const Value t283284 = no_116327; truthy(t283284) ? t283284 : stand9_116328; })})); spread(t283276, ({ const Value t283287 = ({ const Value t283285 = cars6_116324; ({ const Value t283286[] = {Value(function(w20926, "", 1, {c2_116325}, 2))}; invoke(t283285, NM(70), SITE(190233), t283286, uint32_t(1)); }); }); ({ const Value t283288[] = {Value(function(w20927, "", 1, {}, 2))}; invoke(t283287, NM(16), SITE(190234), t283288, uint32_t(1)); }); })); Value{t283276}; })})}; invoke(t283274, NM(2), SITE(190235), t283275, uint32_t(1)); }); });
return made(SHAPE(2878), {TX(3063), ({ Value t283290; t283290 = ({ const Value t283291 = c2_116325; if (t283291.none()) goto L283289; get(t283291, NM(532), SITE(190236)); }); L283289: t283290; }), (truthy(c2_116325) ? ({ const Value t283292[] = {c2_116325}; call(G.coatOf2_5846, undefined, t283292, uint32_t(1)); }) : Value(0.0)), (truthy(c2_116325) ? made(SHAPE(107), {({ const Value t283293 = get(c2_116325, NM(2201), SITE(190237)); truthy(t283293) ? t283293 : Value(0.0); })}) : null), TX(3175), (truthy(c2_116325) ? ({ const Value t283294[] = {get(c2_116325, NM(532), SITE(190238))}; call(G.ours2_5776, undefined, t283294, uint32_t(1)); }) : TX(2)), (truthy(c2_116325) ? glue({TX(16491), Value(G.STAND3_5907), TX(2884)}) : TX(16492)), ({ Arr* t283295 = array(2); t283295->push(listed({TX(16493), glue({TX(15929), ({ const Value t283297 = ({ const Value t283296[] = {s2_116322, G.here_5928}; call(G.fuelPrice_5904, undefined, t283296, uint32_t(2)); }); ({ const Value t283298[] = {Value(2.0)}; invoke(t283297, NM(437), SITE(190239), t283298, uint32_t(1)); }); }), TX(16494)})})); spread(t283295, (truthy(c2_116325) ? listed({listed({TX(16495), ({ const Value t283299[] = {({ const Value t283300 = get(c2_116325, NM(2164), SITE(190240)); truthy(t283300) ? t283300 : Value(0.0); })}; call(G.kms_6011, undefined, t283299, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116325, NM(1845), SITE(190241)), NM(12), SITE(190242))))), TX(5114))}), listed({TX(16496), (truthy(get(c2_116325, NM(328), SITE(190244))) ? glue({get(c2_116325, NM(328), SITE(190243)), TX(16497)}) : TX(16498))})}) : Value(array()))); Value{t283295}; }), g_116326, (truthy(c2_116325) ? ({ const Value t283301 = G.ROADDO_5897; ({ const Value t283302[] = {Value(function(w20928, "", 1, {look7_116330}, 2))}; invoke(t283301, NM(16), SITE(190245), t283302, uint32_t(1)); }); }) : Value(array())), listed({TX(3167)})});
}
// function 176707
Value w20916(const Call& c) { (void)c;   const Value id_116323 = c.fn->held_()[0];  Value c3_116333 = c[0]; 
return Value(({ Value t283304 = get(c3_116333, NM(80), SITE(190247)); equal(t283304, Value(num(id_116323))); }));
}
// function 176727
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116372 = c[0]; 
return ({ const Value t283420[] = {c3_116372}; call(G.winterCar_5995, undefined, t283420, uint32_t(1)); });
}
// function 176758
Value w20968(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0];  Value f3_116420 = c[0]; 
return Value(!equal(f3_116420, get(c2_116380, NM(2155), SITE(190680))));
}
// factors 177167
Value w21089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116671 = get(get(get(self, NM(3876), SITE(191656)), NM(863), SITE(191657)), NM(654), SITE(191658)); Value d_116672 = (truthy(({ const Value t284581 = ({ const Value t284580 = r4_116671; !truthy(t284580) ? t284580 : Value(!truthy(get(r4_116671, NM(670), SITE(191661)))); }); !truthy(t284581) ? t284581 : get(get(r4_116671, NM(563), SITE(191662)), NM(2211), SITE(191663)); })) ? ({ const Value t284578 = self; ({ const Value t284579[] = {get(r4_116671, NM(563), SITE(191659))}; invoke(t284578, NM(859), SITE(191660), t284579, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_116671) ? listed({listed({Value(52.0), get(get(r4_116671, NM(1146), SITE(191664)), NM(449), SITE(191665))}), listed({Value(53.0), get(get(r4_116671, NM(1146), SITE(191666)), NM(698), SITE(191667))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_116672))))}), listed({Value(76.0), ({ const Value t284582 = get(get(r4_116671, NM(1146), SITE(191668)), NM(1028), SITE(191669)); truthy(t284582) ? t284582 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 179308
Value w21348(const Call& c) { (void)c;     Value c2_117276 = c[0]; 
return ({ const Value t286115 = c2_117276; ({ const Value t286116[] = {TX(4250), Value(function(w21349, "", 1, {c2_117276}, 2))}; invoke(t286115, NM(2445), SITE(193054), t286116, uint32_t(2)); }); });
}
// LOW 179732
Value w21450(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6199);
}
// still 179748
Value w21466(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8405;
}
// function 180305
Value w21535(const Call& c) { (void)c;   const Value k_117643 = c.fn->held_()[0];  Value q2_117644 = c[0]; 
return Value(equal(element(q2_117644, 1.0), k_117643));
}
// cup 180447
Value w21550(const Call& c) { Globals& G = *now_; (void)c;     Value p_117689 = c[0]; Value n3_117690 = c[1]; 
(void)({ const Value t287187 = p_117689; ({ const Value t287188[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4568)}; invoke(t287187, NM(61), SITE(193902), t287188, uint32_t(5)); }); });
(void)({ const Value t287189 = p_117689; ({ const Value t287190[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4162), Value(0.0)}; invoke(t287189, NM(61), SITE(193903), t287190, uint32_t(6)); }); });
(void)({ const Value t287191 = p_117689; ({ const Value t287192[] = {TX(17046), ({ const Value t287193 = p_117689; ({ const Value t287194[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17047)}), listed({Value(0.4), TX(17048)}), listed({Value(1.0), TX(17049)})}; invoke(t287193, NM(127), SITE(193904), t287194, uint32_t(7)); }); })}; invoke(t287191, NM(473), SITE(193905), t287192, uint32_t(2)); }); });
for (Walk t287195(listed({Value((-1.0)), Value(1.0)})); t287195.next();) { Value d_117691 = t287195.now();
(void)({ const Value t287196 = p_117689; ({ const Value t287197[] = {Value((num(d_117691) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6188, TX(4162), Value(0.009)}; invoke(t287196, NM(275), SITE(193906), t287197, uint32_t(7)); }); });
}
(void)({ const Value t287198 = p_117689; ({ const Value t287199[] = {Value(toStr(add(n3_117690, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17050)}; invoke(t287198, NM(174), SITE(193907), t287199, uint32_t(5)); }); });
return undefined;
}
// function 180928
Value w21582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117779 = c.fn->held_()[0];  Value p_117780 = c[0]; 
return ({ const Value t287473[] = {p_117780, get(c2_117779, NM(174), SITE(194072)), get(c2_117779, NM(103), SITE(194073))}; call(G.machine_6207, undefined, t287473, uint32_t(3)); });
}
// function 181161
Value w21625(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117881 = c[0]; 
const Value t287755 = c2_117881; needObject(t287755); Value P15_117882 = get(t287755, NM(892), SITE(194316)); Value w_117883 = ({ const Value t287756[] = {TX(3155), get(P15_117882, NM(690), SITE(194317)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287756, uint32_t(3)); }); double x_117884 = (num(get(get(get(P15_117882, NM(81), SITE(194318)), NM(4415), SITE(194319)), NM(7), SITE(194320))) - 0.22);
(void)({ const Value t287759 = ({ const Value t287757 = w_117883; ({ const Value t287758[] = {Value(x_117884), Value(1.1)}; invoke(t287757, NM(1136), SITE(194321), t287758, uint32_t(2)); }); }); ({ const Value t287760[] = {Value(1.0)}; invoke(t287759, NM(169), SITE(194322), t287760, uint32_t(1)); }); });
Value t0_117885 = get(w_117883, NM(174), SITE(194323));
(void)({ const Value t287769 = ({ const Value t287767 = ({ const Value t287765 = ({ const Value t287763 = ({ const Value t287761 = w_117883; ({ const Value t287762[] = {TX(117), Value(3.6)}; invoke(t287761, NM(1140), SITE(194324), t287762, uint32_t(2)); }); }); ({ const Value t287764[] = {TX(1213), Value(1.2)}; invoke(t287763, NM(1140), SITE(194325), t287764, uint32_t(2)); }); }); ({ const Value t287766[] = {TX(1125), Value(2.6), made(SHAPE(185), {TX(1078), TX(17023)})}; invoke(t287765, NM(1140), SITE(194326), t287766, uint32_t(3)); }); }); ({ const Value t287768[] = {get(P15_117882, NM(690), SITE(194327)), Value(1.1)}; invoke(t287767, NM(1136), SITE(194328), t287768, uint32_t(2)); }); }); invoke(t287769, NM(101), SITE(194329), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117883, NM(174), SITE(194330)), Value(array()), listed({listed({add(t0_117885, Value(0.2)), TX(1390), Value(2.0), Value(0.9)}), listed({add(t0_117885, Value(3.5)), TX(16949), Value(2.0), Value(0.9)})}), Value(function(w21626, "at", 1, {w_117883, t0_117885}, 2))});
}
// state 181587
Value w21707(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181778
Value w21738(const Call& c) { (void)c;     Value q2_118194 = c[0]; 
return element(q2_118194, 1.0);
}
// on8 182384
Value w21793(const Call& c) { (void)c;     Value t_118319 = c[0]; Value a2_118320 = c[1]; Value b_118321 = c[2]; 
return Value((less(t_118319, a2_118320, 3) && less(t_118319, b_118321, 0)));
}
// close2 182385
Value w21794(const Call& c) { (void)c;     Value G23_118322 = c[0]; 
return Value(({ double t288921 = (Jmax(3.9, num(get(G23_118322, NM(85), SITE(195000)))) + 4.5); (t288921 / (({ Value t288920 = get(G23_118322, NM(85), SITE(195001)); Jmax(num(t288920), (num(get(G23_118322, NM(227), SITE(195002))) * 1.72)); }) + 1.75)); }));
}
// sat 184749
Value w22098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118988 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_119125 = c[0]; 
if ((!truthy(get(get(self, NM(779), SITE(197185)), NM(2161), SITE(197186))) || !truthy(get(_Shop_118988->v, NM(2219), SITE(197187))))) {
return a2_119125;
}
Value q2_119126 = ({ const Value t291303 = _Shop_118988->v; ({ const Value t291304[] = {get(get(self, NM(779), SITE(197188)), NM(2161), SITE(197189)), get(self, NM(678), SITE(197190)), get(get(self, NM(779), SITE(197191)), NM(2373), SITE(197192))}; invoke(t291303, NM(2219), SITE(197193), t291304, uint32_t(3)); }); });
return ({ Obj* t291305 = object(3); copyInto(t291305, a2_119125); t291305->put(NM(433), ({ Arr* t291306 = array(2); spread(t291306, get(q2_119126, NM(433), SITE(197194))); spread(t291306, ({ const Value t291307 = get(a2_119125, NM(433), SITE(197195)); truthy(t291307) ? t291307 : Value(array()); })); Value{t291306}; })); t291305->put(NM(1146), ({ Obj* t291308 = object(2); copyInto(t291308, get(q2_119126, NM(1146), SITE(197196))); copyInto(t291308, get(a2_119125, NM(1146), SITE(197197))); Value{t291308}; })); Value{t291305}; });
}
// function 184829
Value w22107(const Call& c) { (void)c;   const Value R6_119143 = c.fn->held_()[0]; const Value G23_119141 = c.fn->held_()[1]; const double up6_119149 = num(c.fn->held_()[2]); const Value a2_119145 = c.fn->held_()[3];  Value p2_119190 = c[0]; 
return ({ const Value t291595 = R6_119143; ({ const Value t291596[] = {p2_119190, G23_119141, Value(up6_119149), a2_119145}; invoke(t291595, NM(1851), SITE(197434), t291596, uint32_t(4)); }); });
}
// idler 184936
Value w22124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119243 = c[0]; 
Value m3_119244 = ({ Value t291682 = get(self, NM(647), SITE(197543)); double t291683 = Jmax(0.0, ({ Value t291681 = get(self, NM(174), SITE(197544)); (num(t291681) - num(get(self, NM(4013), SITE(197545)))); })); f6662(t291682, t291683, get(self, NM(142), SITE(197546)), s2_119243); }); double j_119245 = (({ Value t291685 = get(s2_119243, NM(2268), SITE(197549)); equal(t291685, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t291684 = get(self, NM(174), SITE(197547)); (num(t291684) - num(get(s2_119243, NM(2268), SITE(197548)))); }));
return (((j_119245 < 0.9) && equal(get(self, NM(647), SITE(197550)), TX(3159))) ? ({ Obj* t291686 = object(4); copyInto(t291686, m3_119244); t291686->put(NM(84), null); t291686->put(NM(361), TX(1386)); t291686->put(NM(892), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t291687[] = {Value((j_119245 / 0.45))}; call(G.clamp56_6365, undefined, t291687, uint32_t(1)); })) * M_PI))))})); Value{t291686}; }) : m3_119244);
}
// function 185159
Value w22184(const Call& c) { (void)c;   const Value step5_119385 = c.fn->held_()[0];  Value q2_119396 = c[0]; 
return Value(equal(get(q2_119396, NM(80), SITE(197972)), step5_119385));
}
// has10 185231
Value f22192(Value f3_119413, Value car3_119410) { 
return ({ const Value t292194 = get(car3_119410, NM(2147), SITE(198047)); ({ const Value t292195[] = {Value(function(w22193, "", 1, {f3_119413}, 2))}; invoke(t292194, NM(73), SITE(198048), t292195, uint32_t(1)); }); });
}
// X 186275
Value w22349(const Call& c) { (void)c;   const double K2_119908 = num(c.fn->held_()[0]);  Value m3_119909 = c[0]; 
return Value((num(m3_119909) * K2_119908));
}
// box 186360
Value w22362(const Call& c) { Globals& G = *now_; (void)c;     Value v_119971 = c[0]; Value d_119972 = c[1]; 
Value l_119973 = ({ const Value t293389 = G.lot3_6479; ({ const Value t293390[] = {made(SHAPE(1661), {d_119972})}; invoke(t293389, NM(1037), SITE(198817), t293390, uint32_t(1)); }); }); Value e_119974 = ({ const Value t293391 = G.lot3_6479; ({ const Value t293392[] = {l_119973}; invoke(t293391, NM(101), SITE(198818), t293392, uint32_t(1)); }); }); double m3_119975 = (num(e_119974) / 2.0);
return listed({Value(({ double t293394 = ((m3_119975 - (num(v_119971) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t293394), (({ Value t293393 = get(element(l_119973, 0.0), NM(302), SITE(198819)); (num(t293393) - (num(v_119971) / 2.0)); }) - 0.4)); })), Value(({ Value t293398 = add(e_119974, Value(2.4)); double t293399 = ((m3_119975 + (num(v_119971) / 2.0)) + 0.4); Jmax(Jmax(num(t293398), t293399), num(add(({ Value t293397 = get(({ const Value t293395 = l_119973; ({ const Value t293396[] = {Value((-1.0))}; invoke(t293395, NM(81), SITE(198820), t293396, uint32_t(1)); }); }), NM(302), SITE(198821)); add(t293397, Value((num(v_119971) / 2.0))); }), Value(0.4)))); }))});
}
// function 186722
Value w22413(const Call& c) { (void)c;     Value u_120166 = c[0]; 
return listed({Value(({ double t293948 = ((-0.046) + (num(u_120166) * 0.078)); (t293948 + (0.007 * std::sin((num(u_120166) * 31.0)))); })), Value(({ double t293951 = (0.0025 + ({ double t293950 = ({ double t293949 = (0.011 * (1.0 - (0.55 * num(u_120166)))); (t293949 + (less(u_120166, Value(0.16), 0) ? 0.008 : 0.0)); }); (t293950 * std::sin(((num(u_120166) * 31.0) + 1.2))); })); (t293951 + (0.004 * std::sin((num(u_120166) * 9.0)))); }))});
}
// M7 187586
Value f22518(Value a3_120680, Value b2_120681, Value up6_120653) { 
return ({ const Value t295338 = a3_120680; ({ const Value t295339[] = {Value(function(w22519, "", 2, {b2_120681, up6_120653}, 2))}; invoke(t295338, NM(16), SITE(200384), t295339, uint32_t(1)); }); });
}
// stacks 188015
Value w22575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120848 = c[0]; Value q2_120849 = c[1]; 
double many4_120850 = Jmin(3.0, std::floor((num(get(q2_120849, NM(2512), SITE(200777))) / 10.0))); double few2_120851 = Jmod(num(get(q2_120849, NM(2512), SITE(200778))), 10.0);
{ double i_120852 = 0.0;
for (; (i_120852 < many4_120850); (i_120852 = (i_120852 + 1.0))) {
{
if (!truthy(i_120852)) {
(void)({ const Value t295833 = p_120848; ({ const Value t295834[] = {Value(0.295), Value(0.0), Value(function(w22576, "", 1, {}, 2))}; invoke(t295833, NM(638), SITE(200779), t295834, uint32_t(3)); }); });
}
(void)({ const Value t295835 = self; ({ const Value t295836[] = {p_120848, Value((0.295 + ((num(({ const Value t295837[] = {Value(4.0), Value(i_120852)}; call(G.hash_268, undefined, t295837, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120852 * 0.07))}; invoke(t295835, NM(1156), SITE(200780), t295836, uint32_t(3)); }); });
}
} }
for (Walk t295838(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120851 - 5.0)))}), listed({Value((0.53 - ((few2_120851 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120851))})})); t295838.next();) { const Value t295839 = listOf(t295838.now()); Value a2_120854 = element(t295839, 0.0); Value f3_120855 = element(t295839, 1.0); Value n3_120856 = element(t295839, 2.0);
{
if (truthy(n3_120856)) {
(void)({ const Value t295840 = p_120848; ({ const Value t295841[] = {a2_120854, Value(0.0), Value(function(w22577, "", 1, {}, 2))}; invoke(t295840, NM(638), SITE(200781), t295841, uint32_t(3)); }); });
}
{ double i_120858 = 0.0;
for (; less(Value(i_120858), n3_120856, 0); (i_120858 = (i_120858 + 1.0))) {
(void)({ const Value t295843 = self; ({ const Value t295844[] = {p_120848, add(a2_120854, Value(((num(({ const Value t295845[] = {Value(3.0), add(Value(i_120858), f3_120855)}; call(G.hash_268, undefined, t295845, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120858 * 0.021)), add(Value(i_120858), f3_120855)}; invoke(t295843, NM(790), SITE(200782), t295844, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// outside 188288
Value w22611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120988 = c[0]; 
const Value t296218 = self; needObject(t296218); Value k_120989 = get(t296218, NM(152), SITE(201015)); Value g_120990 = get(t296218, NM(127), SITE(201016)); Value t_120991 = get(t296218, NM(174), SITE(201017)); Value P15_120992 = get(t296218, NM(892), SITE(201018)); const Value t296219 = listOf(G.PANE3_6550); Value a2_120993 = element(t296219, 0.0); Value y02_120994 = element(t296219, 1.0); Value pw_120995 = element(t296219, 2.0); Value ph_120996 = element(t296219, 3.0); double X_120997 = Jround((num(a2_120993) * num(k_120989))); double Y_120998 = Jround(({ Value t296220 = get(self, NM(368), SITE(201019)); (num(t296220) - (num(add(y02_120994, ph_120996)) * num(k_120989))); })); Value w_120999 = get(get(self, NM(294), SITE(201020)), NM(29), SITE(201021)); Value h4_121000 = get(get(self, NM(294), SITE(201022)), NM(42), SITE(201023)); Value fall3_121001 = (truthy(({ const Value t296222 = get(self, NM(757), SITE(201024)); truthy(t296222) ? t296222 : Value(!truthy(get(self, NM(1141), SITE(201025)))); })) ? Value(1.0) : ({ const Value t296221[] = {t_120991, Value(1.6), Value(7.6)}; call(G.st5_6524, undefined, t296221, uint32_t(3)); })); double X0_121002 = (X_120997 + (num(w_120999) / 2.0)); double Y0_121003 = ({ Value t296223 = add(Value(Y_120998), h4_121000); (num(t296223) - (G.DOWN3_6552 * num(g_120990))); }); Value live3_121004 = get(self, NM(1141), SITE(201026));
(void)({ const Value t296224 = x_120988; invoke(t296224, NM(35), SITE(201027), nullptr, uint32_t(0)); });
(void)({ const Value t296225 = x_120988; invoke(t296225, NM(119), SITE(201028), nullptr, uint32_t(0)); });
(void)({ const Value t296226 = x_120988; ({ const Value t296227[] = {Value(X_120997), Value(Y_120998), w_120999, h4_121000}; invoke(t296226, NM(120), SITE(201029), t296227, uint32_t(4)); }); });
(void)({ const Value t296228 = x_120988; invoke(t296228, NM(121), SITE(201030), nullptr, uint32_t(0)); });
(void)({ const Value t296229 = x_120988; ({ const Value t296230[] = {get(self, NM(294), SITE(201031)), Value(X_120997), Value(Y_120998)}; invoke(t296229, NM(47), SITE(201032), t296230, uint32_t(3)); }); });
(void)({ const Value t296231 = fall3_121001; set(x_120988, NM(30), t296231, SITE(201033)); t296231; });
(void)({ const Value t296232 = x_120988; ({ const Value t296233[] = {get(self, NM(486), SITE(201034)), Value(X_120997), Value(Y_120998)}; invoke(t296232, NM(47), SITE(201035), t296233, uint32_t(3)); }); });
(void)({ const double t296234 = 1.0; set(x_120988, NM(30), Value(t296234), SITE(201036)); t296234; });
double n3_121005 = 6.0; double W9_121006 = (std::ceil((num(w_120999) / n3_121005)) + 3.0); double H7_121007 = (std::ceil((num(h4_121000) / n3_121005)) + 3.0); Value m3_121008 = ({ const Value t296236 = self; Value t296235 = get(t296236, NM(65), SITE(201037)); if (!truthy(t296235)) { t296235 = ({ const Value t296237 = global(NM(5), SITE(201039)); ({ const Value t296238[] = {TX(19)}; invoke(t296237, NM(41), SITE(201040), t296238, uint32_t(1)); }); }); set(t296236, NM(65), t296235, SITE(201038)); } t296235; });
if ((!equal(get(m3_121008, NM(29), SITE(201041)), Value(W9_121006)) || !equal(get(m3_121008, NM(42), SITE(201042)), Value(H7_121007)))) {
{
(void)({ const double t296239 = W9_121006; set(m3_121008, NM(29), Value(t296239), SITE(201043)); t296239; });
(void)({ const double t296240 = H7_121007; set(m3_121008, NM(42), Value(t296240), SITE(201044)); t296240; });
}
}
Value y_121009 = ({ const Value t296241 = m3_121008; ({ const Value t296242[] = {TX(20)}; invoke(t296241, NM(43), SITE(201045), t296242, uint32_t(1)); }); }); Value e_121010 = (truthy(live3_121004) ? ({ const Value t296243[] = {t_120991, Value(0.2), Value(5.0)}; call(G.st5_6524, undefined, t296243, uint32_t(3)); }) : Value(1.0)); Value on14_121011 = (truthy(live3_121004) ? ({ const Value t296244[] = {t_120991, Value(2.2), Value(2.9)}; call(G.st5_6524, undefined, t296244, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t296245 = TX(493); set(y_121009, NM(468), t296245, SITE(201046)); t296245; });
(void)({ const Value t296248 = glue({TX(470), ({ const Value t296246 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t296247[] = {Value(function(w22612, "", 1, {e_121010}, 2))}; invoke(t296246, NM(16), SITE(201047), t296247, uint32_t(1)); }); }), TX(22)}); set(y_121009, NM(27), t296248, SITE(201048)); t296248; });
(void)({ const Value t296249 = y_121009; ({ const Value t296250[] = {Value(0.0), Value(0.0), Value(W9_121006), Value(H7_121007)}; invoke(t296249, NM(46), SITE(201049), t296250, uint32_t(4)); }); });
(void)({ const Value t296251 = TX(751); set(y_121009, NM(468), t296251, SITE(201050)); t296251; });

for (Walk t296252(({ const Value t296254 = get(G.PLACES8_6489, NM(3234), SITE(201051)); ({ const Value t296255[] = {Value(object())}; invoke(t296254, NM(197), SITE(201052), t296255, uint32_t(1)); }); })); t296252.next();) { const Value t296253 = listOf(t296252.now()); Value u_121023 = element(t296253, 0.0); Value v_121024 = element(t296253, 1.0); Value rx_121025 = element(t296253, 2.0); Value ry_121026 = element(t296253, 3.0); Value col_121027 = element(t296253, 4.0); Value al_121028 = element(t296253, 5.0);
(void)f22613(u_121023, v_121024, rx_121025, ry_121026, col_121027, ((num(al_121028) * num(on14_121011)) * 0.9), y_121009, X0_121002, g_120990, X_120997, n3_121005, Y0_121003, Y_120998);
}
Value fire4_121013 = (truthy(({ const Value t296260 = live3_121004; !truthy(t296260) ? t296260 : Value(!looseEqual(get(P15_120992, NM(1326), SITE(201055)), null)); })) ? ({ const Value t296258 = ({ const Value t296256 = G.FIRE_6563; ({ const Value t296257[] = {Value(function(w22614, "", 1, {t_120991, P15_120992}, 2))}; invoke(t296256, NM(16), SITE(201053), t296257, uint32_t(1)); }); }); ({ const Value t296259[] = {Value(function(w22615, "", 1, {}, 2))}; invoke(t296258, NM(70), SITE(201054), t296259, uint32_t(1)); }); }) : Value(array()));
for (Walk t296261(fire4_121013); t296261.next();) { const Value t296262 = listOf(t296261.now()); Value u_121031 = element(t296262, 0.0); const Value t296263 = listOf(element(t296262, 1.0)); Value fx2_121032 = element(t296263, 1.0); Value fy2_121033 = element(t296263, 2.0); Value r4_121034 = element(t296263, 3.0); Value col_121035 = element(t296263, 4.0);
{
double q2_121036 = ({ Value t296266 = ({ const Value t296264[] = {u_121031, Value(0.0), Value(0.14)}; call(G.st5_6524, undefined, t296264, uint32_t(3)); }); (num(t296266) * (1.0 - num(({ const Value t296265[] = {u_121031, Value(0.3), Value(2.1)}; call(G.st5_6524, undefined, t296265, uint32_t(3)); })))); });
(void)({ double t296267 = (3.4 * num(r4_121034)); f22613(fx2_121032, fy2_121033, Value(t296267), Value((3.0 * num(r4_121034))), col_121035, (0.4 * q2_121036), y_121009, X0_121002, g_120990, X_120997, n3_121005, Y0_121003, Y_120998); });
(void)f22613(fx2_121032, Value(0.0), Value((4.0 * num(r4_121034))), Value(0.9), col_121035, (0.3 * q2_121036), y_121009, X0_121002, g_120990, X_120997, n3_121005, Y0_121003, Y_120998);
}
}
(void)({ const Value t296268 = TX(2070); set(x_120988, NM(468), t296268, SITE(201056)); t296268; });
(void)({ const Value t296269 = x_120988; ({ const Value t296270[] = {m3_121008, Value(0.0), Value(0.0), Value(W9_121006), Value(H7_121007), Value((X_120997 - n3_121005)), Value((Y_120998 - n3_121005)), Value((W9_121006 * n3_121005)), Value((H7_121007 * n3_121005))}; invoke(t296269, NM(47), SITE(201057), t296270, uint32_t(9)); }); });
(void)({ const Value t296271 = TX(493); set(x_120988, NM(468), t296271, SITE(201058)); t296271; });
Value p_121014 = ({ const Value t296272[] = {x_120988, g_120990}; construct(G.Pen7_6543, t296272, uint32_t(2)); });
(void)({ const Value t296273 = p_121014; ({ const Value t296274[] = {Value(X0_121002), Value(Y0_121003), Value(function(w22616, "", 1, {on14_121011}, 2))}; invoke(t296273, NM(81), SITE(201059), t296274, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_121013, SITE(201060)))) {
{
Value c2_121039 = ({ const Value t296276 = self; Value t296275 = get(t296276, NM(3680), SITE(201061)); if (!truthy(t296275)) { t296275 = ({ const Value t296277 = global(NM(5), SITE(201063)); ({ const Value t296278[] = {TX(19)}; invoke(t296277, NM(41), SITE(201064), t296278, uint32_t(1)); }); }); set(t296276, NM(3680), t296275, SITE(201062)); } t296275; });
if ((!equal(get(c2_121039, NM(29), SITE(201065)), w_120999) || !equal(get(c2_121039, NM(42), SITE(201066)), h4_121000))) {
{
(void)({ const Value t296279 = w_120999; set(c2_121039, NM(29), t296279, SITE(201067)); t296279; });
(void)({ const Value t296280 = h4_121000; set(c2_121039, NM(42), t296280, SITE(201068)); t296280; });
}
}
Value y2_121040 = ({ const Value t296281 = c2_121039; ({ const Value t296282[] = {TX(20)}; invoke(t296281, NM(43), SITE(201069), t296282, uint32_t(1)); }); });
(void)({ const Value t296283 = y2_121040; ({ const Value t296284[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296283, NM(118), SITE(201070), t296284, uint32_t(6)); }); });
(void)({ const Value t296285 = TX(493); set(y2_121040, NM(468), t296285, SITE(201071)); t296285; });
(void)({ const Value t296286 = y2_121040; ({ const Value t296287[] = {Value(0.0), Value(0.0), w_120999, h4_121000}; invoke(t296286, NM(1928), SITE(201072), t296287, uint32_t(4)); }); });
(void)({ const Value t296289 = ({ const Value t296288[] = {y2_121040, g_120990}; construct(G.Pen7_6543, t296288, uint32_t(2)); }); ({ const Value t296290[] = {Value((num(w_120999) / 2.0)), Value((num(h4_121000) - (G.DOWN3_6552 * num(g_120990)))), Value(function(w22618, "", 1, {fire4_121013, self}, 2))}; invoke(t296289, NM(81), SITE(201073), t296290, uint32_t(3)); }); });
(void)({ const Value t296291 = y2_121040; ({ const Value t296292[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296291, NM(118), SITE(201074), t296292, uint32_t(6)); }); });
(void)({ const Value t296293 = TX(2617); set(y2_121040, NM(468), t296293, SITE(201075)); t296293; });
(void)({ const Value t296294 = y2_121040; ({ const Value t296295[] = {get(self, NM(149), SITE(201076)), Value(0.0), Value(0.0)}; invoke(t296294, NM(47), SITE(201077), t296295, uint32_t(3)); }); });
(void)({ const Value t296296 = x_120988; ({ const Value t296297[] = {c2_121039, Value(X_120997), Value(Y_120998)}; invoke(t296296, NM(47), SITE(201078), t296297, uint32_t(3)); }); });
}
}
if (truthy(live3_121004)) {
{
double many4_121044 = 74.0; double come_121045 = ({ Value t296300 = ({ const Value t296298[] = {t_120991, Value(1.1), Value(3.6)}; call(G.st5_6524, undefined, t296298, uint32_t(3)); }); (num(t296300) * (1.0 - num(({ const Value t296299[] = {t_120991, Value((num(get(P15_120992, NM(101), SITE(201079))) - 2.2)), Value((num(get(P15_120992, NM(101), SITE(201080))) - 0.2))}; call(G.st5_6524, undefined, t296299, uint32_t(3)); })))); });
(void)({ const Value t296301 = TX(17829); set(x_120988, NM(27), t296301, SITE(201081)); t296301; });
{ double j_121046 = 0.0;
for (; (j_121046 < many4_121044); (j_121046 = (j_121046 + 1.0))) {
{
bool near14_121047 = (Jmod(j_121046, 3.0) == 0.0); const Value t296303 = listOf(f380(t_120991, Value((near14_121047 ? 0.2 : 0.13)), Value(j_121046), Value(71.0))); Value u_121048 = element(t296303, 0.0); Value r4_121049 = element(t296303, 1.0); double size2_121050 = ((((near14_121047 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t296304[] = {Value(3.0)}; call(r4_121049, undefined, t296304, uint32_t(1)); }))))) * num(w_120999)) / 200.0); Value show4_121051 = ({ const Value t296305[] = {Value(((come_121045 * many4_121044) - Jmod((j_121046 * 29.0), many4_121044)))}; call(G.clamp63_6546, undefined, t296305, uint32_t(1)); });
if (less(show4_121051, Value(0.0), 2)) {
continue;
}
(void)({ const double t296307 = ({ double t296306 = ((near14_121047 ? 0.95 : 0.7) * num(show4_121051)); (t296306 * Jmin(1.0, ((1.0 - num(u_121048)) * 9.0))); }); set(x_120988, NM(30), Value(t296307), SITE(201082)); t296307; });
(void)({ const Value t296308 = x_120988; invoke(t296308, NM(119), SITE(201083), nullptr, uint32_t(0)); });
(void)({ const Value t296309 = x_120988; ({ const Value t296310[] = {Value(({ double t296316 = (X_120997 + (((num(({ const Value t296311[] = {Value(1.0)}; call(r4_121049, undefined, t296311, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120999))); (t296316 + ({ double t296315 = (((4.0 + (5.0 * num(({ const Value t296312[] = {Value(2.0)}; call(r4_121049, undefined, t296312, uint32_t(1)); })))) * num(w_120999)) / 200.0); (t296315 * std::sin(({ double t296314 = (num(t_120991) * num(add(Value(0.8), ({ const Value t296313[] = {Value(4.0)}; call(r4_121049, undefined, t296313, uint32_t(1)); })))); (t296314 + j_121046); }))); })); })), Value(((Y_120998 + (num(u_121048) * (num(h4_121000) * (near14_121047 ? 1.02 : 0.86)))) - 3.0)), Value(size2_121050), Value(0.0), G.TAU86_6544}; invoke(t296309, NM(275), SITE(201084), t296310, uint32_t(5)); }); });
(void)({ const Value t296317 = x_120988; invoke(t296317, NM(204), SITE(201085), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t296318 = 1.0; set(x_120988, NM(30), Value(t296318), SITE(201086)); t296318; });
}
}
(void)({ const Value t296319 = x_120988; invoke(t296319, NM(40), SITE(201087), nullptr, uint32_t(0)); });
return undefined;
}
// trailer 188681
Value w22665(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121289 = c[0]; 
bool big4_121290 = less(({ const Value t296809[] = {get(q2_121289, NM(2938), SITE(201328))}; call(G.long3_6579, undefined, t296809, uint32_t(1)); }), Value(7.0), 1); double T6_121291 = (big4_121290 ? 1.1 : 3.3); double V5_121292 = (big4_121290 ? 3.5 : 6.95); double C7_121293 = (big4_121290 ? 0.0 : 1.0);
return made(SHAPE(3084), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_121290 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12055), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5031), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1968), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22666, "back", 3, {}, 2)), Value(function(w22667, "live", 2, {Value(T6_121291), Value(C7_121293), q2_121289, Value(big4_121290), Value(V5_121292)}, 2)), Value(function(w22670, "over", 2, {Value(V5_121292)}, 2))});
}
// function 188803
Value w22677(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121333 = truthy(c.fn->held_()[0]); const double hit3_121335 = num(c.fn->held_()[1]); const Value on14_121334 = c.fn->held_()[2];  Value p2_121336 = c[0]; 
(void)({ const Value t296972 = p2_121336; ({ const Value t296973[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17921)}; invoke(t296972, NM(61), SITE(201385), t296973, uint32_t(5)); }); });
for (Walk t296974(listed({Value(0.1), Value(1.36)})); t296974.next();) { Value a2_121337 = t296974.now();
(void)({ const Value t296975 = p2_121336; ({ const Value t296976[] = {a2_121337, Value(0.0), Value(0.05), Value(0.72), TX(1843)}; invoke(t296975, NM(61), SITE(201386), t296976, uint32_t(5)); }); });
}
(void)({ const Value t296977 = p2_121336; ({ const Value t296978[] = {Value(0.5), Value(0.77), Value(function(w22678, "", 1, {Value(dead2_121333), Value(hit3_121335), on14_121334}, 2))}; invoke(t296977, NM(638), SITE(201387), t296978, uint32_t(3)); }); });
(void)({ const Value t296979 = p2_121336; ({ const Value t296980[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6567, Value(0.006)}; invoke(t296979, NM(61), SITE(201388), t296980, uint32_t(7)); }); });
(void)({ const Value t296981 = p2_121336; ({ const Value t296982[] = {Value(1.28), Value(0.77), Value(function(w22680, "", 1, {}, 2))}; invoke(t296981, NM(638), SITE(201389), t296982, uint32_t(3)); }); });
return undefined;
}
// heardcard 188869
Value w22686(const Call& c) { (void)c;     Value q2_121352 = c[0]; 
return made(SHAPE(3097), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3638), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1143), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1143), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22687, "back", 1, {}, 2)), Value(function(w22689, "live", 2, {}, 2))});
}
// function 188880
Value w22688(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121357 = c.fn->held_()[0]; const Value h4_121358 = c.fn->held_()[1]; const Value c2_121359 = c.fn->held_()[2];  Value p2_121361 = c[0]; 
(void)({ const Value t297046 = p2_121361; ({ const Value t297047[] = {Value(0.0), Value(0.0), w_121357, h4_121358, c2_121359, G.INK21_6567, Value(0.004)}; invoke(t297046, NM(61), SITE(201421), t297047, uint32_t(7)); }); });
(void)({ const Value t297048[] = {(truthy(get(p2_121361, NM(638), SITE(201422))) ? p2_121361 : p2_121361), Value(0.03), Value((num(h4_121358) - 0.06)), Value((num(w_121357) - 0.07)), Value(4.0)}; call(G.lines6_6601, undefined, t297048, uint32_t(5)); });
(void)({ const Value t297049 = p2_121361; ({ const Value t297050[] = {Value((num(w_121357) / 2.0)), Value((num(h4_121358) - 0.015)), Value(0.012), TX(17435), Value(0.0)}; invoke(t297049, NM(171), SITE(201423), t297050, uint32_t(5)); }); });
return undefined;
}
// function 188939
Value w22702(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121373 = c.fn->held_()[0];  Value p2_121383 = c[0]; 
(void)({ const Value t297113[] = {p2_121383}; call(G.bench_2461, undefined, t297113, uint32_t(1)); });
(void)({ const Value t297114 = p2_121383; ({ const Value t297115[] = {Value(0.5), Value(0.88), Value(function(w22703, "", 1, {q2_121373}, 2)), Value(0.0), Value(0.72)}; invoke(t297114, NM(638), SITE(201447), t297115, uint32_t(5)); }); });
(void)({ const Value t297116 = p2_121383; ({ const Value t297117[] = {Value(1.2), Value(0.88), Value(function(w22704, "", 1, {}, 2))}; invoke(t297116, NM(638), SITE(201448), t297117, uint32_t(3)); }); });
return undefined;
}
// lend 189186
Value w22743(const Call& c) { (void)c;     Value q2_121497 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(8.2), listed({TX(3336), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4683), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4247), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4722), Value((-8.0)), Value(0.3)})}), Value(function(w22744, "live", 2, {q2_121497}, 2))});
}
// function 189363
Value w22773(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121574 = c[0]; 
return ({ const Value t297618[] = {p3_121574, Value(3.0)}; call(G.lying_2438, undefined, t297618, uint32_t(2)); });
}
// pennant 190231
Value w22883(const Call& c) { (void)c;     Value p_121916 = c[0]; Value a2_121917 = c[1]; Value y_121918 = c[2]; Value s2_121919 = c[3]; Value t_121920 = c[4]; 
return ({ const Value t298481 = p_121916; ({ const Value t298482[] = {a2_121917, add(y_121918, Value((5.28 * num(s2_121919)))), Value(function(w22884, "", 1, {t_121920}, 2)), Value(0.0), s2_121919}; invoke(t298481, NM(638), SITE(202079), t298482, uint32_t(5)); }); });
}
// function 190231
Value w22884(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121920 = c.fn->held_()[0];  Value p2_121921 = c[0]; 

(void)({ const Value t298483 = p2_121921; ({ const Value t298484[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22885(0.35, t_121920)))}), listed({Value(0.68), Value(((-0.05) + f22885(0.7, t_121920)))}), listed({Value(1.0), Value(((-0.12) + f22885(1.0, t_121920)))}), listed({Value(0.68), Value(((-0.2) + f22885(0.7, t_121920)))}), listed({Value(0.32), Value(((-0.27) + f22885(0.35, t_121920)))}), listed({Value(0.0), Value((-0.32))})}), TX(800), G.INK22_6622, Value(0.012)}; invoke(t298483, NM(124), SITE(202080), t298484, uint32_t(4)); }); });
return undefined;
}
// hole4 190279
Value w22895(const Call& c) { (void)c;     Value p_121971 = c[0]; Value a2_121972 = c[1]; Value b_121973 = c[2]; Value fresh5_121974 = c[3]; 
(void)({ const Value t298561 = p_121971; ({ const Value t298562[] = {a2_121972, b_121973, Value(0.05), Value(0.022), (truthy(fresh5_121974) ? TX(5879) : TX(18146))}; invoke(t298561, NM(472), SITE(202108), t298562, uint32_t(5)); }); });
if (!truthy(fresh5_121974)) {
(void)({ const Value t298563 = p_121971; ({ const Value t298564[] = {a2_121972, b_121973, Value(0.034), Value(0.013), TX(18147), Value(0.0)}; invoke(t298563, NM(472), SITE(202109), t298564, uint32_t(6)); }); });
} else {
(void)({ const Value t298565 = p_121971; ({ const Value t298566[] = {a2_121972, add(b_121973, Value(0.012)), Value(0.02), TX(1867)}; invoke(t298565, NM(171), SITE(202110), t298566, uint32_t(4)); }); });
}
return undefined;
}
// back 190958
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p_122275 = c[0]; Value w_122276 = c[1]; Value h4_122277 = c[2]; 
(void)({ const Value t299556[] = {p_122275, w_122276, h4_122277, TX(18333), TX(18334)}; call(G.night10_6586, undefined, t299556, uint32_t(5)); });
(void)({ const Value t299557[] = {p_122275, w_122276, h4_122277, Value(2.4), Value(16.0)}; call(G.stars_6634, undefined, t299557, uint32_t(5)); });
(void)({ const Value t299558[] = {p_122275, Value(3.6), Value(3.2), Value(3.2), TX(18326)}; call(G.block7_6589, undefined, t299558, uint32_t(5)); });
(void)({ const Value t299559 = p_122275; ({ const Value t299560[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5879)}; invoke(t299559, NM(124), SITE(202569), t299560, uint32_t(2)); }); });
(void)({ const Value t299561 = p_122275; ({ const Value t299562[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4542)}; invoke(t299561, NM(61), SITE(202570), t299562, uint32_t(5)); }); });
(void)({ const Value t299563 = p_122275; ({ const Value t299564[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4786)}; invoke(t299563, NM(174), SITE(202571), t299564, uint32_t(5)); }); });
(void)({ const Value t299565 = p_122275; ({ const Value t299566[] = {TX(18268), Value(5.5), Value(2.0), Value(0.22), TX(17916)}; invoke(t299565, NM(174), SITE(202572), t299566, uint32_t(5)); }); });
(void)({ const Value t299567[] = {p_122275, w_122276, TX(18335), Value(0.2)}; call(G.tarmac2_6588, undefined, t299567, uint32_t(4)); });
return undefined;
}
// back 191033
Value w23030(const Call& c) { Globals& G = *now_; (void)c;     Value p_122307 = c[0]; Value w_122308 = c[1]; Value h4_122309 = c[2]; 
(void)({ const Value t299627[] = {p_122307, w_122308, h4_122309, TX(18345), TX(18346)}; call(G.night10_6586, undefined, t299627, uint32_t(5)); });
(void)({ const Value t299628[] = {p_122307, w_122308, Value(0.8), TX(18347), TX(18348)}; call(G.hills4_6631, undefined, t299628, uint32_t(5)); });
for (Walk t299629(listed({listed({Value(0.6), TX(18349)}), listed({Value(1.9), TX(18350)}), listed({Value(6.7), TX(18351)})})); t299629.next();) { const Value t299630 = listOf(t299629.now()); Value a2_122310 = element(t299630, 0.0); Value c2_122311 = element(t299630, 1.0);
{
(void)({ const Value t299631 = p_122307; ({ const Value t299632[] = {Value((num(a2_122310) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_122311}; invoke(t299631, NM(61), SITE(202596), t299632, uint32_t(5)); }); });
(void)({ const Value t299633 = p_122307; ({ const Value t299634[] = {listed({listed({Value((num(a2_122310) - 0.7)), Value(1.4)}), listed({add(a2_122310, Value(0.7)), Value(1.4)}), listed({add(a2_122310, Value(0.5)), Value(1.72)}), listed({Value((num(a2_122310) - 0.5)), Value(1.72)})}), TX(18352)}; invoke(t299633, NM(124), SITE(202597), t299634, uint32_t(2)); }); });
(void)({ const Value t299635 = p_122307; ({ const Value t299636[] = {Value((num(a2_122310) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18315)}; invoke(t299635, NM(61), SITE(202598), t299636, uint32_t(5)); }); });
}
}
for (Walk t299637(listed({Value(2.9), Value(5.7)})); t299637.next();) { Value a2_122312 = t299637.now();
{
(void)({ const Value t299638 = p_122307; ({ const Value t299639[] = {listed({listed({a2_122312, Value(0.4)}), listed({add(a2_122312, Value(0.1)), Value(2.6)})}), TX(4043), Value(0.09)}; invoke(t299638, NM(496), SITE(202599), t299639, uint32_t(3)); }); });
{ double i_122313 = 0.0;
for (; (i_122313 < 7.0); (i_122313 = (i_122313 + 1.0))) {
{
double q2_122314 = ((i_122313 * 0.9) - 0.2);
(void)({ const Value t299641 = p_122307; ({ const Value t299642[] = {glue({TX(89), add(a2_122312, Value(0.1)), TX(18353), ({ Value t299644 = add(a2_122312, Value(0.1)); add(t299644, Value((num(({ const Value t299643[] = {Value(q2_122314)}; call(G.cos11_6626, undefined, t299643, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t299645[] = {Value(q2_122314)}; call(G.sin12_6625, undefined, t299645, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t299647 = add(a2_122312, Value(0.1)); add(t299647, Value((num(({ const Value t299646[] = {Value(q2_122314)}; call(G.cos11_6626, undefined, t299646, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t299648[] = {Value(q2_122314)}; call(G.sin12_6625, undefined, t299648, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18354), Value(0.07)}; invoke(t299641, NM(473), SITE(202600), t299642, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t299649 = p_122307; ({ const Value t299650[] = {Value((-0.1)), Value(0.2), add(w_122308, Value(0.2)), Value(0.3), TX(18355), Value(0.0)}; invoke(t299649, NM(61), SITE(202601), t299650, uint32_t(6)); }); });
(void)({ const Value t299651 = p_122307; ({ const Value t299652[] = {Value((-0.1)), Value((-2.0)), add(w_122308, Value(0.2)), Value(2.3), ({ const Value t299653 = p_122307; ({ const Value t299654[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18261)}), listed({Value(1.0), TX(18356)})}; invoke(t299653, NM(127), SITE(202602), t299654, uint32_t(6)); }); }), Value(0.0)}; invoke(t299651, NM(61), SITE(202603), t299652, uint32_t(6)); }); });
(void)({ const Value t299655 = p_122307; ({ const Value t299656[] = {Value((-0.1)), Value(0.02), add(w_122308, Value(0.2)), Value(0.18), TX(18357), Value(0.0)}; invoke(t299655, NM(61), SITE(202604), t299656, uint32_t(6)); }); });
{ double i_122315 = 0.0;
for (; (i_122315 < 60.0); (i_122315 = (i_122315 + 1.0))) {
(void)({ const Value t299658 = p_122307; ({ const Value t299659[] = {Value((num(({ const Value t299660[] = {Value(i_122315), Value(1.0)}; call(G.hash_268, undefined, t299660, uint32_t(2)); })) * num(w_122308))), Value(((-0.02) - (0.45 * num(({ const Value t299661[] = {Value(i_122315), Value(2.0)}; call(G.hash_268, undefined, t299661, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_122315, 2.0)) ? TX(18358) : TX(18359)), Value(0.0)}; invoke(t299658, NM(472), SITE(202605), t299659, uint32_t(6)); }); });
} }
(void)({ const Value t299662 = p_122307; ({ const Value t299663[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4043), Value(0.05)}; invoke(t299662, NM(496), SITE(202606), t299663, uint32_t(3)); }); });
(void)({ const Value t299664 = p_122307; ({ const Value t299665[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4043), Value(0.05)}; invoke(t299664, NM(496), SITE(202607), t299665, uint32_t(3)); }); });
for (Walk t299666(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t299666.next();) { const Value t299667 = listOf(t299666.now()); Value y_122316 = element(t299667, 0.0); Value x_122317 = element(t299667, 1.0);
(void)({ const Value t299668 = p_122307; ({ const Value t299669[] = {add(Value(4.0), x_122317), y_122316, Value(1.2), Value(0.06), TX(12185)}; invoke(t299668, NM(61), SITE(202608), t299669, uint32_t(5)); }); });
}
(void)({ const Value t299670 = p_122307; ({ const Value t299671[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12185)}; invoke(t299670, NM(61), SITE(202609), t299671, uint32_t(5)); }); });
(void)({ const Value t299672 = p_122307; ({ const Value t299673[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4906)}; invoke(t299672, NM(124), SITE(202610), t299673, uint32_t(2)); }); });
return undefined;
}
// sitdown 191581
Value w23121(const Call& c) { (void)c;     Value q2_122581 = c[0]; 
return made(SHAPE(1194), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18240), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23122, "back", 3, {}, 2)), Value(function(w23123, "live", 3, {}, 2)), Value(function(w23125, "over", 1, {}, 2))});
}
// function 192120
Value w23234(const Call& c) { Globals& G = *now_; (void)c;     Value p_122933 = c[0]; Value w_122934 = c[1]; Value h4_122935 = c[2]; 
(void)({ const Value t301240[] = {p_122933, w_122934, h4_122935, made(SHAPE(3063), {Value(0.4)})}; call(G.FAR15_6674, undefined, t301240, uint32_t(4)); });
for (Walk t301241(listed({listed({TX(3160), Value(0.1), made(SHAPE(636), {TX(1400)})}), listed({TX(3637), Value(0.3), made(SHAPE(2115), {TX(18594), TX(18595), TX(18596)})}), listed({TX(3161), Value(0.5), made(SHAPE(636), {TX(1400)})}), listed({TX(15230), Value(0.7), made(SHAPE(230), {Value(0.86)})}), listed({TX(3637), Value(0.87), made(SHAPE(3211), {TX(18597), TX(2722), TX(17199), Value(1.0), Value(0.7)})}), listed({TX(14972), Value(1.05), made(SHAPE(636), {TX(4998)})}), listed({TX(3637), Value(1.23), made(SHAPE(481), {TX(18598), TX(18599), TX(18600), TX(18029)})}), listed({TX(15136), Value(1.41), Value(object())}), listed({TX(3248), Value(1.6), made(SHAPE(636), {TX(1400)})}), listed({TX(3637), Value(1.8), made(SHAPE(3212), {TX(18601), TX(18602), Value(1.0), TX(17854)})}), listed({TX(3637), Value(2.0), made(SHAPE(2115), {TX(18603), TX(18604), TX(4779)})})})); t301241.next();) { const Value t301242 = listOf(t301241.now()); Value who3_122936 = element(t301242, 0.0); Value a2_122937 = element(t301242, 1.0); Value o_122938 = element(t301242, 2.0);
(void)({ const Value t301243 = p_122933; ({ const Value t301244[] = {a2_122937, Value((num(h4_122935) * 0.225)), Value(function(w23235, "", 1, {who3_122936, a2_122937, o_122938}, 2)), Value(0.0), Value(0.235)}; invoke(t301243, NM(638), SITE(203338), t301244, uint32_t(5)); }); });
}
(void)({ const Value t301245 = p_122933; ({ const Value t301246[] = {Value((-0.1)), Value((num(h4_122935) * 0.2)), add(w_122934, Value(0.2)), Value((num(h4_122935) * 0.4)), TX(18605), Value(0.0)}; invoke(t301245, NM(61), SITE(203339), t301246, uint32_t(6)); }); });
(void)({ const Value t301247 = p_122933; ({ const Value t301248[] = {Value((-0.1)), Value((num(h4_122935) * 0.2)), add(w_122934, Value(0.2)), Value((num(h4_122935) * 0.12)), TX(17858), Value(0.0)}; invoke(t301247, NM(61), SITE(203340), t301248, uint32_t(6)); }); });
return undefined;
}
// function 192230
Value w23259(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123010 = c[0]; 
return ({ const Value t301401[] = {p2_123010, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3134), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t301401, uint32_t(5)); });
}
// ridge8 192862
Value w23374(const Call& c) { Globals& G = *now_; (void)c;     Value p_123340 = c[0]; Value w_123341 = c[1]; Value y_123342 = c[2]; Value hi_123343 = c[3]; Value c2_123344 = c[4]; Value seed2_123345 = c[5]; Value t302450 = c[6]; if (t302450.undef()) t302450 = Value(8.0); Value n3_123346 = t302450; Value t302451 = c[7]; if (t302451.undef()) t302451 = Value(0.0); Value flat12_123347 = t302451; 
Value l_123348 = listed({listed({Value((-0.2)), Value((num(y_123342) - 0.4))})});
{ double i_123349 = 0.0;
for (; less(Value(i_123349), n3_123346, 2); (i_123349 = (i_123349 + 1.0))) {
{
Value v_123350 = add(y_123342, Value((num(hi_123343) * (0.35 + (0.65 * num(({ const Value t302453[] = {seed2_123345, Value(i_123349)}; call(G.hash_268, undefined, t302453, uint32_t(2)); }))))))); double a2_123351 = (({ double t302454 = (i_123349 / num(n3_123346)); (t302454 * num(add(w_123341, Value(0.4)))); }) - 0.2);
if (truthy(flat12_123347)) {
(void)({ const Value t302455 = l_123348; ({ const Value t302456[] = {listed({Value((a2_123351 - ((num(w_123341) / num(n3_123346)) * 0.28))), v_123350}), listed({Value((a2_123351 + ((num(w_123341) / num(n3_123346)) * 0.28))), v_123350})}; invoke(t302455, NM(2), SITE(204447), t302456, uint32_t(2)); }); });
} else {
(void)({ const Value t302457 = l_123348; ({ const Value t302458[] = {listed({Value(a2_123351), v_123350})}; invoke(t302457, NM(2), SITE(204448), t302458, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t302459 = l_123348; ({ const Value t302460[] = {listed({add(w_123341, Value(0.2)), Value((num(y_123342) - 0.4))})}; invoke(t302459, NM(2), SITE(204449), t302460, uint32_t(1)); }); });
(void)({ const Value t302461 = p_123340; ({ const Value t302462[] = {l_123348, c2_123344, Value(0.0)}; invoke(t302461, NM(124), SITE(204450), t302462, uint32_t(3)); }); });
return undefined;
}
// host3 193118
Value w23413(const Call& c) { Globals& G = *now_; (void)c;     Value p_123533 = c[0]; Value a2_123534 = c[1]; Value q2_123535 = c[2]; Value o_123536 = c[3]; 
return ({ const Value t302833[] = {p_123533, a2_123534, TX(3637), ({ Obj* t302834 = object(2); copyInto(t302834, ({ const Value t302836 = ({ Value t302835 = G.HOST2_6729; element(t302835, get(q2_123535, NM(104), SITE(204590))); }); truthy(t302836) ? t302836 : get(G.HOST2_6729, NM(816), SITE(204591)); })); copyInto(t302834, o_123536); Value{t302834}; })}; call(G.man2_6577, undefined, t302833, uint32_t(4)); });
}
// function 193644
Value w23524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123777 = c.fn->held_()[0];   
return ({ const bool t303480 = !truthy(get(el2_123777, NM(1167), SITE(204960))); !t303480 ? Value(t303480) : ({ const Value t303479 = self; invoke(t303479, NM(4292), SITE(204961), nullptr, uint32_t(0)); }); });
}
// function 194049
Value w23587(const Call& c) { (void)c;   const Value span7_123904 = c.fn->held_()[0]; const Value pts3_123902 = c.fn->held_()[1];  Value p_123915 = c[0]; 
return listed({Value((({ Value t304146 = element(p_123915, 0.0); (num(t304146) - f23581(Value(0.0), pts3_123902)); }) / num(span7_123904))), Value((({ Value t304147 = element(p_123915, 1.0); (num(t304147) - f23581(Value(1.0), pts3_123902)); }) / num(span7_123904)))});
}
// shelf 194053
Value w23588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123916 = c[0]; Value moves_123917 = c[1]; Value to2_123918 = c[2]; 
Value s2_123919 = get(self, NM(103), SITE(205757)); Value car3_123920 = ({ const Value t304150 = ({ const Value t304148 = get(s2_123919, NM(1516), SITE(205758)); ({ const Value t304149[] = {Value(function(w23589, "", 1, {}, 2))}; invoke(t304148, NM(208), SITE(205759), t304149, uint32_t(1)); }); }); truthy(t304150) ? t304150 : element(get(s2_123919, NM(1516), SITE(205760)), 0.0); }); Value l_123921 = ({ const Value t304156 = ({ const Value t304151 = global(NM(50), SITE(205761)); ({ const Value t304152[] = {({ const Value t304154 = ({ const Value t304153 = moves_123917; truthy(t304153) ? t304153 : Value(array()); }); ({ const Value t304155[] = {Value(function(w23590, "", 2, {}, 2)), Value(object())}; invoke(t304154, NM(132), SITE(205762), t304155, uint32_t(2)); }); })}; invoke(t304151, NM(71), SITE(205763), t304152, uint32_t(1)); }); }); ({ const Value t304157[] = {Value(function(w23591, "", 1, {}, 2))}; invoke(t304156, NM(70), SITE(205764), t304157, uint32_t(1)); }); }); Value b_123922 = get(get(self, NM(1899), SITE(205765)), NM(488), SITE(205766));
if (truthy(to2_123918)) {
(void)({ Value t304161 = get(b_123922, NM(105), SITE(205769)); ({ const Value t304160 = ({ const Value t304158 = global(NM(2616), SITE(205767)); ({ const Value t304159[] = {to2_123918}; invoke(t304158, NM(2617), SITE(205768), t304159, uint32_t(1)); }); }); set(t304161, NM(1136), t304160, SITE(205770)); t304160; }); });
} else {
(void)eraseName(get(b_123922, NM(105), SITE(205771)), NM(1136));
}
(void)({ const Value t304162 = b_123922; ({ const Value t304163[] = {TX(17615), (truthy(to2_123918) ? TX(14147) : TX(17812))}; invoke(t304162, NM(106), SITE(205772), t304163, uint32_t(2)); }); });
(void)({ const Value t304164 = get(self, NM(1899), SITE(205773)); ({ const Value t304165[] = {made(SHAPE(3267), {key7_123916, get(s2_123919, NM(2121), SITE(205774)), Value(({ Value t304168 = get(s2_123919, NM(2121), SITE(205775)); (num(t304168) - num(({ const Value t304166 = l_123921; ({ const Value t304167[] = {Value(function(w23592, "", 2, {}, 2)), Value(0.0)}; invoke(t304166, NM(132), SITE(205776), t304167, uint32_t(2)); }); }))); })), l_123921, ({ const Value t304172 = ({ Value t304170; t304170 = ({ const Value t304171 = get(s2_123919, NM(2190), SITE(205777)); if (t304171.none()) goto L304169; get(t304171, NM(12), SITE(205778)); }); L304169: t304170; }); truthy(t304172) ? t304172 : Value(0.0); }), ({ const Value t304174 = car3_123920; !truthy(t304174) ? t304174 : made(SHAPE(1201), {get(car3_123920, NM(532), SITE(205779)), ({ const Value t304173[] = {car3_123920}; call(G.coatOf2_5846, undefined, t304173, uint32_t(1)); })}); }), Value(function(w23593, "words", 1, {}, 2)), G.__2_6770})}; invoke(t304164, NM(691), SITE(205780), t304165, uint32_t(1)); }); });
return TX(18945);
}
// function 194054
Value w23590(const Call& c) { (void)c;     Value o_123924 = c[0]; const Value t304175 = listOf(c[1]); Value k_123925 = element(t304175, 0.0); Value v_123926 = element(t304175, 1.0); 
return ({ ({ const Value t304177 = add(({ const Value t304176 = element(o_123924, k_123925); truthy(t304176) ? t304176 : Value(0.0); }), v_123926); put(o_123924, k_123925, t304177); t304177; }); (o_123924); });
}
// function 194120
Value w23621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123992 = c[0]; 
return ({ const Value t304435 = self; ({ const Value t304436[] = {c2_123992}; invoke(t304435, NM(1502), SITE(206047), t304436, uint32_t(1)); }); });
}
// function 194182
Value w23651(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_124043 = c.fn->held_()[0];   
return ({ const Value t304630 = ({ const Value t304628 = l_124043; ({ const Value t304629[] = {Value(function(w23652, "", 1, {self}, 2))}; invoke(t304628, NM(16), SITE(206215), t304629, uint32_t(1)); }); }); ({ const Value t304631[] = {TX(2)}; invoke(t304630, NM(17), SITE(206216), t304631, uint32_t(1)); }); });
}
// gained 194227
Value w23667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124105 = c[0]; 
Value p_124106 = get(get(self, NM(103), SITE(206318)), NM(2222), SITE(206319)); Value m3_124107 = ({ const Value t304739 = get(p_124106, NM(2254), SITE(206320)); truthy(t304739) ? t304739 : Value(array()); });
if (!truthy(lengthOf(m3_124107, SITE(206321)))) {
return listed({TX(2), get(v_124105, NM(1998), SITE(206322))});
}
bool all6_124108 = ({ Value t304741 = lengthOf(({ const Value t304740[] = {m3_124107}; call(G.slipsOf_6539, undefined, t304740, uint32_t(1)); }), SITE(206323)); equal(t304741, lengthOf(m3_124107, SITE(206324))); }); Value own9_124109 = ({ const Value t304742[] = {({ const Value t304743 = m3_124107; ({ const Value t304744[] = {Value(function(w23668, "", 1, {}, 2))}; invoke(t304743, NM(16), SITE(206325), t304744, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206326)), t304742, uint32_t(1)); });
return listed({({ const Value t304745 = self; ({ const Value t304746[] = {glue({TX(19100), get(get(self, NM(103), SITE(206327)), NM(652), SITE(206328)), TX(67), get(get(self, NM(103), SITE(206329)), NM(2136), SITE(206330)), TX(67), get(get(self, NM(103), SITE(206331)), NM(516), SITE(206332)), TX(67), get(p_124106, NM(91), SITE(206333)), TX(67), lengthOf(get(get(self, NM(103), SITE(206334)), NM(2293), SITE(206335)), SITE(206336))}), m3_124107}; invoke(t304745, NM(1090), SITE(206337), t304746, uint32_t(2)); }); }), (all6_124108 ? ({ const Value t304747 = get(v_124105, NM(1998), SITE(206338)); ({ const Value t304748[] = {Value(function(w23669, "", 1, {own9_124109}, 2))}; invoke(t304747, NM(70), SITE(206339), t304748, uint32_t(1)); }); }) : get(v_124105, NM(1998), SITE(206340)))});
}
// function 194334
Value w23720(const Call& c) { (void)c;      
return null;
}
// race 196473
Value w24017(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6810, NM(654), SITE(208372)))) {
return glue({TX(19443), ({ const Value t306894 = G.U_21; ({ const Value t306895[] = {TX(2639), get(({ const Value t306896[] = {get(G.S43_6810, NM(532), SITE(208373))}; call(G.track2_6815, undefined, t306896, uint32_t(1)); }), NM(2024), SITE(208374))}; invoke(t306894, NM(103), SITE(208375), t306895, uint32_t(2)); }); }), TX(14173)});
}
Value tr_124602 = ({ const Value t306897[] = {get(G.S43_6810, NM(532), SITE(208376))}; call(G.track2_6815, undefined, t306897, uint32_t(1)); }); Value b_124603 = ({ const Value t306898[] = {get(G.S43_6810, NM(532), SITE(208377))}; call(G.best_6841, undefined, t306898, uint32_t(1)); }); Value bk_124604 = ({ Value t306899 = G.SKILL2_6844; element(t306899, get(G.S43_6810, NM(2564), SITE(208378))); });

Value against_124606 = ({ const Value t306900[] = {TX(3077), TX(19444), ({ Arr* t306901 = array(4); spread(t306901, (truthy(b_124603) ? listed({listed({TX(3004), TX(5056)})}) : Value(array()))); t306901->push(listed({TX(19445), TX(5057)})); t306901->push(listed({TX(3561), TX(19446)})); spread(t306901, ({ const Value t306902 = G.evening2_7047; invoke(t306902, NM(2183), SITE(208379), nullptr, uint32_t(0)); })); Value{t306901}; }), ({ const Value t306903 = get(G.evening2_7047, NM(2537), SITE(208380)); truthy(t306903) ? t306903 : ((equal(get(G.S43_6810, NM(1914), SITE(208382)), TX(3004)) && !truthy(b_124603)) ? TX(19445) : get(G.S43_6810, NM(1914), SITE(208381))); })}; call(G.ask_7059, undefined, t306900, uint32_t(4)); });
if (truthy(get(G.evening2_7047, NM(2537), SITE(208383)))) {
return ({ const Value t306904 = G.evening2_7047; ({ const Value t306905[] = {against_124606}; invoke(t306904, NM(2140), SITE(208384), t306905, uint32_t(1)); }); });
}
return glue({({ const Value t306906[] = {({ const Value t306907[] = {TX(14360), call(G.placeRow_7073, undefined, nullptr, uint32_t(0)), ({ const Value t306908[] = {TX(14366)}; call(G.distance_7069, undefined, t306908, uint32_t(1)); }), against_124606, ((equal(get(G.S43_6810, NM(1914), SITE(208386)), TX(19445)) || (equal(get(G.S43_6810, NM(1914), SITE(208387)), TX(3004)) && !truthy(b_124603))) ? ({ const Value t306909[] = {TX(19311), TX(19447), listed({TX(19448), TX(19449), TX(19450)}), get(G.S43_6810, NM(2564), SITE(208385))}; call(G.ask_7059, undefined, t306909, uint32_t(4)); }) : TX(2))}; call(G.group7_7062, undefined, t306907, uint32_t(5)); }), ({ const Value t306910[] = {TX(19451), ({ const Value t306911[] = {TX(3655), TX(14369), listed({TX(14363), TX(14364)}), get(G.S43_6810, NM(1895), SITE(208388)), (truthy(get(G.S43_6810, NM(1895), SITE(208389))) ? TX(19452) : TX(19453))}; call(G.ask_7059, undefined, t306911, uint32_t(5)); }), ({ const Value t306912[] = {TX(19454), TX(19455), element(f24018(TX(969)), 2.0), get(get(G.S43_6810, NM(2548), SITE(208390)), NM(49), SITE(208391)), element(f24018(TX(969)), 4.0)}; call(G.ask_7059, undefined, t306912, uint32_t(5)); }), ({ const Value t306913[] = {TX(19456), TX(19457), element(f24018(TX(15455)), 2.0), get(get(G.S43_6810, NM(2548), SITE(208392)), NM(1583), SITE(208393)), TX(19458)}; call(G.ask_7059, undefined, t306913, uint32_t(5)); })}; call(G.group7_7062, undefined, t306910, uint32_t(4)); })}; call(G.cols2_7063, undefined, t306906, uint32_t(2)); }), TX(19459), (truthy(get(get(G.S43_6810, NM(2548), SITE(208403)), NM(685), SITE(208404))) ? ({ const Value t306914[] = {TX(54), TX(14190), get(get(get(G.S43_6810, NM(1146), SITE(208394)), NM(2359), SITE(208395)), NM(685), SITE(208396)), get(get(get(G.S43_6810, NM(1146), SITE(208397)), NM(752), SITE(208398)), NM(130), SITE(208399)), glue({TX(19460), ({ const Value t306915 = G.U_21; ({ const Value t306916[] = {TX(5324), get(tr_124602, NM(1439), SITE(208400)), Value((less(get(tr_124602, NM(1439), SITE(208401)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t306915, NM(103), SITE(208402), t306916, uint32_t(3)); }); }), TX(19461)})}; call(G.slide3_7072, undefined, t306914, uint32_t(5)); }) : TX(2)), TX(19462), ({ const Value t306917 = Value((num(get(tr_124602, NM(2022), SITE(208405))) / num(bk_124604))); ({ const Value t306918[] = {Value(2.0)}; invoke(t306917, NM(437), SITE(208406), t306918, uint32_t(1)); }); }), TX(14210), ({ const Value t306919 = G.U_21; ({ const Value t306920[] = {Value((num(get(tr_124602, NM(2023), SITE(208407))) * num(bk_124604)))}; invoke(t306919, NM(296), SITE(208408), t306920, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208409)), TX(14211), ({ const Value t306921[] = {get(G.S43_6810, NM(677), SITE(208410)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t306921, uint32_t(2)); }), TX(2856), (truthy(b_124603) ? glue({({ const Value t306922 = get(b_124603, NM(2105), SITE(208411)); ({ const Value t306923[] = {Value(2.0)}; invoke(t306922, NM(437), SITE(208412), t306923, uint32_t(1)); }); }), TX(14210), ({ const Value t306924 = G.U_21; ({ const Value t306925[] = {get(b_124603, NM(2023), SITE(208413))}; invoke(t306924, NM(296), SITE(208414), t306925, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208415))}) : TX(14172)), TX(2857), (truthy(({ const Value t306932 = lengthOf(({ const Value t306931[] = {get(G.S43_6810, NM(532), SITE(208419))}; call(G.oldBest_6842, undefined, t306931, uint32_t(1)); }), SITE(208420)); !truthy(t306932) ? t306932 : Value(less(global(NM(10), SITE(208421)), Value(800.0), 1)); })) ? glue({TX(14212), ({ const Value t306929 = ({ const Value t306927 = ({ const Value t306926[] = {get(G.S43_6810, NM(532), SITE(208416))}; call(G.oldBest_6842, undefined, t306926, uint32_t(1)); }); ({ const Value t306928[] = {Value(function(w24020, "", 1, {}, 2))}; invoke(t306927, NM(16), SITE(208417), t306928, uint32_t(1)); }); }); ({ const Value t306930[] = {TX(2835)}; invoke(t306929, NM(17), SITE(208418), t306930, uint32_t(1)); }); }), TX(14213)}) : TX(2)), (less(global(NM(10), SITE(208424)), Value(800.0), 1) ? glue({TX(14214), ({ const Value t306933 = G.U_21; ({ const Value t306934[] = {TX(2639), get(tr_124602, NM(2024), SITE(208422))}; invoke(t306933, NM(103), SITE(208423), t306934, uint32_t(2)); }); }), TX(2857)}) : TX(2)), TX(2952)});
}
// function 196494
Value w24030(const Call& c) { Globals& G = *now_; (void)c;     Value k_124621 = c[0]; 
return ({ const Value t307018[] = {add(TX(19560), k_124621), (equal(k_124621, TX(1568)) ? TX(19561) : TX(19562)), listed({listed({Value(0.0), TX(19328)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19329)})}), Value((truthy(({ const Value t307019[] = {k_124621}; call(G.lively_327, undefined, t307019, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_124621, TX(1568)) ? TX(19563) : TX(19564))}; call(G.ask_7059, undefined, t307018, uint32_t(5)); });
}
// padPage 196521
Value w24048(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124646 = ({ const Value t307091 = G.store4_5170; ({ const Value t307092[] = {TX(31), Value(object())}; invoke(t307091, NM(75), SITE(208577), t307092, uint32_t(2)); }); }); Value w_124647 = ({ const Value t307094 = G.chosen_7076; !truthy(t307094) ? t307094 : ({ const Value t307093[] = {G.chosen_7076}; call(G.doing_7078, undefined, t307093, uint32_t(1)); }); });
return glue({({ const Value t307095[] = {TX(19408), glue({TX(14345), (truthy(get(G.pad2_7200, NM(220), SITE(208579))) ? (truthy(get(G.pad2_7200, NM(2683), SITE(208578))) ? TX(19648) : TX(19649)) : TX(19650)), TX(2965), ({ const Value t307096[] = {TX(19651), TX(19652), G.STEER_5636, ({ const Value t307097 = get(c2_124646, NM(2625), SITE(208580)); truthy(t307097) ? t307097 : Value(0.0); }), TX(19653)}; call(G.ask_7059, undefined, t307096, uint32_t(5)); }), ({ const Value t307098[] = {TX(19654), TX(19655), G.PEDALS_5637, ({ const Value t307099 = get(c2_124646, NM(2624), SITE(208581)); truthy(t307099) ? t307099 : Value(0.0); }), glue({TX(19656)})}; call(G.ask_7059, undefined, t307098, uint32_t(5)); }), ({ const Value t307100[] = {TX(19657), TX(19658), listed({listed({TX(307), TX(19659)}), listed({TX(19660), TX(19661)}), listed({TX(19662), TX(19663)})}), (equal(get(G.pad2_7200, NM(632), SITE(208583)), TX(19664)) ? TX(307) : get(G.pad2_7200, NM(632), SITE(208582)))}; call(G.ask_7059, undefined, t307100, uint32_t(4)); }), ({ const Value t307101[] = {TX(19665), TX(19666), listed({TX(19667), TX(19668), TX(19669)}), get(G.pad2_7200, NM(722), SITE(208584)), TX(19670)}; call(G.ask_7059, undefined, t307101, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307095, uint32_t(2)); }), (equal(call(G.feet3_7100, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19671) : TX(2)), TX(19459), (truthy(({ const Value t307149 = get(G.pad2_7200, NM(220), SITE(208613)); truthy(t307149) ? t307149 : ({ const Value t307147 = G.more7_7044; ({ const Value t307148[] = {TX(31)}; invoke(t307147, NM(84), SITE(208614), t307148, uint32_t(1)); }); }); })) ? glue({TX(19672), ({ const Value t307102[] = {TX(13)}; call(G.padRow_7080, undefined, t307102, uint32_t(1)); }), TX(19673), G.PADPIC_7081, ({ const Value t307105 = ({ const Value t307103 = get(G.PLACES6_5634, NM(12), SITE(208585)); ({ const Value t307104[] = {Value(function(w24049, "", 2, {}, 2))}; invoke(t307103, NM(16), SITE(208586), t307104, uint32_t(1)); }); }); ({ const Value t307106[] = {TX(2)}; invoke(t307105, NM(17), SITE(208587), t307106, uint32_t(1)); }); }), ({ const Value t307109 = ({ const Value t307107 = get(G.PLACES6_5634, NM(526), SITE(208588)); ({ const Value t307108[] = {Value(function(w24050, "", 2, {}, 2))}; invoke(t307107, NM(16), SITE(208589), t307108, uint32_t(1)); }); }); ({ const Value t307110[] = {TX(2)}; invoke(t307109, NM(17), SITE(208590), t307110, uint32_t(1)); }); }), TX(19674), ({ const Value t307111[] = {TX(9)}; call(G.padRow_7080, undefined, t307111, uint32_t(1)); }), TX(19675), ({ const Value t307114 = ({ const Value t307112 = listed({listed({TX(14922), Value(0.0)}), listed({TX(14923), Value(2.0)})}); ({ const Value t307113[] = {Value(function(w24051, "", 1, {}, 2))}; invoke(t307112, NM(16), SITE(208591), t307113, uint32_t(1)); }); }); ({ const Value t307115[] = {TX(2)}; invoke(t307114, NM(17), SITE(208592), t307115, uint32_t(1)); }); }), TX(5089), (truthy(G.chosen_7076) ? glue({TX(19676), ({ const Value t307116 = G.pad2_7200; ({ const Value t307117[] = {G.chosen_7076}; invoke(t307116, NM(91), SITE(208593), t307117, uint32_t(1)); }); }), TX(2954), ({ const Value t307120 = ({ const Value t307118 = w_124647; ({ const Value t307119[] = {TX(2835)}; invoke(t307118, NM(17), SITE(208594), t307119, uint32_t(1)); }); }); truthy(t307120) ? t307120 : TX(3937); }), TX(19677), ({ const Value t307123 = ({ const Value t307121 = G.ACTIONS_5629; ({ const Value t307122[] = {Value(function(w24055, "", 1, {}, 2))}; invoke(t307121, NM(16), SITE(208595), t307122, uint32_t(1)); }); }); ({ const Value t307124[] = {TX(2)}; invoke(t307123, NM(17), SITE(208596), t307124, uint32_t(1)); }); }), TX(19678), (truthy(lengthOf(w_124647, SITE(208597))) ? TX(2) : TX(2613)), TX(19679)}) : TX(2)), TX(19680), ({ const Value t307127 = ({ const Value t307125 = G.ACTIONS_5629; ({ const Value t307126[] = {Value(function(w24056, "", 1, {}, 2))}; invoke(t307125, NM(16), SITE(208598), t307126, uint32_t(1)); }); }); ({ const Value t307128[] = {TX(2)}; invoke(t307127, NM(17), SITE(208599), t307128, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t307129 = global(NM(50), SITE(208600)); ({ const Value t307130[] = {({ const Value t307131 = get(c2_124646, NM(16), SITE(208601)); truthy(t307131) ? t307131 : Value(object()); })}; invoke(t307129, NM(112), SITE(208602), t307130, uint32_t(1)); }); }), SITE(208603))) ? TX(19681) : TX(2)), TX(2964), ({ const Value t307132 = G.pad2_7200; ({ const Value t307133[] = {element(({ const Value t307134[] = {get(get(G.pad2_7200, NM(16), SITE(208604)), NM(2623), SITE(208605))}; call(G.codes_5630, undefined, t307134, uint32_t(1)); }), 0.0)}; invoke(t307132, NM(91), SITE(208606), t307133, uint32_t(1)); }); }), TX(19682), ({ const Value t307135 = G.pad2_7200; ({ const Value t307136[] = {add(TX(74), ({ const Value t307137 = G.pad2_7200; invoke(t307137, NM(2176), SITE(208607), nullptr, uint32_t(0)); }))}; invoke(t307135, NM(91), SITE(208608), t307136, uint32_t(1)); }); }), TX(19683), ({ const Value t307138 = G.pad2_7200; ({ const Value t307139[] = {add(TX(74), ({ const Value t307140 = G.pad2_7200; invoke(t307140, NM(1291), SITE(208609), nullptr, uint32_t(0)); }))}; invoke(t307138, NM(91), SITE(208610), t307139, uint32_t(1)); }); }), TX(19684), ({ const Value t307141 = G.pad2_7200; ({ const Value t307142[] = {TX(19685)}; invoke(t307141, NM(91), SITE(208611), t307142, uint32_t(1)); }); }), TX(3818), ({ const Value t307143 = G.pad2_7200; ({ const Value t307144[] = {TX(19686)}; invoke(t307143, NM(91), SITE(208612), t307144, uint32_t(1)); }); }), TX(19687)}) : ({ const Value t307145[] = {TX(2), ({ const Value t307146[] = {TX(31), TX(19688)}; call(G.unfold_7061, undefined, t307146, uint32_t(2)); })}; call(G.group7_7062, undefined, t307145, uint32_t(2)); })), TX(19459), (truthy(get(({ const Value t307155[] = {TX(19715)}; call(global(NM(4532), SITE(208619)), undefined, t307155, uint32_t(1)); }), NM(2579), SITE(208620))) ? glue({TX(19689), ({ const Value t307153 = ({ const Value t307151 = ({ Arr* t307150 = array(22); t307150->push(listed({TX(19690), TX(5468)})); t307150->push(listed({TX(19691), TX(19692)})); t307150->push(listed({TX(19693), TX(19694)})); t307150->push(listed({TX(19695), TX(19696)})); t307150->push(listed({TX(1391), TX(5161)})); t307150->push(listed({TX(1829), TX(19257)})); t307150->push(listed({TX(2092), TX(16553)})); t307150->push(listed({TX(473), TX(19697)})); t307150->push(listed({TX(13823), TX(19698)})); t307150->push(listed({TX(1828), TX(19266)})); t307150->push(listed({TX(19699), TX(19700)})); t307150->push(listed({TX(2094), TX(5271)})); t307150->push(listed({TX(393), TX(19701)})); t307150->push(listed({TX(304), TX(5274)})); t307150->push(listed({TX(17), TX(19702)})); t307150->push(listed({TX(89), TX(19703)})); t307150->push(listed({TX(13822), TX(19704)})); t307150->push(listed({TX(19705), TX(19706)})); t307150->push(listed({TX(11838), TX(19707)})); t307150->push(listed({TX(19708), TX(19709)})); spread(t307150, (truthy(get(G.tour_7129, NM(1850), SITE(208615))) ? listed({listed({TX(19710), TX(19711)})}) : listed({listed({TX(19712), TX(19713)})}))); spread(t307150, (truthy(get(G.tour_7129, NM(2540), SITE(208616))) ? Value(array()) : listed({listed({TX(6773), TX(19714)})}))); Value{t307150}; }); ({ const Value t307152[] = {Value(function(w24057, "", 1, {}, 2))}; invoke(t307151, NM(16), SITE(208617), t307152, uint32_t(1)); }); }); ({ const Value t307154[] = {TX(2)}; invoke(t307153, NM(17), SITE(208618), t307154, uint32_t(1)); }); }), TX(2952)}) : TX(2))});
}
// function 196565
Value w24063(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7093, NM(1167), SITE(208664)))) {
(void)call(G.untag_7097, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// controls 196642
Value w24080(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307302[] = {made(SHAPE(3296), {({ Obj* t307303 = object(2); copyInto(t307303, G.CONTROLS_6808); copyInto(t307303, ({ const Value t307304[] = {get(G.S43_6810, NM(2577), SITE(208713)), G.ELSE2_7108}; call(G.only_7109, undefined, t307304, uint32_t(2)); })); Value{t307303}; })})}; call(G.put6_7103, undefined, t307302, uint32_t(1)); });
(void)({ const Value t307305 = G.store4_5170; ({ const Value t307306[] = {TX(31), Value(object())}; invoke(t307305, NM(76), SITE(208714), t307306, uint32_t(2)); }); });
(void)f6903();
(void)f6868();
return undefined;
}
// function 198110
Value w24318(const Call& c) { Globals& G = *now_; (void)c;     Value v_124929 = c[0]; Value ix_124930 = c[1]; Value nr_124931 = c[2]; 
if ((Jmod(num(nr_124931), 2.0) == 0.0)) {
(void)({ const Value t308575 = G.traces2_6799; ({ const Value t308576[] = {v_124929, ix_124930, Value(equal(get(G.S43_6810, NM(1230), SITE(209716)), TX(2387)))}; invoke(t308575, NM(2), SITE(209717), t308576, uint32_t(3)); }); });
}
Value t_124932 = element(v_124929, get(ix_124930, NM(174), SITE(209718))); Value k_124933 = element(v_124929, get(ix_124930, NM(1992), SITE(209719))); double goal_124934 = (less(get(G.U_21, NM(152), SITE(209720)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124932, get(G.trip3_7216, NM(174), SITE(209721)), 0)) {
(void)({ const double t308577 = 0.0; set(G.trip3_7216, NM(1246), Value(t308577), SITE(209722)); t308577; });
}
if (less(k_124933, Value(1.0), 0)) {
{
(void)({ const double t308578 = 0.0; set(G.trip3_7216, NM(1246), Value(t308578), SITE(209723)); t308578; });
(void)({ const double t308579 = 0.0; set(G.trip3_7216, NM(13), Value(t308579), SITE(209724)); t308579; });
}
} else {
{
if (!truthy(get(G.trip3_7216, NM(1246), SITE(209725)))) {
{
(void)({ const Value t308580 = t_124932; set(G.trip3_7216, NM(1246), t308580, SITE(209726)); t308580; });
(void)({ const Value t308581 = null; set(G.trip3_7216, NM(219), t308581, SITE(209727)); t308581; });
}
}
if ((looseEqual(get(G.trip3_7216, NM(219), SITE(209728)), null) && less(k_124933, Value(goal_124934), 3))) {
(void)({ Value t308587 = G.trip3_7216; ({ const double t308586 = ({ Value t308585 = (less(get(G.trip3_7216, NM(152), SITE(209733)), Value(goal_124934), 0) ? ({ Value t308584 = get(G.trip3_7216, NM(174), SITE(209729)); add(t308584, Value(({ double t308583 = ({ double t308582 = (num(t_124932) - num(get(G.trip3_7216, NM(174), SITE(209730)))); (t308582 * (goal_124934 - num(get(G.trip3_7216, NM(152), SITE(209731))))); }); (t308583 / Jmax(0.001, (num(k_124933) - num(get(G.trip3_7216, NM(152), SITE(209732)))))); }))); }) : t_124932); (num(t308585) - num(get(G.trip3_7216, NM(1246), SITE(209734)))); }); set(t308587, NM(219), Value(t308586), SITE(209735)); t308586; }); });
}
(void)({ Value t308589 = G.trip3_7216; ({ const double t308588 = Jmax(num(get(G.trip3_7216, NM(13), SITE(209736))), num(k_124933)); set(t308589, NM(13), Value(t308588), SITE(209737)); t308588; }); });
}
}
(void)({ const Value t308590 = t_124932; set(G.trip3_7216, NM(174), t308590, SITE(209738)); t308590; });
(void)({ const Value t308591 = k_124933; set(G.trip3_7216, NM(152), t308591, SITE(209739)); t308591; });
return undefined;
}
// function 198859
Value w24342(const Call& c) { (void)c;     Value b_124986 = c[0]; 
(void)({ const bool t308765 = false; set(b_124986, NM(2613), Value(t308765), SITE(209978)); t308765; });
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)w410, "mould.js:39 fill"},
{(const void*)w456, "germanykit.js:64 function"},
{(const void*)f543, "alpsview.js:27 r4"},
{(const void*)w551, "alpsview.js:116 function"},
{(const void*)w586, "germanyland.js:114 r"},
{(const void*)f646, "road.js:128 turnOf4"},
{(const void*)f709, "road.js:35 wished"}, {(const void*)w709, "road.js:35 wished"},
{(const void*)f819, "openland.js:47 boxOf"},
{(const void*)f869, "roadlean.js:34 upright2"},
{(const void*)w1026, "figure.js:211 nozzle"},
{(const void*)f1266, "roadstop.js:45 go4"}, {(const void*)w1266, "roadstop.js:45 go4"},
{(const void*)f1282, "roadstop.js:197 P15"},
{(const void*)w1320, "restplace.js:53 function"},
{(const void*)w1505, "stationlocal.js:149 function"},
{(const void*)g1518, "stationlocal.js:160 function"}, {(const void*)w1518, "stationlocal.js:160 function"},
{(const void*)w1616, "stationwild.js:43 function"},
{(const void*)w1632, "stationwild.js:54 function"},
{(const void*)w1678, "stationwild.js:64 function"},
{(const void*)w1756, "stationrest.js:71 function"},
{(const void*)g1857, "stationmoon.js:19 function"}, {(const void*)w1857, "stationmoon.js:19 function"},
{(const void*)f2072, "shopwrecks.js:94 plane"}, {(const void*)w2072, "shopwrecks.js:94 plane"},
{(const void*)w2074, "outside.js:17 function"},
{(const void*)w2181, "roadpaint.js:69 function"},
{(const void*)w2261, "light.js:140 function"},
{(const void*)f2267, "lightview.js:16 sunLines"},
{(const void*)w2301, "roadview.js:303 function"},
{(const void*)w2346, "roadview.js:432 function"},
{(const void*)f2437, "roadview.js:589 lit8"}, {(const void*)w2437, "roadview.js:589 lit8"},
{(const void*)f2463, "roadview.js:651 looks"}, {(const void*)w2463, "roadview.js:651 looks"},
{(const void*)f2466, "roadview.js:653 dim15"},
{(const void*)f2468, "roadview.js:656 animal"}, {(const void*)w2468, "roadview.js:656 animal"},
{(const void*)f2560, "roadview.js:834 headlamp"}, {(const void*)w2560, "roadview.js:834 headlamp"},
{(const void*)f2566, "roadview.js:869 lampNear"},
{(const void*)w2587, "roadview.js:897 function"},
{(const void*)w2690, "roadview.js:711 function"},
{(const void*)w2691, "roadview.js:714 function"},
{(const void*)f2806, "nevadaview.js:121 ok2"},
{(const void*)f2848, "nevadaland.js:45 put7"},
{(const void*)f2892, "nevadaland.js:128 free4"},
{(const void*)f2968, "nevadacity.js:154 r4"}, {(const void*)w2968, "nevadacity.js:154 r4"},
{(const void*)w2983, "nevadacity.js:161 function"},
{(const void*)f3013, "africalittles.js:105 camping"},
{(const void*)f3194, "asiaplaces.js:69 r4"},
{(const void*)f3383, "floridacity.js:27 park2"},
{(const void*)w3408, "moonlock.js:61 function"},
{(const void*)f3469, "mooncity.js:70 walkers2"},
{(const void*)f3550, "mooncity.js:151 rock3"},
{(const void*)w3774, "japankit.js:132 function"},
{(const void*)w3921, "japantokyo.js:222 function"},
{(const void*)w4156, "earth.js:74 function"},
{(const void*)w4270, "stand.js:21 function"},
{(const void*)w4294, "sown.js:38 function"},
{(const void*)f4369, "portal.js:11 hill"},
{(const void*)f4397, "borewall.js:8 age2"},
{(const void*)f4404, "borewall.js:27 half0"},
{(const void*)f4479, "sites.js:334 x"},
{(const void*)f5107, "solid.js:50 put_"},
{(const void*)f5155, "solid.js:80 patch6"},
{(const void*)w5168, "solid.js:81 function"},
{(const void*)f5228, "solid.js:140 e"},
{(const void*)w5379, "crash.js:132 function"},
{(const void*)f5441, "body.js:32 along3"},
{(const void*)w5455, "rivals.js:48 function"},
{(const void*)f5477, "board.js:18 can5"},
{(const void*)w5480, "board.js:27 function"},
{(const void*)f5497, "board.js:67 lines5"}, {(const void*)w5497, "board.js:67 lines5"},
{(const void*)w5499, "board.js:69 function"},
{(const void*)f5522, "board.js:135 corners"},
{(const void*)w5529, "board.js:142 function"},
{(const void*)w5551, "builder.js:23 function"},
{(const void*)w5583, "builder.js:111 function"},
{(const void*)w5635, "builder.js:46 function"},
{(const void*)w5645, "builder.js:54 function"},
{(const void*)w5650, "builder.js:59 function"},
{(const void*)f5681, "story.js:562 cheese2"},
{(const void*)f5731, "careerroad.js:27 read7"},
{(const void*)w5745, "careerroad.js:56 function"},
{(const void*)w5753, "careerroad.js:66 function"},
{(const void*)f5776, "career.js:197 makeCar"}, {(const void*)w5776, "career.js:197 makeCar"},
{(const void*)w5876, "career.js:695 function"},
{(const void*)w5886, "career.js:721 function"},
{(const void*)w5966, "career.js:906 function"},
{(const void*)f6015, "shopcal.js:10 sky3"},
{(const void*)w6077, "shoprudy.js:41 function"},
{(const void*)w6296, "shophome.js:56 function"},
{(const void*)w6388, "shopshed.js:145 function"},
{(const void*)w6399, "shopshed.js:166 function"},
{(const void*)w6403, "shopshed.js:173 function"},
{(const void*)w6413, "shopshed.js:191 at"},
{(const void*)w6480, "shopshed.js:263 function"},
{(const void*)w6506, "shopshed.js:280 function"},
{(const void*)w6512, "shopshed.js:287 function"},
{(const void*)w6643, "shopacts.js:158 at"},
{(const void*)f6787, "storynear.js:89 T6"},
{(const void*)w6810, "careerfield.js:15 function"},
{(const void*)f6901, "main.js:650 bare5"},
{(const void*)w6917, "main.js:792 send"},
{(const void*)w6961, "units.js:24 fuel"},
{(const void*)w6987, "draw.js:65 layer"},
{(const void*)w7044, "draw.js:203 bigSpeed"},
{(const void*)f7051, "draw.js:220 need3"},
{(const void*)w7086, "draw.js:257 at"},
{(const void*)f7105, "draw.js:292 at19"},
{(const void*)f7155, "draw.js:380 kmh"},
{(const void*)w7430, "dials.js:139 line"},
{(const void*)w7432, "dials.js:141 rect"},
{(const void*)w7442, "dials.js:148 crackle"},
{(const void*)w7478, "dials.js:224 back"},
{(const void*)f7514, "dials.js:317 side8"},
{(const void*)w7523, "dials.js:339 wing"},
{(const void*)w7546, "dials.js:383 live"},
{(const void*)w7626, "dials.js:488 function"},
{(const void*)w7664, "dials.js:602 lights"},
{(const void*)w7754, "clocks.js:233 function"},
{(const void*)w7815, "report.js:16 function"},
{(const void*)w7848, "beat.js:6 now"},
{(const void*)w8017, "loads.js:31 rod"},
{(const void*)w8095, "traffic.js:23 drv"},
{(const void*)w8108, "traffic.js:82 lid"},
{(const void*)w8218, "traffic.js:288 first"},
{(const void*)w8243, "traffic.js:325 nose"},
{(const void*)w8384, "traffic.js:592 first"},
{(const void*)w8406, "traffic.js:626 moontail"},
{(const void*)w8409, "traffic.js:629 regolith"},
{(const void*)w8425, "traffic.js:650 back"},
{(const void*)w8492, "eight.js:277 function"},
{(const void*)w8537, "carlines.js:69 constructor"},
{(const void*)w8752, "young.js:274 draw"},
{(const void*)w8815, "bikes.js:28 side22"},
{(const void*)w8824, "bikes.js:96 function"},
{(const void*)w8825, "bikes.js:97 function"},
{(const void*)w8896, "street.js:340 front"},
{(const void*)w8905, "street.js:431 rear"},
{(const void*)w9050, "cars3.js:378 bonnet"},
{(const void*)w9197, "hoods.js:93 draw"},
{(const void*)w9339, "cars3.js:38 door"},
{(const void*)w9342, "cars2.js:3 crank5"},
{(const void*)w9391, "mould.js:7 colourOf"},
{(const void*)w9403, "sunside.js:5 sunSide"},
{(const void*)w9414, "form.js:18 solid"},
{(const void*)w9560, "germanydom.js:10 arches"},
{(const void*)w9586, "germanydom.js:56 cab"},
{(const void*)w9633, "peoples.js:21 sa"},
{(const void*)w9640, "peoples.js:48 script"},
{(const void*)w9654, "pumproofs.js:24 nevada"},
{(const void*)w9657, "pumproofs.js:24 florida"},
{(const void*)w9660, "pumproofs.js:28 near"},
{(const void*)w9681, "pumproofs.js:40 function"},
{(const void*)w9950, "germanysights.js:143 kirk"},
{(const void*)w10030, "germanyland.js:139 function"},
{(const void*)w10037, "germanyland.js:162 r"},
{(const void*)w10057, "germanyregions.js:7 day"},
{(const void*)w10068, "germanyregions.js:38 species"},
{(const void*)w10123, "germanylittles.js:89 tourgroup"},
{(const void*)w10317, "townside.js:39 edge8"},
{(const void*)w10432, "roadcars.js:70 isCar"},
{(const void*)w10516, "roadfast.js:69 end"},
{(const void*)w10680, "roadhand.js:44 stays_"},
{(const void*)w10730, "roadround.js:5 slow"},
{(const void*)w10798, "traffic.js:53 fits"},
{(const void*)w10845, "traffic.js:180 tick"},
{(const void*)w10851, "traffic.js:248 function"},
{(const void*)w10888, "roadage.js:56 section"},
{(const void*)w10895, "roadage.js:69 lane"},
{(const void*)w10953, "roadage.js:146 function"},
{(const void*)w10956, "roadage.js:150 earth"},
{(const void*)w11102, "figure.js:126 gun"},
{(const void*)w11156, "wildkin.js:137 monkeyWalk"},
{(const void*)w11204, "stationroom.js:26 function"},
{(const void*)f11252, "stationkinds.js:109 neon"},
{(const void*)w11270, "roadstop.js:48 glow"},
{(const void*)w11291, "roadstop.js:121 walkers"},
{(const void*)g11431, "stationplays.js:90 function"}, {(const void*)w11431, "stationplays.js:90 function"},
{(const void*)w11496, "stationplays.js:127 function"},
{(const void*)w11684, "stationlife.js:248 line"},
{(const void*)w11772, "africabeasts.js:10 bars4"},
{(const void*)w11780, "roadherd.js:15 constructor"},
{(const void*)w11790, "roadherd.js:22 function"},
{(const void*)w11859, "shopthings.js:1 lying"},
{(const void*)w12040, "weather.js:219 winter"},
{(const void*)w12078, "wild.js:68 trampoline"},
{(const void*)w12186, "weatherview.js:151 sky_"},
{(const void*)f12190, "weatherview.js:153 from4"},
{(const void*)w12249, "shopthings.js:94 boxjack"},
{(const void*)w12454, "light.js:47 function"},
{(const void*)f12499, "roadview.js:67 front7"},
{(const void*)w12586, "alpssights.js:35 r"},
{(const void*)f12634, "alpsvillage.js:5 mat5"}, {(const void*)w12634, "alpsvillage.js:5 mat5"},
{(const void*)w12756, "alpsregions.js:32 species"},
{(const void*)w12778, "alpslittles.js:17 lemonstand"},
{(const void*)w12850, "tow.js:6 function"},
{(const void*)w12859, "nevadaview.js:12 pen4"},
{(const void*)w12904, "nevadaview.js:66 rig"},
{(const void*)w12940, "nevadaview.js:233 arch"},
{(const void*)w13203, "nevadasights.js:60 skywheel"},
{(const void*)w13278, "nevadasights.js:146 function"},
{(const void*)w13315, "nevadalittles.js:21 umbrella3"},
{(const void*)w13708, "africalittles.js:91 camp"},
{(const void*)w13717, "africalittles.js:98 function"},
{(const void*)w13782, "africaview.js:62 function"},
{(const void*)w13810, "africaview.js:154 function"},
{(const void*)w13832, "stalls.js:18 function"},
{(const void*)w14055, "asiaview.js:333 factory"},
{(const void*)w14156, "asiaplaces.js:168 hallgate"},
{(const void*)w14166, "asiaplaces.js:179 rainbow"},
{(const void*)w14248, "africaplaces.js:24 lakes"},
{(const void*)w14254, "africaplaces.js:30 berg"},
{(const void*)w14359, "africa.js:8 rgb8"},
{(const void*)w14375, "africa.js:22 hills2"},
{(const void*)w14386, "africa.js:33 dry"},
{(const void*)w14534, "asia.js:69 species"},
{(const void*)w14565, "floridaview.js:22 liveoak"},
{(const void*)w14695, "floridaview.js:256 flats"},
{(const void*)w14761, "floridaplaces.js:29 low5"},
{(const void*)w14769, "floridaplaces.js:38 slough"},
{(const void*)w14779, "floridaplaces.js:145 starisle"},
{(const void*)w14885, "floridaplaces.js:245 function"},
{(const void*)w14946, "floridacity.js:26 fair2"},
{(const void*)w15004, "florida.js:81 function"},
{(const void*)w15015, "florida.js:99 function"},
{(const void*)w15245, "mooncity.js:65 function"},
{(const void*)w15341, "moonlockview.js:119 onto3"},
{(const void*)f15358, "moonsights.js:15 shell5"},
{(const void*)w15422, "dreamview.js:15 function"},
{(const void*)w15548, "japankit.js:73 torii"},
{(const void*)w15630, "japantokyo.js:155 quarter"},
{(const void*)w15635, "japantokyo.js:156 function"},
{(const void*)w15674, "japansights.js:62 bath2"},
{(const void*)w15724, "japanplaces.js:63 oysterrafts"},
{(const void*)w15787, "japanlittles.js:40 bump2"},
{(const void*)f15822, "japanlittles.js:79 one11"}, {(const void*)w15822, "japanlittles.js:79 one11"},
{(const void*)w15883, "japanlittles.js:139 nanohana"},
{(const void*)w15961, "japan.js:65 species"},
{(const void*)w15999, "track.js:54 beside"},
{(const void*)w16082, "bridges.js:36 winds"},
{(const void*)w16130, "roofs.js:13 beneath"},
{(const void*)w16137, "roofs.js:30 farm"},
{(const void*)w16205, "rails.js:20 function"},
{(const void*)w16291, "sites.js:60 sock"},
{(const void*)w16359, "sites.js:144 function"},
{(const void*)w16441, "stakes.js:3 shine4"},
{(const void*)w16611, "moon.js:126 function"},
{(const void*)w16767, "moon.js:238 put7"},
{(const void*)f16768, "moon.js:238 w"},
{(const void*)w16980, "scene.js:108 function"},
{(const void*)w17007, "scene.js:162 foot"},
{(const void*)w17164, "scene.js:299 f3"},
{(const void*)w17226, "scene.js:382 function"},
{(const void*)f17317, "sky.js:74 cut3"},
{(const void*)w17396, "out.js:22 function"},
{(const void*)w17412, "out.js:40 function"},
{(const void*)w17447, "maker.js:10 empty"},
{(const void*)w17684, "fall.js:40 draw"},
{(const void*)w17745, "view.js:62 function"},
{(const void*)w17792, "view.js:115 heel_"},
{(const void*)w17796, "view.js:126 lights"},
{(const void*)w17858, "cab.js:44 constructor"},
{(const void*)w17952, "scene.js:87 function"},
{(const void*)w18009, "scene.js:268 constructor"},
{(const void*)w18080, "scene.js:572 piece"},
{(const void*)w18099, "scene.js:614 warm"},
{(const void*)w18102, "scene.js:618 helm"},
{(const void*)w18137, "crash.js:52 slide"},
{(const void*)w18148, "crash.js:92 bits"},
{(const void*)w18169, "ride.js:9 constructor"},
{(const void*)f18236, "strip.js:46 X"}, {(const void*)w18236, "strip.js:46 X"},
{(const void*)w18255, "strip.js:113 hear"},
{(const void*)w18266, "order.js:4 function"},
{(const void*)w18350, "garage.js:73 function"},
{(const void*)w18449, "pace.js:9 function"},
{(const void*)w18541, "evening.js:49 words"},
{(const void*)w18558, "evening.js:99 function"},
{(const void*)w18578, "crowd.js:58 here"},
{(const void*)w18596, "crowd.js:143 crashed"},
{(const void*)w18604, "crowd.js:174 watch"},
{(const void*)w18632, "crowd.js:241 function"},
{(const void*)w18708, "surroundlife.js:40 function"},
{(const void*)w18740, "surroundlife.js:74 function"},
{(const void*)w18770, "surroundlife.js:105 function"},
{(const void*)w18787, "surroundlife.js:124 function"},
{(const void*)w18839, "surroundlife.js:178 function"},
{(const void*)w18932, "surround.js:65 function"},
{(const void*)w19053, "surround.js:186 function"},
{(const void*)w19122, "surround.js:290 trains"},
{(const void*)w19192, "station.js:153 function"},
{(const void*)f19228, "station.js:218 puff3"},
{(const void*)w19378, "stage.js:4 clamp29"},
{(const void*)w19386, "stage.js:27 function"},
{(const void*)w19468, "venue.js:45 site"},
{(const void*)w19479, "venue.js:54 at"},
{(const void*)w19496, "venue.js:92 function"},
{(const void*)w19574, "venue.js:184 word"},
{(const void*)w19617, "roaddock.js:16 keepRight"},
{(const void*)w19695, "reins.js:18 turnOf"},
{(const void*)w19830, "tour.js:161 hard"},
{(const void*)w19932, "jpg.js:35 square"},
{(const void*)w19937, "hello.js:7 ease17"},
{(const void*)w19945, "hello.js:25 function"},
{(const void*)w20105, "heat.js:39 function"},
{(const void*)w20131, "yearday.js:2 yearDay"},
{(const void*)w20196, "story.js:122 act"},
{(const void*)w20230, "story.js:185 lines"},
{(const void*)w20260, "story.js:245 ask"},
{(const void*)w20288, "story.js:281 none"},
{(const void*)w20309, "story.js:320 act"},
{(const void*)w20338, "story.js:366 tease"},
{(const void*)w20369, "story.js:422 ask"},
{(const void*)w20485, "career.js:172 low6"},
{(const void*)w20505, "career.js:215 newPrice"},
{(const void*)w20554, "career.js:302 function"},
{(const void*)w20615, "career.js:466 function"},
{(const void*)w20735, "career.js:567 work"},
{(const void*)w20759, "career.js:593 function"},
{(const void*)w20770, "career.js:604 function"},
{(const void*)w20891, "career.js:973 function"},
{(const void*)w20914, "career.js:1006 road"},
{(const void*)w20916, "career.js:1007 function"},
{(const void*)w20942, "career.js:1015 function"},
{(const void*)w20968, "career.js:1028 function"},
{(const void*)w21089, "careerrun.js:97 factors"},
{(const void*)w21348, "shopollie.js:106 function"},
{(const void*)w21450, "shophome.js:1 LOW"},
{(const void*)w21466, "shophome.js:1 still"},
{(const void*)w21535, "shophome.js:12 function"},
{(const void*)w21550, "shophome.js:32 cup"},
{(const void*)w21582, "shophome.js:91 function"},
{(const void*)w21625, "shophome.js:133 function"},
{(const void*)w21707, "shopshed.js:66 state"},
{(const void*)w21738, "shopshed.js:101 function"},
{(const void*)w21793, "shoppaint.js:5 on8"},
{(const void*)w21794, "shoppaint.js:6 close2"},
{(const void*)w22098, "shop.js:78 sat"},
{(const void*)w22107, "shop.js:92 function"},
{(const void*)w22124, "shop.js:105 idler"},
{(const void*)w22184, "shopview.js:47 function"},
{(const void*)f22192, "shopdeal.js:16 has10"},
{(const void*)w22349, "firstplaces.js:80 X"},
{(const void*)w22362, "firstplaces.js:104 box"},
{(const void*)w22413, "firstevening.js:29 function"},
{(const void*)f22518, "firstevening.js:189 M7"},
{(const void*)w22575, "tin.js:104 stacks"},
{(const void*)w22611, "lastweek.js:62 outside"},
{(const void*)w22665, "weekcard.js:63 trailer"},
{(const void*)w22677, "weekcard.js:84 function"},
{(const void*)w22686, "weekcard.js:93 heardcard"},
{(const void*)w22688, "weekcard.js:94 function"},
{(const void*)w22702, "weekcard.js:102 function"},
{(const void*)w22743, "weekcard.js:130 lend"},
{(const void*)w22773, "weekcard.js:147 function"},
{(const void*)w22883, "storyart.js:32 pennant"},
{(const void*)w22884, "storyart.js:32 function"},
{(const void*)w22895, "storyart.js:39 hole4"},
{(const void*)w23013, "storyart.js:121 back"},
{(const void*)w23030, "storyart.js:129 back"},
{(const void*)w23121, "storyart.js:181 sitdown"},
{(const void*)w23234, "storyart.js:219 function"},
{(const void*)w23259, "storyart.js:229 function"},
{(const void*)w23374, "roadcards.js:23 ridge8"},
{(const void*)w23413, "roadcards.js:58 host3"},
{(const void*)w23524, "careerview.js:72 function"},
{(const void*)w23587, "careerview.js:153 function"},
{(const void*)w23588, "careerview.js:156 shelf"},
{(const void*)w23590, "careerview.js:157 function"},
{(const void*)w23621, "careerview.js:193 function"},
{(const void*)w23651, "careerview.js:216 function"},
{(const void*)w23667, "careerview.js:250 gained"},
{(const void*)w23720, "storyvoice.js:15 function"},
{(const void*)w24017, "main.js:425 race"},
{(const void*)w24030, "main.js:431 function"},
{(const void*)w24048, "main.js:446 padPage"},
{(const void*)w24063, "main.js:458 function"},
{(const void*)w24080, "main.js:472 controls"},
{(const void*)w24318, "main.js:673 function"},
{(const void*)w24342, "main.js:821 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
