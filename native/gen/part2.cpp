#include "game.hpp"
// cabface 13800
Value f130(Value P15_9444, Value q2_9445) { Globals& G = *now_; 
const Value t1568 = q2_9445; needObject(t1568); Value x_9446 = get(t1568, NM(7), SITE(723)); Value foot8_9447 = get(t1568, NM(191), SITE(724)); Value scr_9448 = get(t1568, NM(163), SITE(725)); Value c2_9449 = ({ const Value t1570 = get(q2_9445, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9446)) + 3.0)), foot8_9447, Value(4.0)}), listed({Value((num(x_9446) - 3.0)), foot8_9447, Value(4.0)}), listed({x_9446, add(foot8_9447, Value(24.0)), Value(8.0)}), listed({x_9446, Value((num(element(scr_9448, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9446) - 5.0)), add(element(scr_9448, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9446) - 13.0)), get(q2_9445, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9446)) + 13.0)), get(q2_9445, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9446)) + 5.0)), add(element(scr_9448, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9446))), Value((num(element(scr_9448, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9446))), add(foot8_9447, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9450 = ({ const Value t1571 = get(q2_9445, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9445, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9444; ({ const Value t1573[] = {c2_9449, col_9450}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9444; ({ const Value t1575[] = {c2_9449, foot8_9447, get(q2_9445, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9444; ({ const Value t1577[] = {c2_9449, Value((-num(x_9446))), x_9446, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9444; ({ const Value t1579[] = {c2_9449, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9444; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9448, 0.0)) - 13.0)), Value((num(element(scr_9448, 1.0)) - 1.0)), Value((num(element(scr_9448, 0.0)) - 1.0)), add(element(scr_9448, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9444, scr_9448, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9445, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9444; ({ const Value t1584[] = {glue({TX(122), element(scr_9448, 0.0), TX(127), element(scr_9448, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9457 = t1585.now();
(void)({ const Value t1586 = P15_9444; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9448, 1.0)) * num(a2_9457)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9448, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9448, 1.0); (num(t1590) * num(add(a2_9457, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9448, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9445, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9445, NM(194), SITE(741))); Value y02_9458 = element(t1591, 0.0); Value y12_9459 = element(t1591, 1.0); Value w0_9460 = element(t1591, 2.0); Value w1_9461 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9462 = t1592; Value d_9463 = ({ const Value t1593[] = {y02_9458, w0_9460, y12_9459, w1_9461, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9444, d_9463, y02_9458, y12_9459}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9464 = 0.0;
for (; less(Value(i_9464), n3_9462, 0); (i_9464 = (i_9464 + 1.0))) {
{
Value y_9465 = ({ const Value t1596[] = {y02_9458, y12_9459, Value(((i_9464 + 0.5) / num(n3_9462)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9466 = (((num(y12_9459) - num(y02_9458)) / num(n3_9462)) * 0.3); double w_9467 = (num(({ const Value t1597[] = {w0_9460, w1_9461, Value(((i_9464 + 0.5) / num(n3_9462)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9468 = ({ const Value t1598[] = {Value((-w_9467)), Value((num(y_9465) - h4_9466)), Value(w_9467), add(y_9465, Value(h4_9466)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9444; ({ const Value t1600[] = {b_9468, ({ const Value t1601 = get(q2_9445, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9444; ({ const Value t1603[] = {b_9468, Value((num(y_9465) - h4_9466)), add(y_9465, Value(h4_9466)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9444; ({ const Value t1605[] = {d_9463, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9445, NM(196), SITE(746))); Value b0_9451 = element(t1606, 0.0); Value b1_9452 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9453 = t1607; Value B14_9454 = ({ const Value t1608[] = {Value(((-num(x_9446)) - 1.0)), b0_9451, add(x_9446, Value(1.0)), b1_9452, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9453)); Value lo_9455 = element(t1609, 0.0); Value hi_9456 = element(t1609, 1.0);
if (equal(kind3_9453, TX(120))) {
(void)({ const Value t1610 = P15_9444; ({ const Value t1611[] = {B14_9454, col_9450}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9444; ({ const Value t1613[] = {B14_9454, lo_9455}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9444; ({ const Value t1615[] = {B14_9454, b0_9451, b1_9452, (equal(kind3_9453, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9456, Value(0.9)}), listed({Value(0.8), hi_9456, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9444; ({ const Value t1617[] = {B14_9454, Value((-num(x_9446))), x_9446, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9444; ({ const Value t1619[] = {B14_9454, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9445; ({ const Value t1621[] = {P15_9444}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9445, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9444, add(b0_9451, Value(9.0)), ({ const Value t1623 = get(q2_9445, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7235, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9445, NM(198), SITE(755)))) {
{
Value d_9469 = ({ const Value t1624[] = {Value((num(element(scr_9448, 2.0)) - 12.0)), add(element(scr_9448, 1.0), Value(1.0)), add(element(scr_9448, 2.0), Value(8.0)), Value((num(element(scr_9448, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9444; ({ const Value t1626[] = {d_9469, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9444; ({ const Value t1628[] = {d_9469, Value((num(element(scr_9448, 2.0)) - 12.0)), add(element(scr_9448, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// light 39217
Value f433(Value cast2_11627, Value most2_11628) { 
double k_11629 = Jmin(1.0, (num(most2_11628) / num(get(cast2_11627, NM(85), SITE(3992))))); double x_11630 = (num(get(cast2_11627, NM(7), SITE(3993))) * k_11629); double z_11631 = (num(get(cast2_11627, NM(493), SITE(3994))) * k_11629); double l_11632 = ({ const double t6395 = Jhypot(x_11630, z_11631); truthy(t6395) ? t6395 : 1.0; });
return made(SHAPE(68), {Value(x_11630), Value(z_11631), Value(l_11632), Value(((-z_11631) / l_11632)), Value((x_11630 / l_11632)), Value(((Jround((std::atan2(x_11630, z_11631) * 20.0)) * 1000.0) + Jround((l_11632 * 4.0))))});
}
// fillText 39542
Value w471(const Call& c) { (void)c; Value self = c.self;  const Value out10_11745 = c.fn->held_()[0]; const Value X_11742 = c.fn->held_()[1]; const Value Y_11743 = c.fn->held_()[2]; const Value own9_11746 = c.fn->held_()[3]; Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11849 = c[0]; Value x_11850 = c[1]; Value y_11851 = c[2]; 
Value q2_11852 = f453(self, x_11850, y_11851, M7_11747);
Value e_11853 = f453(self, x_11850, add(y_11851, ({ const Value t6683 = ({ const Value t6679[] = {element(({ const Value t6682 = ({ const Value t6680 = regex(TX(535), ""); ({ const Value t6681[] = {get(self, NM(26), SITE(4181))}; invoke(t6680, NM(553), SITE(4182), t6681, uint32_t(1)); }); }); truthy(t6682) ? t6682 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(4180)), undefined, t6679, uint32_t(1)); }); truthy(t6683) ? t6683 : Value(10.0); })), M7_11747);
(void)({ const Value t6686 = ({ const Value t6685 = out10_11745; Value t6684 = get(t6685, NM(554), SITE(4183)); if (!truthy(t6684)) { t6684 = Value(array()); set(t6685, NM(554), t6684, SITE(4184)); } t6684; }); ({ const Value t6687[] = {listed({({ const Value t6688[] = {element(q2_11852, 0.0)}; call(X_11742, undefined, t6688, uint32_t(1)); }), ({ const Value t6689[] = {element(q2_11852, 1.0)}; call(Y_11743, undefined, t6689, uint32_t(1)); }), Value(std::fabs(({ Value t6692 = ({ const Value t6690[] = {element(e_11853, 1.0)}; call(Y_11743, undefined, t6690, uint32_t(1)); }); (num(t6692) - num(({ const Value t6691[] = {element(q2_11852, 1.0)}; call(Y_11743, undefined, t6691, uint32_t(1)); }))); })))})}; invoke(t6686, NM(2), SITE(4185), t6687, uint32_t(1)); }); });
(void)({ const Value t6693 = get(own9_11746, NM(33), SITE(4186)); ({ const Value t6694[] = {self, argumentsOf(c)}; invoke(t6693, NM(547), SITE(4187), t6694, uint32_t(2)); }); });
return undefined;
}
// roof 39686
Value w489(const Call& c) { (void)c;   const Value snow2_11899 = c.fn->held_()[0]; const Value mat5_11894 = c.fn->held_()[1];  Value q2_11944 = c[0]; 
return ({ const Value t6785 = snow2_11899; truthy(t6785) ? t6785 : ({ const Value t6783 = ({ const Value t6782 = get(mat5_11894, NM(575), SITE(4244)); truthy(t6782) ? t6782 : mat5_11894; }); ({ const Value t6784[] = {q2_11944}; call(t6783, undefined, t6784, uint32_t(1)); }); }); });
}
// function 40354
Value w531(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12396 = c.fn->held_()[0]; const Value b_12332 = c.fn->held_()[1]; const Value c2_12333 = c.fn->held_()[2]; const Value PX_12337 = c.fn->held_()[3]; const Value PY_12338 = c.fn->held_()[4]; const Value H7_12354 = c.fn->held_()[5];  Value p_12397 = c[0]; Value i_12398 = c[1]; 
double e_12399 = (num(wide4_12396) * (0.7 + (0.5 * num(({ const Value t7703[] = {get(b_12332, NM(495), SITE(4849)), Value(3121.0), Value((num(element(p_12397, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7703, uint32_t(3)); }))))); double q2_12400 = (num(element(p_12397, 6.0)) * (1.0 + (e_12399 * 1.6)));
(void)({ const Value t7704 = c2_12333; const Value t7705 = element(t7704, (truthy(i_12398) ? TX(257) : TX(258))); ({ const Value t7706[] = {({ const Value t7707[] = {element(p_12397, 4.0), Value(q2_12400)}; call(PX_12337, undefined, t7707, uint32_t(2)); }), ({ const Value t7708[] = {add(H7_12354, Value(0.3)), Value(q2_12400)}; call(PY_12338, undefined, t7708, uint32_t(2)); })}; call(t7705, t7704, t7706, uint32_t(2)); }); });
return undefined;
}
// function 41604
Value w574(const Call& c) { (void)c;     Value v_12739 = c[0]; 
return Value((num(v_12739) * 0.88));
}
// trend 48627
Value w673(const Call& c) { (void)c;   Box* top3_13514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13506 = c.fn->held_()[1]; Box* peak3_13513 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13571 = c.fn->held_()[3]; const Value Hb_13507 = c.fn->held_()[4];  Value x2_13576 = c[0]; 
return (less(x2_13576, top3_13514->v, 0) ? f671(x2_13576, Ha_13506, peak3_13513, top3_13514, run9_13571) : f672(x2_13576, Hb_13507, peak3_13513, top3_13514, run9_13571));
}
// function 48825
Value w700(const Call& c) { (void)c;   const Value put7_13547 = c.fn->held_()[0]; Box* top3_13514 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13707 = c.fn->held_()[2]; const Value high4_13532 = c.fn->held_()[3]; const Value humps_13530 = c.fn->held_()[4]; const double m3_13521 = num(c.fn->held_()[5]); const Value X_13519 = c.fn->held_()[6]; const Value E2_13527 = c.fn->held_()[7]; const Value H7_13525 = c.fn->held_()[8]; const Value G22_13526 = c.fn->held_()[9]; const Value c2_13501 = c.fn->held_()[10]; const Value items_13544 = c.fn->held_()[11];  Value o_13709 = c[0]; Value i_13710 = c[1]; 
return ({ Value t10591 = ({ Value t10583 = get(o_13709, NM(7), SITE(6556)); add(t10583, Value((num(get(o_13709, NM(85), SITE(6557))) / 2.0))); }); f689(TX(369), t10591, made(SHAPE(117), {Value((({ Value t10589 = get(o_13709, NM(7), SITE(6562)); less(t10589, top3_13514->v, 0); }) ? (num(lengthOf(({ const Value t10584 = pins2_13707; ({ const Value t10585[] = {Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13514), 0)}, 2))}; invoke(t10584, NM(70), SITE(6558), t10585, uint32_t(1)); }); }), SITE(6559))) - num(i_13710)) : ({ Value t10588 = add(i_13710, Value(1.0)); (num(t10588) - num(lengthOf(({ const Value t10586 = pins2_13707; ({ const Value t10587[] = {Value(function(w702, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13514), 0)}, 2))}; invoke(t10586, NM(70), SITE(6560), t10587, uint32_t(1)); }); }), SITE(6561)))); }))), Value(Jround(num(element(f684(({ Value t10590 = get(o_13709, NM(7), SITE(6563)); add(t10590, Value((num(get(o_13709, NM(85), SITE(6564))) / 2.0))); }), humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 0.0))))}), c2_13501, items_13544); });
}
// function 48563
Value w748(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13872 = c.fn->held_()[1];  const Value t10758 = listOf(c[0]); Value km_13878 = element(t10758, 1.0); Value i_13879 = c[1]; 
return Value((num(km_13878) * num(({ const Value t10759[] = {Value(0.78), Value(1.28), ({ const Value t10760[] = {seed2_13432->v, Value(21.0), j_13872, i_13879}; call(G.hash_268, undefined, t10760, uint32_t(4)); })}; call(G.mix3_265, undefined, t10759, uint32_t(3)); }))));
}
// next3 48577
Value f753(Value c2_13891, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
return (({ Value t10766 = add(get(c2_13891, NM(495), SITE(6716)), Value(1.0)); less(t10766, lengthOf(f746(get(c2_13891, NM(632), SITE(6717)), journeys9_13442, JOURNEYS_13436, seed2_13432), SITE(6718)), 0); }) ? ({ Value t10765 = f746(get(c2_13891, NM(632), SITE(6713)), journeys9_13442, JOURNEYS_13436, seed2_13432); element(t10765, add(get(c2_13891, NM(495), SITE(6714)), Value(1.0))); }) : element(f746(add(get(c2_13891, NM(632), SITE(6715)), Value(1.0)), journeys9_13442, JOURNEYS_13436, seed2_13432), 0.0));
}
// line10 50007
Value f858(Value Xa_14464, Value Ha_14465, Value Xb_14466, Value Hb_14467) { 
double g3_14468 = ({ double t11706 = (num(Hb_14467) - num(Ha_14465)); (t11706 / (num(Xb_14466) - num(Xa_14464))); });
return listed({Value(g3_14468), Value(function(w859, "", 1, {Ha_14465, Value(g3_14468), Xa_14464}, 2))});
}
// function 50165
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14478 = c.fn->held_()[0]; const Value o_14479 = c.fn->held_()[1]; const double m3_14482 = num(c.fn->held_()[2]); const double w_14493 = num(c.fn->held_()[3]); const Value night_2_14497 = c.fn->held_()[4];  Value e_14514 = c[0]; Value i_14515 = c[1]; 
return ({ const Value t11946[] = {c2_14478, o_14479, e_14514, i_14515, Value(m3_14482), Value(w_14493), night_2_14497}; call(G.carried2_7400, undefined, t11946, uint32_t(7)); });
}
// crowd2 54158
Value f901(Value l_14831, Value id_14832, Value now4_14833, Value road7_14834) { Globals& G = *now_; 
if (equal(id_14832, TX(191))) {
return ({ const Value t12624[] = {Value(1.0), Value(0.75), ({ const Value t12625 = get(now4_14833, NM(65), SITE(8207)); truthy(t12625) ? t12625 : Value(0.0); })}; call(G.mix3_265, undefined, t12624, uint32_t(3)); });
}
double a2_14835 = 0.0; Value b_14836 = Value(0.0);
for (Walk t12626(l_14831); t12626.next();) { Value e_14837 = t12626.now();
{
if (truthy(({ const Value t12630 = element(e_14837, 4.0); !truthy(t12630) ? t12630 : Value(!truthy(({ const Value t12627 = e_14837; const Value t12628 = element(t12627, Value(4.0)); ({ const Value t12629[] = {now4_14833}; call(t12628, t12627, t12629, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_14835 = ({ double t12632 = a2_14835; (t12632 + ({ Value t12631 = element(e_14837, 1.0); (num(t12631) * num(f900(element(e_14837, 0.0), id_14832, now4_14833, road7_14834))); })); }));
(void)(b_14836 = ({ Value t12633 = b_14836; add(t12633, element(e_14837, 1.0)); }));
}
}
return Value(({ double t12635 = (less(b_14836, Value(0.0), 1) ? ({ double t12634 = a2_14835; (t12634 / num(b_14836)); }) : 1.0); Jmin(t12635, ((equal(road7_14834, TX(41)) || equal(road7_14834, TX(622))) ? 1.25 : 1.0)); }));
}
// club 57486
Value w1012(const Call& c) { (void)c;   const Value K2_15321 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
double a2_15381 = (less(element(get(get(K2_15321, NM(876), SITE(9126)), NM(329), SITE(9127)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14067 = listed({listed({x_15337, y_15338}), listed({add(x_15337, Value(((a2_15381 > 0.0) ? (-0.4) : 0.3))), ((a2_15381 > 0.0) ? add(y_15338, Value(0.7)) : Value(0.03))})}); f964(t14067, 0.022, ({ const Value t14066[] = {TX(842)}; call(tint4_15329, undefined, t14066, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// function 63984
Value w1347(const Call& c) { (void)c;     Value a2_17388 = c[0]; 
return ({ const Value t20695 = a2_17388; ({ const Value t20696[] = {Value(1.0)}; invoke(t20695, NM(143), SITE(13063), t20696, uint32_t(1)); }); });
}
// function 64232
Value w1402(const Call& c) { (void)c;   const Value S44_17487 = c.fn->held_()[0];  Value b_17493 = c[0]; 
return ({ const Value t21253 = b_17493; ({ const Value t21254[] = {({ const Value t21255 = S44_17487; ({ const Value t21256[] = {TX(1236), TX(1428), TX(1071)}; invoke(t21255, NM(1128), SITE(13428), t21256, uint32_t(3)); }); }), Value(7.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t21253, NM(1131), SITE(13429), t21254, uint32_t(3)); }); });
}
// function 64576
Value w1457(const Call& c) { (void)c;   const Value S44_17600 = c.fn->held_()[0];  Value c2_17608 = c[0]; 
return Value(({ const double t21966 = (truthy(({ const Value t21964 = S44_17600; ({ const Value t21965[] = {Value(0.7)}; invoke(t21964, NM(124), SITE(13943), t21965, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17608, NM(990), Value(t21966), SITE(13944)); t21966; }));
}
// function 64640
static Sleeper g1469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17630 = c.fn->held_()[0]; const Value S44_17623 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22097 = d_17630; ({ const Value t22098[] = {add(element(get(S44_17623, NM(603), SITE(14039)), 1.0), Value(7.0)), get(d_17630, NM(493), SITE(14040)), made(SHAPE(270), {Value(0.9)})}; invoke(t22097, NM(1127), SITE(14041), t22098, uint32_t(3)); }); })});
(void)({ const bool t22099 = true; set(d_17630, NM(1135), Value(t22099), SITE(14042)); t22099; });
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64673
Value w1474(const Call& c) { (void)c;   Box* i_17643 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17644 = c[0]; 
return ({ const Value t22182 = a2_17644; ({ const Value t22183[] = {(truthy(Jmod(num(i_17643->v), 2.0)) ? TX(1428) : TX(1427)), Value(8.0)}; invoke(t22182, NM(1131), SITE(14100), t22183, uint32_t(2)); }); });
}
// function 65003
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17753 = c.fn->held_()[0]; const Value v_17755 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22887 = c2_17753; ({ const Value t22888[] = {Value((num(get(v_17755, NM(7), SITE(14559))) - 1.2)), get(v_17755, NM(271), SITE(14560)), made(SHAPE(270), {Value(1.1)})}; invoke(t22887, NM(1127), SITE(14561), t22888, uint32_t(3)); }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65405
Value w1574(const Call& c) { (void)c;   const Value S44_17870 = c.fn->held_()[0];  Value i_17875 = c[0]; 
return ({ const Value t23858 = S44_17870; ({ const Value t23859[] = {TX(1588), null, made(SHAPE(274), {Value(({ double t23860 = (num(element(get(S44_17870, NM(603), SITE(15202)), 0.0)) - 1.0); (t23860 - (num(i_17875) * 0.8)); })), Value((num(get(S44_17870, NM(493), SITE(15203))) - 0.06)), Value((truthy(i_17875) ? 0.75 : 1.0))})}; invoke(t23858, NM(1130), SITE(15204), t23859, uint32_t(3)); }); });
}
// function 65469
Value w1591(const Call& c) { (void)c;   const Value S44_17883 = c.fn->held_()[0]; const Value D11_17885 = c.fn->held_()[1];  Value a2_17907 = c[0]; Value i_17908 = c[1]; 
return ({ const Value t24084 = Value(function(w1592, "", 0, {S44_17883, i_17908, a2_17907, D11_17885}, 0)); call(t24084, undefined, nullptr, uint32_t(0)); });
}
// function 67182
Value w1772(const Call& c) { (void)c;     Value a2_18395 = c[0]; Value i_18396 = c[1]; 
return Value(({ const double t27482 = (truthy(i_18396) ? (-1.0) : 1.0); set(a2_18395, NM(370), Value(t27482), SITE(17605)); t27482; }));
}
// function 68890
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18631 = c.fn->held_()[0];  Value a2_18633 = c[0]; Value i_18634 = c[1]; 
return ({ const Value t28929 = a2_18633; ({ const Value t28930[] = {Value(({ double t28931 = (num(get(S44_18631, NM(7), SITE(18538))) - 1.4); (t28931 + (num(i_18634) * 1.4)); })), get(S44_18631, NM(493), SITE(18539)), G.slow3_2163}; invoke(t28929, NM(1127), SITE(18540), t28930, uint32_t(3)); }); });
}
// function 69073
Value w1872(const Call& c) { (void)c;   const Value S44_18693 = c.fn->held_()[0];  Value a2_18702 = c[0]; 
return ({ const Value t29359 = a2_18702; ({ const Value t29360[] = {({ const Value t29361 = S44_18693; ({ const Value t29362[] = {TX(1071), TX(1129), TX(925)}; invoke(t29361, NM(1128), SITE(18838), t29362, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t29359, NM(1131), SITE(18839), t29360, uint32_t(3)); }); });
}
// touch 69293
Value w1904(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18808 = c[0]; Value a2_18809 = c[1]; Value x_18810 = c[2]; Value z_18811 = c[3]; Value t29662 = c[4]; if (t29662.undef()) t29662 = Value(object()); const Value t29663 = t29662; needObject(t29663); Value t29664 = get(t29663, NM(780), SITE(19045)); if (t29664.undef()) t29664 = Value(false); Value still13_18812 = t29664; Value t29665 = get(t29663, NM(1185), SITE(19046)); if (t29665.undef()) t29665 = Value(true); Value solid3_18813 = t29665; Value t29666 = get(t29663, NM(1186), SITE(19047)); if (t29666.undef()) t29666 = Value(true); Value others_18814 = t29666; 
const Value t29668 = listOf(({ const Value t29667 = f1891(a2_18809); truthy(t29667) ? t29667 : listed({Value(0.2), Value(0.15)}); })); Value w_18815 = element(t29668, 0.0); Value d_18816 = element(t29668, 1.0);
if (truthy(solid3_18813)) {
{
for (Walk t29669(({ const Value t29670 = L5_18808; invoke(t29670, NM(1187), SITE(19048), nullptr, uint32_t(0)); })); t29669.next();) { Value s2_18817 = t29669.now();
if ((({ Value t29673 = ({ const Value t29671[] = {Value((num(x_18810) - num(get(s2_18817, NM(7), SITE(19049)))))}; call(G.abs7_2170, undefined, t29671, uint32_t(1)); }); less(t29673, ({ Value t29672 = get(s2_18817, NM(4), SITE(19050)); add(t29672, Value((num(w_18815) * 0.8))); }), 0); }) && ({ Value t29676 = ({ const Value t29674[] = {Value((num(z_18811) - num(get(s2_18817, NM(493), SITE(19051)))))}; call(G.abs7_2170, undefined, t29674, uint32_t(1)); }); less(t29676, ({ Value t29675 = get(s2_18817, NM(550), SITE(19052)); add(t29675, Value((num(d_18816) * 0.8))); }), 0); }))) {
return s2_18817;
}
}
}
}
if (!truthy(others_18814)) {
return null;
}
for (Walk t29677(f1903(L5_18808)); t29677.next();) { Value b_18818 = t29677.now();
if ((((((!equal(get(b_18818, NM(60), SITE(19053)), a2_18809) && !truthy(({ const Value t29679 = still13_18812; !truthy(t29679) ? t29679 : Value(({ Value t29678 = get(get(b_18818, NM(60), SITE(19054)), NM(496), SITE(19055)); !equal(t29678, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18818, NM(60), SITE(19056)), NM(1163), SITE(19057)), a2_18809)) && ({ Value t29680 = get(a2_18809, NM(1163), SITE(19058)); !equal(t29680, get(b_18818, NM(60), SITE(19059))); })) && !truthy(({ const Value t29681[] = {a2_18809, get(b_18818, NM(60), SITE(19060))}; call(G.own5_2182, undefined, t29681, uint32_t(2)); }))) && less(({ const Value t29682[] = {x_18810, z_18811, b_18818, get(get(b_18818, NM(60), SITE(19061)), NM(7), SITE(19062)), get(get(b_18818, NM(60), SITE(19063)), NM(493), SITE(19064)), ({ Value t29683 = add(w_18815, get(b_18818, NM(4), SITE(19065))); add(t29683, Value(G.AIR5_2181)); }), ({ Value t29684 = add(d_18816, get(b_18818, NM(550), SITE(19066))); add(t29684, Value(G.AIR5_2181)); })}; call(G.deep_2183, undefined, t29682, uint32_t(7)); }), Value(1.0), 0))) {
return b_18818;
}
}
return null;
}
// deepOurs 69377
Value f1911(Value x_18888, Value z_18889, Value L5_18839, Value w_18852, Value d_18853) { Globals& G = *now_; 
return ({ const Value t29821[] = {L5_18839, x_18888, z_18889, Value((num(w_18852) * 0.5)), Value((num(d_18853) * 0.6))}; call(G.deepIn_2184, undefined, t29821, uint32_t(5)); });
}
// tone 70507
Value w1919(const Call& c) { (void)c;   const Value tint4_18914 = c.fn->held_()[0];  Value v_18921 = c[0]; 
return ({ const Value t29947[] = {add(TX(1788), ({ const Value t29950 = ({ const Value t29948 = v_18921; ({ const Value t29949[] = {Value(function(w1920, "", 1, {}, 2))}; invoke(t29948, NM(16), SITE(19291), t29949, uint32_t(1)); }); }); ({ const Value t29951[] = {TX(2)}; invoke(t29950, NM(17), SITE(19292), t29951, uint32_t(1)); }); }))}; call(tint4_18914, undefined, t29947, uint32_t(1)); });
}
// function 70507
Value w1920(const Call& c) { (void)c;     Value e_18922 = c[0]; 
return ({ const Value t29954 = ({ const Value t29952 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_18922))))); ({ const Value t29953[] = {Value(16.0)}; invoke(t29952, NM(1193), SITE(19293), t29953, uint32_t(1)); }); }); ({ const Value t29955[] = {Value(2.0), TX(10)}; invoke(t29954, NM(1194), SITE(19294), t29955, uint32_t(2)); }); });
}
// level2 74421
double f1985(double q2_19909) { 
return ((q2_19909 < 0.86) ? 0.0 : ((q2_19909 < 1.2) ? 1.2 : ((q2_19909 < 1.7) ? 1.7 : 2.4)));
}
// one11 74567
Value f1997(Value q2_20054, Value n3_20055, Value z2_20041, Value f3_19862, Value dz_19863, Value id_20035, Value stay_19876, Value X_20037, Value m4_20040, Value carX_19869, Value S44_20033, double come_20046, Value H7_19870, double on14_20047, bool swift_19889, Value r4_20016, double seed2_20044, double half0_19890, Value box11_19858, Value right2_19859, Value yh_19861, double soon2_19882, Value here3_19867, double clear2_19874, Value L5_19857, Value K2_19855, Value cx_19872, Value rain2_19875, Box* SPOT2_19898, Box* drawn2_19886, Value time_19866, Value c2_19856) { 
Value Z7_20056 = add(z2_20041, element(q2_20054, 2.0)); double M7_20057 = (num(f3_19862) / num(add(Z7_20056, dz_19863))); Value key7_20058 = add(id_20035, Value((num(add(n3_20055, Value(1.0))) * 100000000.0))); Value x_20059 = (truthy(stay_19876) ? add(X_20037, Value((num(element(q2_20054, 1.0)) * num(m4_20040)))) : add(carX_19869, Value((num(({ double t32267 = ((num(X_20037) - num(carX_19869)) / num(m4_20040)); add(Value(t32267), element(q2_20054, 1.0)); })) * M7_20057)))); Value in__20060 = ({ const Value t32269 = get(S44_20033, NM(446), SITE(20856)); !truthy(t32269) ? t32269 : Value(({ double t32268 = (num(x_20059) - ((num(element(q2_20054, 3.0)) * M7_20057) / 2.0)); f1987(t32268, add(x_20059, Value(((num(element(q2_20054, 3.0)) * M7_20057) / 2.0))), stay_19876, carX_19869, half0_19890, box11_19858, right2_19859); })); });
Value e_20061 = Value(come_20046); Value k_20062 = undefined;
if (equal(element(q2_20054, 0.0), TX(1801))) {
{
(void)(k_20062 = ({ const Value t32270 = H7_19870; ({ const Value t32271[] = {key7_20058}; invoke(t32270, NM(1310), SITE(20857), t32271, uint32_t(1)); }); }));
(void)({ const Value t32272 = H7_19870; ({ const Value t32273[] = {k_20062, TX(1801), Value(on14_20047), in__20060, Value(swift_19889), get(S44_20033, NM(1306), SITE(20858))}; invoke(t32272, NM(1311), SITE(20859), t32273, uint32_t(6)); }); });
if (!less(get(k_20062, NM(296), SITE(20860)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20061 = Value(({ Value t32274 = get(k_20062, NM(296), SITE(20861)); (num(t32274) * num(get(k_20062, NM(116), SITE(20862)))); })));
}
} else {
(void)(e_20061 = ({ const Value t32275 = H7_19870; ({ const Value t32276[] = {key7_20058, Value(come_20046), in__20060, Value(swift_19889)}; invoke(t32275, NM(461), SITE(20863), t32276, uint32_t(4)); }); }));
}
if (less(e_20061, Value(0.0), 1)) {
(void)({ Value t32278 = element(q2_20054, 0.0); double t32279 = (seed2_20044 + (17.0 * num(add(n3_20055, Value(1.0))))); Value t32280 = element(q2_20054, 3.0); Value t32281 = element(q2_20054, 4.0); Value t32282 = element(q2_20054, 5.0); Value t32283 = e_20061; double t32284 = ({ Value t32277 = element(q2_20054, 6.0); (num(t32277) * num(get(r4_20016, NM(1299), SITE(20864)))); }); Value t32285 = ({ 0.0; undefined; }); Value t32286 = ({ 0.0; undefined; }); Value t32287 = ({ 0.0; undefined; }); f1995(r4_20016, t32278, key7_20058, t32279, Z7_20056, Value(M7_20057), x_20059, t32280, t32281, t32282, t32283, Value(t32284), t32285, t32286, t32287, k_20062, f3_19862, yh_19861, dz_19863, box11_19858, soon2_19882, right2_19859, here3_19867, clear2_19874, L5_19857, H7_19870, K2_19855, cx_19872, stay_19876, rain2_19875, carX_19869, SPOT2_19898, drawn2_19886, time_19866, c2_19856); });
}
return undefined;
}
// function 77809
Value w2036(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20378 = c.fn->held_()[0];  Value p2_20384 = c[0]; 
(void)({ const Value t32840 = p2_20384; ({ const Value t32841[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20378}; invoke(t32840, NM(61), SITE(21227), t32841, uint32_t(5)); }); });
{ double e_20385 = 0.0;
for (; (e_20385 < 5.0); (e_20385 = (e_20385 + 1.0))) {
(void)({ const Value t32843 = p2_20384; ({ const Value t32844[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20385 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20385 * 0.05)))})}), G.BLACK6_2411, Value(0.008)}; invoke(t32843, NM(117), SITE(21228), t32844, uint32_t(3)); }); });
} }
return undefined;
}
// plane 78624
Value f2054(Value p_20471, Value s2_20472) { Globals& G = *now_; if (missing(s2_20472)) s2_20472 = Value(object()); 
(void)({ const Value t33070 = p_20471; ({ const Value t33071[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33070, NM(239), SITE(21329), t33071, uint32_t(3)); }); });
(void)({ const Value t33072 = p_20471; ({ const Value t33073[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33074 = p_20471; ({ const Value t33075[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1862)}), listed({Value(0.42), TX(1924)}), listed({Value(0.5), G.NAVY_2476}), listed({Value(1.0), TX(1925)})}; invoke(t33074, NM(127), SITE(21330), t33075, uint32_t(8)); }); })}; invoke(t33072, NM(124), SITE(21331), t33073, uint32_t(2)); }); });
(void)({ const Value t33076 = p_20471; ({ const Value t33077[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2476}; invoke(t33076, NM(124), SITE(21332), t33077, uint32_t(2)); }); });
(void)({ const Value t33078 = p_20471; ({ const Value t33079[] = {TX(1926), TX(1927), G.INK5_2470, Value(0.03)}; invoke(t33078, NM(550), SITE(21333), t33079, uint32_t(4)); }); });
(void)({ const Value t33080 = p_20471; ({ const Value t33081[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1928), Value(0.04)}; invoke(t33080, NM(117), SITE(21334), t33081, uint32_t(3)); }); });
(void)({ const Value t33082 = p_20471; ({ const Value t33083[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1928), Value(0.04)}; invoke(t33082, NM(117), SITE(21335), t33083, uint32_t(3)); }); });
if (truthy(get(s2_20472, NM(137), SITE(21336)))) {
(void)({ const Value t33084 = p_20471; ({ const Value t33085[] = {TX(1929), TX(1930), G.INK5_2470, Value(0.02)}; invoke(t33084, NM(550), SITE(21337), t33085, uint32_t(4)); }); });
}
if (!truthy(get(s2_20472, NM(294), SITE(21338)))) {
{
(void)({ const Value t33086 = p_20471; ({ const Value t33087[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33088 = p_20471; ({ const Value t33089[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1931)}), listed({Value(0.5), TX(1932)}), listed({Value(1.0), TX(1933)})}; invoke(t33088, NM(127), SITE(21339), t33089, uint32_t(7)); }); }), G.INK5_2470, Value(0.16)}; invoke(t33086, NM(61), SITE(21340), t33087, uint32_t(7)); }); });
(void)({ const Value t33090 = p_20471; ({ const Value t33091[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(652), G.INK5_2470, Value(0.05)}; invoke(t33090, NM(61), SITE(21341), t33091, uint32_t(7)); }); });
(void)({ const Value t33092 = p_20471; ({ const Value t33093[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1839), Value(0.0)}; invoke(t33092, NM(61), SITE(21342), t33093, uint32_t(6)); }); });
{ double n3_20473 = 0.0;
for (; (n3_20473 < 5.0); (n3_20473 = (n3_20473 + 1.0))) {
(void)({ const Value t33095 = p_20471; ({ const Value t33096[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20473 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20473 * 0.24)))})}), TX(1934), Value(0.008)}; invoke(t33095, NM(117), SITE(21343), t33096, uint32_t(3)); }); });
} }
(void)({ const Value t33097 = p_20471; ({ const Value t33098[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1859)}; invoke(t33097, NM(549), SITE(21344), t33098, uint32_t(5)); }); });
for (Walk t33099(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33099.next();) { const Value t33100 = listOf(t33099.now()); Value a2_20474 = element(t33100, 0.0); Value b_20475 = element(t33100, 1.0); Value c2_20476 = element(t33100, 2.0);
(void)({ const Value t33101 = p_20471; ({ const Value t33102[] = {glue({TX(1935), Value((0.75 + ((num(a2_20474) * num(b_20475)) * 0.5))), TX(67), Value((num(c2_20476) * 0.3)), TX(67), Value((0.75 + ((num(a2_20474) * num(b_20475)) * 0.62))), TX(393), c2_20476, TX(67), Value((0.75 + ((num(a2_20474) * num(b_20475)) * 0.7))), TX(67), Value((num(c2_20476) - 0.08)), TX(67), Value((0.75 + ((num(a2_20474) * num(b_20475)) * 0.62))), TX(393), Value((num(c2_20476) * 0.4)), TX(67), Value((0.75 + ((num(a2_20474) * num(b_20475)) * 0.45))), TX(1936)}), TX(1839), G.INK5_2470, Value(0.008)}; invoke(t33101, NM(550), SITE(21345), t33102, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33103 = p_20471; ({ const Value t33104[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1876)}; invoke(t33103, NM(124), SITE(21346), t33104, uint32_t(2)); }); });
for (Walk t33105(listed({listed({Value(0.4), TX(1879)}), listed({Value(0.75), TX(1937)}), listed({Value(1.05), TX(1938)}), listed({Value(0.95), TX(1913)})})); t33105.next();) { const Value t33106 = listOf(t33105.now()); Value y_20477 = element(t33106, 0.0); Value c2_20478 = element(t33106, 1.0);
(void)({ const Value t33107 = p_20471; ({ const Value t33108[] = {glue({TX(1939), y_20477, TX(1940)}), Value(0.0), c2_20478, Value(0.022)}; invoke(t33107, NM(550), SITE(21347), t33108, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33109 = p_20471; ({ const Value t33110[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1932)}; invoke(t33109, NM(124), SITE(21348), t33110, uint32_t(2)); }); });
(void)({ const Value t33111 = p_20471; ({ const Value t33112[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1931)}; invoke(t33111, NM(124), SITE(21349), t33112, uint32_t(2)); }); });
(void)({ const Value t33113 = p_20471; ({ const Value t33114[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1941), Value(0.0)}; invoke(t33113, NM(171), SITE(21350), t33114, uint32_t(5)); }); });
(void)({ const Value t33115 = p_20471; ({ const Value t33116[] = {TX(1942), Value((-5.3)), Value(0.72), Value(0.42), TX(1943)}; invoke(t33115, NM(174), SITE(21351), t33116, uint32_t(5)); }); });
(void)({ const Value t33117 = p_20471; ({ const Value t33118[] = {TX(1944), Value((-3.2)), Value(1.24), Value(0.12), TX(1941)}; invoke(t33117, NM(174), SITE(21352), t33118, uint32_t(5)); }); });
return undefined;
}
Value w2054(const Call& c) { (void)c;  return Value(f2054(c[0], c[1])); }
// function 79004
Value w2081(const Call& c) { (void)c;   const double w_20637 = num(c.fn->held_()[0]); const Value c2_20541 = c.fn->held_()[1]; const Value PX_20545 = c.fn->held_()[2]; const Value z_20551 = c.fn->held_()[3]; const Value m3_20552 = c.fn->held_()[4]; const Value PY_20546 = c.fn->held_()[5]; const Value world_20547 = c.fn->held_()[6];  const Value t33539 = listOf(c[0]); Value x_20641 = element(t33539, 0.0); Value v_20642 = element(t33539, 1.0); Value e_20643 = c[1]; 
Value g_20644 = f2074(Value((num(x_20641) - ((w_20637 * num(e_20643)) / 4.0))), v_20642, PX_20545, z_20551, m3_20552, PY_20546, world_20547);
(void)({ const Value t33540 = c2_20541; const Value t33541 = element(t33540, (truthy(e_20643) ? TX(257) : TX(258))); ({ const Value t33542[] = {element(g_20644, 0.0), element(g_20644, 1.0)}; call(t33541, t33540, t33542, uint32_t(2)); }); });
return undefined;
}
// along4 85006
Value f2458(Value a2_23877, Value b_23878, Value d_23879) { 
Value l_23880 = listed({a2_23877});
{ double i_23881 = (std::floor((num(a2_23877) / num(d_23879))) + 1.0);
for (; ({ double t41086 = (i_23881 * num(d_23879)); (t41086 < (num(b_23878) - 0.01)); }); (i_23881 = (i_23881 + 1.0))) {
if (({ double t41087 = (i_23881 * num(d_23879)); less(Value(t41087), add(a2_23877, Value(0.01)), 1); })) {
(void)({ const Value t41088 = l_23880; ({ const Value t41089[] = {Value((i_23881 * num(d_23879)))}; invoke(t41088, NM(2), SITE(26026), t41089, uint32_t(1)); }); });
}
} }
(void)({ const Value t41090 = l_23880; ({ const Value t41091[] = {b_23878}; invoke(t41090, NM(2), SITE(26027), t41091, uint32_t(1)); }); });
return l_23880;
}
Value w2458(const Call& c) { (void)c;  return Value(f2458(c[0], c[1], c[2])); }
// lobe2 86043
Value f2542(Value x_24391, double y_24392, Value dir_24393, double R6_24394, double h5_24395, double turn9_24396, double a2_24397, Value own10_24398, Box* c2_22021) { Globals& G = *now_; 
if ((a2_24397 < 0.004)) {
return undefined;
}
(void)({ const Value t42474 = c2_22021->v; invoke(t42474, NM(35), SITE(26898), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22021->v; ({ const Value t42476[] = {x_24391, Value(y_24392)}; invoke(t42475, NM(187), SITE(26899), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22021->v; ({ const Value t42478[] = {dir_24393, Value(1.0)}; invoke(t42477, NM(188), SITE(26900), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22021->v; ({ const Value t42480[] = {Value(turn9_24396)}; invoke(t42479, NM(279), SITE(26901), t42480, uint32_t(1)); }); });
(void)({ const Value t42481 = c2_22021->v; ({ const Value t42482[] = {Value((R6_24394 / 2.0)), Value(h5_24395)}; invoke(t42481, NM(188), SITE(26902), t42482, uint32_t(2)); }); });
Value g_24399 = ({ const Value t42483 = c2_22021->v; ({ const Value t42484[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42483, NM(44), SITE(26903), t42484, uint32_t(6)); }); });
for (Walk t42485(G.BEAM_2620); t42485.next();) { const Value t42486 = listOf(t42485.now()); Value t_24400 = element(t42486, 0.0); Value q2_24401 = element(t42486, 1.0);
(void)({ const Value t42487 = g_24399; ({ const Value t42488[] = {t_24400, ({ const Value t42489[] = {G.LAMP4_2633, Value((a2_24397 * num(q2_24401)))}; call(G.css2_2554, undefined, t42489, uint32_t(2)); })}; invoke(t42487, NM(45), SITE(26904), t42488, uint32_t(2)); }); });
}
(void)({ const Value t42490 = g_24399; set(c2_22021->v, NM(27), t42490, SITE(26905)); t42490; });
if (!truthy(own10_24398)) {
{
(void)({ const Value t42491 = c2_22021->v; invoke(t42491, NM(119), SITE(26906), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22021->v; ({ const Value t42493[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42492, NM(120), SITE(26907), t42493, uint32_t(4)); }); });
}
}
(void)({ const Value t42494 = c2_22021->v; invoke(t42494, NM(204), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42495 = c2_22021->v; invoke(t42495, NM(40), SITE(26909), nullptr, uint32_t(0)); });
return undefined;
}
// function 86356
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G22_24464 = num(c.fn->held_()[1]);  Value i_24574 = c[0]; 
return Value(({ double t43025 = std::fabs(({ double t43024 = (num(add(j_24567->v, Value(0.5))) * G22_24464); (t43024 - num(get(i_24574, NM(103), SITE(27190)))); })); less(Value(t43025), add(get(G.STOP_1480, NM(123), SITE(27191)), Value(G22_24464)), 0); }));
}
// at19 86387
Value f2566(Value X_24605, Value u_24606, Box* PX_22057, double z_24465, Box* PY_22058, double m3_24466, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value world_22023, Box* yh_22054, Box* H0_22051) { 
return listed({f2571(X_24605, Value(z_24465), carX_22052, s2_22044, f3_22042, dz_22034), Value(({ double t43048 = f2572(Value(f2562(X_24605, world_22023)), Value(z_24465), yh_22054, H0_22051, f3_22042, dz_22034); (t43048 - (num(u_24606) * m3_24466)); }))});
}
// function 81995
Value w2607(const Call& c) { (void)c;   const Value st6_22024 = c.fn->held_()[0]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22022 = c.fn->held_()[9]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22023 = c.fn->held_()[11]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24715 = c.fn->held_()[79]; const Value mk_24716 = c.fn->held_()[80];  Value K2_24719 = c[0]; 
return f2606(({ const Value t43161 = K2_24719; truthy(t43161) ? t43161 : f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); }), paint4_24715, mk_24716);
}
// draw 82548
Value w2638(const Call& c) { (void)c;   const Value b_24854 = c.fn->held_()[0]; const Value st6_22024 = c.fn->held_()[1]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f526(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), b_24854);
}
// tone 86088
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22301 = num(c.fn->held_()[0]); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22302 = num(c.fn->held_()[3]); const Value tones_22300 = c.fn->held_()[4]; Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22024 = c.fn->held_()[7]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25102 = c[0]; 
return ({ const Value t43548 = tones_22300; const Value t43549 = q2_25102; Value t43547 = element(t43548, t43549); if (!truthy(t43547)) { t43547 = ({ const Value t43550[] = {f2619(({ const Value t43551[] = {({ const Value t43552[] = {({ const Value t43553[] = {Value(kin5_22301), f2592(Value(0.0), ({ const Value t43554 = L5_22079->v; ({ const Value t43555[] = {({ const Value t43556[] = {q2_25102}; call(G.hex5_2553, undefined, t43556, uint32_t(1)); })}; invoke(t43554, NM(193), SITE(27493), t43555, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), ({ const Value t43557[] = {q2_25102}; call(G.hex5_2553, undefined, t43557, uint32_t(1)); })}; call(G.den_351, undefined, t43553, uint32_t(3)); }), G.BLACK8_2634, Value(0.06)}; call(G.mixc3_2555, undefined, t43552, uint32_t(3)); }), ({ const Value t43558[] = {q2_25102}; call(G.hex5_2553, undefined, t43558, uint32_t(1)); }), Value(((0.34 * num(get(L5_22079->v, NM(65), SITE(27494)))) * (1.0 - kin5_22301)))}; call(G.mixc3_2555, undefined, t43551, uint32_t(3)); }), q2_25102, myLamp_22302)}; call(G.hexOf2_2616, undefined, t43550, uint32_t(1)); }); put(t43548, t43549, t43547); } t43547; });
}
// function 86624
Value w2711(const Call& c) { (void)c;     Value q2_25276 = c[0]; 
return get(q2_25276, NM(91), SITE(27865));
}
// function 91764
Value w2847(const Call& c) { (void)c;   const Value d_26177 = c.fn->held_()[0];  Value i_26180 = c[0]; 
return Value(less(element(d_26177, i_26180), Value(0.03), 1));
}
// eyes 98511
Value f2989(Value K2_27130, Value q2_27131, Value T6_27132, double r4_27133, double h4_27134) { Globals& G = *now_; 
Value see3_27135 = ({ const Value t47866 = get(K2_27130, NM(207), SITE(30235)); ({ const Value t47867[] = {({ const Value t47868 = T6_27132; ({ const Value t47869[] = {Value(89.0)}; invoke(t47868, NM(61), SITE(30236), t47869, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t47866, NM(220), SITE(30237), t47867, uint32_t(4)); }); });
if (less(see3_27135, Value(0.01), 0)) {
return undefined;
}
{ double j_27136 = 0.0;
for (; (j_27136 < 2.0); (j_27136 = (j_27136 + 1.0))) {
{
Value P15_27137 = ({ const Value t47871[] = {K2_27130, ({ Value t47874 = get(q2_27131, NM(103), SITE(30238)); add(t47874, Value(((r4_27133 * (num(({ const Value t47872 = T6_27132; ({ const Value t47873[] = {Value((90.0 + j_27136))}; invoke(t47872, NM(61), SITE(30239), t47873, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27131, NM(493), SITE(30240))}; call(G.spot_3091, undefined, t47871, uint32_t(3)); });
if ((std::sin(({ double t47875 = (num(get(K2_27130, NM(502), SITE(30241))) * 0.7); (t47875 + (j_27136 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t47876(listed({Value(0.0), Value(0.14)})); t47876.next();) { Value a2_27138 = t47876.now();
{
(void)({ Value t47880 = get(K2_27130, NM(186), SITE(30243)); ({ const Value t47879 = ({ const Value t47877 = K2_27130; ({ const Value t47878[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27135)))}; invoke(t47877, NM(555), SITE(30242), t47878, uint32_t(2)); }); }); set(t47880, NM(27), t47879, SITE(30244)); t47879; }); });
(void)({ const Value t47881 = get(K2_27130, NM(186), SITE(30245)); ({ const Value t47882[] = {({ const Value t47883 = P15_27137; ({ const Value t47884[] = {a2_27138}; invoke(t47883, NM(477), SITE(30246), t47884, uint32_t(1)); }); }), ({ const Value t47885 = P15_27137; ({ const Value t47886[] = {Value(h4_27134)}; invoke(t47885, NM(560), SITE(30247), t47886, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t47881, NM(46), SITE(30248), t47882, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 105513
Value w3250(const Call& c) { (void)c;   const Value r4_29320 = c.fn->held_()[0];  Value a2_29330 = c[0]; 
return (equal(a2_29330, Value(1.0)) ? Value(0.5) : ({ const Value t52589[] = {a2_29330}; call(r4_29320, undefined, t52589, uint32_t(1)); }));
}
// r4 108048
Value f3259(double n3_29387, Value sd_29368, Value i_29365) { Globals& G = *now_; 
return ({ const Value t52780[] = {sd_29368, Value((3320.0 + n3_29387)), i_29365}; call(G.hash_268, undefined, t52780, uint32_t(3)); });
}
// canal 109518
Value f3271(Value K2_29547) { Globals& G = *now_; 
const Value t53027 = K2_29547; needObject(t53027); Value c2_29548 = get(t53027, NM(186), SITE(33174)); Value css12_29549 = get(t53027, NM(555), SITE(33175)); Value mixc18_29550 = get(t53027, NM(556), SITE(33176)); Value L5_29551 = get(t53027, NM(207), SITE(33177)); Value PX_29552 = get(t53027, NM(592), SITE(33178)); Value PY_29553 = get(t53027, NM(593), SITE(33179)); Value world_29554 = get(t53027, NM(500), SITE(33180)); Value box11_29555 = get(t53027, NM(476), SITE(33181)); Value right2_29556 = get(t53027, NM(595), SITE(33182)); Value f3_29557 = get(t53027, NM(116), SITE(33183)); Value dz_29558 = get(t53027, NM(587), SITE(33184)); double st6_29559 = 8.0; double z1_29560 = 79.0; double z0_29561 = 56.5; double m3_29562 = (num(f3_29557) / num(add(Value(z1_29560), dz_29558))); double a2_29563 = (std::floor((({ Value t53030 = get(K2_29547, NM(103), SITE(33185)); (num(t53030) - (({ Value t53029 = ({ const Value t53028[] = {get(K2_29547, NM(103), SITE(33186)), Value(z1_29560)}; call(PX_29552, undefined, t53028, uint32_t(2)); }); (num(t53029) - num(get(box11_29555, NM(7), SITE(33187)))); }) / m3_29562)); }) / st6_29559)) - 2.0); double b_29564 = (std::ceil((num(({ Value t53032 = get(K2_29547, NM(103), SITE(33188)); add(t53032, Value(((num(right2_29556) - num(({ const Value t53031[] = {get(K2_29547, NM(103), SITE(33189)), Value(z1_29560)}; call(PX_29552, undefined, t53031, uint32_t(2)); }))) / m3_29562))); })) / st6_29559)) + 2.0);
Box* l_29567 = box(Value(array()));
Value water5_29568 = (truthy(get(L5_29551, NM(602), SITE(33193))) ? ({ const Value t53033[] = {get(L5_29551, NM(579), SITE(33190)), get(L5_29551, NM(13), SITE(33191)), Value(0.35)}; call(mixc18_29550, undefined, t53033, uint32_t(3)); }) : get(L5_29551, NM(579), SITE(33192)));

{ double i_29577 = a2_29563;
for (; (i_29577 <= b_29564); (i_29577 = (i_29577 + 1.0))) {
{
double X_29578 = (i_29577 * st6_29559);
if (f3273(X_29578, K2_29547)) {
(void)({ const Value t53035 = l_29567->v; ({ const Value t53036[] = {Value(X_29578)}; invoke(t53035, NM(2), SITE(33194), t53036, uint32_t(1)); }); });
} else {
(void)f3274(l_29567, c2_29548, PX_29552, z1_29560, PY_29553, z0_29561, css12_29549, mixc18_29550, water5_29568, L5_29551, K2_29547, world_29554);
}
}
} }
(void)f3274(l_29567, c2_29548, PX_29552, z1_29560, PY_29553, z0_29561, css12_29549, mixc18_29550, water5_29568, L5_29551, K2_29547, world_29554);
(void)({ const Value t53037 = c2_29548; invoke(t53037, NM(119), SITE(33195), nullptr, uint32_t(0)); });
{ double e_29579 = 0.0;
for (; (e_29579 < 3.0); (e_29579 = (e_29579 + 1.0))) {
{
double z_29580 = (75.0 - (e_29579 * 6.0)); double m22_29581 = (num(f3_29557) / num(add(Value(z_29580), dz_29558)));
{ double i_29582 = (a2_29563 * 3.0);
for (; (i_29582 <= (b_29564 * 3.0)); (i_29582 = (i_29582 + 1.0))) {
{
double X_29583 = ((num(({ double t53041 = i_29582; add(Value(t53041), ({ const Value t53040[] = {get(world_29554, NM(492), SITE(33196)), Value((1680.0 + e_29579)), Value(i_29582)}; call(G.hash_268, undefined, t53040, uint32_t(3)); })); })) * st6_29559) / 3.0); Value n3_29584 = ({ const Value t53042[] = {get(world_29554, NM(492), SITE(33197)), Value((1683.0 + e_29579)), Value((X_29583 / 26.0))}; call(G.noise_269, undefined, t53042, uint32_t(3)); });
if ((less(n3_29584, Value(0.12), 0) || !f3273(X_29583, K2_29547))) {
continue;
}
Value x_29585 = ({ const Value t53043[] = {Value(X_29583), Value(z_29580)}; call(PX_29552, undefined, t53043, uint32_t(2)); }); Value y_29586 = ({ const Value t53044[] = {f3272(Value(X_29583), K2_29547, world_29554), Value(z_29580)}; call(PY_29553, undefined, t53044, uint32_t(2)); }); double w_29587 = ((0.3 + (0.3 * num(({ const Value t53045[] = {get(world_29554, NM(492), SITE(33198)), Value(1686.0), Value(i_29582), Value(e_29579)}; call(G.hash_268, undefined, t53045, uint32_t(4)); })))) * m22_29581);
(void)({ const Value t53046 = c2_29548; ({ const Value t53047[] = {add(x_29585, Value(w_29587)), y_29586}; invoke(t53046, NM(326), SITE(33199), t53047, uint32_t(2)); }); });
(void)({ const Value t53048 = c2_29548; ({ const Value t53049[] = {x_29585, y_29586, Value(w_29587), Value(Jmax(0.7, (w_29587 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53048, NM(324), SITE(33200), t53049, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53054 = ({ const Value t53050[] = {({ const Value t53051[] = {({ const Value t53052 = L5_29551; ({ const Value t53053[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53052, NM(193), SITE(33201), t53053, uint32_t(1)); }); }), get(L5_29551, NM(104), SITE(33202)), Value(0.15)}; call(mixc18_29550, undefined, t53051, uint32_t(3)); })}; call(css12_29549, undefined, t53050, uint32_t(1)); }); set(c2_29548, NM(27), t53054, SITE(33203)); t53054; });
(void)({ const Value t53055 = c2_29548; invoke(t53055, NM(204), SITE(33204), nullptr, uint32_t(0)); });
return undefined;
}
// function 110545
Value w3285(const Call& c) { (void)c;   const Value c2_29750 = c.fn->held_()[0]; const Value P15_29742 = c.fn->held_()[1]; const Value a2_29743 = c.fn->held_()[2]; const Value h4_29744 = c.fn->held_()[3];  const Value t53376 = listOf(c[0]); Value x_29752 = element(t53376, 0.0); Value y_29753 = element(t53376, 1.0); Value i_29754 = c[1]; 
return ({ const Value t53377 = c2_29750; const Value t53378 = element(t53377, (truthy(i_29754) ? TX(257) : TX(258))); ({ const Value t53379[] = {({ const Value t53380 = P15_29742; ({ const Value t53381[] = {add(a2_29743, Value((num(x_29752) * num(h4_29744))))}; invoke(t53380, NM(477), SITE(33425), t53381, uint32_t(1)); }); }), ({ const Value t53382 = P15_29742; ({ const Value t53383[] = {Value((num(y_29753) * num(h4_29744)))}; invoke(t53382, NM(560), SITE(33426), t53383, uint32_t(1)); }); })}; call(t53378, t53377, t53379, uint32_t(2)); }); });
}
// r4 111267
Value f3302(double n3_29850, Value world_29832, Box* i_29844) { Globals& G = *now_; 
return ({ const Value t53545[] = {get(world_29832, NM(492), SITE(33552)), Value((2360.0 + n3_29850)), i_29844->v}; call(G.hash_268, undefined, t53545, uint32_t(3)); });
}
// function 115174
Value w3387(const Call& c) { (void)c;   Box* S44_30532 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30616 = c[0]; Value __30617 = c[1]; Value k_30618 = c[2]; 
return add(a2_30616, Value((f3385(k_30618, S44_30532) ? 1.0 : 0.0)));
}
// function 117337
Value w3476(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31152 = c.fn->held_()[0]; const double X_31228 = num(c.fn->held_()[1]); const double z_31230 = num(c.fn->held_()[2]); const Value busy3_31147 = c.fn->held_()[3]; const Value time_31145 = c.fn->held_()[4]; const Value r4_31227 = c.fn->held_()[5]; const Value K2_31140 = c.fn->held_()[6]; const Value seen4_31150 = c.fn->held_()[7]; const Value Q6_31141 = c.fn->held_()[8];   
(void)f3460(TX(2316), Value(X_31228), Value(z_31230), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3709, seen4_31150, K2_31140, Q6_31141);
if (less(busy3_31147, Value(0.4), 1)) {
{ double e_31240 = 0.0;
for (; (e_31240 < 3.0); (e_31240 = (e_31240 + 1.0))) {
{
double u_31241 = (std::sin(({ double t56860 = (num(time_31145) * (0.5 + (0.2 * num(({ const Value t56859[] = {Value((6.0 + e_31240))}; call(r4_31227, undefined, t56859, uint32_t(1)); }))))); (t56860 + (e_31240 * 2.0)); })) * 2.6);
(void)f3442(K2_31140, Value((X_31228 + u_31241)), Value((z_31230 - 0.3)), ({ Obj* t56861 = object(7); copyInto(t56861, f3439(Value(std::floor((num(({ const Value t56862[] = {Value((9.0 + e_31240))}; call(r4_31227, undefined, t56862, uint32_t(1)); })) * 1000000.0))))); t56861->put(NM(152), Value(0.62)); t56861->put(NM(617), Value((e_31240 == 1.0))); t56861->put(NM(496), Value(Jmod(({ double t56863 = (num(time_31145) * 6.0); (t56863 + e_31240); }), 10000.0))); t56861->put(NM(370), Value(((std::cos(({ double t56865 = (num(time_31145) * (0.5 + (0.2 * num(({ const Value t56864[] = {Value((6.0 + e_31240))}; call(r4_31227, undefined, t56864, uint32_t(1)); }))))); (t56865 + (e_31240 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t56861->put(NM(508), Value(0.0)); t56861->put(NM(80), Value(e_31240)); Value{t56861}; }), MISSING);
}
} }
}
return undefined;
}
// hauliers 117631
Value f3520(Value K2_31439, Value Q6_31440, double z_31441, double d_31442, double v_31443, double G22_31444) { Globals& G = *now_; 
double off3_31445 = ((d_31442 * v_31443) * num(get(K2_31439, NM(502), SITE(35771)))); const Value t57413 = listOf(({ const Value t57412[] = {K2_31439, Value(z_31441), Value(9.0)}; call(G.span3_3681, undefined, t57412, uint32_t(3)); })); Value x02_31446 = element(t57413, 0.0); Value x12_31447 = element(t57413, 1.0);
if (truthy(get(K2_31439, NM(1720), SITE(35772)))) {
{
{ double i_31448 = std::floor((num(x02_31446) / G22_31444));
for (; ({ double t57415 = i_31448; (t57415 <= std::ceil((num(x12_31447) / G22_31444))); }); (i_31448 = (i_31448 + 1.0))) {
if (((less(({ const Value t57416[] = {Value(double(i32(num(add(get(Q6_31440, NM(492), SITE(35773)), Value(z_31441)))) | i32(0.0))), Value(7391.0), Value(i_31448)}; call(G.hash_268, undefined, t57416, uint32_t(3)); }), Value(0.62), 0) && ({ double t57419 = (i_31448 * G22_31444); less(Value(t57419), add(({ const Value t57417 = Q6_31440; ({ const Value t57418[] = {Value(z_31441)}; invoke(t57417, NM(60), SITE(35774), t57418, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57422 = (i_31448 * G22_31444); (t57422 < (num(({ const Value t57420 = Q6_31440; ({ const Value t57421[] = {Value(z_31441)}; invoke(t57420, NM(129), SITE(35775), t57421, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57423[] = {K2_31439, Q6_31440, add(TX(2332), Value(d_31442)), Value(function(w3521, "", 2, {Value(z_31441), Value(d_31442)}, 2)), Value((i_31448 * G22_31444)), Value(z_31441), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3714, undefined, t57423, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31451 = (std::floor(((num(x02_31446) - off3_31445) / G22_31444)) - 1.0);
for (; ({ double t57425 = i_31451; (t57425 <= std::ceil(((num(x12_31447) - off3_31445) / G22_31444))); }); (i_31451 = (i_31451 + 1.0))) {
{
if (less(({ const Value t57426[] = {Value(double(i32(num(add(get(Q6_31440, NM(492), SITE(35776)), Value(z_31441)))) | i32(0.0))), Value(7391.0), Value(i_31451)}; call(G.hash_268, undefined, t57426, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31452 = ((i_31451 * G22_31444) + off3_31445);
if ((less(Value(X_31452), add(({ const Value t57427 = Q6_31440; ({ const Value t57428[] = {Value(z_31441)}; invoke(t57427, NM(60), SITE(35777), t57428, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31452 > (num(({ const Value t57429 = Q6_31440; ({ const Value t57430[] = {Value(z_31441)}; invoke(t57429, NM(129), SITE(35778), t57430, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31453 = ({ Value t57431 = get(K2_31439, NM(116), SITE(35779)); (num(t57431) / num(add(Value(z_31441), get(K2_31439, NM(587), SITE(35780))))); }); Value P15_31454 = ({ const Value t57432[] = {K2_31439, ({ const Value t57433 = K2_31439; ({ const Value t57434[] = {Value(X_31452), Value(z_31441)}; invoke(t57433, NM(592), SITE(35781), t57434, uint32_t(2)); }); }), ({ const Value t57435 = K2_31439; ({ const Value t57436[] = {add(({ const Value t57437 = Q6_31440; ({ const Value t57438[] = {Value(X_31452)}; invoke(t57437, NM(640), SITE(35782), t57438, uint32_t(1)); }); }), Value(0.3)), Value(z_31441)}; invoke(t57435, NM(593), SITE(35783), t57436, uint32_t(2)); }); }), Value(m3_31453), ({ const Value t57439 = K2_31439; ({ const Value t57440[] = {get(K2_31439, NM(49), SITE(35784)), Value(0.7)}; invoke(t57439, NM(555), SITE(35785), t57440, uint32_t(2)); }); }), Value(d_31442)}; call(G.pen5_3174, undefined, t57432, uint32_t(6)); }); double roll5_31456 = ((X_31452 / 1.05) * d_31442);
(void)({ Value t57444 = get(K2_31439, NM(186), SITE(35787)); ({ const Value t57443 = ({ const Value t57441 = K2_31439; ({ const Value t57442[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57441, NM(555), SITE(35786), t57442, uint32_t(2)); }); }); set(t57444, NM(27), t57443, SITE(35788)); t57443; }); });
(void)({ const Value t57445 = get(K2_31439, NM(186), SITE(35789)); invoke(t57445, NM(119), SITE(35790), nullptr, uint32_t(0)); });
(void)({ const Value t57446 = get(K2_31439, NM(186), SITE(35791)); ({ const Value t57447[] = {({ const Value t57448 = P15_31454; ({ const Value t57449[] = {Value(0.0)}; invoke(t57448, NM(477), SITE(35792), t57449, uint32_t(1)); }); }), ({ const Value t57450 = P15_31454; ({ const Value t57451[] = {Value(0.0)}; invoke(t57450, NM(560), SITE(35793), t57451, uint32_t(1)); }); }), Value((5.0 * m3_31453)), Value((0.35 * m3_31453)), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57446, NM(324), SITE(35794), t57447, uint32_t(7)); }); });
(void)({ const Value t57452 = get(K2_31439, NM(186), SITE(35795)); invoke(t57452, NM(204), SITE(35796), nullptr, uint32_t(0)); });
(void)({ const Value t57453 = P15_31454; ({ const Value t57454[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3522(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31439)}; invoke(t57453, NM(562), SITE(35797), t57454, uint32_t(2)); }); });
(void)({ const Value t57455 = P15_31454; ({ const Value t57456[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3522(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31439)}; invoke(t57455, NM(747), SITE(35798), t57456, uint32_t(2)); }); });
(void)({ const Value t57457 = P15_31454; ({ const Value t57458[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3522(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31439), Value(true)}; invoke(t57457, NM(476), SITE(35799), t57458, uint32_t(6)); }); });
(void)({ const Value t57459 = P15_31454; ({ const Value t57460[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3522(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31439)}; invoke(t57459, NM(562), SITE(35800), t57460, uint32_t(2)); }); });
(void)({ const Value t57461 = P15_31454; ({ const Value t57462[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57463 = K2_31439; ({ const Value t57464[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57463, NM(555), SITE(35801), t57464, uint32_t(2)); }); })}; invoke(t57461, NM(562), SITE(35802), t57462, uint32_t(2)); }); });
(void)({ const Value t57465 = P15_31454; ({ const Value t57466[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3522(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31439), Value(true)}; invoke(t57465, NM(476), SITE(35803), t57466, uint32_t(6)); }); });
(void)({ const Value t57467 = P15_31454; ({ const Value t57468[] = {Value(2.56), Value(3.0), Value(0.15), f3522(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31439), Value(true)}; invoke(t57467, NM(349), SITE(35804), t57468, uint32_t(5)); }); });
(void)({ const Value t57469 = P15_31454; ({ const Value t57470[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3522(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31439), Value(true)}; invoke(t57469, NM(562), SITE(35805), t57470, uint32_t(3)); }); });
for (Walk t57471(listed({Value((-3.1)), Value(2.9)})); t57471.next();) { Value x_31458 = t57471.now();
{
(void)({ const Value t57472 = P15_31454; ({ const Value t57473[] = {x_31458, Value(1.05), Value(1.05), f3522(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31439), Value(true)}; invoke(t57472, NM(349), SITE(35806), t57473, uint32_t(5)); }); });
(void)({ const Value t57474 = P15_31454; ({ const Value t57475[] = {x_31458, Value(1.05), Value(0.5), f3522(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31439), Value(true)}; invoke(t57474, NM(349), SITE(35807), t57475, uint32_t(5)); }); });
(void)({ const Value t57476 = P15_31454; ({ const Value t57477[] = {listed({listed({listed({x_31458, Value(1.05)}), listed({add(x_31458, Value((0.45 * std::cos(roll5_31456)))), Value((1.05 - (0.45 * std::sin(roll5_31456))))})})}), f3522(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31439), Value(1.4)}; invoke(t57476, NM(210), SITE(35808), t57477, uint32_t(3)); }); });
}
}
(void)({ const Value t57478[] = {K2_31439, ({ const Value t57479 = P15_31454; ({ const Value t57480[] = {Value(4.6)}; invoke(t57479, NM(477), SITE(35809), t57480, uint32_t(1)); }); }), ({ const Value t57481 = P15_31454; ({ const Value t57482[] = {Value(2.0)}; invoke(t57481, NM(560), SITE(35810), t57482, uint32_t(1)); }); }), Value((2.4 * m3_31453)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3175, undefined, t57478, uint32_t(6)); });
(void)({ const Value t57483 = TX(2331); set(get(K2_31439, NM(186), SITE(35811)), NM(27), t57483, SITE(35812)); t57483; });
(void)({ const Value t57484 = get(K2_31439, NM(186), SITE(35813)); ({ const Value t57485[] = {Value((num(({ const Value t57486 = P15_31454; ({ const Value t57487[] = {Value(4.55)}; invoke(t57486, NM(477), SITE(35814), t57487, uint32_t(1)); }); })) - 1.0)), ({ const Value t57488 = P15_31454; ({ const Value t57489[] = {Value(2.15)}; invoke(t57488, NM(560), SITE(35815), t57489, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31453))}; invoke(t57484, NM(46), SITE(35816), t57485, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31439, NM(502), SITE(35817))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57490[] = {K2_31439, ({ const Value t57491 = P15_31454; ({ const Value t57492[] = {Value(2.4)}; invoke(t57491, NM(477), SITE(35818), t57492, uint32_t(1)); }); }), ({ const Value t57493 = P15_31454; ({ const Value t57494[] = {Value(3.9)}; invoke(t57493, NM(560), SITE(35819), t57494, uint32_t(1)); }); }), Value((1.8 * m3_31453)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57490, uint32_t(6)); });
}
(void)({ const Value t57495[] = {K2_31439, P15_31454, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31453), Value(i_31451), Value(4.0)}; call(G.dusty_3716, undefined, t57495, uint32_t(8)); });
}
} }
return undefined;
}
// rockAt 117667
Value f3524(double u_31481, Value mixc18_31464, Value day17_31471) { 
return ({ const Value t57576[] = {({ const Value t57577[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31481)}; call(mixc18_31464, undefined, t57577, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31471))))}; call(mixc18_31464, undefined, t57576, uint32_t(3)); });
}
// frontRow 118394
Value f3605(Value K0_31984, Value Q6_31985, Value X_31986, double W9_31987) { 
double z_31988 = 60.0; double m3_31989 = ({ Value t58714 = get(K0_31984, NM(116), SITE(36619)); (num(t58714) / num(add(Value(z_31988), get(K0_31984, NM(587), SITE(36620))))); }); Value x_31990 = ({ const Value t58715 = K0_31984; ({ const Value t58716[] = {X_31986, Value(z_31988)}; invoke(t58715, NM(592), SITE(36621), t58716, uint32_t(2)); }); }); double r4_31991 = (((W9_31987 / 2.0) + 9.0) * m3_31989);
(void)f3455(({ Obj* t58717 = object(4); copyInto(t58717, K0_31984); t58717->put(NM(1731), Value(true)); t58717->put(NM(476), ({ Obj* t58718 = object(3); copyInto(t58718, get(K0_31984, NM(476), SITE(36622))); t58718->put(NM(7), Value((num(x_31990) - r4_31991))); t58718->put(NM(4), Value((2.0 * r4_31991))); Value{t58718}; })); t58717->put(NM(595), add(x_31990, Value(r4_31991))); Value{t58717}; }), Q6_31985);
return undefined;
}
// lockAir 119483
Value f3669(Value K2_32559) { Globals& G = *now_; 
for (Walk t59919(({ const Value t59920[] = {K2_32559}; call(G.seen2_3761, undefined, t59920, uint32_t(1)); })); t59919.next();) { Value q2_32560 = t59919.now();
{
Value S44_32561 = ({ const Value t59921[] = {get(K2_32559, NM(500), SITE(37329)), q2_32560}; call(G.lockState_3597, undefined, t59921, uint32_t(2)); }); const Value t59922 = K2_32559; needObject(t59922); Value f3_32562 = get(t59922, NM(116), SITE(37330)); Value dz_32563 = get(t59922, NM(587), SITE(37331)); Value time_32564 = get(t59922, NM(502), SITE(37332)); Value PX_32565 = get(t59922, NM(592), SITE(37333)); Value PY_32566 = get(t59922, NM(593), SITE(37334)); Value c2_32567 = get(t59922, NM(186), SITE(37335));
{ double i_32570 = 0.0;
for (; ({ double t59924 = i_32570; less(Value(t59924), get(q2_32560, NM(1711), SITE(37336)), 0); }); (i_32570 = (i_32570 + 1.0))) {
{
double d_32571 = std::fabs(num(({ Value t59925 = get(S44_32561, NM(550), SITE(37337)); element(t59925, i_32570); }))); Value p_32572 = ({ Value t59926 = get(S44_32561, NM(124), SITE(37338)); element(t59926, i_32570); }); double a2_32573 = ({ Value t59929 = ({ const Value t59927[] = {Value((d_32571 / 0.12))}; call(G.clamp4_264, undefined, t59927, uint32_t(1)); }); (num(t59929) * num(({ const Value t59928[] = {p_32572, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t59928, uint32_t(3)); }))); }); Value w_32574 = (truthy(get(q2_32560, NM(271), SITE(37340))) ? Value(0.0) : ({ Value t59930 = get(S44_32561, NM(1717), SITE(37339)); element(t59930, i_32570); }));
if (((a2_32573 < 0.03) && less(w_32574, Value(0.03), 0))) {
continue;
}
{ double X_32575 = (std::ceil(((({ Value t59933 = ({ Value t59932 = get(q2_32560, NM(1710), SITE(37341)); element(t59932, i_32570); }); Jmax(num(t59933), num(get(K2_32559, NM(498), SITE(37342)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t59936 = X_32575; (t59936 < (({ Value t59935 = ({ Value t59934 = get(q2_32560, NM(1710), SITE(37343)); element(t59934, (i_32570 + 1.0)); }); Jmin(num(t59935), num(get(K2_32559, NM(499), SITE(37344)))); }) + 2.0)); }); (void)(X_32575 = (X_32575 + 6.0))) {
{
if ((({ double t59938 = X_32575; less(Value(t59938), add(({ Value t59937 = get(q2_32560, NM(1710), SITE(37345)); element(t59937, i_32570); }), Value(2.0)), 0); }) || ({ double t59940 = X_32575; (t59940 > (num(({ Value t59939 = get(q2_32560, NM(1710), SITE(37346)); element(t59939, (i_32570 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32576 = 0.0;
for (; (e_32576 < 3.0); (e_32576 = (e_32576 + 1.0))) {
{
Value u_32577 = ({ double t59943 = (truthy(get(q2_32560, NM(271), SITE(37347))) ? 0.42 : 1.3); double t59944 = e_32576; f417(time_32564, t59943, t59944, Value(3.0), ({ const Value t59942[] = {Value(X_32575), Value(3.0)}; call(G.hash_268, undefined, t59942, uint32_t(2)); })); }); double z_32578 = (36.5 - (6.0 * Jmod(num(({ double t59946 = e_32576; add(Value(t59946), ({ const Value t59945[] = {Value(X_32575), Value(5.0)}; call(G.hash_268, undefined, t59945, uint32_t(2)); })); })), 1.0))); double m3_32579 = (num(f3_32562) / num(add(Value(z_32578), dz_32563))); bool top3_32580 = (double(i32((X_32575 / 6.0)) & i32(1.0)) == 0.0); double h4_32581 = (top3_32580 ? ({ double t59947 = (G.H4_3749 - 0.3); (t59947 - (2.6 * num(u_32577))); }) : (0.2 + (1.8 * num(u_32577))));
(void)({ const Value t59948[] = {K2_32559, ({ const Value t59949[] = {Value(({ double t59951 = X_32575; (t59951 + (((num(({ const Value t59950[] = {Value(X_32575), Value(e_32576)}; call(G.hash_268, undefined, t59950, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32577))); })), Value(z_32578)}; call(PX_32565, undefined, t59949, uint32_t(2)); }), ({ const Value t59952[] = {add(f3670(Value(X_32575), K2_32559), Value(h4_32581)), Value(z_32578)}; call(PY_32566, undefined, t59952, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32577))) * m3_32579)), (truthy(get(q2_32560, NM(271), SITE(37348))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t59953 = (truthy(get(q2_32560, NM(271), SITE(37349))) ? (0.34 * a2_32573) : (0.42 * num(w_32574))); (t59953 * std::sin((M_PI * Jmin(1.0, ((num(u_32577) * 1.1) + 0.08))))); }))}; call(G.glow3_3175, undefined, t59948, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32560, NM(271), SITE(37350)))) {
{ double k_32582 = 0.0;
for (; ({ double t59955 = k_32582; less(Value(t59955), lengthOf(get(q2_32560, NM(1710), SITE(37351)), SITE(37352)), 0); }); (k_32582 = (k_32582 + 1.0))) {
{
Value l_32583 = (truthy(k_32582) ? ({ Value t59956 = get(S44_32561, NM(124), SITE(37353)); element(t59956, (k_32582 - 1.0)); }) : Value((less(get(q2_32560, NM(271), SITE(37354)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32584 = (({ double t59958 = k_32582; less(Value(t59958), get(q2_32560, NM(1711), SITE(37357)), 0); }) ? ({ Value t59957 = get(S44_32561, NM(124), SITE(37355)); element(t59957, k_32582); }) : Value((less(get(q2_32560, NM(271), SITE(37356)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32585 = ({ double t59962 = ({ double t59960 = (num(l_32583) - num(r4_32584)); (t59960 * Jmin(1.0, (num(({ Value t59959 = get(S44_32561, NM(171), SITE(37358)); element(t59959, k_32582); })) * 4.0))); }); (t59962 * (less(({ Value t59961 = get(S44_32561, NM(171), SITE(37359)); element(t59961, k_32582); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32585) < 0.03)) {
continue;
}
Value X_32586 = ({ Value t59963 = get(q2_32560, NM(1710), SITE(37360)); element(t59963, k_32582); }); double dir_32587 = Jsign(g_32585);
if ((less(X_32586, Value((num(get(K2_32559, NM(498), SITE(37361))) - 12.0)), 0) || less(X_32586, add(get(K2_32559, NM(499), SITE(37362)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t59964 = c2_32567; invoke(t59964, NM(119), SITE(37363), nullptr, uint32_t(0)); });
{ double e_32588 = 0.0;
for (; (e_32588 < 14.0); (e_32588 = (e_32588 + 1.0))) {
{
const Value t59966 = listOf(f418(time_32564, Value(2.2), Value(e_32588), Value(29.0))); Value u_32589 = element(t59966, 0.0); Value r5_32590 = element(t59966, 1.0); double z_32591 = (29.0 + (8.0 * num(({ const Value t59967[] = {Value(e_32588), Value(7.0)}; call(G.hash_268, undefined, t59967, uint32_t(2)); })))); double h4_32592 = (0.3 + (4.0 * num(({ const Value t59968[] = {Value(1.0)}; call(r5_32590, undefined, t59968, uint32_t(1)); })))); Value x_32593 = add(X_32586, Value((dir_32587 * ((12.0 * num(u_32589)) - 3.0)))); double L5_32594 = (1.6 + (2.0 * num(({ const Value t59969[] = {Value(2.0)}; call(r5_32590, undefined, t59969, uint32_t(1)); }))));
(void)({ const Value t59970 = c2_32567; ({ const Value t59971[] = {({ const Value t59972[] = {x_32593, Value(z_32591)}; call(PX_32565, undefined, t59972, uint32_t(2)); }), ({ const Value t59973[] = {add(f3670(X_32586, K2_32559), Value(h4_32592)), Value(z_32591)}; call(PY_32566, undefined, t59973, uint32_t(2)); })}; invoke(t59970, NM(326), SITE(37364), t59971, uint32_t(2)); }); });
(void)({ const Value t59974 = c2_32567; ({ const Value t59975[] = {({ const Value t59976[] = {add(x_32593, Value((dir_32587 * L5_32594))), Value(z_32591)}; call(PX_32565, undefined, t59976, uint32_t(2)); }), ({ const Value t59977[] = {add(f3670(X_32586, K2_32559), Value(h4_32592)), Value(z_32591)}; call(PY_32566, undefined, t59977, uint32_t(2)); })}; invoke(t59974, NM(276), SITE(37365), t59975, uint32_t(2)); }); });
}
} }
(void)({ const Value t59981 = ({ const Value t59978 = K2_32559; ({ const Value t59979[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t59980[] = {Value((std::fabs(g_32585) * 3.0))}; call(G.clamp4_264, undefined, t59980, uint32_t(1)); }))))}; invoke(t59978, NM(555), SITE(37366), t59979, uint32_t(2)); }); }); set(c2_32567, NM(289), t59981, SITE(37367)); t59981; });
(void)({ const double t59982 = 1.2; set(c2_32567, NM(290), Value(t59982), SITE(37368)); t59982; });
(void)({ const Value t59983 = c2_32567; invoke(t59983, NM(291), SITE(37369), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// house5 121362
Value f3736(Value K2_33068, Value P15_33069, Value r4_33070, Value mat5_33071, double i_33072, double G22_33073, Value name_33074) { Globals& G = *now_; 
const Value t60957 = K2_33068; needObject(t60957); Value L5_33075 = get(t60957, NM(207), SITE(37993)); Value c2_33076 = get(t60957, NM(186), SITE(37994)); Value kind3_33078 = (truthy(double(i32(i_33072) & i32(1.0))) ? ({ const Value t60960 = ({ const Value t60958 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60959[] = {Value(function(w3738, "", 1, {Value(i_33072), K2_33068}, 2))}; invoke(t60958, NM(16), SITE(37995), t60959, uint32_t(1)); }); }); ({ const Value t60961[] = {Value(function(w3739, "", 1, {Value(i_33072), K2_33068}, 2))}; invoke(t60960, NM(208), SITE(37996), t60961, uint32_t(1)); }); }) : Value(f3737(i_33072, K2_33068))); Value wall6_33079 = ({ const Value t60962[] = {({ Value t60964 = G.HULL4_3835; element(t60964, double(i32((num(({ const Value t60963[] = {Value(2.0)}; call(r4_33070, undefined, t60963, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33071, undefined, t60962, uint32_t(1)); }); Value dark5_33080 = ({ const Value t60965[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33071, undefined, t60965, uint32_t(1)); }); Value col_33081 = ({ Value t60967 = listed({G.CYAN2_3830, G.AMBER3_3832, G.ROSE3_3833, G.MINT2_3834, G.VIOLET2_3831}); element(t60967, double(i32((num(({ const Value t60966[] = {Value(3.0)}; call(r4_33070, undefined, t60966, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33082 = ({ const Value t60968 = K2_33068; ({ const Value t60969[] = {({ const Value t60970 = K2_33068; ({ const Value t60971[] = {({ const Value t60972 = mat5_33071; ({ const Value t60973[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t60972, NM(1750), SITE(37997), t60973, uint32_t(1)); }); }), G.WARM24_3827, Value((0.82 * num(({ const Value t60974 = L5_33075; ({ const Value t60975[] = {({ const Value t60976[] = {Value(4.0)}; call(r4_33070, undefined, t60976, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t60974, NM(220), SITE(37998), t60975, uint32_t(4)); }); }))))}; invoke(t60970, NM(556), SITE(37999), t60971, uint32_t(3)); }); })}; invoke(t60968, NM(555), SITE(38000), t60969, uint32_t(1)); }); });

if (equal(kind3_33078, Value(0.0))) {
{
(void)f3718(K2_33068, P15_33069, Value(9.0), Value(8.4), made(SHAPE(602), {mat5_33071, Value(i_33072), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3742(9.0, MISSING, P15_33069, dark5_33080, warm16_33082, L5_33075, K2_33068);
(void)f3740(9.0, 8.6, 1.1, MISSING, P15_33069, name_33074, mat5_33071, K2_33068, col_33081, L5_33075, r4_33070);
}
} else {
if (equal(kind3_33078, Value(1.0))) {
{
for (Walk t60977(({ Arr* t60979 = array(3); t60979->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t60979->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t60979, (less(({ const Value t60980[] = {Value(6.0)}; call(r4_33070, undefined, t60980, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t60979}; })); t60977.next();) { const Value t60978 = listOf(t60977.now()); Value x_33095 = element(t60978, 0.0); Value y_33096 = element(t60978, 1.0); Value w_33097 = element(t60978, 2.0);
{
(void)({ const Value t60981 = P15_33069; ({ const Value t60982[] = {listed({listed({add(x_33095, Value(1.0)), y_33096}), listed({x_33095, add(y_33096, Value(0.4)), x_33095, add(y_33096, Value(2.2))}), listed({x_33095, add(y_33096, Value(4.2)), add(x_33095, Value(1.2)), add(y_33096, Value(4.4))}), listed({Value((num(add(x_33095, w_33097)) - 1.2)), add(y_33096, Value(4.4))}), listed({add(x_33095, w_33097), add(y_33096, Value(4.2)), add(x_33095, w_33097), add(y_33096, Value(2.2))}), listed({add(x_33095, w_33097), add(y_33096, Value(0.4)), Value((num(add(x_33095, w_33097)) - 1.0)), y_33096})}), wall6_33079}; invoke(t60981, NM(747), SITE(38001), t60982, uint32_t(2)); }); });
(void)({ const Value t60983 = P15_33069; ({ const Value t60984[] = {listed({listed({listed({add(x_33095, Value((num(w_33097) * 0.3))), add(y_33096, Value(0.1))}), listed({add(x_33095, Value((num(w_33097) * 0.3))), add(y_33096, Value(4.3))})}), listed({listed({add(x_33095, Value((num(w_33097) * 0.7))), add(y_33096, Value(0.1))}), listed({add(x_33095, Value((num(w_33097) * 0.7))), add(y_33096, Value(4.3))})})}), null, Value(0.7)}; invoke(t60983, NM(210), SITE(38002), t60984, uint32_t(3)); }); });
{ double e_33098 = 0.0;
for (; ({ double t60986 = e_33098; (t60986 < std::floor((num(w_33097) / 3.4))); }); (e_33098 = (e_33098 + 1.0))) {
if (truthy(({ const Value t60988 = y_33096; truthy(t60988) ? t60988 : Value((std::fabs((num(({ Value t60987 = add(x_33095, Value(2.0)); add(t60987, Value((e_33098 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t60989 = P15_33069; ({ const Value t60990[] = {({ Value t60991 = add(x_33095, Value(2.0)); add(t60991, Value((e_33098 * 3.4))); }), add(y_33096, Value(2.5)), Value(0.85), ({ const Value t60992[] = {K2_33068, ({ const Value t60993[] = {Value(i_33072), Value(e_33098), Value(double(i32(num(y_33096)) | i32(0.0)))}; call(G.hash_268, undefined, t60993, uint32_t(3)); })}; call(G.pane7_3173, undefined, t60992, uint32_t(2)); }), Value(true)}; invoke(t60989, NM(349), SITE(38003), t60990, uint32_t(5)); }); });
}
} }
}
}
(void)f3742(9.0, MISSING, P15_33069, dark5_33080, warm16_33082, L5_33075, K2_33068);
(void)f3740(9.0, (less(({ const Value t60994[] = {Value(6.0)}; call(r4_33070, undefined, t60994, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33069, name_33074, mat5_33071, K2_33068, col_33081, L5_33075, r4_33070);
}
} else {
if (equal(kind3_33078, Value(2.0))) {
{
(void)({ const Value t60995 = P15_33069; ({ const Value t60996[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33079}; invoke(t60995, NM(747), SITE(38004), t60996, uint32_t(2)); }); });
for (Walk t60997(listed({Value(0.82), Value(0.64)})); t60997.next();) { Value u_33099 = t60997.now();
(void)({ const Value t60998 = P15_33069; ({ const Value t60999[] = {listed({({ const Value t61000 = global(NM(122), SITE(38005)); ({ const Value t61001[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3743, "", 2, {u_33099}, 2))}; invoke(t61000, NM(123), SITE(38006), t61001, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t60998, NM(210), SITE(38007), t60999, uint32_t(3)); }); });
}
(void)({ const Value t61002 = P15_33069; ({ const Value t61003[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33082}; invoke(t61002, NM(747), SITE(38008), t61003, uint32_t(2)); }); });
(void)({ const Value t61004 = P15_33069; ({ const Value t61005[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61004, NM(210), SITE(38009), t61005, uint32_t(3)); }); });
if (less(({ const Value t61006[] = {Value(7.0)}; call(r4_33070, undefined, t61006, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61007 = P15_33069; ({ const Value t61008[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61009[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33071, undefined, t61009, uint32_t(1)); })}; invoke(t61007, NM(747), SITE(38010), t61008, uint32_t(2)); }); });
}
}
(void)f3740(9.0, 7.3, 1.05, 0.0, P15_33069, name_33074, mat5_33071, K2_33068, col_33081, L5_33075, r4_33070);
}
} else {
if (equal(kind3_33078, Value(3.0))) {
{
double h4_33103 = (8.0 + (5.0 * num(({ const Value t61010[] = {Value(8.0)}; call(r4_33070, undefined, t61010, uint32_t(1)); }))));
(void)({ const Value t61011 = P15_33069; ({ const Value t61012[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33103 * 0.6))}), listed({Value(1.6), Value(h4_33103), Value(5.0), Value(h4_33103)}), listed({Value(11.0), Value((h4_33103 * 1.04))}), listed({Value(16.6), Value(h4_33103), Value(16.8), Value((h4_33103 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33079}; invoke(t61011, NM(747), SITE(38011), t61012, uint32_t(2)); }); });
(void)({ const Value t61013 = c2_33076; const Value t61015 = get(t61013, NM(30), SITE(38012)); const double t61016 = (num(t61015) * 0.45); set(t61013, NM(30), Value(t61016), SITE(38013)); t61016; });
(void)({ const Value t61017 = P15_33069; ({ const Value t61018[] = {({ const Value t61019 = global(NM(122), SITE(38014)); ({ const Value t61020[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3744, "", 2, {Value(h4_33103)}, 2))}; invoke(t61019, NM(123), SITE(38015), t61020, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61017, NM(210), SITE(38016), t61018, uint32_t(3)); }); });
(void)({ const Value t61021 = c2_33076; const Value t61023 = get(t61021, NM(30), SITE(38017)); const double t61024 = (num(t61023) / 0.45); set(t61021, NM(30), Value(t61024), SITE(38018)); t61024; });
{ double y_33106 = 4.0;
for (; (y_33106 < (h4_33103 - 2.0)); (void)(y_33106 = (y_33106 + 3.4))) {
{ double e_33107 = 0.0;
for (; (e_33107 < 4.0); (e_33107 = (e_33107 + 1.0))) {
(void)({ const Value t61027 = P15_33069; ({ const Value t61028[] = {listed({listed({Value((3.4 + (e_33107 * 3.4))), Value(y_33106)}), listed({Value((3.4 + (e_33107 * 3.4))), Value((y_33106 + 1.7)), Value((4.2 + (e_33107 * 3.4))), Value((y_33106 + 1.7))}), listed({Value((5.0 + (e_33107 * 3.4))), Value((y_33106 + 1.7)), Value((5.0 + (e_33107 * 3.4))), Value(y_33106)})}), ({ const Value t61029[] = {K2_33068, ({ const Value t61030[] = {Value(i_33072), Value(e_33107), Value(double(i32(y_33106) | i32(0.0)))}; call(G.hash_268, undefined, t61030, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61029, uint32_t(2)); })}; invoke(t61027, NM(747), SITE(38019), t61028, uint32_t(2)); }); });
} }
} }
(void)f3742(9.0, MISSING, P15_33069, dark5_33080, warm16_33082, L5_33075, K2_33068);
(void)f3740(9.0, (h4_33103 + 0.8), MISSING, MISSING, P15_33069, name_33074, mat5_33071, K2_33068, col_33081, L5_33075, r4_33070);
}
} else {
{
double tall2_33108 = (2.0 + double(i32((num(({ const Value t61031[] = {Value(9.0)}; call(r4_33070, undefined, t61031, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3740(9.0, (1.55 + (tall2_33108 * 4.0)), 1.1, 0.7, P15_33069, name_33074, mat5_33071, K2_33068, col_33081, L5_33075, r4_33070);
{ double e_33109 = 0.0;
for (; (e_33109 < 3.0); (e_33109 = (e_33109 + 1.0))) {
{ double y_33110 = 0.0;
for (; (y_33110 < tall2_33108); (y_33110 = (y_33110 + 1.0))) {
{
(void)({ const Value t61034 = P15_33069; ({ const Value t61035[] = {Value((0.6 + (e_33109 * 5.8))), Value((1.2 + (y_33110 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61037 = double(i32(y_33110) & i32(1.0)); double(i32(t61037) ^ i32(double(i32(e_33109) & i32(1.0)))); })) ? wall6_33079 : ({ const Value t61036[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33071, undefined, t61036, uint32_t(1)); }))}; invoke(t61034, NM(476), SITE(38020), t61035, uint32_t(5)); }); });
if (truthy(({ const bool t61038 = !(e_33109 == 1.0); t61038 ? Value(t61038) : Value(y_33110); }))) {
(void)({ const Value t61039 = P15_33069; ({ const Value t61040[] = {Value((1.6 + (e_33109 * 5.8))), Value((2.2 + (y_33110 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61041[] = {K2_33068, ({ const Value t61042[] = {Value(i_33072), Value(e_33109), Value(y_33110)}; call(G.hash_268, undefined, t61042, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61041, uint32_t(2)); })}; invoke(t61039, NM(476), SITE(38021), t61040, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61043 = P15_33069; ({ const Value t61044[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61043, NM(210), SITE(38022), t61044, uint32_t(3)); }); });
(void)({ const Value t61045 = P15_33069; ({ const Value t61046[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61047[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33071, undefined, t61047, uint32_t(1)); })}; invoke(t61045, NM(562), SITE(38023), t61046, uint32_t(2)); }); });
(void)f3742(9.0, 1.25, P15_33069, dark5_33080, warm16_33082, L5_33075, K2_33068);
(void)f3722(K2_33068, P15_33069, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61048[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33071, undefined, t61048, uint32_t(1)); }), dark5_33080);
}
}
}
}
}
return undefined;
}
// function 122477
Value w3772(const Call& c) { (void)c;     Value q2_33379 = c[0]; 
return ({ const Value t61714 = get(q2_33379, NM(1109), SITE(38415)); truthy(t61714) ? t61714 : Value(0.0); });
}
// function 122847
Value w3806(const Call& c) { (void)c;   const Value c2_33589 = c.fn->held_()[0];   
return ({ const Value t62134 = c2_33589; invoke(t62134, NM(204), SITE(38721), nullptr, uint32_t(0)); });
}
// plazaCell 123646
Value f3886(Value K2_34191, Value P15_34192, Value r4_34193, Value i_34194, Value G22_34195, Value X_34196, Value l_34197) { Globals& G = *now_; 
double n3_34198 = ((std::fabs(num(i_34194)) * 4.0) + 11.0); Value f3_34199 = ({ const Value t63637[] = {K2_34191}; call(G.near6_3171, undefined, t63637, uint32_t(1)); }); Value u_34200 = ({ const Value t63638[] = {Value(1.0)}; call(r4_34193, undefined, t63638, uint32_t(1)); });
if (less(u_34200, Value(0.56), 0)) {
{
(void)({ const Value t63639[] = {K2_34191, P15_34192, Value(0.4), Value(({ double t63641 = (num(G22_34195) - 3.0); (t63641 - (6.0 * num(({ const Value t63640[] = {Value(2.0)}; call(r4_34193, undefined, t63640, uint32_t(1)); })))); })), Value(n3_34198), X_34196, Value((6.0 + double(i32((num(({ const Value t63642[] = {Value(3.0)}; call(r4_34193, undefined, t63642, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63639, uint32_t(7)); });
return undefined;
}
}
if (less(u_34200, Value(0.72), 0)) {
{
(void)({ const Value t63643[] = {K2_34191, X_34196, G22_34195, Value(function(w3887, "", 0, {K2_34191, P15_34192, G22_34195, Value(n3_34198), X_34196, r4_34193}, 2)), Value(function(w3888, "", 0, {K2_34191, P15_34192, G22_34195, Value(n3_34198), X_34196, r4_34193}, 2))}; call(G.pair2_3986, undefined, t63643, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63644 = P15_34192; ({ const Value t63645[] = {Value(0.0), Value(0.0), G22_34195, Value(0.35), ({ const Value t63646[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34199, undefined, t63646, uint32_t(1)); })}; invoke(t63644, NM(476), SITE(39354), t63645, uint32_t(5)); }); });
{ double e_34201 = 0.0;
for (; (e_34201 < 4.0); (e_34201 = (e_34201 + 1.0))) {
(void)({ const Value t63648[] = {K2_34191, P15_34192, Value((3.0 + ((e_34201 * num(G22_34195)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63649[] = {Value(n3_34198), Value(e_34201)}; call(G.hash_268, undefined, t63649, uint32_t(2)); }))))), (truthy(double(i32(e_34201) & i32(1.0))) ? TX(2444) : TX(2445)), ({ const Value t63650[] = {Value((n3_34198 + e_34201)), Value(6.0)}; call(G.mod2_3958, undefined, t63650, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63648, uint32_t(6)); });
} }
if (less(u_34200, Value(0.86), 0)) {
{
(void)({ const Value t63651 = P15_34192; ({ const Value t63652[] = {listed({listed({Value((num(G22_34195) * 0.4)), Value(0.35)}), listed({Value((num(G22_34195) * 0.44)), Value(4.8)}), listed({Value((num(G22_34195) * 0.5)), Value(5.4)}), listed({Value((num(G22_34195) * 0.53)), Value(3.0)}), listed({Value((num(G22_34195) * 0.6)), Value(4.0)}), listed({Value((num(G22_34195) * 0.56)), Value(0.35)})}), ({ const Value t63653[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34199, undefined, t63653, uint32_t(1)); })}; invoke(t63651, NM(562), SITE(39355), t63652, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63654 = P15_34192; ({ const Value t63655[] = {Value((num(G22_34195) * 0.3)), Value(0.35), Value((num(G22_34195) * 0.4)), Value(0.5), ({ const Value t63656[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34199, undefined, t63656, uint32_t(1)); })}; invoke(t63654, NM(476), SITE(39356), t63655, uint32_t(5)); }); });
{ double e_34202 = 0.0;
for (; (e_34202 < 7.0); (e_34202 = (e_34202 + 1.0))) {
{
double x_34203 = (num(G22_34195) * (0.33 + (0.055 * e_34202))); double k_34204 = (1.4 + (1.1 * Jpow(std::sin(({ double t63658 = (num(get(K2_34191, NM(502), SITE(39357))) * 0.7); (t63658 + (e_34202 * 0.9)); })), 2.0)));
(void)({ const Value t63659 = P15_34192; ({ const Value t63660[] = {listed({listed({listed({Value(x_34203), Value(0.8)}), listed({Value(x_34203), Value((0.8 + k_34204))})})}), ({ const Value t63661 = K2_34191; ({ const Value t63662[] = {({ const Value t63663 = K2_34191; ({ const Value t63664[] = {get(get(K2_34191, NM(207), SITE(39358)), NM(579), SITE(39359)), G.WHITE25_3884, Value(0.6)}; invoke(t63663, NM(556), SITE(39360), t63664, uint32_t(3)); }); }), Value(0.7)}; invoke(t63661, NM(555), SITE(39361), t63662, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34192, NM(302), SITE(39362))))))}; invoke(t63659, NM(210), SITE(39363), t63660, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3886(const Call& c) { (void)c;  return Value(f3886(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 124102
Value w3936(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34507 = c[0]; Value P15_34508 = c[1]; Value r4_34509 = c[2]; Value i_34510 = c[3]; Value G22_34511 = c[4]; Value X_34512 = c[5]; 
double n3_34513 = std::fabs(num(i_34510));
if (less(({ const Value t64397[] = {Value(1.0)}; call(r4_34509, undefined, t64397, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64398[] = {K3_34507, P15_34508, Value((num(G22_34511) * 0.4)), Value(7.0), TX(2477), ({ const Value t64399[] = {Value(n3_34513), Value(6.0)}; call(G.mod2_3958, undefined, t64399, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64398, uint32_t(6)); });
(void)({ const Value t64400[] = {K3_34507, P15_34508, Value((num(G22_34511) * 0.78)), Value(2.0)}; call(G.lantern_4006, undefined, t64400, uint32_t(4)); });
(void)({ const Value t64401 = P15_34508; ({ const Value t64402[] = {({ Arr* t64403 = array(3); t64403->push(listed({listed({Value(0.0), Value(0.5)}), listed({G22_34511, Value(0.5)})})); t64403->push(listed({listed({Value(0.0), Value(1.0)}), listed({G22_34511, Value(1.0)})})); spread(t64403, ({ const Value t64404 = global(NM(122), SITE(39761)); ({ const Value t64405[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3937, "", 2, {G22_34511}, 2))}; invoke(t64404, NM(123), SITE(39762), t64405, uint32_t(2)); }); })); Value{t64403}; }), ({ const Value t64407 = ({ const Value t64406[] = {K3_34507}; call(G.near6_3171, undefined, t64406, uint32_t(1)); }); ({ const Value t64408[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64407, undefined, t64408, uint32_t(1)); }); }), Value(1.3)}; invoke(t64401, NM(210), SITE(39763), t64402, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64409[] = {Value(1.0)}; call(r4_34509, undefined, t64409, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64410[] = {K3_34507, P15_34508, Value(0.6), Value((num(G22_34511) - 1.4)), Value(n3_34513)}; call(G.storehouse_4011, undefined, t64410, uint32_t(5)); });
} else {
(void)f3930(K3_34507, P15_34508, 0.2, (num(G22_34511) - 0.5), n3_34513, X_34512);
}
}
return undefined;
}
// function 124750
Value w3976(const Call& c) { (void)c;   const double a2_34910 = num(c.fn->held_()[0]); const double h4_34911 = num(c.fn->held_()[1]);  Value __34912 = c[0]; Value k_34913 = c[1]; 
return listed({listed({Value((a2_34910 - 1.0)), Value(((h4_34911 * num(add(k_34913, Value(1.0)))) / 7.0))}), listed({Value((a2_34910 + 6.0)), Value(((h4_34911 * num(add(k_34913, Value(1.0)))) / 7.0))})});
}
// steephouse 125713
Value f3994(Value K2_35000, Value P15_35001, Value x_35002, Value k_35003, Value s2_35004) { Globals& G = *now_; 
Value f3_35005 = ({ const Value t65967[] = {K2_35000}; call(G.near6_3171, undefined, t65967, uint32_t(1)); }); bool end2_35006 = less(({ const Value t65968[] = {s2_35004, Value(3.0)}; call(G.hash_268, undefined, t65968, uint32_t(2)); }), Value(0.5), 0); bool white2_35007 = less(get(K2_35000, NM(613), SITE(40491)), Value(0.45), 1); Value thatch_35008 = ({ const Value t65969[] = {(white2_35007 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4027)}; call(f3_35005, undefined, t65969, uint32_t(1)); }); Value wood5_35009 = ({ const Value t65970[] = {element(G.WOOD5_4001, 1.0)}; call(f3_35005, undefined, t65970, uint32_t(1)); }); double w_35010 = ((end2_35006 ? 10.0 : 18.0) * num(k_35003)); double h4_35011 = (3.0 * num(k_35003)); double R6_35012 = (10.5 * num(k_35003));
(void)({ const Value t65971 = P15_35001; ({ const Value t65972[] = {Value((num(x_35002) - (w_35010 / 2.0))), Value(0.0), Value(w_35010), Value(h4_35011), ({ const Value t65973[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35005, undefined, t65973, uint32_t(1)); })}; invoke(t65971, NM(476), SITE(40492), t65972, uint32_t(5)); }); });
(void)({ const Value t65974[] = {K2_35000, P15_35001, Value((num(x_35002) - (w_35010 * 0.42))), Value((0.5 * num(k_35003))), Value((w_35010 * 0.36)), Value((1.9 * num(k_35003))), wood5_35009, s2_35004}; call(G.lattice2_4005, undefined, t65974, uint32_t(8)); });
(void)({ const Value t65975[] = {K2_35000, P15_35001, add(x_35002, Value((w_35010 * 0.04))), Value((0.5 * num(k_35003))), Value((w_35010 * 0.36)), Value((1.9 * num(k_35003))), Value(5.0), add(s2_35004, Value(1.0)), wood5_35009}; call(G.shoji_4004, undefined, t65975, uint32_t(9)); });
if (end2_35006) {
{
double e_35013 = ((w_35010 / 2.0) + (1.1 * num(k_35003)));
(void)({ const Value t65976 = P15_35001; ({ const Value t65977[] = {listed({listed({Value((num(x_35002) - e_35013)), Value((h4_35011 - (0.5 * num(k_35003))))}), listed({x_35002, Value(((h4_35011 + R6_35012) + (0.6 * num(k_35003))))}), listed({add(x_35002, Value(e_35013)), Value((h4_35011 - (0.5 * num(k_35003))))})}), thatch_35008}; invoke(t65976, NM(562), SITE(40493), t65977, uint32_t(2)); }); });
(void)({ const Value t65978 = P15_35001; ({ const Value t65979[] = {listed({listed({Value(({ double t65980 = (num(x_35002) - e_35013); (t65980 + (1.5 * num(k_35003))); })), Value((h4_35011 - (0.2 * num(k_35003))))}), listed({x_35002, Value(((h4_35011 + R6_35012) - (1.8 * num(k_35003))))}), listed({Value(({ Value t65981 = add(x_35002, Value(e_35013)); (num(t65981) - (1.5 * num(k_35003))); })), Value((h4_35011 - (0.2 * num(k_35003))))})}), ({ const Value t65982[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35005, undefined, t65982, uint32_t(1)); })}; invoke(t65978, NM(562), SITE(40494), t65979, uint32_t(2)); }); });
for (Walk t65983(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t65983.next();) { const Value t65984 = listOf(t65983.now()); Value y_35014 = element(t65984, 0.0); Value n3_35015 = element(t65984, 1.0);
{ double q2_35016 = 0.0;
for (; less(Value(q2_35016), n3_35015, 0); (q2_35016 = (q2_35016 + 1.0))) {
(void)({ const Value t65986[] = {K2_35000, P15_35001, ({ Value t65988 = add(x_35002, Value(((({ double t65987 = q2_35016; (t65987 - (num(n3_35015) / 2.0)); }) * 1.9) * num(k_35003)))); add(t65988, Value((0.15 * num(k_35003)))); }), Value((h4_35011 + (num(y_35014) * num(k_35003)))), Value((1.6 * num(k_35003))), Value((1.5 * num(k_35003))), Value(3.0), ({ Value t65989 = add(s2_35004, y_35014); add(t65989, Value(q2_35016)); }), wood5_35009}; call(G.shoji_4004, undefined, t65986, uint32_t(9)); });
} }
}
}
} else {
{
double e_35017 = ((w_35010 / 2.0) + (0.9 * num(k_35003)));
(void)({ const Value t65990 = P15_35001; ({ const Value t65991[] = {listed({listed({Value((num(x_35002) - e_35017)), Value((h4_35011 - (0.5 * num(k_35003))))}), listed({Value(({ double t65992 = (num(x_35002) - e_35017); (t65992 + (0.7 * num(k_35003))); })), Value((h4_35011 + R6_35012))}), listed({Value(({ Value t65993 = add(x_35002, Value(e_35017)); (num(t65993) - (0.7 * num(k_35003))); })), Value((h4_35011 + R6_35012))}), listed({add(x_35002, Value(e_35017)), Value((h4_35011 - (0.5 * num(k_35003))))})}), thatch_35008}; invoke(t65990, NM(562), SITE(40495), t65991, uint32_t(2)); }); });
if (!white2_35007) {
(void)({ const Value t65994 = P15_35001; ({ const Value t65995[] = {({ const Value t65996 = global(NM(122), SITE(40496)); ({ const Value t65997[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3995, "", 2, {x_35002, Value(e_35017), Value(h4_35011), Value(R6_35012)}, 2))}; invoke(t65996, NM(123), SITE(40497), t65997, uint32_t(2)); }); }), ({ const Value t65998[] = {K2_35000, Value(0.1)}; call(G.shade9_3912, undefined, t65998, uint32_t(2)); }), Value(0.8)}; invoke(t65994, NM(210), SITE(40498), t65995, uint32_t(3)); }); });
}
(void)({ const Value t65999 = P15_35001; ({ const Value t66000[] = {Value(({ double t66001 = (num(x_35002) - e_35017); (t66001 + (0.5 * num(k_35003))); })), Value(((h4_35011 + R6_35012) - (0.2 * num(k_35003)))), Value(((2.0 * e_35017) - num(k_35003))), Value((0.7 * num(k_35003))), ({ const Value t66002[] = {(white2_35007 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35005, undefined, t66002, uint32_t(1)); })}; invoke(t65999, NM(476), SITE(40499), t66000, uint32_t(5)); }); });
}
}
if (less(({ const Value t66003[] = {K2_35000}; call(G.eve3_3904, undefined, t66003, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66004[] = {K2_35000, ({ const Value t66005 = P15_35001; ({ const Value t66006[] = {x_35002}; invoke(t66005, NM(477), SITE(40500), t66006, uint32_t(1)); }); }), ({ const Value t66007 = P15_35001; ({ const Value t66008[] = {Value(1.6)}; invoke(t66007, NM(560), SITE(40501), t66008, uint32_t(1)); }); }), Value(({ double t66009 = (6.0 * num(k_35003)); (t66009 * num(get(P15_35001, NM(302), SITE(40502)))); })), G.WARM25_3885, Value((0.4 * num(({ const Value t66010[] = {K2_35000}; call(G.eve3_3904, undefined, t66010, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t66004, uint32_t(6)); });
}
return undefined;
}
// tri2 129949
Value f4196(Value A3_36366, Value B14_36367, Value C8_36368, Value L5_36258, Value S44_36296, Value o_36264, double bx4_36292, double bz_36293, Value Q6_36267, double dx_36287, double dz_36288) { Globals& G = *now_; 
Value f3_36369 = (less(({ Value t68319 = ({ Value t68318 = get(A3_36366, NM(191), SITE(42153)); add(t68318, get(B14_36367, NM(191), SITE(42154))); }); add(t68319, get(C8_36368, NM(191), SITE(42155))); }), Value(1.0), 1) ? ({ const Value t68313[] = {Value(1.0), ({ Value t68314 = get(A3_36366, NM(124), SITE(42147)); Value t68315 = get(B14_36367, NM(124), SITE(42148)); f4195(t68314, t68315, get(C8_36368, NM(124), SITE(42149)), bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288); }), Value(0.4)}; call(G.mix3_265, undefined, t68313, uint32_t(3)); }) : ({ Value t68316 = get(A3_36366, NM(124), SITE(42150)); Value t68317 = get(B14_36367, NM(124), SITE(42151)); f4195(t68316, t68317, get(C8_36368, NM(124), SITE(42152)), bx4_36292, bz_36293, Q6_36267, dx_36287, dz_36288); }));
for (Walk t68320(listed({A3_36366, B14_36367, C8_36368})); t68320.next();) { Value g_36370 = t68320.now();
(void)({ const Value t68321 = L5_36258; ({ const Value t68322[] = {get(g_36370, NM(124), SITE(42156)), ({ const Value t68323[] = {get(g_36370, NM(186), SITE(42157)), f3_36369}; call(G.dim5_4191, undefined, t68323, uint32_t(2)); }), S44_36296, ({ const Value t68324 = o_36264; ({ const Value t68325[] = {made(SHAPE(515), {get(g_36370, NM(477), SITE(42158))})}; invoke(t68324, NM(7), SITE(42159), t68325, uint32_t(1)); }); }), (equal(S44_36296, Value(21.0)) ? get(g_36370, NM(819), SITE(42160)) : get(g_36370, NM(8), SITE(42161))), ({ const Value t68326[] = {get(g_36370, NM(1801), SITE(42162)), ({ const Value t68327[] = {Value(1.0), f3_36369, Value(0.5)}; call(G.mix3_265, undefined, t68327, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68326, uint32_t(2)); }), get(g_36370, NM(103), SITE(42163))}; invoke(t68321, NM(716), SITE(42164), t68322, uint32_t(7)); }); });
}
return undefined;
}
// function 130143
Value w4213(const Call& c) { (void)c;   const Value r4_36532 = c.fn->held_()[0]; Box* m3_36594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36513 = c.fn->held_()[2]; Box* i_36531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36527 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36529 = c.fn->held_()[5];  Value e_36596 = c[0]; 
return f4211(add(e_36596, Value((40.0 * num(m3_36594->v)))), sd_36513, i_36531, j_36527, side8_36529);
}
// function 130260
Value w4247(const Call& c) { (void)c;   const double X_36831 = num(c.fn->held_()[0]);  Value q2_36849 = c[0]; 
return Value((std::fabs((X_36831 - num(get(q2_36849, NM(103), SITE(42649))))) < 170.0));
}
// function 130296
Value w4255(const Call& c) { (void)c;   const double X_36876 = num(c.fn->held_()[0]);  Value q3_36891 = c[0]; 
return Value((less(Value(X_36876), get(q3_36891, NM(103), SITE(42696)), 1) && less(Value(X_36876), get(q3_36891, NM(101), SITE(42697)), 0)));
}
// place9 130425
Value f4269(Value u_37042, Value o_37043, Value dir_37044, Value A3_37033, Value along4_37036, Value road7_37038, Value X_37026) { 
Value q2_37045 = Value(function(w4270, "q2", 1, {A3_37033, along4_37036, u_37042, road7_37038, o_37043, dir_37044}, 2));
(void)({ const Value t69413 = X_37026; set(q2_37045, NM(477), t69413, SITE(42843)); t69413; });
return q2_37045;
}
// p 131108
Value f4335(Value x_37502, double z_37503, Value T6_37487) { 
return ({ const Value t70134 = T6_37487; ({ const Value t70135[] = {x_37502, Value(z_37503), add(({ const Value t70136 = T6_37487; ({ const Value t70137[] = {x_37502, Value(z_37503)}; invoke(t70136, NM(145), SITE(43327), t70137, uint32_t(2)); }); }), Value(0.03))}; invoke(t70134, NM(60), SITE(43328), t70135, uint32_t(3)); }); });
}
// lerp 131985
Value f4382(Value q2_37891, Value r5_37892, double t2_37893) { 
return ({ const Value t70793 = q2_37891; ({ const Value t70794[] = {Value(function(w4383, "", 2, {r5_37892, Value(t2_37893)}, 2))}; invoke(t70793, NM(16), SITE(43670), t70794, uint32_t(1)); }); });
}
// glow4 132088
double f4403(double o_38030, double h4_38031, Value s2_38032, Value t_37906, Value rowsOf2_37937) { Globals& G = *now_; 
double ds_38033 = std::fabs(({ double t71318 = ({ double t71317 = ({ double t71316 = ({ double t71315 = (num(s2_38032) - num(get(t_37906, NM(103), SITE(43933)))); Jmod(t71315, G.LAMPS2_1018); }); (t71316 + (G.LAMPS2_1018 * 1.5)); }); Jmod(t71317, G.LAMPS2_1018); }); (t71318 - (G.LAMPS2_1018 / 2.0)); }));
double g_38034 = 0.0;
for (Walk t71319(rowsOf2_37937); t71319.next();) { Value r4_38035 = t71319.now();
(void)(g_38034 = ({ double t71320 = g_38034; (t71320 + (1.0 / (1.0 + (((Jpow((o_38030 - num(r4_38035)), 2.0) + Jpow((h4_38031 - 5.2), 2.0)) + (ds_38033 * ds_38033)) / 3.2)))); }));
}
return g_38034;
}
// sheet2 132588
Value f4438(Value c2_38391, double w_38392, Value tone3_38393, Value set8_38394) { Globals& G = *now_; if (missing(set8_38394)) set8_38394 = null; 
{ double n3_38395 = 0.0;
for (; ({ double t71488 = n3_38395; (t71488 < G.FANS_4357); }); (n3_38395 = (n3_38395 + 1.0))) {
{ double f3_38396 = 0.0;
for (; ({ double t71490 = f3_38396; (t71490 < G.FRAMES_4358); }); (f3_38396 = (f3_38396 + 1.0))) {
{
(void)({ const Value t71491 = c2_38391; invoke(t71491, NM(35), SITE(44017), nullptr, uint32_t(0)); });
(void)({ const Value t71492 = c2_38391; ({ const Value t71493[] = {Value((w_38392 / num(element(G.CELL14_4359, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38392) / num(element(G.CELL14_4359, 0.0)))), Value(((n3_38395 + 0.5) * w_38392)), Value(((((f3_38396 + 1.0) * 2.0) * w_38392) - (w_38392 * 0.02)))}; invoke(t71492, NM(118), SITE(44018), t71493, uint32_t(6)); }); });
(void)({ const Value t71494 = c2_38391; invoke(t71494, NM(119), SITE(44019), nullptr, uint32_t(0)); });
(void)({ const Value t71495 = c2_38391; ({ const Value t71496[] = {Value((((-num(element(G.CELL14_4359, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4359, 0.0)) - 0.024)), Value((num(element(G.CELL14_4359, 1.0)) - 0.012))}; invoke(t71495, NM(120), SITE(44020), t71496, uint32_t(4)); }); });
(void)({ const Value t71497 = c2_38391; invoke(t71497, NM(121), SITE(44021), nullptr, uint32_t(0)); });
(void)({ double t71498 = n3_38395; f4422(c2_38391, t71498, f3_38396, tone3_38393, set8_38394); });
(void)({ const Value t71499 = c2_38391; invoke(t71499, NM(40), SITE(44022), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 138701
Value w4784(const Call& c) { (void)c;   const Value c2_40624 = c.fn->held_()[0];  Value q2_40640 = c[0]; Value i_40641 = c[1]; 
return ({ const Value t75372 = c2_40624; const Value t75373 = element(t75372, (truthy(i_40641) ? TX(257) : TX(258))); ({ const Value t75374[] = {element(q2_40640, 0.0), element(q2_40640, 1.0)}; call(t75373, t75372, t75374, uint32_t(2)); }); });
}
// feet 139861
Value f4864(Value A3_41158, Value st6_41159) { Globals& G = *now_; 
Value m3_41160 = get(get(A3_41158, NM(4), SITE(47410)), NM(482), SITE(47411)); double d_41161 = ({ Value t76370 = get(m3_41160, NM(103), SITE(47412)); (num(t76370) - num(get(st6_41159, NM(103), SITE(47413)))); });
if (((d_41161 < (-8.0)) || (d_41161 > 60.0))) {
return undefined;
}
Value g_41162 = get(get(A3_41158, NM(522), SITE(47414)), NM(127), SITE(47415)); Value l_41163 = ({ const Value t76372 = A3_41158; Value t76371 = get(t76372, NM(1909), SITE(47416)); if (!truthy(t76371)) { t76371 = ({ const Value t76373[] = {Value((num(lengthOf(G.BOXES3_4599, SITE(47418))) * 54.0))}; construct(global(NM(205), SITE(47419)), t76373, uint32_t(1)); }); set(t76372, NM(1909), t76371, SITE(47417)); } t76371; }); Value e_41164 = get(A3_41158, NM(287), SITE(47420));
double j_41165 = 0.0;
for (Walk t76374(G.BOXES3_4599); t76374.next();) { Value o_41166 = t76374.now();
for (Walk t76375(G.CORNER2_4598); t76375.next();) { const Value t76376 = listOf(t76375.now()); Value u_41167 = element(t76376, 0.0); Value v_41168 = element(t76376, 1.0);
{
Value p_41169 = ({ const Value t76377 = get(A3_41158, NM(1556), SITE(47421)); ({ const Value t76378[] = {({ Value t76380 = ({ Value t76379 = get(m3_41160, NM(103), SITE(47422)); add(t76379, Value((G.FIRST3_4544 / 2.0))); }); add(t76380, Value((num(v_41168) * 0.36))); }), add(o_41166, Value((num(u_41167) * 0.27))), Value(0.012)}; invoke(t76377, NM(1044), SITE(47423), t76378, uint32_t(3)); }); });
(void)({ double t76384 = ({ const double t76382 = j_41165; j_41165 = (t76382 + 1.0); t76382; }); ({ const double t76383 = ({ Value t76381 = element(p_41169, 0.0); (num(t76381) - num(element(e_41164, 0.0))); }); put(l_41163, Value(t76384), Value(t76383)); t76383; }); });
(void)({ double t76388 = ({ const double t76386 = j_41165; j_41165 = (t76386 + 1.0); t76386; }); ({ const double t76387 = ({ Value t76385 = element(p_41169, 1.0); (num(t76385) - num(element(e_41164, 1.0))); }); put(l_41163, Value(t76388), Value(t76387)); t76387; }); });
(void)({ double t76392 = ({ const double t76390 = j_41165; j_41165 = (t76390 + 1.0); t76390; }); ({ const double t76391 = ({ Value t76389 = element(p_41169, 2.0); (num(t76389) - num(element(e_41164, 2.0))); }); put(l_41163, Value(t76392), Value(t76391)); t76391; }); });
(void)({ const Value t76394 = u_41167; put(l_41163, Value(({ const double t76393 = j_41165; j_41165 = (t76393 + 1.0); t76393; })), t76394); t76394; });
(void)({ const Value t76396 = v_41168; put(l_41163, Value(({ const double t76395 = j_41165; j_41165 = (t76395 + 1.0); t76395; })), t76396); t76396; });
(void)({ const double t76398 = 0.02; put(l_41163, Value(({ const double t76397 = j_41165; j_41165 = (t76397 + 1.0); t76397; })), Value(t76398)); t76398; });
(void)({ const double t76400 = 0.022; put(l_41163, Value(({ const double t76399 = j_41165; j_41165 = (t76399 + 1.0); t76399; })), Value(t76400)); t76400; });
(void)({ const double t76402 = 0.025; put(l_41163, Value(({ const double t76401 = j_41165; j_41165 = (t76401 + 1.0); t76401; })), Value(t76402)); t76402; });
(void)({ const double t76404 = 0.62; put(l_41163, Value(({ const double t76403 = j_41165; j_41165 = (t76403 + 1.0); t76403; })), Value(t76404)); t76404; });
}
}
}
(void)({ const Value t76405 = g_41162; ({ const Value t76406[] = {get(g_41162, NM(1825), SITE(47424))}; invoke(t76405, NM(1826), SITE(47425), t76406, uint32_t(1)); }); });
(void)({ const Value t76407 = g_41162; ({ const Value t76408[] = {Value(false)}; invoke(t76407, NM(1827), SITE(47426), t76408, uint32_t(1)); }); });
(void)({ const Value t76409 = get(A3_41158, NM(522), SITE(47427)); ({ const Value t76410[] = {TX(2575)}; invoke(t76409, NM(839), SITE(47428), t76410, uint32_t(1)); }); });
(void)({ const Value t76411 = g_41162; ({ const Value t76412[] = {element(get(get(get(get(get(A3_41158, NM(522), SITE(47429)), NM(124), SITE(47430)), NM(211), SITE(47431)), NM(125), SITE(47432)), NM(81), SITE(47433)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76411, NM(1828), SITE(47434), t76412, uint32_t(4)); }); });
(void)({ const Value t76413 = get(A3_41158, NM(522), SITE(47435)); ({ const Value t76414[] = {TX(2575), l_41163, Value(j_41165)}; invoke(t76413, NM(1015), SITE(47436), t76414, uint32_t(3)); }); });
(void)({ const Value t76415 = g_41162; ({ const Value t76416[] = {Value(true)}; invoke(t76415, NM(1827), SITE(47437), t76416, uint32_t(1)); }); });
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0], c[1])); }
// pt 140345
Value f4927(double t_41584, Value a2_41578, Value b_41579, Value sag_41580) { 
return listed({({ Value t77095 = element(a2_41578, 0.0); add(t77095, Value((({ Value t77094 = element(b_41579, 0.0); (num(t77094) - num(element(a2_41578, 0.0))); }) * t_41584))); }), Value(({ Value t77098 = ({ Value t77097 = element(a2_41578, 1.0); add(t77097, Value((({ Value t77096 = element(b_41579, 1.0); (num(t77096) - num(element(a2_41578, 1.0))); }) * t_41584))); }); (num(t77098) - (((4.0 * num(sag_41580)) * t_41584) * (1.0 - t_41584))); })), ({ Value t77100 = element(a2_41578, 2.0); add(t77100, Value((({ Value t77099 = element(b_41579, 2.0); (num(t77099) - num(element(a2_41578, 2.0))); }) * t_41584))); })});
}
// G22 140622
Value f4972(double i2_41888, double y_41889, Value side8_41822, double s0_41816, Value l_41828, Value P15_41811) { 
return listed({Value(f4966(i2_41888, s0_41816, l_41828, P15_41811)), Value((num(side8_41822) * y_41889))});
}
// clump 140701
Value f4975(double X_41914, double z_41915, Value side8_41916, double wide4_41917, double H7_41918, Value seed2_41919, Value sc_41897, Value L5_41898, Value out10_41901) { 
double M7_41920 = 12.0; double deep4_41921 = Jmin((wide4_41917 * 0.6), (z_41915 * 0.12)); Value R6_41922 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_41923 = f4983(X_41914, Value(z_41915), side8_41916, sc_41897, out10_41901); Value l_41924 = ({ const Value t77559 = R6_41922; ({ const Value t77560[] = {Value(function(w4976, "", 2, {Value(M7_41920), seed2_41919, Value(X_41914), Value(wide4_41917), Value(z_41915), Value(deep4_41921), side8_41916, c0_41923, Value(H7_41918), sc_41897, out10_41901}, 2))}; invoke(t77559, NM(16), SITE(48225), t77560, uint32_t(1)); }); }); Value top3_41925 = ({ const Value t77561 = c0_41923; ({ const Value t77562[] = {add(get(c0_41923, NM(140), SITE(48226)), Value(H7_41918))}; invoke(t77561, NM(549), SITE(48227), t77562, uint32_t(1)); }); });
{ Box* e_41934 = box(Value(0.0));
for (bool t77563 = false;; t77563 = true) { if (t77563) { e_41934 = box(e_41934->v); (e_41934->v = Value((num(e_41934->v) + 1.0)));
 } if (!({ Value t77564 = e_41934->v; less(t77564, lengthOf(R6_41922, SITE(48228)), 0); })) break;
{ Box* i_41935 = box(Value(0.0));
for (bool t77565 = false;; t77565 = true) { if (t77565) { i_41935 = box(i_41935->v); (i_41935->v = Value((num(i_41935->v) + 1.0)));
 } if (!less(i_41935->v, Value(M7_41920), 0)) break;
{
double k_41936 = Jmod(num(add(i_41935->v, Value(1.0))), M7_41920); double sun_41937 = ({ double t77566 = (0.8 + ((0.16 * num(e_41934->v)) / 3.0)); (t77566 + (0.1 * std::cos((((num(add(i_41935->v, Value(0.5))) / M7_41920) * 6.2832) + 1.9)))); }); Value c2_41938 = ({ const Value t77567 = sc_41897; ({ const Value t77568[] = {({ const Value t77569 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77570[] = {Value(function(w4978, "", 1, {Value(sun_41937), seed2_41919, Value(reinterpret_cast<uint64_t>(e_41934), 0), Value(reinterpret_cast<uint64_t>(i_41935), 0)}, 2))}; invoke(t77569, NM(16), SITE(48229), t77570, uint32_t(1)); }); }), Value(0.5)}; invoke(t77567, NM(584), SITE(48230), t77568, uint32_t(2)); }); });
(void)({ const Value t77571 = L5_41898; ({ const Value t77572[] = {({ Value t77573 = element(l_41924, e_41934->v); element(t77573, i_41935->v); }), element(element(l_41924, e_41934->v), k_41936), ({ const Value t77577 = ({ Value t77575; t77575 = ({ const Value t77576 = element(l_41924, add(e_41934->v, Value(1.0))); if (t77576.none()) goto L77574; element(t77576, k_41936); }); L77574: t77575; }); truthy(t77577) ? t77577 : top3_41925; }), ({ const Value t77581 = ({ Value t77579; t77579 = ({ const Value t77580 = element(l_41924, add(e_41934->v, Value(1.0))); if (t77580.none()) goto L77578; element(t77580, num(i_41935->v)); }); L77578: t77579; }); truthy(t77581) ? t77581 : top3_41925; }), c2_41938, Value(4.0), ({ Value t77582 = i_41935->v; f4979(num(t77582), element(element(R6_41922, e_41934->v), 0.0), M7_41920, wide4_41917, seed2_41919, H7_41918); }), ({ Value t77583 = add(i_41935->v, Value(1.0)); f4979(num(t77583), element(element(R6_41922, e_41934->v), 0.0), M7_41920, wide4_41917, seed2_41919, H7_41918); }), ({ Value t77588 = add(i_41935->v, Value(1.0)); f4979(num(t77588), ({ const Value t77587 = ({ Value t77585; t77585 = ({ const Value t77586 = element(R6_41922, add(e_41934->v, Value(1.0))); if (t77586.none()) goto L77584; element(t77586, 0.0); }); L77584: t77585; }); truthy(t77587) ? t77587 : Value(1.0); }), M7_41920, wide4_41917, seed2_41919, H7_41918); }), ({ Value t77593 = i_41935->v; f4979(num(t77593), ({ const Value t77592 = ({ Value t77590; t77590 = ({ const Value t77591 = element(R6_41922, add(e_41934->v, Value(1.0))); if (t77591.none()) goto L77589; element(t77591, 0.0); }); L77589: t77590; }); truthy(t77592) ? t77592 : Value(1.0); }), M7_41920, wide4_41917, seed2_41919, H7_41918); })}; invoke(t77571, NM(1749), SITE(48231), t77572, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 144455
Value w5119(const Call& c) { (void)c;     Value p_42760 = c[0]; Value q2_42761 = c[1]; 
return Value((num(p_42760) - num(q2_42761)));
}
// f3 144528
Value w5140(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144720
Value w5190(const Call& c) { (void)c;   const Value a2_43035 = c.fn->held_()[0]; const double near15_43040 = num(c.fn->held_()[1]);  Value q2_43044 = c[0]; 
return Value((std::fabs(({ Value t79667 = element(q2_43044, 1.0); (num(t79667) - num(get(a2_43035, NM(61), SITE(49405)))); })) < (near15_43040 + 1.5)));
}
// top 145007
Value w5255(const Call& c) { (void)c;   const Value Ol_42482 = c.fn->held_()[0]; const double h4_42473 = num(c.fn->held_()[1]); const Value len3_42474 = c.fn->held_()[2];  Value z_43483 = c[0]; 
return (truthy(Ol_42482) ? f5096(z_43483, Ol_42482, len3_42474) : Value(h4_42473));
}
// function 146221
Value w5298(const Call& c) { (void)c;     Value d_43675 = c[0]; 
return listed({add(get(d_43675, NM(103), SITE(49641)), Value(40.0)), Value((num(get(d_43675, NM(101), SITE(49642))) - 40.0))});
}
// h4 146226
Value f5299(double e_43684, Value w_43665, Value side8_43682, Box* i_43678) { Globals& G = *now_; 
return ({ const Value t80120[] = {get(w_43665, NM(492), SITE(49643)), Value(((7900.0 + e_43684) + (less(side8_43682, Value(0.0), 1) ? 40.0 : 0.0))), i_43678->v}; call(G.hash_268, undefined, t80120, uint32_t(3)); });
}
// function 148384
Value w5331(const Call& c) { (void)c;     Value c2_44016 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44016) * 1.12) + 14.0)));
}
// function 156403
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44743 = c.fn->held_()[0];   
(void)(G.coming_5175 = true);
{ Finally fin_82384([&] {
(void)(G.coming_5175 = false);
});
{
(void)call(restage2_44743, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// week2 172157
Value f5675(Value s2_45952, Box* begin4_45906, Box* ctx_45898, Value D11_45896, Box* CATCH_45901, Box* SPARE2_45903, Box* TELL_45902, Box* FIXED_45904, Box* n3_45897) { 
(void)f5671(s2_45952, CATCH_45901, D11_45896, SPARE2_45903, TELL_45902, FIXED_45904);
Value x_45953 = f5688(s2_45952, n3_45897, D11_45896);
if (truthy(({ const Value t84803 = ({ const bool t84802 = (less(get(x_45953, NM(126), SITE(53464)), Value(8.0), 3) && less(get(x_45953, NM(126), SITE(53465)), Value(18.0), 0)); !t84802 ? Value(t84802) : get(get(x_45953, NM(116), SITE(53466)), NM(100), SITE(53467)); }); !truthy(t84803) ? t84803 : Value(!truthy(get(get(x_45953, NM(116), SITE(53468)), NM(1088), SITE(53469)))); }))) {
{
(void)({ const double t84804 = 1.0; set(get(x_45953, NM(116), SITE(53470)), NM(1088), Value(t84804), SITE(53471)); t84804; });
(void)({ const Value t84805 = D11_45896; ({ const Value t84806[] = {s2_45952, TX(3257)}; invoke(t84805, NM(742), SITE(53472), t84806, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5675(const Call& c) { (void)c; Box* begin4_45906 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; Box* CATCH_45901 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_45903 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_45902 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_45904 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5675(c[0], begin4_45906, ctx_45898, D11_45896, CATCH_45901, SPARE2_45903, TELL_45902, FIXED_45904, n3_45897)); }
// put7 172199
Value f5686(Value ok2_45987, Value t_45988, Value l_45983) { 
if (truthy(ok2_45987)) {
(void)({ const Value t84888 = l_45983; ({ const Value t84889[] = {t_45988}; invoke(t84888, NM(2), SITE(53562), t84889, uint32_t(1)); }); });
}
return undefined;
}
// waiting 172045
Value f5693(Value s2_46002, Box* n3_45897, Box* ctx_45898, Value D11_45896) { Globals& G = *now_; 
if ((!truthy(get(s2_46002, NM(2197), SITE(53600))) || (f5687(s2_46002, D11_45896) < 1.0))) {
return null;
}
Value x_46003 = f5688(s2_46002, n3_45897, D11_45896); Value p_46004 = ({ const bool t84915 = less(get(x_46003, NM(126), SITE(53601)), Value(18.0), 0); !t84915 ? Value(t84915) : get(get(s2_46002, NM(2197), SITE(53602)), NM(142), SITE(53603)); }); Value k_46005 = ({ const Value t84916 = G.ORDER2_5672; ({ const Value t84917[] = {Value(function(w5694, "", 1, {p_46004, x_46003}, 2))}; invoke(t84916, NM(208), SITE(53604), t84917, uint32_t(1)); }); });
return ({ const Value t84918 = k_46005; truthy(t84918) ? t84918 : null; });
}
Value w5693(const Call& c) { (void)c; Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45896 = c.fn->held_()[2]; return Value(f5693(c[0], n3_45897, ctx_45898, D11_45896)); }
// whoSells 173277
Value f5820(Value s2_46468, Value i_46469, Value mood_46470) { Globals& G = *now_; 
Value all6_46471 = ({ const Value t86254 = ({ const Value t86252 = element(G.SELLER_5876, mood_46470); ({ const Value t86253[] = {Value(function(w5821, "", 1, {i_46469}, 2))}; invoke(t86252, NM(70), SITE(54781), t86253, uint32_t(1)); }); }); ({ const Value t86255[] = {Value(function(w5822, "", 1, {}, 2))}; invoke(t86254, NM(16), SITE(54782), t86255, uint32_t(1)); }); }); Value had_46472 = ({ const Value t86257 = get(s2_46468, NM(2143), SITE(54785)); Value t86256 = get(t86257, NM(2318), SITE(54783)); if (!truthy(t86256)) { t86256 = Value(array()); set(t86257, NM(2318), t86256, SITE(54784)); } t86256; }); Value here3_46473 = ({ const Value t86258 = get(s2_46468, NM(1310), SITE(54786)); ({ const Value t86259[] = {Value(function(w5823, "", 1, {}, 2))}; invoke(t86258, NM(16), SITE(54787), t86259, uint32_t(1)); }); }); Value fresh5_46474 = ({ const Value t86260 = all6_46471; ({ const Value t86261[] = {Value(function(w5824, "", 1, {here3_46473, had_46472}, 2))}; invoke(t86260, NM(70), SITE(54788), t86261, uint32_t(1)); }); }); Value some2_46475 = (truthy(lengthOf(fresh5_46474, SITE(54790))) ? fresh5_46474 : ({ const Value t86262 = all6_46471; ({ const Value t86263[] = {Value(function(w5825, "", 1, {here3_46473, had_46472}, 2))}; invoke(t86262, NM(70), SITE(54789), t86263, uint32_t(1)); }); })); Value from4_46476 = ({ const Value t86264[] = {s2_46468, (truthy(lengthOf(some2_46475, SITE(54791))) ? some2_46475 : all6_46471)}; call(G.pick4_5714, undefined, t86264, uint32_t(2)); });
(void)({ const Value t86265 = had_46472; ({ const Value t86266[] = {from4_46476}; invoke(t86265, NM(2), SITE(54792), t86266, uint32_t(1)); }); });
if (less(lengthOf(had_46472, SITE(54793)), Value(12.0), 1)) {
(void)({ const Value t86267 = had_46472; invoke(t86267, NM(224), SITE(54794), nullptr, uint32_t(0)); });
}
return from4_46476;
}
// function 174713
Value w5901(const Call& c) { (void)c;   const Value car3_46736 = c.fn->held_()[0];  Value q2_46741 = c[0]; 
return Value(({ Value t87231 = get(q2_46741, NM(80), SITE(55718)); equal(t87231, get(car3_46736, NM(80), SITE(55719))); }));
}
// function 175171
Value w5929(const Call& c) { (void)c;     Value x_46880 = c[0]; 
return ({ const Value t87989 = regex(TX(3814), ""); ({ const Value t87990[] = {x_46880}; invoke(t87989, NM(72), SITE(56570), t87990, uint32_t(1)); }); });
}
// without4 175403
Value f5954(Value s2_46965) { Globals& G = *now_; 
Value swap4_46966 = Value(function(w5955, "swap4", 1, {}, 2)); Value e_46967 = get(s2_46965, NM(2240), SITE(56905));
(void)({ const Value t88328 = get(s2_46965, NM(1508), SITE(56906)); ({ const Value t88329[] = {swap4_46966}; invoke(t88328, NM(21), SITE(56907), t88329, uint32_t(1)); }); });
(void)f5955(get(s2_46965, NM(2088), SITE(56908)));
(void)({ const Value t88332 = ({ const Value t88330 = get(s2_46965, NM(1310), SITE(56909)); ({ const Value t88331[] = {Value(function(w5956, "", 1, {}, 2))}; invoke(t88330, NM(70), SITE(56910), t88331, uint32_t(1)); }); }); set(s2_46965, NM(1310), t88332, SITE(56911)); t88332; });
(void)({ const Value t88336 = ({ const Value t88334 = ({ const Value t88333 = get(s2_46965, NM(2275), SITE(56912)); truthy(t88333) ? t88333 : Value(array()); }); ({ const Value t88335[] = {Value(function(w5957, "", 1, {}, 2))}; invoke(t88334, NM(70), SITE(56913), t88335, uint32_t(1)); }); }); set(s2_46965, NM(2275), t88336, SITE(56914)); t88336; });
(void)({ const Value t88340 = ({ const Value t88338 = ({ const Value t88337 = get(s2_46965, NM(695), SITE(56915)); truthy(t88337) ? t88337 : Value(array()); }); ({ const Value t88339[] = {Value(function(w5958, "", 1, {}, 2))}; invoke(t88338, NM(70), SITE(56916), t88339, uint32_t(1)); }); }); set(s2_46965, NM(695), t88340, SITE(56917)); t88340; });
if (!truthy(get(get(s2_46965, NM(2143), SITE(56918)), NM(659), SITE(56919)))) {
{
(void)({ const double t88341 = 1.0; set(get(s2_46965, NM(2143), SITE(56920)), NM(659), Value(t88341), SITE(56921)); t88341; });
for (Walk t88342(listed({TX(3931), TX(3932), TX(3024), TX(3933), TX(3504), TX(1320)})); t88342.next();) { Value k_46973 = t88342.now();
if (truthy(element(s2_46965, k_46973))) {
(void)({ const Value t88344 = ({ const Value t88343[] = {element(s2_46965, k_46973)}; call(G.renamed_5951, undefined, t88343, uint32_t(1)); }); put(s2_46965, k_46973, t88344); t88344; });
}
}
}
}
if (truthy(({ const Value t88351 = ({ const Value t88345 = e_46967; !truthy(t88345) ? t88345 : Value(equal(get(e_46967, NM(83), SITE(56922)), TX(767))); }); !truthy(t88351) ? t88351 : ({ const Value t88350 = ({ const Value t88346 = G.GONE2_5127; ({ const Value t88347[] = {get(e_46967, NM(1119), SITE(56923))}; invoke(t88346, NM(84), SITE(56924), t88347, uint32_t(1)); }); }); truthy(t88350) ? t88350 : ({ const Value t88348 = G.GONE2_5127; ({ const Value t88349[] = {get(e_46967, NM(2034), SITE(56925))}; invoke(t88348, NM(84), SITE(56926), t88349, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88352 = 5.0; set(e_46967, NM(1119), Value(t88352), SITE(56927)); t88352; });
(void)({ const double t88353 = 23.0; set(e_46967, NM(2034), Value(t88353), SITE(56928)); t88353; });
(void)({ const Value t88356 = ({ const Value t88354 = get(e_46967, NM(2334), SITE(56929)); ({ const Value t88355[] = {Value(function(w5959, "", 1, {}, 2))}; invoke(t88354, NM(16), SITE(56930), t88355, uint32_t(1)); }); }); set(e_46967, NM(2334), t88356, SITE(56931)); t88356; });
}
}
(void)({ const Value t88357 = G.TALE_5978; ({ const Value t88358[] = {s2_46965}; invoke(t88357, NM(1285), SITE(56932), t88358, uint32_t(1)); }); });
return f5539(s2_46965);
}
// function 175469
Value w5972(const Call& c) { (void)c;     Value x_47010 = c[0]; 
return get(x_47010, NM(442), SITE(57128));
}
// moveLine 175751
Value f6002(Value s2_47061) { Globals& G = *now_; 
if (truthy(({ const bool t88701 = !truthy(get(s2_47061, NM(2197), SITE(57251))); t88701 ? Value(t88701) : get(get(s2_47061, NM(2197), SITE(57252)), NM(49), SITE(57253)); }))) {
return undefined;
}
(void)({ Value t88704 = get(s2_47061, NM(2197), SITE(57254)); ({ const Value t88703 = ({ const Value t88702[] = {s2_47061}; call(G.stamp2_5823, undefined, t88702, uint32_t(1)); }); set(t88704, NM(49), t88703, SITE(57255)); t88703; }); });

for (Walk t88705(({ Arr* t88706 = array(3); spread(t88706, get(s2_47061, NM(1508), SITE(57256))); t88706->push(get(s2_47061, NM(2088), SITE(57257))); spread(t88706, ({ const Value t88707 = get(s2_47061, NM(1310), SITE(57258)); ({ const Value t88708[] = {Value(function(w6004, "", 1, {}, 2))}; invoke(t88707, NM(16), SITE(57259), t88708, uint32_t(1)); }); })); Value{t88706}; })); t88705.next();) { Value c2_47065 = t88705.now();
if (truthy(c2_47065)) {
{
(void)({ const double t88709 = 1.0; set(c2_47065, NM(282), Value(t88709), SITE(57260)); t88709; });
for (Walk t88710(get(c2_47065, NM(2089), SITE(57261))); t88710.next();) { Value l_47066 = t88710.now();
if (equal(get(l_47066, NM(550), SITE(57262)), Value(2.0))) {
{
if (equal(get(l_47066, NM(127), SITE(57263)), TX(3991))) {
(void)eraseName(l_47066, NM(127));
} else {
if (!truthy(get(l_47066, NM(127), SITE(57264)))) {
(void)({ const Value t88713 = ({ const Value t88711[] = {({ Value t88712 = get(l_47066, NM(2090), SITE(57265)); add(t88712, Value(f6003(get(c2_47065, NM(495), SITE(57266))))); })}; call(G.r3_5707, undefined, t88711, uint32_t(1)); }); set(l_47066, NM(2090), t88713, SITE(57267)); t88713; });
}
}
}
}
}
}
}
}
for (Keys t88714(get(s2_47061, NM(610), SITE(57268))); t88714.next();) { Value i_47067 = t88714.now();
(void)({ Value t88718 = get(s2_47061, NM(610), SITE(57270)); ({ const Value t88717 = ({ const Value t88715[] = {({ Value t88716 = element(get(s2_47061, NM(610), SITE(57269)), i_47067); add(t88716, Value(f6003(i_47067))); })}; call(G.r3_5707, undefined, t88715, uint32_t(1)); }); put(t88718, i_47067, t88717); t88717; }); });
}
(void)({ Value t88721 = get(s2_47061, NM(2089), SITE(57273)); ({ const Value t88720 = ({ Obj* t88719 = object(1); copyInto(t88719, get(get(s2_47061, NM(2089), SITE(57271)), NM(2071), SITE(57272))); Value{t88719}; }); set(t88721, NM(343), t88720, SITE(57274)); t88720; }); });
(void)({ Value t88723 = get(s2_47061, NM(2089), SITE(57275)); ({ const Value t88722 = Value(object()); set(t88723, NM(2071), t88722, SITE(57276)); t88722; }); });
return undefined;
}
Value w6002(const Call& c) { (void)c;  return Value(f6002(c[0])); }
// function 176288
Value w6014(const Call& c) { (void)c;   const Value i_47073 = c.fn->held_()[0]; const Value A3_47076 = c.fn->held_()[1]; const double S44_47077 = num(c.fn->held_()[2]); const Value coat3_47074 = c.fn->held_()[3];  Value p3_47120 = c[0]; 
return ({ const Value t88911 = p3_47120; ({ const Value t88912[] = {i_47073, Value(((-num(get(({ const Value t88913 = get(A3_47076, NM(236), SITE(57392)); ({ const Value t88914[] = {Value((-1.0))}; invoke(t88913, NM(81), SITE(57393), t88914, uint32_t(1)); }); }), NM(7), SITE(57394)))) * S44_47077)), Value(((-num(get(({ const Value t88915 = get(A3_47076, NM(236), SITE(57395)); ({ const Value t88916[] = {Value((-1.0))}; invoke(t88915, NM(81), SITE(57396), t88916, uint32_t(1)); }); }), NM(61), SITE(57397)))) * S44_47077)), Value(S44_47077), made(SHAPE(987), {coat3_47074, Value((num(lengthOf(get(A3_47076, NM(236), SITE(57398)), SITE(57399))) - 1.0))})}; invoke(t88911, NM(1137), SITE(57400), t88912, uint32_t(5)); }); });
}
// function 177543
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47539 = c.fn->held_()[0]; const Value t_47546 = c.fn->held_()[1]; const double run9_47547 = num(c.fn->held_()[2]); const Value y02_47542 = c.fn->held_()[3];  Value p_47551 = c[0]; 
(void)({ const Value t89767 = p_47551; ({ const Value t89768[] = {Value((num(ex_47539) - 0.23)), Value(0.0), Value(function(w6128, "", 1, {t_47546}, 2))}; invoke(t89767, NM(664), SITE(57939), t89768, uint32_t(3)); }); });
if ((run9_47547 > 0.03)) {
(void)({ const Value t89769 = p_47551; ({ const Value t89770[] = {listed({listed({ex_47539, y02_47542}), listed({add(ex_47539, Value((0.005 * std::sin((num(t_47546) * 23.0))))), ({ const Value t89771[] = {y02_47542, Value(0.1), ({ const Value t89772[] = {t_47546, Value(0.6), Value(0.8)}; call(G.S24_6042, undefined, t89772, uint32_t(3)); })}; call(G.mix20_6039, undefined, t89771, uint32_t(3)); })})}), TX(4244), Value((0.008 + (0.016 * run9_47547)))}; invoke(t89769, NM(117), SITE(57940), t89770, uint32_t(3)); }); });
}
return undefined;
}
// function 178853
Value w6244(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value D11_47915 = c.fn->held_()[1];  Value p2_47979 = c[0]; 
(void)({ const Value t90842 = p2_47979; ({ const Value t90843[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4429)}; invoke(t90842, NM(61), SITE(58516), t90843, uint32_t(5)); }); });
for (Walk t90844(listed({Value(0.5), Value(2.2)})); t90844.next();) { Value a2_47980 = t90844.now();
(void)({ const Value t90845 = p2_47979; ({ const Value t90846[] = {a2_47980, Value(2.7), Value(0.07), TX(4290)}; invoke(t90845, NM(171), SITE(58517), t90846, uint32_t(4)); }); });
}
(void)({ const Value t90847 = p2_47979; ({ const Value t90848[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t90849[] = {get(D11_47915, NM(1073), SITE(58518))}; call(dim15_47917, undefined, t90849, uint32_t(1)); })}; invoke(t90847, NM(61), SITE(58519), t90848, uint32_t(5)); }); });
{ double a2_47981 = 0.0;
for (; (a2_47981 < 2.7); (void)(a2_47981 = (a2_47981 + 0.27))) {
(void)({ const Value t90851 = p2_47979; ({ const Value t90852[] = {listed({listed({Value(a2_47981), Value(0.0)}), listed({Value(a2_47981), Value(2.66)})}), TX(4078), Value(0.012)}; invoke(t90851, NM(117), SITE(58520), t90852, uint32_t(3)); }); });
} }
for (Walk t90853(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t90853.next();) { const Value t90854 = listOf(t90853.now()); Value a2_47982 = element(t90854, 0.0); Value b_47983 = element(t90854, 1.0); Value c2_47984 = element(t90854, 2.0); Value e_47985 = element(t90854, 3.0);
(void)({ const Value t90855 = p2_47979; ({ const Value t90856[] = {listed({listed({a2_47982, b_47983}), listed({c2_47984, e_47985})}), ({ const Value t90857[] = {get(D11_47915, NM(328), SITE(58521))}; call(dim15_47917, undefined, t90857, uint32_t(1)); }), Value(0.1)}; invoke(t90855, NM(117), SITE(58522), t90856, uint32_t(3)); }); });
}
for (Walk t90858(listed({Value(0.06), Value(1.33), Value(2.6)})); t90858.next();) { Value y_47986 = t90858.now();
(void)({ const Value t90859 = p2_47979; ({ const Value t90860[] = {listed({listed({Value(0.04), y_47986}), listed({Value(2.66), y_47986})}), ({ const Value t90861[] = {get(D11_47915, NM(328), SITE(58523))}; call(dim15_47917, undefined, t90861, uint32_t(1)); }), Value(0.1)}; invoke(t90859, NM(117), SITE(58524), t90860, uint32_t(3)); }); });
}
return undefined;
}
// function 180941
Value w6403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48411 = c.fn->held_()[0]; const double x02_48407 = num(c.fn->held_()[1]);  Value p_48420 = c[0]; 
if (less(t_48411, Value(6.6), 1)) {
{
Value q2_48421 = ({ const Value t92307[] = {t_48411, Value(6.6), Value(9.6)}; call(G.S37_6195, undefined, t92307, uint32_t(3)); });
(void)({ const Value t92308[] = {p_48420, Value(x02_48407), q2_48421, t_48411}; call(G.glitter_6226, undefined, t92308, uint32_t(4)); });
double f3_48422 = Jmod((num(t_48411) * 1.1), 1.0);
if (less(t_48411, Value(12.0), 0)) {
(void)({ const Value t92309 = p_48420; ({ const Value t92310[] = {Value((x02_48407 + 0.01)), ({ const Value t92311[] = {Value(0.21), Value(0.015), Value((f3_48422 * f3_48422))}; call(G.mix24_6190, undefined, t92311, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92309, NM(549), SITE(59263), t92310, uint32_t(6)); }); });
}
}
}
return undefined;
}
// landed 181127
Value f6466(Value c2_48624) { 
const Value t92612 = c2_48624; needObject(t92612); Value P15_48625 = get(t92612, NM(876), SITE(59503)); Value G22_48626 = get(t92612, NM(703), SITE(59504)); Value X_48627 = add(get(P15_48625, NM(186), SITE(59505)), Value(1.0)); double hit3_48628 = 2.6; double half__48629 = 7.4; double len3_48630 = 14.4;
return made(SHAPE(1041), {Value(len3_48630), listed({Value(half__48629)}), Value(function(w6468, "view", 1, {Value(half__48629), P15_48625}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48628)}), listed({Value(hit3_48628), TX(4722), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1419), Value(3.0)}), listed({Value((half__48629 + 0.3)), TX(4726), Value(0.0), Value(0.5), Value(len3_48630)}), listed({Value((half__48629 + 2.28)), TX(4727), Value(0.0), Value(0.7), Value((half__48629 + 4.2))})}), Value(function(w6469, "at", 1, {Value(half__48629), P15_48625, X_48627, Value(hit3_48628)}, 0))});
}
Value w6466(const Call& c) { (void)c;  return Value(f6466(c[0])); }
// x 181128
double f6467(Value t_48632, double hit3_48628) { 
return (less(t_48632, Value(hit3_48628), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48632) / hit3_48628)), 1.5)) : 0.0);
}
// function 181274
Value w6516(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48758 = c[0]; 
return ({ const Value t92862 = p2_48758; ({ const Value t92863[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4760), G.INK14_6194, Value(0.005)}; invoke(t92862, NM(124), SITE(59670), t92863, uint32_t(4)); }); });
}
// fit3 181740
Value f6612(Value c2_49160) { Globals& G = *now_; 
const Value t93588 = c2_49160; needObject(t93588); Value G22_49161 = get(t93588, NM(703), SITE(60094)); Value d_49162 = ({ const Value t93589[] = {G22_49161}; call(G.side7_6260, undefined, t93589, uint32_t(1)); }); Value mx_49163 = ({ const Value t93590[] = {G22_49161}; call(G.lean5_6261, undefined, t93590, uint32_t(1)); }); bool gas_49164 = equal(get(c2_49160, NM(1390), SITE(60095)), TX(4820)); Value y_49165 = get(G22_49161, NM(2406), SITE(60096));
if (truthy(({ const bool t93591 = gas_49164; !t93591 ? Value(t93591) : get(G22_49161, NM(1073), SITE(60097)); }))) {
return f6608(c2_49160);
}
return made(SHAPE(1003), {TX(4817), listed({Value((num(mx_49163) - (num(d_49162) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49160, NM(425), SITE(60098)), TX(4817)})}), ({ Arr* t93592 = array(3); t93592->push(listed({Value(0.06), TX(4816)})); spread(t93592, ({ const Value t93593[] = {({ const Value t93594[] = {Value(1.72), Value(3.2)}; call(G.backs2_6031, undefined, t93594, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93593, uint32_t(2)); })); t93592->push(listed({Value(3.83), TX(4811)})); Value{t93592}; }), Value(function(w6613, "at", 1, {c2_49160, mx_49163, d_49162, y_49165, Value(gas_49164)}, 0))});
}
Value w6612(const Call& c) { (void)c;  return Value(f6612(c[0])); }
// view 184567
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49724 = num(c.fn->held_()[0]); const double B14_49725 = num(c.fn->held_()[1]); const Value P15_49719 = c.fn->held_()[2]; const Value view10_49727 = c.fn->held_()[3];  Value t_49728 = c[0]; 
return (truthy(({ const Value t94534[] = {t_49728, Value(A3_49724), Value(B14_49725)}; call(G.on12_6366, undefined, t94534, uint32_t(3)); })) ? listed({get(P15_49719, NM(186), SITE(60783)), Value(1.3), Value((({ Value t94533 = get(P15_49719, NM(595), SITE(60784)); (num(t94533) - num(get(P15_49719, NM(12), SITE(60785)))); }) / 1.7))}) : view10_49727);
}
// setRival 193714
Value f6833() { Globals& G = *now_; 
Value b_50058 = ({ const Value t95479[] = {get(G.S43_6763, NM(495), SITE(61655))}; call(G.best_6794, undefined, t95479, uint32_t(1)); }); Value c2_50059 = ({ Value t95480 = G.cars5_6741; element(t95480, get(G.S43_6763, NM(495), SITE(61656))); }); Value tr_50060 = ({ const Value t95481[] = {get(G.S43_6763, NM(495), SITE(61657))}; call(G.track2_6768, undefined, t95481, uint32_t(1)); }); Value mine7_50061 = ({ const Value t95483 = ({ const bool t95482 = equal(get(G.S43_6763, NM(1913), SITE(61658)), TX(3003)); !t95482 ? Value(t95482) : b_50058; }); !truthy(t95483) ? t95483 : get(G.venue_7081, NM(628), SITE(61659)); });
(void)({ const Value t95484 = null; set(G.S43_6763, NM(2551), t95484, SITE(61660)); t95484; });
if (truthy(({ const Value t95486 = ({ const Value t95485 = call(G.friend_5177, undefined, nullptr, uint32_t(0)); !truthy(t95485) ? t95485 : Value(equal(get(G.S43_6763, NM(1221), SITE(61661)), TX(52))); }); !truthy(t95486) ? t95486 : Value(!truthy(get(G.S43_6763, NM(680), SITE(61662)))); }))) {
{
Value n3_50067 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
(void)({ Value t95489 = G.S43_6763; ({ const Value t95488 = ({ Value t95487 = G.cars5_6741; f5430(n3_50067, t95487, G.shape11_5114); }); set(t95489, NM(2551), t95488, SITE(61663)); t95488; }); });
(void)({ const Value t95490 = G.host4_6744; ({ const Value t95491[] = {TX(3076), (truthy(get(G.S43_6763, NM(2551), SITE(61666))) ? made(SHAPE(1219), {get(get(G.S43_6763, NM(2551), SITE(61664)), NM(495), SITE(61665)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95490, NM(2528), SITE(61667), t95491, uint32_t(2)); }); });
(void)call(G.back4_5183, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6763, NM(1221), SITE(61668)), TX(52)) || equal(get(G.S43_6763, NM(1913), SITE(61669)), TX(3560)))) {
{
(void)({ const Value t95492 = G.host4_6744; ({ const Value t95493[] = {TX(3076), made(SHAPE(1220), {Value((-1.0))})}; invoke(t95492, NM(2528), SITE(61670), t95493, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6763, NM(680), SITE(61671)))) {
{
Value r4_50068 = ({ Value t95496 = G.S43_6763; ({ const Value t95495 = ({ const Value t95494 = G.runs4_7088; invoke(t95494, NM(1913), SITE(61672), nullptr, uint32_t(0)); }); set(t95496, NM(2551), t95495, SITE(61673)); t95495; }); });
if (truthy(r4_50068)) {
{
(void)({ const Value t95498 = ({ const Value t95497[] = {get(r4_50068, NM(495), SITE(61674))}; call(G.shape11_5114, undefined, t95497, uint32_t(1)); }); set(r4_50068, NM(83), t95498, SITE(61675)); t95498; });
(void)({ const Value t95501 = ({ const Value t95499[] = {get(r4_50068, NM(83), SITE(61676)), ({ const Value t95500[] = {get(r4_50068, NM(91), SITE(61677))}; call(G.idOf_384, undefined, t95500, uint32_t(1)); }), null}; call(G.other_387, undefined, t95499, uint32_t(3)); }); set(r4_50068, NM(1223), t95501, SITE(61678)); t95501; });
}
}
(void)({ const Value t95502 = G.host4_6744; ({ const Value t95503[] = {TX(3076), (truthy(r4_50068) ? get(r4_50068, NM(2528), SITE(61679)) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95502, NM(2528), SITE(61680), t95503, uint32_t(2)); }); });
return undefined;
}
}
Value g_50062 = (truthy(mine7_50061) ? f5421(get(b_50058, NM(1189), SITE(61681)), MISSING) : ({ const Value t95504 = G.venue_7081; ({ const Value t95505[] = {({ const Value t95506[] = {f5421(get(c2_50059, NM(1189), SITE(61682)), MISSING), ({ Value t95507 = G.SKILL2_6797; element(t95507, get(G.S43_6763, NM(2553), SITE(61683))); })}; call(G.paced_6798, undefined, t95506, uint32_t(2)); }), get(G.S43_6763, NM(495), SITE(61684))}; invoke(t95504, NM(1154), SITE(61685), t95505, uint32_t(2)); }); })); Value car3_50063 = f6813(get(G.S43_6763, NM(495), SITE(61686)), TX(52)); Value own9_50064 = (truthy(mine7_50061) ? car3_50063 : ({ Obj* t95508 = object(3); copyInto(t95508, car3_50063); t95508->put(NM(2025), get(get(c2_50059, NM(1266), SITE(61687)), NM(2025), SITE(61688))); t95508->put(NM(2053), get(c2_50059, NM(2053), SITE(61689))); Value{t95508}; })); Value pos_50065 = ({ Value t95510 = get(tr_50060, NM(1852), SITE(61690)); f5426(g_50062, t95510, ({ Value t95509 = get(tr_50060, NM(1852), SITE(61691)); add(t95509, get(tr_50060, NM(2023), SITE(61692))); })); }); Value v_50066 = (truthy(({ const Value t95513 = mine7_50061; !truthy(t95513) ? t95513 : get(b_50058, NM(0), SITE(61698)); })) ? made(SHAPE(800), {get(b_50058, NM(0), SITE(61693)), get(b_50058, NM(2026), SITE(61694))}) : ({ Value t95511 = get(own9_50064, NM(2053), SITE(61695)); Value t95512 = get(c2_50059, NM(2552), SITE(61696)); f5428(own9_50064, t95511, t95512, pos_50065, get(tr_50060, NM(1852), SITE(61697))); }));
(void)({ Value t95517 = G.S43_6763; ({ const Value t95516 = made(SHAPE(1221), {(truthy(mine7_50061) ? TX(5055) : TX(5056)), pos_50065, ({ const Value t95514[] = {get(G.S43_6763, NM(495), SITE(61699))}; call(G.shape11_5114, undefined, t95514, uint32_t(1)); }), ({ const Value t95515[] = {pos_50065, get(tr_50060, NM(1852), SITE(61700))}; call(G.crossing_5173, undefined, t95515, uint32_t(2)); })}); set(t95517, NM(2551), t95516, SITE(61701)); t95516; }); });
(void)({ const Value t95518 = G.host4_6744; ({ const Value t95519[] = {TX(3076), made(SHAPE(1219), {get(G.S43_6763, NM(495), SITE(61702)), ({ Value t95522 = get(own9_50064, NM(2024), SITE(61703)); add(t95522, Value(({ Value t95521 = get(c2_50059, NM(2552), SITE(61704)); (num(t95521) * ({ Value t95520 = get(own9_50064, NM(2005), SITE(61705)); (num(t95520) - num(get(own9_50064, NM(2024), SITE(61706)))); })); }))); }), pos_50065, get(v_50066, NM(0), SITE(61707)), get(v_50066, NM(2026), SITE(61708))})}; invoke(t95518, NM(2528), SITE(61709), t95519, uint32_t(2)); }); });
return undefined;
}
Value w6833(const Call& c) { (void)c;  return Value(f6833()); }
// function 196269
Value w6881(const Call& c) { (void)c;   const Value c2_50220 = c.fn->held_()[0];  Value l_50224 = c[0]; 
return Value(({ Value t96340 = get(l_50224, NM(80), SITE(62534)); equal(t96340, get(c2_50220, NM(104), SITE(62535))); }));
}
// letGrip 196590
Value f6893() { Globals& G = *now_; 
Value e_50269 = G.focusOn_7123;
(void)(G.grip_7124 = false);
if (truthy(({ const Value t96524[] = {e_50269}; call(G.typing_7126, undefined, t96524, uint32_t(1)); }))) {
{
(void)({ const Value t96525 = e_50269; ({ const Value t96526[] = {({ const Value t96527[] = {TX(5213), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(62756)), t96527, uint32_t(2)); })}; invoke(t96525, NM(2608), SITE(62757), t96526, uint32_t(1)); }); });
if (truthy(get(e_50269, NM(2016), SITE(62758)))) {
(void)({ const Value t96528 = e_50269; ({ const Value t96529[] = {({ const Value t96530[] = {TX(5214), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2607), SITE(62759)), t96530, uint32_t(2)); })}; invoke(t96528, NM(2608), SITE(62760), t96529, uint32_t(1)); }); });
}
if (truthy(get(e_50269, NM(2016), SITE(62761)))) {
{
(void)({ const Value t96531 = e_50269; invoke(t96531, NM(1399), SITE(62762), nullptr, uint32_t(0)); });
if (truthy(get(e_50269, NM(2016), SITE(62763)))) {
(void)({ Value t96533; t96533 = ({ const Value t96534 = e_50269; const Value t96535 = get(t96534, NM(2609), SITE(62764)); if (t96535.none()) goto L96532; call(t96535, t96534, nullptr, uint32_t(0)); }); L96532: t96533; });
}
}
}
}
}
return undefined;
}
// wander 197437
Value f6906(Value t_50368, double dt_50369) { Globals& G = *now_; 
for (Walk t97280(({ const Value t97281 = G.venue_7081; ({ const Value t97282[] = {t_50368, Value(dt_50369), made(SHAPE(1246), {get(get(get(G.S43_6763, NM(1137), SITE(63634)), NM(1556), SITE(63635)), NM(1852), SITE(63636)), Value((equal(get(G.S43_6763, NM(603), SITE(63637)), TX(52)) && less(get(t_50368, NM(2532), SITE(63638)), Value(0.0), 1))), Value(function(w6907, "send", 2, {}, 2))})}; invoke(t97281, NM(2635), SITE(63639), t97282, uint32_t(3)); }); })); t97280.next();) { Value n3_50372 = t97280.now();
{
Value a2_50373 = ({ Value t97284; t97284 = ({ const Value t97285 = get(get(G.venue_7081, NM(234), SITE(63640)), NM(2190), SITE(63641)); if (t97285.none()) goto L97283; get(t97285, NM(91), SITE(63642)); }); L97283: t97284; });
if (equal(n3_50372, TX(1375))) {
(void)({ const Value t97286 = G.pa_6745; ({ const Value t97287[] = {Value(1.0), TX(1375)}; invoke(t97286, NM(1173), SITE(63643), t97287, uint32_t(2)); }); });
} else {
if (equal(n3_50372, TX(118))) {
(void)({ const Value t97288 = G.pa_6745; ({ const Value t97289[] = {Value(1.0), TX(118)}; invoke(t97288, NM(1173), SITE(63644), t97289, uint32_t(2)); }); });
} else {
(void)({ const Value t97290 = G.pa_6745; ({ const Value t97291[] = {Value((equal(n3_50372, TX(566)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97294 = (equal(n3_50372, TX(566)) ? TX(566) : a2_50373); !truthy(t97294) ? t97294 : ({ const Value t97292 = G.pa_6745; ({ const Value t97293[] = {(equal(n3_50372, TX(566)) ? TX(566) : a2_50373)}; invoke(t97292, NM(84), SITE(63645), t97293, uint32_t(1)); }); }); })) ? (equal(n3_50372, TX(566)) ? TX(566) : a2_50373) : TX(5353))}; invoke(t97290, NM(1173), SITE(63646), t97291, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// moved 197678
Value w6920(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97588[] = {(truthy(get(G.pad2_7151, NM(220), SITE(63965))) ? call(G.first3_7136, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7132, undefined, t97588, uint32_t(1)); });
}
// function 116
Value w6958(const Call& c) { (void)c;   const double a2_50441 = num(c.fn->held_()[0]); const double b_50442 = num(c.fn->held_()[1]); const Value n3_50440 = c.fn->held_()[2];  Value __50443 = c[0]; Value i_50444 = c[1]; 
return Value((a2_50441 + ({ double t97701 = ((b_50442 - a2_50441) * num(i_50444)); (t97701 / (num(n3_50440) - 1.0)); })));
}
// still 936
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50807 = c[0]; 
return Value((equal(c2_50807, get(G.C_30, NM(211), SITE(64946))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(64945))) * 0.3)) : 1.0));
}
// live 2422
Value w7228(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value SANS3_51230 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value U2_51227 = c.fn->held_()[8];  Value p_51744 = c[0]; Value S44_51745 = c[1]; Value D11_51746 = c[2]; Value v_51747 = c[3]; 
Value t_51748 = get(v_51747, NM(174), SITE(66563)); Value N8_51749 = TX(5843); Value hub2_51750 = TX(1913);
(void)({ const Value t100871 = listed({({ const Value t100869[] = {t_51748, D11_51746}; call(fuel2_51222, undefined, t100869, uint32_t(2)); }), ({ const Value t100870[] = {t_51748}; call(water5_51221, undefined, t100870, uint32_t(1)); })}); ({ const Value t100872[] = {Value(function(w7229, "", 2, {p_51744, clk2_51216, clamp64_51218, N8_51749, hub2_51750, self}, 2))}; invoke(t100871, NM(21), SITE(66564), t100872, uint32_t(1)); }); });
(void)({ const Value t100878 = listed({listed({TX(5833), ({ const Value t100873 = get(v_51747, NM(220), SITE(66565)); !truthy(t100873) ? t100873 : Value(!truthy(get(t_51748, NM(2532), SITE(66566)))); })}), listed({TX(5833), ({ const Value t100876 = ({ const Value t100874 = get(v_51747, NM(220), SITE(66567)); !truthy(t100874) ? t100874 : get(t_51748, NM(2532), SITE(66568)); }); !truthy(t100876) ? t100876 : Value(less(({ const Value t100875 = get(t_51748, NM(2695), SITE(66569)); truthy(t100875) ? t100875 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t100877 = get(v_51747, NM(220), SITE(66570)); !truthy(t100877) ? t100877 : Value(!!truthy(get(t_51748, NM(2696), SITE(66571)))); })}), listed({TX(5833), Value(!!truthy(get(t_51748, NM(1512), SITE(66572))))})}); ({ const Value t100879[] = {Value(function(w7230, "", 2, {p_51744}, 2))}; invoke(t100878, NM(21), SITE(66573), t100879, uint32_t(1)); }); });
(void)f7152(p_51744, get(v_51747, NM(1110), SITE(66574)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t100880 = p_51744; ({ const Value t100881[] = {get(v_51747, NM(38), SITE(66575)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t100882 = v_51747; ({ const Value t100883[] = {TX(5836), TX(5844)}; invoke(t100882, NM(190), SITE(66576), t100883, uint32_t(2)); }); }), ({ Obj* t100884 = object(2); copyInto(t100884, SANS3_51230); t100884->put(NM(1960), Value(14.0)); Value{t100884}; })}; invoke(t100880, NM(2732), SITE(66577), t100881, uint32_t(6)); }); });
for (Walk t100885(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t100887[] = {Value(((-128.0) + (256.0 * num(f7157(v_51747, f7153(D11_51746, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100887, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t100888 = p_51744; ({ const Value t100889[] = {S44_51745, get(v_51747, NM(0), SITE(66578))}; invoke(t100888, NM(1502), SITE(66579), t100889, uint32_t(2)); }); })})})); t100885.next();) { const Value t100886 = listOf(t100885.now()); Value X_51758 = element(t100886, 0.0); Value y_51759 = element(t100886, 1.0); Value L5_51760 = element(t100886, 2.0); Value w_51761 = element(t100886, 3.0);
{
(void)({ const Value t100890 = p_51744; ({ const Value t100891[] = {X_51758, y_51759, w_51761, TX(5566), L5_51760, Value(3.0), N8_51749, Value(0.0)}; invoke(t100890, NM(1512), SITE(66580), t100891, uint32_t(8)); }); });
(void)({ const Value t100892 = p_51744; ({ const Value t100893[] = {X_51758, y_51759, Value(9.0), hub2_51750}; invoke(t100892, NM(349), SITE(66581), t100893, uint32_t(4)); }); });
(void)({ const Value t100894 = p_51744; ({ const Value t100895[] = {X_51758, y_51759, Value(9.0), Value(0.9), TX(5845)}; invoke(t100894, NM(48), SITE(66582), t100895, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3170
Value w7291(const Call& c) { (void)c;   const Value p_52193 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value Y_52196 = c.fn->held_()[2];  const Value t102039 = listOf(c[0]); Value x_52217 = element(t102039, 0.0); Value y_52218 = element(t102039, 1.0); Value n4_52219 = element(t102039, 2.0); Value b_52220 = element(t102039, 3.0); Value i_52221 = c[1]; 
double r4_52222 = (less(i_52221, Value(3.0), 1) ? 17.0 : (truthy(i_52221) ? 12.2 : 16.0));
(void)({ const Value t102040 = p_52193; ({ const Value t102041[] = {x_52217, y_52218, Value((r4_52222 + 0.8)), TX(5909)}; invoke(t102040, NM(349), SITE(67242), t102041, uint32_t(4)); }); });
(void)({ const Value t102042 = p_52193; ({ const Value t102043[] = {x_52217, y_52218, Value(r4_52222), TX(4785), TX(6034)}; invoke(t102042, NM(914), SITE(67243), t102043, uint32_t(5)); }); });
(void)({ const Value t102044 = p_52193; ({ const Value t102045[] = {x_52217, y_52218, Value((r4_52222 + 0.3)), Value(0.7), TX(6035)}; invoke(t102044, NM(48), SITE(67244), t102045, uint32_t(5)); }); });
{ double k_52223 = 0.0;
for (; (k_52223 <= 8.0); (k_52223 = (k_52223 + 1.0))) {
{
Value g_52224 = ({ const Value t102047[] = {Value(((-52.0) + (k_52223 * 13.0)))}; call(clk2_51216, undefined, t102047, uint32_t(1)); }); double c2_52225 = std::cos(num(g_52224)); double s2_52226 = std::sin(num(g_52224)); bool h4_52227 = (((!equal(i_52221, Value(0.0)) && !equal(i_52221, Value(2.0))) && (k_52223 == 8.0)) || (equal(i_52221, Value(2.0)) && (k_52223 == 0.0)));
(void)({ const Value t102048 = p_52193; ({ const Value t102049[] = {(h4_52227 ? TX(6037) : Y_52196), Value((truthy(Jmod(k_52223, 4.0)) ? 1.2 : 2.0)), add(x_52217, Value((c2_52225 * (r4_52222 - 1.6)))), add(y_52218, Value((s2_52226 * (r4_52222 - 1.6)))), add(x_52217, Value((c2_52225 * (r4_52222 - (truthy(Jmod(k_52223, 4.0)) ? 3.0 : 4.6))))), add(y_52218, Value((s2_52226 * (r4_52222 - (truthy(Jmod(k_52223, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102048, NM(49), SITE(67245), t102049, uint32_t(6)); }); });
}
} }
(void)({ const Value t102050 = p_52193; ({ const Value t102051[] = {n4_52219, x_52217, add(y_52218, Value((r4_52222 * 0.6))), Value(((less(i_52221, Value(0.0), 1) && less(i_52221, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52196, made(SHAPE(1309), {Value(3.6), Value((r4_52222 * 1.4))})}; invoke(t102050, NM(440), SITE(67246), t102051, uint32_t(6)); }); });
return undefined;
}
// live 3182
Value w7292(const Call& c) { (void)c; Value self = c.self;  const Value clamp64_51218 = c.fn->held_()[0]; const Value volt2_51224 = c.fn->held_()[1]; const Value fuel2_51222 = c.fn->held_()[2]; const Value water5_51221 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value SANS3_51230 = c.fn->held_()[5]; const Value U2_51227 = c.fn->held_()[6];  Value p_52228 = c[0]; Value S44_52229 = c[1]; Value D11_52230 = c[2]; Value v_52231 = c[3]; 
Value t_52232 = get(v_52231, NM(174), SITE(67247)); Value N8_52233 = TX(6038); Value H7_52234 = TX(834);
(void)({ const Value t102061 = listed({({ const Value t102052[] = {Value((num(({ const Value t102053 = get(t_52232, NM(2054), SITE(67248)); truthy(t102053) ? t102053 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp64_51218, undefined, t102052, uint32_t(3)); }), ({ const Value t102054[] = {t_52232}; call(volt2_51224, undefined, t102054, uint32_t(1)); }), ({ const Value t102055[] = {t_52232, D11_52230}; call(fuel2_51222, undefined, t102055, uint32_t(2)); }), ({ const Value t102056[] = {t_52232}; call(water5_51221, undefined, t102056, uint32_t(1)); }), ({ const Value t102057[] = {Value((num(({ const Value t102058 = get(t_52232, NM(2695), SITE(67249)); truthy(t102058) ? t102058 : Value(0.0); })) / 8.0))}; call(clamp64_51218, undefined, t102057, uint32_t(1)); }), ({ const Value t102059[] = {Value(((num(({ const Value t102060 = get(t_52232, NM(2533), SITE(67250)); !t102060.none() ? t102060 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp64_51218, undefined, t102059, uint32_t(1)); })}); ({ const Value t102062[] = {Value(function(w7293, "", 2, {p_52228, clk2_51216, clamp64_51218, N8_52233, H7_52234, self}, 2))}; invoke(t102061, NM(21), SITE(67251), t102062, uint32_t(1)); }); });
(void)({ const Value t102063 = p_52228; ({ const Value t102064[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102063, NM(154), SITE(67252), t102064, uint32_t(8)); }); });
(void)({ const Value t102065 = p_52228; ({ const Value t102066[] = {get(v_52231, NM(1110), SITE(67253)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102067 = v_52231; ({ const Value t102068[] = {TX(6040), TX(6041)}; invoke(t102067, NM(190), SITE(67254), t102068, uint32_t(2)); }); }), ({ Obj* t102069 = object(2); copyInto(t102069, SANS3_51230); t102069->put(NM(1960), Value(24.0)); Value{t102069}; })}; invoke(t102065, NM(2732), SITE(67255), t102066, uint32_t(6)); }); });
(void)({ const Value t102070 = p_52228; ({ const Value t102071[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102070, NM(154), SITE(67256), t102071, uint32_t(8)); }); });
(void)({ const Value t102072 = p_52228; ({ const Value t102073[] = {get(v_52231, NM(38), SITE(67257)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102074 = v_52231; ({ const Value t102075[] = {TX(6040), TX(6041)}; invoke(t102074, NM(190), SITE(67258), t102075, uint32_t(2)); }); }), ({ Obj* t102076 = object(2); copyInto(t102076, SANS3_51230); t102076->put(NM(1960), Value(12.0)); Value{t102076}; })}; invoke(t102072, NM(2732), SITE(67259), t102073, uint32_t(6)); }); });
for (Walk t102077(listed({listed({Value((-74.0)), ({ const Value t102079[] = {Value(((-90.0) + (270.0 * num(f7157(v_52231, Value(240.0), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102079, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102080 = p_52228; ({ const Value t102081[] = {S44_52229, get(v_52231, NM(0), SITE(67260))}; invoke(t102080, NM(1502), SITE(67261), t102081, uint32_t(2)); }); })})})); t102077.next();) { const Value t102078 = listOf(t102077.now()); Value X_52240 = element(t102078, 0.0); Value w_52241 = element(t102078, 1.0);
{
(void)({ const Value t102082 = p_52228; ({ const Value t102083[] = {X_52240, Value(8.0), w_52241, TX(5566), Value(44.0), Value(3.0), N8_52233, Value(9.0)}; invoke(t102082, NM(1512), SITE(67262), t102083, uint32_t(8)); }); });
(void)({ const Value t102084 = p_52228; ({ const Value t102085[] = {X_52240, Value(8.0), Value(6.4), H7_52234}; invoke(t102084, NM(349), SITE(67263), t102085, uint32_t(4)); }); });
(void)({ const Value t102086 = p_52228; ({ const Value t102087[] = {X_52240, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102086, NM(48), SITE(67264), t102087, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3206
Value w7294(const Call& c) { (void)c;     Value r4_52242 = c[0]; 
return Value((std::ceil(((num(r4_52242) * 1.1) / 1000.0)) * 1000.0));
}
// bodyOf 3731
Value w7342(const Call& c) { Globals& G = *now_; (void)c;     Value i_52565 = c[0]; 
return (truthy(({ const bool t102894 = less(i_52565, Value((-10.0)), 0); !t102894 ? Value(t102894) : element(G.ROWS_126, i_52565); })) ? element(element(G.ROWS_126, i_52565), 0.0) : i_52565);
}
// kitOf 4316
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52569 = c[0]; 
return ({ const Value t102904 = ({ const Value t102902 = ({ const Value t102900 = global(NM(50), SITE(67743)); ({ const Value t102901[] = {G.KITS_130}; invoke(t102900, NM(112), SITE(67744), t102901, uint32_t(1)); }); }); ({ const Value t102903[] = {Value(function(w7346, "", 1, {place9_52569}, 2))}; invoke(t102902, NM(208), SITE(67745), t102903, uint32_t(1)); }); }); truthy(t102904) ? t102904 : TX(2); });
}
// screw 4717
Value w7392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52866 = c[0]; Value py2_52867 = c[1]; Value r4_52868 = c[2]; Value t103350 = c[3]; if (t103350.undef()) t103350 = Value(0.6); Value a2_52869 = t103350; 
(void)({ const Value t103351 = self; ({ const Value t103352[] = {px3_52866, py2_52867, r4_52868, ({ const Value t103353 = self; ({ const Value t103354[] = {px3_52866, py2_52867, r4_52868}; invoke(t103353, NM(1847), SITE(68051), t103354, uint32_t(3)); }); })}; invoke(t103351, NM(349), SITE(68052), t103352, uint32_t(4)); }); });
(void)({ const Value t103355 = self; ({ const Value t103356[] = {TX(6152), Value((num(r4_52868) * 0.32)), Value((num(px3_52866) - ((std::cos(num(a2_52869)) * num(r4_52868)) * 0.7))), Value((num(py2_52867) - ((std::sin(num(a2_52869)) * num(r4_52868)) * 0.7))), add(px3_52866, Value(((std::cos(num(a2_52869)) * num(r4_52868)) * 0.7))), add(py2_52867, Value(((std::sin(num(a2_52869)) * num(r4_52868)) * 0.7)))}; invoke(t103355, NM(49), SITE(68053), t103356, uint32_t(6)); }); });
return undefined;
}
// poly 4965
Value w7426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53074 = c[0]; Value r4_53075 = c[1]; Value c2_53076 = c[2]; Value e_53077 = c[3]; Value ew_53078 = c[4]; 
if (truthy(({ const Value t103742 = get(self, NM(36), SITE(68309)); !truthy(t103742) ? t103742 : ({ const Value t103740 = self; ({ const Value t103741[] = {element(q2_53074, 0.0), element(q2_53074, 1.0)}; invoke(t103740, NM(159), SITE(68310), t103741, uint32_t(2)); }); }); }))) {
(void)({ const Value t103743[] = {q2_53074, r4_53075, c2_53076, e_53077, ew_53078}; call(superGet(HOMECLASS, NM(581), false, self), self, t103743, uint32_t(5)); });
} else {
(void)({ const Value t103744 = self; ({ const Value t103745[] = {q2_53074, r4_53075}; invoke(t103744, NM(314), SITE(68311), t103745, uint32_t(2)); }); });
}
return undefined;
}
// back 5302
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_53225 = c[0]; Value S44_53226 = c[1]; 
(void)({ const Value t104235 = p_53225; ({ const Value t104236[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(676), TX(6261), Value(1.2)}; invoke(t104235, NM(581), SITE(68637), t104236, uint32_t(5)); }); });

(void)f7468((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53225);
(void)f7468(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53225);
(void)f7468((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53225);
(void)f7468(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53225);
(void)({ const Value t104237 = p_53225; ({ const Value t104238[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53225, NM(152), SITE(68638)))))), TX(6263)}; invoke(t104237, NM(653), SITE(68639), t104238, uint32_t(5)); }); });
(void)({ const Value t104239 = p_53225; ({ const Value t104240[] = {get(G.U_21, NM(126), SITE(68640)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53225, NM(152), SITE(68641)), Value(0.68), 0) ? made(SHAPE(1299), {Value(28.0)}) : made(SHAPE(1301), {Value(1.0), Value(20.0)}))}; invoke(t104239, NM(39), SITE(68642), t104240, uint32_t(6)); }); });
(void)({ const Value t104241 = p_53225; ({ const Value t104242[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104241, NM(349), SITE(68643), t104242, uint32_t(4)); }); });
(void)({ const Value t104243 = p_53225; ({ const Value t104244[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104243, NM(48), SITE(68644), t104244, uint32_t(5)); }); });
(void)({ const Value t104245 = p_53225; ({ const Value t104246[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104245, NM(349), SITE(68645), t104246, uint32_t(4)); }); });
(void)({ const Value t104247 = p_53225; ({ const Value t104248[] = {Value(0.0), Value(0.0), Value(92.0), TX(1913), TX(5773)}; invoke(t104247, NM(914), SITE(68646), t104248, uint32_t(5)); }); });
(void)({ const Value t104249 = p_53225; ({ const Value t104250[] = {S44_53226, Value(90.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104249, NM(2733), SITE(68647), t104250, uint32_t(3)); }); });
(void)({ const Value t104251 = p_53225; ({ const Value t104252[] = {S44_53226, get(S44_53226, NM(24), SITE(68648)), get(S44_53226, NM(130), SITE(68649)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104251, NM(1112), SITE(68650), t104252, uint32_t(6)); }); });
(void)({ const Value t104253 = p_53225; ({ const Value t104254[] = {S44_53226, Value(65.0), Value(16.5), TX(309), made(SHAPE(1311), {G.DIN_167})}; invoke(t104253, NM(2734), SITE(68651), t104254, uint32_t(5)); }); });
(void)({ const Value t104255 = p_53225; ({ const Value t104256[] = {add(TX(5584), get(S44_53226, NM(2735), SITE(68652))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104255, NM(440), SITE(68653), t104256, uint32_t(5)); }); });
(void)({ const Value t104257 = p_53225; ({ const Value t104258[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4856), TX(6267)}; invoke(t104257, NM(154), SITE(68654), t104258, uint32_t(7)); }); });
return undefined;
}
// front 5835
Value w7502(const Call& c) { (void)c;     Value p_53432 = c[0]; Value S44_53433 = c[1]; 
Value a2_53434 = ({ const Value t105069 = p_53432; ({ const Value t105070[] = {S44_53433, get(S44_53433, NM(24), SITE(69151))}; invoke(t105069, NM(1502), SITE(69152), t105070, uint32_t(2)); }); }); double c2_53435 = std::cos(num(a2_53434)); double s2_53436 = std::sin(num(a2_53434));
(void)({ const Value t105071 = p_53432; ({ const Value t105072[] = {TX(6410), Value(3.4), Value((c2_53435 * 75.0)), Value(((-11.0) + (s2_53436 * 75.0))), Value((c2_53435 * 86.0)), Value(((-11.0) + (s2_53436 * 86.0)))}; invoke(t105071, NM(49), SITE(69153), t105072, uint32_t(6)); }); });
return undefined;
}
// v 7510
Value w7676(const Call& c) { (void)c;     Value t_54290 = c[0]; 
return ({ const Value t107431 = get(t_54290, NM(0), SITE(71072)); truthy(t107431) ? t107431 : Value(0.0); });
}
// function 8403
Value w7786(const Call& c) { (void)c;   const Value e_54808 = c.fn->held_()[0]; const double wd_54806 = num(c.fn->held_()[1]); const double h4_54791 = num(c.fn->held_()[2]);  Value o_54809 = c[0]; 
return Value((({ double t108472 = std::fabs(({ Value t108471 = element(o_54809, 1.0); (num(t108471) - num(element(e_54808, 1.0))); })); (t108472 > ((num(add(element(o_54809, 3.0), Value(wd_54806))) / 2.0) + (h4_54791 * 0.42))); }) || (std::fabs(({ Value t108473 = element(o_54809, 2.0); (num(t108473) - num(element(e_54808, 2.0))); })) > (h4_54791 * 1.14))));
}
// area 9073
Value w7875(const Call& c) { (void)c;     Value l_55108 = c[0]; 
double a2_55109 = 0.0;
{ double i_55110 = 0.0; double j_55111 = (num(lengthOf(l_55108, SITE(72878))) - 1.0);
for (; ({ double t109401 = i_55110; less(Value(t109401), lengthOf(l_55108, SITE(72879)), 0); }); (void)(j_55111 = ({ const double t109399 = i_55110; i_55110 = (t109399 + 1.0); t109399; }))) {
(void)(a2_55109 = ({ double t109405 = a2_55109; (t109405 + ({ double t109404 = ({ Value t109402 = element(element(l_55108, j_55111), 0.0); (num(t109402) * num(element(element(l_55108, i_55110), 1.0))); }); (t109404 - ({ Value t109403 = element(element(l_55108, i_55110), 0.0); (num(t109403) * num(element(element(l_55108, j_55111), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55109) / 2.0));
}
// function 11263
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56092 = c.fn->held_()[0];  Value s2_56094 = c[0]; 
(void)({ const Value t111208[] = {K2_56092, listed({Value(200.0), Value(30.0), Value((num(s2_56094) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56094) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111208, uint32_t(5)); });
(void)({ const Value t111209[] = {K2_56092, listed({Value(75.0), Value(30.0), Value((num(s2_56094) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56094) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111209, uint32_t(5)); });
(void)({ const Value t111210[] = {K2_56092, listed({Value(75.0), Value(34.0), Value((num(s2_56094) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56094) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111210, uint32_t(5)); });
return undefined;
}
// back 12470
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56387 = c[0]; 
(void)({ const Value t112288 = P15_56387; ({ const Value t112289[] = {({ const Value t112290[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112290, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112288, NM(117), SITE(74258), t112289, uint32_t(4)); }); });
(void)({ const Value t112291[] = {P15_56387, ({ const Value t112292[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112292, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112291, uint32_t(5)); });
(void)({ const Value t112293 = P15_56387; ({ const Value t112294[] = {({ const Value t112295[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112295, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112293, NM(116), SITE(74259), t112294, uint32_t(3)); }); });
(void)({ const Value t112296 = P15_56387; ({ const Value t112297[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112296, NM(117), SITE(74260), t112297, uint32_t(4)); }); });
(void)({ const Value t112298[] = {P15_56387, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112298, uint32_t(6)); });
(void)({ const Value t112299 = P15_56387; ({ const Value t112300[] = {({ const Value t112301[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112301, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112299, NM(116), SITE(74261), t112300, uint32_t(3)); }); });
(void)({ const Value t112302[] = {P15_56387, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112302, uint32_t(6)); });
(void)({ const Value t112303[] = {P15_56387, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7231, undefined, t112303, uint32_t(6)); });
(void)({ const Value t112304[] = {P15_56387, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7234, undefined, t112304, uint32_t(6)); });
(void)({ const Value t112305 = P15_56387; ({ const Value t112306[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112305, NM(136), SITE(74262), t112306, uint32_t(4)); }); });
for (Walk t112307(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112307.next();) { Value x_56388 = t112307.now();
(void)({ const Value t112308 = P15_56387; ({ const Value t112309[] = {({ const Value t112310[] = {Value((num(x_56388) - 3.0)), Value(355.0), add(x_56388, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112310, uint32_t(5)); }), TX(59)}; invoke(t112308, NM(116), SITE(74263), t112309, uint32_t(2)); }); });
}
(void)({ const Value t112311 = P15_56387; ({ const Value t112312[] = {({ const Value t112313[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112313, uint32_t(5)); }), TX(59)}; invoke(t112311, NM(129), SITE(74264), t112312, uint32_t(2)); }); });
(void)({ const Value t112314 = P15_56387; ({ const Value t112315[] = {TX(287), ({ const Value t112316[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112316, uint32_t(5)); })}; invoke(t112314, NM(133), SITE(74265), t112315, uint32_t(2)); }); });
(void)({ const Value t112317 = P15_56387; ({ const Value t112318[] = {({ const Value t112319[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112319, uint32_t(5)); }), TX(70)}; invoke(t112317, NM(116), SITE(74266), t112318, uint32_t(2)); }); });
(void)({ const Value t112320[] = {P15_56387, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112320, uint32_t(4)); });
return undefined;
}
// lid 13102
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56482 = c[0]; 
(void)({ const Value t113081 = P15_56482; ({ const Value t113082[] = {({ const Value t113083[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113083, uint32_t(4)); }), TX(165)}; invoke(t113081, NM(116), SITE(74484), t113082, uint32_t(2)); }); });
(void)({ const Value t113084 = P15_56482; ({ const Value t113085[] = {({ const Value t113086[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113086, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113084, NM(116), SITE(74485), t113085, uint32_t(3)); }); });
return undefined;
}
// face 13212
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56499 = c[0]; 
(void)({ const Value t113228 = P15_56499; ({ const Value t113229[] = {({ const Value t113230[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113230, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113228, NM(116), SITE(74526), t113229, uint32_t(3)); }); });
return undefined;
}
// lamps 13887
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56602 = c[0]; 
(void)({ const Value t113779 = ({ const Value t113778[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t113778, uint32_t(5)); }); ({ const Value t113780[] = {P16_56602}; call(t113779, undefined, t113780, uint32_t(1)); }); });
(void)({ const Value t113781[] = {P16_56602, ({ const Value t113782[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t113782, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t113781, uint32_t(4)); });
(void)({ const Value t113783[] = {P16_56602, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t113783, uint32_t(9)); });
(void)({ const Value t113784 = P16_56602; ({ const Value t113785[] = {({ const Value t113786[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t113786, uint32_t(3)); }), TX(70)}; invoke(t113784, NM(129), SITE(74679), t113785, uint32_t(2)); }); });
(void)f107(P16_56602, 84.0, 50.0, 4.6);
return undefined;
}
// rigbox 14376
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56702 = c[0]; Value more8_56703 = c[1]; 
return f109(({ Obj* t114264 = object(9); t114264->put(NM(152), Value(0.2)); t114264->put(NM(142), G.BOX_467); t114264->put(NM(174), G.DUAL_531); t114264->put(NM(138), Value(260.0)); t114264->put(NM(175), Value(80.0)); t114264->put(NM(176), Value(26.0)); t114264->put(NM(103), ({ const Value t114265[] = {Value(129.5), h4_56702, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114265, uint32_t(4)); })); t114264->put(NM(166), Value(function(w8298, "nose", 1, {}, 0))); copyInto(t114264, more8_56703); Value{t114264}; }));
}
// flat2 14994
Value w8356(const Call& c) { (void)c;     Value q2_56854 = c[0]; 
return ({ Obj* t115018 = object(7); t115018->put(NM(4), get(q2_56854, NM(4), SITE(75085))); t115018->put(NM(140), get(q2_56854, NM(140), SITE(75086))); t115018->put(NM(138), ({ const Value t115019 = get(q2_56854, NM(138), SITE(75087)); truthy(t115019) ? t115019 : Value(100.0); })); t115018->put(NM(212), Value(true)); copyInto(t115018, ({ const Value t115020 = get(q2_56854, NM(147), SITE(75088)); truthy(t115020) ? t115020 : Value(object()); })); t115018->put(NM(148), get(q2_56854, NM(148), SITE(75089))); t115018->put(NM(149), get(q2_56854, NM(149), SITE(75090))); Value{t115018}; });
}
// dust 15714
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56976 = c[0]; Value x02_56977 = c[1]; Value y02_56978 = c[2]; Value x12_56979 = c[3]; Value y12_56980 = c[4]; 
return ({ const Value t115901 = P15_56976; ({ const Value t115902[] = {({ const Value t115903[] = {x02_56977, y02_56978, x12_56979, y12_56980}; call(G.bx3_445, undefined, t115903, uint32_t(4)); }), y02_56978, y12_56980, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t115901, NM(127), SITE(75423), t115902, uint32_t(4)); }); });
}
// back 16141
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57061 = c[0]; 
Value d_57062 = ({ const Value t116359[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116359, uint32_t(5)); });
(void)({ const Value t116360 = P15_57061; ({ const Value t116361[] = {d_57062, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116360, NM(116), SITE(75556), t116361, uint32_t(2)); }); });
(void)({ const Value t116362 = P15_57061; ({ const Value t116363[] = {d_57062, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116362, NM(127), SITE(75557), t116363, uint32_t(4)); }); });
{ double x_57063 = 12.0;
for (; (x_57063 < 120.0); (void)(x_57063 = (x_57063 + 18.0))) {
(void)({ const Value t116365 = P15_57061; ({ const Value t116366[] = {glue({TX(89), Value(x_57063), TX(7248), Value(x_57063), TX(7249)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116365, NM(128), SITE(75558), t116366, uint32_t(4)); }); });
} }
for (Walk t116367(listed({Value(186.0), Value(250.0)})); t116367.next();) { Value y_57064 = t116367.now();
(void)({ const Value t116368 = P15_57061; ({ const Value t116369[] = {({ const Value t116370[] = {Value((-120.0)), y_57064, Value(120.0), add(y_57064, Value(9.0))}; call(G.bx3_445, undefined, t116370, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116368, NM(116), SITE(75559), t116369, uint32_t(2)); }); });
}
(void)({ const Value t116371 = P15_57061; ({ const Value t116372[] = {d_57062, Value(0.9), TX(70), Value(0.8)}; invoke(t116371, NM(117), SITE(75560), t116372, uint32_t(4)); }); });
(void)({ const Value t116373 = P15_57061; ({ const Value t116374[] = {({ const Value t116375[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116375, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116373, NM(116), SITE(75561), t116374, uint32_t(2)); }); });
(void)({ const Value t116376 = P15_57061; ({ const Value t116377[] = {({ const Value t116378[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116378, uint32_t(4)); }), TX(129)}; invoke(t116376, NM(116), SITE(75562), t116377, uint32_t(2)); }); });
(void)({ const Value t116379 = P15_57061; ({ const Value t116380[] = {({ const Value t116381[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116381, uint32_t(4)); }), TX(70)}; invoke(t116379, NM(116), SITE(75563), t116380, uint32_t(2)); }); });
(void)({ const Value t116382[] = {P15_57061, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116382, uint32_t(5)); });
(void)({ const Value t116383[] = {P15_57061, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116383, uint32_t(3)); });
return undefined;
}
// function 20217
Value w8623(const Call& c) { (void)c;     Value q2_57922 = c[0]; 
return ({ const Value t121443 = q2_57922; invoke(t121443, NM(328), SITE(77448), nullptr, uint32_t(0)); });
}
// VISOR2 23851
Value w8643(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121611 = G.visor_697; if (t121611.none()) { t121611 = ({ const Value t121612[] = {TX(8169)}; call(G.make2_690, undefined, t121612, uint32_t(1)); }); G.visor_697 = t121611; } t121611; });
}
// beside 27543
Value w8815(const Call& c) { (void)c;     Value i_58682 = c[0]; 
return Value(function(w8816, "", 5, {i_58682}, 2));
}
// function 29622
Value w8907(const Call& c) { (void)c;     const Value t128976 = listOf(c[0]); Value q2_59132 = element(t128976, 0.0); Value a2_59133 = element(t128976, 1.0); 
return listed({q2_59132, (less(a2_59133, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59133)))});
}
// rear 29882
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59288 = c[0]; 
(void)({ const Value t129301 = P15_59288; ({ const Value t129302[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129301, NM(150), SITE(80378), t129302, uint32_t(3)); }); });
(void)({ const Value t129303 = P15_59288; ({ const Value t129304[] = {TX(9546), TX(70)}; invoke(t129303, NM(116), SITE(80379), t129304, uint32_t(2)); }); });
(void)({ const Value t129305 = P15_59288; ({ const Value t129306[] = {TX(9547), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129305, NM(116), SITE(80380), t129306, uint32_t(2)); }); });
(void)({ const Value t129307[] = {P15_59288, ({ const Value t129308[] = {G.S31_853}; call(G.hull2_835, undefined, t129308, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129307, uint32_t(4)); });
(void)({ const Value t129309[] = {P15_59288, ({ const Value t129310[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129310, uint32_t(1)); }), ({ const Value t129311[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129311, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129309, uint32_t(5)); });
(void)({ const Value t129312 = P15_59288; ({ const Value t129313[] = {({ const Value t129314[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129314, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129312, NM(127), SITE(80381), t129313, uint32_t(4)); }); });
(void)({ const Value t129315 = P15_59288; ({ const Value t129316[] = {TX(9548), Value(0.8), TX(123), Value(0.95)}; invoke(t129315, NM(117), SITE(80382), t129316, uint32_t(4)); }); });
(void)({ const Value t129317 = P15_59288; ({ const Value t129318[] = {TX(9549), Value(0.5), TX(123), Value(0.75)}; invoke(t129317, NM(128), SITE(80383), t129318, uint32_t(4)); }); });
(void)({ const Value t129319 = P15_59288; ({ const Value t129320[] = {TX(9550), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t129319, NM(127), SITE(80384), t129320, uint32_t(4)); }); });
(void)({ const Value t129321 = P15_59288; ({ const Value t129322[] = {TX(9551), Value(0.5), TX(123), Value(0.6)}; invoke(t129321, NM(117), SITE(80385), t129322, uint32_t(4)); }); });
(void)({ const Value t129323 = P15_59288; ({ const Value t129324[] = {({ const Value t129325[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129325, uint32_t(5)); }), TX(70)}; invoke(t129323, NM(116), SITE(80386), t129324, uint32_t(2)); }); });
(void)({ const Value t129326 = P15_59288; ({ const Value t129327[] = {({ const Value t129328[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129328, uint32_t(3)); }), TX(152)}; invoke(t129326, NM(116), SITE(80387), t129327, uint32_t(2)); }); });
(void)({ const Value t129329 = P15_59288; ({ const Value t129330[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129329, NM(136), SITE(80388), t129330, uint32_t(4)); }); });
(void)({ const Value t129331 = P15_59288; ({ const Value t129332[] = {TX(9552), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129331, NM(129), SITE(80389), t129332, uint32_t(2)); }); });
(void)({ const Value t129333 = P15_59288; ({ const Value t129334[] = {TX(143), TX(9553)}; invoke(t129333, NM(133), SITE(80390), t129334, uint32_t(2)); }); });
(void)({ const Value t129335 = P15_59288; ({ const Value t129336[] = {TX(60), TX(9554)}; invoke(t129335, NM(133), SITE(80391), t129336, uint32_t(2)); }); });
(void)({ const Value t129337 = P15_59288; ({ const Value t129338[] = {TX(9555), TX(59)}; invoke(t129337, NM(129), SITE(80392), t129338, uint32_t(2)); }); });
(void)({ const Value t129339 = P15_59288; ({ const Value t129340[] = {TX(60), TX(9556)}; invoke(t129339, NM(133), SITE(80393), t129340, uint32_t(2)); }); });
(void)({ const Value t129341 = P15_59288; ({ const Value t129342[] = {TX(144), TX(9557)}; invoke(t129341, NM(133), SITE(80394), t129342, uint32_t(2)); }); });
for (Walk t129343(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129343.next();) { Value y_59289 = t129343.now();
(void)({ const Value t129344 = P15_59288; ({ const Value t129345[] = {glue({TX(9558), y_59289, TX(9559), y_59289}), Value(0.25), TX(70), Value(0.3)}; invoke(t129344, NM(128), SITE(80395), t129345, uint32_t(4)); }); });
}
(void)({ const Value t129346 = P15_59288; ({ const Value t129347[] = {TX(9560), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129346, NM(135), SITE(80396), t129347, uint32_t(4)); }); });
(void)({ const Value t129348 = P15_59288; ({ const Value t129349[] = {TX(9561), Value(0.4), TX(123), Value(0.6)}; invoke(t129348, NM(128), SITE(80397), t129349, uint32_t(4)); }); });
(void)({ const Value t129350 = P15_59288; ({ const Value t129351[] = {TX(9562), Value(1.0), TX(123), Value(0.95)}; invoke(t129350, NM(117), SITE(80398), t129351, uint32_t(4)); }); });
(void)({ const Value t129352 = P15_59288; ({ const Value t129353[] = {({ const Value t129354[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129354, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129352, NM(127), SITE(80399), t129353, uint32_t(4)); }); });
(void)({ const Value t129355 = P15_59288; ({ const Value t129356[] = {({ const Value t129357[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129357, uint32_t(1)); }), TX(70)}; invoke(t129355, NM(116), SITE(80400), t129356, uint32_t(2)); }); });
(void)({ const Value t129358 = P15_59288; ({ const Value t129359[] = {({ const Value t129360[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129360, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; invoke(t129358, NM(127), SITE(80401), t129359, uint32_t(4)); }); });
(void)({ const Value t129361 = P15_59288; ({ const Value t129362[] = {({ const Value t129363[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129363, uint32_t(5)); }), TX(70)}; invoke(t129361, NM(116), SITE(80402), t129362, uint32_t(2)); }); });
(void)({ const Value t129364 = P15_59288; ({ const Value t129365[] = {({ const Value t129366[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129366, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129364, NM(129), SITE(80403), t129365, uint32_t(3)); }); });
(void)({ const Value t129367 = P15_59288; ({ const Value t129368[] = {({ const Value t129369[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129369, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129367, NM(128), SITE(80404), t129368, uint32_t(4)); }); });
(void)({ const Value t129370 = P15_59288; ({ const Value t129371[] = {({ const Value t129372[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129372, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129370, NM(127), SITE(80405), t129371, uint32_t(4)); }); });
(void)({ const Value t129373 = P15_59288; ({ const Value t129374[] = {TX(9563), Value(0.4), TX(123), Value(0.5)}; invoke(t129373, NM(117), SITE(80406), t129374, uint32_t(4)); }); });
(void)({ const Value t129375 = P15_59288; ({ const Value t129376[] = {TX(9564), TX(70)}; invoke(t129375, NM(116), SITE(80407), t129376, uint32_t(2)); }); });
(void)({ const Value t129377 = P15_59288; ({ const Value t129378[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129377, NM(153), SITE(80408), t129378, uint32_t(5)); }); });
(void)({ const Value t129379 = P15_59288; ({ const Value t129380[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129379, NM(153), SITE(80409), t129380, uint32_t(5)); }); });
(void)({ const Value t129381 = P15_59288; ({ const Value t129382[] = {TX(9565), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129381, NM(135), SITE(80410), t129382, uint32_t(4)); }); });
(void)({ const Value t129383 = P15_59288; ({ const Value t129384[] = {({ const Value t129385[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129385, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129383, NM(127), SITE(80411), t129384, uint32_t(4)); }); });
if (!truthy(get(get(P15_59288, NM(171), SITE(80412)), NM(1185), SITE(80413)))) {
{
(void)({ const Value t129386 = P15_59288; ({ const Value t129387[] = {TX(9566), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129386, NM(135), SITE(80414), t129387, uint32_t(4)); }); });
(void)({ const Value t129388 = P15_59288; ({ const Value t129389[] = {({ const Value t129390[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129390, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129388, NM(127), SITE(80415), t129389, uint32_t(4)); }); });
(void)({ const Value t129391 = P15_59288; ({ const Value t129392[] = {TX(9567), Value(0.35), TX(113), Value(0.6)}; invoke(t129391, NM(117), SITE(80416), t129392, uint32_t(4)); }); });
(void)({ const Value t129393 = P15_59288; ({ const Value t129394[] = {TX(9568), Value(0.4), TX(123), Value(0.8)}; invoke(t129393, NM(117), SITE(80417), t129394, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 32410
Value w9030(const Call& c) { (void)c;     Value P15_59897 = c[0]; 
Value N8_59898 = TX(10439);
(void)({ const Value t133663 = P15_59897; ({ const Value t133664[] = {N8_59898, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133663, NM(127), SITE(82085), t133664, uint32_t(4)); }); });
(void)({ const Value t133665 = P15_59897; ({ const Value t133666[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t133665, NM(117), SITE(82086), t133666, uint32_t(4)); }); });
(void)({ const Value t133667 = P15_59897; ({ const Value t133668[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t133667, NM(117), SITE(82087), t133668, uint32_t(4)); }); });
for (Walk t133669(listed({Value(14.6), Value(35.4)})); t133669.next();) { Value x_59899 = t133669.now();
{
Value V5_59900 = glue({TX(89), Value((num(x_59899) - 6.4)), TX(10281), add(x_59899, Value(6.4)), TX(10281), add(x_59899, Value(7.6)), TX(10184), Value((num(x_59899) - 7.6)), TX(10185)});
(void)({ const Value t133670 = P15_59897; ({ const Value t133671[] = {V5_59900, TX(281)}; invoke(t133670, NM(116), SITE(82088), t133671, uint32_t(2)); }); });
(void)({ const Value t133672 = P15_59897; ({ const Value t133673[] = {glue({TX(89), Value((num(x_59899) - 6.0)), TX(10442), add(x_59899, Value(6.0)), TX(10442), add(x_59899, Value(7.0)), TX(10184), Value((num(x_59899) - 7.0)), TX(10185)}), TX(70)}; invoke(t133672, NM(116), SITE(82089), t133673, uint32_t(2)); }); });
}
}
(void)({ const Value t133674 = P15_59897; ({ const Value t133675[] = {TX(10443), TX(70), Value(0.85)}; invoke(t133674, NM(116), SITE(82090), t133675, uint32_t(3)); }); });
return undefined;
}
// rear 32716
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59981 = c[0]; 
Value D11_59982 = ({ const Value t134188[] = {G.B42_885}; call(G.sym_803, undefined, t134188, uint32_t(1)); });
(void)({ const Value t134189 = P15_59981; ({ const Value t134190[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134189, NM(150), SITE(82287), t134190, uint32_t(3)); }); });
(void)({ const Value t134191[] = {P15_59981, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134191, uint32_t(4)); });
(void)({ const Value t134192 = P15_59981; ({ const Value t134193[] = {D11_59982}; invoke(t134192, NM(116), SITE(82288), t134193, uint32_t(1)); }); });
(void)({ const Value t134194[] = {P15_59981, D11_59982, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134194, uint32_t(5)); });
(void)({ const Value t134195[] = {P15_59981, D11_59982, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134195, uint32_t(7)); });
if (!truthy(get(get(P15_59981, NM(171), SITE(82289)), NM(1185), SITE(82290)))) {
(void)({ const Value t134196 = P15_59981; ({ const Value t134197[] = {TX(10530), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134196, NM(129), SITE(82291), t134197, uint32_t(2)); }); });
}
(void)({ const Value t134198 = P15_59981; ({ const Value t134199[] = {TX(10531), Value(0.5), TX(123), Value(0.5)}; invoke(t134198, NM(128), SITE(82292), t134199, uint32_t(4)); }); });
Value V5_59983 = TX(10532);
(void)({ const Value t134200 = P15_59981; ({ const Value t134201[] = {V5_59983, TX(70)}; invoke(t134200, NM(129), SITE(82293), t134201, uint32_t(2)); }); });
(void)({ const Value t134202 = P15_59981; ({ const Value t134203[] = {V5_59983, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134202, NM(135), SITE(82294), t134203, uint32_t(4)); }); });
(void)({ const Value t134204 = P15_59981; ({ const Value t134205[] = {V5_59983, Value(0.7), TX(70), Value(0.95)}; invoke(t134204, NM(128), SITE(82295), t134205, uint32_t(4)); }); });
{ double y_59988 = 91.0;
for (; (y_59988 < 107.0); (void)(y_59988 = (y_59988 + 2.6))) {
(void)({ const Value t134207 = P15_59981; ({ const Value t134208[] = {glue({TX(89), Value((20.8 - ((y_59988 - 89.0) * 0.19))), TX(1), Value(y_59988), TX(69), Value((53.0 - ((y_59988 - 90.0) * 0.62))), TX(1), Value((y_59988 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134207, NM(128), SITE(82296), t134208, uint32_t(4)); }); });
} }
Value K2_59984 = TX(10533);
(void)({ const Value t134209 = P15_59981; ({ const Value t134210[] = {K2_59984}; invoke(t134209, NM(116), SITE(82297), t134210, uint32_t(1)); }); });
(void)({ const Value t134211 = P15_59981; ({ const Value t134212[] = {K2_59984, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134211, NM(127), SITE(82298), t134212, uint32_t(4)); }); });
(void)({ const Value t134213 = P15_59981; ({ const Value t134214[] = {TX(10534), Value(0.4), TX(123), Value(0.6)}; invoke(t134213, NM(117), SITE(82299), t134214, uint32_t(4)); }); });
for (Walk t134215(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134215.next();) { Value y_59989 = t134215.now();
{
double e_59990 = (20.0 - ((num(y_59989) - 88.6) * 0.18));
(void)({ const Value t134216 = P15_59981; ({ const Value t134217[] = {glue({TX(89), Value((e_59990 - 3.4)), TX(1), y_59989, TX(69), Value((e_59990 - 0.5)), TX(1), add(y_59989, Value(0.5)), TX(69), Value((e_59990 - 1.1)), TX(1), add(y_59989, Value(3.6)), TX(69), Value((e_59990 - 3.8)), TX(1), add(y_59989, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134216, NM(129), SITE(82300), t134217, uint32_t(3)); }); });
}
}
Value J4_59985 = TX(10535);
(void)({ const Value t134218 = P15_59981; ({ const Value t134219[] = {J4_59985, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134218, NM(116), SITE(82301), t134219, uint32_t(2)); }); });
{ double x_59991 = (-23.0);
for (; (x_59991 < 24.0); (void)(x_59991 = (x_59991 + 1.8))) {
(void)({ const Value t134221 = P15_59981; ({ const Value t134222[] = {glue({TX(89), Value(x_59991), TX(10536), Value((x_59991 * 1.03)), TX(10537)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134221, NM(117), SITE(82302), t134222, uint32_t(4)); }); });
} }
(void)({ const Value t134223 = P15_59981; ({ const Value t134224[] = {J4_59985, Value(0.4), TX(123), Value(0.7)}; invoke(t134223, NM(117), SITE(82303), t134224, uint32_t(4)); }); });
for (Walk t134225(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134225.next();) { const Value t134226 = listOf(t134225.now()); Value a2_59992 = element(t134226, 0.0); Value b_59993 = element(t134226, 1.0);
(void)({ const Value t134227 = P15_59981; ({ const Value t134228[] = {glue({TX(89), a2_59992, TX(10538), b_59993, TX(10539), Value((num(b_59993) - 1.0)), TX(10540), add(a2_59992, Value(1.0)), TX(10541)}), TX(70), Value(0.85)}; invoke(t134227, NM(129), SITE(82304), t134228, uint32_t(3)); }); });
}
(void)({ const Value t134229 = P15_59981; ({ const Value t134230[] = {TX(10542), Value(0.55), TX(123), Value(0.7)}; invoke(t134229, NM(117), SITE(82305), t134230, uint32_t(4)); }); });
Value G22_59986 = ({ const Value t134231[] = {TX(10543)}; call(G.sym_803, undefined, t134231, uint32_t(1)); });
(void)({ const Value t134232 = P15_59981; ({ const Value t134233[] = {G22_59986, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134232, NM(116), SITE(82306), t134233, uint32_t(2)); }); });
(void)({ const Value t134234 = P15_59981; ({ const Value t134235[] = {G22_59986, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134234, NM(127), SITE(82307), t134235, uint32_t(4)); }); });
{ double y_59994 = 64.0;
for (; (y_59994 < 80.0); (void)(y_59994 = (y_59994 + 1.5))) {
(void)({ const Value t134237 = P15_59981; ({ const Value t134238[] = {glue({TX(10544), Value(y_59994), TX(9890), Value(y_59994)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134237, NM(117), SITE(82308), t134238, uint32_t(4)); }); });
} }
{ double x_59995 = 6.0;
for (; (x_59995 < 47.0); (void)(x_59995 = (x_59995 + 8.0))) {
(void)({ const Value t134240 = P15_59981; ({ const Value t134241[] = {glue({TX(89), Value(x_59995), TX(10545), Value(x_59995), TX(10546)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134240, NM(128), SITE(82309), t134241, uint32_t(4)); }); });
} }
(void)({ const Value t134242 = P15_59981; ({ const Value t134243[] = {G22_59986, Value(0.5), TX(123), Value(0.8)}; invoke(t134242, NM(117), SITE(82310), t134243, uint32_t(4)); }); });
for (Walk t134244(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134244.next();) { const Value t134245 = listOf(t134244.now()); Value x_59996 = element(t134245, 0.0); Value col_59997 = element(t134245, 1.0); Value on14_59998 = element(t134245, 2.0);
{
(void)({ const Value t134246 = P15_59981; ({ const Value t134247[] = {({ const Value t134248[] = {x_59996, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134248, uint32_t(3)); }), TX(70)}; invoke(t134246, NM(129), SITE(82311), t134247, uint32_t(2)); }); });
(void)({ const Value t134249 = P15_59981; ({ const Value t134250[] = {on14_59998, ({ const Value t134251[] = {x_59996, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134251, uint32_t(3)); }), col_59997}; invoke(t134249, NM(133), SITE(82312), t134250, uint32_t(3)); }); });
if (equal(on14_59998, TX(143))) {
(void)({ const Value t134252 = P15_59981; ({ const Value t134253[] = {TX(60), ({ const Value t134254[] = {x_59996, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134254, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134252, NM(133), SITE(82313), t134253, uint32_t(3)); }); });
}
(void)({ const Value t134255 = P15_59981; ({ const Value t134256[] = {({ const Value t134257[] = {x_59996, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134257, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134255, NM(135), SITE(82314), t134256, uint32_t(4)); }); });
(void)({ const Value t134258 = P15_59981; ({ const Value t134259[] = {({ const Value t134260[] = {x_59996, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134260, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134258, NM(128), SITE(82315), t134259, uint32_t(4)); }); });
(void)({ const Value t134261 = P15_59981; ({ const Value t134262[] = {({ const Value t134263[] = {x_59996, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134263, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134261, NM(128), SITE(82316), t134262, uint32_t(4)); }); });
(void)({ const Value t134264 = P15_59981; ({ const Value t134265[] = {({ const Value t134266[] = {Value((num(x_59996) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134266, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134264, NM(129), SITE(82317), t134265, uint32_t(3)); }); });
}
}
(void)({ const Value t134267 = P15_59981; ({ const Value t134268[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134267, NM(136), SITE(82318), t134268, uint32_t(4)); }); });
for (Walk t134269(listed({Value(57.6), Value(52.0)})); t134269.next();) { Value y_59999 = t134269.now();
{
for (Walk t134270(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134270.next();) { const Value t134271 = listOf(t134270.now()); Value a2_60000 = element(t134271, 0.0); Value b_60001 = element(t134271, 1.0);
{
(void)({ const Value t134272 = P15_59981; ({ const Value t134273[] = {glue({TX(89), add(a2_60000, Value(1.0)), TX(1), Value((num(y_59999) - 1.5)), TX(69), Value((num(b_60001) - (less(y_59999, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_59999) - 1.5)), TX(124), add(b_60001, Value(0.6)), TX(1), Value((num(y_59999) - 0.6)), TX(67), add(b_60001, Value(0.6)), TX(1), add(y_59999, Value(0.8)), TX(67), Value((num(b_60001) - 0.4)), TX(1), add(y_59999, Value(1.5)), TX(69), add(a2_60000, Value(1.0)), TX(1), add(y_59999, Value(1.5)), TX(124), Value((num(a2_60000) - 0.4)), TX(1), add(y_59999, Value(0.8)), TX(67), Value((num(a2_60000) - 0.4)), TX(1), Value((num(y_59999) - 0.8)), TX(67), add(a2_60000, Value(1.0)), TX(1), Value((num(y_59999) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134272, NM(129), SITE(82319), t134273, uint32_t(3)); }); });
(void)({ const Value t134274 = P15_59981; ({ const Value t134275[] = {glue({TX(89), add(a2_60000, Value(1.0)), TX(1), Value((num(y_59999) - 1.7)), TX(69), Value((num(b_60001) - 1.0)), TX(1), Value((num(y_59999) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134274, NM(128), SITE(82320), t134275, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134276 = P15_59981; ({ const Value t134277[] = {TX(144), ({ const Value t134278[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134278, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134276, NM(133), SITE(82321), t134277, uint32_t(3)); }); });
(void)({ const Value t134279 = P15_59981; ({ const Value t134280[] = {({ const Value t134281[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134281, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134279, NM(116), SITE(82322), t134280, uint32_t(2)); }); });
(void)({ const Value t134282 = P15_59981; ({ const Value t134283[] = {({ const Value t134284[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134284, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134282, NM(129), SITE(82323), t134283, uint32_t(2)); }); });
(void)({ const Value t134285 = P15_59981; ({ const Value t134286[] = {({ const Value t134287[] = {TX(10547)}; call(G.sym_803, undefined, t134287, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134285, NM(127), SITE(82324), t134286, uint32_t(4)); }); });
Value U2_59987 = ({ const Value t134288[] = {TX(10548)}; call(G.sym_803, undefined, t134288, uint32_t(1)); });
(void)({ const Value t134289 = P15_59981; ({ const Value t134290[] = {U2_59987, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134289, NM(116), SITE(82325), t134290, uint32_t(2)); }); });
(void)({ const Value t134291 = P15_59981; ({ const Value t134292[] = {U2_59987, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134291, NM(127), SITE(82326), t134292, uint32_t(4)); }); });
(void)({ const Value t134293 = P15_59981; ({ const Value t134294[] = {U2_59987, Value(0.5), TX(123), Value(0.8)}; invoke(t134293, NM(117), SITE(82327), t134294, uint32_t(4)); }); });
for (Walk t134295(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134295.next();) { Value x_60002 = t134295.now();
(void)({ const Value t134296 = P15_59981; ({ const Value t134297[] = {x_60002, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134296, NM(153), SITE(82328), t134297, uint32_t(5)); }); });
}
for (Walk t134298(listed({Value(6.0), Value(38.0)})); t134298.next();) { Value x_60003 = t134298.now();
(void)({ const Value t134299 = P15_59981; ({ const Value t134300[] = {glue({TX(89), x_60003, TX(9980), x_60003, TX(10549)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134299, NM(128), SITE(82329), t134300, uint32_t(4)); }); });
}
(void)({ const Value t134301 = P15_59981; ({ const Value t134302[] = {TX(10550), Value(0.4), TX(123), Value(0.28)}; invoke(t134301, NM(128), SITE(82330), t134302, uint32_t(4)); }); });
return undefined;
}
// dash 33317
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60155 = c[0]; 
(void)({ const Value t135220 = P15_60155; ({ const Value t135221[] = {({ const Value t135222[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135222, uint32_t(5)); }), TX(70)}; invoke(t135220, NM(116), SITE(82683), t135221, uint32_t(2)); }); });
(void)({ const Value t135223 = P15_60155; ({ const Value t135224[] = {({ const Value t135225[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135225, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135223, NM(127), SITE(82684), t135224, uint32_t(4)); }); });
(void)({ const Value t135226 = P15_60155; ({ const Value t135227[] = {({ const Value t135228[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135228, uint32_t(4)); }), TX(70)}; invoke(t135226, NM(116), SITE(82685), t135227, uint32_t(2)); }); });
Value d_60156 = ({ const Value t135229[] = {TX(10728)}; call(G.shut_739, undefined, t135229, uint32_t(1)); });
(void)({ const Value t135230 = P15_60155; ({ const Value t135231[] = {d_60156, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135230, NM(116), SITE(82686), t135231, uint32_t(2)); }); });
(void)({ const Value t135232 = P15_60155; ({ const Value t135233[] = {d_60156, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135232, NM(127), SITE(82687), t135233, uint32_t(4)); }); });
for (Walk t135234(listed({Value(46.0), Value(86.0)})); t135234.next();) { Value x_60158 = t135234.now();
{
(void)({ const Value t135235 = P15_60155; ({ const Value t135236[] = {({ const Value t135237[] = {x_60158, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135237, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135235, NM(117), SITE(82688), t135236, uint32_t(4)); }); });
(void)({ const Value t135238 = P15_60155; ({ const Value t135239[] = {({ const Value t135240[] = {x_60158, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135240, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135238, NM(116), SITE(82689), t135239, uint32_t(3)); }); });
}
}
(void)({ const Value t135241 = P15_60155; ({ const Value t135242[] = {({ const Value t135243[] = {TX(10729)}; call(G.shut_739, undefined, t135243, uint32_t(1)); }), TX(70)}; invoke(t135241, NM(116), SITE(82690), t135242, uint32_t(2)); }); });
(void)({ const Value t135244 = P15_60155; ({ const Value t135245[] = {({ const Value t135246[] = {TX(10730)}; call(G.shut_739, undefined, t135246, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135244, NM(127), SITE(82691), t135245, uint32_t(4)); }); });
(void)({ const Value t135247 = P15_60155; ({ const Value t135248[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135247, NM(117), SITE(82692), t135248, uint32_t(4)); }); });
(void)({ const Value t135249 = P15_60155; ({ const Value t135250[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135249, NM(117), SITE(82693), t135250, uint32_t(4)); }); });
(void)({ const Value t135251 = P15_60155; ({ const Value t135252[] = {({ const Value t135253[] = {TX(10733)}; call(G.shut_739, undefined, t135253, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135251, NM(127), SITE(82694), t135252, uint32_t(4)); }); });
(void)({ const Value t135254 = P15_60155; ({ const Value t135255[] = {({ const Value t135256[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135256, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135254, NM(116), SITE(82695), t135255, uint32_t(2)); }); });
(void)({ const Value t135257 = P15_60155; ({ const Value t135258[] = {({ const Value t135259[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135259, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135257, NM(117), SITE(82696), t135258, uint32_t(4)); }); });
(void)({ const Value t135260 = P15_60155; ({ const Value t135261[] = {({ const Value t135262[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135262, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135260, NM(116), SITE(82697), t135261, uint32_t(2)); }); });
for (Walk t135263(listed({Value(40.4), Value(54.8)})); t135263.next();) { Value x_60159 = t135263.now();
(void)({ const Value t135264 = P15_60155; ({ const Value t135265[] = {({ const Value t135266[] = {x_60159, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135266, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135264, NM(116), SITE(82698), t135265, uint32_t(2)); }); });
}
(void)({ const Value t135267 = P15_60155; ({ const Value t135268[] = {({ const Value t135269[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135269, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135267, NM(116), SITE(82699), t135268, uint32_t(2)); }); });
for (Walk t135270(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135270.next();) { const Value t135271 = listOf(t135270.now()); Value y_60160 = element(t135271, 0.0); Value x_60161 = element(t135271, 1.0);
{
(void)({ const Value t135272 = P15_60155; ({ const Value t135273[] = {glue({TX(10734), y_60160, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135272, NM(117), SITE(82700), t135273, uint32_t(3)); }); });
(void)({ const Value t135274 = P15_60155; ({ const Value t135275[] = {({ const Value t135276[] = {x_60161, Value((num(y_60160) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135276, uint32_t(5)); }), TX(152)}; invoke(t135274, NM(116), SITE(82701), t135275, uint32_t(2)); }); });
}
}
for (Walk t135277(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135277.next();) { Value x_60162 = t135277.now();
{
(void)({ const Value t135278 = P15_60155; ({ const Value t135279[] = {({ const Value t135280[] = {x_60162, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135280, uint32_t(3)); }), TX(70)}; invoke(t135278, NM(116), SITE(82702), t135279, uint32_t(2)); }); });
(void)({ const Value t135281 = P15_60155; ({ const Value t135282[] = {({ const Value t135283[] = {x_60162, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135283, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135281, NM(117), SITE(82703), t135282, uint32_t(3)); }); });
(void)({ const Value t135284 = P15_60155; ({ const Value t135285[] = {({ const Value t135286[] = {x_60162, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135286, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135284, NM(116), SITE(82704), t135285, uint32_t(3)); }); });
}
}
(void)({ const Value t135287[] = {P15_60155, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135287, uint32_t(7)); });
(void)({ const Value t135288[] = {P15_60155, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135288, uint32_t(7)); });
Value h4_60157 = ({ const Value t135289[] = {TX(10736)}; call(G.shut_739, undefined, t135289, uint32_t(1)); });
(void)({ const Value t135290 = P15_60155; ({ const Value t135291[] = {h4_60157, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135290, NM(116), SITE(82705), t135291, uint32_t(2)); }); });
(void)({ const Value t135292 = P15_60155; ({ const Value t135293[] = {h4_60157, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135292, NM(127), SITE(82706), t135293, uint32_t(4)); }); });
(void)({ const Value t135294 = P15_60155; ({ const Value t135295[] = {({ const Value t135296[] = {TX(10737)}; call(G.shut_739, undefined, t135296, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135294, NM(127), SITE(82707), t135295, uint32_t(4)); }); });
(void)({ const Value t135297 = P15_60155; ({ const Value t135298[] = {({ const Value t135299[] = {TX(10738)}; call(G.run2_740, undefined, t135299, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135297, NM(117), SITE(82708), t135298, uint32_t(4)); }); });
(void)({ const Value t135300 = P15_60155; ({ const Value t135301[] = {({ const Value t135302[] = {TX(10739)}; call(G.shut_739, undefined, t135302, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135300, NM(127), SITE(82709), t135301, uint32_t(4)); }); });
(void)({ const Value t135303 = P15_60155; ({ const Value t135304[] = {({ const Value t135305[] = {TX(10740)}; call(G.run2_740, undefined, t135305, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135303, NM(117), SITE(82710), t135304, uint32_t(4)); }); });
(void)({ const Value t135306 = P15_60155; ({ const Value t135307[] = {({ const Value t135308[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135308, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135306, NM(127), SITE(82711), t135307, uint32_t(4)); }); });
(void)({ const Value t135309 = P15_60155; ({ const Value t135310[] = {({ const Value t135311[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135311, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135309, NM(116), SITE(82712), t135310, uint32_t(3)); }); });
return undefined;
}
// draw 35166
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60687 = c[0]; Value L5_60688 = c[1]; Value X_60689 = c[2]; 
const Value t138806 = listOf(({ const Value t138805[] = {P15_60687, L5_60688, X_60689, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t138805, uint32_t(4)); })); Value x_60690 = element(t138806, 0.0); Value y_60691 = element(t138806, 1.0);
(void)({ const Value t138807[] = {P15_60687, ({ const Value t138808[] = {Value((num(x_60690) * 0.74)), Value(0.0), Value((num(x_60690) * 0.3)), y_60691}; call(G.between_937, undefined, t138808, uint32_t(4)); }), Value(0.0), y_60691, Value(0.1)}; call(G.raise_929, undefined, t138807, uint32_t(5)); });
(void)({ const Value t138809[] = {P15_60687, ({ const Value t138810[] = {Value((num(x_60690) * 0.74)), Value(0.0), Value((num(x_60690) * 0.3)), y_60691}; call(G.two3_935, undefined, t138810, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138809, uint32_t(4)); });
(void)({ const Value t138811[] = {P15_60687, ({ const Value t138812[] = {Value((num(x_60690) * 1.34)), Value(0.0), Value((num(x_60690) * 1.22)), Value((num(y_60691) - 8.0)), Value(3.0)}; call(G.two3_935, undefined, t138812, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_928, undefined, t138811, uint32_t(4)); });
(void)({ const Value t138813[] = {P15_60687, Value((num(x_60690) * 1.62)), Value((num(x_60690) * 1.6)), Value(0.0), add(L5_60688, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138813, uint32_t(8)); });
(void)({ const Value t138814 = P15_60687; ({ const Value t138815[] = {glue({TX(89), ({ const Value t138816[] = {Value((num(x_60690) * 0.3))}; call(G.N3_922, undefined, t138816, uint32_t(1)); }), TX(1), ({ const Value t138817[] = {add(y_60691, Value(11.0))}; call(G.N3_922, undefined, t138817, uint32_t(1)); }), TX(69), ({ const Value t138818[] = {Value((num(x_60690) * 0.92))}; call(G.N3_922, undefined, t138818, uint32_t(1)); }), TX(1), ({ const Value t138819[] = {add(y_60691, Value(5.0))}; call(G.N3_922, undefined, t138819, uint32_t(1)); }), TX(69), ({ const Value t138820[] = {Value((num(x_60690) * 0.86))}; call(G.N3_922, undefined, t138820, uint32_t(1)); }), TX(1), ({ const Value t138821[] = {add(y_60691, Value(9.0))}; call(G.N3_922, undefined, t138821, uint32_t(1)); }), TX(69), ({ const Value t138822[] = {Value((num(x_60690) * 0.34))}; call(G.N3_922, undefined, t138822, uint32_t(1)); }), TX(1), ({ const Value t138823[] = {add(y_60691, Value(15.0))}; call(G.N3_922, undefined, t138823, uint32_t(1)); }), TX(91)}), TX(70), Value(0.9)}; invoke(t138814, NM(129), SITE(83928), t138815, uint32_t(3)); }); });
return undefined;
}
// function 35616
Value w9212(const Call& c) { (void)c;     Value t_61009 = c[0]; 
const Value t139551 = listOf(({ const Value t139549 = ({ const Value t139547 = ({ const Value t139545 = t_61009; ({ const Value t139546[] = {TX(253), TX(2)}; invoke(t139545, NM(1654), SITE(84026), t139546, uint32_t(2)); }); }); ({ const Value t139548[] = {TX(1)}; invoke(t139547, NM(20), SITE(84027), t139548, uint32_t(1)); }); }); ({ const Value t139550[] = {global(NM(305), SITE(84028))}; invoke(t139549, NM(16), SITE(84029), t139550, uint32_t(1)); }); })); Value x_61010 = element(t139551, 0.0); Value y_61011 = element(t139551, 1.0);
return listed({x_61010, y_61011, ({ const Value t139552 = t_61009; ({ const Value t139553[] = {TX(253)}; invoke(t139552, NM(202), SITE(84030), t139553, uint32_t(1)); }); })});
}
// door 36131
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61321 = c[0]; 
(void)({ const Value t140361 = D11_61321; ({ const Value t140362[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140361, NM(117), SITE(84449), t140362, uint32_t(4)); }); });
Value I2_61322 = TX(11385);
(void)({ const Value t140363 = D11_61321; ({ const Value t140364[] = {I2_61322, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140363, NM(116), SITE(84450), t140364, uint32_t(2)); }); });
(void)({ const Value t140365 = D11_61321; ({ const Value t140366[] = {I2_61322, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140365, NM(127), SITE(84451), t140366, uint32_t(2)); }); });
(void)({ const Value t140367 = D11_61321; ({ const Value t140368[] = {I2_61322, Value(0.4), TX(70), Value(0.7)}; invoke(t140367, NM(48), SITE(84452), t140368, uint32_t(4)); }); });
(void)({ const Value t140369[] = {D11_61321, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140369, uint32_t(3)); });
(void)({ const Value t140370 = D11_61321; ({ const Value t140371[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140370, NM(116), SITE(84453), t140371, uint32_t(4)); }); });
(void)({ const Value t140372 = D11_61321; ({ const Value t140373[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140372, NM(117), SITE(84454), t140373, uint32_t(5)); }); });
(void)({ const Value t140374 = D11_61321; ({ const Value t140375[] = {({ const Value t140376 = D11_61321; ({ const Value t140377[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140376, NM(476), SITE(84455), t140377, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140374, NM(116), SITE(84456), t140375, uint32_t(4)); }); });
(void)({ const Value t140378[] = {D11_61321, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140378, uint32_t(4)); });
return undefined;
}
// door 36397
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61368 = c[0]; 
(void)({ const Value t140677 = D11_61368; ({ const Value t140678[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t140677, NM(117), SITE(84593), t140678, uint32_t(4)); }); });
(void)({ const Value t140679 = D11_61368; ({ const Value t140680[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t140679, NM(116), SITE(84594), t140680, uint32_t(2)); }); });
(void)({ const Value t140681 = D11_61368; ({ const Value t140682[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t140681, NM(48), SITE(84595), t140682, uint32_t(4)); }); });
(void)({ const Value t140683 = D11_61368; ({ const Value t140684[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t140683, NM(117), SITE(84596), t140684, uint32_t(4)); }); });
(void)({ const Value t140685 = D11_61368; ({ const Value t140686[] = {({ const Value t140687 = D11_61368; ({ const Value t140688[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t140687, NM(476), SITE(84597), t140688, uint32_t(5)); }); }), TX(70)}; invoke(t140685, NM(116), SITE(84598), t140686, uint32_t(2)); }); });
(void)({ const Value t140689 = D11_61368; ({ const Value t140690[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140689, NM(127), SITE(84599), t140690, uint32_t(3)); }); });
(void)({ const Value t140691 = D11_61368; ({ const Value t140692[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t140691, NM(116), SITE(84600), t140692, uint32_t(4)); }); });
(void)({ const Value t140693 = D11_61368; ({ const Value t140694[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t140693, NM(117), SITE(84601), t140694, uint32_t(5)); }); });
return undefined;
}
// function 38552
Value w9450(const Call& c) { (void)c;   const Value b_61887 = c.fn->held_()[0]; const Value a2_61886 = c.fn->held_()[1];  const Value t142392 = listOf(c[0]); Value p_61888 = element(t142392, 0.0); Value q2_61889 = element(t142392, 1.0); 
return ((less(b_61887, p_61888, 2) || less(a2_61886, q2_61889, 3)) ? listed({listed({p_61888, q2_61889})}) : ({ const Value t142393 = listed({listed({p_61888, a2_61886}), listed({b_61887, q2_61889})}); ({ const Value t142394[] = {Value(function(w9451, "", 1, {}, 2))}; invoke(t142393, NM(70), SITE(85571), t142394, uint32_t(1)); }); }));
}
// function 38577
Value w9460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_61908 = c[0]; 
return Value((({ Value t142398 = element(q2_61908, 1.0); less(t142398, get(self, NM(60), SITE(85581)), 1); }) && ({ Value t142399 = element(q2_61908, 0.0); less(t142399, get(self, NM(129), SITE(85582)), 0); })));
}
// function 38597
Value w9467(const Call& c) { (void)c;   Box* b_61921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_61920 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_61927 = c[0]; 
return Value((({ Value t142527 = b_61921->v; less(t142527, element(q2_61927, 0.0), 1); }) && ({ Value t142528 = a2_61920->v; less(t142528, element(q2_61927, 1.0), 0); })));
}
// function 40464
Value w9588(const Call& c) { (void)c;   const Value c2_62510 = c.fn->held_()[0]; const Value X_62511 = c.fn->held_()[1]; const Value Y_62512 = c.fn->held_()[2]; const Value x_62505 = c.fn->held_()[3]; const Value m3_62507 = c.fn->held_()[4]; const Value dir_62509 = c.fn->held_()[5]; const Value y_62506 = c.fn->held_()[6];  const Value t143397 = listOf(c[0]); Value a2_62518 = element(t143397, 0.0); Value b_62519 = element(t143397, 1.0); Value i_62520 = c[1]; 
return ({ const Value t143398 = c2_62510; const Value t143399 = element(t143398, (truthy(i_62520) ? TX(257) : TX(258))); ({ const Value t143400[] = {f9585(a2_62518, x_62505, m3_62507, dir_62509), Value(f9586(b_62519, y_62506, m3_62507))}; call(t143399, t143398, t143400, uint32_t(2)); }); });
}
// winevillage 40542
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62549 = c[0]; Value i_62550 = c[1]; Value T6_62551 = c[2]; 
const Value t143439 = T6_62551; needObject(t143439); Value r4_62552 = get(t143439, NM(61), SITE(86382)); Value R6_62553 = ({ const Value t143440[] = {K2_62549}; call(G.river_1197, undefined, t143440, uint32_t(1)); }); double g_62554 = ({ double t143441 = Jmax(num(get(T6_62551, NM(302), SITE(86383))), 1.05); (t143441 / num(get(T6_62551, NM(302), SITE(86384)))); }); double m3_62555 = (num(get(T6_62551, NM(302), SITE(86385))) * g_62554); Value X0_62556 = get(T6_62551, NM(477), SITE(86386)); double y02_62557 = ({ Value t143444 = get(T6_62551, NM(8), SITE(86387)); Jmin(num(t143444), num(({ const Value t143442 = K2_62549; ({ const Value t143443[] = {(truthy(R6_62553) ? add(get(R6_62553, NM(702), SITE(86388)), Value(2.0)) : Value((-9.0))), get(i_62550, NM(493), SITE(86389))}; invoke(t143442, NM(593), SITE(86390), t143443, uint32_t(2)); }); }))); }); double n3_62558 = (9.0 + double(i32((num(({ const Value t143445[] = {Value(1.0)}; call(r4_62552, undefined, t143445, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62559 = Value(array());
{ double j_62563 = 0.0;
for (; (j_62563 < n3_62558); (j_62563 = (j_62563 + 1.0))) {
{
double a2_62564 = ({ double t143448 = ((j_62563 - (n3_62558 / 2.0)) * 10.4); (t143448 + (num(({ const Value t143447[] = {Value(2.0), Value(j_62563)}; call(r4_62552, undefined, t143447, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62564 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143449 = l_62559; ({ const Value t143450[] = {listed({Value(a2_62564), Value((truthy(Jmod(j_62563, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143451[] = {Value(3.0), Value(j_62563)}; call(r4_62552, undefined, t143451, uint32_t(2)); })))) : 0.0)), Value(j_62563)})}; invoke(t143449, NM(2), SITE(86391), t143450, uint32_t(1)); }); });
}
} }
(void)({ const Value t143452 = l_62559; ({ const Value t143453[] = {Value(function(w9595, "", 2, {}, 2))}; invoke(t143452, NM(78), SITE(86392), t143453, uint32_t(1)); }); });
Value P15_62560 = ({ const Value t143454[] = {K2_62549, X0_62556, Value(y02_62557), Value(m3_62555), get(T6_62551, NM(49), SITE(86393))}; call(G.pen_1193, undefined, t143454, uint32_t(5)); }); Value wall6_62561 = listed({({ const Value t143455 = T6_62551; ({ const Value t143456[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143455, NM(559), SITE(86394), t143456, uint32_t(1)); }); }), ({ const Value t143457 = K2_62549; ({ const Value t143458[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143459 = get(K2_62549, NM(207), SITE(86395)); ({ const Value t143460[] = {({ const Value t143461[] = {Value(8.0)}; call(r4_62552, undefined, t143461, uint32_t(1)); })}; invoke(t143459, NM(577), SITE(86396), t143460, uint32_t(1)); }); }))))}; invoke(t143457, NM(555), SITE(86397), t143458, uint32_t(2)); }); })}); Value slate_62562 = (less(get(K2_62549, NM(613), SITE(86400)), Value(0.4), 1) ? ({ const Value t143462 = T6_62551; ({ const Value t143463[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143462, NM(559), SITE(86398), t143463, uint32_t(1)); }); }) : ({ const Value t143464 = T6_62551; ({ const Value t143465[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143464, NM(559), SITE(86399), t143465, uint32_t(1)); }); }));
(void)({ const double t143466 = 0.8; set(get(K2_62549, NM(186), SITE(86401)), NM(290), Value(t143466), SITE(86402)); t143466; });
for (Walk t143467(l_62559); t143467.next();) { const Value t143468 = listOf(t143467.now()); Value a2_62567 = element(t143468, 0.0); Value up6_62568 = element(t143468, 1.0); Value j_62569 = element(t143468, 2.0);
if (truthy(up6_62568)) {
(void)({ Value t143471 = add(X0_62556, Value((num(a2_62567) * m3_62555))); double t143472 = (y02_62557 - (num(up6_62568) * m3_62555)); f536(K2_62549, t143471, Value(t143472), Value((m3_62555 * 0.95)), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143469[] = {Value(4.0), j_62569}; call(r4_62552, undefined, t143469, uint32_t(2)); }))))), Value(2.0), add(get(i_62550, NM(492), SITE(86403)), j_62569), get(T6_62551, NM(559), SITE(86404)), get(T6_62551, NM(49), SITE(86405)), Value(less(({ const Value t143470[] = {Value(6.0), j_62569}; call(r4_62552, undefined, t143470, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143473 = P15_62560; ({ const Value t143474[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62561}; invoke(t143473, NM(476), SITE(86406), t143474, uint32_t(5)); }); });
(void)({ const Value t143475 = P15_62560; ({ const Value t143476[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62562}; invoke(t143475, NM(562), SITE(86407), t143476, uint32_t(2)); }); });
(void)({ const Value t143477 = P15_62560; ({ const Value t143478[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62561}; invoke(t143477, NM(476), SITE(86408), t143478, uint32_t(5)); }); });
(void)({ const Value t143479 = P15_62560; ({ const Value t143480[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62562}; invoke(t143479, NM(562), SITE(86409), t143480, uint32_t(2)); }); });
(void)({ const Value t143481 = P15_62560; ({ const Value t143482[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143483[] = {K2_62549, Value(0.1)}; call(G.pane5_1194, undefined, t143483, uint32_t(2)); }), Value(false)}; invoke(t143481, NM(476), SITE(86410), t143482, uint32_t(6)); }); });
for (Walk t143484(l_62559); t143484.next();) { const Value t143485 = listOf(t143484.now()); Value a2_62570 = element(t143485, 0.0); Value up6_62571 = element(t143485, 1.0); Value j_62572 = element(t143485, 2.0);
if (!truthy(up6_62571)) {
(void)({ Value t143489 = add(X0_62556, Value((num(a2_62570) * m3_62555))); f536(K2_62549, t143489, Value(y02_62557), Value(m3_62555), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143486[] = {Value(4.0), j_62572}; call(r4_62552, undefined, t143486, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143487[] = {Value(5.0), j_62572}; call(r4_62552, undefined, t143487, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62550, NM(492), SITE(86411)), j_62572), get(T6_62551, NM(559), SITE(86412)), get(T6_62551, NM(49), SITE(86413)), Value(less(({ const Value t143488[] = {Value(6.0), j_62572}; call(r4_62552, undefined, t143488, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143490 = P15_62560; ({ const Value t143491[] = {Value((((-(n3_62558 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62558 * 10.4) + 16.0)), Value(3.1), ({ const Value t143492 = T6_62551; ({ const Value t143493[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143492, NM(559), SITE(86414), t143493, uint32_t(1)); }); })}; invoke(t143490, NM(476), SITE(86415), t143491, uint32_t(5)); }); });
return undefined;
}
// draw 41308
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63003 = c[0]; Value r4_63004 = c[1]; Value s2_63005 = c[2]; 
Value q2_63006 = (less(({ const Value t144700[] = {Value(1.0)}; call(r4_63004, undefined, t144700, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : G.SAND_1209);
(void)({ const Value t144701 = P15_63003; ({ const Value t144702[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_63006}; invoke(t144701, NM(476), SITE(87153), t144702, uint32_t(5)); }); });
(void)({ const Value t144703 = P15_63003; ({ const Value t144704[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144705 = P15_63003; ({ const Value t144706[] = {G.TILE2_1216}; invoke(t144705, NM(565), SITE(87154), t144706, uint32_t(1)); }); })}; invoke(t144703, NM(562), SITE(87155), t144704, uint32_t(2)); }); });
(void)({ const Value t144707[] = {P15_63003, ({ const Value t144708 = global(NM(122), SITE(87156)); ({ const Value t144709[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9659, "", 2, {}, 2))}; invoke(t144708, NM(123), SITE(87157), t144709, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144707, uint32_t(3)); });
(void)({ const Value t144710[] = {P15_63003, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_63005, Value(0.3)}; call(G.win_1219, undefined, t144710, uint32_t(9)); });
(void)({ const Value t144711 = P15_63003; ({ const Value t144712[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_63006}; invoke(t144711, NM(562), SITE(87158), t144712, uint32_t(2)); }); });
(void)({ const Value t144713 = P15_63003; ({ const Value t144714[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144715 = P15_63003; ({ const Value t144716[] = {G.TILE2_1216}; invoke(t144715, NM(565), SITE(87159), t144716, uint32_t(1)); }); })}; invoke(t144713, NM(562), SITE(87160), t144714, uint32_t(2)); }); });
(void)({ const Value t144717 = P15_63003; ({ const Value t144718[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144717, NM(476), SITE(87161), t144718, uint32_t(5)); }); });
(void)({ const Value t144719 = P15_63003; ({ const Value t144720[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144719, NM(476), SITE(87162), t144720, uint32_t(5)); }); });
(void)({ const Value t144721[] = {P15_63003, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144721, uint32_t(7)); });
(void)({ const Value t144722[] = {P15_63003, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1220, undefined, t144722, uint32_t(4)); });
return undefined;
}
// familyOf 42108
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value i_63411 = c[0]; 
bool alp2_63412 = (equal(get(i_63411, NM(650), SITE(87834)), TX(11664)) || equal(get(i_63411, NM(650), SITE(87835)), TX(622))); bool slate_63413 = (equal(get(i_63411, NM(650), SITE(87836)), TX(11665)) || equal(get(i_63411, NM(650), SITE(87837)), TX(11666)));
return made(SHAPE(1537), {Value(alp2_63412), (truthy(({ const Value t145706 = G.LOWLAND_1278; ({ const Value t145707[] = {get(i_63411, NM(650), SITE(87838))}; invoke(t145706, NM(84), SITE(87839), t145707, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63413 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63412 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145708 = G.LOWLAND_1278; ({ const Value t145709[] = {get(i_63411, NM(650), SITE(87840))}; invoke(t145708, NM(84), SITE(87841), t145709, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63412 ? 7.7 : 10.3))});
}
// lit8 42471
Value f9811(Value n3_63702, Value K2_63690, Value P15_63694, Value L5_63695) { Globals& G = *now_; 
return ({ const Value t146530 = K2_63690; ({ const Value t146531[] = {({ const Value t146532 = K2_63690; ({ const Value t146533[] = {({ const Value t146534[] = {G.GLASS3_1326}; call(P15_63694, undefined, t146534, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146535 = L5_63695; ({ const Value t146536[] = {Value((0.2 + (0.25 * num(n3_63702)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146535, NM(220), SITE(88327), t146536, uint32_t(4)); }); }))))}; invoke(t146532, NM(556), SITE(88328), t146533, uint32_t(3)); }); })}; invoke(t146530, NM(555), SITE(88329), t146531, uint32_t(1)); }); });
}
// board10 42561
Value f9829(double y_63767, double h4_63768, Value q2_63769, Value P15_63740, Value K2_63737, Value L5_63741) { 
return ({ const Value t146730 = P15_63740; ({ const Value t146731[] = {Value((-3.7)), Value(y_63767), Value(7.4), Value(h4_63768), f9827(q2_63769, K2_63737, L5_63741)}; invoke(t146730, NM(476), SITE(88447), t146731, uint32_t(5)); }); });
}
// function 43187
Value w9885(const Call& c) { (void)c;   const Value c2_64046 = c.fn->held_()[0];  Value p_64064 = c[0]; 
return ({ const Value t147433 = c2_64046; ({ const Value t147434[] = {({ Value t147435 = element(p_64064, 0.0); add(t147435, Value((num(element(p_64064, 2.0)) / 2.0))); }), element(p_64064, 1.0)}; invoke(t147433, NM(276), SITE(88939), t147434, uint32_t(2)); }); });
}
// ibex 43576
Value w9908(const Call& c) { (void)c;     Value K2_64219 = c[0]; Value q2_64220 = c[1]; 
(void)({ const Value t147811 = K2_64219; ({ const Value t147812[] = {q2_64220, TX(934), made(SHAPE(324), {Value(10.0)})}; invoke(t147811, NM(1570), SITE(89200), t147812, uint32_t(3)); }); });
return undefined;
}
// function 43712
Value w9915(const Call& c) { (void)c;   const Value T6_64272 = c.fn->held_()[0];  Value a2_64274 = c[0]; 
return ({ const Value t148000 = T6_64272; ({ const Value t148001[] = {a2_64274}; invoke(t148000, NM(204), SITE(89359), t148001, uint32_t(1)); }); });
}
// market 44122
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64467 = c[0]; Value q2_64468 = c[1]; Value T6_64469 = c[2]; 
const Value t148772 = K2_64467; needObject(t148772); Value c2_64470 = get(t148772, NM(186), SITE(89944)); const Value t148773 = T6_64469; needObject(t148773); Value m3_64471 = get(t148773, NM(302), SITE(89945));
{ double j_64472 = 0.0;
for (; (j_64472 < 3.0); (j_64472 = (j_64472 + 1.0))) {
{
const Value t148778 = listOf(({ const Value t148775 = T6_64469; ({ const Value t148776[] = {({ Value t148777 = get(q2_64468, NM(103), SITE(89946)); add(t148777, Value(((j_64472 - 1.0) * 4.4))); })}; invoke(t148775, NM(81), SITE(89947), t148776, uint32_t(1)); }); })); Value x_64473 = element(t148778, 0.0); Value y_64474 = element(t148778, 1.0); Value a2_64475 = ({ Value t148779 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148779, j_64472); });
(void)({ const Value t148780 = get(T6_64469, NM(190), SITE(89948)); set(c2_64470, NM(289), t148780, SITE(89949)); t148780; });
(void)({ const double t148781 = 0.8; set(c2_64470, NM(290), Value(t148781), SITE(89950)); t148781; });
(void)({ const Value t148784 = ({ const Value t148782 = T6_64469; ({ const Value t148783[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148782, NM(204), SITE(89951), t148783, uint32_t(1)); }); }); set(c2_64470, NM(27), t148784, SITE(89952)); t148784; });
(void)({ const Value t148785 = c2_64470; invoke(t148785, NM(119), SITE(89953), nullptr, uint32_t(0)); });
(void)({ const Value t148786 = c2_64470; ({ const Value t148787[] = {Value((num(x_64473) - (1.5 * num(m3_64471)))), Value((num(y_64474) - (0.9 * num(m3_64471)))), Value((3.0 * num(m3_64471))), Value((0.9 * num(m3_64471)))}; invoke(t148786, NM(120), SITE(89954), t148787, uint32_t(4)); }); });
(void)({ const Value t148788 = c2_64470; invoke(t148788, NM(204), SITE(89955), nullptr, uint32_t(0)); });
(void)({ const Value t148789 = c2_64470; invoke(t148789, NM(291), SITE(89956), nullptr, uint32_t(0)); });
{ double e_64476 = 0.0;
for (; (e_64476 < 6.0); (e_64476 = (e_64476 + 1.0))) {
{
(void)({ const Value t148793 = ({ const Value t148791 = T6_64469; ({ const Value t148792[] = {(truthy(double(i32(e_64476) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64475)}; invoke(t148791, NM(204), SITE(89957), t148792, uint32_t(1)); }); }); set(c2_64470, NM(27), t148793, SITE(89958)); t148793; });
(void)({ const Value t148794 = c2_64470; invoke(t148794, NM(119), SITE(89959), nullptr, uint32_t(0)); });
(void)({ const Value t148795 = c2_64470; ({ const Value t148796[] = {add(x_64473, Value((((-1.6) + (e_64476 * 0.535)) * num(m3_64471)))), Value((num(y_64474) - (2.6 * num(m3_64471))))}; invoke(t148795, NM(326), SITE(89960), t148796, uint32_t(2)); }); });
(void)({ const Value t148797 = c2_64470; ({ const Value t148798[] = {add(x_64473, Value((((-1.6) + ((e_64476 + 1.0) * 0.535)) * num(m3_64471)))), Value((num(y_64474) - (2.6 * num(m3_64471))))}; invoke(t148797, NM(276), SITE(89961), t148798, uint32_t(2)); }); });
(void)({ const Value t148799 = c2_64470; ({ const Value t148800[] = {add(x_64473, Value((((-1.9) + ((e_64476 + 1.0) * 0.635)) * num(m3_64471)))), Value((num(y_64474) - (2.0 * num(m3_64471))))}; invoke(t148799, NM(276), SITE(89962), t148800, uint32_t(2)); }); });
(void)({ const Value t148801 = c2_64470; ({ const Value t148802[] = {add(x_64473, Value((((-1.9) + (e_64476 * 0.635)) * num(m3_64471)))), Value((num(y_64474) - (2.0 * num(m3_64471))))}; invoke(t148801, NM(276), SITE(89963), t148802, uint32_t(2)); }); });
(void)({ const Value t148803 = c2_64470; invoke(t148803, NM(204), SITE(89964), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148804 = c2_64470; invoke(t148804, NM(119), SITE(89965), nullptr, uint32_t(0)); });
(void)({ const Value t148805 = c2_64470; ({ const Value t148806[] = {Value((num(x_64473) - (1.5 * num(m3_64471)))), Value((num(y_64474) - (2.5 * num(m3_64471))))}; invoke(t148805, NM(326), SITE(89966), t148806, uint32_t(2)); }); });
(void)({ const Value t148807 = c2_64470; ({ const Value t148808[] = {Value((num(x_64473) - (1.5 * num(m3_64471)))), y_64474}; invoke(t148807, NM(276), SITE(89967), t148808, uint32_t(2)); }); });
(void)({ const Value t148809 = c2_64470; ({ const Value t148810[] = {add(x_64473, Value((1.5 * num(m3_64471)))), Value((num(y_64474) - (2.5 * num(m3_64471))))}; invoke(t148809, NM(326), SITE(89968), t148810, uint32_t(2)); }); });
(void)({ const Value t148811 = c2_64470; ({ const Value t148812[] = {add(x_64473, Value((1.5 * num(m3_64471)))), y_64474}; invoke(t148811, NM(276), SITE(89969), t148812, uint32_t(2)); }); });
(void)({ const Value t148813 = c2_64470; invoke(t148813, NM(291), SITE(89970), nullptr, uint32_t(0)); });
{ double e_64477 = 0.0;
for (; (e_64477 < 8.0); (e_64477 = (e_64477 + 1.0))) {
{
(void)({ const Value t148819 = ({ const Value t148815 = T6_64469; ({ const Value t148816[] = {({ Value t148818 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148818, Jmod(({ double t148817 = e_64477; (t148817 + j_64472); }), 3.0)); })}; invoke(t148815, NM(204), SITE(89971), t148816, uint32_t(1)); }); }); set(c2_64470, NM(27), t148819, SITE(89972)); t148819; });
(void)({ const Value t148820 = c2_64470; invoke(t148820, NM(119), SITE(89973), nullptr, uint32_t(0)); });
(void)({ const Value t148821 = c2_64470; ({ const Value t148822[] = {add(x_64473, Value((((-1.2) + (e_64477 * 0.34)) * num(m3_64471)))), Value((num(y_64474) - (0.98 * num(m3_64471)))), Value((0.15 * num(m3_64471))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148821, NM(275), SITE(89974), t148822, uint32_t(5)); }); });
(void)({ const Value t148823 = c2_64470; invoke(t148823, NM(204), SITE(89975), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148824 = K2_64467; ({ const Value t148825[] = {add(({ Value t148826 = get(q2_64468, NM(103), SITE(89976)); add(t148826, Value(((j_64472 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64468, NM(493), SITE(89977)), ({ Obj* t148827 = object(3); copyInto(t148827, ({ const Value t148828 = K2_64467; ({ const Value t148829[] = {({ Value t148830 = get(q2_64468, NM(495), SITE(89978)); add(t148830, Value(j_64472)); })}; invoke(t148828, NM(631), SITE(89979), t148829, uint32_t(1)); }); })); t148827->put(NM(370), Value((-1.0))); t148827->put(NM(361), (truthy(double(i32(j_64472) & i32(1.0))) ? TX(500) : TX(1076))); Value{t148827}; })}; invoke(t148824, NM(505), SITE(89980), t148825, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 44641
Value w9957(const Call& c) { (void)c;   const Value a2_64602 = c.fn->held_()[0];  const Value t149281 = listOf(c[0]); Value x_64616 = element(t149281, 0.0); Value b_64617 = element(t149281, 1.0); 
return listed({add(a2_64602, Value(((num(x_64616) - num(a2_64602)) * 0.35))), b_64617});
}
// conveyor 45294
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65000 = c[0]; Value i_65001 = c[1]; Value T6_65002 = c[2]; 
Value P15_65003 = f477(K2_65000, T6_65002, made(SHAPE(272), {Value((less(({ const Value t150417 = T6_65002; ({ const Value t150418[] = {Value(1.0)}; invoke(t150417, NM(61), SITE(91011), t150418, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_65004 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_65006 = 26.0; double a0_65007 = (-250.0); double a1_65008 = 250.0; Value up6_65009 = Value(array()); Value lo_65010 = Value(array());
{ double e_65012 = 0.0;
for (; (e_65012 <= n3_65006); (e_65012 = (e_65012 + 1.0))) {
{
Value a2_65013 = ({ const Value t150420[] = {Value(a0_65007), Value(a1_65008), Value((e_65012 / n3_65006))}; call(G.mix3_265, undefined, t150420, uint32_t(3)); });
(void)({ const Value t150421 = up6_65009; ({ const Value t150422[] = {listed({a2_65013, Value((f9996(a2_65013) + 11.0))})}; invoke(t150421, NM(2), SITE(91012), t150422, uint32_t(1)); }); });
(void)({ const Value t150423 = lo_65010; ({ const Value t150424[] = {listed({a2_65013, Value((f9996(a2_65013) - 3.0))})}; invoke(t150423, NM(2), SITE(91013), t150424, uint32_t(1)); }); });
}
} }
(void)({ const Value t150425 = P15_65003; ({ const Value t150426[] = {up6_65009, lo_65010, Value(40.0), q2_65004, Value(0.9)}; invoke(t150425, NM(571), SITE(91014), t150426, uint32_t(5)); }); });
(void)({ const Value t150427 = P15_65003; ({ const Value t150428[] = {listed({up6_65009, lo_65010, ({ const Value t150429 = up6_65009; ({ const Value t150430[] = {Value(function(w9997, "", 1, {}, 2))}; invoke(t150429, NM(16), SITE(91015), t150430, uint32_t(1)); }); })}), q2_65004, Value(Jmax(1.1, (2.0 * num(get(T6_65002, NM(302), SITE(91016))))))}; invoke(t150427, NM(210), SITE(91017), t150428, uint32_t(3)); }); });
for (Walk t150431(listed({Value((-140.0)), Value(110.0)})); t150431.next();) { Value a2_65016 = t150431.now();
{
(void)({ const Value t150432 = P15_65003; ({ const Value t150433[] = {listed({listed({Value((num(a2_65016) - 24.0)), Value(0.0)}), listed({Value((num(a2_65016) - 4.0)), Value((f9996(a2_65016) - 3.0))})}), listed({listed({add(a2_65016, Value(24.0)), Value(0.0)}), listed({add(a2_65016, Value(4.0)), Value((f9996(a2_65016) - 3.0))})}), Value(5.0), q2_65004, Value(1.2)}; invoke(t150432, NM(571), SITE(91018), t150433, uint32_t(5)); }); });
(void)({ const Value t150434 = P15_65003; ({ const Value t150435[] = {Value((num(a2_65016) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150434, NM(476), SITE(91019), t150435, uint32_t(5)); }); });
}
}
(void)({ const Value t150436 = P15_65003; ({ const Value t150437[] = {Value(250.0), Value((f9996(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_65004}; invoke(t150436, NM(563), SITE(91020), t150437, uint32_t(6)); }); });
(void)({ const Value t150438 = P15_65003; ({ const Value t150439[] = {Value((a0_65007 - 20.0)), Value((f9996(Value(a0_65007)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150438, NM(476), SITE(91021), t150439, uint32_t(5)); }); });
(void)({ const Value t150440 = P15_65003; ({ const Value t150441[] = {Value((a0_65007 - 18.0)), Value((f9996(Value(a0_65007)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_65001, NM(492), SITE(91022)), made(SHAPE(513), {Value(1.0)})}; invoke(t150440, NM(569), SITE(91023), t150441, uint32_t(10)); }); });
(void)({ const Value t150442 = P15_65003; ({ const Value t150443[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150442, NM(562), SITE(91024), t150443, uint32_t(2)); }); });
{ double e_65017 = 0.0;
for (; (e_65017 < 12.0); (e_65017 = (e_65017 + 1.0))) {
(void)({ const Value t150445 = P15_65003; ({ const Value t150446[] = {({ const Value t150447[] = {Value(a0_65007), Value(a1_65008), Value((e_65017 / 11.0))}; call(G.mix3_265, undefined, t150447, uint32_t(3)); }), Value((f9996(({ const Value t150448[] = {Value(a0_65007), Value(a1_65008), Value((e_65017 / 11.0))}; call(G.mix3_265, undefined, t150448, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150445, NM(133), SITE(91025), t150446, uint32_t(6)); }); });
} }
(void)({ const Value t150449 = P15_65003; ({ const Value t150450[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150449, NM(133), SITE(91026), t150450, uint32_t(4)); }); });
return undefined;
}
// pit 45900
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65361 = c[0]; Value X_65362 = c[1]; 
return ({ const Value t151608[] = {({ const Value t151609[] = {sd_65361, Value(1680.0), Value((num(X_65362) / 2900.0))}; call(G.noise_269, undefined, t151609, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151608, uint32_t(3)); });
}
// chemistAt 46626
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value world_65757 = c[0]; Value t_65758 = c[1]; 
if (({ Value t152342 = get(t_65758, NM(2927), SITE(92161)); equal(t152342, ({ 0.0; undefined; })); })) {
{
double G22_65759 = 60.0; double mid6_65760 = Jround(((num(({ Value t152343 = get(t_65758, NM(103), SITE(92162)); add(t152343, get(t_65758, NM(101), SITE(92163))); })) / 2.0) / G22_65759));
(void)({ const Value t152350 = (!truthy(({ const Value t152349[] = {world_65757, get(t_65758, NM(103), SITE(92166))}; call(G.firstOld_1423, undefined, t152349, uint32_t(2)); })) ? null : ({ const Value t152348 = ({ const Value t152346 = ({ const Value t152344 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152345[] = {Value(function(w10109, "", 1, {Value(mid6_65760)}, 2))}; invoke(t152344, NM(16), SITE(92164), t152345, uint32_t(1)); }); }); ({ const Value t152347[] = {Value(function(w10110, "", 1, {world_65757, Value(G22_65759)}, 2))}; invoke(t152346, NM(208), SITE(92165), t152347, uint32_t(1)); }); }); !t152348.none() ? t152348 : null; })); set(t_65758, NM(2927), t152350, SITE(92167)); t152350; });
}
}
return get(t_65758, NM(2927), SITE(92168));
}
// pt 47785
Value f10201(double a2_66186, Value o_66187, Value T6_66174, Value X_66176, Value d_66177, Value K2_66172, Value P15_66180) { 
const Value t153400 = listOf(({ const Value t153397 = T6_66174; ({ const Value t153398[] = {Value(({ double t153399 = (num(X_66176) - (num(d_66177) * 3.8)); (t153399 + (a2_66186 * num(d_66177))); }))}; invoke(t153397, NM(81), SITE(92860), t153398, uint32_t(1)); }); })); Value x12_66188 = element(t153400, 0.0); Value y12_66189 = element(t153400, 1.0);
(void)({ const Value t153401 = K2_66172; ({ const Value t153402[] = {get(P15_66180, NM(186), SITE(92861)), x12_66188, Value((num(y12_66189) - (0.62 * num(get(T6_66174, NM(302), SITE(92862)))))), get(T6_66174, NM(302), SITE(92863)), ({ Obj* t153403 = object(9); copyInto(t153403, o_66187); t153403->put(NM(460), ({ const Value t153404 = T6_66174; ({ const Value t153405[] = {get(o_66187, NM(186), SITE(92864))}; invoke(t153404, NM(204), SITE(92865), t153405, uint32_t(1)); }); })); t153403->put(NM(258), ({ const Value t153406 = T6_66174; ({ const Value t153407[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153406, NM(204), SITE(92866), t153407, uint32_t(1)); }); })); t153403->put(NM(284), ({ const Value t153408 = T6_66174; ({ const Value t153409[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153408, NM(204), SITE(92867), t153409, uint32_t(1)); }); })); t153403->put(NM(469), ({ const Value t153410 = T6_66174; ({ const Value t153411[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153410, NM(204), SITE(92868), t153411, uint32_t(1)); }); })); t153403->put(NM(361), TX(1320)); t153403->put(NM(370), d_66177); t153403->put(NM(49), get(T6_66174, NM(190), SITE(92869))); t153403->put(NM(502), get(K2_66172, NM(502), SITE(92870))); Value{t153403}; })}; invoke(t153401, NM(1606), SITE(92871), t153402, uint32_t(5)); }); });
return undefined;
}
// function 47974
Value w10216(const Call& c) { (void)c;     Value h4_66298 = c[0]; 
return ({ const Value t153801[] = {h4_66298, Value(16.0)}; call(global(NM(414), SITE(93120)), undefined, t153801, uint32_t(2)); });
}
// borderstone 48015
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66314 = c[0]; Value q2_66315 = c[1]; Value T6_66316 = c[2]; 
Value P15_66317 = f477(K2_66314, T6_66316, undefined);
(void)({ const Value t153846 = T6_66316; ({ const Value t153847[] = {get(T6_66316, NM(7), SITE(93152)), get(T6_66316, NM(8), SITE(93153)), Value(0.8)}; invoke(t153846, NM(239), SITE(93154), t153847, uint32_t(3)); }); });
(void)({ const Value t153848 = P15_66317; ({ const Value t153849[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153848, NM(476), SITE(93155), t153849, uint32_t(5)); }); });
(void)({ const Value t153850 = P15_66317; ({ const Value t153851[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153850, NM(562), SITE(93156), t153851, uint32_t(2)); }); });
(void)({ const Value t153852 = P15_66317; ({ const Value t153853[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1569), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153852, NM(569), SITE(93157), t153853, uint32_t(10)); }); });
if (truthy(({ const bool t153857 = less(({ const Value t153854 = T6_66316; ({ const Value t153855[] = {Value(1.0)}; invoke(t153854, NM(61), SITE(93158), t153855, uint32_t(1)); }); }), Value(0.5), 0); !t153857 ? Value(t153857) : ({ const Value t153856[] = {K2_66314}; call(G.out_1443, undefined, t153856, uint32_t(1)); }); }))) {
(void)({ const Value t153858[] = {K2_66314, q2_66315, Value(1.8), made(SHAPE(1595), {Value((-1.0)), TX(1389), Value(2.0), TX(11797)})}; call(G.one5_1445, undefined, t153858, uint32_t(4)); });
}
return undefined;
}
// outlook 49298
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value w_66425 = c[0]; Value X_66426 = c[1]; Value side8_66427 = c[2]; 
double q2_66428 = (num(X_66426) / 40.0); double i_66429 = std::floor(q2_66428); double u_66430 = (q2_66428 - i_66429);
return ({ const Value t153990[] = {Value(({ Value t153991 = f832(w_66425, ((i_66429 - 1.0) * 40.0), side8_66427); Value t153992 = f832(w_66425, (i_66429 * 40.0), side8_66427); Jmax(Jmax(num(t153991), num(t153992)), num(f832(w_66425, ((i_66429 + 1.0) * 40.0), side8_66427))); })), Value(({ Value t153993 = f832(w_66425, (i_66429 * 40.0), side8_66427); Value t153994 = f832(w_66425, ((i_66429 + 1.0) * 40.0), side8_66427); Jmax(Jmax(num(t153993), num(t153994)), num(f832(w_66425, ((i_66429 + 2.0) * 40.0), side8_66427))); })), Value(u_66430)}; call(G.mix3_265, undefined, t153990, uint32_t(3)); });
}
// function 50102
Value w10341(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66671 = c.fn->held_()[0];  Value k2_66673 = c[0]; 
return Value(equal(element(G.CARS_1592, k2_66673), q2_66671));
}
// rush 50625
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value o_66691 = c[0]; 
return (equal(get(o_66691, NM(152), SITE(93404)), TX(768)) ? Value(24.0) : add(Value(20.0), ({ Value t154431 = G.PASS2_1616; element(t154431, ({ const Value t154430[] = {o_66691}; call(G.classOf_1615, undefined, t154430, uint32_t(1)); })); })));
}
// tailWay 52197
Value w10485(const Call& c) { Globals& G = *now_; (void)c;     Value o_67294 = c[0]; 
Value p_67295 = ({ const Value t156094[] = {o_67294}; call(G.partsOf_1688, undefined, t156094, uint32_t(1)); });
return Value((truthy(({ Value t156096; t156096 = ({ const Value t156097 = p_67295; if (t156097.none()) goto L156095; element(t156097, 1.0); }); L156095: t156096; })) ? (num(get(element(p_67295, 1.0), NM(85), SITE(95183))) * 0.6) : 0.0));
}
// function 52568
Value w10520(const Call& c) { (void)c;   const Value o_67508 = c.fn->held_()[0]; const Value back6_67512 = c.fn->held_()[1];  Value e_67513 = c[0]; 
double d_67514 = ({ double t156560 = ({ Value t156558 = get(e_67513, NM(103), SITE(95639)); (num(t156558) - num(get(o_67508, NM(103), SITE(95640)))); }); (t156560 - (num(({ Value t156559 = get(e_67513, NM(85), SITE(95641)); add(t156559, get(o_67508, NM(85), SITE(95642))); })) / 2.0)); });
return Value((((less(get(e_67513, NM(370), SITE(95643)), Value(0.0), 0) && !truthy(get(e_67513, NM(780), SITE(95644)))) && (d_67514 > ({ double t156561 = (-num(get(o_67508, NM(85), SITE(95645)))); (t156561 - num(get(e_67513, NM(85), SITE(95646)))); }))) && (d_67514 < (num(({ Value t156562 = get(o_67508, NM(296), SITE(95647)); add(t156562, Value(Jmax(num(get(e_67513, NM(296), SITE(95648))), 9.0))); })) * num(back6_67512)))));
}
// stands 52791
Value w10547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67663 = c[0]; 
(void)(X_67663 = Value(std::floor(num(X_67663))));
Value T6_67664 = get(self, NM(790), SITE(95906)); Value M7_67665 = ({ const Value t156868 = self; Value t156867 = get(t156868, NM(2909), SITE(95907)); if (!truthy(t156867)) { t156867 = construct(global(NM(679), SITE(95909)), nullptr, uint32_t(0)); set(t156868, NM(2909), t156867, SITE(95908)); } t156867; });
Value r4_67666 = ({ const Value t156869 = M7_67665; ({ const Value t156870[] = {X_67663}; invoke(t156869, NM(75), SITE(95910), t156870, uint32_t(1)); }); });
if (({ Value t156871 = r4_67666; equal(t156871, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67665, NM(111), SITE(95911)), Value(1500.0), 1)) {
(void)({ const Value t156872 = M7_67665; invoke(t156872, NM(530), SITE(95912), nullptr, uint32_t(0)); });
}
Value B14_67667 = (truthy(get(T6_67664, NM(588), SITE(95915))) ? ({ const Value t156873 = get(T6_67664, NM(588), SITE(95913)); ({ const Value t156874[] = {add(X_67663, Value(0.5)), Value((-1.0))}; invoke(t156873, NM(1147), SITE(95914), t156874, uint32_t(2)); }); }) : null);
(void)(r4_67666 = (truthy(B14_67667) ? made(SHAPE(1650), {({ Value t156878 = ({ const Value t156875[] = {({ const Value t156876 = get(T6_67664, NM(4), SITE(95916)); ({ const Value t156877[] = {add(X_67663, Value(0.5))}; invoke(t156876, NM(497), SITE(95917), t156877, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t156875, uint32_t(1)); }); add(t156878, get(B14_67667, NM(8), SITE(95918))); }), get(B14_67667, NM(478), SITE(95919))}) : null));
(void)({ const Value t156879 = M7_67665; ({ const Value t156880[] = {X_67663, r4_67666}; invoke(t156879, NM(76), SITE(95920), t156880, uint32_t(2)); }); });
}
}
return r4_67666;
}
// drop 54018
Value w10631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68235 = c[0]; 
if (less(get(o_68235, NM(2986), SITE(97846)), Value(1.0), 1)) {
{
(void)({ const Value t158696 = ({ 0.0; undefined; }); set(o_68235, NM(2207), t158696, SITE(97847)); t158696; });
(void)({ const double t158697 = 0.0; set(o_68235, NM(2984), Value(t158697), SITE(97848)); t158697; });
(void)({ const double t158698 = 1.2; set(o_68235, NM(1038), Value(t158698), SITE(97849)); t158698; });
(void)({ const bool t158699 = true; set(o_68235, NM(3066), Value(t158699), SITE(97850)); t158699; });
(void)({ const Value t158700 = ({ 0.0; undefined; }); set(o_68235, NM(3061), t158700, SITE(97851)); t158700; });
}
}
(void)({ const double t158701 = 0.0; set(o_68235, NM(2986), Value(t158701), SITE(97852)); t158701; });
(void)({ const Value t158702 = ({ 0.0; undefined; }); set(o_68235, NM(1136), t158702, SITE(97853)); t158702; });
return undefined;
}
// pick3 56035
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value l_68895 = c[0]; Value u_68896 = c[1]; 
return element(l_68895, ({ const Value t160954[] = {Value((num(lengthOf(l_68895, SITE(100594))) - 1.0)), Value(double(i32((num(u_68896) * num(lengthOf(l_68895, SITE(100595))))) | i32(0.0)))}; call(G.min2_1822, undefined, t160954, uint32_t(2)); }));
}
// function 56272
Value w10810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value area6_69031 = c.fn->held_()[3]; const Value w_69023 = c.fn->held_()[4]; const bool fresh5_69046 = truthy(c.fn->held_()[5]); const Value D11_69048 = c.fn->held_()[6]; const Value free4_69033 = c.fn->held_()[7]; const Value N8_69026 = c.fn->held_()[8]; const Value out10_69022 = c.fn->held_()[9];  Value h4_69166 = c[0]; 
double l_69167 = (16.0 + (55.0 * num(({ const Value t161468[] = {Value(0.0)}; call(h4_69166, undefined, t161468, uint32_t(1)); })))); double X_69168 = (S03_69025 + (({ Value t161470 = ({ const Value t161469[] = {Value(1.0)}; call(h4_69166, undefined, t161469, uint32_t(1)); }); (num(t161470) * G.CELL6_1813); }) * 0.5)); double c2_69169 = f10798(Value(X_69168), ({ const Value t161471[] = {Value(2.0)}; call(h4_69166, undefined, t161471, uint32_t(1)); }), w_69023); double o_69170 = (c2_69169 + ((num(({ const Value t161472[] = {Value(3.0)}; call(h4_69166, undefined, t161472, uint32_t(1)); })) - 0.5) * 1.9)); double u_69171 = (0.28 + (0.18 * num(({ const Value t161473[] = {Value(4.0)}; call(h4_69166, undefined, t161473, uint32_t(1)); })))); Value f3_69172 = f10804(Value((num(({ const Value t161474[] = {Value(5.0)}; call(h4_69166, undefined, t161474, uint32_t(1)); })) * 0.8)), fresh5_69046, D11_69048);
if ((!truthy(f10805(Value(X_69168), Value((X_69168 + l_69167)), free4_69033, N8_69026)) || equal(({ const Value t161475 = self; ({ const Value t161476[] = {Value(X_69168), Value(1.0), Value(0.0)}; invoke(t161475, NM(776), SITE(100874), t161476, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69173 = add(Value(2.0), ({ const Value t161477[] = {Value((l_69167 / 10.0))}; call(G.floor_1820, undefined, t161477, uint32_t(1)); })); Value up6_69174 = Value(array()); Value back6_69175 = Value(array());
{ double i_69176 = 0.0;
for (; less(Value(i_69176), n3_69173, 2); (i_69176 = (i_69176 + 1.0))) {
{
double s2_69177 = (X_69168 + ((l_69167 * i_69176) / num(n3_69173)));
(void)({ const Value t161479 = up6_69174; ({ const Value t161480[] = {listed({Value(s2_69177), Value((o_69170 - u_69171))})}; invoke(t161479, NM(2), SITE(100875), t161480, uint32_t(1)); }); });
(void)({ const Value t161481 = back6_69175; ({ const Value t161482[] = {listed({Value(s2_69177), Value((o_69170 + u_69171))})}; invoke(t161481, NM(1181), SITE(100876), t161482, uint32_t(1)); }); });
}
} }
(void)({ Value t161484 = ({ Arr* t161483 = array(2); spread(t161483, up6_69174); spread(t161483, back6_69175); Value{t161483}; }); f10788(t161484, f3_69172, made(SHAPE(1686), {Value(0.7), Value(l_69167)}), out10_69022); });
return undefined;
}
// drip2 56339
Value w10820(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69025 = num(c.fn->held_()[0]); const Value pit3_69040 = c.fn->held_()[1]; const bool slabs2_69044 = truthy(c.fn->held_()[2]);  Value X_69226 = c[0]; Value o_69227 = c[1]; Value u_69228 = c[2]; Value i_69229 = c[3]; 
if (((less(X_69226, Value(S03_69025), 0) || less(X_69226, Value((S03_69025 + G.CELL6_1813)), 3)) || !truthy(get(({ const Value t161611 = self; ({ const Value t161612[] = {X_69226}; invoke(t161611, NM(256), SITE(100893), t161612, uint32_t(1)); }); }), NM(1715), SITE(100894))))) {
return undefined;
}
Value h4_69230 = Value(function(w10821, "h4", 1, {X_69226, i_69229, self}, 2)); double r4_69231 = (0.16 + (0.15 * num(({ const Value t161613[] = {Value(1.0)}; call(h4_69230, undefined, t161613, uint32_t(1)); }))));
if (less(({ const Value t161614[] = {Value(0.0)}; call(h4_69230, undefined, t161614, uint32_t(1)); }), u_69228, 0)) {
(void)({ const Value t161615[] = {Value(2.0), add(X_69226, Value((1.2 * (num(({ const Value t161616[] = {Value(2.0)}; call(h4_69230, undefined, t161616, uint32_t(1)); })) - 0.5)))), add(o_69227, Value(((num(({ const Value t161617[] = {Value(3.0)}; call(h4_69230, undefined, t161617, uint32_t(1)); })) - 0.5) * 0.34))), f10802(h4_69230, r4_69231, (1.5 + (1.4 * num(({ const Value t161618[] = {Value(4.0)}; call(h4_69230, undefined, t161618, uint32_t(1)); }))))), made(SHAPE(1489), {Value(((slabs2_69044 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t161619[] = {Value(5.0)}; call(h4_69230, undefined, t161619, uint32_t(1)); }))))))})}; call(pit3_69040, undefined, t161615, uint32_t(5)); });
}
return undefined;
}
// h4 56354
Value w10822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69243 = c.fn->held_()[0]; Box* e_69246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69245 = c.fn->held_()[2]; const Value d_69244 = c.fn->held_()[3];  Value q2_69254 = c[0]; 
return ({ const Value t161623 = self; ({ const Value t161624[] = {add(Value(240.0), q2_69254), ({ const Value t161625[] = {X0_69243}; call(G.round7_1821, undefined, t161625, uint32_t(1)); }), Value(({ double t161627 = ({ double t161626 = (num(e_69246->v) * 4.0); (t161626 + (less(u_69245, Value(0.0), 1) ? 1.0 : 0.0)); }); (t161627 + (less(d_69244, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t161623, NM(140), SITE(100896), t161624, uint32_t(3)); }); });
}
// mix6 56538
Value w10860(const Call& c) { (void)c;     Value a2_69448 = c[0]; Value b_69449 = c[1]; Value u_69450 = c[2]; 
return add(a2_69448, Value(((num(b_69449) - num(a2_69448)) * num(u_69450))));
}
// tog 56543
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value t_69455 = c[0]; Value T6_69456 = c[1]; Value up6_69457 = c[2]; Value t161974 = c[3]; if (t161974.undef()) t161974 = Value(0.5); Value r4_69458 = t161974; 
return Value(({ Value t161977 = ({ const Value t161975[] = {Value(Jmod(num(t_69455), num(T6_69456))), r4_69458, add(r4_69458, Value(0.6))}; call(G.ease3_1852, undefined, t161975, uint32_t(3)); }); (num(t161977) * (1.0 - num(({ const Value t161976[] = {Value(Jmod(num(t_69455), num(T6_69456))), add(add(r4_69458, Value(0.6)), up6_69457), add(add(r4_69458, Value(1.2)), up6_69457)}; call(G.ease3_1852, undefined, t161976, uint32_t(3)); })))); }));
}
// shoulder 56690
Value w10935(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1856, Value(0.06)});
}
// balance 56740
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value t_69592 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t162213[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162213, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t162214[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162214, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t162215[] = {Value((num(t_69592) * 3.0))}; call(G.sin3_1842, undefined, t162215, uint32_t(1)); })))), Value(0.88)});
}
// sitAt 57861
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69687 = c[0]; 
return ({ const Value t162378 = q2_69687; Value t162377 = get(t162378, NM(81), SITE(101087)); if (t162377.none()) { t162377 = ({ Value t162387 = ({ const Value t162379[] = {Value(({ Value t162380 = element(get(q2_69687, NM(246), SITE(101089)), 1.0); (num(t162380) - num(element(get(q2_69687, NM(249), SITE(101090)), 1.0))); })), Value(({ Value t162381 = element(get(q2_69687, NM(249), SITE(101091)), 0.0); (num(t162381) - num(element(get(q2_69687, NM(246), SITE(101092)), 0.0))); }))}; call(G.atan2_1870, undefined, t162379, uint32_t(2)); }); add(t162387, Value(std::asin(num(({ const Value t162382[] = {Value(({ double t162386 = (num(element(get(q2_69687, NM(249), SITE(101093)), 1.0)) - 0.17); (t162386 / num(({ const Value t162383[] = {Value(({ Value t162384 = element(get(q2_69687, NM(249), SITE(101094)), 0.0); (num(t162384) - num(element(get(q2_69687, NM(246), SITE(101095)), 0.0))); })), Value(({ Value t162385 = element(get(q2_69687, NM(246), SITE(101096)), 1.0); (num(t162385) - num(element(get(q2_69687, NM(249), SITE(101097)), 1.0))); }))}; call(G.hypot3_1871, undefined, t162383, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t162382, uint32_t(1)); }))))); }); set(t162378, NM(81), t162377, SITE(101088)); } t162377; });
}
// function 60413
Value w11041(const Call& c) { (void)c;     Value p_69856 = c[0]; 
return element(p_69856, 0.0);
}
// eye3 60453
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69879 = c[0]; Value e_69880 = c[1]; Value m3_69881 = c[2]; Value o_69882 = c[3]; 
const Value t162688 = listOf(e_69880); Value X_69883 = element(t162688, 0.0); Value Y_69884 = element(t162688, 1.0); Value r4_69885 = element(t162688, 2.0); Value T6_69886 = ({ Value t162691 = ({ const Value t162689 = get(o_69882, NM(502), SITE(101246)); truthy(t162689) ? t162689 : Value(0.0); }); add(t162691, Value((num(({ const Value t162690 = get(o_69882, NM(80), SITE(101247)); truthy(t162690) ? t162690 : Value(0.0); })) * 1.7))); }); double R6_69887 = Jmax(num(r4_69885), (0.55 / num(m3_69881)));
(void)({ const Value t162692 = c2_69879; invoke(t162692, NM(119), SITE(101248), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_69886), 4.3) < 0.13)) {
{
(void)({ const Value t162693 = c2_69879; ({ const Value t162694[] = {Value((num(X_69883) - R6_69887)), Y_69884}; invoke(t162693, NM(326), SITE(101249), t162694, uint32_t(2)); }); });
(void)({ const Value t162695 = c2_69879; ({ const Value t162696[] = {add(X_69883, Value(R6_69887)), Y_69884}; invoke(t162695, NM(276), SITE(101250), t162696, uint32_t(2)); }); });
(void)({ const Value t162697 = TX(11871); set(c2_69879, NM(289), t162697, SITE(101251)); t162697; });
(void)({ const double t162698 = (R6_69887 * 0.6); set(c2_69879, NM(290), Value(t162698), SITE(101252)); t162698; });
(void)({ const Value t162699 = c2_69879; invoke(t162699, NM(291), SITE(101253), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t162700 = c2_69879; ({ const Value t162701[] = {X_69883, Y_69884, Value(R6_69887), Value(0.0), Value(G.TAU19_1945)}; invoke(t162700, NM(275), SITE(101254), t162701, uint32_t(5)); }); });
(void)({ const Value t162702 = TX(11871); set(c2_69879, NM(27), t162702, SITE(101255)); t162702; });
(void)({ const Value t162703 = c2_69879; invoke(t162703, NM(204), SITE(101256), nullptr, uint32_t(0)); });
if (((num(r4_69885) * num(m3_69881)) > 1.1)) {
{
(void)({ const Value t162704 = c2_69879; invoke(t162704, NM(119), SITE(101257), nullptr, uint32_t(0)); });
(void)({ const Value t162705 = c2_69879; ({ const Value t162706[] = {add(X_69883, Value((num(r4_69885) * 0.3))), add(Y_69884, Value((num(r4_69885) * 0.35))), Value((num(r4_69885) * 0.3)), Value(0.0), Value(G.TAU19_1945)}; invoke(t162705, NM(275), SITE(101258), t162706, uint32_t(5)); }); });
(void)({ const Value t162707 = TX(980); set(c2_69879, NM(27), t162707, SITE(101259)); t162707; });
(void)({ const Value t162708 = c2_69879; invoke(t162708, NM(204), SITE(101260), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hash2 61355
Value w11148(const Call& c) { (void)c;     Value l_70252 = restArgs(c, 0); 
double h4_70253 = 2166136261.0;
for (Walk t163465(l_70252); t163465.next();) { Value v_70254 = t163465.now();
{
(void)(h4_70253 = ({ double t163466 = h4_70253; double(i32(t163466) ^ i32((double(i32((num(v_70254) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70253 = Jimul(({ double t163467 = h4_70253; double(i32(t163467) ^ i32(double(u32(h4_70253) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70253 = ({ double t163468 = h4_70253; double(i32(t163468) ^ i32(double(u32(h4_70253) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70253) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 62226
Value w11212(const Call& c) { (void)c;     Value v_70562 = c[0]; 
return Value((num(v_70562) * 0.95));
}
// function 63185
Value w11292(const Call& c) { (void)c;   const Value K2_70911 = c.fn->held_()[0]; const Value g_70913 = c.fn->held_()[1]; const Value z_70914 = c.fn->held_()[2]; const double k_70915 = num(c.fn->held_()[3]);   
Value X_70917 = ({ const Value t165770 = K2_70911; ({ const Value t165771[] = {get(g_70913, NM(103), SITE(103563)), z_70914}; invoke(t165770, NM(592), SITE(103564), t165771, uint32_t(2)); }); });
(void)({ const Value t165772 = get(K2_70911, NM(186), SITE(103565)); invoke(t165772, NM(35), SITE(103566), nullptr, uint32_t(0)); });
(void)({ const Value t165773 = get(K2_70911, NM(186), SITE(103567)); ({ const Value t165774[] = {X_70917, Value(0.0)}; invoke(t165773, NM(187), SITE(103568), t165774, uint32_t(2)); }); });
(void)({ const Value t165775 = get(K2_70911, NM(186), SITE(103569)); ({ const Value t165776[] = {Value(k_70915), Value(1.0)}; invoke(t165775, NM(188), SITE(103570), t165776, uint32_t(2)); }); });
(void)({ const Value t165777 = get(K2_70911, NM(186), SITE(103571)); ({ const Value t165778[] = {Value((-num(X_70917))), Value(0.0)}; invoke(t165777, NM(187), SITE(103572), t165778, uint32_t(2)); }); });
(void)({ const Value t165779 = K2_70911; ({ const Value t165780[] = {g_70913, z_70914}; invoke(t165779, NM(1595), SITE(103573), t165780, uint32_t(2)); }); });
(void)({ const Value t165781 = get(K2_70911, NM(186), SITE(103574)); invoke(t165781, NM(40), SITE(103575), nullptr, uint32_t(0)); });
return undefined;
}
// function 63785
Value w11334(const Call& c) { (void)c;     Value q2_71051 = c[0]; 
return Value(({ const bool t166390 = true; set(q2_71051, NM(1135), Value(t166390), SITE(104016)); t166390; }));
}
// function 67735
static Sleeper g11368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71132 = c[0]; 
Value a2_71133 = ({ const Value t166637 = S44_71132; ({ const Value t166638[] = {TX(1131), ({ const Value t166639 = S44_71132; ({ const Value t166640[] = {TX(13), TX(9)}; invoke(t166639, NM(1128), SITE(104208), t166640, uint32_t(2)); }); })}; invoke(t166637, NM(1129), SITE(104209), t166638, uint32_t(2)); }); });
if (truthy(({ const Value t166641 = S44_71132; ({ const Value t166642[] = {Value(0.5)}; invoke(t166641, NM(124), SITE(104210), t166642, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166643 = a2_71133; ({ const Value t166644[] = {get(S44_71132, NM(7), SITE(104211))}; invoke(t166643, NM(1127), SITE(104212), t166644, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166645[] = {S44_71132, a2_71133, ({ const Value t166646 = S44_71132; ({ const Value t166647[] = {Value(3.0), Value(9.0)}; invoke(t166646, NM(126), SITE(104213), t166647, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t166645, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t166648 = a2_71133; ({ const Value t166649[] = {Value((equal(get(a2_71133, NM(123), SITE(104214)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166648, NM(143), SITE(104215), t166649, uint32_t(1)); }); })});
co_return undefined;
}
Value w11368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68417
static Sleeper g11423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71299 = c[0]; 
Value a2_71300 = ({ const Value t167980 = S44_71299; ({ const Value t167981[] = {({ const Value t167982 = S44_71299; ({ const Value t167983[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167982, NM(1128), SITE(105160), t167983, uint32_t(3)); }); }), TX(13)}; invoke(t167980, NM(1129), SITE(105161), t167981, uint32_t(2)); }); });
(void)({ const Value t167984 = TX(11927); set(a2_71300, NM(510), t167984, SITE(105162)); t167984; });
Value c2_71301 = ({ const Value t167985 = S44_71299; ({ const Value t167986[] = {TX(1679), add(get(S44_71299, NM(7), SITE(105163)), Value(0.9)), get(S44_71299, NM(493), SITE(105164))}; invoke(t167985, NM(411), SITE(105165), t167986, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167987 = a2_71300; ({ const Value t167988[] = {get(S44_71299, NM(7), SITE(105166)), get(S44_71299, NM(493), SITE(105167))}; invoke(t167987, NM(1127), SITE(105168), t167988, uint32_t(2)); }); })});
(void)({ const double t167989 = 1.0; set(a2_71300, NM(370), Value(t167989), SITE(105169)); t167989; });
{ double i_71302 = 0.0;
for (; (i_71302 < 6.0); (i_71302 = (i_71302 + 1.0))) {
{
(void)(co_await Each{({ const Value t167991 = a2_71300; ({ const Value t167992[] = {TX(1261), ({ const Value t167993 = S44_71299; ({ const Value t167994[] = {Value(3.0), Value(7.0)}; invoke(t167993, NM(126), SITE(105170), t167994, uint32_t(2)); }); })}; invoke(t167991, NM(1131), SITE(105171), t167992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167995 = a2_71300; ({ const Value t167996[] = {({ const Value t167997 = S44_71299; ({ const Value t167998[] = {TX(499), TX(498), TX(1209), TX(1121)}; invoke(t167997, NM(1128), SITE(105172), t167998, uint32_t(4)); }); }), ({ const Value t167999 = S44_71299; ({ const Value t168000[] = {Value(2.0), Value(5.0)}; invoke(t167999, NM(126), SITE(105173), t168000, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167995, NM(1131), SITE(105174), t167996, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168001 = true; set(c2_71301, NM(1135), Value(t168001), SITE(105175)); t168001; });
(void)(co_await Each{({ const Value t168002 = a2_71300; ({ const Value t168003[] = {TX(1237), Value(2.0)}; invoke(t168002, NM(1131), SITE(105176), t168003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168004 = a2_71300; ({ const Value t168005[] = {Value(1.0)}; invoke(t168004, NM(143), SITE(105177), t168005, uint32_t(1)); }); })});
co_return undefined;
}
Value w11423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poly 70550
Value w11640(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value line10_71987 = c.fn->held_()[3]; const Value x_71984 = c.fn->held_()[4]; const Value m3_71986 = c.fn->held_()[5]; const Value d_71989 = c.fn->held_()[6]; const Value y_71985 = c.fn->held_()[7];  Value p_72000 = c[0]; Value col_72001 = c[1]; Value t170432 = c[2]; if (t170432.undef()) t170432 = Value(true); Value ink2_72002 = t170432; 
(void)({ const Value t170433 = c2_71988; invoke(t170433, NM(119), SITE(107260), nullptr, uint32_t(0)); });
(void)({ const Value t170434 = p_72000; ({ const Value t170435[] = {Value(function(w11641, "", 2, {c2_71988, X_71990, Y_71991, x_71984, m3_71986, d_71989, y_71985}, 2))}; invoke(t170434, NM(21), SITE(107261), t170435, uint32_t(1)); }); });
(void)({ const Value t170436 = c2_71988; invoke(t170436, NM(277), SITE(107262), nullptr, uint32_t(0)); });
if (truthy(col_72001)) {
{
(void)({ const Value t170437 = col_72001; set(c2_71988, NM(27), t170437, SITE(107263)); t170437; });
(void)({ const Value t170438 = c2_71988; invoke(t170438, NM(204), SITE(107264), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72002)) {
{
(void)({ const Value t170439 = line10_71987; set(c2_71988, NM(289), t170439, SITE(107265)); t170439; });
(void)({ const double t170440 = 0.8; set(c2_71988, NM(290), Value(t170440), SITE(107266)); t170440; });
(void)({ const Value t170441 = c2_71988; invoke(t170441, NM(291), SITE(107267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dots2 71437
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72656 = c[0]; Value x12_72657 = c[1]; Value y02_72658 = c[2]; Value y12_72659 = c[3]; Value g_72660 = c[4]; Value sd_72661 = c[5]; 
Value t_72662 = TX(2);
{ double j_72663 = 0.0; Value y_72664 = y02_72658;
for (; less(y_72664, y12_72659, 0); (void)(y_72664 = ({ Value t171789 = y_72664; add(t171789, Value((num(g_72660) * 0.8))); })), (j_72663 = (j_72663 + 1.0))) {
{ double i_72665 = 0.0; Value x_72666 = add(x02_72656, Value(((double(i32(j_72663) & i32(1.0)) * num(g_72660)) / 2.0)));
for (; less(x_72666, x12_72657, 0); (void)(x_72666 = add(x_72666, g_72660)), (i_72665 = (i_72665 + 1.0))) {
{
Value X_72667 = ({ Value t171794 = x_72666; add(t171794, Value(({ double t171793 = (num(g_72660) * 0.4); (t171793 * (num(({ const Value t171792[] = {sd_72661, Value(i_72665), Value(j_72663)}; call(G.hash_268, undefined, t171792, uint32_t(3)); })) - 0.5)); }))); }); Value Y_72668 = ({ Value t171797 = y_72664; add(t171797, Value(({ double t171796 = (num(g_72660) * 0.3); (t171796 * (num(({ const Value t171795[] = {sd_72661, Value(i_72665), Value(j_72663), Value(2.0)}; call(G.hash_268, undefined, t171795, uint32_t(4)); })) - 0.5)); }))); }); double r4_72669 = (num(g_72660) * (0.2 + (0.1 * num(({ const Value t171798[] = {sd_72661, Value(i_72665), Value(j_72663), Value(3.0)}; call(G.hash_268, undefined, t171798, uint32_t(4)); })))));
(void)(t_72662 = ({ Value t171815 = t_72662; add(t171815, glue({TX(89), ({ const Value t171799 = add(X_72667, Value(r4_72669)); ({ const Value t171800[] = {Value(3.0)}; invoke(t171799, NM(437), SITE(108109), t171800, uint32_t(1)); }); }), TX(67), ({ const Value t171801 = Y_72668; ({ const Value t171802[] = {Value(3.0)}; invoke(t171801, NM(437), SITE(108110), t171802, uint32_t(1)); }); }), TX(473), ({ const Value t171803 = X_72667; ({ const Value t171804[] = {Value(3.0)}; invoke(t171803, NM(437), SITE(108111), t171804, uint32_t(1)); }); }), TX(67), ({ const Value t171805 = add(Y_72668, Value((r4_72669 * 0.8))); ({ const Value t171806[] = {Value(3.0)}; invoke(t171805, NM(437), SITE(108112), t171806, uint32_t(1)); }); }), TX(473), ({ const Value t171807 = Value((num(X_72667) - r4_72669)); ({ const Value t171808[] = {Value(3.0)}; invoke(t171807, NM(437), SITE(108113), t171808, uint32_t(1)); }); }), TX(67), ({ const Value t171809 = Y_72668; ({ const Value t171810[] = {Value(3.0)}; invoke(t171809, NM(437), SITE(108114), t171810, uint32_t(1)); }); }), TX(473), ({ const Value t171811 = X_72667; ({ const Value t171812[] = {Value(3.0)}; invoke(t171811, NM(437), SITE(108115), t171812, uint32_t(1)); }); }), TX(67), ({ const Value t171813 = Value((num(Y_72668) - (r4_72669 * 0.8))); ({ const Value t171814[] = {Value(3.0)}; invoke(t171813, NM(437), SITE(108116), t171814, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
} }
return t_72662;
}
// mug 72610
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2441;
}
// function 74957
Value w11971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173920 = listOf(c[0]); Value k2_73775 = element(t173920, 0.0); Value w_73776 = element(t173920, 1.0); 
return listed({k2_73775, Value((num(w_73776) * num(({ const Value t173921 = self; ({ const Value t173922[] = {k2_73775}; invoke(t173921, NM(3006), SITE(109491), t173922, uint32_t(1)); }); }))))});
}
// edge7 75373
double f11996(double dir_73963, Value w_73948, Box* d_73950, Value top3_73951) { 
double x_73964 = 0.0;
while (((x_73964 < 110.0) && less(({ const Value t174690 = w_73948; ({ const Value t174691[] = {({ Value t174692 = get(d_73950->v, NM(103), SITE(110184)); add(t174692, Value((dir_73963 * x_73964))); })}; invoke(t174690, NM(42), SITE(110185), t174691, uint32_t(1)); }); }), top3_73951, 0))) {
(void)(x_73964 = (x_73964 + 2.0));
}
return x_73964;
}
// winter 75407
Value w11999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174731 = c[0]; if (t174731.undef()) t174731 = get(self, NM(174), SITE(110213)); Value t_73977 = t174731; 
double d_73978 = Jmod(num(({ Value t174732 = get(get(self, NM(500), SITE(110214)), NM(629), SITE(110215)); add(t174732, Value((num(t_73977) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t174737 = ({ const Value t174736 = ({ const Value t174735 = ({ const Value t174734 = get(get(self, NM(104), SITE(110216)), NM(3205), SITE(110217)); !t174734.none() ? t174734 : ({ Value t174733 = G.WINTER_2351; element(t174733, get(get(self, NM(104), SITE(110218)), NM(80), SITE(110219))); }); }); !truthy(t174735) ? t174735 : Value(((d_73978 > 288.0) || (d_73978 < 105.0))); }); truthy(t174736) ? t174736 : Value(equal(get(self, NM(219), SITE(110220)), TX(12048))); }); truthy(t174737) ? t174737 : Value(equal(get(self, NM(219), SITE(110221)), TX(12039))); })) ? 1.0 : 0.0));
}
// awning 75589
Value w12018(const Call& c) { (void)c;     Value c2_74013 = c[0]; Value r4_74014 = c[1]; Value h4_74015 = c[2]; 
(void)({ const Value t174829 = c2_74013; invoke(t174829, NM(119), SITE(110290), nullptr, uint32_t(0)); });
(void)({ const Value t174830 = c2_74013; ({ const Value t174831[] = {Value((-num(r4_74014))), Value(0.0)}; invoke(t174830, NM(326), SITE(110291), t174831, uint32_t(2)); }); });
(void)({ const Value t174832 = c2_74013; ({ const Value t174833[] = {Value(((-num(r4_74014)) * 0.8)), h4_74015, Value(0.0), h4_74015}; invoke(t174832, NM(327), SITE(110292), t174833, uint32_t(4)); }); });
(void)({ const Value t174834 = c2_74013; ({ const Value t174835[] = {Value((num(r4_74014) * 0.8)), h4_74015, r4_74014, Value(0.0)}; invoke(t174834, NM(327), SITE(110293), t174835, uint32_t(4)); }); });
{ double i_74016 = 3.0;
for (; (i_74016 >= 0.0); (i_74016 = (i_74016 - 1.0))) {
{
double x_74017 = ({ double t174837 = (-num(r4_74014)); (t174837 + ((i_74016 * num(r4_74014)) / 2.0)); });
(void)({ const Value t174838 = c2_74013; ({ const Value t174839[] = {Value((x_74017 + (num(r4_74014) / 4.0))), Value((num(h4_74015) * 0.22)), Value(x_74017), Value(0.0)}; invoke(t174838, NM(327), SITE(110294), t174839, uint32_t(4)); }); });
}
} }
(void)({ const Value t174840 = c2_74013; invoke(t174840, NM(277), SITE(110295), nullptr, uint32_t(0)); });
return undefined;
}
// function 76144
Value w12059(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74187 = c.fn->held_()[0]; const double side8_74205 = num(c.fn->held_()[1]); const Value st6_74195 = c.fn->held_()[2]; const Value P15_74192 = c.fn->held_()[3]; const bool white2_74202 = truthy(c.fn->held_()[4]); const Value snow2_74203 = c.fn->held_()[5];   
(void)({ const Value t175673 = c2_74187; ({ const Value t175674[] = {Value(((side8_74205 * num(({ const Value t175675[] = {st6_74195, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t175675, uint32_t(3)); }))) * 1.45))}; invoke(t175673, NM(279), SITE(110911), t175674, uint32_t(1)); }); });
(void)({ const Value t175676 = self; ({ const Value t175677[] = {c2_74187, ({ const Value t175678[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74192, undefined, t175678, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t175676, NM(3215), SITE(110912), t175677, uint32_t(4)); }); });
if (white2_74202) {
{
(void)({ const Value t175679 = snow2_74203; set(c2_74187, NM(27), t175679, SITE(110913)); t175679; });
(void)({ const Value t175680 = c2_74187; ({ const Value t175681[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t175680, NM(46), SITE(110914), t175681, uint32_t(4)); }); });
}
}
return undefined;
}
// dress 76222
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74238 = c[0]; Value X_74239 = c[1]; Value K2_74240 = c[2]; 
Value q2_74241 = ({ const Value t175771 = get(self, NM(806), SITE(110966)); truthy(t175771) ? t175771 : ({ const Value t175769 = self; ({ const Value t175770[] = {get(K2_74240, NM(501), SITE(110967))}; invoke(t175769, NM(777), SITE(110968), t175770, uint32_t(1)); }); }); }); Value id_74242 = ({ const Value t175772 = get(o_74238, NM(80), SITE(110969)); !t175772.none() ? t175772 : Value(Jround((num(X_74239) / 25.0))); }); Value r4_74243 = Value(function(w12064, "r4", 1, {id_74242, self}, 2)); Value n3_74244 = id_74242;
Value g_74245 = ({ const Value t175773 = get(self, NM(2211), SITE(110970)); ({ const Value t175774[] = {n3_74244}; invoke(t175773, NM(75), SITE(110971), t175774, uint32_t(1)); }); });
if (({ Value t175775 = g_74245; equal(t175775, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2211), SITE(110972)), NM(111), SITE(110973)), Value(90.0), 1)) {
(void)({ const Value t175776 = get(self, NM(2211), SITE(110974)); ({ const Value t175777[] = {get(({ const Value t175779 = ({ const Value t175778 = get(self, NM(2211), SITE(110975)); invoke(t175778, NM(112), SITE(110976), nullptr, uint32_t(0)); }); invoke(t175779, NM(113), SITE(110977), nullptr, uint32_t(0)); }), NM(114), SITE(110978))}; invoke(t175776, NM(115), SITE(110979), t175777, uint32_t(1)); }); });
}
(void)(g_74245 = Value(((equal(get(o_74238, NM(361), SITE(110980)), TX(1320)) && less(({ Value t175780 = get(q2_74241, NM(489), SITE(110981)); add(t175780, get(q2_74241, NM(561), SITE(110982))); }), Value(0.1), 1)) || ({ Value t175785 = ({ const Value t175781[] = {Value(1.0)}; call(r4_74243, undefined, t175781, uint32_t(1)); }); less(t175785, Value((0.9 * ({ Value t175784 = ({ const Value t175782[] = {get(q2_74241, NM(268), SITE(110983)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t175782, uint32_t(3)); }); Jmax(num(t175784), (0.7 * num(({ const Value t175783[] = {get(q2_74241, NM(489), SITE(110984)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t175783, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74245 = made(SHAPE(1861), {g_74245, get(q2_74241, NM(458), SITE(110985))}));
(void)({ const Value t175786 = get(self, NM(2211), SITE(110986)); ({ const Value t175787[] = {n3_74244, g_74245}; invoke(t175786, NM(76), SITE(110987), t175787, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t175789 = ({ const Value t175788 = get(g_74245, NM(715), SITE(110988)); !truthy(t175788) ? t175788 : Value(!truthy(get(o_74238, NM(617), SITE(110989)))); }); !truthy(t175789) ? t175789 : Value(!truthy(get(o_74238, NM(1130), SITE(110990)))); }))) {
return null;
}
Value p_74246 = ({ Obj* t175790 = object(1); copyInto(t175790, o_74238); Value{t175790}; });
if (truthy(({ const Value t175791 = get(g_74245, NM(458), SITE(110991)); !truthy(t175791) ? t175791 : Value(!truthy(get(p_74246, NM(297), SITE(110992)))); }))) {
{
(void)({ const double t175792 = 3.0; set(p_74246, NM(297), Value(t175792), SITE(110993)); t175792; });
(void)({ const Value t175795 = ({ Value t175794 = listed({TX(515), TX(11752), TX(12062), TX(12063)}); element(t175794, double(i32((num(({ const Value t175793[] = {Value(2.0)}; call(r4_74243, undefined, t175793, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74246, NM(469), t175795, SITE(110994)); t175795; });
}
}
if (truthy(({ const Value t175797 = ({ const Value t175796 = get(o_74238, NM(617), SITE(110995)); truthy(t175796) ? t175796 : Value(equal(get(o_74238, NM(361), SITE(110996)), TX(530))); }); truthy(t175797) ? t175797 : Value(equal(get(o_74238, NM(361), SITE(110997)), TX(1076))); }))) {
return p_74246;
}
if (truthy(({ const Value t175804 = ({ const bool t175802 = less(({ Value t175798 = get(q2_74241, NM(489), SITE(110998)); add(t175798, get(q2_74241, NM(561), SITE(110999))); }), Value(0.06), 1); !t175802 ? Value(t175802) : ({ const Value t175801 = ({ const Value t175799 = get(o_74238, NM(1130), SITE(111000)); truthy(t175799) ? t175799 : Value(equal(get(o_74238, NM(361), SITE(111001)), TX(1320))); }); truthy(t175801) ? t175801 : Value(less(({ const Value t175800[] = {Value(3.0)}; call(r4_74243, undefined, t175800, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t175804) ? t175804 : Value(!truthy(({ const Value t175803 = get(o_74238, NM(84), SITE(111002)); !truthy(t175803) ? t175803 : Value(!equal(get(o_74238, NM(84), SITE(111003)), TX(1074))); }))); }))) {
{
(void)({ const double t175805 = (less(get(q2_74241, NM(268), SITE(111004)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74246, NM(511), Value(t175805), SITE(111005)); t175805; });
(void)({ const Value t175808 = ({ const Value t175806[] = {({ Value t175807 = get(q2_74241, NM(489), SITE(111006)); add(t175807, get(q2_74241, NM(561), SITE(111007))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t175806, uint32_t(3)); }); set(p_74246, NM(137), t175808, SITE(111008)); t175808; });
(void)({ const Value t175811 = ({ Value t175810 = listed({TX(12064), TX(12065), TX(12066), TX(12067), TX(12068)}); element(t175810, double(i32((num(({ const Value t175809[] = {Value(4.0)}; call(r4_74243, undefined, t175809, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74246, NM(463), t175811, SITE(111009)); t175811; });
}
}
(void)({ const Value t175812 = get(q2_74241, NM(268), SITE(111010)); set(p_74246, NM(578), t175812, SITE(111011)); t175812; });
return p_74246;
}
// function 76359
Value w12077(const Call& c) { (void)c;   const Value time_74318 = c.fn->held_()[0];  Value e_74324 = c[0]; 
return Value((({ double t176019 = (num(time_74318) - num(get(e_74324, NM(1237), SITE(111212)))); less(Value(t176019), get(e_74324, NM(790), SITE(111213)), 0); }) && less(time_74318, get(e_74324, NM(1237), SITE(111214)), 3)));
}
// constructor 76606
Value w12098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74469 = c[0]; 
(void)({ const Value t176334 = world_74469; set(self, NM(4), t176334, SITE(111455)); t176334; });
(void)({ const Value t176335 = null; set(self, NM(502), t176335, SITE(111456)); t176335; });
(void)({ const double t176336 = 0.0; set(self, NM(1300), Value(t176336), SITE(111457)); t176336; });
(void)({ const double t176337 = 0.0; set(self, NM(1796), Value(t176337), SITE(111458)); t176337; });
(void)({ const double t176338 = 0.0; set(self, NM(3224), Value(t176338), SITE(111459)); t176338; });
(void)({ const double t176339 = 0.0; set(self, NM(781), Value(t176339), SITE(111460)); t176339; });
(void)({ const double t176340 = 1.0; set(self, NM(802), Value(t176340), SITE(111461)); t176340; });
(void)({ const Value t176342 = ({ const Value t176341[] = {self}; construct(G.Wild_2385, t176341, uint32_t(1)); }); set(self, NM(110), t176342, SITE(111462)); t176342; });
(void)({ const Value t176343 = G.soft3_7563; set(self, NM(211), t176343, SITE(111463)); t176343; });
return self;
}
// bighotel 87528
Value w12583(const Call& c) { (void)c;     Value K2_77528 = c[0]; Value i_77529 = c[1]; Value T6_77530 = c[2]; 
Value P15_77531 = f477(K2_77528, T6_77530, made(SHAPE(1529), {Value(1.0)})); Value wood5_77532 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77533 = 2.0;
{ double e_77534 = 0.0;
for (; (e_77534 < n3_77533); (e_77534 = (e_77534 + 1.0))) {
{
double a2_77535 = (truthy(e_77534) ? 1.0 : (-30.0)); double w_77536 = (truthy(e_77534) ? 22.0 : 28.0); double f3_77537 = (truthy(e_77534) ? ({ double t182833 = (3.0 + double(i32((num(({ const Value t182829 = T6_77530; ({ const Value t182830[] = {Value(1.0), Value(0.0)}; invoke(t182829, NM(61), SITE(115779), t182830, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t182833 - (less(({ const Value t182831 = T6_77530; ({ const Value t182832[] = {Value(1.0), Value(0.0)}; invoke(t182831, NM(61), SITE(115780), t182832, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t182834 = T6_77530; ({ const Value t182835[] = {Value(1.0), Value(0.0)}; invoke(t182834, NM(61), SITE(115781), t182835, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77538 = (3.6 + (f3_77537 * 3.0));
(void)({ const Value t182836 = P15_77531; ({ const Value t182837[] = {listed({listed({Value(a2_77535), Value((-0.4))}), listed({Value(a2_77535), Value(H7_77538)}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 6.4))}), listed({Value((a2_77535 + w_77536)), Value(H7_77538)}), listed({Value((a2_77535 + w_77536)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t182836, NM(562), SITE(115782), t182837, uint32_t(2)); }); });
(void)({ const Value t182838 = P15_77531; ({ const Value t182839[] = {listed({listed({Value(a2_77535), Value((H7_77538 - 5.0))}), listed({Value(a2_77535), Value(H7_77538)}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 6.4))}), listed({Value((a2_77535 + w_77536)), Value(H7_77538)}), listed({Value((a2_77535 + w_77536)), Value((H7_77538 - 5.0))})}), wood5_77532}; invoke(t182838, NM(562), SITE(115783), t182839, uint32_t(2)); }); });
{ double q2_77539 = 0.0;
for (; (q2_77539 < f3_77537); (q2_77539 = (q2_77539 + 1.0))) {
{
double b_77540 = (3.4 + (q2_77539 * 3.0));
(void)({ const Value t182841 = P15_77531; ({ const Value t182842[] = {Value((a2_77535 + 1.8)), Value((b_77540 + 0.9)), Value((truthy(e_77534) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77534) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t182844 = ({ Value t182843 = get(i_77529, NM(492), SITE(115784)); add(t182843, Value((e_77534 * 9.0))); }); add(t182844, Value(q2_77539)); })}; invoke(t182841, NM(569), SITE(115785), t182842, uint32_t(9)); }); });
(void)({ const Value t182845 = P15_77531; ({ const Value t182846[] = {Value((a2_77535 - 0.4)), Value(b_77540), Value((w_77536 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t182845, NM(476), SITE(115786), t182846, uint32_t(5)); }); });
if ((less(get(K2_77528, NM(613), SITE(115787)), Value(0.3), 0) && less(get(get(K2_77528, NM(207), SITE(115788)), NM(576), SITE(115789)), Value(0.1), 1))) {
(void)({ const Value t182847 = P15_77531; ({ const Value t182848[] = {Value((a2_77535 - 0.2)), Value((b_77540 + 0.9)), Value((w_77536 + 0.4)), Value(0.3), (truthy(e_77534) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t182847, NM(476), SITE(115790), t182848, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182849 = P15_77531; ({ const Value t182850[] = {Value((a2_77535 + 1.4)), Value(0.5), Value((truthy(e_77534) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t182851 = get(i_77529, NM(492), SITE(115791)); add(t182851, Value(e_77534)); }), made(SHAPE(513), {Value(1.0)})}; invoke(t182849, NM(569), SITE(115792), t182850, uint32_t(10)); }); });
{
double d_77541 = (a2_77535 + (truthy(e_77534) ? 14.0 : 23.4));
(void)({ const Value t182852 = P15_77531; ({ const Value t182853[] = {Value(d_77541), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t182852, NM(476), SITE(115793), t182853, uint32_t(5)); }); });
(void)({ const Value t182854 = P15_77531; ({ const Value t182855[] = {Value((d_77541 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t182854, NM(476), SITE(115794), t182855, uint32_t(5)); }); });
}
(void)({ const Value t182856 = P15_77531; ({ const Value t182857[] = {listed({listed({Value((a2_77535 - 1.8)), Value((H7_77538 - 0.8))}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 6.6))}), listed({Value(((a2_77535 + w_77536) + 1.8)), Value((H7_77538 - 0.8))}), listed({Value(((a2_77535 + w_77536) + 1.8)), Value((H7_77538 - 0.1))}), listed({Value((a2_77535 + (w_77536 / 2.0))), Value((H7_77538 + 7.4))}), listed({Value((a2_77535 - 1.8)), Value((H7_77538 - 0.1))})}), ({ const Value t182858 = P15_77531; ({ const Value t182859[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t182858, NM(565), SITE(115795), t182859, uint32_t(1)); }); })}; invoke(t182856, NM(562), SITE(115796), t182857, uint32_t(2)); }); });
}
} }
return undefined;
}
// coaster 87895
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77745 = c[0]; Value i_77746 = c[1]; 
const Value t183416 = K2_77745; needObject(t183416); Value c2_77747 = get(t183416, NM(186), SITE(116146)); double d_77748 = (truthy(double(i32(num(get(i_77746, NM(492), SITE(116147)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_77749 = 90.0;
if ((({ Value t183417 = element(f12633(0.0, K2_77745, i_77746, d_77748), 0.0); less(t183417, Value((num(get(get(K2_77745, NM(476), SITE(116148)), NM(7), SITE(116149))) - 260.0)), 0); }) || ({ Value t183418 = element(f12633(0.0, K2_77745, i_77746, d_77748), 0.0); less(t183418, add(get(K2_77745, NM(595), SITE(116150)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_77754 = ({ const Value t183419[] = {K2_77745, Value(160.0)}; call(G.matAt2_2716, undefined, t183419, uint32_t(2)); });
(void)({ const Value t183420 = c2_77747; invoke(t183420, NM(119), SITE(116151), nullptr, uint32_t(0)); });
{ double e_77759 = 0.0;
for (; (e_77759 <= n3_77749); (void)(e_77759 = (e_77759 + 3.0))) {
{
double u_77760 = (e_77759 / n3_77749); const Value t183422 = listOf(f12633(u_77760, K2_77745, i_77746, d_77748)); Value x_77761 = element(t183422, 0.0); Value y_77762 = element(t183422, 1.0);
(void)({ const Value t183423 = c2_77747; ({ const Value t183424[] = {x_77761, y_77762}; invoke(t183423, NM(326), SITE(116152), t183424, uint32_t(2)); }); });
(void)({ const Value t183425 = c2_77747; ({ const Value t183426[] = {x_77761, ({ const Value t183427 = K2_77745; ({ const Value t183428[] = {({ const Value t183429 = get(K2_77745, NM(104), SITE(116153)); ({ const Value t183430[] = {f12631(u_77760, i_77746, d_77748), Value(f12630(u_77760))}; invoke(t183429, NM(81), SITE(116154), t183430, uint32_t(2)); }); }), Value(f12630(u_77760))}; invoke(t183427, NM(593), SITE(116155), t183428, uint32_t(2)); }); })}; invoke(t183425, NM(276), SITE(116156), t183426, uint32_t(2)); }); });
}
} }
(void)({ const Value t183432 = ({ const Value t183431[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_77754, undefined, t183431, uint32_t(1)); }); set(c2_77747, NM(289), t183432, SITE(116157)); t183432; });
(void)({ const double t183433 = 0.8; set(c2_77747, NM(290), Value(t183433), SITE(116158)); t183433; });
(void)({ const Value t183434 = c2_77747; invoke(t183434, NM(291), SITE(116159), nullptr, uint32_t(0)); });
for (Walk t183435(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t183435.next();) { const Value t183436 = listOf(t183435.now()); Value o_77763 = element(t183436, 0.0); Value w_77764 = element(t183436, 1.0); Value q2_77765 = element(t183436, 2.0);
{
(void)({ const Value t183437 = c2_77747; invoke(t183437, NM(119), SITE(116160), nullptr, uint32_t(0)); });
{ double e_77766 = 0.0;
for (; (e_77766 <= n3_77749); (e_77766 = (e_77766 + 1.0))) {
{
const Value t183439 = listOf(f12633((e_77766 / n3_77749), K2_77745, i_77746, d_77748)); Value x_77767 = element(t183439, 0.0); Value y_77768 = element(t183439, 1.0);
(void)({ const Value t183440 = c2_77747; const Value t183441 = element(t183440, (truthy(e_77766) ? TX(257) : TX(258))); ({ const Value t183442[] = {x_77767, add(y_77768, o_77763)}; call(t183441, t183440, t183442, uint32_t(2)); }); });
}
} }
(void)({ const Value t183444 = ({ const Value t183443[] = {q2_77765}; call(mat5_77754, undefined, t183443, uint32_t(1)); }); set(c2_77747, NM(289), t183444, SITE(116161)); t183444; });
(void)({ const Value t183445 = w_77764; set(c2_77747, NM(290), t183445, SITE(116162)); t183445; });
(void)({ const Value t183446 = c2_77747; invoke(t183446, NM(291), SITE(116163), nullptr, uint32_t(0)); });
}
}
{
const Value t183453 = listOf(listed({({ const Value t183447 = K2_77745; ({ const Value t183448[] = {f12631(0.0, i_77746, d_77748), Value(f12630(0.0))}; invoke(t183447, NM(592), SITE(116164), t183448, uint32_t(2)); }); }), ({ const Value t183449 = K2_77745; ({ const Value t183450[] = {({ const Value t183451 = get(K2_77745, NM(104), SITE(116165)); ({ const Value t183452[] = {f12631(0.0, i_77746, d_77748), Value(f12630(0.0))}; invoke(t183451, NM(81), SITE(116166), t183452, uint32_t(2)); }); }), Value(f12630(0.0))}; invoke(t183449, NM(593), SITE(116167), t183450, uint32_t(2)); }); })})); Value x_77769 = element(t183453, 0.0); Value y_77770 = element(t183453, 1.0); double m3_77771 = ({ Value t183455 = get(K2_77745, NM(116), SITE(116168)); (num(t183455) / num(({ double t183454 = f12630(0.0); add(Value(t183454), get(K2_77745, NM(587), SITE(116169))); }))); });
(void)({ Value t183457 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12634(t183457, ({ const Value t183456[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_77754, undefined, t183456, uint32_t(1)); }), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
(void)({ Value t183460 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12634(t183460, (less(get(K2_77745, NM(613), SITE(116170)), Value(0.3), 1) ? ({ const Value t183458[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_77754, undefined, t183458, uint32_t(1)); }) : ({ const Value t183459[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_77754, undefined, t183459, uint32_t(1)); })), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
(void)({ Value t183462 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12634(t183462, ({ const Value t183461[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_77754, undefined, t183461, uint32_t(1)); }), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
(void)({ Value t183471 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12634(t183471, ({ const Value t183463 = K2_77745; ({ const Value t183464[] = {({ const Value t183465 = K2_77745; ({ const Value t183466[] = {({ const Value t183467 = get(K2_77745, NM(207), SITE(116171)); ({ const Value t183468[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183467, NM(193), SITE(116172), t183468, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t183469 = get(K2_77745, NM(207), SITE(116173)); ({ const Value t183470[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183469, NM(220), SITE(116174), t183470, uint32_t(4)); }); }))))}; invoke(t183465, NM(556), SITE(116175), t183466, uint32_t(3)); }); })}; invoke(t183463, NM(555), SITE(116176), t183464, uint32_t(1)); }); }), c2_77747, x_77769, d_77748, m3_77771, y_77770, K2_77745); });
}
if (((less(get(K2_77745, NM(488), SITE(116177)), Value(9.0), 1) && less(get(K2_77745, NM(488), SITE(116178)), Value(18.5), 0)) && less(get(get(K2_77745, NM(501), SITE(116179)), NM(489), SITE(116180)), Value(0.4), 0))) {
{ double e_77778 = 0.0;
for (; (e_77778 < 4.0); (e_77778 = (e_77778 + 1.0))) {
{
double u_77779 = (1.0 - Jmod(({ double t183474 = ({ double t183473 = (num(get(K2_77745, NM(502), SITE(116181))) / 34.0); (t183473 + (e_77778 / 4.0)); }); (t183474 + (num(get(i_77746, NM(492), SITE(116182))) * 0.1)); }), 1.0)); const Value t183475 = listOf(f12633(u_77779, K2_77745, i_77746, d_77748)); Value x_77780 = element(t183475, 0.0); Value y_77781 = element(t183475, 1.0); double m3_77782 = ({ Value t183477 = get(K2_77745, NM(116), SITE(116183)); (num(t183477) / num(({ double t183476 = f12630(u_77779); add(Value(t183476), get(K2_77745, NM(587), SITE(116184))); }))); });
(void)({ const Value t183479 = ({ const Value t183478[] = {G.RED10_2712}; call(mat5_77754, undefined, t183478, uint32_t(1)); }); set(c2_77747, NM(27), t183479, SITE(116185)); t183479; });
(void)({ const Value t183480 = c2_77747; ({ const Value t183481[] = {Value((num(x_77780) - (0.8 * m3_77782))), Value((num(y_77781) - (0.45 * m3_77782))), Value((1.6 * m3_77782)), Value((0.5 * m3_77782))}; invoke(t183480, NM(46), SITE(116186), t183481, uint32_t(4)); }); });
for (Walk t183482(listed({Value((-0.35)), Value(0.3)})); t183482.next();) { Value a2_77783 = t183482.now();
{
(void)({ const Value t183486 = ({ const Value t183483[] = {({ Value t183485 = G.SUITS__2730; element(t183485, Jmod(({ double t183484 = (e_77778 * 2.0); (t183484 + double(less(a2_77783, Value(0.0), 1))); }), 6.0)); })}; call(mat5_77754, undefined, t183483, uint32_t(1)); }); set(c2_77747, NM(27), t183486, SITE(116187)); t183486; });
(void)({ const Value t183487 = c2_77747; ({ const Value t183488[] = {Value((num(add(x_77780, Value((num(a2_77783) * m3_77782)))) - (0.2 * m3_77782))), Value((num(y_77781) - (1.2 * m3_77782))), Value((0.42 * m3_77782)), Value((0.8 * m3_77782))}; invoke(t183487, NM(46), SITE(116188), t183488, uint32_t(4)); }); });
(void)({ const Value t183489 = c2_77747; invoke(t183489, NM(119), SITE(116189), nullptr, uint32_t(0)); });
(void)({ const Value t183490 = c2_77747; ({ const Value t183491[] = {add(x_77780, Value((num(a2_77783) * m3_77782))), Value((num(y_77781) - (1.4 * m3_77782))), Value((0.2 * m3_77782)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183490, NM(275), SITE(116190), t183491, uint32_t(5)); }); });
(void)({ const Value t183493 = ({ const Value t183492[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_77754, undefined, t183492, uint32_t(1)); }); set(c2_77747, NM(27), t183493, SITE(116191)); t183493; });
(void)({ const Value t183494 = c2_77747; invoke(t183494, NM(204), SITE(116192), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// function 88180
Value w12679(const Call& c) { (void)c;     Value R7_77988 = c[0]; 
return ({ const Value t183915 = get(R7_77988, NM(1109), SITE(116433)); truthy(t183915) ? t183915 : Value(0.0); });
}
// function 88656
Value w12723(const Call& c) { (void)c;     Value e_78113 = c[0]; 
return Value(less(get(e_78113, NM(613), SITE(116589)), Value(0.5), 1));
}
// species 89234
Value w12789(const Call& c) { (void)c;     Value r4_78437 = c[0]; Value d_78438 = c[1]; Value H7_78439 = c[2]; 
return (less(r4_78437, Value(0.45), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : (less(r4_78437, Value(0.58), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : (less(r4_78437, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// disc 89631
Value w12824(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78522 = c.fn->held_()[0]; const Value X_78523 = c.fn->held_()[1]; const Value Y_78524 = c.fn->held_()[2]; const Value m3_78519 = c.fn->held_()[3]; const Value ink2_78520 = c.fn->held_()[4]; const Value x_78517 = c.fn->held_()[5]; const Value dir_78521 = c.fn->held_()[6]; const Value y_78518 = c.fn->held_()[7];  Value a2_78543 = c[0]; Value b_78544 = c[1]; Value r4_78545 = c[2]; Value f3_78546 = c[3]; Value s2_78547 = c[4]; 
(void)({ const Value t185034 = c2_78522; invoke(t185034, NM(119), SITE(117154), nullptr, uint32_t(0)); });
(void)({ const Value t185035 = c2_78522; ({ const Value t185036[] = {f12819(a2_78543, x_78517, m3_78519, dir_78521), Value(f12820(b_78544, y_78518, m3_78519)), Value((num(r4_78545) * num(m3_78519))), Value(0.0), Value(G.TAU36_2817)}; invoke(t185035, NM(275), SITE(117155), t185036, uint32_t(5)); }); });
if (truthy(f3_78546)) {
{
(void)({ const Value t185037 = f3_78546; set(c2_78522, NM(27), t185037, SITE(117156)); t185037; });
(void)({ const Value t185038 = c2_78522; invoke(t185038, NM(204), SITE(117157), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78547)) {
{
(void)({ const Value t185039 = ink2_78520; set(c2_78522, NM(289), t185039, SITE(117158)); t185039; });
(void)({ const Value t185040 = c2_78522; invoke(t185040, NM(291), SITE(117159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// truckstop 90772
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79060 = c[0]; Value i_79061 = c[1]; Value T6_79062 = c[2]; 
const Value t186557 = T6_79062; needObject(t186557); Value r4_79063 = get(t186557, NM(61), SITE(118007)); Value P15_79064 = ({ const Value t186558[] = {K2_79060, get(T6_79062, NM(477), SITE(118008)), add(get(T6_79062, NM(8), SITE(118009)), Value(1.0)), get(T6_79062, NM(302), SITE(118010)), get(T6_79062, NM(49), SITE(118011))}; call(G.pen4_2825, undefined, t186558, uint32_t(5)); });
(void)({ const double t186559 = 0.9; set(get(K2_79060, NM(186), SITE(118012)), NM(290), Value(t186559), SITE(118013)); t186559; });
(void)({ const Value t186560 = P15_79064; ({ const Value t186561[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t186562 = T6_79062; ({ const Value t186563[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t186562, NM(559), SITE(118014), t186563, uint32_t(1)); }); })}; invoke(t186560, NM(476), SITE(118015), t186561, uint32_t(5)); }); });
(void)({ const Value t186564 = P15_79064; ({ const Value t186565[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t186566 = T6_79062; ({ const Value t186567[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t186566, NM(559), SITE(118016), t186567, uint32_t(1)); }); })}; invoke(t186564, NM(476), SITE(118017), t186565, uint32_t(5)); }); });
{ double e_79065 = 0.0;
for (; (e_79065 < 6.0); (e_79065 = (e_79065 + 1.0))) {
(void)({ const Value t186569 = P15_79064; ({ const Value t186570[] = {Value(((-38.6) + (e_79065 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t186571[] = {K2_79060, Value(0.15)}; call(G.pane6_2824, undefined, t186571, uint32_t(2)); })}; invoke(t186569, NM(476), SITE(118018), t186570, uint32_t(5)); }); });
} }
(void)({ const Value t186572 = P15_79064; ({ const Value t186573[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t186574 = T6_79062; ({ const Value t186575[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t186574, NM(559), SITE(118019), t186575, uint32_t(1)); }); })}; invoke(t186572, NM(476), SITE(118020), t186573, uint32_t(5)); }); });
(void)({ const Value t186576 = P15_79064; ({ const Value t186577[] = {({ const Value t186578 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t186579[] = {Value(function(w12910, "", 1, {}, 2))}; invoke(t186578, NM(16), SITE(118021), t186579, uint32_t(1)); }); }), get(T6_79062, NM(49), SITE(118022)), Value(1.2)}; invoke(t186576, NM(210), SITE(118023), t186577, uint32_t(3)); }); });
if (less(get(get(K2_79060, NM(207), SITE(118024)), NM(65), SITE(118025)), Value(0.01), 1)) {
{
(void)({ Value t186583 = get(K2_79060, NM(186), SITE(118029)); ({ const Value t186582 = ({ const Value t186580 = K2_79060; ({ const Value t186581[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79060, NM(207), SITE(118026)), NM(65), SITE(118027)))))}; invoke(t186580, NM(555), SITE(118028), t186581, uint32_t(2)); }); }); set(t186583, NM(27), t186582, SITE(118030)); t186582; }); });
{ double e_79067 = (-8.0);
for (; (e_79067 < 15.0); (void)(e_79067 = (e_79067 + 4.0))) {
(void)({ const Value t186585 = get(K2_79060, NM(186), SITE(118031)); ({ const Value t186586[] = {({ const Value t186587 = P15_79064; ({ const Value t186588[] = {Value(e_79067)}; invoke(t186587, NM(477), SITE(118032), t186588, uint32_t(1)); }); }), ({ const Value t186589 = P15_79064; ({ const Value t186590[] = {Value(5.9)}; invoke(t186589, NM(560), SITE(118033), t186590, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79062, NM(302), SITE(118034))))), Value(1.3)}; invoke(t186585, NM(46), SITE(118035), t186586, uint32_t(4)); }); });
} }
(void)({ const Value t186591[] = {K2_79060, ({ const Value t186592 = P15_79064; ({ const Value t186593[] = {Value(3.0)}; invoke(t186592, NM(477), SITE(118036), t186593, uint32_t(1)); }); }), ({ const Value t186594 = P15_79064; ({ const Value t186595[] = {Value(3.0)}; invoke(t186594, NM(560), SITE(118037), t186595, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79062, NM(302), SITE(118038))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79060, NM(207), SITE(118039)), NM(65), SITE(118040)))))}; call(G.glow2_2826, undefined, t186591, uint32_t(6)); });
}
}
(void)({ const Value t186596 = P15_79064; ({ const Value t186597[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79062, NM(49), SITE(118041)), Value(1.1)}; invoke(t186596, NM(210), SITE(118042), t186597, uint32_t(3)); }); });
(void)({ const Value t186598 = P15_79064; ({ const Value t186599[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t186600 = T6_79062; ({ const Value t186601[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t186600, NM(559), SITE(118043), t186601, uint32_t(1)); }); })}; invoke(t186598, NM(476), SITE(118044), t186599, uint32_t(5)); }); });
(void)({ const Value t186602[] = {K2_79060, P15_79064, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2822, NM(613), SITE(118045))}; call(G.neonText_2828, undefined, t186602, uint32_t(7)); });
(void)({ const Value t186603[] = {K2_79060, P15_79064, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2822, NM(1107), SITE(118046))}; call(G.neonText_2828, undefined, t186603, uint32_t(7)); });
{ double e_79068 = 0.0;
for (; (e_79068 < 3.0); (e_79068 = (e_79068 + 1.0))) {
if (less(({ const Value t186605[] = {Value((10.0 + e_79068))}; call(r4_79063, undefined, t186605, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t186606 = K2_79060; ({ const Value t186607[] = {made(SHAPE(1930), {((e_79068 == 1.0) ? TX(12527) : TX(12528)), ({ Value t186608 = add(get(i_79061, NM(103), SITE(118047)), Value(34.0)); add(t186608, Value((e_79068 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t186610 = listed({TX(2158), TX(12530), TX(12531), TX(12532)}); element(t186610, double(i32((num(({ const Value t186609[] = {Value((20.0 + e_79068))}; call(r4_79063, undefined, t186609, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79061, NM(493), SITE(118048))) - 2.0)), Value(function(w12911, "", 1, {K2_79060, i_79061}, 2))}; invoke(t186606, NM(1596), SITE(118049), t186607, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 91209
Value w12968(const Call& c) { (void)c;   const Value k_79403 = c.fn->held_()[0];  Value q2_79408 = c[0]; 
return Value(equal(q2_79408, k_79403));
}
// function 91548
Value w13019(const Call& c) { (void)c;     Value s2_79606 = c[0]; 
return f9(s2_79606, 0.135, 0.0105, 6.0, undefined);
}
// silvercamp 93649
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80118 = c[0]; Value i_80119 = c[1]; Value T6_80120 = c[2]; 
Value P15_80121 = ({ const Value t188784[] = {K2_80118, T6_80120}; call(G.kit3_2978, undefined, t188784, uint32_t(2)); });
(void)({ const Value t188785 = P15_80121; ({ const Value t188786[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80121, NM(190), SITE(119381)), Value(1.2)}; invoke(t188785, NM(210), SITE(119382), t188786, uint32_t(3)); }); });
{ double j_80123 = 0.0;
for (; (j_80123 < 2.0); (j_80123 = (j_80123 + 1.0))) {
{ double e_80124 = 0.0;
for (; (e_80124 <= 10.0); (e_80124 = (e_80124 + 1.0))) {
{
double u_80125 = (e_80124 / 10.0); double a2_80126 = (((-20.0) + (j_80123 * 16.0)) + (16.0 * u_80125)); double b_80127 = (4.3 - (1.1 * std::sin((M_PI * u_80125))));
(void)({ const Value t188789 = P15_80121; ({ const Value t188790[] = {Value(a2_80126), Value(b_80127), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t188789, NM(133), SITE(119383), t188790, uint32_t(6)); }); });
}
} }
} }
{ double e_80128 = 0.0;
for (; (e_80128 < 3.0); (e_80128 = (e_80128 + 1.0))) {
{
Value a2_80129 = ({ Value t188792 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t188792, e_80128); }); Value w_80130 = ({ Value t188793 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t188793, e_80128); }); Value q2_80131 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t188794 = P15_80121; ({ const Value t188795[] = {listed({listed({a2_80129, Value(0.6)}), listed({Value((num(a2_80129) - 0.1)), Value(1.8)}), listed({add(a2_80129, Value(0.7)), Value(2.7)}), listed({add(a2_80129, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80129, w_80130)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80129, w_80130)) - 0.5)), Value(2.6)}), listed({add(a2_80129, w_80130), Value(1.6)}), listed({Value((num(add(a2_80129, w_80130)) - 0.2)), Value(0.6)})}), q2_80131}; invoke(t188794, NM(562), SITE(119384), t188795, uint32_t(2)); }); });
(void)({ const Value t188796 = P15_80121; ({ const Value t188797[] = {listed({listed({add(a2_80129, Value(0.5)), Value(2.4)}), listed({add(a2_80129, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80129, w_80130)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80129, w_80130)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t188796, NM(562), SITE(119385), t188797, uint32_t(3)); }); });
(void)({ const Value t188798 = P15_80121; ({ const Value t188799[] = {listed({listed({listed({a2_80129, Value(1.1)}), listed({add(a2_80129, w_80130), Value(1.1)})}), listed({listed({add(a2_80129, Value(2.4)), Value(0.6)}), listed({add(a2_80129, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80129, Value(3.4)), Value(0.6)}), listed({add(a2_80129, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80129, Value(2.4)), Value(2.4)}), listed({add(a2_80129, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t188798, NM(210), SITE(119386), t188799, uint32_t(3)); }); });
(void)({ const Value t188800 = P15_80121; ({ const Value t188801[] = {add(a2_80129, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t188802 = get(i_80119, NM(492), SITE(119387)); add(t188802, Value(e_80128)); })}; invoke(t188800, NM(569), SITE(119388), t188801, uint32_t(9)); }); });
(void)({ const Value t188803 = P15_80121; ({ const Value t188804[] = {add(a2_80129, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t188805 = get(i_80119, NM(492), SITE(119389)); add(t188805, Value(e_80128)); }), Value(5.0))}; invoke(t188803, NM(569), SITE(119390), t188804, uint32_t(9)); }); });
(void)({ const Value t188806 = P15_80121; ({ const Value t188807[] = {add(a2_80129, Value((num(w_80130) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188806, NM(349), SITE(119391), t188807, uint32_t(4)); }); });
(void)({ const Value t188808 = P15_80121; ({ const Value t188809[] = {listed({listed({listed({add(a2_80129, w_80130), Value(0.7)}), listed({add(add(a2_80129, w_80130), Value(1.3)), Value(0.6)})})}), get(P15_80121, NM(190), SITE(119392)), Value(1.0)}; invoke(t188808, NM(210), SITE(119393), t188809, uint32_t(3)); }); });
}
} }
(void)({ const Value t188810 = P15_80121; ({ const Value t188811[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t188810, NM(349), SITE(119394), t188811, uint32_t(4)); }); });
Value fire4_80122 = ({ const Value t188812 = get(K2_80118, NM(207), SITE(119395)); ({ const Value t188813[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t188812, NM(220), SITE(119396), t188813, uint32_t(4)); }); });
if (less(fire4_80122, Value(0.02), 1)) {
{
(void)({ const Value t188814 = P15_80121; ({ const Value t188815[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t188814, NM(572), SITE(119397), t188815, uint32_t(5)); }); });
(void)({ const Value t188816 = P15_80121; ({ const Value t188817[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80118, NM(502), SITE(119398))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80118, NM(502), SITE(119399))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t188818 = K2_80118; ({ const Value t188819[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80122)))}; invoke(t188818, NM(555), SITE(119400), t188819, uint32_t(2)); }); }), Value(false)}; invoke(t188816, NM(562), SITE(119401), t188817, uint32_t(3)); }); });
}
}
for (Walk t188820(listed({listed({Value(2.2), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(5.6), made(SHAPE(56), {TX(1320), Value((-1.0))})})})); t188820.next();) { const Value t188821 = listOf(t188820.now()); Value d_80132 = element(t188821, 0.0); Value o_80133 = element(t188821, 1.0);
if (less(get(get(K2_80118, NM(501), SITE(119402)), NM(489), SITE(119403)), Value(0.2), 0)) {
{
(void)({ const Value t188822[] = {K2_80118, add(get(i_80119, NM(103), SITE(119404)), d_80132), Value((num(get(i_80119, NM(493), SITE(119405))) - 1.0)), get(o_80133, NM(370), SITE(119406)), get(i_80119, NM(492), SITE(119407))}; call(G.chair_2998, undefined, t188822, uint32_t(5)); });
(void)({ const Value t188823 = K2_80118; ({ const Value t188824[] = {add(get(i_80119, NM(103), SITE(119408)), d_80132), Value((num(get(i_80119, NM(493), SITE(119409))) - 1.0)), ({ Obj* t188825 = object(2); copyInto(t188825, ({ const Value t188826 = K2_80118; ({ const Value t188827[] = {Value(double(i32(num(({ Value t188828 = get(i_80119, NM(492), SITE(119410)); add(t188828, Value((num(d_80132) * 3.0))); }))) | i32(0.0)))}; invoke(t188826, NM(631), SITE(119411), t188827, uint32_t(1)); }); })); copyInto(t188825, o_80133); Value{t188825}; })}; invoke(t188823, NM(505), SITE(119412), t188824, uint32_t(3)); }); });
}
}
}
(void)({ const Value t188829[] = {K2_80118, i_80119, Value((num(get(i_80119, NM(493), SITE(119413))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_2988, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t188829, uint32_t(4)); });
return undefined;
}
// function 94188
Value w13194(const Call& c) { (void)c;   const Value a2_80430 = c.fn->held_()[0]; const Value b_80431 = c.fn->held_()[1]; const Value w_80432 = c.fn->held_()[2];  Value __80433 = c[0]; Value e_80434 = c[1]; 
return listed({listed({a2_80430, ({ Value t189749 = add(b_80431, Value(0.5)); add(t189749, Value((num(e_80434) * 0.55))); })}), listed({add(a2_80430, w_80432), ({ Value t189750 = add(b_80431, Value(0.5)); add(t189750, Value((num(e_80434) * 0.55))); })})});
}
// oldsawmill 94268
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80469 = c[0]; Value i_80470 = c[1]; Value T6_80471 = c[2]; 
Value P15_80472 = ({ const Value t189875[] = {K2_80469, T6_80471, made(SHAPE(272), {Value((less(({ const Value t189876 = T6_80471; ({ const Value t189877[] = {Value(1.0)}; invoke(t189876, NM(61), SITE(120083), t189877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189875, uint32_t(3)); });
(void)({ const Value t189878 = P15_80472; ({ const Value t189879[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t189878, NM(562), SITE(120084), t189879, uint32_t(2)); }); });
(void)({ const Value t189880 = P15_80472; ({ const Value t189881[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t189880, NM(215), SITE(120085), t189881, uint32_t(2)); }); });
(void)({ const Value t189882 = P15_80472; ({ const Value t189883[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t189882, NM(210), SITE(120086), t189883, uint32_t(3)); }); });
(void)({ const Value t189884 = P15_80472; ({ const Value t189885[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t189884, NM(476), SITE(120087), t189885, uint32_t(5)); }); });
(void)({ const Value t189886 = P15_80472; ({ const Value t189887[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t189886, NM(562), SITE(120088), t189887, uint32_t(2)); }); });
(void)({ const Value t189888 = P15_80472; ({ const Value t189889[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t189888, NM(476), SITE(120089), t189889, uint32_t(5)); }); });
(void)({ const Value t189890 = P15_80472; ({ const Value t189891[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t189890, NM(210), SITE(120090), t189891, uint32_t(3)); }); });
{ double e_80473 = 0.0;
for (; (e_80473 < 9.0); (e_80473 = (e_80473 + 1.0))) {
(void)({ const Value t189893 = P15_80472; ({ const Value t189894[] = {Value(({ double t189895 = ((-28.0) + (Jmod(e_80473, 5.0) * 1.5)); (t189895 + ((e_80473 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80473 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t189893, NM(349), SITE(120091), t189894, uint32_t(4)); }); });
} }
return undefined;
}
// streamliner 95000
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80982 = c[0]; Value q2_80983 = c[1]; Value T6_80984 = c[2]; 
Value P15_80985 = f477(K2_80982, T6_80984, undefined); Value c2_80986 = ({ Value t191197 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191197, Jmod(std::fabs(num(get(q2_80983, NM(495), SITE(120889)))), 3.0)); });
(void)({ const Value t191198 = T6_80984; ({ const Value t191199[] = {get(T6_80984, NM(7), SITE(120890)), get(T6_80984, NM(8), SITE(120891)), Value(4.0)}; invoke(t191198, NM(239), SITE(120892), t191199, uint32_t(3)); }); });
(void)({ const Value t191200 = P15_80985; ({ const Value t191201[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_80986}; invoke(t191200, NM(562), SITE(120893), t191201, uint32_t(2)); }); });
(void)({ const Value t191202 = P15_80985; ({ const Value t191203[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191202, NM(562), SITE(120894), t191203, uint32_t(2)); }); });
(void)({ const Value t191204 = P15_80985; ({ const Value t191205[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191204, NM(562), SITE(120895), t191205, uint32_t(2)); }); });
(void)({ const Value t191206 = P15_80985; ({ const Value t191207[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_80983, NM(495), SITE(120896)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191206, NM(39), SITE(120897), t191207, uint32_t(5)); }); });
for (Walk t191208(listed({Value((-3.2)), Value(2.6)})); t191208.next();) { Value a2_80987 = t191208.now();
(void)({ const Value t191209 = P15_80985; ({ const Value t191210[] = {a2_80987, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191209, NM(349), SITE(120898), t191210, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191211[] = {K2_80982}; call(G.out5_3001, undefined, t191211, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191212[] = {K2_80982, q2_80983, Value((-6.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t191212, uint32_t(4)); });
(void)({ const Value t191213[] = {K2_80982, q2_80983, Value(1.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191213, uint32_t(5)); });
(void)({ const Value t191214[] = {K2_80982, q2_80983, Value(6.6), made(SHAPE(1961), {Value((-1.0)), TX(1074), TX(11992)}), Value(2.0)}; call(G.one7_3004, undefined, t191214, uint32_t(5)); });
return undefined;
}
// weatherballoon 95735
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81408 = c[0]; Value q2_81409 = c[1]; Value T6_81410 = c[2]; 
Value P15_81411 = f477(K2_81408, T6_81410, undefined); double u_81412 = Jmod((num(get(K2_81408, NM(502), SITE(121540))) * 0.03), 1.0); double b_81413 = (3.0 + (60.0 * Jpow(num(({ const Value t192256[] = {Value(u_81412), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192256, uint32_t(3)); })), 1.4))); double a2_81414 = (16.0 * num(({ const Value t192257[] = {Value(u_81412), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192257, uint32_t(3)); }))); double r4_81415 = 1.1;
if ((u_81412 < 0.97)) {
{
(void)({ const Value t192258 = P15_81411; ({ const Value t192259[] = {Value(a2_81414), Value((b_81413 + r4_81415)), Value(r4_81415), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192258, NM(349), SITE(121541), t192259, uint32_t(4)); }); });
(void)({ const Value t192260 = P15_81411; ({ const Value t192261[] = {listed({listed({listed({Value(a2_81414), Value(b_81413)}), listed({Value((a2_81414 - 0.2)), Value((b_81413 - 2.2))})})}), get(P15_81411, NM(190), SITE(121542)), Value(0.7)}; invoke(t192260, NM(210), SITE(121543), t192261, uint32_t(3)); }); });
(void)({ const Value t192262 = P15_81411; ({ const Value t192263[] = {Value((a2_81414 - 0.4)), Value((b_81413 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192262, NM(476), SITE(121544), t192263, uint32_t(5)); }); });
}
}
(void)({ const Value t192264[] = {K2_81408, q2_81409, Value((-5.0)), TX(1735), Value(5.4), TX(12853)}; call(G.lying2_3009, undefined, t192264, uint32_t(6)); });
(void)({ const Value t192265[] = {K2_81408, q2_81409, Value((-1.4)), made(SHAPE(1579), {Value(1.0), ((u_81412 < 0.25) ? TX(1413) : TX(500))})}; call(G.one7_3004, undefined, t192265, uint32_t(4)); });
(void)({ const Value t192266[] = {K2_81408, q2_81409, Value(1.4), made(SHAPE(1579), {Value((-1.0)), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192266, uint32_t(5)); });
return undefined;
}
// prairiedogs 95888
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81508 = c[0]; Value q2_81509 = c[1]; Value T6_81510 = c[2]; 
Value P15_81511 = f477(K2_81508, T6_81510, undefined); Value hide_81512 = ({ const Value t192493[] = {Value(std::sin(num(({ double t192494 = (num(get(K2_81508, NM(502), SITE(121690))) * 0.17); add(Value(t192494), get(q2_81509, NM(495), SITE(121691))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t192493, uint32_t(3)); });
{ double e_81513 = 0.0;
for (; (e_81513 < 6.0); (e_81513 = (e_81513 + 1.0))) {
{
Value a2_81514 = ({ double t192498 = ((e_81513 - 2.5) * 1.7); add(Value(t192498), ({ const Value t192496 = T6_81510; ({ const Value t192497[] = {Value(e_81513)}; invoke(t192496, NM(61), SITE(121692), t192497, uint32_t(1)); }); })); }); bool up6_81515 = (std::sin(({ double t192499 = (num(get(K2_81508, NM(502), SITE(121693))) * 0.3); (t192499 + (e_81513 * 2.0)); })) > 0.3);
(void)({ const Value t192500 = P15_81511; ({ const Value t192501[] = {listed({listed({Value((num(a2_81514) - 0.6)), Value(0.0)}), listed({Value((num(a2_81514) - 0.25)), Value(0.2)}), listed({add(a2_81514, Value(0.25)), Value(0.2)}), listed({add(a2_81514, Value(0.6)), Value(0.0)})}), ({ const Value t192502 = K2_81508; ({ const Value t192503[] = {({ const Value t192504 = get(K2_81508, NM(207), SITE(121694)); ({ const Value t192505[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t192504, NM(193), SITE(121695), t192505, uint32_t(1)); }); }), Value(0.5)}; invoke(t192502, NM(584), SITE(121696), t192503, uint32_t(2)); }); })}; invoke(t192500, NM(562), SITE(121697), t192501, uint32_t(2)); }); });
if ((less(hide_81512, Value(0.5), 0) || (e_81513 == 1.0))) {
(void)({ const Value t192506 = K2_81508; ({ const Value t192507[] = {((up6_81515 || (e_81513 == 1.0)) ? TX(11695) : TX(1189)), add(add(get(q2_81509, NM(103), SITE(121698)), a2_81514), Value(0.1)), get(q2_81509, NM(493), SITE(121699)), made(SHAPE(2006), {Value((truthy(double(i32(e_81513) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t192510 = element(({ const Value t192508 = T6_81510; ({ const Value t192509[] = {add(get(q2_81509, NM(103), SITE(121700)), a2_81514)}; invoke(t192508, NM(81), SITE(121701), t192509, uint32_t(1)); }); }), 1.0); (num(t192510) - (0.14 * num(get(T6_81510, NM(302), SITE(121702))))); }))})}; invoke(t192506, NM(1152), SITE(121703), t192507, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// quiver 97630
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82389 = c[0]; 
Value L5_82391 = Value(array()); Value W9_82392 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t194423(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t194423.next();) { Value d_82405 = t194423.now();
(void)f13530(0.0, 0.46, (num(d_82405) * 0.5), 0.19, 2.0, W9_82392, L5_82391, s2_82389);
}
return ({ const Value t194424[] = {L5_82391, W9_82392}; call(G.many2_3054, undefined, t194424, uint32_t(2)); });
}
// function 97656
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82414 = c[0]; 
return ({ const Value t194448[] = {s2_82414, made(SHAPE(2014), {Value(0.3), Value(0.44)})}; call(G.round9_3062, undefined, t194448, uint32_t(2)); });
}
// tortoises 98134
Value w13624(const Call& c) { (void)c;     Value K2_82703 = c[0]; Value q2_82704 = c[1]; Value T6_82705 = c[2]; 
double u_82706 = ({ double t194898 = (num(get(K2_82703, NM(502), SITE(123026))) * 0.02); (t194898 + (num(({ const Value t194896 = T6_82705; ({ const Value t194897[] = {Value(1.0)}; invoke(t194896, NM(61), SITE(123027), t194897, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t194899 = K2_82703; ({ const Value t194900[] = {TX(1475), add(get(q2_82704, NM(103), SITE(123028)), Value((2.4 * std::sin(u_82706)))), get(q2_82704, NM(493), SITE(123029)), made(SHAPE(2030), {Value(((std::cos(u_82706) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_82703, NM(502), SITE(123030))) * 0.06)), Value(1.25)})}; invoke(t194899, NM(1152), SITE(123031), t194900, uint32_t(4)); }); });
return undefined;
}
// hipponight 98145
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82717 = c[0]; Value q2_82718 = c[1]; Value T6_82719 = c[2]; 
(void)({ Value t194929 = ({ const Value t194928[] = {T6_82719, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194928, uint32_t(4)); }); f2981(K2_82717, q2_82718, T6_82719, TX(13045), t194929, 14.0, made(SHAPE(2042), {Value(1.2)})); });
return undefined;
}
// bend4 98460
Value f13671(Value l_82952) { 
Value o_82953 = listed({element(l_82952, 0.0)});
const Value t195763 = listOf(element(l_82952, 0.0)); Value x_82954 = element(t195763, 0.0); Value y_82955 = element(t195763, 1.0);
for (Walk t195764(({ const Value t195766 = l_82952; ({ const Value t195767[] = {Value(1.0)}; invoke(t195766, NM(74), SITE(123565), t195767, uint32_t(1)); }); })); t195764.next();) { const Value t195765 = listOf(t195764.now()); Value a2_82956 = element(t195765, 0.0); Value b_82957 = element(t195765, 1.0); Value e_82958 = element(t195765, 2.0); Value g_82959 = element(t195765, 3.0);
{
{ double i_82960 = 1.0;
for (; (i_82960 < 7.0); (i_82960 = (i_82960 + 1.0))) {
{
double u_82961 = (i_82960 / 6.0); double w_82962 = (1.0 - u_82961);
(void)({ const Value t195769 = o_82953; ({ const Value t195770[] = {listed({Value(({ double t195772 = ({ double t195771 = ((w_82962 * w_82962) * num(x_82954)); (t195771 + (((2.0 * w_82962) * u_82961) * num(a2_82956))); }); (t195772 + ((u_82961 * u_82961) * num(e_82958))); })), Value(({ double t195774 = ({ double t195773 = ((w_82962 * w_82962) * num(y_82955)); (t195773 + (((2.0 * w_82962) * u_82961) * num(b_82957))); }); (t195774 + ((u_82961 * u_82961) * num(g_82959))); }))})}; invoke(t195769, NM(2), SITE(123566), t195770, uint32_t(1)); }); });
}
} }
(void)({ const Value t195775 = listed({e_82958, g_82959}); const Value t195776 = listOf(t195775); x_82954 = element(t195776, 0.0); y_82955 = element(t195776, 1.0); t195775; });
}
}
return o_82953;
}
// function 98653
Value w13691(const Call& c) { (void)c;   const Value K2_83067 = c.fn->held_()[0]; const Value i_83068 = c.fn->held_()[1]; const Value P15_83070 = c.fn->held_()[2]; const double top3_83073 = num(c.fn->held_()[3]); const double k_83071 = num(c.fn->held_()[4]);   
(void)({ const Value t196016 = K2_83067; ({ const Value t196017[] = {TX(1603), add(get(i_83068, NM(103), SITE(123741)), Value(1.4)), get(i_83068, NM(493), SITE(123742)), made(SHAPE(1123), {Value(1.0), ({ const Value t196018 = P15_83070; ({ const Value t196019[] = {Value((top3_83073 + (4.1 * k_83071)))}; invoke(t196018, NM(560), SITE(123743), t196019, uint32_t(1)); }); })})}; invoke(t196016, NM(1152), SITE(123744), t196017, uint32_t(4)); }); });
return undefined;
}
// oldstation 99236
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83447 = c[0]; Value i_83448 = c[1]; Value T6_83449 = c[2]; 
if (!truthy(({ const Value t197268[] = {K2_83447, i_83448, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t197268, uint32_t(4)); }))) {
return undefined;
}
Value P15_83450 = ({ const Value t197269[] = {K2_83447, i_83448, T6_83449}; call(G.at9_3117, undefined, t197269, uint32_t(3)); }); Value wall6_83451 = ({ const Value t197270 = T6_83449; ({ const Value t197271[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t197270, NM(559), SITE(124625), t197271, uint32_t(1)); }); }); Value rail4_83452 = ({ const Value t197272 = T6_83449; ({ const Value t197273[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t197272, NM(559), SITE(124626), t197273, uint32_t(1)); }); });
(void)({ const Value t197274 = P15_83450; ({ const Value t197275[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83451}; invoke(t197274, NM(476), SITE(124627), t197275, uint32_t(5)); }); });
(void)({ const Value t197276 = P15_83450; ({ const Value t197277[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t197278 = T6_83449; ({ const Value t197279[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t197278, NM(559), SITE(124628), t197279, uint32_t(1)); }); })}; invoke(t197276, NM(562), SITE(124629), t197277, uint32_t(2)); }); });
for (Walk t197280(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t197280.next();) { Value a2_83453 = t197280.now();
(void)({ const Value t197281 = P15_83450; ({ const Value t197282[] = {listed({listed({a2_83453, Value(0.8)}), listed({a2_83453, Value(2.3)}), listed({add(a2_83453, Value(0.55)), Value(2.7)}), listed({add(a2_83453, Value(1.1)), Value(2.3)}), listed({add(a2_83453, Value(1.1)), Value(0.8)})}), ({ const Value t197283 = T6_83449; ({ const Value t197284[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t197283, NM(559), SITE(124630), t197284, uint32_t(1)); }); })}; invoke(t197281, NM(562), SITE(124631), t197282, uint32_t(2)); }); });
}
(void)({ const Value t197285 = P15_83450; ({ const Value t197286[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t197287 = T6_83449; ({ const Value t197288[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t197287, NM(559), SITE(124632), t197288, uint32_t(1)); }); })}; invoke(t197285, NM(476), SITE(124633), t197286, uint32_t(5)); }); });
(void)({ const Value t197289 = P15_83450; ({ const Value t197290[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t197291 = K2_83447; ({ const Value t197292[] = {({ const Value t197293 = K2_83447; ({ const Value t197294[] = {get(i_83448, NM(493), SITE(124634)), ({ const Value t197295 = get(K2_83447, NM(207), SITE(124635)); ({ const Value t197296[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t197295, NM(193), SITE(124636), t197296, uint32_t(1)); }); })}; invoke(t197293, NM(372), SITE(124637), t197294, uint32_t(2)); }); })}; invoke(t197291, NM(555), SITE(124638), t197292, uint32_t(1)); }); })}; invoke(t197289, NM(562), SITE(124639), t197290, uint32_t(2)); }); });
(void)({ const Value t197297 = P15_83450; ({ const Value t197298[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83449, NM(49), SITE(124640)), Value(1.3)}; invoke(t197297, NM(210), SITE(124641), t197298, uint32_t(3)); }); });
(void)({ const Value t197299 = P15_83450; ({ const Value t197300[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t197301 = T6_83449; ({ const Value t197302[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t197301, NM(559), SITE(124642), t197302, uint32_t(1)); }); })}; invoke(t197299, NM(476), SITE(124643), t197300, uint32_t(5)); }); });
(void)({ const Value t197303 = P15_83450; ({ const Value t197304[] = {({ Value t197305 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t197305, Jmod(num(get(i_83448, NM(492), SITE(124644))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t197306 = K2_83447; ({ const Value t197307[] = {G.BLACK10_3087, Value(0.8)}; invoke(t197306, NM(555), SITE(124645), t197307, uint32_t(2)); }); })}; invoke(t197303, NM(39), SITE(124646), t197304, uint32_t(5)); }); });
(void)({ const Value t197308 = P15_83450; ({ const Value t197309[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83452, Value(Jmax(1.4, (0.14 * num(get(P15_83450, NM(302), SITE(124647))))))}; invoke(t197308, NM(210), SITE(124648), t197309, uint32_t(3)); }); });
(void)({ const Value t197310 = P15_83450; ({ const Value t197311[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83452, Value(1.4)}; invoke(t197310, NM(210), SITE(124649), t197311, uint32_t(3)); }); });
(void)({ const Value t197312[] = {K2_83447, ({ const Value t197313[] = {K2_83447, get(i_83448, NM(492), SITE(124650)), Value(0.0)}; call(G.day10_3080, undefined, t197313, uint32_t(3)); }), Value(function(w13754, "", 0, {K2_83447, i_83448}, 2))}; call(G.show_3082, undefined, t197312, uint32_t(3)); });
return undefined;
}
// onPavement 99855
Value w13793(const Call& c) { (void)c;     Value K2_83642 = c[0]; 
Value Q6_83643 = ({ const Value t197873 = global(NM(50), SITE(125015)); ({ const Value t197874[] = {K2_83642}; invoke(t197873, NM(1608), SITE(125016), t197874, uint32_t(1)); }); });
(void)({ const Value t197875 = Value(function(w13795, "", 3, {K2_83642}, 2)); set(Q6_83643, NM(505), t197875, SITE(125017)); t197875; });
(void)({ const Value t197876 = Value(function(w13798, "", 4, {K2_83642}, 2)); set(Q6_83643, NM(1152), t197876, SITE(125018)); t197876; });
if (truthy(get(K2_83642, NM(400), SITE(125019)))) {
(void)({ const Value t197877 = Value(function(w13801, "", 7, {K2_83642}, 2)); set(Q6_83643, NM(400), t197877, SITE(125020)); t197877; });
}
return Q6_83643;
}
// Y 100521
double f13884(Value b_83921, Value y_83913, Value m3_83914) { 
return (num(y_83913) - (num(b_83921) * num(m3_83914)));
}
Value w13884(const Call& c) { (void)c; const Value y_83913 = c.fn->held_()[0]; const Value m3_83914 = c.fn->held_()[1]; return Value(f13884(c[0], y_83913, m3_83914)); }
// SHORE 100624
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83986 = c[0]; Value X_83987 = c[1]; 
return Value(({ double t198859 = (104.0 + (7.0 * num(({ const Value t198857[] = {sd_83986, Value(620.0), Value((num(X_83987) / 900.0))}; call(G.noise_269, undefined, t198857, uint32_t(3)); })))); (t198859 + (2.5 * num(({ const Value t198858[] = {sd_83986, Value(621.0), Value((num(X_83987) / 170.0))}; call(G.noise_269, undefined, t198858, uint32_t(3)); })))); }));
}
// X 100752
double f13915(Value y_84134, double form2_84120, double lean6_84123) { 
return ((form2_84120 == 1.0) ? 0.0 : ((lean6_84123 * num(y_84134)) * num(y_84134)));
}
// buffalo 102549
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85019 = c[0]; Value q2_85020 = c[1]; Value T6_85021 = c[2]; 
const Value t201530 = T6_85021; needObject(t201530); Value r4_85022 = get(t201530, NM(61), SITE(127207)); double n3_85023 = (1.0 + double(i32((num(({ const Value t201531[] = {Value(1.0)}; call(r4_85022, undefined, t201531, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85024 = 0.0;
for (; (j_85024 < 3.0); (j_85024 = (j_85024 + 1.0))) {
if (less(({ const Value t201533[] = {Value((12.0 + j_85024))}; call(r4_85022, undefined, t201533, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t201534 = K2_85019; ({ const Value t201535[] = {TX(13142), ({ double t201538 = ({ double t201536 = (num(get(q2_85020, NM(103), SITE(127208))) - 6.0); (t201536 + (j_85024 * 4.0)); }); add(Value(t201538), ({ const Value t201537[] = {Value((15.0 + j_85024))}; call(r4_85022, undefined, t201537, uint32_t(1)); })); }), add(get(q2_85020, NM(493), SITE(127209)), Value(1.0)), made(SHAPE(1931), {Value((truthy(double(i32(j_85024) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t201534, NM(1152), SITE(127210), t201535, uint32_t(4)); }); });
}
} }
{ double j_85025 = 0.0;
for (; (j_85025 < n3_85023); (j_85025 = (j_85025 + 1.0))) {
{
Value X_85026 = ({ Value t201542 = ({ Value t201540 = get(q2_85020, NM(103), SITE(127211)); add(t201540, Value(((j_85025 - (n3_85023 / 2.0)) * 4.4))); }); add(t201542, Value((2.0 * num(({ const Value t201541[] = {Value((3.0 + j_85025))}; call(r4_85022, undefined, t201541, uint32_t(1)); }))))); }); double dir_85027 = (less(({ const Value t201543[] = {Value((6.0 + j_85025))}; call(r4_85022, undefined, t201543, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t201544 = K2_85019; ({ const Value t201545[] = {TX(1559), X_85026, get(q2_85020, NM(493), SITE(127212)), made(SHAPE(2081), {Value(dir_85027), ({ const Value t201546[] = {Value(std::sin(({ double t201549 = ({ double t201547 = (num(get(K2_85019, NM(502), SITE(127213))) * 0.13); (t201547 + (j_85025 * 2.0)); }); (t201549 + (num(({ const Value t201548[] = {Value(2.0)}; call(r4_85022, undefined, t201548, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t201546, uint32_t(3)); }), ((Jmod(j_85025, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t201550 = (num(get(K2_85019, NM(502), SITE(127214))) * 1.4); (t201550 + j_85025); })), TX(13145)})}; invoke(t201544, NM(1152), SITE(127215), t201545, uint32_t(4)); }); });
if ((!truthy(j_85025) && less(({ const Value t201551[] = {Value(9.0)}; call(r4_85022, undefined, t201551, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t201553 = listOf(({ const Value t201552[] = {K2_85019, X_85026, get(q2_85020, NM(493), SITE(127216))}; call(G.foot4_3225, undefined, t201552, uint32_t(3)); })); Value x_85028 = element(t201553, 0.0); Value y_85029 = element(t201553, 1.0); Value m3_85030 = element(t201553, 2.0); Value P15_85031 = ({ const Value t201554[] = {K2_85019, x_85028, y_85029, m3_85030, get(T6_85021, NM(190), SITE(127217)), Value(dir_85027)}; call(G.pen5_3174, undefined, t201554, uint32_t(6)); });
if (less(m3_85030, Value(3.0), 1)) {
{
(void)({ const Value t201555 = P15_85031; ({ const Value t201556[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t201557 = T6_85021; ({ const Value t201558[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t201557, NM(204), SITE(127218), t201558, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85030))))}; invoke(t201555, NM(210), SITE(127219), t201556, uint32_t(3)); }); });
(void)({ const Value t201559 = P15_85031; ({ const Value t201560[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t201561 = T6_85021; ({ const Value t201562[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t201561, NM(204), SITE(127220), t201562, uint32_t(1)); }); })}; invoke(t201559, NM(562), SITE(127221), t201560, uint32_t(2)); }); });
(void)({ const Value t201563 = P15_85031; ({ const Value t201564[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t201565 = T6_85021; ({ const Value t201566[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t201565, NM(204), SITE(127222), t201566, uint32_t(1)); }); })}; invoke(t201563, NM(349), SITE(127223), t201564, uint32_t(4)); }); });
(void)({ const Value t201567[] = {K2_85019, ({ const Value t201568 = P15_85031; ({ const Value t201569[] = {Value((-0.1))}; invoke(t201568, NM(477), SITE(127224), t201569, uint32_t(1)); }); }), y_85029, m3_85030, Value(2.2), Value(0.24), get(q2_85020, NM(493), SITE(127225))}; call(G.cone4_3223, undefined, t201567, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// mat5 103175
Value f14076(Value q2_85335, Value K2_85322, Value T6_85325) { 
return ({ const Value t202464 = K2_85322; ({ const Value t202465[] = {({ const Value t202466 = T6_85325; ({ const Value t202467[] = {q2_85335}; invoke(t202466, NM(876), SITE(127891), t202467, uint32_t(1)); }); })}; invoke(t202464, NM(555), SITE(127892), t202465, uint32_t(1)); }); });
}
// honeystand 106295
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86920 = c[0]; Value q2_86921 = c[1]; Value T6_86922 = c[2]; 
Value P15_86923 = ({ const Value t207004[] = {K2_86920, get(T6_86922, NM(7), SITE(130549)), get(T6_86922, NM(8), SITE(130550)), get(T6_86922, NM(302), SITE(130551)), get(T6_86922, NM(190), SITE(130552))}; call(G.pen5_3174, undefined, t207004, uint32_t(5)); }); Value f3_86924 = get(T6_86922, NM(204), SITE(130553));
(void)({ const Value t207005 = T6_86922; ({ const Value t207006[] = {get(T6_86922, NM(7), SITE(130554)), get(T6_86922, NM(8), SITE(130555)), Value(1.6)}; invoke(t207005, NM(239), SITE(130556), t207006, uint32_t(3)); }); });
(void)({ const Value t207007 = P15_86923; ({ const Value t207008[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207009[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86924, undefined, t207009, uint32_t(1)); })}; invoke(t207007, NM(476), SITE(130557), t207008, uint32_t(5)); }); });
(void)({ const Value t207010 = P15_86923; ({ const Value t207011[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207012[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86924, undefined, t207012, uint32_t(1)); }), Value(1.3)}; invoke(t207010, NM(210), SITE(130558), t207011, uint32_t(3)); }); });
{ double e_86925 = 0.0;
for (; (e_86925 < 9.0); (e_86925 = (e_86925 + 1.0))) {
{
(void)({ const Value t207014 = P15_86923; ({ const Value t207015[] = {Value(((-1.45) + (e_86925 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207016[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_86924, undefined, t207016, uint32_t(1)); })}; invoke(t207014, NM(476), SITE(130559), t207015, uint32_t(5)); }); });
(void)({ const Value t207017 = P15_86923; ({ const Value t207018[] = {Value(((-1.45) + (e_86925 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207019[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_86924, undefined, t207019, uint32_t(1)); }), Value(false)}; invoke(t207017, NM(476), SITE(130560), t207018, uint32_t(6)); }); });
}
} }
{ double e_86926 = 0.0;
for (; (e_86926 < 3.0); (e_86926 = (e_86926 + 1.0))) {
{
(void)({ const Value t207021 = P15_86923; ({ const Value t207022[] = {listed({listed({Value((2.0 + (e_86926 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_86926 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_86926 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_86926 * 0.7))), Value(0.0)})}), ({ const Value t207023[] = {({ Value t207025 = G.STRONG_3088; element(t207025, Jmod(double(i32(num(({ double t207024 = e_86926; add(Value(t207024), get(q2_86921, NM(495), SITE(130561))); }))) & i32(255.0)), 9.0)); })}; call(f3_86924, undefined, t207023, uint32_t(1)); })}; invoke(t207021, NM(562), SITE(130562), t207022, uint32_t(2)); }); });
(void)({ const Value t207026 = P15_86923; ({ const Value t207027[] = {({ const Value t207028[] = {Value(e_86926), Value((2.2 + (e_86926 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t207028, uint32_t(7)); }), ({ const Value t207029[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_86924, undefined, t207029, uint32_t(1)); }), Value(false)}; invoke(t207026, NM(562), SITE(130563), t207027, uint32_t(3)); }); });
}
} }
(void)({ const Value t207030 = K2_86920; ({ const Value t207031[] = {Value((num(get(q2_86921, NM(103), SITE(130564))) - 2.2)), get(q2_86921, NM(493), SITE(130565)), ({ Obj* t207032 = object(3); copyInto(t207032, ({ const Value t207033 = K2_86920; ({ const Value t207034[] = {get(q2_86921, NM(495), SITE(130566))}; invoke(t207033, NM(631), SITE(130567), t207034, uint32_t(1)); }); })); t207032->put(NM(361), TX(1413)); t207032->put(NM(370), Value(1.0)); Value{t207032}; })}; invoke(t207030, NM(505), SITE(130568), t207031, uint32_t(3)); }); });
(void)({ const Value t207035 = K2_86920; ({ const Value t207036[] = {add(get(q2_86921, NM(103), SITE(130569)), Value(0.2)), add(get(q2_86921, NM(493), SITE(130570)), Value(0.4)), ({ Obj* t207037 = object(3); copyInto(t207037, ({ const Value t207038 = K2_86920; ({ const Value t207039[] = {add(get(q2_86921, NM(495), SITE(130571)), Value(1.0))}; invoke(t207038, NM(631), SITE(130572), t207039, uint32_t(1)); }); })); t207037->put(NM(361), TX(1320)); t207037->put(NM(801), TX(1384)); Value{t207037}; })}; invoke(t207035, NM(505), SITE(130573), t207036, uint32_t(3)); }); });
return undefined;
}
// longhorns 106390
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86982 = c[0]; Value q2_86983 = c[1]; Value T6_86984 = c[2]; 
double dir_86985 = (less(({ const Value t207183 = T6_86984; ({ const Value t207184[] = {Value(1.0)}; invoke(t207183, NM(61), SITE(130688), t207184, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207186 = listOf(({ const Value t207185[] = {K2_86982, T6_86984, Value(0.7), Value(36.0)}; call(G.pace2_3318, undefined, t207185, uint32_t(4)); })); Value u_86986 = element(t207186, 0.0); Value a2_86987 = element(t207186, 1.0); double n3_86988 = (4.0 + double(i32((num(({ const Value t207187 = T6_86984; ({ const Value t207188[] = {Value(2.0)}; invoke(t207187, NM(61), SITE(130689), t207188, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207189[] = {K2_86982, a2_86987, Value(function(w14307, "", 0, {Value(n3_86988), K2_86982, q2_86983, Value(dir_86985), u_86986, T6_86984}, 2))}; call(G.faded_3319, undefined, t207189, uint32_t(3)); });
return undefined;
}
// function 107853
Value w14394(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87266 = c.fn->held_()[0];   
(void)({ const Value t207662 = S44_87266; ({ const Value t207663[] = {Value((-2.5)), made(SHAPE(2069), {Value(0.1), TX(1076), Value(1.0), Value(1.0)})}; invoke(t207662, NM(505), SITE(130939), t207663, uint32_t(2)); }); });
(void)({ const Value t207664[] = {S44_87266, Value(0.9), Value(0.0)}; call(G.table7_3360, undefined, t207664, uint32_t(3)); });
(void)({ const Value t207665[] = {S44_87266, Value(2.6), Value(1.0)}; call(G.table7_3360, undefined, t207665, uint32_t(3)); });
return undefined;
}
// N32 108303
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87506 = c[0]; Value k_87507 = c[1]; Value X_87508 = c[2]; Value a2_87509 = c[3]; Value b_87510 = c[4]; Value c2_87511 = c[5]; 
return Value(({ double t208367 = ({ double t208365 = (num(({ const Value t208363[] = {sd_87506, k_87507, Value((num(X_87508) / num(a2_87509)))}; call(G.noise_269, undefined, t208363, uint32_t(3)); })) * 0.6); (t208365 + (num(({ const Value t208364[] = {sd_87506, add(k_87507, Value(40.0)), Value((num(X_87508) / num(b_87510)))}; call(G.noise_269, undefined, t208364, uint32_t(3)); })) * 0.27)); }); (t208367 + (num(({ const Value t208366[] = {sd_87506, add(k_87507, Value(80.0)), Value((num(X_87508) / num(c2_87511)))}; call(G.noise_269, undefined, t208366, uint32_t(3)); })) * 0.13)); }));
}
// function 110653
Value w14627(const Call& c) { (void)c;     Value __88436 = c[0]; Value e_88437 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88437) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88437) * 0.18)))})});
}
// function 111054
Value w14675(const Call& c) { (void)c;   const Value K2_88765 = c.fn->held_()[0]; const Value q2_88766 = c.fn->held_()[1];  Value X_88773 = c[0]; 
return ({ const Value t211890 = get(K2_88765, NM(104), SITE(133465)); ({ const Value t211891[] = {X_88773, get(q2_88766, NM(493), SITE(133466))}; invoke(t211890, NM(81), SITE(133467), t211891, uint32_t(2)); }); });
}
// lagoon 111641
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value X_89024 = c[0]; Value z_89025 = c[1]; Value base11_89026 = c[2]; Value k_89027 = c[3]; Value sd_89028 = c[4]; 
Value n3_89029 = ({ const Value t212554[] = {sd_89028, k_89027, X_89024, z_89025}; call(G.roll4_3495, undefined, t212554, uint32_t(4)); }); double end2_89030 = (72.0 + (16.0 * num(({ const Value t212555[] = {sd_89028, Value(1627.0), Value((num(X_89024) / 420.0))}; call(G.noise_269, undefined, t212555, uint32_t(3)); }))));
if (less(z_89025, Value((end2_89030 + 16.0)), 0)) {
return ({ const Value t212556[] = {({ Value t212559 = ({ const Value t212557[] = {Value((num(base11_89026) - 0.6)), Value(Jmax(1.4, (num(base11_89026) - 3.0))), ({ const Value t212558[] = {z_89025, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t212558, uint32_t(3)); })}; call(G.mix3_265, undefined, t212557, uint32_t(3)); }); add(t212559, Value((0.2 * num(n3_89029)))); }), Value((-5.0)), ({ const Value t212560[] = {z_89025, Value((end2_89030 - 6.0)), Value((end2_89030 + 16.0))}; call(G.ease_267, undefined, t212560, uint32_t(3)); })}; call(G.mix3_265, undefined, t212556, uint32_t(3)); });
}
if (less(z_89025, Value(640.0), 0)) {
return Value(((less(z_89025, Value(200.0), 1) && less(({ const Value t212561[] = {sd_89028, add(k_89027, Value(220.0)), Value((num(X_89024) / ((num(z_89025) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t212561, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89029))) : (-8.0)));
}
return Value(({ double t212562 = (2.2 + (0.0006 * num(z_89025))); (t212562 + (0.5 * num(n3_89029))); }));
}
// function 113139
Value w14821(const Call& c) { (void)c;     Value __89743 = c[0]; Value e_89744 = c[1]; 
return listed({Value(((-46.0) + (num(e_89744) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_89744) * 2.0)))))});
}
// function 113174
Value w14825(const Call& c) { (void)c;     Value __89770 = c[0]; Value e_89771 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_89771) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_89771) * 8.0)))})});
}
// function 113492
Value w14864(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90016 = num(c.fn->held_()[0]); const double r4_90013 = num(c.fn->held_()[1]); const double h4_90014 = num(c.fn->held_()[2]); const double d_90005 = num(c.fn->held_()[3]);  Value __90018 = c[0]; Value e_90019 = c[1]; 
double a2_90020 = ({ double t215665 = (num(e_90019) / 18.0); (t215665 * G.TAU45_3475); });
return listed({Value(f14863((cx_90016 + (std::cos(a2_90020) * r4_90013)), d_90005)), Value((h4_90014 + ((std::sin(a2_90020) * r4_90013) * 0.4)))});
}
// yachtrow 113951
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90237 = c[0]; Value i_90238 = c[1]; Value T6_90239 = c[2]; 
Value mat5_90240 = ({ const Value t216256[] = {K2_90237}; call(G.near6_3171, undefined, t216256, uint32_t(1)); }); Value z_90241 = get(i_90238, NM(493), SITE(135885)); double m3_90242 = ({ Value t216257 = get(K2_90237, NM(116), SITE(135886)); (num(t216257) / num(add(z_90241, get(K2_90237, NM(587), SITE(135887))))); }); const Value t216258 = K2_90237; needObject(t216258); Value L5_90243 = get(t216258, NM(207), SITE(135888)); Value night11_90244 = ({ const Value t216259 = L5_90243; ({ const Value t216260[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216259, NM(220), SITE(135889), t216260, uint32_t(4)); }); });
{ Box* e_90245 = box(Value(3.0));
for (bool t216261 = false;; t216261 = true) { if (t216261) { e_90245 = box(e_90245->v); (e_90245->v = Value((num(e_90245->v) - 1.0)));
 } if (!less(e_90245->v, Value(0.0), 3)) break;
{
double len3_90247 = (30.0 + (26.0 * num(f14913(1.0, i_90238, e_90245)))); double a2_90248 = ((-96.0) + (num(e_90245->v) * 58.0)); double h4_90249 = (len3_90247 / 34.0); Value P15_90250 = ({ const Value t216262[] = {K2_90237, ({ const Value t216263 = K2_90237; ({ const Value t216264[] = {add(get(i_90238, NM(103), SITE(135890)), Value(a2_90248)), z_90241}; invoke(t216263, NM(592), SITE(135891), t216264, uint32_t(2)); }); }), ({ const Value t216265 = K2_90237; ({ const Value t216266[] = {Value((0.08 * std::sin(num(({ double t216267 = (num(get(K2_90237, NM(502), SITE(135892))) * 0.7); add(Value(t216267), e_90245->v); }))))), z_90241}; invoke(t216265, NM(593), SITE(135893), t216266, uint32_t(2)); }); }), Value(m3_90242), get(T6_90239, NM(49), SITE(135894)), Value((truthy(double(i32(num(e_90245->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t216262, uint32_t(6)); }); Value hull6_90251 = ({ const Value t216268[] = {(less(f14913(2.0, i_90238, e_90245), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14913(2.0, i_90238, e_90245), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90240, undefined, t216268, uint32_t(1)); }); Value white2_90252 = ({ const Value t216269[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90240, undefined, t216269, uint32_t(1)); }); Value win3_90253 = ({ const Value t216270 = K2_90237; ({ const Value t216271[] = {({ const Value t216272 = K2_90237; ({ const Value t216273[] = {({ const Value t216274 = L5_90243; ({ const Value t216275[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t216274, NM(193), SITE(135895), t216275, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90244)))}; invoke(t216272, NM(556), SITE(135896), t216273, uint32_t(3)); }); })}; invoke(t216270, NM(555), SITE(135897), t216271, uint32_t(1)); }); });
(void)({ const double t216276 = 0.9; set(get(K2_90237, NM(186), SITE(135898)), NM(290), Value(t216276), SITE(135899)); t216276; });
if ((({ Value t216279 = ({ const Value t216277 = P15_90250; ({ const Value t216278[] = {Value((-60.0))}; invoke(t216277, NM(477), SITE(135900), t216278, uint32_t(1)); }); }); less(t216279, add(get(K2_90237, NM(595), SITE(135901)), Value(300.0)), 1); }) || ({ Value t216282 = ({ const Value t216280 = P15_90250; ({ const Value t216281[] = {Value(60.0)}; invoke(t216280, NM(477), SITE(135902), t216281, uint32_t(1)); }); }); less(t216282, Value((num(get(get(K2_90237, NM(476), SITE(135903)), NM(7), SITE(135904))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t216283 = P15_90250; ({ const Value t216284[] = {listed({listed({Value(((-len3_90247) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90247) / 2.0) - 0.4)), Value((2.4 * h4_90249))}), listed({Value((len3_90247 * 0.28)), Value((2.8 * h4_90249))}), listed({Value((len3_90247 / 2.0)), Value((4.0 * h4_90249))}), listed({Value((len3_90247 * 0.4)), Value(0.4)}), listed({Value((len3_90247 * 0.36)), Value((-0.4))})}), hull6_90251}; invoke(t216283, NM(562), SITE(135905), t216284, uint32_t(2)); }); });
(void)({ const Value t216285 = P15_90250; ({ const Value t216286[] = {listed({listed({listed({Value(((-len3_90247) / 2.0)), Value(0.5)}), listed({Value((len3_90247 * 0.39)), Value(0.7)})})}), ({ const Value t216287[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90240, undefined, t216287, uint32_t(1)); }), Value(1.0)}; invoke(t216285, NM(210), SITE(135906), t216286, uint32_t(3)); }); });
(void)({ const Value t216288 = P15_90250; ({ const Value t216289[] = {listed({listed({listed({Value(((-len3_90247) * 0.4)), Value((1.6 * h4_90249))}), listed({Value((len3_90247 * 0.26)), Value((1.9 * h4_90249))})})}), win3_90253, Value(Jmax(1.2, (0.5 * m3_90242)))}; invoke(t216288, NM(210), SITE(135907), t216289, uint32_t(3)); }); });
(void)({ const Value t216290 = P15_90250; ({ const Value t216291[] = {listed({listed({Value(((-len3_90247) * 0.42)), Value((2.5 * h4_90249))}), listed({Value(((-len3_90247) * 0.4)), Value((4.7 * h4_90249))}), listed({Value((len3_90247 * 0.16)), Value((4.7 * h4_90249))}), listed({Value((len3_90247 * 0.27)), Value((2.8 * h4_90249))})}), white2_90252}; invoke(t216290, NM(562), SITE(135908), t216291, uint32_t(2)); }); });
(void)({ const Value t216292 = P15_90250; ({ const Value t216293[] = {listed({listed({Value(((-len3_90247) * 0.36)), Value((3.0 * h4_90249))}), listed({Value(((-len3_90247) * 0.36)), Value((4.2 * h4_90249))}), listed({Value((len3_90247 * 0.14)), Value((4.2 * h4_90249))}), listed({Value((len3_90247 * 0.22)), Value((3.1 * h4_90249))})}), win3_90253}; invoke(t216292, NM(562), SITE(135909), t216293, uint32_t(2)); }); });
(void)({ const Value t216294 = P15_90250; ({ const Value t216295[] = {listed({listed({Value(((-len3_90247) * 0.3)), Value((4.7 * h4_90249))}), listed({Value(((-len3_90247) * 0.28)), Value((6.7 * h4_90249))}), listed({Value((len3_90247 * 0.04)), Value((6.7 * h4_90249))}), listed({Value((len3_90247 * 0.13)), Value((4.7 * h4_90249))})}), white2_90252}; invoke(t216294, NM(562), SITE(135910), t216295, uint32_t(2)); }); });
(void)({ const Value t216296 = P15_90250; ({ const Value t216297[] = {listed({listed({Value(((-len3_90247) * 0.22)), Value((5.1 * h4_90249))}), listed({Value(((-len3_90247) * 0.22)), Value((6.2 * h4_90249))}), listed({Value((len3_90247 * 0.02)), Value((6.2 * h4_90249))}), listed({Value((len3_90247 * 0.09)), Value((5.1 * h4_90249))})}), win3_90253}; invoke(t216296, NM(562), SITE(135911), t216297, uint32_t(2)); }); });
if ((len3_90247 > 42.0)) {
{
(void)({ const Value t216298 = P15_90250; ({ const Value t216299[] = {listed({listed({Value(((-len3_90247) * 0.2)), Value((6.7 * h4_90249))}), listed({Value(((-len3_90247) * 0.18)), Value((8.2 * h4_90249))}), listed({Value(((-len3_90247) * 0.02)), Value((8.2 * h4_90249))}), listed({Value((len3_90247 * 0.02)), Value((6.7 * h4_90249))})}), white2_90252}; invoke(t216298, NM(562), SITE(135912), t216299, uint32_t(2)); }); });
}
}
(void)({ const Value t216300 = P15_90250; ({ const Value t216301[] = {listed({listed({listed({Value(((-len3_90247) * 0.1)), Value((6.7 * h4_90249))}), listed({Value(((-len3_90247) * 0.13)), Value((11.0 * h4_90249))})}), listed({listed({Value(((-len3_90247) * 0.16)), Value((9.4 * h4_90249))}), listed({Value(((-len3_90247) * 0.08)), Value((9.4 * h4_90249))})})}), white2_90252, Value(1.4)}; invoke(t216300, NM(210), SITE(135913), t216301, uint32_t(3)); }); });
(void)({ const Value t216302 = P15_90250; ({ const Value t216303[] = {Value(((-len3_90247) * 0.13)), Value((11.0 * h4_90249)), Value(0.2), ({ const Value t216304 = K2_90237; ({ const Value t216305[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90243, NM(65), SITE(135914))}; invoke(t216304, NM(555), SITE(135915), t216305, uint32_t(2)); }); }), Value(false)}; invoke(t216302, NM(349), SITE(135916), t216303, uint32_t(5)); }); });
if (less(night11_90244, Value(0.02), 1)) {
{
(void)({ const Value t216306 = P15_90250; ({ const Value t216307[] = {Value(((-len3_90247) * 0.45)), Value((-0.5)), Value((len3_90247 * 0.8)), Value(0.5), ({ const Value t216308 = K2_90237; ({ const Value t216309[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90244)))}; invoke(t216308, NM(555), SITE(135917), t216309, uint32_t(2)); }); }), Value(false)}; invoke(t216306, NM(476), SITE(135918), t216307, uint32_t(6)); }); });
(void)({ const Value t216310[] = {K2_90237, ({ const Value t216311 = P15_90250; ({ const Value t216312[] = {Value(0.0)}; invoke(t216311, NM(477), SITE(135919), t216312, uint32_t(1)); }); }), ({ const Value t216313 = P15_90250; ({ const Value t216314[] = {Value((-0.4))}; invoke(t216313, NM(560), SITE(135920), t216314, uint32_t(1)); }); }), Value(((len3_90247 * 0.4) * m3_90242)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90244)))}; call(G.glow3_3175, undefined, t216310, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// domeAt 115329
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value w_90494 = c[0]; Value s2_90495 = c[1]; 
Value d_90496 = get(({ const Value t216656[] = {w_90494, s2_90495}; call(G.chapter_3605, undefined, t216656, uint32_t(2)); }), NM(1060), SITE(136199));
return (truthy(({ const Value t216658 = ({ const Value t216657 = d_90496; !truthy(t216657) ? t216657 : Value(less(s2_90495, get(d_90496, NM(103), SITE(136200)), 3)); }); !truthy(t216658) ? t216658 : Value(less(s2_90495, get(d_90496, NM(101), SITE(136201)), 2)); })) ? d_90496 : null);
}
// r4 116002
Value f15098(double i_90975, Value sd_90965) { Globals& G = *now_; 
return ({ const Value t217558[] = {sd_90965, Value(62.0), Value(i_90975)}; call(G.hash_268, undefined, t217558, uint32_t(3)); });
}
// function 116608
Value w15171(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91274 = c.fn->held_()[0]; const double k_91278 = num(c.fn->held_()[1]); const Value seed2_91275 = c.fn->held_()[2]; const double b_91277 = num(c.fn->held_()[3]);  Value e_91279 = c[0]; Value j_91280 = c[1]; 
return ({ const Value t218359 = ({ const Value t218355 = get(sq_91274, NM(663), SITE(137089)); ({ const Value t218356[] = {Value(function(w15172, "", 1, {e_91279}, 2))}; invoke(t218355, NM(73), SITE(137090), t218356, uint32_t(1)); }); }); !truthy(t218359) ? t218359 : Value((k_91278 == ({ double t218358 = ((num(j_91280) * 20.0) + 5.0); (t218358 + (2.0 * std::floor((5.0 * num(({ const Value t218357[] = {seed2_91275, add(Value(7460.0), j_91280), Value(b_91277)}; call(G.hash_268, undefined, t218357, uint32_t(3)); })))))); }))); });
}
// may 116754
Value w15192(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0]; const Value w_91332 = c.fn->held_()[1];  Value X_91341 = c[0]; Value z_91342 = c[1]; 
return Value((f3395(h4_91333, X_91341, z_91342, get(w_91332, NM(492), SITE(137139))) - 10.0));
}
// may 118384
Value w15247(const Call& c) { (void)c;   const Value q2_91458 = c.fn->held_()[0];  Value X_91478 = c[0]; Value z_91479 = c[1]; 
return Value(({ double t218668 = (num(get(q2_91458, NM(227), SITE(137331))) * 0.8); (t218668 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218667 = ({ double t218666 = Jpow((num(X_91478) - num(get(q2_91458, NM(331), SITE(137332)))), 2.0); (t218666 + Jpow(({ double t218665 = (60.0 - num(z_91479)); (t218665 - num(get(q2_91458, NM(1745), SITE(137333)))); }), 2.0)); }); (t218667 / Jpow(num(get(q2_91458, NM(329), SITE(137334))), 2.0)); }))))); }));
}
// robot 121251
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92491 = c[0]; Value q2_92492 = c[1]; Value T6_92493 = c[2]; 
const Value t221417 = listOf(({ const Value t221413[] = {({ Value t221416 = get(K2_92491, NM(502), SITE(138917)); add(t221416, Value((200.0 * num(({ const Value t221414 = q2_92492; ({ const Value t221415[] = {Value(1.0)}; invoke(t221414, NM(61), SITE(138918), t221415, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3841, undefined, t221413, uint32_t(3)); })); Value u_92494 = element(t221417, 0.0); Value dir_92495 = element(t221417, 1.0); Value X_92496 = add(get(q2_92492, NM(103), SITE(138919)), u_92494); Value m3_92497 = get(T6_92493, NM(302), SITE(138920)); Value x_92498 = ({ const Value t221418 = K2_92491; ({ const Value t221419[] = {X_92496, get(q2_92492, NM(493), SITE(138921))}; invoke(t221418, NM(592), SITE(138922), t221419, uint32_t(2)); }); }); Value y_92499 = add(({ const Value t221420 = K2_92491; ({ const Value t221421[] = {(less(get(q2_92492, NM(493), SITE(138928)), Value(52.0), 0) ? ({ const Value t221422 = get(K2_92491, NM(500), SITE(138923)); ({ const Value t221423[] = {X_92496}; invoke(t221422, NM(42), SITE(138924), t221423, uint32_t(1)); }); }) : ({ const Value t221424 = get(K2_92491, NM(104), SITE(138925)); ({ const Value t221425[] = {X_92496, get(q2_92492, NM(493), SITE(138926))}; invoke(t221424, NM(81), SITE(138927), t221425, uint32_t(2)); }); })), get(q2_92492, NM(493), SITE(138929))}; invoke(t221420, NM(593), SITE(138930), t221421, uint32_t(2)); }); }), Value(1.0)); Value P15_92500 = ({ const Value t221426[] = {K2_92491, x_92498, y_92499, m3_92497, get(T6_92493, NM(190), SITE(138931)), dir_92495}; call(G.pen5_3174, undefined, t221426, uint32_t(6)); }); Value f3_92501 = get(T6_92493, NM(204), SITE(138932)); bool hi_92502 = (std::fabs((num(X_92496) - num(get(K2_92491, NM(103), SITE(138933))))) < 16.0); Value t_92503 = get(K2_92491, NM(502), SITE(138934));
(void)({ const double t221427 = 0.9; set(get(K2_92491, NM(186), SITE(138935)), NM(290), Value(t221427), SITE(138936)); t221427; });
(void)({ const Value t221428 = T6_92493; ({ const Value t221429[] = {x_92498, y_92499, Value(0.8)}; invoke(t221428, NM(239), SITE(138937), t221429, uint32_t(3)); }); });
for (Walk t221430(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t221430.next();) { Value e_92505 = t221430.now();
(void)({ const Value t221431 = P15_92500; ({ const Value t221432[] = {e_92505, Value(0.17), Value(0.17), ({ const Value t221433[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92501, undefined, t221433, uint32_t(1)); }), Value(true)}; invoke(t221431, NM(349), SITE(138938), t221432, uint32_t(5)); }); });
}
(void)({ const Value t221434 = P15_92500; ({ const Value t221435[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t221436[] = {({ Value t221437 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t221437, Jmod(num(get(q2_92492, NM(495), SITE(138939))), 3.0)); })}; call(f3_92501, undefined, t221436, uint32_t(1)); })}; invoke(t221434, NM(747), SITE(138940), t221435, uint32_t(2)); }); });
(void)({ const Value t221438 = P15_92500; ({ const Value t221439[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t221438, NM(210), SITE(138941), t221439, uint32_t(3)); }); });
(void)({ const Value t221440 = P15_92500; ({ const Value t221441[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t221442[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92501, undefined, t221442, uint32_t(1)); })}; invoke(t221440, NM(476), SITE(138942), t221441, uint32_t(5)); }); });
double w_92504 = (std::sin(num(({ double t221443 = (num(t_92503) * 0.7); add(Value(t221443), get(q2_92492, NM(495), SITE(138943))); }))) * 0.06);
(void)({ const Value t221444 = P15_92500; ({ const Value t221445[] = {Value((0.1 + w_92504)), Value(1.63), Value(0.08), ({ const Value t221446 = K2_92491; ({ const Value t221447[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221446, NM(555), SITE(138944), t221447, uint32_t(2)); }); }), Value(false)}; invoke(t221444, NM(349), SITE(138945), t221445, uint32_t(5)); }); });
(void)({ const Value t221448 = P15_92500; ({ const Value t221449[] = {Value((0.3 + w_92504)), Value(1.63), Value(0.08), ({ const Value t221450 = K2_92491; ({ const Value t221451[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221450, NM(555), SITE(138946), t221451, uint32_t(2)); }); }), Value(false)}; invoke(t221448, NM(349), SITE(138947), t221449, uint32_t(5)); }); });
(void)({ const Value t221452 = P15_92500; ({ const Value t221453[] = {listed({(hi_92502 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92503) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t221452, NM(210), SITE(138948), t221453, uint32_t(3)); }); });
return undefined;
}
// flat9 121490
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value X_92607 = c[0]; Value z_92608 = c[1]; Value base11_92609 = c[2]; Value k_92610 = c[3]; Value sd_92611 = c[4]; 
Value n3_92612 = ({ const Value t221693[] = {sd_92611, k_92610, X_92607, Value(((num(z_92608) * 0.42) + 230.0)), Value(((num(z_92608) * 0.15) + 70.0)), Value(((num(z_92608) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221693, uint32_t(6)); });
return Value(({ double t221700 = ({ double t221696 = ({ double t221695 = (num(base11_92609) - 0.3); (t221695 - (2.5 * num(({ const Value t221694[] = {z_92608, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t221694, uint32_t(3)); })))); }); (t221696 + ((Jmin(num(z_92608), 1600.0) * 0.006) * num(n3_92612))); }); (t221700 + (less(z_92608, Value(3000.0), 1) ? ({ double t221699 = (num(z_92608) * 0.05); (t221699 * num(({ const Value t221697[] = {({ const Value t221698[] = {n3_92612, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t221698, uint32_t(3)); })}; call(G.S18_3868, undefined, t221697, uint32_t(1)); }))); }) : 0.0)); }));
}
// function 121494
Value w15455(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_92613 = c.fn->held_()[0];  Value X_92614 = c[0]; Value z_92615 = c[1]; Value base11_92616 = c[2]; Value k_92617 = c[3]; Value sd_92618 = c[4]; Value w_92619 = c[5]; 
Value h4_92620 = ({ const Value t221701[] = {X_92614, z_92615, base11_92616, k_92617, sd_92618}; call(f3_92613, undefined, t221701, uint32_t(5)); });
if (!truthy(w_92619)) {
return h4_92620;
}
Value q2_92621 = (less(z_92615, Value(2400.0), 0) ? ({ const Value t221702[] = {w_92619, X_92614, ((equal(k_92617, Value(706.0)) || equal(k_92617, Value(711.0))) ? Value((63.7 - num(z_92615))) : z_92615)}; call(G.levelled_3618, undefined, t221702, uint32_t(3)); }) : Value(0.0));
if (less(q2_92621, Value(0.0), 1)) {
(void)(h4_92620 = ({ const Value t221703[] = {h4_92620, Value((num(base11_92616) - 0.35)), q2_92621}; call(G.mix3_265, undefined, t221703, uint32_t(3)); }));
}
Value m3_92622 = ({ const Value t221704[] = {w_92619, X_92614}; call(G.massifAt_3619, undefined, t221704, uint32_t(2)); });
if (less(m3_92622, Value(0.0), 1)) {
{
Value t_92623 = ({ const Value t221705[] = {w_92619, X_92614}; call(G.underAt_3606, undefined, t221705, uint32_t(2)); }); double d_92624 = (truthy(t_92623) ? ({ double t221706 = (num(X_92614) - num(get(t_92623, NM(103), SITE(139084)))); Jmin(t221706, (num(get(t_92623, NM(101), SITE(139085))) - num(X_92614))); }) : ((-1400.0) * (1.0 - num(m3_92622)))); double u_92625 = ((d_92624 + ({ double t221708 = (num(z_92615) - 34.0); (t221708 * (0.7 + (0.5 * num(({ const Value t221707[] = {sd_92618, Value(1810.0), add(Value((num(X_92614) / 700.0)), z_92615)}; call(G.noise_269, undefined, t221707, uint32_t(3)); }))))); })) - 14.0);
if ((u_92625 > 0.0)) {
(void)(h4_92620 = Value(({ Value t221714 = h4_92620; Jmax(num(t221714), num(add(base11_92616, Value(({ double t221713 = (num(({ const Value t221709[] = {m3_92622, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t221709, uint32_t(3)); })) * Jmin((u_92625 * 0.82), (240.0 + (Jmin(num(z_92615), 1800.0) * 0.42)))); (t221713 * ({ double t221712 = (0.8 + (0.3 * num(({ const Value t221710[] = {sd_92618, add(k_92617, Value(1820.0)), Value((num(X_92614) / ((num(z_92615) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t221710, uint32_t(3)); })))); (t221712 + (0.08 * num(({ const Value t221711[] = {sd_92618, add(k_92617, Value(1821.0)), Value((num(X_92614) / ((num(z_92615) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t221711, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_92620;
}
// turnOf2 122642
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value l_93117 = c[0]; Value s2_93118 = c[1]; 
return element(l_93117, ({ const Value t222580[] = {Value((std::floor(num(s2_93118)) + std::floor((num(s2_93118) / 4.0)))), lengthOf(l_93117, SITE(139470))}; call(G.mod2_3958, undefined, t222580, uint32_t(2)); }));
}
// X 125061
double f15653(double x_93686, double k_93684) { 
return (x_93686 * k_93684);
}
// function 125180
Value w15666(const Call& c) { (void)c;   const double a2_93773 = num(c.fn->held_()[0]);  Value __93774 = c[0]; Value k_93775 = c[1]; 
return listed({listed({Value(a2_93773), Value((0.4 + (num(k_93775) * 0.42)))}), listed({Value((a2_93773 + 2.8)), Value((0.4 + (num(k_93775) * 0.42)))})});
}
// rickshaw 126706
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94780 = c[0]; Value q2_94781 = c[1]; Value T6_94782 = c[2]; 
Value one11_94783 = Value(function(w15814, "one11", 3, {K2_94780, q2_94781, T6_94782}, 2));
(void)({ const Value t226873[] = {K2_94780, get(q2_94781, NM(103), SITE(141769)), get(q2_94781, NM(493), SITE(141770)), get(q2_94781, NM(495), SITE(141771)), Value(60.0), Value(1.9), Value(object()), one11_94783}; call(G.goes_4016, undefined, t226873, uint32_t(8)); });
return undefined;
}
// deers 126911
Value w15833(const Call& c) { (void)c;     Value K2_94924 = c[0]; Value q2_94925 = c[1]; Value T6_94926 = c[2]; 
double n3_94927 = (2.0 + double(i32((num(({ const Value t227307 = T6_94926; ({ const Value t227308[] = {Value(1.0)}; invoke(t227307, NM(61), SITE(142011), t227308, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94928 = 0.0;
for (; (j_94928 < n3_94927); (j_94928 = (j_94928 + 1.0))) {
(void)({ const Value t227310 = K2_94924; ({ const Value t227311[] = {TX(13802), ({ Value t227315 = ({ Value t227312 = get(q2_94925, NM(103), SITE(142012)); add(t227312, Value(((j_94928 - (n3_94927 / 2.0)) * 2.0))); }); add(t227315, ({ const Value t227313 = T6_94926; ({ const Value t227314[] = {Value((3.0 + j_94928))}; invoke(t227313, NM(61), SITE(142013), t227314, uint32_t(1)); }); })); }), Value(({ Value t227316 = get(q2_94925, NM(493), SITE(142014)); (num(t227316) - (0.6 * double(i32(j_94928) & i32(1.0)))); })), made(SHAPE(2229), {Value((less(({ const Value t227317 = T6_94926; ({ const Value t227318[] = {Value((8.0 + j_94928))}; invoke(t227317, NM(61), SITE(142015), t227318, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t227319 = (num(get(K2_94924, NM(502), SITE(142016))) * 0.23); (t227319 + (j_94928 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_94928 == (n3_94927 - 1.0)) ? 0.7 : 1.0)), Value(({ double t227320 = (num(get(K2_94924, NM(502), SITE(142017))) * 3.0); (t227320 + j_94928); }))})}; invoke(t227310, NM(1152), SITE(142018), t227311, uint32_t(4)); }); });
} }
return undefined;
}
// shovellers 127041
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95036 = c[0]; Value q2_95037 = c[1]; Value T6_95038 = c[2]; 
Value P15_95039 = ({ const Value t227594[] = {K2_95036, T6_95038}; call(G.at11_4051, undefined, t227594, uint32_t(2)); }); Value w_95040 = ({ const Value t227595 = K2_95036; ({ const Value t227596[] = {({ const Value t227597 = K2_95036; ({ const Value t227598[] = {({ const Value t227599 = get(K2_95036, NM(207), SITE(142165)); ({ const Value t227600[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227599, NM(193), SITE(142166), t227600, uint32_t(1)); }); }), get(get(K2_95036, NM(207), SITE(142167)), NM(104), SITE(142168)), Value(0.1)}; invoke(t227597, NM(556), SITE(142169), t227598, uint32_t(3)); }); })}; invoke(t227595, NM(555), SITE(142170), t227596, uint32_t(1)); }); }); Value f3_95041 = ({ const Value t227601[] = {K2_95036}; call(G.near6_3171, undefined, t227601, uint32_t(1)); });
(void)({ const Value t227602 = P15_95039; ({ const Value t227603[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95040}; invoke(t227602, NM(747), SITE(142171), t227603, uint32_t(2)); }); });
{ double j_95042 = 0.0;
for (; (j_95042 < 2.0); (j_95042 = (j_95042 + 1.0))) {
{
(void)({ const Value t227605 = K2_95036; ({ const Value t227606[] = {({ Value t227607 = get(q2_95037, NM(103), SITE(142172)); add(t227607, Value((j_95042 * (-1.8)))); }), get(q2_95037, NM(493), SITE(142173)), ({ Obj* t227608 = object(6); copyInto(t227608, ({ const Value t227609 = K2_95036; ({ const Value t227610[] = {({ Value t227611 = get(q2_95037, NM(495), SITE(142174)); add(t227611, Value(j_95042)); })}; invoke(t227609, NM(631), SITE(142175), t227610, uint32_t(1)); }); })); t227608->put(NM(361), TX(1076)); t227608->put(NM(502), Value(({ double t227612 = (num(get(K2_95036, NM(502), SITE(142176))) * 0.5); (t227612 + (j_95042 * 1.6)); }))); t227608->put(NM(370), Value(1.0)); t227608->put(NM(297), Value(3.0)); t227608->put(NM(469), ({ Value t227613 = listed({TX(13750), TX(13812)}); element(t227613, j_95042); })); Value{t227608}; })}; invoke(t227605, NM(505), SITE(142177), t227606, uint32_t(3)); }); });
(void)({ const Value t227614 = P15_95039; ({ const Value t227615[] = {listed({listed({listed({Value(((j_95042 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95042 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t227616[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95041, undefined, t227616, uint32_t(1)); }), Value(1.3)}; invoke(t227614, NM(210), SITE(142178), t227615, uint32_t(3)); }); });
(void)({ const Value t227617 = P15_95039; ({ const Value t227618[] = {Value(((j_95042 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t227619[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95041, undefined, t227619, uint32_t(1)); })}; invoke(t227617, NM(476), SITE(142179), t227618, uint32_t(5)); }); });
}
} }
return undefined;
}
// shop 127231
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95109 = c[0]; Value i_95110 = c[1]; Value B14_95111 = c[2]; Value T6_95112 = c[3]; 
Value own9_95113 = ({ const Value t227763[] = {i_95110, T6_95112}; call(G.lark_4078, undefined, t227763, uint32_t(2)); }); Value P15_95114 = ({ const Value t227764[] = {K2_95109, ({ const Value t227765 = B14_95111; ({ const Value t227766[] = {Value(0.0)}; invoke(t227765, NM(477), SITE(142253), t227766, uint32_t(1)); }); }), ({ const Value t227767 = B14_95111; ({ const Value t227768[] = {Value(0.0)}; invoke(t227767, NM(560), SITE(142254), t227768, uint32_t(1)); }); }), get(B14_95111, NM(302), SITE(142255)), get(T6_95112, NM(190), SITE(142256))}; call(G.pen6_3895, undefined, t227764, uint32_t(5)); }); Value acc_95117 = get(T6_95112, NM(1079), SITE(142257)); const Value t227769 = K2_95109; needObject(t227769); Value c2_95118 = get(t227769, NM(186), SITE(142258)); Value L5_95119 = get(t227769, NM(207), SITE(142259));
(void)({ const double t227770 = 1.0; set(c2_95118, NM(290), Value(t227770), SITE(142260)); t227770; });
if (truthy(own9_95113)) {
for (Walk t227771(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t227771.next();) { const Value t227772 = listOf(t227771.now()); Value a2_95122 = element(t227772, 0.0); Value b_95123 = element(t227772, 1.0);
{
(void)({ const Value t227773 = P15_95114; ({ const Value t227774[] = {a2_95122, Value(0.0), Value((num(b_95123) - num(a2_95122))), Value(2.15), f15867(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95109, T6_95112)}; invoke(t227773, NM(476), SITE(142261), t227774, uint32_t(5)); }); });
(void)({ const Value t227775 = P15_95114; ({ const Value t227776[] = {a2_95122, Value(2.05), Value((num(b_95123) - num(a2_95122))), Value(0.16), f15867(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95109, T6_95112), Value(false)}; invoke(t227775, NM(476), SITE(142262), t227776, uint32_t(6)); }); });
if (less(get(B14_95111, NM(302), SITE(142263)), Value(5.0), 1)) {
(void)({ const Value t227777 = P15_95114; ({ const Value t227778[] = {({ const Value t227779 = global(NM(122), SITE(142264)); ({ const Value t227780[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15868, "", 2, {a2_95122, b_95123}, 2))}; invoke(t227779, NM(123), SITE(142265), t227780, uint32_t(2)); }); }), get(T6_95112, NM(190), SITE(142266)), Value(0.5)}; invoke(t227777, NM(210), SITE(142267), t227778, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t227781 = P15_95114; ({ const Value t227782[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15867(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95109, T6_95112)}; invoke(t227781, NM(476), SITE(142268), t227782, uint32_t(5)); }); });
(void)({ const Value t227783 = P15_95114; ({ const Value t227784[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15867(acc_95117, K2_95109, T6_95112)}; invoke(t227783, NM(476), SITE(142269), t227784, uint32_t(5)); }); });
(void)({ const Value t227785 = T6_95112; ({ const Value t227786[] = {B14_95111}; invoke(t227785, NM(673), SITE(142270), t227786, uint32_t(1)); }); });
(void)({ const Value t227787 = P15_95114; ({ const Value t227788[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15867(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95109, T6_95112)}; invoke(t227787, NM(476), SITE(142271), t227788, uint32_t(5)); }); });
(void)({ const Value t227789 = P15_95114; ({ const Value t227790[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15867(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95109, T6_95112)}; invoke(t227789, NM(476), SITE(142272), t227790, uint32_t(5)); }); });
(void)({ const Value t227791 = P15_95114; ({ const Value t227792[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15867(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95109, T6_95112)}; invoke(t227791, NM(476), SITE(142273), t227792, uint32_t(5)); }); });
(void)({ const Value t227793 = P15_95114; ({ const Value t227794[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t227795 = K2_95109; ({ const Value t227796[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227795, NM(555), SITE(142274), t227796, uint32_t(2)); }); })}; invoke(t227793, NM(39), SITE(142275), t227794, uint32_t(5)); }); });
for (Walk t227797(listed({Value(7.0), Value(11.0)})); t227797.next();) { Value a2_95126 = t227797.now();
(void)({ const Value t227798 = P15_95114; ({ const Value t227799[] = {Value((num(a2_95126) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15867(({ Value t227800 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t227800, (truthy(double(i32(num(a2_95126)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95109, T6_95112)}; invoke(t227798, NM(476), SITE(142276), t227799, uint32_t(5)); }); });
}
(void)({ const Value t227801 = P15_95114; ({ const Value t227802[] = {({ const Value t227803 = global(NM(122), SITE(142277)); ({ const Value t227804[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15869, "", 2, {K2_95109}, 2))}; invoke(t227803, NM(123), SITE(142278), t227804, uint32_t(2)); }); }), f15867(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95109, T6_95112), Value(0.8)}; invoke(t227801, NM(210), SITE(142279), t227802, uint32_t(3)); }); });
(void)f3825(K2_95109, P15_95114, Value((-8.0)), get(i_95110, NM(492), SITE(142280)), MISSING);
(void)f3825(K2_95109, P15_95114, Value((-9.15)), add(get(i_95110, NM(492), SITE(142281)), Value(1.0)), MISSING);
{ double e_95129 = 0.0;
for (; (e_95129 < 3.0); (e_95129 = (e_95129 + 1.0))) {
{
(void)({ const Value t227806 = P15_95114; ({ const Value t227807[] = {Value(12.8), Value((e_95129 * 0.3)), Value(0.9), Value(0.28), f15867(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95109, T6_95112)}; invoke(t227806, NM(476), SITE(142282), t227807, uint32_t(5)); }); });
}
} }
(void)({ const Value t227808 = P15_95114; ({ const Value t227809[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15867(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95109, T6_95112)}; invoke(t227808, NM(476), SITE(142283), t227809, uint32_t(5)); }); });
(void)({ const Value t227810 = P15_95114; ({ const Value t227811[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t227812 = K2_95109; ({ const Value t227813[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227812, NM(555), SITE(142284), t227813, uint32_t(2)); }); })}; invoke(t227810, NM(39), SITE(142285), t227811, uint32_t(5)); }); });
{ double e_95130 = 0.0;
for (; (e_95130 < 3.0); (e_95130 = (e_95130 + 1.0))) {
{
double a2_95131 = ((-11.0) - (e_95130 * 1.1));
(void)({ const Value t227815 = P15_95114; ({ const Value t227816[] = {listed({listed({listed({Value(a2_95131), Value(0.0)}), listed({Value(a2_95131), Value(2.7)})})}), f15867(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95109, T6_95112), Value(1.2)}; invoke(t227815, NM(210), SITE(142286), t227816, uint32_t(3)); }); });
double sw_95132 = (0.06 * std::sin(({ double t227817 = (num(get(K2_95109, NM(502), SITE(142287))) * 2.0); (t227817 + e_95130); })));
(void)({ const Value t227818 = P15_95114; ({ const Value t227819[] = {listed({listed({Value(a2_95131), Value(2.65)}), listed({Value(((a2_95131 + 0.56) + sw_95132)), Value(2.62)}), listed({Value(((a2_95131 + 0.56) + (sw_95132 * 1.6))), Value(0.7)}), listed({Value(a2_95131), Value(0.74)})}), f15867((truthy(double(i32(e_95130) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95117), K2_95109, T6_95112)}; invoke(t227818, NM(562), SITE(142288), t227819, uint32_t(2)); }); });
(void)({ const Value t227820 = P15_95114; ({ const Value t227821[] = {TX(13816), Value((a2_95131 + 0.28)), Value(1.9), Value(0.34), f15867((truthy(double(i32(e_95130) & i32(1.0))) ? acc_95117 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95109, T6_95112)}; invoke(t227820, NM(39), SITE(142289), t227821, uint32_t(5)); }); });
(void)({ const Value t227822 = P15_95114; ({ const Value t227823[] = {TX(13817), Value((a2_95131 + 0.28)), Value(1.4), Value(0.34), f15867((truthy(double(i32(e_95130) & i32(1.0))) ? acc_95117 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95109, T6_95112)}; invoke(t227822, NM(39), SITE(142290), t227823, uint32_t(5)); }); });
}
} }
if (less(({ const Value t227824[] = {K2_95109}; call(G.eve3_3904, undefined, t227824, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t227825[] = {K2_95109, P15_95114, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95117, Value(1.2)}; call(G.tube6_3176, undefined, t227825, uint32_t(5)); });
}
return undefined;
}
// roof 127265
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95133 = c[0]; Value i_95134 = c[1]; Value B14_95135 = c[2]; Value T6_95136 = c[3]; Value box11_95137 = c[4]; 
Value own9_95138 = ({ const Value t227833[] = {i_95134, T6_95136}; call(G.lark_4078, undefined, t227833, uint32_t(2)); }); Value P15_95139 = ({ const Value t227834[] = {K2_95133, ({ const Value t227835 = B14_95135; ({ const Value t227836[] = {Value(0.0)}; invoke(t227835, NM(477), SITE(142295), t227836, uint32_t(1)); }); }), ({ const Value t227837 = B14_95135; ({ const Value t227838[] = {Value(0.0)}; invoke(t227837, NM(560), SITE(142296), t227838, uint32_t(1)); }); }), get(B14_95135, NM(302), SITE(142297)), get(T6_95136, NM(190), SITE(142298))}; call(G.pen6_3895, undefined, t227834, uint32_t(5)); }); Value F6_95140 = ({ const Value t227839[] = {Value(22.0)}; call(box11_95137, undefined, t227839, uint32_t(1)); }); double y_95141 = 4.9; const Value t227840 = K2_95133; needObject(t227840); Value c2_95143 = get(t227840, NM(186), SITE(142299)); Value L5_95144 = get(t227840, NM(207), SITE(142300)); Value acc_95145 = f15871(get(T6_95136, NM(1079), SITE(142301)), K2_95133, T6_95136);
(void)({ const Value t227841 = c2_95143; invoke(t227841, NM(119), SITE(142302), nullptr, uint32_t(0)); });
(void)({ const Value t227842 = c2_95143; ({ const Value t227843[] = {({ const Value t227844 = B14_95135; ({ const Value t227845[] = {Value((-13.0))}; invoke(t227844, NM(477), SITE(142303), t227845, uint32_t(1)); }); }), ({ const Value t227846 = B14_95135; ({ const Value t227847[] = {Value(y_95141)}; invoke(t227846, NM(560), SITE(142304), t227847, uint32_t(1)); }); })}; invoke(t227842, NM(326), SITE(142305), t227843, uint32_t(2)); }); });
(void)({ const Value t227848 = c2_95143; ({ const Value t227849[] = {({ const Value t227850 = B14_95135; ({ const Value t227851[] = {Value(13.0)}; invoke(t227850, NM(477), SITE(142306), t227851, uint32_t(1)); }); }), ({ const Value t227852 = B14_95135; ({ const Value t227853[] = {Value(y_95141)}; invoke(t227852, NM(560), SITE(142307), t227853, uint32_t(1)); }); })}; invoke(t227848, NM(276), SITE(142308), t227849, uint32_t(2)); }); });
(void)({ const Value t227854 = c2_95143; ({ const Value t227855[] = {({ const Value t227856 = F6_95140; ({ const Value t227857[] = {Value(13.0)}; invoke(t227856, NM(477), SITE(142309), t227857, uint32_t(1)); }); }), ({ const Value t227858 = F6_95140; ({ const Value t227859[] = {Value(y_95141)}; invoke(t227858, NM(560), SITE(142310), t227859, uint32_t(1)); }); })}; invoke(t227854, NM(276), SITE(142311), t227855, uint32_t(2)); }); });
(void)({ const Value t227860 = c2_95143; ({ const Value t227861[] = {({ const Value t227862 = F6_95140; ({ const Value t227863[] = {Value((-13.0))}; invoke(t227862, NM(477), SITE(142312), t227863, uint32_t(1)); }); }), ({ const Value t227864 = F6_95140; ({ const Value t227865[] = {Value(y_95141)}; invoke(t227864, NM(560), SITE(142313), t227865, uint32_t(1)); }); })}; invoke(t227860, NM(276), SITE(142314), t227861, uint32_t(2)); }); });
(void)({ const Value t227866 = c2_95143; invoke(t227866, NM(277), SITE(142315), nullptr, uint32_t(0)); });
(void)({ const Value t227874 = ({ const Value t227867 = K2_95133; ({ const Value t227868[] = {({ const Value t227869 = K2_95133; ({ const Value t227870[] = {({ const Value t227871 = T6_95136; ({ const Value t227872[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t227871, NM(876), SITE(142316), t227872, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t227873[] = {K2_95133}; call(G.eve3_3904, undefined, t227873, uint32_t(1)); }))))}; invoke(t227869, NM(556), SITE(142317), t227870, uint32_t(3)); }); })}; invoke(t227867, NM(555), SITE(142318), t227868, uint32_t(1)); }); }); set(c2_95143, NM(27), t227874, SITE(142319)); t227874; });
(void)({ const Value t227875 = c2_95143; invoke(t227875, NM(204), SITE(142320), nullptr, uint32_t(0)); });
(void)({ const Value t227876 = P15_95139; ({ const Value t227877[] = {Value((-13.4)), Value((y_95141 - 0.05)), Value(26.8), Value(1.1), f15871(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95133, T6_95136)}; invoke(t227876, NM(476), SITE(142321), t227877, uint32_t(5)); }); });
(void)({ const Value t227878 = P15_95139; ({ const Value t227879[] = {Value((-13.4)), Value((y_95141 - 0.05)), Value(26.8), Value(0.34), acc_95145, Value(false)}; invoke(t227878, NM(476), SITE(142322), t227879, uint32_t(6)); }); });
if (truthy(own9_95138)) {
{
(void)({ const Value t227880 = P15_95139; ({ const Value t227881[] = {Value((-13.4)), Value((y_95141 + 0.29)), Value(26.8), Value(0.09), f15871(G.PERSIMMON_1277, K2_95133, T6_95136), Value(false)}; invoke(t227880, NM(476), SITE(142323), t227881, uint32_t(6)); }); });
(void)({ const Value t227882 = P15_95139; ({ const Value t227883[] = {Value((-3.0)), Value((y_95141 + 0.02)), Value(6.0), Value(0.98), acc_95145, Value(false)}; invoke(t227882, NM(476), SITE(142324), t227883, uint32_t(6)); }); });
(void)({ const Value t227884 = P15_95139; ({ const Value t227885[] = {TX(11672), Value(0.0), Value((y_95141 + 0.22)), Value(0.72), ({ const Value t227886 = K2_95133; ({ const Value t227887[] = {(less(({ const Value t227890[] = {K2_95133}; call(G.eve3_3904, undefined, t227890, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3884 : ({ const Value t227888 = L5_95144; ({ const Value t227889[] = {G.WHITE25_3884}; invoke(t227888, NM(193), SITE(142325), t227889, uint32_t(1)); }); })), Value(0.98)}; invoke(t227886, NM(555), SITE(142326), t227887, uint32_t(2)); }); })}; invoke(t227884, NM(39), SITE(142327), t227885, uint32_t(5)); }); });
}
}
for (Walk t227891(({ Arr* t227893 = array(3); t227893->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t227893, (truthy(own9_95138) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t227893->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t227893}; })); t227891.next();) { const Value t227892 = listOf(t227891.now()); Value a2_95147 = element(t227892, 0.0); Value t_95148 = element(t227892, 1.0); Value q2_95149 = element(t227892, 2.0);
(void)({ const Value t227894 = P15_95139; ({ const Value t227895[] = {t_95148, a2_95147, Value((y_95141 + 0.42)), Value(0.46), ({ const Value t227896 = K2_95133; ({ const Value t227897[] = {(less(({ const Value t227902[] = {K2_95133}; call(G.eve3_3904, undefined, t227902, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t227898 = K2_95133; ({ const Value t227899[] = {q2_95149, G.WHITE25_3884, Value(0.1)}; invoke(t227898, NM(556), SITE(142328), t227899, uint32_t(3)); }); }) : ({ const Value t227900 = L5_95144; ({ const Value t227901[] = {q2_95149}; invoke(t227900, NM(193), SITE(142329), t227901, uint32_t(1)); }); })), Value(0.96)}; invoke(t227896, NM(555), SITE(142330), t227897, uint32_t(2)); }); })}; invoke(t227894, NM(39), SITE(142331), t227895, uint32_t(5)); }); });
}
if (less(({ const Value t227903[] = {K2_95133}; call(G.eve3_3904, undefined, t227903, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t227908 = ({ const Value t227904 = K2_95133; ({ const Value t227905[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t227906[] = {({ const Value t227907[] = {K2_95133}; call(G.eve3_3904, undefined, t227907, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t227906, uint32_t(3)); }))))}; invoke(t227904, NM(555), SITE(142332), t227905, uint32_t(2)); }); }); set(c2_95143, NM(27), t227908, SITE(142333)); t227908; });
{ double e_95150 = (-11.0);
for (; (e_95150 <= 11.0); (void)(e_95150 = (e_95150 + 3.2))) {
(void)({ const Value t227910 = c2_95143; ({ const Value t227911[] = {({ const Value t227912 = B14_95135; ({ const Value t227913[] = {Value(e_95150)}; invoke(t227912, NM(477), SITE(142334), t227913, uint32_t(1)); }); }), ({ const Value t227914 = B14_95135; ({ const Value t227915[] = {Value((y_95141 - 0.12))}; invoke(t227914, NM(560), SITE(142335), t227915, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95135, NM(302), SITE(142336))))), Value(1.7)}; invoke(t227910, NM(46), SITE(142337), t227911, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// lead 128320
Value w15942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95369 = c[0]; 
if (({ Value t228210 = get(get(self, NM(4), SITE(142480)), NM(707), SITE(142481)); !equal(t228210, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(142482)), NM(707), SITE(142483)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1746), SITE(142484)))) {
return ({ const Value t228211 = self; ({ const Value t228212[] = {listed({({ const Value t228213 = self; ({ const Value t228214[] = {Value((num(s2_95369) - 3000.0))}; invoke(t228213, NM(3375), SITE(142485), t228214, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95369) - 3000.0)), s2_95369}; invoke(t228211, NM(496), SITE(142486), t228212, uint32_t(3)); }); });
}
double h4_95370 = ({ double t228215 = std::floor((num(s2_95369) / G.HOME3_4133)); (t228215 * G.HOME3_4133); }); Value F6_95371 = get(self, NM(586), SITE(142487));
double i_95372 = std::floor(({ double t228216 = (num(s2_95369) - h4_95370); (t228216 / G.LEAD4_4132); })); Value q2_95373 = undefined;
while (((i_95372 > 0.0) && !truthy(({ const Value t228217 = F6_95371; ({ const Value t228218[] = {Value((h4_95370 + ({ double t228219 = i_95372; (t228219 * G.LEAD4_4132); })))}; invoke(t228217, NM(84), SITE(142488), t228218, uint32_t(1)); }); })))) {
(i_95372 = (i_95372 - 1.0));
}
(void)(q2_95373 = ({ const Value t228220 = F6_95371; ({ const Value t228221[] = {Value((h4_95370 + ({ double t228222 = i_95372; (t228222 * G.LEAD4_4132); })))}; invoke(t228220, NM(75), SITE(142489), t228221, uint32_t(1)); }); }));
if (!truthy(q2_95373)) {
{
(void)(q2_95373 = ({ const Value t228223 = self; ({ const Value t228224[] = {listed({({ const Value t228225 = self; ({ const Value t228226[] = {Value((h4_95370 - 48000.0))}; invoke(t228225, NM(3375), SITE(142490), t228226, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95370 - 48000.0)), Value(h4_95370)}; invoke(t228223, NM(496), SITE(142491), t228224, uint32_t(3)); }); }));
(void)({ Value t228229 = q2_95373; ({ const double t228228 = ({ const double t228227 = 0.0; put(q2_95373, Value(3.0), Value(t228227)); t228227; }); put(t228229, Value(2.0), Value(t228228)); t228228; }); });
(void)({ const Value t228230 = F6_95371; ({ const Value t228231[] = {Value(h4_95370), q2_95373}; invoke(t228230, NM(76), SITE(142492), t228231, uint32_t(2)); }); });
}
}
{ double e2_95375 = (h4_95370 + ({ double t228234 = i_95372; (t228234 * G.LEAD4_4132); }));
for (; less(Value(({ double t228235 = e2_95375; (t228235 + G.LEAD4_4132); })), s2_95369, 2); (void)(e2_95375 = ({ double t228232 = e2_95375; (t228232 + G.LEAD4_4132); }))) {
(void)({ const Value t228236 = F6_95371; ({ const Value t228237[] = {Value(({ double t228238 = e2_95375; (t228238 + G.LEAD4_4132); })), (q2_95373 = ({ const Value t228239 = self; ({ const Value t228240[] = {q2_95373, Value(e2_95375), Value(({ double t228241 = e2_95375; (t228241 + G.LEAD4_4132); }))}; invoke(t228239, NM(496), SITE(142493), t228240, uint32_t(3)); }); }))}; invoke(t228236, NM(76), SITE(142494), t228237, uint32_t(2)); }); });
} }
double e_95374 = (h4_95370 + ({ double t228243 = std::floor(({ double t228242 = (num(s2_95369) - h4_95370); (t228242 / G.LEAD4_4132); })); (t228243 * G.LEAD4_4132); }));
return ({ const Value t228244 = self; ({ const Value t228245[] = {q2_95373, Value(e_95374), s2_95369}; invoke(t228244, NM(496), SITE(142495), t228245, uint32_t(3)); }); });
}
// room 128375
Value w15945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95399 = c[0]; Value after_95400 = c[1]; 
for (Walk t228340((truthy(get(self, NM(1746), SITE(142540))) ? listed({TX(11911), TX(4007), TX(11862), TX(13823), TX(304), TX(393), TX(13822), TX(1826)}) : listed({TX(11911), TX(4007), TX(11862), TX(13823)}))); t228340.next();) { Value k_95401 = t228340.now();
{
Value b_95402 = ({ const Value t228341[] = {add(add(lengthOf(element(self, k_95401), SITE(142541)), before2_95399), after_95400)}; construct(global(NM(213), SITE(142542)), t228341, uint32_t(1)); });
(void)({ const Value t228342 = b_95402; ({ const Value t228343[] = {element(self, k_95401), before2_95399}; invoke(t228342, NM(76), SITE(142543), t228343, uint32_t(2)); }); });
(void)({ const Value t228344 = b_95402; put(self, k_95401, t228344); t228344; });
}
}
(void)({ const Value t228345 = self; const Value t228347 = get(t228345, NM(171), SITE(142544)); const Value t228348 = add(t228347, before2_95399); set(t228345, NM(171), t228348, SITE(142545)); t228348; });
return undefined;
}
// bow2 128572
Value w15968(const Call& c) { (void)c;     Value p_95531 = c[0]; Value o_95532 = c[1]; 
Value k_95533 = (less(o_95532, Value(0.0), 0) ? get(p_95531, NM(1858), SITE(142711)) : get(p_95531, NM(1495), SITE(142712))); double d_95534 = std::fabs(num(o_95532));
if ((!less(k_95533, Value(0.00002), 1) || (d_95534 < 60.0))) {
return o_95532;
}
double R6_95535 = ((0.9 / num(k_95533)) - 60.0);
return Value((Jsign(num(o_95532)) * (60.0 + (R6_95535 * std::tanh(((d_95534 - 60.0) / R6_95535))))));
}
// grow 128874
Value w16010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228886 = c[0]; if (t228886.undef()) t228886 = Value(3.0); Value most2_95717 = t228886; 
double n3_95718 = 0.0;
while (truthy(({ const Value t228887 = lengthOf(get(self, NM(3379), SITE(142993)), SITE(142994)); !truthy(t228887) ? t228887 : Value(less(Value(n3_95718), most2_95717, 0)); }))) {
{
Value q2_95719 = ({ const Value t228888 = get(self, NM(3379), SITE(142995)); invoke(t228888, NM(224), SITE(142996), nullptr, uint32_t(0)); });
(void)({ const Value t228889 = self; ({ const Value t228890[] = {q2_95719}; invoke(t228889, NM(844), SITE(142997), t228890, uint32_t(1)); }); });
(n3_95718 = (n3_95718 + 1.0));
}
}
if (truthy(n3_95718)) {
(void)({ const Value t228891 = get(self, NM(522), SITE(142998)); ({ const Value t228892[] = {get(self, NM(2852), SITE(142999))}; invoke(t228891, NM(3387), SITE(143000), t228892, uint32_t(1)); }); });
}
return Value(n3_95718);
}
// rowOf2 129050
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value z_95783 = c[0]; 
double n3_95784 = 0.0;
while ((({ double t229003 = n3_95784; (t229003 < (num(lengthOf(G.Z4_4160, SITE(143098))) - 1.0)); }) && less(({ Value t229004 = G.Z4_4160; element(t229004, (n3_95784 + 1.0)); }), z_95783, 3))) {
(n3_95784 = (n3_95784 + 1.0));
}
return Value(n3_95784);
}
// function 131045
Value w16134(const Call& c) { (void)c;   const Value T6_96344 = c.fn->held_()[0]; const double m3_96350 = num(c.fn->held_()[1]); const double O2_96351 = num(c.fn->held_()[2]);  Value x_96356 = c[0]; 
return ({ const Value t229816 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229817[] = {Value(function(w16135, "", 1, {T6_96344, Value(m3_96350), x_96356, Value(O2_96351)}, 2))}; invoke(t229816, NM(16), SITE(143551), t229817, uint32_t(1)); }); });
}
// runs3 133356
Value w16298(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97405 = c[0]; 
return ({ const Value t231522 = G.RUN4_4388; const Value t231523 = s2_97405; Value t231521 = element(t231522, t231523); if (!truthy(t231521)) { t231521 = ({ const Value t231524 = Value(function(w16299, "", 0, {s2_97405}, 2)); call(t231524, undefined, nullptr, uint32_t(0)); }); put(t231522, t231523, t231521); } t231521; });
}
// build 133586
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97611 = c[0]; Value X_97612 = c[1]; Value near15_97613 = c[2]; Value s2_97614 = c[3]; 
if ((less(s2_97614, Value(0.0), 0) && equal(get(K2_97611, NM(126), SITE(144606)), Value(1.0)))) {
{
Value c2_97615 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97616 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97617 = get(G.TOWER3_4398, NM(550), SITE(144607));
(void)({ const Value t231860 = K2_97611; ({ const Value t231861[] = {add(X_97612, Value(9.0)), D11_97617}; invoke(t231860, NM(81), SITE(144608), t231861, uint32_t(2)); }); });
(void)({ const Value t231862 = K2_97611; ({ const Value t231863[] = {add(X_97612, Value(3.0)), add(X_97612, Value(15.0)), D11_97617, add(D11_97617, Value(6.4)), Value(0.0), Value(6.4), c2_97615}; invoke(t231862, NM(476), SITE(144609), t231863, uint32_t(7)); }); });
(void)({ const Value t231864 = K2_97611; ({ const Value t231865[] = {add(X_97612, Value(2.4)), add(X_97612, Value(15.6)), Value((num(D11_97617) - 0.6)), add(D11_97617, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t231866[] = {c2_97615, Value(0.96)}; call(G.dim10_4378, undefined, t231866, uint32_t(2)); })}; invoke(t231864, NM(476), SITE(144610), t231865, uint32_t(7)); }); });
(void)({ const Value t231867 = K2_97611; ({ const Value t231868[] = {add(X_97612, Value(2.0)), add(X_97612, Value(16.0)), Value((num(D11_97617) - 1.1)), add(D11_97617, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t231869[] = {get(G.C2_4379, NM(65), SITE(144611)), Value(1.6)}; call(G.dim10_4378, undefined, t231869, uint32_t(2)); })}; invoke(t231867, NM(476), SITE(144612), t231868, uint32_t(7)); }); });
{ double q2_97618 = 0.0;
for (; (q2_97618 < 6.0); (q2_97618 = (q2_97618 + 1.0))) {
(void)({ const Value t231871 = K2_97611; ({ const Value t231872[] = {({ Value t231873 = add(X_97612, Value(2.9)); add(t231873, Value((q2_97618 * 2.1))); }), ({ Value t231874 = add(X_97612, Value(4.7)); add(t231874, Value((q2_97618 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97617) - 0.63)), ((q2_97618 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97616), Value(((q2_97618 == 2.0) ? 2.0 : 3.0))}; invoke(t231871, NM(621), SITE(144613), t231872, uint32_t(7)); }); });
} }
{ double q2_97619 = 0.0;
for (; (q2_97619 < 3.0); (q2_97619 = (q2_97619 + 1.0))) {
(void)({ const Value t231876 = K2_97611; ({ const Value t231877[] = {add(X_97612, Value(2.37)), Value(({ double t231878 = (num(D11_97617) - 0.3); (t231878 + (q2_97619 * 2.4)); })), ({ Value t231879 = add(D11_97617, Value(1.7)); add(t231879, Value((q2_97619 * 2.4))); }), Value(7.0), Value(8.6), g_97616}; invoke(t231876, NM(271), SITE(144614), t231877, uint32_t(6)); }); });
} }
for (Walk t231880(listed({Value(1.2), Value(3.8)})); t231880.next();) { Value y_97620 = t231880.now();
{ double q2_97621 = 0.0;
for (; (q2_97621 < 4.0); (q2_97621 = (q2_97621 + 1.0))) {
{
if (((q2_97621 == 0.0) && less(y_97620, Value(2.0), 1))) {
continue;
}
(void)({ const Value t231882 = K2_97611; ({ const Value t231883[] = {({ Value t231884 = add(X_97612, Value(4.0)); add(t231884, Value((q2_97621 * 2.7))); }), ({ Value t231885 = add(X_97612, Value(5.5)); add(t231885, Value((q2_97621 * 2.7))); }), y_97620, add(y_97620, Value(1.3)), Value((num(D11_97617) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t231882, NM(621), SITE(144615), t231883, uint32_t(6)); }); });
(void)({ const Value t231886 = K2_97611; ({ const Value t231887[] = {({ Value t231888 = add(X_97612, Value(3.9)); add(t231888, Value((q2_97621 * 2.7))); }), ({ Value t231889 = add(X_97612, Value(5.6)); add(t231889, Value((q2_97621 * 2.7))); }), Value((num(y_97620) - 0.1)), y_97620, Value((num(D11_97617) - 0.05)), ({ const Value t231890[] = {c2_97615, Value(1.08)}; call(G.dim10_4378, undefined, t231890, uint32_t(2)); })}; invoke(t231886, NM(621), SITE(144616), t231887, uint32_t(6)); }); });
}
} }
}
for (Walk t231891(listed({Value(0.0), Value(1.0)})); t231891.next();) { Value e_97622 = t231891.now();
{
Value R6_97624 = get(G.TOWER3_4398, NM(61), SITE(144617));
{ double i_97630 = 0.0;
for (; (i_97630 < 16.0); (i_97630 = (i_97630 + 1.0))) {
{
const Value t231893 = listOf(listed({f16339(i_97630), f16339((i_97630 + 1.0))})); Value p_97631 = element(t231893, 0.0); Value q2_97632 = element(t231893, 1.0); double w_97633 = 1.13;
(void)({ const Value t231894 = K2_97611; ({ const Value t231895[] = {listed({f16338(0.0, 0.0, 0.0, e_97622, D11_97617), ({ double t231896 = ((num(element(p_97631, 0.0)) * num(R6_97624)) * w_97633); f16338(t231896, ((num(element(p_97631, 1.0)) * num(R6_97624)) * w_97633), 0.0, e_97622, D11_97617); }), ({ double t231897 = ((num(element(q2_97632, 0.0)) * num(R6_97624)) * w_97633); f16338(t231897, ((num(element(q2_97632, 1.0)) * num(R6_97624)) * w_97633), 0.0, e_97622, D11_97617); }), f16338(0.0, 0.0, 0.0, e_97622, D11_97617)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t231894, NM(169), SITE(144618), t231895, uint32_t(2)); }); });
(void)({ const Value t231898 = K2_97611; ({ const Value t231899[] = {listed({f16338(0.0, 0.0, 0.03, e_97622, D11_97617), ({ double t231900 = (num(element(p_97631, 0.0)) * num(R6_97624)); f16338(t231900, (num(element(p_97631, 1.0)) * num(R6_97624)), 0.03, e_97622, D11_97617); }), ({ double t231901 = (num(element(q2_97632, 0.0)) * num(R6_97624)); f16338(t231901, (num(element(q2_97632, 1.0)) * num(R6_97624)), 0.03, e_97622, D11_97617); }), f16338(0.0, 0.0, 0.03, e_97622, D11_97617)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t231898, NM(169), SITE(144619), t231899, uint32_t(3)); }); });
}
} }
{ double i_97634 = 0.0;
for (; (i_97634 < 12.0); (i_97634 = (i_97634 + 1.0))) {
{
double u_97635 = std::sin(((i_97634 * M_PI) / 6.0)); double v_97636 = std::cos(((i_97634 * M_PI) / 6.0)); double w_97637 = (truthy(Jmod(i_97634, 3.0)) ? 0.028 : 0.055); double r0_97638 = (truthy(Jmod(i_97634, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t231903 = K2_97611; ({ const Value t231904[] = {listed({({ double t231905 = (((u_97635 * r0_97638) - (v_97636 * w_97637)) * num(R6_97624)); f16338(t231905, (((v_97636 * r0_97638) + (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); }), ({ double t231906 = (((u_97635 * r0_97638) + (v_97636 * w_97637)) * num(R6_97624)); f16338(t231906, (((v_97636 * r0_97638) - (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); }), ({ double t231907 = (((u_97635 * 0.94) + (v_97636 * w_97637)) * num(R6_97624)); f16338(t231907, (((v_97636 * 0.94) - (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); }), ({ double t231908 = (((u_97635 * 0.94) - (v_97636 * w_97637)) * num(R6_97624)); f16338(t231908, (((v_97636 * 0.94) + (u_97635 * w_97637)) * num(R6_97624)), 0.05, e_97622, D11_97617); })}), get(G.C2_4379, NM(65), SITE(144620))}; invoke(t231903, NM(169), SITE(144621), t231904, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t231909 = K2_97611; ({ const Value t231910[] = {add(X_97612, Value(9.0)), Value((num(D11_97617) - 0.5)), Value(7.8), made(SHAPE(2256), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t231909, NM(133), SITE(144622), t231910, uint32_t(4)); }); });
}
}
if ((less(s2_97614, Value(0.0), 0) && equal(get(K2_97611, NM(126), SITE(144623)), Value(1.0)))) {
{
Value x_97639 = add(X_97612, Value(18.0));
(void)({ const Value t231911 = K2_97611; ({ const Value t231912[] = {x_97639, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2254), {({ const Value t231914 = ({ const Value t231913[] = {Value(7.0)}; call(global(NM(122), SITE(144624)), undefined, t231913, uint32_t(1)); }); ({ const Value t231915[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t231914, NM(204), SITE(144625), t231915, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t231911, NM(1839), SITE(144626), t231912, uint32_t(5)); }); });
(void)({ const Value t231916 = K2_97611; ({ const Value t231917[] = {Value((num(x_97639) - 0.3)), add(x_97639, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t231916, NM(476), SITE(144627), t231917, uint32_t(7)); }); });
(void)({ const Value t231918 = K2_97611; ({ const Value t231919[] = {TX(13858), add(x_97639, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t231918, NM(1900), SITE(144628), t231919, uint32_t(6)); }); });
(void)({ const Value t231920 = K2_97611; ({ const Value t231921[] = {TX(13859), add(x_97639, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t231920, NM(1900), SITE(144629), t231921, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97611, NM(586), SITE(144630))) - 400.0)) < 0.5)) {
{
Value Q6_97640 = add(get(K2_97611, NM(586), SITE(144631)), Value(2.336));
if (((less(Q6_97640, X_97612, 3) && less(Q6_97640, add(X_97612, Value(34.0)), 0)) && less(near15_97613, Value(0.0), 3))) {
{
(void)({ const Value t231922 = K2_97611; ({ const Value t231923[] = {Q6_97640, Value(0.1)}; invoke(t231922, NM(81), SITE(144632), t231923, uint32_t(2)); }); });
for (Walk t231924(listed({Value((-0.19)), Value(0.19)})); t231924.next();) { Value e_97643 = t231924.now();
for (Walk t231925(listed({Value(0.36), Value(0.66)})); t231925.next();) { Value y_97644 = t231925.now();
{
(void)({ const Value t231926 = K2_97611; ({ const Value t231927[] = {add(Q6_97640, e_97643), y_97644, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t231926, NM(349), SITE(144633), t231927, uint32_t(5)); }); });
(void)({ const Value t231928 = K2_97611; ({ const Value t231929[] = {Value((num(add(Q6_97640, e_97643)) - 0.008)), add(add(Q6_97640, e_97643), Value(0.008)), Value((num(y_97644) - 0.24)), Value((num(y_97644) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t231928, NM(621), SITE(144634), t231929, uint32_t(6)); }); });
}
}
}
Value g_97641 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_97642 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t231930(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t231930.next();) { const Value t231931 = listOf(t231930.now()); Value a2_97645 = element(t231931, 0.0); Value h4_97646 = element(t231931, 1.0);
{
(void)({ const Value t231932 = K2_97611; ({ const Value t231933[] = {listed({listed({Value((num(add(Q6_97640, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_97640, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_97640, Value(0.62)), a2_97645), Value(0.01)), h4_97646, Value((-0.07))}), listed({Value((num(add(add(Q6_97640, Value(0.62)), a2_97645)) - 0.01)), h4_97646, Value((-0.07))})}), g_97641}; invoke(t231932, NM(169), SITE(144635), t231933, uint32_t(2)); }); });
(void)({ const Value t231934 = K2_97611; ({ const Value t231935[] = {add(add(Q6_97640, Value(0.62)), a2_97645), add(h4_97646, Value(0.03)), Value(0.042), Value((-0.075)), b_97642}; invoke(t231934, NM(349), SITE(144636), t231935, uint32_t(5)); }); });
(void)({ const Value t231936 = K2_97611; ({ const Value t231937[] = {add(add(Q6_97640, Value(0.62)), a2_97645), Value((num(h4_97646) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t231938[] = {g_97641, Value(0.8)}; call(G.dim10_4378, undefined, t231938, uint32_t(2)); })}; invoke(t231936, NM(349), SITE(144637), t231937, uint32_t(5)); }); });
}
}
for (Walk t231939(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t231939.next();) { const Value t231940 = listOf(t231939.now()); Value a2_97647 = element(t231940, 0.0); Value y_97648 = element(t231940, 1.0); Value w_97649 = element(t231940, 2.0);
(void)({ const Value t231941 = K2_97611; ({ const Value t231942[] = {listed({listed({add(Q6_97640, Value(0.62)), y_97648, Value((-0.072))}), listed({add(add(Q6_97640, Value(0.62)), a2_97647), add(y_97648, w_97649), Value((-0.072))}), listed({({ Value t231943 = add(Q6_97640, Value(0.62)); add(t231943, Value((num(a2_97647) * 0.7))); }), add(y_97648, Value((num(w_97649) * 0.3))), Value((-0.072))}), listed({add(Q6_97640, Value(0.62)), Value((num(y_97648) - 0.03)), Value((-0.072))})}), g_97641}; invoke(t231941, NM(169), SITE(144638), t231942, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 135007
Value w16396(const Call& c) { (void)c;   const Value s2_97941 = c.fn->held_()[0];  Value a2_97948 = c[0]; Value b_97949 = c[1]; 
return Value(({ double t233252 = std::fabs((num(get(a2_97948, NM(477), SITE(145364))) - num(s2_97941))); (t233252 - std::fabs((num(get(b_97949, NM(477), SITE(145365))) - num(s2_97941)))); }));
}
// function 135239
Value w16414(const Call& c) { (void)c;   const Value y02_98019 = c.fn->held_()[0];   
return y02_98019;
}
// function 136105
Value w16526(const Call& c) { (void)c;     Value f3_98515 = c[0]; 
return add(get(f3_98515, NM(1788), SITE(146055)), Value(0.8));
}
// function 136560
Value w16644(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99169 = c[0]; 
return add(({ const Value t235119[] = {f3_99169}; call(o_99164, undefined, t235119, uint32_t(1)); }), Value(3.0));
}
// tram 136584
Value w16655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99205 = c[0]; Value h4_99206 = c[1]; Value Q6_99207 = c[2]; Value l_99208 = c[3]; const Value t235141 = c[4]; needObject(t235141); Value z_99209 = get(t235141, NM(493), SITE(146538)); 
if (less(get(Q6_99207, NM(271), SITE(146539)), Value(0.0), 1)) {
return undefined;
}
const Value t235142 = k_99205; needObject(t235142); Value band7_99210 = get(t235142, NM(417), SITE(146540)); Value fine2_99211 = get(t235142, NM(285), SITE(146541)); Value m3_99212 = ({ const Value t235143 = l_99208; ({ const Value t235144[] = {Value(function(w16656, "", 1, {h4_99206}, 2))}; invoke(t235143, NM(70), SITE(146542), t235144, uint32_t(1)); }); });
if (less(lengthOf(m3_99212, SITE(146543)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235145(listed({Value((-G.TRACK2_4491)), Value(G.TRACK2_4491)})); t235145.next();) { Value e_99214 = t235145.now();
{
Value o_99215 = Value(function(w16657, "o", 1, {Q6_99207, z_99209, e_99214, self}, 2));
if (!truthy(fine2_99211)) {
{
(void)({ const Value t235146[] = {m3_99212, Value(function(w16658, "", 1, {o_99215}, 2)), Value(0.14), Value(function(w16659, "", 1, {o_99215}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3434), SITE(146544))}; call(band7_99210, undefined, t235146, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235147[] = {m3_99212, Value(function(w16660, "", 1, {o_99215}, 2)), Value(0.13), Value(function(w16661, "", 1, {o_99215}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3434), SITE(146545))}; call(band7_99210, undefined, t235147, uint32_t(7)); });
for (Walk t235148(listed({Value((-0.72)), Value(0.72)})); t235148.next();) { Value x_99221 = t235148.now();
(void)({ const Value t235149[] = {m3_99212, Value(function(w16662, "", 1, {o_99215, x_99221}, 2)), Value(0.15), Value(function(w16663, "", 1, {o_99215, x_99221}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3434), SITE(146546))}; call(band7_99210, undefined, t235149, uint32_t(7)); });
}
}
}
return undefined;
}
// function 136980
Value w16714(const Call& c) { (void)c;   const double o0_99513 = num(c.fn->held_()[0]);  Value e_99516 = c[0]; 
return listed({Value(({ double t235682 = ({ double t235681 = (num(get(e_99516, NM(103), SITE(147069))) - o0_99513); Jhypot(t235681, num(get(e_99516, NM(493), SITE(147070)))); }); (t235682 + (equal(get(get(e_99516, NM(550), SITE(147071)), NM(83), SITE(147072)), TX(1531)) ? 400.0 : 0.0)); })), e_99516});
}
// plate6 137020
Value f16725(double w_99577, double h4_99578, Value t_99579, Value k_99580) { 
return Value(function(w16726, "", 1, {Value(w_99577), Value(h4_99578), t_99579}, 2));
}
// function 140556
Value w16880(const Call& c) { (void)c;   const double mid6_100111 = num(c.fn->held_()[0]);  Value K2_100113 = c[0]; 
return f3809(K2_100113, mid6_100111, 800.0);
}
// f3 141442
Value w16976(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_100641 = num(c.fn->held_()[0]); const Value side8_100632 = c.fn->held_()[1]; const Value e_100636 = c.fn->held_()[2]; const Value a2_100639 = c.fn->held_()[3]; const Value b_100640 = c.fn->held_()[4];  Value j_100645 = c[0]; 
return (truthy(v_100641) ? ({ const Value t237915[] = {({ const Value t237916 = self; ({ const Value t237917[] = {j_100645, side8_100632, add(e_100636, a2_100639)}; invoke(t237916, NM(3482), SITE(148753), t237917, uint32_t(3)); }); }), ({ const Value t237918 = self; ({ const Value t237919[] = {j_100645, side8_100632, add(e_100636, b_100640)}; invoke(t237918, NM(3482), SITE(148754), t237919, uint32_t(3)); }); }), Value(v_100641)}; call(G.mix3_265, undefined, t237915, uint32_t(3)); }) : ({ const Value t237920 = self; ({ const Value t237921[] = {j_100645, side8_100632, add(e_100636, a2_100639)}; invoke(t237920, NM(3482), SITE(148755), t237921, uint32_t(3)); }); }));
}
// function 141886
Value w17068(const Call& c) { (void)c;     Value i_101043 = c[0]; 
return Value(equal(get(i_101043, NM(83), SITE(149583)), TX(495)));
}
// function 142262
Value w17141(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0]; const Value side8_101421 = c.fn->held_()[1]; const Value z_101424 = c.fn->held_()[2];  Value q3_101460 = c[0]; 
return Value(((((std::fabs((num(X_101434) - num(get(q3_101460, NM(103), SITE(150236))))) < 24.0) && less(side8_101421, Value(0.0), 1)) && less(z_101424, Value(110.0), 0)) && equal(get(q3_101460, NM(83), SITE(150237)), TX(54))));
}
// add11 145981
Value w17477(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103098 = c.fn->held_()[0]; const Value T6_103101 = c.fn->held_()[1]; const Value w_103103 = c.fn->held_()[2]; const Value eye5_103102 = c.fn->held_()[3]; const Value A3_103096 = c.fn->held_()[4]; const Value l_103104 = c.fn->held_()[5];  Value id_103111 = c[0]; Value X_103112 = c[1]; Value z_103113 = c[2]; Value wide4_103114 = c[3]; Value up6_103115 = c[4]; Value down5_103116 = c[5]; Value paint4_103117 = c[6]; Value still13_103118 = c[7]; 
double d2_103119 = (num(X_103112) - num(s2_103098));
if (((d2_103119 < (-5.0)) || (d2_103119 > G.FAR10_4807))) {
return undefined;
}
Value q2_103120 = ({ const Value t243429 = get(self, NM(806), SITE(154080)); ({ const Value t243430[] = {id_103111}; invoke(t243429, NM(75), SITE(154081), t243430, uint32_t(1)); }); });
if (!truthy(q2_103120)) {
(void)({ const Value t243431 = get(self, NM(806), SITE(154082)); ({ const Value t243432[] = {id_103111, (q2_103120 = made(SHAPE(2386), {Value(1000000000.0), null, z_103113}))}; invoke(t243431, NM(76), SITE(154083), t243432, uint32_t(2)); }); });
}
(void)({ Value t243434 = q2_103120; ({ const Value t243433 = get(self, NM(126), SITE(154084)); set(t243434, NM(219), t243433, SITE(154085)); t243433; }); });
(void)({ const Value t243435 = X_103112; set(q2_103120, NM(477), t243435, SITE(154086)); t243435; });
if ((std::fabs((num(z_103113) - num(get(q2_103120, NM(493), SITE(154087))))) > 0.004)) {
{
(void)({ Value t243437 = q2_103120; ({ const double t243436 = (less(z_103113, get(q2_103120, NM(493), SITE(154088)), 1) ? (-1.0) : 1.0); set(t243437, NM(428), Value(t243436), SITE(154089)); t243436; }); });
(void)({ const Value t243438 = z_103113; set(q2_103120, NM(493), t243438, SITE(154090)); t243438; });
}
}
Value p_103121 = ({ const Value t243439 = T6_103101; ({ const Value t243440[] = {X_103112, Value((30.0 - num(z_103113)))}; invoke(t243439, NM(1044), SITE(154091), t243440, uint32_t(2)); }); });
(void)({ Value t243442 = q2_103120; ({ const Value t243441 = element(p_103121, 0.0); set(t243442, NM(7), t243441, SITE(154092)); t243441; }); });
(void)({ Value t243446 = q2_103120; ({ const Value t243445 = ({ const Value t243443 = w_103103; ({ const Value t243444[] = {X_103112}; invoke(t243443, NM(42), SITE(154093), t243444, uint32_t(1)); }); }); set(t243446, NM(8), t243445, SITE(154094)); t243445; }); });
(void)({ Value t243448 = q2_103120; ({ const Value t243447 = element(p_103121, 2.0); set(t243448, NM(4), t243447, SITE(154095)); t243447; }); });
(void)({ Value t243453 = q2_103120; ({ const double t243452 = Jmax(3.0, ({ double t243451 = ({ Value t243449 = get(q2_103120, NM(7), SITE(154096)); (num(t243449) - num(element(eye5_103102, 0.0))); }); Jhypot(t243451, ({ Value t243450 = get(q2_103120, NM(4), SITE(154097)); (num(t243450) - num(element(eye5_103102, 2.0))); })); })); set(t243453, NM(57), Value(t243452), SITE(154098)); t243452; }); });
(void)({ const Value t243454 = global(NM(50), SITE(154099)); ({ const Value t243455[] = {q2_103120, made(SHAPE(2387), {wide4_103114, up6_103115, down5_103116, paint4_103117, still13_103118})}; invoke(t243454, NM(55), SITE(154100), t243455, uint32_t(2)); }); });
({ const Value t243456 = q2_103120; const Value t243458 = get(t243456, NM(1236), SITE(154101)); const double t243459 = (num(t243458) + 1.0); set(t243456, NM(1236), Value(t243459), SITE(154102)); t243459; });
(void)({ Value t243462 = q2_103120; ({ const double t243461 = ({ double t243460 = (Jmax(num(up6_103115), num(wide4_103114)) / num(get(q2_103120, NM(57), SITE(154103)))); (t243460 * num(get(get(A3_103096, NM(872), SITE(154104)), NM(42), SITE(154105)))); }); set(t243462, NM(185), Value(t243461), SITE(154106)); t243461; }); });
(void)({ const Value t243463 = l_103104; ({ const Value t243464[] = {q2_103120}; invoke(t243463, NM(2), SITE(154107), t243464, uint32_t(1)); }); });
return q2_103120;
}
// drop 146558
Value w17539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(154686)))) {
(void)({ const Value t244244 = get(self, NM(522), SITE(154687)); ({ const Value t244245[] = {get(self, NM(174), SITE(154688))}; invoke(t244244, NM(1135), SITE(154689), t244245, uint32_t(1)); }); });
}
(void)({ const Value t244246 = null; set(self, NM(174), t244246, SITE(154690)); t244246; });
(void)({ const Value t244247 = TX(2); set(self, NM(221), t244247, SITE(154691)); t244247; });
(void)({ const Value t244248 = null; set(self, NM(186), t244248, SITE(154692)); t244248; });
return undefined;
}
// feet2 147414
Value w17584(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103873 = c[0]; Value R6_103874 = c[1]; 
Value F6_103875 = ({ Value t245178; t245178 = ({ const Value t245180 = ({ const Value t245179 = get(get(A3_103873, NM(1186), SITE(155493)), NM(1062), SITE(155494)); if (t245179.none()) goto L245177; get(t245179, NM(124), SITE(155495)); }); if (t245180.none()) goto L245177; get(t245180, NM(1853), SITE(155496)); }); L245177: t245178; }); double k_103876 = (0.46 * std::sqrt(num(({ const Value t245181 = get(R6_103874, NM(62), SITE(155497)); truthy(t245181) ? t245181 : Value(1.0); }))));
(void)({ Value t245185 = G.FEET2_4867; ({ const double t245184 = ({ Value t245183 = G.FEET2_4867; ({ const double t245182 = (truthy(get(R6_103874, NM(844), SITE(155498))) ? 0.0 : 0.75); put(t245183, Value(2.0), Value(t245182)); t245182; }); }); put(t245185, Value(0.0), Value(t245184)); t245184; }); });
(void)({ Value t245189 = G.FEET2_4867; ({ const double t245188 = ({ Value t245187 = G.FEET2_4867; ({ const double t245186 = (truthy(get(R6_103874, NM(844), SITE(155499))) ? 0.06 : 0.1); put(t245187, Value(3.0), Value(t245186)); t245186; }); }); put(t245189, Value(1.0), Value(t245188)); t245188; }); });
if (truthy(({ const Value t245191 = ({ const Value t245190 = get(R6_103874, NM(844), SITE(155500)); truthy(t245190) ? t245190 : Value(!truthy(F6_103875)); }); truthy(t245191) ? t245191 : Value(!truthy(lengthOf(F6_103875, SITE(155501)))); }))) {
return G.FEET2_4867;
}
Value a2_103877 = element(F6_103875, 0.0); Value b_103878 = element(F6_103875, 0.0);
for (Walk t245192(F6_103875); t245192.next();) { Value q2_103879 = t245192.now();
{
if (({ Value t245193 = element(q2_103879, 0.0); less(t245193, element(a2_103877, 0.0), 0); })) {
(void)(a2_103877 = q2_103879);
}
if (({ Value t245194 = element(q2_103879, 0.0); less(t245194, element(b_103878, 0.0), 1); })) {
(void)(b_103878 = q2_103879);
}
}
}
(void)({ Value t245196 = G.FEET2_4867; ({ const Value t245195 = element(a2_103877, 1.0); put(t245196, Value(0.0), t245195); t245195; }); });
(void)({ Value t245198 = G.FEET2_4867; ({ const double t245197 = (num(element(a2_103877, 2.0)) * k_103876); put(t245198, Value(1.0), Value(t245197)); t245197; }); });
(void)({ Value t245200 = G.FEET2_4867; ({ const Value t245199 = element(b_103878, 1.0); put(t245200, Value(2.0), t245199); t245199; }); });
(void)({ Value t245202 = G.FEET2_4867; ({ const double t245201 = (num(element(b_103878, 2.0)) * k_103876); put(t245202, Value(3.0), Value(t245201)); t245201; }); });
return G.FEET2_4867;
}
// function 147870
Value w17611(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104023 = c.fn->held_()[0]; const Value o_104018 = c.fn->held_()[1]; const Value t_104009 = c.fn->held_()[2]; const Value s2_104006 = c.fn->held_()[3]; const Value v_104012 = c.fn->held_()[4];  Value p_104024 = c[0]; Value n3_104025 = c[1]; 
Value q2_104026 = ({ const Value t245743 = element(st6_104023, n3_104025); truthy(t245743) ? t245743 : element(st6_104023, 0.0); }); Value X_104027 = ({ Value t245745 = get(q2_104026, NM(477), SITE(156032)); add(t245745, Value((truthy(get(o_104018, NM(1510), SITE(156035))) ? 0.0 : ({ Value t245744 = get(o_104018, NM(370), SITE(156033)); (num(t245744) * num(get(p_104024, NM(58), SITE(156034)))); })))); }); Value at19_104028 = ({ const Value t245746 = t_104009; ({ const Value t245747[] = {X_104027, Value(object())}; invoke(t245746, NM(81), SITE(156036), t245747, uint32_t(2)); }); });
(void)({ const Value t245748 = get(self, NM(117), SITE(156037)); ({ const Value t245749[] = {made(SHAPE(2407), {o_104018, p_104024, n3_104025, Value((num(X_104027) - num(s2_104006))), ({ Value t245751 = get(at19_104028, NM(7), SITE(156038)); add(t245751, Value(({ double t245750 = std::cos(num(get(at19_104028, NM(60), SITE(156039)))); (t245750 * num(get(v_104012, NM(677), SITE(156040)))); }))); }), ({ Value t245753 = get(q2_104026, NM(140), SITE(156041)); add(t245753, Value(({ double t245752 = (num(X_104027) - num(get(q2_104026, NM(477), SITE(156042)))); (t245752 * std::tan(num(get(q2_104026, NM(60), SITE(156043))))); }))); }), ({ Value t245755 = get(at19_104028, NM(493), SITE(156044)); add(t245755, Value(({ double t245754 = std::sin(num(get(at19_104028, NM(60), SITE(156045)))); (t245754 * num(get(v_104012, NM(677), SITE(156046)))); }))); }), ({ Value t245756 = get(at19_104028, NM(60), SITE(156047)); add(t245756, Value((less(get(o_104018, NM(370), SITE(156048)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t245757 = get(q2_104026, NM(60), SITE(156049)); (num(t245757) * num(get(o_104018, NM(370), SITE(156050)))); })), Value(0.0)})}; invoke(t245748, NM(2), SITE(156051), t245749, uint32_t(1)); }); });
return undefined;
}
// function 149113
Value w17718(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104522 = c.fn->held_()[0];  Value v2_104628 = c[0]; Value k_104629 = c[1]; 
return Value((num(({ const Value t247559[] = {Value((num(element(lit8_104522, k_104629)) / Jmax(0.04, num(v2_104628)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247559, uint32_t(3)); })) * 0.74));
}
// seat2 149786
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value i_105135 = c[0]; 
Value C7_105136 = ({ Value t248624; t248624 = ({ const Value t248625 = element(G.ENDS_940, i_105135); if (t248625.none()) goto L248623; get(t248625, NM(1573), SITE(158527)); }); L248623: t248624; });
return Value((truthy(({ const bool t248626 = !truthy(C7_105136); t248626 ? Value(t248626) : get(element(G.ENDS_940, i_105135), NM(212), SITE(158530)); })) ? 0.0 : (equal(get(C7_105136, NM(271), SITE(158529)), TX(13)) ? (-0.35) : (equal(get(C7_105136, NM(271), SITE(158528)), TX(9)) ? 0.35 : 0.0))));
}
// skin 149890
Value w17811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105178 = c[0]; Value D11_105179 = c[1]; Value mid6_105180 = c[2]; Value box11_105181 = c[3]; 
Value key7_105182 = ({ const Value t248691 = listed({get(q2_105178, NM(1137), SITE(158589)), get(q2_105178, NM(152), SITE(158590)), mid6_105180, get(q2_105178, NM(852), SITE(158591)), get(box11_105181, NM(7), SITE(158592)), get(box11_105181, NM(8), SITE(158593)), get(box11_105181, NM(4), SITE(158594)), get(box11_105181, NM(140), SITE(158595))}); invoke(t248691, NM(17), SITE(158596), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3704), SITE(158597)), key7_105182)) {
{
(void)({ const Value t248692 = key7_105182; set(self, NM(3704), t248692, SITE(158598)); t248692; });
Value p_105183 = ({ const Value t248693 = construct(global(NM(274), SITE(158599)), nullptr, uint32_t(0)); set(self, NM(3705), t248693, SITE(158600)); t248693; }); Value X_105184 = add(get(box11_105181, NM(7), SITE(158601)), mid6_105180); Value Y_105185 = ({ Value t248694 = get(box11_105181, NM(8), SITE(158602)); add(t248694, get(q2_105178, NM(852), SITE(158603))); }); Value k_105186 = get(q2_105178, NM(152), SITE(158604));
(void)({ const Value t248695 = p_105183; ({ const Value t248696[] = {get(box11_105181, NM(7), SITE(158605)), get(box11_105181, NM(8), SITE(158606)), get(box11_105181, NM(4), SITE(158607)), get(box11_105181, NM(140), SITE(158608))}; invoke(t248695, NM(120), SITE(158609), t248696, uint32_t(4)); }); });
for (Walk t248697(get(get(self, NM(2358), SITE(158610)), NM(207), SITE(158611))); t248697.next();) { Value c2_105187 = t248697.now();
{
if (truthy(get(c2_105187, NM(150), SITE(158612)))) {
continue;
}
if (truthy(get(c2_105187, NM(4), SITE(158613)))) {
{
(void)({ const Value t248698 = p_105183; ({ const Value t248699[] = {add(X_105184, Value((({ Value t248700 = get(c2_105187, NM(7), SITE(158614)); (num(t248700) - (num(get(c2_105187, NM(4), SITE(158615))) / 2.0)); }) * num(k_105186)))), add(Y_105185, Value((({ Value t248701 = get(c2_105187, NM(560), SITE(158616)); (num(t248701) - (num(get(c2_105187, NM(140), SITE(158617))) / 2.0)); }) * num(k_105186)))), Value((num(get(c2_105187, NM(4), SITE(158618))) * num(k_105186))), Value((num(get(c2_105187, NM(140), SITE(158619))) * num(k_105186)))}; invoke(t248698, NM(120), SITE(158620), t248699, uint32_t(4)); }); });
continue;
}
}
double r4_105188 = ((num(({ const Value t248702 = get(c2_105187, NM(61), SITE(158621)); truthy(t248702) ? t248702 : Value(1.0); })) * 1.04) * num(k_105186));
(void)({ const Value t248703 = p_105183; ({ const Value t248704[] = {add(add(X_105184, Value((num(get(c2_105187, NM(7), SITE(158622))) * num(k_105186)))), Value(r4_105188)), add(Y_105185, Value((num(get(c2_105187, NM(560), SITE(158623))) * num(k_105186))))}; invoke(t248703, NM(326), SITE(158624), t248704, uint32_t(2)); }); });
(void)({ const Value t248705 = p_105183; ({ const Value t248706[] = {add(X_105184, Value((num(get(c2_105187, NM(7), SITE(158625))) * num(k_105186)))), add(Y_105185, Value((num(get(c2_105187, NM(560), SITE(158626))) * num(k_105186)))), Value(r4_105188), Value(0.0), Value(7.0)}; invoke(t248705, NM(275), SITE(158627), t248706, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3705), SITE(158628));
}
// function 150016
Value w17820(const Call& c) { (void)c;   const double u_105294 = num(c.fn->held_()[0]);  Value v_105295 = c[0]; 
return Value((num(v_105295) - u_105294));
}
// function 150736
Value w17870(const Call& c) { (void)c;   const Value x_105656 = c.fn->held_()[0];  const Value t250027 = listOf(c[0]); Value a2_105704 = element(t250027, 0.0); Value b_105705 = element(t250027, 1.0); Value i_105706 = c[1]; 
return (truthy(i_105706) ? ({ const Value t250028 = x_105656; ({ const Value t250029[] = {a2_105704, b_105705}; invoke(t250028, NM(276), SITE(159832), t250029, uint32_t(2)); }); }) : ({ const Value t250030 = x_105656; ({ const Value t250031[] = {a2_105704, b_105705}; invoke(t250030, NM(326), SITE(159833), t250031, uint32_t(2)); }); }));
}
// sheet 150938
Value w17877(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8173;
}
// pat 151435
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value o_105946 = c[0]; Value u_105947 = c[1]; 
(void)({ const Value t250420[] = {o_105946, Value(G.STAND2_5034), Value(3.0), Value(14.0), TX(2299), TX(3020)}; call(G.pose3_5050, undefined, t250420, uint32_t(6)); });
(void)({ const double t250421 = 0.36; put(o_105946, Value(11.0), Value(t250421)); t250421; });
(void)({ const double t250423 = ((-0.12) + ({ double t250422 = (0.06 * std::fabs(std::sin(((num(u_105947) * G.TAU63_5010) * 1.3)))); (t250422 * (less(u_105947, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_105946, Value(12.0), Value(t250423)); t250423; });
return undefined;
}
// spray 151440
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value o_105948 = c[0]; Value u_105949 = c[1]; 
(void)({ const Value t250424[] = {o_105948, Value((G.STAND2_5034 - 0.1)), Value(9.0), Value(8.0), TX(1375), TX(1127)}; call(G.pose3_5050, undefined, t250424, uint32_t(6)); });
(void)({ const double t250425 = 0.24; put(o_105948, Value(3.0), Value(t250425)); t250425; });
(void)({ const double t250426 = (-0.26); put(o_105948, Value(6.0), Value(t250426)); t250426; });
(void)({ const double t250427 = ((-18.0) * G.D6_5011); put(o_105948, Value(8.0), Value(t250427)); t250427; });
(void)({ const double t250428 = (G.AN_5030 + 0.05); put(o_105948, Value(7.0), Value(t250428)); t250428; });
(void)({ const Value t250429 = o_105948; const Value t250430 = Value(11.0); const Value t250431 = element(t250429, t250430); const Value t250432 = add(t250431, Value((0.05 * std::sin((num(u_105949) * 2.7))))); put(t250429, t250430, t250432); t250432; });
(void)({ const Value t250433 = o_105948; const Value t250434 = Value(12.0); const Value t250435 = element(t250433, t250434); const Value t250436 = add(t250435, Value((0.06 * std::sin((num(u_105949) * 3.9))))); put(t250433, t250434, t250436); t250436; });
return undefined;
}
// ease11 153791
Value w18069(const Call& c) { (void)c;     Value x_106933 = c[0]; 
return Value((less(x_106933, Value(0.0), 2) ? 0.0 : (less(x_106933, Value(1.0), 3) ? 1.0 : ({ double t253673 = (num(x_106933) * num(x_106933)); (t253673 * (3.0 - (2.0 * num(x_106933)))); }))));
}
// car 153818
Value w18074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106939 = c[0]; 
if (truthy(({ const Value t253697 = ({ const Value t253695 = get(self, NM(186), SITE(162802)); !truthy(t253695) ? t253695 : Value(({ Value t253694 = get(c2_106939, NM(80), SITE(162803)); !equal(t253694, ({ 0.0; undefined; })); })); }); !truthy(t253697) ? t253697 : Value(({ Value t253696 = get(get(self, NM(186), SITE(162804)), NM(80), SITE(162805)); equal(t253696, get(c2_106939, NM(80), SITE(162806))); })); }))) {
return undefined;
}
(void)({ const Value t253698 = c2_106939; set(self, NM(186), t253698, SITE(162807)); t253698; });
(void)({ const Value t253700 = ({ const Value t253699[] = {get(c2_106939, NM(1223), SITE(162808))}; call(G.hex12_5095, undefined, t253699, uint32_t(1)); }); set(self, NM(193), t253700, SITE(162809)); t253700; });
return undefined;
}
// marks 154177
Value w18094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107152 = c[0]; Value q2_107153 = c[1]; Value L5_107154 = c[2]; Value from4_107155 = c[3]; 
Value f3_107156 = get(self, NM(767), SITE(163382)); Value l_107157 = ({ const Value t254285 = self; Value t254284 = get(t254285, NM(1405), SITE(163383)); if (!truthy(t254284)) { t254284 = ({ const Value t254286[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(163385)), t254286, uint32_t(1)); }); set(t254285, NM(1405), t254284, SITE(163384)); } t254284; }); Value e_107158 = get(A3_107152, NM(287), SITE(163386)); Value g_107159 = get(get(A3_107152, NM(522), SITE(163387)), NM(127), SITE(163388)); Value pale2_107160 = ({ const Value t254289 = ({ const Value t254287 = L5_107154; ({ const Value t254288[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t254287, NM(193), SITE(163389), t254288, uint32_t(1)); }); }); ({ const Value t254290[] = {Value(function(w18095, "", 1, {}, 2))}; invoke(t254289, NM(16), SITE(163390), t254290, uint32_t(1)); }); });
Box* j_107161 = box(Value(0.0));
Value strip6_107162 = Value(function(w18096, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107161), 0), l_107157, A3_107152, q2_107153, e_107158, self}, 2));
double t_107163 = (num(get(get(self, NM(186), SITE(163391)), NM(4), SITE(163392))) * 0.42); Value RUB3_107164 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t254292; t254292 = ({ const Value t254293 = f3_107156; if (t254293.none()) goto L254291; get(t254293, NM(1416), SITE(163393)); }); L254291: t254292; }))) {
{ double i_107179 = 0.0;
for (; ({ double t254295 = i_107179; less(Value(t254295), lengthOf(get(f3_107156, NM(1416), SITE(163394)), SITE(163395)), 0); }); (void)(i_107179 = (i_107179 + 4.0))) {
{
Value k_107180 = ({ Value t254296 = get(f3_107156, NM(1416), SITE(163396)); element(t254296, (i_107179 + 3.0)); });
if ((!truthy(k_107180) || less(({ Value t254297 = get(f3_107156, NM(1416), SITE(163397)); element(t254297, (i_107179 + 1.0)); }), from4_107155, 0))) {
continue;
}
const Value t254301 = listOf(listed({({ Value t254298 = get(f3_107156, NM(1416), SITE(163398)); element(t254298, i_107179); }), ({ Value t254299 = get(f3_107156, NM(1416), SITE(163399)); element(t254299, (i_107179 + 1.0)); }), ({ Value t254300 = get(f3_107156, NM(1416), SITE(163400)); element(t254300, (i_107179 + 2.0)); })})); Value x02_107181 = element(t254301, 0.0); Value x12_107182 = element(t254301, 1.0); Value dark5_107183 = element(t254301, 2.0);
if (equal(k_107180, Value(1.0))) {
{
(void)({ const Value t254302[] = {x02_107181, Value((-t_107163)), x12_107182, Value((-t_107163)), Value(0.13), RUB3_107164, Value((0.75 * num(dark5_107183)))}; call(strip6_107162, undefined, t254302, uint32_t(7)); });
(void)({ const Value t254303[] = {x02_107181, Value(t_107163), x12_107182, Value(t_107163), Value(0.13), RUB3_107164, Value((0.75 * num(dark5_107183)))}; call(strip6_107162, undefined, t254303, uint32_t(7)); });
}
} else {
if (equal(k_107180, Value(2.0))) {
(void)({ const Value t254304[] = {x02_107181, Value(0.12), x12_107182, Value(0.12), Value((0.2 + (0.1 * num(dark5_107183)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107183)))}; call(strip6_107162, undefined, t254304, uint32_t(7)); });
} else {
(void)({ const Value t254305[] = {x02_107181, Value((equal(get(self, NM(83), SITE(163401)), TX(11934)) ? t_107163 : (-0.1))), x12_107182, Value((equal(get(self, NM(83), SITE(163402)), TX(11934)) ? t_107163 : (-0.1))), Value(0.05), pale2_107160, Value((0.55 * num(dark5_107183)))}; call(strip6_107162, undefined, t254305, uint32_t(7)); });
}
}
}
} }
}
for (Walk t254306(get(self, NM(3814), SITE(163403))); t254306.next();) { const Value t254307 = listOf(t254306.now()); Value x02_107184 = element(t254307, 0.0); Value z0_107185 = element(t254307, 1.0); Value x12_107186 = element(t254307, 2.0); Value z1_107187 = element(t254307, 3.0); Value dark5_107188 = element(t254307, 4.0); Value k_107189 = element(t254307, 5.0);
(void)({ const Value t254308[] = {x02_107184, z0_107185, x12_107186, z1_107187, Value((truthy(k_107189) ? 0.05 : 0.11)), (truthy(k_107189) ? pale2_107160 : RUB3_107164), Value((0.85 * num(dark5_107188)))}; call(strip6_107162, undefined, t254308, uint32_t(7)); });
}
if (!truthy(j_107161->v)) {
return undefined;
}
(void)({ const Value t254309 = g_107159; ({ const Value t254310[] = {get(g_107159, NM(1825), SITE(163404))}; invoke(t254309, NM(1826), SITE(163405), t254310, uint32_t(1)); }); });
(void)({ const Value t254311 = g_107159; ({ const Value t254312[] = {Value(false)}; invoke(t254311, NM(1827), SITE(163406), t254312, uint32_t(1)); }); });
(void)({ const Value t254313 = get(A3_107152, NM(522), SITE(163407)); ({ const Value t254314[] = {TX(2575)}; invoke(t254313, NM(839), SITE(163408), t254314, uint32_t(1)); }); });
(void)({ const Value t254315 = g_107159; ({ const Value t254316[] = {element(get(get(get(get(get(A3_107152, NM(522), SITE(163409)), NM(124), SITE(163410)), NM(211), SITE(163411)), NM(125), SITE(163412)), NM(81), SITE(163413)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254315, NM(1828), SITE(163414), t254316, uint32_t(4)); }); });
(void)({ const Value t254317 = get(A3_107152, NM(522), SITE(163415)); ({ const Value t254318[] = {TX(2575), l_107157, j_107161->v}; invoke(t254317, NM(1015), SITE(163416), t254318, uint32_t(3)); }); });
(void)({ const Value t254319 = g_107159; ({ const Value t254320[] = {Value(true)}; invoke(t254319, NM(1827), SITE(163417), t254320, uint32_t(1)); }); });
return undefined;
}
// warm14 154516
Value w18115(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107382 = c[0]; 
(void)({ const Value t254696 = G.GL2_4847; invoke(t254696, NM(766), SITE(163710), nullptr, uint32_t(0)); });
if (truthy(worker_107382)) {
(void)call(G.warm13_4784, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 155402
Value w18199(const Call& c) { (void)c;   const Value air_107821 = c.fn->held_()[0]; const Value x_107814 = c.fn->held_()[1]; const Value FIN_107818 = c.fn->held_()[2]; const Value end2_107817 = c.fn->held_()[3]; const double P15_107823 = num(c.fn->held_()[4]); const double W9_107824 = num(c.fn->held_()[5]);  Value y_107835 = c[0]; Value l_107836 = c[1]; 
(void)({ const Value t256365 = (truthy(air_107821) ? TX(14114) : TX(792)); set(x_107814, NM(27), t256365, SITE(165461)); t256365; });
(void)({ const Value t256366 = x_107814; ({ const Value t256367[] = {Value(f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824)), y_107835, Value(({ double t256368 = f18197(FIN_107818, P15_107823, FIN_107818, end2_107817, W9_107824); (t256368 - f18197(Value(0.0), P15_107823, FIN_107818, end2_107817, W9_107824)); })), Value(1.0)}; invoke(t256366, NM(46), SITE(165462), t256367, uint32_t(4)); }); });
{ double p_107837 = f18197(FIN_107818, P15_107823, FIN_107818, end2_107817, W9_107824);
for (; ({ double t256370 = p_107837; (t256370 < f18197(end2_107817, P15_107823, FIN_107818, end2_107817, W9_107824)); }); (void)(p_107837 = (p_107837 + 7.0))) {
(void)({ const Value t256371 = x_107814; ({ const Value t256372[] = {Value(p_107837), y_107835, Value(3.0), Value(1.0)}; invoke(t256371, NM(46), SITE(165463), t256372, uint32_t(4)); }); });
} }
return undefined;
}
// write 155665
Value w18226(const Call& c) { (void)c;     Value k_107914 = c[0]; Value v_107915 = c[1]; 
{ try {
(void)({ const Value t256545 = global(NM(3862), SITE(165624)); ({ const Value t256546[] = {k_107914, ({ const Value t256547 = global(NM(2604), SITE(165625)); ({ const Value t256548[] = {v_107915}; invoke(t256547, NM(2605), SITE(165626), t256548, uint32_t(1)); }); })}; invoke(t256545, NM(3865), SITE(165627), t256546, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t256544) { (void)t256544; 
return Value(false);
} }
}
// keys3 155679
Value w18230(const Call& c) { (void)c;     Value id_107920 = c[0]; 
return ({ const Value t256565 = ({ const Value t256563 = global(NM(50), SITE(165632)); ({ const Value t256564[] = {global(NM(3862), SITE(165633))}; invoke(t256563, NM(112), SITE(165634), t256564, uint32_t(1)); }); }); ({ const Value t256566[] = {Value(function(w18231, "", 1, {id_107920}, 2))}; invoke(t256565, NM(70), SITE(165635), t256566, uint32_t(1)); }); });
}
// round 157162
Value w18377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108370 = c[0]; Value a2_108371 = c[1]; Value A3_108372 = c[2]; Value out10_108373 = c[3]; Value wall6_108374 = c[4]; 
Value q2_108375 = get(self, NM(639), SITE(167023));
(void)({ const Value t258026 = q2_108375; const Value t258028 = get(t258026, NM(174), SITE(167024)); const Value t258029 = add(t258028, h4_108370); set(t258026, NM(174), t258029, SITE(167025)); t258029; });
Value x_108376 = ({ const Value t258030[] = {Value(({ Value t258031 = get(q2_108375, NM(174), SITE(167026)); (num(t258031) / num(get(q2_108375, NM(790), SITE(167027)))); }))}; call(G.clamp24_5225, undefined, t258030, uint32_t(1)); });
(void)({ const double t258032 = (1.0 - num(x_108376)); set(self, NM(412), Value(t258032), SITE(167028)); t258032; });
(void)({ const double t258033 = (0.6 * num(A3_108372)); set(self, NM(1538), Value(t258033), SITE(167029)); t258033; });
(void)({ const double t258034 = 1.0; set(self, NM(3383), Value(t258034), SITE(167030)); t258034; });
(void)({ const Value t258036 = ({ const Value t258035[] = {Value((num(a2_108371) / 8.0))}; call(G.clamp24_5225, undefined, t258035, uint32_t(1)); }); set(self, NM(219), t258036, SITE(167031)); t258036; });
(void)({ const double t258037 = 1.5; set(self, NM(839), Value(t258037), SITE(167032)); t258037; });
(void)({ const double t258040 = ({ double t258039 = (((-Jsign(num(get(self, NM(850), SITE(167033))))) * 0.6) * num(A3_108372)); (t258039 * num(({ const Value t258038[] = {Value((std::fabs(num(get(self, NM(850), SITE(167034)))) / 2.0))}; call(G.clamp24_5225, undefined, t258038, uint32_t(1)); }))); }); set(self, NM(851), Value(t258040), SITE(167035)); t258040; });
(void)({ const Value t258041 = self; const Value t258043 = get(t258041, NM(850), SITE(167036)); const Value t258044 = add(t258043, Value((num(({ double t258048 = ({ Value t258047 = ({ const Value t258045[] = {out10_108373, Value(((-0.45) * num(A3_108372))), Value((0.45 * num(A3_108372)))}; call(G.clamp24_5225, undefined, t258045, uint32_t(3)); }); (num(t258047) * num(({ const Value t258046[] = {a2_108371, Value(6.0), Value(18.0)}; call(G.ease13_5226, undefined, t258046, uint32_t(3)); }))); }); add(Value(t258048), get(self, NM(851), SITE(167037))); })) * num(h4_108370)))); set(t258041, NM(850), t258044, SITE(167038)); t258044; });
(void)({ const Value t258049 = self; const Value t258051 = get(t258049, NM(8), SITE(167039)); const Value t258052 = add(t258051, Value((num(get(self, NM(850), SITE(167040))) * num(h4_108370)))); set(t258049, NM(8), t258052, SITE(167041)); t258052; });
(void)({ const double t258055 = ({ const double t258054 = ({ const double t258053 = 0.0; set(self, NM(394), Value(t258053), SITE(167042)); t258053; }); set(self, NM(268), Value(t258054), SITE(167043)); t258054; }); set(self, NM(125), Value(t258055), SITE(167044)); t258055; });
(void)({ const double t258058 = ({ double t258057 = ({ Value t258056 = get(q2_108375, NM(474), SITE(167045)); (num(t258056) * num(get(q2_108375, NM(292), SITE(167046)))); }); (t258057 * (1.0 - Jpow((1.0 - num(x_108376)), 1.8))); }); set(self, NM(847), Value(t258058), SITE(167047)); t258058; });
if ((less(x_108376, Value(1.0), 3) || (less(a2_108371, Value(1.5), 0) && less(get(q2_108375, NM(174), SITE(167048)), Value(0.5), 1)))) {
{
if ((less(x_108376, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(847), SITE(167049))) / 2.0))) < 0.05))) {
{
(void)({ const Value t258059 = null; set(self, NM(639), t258059, SITE(167050)); t258059; });
(void)({ const double t258062 = ({ const double t258061 = ({ const double t258060 = 0.0; set(self, NM(850), Value(t258060), SITE(167051)); t258060; }); set(self, NM(847), Value(t258061), SITE(167052)); t258061; }); set(self, NM(412), Value(t258062), SITE(167053)); t258062; });
}
} else {
(void)({ const Value t258063 = q2_108375; const Value t258065 = get(t258063, NM(174), SITE(167054)); const Value t258066 = add(t258065, Value((1.5 * num(h4_108370)))); set(t258063, NM(174), t258066, SITE(167055)); t258066; });
}
}
}
(void)({ const Value t258067 = self; ({ const Value t258068[] = {wall6_108374, h4_108370}; invoke(t258067, NM(1150), SITE(167056), t258068, uint32_t(2)); }); });
return undefined;
}
// carOf 157236
Value w18382(const Call& c) { Globals& G = *now_; (void)c;     Value i_108393 = c[0]; 
return ({ const Value t258115 = G.CARS5_5242; ({ const Value t258116[] = {Value(function(w18383, "", 1, {i_108393}, 2))}; invoke(t258115, NM(208), SITE(167092), t258116, uint32_t(1)); }); });
}
// word 158436
Value w18494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108917 = c[0]; 
if ((!truthy(get(self, NM(2526), SITE(168649))) || !truthy(get(self, NM(760), SITE(168650))))) {
return null;
}
Value n3_108918 = get(self, NM(1392), SITE(168651)); Value who3_108919 = get(self, NM(424), SITE(168652));
if (less(get(n3_108918, NM(2335), SITE(168653)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_108919}), TX(5301)});
}
if (truthy(get(n3_108918, NM(3934), SITE(168654)))) {
return listed({glue({who3_108919, TX(14385)}), TX(5301)});
}
if (truthy(({ const bool t259533 = (equal(get(t_108917, NM(1912), SITE(168655)), Value(0.0)) && !equal(get(n3_108918, NM(2220), SITE(168656)), null)); !t259533 ? Value(t259533) : get(n3_108918, NM(3964), SITE(168657)); }))) {
return listed({glue({TX(5144), who3_108919}), TX(2)});
}
if (truthy(({ const bool t259534 = equal(get(t_108917, NM(1912), SITE(168658)), Value(1.0)); !t259534 ? Value(t259534) : get(n3_108918, NM(65), SITE(168659)); }))) {
return listed({((!truthy(get(n3_108918, NM(15), SITE(168661))) && !truthy(get(n3_108918, NM(3960), SITE(168662)))) ? glue({who3_108919, TX(14367)}) : (equal(get(n3_108918, NM(1912), SITE(168660)), Value(1.0)) ? TX(14386) : glue({TX(5144), who3_108919, TX(5291)}))), TX(2)});
}
return null;
}
// lim2 158515
Value w18500(const Call& c) { (void)c;     Value x_108939 = c[0]; Value t259574 = c[1]; if (t259574.undef()) t259574 = Value(0.0); Value a2_108940 = t259574; Value t259575 = c[2]; if (t259575.undef()) t259575 = Value(1.0); Value b_108941 = t259575; 
return (less(x_108939, a2_108940, 0) ? a2_108940 : (less(x_108939, b_108941, 1) ? b_108941 : x_108939));
}
// function 158905
Value w18529(const Call& c) { (void)c;     Value p_109001 = c[0]; 
return Value(!equal(get(p_109001, NM(4010), SITE(169141)), Value(2.0)));
}
// function 159713
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109430 = c[0]; 
return Value((({ double t262260 = ({ Value t262258 = ({ const Value t262256[] = {e_109430, TX(601), TX(547), TX(14479), TX(14450), TX(14478), TX(2108)}; call(G.at16_5326, undefined, t262256, uint32_t(7)); }); (num(t262258) * num(({ const Value t262257[] = {e_109430, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_5327, undefined, t262257, uint32_t(4)); }))); }); (t262260 * num(({ const Value t262259[] = {e_109430}; call(G.mild_5330, undefined, t262259, uint32_t(1)); }))); }) * 0.4));
}
// function 159722
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109439 = c[0]; 
return Value((({ double t262333 = ({ Value t262331 = ({ Value t262327 = ({ const Value t262321[] = {e_109439, TX(2103), TX(492), TX(1948), TX(14443)}; call(G.at16_5326, undefined, t262321, uint32_t(5)); }); add(t262327, ({ const Value t262326 = ({ const Value t262322 = e_109439; ({ const Value t262323[] = {TX(12682), Value(700.0)}; invoke(t262322, NM(2416), SITE(170773), t262323, uint32_t(2)); }); }); truthy(t262326) ? t262326 : ({ const Value t262324 = e_109439; ({ const Value t262325[] = {TX(1468), Value(700.0)}; invoke(t262324, NM(2416), SITE(170774), t262325, uint32_t(2)); }); }); })); }); (num(t262331) * num(({ Value t262330 = ({ const Value t262328[] = {e_109439, Value(4.8), Value(8.2)}; call(G.hours_5327, undefined, t262328, uint32_t(3)); }); add(t262330, ({ const Value t262329[] = {e_109439, Value(19.0), Value(22.0)}; call(G.hours_5327, undefined, t262329, uint32_t(3)); })); }))); }); (t262333 * num(({ const Value t262332[] = {get(e_109439, NM(490), SITE(170775)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t262332, uint32_t(3)); }))); }) * 0.6));
}
// function 159770
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value e_109485 = c[0]; 
return Value(({ Value t262536 = ({ const Value t262534[] = {e_109485}; call(G.eve5_5342, undefined, t262534, uint32_t(1)); }); (num(t262536) * num(({ const Value t262535[] = {e_109485}; call(G.dry5_5340, undefined, t262535, uint32_t(1)); }))); }));
}
// function 159925
Value w18910(const Call& c) { (void)c;     Value e_109586 = c[0]; 
return Value((({ double t263108 = ({ Value t263107 = ({ Value t263104 = get(e_109586, NM(607), SITE(171180)); add(t263104, Value((0.6 * num(get(e_109586, NM(426), SITE(171181)))))); }); (num(t263107) * num(({ const Value t263105 = e_109586; ({ const Value t263106[] = {TX(34), TX(628), TX(3653), TX(492)}; invoke(t263105, NM(81), SITE(171182), t263106, uint32_t(4)); }); }))); }); (t263108 * double(less(get(e_109586, NM(490), SITE(171183)), Value(18.0), 1))); }) * 1.4));
}
// function 159955
Value w18938(const Call& c) { (void)c;     Value e_109614 = c[0]; 
return Value((({ double t263294 = ({ Value t263292 = ({ const Value t263290 = e_109614; ({ const Value t263291[] = {TX(492)}; invoke(t263290, NM(81), SITE(171289), t263291, uint32_t(1)); }); }); (num(t263292) * double(!equal(get(e_109614, NM(650), SITE(171290)), TX(14465)))); }); (t263294 * num(({ Value t263293 = get(e_109614, NM(576), SITE(171291)); add(t263293, get(e_109614, NM(426), SITE(171292))); }))); }) * 0.7));
}
// function 159966
Value w18948(const Call& c) { (void)c;     Value e_109624 = c[0]; 
return Value((({ Value t263360 = ({ Value t263357 = get(e_109624, NM(607), SITE(171321)); add(t263357, Value((0.3 * num(get(e_109624, NM(426), SITE(171322)))))); }); (num(t263360) * num(({ const Value t263358 = e_109624; ({ const Value t263359[] = {TX(14446), TX(2238)}; invoke(t263358, NM(81), SITE(171323), t263359, uint32_t(2)); }); }))); }) * 1.1));
}
// live_ 160895
static Sleeper g19090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110088 = c[0]; Value b_110089 = c[1]; 
Value all6_110090 = ({ const Value t265241 = self; ({ const Value t265242[] = {get(q2_110088, NM(152), SITE(172987))}; invoke(t265241, NM(1115), SITE(172988), t265242, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110090, SITE(172989))) || !truthy(({ const Value t265243 = self; invoke(t265243, NM(4030), SITE(172990), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t265244 = self; invoke(t265244, NM(3770), SITE(172991), nullptr, uint32_t(0)); });
Value c2_110091 = get(self, NM(2205), SITE(172992)); Value buf2_110092 = (co_await Wait{({ const Value t265245 = self; ({ const Value t265246[] = {element(all6_110090, double(i32(({ Value t265248 = ({ const Value t265247 = self; invoke(t265247, NM(1383), SITE(172993), nullptr, uint32_t(0)); }); (num(t265248) * num(lengthOf(all6_110090, SITE(172994)))); })) | i32(0.0)))}; invoke(t265245, NM(4048), SITE(172995), t265246, uint32_t(1)); }); })});
if (truthy(({ const Value t265250 = ({ const bool t265249 = !truthy(buf2_110092); t265249 ? Value(t265249) : get(b_110089, NM(2360), SITE(172996)); }); truthy(t265250) ? t265250 : Value(!equal(c2_110091, get(self, NM(2205), SITE(172997)))); }))) {
co_return undefined;
}
Value s2_110093 = ({ const Value t265251 = c2_110091; invoke(t265251, NM(4049), SITE(172998), nullptr, uint32_t(0)); }); Value g_110094 = ({ const Value t265252 = c2_110091; invoke(t265252, NM(4044), SITE(172999), nullptr, uint32_t(0)); });
(void)({ const Value t265253 = buf2_110092; set(s2_110093, NM(1781), t265253, SITE(173000)); t265253; });
(void)({ const bool t265254 = true; set(s2_110093, NM(1144), Value(t265254), SITE(173001)); t265254; });
(void)({ const double t265255 = 0.0; set(get(g_110094, NM(870), SITE(173002)), NM(114), Value(t265255), SITE(173003)); t265255; });
(void)({ const Value t265256 = s2_110093; ({ const Value t265257[] = {g_110094}; invoke(t265256, NM(4036), SITE(173004), t265257, uint32_t(1)); }); });
if (truthy(get(c2_110091, NM(4054), SITE(173005)))) {
{
(void)({ const Value t265259 = ({ const Value t265258 = c2_110091; invoke(t265258, NM(4054), SITE(173006), nullptr, uint32_t(0)); }); set(b_110089, NM(971), t265259, SITE(173007)); t265259; });
(void)({ const Value t265260 = g_110094; ({ const Value t265261[] = {get(b_110089, NM(971), SITE(173008))}; invoke(t265260, NM(4036), SITE(173009), t265261, uint32_t(1)); }); });
(void)({ const Value t265262 = get(b_110089, NM(971), SITE(173010)); ({ const Value t265263[] = {get(self, NM(372), SITE(173011))}; invoke(t265262, NM(4036), SITE(173012), t265263, uint32_t(1)); }); });
}
} else {
(void)({ const Value t265264 = g_110094; ({ const Value t265265[] = {get(self, NM(372), SITE(173013))}; invoke(t265264, NM(4036), SITE(173014), t265265, uint32_t(1)); }); });
}
(void)({ const Value t265266 = s2_110093; invoke(t265266, NM(1139), SITE(173015), nullptr, uint32_t(0)); });
(void)({ const Value t265267 = s2_110093; set(b_110089, NM(1061), t265267, SITE(173016)); t265267; });
(void)({ const Value t265268 = g_110094; set(b_110089, NM(870), t265268, SITE(173017)); t265268; });
co_return undefined;
}
Value w19090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 161539
Value w19153(const Call& c) { (void)c;   const Value b_110335 = c.fn->held_()[0];  Value q2_110346 = c[0]; 
return Value(({ Value t266198 = element(q2_110346, 0.0); equal(t266198, get(b_110335, NM(152), SITE(173965))); }));
}
// load 162115
static Sleeper g19223(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t266972 = true; set(self, NM(2547), Value(t266972), SITE(174681)); t266972; });
(void)({ const bool t266973 = false; set(self, NM(2098), Value(t266973), SITE(174682)); t266973; });
(void)({ const Value t266974 = Value(object()); set(self, NM(292), t266974, SITE(174683)); t266974; });
Value turn8_110603 = ({ const Value t266976 = add(({ const Value t266975 = get(self, NM(639), SITE(174684)); truthy(t266975) ? t266975 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266976, SITE(174685)); t266976; }); Value on14_110604 = Value(function(w19224, "on14", 0, {turn8_110603, self}, 2));
Box* first4_110606 = box(Value(true));
Value more8_110607 = Value(array());
Value take3_110608 = Value(function(w19226, "take3", 4, {on14_110604, Value(reinterpret_cast<uint64_t>(first4_110606), 0), self}, 2));
Value open11_110609 = Value(function(w19228, "open11", 2, {take3_110608, on14_110604, more8_110607, self}, 2));
(void)({ const Value t266977 = Value(function(w19233, "", 0, {on14_110604, take3_110608, self}, 2)); set(self, NM(510), t266977, SITE(174686)); t266977; });
if (truthy(({ Value t266979; t266979 = ({ const Value t266980 = get(self, NM(876), SITE(174687)); if (t266980.none()) goto L266978; get(t266980, NM(484), SITE(174688)); }); L266978: t266979; }))) {
{
(void)({ const Value t266981 = Value(object()); set(self, NM(296), t266981, SITE(174689)); t266981; });
(void)({ const bool t266982 = true; set(self, NM(2098), Value(t266982), SITE(174690)); t266982; });
{
Value L5_110657 = get(self, NM(1764), SITE(174691));
(void)({ const Value t266983 = null; set(self, NM(1764), t266983, SITE(174692)); t266983; });
if (truthy(({ const Value t266986 = L5_110657; !truthy(t266986) ? t266986 : Value((({ Value t266985 = ({ const Value t266984 = global(NM(218), SITE(174693)); invoke(t266984, NM(219), SITE(174694), nullptr, uint32_t(0)); }); (num(t266985) - num(element(L5_110657, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t266987[] = {Value(function(w19237, "", 0, {L5_110657, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(174695)), undefined, t266987, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t266989 = ({ const Value t266988 = self; invoke(t266988, NM(510), SITE(174696), nullptr, uint32_t(0)); }); ({ const Value t266990[] = {Value(function(w19238, "", 1, {}, 2))}; invoke(t266989, NM(2816), SITE(174697), t266990, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t266993 = false; Value t266992; try {
(void)(co_await Wait{({ const Value t266994 = self; invoke(t266994, NM(482), SITE(174698), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t266995(({ const Value t266996 = self; invoke(t266996, NM(659), SITE(174699), nullptr, uint32_t(0)); })); t266995.next();) { Value n3_110661 = t266995.now();
if (truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t266998 = ({ const Value t266997[] = {n3_110661, n3_110661}; call(open11_110609, undefined, t266997, uint32_t(2)); }); ({ const Value t266999[] = {Value(function(w19239, "", 1, {n3_110661}, 2))}; invoke(t266998, NM(2816), SITE(174700), t266999, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t267000 = first4_110606->v; !truthy(t267000) ? t267000 : call(on14_110604, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t267001[] = {element(({ const Value t267002 = self; invoke(t267002, NM(659), SITE(174701), nullptr, uint32_t(0)); }), 0.0), TX(14549)}; call(open11_110609, undefined, t267001, uint32_t(2)); })});
}
if (truthy(({ const bool t267003 = !truthy(call(on14_110604, undefined, nullptr, uint32_t(0))); t267003 ? Value(t267003) : first4_110606->v; }))) {
co_return undefined;
}
(void)({ const bool t267004 = true; set(self, NM(2098), Value(t267004), SITE(174702)); t267004; });
(void)(co_await Wait{({ const Value t267006 = ({ const Value t267005 = self; invoke(t267005, NM(510), SITE(174703), nullptr, uint32_t(0)); }); ({ const Value t267007[] = {Value(function(w19240, "", 1, {}, 2))}; invoke(t267006, NM(2816), SITE(174704), t267007, uint32_t(1)); }); })});
Value lim9_110659 = add(({ Value t267008 = G.LIMIT_5391; element(t267008, get(get(self, NM(76), SITE(174705)), NM(110), SITE(174706))); }), Value(0.001)); Value news2_110660 = Value(function(w19241, "news2", 1, {lim9_110659, self}, 2));
for (Walk t267009(({ const Value t267010 = self; invoke(t267010, NM(659), SITE(174707), nullptr, uint32_t(0)); })); t267009.next();) { Value w_110670 = t267009.now();
{
Value l_110671 = ({ const Value t267019 = ({ const Value t267017 = ({ const Value t267015 = ({ const Value t267013 = ({ const Value t267011 = more8_110607; ({ const Value t267012[] = {Value(function(w19243, "", 1, {w_110670}, 2))}; invoke(t267011, NM(70), SITE(174708), t267012, uint32_t(1)); }); }); ({ const Value t267014[] = {Value(function(w19244, "", 1, {news2_110660}, 2))}; invoke(t267013, NM(16), SITE(174709), t267014, uint32_t(1)); }); }); ({ const Value t267016[] = {Value(function(w19245, "", 1, {}, 2))}; invoke(t267015, NM(70), SITE(174710), t267016, uint32_t(1)); }); }); ({ const Value t267018[] = {Value(function(w19246, "", 1, {self}, 2))}; invoke(t267017, NM(16), SITE(174711), t267018, uint32_t(1)); }); }); ({ const Value t267020[] = {Value(function(w19247, "", 2, {}, 2))}; invoke(t267019, NM(78), SITE(174712), t267020, uint32_t(1)); }); });
double left_110672 = ({ double t267022 = G.HOLD2_5394; (t267022 / num(lengthOf(({ const Value t267021 = self; invoke(t267021, NM(659), SITE(174713), nullptr, uint32_t(0)); }), SITE(174714)))); }); Value one11_110673 = Value(0.0);
for (Walk t267023(l_110671); t267023.next();) { const Value t267024 = listOf(t267023.now()); Value q2_110681 = element(t267024, 0.0);
{
if (!truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t267025 = element(q2_110681, 4.0); !truthy(t267025) ? t267025 : one11_110673; }))) {
continue;
}
Value sec7_110682 = ({ const Value t267026 = element(q2_110681, 2.0); ({ const Value t267027[] = {Value(function(w19248, "", 2, {}, 2)), Value(0.0)}; invoke(t267026, NM(132), SITE(174715), t267027, uint32_t(2)); }); });
if (less(sec7_110682, Value(left_110672), 1)) {
continue;
}
(void)(left_110672 = (left_110672 - num(sec7_110682)));
(void)({ Value t267028 = one11_110673; if (!truthy(t267028)) { t267028 = element(q2_110681, 4.0); one11_110673 = t267028; } t267028; });
(void)(co_await Wait{({ Arr* t267029 = array(1); spread(t267029, ({ const Value t267030 = q2_110681; ({ const Value t267031[] = {Value(0.0), Value(4.0)}; invoke(t267030, NM(74), SITE(174716), t267031, uint32_t(2)); }); })); const Value t267029r = call(take3_110608, undefined, t267029->a, uint32_t(t267029->n)); keep(t267029); t267029r; })});
}
}
}
}
}
 catch (Thrown& t266991) { t266993 = true; t266992 = t266991.v; } if (t266993) { Value e_110685 = t266992;
(void)({ const Value t267032 = global(NM(2498), SITE(174717)); ({ const Value t267033[] = {TX(14550), e_110685}; invoke(t267032, NM(32), SITE(174718), t267033, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// open11 162139
static Sleeper g19228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_110608 = c.fn->held_()[0]; const Value on14_110604 = c.fn->held_()[1]; const Value more8_110607 = c.fn->held_()[2]; Value who3_110628 = c[0]; Value name_110629 = c[1]; 
Value j_110630 = (co_await Wait{({ const Value t267064[] = {f19225(add(name_110629, TX(14552)))}; call(global(NM(1321), SITE(174734)), undefined, t267064, uint32_t(1)); })});
if (!truthy(get(j_110630, NM(1328), SITE(174735)))) {
co_return undefined;
}
Value d_110631 = (co_await Wait{({ const Value t267065 = j_110630; invoke(t267065, NM(1329), SITE(174736), nullptr, uint32_t(0)); })}); Value files_110632 = ({ const Value t267066 = get(d_110631, NM(798), SITE(174737)); truthy(t267066) ? t267066 : listed({add(name_110629, TX(14429))}); }); Value all6_110633 = ({ const Value t267067 = global(NM(50), SITE(174738)); ({ const Value t267068[] = {({ const Value t267069 = get(d_110631, NM(3979), SITE(174739)); truthy(t267069) ? t267069 : d_110631; })}; invoke(t267067, NM(71), SITE(174740), t267068, uint32_t(1)); }); });
for (Walk t267070(all6_110633); t267070.next();) { const Value t267071 = listOf(t267070.now()); Value id_110637 = element(t267071, 0.0); Value c2_110638 = element(t267071, 1.0);
(void)({ const Value t267079 = ({ const Value t267073 = get(self, NM(292), SITE(174741)); const Value t267074 = add(who3_110628, ({ const Value t267075 = id_110637; ({ const Value t267076[] = {Value(0.0), ({ const Value t267077 = id_110637; ({ const Value t267078[] = {TX(2883)}; invoke(t267077, NM(230), SITE(174742), t267078, uint32_t(1)); }); })}; invoke(t267075, NM(74), SITE(174743), t267076, uint32_t(2)); }); })); Value t267072 = element(t267073, t267074); if (!truthy(t267072)) { t267072 = Value(array()); put(t267073, t267074, t267072); } t267072; }); ({ const Value t267080[] = {({ const Value t267081 = element(c2_110638, 4.0); !t267081.none() ? t267081 : Value(0.2); })}; invoke(t267079, NM(2), SITE(174744), t267080, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t267082[] = {who3_110628, element(files_110632, 0.0), f19229(Value(0.0), all6_110633), ({ const Value t267083 = get(d_110631, NM(1715), SITE(174745)); truthy(t267083) ? t267083 : Value(24000.0); })}; call(take3_110608, undefined, t267082, uint32_t(4)); })});
for (Walk t267084(({ const Value t267085 = get(d_110631, NM(1832), SITE(174746)); truthy(t267085) ? t267085 : Value(array()); })); t267084.next();) { Value n3_110639 = t267084.now();
if (truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267088 = ({ const Value t267086[] = {who3_110628, element(files_110632, n3_110639), f19229(n3_110639, all6_110633), ({ const Value t267087 = get(d_110631, NM(1715), SITE(174747)); truthy(t267087) ? t267087 : Value(24000.0); })}; call(take3_110608, undefined, t267086, uint32_t(4)); }); ({ const Value t267089[] = {Value(function(w19231, "", 1, {files_110632, n3_110639}, 2))}; invoke(t267088, NM(2816), SITE(174748), t267089, uint32_t(1)); }); })});
}
}
(void)({ const Value t267092 = ({ const Value t267090 = files_110632; ({ const Value t267091[] = {Value(1.0)}; invoke(t267090, NM(74), SITE(174749), t267091, uint32_t(1)); }); }); ({ const Value t267093[] = {Value(function(w19232, "", 2, {d_110631, more8_110607, who3_110628, all6_110633}, 2))}; invoke(t267092, NM(21), SITE(174750), t267093, uint32_t(1)); }); });
co_return undefined;
}
Value w19228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 164584
Value w19524(const Call& c) { (void)c;     Value q2_112049 = c[0]; 
return element(q2_112049, 1.0);
}
// keep 165972
Value w19619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272174 = c[0]; needObject(t272174); Value v_112517 = get(t272174, NM(296), SITE(179234)); Value dt_112518 = get(t272174, NM(2637), SITE(179235)); Value t272175 = get(t272174, NM(2026), SITE(179236)); if (t272175.undef()) t272175 = Value(0.0); Value gas_112519 = t272175; Value t272176 = get(t272174, NM(191), SITE(179237)); if (t272176.undef()) t272176 = Value(0.0); Value foot8_112520 = t272176; Value t272177 = get(t272174, NM(4189), SITE(179238)); if (t272177.undef()) t272177 = Value(9.0); Value strong_112521 = t272177; 
if (!less(dt_112518, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179240))) ? get(self, NM(143), SITE(179239)) : null);
}
(void)({ const Value t272178 = self; const Value t272180 = get(t272178, NM(1069), SITE(179241)); const Value t272181 = add(t272180, dt_112518); set(t272178, NM(1069), t272181, SITE(179242)); t272181; });
if (equal(get(self, NM(1305), SITE(179243)), null)) {
(void)({ const Value t272182 = v_112517; set(self, NM(1305), t272182, SITE(179244)); t272182; });
}
if (less(get(self, NM(1069), SITE(179245)), Value(0.15), 1)) {
{
(void)({ const Value t272183 = self; const Value t272185 = get(t272183, NM(2664), SITE(179246)); const Value t272186 = add(t272185, Value((({ Value t272189 = ({ const Value t272187[] = {Value(({ double t272188 = (num(get(self, NM(1305), SITE(179247))) - num(v_112517)); (t272188 / num(get(self, NM(1069), SITE(179248)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp30_5503, undefined, t272187, uint32_t(3)); }); (num(t272189) - num(get(self, NM(2664), SITE(179249)))); }) * 0.6))); set(t272183, NM(2664), t272186, SITE(179250)); t272186; });
(void)({ const Value t272190 = v_112517; set(self, NM(1305), t272190, SITE(179251)); t272190; });
(void)({ const double t272191 = 0.0; set(self, NM(1069), Value(t272191), SITE(179252)); t272191; });
}
}
double over25_112522 = (num(v_112517) - num(get(self, NM(13), SITE(179253))));
if (((over25_112522 < (-2.5)) || less(v_112517, Value(3.0), 0))) {
{
(void)({ const bool t272192 = false; set(self, NM(220), Value(t272192), SITE(179254)); t272192; });
(void)({ const double t272194 = ({ const double t272193 = 0.0; set(self, NM(495), Value(t272193), SITE(179255)); t272193; }); set(self, NM(129), Value(t272194), SITE(179256)); t272194; });
return null;
}
}
(void)({ const bool t272195 = true; set(self, NM(220), Value(t272195), SITE(179257)); t272195; });
double want_112523 = ((over25_112522 > 0.0) ? ({ double t272196 = (num(strong_112521) * 0.9); Jmin(t272196, ((num(strong_112521) * 0.6) + (over25_112522 * 2.2))); }) : 0.0);
if ((over25_112522 > 0.25)) {
{
Value to2_112524 = ({ const Value t272197[] = {({ double t272199 = (want_112523 / num(strong_112521)); add(Value(t272199), ({ const Value t272198[] = {Value(((want_112523 - num(get(self, NM(2664), SITE(179258)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp30_5503, undefined, t272198, uint32_t(3)); })); })}; call(G.clamp30_5503, undefined, t272197, uint32_t(1)); });
(void)({ const Value t272200 = self; const Value t272202 = get(t272200, NM(129), SITE(179259)); const Value t272203 = add(t272202, ({ const Value t272204[] = {Value((num(to2_112524) - num(get(self, NM(129), SITE(179260))))), Value(((-4.0) * num(dt_112518))), Value((5.0 * num(dt_112518)))}; call(G.clamp30_5503, undefined, t272204, uint32_t(3)); })); set(t272200, NM(129), t272203, SITE(179261)); t272203; });
}
} else {
(void)({ const double t272206 = Jmax(0.0, ({ Value t272205 = get(self, NM(129), SITE(179262)); (num(t272205) - (3.0 * num(dt_112518))); })); set(self, NM(129), Value(t272206), SITE(179263)); t272206; });
}
return ({ const Value t272208 = made(SHAPE(2701), {Value(Jmax(num(foot8_112520), num(get(self, NM(129), SITE(179264))))), Value((less(get(self, NM(129), SITE(179265)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_112519), Jpow(num(({ const Value t272207[] = {Value(((-over25_112522) / 2.5))}; call(G.clamp30_5503, undefined, t272207, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t272208, SITE(179266)); t272208; });
}
// thirsty 167465
Value w19750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113031 = c[0]; 
Value n3_113032 = ({ const Value t274415 = get(self, NM(500), SITE(181704)); ({ const Value t274416[] = {add(get(self, NM(1911), SITE(181705)), Value(200.0)), TX(54)}; invoke(t274415, NM(682), SITE(181706), t274416, uint32_t(2)); }); }); Value G_2_113033 = ({ const Value t274417 = get(self, NM(3851), SITE(181707)); invoke(t274417, NM(4193), SITE(181708), nullptr, uint32_t(0)); }); Value dry6_113034 = ({ Value t274419; t274419 = ({ const Value t274420 = get(G_2_113033, NM(2537), SITE(181709)); if (t274420.none()) goto L274418; get(t274420, NM(710), SITE(181710)); }); L274418: t274419; });
if (truthy(n3_113032)) {
{
double far8_113035 = ({ Value t274421 = get(n3_113032, NM(103), SITE(181711)); (num(t274421) - num(get(self, NM(1911), SITE(181712)))); });
if ((less(get(G_2_113033, NM(2616), SITE(181713)), Value(50.0), 1) && (far8_113035 < (num(get(G_2_113033, NM(2616), SITE(181714))) * 600.0)))) {
return null;
}
if ((!(({ Value t274422 = get(self, NM(502), SITE(181715)); (num(t274422) - num(get(self, NM(4233), SITE(181716)))); }) < 60.0) || ((far8_113035 < 1500.0) && less(get(self, NM(4234), SITE(181717)), Value(1500.0), 1)))) {
(void)({ const Value t274423 = get(self, NM(502), SITE(181718)); set(self, NM(4233), t274423, SITE(181719)); t274423; });
}
(void)({ const double t274424 = far8_113035; set(self, NM(4234), Value(t274424), SITE(181720)); t274424; });
if ((({ Value t274425 = get(self, NM(502), SITE(181721)); (num(t274425) - num(get(self, NM(4233), SITE(181722)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113032) ? listed({(truthy(dry6_113034) ? glue({TX(14737), ({ const Value t274426[] = {Value(({ Value t274427 = get(n3_113032, NM(103), SITE(181723)); (num(t274427) - num(get(self, NM(1911), SITE(181724)))); }))}; call(d_113031, undefined, t274426, uint32_t(1)); })}) : glue({TX(14738), ({ const Value t274428[] = {Value(({ Value t274429 = get(n3_113032, NM(103), SITE(181725)); (num(t274429) - num(get(self, NM(1911), SITE(181726)))); }))}; call(d_113031, undefined, t274428, uint32_t(1)); })})), (truthy(dry6_113034) ? TX(5301) : TX(2))}) : null);
}
// paint 167650
Value w19767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113136 = c[0]; 
Box* wedge2_113172 = box();
Box* pour_113179 = box();
Box* fuel2_113180 = box();
Box* level2_113182 = box();
if (truthy(({ const bool t274715 = !truthy(({ const Value t274710 = get(self, NM(1849), SITE(182075)); !truthy(t274710) ? t274710 : get(self, NM(1595), SITE(182076)); })); !t274715 ? Value(t274715) : ({ const Value t274711 = get(get(self, NM(103), SITE(182077)), NM(746), SITE(182078)); ({ const Value t274712[] = {({ const Value t274713 = G.TICK_248; invoke(t274713, NM(81), SITE(182079), nullptr, uint32_t(0)); }), ({ const Value t274714 = get(t_113136, NM(1519), SITE(182080)); !t274714.none() ? t274714 : Value((num(get(t_113136, NM(1991), SITE(182081))) / 3.6)); })}; invoke(t274711, NM(681), SITE(182082), t274712, uint32_t(2)); }); }); }))) {
(void)({ const Value t274716 = get(self, NM(103), SITE(182083)); invoke(t274716, NM(1960), SITE(182084), nullptr, uint32_t(0)); });
}
Value x_113137 = ({ const Value t274717 = get(self, NM(103), SITE(182085)); invoke(t274717, NM(1285), SITE(182086), nullptr, uint32_t(0)); });
if ((!truthy(x_113137) || !truthy(get(self, NM(500), SITE(182087))))) {
return undefined;
}
const Value t274718 = get(self, NM(103), SITE(182088)); needObject(t274718); Value w_113138 = get(t274718, NM(4), SITE(182089)); Value h4_113139 = get(t274718, NM(140), SITE(182090)); Value i_113140 = ({ const Value t274719 = get(self, NM(3851), SITE(182091)); invoke(t274719, NM(1137), SITE(182092), nullptr, uint32_t(0)); }); Value g_113141 = ({ const Value t274720 = get(self, NM(3851), SITE(182093)); invoke(t274720, NM(4193), SITE(182094), nullptr, uint32_t(0)); }); bool mph_113142 = less(get(G.U_21, NM(152), SITE(182095)), Value(1.0), 0);
(void)({ g_113141; undefined; });
(void)({ const Value t274721 = self; ({ const Value t274722[] = {i_113140}; invoke(t274721, NM(1078), SITE(182096), t274722, uint32_t(1)); }); });
(void)({ const Value t274724 = ({ const Value t274723 = get(t_113136, NM(1519), SITE(182097)); !t274723.none() ? t274723 : Value((num(get(t_113136, NM(1991), SITE(182098))) / 3.6)); }); set(self, NM(1110), t274724, SITE(182099)); t274724; });
Value f3_113143 = ({ const Value t274725 = self; invoke(t274725, NM(386), SITE(182100), nullptr, uint32_t(0)); }); Value much2_113144 = get(G.HUD_71, NM(551), SITE(182101)); Value two11_113145 = ({ const bool t274728 = (less(h4_113139, Value(170.0), 1) && ({ Value t274726 = get(t_113136, NM(4243), SITE(182102)); !equal(t274726, ({ 0.0; undefined; })); })); !t274728 ? Value(t274728) : ({ const bool t274727 = !truthy(much2_113144); t274727 ? Value(t274727) : get(f3_113143, NM(62), SITE(182103)); }); }); Value cabin__113146 = ({ const bool t274731 = ((!truthy(get(f3_113143, NM(62), SITE(182104))) && less(much2_113144, Value(0.0), 1)) && less(much2_113144, Value(3.0), 0)); !t274731 ? Value(t274731) : ({ const Value t274729 = get(get(global(NM(5), SITE(182105)), NM(6), SITE(182106)), NM(18), SITE(182107)); ({ const Value t274730[] = {TX(5117)}; invoke(t274729, NM(2082), SITE(182108), t274730, uint32_t(1)); }); }); }); double prof_113147 = (truthy(({ const Value t274738 = ({ const Value t274737 = ({ const Value t274736 = ({ const Value t274735 = get(get(self, NM(76), SITE(182113)), NM(682), SITE(182114)); !truthy(t274735) ? t274735 : Value(less(much2_113144, Value(2.0), 0)); }); !truthy(t274736) ? t274736 : Value(less(h4_113139, Value(190.0), 1)); }); !truthy(t274737) ? t274737 : Value(!truthy(get(f3_113143, NM(62), SITE(182115)))); }); !truthy(t274738) ? t274738 : Value(less(global(NM(10), SITE(182116)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113143, NM(434), SITE(182109))) ? 75.0 : 67.0) : (truthy(cabin__113146) ? (107.0 + (truthy(get(self, NM(2529), SITE(182110))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t274734 = ({ const Value t274733 = ({ const Value t274732 = get(self, NM(2529), SITE(182111)); !truthy(t274732) ? t274732 : Value(less(much2_113144, Value(2.0), 0)); }); !truthy(t274733) ? t274733 : Value(less(h4_113139, Value(190.0), 1)); }); !truthy(t274734) ? t274734 : Value(!truthy(get(f3_113143, NM(62), SITE(182112)))); })) ? 26.0 : 0.0)); double info_113148 = (truthy(two11_113145) ? 38.0 : (truthy(cabin__113146) ? (less(much2_113144, Value(1.0), 1) ? 0.0 : (truthy(prof_113147) ? 22.0 : (less(global(NM(10), SITE(182117)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t274739 = less(much2_113144, Value(1.0), 1); t274739 ? Value(t274739) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113149 = (truthy(get(f3_113143, NM(434), SITE(182120))) ? ({ Value t274742 = add(get(f3_113143, NM(434), SITE(182118)), Value(prof_113147)); add(t274742, Value((truthy(({ const Value t274741 = ({ const Value t274740 = get(self, NM(2529), SITE(182119)); !truthy(t274740) ? t274740 : cabin__113146; }); !truthy(t274741) ? t274741 : Value(less(much2_113144, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113150 = (truthy(get(f3_113143, NM(434), SITE(182121))) ? h4_113139 : Value((num(h4_113139) - prof_113147))); double foot8_113151 = (truthy(get(f3_113143, NM(62), SITE(182122))) ? (num(H7_113150) * 0.33) : 0.0);
{
Value wide4_113212 = ({ const Value t274745 = ({ const Value t274744 = ({ const Value t274743 = get(f3_113143, NM(62), SITE(182123)); !truthy(t274743) ? t274743 : Value(!truthy(get(f3_113143, NM(260), SITE(182124)))); }); !truthy(t274744) ? t274744 : Value(!truthy(get(f3_113143, NM(137), SITE(182125)))); }); !truthy(t274745) ? t274745 : get(f3_113143, NM(4236), SITE(182126)); }); double room9_113213 = (truthy(wide4_113212) ? ({ double t274751 = (num(get(get(f3_113143, NM(4236), SITE(182127)), NM(29), SITE(182128))) - 2.0); Jmin(t274751, ({ double t274750 = Jround((num(w_113138) * (truthy(({ const Value t274748 = G.SLIM3_5553; ({ const Value t274749[] = {i_113140}; invoke(t274748, NM(443), SITE(182130), t274749, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t274746 = G.PLATE_5554; ({ const Value t274747[] = {i_113140}; invoke(t274746, NM(443), SITE(182129), t274747, uint32_t(1)); }); })) ? 0.423 : (equal(i_113140, Value(15.0)) ? 0.396 : 0.406))))); (t274750 - Jround(num(get(get(f3_113143, NM(4236), SITE(182131)), NM(12), SITE(182132))))); })); }) : 0.0);
(void)({ Value t274753 = G.HUD_71; ({ const double t274752 = (((room9_113213 >= 186.0) && less(get(G.HUD_71, NM(2699), SITE(182133)), Value(3.0), 1)) ? room9_113213 : 0.0); set(t274753, NM(667), Value(t274752), SITE(182134)); t274752; }); });
(void)({ Value t274757 = G.HUD_71; ({ const double t274756 = (truthy(({ const Value t274755 = ({ const Value t274754 = wide4_113212; !truthy(t274754) ? t274754 : get(self, NM(1849), SITE(182135)); }); !truthy(t274755) ? t274755 : Value(equal(get(g_113141, NM(956), SITE(182136)), Value(0.0))); })) ? room9_113213 : 0.0); set(t274757, NM(673), Value(t274756), SITE(182137)); t274756; }); });
Value B14_113214 = get(get(global(NM(5), SITE(182138)), NM(6), SITE(182139)), NM(18), SITE(182140)); bool on14_113215 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t274758 = B14_113214; ({ const Value t274759[] = {TX(60)}; invoke(t274758, NM(2082), SITE(182141), t274759, uint32_t(1)); }); }), Value(on14_113215))) {
(void)({ const Value t274760 = B14_113214; ({ const Value t274761[] = {TX(60), Value(!!on14_113215)}; invoke(t274760, NM(19), SITE(182142), t274761, uint32_t(2)); }); });
}
}
Value st6_113152 = made(SHAPE(2758), {get(self, NM(1849), SITE(182143)), ({ const Value t274762 = get(self, NM(4217), SITE(182144)); truthy(t274762) ? t274762 : Value(0.0); }), (truthy(get(self, NM(1849), SITE(182145))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t274763 = get(t_113136, NM(449), SITE(182146)); equal(t274763, ({ 0.0; undefined; })); }) || less(get(t_113136, NM(449), SITE(182147)), Value(0.0), 1))), get(self, NM(1911), SITE(182148)), ({ const Value t274764 = get(t_113136, NM(1519), SITE(182149)); !t274764.none() ? t274764 : Value((num(get(t_113136, NM(1991), SITE(182150))) / 3.6)); }), lengthOf(element(G.ART2_708, i_113140), SITE(182151)), i_113140, get(self, NM(81), SITE(182152)), get(get(self, NM(1098), SITE(182153)), NM(442), SITE(182154)), get(get(self, NM(1098), SITE(182155)), NM(1405), SITE(182156)), get(get(self, NM(1098), SITE(182157)), NM(851), SITE(182158)), get(get(get(self, NM(1098), SITE(182159)), NM(2454), SITE(182160)), NM(847), SITE(182161)), get(self, NM(4244), SITE(182162)), (truthy(({ const Value t274765 = get(self, NM(2529), SITE(182165)); !truthy(t274765) ? t274765 : get(self, NM(4203), SITE(182166)); })) ? get(get(self, NM(4203), SITE(182163)), NM(394), SITE(182164)) : Value(0.0)), (truthy(get(f3_113143, NM(62), SITE(182173))) ? Value(({ Value t274766 = get(f3_113143, NM(433), SITE(182167)); (num(t274766) - (0.12 * num(get(self, NM(1049), SITE(182168))))); })) : (less(much2_113144, Value(2.0), 1) ? Value(0.64) : (less(H7_113150, Value(200.0), 1) ? Value((({ double t274769 = ({ double t274768 = ((num(H7_113150) - num(lie2_113149)) - info_113148); (t274768 - ({ double t274767 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113144)) * num(H7_113150)); Jmax(t274767, (14.0 + (74.0 * num(get(self, NM(1049), SITE(182169)))))); })); }); Jmin(t274769, num(((less(get(f3_113143, NM(159), SITE(182171)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(182172)))) ? Value((num(get(f3_113143, NM(159), SITE(182170))) - 24.0)) : H7_113150))); }) / num(H7_113150))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(1049), SITE(182174))))), Value(({ double t274773 = (truthy(get(f3_113143, NM(260), SITE(182175))) ? 1.16 : 1.0); (t274773 * (1.0 + ({ Value t274772 = get(self, NM(1049), SITE(182176)); (num(t274772) * num(({ const Value t274771 = ({ Value t274770 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t274770, get(self, NM(395), SITE(182177))); }); !t274771.none() ? t274771 : Value(0.0); }))); }))); })), get(self, NM(256), SITE(182178)), Value(function(w19768, "laid", 4, {i_113140, self}, 2)), ({ const Value t274774 = get(self, NM(2202), SITE(182179)); ({ const Value t274775[] = {t_113136, Value(0.0), Value(0.0)}; invoke(t274774, NM(184), SITE(182180), t274775, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t274779 = ({ const Value t274776 = get(t_113136, NM(0), SITE(182181)); truthy(t274776) ? t274776 : Value(0.0); }); (num(t274779) / num(({ const Value t274778 = get(({ const Value t274777 = get(self, NM(3851), SITE(182182)); invoke(t274777, NM(2431), SITE(182183), nullptr, uint32_t(0)); }), NM(2005), SITE(182184)); truthy(t274778) ? t274778 : Value(7000.0); }))); }))), get(self, NM(2632), SITE(182185)), get(self, NM(710), SITE(182186)), ({ const Value t274781 = self; Value t274780 = get(t274781, NM(1511), SITE(182187)); if (t274780.none()) { t274780 = ({ const Value t274782 = self; invoke(t274782, NM(1554), SITE(182189), nullptr, uint32_t(0)); }); set(t274781, NM(1511), t274780, SITE(182188)); } t274780; }), get(self, NM(1452), SITE(182190)), get(self, NM(2639), SITE(182191)), ({ const Value t274783 = get(self, NM(4214), SITE(182192)); !truthy(t274783) ? t274783 : Value((std::fabs(num(get(t_113136, NM(1991), SITE(182193)))) > 1.0)); }), ({ const Value t274785 = get(self, NM(197), SITE(182194)); !truthy(t274785) ? t274785 : made(SHAPE(2506), {(truthy(({ const Value t274784 = get(get(self, NM(197), SITE(182197)), NM(1487), SITE(182198)); !truthy(t274784) ? t274784 : Value(less(get(t_113136, NM(449), SITE(182199)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(182195)), NM(433), SITE(182196))), get(get(self, NM(197), SITE(182200)), NM(227), SITE(182201)), get(get(self, NM(197), SITE(182202)), NM(392), SITE(182203)), Value((less(get(t_113136, NM(449), SITE(182204)), Value(0.0), 1) && less(get(t_113136, NM(38), SITE(182205)), Value(0.0), 0)))}); }), get(self, NM(488), SITE(182206)), ({ Value t274787; t274787 = ({ const Value t274788 = get(self, NM(1222), SITE(182207)); if (t274788.none()) goto L274786; get(t274788, NM(428), SITE(182208)); }); L274786: t274787; }), get(self, NM(502), SITE(182209)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), ({ const Value t274790 = ({ Value t274789 = G.SHARE3_5545; element(t274789, get(get(self, NM(76), SITE(182210)), NM(827), SITE(182211))); }); !t274790.none() ? t274790 : Value(0.85); }), get(g_113141, NM(702), SITE(182212)), Value(function(w19770, "car", 6, {i_113140, w_113138, H7_113150, self}, 2))}); Value box11_113153 = made(SHAPE(2510), {Value(0.0), Value(0.0), w_113138, H7_113150, Value((truthy(get(get(self, NM(103), SITE(182215)), NM(394), SITE(182216))) ? (num(add(get(get(self, NM(103), SITE(182213)), NM(394), SITE(182214)), h4_113139)) - num(H7_113150)) : 0.0))}); Value flat12_113154 = Value(function(w19772, "flat12", 0, {x_113137, box11_113153, st6_113152, self}, 2)); Value r4_113155 = (truthy(({ const Value t274822 = get(self, NM(1849), SITE(182268)); !truthy(t274822) ? t274822 : get(self, NM(1595), SITE(182269)); })) ? ({ const Value t274791 = get(self, NM(1595), SITE(182217)); ({ const Value t274792[] = {x_113137, box11_113153, st6_113152, made(SHAPE(2759), {get(g_113141, NM(956), SITE(182218)), t_113136, (truthy(get(self, NM(2529), SITE(182221))) ? ({ Value t274794; t274794 = ({ const Value t274795 = get(self, NM(4203), SITE(182219)); if (t274795.none()) goto L274793; get(t274795, NM(573), SITE(182220)); }); L274793: t274794; }) : ({ 0.0; undefined; })), lie2_113149, Value(({ double t274803 = (((equal(get(g_113141, NM(956), SITE(182223)), Value(2.0)) && less(much2_113144, Value(3.0), 0)) && less(get(f3_113143, NM(159), SITE(182224)), Value(200.0), 1)) ? ((num(H7_113150) - num(get(f3_113143, NM(159), SITE(182222)))) + 14.0) : 0.0); Jmax(t274803, num(({ Value t274802 = ({ Value t274801 = add(add(Value(((equal(much2_113144, Value(2.0)) && !truthy(get(f3_113143, NM(62), SITE(182229)))) ? (truthy(cabin__113146) ? (less(global(NM(10), SITE(182226)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113143, NM(260), SITE(182225))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t274797 = ({ const Value t274796 = cabin__113146; !truthy(t274796) ? t274796 : Value(!truthy(prof_113147)); }); !truthy(t274797) ? t274797 : Value(less(global(NM(10), SITE(182228)), Value(680.0), 2)); })) ? (truthy(get(f3_113143, NM(260), SITE(182227))) ? 70.0 : 62.0) : info_113148))), lie2_113149), Value(4.0)); add(t274801, Value((truthy(({ const Value t274800 = ({ const Value t274799 = ({ const Value t274798 = get(self, NM(2529), SITE(182230)); !truthy(t274798) ? t274798 : get(f3_113143, NM(260), SITE(182231)); }); !truthy(t274799) ? t274799 : Value(equal(get(g_113141, NM(956), SITE(182232)), Value(2.0))); }); !truthy(t274800) ? t274800 : Value(!truthy(get(f3_113143, NM(62), SITE(182233)))); })) ? (!truthy(much2_113144) ? 40.0 : ((equal(much2_113144, Value(1.0)) && (prof_113147 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t274802, (equal(get(g_113141, NM(956), SITE(182234)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113144, Value(2.0), 1) && !truthy(get(f3_113143, NM(62), SITE(182235))))), ({ Value t274805; t274805 = ({ const Value t274806 = get(self, NM(3851), SITE(182236)); const Value t274807 = get(t274806, NM(2431), SITE(182237)); if (t274807.none()) goto L274804; call(t274807, t274806, nullptr, uint32_t(0)); }); L274804: t274805; }), (truthy(({ const Value t274820 = ({ const Value t274818 = get(f3_113143, NM(434), SITE(182258)); !truthy(t274818) ? t274818 : Value(!equal(get(g_113141, NM(956), SITE(182259)), Value(2.0))); }); !truthy(t274820) ? t274820 : Value(!truthy(({ const Value t274819 = get(g_113141, NM(956), SITE(182260)); !truthy(t274819) ? t274819 : Value(less(get(element(G.ART2_708, i_113140), NM(42), SITE(182261)), Value(1.9), 2)); }))); })) ? Value((({ double t274812 = (num(h4_113139) * 0.2); Jmax(t274812, ({ double t274811 = ({ double t274809 = (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182239)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182238)), Value(1.9), 1) ? 0.48 : 0.4)); (t274809 * ({ double t274808 = (num(h4_113139) - num(get(f3_113143, NM(434), SITE(182240)))); (t274808 - (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182242)), Value(1.9), 1) ? (less(global(NM(10), SITE(182241)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113147)); })); }); Jmin(t274811, num((less(get(f3_113143, NM(159), SITE(182245)), Value(200.0), 1) ? Value(({ Value t274810 = get(f3_113143, NM(159), SITE(182243)); (num(t274810) - ((less(get(element(G.ART2_708, i_113140), NM(42), SITE(182244)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113138))); })) : h4_113139))); })); }) / num(h4_113139))) : ((((!truthy(get(f3_113143, NM(62), SITE(182255))) && !truthy(much2_113144)) && !truthy(get(g_113141, NM(956), SITE(182256)))) && less(get(f3_113143, NM(159), SITE(182257)), Value(200.0), 1)) ? Value(({ double t274816 = (less(global(NM(10), SITE(182246)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t274816, ({ double t274815 = (({ double t274813 = (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182248)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182247)), Value(1.9), 1) ? 0.48 : 0.42)); (t274813 * (num(H7_113150) - info_113148)); }) / num(H7_113150)); Jmin(t274815, (({ Value t274814 = get(f3_113143, NM(159), SITE(182249)); (num(t274814) - ((less(get(element(G.ART2_708, i_113140), NM(42), SITE(182250)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113138))); }) / num(H7_113150))); })); })) : (((!truthy(get(f3_113143, NM(62), SITE(182253))) && less(much2_113144, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113140), NM(42), SITE(182254)), Value(1.9), 1)) ? Value(({ double t274817 = (less(get(element(G.ART2_708, i_113140), NM(42), SITE(182251)), Value(3.0), 1) ? 0.58 : 0.48); (t274817 * (less(global(NM(10), SITE(182252)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113147) / num(H7_113150))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113143, NM(62), SITE(182262))) && less(much2_113144, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113140), NM(42), SITE(182263)), Value(3.0), 1)) ? (num(w_113138) * 0.46) : 0.0)), get(f3_113143, NM(62), SITE(182264)), get(f3_113143, NM(260), SITE(182265)), Value(function(w19773, "floor", 0, {f3_113143}, 2)), Value((truthy(({ const Value t274821 = self; invoke(t274821, NM(572), SITE(182266), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113154}; invoke(t274791, NM(451), SITE(182267), t274792, uint32_t(5)); }); }) : call(flat12_113154, undefined, nullptr, uint32_t(0)));
{
Value c2_113235 = ({ const Value t274824 = self; Value t274823 = get(t274824, NM(1063), SITE(182270)); if (!truthy(t274823)) { t274823 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t274824, NM(1063), t274823, SITE(182271)); } t274823; });
if (less(({ const Value t274825 = c2_113235; ({ const Value t274826[] = {({ const Value t274828 = ({ const Value t274827 = get(self, NM(1849), SITE(182272)); !truthy(t274827) ? t274827 : Value(!truthy(get(self, NM(2592), SITE(182273)))); }); !truthy(t274828) ? t274828 : Value(!truthy(get(self, NM(143), SITE(182274)))); }), (truthy(({ const Value t274832 = get(self, NM(2529), SITE(182276)); !truthy(t274832) ? t274832 : ({ Value t274830; t274830 = ({ const Value t274831 = get(self, NM(1595), SITE(182277)); if (t274831.none()) goto L274829; get(t274831, NM(2360), SITE(182278)); }); L274829: t274830; }); })) ? null : get(self, NM(1595), SITE(182275))), (truthy(get(self, NM(2529), SITE(182281))) ? Value(0.0) : ({ const Value t274833 = get(t_113136, NM(1519), SITE(182279)); !t274833.none() ? t274833 : Value((num(get(t_113136, NM(1991), SITE(182280))) / 3.6)); })), ({ const Value t274835 = ({ const Value t274834 = get(self, NM(2640), SITE(182282)); !t274834.none() ? t274834 : get(self, NM(4223), SITE(182283)); }); !t274835.none() ? t274835 : Value(0.0); })}; invoke(t274825, NM(681), SITE(182284), t274826, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113236 = ({ const Value t274836 = get(self, NM(500), SITE(182285)); ({ const Value t274837[] = {get(self, NM(1911), SITE(182286))}; invoke(t274836, NM(480), SITE(182287), t274837, uint32_t(1)); }); }); Value q2_113237 = ({ const Value t274842 = ({ const Value t274840 = ({ const Value t274838 = listed({get(get(C7_113236, NM(329), SITE(182288)), NM(640), SITE(182289)), get(get(C7_113236, NM(329), SITE(182290)), NM(1461), SITE(182291))}); ({ const Value t274839[] = {Value(function(w19774, "", 1, {self}, 2))}; invoke(t274838, NM(16), SITE(182292), t274839, uint32_t(1)); }); }); ({ const Value t274841[] = {Value(function(w19775, "", 1, {}, 2))}; invoke(t274840, NM(208), SITE(182293), t274841, uint32_t(1)); }); }); truthy(t274842) ? t274842 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113238 = ({ Value t274844; t274844 = ({ const Value t274846 = ({ Value t274845 = G.GO3_5548; element(t274845, get(get(self, NM(76), SITE(182294)), NM(104), SITE(182295))); }); if (t274846.none()) goto L274843; ({ const Value t274847[] = {Value(function(w19776, "", 1, {C7_113236}, 2))}; invoke(t274846, NM(208), SITE(182296), t274847, uint32_t(1)); }); }); L274843: t274844; });
(void)({ const double t274848 = (truthy(get(f3_113143, NM(62), SITE(182297))) ? (num(H7_113150) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113150) * 0.3))), H7_113150)) - info_113148) / 2.0)); set(c2_113235, NM(58), Value(t274848), SITE(182298)); t274848; });
double lies4_113239 = Jmin(0.92, num(({ const Value t274849 = get(r4_113155, NM(613), SITE(182299)); truthy(t274849) ? t274849 : Value(0.0); }))); Value soil_113240 = ((lies4_113239 > 0.02) ? ({ const Value t274850 = q2_113237; ({ const Value t274851[] = {Value(function(w19777, "", 2, {Value(lies4_113239)}, 2))}; invoke(t274850, NM(16), SITE(182300), t274851, uint32_t(1)); }); }) : q2_113237);
(void)({ const Value t274852 = c2_113235; ({ const Value t274853[] = {x_113137, box11_113153, get(r4_113155, NM(189), SITE(182301)), ({ Value t274855; t274855 = ({ const Value t274856 = get(r4_113155, NM(189), SITE(182302)); if (t274856.none()) goto L274854; const Value t274857 = get(t274856, NM(193), SITE(182303)); if (t274857.none()) goto L274854; ({ const Value t274858[] = {soil_113240}; call(t274857, t274856, t274858, uint32_t(1)); }); }); L274854: t274855; }), ({ const Value t274862 = ({ Value t274860; t274860 = ({ const Value t274861 = get(self, NM(1595), SITE(182304)); if (t274861.none()) goto L274859; get(t274861, NM(579), SITE(182305)); }); L274859: t274860; }); !t274862.none() ? t274862 : Value((truthy(get(f3_113143, NM(62), SITE(182306))) ? 0.3 : 0.5)); }), ({ const Value t274875 = ({ const Value t274874 = ({ const Value t274873 = ({ Value t274864; t274864 = get(({ const Value t274865 = get(self, NM(2529), SITE(182307)); if (t274865.none()) goto L274863; get(t274865, NM(1830), SITE(182308)); }), NM(91), SITE(182309)); L274863: t274864; }); truthy(t274873) ? t274873 : (truthy(({ const Value t274872 = ({ const Value t274870 = get(self, NM(4197), SITE(182311)); !truthy(t274870) ? t274870 : Value(({ Value t274869 = element(get(self, NM(4197), SITE(182312)), 2.0); equal(t274869, get(get(self, NM(76), SITE(182313)), NM(104), SITE(182314))); })); }); !truthy(t274872) ? t274872 : Value((std::fabs(({ Value t274871 = element(get(self, NM(4197), SITE(182315)), 0.0); (num(t274871) - num(get(self, NM(1911), SITE(182316)))); })) < 60.0)); })) ? element(get(self, NM(4197), SITE(182310)), 1.0) : ({ Value t274867; t274867 = ({ const Value t274868 = pick7_113238; if (t274868.none()) goto L274866; element(t274868, 1.0); }); L274866: t274867; })); }); truthy(t274874) ? t274874 : get(get(C7_113236, NM(329), SITE(182317)), NM(91), SITE(182318)); }); truthy(t274875) ? t274875 : TX(2); }), Value(Jmod(num(get(C7_113236, NM(486), SITE(182319))), 9973.0)), get(c2_113235, NM(58), SITE(182320))}; invoke(t274852, NM(451), SITE(182321), t274853, uint32_t(8)); }); });
}
}
}
(void)({ const Value t274876 = get(r4_113155, NM(188), SITE(182322)); set(self, NM(4202), t274876, SITE(182323)); t274876; });
(void)({ const bool t274878 = ({ Value t274877 = get(r4_113155, NM(1522), SITE(182324)); less(t274877, Value((truthy(get(self, NM(65), SITE(182325))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t274878), SITE(182326)); t274878; });
(void)({ const Value t274879 = get(r4_113155, NM(1522), SITE(182327)); set(self, NM(1522), t274879, SITE(182328)); t274879; });
(void)({ const Value t274881 = (truthy(get(r4_113155, NM(189), SITE(182332))) ? ({ const Value t274880[] = {get(r4_113155, NM(189), SITE(182329)), get(self, NM(500), SITE(182330)), get(self, NM(1911), SITE(182331))}; call(G.within_349, undefined, t274880, uint32_t(3)); }) : null); set(self, NM(756), t274881, SITE(182333)); t274881; });
(void)({ const Value t274882 = get(r4_113155, NM(190), SITE(182334)); set(self, NM(190), t274882, SITE(182335)); t274882; });
(void)({ const Value t274883 = get(r4_113155, NM(372), SITE(182336)); set(self, NM(372), t274883, SITE(182337)); t274883; });
(void)({ const Value t274884 = get(r4_113155, NM(66), SITE(182338)); set(self, NM(66), t274884, SITE(182339)); t274884; });
(void)({ const Value t274887 = ({ const Value t274886 = self; Value t274885 = get(t274886, NM(2186), SITE(182340)); if (!truthy(t274885)) { t274885 = construct(G.RoadFeel_5543, nullptr, uint32_t(0)); set(t274886, NM(2186), t274885, SITE(182341)); } t274885; }); ({ const Value t274888[] = {made(SHAPE(2760), {get(self, NM(500), SITE(182342)), get(r4_113155, NM(501), SITE(182343)), get(self, NM(1911), SITE(182344)), ({ const Value t274889 = get(t_113136, NM(1519), SITE(182345)); !t274889.none() ? t274889 : Value((num(get(t_113136, NM(1991), SITE(182346))) / 3.6)); }), Value(({ Value t274893 = get(({ const Value t274890 = get(element(G.ART2_708, i_113140), NM(236), SITE(182347)); ({ const Value t274891[] = {Value((-1.0))}; invoke(t274890, NM(81), SITE(182348), t274891, uint32_t(1)); }); }), NM(7), SITE(182349)); (num(t274893) - (num(({ Value t274892 = get(element(G.ART2_708, i_113140), NM(166), SITE(182350)); add(t274892, get(element(G.ART2_708, i_113140), NM(394), SITE(182351))); })) / 2.0)); })), get(self, NM(4223), SITE(182352)), ({ Value t274895; t274895 = ({ const Value t274896 = get(get(self, NM(2202), SITE(182353)), NM(186), SITE(182354)); if (t274896.none()) goto L274894; get(t274896, NM(2690), SITE(182355)); }); L274894: t274895; }), get(get(self, NM(2202), SITE(182356)), NM(435), SITE(182357)), ({ const Value t274897 = get(get(self, NM(2202), SITE(182358)), NM(271), SITE(182359)); truthy(t274897) ? t274897 : Value(0.0); }), Value(less(get(g_113141, NM(702), SITE(182360)), Value(2.0), 1)), get(({ const Value t274898[] = {get(self, NM(500), SITE(182361))}; call(G.liveOf_2669, undefined, t274898, uint32_t(1)); }), NM(827), SITE(182362)), get(r4_113155, NM(613), SITE(182363)), get(get(r4_113155, NM(501), SITE(182364)), NM(754), SITE(182365)), Value((less(get(get(self, NM(1098), SITE(182366)), NM(442), SITE(182367)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(182368))))), (truthy(get(self, NM(143), SITE(182370))) ? null : get(self, NM(1098), SITE(182369)))}), Value(function(w19778, "", 2, {self}, 2))}; invoke(t274887, NM(681), SITE(182371), t274888, uint32_t(2)); }); });
{
Value A3_113248 = get(self, NM(756), SITE(182372)); double l2_113249 = (truthy(A3_113248) ? (num(({ Value t274900 = ({ Value t274899 = element(A3_113248, 0.0); add(t274899, element(A3_113248, 1.0)); }); add(t274900, element(A3_113248, 2.0)); })) / 3.0) : 0.0); double p_113250 = (l2_113249 * ({ Value t274918 = ({ const Value t274901 = get(r4_113155, NM(613), SITE(182373)); truthy(t274901) ? t274901 : Value(0.0); }); Value t274919 = ({ const Value t274905 = ({ Value t274903; t274903 = ({ const Value t274904 = get(r4_113155, NM(189), SITE(182374)); if (t274904.none()) goto L274902; get(t274904, NM(1246), SITE(182375)); }); L274902: t274903; }); truthy(t274905) ? t274905 : Value(0.0); }); Value t274920 = ({ const Value t274906 = get(get(r4_113155, NM(501), SITE(182376)), NM(534), SITE(182377)); truthy(t274906) ? t274906 : Value(0.0); }); double t274921 = (truthy(({ Value t274908; t274908 = ({ const Value t274910 = ({ const Value t274909 = get(get(get(self, NM(500), SITE(182378)), NM(104), SITE(182379)), NM(675), SITE(182380)); if (t274909.none()) goto L274907; element(t274909, get(get(r4_113155, NM(501), SITE(182381)), NM(650), SITE(182382))); }); if (t274910.none()) goto L274907; get(t274910, NM(744), SITE(182383)); }); L274907: t274908; })) ? 0.7 : 0.0); double t274922 = (truthy(get(get(get(self, NM(500), SITE(182384)), NM(104), SITE(182385)), NM(1064), SITE(182386))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t274918), num(t274919)), num(t274920)), t274921), t274922), num(({ const Value t274917 = ({ const Value t274916 = ({ const Value t274912 = get(self, NM(1849), SITE(182387)); !truthy(t274912) ? t274912 : Value(equal(get(({ const Value t274911 = get(self, NM(3851), SITE(182388)); invoke(t274911, NM(4193), SITE(182389), nullptr, uint32_t(0)); }), NM(956), SITE(182390)), Value(1.0))); }); !truthy(t274916) ? t274916 : ({ Value t274914; t274914 = ({ const Value t274915 = get(self, NM(1595), SITE(182391)); if (t274915.none()) goto L274913; get(t274915, NM(1223), SITE(182392)); }); L274913: t274914; }); }); truthy(t274917) ? t274917 : Value(0.0); }))), 0.3); }));
(void)({ const Value t274923 = G.EYE_113; const Value t274925 = get(t274923, NM(36), SITE(182393)); const Value t274926 = add(t274925, Value((({ Value t274928 = ({ const Value t274927[] = {Value(((p_113250 - 0.3) / 0.2))}; call(G.clamp35_5556, undefined, t274927, uint32_t(1)); }); (num(t274928) - num(get(G.EYE_113, NM(36), SITE(182394)))); }) * 0.06))); set(t274923, NM(36), t274926, SITE(182395)); t274926; });
(void)({ const double t274929 = p_113250; set(self, NM(323), Value(t274929), SITE(182396)); t274929; });
Value B14_113251 = get(get(global(NM(5), SITE(182397)), NM(6), SITE(182398)), NM(18), SITE(182399)); Value on14_113252 = ({ const Value t274930 = B14_113251; ({ const Value t274931[] = {TX(290)}; invoke(t274930, NM(2082), SITE(182400), t274931, uint32_t(1)); }); });
if ((truthy(on14_113252) ? less(get(G.EYE_113, NM(36), SITE(182401)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(182402)), Value(0.65), 1))) {
(void)({ const Value t274932 = B14_113251; ({ const Value t274933[] = {TX(290), Value(!truthy(on14_113252))}; invoke(t274932, NM(19), SITE(182403), t274933, uint32_t(2)); }); });
}
}
(void)({ const Value t274935 = ({ const Value t274934 = get(get(r4_113155, NM(501), SITE(182404)), NM(754), SITE(182405)); truthy(t274934) ? t274934 : Value(0.0); }); set(self, NM(4212), t274935, SITE(182406)); t274935; });
(void)({ const Value t274937 = ({ const Value t274936 = get(r4_113155, NM(613), SITE(182407)); truthy(t274936) ? t274936 : Value(0.0); }); set(self, NM(4213), t274937, SITE(182408)); t274937; });
(void)({ const Value t274938 = get(get(r4_113155, NM(501), SITE(182409)), NM(92), SITE(182410)); set(self, NM(92), t274938, SITE(182411)); t274938; });
(void)({ const bool t274939 = !!truthy(get(get(r4_113155, NM(501), SITE(182412)), NM(751), SITE(182413))); set(self, NM(590), Value(t274939), SITE(182414)); t274939; });
(void)({ const bool t274940 = !!truthy(get(get(r4_113155, NM(501), SITE(182415)), NM(720), SITE(182416))); set(self, NM(720), Value(t274940), SITE(182417)); t274940; });
Value o_113156 = ({ const Value t274941 = get(self, NM(500), SITE(182418)); ({ const Value t274942[] = {get(self, NM(1911), SITE(182419)), get(self, NM(488), SITE(182420))}; invoke(t274941, NM(81), SITE(182421), t274942, uint32_t(2)); }); }); double hh_113157 = std::floor(Jmod(num(get(self, NM(488), SITE(182422))), 24.0)); double mm_113158 = std::floor((Jmod(num(get(self, NM(488), SITE(182423))), 1.0) * 60.0)); double y_113159 = (({ double t274943 = ((num(H7_113150) - num(lie2_113149)) - info_113148); (t274943 - (truthy(get(f3_113143, NM(62), SITE(182425))) ? (num(get(f3_113143, NM(3855), SITE(182424))) - info_113148) : 0.0)); }) + 12.0); Value up6_113160 = ({ const Value t274944 = self; ({ const Value t274945[] = {Value((num(get(o_113156, NM(674), SITE(182426))) * 100.0))}; invoke(t274944, NM(700), SITE(182427), t274945, uint32_t(1)); }); });
(void)({ const Value t274946 = TX(13); set(x_113137, NM(31), t274946, SITE(182428)); t274946; });
{

{
double go4_113260 = (truthy(get(self, NM(530), SITE(182429))) ? 0.3 : 1.0);
(void)({ const Value t274949 = (({ Value t274948 = get(self, NM(1052), SITE(182432)); equal(t274948, ({ 0.0; undefined; })); }) ? Value(go4_113260) : ({ Value t274947 = get(self, NM(1052), SITE(182430)); add(t274947, Value(((go4_113260 - num(get(self, NM(1052), SITE(182431)))) * 0.08))); })); set(self, NM(1052), t274949, SITE(182433)); t274949; });
}
if (truthy(get(f3_113143, NM(13), SITE(182434)))) {
(void)({ double t274951 = ({ Value t274950 = add(get(f3_113143, NM(13), SITE(182435)), Value(34.0)); (num(t274950) * (0.35 + (0.3 * num(get(self, NM(1052), SITE(182436)))))); }); f19780(0.0, Value(t274951), (0.5 * num(get(self, NM(1052), SITE(182437)))), Value(0.0), x_113137, w_113138); });
}
if (truthy(({ const Value t274954 = ({ const Value t274953 = ({ const double t274952 = foot8_113151; !truthy(t274952) ? Value(t274952) : Value(less(much2_113144, Value(3.0), 0)); }); !truthy(t274953) ? t274953 : get(self, NM(1849), SITE(182438)); }); !truthy(t274954) ? t274954 : Value(equal(get(g_113141, NM(956), SITE(182439)), Value(1.0))); }))) {
{
double s2_113261 = ((num(H7_113150) - num(get(f3_113143, NM(3855), SITE(182440)))) - 14.0);
(void)f19780((s2_113261 - 40.0), Value(s2_113261), 0.0, Value(0.56), x_113137, w_113138);
(void)f19780(s2_113261, H7_113150, 0.56, Value(0.82), x_113137, w_113138);
}
} else {
if (truthy(foot8_113151)) {
(void)({ double t274955 = (num(H7_113150) - foot8_113151); f19780(t274955, H7_113150, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(530), SITE(182441))) ? 0.0 : 0.5))}), much2_113144), x_113137, w_113138); });
} else {
if (truthy(info_113148)) {
{
double a2_113262 = (truthy(({ const Value t274956 = get(self, NM(1849), SITE(182442)); !truthy(t274956) ? t274956 : Value(equal(get(g_113141, NM(956), SITE(182443)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t274957 = ((num(H7_113150) - info_113148) - 22.0); f19780(t274957, Value((num(H7_113150) - info_113148)), 0.0, Value(a2_113262), x_113137, w_113138); });
(void)({ const Value t274958 = glue({TX(21), Value(a2_113262), TX(22)}); set(x_113137, NM(27), t274958, SITE(182444)); t274958; });
(void)({ const Value t274959 = x_113137; ({ const Value t274960[] = {Value(0.0), Value((num(H7_113150) - info_113148)), w_113138, Value(info_113148)}; invoke(t274959, NM(46), SITE(182445), t274960, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t274965 = ({ const Value t274964 = ({ const Value t274963 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t274963) ? t274963 : Value(!truthy(({ const Value t274961 = get(get(global(NM(5), SITE(182446)), NM(6), SITE(182447)), NM(18), SITE(182448)); ({ const Value t274962[] = {TX(2903)}; invoke(t274961, NM(2082), SITE(182449), t274962, uint32_t(1)); }); }))); }); !truthy(t274964) ? t274964 : Value((less(get(t_113136, NM(2000), SITE(182450)), Value(99.5), 0) || less(get(t_113136, NM(2007), SITE(182451)), Value(99.5), 0))); }); set(self, NM(4235), t274965, SITE(182452)); t274965; });
Value L5_113263 = ({ const Value t274966 = self; ({ const Value t274967[] = {f3_113143, w_113138, Value(y_113159), H7_113150}; invoke(t274966, NM(433), SITE(182453), t274967, uint32_t(4)); }); }); Value a2_113264 = (truthy(({ const Value t274970 = ({ const Value t274969 = get(f3_113143, NM(62), SITE(182455)); !truthy(t274969) ? t274969 : get(get(self, NM(76), SITE(182456)), NM(682), SITE(182457)); }); !truthy(t274970) ? t274970 : Value(less(much2_113144, Value(2.0), 0)); })) ? (truthy(L5_113263) ? Value(1.0) : ({ const Value t274968[] = {Value(((1.0 - num(get(self, NM(1052), SITE(182454)))) / 0.7))}; call(G.clamp35_5556, undefined, t274968, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t274971 = L5_113263; set(self, NM(535), t274971, SITE(182458)); t274971; });
if (truthy(({ const Value t274978 = ({ const Value t274977 = ({ const Value t274974 = ({ const Value t274973 = ({ const Value t274972 = get(f3_113143, NM(62), SITE(182459)); !truthy(t274972) ? t274972 : Value(!truthy(much2_113144)); }); !truthy(t274973) ? t274973 : get(self, NM(1849), SITE(182460)); }); !truthy(t274974) ? t274974 : get(self, NM(1595), SITE(182461)); }); !truthy(t274977) ? t274977 : ({ const Value t274975 = get(get(global(NM(5), SITE(182462)), NM(6), SITE(182463)), NM(18), SITE(182464)); ({ const Value t274976[] = {TX(5117)}; invoke(t274975, NM(2082), SITE(182465), t274976, uint32_t(1)); }); }); }); !truthy(t274978) ? t274978 : get(f3_113143, NM(4236), SITE(182466)); }))) {
{
Value m4_113265 = get(f3_113143, NM(4236), SITE(182467));
(void)({ double t274980 = (num(get(m4_113265, NM(12), SITE(182468))) - 12.0); double t274981 = ({ Value t274979 = get(m4_113265, NM(2081), SITE(182469)); (num(t274979) - (truthy(get(f3_113143, NM(137), SITE(182470))) ? 80.0 : 114.0)); }); Value t274982 = add(get(m4_113265, NM(595), SITE(182471)), Value(12.0)); f7(x_113137, t274980, t274981, t274982, add(get(m4_113265, NM(2081), SITE(182472)), Value(6.0)), MISSING); });
}
}
if (less(a2_113264, Value(0.02), 1)) {
{
(void)({ const Value t274983 = x_113137; invoke(t274983, NM(35), SITE(182473), nullptr, uint32_t(0)); });
(void)({ const Value t274984 = a2_113264; set(x_113137, NM(30), t274984, SITE(182474)); t274984; });
if (truthy(({ const Value t274987 = L5_113263; !truthy(t274987) ? t274987 : ({ const Value t274985 = get(get(global(NM(5), SITE(182475)), NM(6), SITE(182476)), NM(18), SITE(182477)); ({ const Value t274986[] = {TX(5117)}; invoke(t274985, NM(2082), SITE(182478), t274986, uint32_t(1)); }); }); }))) {
(void)({ double t274990 = (num(get(L5_113263, NM(7), SITE(182479))) - 12.0); double t274991 = (num(get(L5_113263, NM(8), SITE(182480))) - 4.0); Value t274992 = add(({ Value t274988 = get(L5_113263, NM(7), SITE(182481)); add(t274988, get(L5_113263, NM(4), SITE(182482))); }), Value(12.0)); f7(x_113137, t274990, t274991, t274992, add(({ Value t274989 = get(L5_113263, NM(8), SITE(182483)); add(t274989, get(L5_113263, NM(140), SITE(182484))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t274993 = self; ({ const Value t274994[] = {x_113137, ({ const Value t274995 = L5_113263; truthy(t274995) ? t274995 : made(SHAPE(2233), {Value((num(w_113138) * 0.22)), Value(1.0), Value((num(w_113138) * 0.56)), Value(48.0)}); }), get(self, NM(500), SITE(182485)), made(SHAPE(2761), {get(self, NM(1911), SITE(182486)), get(self, NM(488), SITE(182487)), Value(((mph_113142 ? 10.0 : 8.0) * (truthy(({ const Value t274996 = L5_113263; !truthy(t274996) ? t274996 : Value(less(get(L5_113263, NM(4), SITE(182489)), Value(300.0), 0)); })) ? (less(get(L5_113263, NM(4), SITE(182488)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t274993, NM(4241), SITE(182490), t274994, uint32_t(4)); }); });
(void)({ const Value t274997 = x_113137; invoke(t274997, NM(40), SITE(182491), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113144, Value(2.0), 0)) {
(void)({ const Value t274998 = self; ({ const Value t274999[] = {x_113137, (truthy(get(f3_113143, NM(62), SITE(182494))) ? Value(((2.0 * num(get(get(self, NM(1044), SITE(182492)), NM(7), SITE(182493)))) + 40.0)) : w_113138), Value((truthy(get(f3_113143, NM(62), SITE(182497))) ? (num(get(get(self, NM(1044), SITE(182495)), NM(8), SITE(182496))) - 12.0) : (y_113159 - (truthy(much2_113144) ? 44.0 : 66.0))))}; invoke(t274998, NM(4245), SITE(182498), t274999, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113143, NM(62), SITE(182499))) && less(much2_113144, Value(3.0), 0))) {
{
double top3_113266 = ({ double t275001 = ((num(H7_113150) - info_113148) - 8.0); (t275001 - (truthy(({ const Value t275000 = get(self, NM(2529), SITE(182500)); !truthy(t275000) ? t275000 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113267 = (truthy(({ const Value t275008 = ({ const Value t275003 = get(get(global(NM(5), SITE(182502)), NM(6), SITE(182503)), NM(18), SITE(182504)); ({ const Value t275004[] = {TX(5117)}; invoke(t275003, NM(2082), SITE(182505), t275004, uint32_t(1)); }); }); !truthy(t275008) ? t275008 : ({ Value t275006; t275006 = ({ const Value t275007 = get(self, NM(1595), SITE(182506)); if (t275007.none()) goto L275005; get(t275007, NM(2630), SITE(182507)); }); L275005: t275006; }); })) ? ({ const Value t275002[] = {get(self, NM(1595), SITE(182501)), Value(0.0), w_113138}; call(G.crest_47, undefined, t275002, uint32_t(3)); }) : Value(9999.0)); double lane3_113268 = (num(({ const Value t275009 = get(st6_113152, NM(433), SITE(182508)); !t275009.none() ? t275009 : Value(0.9); })) * num(H7_113150)); double car3_113269 = ((!truthy(get(self, NM(1849), SITE(182511))) && (lane3_113268 > (top3_113266 - 24.0))) ? ((lane3_113268 - ({ Value t275011 = get(element(G.ART2_708, i_113140), NM(42), SITE(182509)); (num(t275011) * num(({ const Value t275010 = get(self, NM(4202), SITE(182510)); truthy(t275010) ? t275010 : Value(14.0); }))); })) - 12.0) : top3_113266);
(void)({ const Value t275012[] = {Value((less(in__113267, Value(9000.0), 0) ? (num(in__113267) - 8.0) : car3_113269))}; call(G.tell_46, undefined, t275012, uint32_t(1)); });
}
}
if (truthy(({ const Value t275016 = ({ const Value t275013 = get(f3_113143, NM(62), SITE(182512)); !truthy(t275013) ? t275013 : Value(less(much2_113144, Value(3.0), 0)); }); !truthy(t275016) ? t275016 : Value(!truthy(({ const Value t275014 = get(get(global(NM(5), SITE(182513)), NM(6), SITE(182514)), NM(18), SITE(182515)); ({ const Value t275015[] = {TX(5117)}; invoke(t275014, NM(2082), SITE(182516), t275015, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275017[] = {x_113137, w_113138, Value((num(h4_113139) * 0.38)), h4_113139, Value(({ double t275019 = (0.35 + (0.16 * num(({ const Value t275018 = get(G.HUD_71, NM(1444), SITE(182517)); truthy(t275018) ? t275018 : Value(0.0); })))); (t275019 * num(get(G.EYE_113, NM(36), SITE(182518)))); }))}; call(G.dusk_102, undefined, t275017, uint32_t(5)); });
}
Value soft9_113162 = (truthy(get(f3_113143, NM(62), SITE(182520))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(182519)));
(void)({ const Value t275021 = ({ const Value t275020[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275020, uint32_t(2)); }); set(x_113137, NM(26), t275021, SITE(182521)); t275021; });
(void)({ const Value t275022 = TX(13); set(x_113137, NM(31), t275022, SITE(182522)); t275022; });
Value l_113163 = get(f3_113143, NM(117), SITE(182523)); double e_113164 = (num(w_113138) - num(get(f3_113143, NM(61), SITE(182524)))); double m3_113165 = (e_113164 - num(l_113163));
Value inside13_113166 = ({ const bool t275025 = !!truthy(get(self, NM(1595), SITE(182525))); !t275025 ? Value(t275025) : ({ const Value t275023 = get(get(global(NM(5), SITE(182526)), NM(6), SITE(182527)), NM(18), SITE(182528)); ({ const Value t275024[] = {TX(5117)}; invoke(t275023, NM(2082), SITE(182529), t275024, uint32_t(1)); }); }); });
Value trip4_113167 = (({ Value t275029 = get(self, NM(792), SITE(182534)); less(t275029, get(self, NM(2591), SITE(182535)), 1); }) ? glue({({ const Value t275027 = Value(f19779(Value(({ Value t275026 = get(self, NM(792), SITE(182530)); (num(t275026) - num(get(self, NM(2591), SITE(182531)))); })), mph_113142)); ({ const Value t275028[] = {Value(1.0)}; invoke(t275027, NM(437), SITE(182532), t275028, uint32_t(1)); }); }), TX(67), (mph_113142 ? TX(1251) : TX(762)), TX(2640)}) : (truthy(get(self, NM(792), SITE(182533))) ? TX(3486) : TX(2))); Value TRIP0_113168 = TX(14740);
Value lay5_113169 = Value(function(w19781, "lay5", 2, {l_113163, x_113137, Value(e_113164), inside13_113166, Value(reinterpret_cast<uint64_t>(wedge2_113172), 0), soft9_113162, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), self}, 2));

Value peak3_113171 = Value(function(w19791, "peak3", 2, {x_113137, soft9_113162}, 2));
if ((std::fabs(num(up6_113160)) > 0.4)) {
(void)({ const bool t275030 = less(up6_113160, Value(0.0), 0); set(self, NM(1257), Value(t275030), SITE(182536)); t275030; });
}
wedge2_113172->v = Value(function(w19792, "wedge2", 2, {x_113137, soft9_113162, self}, 2));
bool narrow2_113173 = (m3_113165 < 380.0);
if (narrow2_113173) {
(void)({ const Value t275032 = ({ const Value t275031[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t275031, uint32_t(2)); }); set(x_113137, NM(26), t275032, SITE(182537)); t275032; });
}
Value ft_113174 = (mph_113142 ? TX(2995) : TX(249)); Value len3_113175 = (mph_113142 ? TX(1251) : TX(762)); Value limit_113176 = (truthy(get(o_113156, NM(733), SITE(182540))) ? glue({TX(14741), (mph_113142 ? Value((Jround(((num(get(o_113156, NM(733), SITE(182538))) / 1.609) / 5.0)) * 5.0)) : get(o_113156, NM(733), SITE(182539)))}) : TX(14742)); Value dry6_113177 = (truthy(({ const Value t275034 = ({ const Value t275033 = get(t_113136, NM(2696), SITE(182542)); truthy(t275033) ? t275033 : Value(less(get(t_113136, NM(2616), SITE(182543)), Value(30.0), 0)); }); !truthy(t275034) ? t275034 : Value(less(get(t_113136, NM(2616), SITE(182544)), Value(0.0), 3)); })) ? glue({TX(14743), Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182541))) * 1000.0)), mph_113142))), TX(67), len3_113175}) : TX(2));
if ((f19779(Value((num(get(t_113136, NM(2616), SITE(182545))) * 1000.0)), mph_113142) > 990.0)) {
(void)({ const Value t275035 = i_113140; set(self, NM(4246), t275035, SITE(182546)); t275035; });
}
bool long4_113178 = equal(get(self, NM(4246), SITE(182547)), i_113140);
pour_113179->v = Value((less(get(self, NM(1267), SITE(182548)), Value(0.0), 1) && less(get(t_113136, NM(2585), SITE(182549)), Value(0.0), 1))); fuel2_113180->v = glue({TX(14744), ({ const Value t275036[] = {get(t_113136, NM(2585), SITE(182550))}; call(G.litres_90, undefined, t275036, uint32_t(1)); }), TX(67), ({ const Value t275037 = G.U_21; ({ const Value t275038[] = {TX(5326)}; invoke(t275037, NM(91), SITE(182551), t275038, uint32_t(1)); }); })}); Value FUEL0_113181 = glue({TX(14745), ({ const Value t275039 = G.U_21; ({ const Value t275040[] = {TX(5326)}; invoke(t275039, NM(91), SITE(182552), t275040, uint32_t(1)); }); })}); level2_113182->v = Value(function(w19793, "level2", 2, {x_113137, FUEL0_113181, t_113136, self}, 2));
Value top__113184 = (truthy(get(o_113156, NM(733), SITE(182555))) ? (mph_113142 ? Value((Jround(((num(get(o_113156, NM(733), SITE(182553))) / 1.609) / 5.0)) * 5.0)) : get(o_113156, NM(733), SITE(182554))) : Value(0.0)); bool over25_113185 = (less(top__113184, Value(0.0), 1) && ({ double t275043 = ({ double t275042 = std::fabs(num(({ const Value t275041 = get(t_113136, NM(1991), SITE(182556)); truthy(t275041) ? t275041 : Value(0.0); }))); (t275042 * num(get(G.U_21, NM(152), SITE(182557)))); }); (t275043 > ((num(top__113184) * 1.03) + 1.0)); })); Value S44_113186 = get(G.HUD_71, NM(1173), SITE(182558));
(void)({ const Value t275044 = top__113184; set(S44_113186, NM(13), t275044, SITE(182559)); t275044; });
(void)({ const bool t275045 = (mph_113142 && (equal(get(G.U_21, NM(1221), SITE(182560)), Value(1.0)) || equal(get(get(get(self, NM(500), SITE(182561)), NM(104), SITE(182562)), NM(1427), SITE(182563)), TX(758)))); set(S44_113186, NM(2666), Value(t275045), SITE(182564)); t275045; });
(void)({ const bool t275050 = (truthy(get(self, NM(2529), SITE(182569))) ? !!truthy(({ Value t275047; t275047 = ({ const Value t275049 = ({ const Value t275048 = get(get(self, NM(2529), SITE(182565)), NM(653), SITE(182566)); if (t275048.none()) goto L275046; get(t275048, NM(806), SITE(182567)); }); if (t275049.none()) goto L275046; get(t275049, NM(845), SITE(182568)); }); L275046: t275047; })) : over25_113185); set(S44_113186, NM(159), Value(t275050), SITE(182570)); t275050; });
(void)({ const bool t275051 = !!truthy(dry6_113177); set(S44_113186, NM(433), Value(t275051), SITE(182571)); t275051; });
(void)({ const Value t275052 = pour_113179->v; set(S44_113186, NM(1267), t275052, SITE(182572)); t275052; });
(void)({ const double t275056 = ({ Value t275055 = get(t_113136, NM(2585), SITE(182573)); (num(t275055) / num(({ const Value t275054 = ({ const Value t275053 = get(self, NM(775), SITE(182574)); truthy(t275053) ? t275053 : get(t_113136, NM(2585), SITE(182575)); }); truthy(t275054) ? t275054 : Value(1.0); }))); }); set(S44_113186, NM(280), Value(t275056), SITE(182576)); t275056; });
(void)({ const bool t275057 = long4_113178; set(S44_113186, NM(282), Value(t275057), SITE(182577)); t275057; });
(void)({ const Value t275058 = (less(get(t_113136, NM(2616), SITE(182580)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182578))) * 1000.0)), mph_113142))))) : (less(get(t_113136, NM(2585), SITE(182579)), Value(0.0), 1) ? TX(2920) : TX(10))); set(S44_113186, NM(2616), t275058, SITE(182581)); t275058; });
(void)({ const Value t275059 = len3_113175; set(S44_113186, NM(85), t275059, SITE(182582)); t275059; });
(void)({ const Value t275063 = (truthy(get(self, NM(792), SITE(182587))) ? listed({TX(2900), ({ const Value t275061 = Value(Jmax(0.0, f19779(Value(({ Value t275060 = get(self, NM(792), SITE(182583)); (num(t275060) - num(get(self, NM(2591), SITE(182584)))); })), mph_113142))); ({ const Value t275062[] = {Value(1.0)}; invoke(t275061, NM(437), SITE(182585), t275062, uint32_t(1)); }); }), len3_113175, get(G.C_30, NM(39), SITE(182586)), TX(2901)}) : null); set(S44_113186, NM(792), t275063, SITE(182588)); t275063; });
{
Value k_113310 = get(self, NM(113), SITE(182589)); Value s2_113311 = get(self, NM(1911), SITE(182590));
if (((((!truthy(k_113310) || ({ Value t275064 = get(k_113310, NM(4), SITE(182591)); !equal(t275064, get(self, NM(500), SITE(182592))); })) || less(s2_113311, get(k_113310, NM(103), SITE(182593)), 1)) || less(s2_113311, Value((num(get(k_113310, NM(123), SITE(182594))) - 50.0)), 0)) || (less(get(k_113310, NM(103), SITE(182595)), Value(100000000.0), 1) && less(s2_113311, add(get(k_113310, NM(123), SITE(182596)), Value(5000.0)), 1)))) {
{
Value q2_113314 = ({ const Value t275065 = get(self, NM(500), SITE(182597)); ({ const Value t275066[] = {s2_113311, TX(54)}; invoke(t275065, NM(682), SITE(182598), t275066, uint32_t(2)); }); });
(void)({ const Value t275067 = made(SHAPE(2762), {get(self, NM(500), SITE(182599)), s2_113311, (truthy(q2_113314) ? get(q2_113314, NM(103), SITE(182600)) : Value(1000000000.0))}); set(self, NM(113), t275067, SITE(182601)); t275067; });
}
}
double m4_113312 = (num(get(get(self, NM(113), SITE(182602)), NM(103), SITE(182603))) - num(s2_113311)); double v_113313 = f19779(Value(m4_113312), mph_113142);
(void)({ const Value t275070 = ((m4_113312 > 100000000.0) ? null : listed({TX(14746), ({ const Value t275068 = Value(v_113313); ({ const Value t275069[] = {Value(((v_113313 < 99.95) ? 1.0 : 0.0))}; invoke(t275068, NM(437), SITE(182604), t275069, uint32_t(1)); }); }), len3_113175, get(G.C_30, NM(39), SITE(182605)), TX(2901)})); set(S44_113186, NM(113), t275070, SITE(182606)); t275070; });
}
(void)({ const Value t275073 = glue({Value(hh_113157), TX(115), ({ const Value t275071 = Value(toStr(Value(mm_113158))); ({ const Value t275072[] = {Value(2.0), TX(10)}; invoke(t275071, NM(1194), SITE(182607), t275072, uint32_t(2)); }); })}); set(S44_113186, NM(502), t275073, SITE(182608)); t275073; });
(void)({ const Value t275076 = glue({(less(up6_113160, Value(0.5), 1) ? TX(2973) : (less(up6_113160, Value((-0.5)), 0) ? TX(5095) : TX(2))), ({ const Value t275074 = Value(std::fabs(num(up6_113160))); ({ const Value t275075[] = {Value(0.0)}; invoke(t275074, NM(437), SITE(182609), t275075, uint32_t(1)); }); })}); set(S44_113186, NM(700), t275076, SITE(182610)); t275076; });
{
Value q2_113315 = ({ const Value t275080 = ({ Value t275078; t275078 = ({ const Value t275079 = get(self, NM(4207), SITE(182611)); if (t275079.none()) goto L275077; get(t275079, NM(39), SITE(182612)); }); L275077: t275078; }); truthy(t275080) ? t275080 : TX(2); }); Value i2_113316 = ({ const Value t275081 = q2_113315; ({ const Value t275082[] = {TX(67)}; invoke(t275081, NM(229), SITE(182613), t275082, uint32_t(1)); }); });
(void)({ const Value t275087 = (less(i2_113316, Value(0.0), 1) ? listed({({ const Value t275083 = q2_113315; ({ const Value t275084[] = {Value(0.0), i2_113316}; invoke(t275083, NM(74), SITE(182614), t275084, uint32_t(2)); }); }), ({ const Value t275085 = q2_113315; ({ const Value t275086[] = {add(i2_113316, Value(1.0))}; invoke(t275085, NM(74), SITE(182615), t275086, uint32_t(1)); }); })}) : listed({TX(2920), TX(2)})); set(S44_113186, NM(219), t275087, SITE(182616)); t275087; });
}
(void)({ const Value t275088[] = {(truthy(get(self, NM(1849), SITE(182618))) ? get(g_113141, NM(956), SITE(182617)) : Value(0.0)), get(self, NM(1595), SITE(182619))}; call(G.glare_101, undefined, t275088, uint32_t(2)); });
if (truthy(({ const Value t275089 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t275089) ? t275089 : get(f3_113143, NM(434), SITE(182620)); }))) {
(void)({ const Value t275090[] = {x_113137, w_113138, Value(({ double t275091 = (((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182621)))) - (truthy(prof_113147) ? prof_113147 : 0.0)) - 30.0); (t275091 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(182622))))); })), h4_113139, Value(({ double t275092 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(182623))))); (t275092 * num(get(G.EYE_113, NM(36), SITE(182624)))); }))}; call(G.dusk_102, undefined, t275090, uint32_t(5)); });
}
Value own9_113187 = (truthy(({ const bool t275103 = equal(much2_113144, Value(1.0)); !t275103 ? Value(t275103) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113143, NM(62), SITE(182634)) : inside13_113166); })) ? ({ const Value t275093[] = {({ const Value t275094 = get(self, NM(3851), SITE(182625)); invoke(t275094, NM(2431), SITE(182626), nullptr, uint32_t(0)); }), t_113136, ({ const Value t275096 = self; Value t275095 = get(t275096, NM(4242), SITE(182627)); if (!truthy(t275095)) { t275095 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275096, NM(4242), t275095, SITE(182628)); } t275095; }), (truthy(inside13_113166) ? get((equal(({ Value t275101; t275101 = ({ const Value t275102 = get(self, NM(2323), SITE(182631)); if (t275102.none()) goto L275100; get(t275102, NM(495), SITE(182632)); }); L275100: t275101; }), i_113140) ? get(self, NM(2323), SITE(182629)) : ({ const Value t275099 = ({ Obj* t275097 = object(2); t275097->put(NM(495), i_113140); copyInto(t275097, ({ const Value t275098[] = {i_113140}; call(G.saying_223, undefined, t275098, uint32_t(1)); })); Value{t275097}; }); set(self, NM(2323), t275099, SITE(182630)); t275099; })), NM(112), SITE(182633)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t275093, uint32_t(4)); }) : Value(array()));
Value wordy_113188 = ({ const Value t275104 = own9_113187; ({ const Value t275105[] = {Value(function(w19795, "", 1, {}, 2))}; invoke(t275104, NM(16), SITE(182635), t275105, uint32_t(1)); }); }); Value oneway_113189 = listed({limit_113176, TX(14747), Value(0.0), (over25_113185 ? get(G.C_30, NM(32), SITE(182636)) : get(G.C_30, NM(39), SITE(182637)))}); Value tank3_113190 = listed({fuel2_113180->v, FUEL0_113181, Value(0.0), (truthy(pour_113179->v) ? TX(12) : (truthy(dry6_113177) ? get(G.C_30, NM(32), SITE(182638)) : Value(0.0)))});
double over__113191 = (truthy(({ const Value t275109 = ({ const Value t275108 = ({ const Value t275107 = get(f3_113143, NM(62), SITE(182641)); !truthy(t275107) ? t275107 : Value(!truthy(inside13_113166)); }); !truthy(t275108) ? t275108 : get(self, NM(1849), SITE(182642)); }); !truthy(t275109) ? t275109 : Value(equal(get(g_113141, NM(956), SITE(182643)), Value(0.0))); })) ? (less(w_113138, Value(700.0), 0) ? (truthy(get(f3_113143, NM(137), SITE(182639))) ? 0.0 : 18.0) : (truthy(({ const Value t275106 = get(f3_113143, NM(137), SITE(182640)); !truthy(t275106) ? t275106 : Value(equal(i_113140, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113192 = (truthy(({ const Value t275117 = ({ const Value t275116 = get(f3_113143, NM(62), SITE(182648)); !truthy(t275116) ? t275116 : ({ const Value t275114 = get(get(global(NM(5), SITE(182649)), NM(6), SITE(182650)), NM(18), SITE(182651)); ({ const Value t275115[] = {TX(5117)}; invoke(t275114, NM(2082), SITE(182652), t275115, uint32_t(1)); }); }); }); !truthy(t275117) ? t275117 : get(self, NM(1595), SITE(182653)); })) ? Value(Jmin((e_113164 - 104.0), num(({ const Value t275110 = get(self, NM(1595), SITE(182644)); ({ const Value t275111[] = {({ Value t275112 = add(l_113163, Value(G.BIG_65)); add(t275112, Value((truthy(get(f3_113143, NM(137), SITE(182645))) ? 10.0 : 16.0))); }), Value((y_113159 - 11.0)), Value(e_113164), Value((y_113159 + 20.0))}; invoke(t275110, NM(735), SITE(182646), t275111, uint32_t(4)); }); })))) : ({ Value t275113 = add(l_113163, Value(G.BIG_65)); add(t275113, Value((truthy(get(f3_113143, NM(137), SITE(182647))) ? 10.0 : 16.0))); }));
Value seen4_113193 = ({ const Value t275125 = ({ const Value t275120 = get(f3_113143, NM(62), SITE(182654)); !truthy(t275120) ? t275120 : ({ const Value t275118 = get(get(global(NM(5), SITE(182655)), NM(6), SITE(182656)), NM(18), SITE(182657)); ({ const Value t275119[] = {TX(5117)}; invoke(t275118, NM(2082), SITE(182658), t275119, uint32_t(1)); }); }); }); !truthy(t275125) ? t275125 : Value(!!truthy(({ Value t275122; t275122 = ({ const Value t275123 = get(self, NM(1595), SITE(182659)); if (t275123.none()) goto L275121; ({ const Value t275124[] = {l_113163, Value((y_113159 - 14.0)), Value((num(add(l_113163, Value(G.BIG_65))) - 4.0)), Value((y_113159 + 18.0))}; invoke(t275123, NM(176), SITE(182660), t275124, uint32_t(4)); }); }); L275121: t275122; }))); });
Value inCab_113194 = ({ const Value t275130 = ({ const Value t275129 = ({ const Value t275126 = get(f3_113143, NM(62), SITE(182661)); !truthy(t275126) ? t275126 : Value(less(much2_113144, Value(3.0), 0)); }); !truthy(t275129) ? t275129 : ({ const Value t275127 = get(get(global(NM(5), SITE(182662)), NM(6), SITE(182663)), NM(18), SITE(182664)); ({ const Value t275128[] = {TX(5117)}; invoke(t275127, NM(2082), SITE(182665), t275128, uint32_t(1)); }); }); }); !truthy(t275130) ? t275130 : Value(!!truthy(get(self, NM(1595), SITE(182666)))); }); Value swift_113195 = (truthy(inCab_113194) ? Value(function(w19796, "", 0, {x_113137, seen4_113193, L0_113192, l_113163, Value(y_113159), Value(e_113164), t_113136, self}, 2)) : Value(function(w19797, "", 0, {f3_113143, seen4_113193, x_113137, t_113136, Value(e_113164), l_113163, Value(y_113159), Value(over__113191), self}, 2)));
if (truthy(get(self, NM(2529), SITE(182667)))) {
return ({ const Value t275131 = self; ({ const Value t275132[] = {x_113137, made(SHAPE(2763), {f3_113143, w_113138, h4_113139, H7_113150, Value(y_113159), l_113163, Value(e_113164), t_113136, i_113140, much2_113144, Value(prof_113147), inside13_113166, inCab_113194, swift_113195, L0_113192, Value(narrow2_113173), Value(over25_113185), lie2_113149})}; invoke(t275131, NM(1867), SITE(182668), t275132, uint32_t(2)); }); });
}
if (less(much2_113144, Value(2.0), 1)) {
return undefined;
}
Value time_113196 = glue({Value(hh_113157), TX(115), ({ const Value t275133 = Value(toStr(Value(mm_113158))); ({ const Value t275134[] = {Value(2.0), TX(10)}; invoke(t275133, NM(1194), SITE(182669), t275134, uint32_t(2)); }); })}); Value warm16_113197 = ({ const Value t275135 = G.U_21; ({ const Value t275136[] = {TX(5299), ({ const Value t275142 = ({ Value t275138; t275138 = ({ const Value t275139 = get(get(self, NM(500), SITE(182670)), NM(104), SITE(182671)); const Value t275140 = get(t275139, NM(4247), SITE(182672)); if (t275140.none()) goto L275137; ({ const Value t275141[] = {get(self, NM(500), SITE(182673)), get(self, NM(1911), SITE(182674)), get(self, NM(488), SITE(182675))}; call(t275140, t275139, t275141, uint32_t(3)); }); }); L275137: t275138; }); !t275142.none() ? t275142 : get(o_113156, NM(490), SITE(182676)); })}; invoke(t275135, NM(103), SITE(182677), t275136, uint32_t(2)); }); }); Value range3_113198 = (less(get(t_113136, NM(2616), SITE(182679)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182678))) * 1000.0)), mph_113142))), TX(67), len3_113175}) : TX(2)); Value RANGE0_113199 = glue({TX(14743), (long4_113178 ? TX(5451) : TX(2914)), TX(67), len3_113175}); Value high4_113200 = glue({Value(Jround((num(get(o_113156, NM(42), SITE(182680))) * (mph_113142 ? 3.2808 : 1.0)))), TX(67), ft_113174}); Value tilt2_113201 = glue({(less(up6_113160, Value(0.05), 1) ? TX(2973) : (less(up6_113160, Value((-0.05)), 0) ? TX(5095) : TX(2))), ({ const Value t275143 = Value(std::fabs(num(up6_113160))); ({ const Value t275144[] = {Value(1.0)}; invoke(t275143, NM(437), SITE(182681), t275144, uint32_t(1)); }); }), TX(2072)}); Value thirst3_113202 = (truthy(({ const Value t275150 = get(G.HUD_71, NM(2289), SITE(182684)); !truthy(t275150) ? t275150 : much2_113144; })) ? glue({TX(14748), element(({ const Value t275145[] = {t_113136}; call(G.nitrous_84, undefined, t275145, uint32_t(1)); }), 1.0), TX(2072)}) : ({ const Value t275149 = ({ Value t275147; t275147 = ({ const Value t275148 = get(self, NM(4207), SITE(182682)); if (t275148.none()) goto L275146; get(t275148, NM(39), SITE(182683)); }); L275146: t275147; }); truthy(t275149) ? t275149 : TX(2); })); Value THIRST0_113203 = ({ const Value t275153 = ({ const Value t275151 = G.U_21; ({ const Value t275152[] = {Value(88.8)}; invoke(t275151, NM(710), SITE(182685), t275152, uint32_t(1)); }); }); ({ const Value t275154[] = {regex(TX(14749), ""), TX(2901)}; invoke(t275153, NM(1654), SITE(182686), t275154, uint32_t(2)); }); }); Value low9_113204 = (truthy(dry6_113177) ? get(G.C_30, NM(32), SITE(182687)) : Value(0.0)); Value q1_113205 = ({ const Value t275155 = get(self, NM(2641), SITE(182688)); truthy(t275155) ? t275155 : Value(object()); }); double F12_113206 = (mph_113142 ? 60.0 : 100.0);
Value drinks_113207 = (((std::fabs(num(({ const Value t275158 = get(t_113136, NM(1991), SITE(182694)); truthy(t275158) ? t275158 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113205, NM(219), SITE(182695)), null)) ? listed({glue({TX(14750), Value(F12_113206), TX(67), ({ const Value t275156 = get(q1_113205, NM(219), SITE(182689)); ({ const Value t275157[] = {Value((less(get(q1_113205, NM(219), SITE(182690)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275156, NM(437), SITE(182691), t275157, uint32_t(1)); }); }), TX(2837)}), THIRST0_113203, Value(2.0), get(G.C_30, NM(39), SITE(182692))}) : listed({thirst3_113202, THIRST0_113203, Value(2.0), get(G.C_30, NM(39), SITE(182693))})); Value cabin2_113208 = listed({(less(much2_113144, Value(1.0), 1) ? ({ Arr* t275159 = array(3); t275159->push((truthy(get(S44_113186, NM(113), SITE(182698))) ? listed({glue({TX(14751), element(get(S44_113186, NM(113), SITE(182696)), 1.0), TX(67), len3_113175}), glue({TX(14752), len3_113175}), Value(1.0), get(G.C_30, NM(39), SITE(182697))}) : listed({TX(2), TX(2), Value(9.0)}))); t275159->push(listed({time_113196, TX(5453), Value(2.0), get(G.C_30, NM(39), SITE(182699))})); spread(t275159, (truthy(top__113184) ? listed({oneway_113189}) : Value(array()))); Value{t275159}; }) : (truthy(much2_113144) ? ({ Arr* t275160 = array(2); spread(t275160, wordy_113188); t275160->push(oneway_113189); Value{t275160}; }) : (truthy(trip4_113167) ? listed({listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182700))}), oneway_113189}) : listed({listed({tilt2_113201, TX(14753), Value(3.0), Value(0.0), wedge2_113172->v}), drinks_113207, oneway_113189})))), listed({tank3_113190, (truthy(much2_113144) ? listed({thirst3_113202, THIRST0_113203, Value(3.0), get(G.C_30, NM(39), SITE(182701))}) : listed({time_113196, TX(5453), Value(3.0), get(G.C_30, NM(39), SITE(182702))})), listed({range3_113198, RANGE0_113199, Value(1.0), low9_113204})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113143, NM(62), SITE(182703)))) {
{
(void)({ const Value t275161 = TX(15); set(x_113137, NM(37), t275161, SITE(182704)); t275161; });
(void)({ const double t275162 = 5.0; set(x_113137, NM(25), Value(t275162), SITE(182705)); t275162; });
Value tilt3_113321 = listed({TX(5461), get(S44_113186, NM(700), SITE(182706)), TX(5113), get(G.C_30, NM(39), SITE(182707)), TX(5462)}); Value now4_113322 = listed({TX(5460), element(get(S44_113186, NM(219), SITE(182708)), 0.0), ({ const Value t275163 = element(get(S44_113186, NM(219), SITE(182709)), 1.0); ({ const Value t275164[] = {TX(2036), TX(2)}; invoke(t275163, NM(1654), SITE(182710), t275164, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(182711)), TX(2901)}); Value L5_113323 = (equal(much2_113144, Value(1.0)) ? ({ Arr* t275165 = array(3); t275165->push(now4_113322); spread(t275165, own9_113187); t275165->push(tilt3_113321); Value{t275165}; }) : ({ Arr* t275166 = array(3); t275166->push(now4_113322); spread(t275166, (truthy(get(S44_113186, NM(113), SITE(182713))) ? listed({get(S44_113186, NM(113), SITE(182712))}) : Value(array()))); t275166->push(listed({TX(5452), get(S44_113186, NM(502), SITE(182714)), TX(2), get(G.C_30, NM(39), SITE(182715)), TX(5453)})); Value{t275166}; })); double tight2_113324 = (equal(i_113140, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_113323, SITE(182716)), Value(1.0), 1) && ({ double t275167 = (e_113164 - num(f19799(top__113184, L5_113323, tight2_113324))); (t275167 < (num(w_113138) * (truthy(tight2_113324) ? 0.66 : (less(w_113138, Value(700.0), 0) ? (truthy(get(f3_113143, NM(137), SITE(182717))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t275168 = L5_113323; invoke(t275168, NM(79), SITE(182718), nullptr, uint32_t(0)); });
}
Box* X_113327 = box(Value((e_113164 - num(f19799(top__113184, L5_113323, tight2_113324)))));
if (truthy(top__113184)) {
{
(void)({ const Value t275169[] = {x_113137, add(X_113327->v, Value(14.0)), Value((y_113159 + 7.0)), Value(14.0), top__113184, get(S44_113186, NM(2666), SITE(182719)), Value(over25_113185)}; call(G.roundel_103, undefined, t275169, uint32_t(7)); });
(void)(X_113327->v = add(X_113327->v, Value(36.0)));
}
}
(void)({ const Value t275170 = L5_113323; ({ const Value t275171[] = {Value(function(w19801, "", 2, {x_113137, t_113136, Value(reinterpret_cast<uint64_t>(X_113327), 0), Value(y_113159), soft9_113162, Value(tight2_113324)}, 2))}; invoke(t275170, NM(21), SITE(182720), t275171, uint32_t(1)); }); });
(void)({ const Value t275172 = TX(534); set(x_113137, NM(37), t275172, SITE(182721)); t275172; });
(void)({ const double t275173 = 0.0; set(x_113137, NM(25), Value(t275173), SITE(182722)); t275173; });
}
} else {
if (truthy(({ const double t275177 = prof_113147; !truthy(t275177) ? Value(t275177) : ({ const Value t275176 = get(self, NM(530), SITE(182723)); truthy(t275176) ? t275176 : Value(!truthy(({ const Value t275174 = get(get(global(NM(5), SITE(182724)), NM(6), SITE(182725)), NM(18), SITE(182726)); ({ const Value t275175[] = {TX(1949)}; invoke(t275174, NM(2082), SITE(182727), t275175, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t275178 = self; ({ const Value t275179[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value(({ double t275180 = (num(h4_113139) - num(get(f3_113143, NM(434), SITE(182728)))); (t275180 - ((prof_113147 < 30.0) ? prof_113147 : (truthy(get(f3_113143, NM(434), SITE(182729))) ? 70.0 : 62.0))); })), w_113138, Value(62.0)}), get(self, NM(500), SITE(182730)), made(SHAPE(2761), {get(self, NM(1911), SITE(182731)), get(self, NM(488), SITE(182732)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), (truthy(get(f3_113143, NM(434), SITE(182733))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t275178, NM(4241), SITE(182734), t275179, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t275183 = get(f3_113143, NM(137), SITE(182735)); !truthy(t275183) ? t275183 : Value(!truthy(({ const Value t275181 = self; ({ const Value t275182[] = {f3_113143}; invoke(t275181, NM(432), SITE(182736), t275182, uint32_t(1)); }); }))); }))) {
{
Value cab3_113333 = ({ const Value t275186 = ({ const Value t275184 = get(get(global(NM(5), SITE(182737)), NM(6), SITE(182738)), NM(18), SITE(182739)); ({ const Value t275185[] = {TX(5117)}; invoke(t275184, NM(2082), SITE(182740), t275185, uint32_t(1)); }); }); !truthy(t275186) ? t275186 : get(self, NM(1595), SITE(182741)); }); bool rest5_113334 = (std::fabs(num(({ const Value t275187 = get(t_113136, NM(1991), SITE(182742)); truthy(t275187) ? t275187 : Value(0.0); }))) < 4.0); Value q2_113335 = ({ const Value t275188 = get(self, NM(2641), SITE(182743)); truthy(t275188) ? t275188 : Value(object()); }); double fast_113336 = (mph_113142 ? 60.0 : 100.0);
(void)call(swift_113195, undefined, nullptr, uint32_t(0));
(void)({ const Value t275190 = ({ const Value t275189[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275189, uint32_t(2)); }); set(x_113137, NM(26), t275190, SITE(182744)); t275190; });
(void)({ const Value t275191 = TX(16); set(x_113137, NM(37), t275191, SITE(182745)); t275191; });
(void)({ const double t275192 = 5.0; set(x_113137, NM(25), Value(t275192), SITE(182746)); t275192; });

Value x02_113339 = L0_113192; Value F0_113340 = listed({fuel2_113180->v, FUEL0_113181, Value(1.0)}); Value way4_113341 = ({ Arr* t275193 = array(4); t275193->push(listed({warm16_113197, TX(14754), Value(1.0)})); t275193->push(listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113171})); t275193->push(listed({tilt2_113201, TX(14753), Value(0.0), Value(0.0), wedge2_113172->v})); spread(t275193, (truthy(trip4_113167) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t275194 = Value(f19779(get(self, NM(2591), SITE(182747)), mph_113142)); ({ const Value t275195[] = {Value(1.0)}; invoke(t275194, NM(437), SITE(182748), t275195, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175}), Value(2.0)})}))); Value{t275193}; });
if (truthy(cab3_113333)) {
{
(void)({ const Value t275196 = cabin2_113208; ({ const Value t275197[] = {Value(function(w19810, "", 2, {x02_113339, Value(e_113164), Value(y_113159), soft9_113162, x_113137, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0)}, 2))}; invoke(t275196, NM(21), SITE(182749), t275197, uint32_t(1)); }); });
(void)({ const Value t275198 = TX(534); set(x_113137, NM(37), t275198, SITE(182750)); t275198; });
(void)({ const double t275199 = 0.0; set(x_113137, NM(25), Value(t275199), SITE(182751)); t275199; });
return undefined;
}
}
(void)f19803(x02_113339, e_113164, y_113159, ({ Arr* t275200 = array(3); t275200->push((truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182752))}) : listed({time_113196, TX(5453), Value(2.0), get(G.C_30, NM(39), SITE(182753))}))); spread(t275200, (truthy(({ const Value t275201 = pour_113179->v; truthy(t275201) ? t275201 : trip4_113167; })) ? Value(array()) : listed({F0_113340}))); t275200->push(oneway_113189); Value{t275200}; }), soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
(void)f19803(x02_113339, e_113164, (y_113159 + 18.0), ({ Arr* t275202 = array(3); t275202->push((truthy(pour_113179->v) ? tank3_113190 : listed({thirst3_113202, THIRST0_113203, Value(1.0), get(G.C_30, NM(39), SITE(182754))}))); spread(t275202, (!rest5_113334 ? Value(array()) : listed({listed({(!looseEqual(get(q2_113335, NM(219), SITE(182758)), null) ? glue({TX(14750), Value(fast_113336), TX(67), ({ const Value t275203 = get(q2_113335, NM(219), SITE(182755)); ({ const Value t275204[] = {Value((less(get(q2_113335, NM(219), SITE(182756)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275203, NM(437), SITE(182757), t275204, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113336), TX(14759)}), Value(3.0)}), listed({(less(get(q2_113335, NM(13), SITE(182761)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275205 = G.U_21; ({ const Value t275206[] = {get(q2_113335, NM(13), SITE(182759))}; invoke(t275205, NM(296), SITE(182760), t275206, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(4.0)})}))); t275202->push(listed({range3_113198, RANGE0_113199, Value(0.0), low9_113204})); Value{t275202}; }), soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
(void)f19803(add(l_113163, Value(over__113191)), e_113164, (y_113159 - 18.0), way4_113341, soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
(void)({ const Value t275207 = TX(534); set(x_113137, NM(37), t275207, SITE(182762)); t275207; });
(void)({ const double t275208 = 0.0; set(x_113137, NM(25), Value(t275208), SITE(182763)); t275208; });
return undefined;
}
}
if (truthy(({ const Value t275210 = get(f3_113143, NM(62), SITE(182764)); !truthy(t275210) ? t275210 : ({ const Value t275209 = much2_113144; truthy(t275209) ? t275209 : two11_113145; }); }))) {
{
Value q0_113365 = ({ const Value t275211 = get(self, NM(2641), SITE(182765)); truthy(t275211) ? t275211 : Value(object()); }); double fast_113366 = (mph_113142 ? 60.0 : 100.0); bool rest5_113367 = (std::fabs(num(({ const Value t275212 = get(t_113136, NM(1991), SITE(182766)); truthy(t275212) ? t275212 : Value(0.0); }))) < 4.0);
(void)call(swift_113195, undefined, nullptr, uint32_t(0));
(void)({ const Value t275214 = ({ const Value t275213[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275213, uint32_t(2)); }); set(x_113137, NM(26), t275214, SITE(182767)); t275214; });
(void)({ const Value t275215 = TX(16); set(x_113137, NM(37), t275215, SITE(182768)); t275215; });
(void)({ const double t275216 = 5.0; set(x_113137, NM(25), Value(t275216), SITE(182769)); t275216; });
Value at19_113368 = ({ const Value t275217 = self; ({ const Value t275218[] = {f3_113143}; invoke(t275217, NM(432), SITE(182770), t275218, uint32_t(1)); }); });
if (truthy(at19_113368)) {
{
double a2_113393 = (e_113164 - 134.0); bool tiny_113394 = (over__113191 > 0.0); Value rows6_113395 = listed({listed({listed({time_113196, TX(5453), Value(1.0), get(G.C_30, NM(39), SITE(182771))}), listed({limit_113176, TX(14747), Value(0.0), (over25_113185 ? get(G.C_30, NM(32), SITE(182772)) : get(G.C_30, NM(39), SITE(182773)))})}), listed({listed({tilt2_113201, TX(14753), Value(1.0), Value(0.0), wedge2_113172->v}), listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(1.0), Value(0.0), peak3_113171})}), listed({listed({warm16_113197, TX(14754), Value(1.0)}), (truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182774))}) : listed({glue({TX(14757), ({ const Value t275219 = Value(f19779(get(self, NM(2591), SITE(182775)), mph_113142)); ({ const Value t275220[] = {Value(1.0)}; invoke(t275219, NM(437), SITE(182776), t275220, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175}), Value(1.0)}))}), ((rest5_113367 && (!looseEqual(get(q0_113365, NM(219), SITE(182785)), null) || less(get(q0_113365, NM(13), SITE(182786)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_113365, NM(219), SITE(182780)), null) ? glue({TX(14750), Value(fast_113366), TX(67), ({ const Value t275221 = get(q0_113365, NM(219), SITE(182777)); ({ const Value t275222[] = {Value((less(get(q0_113365, NM(219), SITE(182778)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275221, NM(437), SITE(182779), t275222, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113366), TX(14759)}), Value(1.0)}), listed({(less(get(q0_113365, NM(13), SITE(182783)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275223 = G.U_21; ({ const Value t275224[] = {get(q0_113365, NM(13), SITE(182781))}; invoke(t275223, NM(296), SITE(182782), t275224, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(0.0)})}) : listed({listed({thirst3_113202, THIRST0_113203, Value(0.0), get(G.C_30, NM(39), SITE(182784))})})), listed({listed({fuel2_113180->v, FUEL0_113181, Value(0.0), (truthy(pour_113179->v) ? TX(12) : low9_113204)}), listed({range3_113198, RANGE0_113199, Value(0.0), low9_113204})})});
if (tiny_113394) {
{
const Value t275225 = listOf(rows6_113395); Value T6_113396 = element(t275225, 0.0); Value W9_113397 = element(t275225, 2.0);
(void)({ const Value t275226 = listed({element(T6_113396, 1.0)}); put(rows6_113395, Value(0.0), t275226); t275226; });
(void)({ const Value t275227 = listed({element(W9_113397, 1.0)}); put(rows6_113395, Value(2.0), t275227); t275227; });
(void)({ const Value t275228 = listed({element(W9_113397, 0.0), element(element(rows6_113395, 1.0), 0.0)}); put(rows6_113395, Value(1.0), t275228); t275228; });
(void)({ const Value t275229 = element(rows6_113395, 3.0); ({ const Value t275230[] = {element(T6_113396, 0.0)}; invoke(t275229, NM(1181), SITE(182787), t275230, uint32_t(1)); }); });
}
}
(void)({ const Value t275231 = rows6_113395; ({ const Value t275232[] = {Value(function(w19818, "", 2, {Value(y_113159), Value(tiny_113394), Value(e_113164), Value(a2_113393), L0_113192, x_113137, at19_113368, soft9_113162, range3_113198, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0)}, 2))}; invoke(t275231, NM(21), SITE(182788), t275232, uint32_t(1)); }); });
(void)({ const Value t275233 = TX(534); set(x_113137, NM(37), t275233, SITE(182789)); t275233; });
(void)({ const double t275234 = 0.0; set(x_113137, NM(25), Value(t275234), SITE(182790)); t275234; });
return undefined;
}
}
if (truthy(inCab_113194)) {
{
(void)({ const Value t275235 = cabin2_113208; ({ const Value t275236[] = {Value(function(w19819, "", 2, {Value(y_113159), L0_113192, Value(e_113164), x_113137, at19_113368, soft9_113162, range3_113198, Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0)}, 2))}; invoke(t275235, NM(21), SITE(182791), t275236, uint32_t(1)); }); });
(void)({ const Value t275237 = TX(534); set(x_113137, NM(37), t275237, SITE(182792)); t275237; });
(void)({ const double t275238 = 0.0; set(x_113137, NM(25), Value(t275238), SITE(182793)); t275238; });
return undefined;
}
}
Value way4_113370 = ({ Arr* t275239 = array(4); t275239->push(listed({warm16_113197, TX(14754), Value(1.0)})); t275239->push(listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113171})); t275239->push(listed({tilt2_113201, TX(14753), Value(0.0), Value(0.0), wedge2_113172->v})); spread(t275239, (truthy(trip4_113167) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t275240 = Value(f19779(get(self, NM(2591), SITE(182794)), mph_113142)); ({ const Value t275241[] = {Value(1.0)}; invoke(t275240, NM(437), SITE(182795), t275241, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175}), Value(2.0)})}))); Value{t275239}; });
(void)f19811((y_113159 - 16.0), way4_113370, undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
(void)f19811(y_113159, ({ Arr* t275242 = array(3); t275242->push(listed({time_113196, TX(5453), Value(3.0), get(G.C_30, NM(39), SITE(182796))})); spread(t275242, (truthy(trip4_113167) ? listed({listed({trip4_113167, TRIP0_113168, Value(0.0), get(G.C_30, NM(39), SITE(182797))})}) : Value(array()))); t275242->push(oneway_113189); Value{t275242}; }), undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
(void)f19811((y_113159 + 18.0), ({ Arr* t275243 = array(4); t275243->push(listed({thirst3_113202, THIRST0_113203, Value(2.0), get(G.C_30, NM(39), SITE(182798))})); t275243->push(tank3_113190); spread(t275243, (rest5_113367 ? listed({listed({(!looseEqual(get(q0_113365, NM(219), SITE(182802)), null) ? glue({TX(14750), Value(fast_113366), TX(67), ({ const Value t275244 = get(q0_113365, NM(219), SITE(182799)); ({ const Value t275245[] = {Value((less(get(q0_113365, NM(219), SITE(182800)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275244, NM(437), SITE(182801), t275245, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113366), TX(14759)}), Value(4.0)}), listed({(less(get(q0_113365, NM(13), SITE(182805)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275246 = G.U_21; ({ const Value t275247[] = {get(q0_113365, NM(13), SITE(182803))}; invoke(t275246, NM(296), SITE(182804), t275247, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(5.0)})}) : Value(array()))); t275243->push(listed({range3_113198, RANGE0_113199, Value(1.0), low9_113204})); Value{t275243}; }), undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
(void)({ const Value t275248 = TX(534); set(x_113137, NM(37), t275248, SITE(182806)); t275248; });
(void)({ const double t275249 = 0.0; set(x_113137, NM(25), Value(t275249), SITE(182807)); t275249; });
return undefined;
}
}
Value hid_113210 = ({ const bool t275252 = (!truthy(get(f3_113143, NM(62), SITE(182808))) && !truthy(get(self, NM(530), SITE(182809)))); !t275252 ? Value(t275252) : ({ const Value t275250 = get(get(global(NM(5), SITE(182810)), NM(6), SITE(182811)), NM(18), SITE(182812)); ({ const Value t275251[] = {TX(1949)}; invoke(t275250, NM(2082), SITE(182813), t275251, uint32_t(1)); }); }); });
if (truthy(({ const Value t275255 = ({ const Value t275254 = ({ const Value t275253 = inside13_113166; !truthy(t275253) ? t275253 : much2_113144; }); !truthy(t275254) ? t275254 : Value(!truthy(get(f3_113143, NM(62), SITE(182814)))); }); !truthy(t275255) ? t275255 : get(G.HUD_71, NM(539), SITE(182815)); }))) {
{
Value says_113404 = (equal(({ Value t275260; t275260 = ({ const Value t275261 = get(self, NM(2323), SITE(182818)); if (t275261.none()) goto L275259; get(t275261, NM(495), SITE(182819)); }); L275259: t275260; }), i_113140) ? get(self, NM(2323), SITE(182816)) : ({ const Value t275258 = ({ Obj* t275256 = object(2); t275256->put(NM(495), i_113140); copyInto(t275256, ({ const Value t275257[] = {i_113140}; call(G.saying_223, undefined, t275257, uint32_t(1)); })); Value{t275256}; }); set(self, NM(2323), t275258, SITE(182817)); t275258; })); Value blind_113405 = ({ const Value t275262 = hid_113210; !truthy(t275262) ? t275262 : Value(less(global(NM(10), SITE(182820)), Value(680.0), 2)); }); Value now4_113406 = listed({TX(5460), element(get(S44_113186, NM(219), SITE(182821)), 0.0), element(get(S44_113186, NM(219), SITE(182822)), 1.0), get(G.C_30, NM(39), SITE(182823)), TX(2901)}); Value main_113407 = listed({listed({TX(5198), ({ const Value t275263[] = {get(t_113136, NM(2585), SITE(182824))}; call(G.litres_90, undefined, t275263, uint32_t(1)); }), ({ const Value t275264 = G.U_21; ({ const Value t275265[] = {TX(5326)}; invoke(t275264, NM(91), SITE(182825), t275265, uint32_t(1)); }); }), (truthy(pour_113179->v) ? TX(12) : ({ const Value t275266 = low9_113204; truthy(t275266) ? t275266 : get(G.C_30, NM(39), SITE(182826)); })), TX(2901)}), listed({TX(5450), get(S44_113186, NM(2616), SITE(182827)), len3_113175, ({ const Value t275267 = low9_113204; truthy(t275267) ? t275267 : get(G.C_30, NM(39), SITE(182828)); }), (long4_113178 ? TX(5451) : TX(2914))})});
(void)({ const Value t275268[] = {x_113137, w_113138, Value((((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182829)))) - prof_113147) - 40.0)), h4_113139, Value(0.35)}; call(G.dusk_102, undefined, t275268, uint32_t(5)); });
if (!truthy(blind_113405)) {
(void)({ const Value t275269[] = {x_113137, t_113136, l_113163, Value(e_113164), Value(((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182830)))) - 10.0)), says_113404, ({ Arr* t275270 = array(3); spread(t275270, main_113407); spread(t275270, (equal(much2_113144, Value(1.0)) ? ({ Arr* t275271 = array(2); spread(t275271, ({ const Value t275272[] = {({ const Value t275273 = get(self, NM(3851), SITE(182831)); invoke(t275273, NM(2431), SITE(182832), nullptr, uint32_t(0)); }), t_113136, ({ const Value t275275 = self; Value t275274 = get(t275275, NM(4242), SITE(182833)); if (!truthy(t275274)) { t275274 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275275, NM(4242), t275274, SITE(182834)); } t275274; }), get(says_113404, NM(112), SITE(182835))}; call(G.ownOf_97, undefined, t275272, uint32_t(4)); })); t275271->push(now4_113406); Value{t275271}; }) : ({ Arr* t275276 = array(3); spread(t275276, (truthy(get(S44_113186, NM(113), SITE(182837))) ? listed({get(S44_113186, NM(113), SITE(182836))}) : Value(array()))); t275276->push(listed({TX(5452), get(S44_113186, NM(502), SITE(182838)), TX(2), get(G.C_30, NM(39), SITE(182839)), TX(5453)})); t275276->push(now4_113406); Value{t275276}; }))); spread(t275270, (truthy(get(G.HUD_71, NM(147), SITE(182842))) ? listed({listed({TX(5452), get(S44_113186, NM(502), SITE(182840)), TX(2), get(G.C_30, NM(39), SITE(182841)), TX(5453)})}) : Value(array()))); Value{t275270}; }), top__113184, Value(over25_113185), get(S44_113186, NM(2666), SITE(182843)), blind_113405}; call(G.footing_99, undefined, t275269, uint32_t(11)); });
}
if (truthy(({ const bool t275277 = !truthy(blind_113405); !t275277 ? Value(t275277) : get(G.HUD_71, NM(147), SITE(182844)); }))) {
(void)({ const Value t275278[] = {x_113137, t_113136, l_113163, Value(e_113164), Value(((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182845)))) + 25.0)), ({ const Value t275280 = self; Value t275279 = get(t275280, NM(4242), SITE(182846)); if (!truthy(t275279)) { t275279 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275280, NM(4242), t275279, SITE(182847)); } t275279; }), ({ Arr* t275281 = array(2); spread(t275281, get(says_113404, NM(112), SITE(182848))); spread(t275281, ({ const Value t275284 = ({ const Value t275282[] = {({ const Value t275283 = get(self, NM(3851), SITE(182849)); invoke(t275283, NM(2431), SITE(182850), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t275282, uint32_t(1)); }); ({ const Value t275285[] = {Value(function(w19822, "", 1, {}, 2))}; invoke(t275284, NM(16), SITE(182851), t275285, uint32_t(1)); }); })); Value{t275281}; })}; call(G.second_100, undefined, t275278, uint32_t(7)); });
}
if (truthy(({ const double t275286 = prof_113147; !truthy(t275286) ? Value(t275286) : Value(!truthy(hid_113210)); }))) {
(void)({ const Value t275287 = self; ({ const Value t275288[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value(((num(h4_113139) - num(get(f3_113143, NM(434), SITE(182852)))) - prof_113147)), w_113138, Value(62.0)}), get(self, NM(500), SITE(182853)), made(SHAPE(2761), {get(self, NM(1911), SITE(182854)), get(self, NM(488), SITE(182855)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t275287, NM(4241), SITE(182856), t275288, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275290 = ({ const Value t275289 = inside13_113166; !truthy(t275289) ? t275289 : much2_113144; }); !truthy(t275290) ? t275290 : Value(!truthy(get(f3_113143, NM(62), SITE(182857)))); }))) {
{
if (!truthy(prof_113147)) {
{
double a2_113411 = (truthy(get(self, NM(1849), SITE(182858))) ? 0.84 : 0.5); double H0_113412 = (equal(much2_113144, Value(1.0)) ? 62.0 : 46.0); Value q2_113413 = ({ const Value t275291 = x_113137; ({ const Value t275292[] = {Value(0.0), Value((num(h4_113139) - H0_113412)), Value(0.0), Value(((num(h4_113139) - H0_113412) + 26.0))}; invoke(t275291, NM(301), SITE(182859), t275292, uint32_t(4)); }); });
(void)({ const Value t275293 = q2_113413; ({ const Value t275294[] = {Value(0.0), TX(5445)}; invoke(t275293, NM(45), SITE(182860), t275294, uint32_t(2)); }); });
(void)({ const Value t275295 = q2_113413; ({ const Value t275296[] = {Value(1.0), glue({TX(21), Value(a2_113411), TX(22)})}; invoke(t275295, NM(45), SITE(182861), t275296, uint32_t(2)); }); });
(void)({ const Value t275297 = q2_113413; set(x_113137, NM(27), t275297, SITE(182862)); t275297; });
(void)({ const Value t275298 = x_113137; ({ const Value t275299[] = {Value(0.0), Value((num(h4_113139) - H0_113412)), w_113138, Value(H0_113412)}; invoke(t275298, NM(46), SITE(182863), t275299, uint32_t(4)); }); });
}
}
Value F0_113409 = get(x_113137, NM(26), SITE(182864)); Value X_113410 = (truthy(({ const Value t275303 = hid_113210; !truthy(t275303) ? t275303 : ({ const Value t275301 = get(get(global(NM(5), SITE(182865)), NM(6), SITE(182866)), NM(18), SITE(182867)); ({ const Value t275302[] = {TX(3015)}; invoke(t275301, NM(2082), SITE(182868), t275302, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t275300[] = {x_113137, t_113136, l_113163, Value((num(h4_113139) - 9.0)), Value(narrow2_113173), Value(1.0)}; call(G.bigSpeed_95, undefined, t275300, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t275304 = F0_113409; set(x_113137, NM(26), t275304, SITE(182869)); t275304; });
if (truthy(hid_113210)) {
return undefined;
}
if (less(much2_113144, Value(1.0), 1)) {
(void)({ const Value t275305[] = {Value((num(h4_113139) - 10.0)), f19820(({ Arr* t275306 = array(2); spread(t275306, element(cabin2_113208, 0.0)); spread(t275306, element(cabin2_113208, 1.0)); Value{t275306}; })), X_113410}; call(lay5_113169, undefined, t275305, uint32_t(3)); });
} else {
{
(void)({ const Value t275307[] = {Value((num(h4_113139) - 24.0)), f19820(({ Arr* t275308 = array(2); t275308->push(oneway_113189); spread(t275308, wordy_113188); Value{t275308}; })), X_113410}; call(lay5_113169, undefined, t275307, uint32_t(3)); });
(void)({ const Value t275309[] = {Value((num(h4_113139) - 6.0)), f19820(element(cabin2_113208, 1.0)), X_113410}; call(lay5_113169, undefined, t275309, uint32_t(3)); });
}
}
if (truthy(prof_113147)) {
(void)({ const Value t275310 = self; ({ const Value t275311[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(62.0)}), get(self, NM(500), SITE(182870)), made(SHAPE(2764), {get(self, NM(1911), SITE(182871)), get(self, NM(488), SITE(182872)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275310, NM(4241), SITE(182873), t275311, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275312 = hid_113210; !truthy(t275312) ? t275312 : much2_113144; }))) {
return undefined;
}
if (truthy(much2_113144)) {
{
if (equal(much2_113144, Value(2.0))) {
{
if (truthy(({ const Value t275313 = pour_113179->v; truthy(t275313) ? t275313 : dry6_113177; }))) {
{
if (truthy(get(self, NM(1849), SITE(182874)))) {
{
Value q2_113414 = ({ const Value t275314 = x_113137; ({ const Value t275315[] = {Value(0.0), Value(((num(h4_113139) - prof_113147) - 46.0)), Value(0.0), Value(((num(h4_113139) - prof_113147) - 28.0))}; invoke(t275314, NM(301), SITE(182875), t275315, uint32_t(4)); }); });
(void)({ const Value t275316 = q2_113414; ({ const Value t275317[] = {Value(0.0), TX(5445)}; invoke(t275316, NM(45), SITE(182876), t275317, uint32_t(2)); }); });
(void)({ const Value t275318 = q2_113414; ({ const Value t275319[] = {Value(1.0), TX(14761)}; invoke(t275318, NM(45), SITE(182877), t275319, uint32_t(2)); }); });
(void)({ const Value t275320 = q2_113414; set(x_113137, NM(27), t275320, SITE(182878)); t275320; });
(void)({ const Value t275321 = x_113137; ({ const Value t275322[] = {Value(0.0), Value(((num(h4_113139) - prof_113147) - 46.0)), w_113138, Value(18.0)}; invoke(t275321, NM(46), SITE(182879), t275322, uint32_t(4)); }); });
(void)({ const Value t275323 = TX(14761); set(x_113137, NM(27), t275323, SITE(182880)); t275323; });
(void)({ const Value t275324 = x_113137; ({ const Value t275325[] = {Value(0.0), Value(((num(h4_113139) - prof_113147) - 28.0)), w_113138, Value(28.0)}; invoke(t275324, NM(46), SITE(182881), t275325, uint32_t(4)); }); });
}
}
(void)({ const Value t275326 = TX(16); set(x_113137, NM(37), t275326, SITE(182882)); t275326; });
(void)({ const double t275327 = 5.0; set(x_113137, NM(25), Value(t275327), SITE(182883)); t275327; });
if (truthy(pour_113179->v)) {
(void)f19794(l_113163, ((num(h4_113139) - prof_113147) - 12.0), x_113137, fuel2_113180, level2_113182);
}
if (truthy(dry6_113177)) {
{
(void)({ const Value t275329 = ({ const Value t275328 = low9_113204; truthy(t275328) ? t275328 : soft9_113162; }); set(x_113137, NM(27), t275329, SITE(182884)); t275329; });
(void)({ const Value t275330 = TX(9); set(x_113137, NM(31), t275330, SITE(182885)); t275330; });
(void)({ const Value t275331 = x_113137; ({ const Value t275332[] = {range3_113198, Value(e_113164), Value(((num(h4_113139) - prof_113147) - 12.0))}; invoke(t275331, NM(33), SITE(182886), t275332, uint32_t(3)); }); });
(void)({ const Value t275333 = TX(13); set(x_113137, NM(31), t275333, SITE(182887)); t275333; });
}
}
(void)({ const Value t275334 = TX(534); set(x_113137, NM(37), t275334, SITE(182888)); t275334; });
(void)({ const double t275335 = 0.0; set(x_113137, NM(25), Value(t275335), SITE(182889)); t275335; });
}
}
return undefined;
}
}
(void)({ const Value t275336[] = {Value(y_113159), listed({listed({time_113196, TX(5453), Value(1.0)}), listed({limit_113176, TX(14747), (over25_113185 ? get(G.C_30, NM(32), SITE(182890)) : Value(1.0))}), (truthy(pour_113179->v) ? listed({fuel2_113180->v, FUEL0_113181}) : (truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(1.0)}) : listed({thirst3_113202, THIRST0_113203}))), listed({range3_113198, RANGE0_113199, low9_113204})})}; call(lay5_113169, undefined, t275336, uint32_t(2)); });
if (truthy(prof_113147)) {
(void)({ const Value t275337 = self; ({ const Value t275338[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(prof_113147)}), get(self, NM(500), SITE(182891)), made(SHAPE(2764), {get(self, NM(1911), SITE(182892)), get(self, NM(488), SITE(182893)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275337, NM(4241), SITE(182894), t275338, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113211 = (truthy(({ const Value t275346 = ({ const Value t275345 = get(f3_113143, NM(62), SITE(182898)); !truthy(t275345) ? t275345 : ({ const Value t275343 = get(get(global(NM(5), SITE(182899)), NM(6), SITE(182900)), NM(18), SITE(182901)); ({ const Value t275344[] = {TX(5117)}; invoke(t275343, NM(2082), SITE(182902), t275344, uint32_t(1)); }); }); }); !truthy(t275346) ? t275346 : get(self, NM(1595), SITE(182903)); })) ? Value(Jmin((e_113164 - 104.0), num(({ const Value t275339 = get(self, NM(1595), SITE(182895)); ({ const Value t275340[] = {l_113163, Value((y_113159 - 11.0)), Value(e_113164), Value((y_113159 + 20.0))}; invoke(t275339, NM(735), SITE(182896), t275340, uint32_t(4)); }); })))) : (truthy(({ const Value t275342 = ({ const Value t275341 = two11_113145; !truthy(t275341) ? t275341 : Value(!truthy(get(f3_113143, NM(62), SITE(182897)))); }); !truthy(t275342) ? t275342 : Value(!truthy(inside13_113166)); })) ? add(l_113163, Value((narrow2_113173 ? 72.0 : 80.0))) : l_113163));
if ((less(l1_113211, l_113163, 1) && !truthy(get(f3_113143, NM(62), SITE(182904))))) {
{
Value F0_113415 = get(x_113137, NM(26), SITE(182905));
(void)({ const Value t275347[] = {x_113137, t_113136, l_113163, Value((y_113159 + 14.5)), Value(narrow2_113173)}; call(G.bigSpeed_95, undefined, t275347, uint32_t(5)); });
(void)({ const Value t275348 = F0_113415; set(x_113137, NM(26), t275348, SITE(182906)); t275348; });
}
}
if (truthy(inside13_113166)) {
{
(void)({ const Value t275349 = cabin2_113208; ({ const Value t275350[] = {Value(function(w19823, "", 2, {lay5_113169, Value(y_113159), l1_113211}, 2))}; invoke(t275349, NM(21), SITE(182907), t275350, uint32_t(1)); }); });
if (truthy(prof_113147)) {
(void)({ const Value t275351 = self; ({ const Value t275352[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(prof_113147)}), get(self, NM(500), SITE(182908)), made(SHAPE(2764), {get(self, NM(1911), SITE(182909)), get(self, NM(488), SITE(182910)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275351, NM(4241), SITE(182911), t275352, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t275353[] = {Value(y_113159), listed({listed({time_113196, TX(5453), Value(1.0)}), listed({warm16_113197, TX(14754)}), listed({high4_113200, (mph_113142 ? TX(14755) : TX(14756)), Value(0.0), peak3_113171}), listed({tilt2_113201, TX(14753), Value(0.0), wedge2_113172->v}), listed({limit_113176, TX(14747), (over25_113185 ? get(G.C_30, NM(32), SITE(182912)) : Value(1.0))}), (truthy(trip4_113167) ? listed({trip4_113167, TRIP0_113168, Value(1.0)}) : listed({glue({TX(14757), ({ const Value t275354 = Value(f19779(get(self, NM(2591), SITE(182913)), mph_113142)); ({ const Value t275355[] = {Value(1.0)}; invoke(t275354, NM(437), SITE(182914), t275355, uint32_t(1)); }); }), TX(67), len3_113175}), glue({TX(14758), len3_113175})}))}), l1_113211}; call(lay5_113169, undefined, t275353, uint32_t(3)); });
if (truthy(two11_113145)) {
{
Value q2_113418 = ({ const Value t275356 = get(self, NM(2641), SITE(182915)); truthy(t275356) ? t275356 : Value(object()); }); double fast_113419 = (mph_113142 ? 60.0 : 100.0);
(void)({ const Value t275357[] = {Value((y_113159 + 18.0)), listed({listed({fuel2_113180->v, FUEL0_113181, low9_113204}), listed({thirst3_113202, THIRST0_113203}), listed({(!looseEqual(get(q2_113418, NM(219), SITE(182919)), null) ? glue({TX(14750), Value(fast_113419), TX(67), ({ const Value t275358 = get(q2_113418, NM(219), SITE(182916)); ({ const Value t275359[] = {Value((less(get(q2_113418, NM(219), SITE(182917)), Value(99.9), 0) ? (1.0 + double((m3_113165 > 400.0))) : 0.0))}; invoke(t275358, NM(437), SITE(182918), t275359, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113419), TX(14762), ((m3_113165 > 400.0) ? Value(8.0) : TX(2)), TX(2837)})}), listed({(less(get(q2_113418, NM(13), SITE(182922)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275360 = G.U_21; ({ const Value t275361[] = {get(q2_113418, NM(13), SITE(182920))}; invoke(t275360, NM(296), SITE(182921), t275361, uint32_t(1)); }); })}) : TX(2)), TX(14760)}), listed({(less(get(t_113136, NM(2616), SITE(182924)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19779(Value((num(get(t_113136, NM(2616), SITE(182923))) * 1000.0)), mph_113142))), TX(67), len3_113175}) : TX(2)), glue({TX(14763), len3_113175}), low9_113204})}), l1_113211}; call(lay5_113169, undefined, t275357, uint32_t(3)); });
}
}
if (truthy(prof_113147)) {
(void)({ const Value t275362 = self; ({ const Value t275363[] = {x_113137, made(SHAPE(2233), {Value(0.0), Value((num(h4_113139) - prof_113147)), w_113138, Value(prof_113147)}), get(self, NM(500), SITE(182925)), made(SHAPE(2764), {get(self, NM(1911), SITE(182926)), get(self, NM(488), SITE(182927)), Value((mph_113142 ? 16.0 : 12.0)), (mph_113142 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275362, NM(4241), SITE(182928), t275363, uint32_t(4)); }); });
}
return undefined;
}
// function 167869
Value w19796(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113137 = c.fn->held_()[0]; const Value seen4_113193 = c.fn->held_()[1]; const Value L0_113192 = c.fn->held_()[2]; const Value l_113163 = c.fn->held_()[3]; const double y_113159 = num(c.fn->held_()[4]); const double e_113164 = num(c.fn->held_()[5]); const Value t_113136 = c.fn->held_()[6];   
(void)({ double t275493 = (num((truthy(seen4_113193) ? L0_113192 : l_113163)) - 12.0); f7(x_113137, t275493, (y_113159 - (truthy(get(self, NM(2529), SITE(183024))) ? 46.0 : 18.0)), Value((e_113164 + 12.0)), Value((y_113159 + 26.0)), MISSING); });
if (!truthy(seen4_113193)) {
return ({ double t275496 = Jround(({ double t275495 = std::fabs(num(({ const Value t275494 = get(t_113136, NM(1991), SITE(183025)); truthy(t275494) ? t275494 : Value(0.0); }))); (t275495 * num(get(G.U_21, NM(152), SITE(183026)))); })); f6(x_113137, t_113136, t275496, get(G.U_21, NM(126), SITE(183027)), l_113163, (y_113159 + 16.0), undefined, MISSING); });
}
Value X_113318 = add(({ const Value t275497 = get(self, NM(1595), SITE(183028)); ({ const Value t275498[] = {l_113163, Value((y_113159 - 50.0)), Value(e_113164), Value((y_113159 - 15.0))}; invoke(t275497, NM(735), SITE(183029), t275498, uint32_t(4)); }); }), Value(8.0)); Value P15_113319 = get(self, NM(535), SITE(183030));
if (truthy(({ const bool t275505 = ((num(add(X_113318, Value(G.BIG_65))) - 4.0) > e_113164); t275505 ? Value(t275505) : ({ const Value t275504 = ({ const Value t275502 = ({ const Value t275500 = P15_113319; !truthy(t275500) ? t275500 : Value(({ Value t275499 = get(P15_113319, NM(7), SITE(183031)); less(t275499, add(X_113318, Value(G.BIG_65)), 0); })); }); !truthy(t275502) ? t275502 : Value(less(({ Value t275501 = get(P15_113319, NM(7), SITE(183032)); add(t275501, get(P15_113319, NM(4), SITE(183033))); }), X_113318, 1)); }); !truthy(t275504) ? t275504 : Value(less(({ Value t275503 = get(P15_113319, NM(8), SITE(183034)); add(t275503, get(P15_113319, NM(140), SITE(183035))); }), Value((y_113159 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t275506 = (num(X_113318) - 10.0); f7(x_113137, t275506, (y_113159 - 52.0), add(add(X_113318, Value(G.BIG_65)), Value(6.0)), Value((y_113159 - 10.0)), MISSING); });
(void)({ double t275509 = Jround(({ double t275508 = std::fabs(num(({ const Value t275507 = get(t_113136, NM(1991), SITE(183036)); truthy(t275507) ? t275507 : Value(0.0); }))); (t275508 * num(get(G.U_21, NM(152), SITE(183037)))); })); f6(x_113137, t_113136, t275509, get(G.U_21, NM(126), SITE(183038)), X_113318, (y_113159 - 20.0), undefined, MISSING); });
return undefined;
}
// function 167904
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113137 = c.fn->held_()[0]; const Value t_113136 = c.fn->held_()[1]; Box* X_113327 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113159 = num(c.fn->held_()[3]); const Value soft9_113162 = c.fn->held_()[4]; const double tight2_113324 = num(c.fn->held_()[5]);  Value q2_113331 = c[0]; Value k_113332 = c[1]; 
(void)({ const Value t275531[] = {x_113137, (truthy(({ const Value t275533 = k_113332; truthy(t275533) ? t275533 : Value(!truthy(get(G.HUD_71, NM(2289), SITE(183060)))); })) ? q2_113331 : ({ const Value t275532[] = {t_113136}; call(G.nitrous_84, undefined, t275532, uint32_t(1)); })), X_113327->v, Value((y_113159 + 18.0)), Value(17.5), soft9_113162}; call(G.figure_105, undefined, t275531, uint32_t(6)); });
(void)(X_113327->v = ({ Value t275534 = X_113327->v; add(t275534, Value(f19798(q2_113331, tight2_113324))); }));
return undefined;
}
// none 171274
Value w20093(const Call& c) { (void)c;      
return TX(15092);
}
// then 171290
Value w20098(const Call& c) { (void)c;     Value x_114420 = c[0]; Value k_114421 = c[1]; 
return (equal(k_114421, TX(566)) ? listed({listed({TX(248), TX(4255)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15102)}), listed({TX(3492), TX(15103), TX(15104)}), listed({TX(2), TX(15105)}), listed({TX(3492), TX(15106), TX(6779)})}) : listed({listed({TX(248), TX(15107)}), listed({TX(3492), TX(15108), TX(6779)}), listed({TX(2), TX(15109)}), listed({TX(3492), TX(15110), TX(6779)})}));
}
// none 171418
Value w20138(const Call& c) { (void)c;     Value x_114462 = c[0]; Value D11_114463 = c[1]; 
(void)f5666(x_114462, TX(2), D11_114463);
return (equal(get(get(x_114462, NM(116), SITE(186088)), NM(2195), SITE(186089)), TX(3232)) ? TX(15292) : TX(15293));
}
// tease 171473
Value w20153(const Call& c) { (void)c;      
return TX(15361);
}
// act 171823
Value w20253(const Call& c) { Globals& G = *now_; (void)c;     Value x_114570 = c[0]; Value k_114571 = c[1]; Value D11_114572 = c[2]; 
if (!truthy(get(get(get(x_114570, NM(103), SITE(186227)), NM(2197), SITE(186228)), NM(101), SITE(186229)))) {
(void)({ const Value t278641 = TX(3239); set(get(get(x_114570, NM(103), SITE(186230)), NM(2197), SITE(186231)), NM(101), t278641, SITE(186232)); t278641; });
}
if (equal(k_114571, TX(15728))) {
{
(void)({ const double t278642 = 0.0; set(get(x_114570, NM(116), SITE(186233)), NM(1898), Value(t278642), SITE(186234)); t278642; });
(void)({ const Value t278643 = D11_114572; ({ const Value t278644[] = {get(x_114570, NM(103), SITE(186235)), TX(14975)}; invoke(t278643, NM(2252), SITE(186236), t278644, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t278645[] = {x_114570}; call(G.moved_5668, undefined, t278645, uint32_t(1)); }))) {
(void)({ const Value t278646 = D11_114572; ({ const Value t278647[] = {get(x_114570, NM(103), SITE(186237))}; invoke(t278646, NM(2729), SITE(186238), t278647, uint32_t(1)); }); });
}
return undefined;
}
// log 171880
Value w20266(const Call& c) { (void)c;      
return TX(15801);
}
// function 172022
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value x_114642 = c[0]; 
return Value(!truthy(({ const Value t278701[] = {x_114642}; call(G.open8_5680, undefined, t278701, uint32_t(1)); })));
}
// shuffle 172516
Value w20355(const Call& c) { (void)c;     Value s2_114681 = c[0]; Value a2_114682 = c[1]; 
Value o_114683 = ({ Arr* t278735 = array(1); spread(t278735, a2_114682); Value{t278735}; });
{ double i_114684 = (num(lengthOf(o_114683, SITE(186411))) - 1.0);
for (; (i_114684 > 0.0); (i_114684 = (i_114684 - 1.0))) {
{
double j_114685 = std::floor(({ double t278737 = f5755(s2_114681); (t278737 * (i_114684 + 1.0)); }));
(void)({ const Value t278738 = listed({element(o_114683, j_114685), element(o_114683, i_114684)}); const Value t278739 = listOf(t278738); ({ const Value t278740 = element(t278739, 0.0); put(o_114683, Value(i_114684), t278740); t278740; }); ({ const Value t278741 = element(t278739, 1.0); put(o_114683, Value(j_114685), t278741); t278741; }); t278738; });
}
} }
return o_114683;
}
// function 173270
Value w20500(const Call& c) { (void)c;     Value q2_114950 = c[0]; 
return Value(equal(get(q2_114950, NM(152), SITE(186730)), TX(766)));
}
// look 173777
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115145 = c[0]; Value id_115146 = c[1]; 
(void)({ const Value t279748[] = {s2_115145}; call(G.free2_5897, undefined, t279748, uint32_t(1)); });
Value c2_115147 = ({ const Value t279749[] = {s2_115145, id_115146}; call(G.own8_5824, undefined, t279749, uint32_t(2)); });
(void)({ const Value t279750[] = {({ const Value t279754 = ({ const Value t279751 = c2_115147; !truthy(t279751) ? t279751 : Value(!truthy(get(c2_115147, NM(2133), SITE(187145)))); }); !truthy(t279754) ? t279754 : Value(({ Value t279753 = get(c2_115147, NM(143), SITE(187146)); less(t279753, ({ const Value t279752[] = {s2_115145}; call(G.stamp2_5823, undefined, t279752, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279750, uint32_t(2)); });
if (truthy(get(c2_115147, NM(2146), SITE(187147)))) {
{
(void)({ const Value t279755 = G.W8_5975; ({ const Value t279756[] = {s2_115145, c2_115147, TX(3178)}; invoke(t279755, NM(2124), SITE(187148), t279756, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279757[] = {s2_115145}; call(G.evening_5898, undefined, t279757, uint32_t(1)); });
(void)({ const Value t279758[] = {c2_115147, Value(0.05)}; call(G.learn_5842, undefined, t279758, uint32_t(2)); });
double n3_115148 = 0.0;
for (Walk t279759(get(c2_115147, NM(2132), SITE(187149))); t279759.next();) { Value x_115149 = t279759.now();
{
if (truthy(({ const bool t279761 = !truthy(get(x_115149, NM(2116), SITE(187150))); !t279761 ? Value(t279761) : ({ const Value t279760[] = {c2_115147, x_115149}; call(G.plain11_5851, undefined, t279760, uint32_t(2)); }); }))) {
{
(void)({ const bool t279762 = true; set(x_115149, NM(2116), Value(t279762), SITE(187151)); t279762; });
(n3_115148 = (n3_115148 + 1.0));
}
}
if (truthy(({ const Value t279763 = get(x_115149, NM(2116), SITE(187152)); !truthy(t279763) ? t279763 : Value(!truthy(get(x_115149, NM(817), SITE(187153)))); }))) {
{
(void)({ const Value t279767 = ({ const Value t279764[] = {({ Value t279766 = add(({ const Value t279765 = get(x_115149, NM(126), SITE(187154)); truthy(t279765) ? t279765 : Value(0.0); }), Value(0.1)); add(t279766, Value(((0.5 * num(get(c2_115147, NM(2186), SITE(187155)))) / 100.0))); })}; call(G.r2_5706, undefined, t279764, uint32_t(1)); }); set(x_115149, NM(126), t279767, SITE(187156)); t279767; });
if ((less(get(c2_115147, NM(2186), SITE(187157)), Value(70.0), 3) || less(get(x_115149, NM(126), SITE(187158)), Value(1.0), 3))) {
{
(void)({ const bool t279768 = true; set(x_115149, NM(817), Value(t279768), SITE(187159)); t279768; });
(n3_115148 = (n3_115148 + 1.0));
}
}
}
}
}
}
(void)({ const Value t279770 = ({ const Value t279769[] = {s2_115145}; call(G.stamp2_5823, undefined, t279769, uint32_t(1)); }); set(c2_115147, NM(2141), t279770, SITE(187160)); t279770; });
if (truthy(n3_115148)) {
(void)({ const Value t279771[] = {s2_115145, glue({TX(16058), ({ const Value t279772[] = {get(c2_115147, NM(495), SITE(187161))}; call(G.the_5730, undefined, t279772, uint32_t(1)); }), TX(3038), ({ const Value t279779 = ({ const Value t279777 = ({ const Value t279775 = ({ const Value t279773 = get(c2_115147, NM(2132), SITE(187162)); ({ const Value t279774[] = {Value(function(w20641, "", 1, {}, 2))}; invoke(t279773, NM(70), SITE(187163), t279774, uint32_t(1)); }); }); ({ const Value t279776[] = {Value(function(w20642, "", 1, {s2_115145, c2_115147}, 2))}; invoke(t279775, NM(16), SITE(187164), t279776, uint32_t(1)); }); }); ({ const Value t279778[] = {Value((-2.0))}; invoke(t279777, NM(74), SITE(187165), t279778, uint32_t(1)); }); }); ({ const Value t279780[] = {TX(67)}; invoke(t279779, NM(17), SITE(187166), t279780, uint32_t(1)); }); })})}; call(G.note_5786, undefined, t279771, uint32_t(2)); });
}
return undefined;
}
// function 175633
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value k_115603 = c[0]; 
return ({ const Value t281491[] = {element(({ const Value t281492 = G.ROADDO_5850; ({ const Value t281493[] = {Value(function(w20827, "", 1, {k_115603}, 2))}; invoke(t281492, NM(208), SITE(188710), t281493, uint32_t(1)); }); }), 1.0)}; call(G.low6_5784, undefined, t281491, uint32_t(1)); });
}
// function 175637
Value w20832(const Call& c) { Globals& G = *now_; (void)c;   const Value k_115608 = c.fn->held_()[0];  Value x_115610 = c[0]; 
return ({ const Value t281501 = get(({ Value t281500 = G.FAULTS_5742; element(t281500, get(x_115610, NM(116), SITE(188714))); }), NM(1117), SITE(188715)); ({ const Value t281502[] = {k_115608}; invoke(t281501, NM(443), SITE(188716), t281502, uint32_t(1)); }); });
}
// function 175646
Value w20846(const Call& c) { (void)c;     Value x_115633 = c[0]; Value y_115634 = c[1]; 
return Value(({ double t281600 = f5771(y_115634); (t281600 - f5771(x_115633)); }));
}
// function 175725
Value w20907(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115730 = c.fn->held_()[0];  Value f3_115742 = c[0]; 
return get(({ const Value t282159[] = {f3_115742, get(c2_115730, NM(495), SITE(189392))}; call(G.faultOf_5752, undefined, t282159, uint32_t(2)); }), NM(91), SITE(189393));
}
// function 175835
Value w20959(const Call& c) { (void)c;   const Value S44_115827 = c.fn->held_()[0];  Value k_115831 = c[0]; 
return listed({k_115831, element(get(S44_115827, NM(2537), SITE(189605)), k_115831)});
}
// LOW 176213
Value w21018(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_6003);
}
// pumping 176217
Value w21022(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6008;
}
// function 176777
Value w21050(const Call& c) { (void)c;     Value c2_116054 = c[0]; 
if (equal(get(get(c2_116054, NM(103), SITE(190496)), NM(2395), SITE(190497)), TX(4126))) {
return undefined;
}
(void)({ const Value t283052 = c2_116054; ({ const Value t283053[] = {TX(4105), Value(function(w21051, "", 1, {c2_116054}, 2))}; invoke(t283052, NM(2432), SITE(190498), t283053, uint32_t(2)); }); });
return undefined;
}
// plan 177447
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8337;
}
// reach7 177464
Value w21182(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116332 = c[0]; Value X_116333 = c[1]; Value Y_116334 = c[2]; Value both2_116335 = c[3]; 
Value d_116336 = ({ const Value t283726 = get(m3_116332, NM(370), SITE(191173)); truthy(t283726) ? t283726 : Value(1.0); }); Value q2_116337 = listed({Value((num(Y_116334) - G.LIE_6044)), ({ const Value t283727[] = {Value(((num(d_116336) * (num(get(m3_116332, NM(7), SITE(191174))) - num(X_116333))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp45_6040, undefined, t283727, uint32_t(3)); })});
double n3_116338 = num(({ const Value t283728 = global(NM(14), SITE(191175)); ({ Arr* t283729 = array(1); spread(t283729, q2_116337); const Value t283729r = invoke(t283728, NM(1881), SITE(191176), t283729->a, uint32_t(t283729->n)); keep(t283729); t283729r; }); })); double f3_116339 = ((n3_116338 > 0.53) ? (0.53 / n3_116338) : 1.0);
(void)({ const Value t283731 = ({ Obj* t283730 = object(3); copyInto(t283730, get(m3_116332, NM(876), SITE(191177))); t283730->put(NM(329), listed({Value((num(element(q2_116337, 0.0)) * f3_116339)), Value((num(element(q2_116337, 1.0)) * f3_116339))})); copyInto(t283730, (truthy(both2_116335) ? made(SHAPE(1002), {listed({Value((num(element(q2_116337, 0.0)) * f3_116339)), Value(((num(element(q2_116337, 1.0)) * f3_116339) - 0.16))})}) : Value(0.0))); Value{t283730}; }); set(m3_116332, NM(876), t283731, SITE(191178)); t283731; });
return m3_116332;
}
// parked 178052
Value w21221(const Call& c) { (void)c;     Value p_116454 = c[0]; Value V5_116455 = c[1]; Value P15_116456 = c[2]; 
return ({ const Value t284070 = p_116454; ({ const Value t284071[] = {({ const Value t284072 = V5_116455; ({ const Value t284073[] = {get(P15_116456, NM(186), SITE(191352))}; invoke(t284072, NM(477), SITE(191353), t284073, uint32_t(1)); }); }), Value(({ Value t284074 = get(V5_116455, NM(8), SITE(191354)); (num(t284074) - (0.32 * num(get(V5_116455, NM(152), SITE(191355))))); })), Value(function(w21222, "", 1, {P15_116456}, 2))}; invoke(t284070, NM(81), SITE(191356), t284071, uint32_t(3)); }); });
}
// function 178224
Value w21249(const Call& c) { (void)c;     Value c2_116534 = c[0]; 
return ({ const Value t284291 = c2_116534; ({ const Value t284292[] = {TX(4257), Value(function(w21250, "", 1, {c2_116534}, 2))}; invoke(t284291, NM(2432), SITE(191501), t284292, uint32_t(2)); }); });
}
// function 178639
Value w21347(const Call& c) { (void)c;     Value c2_116773 = c[0]; 
return Value((less(({ const Value t284882 = get(c2_116773, NM(2121), SITE(191969)); truthy(t284882) ? t284882 : Value(1.0); }), Value(4.0), 0) || less(get(c2_116773, NM(2121), SITE(191970)), Value(18.0), 1)));
}
// function 179283
Value w21441(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116913 = c[0]; 
return ({ const Value t285231[] = {p3_116913, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t285231, uint32_t(3)); });
}
// function 180160
Value w21556(const Call& c) { (void)c;   const Value when2_117211 = c.fn->held_()[0];  Value q2_117213 = c[0]; 
return ({ const bool t286182 = !equal(({ Value t286178; t286178 = ({ const Value t286179 = get(q2_117213, NM(703), SITE(192933)); if (t286179.none()) goto L286177; get(t286179, NM(83), SITE(192934)); }); L286177: t286178; }), TX(766)); !t286182 ? Value(t286182) : ({ const bool t286181 = !truthy(when2_117211); t286181 ? Value(t286181) : ({ const Value t286180[] = {q2_117213}; call(when2_117211, undefined, t286180, uint32_t(1)); }); }); });
}
// function 180487
Value w21605(const Call& c) { (void)c;     Value p2_117317 = c[0]; 
return ({ const Value t286519 = p2_117317; ({ const Value t286520[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4760), Value(0.0)}; invoke(t286519, NM(124), SITE(193126), t286520, uint32_t(3)); }); });
}
// view 180716
Value w21648(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117468 = num(c.fn->held_()[0]);  Value t_117474 = c[0]; 
return listed({Value((a2_117468 + 0.9)), Value(1.15), ({ const Value t286908[] = {Value(1.35), Value(1.6), ({ const Value t286909[] = {t_117474, Value(0.0), Value(5.0)}; call(G.S37_6195, undefined, t286909, uint32_t(3)); })}; call(G.mix24_6190, undefined, t286908, uint32_t(3)); })});
}
// function 182423
Value w21801(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117857 = c.fn->held_()[0]; const Value x_117871 = c.fn->held_()[1]; const Value r4_117858 = c.fn->held_()[2]; const Value c2_117855 = c.fn->held_()[3];  Value p2_117873 = c[0]; 
return ({ const Value t287678[] = {p2_117873, get(G22_117857, NM(495), SITE(193917)), get(G22_117857, NM(150), SITE(193918)), Value(((-num(x_117871)) / num(r4_117858))), get(c2_117855, NM(1223), SITE(193919))}; call(G.wheel4_2413, undefined, t287678, uint32_t(5)); });
}
// function 183078
Value w21917(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118125 = c.fn->held_()[0];  Value k_118150 = c[0]; 
return ({ const Value t288461[] = {({ const Value t288462 = get(s2_118125, NM(3979), SITE(194587)); truthy(t288462) ? t288462 : Value(object()); }), k_118150}; call(G.takes_6316, undefined, t288461, uint32_t(2)); });
}
// function 183721
Value w22008(const Call& c) { (void)c;   const Value P15_118392 = c.fn->held_()[0];  Value p2_118434 = c[0]; 
return f6083(p2_118434, P15_118392, Value(true));
}
// room 183993
Value w22062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118589 = get(get(get(self, NM(636), SITE(196213)), NM(2841), SITE(196214)), NM(673), SITE(196215));
return (truthy(element(G.ROOM15_6324, r4_118589)) ? r4_118589 : TX(3335));
}
// function 183999
Value w22064(const Call& c) { (void)c;   const Value id_118591 = c.fn->held_()[0];  Value q2_118598 = c[0]; 
return Value(({ Value t290152 = get(q2_118598, NM(80), SITE(196277)); equal(t290152, ({ const Value t290151[] = {id_118591}; call(global(NM(414), SITE(196278)), undefined, t290151, uint32_t(1)); })); }));
}
// engine 184043
Value w22078(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118608 = c.fn->held_()[0]; const Value c2_118614 = c.fn->held_()[1];  Value on14_118624 = c[0]; 
return ({ Value t290219; t290219 = ({ const Value t290220 = get(self, NM(3851), SITE(196350)); const Value t290221 = get(t290220, NM(2183), SITE(196351)); if (t290221.none()) goto L290218; ({ const Value t290222[] = {(truthy(on14_118624) ? f5900(next3_118608, c2_118614) : null)}; call(t290221, t290220, t290222, uint32_t(1)); }); }); L290218: t290219; });
}
// has10 184150
Value f22095(Value f3_118673, Value car3_118670) { 
return ({ const Value t290373 = get(car3_118670, NM(2132), SITE(196500)); ({ const Value t290374[] = {Value(function(w22096, "", 1, {f3_118673}, 2))}; invoke(t290373, NM(73), SITE(196501), t290374, uint32_t(1)); }); });
}
// flash3 184491
Value w22155(const Call& c) { Globals& G = *now_; (void)c;     Value x_118822 = c[0]; Value V5_118823 = c[1]; Value t_118824 = c[2]; Value at19_118825 = c[3]; 
for (Walk t290604(at19_118825); t290604.next();) { Value a2_118826 = t290604.now();
if (truthy(({ const Value t290605[] = {t_118824, a2_118826, add(a2_118826, Value(0.16))}; call(G.on12_6366, undefined, t290605, uint32_t(3)); }))) {
{
(void)({ const Value t290606 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_118824) - num(a2_118826)) / 0.16)))), TX(22)}); set(x_118822, NM(27), t290606, SITE(196686)); t290606; });
(void)({ const Value t290607 = x_118822; ({ const Value t290608[] = {Value(0.0), Value(0.0), get(V5_118823, NM(4), SITE(196687)), get(V5_118823, NM(140), SITE(196688))}; invoke(t290607, NM(46), SITE(196689), t290608, uint32_t(4)); }); });
}
}
}
return undefined;
}
// posts 185334
Value w22271(const Call& c) { (void)c;     Value l_119268 = c[0]; 
return ({ const Value t291683 = l_119268; ({ const Value t291684[] = {Value(function(w22272, "", 1, {}, 2))}; invoke(t291683, NM(16), SITE(197336), t291684, uint32_t(1)); }); });
}
// wake 185730
Value w22329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119449 = c[0]; 
(void)({ const Value t292248 = self; invoke(t292248, NM(2335), SITE(197720), nullptr, uint32_t(0)); });
(void)({ const Value t292250 = ({ const Value t292249 = id_119449; set(self, NM(1286), t292249, SITE(197721)); t292249; }); set(self, NM(220), t292250, SITE(197722)); t292250; });
(void)({ const Value t292256 = (truthy(get(self, NM(780), SITE(197725))) ? element(G.END_6457, id_119449) : (equal(({ const Value t292255 = ({ Value t292252; t292252 = ({ const Value t292253 = get(self, NM(3851), SITE(197723)); const Value t292254 = get(t292253, NM(2573), SITE(197724)); if (t292254.none()) goto L292251; call(t292254, t292253, nullptr, uint32_t(0)); }); L292251: t292252; }); !t292255.none() ? t292255 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6458, id_119449) : Value(0.0))); set(self, NM(174), t292256, SITE(197726)); t292256; });
(void)({ const Value t292259 = ({ const Value t292257 = element(G.CUES_6462, id_119449); ({ const Value t292258[] = {Value(function(w22330, "", 1, {self}, 2))}; invoke(t292257, NM(711), SITE(197727), t292258, uint32_t(1)); }); }); set(self, NM(4023), t292259, SITE(197728)); t292259; });
if (less(get(self, NM(4023), SITE(197729)), Value(0.0), 0)) {
(void)({ const double t292260 = 99.0; set(self, NM(4023), Value(t292260), SITE(197730)); t292260; });
}
(void)({ const Value t292262 = ({ const Value t292261 = get(self, NM(780), SITE(197731)); !truthy(t292261) ? t292261 : Value(equal(id_119449, TX(3345))); }); set(self, NM(617), t292262, SITE(197732)); t292262; });
(void)({ const Value t292263 = (truthy(get(self, NM(617), SITE(197733))) ? Value((G.START5_6419 + 0.4)) : null); set(self, NM(4430), t292263, SITE(197734)); t292263; });
(void)({ const double t292264 = (truthy(get(self, NM(617), SITE(197735))) ? 9.0 : 0.0); set(self, NM(2364), Value(t292264), SITE(197736)); t292264; });
(void)({ const double t292265 = 0.0; set(self, NM(1567), Value(t292265), SITE(197737)); t292265; });
(void)({ const bool t292266 = true; set(self, NM(1390), Value(t292266), SITE(197738)); t292266; });
if (equal(id_119449, TX(3345))) {
{
(void)({ const Value t292271 = (truthy(({ Value t292268; t292268 = ({ const Value t292269 = get(get(self, NM(3851), SITE(197739)), NM(1139), SITE(197740)); if (t292269.none()) goto L292267; ({ const Value t292270[] = {get(get(get(self, NM(550), SITE(197741)), NM(2267), SITE(197742)), NM(2499), SITE(197743))}; invoke(t292269, NM(137), SITE(197744), t292270, uint32_t(1)); }); }); L292267: t292268; })) ? made(SHAPE(612), {Value(false)}) : null); set(self, NM(2134), t292271, SITE(197745)); t292271; });
}
}
(void)({ const Value t292272 = self; ({ const Value t292273[] = {id_119449}; invoke(t292272, NM(233), SITE(197746), t292273, uint32_t(1)); }); });
(void)({ const Value t292274 = self; invoke(t292274, NM(2169), SITE(197747), nullptr, uint32_t(0)); });
return undefined;
}
// leave 185787
Value w22335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292308 = null; set(self, NM(1427), t292308, SITE(197792)); t292308; });
(void)({ const Value t292309 = self; invoke(t292309, NM(2335), SITE(197793), nullptr, uint32_t(0)); });
(void)({ Value t292311; t292311 = ({ const Value t292312 = self; const Value t292313 = get(t292312, NM(489), SITE(197794)); if (t292313.none()) goto L292310; call(t292313, t292312, nullptr, uint32_t(0)); }); L292310: t292311; });
(void)({ const Value t292314 = null; set(self, NM(489), t292314, SITE(197795)); t292314; });
(void)({ const Value t292315 = null; set(self, NM(220), t292315, SITE(197796)); t292315; });
(void)({ const Value t292316 = Value(object()); set(self, NM(4431), t292316, SITE(197797)); t292316; });
return undefined;
}
// function 186328
Value w22380(const Call& c) { Globals& G = *now_; (void)c;   const double y_119767 = num(c.fn->held_()[0]); const Value q2_119766 = c.fn->held_()[1];  Value p2_119770 = c[0]; 
(void)({ const Value t293184 = p2_119770; ({ const Value t293185[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6454, Value(0.3)}; invoke(t293184, NM(524), SITE(198653), t293185, uint32_t(5)); }); });
(void)({ const Value t293186 = p2_119770; ({ const Value t293187[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_119767 + 60.0) / num(get(q2_119766, NM(61), SITE(198654))))), TX(17661), Value(0.0)}; invoke(t293186, NM(61), SITE(198655), t293187, uint32_t(6)); }); });
(void)({ const Value t293188 = p2_119770; ({ const Value t293189[] = {TX(17662), TX(16809)}; invoke(t293188, NM(550), SITE(198656), t293189, uint32_t(2)); }); });
(void)({ const Value t293190 = p2_119770; ({ const Value t293191[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17663), G.INK18_6447, Value(0.02)}; invoke(t293190, NM(549), SITE(198657), t293191, uint32_t(7)); }); });
(void)({ const Value t293192 = p2_119770; ({ const Value t293193[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17664), Value(0.0)}; invoke(t293192, NM(171), SITE(198658), t293193, uint32_t(5)); }); });
(void)({ const Value t293194 = p2_119770; ({ const Value t293195[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t293194, NM(524), SITE(198659), t293195, uint32_t(5)); }); });
(void)({ const Value t293196 = get(p2_119770, NM(7), SITE(198660)); invoke(t293196, NM(119), SITE(198661), nullptr, uint32_t(0)); });
(void)({ const Value t293197 = get(p2_119770, NM(7), SITE(198662)); ({ const Value t293198[] = {Value((-1.0)), Value((-0.05))}; invoke(t293197, NM(326), SITE(198663), t293198, uint32_t(2)); }); });
(void)({ const Value t293199 = get(p2_119770, NM(7), SITE(198664)); ({ const Value t293200[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t293199, NM(338), SITE(198665), t293200, uint32_t(6)); }); });
(void)({ const Value t293201 = get(p2_119770, NM(7), SITE(198666)); ({ const Value t293202[] = {Value(0.16), Value(0.52)}; invoke(t293201, NM(276), SITE(198667), t293202, uint32_t(2)); }); });
(void)({ const Value t293203 = get(p2_119770, NM(7), SITE(198668)); ({ const Value t293204[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t293203, NM(338), SITE(198669), t293204, uint32_t(6)); }); });
(void)({ const Value t293205 = get(p2_119770, NM(7), SITE(198670)); ({ const Value t293206[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t293205, NM(338), SITE(198671), t293206, uint32_t(6)); }); });
(void)({ const Value t293207 = get(p2_119770, NM(7), SITE(198672)); invoke(t293207, NM(277), SITE(198673), nullptr, uint32_t(0)); });
(void)({ Value t293211 = get(p2_119770, NM(7), SITE(198675)); ({ const Value t293210 = ({ const Value t293208 = p2_119770; ({ const Value t293209[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17665)}), listed({Value(0.32), TX(17666)}), listed({Value(0.55), TX(17667)}), listed({Value(1.0), TX(17668)})}; invoke(t293208, NM(127), SITE(198674), t293209, uint32_t(8)); }); }); set(t293211, NM(27), t293210, SITE(198676)); t293210; }); });
(void)({ const Value t293212 = get(p2_119770, NM(7), SITE(198677)); invoke(t293212, NM(204), SITE(198678), nullptr, uint32_t(0)); });
(void)({ const Value t293213 = p2_119770; ({ const Value t293214[] = {Value(1.0), Value(0.02)}; invoke(t293213, NM(190), SITE(198679), t293214, uint32_t(2)); }); });
return undefined;
}
// function 186460
Value w22409(const Call& c) { Globals& G = *now_; (void)c;   const double w_119844 = num(c.fn->held_()[0]); const double h4_119845 = num(c.fn->held_()[1]); const double mouth2_119848 = num(c.fn->held_()[2]);  Value p2_119878 = c[0]; 
(void)({ const Value t293431 = p2_119878; ({ const Value t293432[] = {listed({listed({Value(((-w_119844) / 2.0)), Value((h4_119845 / 2.0))}), listed({Value((w_119844 / 2.0)), Value((h4_119845 / 2.0))}), listed({Value(((w_119844 / 2.0) - 0.012)), Value((((h4_119845 / 2.0) - 0.02) + (0.055 * mouth2_119848)))}), listed({Value((((-w_119844) / 2.0) + 0.012)), Value((((h4_119845 / 2.0) - 0.02) + (0.055 * mouth2_119848)))})}), ((mouth2_119848 > 0.4) ? TX(17692) : TX(17693)), Value(1.0), Value(0.0011)}; invoke(t293431, NM(124), SITE(198794), t293432, uint32_t(4)); }); });
(void)({ const Value t293433 = p2_119878; ({ const Value t293434[] = {listed({listed({Value((((-w_119844) / 2.0) + 0.01)), Value((((-h4_119845) / 2.0) + 0.02))}), listed({Value((((-w_119844) / 2.0) + 0.034)), Value((((-h4_119845) / 2.0) + 0.004))})}), TX(17694), Value(0.0012)}; invoke(t293433, NM(117), SITE(198795), t293434, uint32_t(3)); }); });
(void)({ const Value t293435 = p2_119878; ({ const Value t293436[] = {listed({listed({Value(((w_119844 / 2.0) - 0.03)), Value(((h4_119845 / 2.0) - 0.03))}), listed({Value(((w_119844 / 2.0) - 0.008)), Value(((h4_119845 / 2.0) - 0.05))})}), TX(17695), Value(0.0012)}; invoke(t293435, NM(117), SITE(198796), t293436, uint32_t(3)); }); });
(void)({ const Value t293437 = p2_119878; ({ const Value t293438[] = {listed({listed({Value((((-w_119844) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_119844 / 2.0) - 0.004)), Value((-0.016))})}), TX(17696), Value(0.003)}; invoke(t293437, NM(117), SITE(198797), t293438, uint32_t(3)); }); });
(void)({ const Value t293439 = p2_119878; ({ const Value t293440[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17697), Value(0.0016)}; invoke(t293439, NM(549), SITE(198798), t293440, uint32_t(7)); }); });
(void)({ const Value t293441[] = {p2_119878, TX(4395), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17698), Value(0.0021)}; call(G.hand3_6468, undefined, t293441, uint32_t(7)); });
return undefined;
}
// function 186488
Value w22417(const Call& c) { (void)c;   const double w_119902 = num(c.fn->held_()[0]); const double h4_119903 = num(c.fn->held_()[1]); const Value col_119932 = c.fn->held_()[2]; const Value more8_119934 = c.fn->held_()[3]; const Value r4_119931 = c.fn->held_()[4];  Value p_119935 = c[0]; 
return ({ const Value t293489 = p_119935; ({ const Value t293490[] = {Value((-0.012)), Value(0.0), Value(function(w22418, "", 1, {Value(w_119902), Value(h4_119903), col_119932, more8_119934}, 2)), r4_119931}; invoke(t293489, NM(664), SITE(198826), t293490, uint32_t(4)); }); });
}
// function 186559
Value w22433(const Call& c) { (void)c;     Value q2_119965 = c[0]; 
return Value(!equal(element(q2_119965, 0.0), TX(3050)));
}
// walk4 187402
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value p_120372 = c[0]; Value t_120373 = c[1]; Value who3_120374 = c[2]; Value way4_120375 = c[3]; Value t294640 = c[4]; if (t294640.undef()) t294640 = Value(object()); Value o_120376 = t294640; 
double i_120377 = 0.0;
while ((({ double t294641 = i_120377; (t294641 < (num(lengthOf(way4_120375, SITE(199645))) - 2.0)); }) && less(element(element(way4_120375, (i_120377 + 1.0)), 0.0), t_120373, 2))) {
(i_120377 = (i_120377 + 1.0));
}
const Value t294642 = listOf(listed({element(way4_120375, i_120377), element(way4_120375, (i_120377 + 1.0))})); Value a2_120378 = element(t294642, 0.0); Value b_120379 = element(t294642, 1.0); Value u_120380 = ({ const Value t294643[] = {Value(({ double t294645 = (num(t_120373) - num(element(a2_120378, 0.0))); (t294645 / Jmax(0.001, ({ Value t294644 = element(b_120379, 0.0); (num(t294644) - num(element(a2_120378, 0.0))); }))); }))}; call(G.clamp61_6521, undefined, t294643, uint32_t(1)); }); Value x_120381 = ({ const Value t294646[] = {element(a2_120378, 1.0), element(b_120379, 1.0), u_120380}; call(G.mix37_6522, undefined, t294646, uint32_t(3)); }); bool on14_120382 = ((less(u_120380, Value(0.0), 1) && less(u_120380, Value(1.0), 0)) && (std::fabs(({ Value t294647 = element(a2_120378, 1.0); (num(t294647) - num(element(b_120379, 1.0))); })) > 0.05)); Value dir_120383 = ((((std::fabs(({ Value t294650 = element(a2_120378, 1.0); (num(t294650) - num(element(b_120379, 1.0))); })) > 0.05) && (on14_120382 || less(u_120380, Value(1.0), 3))) && !truthy(({ const bool t294651 = less(u_120380, Value(1.0), 3); !t294651 ? Value(t294651) : get(o_120376, NM(370), SITE(199647)); }))) ? Value(Jsign(({ Value t294648 = element(b_120379, 1.0); (num(t294648) - num(element(a2_120378, 1.0))); }))) : ({ const Value t294649 = get(o_120376, NM(370), SITE(199646)); truthy(t294649) ? t294649 : Value(1.0); }));
(void)({ const Value t294652[] = {p_120372, x_120381, who3_120374, ({ Obj* t294653 = object(4); t294653->put(NM(174), t_120373); copyInto(t294653, o_120376); t294653->put(NM(370), dir_120383); copyInto(t294653, (on14_120382 ? made(SHAPE(3072), {Value(((num(x_120381) * 4.8) * num(dir_120383))), Value((truthy(get(o_120376, NM(84), SITE(199648))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t294653}; })}; call(G.man2_6530, undefined, t294652, uint32_t(4)); });
return x_120381;
}
// trailer 187600
Value w22568(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120549 = c[0]; 
bool big4_120550 = less(({ const Value t294988[] = {get(q2_120549, NM(2960), SITE(199781))}; call(G.long3_6532, undefined, t294988, uint32_t(1)); }), Value(7.0), 1); double T6_120551 = (big4_120550 ? 1.1 : 3.3); double V5_120552 = (big4_120550 ? 3.5 : 6.95); double C7_120553 = (big4_120550 ? 0.0 : 1.0);
return made(SHAPE(3074), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_120550 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12054), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5030), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1965), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22569, "back", 3, {}, 2)), Value(function(w22570, "live", 2, {Value(T6_120551), Value(C7_120553), q2_120549, Value(big4_120550), Value(V5_120552)}, 2)), Value(function(w22573, "over", 2, {Value(V5_120552)}, 2))});
}
// photo 188633
Value w22735(const Call& c) { (void)c;     Value q2_120978 = c[0]; 
return made(SHAPE(3115), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18044)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18044)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18044)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18044)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18044)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18044)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18044)})}), listed({listed({Value(1.1), TX(1139), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4824), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4708), Value((-11.0)), Value(0.1)})}), Value(function(w22736, "back", 1, {}, 2)), Value(function(w22738, "live", 2, {}, 2))});
}
// shed3 189294
Value w22814(const Call& c) { Globals& G = *now_; (void)c;     Value p_121298 = c[0]; Value w_121299 = c[1]; Value h4_121300 = c[2]; Value wet7_121301 = c[3]; 
(void)({ const Value t296911[] = {p_121298, Value((-0.1)), add(w_121299, Value(0.2)), add(h4_121300, Value(0.2)), TX(18154), Value(0.26)}; call(G.planks3_6551, undefined, t296911, uint32_t(6)); });
(void)({ const Value t296912 = p_121298; ({ const Value t296913[] = {Value((-0.1)), Value((-2.0)), add(w_121299, Value(0.2)), Value(2.0), ({ const Value t296914 = p_121298; ({ const Value t296915[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18155)}), listed({Value(1.0), TX(18156)})}; invoke(t296914, NM(127), SITE(200640), t296915, uint32_t(6)); }); }), Value(0.0)}; invoke(t296912, NM(61), SITE(200641), t296913, uint32_t(6)); }); });
{ double i_121302 = 0.0;
for (; (i_121302 < 6.0); (i_121302 = (i_121302 + 1.0))) {
(void)({ const Value t296917 = p_121298; ({ const Value t296918[] = {Value((num(({ const Value t296919[] = {Value(i_121302), Value(1.0)}; call(G.hash_268, undefined, t296919, uint32_t(2)); })) * num(w_121299))), Value(((-0.1) - (0.25 * num(({ const Value t296920[] = {Value(i_121302), Value(2.0)}; call(G.hash_268, undefined, t296920, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18157), Value(0.0)}; invoke(t296917, NM(549), SITE(200642), t296918, uint32_t(6)); }); });
} }
(void)({ const Value t296921 = p_121298; ({ const Value t296922[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_121301) ? ({ const Value t296923 = p_121298; ({ const Value t296924[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18158)}), listed({Value(1.0), TX(18159)})}; invoke(t296923, NM(127), SITE(200643), t296924, uint32_t(6)); }); }) : ({ const Value t296925 = p_121298; ({ const Value t296926[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18160)}), listed({Value(0.4), TX(18161)}), listed({Value(1.0), TX(18162)})}; invoke(t296925, NM(127), SITE(200644), t296926, uint32_t(7)); }); })), TX(12117), Value(0.0), Value(0.07)}; invoke(t296921, NM(61), SITE(200645), t296922, uint32_t(8)); }); });
(void)({ const Value t296927 = p_121298; ({ const Value t296928[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_121301) ? TX(18163) : TX(18164)), Value(0.0)}; invoke(t296927, NM(61), SITE(200646), t296928, uint32_t(6)); }); });
(void)({ const Value t296929 = p_121298; ({ const Value t296930[] = {Value(2.15), Value(1.3), Value(function(w22815, "", 1, {}, 2))}; invoke(t296929, NM(664), SITE(200647), t296930, uint32_t(3)); }); });
(void)({ const Value t296931 = p_121298; ({ const Value t296932[] = {Value(2.0), Value(0.0), Value(function(w22816, "", 1, {}, 2))}; invoke(t296931, NM(664), SITE(200648), t296932, uint32_t(3)); }); });
(void)({ const Value t296933 = p_121298; ({ const Value t296934[] = {Value(4.05), Value(0.0), Value(function(w22817, "", 1, {}, 2))}; invoke(t296933, NM(664), SITE(200649), t296934, uint32_t(3)); }); });
(void)({ const Value t296935 = p_121298; ({ const Value t296936[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18165)}; invoke(t296935, NM(61), SITE(200650), t296936, uint32_t(5)); }); });
(void)({ const Value t296937 = p_121298; ({ const Value t296938[] = {TX(4146), Value(4.78), Value(2.36), Value(0.16), TX(4132)}; invoke(t296937, NM(174), SITE(200651), t296938, uint32_t(5)); }); });
(void)({ const Value t296939 = p_121298; ({ const Value t296940[] = {TX(18166), Value(4.78), Value(2.14), Value(0.11), TX(17732)}; invoke(t296939, NM(174), SITE(200652), t296940, uint32_t(5)); }); });
(void)({ const Value t296941 = p_121298; ({ const Value t296942[] = {TX(18167), Value(4.78), Value(1.98), Value(0.11), TX(17732)}; invoke(t296941, NM(174), SITE(200653), t296942, uint32_t(5)); }); });
return undefined;
}
// function 189355
Value w22827(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121324 = c.fn->held_()[0]; const Value i_121326 = c.fn->held_()[1];  Value p2_121331 = c[0]; 
return ({ const Value t297009[] = {p2_121331, q2_121324, i_121326}; call(G.under11_6609, undefined, t297009, uint32_t(3)); });
}
// bike2 189471
Value w22841(const Call& c) { Globals& G = *now_; (void)c;     Value p_121368 = c[0]; Value a2_121369 = c[1]; Value dir_121370 = c[2]; Value t297137 = c[3]; if (t297137.undef()) t297137 = Value(object()); Value o_121371 = t297137; 
return ({ const Value t297138[] = {p_121368, made(SHAPE(1199), {Value(14.0), Value(1.0)}), a2_121369, dir_121370, ({ Obj* t297139 = object(2); t297139->put(NM(362), Value(false)); copyInto(t297139, o_121371); Value{t297139}; })}; call(G.auto_6534, undefined, t297138, uint32_t(5)); });
}
// live 190152
Value w22965(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121645 = c.fn->held_()[0];  Value p_121650 = c[0]; Value t_121651 = c[1]; Value q3_121652 = c[2]; 
Value run9_121653 = ({ const Value t298077 = q3_121652; ({ const Value t298078[] = {TX(2743)}; invoke(t298077, NM(2517), SITE(201164), t298078, uint32_t(1)); }); });
if (less(run9_121653, Value(0.0), 3)) {
{
double x_121654 = (truthy(get(q3_121652, NM(780), SITE(201165))) ? 4.9 : ((11.0 * num(({ const Value t298079[] = {Value((num(run9_121653) / 2.6))}; call(G.clamp62_6576, undefined, t298079, uint32_t(1)); }))) - 2.0));
(void)({ const Value t298080[] = {p_121650, made(SHAPE(1199), {Value(6.0), Value(2.0)}), Value(x_121654), Value(1.0), made(SHAPE(3171), {Value((x_121654 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6534, undefined, t298080, uint32_t(6)); });
(void)({ const Value t298081 = p_121650; ({ const Value t298082[] = {Value((x_121654 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t298081, NM(524), SITE(201166), t298082, uint32_t(6)); }); });
}
}
if (equal(e_121645, TX(3237))) {
{
(void)({ const Value t298083 = q3_121652; ({ const Value t298084[] = {p_121650, t_121651, TX(2651), Value(5.0), made(SHAPE(1194), {TX(1179), Value(1.0)})}; invoke(t298083, NM(2190), SITE(201167), t298084, uint32_t(5)); }); });
(void)({ const Value t298085 = q3_121652; ({ const Value t298086[] = {p_121650, t_121651, TX(2650), Value(5.75), made(SHAPE(1912), {Value((-1.0)), TX(1121), TX(1074)})}; invoke(t298085, NM(2190), SITE(201168), t298086, uint32_t(5)); }); });
(void)({ const Value t298087 = q3_121652; ({ const Value t298088[] = {p_121650, t_121651, TX(14929), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298087, NM(2190), SITE(201169), t298088, uint32_t(5)); }); });
(void)({ const Value t298089 = q3_121652; ({ const Value t298090[] = {p_121650, t_121651, TX(15607), Value(1.3), made(SHAPE(635), {TX(1209)})}; invoke(t298089, NM(2190), SITE(201170), t298090, uint32_t(5)); }); });
}
} else {
if (equal(e_121645, TX(2593))) {
{
(void)({ const Value t298091 = p_121650; ({ const Value t298092[] = {Value(5.2), Value(0.0), Value(function(w22966, "", 1, {}, 2))}; invoke(t298091, NM(664), SITE(201171), t298092, uint32_t(3)); }); });
(void)({ const Value t298093 = q3_121652; ({ const Value t298094[] = {p_121650, t_121651, TX(2651), Value(4.98), made(SHAPE(3172), {Value(1.0), TX(1463), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t298093, NM(2190), SITE(201172), t298094, uint32_t(5)); }); });
(void)({ const Value t298095 = q3_121652; ({ const Value t298096[] = {p_121650, t_121651, TX(3051), Value(5.4), made(SHAPE(3173), {Value(1.0), TX(1320), Value(1.0)})}; invoke(t298095, NM(2190), SITE(201173), t298096, uint32_t(5)); }); });
(void)({ const Value t298097 = q3_121652; ({ const Value t298098[] = {p_121650, t_121651, TX(2650), Value(6.45), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298097, NM(2190), SITE(201174), t298098, uint32_t(5)); }); });
(void)({ const Value t298099 = q3_121652; ({ const Value t298100[] = {p_121650, t_121651, TX(14929), Value(7.1), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298099, NM(2190), SITE(201175), t298100, uint32_t(5)); }); });
}
} else {
{
if (equal(e_121645, TX(3238))) {
(void)({ const Value t298101 = q3_121652; ({ const Value t298102[] = {p_121650, t_121651, TX(2651), Value(4.4), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t298101, NM(2190), SITE(201176), t298102, uint32_t(5)); }); });
}
(void)({ const Value t298103[] = {p_121650, G.BERTS_6615, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14929), ({ Obj* t298104 = object(2); t298104->put(NM(174), t_121651); copyInto(t298104, (truthy(({ const Value t298105 = q3_121652; ({ const Value t298106[] = {TX(14929), t_121651}; invoke(t298105, NM(2503), SITE(201177), t298106, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t298104}; })}), listed({Value(0.8), TX(2650), ({ Obj* t298107 = object(2); t298107->put(NM(174), t_121651); copyInto(t298107, (truthy(({ const Value t298108 = q3_121652; ({ const Value t298109[] = {TX(2650), t_121651}; invoke(t298108, NM(2503), SITE(201178), t298109, uint32_t(2)); }); })) ? made(SHAPE(635), {TX(1464)}) : Value(0.0))); Value{t298107}; })})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6603, undefined, t298103, uint32_t(6)); });
}
}
}
(void)({ const Value t298110 = q3_121652; ({ const Value t298111[] = {p_121650, t_121651, TX(2649), Value(2.95), made(SHAPE(635), {TX(1209)})}; invoke(t298110, NM(2190), SITE(201179), t298111, uint32_t(5)); }); });
(void)({ const Value t298112 = q3_121652; ({ const Value t298113[] = {p_121650, t_121651, TX(3234), Value(3.75), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t298112, NM(2190), SITE(201180), t298113, uint32_t(5)); }); });
(void)({ const Value t298114 = q3_121652; ({ const Value t298115[] = {p_121650, t_121651, TX(14952), Value(0.55), made(SHAPE(635), {TX(1396)})}; invoke(t298114, NM(2190), SITE(201181), t298115, uint32_t(5)); }); });
return undefined;
}
// function 190484
Value w23022(const Call& c) { Globals& G = *now_; (void)c;     Value p_121827 = c[0]; Value w_121828 = c[1]; Value h4_121829 = c[2]; 
(void)({ const Value t298495[] = {p_121827, w_121828, h4_121829, made(SHAPE(3184), {Value(0.5), Value(0.17), listed({TX(18426), TX(18427)}), listed({TX(18428), TX(18429)}), TX(18430), TX(18431), TX(18432)})}; call(G.FAR15_6627, undefined, t298495, uint32_t(4)); });
{ double i_121830 = 0.0;
for (; (i_121830 < 5.0); (i_121830 = (i_121830 + 1.0))) {
(void)({ const Value t298497 = p_121827; ({ const Value t298498[] = {Value((0.1 + (0.17 * i_121830))), Value(((num(h4_121829) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18433), Value(0.0)}; invoke(t298497, NM(61), SITE(201364), t298498, uint32_t(6)); }); });
} }
return undefined;
}
// menu 190910
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122123 = c[0]; 
return ({ const Value t299223[] = {Value(0.84), Value(0.0), Value(function(w23116, "", 4, {}, 2)), made(SHAPE(3176), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4708), Value((-12.0)), Value(0.7)})}), Value(function(w23119, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299223, uint32_t(4)); });
}
// what 191097
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122238 = c[0]; 
(void)({ const Value t299513 = get(p2_122238, NM(7), SITE(201830)); invoke(t299513, NM(35), SITE(201831), nullptr, uint32_t(0)); });
(void)({ const Value t299514 = get(p2_122238, NM(7), SITE(201832)); ({ const Value t299515[] = {Value(0.56), Value((-0.3))}; invoke(t299514, NM(187), SITE(201833), t299515, uint32_t(2)); }); });
(void)({ const Value t299516 = get(p2_122238, NM(7), SITE(201834)); ({ const Value t299517[] = {Value((-0.35))}; invoke(t299516, NM(279), SITE(201835), t299517, uint32_t(1)); }); });
(void)({ const Value t299518 = p2_122238; ({ const Value t299519[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6575, Value(0.034)}; invoke(t299518, NM(549), SITE(201836), t299519, uint32_t(7)); }); });
(void)({ const Value t299520 = p2_122238; ({ const Value t299521[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18602), Value(0.024)}; invoke(t299520, NM(549), SITE(201837), t299521, uint32_t(7)); }); });
(void)({ const Value t299522 = get(p2_122238, NM(7), SITE(201838)); invoke(t299522, NM(40), SITE(201839), nullptr, uint32_t(0)); });
return undefined;
}
// live 191179
Value w23172(const Call& c) { Globals& G = *now_; (void)c;     Value p_122298 = c[0]; Value t_122299 = c[1]; Value q3_122300 = c[2]; 
double y_122301 = ((num(get(q3_122300, NM(542), SITE(201892))) / 2.0) + 0.05); Value d_122302 = (equal(get(q3_122300, NM(1128), SITE(201893)), TX(2576)) ? ({ const Value t299624[] = {({ const Value t299625[] = {q3_122300, t_122299}; call(G.now3_6625, undefined, t299625, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6477, undefined, t299624, uint32_t(3)); }) : Value(0.0)); double s2_122303 = ({ double t299627 = (0.16 * num(({ const Value t299626[] = {Value((num(t_122299) * 1.9))}; call(G.sin12_6578, undefined, t299626, uint32_t(1)); }))); (t299627 * (truthy(get(q3_122300, NM(780), SITE(201894))) ? 0.0 : 1.0)); });
(void)f6779(p_122298, TX(5016), Value(0.14), Value((y_122301 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6628, NM(2215), SITE(201895)));
(void)({ const Value t299628 = p_122298; ({ const Value t299629[] = {Value(0.31), Value(((y_122301 + 0.01) - (0.06 * num(d_122302)))), Value(function(w23173, "", 1, {}, 2)), Value(s2_122303)}; invoke(t299628, NM(664), SITE(201896), t299629, uint32_t(4)); }); });
(void)({ double t299631 = (0.6 - (0.08 * num(d_122302))); double t299632 = ((y_122301 - 0.19) + (0.05 * num(d_122302))); f6779(p_122298, TX(265), Value(t299631), Value(t299632), Value(0.16), 0.95, ({ Obj* t299630 = object(2); copyInto(t299630, get(G.CUFF_6628, NM(2296), SITE(201897))); t299630->put(NM(370), Value((-1.0))); Value{t299630}; })); });
return undefined;
}
// tow 192212
Value w23358(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122905 = c[0]; 
Value l_122906 = ({ const Value t301216[] = {get(q2_122905, NM(1062), SITE(203127))}; call(G.long3_6532, undefined, t301216, uint32_t(1)); }); double bed3_122907 = Jmax(4.6, num(add(l_122906, Value(0.5)))); double W9_122908 = (bed3_122907 + 5.3); Value D11_122909 = ({ Obj* t301217 = object(2); copyInto(t301217, q2_122905); t301217->put(NM(488), Value((equal(get(q2_122905, NM(488), SITE(203128)), Value(6.0)) ? 6.0 : 5.0))); Value{t301217}; }); Value pull2_122910 = ({ const Value t301220 = ({ const Value t301219 = get(q2_122905, NM(2057), SITE(203129)); truthy(t301219) ? t301219 : ({ Value t301218 = made(SHAPE(3236), {TX(180), TX(768)}); element(t301218, get(q2_122905, NM(104), SITE(203130))); }); }); truthy(t301220) ? t301220 : TX(766); }); double b0_122911 = 0.75; double X_122912 = (b0_122911 + bed3_122907);
return ({ Obj* t301221 = object(6); copyInto(t301221, ({ const Value t301222[] = {D11_122909, Value(W9_122908), made(SHAPE(2767), {Value(function(w23359, "live", 0, {}, 2))})}; call(G.base10_6709, undefined, t301222, uint32_t(3)); })); t301221->put(NM(101), Value(9.0)); t301221->put(NM(197), listed({listed({Value((W9_122908 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_122912 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t301221->put(NM(2345), listed({listed({Value(0.0), TX(5030), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5030), Value((-13.0)), Value(0.6), Value(0.5)})})); t301221->put(NM(1015), Value(function(w23360, "live", 2, {Value(W9_122908), Value(b0_122911), Value(bed3_122907), Value(X_122912), q2_122905, l_122906, pull2_122910}, 2))); t301221->put(NM(159), Value(function(w23366, "over", 2, {pull2_122910, Value(X_122912)}, 2))); Value{t301221}; });
}
// live 192308
Value w23369(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122938 = c.fn->held_()[0]; const Value l_122939 = c.fn->held_()[1]; const Value q2_122937 = c.fn->held_()[2];  Value p_122941 = c[0]; Value t_122942 = c[1]; 
(void)({ const Value t301342[] = {p_122941, Value((num(W9_122938) - 1.5)), Value(1.35), Value(less(t_122942, Value(0.5), 1))}; call(G.timeboard_6712, undefined, t301342, uint32_t(4)); });
Value a2_122943 = ({ const Value t301343[] = {Value(((-num(l_122939)) * 0.6)), Value((num(W9_122938) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t301344[] = {Value((num(t_122942) / 4.0))}; call(G.clamp63_6659, undefined, t301344, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6660, undefined, t301343, uint32_t(3)); });
(void)({ const Value t301345[] = {p_122941, get(q2_122937, NM(1062), SITE(203188)), a2_122943, Value(1.0), made(SHAPE(3239), {Value(true), Value((num(a2_122943) * 3.0)), Value(1.0)})}; call(G.auto_6534, undefined, t301345, uint32_t(5)); });
(void)({ const Value t301346[] = {p_122941, Value((num(W9_122938) - 0.9)), TX(3159), made(SHAPE(3091), {t_122942, Value((-1.0)), (less(t_122942, Value(3.4), 0) ? TX(499) : TX(1261))})}; call(G.man2_6530, undefined, t301346, uint32_t(4)); });
return undefined;
}
// look7 193027
Value f23512(Value c2_123232) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123232, NM(495), SITE(204332)), ({ const Value t302467[] = {c2_123232}; call(G.coatOf2_5799, undefined, t302467, uint32_t(1)); })});
}
// diary 193174
Value w23590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123406 = c[0]; 
Box* y_123407 = box(Value(0.0));
(void)({ const Value t303018 = Value(array()); set(self, NM(4467), t303018, SITE(204909)); t303018; });
return made(SHAPE(3267), {TX(3966), listed({TX(3166)}), ({ Value t303032 = ({ const Value t303024 = ({ const Value t303022 = ({ const Value t303020 = ({ const Value t303019 = get(v_123406, NM(2171), SITE(204910)); truthy(t303019) ? t303019 : Value(array()); }); ({ const Value t303021[] = {Value(function(w23591, "", 1, {}, 2))}; invoke(t303020, NM(70), SITE(204911), t303021, uint32_t(1)); }); }); ({ const Value t303023[] = {Value(function(w23592, "", 1, {self}, 2))}; invoke(t303022, NM(16), SITE(204912), t303023, uint32_t(1)); }); }); ({ const Value t303025[] = {TX(2)}; invoke(t303024, NM(17), SITE(204913), t303025, uint32_t(1)); }); }); add(t303032, ({ const Value t303030 = ({ const Value t303028 = ({ const Value t303027 = ({ Arr* t303026 = array(1); spread(t303026, get(v_123406, NM(210), SITE(204914))); Value{t303026}; }); invoke(t303027, NM(59), SITE(204915), nullptr, uint32_t(0)); }); ({ const Value t303029[] = {Value(function(w23595, "", 1, {Value(reinterpret_cast<uint64_t>(y_123407), 0), self}, 2))}; invoke(t303028, NM(16), SITE(204916), t303029, uint32_t(1)); }); }); ({ const Value t303031[] = {TX(2)}; invoke(t303030, NM(17), SITE(204917), t303031, uint32_t(1)); }); })); })});
}
// stays 194301
Value w23722(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123625 = G.maybe_6838;
if (!truthy(m3_123625)) {
return undefined;
}
(void)(G.maybe_6838 = null);
(void)(G.late2_6839 = null);
(void)({ const Value t304018[] = {get(m3_123625, NM(174), SITE(205835))}; call(global(NM(1327), SITE(205834)), undefined, t304018, uint32_t(1)); });
(void)({ const Value t304019 = G.eaten_6837; ({ const Value t304020[] = {get(get(m3_123625, NM(549), SITE(205836)), NM(2564), SITE(205837))}; invoke(t304019, NM(307), SITE(205838), t304020, uint32_t(1)); }); });
(void)({ const Value t304021 = get(get(m3_123625, NM(129), SITE(205839)), NM(18), SITE(205840)); ({ const Value t304022[] = {TX(3232)}; invoke(t304021, NM(2582), SITE(205841), t304022, uint32_t(1)); }); });
(void)({ const Value t304023[] = {get(m3_123625, NM(428), SITE(205842)), get(m3_123625, NM(549), SITE(205843))}; call(G.handTo_6835, undefined, t304023, uint32_t(2)); });
return undefined;
}
// function 194340
Value w23726(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123631 = c.fn->held_()[0];  Value e_123632 = c[0]; 
if (G.passing_6834) {
return undefined;
}
if (truthy(({ const Value t304056 = G.eaten_6837; ({ const Value t304057[] = {get(e_123632, NM(2564), SITE(205876))}; invoke(t304056, NM(84), SITE(205877), t304057, uint32_t(1)); }); }))) {
(void)(G.upAt_6843 = ({ const Value t304058 = global(NM(218), SITE(205878)); invoke(t304058, NM(219), SITE(205879), nullptr, uint32_t(0)); }));
}
Value l_123633 = G.late2_6839;
(void)(G.late2_6839 = null);
if (truthy(({ const Value t304066 = ({ const Value t304062 = ({ const Value t304060 = ({ const Value t304059 = l_123633; !truthy(t304059) ? t304059 : Value(!truthy(G.maybe_6838)); }); !truthy(t304060) ? t304060 : Value(equal(n3_123631, TX(5110))); }); !truthy(t304062) ? t304062 : Value(({ Value t304061 = get(e_123632, NM(2564), SITE(205880)); equal(t304061, get(get(l_123633, NM(549), SITE(205881)), NM(2564), SITE(205882))); })); }); !truthy(t304066) ? t304066 : Value(({ double t304065 = ({ Value t304064 = ({ const Value t304063[] = {e_123632}; call(G.fingerTime_51, undefined, t304063, uint32_t(1)); }); (num(t304064) - num(get(l_123633, NM(81), SITE(205883)))); }); (t304065 <= G.HELD3_6836); })); }))) {
{
(void)({ const Value t304067 = G.eaten_6837; ({ const Value t304068[] = {get(e_123632, NM(2564), SITE(205884))}; invoke(t304067, NM(115), SITE(205885), t304068, uint32_t(1)); }); });
(void)(G.passing_6834 = true);
(void)({ const Value t304069 = get(l_123633, NM(428), SITE(205886)); ({ const Value t304070[] = {({ const Value t304071[] = {TX(5110), made(SHAPE(3277), {get(e_123632, NM(2564), SITE(205887))})}; construct(global(NM(2680), SITE(205888)), t304071, uint32_t(2)); })}; invoke(t304069, NM(2608), SITE(205889), t304070, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
(void)(G.upAt_6843 = Value((-9000000000.0)));
if (equal(get(get(l_123633, NM(129), SITE(205890)), NM(80), SITE(205891)), TX(530))) {
{
(void)({ const Value t304072[] = {get(l_123633, NM(129), SITE(205892)), get(l_123633, NM(549), SITE(205893))}; call(G.handTo_6835, undefined, t304072, uint32_t(2)); });
(void)(G.passing_6834 = true);
(void)({ const Value t304073 = get(l_123633, NM(129), SITE(205894)); ({ const Value t304074[] = {({ const Value t304075[] = {TX(5110), made(SHAPE(3277), {get(e_123632, NM(2564), SITE(205895))})}; construct(global(NM(2680), SITE(205896)), t304075, uint32_t(2)); })}; invoke(t304073, NM(2608), SITE(205897), t304074, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
}
} else {
(void)({ const Value t304076[] = {get(l_123633, NM(129), SITE(205898))}; call(G.owe_6844, undefined, t304076, uint32_t(1)); });
}
return undefined;
}
}
Value m3_123634 = G.maybe_6838;
if ((!truthy(m3_123634) || ({ Value t304077 = get(e_123632, NM(2564), SITE(205899)); !equal(t304077, get(get(m3_123634, NM(549), SITE(205900)), NM(2564), SITE(205901))); }))) {
return undefined;
}
(void)(G.maybe_6838 = null);
(void)({ const Value t304078[] = {get(m3_123634, NM(174), SITE(205903))}; call(global(NM(1327), SITE(205902)), undefined, t304078, uint32_t(1)); });
(void)({ const Value t304079 = get(get(m3_123634, NM(129), SITE(205904)), NM(18), SITE(205905)); ({ const Value t304080[] = {TX(3232)}; invoke(t304079, NM(2582), SITE(205906), t304080, uint32_t(1)); }); });
if (equal(n3_123631, TX(5111))) {
return undefined;
}
if (({ double t304083 = ({ Value t304082 = ({ const Value t304081[] = {e_123632}; call(G.fingerTime_51, undefined, t304081, uint32_t(1)); }); (num(t304082) - num(get(m3_123634, NM(81), SITE(205907)))); }); (t304083 > G.HELD3_6836); })) {
{
(void)({ const Value t304084 = G.eaten_6837; ({ const Value t304085[] = {get(e_123632, NM(2564), SITE(205908))}; invoke(t304084, NM(307), SITE(205909), t304085, uint32_t(1)); }); });
(void)(G.upAt_6843 = ({ const Value t304086 = global(NM(218), SITE(205910)); invoke(t304086, NM(219), SITE(205911), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_123634, NM(129), SITE(205912)), NM(80), SITE(205913)), TX(530))) {
{
(void)({ const Value t304087[] = {get(m3_123634, NM(129), SITE(205914)), get(m3_123634, NM(549), SITE(205915))}; call(G.handTo_6835, undefined, t304087, uint32_t(2)); });
(void)(G.passing_6834 = true);
(void)({ const Value t304088 = get(m3_123634, NM(129), SITE(205916)); ({ const Value t304089[] = {({ const Value t304090[] = {TX(5110), made(SHAPE(3277), {get(e_123632, NM(2564), SITE(205917))})}; construct(global(NM(2680), SITE(205918)), t304090, uint32_t(2)); })}; invoke(t304088, NM(2608), SITE(205919), t304089, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
}
} else {
(void)({ const Value t304091[] = {get(m3_123634, NM(129), SITE(205920))}; call(G.owe_6844, undefined, t304091, uint32_t(1)); });
}
return undefined;
}
// unpark 194523
Value w23749(const Call& c) { Globals& G = *now_; (void)c;     Value t_123652 = c[0]; 
if (truthy(({ const Value t304193 = ({ const Value t304192 = ({ const bool t304191 = !truthy(G.handOn_6862); t304191 ? Value(t304191) : G.aided_6814; }); truthy(t304192) ? t304192 : Value(G.pulled_6867); }); truthy(t304193) ? t304193 : Value((!G.handSelf_6865 && less(G.drawn_6884, Value(0.0), 1))); }))) {
return undefined;
}
Value g_123653 = get(t_123652, NM(38), SITE(206049));
if (!truthy(g_123653)) {
(void)(G.heldIn_6882 = Value(0.0));
}
if (!G.handSelf_6865) {
{
if ((((((!equal(get(G.S43_6763, NM(1221), SITE(206050)), TX(52)) && less(get(G.S43_6763, NM(2026), SITE(206051)), Value(0.05), 1)) && !equal(g_123653, Value(0.0))) && less(get(G.S43_6763, NM(2137), SITE(206052)), Value(0.6), 0)) && less(get(t_123652, NM(2532), SITE(206053)), Value(0.0), 1)) && (std::fabs(num(get(t_123652, NM(1991), SITE(206054)))) < 4.0))) {
(void)({ const Value t304194[] = {Value(false)}; call(G.hand6_6866, undefined, t304194, uint32_t(1)); });
}
return undefined;
}
}
double up6_123654 = (num(({ const Value t304198 = ({ Value t304196; t304196 = ({ const Value t304197 = get(G.tour_7080, NM(501), SITE(206055)); if (t304197.none()) goto L304195; element(t304197, 0.0); }); L304195: t304196; }); truthy(t304198) ? t304198 : Value(0.0); })) * Jsign(num(g_123653)));
if (truthy((less(get(G.S43_6763, NM(2026), SITE(206062)), Value(0.05), 1) ? Value(((!equal(g_123653, Value(0.0)) && less(get(G.S43_6763, NM(2137), SITE(206056)), Value(0.6), 0)) && less(get(t_123652, NM(2532), SITE(206057)), Value(0.0), 1))) : ({ const Value t304201 = ({ const bool t304200 = ((((!equal(g_123653, Value(0.0)) && !equal(g_123653, G.heldIn_6882)) && !truthy(get(t_123652, NM(2596), SITE(206058)))) && less(get(G.S43_6763, NM(2137), SITE(206059)), Value(0.6), 0)) && less(get(t_123652, NM(2532), SITE(206060)), Value(0.0), 1)); !t304200 ? Value(t304200) : ({ const Value t304199 = call(G.easy_6934, undefined, nullptr, uint32_t(0)); truthy(t304199) ? t304199 : get(G.S43_6763, NM(1904), SITE(206061)); }); }); !truthy(t304201) ? t304201 : Value((up6_123654 < 0.02)); })))) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t304202[] = {Value(false)}; call(G.hand6_6866, undefined, t304202, uint32_t(1)); });
}
}
return undefined;
}
// function 194584
Value w23755(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304232[] = {Value(true)}; call(G.horn2_6889, undefined, t304232, uint32_t(1)); });
}
// reach8 194786
Value w23793(const Call& c) { Globals& G = *now_; (void)c;     Value t_123693 = c[0]; 
double v_123694 = (num(get(t_123693, NM(1991), SITE(206249))) / 3.6);
if (truthy(({ const Value t304441 = ({ const Value t304440 = ({ const Value t304439 = G.back5_6925; !truthy(t304439) ? t304439 : Value(equal(get(G.S43_6763, NM(1221), SITE(206250)), TX(52))); }); !truthy(t304440) ? t304440 : Value(equal(get(t_123693, NM(1912), SITE(206251)), Value(0.0))); }); !truthy(t304441) ? t304441 : Value(((num(get(t_123693, NM(2622), SITE(206252))) - ((v_123694 * v_123694) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t304442[] = {G.backT_6927}; call(global(NM(1327), SITE(206253)), undefined, t304442, uint32_t(1)); });
(void)({ const Value t304443[] = {Value(false)}; call(G.walks_6929, undefined, t304443, uint32_t(1)); });
}
}
return undefined;
}
// isOn 195284
Value w23864(const Call& c) { (void)c;     Value v_123753 = c[0]; Value on14_123754 = c[1]; 
return Value(({ Value t304783 = Value(toStr(v_123753)); equal(t304783, Value(toStr(on14_123754))); }));
}
// function 195319
Value w23890(const Call& c) { Globals& G = *now_; (void)c;   const Value item_123805 = c.fn->held_()[0]; const Value q2_123801 = c.fn->held_()[1]; const Value k_123800 = c.fn->held_()[2]; const bool many4_123802 = truthy(c.fn->held_()[3]);  Value v_123814 = c[0]; 
return (!truthy(({ const Value t304886 = global(NM(122), SITE(206640)); ({ const Value t304887[] = {v_123814}; invoke(t304886, NM(785), SITE(206641), t304887, uint32_t(1)); }); })) ? f23888(f23885(v_123814, q2_123801), k_123800, many4_123802, q2_123801) : glue({TX(19326), element(v_123814, 0.0), TX(19327), (({ Value t304875 = G.openG_6994; equal(t304875, element(v_123814, 0.0)); }) ? TX(286) : TX(2)), TX(18956), Value(({ Value t304876 = G.openG_6994; equal(t304876, element(v_123814, 0.0)); })), TX(14159), element(v_123814, 0.0), TX(19328), ({ const Value t304879 = ({ const Value t304877 = element(v_123814, 1.0); ({ const Value t304878[] = {Value(function(w23891, "", 1, {q2_123801}, 2))}; invoke(t304877, NM(16), SITE(206636), t304878, uint32_t(1)); }); }); ({ const Value t304880[] = {TX(2834)}; invoke(t304879, NM(17), SITE(206637), t304880, uint32_t(1)); }); }), TX(2964), G.CHEV_6997, TX(5149), (({ Value t304885 = G.openG_6994; equal(t304885, element(v_123814, 0.0)); }) ? glue({TX(19329), ({ const Value t304883 = ({ const Value t304881 = element(v_123814, 1.0); ({ const Value t304882[] = {Value(function(w23892, "", 1, {item_123805, q2_123801, k_123800, Value(many4_123802)}, 2))}; invoke(t304881, NM(16), SITE(206638), t304882, uint32_t(1)); }); }); ({ const Value t304884[] = {TX(2)}; invoke(t304883, NM(17), SITE(206639), t304884, uint32_t(1)); }); }), TX(2848)}) : TX(2))}));
}
// function 195352
Value w23895(const Call& c) { (void)c;     Value d_123832 = c[0]; 
return get(d_123832, NM(91), SITE(206692));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f433, "shadows.js:21 light"},
{(const void*)w471, "mould.js:40 fillText"},
{(const void*)w489, "germanykit.js:16 roof"},
{(const void*)w531, "waterface.js:38 function"},
{(const void*)w574, "germanydom.js:38 function"},
{(const void*)w673, "road.js:64 trend"},
{(const void*)w700, "road.js:134 function"},
{(const void*)w748, "road.js:27 function"},
{(const void*)f753, "road.js:32 next3"},
{(const void*)f858, "roadcars.js:75 line10"},
{(const void*)w864, "roadcars.js:101 function"},
{(const void*)f901, "roadcount.js:51 crowd2"},
{(const void*)w1012, "figure.js:211 club"},
{(const void*)w1347, "stationlocal.js:61 function"},
{(const void*)w1402, "stationlocal.js:95 function"},
{(const void*)w1457, "stationlocal.js:128 function"},
{(const void*)g1469, "stationlocal.js:134 function"}, {(const void*)w1469, "stationlocal.js:134 function"},
{(const void*)w1474, "stationlocal.js:139 function"},
{(const void*)g1527, "stationwild.js:12 function"}, {(const void*)w1527, "stationwild.js:12 function"},
{(const void*)w1574, "stationwild.js:33 function"},
{(const void*)w1591, "stationwild.js:39 function"},
{(const void*)w1772, "stationmoonrest.js:32 function"},
{(const void*)w1841, "stationmoon.js:20 function"},
{(const void*)w1872, "stationmoon.js:31 function"},
{(const void*)w1904, "stationway.js:37 touch"},
{(const void*)f1911, "stationway.js:58 deepOurs"},
{(const void*)w1919, "stationlife.js:238 tone"},
{(const void*)w1920, "stationlife.js:238 function"},
{(const void*)f1985, "clouds.js:223 level2"},
{(const void*)f1997, "clouds.js:265 one11"},
{(const void*)w2036, "shopthings.js:72 function"},
{(const void*)f2054, "shopwrecks.js:94 plane"}, {(const void*)w2054, "shopwrecks.js:94 plane"},
{(const void*)w2081, "roadcut.js:30 function"},
{(const void*)f2458, "roadview.js:669 along4"}, {(const void*)w2458, "roadview.js:669 along4"},
{(const void*)f2542, "roadview.js:834 lobe2"},
{(const void*)w2561, "roadview.js:891 function"},
{(const void*)f2566, "roadview.js:893 at19"},
{(const void*)w2607, "roadview.js:220 function"},
{(const void*)w2638, "roadview.js:320 draw"},
{(const void*)w2685, "roadview.js:844 tone"},
{(const void*)w2711, "roadview.js:949 function"},
{(const void*)w2847, "nevadaland.js:68 function"},
{(const void*)f2989, "africalittles.js:102 eyes"},
{(const void*)w3250, "africaplaces.js:113 function"},
{(const void*)f3259, "asiabazaar.js:44 r4"},
{(const void*)f3271, "floridaview.js:89 canal"},
{(const void*)w3285, "floridaview.js:216 function"},
{(const void*)f3302, "floridaview.js:322 r4"},
{(const void*)w3387, "moonlock.js:61 function"},
{(const void*)w3476, "mooncity.js:108 function"},
{(const void*)f3520, "mooncity.js:143 hauliers"},
{(const void*)f3524, "mooncity.js:147 rockAt"},
{(const void*)f3605, "mooncity.js:251 frontRow"},
{(const void*)f3669, "moonlockview.js:110 lockAir"},
{(const void*)f3736, "dreamview.js:173 house5"},
{(const void*)w3772, "japankit.js:170 function"},
{(const void*)w3806, "japantokyo.js:61 function"},
{(const void*)f3886, "japantokyo.js:204 plazaCell"}, {(const void*)w3886, "japantokyo.js:204 plazaCell"},
{(const void*)w3936, "japantowns.js:40 function"},
{(const void*)w3976, "japansights.js:86 function"},
{(const void*)f3994, "japanplaces.js:91 steephouse"},
{(const void*)f4196, "earth.js:130 tri2"},
{(const void*)w4213, "gorge.js:47 function"},
{(const void*)w4247, "stand.js:13 function"},
{(const void*)w4255, "stand.js:29 function"},
{(const void*)f4269, "sown.js:31 place9"},
{(const void*)f4335, "roofs.js:130 p"},
{(const void*)f4382, "portal.js:54 lerp"},
{(const void*)f4403, "borewall.js:30 glow4"},
{(const void*)f4438, "fans.js:63 sheet2"},
{(const void*)w4784, "lineup.js:42 function"},
{(const void*)f4864, "meet.js:87 feet"}, {(const void*)w4864, "meet.js:87 feet"},
{(const void*)f4927, "lines.js:17 pt"},
{(const void*)f4972, "cliffs.js:18 G22"},
{(const void*)f4975, "wetland.js:24 clump"},
{(const void*)w5119, "solid.js:65 function"},
{(const void*)w5140, "solid.js:73 f3"},
{(const void*)w5190, "solid.js:98 function"},
{(const void*)w5255, "solid.js:157 top"},
{(const void*)w5298, "moonview.js:38 function"},
{(const void*)f5299, "moonview.js:39 h4"},
{(const void*)w5331, "rear.js:62 function"},
{(const void*)w5433, "together.js:19 function"},
{(const void*)f5675, "story.js:564 week2"}, {(const void*)w5675, "story.js:564 week2"},
{(const void*)f5686, "story.js:578 put7"},
{(const void*)f5693, "story.js:537 waiting"}, {(const void*)w5693, "story.js:537 waiting"},
{(const void*)f5820, "career.js:414 whoSells"},
{(const void*)w5901, "career.js:752 function"},
{(const void*)w5929, "career.js:847 function"},
{(const void*)f5954, "career.js:902 without4"},
{(const void*)w5972, "career.js:929 function"},
{(const void*)f6002, "career.js:1064 moveLine"}, {(const void*)w6002, "career.js:1064 moveLine"},
{(const void*)w6014, "shopcal.js:15 function"},
{(const void*)w6127, "shopunder.js:33 function"},
{(const void*)w6244, "shopdrive.js:40 function"},
{(const void*)w6403, "shopshed.js:186 function"},
{(const void*)f6466, "shopshed.js:257 landed"}, {(const void*)w6466, "shopshed.js:257 landed"},
{(const void*)f6467, "shopshed.js:258 x"},
{(const void*)w6516, "shopshed.js:296 function"},
{(const void*)f6612, "shopacts.js:101 fit3"}, {(const void*)w6612, "shopacts.js:101 fit3"},
{(const void*)w6742, "shopbig.js:52 view"},
{(const void*)f6833, "main.js:115 setRival"}, {(const void*)w6833, "main.js:115 setRival"},
{(const void*)w6881, "main.js:564 function"},
{(const void*)f6893, "main.js:618 letGrip"},
{(const void*)f6906, "main.js:774 wander"},
{(const void*)w6920, "main.js:814 moved"},
{(const void*)w6958, "tune.js:20 function"},
{(const void*)w7063, "draw.js:246 still"},
{(const void*)w7228, "dials2.js:193 live"},
{(const void*)w7291, "dials2.js:351 function"},
{(const void*)w7292, "dials2.js:353 live"},
{(const void*)w7294, "dials2.js:357 max"},
{(const void*)w7342, "swaps.js:8 bodyOf"},
{(const void*)w7345, "swaps.js:420 kitOf"},
{(const void*)w7392, "dials.js:89 screw"},
{(const void*)w7426, "dials.js:143 poly"},
{(const void*)w7467, "dials.js:216 back"},
{(const void*)w7502, "dials.js:312 front"},
{(const void*)w7676, "clocks.js:23 v"},
{(const void*)w7786, "clocks.js:310 function"},
{(const void*)w7875, "leafwork.js:10 area"},
{(const void*)w8063, "threewheel.js:64 function"},
{(const void*)w8164, "traffic.js:217 back"},
{(const void*)w8206, "traffic.js:283 lid"},
{(const void*)w8219, "traffic.js:293 face"},
{(const void*)w8267, "traffic.js:402 lamps"},
{(const void*)w8297, "traffic.js:460 rigbox"},
{(const void*)w8356, "traffic.js:545 flat2"},
{(const void*)w8400, "traffic.js:628 dust"},
{(const void*)w8441, "traffic.js:670 back"},
{(const void*)w8623, "carpipes.js:18 function"},
{(const void*)w8643, "carart.js:1445 VISOR2"},
{(const void*)w8815, "bikes.js:96 beside"},
{(const void*)w8907, "street.js:505 function"},
{(const void*)w8936, "icons.js:56 rear"},
{(const void*)w9030, "cars3.js:259 bonnet"},
{(const void*)w9040, "cars3.js:338 rear"},
{(const void*)w9059, "cars2.js:60 dash"},
{(const void*)w9148, "hoods.js:38 draw"},
{(const void*)w9212, "room.js:10 function"},
{(const void*)w9278, "street.js:11 door"},
{(const void*)w9293, "eight.js:20 door"},
{(const void*)w9450, "townside.js:28 function"},
{(const void*)w9460, "townside.js:32 function"},
{(const void*)w9467, "townside.js:39 function"},
{(const void*)w9588, "germanyview.js:6 function"},
{(const void*)w9594, "germanyview.js:27 winevillage"},
{(const void*)w9658, "germanchurches.js:40 draw"},
{(const void*)w9732, "pumproofs.js:18 familyOf"},
{(const void*)f9811, "germanystation.js:71 lit8"},
{(const void*)f9829, "germanystation.js:100 board10"},
{(const void*)w9885, "alpsview.js:80 function"},
{(const void*)w9908, "alpsview.js:131 ibex"},
{(const void*)w9915, "alpsview.js:137 function"},
{(const void*)w9936, "alpsview.js:158 market"},
{(const void*)w9957, "germanysights.js:6 function"},
{(const void*)w9995, "germanysights.js:97 conveyor"},
{(const void*)w10044, "germanyland.js:7 pit"},
{(const void*)w10108, "germanyland.js:145 chemistAt"},
{(const void*)f10201, "germanylittles.js:91 pt"},
{(const void*)w10216, "germanylittles.js:111 function"},
{(const void*)w10220, "germanylittles.js:120 borderstone"},
{(const void*)w10262, "groves.js:30 outlook"},
{(const void*)w10341, "roadcars.js:91 function"},
{(const void*)w10351, "roadhorn.js:10 rush"},
{(const void*)w10485, "roadsolid.js:29 tailWay"},
{(const void*)w10520, "roadroom.js:49 function"},
{(const void*)w10547, "roadhand.js:36 stands"},
{(const void*)w10631, "roadpast.js:67 drop"},
{(const void*)w10744, "roadage.js:42 pick3"},
{(const void*)w10810, "roadage.js:116 function"},
{(const void*)w10820, "roadage.js:132 drip2"},
{(const void*)w10822, "roadage.js:136 h4"},
{(const void*)w10860, "figure.js:5 mix6"},
{(const void*)w10862, "figure.js:6 tog"},
{(const void*)w10935, "figure.js:83 shoulder"},
{(const void*)w10970, "figure.js:118 balance"},
{(const void*)w11003, "fauna.js:107 sitAt"},
{(const void*)w11041, "roadbeasts.js:31 function"},
{(const void*)w11047, "roadbeasts.js:41 eye3"},
{(const void*)w11148, "stationroom.js:7 hash2"},
{(const void*)w11212, "stationkinds.js:110 function"},
{(const void*)w11292, "roadstop.js:189 function"},
{(const void*)w11334, "stationlocal.js:38 function"},
{(const void*)g11368, "stationplays.js:74 function"}, {(const void*)w11368, "stationplays.js:74 function"},
{(const void*)g11423, "stationplays.js:110 function"}, {(const void*)w11423, "stationplays.js:110 function"},
{(const void*)w11640, "stationlife.js:247 poly"},
{(const void*)w11730, "africabeasts.js:9 dots2"},
{(const void*)w11821, "shopthings.js:1 mug"},
{(const void*)w11971, "weather.js:90 function"},
{(const void*)f11996, "weather.js:209 edge7"},
{(const void*)w11999, "weather.js:219 winter"},
{(const void*)w12018, "wild.js:24 awning"},
{(const void*)w12059, "wild.js:94 function"},
{(const void*)w12063, "wild.js:102 dress"},
{(const void*)w12077, "wild.js:135 function"},
{(const void*)w12098, "weatherview.js:29 constructor"},
{(const void*)w12583, "alpssights.js:97 bighotel"},
{(const void*)w12629, "alpsvillage.js:67 coaster"},
{(const void*)w12679, "alpsland.js:40 function"},
{(const void*)w12723, "alpsregions.js:44 function"},
{(const void*)w12789, "alps.js:29 species"},
{(const void*)w12824, "nevadaview.js:16 disc"},
{(const void*)w12909, "nevadaview.js:241 truckstop"},
{(const void*)w12968, "nevadaview.js:317 function"},
{(const void*)w13019, "nevadaland.js:30 function"},
{(const void*)w13147, "nevadasights.js:44 silvercamp"},
{(const void*)w13194, "nevadasights.js:96 function"},
{(const void*)w13202, "nevadasights.js:106 oldsawmill"},
{(const void*)w13287, "nevadalittles.js:35 streamliner"},
{(const void*)w13367, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13384, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13528, "africaplants.js:32 quiver"},
{(const void*)w13537, "africaplants.js:35 function"},
{(const void*)w13624, "africalittles.js:53 tortoises"},
{(const void*)w13626, "africalittles.js:54 hipponight"},
{(const void*)f13671, "africalittles.js:94 bend4"},
{(const void*)w13691, "africaview.js:18 function"},
{(const void*)w13753, "africaview.js:73 oldstation"},
{(const void*)w13793, "stalls.js:22 onPavement"},
{(const void*)f13884, "asiaview.js:11 Y"}, {(const void*)w13884, "asiaview.js:11 Y"},
{(const void*)w13895, "asiaview.js:23 SHORE"},
{(const void*)f13915, "asiaview.js:49 X"},
{(const void*)w14036, "asiaview.js:368 buffalo"},
{(const void*)f14076, "asiaview.js:463 mat5"},
{(const void*)w14297, "africaplaces.js:211 honeystand"},
{(const void*)w14306, "africaplaces.js:223 longhorns"},
{(const void*)w14394, "asiabazaar.js:14 function"},
{(const void*)w14463, "asia.js:7 N32"},
{(const void*)w14627, "floridaview.js:228 function"},
{(const void*)w14675, "floridaview.js:278 function"},
{(const void*)w14724, "floridaplaces.js:32 lagoon"},
{(const void*)w14821, "floridaplaces.js:226 function"},
{(const void*)w14825, "floridaplaces.js:231 function"},
{(const void*)w14864, "floridaplaces.js:272 function"},
{(const void*)w14912, "floridacity.js:48 yachtrow"},
{(const void*)w15014, "moonplace.js:27 domeAt"},
{(const void*)f15098, "moontown.js:36 r4"},
{(const void*)w15171, "moontown.js:134 function"},
{(const void*)w15192, "mooncity.js:15 may"},
{(const void*)w15247, "mooncity.js:242 may"},
{(const void*)w15430, "dreamview.js:154 robot"},
{(const void*)w15453, "dream.js:15 flat9"},
{(const void*)w15455, "dream.js:17 function"},
{(const void*)w15553, "japantokyo.js:5 turnOf2"},
{(const void*)f15653, "japanplaces.js:35 X"},
{(const void*)w15666, "japanplaces.js:42 function"},
{(const void*)w15813, "japanlittles.js:109 rickshaw"},
{(const void*)w15833, "japanlittles.js:130 deers"},
{(const void*)w15852, "japanlittles.js:148 shovellers"},
{(const void*)w15865, "japancars.js:37 shop"},
{(const void*)w15870, "japancars.js:43 roof"},
{(const void*)w15942, "track.js:22 lead"},
{(const void*)w15945, "track.js:31 room"},
{(const void*)w15968, "track.js:70 bow2"},
{(const void*)w16010, "stamps.js:53 grow"},
{(const void*)w16030, "coarse.js:8 rowOf2"},
{(const void*)w16134, "roofs.js:112 function"},
{(const void*)w16298, "sites.js:122 runs3"},
{(const void*)w16337, "sites.js:162 build"},
{(const void*)w16396, "alive.js:11 function"},
{(const void*)w16414, "stop.js:16 function"},
{(const void*)w16526, "moon.js:74 function"},
{(const void*)w16644, "moon.js:158 function"},
{(const void*)w16655, "moon.js:161 tram"},
{(const void*)w16714, "moon.js:221 function"},
{(const void*)f16725, "moon.js:235 plate6"},
{(const void*)w16880, "skyline.js:10 function"},
{(const void*)w16976, "scene.js:168 f3"},
{(const void*)w17068, "scene.js:242 function"},
{(const void*)w17141, "scene.js:312 function"},
{(const void*)w17477, "herd.js:18 add11"},
{(const void*)w17539, "folk.js:7 drop"},
{(const void*)w17584, "marks.js:9 feet2"},
{(const void*)w17611, "others.js:56 function"},
{(const void*)w17718, "view.js:78 function"},
{(const void*)w17789, "cab.js:19 seat2"},
{(const void*)w17811, "cab.js:49 skin"},
{(const void*)w17820, "cab.js:66 function"},
{(const void*)w17870, "glass.js:98 function"},
{(const void*)w17877, "crash.js:1 sheet"},
{(const void*)w17928, "scene.js:148 pat"},
{(const void*)w17929, "scene.js:149 spray"},
{(const void*)w18069, "crash.js:9 ease11"},
{(const void*)w18074, "crash.js:13 car"},
{(const void*)w18094, "crash.js:86 marks"},
{(const void*)w18115, "ride.js:5 warm14"},
{(const void*)w18199, "strip.js:102 function"},
{(const void*)w18226, "profile.js:2 write"},
{(const void*)w18230, "profile.js:5 keys3"},
{(const void*)w18377, "wheel.js:58 round"},
{(const void*)w18382, "pace.js:9 carOf"},
{(const void*)w18494, "evening.js:109 word"},
{(const void*)w18500, "crowd.js:24 lim2"},
{(const void*)w18529, "crowd.js:141 function"},
{(const void*)w18762, "surroundlife.js:167 function"},
{(const void*)w18771, "surroundlife.js:176 function"},
{(const void*)w18814, "surroundlife.js:209 function"},
{(const void*)w18910, "surround.js:112 function"},
{(const void*)w18938, "surround.js:141 function"},
{(const void*)w18948, "surround.js:152 function"},
{(const void*)g19090, "station.js:87 live_"}, {(const void*)w19090, "station.js:87 live_"},
{(const void*)w19153, "station.js:207 function"},
{(const void*)g19223, "announcer.js:54 load"}, {(const void*)w19223, "announcer.js:54 load"},
{(const void*)g19228, "announcer.js:62 open11"}, {(const void*)w19228, "announcer.js:62 open11"},
{(const void*)w19524, "board.js:39 function"},
{(const void*)w19619, "bend.js:17 keep"},
{(const void*)w19750, "tour.js:190 thirsty"},
{(const void*)w19767, "tour.js:232 paint"},
{(const void*)w19796, "tour.js:275 function"},
{(const void*)w19801, "tour.js:286 function"},
{(const void*)w20093, "story.js:110 none"},
{(const void*)w20098, "story.js:120 then"},
{(const void*)w20138, "story.js:195 none"},
{(const void*)w20153, "story.js:228 tease"},
{(const void*)w20253, "story.js:385 act"},
{(const void*)w20266, "story.js:415 log"},
{(const void*)w20328, "story.js:517 function"},
{(const void*)w20355, "career.js:22 shuffle"},
{(const void*)w20500, "career.js:410 function"},
{(const void*)w20640, "career.js:571 look"},
{(const void*)w20826, "career.js:1009 function"},
{(const void*)w20832, "career.js:1012 function"},
{(const void*)w20846, "career.js:1015 function"},
{(const void*)w20907, "career.js:1052 function"},
{(const void*)w20959, "careerrun.js:26 function"},
{(const void*)w21018, "shoprudy.js:1 LOW"},
{(const void*)w21022, "shoprudy.js:1 pumping"},
{(const void*)w21050, "shoprudy.js:68 function"},
{(const void*)w21170, "shopollie.js:1 plan"},
{(const void*)w21182, "shopunder.js:7 reach7"},
{(const void*)w21221, "shopollie.js:81 parked"},
{(const void*)w21249, "shopollie.js:105 function"},
{(const void*)w21347, "shopollie.js:192 function"},
{(const void*)w21441, "shophome.js:25 function"},
{(const void*)w21556, "shophome.js:144 function"},
{(const void*)w21605, "shopshed.js:58 function"},
{(const void*)w21648, "shopshed.js:109 view"},
{(const void*)w21801, "shoplife.js:36 function"},
{(const void*)w21917, "shopsound.js:33 function"},
{(const void*)w22008, "shop.js:86 function"},
{(const void*)w22062, "shopview.js:22 room"},
{(const void*)w22064, "shopview.js:25 function"},
{(const void*)w22078, "shopview.js:38 engine"},
{(const void*)f22095, "shopdeal.js:16 has10"},
{(const void*)w22155, "shopbig.js:21 flash3"},
{(const void*)w22271, "firstplaces.js:117 posts"},
{(const void*)w22329, "firstevening.js:47 wake"},
{(const void*)w22335, "firstevening.js:55 leave"},
{(const void*)w22380, "firstevening.js:156 function"},
{(const void*)w22409, "firstevening.js:179 function"},
{(const void*)w22417, "firstevening.js:186 function"},
{(const void*)w22433, "tin.js:16 function"},
{(const void*)w22537, "weekcard.js:26 walk4"},
{(const void*)w22568, "weekcard.js:63 trailer"},
{(const void*)w22735, "weekcard.js:188 photo"},
{(const void*)w22814, "storyart.js:59 shed3"},
{(const void*)w22827, "storyart.js:68 function"},
{(const void*)w22841, "storyart.js:81 bike2"},
{(const void*)w22965, "storyart.js:142 live"},
{(const void*)w23022, "storyart.js:180 function"},
{(const void*)w23115, "storyart.js:212 menu"},
{(const void*)w23152, "storyart.js:224 what"},
{(const void*)w23172, "storyart.js:231 live"},
{(const void*)w23358, "roadcards.js:85 tow"},
{(const void*)w23369, "roadcards.js:99 live"},
{(const void*)f23512, "careerview.js:181 look7"},
{(const void*)w23590, "careerview.js:264 diary"},
{(const void*)w23722, "main.js:239 stays"},
{(const void*)w23726, "main.js:245 function"},
{(const void*)w23749, "main.js:278 unpark"},
{(const void*)w23755, "main.js:280 function"},
{(const void*)w23793, "main.js:304 reach8"},
{(const void*)w23864, "main.js:383 isOn"},
{(const void*)w23890, "main.js:400 function"},
{(const void*)w23895, "main.js:408 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
