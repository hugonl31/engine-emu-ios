#include "game.hpp"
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
// podend 15648
Value f144(Value P15_9605) { Globals& G = *now_; 
Value d_9606 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9605, d_9606, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9605; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9605; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9605; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// function 37792
Value w390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11349 = c.fn->held_()[0]; const Value add11_11364 = c.fn->held_()[1];  Value t_11365 = c[0]; Value q2_11366 = c[1]; 
if ((less(t_11365, Value(1.0), 3) && (equal(q2_11366, TX(496)) || less(element(({ const Value t5882[] = {q2_11366}; call(G.colourOf_1008, undefined, t5882, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t5883 = soft9_11349; ({ const Value t5884[] = {self}; invoke(t5883, NM(307), SITE(3563), t5884, uint32_t(1)); }); });
}
(void)({ const Value t5885 = add11_11364; ({ const Value t5886[] = {self, t_11365, q2_11366}; invoke(t5885, NM(467), SITE(3564), t5886, uint32_t(3)); }); });
return undefined;
}
// puff 38033
Value f417(Value c2_11510, Value x_11511, Value y_11512, double r4_11513, Value col_11514, Value a2_11515, Value n3_11516) { Globals& G = *now_; if (missing(n3_11516)) n3_11516 = Value(0.0); 
if (truthy(G.list3_1021)) {
{
if (less(a2_11515, Value(0.004), 1)) {
(void)({ const Value t6071[] = {c2_11510, x_11511, y_11512, Value(r4_11513), col_11514, a2_11515, n3_11516}; call(G.ball_1025, undefined, t6071, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11515, Value(0.004), 1) || !(r4_11513 > 0.2))) {
return undefined;
}
const Value t6074 = listOf(({ const Value t6072 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6073[] = {Value(function(w418, "", 1, {col_11514}, 2))}; invoke(t6072, NM(16), SITE(3660), t6073, uint32_t(1)); }); })); Value p_11517 = element(t6074, 0.0); Value q2_11518 = element(t6074, 1.0); Value s2_11519 = element(t6074, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11513 < 1.6))) {
{
(void)({ const Value t6077 = glue({TX(218), p_11517, TX(1), q2_11518, TX(1), s2_11519, TX(1), ({ const Value t6075 = Value((num(a2_11515) * 0.8)); ({ const Value t6076[] = {Value(3.0)}; invoke(t6075, NM(437), SITE(3661), t6076, uint32_t(1)); }); }), TX(22)}); set(c2_11510, NM(27), t6077, SITE(3662)); t6077; });
(void)({ const Value t6078 = c2_11510; invoke(t6078, NM(119), SITE(3663), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = c2_11510; ({ const Value t6080[] = {x_11511, y_11512, Value(r4_11513), Value(0.0), Value((M_PI * 2.0))}; invoke(t6079, NM(275), SITE(3664), t6080, uint32_t(5)); }); });
(void)({ const Value t6081 = c2_11510; invoke(t6081, NM(204), SITE(3665), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11520 = ({ double t6084 = ({ double t6083 = ({ double t6082 = double(int32_t(u32(num(p_11517)) << (u32(18.0) & 31))); double(i32(t6082) | i32(double(int32_t(u32(num(q2_11518)) << (u32(10.0) & 31))))); }); double(i32(t6083) | i32(double(int32_t(u32(num(s2_11519)) << (u32(2.0) & 31))))); }); double(i32(t6084) | i32(Jmod((Jmod(num(n3_11516), 3.0) + 3.0), 3.0))); });
Value cv_11521 = ({ const Value t6085 = G.kept7_1017; ({ const Value t6086[] = {Value(k_11520)}; invoke(t6085, NM(75), SITE(3666), t6086, uint32_t(1)); }); });
if (({ Value t6087 = cv_11521; equal(t6087, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1017, NM(111), SITE(3667)), Value(72.0), 1)) {
(void)({ const Value t6088 = G.kept7_1017; invoke(t6088, NM(478), SITE(3668), nullptr, uint32_t(0)); });
}
(void)({ const Value t6089 = G.kept7_1017; ({ const Value t6090[] = {Value(k_11520), (cv_11521 = ({ const Value t6091[] = {p_11517, q2_11518, s2_11519, Value(Jmod((Jmod(num(n3_11516), 3.0) + 3.0), 3.0))}; call(G.make3_1020, undefined, t6091, uint32_t(4)); }))}; invoke(t6089, NM(76), SITE(3669), t6090, uint32_t(2)); }); });
}
}
if (!truthy(cv_11521)) {
return undefined;
}
Value al_11522 = get(c2_11510, NM(30), SITE(3670)); double R6_11523 = (r4_11513 * 1.25);
(void)({ const double t6092 = (num(al_11522) * Jmin(1.0, (num(a2_11515) * 1.5))); set(c2_11510, NM(30), Value(t6092), SITE(3671)); t6092; });
(void)({ const Value t6093 = c2_11510; ({ const Value t6094[] = {cv_11521, Value((num(x_11511) - R6_11523)), Value((num(y_11512) - R6_11523)), Value((R6_11523 * 2.0)), Value((R6_11523 * 2.0))}; invoke(t6093, NM(47), SITE(3672), t6094, uint32_t(5)); }); });
(void)({ const Value t6095 = al_11522; set(c2_11510, NM(30), t6095, SITE(3673)); t6095; });
return undefined;
}
// text 38332
Value w450(const Call& c) { (void)c;   const double m3_11533 = num(c.fn->held_()[0]); const Value c2_11528 = c.fn->held_()[1]; const Value K2_11525 = c.fn->held_()[2]; const Value css12_11529 = c.fn->held_()[3]; const Value mixc18_11530 = c.fn->held_()[4]; const Value L5_11531 = c.fn->held_()[5]; const Value X_11539 = c.fn->held_()[6]; const Value Y_11540 = c.fn->held_()[7]; const Value x_11535 = c.fn->held_()[8]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11534 = c.fn->held_()[10]; const double y_11536 = num(c.fn->held_()[11]);  Value t_11739 = c[0]; Value a2_11740 = c[1]; Value b_11741 = c[2]; Value size2_11742 = c[3]; Value t6453 = c[4]; if (t6453.undef()) t6453 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_11743 = t6453; Value t6454 = c[5]; if (t6454.undef()) t6454 = TX(11); Value align_11744 = t6454; Value t6455 = c[6]; if (t6455.undef()) t6455 = Value(1.0); Value al_11745 = t6455; 
double px3_11746 = (num(size2_11742) * m3_11533);
if ((px3_11746 < 5.0)) {
return undefined;
}
(void)({ const Value t6456 = c2_11528; invoke(t6456, NM(35), SITE(3853), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = ({ const Value t6457 = K2_11525; ({ const Value t6458[] = {Value(px3_11746), Value(700.0)}; invoke(t6457, NM(514), SITE(3854), t6458, uint32_t(2)); }); }); set(c2_11528, NM(26), t6459, SITE(3855)); t6459; });
(void)({ const Value t6460 = align_11744; set(c2_11528, NM(31), t6460, SITE(3856)); t6460; });
(void)({ const Value t6463 = ({ const Value t6461[] = {({ const Value t6462[] = {q2_11743, get(L5_11531, NM(104), SITE(3857)), Value((0.25 * num(get(L5_11531, NM(65), SITE(3858)))))}; call(mixc18_11530, undefined, t6462, uint32_t(3)); }), al_11745}; call(css12_11529, undefined, t6461, uint32_t(2)); }); set(c2_11528, NM(27), t6463, SITE(3859)); t6463; });
(void)({ const Value t6464 = c2_11528; ({ const Value t6465[] = {t_11739, f420(a2_11740, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11741, y_11536, m3_11533))}; invoke(t6464, NM(33), SITE(3860), t6465, uint32_t(3)); }); });
(void)({ const Value t6466 = c2_11528; invoke(t6466, NM(40), SITE(3861), nullptr, uint32_t(0)); });
return undefined;
}
// off3 39163
double f476(double i_12064, Value T6_12060, Value PX_12021, Value box11_12023, double pad3_12040, Value right3_12024) { 
const Value t7159 = listOf(element(T6_12060, i_12064)); Value X_12065 = element(t7159, 0.0); Value n3_12066 = element(t7159, 1.0); Value q2_12067 = element(t7159, 2.0); Value a2_12068 = ({ const Value t7160[] = {X_12065, n3_12066}; call(PX_12021, undefined, t7160, uint32_t(2)); }); Value e_12069 = ({ const Value t7161[] = {X_12065, q2_12067}; call(PX_12021, undefined, t7161, uint32_t(2)); });
return ((Jmax(num(a2_12068), num(e_12069)) < (num(get(box11_12023, NM(7), SITE(4391))) - pad3_12040)) ? (-1.0) : (less(Value(Jmin(num(a2_12068), num(e_12069))), add(right3_12024, Value(pad3_12040)), 1) ? 1.0 : 0.0));
}
// rise 43482
double f560(double X_12750, double A3_12741, Value g_12708, Value B14_12742, Value sd_12743) { Globals& G = *now_; 
return ({ double t8678 = ({ Value t8674 = ({ const Value t8672[] = {Value(X_12750), Value(A3_12741), add(get(g_12708, NM(103), SITE(5349)), Value(10.0))}; call(G.ease_267, undefined, t8672, uint32_t(3)); }); (num(t8674) * (1.0 - num(({ const Value t8673[] = {Value(X_12750), Value((num(get(g_12708, NM(101), SITE(5350))) - 10.0)), B14_12742}; call(G.ease_267, undefined, t8673, uint32_t(3)); })))); }); (t8678 * ({ double t8677 = (12.0 + (3.4 * num(({ const Value t8675[] = {sd_12743, Value(850.0), Value((X_12750 / 60.0))}; call(G.noise_269, undefined, t8675, uint32_t(3)); })))); (t8677 + (1.1 * num(({ const Value t8676[] = {sd_12743, Value(851.0), Value((X_12750 / 13.0))}; call(G.noise_269, undefined, t8676, uint32_t(3)); })))); })); });
}
// function 47787
Value w638(const Call& c) { (void)c;     Value o_13362 = c[0]; 
return get(o_13362, NM(418), SITE(6120));
}
// function 48439
Value w791(const Call& c) { (void)c;   const Value b_13938 = c.fn->held_()[0];  Value q2_13947 = c[0]; 
Value c2_13948 = ({ const Value t10717 = b_13938; ({ const Value t10718[] = {Value(function(w792, "", 1, {q2_13947}, 2))}; invoke(t10717, NM(208), SITE(6662), t10718, uint32_t(1)); }); });
return (truthy(c2_13948) ? listed({({ Obj* t10719 = object(2); copyInto(t10719, q2_13947); t10719->put(NM(271), Value((-num(get(c2_13948, NM(271), SITE(6663)))))); Value{t10719}; })}) : listed({q2_13947}));
}
// function 48582
Value w805(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14024 = c[0]; 
return add(f802(p2_14024), Value(0.4));
}
// leg3 49453
Value f846(double d_14318, double s2_14290, double co_14291, bool back6_14286, Value o_14284, double sway2_14298, double hip_14292, Value L5_14294) { 
double swing3_14319 = ((d_14318 > 0.0) ? s2_14290 : (-s2_14290)); double lift6_14320 = (Jmax(0.0, ((d_14318 > 0.0) ? co_14291 : (-co_14291))) * 0.12); double X_14321 = (d_14318 * 0.09); double y_14322 = ((0.05 + lift6_14320) + (((back6_14286 ? 0.045 : (-0.02)) * swing3_14319) * 0.6)); double kx2_14323 = (X_14321 * 1.12); double ky2_14324 = (0.46 + (lift6_14320 * 0.55)); Value bare6_14325 = ({ const Value t11296 = get(o_14284, NM(590), SITE(7103)); truthy(t11296) ? t11296 : get(o_14284, NM(151), SITE(7104)); });
(void)({ Value t11297 = listed({listed({Value(((d_14318 * 0.085) + sway2_14298)), Value((hip_14292 - 0.03))}), listed({Value(kx2_14323), Value(ky2_14324)}), listed({Value(X_14321), Value(y_14322)})}); f843(t11297, 0.125, (truthy(bare6_14325) ? get(o_14284, NM(284), SITE(7105)) : get(o_14284, NM(258), SITE(7106))), L5_14294); });
if (truthy(get(o_14284, NM(590), SITE(7107)))) {
(void)({ Value t11298 = listed({listed({Value(((d_14318 * 0.085) + sway2_14298)), Value((hip_14292 - 0.03))}), listed({Value(kx2_14323), Value((ky2_14324 + 0.05))})}); f843(t11298, 0.15, get(o_14284, NM(258), SITE(7108)), L5_14294); });
}
(void)({ Value t11300 = listed({listed({Value(X_14321), Value((y_14322 - 0.005))}), listed({Value((X_14321 + (d_14318 * 0.02))), Value(((y_14322 - 0.02) - (back6_14286 ? 0.0 : 0.015)))})}); f843(t11300, 0.085, ({ const Value t11299 = get(o_14284, NM(273), SITE(7109)); truthy(t11299) ? t11299 : TX(640); }), L5_14294); });
return undefined;
}
// dab 50090
Value f853(Value c2_14373, Value x_14374, Value y_14375, double rx_14376, Value ry_14377, Value paint4_14378, double a2_14379) { Globals& G = *now_; 
(void)({ const Value t11360 = ({ const Value t11358[] = {({ const Value t11359[] = {Value(a2_14379), Value(5.0)}; call(G.each_1588, undefined, t11359, uint32_t(2)); })}; call(paint4_14378, undefined, t11358, uint32_t(1)); }); set(c2_14373, NM(27), t11360, SITE(7158)); t11360; });
{ double e_14380 = 0.0;
for (; (e_14380 < 5.0); (e_14380 = (e_14380 + 1.0))) {
{
double k_14381 = (0.5 + (0.22 * e_14380));
(void)({ const Value t11362 = c2_14373; invoke(t11362, NM(119), SITE(7159), nullptr, uint32_t(0)); });
(void)({ const Value t11363 = c2_14373; ({ const Value t11364[] = {x_14374, y_14375, Value((rx_14376 * k_14381)), Value((num(ry_14377) * k_14381)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t11363, NM(324), SITE(7160), t11364, uint32_t(7)); }); });
(void)({ const Value t11365 = c2_14373; invoke(t11365, NM(204), SITE(7161), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mirror5 50574
Value f877(Value c2_14617, Value k_14618, Value T6_14619, Value body3_14620, double w_14621, bool cab3_14622) { Globals& G = *now_; 
Value q2_14623 = (cab3_14622 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1645, k_14618));
if (!truthy(q2_14623)) {
return undefined;
}
const Value t11821 = listOf(q2_14623); Value x_14624 = element(t11821, 0.0); Value y_14625 = element(t11821, 1.0); Value t11822 = element(t11821, 2.0); if (t11822.undef()) t11822 = Value(0.0); Value big4_14626 = t11822;
(void)({ const Value t11824 = (truthy(big4_14626) ? ({ const Value t11823[] = {TX(681)}; call(T6_14619, undefined, t11823, uint32_t(1)); }) : body3_14620); set(c2_14617, NM(27), t11824, SITE(7503)); t11824; });
(void)({ const Value t11826 = ({ const Value t11825[] = {TX(446)}; call(T6_14619, undefined, t11825, uint32_t(1)); }); set(c2_14617, NM(289), t11826, SITE(7504)); t11826; });
(void)({ const double t11827 = (w_14621 * 0.8); set(c2_14617, NM(290), Value(t11827), SITE(7505)); t11827; });
(void)({ const Value t11828 = c2_14617; invoke(t11828, NM(119), SITE(7506), nullptr, uint32_t(0)); });
if (less(big4_14626, Value(1.0), 1)) {
{
(void)({ const Value t11829 = c2_14617; ({ const Value t11830[] = {Value((num(x_14624) - 0.04)), y_14625, Value(0.16), Value(0.5)}; invoke(t11829, NM(120), SITE(7507), t11830, uint32_t(4)); }); });
(void)({ const Value t11831 = c2_14617; ({ const Value t11832[] = {x_14624, add(y_14625, Value(0.56))}; invoke(t11831, NM(326), SITE(7508), t11832, uint32_t(2)); }); });
(void)({ const Value t11833 = c2_14617; ({ const Value t11834[] = {Value((num(x_14624) - 0.22)), add(y_14625, Value(0.6))}; invoke(t11833, NM(276), SITE(7509), t11834, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14626)) {
(void)({ const Value t11835 = c2_14617; ({ const Value t11836[] = {Value((num(x_14624) - 0.1)), y_14625, Value(0.17), Value(0.3)}; invoke(t11835, NM(120), SITE(7510), t11836, uint32_t(4)); }); });
} else {
(void)({ const Value t11837 = c2_14617; ({ const Value t11838[] = {Value((num(x_14624) - 0.02)), add(y_14625, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1624)}; invoke(t11837, NM(324), SITE(7511), t11838, uint32_t(7)); }); });
}
}
(void)({ const Value t11839 = c2_14617; invoke(t11839, NM(204), SITE(7512), nullptr, uint32_t(0)); });
(void)({ const Value t11840 = c2_14617; invoke(t11840, NM(291), SITE(7513), nullptr, uint32_t(0)); });
return undefined;
}
// wide4 56588
double f943(Value p_15218, Value side8_15215, Value row9_15137, double SP_15141) { 
return (({ Value t13407 = (less(side8_15215, Value(0.0), 0) ? get(p_15218, NM(117), SITE(8772)) : get(p_15218, NM(61), SITE(8773))); (num(t13407) / num(get(row9_15137, NM(482), SITE(8774)))); }) * SP_15141);
}
// straw3 58174
Value f994(Value a2_15611, Value b_15612, Value S44_15590, Value tint4_15585, Value c2_15582, Value w_15583, Value line10_15586) { Globals& G = *now_; 
Value p_15613 = listed({add(element(S44_15590, 0.0), Value(0.13)), add(element(S44_15590, 1.0), Value(0.1))}); Value d_15614 = ({ const Value t14236[] = {Value((num(element(p_15613, 0.0)) - num(a2_15611))), Value((num(element(p_15613, 1.0)) - num(b_15612)))}; call(G.hypot2_1938, undefined, t14236, uint32_t(2)); });
if (less(d_15614, Value(0.36), 1)) {
{
(void)({ Value t14238 = listed({listed({a2_15611, b_15612}), listed({add(a2_15611, Value(0.02)), add(b_15612, Value(0.1))})}); f992(t14238, 0.014, ({ const Value t14237[] = {TX(802)}; call(tint4_15585, undefined, t14237, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
}
(void)({ const Value t14240 = ({ const Value t14239[] = {TX(802)}; call(tint4_15585, undefined, t14239, uint32_t(1)); }); set(c2_15582, NM(289), t14240, SITE(9330)); t14240; });
(void)({ const Value t14242 = ({ const Value t14241[] = {Value(0.014), Value((0.9 * num(w_15583)))}; call(G.max4_1935, undefined, t14241, uint32_t(2)); }); set(c2_15582, NM(290), t14242, SITE(9331)); t14242; });
(void)({ const Value t14243 = c2_15582; invoke(t14243, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14244 = c2_15582; ({ const Value t14245[] = {a2_15611, b_15612}; invoke(t14244, NM(326), SITE(9333), t14245, uint32_t(2)); }); });
(void)({ const Value t14246 = c2_15582; ({ const Value t14247[] = {add(a2_15611, Value(0.01)), add(b_15612, Value(0.09)), element(p_15613, 0.0), element(p_15613, 1.0)}; invoke(t14246, NM(327), SITE(9334), t14247, uint32_t(4)); }); });
(void)({ const Value t14248 = c2_15582; invoke(t14248, NM(291), SITE(9335), nullptr, uint32_t(0)); });
return undefined;
}
// function 62025
Value w1201(const Call& c) { (void)c;     Value v_16730 = c[0]; 
return Value((num(v_16730) * 0.86));
}
// function 62104
Value w1213(const Call& c) { (void)c;   const Value x_16770 = c.fn->held_()[0]; const double y02_16780 = num(c.fn->held_()[1]); const double h4_16781 = num(c.fn->held_()[2]); const bool till2_16779 = truthy(c.fn->held_()[3]); const Value w_16771 = c.fn->held_()[4];  Value e_16783 = c[0]; 
return listed({listed({x_16770, Value((y02_16780 + ((num(e_16783) * h4_16781) / (till2_16779 ? 4.0 : 5.0))))}), listed({add(x_16770, w_16771), Value((y02_16780 + ((num(e_16783) * h4_16781) / (till2_16779 ? 4.0 : 5.0))))})});
}
// function 62824
Value w1246(const Call& c) { (void)c;   const Value far8_16969 = c.fn->held_()[0]; const Value i_16952 = c.fn->held_()[1];  Value X_16990 = c[0]; 
return Value((num(f1242(X_16990, i_16952)) - 0.2));
}
// glow 62954
Value w1269(const Call& c) { (void)c;   const Value css12_17110 = c.fn->held_()[0]; const Value L5_17112 = c.fn->held_()[1];  Value t19470 = c[0]; if (t19470.undef()) t19470 = Value(1.0); Value al_17125 = t19470; 
return ({ const Value t19471[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_17112, NM(65), SITE(12364))))) * num(al_17125)))}; call(css12_17110, undefined, t19471, uint32_t(2)); });
}
// function 63719
Value w1312(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17268 = c.fn->held_()[0];  Value B14_17318 = c[0]; 
(void)({ const Value t19938 = B14_17318; ({ const Value t19939[] = {Value((G.SCOPE_2135 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19940[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17268, undefined, t19940, uint32_t(1)); })}; invoke(t19938, NM(120), SITE(12682), t19939, uint32_t(5)); }); });
(void)({ const Value t19941 = B14_17318; ({ const Value t19942[] = {listed({listed({Value((G.SCOPE_2135 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2135 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2135 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2135 + 0.3)), Value(1.12)})}), ({ const Value t19943[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17268, undefined, t19943, uint32_t(1)); })}; invoke(t19941, NM(509), SITE(12683), t19942, uint32_t(2)); }); });
return undefined;
}
// fill 63792
Value f1327(Value list5_17401, Value col_17402, double al_17403, Value c2_17357, Value K2_17351, Value X_17365, Value Y_17366, double T6_17362, Value css12_17358) { if (missing(al_17403)) al_17403 = 1.0; 
if ((!truthy(({ Value t20101; t20101 = ({ const Value t20102 = list5_17401; if (t20102.none()) goto L20100; lengthOf(t20102, SITE(12791)); }); L20100: t20101; })) || (al_17403 < 0.02))) {
return undefined;
}
(void)({ const Value t20103 = c2_17357; invoke(t20103, NM(119), SITE(12792), nullptr, uint32_t(0)); });
for (Walk t20104(list5_17401); t20104.next();) { Value q2_17404 = t20104.now();
(void)({ const Value t20105 = K2_17351; ({ const Value t20106[] = {c2_17357, q2_17404, X_17365, Y_17366, Value(T6_17362)}; invoke(t20105, NM(509), SITE(12793), t20106, uint32_t(5)); }); });
}
(void)({ const Value t20108 = ({ const Value t20107[] = {col_17402, Value(al_17403)}; call(css12_17358, undefined, t20107, uint32_t(2)); }); set(c2_17357, NM(27), t20108, SITE(12794)); t20108; });
(void)({ const Value t20109 = c2_17357; invoke(t20109, NM(204), SITE(12795), nullptr, uint32_t(0)); });
return undefined;
}
// function 64334
static Sleeper g1366(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17547 = c[0]; 
Value l_17548 = ({ const Value t20871[] = {S44_17547, listed({TX(1403), TX(1169), TX(1123), TX(1172)}), Value(3.0)}; call(G.group2_2157, undefined, t20871, uint32_t(3)); }); Value b_17549 = ({ const Value t20872 = S44_17547; ({ const Value t20873[] = {TX(1404), get(S44_17547, NM(7), SITE(13172)), Value((num(get(S44_17547, NM(522), SITE(13173))) - 0.1))}; invoke(t20872, NM(411), SITE(13174), t20873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20874 = S44_17547; ({ Arr* t20875 = array(1); spread(t20875, ({ const Value t20876 = l_17548; ({ const Value t20877[] = {Value(function(w1367, "", 2, {S44_17547}, 2))}; invoke(t20876, NM(16), SITE(13175), t20877, uint32_t(1)); }); })); const Value t20875r = invoke(t20874, NM(292), SITE(13176), t20875->a, uint32_t(t20875->n)); keep(t20875); t20875r; }); })});
double at19_17550 = 0.0;
{ double i_17553 = 0.0;
for (; (i_17553 < 9.0); (i_17553 = (i_17553 + 1.0))) {
{
double to2_17554 = Jmod(({ double t20881 = (at19_17550 + 1.0); (t20881 + (truthy(({ const Value t20879 = S44_17547; ({ const Value t20880[] = {Value(0.5)}; invoke(t20879, NM(124), SITE(13177), t20880, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17555 = element(l_17548, at19_17550); Value q2_17556 = element(l_17548, to2_17554);
(void)(co_await Each{({ const Value t20882 = p_17555; ({ const Value t20883[] = {({ Value t20885 = get(b_17549, NM(7), SITE(13178)); add(t20885, Value((({ Value t20884 = get(q2_17556, NM(7), SITE(13179)); less(t20884, get(p_17555, NM(7), SITE(13180)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17547, NM(522), SITE(13181)), made(SHAPE(282), {Value(true)})}; invoke(t20882, NM(1136), SITE(13182), t20883, uint32_t(3)); }); })});
(void)({ const double t20887 = (({ Value t20886 = get(q2_17556, NM(7), SITE(13183)); less(t20886, get(p_17555, NM(7), SITE(13184)), 1); }) ? 1.0 : (-1.0)); set(p_17555, NM(370), Value(t20887), SITE(13185)); t20887; });
(void)({ const Value t20888 = S44_17547; ({ const Value t20889[] = {TX(1404), Value((-20.0)), p_17555}; invoke(t20888, NM(1122), SITE(13186), t20889, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20890 = p_17555; ({ const Value t20891[] = {TX(1216), Value(0.5)}; invoke(t20890, NM(1140), SITE(13187), t20891, uint32_t(2)); }); })});
Value x02_17557 = get(b_17549, NM(7), SITE(13188));
double t_17558 = 0.0;
while ((t_17558 < 1.0)) {
{
(void)(t_17558 = ({ double t20892 = t_17558; (t20892 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20895 = add(x02_17557, Value(({ double t20894 = (({ Value t20893 = get(q2_17556, NM(7), SITE(13189)); (num(t20893) - (less(get(q2_17556, NM(7), SITE(13190)), x02_17557, 1) ? 0.4 : (-0.4))); }) - num(x02_17557)); (t20894 * Jmin(1.0, t_17558)); }))); set(b_17549, NM(7), t20895, SITE(13191)); t20895; });
(void)({ const double t20900 = Jmax(0.0, ({ double t20899 = ({ double t20898 = (num(({ const Value t20896 = S44_17547; ({ const Value t20897[] = {Value(0.9), Value(1.0)}; invoke(t20896, NM(126), SITE(13192), t20897, uint32_t(2)); }); })) * 2.2); (t20898 * t_17558); }); (t20899 * (1.0 - t_17558)); })); set(b_17549, NM(145), Value(t20900), SITE(13193)); t20900; });
}
}
(void)({ const double t20901 = 0.0; set(b_17549, NM(145), Value(t20901), SITE(13194)); t20901; });
(void)(at19_17550 = to2_17554);
if (truthy(({ const Value t20902 = S44_17547; ({ const Value t20903[] = {Value(0.12)}; invoke(t20902, NM(124), SITE(13195), t20903, uint32_t(1)); }); }))) {
{
(void)({ const Value t20904 = S44_17547; ({ const Value t20905[] = {TX(1240), Value((-18.0)), q2_17556}; invoke(t20904, NM(1122), SITE(13196), t20905, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20906 = q2_17556; ({ const Value t20907[] = {TX(1240), Value(2.0)}; invoke(t20906, NM(1140), SITE(13197), t20907, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20908 = true; set(b_17549, NM(1144), Value(t20908), SITE(13198)); t20908; });
(void)(co_await Each{({ const Value t20909 = S44_17547; ({ Arr* t20910 = array(1); spread(t20910, ({ const Value t20911 = l_17548; ({ const Value t20912[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20911, NM(16), SITE(13199), t20912, uint32_t(1)); }); })); const Value t20910r = invoke(t20909, NM(292), SITE(13200), t20910->a, uint32_t(t20910->n)); keep(t20910); t20910r; }); })});
co_return undefined;
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 65337
static Sleeper g1541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17907 = c[0]; Value c2_17908 = c[1]; Value r4_17909 = c[2]; 
(void)(co_await Each{({ const Value t23016 = c2_17908; ({ const Value t23017[] = {Value(({ Value t23018 = get(r4_17909, NM(7), SITE(14634)); (num(t23018) - (num(get(r4_17909, NM(370), SITE(14635))) * 0.55)); })), get(r4_17909, NM(522), SITE(14636)), made(SHAPE(282), {Value(true)})}; invoke(t23016, NM(1136), SITE(14637), t23017, uint32_t(3)); }); })});
(void)({ const double t23020 = (({ Value t23019 = get(r4_17909, NM(7), SITE(14638)); less(t23019, get(c2_17908, NM(7), SITE(14639)), 1); }) ? 1.0 : (-1.0)); set(c2_17908, NM(370), Value(t23020), SITE(14640)); t23020; });
(void)({ const Value t23021 = get(c2_17908, NM(370), SITE(14641)); set(r4_17909, NM(370), t23021, SITE(14642)); t23021; });
(void)({ const Value t23022 = S44_17907; ({ const Value t23023[] = {TX(1520), Value((-16.0)), r4_17909}; invoke(t23022, NM(1122), SITE(14643), t23023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23024 = S44_17907; ({ const Value t23025[] = {({ const Value t23026 = c2_17908; ({ const Value t23027[] = {TX(1521), Value(3.0)}; invoke(t23026, NM(1140), SITE(14644), t23027, uint32_t(2)); }); }), ({ const Value t23028 = r4_17909; ({ const Value t23029[] = {TX(1522), Value(3.0)}; invoke(t23028, NM(1140), SITE(14645), t23029, uint32_t(2)); }); })}; invoke(t23024, NM(292), SITE(14646), t23025, uint32_t(2)); }); })});
(void)({ const Value t23031 = ({ const Value t23030 = TX(1522); set(r4_17909, NM(361), t23030, SITE(14647)); t23030; }); set(r4_17909, NM(698), t23031, SITE(14648)); t23031; });
(void)({ const double t23032 = 0.0; set(r4_17909, NM(912), Value(t23032), SITE(14649)); t23032; });
co_return undefined;
}
Value w1541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65703
static Sleeper g1587(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18017 = c[0]; 
Value a2_18018 = ({ const Value t23905 = S44_18017; ({ const Value t23906[] = {TX(1370), null, made(SHAPE(288), {Value((num(element(get(S44_18017, NM(545), SITE(15208)), 0.0)) - 1.0)), get(S44_18017, NM(522), SITE(15209))})}; invoke(t23905, NM(1139), SITE(15210), t23906, uint32_t(3)); }); }); Value b_18019 = ({ const Value t23907 = S44_18017; ({ const Value t23908[] = {TX(1370), null, made(SHAPE(288), {add(element(get(S44_18017, NM(545), SITE(15211)), 1.0), Value(1.0)), get(S44_18017, NM(522), SITE(15212))})}; invoke(t23907, NM(1139), SITE(15213), t23908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23909 = S44_18017; ({ const Value t23910[] = {({ const Value t23911 = a2_18018; ({ const Value t23912[] = {Value((num(get(S44_18017, NM(7), SITE(15214))) - 0.5)), get(S44_18017, NM(522), SITE(15215))}; invoke(t23911, NM(1136), SITE(15216), t23912, uint32_t(2)); }); }), ({ const Value t23913 = b_18019; ({ const Value t23914[] = {add(get(S44_18017, NM(7), SITE(15217)), Value(0.5)), get(S44_18017, NM(522), SITE(15218))}; invoke(t23913, NM(1136), SITE(15219), t23914, uint32_t(2)); }); })}; invoke(t23909, NM(292), SITE(15220), t23910, uint32_t(2)); }); })});
(void)({ const double t23915 = 1.0; set(a2_18018, NM(370), Value(t23915), SITE(15221)); t23915; });
(void)({ const double t23916 = (-1.0); set(b_18019, NM(370), Value(t23916), SITE(15222)); t23916; });
(void)({ const Value t23917 = S44_18017; ({ const Value t23918[] = {TX(1589), Value((-14.0)), a2_18018}; invoke(t23917, NM(1122), SITE(15223), t23918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23919 = S44_18017; ({ const Value t23920[] = {Value(3.0)}; invoke(t23919, NM(859), SITE(15224), t23920, uint32_t(1)); }); })});
(void)({ const Value t23921 = S44_18017; ({ const Value t23922[] = {TX(1541), Value((-10.0)), a2_18018}; invoke(t23921, NM(1122), SITE(15225), t23922, uint32_t(3)); }); });
Value f3_18020 = ({ const Value t23923 = S44_18017; ({ const Value t23924[] = {TX(1590), get(S44_18017, NM(7), SITE(15226)), Value((num(get(S44_18017, NM(522), SITE(15227))) - 0.1))}; invoke(t23923, NM(411), SITE(15228), t23924, uint32_t(3)); }); });
Value t_18021 = Value(0.0);
while (less(t_18021, Value(2.2), 0)) {
{
(void)(t_18021 = ({ Value t23925 = t_18021; add(t23925, (co_await Rest{undefined})); }));
(void)({ const double t23927 = ({ double t23926 = (num(get(S44_18017, NM(7), SITE(15229))) - 0.3); (t23926 + (0.2 * std::sin((num(t_18021) * 17.0)))); }); set(a2_18018, NM(7), Value(t23927), SITE(15230)); t23927; });
(void)({ const Value t23929 = ({ Value t23928 = add(get(S44_18017, NM(7), SITE(15231)), Value(0.3)); add(t23928, Value((0.2 * std::cos((num(t_18021) * 15.0))))); }); set(b_18019, NM(7), t23929, SITE(15232)); t23929; });
}
}
(void)({ const bool t23930 = true; set(f3_18020, NM(1144), Value(t23930), SITE(15233)); t23930; });
Value o_18022 = ({ const Value t23931 = S44_18017; ({ const Value t23932[] = {TX(1135), ({ const Value t23933 = S44_18017; ({ const Value t23934[] = {TX(13), TX(9)}; invoke(t23933, NM(1137), SITE(15234), t23934, uint32_t(2)); }); })}; invoke(t23931, NM(1138), SITE(15235), t23932, uint32_t(2)); }); });
(void)({ const Value t23935 = S44_18017; ({ const Value t23936[] = {({ const Value t23937 = Value(function(w1588, "", 0, {o_18022, S44_18017}, 0)); call(t23937, undefined, nullptr, uint32_t(0)); })}; invoke(t23935, NM(453), SITE(15236), t23936, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23938 = S44_18017; ({ const Value t23939[] = {({ const Value t23940 = a2_18018; ({ const Value t23941[] = {Value((num(element(get(S44_18017, NM(545), SITE(15237)), 0.0)) - 1.0)), get(S44_18017, NM(522), SITE(15238)), made(SHAPE(271), {Value(5.0)})}; invoke(t23940, NM(1136), SITE(15239), t23941, uint32_t(3)); }); }), ({ const Value t23942 = b_18019; ({ const Value t23943[] = {add(element(get(S44_18017, NM(545), SITE(15240)), 1.0), Value(1.0)), get(S44_18017, NM(522), SITE(15241)), made(SHAPE(271), {Value(5.0)})}; invoke(t23942, NM(1136), SITE(15242), t23943, uint32_t(3)); }); })}; invoke(t23938, NM(292), SITE(15243), t23939, uint32_t(2)); }); })});
(void)({ const bool t23945 = ({ const bool t23944 = true; set(b_18019, NM(1144), Value(t23944), SITE(15244)); t23944; }); set(a2_18018, NM(1144), Value(t23945), SITE(15245)); t23945; });
(void)(co_await Each{({ const Value t23946 = S44_18017; ({ const Value t23947[] = {Value(function(w1589, "", 0, {o_18022}, 2)), Value(60.0)}; invoke(t23946, NM(1151), SITE(15246), t23947, uint32_t(2)); }); })});
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66215
Value w1637(const Call& c) { (void)c;   const Value f3_18136 = c.fn->held_()[0]; const Value S44_18133 = c.fn->held_()[1];  Value b_18142 = c[0]; 
return ({ const Value t25014 = Value(function(w1638, "", 0, {b_18142, f3_18136, S44_18133}, 0)); call(t25014, undefined, nullptr, uint32_t(0)); });
}
// function 66421
Value w1664(const Call& c) { (void)c;   const Value S44_18180 = c.fn->held_()[0];  Value m3_18187 = c[0]; Value i_18188 = c[1]; 
(void)({ const Value t25421 = TX(1036); set(m3_18187, NM(1161), t25421, SITE(16299)); t25421; });
(void)({ const double t25422 = 1.0; set(m3_18187, NM(1006), Value(t25422), SITE(16300)); t25422; });
if (less(i_18188, Value(3.0), 0)) {
{
(void)({ const double t25423 = (equal(i_18188, Value(1.0)) ? 2.35 : 1.0); set(m3_18187, NM(145), Value(t25423), SITE(16301)); t25423; });
(void)({ const Value t25424 = get(S44_18180, NM(522), SITE(16302)); set(m3_18187, NM(522), t25424, SITE(16303)); t25424; });
}
}
return undefined;
}
// function 66438
Value w1665(const Call& c) { (void)c;     Value m3_18190 = c[0]; 
(void)({ const double t25425 = 0.0; set(m3_18190, NM(145), Value(t25425), SITE(16304)); t25425; });
(void)({ const double t25426 = 0.0; set(m3_18190, NM(1006), Value(t25426), SITE(16305)); t25426; });
(void)({ const Value t25427 = TX(1495); set(m3_18190, NM(1161), t25427, SITE(16306)); t25427; });
return undefined;
}
// function 66443
Value w1666(const Call& c) { (void)c;   const Value S44_18180 = c.fn->held_()[0];  Value m3_18191 = c[0]; Value i_18192 = c[1]; 
return ({ const Value t25428 = Value(function(w1667, "", 0, {S44_18180, i_18192, m3_18191}, 0)); call(t25428, undefined, nullptr, uint32_t(0)); });
}
// function 66534
Value w1681(const Call& c) { (void)c;     Value q2_18219 = c[0]; 
return ({ const Value t25623 = q2_18219; ({ const Value t25624[] = {Value(1.0)}; invoke(t25623, NM(143), SITE(16434), t25624, uint32_t(1)); }); });
}
// function 66773
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18288 = c[0]; 
Value a2_18289 = ({ const Value t25993 = S44_18288; ({ const Value t25994[] = {({ const Value t25995 = S44_18288; ({ const Value t25996[] = {TX(1139), TX(1123), TX(1346)}; invoke(t25995, NM(1137), SITE(16640), t25996, uint32_t(3)); }); }), ({ const Value t25997 = S44_18288; ({ const Value t25998[] = {TX(13), TX(9)}; invoke(t25997, NM(1137), SITE(16641), t25998, uint32_t(2)); }); })}; invoke(t25993, NM(1138), SITE(16642), t25994, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25999 = a2_18289; ({ const Value t26000[] = {add(get(G.WC_2131, NM(129), SITE(16643)), Value(0.85)), get(G.Z_2175, NM(568), SITE(16644))}; invoke(t25999, NM(1136), SITE(16645), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = (-1.0); set(a2_18289, NM(370), Value(t26001), SITE(16646)); t26001; });
(void)(co_await Each{({ const Value t26002 = a2_18289; ({ const Value t26003[] = {TX(117), Value(2.0)}; invoke(t26002, NM(1140), SITE(16647), t26003, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26004 = a2_18289; ({ const Value t26005[] = {TX(1126), ({ const Value t26006 = S44_18288; ({ const Value t26007[] = {Value(7.0), Value(12.0)}; invoke(t26006, NM(126), SITE(16648), t26007, uint32_t(2)); }); }), made(SHAPE(182), {TX(1215)})}; invoke(t26004, NM(1140), SITE(16649), t26005, uint32_t(3)); }); })});
(void)({ const Value t26008 = S44_18288; ({ const Value t26009[] = {TX(1441), Value((-26.0)), a2_18289}; invoke(t26008, NM(1122), SITE(16650), t26009, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26010 = a2_18289; ({ const Value t26011[] = {TX(1238), Value(1.8)}; invoke(t26010, NM(1140), SITE(16651), t26011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26012 = a2_18289; ({ const Value t26013[] = {TX(1142), Value(1.6), made(SHAPE(182), {TX(1231)})}; invoke(t26012, NM(1140), SITE(16652), t26013, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26014 = a2_18289; invoke(t26014, NM(143), SITE(16653), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67573
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18569 = c[0]; 
Value a2_18570 = ({ const Value t27802 = S44_18569; ({ const Value t27803[] = {({ const Value t27804 = S44_18569; ({ const Value t27805[] = {TX(1123), TX(1139), TX(1169), TX(1346)}; invoke(t27804, NM(1137), SITE(17795), t27805, uint32_t(4)); }); }), ({ const Value t27806 = S44_18569; ({ const Value t27807[] = {TX(13), TX(9)}; invoke(t27806, NM(1137), SITE(17796), t27807, uint32_t(2)); }); })}; invoke(t27802, NM(1138), SITE(17797), t27803, uint32_t(2)); }); });
(void)({ const Value t27808 = ({ 0.0; undefined; }); set(a2_18570, NM(84), t27808, SITE(17798)); t27808; });
(void)(co_await Each{({ const Value t27809 = a2_18570; ({ const Value t27810[] = {get(S44_18569, NM(7), SITE(17799)), get(S44_18569, NM(522), SITE(17800)), G.slow2_2169}; invoke(t27809, NM(1136), SITE(17801), t27810, uint32_t(3)); }); })});
Value b_18571 = ({ const Value t27811 = S44_18569; ({ const Value t27812[] = {TX(1398), get(S44_18569, NM(7), SITE(17802)), add(get(S44_18569, NM(522), SITE(17803)), Value(0.1)), made(SHAPE(280), {({ const Value t27813 = S44_18569; ({ const Value t27814[] = {TX(1732), TX(812), TX(1733)}; invoke(t27813, NM(1137), SITE(17804), t27814, uint32_t(3)); }); })})}; invoke(t27811, NM(411), SITE(17805), t27812, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27815 = a2_18570; ({ const Value t27816[] = {TX(117), Value(1.8)}; invoke(t27815, NM(1140), SITE(17806), t27816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27817 = a2_18570; ({ const Value t27818[] = {TX(1083), Value(5.0)}; invoke(t27817, NM(1140), SITE(17807), t27818, uint32_t(2)); }); })});
Value t0_18572 = get(S44_18569, NM(174), SITE(17808)); Value T6_18573 = ({ const Value t27819 = S44_18569; ({ const Value t27820[] = {Value(30.0), Value(60.0)}; invoke(t27819, NM(126), SITE(17809), t27820, uint32_t(2)); }); });
while (less(Value((num(get(S44_18569, NM(174), SITE(17810))) - num(t0_18572))), T6_18573, 0)) {
(void)(co_await Each{({ const Value t27821 = a2_18570; ({ const Value t27822[] = {TX(1672), Value(8.0)}; invoke(t27821, NM(1140), SITE(17811), t27822, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27823 = a2_18570; ({ const Value t27824[] = {TX(1083), Value(3.0)}; invoke(t27823, NM(1140), SITE(17812), t27824, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27825 = a2_18570; ({ const Value t27826[] = {TX(1182), Value(3.3)}; invoke(t27825, NM(1140), SITE(17813), t27826, uint32_t(2)); }); })});
(void)({ const bool t27827 = true; set(b_18571, NM(1144), Value(t27827), SITE(17814)); t27827; });
(void)(co_await Each{({ const Value t27828 = a2_18570; ({ const Value t27829[] = {Value(0.0), G.slow2_2169}; invoke(t27828, NM(143), SITE(17815), t27829, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// small11 74194
double f1999(double a2_20000, double b_20001, Value seed2_19984, Value r4_19985, double i_19986, Box* n3_19991) { 
return (a2_20000 / (1.0 - (f1998(0.0, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991) * (1.0 - (a2_20000 / b_20001)))));
}
// h4 74947
Value f2018(double q2_20240, Value H7_20028, Value r4_20174, double I2_20226) { Globals& G = *now_; 
return ({ const Value t32462[] = {get(H7_20028, NM(516), SITE(20973)), Value(((3200.0 + (num(get(r4_20174, NM(1291), SITE(20974))) * 16.0)) + q2_20240)), Value(I2_20226)}; call(G.hash_268, undefined, t32462, uint32_t(3)); });
}
// put7 75890
Value f2044(Value kind3_20483, double n3_20484, Value hues_20485, Value o_20486, Value l_20459) { 
if ((n3_20484 >= 0.6)) {
(void)({ const Value t32813 = l_20459; ({ const Value t32814[] = {({ Obj* t32815 = object(10); t32815->put(NM(83), kind3_20483); t32815->put(NM(126), Value(n3_20484)); t32815->put(NM(1396), hues_20485); t32815->put(NM(111), Value(0.035)); t32815->put(NM(227), Value(2.4)); t32815->put(NM(319), Value(0.28)); t32815->put(NM(320), Value(0.62)); t32815->put(NM(87), Value(0.0)); t32815->put(NM(757), Value(false)); copyInto(t32815, o_20486); Value{t32815}; })}; invoke(t32813, NM(2), SITE(21237), t32814, uint32_t(1)); }); });
}
return undefined;
}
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
// function 79481
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value c2_20699 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2]; const Value PX_20703 = c.fn->held_()[3]; const Value z_20709 = c.fn->held_()[4]; const Value PY_20704 = c.fn->held_()[5]; const Value world_20705 = c.fn->held_()[6];  Value X_20896 = c[0]; Value t_20897 = c[1]; Value i_20898 = c[2]; 
double v_20899 = ({ double t33787 = (num(t_20897) - 0.8); (t33787 * Jpow(num(({ const Value t33786[] = {sd_20720, Value(1062.0), i_20898}; call(G.hash_268, undefined, t33786, uint32_t(3)); })), 1.6)); }); double r4_20900 = (0.14 + (0.26 * num(({ const Value t33788[] = {sd_20720, Value(1063.0), i_20898}; call(G.hash_268, undefined, t33788, uint32_t(3)); })))); const Value t33789 = listOf(f2101(X_20896, Value(v_20899), PX_20703, z_20709, m3_20710, PY_20704, world_20705)); Value x_20901 = element(t33789, 0.0); Value y_20902 = element(t33789, 1.0);
{ double e_20903 = (-2.0);
for (; (e_20903 <= 2.0); (e_20903 = (e_20903 + 1.0))) {
{
(void)({ const Value t33791 = c2_20699; ({ const Value t33792[] = {add(x_20901, Value(((((e_20903 * 0.35) - 0.1) * r4_20900) * num(m3_20710)))), y_20902}; invoke(t33791, NM(326), SITE(21680), t33792, uint32_t(2)); }); });
(void)({ const Value t33793 = c2_20699; ({ const Value t33794[] = {add(x_20901, Value((((e_20903 * 0.62) * r4_20900) * num(m3_20710)))), Value((num(y_20902) - (((1.1 - ({ double t33795 = (0.16 * e_20903); (t33795 * e_20903); })) * r4_20900) * num(m3_20710))))}; invoke(t33793, NM(276), SITE(21681), t33794, uint32_t(2)); }); });
(void)({ const Value t33796 = c2_20699; ({ const Value t33797[] = {add(x_20901, Value(((((e_20903 * 0.35) + 0.1) * r4_20900) * num(m3_20710)))), y_20902}; invoke(t33796, NM(276), SITE(21682), t33797, uint32_t(2)); }); });
}
} }
return undefined;
}
// near14 80031
Value f2131(Value X_21113, Value world_21092) { Globals& G = *now_; 
return ({ const Value t34223[] = {({ const Value t34224 = world_21092; ({ const Value t34225[] = {X_21113}; invoke(t34224, NM(661), SITE(22050), t34225, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34223, uint32_t(1)); });
}
Value w2131(const Call& c) { (void)c; const Value world_21092 = c.fn->held_()[0]; return Value(f2131(c[0], world_21092)); }
// function 80349
Value w2185(const Call& c) { (void)c;     Value q2_21420 = c[0]; 
return Value(less(get(q2_21420, NM(452), SITE(22300)), Value(0.3), 1));
}
// end2 83248
Value f2309(Value i_22707, double to2_22708, bool back7_22709, Value k2_22701, double m3_22689, Box* c2_22179, Value world_22181, Box* X0_22315, double dX_22314, Box* PX_22215, Value za_22687, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value P15_22318, Value V5_22319, Box* yh_22212, Box* H0_22209, Value way4_22682, Value zc_22688) { Globals& G = *now_; 
if (!truthy(k2_22701)) {
return undefined;
}
Value A_3_22710 = f2307(i_22707, k2_22701, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181); Value B_2_22711 = f2308(i_22707, k2_22701, PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209); double L__22712 = ({ double t37949 = ({ Value t37947 = element(B_2_22711, 0.0); (num(t37947) - num(element(A_3_22710, 0.0))); }); Jhypot(t37949, ({ Value t37948 = element(B_2_22711, 1.0); (num(t37948) - num(element(A_3_22710, 1.0))); })); }); double g_22713 = (1.5 * m3_22689); double N_e_22714 = Jmin(40.0, std::ceil((L__22712 / g_22713)));
{ double e_22715 = 1.0;
for (; (e_22715 < N_e_22714); (e_22715 = (e_22715 + 1.0))) {
{
double j_22716 = (back7_22709 ? (N_e_22714 - e_22715) : e_22715); double v2_22717 = ((j_22716 * g_22713) / L__22712);
(void)({ const Value t37951 = c2_22179->v; ({ const Value t37952[] = {({ Value t37958 = ({ const Value t37953[] = {element(A_3_22710, 0.0), element(B_2_22711, 0.0), Value(v2_22717)}; call(G.mix3_265, undefined, t37953, uint32_t(3)); }); add(t37958, Value(({ double t37957 = ((((to2_22708 * num(k2_22701)) * m3_22689) * 0.8) * Jmin(Jmin(1.0, ((L__22712 / g_22713) - j_22716)), (40.0 - j_22716))); (t37957 * Jmax(0.0, ({ double t37956 = (0.9 + (1.4 * num(({ const Value t37954[] = {get(world_22181, NM(516), SITE(24323)), Value(1766.0), Value(((j_22716 / 2.1) + (90.0 * Jround((num(add(X0_22315->v, Value((num(i_22707) * dX_22314)))) / dX_22314)))))}; call(G.noise_269, undefined, t37954, uint32_t(3)); })))); (t37956 + (1.1 * (num(({ const Value t37955[] = {get(world_22181, NM(516), SITE(24324)), Value(1767.0), Value((j_22716 + (64.0 * Jround((num(add(X0_22315->v, Value((num(i_22707) * dX_22314)))) / dX_22314)))))}; call(G.hash_268, undefined, t37955, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37959[] = {element(A_3_22710, 1.0), element(B_2_22711, 1.0), Value(v2_22717)}; call(G.mix3_265, undefined, t37959, uint32_t(3)); })}; invoke(t37951, NM(276), SITE(24325), t37952, uint32_t(2)); }); });
}
} }
return undefined;
}
// side8 83399
Value f2325(Value j_22855, double way__22856, bool up6_22857, double k2_22848, double u0_22846, Value x02_22758, Box* SP_22282, Value Y2_22759, double u1_22847, Box* land3_22197, double i0_22756, double dx_22755, Value z_22754, double M_2_22817, Box* c2_22179, Value world_22181, double n3_22753, Value way4_22807, Value from4_22762, Box* PX_22215, Value z2_22770, Box* PY_22216, Value R6_22763, Box* f3_22200, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bot_22213) { Globals& G = *now_; 
if (!truthy(k2_22848)) {
return undefined;
}
Value A4_22858 = (truthy(u0_22846) ? f2322(j_22855, u0_22846, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209) : listed({add(x02_22758, Value((num(j_22855) * num(SP_22282->v)))), element(Y2_22759, j_22855)})); Value E2_22859 = f2323(j_22855, u1_22847, k2_22848, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, way4_22807, dx_22755, M_2_22817, world_22181, bot_22213, z_22754, from4_22762, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209); double wide4_22860 = std::fabs(({ Value t38231 = element(E2_22859, 0.0); (num(t38231) - num(element(A4_22858, 0.0))); })); double L__22861 = ({ const double t38233 = Jhypot(wide4_22860, ({ Value t38232 = element(E2_22859, 1.0); (num(t38232) - num(element(A4_22858, 1.0))); })); truthy(t38233) ? t38233 : 1.0; }); Value foot_2_22862 = ({ const Value t38234[] = {({ const Value t38235 = land3_22197->v; ({ const Value t38236[] = {Value((num(add(Value(i0_22756), j_22855)) * dx_22755)), z_22754}; invoke(t38235, NM(531), SITE(24434), t38236, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38234, uint32_t(3)); }); double gap__22863 = Jmax((2.2 * M_2_22817), (L__22861 / 24.0)); double t_22864 = std::ceil(((L__22861 / gap__22863) - 0.000001));
{ double g_22865 = 1.0;
for (; (g_22865 < t_22864); (g_22865 = (g_22865 + 1.0))) {
{
double G_2_22866 = (up6_22857 ? (t_22864 - g_22865) : g_22865); double v2_22867 = ((G_2_22866 * gap__22863) / L__22861); double in__22868 = Jmin(1.0, ((L__22861 / gap__22863) - G_2_22866));
(void)({ const Value t38238 = c2_22179->v; ({ const Value t38239[] = {({ Value t38242 = ({ const Value t38240[] = {element(A4_22858, 0.0), element(E2_22859, 0.0), Value(v2_22867)}; call(G.mix3_265, undefined, t38240, uint32_t(3)); }); add(t38242, Value(((((((in__22868 * way__22856) * k2_22848) * M_2_22817) * 1.5) * num(({ const Value t38241[] = {get(world_22181, NM(516), SITE(24435)), Value((1753.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22855)) * 8.0) + G_2_22866))}; call(G.hash_268, undefined, t38241, uint32_t(3)); }))) * (1.0 - (wide4_22860 / L__22861))))); }), Value(({ Value t38248 = ({ const Value t38243[] = {element(A4_22858, 1.0), element(E2_22859, 1.0), Value(v2_22867)}; call(G.mix3_265, undefined, t38243, uint32_t(3)); }); (num(t38248) - ({ double t38247 = ((((in__22868 * num(foot_2_22862)) * wide4_22860) / L__22861) * M_2_22817); (t38247 * ({ double t38246 = (1.4 + (2.6 * num(({ const Value t38244[] = {get(world_22181, NM(516), SITE(24436)), Value((1757.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22855)) * 8.0) + (G_2_22866 * 0.45)))}; call(G.noise_269, undefined, t38244, uint32_t(3)); })))); (t38246 + (1.2 * num(({ const Value t38245[] = {get(world_22181, NM(516), SITE(24437)), Value((1758.0 + n3_22753)), Value(((num(add(Value(i0_22756), j_22855)) * 8.0) + (G_2_22866 * 1.3)))}; call(G.noise_269, undefined, t38245, uint32_t(3)); })))); })); })); }))}; invoke(t38238, NM(276), SITE(24438), t38239, uint32_t(2)); }); });
}
} }
return undefined;
}
// in_ 83890
Value f2369(double u_23214, Value at__23180, Value n3_23158, Value E2_23167, Box* land3_22197, Value b_23163, double turn9_23171, Box* f3_22200, Box* dz_22192, Box* WX_22238, Value FRONT5_22329) { Globals& G = *now_; 
Value p__23215 = f2368(Value(u_23214), n3_23158, E2_23167, land3_22197, b_23163, turn9_23171, f3_22200, dz_22192, WX_22238, FRONT5_22329);
return ({ const Value t38963 = p__23215; !truthy(t38963) ? t38963 : ({ const Value t38961 = get(G.ROCK_2650, NM(117), SITE(24774)); ({ const Value t38962[] = {Value(function(w2370, "", 1, {p__23215}, 2))}; invoke(t38961, NM(73), SITE(24775), t38962, uint32_t(1)); }); }); });
}
// r4 84069
Value f2387(double n3_23337, Value world_22181, Box* i_23321) { Globals& G = *now_; 
return ({ const Value t39280[] = {get(world_22181, NM(516), SITE(24956)), Value((940.0 + n3_23337)), i_23321->v}; call(G.hash_268, undefined, t39280, uint32_t(3)); });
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
// function 82323
Value w2621(const Call& c) { (void)c;   const Value q2_24866 = c.fn->held_()[0]; const Value a2_24867 = c.fn->held_()[1];  Value K3_24868 = c[0]; 
return ({ const Value t43325 = K3_24868; const Value t43326 = element(t43325, q2_24866); ({ Arr* t43327 = array(1); spread(t43327, a2_24867); const Value t43327r = call(t43326, t43325, t43327->a, uint32_t(t43327->n)); keep(t43327); t43327r; }); });
}
// function 85642
Value w2691(const Call& c) { (void)c;   const Value RR__22419 = c.fn->held_()[0]; const Value st6_22182 = c.fn->held_()[1]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2166(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), RR__22419);
}
// function 86999
Value w2735(const Call& c) { (void)c;   const Value q2_25449 = c.fn->held_()[0]; const Value st6_25361 = c.fn->held_()[1]; const double past_25400 = num(c.fn->held_()[2]); const double own9_25399 = num(c.fn->held_()[3]); const double per_25388 = num(c.fn->held_()[4]);  Value o_25450 = c[0]; 
return Value((((equal(o_25450, q2_25449) || !truthy(get(get(o_25450, NM(174), SITE(28004)), NM(220), SITE(28005)))) || (({ Value t44159 = get(st6_25361, NM(103), SITE(28006)); (num(t44159) - num(get(o_25450, NM(103), SITE(28007)))); }) > past_25400)) || !(({ Value t44160 = get(o_25450, NM(103), SITE(28008)); less(t44160, get(q2_25449, NM(103), SITE(28009)), 0); }) ? f2731(o_25450, q2_25449, own9_25399, past_25400, per_25388) : f2731(q2_25449, o_25450, own9_25399, past_25400, per_25388))));
}
// outline5 90253
Value f2788(Value c2_25695, Value Q6_25707, Value o_25694, Value y_25691) { 
(void)({ const Value t44770 = c2_25695; invoke(t44770, NM(119), SITE(28419), nullptr, uint32_t(0)); });
(void)({ const Value t44771 = Q6_25707; ({ const Value t44772[] = {Value(function(w2789, "", 2, {c2_25695}, 2))}; invoke(t44771, NM(21), SITE(28420), t44772, uint32_t(1)); }); });
(void)({ const Value t44773 = c2_25695; ({ const Value t44774[] = {({ Value t44778 = element(({ const Value t44775 = Q6_25707; ({ const Value t44776[] = {Value((-1.0))}; invoke(t44775, NM(81), SITE(28421), t44776, uint32_t(1)); }); }), 0.0); add(t44778, ({ const Value t44777 = get(o_25694, NM(434), SITE(28422)); truthy(t44777) ? t44777 : Value(0.0); })); }), ({ Value t44780 = add(y_25691, Value(5.0)); add(t44780, ({ const Value t44779 = get(o_25694, NM(434), SITE(28423)); truthy(t44779) ? t44779 : Value(0.0); })); })}; invoke(t44773, NM(276), SITE(28424), t44774, uint32_t(2)); }); });
(void)({ const Value t44781 = c2_25695; ({ const Value t44782[] = {Value(({ Value t44784 = element(element(Q6_25707, 0.0), 0.0); (num(t44784) - num(({ const Value t44783 = get(o_25694, NM(434), SITE(28425)); truthy(t44783) ? t44783 : Value(0.0); }))); })), ({ Value t44786 = add(y_25691, Value(5.0)); add(t44786, ({ const Value t44785 = get(o_25694, NM(434), SITE(28426)); truthy(t44785) ? t44785 : Value(0.0); })); })}; invoke(t44781, NM(276), SITE(28427), t44782, uint32_t(2)); }); });
(void)({ const Value t44787 = c2_25695; invoke(t44787, NM(277), SITE(28428), nullptr, uint32_t(0)); });
return undefined;
}
// fronts4 91584
Value f2828(Value K2_26005) { Globals& G = *now_; 
const Value t45278 = K2_26005; needObject(t45278); Value c2_26006 = get(t45278, NM(186), SITE(28735)); Value world_26007 = get(t45278, NM(515), SITE(28736)); Value right3_26008 = get(t45278, NM(526), SITE(28737)); Value box11_26009 = get(t45278, NM(488), SITE(28738)); Value PX_26010 = get(t45278, NM(523), SITE(28739)); Value PY_26011 = get(t45278, NM(524), SITE(28740)); Value f3_26012 = get(t45278, NM(116), SITE(28741)); Value dz_26013 = get(t45278, NM(517), SITE(28742)); Value L5_26014 = get(t45278, NM(207), SITE(28743)); Value s2_26015 = get(t45278, NM(103), SITE(28744)); Value around2_26016 = get(t45278, NM(450), SITE(28745)); Value clearOf_26017 = get(t45278, NM(530), SITE(28746)); double z_26018 = 60.0; double m3_26019 = (num(f3_26012) / num(add(Value(z_26018), dz_26013))); double G23_26020 = 15.5; double a2_26021 = std::floor(((num(s2_26015) - ((({ Value t45280 = ({ const Value t45279[] = {s2_26015, Value(z_26018)}; call(PX_26010, undefined, t45279, uint32_t(2)); }); (num(t45280) - num(get(box11_26009, NM(7), SITE(28747)))); }) + 90.0) / m3_26019)) / G23_26020)); double b_26022 = std::ceil((num(add(s2_26015, Value((((num(right3_26008) - num(({ const Value t45281[] = {s2_26015, Value(z_26018)}; call(PX_26010, undefined, t45281, uint32_t(2)); }))) + 20.0) / m3_26019)))) / G23_26020)); Value mat5_26023 = ({ const Value t45282[] = {K2_26005}; call(G.near5_2847, undefined, t45282, uint32_t(1)); }); Value ink2_26024 = ({ const Value t45283 = K2_26005; ({ const Value t45284[] = {get(K2_26005, NM(49), SITE(28748)), Value(0.75)}; invoke(t45283, NM(479), SITE(28749), t45284, uint32_t(2)); }); });
(void)({ const double t45285 = 1.0; set(c2_26006, NM(290), Value(t45285), SITE(28750)); t45285; });
(void)({ const Value t45286 = ink2_26024; set(c2_26006, NM(289), t45286, SITE(28751)); t45286; });
{ Box* i_26025 = box(Value(a2_26021));
for (bool t45287 = false;; t45287 = true) { if (t45287) { i_26025 = box(i_26025->v); (i_26025->v = Value((num(i_26025->v) + 1.0)));
 } if (!less(i_26025->v, Value(b_26022), 2)) break;
{
double X_26026 = (num(i_26025->v) * G23_26020); Value t_26028 = ({ const Value t45288[] = {K2_26005, Value(X_26026)}; call(G.homeAt_996, undefined, t45288, uint32_t(2)); });
if (truthy(({ const bool t45294 = ((!truthy(t_26028) || (less(f2829(Value(0.0), world_26007, i_26025), Value(0.84), 1) && ({ Value t45290 = i_26025->v; !equal(t45290, element(({ const Value t45289[] = {world_26007, t_26028, Value(G23_26020), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45289, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45291[] = {Value((X_26026 + 8.0)), Value(26.0)}; call(clearOf_26017, undefined, t45291, uint32_t(2)); }))); t45294 ? Value(t45294) : ({ const Value t45292 = around2_26016; ({ const Value t45293[] = {Value(function(w2830, "", 1, {Value(X_26026)}, 2))}; invoke(t45292, NM(73), SITE(28752), t45293, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_26029 = element(({ const Value t45295[] = {world_26007, t_26028, Value(G23_26020), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45295, uint32_t(5)); }), 0.0);
Value q2_26030 = ({ const Value t45296[] = {get(world_26007, NM(516), SITE(28753)), i_26025->v}; call(G.plot_2901, undefined, t45296, uint32_t(2)); });
(void)({ Value t45302 = ({ const Value t45297[] = {K2_26005, ({ const Value t45298[] = {Value(X_26026), Value(z_26018)}; call(PX_26010, undefined, t45298, uint32_t(2)); }), add(({ const Value t45299[] = {({ const Value t45300 = world_26007; ({ const Value t45301[] = {Value((X_26026 + 7.0))}; invoke(t45300, NM(42), SITE(28754), t45301, uint32_t(1)); }); }), Value(z_26018)}; call(PY_26011, undefined, t45299, uint32_t(2)); }), Value(2.0)), Value(m3_26019), ink2_26024}; call(G.pen4_2849, undefined, t45297, uint32_t(5)); }); Value t45303 = Value(function(w2831, "", 1, {Value(reinterpret_cast<uint64_t>(i_26025), 0), chapel_26029, q2_26030, world_26007}, 2)); f2832(K2_26005, t45302, t45303, mat5_26023, num(i_26025->v)); });
}
} }
return undefined;
}
Value w2828(const Call& c) { (void)c;  return Value(f2828(c[0])); }
// Yb 92206
double f2878(Value b_26410, Value y_26391, Value m3_26392) { 
return (num(y_26391) - (num(b_26410) * num(m3_26392)));
}
// function 98923
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27323 = c.fn->held_()[0]; const Value P15_27328 = c.fn->held_()[1]; const Value X_27324 = c.fn->held_()[2]; const Value z_27325 = c.fn->held_()[3]; const Value i_27326 = c.fn->held_()[4];   
(void)f3000(K2_27323, P15_27328, 4.4, 0.9);
(void)({ const Value t48155[] = {K2_27323, ({ const Value t48156 = P15_27328; ({ const Value t48157[] = {Value((-3.0))}; invoke(t48156, NM(481), SITE(30417), t48157, uint32_t(1)); }); }), ({ const Value t48158 = P15_27328; ({ const Value t48159[] = {Value(1.7)}; invoke(t48158, NM(485), SITE(30418), t48159, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27328, NM(302), SITE(30419))))), G.WARM13_3110, Value((0.35 * num(get(get(K2_27323, NM(207), SITE(30420)), NM(65), SITE(30421)))))}; call(G.glow2_2850, undefined, t48155, uint32_t(6)); });
(void)({ const Value t48160 = K2_27323; ({ const Value t48161[] = {add(X_27324, Value(5.7)), z_27325, ({ Obj* t48162 = object(4); copyInto(t48162, ({ const Value t48163 = K2_27323; ({ const Value t48164[] = {i_27326}; invoke(t48163, NM(578), SITE(30422), t48164, uint32_t(1)); }); })); t48162->put(NM(361), TX(1324)); t48162->put(NM(818), TX(2173)); t48162->put(NM(370), Value((-1.0))); Value{t48162}; })}; invoke(t48160, NM(579), SITE(30423), t48161, uint32_t(3)); }); });
(void)({ const Value t48165 = K2_27323; ({ const Value t48166[] = {add(X_27324, Value(3.0)), z_27325, ({ Obj* t48167 = object(4); copyInto(t48167, ({ const Value t48168 = K2_27323; ({ const Value t48169[] = {add(i_27326, Value(1.0))}; invoke(t48168, NM(578), SITE(30424), t48169, uint32_t(1)); }); })); t48167->put(NM(361), TX(1324)); t48167->put(NM(818), TX(2173)); t48167->put(NM(370), Value(1.0)); Value{t48167}; })}; invoke(t48165, NM(579), SITE(30425), t48166, uint32_t(3)); }); });
(void)({ const Value t48170[] = {K2_27323, P15_27328, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3117, undefined, t48170, uint32_t(6)); });
return undefined;
}
// function 99761
Value w3031(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27375 = c.fn->held_()[0]; const Value P15_27397 = c.fn->held_()[1]; const double X_27394 = num(c.fn->held_()[2]); const double z_27386 = num(c.fn->held_()[3]); Box* i_27393 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48333 = get(K2_27375, NM(186), SITE(30509)); invoke(t48333, NM(35), SITE(30510), nullptr, uint32_t(0)); });
(void)({ const Value t48334 = get(K2_27375, NM(186), SITE(30511)); ({ const Value t48335[] = {Value(0.0), Value(({ Value t48339 = ({ const Value t48336 = P15_27397; ({ const Value t48337[] = {Value(0.0)}; invoke(t48336, NM(485), SITE(30512), t48337, uint32_t(1)); }); }); (num(t48339) - num(({ const Value t48338[] = {K2_27375, Value((X_27394 + 6.0)), Value((z_27386 - 1.0))}; call(G.floor5_3114, undefined, t48338, uint32_t(3)); }))); }))}; invoke(t48334, NM(187), SITE(30513), t48335, uint32_t(2)); }); });
{ double j_27400 = 0.0;
for (; (j_27400 < 3.0); (j_27400 = (j_27400 + 1.0))) {
(void)({ const Value t48341 = K2_27375; ({ const Value t48342[] = {Value(((X_27394 + 4.0) + (j_27400 * 1.7))), Value((z_27386 - 1.0)), ({ Obj* t48343 = object(4); copyInto(t48343, ({ const Value t48344 = K2_27375; ({ const Value t48345[] = {({ Value t48346 = i_27393->v; add(t48346, Value(j_27400)); })}; invoke(t48344, NM(578), SITE(30514), t48345, uint32_t(1)); }); })); t48343->put(NM(361), TX(1324)); t48343->put(NM(818), TX(1388)); t48343->put(NM(370), Value((truthy(j_27400) ? (-1.0) : 1.0))); Value{t48343}; })}; invoke(t48341, NM(579), SITE(30515), t48342, uint32_t(3)); }); });
} }
(void)({ const Value t48347 = get(K2_27375, NM(186), SITE(30516)); invoke(t48347, NM(40), SITE(30517), nullptr, uint32_t(0)); });
return undefined;
}
// function 100268
Value w3062(const Call& c) { (void)c;   const Value K2_27650 = c.fn->held_()[0]; const double i_27653 = num(c.fn->held_()[1]); const Value o_27654 = c.fn->held_()[2]; const Value S44_27664 = c.fn->held_()[3]; const Value X_27651 = c.fn->held_()[4]; const Value z_27652 = c.fn->held_()[5];  Value x_27680 = c[0]; Value t48907 = c[1]; if (t48907.undef()) t48907 = Value(object()); Value q2_27681 = t48907; Value t48908 = c[2]; if (t48908.undef()) t48908 = Value(0.0); Value e_27682 = t48908; 
Value lk_27683 = ({ Obj* t48909 = object(2); copyInto(t48909, ({ const Value t48910 = K2_27650; ({ const Value t48911[] = {Value(double(i32(num(add(Value((i_27653 * 3.0)), e_27682))) & i32(8191.0)))}; invoke(t48910, NM(578), SITE(30889), t48911, uint32_t(1)); }); })); copyInto(t48909, q2_27681); Value{t48909}; });
if (truthy(get(o_27654, NM(579), SITE(30890)))) { (void)({ const Value t48912 = o_27654; ({ const Value t48913[] = {S44_27664, x_27680, lk_27683, e_27682}; invoke(t48912, NM(579), SITE(30891), t48913, uint32_t(4)); }); });
 } else { (void)({ const Value t48914 = K2_27650; ({ const Value t48915[] = {add(X_27651, x_27680), Value((num(z_27652) - num(({ const Value t48916 = get(q2_27681, NM(450), SITE(30892)); truthy(t48916) ? t48916 : Value(0.5); })))), lk_27683}; invoke(t48914, NM(579), SITE(30893), t48915, uint32_t(3)); }); });
 }
return undefined;
}
// either3 101847
Value f3150(Value k_28370, Value A3_28367, Value B14_28368) { 
return ({ const Value t50315 = element(A3_28367, k_28370); truthy(t50315) ? t50315 : element(B14_28368, k_28370); });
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
// function 117015
Value w3427(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30913 = c.fn->held_()[0]; const Value w_30916 = c.fn->held_()[1]; const Value h4_30917 = c.fn->held_()[2]; const Value sd_30918 = c.fn->held_()[3];  Value B14_30919 = c[0]; 
return ({ const Value t55945 = G.S17_3689; const Value t55946 = element(t55945, k_30913); ({ const Value t55947[] = {B14_30919, w_30916, h4_30917, sd_30918}; call(t55946, t55945, t55947, uint32_t(4)); }); });
}
// put2 117151
Value f3436(Value K2_30983, Value Q6_30984, Value D11_30985, Value X_30986, Value z_30987, Value g_30988, Value o_30989) { Globals& G = *now_; if (missing(o_30989)) o_30989 = Value(object()); 
double pad3_30990 = ({ Value t56107 = get(D11_30985, NM(4), SITE(35003)); (num(t56107) * num(({ const Value t56106 = ({ Value t56105 = G.PAD2_3717; element(t56105, get(D11_30985, NM(83), SITE(35004))); }); truthy(t56106) ? t56106 : Value(1.06); }))); }); double m3_30991 = ({ Value t56108 = get(K2_30983, NM(116), SITE(35005)); (num(t56108) / num(add(z_30987, get(K2_30983, NM(517), SITE(35006))))); }); double hi_30992 = ({ Value t56110 = add(get(D11_30985, NM(140), SITE(35007)), Value(18.0)); Jmin(num(t56110), num(({ const Value t56109[] = {K2_30983, z_30987}; call(G.up2_3718, undefined, t56109, uint32_t(2)); }))); });
(void)({ const Value t56111[] = {K2_30983, glue({get(D11_30985, NM(83), SITE(35008)), TX(254), get(D11_30985, NM(4), SITE(35009)), TX(254), get(D11_30985, NM(140), SITE(35010)), TX(254), get(D11_30985, NM(1731), SITE(35011)), TX(254), Value(hi_30992)}), Value(pad3_30990), Value((-2.0)), Value(hi_30992), ({ const Value t56112 = K2_30983; ({ const Value t56113[] = {X_30986, z_30987}; invoke(t56112, NM(523), SITE(35012), t56113, uint32_t(2)); }); }), ({ const Value t56114 = K2_30983; ({ const Value t56115[] = {g_30988, z_30987}; invoke(t56114, NM(524), SITE(35013), t56115, uint32_t(2)); }); }), Value(m3_30991), Value(function(w3437, "", 1, {D11_30985}, 2)), ({ const Value t56116 = get(o_30989, NM(126), SITE(35014)); !t56116.none() ? t56116 : get(get(K2_30983, NM(207), SITE(35015)), NM(65), SITE(35016)); }), o_30989}; call(G.lay2_7829, undefined, t56111, uint32_t(11)); });
return undefined;
}
// t 118357
Value f3572(Value q2_31848, Value K2_31830) { 
return ({ const Value t58277 = K2_31830; ({ const Value t58278[] = {({ const Value t58279 = K2_31830; ({ const Value t58280[] = {({ const Value t58281 = get(K2_31830, NM(207), SITE(36292)); ({ const Value t58282[] = {q2_31848}; invoke(t58281, NM(193), SITE(36293), t58282, uint32_t(1)); }); }), get(get(K2_31830, NM(207), SITE(36294)), NM(104), SITE(36295)), Value(0.14)}; invoke(t58279, NM(480), SITE(36296), t58280, uint32_t(3)); }); })}; invoke(t58277, NM(479), SITE(36297), t58278, uint32_t(1)); }); });
}
// function 118724
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32107 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32102 = c.fn->held_()[1];  Value B14_32120 = c[0]; 
return ({ const Value t58878[] = {B14_32120, Value(2.6), Value(0.7), Value(f3609(8.0, i_32107, Q6_32102))}; call(G.PLANTER_3730, undefined, t58878, uint32_t(4)); });
}
// bend2 118779
Value f3627(Value a2_32160, Value b_32161, Value t_32162, Value s2_32163, Value world_32164, Value hour_32165) { Globals& G = *now_; if (missing(hour_32165)) hour_32165 = Value(12.0); 
double v_32166 = (truthy(world_32164) ? Jround((num(({ const Value t58922[] = {world_32164, s2_32163}; call(G.depthAt_3639, undefined, t58922, uint32_t(2)); })) * 40.0)) : 0.0); double d_32167 = (truthy(v_32166) ? Jround((num(({ const Value t58923[] = {Value(Jmod((Jmod(num(hour_32165), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t58923, uint32_t(1)); })) * 30.0)) : 0.0); double g_32168 = (truthy(d_32167) ? Jround((num(({ const Value t58924[] = {world_32164, s2_32163}; call(G.lampOf_3638, undefined, t58924, uint32_t(2)); })) * 24.0)) : 0.0); double k_32169 = ((((v_32166 * 100.0) + d_32167) * 100.0) + g_32168);
Value q2_32170 = ({ const Value t58925 = G.bends_3754; ({ const Value t58926[] = {Value(k_32169)}; invoke(t58925, NM(75), SITE(36755), t58926, uint32_t(1)); }); });
if (!truthy(q2_32170)) {
{
if (less(get(G.bends_3754, NM(111), SITE(36756)), Value(400.0), 1)) {
(void)({ const Value t58927 = G.bends_3754; invoke(t58927, NM(478), SITE(36757), nullptr, uint32_t(0)); });
}
(void)({ const Value t58928 = G.bends_3754; ({ const Value t58929[] = {Value(k_32169), (q2_32170 = f3628((v_32166 / 40.0), (d_32167 / 30.0), (g_32168 / 24.0)))}; invoke(t58928, NM(76), SITE(36758), t58929, uint32_t(2)); }); });
}
}
return q2_32170;
}
Value w3627(const Call& c) { (void)c;  return Value(f3627(c[0], c[1], c[2], c[3], c[4], c[5])); }
// el2 121040
Value f3732(double k_33065, double ox_33066, double oy_33067, Value c2_33039, Value l_33049) { Globals& G = *now_; 
(void)({ const Value t60837 = c2_33039; invoke(t60837, NM(119), SITE(37908), nullptr, uint32_t(0)); });
for (Walk t60838(l_33049); t60838.next();) { const Value t60839 = listOf(t60838.now()); Value x_33068 = element(t60839, 0.0); Value y_33069 = element(t60839, 1.0); Value rx_33070 = element(t60839, 2.0); Value ry_33071 = element(t60839, 3.0);
{
(void)({ const Value t60840 = c2_33039; ({ const Value t60841[] = {({ Value t60842 = add(x_33068, Value((ox_33066 * num(rx_33070)))); add(t60842, Value((num(rx_33070) * k_33065))); }), add(y_33069, Value((oy_33067 * num(ry_33071))))}; invoke(t60840, NM(326), SITE(37909), t60841, uint32_t(2)); }); });
(void)({ const Value t60843 = c2_33039; ({ const Value t60844[] = {add(x_33068, Value((ox_33066 * num(rx_33070)))), add(y_33069, Value((oy_33067 * num(ry_33071)))), Value((num(rx_33070) * k_33065)), Value((num(ry_33071) * k_33065)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60843, NM(324), SITE(37910), t60844, uint32_t(7)); }); });
}
}
return undefined;
}
// dress5 121099
Value f3737(Value K2_33102, Value o_33103, Value z_33104, Value H7_33105) { 
(void)f3701(K2_33102, o_33103, z_33104, H7_33105);
if (!equal(get(o_33103, NM(152), SITE(37952)), TX(2386))) {
return undefined;
}
double id_33106 = Jmod(std::fabs(num(({ const Value t60887 = get(o_33103, NM(80), SITE(37953)); truthy(t60887) ? t60887 : Value(0.0); }))), 97.0);
Value d_33107 = ({ const Value t60888 = get(o_33103, NM(370), SITE(37954)); truthy(t60888) ? t60888 : Value(1.0); }); double m3_33108 = ({ Value t60889 = get(K2_33102, NM(116), SITE(37955)); (num(t60889) / num(add(z_33104, get(K2_33102, NM(517), SITE(37956))))); });
if (!truthy(get(o_33103, NM(172), SITE(37957)))) {
for (Walk t60890(listed({Value((-0.42)), Value(0.4)})); t60890.next();) { Value x_33109 = t60890.now();
{
if ((less(x_33109, Value(0.0), 1) && (Jmod(id_33106, 3.0) == 0.0))) {
continue;
}
Value X_33110 = ({ Value t60891 = get(o_33103, NM(103), SITE(37958)); add(t60891, Value((num(d_33107) * (num(x_33109) - 0.1)))); });
(void)({ Value t60899 = ({ const Value t60892 = K2_33102; ({ const Value t60893[] = {X_33110, z_33104}; invoke(t60892, NM(523), SITE(37959), t60893, uint32_t(2)); }); }); Value t60900 = ({ const Value t60894 = K2_33102; ({ const Value t60895[] = {({ const Value t60896[] = {X_33110}; call(H7_33105, undefined, t60896, uint32_t(1)); }), z_33104}; invoke(t60894, NM(524), SITE(37960), t60895, uint32_t(2)); }); }); f3713(K2_33102, t60899, t60900, m3_33108, made(SHAPE(602), {Value(({ double t60898 = (num(({ const Value t60897 = get(o_33103, NM(80), SITE(37961)); truthy(t60897) ? t60897 : Value(0.0); })) * 3.0); (t60898 + (less(x_33109, Value(0.0), 1) ? 1.0 : 0.0)); })), d_33107, TX(2387), Value(0.5)})); });
}
}
}
(void)f2778(K2_33102, o_33103, z_33104, H7_33105, 0.0, Value(function(w3738, "", 2, {K2_33102, o_33103}, 2)));
return undefined;
}
Value w3737(const Call& c) { (void)c;  return Value(f3737(c[0], c[1], c[2], c[3])); }
// function 125226
Value w4010(const Call& c) { Globals& G = *now_; (void)c;   const double a2_35146 = num(c.fn->held_()[0]); const Value wheel6_35151 = c.fn->held_()[1]; const double h4_35147 = num(c.fn->held_()[2]);  Value e_35152 = c[0]; 
return listed({listed({Value((a2_35146 - (0.5 * std::cos(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0)))))))), Value(((h4_35147 + 0.3) - (0.5 * std::sin(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0))))))))}), listed({Value((a2_35146 + (0.5 * std::cos(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0)))))))), Value(((h4_35147 + 0.3) + (0.5 * std::sin(num(add(wheel6_35151, Value(((num(e_35152) * G.TAU54_3907) / 6.0))))))))})});
}
// function 129518
Value w4068(const Call& c) { (void)c;   const double sun_35654 = num(c.fn->held_()[0]); Box* e_35648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35649 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35624 = c.fn->held_()[3];  Value v_35657 = c[0]; 
return Value(({ double t67060 = (num(v_35657) * sun_35654); (t67060 * (0.96 + (0.08 * num(({ Value t67059 = add(Value(30.0), e_35648->v); f4065(t67059, i_35649->v, seed2_35624); }))))); }));
}
// function 130597
Value w4258(const Call& c) { (void)c;   const double X_36948 = num(c.fn->held_()[0]);  Value q2_36963 = c[0]; 
return Value(((X_36948 > (num(get(q2_36963, NM(103), SITE(42713))) - 14.0)) && less(Value(X_36948), add(get(q2_36963, NM(101), SITE(42714)), Value(14.0)), 0)));
}
// function 130824
Value w4296(const Call& c) { (void)c;   const double H7_37237 = num(c.fn->held_()[0]); const Value sc_37225 = c.fn->held_()[1]; Box* X_37241 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37253 = c[0]; Value j_37254 = c[1]; 
return Value((H7_37237 * (0.95 + (0.1 * num(f4295(j_37254, sc_37225, X_37241))))));
}
// function 130882
Value w4316(const Call& c) { (void)c;   const Value sd_37304 = c.fn->held_()[0]; const Value P15_37309 = c.fn->held_()[1]; Box* i_37324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37340 = c[0]; 
return f4311(add(Value(20.0), e_37340), sd_37304, P15_37309, i_37324, j_37325);
}
// girth 132366
double f4406(Value p_38104) { 
return (2.75 + ((1.7 * (f4404(p_38104) + 2.95)) * 0.5));
}
// joint3 134851
Value f4456(Value X_38567, double f3_38568, double w_38569, Value out10_38548, Value L5_38549, Value R6_38550) { if (missing(f3_38568)) f3_38568 = 0.62; if (missing(w_38569)) w_38569 = 0.06; 
return ({ const Value t71858 = out10_38548; ({ const Value t71859[] = {made(SHAPE(684), {listed({listed({X_38567, L5_38549}), listed({X_38567, R6_38550})}), Value(w_38569), listed({Value(f3_38568), Value(f3_38568), Value(f3_38568)})})}; invoke(t71858, NM(2), SITE(44227), t71859, uint32_t(1)); }); });
}
// round14 138250
double f4703(Value p_40169, Value q2_40170) { 
return (((!truthy(get(p_40169, NM(103), SITE(46192))) || !truthy(get(q2_40170, NM(103), SITE(46193)))) || (!equal(get(get(p_40169, NM(103), SITE(46194)), NM(83), SITE(46195)), TX(143)) && !equal(get(get(q2_40170, NM(103), SITE(46196)), NM(83), SITE(46197)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74564 = get(get(p_40169, NM(103), SITE(46188)), NM(1084), SITE(46189)); Jmin(num(t74564), num(get(get(q2_40170, NM(103), SITE(46190)), NM(1084), SITE(46191)))); })));
}
// yard 138658
Value f4756(Value sc_40513, Value i_40514, Value out10_40515, Value mid6_40516, Value off3_40517, double sg_40518, Value doors4_40519, Value walk6_40520) { Globals& G = *now_; 
Value f3_40521 = get(i_40514, NM(628), SITE(46551)); Value cols3_40522 = construct(global(NM(653), SITE(46552)), nullptr, uint32_t(0)); Value at19_40524 = Value(function(w4758, "at19", 2, {off3_40517, cols3_40522, sc_40513, mid6_40516, Value(sg_40518), out10_40515}, 2));
(void)f4727(f3_40521);
Value lots_40526 = construct(global(NM(653), SITE(46553)), nullptr, uint32_t(0));
for (Walk t74999(get(f3_40521, NM(117), SITE(46554))); t74999.next();) { Value s2_40538 = t74999.now();
if (!truthy(get(s2_40538, NM(176), SITE(46555)))) {
{
Value e_40539 = ({ const Value t75000 = lots_40526; ({ const Value t75001[] = {get(s2_40538, NM(1318), SITE(46556))}; invoke(t75000, NM(75), SITE(46557), t75001, uint32_t(1)); }); });
if (!truthy(e_40539)) {
(void)({ const Value t75002 = lots_40526; ({ const Value t75003[] = {get(s2_40538, NM(1318), SITE(46558)), (e_40539 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t75002, NM(76), SITE(46559), t75003, uint32_t(2)); }); });
}
(void)({ Value t75006 = e_40539; ({ const double t75005 = ({ Value t75004 = element(e_40539, 0.0); Jmin(num(t75004), num(get(s2_40538, NM(321), SITE(46560)))); }); put(t75006, Value(0.0), Value(t75005)); t75005; }); });
(void)({ Value t75009 = e_40539; ({ const double t75008 = ({ Value t75007 = element(e_40539, 1.0); Jmax(num(t75007), num(get(s2_40538, NM(322), SITE(46561)))); }); put(t75009, Value(1.0), Value(t75008)); t75008; }); });
for (Walk t75010(listed({Value(0.0), Value(0.5), Value(1.0)})); t75010.next();) { Value u_40540 = t75010.now();
for (Walk t75011(listed({Value(0.0), Value(0.5), Value(1.0)})); t75011.next();) { Value v_40541 = t75011.now();
{
Value x_40542 = ({ const Value t75012[] = {get(s2_40538, NM(321), SITE(46562)), get(s2_40538, NM(322), SITE(46563)), u_40540}; call(G.mix3_265, undefined, t75012, uint32_t(3)); }); Value b_40543 = ({ Value t75013 = get(s2_40538, NM(129), SITE(46564)); add(t75013, Value((num(get(s2_40538, NM(1084), SITE(46565))) * num(v_40541)))); }); Value p_40544 = f4757(x_40542, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
(void)({ Value t75019 = e_40539; ({ const double t75018 = ({ Value t75016 = element(e_40539, 2.0); Value t75017 = f4759(x_40542, b_40543, walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515); Jmin(Jmin(num(t75016), num(t75017)), num(({ const Value t75014 = sc_40513; ({ const Value t75015[] = {p_40544, Value(1.0), add(off3_40517, b_40543), Value((num(mid6_40516) - (sg_40518 * num(x_40542))))}; invoke(t75014, NM(775), SITE(46566), t75015, uint32_t(4)); }); }))); }); put(t75019, Value(2.0), Value(t75018)); t75018; }); });
}
}
}
}
}
}
for (Walk t75020(({ const Value t75021 = lots_40526; invoke(t75021, NM(1419), SITE(46567), nullptr, uint32_t(0)); })); t75020.next();) { Value e_40545 = t75020.now();
{
Value d_40546 = ({ const Value t75022 = doors4_40519; ({ const Value t75023[] = {Value(function(w4760, "", 1, {e_40545}, 2))}; invoke(t75022, NM(208), SITE(46568), t75023, uint32_t(1)); }); });
(void)({ const Value t75026 = f4759(({ const Value t75025 = d_40546; !t75025.none() ? t75025 : Value((num(({ Value t75024 = element(e_40545, 0.0); add(t75024, element(e_40545, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40520, sc_40513, off3_40517, mid6_40516, sg_40518, cols3_40522, out10_40515); put(e_40545, Value(3.0), t75026); t75026; });
}
}
Value p0_40527 = f4757(Value(0.0), cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
return made(SHAPE(712), {off3_40517, listed({get(p0_40527, NM(186), SITE(46569)), get(p0_40527, NM(126), SITE(46570))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40518) * num(get(p0_40527, NM(126), SITE(46571))))), Value((sg_40518 * num(get(p0_40527, NM(186), SITE(46572)))))}), listed({get(p0_40527, NM(186), SITE(46573)), get(p0_40527, NM(126), SITE(46574))}), Value(function(w4761, "body", 1, {lots_40526, out10_40515, at19_40524, Value(sg_40518), walk6_40520, sc_40513, off3_40517, mid6_40516, cols3_40522}, 2)), at19_40524, Value(function(w4763, "sheet", 3, {at19_40524, f3_40521, lots_40526, out10_40515, off3_40517, cols3_40522, sc_40513, mid6_40516, Value(sg_40518), walk6_40520}, 2))});
}
// lamp8 138850
Value f4782(Value px3_40681, Value py2_40682, Value lit8_40683, Value c2_40684, double k_40685, Value x_40664, double r4_40671) { Globals& G = *now_; if (missing(k_40685)) k_40685 = 1.0; 
if (truthy(lit8_40683)) {
{
Value g_40686 = ({ const Value t75289 = x_40664; ({ const Value t75290[] = {px3_40681, py2_40682, Value(0.0), px3_40681, py2_40682, Value(((r4_40671 * 2.1) * k_40685))}; invoke(t75289, NM(44), SITE(46833), t75290, uint32_t(6)); }); });
(void)({ const Value t75291 = g_40686; ({ const Value t75292[] = {Value(0.0), add(c2_40684, TX(2631))}; invoke(t75291, NM(45), SITE(46834), t75292, uint32_t(2)); }); });
(void)({ const Value t75293 = g_40686; ({ const Value t75294[] = {Value(1.0), add(c2_40684, TX(2632))}; invoke(t75293, NM(45), SITE(46835), t75294, uint32_t(2)); }); });
(void)({ const Value t75295 = g_40686; set(x_40664, NM(27), t75295, SITE(46836)); t75295; });
(void)({ const Value t75296 = x_40664; invoke(t75296, NM(119), SITE(46837), nullptr, uint32_t(0)); });
(void)({ const Value t75297 = x_40664; ({ const Value t75298[] = {px3_40681, py2_40682, Value(((r4_40671 * 2.1) * k_40685)), Value(0.0), Value(G.TAU57_4556)}; invoke(t75297, NM(275), SITE(46838), t75298, uint32_t(5)); }); });
(void)({ const Value t75299 = x_40664; invoke(t75299, NM(204), SITE(46839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75300 = x_40664; invoke(t75300, NM(119), SITE(46840), nullptr, uint32_t(0)); });
(void)({ const Value t75301 = x_40664; ({ const Value t75302[] = {px3_40681, py2_40682, Value((r4_40671 * k_40685)), Value(0.0), Value(G.TAU57_4556)}; invoke(t75301, NM(275), SITE(46841), t75302, uint32_t(5)); }); });
(void)({ const Value t75303 = (truthy(lit8_40683) ? c2_40684 : TX(697)); set(x_40664, NM(27), t75303, SITE(46842)); t75303; });
(void)({ const Value t75304 = x_40664; invoke(t75304, NM(204), SITE(46843), nullptr, uint32_t(0)); });
(void)({ const Value t75305 = (truthy(lit8_40683) ? TX(200) : TX(2633)); set(x_40664, NM(289), t75305, SITE(46844)); t75305; });
(void)({ const double t75306 = (truthy(lit8_40683) ? 0.8 : 1.1); set(x_40664, NM(290), Value(t75306), SITE(46845)); t75306; });
(void)({ const Value t75307 = x_40664; invoke(t75307, NM(291), SITE(46846), nullptr, uint32_t(0)); });
return undefined;
}
// stand6 139418
Value f4796(Value K2_40796, Value l_40797) { Globals& G = *now_; 
if (less(get(K2_40796, NM(103), SITE(46997)), Value(0.0), 1)) {
{
if (equal(get(K2_40796, NM(126), SITE(46998)), Value((-1.0)))) {
(void)({ Value t75561 = get(K2_40796, NM(116), SITE(47001)); ({ const double t75560 = ({ const double t75559 = 0.0; set(get(K2_40796, NM(579), SITE(46999)), NM(82), Value(t75559), SITE(47000)); t75559; }); set(t75561, NM(82), Value(t75560), SITE(47002)); t75560; }); });
}
return undefined;
}
}
for (Walk t75562(l_40797); t75562.next();) { Value q2_40798 = t75562.now();
if (({ double t75564 = std::floor(({ Value t75563 = add(get(q2_40798, NM(481), SITE(47003)), Value(5.0)); (num(t75563) / G.G13_4390); })); equal(Value(t75564), get(K2_40796, NM(126), SITE(47004))); })) {
{
Value i0_40799 = lengthOf(get(K2_40796, NM(116), SITE(47005)), SITE(47006));
(void)({ const Value t75565 = q2_40798; ({ const Value t75566[] = {K2_40796, q2_40798}; invoke(t75565, NM(691), SITE(47007), t75566, uint32_t(2)); }); });
if (truthy(get(q2_40798, NM(610), SITE(47008)))) {
(void)({ Value t75567 = get(q2_40798, NM(481), SITE(47009)); f4797(K2_40796, i0_40799, t75567, get(q2_40798, NM(473), SITE(47010)), (-0.95)); });
}
}
}
}
return undefined;
}
// spot7 140659
Value f4935(double i_41691, Value w_41682, double gap3_41688, Value pole3_41687, Value sc_41678, Value land3_41683, double z_41689, Value out10_41681) { Globals& G = *now_; 
double X_41692 = ((i_41691 + (0.15 * num(({ const Value t77224[] = {get(w_41682, NM(516), SITE(48046)), Value(640.0), Value(i_41691)}; call(G.hash_268, undefined, t77224, uint32_t(3)); })))) * gap3_41688); Value q2_41693 = ({ const Value t77225 = w_41682; ({ const Value t77226[] = {Value(X_41692)}; invoke(t77225, NM(156), SITE(48047), t77226, uint32_t(1)); }); });
if ((!truthy(q2_41693) || !equal(get(q2_41693, NM(700), SITE(48048)), pole3_41687))) {
return null;
}
Value R6_41694 = ({ const Value t77230 = ({ Value t77229 = get(get(sc_41678, NM(104), SITE(48049)), NM(619), SITE(48050)); element(t77229, get(({ const Value t77227 = w_41682; ({ const Value t77228[] = {Value(X_41692), Value(12.0)}; invoke(t77227, NM(81), SITE(48051), t77228, uint32_t(2)); }); }), NM(623), SITE(48052))); }); truthy(t77230) ? t77230 : Value(object()); }); Value h4_41695 = ({ const Value t77231 = land3_41683; ({ const Value t77232[] = {Value(X_41692), Value(z_41689)}; invoke(t77231, NM(81), SITE(48053), t77232, uint32_t(2)); }); });
if (truthy(({ const Value t77245 = ({ const Value t77240 = get(({ const Value t77233 = w_41682; ({ const Value t77234[] = {Value(X_41692), Value(12.0)}; invoke(t77233, NM(81), SITE(48054), t77234, uint32_t(2)); }); }), NM(695), SITE(48055)); truthy(t77240) ? t77240 : ({ Value t77236; t77236 = ({ const Value t77237 = get(land3_41683, NM(561), SITE(48056)); const Value t77238 = get(t77237, NM(729), SITE(48057)); if (t77238.none()) goto L77235; ({ const Value t77239[] = {Value(X_41692), Value(z_41689)}; call(t77238, t77237, t77239, uint32_t(2)); }); }); L77235: t77236; }); }); truthy(t77245) ? t77245 : Value(!less(h4_41695, (truthy(get(R6_41694, NM(699), SITE(48063))) ? Value((Jmax(0.0, num(({ const Value t77244 = ({ Value t77242; t77242 = ({ const Value t77243 = get(R6_41694, NM(676), SITE(48058)); if (t77243.none()) goto L77241; get(t77243, NM(677), SITE(48059)); }); L77241: t77242; }); truthy(t77244) ? t77244 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41694, NM(676), SITE(48062))) ? add(get(get(R6_41694, NM(676), SITE(48060)), NM(677), SITE(48061)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41696 = ({ const Value t77246 = sc_41678; ({ const Value t77247[] = {Value(X_41692), out10_41681}; invoke(t77246, NM(178), SITE(48064), t77247, uint32_t(2)); }); }); double o_41697 = (30.0 - z_41689);
return made(SHAPE(730), {Value(X_41692), p_41696, Value(o_41697), ({ const Value t77248 = sc_41678; ({ const Value t77249[] = {p_41696, Value((-1.0)), Value((-o_41697)), Value(X_41692)}; invoke(t77248, NM(775), SITE(48065), t77249, uint32_t(4)); }); })});
}
// B14 140720
double f4941(Value p_41754, Value F6_41742) { Globals& G = *now_; 
return ({ double t77342 = f4940(p_41754); (t77342 - G.WIDE13_4671); });
}
Value w4941(const Call& c) { (void)c; const Value F6_41742 = c.fn->held_()[0]; return Value(f4941(c[0], F6_41742)); }
// l 144233
Value f5037(double least_42306, Value y02_42297, Value y12_42298, Value z_42302, double d_42303, Value trim__42232, Value two11_42217, Value body__42231, Value D11_42226, Value A3_42210, Value high4_42209, Value S44_42208) { 
Value o2_42307 = Value(array());
{ Box* y_42308 = box(y02_42297);
for (bool t78078 = false;; t78078 = true) { if (t78078) { y_42308 = box(y_42308->v); (void)(y_42308->v = add(y_42308->v, Value(0.5)));
 } if (!less(y_42308->v, y12_42298, 0)) break;
(void)({ const Value t78079 = o2_42307; ({ const Value t78080[] = {({ Value t78083 = ({ const Value t78081 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t78082[] = {Value(function(w5038, "", 1, {z_42302, Value(d_42303), Value(reinterpret_cast<uint64_t>(y_42308), 0), A3_42210, high4_42209, S44_42208}, 2))}; invoke(t78081, NM(16), SITE(48500), t78082, uint32_t(1)); }); }); f5030(t78083, f5027(y_42308->v, trim__42232, two11_42217, body__42231), Value(least_42306), D11_42226); })}; invoke(t78079, NM(2), SITE(48501), t78080, uint32_t(1)); }); });
} }
return o2_42307;
}
// f3 144844
Value w5146(const Call& c) { (void)c;   const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]);  Value p_42931 = c[0]; 
return ({ Value t79556 = element(p_42931, 2.0); f5115(t79556, element(p_42931, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
// quad2 145220
Value f5226(Value l2_43409, Value uv_43410, double k_43411, Value m4_43412, Value out__42839, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79840((truthy(({ const Value t79841[] = {element(l2_43409, 0.0), element(l2_43409, 1.0), element(l2_43409, 2.0), element(m4_43412, 0.0)}; call(out__42839, undefined, t79841, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79840.next();) { Value i_43413 = t79840.now();
(void)({ Value t79842 = element(l2_43409, i_43413); Value t79843 = (truthy(uv_43410) ? element(uv_43410, i_43413) : listed({Value(0.0), Value(0.0)})); f5117(t79842, t79843, Value(k_43411), Value(0.0), element(m4_43412, i_43413), V5_42603, len3_42562); });
}
return undefined;
}
// function 145296
Value w5252(const Call& c) { (void)c;   const Value g_43539 = c.fn->held_()[0];  Value p_43543 = c[0]; 
return ({ const Value t79922 = p_43543; ({ const Value t79923[] = {Value(function(w5253, "", 2, {g_43539}, 2))}; invoke(t79922, NM(16), SITE(49539), t79923, uint32_t(1)); }); });
}
// o 145586
Value f5273(double R6_43625, Value c2_43626, Value P15_43610) { 
return ({ const Value t80052 = P15_43610; ({ const Value t80053[] = {glue({TX(89), Value((30.0 - R6_43625)), TX(2757), Value(R6_43625), TX(1), Value(R6_43625), TX(2758), Value((30.0 + R6_43625)), TX(2757), Value(R6_43625), TX(1), Value(R6_43625), TX(2758), Value((30.0 - R6_43625)), TX(2759)}), c2_43626}; invoke(t80052, NM(116), SITE(49596), t80053, uint32_t(2)); }); });
}
// function 146603
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43712 = c.fn->held_()[0];  Value h4_43722 = c[0]; 
return listed({add(get(h4_43722, NM(60), SITE(49690)), Value(20.0)), Value((num(get(h4_43722, NM(129), SITE(49691))) - 20.0)), Value((equal(get(h4_43722, NM(83), SITE(49693)), TX(2297)) ? 0.7 : (equal(get(h4_43722, NM(83), SITE(49692)), TX(599)) ? 1.6 : 3.0))), get(({ const Value t80172[] = {w_43712, h4_43722, Value((-1.0))}; call(G.linesOf_4503, undefined, t80172, uint32_t(3)); }), NM(1744), SITE(49694))});
}
// function 156114
Value w5399(const Call& c) { (void)c;   const Value fun_44643 = c.fn->held_()[0];  Value c2_44648 = c[0]; 
return Value(!f5398(c2_44648));
}
// verdict 158786
Value f5458(Value won_45146, Value why_45147, Value margin_45148, Value who3_45149) { Globals& G = *now_; 
Value s2_45150 = ({ const Value t83085 = margin_45148; ({ const Value t83086[] = {Value(3.0)}; invoke(t83085, NM(437), SITE(51754), t83086, uint32_t(1)); }); });
if (equal(why_45147, Value(G.LINE3_5337))) {
return listed({(equal(won_45146, Value(0.0)) ? glue({TX(2880), s2_45150, TX(2838)}) : glue({who3_45149, TX(2881), s2_45150, TX(2838)})), TX(2)});
}
if (equal(why_45147, Value(G.RED20_5338))) {
return (equal(won_45146, Value(0.0)) ? listed({TX(2882), glue({TX(2883), who3_45149, TX(2884)})}) : listed({TX(2885), glue({who3_45149, TX(2886)})}));
}
if (equal(why_45147, Value(G.BOTHRED_5339))) {
return listed({(equal(won_45146, Value(0.0)) ? TX(2882) : glue({who3_45149, TX(2887)})), TX(2888)});
}
if (equal(why_45147, Value(G.BROKE_5340))) {
return (equal(won_45146, Value(0.0)) ? listed({TX(2882), glue({who3_45149, TX(2889)})}) : (equal(won_45146, Value(1.0)) ? listed({glue({who3_45149, TX(2887)}), TX(2890)}) : listed({TX(2891), TX(2)})));
}
return listed({TX(2892), TX(2)});
}
// on14 171769
Value f5558(Value f3_45775, Box* canHave2_45700, Value place9_45765) { 
return ({ const Value t84184 = ({ const Value t84183[] = {place9_45765}; call(canHave2_45700->v, undefined, t84183, uint32_t(1)); }); ({ const Value t84185[] = {f3_45775}; invoke(t84184, NM(443), SITE(52767), t84185, uint32_t(1)); }); });
}
// dream 171953
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_46022 = c[0]; Value id_46023 = c[1]; Value who3_46024 = c[2]; 
(void)({ const Value t84928[] = {s2_46022}; call(free4_45698, undefined, t84928, uint32_t(1)); });
Value c2_46025 = ({ const Value t84929[] = {s2_46022, id_46023}; call(own9_45673->v, undefined, t84929, uint32_t(2)); }); Value k_46026 = ({ const Value t84930 = c2_46025; !truthy(t84930) ? t84930 : f5613(s2_46022, c2_46025, die2_45678); });
(void)({ const Value t84931[] = {({ const Value t84932 = k_46026; !truthy(t84932) ? t84932 : f5602(s2_46022, c2_46025, stamp3_45672); }), TX(3185)}; call(need3_45669, undefined, t84931, uint32_t(2)); });
(void)({ const Value t84933[] = {element(get(element(G.DOOMED_131, k_46026), NM(1291), SITE(53507)), who3_46024), TX(3216)}; call(need3_45669, undefined, t84933, uint32_t(2)); });
Value d_46027 = ({ const Value t84935 = get(s2_46022, NM(2158), SITE(53510)); Value t84934 = get(t84935, NM(2161), SITE(53508)); if (!truthy(t84934)) { t84934 = made(SHAPE(871), {k_46026, get(c2_46025, NM(80), SITE(53511)), TX(191), Value(array()), Value(0.0)}); set(t84935, NM(2161), t84934, SITE(53509)); } t84934; });
(void)({ const Value t84936[] = {Value((equal(get(d_46027, NM(1621), SITE(53512)), TX(191)) && !truthy(({ const Value t84937 = get(d_46027, NM(2193), SITE(53513)); ({ const Value t84938[] = {who3_46024}; invoke(t84937, NM(443), SITE(53514), t84938, uint32_t(1)); }); })))), TX(3217)}; call(need3_45669, undefined, t84936, uint32_t(2)); });
(void)({ const Value t84939 = get(d_46027, NM(2193), SITE(53515)); ({ const Value t84940[] = {who3_46024}; invoke(t84939, NM(2), SITE(53516), t84940, uint32_t(1)); }); });
if (less(lengthOf(get(d_46027, NM(2193), SITE(53517)), SITE(53518)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84941 = TX(3068); set(d_46027, NM(1621), t84941, SITE(53519)); t84941; });
(void)({ const Value t84945 = ({ Value t84944 = add(({ const Value t84942[] = {s2_46022}; call(stamp3_45672->v, undefined, t84942, uint32_t(1)); }), Value(3.0)); add(t84944, Value(std::floor(num(({ const Value t84943[] = {s2_46022, Value(0.0), Value(4.0)}; call(between6_45676->v, undefined, t84943, uint32_t(3)); }))))); }); set(d_46027, NM(81), t84945, SITE(53520)); t84945; });
(void)({ const Value t84946[] = {s2_46022, glue({TX(3218), get(element(G.DOOMED_131, k_46026), NM(594), SITE(53521)), TX(3219)})}; call(note2_45665->v, undefined, t84946, uint32_t(2)); });
return undefined;
}
// function 173186
Value w5704(const Call& c) { (void)c;     const Value t85297 = listOf(c[0]); Value k_46199 = element(t85297, 0.0); Value label2_46200 = element(t85297, 1.0); Value note2_46201 = element(t85297, 2.0); Value off3_46202 = element(t85297, 3.0); 
return made(SHAPE(885), {k_46199, label2_46200, note2_46201, ({ const Value t85298 = off3_46202; truthy(t85298) ? t85298 : TX(2); })});
}
// speedOf 173366
Value f5716(Value c2_46259, Value D11_46220) { Globals& G = *now_; 
Value b_46260 = ({ const Value t85334[] = {get(c2_46259, NM(532), SITE(53939))}; call(G.bodyOf_127, undefined, t85334, uint32_t(1)); }); Value v_46261 = element(G.SPEED3_5736, b_46260);
return (!truthy(v_46261) ? Value(0.0) : (equal(b_46260, get(c2_46259, NM(532), SITE(53943))) ? v_46261 : Value((num(v_46261) * Jpow(({ Value t85339 = ({ const Value t85335 = D11_46220; ({ const Value t85336[] = {b_46260}; invoke(t85335, NM(2022), SITE(53940), t85336, uint32_t(1)); }); }); (num(t85339) / num(({ const Value t85337 = D11_46220; ({ const Value t85338[] = {get(c2_46259, NM(532), SITE(53941))}; invoke(t85337, NM(2022), SITE(53942), t85338, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5716(const Call& c) { (void)c; const Value D11_46220 = c.fn->held_()[0]; return Value(f5716(c[0], D11_46220)); }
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
// function 175602
Value w5880(const Call& c) { (void)c;     Value l_46837 = c[0]; 
return Value((equal(get(l_46837, NM(473), SITE(55591)), Value(2.0)) && !truthy(get(l_46837, NM(127), SITE(55592)))));
}
// k 175767
double f5903(Value i_46900, Value e_46896, Value s2_46895) { Globals& G = *now_; 
return ({ Value t87479 = ({ Value t87477 = get(element(G.T5_5772, i_46900), NM(2022), SITE(55864)); element(t87477, get(e_46896, NM(1458), SITE(55865))); }); (num(t87479) * num(({ const Value t87478[] = {s2_46895, e_46896, i_46900, get(e_46896, NM(1458), SITE(55866))}; call(G.flatK_5862, undefined, t87478, uint32_t(4)); }))); });
}
// function 175794
Value w5908(const Call& c) { (void)c;   const Value car3_46918 = c.fn->held_()[0];  Value q2_46923 = c[0]; 
return Value(({ Value t87581 = get(q2_46923, NM(80), SITE(55983)); equal(t87581, get(car3_46918, NM(80), SITE(55984))); }));
}
// function 176350
Value w5947(const Call& c) { (void)c;   const Value c2_47111 = c.fn->held_()[0];  Value x_47113 = c[0]; 
return Value(!equal(x_47113, c2_47111));
}
// function 176551
Value w5983(const Call& c) { (void)c;     Value x_47197 = c[0]; Value y_47198 = c[1]; 
return Value(({ const double t88952 = ({ bool t88950 = !!truthy(get(x_47197, NM(442), SITE(57397))); (double(t88950) - double(!!truthy(get(y_47198, NM(442), SITE(57398))))); }); truthy(t88952) ? t88952 : ({ Value t88951 = get(y_47198, NM(2404), SITE(57399)); (num(t88951) - num(get(x_47197, NM(2404), SITE(57400)))); }); }));
}
// function 176558
Value w5990(const Call& c) { (void)c;     Value x_47209 = c[0]; 
return element(x_47209, 1.0);
}
// function 177724
Value w6075(const Call& c) { (void)c;     Value p2_47490 = c[0]; 
return ({ const Value t89631 = p2_47490; ({ const Value t89632[] = {Value(0.115), Value(0.014), Value(function(w6076, "", 1, {}, 2))}; invoke(t89631, NM(638), SITE(57865), t89632, uint32_t(3)); }); });
}
// function 178664
Value w6148(const Call& c) { (void)c;   const Value c2_47755 = c.fn->held_()[0];  const Value t90203 = listOf(c[0]); Value t_47783 = element(t90203, 0.0); Value q2_47784 = element(t90203, 2.0); 
return listed({t_47783, ({ const Value t90204 = get(c2_47755, NM(1481), SITE(58244)); truthy(t90204) ? t90204 : get(c2_47755, NM(425), SITE(58245)); }), q2_47784});
}
// shedStar 181853
Value w6376(const Call& c) { Globals& G = *now_; (void)c;     const Value t92404 = c[0]; needObject(t92404); Value P15_48506 = get(t92404, NM(892), SITE(59380)); 
Value X_48507 = get(P15_48506, NM(186), SITE(59381)); double y02_48508 = 0.73; Value r4_48509 = ({ const Value t92405[] = {TX(3052), add(X_48507, Value(1.3))}; construct(G.Way2_6083, t92405, uint32_t(2)); }); Value z_48510 = ({ const Value t92406[] = {TX(3071), Value((num(X_48507) - 1.2))}; construct(G.Way2_6083, t92406, uint32_t(2)); }); Value y_48511 = ({ const Value t92407[] = {TX(3155), Value((num(X_48507) - 2.7))}; construct(G.Way2_6083, t92407, uint32_t(2)); });
(void)({ const Value t92418 = ({ const Value t92416 = ({ const Value t92414 = ({ const Value t92412 = ({ const Value t92410 = ({ const Value t92408 = r4_48509; ({ const Value t92409[] = {Value((-1.0))}; invoke(t92408, NM(169), SITE(59382), t92409, uint32_t(1)); }); }); ({ const Value t92411[] = {TX(1213), Value(2.7)}; invoke(t92410, NM(1140), SITE(59383), t92411, uint32_t(2)); }); }); ({ const Value t92413[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92412, NM(1140), SITE(59384), t92413, uint32_t(3)); }); }); ({ const Value t92415[] = {TX(1379), Value(9.0)}; invoke(t92414, NM(1140), SITE(59385), t92415, uint32_t(2)); }); }); ({ const Value t92417[] = {TX(1241), Value(9.0)}; invoke(t92416, NM(1140), SITE(59386), t92417, uint32_t(2)); }); }); invoke(t92418, NM(101), SITE(59387), nullptr, uint32_t(0)); });
(void)({ const Value t92429 = ({ const Value t92427 = ({ const Value t92425 = ({ const Value t92423 = ({ const Value t92421 = ({ const Value t92419 = z_48510; ({ const Value t92420[] = {Value((-1.0))}; invoke(t92419, NM(169), SITE(59388), t92420, uint32_t(1)); }); }); ({ const Value t92422[] = {TX(635), Value(2.4)}; invoke(t92421, NM(1140), SITE(59389), t92422, uint32_t(2)); }); }); ({ const Value t92424[] = {Value(1.0)}; invoke(t92423, NM(169), SITE(59390), t92424, uint32_t(1)); }); }); ({ const Value t92426[] = {TX(286), Value(2.2)}; invoke(t92425, NM(1140), SITE(59391), t92426, uint32_t(2)); }); }); ({ const Value t92428[] = {TX(929), Value(40.0)}; invoke(t92427, NM(1140), SITE(59392), t92428, uint32_t(2)); }); }); invoke(t92429, NM(101), SITE(59393), nullptr, uint32_t(0)); });
(void)({ const Value t92438 = ({ const Value t92436 = ({ const Value t92434 = ({ const Value t92432 = ({ const Value t92430 = y_48511; ({ const Value t92431[] = {Value((num(X_48507) - 1.95)), Value(0.9)}; invoke(t92430, NM(1136), SITE(59394), t92431, uint32_t(2)); }); }); ({ const Value t92433[] = {Value(1.0)}; invoke(t92432, NM(169), SITE(59395), t92433, uint32_t(1)); }); }); ({ const Value t92435[] = {TX(1213), Value(5.4)}; invoke(t92434, NM(1140), SITE(59396), t92435, uint32_t(2)); }); }); ({ const Value t92437[] = {TX(4670), Value(40.0)}; invoke(t92436, NM(1140), SITE(59397), t92437, uint32_t(2)); }); }); invoke(t92438, NM(101), SITE(59398), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6377, "view", 1, {X_48507, Value(y02_48508)}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.2), TX(3052), TX(4677)}), listed({Value(13.5), TX(3071), TX(4679)})}), listed({listed({Value(2.87), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6378, "at", 1, {z_48510, r4_48509, y_48511, X_48507, Value(y02_48508)}, 0))});
}
// function 181881
Value w6390(const Call& c) { (void)c;     Value p2_48532 = c[0]; 
(void)({ const Value t92526 = p2_48532; ({ const Value t92527[] = {TX(4675), TX(4666)}; invoke(t92526, NM(473), SITE(59427), t92527, uint32_t(2)); }); });
return undefined;
}
// view 182444
Value w6534(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48993 = num(c.fn->held_()[0]); const Value px3_48999 = c.fn->held_()[1]; const Value G23_48991 = c.fn->held_()[2]; const double D11_48996 = num(c.fn->held_()[3]); const Value drip2_49000 = c.fn->held_()[4]; const double dy_49001 = num(c.fn->held_()[5]);  Value t_49002 = c[0]; 
return (less(t_49002, Value(A3_48993), 0) ? listed({Value((num(px3_48999) - 0.62)), Value(Jmin(1.15, (num(get(G23_48991, NM(227), SITE(60032))) * 0.8))), Value(1.7)}) : (less(t_49002, Value(D11_48996), 0) ? listed({get(G23_48991, NM(186), SITE(60033)), Value(1.15), ({ const Value t93318[] = {G23_48991}; call(G.close2_6289, undefined, t93318, uint32_t(1)); })}) : listed({add(drip2_49000, Value(0.35)), Value((dy_49001 + (truthy(get(G23_48991, NM(589), SITE(60034))) ? 0.3 : 0.05))), Value((truthy(get(G23_48991, NM(589), SITE(60035))) ? 1.75 : 2.1))})));
}
// at 182631
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_49155 = c.fn->held_()[0]; const Value cy_49156 = c.fn->held_()[1]; const Value c2_49153 = c.fn->held_()[2]; const Value mx_49157 = c.fn->held_()[3];  Value t_49158 = c[0]; 
double u_49159 = ({ Value t93617 = ({ const Value t93615[] = {t_49158, Value(0.7), Value(1.2)}; call(G.S39_6300, undefined, t93615, uint32_t(3)); }); (num(t93617) * (1.0 - num(({ const Value t93616[] = {t_49158, Value(2.6), Value(3.1)}; call(G.S39_6300, undefined, t93616, uint32_t(3)); })))); }); Value x_49160 = add(cx_49155, Value((0.13 * u_49159))); Value y_49161 = add(cy_49156, Value((0.05 * u_49159))); Value f3_49162 = ({ const Value t93618[] = {Value(((num(t_49158) - 1.4) / 0.32))}; call(G.clamp54_6297, undefined, t93618, uint32_t(1)); }); Value m3_49163 = ({ Value t93619 = get(c2_49153, NM(425), SITE(60201)); Value t93620 = listed({listed({Value(0.0), mx_49157, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49157, TX(4244)}), listed({Value(3.1), mx_49157, TX(4803), made(SHAPE(182), {TX(4242)})}), listed({Value(3.9), mx_49157, TX(4244)})}); f6115(t_49158, t93619, t93620, made(SHAPE(273), {Value((-1.0))})); });
(void)({ Value t93624 = add(x_49160, Value(0.05)); Value t93625 = add(y_49161, Value((less(t_49158, Value(0.7), 0) ? (0.03 * num(({ const Value t93621[] = {t_49158, Value(0.02)}; call(G.swing2_6077, undefined, t93621, uint32_t(2)); }))) : (truthy(({ const Value t93623[] = {t_49158, Value(3.1), Value(3.9)}; call(G.on9_6301, undefined, t93623, uint32_t(3)); })) ? (0.03 * num(({ const Value t93622[] = {t_49158, Value(3.12)}; call(G.swing2_6077, undefined, t93622, uint32_t(2)); }))) : 0.0)))); f6116(m3_49163, t93624, t93625, made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_49163}), listed({Value(function(w6565, "", 1, {x_49160, y_49161, Value(u_49159), t_49158, f3_49162}, 2))})});
}
// function 182657
Value w6572(const Call& c) { (void)c;   const Value w_49169 = c.fn->held_()[0]; const Value G23_49167 = c.fn->held_()[1]; const Value n3_49168 = c.fn->held_()[2]; const Value c2_49166 = c.fn->held_()[3];  Value p2_49188 = c[0]; 
(void)({ const Value t93686 = p2_49188; ({ const Value t93687[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93686, NM(239), SITE(60229), t93687, uint32_t(3)); }); });
(void)({ const Value t93688 = p2_49188; ({ const Value t93689[] = {Value(0.0), get(w_49169, NM(61), SITE(60230)), Value(function(w6573, "", 1, {G23_49167, n3_49168, c2_49166}, 2))}; invoke(t93688, NM(638), SITE(60231), t93689, uint32_t(3)); }); });
return undefined;
}
// at 182808
Value w6616(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49332 = c.fn->held_()[0]; const double sx_49333 = num(c.fn->held_()[1]); const Value y_49334 = c.fn->held_()[2]; const Value c2_49330 = c.fn->held_()[3];  Value t_49335 = c[0]; 
Value u_49336 = ({ const Value t93917[] = {t_49335, Value(0.7), Value(1.4)}; call(G.S39_6300, undefined, t93917, uint32_t(3)); }); Value hx7_49337 = ({ const Value t93918[] = {add(x02_49332, Value(0.42)), Value((sx_49333 + 0.04)), u_49336}; call(G.mix26_6296, undefined, t93918, uint32_t(3)); }); Value hy2_49338 = ({ const Value t93919[] = {Value(1.12), add(y_49334, Value(0.09)), u_49336}; call(G.mix26_6296, undefined, t93919, uint32_t(3)); }); Value m3_49339 = ({ Value t93920 = get(c2_49330, NM(425), SITE(60352)); Value t93921 = listed({listed({Value(0.0), x02_49332, TX(4392)}), listed({Value(1.55), x02_49332, TX(117), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), x02_49332, TX(4392)})}); f6115(t_49335, t93920, t93921, made(SHAPE(273), {Value(1.0)})); });
(void)({ const Value t93922 = made(SHAPE(1137), {Value((less(t_49335, Value(1.55), 0) ? (0.5 * num(u_49336)) : (less(t_49335, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49339, NM(892), t93922, SITE(60353)); t93922; });
if (less(t_49335, Value(1.55), 0)) {
(void)f6116(m3_49339, hx7_49337, hy2_49338, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49335, Value(3.2), 0)) {
(void)f6116(m3_49339, Value(sx_49333), ({ Value t93924 = add(y_49334, Value(0.14)); add(t93924, Value((0.03 * num(({ const Value t93923[] = {t_49335, Value(1.62)}; call(G.swing2_6077, undefined, t93923, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6116(m3_49339, add(x02_49332, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1127), {made(SHAPE(1138), {Value(({ Value t93927 = ({ const Value t93925[] = {t_49335, Value(0.06), Value(0.42)}; call(G.S39_6300, undefined, t93925, uint32_t(3)); }); (num(t93927) * (1.0 - num(({ const Value t93926[] = {t_49335, Value(3.45), Value(3.85)}; call(G.S39_6300, undefined, t93926, uint32_t(3)); })))); }))}), listed({m3_49339}), (less(t_49335, Value(3.6), 0) ? listed({Value(function(w6617, "", 1, {hx7_49337, hy2_49338, t_49335}, 2))}) : Value(array()))});
}
// swap3 182915
Value f6636(Value c2_49407) { Globals& G = *now_; 
const Value t94041 = c2_49407; needObject(t94041); Value G23_49408 = get(t94041, NM(678), SITE(60431)); Value i1_49409 = ({ const Value t94042 = get(c2_49407, NM(2432), SITE(60432)); !t94042.none() ? t94042 : get(G23_49408, NM(532), SITE(60433)); }); Value i2_49410 = ({ const Value t94043 = get(c2_49407, NM(2433), SITE(60434)); !t94043.none() ? t94043 : get(G23_49408, NM(532), SITE(60435)); }); Value H1_49411 = element(({ const Value t94044[] = {i1_49409}; call(G.engineSize_2449, undefined, t94044, uint32_t(1)); }), 1.0); double y02_49412 = (equal(get(G23_49408, NM(83), SITE(60436)), TX(770)) ? 0.7 : 0.24); Value clear2_49413 = add(get(G23_49408, NM(2419), SITE(60437)), Value(0.12)); Value d_49414 = ({ const Value t94045[] = {G23_49408}; call(G.side7_6307, undefined, t94045, uint32_t(1)); }); Value H22_49415 = element(({ const Value t94046[] = {i2_49410}; call(G.engineSize_2449, undefined, t94046, uint32_t(1)); }), 1.0); Value far8_49416 = (less(d_49414, Value(0.0), 1) ? get(G23_49408, NM(166), SITE(60438)) : get(G23_49408, NM(394), SITE(60439)));
if (truthy(({ const Value t94047 = get(G23_49408, NM(1934), SITE(60440)); !truthy(t94047) ? t94047 : Value(!equal(get(G23_49408, NM(83), SITE(60441)), TX(770))); }))) {
return f6641(c2_49407, i1_49409, i2_49410);
}
Value near14_49417 = listed({({ Value t94048 = get(G23_49408, NM(2149), SITE(60442)); add(t94048, Value((num(d_49414) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49418 = listed({get(G23_49408, NM(186), SITE(60443)), Value(1.2), Value(1.08)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6637, "view", 1, {near14_49417, all6_49418}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49407, NM(425), SITE(60444)), TX(3020)}), listed({Value(8.7), get(c2_49407, NM(425), SITE(60445)), TX(3027)}), listed({Value(11.3), get(c2_49407, NM(425), SITE(60446)), TX(4394)})}), ({ Arr* t94049 = array(8); t94049->push(listed({Value(0.34), TX(4816), Value((-4.0))})); spread(t94049, ({ const Value t94050[] = {({ const Value t94051[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6079, undefined, t94051, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t94050, uint32_t(2)); })); t94049->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.74)})); t94049->push(listed({Value(3.75), TX(4249), Value(0.0), Value(0.5), Value(5.24)})); spread(t94049, ({ const Value t94052[] = {({ const Value t94053[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6079, undefined, t94053, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t94052, uint32_t(2)); })); t94049->push(listed({Value(7.0), TX(4816), Value((-7.0))})); t94049->push(listed({Value(7.46), TX(4249), Value(0.0), Value(0.5), Value(8.7)})); t94049->push(listed({Value(11.4), TX(1240)})); Value{t94049}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6639, "at", 1, {Value(y02_49412), clear2_49413, c2_49407, G23_49408, H1_49411, H22_49415, d_49414, far8_49416, i1_49409, i2_49410}, 0))});
}
Value w6636(const Call& c) { (void)c;  return Value(f6636(c[0])); }
// function 185503
Value w6707(const Call& c) { (void)c;   const Value G23_49740 = c.fn->held_()[0]; const Value d_49738 = c.fn->held_()[1]; const Value t_49757 = c.fn->held_()[2];  Value p2_49767 = c[0]; 
return f6676(p2_49767, G23_49740, get(d_49738, NM(302), SITE(60915)), t_49757);
}
// function 185927
Value w6766(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49960 = c.fn->held_()[0]; const Value s2_49961 = c.fn->held_()[1]; const Value n3_49962 = c.fn->held_()[2];   
return f6709(a2_49960, s2_49961, n3_49962, G.coatOf2_5846);
}
// pad 198797
Value w6926(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7200, NM(220), SITE(64224))) ? made(SHAPE(1252), {({ const Value t97930 = G.pad2_7200; ({ const Value t97931[] = {add(TX(74), ({ const Value t97932 = G.pad2_7200; invoke(t97932, NM(2176), SITE(64209), nullptr, uint32_t(0)); }))}; invoke(t97930, NM(91), SITE(64210), t97931, uint32_t(1)); }); }), ({ const Value t97933 = G.pad2_7200; ({ const Value t97934[] = {add(TX(74), ({ const Value t97935 = G.pad2_7200; invoke(t97935, NM(1291), SITE(64211), nullptr, uint32_t(0)); }))}; invoke(t97933, NM(91), SITE(64212), t97934, uint32_t(1)); }); }), ({ const Value t97936 = G.pad2_7200; ({ const Value t97937[] = {TX(5240)}; invoke(t97936, NM(91), SITE(64213), t97937, uint32_t(1)); }); }), f6922(get(get(G.pad2_7200, NM(16), SITE(64214)), NM(2027), SITE(64215))), f6922(get(get(G.pad2_7200, NM(16), SITE(64216)), NM(392), SITE(64217))), f6922(get(get(G.pad2_7200, NM(16), SITE(64218)), NM(145), SITE(64219))), f6922(get(get(G.pad2_7200, NM(16), SITE(64220)), NM(1009), SITE(64221))), f6922(get(get(G.pad2_7200, NM(16), SITE(64222)), NM(2623), SITE(64223)))}) : null);
}
// c2 545
Value f7003(Value v_50745, Value unit5_50737) { Globals& G = *now_; 
return ({ const Value t98494 = G.U_21; ({ const Value t98495[] = {unit5_50737, v_50745}; invoke(t98494, NM(267), SITE(64789), t98495, uint32_t(2)); }); });
}
// board10 864
Value f7061(double e_50946, Value f3_50947, Value x_50933, Value X_50934, double w_50944, Value y_50935, Value r4_50936) { 
(void)({ const Value t98921 = f3_50947; set(x_50933, NM(27), t98921, SITE(65143)); t98921; });
(void)({ const Value t98922 = x_50933; invoke(t98922, NM(119), SITE(65144), nullptr, uint32_t(0)); });
(void)({ const Value t98923 = x_50933; ({ const Value t98924[] = {Value(((num(X_50934) - w_50944) + e_50946)), Value(((num(y_50935) - num(r4_50936)) + e_50946)), Value((2.0 * (w_50944 - e_50946))), Value((2.0 * (num(r4_50936) - e_50946))), Value((2.6 - e_50946))}; invoke(t98923, NM(1634), SITE(65145), t98924, uint32_t(5)); }); });
(void)({ const Value t98925 = x_50933; invoke(t98925, NM(204), SITE(65146), nullptr, uint32_t(0)); });
return undefined;
}
// function 967
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51020 = c[0]; Value b_51021 = c[1]; 
return Value(({ Value t99085 = ({ const Value t99081 = self; ({ const Value t99082[] = {a2_51020}; invoke(t99081, NM(81), SITE(65261), t99082, uint32_t(1)); }); }); (num(t99085) - num(({ const Value t99083 = self; ({ const Value t99084[] = {b_51021}; invoke(t99083, NM(81), SITE(65262), t99084, uint32_t(1)); }); }))); }));
}
// max 3068
Value w7290(const Call& c) { (void)c;     Value r4_52338 = c[0]; 
return Value((std::ceil(((num(r4_52338) * 1.1) / 1000.0)) * 1000.0));
}
// live 3556
Value w7339(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value U2_51413 = c.fn->held_()[6];  Value p_52679 = c[0]; Value S44_52680 = c[1]; Value D11_52681 = c[2]; Value v_52682 = c[3]; 
Value t_52683 = get(v_52682, NM(174), SITE(67830)); Value N8_52684 = TX(6106); Value hub2_52685 = TX(1916);
(void)({ const Value t102971 = listed({({ const Value t102969[] = {t_52683, D11_52681}; call(fuel2_51408, undefined, t102969, uint32_t(2)); }), ({ const Value t102970[] = {t_52683}; call(water5_51407, undefined, t102970, uint32_t(1)); })}); ({ const Value t102972[] = {Value(function(w7340, "", 2, {p_52679, clk2_51402, clamp67_51404, N8_52684, hub2_52685, self}, 2))}; invoke(t102971, NM(21), SITE(67831), t102972, uint32_t(1)); }); });
(void)({ const Value t102978 = listed({listed({TX(5833), ({ const Value t102973 = get(v_52682, NM(220), SITE(67832)); !truthy(t102973) ? t102973 : Value(!truthy(get(t_52683, NM(2543), SITE(67833)))); })}), listed({TX(5833), ({ const Value t102976 = ({ const Value t102974 = get(v_52682, NM(220), SITE(67834)); !truthy(t102974) ? t102974 : get(t_52683, NM(2543), SITE(67835)); }); !truthy(t102976) ? t102976 : Value(less(({ const Value t102975 = get(t_52683, NM(2711), SITE(67836)); truthy(t102975) ? t102975 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102977 = get(v_52682, NM(220), SITE(67837)); !truthy(t102977) ? t102977 : Value(!!truthy(get(t_52683, NM(2712), SITE(67838)))); })}), listed({TX(5833), Value(!!truthy(get(t_52683, NM(1520), SITE(67839))))})}); ({ const Value t102979[] = {Value(function(w7341, "", 2, {p_52679}, 2))}; invoke(t102978, NM(21), SITE(67840), t102979, uint32_t(1)); }); });
(void)f7160(p_52679, get(v_52682, NM(1119), SITE(67841)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102980 = p_52679; ({ const Value t102981[] = {get(v_52682, NM(38), SITE(67842)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102982 = v_52682; ({ const Value t102983[] = {TX(6102), TX(5844)}; invoke(t102982, NM(190), SITE(67843), t102983, uint32_t(2)); }); }), ({ Obj* t102984 = object(2); copyInto(t102984, SANS3_51416); t102984->put(NM(1961), Value(14.0)); Value{t102984}; })}; invoke(t102980, NM(2747), SITE(67844), t102981, uint32_t(6)); }); });
for (Walk t102985(listed({listed({Value((-62.0)), ({ const Value t102987[] = {Value(((-110.0) + (220.0 * num(f7165(v_52682, Value(240.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102987, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102988 = p_52679; ({ const Value t102989[] = {S44_52680, get(v_52682, NM(0), SITE(67845))}; invoke(t102988, NM(1510), SITE(67846), t102989, uint32_t(2)); }); })})})); t102985.next();) { const Value t102986 = listOf(t102985.now()); Value X_52694 = element(t102986, 0.0); Value w_52695 = element(t102986, 1.0);
{
(void)({ const Value t102990 = p_52679; ({ const Value t102991[] = {X_52694, Value(14.0), w_52695, TX(5566), Value(52.0), Value(2.6), N8_52684, Value(0.0)}; invoke(t102990, NM(1520), SITE(67847), t102991, uint32_t(8)); }); });
(void)({ const Value t102992 = p_52679; ({ const Value t102993[] = {X_52694, Value(14.0), Value(10.5), hub2_52685}; invoke(t102992, NM(349), SITE(67848), t102993, uint32_t(4)); }); });
(void)({ const Value t102994 = p_52679; ({ const Value t102995[] = {X_52694, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t102994, NM(48), SITE(67849), t102995, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4312
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52755 = c[0]; 
return ({ const Value t103244 = ({ const Value t103242 = ({ const Value t103240 = global(NM(50), SITE(67994)); ({ const Value t103241[] = {G.KITS_130}; invoke(t103240, NM(112), SITE(67995), t103241, uint32_t(1)); }); }); ({ const Value t103243[] = {Value(function(w7354, "", 1, {place9_52755}, 2))}; invoke(t103242, NM(208), SITE(67996), t103243, uint32_t(1)); }); }); truthy(t103244) ? t103244 : TX(2); });
}
// constructor 4403
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52819 = c[0]; Value k_52820 = c[1]; 
(void)({ const Value t103313 = x_52819; set(self, NM(7), t103313, SITE(68037)); t103313; });
(void)({ const Value t103314 = k_52820; set(self, NM(152), t103314, SITE(68038)); t103314; });
return self;
}
// win 4658
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53014 = restArgs(c, 0); 
if (!truthy(get(self, NM(2349), SITE(68263)))) {
(void)({ const Value t103636 = self; ({ Arr* t103637 = array(1); spread(t103637, q2_53014); const Value t103637r = invoke(t103636, NM(488), SITE(68264), t103637->a, uint32_t(t103637->n)); keep(t103637); t103637r; }); });
}
return undefined;
}
// function 4858
Value w7412(const Call& c) { (void)c;   const Value pitch_53139 = c.fn->held_()[0]; const double need3_53143 = num(c.fn->held_()[1]);  Value e_53144 = c[0]; 
return Value(((num(pitch_53139) * num(e_53144)) >= need3_53143));
}
// live 5742
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value p_53583 = c[0]; Value S44_53584 = c[1]; Value D11_53585 = c[2]; Value v_53586 = c[3]; 
(void)({ const Value t105288 = p_53583; ({ const Value t105289[] = {get(v_53586, NM(38), SITE(69327)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t105290 = v_53586; ({ const Value t105291[] = {TX(6017), TX(6397)}; invoke(t105290, NM(190), SITE(69328), t105291, uint32_t(2)); }); }), ({ Obj* t105292 = object(2); copyInto(t105292, G.SANS_166); t105292->put(NM(1961), Value(17.0)); Value{t105292}; })}; invoke(t105288, NM(2747), SITE(69329), t105289, uint32_t(6)); }); });
(void)({ const Value t105293 = p_53583; ({ const Value t105294[] = {get(v_53586, NM(1119), SITE(69330)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t105295 = object(2); copyInto(t105295, G.SANS_166); t105295->put(NM(1961), Value(34.0)); Value{t105295}; })}; invoke(t105293, NM(2747), SITE(69331), t105294, uint32_t(6)); }); });
(void)({ const Value t105296 = p_53583; ({ const Value t105297[] = {get(v_53586, NM(2755), SITE(69332)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105296, NM(39), SITE(69333), t105297, uint32_t(6)); }); });
(void)({ const Value t105298 = p_53583; ({ const Value t105299[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105300[] = {get(v_53586, NM(174), SITE(69334))}; call(G.oilP_154, undefined, t105300, uint32_t(1)); }), TX(5708)}; invoke(t105298, NM(2753), SITE(69335), t105299, uint32_t(7)); }); });
(void)({ const Value t105301 = p_53583; ({ const Value t105302[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105303[] = {get(v_53586, NM(174), SITE(69336))}; call(G.water_156, undefined, t105303, uint32_t(1)); }), TX(5708)}; invoke(t105301, NM(2753), SITE(69337), t105302, uint32_t(7)); }); });
(void)({ const Value t105304 = p_53583; ({ const Value t105305[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t105306[] = {get(v_53586, NM(174), SITE(69338)), D11_53585}; call(G.fuel_157, undefined, t105306, uint32_t(2)); }), TX(5708)}; invoke(t105304, NM(2753), SITE(69339), t105305, uint32_t(7)); }); });
(void)({ const Value t105307 = p_53583; ({ const Value t105308[] = {Value((-36.0)), Value(0.0), ({ const Value t105309 = p_53583; ({ const Value t105310[] = {S44_53584, get(v_53586, NM(0), SITE(69340))}; invoke(t105309, NM(1510), SITE(69341), t105310, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t105307, NM(1520), SITE(69342), t105308, uint32_t(8)); }); });
(void)({ const Value t105311 = p_53583; ({ const Value t105312[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t105311, NM(349), SITE(69343), t105312, uint32_t(4)); }); });
(void)({ const Value t105313 = p_53583; ({ const Value t105314[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t105313, NM(48), SITE(69344), t105314, uint32_t(5)); }); });
return undefined;
}
// function 6249
Value w7547(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53825 = c.fn->held_()[0]; const Value S44_53823 = c.fn->held_()[1]; const Value p_53822 = c.fn->held_()[2];  Value i_53827 = c[0]; Value f3_53828 = c[1]; 
if (truthy(({ const Value t106014 = v_53825; ({ const Value t106015[] = {Value((num(f3_53828) * num(get(S44_53823, NM(130), SITE(69795)))))}; invoke(t106014, NM(66), SITE(69796), t106015, uint32_t(1)); }); }))) {
(void)({ const Value t106016 = self; ({ const Value t106017[] = {p_53822, f3_53828, (({ double t106018 = (num(f3_53828) * num(get(S44_53823, NM(130), SITE(69797)))); less(Value(t106018), get(S44_53823, NM(24), SITE(69798)), 3); }) ? TX(6226) : TX(6281))}; invoke(t106016, NM(1734), SITE(69799), t106017, uint32_t(3)); }); });
}
return undefined;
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
// norm 7989
Value w7724(const Call& c) { Globals& G = *now_; (void)c;     Value i_54667 = c[0]; 
Value P15_54668 = element(G.PANELS_224, i_54667);
if (!truthy(P15_54668)) {
return Value(array());
}
const Value t108090 = P15_54668; needObject(t108090); Value list5_54669 = get(t108090, NM(100), SITE(71579)); Value look7_54670 = restOf(t108090, {NM(100)});
return ({ const Value t108091 = list5_54669; ({ const Value t108092[] = {Value(function(w7725, "", 1, {look7_54670}, 2))}; invoke(t108091, NM(16), SITE(71580), t108092, uint32_t(1)); }); });
}
// tints 8263
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108501 = get(self, NM(207), SITE(72000)); ({ const Value t108502[] = {Value(function(w7774, "", 1, {}, 2))}; invoke(t108501, NM(16), SITE(72001), t108502, uint32_t(1)); }); });
}
// function 8818
Value w7845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_55164 = c[0]; 
if (!truthy(get(r4_55164, NM(1336), SITE(72920)))) {
throw Thrown{get(r4_55164, NM(2865), SITE(72921))};
}
(void)({ const double t109440 = 0.0; set(self, NM(2808), Value(t109440), SITE(72922)); t109440; });
return undefined;
}
// built 8906
Value w7855(const Call& c) { (void)c;     Value q2_55187 = c[0]; 
if (!truthy(get(q2_55187, NM(126), SITE(72984)))) {
return Value(1.0);
}
double n3_55188 = 0.0;
for (Walk t109506(get(q2_55187, NM(637), SITE(72985))); t109506.next();) { Value i_55189 = t109506.now();
if (!equal(i_55189, ({ 0.0; undefined; }))) {
(n3_55188 = (n3_55188 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109507 = n3_55188; (t109507 / num(get(q2_55187, NM(126), SITE(72986)))); })));
}
// draw 10455
Value w7966(const Call& c) { (void)c;     Value x_55862 = c[0]; Value w_55863 = c[1]; Value h4_55864 = c[2]; 
Value g_55865 = ({ const Value t110804 = x_55862; ({ const Value t110805[] = {Value(0.0), Value(0.0), w_55863, Value((num(h4_55864) * 0.8))}; invoke(t110804, NM(301), SITE(73938), t110805, uint32_t(4)); }); });
(void)({ const Value t110806 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110807[] = {Value(function(w7967, "", 1, {g_55865}, 2))}; invoke(t110806, NM(21), SITE(73939), t110807, uint32_t(1)); }); });
(void)({ const Value t110808 = g_55865; set(x_55862, NM(27), t110808, SITE(73940)); t110808; });
(void)({ const Value t110809 = x_55862; ({ const Value t110810[] = {Value(0.0), Value(0.0), w_55863, h4_55864}; invoke(t110809, NM(46), SITE(73941), t110810, uint32_t(4)); }); });
return undefined;
}
// paintOf 10590
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value i_55947 = c[0]; Value t110962 = c[1]; if (t110962.undef()) t110962 = Value(0.0); Value v_55948 = t110962; 
return (equal(Value(kindOf(v_55948)), TX(495)) ? (truthy(({ const Value t110971 = v_55948; ({ const Value t110972[] = {TX(4768)}; invoke(t110971, NM(201), SITE(74024), t110972, uint32_t(1)); }); })) ? ({ const Value t110966 = ({ Value t110965 = G.WILD_374; element(t110965, ({ const Value t110963 = v_55948; ({ const Value t110964[] = {Value(2.0)}; invoke(t110963, NM(74), SITE(74022), t110964, uint32_t(1)); }); })); }); truthy(t110966) ? t110966 : element(element(G.PAINTS_371, i_55947), 0.0); }) : ({ const Value t110967[] = {i_55947, ({ const Value t110970 = ({ const Value t110968 = G.PLAIN2_376; ({ const Value t110969[] = {Value(function(w7983, "", 1, {v_55948}, 2))}; invoke(t110968, NM(208), SITE(74023), t110969, uint32_t(1)); }); }); truthy(t110970) ? t110970 : made(SHAPE(1415), {TX(6901), v_55948, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110967, uint32_t(2)); })) : ({ const Value t110979 = ({ Value t110974; t110974 = ({ const Value t110975 = element(G.PAINTS_371, i_55947); if (t110975.none()) goto L110973; element(t110975, v_55948); }); L110973: t110974; }); truthy(t110979) ? t110979 : ({ Value t110977; t110977 = ({ const Value t110978 = element(G.PAINTS_371, i_55947); if (t110978.none()) goto L110976; element(t110978, 0.0); }); L110976: t110977; }); }));
}
// lid 12178
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56516 = c[0]; 
(void)({ const Value t112285[] = {P15_56516, ({ const Value t112286[] = {G.PICK_495}; call(G.shell_450, undefined, t112286, uint32_t(1)); }), Value(function(w8152, "", 0, {P15_56516}, 2))}; call(G.inside3_452, undefined, t112285, uint32_t(3)); });
(void)({ const Value t112287 = P15_56516; ({ const Value t112288[] = {({ const Value t112289[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t112289, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t112287, NM(127), SITE(74420), t112288, uint32_t(4)); }); });
return undefined;
}
// face 12747
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56605 = c[0]; 
(void)({ const Value t112997 = P15_56605; ({ const Value t112998[] = {({ const Value t112999[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112999, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112997, NM(116), SITE(74612), t112998, uint32_t(3)); }); });
return undefined;
}
// nose 12944
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56641 = c[0]; 
Value s2_56642 = ({ const Value t113204[] = {P15_56641, made(SHAPE(1418), {TX(9)})}; call(G.drv_457, undefined, t113204, uint32_t(2)); });
(void)({ const Value t113205 = P15_56641; ({ const Value t113206[] = {({ const Value t113207[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113207, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t113205, NM(127), SITE(74674), t113206, uint32_t(4)); }); });
(void)({ const Value t113208 = P15_56641; ({ const Value t113209[] = {({ const Value t113210[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113210, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t113208, NM(117), SITE(74675), t113209, uint32_t(4)); }); });
(void)({ const Value t113211[] = {P15_56641, ({ const Value t113212[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t113212, uint32_t(4)); }), Value(function(w8205, "", 0, {P15_56641, s2_56642}, 2))}; call(G.inside3_452, undefined, t113211, uint32_t(3)); });
(void)({ const Value t113213 = P15_56641; ({ const Value t113214[] = {({ const Value t113215[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113215, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t113213, NM(117), SITE(74676), t113214, uint32_t(4)); }); });
(void)({ const Value t113216 = P15_56641; ({ const Value t113217[] = {({ const Value t113218[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113218, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t113216, NM(116), SITE(74677), t113217, uint32_t(3)); }); });
Value g_56643 = ({ const Value t113219[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t113219, uint32_t(5)); });
(void)({ const Value t113220[] = {P15_56641, g_56643, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t113220, uint32_t(4)); });
(void)({ const Value t113221[] = {P15_56641, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t113221, uint32_t(9)); });
(void)f96(P15_56641, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t113222[] = {P15_56641, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t113222, uint32_t(4)); });
(void)({ const Value t113223 = P15_56641; ({ const Value t113224[] = {({ const Value t113225[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113225, uint32_t(5)); }), TX(119)}; invoke(t113223, NM(116), SITE(74678), t113224, uint32_t(2)); }); });
(void)({ const Value t113226 = P15_56641; ({ const Value t113227[] = {({ const Value t113228[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113228, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t113226, NM(127), SITE(74679), t113227, uint32_t(4)); }); });
(void)({ const Value t113229 = P15_56641; ({ const Value t113230[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t113229, NM(117), SITE(74680), t113230, uint32_t(4)); }); });
(void)({ const Value t113231 = P15_56641; ({ const Value t113232[] = {({ const Value t113233[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t113233, uint32_t(3)); }), TX(119)}; invoke(t113231, NM(129), SITE(74681), t113232, uint32_t(2)); }); });
(void)({ const Value t113234 = P15_56641; ({ const Value t113235[] = {({ const Value t113236[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t113236, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t113234, NM(129), SITE(74682), t113235, uint32_t(3)); }); });
(void)({ const Value t113237[] = {P15_56641, Value(58.0), TX(121)}; call(G.plate_7287, undefined, t113237, uint32_t(3)); });
(void)({ const Value t113238[] = {P15_56641, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t113238, uint32_t(6)); });
return undefined;
}
// back 13389
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56706 = c[0]; 
(void)({ const Value t113747[] = {P15_56706, TX(7070)}; call(G.line_468, undefined, t113747, uint32_t(2)); });
(void)({ const Value t113748 = P15_56706; ({ const Value t113749[] = {({ const Value t113750[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113750, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113748, NM(116), SITE(74824), t113749, uint32_t(3)); }); });
(void)({ const Value t113751 = P15_56706; ({ const Value t113752[] = {({ const Value t113753[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113753, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113751, NM(116), SITE(74825), t113752, uint32_t(3)); }); });
(void)({ const Value t113754[] = {P15_56706, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7071), Value(true), Value(3.0), TX(6947)}; call(G.lam_7283, undefined, t113754, uint32_t(6)); });
(void)({ const Value t113755 = P15_56706; ({ const Value t113756[] = {TX(287), ({ const Value t113757[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113757, uint32_t(5)); })}; invoke(t113755, NM(133), SITE(74826), t113756, uint32_t(2)); }); });
(void)({ const Value t113758 = P15_56706; ({ const Value t113759[] = {({ const Value t113760[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113760, uint32_t(5)); }), TX(6947)}; invoke(t113758, NM(129), SITE(74827), t113759, uint32_t(2)); }); });
return undefined;
}
// lid 14056
Value w8285(const Call& c) { (void)c;     Value P15_56817 = c[0]; 
Value t_56818 = TX(7102);
(void)({ const Value t114295 = P15_56817; ({ const Value t114296[] = {t_56818, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114295, NM(116), SITE(74987), t114296, uint32_t(2)); }); });
(void)({ const Value t114297 = P15_56817; ({ const Value t114298[] = {t_56818, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114297, NM(127), SITE(74988), t114298, uint32_t(4)); }); });
return undefined;
}
// back 14106
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56834 = c[0]; 
Value d_56835 = ({ const Value t114355[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114355, uint32_t(5)); });
(void)({ const Value t114356 = P15_56834; ({ const Value t114357[] = {d_56835, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114356, NM(116), SITE(75006), t114357, uint32_t(2)); }); });
{ double y_56836 = 90.0;
for (; (y_56836 < 218.0); (void)(y_56836 = (y_56836 + 11.0))) {
{
(void)({ const Value t114359 = P15_56834; ({ const Value t114360[] = {glue({TX(7108), Value(y_56836), TX(7109), Value(y_56836)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114359, NM(117), SITE(75007), t114360, uint32_t(4)); }); });
(void)({ const Value t114361 = P15_56834; ({ const Value t114362[] = {glue({TX(7108), Value((y_56836 - 1.4)), TX(7109), Value((y_56836 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114361, NM(117), SITE(75008), t114362, uint32_t(4)); }); });
}
} }
(void)({ const Value t114363 = P15_56834; ({ const Value t114364[] = {d_56835, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114363, NM(127), SITE(75009), t114364, uint32_t(4)); }); });
(void)({ const Value t114365 = P15_56834; ({ const Value t114366[] = {d_56835, Value(1.4), TX(119), Value(0.8)}; invoke(t114365, NM(117), SITE(75010), t114366, uint32_t(4)); }); });
(void)({ const Value t114367 = P15_56834; ({ const Value t114368[] = {({ const Value t114369[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114369, uint32_t(5)); }), TX(119)}; invoke(t114367, NM(116), SITE(75011), t114368, uint32_t(2)); }); });
(void)f131(P15_56834, 74.0, made(SHAPE(1429), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114370[] = {P15_56834, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7286, undefined, t114370, uint32_t(6)); });
(void)({ const Value t114371[] = {P15_56834, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114371, uint32_t(3)); });
(void)({ const Value t114372 = P15_56834; ({ const Value t114373[] = {TX(287), ({ const Value t114374[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114374, uint32_t(5)); })}; invoke(t114372, NM(133), SITE(75012), t114373, uint32_t(2)); }); });
return undefined;
}
// back 15451
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57121 = c[0]; 
(void)({ const Value t115991[] = {P15_57121, TX(60), ({ const Value t115992[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115992, uint32_t(5)); })}; call(G.strip_564, undefined, t115991, uint32_t(3)); });
(void)({ const Value t115993[] = {P15_57121, TX(143), ({ const Value t115994[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115994, uint32_t(5)); })}; call(G.strip_564, undefined, t115993, uint32_t(3)); });
(void)({ const Value t115995 = P15_57121; ({ const Value t115996[] = {({ const Value t115997[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115997, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115995, NM(117), SITE(75604), t115996, uint32_t(4)); }); });
(void)({ const Value t115998 = P15_57121; ({ const Value t115999[] = {({ const Value t116000[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t116000, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115998, NM(116), SITE(75605), t115999, uint32_t(3)); }); });
return undefined;
}
// first 15898
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57202 = c[0]; 
(void)({ const Value t116450[] = {P15_57202, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116450, uint32_t(3)); });
return undefined;
}
// function 16038
Value w8438(const Call& c) { (void)c;   const Value P15_57232 = c.fn->held_()[0];   
return f132(P15_57232, 134.0, 144.0, 70.0);
}
// dash 17829
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57658 = c[0]; 
Value R6_57659 = ({ const Value t120095[] = {TX(7944)}; call(G.m_577, undefined, t120095, uint32_t(1)); });
(void)({ const Value t120096 = P15_57658; ({ const Value t120097[] = {({ const Value t120098[] = {TX(7945)}; call(G.s_576, undefined, t120098, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t120096, NM(116), SITE(76985), t120097, uint32_t(3)); }); });
(void)({ const Value t120099 = P15_57658; ({ const Value t120100[] = {({ const Value t120101[] = {TX(7946)}; call(G.s_576, undefined, t120101, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t120099, NM(117), SITE(76986), t120100, uint32_t(4)); }); });
(void)({ const Value t120102 = P15_57658; ({ const Value t120103[] = {R6_57659}; invoke(t120102, NM(116), SITE(76987), t120103, uint32_t(1)); }); });
(void)({ const Value t120104 = P15_57658; ({ const Value t120105[] = {R6_57659, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120104, NM(127), SITE(76988), t120105, uint32_t(4)); }); });
for (Walk t120106(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t120106.next();) { const Value t120107 = listOf(t120106.now()); Value x_57661 = element(t120107, 0.0); Value y_57662 = element(t120107, 1.0);
(void)({ const Value t120108 = P15_57658; ({ const Value t120109[] = {({ const Value t120110[] = {x_57661, y_57662, Value(0.6)}; call(G.ring_579, undefined, t120110, uint32_t(3)); }), TX(152)}; invoke(t120108, NM(116), SITE(76989), t120109, uint32_t(2)); }); });
}
Value I2_57660 = ({ const Value t120111[] = {TX(7947)}; call(G.m_577, undefined, t120111, uint32_t(1)); });
(void)({ const Value t120112 = P15_57658; ({ const Value t120113[] = {I2_57660, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120112, NM(116), SITE(76990), t120113, uint32_t(2)); }); });
(void)({ const Value t120114 = P15_57658; ({ const Value t120115[] = {I2_57660, Value(1.2), TX(70), Value(0.8)}; invoke(t120114, NM(117), SITE(76991), t120115, uint32_t(4)); }); });
(void)({ const Value t120116 = P15_57658; ({ const Value t120117[] = {I2_57660, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t120116, NM(127), SITE(76992), t120117, uint32_t(4)); }); });
(void)({ const Value t120118 = P15_57658; ({ const Value t120119[] = {({ const Value t120120[] = {TX(7948)}; call(G.m_577, undefined, t120120, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t120118, NM(116), SITE(76993), t120119, uint32_t(2)); }); });
(void)({ const Value t120121 = P15_57658; ({ const Value t120122[] = {({ const Value t120123[] = {TX(7948)}; call(G.m_577, undefined, t120123, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t120121, NM(117), SITE(76994), t120122, uint32_t(4)); }); });
return undefined;
}
// sub 19677
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57903 = c[0]; Value b_57904 = c[1]; 
return ({ const Value t121372[] = {a2_57903, b_57904, Value((-1.0))}; call(G.add_626, undefined, t121372, uint32_t(3)); });
}
// function 19997
Value w8603(const Call& c) { (void)c;     Value q2_58035 = c[0]; 
return Value(!equal(get(q2_58035, NM(271), SITE(77630)), Value(1.0)));
}
// apart 24034
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58275 = c[0]; Value b_58276 = c[1]; 
Value p_58277 = ({ const Value t122178[] = {a2_58275}; call(G.rgb4_724, undefined, t122178, uint32_t(1)); }); Value q2_58278 = ({ const Value t122179[] = {b_58276}; call(G.rgb4_724, undefined, t122179, uint32_t(1)); });
return Value(({ double t122183 = ({ Value t122180 = element(p_58277, 0.0); (num(t122180) - num(element(q2_58278, 0.0))); }); double t122184 = ({ Value t122181 = element(p_58277, 1.0); (num(t122181) - num(element(q2_58278, 1.0))); }); Jhypot({t122183, t122184, ({ Value t122182 = element(p_58277, 2.0); (num(t122182) - num(element(q2_58278, 2.0))); })}); }));
}
// bonnet 25660
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58464 = c[0]; 
Value b_58465 = ({ const Value t122744[] = {TX(8256)}; call(G.shut_739, undefined, t122744, uint32_t(1)); });
(void)({ const Value t122745 = P15_58464; ({ const Value t122746[] = {b_58465, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122745, NM(127), SITE(78115), t122746, uint32_t(4)); }); });
(void)({ const Value t122747 = P15_58464; ({ const Value t122748[] = {({ const Value t122749[] = {TX(8257)}; call(G.run2_740, undefined, t122749, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122747, NM(117), SITE(78116), t122748, uint32_t(4)); }); });
for (Walk t122750(listed({Value(22.0), Value(45.0)})); t122750.next();) { Value x_58466 = t122750.now();
(void)({ const Value t122751 = P15_58464; ({ const Value t122752[] = {({ const Value t122753[] = {glue({x_58466, TX(8258), add(x_58466, Value((less(x_58466, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122753, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122751, NM(117), SITE(78117), t122752, uint32_t(4)); }); });
}
return undefined;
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
// draw 32019
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59986 = c[0]; 
(void)({ const Value t133300 = P15_59986; ({ const Value t133301[] = {({ const Value t133302[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133302, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t133300, NM(117), SITE(82051), t133301, uint32_t(4)); }); });
(void)({ const Value t133303 = P15_59986; ({ const Value t133304[] = {({ const Value t133305[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t133305, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t133303, NM(117), SITE(82052), t133304, uint32_t(4)); }); });
(void)({ const Value t133306 = P15_59986; ({ const Value t133307[] = {({ const Value t133308[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t133308, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t133306, NM(117), SITE(82053), t133307, uint32_t(4)); }); });
{ double i_59987 = 0.0;
for (; (i_59987 < 44.0); (i_59987 = (i_59987 + 1.0))) {
{
double a2_59988 = (i_59987 * 0.1428); double r4_59989 = (18.3 + (Jmod(i_59987, 3.0) * 0.35));
(void)({ const Value t133310 = P15_59986; ({ const Value t133311[] = {glue({TX(89), ({ const Value t133312 = Value((r4_59989 * std::cos(a2_59988))); ({ const Value t133313[] = {Value(2.0)}; invoke(t133312, NM(437), SITE(82054), t133313, uint32_t(1)); }); }), TX(1), ({ const Value t133314 = Value((r4_59989 * std::sin(a2_59988))); ({ const Value t133315[] = {Value(2.0)}; invoke(t133314, NM(437), SITE(82055), t133315, uint32_t(1)); }); }), TX(69), ({ const Value t133316 = Value((r4_59989 * std::cos((a2_59988 + 0.1)))); ({ const Value t133317[] = {Value(2.0)}; invoke(t133316, NM(437), SITE(82056), t133317, uint32_t(1)); }); }), TX(1), ({ const Value t133318 = Value((r4_59989 * std::sin((a2_59988 + 0.1)))); ({ const Value t133319[] = {Value(2.0)}; invoke(t133318, NM(437), SITE(82057), t133319, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t133310, NM(117), SITE(82058), t133311, uint32_t(4)); }); });
}
} }
for (Walk t133320(listed({Value(8.0), Value(172.0), Value(270.0)})); t133320.next();) { Value a2_59990 = t133320.now();
{
double c2_59991 = std::cos(((num(a2_59990) * M_PI) / 180.0)); double s2_59992 = std::sin(((num(a2_59990) * M_PI) / 180.0)); Value S44_59994 = glue({TX(89), f9029(4.0, 3.4, c2_59991, s2_59992), TX(124), f9029(9.0, 2.0, c2_59991, s2_59992), TX(67), f9029(13.0, 1.9, c2_59991, s2_59992), TX(67), f9029(18.2, 2.8, c2_59991, s2_59992), TX(69), f9029(18.2, (-2.8), c2_59991, s2_59992), TX(124), f9029(13.0, (-1.9), c2_59991, s2_59992), TX(67), f9029(9.0, (-2.0), c2_59991, s2_59992), TX(67), f9029(4.0, (-3.4), c2_59991, s2_59992), TX(91)});
(void)({ const Value t133321 = P15_59986; ({ const Value t133322[] = {S44_59994, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t133321, NM(116), SITE(82059), t133322, uint32_t(2)); }); });
(void)({ const Value t133323 = P15_59986; ({ const Value t133324[] = {S44_59994, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t133323, NM(117), SITE(82060), t133324, uint32_t(4)); }); });
(void)({ const Value t133325 = P15_59986; ({ const Value t133326[] = {glue({TX(89), f9029(11.0, 0.8, c2_59991, s2_59992), TX(69), f9029(15.4, 0.9, c2_59991, s2_59992), TX(69), f9029(15.4, (-0.9), c2_59991, s2_59992), TX(69), f9029(11.0, (-0.8), c2_59991, s2_59992), TX(91)}), TX(70)}; invoke(t133325, NM(116), SITE(82061), t133326, uint32_t(2)); }); });
}
}
(void)({ const Value t133327 = P15_59986; ({ const Value t133328[] = {({ const Value t133329[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133329, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t133327, NM(116), SITE(82062), t133328, uint32_t(2)); }); });
(void)({ const Value t133330 = P15_59986; ({ const Value t133331[] = {({ const Value t133332[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133332, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t133330, NM(127), SITE(82063), t133331, uint32_t(4)); }); });
(void)({ const Value t133333 = P15_59986; ({ const Value t133334[] = {({ const Value t133335[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133335, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t133333, NM(117), SITE(82064), t133334, uint32_t(4)); }); });
(void)({ const Value t133336 = P15_59986; ({ const Value t133337[] = {({ const Value t133338[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t133338, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t133336, NM(117), SITE(82065), t133337, uint32_t(4)); }); });
(void)({ const Value t133339 = P15_59986; ({ const Value t133340[] = {({ const Value t133341[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133341, uint32_t(3)); }), TX(152)}; invoke(t133339, NM(116), SITE(82066), t133340, uint32_t(2)); }); });
(void)({ const Value t133342 = P15_59986; ({ const Value t133343[] = {({ const Value t133344[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133344, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133342, NM(116), SITE(82067), t133343, uint32_t(2)); }); });
return undefined;
}
// wing2 35057
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60745 = c[0]; Value x02_60746 = c[1]; Value x12_60747 = c[2]; Value y02_60748 = c[3]; Value y12_60749 = c[4]; Value h4_60750 = c[5]; Value s2_60751 = c[6]; Value t138903 = c[7]; if (t138903.undef()) t138903 = Value(object()); Value o_60752 = t138903; 
return ({ const Value t138904[] = {P15_60745, x02_60746, x12_60747, y02_60748, y12_60749, h4_60750, s2_60751, ({ Obj* t138905 = object(2); t138905->put(NM(81), Value(1.0)); copyInto(t138905, o_60752); Value{t138905}; })}; call(G.swell_923, undefined, t138904, uint32_t(8)); });
}
// R3 35607
Value w9217(const Call& c) { (void)c;     Value n3_61189 = c[0]; 
return Value((Jround((num(n3_61189) * 100.0)) / 100.0));
}
// door 36150
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61509 = c[0]; 
Value I2_61510 = TX(11388);
(void)({ const Value t140719 = D11_61509; ({ const Value t140720[] = {I2_61510, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140719, NM(116), SITE(84708), t140720, uint32_t(2)); }); });
(void)({ const Value t140721 = D11_61509; ({ const Value t140722[] = {I2_61510, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140721, NM(127), SITE(84709), t140722, uint32_t(2)); }); });
(void)({ const Value t140723 = D11_61509; ({ const Value t140724[] = {I2_61510, Value(0.4), TX(70), Value(0.8)}; invoke(t140723, NM(48), SITE(84710), t140724, uint32_t(4)); }); });
(void)({ const Value t140725 = D11_61509; ({ const Value t140726[] = {({ const Value t140727 = D11_61509; ({ const Value t140728[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140727, NM(488), SITE(84711), t140728, uint32_t(5)); }); }), TX(70)}; invoke(t140725, NM(116), SITE(84712), t140726, uint32_t(2)); }); });
(void)({ const Value t140729 = D11_61509; ({ const Value t140730[] = {({ const Value t140731 = D11_61509; ({ const Value t140732[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140731, NM(488), SITE(84713), t140732, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140729, NM(48), SITE(84714), t140730, uint32_t(4)); }); });
(void)({ const Value t140733 = D11_61509; ({ const Value t140734[] = {({ const Value t140735 = D11_61509; ({ const Value t140736[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140735, NM(488), SITE(84715), t140736, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140733, NM(116), SITE(84716), t140734, uint32_t(4)); }); });
(void)({ const Value t140737 = D11_61509; ({ const Value t140738[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140737, NM(116), SITE(84717), t140738, uint32_t(4)); }); });
(void)({ const Value t140739 = D11_61509; ({ const Value t140740[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140739, NM(117), SITE(84718), t140740, uint32_t(5)); }); });
for (Walk t140741(listed({Value(14.0), Value(18.0), Value(22.0)})); t140741.next();) { Value b_61511 = t140741.now();
(void)({ const Value t140742 = D11_61509; ({ const Value t140743[] = {({ const Value t140744 = D11_61509; ({ const Value t140745[] = {b_61511, Value(17.3), add(b_61511, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140744, NM(488), SITE(84719), t140745, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140742, NM(116), SITE(84720), t140743, uint32_t(4)); }); });
}
(void)({ const Value t140746 = D11_61509; ({ const Value t140747[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140746, NM(117), SITE(84721), t140747, uint32_t(4)); }); });
(void)({ const Value t140748[] = {D11_61509, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140748, uint32_t(4)); });
return undefined;
}
// at3 37474
Value w9359(const Call& c) { (void)c;     Value H7_61750 = c[0]; Value u_61751 = c[1]; Value w_61752 = c[2]; 
double d_61753 = (({ double t142201 = (num(element(H7_61750, 6.0)) * num(u_61751)); (t142201 + (num(element(H7_61750, 7.0)) * num(w_61752))); }) + 1.0);
return listed({Value((num(({ double t142203 = ({ double t142202 = (num(element(H7_61750, 0.0)) * num(u_61751)); (t142202 + (num(element(H7_61750, 1.0)) * num(w_61752))); }); add(Value(t142203), element(H7_61750, 2.0)); })) / d_61753)), Value((num(({ double t142205 = ({ double t142204 = (num(element(H7_61750, 3.0)) * num(u_61751)); (t142204 + (num(element(H7_61750, 4.0)) * num(w_61752))); }); add(Value(t142205), element(H7_61750, 5.0)); })) / d_61753))});
}
// strung 37762
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61896 = c[0]; Value l_61897 = c[1]; 
if (truthy(G.wire2_1012)) {
(void)({ const Value t142456[] = {c2_61896, l_61897}; call(G.wire2_1012, undefined, t142456, uint32_t(2)); });
}
return undefined;
}
// lineTo 38627
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value x_62005 = c[0]; Value y_62006 = c[1]; 
(void)({ const Value t142624[] = {x_62005, y_62006}; call(G.see_1056, undefined, t142624, uint32_t(2)); });
(void)f459(x_62005, y_62006);
return undefined;
}
// draw 39967
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62646 = c[0]; Value r4_62647 = c[1]; Value s2_62648 = c[2]; 
(void)({ const Value t144017 = P15_62646; ({ const Value t144018[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144019 = G.TUFF_1117; ({ const Value t144020[] = {Value(function(w9536, "", 1, {}, 2))}; invoke(t144019, NM(16), SITE(86758), t144020, uint32_t(1)); }); })}; invoke(t144017, NM(488), SITE(86759), t144018, uint32_t(5)); }); });
(void)({ const Value t144021 = P15_62646; ({ const Value t144022[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1117}; invoke(t144021, NM(488), SITE(86760), t144022, uint32_t(5)); }); });
(void)({ const Value t144023 = P15_62646; ({ const Value t144024[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144025 = P15_62646; ({ const Value t144026[] = {G.LEAD_1122}; invoke(t144025, NM(491), SITE(86761), t144026, uint32_t(1)); }); })}; invoke(t144023, NM(487), SITE(86762), t144024, uint32_t(2)); }); });
(void)({ const Value t144027[] = {P15_62646, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62648}; call(G.win_1128, undefined, t144027, uint32_t(8)); });
(void)({ const Value t144028[] = {P15_62646, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1117, G.LEAD_1122, add(s2_62648, Value(1.0))}; call(G.apse_1131, undefined, t144028, uint32_t(7)); });
(void)({ const Value t144029 = P15_62646; ({ const Value t144030[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1117}; invoke(t144029, NM(488), SITE(86763), t144030, uint32_t(5)); }); });
(void)({ const Value t144031 = P15_62646; ({ const Value t144032[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144033 = P15_62646; ({ const Value t144034[] = {G.LEAD_1122}; invoke(t144033, NM(491), SITE(86764), t144034, uint32_t(1)); }); })}; invoke(t144031, NM(487), SITE(86765), t144032, uint32_t(2)); }); });
(void)({ const Value t144035[] = {P15_62646, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62648, Value(2.0))}; call(G.win_1128, undefined, t144035, uint32_t(8)); });
for (Walk t144036(listed({Value(0.0), Value(9.0)})); t144036.next();) { Value a2_62650 = t144036.now();
{
(void)({ const Value t144037 = P15_62646; ({ const Value t144038[] = {a2_62650, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1117}; invoke(t144037, NM(488), SITE(86766), t144038, uint32_t(5)); }); });
for (Walk t144039(listed({Value(10.0), Value(20.0), Value(30.0)})); t144039.next();) { Value b_62651 = t144039.now();
(void)({ const Value t144040 = P15_62646; ({ const Value t144041[] = {listed({listed({listed({a2_62650, b_62651}), listed({add(a2_62650, Value(8.4)), b_62651})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62646, NM(302), SITE(86767))))))}; invoke(t144040, NM(210), SITE(86768), t144041, uint32_t(3)); }); });
}
(void)({ const Value t144042 = P15_62646; ({ const Value t144043[] = {add(a2_62650, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62648, a2_62650), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144042, NM(495), SITE(86769), t144043, uint32_t(10)); }); });
(void)({ const Value t144044 = P15_62646; ({ const Value t144045[] = {listed({listed({Value((num(a2_62650) - 0.2)), Value(38.8)}), listed({add(a2_62650, Value(2.1)), Value(45.0)}), listed({add(a2_62650, Value(4.2)), Value(53.0)}), listed({add(a2_62650, Value(6.3)), Value(45.0)}), listed({add(a2_62650, Value(8.6)), Value(38.8)})}), ({ const Value t144046 = P15_62646; ({ const Value t144047[] = {G.LEAD_1122}; invoke(t144046, NM(491), SITE(86770), t144047, uint32_t(1)); }); })}; invoke(t144044, NM(487), SITE(86771), t144045, uint32_t(2)); }); });
(void)({ const Value t144048[] = {P15_62646, add(a2_62650, Value(4.2)), Value(53.0)}; call(G.cross2_1129, undefined, t144048, uint32_t(3)); });
}
}
return undefined;
}
// capColour 41164
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value w_63199 = c[0]; Value i_63200 = c[1]; 
Value k_63201 = ({ const Value t145439[] = {get(get(w_63199, NM(104), SITE(87622)), NM(80), SITE(87623)), i_63200}; call(G.kindOf2_1242, undefined, t145439, uint32_t(2)); });
return ({ const Value t145448 = ({ const Value t145445 = ({ Value t145441; t145441 = ({ const Value t145443 = ({ const Value t145442 = element(G.SLABS_1177, k_63201); if (t145442.none()) goto L145440; get(t145442, NM(49), SITE(87624)); }); if (t145443.none()) goto L145440; element(t145443, 0.0); }); L145440: t145441; }); truthy(t145445) ? t145445 : ({ const Value t145444[] = {k_63201, i_63200}; call(G.ownColour_1226, undefined, t145444, uint32_t(2)); }); }); truthy(t145448) ? t145448 : (equal(k_63201, TX(529)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63201, TX(528)) ? element(({ const Value t145446[] = {w_63199, get(i_63200, NM(103), SITE(87625))}; call(G.bandsOf_1249, undefined, t145446, uint32_t(2)); }), 0.0) : (equal(k_63201, TX(530)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145447[] = {w_63199, i_63200}; call(G.inIndia_1251, undefined, t145447, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : null)))); });
}
// rect 41265
Value w9697(const Call& c) { (void)c;   const Value B14_63231 = c.fn->held_()[0]; const Value y_63248 = c.fn->held_()[1];  Value x_63279 = c[0]; Value u_63280 = c[1]; Value w_63281 = c[2]; Value h4_63282 = c[3]; Value f3_63283 = c[4]; Value s2_63284 = c[5]; 
return ({ const Value t145630 = B14_63231; ({ const Value t145631[] = {Value((3.0 + (num(x_63279) * 1.5))), ({ Value t145632 = add(y_63248, Value(0.2)); add(t145632, Value((num(u_63280) * 1.5))); }), Value((num(w_63281) * 1.5)), Value((num(h4_63282) * 1.5)), f3_63283, s2_63284}; invoke(t145630, NM(120), SITE(87731), t145631, uint32_t(6)); }); });
}
// face7 41466
Value f9726(Value a2_63448, Value b_63449, Value fill_63450, Value c2_63446, Value N8_63442, Value W9_63440, Value F6_63443) { 
(void)({ const Value t146120 = c2_63446; invoke(t146120, NM(119), SITE(88025), nullptr, uint32_t(0)); });
(void)({ const Value t146121 = c2_63446; ({ const Value t146122[] = {({ const Value t146123 = N8_63442; ({ const Value t146124[] = {get(W9_63440, NM(60), SITE(88026))}; invoke(t146123, NM(481), SITE(88027), t146124, uint32_t(1)); }); }), ({ const Value t146125 = N8_63442; ({ const Value t146126[] = {a2_63448}; invoke(t146125, NM(485), SITE(88028), t146126, uint32_t(1)); }); })}; invoke(t146121, NM(326), SITE(88029), t146122, uint32_t(2)); }); });
(void)({ const Value t146127 = c2_63446; ({ const Value t146128[] = {({ const Value t146129 = N8_63442; ({ const Value t146130[] = {get(W9_63440, NM(129), SITE(88030))}; invoke(t146129, NM(481), SITE(88031), t146130, uint32_t(1)); }); }), ({ const Value t146131 = N8_63442; ({ const Value t146132[] = {a2_63448}; invoke(t146131, NM(485), SITE(88032), t146132, uint32_t(1)); }); })}; invoke(t146127, NM(276), SITE(88033), t146128, uint32_t(2)); }); });
(void)({ const Value t146133 = c2_63446; ({ const Value t146134[] = {({ const Value t146135 = F6_63443; ({ const Value t146136[] = {get(W9_63440, NM(129), SITE(88034))}; invoke(t146135, NM(481), SITE(88035), t146136, uint32_t(1)); }); }), ({ const Value t146137 = F6_63443; ({ const Value t146138[] = {b_63449}; invoke(t146137, NM(485), SITE(88036), t146138, uint32_t(1)); }); })}; invoke(t146133, NM(276), SITE(88037), t146134, uint32_t(2)); }); });
(void)({ const Value t146139 = c2_63446; ({ const Value t146140[] = {({ const Value t146141 = F6_63443; ({ const Value t146142[] = {get(W9_63440, NM(60), SITE(88038))}; invoke(t146141, NM(481), SITE(88039), t146142, uint32_t(1)); }); }), ({ const Value t146143 = F6_63443; ({ const Value t146144[] = {b_63449}; invoke(t146143, NM(485), SITE(88040), t146144, uint32_t(1)); }); })}; invoke(t146139, NM(276), SITE(88041), t146140, uint32_t(2)); }); });
(void)({ const Value t146145 = c2_63446; invoke(t146145, NM(277), SITE(88042), nullptr, uint32_t(0)); });
(void)({ const Value t146146 = fill_63450; set(c2_63446, NM(27), t146146, SITE(88043)); t146146; });
(void)({ const Value t146147 = c2_63446; invoke(t146147, NM(204), SITE(88044), nullptr, uint32_t(0)); });
return undefined;
}
// function 42284
Value w9817(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63857 = c.fn->held_()[0]; const Value K2_63856 = c.fn->held_()[1]; const double w_63867 = num(c.fn->held_()[2]); const double h4_63866 = num(c.fn->held_()[3]);  Value a2_63888 = c[0]; 
return Value(({ double t147294 = f9814(a2_63888, K2_63856, i_63857, w_63867); Jmax(t147294, ({ double t147293 = f9813(a2_63888, h4_63866, i_63857); (t147293 + ({ double t147292 = (11.0 + (7.0 * std::fabs(num(({ const Value t147291[] = {get(i_63857, NM(516), SITE(88811)), Value(9.0), Value((num(a2_63888) * 9.0))}; call(G.noise_269, undefined, t147291, uint32_t(3)); }))))); (t147292 * (1.0 - (num(a2_63888) * num(a2_63888)))); })); })); }));
}
// function 42285
Value w9818(const Call& c) { (void)c;   const Value K2_63856 = c.fn->held_()[0]; const Value i_63857 = c.fn->held_()[1]; const double w_63867 = num(c.fn->held_()[2]);  Value a2_63889 = c[0]; 
return Value((f9814(a2_63889, K2_63856, i_63857, w_63867) - 1.5));
}
// oldtimers 43025
Value w9852(const Call& c) { (void)c;     Value K2_64167 = c[0]; Value q2_64168 = c[1]; Value T6_64169 = c[2]; 
Value P15_64170 = listed({TX(11701), TX(11702), TX(11703), TX(11704), TX(11705)});
(void)({ const Value t148167 = listed({TX(225), TX(265), TX(11706), TX(11707), TX(265)}); ({ const Value t148168[] = {Value(function(w9853, "", 2, {K2_64167, q2_64168, P15_64170, T6_64169}, 2))}; invoke(t148167, NM(21), SITE(89475), t148168, uint32_t(1)); }); });
{ double j_64173 = 0.0;
for (; (j_64173 < 6.0); (j_64173 = (j_64173 + 1.0))) {
(void)({ const Value t148170 = K2_64167; ({ const Value t148171[] = {Value(({ double t148172 = (num(get(q2_64168, NM(103), SITE(89476))) - 13.0); (t148172 + (j_64173 * 4.7)); })), Value((num(get(q2_64168, NM(522), SITE(89477))) - 0.9)), ({ Obj* t148173 = object(6); copyInto(t148173, ({ const Value t148174 = K2_64167; ({ const Value t148175[] = {({ Value t148176 = get(q2_64168, NM(532), SITE(89478)); add(t148176, Value(j_64173)); })}; invoke(t148174, NM(578), SITE(89479), t148175, uint32_t(1)); }); })); t148173->put(NM(297), Value(Jmod(j_64173, 3.0))); t148173->put(NM(597), TX(11708)); t148173->put(NM(361), (truthy(Jmod(j_64173, 2.0)) ? TX(509) : TX(1080))); t148173->put(NM(84), ((Jmod(j_64173, 3.0) == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); t148173->put(NM(370), Value((truthy(double(i32(j_64173) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148173}; })}; invoke(t148170, NM(579), SITE(89480), t148171, uint32_t(3)); }); });
} }
return undefined;
}
// tw 44184
Value f9914(double a2_64686, double b_64687, double d_64688, double h4_64689, double c2_64690, Value P15_64682, Value w_64683, Value s2_64684) { 
(void)({ const Value t149824 = P15_64682; ({ const Value t149825[] = {Value(a2_64686), Value(b_64687), Value(d_64688), Value(h4_64689), w_64683}; invoke(t149824, NM(496), SITE(90610), t149825, uint32_t(5)); }); });
(void)({ const Value t149826 = P15_64682; ({ const Value t149827[] = {listed({listed({Value((a2_64686 - 0.7)), Value((b_64687 + h4_64689))}), listed({Value((a2_64686 + (d_64688 / 2.0))), Value(((b_64687 + h4_64689) + c2_64690))}), listed({Value(((a2_64686 + d_64688) + 0.7)), Value((b_64687 + h4_64689))})}), ({ const Value t149828 = P15_64682; ({ const Value t149829[] = {s2_64684}; invoke(t149828, NM(491), SITE(90611), t149829, uint32_t(1)); }); })}; invoke(t149826, NM(487), SITE(90612), t149827, uint32_t(2)); }); });
return undefined;
}
// function 44684
Value w9945(const Call& c) { (void)c;   const double W9_64978 = num(c.fn->held_()[0]);  Value __64981 = c[0]; Value e_64982 = c[1]; 
return listed({listed({Value(((-W9_64978) + (num(e_64982) * 8.7))), Value(0.0)}), listed({Value(((-W9_64978) + (num(e_64982) * 8.7))), Value(10.4)})});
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
// function 47566
Value w10176(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10172(a2_66164, b_66165, c2_66166, n3_66167), Value(0.5), 0) ? (-1.0) : 1.0));
}
// zn 49892
double f10349(Value X_67029, Value zb_66991, Value edge8_67007, Value o_66989) { 
return ({ double t155201 = (num(zb_66991) - 0.5); Jmax(t155201, ({ double t155200 = ({ Value t155199 = ({ const Value t155198[] = {X_67029}; call(edge8_67007, undefined, t155198, uint32_t(1)); }); (num(t155199) - num(get(o_66989, NM(473), SITE(94050)))); }); (t155200 - num(get(o_66989, NM(472), SITE(94051)))); })); });
}
// curve3 50274
Value w10377(const Call& c) { (void)c;     Value d_67135 = c[0]; Value v_67136 = c[1]; Value a2_67137 = c[2]; Value j_67138 = c[3]; Value T6_67139 = c[4]; 
double V5_67140 = (num(v_67136) * num(T6_67139)); double A3_67141 = ((num(a2_67137) * num(T6_67139)) * num(T6_67139)); double J4_67142 = (((num(j_67138) * num(T6_67139)) * num(T6_67139)) * num(T6_67139)); double p_67143 = (((num(d_67135) - V5_67140) - (A3_67141 / 2.0)) - (J4_67142 / 6.0)); double q2_67144 = (((-V5_67140) - A3_67141) - (J4_67142 / 2.0)); double r4_67145 = ((-A3_67141) - J4_67142); double s2_67146 = (-J4_67142);
return made(SHAPE(1613), {T6_67139, Value(V5_67140), Value(A3_67141), Value(J4_67142), listed({Value(((((35.0 * p_67143) - (15.0 * q2_67144)) + (2.5 * r4_67145)) - (s2_67146 / 6.0))), Value((((((-84.0) * p_67143) + (39.0 * q2_67144)) - (7.0 * r4_67145)) + (s2_67146 / 2.0))), Value(((((70.0 * p_67143) - (34.0 * q2_67144)) + (6.5 * r4_67145)) - (s2_67146 / 2.0))), Value((((((-20.0) * p_67143) + (10.0 * q2_67144)) - (2.0 * r4_67145)) + (s2_67146 / 6.0)))})});
}
// function 50765
Value w10421(const Call& c) { (void)c;     Value i_67245 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_67245) * 0.61))), TX(11816)});
}
// pick2 51440
Value w10446(const Call& c) { (void)c;     Value list5_67314 = c[0]; Value r4_67315 = c[1]; 
double a2_67316 = (num(r4_67315) * num(({ const Value t155657 = list5_67314; ({ const Value t155658[] = {Value(function(w10447, "", 2, {}, 2)), Value(0.0)}; invoke(t155657, NM(132), SITE(94252), t155658, uint32_t(2)); }); })));
for (Walk t155659(list5_67314); t155659.next();) { Value e_67319 = t155659.now();
if (((a2_67316 = ({ double t155660 = a2_67316; (t155660 - num(element(e_67319, 1.0))); })) <= 0.0)) {
return e_67319;
}
}
return element(list5_67314, 0.0);
}
// function 51993
Value w10498(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_67482 = c.fn->held_()[0]; const Value e_67481 = c.fn->held_()[1]; const Value S44_67480 = c.fn->held_()[2]; const Value name_67484 = c.fn->held_()[3]; Box* over25_67488 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_67489 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_67483 = num(c.fn->held_()[6]); const double wild3_67490 = num(c.fn->held_()[7]); const Value moto2_67487 = c.fn->held_()[8]; const bool law_67485 = truthy(c.fn->held_()[9]);  Value o2_67497 = c[0]; 
(void)({ const Value t156175 = self; ({ const Value t156176[] = {o2_67497, k0_67482, e_67481, S44_67480}; invoke(t156175, NM(1575), SITE(94794), t156176, uint32_t(4)); }); });
(void)({ const Value t156177 = name_67484; set(o2_67497, NM(765), t156177, SITE(94795)); t156177; });
(void)({ const Value t156178 = over25_67488->v; set(o2_67497, NM(159), t156178, SITE(94796)); t156178; });
(void)({ const Value t156179 = free4_67489->v; set(o2_67497, NM(710), t156179, SITE(94797)); t156179; });
(void)({ const double t156180 = cap5_67483; set(o2_67497, NM(440), Value(t156180), SITE(94798)); t156180; });
(void)({ const double t156181 = wild3_67490; set(o2_67497, NM(110), Value(t156181), SITE(94799)); t156181; });
(void)({ const bool t156182 = (!truthy(moto2_67487) && !law_67485); set(o2_67497, NM(2998), Value(t156182), SITE(94800)); t156182; });
return undefined;
}
// function 52722
Value w10588(const Call& c) { (void)c;   const Value s2_67870 = c.fn->held_()[0]; const Value x_67880 = c.fn->held_()[1];  Value o_67886 = c[0]; 
return Value(((!truthy(get(o_67886, NM(757), SITE(95857))) && less(get(o_67886, NM(103), SITE(95858)), s2_67870, 1)) && ({ Value t157204 = get(o_67886, NM(103), SITE(95859)); less(t157204, add(x_67880, Value(120.0)), 0); })));
}
// keep 52935
Value w10606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67970 = c[0]; 
if (truthy(({ const Value t157415 = ({ const Value t157412 = ({ const Value t157410 = ({ const Value t157409 = ({ const Value t157408 = ({ const Value t157407 = ({ const bool t157406 = (!truthy(get(o_67970, NM(2226), SITE(96086))) || less(get(o_67970, NM(370), SITE(96087)), Value(0.0), 0)); t157406 ? Value(t157406) : get(o_67970, NM(757), SITE(96088)); }); truthy(t157407) ? t157407 : get(o_67970, NM(838), SITE(96089)); }); truthy(t157408) ? t157408 : get(o_67970, NM(2980), SITE(96090)); }); truthy(t157409) ? t157409 : get(o_67970, NM(1144), SITE(96091)); }); truthy(t157410) ? t157410 : get(o_67970, NM(790), SITE(96092)); }); truthy(t157412) ? t157412 : Value(({ Value t157411 = get(o_67970, NM(2707), SITE(96093)); !equal(t157411, ({ 0.0; undefined; })); })); }); truthy(t157415) ? t157415 : ({ const Value t157413 = get(self, NM(117), SITE(96094)); ({ const Value t157414[] = {o_67970}; invoke(t157413, NM(443), SITE(96095), t157414, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t157416 = get(self, NM(117), SITE(96096)); ({ const Value t157417[] = {o_67970}; invoke(t157416, NM(2), SITE(96097), t157417, uint32_t(1)); }); });
if (({ Value t157418 = lengthOf(get(self, NM(117), SITE(96098)), SITE(96099)); less(t157418, Value(G.MOST5_1786), 1); })) {
{
Value s2_67971 = get(get(self, NM(807), SITE(96100)), NM(103), SITE(96101));
Box* far8_67972 = box(Value(0.0));
(void)({ const Value t157419 = get(self, NM(117), SITE(96102)); ({ const Value t157420[] = {Value(function(w10607, "", 2, {s2_67971, Value(reinterpret_cast<uint64_t>(far8_67972), 0), self}, 2))}; invoke(t157419, NM(21), SITE(96103), t157420, uint32_t(1)); }); });
(void)({ const Value t157421 = get(self, NM(117), SITE(96104)); ({ const Value t157422[] = {far8_67972->v, Value(1.0)}; invoke(t157421, NM(540), SITE(96105), t157422, uint32_t(2)); }); });
}
}
return undefined;
}
// strip 53938
Value w10695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_68479 = c[0]; Value t1_68480 = c[1]; Value o_68481 = c[2]; 
Value a2_68482 = get(self, NM(1565), SITE(97270)); Value i_68483 = ({ const Value t158614[] = {Value(Jround((num(t0_68479) / G.STEP4_1811))), Value(0.0), Value(G.SEE_1812)}; call(G.clamp4_264, undefined, t158614, uint32_t(3)); }); Value j_68484 = ({ const Value t158615[] = {Value(std::ceil((num(t1_68480) / G.STEP4_1811))), i_68483, Value(G.SEE_1812)}; call(G.clamp4_264, undefined, t158615, uint32_t(3)); });
double lo_68485 = 99.0; double hi_68486 = (-99.0);
{ Value k_68492 = i_68483;
for (; less(k_68492, j_68484, 2); (k_68492 = Value((num(k_68492) + 1.0)))) {
{
(void)(lo_68485 = ({ double t158617 = lo_68485; Jmin(t158617, num(element(a2_68482, k_68492))); }));
(void)(hi_68486 = ({ double t158618 = hi_68486; Jmax(t158618, num(element(a2_68482, k_68492))); }));
}
} }
if (truthy(({ const Value t158625 = ({ const Value t158619 = o_68481; !truthy(t158619) ? t158619 : Value(less(get(o_68481, NM(370), SITE(97271)), Value(0.0), 1)); }); !truthy(t158625) ? t158625 : Value((less(t0_68479, Value(1.2), 0) || (std::fabs(({ Value t158624 = ({ const Value t158620 = self; ({ const Value t158621[] = {get(self, NM(753), SITE(97272))}; invoke(t158620, NM(8), SITE(97273), t158621, uint32_t(1)); }); }); (num(t158624) - num(({ const Value t158622 = self; ({ const Value t158623[] = {get(self, NM(3016), SITE(97274))}; invoke(t158622, NM(8), SITE(97275), t158623, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_68493 = ({ const Value t158626 = self; ({ const Value t158627[] = {get(self, NM(753), SITE(97276))}; invoke(t158626, NM(8), SITE(97277), t158627, uint32_t(1)); }); });
(void)(lo_68485 = ({ double t158628 = lo_68485; Jmin(Jmin(t158628, num(g_68493)), Jmax(num(element(a2_68482, 0.0)), num(g_68493))); }));
(void)(hi_68486 = ({ double t158629 = hi_68486; Jmax(Jmax(t158629, num(g_68493)), Jmin(num(element(a2_68482, 0.0)), num(g_68493))); }));
}
}
Value h4_68487 = ({ const Value t158630[] = {get(self, NM(807), SITE(97278))}; call(G.halfOf_1802, undefined, t158630, uint32_t(1)); }); Value q2_68488 = get(get(self, NM(807), SITE(97279)), NM(707), SITE(97280)); Value z_68489 = ({ const Value t158631 = get(get(self, NM(807), SITE(97281)), NM(4), SITE(97282)); ({ const Value t158632[] = {(truthy(o_68481) ? get(o_68481, NM(103), SITE(97283)) : get(get(self, NM(807), SITE(97284)), NM(103), SITE(97285)))}; invoke(t158631, NM(661), SITE(97286), t158632, uint32_t(1)); }); }); double e_68490 = (truthy(({ const Value t158639 = ({ const Value t158637 = o_68481; !truthy(t158637) ? t158637 : Value(!equal(get(self, NM(152), SITE(97291)), null)); }); !truthy(t158639) ? t158639 : Value(({ double t158638 = lo_68485; (t158638 > (num(get(q2_68488, NM(126), SITE(97292))) - 0.5)); })); })) ? ({ Value t158636 = ({ double t158635 = ({ double t158634 = G.LANE_288; (t158634 * ({ Value t158633 = get(z_68489, NM(126), SITE(97287)); (num(t158633) - num(get(q2_68488, NM(126), SITE(97288)))); })); }); add(Value(t158635), get(z_68489, NM(1430), SITE(97289))); }); (num(t158636) - num(get(q2_68488, NM(1430), SITE(97290)))); }) : 0.0);
double off3_68491 = (({ Value t158640 = get(get(self, NM(807), SITE(97293)), NM(781), SITE(97294)); less(t158640, Value(Jmax((num(t1_68480) * num(get(get(self, NM(807), SITE(97295)), NM(296), SITE(97296)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1665), {Value((((({ double t158642 = G.OURS_289; (t158642 + ({ double t158641 = G.LANE_288; (t158641 * lo_68485); })); }) - num(h4_68487)) + e_68490) - off3_68491)), add(add(Value(({ double t158644 = G.OURS_289; (t158644 + ({ double t158643 = G.LANE_288; (t158643 * hi_68486); })); })), h4_68487), Value(e_68490)), t1_68480});
}
// side 54544
Value w10734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68783 = c[0]; Value c2_68784 = c[1]; 
return ({ const Value t159596[] = {({ Value t159603 = ({ const Value t159597 = self; ({ const Value t159598[] = {c2_68784}; invoke(t159597, NM(81), SITE(98294), t159598, uint32_t(1)); }); }); add(t159603, Value((num(({ Value t159602 = ({ Value t159601 = ({ const Value t159599[] = {c2_68784}; call(G.halfOf_1802, undefined, t159599, uint32_t(1)); }); add(t159601, ({ const Value t159600[] = {o_68783}; call(G.halfOf_1802, undefined, t159600, uint32_t(1)); })); }); add(t159602, Value((truthy(get(o_68783, NM(850), SITE(98295))) ? G.NEARER_1821 : G.BESIDE_1820))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t159596, uint32_t(3)); });
}
// tuck 54945
Value w10764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68965 = c[0]; Value a2_68966 = c[1]; Value A3_68967 = c[2]; Value was_68968 = c[3]; 
if ((((less(get(o_68965, NM(81), SITE(98948)), Value(0.12), 0) || less(get(o_68965, NM(296), SITE(98949)), Value(1.3), 1)) || less(get(A3_68967, NM(3090), SITE(98950)), Value(0.7), 1)) || less(get(A3_68967, NM(149), SITE(98951)), Value(9.0), 1))) {
return a2_68966;
}
double run9_68969 = Jmin(3.0, num(add(Value(0.5), ({ const Value t160210 = self; ({ const Value t160211[] = {o_68965, get(o_68965, NM(81), SITE(98952))}; invoke(t160210, NM(563), SITE(98953), t160211, uint32_t(2)); }); })))); bool free4_68970 = (less(get(A3_68967, NM(158), SITE(98954)), Value(1.2), 1) && ({ Value t160213 = ({ const Value t160212 = get(o_68965, NM(3085), SITE(98955)); truthy(t160212) ? t160212 : Value(0.0); }); less(t160213, Value((G.BACK2_1830 - 0.1)), 0); }));
if ((equal(was_68968, Value(2.0)) ? (free4_68970 && less(get(A3_68967, NM(149), SITE(98956)), Value((0.6 + run9_68969)), 0)) : (((less(get(A3_68967, NM(149), SITE(98957)), Value(0.75), 0) && less(get(o_68965, NM(296), SITE(98958)), Value(0.1), 0)) && free4_68970) && less(get(o_68965, NM(81), SITE(98959)), Value(0.2), 1)))) {
{
(void)({ const double t160214 = 2.0; set(o_68965, NM(3089), Value(t160214), SITE(98960)); t160214; });
return Value(0.0);
}
}
return (less(get(A3_68967, NM(149), SITE(98963)), Value(0.55), 1) ? Value(Jmax(num(a2_68966), (({ double t160215 = Jmin(1.3, (num(get(A3_68967, NM(149), SITE(98961))) - 0.3)); (t160215 - num(get(o_68965, NM(296), SITE(98962)))); }) * 1.5))) : a2_68966);
}
// wish 55141
Value w10782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69014 = c[0]; Value p_69015 = c[1]; 
Value v_69016 = (truthy(get(p_69015, NM(346), SITE(99093))) ? get(o_69014, NM(710), SITE(99089)) : Value(({ double t160353 = ({ Value t160351 = ({ const Value t160349 = self; ({ const Value t160350[] = {p_69015}; invoke(t160349, NM(721), SITE(99090), t160350, uint32_t(1)); }); }); (num(t160351) * num(get(o_69014, NM(116), SITE(99091)))); }); (t160353 * num(({ const Value t160352 = get(o_69014, NM(110), SITE(99092)); truthy(t160352) ? t160352 : Value(1.0); }))); })));
if (({ Value t160354 = v_69016; less(t160354, get(o_69014, NM(440), SITE(99094)), 1); })) {
(void)(v_69016 = get(o_69014, NM(440), SITE(99095)));
}
if (truthy(get(p_69015, NM(708), SITE(99096)))) {
(void)(v_69016 = Value(({ Value t160356 = v_69016; Jmin(num(t160356), ({ double t160355 = (num(get(p_69015, NM(708), SITE(99097))) / 3.6); (t160355 * num(get(o_69014, NM(159), SITE(99098)))); })); })));
}
if (less(get(p_69015, NM(722), SITE(99099)), Value(0.0001), 1)) {
(void)(v_69016 = Value(({ Value t160358 = v_69016; Jmin(num(t160358), std::sqrt(({ Value t160357 = get(o_69014, NM(271), SITE(99100)); (num(t160357) / num(get(p_69015, NM(722), SITE(99101)))); }))); })));
}
return Value(({ Value t160363 = v_69016; (num(t160363) * (1.0 - num(({ const Value t160362 = ({ Value t160360; t160360 = ({ const Value t160361 = get(get(self, NM(4), SITE(99102)), NM(668), SITE(99103)); if (t160361.none()) goto L160359; get(t160361, NM(721), SITE(99104)); }); L160359: t160360; }); truthy(t160362) ? t160362 : Value(0.0); })))); }));
}
// far8 55441
double f10818(Value x_69191, Value o_69174) { 
return ({ double t160854 = std::fabs(({ Value t160852 = get(x_69191, NM(103), SITE(99616)); (num(t160852) - num(get(o_69174, NM(103), SITE(99617)))); })); (t160854 - (num(({ Value t160853 = get(x_69191, NM(85), SITE(99618)); add(t160853, get(o_69174, NM(85), SITE(99619))); })) / 2.0)); });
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
// function 57107
Value w10925(const Call& c) { (void)c;   const Value q2_69827 = c.fn->held_()[0];  Value v_69829 = c[0]; 
return Value((1.0 + ({ double t162866 = (num(v_69829) - 1.0); (t162866 * num(get(q2_69827, NM(472), SITE(101914)))); })));
}
// mix6 57419
Value w10985(const Call& c) { (void)c;     Value a2_70165 = c[0]; Value b_70166 = c[1]; Value u_70167 = c[2]; 
return add(a2_70165, Value(((num(b_70166) - num(a2_70165)) * num(u_70167))));
}
// phone 57438
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value t_70185 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t163467[] = {Value((num(t_70185) * 7.0))}; call(G.sin4_1932, undefined, t163467, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// talk 57440
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value t_70187 = c[0]; 
return made(SHAPE(1709), {listed({Value((0.3 + (0.08 * num(({ const Value t163471[] = {Value((num(t_70187) * 2.3))}; call(G.sin4_1932, undefined, t163471, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163472[] = {Value((num(t_70187) * 3.1))}; call(G.sin4_1932, undefined, t163472, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t163473[] = {Value((num(t_70187) * 1.7))}; call(G.sin4_1932, undefined, t163473, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t163474[] = {Value(0.0), ({ const Value t163475[] = {Value((num(t_70187) * 1.9))}; call(G.sin4_1932, undefined, t163475, uint32_t(1)); })}; call(G.max4_1935, undefined, t163474, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t163476[] = {Value((num(t_70187) * 2.0))}; call(G.sin4_1932, undefined, t163476, uint32_t(1)); }))))});
}
// yawn 57467
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value t_70205 = c[0]; 
double a2_70206 = ({ Value t163507 = ({ const Value t163505[] = {t_70205, Value(0.2), Value(0.9)}; call(G.ease3_1942, undefined, t163505, uint32_t(3)); }); (num(t163507) * (1.0 - num(({ const Value t163506[] = {t_70205, Value(2.4), Value(3.2)}; call(G.ease3_1942, undefined, t163506, uint32_t(3)); })))); });
return made(SHAPE(1706), {Value(((-0.1) * a2_70206)), ({ const Value t163508[] = {G.D4_1945, listed({Value(0.13), Value(0.08)}), Value(a2_70206)}; call(G.mid2_1944, undefined, t163508, uint32_t(3)); }), ({ const Value t163509[] = {G.E_1946, listed({Value((-0.22)), Value(0.4)}), Value(a2_70206)}; call(G.mid2_1944, undefined, t163509, uint32_t(3)); }), Value(((-0.35) * a2_70206))});
}
// bow 57588
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value t_70285 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t163641[] = {t_70285, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1943, undefined, t163641, uint32_t(4)); })))), Value((0.2 * num(({ const Value t163642[] = {t_70285, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1943, undefined, t163642, uint32_t(4)); }))))});
}
// spot 61773
Value w11202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70666 = c[0]; 
Value p_70667 = get(self, NM(124), SITE(102420)); Value l_70668 = ({ const Value t164304 = ({ const Value t164302 = get(p_70667, NM(1087), SITE(102421)); ({ const Value t164303[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t164302, NM(70), SITE(102422), t164303, uint32_t(1)); }); }); ({ const Value t164305[] = {Value(function(w11204, "", 1, {}, 2))}; invoke(t164304, NM(16), SITE(102423), t164305, uint32_t(1)); }); });
if (truthy(get(p_70667, NM(678), SITE(102424)))) {
{ Value x_70672 = add(element(get(p_70667, NM(678), SITE(102425)), 0.0), Value(0.3));
for (; ({ Value t164307 = x_70672; less(t164307, element(get(p_70667, NM(678), SITE(102426)), 1.0), 0); }); (void)(x_70672 = add(x_70672, Value(0.9)))) {
(void)({ const Value t164308 = l_70668; ({ const Value t164309[] = {made(SHAPE(275), {x_70672, get(G.IN_2080, NM(149), SITE(102427)), TX(567)}), made(SHAPE(275), {x_70672, get(G.IN_2080, NM(158), SITE(102428)), TX(567)})}; invoke(t164308, NM(2), SITE(102429), t164309, uint32_t(2)); }); });
} }
}
Value f3_70669 = ({ const Value t164310 = l_70668; ({ const Value t164311[] = {Value(function(w11205, "", 1, {self}, 2))}; invoke(t164310, NM(70), SITE(102430), t164311, uint32_t(1)); }); });
return ({ const Value t164312 = S44_70666; ({ const Value t164313[] = {(truthy(lengthOf(f3_70669, SITE(102431))) ? f3_70669 : l_70668)}; invoke(t164312, NM(1137), SITE(102432), t164313, uint32_t(1)); }); });
}
// function 64065
Value w11365(const Call& c) { (void)c;     Value q2_71409 = c[0]; 
return get(q2_71409, NM(862), SITE(104443));
}
// breed 67730
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71508 = c[0]; 
return ({ const Value t167379 = S44_71508; ({ const Value t167380[] = {({ const Value t167382 = ({ Value t167381 = G.DOGS2_2176; element(t167381, get(get(S44_71508, NM(219), SITE(104710)), NM(104), SITE(104711))); }); truthy(t167382) ? t167382 : get(G.DOGS2_2176, NM(816), SITE(104712)); })}; invoke(t167379, NM(1137), SITE(104713), t167380, uint32_t(1)); }); });
}
// leave 70176
Value w11550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71983 = c[0]; Value x_71984 = c[1]; Value z_71985 = c[2]; Value t170040 = c[3]; if (t170040.undef()) t170040 = Value(60.0); Value secs2_71986 = t170040; Value t170041 = c[4]; if (t170041.undef()) t170041 = Value(object()); Value o_71987 = t170041; 
Value a2_71988 = ({ const Value t170042[] = {self, ({ Obj* t170043 = object(3); t170043->put(NM(1152), kind3_71983); t170043->put(NM(1151), add(get(get(self, NM(1093), SITE(106678)), NM(174), SITE(106679)), secs2_71986)); copyInto(t170043, o_71987); Value{t170043}; }), x_71984, z_71985}; construct(G.Actor_2227, t170042, uint32_t(4)); });
(void)({ const Value t170044 = get(get(self, NM(1093), SITE(106680)), NM(12), SITE(106681)); ({ const Value t170045[] = {a2_71988}; invoke(t170044, NM(2), SITE(106682), t170045, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1093), SITE(106683)), NM(12), SITE(106684)), SITE(106685)), Value(14.0), 1)) {
(void)({ const Value t170046 = get(get(self, NM(1093), SITE(106686)), NM(12), SITE(106687)); invoke(t170046, NM(224), SITE(106688), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71983, TX(42)) && !equal(({ Value t170048; t170048 = ({ const Value t170049 = get(get(self, NM(1093), SITE(106689)), NM(1145), SITE(106690)); if (t170049.none()) goto L170047; get(t170049, NM(104), SITE(106691)); }); L170047: t170048; }), TX(191)))) {
(void)({ const Value t170050 = self; ({ const Value t170051[] = {TX(11961), Value((-30.0)), a2_71988, ({ const Value t170052 = self; ({ const Value t170053[] = {Value(4.0), Value(9.0)}; invoke(t170052, NM(126), SITE(106692), t170053, uint32_t(2)); }); })}; invoke(t170050, NM(1122), SITE(106693), t170051, uint32_t(4)); }); });
}
return a2_71988;
}
// side 70233
Value w11564(const Call& c) { Globals& G = *now_; (void)c;   const Value g_72007 = c.fn->held_()[0]; const bool near14_72010 = truthy(c.fn->held_()[1]);   
double w_72011 = ((num(({ const Value t170092[] = {g_72007}; call(G.width_1758, undefined, t170092, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t170095 = f11561(g_72007); add(Value(t170095), (near14_72010 ? Value((-num(({ const Value t170093[] = {Value(1.35), Value(w_72011)}; call(G.max9_2213, undefined, t170093, uint32_t(2)); })))) : ({ const Value t170094[] = {Value(1.45), Value(w_72011)}; call(G.max9_2213, undefined, t170094, uint32_t(2)); }))); });
}
// function 70623
Value w11626(const Call& c) { (void)c;     Value q2_72189 = c[0]; 
return element(get(q2_72189, NM(140), SITE(107415)), 1.0);
}
// guitarcase 71084
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72642 = c[0]; Value a2_72643 = c[1]; Value x_72644 = c[2]; Value y_72645 = c[3]; Value m3_72646 = c[4]; Value t_72647 = c[5]; Value line10_72648 = c[6]; 
Value P15_72649 = ({ const Value t171517[] = {K2_72642, a2_72643, x_72644, y_72645, m3_72646, line10_72648}; call(G.pen2_2236, undefined, t171517, uint32_t(6)); });
(void)({ const Value t171518 = P15_72649; ({ const Value t171519[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t171520[] = {TX(649)}; call(t_72647, undefined, t171520, uint32_t(1)); })}; invoke(t171518, NM(509), SITE(107929), t171519, uint32_t(2)); }); });
if (truthy(get(a2_72643, NM(3149), SITE(107930)))) {
{ double i_72650 = 0.0;
for (; ({ double t171523 = i_72650; less(Value(t171523), ({ const Value t171522[] = {Value(5.0), get(a2_72643, NM(3149), SITE(107931))}; call(G.min9_2212, undefined, t171522, uint32_t(2)); }), 0); }); (i_72650 = (i_72650 + 1.0))) {
(void)({ const Value t171524 = P15_72649; ({ const Value t171525[] = {Value(((-0.3) + (i_72650 * 0.14))), Value(0.13), Value(0.025), ({ const Value t171526[] = {TX(782)}; call(t_72647, undefined, t171526, uint32_t(1)); }), Value(false)}; invoke(t171524, NM(349), SITE(107932), t171525, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 74162
Value w11957(const Call& c) { (void)c;     const Value t173845 = listOf(c[0]); Value z_73903 = element(t173845, 0.0); Value gap3_73904 = element(t173845, 1.0); Value far8_73905 = element(t173845, 2.0); Value i_73906 = c[1]; 
return made(SHAPE(1837), {TX(1805), z_73903, gap3_73904, (truthy(far8_73905) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73905) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73905) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73906});
}
// pick 75277
Value w12005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74145 = c[0]; 
double r4_74146 = ({ Value t174662 = ({ const Value t174659 = self; invoke(t174659, NM(1391), SITE(110001), nullptr, uint32_t(0)); }); (num(t174662) * num(({ const Value t174660 = l_74145; ({ const Value t174661[] = {Value(function(w12006, "", 2, {}, 2)), Value(0.0)}; invoke(t174660, NM(132), SITE(110002), t174661, uint32_t(2)); }); }))); });
for (Walk t174663(l_74145); t174663.next();) { Value e_74149 = t174663.now();
if (((r4_74146 = ({ double t174664 = r4_74146; (t174664 - num(element(e_74149, 1.0))); })) <= 0.0)) {
return element(e_74149, 0.0);
}
}
return ({ Value t174666; t174666 = ({ const Value t174667 = element(l_74145, 0.0); if (t174667.none()) goto L174665; element(t174667, 0.0); }); L174665: t174666; });
}
// wide4 77588
double f12187(Value z_75417, Value box11_75402, double E2_75408, Value f3_75403) { 
return ((({ Value t178160 = get(box11_75402, NM(4), SITE(112978)); (num(t178160) * num(add(z_75417, Value(E2_75408)))); }) / num(f3_75403)) + 6.0);
}
// function 78611
Value w12287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76051 = c.fn->held_()[0]; const Value f3_76052 = c.fn->held_()[1]; const Value d_76053 = c.fn->held_()[2]; const Value w_76054 = c.fn->held_()[3];  Value p2_76066 = c[0]; 
return ({ const Value t179533[] = {p2_76066, s2_76051, f3_76052, d_76053, w_76054}; call(G.head3_2480, undefined, t179533, uint32_t(5)); });
}
// function 79805
Value w12408(const Call& c) { (void)c;     Value v_76479 = c[0]; 
return Value((num(v_76479) * 0.8));
}
// function 79954
Value w12424(const Call& c) { (void)c;   const Value f3_76619 = c.fn->held_()[0]; const Value dz_76620 = c.fn->held_()[1]; const Value PX_76616 = c.fn->held_()[2]; const Value PY_76617 = c.fn->held_()[3]; const Value H7_76627 = c.fn->held_()[4]; const Value box11_76614 = c.fn->held_()[5]; const Value right3_76615 = c.fn->held_()[6]; const Value c2_76624 = c.fn->held_()[7]; const Value css12_76621 = c.fn->held_()[8]; const Value mixc18_76622 = c.fn->held_()[9]; const Value K2_76613 = c.fn->held_()[10]; const Value L5_76623 = c.fn->held_()[11]; const Value WHITE36_76625 = c.fn->held_()[12]; const Value BLACK23_76626 = c.fn->held_()[13];  const Value t180677 = listOf(c[0]); Value k_76631 = element(t180677, 0.0); Value l_76632 = element(t180677, 1.0); 
return listed({Value(((num(k_76631) * 1.2) - 0.3)), Value(function(w12425, "", 0, {l_76632, f3_76619, dz_76620, PX_76616, PY_76617, H7_76627, box11_76614, right3_76615, c2_76624, css12_76621, mixc18_76622, K2_76613, L5_76623, WHITE36_76625, BLACK23_76626}, 2))});
}
// cone2 82001
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77239 = c[0]; 
Value l_77240 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77241 = 0.0;
for (; (i_77241 < 30.0); (i_77241 = (i_77241 + 1.0))) {
{
double y_77242 = (0.14 + ((0.82 * i_77241) / 30.0)); double d_77243 = (truthy(double(i32(i_77241) & i32(1.0))) ? 1.0 : (-1.0)); double w_77244 = ((((1.0 - y_77242) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181895[] = {s2_77239, Value(i_77241)}; call(G.hash_268, undefined, t181895, uint32_t(2)); })))));
(void)({ const Value t181896 = l_77240; ({ const Value t181897[] = {listed({Value(0.0), Value(y_77242), Value(((d_77243 * w_77244) * 0.6)), Value((y_77242 - 0.012)), Value(1.0)}), listed({Value(((d_77243 * w_77244) * 0.6)), Value((y_77242 - 0.012)), Value((d_77243 * w_77244)), Value((y_77242 + 0.012)), Value(1.0)})}; invoke(t181896, NM(2), SITE(115315), t181897, uint32_t(2)); }); });
if ((y_77242 < 0.75)) {
(void)({ const Value t181898 = l_77240; ({ const Value t181899[] = {listed({Value(((d_77243 * w_77244) * 0.55)), Value((y_77242 - 0.01)), Value(((d_77243 * w_77244) * 0.62)), Value((y_77242 - 0.035)), Value(1.0)})}; invoke(t181898, NM(2), SITE(115316), t181899, uint32_t(1)); }); });
}
}
} }
return l_77240;
}
// r 87994
Value w12632(const Call& c) { (void)c;   const Value T6_77976 = c.fn->held_()[0]; const Value e_77977 = c.fn->held_()[1];  Value n3_77978 = c[0]; 
return (equal(n3_77978, Value(3.0)) ? ({ Value t183789 = ({ const Value t183787 = T6_77976; ({ const Value t183788[] = {Value(3.0)}; invoke(t183787, NM(61), SITE(116416), t183788, uint32_t(1)); }); }); add(t183789, Value((num(e_77977) * 0.5))); }) : ({ const Value t183790 = T6_77976; ({ const Value t183791[] = {n3_77978}; invoke(t183790, NM(61), SITE(116417), t183791, uint32_t(1)); }); }));
}
// mat5 88458
Value f12701(Value q2_78283, Value a2_78284, Value css12_78278, Value mixc18_78279, Value K2_78276, Value z_78277, Value L5_78280, double dark5_78281) { if (missing(a2_78284)) a2_78284 = Value(1.0); 
return ({ const Value t184492[] = {({ const Value t184493[] = {({ const Value t184494 = K2_78276; ({ const Value t184495[] = {z_78277, ({ const Value t184496 = L5_78280; ({ const Value t184497[] = {q2_78283}; invoke(t184496, NM(193), SITE(116833), t184497, uint32_t(1)); }); })}; invoke(t184494, NM(372), SITE(116834), t184495, uint32_t(2)); }); }), get(L5_78280, NM(104), SITE(116835)), Value(dark5_78281)}; call(mixc18_78279, undefined, t184493, uint32_t(3)); }), a2_78284}; call(css12_78278, undefined, t184492, uint32_t(2)); });
}
Value w12701(const Call& c) { (void)c; const Value css12_78278 = c.fn->held_()[0]; const Value mixc18_78279 = c.fn->held_()[1]; const Value K2_78276 = c.fn->held_()[2]; const Value z_78277 = c.fn->held_()[3]; const Value L5_78280 = c.fn->held_()[4]; const double dark5_78281 = num(c.fn->held_()[5]); return Value(f12701(c[0], c[1], css12_78278, mixc18_78279, K2_78276, z_78277, L5_78280, dark5_78281)); }
// function 88772
Value w12737(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78451 = c.fn->held_()[0];  Value K2_78452 = c[0]; Value i_78453 = c[1]; Value T6_78454 = c[2]; 
if (!truthy(({ const Value t184832[] = {K2_78452, i_78453}; call(G.wet3_2793, undefined, t184832, uint32_t(2)); }))) {
return ({ const Value t184833[] = {K2_78452, i_78453, T6_78454}; call(f3_78451, undefined, t184833, uint32_t(3)); });
}
Value z_78455 = add(({ const Value t184834[] = {get(K2_78452, NM(515), SITE(117068)), get(i_78453, NM(103), SITE(117069))}; call(G.far3_1114, undefined, t184834, uint32_t(2)); }), Value(24.0));
if (less(z_78455, Value(200.0), 0)) {
return undefined;
}
double m3_78456 = ({ Value t184835 = get(K2_78452, NM(116), SITE(117070)); (num(t184835) / num(add(z_78455, get(K2_78452, NM(517), SITE(117071))))); });
(void)({ const Value t184836[] = {K2_78452, ({ Obj* t184837 = object(2); copyInto(t184837, i_78453); t184837->put(NM(522), z_78455); Value{t184837}; }), ({ Obj* t184838 = object(5); copyInto(t184838, T6_78454); t184838->put(NM(481), ({ const Value t184839 = K2_78452; ({ const Value t184840[] = {get(i_78453, NM(103), SITE(117072)), z_78455}; invoke(t184839, NM(523), SITE(117073), t184840, uint32_t(2)); }); })); t184838->put(NM(8), add(({ const Value t184841 = K2_78452; ({ const Value t184842[] = {({ const Value t184843 = get(K2_78452, NM(104), SITE(117074)); ({ const Value t184844[] = {get(i_78453, NM(103), SITE(117075)), z_78455}; invoke(t184843, NM(81), SITE(117076), t184844, uint32_t(2)); }); }), z_78455}; invoke(t184841, NM(524), SITE(117077), t184842, uint32_t(2)); }); }), Value(1.0))); t184838->put(NM(302), Value(m3_78456)); t184838->put(NM(484), ({ const Value t184845[] = {K2_78452, z_78455}; call(G.near23_2780, undefined, t184845, uint32_t(2)); })); Value{t184838}; })}; call(f3_78451, undefined, t184836, uint32_t(3)); });
return undefined;
}
// postbus 89431
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78738 = c[0]; Value q2_78739 = c[1]; Value T6_78740 = c[2]; 
(void)({ const Value t185372 = K2_78738; ({ const Value t185373[] = {made(SHAPE(1548), {TX(2193), get(q2_78739, NM(103), SITE(117411)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78738, NM(207), SITE(117412)), NM(577), SITE(117413)), Value(1.0), 1))}), get(q2_78739, NM(522), SITE(117414)), Value(function(w12810, "", 1, {K2_78738, q2_78739}, 2))}; invoke(t185372, NM(1604), SITE(117415), t185373, uint32_t(3)); }); });
if (truthy(({ const Value t185374[] = {K2_78738}; call(G.out4_2813, undefined, t185374, uint32_t(1)); }))) {
{ double e_78742 = 0.0;
for (; (e_78742 < 4.0); (e_78742 = (e_78742 + 1.0))) {
(void)({ const Value t185376[] = {K2_78738, q2_78739, Value((7.2 + (e_78742 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_78742) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78742) & i32(1.0))) ? TX(510) : TX(1393))}), Value(e_78742)}; call(G.one6_2816, undefined, t185376, uint32_t(5)); });
} }
}
return undefined;
}
// open4 89536
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value e_78803 = c[0]; 
return ({ const Value t185548 = ({ const Value t185546[] = {e_78803}; call(G.warm7_2824, undefined, t185546, uint32_t(1)); }); !truthy(t185548) ? t185548 : ({ const Value t185547[] = {e_78803}; call(G.day3_2826, undefined, t185547, uint32_t(1)); }); });
}
// range2 91824
Value w13031(const Call& c) { (void)c;     Value near__79873 = c[0]; Value far_2_79874 = c[1]; Value w_79875 = c[2]; 
return Value(function(w13032, "", 5, {near__79873, far_2_79874, w_79875}, 2));
}
// share3 91869
Value w13041(const Call& c) { (void)c;     Value K2_79941 = c[0]; Value k_79942 = c[1]; 
return Value(function(w13042, "", 1, {K2_79941, k_79942}, 2));
}
// share 92193
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80004 = c.fn->held_()[0]; const Value sd_80013 = c.fn->held_()[1]; const Value n3_80005 = c.fn->held_()[2]; const Value z_80006 = c.fn->held_()[3];  Value X_80022 = c[0]; 
return Value(({ Value t188702 = ({ const Value t188698 = ({ const Value t188697[] = {K2_80004, TX(6766)}; call(G.share3_2917, undefined, t188697, uint32_t(2)); }); ({ const Value t188699[] = {X_80022}; call(t188698, undefined, t188699, uint32_t(1)); }); }); (num(t188702) * num(({ const Value t188700[] = {({ const Value t188701[] = {sd_80013, add(Value(1757.0), n3_80005), Value((num(X_80022) / (num(z_80006) * 0.5)))}; call(G.noise_269, undefined, t188701, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t188700, uint32_t(3)); }))); }));
}
// lightLine 92263
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80029 = c[0]; Value P15_80030 = c[1]; Value l_80031 = c[2]; Value q2_80032 = c[3]; Value t188710 = c[4]; if (t188710.undef()) t188710 = Value(1.6); Value w_80033 = t188710; 
if (equal(Value(kindOf(q2_80032)), TX(1963))) {
return ({ ({ const bool t188712 = less(get(get(K2_80029, NM(207), SITE(119406)), NM(65), SITE(119407)), Value(0.02), 0); t188712 ? Value(t188712) : ({ const Value t188711[] = {K2_80029, P15_80030, Value(function(w13069, "", 2, {l_80031, q2_80032, w_80033}, 2))}; call(G.alive_2632, undefined, t188711, uint32_t(3)); }); }); undefined; });
}
Value d_80034 = get(get(K2_80029, NM(207), SITE(119408)), NM(65), SITE(119409));
if (less(d_80034, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t188713 = P15_80030; ({ const Value t188714[] = {l_80031, ({ const Value t188715 = K2_80029; ({ const Value t188716[] = {q2_80032, Value((0.24 * num(d_80034)))}; invoke(t188715, NM(479), SITE(119410), t188716, uint32_t(2)); }); }), Value((num(w_80033) * 3.0))}; invoke(t188713, NM(210), SITE(119411), t188714, uint32_t(3)); }); });
(void)({ const Value t188717 = P15_80030; ({ const Value t188718[] = {l_80031, ({ const Value t188719 = K2_80029; ({ const Value t188720[] = {({ const Value t188721 = K2_80029; ({ const Value t188722[] = {q2_80032, G.WHITE3_1030, Value(0.3)}; invoke(t188721, NM(480), SITE(119412), t188722, uint32_t(3)); }); }), Value((0.92 * num(d_80034)))}; invoke(t188719, NM(479), SITE(119413), t188720, uint32_t(2)); }); }), w_80033}; invoke(t188717, NM(210), SITE(119414), t188718, uint32_t(3)); }); });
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
// logcabins 94556
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80814 = c[0]; Value i_80815 = c[1]; Value T6_80816 = c[2]; 
Value P15_80817 = ({ const Value t190508[] = {K2_80814, T6_80816, made(SHAPE(273), {Value((less(({ const Value t190509 = T6_80816; ({ const Value t190510[] = {Value(1.0)}; invoke(t190509, NM(61), SITE(120513), t190510, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190508, uint32_t(3)); }); Value log_80818 = ({ Value t190511 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t190511, double(i32(num(get(i_80815, NM(516), SITE(120514)))) & i32(1.0))); });
for (Walk t190512(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t190512.next();) { const Value t190513 = listOf(t190512.now()); Value a2_80819 = element(t190513, 0.0); Value b_80820 = element(t190513, 1.0); Value w_80821 = element(t190513, 2.0);
{
(void)({ const Value t190514 = P15_80817; ({ const Value t190515[] = {a2_80819, b_80820, w_80821, Value(3.0), Value((num(w_80821) * 0.42)), log_80818, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t190514, NM(494), SITE(120515), t190515, uint32_t(8)); }); });
if (less(get(P15_80817, NM(302), SITE(120516)), Value(1.8), 1)) {
(void)({ const Value t190516 = P15_80817; ({ const Value t190517[] = {({ const Value t190518 = global(NM(122), SITE(120517)); ({ const Value t190519[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13235, "", 2, {a2_80819, b_80820, w_80821}, 2))}; invoke(t190518, NM(123), SITE(120518), t190519, uint32_t(2)); }); }), ({ const Value t190520 = log_80818; ({ const Value t190521[] = {Value(function(w13236, "", 1, {}, 2))}; invoke(t190520, NM(16), SITE(120519), t190521, uint32_t(1)); }); }), Value(0.8)}; invoke(t190516, NM(210), SITE(120520), t190517, uint32_t(3)); }); });
}
(void)({ const Value t190522 = P15_80817; ({ const Value t190523[] = {add(a2_80819, Value(1.2)), add(b_80820, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80821) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80815, NM(516), SITE(120521)), a2_80819), made(SHAPE(67), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t190522, NM(495), SITE(120522), t190523, uint32_t(10)); }); });
(void)({ const Value t190524 = P15_80817; ({ const Value t190525[] = {Value((num(add(a2_80819, Value((num(w_80821) / 2.0)))) - 0.6)), b_80820, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t190524, NM(488), SITE(120523), t190525, uint32_t(5)); }); });
(void)({ const Value t190526 = P15_80817; ({ const Value t190527[] = {add(a2_80819, Value((num(w_80821) * 0.74))), ({ Value t190528 = add(b_80820, Value(3.0)); add(t190528, Value((num(w_80821) * 0.14))); }), Value(1.1), Value((num(w_80821) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t190526, NM(488), SITE(120524), t190527, uint32_t(5)); }); });
if (less(get(get(K2_80814, NM(504), SITE(120525)), NM(608), SITE(120526)), Value(10.0), 0)) {
(void)({ const Value t190529 = P15_80817; ({ const Value t190530[] = {add(add(a2_80819, Value((num(w_80821) * 0.74))), Value(0.5)), ({ Value t190531 = add(b_80820, Value(3.4)); add(t190531, Value((num(w_80821) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t190529, NM(499), SITE(120527), t190530, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190532 = P15_80817; ({ const Value t190533[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t190532, NM(488), SITE(120528), t190533, uint32_t(5)); }); });
for (Walk t190534(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t190534.next();) { const Value t190535 = listOf(t190534.now()); Value a2_80825 = element(t190535, 0.0); Value h4_80826 = element(t190535, 1.0);
(void)({ const Value t190536 = P15_80817; ({ const Value t190537[] = {a2_80825, Value(0.0), h4_80826, TX(499), Value(double(i32(num(a2_80825)) & i32(7.0)))}; invoke(t190536, NM(500), SITE(120529), t190537, uint32_t(5)); }); });
}
(void)({ const Value t190538[] = {K2_80814, i_80815, Value((num(get(i_80815, NM(522), SITE(120530))) - 1.0)), listed({listed({Value((-9.0)), TX(1738), ({ Value t190539 = G.PAINT_3012; element(t190539, Jmod(num(get(i_80815, NM(516), SITE(120531))), 7.0)); })})})}; call(G.cars2_3009, undefined, t190538, uint32_t(4)); });
(void)({ const Value t190540[] = {K2_80814, i_80815, Value((num(get(i_80815, NM(522), SITE(120532))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(124), {TX(1080), Value(1.0)})})})}; call(G.people3_3008, undefined, t190540, uint32_t(4)); });
return undefined;
}
// function 94853
Value w13261(const Call& c) { (void)c;     Value a2_80993 = c[0]; 
return listed({listed({Value((num(a2_80993) * 0.8)), Value(21.0)}), listed({Value((num(a2_80993) * 1.2)), Value(27.0)})});
}
// function 95911
Value w13383(const Call& c) { (void)c;     Value a2_81677 = c[0]; 
return listed({listed({a2_81677, Value(0.0)}), listed({Value((num(a2_81677) - 0.1)), Value(1.3)})});
}
// pumpkids 98683
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83232 = c[0]; Value q2_83233 = c[1]; Value T6_83234 = c[2]; 
Value P15_83235 = ({ const Value t196138[] = {K2_83232, q2_83233, T6_83234}; call(G.straight3_3121, undefined, t196138, uint32_t(3)); }); Value iron_83236 = ({ const Value t196139 = T6_83234; ({ const Value t196140[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t196139, NM(204), SITE(123840), t196140, uint32_t(1)); }); }); double a2_83237 = (std::sin((num(get(K2_83232, NM(507), SITE(123841))) * 3.0)) * 0.3);
(void)({ const Value t196141 = P15_83235; ({ const Value t196142[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t196143 = T6_83234; ({ const Value t196144[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t196143, NM(204), SITE(123842), t196144, uint32_t(1)); }); })}; invoke(t196141, NM(488), SITE(123843), t196142, uint32_t(5)); }); });
(void)({ const Value t196145 = P15_83235; ({ const Value t196146[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_83236}; invoke(t196145, NM(488), SITE(123844), t196146, uint32_t(5)); }); });
(void)({ const Value t196147 = P15_83235; ({ const Value t196148[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_83237))})})}), iron_83236, Value(Jmax(1.8, (0.08 * num(get(P15_83235, NM(302), SITE(123845))))))}; invoke(t196147, NM(210), SITE(123846), t196148, uint32_t(3)); }); });
if (less(get(get(K2_83232, NM(207), SITE(123847)), NM(502), SITE(123848)), Value(0.2), 1)) {
(void)({ const Value t196149 = P15_83235; ({ const Value t196150[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t196151 = K2_83232; ({ const Value t196152[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t196151, NM(479), SITE(123849), t196152, uint32_t(2)); }); }), Value(1.4)}; invoke(t196149, NM(210), SITE(123850), t196150, uint32_t(3)); }); });
}
(void)({ const Value t196153[] = {P15_83235, ({ const Value t196154 = T6_83234; ({ const Value t196155[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196154, NM(204), SITE(123851), t196155, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3127, undefined, t196153, uint32_t(3)); });
(void)({ const Value t196156 = P15_83235; ({ const Value t196157[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t196158 = T6_83234; ({ const Value t196159[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196158, NM(204), SITE(123852), t196159, uint32_t(1)); }); })}; invoke(t196156, NM(487), SITE(123853), t196157, uint32_t(2)); }); });
(void)({ const Value t196160 = K2_83232; ({ const Value t196161[] = {Value((num(get(q2_83233, NM(103), SITE(123854))) - 1.25)), get(q2_83233, NM(522), SITE(123855)), ({ Obj* t196162 = object(4); copyInto(t196162, ({ const Value t196163 = K2_83232; ({ const Value t196164[] = {get(q2_83233, NM(532), SITE(123856))}; invoke(t196163, NM(578), SITE(123857), t196164, uint32_t(1)); }); })); t196162->put(NM(152), Value(0.74)); t196162->put(NM(361), TX(1080)); t196162->put(NM(370), Value(1.0)); Value{t196162}; })}; invoke(t196160, NM(579), SITE(123858), t196161, uint32_t(3)); }); });
{ double j_83238 = 0.0;
for (; ({ double t196167 = j_83238; less(Value(t196167), ({ const Value t196166[] = {T6_83234, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t196166, uint32_t(4)); }), 0); }); (j_83238 = (j_83238 + 1.0))) {
(void)({ const Value t196168 = K2_83232; ({ const Value t196169[] = {({ Value t196170 = add(get(q2_83233, NM(103), SITE(123859)), Value(1.5)); add(t196170, Value((j_83238 * 0.8))); }), ({ Value t196171 = get(q2_83233, NM(522), SITE(123860)); add(t196171, Value((0.2 * j_83238))); }), ({ Obj* t196172 = object(4); copyInto(t196172, ({ const Value t196173 = K2_83232; ({ const Value t196174[] = {add(({ Value t196175 = get(q2_83233, NM(532), SITE(123861)); add(t196175, Value(j_83238)); }), Value(1.0))}; invoke(t196173, NM(578), SITE(123862), t196174, uint32_t(1)); }); })); t196172->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t196176 = T6_83234; ({ const Value t196177[] = {Value((9.0 + j_83238))}; invoke(t196176, NM(61), SITE(123863), t196177, uint32_t(1)); }); })))))); t196172->put(NM(361), ((j_83238 == 1.0) ? TX(1417) : TX(509))); t196172->put(NM(370), Value((-1.0))); Value{t196172}; })}; invoke(t196168, NM(579), SITE(123864), t196169, uint32_t(3)); }); });
} }
return undefined;
}
// lampOn2 98939
Value w13719(const Call& c) { (void)c;      
return Value(1.0);
}
// top3 99466
double f13784(double a2_83765, double h4_83757, Value i_83748) { Globals& G = *now_; 
return ((h4_83757 * (1.0 - (0.28 * Jpow(std::fabs(a2_83765), 1.6)))) + (6.0 * num(({ const Value t197890[] = {get(i_83748, NM(516), SITE(125071)), Value(3.0), Value((a2_83765 * 5.0))}; call(G.noise_269, undefined, t197890, uint32_t(3)); }))));
}
// bank4 100188
Value w13819(const Call& c) { (void)c;     Value K2_83983 = c[0]; Value i_83984 = c[1]; Value T6_83985 = c[2]; Value w_83986 = c[3]; 
const Value t198565 = K2_83983; needObject(t198565); Value c2_83987 = get(t198565, NM(186), SITE(125469)); Value m3_83988 = get(T6_83985, NM(302), SITE(125470)); double n3_83989 = 8.0; Value low9_83991 = ({ const Value t198566 = global(NM(122), SITE(125471)); ({ const Value t198567[] = {made(SHAPE(6), {Value((n3_83989 + 1.0))}), Value(function(w13821, "", 2, {K2_83983, i_83984, T6_83985, w_83986, Value(n3_83989)}, 2))}; invoke(t198566, NM(123), SITE(125472), t198567, uint32_t(2)); }); });
if (({ Value t198570 = ({ const Value t198568 = global(NM(14), SITE(125473)); ({ Arr* t198569 = array(1); spread(t198569, low9_83991); const Value t198569r = invoke(t198568, NM(130), SITE(125474), t198569->a, uint32_t(t198569->n)); keep(t198569); t198569r; }); }); less(t198570, Value((0.35 * num(m3_83988))), 0); })) {
return undefined;
}
double l_83992 = (Jmax(0.0, num(element(low9_83991, 0.0))) / num(m3_83988)); double r4_83993 = (Jmax(0.0, num(element(low9_83991, n3_83989))) / num(m3_83988));
(void)({ const Value t198571 = c2_83987; invoke(t198571, NM(119), SITE(125475), nullptr, uint32_t(0)); });
(void)({ const Value t198572 = c2_83987; ({ const Value t198573[] = {Value(({ Value t198574 = get(T6_83985, NM(481), SITE(125476)); (num(t198574) - (num(w_83986) * num(m3_83988))); })), get(T6_83985, NM(8), SITE(125477))}; invoke(t198572, NM(326), SITE(125478), t198573, uint32_t(2)); }); });
(void)({ const Value t198575 = c2_83987; ({ const Value t198576[] = {({ Value t198577 = get(T6_83985, NM(481), SITE(125479)); add(t198577, Value((num(w_83986) * num(m3_83988)))); }), get(T6_83985, NM(8), SITE(125480))}; invoke(t198575, NM(276), SITE(125481), t198576, uint32_t(2)); }); });
(void)({ const Value t198578 = c2_83987; ({ const Value t198579[] = {({ Value t198580 = get(T6_83985, NM(481), SITE(125482)); add(t198580, Value((num(add(w_83986, Value((1.4 * (r4_83993 + 8.0))))) * num(m3_83988)))); }), ({ Value t198581 = get(T6_83985, NM(8), SITE(125483)); add(t198581, Value(((r4_83993 + 8.0) * num(m3_83988)))); })}; invoke(t198578, NM(276), SITE(125484), t198579, uint32_t(2)); }); });
{ double e_83997 = n3_83989;
for (; (e_83997 >= 0.0); (e_83997 = (e_83997 - 1.0))) {
(void)({ const Value t198583 = c2_83987; ({ const Value t198584[] = {({ Value t198586 = get(T6_83985, NM(481), SITE(125485)); add(t198586, Value((({ double t198585 = f13820(Value(e_83997), i_83984, w_83986, n3_83989); (t198585 - num(get(i_83984, NM(103), SITE(125486)))); }) * num(m3_83988)))); }), ({ Value t198588 = ({ Value t198587 = get(T6_83985, NM(8), SITE(125487)); add(t198587, Value(Jmax(0.0, num(element(low9_83991, e_83997))))); }); add(t198588, Value((8.0 * num(m3_83988)))); })}; invoke(t198583, NM(276), SITE(125488), t198584, uint32_t(2)); }); });
} }
(void)({ const Value t198589 = c2_83987; ({ const Value t198590[] = {Value(({ Value t198591 = get(T6_83985, NM(481), SITE(125489)); (num(t198591) - (num(add(w_83986, Value((1.4 * (l_83992 + 8.0))))) * num(m3_83988))); })), ({ Value t198592 = get(T6_83985, NM(8), SITE(125490)); add(t198592, Value(((l_83992 + 8.0) * num(m3_83988)))); })}; invoke(t198589, NM(276), SITE(125491), t198590, uint32_t(2)); }); });
(void)({ const Value t198593 = c2_83987; invoke(t198593, NM(277), SITE(125492), nullptr, uint32_t(0)); });
(void)({ const Value t198594 = get(T6_83985, NM(1413), SITE(125493)); set(c2_83987, NM(27), t198594, SITE(125494)); t198594; });
(void)({ const Value t198595 = c2_83987; invoke(t198595, NM(204), SITE(125495), nullptr, uint32_t(0)); });
(void)({ const Value t198598 = ({ const Value t198596 = K2_83983; ({ const Value t198597[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t198596, NM(479), SITE(125496), t198597, uint32_t(2)); }); }); set(c2_83987, NM(27), t198598, SITE(125497)); t198598; });
(void)({ const Value t198599 = c2_83987; invoke(t198599, NM(204), SITE(125498), nullptr, uint32_t(0)); });
return undefined;
}
// up6 100212
Value f13827(Value X_84018, Value z_84019, Value go4_84020, Value c2_84008, Value K2_84002, Value i_84003) { 
(void)({ const Value t198653 = c2_84008; invoke(t198653, NM(35), SITE(125546), nullptr, uint32_t(0)); });
(void)({ const Value t198654 = c2_84008; ({ const Value t198655[] = {Value(0.0), Value(f13826(X_84018, z_84019, K2_84002, i_84003))}; invoke(t198654, NM(187), SITE(125547), t198655, uint32_t(2)); }); });
(void)call(go4_84020, undefined, nullptr, uint32_t(0));
(void)({ const Value t198656 = c2_84008; invoke(t198656, NM(40), SITE(125548), nullptr, uint32_t(0)); });
return undefined;
}
// function 100237
Value w13839(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_84031 = c.fn->held_()[0];  Value n3_84044 = c[0]; Value X_84045 = c[1]; Value z_84046 = c[2]; Value o_84047 = c[3]; 
return ({ const Value t198687[] = {K2_84031, null, Value(function(w13840, "", 1, {X_84045, z_84046, n3_84044, o_84047}, 2))}; call(G.alive_2632, undefined, t198687, uint32_t(3)); });
}
// function 100237
Value w13840(const Call& c) { (void)c;   const Value X_84045 = c.fn->held_()[0]; const Value z_84046 = c.fn->held_()[1]; const Value n3_84044 = c.fn->held_()[2]; const Value o_84047 = c.fn->held_()[3];  Value K3_84048 = c[0]; 
return f13835(K3_84048, X_84045, z_84046, Value(function(w13841, "", 0, {K3_84048, n3_84044, X_84045, z_84046, o_84047}, 2)));
}
// cloth 100441
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84111 = c[0]; 
const Value t198871 = S44_84111; needObject(t198871); Value P15_84112 = get(t198871, NM(892), SITE(125658));
(void)({ const Value t198872 = P15_84112; ({ const Value t198873[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_84111, NM(53), SITE(125659)), get(S44_84111, NM(407), SITE(125660))}; invoke(t198872, NM(210), SITE(125661), t198873, uint32_t(3)); }); });
(void)({ const Value t198874 = S44_84111; ({ const Value t198875[] = {Value(function(w13864, "", 0, {S44_84111}, 2))}; invoke(t198874, NM(233), SITE(125662), t198875, uint32_t(1)); }); });
(void)({ const Value t198876[] = {S44_84111, Value(2.6)}; call(G.seller_3176, undefined, t198876, uint32_t(2)); });
(void)({ const Value t198877[] = {S44_84111, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3177, undefined, t198877, uint32_t(2)); });
(void)({ const Value t198878 = S44_84111; ({ const Value t198879[] = {Value(0.0), Value(2.3)}; invoke(t198878, NM(1672), SITE(125663), t198879, uint32_t(2)); }); });
return undefined;
}
// elephant 103042
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85496 = c[0]; Value q2_85497 = c[1]; Value T6_85498 = c[2]; 
double dir_85499 = (less(({ const Value t202584 = T6_85498; ({ const Value t202585[] = {Value(1.0)}; invoke(t202584, NM(61), SITE(127933), t202585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85500 = (Jmod(({ double t202588 = (num(get(K2_85496, NM(507), SITE(127934))) * 0.9); (t202588 + (num(({ const Value t202586 = T6_85498; ({ const Value t202587[] = {Value(2.0)}; invoke(t202586, NM(61), SITE(127935), t202587, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85501 = add(get(q2_85497, NM(103), SITE(127936)), Value((dir_85499 * u_85500))); const Value t202590 = listOf(({ const Value t202589[] = {K2_85496, X_85501, get(q2_85497, NM(522), SITE(127937))}; call(G.foot4_3249, undefined, t202589, uint32_t(3)); })); Value x_85502 = element(t202590, 0.0); Value y_85503 = element(t202590, 1.0); Value m3_85504 = element(t202590, 2.0); Value P15_85505 = ({ const Value t202591[] = {K2_85496, x_85502, y_85503, m3_85504, get(T6_85498, NM(190), SITE(127938)), Value(dir_85499)}; call(G.pen5_3198, undefined, t202591, uint32_t(6)); }); Value f3_85506 = get(T6_85498, NM(204), SITE(127939));
(void)({ const Value t202592 = K2_85496; ({ const Value t202593[] = {TX(1608), X_85501, get(q2_85497, NM(522), SITE(127940)), made(SHAPE(2086), {Value(dir_85499), Value((u_85500 * 1.1)), Value((0.1 * std::sin((num(get(K2_85496, NM(507), SITE(127941))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85496, NM(507), SITE(127942))) * 0.9)), TX(13153)})}; invoke(t202592, NM(1161), SITE(127943), t202593, uint32_t(4)); }); });
(void)({ const Value t202594 = P15_85505; ({ const Value t202595[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t202596[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85506, undefined, t202596, uint32_t(1)); })}; invoke(t202594, NM(488), SITE(127944), t202595, uint32_t(5)); }); });
{ double e_85507 = 0.0;
for (; (e_85507 < 5.0); (e_85507 = (e_85507 + 1.0))) {
(void)({ const Value t202598 = P15_85505; ({ const Value t202599[] = {listed({listed({Value(((-1.1) + (e_85507 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85507 * 0.26))), Value(3.5), Value(((-0.8) + (e_85507 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85507 * 0.26))), Value(3.1)})}), ({ const Value t202600[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85506, undefined, t202600, uint32_t(1)); })}; invoke(t202598, NM(722), SITE(127945), t202599, uint32_t(2)); }); });
} }
(void)({ const Value t202601 = P15_85505; ({ const Value t202602[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t202603[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85506, undefined, t202603, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85504))))}; invoke(t202601, NM(210), SITE(127946), t202602, uint32_t(3)); }); });
(void)({ const Value t202604 = P15_85505; ({ const Value t202605[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t202606[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85506, undefined, t202606, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85504))))}; invoke(t202604, NM(210), SITE(127947), t202605, uint32_t(3)); }); });
(void)({ const Value t202607 = P15_85505; ({ const Value t202608[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t202609[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85506, undefined, t202609, uint32_t(1)); })}; invoke(t202607, NM(487), SITE(127948), t202608, uint32_t(2)); }); });
(void)({ const Value t202610 = P15_85505; ({ const Value t202611[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t202612[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85506, undefined, t202612, uint32_t(1)); })}; invoke(t202610, NM(349), SITE(127949), t202611, uint32_t(4)); }); });
(void)({ const Value t202613[] = {K2_85496, ({ const Value t202614 = P15_85505; ({ const Value t202615[] = {Value(0.86)}; invoke(t202614, NM(481), SITE(127950), t202615, uint32_t(1)); }); }), y_85503, m3_85504, Value(3.44), Value(0.26)}; call(G.cone4_3247, undefined, t202613, uint32_t(6)); });
return undefined;
}
// fishdry 103178
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85607 = c[0]; Value q2_85608 = c[1]; Value T6_85609 = c[2]; 
Value P15_85610 = ({ const Value t202869[] = {K2_85607, get(T6_85609, NM(7), SITE(128165)), get(T6_85609, NM(8), SITE(128166)), get(T6_85609, NM(302), SITE(128167)), get(T6_85609, NM(190), SITE(128168))}; call(G.pen5_3198, undefined, t202869, uint32_t(5)); }); Value f3_85611 = get(T6_85609, NM(204), SITE(128169));
(void)({ const double t202870 = 0.9; set(get(K2_85607, NM(186), SITE(128170)), NM(290), Value(t202870), SITE(128171)); t202870; });
{ double j_85612 = 0.0;
for (; (j_85612 < 3.0); (j_85612 = (j_85612 + 1.0))) {
{
double a2_85613 = ((-4.0) + (j_85612 * 2.8)); Value l_85614 = Value(array());
(void)({ const Value t202872 = P15_85610; ({ const Value t202873[] = {listed({listed({Value(a2_85613), Value(0.7)}), listed({Value((a2_85613 + 0.3)), Value(1.05)}), listed({Value((a2_85613 + 2.5)), Value(1.05)}), listed({Value((a2_85613 + 2.3)), Value(0.7)})}), ({ const Value t202874[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85611, undefined, t202874, uint32_t(1)); })}; invoke(t202872, NM(487), SITE(128172), t202873, uint32_t(2)); }); });
(void)({ const Value t202875 = P15_85610; ({ const Value t202876[] = {listed({listed({listed({Value((a2_85613 + 0.1)), Value(0.0)}), listed({Value((a2_85613 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85613 + 2.2)), Value(0.0)}), listed({Value((a2_85613 + 2.2)), Value(0.7)})})})}; invoke(t202875, NM(210), SITE(128173), t202876, uint32_t(1)); }); });
{ double e_85615 = 0.0;
for (; (e_85615 < 8.0); (e_85615 = (e_85615 + 1.0))) {
(void)({ const Value t202878 = l_85614; ({ const Value t202879[] = {listed({listed({Value(((a2_85613 + 0.3) + (e_85615 * 0.26))), Value(0.78)}), listed({Value(((a2_85613 + 0.42) + (e_85615 * 0.26))), Value(0.96)})})}; invoke(t202878, NM(2), SITE(128174), t202879, uint32_t(1)); }); });
} }
(void)({ const Value t202880 = P15_85610; ({ const Value t202881[] = {l_85614, ({ const Value t202882[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85611, undefined, t202882, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85609, NM(302), SITE(128175))))))}; invoke(t202880, NM(210), SITE(128176), t202881, uint32_t(3)); }); });
}
} }
(void)({ const Value t202883[] = {K2_85607, add(get(q2_85608, NM(103), SITE(128177)), Value(5.0)), get(q2_85608, NM(522), SITE(128178)), get(q2_85608, NM(532), SITE(128179)), made(SHAPE(124), {TX(1080), Value((-1.0))})}; call(G.farmer_3251, undefined, t202883, uint32_t(5)); });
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
// function 105913
Value w14261(const Call& c) { (void)c;   const Value r4_86755 = c.fn->held_()[0];  Value a2_86764 = c[0]; 
return ({ const Value t206034[] = {add(a2_86764, Value(20.0))}; call(r4_86755, undefined, t206034, uint32_t(1)); });
}
// strawhat 106604
Value w14327(const Call& c) { (void)c;     Value K2_87250 = c[0]; Value P15_87251 = c[1]; Value x_87252 = c[2]; Value y_87253 = c[3]; 

(void)({ const Value t207684 = P15_87251; ({ const Value t207685[] = {listed({listed({Value((num(x_87252) - 0.3)), y_87253}), listed({Value((num(x_87252) - 0.06)), add(y_87253, Value(0.26))}), listed({x_87252, add(y_87253, Value(0.4))}), listed({add(x_87252, Value(0.06)), add(y_87253, Value(0.26))}), listed({add(x_87252, Value(0.3)), y_87253})}), f14328(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_87250)}; invoke(t207684, NM(487), SITE(131015), t207685, uint32_t(2)); }); });
(void)({ const Value t207686 = P15_87251; ({ const Value t207687[] = {x_87252, add(y_87253, Value(0.42)), Value(0.05), f14328(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_87250), Value(false)}; invoke(t207686, NM(349), SITE(131016), t207687, uint32_t(5)); }); });
return undefined;
}
// species 107107
Value w14391(const Call& c) { (void)c;     Value r4_87587 = c[0]; 
return (less(r4_87587, Value(0.22), 0) ? listed({TX(2169), Value(5.0), Value(11.0)}) : (less(r4_87587, Value(0.4), 0) ? listed({TX(2230), Value(2.0), Value(4.6)}) : (less(r4_87587, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2017), Value(0.7), Value(1.6)}))));
}
// species 107828
Value w14415(const Call& c) { (void)c;     Value r4_87613 = c[0]; 
return (less(r4_87613, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2178), Value(4.0), Value(7.0)}));
}
// function 108238
Value w14437(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87659 = c.fn->held_()[0]; const Value r4_87662 = c.fn->held_()[1];   
{ double e_87663 = 0.0;
for (; (e_87663 < 4.0); (e_87663 = (e_87663 + 1.0))) {
(void)({ double t208478 = ((-1.3) + (e_87663 * 0.86)); double t208479 = (0.36 + (0.14 * num(({ const Value t208475[] = {Value((20.0 + e_87663))}; call(r4_87662, undefined, t208475, uint32_t(1)); })))); Value t208480 = ({ Value t208477 = G.FRUITS_3379; element(t208477, Jmod(double(i32(num(({ double t208476 = (e_87663 * 3.0); add(Value(t208476), get(S44_87659, NM(532), SITE(131487))); }))) & i32(63.0)), 7.0)); }); f3066(S44_87659, t208478, 0.51, 0.8, t208479, t208480, 4.0, (e_87663 * 7.0)); });
} }
{ double e_87664 = 0.0;
for (; (e_87664 < 3.0); (e_87664 = (e_87664 + 1.0))) {
{
(void)f3068(S44_87659, ((-1.3) + (e_87664 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t208484 = ((-1.3) + (e_87664 * 0.86)); Value t208485 = ({ Value t208483 = G.FRUITS_3379; element(t208483, Jmod(double(i32(num(({ double t208482 = ((e_87664 * 2.0) + 1.0); add(Value(t208482), get(S44_87659, NM(532), SITE(131488))); }))) & i32(63.0)), 7.0)); }); f3066(S44_87659, t208484, 0.22, 0.58, 0.2, t208485, 4.0, ((e_87664 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 108382
Value w14458(const Call& c) { (void)c;   const double x_87725 = num(c.fn->held_()[0]);  Value __87726 = c[0]; Value k_87727 = c[1]; 
return listed({listed({Value(((x_87725 - 0.5) + (num(k_87727) * 0.2))), Value(0.0)}), listed({Value(((x_87725 - 0.28) + (num(k_87727) * 0.11))), Value(0.7)})});
}
// spiraltower 110599
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88554 = c[0]; Value i_88555 = c[1]; Value T6_88556 = c[2]; 
Value P15_88557 = ({ const Value t210805[] = {K2_88554, i_88555, T6_88556}; call(G.begin_3445, undefined, t210805, uint32_t(3)); }); Value q2_88558 = ({ const Value t210806 = T6_88556; ({ const Value t210807[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t210806, NM(484), SITE(132792), t210807, uint32_t(1)); }); });
(void)({ const Value t210808 = P15_88557; ({ const Value t210809[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88558, Value(Jmax(1.6, (0.9 * num(get(P15_88557, NM(302), SITE(132793))))))}; invoke(t210808, NM(210), SITE(132794), t210809, uint32_t(3)); }); });
(void)({ const Value t210810 = P15_88557; ({ const Value t210811[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88558, Value(Jmax(1.1, (0.7 * num(get(P15_88557, NM(302), SITE(132795))))))}; invoke(t210810, NM(210), SITE(132796), t210811, uint32_t(3)); }); });
(void)({ const Value t210812 = P15_88557; ({ const Value t210813[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88558}; invoke(t210812, NM(488), SITE(132797), t210813, uint32_t(5)); }); });
(void)({ const Value t210814 = P15_88557; ({ const Value t210815[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88558}; invoke(t210814, NM(488), SITE(132798), t210815, uint32_t(5)); }); });
(void)({ const Value t210816 = P15_88557; ({ const Value t210817[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88558}; invoke(t210816, NM(488), SITE(132799), t210817, uint32_t(5)); }); });
(void)({ const Value t210818 = P15_88557; ({ const Value t210819[] = {({ const Value t210820 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t210821[] = {Value(function(w14638, "", 1, {}, 2))}; invoke(t210820, NM(16), SITE(132800), t210821, uint32_t(1)); }); })}; invoke(t210818, NM(210), SITE(132801), t210819, uint32_t(1)); }); });
return undefined;
}
// day13 111939
Value w14751(const Call& c) { (void)c;     Value K2_89328 = c[0]; 
return Value((less(get(get(K2_89328, NM(268), SITE(134372)), NM(174), SITE(134373)), Value(8.0), 1) && less(get(get(K2_89328, NM(268), SITE(134374)), NM(174), SITE(134375)), Value(19.0), 0)));
}
// springs 112037
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value X_89441 = c[0]; Value z_89442 = c[1]; Value base11_89443 = c[2]; Value k_89444 = c[3]; Value sd_89445 = c[4]; 
double up6_89446 = Jmax(0.0, (num(base11_89443) - 5.5)); Value n3_89447 = ({ const Value t213378[] = {sd_89445, k_89444, X_89441, z_89442}; call(G.roll4_3519, undefined, t213378, uint32_t(4)); });
if (less(z_89442, Value(58.0), 0)) {
return Value(((G.RUN2_3534 + up6_89446) + 0.45));
}
if (less(z_89442, Value(82.0), 0)) {
return Value(((G.RUN2_3534 + up6_89446) - 1.6));
}
return Value(({ double t213382 = ({ double t213381 = ({ double t213380 = ((G.RUN2_3534 + up6_89446) + 1.1); (t213380 + ({ double t213379 = (Jmin((num(z_89442) - 82.0), 900.0) * 0.008); (t213379 * num(add(Value(1.0), n3_89447))); })); }); (t213381 + (1.2 * num(n3_89447))); }); (t213382 + (less(z_89442, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89447))) : 0.0)); }));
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
// faded2 113735
Value w14889(const Call& c) { (void)c;     Value K2_90288 = c[0]; Value a2_90289 = c[1]; Value f3_90290 = c[2]; 
Value g_90291 = get(get(K2_90288, NM(186), SITE(135921)), NM(30), SITE(135922));
(void)({ Value t216171 = get(K2_90288, NM(186), SITE(135923)); ({ const double t216170 = (num(g_90291) * num(a2_90289)); set(t216171, NM(30), Value(t216170), SITE(135924)); t216170; }); });
(void)call(f3_90290, undefined, nullptr, uint32_t(0));
(void)({ const Value t216172 = g_90291; set(get(K2_90288, NM(186), SITE(135925)), NM(30), t216172, SITE(135926)); t216172; });
return undefined;
}
// species 114552
Value w14977(const Call& c) { (void)c;     Value r4_90717 = c[0]; 
return (less(r4_90717, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(13.0)}) : (less(r4_90717, Value(0.85), 0) ? listed({TX(2242), Value(11.0), Value(16.0)}) : listed({TX(2249), Value(6.0), Value(9.0)})));
}
// windows 115864
Value w15082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_90991 = c[0]; Value x12_90992 = c[1]; Value y02_90993 = c[2]; Value y12_90994 = c[3]; Value dx_90995 = c[4]; Value dy_90996 = c[5]; Value fw_90997 = c[6]; Value fh_90998 = c[7]; Value sd_90999 = c[8]; Value t217648 = c[9]; if (t217648.undef()) t217648 = Value(0.62); Value share9_91000 = t217648; Value t217649 = c[10]; if (t217649.undef()) t217649 = G.WARM21_3648; Value tint4_91001 = t217649; 
const Value t217650 = self; needObject(t217650); Value c2_91002 = get(t217650, NM(186), SITE(136873)); Value px3_91003 = get(t217650, NM(185), SITE(136874)); double nx_91004 = Jmax(1.0, std::floor(((num(x12_90992) - num(x02_90991)) / num(dx_90995)))); double ny_91005 = Jmax(1.0, std::floor(((num(y12_90994) - num(y02_90993)) / num(dy_90996)))); double gx_91006 = ((num(x12_90992) - num(x02_90991)) / nx_91004); double gy_91007 = ((num(y12_90994) - num(y02_90993)) / ny_91005); double w_91008 = ({ double t217651 = (gx_91006 * num(fw_90997)); Jmax(t217651, (0.9 * num(px3_91003))); }); double h4_91009 = ({ double t217652 = (gy_91007 * num(fh_90998)); Jmax(t217652, (0.8 * num(px3_91003))); }); Value sets2_91010 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_91009; undefined; });
{ double j_91011 = 0.0;
for (; (j_91011 < ny_91005); (j_91011 = (j_91011 + 1.0))) {
{
Value floor9_91012 = ({ const Value t217654[] = {sd_90999, Value(31.0), Value(j_91011)}; call(G.hash_268, undefined, t217654, uint32_t(3)); });
{ double i_91013 = 0.0;
for (; (i_91013 < nx_91004); (i_91013 = (i_91013 + 1.0))) {
{
Value r4_91014 = ({ const Value t217656[] = {sd_90999, Value(i_91013), Value(j_91011)}; call(G.hash_268, undefined, t217656, uint32_t(3)); }); bool lit8_91015 = less(r4_91014, Value((num(share9_91000) * (less(floor9_91012, Value(0.16), 0) ? 0.2 : (less(floor9_91012, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t217658 = element(sets2_91010, (lit8_91015 ? (less(({ const Value t217657[] = {sd_90999, Value((i_91013 + 90.0)), Value(j_91011)}; call(G.hash_268, undefined, t217657, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t217659[] = {Value(i_91013), Value(j_91011)}; invoke(t217658, NM(2), SITE(136875), t217659, uint32_t(2)); }); });
}
} }
}
} }
{ double k_91016 = 0.0;
for (; (k_91016 < 3.0); (k_91016 = (k_91016 + 1.0))) {
{
Value l_91017 = element(sets2_91010, k_91016);
if (!truthy(lengthOf(l_91017, SITE(136876)))) {
continue;
}
(void)({ const Value t217661 = c2_91002; invoke(t217661, NM(119), SITE(136877), nullptr, uint32_t(0)); });
{ double e_91018 = 0.0;
for (; ({ double t217663 = e_91018; less(Value(t217663), lengthOf(l_91017, SITE(136878)), 0); }); (void)(e_91018 = (e_91018 + 2.0))) {
(void)({ const Value t217664 = c2_91002; ({ const Value t217665[] = {Value((num(add(x02_90991, Value((num(add(element(l_91017, e_91018), Value(0.5))) * gx_91006)))) - (w_91008 / 2.0))), Value((num(add(y02_90993, Value((num(add(element(l_91017, (e_91018 + 1.0)), Value(0.5))) * gy_91007)))) - (h4_91009 / 2.0))), Value(w_91008), Value(h4_91009)}; invoke(t217664, NM(120), SITE(136879), t217665, uint32_t(4)); }); });
} }
(void)({ const Value t217669 = ((k_91016 == 2.0) ? ({ const Value t217666[] = {(truthy(get(self, NM(126), SITE(136880))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3646, undefined, t217666, uint32_t(2)); }) : ({ const Value t217667 = self; ({ const Value t217668[] = {(truthy(k_91016) ? G.COOL2_3649 : tint4_91001), Value((truthy(get(self, NM(126), SITE(136881))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t217667, NM(220), SITE(136882), t217668, uint32_t(3)); }); })); set(c2_91002, NM(27), t217669, SITE(136883)); t217669; });
(void)({ const Value t217670 = c2_91002; invoke(t217670, NM(204), SITE(136884), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pipes 116176
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91189 = c[0]; Value w_91190 = c[1]; Value h4_91191 = c[2]; Value sd_91192 = c[3]; 
{ double i_91193 = 0.0;
for (; (i_91193 < 5.0); (i_91193 = (i_91193 + 1.0))) {
{
double y_91194 = (num(h4_91191) * (0.15 + (0.16 * i_91193))); Value q2_91195 = ({ Value t217993 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217993, Jmod(num(add(sd_91192, Value(i_91193))), 3.0)); });
(void)({ const Value t217994 = B14_91189; ({ const Value t217995[] = {listed({listed({Value(((-num(w_91190)) / 2.0)), Value(y_91194)}), listed({Value((num(w_91190) / 2.0)), Value(y_91194)})}), q2_91195, Value((num(h4_91191) * 0.07))}; invoke(t217994, NM(49), SITE(137022), t217995, uint32_t(3)); }); });
(void)({ const Value t217996 = B14_91189; ({ const Value t217997[] = {listed({listed({Value(((-num(w_91190)) / 2.0)), Value((y_91194 + (num(h4_91191) * 0.02)))}), listed({Value((num(w_91190) / 2.0)), Value((y_91194 + (num(h4_91191) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_91191) * 0.012)), Value(0.6)}; invoke(t217996, NM(49), SITE(137023), t217997, uint32_t(4)); }); });
}
} }
{ double x_91196 = (((-num(w_91190)) / 2.0) + 3.0);
for (; ({ double t218000 = x_91196; (t218000 < (num(w_91190) / 2.0)); }); (void)(x_91196 = ({ double t217998 = x_91196; (t217998 + (num(w_91190) / 5.0)); }))) {
{
(void)({ const Value t218001 = B14_91189; ({ const Value t218002[] = {listed({listed({Value(x_91196), Value(0.0)}), listed({Value(x_91196), h4_91191})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t218001, NM(49), SITE(137024), t218002, uint32_t(3)); }); });
(void)({ const Value t218003 = B14_91189; ({ const Value t218004[] = {listed({listed({Value(x_91196), Value((num(h4_91191) * 0.9))}), listed({Value(({ double t218005 = x_91196; (t218005 + (num(w_91190) / 5.0)); })), Value((num(h4_91191) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t218003, NM(49), SITE(137025), t218004, uint32_t(3)); }); });
}
} }
(void)({ const Value t218006 = B14_91189; ({ const Value t218007[] = {Value(((-num(w_91190)) * 0.14)), Value((num(h4_91191) * 0.9)), Value((num(w_91190) * 0.3)), Value((num(h4_91191) * 0.16)), element(G.STONE3_3655, 3.0)}; invoke(t218006, NM(488), SITE(137026), t218007, uint32_t(5)); }); });
(void)({ const Value t218008 = B14_91189; ({ const Value t218009[] = {Value(((-num(w_91190)) * 0.12)), Value((num(h4_91191) * 0.93)), Value((num(w_91190) * 0.26)), Value((num(h4_91191) * 0.08)), ({ const Value t218010 = B14_91189; ({ const Value t218011[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t218010, NM(220), SITE(137027), t218011, uint32_t(3)); }); }), Value(0.0)}; invoke(t218008, NM(488), SITE(137028), t218009, uint32_t(6)); }); });
return undefined;
}
// function 116282
Value w15132(const Call& c) { (void)c;     Value p_91295 = c[0]; 
return element(p_91295, 1.0);
}
// lampPost 117561
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91779 = c[0]; Value X_91780 = c[1]; Value z_91781 = c[2]; Value o_91782 = c[3]; 
const Value t219318 = K2_91779; needObject(t219318); Value c2_91783 = get(t219318, NM(186), SITE(137748)); Value f3_91784 = get(t219318, NM(116), SITE(137749)); Value dz_91785 = get(t219318, NM(517), SITE(137750)); Value L5_91786 = get(t219318, NM(207), SITE(137751)); double m3_91787 = (num(f3_91784) / num(add(z_91781, dz_91785))); Value x_91788 = ({ const Value t219319 = K2_91779; ({ const Value t219320[] = {X_91780, z_91781}; invoke(t219319, NM(523), SITE(137752), t219320, uint32_t(2)); }); }); Value y_91789 = ({ const Value t219321 = K2_91779; ({ const Value t219322[] = {({ const Value t219323 = get(K2_91779, NM(515), SITE(137753)); ({ const Value t219324[] = {X_91780}; invoke(t219323, NM(42), SITE(137754), t219324, uint32_t(1)); }); }), z_91781}; invoke(t219321, NM(524), SITE(137755), t219322, uint32_t(2)); }); }); Value n3_91790 = ({ const Value t219325[] = {Value((num(get(L5_91786, NM(65), SITE(137756))) * 1.1))}; call(G.clamp4_264, undefined, t219325, uint32_t(1)); }); Value st6_91791 = ({ const Value t219326 = K2_91779; ({ const Value t219327[] = {({ const Value t219328 = K2_91779; ({ const Value t219329[] = {({ const Value t219330 = L5_91786; ({ const Value t219331[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t219330, NM(193), SITE(137757), t219331, uint32_t(1)); }); }), get(L5_91786, NM(104), SITE(137758)), Value(0.2)}; invoke(t219328, NM(480), SITE(137759), t219329, uint32_t(3)); }); })}; invoke(t219326, NM(479), SITE(137760), t219327, uint32_t(1)); }); });
if ((less(x_91788, Value((num(get(get(K2_91779, NM(488), SITE(137761)), NM(7), SITE(137762))) - 90.0)), 0) || less(x_91788, add(get(K2_91779, NM(526), SITE(137763)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t219332 = st6_91791; set(c2_91783, NM(289), t219332, SITE(137764)); t219332; });
(void)({ const double t219333 = Jmax(1.2, (0.14 * m3_91787)); set(c2_91783, NM(290), Value(t219333), SITE(137765)); t219333; });
(void)({ const Value t219334 = c2_91783; invoke(t219334, NM(119), SITE(137766), nullptr, uint32_t(0)); });
(void)({ const Value t219335 = c2_91783; ({ const Value t219336[] = {x_91788, y_91789}; invoke(t219335, NM(326), SITE(137767), t219336, uint32_t(2)); }); });
(void)({ const Value t219337 = c2_91783; ({ const Value t219338[] = {x_91788, Value((num(y_91789) - (5.4 * m3_91787)))}; invoke(t219337, NM(276), SITE(137768), t219338, uint32_t(2)); }); });
(void)({ const Value t219339 = c2_91783; ({ const Value t219340[] = {x_91788, Value((num(y_91789) - (6.6 * m3_91787))), add(x_91788, Value((1.7 * m3_91787))), Value((num(y_91789) - (6.6 * m3_91787)))}; invoke(t219339, NM(327), SITE(137769), t219340, uint32_t(4)); }); });
(void)({ const Value t219341 = c2_91783; invoke(t219341, NM(291), SITE(137770), nullptr, uint32_t(0)); });
(void)({ const Value t219348 = ({ const Value t219342 = K2_91779; ({ const Value t219343[] = {({ const Value t219344 = K2_91779; ({ const Value t219345[] = {({ const Value t219346 = L5_91786; ({ const Value t219347[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t219346, NM(193), SITE(137771), t219347, uint32_t(1)); }); }), get(o_91782, NM(178), SITE(137772)), Value((0.3 + (0.7 * num(n3_91790))))}; invoke(t219344, NM(480), SITE(137773), t219345, uint32_t(3)); }); })}; invoke(t219342, NM(479), SITE(137774), t219343, uint32_t(1)); }); }); set(c2_91783, NM(27), t219348, SITE(137775)); t219348; });
(void)({ const Value t219349 = c2_91783; ({ const Value t219350[] = {add(x_91788, Value((0.5 * m3_91787))), Value((num(y_91789) - (6.7 * m3_91787))), Value((1.5 * m3_91787)), Value(Jmax(1.6, (0.18 * m3_91787)))}; invoke(t219349, NM(46), SITE(137776), t219350, uint32_t(4)); }); });
if (less(n3_91790, Value(0.02), 1)) {
{
(void)({ const Value t219351[] = {K2_91779, add(x_91788, Value((1.2 * m3_91787))), Value((num(y_91789) - (6.5 * m3_91787))), Value((4.2 * m3_91787)), get(o_91782, NM(178), SITE(137777)), Value((0.6 * num(n3_91790)))}; call(G.glow3_3199, undefined, t219351, uint32_t(6)); });
(void)({ const Value t219352 = c2_91783; invoke(t219352, NM(35), SITE(137778), nullptr, uint32_t(0)); });
(void)({ const Value t219353 = c2_91783; ({ const Value t219354[] = {Value(0.0), y_91789}; invoke(t219353, NM(187), SITE(137779), t219354, uint32_t(2)); }); });
(void)({ const Value t219355 = c2_91783; ({ const Value t219356[] = {Value(1.0), Value(0.2)}; invoke(t219355, NM(188), SITE(137780), t219356, uint32_t(2)); }); });
(void)({ const Value t219357 = c2_91783; ({ const Value t219358[] = {Value(0.0), Value((-num(y_91789)))}; invoke(t219357, NM(187), SITE(137781), t219358, uint32_t(2)); }); });
(void)({ const Value t219359[] = {K2_91779, add(x_91788, Value((1.2 * m3_91787))), y_91789, Value((8.0 * m3_91787)), get(o_91782, NM(178), SITE(137782)), Value((0.34 * num(n3_91790)))}; call(G.glow3_3199, undefined, t219359, uint32_t(6)); });
(void)({ const Value t219360 = c2_91783; invoke(t219360, NM(40), SITE(137783), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PY 117838
Value w15264(const Call& c) { (void)c;   const double S44_91814 = num(c.fn->held_()[0]);  Value y_91818 = c[0]; 
return Value(((-num(y_91818)) * S44_91814));
}
// roof 120665
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92485 = c[0]; Value i_92486 = c[1]; Value B14_92487 = c[2]; Value T6_92488 = c[3]; Value box11_92489 = c[4]; 
Value P15_92490 = ({ const Value t221256[] = {K2_92485, ({ const Value t221257 = B14_92487; ({ const Value t221258[] = {Value(0.0)}; invoke(t221257, NM(481), SITE(138858), t221258, uint32_t(1)); }); }), ({ const Value t221259 = B14_92487; ({ const Value t221260[] = {Value(0.0)}; invoke(t221259, NM(485), SITE(138859), t221260, uint32_t(1)); }); }), get(B14_92487, NM(302), SITE(138860)), get(T6_92488, NM(190), SITE(138861))}; call(G.pen5_3198, undefined, t221256, uint32_t(5)); }); Value mat5_92491 = Value(function(w15403, "mat5", 1, {K2_92485, T6_92488}, 2));
(void)({ const Value t221261 = Value(function(w15404, "", 1, {T6_92488}, 2)); set(mat5_92491, NM(1757), t221261, SITE(138862)); t221261; });
(void)({ const Value t221262 = G.ROOF4_3835; const Value t221263 = element(t221262, ({ const Value t221264[] = {i_92486}; call(G.kindOf7_3827, undefined, t221264, uint32_t(1)); })); ({ const Value t221265[] = {K2_92485, i_92486, B14_92487, T6_92488, P15_92490, mat5_92491, ({ const Value t221266[] = {Value(22.0)}; call(box11_92489, undefined, t221266, uint32_t(1)); })}; call(t221263, t221262, t221265, uint32_t(7)); }); });
return undefined;
}
// flat9 121862
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value X_92996 = c[0]; Value z_92997 = c[1]; Value base11_92998 = c[2]; Value k_92999 = c[3]; Value sd_93000 = c[4]; 
Value n3_93001 = ({ const Value t222485[] = {sd_93000, k_92999, X_92996, Value(((num(z_92997) * 0.42) + 230.0)), Value(((num(z_92997) * 0.15) + 70.0)), Value(((num(z_92997) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222485, uint32_t(6)); });
return Value(({ double t222492 = ({ double t222488 = ({ double t222487 = (num(base11_92998) - 0.3); (t222487 - (2.5 * num(({ const Value t222486[] = {z_92997, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t222486, uint32_t(3)); })))); }); (t222488 + ((Jmin(num(z_92997), 1600.0) * 0.006) * num(n3_93001))); }); (t222492 + (less(z_92997, Value(3000.0), 1) ? ({ double t222491 = (num(z_92997) * 0.05); (t222491 * num(({ const Value t222489[] = {({ const Value t222490[] = {n3_93001, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t222490, uint32_t(3)); })}; call(G.S18_3892, undefined, t222489, uint32_t(1)); }))); }) : 0.0)); }));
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
// noren 122343
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93261 = c[0]; Value P15_93262 = c[1]; Value o_93263 = restArgs(c, 2); 
return ({ const Value t222936[] = {K2_93261, P15_93262, Value(function(w15554, "", 2, {o_93263}, 2))}; call(G.alive_2632, undefined, t222936, uint32_t(3)); });
}
// function 125309
Value w15681(const Call& c) { (void)c;   const Value k_93974 = c.fn->held_()[0];  Value q2_93976 = c[0]; Value e_93977 = c[1]; 
return Value(((num(q2_93976) - ((num(k_93974) * (num(e_93977) - 15.0)) * 100.0)) - 2.0));
}
// function 125552
Value w15707(const Call& c) { (void)c;   const double a2_94162 = num(c.fn->held_()[0]);  Value __94163 = c[0]; Value k_94164 = c[1]; 
return listed({listed({Value(a2_94162), Value((0.4 + (num(k_94164) * 0.42)))}), listed({Value((a2_94162 + 2.8)), Value((0.4 + (num(k_94164) * 0.42)))})});
}
// stand4 126432
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94690 = c[0]; Value P15_94691 = c[1]; Value w_94692 = c[2]; Value t_94693 = c[3]; Value q2_94694 = c[4]; Value goods2_94695 = c[5]; Value s2_94696 = c[6]; Value t226194 = c[7]; if (t226194.undef()) t226194 = Value(1.0); Value open11_94697 = t226194; 
Value f3_94698 = ({ const Value t226195[] = {K2_94690}; call(G.near6_3195, undefined, t226195, uint32_t(1)); });
(void)({ const Value t226196 = P15_94691; ({ const Value t226197[] = {listed({listed({listed({Value(((-num(w_94692)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94692)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94692) / 2.0)), Value(0.0)}), listed({Value((num(w_94692) / 2.0)), Value(2.4)})})}), ({ const Value t226198[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94698, undefined, t226198, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94691, NM(302), SITE(141468))))))}; invoke(t226196, NM(210), SITE(141469), t226197, uint32_t(3)); }); });
(void)({ const Value t226199 = P15_94691; ({ const Value t226200[] = {Value(((-num(w_94692)) / 2.0)), Value(0.0), w_94692, Value(0.85), ({ const Value t226201[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94698, undefined, t226201, uint32_t(1)); })}; invoke(t226199, NM(488), SITE(141470), t226200, uint32_t(5)); }); });
{ double e_94700 = 0.0;
for (; ({ double t226203 = e_94700; (t226203 < Jround((num(w_94692) * 3.0))); }); (e_94700 = (e_94700 + 1.0))) {
(void)({ const Value t226204 = P15_94691; ({ const Value t226205[] = {Value(({ double t226206 = (((-num(w_94692)) / 2.0) + 0.06); (t226206 + (e_94700 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t226207[] = {s2_94696, Value(e_94700)}; call(G.hash_268, undefined, t226207, uint32_t(2)); }))))), ({ const Value t226208[] = {element(goods2_94695, ({ double t226209 = e_94700; Jmod(t226209, num(lengthOf(goods2_94695, SITE(141471)))); }))}; call(f3_94698, undefined, t226208, uint32_t(1)); }), Value(false)}; invoke(t226204, NM(488), SITE(141472), t226205, uint32_t(6)); }); });
} }
double n3_94699 = Jround((num(w_94692) / 0.5));
{ double e_94701 = 0.0;
for (; (e_94701 < n3_94699); (e_94701 = (e_94701 + 1.0))) {
(void)({ const Value t226211 = P15_94691; ({ const Value t226212[] = {listed({listed({Value(({ double t226214 = (((-num(w_94692)) / 2.0) - 0.2); (t226214 + (({ double t226213 = e_94701; (t226213 * num(add(w_94692, Value(0.4)))); }) / n3_94699)); })), Value(2.05)}), listed({Value(({ double t226215 = ((-num(w_94692)) / 2.0); (t226215 + ((e_94701 * num(w_94692)) / n3_94699)); })), Value(2.62)}), listed({Value(({ double t226216 = ((-num(w_94692)) / 2.0); (t226216 + (((e_94701 + 1.0) * num(w_94692)) / n3_94699)); })), Value(2.62)}), listed({Value(({ double t226218 = (((-num(w_94692)) / 2.0) - 0.2); (t226218 + (({ double t226217 = (e_94701 + 1.0); (t226217 * num(add(w_94692, Value(0.4)))); }) / n3_94699)); })), Value(2.05)})}), ({ const Value t226219[] = {(truthy(double(i32(e_94701) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94694)}; call(f3_94698, undefined, t226219, uint32_t(1)); }), Value(false)}; invoke(t226211, NM(487), SITE(141473), t226212, uint32_t(3)); }); });
} }
if (truthy(t_94693)) {
(void)({ const Value t226220[] = {K2_94690, P15_94691, Value(((-num(w_94692)) * 0.36)), Value(2.62), Value((num(w_94692) * 0.72)), Value(0.56), t_94693, q2_94694, made(SHAPE(613), {open11_94697})}; call(G.plate5_3934, undefined, t226220, uint32_t(9)); });
}
if (less(({ const Value t226221[] = {K2_94690}; call(G.eve3_3928, undefined, t226221, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226222[] = {K2_94690, ({ const Value t226223 = P15_94691; ({ const Value t226224[] = {Value(0.0)}; invoke(t226223, NM(481), SITE(141474), t226224, uint32_t(1)); }); }), ({ const Value t226225 = P15_94691; ({ const Value t226226[] = {Value(1.6)}; invoke(t226225, NM(485), SITE(141475), t226226, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94691, NM(302), SITE(141476))))), G.WARM25_3909, Value(((0.6 * num(({ const Value t226227[] = {K2_94690}; call(G.eve3_3928, undefined, t226227, uint32_t(1)); }))) * num(open11_94697)))}; call(G.glow3_3199, undefined, t226222, uint32_t(6)); });
}
}
return undefined;
}
// cyclists 127360
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95379 = c[0]; Value q2_95380 = c[1]; Value T6_95381 = c[2]; 
double n3_95382 = (2.0 + double(i32((num(({ const Value t228258 = T6_95381; ({ const Value t228259[] = {Value(1.0)}; invoke(t228258, NM(61), SITE(142625), t228259, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_95383 = (less(({ const Value t228260 = T6_95381; ({ const Value t228261[] = {Value(2.0)}; invoke(t228260, NM(61), SITE(142626), t228261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t228265 = listOf(({ const Value t228262[] = {get(K2_95379, NM(507), SITE(142627)), Value(6.4), Value(170.0), Value((num(({ const Value t228263 = T6_95381; ({ const Value t228264[] = {Value(3.0)}; invoke(t228263, NM(61), SITE(142628), t228264, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3979, undefined, t228262, uint32_t(5)); })); Value u_95384 = element(t228265, 0.0); Value a2_95385 = element(t228265, 1.0); Value g_95386 = get(get(K2_95379, NM(186), SITE(142629)), NM(30), SITE(142630)); Value H7_95387 = get(get(K2_95379, NM(515), SITE(142631)), NM(42), SITE(142632));
if (less(a2_95385, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t228267 = get(K2_95379, NM(186), SITE(142633)); ({ const double t228266 = (num(g_95386) * num(a2_95385)); set(t228267, NM(30), Value(t228266), SITE(142634)); t228266; }); });
{ double j_95388 = 0.0;
for (; (j_95388 < n3_95382); (j_95388 = (j_95388 + 1.0))) {
(void)({ const Value t228269 = K2_95379; ({ const Value t228270[] = {made(SHAPE(2233), {TX(2166), add(Value(700.0), ({ const Value t228271[] = {({ Value t228272 = get(q2_95380, NM(532), SITE(142635)); add(t228272, Value(j_95388)); }), Value(90.0)}; call(G.mod2_3982, undefined, t228271, uint32_t(2)); })), ({ Value t228273 = get(q2_95380, NM(103), SITE(142636)); add(t228273, Value((dir_95383 * (num(u_95384) - (j_95388 * 3.1))))); }), Value(dir_95383), Value((6.4 * dir_95383)), Value(1.8), ({ Value t228274 = listed({TX(1008), TX(13811), TX(12486)}); element(t228274, Jmod(j_95388, 3.0)); }), Value(((num(u_95384) - (j_95388 * 3.1)) / 0.34))}), get(q2_95380, NM(522), SITE(142637)), H7_95387}; invoke(t228269, NM(1604), SITE(142638), t228270, uint32_t(3)); }); });
} }
(void)({ const Value t228275 = g_95386; set(get(K2_95379, NM(186), SITE(142639)), NM(30), t228275, SITE(142640)); t228275; });
return undefined;
}
// yen 127662
Value f15915(Value q2_95550) { 
return Value(toStr(Value(Jround((num(q2_95550) * 100.0)))));
}
// open6 127909
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value w_95633 = c[0]; Value X_95634 = c[1]; 
if (!truthy(({ Value t228783; t228783 = ({ const Value t228784 = w_95633; if (t228784.none()) goto L228782; get(t228784, NM(100), SITE(142922)); }); L228782: t228783; }))) {
return Value(0.0);
}
Value m3_95635 = ({ const Value t228785 = G.VIEWS_4132; ({ const Value t228786[] = {w_95633}; invoke(t228785, NM(75), SITE(142923), t228786, uint32_t(1)); }); });
if (!truthy(m3_95635)) {
(void)({ const Value t228787 = G.VIEWS_4132; ({ const Value t228788[] = {w_95633, (m3_95635 = construct(global(NM(653), SITE(142924)), nullptr, uint32_t(0)))}; invoke(t228787, NM(76), SITE(142925), t228788, uint32_t(2)); }); });
}
double k_95636 = std::floor((num(X_95634) / 2000.0));
Value l_95637 = ({ const Value t228789 = m3_95635; ({ const Value t228790[] = {Value(k_95636)}; invoke(t228789, NM(75), SITE(142926), t228790, uint32_t(1)); }); });
if (!truthy(l_95637)) {
{
if (less(get(m3_95635, NM(111), SITE(142927)), Value(60.0), 1)) {
(void)({ const Value t228791 = m3_95635; invoke(t228791, NM(478), SITE(142928), nullptr, uint32_t(0)); });
}
(void)({ const Value t228792 = m3_95635; ({ const Value t228793[] = {Value(k_95636), (l_95637 = ({ const Value t228796 = ({ const Value t228794 = w_95633; ({ const Value t228795[] = {Value(((k_95636 * 2000.0) - 1100.0)), Value(((k_95636 * 2000.0) + 3100.0)), TX(55)}; invoke(t228794, NM(100), SITE(142929), t228795, uint32_t(3)); }); }); ({ const Value t228797[] = {Value(function(w15944, "", 1, {}, 2))}; invoke(t228796, NM(16), SITE(142930), t228797, uint32_t(1)); }); }))}; invoke(t228792, NM(76), SITE(142931), t228793, uint32_t(2)); }); });
}
}
double o_95638 = 0.0;
for (Walk t228798(l_95637); t228798.next();) { Value s2_95640 = t228798.now();
(void)(o_95638 = ({ double t228800 = o_95638; Jmax(t228800, (1.0 - num(({ const Value t228799[] = {Value(std::fabs((num(X_95634) - num(s2_95640)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228799, uint32_t(3)); })))); }));
}
return Value(o_95638);
}
// unbow 128951
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value p_95926 = c[0]; Value l_95927 = c[1]; 
Value k_95928 = (less(l_95927, Value(0.0), 0) ? get(p_95926, NM(1859), SITE(143253)) : get(p_95926, NM(1503), SITE(143254))); double r4_95929 = std::fabs(num(l_95927));
if ((!less(k_95928, Value(0.00002), 1) || (r4_95929 < 60.0))) {
return l_95927;
}
double R6_95930 = ((0.9 / num(k_95928)) - 60.0);
return Value((Jsign(num(l_95927)) * (60.0 + (R6_95930 * num(({ const Value t229372[] = {Value(Jmin(0.9995, ((r4_95929 - 60.0) / R6_95930)))}; call(G.atanh_4176, undefined, t229372, uint32_t(1)); }))))));
}
// function 129276
Value w16059(const Call& c) { (void)c;   const Value Q6_96130 = c.fn->held_()[0]; const Value W9_96132 = c.fn->held_()[1];  Value o_96141 = c[0]; 
return f16056(({ const Value t229764[] = {o_96141}; call(Q6_96130, undefined, t229764, uint32_t(1)); }), W9_96132);
}
// function 129409
Value w16068(const Call& c) { (void)c;   const Value a2_96163 = c.fn->held_()[0]; const Value b_96164 = c.fn->held_()[1]; const Value side8_96165 = c.fn->held_()[2]; Box* out10_96166 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_96167 = c[0]; 
(void)(out10_96166->v = ({ const Value t229790 = ({ const Value t229788 = K2_96167; ({ const Value t229789[] = {a2_96163, b_96164, side8_96165}; invoke(t229788, NM(1486), SITE(143634), t229789, uint32_t(3)); }); }); ({ const Value t229791[] = {Value(function(w16069, "", 1, {a2_96163, b_96164}, 2))}; invoke(t229790, NM(70), SITE(143635), t229791, uint32_t(1)); }); }));
return Value(1.0);
}
// hides 130613
Value w16114(const Call& c) { (void)c;     Value signs_96308 = c[0]; Value X_96309 = c[1]; Value d_96310 = c[2]; Value k_96311 = c[3]; 
return ({ const Value t229980 = signs_96308; ({ const Value t229981[] = {Value(function(w16115, "", 1, {X_96309, d_96310, k_96311}, 2))}; invoke(t229980, NM(73), SITE(143792), t229981, uint32_t(1)); }); });
}
// tube 131427
Value w16178(const Call& c) { (void)c;     Value T6_96755 = c[0]; Value sc_96756 = c[1]; Value L5_96757 = c[2]; Value i_96758 = c[3]; 
const Value t230613 = T6_96755; needObject(t230613); Value box11_96759 = get(t230613, NM(488), SITE(144093)); double s2_96760 = (num(get(i_96758, NM(103), SITE(144094))) - 2.6);
(void)({ const Value t230614[] = {Value((s2_96760 + 0.4)), Value((s2_96760 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96759, undefined, t230614, uint32_t(7)); });
return undefined;
}
// cart 133422
Value w16317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97634 = c[0]; Value d_97635 = c[1]; Value t231951 = c[2]; if (t231951.undef()) t231951 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97636 = t231951; 
(void)({ const Value t231952 = self; ({ const Value t231953[] = {add(X_97634, Value(2.0)), d_97635}; invoke(t231952, NM(81), SITE(144841), t231953, uint32_t(2)); }); });
Value D11_97637 = add(d_97635, Value(1.5)); Value w_97638 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231954 = self; ({ const Value t231955[] = {X_97634, add(X_97634, Value(2.9)), add(d_97635, Value(0.1)), Value((num(D11_97637) - 0.1)), Value(0.92), Value(1.02), w_97638}; invoke(t231954, NM(488), SITE(144842), t231955, uint32_t(7)); }); });
for (Walk t231956(listed({add(d_97635, Value(0.12)), Value((num(D11_97637) - 0.12))})); t231956.next();) { Value e_97639 = t231956.now();
{
(void)({ const Value t231957 = self; ({ const Value t231958[] = {X_97634, Value(1.42), e_97639, add(X_97634, Value(2.9)), Value(1.42), e_97639, Value(0.07), w_97638}; invoke(t231957, NM(146), SITE(144843), t231958, uint32_t(8)); }); });
{ double i_97640 = 0.0;
for (; (i_97640 < 6.0); (i_97640 = (i_97640 + 1.0))) {
(void)({ const Value t231960 = self; ({ const Value t231961[] = {({ Value t231962 = add(X_97634, Value(0.1)); add(t231962, Value((i_97640 * 0.54))); }), e_97639, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231963[] = {w_97638, Value(0.9)}; call(G.dim10_4391, undefined, t231963, uint32_t(2)); })}; invoke(t231960, NM(700), SITE(144844), t231961, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231964 = self; ({ const Value t231965[] = {add(X_97634, Value(2.9)), Value(0.95), add(d_97635, Value(0.5)), add(X_97634, Value(5.2)), Value(0.16), add(d_97635, Value(0.72)), Value(0.1), w_97638}; invoke(t231964, NM(146), SITE(144845), t231965, uint32_t(8)); }); });
(void)({ const Value t231966 = self; ({ const Value t231967[] = {add(X_97634, Value(2.9)), Value(0.95), Value((num(D11_97637) - 0.5)), add(X_97634, Value(5.2)), Value(0.16), Value((num(D11_97637) - 0.72)), Value(0.1), ({ const Value t231968[] = {w_97638, Value(0.9)}; call(G.dim10_4391, undefined, t231968, uint32_t(2)); })}; invoke(t231966, NM(146), SITE(144846), t231967, uint32_t(8)); }); });
(void)({ const Value t231969 = self; ({ const Value t231970[] = {add(X_97634, Value(5.1)), Value(0.14), add(d_97635, Value(0.1)), add(X_97634, Value(5.22)), Value(0.14), Value((num(D11_97637) - 0.1)), Value(0.1), ({ const Value t231971[] = {w_97638, Value(1.1)}; call(G.dim10_4391, undefined, t231971, uint32_t(2)); })}; invoke(t231969, NM(146), SITE(144847), t231970, uint32_t(8)); }); });
for (Walk t231972(listed({d_97635, D11_97637})); t231972.next();) { Value e_97641 = t231972.now();
{
{ double i_97642 = 0.0;
for (; (i_97642 < 10.0); (i_97642 = (i_97642 + 1.0))) {
{
double a2_97643 = (((i_97642 / 10.0) * M_PI) * 2.0); double b_97644 = (a2_97643 + (M_PI / 5.0)); double r4_97645 = 0.74;
(void)({ const Value t231974 = self; ({ const Value t231975[] = {add(add(X_97634, Value(1.4)), Value((std::cos(a2_97643) * r4_97645))), Value((0.72 + (std::sin(a2_97643) * r4_97645))), e_97641, add(add(X_97634, Value(1.4)), Value((std::cos(b_97644) * r4_97645))), Value((0.72 + (std::sin(b_97644) * r4_97645))), e_97641, Value(0.1), ({ const Value t231976[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4391, undefined, t231976, uint32_t(2)); })}; invoke(t231974, NM(146), SITE(144848), t231975, uint32_t(8)); }); });
if ((i_97642 < 5.0)) {
(void)({ const Value t231977 = self; ({ const Value t231978[] = {Value((num(add(X_97634, Value(1.4))) - (std::cos(a2_97643) * r4_97645))), Value((0.74 - (std::sin(a2_97643) * r4_97645))), e_97641, add(add(X_97634, Value(1.4)), Value((std::cos(a2_97643) * r4_97645))), Value((0.74 + (std::sin(a2_97643) * r4_97645))), e_97641, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231977, NM(146), SITE(144849), t231978, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231979 = self; ({ const Value t231980[] = {add(X_97634, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97641) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231979, NM(349), SITE(144850), t231980, uint32_t(5)); }); });
}
}
if (truthy(load_97636)) {
{
(void)({ const Value t231981 = self; ({ const Value t231982[] = {add(X_97634, Value(0.9)), Value(1.45), add(d_97635, Value(0.75)), Value(0.72), load_97636, Value(0.8)}; invoke(t231981, NM(261), SITE(144851), t231982, uint32_t(6)); }); });
(void)({ const Value t231983 = self; ({ const Value t231984[] = {add(X_97634, Value(1.95)), Value(1.5), add(d_97635, Value(0.75)), Value(0.78), ({ const Value t231985[] = {load_97636, Value(1.05)}; call(G.dim10_4391, undefined, t231985, uint32_t(2)); }), Value(0.8)}; invoke(t231983, NM(261), SITE(144852), t231984, uint32_t(6)); }); });
}
}
return undefined;
}
// q2 133610
Value f16331(double t_97756, Value X_97746, double lean6_97749, Value h4_97748) { 
return add(X_97746, Value(((((lean6_97749 * num(h4_97748)) * 0.3) * t_97756) * t_97756)));
}
// up 134112
Value w16384(const Call& c) { (void)c;      
return TX(13853);
}
// paint 135318
Value w16434(const Call& c) { (void)c;   const Value K2_98317 = c.fn->held_()[0]; const Value B14_98349 = c.fn->held_()[1]; const Value kind3_98339 = c.fn->held_()[2]; const Value v_98334 = c.fn->held_()[3]; const Value o_98342 = c.fn->held_()[4];   
(void)({ const double t234045 = 1.0; set(get(K2_98317, NM(186), SITE(145909)), NM(30), Value(t234045), SITE(145910)); t234045; });
if (truthy(B14_98349)) { (void)({ const Value t234046 = K2_98317; ({ const Value t234047[] = {kind3_98339, get(K2_98317, NM(103), SITE(145911)), get(v_98334, NM(522), SITE(145912)), o_98342}; invoke(t234046, NM(1161), SITE(145913), t234047, uint32_t(4)); }); });
 } else { (void)({ const Value t234048 = K2_98317; ({ const Value t234049[] = {get(K2_98317, NM(103), SITE(145914)), get(v_98334, NM(522), SITE(145915)), o_98342}; invoke(t234048, NM(579), SITE(145916), t234049, uint32_t(3)); }); });
 }
return undefined;
}
// function 137204
Value w16743(const Call& c) { (void)c;     Value e_99864 = c[0]; 
return Value((({ Value t236345 = element(e_99864, 1.0); (num(t236345) - num(element(e_99864, 0.0))); }) > 1.8));
}
// put 137880
Value w16800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100146 = c[0]; Value uv_100147 = c[1]; Value c2_100148 = c[2]; Value k_100149 = c[3]; Value n3_100150 = c[4]; Value w_100151 = c[5]; 
if (({ double t236748 = (num(add(get(self, NM(126), SITE(147833)), Value(1.0))) * 32.0); less(Value(t236748), get(get(self, NM(129), SITE(147834)), NM(3435), SITE(147835)), 1); })) {
{
Value b_100154 = ({ const Value t236749[] = {Value((num(get(get(self, NM(129), SITE(147836)), NM(3435), SITE(147837))) * 2.0))}; construct(global(NM(1906), SITE(147838)), t236749, uint32_t(1)); });
(void)({ const Value t236751 = ({ const Value t236750[] = {b_100154}; construct(global(NM(77), SITE(147839)), t236750, uint32_t(1)); }); ({ const Value t236752[] = {get(self, NM(125), SITE(147840))}; invoke(t236751, NM(76), SITE(147841), t236752, uint32_t(1)); }); });
(void)({ const Value t236753 = b_100154; set(self, NM(129), t236753, SITE(147842)); t236753; });
(void)({ const Value t236755 = ({ const Value t236754[] = {b_100154}; construct(global(NM(205), SITE(147843)), t236754, uint32_t(1)); }); set(self, NM(116), t236755, SITE(147844)); t236755; });
(void)({ const Value t236757 = ({ const Value t236756[] = {b_100154}; construct(global(NM(77), SITE(147845)), t236756, uint32_t(1)); }); set(self, NM(125), t236757, SITE(147846)); t236757; });
}
}
double i_100152 = (num(get(self, NM(126), SITE(147847))) * 8.0); double j_100153 = ((num(get(self, NM(126), SITE(147848))) * 32.0) + 20.0);
(void)({ const Value t236758 = get(self, NM(116), SITE(147849)); ({ const Value t236759[] = {p_100146, Value(i_100152)}; invoke(t236758, NM(76), SITE(147850), t236759, uint32_t(2)); }); });
(void)({ Value t236761 = get(self, NM(116), SITE(147851)); ({ const Value t236760 = element(uv_100147, 0.0); put(t236761, Value((i_100152 + 3.0)), t236760); t236760; }); });
(void)({ Value t236763 = get(self, NM(116), SITE(147852)); ({ const Value t236762 = element(uv_100147, 1.0); put(t236763, Value((i_100152 + 4.0)), t236762); t236762; }); });
{ double e_100155 = 0.0;
for (; (e_100155 < 3.0); (e_100155 = (e_100155 + 1.0))) {
{
(void)({ Value t236767 = get(self, NM(125), SITE(147853)); double t236768 = (j_100153 + e_100155); ({ const Value t236766 = ({ const Value t236765[] = {element(c2_100148, e_100155), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236765, uint32_t(3)); }); put(t236767, Value(t236768), t236766); t236766; }); });
(void)({ Value t236770 = get(self, NM(125), SITE(147854)); double t236771 = ((j_100153 + 4.0) + e_100155); ({ const double t236769 = Jround(((num(element(n3_100150, e_100155)) * 127.0) + 127.5)); put(t236770, Value(t236771), Value(t236769)); t236769; }); });
}
} }
(void)({ const Value t236772 = k_100149; put(get(self, NM(125), SITE(147855)), Value((j_100153 + 3.0)), t236772); t236772; });
(void)({ const double t236773 = 255.0; put(get(self, NM(125), SITE(147856)), Value((j_100153 + 7.0)), Value(t236773)); t236773; });
{ double e_100156 = 0.0;
for (; (e_100156 < 4.0); (e_100156 = (e_100156 + 1.0))) {
(void)({ Value t236777 = get(self, NM(125), SITE(147857)); double t236778 = ((j_100153 + 8.0) + e_100156); ({ const Value t236776 = (truthy(w_100151) ? ({ const Value t236775[] = {element(w_100151, e_100156), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236775, uint32_t(3)); }) : Value(0.0)); put(t236777, Value(t236778), t236776); t236776; }); });
} }
({ const Value t236779 = self; const Value t236781 = get(t236779, NM(126), SITE(147858)); const double t236782 = (num(t236781) + 1.0); set(t236779, NM(126), Value(t236782), SITE(147859)); t236782; });
return undefined;
}
// asia 140852
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100493 = c[0]; Value n3_100494 = c[1]; Value l_100495 = restArgs(c, 2); 
return ({ Arr* t237566 = array(2); t237566->push(K2_100493); spread(t237566, l_100495); const Value t237566r = call(G.skyline3_7761, undefined, t237566->a, uint32_t(t237566->n)); keep(t237566); t237566r; });
}
// function 142223
Value w17110(const Call& c) { (void)c;     Value q2_101465 = c[0]; 
return Value(!truthy(element(q2_101465, 2.0)));
}
// function 142812
Value w17208(const Call& c) { (void)c;     Value i_102095 = c[0]; 
return Value(equal(get(i_102095, NM(83), SITE(151216)), TX(592)));
}
// bolt 143904
Value w17319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102837 = c[0]; Value time_102838 = c[1]; Value dark5_102839 = c[2]; 
double on14_102840 = Jmax(0.0, Jmin(1.0, ((num(dark5_102839) - 0.25) / 0.55)));
if ((on14_102840 < 0.05)) {
return Value(0.0);
}
double P15_102841 = 5.5; double n3_102843 = std::floor(({ double t242724 = (num(time_102838) / P15_102841); (t242724 + f17320(1.0, e_102837)); })); double u_102844 = ({ double t242726 = ((({ double t242725 = (num(time_102838) / P15_102841); (t242725 + f17320(1.0, e_102837)); }) - n3_102843) * P15_102841); (t242726 - (4.0 * f17320((n3_102843 + 2.0), e_102837))); });
if ((((f17320((n3_102843 + 9.0), e_102837) > 0.62) || (u_102844 < 0.0)) || (u_102844 > 0.7))) {
return Value(0.0);
}
return Value((on14_102840 * ((Jmin(1.0, (u_102844 / 0.05)) * std::exp(((-u_102844) * 6.0))) + ((u_102844 > 0.32) ? (0.5 * std::exp(((-(u_102844 - 0.32)) * 9.0))) : 0.0))));
}
// mix11 143934
Value w17323(const Call& c) { (void)c;     Value a2_102853 = c[0]; Value b_102854 = c[1]; Value t_102855 = c[2]; 
return add(a2_102853, Value(((num(b_102854) - num(a2_102853)) * num(t_102855))));
}
// function 144056
Value w17351(const Call& c) { (void)c;   const double W9_102957 = num(c.fn->held_()[0]); const double H7_102958 = num(c.fn->held_()[1]);  Value e2_102965 = c[0]; 
(void)({ const double t242981 = W9_102957; set(e2_102965, NM(29), Value(t242981), SITE(153553)); t242981; });
(void)({ const double t242982 = H7_102958; set(e2_102965, NM(42), Value(t242982), SITE(153554)); t242982; });
return ({ const Value t242983 = e2_102965; ({ const Value t242984[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242983, NM(43), SITE(153555), t242984, uint32_t(2)); }); });
}
// function 145426
Value w17388(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103086 = c.fn->held_()[0];  Value q2_103089 = c[0]; 
return Value(less(({ const Value t243165[] = {q2_103089, n3_103086}; call(G.dot3_4772, undefined, t243165, uint32_t(2)); }), Value(0.98), 0));
}
// e 145433
Value f17392(Value l_103102) { 
return ({ const Value t243174 = l_103102; !truthy(t243174) ? t243174 : listed({element(l_103102, 0.0), element(l_103102, 2.0), element(l_103102, 3.0)}); });
}
// car 145875
Value w17461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103376 = c[0]; 
(void)({ const Value t243728 = ({ const Value t243727 = self; Value t243726 = get(t243727, NM(1516), SITE(154158)); if (!truthy(t243726)) { t243726 = Value(array()); set(t243727, NM(1516), t243726, SITE(154159)); } t243726; }); ({ const Value t243729[] = {q2_103376}; invoke(t243728, NM(2), SITE(154160), t243729, uint32_t(1)); }); });
return undefined;
}
// function 145950
Value w17472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t243804; t243804 = ({ const Value t243805 = get(self, NM(145), SITE(154243)); if (t243805.none()) goto L243803; invoke(t243805, NM(3578), SITE(154244), nullptr, uint32_t(0)); }); L243803: t243804; });
(void)({ const Value t243806 = null; set(self, NM(145), t243806, SITE(154245)); t243806; });
Value s2_103392 = get(self, NM(544), SITE(154246));
if (truthy(s2_103392)) {
(void)({ const double t243807 = 0.0; set(s2_103392, NM(2989), Value(t243807), SITE(154247)); t243807; });
}
return undefined;
}
// constructor 146539
Value w17540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244548 = ({ const Value t244547[] = {Value(6000.0)}; construct(G.Heap_4727, t244547, uint32_t(1)); }); set(self, NM(207), t244548, SITE(154947)); t244548; });
(void)({ const Value t244549 = Value(array()); set(self, NM(197), t244549, SITE(154948)); t244549; });
return self;
}
// stamp 146654
Value w17556(const Call& c) { (void)c;   Box* L5_103766 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103770 = c[0]; 
(void)(L5_103766->v = get(K2_103770, NM(207), SITE(155061)));
return K2_103770;
}
// function 148555
Value w17690(const Call& c) { (void)c;   const double X_104699 = num(c.fn->held_()[0]);  Value i_104700 = c[0]; 
return Value(((X_104699 > (num(get(i_104700, NM(103), SITE(157164))) - 4.0)) && less(Value(X_104699), add(get(i_104700, NM(101), SITE(157165)), Value(4.0)), 0)));
}
// one11 149642
Value f17783(Value i_105134, Value gl_105126, Value lit8_105122) { 
(void)({ const Value t248635 = gl_105126; ({ const Value t248636[] = {get(i_105134, NM(174), SITE(158464))}; invoke(t248635, NM(1137), SITE(158465), t248636, uint32_t(1)); }); });
(void)({ const Value t248637 = gl_105126; ({ const Value t248638[] = {TX(3276), (truthy(({ const Value t248641 = get(i_105134, NM(66), SITE(158467)); !truthy(t248641) ? t248641 : Value(less(element(get(i_105134, NM(66), SITE(158468)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248639 = lit8_105122; ({ const Value t248640[] = {Value(function(w17784, "", 2, {i_105134}, 2))}; invoke(t248639, NM(16), SITE(158466), t248640, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248637, NM(76), SITE(158469), t248638, uint32_t(2)); }); });
(void)({ const Value t248642 = gl_105126; ({ const Value t248643[] = {get(i_105134, NM(688), SITE(158470))}; invoke(t248642, NM(451), SITE(158471), t248643, uint32_t(1)); }); });
return undefined;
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
// call_ 152825
Value f18041(double n3_106731) { Globals& G = *now_; 
return listed({({ const Value t252596[] = {TX(636)}; call(G.has6_5094, undefined, t252596, uint32_t(1)); }), ({ const Value t252597[] = {TX(636), Value(n3_106731)}; call(G.act_5091, undefined, t252597, uint32_t(2)); }), ({ const Value t252598[] = {TX(2)}; call(G.has6_5094, undefined, t252598, uint32_t(1)); })});
}
// doused 153170
Value w18062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3776), SITE(162249));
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
// end 155016
Value w18174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255795 = self; invoke(t255795, NM(1009), SITE(164566), nullptr, uint32_t(0)); });
(void)({ Value t255797; t255797 = ({ const Value t255798 = get(self, NM(1510), SITE(164567)); if (t255798.none()) goto L255796; invoke(t255798, NM(101), SITE(164568), nullptr, uint32_t(0)); }); L255796: t255797; });
(void)({ const Value t255799 = null; set(self, NM(1510), t255799, SITE(164569)); t255799; });
(void)({ const double t255800 = 0.0; set(self, NM(152), Value(t255800), SITE(164570)); t255800; });
(void)({ const bool t255801 = false; set(self, NM(3853), Value(t255801), SITE(164571)); t255801; });
return undefined;
}
// spray 155150
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107958 = c[0]; 
Value A3_107959 = get(self, NM(1510), SITE(164735)); Value H7_107960 = ({ Value t255952; t255952 = ({ const Value t255954 = ({ const Value t255953 = A3_107959; if (t255953.none()) goto L255951; get(t255953, NM(1204), SITE(164736)); }); if (t255954.none()) goto L255951; get(t255954, NM(504), SITE(164737)); }); L255951: t255952; });
if (truthy(({ const Value t255957 = ({ const bool t255955 = (!truthy(H7_107960) || less(v_107958, Value(12.0), 0)); t255955 ? Value(t255955) : get(H7_107960, NM(695), SITE(164738)); }); truthy(t255957) ? t255957 : Value(less(({ const Value t255956 = get(H7_107960, NM(729), SITE(164739)); truthy(t255956) ? t255956 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107961 = 0.0;
for (Walk t255958(get(get(A3_107959, NM(1195), SITE(164740)), NM(117), SITE(164741))); t255958.next();) { Value q2_107962 = t255958.now();
if (truthy(({ const Value t255964 = ({ const Value t255962 = ({ const Value t255960 = ({ const Value t255959 = get(q2_107962, NM(171), SITE(164742)); !truthy(t255959) ? t255959 : Value(less(get(q2_107962, NM(473), SITE(164743)), Value(2.0), 1)); }); !truthy(t255960) ? t255960 : Value(less(get(q2_107962, NM(473), SITE(164744)), Value(45.0), 0)); }); !truthy(t255962) ? t255962 : Value(less(({ const Value t255961 = get(get(q2_107962, NM(171), SITE(164745)), NM(370), SITE(164746)); !t255961.none() ? t255961 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t255964) ? t255964 : Value((std::fabs(num(({ const Value t255963 = get(q2_107962, NM(3862), SITE(164747)); !t255963.none() ? t255963 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107963 = (less(({ Value t255966; t255966 = ({ const Value t255967 = get(q2_107962, NM(124), SITE(164748)); if (t255967.none()) goto L255965; get(t255967, NM(140), SITE(164749)); }); L255965: t255966; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107961 = ({ double t255971 = s2_107961; Jmax(t255971, ({ double t255970 = (big4_107963 * (1.0 - (num(get(q2_107962, NM(473), SITE(164750))) / 45.0))); (t255970 * num(({ const Value t255968[] = {Value(((num(({ const Value t255969 = get(get(q2_107962, NM(171), SITE(164751)), NM(296), SITE(164752)); truthy(t255969) ? t255969 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp23_5125, undefined, t255968, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t255973 = s2_107961; (t255973 * num(({ const Value t255972[] = {Value(((num(get(H7_107960, NM(729), SITE(164753))) - 0.2) * 1.6))}; call(G.clamp23_5125, undefined, t255972, uint32_t(1)); }))); }));
}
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
// esc 156087
Value w18258(const Call& c) { (void)c;     Value s2_108385 = c[0]; 
return ({ const Value t257598 = ({ const Value t257596 = Value(toStr(s2_108385)); ({ const Value t257597[] = {regex(TX(14121), "g"), TX(14122)}; invoke(t257596, NM(1662), SITE(166432), t257597, uint32_t(2)); }); }); ({ const Value t257599[] = {regex(TX(14123), "g"), TX(14124)}; invoke(t257598, NM(1662), SITE(166433), t257599, uint32_t(2)); }); });
}
// t 157194
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258505 = c[0]; if (t258505.undef()) t258505 = get(get(self, NM(153), SITE(167308)), NM(2227), SITE(167309)); Value c2_108695 = t258505; 
return (equal(get(self, NM(3922), SITE(167311)), null) ? null : Value(((num(c2_108695) - num(get(self, NM(3922), SITE(167310)))) / 1000.0)));
}
// hasPace 157899
Value w18450(const Call& c) { Globals& G = *now_; (void)c;     Value i_108930 = c[0]; 
return Value((!!truthy(element(G.PACE5_5249, i_108930)) && !!truthy(({ const Value t259317[] = {i_108930}; call(G.carOf_5284, undefined, t259317, uint32_t(1)); }))));
}
// both 158636
Value w18509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109289 = c[0]; 
if (truthy(({ const Value t260125 = ({ const Value t260122 = get(self, NM(1892), SITE(168812)); !truthy(t260122) ? t260122 : get(self, NM(1893), SITE(168813)); }); !truthy(t260125) ? t260125 : Value(!truthy(({ const Value t260123 = self; ({ const Value t260124[] = {n3_109289}; invoke(t260123, NM(1165), SITE(168814), t260124, uint32_t(1)); }); }))); }))) {
(void)({ const Value t260126 = self; ({ const Value t260127[] = {n3_109289}; invoke(t260126, NM(222), SITE(168815), t260127, uint32_t(1)); }); });
}
return undefined;
}
// tap 158891
Value w18538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109350 = c[0]; 
Value n3_109351 = get(self, NM(1400), SITE(169160)); const Value t260423 = listOf(({ const Value t260421 = v_109350; ({ const Value t260422[] = {TX(115)}; invoke(t260421, NM(20), SITE(169161), t260422, uint32_t(1)); }); })); Value k_109352 = element(t260423, 0.0); Value i_109353 = element(t260423, 1.0); Value q2_109354 = tail(t260423, 2); Value name_109355 = ({ const Value t260424 = q2_109354; ({ const Value t260425[] = {TX(115)}; invoke(t260424, NM(17), SITE(169162), t260425, uint32_t(1)); }); });
if (equal(k_109352, TX(5031))) {
return ({ const Value t260426 = self; invoke(t260426, NM(101), SITE(169163), nullptr, uint32_t(0)); });
}
if (equal(k_109352, TX(272))) {
{
if (truthy(n3_109351)) {
{
(void)({ const Value t260427 = TX(2); set(self, NM(3966), t260427, SITE(169164)); t260427; });
if (equal(get(self, NM(2537), SITE(169165)), TX(14310))) {
(void)({ const Value t260428 = n3_109351; invoke(t260428, NM(2428), SITE(169166), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260429 = n3_109351; invoke(t260429, NM(3970), SITE(169167), nullptr, uint32_t(0)); });
(void)({ const Value t260430 = n3_109351; ({ const Value t260431[] = {Value(true)}; invoke(t260430, NM(2194), SITE(169168), t260431, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t260432 = self; invoke(t260432, NM(1148), SITE(169169), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_109351)) {
return undefined;
}
if ((equal(k_109352, TX(14313)) || equal(k_109352, TX(3059)))) {
return ({ ({ const Value t260433 = n3_109351; ({ const Value t260434[] = {Value(equal(k_109352, TX(14313)))}; invoke(t260433, NM(2137), SITE(169170), t260434, uint32_t(1)); }); }); undefined; });
}
if (equal(k_109352, TX(278))) {
return ({ ({ const double t260435 = num(i_109353); set(self, NM(255), Value(t260435), SITE(169171)); t260435; }); undefined; });
}
if (equal(k_109352, TX(14314))) {
{
Value l_109356 = get(n3_109351, NM(450), SITE(169172)); Value at19_109357 = (equal(element(l_109356, num(i_109353)), name_109355) ? Value(num(i_109353)) : ({ const Value t260436 = l_109356; ({ const Value t260437[] = {name_109355}; invoke(t260436, NM(229), SITE(169173), t260437, uint32_t(1)); }); }));
if (truthy(({ const bool t260440 = less(at19_109357, Value(0.0), 3); !t260440 ? Value(t260440) : ({ const Value t260438 = n3_109351; ({ const Value t260439[] = {at19_109357}; invoke(t260438, NM(3974), SITE(169174), t260439, uint32_t(1)); }); }); }))) {
(void)({ const Value t260441 = name_109355; set(self, NM(3966), t260441, SITE(169175)); t260441; });
}
}
}
return undefined;
}
// smile 159255
Value w18576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260862 = G.SMILE_5350; ({ const Value t260863[] = {({ const Value t260864[] = {get(self, NM(1146), SITE(169749))}; call(G.bodyOf_127, undefined, t260864, uint32_t(1)); })}; invoke(t260862, NM(84), SITE(169750), t260863, uint32_t(1)); }); });
}
// again 159428
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261035 = self; invoke(t261035, NM(1398), SITE(169887), nullptr, uint32_t(0)); });
(void)({ const double t261036 = 0.0; set(self, NM(2379), Value(t261036), SITE(169888)); t261036; });
(void)({ const double t261037 = 0.0; set(self, NM(4007), Value(t261037), SITE(169889)); t261037; });
(void)({ const Value t261040 = ({ const Value t261038 = get(self, NM(142), SITE(169890)); ({ const Value t261039[] = {Value(function(w18585, "", 1, {}, 2))}; invoke(t261038, NM(70), SITE(169891), t261039, uint32_t(1)); }); }); set(self, NM(142), t261040, SITE(169892)); t261040; });
double one11_109511 = 0.0;
for (Walk t261041(({ Arr* t261042 = array(1); spread(t261042, get(self, NM(1482), SITE(169893))); Value{t261042}; })); t261041.next();) { Value v_109513 = t261041.now();
if ((({ Value t261043 = get(v_109513, NM(428), SITE(169894)); (num(t261043) - num(get(self, NM(174), SITE(169895)))); }) > 2.5)) {
(void)({ const Value t261044 = self; ({ const Value t261045[] = {v_109513, Value((truthy(({ const double t261046 = one11_109511; one11_109511 = (t261046 + 1.0); t261046; })) ? 0.9 : 2.5))}; invoke(t261044, NM(1131), SITE(169896), t261045, uint32_t(2)); }); });
}
}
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
// function 160400
Value w18850(const Call& c) { (void)c;     Value e_109991 = c[0]; 
return Value((equal(get(e_109991, NM(647), SITE(171741)), TX(2297)) ? 1.0 : (equal(get(e_109991, NM(647), SITE(171740)), TX(599)) ? 0.7 : 0.0)));
}
// function 160533
Value w18925(const Call& c) { (void)c;     Value e_110074 = c[0]; 
return Value((({ double t263954 = ({ double t263951 = ({ Value t263948 = ({ const Value t263946 = e_110074; ({ const Value t263947[] = {TX(2057)}; invoke(t263946, NM(81), SITE(171900), t263947, uint32_t(1)); }); }); (num(t263948) * double((less(get(e_110074, NM(140), SITE(171901)), Value(1000.0), 1) && less(get(e_110074, NM(140), SITE(171902)), Value(2100.0), 0)))); }); (t263951 * num(({ const Value t263949 = e_110074; ({ const Value t263950[] = {Value(0.0), Value(5.0)}; invoke(t263949, NM(624), SITE(171903), t263950, uint32_t(2)); }); }))); }); (t263954 * num(add(Value(0.4), ({ const Value t263952 = e_110074; ({ const Value t263953[] = {Value(210.0), Value(310.0)}; invoke(t263952, NM(652), SITE(171904), t263953, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160537
Value w18929(const Call& c) { (void)c;     Value e_110078 = c[0]; 
return Value((({ double t263992 = ({ double t263989 = ({ Value t263986 = ({ const Value t263984 = e_110078; ({ const Value t263985[] = {TX(2057), TX(14450)}; invoke(t263984, NM(81), SITE(171921), t263985, uint32_t(2)); }); }); (num(t263986) * (equal(get(e_110078, NM(104), SITE(171922)), TX(56)) ? 1.0 : 0.5)); }); (t263989 * num(({ Value t263988 = ({ Value t263987 = get(e_110078, NM(549), SITE(171923)); add(t263987, get(e_110078, NM(426), SITE(171924))); }); add(t263988, get(e_110078, NM(4086), SITE(171925))); }))); }); (t263992 * num(({ const Value t263990 = e_110078; ({ const Value t263991[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t263990, NM(652), SITE(171926), t263991, uint32_t(3)); }); }))); }) * 2.0));
}
// function 160636
Value w19019(const Call& c) { (void)c;     Value e_110168 = c[0]; 
return Value(({ double t264600 = ({ double t264599 = ({ Value t264596 = ({ const Value t264592 = e_110168; ({ const Value t264593[] = {Value(75.0), Value(195.0)}; invoke(t264592, NM(652), SITE(172266), t264593, uint32_t(2)); }); }); (num(t264596) * num(({ const Value t264594 = e_110168; ({ const Value t264595[] = {Value((-3.0)), Value(3.0)}; invoke(t264594, NM(624), SITE(172267), t264595, uint32_t(2)); }); }))); }); (t264599 * num(({ const Value t264597 = e_110168; ({ const Value t264598[] = {TX(2057), TX(179), TX(14445), TX(265)}; invoke(t264597, NM(81), SITE(172268), t264598, uint32_t(4)); }); }))); }); (t264600 * (truthy(get(e_110168, NM(1886), SITE(172269))) ? 0.5 : 1.0)); }));
}
// function 160642
Value w19040(const Call& c) { (void)c;     Value e_110189 = c[0]; 
return ({ const Value t264761 = e_110189; ({ const Value t264762[] = {TX(618)}; invoke(t264761, NM(81), SITE(172356), t264762, uint32_t(1)); }); });
}
// scan 160833
Value w19064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110256 = c[0]; 
Value w_110257 = get(o_110256, NM(515), SITE(172640)); Value L5_110258 = Value(array());
if (truthy(({ Value t265101; t265101 = ({ const Value t265102 = w_110257; if (t265102.none()) goto L265100; get(t265102, NM(100), SITE(172641)); }); L265100: t265101; }))) {
for (Walk t265103(({ const Value t265104 = w_110257; ({ const Value t265105[] = {Value((num(get(self, NM(1912), SITE(172642))) - 6500.0)), add(get(self, NM(1912), SITE(172643)), Value(6500.0)), TX(587)}; invoke(t265104, NM(100), SITE(172644), t265105, uint32_t(3)); }); })); t265103.next();) { Value i_110259 = t265103.now();
(void)({ const Value t265106 = L5_110258; ({ const Value t265107[] = {i_110259}; invoke(t265106, NM(2), SITE(172645), t265107, uint32_t(1)); }); });
}
}
(void)({ const Value t265108 = L5_110258; set(self, NM(696), t265108, SITE(172646)); t265108; });
(void)({ const Value t265111 = ({ const Value t265109 = L5_110258; ({ const Value t265110[] = {Value(function(w19065, "", 1, {self}, 2))}; invoke(t265109, NM(70), SITE(172647), t265110, uint32_t(1)); }); }); set(self, NM(454), t265111, SITE(172648)); t265111; });
if (truthy(({ Value t265113; t265113 = ({ const Value t265114 = w_110257; if (t265114.none()) goto L265112; get(t265114, NM(100), SITE(172649)); }); L265112: t265113; }))) {
{
Value T6_110261 = element(({ const Value t265115 = w_110257; ({ const Value t265116[] = {Value((num(get(self, NM(1912), SITE(172650))) - 1500.0)), add(get(self, NM(1912), SITE(172651)), Value(1500.0)), TX(486)}; invoke(t265115, NM(100), SITE(172652), t265116, uint32_t(3)); }); }), 0.0);
if (truthy(T6_110261)) {
(void)({ const Value t265117 = get(self, NM(454), SITE(172653)); ({ const Value t265118[] = {made(SHAPE(2589), {({ const Value t265119[] = {get(self, NM(1912), SITE(172654)), get(T6_110261, NM(103), SITE(172655)), ({ const Value t265120 = get(T6_110261, NM(101), SITE(172656)); !t265120.none() ? t265120 : get(T6_110261, NM(103), SITE(172657)); })}; call(G.lim4_5386, undefined, t265119, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_110261, NM(103), SITE(172658))))) & i32(65535.0))), TX(600), get(T6_110261, NM(91), SITE(172659))})}; invoke(t265117, NM(2), SITE(172660), t265118, uint32_t(1)); }); });
}
(void)({ const Value t265123 = ({ const Value t265121 = w_110257; ({ const Value t265122[] = {Value((num(get(self, NM(1912), SITE(172661))) - 260.0)), add(get(self, NM(1912), SITE(172662)), Value(260.0)), TX(592)}; invoke(t265121, NM(100), SITE(172663), t265122, uint32_t(3)); }); }); set(self, NM(694), t265123, SITE(172664)); t265123; });
}
}
return undefined;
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
// second 162712
Value w19276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268065 = ({ const Value t268063 = global(NM(50), SITE(175504)); ({ const Value t268064[] = {get(self, NM(219), SITE(175505))}; invoke(t268063, NM(112), SITE(175506), t268064, uint32_t(1)); }); }); ({ const Value t268066[] = {Value(function(w19277, "", 1, {}, 2))}; invoke(t268065, NM(208), SITE(175507), t268066, uint32_t(1)); }); });
}
// function 162839
Value w19304(const Call& c) { (void)c;     Value e_111197 = c[0]; 
return ({ const Value t268360 = global(NM(2510), SITE(175715)); ({ const Value t268361[] = {TX(14560), e_111197}; invoke(t268360, NM(32), SITE(175716), t268361, uint32_t(2)); }); });
}
// rolls 163168
Value w19385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_111396 = ({ Value t268881 = G.ART2_708; element(t268881, get(self, NM(532), SITE(176107))); }); Value ax2_111397 = get(A3_111396, NM(236), SITE(176108)); Value d_111398 = get(get(self, NM(2217), SITE(176109)), NM(2009), SITE(176110));
if (equal(get(get(self, NM(2217), SITE(176111)), NM(83), SITE(176112)), TX(529))) {
return Value(array());
}
return ({ const Value t268882 = ax2_111397; ({ const Value t268883[] = {Value(function(w19386, "", 2, {d_111398, ax2_111397}, 2))}; invoke(t268882, NM(70), SITE(176113), t268883, uint32_t(1)); }); });
}
// function 165255
Value w19592(const Call& c) { (void)c;   const Value to2_112580 = c.fn->held_()[0]; const Value x_112554 = c.fn->held_()[1];  Value q2_112591 = c[0]; Value i_112592 = c[1]; 
const Value t271962 = listOf(({ const Value t271961[] = {q2_112591}; call(to2_112580, undefined, t271961, uint32_t(1)); })); Value u_112593 = element(t271962, 0.0); Value v_112594 = element(t271962, 1.0);
if (truthy(i_112592)) {
(void)({ const Value t271963 = x_112554; ({ const Value t271964[] = {u_112593, v_112594}; invoke(t271963, NM(276), SITE(178703), t271964, uint32_t(2)); }); });
} else {
(void)({ const Value t271965 = x_112554; ({ const Value t271966[] = {u_112593, v_112594}; invoke(t271965, NM(326), SITE(178704), t271966, uint32_t(2)); }); });
}
return undefined;
}
// goTo 167743
Value w19765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_113515 = c[0]; 
Value g_113516 = ({ Value t274979; t274979 = ({ const Value t274981 = ({ Value t274980 = G.GO3_5592; element(t274980, get(get(self, NM(76), SITE(181652)), NM(104), SITE(181653))); }); if (t274981.none()) goto L274978; ({ const Value t274982[] = {Value(function(w19766, "", 1, {type_113515}, 2))}; invoke(t274981, NM(208), SITE(181654), t274982, uint32_t(1)); }); }); L274978: t274979; });
if (!truthy(g_113516)) {
return Value(false);
}
if (!truthy(get(self, NM(515), SITE(181655)))) {
(void)({ const Value t274983 = self; invoke(t274983, NM(137), SITE(181656), nullptr, uint32_t(0)); });
}
Value w_113517 = get(self, NM(515), SITE(181657)); Value s0_113518 = ({ const Value t274984 = w_113517; ({ const Value t274985[] = {type_113515, add(get(self, NM(1912), SITE(181658)), Value(400.0))}; invoke(t274984, NM(660), SITE(181659), t274985, uint32_t(2)); }); });
if (looseEqual(s0_113518, null)) {
return Value(false);
}
Value l_113519 = ({ const Value t274986 = w_113517; ({ const Value t274987[] = {Value((num(s0_113518) - 500.0)), add(s0_113518, Value(4000.0))}; invoke(t274986, NM(100), SITE(181660), t274987, uint32_t(2)); }); }); Value door5_113520 = element(({ const Value t274990 = ({ const Value t274988 = l_113519; ({ const Value t274989[] = {Value(function(w19767, "", 1, {s0_113518, type_113515}, 2))}; invoke(t274988, NM(70), SITE(181661), t274989, uint32_t(1)); }); }); ({ const Value t274991[] = {Value(function(w19768, "", 2, {}, 2))}; invoke(t274990, NM(78), SITE(181662), t274991, uint32_t(1)); }); }), 0.0); Value edge8_113521 = (truthy(door5_113520) ? Value(({ Value t274992 = get(door5_113520, NM(103), SITE(181663)); (num(t274992) - (equal(get(door5_113520, NM(83), SITE(181664)), TX(486)) ? 90.0 : 130.0)); })) : add(s0_113518, Value(400.0)));
Value p_113522 = edge8_113521; Value best2_113523 = Value(1000000000.0);
{ double n3_113528 = 0.0;
for (; (n3_113528 < 24.0); (n3_113528 = (n3_113528 + 1.0))) {
{
Value q2_113529 = add(edge8_113521, Value((truthy(door5_113520) ? ((-n3_113528) * 25.0) : (n3_113528 * 50.0)))); Value bad_113530 = ({ Value t274999 = ({ Value t274998 = ({ const Value t274994 = l_113519; ({ const Value t274995[] = {Value(function(w19769, "", 2, {door5_113520, q2_113529}, 2)), Value(0.0)}; invoke(t274994, NM(132), SITE(181665), t274995, uint32_t(2)); }); }); add(t274998, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t274996 = w_113517; ({ const Value t274997[] = {q2_113529, Value(12.0)}; invoke(t274996, NM(81), SITE(181666), t274997, uint32_t(2)); }); }), NM(648), SITE(181667)))) - 0.06)) * 10.0))); }); add(t274999, Value((n3_113528 / 40.0))); });
if (less(bad_113530, best2_113523, 0)) {
{
(void)(best2_113523 = bad_113530);
(void)(p_113522 = q2_113529);
}
}
}
} }
(void)({ const double t275000 = Jmax(1200.0, num(p_113522)); set(self, NM(1912), Value(t275000), SITE(181668)); t275000; });
(void)({ const Value t275001 = listed({get(self, NM(1912), SITE(181669)), element(g_113516, 1.0), get(get(self, NM(76), SITE(181670)), NM(104), SITE(181671))}); set(self, NM(4230), t275001, SITE(181672)); t275001; });
(void)({ const Value t275002 = self; ({ const Value t275003[] = {Value(true)}; invoke(t275002, NM(35), SITE(181673), t275003, uint32_t(1)); }); });
(void)({ const Value t275004 = null; set(self, NM(515), t275004, SITE(181674)); t275004; });
return element(g_113516, 1.0);
}
// rail4 169887
Value f19994(double y02_114477, double y12_114478, Value col_114479, Value x_114422, Value ZS_114444, double K2_114439, Value s2_114475, double hy2_114430, double high4_114435, double vx_114429, double eye5_114441, double bend4_114437) { 
(void)({ const Value t278287 = col_114479; set(x_114422, NM(27), t278287, SITE(185437)); t278287; });
(void)({ const Value t278288 = x_114422; invoke(t278288, NM(119), SITE(185438), nullptr, uint32_t(0)); });
{ double i_114480 = 0.0;
for (; ({ double t278290 = i_114480; less(Value(t278290), lengthOf(ZS_114444, SITE(185439)), 0); }); (i_114480 = (i_114480 + 1.0))) {
{
Value z_114481 = element(ZS_114444, i_114480); double q2_114482 = ({ double t278291 = f19991(z_114481, hy2_114430, high4_114435, K2_114439); (t278291 - ((y12_114478 * K2_114439) / num(z_114481))); });
if (truthy(i_114480)) { (void)({ const Value t278292 = x_114422; ({ const Value t278293[] = {Value(f19990((num(s2_114475) * 7.1), z_114481, vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(q2_114482)}; invoke(t278292, NM(276), SITE(185440), t278293, uint32_t(2)); }); });
 } else { (void)({ const Value t278294 = x_114422; ({ const Value t278295[] = {Value(f19990((num(s2_114475) * 7.1), z_114481, vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(q2_114482)}; invoke(t278294, NM(326), SITE(185441), t278295, uint32_t(2)); }); });
 }
}
} }
{ double i_114483 = (num(lengthOf(ZS_114444, SITE(185442))) - 1.0);
for (; (i_114483 >= 0.0); (i_114483 = (i_114483 - 1.0))) {
(void)({ const Value t278297 = x_114422; ({ const Value t278298[] = {Value(({ double t278299 = (num(s2_114475) * 7.1); f19990(t278299, element(ZS_114444, i_114483), vx_114429, eye5_114441, bend4_114437, K2_114439); })), Value(({ double t278300 = f19991(element(ZS_114444, i_114483), hy2_114430, high4_114435, K2_114439); (t278300 - ((y02_114477 * K2_114439) / num(element(ZS_114444, i_114483)))); }))}; invoke(t278297, NM(276), SITE(185443), t278298, uint32_t(2)); }); });
} }
(void)({ const Value t278301 = x_114422; invoke(t278301, NM(204), SITE(185444), nullptr, uint32_t(0)); });
return undefined;
}
// function 171615
Value w20127(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_115082 = c.fn->held_()[0]; const bool over25_115084 = truthy(c.fn->held_()[1]); Box* final_115085 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_115081 = c.fn->held_()[3];  Value b_115088 = c[0]; 
bool run9_115089 = (equal(get(b_115088, NM(507), SITE(187502)), null) && !truthy(get(b_115088, NM(143), SITE(187503)))); double x_115090 = ({ Value t280290 = get(b_115088, NM(103), SITE(187504)); (num(t280290) - num(get(X_115082, NM(461), SITE(187505)))); });
if ((run9_115089 && !over25_115084)) {
(void)(final_115085->v = Value(false));
}
Value time_115091 = (truthy(get(b_115088, NM(143), SITE(187510))) ? null : (run9_115089 ? ({ Value t280294 = ({ const Value t280291 = self; ({ const Value t280292[] = {Value(x_115090)}; invoke(t280291, NM(4337), SITE(187506), t280292, uint32_t(1)); }); }); add(t280294, Value((truthy(({ const Value t280293 = get(b_115088, NM(1077), SITE(187507)); !truthy(t280293) ? t280293 : get(W9_115081, NM(2268), SITE(187508)); })) ? G.PENALTY_5688 : 0.0))); }) : get(b_115088, NM(507), SITE(187509))));
return made(SHAPE(2804), {Value(0.0), get(b_115088, NM(91), SITE(187511)), get(b_115088, NM(1146), SITE(187512)), get(b_115088, NM(1077), SITE(187513)), time_115091, Value(0.0), Value(Jround(num(({ const Value t280295 = get(b_115088, NM(13), SITE(187514)); truthy(t280295) ? t280295 : Value(0.0); })))), Value(Jround(num(get(b_115088, NM(2034), SITE(187515))))), get(b_115088, NM(143), SITE(187516)), (truthy(({ const Value t280297 = get(b_115088, NM(1077), SITE(187518)); !truthy(t280297) ? t280297 : get(W9_115081, NM(2268), SITE(187519)); })) ? Value(G.PENALTY_5688) : ({ const Value t280296 = get(b_115088, NM(2088), SITE(187517)); truthy(t280296) ? t280296 : Value(0.0); })), Value(run9_115089), Value(x_115090), get(b_115088, NM(1291), SITE(187520)), Value(!!truthy(get(b_115088, NM(12), SITE(187521))))});
}
// tease 172485
Value w20229(const Call& c) { Globals& G = *now_; (void)c;     Value x_115192 = c[0]; 
return glue({TX(15265), (truthy(({ const Value t280365[] = {x_115192}; call(G.signed_5714, undefined, t280365, uint32_t(1)); })) ? TX(15266) : TX(2))});
}
// lines 172711
Value w20306(const Call& c) { Globals& G = *now_; (void)c;     Value x_115259 = c[0]; 
return ({ Arr* t280413 = array(10); t280413->push(listed({TX(2), TX(15547)})); spread(t280413, (truthy(({ const Value t280414[] = {x_115259}; call(G.know_5716, undefined, t280414, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2650), TX(15548), TX(15549)}), listed({TX(2), TX(15550)}), listed({TX(3160), TX(15551), TX(2581)})}))); t280413->push(listed({TX(248), TX(5256)})); t280413->push(listed({TX(2650), TX(15552), TX(14976)})); t280413->push(listed({TX(3160), TX(15553), TX(2581)})); t280413->push(listed({TX(15136), TX(15554), TX(15555)})); t280413->push(listed({TX(2650), TX(15556), TX(15557)})); t280413->push(listed({TX(2), TX(15558)})); spread(t280413, (truthy(get(get(x_115259, NM(116), SITE(187690)), NM(2230), SITE(187691))) ? listed({listed({TX(15136), TX(15559), TX(15155)}), listed({TX(2), TX(15560)})}) : Value(array()))); t280413->push(listed({TX(2650), TX(15561), TX(15562)})); Value{t280413}; });
}
// tease 172925
Value w20354(const Call& c) { (void)c;      
return TX(15763);
}
// none 172947
Value w20360(const Call& c) { (void)c;      
return TX(15808);
}
// log 172983
Value w20372(const Call& c) { (void)c;     Value x_115342 = c[0]; Value k_115343 = c[1]; 
return (equal(k_115343, TX(3232)) ? TX(15863) : (equal(k_115343, TX(2681)) ? TX(15864) : TX(15865)));
}
// ok 173344
Value w20428(const Call& c) { (void)c;     Value q2_115389 = c[0]; 
return Value(equal(get(get(q2_115389, NM(1013), SITE(187937)), NM(126), SITE(187938)), Value(0.0)));
}
// wearOf 173887
Value w20496(const Call& c) { (void)c;     Value car3_115506 = c[0]; Value part3_115507 = c[1]; 
return ({ const Value t280686 = get(car3_115506, NM(2147), SITE(188024)); ({ const Value t280687[] = {Value(function(w20497, "", 2, {part3_115507}, 2)), Value(1.0)}; invoke(t280686, NM(132), SITE(188025), t280687, uint32_t(2)); }); });
}
// roadable 173898
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value i_115516 = c[0]; 
return Value((!!truthy(element(G.CARS6_5767, i_115516)) && !truthy(({ const Value t280695 = listed({TX(3356), TX(1617)}); ({ const Value t280696[] = {get(element(G.CARS6_5767, i_115516), NM(83), SITE(188038))}; invoke(t280695, NM(443), SITE(188039), t280696, uint32_t(1)); }); }))));
}
// flatK 173953
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115552 = c[0]; Value e_115553 = c[1]; Value i_115554 = c[2]; Value dist_115555 = c[3]; 
return (truthy(({ const Value t280768[] = {s2_115552, e_115553, dist_115555}; call(G.flat10_5861, undefined, t280768, uint32_t(3)); })) ? ({ const Value t280767[] = {i_115554}; call(G.shortK_5859, undefined, t280767, uint32_t(1)); }) : Value(1.0));
}
// jobsNow 174145
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115671 = c[0]; 
Value j_115672 = (truthy(({ const Value t281012[] = {s2_115671, Value(Jmin(0.75, ({ double t281014 = (0.36 + (num(get(s2_115671, NM(91), SITE(188244))) / 400.0)); (t281014 + (0.03 * num(({ const Value t281013 = get(s2_115671, NM(2326), SITE(188245)); truthy(t281013) ? t281013 : Value(0.0); })))); })))}; call(G.hit_5763, undefined, t281012, uint32_t(2)); })) ? f5797(s2_115671, undefined) : null);
return (truthy(j_115672) ? listed({j_115672}) : Value(array()));
}
// function 174368
Value w20603(const Call& c) { (void)c;     Value x_115701 = c[0]; 
return Value(!equal(x_115701, TX(191)));
}
// final 174993
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115937 = c[0]; Value id_115938 = c[1]; Value fd_115939 = c[2]; Value t281768 = c[3]; if (t281768.undef()) t281768 = TX(3155); Value who3_115940 = t281768; 
(void)({ const Value t281769[] = {s2_115937}; call(G.free2_5944, undefined, t281769, uint32_t(1)); });
Value c2_115941 = ({ const Value t281770[] = {s2_115937, id_115938}; call(G.own8_5871, undefined, t281770, uint32_t(2)); }); Value p_115942 = ({ const Value t281771[] = {({ Value t281773; t281773 = ({ const Value t281774 = c2_115941; if (t281774.none()) goto L281772; get(t281774, NM(532), SITE(188829)); }); L281772: t281773; }), who3_115940}; call(G.finalPrice_5950, undefined, t281771, uint32_t(2)); });
(void)({ const Value t281775[] = {({ const Value t281784 = ({ const Value t281782 = ({ const Value t281779 = ({ const Value t281776 = c2_115941; !truthy(t281776) ? t281776 : Value(!truthy(get(c2_115941, NM(2148), SITE(188830)))); }); !truthy(t281779) ? t281779 : Value(({ Value t281778 = get(c2_115941, NM(143), SITE(188831)); less(t281778, ({ const Value t281777[] = {s2_115937}; call(G.stamp2_5870, undefined, t281777, uint32_t(1)); }), 2); })); }); !truthy(t281782) ? t281782 : ({ const Value t281780 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281781[] = {Value(num(fd_115939))}; invoke(t281780, NM(443), SITE(188832), t281781, uint32_t(1)); }); }); }); !truthy(t281784) ? t281784 : Value(({ Value t281783 = get(c2_115941, NM(2155), SITE(188833)); !equal(t281783, Value(num(fd_115939))); })); }), TX(16106)}; call(G.need2_5943, undefined, t281775, uint32_t(2)); });
(void)({ const Value t281785[] = {s2_115937, p_115942}; call(G.cash_5946, undefined, t281785, uint32_t(2)); });
if (equal(who3_115940, TX(3155))) {
(void)({ const Value t281786[] = {s2_115937}; call(G.evening_5945, undefined, t281786, uint32_t(1)); });
}
(void)({ double t281787 = (-num(p_115942)); f5774(s2_115937, Value(t281787), (equal(who3_115940, TX(3155)) ? TX(3194) : TX(3206))); });
(void)({ const double t281788 = num(fd_115939); set(c2_115941, NM(2155), Value(t281788), SITE(188834)); t281788; });
return undefined;
}
// rescue 175055
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115964 = c[0]; 
(void)({ const Value t281879[] = {s2_115964}; call(G.free2_5944, undefined, t281879, uint32_t(1)); });
(void)({ const Value t281880[] = {Value(less(get(s2_115964, NM(2121), SITE(188879)), Value(0.0), 0)), TX(16121)}; call(G.need2_5943, undefined, t281880, uint32_t(2)); });
double v_115965 = ((-num(get(s2_115964, NM(2121), SITE(188880)))) + 500.0);
(void)({ const Value t281886 = ({ Obj* t281881 = object(3); copyInto(t281881, get(s2_115964, NM(2190), SITE(188881))); t281881->put(NM(12), add(({ const Value t281885 = ({ Value t281883; t281883 = ({ const Value t281884 = get(s2_115964, NM(2190), SITE(188882)); if (t281884.none()) goto L281882; get(t281884, NM(12), SITE(188883)); }); L281882: t281883; }); truthy(t281885) ? t281885 : Value(0.0); }), Value(Jround((v_115965 * 1.12))))); t281881->put(NM(1313), Value(v_115965)); Value{t281881}; }); set(s2_115964, NM(2190), t281886, SITE(188884)); t281886; });
(void)f5774(s2_115964, Value(v_115965), TX(3354));
(void)({ const Value t281887[] = {s2_115964, glue({({ const Value t281888[] = {Value(v_115965)}; call(G.money_5756, undefined, t281888, uint32_t(1)); }), TX(16122)}), TX(3031)}; call(G.note_5833, undefined, t281887, uint32_t(3)); });
return undefined;
}
// riskOf 175533
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116123 = c[0]; Value car3_116124 = c[1]; 
return ({ const Value t282492[] = {Value(Jmax(250.0, ({ double t282493 = f5778(car3_116124); (t282493 * (0.1 + (0.05 * num(get(s2_116123, NM(2286), SITE(189404)))))); })))}; call(G.round52_5757, undefined, t282492, uint32_t(1)); });
}
// function 175566
Value w20829(const Call& c) { Globals& G = *now_; (void)c;     Value i_116128 = c[0]; 
return element(G.T5_5772, i_116128);
}
// nth 176149
Value w20846(const Call& c) { Globals& G = *now_; (void)c;     Value n3_116168 = c[0]; 
return ({ const Value t282572 = element(G.NTH3_5989, n3_116168); truthy(t282572) ? t282572 : add(n3_116168, (((Jmod(num(n3_116168), 100.0) > 10.0) && (Jmod(num(n3_116168), 100.0) < 14.0)) ? TX(1278) : ({ const Value t282571 = ({ Value t282570 = listed({TX(1278), TX(1119), TX(14644), TX(14645)}); element(t282570, Jmod(num(n3_116168), 10.0)); }); truthy(t282571) ? t282571 : TX(1278); }))); });
}
// paid 176619
Value w20880(const Call& c) { (void)c;     Value q2_116236 = c[0]; Value s2_116237 = c[1]; 
Value l_116238 = ({ const Value t282716 = ({ const Value t282714 = ({ const Value t282713 = get(q2_116236, NM(2248), SITE(189635)); truthy(t282713) ? t282713 : Value(array()); }); ({ const Value t282715[] = {global(NM(332), SITE(189636))}; invoke(t282714, NM(70), SITE(189637), t282715, uint32_t(1)); }); }); ({ const Value t282717[] = {Value(function(w20881, "", 1, {q2_116236, s2_116237}, 2))}; invoke(t282716, NM(16), SITE(189638), t282717, uint32_t(1)); }); });
return (less(lengthOf(l_116238, SITE(189641)), Value(1.0), 1) ? glue({element(l_116238, 0.0), TX(16301), ({ const Value t282720 = ({ const Value t282718 = l_116238; ({ const Value t282719[] = {Value(1.0)}; invoke(t282718, NM(74), SITE(189639), t282719, uint32_t(1)); }); }); ({ const Value t282721[] = {TX(2835)}; invoke(t282720, NM(17), SITE(189640), t282721, uint32_t(1)); }); }), TX(16302)}) : TX(2));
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
// function 176733
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116391 = c[0]; 
return get(element(G.GEAR_5872, k2_116391), NM(91), SITE(190605));
}
// function 176769
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value v_116432 = c[0]; 
return ({ const Value t283785[] = {v_116432, Value(3.0)}; call(G.sec5_5758, undefined, t283785, uint32_t(2)); });
}
// function 176826
Value w21022(const Call& c) { (void)c;     Value x_116511 = c[0]; 
return glue({get(x_116511, NM(126), SITE(191040)), TX(3039), get(x_116511, NM(174), SITE(191041))});
}
// function 176989
Value w21069(const Call& c) { (void)c;     Value l_116605 = c[0]; 
return get(l_116605, NM(80), SITE(191307));
}
// drive 176997
Value w21072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116609 = c[0]; const Value t284310 = c[1]; needObject(t284310); Value done2_116610 = get(t284310, NM(862), SITE(191312)); Value home2_116611 = get(t284310, NM(690), SITE(191313)); Value t284311 = get(t284310, NM(147), SITE(191314)); if (t284311.undef()) t284311 = Value(object()); Value more8_116612 = t284311; 
const Value t284312 = get(self, NM(3876), SITE(191315)); needObject(t284312); Value S44_116613 = get(t284312, NM(863), SITE(191316)); Value go4_116614 = get(t284312, NM(1136), SITE(191317));
(void)({ const Value t284313 = self; ({ const Value t284314[] = {made(SHAPE(2919), {Value(true), car3_116609, done2_116610, home2_116611, more8_116612, construct(global(NM(306), SITE(191318)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t284313, NM(137), SITE(191319), t284314, uint32_t(1)); }); });
(void)({ const Value t284316 = ({ Obj* t284315 = object(3); copyInto(t284315, get(S44_116613, NM(2548), SITE(191320))); t284315->put(NM(2549), Value(2.0)); t284315->put(NM(685), Value(1.0)); Value{t284315}; }); set(S44_116613, NM(2548), t284316, SITE(191321)); t284316; });
(void)({ const Value t284317 = TX(2); set(S44_116613, NM(1230), t284317, SITE(191322)); t284317; });
Value t_116615 = ({ const Value t284318 = get(self, NM(3876), SITE(191323)); invoke(t284318, NM(3870), SITE(191324), nullptr, uint32_t(0)); });
Value y_116616 = ({ const Value t284319 = get(more8_116612, NM(544), SITE(191325)); truthy(t284319) ? t284319 : Value(object()); });
(void)({ const Value t284320 = t_116615; ({ const Value t284321[] = {({ Obj* t284322 = object(3); copyInto(t284322, y_116616); t284322->put(NM(4), (truthy(get(y_116616, NM(4), SITE(191328))) ? ({ const Value t284323 = G.WEATHERS_2361; ({ const Value t284324[] = {get(y_116616, NM(4), SITE(191326))}; invoke(t284323, NM(229), SITE(191327), t284324, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t284322->put(NM(104), ({ const Value t284325 = self; ({ const Value t284326[] = {get(more8_116612, NM(104), SITE(191329))}; invoke(t284325, NM(428), SITE(191330), t284326, uint32_t(1)); }); })); Value{t284322}; })}; invoke(t284320, NM(2599), SITE(191331), t284321, uint32_t(1)); }); });
(void)({ const Value t284327[] = {TX(3063)}; call(go4_116614, undefined, t284327, uint32_t(1)); });
(void)({ const Value t284328 = global(NM(50), SITE(191332)); ({ const Value t284329[] = {get(S44_116613, NM(654), SITE(191333)), made(SHAPE(2920), {get(t_116615, NM(2603), SITE(191334)), Value(true)})}; invoke(t284328, NM(55), SITE(191335), t284329, uint32_t(2)); }); });
(void)({ const Value t284331 = (truthy(get(more8_116612, NM(1628), SITE(191338))) ? ({ Value t284330 = get(t_116615, NM(2603), SITE(191336)); add(t284330, Value((num(get(more8_116612, NM(1628), SITE(191337))) * 1000.0))); }) : Value(0.0)); set(t_116615, NM(809), t284331, SITE(191339)); t284331; });
return undefined;
}
// won 177227
Value w21101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_116717 = c[0]; 
Value run9_116718 = get(self, NM(563), SITE(191807));
return (truthy(({ Value t284656; t284656 = ({ const Value t284657 = run9_116718; if (t284657.none()) goto L284655; get(t284657, NM(2211), SITE(191815)); }); L284655: t284656; })) ? ({ const Value t284654[] = {made(SHAPE(918), {get(res_116717, NM(1600), SITE(191808)), get(res_116717, NM(2105), SITE(191809)), get(run9_116718, NM(2306), SITE(191810))}), get(run9_116718, NM(2211), SITE(191811)), made(SHAPE(967), {get(run9_116718, NM(2305), SITE(191812)), get(run9_116718, NM(1143), SITE(191813)), get(run9_116718, NM(211), SITE(191814))})}; call(G.decide_8309, undefined, t284654, uint32_t(3)); }) : null);
}
// function 178385
Value w21220(const Call& c) { (void)c;     Value c2_117013 = c[0]; 
return ({ const Value t285452 = get(c2_117013, NM(124), SITE(192639)); ({ const Value t285453[] = {({ const Value t285454 = c2_117013; ({ const Value t285455[] = {add(get(get(get(get(c2_117013, NM(892), SITE(192640)), NM(81), SITE(192641)), NM(3436), SITE(192642)), NM(7), SITE(192643)), Value(0.52))}; invoke(t285454, NM(481), SITE(192644), t285455, uint32_t(1)); }); }), get(get(c2_117013, NM(806), SITE(192645)), NM(456), SITE(192646)), Value(function(w21221, "", 1, {c2_117013}, 2))}; invoke(t285452, NM(81), SITE(192647), t285453, uint32_t(3)); }); });
}
// face 178481
Value w21238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_117059 = c[0]; 
(void)({ const Value t285531 = d_117059; set(self, NM(370), t285531, SITE(192699)); t285531; });
return self;
}
// LIVE 178511
Value w21250(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6145;
}
// stands 178530
Value w21269(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6142;
}
// things 179770
Value w21483(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6186;
}
// function 181702
Value w21721(const Call& c) { (void)c;     Value c2_118131 = c[0]; 
{ double n3_118132 = 0.0;
for (; (n3_118132 < 4.0); (n3_118132 = (n3_118132 + 1.0))) {
{
double a2_118133 = (num(({ Value t288526 = get(get(c2_118131, NM(892), SITE(194791)), NM(12), SITE(194792)); add(t288526, Value(({ double t288525 = ({ double t288523 = (num(get(c2_118131, NM(174), SITE(194793))) * 0.12); (t288523 + (n3_118132 * 2.3)); }); Jmod(t288525, (({ Value t288524 = get(get(c2_118131, NM(892), SITE(194794)), NM(526), SITE(194795)); (num(t288524) - num(get(get(c2_118131, NM(892), SITE(194796)), NM(12), SITE(194797)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t288527 = get(c2_118131, NM(124), SITE(194798)); ({ const Value t288528[] = {({ const Value t288529 = c2_118131; ({ const Value t288530[] = {Value(a2_118133)}; invoke(t288529, NM(481), SITE(194799), t288530, uint32_t(1)); }); }), Value(({ Value t288531 = get(get(c2_118131, NM(806), SITE(194800)), NM(8), SITE(194801)); (num(t288531) - (0.25 * num(get(get(c2_118131, NM(806), SITE(194802)), NM(152), SITE(194803))))); })), Value(function(w21722, "", 1, {}, 2))}; invoke(t288527, NM(81), SITE(194804), t288528, uint32_t(3)); }); });
}
} }
return undefined;
}
// wiper 181781
Value w21741(const Call& c) { Globals& G = *now_; (void)c;     Value p_118198 = c[0]; Value G23_118199 = c[1]; 
Value w_118200 = ({ const Value t288692[] = {G23_118199}; call(G.screen4_6260, undefined, t288692, uint32_t(1)); });
(void)({ const Value t288693 = p_118198; ({ const Value t288694[] = {element(w_118200, 0.0), element(w_118200, 1.0), Value(function(w21742, "", 1, {}, 2)), Value((-num(element(w_118200, 2.0))))}; invoke(t288693, NM(638), SITE(194876), t288694, uint32_t(4)); }); });
return undefined;
}
// at 181802
Value w21750(const Call& c) { (void)c;   const double a2_118221 = num(c.fn->held_()[0]); const Value z_118222 = c.fn->held_()[1];  Value t_118223 = c[0]; 
return made(SHAPE(1186), {listed({made(SHAPE(1079), {TX(3155), Value((a2_118221 + 0.45)), Value(1.0), (less(t_118223, Value(3.4), 0) ? TX(1400) : TX(1417)), t_118223}), ({ const Value t288747 = z_118222; ({ const Value t288748[] = {t_118223}; invoke(t288747, NM(81), SITE(194906), t288748, uint32_t(1)); }); })})});
}
// function 181981
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118272 = c[0]; 
(void)({ const Value t288836 = p3_118272; ({ const Value t288837[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4749), G.INK14_6241, Value(0.06)}; invoke(t288836, NM(61), SITE(194964), t288837, uint32_t(7)); }); });
(void)({ const Value t288838 = p3_118272; ({ const Value t288839[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1916)}; invoke(t288838, NM(61), SITE(194965), t288839, uint32_t(5)); }); });
(void)({ const Value t288840 = p3_118272; ({ const Value t288841[] = {TX(17238), Value(0.0), TX(1916), Value(0.022)}; invoke(t288840, NM(473), SITE(194966), t288841, uint32_t(4)); }); });
(void)({ const Value t288842 = p3_118272; ({ const Value t288843[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t288842, NM(61), SITE(194967), t288843, uint32_t(7)); }); });
(void)({ const Value t288844 = p3_118272; ({ const Value t288845[] = {TX(17239), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1916)}; invoke(t288844, NM(174), SITE(194968), t288845, uint32_t(5)); }); });
return undefined;
}
// wrecked 182165
Value w21789(const Call& c) { Globals& G = *now_; (void)c;     Value d_118310 = c[0]; Value G23_118311 = c[1]; 
return (equal(get(d_118310, NM(152), SITE(194994)), TX(4686)) ? made(SHAPE(1128), {Value(1.0)}) : ({ const Value t288909[] = {d_118310}; call(G.lying4_6265, undefined, t288909, uint32_t(1)); }));
}
// eased 182166
Value w21790(const Call& c) { (void)c;     Value d_118312 = c[0]; 
return Value((equal(get(d_118312, NM(152), SITE(194995)), TX(770)) || equal(get(d_118312, NM(152), SITE(194996)), TX(4700))));
}
// at 183385
Value w21864(const Call& c) { (void)c;   const Value h4_118506 = c.fn->held_()[0]; const Value w_118505 = c.fn->held_()[1];  Value q2_118508 = c[0]; 
return made(SHAPE(2953), {({ const Value t289233 = h4_118506; ({ const Value t289234[] = {q2_118508}; invoke(t289233, NM(81), SITE(195240), t289234, uint32_t(1)); }); }), listed({({ const Value t289235 = w_118505; ({ const Value t289236[] = {q2_118508}; invoke(t289235, NM(81), SITE(195241), t289236, uint32_t(1)); }); })})});
}
// at 183604
Value w21928(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118701 = c.fn->held_()[0]; const Value t0_118702 = c.fn->held_()[1]; const Value x_118700 = c.fn->held_()[2];  Value t_118703 = c[0]; 
Value m3_118704 = ({ const Value t289743 = w_118701; ({ const Value t289744[] = {t_118703}; invoke(t289743, NM(81), SITE(195662), t289744, uint32_t(1)); }); });
return made(SHAPE(2946), {m3_118704, (truthy(({ const Value t289745[] = {t_118703, t0_118702, add(t0_118702, Value(3.2))}; call(G.on10_6328, undefined, t289745, uint32_t(3)); })) ? listed({Value(function(w21929, "", 1, {x_118700, t_118703}, 2))}) : Value(array()))});
}
// function 183931
Value w21985(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118830 = c.fn->held_()[0]; Box* kind3_118829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118832 = ({ const Value t290096 = x_118830; invoke(t290096, NM(4165), SITE(195969), nullptr, uint32_t(0)); }); Value h4_118833 = ({ Value t290097 = kind3_118829->v; f6663(t290097, get(x_118830, NM(4162), SITE(195970)), undefined); }); Value b_118834 = ({ const Value t290098 = x_118830; ({ const Value t290099[] = {Value(2.0), lengthOf(element(h4_118833, 0.0), SITE(195971)), get(x_118830, NM(4162), SITE(195972))}; invoke(t290098, NM(4163), SITE(195973), t290099, uint32_t(3)); }); });
(void)({ const Value t290100 = h4_118833; ({ const Value t290101[] = {Value(function(w21986, "", 2, {b_118834}, 2))}; invoke(t290100, NM(21), SITE(195974), t290101, uint32_t(1)); }); });
(void)({ const bool t290102 = false; set(c2_118832, NM(4166), Value(t290102), SITE(195975)); t290102; });
(void)({ const Value t290103 = b_118834; set(c2_118832, NM(1788), t290103, SITE(195976)); t290103; });
Value l_118835 = ({ const Value t290104 = x_118830; invoke(t290104, NM(4067), SITE(195977), nullptr, uint32_t(0)); });
(void)({ const Value t290105 = TX(14442); set(l_118835, NM(199), t290105, SITE(195978)); t290105; });
(void)({ const double t290106 = 160.0; set(get(l_118835, NM(4068), SITE(195979)), NM(114), Value(t290106), SITE(195980)); t290106; });
(void)({ const Value t290107 = l_118835; ({ const Value t290108[] = {c2_118832}; invoke(t290107, NM(4058), SITE(195981), t290108, uint32_t(1)); }); });
(void)({ const Value t290109 = c2_118832; ({ const Value t290110[] = {get(self, NM(845), SITE(195982))}; invoke(t290109, NM(4058), SITE(195983), t290110, uint32_t(1)); }); });
return l_118835;
}
// function 184135
Value w22007(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118862 = c.fn->held_()[0];  Value k_118879 = c[0]; 
return ({ const Value t290253[] = {I2_118862, k_118879}; call(G.takes_6363, undefined, t290253, uint32_t(2)); });
}
// draw 184744
Value w22097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_119124 = ({ Value t291299; t291299 = ({ const Value t291300 = get(self, NM(103), SITE(197175)); if (t291300.none()) goto L291298; invoke(t291300, NM(1293), SITE(197176), nullptr, uint32_t(0)); }); L291298: t291299; });
if ((!truthy(x_119124) || !truthy(get(self, NM(647), SITE(197177))))) {
return undefined;
}
(void)({ const Value t291301 = self; ({ const Value t291302[] = {x_119124, get(get(self, NM(103), SITE(197178)), NM(4), SITE(197179)), get(get(self, NM(103), SITE(197180)), NM(140), SITE(197181)), get(get(self, NM(103), SITE(197182)), NM(473), SITE(197183))}; invoke(t291301, NM(193), SITE(197184), t291302, uint32_t(4)); }); });
return undefined;
}
// function 184988
Value w22136(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119297 = c[0]; 
return ({ const Value t291808[] = {p3_119297, TX(17333)}; call(G.brick_2490, undefined, t291808, uint32_t(2)); });
}
// constructor 185042
Value w22147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119316 = c[0]; 
(void)({ const Value t291843 = app_119316; set(self, NM(3876), t291843, SITE(197701)); t291843; });
Value box11_119317 = ({ const Value t291846 = ({ const Value t291844 = global(NM(5), SITE(197702)); ({ const Value t291845[] = {TX(14267)}; invoke(t291844, NM(41), SITE(197703), t291845, uint32_t(1)); }); }); set(self, NM(488), t291846, SITE(197704)); t291846; });
(void)({ const Value t291847 = TX(17343); set(box11_119317, NM(2566), t291847, SITE(197705)); t291847; });
(void)({ const Value t291848 = TX(17344); set(box11_119317, NM(108), t291848, SITE(197706)); t291848; });
(void)({ const Value t291851 = ({ const Value t291849 = box11_119317; ({ const Value t291850[] = {TX(14147)}; invoke(t291849, NM(2586), SITE(197707), t291850, uint32_t(1)); }); }); set(self, NM(4457), t291851, SITE(197708)); t291851; });
(void)({ const Value t291854 = ({ const Value t291852 = box11_119317; ({ const Value t291853[] = {TX(2594)}; invoke(t291852, NM(2586), SITE(197709), t291853, uint32_t(1)); }); }); set(self, NM(2338), t291854, SITE(197710)); t291854; });
(void)({ const Value t291857 = ({ const Value t291855 = box11_119317; ({ const Value t291856[] = {TX(19)}; invoke(t291855, NM(2586), SITE(197711), t291856, uint32_t(1)); }); }); set(self, NM(186), t291857, SITE(197712)); t291857; });
Value snd_119318 = ({ const Value t291859 = ({ const Value t291858[] = {get(app_119316, NM(756), SITE(197713))}; construct(G.ShopSound_6364, t291858, uint32_t(1)); }); set(self, NM(1122), t291859, SITE(197714)); t291859; });
(void)({ const Value t291861 = ({ const Value t291860[] = {get(self, NM(186), SITE(197715)), made(SHAPE(3041), {Value(function(w22148, "load", 0, {app_119316}, 2)), Value(function(w22149, "save", 1, {app_119316}, 2)), Value(function(w22150, "engineOf", 1, {}, 2)), Value(function(w22151, "sound", 0, {snd_119318}, 2)), Value(function(w22152, "hold", 0, {snd_119318}, 2)), Value(function(w22153, "tick", 1, {snd_119318}, 2))})}; construct(G.Shop_6377, t291860, uint32_t(2)); }); set(self, NM(606), t291861, SITE(197716)); t291861; });
(void)({ Value t291863; t291863 = ({ const Value t291865 = ({ const Value t291864 = get(global(NM(421), SITE(197717)), NM(5), SITE(197718)); if (t291864.none()) goto L291862; get(t291864, NM(4458), SITE(197719)); }); if (t291865.none()) goto L291862; const Value t291866 = get(t291865, NM(2572), SITE(197720)); if (t291866.none()) goto L291862; ({ const Value t291867[] = {TX(17345), Value(function(w22154, "", 0, {self}, 2))}; call(t291866, t291865, t291867, uint32_t(2)); }); }); L291862: t291863; });
(void)({ Value t291869 = get(self, NM(606), SITE(197721)); ({ const Value t291868 = Value(function(w22155, "", 1, {app_119316, self}, 2)); set(t291869, NM(2785), t291868, SITE(197722)); t291868; }); });
(void)({ Value t291871 = get(get(self, NM(606), SITE(197723)), NM(2428), SITE(197724)); ({ const Value t291870 = Value(function(w22156, "", 0, {app_119316}, 2)); set(t291871, NM(2349), t291870, SITE(197725)); t291870; }); });
(void)({ const Value t291872 = get(self, NM(4457), SITE(197726)); ({ const Value t291873[] = {TX(4714), Value(function(w22157, "", 1, {self}, 2))}; invoke(t291872, NM(2572), SITE(197727), t291873, uint32_t(2)); }); });
return self;
}
// function 185343
Value w22211(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119465 = c[0]; 
(void)({ const Value t292288 = p2_119465; ({ const Value t292289[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4623), G.INK15_6385, Value(0.02)}; invoke(t292288, NM(61), SITE(198122), t292289, uint32_t(7)); }); });
(void)({ const Value t292290 = p2_119465; ({ const Value t292291[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17378), G.INK15_6385, Value(0.01)}; invoke(t292290, NM(61), SITE(198123), t292291, uint32_t(7)); }); });
return undefined;
}
// leads 185432
Value w22231(const Call& c) { (void)c;     Value who3_119517 = c[0]; Value G23_119518 = c[1]; Value t_119519 = c[2]; Value dx_119520 = c[3]; 
return made(SHAPE(3050), {who3_119517, add(Value((num(get(get(G23_119518, NM(149), SITE(198185)), NM(7), SITE(198186))) - 0.25)), dx_119520), Value(1.0), TX(509), t_119519, Value(1.0), Value(1.0), Value((num(dx_119520) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G23_119518, NM(83), SITE(198187)), TX(776)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G23_119518, NM(83), SITE(198188)), TX(776)) ? 0.0 : (-0.3))))}), Value((equal(get(G23_119518, NM(83), SITE(198189)), TX(776)) ? 0.12 : 0.6))})});
}
// buy 185509
Value w22240(const Call& c) { Globals& G = *now_; (void)c;     Value d_119533 = c[0]; 
return made(SHAPE(2974), {TX(15846), listed({({ const Value t292384[] = {d_119533, Value(function(w22241, "", 1, {d_119533}, 2)), Value(16.2)}; call(G.scene2_6399, undefined, t292384, uint32_t(3)); })})});
}
// function 185845
Value w22289(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119649 = c.fn->held_()[0];  Value id_119656 = c[0]; 
(void)({ Value t292673 = get(self, NM(2338), SITE(198423)); ({ const Value t292672 = ({ const Value t292671 = ({ Value t292669; t292669 = ({ const Value t292670 = element(G.BY_6321, id_119656); if (t292670.none()) goto L292668; element(t292670, 3.0); }); L292668: t292669; }); truthy(t292671) ? t292671 : TX(2); }); set(t292673, NM(109), t292672, SITE(198424)); t292672; }); });
(void)({ Value t292675; t292675 = ({ const Value t292676 = app_119649; const Value t292677 = get(t292676, NM(2515), SITE(198425)); if (t292677.none()) goto L292674; ({ const Value t292678[] = {get(self, NM(744), SITE(198426)), id_119656}; call(t292677, t292676, t292678, uint32_t(2)); }); }); L292674: t292675; });
return undefined;
}
// function 186637
Value w22401(const Call& c) { Globals& G = *now_; (void)c;   const Value o_120133 = c.fn->held_()[0];  Value v_120135 = c[0]; Value i_120136 = c[1]; 
return Value(double(i32(num(({ const Value t293906[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_120136), v_120135, o_120133}; call(G.mix31_6440, undefined, t293906, uint32_t(3)); }))) | i32(0.0)));
}
// bake 187899
Value w22558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295622 = listOf(({ const Value t295620 = self; ({ const Value t295621[] = {Value(G.HIGH12_6527), Value(G.LOW15_6528)}; invoke(t295620, NM(2810), SITE(200628), t295621, uint32_t(2)); }); })); Value b_120784 = element(t295622, 0.0); Value l_120785 = element(t295622, 1.0); Value d_120786 = element(t295622, 2.0); Value k_120787 = get(self, NM(152), SITE(200629)); Value x_120788 = ({ const Value t295623 = b_120784; ({ const Value t295624[] = {TX(20)}; invoke(t295623, NM(43), SITE(200630), t295624, uint32_t(1)); }); }); Value p_120789 = ({ const Value t295625[] = {x_120788, k_120787}; construct(G.Pen6_6518, t295625, uint32_t(2)); });
(void)({ const bool t295626 = true; set(p_120789, NM(285), Value(t295626), SITE(200631)); t295626; });
(void)({ const Value t295627 = self; ({ const Value t295628[] = {x_120788, b_120784, d_120786}; invoke(t295627, NM(568), SITE(200632), t295628, uint32_t(3)); }); });
(void)({ const Value t295629 = p_120789; ({ const Value t295630[] = {Value(0.0), get(self, NM(368), SITE(200633)), Value(function(w22559, "", 1, {x_120788, k_120787, self}, 2))}; invoke(t295629, NM(81), SITE(200634), t295630, uint32_t(3)); }); });
Value y_120790 = ({ const Value t295631 = l_120785; ({ const Value t295632[] = {TX(20)}; invoke(t295631, NM(43), SITE(200635), t295632, uint32_t(1)); }); });
(void)({ const Value t295633 = TX(17755); set(y_120790, NM(27), t295633, SITE(200636)); t295633; });
(void)({ const Value t295634 = y_120790; ({ const Value t295635[] = {Value(0.0), Value(0.0), get(l_120785, NM(29), SITE(200637)), get(l_120785, NM(42), SITE(200638))}; invoke(t295634, NM(46), SITE(200639), t295635, uint32_t(4)); }); });
(void)({ const Value t295636 = TX(751); set(y_120790, NM(468), t295636, SITE(200640)); t295636; });
(void)({ double t295637 = (num(get(l_120785, NM(29), SITE(200641))) * 0.62); double t295638 = (num(get(l_120785, NM(42), SITE(200642))) * 0.3); double t295639 = (num(get(l_120785, NM(29), SITE(200643))) * 0.8); double t295640 = (num(get(l_120785, NM(42), SITE(200644))) * 1.25); f2046(y_120790, Value(t295637), Value(t295638), Value(t295639), Value(t295640), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t295641 = (num(get(l_120785, NM(29), SITE(200645))) * 0.72); double t295642 = (num(get(l_120785, NM(42), SITE(200646))) * 0.3); double t295643 = (num(get(l_120785, NM(29), SITE(200647))) * 0.45); double t295644 = (num(get(l_120785, NM(42), SITE(200648))) * 0.9); f2046(y_120790, Value(t295641), Value(t295642), Value(t295643), Value(t295644), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t295645 = (num(get(l_120785, NM(29), SITE(200649))) * 0.12); double t295646 = (num(get(l_120785, NM(42), SITE(200650))) * 0.75); double t295647 = (num(get(l_120785, NM(29), SITE(200651))) * 0.3); double t295648 = (num(get(l_120785, NM(42), SITE(200652))) * 0.6); f2046(y_120790, Value(t295645), Value(t295646), Value(t295647), Value(t295648), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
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
// function 188894
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121369 = c[0]; 
return ({ const Value t297077 = p3_121369; ({ const Value t297078[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4304), G.INK21_6567, Value(0.0), Value(0.004)}; invoke(t297077, NM(61), SITE(201431), t297078, uint32_t(8)); }); });
}
// him2 188991
Value f22713(bool back6_121412, Value p_121406, Value t_121407, double r4_121411, double l_121410) { Globals& G = *now_; 
if (back6_121412) {
(void)({ const Value t297168 = p_121406; ({ const Value t297169[] = {Value(0.0), Value(0.12), Value(function(w22714, "", 1, {t_121407, Value(r4_121411), Value(l_121410)}, 2))}; invoke(t297168, NM(638), SITE(201474), t297169, uint32_t(3)); }); });
} else {
(void)({ const Value t297170[] = {p_121406, t_121407, TX(4880), listed({listed({Value(0.0), Value(l_121410)}), listed({Value(2.6), Value(r4_121411)}), listed({Value(2.7), Value(r4_121411)})}), Value(object())}; call(G.walk4_6578, undefined, t297170, uint32_t(5)); });
}
return undefined;
}
// function 189006
Value w22716(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121418 = c[0]; 
return ({ const Value t297175 = p3_121418; ({ const Value t297176[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17947), G.INK21_6567, Value(0.004), Value(0.008)}; invoke(t297175, NM(61), SITE(201476), t297176, uint32_t(8)); }); });
}
// live 189731
Value w22835(const Call& c) { Globals& G = *now_; (void)c;     Value p_121721 = c[0]; Value t_121722 = c[1]; 
double X_121723 = 0.74; double Y_121724 = 0.022; double W9_121725 = 0.52; double H7_121726 = 0.375; Value u_121727 = ({ const Value t298106[] = {t_121722, Value(1.1), Value(2.3)}; call(G.st5_6524, undefined, t298106, uint32_t(3)); }); double c2_121728 = std::cos((M_PI * num(u_121727)));
(void)({ const Value t298107 = p_121721; ({ const Value t298108[] = {listed({listed({Value(((X_121723 - W9_121725) + 0.01)), Value((Y_121724 - 0.008))}), listed({Value(((X_121723 + W9_121725) + 0.01)), Value((Y_121724 - 0.008))}), listed({Value(((X_121723 + W9_121725) + 0.01)), Value(((Y_121724 + H7_121726) - 0.01))}), listed({Value(((X_121723 - W9_121725) + 0.01)), Value(((Y_121724 + H7_121726) - 0.01))})}), TX(17952), Value(0.0)}; invoke(t298107, NM(124), SITE(201822), t298108, uint32_t(3)); }); });
Value left_121729 = Value(function(w22836, "left", 1, {Value(W9_121725), Value(H7_121726)}, 2)); Value eleven_121730 = Value(function(w22838, "eleven", 1, {Value(W9_121725), Value(H7_121726)}, 2));
Value front7_121731 = Value(function(w22841, "front7", 1, {Value(W9_121725), Value(H7_121726)}, 2));

if (less(u_121727, Value(1.0), 3)) {
(void)({ const Value t298109 = p_121721; ({ const Value t298110[] = {Value((X_121723 - W9_121725)), Value(Y_121724), left_121729}; invoke(t298109, NM(638), SITE(201823), t298110, uint32_t(3)); }); });
} else {
(void)({ const Value t298111 = p_121721; ({ const Value t298112[] = {Value((X_121723 - W9_121725)), Value(Y_121724), Value(function(w22844, "", 1, {Value(W9_121725), Value(H7_121726), Value(Y_121724)}, 2))}; invoke(t298111, NM(638), SITE(201824), t298112, uint32_t(3)); }); });
}
(void)f22843(1.0, eleven_121730, p_121721, X_121723, Y_121724);
if (less(u_121727, Value(1.0), 0)) {
{
if ((c2_121728 > 0.0)) {
(void)f22843(Jmax(0.01, c2_121728), front7_121731, p_121721, X_121723, Y_121724);
} else {
(void)({ const Value t298113 = p_121721; ({ const Value t298114[] = {Value((X_121723 + (c2_121728 * W9_121725))), Value(Y_121724), left_121729, Value(0.0), Value(Jmax(0.01, (-c2_121728))), Value(1.0)}; invoke(t298113, NM(638), SITE(201825), t298114, uint32_t(6)); }); });
}
(void)({ const Value t298115 = p_121721; ({ const Value t298116[] = {Value(Jmin(X_121723, (X_121723 + (c2_121728 * W9_121725)))), Value(Y_121724), Value((std::fabs(c2_121728) * W9_121725)), Value(H7_121726), glue({TX(18067), Value((0.28 * (1.0 - std::fabs(c2_121728)))), TX(22)}), Value(0.0)}; invoke(t298115, NM(61), SITE(201826), t298116, uint32_t(6)); }); });
}
}
Value n3_121733 = ({ const Value t298117[] = {Value(((num(t_121722) - 4.1) / 1.1))}; call(G.clamp64_6568, undefined, t298117, uint32_t(1)); });
if (less(n3_121733, Value(0.0), 1)) {
{
Value P15_121748 = Value(array());
{ double i_121749 = 0.0;
for (; ({ double t298119 = i_121749; (t298119 <= (40.0 * num(n3_121733))); }); (i_121749 = (i_121749 + 1.0))) {
{
double a2_121750 = (0.75 - ((i_121749 / 40.0) * 6.7));
(void)({ const Value t298120 = P15_121748; ({ const Value t298121[] = {listed({Value((((X_121723 + 0.285) + (0.136 * std::cos(a2_121750))) + (0.003 * num(({ const Value t298122[] = {Value(i_121749)}; call(G.sin10_6572, undefined, t298122, uint32_t(1)); }))))), Value((((Y_121724 + 0.199) + (0.113 * std::sin(a2_121750))) + ((0.004 * i_121749) / 40.0)))})}; invoke(t298120, NM(2), SITE(201827), t298121, uint32_t(1)); }); });
}
} }
(void)({ const Value t298123 = p_121721; ({ const Value t298124[] = {P15_121748, TX(17435), Value(0.006)}; invoke(t298123, NM(117), SITE(201828), t298124, uint32_t(3)); }); });
}
}
return undefined;
}
// put 189803
Value w22848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121754 = c[0]; 
(void)({ const Value t298196 = get(self, NM(488), SITE(201862)); ({ const Value t298197[] = {TX(64), get(d_121754, NM(39), SITE(201863))}; invoke(t298196, NM(106), SITE(201864), t298197, uint32_t(2)); }); });
if (({ Value t298201 = ({ Value t298199; t298199 = ({ const Value t298200 = get(self, NM(473), SITE(201865)); if (t298200.none()) goto L298198; get(t298200, NM(221), SITE(201866)); }); L298198: t298199; }); equal(t298201, get(d_121754, NM(221), SITE(201867))); })) {
return undefined;
}
Value E2_121755 = ({ const Value t298206 = ({ const Value t298202 = G.SHOW2_6603; const Value t298203 = element(t298202, ({ const Value t298204[] = {d_121754}; call(G.pick5_6604, undefined, t298204, uint32_t(1)); })); ({ const Value t298205[] = {d_121754}; call(t298203, t298202, t298205, uint32_t(1)); }); }); set(self, NM(679), t298206, SITE(201868)); t298206; }); Value P15_121756 = made(SHAPE(3126), {add(get(E2_121755, NM(101), SITE(201869)), Value(0.5)), ({ const Value t298208 = ({ const Value t298207 = get(E2_121755, NM(2358), SITE(201870)); truthy(t298207) ? t298207 : Value(array()); }); ({ const Value t298209[] = {Value(function(w22849, "", 1, {}, 2))}; invoke(t298208, NM(16), SITE(201871), t298209, uint32_t(1)); }); }), ({ const Value t298210 = get(E2_121755, NM(1520), SITE(201872)); truthy(t298210) ? t298210 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t298211 = get(E2_121755, NM(425), SITE(201873)); truthy(t298211) ? t298211 : TX(3155); })})})});
(void)({ const Value t298216 = ({ Arr* t298212 = array(1); spread(t298212, ({ const Value t298213[] = {({ const Value t298214 = get(P15_121756, NM(2358), SITE(201874)); ({ const Value t298215[] = {Value(function(w22850, "", 1, {}, 2))}; invoke(t298214, NM(16), SITE(201875), t298215, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201876)), t298213, uint32_t(1)); })); Value{t298212}; }); set(self, NM(2131), t298216, SITE(201877)); t298216; });
(void)({ const Value t298217 = self; ({ const Value t298218[] = {d_121754, P15_121756, Value(true)}; invoke(t298217, NM(1293), SITE(201878), t298218, uint32_t(3)); }); });
return undefined;
}
// draw 189853
Value w22859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(201973)))) {
(void)({ const Value t298280 = self; invoke(t298280, NM(4471), SITE(201974), nullptr, uint32_t(0)); });
}
Value E2_121796 = get(self, NM(679), SITE(201975)); Value x_121797 = get(self, NM(7), SITE(201976)); Value t_121798 = ({ const Value t298281 = self; invoke(t298281, NM(219), SITE(201977), nullptr, uint32_t(0)); }); Value p_121799 = ({ const Value t298282[] = {x_121797, get(self, NM(1424), SITE(201978))}; construct(G.Pen8_6565, t298282, uint32_t(2)); }); Value at19_121800 = Value(function(w22860, "at19", 1, {p_121799, self}, 2));
(void)({ const Value t298283 = x_121797; ({ const Value t298284[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t298283, NM(118), SITE(201979), t298284, uint32_t(6)); }); });
(void)({ const Value t298285 = x_121797; ({ const Value t298286[] = {get(self, NM(456), SITE(201980)), Value(0.0), Value(0.0)}; invoke(t298285, NM(47), SITE(201981), t298286, uint32_t(3)); }); });
(void)({ const Value t298287[] = {Value(function(w22861, "", 1, {E2_121796, t_121798}, 2))}; call(at19_121800, undefined, t298287, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(892), SITE(201982)), NM(1520), SITE(201983)), SITE(201984)))) {
(void)({ const Value t298288[] = {Value(function(w22862, "", 1, {self}, 2))}; call(at19_121800, undefined, t298288, uint32_t(1)); });
}
if (truthy(get(E2_121796, NM(967), SITE(201985)))) {
(void)({ const Value t298289 = self; ({ const Value t298290[] = {get(self, NM(189), SITE(201986)), ({ const Value t298291 = E2_121796; ({ const Value t298292[] = {t_121798}; invoke(t298291, NM(967), SITE(201987), t298292, uint32_t(1)); }); })}; invoke(t298289, NM(133), SITE(201988), t298290, uint32_t(2)); }); });
}
(void)({ const Value t298293 = TX(2070); set(x_121797, NM(468), t298293, SITE(201989)); t298293; });
(void)({ const Value t298294 = x_121797; ({ const Value t298295[] = {get(self, NM(189), SITE(201990)), Value(0.0), Value(0.0)}; invoke(t298294, NM(47), SITE(201991), t298295, uint32_t(3)); }); });
(void)({ const Value t298296 = TX(493); set(x_121797, NM(468), t298296, SITE(201992)); t298296; });
if (truthy(get(E2_121796, NM(159), SITE(201993)))) {
(void)({ const Value t298297[] = {Value(function(w22863, "", 1, {E2_121796, t_121798}, 2))}; call(at19_121800, undefined, t298297, uint32_t(1)); });
}
return undefined;
}
// function 190606
Value w22953(const Call& c) { (void)c;     Value p_122140 = c[0]; Value w_122141 = c[1]; Value h4_122142 = c[2]; Value q2_122143 = c[3]; 
(void)({ const Value t299029 = p_122140; ({ const Value t299030[] = {Value((-0.1)), Value((-0.2)), add(w_122141, Value(0.2)), add(h4_122142, Value(0.3)), ({ const Value t299031 = p_122140; ({ const Value t299032[] = {Value(0.0), Value(0.0), w_122141, h4_122142, listed({Value(0.0), TX(18227)}), listed({Value(0.5), TX(18164)}), listed({Value(1.0), TX(18228)})}; invoke(t299031, NM(127), SITE(202354), t299032, uint32_t(7)); }); }), Value(0.0)}; invoke(t299029, NM(61), SITE(202355), t299030, uint32_t(6)); }); });
(void)({ const Value t299033 = p_122140; ({ const Value t299034[] = {Value((-0.1)), Value((num(h4_122142) * 0.86)), add(w_122141, Value(0.2)), Value(0.006), TX(4079), Value(0.0)}; invoke(t299033, NM(61), SITE(202356), t299034, uint32_t(6)); }); });
Value post2_122144 = ({ const Value t299035 = q2_122143; ({ const Value t299036[] = {TX(77), TX(1783)}; invoke(t299035, NM(4479), SITE(202357), t299036, uint32_t(2)); }); }); Value f3_122145 = ({ const Value t299040 = ({ Value t299038; t299038 = ({ const Value t299039 = get(q2_122143, NM(267), SITE(202358)); if (t299039.none()) goto L299037; get(t299039, NM(116), SITE(202359)); }); L299037: t299038; }); truthy(t299040) ? t299040 : Value(object()); }); Value d_122146 = ({ const Value t299044 = ({ Value t299042; t299042 = ({ const Value t299043 = get(q2_122143, NM(267), SITE(202360)); if (t299043.none()) goto L299041; get(t299043, NM(473), SITE(202361)); }); L299041: t299042; }); truthy(t299044) ? t299044 : Value(object()); });
(void)({ const Value t299045 = p_122140; ({ const Value t299046[] = {Value(0.1), Value(0.03), Value(function(w22954, "", 1, {post2_122144, q2_122143, d_122146}, 2)), Value((-0.03))}; invoke(t299045, NM(638), SITE(202362), t299046, uint32_t(4)); }); });
if (truthy(post2_122144)) {
{
(void)({ const Value t299047 = p_122140; ({ const Value t299048[] = {Value(0.42), Value(0.2), Value(function(w22955, "", 1, {}, 2)), Value(0.03)}; invoke(t299047, NM(638), SITE(202363), t299048, uint32_t(4)); }); });
(void)({ const Value t299049 = p_122140; ({ const Value t299050[] = {Value(0.4), Value(0.03), Value(function(w22956, "", 1, {}, 2)), Value((-0.02))}; invoke(t299049, NM(638), SITE(202364), t299050, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t299051 = p_122140; ({ const Value t299052[] = {Value(0.44), Value(0.06), Value(function(w22957, "", 1, {q2_122143}, 2)), Value(0.04)}; invoke(t299051, NM(638), SITE(202365), t299052, uint32_t(4)); }); });
(void)({ const Value t299053 = p_122140; ({ const Value t299054[] = {Value(0.5), Value(0.33), Value(function(w22959, "", 1, {}, 2)), Value((-0.05))}; invoke(t299053, NM(638), SITE(202366), t299054, uint32_t(4)); }); });
}
}
return undefined;
}
// back 190757
Value w22979(const Call& c) { Globals& G = *now_; (void)c;     Value p_122201 = c[0]; Value w_122202 = c[1]; Value h4_122203 = c[2]; 
(void)({ const Value t299279[] = {p_122201, w_122202, h4_122203, made(SHAPE(3147), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18272), TX(18273)})})}; call(G.strip3_6659, undefined, t299279, uint32_t(4)); });
(void)({ const Value t299280[] = {p_122201, w_122202, Value((-0.36)), TX(18200), TX(18201), Value(30.0)}; call(G.grass2_6630, undefined, t299280, uint32_t(6)); });
return undefined;
}
// live 190889
Value w23003(const Call& c) { Globals& G = *now_; (void)c;     Value p_122247 = c[0]; Value t_122248 = c[1]; Value q2_122249 = c[2]; 
(void)({ const Value t299460 = q2_122249; ({ const Value t299461[] = {p_122247, t_122248, TX(15140), Value(0.72), made(SHAPE(3156), {Value(1.0), TX(1467), TX(1078)}), Value((-0.02))}; invoke(t299460, NM(2205), SITE(202528), t299461, uint32_t(6)); }); });
(void)({ const Value t299462 = q2_122249; ({ const Value t299463[] = {p_122247, t_122248, TX(15136), Value(2.68), made(SHAPE(3157), {Value((-1.0)), Value(1.0), TX(1324)})}; invoke(t299462, NM(2205), SITE(202529), t299463, uint32_t(5)); }); });
(void)({ const Value t299464[] = {p_122247, t_122248, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6585, undefined, t299464, uint32_t(5)); });
(void)({ const Value t299465[] = {p_122247, t_122248, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6585, undefined, t299465, uint32_t(5)); });
return undefined;
}
// outside 191009
Value w23026(const Call& c) { (void)c;     Value q2_122300 = c[0]; 
return made(SHAPE(3153), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4898), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1584), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18339), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w23027, "back", 3, {}, 2)), Value(function(w23028, "live", 3, {}, 2))});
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
// over 191183
Value w23053(const Call& c) { (void)c;     Value p_122373 = c[0]; 
return ({ const Value t299847 = p_122373; ({ const Value t299848[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t299847, NM(470), SITE(202686), t299848, uint32_t(5)); }); });
}
// live 191518
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p_122525 = c[0]; Value t_122526 = c[1]; Value q3_122527 = c[2]; 
bool right3_122528 = equal(get(q3_122527, NM(1137), SITE(202873)), TX(9)); double y_122529 = (num(get(q3_122527, NM(552), SITE(202874))) / 2.0); Value u_122530 = (right3_122528 ? ({ const Value t300243[] = {q3_122527, t_122526, Value(0.9), Value(1.4)}; call(G.since2_6671, undefined, t300243, uint32_t(4)); }) : Value(0.0)); double mn_122531 = (47.0 - (7.0 * num(u_122530))); double r4_122532 = 0.235;
(void)({ const Value t300244 = p_122525; ({ const Value t300245[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t300244, NM(239), SITE(202875), t300245, uint32_t(4)); }); });
(void)({ const Value t300246[] = {p_122525, Value(0.38), Value(y_122529), Value(r4_122532), Value(9.0), Value(mn_122531), made(SHAPE(3132), {TX(17872), (truthy(get(q3_122527, NM(757), SITE(202876))) ? Value(12.0) : add(t_122526, Value(4.0)))})}; call(G.clockface_6641, undefined, t300246, uint32_t(7)); });
(void)({ const Value t300247 = p_122525; ({ const Value t300248[] = {Value(0.3), Value((y_122529 + 0.1)), Value(0.1), Value(0.05), TX(12149), Value(0.0)}; invoke(t300247, NM(472), SITE(202877), t300248, uint32_t(6)); }); });
double a2_122533 = ((mn_122531 * num(G.TAU88_6621)) / 60.0);
if (right3_122528) {
(void)({ double t300252 = ((0.38 + ((num(({ const Value t300249[] = {Value(a2_122533)}; call(G.sin12_6625, undefined, t300249, uint32_t(1)); })) * r4_122532) * 0.55)) + 0.157); double t300253 = ((y_122529 + ((num(({ const Value t300250[] = {Value(a2_122533)}; call(G.cos11_6626, undefined, t300250, uint32_t(1)); })) * r4_122532) * 0.55)) - 0.115); f6786(p_122525, TX(929), Value(t300252), Value(t300253), Value((-0.62)), 1.05, ({ Obj* t300251 = object(2); copyInto(t300251, get(G.CUFF_6675, NM(2311), SITE(202878))); t300251->put(NM(370), Value((-1.0))); Value{t300251}; })); });
} else {
(void)({ const Value t300254[] = {p_122525, t_122526, Value(0.66), Value((y_122529 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_6619, undefined, t300254, uint32_t(6)); });
}
return undefined;
}
// live 191948
Value w23201(const Call& c) { Globals& G = *now_; (void)c;     Value p_122831 = c[0]; Value t_122832 = c[1]; Value q3_122833 = c[2]; 
(void)({ const Value t300983[] = {p_122831, Value((-0.1)), Value((num(get(q3_122833, NM(552), SITE(203218))) - 0.05)), Value(1.9), Value((num(get(q3_122833, NM(552), SITE(203219))) - 0.1)), Value(0.05), t_122832}; call(G.bunting_6643, undefined, t300983, uint32_t(7)); });
bool chain3_122834 = equal(get(q3_122833, NM(1137), SITE(203220)), TX(15489)); bool no_122835 = equal(get(q3_122833, NM(1137), SITE(203221)), TX(13891));
(void)({ double t300987 = (num(({ const Value t300984[] = {q3_122833, Value(1.15)}; call(G.pit2_6670, undefined, t300984, uint32_t(2)); })) - 0.1); f6778(p_122831, TX(2679), 0.62, Value(t300987), 1.15, made(SHAPE(3209), {t_122832, TX(1379), listed({Value(0.26), Value((chain3_122834 ? (-0.2) : (-0.36)))}), TX(4985), Value(function(w23202, "what", 2, {Value(chain3_122834)}, 2)), ({ const Value t300985 = q3_122833; ({ const Value t300986[] = {TX(2679), t_122832}; invoke(t300985, NM(2515), SITE(203222), t300986, uint32_t(2)); }); }), (equal(get(q3_122833, NM(1137), SITE(203223)), TX(3992)) ? TX(4836) : TX(2)), Value((equal(get(q3_122833, NM(1137), SITE(203224)), TX(3992)) ? (-0.6) : (no_122835 ? 1.3 : 0.4))), (((no_122835 || chain3_122834) || !truthy(get(q3_122833, NM(1137), SITE(203225)))) ? TX(4958) : TX(2))})); });
return undefined;
}
// function 191978
Value w23208(const Call& c) { Globals& G = *now_; (void)c;     Value p_122852 = c[0]; Value w_122853 = c[1]; Value h4_122854 = c[2]; 
(void)({ const Value t301026[] = {p_122852, Value((-0.1)), add(w_122853, Value(0.2)), add(h4_122854, Value(0.2)), TX(18566), TX(949), Value(0.13), Value(0.28)}; call(G.block7_6589, undefined, t301026, uint32_t(8)); });
(void)({ const Value t301027 = p_122852; ({ const Value t301028[] = {Value(1.1), Value((num(h4_122854) * 0.1)), Value(0.5), Value((num(h4_122854) * 0.5)), TX(17435), G.INK22_6622, Value(0.03)}; invoke(t301027, NM(61), SITE(203241), t301028, uint32_t(7)); }); });
(void)({ const Value t301029 = p_122852; ({ const Value t301030[] = {Value(1.35), Value((num(h4_122854) * 0.4)), Value(0.08), TX(18166), G.INK22_6622, Value(0.004)}; invoke(t301029, NM(171), SITE(203242), t301030, uint32_t(6)); }); });
(void)({ const Value t301031 = p_122852; ({ const Value t301032[] = {listed({listed({Value(1.35), Value((num(h4_122854) * 0.4))}), listed({Value(1.39), Value(((num(h4_122854) * 0.4) + 0.04))})}), TX(5700), Value(0.008)}; invoke(t301031, NM(117), SITE(203243), t301032, uint32_t(3)); }); });
return undefined;
}
// tinnear 192073
Value w23223(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122905 = c[0]; 
return ({ const Value t301174[] = {Value(0.7), Value(0.0), Value(function(w23224, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1124), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12055), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23225, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301174, uint32_t(4)); });
}
// function 192430
Value w23295(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_123122 = c.fn->held_()[0]; const Value t_123124 = c.fn->held_()[1];  Value p2_123128 = c[0]; 
if (truthy(get(E2_123122, NM(3416), SITE(203664)))) {
(void)({ Arr* t301708 = array(3); t301708->push(p2_123128); spread(t301708, get(E2_123122, NM(3416), SITE(203665))); t301708->push(t_123124); const Value t301708r = call(G.pennant_6639, undefined, t301708->a, uint32_t(t301708->n)); keep(t301708); t301708r; });
}
(void)({ const Value t301709 = E2_123122; ({ const Value t301710[] = {p2_123128, t_123124, self}; invoke(t301709, NM(780), SITE(203666), t301710, uint32_t(3)); }); });
if (truthy(({ const Value t301711 = get(E2_123122, NM(2513), SITE(203667)); !truthy(t301711) ? t301711 : Value(!truthy(get(self, NM(778), SITE(203668)))); }))) {
{
(void)({ const Value t301712[] = {p2_123128, t_123124, element(get(E2_123122, NM(2513), SITE(203669)), 0.0), element(get(E2_123122, NM(2513), SITE(203670)), 1.0), ({ const Value t301713 = element(get(E2_123122, NM(2513), SITE(203671)), 2.0); truthy(t301713) ? t301713 : Value(0.22); }), ({ const Value t301714 = element(get(E2_123122, NM(2513), SITE(203672)), 3.0); truthy(t301714) ? t301714 : Value(1.7); })}; call(G.moth_6619, undefined, t301712, uint32_t(6)); });
}
}
return undefined;
}
// pack 193104
Value w23408(const Call& c) { (void)c;     Value p_123519 = c[0]; Value a2_123520 = c[1]; Value y_123521 = c[2]; 
return ({ const Value t302815 = p_123519; ({ const Value t302816[] = {a2_123520, y_123521, Value(function(w23409, "", 1, {}, 2)), Value(0.1)}; invoke(t302815, NM(638), SITE(204585), t302816, uint32_t(4)); }); });
}
// live 193471
Value w23481(const Call& c) { Globals& G = *now_; (void)c;     Value p_123721 = c[0]; Value t_123722 = c[1]; 
(void)({ const Value t303249 = p_123721; ({ const Value t303250[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t303249, NM(117), SITE(204764), t303250, uint32_t(3)); }); });
(void)({ const Value t303251 = p_123721; ({ const Value t303252[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18171), G.INK23_6705, Value(0.012)}; invoke(t303251, NM(124), SITE(204765), t303252, uint32_t(4)); }); });
(void)({ const Value t303253[] = {p_123721, Value(5.0), TX(3155), made(SHAPE(3101), {t_123722, Value((-1.0)), (less(t_123722, Value(2.4), 0) ? TX(1213) : (less(t_123722, Value(4.6), 0) ? TX(1446) : TX(4998)))})}; call(G.man2_6577, undefined, t303253, uint32_t(4)); });
(void)({ const Value t303254 = p_123721; ({ const Value t303255[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17935), Value(0.04)}; invoke(t303254, NM(496), SITE(204766), t303255, uint32_t(3)); }); });
(void)({ const Value t303256 = p_123721; ({ const Value t303257[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4162)}; invoke(t303256, NM(124), SITE(204767), t303257, uint32_t(2)); }); });
return undefined;
}
// function 193872
Value w23551(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123833 = c.fn->held_()[0];   
if (({ Value t303814 = get(self, NM(220), SITE(205337)); equal(t303814, get(own9_123833, NM(80), SITE(205338))); })) {
{
(void)({ const Value t303815 = self; invoke(t303815, NM(2349), SITE(205339), nullptr, uint32_t(0)); });
(void)({ const Value t303816 = self; ({ const Value t303817[] = {listed({TX(3179), get(own9_123833, NM(80), SITE(205340))})}; invoke(t303816, NM(1140), SITE(205341), t303817, uint32_t(1)); }); });
}
}
return undefined;
}
// look7 194041
Value f23575(Value c2_123891) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123891, NM(532), SITE(205687)), ({ const Value t304072[] = {c2_123891}; call(G.coatOf2_5846, undefined, t304072, uint32_t(1)); })});
}
// function 194048
Value w23585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123911 = c[0]; Value n3_123912 = c[1]; 
return made(SHAPE(3235), {get(p_123911, NM(532), SITE(205750)), element(get(get(get(self, NM(670), SITE(205751)), NM(219), SITE(205752)), NM(1000), SITE(205753)), n3_123912), ({ const Value t304145 = get(p_123911, NM(80), SITE(205754)); truthy(t304145) ? t304145 : TX(2); })});
}
// function 194258
Value w23690(const Call& c) { (void)c;   const Value g_124149 = c.fn->held_()[0];   
return glue({TX(19127), ({ const Value t304861 = ({ const Value t304859 = get(g_124149, NM(100), SITE(206472)); ({ const Value t304860[] = {Value(function(w23691, "", 1, {}, 2))}; invoke(t304859, NM(16), SITE(206473), t304860, uint32_t(1)); }); }); ({ const Value t304862[] = {TX(2)}; invoke(t304861, NM(17), SITE(206474), t304862, uint32_t(1)); }); }), TX(2849)});
}
// function 194398
Value w23735(const Call& c) { (void)c;     Value r4_124235 = c[0]; 
return ({ const Value t305199 = r4_124235; invoke(t305199, NM(1337), SITE(206778), nullptr, uint32_t(0)); });
}
// function 194399
Value w23736(const Call& c) { (void)c;      
return Value(array());
}
// by3 195342
bool f23813(double over25_124357, Value room9_124358, double m3_124354) { 
return (over25_124357 > Jmin(m3_124354, (num(room9_124358) / 2.0)));
}
// function 195669
Value w23854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306050[] = {Value(false)}; call(G.horn2_6936, undefined, t306050, uint32_t(1)); });
}
// power 195814
Value w23877(const Call& c) { Globals& G = *now_; (void)c;     Value v_124427 = c[0]; 
(void)({ const Value t306205 = G.host4_6791; ({ const Value t306206[] = {TX(2824), made(SHAPE(107), {v_124427})}; invoke(t306205, NM(2539), SITE(207748), t306206, uint32_t(2)); }); });
if (truthy(v_124427)) {
(void)({ const Value t306207[] = {Value(15.0)}; call(G.buzz_6849, undefined, t306207, uint32_t(1)); });
}
return undefined;
}
// aUp 195833
Value w23880(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6964 == 1.0)) {
(void)({ const Value t306223 = G.host4_6791; ({ const Value t306224[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t306223, NM(2539), SITE(207767), t306224, uint32_t(2)); }); });
}
if ((G.holdA_6964 == 5.0)) {
(void)call(G.handUp_6925, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6964 = 0.0);
return undefined;
}
// race 196473
Value w24017(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6810, NM(654), SITE(208370)))) {
return glue({TX(19443), ({ const Value t306894 = G.U_21; ({ const Value t306895[] = {TX(2639), get(({ const Value t306896[] = {get(G.S43_6810, NM(532), SITE(208371))}; call(G.track2_6815, undefined, t306896, uint32_t(1)); }), NM(2024), SITE(208372))}; invoke(t306894, NM(103), SITE(208373), t306895, uint32_t(2)); }); }), TX(14173)});
}
Value tr_124602 = ({ const Value t306897[] = {get(G.S43_6810, NM(532), SITE(208374))}; call(G.track2_6815, undefined, t306897, uint32_t(1)); }); Value b_124603 = ({ const Value t306898[] = {get(G.S43_6810, NM(532), SITE(208375))}; call(G.best_6841, undefined, t306898, uint32_t(1)); }); Value bk_124604 = ({ Value t306899 = G.SKILL2_6844; element(t306899, get(G.S43_6810, NM(2564), SITE(208376))); });

Value against_124606 = ({ const Value t306900[] = {TX(3077), TX(19444), ({ Arr* t306901 = array(4); spread(t306901, (truthy(b_124603) ? listed({listed({TX(3004), TX(5056)})}) : Value(array()))); t306901->push(listed({TX(19445), TX(5057)})); t306901->push(listed({TX(3561), TX(19446)})); spread(t306901, ({ const Value t306902 = G.evening2_7047; invoke(t306902, NM(2183), SITE(208377), nullptr, uint32_t(0)); })); Value{t306901}; }), ({ const Value t306903 = get(G.evening2_7047, NM(2537), SITE(208378)); truthy(t306903) ? t306903 : ((equal(get(G.S43_6810, NM(1914), SITE(208380)), TX(3004)) && !truthy(b_124603)) ? TX(19445) : get(G.S43_6810, NM(1914), SITE(208379))); })}; call(G.ask_7059, undefined, t306900, uint32_t(4)); });
if (truthy(get(G.evening2_7047, NM(2537), SITE(208381)))) {
return ({ const Value t306904 = G.evening2_7047; ({ const Value t306905[] = {against_124606}; invoke(t306904, NM(2140), SITE(208382), t306905, uint32_t(1)); }); });
}
return glue({({ const Value t306906[] = {({ const Value t306907[] = {TX(14360), call(G.placeRow_7073, undefined, nullptr, uint32_t(0)), ({ const Value t306908[] = {TX(14366)}; call(G.distance_7069, undefined, t306908, uint32_t(1)); }), against_124606, ((equal(get(G.S43_6810, NM(1914), SITE(208384)), TX(19445)) || (equal(get(G.S43_6810, NM(1914), SITE(208385)), TX(3004)) && !truthy(b_124603))) ? ({ const Value t306909[] = {TX(19311), TX(19447), listed({TX(19448), TX(19449), TX(19450)}), get(G.S43_6810, NM(2564), SITE(208383))}; call(G.ask_7059, undefined, t306909, uint32_t(4)); }) : TX(2))}; call(G.group7_7062, undefined, t306907, uint32_t(5)); }), ({ const Value t306910[] = {TX(19451), ({ const Value t306911[] = {TX(3655), TX(14369), listed({TX(14363), TX(14364)}), get(G.S43_6810, NM(1895), SITE(208386)), (truthy(get(G.S43_6810, NM(1895), SITE(208387))) ? TX(19452) : TX(19453))}; call(G.ask_7059, undefined, t306911, uint32_t(5)); }), ({ const Value t306912[] = {TX(19454), TX(19455), element(f24018(TX(969)), 2.0), get(get(G.S43_6810, NM(2548), SITE(208388)), NM(49), SITE(208389)), element(f24018(TX(969)), 4.0)}; call(G.ask_7059, undefined, t306912, uint32_t(5)); }), ({ const Value t306913[] = {TX(19456), TX(19457), element(f24018(TX(15455)), 2.0), get(get(G.S43_6810, NM(2548), SITE(208390)), NM(1583), SITE(208391)), TX(19458)}; call(G.ask_7059, undefined, t306913, uint32_t(5)); })}; call(G.group7_7062, undefined, t306910, uint32_t(4)); })}; call(G.cols2_7063, undefined, t306906, uint32_t(2)); }), TX(19459), (truthy(get(get(G.S43_6810, NM(2548), SITE(208401)), NM(685), SITE(208402))) ? ({ const Value t306914[] = {TX(54), TX(14190), get(get(get(G.S43_6810, NM(1146), SITE(208392)), NM(2359), SITE(208393)), NM(685), SITE(208394)), get(get(get(G.S43_6810, NM(1146), SITE(208395)), NM(752), SITE(208396)), NM(130), SITE(208397)), glue({TX(19460), ({ const Value t306915 = G.U_21; ({ const Value t306916[] = {TX(5324), get(tr_124602, NM(1439), SITE(208398)), Value((less(get(tr_124602, NM(1439), SITE(208399)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t306915, NM(103), SITE(208400), t306916, uint32_t(3)); }); }), TX(19461)})}; call(G.slide3_7072, undefined, t306914, uint32_t(5)); }) : TX(2)), TX(19462), ({ const Value t306917 = Value((num(get(tr_124602, NM(2022), SITE(208403))) / num(bk_124604))); ({ const Value t306918[] = {Value(2.0)}; invoke(t306917, NM(437), SITE(208404), t306918, uint32_t(1)); }); }), TX(14210), ({ const Value t306919 = G.U_21; ({ const Value t306920[] = {Value((num(get(tr_124602, NM(2023), SITE(208405))) * num(bk_124604)))}; invoke(t306919, NM(296), SITE(208406), t306920, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208407)), TX(14211), ({ const Value t306921[] = {get(G.S43_6810, NM(677), SITE(208408)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t306921, uint32_t(2)); }), TX(2856), (truthy(b_124603) ? glue({({ const Value t306922 = get(b_124603, NM(2105), SITE(208409)); ({ const Value t306923[] = {Value(2.0)}; invoke(t306922, NM(437), SITE(208410), t306923, uint32_t(1)); }); }), TX(14210), ({ const Value t306924 = G.U_21; ({ const Value t306925[] = {get(b_124603, NM(2023), SITE(208411))}; invoke(t306924, NM(296), SITE(208412), t306925, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208413))}) : TX(14172)), TX(2857), (truthy(({ const Value t306932 = lengthOf(({ const Value t306931[] = {get(G.S43_6810, NM(532), SITE(208417))}; call(G.oldBest_6842, undefined, t306931, uint32_t(1)); }), SITE(208418)); !truthy(t306932) ? t306932 : Value(less(global(NM(10), SITE(208419)), Value(800.0), 1)); })) ? glue({TX(14212), ({ const Value t306929 = ({ const Value t306927 = ({ const Value t306926[] = {get(G.S43_6810, NM(532), SITE(208414))}; call(G.oldBest_6842, undefined, t306926, uint32_t(1)); }); ({ const Value t306928[] = {Value(function(w24020, "", 1, {}, 2))}; invoke(t306927, NM(16), SITE(208415), t306928, uint32_t(1)); }); }); ({ const Value t306930[] = {TX(2835)}; invoke(t306929, NM(17), SITE(208416), t306930, uint32_t(1)); }); }), TX(14213)}) : TX(2)), (less(global(NM(10), SITE(208422)), Value(800.0), 1) ? glue({TX(14214), ({ const Value t306933 = G.U_21; ({ const Value t306934[] = {TX(2639), get(tr_124602, NM(2024), SITE(208420))}; invoke(t306933, NM(103), SITE(208421), t306934, uint32_t(2)); }); }), TX(2857)}) : TX(2)), TX(2952)});
}
// padPage 196521
Value w24048(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124646 = ({ const Value t307091 = G.store4_5170; ({ const Value t307092[] = {TX(31), Value(object())}; invoke(t307091, NM(75), SITE(208575), t307092, uint32_t(2)); }); }); Value w_124647 = ({ const Value t307094 = G.chosen_7076; !truthy(t307094) ? t307094 : ({ const Value t307093[] = {G.chosen_7076}; call(G.doing_7078, undefined, t307093, uint32_t(1)); }); });
return glue({({ const Value t307095[] = {TX(19408), glue({TX(14345), (truthy(get(G.pad2_7200, NM(220), SITE(208577))) ? (truthy(get(G.pad2_7200, NM(2683), SITE(208576))) ? TX(19648) : TX(19649)) : TX(19650)), TX(2965), ({ const Value t307096[] = {TX(19651), TX(19652), G.STEER_5636, ({ const Value t307097 = get(c2_124646, NM(2625), SITE(208578)); truthy(t307097) ? t307097 : Value(0.0); }), TX(19653)}; call(G.ask_7059, undefined, t307096, uint32_t(5)); }), ({ const Value t307098[] = {TX(19654), TX(19655), G.PEDALS_5637, ({ const Value t307099 = get(c2_124646, NM(2624), SITE(208579)); truthy(t307099) ? t307099 : Value(0.0); }), glue({TX(19656)})}; call(G.ask_7059, undefined, t307098, uint32_t(5)); }), ({ const Value t307100[] = {TX(19657), TX(19658), listed({listed({TX(307), TX(19659)}), listed({TX(19660), TX(19661)}), listed({TX(19662), TX(19663)})}), (equal(get(G.pad2_7200, NM(632), SITE(208581)), TX(19664)) ? TX(307) : get(G.pad2_7200, NM(632), SITE(208580)))}; call(G.ask_7059, undefined, t307100, uint32_t(4)); }), ({ const Value t307101[] = {TX(19665), TX(19666), listed({TX(19667), TX(19668), TX(19669)}), get(G.pad2_7200, NM(722), SITE(208582)), TX(19670)}; call(G.ask_7059, undefined, t307101, uint32_t(5)); })})}; call(G.group7_7062, undefined, t307095, uint32_t(2)); }), (equal(call(G.feet3_7100, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19671) : TX(2)), TX(19459), (truthy(({ const Value t307149 = get(G.pad2_7200, NM(220), SITE(208611)); truthy(t307149) ? t307149 : ({ const Value t307147 = G.more7_7044; ({ const Value t307148[] = {TX(31)}; invoke(t307147, NM(84), SITE(208612), t307148, uint32_t(1)); }); }); })) ? glue({TX(19672), ({ const Value t307102[] = {TX(13)}; call(G.padRow_7080, undefined, t307102, uint32_t(1)); }), TX(19673), G.PADPIC_7081, ({ const Value t307105 = ({ const Value t307103 = get(G.PLACES6_5634, NM(12), SITE(208583)); ({ const Value t307104[] = {Value(function(w24049, "", 2, {}, 2))}; invoke(t307103, NM(16), SITE(208584), t307104, uint32_t(1)); }); }); ({ const Value t307106[] = {TX(2)}; invoke(t307105, NM(17), SITE(208585), t307106, uint32_t(1)); }); }), ({ const Value t307109 = ({ const Value t307107 = get(G.PLACES6_5634, NM(526), SITE(208586)); ({ const Value t307108[] = {Value(function(w24050, "", 2, {}, 2))}; invoke(t307107, NM(16), SITE(208587), t307108, uint32_t(1)); }); }); ({ const Value t307110[] = {TX(2)}; invoke(t307109, NM(17), SITE(208588), t307110, uint32_t(1)); }); }), TX(19674), ({ const Value t307111[] = {TX(9)}; call(G.padRow_7080, undefined, t307111, uint32_t(1)); }), TX(19675), ({ const Value t307114 = ({ const Value t307112 = listed({listed({TX(14922), Value(0.0)}), listed({TX(14923), Value(2.0)})}); ({ const Value t307113[] = {Value(function(w24051, "", 1, {}, 2))}; invoke(t307112, NM(16), SITE(208589), t307113, uint32_t(1)); }); }); ({ const Value t307115[] = {TX(2)}; invoke(t307114, NM(17), SITE(208590), t307115, uint32_t(1)); }); }), TX(5089), (truthy(G.chosen_7076) ? glue({TX(19676), ({ const Value t307116 = G.pad2_7200; ({ const Value t307117[] = {G.chosen_7076}; invoke(t307116, NM(91), SITE(208591), t307117, uint32_t(1)); }); }), TX(2954), ({ const Value t307120 = ({ const Value t307118 = w_124647; ({ const Value t307119[] = {TX(2835)}; invoke(t307118, NM(17), SITE(208592), t307119, uint32_t(1)); }); }); truthy(t307120) ? t307120 : TX(3937); }), TX(19677), ({ const Value t307123 = ({ const Value t307121 = G.ACTIONS_5629; ({ const Value t307122[] = {Value(function(w24055, "", 1, {}, 2))}; invoke(t307121, NM(16), SITE(208593), t307122, uint32_t(1)); }); }); ({ const Value t307124[] = {TX(2)}; invoke(t307123, NM(17), SITE(208594), t307124, uint32_t(1)); }); }), TX(19678), (truthy(lengthOf(w_124647, SITE(208595))) ? TX(2) : TX(2613)), TX(19679)}) : TX(2)), TX(19680), ({ const Value t307127 = ({ const Value t307125 = G.ACTIONS_5629; ({ const Value t307126[] = {Value(function(w24056, "", 1, {}, 2))}; invoke(t307125, NM(16), SITE(208596), t307126, uint32_t(1)); }); }); ({ const Value t307128[] = {TX(2)}; invoke(t307127, NM(17), SITE(208597), t307128, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t307129 = global(NM(50), SITE(208598)); ({ const Value t307130[] = {({ const Value t307131 = get(c2_124646, NM(16), SITE(208599)); truthy(t307131) ? t307131 : Value(object()); })}; invoke(t307129, NM(112), SITE(208600), t307130, uint32_t(1)); }); }), SITE(208601))) ? TX(19681) : TX(2)), TX(2964), ({ const Value t307132 = G.pad2_7200; ({ const Value t307133[] = {element(({ const Value t307134[] = {get(get(G.pad2_7200, NM(16), SITE(208602)), NM(2623), SITE(208603))}; call(G.codes_5630, undefined, t307134, uint32_t(1)); }), 0.0)}; invoke(t307132, NM(91), SITE(208604), t307133, uint32_t(1)); }); }), TX(19682), ({ const Value t307135 = G.pad2_7200; ({ const Value t307136[] = {add(TX(74), ({ const Value t307137 = G.pad2_7200; invoke(t307137, NM(2176), SITE(208605), nullptr, uint32_t(0)); }))}; invoke(t307135, NM(91), SITE(208606), t307136, uint32_t(1)); }); }), TX(19683), ({ const Value t307138 = G.pad2_7200; ({ const Value t307139[] = {add(TX(74), ({ const Value t307140 = G.pad2_7200; invoke(t307140, NM(1291), SITE(208607), nullptr, uint32_t(0)); }))}; invoke(t307138, NM(91), SITE(208608), t307139, uint32_t(1)); }); }), TX(19684), ({ const Value t307141 = G.pad2_7200; ({ const Value t307142[] = {TX(19685)}; invoke(t307141, NM(91), SITE(208609), t307142, uint32_t(1)); }); }), TX(3818), ({ const Value t307143 = G.pad2_7200; ({ const Value t307144[] = {TX(19686)}; invoke(t307143, NM(91), SITE(208610), t307144, uint32_t(1)); }); }), TX(19687)}) : ({ const Value t307145[] = {TX(2), ({ const Value t307146[] = {TX(31), TX(19688)}; call(G.unfold_7061, undefined, t307146, uint32_t(2)); })}; call(G.group7_7062, undefined, t307145, uint32_t(2)); })), TX(19459), (truthy(get(({ const Value t307155[] = {TX(19715)}; call(global(NM(4532), SITE(208617)), undefined, t307155, uint32_t(1)); }), NM(2579), SITE(208618))) ? glue({TX(19689), ({ const Value t307153 = ({ const Value t307151 = ({ Arr* t307150 = array(22); t307150->push(listed({TX(19690), TX(5468)})); t307150->push(listed({TX(19691), TX(19692)})); t307150->push(listed({TX(19693), TX(19694)})); t307150->push(listed({TX(19695), TX(19696)})); t307150->push(listed({TX(1391), TX(5161)})); t307150->push(listed({TX(1829), TX(19257)})); t307150->push(listed({TX(2092), TX(16553)})); t307150->push(listed({TX(473), TX(19697)})); t307150->push(listed({TX(13823), TX(19698)})); t307150->push(listed({TX(1828), TX(19266)})); t307150->push(listed({TX(19699), TX(19700)})); t307150->push(listed({TX(2094), TX(5271)})); t307150->push(listed({TX(393), TX(19701)})); t307150->push(listed({TX(304), TX(5274)})); t307150->push(listed({TX(17), TX(19702)})); t307150->push(listed({TX(89), TX(19703)})); t307150->push(listed({TX(13822), TX(19704)})); t307150->push(listed({TX(19705), TX(19706)})); t307150->push(listed({TX(11838), TX(19707)})); t307150->push(listed({TX(19708), TX(19709)})); spread(t307150, (truthy(get(G.tour_7129, NM(1850), SITE(208613))) ? listed({listed({TX(19710), TX(19711)})}) : listed({listed({TX(19712), TX(19713)})}))); spread(t307150, (truthy(get(G.tour_7129, NM(2540), SITE(208614))) ? Value(array()) : listed({listed({TX(6773), TX(19714)})}))); Value{t307150}; }); ({ const Value t307152[] = {Value(function(w24057, "", 1, {}, 2))}; invoke(t307151, NM(16), SITE(208615), t307152, uint32_t(1)); }); }); ({ const Value t307154[] = {TX(2)}; invoke(t307153, NM(17), SITE(208616), t307154, uint32_t(1)); }); }), TX(2952)}) : TX(2))});
}
// main 196616
Value w24076(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t307273 = 0.0; set(G.S43_6810, NM(677), Value(t307273), SITE(208695)); t307273; });
(void)({ const Value t307274 = G.RESET_7110; invoke(t307274, NM(2548), SITE(208696), nullptr, uint32_t(0)); });
(void)({ const double t307275 = 2.0; set(G.S43_6810, NM(57), Value(t307275), SITE(208697)); t307275; });
(void)({ const Value t307276[] = {made(SHAPE(3294), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7103, undefined, t307276, uint32_t(1)); });
(void)({ const Value t307277[] = {made(SHAPE(3295), {({ Obj* t307278 = object(4); copyInto(t307278, get(G.S43_6810, NM(233), SITE(208698))); t307278->put(NM(1087), Value(0.0)); t307278->put(NM(4530), Value(0.0)); t307278->put(NM(4529), Value(0.0)); Value{t307278}; }), ({ Obj* t307279 = object(2); copyInto(t307279, get(G.S43_6810, NM(2577), SITE(208699))); copyInto(t307279, ({ const Value t307280[] = {G.CONTROLS_6808, G.ELSE2_7108}; call(G.only_7109, undefined, t307280, uint32_t(2)); })); Value{t307279}; })})}; call(G.put6_7103, undefined, t307277, uint32_t(1)); });
for (Walk t307281(listed({TX(14686), TX(14320), TX(1971), TX(14691)})); t307281.next();) { Value k_124689 = t307281.now();
(void)({ const Value t307282 = G.tour_7129; ({ const Value t307283[] = {k_124689, element(G.TOUR_5588, k_124689)}; invoke(t307282, NM(691), SITE(208700), t307283, uint32_t(2)); }); });
}
(void)({ const Value t307284 = G.tour_7129; invoke(t307284, NM(137), SITE(208701), nullptr, uint32_t(0)); });
(void)f6831();
(void)f6823(undefined);
(void)f6868();
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)w390, "mould.js:24 function"},
{(const void*)f417, "puff.js:16 puff"},
{(const void*)w450, "germanykit.js:37 text"},
{(const void*)f476, "waterface.js:33 off3"},
{(const void*)f560, "alpsview.js:186 rise"},
{(const void*)w638, "road.js:106 function"},
{(const void*)w791, "roadkit.js:58 function"},
{(const void*)w805, "gallery.js:17 function"},
{(const void*)f846, "townfolk.js:67 leg3"},
{(const void*)f853, "shadows.js:14 dab"},
{(const void*)f877, "roadfine.js:36 mirror5"},
{(const void*)f943, "massif.js:34 wide4"},
{(const void*)f994, "figure.js:201 straw3"},
{(const void*)w1201, "stationroom.js:79 function"},
{(const void*)w1213, "stationroom.js:89 function"},
{(const void*)w1246, "roadstop.js:20 function"},
{(const void*)w1269, "roadstop.js:52 glow"},
{(const void*)w1312, "restplace.js:47 function"},
{(const void*)f1327, "restplace.js:67 fill"},
{(const void*)g1366, "stationlocal.js:62 function"}, {(const void*)w1366, "stationlocal.js:62 function"},
{(const void*)g1541, "stationwild.js:11 cuff"}, {(const void*)w1541, "stationwild.js:11 cuff"},
{(const void*)g1587, "stationwild.js:31 function"}, {(const void*)w1587, "stationwild.js:31 function"},
{(const void*)w1637, "stationwild.js:55 function"},
{(const void*)w1664, "stationwild.js:61 function"},
{(const void*)w1665, "stationwild.js:61 function"},
{(const void*)w1666, "stationwild.js:61 function"},
{(const void*)w1681, "stationwild.js:64 function"},
{(const void*)g1703, "stationrest.js:50 function"}, {(const void*)w1703, "stationrest.js:50 function"},
{(const void*)g1798, "stationmoonrest.js:37 function"}, {(const void*)w1798, "stationmoonrest.js:37 function"},
{(const void*)f1999, "clouds.js:105 small11"},
{(const void*)f2018, "clouds.js:278 h4"},
{(const void*)f2044, "drift.js:11 put7"},
{(const void*)f2072, "shopwrecks.js:94 plane"}, {(const void*)w2072, "shopwrecks.js:94 plane"},
{(const void*)w2109, "roadcut.js:46 function"},
{(const void*)f2131, "roadpaint.js:16 near14"}, {(const void*)w2131, "roadpaint.js:16 near14"},
{(const void*)w2185, "roadpaint.js:70 function"},
{(const void*)f2309, "roadview.js:381 end2"},
{(const void*)f2325, "roadview.js:401 side8"},
{(const void*)f2369, "roadview.js:487 in_"},
{(const void*)f2387, "roadview.js:508 r4"},
{(const void*)f2468, "roadview.js:656 animal"}, {(const void*)w2468, "roadview.js:656 animal"},
{(const void*)f2566, "roadview.js:869 lampNear"},
{(const void*)w2621, "roadview.js:218 function"},
{(const void*)w2691, "roadview.js:714 function"},
{(const void*)w2735, "roadview.js:953 function"},
{(const void*)f2788, "nevadaview.js:82 outline5"},
{(const void*)f2828, "nevadaview.js:318 fronts4"}, {(const void*)w2828, "nevadaview.js:318 fronts4"},
{(const void*)f2878, "nevadaland.js:89 Yb"},
{(const void*)w3017, "africalittles.js:107 function"},
{(const void*)w3031, "africaview.js:97 function"},
{(const void*)w3062, "stalls.js:31 function"},
{(const void*)f3150, "asiaview.js:193 either3"},
{(const void*)f3383, "floridacity.js:27 park2"},
{(const void*)w3427, "moontown.js:143 function"},
{(const void*)f3436, "mooncity.js:28 put2"},
{(const void*)f3572, "mooncity.js:185 t"},
{(const void*)w3613, "mooncity.js:231 function"},
{(const void*)f3627, "moonsky.js:9 bend2"}, {(const void*)w3627, "moonsky.js:9 bend2"},
{(const void*)f3732, "dreamview.js:52 el2"},
{(const void*)f3737, "dreamview.js:76 dress5"}, {(const void*)w3737, "dreamview.js:76 dress5"},
{(const void*)w4010, "japanplaces.js:11 function"},
{(const void*)w4068, "coarse.js:54 function"},
{(const void*)w4258, "gorge.js:82 function"},
{(const void*)w4296, "sown.js:38 function"},
{(const void*)w4316, "sown.js:51 function"},
{(const void*)f4406, "borewall.js:28 girth"},
{(const void*)f4456, "sites.js:312 joint3"},
{(const void*)f4703, "form3.js:177 round14"},
{(const void*)f4756, "houses.js:40 yard"},
{(const void*)f4782, "lineup.js:13 lamp8"},
{(const void*)f4796, "storypeople.js:12 stand6"},
{(const void*)f4935, "lines.js:23 spot7"},
{(const void*)f4941, "tokyo.js:15 B14"}, {(const void*)w4941, "tokyo.js:15 B14"},
{(const void*)f5037, "skin.js:26 l"},
{(const void*)w5146, "solid.js:73 f3"},
{(const void*)f5226, "solid.js:137 quad2"},
{(const void*)w5252, "solid.js:151 function"},
{(const void*)f5273, "out.js:76 o"},
{(const void*)w5295, "moonview.js:28 function"},
{(const void*)w5399, "order.js:10 function"},
{(const void*)f5458, "evening.js:10 verdict"},
{(const void*)f5558, "builder.js:30 on14"},
{(const void*)w5647, "builder.js:56 dream"},
{(const void*)w5704, "story.js:550 function"},
{(const void*)f5716, "careerroad.js:19 speedOf"}, {(const void*)w5716, "careerroad.js:19 speedOf"},
{(const void*)f5776, "career.js:197 makeCar"}, {(const void*)w5776, "career.js:197 makeCar"},
{(const void*)w5880, "career.js:701 function"},
{(const void*)f5903, "career.js:743 k"},
{(const void*)w5908, "career.js:752 function"},
{(const void*)w5947, "career.js:874 function"},
{(const void*)w5983, "career.js:929 function"},
{(const void*)w5990, "career.js:932 function"},
{(const void*)w6075, "shoprudy.js:40 function"},
{(const void*)w6148, "shopunder.js:49 function"},
{(const void*)w6376, "shopshed.js:134 shedStar"},
{(const void*)w6390, "shopshed.js:145 function"},
{(const void*)w6534, "shoppaint.js:31 view"},
{(const void*)w6564, "shopacts.js:29 at"},
{(const void*)w6572, "shopacts.js:39 function"},
{(const void*)w6616, "shopacts.js:96 at"},
{(const void*)f6636, "shopacts.js:145 swap3"}, {(const void*)w6636, "shopacts.js:145 swap3"},
{(const void*)w6707, "shopdeal.js:100 function"},
{(const void*)w6766, "shopfilm.js:51 function"},
{(const void*)w6926, "main.js:815 pad"},
{(const void*)f7003, "draw.js:118 c2"},
{(const void*)f7061, "draw.js:233 board10"},
{(const void*)w7084, "draw.js:256 function"},
{(const void*)w7290, "dials2.js:332 max"},
{(const void*)w7339, "dials2.js:438 live"},
{(const void*)w7353, "swaps.js:420 kitOf"},
{(const void*)w7367, "dials.js:36 constructor"},
{(const void*)w7390, "dials.js:82 win"},
{(const void*)w7412, "dials.js:117 function"},
{(const void*)w7502, "dials.js:297 live"},
{(const void*)w7547, "dials.js:383 function"},
{(const void*)w7664, "dials.js:602 lights"},
{(const void*)w7724, "clocks.js:208 norm"},
{(const void*)w7773, "clocks.js:273 tints"},
{(const void*)w7845, "report.js:47 function"},
{(const void*)w7855, "ready.js:9 built"},
{(const void*)w7966, "paint.js:80 draw"},
{(const void*)w7982, "paint.js:97 paintOf"},
{(const void*)w8151, "traffic.js:172 lid"},
{(const void*)w8188, "traffic.js:248 face"},
{(const void*)w8204, "traffic.js:269 nose"},
{(const void*)w8240, "traffic.js:320 back"},
{(const void*)w8285, "traffic.js:419 lid"},
{(const void*)w8290, "traffic.js:425 back"},
{(const void*)w8385, "traffic.js:593 back"},
{(const void*)w8424, "traffic.js:650 first"},
{(const void*)w8438, "traffic.js:660 function"},
{(const void*)w8517, "eight.js:566 dash"},
{(const void*)w8557, "bones.js:5 sub"},
{(const void*)w8603, "dusk.js:23 function"},
{(const void*)w8692, "carart.js:1501 apart"},
{(const void*)w8737, "young.js:99 bonnet"},
{(const void*)w8896, "street.js:340 front"},
{(const void*)w8905, "street.js:431 rear"},
{(const void*)w9028, "cars3.js:159 draw"},
{(const void*)w9135, "hoods.js:7 wing2"},
{(const void*)w9217, "room.js:9 R3"},
{(const void*)w9287, "street.js:17 door"},
{(const void*)w9359, "blades.js:27 at3"},
{(const void*)w9397, "mould.js:17 strung"},
{(const void*)w9419, "form.js:38 lineTo"},
{(const void*)w9535, "germanchurches.js:17 draw"},
{(const void*)w9667, "pumproofs.js:36 capColour"},
{(const void*)w9697, "pumproofs.js:70 rect"},
{(const void*)f9726, "germanystation.js:67 face7"},
{(const void*)w9817, "alpsview.js:86 function"},
{(const void*)w9818, "alpsview.js:86 function"},
{(const void*)w9852, "alpsview.js:150 oldtimers"},
{(const void*)f9914, "germanysights.js:83 tw"},
{(const void*)w9945, "germanysights.js:133 function"},
{(const void*)w9950, "germanysights.js:143 kirk"},
{(const void*)w10176, "road.js:7 function"},
{(const void*)f10349, "townside.js:85 zn"},
{(const void*)w10377, "roadlean.js:12 curve3"},
{(const void*)w10421, "roadcars.js:18 function"},
{(const void*)w10446, "roadcars.js:178 pick2"},
{(const void*)w10498, "roadfast.js:31 function"},
{(const void*)w10588, "roadclose.js:57 function"},
{(const void*)w10606, "roadknown.js:9 keep"},
{(const void*)w10695, "roadhand.js:75 strip"},
{(const void*)w10734, "roadround.js:10 side"},
{(const void*)w10764, "roadpast.js:73 tuck"},
{(const void*)w10782, "traffic.js:25 wish"},
{(const void*)f10818, "traffic.js:101 far8"},
{(const void*)w10845, "traffic.js:180 tick"},
{(const void*)w10925, "roadage.js:99 function"},
{(const void*)w10985, "figure.js:5 mix6"},
{(const void*)w10994, "figure.js:16 phone"},
{(const void*)w10996, "figure.js:18 talk"},
{(const void*)w11008, "figure.js:30 yawn"},
{(const void*)w11077, "figure.js:100 bow"},
{(const void*)w11202, "stationroom.js:26 spot"},
{(const void*)w11365, "stationlocal.js:27 function"},
{(const void*)w11404, "stationplays.js:15 breed"},
{(const void*)w11550, "stationlife.js:95 leave"},
{(const void*)w11564, "stationlife.js:106 side"},
{(const void*)w11626, "stationlife.js:178 function"},
{(const void*)w11715, "stationlife.js:263 guitarcase"},
{(const void*)w11957, "clouds.js:92 function"},
{(const void*)w12005, "weather.js:84 pick"},
{(const void*)f12187, "weatherview.js:152 wide4"},
{(const void*)w12287, "shopthings.js:128 function"},
{(const void*)w12408, "roaddust.js:49 function"},
{(const void*)w12424, "roaddust.js:86 function"},
{(const void*)w12529, "roadview.js:139 cone2"},
{(const void*)w12632, "alpssights.js:105 r"},
{(const void*)f12701, "alpsland.js:22 mat5"}, {(const void*)w12701, "alpsland.js:22 mat5"},
{(const void*)w12737, "alpsland.js:94 function"},
{(const void*)w12809, "alpslittles.js:68 postbus"},
{(const void*)w12823, "alps.js:4 open4"},
{(const void*)w13031, "nevadaland.js:8 range2"},
{(const void*)w13041, "nevadaland.js:23 share3"},
{(const void*)w13066, "nevadaland.js:77 share"},
{(const void*)w13068, "nevadaland.js:101 lightLine"},
{(const void*)w13203, "nevadasights.js:60 skywheel"},
{(const void*)w13234, "nevadasights.js:96 logcabins"},
{(const void*)w13261, "nevadasights.js:128 function"},
{(const void*)w13383, "nevadalittles.js:109 function"},
{(const void*)w13692, "africalittles.js:75 pumpkids"},
{(const void*)w13719, "africaview.js:6 lampOn2"},
{(const void*)f13784, "africaview.js:64 top3"},
{(const void*)w13819, "stalls.js:8 bank4"},
{(const void*)f13827, "stalls.js:17 up6"},
{(const void*)w13839, "stalls.js:22 function"},
{(const void*)w13840, "stalls.js:22 function"},
{(const void*)w13863, "africamarket.js:17 cloth"},
{(const void*)w14086, "asiaview.js:383 elephant"},
{(const void*)w14097, "asiaview.js:403 fishdry"},
{(const void*)w14156, "asiaplaces.js:168 hallgate"},
{(const void*)w14166, "asiaplaces.js:179 rainbow"},
{(const void*)w14261, "africaplaces.js:120 function"},
{(const void*)w14327, "africaplaces.js:198 strawhat"},
{(const void*)w14391, "africa.js:60 species"},
{(const void*)w14415, "africa.js:142 species"},
{(const void*)w14437, "asiabazaar.js:15 function"},
{(const void*)w14458, "asiabazaar.js:32 function"},
{(const void*)w14637, "floridaview.js:188 spiraltower"},
{(const void*)w14751, "floridaplaces.js:9 day13"},
{(const void*)w14770, "floridaplaces.js:40 springs"},
{(const void*)w14779, "floridaplaces.js:145 starisle"},
{(const void*)w14889, "floridaplaces.js:251 faded2"},
{(const void*)w14977, "florida.js:35 species"},
{(const void*)w15082, "moonstamp.js:23 windows"},
{(const void*)w15114, "moonstamp.js:75 pipes"},
{(const void*)w15132, "moontown.js:16 function"},
{(const void*)w15254, "mooncity.js:91 lampPost"},
{(const void*)w15264, "mooncity.js:127 PY"},
{(const void*)w15402, "moonstation.js:72 roof"},
{(const void*)w15494, "dream.js:15 flat9"},
{(const void*)w15548, "japankit.js:73 torii"},
{(const void*)w15553, "japankit.js:84 noren"},
{(const void*)w15681, "japanplaces.js:22 function"},
{(const void*)w15707, "japanplaces.js:42 function"},
{(const void*)w15780, "japanlittles.js:27 stand4"},
{(const void*)w15886, "japanlittles.js:141 cyclists"},
{(const void*)f15915, "japancars.js:44 yen"},
{(const void*)w15943, "japan.js:18 open6"},
{(const void*)w16011, "track.js:73 unbow"},
{(const void*)w16059, "stamps.js:59 function"},
{(const void*)w16068, "stamps.js:79 function"},
{(const void*)w16114, "stand.js:7 hides"},
{(const void*)w16178, "roofs.js:113 tube"},
{(const void*)w16317, "sites.js:96 cart"},
{(const void*)f16331, "sites.js:116 q2"},
{(const void*)w16384, "sites.js:194 up"},
{(const void*)w16434, "alive.js:18 paint"},
{(const void*)w16743, "moon.js:211 function"},
{(const void*)w16800, "form3.js:96 put"},
{(const void*)w16913, "skyline.js:8 asia"},
{(const void*)w17110, "scene.js:248 function"},
{(const void*)w17208, "scene.js:367 function"},
{(const void*)w17319, "sky.js:77 bolt"},
{(const void*)w17323, "pen.js:14 mix11"},
{(const void*)w17351, "pen.js:45 function"},
{(const void*)w17388, "out.js:17 function"},
{(const void*)f17392, "out.js:18 e"},
{(const void*)w17461, "maker.js:38 car"},
{(const void*)w17472, "mirror.js:13 function"},
{(const void*)w17540, "moonview.js:7 constructor"},
{(const void*)w17556, "moonview.js:47 stamp"},
{(const void*)w17690, "rear.js:13 function"},
{(const void*)f17783, "view.js:97 one11"},
{(const void*)w17796, "view.js:126 lights"},
{(const void*)f18041, "scene.js:385 call_"},
{(const void*)w18062, "scene.js:482 doused"},
{(const void*)w18137, "crash.js:52 slide"},
{(const void*)w18148, "crash.js:92 bits"},
{(const void*)w18174, "ride.js:18 end"},
{(const void*)w18198, "ride.js:61 spray"},
{(const void*)w18255, "strip.js:113 hear"},
{(const void*)w18258, "carbook.js:13 esc"},
{(const void*)w18397, "link.js:16 t"},
{(const void*)w18450, "pace.js:9 hasPace"},
{(const void*)w18509, "eveningroad.js:16 both"},
{(const void*)w18538, "evening.js:40 tap"},
{(const void*)w18576, "crowd.js:56 smile"},
{(const void*)w18584, "crowd.js:99 again"},
{(const void*)w18604, "crowd.js:174 watch"},
{(const void*)w18850, "surroundlife.js:191 function"},
{(const void*)w18925, "surround.js:58 function"},
{(const void*)w18929, "surround.js:62 function"},
{(const void*)w19019, "surround.js:160 function"},
{(const void*)w19040, "surround.js:166 function"},
{(const void*)w19064, "surround.js:209 scan"},
{(const void*)w19122, "surround.js:290 trains"},
{(const void*)w19276, "announcer.js:31 second"},
{(const void*)w19304, "announcer.js:65 function"},
{(const void*)w19385, "stage.js:27 rolls"},
{(const void*)w19592, "board.js:40 function"},
{(const void*)w19765, "tour.js:25 goTo"},
{(const void*)f19994, "hello.js:83 rail4"},
{(const void*)w20127, "heat.js:97 function"},
{(const void*)w20229, "story.js:184 tease"},
{(const void*)w20306, "story.js:313 lines"},
{(const void*)w20354, "story.js:391 tease"},
{(const void*)w20360, "story.js:405 none"},
{(const void*)w20372, "story.js:426 log"},
{(const void*)w20428, "roadwords.js:30 ok"},
{(const void*)w20496, "career.js:204 wearOf"},
{(const void*)w20500, "career.js:209 roadable"},
{(const void*)w20517, "career.js:239 flatK"},
{(const void*)w20579, "career.js:350 jobsNow"},
{(const void*)w20603, "career.js:418 function"},
{(const void*)w20749, "career.js:583 final"},
{(const void*)w20755, "career.js:591 rescue"},
{(const void*)w20827, "career.js:676 riskOf"},
{(const void*)w20829, "career.js:692 function"},
{(const void*)w20846, "career.js:824 nth"},
{(const void*)w20880, "career.js:963 paid"},
{(const void*)w20914, "career.js:1006 road"},
{(const void*)w20948, "career.js:1017 function"},
{(const void*)w20979, "career.js:1033 function"},
{(const void*)w21022, "career.js:1057 function"},
{(const void*)w21069, "careerrun.js:49 function"},
{(const void*)w21072, "careerrun.js:53 drive"},
{(const void*)w21101, "careerrun.js:117 won"},
{(const void*)w21220, "shopmarta.js:45 function"},
{(const void*)w21238, "shopway.js:24 face"},
{(const void*)w21250, "shopollie.js:1 LIVE"},
{(const void*)w21269, "shopollie.js:1 stands"},
{(const void*)w21483, "shopdrive.js:1 things"},
{(const void*)w21721, "shopshed.js:85 function"},
{(const void*)w21741, "shopshed.js:102 wiper"},
{(const void*)w21750, "shopshed.js:111 at"},
{(const void*)w21778, "shopshed.js:177 function"},
{(const void*)w21789, "shopshed.js:244 wrecked"},
{(const void*)w21790, "shopshed.js:244 eased"},
{(const void*)w21864, "shoplife.js:26 at"},
{(const void*)w21928, "shoplife.js:46 at"},
{(const void*)w21985, "shopvoice.js:68 function"},
{(const void*)w22007, "shopsound.js:30 function"},
{(const void*)w22097, "shop.js:77 draw"},
{(const void*)w22136, "shop.js:112 function"},
{(const void*)w22147, "shopview.js:16 constructor"},
{(const void*)w22211, "shopdeal.js:48 function"},
{(const void*)w22231, "shopdeal.js:81 leads"},
{(const void*)w22240, "shopdeal.js:106 buy"},
{(const void*)w22289, "shopfilm.js:37 function"},
{(const void*)w22401, "firstplaces.js:162 function"},
{(const void*)w22558, "tin.js:75 bake"},
{(const void*)w22611, "lastweek.js:62 outside"},
{(const void*)w22694, "weekcard.js:95 function"},
{(const void*)f22713, "weekcard.js:111 him2"},
{(const void*)w22716, "weekcard.js:112 function"},
{(const void*)w22835, "weekcard.js:190 live"},
{(const void*)w22848, "weekcard.js:200 put"},
{(const void*)w22859, "weekcard.js:213 draw"},
{(const void*)w22953, "storyart.js:92 function"},
{(const void*)w22979, "storyart.js:102 back"},
{(const void*)w23003, "storyart.js:117 live"},
{(const void*)w23026, "storyart.js:126 outside"},
{(const void*)w23030, "storyart.js:129 back"},
{(const void*)w23053, "storyart.js:137 over"},
{(const void*)w23104, "storyart.js:172 live"},
{(const void*)w23201, "storyart.js:208 live"},
{(const void*)w23208, "storyart.js:210 function"},
{(const void*)w23223, "storyart.js:215 tinnear"},
{(const void*)w23295, "storyart.js:268 function"},
{(const void*)w23408, "roadcards.js:56 pack"},
{(const void*)w23481, "roadcards.js:107 live"},
{(const void*)w23551, "careerview.js:115 function"},
{(const void*)f23575, "careerview.js:146 look7"},
{(const void*)w23585, "careerview.js:152 function"},
{(const void*)w23690, "careerview.js:264 function"},
{(const void*)w23735, "main.js:20 function"},
{(const void*)w23736, "main.js:20 function"},
{(const void*)f23813, "main.js:235 by3"},
{(const void*)w23854, "main.js:280 function"},
{(const void*)w23877, "main.js:300 power"},
{(const void*)w23880, "main.js:301 aUp"},
{(const void*)w24017, "main.js:425 race"},
{(const void*)w24048, "main.js:446 padPage"},
{(const void*)w24076, "main.js:470 main"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
