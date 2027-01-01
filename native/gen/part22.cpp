#include "game.hpp"
// there2 9153
Value f18(Value x_8650, Value y_8651, Box* y02_8640, Value leafy_8636) { 
return ({ const bool t377 = less(y_8651, y02_8640->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8636; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8650, y_8651}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// cabface 13800
Value f130(Value P15_9435, Value q2_9436) { Globals& G = *now_; 
const Value t1568 = q2_9436; needObject(t1568); Value x_9437 = get(t1568, NM(7), SITE(723)); Value foot8_9438 = get(t1568, NM(191), SITE(724)); Value scr_9439 = get(t1568, NM(163), SITE(725)); Value c2_9440 = ({ const Value t1570 = get(q2_9436, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9437)) + 3.0)), foot8_9438, Value(4.0)}), listed({Value((num(x_9437) - 3.0)), foot8_9438, Value(4.0)}), listed({x_9437, add(foot8_9438, Value(24.0)), Value(8.0)}), listed({x_9437, Value((num(element(scr_9439, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9437) - 5.0)), add(element(scr_9439, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9437) - 13.0)), get(q2_9436, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9437)) + 13.0)), get(q2_9436, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9437)) + 5.0)), add(element(scr_9439, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9437))), Value((num(element(scr_9439, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9437))), add(foot8_9438, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9441 = ({ const Value t1571 = get(q2_9436, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9436, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9435; ({ const Value t1573[] = {c2_9440, col_9441}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9435; ({ const Value t1575[] = {c2_9440, foot8_9438, get(q2_9436, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9435; ({ const Value t1577[] = {c2_9440, Value((-num(x_9437))), x_9437, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9435; ({ const Value t1579[] = {c2_9440, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9435; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9439, 0.0)) - 13.0)), Value((num(element(scr_9439, 1.0)) - 1.0)), Value((num(element(scr_9439, 0.0)) - 1.0)), add(element(scr_9439, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9435, scr_9439, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9436, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9435; ({ const Value t1584[] = {glue({TX(122), element(scr_9439, 0.0), TX(127), element(scr_9439, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9448 = t1585.now();
(void)({ const Value t1586 = P15_9435; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9439, 1.0)) * num(a2_9448)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9439, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9439, 1.0); (num(t1590) * num(add(a2_9448, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9439, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9436, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9436, NM(194), SITE(741))); Value y02_9449 = element(t1591, 0.0); Value y12_9450 = element(t1591, 1.0); Value w0_9451 = element(t1591, 2.0); Value w1_9452 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9453 = t1592; Value d_9454 = ({ const Value t1593[] = {y02_9449, w0_9451, y12_9450, w1_9452, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9435, d_9454, y02_9449, y12_9450}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9455 = 0.0;
for (; less(Value(i_9455), n3_9453, 0); (i_9455 = (i_9455 + 1.0))) {
{
Value y_9456 = ({ const Value t1596[] = {y02_9449, y12_9450, Value(((i_9455 + 0.5) / num(n3_9453)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9457 = (((num(y12_9450) - num(y02_9449)) / num(n3_9453)) * 0.3); double w_9458 = (num(({ const Value t1597[] = {w0_9451, w1_9452, Value(((i_9455 + 0.5) / num(n3_9453)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9459 = ({ const Value t1598[] = {Value((-w_9458)), Value((num(y_9456) - h4_9457)), Value(w_9458), add(y_9456, Value(h4_9457)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9435; ({ const Value t1600[] = {b_9459, ({ const Value t1601 = get(q2_9436, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9435; ({ const Value t1603[] = {b_9459, Value((num(y_9456) - h4_9457)), add(y_9456, Value(h4_9457)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9435; ({ const Value t1605[] = {d_9454, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9436, NM(196), SITE(746))); Value b0_9442 = element(t1606, 0.0); Value b1_9443 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9444 = t1607; Value B14_9445 = ({ const Value t1608[] = {Value(((-num(x_9437)) - 1.0)), b0_9442, add(x_9437, Value(1.0)), b1_9443, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9444)); Value lo_9446 = element(t1609, 0.0); Value hi_9447 = element(t1609, 1.0);
if (equal(kind3_9444, TX(120))) {
(void)({ const Value t1610 = P15_9435; ({ const Value t1611[] = {B14_9445, col_9441}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9435; ({ const Value t1613[] = {B14_9445, lo_9446}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9435; ({ const Value t1615[] = {B14_9445, b0_9442, b1_9443, (equal(kind3_9444, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9447, Value(0.9)}), listed({Value(0.8), hi_9447, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9435; ({ const Value t1617[] = {B14_9445, Value((-num(x_9437))), x_9437, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9435; ({ const Value t1619[] = {B14_9445, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9436; ({ const Value t1621[] = {P15_9435}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9436, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9435, add(b0_9442, Value(9.0)), ({ const Value t1623 = get(q2_9436, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7227, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9436, NM(198), SITE(755)))) {
{
Value d_9460 = ({ const Value t1624[] = {Value((num(element(scr_9439, 2.0)) - 12.0)), add(element(scr_9439, 1.0), Value(1.0)), add(element(scr_9439, 2.0), Value(8.0)), Value((num(element(scr_9439, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9435; ({ const Value t1626[] = {d_9460, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9435; ({ const Value t1628[] = {d_9460, Value((num(element(scr_9439, 2.0)) - 12.0)), add(element(scr_9439, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// tube2 19757
Value f191(Value S44_9983, double k_9984, double dx_9985, double dy_9986, Value cut3_9987, Value m3_9988) { Globals& G = *now_; if (missing(k_9984)) k_9984 = 1.0; if (missing(dx_9985)) dx_9985 = 0.0; if (missing(dy_9986)) dy_9986 = 0.0; if (missing(cut3_9987)) cut3_9987 = Value(false); if (missing(m3_9988)) m3_9988 = Value(5.0); 
Value p_9989 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_9990 = ({ const Value t2725[] = {S44_9983, m3_9988}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_9991 = (num(lengthOf(q2_9990, SITE(1256))) - 1.0); Value D11_9993 = ({ const Value t2726 = q2_9990; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_9990, Value(e_9991)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_9994 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_9990; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_9989, Value(dx_9985), Value(k_9984), D11_9993, Value(T6_9994), Value(dy_9986)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_9989; ({ const Value t2731[] = {add(element(element(q2_9990, e_9991), 0.0), Value(dx_9985)), add(element(element(q2_9990, e_9991), 1.0), Value(dy_9986)), Value((num(element(element(q2_9990, e_9991), 3.0)) * k_9984)), add(element(D11_9993, e_9991), Value(T6_9994)), Value((num(element(D11_9993, e_9991)) - T6_9994)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10002 = e_9991;
for (; (i_10002 >= 0.0); (i_10002 = (i_10002 - 1.0))) {
(void)({ const Value t2733 = p_9989; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_9990, i_10002), 0.0), Value(dx_9985)); add(t2736, Value(({ double t2735 = (num(element(element(q2_9990, i_10002), 3.0)) * k_9984); (t2735 * std::cos((num(element(D11_9993, i_10002)) - T6_9994))); }))); }), ({ Value t2738 = add(element(element(q2_9990, i_10002), 1.0), Value(dy_9986)); add(t2738, Value(({ double t2737 = (num(element(element(q2_9990, i_10002), 3.0)) * k_9984); (t2737 * std::sin((num(element(D11_9993, i_10002)) - T6_9994))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_9987)) {
(void)({ const Value t2739 = p_9989; ({ const Value t2740[] = {add(element(element(q2_9990, 0.0), 0.0), Value(dx_9985)), add(element(element(q2_9990, 0.0), 1.0), Value(dy_9986)), Value((num(element(element(q2_9990, 0.0), 3.0)) * k_9984)), Value((num(element(D11_9993, 0.0)) - T6_9994)), add(element(D11_9993, 0.0), Value(T6_9994)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_9989; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_9989;
}
// D11 19919
Value f210(Value q2_10123, double ca_10116, double sa_10117) { 
return listed({Value(({ double t2901 = (num(element(q2_10123, 0.0)) * ca_10116); (t2901 - (num(element(q2_10123, 1.0)) * sa_10117)); })), Value(({ double t2902 = (num(element(q2_10123, 0.0)) * sa_10117); (t2902 + (num(element(q2_10123, 1.0)) * ca_10116)); })), element(q2_10123, 2.0)});
}
// shade2 20043
Value f220(Value c2_10162, Value glass3_10163, Value q2_10164, double a2_10165, double k_10166, Value eye5_10167) { Globals& G = *now_; if (missing(a2_10165)) a2_10165 = 1.0; if (missing(k_10166)) k_10166 = 1.0; if (missing(eye5_10167)) eye5_10167 = Value(0.0); 
(void)({ const Value t2932 = c2_10162; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10162; ({ const Value t2934[] = {glass3_10163}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10166 == 1.0)) {
(void)({ const Value t2935 = c2_10162; ({ const Value t2936[] = {Value(k_10166), Value(k_10166)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10167)) {
{
(void)({ const Value t2937 = c2_10162; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10167) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10162; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10162, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10165 == 1.0)) {
(void)({ const Value t2942 = c2_10162; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10165); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10162; ({ const Value t2947[] = {get(q2_10164, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10162, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10162; ({ const Value t2950[] = {get(q2_10164, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10162; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// pipesOf 20219
Value f224(Value i_10203, Value d_10204) { Globals& G = *now_; 
Value out10_10205 = Value(object()); Value tips_10206 = Value(array()); Value tubes2_10207 = Value(array()); Value P15_10208 = element(G.PIPES_672, i_10203);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10208; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10209 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10209; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10210 = element(t3070, 0.0); Value r4_10211 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10211; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10212 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10212; Value b_10213 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10205, k_10210, t3077); t3077; });
{ Value n3_10214 = a2_10212;
for (; less(n3_10214, b_10213, 2); (n3_10214 = Value((num(n3_10214) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10205, k_10210); ({ const Value t3080[] = {n3_10214}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10208; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10215 = t3081.now();
{
Value m3_10216 = ({ const Value t3086 = t_10215; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10207; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10216, 1.0))), element(m3_10216, 2.0), ({ const Value t3090[] = {element(m3_10216, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10204, NM(189), SITE(1486))) && !truthy(get(d_10204, NM(310), SITE(1487)))) && !truthy(get(d_10204, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10204, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10205, d_10204, tubes2_10207, tips_10206}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10205, tips_10206, tubes2_10207});
}
// function 23446
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10315 = c.fn->held_()[0];  Value t_10351 = c[0]; 
if (equal(element(t_10351, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10351; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10358 = element(t3360, 0.0); Value R6_10359 = element(t3360, 1.0); Value a2_10360 = element(t3360, 2.0); Value b_10361 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10362 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10363 = t3362; Value c3_10364 = element(ax2_10315, (equal(n3_10358, TX(250)) ? (num(lengthOf(ax2_10315, SITE(1698))) - 1.0) : (equal(n3_10358, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10364, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10362)); })), Value(({ double t3364 = (num(get(c3_10364, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10363)); })), Value(num(R6_10359)), Value(num(a2_10360)), Value(num(b_10361))});
}
}
Value e_10352 = ({ const Value t3365 = t_10351; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10353 = ({ const Value t3367 = t_10351; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10354 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10351; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10352, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10353; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10352, Value(0.0), 1) ? ({ const Value t3374 = t_10351; ({ const Value t3375[] = {Value(0.0), e_10352}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10354) ? ({ const Value t3376 = t_10351; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10351))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10355 = element(t3378, 0.0); Value y_10356 = element(t3378, 1.0); Value r4_10357 = element(t3378, 2.0);
return made(SHAPE(32), {x_10355, y_10356, r4_10357, on14_10353, Value((less(e_10352, Value(0.0), 1) ? num(({ const Value t3379 = t_10351; ({ const Value t3380[] = {add(e_10352, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10354; truthy(t3381) ? t3381 : Value(less(r4_10357, Value(0.0), 1)); })});
}
// ray 23656
Value f273(Value P15_10564, double t_10565, double r0_10566, Value w0_10567, Value r12_10568, Value w1_10569) { 
double c2_10570 = std::cos(t_10565); double s2_10571 = std::sin(t_10565);
(void)({ const Value t3783 = P15_10564; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10566), w0_10567, c2_10570, s2_10571)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10564; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10568, w1_10569, c2_10570, s2_10571)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// of4 23934
Value f295(Value k_10698, Value F6_10696) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10696; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10698}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// lie 39221
Value f434(Value D11_11624, Value ground8_11625, Value X_11626, Value H7_11627, Value z_11628, double T6_11629, Value prof_11630, double near15_11631, double reach9_11632, Value memo2_11633, double k_11634, double soft9_11635, double foot8_11636) { Globals& G = *now_; if (missing(reach9_11632)) reach9_11632 = 1000000000.0; if (missing(memo2_11633)) memo2_11633 = Value(object()); if (missing(k_11634)) k_11634 = 1.0; if (missing(soft9_11635)) soft9_11635 = 0.0; if (missing(foot8_11636)) foot8_11636 = 0.0; 
double ex_11637 = (num(get(D11_11624, NM(7), SITE(3995))) * T6_11629); double ez_11638 = (num(get(D11_11624, NM(493), SITE(3996))) * T6_11629);
double tl_11639 = 1.0;
if (less(add(z_11628, Value(ez_11638)), Value(near15_11631), 0)) {
(void)(tl_11639 = Jmax(0.02, ((num(z_11628) - near15_11631) / (-ez_11638))));
}
if (((std::fabs(ez_11638) * tl_11639) > reach9_11632)) {
(void)(tl_11639 = (reach9_11632 / std::fabs(ez_11638)));
}
if ((({ Value t6396 = get(memo2_11633, NM(221), SITE(3997)); !equal(t6396, get(D11_11624, NM(221), SITE(3998))); }) || (std::fabs(({ Value t6397 = get(memo2_11633, NM(538), SITE(3999)); (num(t6397) - tl_11639); })) > 0.08))) {
{
(void)({ const Value t6398 = get(D11_11624, NM(221), SITE(4000)); set(memo2_11633, NM(221), t6398, SITE(4001)); t6398; });
(void)({ const double t6399 = tl_11639; set(memo2_11633, NM(538), Value(t6399), SITE(4002)); t6399; });
(void)({ const Value t6401 = ({ const Value t6400[] = {add(X_11626, Value(((ex_11637 * tl_11639) / 2.0))), add(z_11628, Value(((ez_11638 * tl_11639) / 2.0)))}; call(ground8_11625, undefined, t6400, uint32_t(2)); }); set(memo2_11633, NM(60), t6401, SITE(4003)); t6401; });
(void)({ const Value t6403 = ({ const Value t6402[] = {add(X_11626, Value((ex_11637 * tl_11639))), add(z_11628, Value((ez_11638 * tl_11639)))}; call(ground8_11625, undefined, t6402, uint32_t(2)); }); set(memo2_11633, NM(129), t6403, SITE(4004)); t6403; });
}
}
double t0_11640 = tl_11639; double ray_11641 = (T6_11629 * Jhypot(1.0, num(get(D11_11624, NM(117), SITE(4005)))));
(void)(tl_11639 = Jmax(0.05, ({ double t6405 = tl_11639; (t6405 + Jmax((-0.3), ({ double t6404 = f435(tl_11639, foot8_11636, soft9_11635, ray_11641); (t6404 / Jmax(0.3, (num(get(D11_11624, NM(117), SITE(4006))) * T6_11629))); }))); })));
if ((less(add(z_11628, Value((ez_11638 * tl_11639))), Value(near15_11631), 0) && (ez_11638 < 0.0))) {
(void)(tl_11639 = Jmax(0.02, ((num(z_11628) - near15_11631) / (-ez_11638))));
}
Value L5_11644 = Value(array()); Value R6_11645 = Value(array());
double last4_11646 = 0.0;
{ double i_11650 = 0.0;
for (; ({ double t6407 = i_11650; less(Value(t6407), lengthOf(G.LEVELS_1127, SITE(4007)), 0); }); (i_11650 = (i_11650 + 1.0))) {
{
double u_11651 = ({ Value t6409 = ({ Value t6408 = G.LEVELS_1127; element(t6408, i_11650); }); Jmin(num(t6409), tl_11639); }); double w_11652 = Jmax(0.0, ({ double t6410 = ((num(element(prof_11630, i_11650)) * T6_11629) * k_11634); (t6410 + f435(u_11651, foot8_11636, soft9_11635, ray_11641)); })); Value y_11653 = f436(u_11651, t0_11640, H7_11627, memo2_11633);
(void)({ const Value t6411 = L5_11644; ({ const Value t6412[] = {Value(({ Value t6413 = add(X_11626, Value((ex_11637 * u_11651))); (num(t6413) - (num(get(D11_11624, NM(536), SITE(4008))) * w_11652)); })), y_11653, Value(Jmax(near15_11631, ({ Value t6414 = add(z_11628, Value((ez_11638 * u_11651))); (num(t6414) - (num(get(D11_11624, NM(537), SITE(4009))) * w_11652)); })))}; invoke(t6411, NM(2), SITE(4010), t6412, uint32_t(3)); }); });
(void)({ const Value t6415 = R6_11645; ({ const Value t6416[] = {({ Value t6417 = add(X_11626, Value((ex_11637 * u_11651))); add(t6417, Value((num(get(D11_11624, NM(536), SITE(4011))) * w_11652))); }), y_11653, Value(Jmax(near15_11631, num(({ Value t6418 = add(z_11628, Value((ez_11638 * u_11651))); add(t6418, Value((num(get(D11_11624, NM(537), SITE(4012))) * w_11652))); }))))}; invoke(t6415, NM(2), SITE(4013), t6416, uint32_t(3)); }); });
(void)(last4_11646 = u_11651);
if (({ Value t6420 = ({ Value t6419 = G.LEVELS_1127; element(t6419, i_11650); }); less(t6420, Value(tl_11639), 3); })) {
break;
}
}
} }
if (({ double t6421 = last4_11646; (t6421 < tl_11639); })) {
(void)({ const Value t6422 = L5_11644; ({ const Value t6423[] = {add(X_11626, Value((ex_11637 * tl_11639))), f436(tl_11639, t0_11640, H7_11627, memo2_11633), add(z_11628, Value((ez_11638 * tl_11639)))}; invoke(t6422, NM(2), SITE(4014), t6423, uint32_t(3)); }); });
}
{ double i_11654 = (num(lengthOf(R6_11645, SITE(4015))) - 3.0);
for (; (i_11654 >= 0.0); (void)(i_11654 = (i_11654 - 3.0))) {
(void)({ const Value t6425 = L5_11644; ({ const Value t6426[] = {element(R6_11645, i_11654), element(R6_11645, (i_11654 + 1.0)), element(R6_11645, (i_11654 + 2.0))}; invoke(t6425, NM(2), SITE(4016), t6426, uint32_t(3)); }); });
} }
(void)({ const Value t6427 = add(z_11628, Value(Jmin(0.0, (ez_11638 * tl_11639)))); set(L5_11644, NM(101), t6427, SITE(4017)); t6427; });
return L5_11644;
}
// tube 39747
Value w496(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11880 = num(c.fn->held_()[1]); const Value css12_11876 = c.fn->held_()[2]; const Value L5_11878 = c.fn->held_()[3]; const Value c2_11875 = c.fn->held_()[4];  Value a2_11993 = c[0]; Value b_11994 = c[1]; Value w_11995 = c[2]; Value h4_11996 = c[3]; Value q2_11997 = c[4]; Value t6880 = c[5]; if (t6880.undef()) t6880 = w_11995; Value w1_11998 = t6880; 
double e_11999 = ((num(w_11995) - num(w1_11998)) / 2.0);
(void)({ const Value t6881 = P15_11893->v; ({ const Value t6882[] = {f497(0.0, 1.0, a2_11993, w_11995, b_11994, e_11999, w1_11998, h4_11996), q2_11997, Value(false)}; invoke(t6881, NM(562), SITE(4290), t6882, uint32_t(3)); }); });
if (((m3_11880 * num(w_11995)) > 2.0)) {
{
(void)({ const Value t6883 = P15_11893->v; ({ const Value t6884[] = {f497(0.62, 1.0, a2_11993, w_11995, b_11994, e_11999, w1_11998, h4_11996), Value(0.16)}; invoke(t6883, NM(215), SITE(4291), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = P15_11893->v; ({ const Value t6886[] = {f497(0.84, 1.0, a2_11993, w_11995, b_11994, e_11999, w1_11998, h4_11996), Value(0.16)}; invoke(t6885, NM(215), SITE(4292), t6886, uint32_t(2)); }); });
(void)({ const Value t6887 = P15_11893->v; ({ const Value t6888[] = {f497(0.1, 0.28, a2_11993, w_11995, b_11994, e_11999, w1_11998, h4_11996)}; invoke(t6887, NM(314), SITE(4293), t6888, uint32_t(1)); }); });
(void)({ const Value t6890 = ({ const Value t6889[] = {G.WHITE3_1156, Value((0.12 * num(get(L5_11878, NM(576), SITE(4294)))))}; call(css12_11876, undefined, t6889, uint32_t(2)); }); set(c2_11875, NM(27), t6890, SITE(4295)); t6890; });
(void)({ const Value t6891 = c2_11875; invoke(t6891, NM(204), SITE(4296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6892 = P15_11893->v; ({ const Value t6893[] = {listed({listed({listed({a2_11993, b_11994}), listed({add(a2_11993, Value(e_11999)), add(b_11994, h4_11996)}), listed({Value((num(add(a2_11993, w_11995)) - e_11999)), add(b_11994, h4_11996)}), listed({add(a2_11993, w_11995), b_11994})})})}; invoke(t6892, NM(210), SITE(4297), t6893, uint32_t(1)); }); });
return undefined;
}
// tree 39816
Value w505(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11880 = num(c.fn->held_()[0]); const Value K2_11872 = c.fn->held_()[1]; const Value c2_11875 = c.fn->held_()[2]; const Value X_11886 = c.fn->held_()[3]; const Value Y_11887 = c.fn->held_()[4]; const Value mat5_11885 = c.fn->held_()[5]; const Value col_11891 = c.fn->held_()[6]; const Value mixc18_11877 = c.fn->held_()[7]; const Value ink2_11884 = c.fn->held_()[8]; const Value L5_11878 = c.fn->held_()[9]; const Value css12_11876 = c.fn->held_()[10]; const Value x_11882 = c.fn->held_()[11]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11881 = c.fn->held_()[13]; const double y_11883 = num(c.fn->held_()[14]);  Value a2_12059 = c[0]; Value b_12060 = c[1]; Value h4_12061 = c[2]; Value t6993 = c[3]; if (t6993.undef()) t6993 = TX(225); Value kind3_12062 = t6993; Value t6994 = c[4]; if (t6994.undef()) t6994 = Value(1.0); Value n3_12063 = t6994; 
Value was_12064 = ({ const Value t6995[] = {Value(true)}; call(G.still3_1149, undefined, t6995, uint32_t(1)); }); Value s2_12065 = ({ const Value t6998 = ({ const bool t6997 = ((num(h4_12061) * m3_11880) > 40.0); !t6997 ? Value(t6997) : ({ Value t6996 = get(K2_11872, NM(580), SITE(4332)); element(t6996, add(kind3_12062, TX(536))); }); }); truthy(t6998) ? t6998 : element(get(K2_11872, NM(580), SITE(4333)), kind3_12062); }); bool leafless_12066 = (less(get(K2_11872, NM(294), SITE(4334)), Value(0.5), 1) && !truthy(({ const Value t6999 = listed({TX(537), TX(538), TX(539), TX(24), TX(540), TX(541), TX(542)}); ({ const Value t7000[] = {kind3_12062}; invoke(t6999, NM(443), SITE(4335), t7000, uint32_t(1)); }); })));
if (leafless_12066) {
{
Value l_12069 = ({ Value t7001 = get(get(K2_11872, NM(580), SITE(4336)), NM(294), SITE(4337)); element(t7001, Jmod(num(n3_12063), 6.0)); });
(void)({ const Value t7002 = c2_11875; invoke(t7002, NM(119), SITE(4338), nullptr, uint32_t(0)); });
for (Walk t7003(l_12069); t7003.next();) { const Value t7004 = listOf(t7003.now()); Value p_12070 = element(t7004, 0.0); Value q2_12071 = element(t7004, 1.0); Value e_12072 = element(t7004, 2.0); Value g_12073 = element(t7004, 3.0); Value deep4_12074 = element(t7004, 4.0);
if ((((num(h4_12061) * m3_11880) > 26.0) || less(deep4_12074, Value(1.0), 1))) {
{
(void)({ const Value t7005 = c2_11875; ({ const Value t7006[] = {f478(add(a2_12059, Value((num(p_12070) * num(h4_12061)))), x_11882, ox_11892, m3_11880, dir_11881), Value(f479(add(b_12060, Value((num(q2_12071) * num(h4_12061)))), y_11883, m3_11880))}; invoke(t7005, NM(326), SITE(4339), t7006, uint32_t(2)); }); });
(void)({ const Value t7007 = c2_11875; ({ const Value t7008[] = {f478(add(a2_12059, Value((num(e_12072) * num(h4_12061)))), x_11882, ox_11892, m3_11880, dir_11881), Value(f479(add(b_12060, Value((num(g_12073) * num(h4_12061)))), y_11883, m3_11880))}; invoke(t7007, NM(276), SITE(4340), t7008, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7010 = ({ const Value t7009[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11885, undefined, t7009, uint32_t(1)); }); set(c2_11875, NM(289), t7010, SITE(4341)); t7010; });
(void)({ const Value t7012 = ({ const Value t7011[] = {Value(((num(h4_12061) * m3_11880) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t7011, uint32_t(3)); }); set(c2_11875, NM(290), t7012, SITE(4342)); t7012; });
(void)({ const Value t7013 = c2_11875; invoke(t7013, NM(291), SITE(4343), nullptr, uint32_t(0)); });
(void)({ const Value t7014[] = {was_12064}; call(G.still3_1149, undefined, t7014, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t7015 = c2_11875; invoke(t7015, NM(119), SITE(4344), nullptr, uint32_t(0)); });
(void)({ const Value t7016[] = {c2_11875, f478(a2_12059, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_12060, y_11883, m3_11880)), Value((num(h4_12061) * m3_11880)), element(s2_12065, Jmod(num(n3_12063), num(lengthOf(s2_12065, SITE(4345)))))}; call(G.grown2_1150, undefined, t7016, uint32_t(5)); });
(void)({ const Value t7017 = K2_11872; ({ const Value t7018[] = {c2_11875, element(s2_12065, Jmod(num(n3_12063), num(lengthOf(s2_12065, SITE(4346))))), f478(a2_12059, x_11882, ox_11892, m3_11880, dir_11881), Value(f479(b_12060, y_11883, m3_11880)), Value((num(h4_12061) * m3_11880))}; invoke(t7017, NM(581), SITE(4347), t7018, uint32_t(5)); }); });
(void)({ const Value t7025 = f480(({ const Value t7019 = K2_11872; ({ const Value t7020[] = {({ const Value t7021[] = {((equal(kind3_12062, TX(537)) || equal(kind3_12062, TX(539))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t7022 = element(made(SHAPE(73), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_12062); truthy(t7022) ? t7022 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t7024 = ({ double t7023 = (equal(kind3_12062, TX(541)) ? 0.0 : 1.0); (t7023 * num(get(K2_11872, NM(583), SITE(4348)))); }); (t7024 * ((equal(kind3_12062, TX(537)) || equal(kind3_12062, TX(539))) ? 0.0 : 0.7)); }))}; call(mixc18_11877, undefined, t7021, uint32_t(3)); }), Value(0.45)}; invoke(t7019, NM(584), SITE(4349), t7020, uint32_t(2)); }); }), mat5_11885); set(c2_11875, NM(27), t7025, SITE(4350)); t7025; });
(void)({ const Value t7026 = c2_11875; invoke(t7026, NM(204), SITE(4351), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = ink2_11884; set(c2_11875, NM(289), t7027, SITE(4352)); t7027; });
(void)({ const double t7028 = 0.7; set(c2_11875, NM(290), Value(t7028), SITE(4353)); t7028; });
(void)({ const Value t7029 = c2_11875; invoke(t7029, NM(35), SITE(4354), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = c2_11875; const Value t7032 = get(t7030, NM(30), SITE(4355)); const double t7033 = (num(t7032) * 0.5); set(t7030, NM(30), Value(t7033), SITE(4356)); t7033; });
(void)({ const Value t7034 = c2_11875; invoke(t7034, NM(291), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7035 = c2_11875; invoke(t7035, NM(40), SITE(4358), nullptr, uint32_t(0)); });
double T7_12067 = (num(h4_12061) * m3_11880); Value w_12068 = ({ const bool t7037 = (T7_12067 > 28.0); !t7037 ? Value(t7037) : ({ const Value t7036[] = {kind3_12062, element(s2_12065, Jmod(num(n3_12063), num(lengthOf(s2_12065, SITE(4359)))))}; call(G.workOf_284, undefined, t7036, uint32_t(2)); }); });
if (truthy(w_12068)) {
{
double A3_12075 = ({ Value t7039 = ({ const Value t7038[] = {Value(((T7_12067 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t7038, uint32_t(1)); }); (num(t7039) * (0.28 + (0.72 * num(get(L5_11878, NM(576), SITE(4360)))))); }); Value sun_12076 = ({ const Value t7040[] = {Value((0.45 + (0.55 * ({ Value t7042 = get(L5_11878, NM(575), SITE(4361)); Jmax(num(t7042), ({ const double t7041 = (0.7 * num(get(L5_11878, NM(585), SITE(4362)))); truthy(t7041) ? t7041 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t7040, uint32_t(1)); });
(void)({ Value t7043 = get(w_12068, NM(65), SITE(4363)); f506(t7043, G.BLACK3_1158, (0.2 * A3_12075), c2_11875, X_11886, a2_12059, T7_12067, Y_11887, b_12060, css12_11876, x_11882, ox_11892, m3_11880, dir_11881, y_11883); });
(void)({ const Value t7044[] = {({ const Value t7045[] = {({ const Value t7046 = get(L5_11878, NM(271), SITE(4364)); truthy(t7046) ? t7046 : Value(0.0); })}; call(G.sunLean_1152, undefined, t7045, uint32_t(1)); }), Value(function(w507, "", 2, {w_12068, Value(A3_12075), sun_12076, Value(T7_12067), c2_11875, X_11886, a2_12059, Y_11887, b_12060, css12_11876, x_11882, Value(reinterpret_cast<uint64_t>(ox_11892), 0), Value(m3_11880), dir_11881, Value(y_11883)}, 2))}; call(G.halves_1154, undefined, t7044, uint32_t(2)); });
if ((T7_12067 > 62.0)) {
(void)({ Value t7047 = get(w_12068, NM(69), SITE(4365)); f506(t7047, G.BLACK3_1158, (0.4 * A3_12075), c2_11875, X_11886, a2_12059, T7_12067, Y_11887, b_12060, css12_11876, x_11882, ox_11892, m3_11880, dir_11881, y_11883); });
}
}
}
if ((equal(kind3_12062, TX(225)) && (T7_12067 > 34.0))) {
{
(void)({ const Value t7049 = ({ const Value t7048[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11885, undefined, t7048, uint32_t(1)); }); set(c2_11875, NM(27), t7049, SITE(4366)); t7049; });
(void)({ const Value t7050 = c2_11875; ({ const Value t7051[] = {Value((num(f478(a2_12059, x_11882, ox_11892, m3_11880, dir_11881)) - (0.016 * T7_12067))), Value((f479(b_12060, y_11883, m3_11880) - (0.24 * T7_12067))), Value((0.032 * T7_12067)), Value((0.24 * T7_12067))}; invoke(t7050, NM(46), SITE(4367), t7051, uint32_t(4)); }); });
}
}
(void)({ const Value t7052[] = {was_12064}; call(G.still3_1149, undefined, t7052, uint32_t(1)); });
return undefined;
}
// function 44509
Value w611(const Call& c) { Globals& G = *now_; (void)c;     Value v_13065 = c[0]; Value i_13066 = c[1]; 
return ({ const Value t9249[] = {v_13065, element(G.GLASS4_1360, i_13066), Value(0.56)}; call(G.mix3_265, undefined, t9249, uint32_t(3)); });
}
// function 46434
Value w635(const Call& c) { (void)c;     Value v_13233 = c[0]; 
return Value((num(v_13233) * 0.78));
}
// function 48947
Value w726(const Call& c) { (void)c;   const Value base11_13551 = c.fn->held_()[0]; const Value cuts2_13554 = c.fn->held_()[1];  Value x2_13778 = c[0]; 
Value v_13779 = ({ const Value t10632 = base11_13551; truthy(t10632) ? t10632 : Value(999.0); });
for (Walk t10633(cuts2_13554); t10633.next();) { const Value t10634 = listOf(t10633.now()); Value a2_13780 = element(t10634, 0.0); Value q2_13781 = element(t10634, 1.0); Value b_13782 = element(t10634, 2.0);
if ((less(x2_13778, a2_13780, 3) && less(x2_13778, b_13782, 0))) {
(void)(v_13779 = Value(Jmin(num(v_13779), num(q2_13781))));
}
}
return (equal(v_13779, Value(999.0)) ? Value(0.0) : v_13779);
}
// near15 48573
Value f752(Value id_13878, Box* N8_13441, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
double j_13879 = std::floor((num(id_13878) / num(N8_13441->v))); double i_13880 = (num(id_13878) - (j_13879 * num(N8_13441->v))); Value l_13881 = f746(Value(j_13879), journeys9_13433, JOURNEYS_13427, seed2_13423);
return (((i_13880 < 0.0) || less(Value(i_13880), lengthOf(l_13881, SITE(6712)), 3)) ? null : element(l_13881, i_13880));
}
// blend4 49008
Value f786(Value s2_13950, Box* find2_13464, Box* EDGE8_13467, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { Globals& G = *now_; 
Value c2_13951 = f783(s2_13950, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double a2_13952 = (num(s2_13950) - num(get(c2_13951, NM(486), SITE(6789)))); double b_13953 = (num(get(c2_13951, NM(101), SITE(6790))) - num(s2_13950)); double E2_13954 = Jmin(num(EDGE8_13467->v), ((a2_13952 + b_13953) / 2.0));
if ((a2_13952 < E2_13954)) {
return listed({get(c2_13951, NM(199), SITE(6791)), get(f754(c2_13951, journeys9_13433, JOURNEYS_13427, seed2_13423), NM(199), SITE(6792)), Value((0.5 - (0.5 * num(({ const Value t10866[] = {Value((a2_13952 / E2_13954))}; call(G.S2_266, undefined, t10866, uint32_t(1)); })))))});
}
if ((b_13953 < E2_13954)) {
return listed({get(c2_13951, NM(199), SITE(6793)), get(f753(c2_13951, journeys9_13433, JOURNEYS_13427, seed2_13423), NM(199), SITE(6794)), Value((0.5 - (0.5 * num(({ const Value t10867[] = {Value((b_13953 / E2_13954))}; call(G.S2_266, undefined, t10867, uint32_t(1)); })))))});
}
return listed({get(c2_13951, NM(199), SITE(6795)), get(c2_13951, NM(199), SITE(6796)), Value(0.0)});
}
Value w786(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13467 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f786(c[0], find2_13464, EDGE8_13467, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// function 49182
Value w817(const Call& c) { (void)c;   const Value s2_14065 = c.fn->held_()[0];  Value i_14070 = c[0]; 
return Value(less(get(i_14070, NM(103), SITE(6940)), s2_14065, 1));
}
// kindOf4 49994
Value f852(Value k_14420, Value rear2_14421) { Globals& G = *now_; if (missing(rear2_14421)) rear2_14421 = TX(2); 
Value id_14422 = add(k_14420, rear2_14421);
Value q2_14423 = ({ const Value t11662 = G.kinds2_1597; ({ const Value t11663[] = {id_14422}; invoke(t11662, NM(75), SITE(7395), t11663, uint32_t(1)); }); });
if (!truthy(q2_14423)) {
{
Value p_14424 = (truthy(element(G.JOINT_1595, k_14420)) ? ({ const Value t11664 = G.JOINT_1595; const Value t11665 = element(t11664, k_14420); ({ const Value t11666[] = {({ const Value t11667 = rear2_14421; truthy(t11667) ? t11667 : TX(178); })}; call(t11665, t11664, t11666, uint32_t(1)); }); }) : listed({element(G.CARS_1592, k_14420)})); Value nose2_14425 = get(element(p_14424, 0.0), NM(166), SITE(7396)); Value back6_14426 = (truthy(element(p_14424, 1.0)) ? ({ Value t11668 = element(get(element(p_14424, 0.0), NM(418), SITE(7397)), 0.0); add(t11668, get(element(p_14424, 1.0), NM(158), SITE(7398))); }) : get(element(p_14424, 0.0), NM(158), SITE(7399)));
(void)({ const Value t11669 = G.kinds2_1597; ({ const Value t11670[] = {id_14422, (q2_14423 = made(SHAPE(145), {p_14424, Value((num(nose2_14425) - num(back6_14426))), Value((num(add(nose2_14425, back6_14426)) / 2.0)), ({ const Value t11671 = global(NM(14), SITE(7400)); ({ Arr* t11672 = array(1); spread(t11672, ({ const Value t11673 = p_14424; ({ const Value t11674[] = {Value(function(w853, "", 1, {}, 2))}; invoke(t11673, NM(16), SITE(7401), t11674, uint32_t(1)); }); })); const Value t11672r = invoke(t11671, NM(130), SITE(7402), t11672->a, uint32_t(t11672->n)); keep(t11672); t11672r; }); }), element(p_14424, 0.0)}))}; invoke(t11669, NM(76), SITE(7403), t11670, uint32_t(2)); }); });
}
}
return q2_14423;
}
// mirrorRow 60789
double f1158(Value w_16351, Value l_16352, Value X_16353, Value z_16354, Value moon3_16355) { Globals& G = *now_; 
Value B14_16356 = ({ const Value t17925 = w_16351; ({ const Value t17926[] = {X_16353}; invoke(t17925, NM(684), SITE(11363), t17926, uint32_t(1)); }); }); double z1_16357 = Jmax(53.0, num(z_16354)); double r4_16358 = Jmin((z1_16357 * 0.5), 2600.0); Value base11_16359 = ((z1_16357 < 100.0) ? ({ const Value t17927 = w_16351; ({ const Value t17928[] = {X_16353}; invoke(t17927, NM(42), SITE(11364), t17928, uint32_t(1)); }); }) : Value((num(({ Value t17936 = ({ Value t17933 = ({ const Value t17929 = w_16351; ({ const Value t17930[] = {Value((num(X_16353) - r4_16358))}; invoke(t17929, NM(42), SITE(11365), t17930, uint32_t(1)); }); }); add(t17933, ({ const Value t17931 = w_16351; ({ const Value t17932[] = {add(X_16353, Value(r4_16358))}; invoke(t17931, NM(42), SITE(11366), t17932, uint32_t(1)); }); })); }); add(t17936, Value((2.0 * num(({ const Value t17934 = w_16351; ({ const Value t17935[] = {X_16353}; invoke(t17934, NM(42), SITE(11367), t17935, uint32_t(1)); }); }))))); })) / 4.0))); double k_16360 = ((z1_16357 > 100.0) ? 706.0 : 711.0); Value X2_16361 = (truthy(moon3_16355) ? X_16353 : add(X_16353, Value(40000.0)));
Value h4_16362 = ({ const Value t17937 = l_16352; ({ const Value t17938[] = {element(B14_16356, 0.0), X2_16361, Value(z1_16357), base11_16359, Value(k_16360)}; invoke(t17937, NM(844), SITE(11368), t17938, uint32_t(5)); }); });
if (less(element(B14_16356, 2.0), Value(0.002), 1)) {
(void)(h4_16362 = ({ const Value t17939[] = {h4_16362, ({ const Value t17940 = l_16352; ({ const Value t17941[] = {element(B14_16356, 1.0), X2_16361, Value(z1_16357), base11_16359, Value(k_16360)}; invoke(t17940, NM(844), SITE(11369), t17941, uint32_t(5)); }); }), element(B14_16356, 2.0)}; call(G.mix3_265, undefined, t17939, uint32_t(3)); }));
}
Value R6_16363 = ({ Value t17942 = get(l_16352, NM(646), SITE(11370)); element(t17942, element(B14_16356, 0.0)); }); Value Q6_16364 = ({ Value t17943 = get(l_16352, NM(646), SITE(11371)); element(t17943, element(B14_16356, 1.0)); });
if (truthy(({ const Value t17944 = get(R6_16363, NM(724), SITE(11372)); truthy(t17944) ? t17944 : get(Q6_16364, NM(724), SITE(11373)); }))) {
(void)(h4_16362 = Value(Jmax(num(h4_16362), (1.5 + (z1_16357 * 0.012)))));
}
Value on14_16365 = ({ const Value t17945[] = {w_16351, X_16353, Value(1.0)}; call(G.plateauAt_1490, undefined, t17945, uint32_t(3)); });
if (less(on14_16365, Value(0.0), 1)) {
(void)(h4_16362 = ({ const Value t17946[] = {h4_16362, add(base11_16359, Value((Jmin(26.0, ((0.004 * z1_16357) + (0.05 * (z1_16357 - 53.0)))) * num(({ const Value t17947[] = {get(w_16351, NM(492), SITE(11374)), Value(1732.0), Value(((num(X_16353) / (z1_16357 + 300.0)) + (z1_16357 / 900.0)))}; call(G.noise_269, undefined, t17947, uint32_t(3)); }))))), on14_16365}; call(G.mix3_265, undefined, t17946, uint32_t(3)); }));
}
return ({ double t17953 = ({ Value t17950 = h4_16362; Jmin(num(t17950), num(add(add(({ const Value t17948 = w_16351; ({ const Value t17949[] = {X_16353}; invoke(t17948, NM(42), SITE(11375), t17949, uint32_t(1)); }); }), Value(5.0)), Value(((z1_16357 - 45.0) * 0.85))))); }); (t17953 - num(({ const Value t17951 = l_16352; ({ const Value t17952[] = {X_16353, Value(z1_16357), Value(1.0)}; invoke(t17951, NM(599), SITE(11376), t17952, uint32_t(3)); }); }))); });
}
// drumPump 62422
Value f1220(Value K2_16773, Value B14_16774, Value T6_16775, double x_16776, double n3_16777, Value filling_16778) { 
Value P15_16779 = get(T6_16775, NM(876), SITE(12035));
(void)({ const Value t18984 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t18985[] = {Value(function(w1221, "", 2, {P15_16779, filling_16778, K2_16773, Value(n3_16777), B14_16774, Value(x_16776)}, 2))}; invoke(t18984, NM(21), SITE(12036), t18985, uint32_t(1)); }); });
return undefined;
}
// function 62474
Value w1228(const Call& c) { (void)c;   const Value far8_16802 = c.fn->held_()[0]; const Value i_16785 = c.fn->held_()[1];  Value X_16823 = c[0]; 
return Value((num(f1224(X_16823, i_16785)) - 0.2));
}
// function 62616
Value w1255(const Call& c) { (void)c;   const Value K2_16937 = c.fn->held_()[0]; const Value i_16938 = c.fn->held_()[1]; const Value B14_16963 = c.fn->held_()[2]; const Value T6_16955 = c.fn->held_()[3]; const Value look7_16952 = c.fn->held_()[4]; const Value me_16939 = c.fn->held_()[5];   
return f1258(K2_16937, i_16938, B14_16963, T6_16955, look7_16952, me_16939);
}
// function 63565
Value w1321(const Call& c) { (void)c;     Value y_17296 = c[0]; 
return listed({listed({Value((-19.2)), y_17296}), listed({Value((-18.65)), y_17296})});
}
// local 63793
Value f1323(Value P15_17308) { Globals& G = *now_; 
Value E2_17309 = listed({TX(49), TX(56)}); Value EU_17310 = listed({TX(49)}); Value AL_17311 = listed({TX(56)}); Value NV3_17312 = listed({TX(48)}); Value FL_17313 = listed({TX(47)}); Value AS2_17314 = listed({TX(509)}); Value AF_17315 = listed({TX(493)}); Value JP_17316 = listed({TX(560)}); Value MO_17317 = listed({TX(191)});
(void)({ const Value t20098[] = {TX(1113), Value(0.0), made(SHAPE(178), {listed({TX(1114), TX(759), TX(1115)}), E2_17309, TX(1116), Value(4.6), Value(9.0)}), call(G.picnic_2132, undefined, nullptr, uint32_t(0))}; call(P15_17308, undefined, t20098, uint32_t(4)); });
(void)({ const Value t20099[] = {TX(1117), Value(0.0), made(SHAPE(179), {E2_17309, listed({TX(1116), TX(501)}), Value(2.6)}), ({ const Value t20100[] = {listed({TX(53), TX(1118), TX(1119)}), listed({listed({TX(804), Value(2.0), Value(3.0), made(SHAPE(180), {TX(1074), TX(1120), Value((-30.0))})}), listed({TX(1121), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1123)})}), listed({TX(1121), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1074)})})})}; call(G.steps_2125, undefined, t20100, uint32_t(2)); })}; call(P15_17308, undefined, t20099, uint32_t(4)); });
(void)({ const Value t20101[] = {TX(1124), Value(0.0), made(SHAPE(182), {listed({TX(49), TX(56), TX(48), TX(47), TX(509), TX(493), TX(560)}), TX(1125), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20102[] = {listed({TX(1126), TX(1119)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(1129), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})})})}; call(G.steps_2125, undefined, t20102, uint32_t(2)); })}; call(P15_17308, undefined, t20101, uint32_t(4)); });
(void)({ const Value t20103[] = {TX(1130), Value(0.0), made(SHAPE(183), {listed({TX(1114), TX(759)}), E2_17309, TX(501)}), ({ const Value t20104[] = {TX(1131), listed({listed({TX(1122), Value(10.0), Value(20.0), made(SHAPE(184), {TX(1130), TX(1132)})}), listed({TX(1133), Value(1.5), Value(2.0)})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20104, uint32_t(3)); })}; call(P15_17308, undefined, t20103, uint32_t(4)); });
(void)({ const Value t20105[] = {TX(1134), Value(0.0), made(SHAPE(186), {listed({TX(1114), TX(759)}), E2_17309, TX(501), TX(54)}), ({ const Value t20106[] = {listed({TX(1135), TX(1126), TX(1119)}), listed({listed({TX(1122), Value(9.0), Value(16.0), made(SHAPE(184), {TX(1136), TX(1137)})}), listed({TX(1138), Value(1.5), Value(2.0), made(SHAPE(181), {TX(1139)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20106, uint32_t(3)); })}; call(P15_17308, undefined, t20105, uint32_t(4)); });
(void)({ const Value t20107[] = {TX(1141), Value(1.0), made(SHAPE(179), {({ Arr* t20108 = array(2); spread(t20108, E2_17309); t20108->push(TX(47)); Value{t20108}; }), listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1324, "", 1, {}, 0))}; call(P15_17308, undefined, t20107, uint32_t(4)); });
(void)({ const Value t20109[] = {TX(1142), Value(1.0), made(SHAPE(179), {({ Arr* t20110 = array(2); spread(t20110, E2_17309); t20110->push(TX(493)); Value{t20110}; }), listed({TX(1116), TX(1125), TX(272)}), Value(4.0)}), Value(function(w1325, "", 1, {}, 0))}; call(P15_17308, undefined, t20109, uint32_t(4)); });
(void)({ const Value t20111[] = {TX(1143), Value(1.0), made(SHAPE(187), {({ Arr* t20112 = array(3); spread(t20112, E2_17309); t20112->push(TX(493)); t20112->push(TX(48)); Value{t20112}; }), listed({TX(1125), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_17308, undefined, t20111, uint32_t(4)); });
(void)({ const Value t20113[] = {TX(1144), Value(0.0), made(SHAPE(188), {E2_17309, TX(501), TX(54), Value(true)}), Value(function(w1334, "", 1, {}, 0))}; call(P15_17308, undefined, t20113, uint32_t(4)); });
(void)({ const Value t20114[] = {TX(185), Value(0.0), made(SHAPE(189), {E2_17309, TX(1145), Value(1.0), TX(1146)}), Value(function(w1335, "", 1, {}, 0))}; call(P15_17308, undefined, t20114, uint32_t(4)); });
(void)({ const Value t20115[] = {TX(1147), Value(0.0), made(SHAPE(190), {E2_17309, listed({TX(272), TX(1116), TX(1125)}), Value(1.0), Value(true)}), Value(function(w1336, "", 1, {}, 0))}; call(P15_17308, undefined, t20115, uint32_t(4)); });
(void)({ const Value t20116[] = {TX(1148), Value(0.0), made(SHAPE(191), {E2_17309, listed({TX(501), TX(1116)}), Value(3.0), Value(14.0)}), Value(function(w1341, "", 1, {}, 0))}; call(P15_17308, undefined, t20116, uint32_t(4)); });
(void)({ const Value t20117[] = {TX(1149), Value(1.0), made(SHAPE(191), {EU_17310, TX(1116), Value(4.0), Value(21.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17308, undefined, t20117, uint32_t(4)); });
(void)({ const Value t20118[] = {TX(1150), Value(0.0), made(SHAPE(179), {({ Arr* t20119 = array(3); spread(t20119, E2_17309); t20119->push(TX(48)); t20119->push(TX(47)); Value{t20119}; }), listed({TX(1116), TX(501)}), Value(5.5)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17308, undefined, t20118, uint32_t(4)); });
(void)({ const Value t20120[] = {TX(1151), Value(1.0), made(SHAPE(179), {({ Arr* t20121 = array(2); spread(t20121, E2_17309); t20121->push(TX(493)); Value{t20121}; }), listed({TX(1116), TX(272)}), Value(8.0)}), Value(function(w1348, "", 1, {}, 0))}; call(P15_17308, undefined, t20120, uint32_t(4)); });
(void)({ const Value t20122[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17309, TX(1125), Value(1.0), Value(true)}), ({ const Value t20123[] = {TX(1131), listed({listed({TX(1138), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1154), Value(2.0), Value(4.0)}), listed({TX(1138), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})})})}; call(G.steps_2125, undefined, t20123, uint32_t(2)); })}; call(P15_17308, undefined, t20122, uint32_t(4)); });
(void)({ const Value t20124[] = {TX(1156), Value(0.0), made(SHAPE(194), {listed({TX(1114), TX(759), TX(1115), TX(1157)}), E2_17309, TX(501), Value(5.0), Value(true), Value(3.4), Value(function(w1351, "when", 1, {}, 2))}), ({ const Value t20125[] = {made(SHAPE(195), {made(SHAPE(196), {TX(1158), TX(1159), Value(1.0), listed({TX(1158), TX(1160)})}), TX(1161), TX(1074), TX(1131)}), TX(1121)}; call(G.stall_2128, undefined, t20125, uint32_t(2)); })}; call(P15_17308, undefined, t20124, uint32_t(4)); });
(void)({ const Value t20126[] = {TX(1162), Value(1.0), made(SHAPE(197), {({ Arr* t20127 = array(2); spread(t20127, E2_17309); t20127->push(TX(47)); Value{t20127}; }), TX(1145), Value(1.0), Value(17.0), TX(1146)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17308, undefined, t20126, uint32_t(4)); });
(void)({ const Value t20128[] = {TX(1163), Value(2.0), made(SHAPE(179), {E2_17309, listed({TX(1116), TX(501)}), Value(4.0)}), ({ const Value t20129[] = {TX(1164), made(SHAPE(198), {Value(0.8), TX(1165)})}; call(G.oddPet_2130, undefined, t20129, uint32_t(2)); })}; call(P15_17308, undefined, t20128, uint32_t(4)); });
(void)({ const Value t20130[] = {TX(1166), Value(2.0), made(SHAPE(179), {E2_17309, TX(1116), Value(4.0)}), ({ const Value t20131[] = {TX(1167), made(SHAPE(199), {Value(0.6), TX(1168), Value(1.0)})}; call(G.oddPet_2130, undefined, t20131, uint32_t(2)); })}; call(P15_17308, undefined, t20130, uint32_t(4)); });
(void)({ const Value t20132[] = {TX(1169), Value(1.0), made(SHAPE(200), {AL_17311, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20133[] = {TX(906), made(SHAPE(201), {Value(function(w1358, "n", 1, {}, 2)), listed({TX(1170), TX(1171), TX(1172)}), listed({TX(1173), TX(906)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2126, undefined, t20133, uint32_t(2)); })}; call(P15_17308, undefined, t20132, uint32_t(4)); });
(void)({ const Value t20134[] = {TX(1174), Value(1.0), made(SHAPE(202), {listed({TX(1157), TX(1175)}), AL_17311, listed({TX(1116), TX(1125), TX(501)}), Value(4.0), Value(true)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17308, undefined, t20134, uint32_t(4)); });
(void)({ const Value t20135[] = {TX(1176), Value(0.0), made(SHAPE(179), {AL_17311, listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1364, "", 1, {}, 0))}; call(P15_17308, undefined, t20135, uint32_t(4)); });
(void)({ const Value t20136[] = {TX(1177), Value(0.0), made(SHAPE(203), {AL_17311, listed({TX(1125), TX(501)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20137[] = {Value(function(w1370, "", 1, {}, 2)), listed({listed({TX(1178), Value(3.0), Value(3.5)}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})}), made(SHAPE(204), {TX(1078), Value(0.0)})}; call(G.steps_2125, undefined, t20137, uint32_t(3)); })}; call(P15_17308, undefined, t20136, uint32_t(4)); });
(void)({ const Value t20138[] = {TX(1181), Value(2.0), made(SHAPE(205), {listed({TX(1157)}), AL_17311, listed({TX(1116), TX(272)}), Value(6.0)}), Value(function(w1371, "", 1, {}, 0))}; call(P15_17308, undefined, t20138, uint32_t(4)); });
(void)({ const Value t20139[] = {TX(1182), Value(2.0), made(SHAPE(205), {listed({TX(1157), TX(759)}), AL_17311, listed({TX(1116), TX(1125)}), Value(3.0)}), ({ const Value t20140[] = {Value(function(w1372, "", 1, {}, 2)), listed({listed({TX(1183), Value(0.1), Value(0.2)}), listed({TX(1184), Value(6.0), Value(9.0), made(SHAPE(206), {TX(1185), Value((-14.0))})}), listed({TX(499), Value(3.0), Value(4.0)}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})})}; call(G.steps_2125, undefined, t20140, uint32_t(2)); })}; call(P15_17308, undefined, t20139, uint32_t(4)); });
(void)({ const Value t20141[] = {TX(1186), Value(2.0), made(SHAPE(200), {AL_17311, listed({TX(1125), TX(1116)}), Value(1.0)}), ({ const Value t20142[] = {TX(934), made(SHAPE(207), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2126, undefined, t20142, uint32_t(2)); })}; call(P15_17308, undefined, t20141, uint32_t(4)); });
(void)({ const Value t20143[] = {TX(1187), Value(1.0), made(SHAPE(208), {E2_17309, listed({TX(272), TX(1116), TX(501)}), Value(1.0), Value(true), Value(true)}), Value(function(w1373, "", 1, {}, 0))}; call(P15_17308, undefined, t20143, uint32_t(4)); });
(void)({ const Value t20144[] = {TX(1188), Value(1.0), made(SHAPE(209), {E2_17309, listed({TX(1116), TX(501)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20145[] = {TX(1189), made(SHAPE(210), {Value(0.25), listed({TX(1190)}), Value(4.0)})}; call(G.beastBy_2126, undefined, t20145, uint32_t(2)); })}; call(P15_17308, undefined, t20144, uint32_t(4)); });
(void)({ const Value t20146[] = {TX(1191), Value(1.0), made(SHAPE(211), {TX(1192), E2_17309, listed({TX(501), TX(1116)}), Value(6.0), Value(3.0)}), ({ const Value t20147[] = {made(SHAPE(212), {TX(53), made(SHAPE(213), {Value(2.0), TX(1193), TX(1194), ({ 0.0; undefined; })}), TX(1191), TX(1195), Value(false), TX(1191), TX(88)})}; call(G.busker_2129, undefined, t20147, uint32_t(1)); })}; call(P15_17308, undefined, t20146, uint32_t(4)); });
(void)({ const Value t20148[] = {TX(1196), Value(1.0), made(SHAPE(211), {TX(1192), NV3_17312, listed({TX(501), TX(1116)}), Value(6.5), Value(5.0)}), ({ const Value t20149[] = {made(SHAPE(214), {made(SHAPE(215), {Value(9.0), TX(1197), Value(1.0), TX(872), TX(1198), TX(1199)}), TX(1200), TX(1201), TX(1202), TX(1203), Value(1.0)})}; call(G.busker_2129, undefined, t20149, uint32_t(1)); })}; call(P15_17308, undefined, t20148, uint32_t(4)); });
(void)({ const Value t20150[] = {TX(1204), Value(2.0), made(SHAPE(211), {TX(1192), NV3_17312, listed({TX(501), TX(1116)}), Value(7.0), Value(5.0)}), Value(function(w1374, "", 1, {}, 0))}; call(P15_17308, undefined, t20150, uint32_t(4)); });
(void)({ const Value t20151[] = {TX(1205), Value(1.0), made(SHAPE(216), {TX(1192), NV3_17312, listed({TX(501), TX(1116)}), Value(4.5)}), ({ const Value t20152[] = {made(SHAPE(217), {TX(1206), made(SHAPE(181), {({ 0.0; undefined; })}), TX(1207), TX(1208), Value(false), TX(1205), Value(30.0), Value(60.0)})}; call(G.busker_2129, undefined, t20152, uint32_t(1)); })}; call(P15_17308, undefined, t20151, uint32_t(4)); });
(void)({ const Value t20153[] = {TX(1206), Value(0.0), made(SHAPE(179), {NV3_17312, listed({TX(501), TX(1116)}), Value(2.4)}), ({ const Value t20154[] = {TX(1206), listed({listed({TX(1209), Value(4.0), Value(7.0)}), listed({TX(1210), Value(8.0), Value(16.0), made(SHAPE(181), {TX(1211)})}), listed({TX(1212), Value(1.0), Value(1.5)}), listed({TX(1129), Value(3.0), Value(5.0)}), listed({TX(1213), Value(0.5), Value(0.8), made(SHAPE(218), {TX(1214), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2125, undefined, t20154, uint32_t(2)); })}; call(P15_17308, undefined, t20153, uint32_t(4)); });
(void)({ const Value t20155[] = {TX(1215), Value(1.0), made(SHAPE(179), {NV3_17312, listed({TX(1116), TX(272), TX(1125)}), Value(5.0)}), Value(function(w1385, "", 1, {}, 0))}; call(P15_17308, undefined, t20155, uint32_t(4)); });
(void)({ const Value t20156[] = {TX(1216), Value(2.0), made(SHAPE(179), {NV3_17312, TX(1116), Value(6.0)}), Value(function(w1386, "", 1, {}, 0))}; call(P15_17308, undefined, t20156, uint32_t(4)); });
(void)({ const Value t20157[] = {TX(1217), Value(1.0), made(SHAPE(200), {NV3_17312, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20158[] = {TX(1218), made(SHAPE(219), {Value(function(w1387, "n", 1, {}, 2)), listed({TX(1219)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1220), TX(1221)})})}; call(G.beastBy_2126, undefined, t20158, uint32_t(2)); })}; call(P15_17308, undefined, t20157, uint32_t(4)); });
(void)({ const Value t20159[] = {TX(1222), Value(1.0), made(SHAPE(200), {NV3_17312, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20160[] = {TX(1223), made(SHAPE(220), {Value(1.6), Value(2.0), listed({TX(1223)}), Value((-20.0))})}; call(G.beastBy_2126, undefined, t20160, uint32_t(2)); })}; call(P15_17308, undefined, t20159, uint32_t(4)); });
(void)({ const Value t20161[] = {TX(1224), Value(1.0), made(SHAPE(200), {NV3_17312, listed({TX(1125), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20162[] = {TX(1224), made(SHAPE(221), {Value(3.4), Value(2.0)})}; call(G.beastBy_2126, undefined, t20162, uint32_t(2)); })}; call(P15_17308, undefined, t20161, uint32_t(4)); });
(void)({ const Value t20163[] = {TX(1225), Value(2.0), made(SHAPE(191), {NV3_17312, listed({TX(1116), TX(1125)}), Value(4.0), Value(16.0)}), Value(function(w1388, "", 1, {}, 0))}; call(P15_17308, undefined, t20163, uint32_t(4)); });
(void)({ const Value t20164[] = {TX(1226), Value(0.0), made(SHAPE(222), {NV3_17312, listed({TX(1125), TX(501)}), Value(function(w1389, "when", 1, {}, 2))}), ({ const Value t20165[] = {TX(1131), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1138), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1227)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})}), listed({TX(1133), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20165, uint32_t(2)); })}; call(P15_17308, undefined, t20164, uint32_t(4)); });
(void)({ const Value t20166[] = {TX(1228), Value(0.0), made(SHAPE(223), {NV3_17312, TX(501), TX(54)}), ({ const Value t20167[] = {listed({TX(1135), TX(1206), TX(1119)}), listed({listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(184), {TX(1136), TX(1229)})}), listed({TX(1121), Value(5.0), Value(9.0), made(SHAPE(224), {TX(1140), TX(1230)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20167, uint32_t(3)); })}; call(P15_17308, undefined, t20166, uint32_t(4)); });
(void)({ const Value t20168[] = {TX(1231), Value(0.0), made(SHAPE(179), {({ Arr* t20169 = array(2); spread(t20169, NV3_17312); t20169->push(TX(47)); Value{t20169}; }), TX(1125), Value(4.0)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_17308, undefined, t20168, uint32_t(4)); });
(void)({ const Value t20170[] = {TX(1232), Value(2.0), made(SHAPE(179), {NV3_17312, listed({TX(501), TX(1116)}), Value(3.4)}), Value(function(w1394, "", 1, {}, 0))}; call(P15_17308, undefined, t20170, uint32_t(4)); });
(void)({ const Value t20171[] = {TX(1233), Value(1.0), made(SHAPE(179), {NV3_17312, listed({TX(1116), TX(272)}), Value(3.0)}), ({ const Value t20172[] = {Value(function(w1398, "", 1, {}, 2)), listed({listed({TX(1234), Value(2.0), Value(3.0)}), listed({TX(1235), Value(6.0), Value(10.0), made(SHAPE(181), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1236), Value(2.0), Value(3.0), made(SHAPE(218), {TX(1185), Value((-14.0)), Value(0.4)})}), listed({TX(1237), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20172, uint32_t(2)); })}; call(P15_17308, undefined, t20171, uint32_t(4)); });
(void)({ const Value t20173[] = {TX(1238), Value(2.0), made(SHAPE(179), {NV3_17312, TX(501), Value(5.0)}), Value(function(w1399, "", 1, {}, 0))}; call(P15_17308, undefined, t20173, uint32_t(4)); });
(void)({ const Value t20174[] = {TX(1239), Value(1.0), made(SHAPE(225), {({ Arr* t20175 = array(4); spread(t20175, FL_17313); t20175->push(TX(48)); t20175->push(TX(509)); t20175->push(TX(493)); Value{t20175}; }), listed({TX(1125), TX(501), TX(1116)}), Value(24.0), Value(3.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17308, undefined, t20174, uint32_t(4)); });
(void)({ const Value t20176[] = {TX(1240), Value(0.0), made(SHAPE(226), {FL_17313, listed({TX(501), TX(1125)}), Value(18.0)}), ({ const Value t20177[] = {Value(function(w1405, "", 1, {}, 2)), listed({listed({TX(1121), Value(7.0), Value(12.0), made(SHAPE(184), {TX(1074), TX(1241)})}), listed({TX(1242), Value(3.0), Value(5.0)}), listed({TX(498), Value(5.0), Value(9.0), made(SHAPE(181), {TX(498)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20177, uint32_t(3)); })}; call(P15_17308, undefined, t20176, uint32_t(4)); });
(void)({ const Value t20178[] = {TX(1243), Value(1.0), made(SHAPE(191), {FL_17313, listed({TX(1116), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17308, undefined, t20178, uint32_t(4)); });
(void)({ const Value t20179[] = {TX(1244), Value(1.0), made(SHAPE(200), {FL_17313, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20180[] = {TX(1244), made(SHAPE(227), {Value(function(w1407, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2126, undefined, t20180, uint32_t(2)); })}; call(P15_17308, undefined, t20179, uint32_t(4)); });
(void)({ const Value t20181[] = {TX(1245), Value(1.0), made(SHAPE(191), {({ Arr* t20182 = array(2); spread(t20182, FL_17313); t20182->push(TX(49)); Value{t20182}; }), listed({TX(501), TX(1125)}), Value(4.0), Value(8.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17308, undefined, t20181, uint32_t(4)); });
(void)({ const Value t20183[] = {TX(1246), Value(1.0), made(SHAPE(228), {FL_17313, TX(1125), Value(1.0), TX(54)}), ({ const Value t20184[] = {TX(1247), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20184, uint32_t(2)); })}; call(P15_17308, undefined, t20183, uint32_t(4)); });
(void)({ const Value t20185[] = {TX(1248), Value(0.0), made(SHAPE(230), {({ Arr* t20186 = array(2); spread(t20186, FL_17313); t20186->push(TX(49)); Value{t20186}; }), TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1409, "", 1, {}, 0))}; call(P15_17308, undefined, t20185, uint32_t(4)); });
(void)({ const Value t20187[] = {TX(1051), Value(1.0), made(SHAPE(231), {({ Arr* t20188 = array(2); spread(t20188, FL_17313); t20188->push(TX(509)); Value{t20188}; }), listed({TX(501), TX(1116), TX(1125)}), Value(1.0), Value(16.0)}), ({ const Value t20189[] = {TX(1051), made(SHAPE(221), {Value(0.5), Value(5.0)})}; call(G.beastBy_2126, undefined, t20189, uint32_t(2)); })}; call(P15_17308, undefined, t20187, uint32_t(4)); });
(void)({ const Value t20190[] = {TX(1249), Value(0.0), made(SHAPE(190), {FL_17313, listed({TX(1116), TX(1125), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20191[] = {TX(1015), made(SHAPE(227), {Value(function(w1410, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2126, undefined, t20191, uint32_t(2)); })}; call(P15_17308, undefined, t20190, uint32_t(4)); });
(void)({ const Value t20192[] = {TX(1250), Value(1.0), made(SHAPE(232), {TX(1192), listed({TX(1251)}), FL_17313, listed({TX(501), TX(1116)}), Value(6.0), Value(14.0)}), ({ const Value t20193[] = {made(SHAPE(233), {TX(1119), made(SHAPE(234), {Value(2.0), TX(1252), TX(1253), Value(1.0), ({ 0.0; undefined; })}), TX(1254), TX(1105), TX(1250), TX(1255)})}; call(G.busker_2129, undefined, t20193, uint32_t(1)); })}; call(P15_17308, undefined, t20192, uint32_t(4)); });
(void)({ const Value t20194[] = {TX(1256), Value(1.0), made(SHAPE(211), {TX(1192), FL_17313, listed({TX(501), TX(1116)}), Value(5.5), Value(16.0)}), ({ const Value t20195[] = {made(SHAPE(233), {TX(1165), made(SHAPE(235), {TX(1257), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1200), TX(1201), TX(1256), TX(88)})}; call(G.busker_2129, undefined, t20195, uint32_t(1)); })}; call(P15_17308, undefined, t20194, uint32_t(4)); });
(void)({ const Value t20196[] = {TX(1258), Value(0.0), made(SHAPE(191), {FL_17313, listed({TX(1125), TX(501)}), Value(3.0), Value(17.0)}), ({ const Value t20197[] = {Value(function(w1411, "", 1, {}, 2)), listed({listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1259)})}), listed({TX(1260), Value(3.0), Value(5.0)}), listed({TX(1261), Value(1.5), Value(2.0)})}), made(SHAPE(204), {TX(1262), Value(0.0)})}; call(G.steps_2125, undefined, t20197, uint32_t(3)); })}; call(P15_17308, undefined, t20196, uint32_t(4)); });
(void)({ const Value t20198[] = {TX(1263), Value(0.0), made(SHAPE(236), {({ Arr* t20199 = array(3); spread(t20199, FL_17313); t20199->push(TX(48)); t20199->push(TX(49)); Value{t20199}; }), listed({TX(1125), TX(501)}), Value(3.0), Value(1.0)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17308, undefined, t20198, uint32_t(4)); });
(void)({ const Value t20200[] = {TX(1264), Value(0.0), made(SHAPE(191), {FL_17313, listed({TX(501), TX(1116)}), Value(4.0), Value(14.0)}), Value(function(w1414, "", 1, {}, 0))}; call(P15_17308, undefined, t20200, uint32_t(4)); });
(void)({ const Value t20201[] = {TX(1265), Value(1.0), made(SHAPE(191), {FL_17313, TX(1116), Value(5.0), Value(14.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17308, undefined, t20201, uint32_t(4)); });
(void)({ const Value t20202[] = {TX(1266), Value(0.0), made(SHAPE(191), {FL_17313, listed({TX(1125), TX(1116)}), Value(3.0), Value(22.0)}), Value(function(w1423, "", 1, {}, 0))}; call(P15_17308, undefined, t20202, uint32_t(4)); });
(void)({ const Value t20203[] = {TX(1267), Value(2.0), made(SHAPE(179), {FL_17313, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17308, undefined, t20203, uint32_t(4)); });
(void)({ const Value t20204[] = {TX(1268), Value(1.0), made(SHAPE(191), {({ Arr* t20205 = array(3); spread(t20205, FL_17313); t20205->push(TX(48)); t20205->push(TX(493)); Value{t20205}; }), listed({TX(1125), TX(1116)}), Value(5.0), Value(14.0)}), Value(function(w1425, "", 1, {}, 0))}; call(P15_17308, undefined, t20204, uint32_t(4)); });
(void)({ const Value t20206[] = {TX(1269), Value(0.0), made(SHAPE(179), {FL_17313, TX(1125), Value(3.0)}), ({ const Value t20207[] = {Value(function(w1428, "", 1, {}, 2)), listed({listed({TX(925), Value(1.6), Value(2.0)}), listed({TX(497), Value(4.0), Value(6.0)}), listed({TX(1236), Value(1.0), Value(1.5), made(SHAPE(237), {Value(0.3)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(204), {TX(82), Value(0.0)})}; call(G.steps_2125, undefined, t20207, uint32_t(3)); })}; call(P15_17308, undefined, t20206, uint32_t(4)); });
(void)({ const Value t20208[] = {TX(1270), Value(0.0), made(SHAPE(238), {FL_17313, TX(501), TX(1271), Value(3.0)}), Value(function(w1429, "", 1, {}, 0))}; call(P15_17308, undefined, t20208, uint32_t(4)); });
(void)({ const Value t20209[] = {TX(1272), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1276)}), AS2_17314, TX(501), Value(5.0), Value(true)}), ({ const Value t20210[] = {made(SHAPE(239), {made(SHAPE(240), {TX(1277), Value(1.0), TX(1272), listed({TX(1278), TX(887), TX(865)})}), TX(1279), TX(1280)})}; call(G.stall_2128, undefined, t20210, uint32_t(1)); })}; call(P15_17308, undefined, t20209, uint32_t(4)); });
(void)({ const Value t20211[] = {TX(1281), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275)}), AS2_17314, listed({TX(501), TX(1125)}), Value(5.0)}), ({ const Value t20212[] = {made(SHAPE(241), {made(SHAPE(242), {TX(1282), TX(1281), listed({TX(1283), TX(1284), TX(865), TX(1285)})}), TX(1118), TX(1286)})}; call(G.stall_2128, undefined, t20212, uint32_t(1)); })}; call(P15_17308, undefined, t20211, uint32_t(4)); });
(void)({ const Value t20213[] = {TX(1287), Value(0.0), made(SHAPE(178), {listed({TX(1273), TX(1274)}), AS2_17314, TX(501), Value(5.0), Value(18.0)}), ({ const Value t20214[] = {made(SHAPE(243), {made(SHAPE(242), {TX(1288), TX(1289), listed({TX(1290), TX(1291)})}), TX(1165), Value(function(w1430, "guest", 1, {}, 2)), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20214, uint32_t(2)); })}; call(P15_17308, undefined, t20213, uint32_t(4)); });
(void)({ const Value t20215[] = {TX(1292), Value(0.0), made(SHAPE(202), {listed({TX(1293), TX(1276), TX(1294), TX(1295), TX(1296), TX(1297)}), ({ Arr* t20216 = array(2); spread(t20216, AS2_17314); spread(t20216, AF_17315); Value{t20216}; }), TX(501), Value(5.0), Value(true)}), ({ const Value t20217[] = {made(SHAPE(241), {made(SHAPE(240), {TX(522), Value(1.0), TX(1289), listed({TX(808), TX(1298), TX(1299)})}), TX(1119), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20217, uint32_t(2)); })}; call(P15_17308, undefined, t20215, uint32_t(4)); });
(void)({ const Value t20218[] = {TX(1300), Value(1.0), made(SHAPE(244), {listed({TX(1274), TX(1275), TX(1276)}), AS2_17314, listed({TX(1125), TX(501), TX(272)}), Value(5.0), Value(1.0), Value(function(w1431, "when", 1, {}, 2))}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17308, undefined, t20218, uint32_t(4)); });
(void)({ const Value t20219[] = {TX(1301), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17314, TX(1125), Value(4.0)}), Value(function(w1438, "", 1, {}, 0))}; call(P15_17308, undefined, t20219, uint32_t(4)); });
(void)({ const Value t20220[] = {TX(1302), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17314, listed({TX(501), TX(1116)}), Value(5.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17308, undefined, t20220, uint32_t(4)); });
(void)({ const Value t20221[] = {TX(1303), Value(0.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17314, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1448, "", 1, {}, 0))}; call(P15_17308, undefined, t20221, uint32_t(4)); });
(void)({ const Value t20222[] = {TX(1304), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1293), TX(1294)}), AS2_17314, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1453, "", 1, {}, 0))}; call(P15_17308, undefined, t20222, uint32_t(4)); });
(void)({ const Value t20223[] = {TX(1305), Value(0.0), made(SHAPE(190), {AS2_17314, listed({TX(1125), TX(501), TX(1116)}), Value(1.0), Value(true)}), Value(function(w1455, "", 1, {}, 0))}; call(P15_17308, undefined, t20223, uint32_t(4)); });
(void)({ const Value t20224[] = {TX(1306), Value(0.0), made(SHAPE(179), {AS2_17314, listed({TX(501)}), Value(3.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17308, undefined, t20224, uint32_t(4)); });
(void)({ const Value t20225[] = {TX(1307), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1276), TX(1275)}), AS2_17314, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1462, "", 1, {}, 0))}; call(P15_17308, undefined, t20225, uint32_t(4)); });
(void)({ const Value t20226[] = {TX(1308), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1273), TX(1293)}), AS2_17314, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20227[] = {made(SHAPE(233), {TX(53), made(SHAPE(246), {Value(4.0), TX(1197), ({ 0.0; undefined; })}), TX(1309), TX(1208), TX(1308), TX(1255)})}; call(G.busker_2129, undefined, t20227, uint32_t(1)); })}; call(P15_17308, undefined, t20226, uint32_t(4)); });
(void)({ const Value t20228[] = {TX(1310), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1294)}), AS2_17314, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20229[] = {made(SHAPE(233), {TX(1119), made(SHAPE(247), {TX(872), TX(1311), ({ 0.0; undefined; })}), TX(1312), TX(1105), TX(1310), TX(1255)})}; call(G.busker_2129, undefined, t20229, uint32_t(1)); })}; call(P15_17308, undefined, t20228, uint32_t(4)); });
(void)({ const Value t20230[] = {TX(1313), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17314, listed({TX(501), TX(1116)}), Value(3.0), Value(true)}), ({ const Value t20231[] = {Value(function(w1463, "", 1, {}, 2)), listed({listed({TX(498), Value(6.0), Value(10.0), made(SHAPE(181), {TX(498)})}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1178), Value(3.0), Value(3.5)})})}; call(G.steps_2125, undefined, t20231, uint32_t(2)); })}; call(P15_17308, undefined, t20230, uint32_t(4)); });
(void)({ const Value t20232[] = {TX(1314), Value(2.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17314, listed({TX(1125), TX(1116), TX(272)}), Value(7.0)}), Value(function(w1464, "", 1, {}, 0))}; call(P15_17308, undefined, t20232, uint32_t(4)); });
(void)({ const Value t20233[] = {TX(1315), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17314, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1470, "", 1, {}, 0))}; call(P15_17308, undefined, t20233, uint32_t(4)); });
(void)({ const Value t20234[] = {TX(1316), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1297)}), AF_17315, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20235[] = {made(SHAPE(233), {TX(1119), made(SHAPE(248), {TX(1160), TX(1317)}), TX(1105), TX(1105), TX(1316), TX(1255)})}; call(G.busker_2129, undefined, t20235, uint32_t(1)); })}; call(P15_17308, undefined, t20234, uint32_t(4)); });
(void)({ const Value t20236[] = {TX(1318), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1319), TX(1296)}), AF_17315, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20237[] = {made(SHAPE(249), {TX(53), made(SHAPE(181), {({ 0.0; undefined; })}), TX(178), TX(1320), TX(1318), Value((-15.0))})}; call(G.busker_2129, undefined, t20237, uint32_t(1)); })}; call(P15_17308, undefined, t20236, uint32_t(4)); });
(void)({ const Value t20238[] = {TX(1321), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1319)}), AF_17315, listed({TX(501), TX(1116)}), Value(7.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17308, undefined, t20238, uint32_t(4)); });
(void)({ const Value t20239[] = {TX(1322), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1323), TX(1319), TX(1297)}), AF_17315, listed({TX(1125), TX(272), TX(501)}), Value(1.0), Value(true)}), Value(function(w1477, "", 1, {}, 0))}; call(P15_17308, undefined, t20239, uint32_t(4)); });
(void)({ const Value t20240[] = {TX(1324), Value(0.0), made(SHAPE(179), {AF_17315, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1478, "", 1, {}, 0))}; call(P15_17308, undefined, t20240, uint32_t(4)); });
(void)({ const Value t20241[] = {TX(1325), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1319), TX(1326), TX(1297)}), AF_17315, listed({TX(1125), TX(1116), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20242[] = {TX(1327), made(SHAPE(251), {Value(function(w1480, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1327)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2126, undefined, t20242, uint32_t(2)); })}; call(P15_17308, undefined, t20241, uint32_t(4)); });
(void)({ const Value t20243[] = {TX(1328), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17315, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20244[] = {TX(1329), made(SHAPE(253), {Value(function(w1481, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1330)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2126, undefined, t20244, uint32_t(2)); })}; call(P15_17308, undefined, t20243, uint32_t(4)); });
(void)({ const Value t20245[] = {TX(1331), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17315, listed({TX(272), TX(1116), TX(1125)}), Value(1.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17308, undefined, t20245, uint32_t(4)); });
(void)({ const Value t20246[] = {TX(1332), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326)}), AF_17315, TX(1125), Value(1.0), TX(54)}), ({ const Value t20247[] = {TX(1333), made(SHAPE(193), {listed({TX(1334)})})}; call(G.roofBird_2127, undefined, t20247, uint32_t(2)); })}; call(P15_17308, undefined, t20246, uint32_t(4)); });
(void)({ const Value t20248[] = {TX(1335), Value(1.0), made(SHAPE(255), {listed({TX(1296)}), AF_17315, TX(1125), Value(1.0), TX(54), Value(true)}), ({ const Value t20249[] = {TX(1336), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20249, uint32_t(2)); })}; call(P15_17308, undefined, t20248, uint32_t(4)); });
(void)({ const Value t20250[] = {TX(1337), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326), TX(1297), TX(758)}), ({ Arr* t20251 = array(2); spread(t20251, AF_17315); t20251->push(TX(48)); Value{t20251}; }), TX(1125), Value(1.0), TX(54)}), ({ const Value t20252[] = {TX(1338), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20252, uint32_t(2)); })}; call(P15_17308, undefined, t20250, uint32_t(4)); });
(void)({ const Value t20253[] = {TX(1339), Value(1.0), made(SHAPE(252), {listed({TX(1319), TX(1326)}), AF_17315, listed({TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20254[] = {TX(1340), made(SHAPE(256), {Value(function(w1484, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2126, undefined, t20254, uint32_t(2)); })}; call(P15_17308, undefined, t20253, uint32_t(4)); });
(void)({ const Value t20255[] = {TX(679), Value(0.0), made(SHAPE(205), {listed({TX(1296), TX(1319), TX(1326)}), AF_17315, listed({TX(1125), TX(501)}), Value(5.0)}), Value(function(w1485, "", 1, {}, 0))}; call(P15_17308, undefined, t20255, uint32_t(4)); });
(void)({ const Value t20256[] = {TX(1341), Value(0.0), made(SHAPE(257), {AF_17315, TX(1125), Value(3.0), Value(true)}), ({ const Value t20257[] = {listed({TX(1119), TX(1126), TX(1342)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1138), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1129), Value(2.0), Value(3.0)})}), made(SHAPE(181), {TX(1343)})}; call(G.steps_2125, undefined, t20257, uint32_t(3)); })}; call(P15_17308, undefined, t20256, uint32_t(4)); });
(void)({ const Value t20258[] = {TX(1344), Value(1.0), made(SHAPE(258), {listed({TX(1296), TX(1323), TX(1319)}), AF_17315, TX(1145), Value(1.0), TX(1146)}), Value(function(w1491, "", 1, {}, 0))}; call(P15_17308, undefined, t20258, uint32_t(4)); });
(void)({ const Value t20259[] = {TX(1345), Value(1.0), made(SHAPE(179), {({ Arr* t20260 = array(2); spread(t20260, AF_17315); t20260->push(TX(509)); Value{t20260}; }), TX(501), Value(3.0)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17308, undefined, t20259, uint32_t(4)); });
Value moonhop_17318 = Value(function(w1496, "moonhop", 3, {}, 0));
Value CREW_17319 = made(SHAPE(259), {TX(1346), TX(1347), Value(1.0), TX(1348), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17320 = listed({TX(1349), TX(1350), TX(1351), TX(1352), TX(1353)});
(void)({ const Value t20261[] = {TX(1354), Value(0.0), made(SHAPE(260), {JP_17316, TX(1125), TX(54), Value(3.4), Value(true)}), Value(function(w1497, "", 1, {CREW_17319}, 0))}; call(P15_17308, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20262[] = {TX(1355), Value(0.0), made(SHAPE(260), {JP_17316, listed({TX(1125), TX(501)}), TX(54), Value(3.4), Value(true)}), Value(function(w1498, "", 1, {CREW_17319}, 0))}; call(P15_17308, undefined, t20262, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1356), Value(0.0), made(SHAPE(261), {JP_17316, TX(501), Value(true), Value(1.0)}), Value(function(w1499, "", 1, {}, 0))}; call(P15_17308, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20264[] = {TX(1357), Value(1.0), made(SHAPE(179), {JP_17316, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17308, undefined, t20264, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1358), Value(1.0), made(SHAPE(262), {Value(false), JP_17316, listed({TX(1125), TX(1116), TX(272)}), Value(4.6)}), Value(function(w1501, "", 1, {}, 0))}; call(P15_17308, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20266[] = {TX(1359), Value(1.0), made(SHAPE(191), {JP_17316, TX(501), Value(3.0), Value(8.0)}), Value(function(w1507, "", 1, {KIMONO_17320}, 0))}; call(P15_17308, undefined, t20266, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1360), Value(0.0), made(SHAPE(263), {JP_17316, TX(501), Value(3.4), Value(false)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17308, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20268[] = {TX(1361), Value(1.0), made(SHAPE(257), {JP_17316, listed({TX(501), TX(272)}), Value(2.4), Value(true)}), Value(function(w1514, "", 1, {}, 0))}; call(P15_17308, undefined, t20268, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1362), Value(0.0), made(SHAPE(257), {JP_17316, listed({TX(501), TX(1125)}), Value(3.0), Value(true)}), ({ const Value t20270[] = {listed({TX(1126), TX(1118), TX(1363)}), listed({listed({TX(617), Value(9.0), Value(15.0), made(SHAPE(180), {TX(1077), TX(617), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(617), Value(6.0), Value(10.0), made(SHAPE(180), {TX(1077), TX(617), Value((-26.0))})}), listed({TX(1364), Value(1.7), Value(1.7)})}), made(SHAPE(264), {TX(78), TX(78)})}; call(G.steps_2125, undefined, t20270, uint32_t(3)); })}; call(P15_17308, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1365), Value(0.0), made(SHAPE(200), {JP_17316, listed({TX(501), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20272[] = {TX(1366), made(SHAPE(221), {Value(0.6), Value(7.0)})}; call(G.beastBy_2126, undefined, t20272, uint32_t(2)); })}; call(P15_17308, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1367), Value(0.0), made(SHAPE(265), {JP_17316, listed({TX(501), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20274[] = {listed({TX(1135), TX(1368), TX(1126), TX(1165)}), listed({listed({TX(1122), Value(14.0), Value(24.0), made(SHAPE(180), {TX(1279), TX(1369), Value((-24.0))})}), listed({TX(499), Value(2.0), Value(3.0)}), listed({TX(1121), Value(3.0), Value(5.0), made(SHAPE(181), {TX(1074)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20274, uint32_t(3)); })}; call(P15_17308, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1370), Value(0.0), made(SHAPE(266), {JP_17316, listed({TX(1116), TX(272), TX(1125)}), TX(55), Value(3.4), Value(false)}), Value(function(w1515, "", 1, {}, 0))}; call(P15_17308, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20276[] = {TX(1371), Value(0.0), made(SHAPE(267), {MO_17317, listed({TX(1125), TX(1116), TX(501)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1516, "", 1, {moonhop_17318}, 0))}; call(P15_17308, undefined, t20276, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1372), Value(1.0), made(SHAPE(268), {MO_17317, TX(1116), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17308, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1373), Value(1.0), made(SHAPE(268), {MO_17317, TX(1116), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17308, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1374), Value(0.0), made(SHAPE(268), {MO_17317, listed({TX(1116), TX(1125), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20280[] = {TX(1119), listed({listed({TX(1235), Value(4.0), Value(7.0)}), listed({TX(1375), Value(4.0), Value(6.0), made(SHAPE(181), {TX(178)})}), listed({TX(1376), Value(4.0), Value(6.0), made(SHAPE(181), {TX(1139)})}), listed({TX(925), Value(2.0), Value(3.0)})}), made(SHAPE(269), {made(SHAPE(270), {Value(0.8)})})}; call(G.steps_2125, undefined, t20280, uint32_t(3)); })}; call(P15_17308, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1377), Value(0.0), made(SHAPE(268), {MO_17317, listed({TX(501), TX(1125)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17308, undefined, t20281, uint32_t(4)); });
return undefined;
}
// function 64747
Value w1487(const Call& c) { (void)c;     Value a2_17659 = c[0]; 
return ({ const Value t22352 = ({ 0.0; undefined; }); set(a2_17659, NM(84), t22352, SITE(14221)); t22352; });
}
// function 64911
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17722 = c[0]; 
Value a2_17723 = ({ const Value t22751 = S44_17722; ({ const Value t22752[] = {TX(1119)}; invoke(t22751, NM(1129), SITE(14465), t22752, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22753 = a2_17723; ({ const Value t22754[] = {Value((num(get(S44_17722, NM(7), SITE(14466))) - 0.5)), get(S44_17722, NM(493), SITE(14467)), made(SHAPE(270), {Value(0.8)})}; invoke(t22753, NM(1127), SITE(14468), t22754, uint32_t(3)); }); })});
(void)({ const Value t22755 = S44_17722; ({ const Value t22756[] = {TX(1513), get(S44_17722, NM(7), SITE(14469)), get(S44_17722, NM(493), SITE(14470)), Value(200.0), made(SHAPE(279), {({ const Value t22757 = S44_17722; ({ const Value t22758[] = {TX(1284), TX(1514), TX(1283)}; invoke(t22757, NM(1128), SITE(14471), t22758, uint32_t(3)); }); })})}; invoke(t22755, NM(1140), SITE(14472), t22756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22759 = a2_17723; ({ const Value t22760[] = {TX(1129), Value(3.0)}; invoke(t22759, NM(1131), SITE(14473), t22760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22761 = a2_17723; ({ const Value t22762[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t22761, NM(1131), SITE(14474), t22762, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22763 = a2_17723; ({ const Value t22764[] = {Value(0.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22763, NM(143), SITE(14475), t22764, uint32_t(2)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 64987
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17740 = c[0]; Value c2_17741 = c[1]; Value r4_17742 = c[2]; 
(void)(co_await Each{({ const Value t22842 = c2_17741; ({ const Value t22843[] = {Value(({ Value t22844 = get(r4_17742, NM(7), SITE(14526)); (num(t22844) - (num(get(r4_17742, NM(370), SITE(14527))) * 0.55)); })), get(r4_17742, NM(493), SITE(14528)), made(SHAPE(281), {Value(true)})}; invoke(t22842, NM(1127), SITE(14529), t22843, uint32_t(3)); }); })});
(void)({ const double t22846 = (({ Value t22845 = get(r4_17742, NM(7), SITE(14530)); less(t22845, get(c2_17741, NM(7), SITE(14531)), 1); }) ? 1.0 : (-1.0)); set(c2_17741, NM(370), Value(t22846), SITE(14532)); t22846; });
(void)({ const Value t22847 = get(c2_17741, NM(370), SITE(14533)); set(r4_17742, NM(370), t22847, SITE(14534)); t22847; });
(void)({ const Value t22848 = S44_17740; ({ const Value t22849[] = {TX(1516), Value((-16.0)), r4_17742}; invoke(t22848, NM(1113), SITE(14535), t22849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22850 = S44_17740; ({ const Value t22851[] = {({ const Value t22852 = c2_17741; ({ const Value t22853[] = {TX(1517), Value(3.0)}; invoke(t22852, NM(1131), SITE(14536), t22853, uint32_t(2)); }); }), ({ const Value t22854 = r4_17742; ({ const Value t22855[] = {TX(1518), Value(3.0)}; invoke(t22854, NM(1131), SITE(14537), t22855, uint32_t(2)); }); })}; invoke(t22850, NM(292), SITE(14538), t22851, uint32_t(2)); }); })});
(void)({ const Value t22857 = ({ const Value t22856 = TX(1518); set(r4_17742, NM(361), t22856, SITE(14539)); t22856; }); set(r4_17742, NM(723), t22857, SITE(14540)); t22857; });
(void)({ const double t22858 = 0.0; set(r4_17742, NM(896), Value(t22858), SITE(14541)); t22858; });
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65048
Value w1534(const Call& c) { (void)c;     Value a2_17763 = c[0]; 
return ({ const Value t23049 = a2_17763; ({ const Value t23050[] = {TX(1427), Value(6.0)}; invoke(t23049, NM(1131), SITE(14639), t23050, uint32_t(2)); }); });
}
// function 65501
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17874 = c.fn->held_()[0]; Box* c2_17878 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_17876 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24097 = S44_17874; ({ const Value t24098[] = {Value(0.4)}; invoke(t24097, NM(1069), SITE(15367), t24098, uint32_t(1)); }); })});
(void)({ const bool t24099 = false; set(c2_17878->v, NM(1158), Value(t24099), SITE(15368)); t24099; });
if (truthy(get(c2_17878->v, NM(664), SITE(15369)))) {
(void)(co_await Each{({ const Value t24100 = c2_17878->v; ({ const Value t24101[] = {D11_17876, get(G.Z_2151, NM(496), SITE(15370)), made(SHAPE(281), {Value(true)})}; invoke(t24100, NM(1127), SITE(15371), t24101, uint32_t(3)); }); })});
}
(void)({ const Value t24102 = D11_17876; set(c2_17878->v, NM(7), t24102, SITE(15372)); t24102; });
(void)({ Value t24104 = c2_17878->v; ({ const Value t24103 = get(G.Z_2151, NM(496), SITE(15373)); set(t24104, NM(493), t24103, SITE(15374)); t24103; }); });
(void)({ const double t24105 = (-1.0); set(c2_17878->v, NM(370), Value(t24105), SITE(15375)); t24105; });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66071
Value w1646(const Call& c) { (void)c;   const Value S44_18013 = c.fn->held_()[0];  Value m3_18020 = c[0]; Value i_18021 = c[1]; 
(void)({ const Value t25247 = TX(1032); set(m3_18020, NM(1152), t25247, SITE(16191)); t25247; });
(void)({ const double t25248 = 1.0; set(m3_18020, NM(990), Value(t25248), SITE(16192)); t25248; });
if (less(i_18021, Value(3.0), 0)) {
{
(void)({ const double t25249 = (equal(i_18021, Value(1.0)) ? 2.35 : 1.0); set(m3_18020, NM(145), Value(t25249), SITE(16193)); t25249; });
(void)({ const Value t25250 = get(S44_18013, NM(493), SITE(16194)); set(m3_18020, NM(493), t25250, SITE(16195)); t25250; });
}
}
return undefined;
}
// bought 67579
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18515 = c[0]; Value a2_18516 = c[1]; Value car3_18517 = c[2]; 
Value k_18518 = ({ const Value t28239 = S44_18515; ({ const Value t28240[] = {TX(1074), TX(1739), TX(780), TX(1566), TX(496), TX(305), TX(1074), TX(1139), TX(1740)}; invoke(t28239, NM(1128), SITE(18104), t28240, uint32_t(9)); }); });
if (equal(k_18518, TX(1739))) {
{
const Value t28242 = listOf(({ const Value t28241[] = {S44_18515}; call(G.snack_2159, undefined, t28241, uint32_t(1)); })); Value has10_18519 = element(t28242, 0.0); Value pose4_18520 = element(t28242, 1.0);
(void)({ const Value t28243 = has10_18519; set(a2_18516, NM(84), t28243, SITE(18105)); t28243; });
(void)({ const Value t28246 = ({ const Value t28244 = S44_18515; ({ const Value t28245[] = {TX(809), TX(887), TX(1299), TX(865)}; invoke(t28244, NM(1128), SITE(18106), t28245, uint32_t(4)); }); }); set(a2_18516, NM(512), t28246, SITE(18107)); t28246; });
if (truthy(({ const Value t28247 = S44_18515; ({ const Value t28248[] = {Value(0.6)}; invoke(t28247, NM(124), SITE(18108), t28248, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28249 = a2_18516; ({ const Value t28250[] = {pose4_18520, ({ const Value t28251 = S44_18515; ({ const Value t28252[] = {Value(5.0), Value(14.0)}; invoke(t28251, NM(126), SITE(18109), t28252, uint32_t(2)); }); })}; invoke(t28249, NM(1131), SITE(18110), t28250, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18518, TX(1074))) {
{
(void)({ const Value t28253 = TX(1074); set(a2_18516, NM(84), t28253, SITE(18111)); t28253; });
(void)(co_await Each{({ const Value t28254 = a2_18516; ({ const Value t28255[] = {TX(1121), ({ const Value t28256 = S44_18515; ({ const Value t28257[] = {Value(4.0), Value(12.0)}; invoke(t28256, NM(126), SITE(18112), t28257, uint32_t(2)); }); })}; invoke(t28254, NM(1131), SITE(18113), t28255, uint32_t(2)); }); })});
if (truthy(({ const Value t28258 = S44_18515; ({ const Value t28259[] = {Value(0.12)}; invoke(t28258, NM(124), SITE(18114), t28259, uint32_t(1)); }); }))) {
{
(void)({ const Value t28260 = S44_18515; ({ const Value t28261[] = {TX(1440), Value((-24.0)), a2_18516}; invoke(t28260, NM(1113), SITE(18115), t28261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28262 = a2_18516; ({ const Value t28263[] = {TX(1133), Value(2.4)}; invoke(t28262, NM(1131), SITE(18116), t28263, uint32_t(2)); }); })});
(void)({ const Value t28264 = S44_18515; ({ const Value t28265[] = {TX(1449), add(get(a2_18516, NM(7), SITE(18117)), Value(0.2)), get(a2_18516, NM(493), SITE(18118)), Value(60.0), made(SHAPE(286), {Value(0.2)})}; invoke(t28264, NM(1140), SITE(18119), t28265, uint32_t(5)); }); });
(void)({ const Value t28266 = ({ 0.0; undefined; }); set(a2_18516, NM(84), t28266, SITE(18120)); t28266; });
}
}
}
} else {
if (equal(k_18518, TX(780))) {
(void)({ const double t28267 = 1.0; set(a2_18516, NM(508), Value(t28267), SITE(18121)); t28267; });
} else {
if (equal(k_18518, TX(1566))) {
{
(void)({ const Value t28268 = TX(1566); set(a2_18516, NM(84), t28268, SITE(18122)); t28268; });
}
} else {
if (equal(k_18518, TX(496))) {
(void)({ const Value t28269 = TX(1259); set(a2_18516, NM(84), t28269, SITE(18123)); t28269; });
} else {
if (equal(k_18518, TX(1139))) {
{
(void)({ const Value t28270 = TX(1139); set(a2_18516, NM(84), t28270, SITE(18124)); t28270; });
(void)(co_await Each{({ const Value t28271 = a2_18516; ({ const Value t28272[] = {TX(1381), ({ const Value t28273 = S44_18515; ({ const Value t28274[] = {Value(3.0), Value(7.0)}; invoke(t28273, NM(126), SITE(18125), t28274, uint32_t(2)); }); })}; invoke(t28271, NM(1131), SITE(18126), t28272, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28277 = equal(k_18518, TX(1740)); !t28277 ? Value(t28277) : ({ const Value t28275 = S44_18515; ({ const Value t28276[] = {Value(0.4)}; invoke(t28275, NM(124), SITE(18127), t28276, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28278 = TX(1740); set(a2_18516, NM(84), t28278, SITE(18128)); t28278; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28279 = a2_18516; ({ const Value t28280[] = {add(get(car3_18517, NM(7), SITE(18129)), Value(0.3)), get(car3_18517, NM(271), SITE(18130)), made(SHAPE(277), {Value(false)})}; invoke(t28279, NM(1127), SITE(18131), t28280, uint32_t(3)); }); })});
(void)({ const Value t28281 = ({ 0.0; undefined; }); set(a2_18516, NM(84), t28281, SITE(18132)); t28281; });
(void)({ const double t28282 = 0.0; set(a2_18516, NM(508), Value(t28282), SITE(18133)); t28282; });
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68833
static Sleeper g1831(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18600 = c[0]; 
Value l_18601 = ({ const Value t28776[] = {S44_18600, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group5_2164, undefined, t28776, uint32_t(3)); }); Value m3_18602 = ({ const Value t28777 = S44_18600; ({ const Value t28778[] = {TX(1342), TX(13)}; invoke(t28777, NM(1129), SITE(18444), t28778, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28779 = S44_18600; ({ Arr* t28780 = array(2); t28780->push(({ const Value t28781 = m3_18602; ({ const Value t28782[] = {Value((num(get(S44_18600, NM(7), SITE(18445))) - 3.2)), get(S44_18600, NM(493), SITE(18446)), G.slow3_2163}; invoke(t28781, NM(1127), SITE(18447), t28782, uint32_t(3)); }); })); spread(t28780, ({ const Value t28783 = l_18601; ({ const Value t28784[] = {Value(function(w1832, "", 2, {S44_18600}, 2))}; invoke(t28783, NM(16), SITE(18448), t28784, uint32_t(1)); }); })); const Value t28780r = invoke(t28779, NM(292), SITE(18449), t28780->a, uint32_t(t28780->n)); keep(t28780); t28780r; }); })});
(void)({ const double t28785 = 1.0; set(m3_18602, NM(370), Value(t28785), SITE(18450)); t28785; });
Value far8_18603 = ({ const Value t28786 = l_18601; ({ const Value t28787[] = {Value(function(w1833, "", 2, {S44_18600}, 2))}; invoke(t28786, NM(16), SITE(18451), t28787, uint32_t(1)); }); });
for (Walk t28788(far8_18603); t28788.next();) { const Value t28789 = listOf(t28788.now()); Value a2_18609 = element(t28789, 0.0); Value x_18610 = element(t28789, 1.0);
{
(void)(co_await Each{({ const Value t28790[] = {S44_18600, a2_18609, x_18610, Value(0.5)}; call(G.bound_7505, undefined, t28790, uint32_t(4)); })});
(void)({ const double t28791 = (-1.0); set(a2_18609, NM(370), Value(t28791), SITE(18452)); t28791; });
(void)(co_await Each{({ const Value t28792 = a2_18609; ({ const Value t28793[] = {TX(1236), Value(1.4)}; invoke(t28792, NM(1131), SITE(18453), t28793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28794 = m3_18602; ({ const Value t28795[] = {TX(1428), Value(2.0)}; invoke(t28794, NM(1131), SITE(18454), t28795, uint32_t(2)); }); })});
const Value t28798 = listOf(element(({ const Value t28796 = far8_18603; ({ const Value t28797[] = {Value(function(w1834, "", 2, {}, 2))}; invoke(t28796, NM(78), SITE(18455), t28797, uint32_t(1)); }); }), 0.0)); Value w_18604 = element(t28798, 0.0);
(void)(co_await Each{({ const Value t28799 = S44_18600; ({ const Value t28800[] = {({ const Value t28801 = w_18604; ({ const Value t28802[] = {TX(286), Value(2.4)}; invoke(t28801, NM(1131), SITE(18456), t28802, uint32_t(2)); }); }), ({ const Value t28803 = m3_18602; ({ const Value t28804[] = {TX(1261), Value(2.0)}; invoke(t28803, NM(1131), SITE(18457), t28804, uint32_t(2)); }); })}; invoke(t28799, NM(292), SITE(18458), t28800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28805 = S44_18600; ({ Arr* t28806 = array(2); t28806->push(({ const Value t28807 = m3_18602; ({ const Value t28808[] = {Value(1.0), G.slow3_2163}; invoke(t28807, NM(143), SITE(18459), t28808, uint32_t(2)); }); })); spread(t28806, ({ const Value t28809 = l_18601; ({ const Value t28810[] = {Value(function(w1835, "", 1, {}, 2))}; invoke(t28809, NM(16), SITE(18460), t28810, uint32_t(1)); }); })); const Value t28806r = invoke(t28805, NM(292), SITE(18461), t28806->a, uint32_t(t28806->n)); keep(t28806); t28806r; }); })});
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 74429
bool f1987(double l_19909, Value r4_19910, Value stay_19867, Value carX_19860, double half0_19881, Value box11_19849, Value right2_19850) { 
return (truthy(stay_19867) ? (less(r4_19910, Value((num(carX_19860) - half0_19881)), 1) && less(Value(l_19909), add(carX_19860, Value(half0_19881)), 0)) : (less(r4_19910, get(box11_19849, NM(7), SITE(20659)), 1) && less(Value(l_19909), right2_19850, 0)));
}
// wake7 74430
Value f1988(Value r4_19911, Value H7_19861, bool begun_19871, bool swift_19880, Value a2_19862, Value stay_19867, Value STILL2_19870, Value da_19869, Value dz_19854) { Globals& G = *now_; 
bool alive2_19912 = ({ Value t32070 = ({ Value t32069 = get(H7_19861, NM(1015), SITE(20660)); element(t32069, get(r4_19911, NM(1283), SITE(20661))); }); less(t32070, Value((num(get(H7_19861, NM(639), SITE(20662))) - 2.0)), 3); });
if (!(begun_19871 || ((swift_19880 && less(element(a2_19862, get(r4_19911, NM(83), SITE(20663))), Value(0.015), 1)) && !alive2_19912))) {
return undefined;
}
Value p_19913 = get(f1984(r4_19911, MISSING, stay_19867, STILL2_19870, da_19869, dz_19854, H7_19861), NM(124), SITE(20664));
if ((less(p_19913, Value(0.72), 1) || less(p_19913, Value(0.12), 0))) {
{
(void)({ Value t32076 = get(H7_19861, NM(1304), SITE(20669)); Value t32077 = get(r4_19911, NM(1283), SITE(20670)); ({ const double t32075 = (num(({ Value t32074 = add(({ const Value t32072 = ({ Value t32071 = get(H7_19861, NM(1304), SITE(20665)); element(t32071, get(r4_19911, NM(1283), SITE(20666))); }); truthy(t32072) ? t32072 : Value(0.0); }), Value(1.2)); add(t32074, Value((0.1 * num(({ const Value t32073[] = {get(H7_19861, NM(492), SITE(20667)), Value(3151.0), get(r4_19911, NM(1283), SITE(20668))}; call(G.hash_268, undefined, t32073, uint32_t(3)); }))))); })) - num(p_19913)); put(t32076, t32077, Value(t32075)); t32075; }); });
(void)({ const Value t32078 = get(stay_19867, NM(855), SITE(20671)); ({ const Value t32079[] = {Value(({ double t32080 = (num(get(r4_19911, NM(1283), SITE(20672))) * 4.0); (t32080 + double(i32(num(get(f1984(r4_19911, MISSING, stay_19867, STILL2_19870, da_19869, dz_19854, H7_19861), NM(126), SITE(20673)))) & i32(3.0))); }))}; invoke(t32078, NM(115), SITE(20674), t32079, uint32_t(1)); }); });
}
}
return undefined;
}
// filled3 80002
Value f2175(Value on14_21262, Value Q6_21151, Value c2_21139, Value PX_21140, Value X0_21153, Value dX_21155, Box* mid6_21179, Value PY_21141, Value H7_21157, Value css12_21143, Value M7_21152, Value bare6_21165, Value mixc18_21144, Value L5_21145) { 
for (Walk t34462(listed({listed({Value((-1.0)), Value(1.0)})})); t34462.next();) { const Value t34463 = listOf(t34462.now()); Value b_21263 = element(t34463, 0.0); Value a2_21264 = element(t34463, 1.0);
{
Box* l_21265 = box(Value(array()));

{ double i_21272 = 0.0;
for (; less(Value(i_21272), M7_21152, 2); (i_21272 = (i_21272 + 1.0))) {
if (truthy(({ const Value t34466 = ({ const Value t34465[] = {element(Q6_21151, i_21272)}; call(on14_21262, undefined, t34465, uint32_t(1)); }); !truthy(t34466) ? t34466 : Value(!truthy(element(bare6_21165, i_21272))); }))) {
(void)({ const Value t34467 = l_21265->v; ({ const Value t34468[] = {Value(i_21272)}; invoke(t34467, NM(2), SITE(22197), t34468, uint32_t(1)); }); });
} else {
(void)f2177(l_21265, c2_21139, PX_21140, X0_21153, dX_21155, mid6_21179, Q6_21151, a2_21264, PY_21141, H7_21157, b_21263, css12_21143, mixc18_21144, L5_21145);
}
} }
(void)f2177(l_21265, c2_21139, PX_21140, X0_21153, dX_21155, mid6_21179, Q6_21151, a2_21264, PY_21141, H7_21157, b_21263, css12_21143, mixc18_21144, L5_21145);
}
}
return undefined;
}
// in2 80046
double f2192(Value q2_21306) { Globals& G = *now_; 
return (num(({ const Value t34502[] = {q2_21306}; call(G.base_295, undefined, t34502, uint32_t(1)); })) - 2.0);
}
// function 85531
Value w2499(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41781 = c2_22012->v; invoke(t41781, NM(204), SITE(26431), nullptr, uint32_t(0)); });
}
// function 86111
Value w2546(const Call& c) { (void)c;   const Value st6_22015 = c.fn->held_()[0]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22288 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22290 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22294 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42569 = st6_22015; ({ const Value t42570[] = {c2_22012->v, myX_22289->v, carY_22288->v, me_22277->v, pitch_22290->v, mine7_22294->v}; invoke(t42569, NM(1137), SITE(26941), t42570, uint32_t(6)); }); });
}
// function 81977
Value w2604(const Call& c) { (void)c;     Value l_24699 = c[0]; 
return ({ const Value t43153 = ({ const Value t43151 = ({ const Value t43150 = l_24699; invoke(t43150, NM(328), SITE(27248), nullptr, uint32_t(0)); }); ({ const Value t43152[] = {TX(255)}; invoke(t43151, NM(20), SITE(27249), t43152, uint32_t(1)); }); }); invoke(t43153, NM(79), SITE(27250), nullptr, uint32_t(0)); });
}
// function 86508
Value w2694(const Call& c) { (void)c;   const Value T7_25134 = c.fn->held_()[0]; const double y_25126 = num(c.fn->held_()[1]); const double up6_25136 = num(c.fn->held_()[2]);  Value a2_25158 = c[0]; 
return ({ const Value t43667 = listed({get(T7_25134, NM(368), SITE(27612)), get(T7_25134, NM(369), SITE(27613))}); ({ const Value t43668[] = {Value(function(w2695, "", 1, {Value(y_25126), Value(up6_25136), a2_25158}, 2))}; invoke(t43667, NM(16), SITE(27614), t43668, uint32_t(1)); }); });
}
// wash2 90169
Value f2794(Value K2_25752, Value Y_25753, Value i0_25754, Value N8_25755, Value x02_25756, Value dx_25757, Value SP_25758) { Globals& G = *now_; 
const Value t44916 = K2_25752; needObject(t44916); Value c2_25759 = get(t44916, NM(186), SITE(28507)); Value css12_25760 = get(t44916, NM(555), SITE(28508)); Value mixc18_25761 = get(t44916, NM(556), SITE(28509)); Value L5_25762 = get(t44916, NM(207), SITE(28510)); Value busy3_25763 = ({ const Value t44917 = get(K2_25752, NM(450), SITE(28511)); ({ const Value t44918[] = {Value(function(w2795, "", 1, {}, 2))}; invoke(t44917, NM(70), SITE(28512), t44918, uint32_t(1)); }); }); Value sd_25765 = get(get(K2_25752, NM(500), SITE(28513)), NM(492), SITE(28514)); double z_25766 = 62.0; double m3_25767 = ({ Value t44919 = get(K2_25752, NM(116), SITE(28515)); (num(t44919) / num(add(Value(z_25766), get(K2_25752, NM(587), SITE(28516))))); }); Value wet7_25768 = ({ const Value t44920[] = {get(get(K2_25752, NM(501), SITE(28517)), NM(754), SITE(28518)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t44920, uint32_t(3)); }); Value top3_25769 = Value(array()); Value low9_25770 = Value(array());
{ double i_25787 = 0.0;
for (; less(Value(i_25787), N8_25755, 0); (i_25787 = (i_25787 + 1.0))) {
{
double X_25788 = (num(add(i0_25754, Value(i_25787))) * num(dx_25757)); double on14_25789 = ({ Value t44924 = ({ const Value t44922[] = {({ const Value t44923[] = {sd_25765, Value(1810.0), Value((X_25788 / 900.0))}; call(G.noise_269, undefined, t44923, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t44922, uint32_t(3)); }); (num(t44924) * num(f2796(X_25788, busy3_25763))); });
if ((on14_25789 < 0.05)) {
{
(void)f2798(top3_25769, c2_25759, low9_25770, css12_25760, K2_25752, z_25766, L5_25762, mixc18_25761, wet7_25768, sd_25765, m3_25767);
continue;
}
}
Value x_25790 = add(x02_25756, Value((i_25787 * num(SP_25758)))); Value y_25791 = ({ Value t44926 = element(Y_25753, i_25787); add(t44926, Value(((1.4 + (1.3 * num(({ const Value t44925[] = {sd_25765, Value(1811.0), Value((X_25788 / 46.0))}; call(G.noise_269, undefined, t44925, uint32_t(3)); })))) * m3_25767))); }); double w_25792 = ((((2.2 + (1.2 * num(({ const Value t44927[] = {sd_25765, Value(1813.0), Value((X_25788 / 31.0))}; call(G.noise_269, undefined, t44927, uint32_t(3)); })))) * m3_25767) * 0.62) * on14_25789);
(void)({ const Value t44928 = top3_25769; ({ const Value t44929[] = {listed({x_25790, y_25791, Value(X_25788), Value(on14_25789)})}; invoke(t44928, NM(2), SITE(28519), t44929, uint32_t(1)); }); });
(void)({ const Value t44930 = low9_25770; ({ const Value t44931[] = {listed({x_25790, add(add(y_25791, Value(w_25792)), Value(((0.5 * m3_25767) * on14_25789)))})}; invoke(t44930, NM(2), SITE(28520), t44931, uint32_t(1)); }); });
}
} }
(void)f2798(top3_25769, c2_25759, low9_25770, css12_25760, K2_25752, z_25766, L5_25762, mixc18_25761, wet7_25768, sd_25765, m3_25767);
return undefined;
}
// crust 91635
Value f2832(Value K2_26001) { Globals& G = *now_; 
const Value t45524 = K2_26001; needObject(t45524); Value c2_26002 = get(t45524, NM(186), SITE(28843)); Value css12_26003 = get(t45524, NM(555), SITE(28844)); Value L5_26004 = get(t45524, NM(207), SITE(28845)); Value mixc18_26005 = get(t45524, NM(556), SITE(28846)); Value sd_26006 = get(get(K2_26001, NM(500), SITE(28847)), NM(492), SITE(28848)); Value zs_26007 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on14_26008 = ({ const Value t45525[] = {K2_26001, TX(2097)}; call(G.share3_2893, undefined, t45525, uint32_t(2)); }); Value land2_26009 = get(K2_26001, NM(104), SITE(28849)); Value edge7_26010 = ({ const Value t45526[] = {({ const Value t45527 = L5_26004; ({ const Value t45528[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t45527, NM(193), SITE(28850), t45528, uint32_t(1)); }); }), get(L5_26004, NM(104), SITE(28851)), Value(0.3)}; call(mixc18_26005, undefined, t45526, uint32_t(3)); }); Value l_26011 = Value(array());

{ double e_26017 = 0.0;
for (; (e_26017 < 13.0); (e_26017 = (e_26017 + 1.0))) {
{
Value z_26018 = element(zs_26007, e_26017); double G22_26019 = (5.6 + (num(z_26018) * 0.034)); double m3_26020 = ({ Value t45530 = get(K2_26001, NM(116), SITE(28852)); (num(t45530) / num(add(z_26018, get(K2_26001, NM(587), SITE(28853))))); }); Value xl_26021 = ({ const Value t45531 = K2_26001; ({ const Value t45532[] = {get(K2_26001, NM(103), SITE(28854)), z_26018}; invoke(t45531, NM(592), SITE(28855), t45532, uint32_t(2)); }); }); double j0_26022 = (std::floor((({ Value t45533 = get(K2_26001, NM(103), SITE(28856)); (num(t45533) - (((num(xl_26021) - num(get(get(K2_26001, NM(476), SITE(28857)), NM(7), SITE(28858)))) + 20.0) / m3_26020)); }) / G22_26019)) - 1.0); double j1_26023 = (std::ceil((num(({ Value t45534 = get(K2_26001, NM(103), SITE(28859)); add(t45534, Value(((num(add(get(K2_26001, NM(595), SITE(28860)), Value(20.0))) - num(xl_26021)) / m3_26020))); })) / G22_26019)) + 1.0);
(void)({ const Value t45535 = c2_26002; invoke(t45535, NM(119), SITE(28861), nullptr, uint32_t(0)); });
double any2_26025 = 0.0;
{ double j_26028 = j0_26022;
for (; (j_26028 <= j1_26023); (j_26028 = (j_26028 + 1.0))) {
{
const Value t45538 = listOf(({ double t45537 = e_26017; f2833(t45537, j_26028, z_26018, sd_26006, zs_26007); })); Value X_26029 = element(t45538, 0.0); Value z1_26030 = element(t45538, 1.0);
if ((less(({ const Value t45539[] = {X_26029}; call(on14_26008, undefined, t45539, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26029) - num(get(K2_26001, NM(103), SITE(28862))))) > 1500.0))) {
continue;
}
const Value t45541 = listOf(({ double t45540 = e_26017; f2833(t45540, (j_26028 + 1.0), z_26018, sd_26006, zs_26007); })); Value Xb_26031 = element(t45541, 0.0); Value zb_26032 = element(t45541, 1.0); double G23_26033 = (5.6 + (num(element(zs_26007, (e_26017 + 1.0))) * 0.034)); double k_26034 = Jround(({ double t45542 = (num(X_26029) / G23_26033); (t45542 - (0.5 * double(i32((e_26017 + 1.0)) & i32(1.0)))); })); const Value t45544 = listOf(({ double t45543 = (e_26017 + 1.0); f2833(t45543, k_26034, element(zs_26007, (e_26017 + 1.0)), sd_26006, zs_26007); })); Value Xc_26035 = element(t45544, 0.0); Value zc_26036 = element(t45544, 1.0); Value x_26037 = ({ const Value t45545 = K2_26001; ({ const Value t45546[] = {X_26029, z1_26030}; invoke(t45545, NM(592), SITE(28863), t45546, uint32_t(2)); }); }); Value yy_26038 = f2834(X_26029, z1_26030, K2_26001, land2_26009);
(void)({ const Value t45547 = c2_26002; ({ const Value t45548[] = {({ const Value t45549 = K2_26001; ({ const Value t45550[] = {Xb_26031, zb_26032}; invoke(t45549, NM(592), SITE(28864), t45550, uint32_t(2)); }); }), f2834(Xb_26031, zb_26032, K2_26001, land2_26009)}; invoke(t45547, NM(326), SITE(28865), t45548, uint32_t(2)); }); });
(void)({ const Value t45551 = c2_26002; ({ const Value t45552[] = {x_26037, yy_26038}; invoke(t45551, NM(276), SITE(28866), t45552, uint32_t(2)); }); });
if ((e_26017 < 12.0)) {
(void)({ const Value t45553 = c2_26002; ({ const Value t45554[] = {({ const Value t45555 = K2_26001; ({ const Value t45556[] = {Xc_26035, zc_26036}; invoke(t45555, NM(592), SITE(28867), t45556, uint32_t(2)); }); }), f2834(Xc_26035, zc_26036, K2_26001, land2_26009)}; invoke(t45553, NM(276), SITE(28868), t45554, uint32_t(2)); }); });
}
(void)(any2_26025 = 1.0);
}
} }
if (!truthy(any2_26025)) {
continue;
}
(void)({ const Value t45559 = ({ const Value t45557[] = {edge7_26010, Value(({ double t45558 = (0.5 * (1.0 - (e_26017 / 17.0))); (t45558 * (1.0 - (num(get(K2_26001, NM(645), SITE(28869))) * 0.5))); }))}; call(css12_26003, undefined, t45557, uint32_t(2)); }); set(c2_26002, NM(289), t45559, SITE(28870)); t45559; });
(void)({ const double t45560 = Jmax(0.7, (0.12 * m3_26020)); set(c2_26002, NM(290), Value(t45560), SITE(28871)); t45560; });
(void)({ const Value t45561 = c2_26002; invoke(t45561, NM(291), SITE(28872), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26011; undefined; });
return undefined;
}
// r4 91707
Value f2841(double q2_26117, Value sd_26099, Box* g_26108, Value n3_26089) { Globals& G = *now_; 
return ({ const Value t45701[] = {sd_26099, Value((1800.0 + q2_26117)), g_26108->v, n3_26089}; call(G.hash_268, undefined, t45701, uint32_t(4)); });
}
// foot8 96944
Value f2950(Value K4_26857, Value P16_26858, Value q3_26859, double H7_26843, double W9_26841) { Globals& G = *now_; 
return ({ const Value t47335[] = {K4_26857, P16_26858, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_26843 * 0.7))}), listed({Value(W9_26841), Value((H7_26843 * 0.7))}), listed({Value(W9_26841), Value(0.0)})}), q3_26859, Value(0.5)}; call(G.LIT5_2916, undefined, t47335, uint32_t(5)); });
}
// oldhouse 103602
Value f3179(Value K2_28659, Value P15_28660, Value r4_28661, Value mat5_28662, double i_28663, double W9_28664, double X_28665) { Globals& G = *now_; 
const Value t51126 = K2_28659; needObject(t51126); Value L5_28666 = get(t51126, NM(207), SITE(32188)); bool big4_28667 = less(get(P15_28660, NM(302), SITE(32189)), Value(5.0), 1); double w_28668 = (W9_28664 + 0.03); double t_28669 = Jmod((Jmod(num(get(get(K2_28659, NM(268), SITE(32190)), NM(174), SITE(32191))), 24.0) + 24.0), 24.0); bool open11_28670 = ((t_28669 > 6.5) && less(Value(t_28669), add(Value(21.6), ({ const Value t51127[] = {Value(5.0)}; call(r4_28661, undefined, t51127, uint32_t(1)); })), 0)); double kind3_28671 = (less(({ const Value t51130[] = {Value(1.0)}; call(r4_28661, undefined, t51130, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51129[] = {Value(1.0)}; call(r4_28661, undefined, t51129, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51128[] = {Value(1.0)}; call(r4_28661, undefined, t51128, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28672 = ({ const Value t51131[] = {({ Value t51133 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51133, double(i32((num(({ const Value t51132[] = {Value(2.0)}; call(r4_28661, undefined, t51132, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28662, undefined, t51131, uint32_t(1)); }); Value tile2_28673 = ({ const Value t51134[] = {({ Value t51136 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51136, double(i32((num(({ const Value t51135[] = {Value(3.0)}; call(r4_28661, undefined, t51135, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28662, undefined, t51134, uint32_t(1)); });

if ((kind3_28671 == 0.0)) {
{
Value wall6_28683 = ({ const Value t51137[] = {({ Value t51139 = G.OCHRE_3269; element(t51139, double(i32((num(({ const Value t51138[] = {Value(4.0)}; call(r4_28661, undefined, t51138, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28662, undefined, t51137, uint32_t(1)); });
(void)({ const Value t51140 = P15_28660; ({ const Value t51141[] = {Value(0.0), Value(0.0), Value(w_28668), Value(6.3), wall6_28683}; invoke(t51140, NM(476), SITE(32192), t51141, uint32_t(5)); }); });
(void)f3180(0.5, (w_28668 - 0.5), 2.6, P15_28660, open11_28670, K2_28659, L5_28666, wood5_28672, i_28663, mat5_28662, big4_28667, r4_28661, X_28665, w_28668);
(void)({ const Value t51142 = P15_28660; ({ const Value t51143[] = {Value((-0.05)), Value(2.95), Value((w_28668 + 0.1)), Value(0.3), wood5_28672}; invoke(t51142, NM(476), SITE(32193), t51143, uint32_t(5)); }); });
(void)f3178(K2_28659, P15_28660, 0.0, w_28668, 3.15, 0.55, 0.5, tile2_28673, false);
(void)({ const Value t51144[] = {K2_28659, P15_28660, Value((w_28668 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28672, ({ const Value t51145[] = {Value(20.0)}; call(r4_28661, undefined, t51145, uint32_t(1)); }), Value(big4_28667)}; call(G.louvre_3273, undefined, t51144, uint32_t(9)); });
(void)({ const Value t51146[] = {K2_28659, P15_28660, Value((w_28668 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28672, ({ const Value t51147[] = {Value(21.0)}; call(r4_28661, undefined, t51147, uint32_t(1)); }), Value(big4_28667)}; call(G.louvre_3273, undefined, t51146, uint32_t(9)); });
if (less(({ const Value t51148[] = {Value(6.0)}; call(r4_28661, undefined, t51148, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51149 = P15_28660; ({ const Value t51150[] = {Value(0.2), Value(3.8), Value((w_28668 - 0.4)), Value(0.12), wood5_28672}; invoke(t51149, NM(476), SITE(32194), t51150, uint32_t(5)); }); });
(void)({ const Value t51151 = P15_28660; ({ const Value t51152[] = {({ Arr* t51153 = array(2); t51153->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28668 - 0.2)), Value(4.55)})})); spread(t51153, ({ const Value t51154 = global(NM(122), SITE(32195)); ({ const Value t51155[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3182, "", 2, {Value(w_28668)}, 2))}; invoke(t51154, NM(123), SITE(32196), t51155, uint32_t(2)); }); })); Value{t51153}; }), wood5_28672, Value(0.9)}; invoke(t51151, NM(210), SITE(32197), t51152, uint32_t(3)); }); });
}
}
(void)f3178(K2_28659, P15_28660, 0.0, w_28668, 6.2, 1.9, 0.55, tile2_28673, big4_28667);
if (less(({ const Value t51156[] = {Value(7.0)}; call(r4_28661, undefined, t51156, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51157[] = {K2_28659, P15_28660, Value((less(({ const Value t51158[] = {Value(8.0)}; call(r4_28661, undefined, t51158, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28668 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28663) & i32(63.0))), mat5_28662}; call(G.bougain_3271, undefined, t51157, uint32_t(8)); });
}
{ double e_28686 = 0.0;
for (; (e_28686 < 3.0); (e_28686 = (e_28686 + 1.0))) {
if (less(({ const Value t51160[] = {Value(i_28663), Value(e_28686), Value(9.0)}; call(G.hash_268, undefined, t51160, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51161[] = {K2_28659, P15_28660, Value((w_28668 * (0.2 + (0.3 * e_28686)))), Value(2.55), ({ Value t51163 = G.NEON3_3169; element(t51163, ({ Value t51162 = G.SILK_3270; element(t51162, Jmod(double(i32((i_28663 + e_28686)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51161, uint32_t(5)); });
}
} }
if ((big4_28667 && less(({ const Value t51164[] = {Value(9.0)}; call(r4_28661, undefined, t51164, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51165 = P15_28660; ({ const Value t51166[] = {Value((w_28668 * 0.28)), Value(3.36), Value((w_28668 * 0.44)), Value(0.5), ({ const Value t51167[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28662, undefined, t51167, uint32_t(1)); })}; invoke(t51165, NM(476), SITE(32198), t51166, uint32_t(5)); }); });
(void)({ const Value t51168 = P15_28660; ({ const Value t51169[] = {({ Value t51171 = listed({TX(2199), TX(2200), TX(2201), TX(2202), TX(2203), TX(2204)}); element(t51171, double(i32((num(({ const Value t51170[] = {Value(10.0)}; call(r4_28661, undefined, t51170, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28668 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51172 = K2_28659; ({ const Value t51173[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51172, NM(555), SITE(32199), t51173, uint32_t(2)); }); })}; invoke(t51168, NM(39), SITE(32200), t51169, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28671 == 1.0)) {
{
Value wall6_28687 = ({ const Value t51174[] = {({ Value t51176 = G.WASH_3222; element(t51176, double(i32((num(({ const Value t51175[] = {Value(4.0)}; call(r4_28661, undefined, t51175, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28662, undefined, t51174, uint32_t(1)); }); Value pale2_28688 = ({ const Value t51177[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28662, undefined, t51177, uint32_t(1)); }); Value sh4_28689 = ({ const Value t51178[] = {({ Value t51180 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51180, double(i32((num(({ const Value t51179[] = {Value(5.0)}; call(r4_28661, undefined, t51179, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28662, undefined, t51178, uint32_t(1)); });
(void)({ const Value t51181 = P15_28660; ({ const Value t51182[] = {Value(0.0), Value(0.0), Value(w_28668), Value(8.1), wall6_28687}; invoke(t51181, NM(476), SITE(32201), t51182, uint32_t(5)); }); });
(void)f3180(0.7, (w_28668 - 0.7), 2.7, P15_28660, open11_28670, K2_28659, L5_28666, wood5_28672, i_28663, mat5_28662, big4_28667, r4_28661, X_28665, w_28668);
(void)({ const Value t51183 = P15_28660; ({ const Value t51184[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28668 / 2.0)), Value(3.4)}), listed({Value((w_28668 - 0.5)), Value(3.3), Value((w_28668 - 0.45)), Value(2.6)}), listed({Value((w_28668 - 0.45)), Value(0.0)}), listed({Value(w_28668), Value(0.0)}), listed({Value(w_28668), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28687}; invoke(t51183, NM(747), SITE(32202), t51184, uint32_t(2)); }); });
(void)({ const Value t51185 = P15_28660; ({ const Value t51186[] = {Value((-0.05)), Value(3.65), Value((w_28668 + 0.1)), Value(0.25), pale2_28688}; invoke(t51185, NM(476), SITE(32203), t51186, uint32_t(5)); }); });
{ double e_28690 = 0.0;
for (; (e_28690 < 3.0); (e_28690 = (e_28690 + 1.0))) {
{
double a2_28691 = (w_28668 * (0.13 + (0.27 * e_28690))); Value q2_28692 = ({ const Value t51188[] = {Value((20.0 + e_28690))}; call(r4_28661, undefined, t51188, uint32_t(1)); });
(void)({ const Value t51189 = P15_28660; ({ const Value t51190[] = {Value(a2_28691), Value(4.0), Value((w_28668 * 0.2)), Value(0.7), ({ const Value t51191[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28663, 3.0) + ((Jmod(i_28663, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28662, undefined, t51191, uint32_t(1)); })}; invoke(t51189, NM(476), SITE(32204), t51190, uint32_t(5)); }); });
(void)({ const Value t51192 = P15_28660; ({ const Value t51193[] = {listed({listed({Value(a2_28691), Value(4.7)}), listed({Value(a2_28691), Value(6.3)}), listed({Value(a2_28691), Value(6.95), Value((a2_28691 + (w_28668 * 0.1))), Value(7.0)}), listed({Value((a2_28691 + (w_28668 * 0.2))), Value(6.95), Value((a2_28691 + (w_28668 * 0.2))), Value(6.3)}), listed({Value((a2_28691 + (w_28668 * 0.2))), Value(4.7)})}), (less(q2_28692, Value(0.5), 0) ? ({ const Value t51194[] = {K2_28659, Value((num(q2_28692) * 2.0))}; call(G.pane7_3173, undefined, t51194, uint32_t(2)); }) : sh4_28689)}; invoke(t51192, NM(747), SITE(32205), t51193, uint32_t(2)); }); });
if (big4_28667) {
(void)({ const Value t51195 = P15_28660; ({ const Value t51196[] = {({ Arr* t51197 = array(2); t51197->push(listed({listed({Value((a2_28691 + (w_28668 * 0.1))), Value(4.7)}), listed({Value((a2_28691 + (w_28668 * 0.1))), Value(7.0)})})); spread(t51197, (less(q2_28692, Value(0.5), 0) ? Value(array()) : ({ const Value t51198 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51199[] = {Value(function(w3183, "", 1, {Value(a2_28691), Value(w_28668)}, 2))}; invoke(t51198, NM(16), SITE(32206), t51199, uint32_t(1)); }); }))); Value{t51197}; }), ({ const Value t51200[] = {K2_28659, Value(0.28)}; call(G.shade7_3255, undefined, t51200, uint32_t(2)); }), Value(0.6)}; invoke(t51195, NM(210), SITE(32207), t51196, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51201 = P15_28660; ({ const Value t51202[] = {Value((-0.12)), Value(7.95), Value((w_28668 + 0.24)), Value(0.4), pale2_28688}; invoke(t51201, NM(476), SITE(32208), t51202, uint32_t(5)); }); });
if (less(({ const Value t51203[] = {Value(6.0)}; call(r4_28661, undefined, t51203, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51204 = P15_28660; ({ const Value t51205[] = {listed({listed({Value((w_28668 * 0.2)), Value(8.35)}), listed({Value((w_28668 * 0.3)), Value(9.3), Value((w_28668 / 2.0)), Value(9.4)}), listed({Value((w_28668 * 0.7)), Value(9.3), Value((w_28668 * 0.8)), Value(8.35)})}), wall6_28687}; invoke(t51204, NM(747), SITE(32209), t51205, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51206 = P15_28660; ({ const Value t51207[] = {Value(0.0), Value(8.35), Value(w_28668), Value(0.7), wall6_28687}; invoke(t51206, NM(476), SITE(32210), t51207, uint32_t(5)); }); });
{ double e_28694 = 0.0;
for (; (e_28694 < 5.0); (e_28694 = (e_28694 + 1.0))) {
(void)({ const Value t51209 = P15_28660; ({ const Value t51210[] = {Value((0.3 + ((e_28694 * (w_28668 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28688, Value(false)}; invoke(t51209, NM(476), SITE(32211), t51210, uint32_t(6)); }); });
} }
}
}
(void)f3178(K2_28659, P15_28660, 0.1, (w_28668 - 0.2), 8.6, 1.1, 0.0, tile2_28673, false);
if (less(({ const Value t51211[] = {Value(7.0)}; call(r4_28661, undefined, t51211, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28695 = ({ Value t51212 = G.NEON3_3169; element(t51212, element(G.SILK_3270, (Jmod(i_28663, 6.0) + ((Jmod(i_28663, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51213(listed({Value(0.45), Value((w_28668 - 0.45))})); t51213.next();) { Value d_28696 = t51213.now();
(void)({ const Value t51214[] = {K2_28659, P15_28660, d_28696, Value(2.4), q2_28695, Value(0.34)}; call(G.silk_3272, undefined, t51214, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28671 == 2.0)) {
{
(void)({ const Value t51215 = P15_28660; ({ const Value t51216[] = {Value(0.0), Value(0.0), Value(w_28668), Value(2.9), ({ const Value t51217[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28662, undefined, t51217, uint32_t(1)); })}; invoke(t51215, NM(476), SITE(32212), t51216, uint32_t(5)); }); });
(void)f3180(0.4, (w_28668 - 0.4), 2.3, P15_28660, open11_28670, K2_28659, L5_28666, wood5_28672, i_28663, mat5_28662, big4_28667, r4_28661, X_28665, w_28668);
(void)f3178(K2_28659, P15_28660, (-0.1), (w_28668 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51218[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28662, undefined, t51218, uint32_t(1)); }), big4_28667);
if (big4_28667) {
{ double e_28697 = 0.0;
for (; (e_28697 < 4.0); (e_28697 = (e_28697 + 1.0))) {
(void)({ const Value t51220 = P15_28660; ({ const Value t51221[] = {({ const Value t51222[] = {Value(((i_28663 * 3.0) + e_28697)), Value((w_28668 * (0.2 + (0.22 * e_28697)))), Value((3.4 + (1.1 * num(({ const Value t51223[] = {Value(i_28663), Value(e_28697)}; call(G.hash_268, undefined, t51223, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t51222, uint32_t(7)); }), ({ const Value t51224[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28662, undefined, t51224, uint32_t(1)); }), Value(false)}; invoke(t51220, NM(562), SITE(32213), t51221, uint32_t(3)); }); });
} }
}
{ double e_28698 = 0.0;
for (; (e_28698 < 2.0); (e_28698 = (e_28698 + 1.0))) {
(void)({ const Value t51226[] = {K2_28659, P15_28660, Value((w_28668 * (0.3 + (0.4 * e_28698)))), Value(2.35), ({ Value t51228 = G.NEON3_3169; element(t51228, ({ Value t51227 = G.SILK_3270; element(t51227, Jmod(double(i32((i_28663 + e_28698)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51226, uint32_t(5)); });
} }
(void)({ const Value t51229 = P15_28660; ({ const Value t51230[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28672}; invoke(t51229, NM(476), SITE(32214), t51230, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51231 = P15_28660; ({ const Value t51232[] = {Value(0.0), Value(0.0), Value(w_28668), Value(7.4), ({ const Value t51233[] = {({ Value t51235 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51235, double(i32((num(({ const Value t51234[] = {Value(30.0)}; call(r4_28661, undefined, t51234, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28662, undefined, t51233, uint32_t(1)); })}; invoke(t51231, NM(476), SITE(32215), t51232, uint32_t(5)); }); });
(void)({ const Value t51236 = P15_28660; ({ const Value t51237[] = {Value(0.0), Value(7.3), Value(w_28668), Value(0.5), ({ const Value t51238[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28662, undefined, t51238, uint32_t(1)); })}; invoke(t51236, NM(476), SITE(32216), t51237, uint32_t(5)); }); });
(void)({ const Value t51239 = P15_28660; ({ const Value t51240[] = {Value(0.1), Value(3.6), Value((w_28668 - 0.2)), Value(0.3), ({ const Value t51241[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28662, undefined, t51241, uint32_t(1)); })}; invoke(t51239, NM(476), SITE(32217), t51240, uint32_t(5)); }); });
Value sh4_28699 = ({ const Value t51242[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28662, undefined, t51242, uint32_t(1)); });
{ double e_28700 = 0.0;
for (; (e_28700 < 2.0); (e_28700 = (e_28700 + 1.0))) {
{
(void)({ const Value t51244[] = {K2_28659, P15_28660, Value((w_28668 * (0.22 + (0.42 * e_28700)))), Value(4.4), Value(0.75), Value(2.0), sh4_28699, ({ const Value t51245[] = {Value((20.0 + e_28700))}; call(r4_28661, undefined, t51245, uint32_t(1)); }), Value(big4_28667)}; call(G.louvre_3273, undefined, t51244, uint32_t(9)); });
(void)({ const Value t51246[] = {K2_28659, P15_28660, Value((w_28668 * (0.22 + (0.42 * e_28700)))), Value(0.9), Value(0.75), Value(1.9), sh4_28699, ({ const Value t51247[] = {Value((23.0 + e_28700))}; call(r4_28661, undefined, t51247, uint32_t(1)); }), Value(big4_28667)}; call(G.louvre_3273, undefined, t51246, uint32_t(9)); });
}
} }
(void)f3178(K2_28659, P15_28660, 0.3, (w_28668 - 0.6), 7.8, 1.3, 0.1, tile2_28673, big4_28667);
if (less(({ const Value t51248[] = {Value(27.0)}; call(r4_28661, undefined, t51248, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51249[] = {K2_28659, P15_28660, Value((less(({ const Value t51250[] = {Value(28.0)}; call(r4_28661, undefined, t51250, uint32_t(1)); }), Value(0.6), 0) ? (w_28668 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51251[] = {Value(29.0)}; call(r4_28661, undefined, t51251, uint32_t(1)); }))))), Value(4.0), ({ const Value t51252[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28662, undefined, t51252, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51249, uint32_t(6)); });
} else {
if (less(({ const Value t51253[] = {Value(28.0)}; call(r4_28661, undefined, t51253, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51254[] = {K2_28659, P15_28660, Value((w_28668 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28663) & i32(63.0))), mat5_28662}; call(G.bougain_3271, undefined, t51254, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// r4 105471
Value f3243(Value n3_29285, Value world_29262, Box* i_29279) { Globals& G = *now_; 
return ({ const Value t52498[] = {get(world_29262, NM(492), SITE(32862)), add(Value(2550.0), n3_29285), i_29279->v}; call(G.hash_268, undefined, t52498, uint32_t(3)); });
}
Value w3243(const Call& c) { (void)c; const Value world_29262 = c.fn->held_()[0]; Box* i_29279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3243(c[0], world_29262, i_29279)); }
// function 111250
Value w3303(const Call& c) { (void)c;   const Value world_29804 = c.fn->held_()[0];  Value q2_29825 = c[0]; 
return ({ const Value t53520 = world_29804; ({ const Value t53521[] = {q2_29825}; invoke(t53520, NM(42), SITE(33542), t53521, uint32_t(1)); }); });
}
// ring7 111660
Value f3318(double k_29942, Value c2_29924, Box* i_29938, Value PX_29929, Value q2_29939, Value PY_29930, Value H7_29940) { Globals& G = *now_; 
(void)({ const Value t53838 = c2_29924; invoke(t53838, NM(119), SITE(33676), nullptr, uint32_t(0)); });
{ double e_29943 = 0.0;
for (; (e_29943 <= 40.0); (e_29943 = (e_29943 + 1.0))) {
{
double g_29944 = ({ double t53840 = (e_29943 / 40.0); (t53840 * G.TAU45_3475); }); double w_29945 = ({ double t53841 = (1.0 + (0.1 * std::sin(num(add(Value((g_29944 * 3.0)), i_29938->v))))); (t53841 + (0.06 * std::sin(((g_29944 * 5.0) + (num(i_29938->v) * 2.0))))); }); Value z_29946 = ({ const Value t53842[] = {Value((63.2 + (((6.2 * k_29942) * w_29945) * std::sin(g_29944)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t53842, uint32_t(3)); });
(void)({ const Value t53843 = c2_29924; const Value t53844 = element(t53843, (truthy(e_29943) ? TX(257) : TX(258))); ({ const Value t53845[] = {({ const Value t53846[] = {({ Value t53847 = element(q2_29939, 0.0); add(t53847, Value((((num(element(q2_29939, 1.0)) * k_29942) * w_29945) * std::cos(g_29944)))); }), z_29946}; call(PX_29929, undefined, t53846, uint32_t(2)); }), ({ const Value t53848[] = {H7_29940, z_29946}; call(PY_29930, undefined, t53848, uint32_t(2)); })}; call(t53844, t53843, t53845, uint32_t(2)); }); });
}
} }
(void)({ const Value t53849 = c2_29924; invoke(t53849, NM(277), SITE(33677), nullptr, uint32_t(0)); });
return undefined;
}
// function 117214
Value w3462(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31113 = c.fn->held_()[0]; const Value own9_31155 = c.fn->held_()[1]; const double sd_31154 = num(c.fn->held_()[2]); const Value i_31150 = c.fn->held_()[3];  Value B14_31157 = c[0]; 
return ({ const Value t56788 = G.FRONT2_3661; const Value t56789 = element(t56788, get(Q6_31113, NM(1252), SITE(35460))); ({ const Value t56790[] = {B14_31157, Value(14.4), get(own9_31155, NM(140), SITE(35461)), Value(sd_31154), i_31150}; call(t56789, t56788, t56790, uint32_t(5)); }); });
}
// apron 118124
Value f3567(Value K2_31759, Value t_31760) { 
for (Walk t58280(get(t_31760, NM(102), SITE(36299))); t58280.next();) { Value h4_31761 = t58280.now();
(void)f3568(K2_31759, h4_31761);
}
return undefined;
}
Value w3567(const Call& c) { (void)c;  return Value(f3567(c[0], c[1])); }
// fit5 119152
Value f3640(Value t_32340, double h5_32341, Value q__32342, Value P15_32326, Value K2_32315) { Globals& G = *now_; 
return ({ const Value t59441 = P15_32326; ({ const Value t59442[] = {t_32340, Value((-1.65)), Value(3.7), Value(Jmin(h5_32341, (4.5 / (num(lengthOf(t_32340, SITE(37077))) * 0.44)))), ({ const Value t59443[] = {K2_32315, q__32342, Value(0.95)}; call(G.lit5_3757, undefined, t59443, uint32_t(3)); })}; invoke(t59441, NM(39), SITE(37078), t59442, uint32_t(5)); }); });
}
// slab2 119396
Value f3660(Value K2_32476, Value q2_32477, Value S44_32478, double k_32479) { Globals& G = *now_; 
Value X_32480 = element(get(q2_32477, NM(1710), SITE(37241)), k_32479); Value o_32481 = element(get(S44_32478, NM(171), SITE(37242)), k_32479); const Value t59777 = K2_32476; needObject(t59777); Value c2_32482 = get(t59777, NM(186), SITE(37243)); const Value t59779 = ({ const Value t59778[] = {K2_32476, X_32480}; call(G.quadOf_3775, undefined, t59778, uint32_t(2)); }); needObject(t59779); Value p_32483 = get(t59779, NM(124), SITE(37244)); Value quad2_32484 = get(t59779, NM(1749), SITE(37245)); double s2_32485 = (less(get(K2_32476, NM(103), SITE(37246)), X_32480, 1) ? G.T2_3776 : (-G.T2_3776)); Value inner_32486 = (truthy(get(q2_32477, NM(271), SITE(37248))) ? Value(equal(({ const Value t59780[] = {q2_32477, Value(Jmin((num(get(q2_32477, NM(1711), SITE(37247))) - 1.0), k_32479))}; call(G.role_3759, undefined, t59780, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32487 = (truthy(inner_32486) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32488 = (G.HALF4_3750 * num(o_32481)); double z1_32489 = (num(G.Z1_3748) - 0.5);
(void)({ const Value t59781 = c2_32482; invoke(t59781, NM(35), SITE(37249), nullptr, uint32_t(0)); });
(void)({ const Value t59782 = c2_32482; invoke(t59782, NM(119), SITE(37250), nullptr, uint32_t(0)); });
(void)({ const Value t59783 = c2_32482; ({ Arr* t59784 = array(1); spread(t59784, ({ const Value t59785[] = {G.Z0_3747, Value(0.0), Value(s2_32485)}; call(p_32483, undefined, t59785, uint32_t(3)); })); const Value t59784r = invoke(t59783, NM(326), SITE(37251), t59784->a, uint32_t(t59784->n)); keep(t59784); t59784r; }); });
(void)({ const Value t59786 = c2_32482; ({ Arr* t59787 = array(1); spread(t59787, ({ const Value t59788[] = {Value(z1_32489), Value(0.0), Value(s2_32485)}; call(p_32483, undefined, t59788, uint32_t(3)); })); const Value t59787r = invoke(t59786, NM(276), SITE(37252), t59787->a, uint32_t(t59787->n)); keep(t59787); t59787r; }); });
(void)({ const Value t59789 = c2_32482; ({ Arr* t59790 = array(1); spread(t59790, ({ const Value t59791[] = {Value(z1_32489), Value(G.H4_3749), Value(s2_32485)}; call(p_32483, undefined, t59791, uint32_t(3)); })); const Value t59790r = invoke(t59789, NM(276), SITE(37253), t59790->a, uint32_t(t59790->n)); keep(t59790); t59790r; }); });
(void)({ const Value t59792 = c2_32482; ({ Arr* t59793 = array(1); spread(t59793, ({ const Value t59794[] = {G.Z0_3747, Value(G.H4_3749), Value(s2_32485)}; call(p_32483, undefined, t59794, uint32_t(3)); })); const Value t59793r = invoke(t59792, NM(276), SITE(37254), t59793->a, uint32_t(t59793->n)); keep(t59793); t59793r; }); });
(void)({ const Value t59795 = c2_32482; invoke(t59795, NM(277), SITE(37255), nullptr, uint32_t(0)); });
(void)({ const Value t59796 = c2_32482; invoke(t59796, NM(121), SITE(37256), nullptr, uint32_t(0)); });
for (Walk t59797(listed({listed({Value((-up6_32488)), Value(0.0)}), listed({Value((G.HALF4_3750 + up6_32488)), Value(1.0)})})); t59797.next();) { const Value t59798 = listOf(t59797.now()); Value y_32490 = element(t59798, 0.0); Value e_32491 = element(t59798, 1.0);
{
(void)({ const Value t59799[] = {G.Z0_3747, Value(z1_32489), y_32490, add(y_32490, Value(G.HALF4_3750)), ({ const Value t59800[] = {K2_32476, face7_32487, Value((0.8 * num(({ const Value t59801[] = {K2_32476}; call(G.soft5_3756, undefined, t59801, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59800, uint32_t(3)); }), Value(s2_32485)}; call(quad2_32484, undefined, t59799, uint32_t(6)); });
(void)({ const Value t59802[] = {G.Z0_3747, Value(z1_32489), (truthy(e_32491) ? y_32490 : Value((num(add(y_32490, Value(G.HALF4_3750))) - 0.16))), (truthy(e_32491) ? add(y_32490, Value(0.16)) : add(y_32490, Value(G.HALF4_3750))), ({ const Value t59803[] = {K2_32476, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59803, uint32_t(3)); }), Value(s2_32485), Value(s2_32485), Value(0.0)}; call(quad2_32484, undefined, t59802, uint32_t(8)); });
Value h4_32492 = (truthy(e_32491) ? add(y_32490, Value(0.3)) : Value((num(add(y_32490, Value(G.HALF4_3750))) - 0.75)));
{ double i_32493 = 0.0;
for (; (i_32493 < 9.0); (i_32493 = (i_32493 + 1.0))) {
{
Value a2_32494 = ({ const Value t59805[] = {G.Z0_3747, Value(z1_32489), Value((i_32493 / 9.0))}; call(G.mix3_265, undefined, t59805, uint32_t(3)); }); Value b_32495 = ({ const Value t59806[] = {G.Z0_3747, Value(z1_32489), Value(((i_32493 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t59806, uint32_t(3)); }); Value g_32496 = ({ const Value t59807[] = {G.Z0_3747, Value(z1_32489), Value(Jmin(1.0, ((i_32493 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t59807, uint32_t(3)); }); Value d_32497 = ({ const Value t59808[] = {G.Z0_3747, Value(z1_32489), Value(((i_32493 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t59808, uint32_t(3)); });
(void)({ const Value t59809 = c2_32482; invoke(t59809, NM(119), SITE(37257), nullptr, uint32_t(0)); });
(void)({ const Value t59810 = c2_32482; ({ Arr* t59811 = array(1); spread(t59811, ({ const Value t59812[] = {a2_32494, h4_32492, Value(s2_32485)}; call(p_32483, undefined, t59812, uint32_t(3)); })); const Value t59811r = invoke(t59810, NM(326), SITE(37258), t59811->a, uint32_t(t59811->n)); keep(t59811); t59811r; }); });
(void)({ const Value t59813 = c2_32482; ({ Arr* t59814 = array(1); spread(t59814, ({ const Value t59815[] = {b_32495, h4_32492, Value(s2_32485)}; call(p_32483, undefined, t59815, uint32_t(3)); })); const Value t59814r = invoke(t59813, NM(276), SITE(37259), t59814->a, uint32_t(t59814->n)); keep(t59814); t59814r; }); });
(void)({ const Value t59816 = c2_32482; ({ Arr* t59817 = array(1); spread(t59817, ({ const Value t59818[] = {g_32496, add(h4_32492, Value(0.45)), Value(s2_32485)}; call(p_32483, undefined, t59818, uint32_t(3)); })); const Value t59817r = invoke(t59816, NM(276), SITE(37260), t59817->a, uint32_t(t59817->n)); keep(t59817); t59817r; }); });
(void)({ const Value t59819 = c2_32482; ({ Arr* t59820 = array(1); spread(t59820, ({ const Value t59821[] = {d_32497, add(h4_32492, Value(0.45)), Value(s2_32485)}; call(p_32483, undefined, t59821, uint32_t(3)); })); const Value t59820r = invoke(t59819, NM(276), SITE(37261), t59820->a, uint32_t(t59820->n)); keep(t59820); t59820r; }); });
(void)({ const Value t59822 = c2_32482; invoke(t59822, NM(277), SITE(37262), nullptr, uint32_t(0)); });
(void)({ const Value t59825 = ({ const Value t59823[] = {K2_32476, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t59824[] = {K2_32476}; call(G.soft5_3756, undefined, t59824, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59823, uint32_t(3)); }); set(c2_32482, NM(27), t59825, SITE(37263)); t59825; });
(void)({ const Value t59826 = c2_32482; invoke(t59826, NM(204), SITE(37264), nullptr, uint32_t(0)); });
}
} }
for (Walk t59827(listed({Value(0.9), Value(1.5), Value(2.1)})); t59827.next();) { Value r4_32498 = t59827.now();
{
Value hh_32499 = (truthy(e_32491) ? add(add(y_32490, r4_32498), Value(0.2)) : Value(((num(add(y_32490, Value(G.HALF4_3750))) - num(r4_32498)) - 0.4)));
(void)({ const Value t59828[] = {G.Z0_3747, Value(z1_32489), hh_32499, add(hh_32499, Value(0.14)), ({ const Value t59829[] = {K2_32476, ({ const Value t59830 = face7_32487; ({ const Value t59831[] = {Value(function(w3661, "", 1, {}, 2))}; invoke(t59830, NM(16), SITE(37265), t59831, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3757, undefined, t59829, uint32_t(3)); }), Value(s2_32485), Value(s2_32485), Value(0.3)}; call(quad2_32484, undefined, t59828, uint32_t(8)); });
}
}
}
}
(void)({ const Value t59833 = ({ const Value t59832[] = {K2_32476, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59832, uint32_t(3)); }); set(c2_32482, NM(27), t59833, SITE(37266)); t59833; });
for (Walk t59834(listed({Value(((G.HALF4_3750 + up6_32488) + 0.5)), Value(((G.HALF4_3750 + up6_32488) + 2.2)), Value(((G.HALF4_3750 - up6_32488) - 0.6))})); t59834.next();) { Value y_32501 = t59834.now();
{
const Value t59836 = listOf(({ const Value t59835[] = {Value(z1_32489), y_32501, Value(s2_32485)}; call(p_32483, undefined, t59835, uint32_t(3)); })); Value x_32502 = element(t59836, 0.0); Value yy_32503 = element(t59836, 1.0);
(void)({ const Value t59837 = c2_32482; invoke(t59837, NM(119), SITE(37267), nullptr, uint32_t(0)); });
(void)({ const Value t59838 = c2_32482; ({ const Value t59839[] = {x_32502, yy_32503, Value(Jmax(1.0, ({ double t59840 = (0.16 * num(get(K2_32476, NM(116), SITE(37268)))); (t59840 / num(add(Value(z1_32489), get(K2_32476, NM(587), SITE(37269))))); }))), Value(0.0), Value(7.0)}; invoke(t59838, NM(275), SITE(37270), t59839, uint32_t(5)); }); });
(void)({ const Value t59841 = c2_32482; invoke(t59841, NM(204), SITE(37271), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59842 = c2_32482; invoke(t59842, NM(40), SITE(37272), nullptr, uint32_t(0)); });
return undefined;
}
// function 122635
Value w3791(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33457 = c.fn->held_()[0]; const double Z7_33452 = num(c.fn->held_()[1]); const Value i_33479 = c.fn->held_()[2];  Value n3_33485 = c[0]; 
return ({ const Value t61829[] = {get(world_33457, NM(492), SITE(38509)), add(add(Value(4000.0), n3_33485), Value(Z7_33452)), i_33479}; call(G.hash_268, undefined, t61829, uint32_t(3)); });
}
// vend 123085
Value f3824(Value K2_33767, Value P15_33768, Value a2_33769, Value s2_33770, double w_33771) { Globals& G = *now_; if (missing(w_33771)) w_33771 = 1.02; 
const Value t62552 = K2_33767; needObject(t62552); Value L5_33772 = get(t62552, NM(207), SITE(38905)); Value f3_33773 = ({ const Value t62553[] = {K2_33767}; call(G.near6_3171, undefined, t62553, uint32_t(1)); }); Value q2_33774 = ({ Value t62555 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62555, ({ const Value t62554[] = {s2_33770, Value(5.0)}; call(G.mod2_3958, undefined, t62554, uint32_t(2)); })); }); Value n3_33775 = ({ const Value t62556[] = {K2_33767}; call(G.eve3_3904, undefined, t62556, uint32_t(1)); });
if (less(n3_33775, Value(0.03), 1)) {
{
(void)({ const Value t62557[] = {K2_33767, ({ const Value t62558 = P15_33768; ({ const Value t62559[] = {add(a2_33769, Value((w_33771 / 2.0)))}; invoke(t62558, NM(477), SITE(38906), t62559, uint32_t(1)); }); }), ({ const Value t62560 = P15_33768; ({ const Value t62561[] = {Value(1.1)}; invoke(t62560, NM(560), SITE(38907), t62561, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33768, NM(302), SITE(38908))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33775)))}; call(G.glow3_3175, undefined, t62557, uint32_t(6)); });
}
}
(void)({ const Value t62562 = P15_33768; ({ const Value t62563[] = {a2_33769, Value(0.06), Value(w_33771), Value(1.78), ({ const Value t62564[] = {q2_33774}; call(f3_33773, undefined, t62564, uint32_t(1)); })}; invoke(t62562, NM(476), SITE(38909), t62563, uint32_t(5)); }); });
(void)({ const Value t62565 = P15_33768; ({ const Value t62566[] = {add(a2_33769, Value(0.07)), Value(0.84), Value((w_33771 - 0.14)), Value(0.9), ({ const Value t62567 = K2_33767; ({ const Value t62568[] = {({ const Value t62569 = K2_33767; ({ const Value t62570[] = {({ const Value t62571 = L5_33772; ({ const Value t62572[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62571, NM(193), SITE(38910), t62572, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33775}; invoke(t62569, NM(556), SITE(38911), t62570, uint32_t(3)); }); })}; invoke(t62567, NM(555), SITE(38912), t62568, uint32_t(1)); }); })}; invoke(t62565, NM(476), SITE(38913), t62566, uint32_t(5)); }); });
if (less(get(P15_33768, NM(302), SITE(38914)), Value(5.0), 1)) {
{
{ double j_33776 = 0.0;
for (; (j_33776 < 3.0); (j_33776 = (j_33776 + 1.0))) {
{ double e_33777 = 0.0;
for (; (e_33777 < 7.0); (e_33777 = (e_33777 + 1.0))) {
(void)({ const Value t62575 = P15_33768; ({ const Value t62576[] = {({ Value t62577 = add(a2_33769, Value(0.1)); add(t62577, Value(((e_33777 * (w_33771 - 0.2)) / 7.0))); }), Value((0.9 + (j_33776 * 0.28))), Value((((w_33771 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62578[] = {({ Value t62580 = G.BAND_3891; element(t62580, Jmod(double(i32(num(add(Value(({ double t62579 = (e_33777 * 3.0); (t62579 + (j_33776 * 5.0)); })), s2_33770))) & i32(255.0)), 9.0)); })}; call(f3_33773, undefined, t62578, uint32_t(1)); }), Value(false)}; invoke(t62575, NM(476), SITE(38915), t62576, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62581 = P15_33768; ({ const Value t62582[] = {listed({listed({listed({add(a2_33769, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33769, Value(w_33771))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33769, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33769, Value(w_33771))) - 0.07)), Value(1.44)})})}), ({ const Value t62583 = K2_33767; ({ const Value t62584[] = {G.BLACK21_3887, Value(0.3)}; invoke(t62583, NM(555), SITE(38916), t62584, uint32_t(2)); }); }), Value(0.6)}; invoke(t62581, NM(210), SITE(38917), t62582, uint32_t(3)); }); });
(void)({ const Value t62585 = P15_33768; ({ const Value t62586[] = {add(a2_33769, Value(0.14)), Value(0.2), Value((w_33771 * 0.56)), Value(0.24), ({ const Value t62587[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33773, undefined, t62587, uint32_t(1)); }), Value(false)}; invoke(t62585, NM(476), SITE(38918), t62586, uint32_t(6)); }); });
(void)({ const Value t62588 = P15_33768; ({ const Value t62589[] = {add(a2_33769, Value((w_33771 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62590[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33773, undefined, t62590, uint32_t(1)); }), Value(false)}; invoke(t62588, NM(476), SITE(38919), t62589, uint32_t(6)); }); });
}
}
return undefined;
}
// function 123131
Value w3829(const Call& c) { (void)c;     Value v_33818 = c[0]; 
return Value((num(v_33818) * 0.86));
}
// dome2 123733
Value f3898(Value K2_34261, Value on14_34262) { Globals& G = *now_; 
const Value t63805 = K2_34261; needObject(t63805); Value c2_34263 = get(t63805, NM(186), SITE(39456)); Value L5_34264 = get(t63805, NM(207), SITE(39457)); double a2_34265 = ({ double t63809 = ({ Value t63807 = get(L5_34264, NM(65), SITE(39458)); (num(t63807) * num(({ const Value t63806[] = {on14_34262}; call(G.clamp4_264, undefined, t63806, uint32_t(1)); }))); }); (t63809 * ({ double t63808 = (0.5 + (0.5 * num(get(get(K2_34261, NM(501), SITE(39459)), NM(533), SITE(39460))))); (t63808 + (0.3 * num(get(get(K2_34261, NM(501), SITE(39461)), NM(489), SITE(39462))))); })); });
if ((a2_34265 < 0.03)) {
return undefined;
}
Value y_34266 = add(get(K2_34261, NM(856), SITE(39463)), Value(10.0)); double h4_34267 = (num(get(get(K2_34261, NM(476), SITE(39464)), NM(140), SITE(39465))) * 0.44); Value g_34268 = ({ const Value t63810 = c2_34263; ({ const Value t63811[] = {Value(0.0), y_34266, Value(0.0), Value((num(y_34266) - h4_34267))}; invoke(t63810, NM(301), SITE(39466), t63811, uint32_t(4)); }); }); Value neon_34269 = ({ const Value t63812 = get(K2_34261, NM(500), SITE(39467)); ({ const Value t63813[] = {get(K2_34261, NM(103), SITE(39468)), Value(function(w3899, "", 1, {}, 2))}; invoke(t63812, NM(267), SITE(39469), t63813, uint32_t(2)); }); }); Value q2_34270 = ({ const Value t63814 = K2_34261; ({ const Value t63815[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34269)))}; invoke(t63814, NM(556), SITE(39470), t63815, uint32_t(3)); }); });
(void)({ const Value t63816 = g_34268; ({ const Value t63817[] = {Value(0.0), ({ const Value t63818 = K2_34261; ({ const Value t63819[] = {q2_34270, Value((0.6 * a2_34265))}; invoke(t63818, NM(555), SITE(39471), t63819, uint32_t(2)); }); })}; invoke(t63816, NM(45), SITE(39472), t63817, uint32_t(2)); }); });
(void)({ const Value t63820 = g_34268; ({ const Value t63821[] = {Value(0.35), ({ const Value t63822 = K2_34261; ({ const Value t63823[] = {({ const Value t63824 = K2_34261; ({ const Value t63825[] = {q2_34270, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t63824, NM(556), SITE(39473), t63825, uint32_t(3)); }); }), Value((0.3 * a2_34265))}; invoke(t63822, NM(555), SITE(39474), t63823, uint32_t(2)); }); })}; invoke(t63820, NM(45), SITE(39475), t63821, uint32_t(2)); }); });
(void)({ const Value t63826 = g_34268; ({ const Value t63827[] = {Value(1.0), ({ const Value t63828 = K2_34261; ({ const Value t63829[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t63828, NM(555), SITE(39476), t63829, uint32_t(2)); }); })}; invoke(t63826, NM(45), SITE(39477), t63827, uint32_t(2)); }); });
(void)({ const Value t63830 = g_34268; set(c2_34263, NM(27), t63830, SITE(39478)); t63830; });
(void)({ const Value t63831 = c2_34263; ({ const Value t63832[] = {get(get(K2_34261, NM(476), SITE(39479)), NM(7), SITE(39480)), Value((num(y_34266) - h4_34267)), get(get(K2_34261, NM(476), SITE(39481)), NM(4), SITE(39482)), Value(h4_34267)}; invoke(t63831, NM(46), SITE(39483), t63832, uint32_t(4)); }); });
return undefined;
}
// crowns 129077
Value f4036(Value sc_35377, Value X_35378, Value z_35379, Value side8_35380) { Globals& G = *now_; 
Value w_35381 = get(sc_35377, NM(4), SITE(40930));
if (!equal(get(get(w_35381, NM(104), SITE(40931)), NM(80), SITE(40932)), TX(560))) {
return f1150(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35382 = ({ const Value t66741[] = {z_35379}; call(G.rowOf2_4165, undefined, t66741, uint32_t(1)); }); Value sd_35383 = get(w_35381, NM(492), SITE(40933)); Value x_35384 = add(X_35378, Value((less(side8_35380, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35385 = ({ Value t66743 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66743, (less(({ const Value t66742[] = {sd_35383, Value(80.0), Value(double(i32((num(x_35384) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66742, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66746 = ({ const Value t66744[] = {sd_35383, add(Value(3585.0), n3_35382), Value((num(x_35384) / 130.0))}; call(G.noise_269, undefined, t66744, uint32_t(3)); }); add(t66746, Value((0.3 * num(({ const Value t66745[] = {sd_35383, add(Value(3586.0), n3_35382), Value((num(x_35384) / 40.0))}; call(G.noise_269, undefined, t66745, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35385;
}
Value d_35386 = get(sc_35377, NM(614), SITE(40934)); Value r4_35387 = ({ const Value t66747 = G.WHEN_3897; ({ const Value t66748[] = {d_35386}; invoke(t66747, NM(53), SITE(40935), t66748, uint32_t(1)); }); }); double b_35388 = ({ Value t66751 = ({ const Value t66749 = G.WHEN_3897; ({ const Value t66750[] = {d_35386}; invoke(t66749, NM(294), SITE(40936), t66750, uint32_t(1)); }); }); (num(t66751) * (1.0 - num(r4_35387))); });
return ({ const Value t66752[] = {({ const Value t66753[] = {f1150((less(({ const Value t66754[] = {sd_35383, Value(81.0), Value(double(i32((num(x_35384) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66754, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66755[] = {sd_35383, Value(82.0), Value(double(i32((num(x_35384) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66755, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35387}; call(G.mixc6_4162, undefined, t66753, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35388 * 0.85))}; call(G.mixc6_4162, undefined, t66752, uint32_t(3)); });
}
// function 129798
Value w4161(const Call& c) { (void)c;     Value e_36160 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36160, NM(1195), SITE(41902)), NM(61), SITE(41903)))));
}
// r4 130227
Value f4243(Value e_36818, Value sd_36784, Box* i_36801, Box* j_36797, Value side8_36798) { Globals& G = *now_; 
return ({ const Value t69069[] = {sd_36784, add(Value(1740.0), e_36818), ({ double t69070 = (num(i_36801->v) * 64.0); add(Value(t69070), j_36797->v); }), side8_36798}; call(G.hash_268, undefined, t69069, uint32_t(4)); });
}
// function 130996
Value w4330(const Call& c) { (void)c;   const Value a2_37420 = c.fn->held_()[0]; const Value dock_37417 = c.fn->held_()[1]; const double o_37441 = num(c.fn->held_()[2]);  const Value t70065 = listOf(c[0]); Value x_37443 = element(t70065, 0.0); Value y_37444 = element(t70065, 1.0); 
return ({ const Value t70066[] = {add(dock_37417, x_37443), Value(o_37441), y_37444}; call(a2_37420, undefined, t70066, uint32_t(3)); });
}
// each4 134533
Value f4448(double d_38446, double e_38447, Value fn_38448, Value a2_38429, Value b_38430) { 
{ Box* i_38449 = box(Value((std::floor((num(a2_38429) / d_38446)) - 1.0)));
for (bool t71733 = false;; t71733 = true) { if (t71733) { i_38449 = box(i_38449->v); (i_38449->v = Value((num(i_38449->v) + 1.0)));
 } if (!less(Value((num(i_38449->v) * d_38446)), b_38430, 0)) break;
(void)({ const Value t71734[] = {i_38449->v, Value((num(i_38449->v) * d_38446)), Value(function(w4449, "", 0, {Value(reinterpret_cast<uint64_t>(i_38449), 0), Value(e_38447)}, 2))}; call(fn_38448, undefined, t71734, uint32_t(3)); });
} }
return undefined;
}
// beam2 135283
Value f4550(Value p_39246, Value q2_39247, double w_39248, Value c2_39249, Value a2_39199, Value m3_39203, Value L5_39195) { 

(void)({ const Value t72815 = L5_39195; ({ const Value t72816[] = {f4551(p_39246, 0.0, (-w_39248), 0.0, a2_39199, m3_39203), f4551(p_39246, 0.0, w_39248, 0.0, a2_39199, m3_39203), f4551(q2_39247, 0.0, w_39248, 0.0, a2_39199, m3_39203), f4551(q2_39247, 0.0, (-w_39248), 0.0, a2_39199, m3_39203), c2_39249, Value(3.0)}; invoke(t72815, NM(1749), SITE(44588), t72816, uint32_t(6)); }); });
(void)({ const Value t72817 = L5_39195; ({ const Value t72818[] = {f4551(p_39246, (-w_39248), 0.0, 0.0, a2_39199, m3_39203), f4551(p_39246, w_39248, 0.0, 0.0, a2_39199, m3_39203), f4551(q2_39247, w_39248, 0.0, 0.0, a2_39199, m3_39203), f4551(q2_39247, (-w_39248), 0.0, 0.0, a2_39199, m3_39203), f4549(c2_39249, 0.84), Value(3.0)}; invoke(t72817, NM(1749), SITE(44589), t72818, uint32_t(6)); }); });
(void)({ const Value t72819 = L5_39195; ({ const Value t72820[] = {f4551(p_39246, 0.0, 0.0, (-w_39248), a2_39199, m3_39203), f4551(p_39246, 0.0, 0.0, w_39248, a2_39199, m3_39203), f4551(q2_39247, 0.0, 0.0, w_39248, a2_39199, m3_39203), f4551(q2_39247, 0.0, 0.0, (-w_39248), a2_39199, m3_39203), f4549(c2_39249, 0.92), Value(3.0)}; invoke(t72819, NM(1749), SITE(44590), t72820, uint32_t(6)); }); });
return undefined;
}
// function 137682
Value w4644(const Call& c) { (void)c;   const Value q2_39768 = c.fn->held_()[0];  Value y2_39788 = c[0]; Value i_39789 = c[1]; Value l_39790 = c[2]; 
return Value((!truthy(i_39789) || ({ double t74119 = (num(y2_39788) - num(element(l_39790, (num(i_39789) - 1.0)))); (t74119 > ((num(get(q2_39768, NM(140), SITE(45832))) * 0.012) + 0.02)); })));
}
// function 137826
Value w4677(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39940 = c.fn->held_()[0]; const Value y_39949 = c.fn->held_()[1]; const Value e2_39951 = c.fn->held_()[2];  Value q2_39963 = c[0]; 
return Value(((((less(({ const Value t74258[] = {Value((num(get(q2_39963, NM(7), SITE(45925))) - num(x_39940)))}; call(G.abs10_4496, undefined, t74258, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74259 = get(q2_39963, NM(8), SITE(45926)); less(t74259, add(y_39949, Value(2.6)), 0); })) && ({ Value t74261 = ({ Value t74260 = get(q2_39963, NM(8), SITE(45927)); add(t74260, get(q2_39963, NM(140), SITE(45928))); }); less(t74261, add(y_39949, Value(1.5)), 1); })) && ({ Value t74262 = get(q2_39963, NM(129), SITE(45929)); less(t74262, add(e2_39951, Value(1.7)), 0); })) && ({ Value t74264 = ({ Value t74263 = get(q2_39963, NM(129), SITE(45930)); add(t74263, get(q2_39963, NM(4), SITE(45931))); }); less(t74264, Value((num(e2_39951) - 0.5)), 1); })));
}
// b0 137906
Value f4693(Value q2_40041) { 
return (truthy(get(q2_40041, NM(302), SITE(46058))) ? get(get(q2_40041, NM(302), SITE(46054)), NM(129), SITE(46055)) : get(get(q2_40041, NM(103), SITE(46056)), NM(129), SITE(46057)));
}
// function 138079
Value w4716(const Call& c) { (void)c;     Value a2_40196 = c[0]; Value b2_40197 = c[1]; 
return Value((num(a2_40196) - num(b2_40197)));
}
// own9 140120
bool f4900(Value X_41380, Value a2_41352, Value b_41353) { 
return (less(X_41380, a2_41352, 3) && less(X_41380, b_41353, 0));
}
// s2 140348
Value f4930(double k_41598, double y_41599, Value e_41592, Value dx_41594, double r4_41596, Value dz_41595) { 
return listed({({ Value t77122 = element(e_41592, 0.0); add(t77122, Value(((num(dx_41594) * k_41598) * r4_41596))); }), add(element(e_41592, 1.0), Value(y_41599)), ({ Value t77123 = element(e_41592, 2.0); add(t77123, Value(((num(dz_41595) * k_41598) * r4_41596))); })});
}
// fill 143823
Value f5019(double z0_42128, Value z1_42129, Value y_42130, double i_42131, Value D11_42094, Value high4_42077, Value S44_42076, Value A3_42078) { Globals& G = *now_; 
if (less(element(D11_42094, (i_42131 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42132 = Jround(num(f5014(Value(z0_42128), A3_42078))); double b_42133 = Jround(num(f5014(z1_42129, A3_42078))); double row9_42134 = (num(({ const Value t77900[] = {Value(Jround(f5015(y_42130, A3_42078))), Value(0.0), Value((num(high4_42077) - 1.0))}; call(G.clamp4_264, undefined, t77900, uint32_t(3)); })) * num(S44_42076));
{ double x_42135 = Jmax(0.0, a2_42132);
for (; ({ double t77902 = x_42135; (t77902 <= Jmin((num(S44_42076) - 1.0), b_42133)); }); (x_42135 = (x_42135 + 1.0))) {
{
double q2_42136 = ((row9_42134 + x_42135) * 4.0);
(void)({ const Value t77903 = element(D11_42094, i_42131); put(D11_42094, Value(q2_42136), t77903); t77903; });
(void)({ const Value t77904 = element(D11_42094, (i_42131 + 1.0)); put(D11_42094, Value((q2_42136 + 1.0)), t77904); t77904; });
(void)({ const Value t77905 = element(D11_42094, (i_42131 + 2.0)); put(D11_42094, Value((q2_42136 + 2.0)), t77905); t77905; });
(void)({ const double t77906 = 255.0; put(D11_42094, Value((q2_42136 + 3.0)), Value(t77906)); t77906; });
}
} }
return undefined;
}
// function 144637
Value w5176(const Call& c) { (void)c;     Value p_42945 = c[0]; 
return p_42945;
}
// edge7 150778
Value f5345(double e_44150, Value L5_44140, Value P15_44080) { 
return ({ const Value t81237 = L5_44140; ({ const Value t81238[] = {Value(function(w5346, "", 1, {P15_44080, Value(e_44150)}, 2))}; invoke(t81237, NM(16), SITE(50514), t81238, uint32_t(1)); }); });
}
// function 164880
Value w5503(const Call& c) { (void)c;   const Value win3_45231 = c.fn->held_()[0];  Value q2_45236 = c[0]; 
return Value((({ Value t83253 = get(q2_45236, NM(91), SITE(51968)); equal(t83253, get(win3_45231, NM(91), SITE(51969))); }) && !truthy(get(q2_45236, NM(1062), SITE(51970)))));
}
// here3 170513
Value f5590(Value s2_45680, Value c2_45681, Box* stamp3_45441) { 
return ({ const Value t84173 = ({ const Value t84170 = ({ const Value t84169 = c2_45681; !truthy(t84169) ? t84169 : Value(!truthy(get(c2_45681, NM(2132), SITE(52919)))); }); !truthy(t84170) ? t84170 : Value(!truthy(get(c2_45681, NM(2166), SITE(52920)))); }); !truthy(t84173) ? t84173 : Value(({ Value t84172 = get(c2_45681, NM(143), SITE(52921)); less(t84172, ({ const Value t84171[] = {s2_45680}; call(stamp3_45441->v, undefined, t84171, uint32_t(1)); }), 2); })); });
}
// ev 170889
Value f5648(Value n3_45816) { 
return glue({n3_45816, TX(3221), (less(n3_45816, Value(1.0), 1) ? TX(295) : TX(2))});
}
// function 172047
Value w5673(const Call& c) { (void)c;     Value t2_45913 = c[0]; 
return Value(less(element(t2_45913, 2.0), Value(99.0), 0));
}
// week 172191
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_45992 = c.fn->held_()[0]; const Value may_46015 = c.fn->held_()[1]; const Value D11_45989 = c.fn->held_()[2]; const Value ready7_46002 = c.fn->held_()[3];  Value s2_46065 = c[0]; 
Value now4_46066 = ({ const Value t84997[] = {s2_46065}; call(stamp3_45992, undefined, t84997, uint32_t(1)); }); Value W9_46067 = get(s2_46065, NM(2074), SITE(53708));
if (truthy(W9_46067)) {
(void)({ const Value t84998 = null; set(W9_46067, NM(219), t84998, SITE(53709)); t84998; });
}
if ((!truthy(({ const Value t84999 = get(s2_46065, NM(1508), SITE(53710)); ({ const Value t85000[] = {Value(function(w5721, "", 1, {may_46015, s2_46065, D11_45989, stamp3_45992, ready7_46002}, 2))}; invoke(t84999, NM(73), SITE(53711), t85000, uint32_t(1)); }); })) || (!truthy(W9_46067) && (less(now4_46066, Value(G.FIRST4_5688), 0) || less(get(get(s2_46065, NM(2088), SITE(53712)), NM(293), SITE(53713)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46068 = (truthy(W9_46067) ? (num(now4_46066) - num(get(W9_46067, NM(1286), SITE(53714)))) : 9.0);
if (!((gap3_46068 > 2.0) || less(f5702(s2_46065, 1.0, stamp3_45992), Value(((gap3_46068 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46069 = ({ const Value t85002 = ({ const Value t85001 = D11_45989; invoke(t85001, NM(1111), SITE(53715), nullptr, uint32_t(0)); }); ({ const Value t85003[] = {Value(function(w5722, "", 1, {}, 2))}; invoke(t85002, NM(70), SITE(53716), t85003, uint32_t(1)); }); }); Value home2_46070 = (truthy(({ const Value t85005 = all6_46069; ({ const Value t85006[] = {({ const Value t85007 = D11_45989; invoke(t85007, NM(501), SITE(53718), nullptr, uint32_t(0)); })}; invoke(t85005, NM(443), SITE(53719), t85006, uint32_t(1)); }); })) ? ({ const Value t85004 = D11_45989; invoke(t85004, NM(501), SITE(53717), nullptr, uint32_t(0)); }) : element(all6_46069, 0.0));
if (!truthy(home2_46070)) {
return undefined;
}
Value w_46071 = ({ const Value t85009 = s2_46065; Value t85008 = get(t85009, NM(2074), SITE(53720)); if (!truthy(t85008)) { t85008 = made(SHAPE(888), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85009, NM(2074), t85008, SITE(53721)); } t85008; });
Value rest5_46072 = ({ const Value t85010 = all6_46069; ({ const Value t85011[] = {Value(function(w5724, "", 1, {home2_46070}, 2))}; invoke(t85010, NM(70), SITE(53722), t85011, uint32_t(1)); }); }); Value land2_46073 = (((!truthy(get(w_46071, NM(81), SITE(53723))) || !truthy(lengthOf(rest5_46072, SITE(53724)))) || less(f5702(s2_46065, 2.0, stamp3_45992), Value(0.5), 0)) ? home2_46070 : f5703(s2_46065, 3.0, rest5_46072, stamp3_45992)); Value x_46074 = f5702(s2_46065, 4.0, stamp3_45992); Value l_46075 = ({ const Value t85012 = G.COURSES_5280; ({ const Value t85013[] = {Value(function(w5725, "", 1, {land2_46073}, 2))}; invoke(t85012, NM(70), SITE(53725), t85013, uint32_t(1)); }); });
double k_46076 = ((less(get(w_46071, NM(126), SITE(53726)), Value(3.0), 0) || less(x_46074, Value(0.45), 0)) ? 0.0 : (less(x_46074, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85014 = get(element(l_46075, k_46076), NM(80), SITE(53727)); equal(t85014, get(w_46071, NM(81), SITE(53728))); })) {
(void)(k_46076 = ({ double t85015 = (k_46076 + 1.0); Jmod(t85015, (less(get(w_46071, NM(126), SITE(53729)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85016 = made(SHAPE(889), {now4_46066, get(element(l_46075, k_46076), NM(80), SITE(53730)), land2_46073, Value(((less(get(w_46071, NM(126), SITE(53731)), Value(1.0), 1) && less(f5702(s2_46065, 5.0, stamp3_45992), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46071, NM(126), SITE(53732)), Value(0.0), 1) && less(f5702(s2_46065, 6.0, stamp3_45992), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46071, NM(219), t85016, SITE(53733)); t85016; });
(void)({ const Value t85017 = now4_46066; set(w_46071, NM(1286), t85017, SITE(53734)); t85017; });
(void)({ const Value t85018 = get(element(l_46075, k_46076), NM(80), SITE(53735)); set(w_46071, NM(81), t85018, SITE(53736)); t85018; });
return undefined;
}
// done 172358
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46005 = c.fn->held_()[0]; const Value D11_45989 = c.fn->held_()[1]; const Value cap5_46009 = c.fn->held_()[2];  Value s2_46168 = c[0]; 
Value e_46169 = get(s2_46168, NM(2239), SITE(54030)); Value c2_46170 = ({ const Value t85326[] = {s2_46168, get(e_46169, NM(2236), SITE(54031))}; call(own9_46005, undefined, t85326, uint32_t(2)); }); Value C7_46171 = ({ Value t85327 = G.CIRCLES_5682; element(t85327, get(e_46169, NM(104), SITE(54032))); }); Value r4_46172 = get(e_46169, NM(1312), SITE(54033));
return made(SHAPE(900), {TX(3336), ({ const Value t85328[] = {get(e_46169, NM(80), SITE(54034))}; call(G.courseIn_5697, undefined, t85328, uint32_t(1)); }), C7_46171, get(e_46169, NM(104), SITE(54035)), get(e_46169, NM(495), SITE(54036)), (truthy(c2_46170) ? ({ const Value t85329 = D11_45989; ({ const Value t85330[] = {c2_46170}; invoke(t85329, NM(2171), SITE(54037), t85330, uint32_t(1)); }); }) : Value(0.0)), r4_46172, get(e_46169, NM(2238), SITE(54038)), Value(!!truthy(get(e_46169, NM(2136), SITE(54039)))), (truthy(get(r4_46172, NM(2255), SITE(54044))) ? TX(3337) : (truthy(get(r4_46172, NM(143), SITE(54043))) ? TX(3338) : (equal(get(r4_46172, NM(1136), SITE(54042)), Value(1.0)) ? TX(2881) : glue({({ const Value t85331[] = {({ const Value t85333 = ({ Value t85332 = G.NTH2_5681; element(t85332, get(r4_46172, NM(1136), SITE(54040))); }); truthy(t85333) ? t85333 : TX(3306); })}; call(cap5_46009, undefined, t85331, uint32_t(1)); }), TX(2936), get(r4_46172, NM(267), SITE(54041))})))), get(e_46169, NM(91), SITE(54045)), (truthy(get(r4_46172, NM(2255), SITE(54053))) ? get(C7_46171, NM(143), SITE(54046)) : (truthy(get(r4_46172, NM(143), SITE(54052))) ? TX(3339) : (equal(get(r4_46172, NM(1136), SITE(54051)), Value(1.0)) ? get(C7_46171, NM(154), SITE(54047)) : (truthy(get(r4_46172, NM(2253), SITE(54050))) ? get(C7_46171, NM(2149), SITE(54048)) : get(C7_46171, NM(1286), SITE(54049)))))), get(e_46169, NM(1913), SITE(54054)), ({ const Value t85334 = get(e_46169, NM(2249), SITE(54055)); truthy(t85334) ? t85334 : TX(2); }), ({ const Value t85335 = get(e_46169, NM(1441), SITE(54056)); truthy(t85335) ? t85335 : null; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85336 = D11_45989; ({ const Value t85337[] = {TX(3340), listed({TX(3334)}), made(SHAPE(901), {Value(true)})}; invoke(t85336, NM(1252), SITE(54057), t85337, uint32_t(3)); }); })})})})});
}
// makeCar 172660
Value f5764(Value s2_46222, Value i_46223, Value wear5_46224) { Globals& G = *now_; if (missing(wear5_46224)) wear5_46224 = Value(0.5); 
Value c2_46225 = element(G.CARS6_5716, i_46223); Value car3_46227 = ({ Obj* t85496 = object(19); t85496->put(NM(80), Value(({ const Value t85497 = s2_46222; const double t85499 = num(get(t85497, NM(80), SITE(54189))); const double t85500 = (t85499 + 1.0); set(t85497, NM(80), Value(t85500), SITE(54190)); t85499; }))); t85496->put(NM(495), i_46223); t85496->put(NM(2000), f5765(wear5_46224, s2_46222)); t85496->put(NM(2007), f5765(wear5_46224, s2_46222)); t85496->put(NM(2136), f5765(wear5_46224, s2_46222)); t85496->put(NM(2138), (truthy(get(c2_46225, NM(2135), SITE(54191))) ? f5765(wear5_46224, s2_46222) : Value(100.0))); t85496->put(NM(6), ({ const Value t85501[] = {Value((100.0 - (num(wear5_46224) * num(({ const Value t85502[] = {s2_46222, Value(20.0), Value(60.0)}; call(G.between5_5711, undefined, t85502, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp40_5701, undefined, t85501, uint32_t(3)); })); t85496->put(NM(1844), made(SHAPE(910), {get(c2_46225, NM(484), SITE(54192)), ({ const Value t85503[] = {Value((100.0 - (70.0 * f5750(s2_46222)))), Value(8.0), Value(95.0)}; call(G.clamp40_5701, undefined, t85503, uint32_t(3)); })})); t85496->put(NM(1080), Value(array())); t85496->put(NM(2131), Value(array())); t85496->put(NM(1620), Value(9999.0)); t85496->put(NM(798), Value(object())); t85496->put(NM(2139), Value(1.0)); t85496->put(NM(2059), Value(object())); t85496->put(NM(143), Value(0.0)); t85496->put(NM(2132), null); t85496->put(NM(2088), Value(array())); t85496->put(NM(293), Value(0.0)); copyInto(t85496, (truthy(({ Value t85505; t85505 = ({ const Value t85506 = get(s2_46222, NM(2196), SITE(54193)); if (t85506.none()) goto L85504; get(t85506, NM(49), SITE(54194)); }); L85504: t85505; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); Value{t85496}; });
if (equal(get(c2_46225, NM(83), SITE(54195)), TX(3354))) {
(void)({ const Value t85507 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46227, NM(2059), t85507, SITE(54196)); t85507; });
}
(void)({ const double t85514 = ({ const double t85513 = (Jround((({ double t85512 = ({ Value t85510 = ({ const Value t85509 = element(G.ODO_5790, i_46223); !t85509.none() ? t85509 : Value((9000.0 * num(({ const Value t85508[] = {Value((2026.0 - num(get(c2_46225, NM(678), SITE(54197))))), Value(2.0), Value(18.0)}; call(G.clamp40_5701, undefined, t85508, uint32_t(3)); })))); }); (num(t85510) * (0.65 + (0.7 * num(wear5_46224)))); }); (t85512 * num(({ const Value t85511[] = {s2_46222, Value(0.85), Value(1.15)}; call(G.between5_5711, undefined, t85511, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46227, NM(1305), Value(t85513), SITE(54198)); t85513; }); set(car3_46227, NM(2148), Value(t85514), SITE(54199)); t85514; });
(void)({ const double t85515 = 0.0; set(car3_46227, NM(2185), Value(t85515), SITE(54200)); t85515; });
for (Walk t85516(({ const Value t85517[] = {s2_46222, ({ const Value t85518[] = {i_46223}; call(G.canHave_5743, undefined, t85518, uint32_t(1)); })}; call(G.shuffle_5713, undefined, t85517, uint32_t(2)); })); t85516.next();) { Value f3_46228 = t85516.now();
if (truthy(({ const bool t85520 = less(lengthOf(get(car3_46227, NM(2131), SITE(54201)), SITE(54202)), Value(3.0), 0); !t85520 ? Value(t85520) : ({ const Value t85519[] = {s2_46222, Value((0.1 + (0.16 * num(wear5_46224))))}; call(G.hit_5712, undefined, t85519, uint32_t(2)); }); }))) {
{
(void)({ const Value t85521 = get(car3_46227, NM(2131), SITE(54203)); ({ const Value t85522[] = {made(SHAPE(836), {f3_46228, Value(false)})}; invoke(t85521, NM(2), SITE(54204), t85522, uint32_t(1)); }); });
if (equal(f3_46228, TX(3023))) {
(void)({ const double t85523 = Jmin(num(get(car3_46227, NM(2136), SITE(54205))), 18.0); set(car3_46227, NM(2136), Value(t85523), SITE(54206)); t85523; });
}
if (equal(f3_46228, TX(1672))) {
(void)({ const double t85524 = Jmin(num(get(car3_46227, NM(2138), SITE(54207))), 24.0); set(car3_46227, NM(2138), Value(t85524), SITE(54208)); t85524; });
}
if (equal(f3_46228, TX(3355))) {
(void)({ const double t85525 = Jmin(num(get(car3_46227, NM(2000), SITE(54209))), 40.0); set(car3_46227, NM(2000), Value(t85525), SITE(54210)); t85525; });
}
}
}
}
for (Walk t85526(listed({TX(1563), TX(3004), TX(3005), TX(2875), TX(120)})); t85526.next();) { Value k_46229 = t85526.now();
(void)({ const double t85527 = Jround(num(element(car3_46227, k_46229))); put(car3_46227, k_46229, Value(t85527)); t85527; });
}
(void)({ Value t85529 = get(car3_46227, NM(1844), SITE(54213)); ({ const double t85528 = Jround(num(get(get(car3_46227, NM(1844), SITE(54211)), NM(12), SITE(54212)))); set(t85529, NM(12), Value(t85528), SITE(54214)); t85528; }); });
(void)({ const Value t85532 = ({ const Value t85530[] = {({ const Value t85531 = get(s2_46222, NM(492), SITE(54215)); truthy(t85531) ? t85531 : Value(1.0); }), i_46223, get(car3_46227, NM(80), SITE(54216))}; call(G.coatFor_5794, undefined, t85530, uint32_t(3)); }); set(car3_46227, NM(1223), t85532, SITE(54217)); t85532; });
return car3_46227;
}
Value w5764(const Call& c) { (void)c;  return Value(f5764(c[0], c[1], c[2])); }
// enter 174420
Value f5872(Value s2_46610, Value key7_46611, Value ref_46612, double cover3_46613) { Globals& G = *now_; 
(void)({ const Value t86784[] = {s2_46610}; call(G.free2_5893, undefined, t86784, uint32_t(1)); });
Value m3_46614 = f5867(s2_46610, key7_46611, ref_46612);
(void)({ const Value t86785[] = {Value(!truthy(get(m3_46614, NM(442), SITE(55293)))), get(m3_46614, NM(442), SITE(55294))}; call(G.need2_5892, undefined, t86785, uint32_t(2)); });
Value q2_46615 = get(m3_46614, NM(806), SITE(55295));
(void)({ const Value t86786[] = {({ const bool t86787 = !truthy(get(m3_46614, NM(2330), SITE(55296))); t86787 ? Value(t86787) : Value(cover3_46613); }), TX(3631)}; call(G.need2_5892, undefined, t86786, uint32_t(2)); });
if (truthy(({ const double t86791 = cover3_46613; !truthy(t86791) ? Value(t86791) : ({ Value t86789; t86789 = ({ const Value t86790 = get(m3_46614, NM(1137), SITE(55297)); if (t86790.none()) goto L86788; get(t86790, NM(2145), SITE(55298)); }); L86788: t86789; }); }))) {
(void)({ const Value t86792[] = {TX(3632)}; call(G.stop_5891, undefined, t86792, uint32_t(1)); });
}
if (truthy(({ const Value t86794 = ({ const double t86793 = cover3_46613; !truthy(t86793) ? Value(t86793) : get(m3_46614, NM(1137), SITE(55299)); }); !truthy(t86794) ? t86794 : Value(!truthy(get(get(m3_46614, NM(1137), SITE(55300)), NM(2166), SITE(55301)))); }))) {
{
(void)({ const Value t86795[] = {Value(({ Value t86797 = get(s2_46610, NM(2272), SITE(55302)); less(t86797, ({ const Value t86796[] = {s2_46610}; call(G.stamp2_5819, undefined, t86796, uint32_t(1)); }), 2); })), TX(3633)}; call(G.need2_5892, undefined, t86795, uint32_t(2)); });
(void)({ const Value t86798[] = {s2_46610, ({ Value t86800 = get(m3_46614, NM(2329), SITE(55303)); add(t86800, ({ const Value t86799[] = {s2_46610, get(m3_46614, NM(1137), SITE(55304))}; call(G.premiumOf_5917, undefined, t86799, uint32_t(2)); })); })}; call(G.cash_5895, undefined, t86798, uint32_t(2)); });
}
}
if (truthy(get(q2_46615, NM(1119), SITE(55305)))) {
(void)({ const Value t86801[] = {Value(less(get(s2_46610, NM(91), SITE(55306)), Value(50.0), 3)), TX(3634)}; call(G.need2_5892, undefined, t86801, uint32_t(2)); });
}
if (equal(get(q2_46615, NM(576), SITE(55307)), TX(3235))) {
{
(void)({ const Value t86802[] = {s2_46610}; call(G.evening_5894, undefined, t86802, uint32_t(1)); });
(void)({ const bool t86803 = true; set(s2_46610, NM(2268), Value(t86803), SITE(55308)); t86803; });
}
} else {
(void)({ const bool t86804 = true; set(s2_46610, NM(2269), Value(t86804), SITE(55309)); t86804; });
}
Value e_46616 = ({ const Value t86827 = made(SHAPE(946), {key7_46611, get(q2_46615, NM(83), SITE(55310)), get(q2_46615, NM(91), SITE(55311)), get(q2_46615, NM(2294), SITE(55312)), get(q2_46615, NM(2327), SITE(55313)), (truthy(get(m3_46614, NM(2008), SITE(55314))) ? TX(3635) : ref_46612), get(q2_46615, NM(1450), SITE(55315)), Value(!!truthy(get(q2_46615, NM(2289), SITE(55316)))), Value(!!truthy(get(q2_46615, NM(211), SITE(55317)))), Value(!!truthy(get(q2_46615, NM(1894), SITE(55318)))), Value(!!truthy(get(q2_46615, NM(1437), SITE(55319)))), get(q2_46615, NM(1168), SITE(55320)), Value(0.0), get(q2_46615, NM(2325), SITE(55321)), ({ const Value t86805 = get(q2_46615, NM(293), SITE(55322)); truthy(t86805) ? t86805 : Value(0.0); }), ({ const Value t86806 = get(q2_46615, NM(2232), SITE(55323)); truthy(t86806) ? t86806 : Value(array()); }), ({ const Value t86807 = get(q2_46615, NM(2326), SITE(55324)); truthy(t86807) ? t86807 : Value(0.0); }), ({ const Value t86808 = get(q2_46615, NM(145), SITE(55325)); truthy(t86808) ? t86808 : Value(0.0); }), ({ const Value t86809 = get(q2_46615, NM(1558), SITE(55326)); truthy(t86809) ? t86809 : Value(1.0); }), ({ const Value t86813 = ({ Value t86811; t86811 = ({ const Value t86812 = get(m3_46614, NM(1137), SITE(55327)); if (t86812.none()) goto L86810; get(t86812, NM(495), SITE(55328)); }); L86810: t86811; }); !t86813.none() ? t86813 : get(q2_46615, NM(1119), SITE(55329)); }), ({ const Value t86814 = get(q2_46615, NM(1571), SITE(55330)); truthy(t86814) ? t86814 : TX(2); }), ({ const Value t86815 = get(q2_46615, NM(1902), SITE(55331)); truthy(t86815) ? t86815 : TX(2); }), Value((((equal(get(q2_46615, NM(1450), SITE(55332)), Value(2.0)) && !truthy(({ Value t86817; t86817 = ({ const Value t86818 = get(s2_46610, NM(2196), SITE(55333)); if (t86818.none()) goto L86816; get(t86818, NM(49), SITE(55334)); }); L86816: t86817; }))) && !truthy(({ const Value t86819[] = {q2_46615}; call(G.atHome_5809, undefined, t86819, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t86820 = get(q2_46615, NM(640), SITE(55335)); truthy(t86820) ? t86820 : TX(2); }), f5857(s2_46610, q2_46615), (truthy(get(m3_46614, NM(1137), SITE(55340))) ? ({ const Value t86822 = ({ Value t86821 = get(get(s2_46610, NM(2088), SITE(55336)), NM(2070), SITE(55337)); element(t86821, get(get(m3_46614, NM(1137), SITE(55338)), NM(495), SITE(55339))); }); !t86822.none() ? t86822 : Value(99.0); }) : Value(99.0)), TX(3636), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46611, TX(3601)) || equal(get(q2_46615, NM(83), SITE(55341)), TX(3553)))), ({ const Value t86826 = ({ Value t86824; t86824 = ({ const Value t86825 = get(m3_46614, NM(2008), SITE(55342)); if (t86825.none()) goto L86823; get(t86825, NM(87), SITE(55343)); }); L86823: t86824; }); truthy(t86826) ? t86826 : Value(0.0); }), Value(0.0)}); set(s2_46610, NM(2239), t86827, SITE(55344)); t86827; });
if (truthy(get(m3_46614, NM(2008), SITE(55345)))) {
{
(void)({ const Value t86828 = get(m3_46614, NM(1137), SITE(55346)); set(e_46616, NM(1119), t86828, SITE(55347)); t86828; });
(void)({ const Value t86829 = get(get(m3_46614, NM(2008), SITE(55348)), NM(1913), SITE(55349)); set(e_46616, NM(1163), t86829, SITE(55350)); t86829; });
(void)({ const Value t86830 = Value(array()); set(s2_46610, NM(2275), t86830, SITE(55351)); t86830; });
}
}
if (truthy(get(q2_46615, NM(1119), SITE(55352)))) {
{
(void)({ const Value t86833 = ({ Obj* t86831 = object(3); copyInto(t86831, ({ const Value t86832[] = {s2_46610, made(SHAPE(920), {Value(0.0), Value(0.0)})}; call(G.lent_5927, undefined, t86832, uint32_t(2)); })); t86831->put(NM(495), get(q2_46615, NM(1119), SITE(55353))); t86831->put(NM(1844), made(SHAPE(910), {TX(3356), Value(95.0)})); Value{t86831}; }); set(e_46616, NM(1119), t86833, SITE(55354)); t86833; });
(void)({ const Value t86834 = TX(3635); set(e_46616, NM(2236), t86834, SITE(55355)); t86834; });
(void)({ const bool t86835 = true; set(e_46616, NM(233), Value(t86835), SITE(55356)); t86835; });
}
}
Value car3_46617 = ({ const Value t86836[] = {s2_46610}; call(G.carOf2_5916, undefined, t86836, uint32_t(1)); });
if (truthy(({ const bool t86837 = !truthy(get(e_46616, NM(87), SITE(55357))); !t86837 ? Value(t86837) : get(q2_46615, NM(2233), SITE(55358)); }))) {
(void)f5762(s2_46610, Value((-num(get(q2_46615, NM(2233), SITE(55359))))), TX(3297));
}
if (truthy(({ const Value t86839 = ({ const double t86838 = cover3_46613; !truthy(t86838) ? Value(t86838) : Value(!truthy(get(car3_46617, NM(2166), SITE(55360)))); }); !truthy(t86839) ? t86839 : Value(!truthy(get(e_46616, NM(1119), SITE(55361)))); }))) {
{
Value p_46618 = ({ const Value t86840[] = {s2_46610, car3_46617}; call(G.premiumOf_5917, undefined, t86840, uint32_t(2)); });
(void)f5762(s2_46610, Value((-num(p_46618))), TX(3637));
(void)({ const Value t86841 = p_46618; set(e_46616, NM(1063), t86841, SITE(55362)); t86841; });
(void)({ const Value t86843 = ({ const Value t86842[] = {s2_46610, car3_46617}; call(G.riskOf_5918, undefined, t86842, uint32_t(2)); }); set(e_46616, NM(484), t86843, SITE(55363)); t86843; });
(void)({ const Value t86845 = ({ const Value t86844[] = {Value((f5766(car3_46617) * 0.84))}; call(G.round52_5706, undefined, t86844, uint32_t(1)); }); set(e_46616, NM(2335), t86845, SITE(55364)); t86845; });
}
}
if (!truthy(get(e_46616, NM(1119), SITE(55365)))) {
{
Value went_46619 = ({ const Value t86846[] = {s2_46610, q2_46615, car3_46617}; call(G.isThere_5924, undefined, t86846, uint32_t(3)); });
if (truthy(({ const Value t86847 = get(q2_46615, NM(2254), SITE(55366)); !truthy(t86847) ? t86847 : Value(!truthy(went_46619)); }))) {
(void)f5762(s2_46610, Value((-num(get(q2_46615, NM(2254), SITE(55367))))), TX(3303));
}
if (!truthy(went_46619)) {
(void)f5762(s2_46610, Value((-num(({ const Value t86848[] = {q2_46615, car3_46617}; call(G.tripFuel_5925, undefined, t86848, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46615, NM(2289), SITE(55368)))) {
{
(void)({ const Value t86853 = ({ const Value t86849[] = {({ Value t86852 = ({ const Value t86850[] = {car3_46617, get(q2_46615, NM(1450), SITE(55369)), get(e_46616, NM(640), SITE(55370))}; call(G.expected_5813, undefined, t86850, uint32_t(3)); }); add(t86852, Value((less(lengthOf(({ const Value t86851[] = {car3_46617, get(q2_46615, NM(1450), SITE(55371)), get(e_46616, NM(640), SITE(55372))}; call(G.lastRuns_5812, undefined, t86851, uint32_t(3)); }), SITE(55373)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5702, undefined, t86849, uint32_t(1)); }); set(e_46616, NM(2290), t86853, SITE(55374)); t86853; });
if (truthy(get(q2_46615, NM(319), SITE(55375)))) {
(void)({ const Value t86855 = ({ const Value t86854[] = {get(e_46616, NM(2290), SITE(55376)), get(q2_46615, NM(319), SITE(55377)), get(q2_46615, NM(320), SITE(55378))}; call(G.clamp40_5701, undefined, t86854, uint32_t(3)); }); set(e_46616, NM(2290), t86855, SITE(55379)); t86855; });
}
}
}
if (equal(get(q2_46615, NM(83), SITE(55380)), TX(981))) {
{
(void)({ const Value t86860 = ({ const Value t86856[] = {s2_46610, ({ Arr* t86857 = array(2); t86857->push(TX(3153)); spread(t86857, ({ const Value t86858 = f5775(s2_46610, get(q2_46615, NM(2294), SITE(55381))); ({ const Value t86859[] = {Value(0.0), Value(15.0)}; invoke(t86858, NM(74), SITE(55382), t86859, uint32_t(2)); }); })); Value{t86857}; })}; call(G.shuffle_5713, undefined, t86856, uint32_t(2)); }); set(e_46616, NM(2333), t86860, SITE(55383)); t86860; });
for (Walk t86861(({ const Value t86862 = global(NM(50), SITE(55384)); ({ const Value t86863[] = {G.CLASSES_5752}; invoke(t86862, NM(112), SITE(55385), t86863, uint32_t(1)); }); })); t86861.next();) { Value c2_46620 = t86861.now();
if (!equal(c2_46620, get(q2_46615, NM(2294), SITE(55386)))) {
(void)({ Value t86865 = add(TX(3638), c2_46620); ({ const Value t86864 = f5781(s2_46610, c2_46620); put(e_46616, t86865, t86864); t86864; }); });
}
}
for (Walk t86866(get(e_46616, NM(2333), SITE(55387))); t86866.next();) { Value id_46621 = t86866.now();
(void)({ const Value t86867[] = {s2_46610, get(q2_46615, NM(2294), SITE(55388)), id_46621, Value(16.0)}; call(G.score_5827, undefined, t86867, uint32_t(4)); });
}
}
}
if (equal(get(q2_46615, NM(83), SITE(55389)), TX(3579))) {
{
Value l_46622 = ({ const Value t86880 = ({ const Value t86868[] = {s2_46610, ({ const Value t86878 = ({ Arr* t86869 = array(1); spread(t86869, ({ const Value t86870[] = {({ Arr* t86871 = array(3); spread(t86871, ({ const Value t86872 = global(NM(50), SITE(55390)); ({ const Value t86873[] = {G.RIVALS_5769}; invoke(t86872, NM(112), SITE(55391), t86873, uint32_t(1)); }); })); spread(t86871, ({ const Value t86874 = get(get(s2_46610, NM(2159), SITE(55392)), NM(2336), SITE(55393)); ({ const Value t86875[] = {Value(function(w5873, "", 1, {}, 2))}; invoke(t86874, NM(16), SITE(55394), t86875, uint32_t(1)); }); })); spread(t86871, ({ const Value t86876 = get(get(s2_46610, NM(2159), SITE(55395)), NM(1894), SITE(55396)); ({ const Value t86877[] = {Value(function(w5874, "", 1, {}, 2))}; invoke(t86876, NM(16), SITE(55397), t86877, uint32_t(1)); }); })); Value{t86871}; })}; construct(global(NM(306), SITE(55398)), t86870, uint32_t(1)); })); Value{t86869}; }); ({ const Value t86879[] = {Value(function(w5875, "", 1, {s2_46610}, 2))}; invoke(t86878, NM(70), SITE(55399), t86879, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86868, uint32_t(2)); }); ({ const Value t86881[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46615, NM(1168), SITE(55400)))) - 1.0))}; invoke(t86880, NM(74), SITE(55401), t86881, uint32_t(2)); }); });
while (({ Value t86882 = lengthOf(l_46622, SITE(55402)); less(t86882, Value((Jpow(2.0, num(get(q2_46615, NM(1168), SITE(55403)))) - 1.0)), 0); })) {
{
Value n3_46626 = glue({({ const Value t86883[] = {s2_46610, G.FIRST5_5772}; call(G.pick4_5710, undefined, t86883, uint32_t(2)); }), TX(67), ({ const Value t86884[] = {s2_46610, G.LAST_5773}; call(G.pick4_5710, undefined, t86884, uint32_t(2)); })});
if (truthy(({ const Value t86885 = l_46622; ({ const Value t86886[] = {n3_46626}; invoke(t86885, NM(443), SITE(55404), t86886, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t86887 = l_46622; ({ const Value t86888[] = {n3_46626}; invoke(t86887, NM(2), SITE(55405), t86888, uint32_t(1)); }); });
(void)({ Value t86899 = ({ const Value t86897 = e_46616; Value t86896 = get(t86897, NM(1516), SITE(55409)); if (!truthy(t86896)) { t86896 = Value(object()); set(t86897, NM(1516), t86896, SITE(55410)); } t86896; }); ({ const Value t86898 = made(SHAPE(947), {n3_46626, ({ const Value t86889[] = {s2_46610, ({ const Value t86890 = get(G.LOCALCARS_5774, NM(2336), SITE(55406)); ({ const Value t86891[] = {get(G.LOCALCARS_5774, NM(1894), SITE(55407))}; invoke(t86890, NM(358), SITE(55408), t86891, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t86889, uint32_t(2)); }), ({ const Value t86892[] = {({ const Value t86893[] = {s2_46610, Value(0.05), Value(0.1)}; call(G.between5_5711, undefined, t86893, uint32_t(3)); })}; call(G.r3_5703, undefined, t86892, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t86894[] = {({ const Value t86895[] = {s2_46610, Value(0.99), Value(1.03)}; call(G.between5_5711, undefined, t86895, uint32_t(3)); })}; call(G.r3_5703, undefined, t86894, uint32_t(1)); }), Value(0.01)}); put(t86899, n3_46626, t86898); t86898; }); });
}
}
(void)({ const Value t86902 = ({ const Value t86900[] = {s2_46610, ({ Arr* t86901 = array(2); t86901->push(TX(3153)); spread(t86901, l_46622); Value{t86901}; })}; call(G.shuffle_5713, undefined, t86900, uint32_t(2)); }); set(e_46616, NM(2333), t86902, SITE(55411)); t86902; });
}
}
if (equal(get(q2_46615, NM(221), SITE(55412)), TX(3551))) {
(void)({ const Value t86909 = ({ Arr* t86903 = array(2); t86903->push(TX(3153)); spread(t86903, ({ const Value t86907 = ({ const Value t86905 = ({ const Value t86904[] = {s2_46610, get(get(s2_46610, NM(2159), SITE(55413)), NM(2337), SITE(55414))}; call(G.shuffle_5713, undefined, t86904, uint32_t(2)); }); ({ const Value t86906[] = {Value(0.0), Value(3.0)}; invoke(t86905, NM(74), SITE(55415), t86906, uint32_t(2)); }); }); ({ const Value t86908[] = {Value(function(w5876, "", 1, {}, 2))}; invoke(t86907, NM(16), SITE(55416), t86908, uint32_t(1)); }); })); Value{t86903}; }); set(e_46616, NM(2333), t86909, SITE(55417)); t86909; });
} else {
if (equal(get(q2_46615, NM(83), SITE(55418)), TX(3355))) {
{
bool low__46628 = equal(get(q2_46615, NM(1902), SITE(55419)), TX(637)); Value c2_46629 = ({ const Value t86910[] = {s2_46610}; call(G.classFor_5881, undefined, t86910, uint32_t(1)); }); Value l_46630 = ({ const Value t86916 = ({ const Value t86911[] = {s2_46610, ({ const Value t86914 = ({ const Value t86912 = global(NM(50), SITE(55420)); ({ const Value t86913[] = {G.RIVALS_5769}; invoke(t86912, NM(112), SITE(55421), t86913, uint32_t(1)); }); }); ({ const Value t86915[] = {Value(function(w5877, "", 1, {s2_46610, Value(low__46628)}, 2))}; invoke(t86914, NM(70), SITE(55422), t86915, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86911, uint32_t(2)); }); ({ const Value t86917[] = {Value(0.0), Value(4.0)}; invoke(t86916, NM(74), SITE(55423), t86917, uint32_t(2)); }); }); Value far8_46631 = (low__46628 ? ({ const Value t86919 = ({ Arr* t86918 = array(3); spread(t86918, element(get(s2_46610, NM(2159), SITE(55424)), c2_46629)); spread(t86918, get(get(s2_46610, NM(2159), SITE(55425)), NM(2337), SITE(55426))); spread(t86918, get(get(s2_46610, NM(2159), SITE(55427)), NM(1894), SITE(55428))); Value{t86918}; }); ({ const Value t86920[] = {Value(function(w5878, "", 3, {}, 2))}; invoke(t86919, NM(70), SITE(55429), t86920, uint32_t(1)); }); }) : element(get(s2_46610, NM(2159), SITE(55430)), c2_46629));
(void)({ const Value t86928 = ({ const Value t86921[] = {s2_46610, ({ const Value t86926 = ({ Arr* t86922 = array(3); t86922->push(TX(3153)); spread(t86922, l_46630); spread(t86922, ({ const Value t86924 = ({ const Value t86923[] = {s2_46610, far8_46631}; call(G.shuffle_5713, undefined, t86923, uint32_t(2)); }); ({ const Value t86925[] = {Value(function(w5879, "", 1, {}, 2))}; invoke(t86924, NM(16), SITE(55431), t86925, uint32_t(1)); }); })); Value{t86922}; }); ({ const Value t86927[] = {Value(0.0), Value(8.0)}; invoke(t86926, NM(74), SITE(55432), t86927, uint32_t(2)); }); })}; call(G.shuffle_5713, undefined, t86921, uint32_t(2)); }); set(e_46616, NM(2333), t86928, SITE(55433)); t86928; });
}
}
}
if (equal(get(q2_46615, NM(83), SITE(55434)), TX(3490))) {
{
Value l_46637 = ({ const Value t86934 = ({ const Value t86929[] = {s2_46610, ({ const Value t86932 = ({ const Value t86930 = global(NM(50), SITE(55435)); ({ const Value t86931[] = {G.RIVALS_5769}; invoke(t86930, NM(112), SITE(55436), t86931, uint32_t(1)); }); }); ({ const Value t86933[] = {Value(function(w5880, "", 1, {q2_46615, s2_46610}, 2))}; invoke(t86932, NM(70), SITE(55437), t86933, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86929, uint32_t(2)); }); ({ const Value t86935[] = {Value(0.0), Value(4.0)}; invoke(t86934, NM(74), SITE(55438), t86935, uint32_t(2)); }); }); Value names6_46638 = ({ const Value t86937 = ({ const Value t86936[] = {s2_46610, get(get(s2_46610, NM(2159), SITE(55439)), NM(1894), SITE(55440))}; call(G.shuffle_5713, undefined, t86936, uint32_t(2)); }); ({ const Value t86938[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t86937, NM(16), SITE(55441), t86938, uint32_t(1)); }); });
(void)({ const Value t86940 = ({ Arr* t86939 = array(2); t86939->push(TX(3153)); spread(t86939, l_46637); Value{t86939}; }); set(e_46616, NM(2333), t86940, SITE(55442)); t86940; });
while (less(lengthOf(get(e_46616, NM(2333), SITE(55443)), SITE(55444)), Value(8.0), 0)) {
{
Value n3_46641 = element(names6_46638, lengthOf(get(e_46616, NM(2333), SITE(55445)), SITE(55446)));
(void)({ const Value t86941 = get(e_46616, NM(2333), SITE(55447)); ({ const Value t86942[] = {n3_46641}; invoke(t86941, NM(2), SITE(55448), t86942, uint32_t(1)); }); });
(void)({ Value t86952 = ({ const Value t86950 = e_46616; Value t86949 = get(t86950, NM(2338), SITE(55452)); if (!truthy(t86949)) { t86949 = Value(object()); set(t86950, NM(2338), t86949, SITE(55453)); } t86949; }); ({ const Value t86951 = (equal(get(q2_46615, NM(2327), SITE(55451)), TX(3573)) ? ({ const Value t86943[] = {s2_46610, car3_46617}; call(G.otherBuilder_5928, undefined, t86943, uint32_t(2)); }) : made(SHAPE(948), {({ const Value t86944[] = {s2_46610, ({ const Value t86945 = get(q2_46615, NM(1508), SITE(55449)); ({ const Value t86946[] = {Value(function(w5882, "", 1, {q2_46615}, 2))}; invoke(t86945, NM(70), SITE(55450), t86946, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t86944, uint32_t(2)); }), ({ const Value t86947[] = {({ const Value t86948[] = {s2_46610, Value(0.97), Value(1.03)}; call(G.between5_5711, undefined, t86948, uint32_t(3)); })}; call(G.r3_5703, undefined, t86947, uint32_t(1)); })})); put(t86952, n3_46641, t86951); t86951; }); });
}
}
(void)({ const Value t86954 = ({ const Value t86953[] = {s2_46610, get(e_46616, NM(2333), SITE(55454))}; call(G.shuffle_5713, undefined, t86953, uint32_t(2)); }); set(e_46616, NM(2333), t86954, SITE(55455)); t86954; });
}
}
if (equal(get(q2_46615, NM(83), SITE(55456)), TX(3553))) {
{
(void)({ const Value t86956 = ({ Obj* t86955 = object(1); copyInto(t86955, get(q2_46615, NM(127), SITE(55457))); Value{t86955}; }); set(e_46616, NM(127), t86956, SITE(55458)); t86956; });
(void)({ const Value t86957 = get(get(q2_46615, NM(127), SITE(55459)), NM(1913), SITE(55460)); set(e_46616, NM(2332), t86957, SITE(55461)); t86957; });
(void)({ const Value t86958 = get(get(q2_46615, NM(127), SITE(55462)), NM(1139), SITE(55463)); set(e_46616, NM(1134), t86958, SITE(55464)); t86958; });
(void)({ const Value t86961 = ({ const Value t86959 = get(s2_46610, NM(2150), SITE(55465)); ({ const Value t86960[] = {Value(function(w5883, "", 1, {q2_46615}, 2))}; invoke(t86959, NM(70), SITE(55466), t86960, uint32_t(1)); }); }); set(s2_46610, NM(2150), t86961, SITE(55467)); t86961; });
(void)({ const Value t86962 = listed({TX(3153), get(e_46616, NM(2332), SITE(55468))}); set(e_46616, NM(2333), t86962, SITE(55469)); t86962; });
}
}
if (equal(get(q2_46615, NM(83), SITE(55470)), TX(767))) {
{
(void)({ const Value t86965 = listed({TX(3153), add(TX(3639), ({ const Value t86963[] = {({ const Value t86964[] = {get(q2_46615, NM(1119), SITE(55471))}; call(G.foeOf_5921, undefined, t86964, uint32_t(1)); })}; call(G.carName_5722, undefined, t86963, uint32_t(1)); }))}); set(e_46616, NM(2333), t86965, SITE(55472)); t86965; });
(void)({ const Value t86967 = ({ const Value t86966[] = {get(q2_46615, NM(1119), SITE(55473))}; call(G.foeOf_5921, undefined, t86966, uint32_t(1)); }); set(e_46616, NM(2034), t86967, SITE(55474)); t86967; });
}
}
if (equal(get(q2_46615, NM(83), SITE(55475)), TX(3550))) {
{
(void)({ const Value t86969 = ({ const Value t86968[] = {s2_46610, get(car3_46617, NM(495), SITE(55476)), get(q2_46615, NM(1450), SITE(55477))}; call(G.markOf_5954, undefined, t86968, uint32_t(3)); }); set(e_46616, NM(986), t86969, SITE(55478)); t86969; });
}
}
if (truthy(({ const Value t86970 = listed({TX(981), TX(3490), TX(3579), TX(3355)}); ({ const Value t86971[] = {get(q2_46615, NM(83), SITE(55479))}; invoke(t86970, NM(443), SITE(55480), t86971, uint32_t(1)); }); }))) {
(void)({ const Value t86972[] = {s2_46610, Value((less(get(s2_46610, NM(91), SITE(55481)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5786, undefined, t86972, uint32_t(2)); });
}
if (truthy(get(q2_46615, NM(1168), SITE(55482)))) {
(void)f5884(s2_46610);
}
return undefined;
}
// function 174491
Value w5882(const Call& c) { (void)c;   const Value q2_46615 = c.fn->held_()[0];  Value i_46642 = c[0]; 
return Value((!equal(get(q2_46615, NM(2327), SITE(55500)), TX(3640)) || !equal(i_46642, Value(19.0))));
}
// drop4 174759
double f5908(Value f3_46750, Value v_46751, Value start3_46739) { 
return (looseEqual(v_46751, null) ? 0.0 : Jmax(0.0, (num(element(start3_46739, f3_46750)) - num(v_46751))));
}
// function 176155
Value w6008(const Call& c) { (void)c;     Value p3_47070 = c[0]; 
(void)({ const Value t88831 = p3_47070; ({ const Value t88832[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1835)}; invoke(t88831, NM(61), SITE(57354), t88832, uint32_t(5)); }); });
(void)({ const Value t88833 = p3_47070; ({ const Value t88834[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1900)}; invoke(t88833, NM(61), SITE(57355), t88834, uint32_t(5)); }); });
return undefined;
}
// put7 176338
Value f6023(Value id_47170, double x_47171, double y_47172, Value on14_47173, Value more8_47174, Value W9_47168) { Globals& G = *now_; 
const Value t89006 = listOf(({ const Value t89005 = ({ const Value t89004 = ({ Value t88997; t88997 = ({ const Value t88998 = more8_47174; if (t88998.none()) goto L88996; get(t88998, NM(111), SITE(57444)); }); L88996: t88997; }); truthy(t89004) ? t89004 : ({ Value t89003 = G.SIZE3_5996; element(t89003, ({ const Value t89002 = ({ Value t89000; t89000 = ({ const Value t89001 = more8_47174; if (t89001.none()) goto L88999; get(t89001, NM(2393), SITE(57445)); }); L88999: t89000; }); truthy(t89002) ? t89002 : id_47170; })); }); }); truthy(t89005) ? t89005 : listed({Value(0.3), Value(0.3)}); })); Value w_47175 = element(t89006, 0.0); Value h5_47176 = element(t89006, 1.0);
(void)({ const Value t89007 = W9_47168; ({ const Value t89008[] = {({ Obj* t89009 = object(7); t89009->put(NM(80), id_47170); t89009->put(NM(7), Value(x_47171)); t89009->put(NM(8), Value(y_47172)); t89009->put(NM(4), w_47175); t89009->put(NM(140), h5_47176); t89009->put(NM(220), on14_47173); copyInto(t89009, more8_47174); Value{t89009}; })}; invoke(t89007, NM(2), SITE(57446), t89008, uint32_t(1)); }); });
return undefined;
}
// function 177393
Value w6115(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47481 = c[0]; 
(void)({ const Value t89659 = p2_47481; ({ const Value t89660[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89659, NM(239), SITE(57884), t89660, uint32_t(3)); }); });
(void)({ const Value t89661[] = {p2_47481, Value(0.16), Value(0.4)}; call(G.jack_2419, undefined, t89661, uint32_t(3)); });
(void)({ const Value t89662[] = {p2_47481, Value(0.16)}; call(G.wood3_6044, undefined, t89662, uint32_t(2)); });
return undefined;
}
// view 177405
Value w6119(const Call& c) { (void)c;   const double cut3_47489 = num(c.fn->held_()[0]); const Value ex_47490 = c.fn->held_()[1]; const double d_47491 = num(c.fn->held_()[2]); const Value a2_47486 = c.fn->held_()[3];  Value t_47494 = c[0]; 
return (less(t_47494, Value(cut3_47489), 0) ? listed({add(ex_47490, Value((d_47491 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t89675 = a2_47486; ({ const Value t89676[] = {t_47494}; invoke(t89675, NM(603), SITE(57895), t89676, uint32_t(1)); }); }));
}
// function 177428
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const double X_47507 = num(c.fn->held_()[0]); const double fl_47511 = num(c.fn->held_()[1]); const Value t_47513 = c.fn->held_()[2]; const Value y_47517 = c.fn->held_()[3]; const Value f3_47514 = c.fn->held_()[4]; const Value HITS_47512 = c.fn->held_()[5];  Value p_47518 = c[0]; 
Value old3_47519 = ({ const Value t89719[] = {Value((X_47507 + 0.1)), Value(fl_47511), ({ const Value t89720[] = {t_47513, Value(1.15), Value(1.75)}; call(G.S24_6038, undefined, t89720, uint32_t(3)); })}; call(G.mix20_6035, undefined, t89719, uint32_t(3)); });
if (less(t_47513, Value(1.15), 0)) {
(void)({ const Value t89721 = p_47518; ({ const Value t89722[] = {old3_47519, y_47517, Value(function(w6127, "", 1, {}, 2)), Value((less(t_47513, Value(0.75), 1) ? ((-0.08) * num(f3_47514)) : ({ double t89727 = (0.03 * std::sin(((num(t_47513) - 0.16) * 60.0))); (t89727 * num(({ const Value t89723 = global(NM(14), SITE(57916)); ({ Arr* t89724 = array(1); spread(t89724, ({ const Value t89725 = HITS_47512; ({ const Value t89726[] = {Value(function(w6128, "", 1, {t_47513}, 2))}; invoke(t89725, NM(16), SITE(57917), t89726, uint32_t(1)); }); })); const Value t89724r = invoke(t89723, NM(130), SITE(57918), t89724->a, uint32_t(t89724->n)); keep(t89724); t89724r; }); }))); })))}; invoke(t89721, NM(664), SITE(57919), t89722, uint32_t(4)); }); });
} else {
(void)({ const Value t89728 = p_47518; ({ const Value t89729[] = {old3_47519, Value(0.02), Value(function(w6129, "", 1, {}, 2)), Value((-0.08))}; invoke(t89728, NM(664), SITE(57920), t89729, uint32_t(4)); }); });
}
if (less(t_47513, Value(1.7), 1)) {
(void)({ const Value t89730 = p_47518; ({ const Value t89731[] = {Value((X_47507 + 0.1)), y_47517, Value(function(w6130, "", 1, {}, 2))}; invoke(t89730, NM(664), SITE(57921), t89731, uint32_t(3)); }); });
}
return undefined;
}
// at 177454
Value w6139(const Call& c) { (void)c;   const Value at19_47540 = c.fn->held_()[0]; const Value a2_47538 = c.fn->held_()[1]; const Value c2_47524 = c.fn->held_()[2]; const double T1_47539 = num(c.fn->held_()[3]); const Value y02_47534 = c.fn->held_()[4]; const double y12_47535 = num(c.fn->held_()[5]); const bool swap4_47530 = truthy(c.fn->held_()[6]); const Value X_47533 = c.fn->held_()[7]; const double end2_47536 = num(c.fn->held_()[8]); const double mx_47537 = num(c.fn->held_()[9]); const Value up6_47532 = c.fn->held_()[10]; const Value i1_47528 = c.fn->held_()[11]; const Value i2_47529 = c.fn->held_()[12];  Value t_47556 = c[0]; 
if (less(t_47556, Value(8.7), 0)) {
return f6132(t_47556, T1_47539, y02_47534, y12_47535, swap4_47530, X_47533, end2_47536, c2_47524, mx_47537, up6_47532, i1_47528, i2_47529);
}
Value q2_47557 = ({ const Value t89781 = a2_47538; ({ const Value t89782[] = {t_47556}; invoke(t89781, NM(81), SITE(57947), t89782, uint32_t(1)); }); });
for (Walk t89783(get(q2_47557, NM(2412), SITE(57948))); t89783.next();) { Value m3_47558 = t89783.now();
if (equal(get(m3_47558, NM(425), SITE(57949)), TX(3153))) {
(void)({ const Value t89784 = get(c2_47524, NM(425), SITE(57950)); set(m3_47558, NM(425), t89784, SITE(57951)); t89784; });
}
}
return q2_47557;
}
// still9 177676
Value f6143(Value x_47578, Value V5_47579, Value P15_47580, Value s2_47581) { Globals& G = *now_; 
const Value t89809 = V5_47579; needObject(t89809); Value k_47582 = get(t89809, NM(152), SITE(57962)); Value X_47583 = get(t89809, NM(477), SITE(57963)); Value g_47584 = get(t89809, NM(8), SITE(57964)); Value w_47585 = get(t89809, NM(4), SITE(57965)); Value h4_47586 = get(t89809, NM(140), SITE(57966)); Value B14_47587 = get(V5_47579, NM(481), SITE(57967)); Value p_47588 = ({ const Value t89810[] = {x_47578, k_47582}; construct(G.Pen2_2405, t89810, uint32_t(2)); }); Value R6_47589 = ({ const Value t89811[] = {Value(29.0)}; call(G.rng3_6064, undefined, t89811, uint32_t(1)); }); double top3_47590 = (num(B14_47587) - (G.HIGH8_6057 * num(k_47582))); double y02_47591 = Jmax(0.0, top3_47590);
Value G22_47592 = undefined;
{ double a2_47597 = ((-0.2) * num(k_47582));
for (; less(Value(a2_47597), w_47585, 0); ) {
{
double b_47598 = ((0.11 + (num(call(R6_47589, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47582)); Value u_47599 = call(R6_47589, undefined, nullptr, uint32_t(0));
(void)({ const Value t89813 = glue({TX(470), Value(double(i32((88.0 + (num(u_47599) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47599) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47599) * 13.0))) | i32(0.0))), TX(22)}); set(x_47578, NM(27), t89813, SITE(57968)); t89813; });
(void)({ const Value t89814 = x_47578; ({ const Value t89815[] = {Value(a2_47597), Value(y02_47591), Value(b_47598), Value((num(B14_47587) - y02_47591))}; invoke(t89814, NM(46), SITE(57969), t89815, uint32_t(4)); }); });
(void)({ const Value t89816 = TX(4262); set(x_47578, NM(27), t89816, SITE(57970)); t89816; });
(void)({ const Value t89817 = x_47578; ({ const Value t89818[] = {Value(({ double t89819 = (a2_47597 + b_47598); (t89819 - Jmax(1.0, (0.008 * num(k_47582)))); })), Value(y02_47591), Value(Jmax(1.0, (0.008 * num(k_47582)))), Value((num(B14_47587) - y02_47591))}; invoke(t89817, NM(46), SITE(57971), t89818, uint32_t(4)); }); });
{ double n3_47600 = 0.0;
for (; (n3_47600 < 3.0); (n3_47600 = (n3_47600 + 1.0))) {
{
double q3_47601 = (y02_47591 + ({ Value t89821 = call(R6_47589, undefined, nullptr, uint32_t(0)); (num(t89821) * (num(B14_47587) - y02_47591)); }));
(void)({ const Value t89822 = TX(4263); set(x_47578, NM(27), t89822, SITE(57972)); t89822; });
(void)({ const Value t89823 = x_47578; invoke(t89823, NM(119), SITE(57973), nullptr, uint32_t(0)); });
(void)({ const Value t89824 = x_47578; ({ const Value t89825[] = {Value(({ double t89826 = a2_47597; (t89826 + (b_47598 * (0.3 + (0.4 * num(call(R6_47589, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47601), Value((0.012 * num(k_47582))), Value((0.02 * num(k_47582))), Value(0.0), Value(0.0), G.TAU73_6048}; invoke(t89824, NM(324), SITE(57974), t89825, uint32_t(7)); }); });
(void)({ const Value t89827 = x_47578; invoke(t89827, NM(204), SITE(57975), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47597 = (a2_47597 + b_47598));
}
} }
(void)(G22_47592 = ({ const Value t89828 = x_47578; ({ const Value t89829[] = {Value(0.0), Value(y02_47591), Value(0.0), B14_47587}; invoke(t89828, NM(301), SITE(57976), t89829, uint32_t(4)); }); }));
(void)({ const Value t89830 = G22_47592; ({ const Value t89831[] = {Value(0.0), TX(4264)}; invoke(t89830, NM(45), SITE(57977), t89831, uint32_t(2)); }); });
(void)({ const Value t89832 = G22_47592; ({ const Value t89833[] = {Value(0.4), TX(4265)}; invoke(t89832, NM(45), SITE(57978), t89833, uint32_t(2)); }); });
(void)({ const Value t89834 = G22_47592; ({ const Value t89835[] = {Value(1.0), TX(4266)}; invoke(t89834, NM(45), SITE(57979), t89835, uint32_t(2)); }); });
(void)({ const Value t89836 = G22_47592; set(x_47578, NM(27), t89836, SITE(57980)); t89836; });
(void)({ const Value t89837 = x_47578; ({ const Value t89838[] = {Value(0.0), Value(y02_47591), w_47585, Value((num(B14_47587) - y02_47591))}; invoke(t89837, NM(46), SITE(57981), t89838, uint32_t(4)); }); });
(void)({ const Value t89839 = p_47588; ({ const Value t89840[] = {Value(0.0), B14_47587, Value(function(w6144, "", 1, {w_47585, k_47582}, 2))}; invoke(t89839, NM(81), SITE(57982), t89840, uint32_t(3)); }); });
if ((top3_47590 > 0.0)) {
{
(void)({ const Value t89841 = TX(4267); set(x_47578, NM(27), t89841, SITE(57983)); t89841; });
(void)({ const Value t89842 = x_47578; ({ const Value t89843[] = {Value(0.0), Value(0.0), w_47585, Value(top3_47590)}; invoke(t89842, NM(46), SITE(57984), t89843, uint32_t(4)); }); });
(void)({ const Value t89844 = p_47588; ({ const Value t89845[] = {Value(0.0), Value(top3_47590), Value(function(w6145, "", 1, {w_47585, k_47582, Value(top3_47590), X_47583, P15_47580}, 2))}; invoke(t89844, NM(81), SITE(57985), t89845, uint32_t(3)); }); });
if ((top3_47590 > (0.55 * num(k_47582)))) {
(void)({ const Value t89846 = p_47588; ({ const Value t89847[] = {({ const Value t89848[] = {Value((num(get(P15_47580, NM(186), SITE(57986))) - 1.9))}; call(X_47583, undefined, t89848, uint32_t(1)); }), Value((top3_47590 - (0.15 * num(k_47582)))), Value(function(w6146, "", 1, {}, 2))}; invoke(t89846, NM(81), SITE(57987), t89847, uint32_t(3)); }); });
}
}
}
(void)({ const Value t89849 = p_47588; ({ const Value t89850[] = {Value(0.0), Value(top3_47590), Value(function(w6147, "", 1, {w_47585, k_47582, X_47583, P15_47580}, 2))}; invoke(t89849, NM(81), SITE(57988), t89850, uint32_t(3)); }); });
(void)({ const Value t89851 = p_47588; ({ const Value t89852[] = {Value(0.0), Value((num(g_47584) - (G.BEAM2_6062 * num(k_47582)))), Value(function(w6148, "", 1, {w_47585, k_47582, X_47583, P15_47580}, 2))}; invoke(t89851, NM(81), SITE(57989), t89852, uint32_t(3)); }); });
(void)(G22_47592 = ({ const Value t89853 = x_47578; ({ const Value t89854[] = {Value(0.0), B14_47587, Value(0.0), g_47584}; invoke(t89853, NM(301), SITE(57990), t89854, uint32_t(4)); }); }));
(void)({ const Value t89855 = G22_47592; ({ const Value t89856[] = {Value(0.0), TX(4268)}; invoke(t89855, NM(45), SITE(57991), t89856, uint32_t(2)); }); });
(void)({ const Value t89857 = G22_47592; ({ const Value t89858[] = {Value(1.0), TX(4269)}; invoke(t89857, NM(45), SITE(57992), t89858, uint32_t(2)); }); });
(void)({ const Value t89859 = G22_47592; set(x_47578, NM(27), t89859, SITE(57993)); t89859; });
(void)({ const Value t89860 = x_47578; ({ const Value t89861[] = {Value(0.0), B14_47587, w_47585, Value((num(g_47584) - num(B14_47587)))}; invoke(t89860, NM(46), SITE(57994), t89861, uint32_t(4)); }); });
{ double r4_47614 = 0.0;
for (; (r4_47614 < 4.0); (r4_47614 = (r4_47614 + 1.0))) {
{ double a2_47615 = 0.0;
for (; less(Value(a2_47615), w_47585, 0); (void)(a2_47615 = ({ double t89863 = a2_47615; (t89863 + (0.16 * num(k_47582))); }))) {
{
(void)({ const Value t89865 = glue({TX(218), (less(call(R6_47589, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4270) : TX(4271)), TX(1), Value((0.08 + (num(call(R6_47589, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47578, NM(27), t89865, SITE(57995)); t89865; });
(void)({ const Value t89866 = x_47578; ({ const Value t89867[] = {Value((({ double t89868 = a2_47615; (t89868 + (truthy(double(i32(r4_47614) & i32(1.0))) ? (0.08 * num(k_47582)) : 0.0)); }) + 0.5)), add(add(B14_47587, Value((({ double t89869 = r4_47614; (t89869 * (num(g_47584) - num(B14_47587))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47582)) - 1.0)), Value((((num(g_47584) - num(B14_47587)) / 4.0) - 1.0))}; invoke(t89866, NM(46), SITE(57996), t89867, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89870 = TX(4272); set(x_47578, NM(27), t89870, SITE(57997)); t89870; });
for (Walk t89871(listed({listed({add(get(P15_47580, NM(186), SITE(57998)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47580, NM(186), SITE(57999))) - 0.9)), Value(0.18)})})); t89871.next();) { const Value t89872 = listOf(t89871.now()); Value a2_47616 = element(t89872, 0.0); Value r4_47617 = element(t89872, 1.0);
{
(void)({ const Value t89873 = x_47578; invoke(t89873, NM(119), SITE(58000), nullptr, uint32_t(0)); });
(void)({ const Value t89874 = x_47578; ({ const Value t89875[] = {({ const Value t89876[] = {a2_47616}; call(X_47583, undefined, t89876, uint32_t(1)); }), Value((num(g_47584) - (0.17 * num(k_47582)))), Value((num(r4_47617) * num(k_47582))), Value((0.05 * num(k_47582))), Value(0.0), Value(0.0), G.TAU73_6048}; invoke(t89874, NM(324), SITE(58001), t89875, uint32_t(7)); }); });
(void)({ const Value t89877 = x_47578; invoke(t89877, NM(204), SITE(58002), nullptr, uint32_t(0)); });
}
}
(void)(G22_47592 = ({ const Value t89878 = x_47578; ({ const Value t89879[] = {Value(0.0), g_47584, Value(0.0), h4_47586}; invoke(t89878, NM(301), SITE(58003), t89879, uint32_t(4)); }); }));
(void)({ const Value t89880 = G22_47592; ({ const Value t89881[] = {Value(0.0), TX(4273)}; invoke(t89880, NM(45), SITE(58004), t89881, uint32_t(2)); }); });
(void)({ const Value t89882 = G22_47592; ({ const Value t89883[] = {Value(1.0), TX(4274)}; invoke(t89882, NM(45), SITE(58005), t89883, uint32_t(2)); }); });
(void)({ const Value t89884 = G22_47592; set(x_47578, NM(27), t89884, SITE(58006)); t89884; });
(void)({ const Value t89885 = x_47578; ({ const Value t89886[] = {Value(0.0), g_47584, w_47585, Value((num(h4_47586) - num(g_47584)))}; invoke(t89885, NM(46), SITE(58007), t89886, uint32_t(4)); }); });
{ double n3_47618 = double(i32(((num(w_47585) * (num(h4_47586) - num(g_47584))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t89888 = n3_47618; n3_47618 = (t89888 - 1.0); t89888; })); ) {
{
(void)({ const Value t89890 = ({ Value t89889 = listed({TX(4169), TX(4170), TX(4171)}); element(t89889, Jmod(n3_47618, 3.0)); }); set(x_47578, NM(27), t89890, SITE(58008)); t89890; });
double r4_47619 = (0.6 + (num(call(R6_47589, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89891 = x_47578; ({ const Value t89892[] = {Value((num(call(R6_47589, undefined, nullptr, uint32_t(0))) * num(w_47585))), ({ Value t89894 = add(g_47584, Value((0.12 * num(k_47582)))); add(t89894, Value(({ Value t89893 = call(R6_47589, undefined, nullptr, uint32_t(0)); (num(t89893) * (num(h4_47586) - num(g_47584))); }))); }), Value((r4_47619 * 1.7)), Value(r4_47619)}; invoke(t89891, NM(46), SITE(58009), t89892, uint32_t(4)); }); });
}
} }
{ double a2_47620 = 0.0;
for (; less(Value(a2_47620), w_47585, 0); (void)(a2_47620 = ({ double t89895 = a2_47620; (t89895 + (0.085 * num(k_47582))); }))) {
{
Value u_47621 = call(R6_47589, undefined, nullptr, uint32_t(0));
(void)({ const Value t89897 = glue({TX(470), Value(double(i32((104.0 + (num(u_47621) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47621) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47621) * 14.0))) | i32(0.0))), TX(22)}); set(x_47578, NM(27), t89897, SITE(58010)); t89897; });
(void)({ const Value t89898 = x_47578; ({ const Value t89899[] = {Value((a2_47620 + 0.5)), g_47584, Value(((0.085 * num(k_47582)) - 1.0)), Value((0.11 * num(k_47582)))}; invoke(t89898, NM(46), SITE(58011), t89899, uint32_t(4)); }); });
}
} }
(void)({ const Value t89900 = TX(4275); set(x_47578, NM(27), t89900, SITE(58012)); t89900; });
(void)({ const Value t89901 = x_47578; ({ const Value t89902[] = {Value(0.0), g_47584, w_47585, Value(1.0)}; invoke(t89901, NM(46), SITE(58013), t89902, uint32_t(4)); }); });

(void)({ Value t89903 = add(get(P15_47580, NM(61), SITE(58014)), Value(1.0)); f6149(t89903, 0.36, Value(function(w6151, "", 1, {}, 2)), 0.2, MISSING, p_47588, X_47583, g_47584, k_47582); });
(void)({ double t89904 = (num(get(P15_47580, NM(117), SITE(58015))) - 1.1); f6149(Value(t89904), 0.4, Value(function(w6153, "", 1, {}, 2)), 0.2, 1.2, p_47588, X_47583, g_47584, k_47582); });
(void)({ const Value t89905[] = {p_47588, V5_47579, P15_47580, s2_47581}; call(G.burrow_6087, undefined, t89905, uint32_t(4)); });

(void)f6155(TX(4250), Value(function(w6156, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4251), Value(function(w6157, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4252), Value(function(w6159, "", 1, {s2_47581}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4253), Value(function(w6160, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4254), Value(function(w6162, "", 1, {s2_47581}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(1071), Value(function(w6163, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4249), Value(function(w6165, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4259), Value(function(w6168, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
Value q2_47596 = f6154(TX(4255), P15_47580);
(void)({ const Value t89906 = p_47588; ({ const Value t89907[] = {({ const Value t89908[] = {add(get(q2_47596, NM(7), SITE(58016)), Value(0.21))}; call(X_47583, undefined, t89908, uint32_t(1)); }), B14_47587, Value(function(w6171, "", 1, {}, 2))}; invoke(t89906, NM(81), SITE(58017), t89907, uint32_t(3)); }); });
(void)f6155(TX(4257), Value(function(w6172, "", 1, {s2_47581}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4258), Value(function(w6173, "", 1, {s2_47581}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4261), Value(function(w6174, "", 1, {}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
(void)f6155(TX(4260), Value(function(w6175, "", 1, {s2_47581}, 2)), p_47588, X_47583, B14_47587, k_47582, P15_47580);
if (truthy(({ const Value t89909 = get(s2_47581, NM(294), SITE(58018)); !truthy(t89909) ? t89909 : f6154(TX(4257), P15_47580); }))) {
(void)({ const Value t89910 = p_47588; ({ const Value t89911[] = {({ const Value t89912[] = {add(get(f6154(TX(4257), P15_47580), NM(7), SITE(58019)), Value(1.06))}; call(X_47583, undefined, t89912, uint32_t(1)); }), Value((num(B14_47587) - (0.03 * num(k_47582)))), Value(function(w6176, "", 1, {}, 2))}; invoke(t89910, NM(81), SITE(58020), t89911, uint32_t(3)); }); });
}
if (!truthy(get(P15_47580, NM(882), SITE(58021)))) {
(void)({ const Value t89913[] = {p_47588, V5_47579, P15_47580, s2_47581}; call(G.parked_6088, undefined, t89913, uint32_t(4)); });
}
(void)({ const Value t89914[] = {p_47588, V5_47579, P15_47580, s2_47581}; call(G.cups_6086, undefined, t89914, uint32_t(4)); });
return undefined;
}
Value w6143(const Call& c) { (void)c;  return Value(f6143(c[0], c[1], c[2], c[3])); }
// still10 178613
Value f6220(Value x_47854, Value V5_47855, Value P15_47856, Value s2_47857) { Globals& G = *now_; 
const Value t90479 = V5_47855; needObject(t90479); Value k_47858 = get(t90479, NM(152), SITE(58312)); Value X_47859 = get(t90479, NM(477), SITE(58313)); Value g_47860 = get(t90479, NM(8), SITE(58314)); Value w_47861 = get(t90479, NM(4), SITE(58315)); Value h4_47862 = get(t90479, NM(140), SITE(58316)); Value B14_47863 = get(V5_47855, NM(481), SITE(58317)); Value p_47864 = ({ const Value t90480[] = {x_47854, k_47858}; construct(G.Pen2_2405, t90480, uint32_t(2)); }); Value R6_47865 = ({ const Value t90481[] = {Value(17.0)}; call(G.rng4_6121, undefined, t90481, uint32_t(1)); }); Value D11_47866 = ({ Value t90482 = G.PLACES7_6129; element(t90482, get(P15_47856, NM(1136), SITE(58318))); }); const Value t90484 = ({ const Value t90483[] = {s2_47857, Value((equal(get(P15_47856, NM(1136), SITE(58319)), TX(3636)) ? 0.56 : 0.0))}; call(G.light4_6131, undefined, t90483, uint32_t(2)); }); needObject(t90484); Value d_47867 = get(t90484, NM(550), SITE(58320)); Value dim15_47868 = get(t90484, NM(215), SITE(58321)); Value up6_47869 = get(t90484, NM(145), SITE(58322)); Value lo_47870 = get(t90484, NM(319), SITE(58323)); double L5_47871 = (num(w_47861) / num(k_47858)); bool sn_47872 = equal(get(s2_47857, NM(754), SITE(58324)), Value(2.0)); Value hz_47873 = get(s2_47857, NM(1460), SITE(58325));
Value G22_47874 = undefined;
(void)(G22_47874 = ({ const Value t90485 = x_47854; ({ const Value t90486[] = {Value(0.0), Value(0.0), Value(0.0), B14_47863}; invoke(t90485, NM(301), SITE(58326), t90486, uint32_t(4)); }); }));
(void)({ const Value t90487 = G22_47874; ({ const Value t90488[] = {Value(0.0), ({ const Value t90489[] = {up6_47869}; call(G.css11_6127, undefined, t90489, uint32_t(1)); })}; invoke(t90487, NM(45), SITE(58327), t90488, uint32_t(2)); }); });
(void)({ const Value t90490 = G22_47874; ({ const Value t90491[] = {Value(1.0), ({ const Value t90492[] = {lo_47870}; call(G.css11_6127, undefined, t90492, uint32_t(1)); })}; invoke(t90490, NM(45), SITE(58328), t90491, uint32_t(2)); }); });
(void)({ const Value t90493 = G22_47874; set(x_47854, NM(27), t90493, SITE(58329)); t90493; });
(void)({ const Value t90494 = x_47854; ({ const Value t90495[] = {Value(0.0), Value(0.0), w_47861, B14_47863}; invoke(t90494, NM(46), SITE(58330), t90495, uint32_t(4)); }); });
if ((less(d_47867, Value(0.35), 0) && !truthy(get(s2_47857, NM(754), SITE(58331))))) {
{ double n3_47881 = 0.0;
for (; (n3_47881 < 40.0); (n3_47881 = (n3_47881 + 1.0))) {
{
(void)({ const Value t90498 = glue({TX(4082), Value(({ double t90497 = ((0.35 - num(d_47867)) * 2.0); (t90497 * num(call(R6_47865, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_47854, NM(27), t90498, SITE(58332)); t90498; });
(void)({ const Value t90499 = x_47854; ({ const Value t90500[] = {Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * num(w_47861))), Value(((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * num(B14_47863)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90499, NM(46), SITE(58333), t90500, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_47857, NM(754), SITE(58334))) && less(d_47867, Value(0.3), 0))) {
(void)({ const Value t90501 = p_47864; ({ const Value t90502[] = {({ const Value t90503[] = {Value((num(get(P15_47856, NM(117), SITE(58335))) - 0.9))}; call(X_47859, undefined, t90503, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_47863) - (3.5 * num(k_47858))))), Value(function(w6221, "", 1, {up6_47869}, 2))}; invoke(t90501, NM(81), SITE(58336), t90502, uint32_t(3)); }); });
}
if (!equal(get(D11_47866, NM(83), SITE(58337)), TX(3636))) {
(void)({ const Value t90504 = p_47864; ({ const Value t90505[] = {Value(0.0), B14_47863, Value(function(w6222, "", 1, {Value(L5_47871), dim15_47868, Value(sn_47872), d_47867, R6_47865, hz_47873}, 2))}; invoke(t90504, NM(81), SITE(58338), t90505, uint32_t(3)); }); });
}
const Value t90506 = listOf(get(P15_47856, NM(713), SITE(58339))); Value a0_47877 = element(t90506, 0.0); Value a1_47878 = element(t90506, 1.0); double W9_47880 = (num(a1_47878) - num(a0_47877));
if (equal(get(D11_47866, NM(83), SITE(58340)), TX(1107))) {
{
(void)f6228(Value(function(w6229, "", 1, {Value(W9_47880), dim15_47868, D11_47866, R6_47865, Value(sn_47872), d_47867}, 2)), p_47864, X_47859, a0_47877, B14_47863);
(void)f6227(TX(4394), Value(function(w6233, "", 1, {dim15_47868, D11_47866}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4395), Value(function(w6234, "", 1, {dim15_47868, D11_47866, d_47867}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4396), Value(function(w6235, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(1960), Value(function(w6236, "", 1, {dim15_47868, D11_47866}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4397), Value(function(w6237, "", 1, {d_47867, dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
}
} else {
if (equal(get(D11_47866, NM(83), SITE(58341)), TX(4399))) {
{
(void)f6228(Value(function(w6238, "", 1, {Value(W9_47880), R6_47865, dim15_47868, D11_47866}, 2)), p_47864, X_47859, a0_47877, B14_47863);
(void)f6227(TX(4400), Value(function(w6239, "", 1, {dim15_47868, D11_47866}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4401), Value(function(w6240, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4402), Value(function(w6241, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(2017), Value(function(w6242, "", 1, {dim15_47868, R6_47865}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
}
} else {
if (equal(get(D11_47866, NM(83), SITE(58342)), TX(2161))) {
{
(void)f6228(Value(function(w6243, "", 1, {Value(W9_47880), dim15_47868, D11_47866}, 2)), p_47864, X_47859, a0_47877, B14_47863);
(void)f6227(TX(1960), Value(function(w6244, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(2347), Value(function(w6245, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4403), Value(function(w6247, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
}
}
}
}
if (equal(get(D11_47866, NM(83), SITE(58343)), TX(3636))) {
(void)({ const Value t90507 = p_47864; ({ const Value t90508[] = {Value(0.0), B14_47863, Value(function(w6249, "", 1, {Value(L5_47871), dim15_47868, R6_47865, d_47867}, 2))}; invoke(t90507, NM(81), SITE(58344), t90508, uint32_t(3)); }); });
}
(void)f6227(TX(1108), Value(function(w6250, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4404), Value(function(w6251, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4405), Value(function(w6255, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
if (equal(get(D11_47866, NM(83), SITE(58345)), TX(1107))) {
{
(void)f6227(TX(1734), Value(function(w6256, "", 1, {dim15_47868, D11_47866, s2_47857}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
(void)f6227(TX(4398), Value(function(w6257, "", 1, {dim15_47868}, 2)), p_47864, X_47859, B14_47863, k_47858, P15_47856);
}
}
if (equal(get(D11_47866, NM(83), SITE(58346)), TX(1107))) {
(void)({ const Value t90509 = p_47864; ({ const Value t90510[] = {({ const Value t90511[] = {get(P15_47856, NM(2328), SITE(58347))}; call(X_47859, undefined, t90511, uint32_t(1)); }), B14_47863, Value(function(w6259, "", 1, {Value(L5_47871), X_47859, P15_47856, k_47858, dim15_47868, D11_47866, Value(sn_47872), d_47867}, 2))}; invoke(t90509, NM(81), SITE(58348), t90510, uint32_t(3)); }); });
}
(void)(G22_47874 = ({ const Value t90512 = x_47854; ({ const Value t90513[] = {Value(0.0), B14_47863, Value(0.0), g_47860}; invoke(t90512, NM(301), SITE(58349), t90513, uint32_t(4)); }); }));
(void)({ const Value t90514 = G22_47874; ({ const Value t90515[] = {Value(0.0), ({ const Value t90516[] = {({ const Value t90517[] = {({ const Value t90518[] = {get(D11_47866, NM(640), SITE(58350))}; call(G.hex13_6128, undefined, t90518, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6126, undefined, t90517, uint32_t(3)); })}; call(dim15_47868, undefined, t90516, uint32_t(1)); })}; invoke(t90514, NM(45), SITE(58351), t90515, uint32_t(2)); }); });
(void)({ const Value t90519 = G22_47874; ({ const Value t90520[] = {Value(1.0), ({ const Value t90521[] = {get(D11_47866, NM(640), SITE(58352))}; call(dim15_47868, undefined, t90521, uint32_t(1)); })}; invoke(t90519, NM(45), SITE(58353), t90520, uint32_t(2)); }); });
(void)({ const Value t90522 = G22_47874; set(x_47854, NM(27), t90522, SITE(58354)); t90522; });
(void)({ const Value t90523 = x_47854; ({ const Value t90524[] = {Value(0.0), B14_47863, w_47861, Value((num(g_47860) - num(B14_47863)))}; invoke(t90523, NM(46), SITE(58355), t90524, uint32_t(4)); }); });
{ double n3_47983 = 0.0;
for (; (n3_47983 < (L5_47871 * 26.0)); (n3_47983 = (n3_47983 + 1.0))) {
{
(void)({ const Value t90529 = ({ const Value t90526[] = {({ const Value t90527[] = {({ const Value t90528[] = {get(D11_47866, NM(640), SITE(58356))}; call(G.hex13_6128, undefined, t90528, uint32_t(1)); }), (less(call(R6_47865, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6126, undefined, t90527, uint32_t(3)); }), Value(0.7)}; call(dim15_47868, undefined, t90526, uint32_t(2)); }); set(x_47854, NM(27), t90529, SITE(58357)); t90529; });
(void)({ const Value t90530 = x_47854; ({ const Value t90531[] = {Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * num(w_47861))), add(B14_47863, Value(({ Value t90532 = call(R6_47865, undefined, nullptr, uint32_t(0)); (num(t90532) * (num(g_47860) - num(B14_47863))); }))), Value(1.6), Value(1.1)}; invoke(t90530, NM(46), SITE(58358), t90531, uint32_t(4)); }); });
}
} }
(void)({ const Value t90533 = TX(4406); set(x_47854, NM(27), t90533, SITE(58359)); t90533; });
(void)({ const Value t90534 = x_47854; invoke(t90534, NM(119), SITE(58360), nullptr, uint32_t(0)); });
(void)({ const Value t90535 = x_47854; ({ const Value t90536[] = {({ const Value t90537[] = {add(get(P15_47856, NM(186), SITE(58361)), Value(0.8))}; call(X_47859, undefined, t90537, uint32_t(1)); }), Value((num(g_47860) - (0.17 * num(k_47858)))), Value((0.3 * num(k_47858))), Value((0.05 * num(k_47858))), Value(0.0), Value(0.0), G.TAU74_6117}; invoke(t90535, NM(324), SITE(58362), t90536, uint32_t(7)); }); });
(void)({ const Value t90538 = x_47854; ({ const Value t90539[] = {({ const Value t90540[] = {add(get(P15_47856, NM(186), SITE(58363)), Value(1.1))}; call(X_47859, undefined, t90540, uint32_t(1)); }), Value((num(g_47860) - (0.13 * num(k_47858)))), Value((0.12 * num(k_47858))), Value((0.03 * num(k_47858))), Value(0.0), Value(0.0), G.TAU74_6117}; invoke(t90538, NM(324), SITE(58364), t90539, uint32_t(7)); }); });
(void)({ const Value t90541 = x_47854; invoke(t90541, NM(204), SITE(58365), nullptr, uint32_t(0)); });
(void)({ const Value t90542 = p_47864; ({ const Value t90543[] = {Value(0.0), B14_47863, Value(function(w6260, "", 1, {Value(L5_47871), R6_47865, dim15_47868, Value(sn_47872)}, 2))}; invoke(t90542, NM(81), SITE(58366), t90543, uint32_t(3)); }); });
if (equal(get(s2_47857, NM(754), SITE(58367)), Value(1.0))) {
for (Walk t90544(listed({listed({Value((num(get(P15_47856, NM(186), SITE(58368))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_47856, NM(117), SITE(58369))) - 0.8)), Value(0.3)}), listed({add(get(P15_47856, NM(61), SITE(58370)), Value(0.7)), Value(0.35)})})); t90544.next();) { const Value t90545 = listOf(t90544.now()); Value a2_47986 = element(t90545, 0.0); Value r4_47987 = element(t90545, 1.0);
{
(void)({ const Value t90548 = ({ const Value t90546[] = {({ const Value t90547[] = {lo_47870, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6126, undefined, t90547, uint32_t(3)); }), Value(0.5)}; call(G.css11_6127, undefined, t90546, uint32_t(2)); }); set(x_47854, NM(27), t90548, SITE(58371)); t90548; });
(void)({ const Value t90549 = x_47854; invoke(t90549, NM(119), SITE(58372), nullptr, uint32_t(0)); });
(void)({ const Value t90550 = x_47854; ({ const Value t90551[] = {({ const Value t90552[] = {a2_47986}; call(X_47859, undefined, t90552, uint32_t(1)); }), Value((num(g_47860) - (0.12 * num(k_47858)))), Value((num(r4_47987) * num(k_47858))), Value((0.05 * num(k_47858))), Value(0.0), Value(0.0), G.TAU74_6117}; invoke(t90550, NM(324), SITE(58373), t90551, uint32_t(7)); }); });
(void)({ const Value t90553 = x_47854; invoke(t90553, NM(204), SITE(58374), nullptr, uint32_t(0)); });
}
}
}
if (sn_47872) {
{
(void)({ const Value t90555 = ({ const Value t90554[] = {TX(4407), Value(0.82)}; call(dim15_47868, undefined, t90554, uint32_t(2)); }); set(x_47854, NM(27), t90555, SITE(58375)); t90555; });
(void)({ const Value t90556 = x_47854; ({ const Value t90557[] = {Value(0.0), B14_47863, w_47861, Value(((num(g_47860) - num(B14_47863)) * 0.42))}; invoke(t90556, NM(46), SITE(58376), t90557, uint32_t(4)); }); });
}
}
(void)(G22_47874 = ({ const Value t90558 = x_47854; ({ const Value t90559[] = {Value(0.0), g_47860, Value(0.0), h4_47862}; invoke(t90558, NM(301), SITE(58377), t90559, uint32_t(4)); }); }));
(void)({ const Value t90560 = G22_47874; ({ const Value t90561[] = {Value(0.0), ({ const Value t90562[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_47868, undefined, t90562, uint32_t(1)); })}; invoke(t90560, NM(45), SITE(58378), t90561, uint32_t(2)); }); });
(void)({ const Value t90563 = G22_47874; ({ const Value t90564[] = {Value(1.0), ({ const Value t90565[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_47868, undefined, t90565, uint32_t(1)); })}; invoke(t90563, NM(45), SITE(58379), t90564, uint32_t(2)); }); });
(void)({ const Value t90566 = G22_47874; set(x_47854, NM(27), t90566, SITE(58380)); t90566; });
(void)({ const Value t90567 = x_47854; ({ const Value t90568[] = {Value(0.0), g_47860, w_47861, Value((num(h4_47862) - num(g_47860)))}; invoke(t90567, NM(46), SITE(58381), t90568, uint32_t(4)); }); });
(void)({ const Value t90570 = ({ const Value t90569[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_47868, undefined, t90569, uint32_t(1)); }); set(x_47854, NM(27), t90570, SITE(58382)); t90570; });
(void)({ const Value t90571 = x_47854; ({ const Value t90572[] = {Value(0.0), g_47860, w_47861, Value((0.08 * num(k_47858)))}; invoke(t90571, NM(46), SITE(58383), t90572, uint32_t(4)); }); });
{ double n3_47988 = 0.0;
for (; (n3_47988 < (L5_47871 * 9.0)); (n3_47988 = (n3_47988 + 1.0))) {
{
(void)({ const Value t90575 = ({ const Value t90574[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_47868, undefined, t90574, uint32_t(2)); }); set(x_47854, NM(27), t90575, SITE(58384)); t90575; });
(void)({ const Value t90576 = x_47854; invoke(t90576, NM(119), SITE(58385), nullptr, uint32_t(0)); });
(void)({ const Value t90577 = x_47854; ({ const Value t90578[] = {Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * num(w_47861))), add(g_47860, Value(((0.12 + (num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_47858)))), Value(((0.02 + (num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_47858))), Value((0.02 * num(k_47858))), Value(0.0), Value(0.0), G.TAU74_6117}; invoke(t90577, NM(324), SITE(58386), t90578, uint32_t(7)); }); });
(void)({ const Value t90579 = x_47854; invoke(t90579, NM(204), SITE(58387), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t90581 = ({ const Value t90580[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_47868, undefined, t90580, uint32_t(2)); }); set(x_47854, NM(27), t90581, SITE(58388)); t90581; });
(void)({ const Value t90582 = x_47854; ({ const Value t90583[] = {Value(0.0), g_47860, w_47861, Value(1.0)}; invoke(t90582, NM(46), SITE(58389), t90583, uint32_t(4)); }); });
return undefined;
}
Value w6220(const Call& c) { (void)c;  return Value(f6220(c[0], c[1], c[2], c[3])); }
// function 178741
Value w6242(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0]; const Value R6_47865 = c.fn->held_()[1];  Value p2_47940 = c[0]; 
(void)({ const Value t90804 = p2_47940; ({ const Value t90805[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t90804, NM(239), SITE(58495), t90805, uint32_t(3)); }); });
for (Walk t90806(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t90806.next();) { const Value t90807 = listOf(t90806.now()); Value a2_47941 = element(t90807, 0.0); Value b_47942 = element(t90807, 1.0);
{
(void)({ const Value t90808 = p2_47940; ({ const Value t90809[] = {a2_47941, b_47942, Value(0.56), Value(0.44), ({ const Value t90810[] = {TX(4432)}; call(dim15_47868, undefined, t90810, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90808, NM(61), SITE(58496), t90809, uint32_t(7)); }); });
{ double n3_47943 = 0.0;
for (; (n3_47943 < 16.0); (n3_47943 = (n3_47943 + 1.0))) {
{
Value u_47944 = ({ Value t90812 = add(a2_47941, Value(0.04)); add(t90812, Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_47945 = ({ Value t90813 = add(b_47942, Value(0.04)); add(t90813, Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t90814 = p2_47940; ({ const Value t90815[] = {listed({listed({u_47944, v_47945}), listed({add(u_47944, Value(0.08)), add(v_47945, Value((0.02 * (num(call(R6_47865, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t90816[] = {TX(4433)}; call(dim15_47868, undefined, t90816, uint32_t(1)); }), Value(0.006)}; invoke(t90814, NM(117), SITE(58497), t90815, uint32_t(3)); }); });
}
} }
for (Walk t90817(listed({Value(0.17), Value(0.39)})); t90817.next();) { Value e_47946 = t90817.now();
(void)({ const Value t90818 = p2_47940; ({ const Value t90819[] = {listed({listed({add(a2_47941, e_47946), b_47942}), listed({add(a2_47941, e_47946), add(b_47942, Value(0.44))})}), ({ const Value t90820[] = {TX(4376)}; call(dim15_47868, undefined, t90820, uint32_t(1)); }), Value(0.009)}; invoke(t90818, NM(117), SITE(58498), t90819, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 179603
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48125 = c.fn->held_()[0];  Value p3_48128 = c[0]; 
return ({ const Value t91575[] = {p3_48128, q2_48125}; call(G.box9_2451, undefined, t91575, uint32_t(2)); });
}
// extras3 179822
Value f6322(Value c2_48145, Value where_48146, Value at19_48147) { Globals& G = *now_; 
const Value t91615 = c2_48145; needObject(t91615); Value p_48148 = get(t91615, NM(124), SITE(58894)); Value P15_48149 = get(t91615, NM(876), SITE(58895)); Value V5_48150 = get(t91615, NM(789), SITE(58896)); Value X_48151 = get(t91615, NM(477), SITE(58897)); Value s2_48152 = get(t91615, NM(103), SITE(58898)); Value t_48153 = get(t91615, NM(174), SITE(58899)); Value k_48154 = get(V5_48150, NM(152), SITE(58900));
if (truthy(get(P15_48149, NM(143), SITE(58901)))) {
return undefined;
}
if (equal(where_48146, TX(1531))) {
{
if (truthy(get(s2_48152, NM(2448), SITE(58902)))) {
(void)({ const Value t91616[] = {add(get(P15_48149, NM(186), SITE(58903)), Value(0.56)), Value(1.06), Value(function(w6323, "", 1, {}, 2))}; call(at19_48147, undefined, t91616, uint32_t(3)); });
}
if (truthy(get(s2_48152, NM(2449), SITE(58904)))) {
(void)({ const Value t91617[] = {add(get(get(get(P15_48149, NM(81), SITE(58905)), NM(2406), SITE(58906)), NM(7), SITE(58907)), Value(1.0)), Value(0.5), Value(function(w6325, "", 1, {}, 2))}; call(at19_48147, undefined, t91617, uint32_t(3)); });
}
if (truthy(get(s2_48152, NM(2442), SITE(58908)))) {
(void)({ const Value t91618[] = {Value((num(get(P15_48149, NM(186), SITE(58909))) - 0.4)), Value((G.HIGH10_6147 - 0.02)), Value(function(w6327, "", 1, {t_48153}, 2))}; call(at19_48147, undefined, t91618, uint32_t(3)); });
}
}
}
if (equal(where_48146, TX(132))) {
{
if (truthy(get(s2_48152, NM(1820), SITE(58910)))) {
(void)({ const Value t91619 = p_48148; ({ const Value t91620[] = {({ const Value t91621[] = {Value((num(get(P15_48149, NM(117), SITE(58911))) - 0.2))}; call(X_48151, undefined, t91621, uint32_t(1)); }), Value(({ Value t91622 = get(V5_48150, NM(8), SITE(58912)); (num(t91622) - (0.04 * num(k_48154))); })), Value(function(w6329, "", 1, {}, 2))}; invoke(t91619, NM(81), SITE(58913), t91620, uint32_t(3)); }); });
}
if (truthy(({ const Value t91623 = get(s2_48152, NM(2450), SITE(58914)); !truthy(t91623) ? t91623 : Value(!truthy(get(c2_48145, NM(617), SITE(58915)))); }))) {
{
double u_48166 = Jmod((num(t_48153) * 0.02), 1.0); Value a2_48167 = ({ const Value t91624[] = {Value((num(get(P15_48149, NM(12), SITE(58916))) - 0.3)), add(get(P15_48149, NM(595), SITE(58917)), Value(0.3)), Value(u_48166)}; call(G.mix23_6139, undefined, t91624, uint32_t(3)); });
(void)({ const Value t91625 = p_48148; ({ const Value t91626[] = {({ const Value t91627[] = {a2_48167}; call(X_48151, undefined, t91627, uint32_t(1)); }), get(V5_48150, NM(8), SITE(58918)), Value(function(w6330, "", 1, {t_48153}, 2))}; invoke(t91625, NM(81), SITE(58919), t91626, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t91628 = get(s2_48152, NM(2451), SITE(58920)); !truthy(t91628) ? t91628 : Value(!truthy(get(c2_48145, NM(617), SITE(58921)))); }))) {
(void)({ const Value t91629 = p_48148; ({ const Value t91630[] = {({ const Value t91631[] = {add(get(get(get(P15_48149, NM(81), SITE(58922)), NM(1565), SITE(58923)), NM(7), SITE(58924)), Value(0.8))}; call(X_48151, undefined, t91631, uint32_t(1)); }), Value(({ Value t91632 = get(V5_48150, NM(481), SITE(58925)); (num(t91632) - (num(get(P15_48149, NM(13), SITE(58926))) * num(k_48154))); })), Value(function(w6331, "", 1, {t_48153}, 2))}; invoke(t91629, NM(81), SITE(58927), t91630, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6322(const Call& c) { (void)c;  return Value(f6322(c[0], c[1], c[2])); }
// function 179843
Value w6327(const Call& c) { (void)c;   const Value t_48153 = c.fn->held_()[0];  Value p2_48162 = c[0]; 
(void)({ const Value t91657 = p2_48162; ({ const Value t91658[] = {Value(0.0), Value(0.0), Value(function(w6328, "", 1, {t_48153}, 2)), Value((0.06 * std::sin((num(t_48153) * 1.4))))}; invoke(t91657, NM(664), SITE(58939), t91658, uint32_t(4)); }); });
return undefined;
}
// function 179855
Value w6329(const Call& c) { (void)c;     Value p2_48165 = c[0]; 
(void)({ const Value t91672 = p2_48165; ({ const Value t91673[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4634)}; invoke(t91672, NM(61), SITE(58946), t91673, uint32_t(5)); }); });
(void)({ const Value t91674 = p2_48165; ({ const Value t91675[] = {TX(4635), Value(0.08), Value(0.055), Value(0.034), TX(4376)}; invoke(t91674, NM(174), SITE(58947), t91675, uint32_t(5)); }); });
(void)({ const Value t91676 = p2_48165; ({ const Value t91677[] = {TX(4636), Value(0.08), Value(0.03), Value(0.014), TX(4549)}; invoke(t91676, NM(174), SITE(58948), t91677, uint32_t(5)); }); });
(void)({ const Value t91678 = p2_48165; ({ const Value t91679[] = {TX(4637), Value(0.08), Value(0.01), Value(0.014), TX(4549)}; invoke(t91678, NM(174), SITE(58949), t91679, uint32_t(5)); }); });
return undefined;
}
// function 181133
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48706 = c[0]; 
return ({ const Value t92775[] = {p2_48706, Value(1.15)}; call(G.bow3_6229, undefined, t92775, uint32_t(2)); });
}
// passes 181180
Value f6517(Value G22_48725, double a2_48726, double b_48727, double c2_48728, double d_48729) { 
Value x02_48730 = get(G22_48725, NM(394), SITE(59680)); Value x12_48731 = get(G22_48725, NM(166), SITE(59681)); double go4_48732 = Jmin((num(get(G22_48725, NM(85), SITE(59682))) * 0.74), (2.35 * (b_48727 - a2_48726))); double top3_48733 = Jmin(({ Value t92871 = get(G22_48725, NM(227), SITE(59683)); (num(t92871) - (truthy(get(G22_48725, NM(461), SITE(59684))) ? 0.3 : 0.2)); }), 1.72); double low9_48734 = Jmax(num(add(get(G22_48725, NM(796), SITE(59685)), Value(0.16))), 0.5); double m3_48735 = ((top3_48733 + low9_48734) / 2.0); Value tall2_48736 = (less(get(G22_48725, NM(227), SITE(59687)), Value(2.1), 1) ? Value(2.0) : add(get(G22_48725, NM(227), SITE(59686)), Value(0.3))); Value from4_48737 = add(x02_48730, Value((equal(get(G22_48725, NM(83), SITE(59690)), TX(766)) ? (num(get(G22_48725, NM(85), SITE(59688))) * 0.29) : ((num(get(G22_48725, NM(85), SITE(59689))) - go4_48732) * 0.1)))); double back6_48738 = (num(x12_48731) - (go4_48732 * 0.98));
return made(SHAPE(1095), {Value(top3_48733), Value(low9_48734), Value(function(w6518, "at", 1, {Value(b_48727), Value(a2_48726), from4_48737, Value(go4_48732), Value(top3_48733), G22_48725, x02_48730, x12_48731, tall2_48736, Value(m3_48735), Value(c2_48728), Value(d_48729), Value(back6_48738), Value(low9_48734)}, 0))});
}
// function 181587
Value w6598(const Call& c) { (void)c;   const Value t_49089 = c.fn->held_()[0]; const double X_49085 = num(c.fn->held_()[1]); const Value y_49093 = c.fn->held_()[2]; const Value down5_49090 = c.fn->held_()[3]; const Value HITS_49088 = c.fn->held_()[4]; const double F6_49084 = num(c.fn->held_()[5]);  Value p_49094 = c[0]; 
if (less(t_49089, Value(1.7), 0)) {
(void)({ const Value t93472 = p_49094; ({ const Value t93473[] = {Value((X_49085 + 0.1)), y_49093, Value(function(w6599, "", 1, {}, 2)), Value((less(t_49089, Value(0.75), 1) ? ((-0.12) * num(down5_49090)) : ({ double t93478 = (0.035 * std::sin(((num(t_49089) - 0.16) * 60.0))); (t93478 * num(({ const Value t93474 = global(NM(14), SITE(60039)); ({ Arr* t93475 = array(1); spread(t93475, ({ const Value t93476 = HITS_49088; ({ const Value t93477[] = {Value(function(w6600, "", 1, {t_49089}, 2))}; invoke(t93476, NM(16), SITE(60040), t93477, uint32_t(1)); }); })); const Value t93475r = invoke(t93474, NM(130), SITE(60041), t93475->a, uint32_t(t93475->n)); keep(t93475); t93475r; }); }))); })))}; invoke(t93472, NM(664), SITE(60042), t93473, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93479 = p_49094; ({ const Value t93480[] = {Value((X_49085 + 0.1)), Value((F6_49084 + 0.02)), Value(function(w6601, "", 1, {}, 2)), Value((-0.12))}; invoke(t93479, NM(664), SITE(60043), t93480, uint32_t(4)); }); });
(void)({ const Value t93481 = p_49094; ({ const Value t93482[] = {Value((X_49085 + 0.1)), y_49093, Value(function(w6602, "", 1, {}, 2))}; invoke(t93481, NM(664), SITE(60044), t93482, uint32_t(3)); }); });
}
}
return undefined;
}
// rollbar 181635
Value f6611(Value c2_49124) { 
const Value t93544 = c2_49124; needObject(t93544); Value G22_49125 = get(t93544, NM(703), SITE(60073)); Value door5_49126 = ({ const Value t93545 = get(G22_49125, NM(1073), SITE(60074)); truthy(t93545) ? t93545 : listed({Value((num(get(G22_49125, NM(186), SITE(60075))) - 0.3)), add(get(G22_49125, NM(186), SITE(60076)), Value(0.5))}); }); double mx_49127 = (num(element(door5_49126, 0.0)) - 0.02); double wx_49128 = (mx_49127 + 0.7); double wy_49129 = 0.86; bool cage_49130 = equal(get(c2_49124, NM(1390), SITE(60077)), TX(3362));
return made(SHAPE(1003), {TX(4821), listed({Value(wx_49128), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49124, NM(425), SITE(60078)), TX(4821)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4240)})}), Value(function(w6612, "at", 1, {c2_49124, Value(mx_49127), Value(wx_49128), Value(wy_49129), Value(cage_49130)}, 0))});
}
Value w6611(const Call& c) { (void)c;  return Value(f6611(c[0])); }
// function 181737
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49220 = truthy(c.fn->held_()[0]); const Value i1_49205 = c.fn->held_()[1]; const Value i2_49206 = c.fn->held_()[2]; const Value c2_49204 = c.fn->held_()[3]; const Value G22_49207 = c.fn->held_()[4];  Value p2_49231 = c[0]; 
return f2035(p2_49231, (old3_49220 ? i1_49205 : i2_49206), made(SHAPE(1038), {Value(0.0), Value(((old3_49220 && equal(get(c2_49204, NM(425), SITE(60171)), TX(3157))) && equal(i1_49205, ({ const Value t93700[] = {get(G22_49207, NM(495), SITE(60172))}; call(G.bodyOf_127, undefined, t93700, uint32_t(1)); }))))}));
}
// impulse 182513
Value f6651(Value kind3_49294, Value rate_49295, Value rnd5_49296) { Globals& G = *now_; if (missing(rnd5_49296)) rnd5_49296 = f6655(7.0); 
Value R6_49297 = element(G.ROOMS4_6293, kind3_49294); const Value t93841 = listOf(get(R6_49297, NM(111), SITE(60247))); Value L5_49298 = element(t93841, 0.0); Value W9_49299 = element(t93841, 1.0); Value H7_49300 = element(t93841, 2.0); bool open11_49301 = !truthy(H7_49300); double c2_49302 = 343.0; double d0_49303 = num(({ const Value t93842 = global(NM(14), SITE(60248)); ({ Arr* t93843 = array(1); spread(t93843, ({ const Value t93844 = get(R6_49297, NM(123), SITE(60249)); ({ const Value t93845[] = {Value(function(w6652, "", 2, {R6_49297}, 2))}; invoke(t93844, NM(16), SITE(60250), t93845, uint32_t(1)); }); })); const Value t93843r = invoke(t93842, NM(1881), SITE(60251), t93843->a, uint32_t(t93843->n)); keep(t93843); t93843r; }); })); double n3_49304 = std::ceil((num(rate_49295) * Jmax(0.12, (num(get(R6_49297, NM(1591), SITE(60252))) * 0.9)))); Value out10_49305 = listed({({ const Value t93846[] = {Value(n3_49304)}; construct(global(NM(205), SITE(60253)), t93846, uint32_t(1)); }), ({ const Value t93847[] = {Value(n3_49304)}; construct(global(NM(205), SITE(60254)), t93847, uint32_t(1)); })});
{ double x_49308 = (-2.0);
for (; (x_49308 <= 2.0); (x_49308 = (x_49308 + 1.0))) {
{ double y_49309 = (-2.0);
for (; (y_49309 <= 2.0); (y_49309 = (y_49309 + 1.0))) {
{ double z_49310 = (-2.0);
for (; (z_49310 <= 2.0); (z_49310 = (z_49310 + 1.0))) {
{
double b_49311 = ({ double t93852 = ({ double t93851 = std::fabs(x_49308); (t93851 + std::fabs(y_49309)); }); (t93852 + std::fabs(z_49310)); });
if (truthy(({ const bool t93858 = (!truthy(b_49311) || (b_49311 > 2.0)); t93858 ? Value(t93858) : ({ const bool t93857 = open11_49301; !t93857 ? Value(t93857) : ({ const Value t93856 = ({ const Value t93855 = ({ const Value t93854 = ({ const double t93853 = x_49308; truthy(t93853) ? Value(t93853) : Value((y_49309 > 0.0)); }); truthy(t93854) ? t93854 : Value((z_49310 > 0.0)); }); truthy(t93855) ? t93855 : Value((z_49310 < (-1.0))); }); truthy(t93856) ? t93856 : Value((y_49309 < (-1.0))); }); }); }))) {
continue;
}

Value p_49313 = listed({({ double t93859 = x_49308; f6653(t93859, element(get(R6_49297, NM(123), SITE(60255)), 0.0), L5_49298); }), ({ double t93860 = y_49309; f6653(t93860, element(get(R6_49297, NM(123), SITE(60256)), 1.0), W9_49299); }), (open11_49301 ? (truthy(z_49310) ? Value((-num(element(get(R6_49297, NM(123), SITE(60257)), 2.0)))) : element(get(R6_49297, NM(123), SITE(60258)), 2.0)) : ({ double t93861 = z_49310; f6653(t93861, element(get(R6_49297, NM(123), SITE(60259)), 2.0), H7_49300); }))}); Value d_49314 = ({ const Value t93862 = p_49313; ({ const Value t93863[] = {Value(function(w6654, "", 2, {R6_49297}, 2))}; invoke(t93862, NM(16), SITE(60260), t93863, uint32_t(1)); }); }); double far8_49315 = num(({ const Value t93864 = global(NM(14), SITE(60261)); ({ Arr* t93865 = array(1); spread(t93865, d_49314); const Value t93865r = invoke(t93864, NM(1881), SITE(60262), t93865->a, uint32_t(t93865->n)); keep(t93865); t93865r; }); })); double t_49316 = ((far8_49315 - d0_49303) / c2_49302); double g_49317 = ((({ Value t93866 = get(R6_49297, NM(2485), SITE(60263)); (num(t93866) * Jpow(num(get(R6_49297, NM(621), SITE(60264))), b_49311)); }) * d0_49303) / far8_49315); double side8_49318 = (num(element(d_49314, 0.0)) / far8_49315);
for (Walk t93867(listed({Value(0.0), Value(1.0)})); t93867.next();) { Value e_49324 = t93867.now();
{
double i_49325 = (((t_49316 + ((truthy(e_49324) ? (-side8_49318) : side8_49318) * 0.00025)) + 0.00025) * num(rate_49295)); double k_49326 = std::floor(i_49325); double f3_49327 = (i_49325 - k_49326);
double a2_49328 = (g_49317 * (1.0 + ((truthy(e_49324) ? side8_49318 : (-side8_49318)) * 0.35)));
for (Walk t93868(listed({listed({Value(k_49326), Value(((1.0 - f3_49327) * 0.6))}), listed({Value((k_49326 + 1.0)), Value(((0.4 * (1.0 - f3_49327)) + (0.6 * f3_49327)))}), listed({Value((k_49326 + 2.0)), Value((0.4 * f3_49327))})})); t93868.next();) { const Value t93869 = listOf(t93868.now()); Value j_49329 = element(t93869, 0.0); Value w_49330 = element(t93869, 1.0);
if (less(j_49329, Value(n3_49304), 0)) {
(void)({ const Value t93870 = element(out10_49305, e_49324); const Value t93871 = j_49329; const Value t93872 = element(t93870, t93871); const Value t93873 = add(t93872, Value((a2_49328 * num(w_49330)))); put(t93870, t93871, t93873); t93873; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49297, NM(754), SITE(60265)))) {
for (Walk t93874(out10_49305); t93874.next();) { Value o_49331 = t93874.now();
{
double start3_49332 = ((2.2 * Jcbrt(((num(L5_49298) * num(W9_49299)) * num(H7_49300)))) / c2_49302);
double low9_49333 = 0.0; double sum5_49334 = 0.0;
Value tail4_49335 = ({ const Value t93875[] = {Value(n3_49304)}; construct(global(NM(205), SITE(60266)), t93875, uint32_t(1)); });
{ double i_49337 = std::floor((start3_49332 * num(rate_49295)));
for (; (i_49337 < n3_49304); (i_49337 = (i_49337 + 1.0))) {
{
double t_49338 = (i_49337 / num(rate_49295)); double a2_49339 = Jpow(10.0, (((-3.0) * t_49338) / num(get(R6_49297, NM(1591), SITE(60267))))); Value k_49340 = ({ const Value t93877[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49338) * ({ double t93878 = (1.0 / num(get(R6_49297, NM(1623), SITE(60268)))); (t93878 - (1.0 / num(get(R6_49297, NM(1591), SITE(60269))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6289, undefined, t93877, uint32_t(3)); });
(void)(low9_49333 = ({ double t93880 = low9_49333; (t93880 + (({ double t93879 = ((num(call(rnd5_49296, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t93879 - low9_49333); }) * num(k_49340))); }));
double v_49341 = ((({ double t93881 = low9_49333; (t93881 / std::sqrt((num(k_49340) / (2.0 - num(k_49340))))); }) * a2_49339) * Jmin(1.0, ((t_49338 - start3_49332) / 0.012)));
(void)({ const double t93882 = v_49341; put(tail4_49335, Value(i_49337), Value(t93882)); t93882; });
(void)(sum5_49334 = (sum5_49334 + (v_49341 * v_49341)));
}
} }
double g_49336 = ({ Value t93883 = get(R6_49297, NM(754), SITE(60270)); (num(t93883) / std::sqrt(sum5_49334)); });
{ double i_49342 = 0.0;
for (; (i_49342 < n3_49304); (i_49342 = (i_49342 + 1.0))) {
(void)({ const Value t93885 = o_49331; const Value t93886 = Value(i_49342); const Value t93887 = element(t93885, t93886); const Value t93888 = add(t93887, Value((num(element(tail4_49335, i_49342)) * g_49336))); put(t93885, t93886, t93888); t93888; });
} }
}
}
}
return out10_49305;
}
// function 184458
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49677 = c.fn->held_()[0]; const Value t_49680 = c.fn->held_()[1]; const double B14_49676 = num(c.fn->held_()[2]); const Value d_49669 = c.fn->held_()[3]; const Value pour_49681 = c.fn->held_()[4]; const bool late3_49682 = truthy(c.fn->held_()[5]);  Value p_49697 = c[0]; 
(void)({ const Value t94482 = p_49697; ({ const Value t94483[] = {table11_49677, Value(0.0), Value(function(w6743, "", 1, {t_49680, Value(B14_49676), d_49669}, 2))}; invoke(t94482, NM(664), SITE(60761), t94483, uint32_t(3)); }); });
Value q2_49698 = (truthy(pour_49681) ? listed({add(table11_49677, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49682 ? null : listed({add(table11_49677, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49698)) {
(void)({ const Value t94484 = p_49697; ({ const Value t94485[] = {element(q2_49698, 0.0), element(q2_49698, 1.0), Value(function(w6746, "", 1, {}, 2)), element(q2_49698, 2.0)}; invoke(t94484, NM(664), SITE(60762), t94485, uint32_t(4)); }); });
}
if (truthy(({ const Value t94486[] = {t_49680, Value((B14_49676 + 0.9)), Value((B14_49676 + 3.0))}; call(G.on12_6362, undefined, t94486, uint32_t(3)); }))) {
(void)({ const Value t94487 = p_49697; ({ const Value t94488[] = {listed({listed({add(table11_49677, Value(0.06)), Value(1.33)}), listed({add(table11_49677, Value(0.03)), Value(1.12)}), listed({add(table11_49677, Value(0.02)), Value(0.95)})}), TX(4914), Value(0.012)}; invoke(t94487, NM(117), SITE(60763), t94488, uint32_t(3)); }); });
}
return undefined;
}
// function 184529
Value w6750(const Call& c) { (void)c;   const Value e_49714 = c.fn->held_()[0];  Value c2_49723 = c[0]; 
return Value(({ Value t94584 = get(c2_49723, NM(80), SITE(60864)); equal(t94584, Value(num(get(e_49714, NM(2236), SITE(60865))))); }));
}
// function 190181
Value w6784(const Call& c) { (void)c;     Value p2_49899 = c[0]; 
(void)({ const Value t95002 = p2_49899; ({ const Value t95003[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95002, NM(239), SITE(61179), t95003, uint32_t(4)); }); });
(void)({ const Value t95004 = p2_49899; ({ const Value t95005[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1196), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95004, NM(1137), SITE(61180), t95005, uint32_t(5)); }); });
return undefined;
}
// f3 196300
Value f6885(Value h4_50200) { Globals& G = *now_; 
(void)({ Value t96377 = ({ const Value t96375[] = {TX(5064)}; call(G.__6732, undefined, t96375, uint32_t(1)); }); ({ const Value t96376 = ({ const Value t96368[] = {h4_50200, made(SHAPE(1241), {f6883(h4_50200), ({ const Value t96369[] = {get(get(h4_50200, NM(1830), SITE(62657)), NM(80), SITE(62658))}; call(G.nextCourse_7108, undefined, t96369, uint32_t(1)); }), Value(!!truthy(get(h4_50200, NM(2069), SITE(62659)))), (truthy(get(h4_50200, NM(2596), SITE(62662))) ? ({ const Value t96370 = get(G.evening2_6994, NM(695), SITE(62660)); invoke(t96370, NM(219), SITE(62661), nullptr, uint32_t(0)); }) : null), ({ Value t96374 = (truthy(get(h4_50200, NM(2069), SITE(62666))) ? get(({ Value t96371 = G.LEVELS3_4795; element(t96371, get(G.S43_6759, NM(702), SITE(62663))); }), NM(91), SITE(62664)) : ({ const Value t96372[] = {get(G.S43_6759, NM(702), SITE(62665)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t96372, uint32_t(2)); })); add(t96374, (truthy(({ const Value t96373 = get(h4_50200, NM(1308), SITE(62667)); !truthy(t96373) ? t96373 : get(G.S43_6759, NM(702), SITE(62668)); })) ? TX(5200) : TX(2))); })})}; call(G.card2_8214, undefined, t96368, uint32_t(2)); }); set(t96377, NM(108), t96376, SITE(62669)); t96376; }); });
return undefined;
}
Value w6885(const Call& c) { (void)c; const Value h4_50200 = c.fn->held_()[0]; return Value(f6885(h4_50200)); }
// begin 392
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64330)))) {
return null;
}
if (truthy(({ const Value t97906 = get(G.CHIP_48, NM(586), SITE(64331)); !truthy(t97906) ? t97906 : Value(equal(get(get(G.CHIP_48, NM(586), SITE(64332)), NM(2414), SITE(64333)), self)); }))) {
{
Value x2_50454 = ({ const Value t97907 = get(G.CHIP_48, NM(586), SITE(64334)); ({ const Value t97908[] = {Value(Jround(({ Value t97909 = get(self, NM(4), SITE(64335)); (num(t97909) * num(get(self, NM(550), SITE(64336)))); }))), Value(Jround(({ Value t97911 = ({ Value t97910 = get(self, NM(140), SITE(64337)); add(t97910, get(self, NM(394), SITE(64338))); }); (num(t97911) * num(get(self, NM(550), SITE(64339)))); })))}; invoke(t97907, NM(1285), SITE(64340), t97908, uint32_t(2)); }); });
(void)({ const Value t97912 = x2_50454; ({ const Value t97913[] = {get(self, NM(550), SITE(64341)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64342)), Value(0.0), Value(0.0)}; invoke(t97912, NM(118), SITE(64343), t97913, uint32_t(6)); }); });
return x2_50454;
}
}
Value x_50451 = get(self, NM(7), SITE(64344)); double W9_50452 = Jround(({ Value t97914 = get(self, NM(4), SITE(64345)); (num(t97914) * num(get(self, NM(550), SITE(64346)))); })); double H7_50453 = Jround(({ Value t97916 = ({ Value t97915 = get(self, NM(140), SITE(64347)); add(t97915, get(self, NM(394), SITE(64348))); }); (num(t97916) * num(get(self, NM(550), SITE(64349)))); }));
if ((!equal(get(get(self, NM(605), SITE(64350)), NM(29), SITE(64351)), Value(W9_50452)) || !equal(get(get(self, NM(605), SITE(64352)), NM(42), SITE(64353)), Value(H7_50453)))) {
{
(void)({ const double t97917 = W9_50452; set(get(self, NM(605), SITE(64354)), NM(29), Value(t97917), SITE(64355)); t97917; });
(void)({ const double t97918 = H7_50453; set(get(self, NM(605), SITE(64356)), NM(42), Value(t97918), SITE(64357)); t97918; });
}
}
(void)({ const Value t97919 = x_50451; ({ const Value t97920[] = {get(self, NM(550), SITE(64358)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64359)), Value(0.0), Value(0.0)}; invoke(t97919, NM(118), SITE(64360), t97920, uint32_t(6)); }); });
(void)({ const Value t97921 = x_50451; ({ const Value t97922[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64361)), ({ Value t97923 = get(self, NM(140), SITE(64362)); add(t97923, get(self, NM(394), SITE(64363))); })}; invoke(t97921, NM(1927), SITE(64364), t97922, uint32_t(4)); }); });
return x_50451;
}
// at 980
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50789 = c[0]; 
Value k_50790 = element(c2_50789, 0.0);
return ({ const Value t98660 = G.GROUPED_118; ({ const Value t98661[] = {((equal(k_50790, TX(5225)) || equal(k_50790, TX(1663))) ? TX(2680) : k_50790)}; invoke(t98660, NM(229), SITE(64974), t98661, uint32_t(1)); }); });
}
// kmOf 1513
Value f7149(Value D11_51215, Value TOP17_51190, Value bodyOf3_51180) { 
return (less(({ const Value t99483 = get(get(D11_51215, NM(1137), SITE(65768)), NM(2524), SITE(65769)); truthy(t99483) ? t99483 : Value(0.0); }), Value(125.0), 1) ? f7148(D11_51215, TOP17_51190, bodyOf3_51180) : Value(120.0));
}
// back 2348
Value w7217(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_51645 = c[0]; Value S44_51646 = c[1]; Value D11_51647 = c[2]; 
Value W9_51648 = TX(5818); Value st6_51649 = made(SHAPE(1321), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t100673 = p_51645; ({ const Value t100674[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t100675 = p_51645; ({ const Value t100676[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5819), TX(5820), TX(676)}; invoke(t100675, NM(335), SITE(66460), t100676, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t100673, NM(581), SITE(66461), t100674, uint32_t(5)); }); });
(void)({ const Value t100677 = p_51645; ({ const Value t100678[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5821), TX(5513), Value(1.2)}; invoke(t100677, NM(581), SITE(66462), t100678, uint32_t(5)); }); });
for (Walk t100679(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t100679.next();) { const Value t100680 = listOf(t100679.now()); Value X_51650 = element(t100680, 0.0); Value y_51651 = element(t100680, 1.0); Value r4_51652 = element(t100680, 2.0);
{
(void)({ const Value t100681 = p_51645; ({ const Value t100682[] = {X_51650, y_51651, add(r4_51652, Value(2.0)), TX(5513)}; invoke(t100681, NM(349), SITE(66463), t100682, uint32_t(4)); }); });
(void)({ const Value t100683 = p_51645; ({ const Value t100684[] = {X_51650, y_51651, r4_51652, TX(5822), TX(5823)}; invoke(t100683, NM(914), SITE(66464), t100684, uint32_t(5)); }); });
(void)({ const Value t100685 = p_51645; ({ const Value t100686[] = {X_51650, y_51651, Value((num(r4_51652) - 0.6)), Value(0.8), TX(5824)}; invoke(t100685, NM(48), SITE(66465), t100686, uint32_t(5)); }); });
}
}
(void)({ const Value t100687 = p_51645; ({ const Value t100688[] = {S44_51646, Value(58.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51648, W9_51648, W9_51648}), TX(5554)})}; invoke(t100687, NM(2732), SITE(66466), t100688, uint32_t(3)); }); });
(void)({ const Value t100689 = p_51645; ({ const Value t100690[] = {S44_51646, get(S44_51646, NM(24), SITE(66467)), get(S44_51646, NM(130), SITE(66468)), Value(57.0), Value(3.2), TX(5825)}; invoke(t100689, NM(1112), SITE(66469), t100690, uint32_t(6)); }); });
(void)({ const Value t100691 = p_51645; ({ const Value t100692[] = {S44_51646, Value(41.0), Value(13.0), W9_51648, made(SHAPE(1296), {st6_51649, TX(5826)})}; invoke(t100691, NM(2733), SITE(66470), t100692, uint32_t(5)); }); });
(void)({ const Value t100693 = p_51645; ({ const Value t100694[] = {add(add(TX(5530), get(S44_51646, NM(2734), SITE(66471))), TX(2828)), Value((-98.0)), Value(42.0), Value(6.6), W9_51648, made(SHAPE(1299), {Value(46.0)})}; invoke(t100693, NM(440), SITE(66472), t100694, uint32_t(6)); }); });
(void)({ const Value t100695[] = {p_51645, Value(28.0), Value(2.0), Value(58.0), f7148(D11_51647, TOP17_51190, bodyOf3_51180), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(8.4), st6_51649, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51198, undefined, t100695, uint32_t(6)); });
(void)({ const Value t100696 = p_51645; ({ const Value t100697[] = {get(U2_51179, NM(126), SITE(66473)), Value(28.0), Value((-17.0)), Value(6.6), W9_51648}; invoke(t100696, NM(440), SITE(66474), t100697, uint32_t(5)); }); });
for (Walk t100698(get(self, NM(1253), SITE(66475))); t100698.next();) { const Value t100699 = listOf(t100698.now()); Value X_51653 = element(t100699, 0.0); Value y_51654 = element(t100699, 1.0); Value n3_51655 = element(t100699, 2.0); Value l_51656 = element(t100699, 3.0); Value r4_51657 = element(t100699, 4.0);
{
(void)({ const Value t100700 = p_51645; ({ const Value t100701[] = {X_51653, y_51654, Value(32.0), TX(5513)}; invoke(t100700, NM(349), SITE(66476), t100701, uint32_t(4)); }); });
(void)({ const Value t100702 = p_51645; ({ const Value t100703[] = {X_51653, y_51654, Value(30.4), TX(5822), TX(5823)}; invoke(t100702, NM(914), SITE(66477), t100703, uint32_t(5)); }); });
{ double k_51658 = 0.0;
for (; (k_51658 <= 4.0); (k_51658 = (k_51658 + 1.0))) {
{
Value w_51659 = ({ const Value t100705[] = {Value(((-60.0) + (k_51658 * 30.0)))}; call(clk2_51168, undefined, t100705, uint32_t(1)); }); double c2_51660 = std::cos(num(w_51659)); double s2_51661 = std::sin(num(w_51659)); bool hot3_51662 = (equal(n3_51655, TX(5488)) ? (k_51658 == 4.0) : (k_51658 == 0.0));
(void)({ const Value t100706 = p_51645; ({ const Value t100707[] = {(hot3_51662 ? TX(5554) : W9_51648), Value((truthy(Jmod(k_51658, 2.0)) ? 1.1 : 2.2)), add(X_51653, Value((c2_51660 * 27.0))), add(add(y_51654, Value(4.0)), Value((s2_51661 * 27.0))), add(X_51653, Value((c2_51660 * 20.0))), add(add(y_51654, Value(4.0)), Value((s2_51661 * 20.0)))}; invoke(t100706, NM(49), SITE(66478), t100707, uint32_t(6)); }); });
}
} }
(void)({ const Value t100708 = p_51645; ({ const Value t100709[] = {l_51656, Value((num(X_51653) - 20.0)), add(y_51654, Value(12.0)), Value(7.0), W9_51648, st6_51649}; invoke(t100708, NM(2731), SITE(66479), t100709, uint32_t(6)); }); });
(void)({ const Value t100710 = p_51645; ({ const Value t100711[] = {r4_51657, add(X_51653, Value(20.0)), add(y_51654, Value(12.0)), Value(7.0), W9_51648, st6_51649}; invoke(t100710, NM(2731), SITE(66480), t100711, uint32_t(6)); }); });
(void)({ const Value t100712 = p_51645; ({ const Value t100713[] = {n3_51655, X_51653, add(y_51654, Value(19.0)), Value(6.0), W9_51648, made(SHAPE(1299), {Value(28.0)})}; invoke(t100712, NM(440), SITE(66481), t100713, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3111
Value w7280(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51176 = c.fn->held_()[0]; const Value oilT2_51172 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value water5_51173 = c.fn->held_()[3]; const Value fuel2_51174 = c.fn->held_()[4]; const Value clk2_51168 = c.fn->held_()[5]; const Value clamp64_51170 = c.fn->held_()[6]; const Value SANS3_51182 = c.fn->held_()[7]; const Value SOFT11_51186 = c.fn->held_()[8]; const Value TOP17_51190 = c.fn->held_()[9]; const Value bodyOf3_51180 = c.fn->held_()[10]; const Value U2_51179 = c.fn->held_()[11];  Value p_52127 = c[0]; Value S44_52128 = c[1]; Value D11_52129 = c[2]; Value v_52130 = c[3]; 
Value t_52131 = get(v_52130, NM(174), SITE(67156)); Value N8_52132 = TX(6023); Value hub2_52133 = TX(676);
(void)({ const Value t101862 = listed({({ const Value t101857[] = {t_52131}; call(volt2_51176, undefined, t101857, uint32_t(1)); }), ({ const Value t101858[] = {t_52131}; call(oilT2_51172, undefined, t101858, uint32_t(1)); }), ({ const Value t101859[] = {t_52131}; call(oilP2_51171, undefined, t101859, uint32_t(1)); }), ({ const Value t101860[] = {t_52131}; call(water5_51173, undefined, t101860, uint32_t(1)); }), ({ const Value t101861[] = {t_52131, D11_52129}; call(fuel2_51174, undefined, t101861, uint32_t(2)); })}); ({ const Value t101863[] = {Value(function(w7281, "", 2, {p_52127, clk2_51168, clamp64_51170, N8_52132, hub2_52133, self}, 2))}; invoke(t101862, NM(21), SITE(67157), t101863, uint32_t(1)); }); });
(void)({ const Value t101869 = listed({listed({TX(5829), ({ const Value t101864 = get(v_52130, NM(220), SITE(67158)); !truthy(t101864) ? t101864 : Value(!truthy(get(t_52131, NM(2531), SITE(67159)))); })}), listed({TX(5829), ({ const Value t101867 = ({ const Value t101865 = get(v_52130, NM(220), SITE(67160)); !truthy(t101865) ? t101865 : get(t_52131, NM(2531), SITE(67161)); }); !truthy(t101867) ? t101867 : Value(less(({ const Value t101866 = get(t_52131, NM(2694), SITE(67162)); truthy(t101866) ? t101866 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t101868 = get(v_52130, NM(220), SITE(67163)); !truthy(t101868) ? t101868 : Value(!!truthy(get(t_52131, NM(2695), SITE(67164)))); })}), listed({TX(5829), Value(!!truthy(get(t_52131, NM(1512), SITE(67165))))})}); ({ const Value t101870[] = {Value(function(w7282, "", 2, {p_52127}, 2))}; invoke(t101869, NM(21), SITE(67166), t101870, uint32_t(1)); }); });
(void)f7147(p_52127, get(v_52130, NM(1110), SITE(67167)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t101871 = p_52127; ({ const Value t101872[] = {get(v_52130, NM(38), SITE(67168)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t101873 = v_52130; ({ const Value t101874[] = {TX(6016), TX(5954)}; invoke(t101873, NM(190), SITE(67169), t101874, uint32_t(2)); }); }), ({ Obj* t101875 = object(2); copyInto(t101875, SANS3_51182); t101875->put(NM(1960), Value(14.0)); Value{t101875}; })}; invoke(t101871, NM(2731), SITE(67170), t101872, uint32_t(6)); }); });
for (Walk t101876(listed({listed({Value((-57.0)), ({ const Value t101878[] = {Value(((-125.0) + (250.0 * num(f7152(v_52130, f7148(D11_52129, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t101878, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t101879 = p_52127; ({ const Value t101880[] = {S44_52128, get(v_52130, NM(0), SITE(67171))}; invoke(t101879, NM(1502), SITE(67172), t101880, uint32_t(2)); }); })})})); t101876.next();) { const Value t101877 = listOf(t101876.now()); Value X_52143 = element(t101877, 0.0); Value w_52144 = element(t101877, 1.0);
{
(void)({ const Value t101881 = p_52127; ({ const Value t101882[] = {X_52143, Value(14.0), w_52144, TX(5562), Value(48.0), Value(3.0), N8_52132, Value(0.0)}; invoke(t101881, NM(1512), SITE(67173), t101882, uint32_t(8)); }); });
(void)({ const Value t101883 = p_52127; ({ const Value t101884[] = {X_52143, Value(14.0), Value(9.4), hub2_52133}; invoke(t101883, NM(349), SITE(67174), t101884, uint32_t(4)); }); });
(void)({ const Value t101885 = p_52127; ({ const Value t101886[] = {X_52143, Value(14.0), Value(9.4), Value(0.9), TX(6014)}; invoke(t101885, NM(48), SITE(67175), t101886, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3560
Value w7326(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value SANS3_51182 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value U2_51179 = c.fn->held_()[6];  Value p_52445 = c[0]; Value S44_52446 = c[1]; Value D11_52447 = c[2]; Value v_52448 = c[3]; 
Value t_52449 = get(v_52448, NM(174), SITE(67540)); Value N8_52450 = TX(6102); Value hub2_52451 = TX(1913);
(void)({ const Value t102544 = listed({({ const Value t102542[] = {t_52449, D11_52447}; call(fuel2_51174, undefined, t102542, uint32_t(2)); }), ({ const Value t102543[] = {t_52449}; call(water5_51173, undefined, t102543, uint32_t(1)); })}); ({ const Value t102545[] = {Value(function(w7327, "", 2, {p_52445, clk2_51168, clamp64_51170, N8_52450, hub2_52451, self}, 2))}; invoke(t102544, NM(21), SITE(67541), t102545, uint32_t(1)); }); });
(void)({ const Value t102551 = listed({listed({TX(5829), ({ const Value t102546 = get(v_52448, NM(220), SITE(67542)); !truthy(t102546) ? t102546 : Value(!truthy(get(t_52449, NM(2531), SITE(67543)))); })}), listed({TX(5829), ({ const Value t102549 = ({ const Value t102547 = get(v_52448, NM(220), SITE(67544)); !truthy(t102547) ? t102547 : get(t_52449, NM(2531), SITE(67545)); }); !truthy(t102549) ? t102549 : Value(less(({ const Value t102548 = get(t_52449, NM(2694), SITE(67546)); truthy(t102548) ? t102548 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t102550 = get(v_52448, NM(220), SITE(67547)); !truthy(t102550) ? t102550 : Value(!!truthy(get(t_52449, NM(2695), SITE(67548)))); })}), listed({TX(5829), Value(!!truthy(get(t_52449, NM(1512), SITE(67549))))})}); ({ const Value t102552[] = {Value(function(w7328, "", 2, {p_52445}, 2))}; invoke(t102551, NM(21), SITE(67550), t102552, uint32_t(1)); }); });
(void)f7147(p_52445, get(v_52448, NM(1110), SITE(67551)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t102553 = p_52445; ({ const Value t102554[] = {get(v_52448, NM(38), SITE(67552)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102555 = v_52448; ({ const Value t102556[] = {TX(6098), TX(5840)}; invoke(t102555, NM(190), SITE(67553), t102556, uint32_t(2)); }); }), ({ Obj* t102557 = object(2); copyInto(t102557, SANS3_51182); t102557->put(NM(1960), Value(14.0)); Value{t102557}; })}; invoke(t102553, NM(2731), SITE(67554), t102554, uint32_t(6)); }); });
for (Walk t102558(listed({listed({Value((-62.0)), ({ const Value t102560[] = {Value(((-110.0) + (220.0 * num(f7152(v_52448, Value(240.0), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102560, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102561 = p_52445; ({ const Value t102562[] = {S44_52446, get(v_52448, NM(0), SITE(67555))}; invoke(t102561, NM(1502), SITE(67556), t102562, uint32_t(2)); }); })})})); t102558.next();) { const Value t102559 = listOf(t102558.now()); Value X_52460 = element(t102559, 0.0); Value w_52461 = element(t102559, 1.0);
{
(void)({ const Value t102563 = p_52445; ({ const Value t102564[] = {X_52460, Value(14.0), w_52461, TX(5562), Value(52.0), Value(2.6), N8_52450, Value(0.0)}; invoke(t102563, NM(1512), SITE(67557), t102564, uint32_t(8)); }); });
(void)({ const Value t102565 = p_52445; ({ const Value t102566[] = {X_52460, Value(14.0), Value(10.5), hub2_52451}; invoke(t102565, NM(349), SITE(67558), t102566, uint32_t(4)); }); });
(void)({ const Value t102567 = p_52445; ({ const Value t102568[] = {X_52460, Value(14.0), Value(10.5), Value(0.8), TX(5716)}; invoke(t102567, NM(48), SITE(67559), t102568, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4881
Value w7402(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_52935 = c.fn->held_()[0]; const Value py2_52936 = c.fn->held_()[1]; const Value r4_52937 = c.fn->held_()[2]; const Value c2_52938 = c.fn->held_()[3]; const Value on14_52939 = c.fn->held_()[4]; Box* rim4_52940 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103518 = self; ({ const Value t103519[] = {px3_52935, py2_52936, r4_52937, c2_52938, on14_52939, rim4_52940->v}; invoke(t103518, NM(133), SITE(68191), t103519, uint32_t(6)); }); });
}
// live 5155
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value p_53113 = c[0]; Value S44_53114 = c[1]; Value D11_53115 = c[2]; Value v_53116 = c[3]; 
(void)({ const Value t103922 = p_53113; ({ const Value t103923[] = {get(v_53116, NM(38), SITE(68445)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t103924 = v_53116; ({ const Value t103925[] = {TX(6206), TX(6207)}; invoke(t103924, NM(190), SITE(68446), t103925, uint32_t(2)); }); }), ({ Obj* t103926 = object(2); copyInto(t103926, G.SQUARE_169); t103926->put(NM(1960), Value(27.0)); Value{t103926}; })}; invoke(t103922, NM(2731), SITE(68447), t103923, uint32_t(6)); }); });
(void)({ const Value t103927 = p_53113; ({ const Value t103928[] = {get(v_53116, NM(1110), SITE(68448)), Value(32.5), Value(19.5), Value(12.0), TX(6198), ({ Obj* t103929 = object(3); copyInto(t103929, G.SQUARE_169); t103929->put(NM(174), Value(0.15)); t103929->put(NM(1960), Value(37.0)); Value{t103929}; })}; invoke(t103927, NM(2731), SITE(68449), t103928, uint32_t(6)); }); });
(void)({ const Value t103930 = p_53113; ({ const Value t103931[] = {get(v_53116, NM(2739), SITE(68450)), Value(55.0), Value(37.0), Value(7.6), TX(6208), made(SHAPE(1344), {Value(700.0), Value(20.0)})}; invoke(t103930, NM(39), SITE(68451), t103931, uint32_t(6)); }); });
(void)({ const Value t103932 = p_53113; ({ const Value t103933[] = {Value(0.0), Value(1.0), ({ const Value t103934 = p_53113; ({ const Value t103935[] = {S44_53114, get(v_53116, NM(0), SITE(68452))}; invoke(t103934, NM(1502), SITE(68453), t103935, uint32_t(2)); }); }), TX(5533), Value(79.0), Value(6.0), TX(6200), Value(14.0)}; invoke(t103932, NM(1512), SITE(68454), t103933, uint32_t(8)); }); });
(void)({ const Value t103936 = p_53113; ({ const Value t103937[] = {Value(0.0), Value(1.0), Value(12.0), TX(6209)}; invoke(t103936, NM(349), SITE(68455), t103937, uint32_t(4)); }); });
(void)({ const Value t103938 = p_53113; ({ const Value t103939[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6210)}; invoke(t103938, NM(48), SITE(68456), t103939, uint32_t(5)); }); });
return undefined;
}
// function 5865
Value w7502(const Call& c) { (void)c;     Value q2_53408 = c[0]; Value i_53409 = c[1]; 
return add(q2_53408, Value((truthy(double(i32(num(i_53409)) & i32(1.0))) ? 3.0 : 2.0)));
}
// at 6014
Value w7508(const Call& c) { (void)c;     Value f3_53458 = c[0]; Value m3_53459 = c[1]; 
double u_53460 = Jmin(1.0, (num(f3_53458) / 0.34)); double w_53461 = Jmax(0.0, ((num(f3_53458) - 0.34) / 0.66));
return listed({Value((num(m3_53459) * ((36.0 + (u_53460 * 12.0)) + (w_53461 * 66.0)))), Value(((60.0 - (u_53460 * 62.0)) - (w_53461 * 46.0)))});
}
// back 6108
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value p_53526 = c[0]; Value S44_53527 = c[1]; Value D11_53528 = c[2]; 
(void)({ const Value t105368 = p_53526; ({ const Value t105369[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105370 = p_53526; ({ const Value t105371[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6478), TX(6479), TX(6480)}; invoke(t105370, NM(335), SITE(69349), t105371, uint32_t(7)); }); }), TX(6481), Value(1.2)}; invoke(t105368, NM(476), SITE(69350), t105369, uint32_t(8)); }); });
(void)({ const Value t105372 = p_53526; ({ const Value t105373[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6482)}; invoke(t105372, NM(120), SITE(69351), t105373, uint32_t(5)); }); });
(void)({ const Value t105374 = p_53526; ({ const Value t105375[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6482)}; invoke(t105374, NM(120), SITE(69352), t105375, uint32_t(5)); }); });
for (Walk t105376(listed({Value((-1.0)), Value(1.0)})); t105376.next();) { Value m3_53529 = t105376.now();
{ double i_53530 = 0.0;
for (; (i_53530 < 10.0); (i_53530 = (i_53530 + 1.0))) {
{
(void)({ const Value t105378 = p_53526; ({ const Value t105379[] = {Value(((num(m3_53529) * 119.0) - 16.0)), Value(((-45.0) + (i_53530 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6483)}; invoke(t105378, NM(476), SITE(69353), t105379, uint32_t(6)); }); });
(void)({ const Value t105380 = p_53526; ({ const Value t105381[] = {Value(((num(m3_53529) * 119.0) - 15.0)), Value(((-41.0) + (i_53530 * 9.6))), Value(30.0), Value(1.0), TX(6484)}; invoke(t105380, NM(120), SITE(69354), t105381, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105382 = p_53526; ({ const Value t105383[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105384 = p_53526; ({ const Value t105385[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105384, NM(312), SITE(69355), t105385, uint32_t(3)); }); })}; invoke(t105382, NM(349), SITE(69356), t105383, uint32_t(4)); }); });
(void)({ const Value t105386 = p_53526; ({ const Value t105387[] = {Value(0.0), Value(0.0), Value(91.0), TX(6485)}; invoke(t105386, NM(349), SITE(69357), t105387, uint32_t(4)); }); });
(void)({ const Value t105388 = p_53526; ({ const Value t105389[] = {Value(0.0), Value(0.0), Value(89.0), TX(6486), TX(6487)}; invoke(t105388, NM(914), SITE(69358), t105389, uint32_t(5)); }); });
(void)({ const Value t105390 = p_53526; ({ const Value t105391[] = {S44_53527, Value(87.0), made(SHAPE(1341), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6488), Value(0.0), TX(6488)}), TX(6489)})}; invoke(t105390, NM(2732), SITE(69359), t105391, uint32_t(3)); }); });
(void)({ const Value t105392 = p_53526; ({ const Value t105393[] = {S44_53527, get(S44_53527, NM(24), SITE(69360)), get(S44_53527, NM(130), SITE(69361)), Value(87.6), Value(2.6), TX(6489)}; invoke(t105392, NM(1112), SITE(69362), t105393, uint32_t(6)); }); });
(void)({ const Value t105394 = p_53526; ({ const Value t105395[] = {S44_53527, Value(65.0), Value(15.0), TX(6488), made(SHAPE(1311), {G.THIN_163})}; invoke(t105394, NM(2733), SITE(69363), t105395, uint32_t(5)); }); });
(void)({ const Value t105396 = p_53526; ({ const Value t105397[] = {Value(0.0), Value(0.0), Value(46.0), TX(6490)}; invoke(t105396, NM(349), SITE(69364), t105397, uint32_t(4)); }); });
(void)({ const Value t105398 = p_53526; ({ const Value t105399[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6491)}; invoke(t105398, NM(48), SITE(69365), t105399, uint32_t(5)); }); });
(void)({ const Value t105400 = p_53526; ({ const Value t105401[] = {add(TX(6492), get(S44_53527, NM(2734), SITE(69366))), Value(2.0), Value(61.0), Value(7.6), TX(6493), made(SHAPE(1343), {TX(5975), Value(500.0), Value(52.0)})}; invoke(t105400, NM(440), SITE(69367), t105401, uint32_t(6)); }); });
(void)({ const Value t105402 = p_53526; ({ const Value t105403[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6494), TX(6495)}; invoke(t105402, NM(154), SITE(69368), t105403, uint32_t(7)); }); });
(void)({ const Value t105404 = p_53526; ({ const Value t105405[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6496), TX(6495)}; invoke(t105404, NM(154), SITE(69369), t105405, uint32_t(7)); }); });
return undefined;
}
// back 6567
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53738 = c[0]; Value S44_53739 = c[1]; 
(void)({ const Value t106016 = p_53738; ({ const Value t106017[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5752), TX(6412), Value(1.4)}; invoke(t106016, NM(581), SITE(69786), t106017, uint32_t(5)); }); });
(void)({ const Value t106018 = p_53738; ({ const Value t106019[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6604), TX(6605)}; invoke(t106018, NM(476), SITE(69787), t106019, uint32_t(7)); }); });
(void)({ const Value t106020 = p_53738; ({ const Value t106021[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6604), TX(6605)}; invoke(t106020, NM(476), SITE(69788), t106021, uint32_t(7)); }); });
{ double i_53743 = 0.0;
for (; (i_53743 < 5.0); (i_53743 = (i_53743 + 1.0))) {
(void)({ const Value t106023 = p_53738; ({ const Value t106024[] = {TX(6606), Value(1.0), Value((-134.0)), Value((34.0 - (i_53743 * 24.0))), Value(22.0), Value((34.0 - (i_53743 * 24.0)))}; invoke(t106023, NM(49), SITE(69789), t106024, uint32_t(6)); }); });
} }
(void)({ const Value t106025[] = {Value(36.0), Value(function(w7573, "", 2, {p_53738, S44_53739, self}, 2))}; call(G.rowOf_175, undefined, t106025, uint32_t(2)); });
double n3_53740 = ({ Value t106026 = get(S44_53739, NM(130), SITE(69790)); (num(t106026) / num(get(S44_53739, NM(2754), SITE(69791)))); }); Value e_53741 = ({ const Value t106027 = p_53738; ({ const Value t106028[] = {S44_53739, Value((152.0 / n3_53740)), Value(9.6)}; invoke(t106027, NM(597), SITE(69792), t106028, uint32_t(3)); }); });
{ Value i_53746 = Value(0.0);
for (; less(i_53746, Value(n3_53740), 2); (void)(i_53746 = add(i_53746, e_53741))) {
(void)({ const Value t106030 = p_53738; ({ const Value t106031[] = {Value(({ double t106033 = ({ Value t106032 = i_53746; (num(t106032) * num(get(S44_53739, NM(2754), SITE(69793)))); }); (t106033 / num(get(S44_53739, NM(2734), SITE(69794)))); })), ({ const Value t106034[] = {({ const Value t106035 = self; ({ const Value t106036[] = {Value((num(i_53746) / n3_53740))}; invoke(t106035, NM(477), SITE(69795), t106036, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106034, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106038 = ({ Value t106037 = i_53746; (num(t106037) * num(get(S44_53739, NM(2754), SITE(69796)))); }); less(Value(t106038), get(S44_53739, NM(24), SITE(69797)), 3); }) ? TX(6607) : TX(6608)), ({ Obj* t106039 = object(2); copyInto(t106039, G.SQUARE_169); t106039->put(NM(174), Value(0.13)); Value{t106039}; })}; invoke(t106030, NM(2731), SITE(69798), t106031, uint32_t(6)); }); });
} }
Value x_53742 = get(p_53738, NM(7), SITE(69799));
(void)({ const Value t106040 = TX(6608); set(x_53742, NM(289), t106040, SITE(69800)); t106040; });
(void)({ const double t106041 = 1.4; set(x_53742, NM(290), Value(t106041), SITE(69801)); t106041; });
(void)({ const Value t106042 = x_53742; invoke(t106042, NM(119), SITE(69802), nullptr, uint32_t(0)); });
{ double i_53747 = 0.0;
for (; (i_53747 <= 40.0); (i_53747 = (i_53747 + 1.0))) {
(void)({ const Value t106044 = x_53742; ({ const Value t106045[] = {({ const Value t106046 = self; ({ const Value t106047[] = {Value((i_53747 / 40.0))}; invoke(t106046, NM(477), SITE(69803), t106047, uint32_t(1)); }); }), Value((num(({ const Value t106048 = self; ({ const Value t106049[] = {Value((i_53747 / 40.0))}; invoke(t106048, NM(790), SITE(69804), t106049, uint32_t(1)); }); })) - 3.0))}; invoke(t106044, NM(276), SITE(69805), t106045, uint32_t(2)); }); });
} }
(void)({ const Value t106050 = x_53742; invoke(t106050, NM(291), SITE(69806), nullptr, uint32_t(0)); });
(void)({ const Value t106051 = p_53738; ({ const Value t106052[] = {add(TX(5777), get(S44_53739, NM(2734), SITE(69807))), Value((-56.0)), Value(64.0), Value(7.8), TX(4469)}; invoke(t106051, NM(440), SITE(69808), t106052, uint32_t(5)); }); });
(void)({ const Value t106053 = p_53738; ({ const Value t106054[] = {TX(5728), Value(90.0), Value(62.0), Value(7.8), TX(4469)}; invoke(t106053, NM(440), SITE(69809), t106054, uint32_t(5)); }); });
(void)({ const Value t106055 = p_53738; ({ const Value t106056[] = {TX(6605), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106055, NM(49), SITE(69810), t106056, uint32_t(6)); }); });
return undefined;
}
// back 6714
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53803 = c[0]; Value S44_53804 = c[1]; Value D11_53805 = c[2]; 
(void)({ const Value t106234 = p_53803; ({ const Value t106235[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106236 = p_53803; ({ const Value t106237[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106236, NM(312), SITE(69930), t106237, uint32_t(3)); }); })}; invoke(t106234, NM(476), SITE(69931), t106235, uint32_t(6)); }); });
(void)({ const Value t106238 = p_53803; ({ const Value t106239[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5695)}; invoke(t106238, NM(476), SITE(69932), t106239, uint32_t(6)); }); });
(void)({ const Value t106240 = p_53803; ({ const Value t106241[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6634), TX(6635), Value(9.0)}; invoke(t106240, NM(53), SITE(69933), t106241, uint32_t(8)); }); });
(void)({ const Value t106242 = p_53803; ({ const Value t106243[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6636), TX(6637), Value(1.2)}; invoke(t106242, NM(476), SITE(69934), t106243, uint32_t(8)); }); });
(void)({ const Value t106244[] = {Value(38.0), Value(function(w7589, "", 2, {p_53803, S44_53804, self}, 2))}; call(G.rowOf_175, undefined, t106244, uint32_t(2)); });
double n3_53806 = ({ Value t106245 = get(S44_53804, NM(130), SITE(69935)); (num(t106245) / num(get(S44_53804, NM(2754), SITE(69936)))); }); Value e_53807 = ({ const Value t106246 = p_53803; ({ const Value t106247[] = {S44_53804, Value((280.0 / n3_53806)), Value(8.0), Value(0.85)}; invoke(t106246, NM(597), SITE(69937), t106247, uint32_t(4)); }); });
{ Value i_53810 = Value(0.0);
for (; less(i_53810, Value(n3_53806), 2); (void)(i_53810 = add(i_53810, e_53807))) {
(void)({ const Value t106249 = p_53803; ({ const Value t106250[] = {Value(toStr(Value(({ double t106252 = ({ Value t106251 = i_53810; (num(t106251) * num(get(S44_53804, NM(2754), SITE(69938)))); }); (t106252 / num(get(S44_53804, NM(2734), SITE(69939)))); })))), ({ const Value t106253[] = {({ const Value t106254 = self; ({ const Value t106255[] = {Value((num(i_53810) / n3_53806))}; invoke(t106254, NM(477), SITE(69940), t106255, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106253, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106257 = ({ Value t106256 = i_53810; (num(t106256) * num(get(S44_53804, NM(2754), SITE(69941)))); }); less(Value(t106257), get(S44_53804, NM(24), SITE(69942)), 3); }) ? TX(6626) : TX(6638)), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t106249, NM(39), SITE(69943), t106250, uint32_t(6)); }); });
} }
(void)({ const Value t106258 = p_53803; ({ const Value t106259[] = {TX(6639), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106258, NM(49), SITE(69944), t106259, uint32_t(6)); }); });
(void)({ const Value t106260 = p_53803; ({ const Value t106261[] = {TX(6639), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106260, NM(49), SITE(69945), t106261, uint32_t(6)); }); });
{ double i_53811 = 0.0;
for (; (i_53811 < 7.0); (i_53811 = (i_53811 + 1.0))) {
(void)({ const Value t106263 = p_53803; ({ const Value t106264[] = {Value(((-138.0) + (i_53811 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106265 = p_53803; ({ const Value t106266[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6640), TX(6346)}; invoke(t106265, NM(335), SITE(69946), t106266, uint32_t(6)); }); }), TX(5930)}; invoke(t106263, NM(476), SITE(69947), t106264, uint32_t(7)); }); });
} }
return undefined;
}
// function 6719
Value w7589(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53803 = c.fn->held_()[0]; const Value S44_53804 = c.fn->held_()[1];  Value i_53808 = c[0]; Value f3_53809 = c[1]; 
return ({ const Value t106267 = self; ({ const Value t106268[] = {p_53803, f3_53809, (({ double t106269 = (num(f3_53809) * num(get(S44_53804, NM(130), SITE(69948)))); less(Value(t106269), get(S44_53804, NM(24), SITE(69949)), 3); }) ? TX(6641) : TX(6642))}; invoke(t106267, NM(1726), SITE(69950), t106268, uint32_t(3)); }); });
}
// rgb 7473
Value w7657(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54220 = c[0]; 
if (truthy(({ const Value t107294 = global(NM(122), SITE(71005)); ({ const Value t107295[] = {c2_54220}; invoke(t107294, NM(785), SITE(71006), t107295, uint32_t(1)); }); }))) {
return c2_54220;
}
Value q2_54221 = ({ const Value t107296 = G.HEX_191; ({ const Value t107297[] = {c2_54220}; invoke(t107296, NM(75), SITE(71007), t107297, uint32_t(1)); }); });
if (!truthy(q2_54221)) {
(void)({ const Value t107298 = G.HEX_191; ({ const Value t107299[] = {c2_54220, (q2_54221 = ({ const Value t107300 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107301[] = {Value(function(w7658, "", 1, {c2_54220}, 2))}; invoke(t107300, NM(16), SITE(71008), t107301, uint32_t(1)); }); }))}; invoke(t107298, NM(76), SITE(71009), t107299, uint32_t(2)); }); });
}
return q2_54221;
}
// at19 8330
Value w7772(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54632 = c.fn->held_()[0]; Box* h4_54654 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54644 = num(c.fn->held_()[2]); const Value r4_54637 = c.fn->held_()[3]; const Value X_54635 = c.fn->held_()[4]; const Value Y_54636 = c.fn->held_()[5]; const Value far8_54657 = c.fn->held_()[6];  Value v_54679 = c[0]; 
Value s2_54680 = Value(toStr(Value(Jround((num(v_54679) / num(get(c2_54632, NM(2740), SITE(71868)))))))); Value a2_54681 = ({ const Value t108258 = self; ({ const Value t108259[] = {c2_54632, v_54679}; invoke(t108258, NM(2639), SITE(71869), t108259, uint32_t(2)); }); }); double C7_54682 = std::cos(num(a2_54681)); double q2_54683 = std::sin(num(a2_54681)); double wd_54684 = f7771(s2_54680, far8_54657, c2_54632, h4_54654); double ext_54685 = Jmin(((wd_54684 / 2.0) / Jmax(0.001, std::fabs(C7_54682))), ((num(h4_54654->v) / 2.0) / Jmax(0.001, std::fabs(q2_54683)))); double R6_54686 = ({ double t108261 = (ro_54644 - (num(r4_54637) * 0.165)); (t108261 - num(({ const Value t108260[] = {Value(ext_54685), Value((Jhypot(wd_54684, num(h4_54654->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108260, uint32_t(3)); }))); });
return listed({s2_54680, add(X_54635, Value((C7_54682 * R6_54686))), add(Y_54636, Value((q2_54683 * R6_54686))), Value(wd_54684), v_54679});
}
// tracksOf 9669
Value w7893(const Call& c) { (void)c;     Value q2_55154 = c[0]; 
return Value((2.0 * ({ double t109443 = Jround(num(add(get(q2_55154, NM(126), SITE(72900)), Value(0.3)))); (t109443 + Jround(num(add(get(q2_55154, NM(302), SITE(72901)), Value(0.3))))); })));
}
// step 10279
Value w7945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55556 = c[0]; Value t110231 = c[1]; if (t110231.undef()) t110231 = Value(object()); const Value t110232 = t110231; needObject(t110232); Value t110233 = get(t110232, NM(489), SITE(73552)); if (t110233.undef()) t110233 = Value(0.0); Value rain2_55557 = t110233; Value t110234 = get(t110232, NM(561), SITE(73553)); if (t110234.undef()) t110234 = Value(0.0); Value snow2_55558 = t110234; Value t110235 = get(t110232, NM(449), SITE(73554)); if (t110235.undef()) t110235 = Value(true); Value power2_55559 = t110235; Value t110236 = get(t110232, NM(296), SITE(73555)); if (t110236.undef()) t110236 = Value(0.0); Value v_55560 = t110236; Value t110237 = get(t110232, NM(746), SITE(73556)); if (t110237.undef()) t110237 = Value(1.0); Value pace5_55561 = t110237; Value t110238 = c[2]; if (t110238.undef()) t110238 = null; Value send2_55562 = t110238; 
(void)(dt_55556 = Value(Jmin(0.1, num(dt_55556))));
Value fall3_55563 = ({ const Value t110239[] = {({ double t110240 = (num(add(rain2_55557, Value((0.55 * num(snow2_55558))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55560))) / 60.0))); add(Value(t110240), get(self, NM(1800), SITE(73557))); })}; call(G.clamp4_264, undefined, t110239, uint32_t(1)); });
(void)({ const double t110242 = Jmax(0.0, ({ Value t110241 = get(self, NM(1800), SITE(73558)); (num(t110241) - (num(dt_55556) * 0.9)); })); set(self, NM(1800), Value(t110242), SITE(73559)); t110242; });
(void)({ const Value t110243 = self; const Value t110245 = get(t110243, NM(754), SITE(73560)); const Value t110246 = add(t110245, Value(({ double t110248 = (num(fall3_55563) - num(get(self, NM(754), SITE(73561)))); (t110248 * (1.0 - std::exp(({ double t110247 = (-num(dt_55556)); (t110247 / (less(fall3_55563, get(self, NM(754), SITE(73562)), 1) ? 0.8 : 4.0)); })))); }))); set(t110243, NM(754), t110246, SITE(73563)); t110246; });
if ((less(get(self, NM(754), SITE(73564)), Value(0.002), 0) && !truthy(fall3_55563))) {
(void)({ const double t110249 = 0.0; set(self, NM(754), Value(t110249), SITE(73565)); t110249; });
}
(void)({ const Value t110254 = (truthy(({ const Value t110253 = ({ const bool t110251 = less(get(self, NM(754), SITE(73567)), Value(0.03), 1); t110251 ? Value(t110251) : get(self, NM(1127), SITE(73568)); }); truthy(t110253) ? t110253 : Value(({ Value t110252 = get(self, NM(1221), SITE(73569)); !equal(t110252, Value((truthy(get(self, NM(1891), SITE(73570))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110250 = get(self, NM(446), SITE(73566)); add(t110250, dt_55556); })); set(self, NM(446), t110254, SITE(73571)); t110254; });
if (truthy(({ const bool t110259 = less(({ const Value t110255 = self; const Value t110257 = get(t110255, NM(2235), SITE(73572)); const Value t110258 = add(t110257, dt_55556); set(t110255, NM(2235), t110258, SITE(73573)); t110258; }), Value(3.0), 1); !t110259 ? Value(t110259) : send2_55562; }))) {
{
(void)({ const double t110260 = 0.0; set(self, NM(2235), Value(t110260), SITE(73574)); t110260; });
(void)({ const Value t110261[] = {Value(137.0), Value(num(({ const Value t110262 = get(self, NM(754), SITE(73575)); ({ const Value t110263[] = {Value(2.0)}; invoke(t110262, NM(437), SITE(73576), t110263, uint32_t(1)); }); })))}; call(send2_55562, undefined, t110261, uint32_t(2)); });
(void)({ const Value t110264[] = {Value(136.0), Value(0.0)}; call(send2_55562, undefined, t110264, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1127), SITE(73577)))) {
{
Value m3_55564 = get(self, NM(1221), SITE(73578)); Value w_55565 = get(self, NM(754), SITE(73579));
if (less(get(self, NM(723), SITE(73580)), Value(0.0), 1)) {
(void)({ const Value t110265 = self; const Value t110267 = get(t110265, NM(723), SITE(73581)); const double t110268 = (num(t110267) - num(dt_55556)); set(t110265, NM(723), Value(t110268), SITE(73582)); t110268; });
}
if ((((!truthy(power2_55559) || equal(m3_55564, Value(G.OFF_357))) || less(get(self, NM(723), SITE(73583)), Value(0.0), 1)) || (equal(m3_55564, Value(0.0)) && less(w_55565, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110269 = (num(((equal(m3_55564, Value(3.0)) || (equal(m3_55564, Value(0.0)) && less(w_55565, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55561)); set(self, NM(474), Value(t110269), SITE(73584)); t110269; });
(void)({ const double t110270 = 1.0; set(self, NM(1127), Value(t110270), SITE(73585)); t110270; });
(void)({ const double t110271 = 0.0; set(self, NM(174), Value(t110271), SITE(73586)); t110271; });
({ const Value t110272 = self; const Value t110274 = get(t110272, NM(2865), SITE(73587)); const double t110275 = (num(t110274) + 1.0); set(t110272, NM(2865), Value(t110275), SITE(73588)); t110275; });
if (truthy(send2_55562)) {
{
(void)({ const double t110276 = 0.0; set(self, NM(2235), Value(t110276), SITE(73589)); t110276; });
(void)({ const Value t110277[] = {Value(137.0), Value(num(({ const Value t110278 = w_55565; ({ const Value t110279[] = {Value(2.0)}; invoke(t110278, NM(437), SITE(73590), t110279, uint32_t(1)); }); })))}; call(send2_55562, undefined, t110277, uint32_t(2)); });
(void)({ const Value t110280[] = {Value(136.0), Value(num(({ const Value t110281 = get(self, NM(474), SITE(73591)); ({ const Value t110282[] = {Value(3.0)}; invoke(t110281, NM(437), SITE(73592), t110282, uint32_t(1)); }); })))}; call(send2_55562, undefined, t110280, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110283 = self; const Value t110285 = get(t110283, NM(174), SITE(73593)); const Value t110286 = add(t110285, Value(({ Value t110287 = dt_55556; (num(t110287) / num(get(self, NM(474), SITE(73594)))); }))); set(t110283, NM(174), t110286, SITE(73595)); t110286; });
if (less(get(self, NM(174), SITE(73596)), Value(2.0), 3)) {
{
Value m3_55566 = get(self, NM(1221), SITE(73597)); Value w_55567 = get(self, NM(754), SITE(73598));
(void)({ const double t110288 = 0.0; set(self, NM(81), Value(t110288), SITE(73599)); t110288; });
(void)({ const double t110289 = 0.0; set(self, NM(174), Value(t110289), SITE(73600)); t110289; });
(void)({ const double t110290 = 0.0; set(self, NM(1127), Value(t110290), SITE(73601)); t110290; });
(void)({ const bool t110291 = false; set(self, NM(158), Value(t110291), SITE(73602)); t110291; });
(void)({ const double t110292 = (equal(m3_55566, Value(1.0)) ? G.REST_359 : ((equal(m3_55566, Value(0.0)) && less(w_55567, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55567)))) : 0.0)); set(self, NM(723), Value(t110292), SITE(73603)); t110292; });
return undefined;
}
}
(void)({ const bool t110293 = less(get(self, NM(174), SITE(73604)), Value(1.0), 1); set(self, NM(158), Value(t110293), SITE(73605)); t110293; });
(void)({ const double t110294 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73606))) * M_PI)))); set(self, NM(81), Value(t110294), SITE(73607)); t110294; });
return undefined;
}
// arch4 11190
Value f8047(double w_56019, double y02_56020, double y12_56021, double r4_56022) { 
Value l_56023 = listed({listed({Value(w_56019), Value(y02_56020)})});
{ double i_56024 = 0.0;
for (; (i_56024 <= 5.0); (i_56024 = (i_56024 + 1.0))) {
{
double a2_56025 = (((i_56024 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111039 = l_56023; ({ const Value t111040[] = {listed({Value(((w_56019 - r4_56022) + (r4_56022 * std::cos(a2_56025)))), Value(((y12_56021 - r4_56022) + (r4_56022 * std::sin(a2_56025))))})}; invoke(t111039, NM(2), SITE(73885), t111040, uint32_t(1)); }); });
}
} }
return ({ const Value t111041 = l_56023; ({ const Value t111042[] = {({ const Value t111045 = ({ const Value t111044 = ({ const Value t111043 = l_56023; invoke(t111043, NM(74), SITE(73886), nullptr, uint32_t(0)); }); invoke(t111044, NM(59), SITE(73887), nullptr, uint32_t(0)); }); ({ const Value t111046[] = {Value(function(w8048, "", 1, {}, 2))}; invoke(t111045, NM(16), SITE(73888), t111046, uint32_t(1)); }); })}; invoke(t111041, NM(358), SITE(73889), t111042, uint32_t(1)); }); });
}
// c2 11332
Value f8072(Value a2_56096, Value b_56097, double t_56098) { Globals& G = *now_; 
return ({ const Value t111178[] = {({ const Value t111179[] = {a2_56096, b_56097, Value(t_56098)}; call(G.I_443, undefined, t111179, uint32_t(3)); })}; call(G.N2_442, undefined, t111178, uint32_t(1)); });
}
// nose 11609
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56176 = c[0]; 
Value d_56177 = TX(6934);
(void)f97(P15_56176, d_56177, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111356 = P15_56176; ({ const Value t111357[] = {TX(143), TX(6935)}; invoke(t111356, NM(133), SITE(73971), t111357, uint32_t(2)); }); });
(void)({ const Value t111358[] = {P15_56176, ({ const Value t111359[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111359, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111358, uint32_t(4)); });
(void)({ const Value t111360[] = {P15_56176, ({ const Value t111361[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111361, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111360, uint32_t(4)); });
(void)({ const Value t111362 = P15_56176; ({ const Value t111363[] = {TX(6936), Value(0.5), TX(123), Value(0.7)}; invoke(t111362, NM(117), SITE(73972), t111363, uint32_t(4)); }); });
return undefined;
}
// pane 12076
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56245 = c[0]; Value d_56246 = c[1]; Value y02_56247 = c[2]; Value y12_56248 = c[3]; Value t111794 = c[4]; if (t111794.undef()) t111794 = Value(1.2); Value f3_56249 = t111794; 
(void)({ const Value t111795 = P15_56245; ({ const Value t111796[] = {d_56246, Value((2.0 * num(f3_56249))), TX(70), Value(1.0)}; invoke(t111795, NM(128), SITE(74111), t111796, uint32_t(4)); }); });
(void)({ const Value t111797 = P15_56245; ({ const Value t111798[] = {d_56246, y02_56247, y12_56248, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t111797, NM(135), SITE(74112), t111798, uint32_t(4)); }); });
return undefined;
}
// lid 12678
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56365 = c[0]; 
(void)({ const Value t112505 = P15_56365; ({ const Value t112506[] = {({ const Value t112507[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112507, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112505, NM(116), SITE(74306), t112506, uint32_t(3)); }); });
return undefined;
}
// back 13699
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56534 = c[0]; 
(void)f127(P15_56534, 1.0);
(void)({ const Value t113598[] = {P15_56534, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113598, uint32_t(3)); });
for (Walk t113599(listed({Value(58.0)})); t113599.next();) { Value x_56535 = t113599.now();
{
Value r4_56536 = ({ const Value t113600[] = {listed({Value((num(x_56535) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56535, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56535, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56535) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t113600, uint32_t(4)); });
(void)({ const Value t113601 = P15_56534; ({ const Value t113602[] = {r4_56536, Value(5.0), TX(119), Value(1.0)}; invoke(t113601, NM(128), SITE(74613), t113602, uint32_t(4)); }); });
{ double y_56537 = 128.0;
for (; (y_56537 < 194.0); (void)(y_56537 = (y_56537 + 11.0))) {
(void)({ const Value t113604 = P15_56534; ({ const Value t113605[] = {glue({TX(89), Value((num(x_56535) - 31.0)), TX(1), Value(y_56537), TX(69), add(x_56535, Value(31.0)), TX(1), Value(y_56537)}), Value(3.4), TX(119), Value(1.0)}; invoke(t113604, NM(128), SITE(74614), t113605, uint32_t(4)); }); });
} }
(void)({ const Value t113606 = P15_56534; ({ const Value t113607[] = {r4_56536, Value(0.8), TX(129), Value(0.5)}; invoke(t113606, NM(128), SITE(74615), t113607, uint32_t(4)); }); });
}
}
(void)({ const Value t113608 = P15_56534; ({ const Value t113609[] = {({ const Value t113610[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t113610, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t113608, NM(129), SITE(74616), t113609, uint32_t(2)); }); });
{ double i_56538 = 0.0;
for (; (i_56538 < 4.0); (i_56538 = (i_56538 + 1.0))) {
(void)({ const Value t113612 = P15_56534; ({ const Value t113613[] = {({ const Value t113614[] = {listed({Value(110.0), Value((130.0 + (i_56538 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56538 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56538 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56538 * 13.0)))})}; call(G.pp_444, undefined, t113614, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t113612, NM(129), SITE(74617), t113613, uint32_t(2)); }); });
} }
(void)f118(P15_56534, 104.0, made(SHAPE(1420), {Value(0.0)}));
return undefined;
}
// back 14219
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56619 = c[0]; 
(void)f117(P15_56619, 117.0, 114.0, 364.0, made(SHAPE(1419), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114028[] = {P15_56619, ({ const Value t114029[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114029, uint32_t(5)); }), Value(function(w8286, "", 0, {P15_56619}, 2))}; call(G.inside3_452, undefined, t114028, uint32_t(3)); });
(void)({ const Value t114030 = P15_56619; ({ const Value t114031[] = {({ const Value t114032[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114032, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114030, NM(117), SITE(74751), t114031, uint32_t(4)); }); });
(void)({ const Value t114033 = P15_56619; ({ const Value t114034[] = {TX(7113), Value(1.4), TX(70), Value(0.7)}; invoke(t114033, NM(117), SITE(74752), t114034, uint32_t(4)); }); });
{ double x_56627 = 10.0;
for (; (x_56627 < 120.0); (void)(x_56627 = (x_56627 + 20.0))) {
(void)({ const Value t114036 = P15_56619; ({ const Value t114037[] = {({ const Value t114038[] = {Value(x_56627), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114038, uint32_t(3)); }), TX(149)}; invoke(t114036, NM(129), SITE(74753), t114037, uint32_t(2)); }); });
} }
{ double y_56628 = 122.0;
for (; (y_56628 < 360.0); (void)(y_56628 = (y_56628 + 20.0))) {
(void)({ const Value t114040 = P15_56619; ({ const Value t114041[] = {({ const Value t114042[] = {Value(120.6), Value(y_56628), Value(2.2)}; call(G.ov3_446, undefined, t114042, uint32_t(3)); }), TX(149)}; invoke(t114040, NM(129), SITE(74754), t114041, uint32_t(2)); }); });
} }
Value d_56620 = ({ const Value t114043[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114043, uint32_t(5)); });
(void)({ const Value t114044 = P15_56619; ({ const Value t114045[] = {d_56620, TX(116)}; invoke(t114044, NM(116), SITE(74755), t114045, uint32_t(2)); }); });
(void)({ const Value t114046 = P15_56619; ({ const Value t114047[] = {d_56620, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114046, NM(127), SITE(74756), t114047, uint32_t(4)); }); });
for (Walk t114048(listed({Value(58.0), Value(80.0), Value(102.0)})); t114048.next();) { Value x_56629 = t114048.now();
(void)f96(P15_56619, (equal(x_56629, Value(58.0)) ? TX(144) : (equal(x_56629, Value(80.0)) ? TX(143) : TX(60))), x_56629, 86.0, 8.4, TX(119), undefined);
}
{ double x_56630 = 10.0;
for (; (x_56630 < 120.0); (void)(x_56630 = (x_56630 + 16.0))) {
(void)({ const Value t114050 = P15_56619; ({ const Value t114051[] = {({ const Value t114052[] = {Value(x_56630), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114052, uint32_t(3)); }), TX(59)}; invoke(t114050, NM(129), SITE(74757), t114051, uint32_t(2)); }); });
} }
(void)({ const Value t114053 = P15_56619; ({ const Value t114054[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114053, NM(136), SITE(74758), t114054, uint32_t(4)); }); });
(void)({ const Value t114055 = P15_56619; ({ const Value t114056[] = {({ const Value t114057[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114057, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114055, NM(116), SITE(74759), t114056, uint32_t(2)); }); });
Value m3_56621 = ({ const Value t114058[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114058, uint32_t(4)); });
(void)({ const Value t114059 = P15_56619; ({ const Value t114060[] = {m3_56621, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114059, NM(129), SITE(74760), t114060, uint32_t(2)); }); });
(void)({ const Value t114061 = P15_56619; ({ const Value t114062[] = {m3_56621, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114061, NM(135), SITE(74761), t114062, uint32_t(4)); }); });
(void)({ const Value t114063 = P15_56619; ({ const Value t114064[] = {TX(7114), Value(1.4), TX(116), Value(0.7)}; invoke(t114063, NM(128), SITE(74762), t114064, uint32_t(4)); }); });
return undefined;
}
// moontail 15700
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56920 = c[0]; Value w_56921 = c[1]; Value y_56922 = c[2]; 
Value d_56923 = ({ const Value t115794[] = {Value((-num(w_56921))), y_56922, w_56921, add(y_56922, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t115794, uint32_t(5)); });
(void)({ const Value t115795 = P15_56920; ({ const Value t115796[] = {d_56923, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t115795, NM(116), SITE(75378), t115796, uint32_t(2)); }); });
(void)({ const Value t115797 = P15_56920; ({ const Value t115798[] = {d_56923, y_56922, add(y_56922, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t115797, NM(127), SITE(75379), t115798, uint32_t(4)); }); });
(void)({ const Value t115799[] = {P15_56920, TX(60), ({ const Value t115800[] = {Value((num(w_56921) - 42.0)), add(y_56922, Value(5.0)), Value((num(w_56921) - 6.0)), add(y_56922, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t115800, uint32_t(5)); })}; call(G.strip_564, undefined, t115799, uint32_t(3)); });
(void)({ const Value t115801[] = {P15_56920, TX(143), ({ const Value t115802[] = {Value((num(w_56921) - 54.0)), add(y_56922, Value(5.0)), Value((num(w_56921) - 47.0)), add(y_56922, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t115802, uint32_t(5)); })}; call(G.strip_564, undefined, t115801, uint32_t(3)); });
(void)({ const Value t115803 = P15_56920; ({ const Value t115804[] = {TX(144), ({ const Value t115805[] = {Value((num(w_56921) - 72.0)), add(y_56922, Value(6.0)), Value((num(w_56921) - 60.0)), add(y_56922, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t115805, uint32_t(5)); })}; invoke(t115803, NM(133), SITE(75380), t115804, uint32_t(2)); }); });
return undefined;
}
// function 16949
Value w8479(const Call& c) { (void)c;   const Value x_57193 = c.fn->held_()[0]; const Value z_57195 = c.fn->held_()[1]; const Value y_57194 = c.fn->held_()[2];  Value t_57200 = c[0]; 
Value h4_57201 = ({ const Value t117884 = t_57200; ({ const Value t117885[] = {TX(253)}; invoke(t117884, NM(202), SITE(76068), t117885, uint32_t(1)); }); }); const Value t117892 = listOf(({ const Value t117890 = ({ const Value t117888 = ({ const Value t117886 = t_57200; ({ const Value t117887[] = {TX(253), TX(2)}; invoke(t117886, NM(1654), SITE(76069), t117887, uint32_t(2)); }); }); ({ const Value t117889[] = {TX(1)}; invoke(t117888, NM(20), SITE(76070), t117889, uint32_t(1)); }); }); ({ const Value t117891[] = {global(NM(305), SITE(76071))}; invoke(t117890, NM(16), SITE(76072), t117891, uint32_t(1)); }); })); Value a2_57202 = element(t117892, 0.0); Value b_57203 = element(t117892, 1.0);
return glue({add(x_57193, Value((num(a2_57202) * num(z_57195)))), TX(1), add(y_57194, Value((num(b_57203) * num(z_57195)))), (truthy(h4_57201) ? TX(253) : TX(2))});
}
// function 17196
Value w8486(const Call& c) { (void)c;   const Value k_57272 = c.fn->held_()[0];  Value t_57274 = c[0]; 
const Value t118466 = listOf(({ const Value t118464 = ({ const Value t118462 = t_57274; ({ const Value t118463[] = {TX(1)}; invoke(t118462, NM(20), SITE(76257), t118463, uint32_t(1)); }); }); ({ const Value t118465[] = {global(NM(305), SITE(76258))}; invoke(t118464, NM(16), SITE(76259), t118465, uint32_t(1)); }); })); Value a2_57275 = element(t118466, 0.0); Value b_57276 = element(t118466, 1.0);
return glue({Value((num(a2_57275) * num(k_57272))), TX(1), b_57276});
}
// panes 23998
Value w8650(const Call& c) { Globals& G = *now_; (void)c;     Value i_57991 = c[0]; 
return (truthy(get(element(G.D_685, i_57991), NM(228), SITE(77554))) ? made(SHAPE(1457), {get(f282(i_57991), NM(228), SITE(77550)), Value(function(w8651, "one", 1, {i_57991}, 2)), ({ const Value t121593 = ({ const Value t121591 = Value(array()); ({ const Value t121592[] = {get(element(G.D_685, i_57991), NM(228), SITE(77551))}; invoke(t121591, NM(358), SITE(77552), t121592, uint32_t(1)); }); }); ({ const Value t121594[] = {Value(function(w8653, "", 1, {}, 2))}; invoke(t121593, NM(16), SITE(77553), t121594, uint32_t(1)); }); })}) : null);
}
// f3 24004
Value f8658(Value c2_58007) { 
return (equal(element(c2_58007, 0.0), TX(1788)) ? ({ const Value t121625 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121626[] = {Value(function(w8659, "", 1, {c2_58007}, 2))}; invoke(t121625, NM(16), SITE(77579), t121626, uint32_t(1)); }); }) : ({ const Value t121631 = ({ const Value t121629 = ({ const Value t121627 = c2_58007; ({ const Value t121628[] = {regex(TX(8169), "g")}; invoke(t121627, NM(309), SITE(77580), t121628, uint32_t(1)); }); }); ({ const Value t121630[] = {Value(0.0), Value(3.0)}; invoke(t121629, NM(74), SITE(77581), t121630, uint32_t(2)); }); }); ({ const Value t121632[] = {global(NM(305), SITE(77582))}; invoke(t121631, NM(16), SITE(77583), t121632, uint32_t(1)); }); }));
}
// dash 28146
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58703 = c[0]; 
(void)({ const Value t126347 = P15_58703; ({ const Value t126348[] = {({ const Value t126349[] = {TX(8968)}; call(G.half_737, undefined, t126349, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126347, NM(116), SITE(79199), t126348, uint32_t(2)); }); });
Value in__58704 = ({ const Value t126350[] = {TX(8969)}; call(G.shut_739, undefined, t126350, uint32_t(1)); });
(void)({ const Value t126351 = P15_58703; ({ const Value t126352[] = {in__58704, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126351, NM(129), SITE(79200), t126352, uint32_t(2)); }); });
(void)({ const Value t126353 = P15_58703; ({ const Value t126354[] = {in__58704, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126353, NM(135), SITE(79201), t126354, uint32_t(4)); }); });
(void)({ const Value t126355 = P15_58703; ({ const Value t126356[] = {in__58704, Value(0.4), TX(70), Value(0.8)}; invoke(t126355, NM(128), SITE(79202), t126356, uint32_t(4)); }); });
for (Walk t126357(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126357.next();) { const Value t126358 = listOf(t126357.now()); Value x_58709 = element(t126358, 0.0); Value y2_58710 = element(t126358, 1.0);
(void)({ const Value t126359 = P15_58703; ({ const Value t126360[] = {({ const Value t126361[] = {x_58709, y2_58710, Value(0.55)}; call(G.ov4_741, undefined, t126361, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126359, NM(129), SITE(79203), t126360, uint32_t(2)); }); });
}
Value low9_58705 = ({ const Value t126362[] = {TX(8970)}; call(G.shut_739, undefined, t126362, uint32_t(1)); });
(void)({ const Value t126363 = P15_58703; ({ const Value t126364[] = {low9_58705, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126363, NM(129), SITE(79204), t126364, uint32_t(2)); }); });
(void)({ const Value t126365[] = {P15_58703, low9_58705, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126365, uint32_t(5)); });
(void)({ const Value t126366 = P15_58703; ({ const Value t126367[] = {({ const Value t126368[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126368, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126366, NM(129), SITE(79205), t126367, uint32_t(2)); }); });
(void)({ const Value t126369 = P15_58703; ({ const Value t126370[] = {({ const Value t126371[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126371, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126369, NM(116), SITE(79206), t126370, uint32_t(2)); }); });
(void)({ const Value t126372 = P15_58703; ({ const Value t126373[] = {({ const Value t126374[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126374, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126372, NM(117), SITE(79207), t126373, uint32_t(4)); }); });
(void)({ const Value t126375 = P15_58703; ({ const Value t126376[] = {({ const Value t126377[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126377, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126375, NM(129), SITE(79208), t126376, uint32_t(2)); }); });
(void)({ const Value t126378 = P15_58703; ({ const Value t126379[] = {({ const Value t126380[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126380, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126378, NM(128), SITE(79209), t126379, uint32_t(4)); }); });
(void)({ const Value t126381 = P15_58703; ({ const Value t126382[] = {({ const Value t126383[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126383, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126381, NM(116), SITE(79210), t126382, uint32_t(2)); }); });
(void)({ const Value t126384 = P15_58703; ({ const Value t126385[] = {({ const Value t126386[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126386, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126384, NM(127), SITE(79211), t126385, uint32_t(4)); }); });
(void)({ const Value t126387 = P15_58703; ({ const Value t126388[] = {({ const Value t126389[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126389, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126387, NM(117), SITE(79212), t126388, uint32_t(4)); }); });
(void)({ const Value t126390 = P15_58703; ({ const Value t126391[] = {({ const Value t126392[] = {TX(8971)}; call(G.run2_740, undefined, t126392, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126390, NM(117), SITE(79213), t126391, uint32_t(4)); }); });
(void)({ const Value t126393 = P15_58703; ({ const Value t126394[] = {({ const Value t126395[] = {TX(8972)}; call(G.run2_740, undefined, t126395, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126393, NM(117), SITE(79214), t126394, uint32_t(4)); }); });
(void)({ const Value t126396 = P15_58703; ({ const Value t126397[] = {TX(8973), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126396, NM(117), SITE(79215), t126397, uint32_t(4)); }); });
(void)({ const Value t126398 = P15_58703; ({ const Value t126399[] = {({ const Value t126400[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126400, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126398, NM(129), SITE(79216), t126399, uint32_t(2)); }); });
(void)({ const Value t126401[] = {P15_58703, ({ const Value t126402[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126402, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126401, uint32_t(5)); });
Value y_58706 = ({ const Value t126403[] = {TX(8974)}; call(G.half_737, undefined, t126403, uint32_t(1)); });
(void)({ const Value t126404 = P15_58703; ({ const Value t126405[] = {y_58706, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126404, NM(116), SITE(79217), t126405, uint32_t(2)); }); });
(void)({ const Value t126406 = P15_58703; ({ const Value t126407[] = {y_58706, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126406, NM(127), SITE(79218), t126407, uint32_t(4)); }); });
(void)({ const Value t126408 = P15_58703; ({ const Value t126409[] = {y_58706, Value(0.4), TX(70), Value(0.8)}; invoke(t126408, NM(117), SITE(79219), t126409, uint32_t(4)); }); });
(void)({ const Value t126410 = P15_58703; ({ const Value t126411[] = {({ const Value t126412[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126412, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126410, NM(129), SITE(79220), t126411, uint32_t(2)); }); });
(void)({ const Value t126413 = P15_58703; ({ const Value t126414[] = {({ const Value t126415[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126415, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126413, NM(128), SITE(79221), t126414, uint32_t(4)); }); });

(void)({ const Value t126416 = P15_58703; ({ const Value t126417[] = {f8834(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126416, NM(129), SITE(79222), t126417, uint32_t(2)); }); });
(void)({ const Value t126418 = P15_58703; ({ const Value t126419[] = {f8834(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126418, NM(128), SITE(79223), t126419, uint32_t(4)); }); });
(void)({ const Value t126420 = P15_58703; ({ const Value t126421[] = {({ const Value t126422[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126422, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126420, NM(116), SITE(79224), t126421, uint32_t(2)); }); });
(void)({ const Value t126423 = P15_58703; ({ const Value t126424[] = {({ const Value t126425[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126425, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126423, NM(127), SITE(79225), t126424, uint32_t(4)); }); });
(void)({ const Value t126426 = P15_58703; ({ const Value t126427[] = {({ const Value t126428[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126428, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126426, NM(117), SITE(79226), t126427, uint32_t(4)); }); });
(void)({ const Value t126429 = P15_58703; ({ const Value t126430[] = {({ const Value t126431[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126431, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126429, NM(116), SITE(79227), t126430, uint32_t(2)); }); });
(void)({ const Value t126432 = P15_58703; ({ const Value t126433[] = {({ const Value t126434[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126434, uint32_t(3)); }), TX(70)}; invoke(t126432, NM(116), SITE(79228), t126433, uint32_t(2)); }); });
Value t_58708 = ({ const Value t126435[] = {TX(8975)}; call(G.half_737, undefined, t126435, uint32_t(1)); });
(void)({ const Value t126436 = P15_58703; ({ const Value t126437[] = {t_58708}; invoke(t126436, NM(116), SITE(79229), t126437, uint32_t(1)); }); });
(void)({ const Value t126438 = P15_58703; ({ const Value t126439[] = {t_58708, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126438, NM(127), SITE(79230), t126439, uint32_t(4)); }); });
(void)({ const Value t126440 = P15_58703; ({ const Value t126441[] = {TX(8976), TX(165)}; invoke(t126440, NM(129), SITE(79231), t126441, uint32_t(2)); }); });
(void)({ const Value t126442 = P15_58703; ({ const Value t126443[] = {t_58708, Value(0.45), TX(123), Value(0.7)}; invoke(t126442, NM(117), SITE(79232), t126443, uint32_t(4)); }); });
(void)({ const Value t126444 = P15_58703; ({ const Value t126445[] = {({ const Value t126446[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126446, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126444, NM(116), SITE(79233), t126445, uint32_t(2)); }); });
(void)({ const Value t126447 = P15_58703; ({ const Value t126448[] = {({ const Value t126449[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126449, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126447, NM(127), SITE(79234), t126448, uint32_t(4)); }); });
(void)({ const Value t126450 = P15_58703; ({ const Value t126451[] = {({ const Value t126452[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126452, uint32_t(4)); }), TX(120)}; invoke(t126450, NM(116), SITE(79235), t126451, uint32_t(2)); }); });
(void)({ const Value t126453 = P15_58703; ({ const Value t126454[] = {({ const Value t126455[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126455, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126453, NM(117), SITE(79236), t126454, uint32_t(4)); }); });
(void)({ const Value t126456 = P15_58703; ({ const Value t126457[] = {({ const Value t126458[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126458, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126456, NM(116), SITE(79237), t126457, uint32_t(2)); }); });
(void)({ const Value t126459 = P15_58703; ({ const Value t126460[] = {({ const Value t126461[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126461, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126459, NM(127), SITE(79238), t126460, uint32_t(4)); }); });
(void)({ const Value t126462 = P15_58703; ({ const Value t126463[] = {({ const Value t126464[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126464, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126462, NM(117), SITE(79239), t126463, uint32_t(4)); }); });
return undefined;
}
// v 28416
Value f8856(double x_58827, double y_58828, double w_58829, double h4_58830, Value P15_58825) { Globals& G = *now_; 
(void)({ const Value t126805 = P15_58825; ({ const Value t126806[] = {({ const Value t126807[] = {Value(x_58827), Value(y_58828), Value(w_58829), Value(h4_58830), Value(1.0)}; call(G.box5_806, undefined, t126807, uint32_t(5)); }), TX(70)}; invoke(t126805, NM(116), SITE(79368), t126806, uint32_t(2)); }); });
{ double i_58831 = 1.0;
for (; (i_58831 < 5.0); (i_58831 = (i_58831 + 1.0))) {
(void)({ const Value t126809 = P15_58825; ({ const Value t126810[] = {glue({TX(89), Value(((x_58827 - (w_58829 / 2.0)) + 1.0)), TX(1), Value(((y_58828 - (h4_58830 / 2.0)) + ((i_58831 * h4_58830) / 5.0))), TX(69), Value(((x_58827 + (w_58829 / 2.0)) - 1.0)), TX(1), Value(((y_58828 - (h4_58830 / 2.0)) + ((i_58831 * h4_58830) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126809, NM(117), SITE(79369), t126810, uint32_t(4)); }); });
} }
(void)({ const Value t126811 = P15_58825; ({ const Value t126812[] = {glue({TX(89), Value(x_58827), TX(1), Value(((y_58828 - (h4_58830 / 2.0)) + 1.0)), TX(2726), Value((h4_58830 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t126811, NM(117), SITE(79370), t126812, uint32_t(4)); }); });
return undefined;
}
// rear 29413
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59022 = c[0]; 
Value D11_59023 = ({ const Value t128424[] = {G.B11_827}; call(G.sym_803, undefined, t128424, uint32_t(1)); });
(void)({ const Value t128425 = P15_59022; ({ const Value t128426[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128425, NM(150), SITE(80018), t128426, uint32_t(3)); }); });
(void)({ const Value t128427[] = {P15_59022, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128427, uint32_t(4)); });
(void)({ const Value t128428 = P15_59022; ({ const Value t128429[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128428, NM(153), SITE(80019), t128429, uint32_t(3)); }); });
(void)({ const Value t128430 = P15_59022; ({ const Value t128431[] = {D11_59023}; invoke(t128430, NM(116), SITE(80020), t128431, uint32_t(1)); }); });
(void)({ const Value t128432[] = {P15_59022, D11_59023, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128432, uint32_t(5)); });
(void)({ const Value t128433[] = {P15_59022, D11_59023, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128433, uint32_t(7)); });
(void)({ const Value t128434[] = {P15_59022, D11_59023, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128434, uint32_t(7)); });
Value W9_59024 = TX(9404);
(void)({ const Value t128435[] = {P15_59022, W9_59024, TX(9405), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128435, uint32_t(6)); });
(void)({ const Value t128436 = P15_59022; ({ const Value t128437[] = {W9_59024, Value(0.5), TX(123), Value(0.7)}; invoke(t128436, NM(117), SITE(80021), t128437, uint32_t(4)); }); });
(void)({ const Value t128438 = P15_59022; ({ const Value t128439[] = {({ const Value t128440[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128440, uint32_t(4)); }), TX(70)}; invoke(t128438, NM(116), SITE(80022), t128439, uint32_t(2)); }); });
(void)({ const Value t128441 = P15_59022; ({ const Value t128442[] = {TX(9406), Value(1.2), TX(70), Value(1.0)}; invoke(t128441, NM(117), SITE(80023), t128442, uint32_t(4)); }); });
(void)({ const Value t128443 = P15_59022; ({ const Value t128444[] = {TX(9407), Value(0.8), TX(70), Value(1.0)}; invoke(t128443, NM(117), SITE(80024), t128444, uint32_t(4)); }); });
(void)({ const Value t128445 = P15_59022; ({ const Value t128446[] = {TX(9408), Value(0.5), TX(281), Value(0.5)}; invoke(t128445, NM(128), SITE(80025), t128446, uint32_t(4)); }); });
(void)({ const Value t128447 = P15_59022; ({ const Value t128448[] = {TX(9409), Value(0.5), TX(123), Value(0.8)}; invoke(t128447, NM(128), SITE(80026), t128448, uint32_t(4)); }); });
(void)({ const Value t128449 = P15_59022; ({ const Value t128450[] = {TX(9410), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128449, NM(135), SITE(80027), t128450, uint32_t(4)); }); });
(void)({ const Value t128451 = P15_59022; ({ const Value t128452[] = {({ const Value t128453[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128453, uint32_t(5)); }), TX(70)}; invoke(t128451, NM(116), SITE(80028), t128452, uint32_t(2)); }); });
(void)({ const Value t128454 = P15_59022; ({ const Value t128455[] = {TX(287), ({ const Value t128456[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128456, uint32_t(5)); })}; invoke(t128454, NM(133), SITE(80029), t128455, uint32_t(2)); }); });
(void)({ const Value t128457 = P15_59022; ({ const Value t128458[] = {({ const Value t128459[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128459, uint32_t(3)); }), TX(70)}; invoke(t128457, NM(116), SITE(80030), t128458, uint32_t(2)); }); });
(void)({ const Value t128460 = P15_59022; ({ const Value t128461[] = {({ const Value t128462[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128462, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128460, NM(116), SITE(80031), t128461, uint32_t(3)); }); });
Value T6_59025 = ({ const Value t128463[] = {TX(9411)}; call(G.sym_803, undefined, t128463, uint32_t(1)); });
(void)({ const Value t128464 = P15_59022; ({ const Value t128465[] = {T6_59025, TX(70)}; invoke(t128464, NM(116), SITE(80032), t128465, uint32_t(2)); }); });
(void)({ const Value t128466 = P15_59022; ({ const Value t128467[] = {T6_59025, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128466, NM(127), SITE(80033), t128467, uint32_t(4)); }); });
(void)({ const Value t128468 = P15_59022; ({ const Value t128469[] = {T6_59025, Value(0.5), TX(123), Value(0.8)}; invoke(t128468, NM(117), SITE(80034), t128469, uint32_t(4)); }); });
(void)({ const Value t128470 = P15_59022; ({ const Value t128471[] = {({ const Value t128472[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128472, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128470, NM(116), SITE(80035), t128471, uint32_t(2)); }); });
(void)({ const Value t128473 = P15_59022; ({ const Value t128474[] = {({ const Value t128475[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128475, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128473, NM(117), SITE(80036), t128474, uint32_t(4)); }); });
(void)({ const Value t128476 = P15_59022; ({ const Value t128477[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128476, NM(136), SITE(80037), t128477, uint32_t(4)); }); });
(void)({ const Value t128478 = P15_59022; ({ const Value t128479[] = {TX(60), TX(9412), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128478, NM(133), SITE(80038), t128479, uint32_t(3)); }); });
(void)({ const Value t128480 = P15_59022; ({ const Value t128481[] = {TX(143), TX(9413), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128480, NM(133), SITE(80039), t128481, uint32_t(3)); }); });
(void)({ const Value t128482 = P15_59022; ({ const Value t128483[] = {TX(144), TX(9414), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128482, NM(133), SITE(80040), t128483, uint32_t(3)); }); });
(void)({ const Value t128484 = P15_59022; ({ const Value t128485[] = {TX(9415), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128484, NM(135), SITE(80041), t128485, uint32_t(4)); }); });
{ double x_59027 = 37.6;
for (; (x_59027 < 60.0); (void)(x_59027 = (x_59027 + 2.4))) {
(void)({ const Value t128487 = P15_59022; ({ const Value t128488[] = {glue({TX(89), Value(x_59027), TX(9416)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128487, NM(128), SITE(80042), t128488, uint32_t(4)); }); });
} }
(void)({ const Value t128489 = P15_59022; ({ const Value t128490[] = {TX(9417), Value(0.45), TX(123), Value(0.55)}; invoke(t128489, NM(117), SITE(80043), t128490, uint32_t(4)); }); });
Value S44_59026 = TX(9418);
(void)({ const Value t128491 = P15_59022; ({ const Value t128492[] = {S44_59026, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128491, NM(127), SITE(80044), t128492, uint32_t(4)); }); });
(void)({ const Value t128493 = P15_59022; ({ const Value t128494[] = {TX(9419), Value(0.5), TX(123), Value(0.5)}; invoke(t128493, NM(117), SITE(80045), t128494, uint32_t(4)); }); });
(void)({ const Value t128495 = P15_59022; ({ const Value t128496[] = {TX(9420), Value(0.5), TX(123), Value(0.5)}; invoke(t128495, NM(117), SITE(80046), t128496, uint32_t(4)); }); });
(void)({ const Value t128497 = P15_59022; ({ const Value t128498[] = {S44_59026, Value(0.4), TX(123), Value(0.6)}; invoke(t128497, NM(117), SITE(80047), t128498, uint32_t(4)); }); });
return undefined;
}
// rear 29882
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59240 = c[0]; 
(void)({ const Value t129214 = P15_59240; ({ const Value t129215[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129214, NM(150), SITE(80339), t129215, uint32_t(3)); }); });
(void)({ const Value t129216 = P15_59240; ({ const Value t129217[] = {TX(9542), TX(70)}; invoke(t129216, NM(116), SITE(80340), t129217, uint32_t(2)); }); });
(void)({ const Value t129218 = P15_59240; ({ const Value t129219[] = {TX(9543), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129218, NM(116), SITE(80341), t129219, uint32_t(2)); }); });
(void)({ const Value t129220[] = {P15_59240, ({ const Value t129221[] = {G.S31_853}; call(G.hull2_835, undefined, t129221, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129220, uint32_t(4)); });
(void)({ const Value t129222[] = {P15_59240, ({ const Value t129223[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129223, uint32_t(1)); }), ({ const Value t129224[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129224, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129222, uint32_t(5)); });
(void)({ const Value t129225 = P15_59240; ({ const Value t129226[] = {({ const Value t129227[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129227, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129225, NM(127), SITE(80342), t129226, uint32_t(4)); }); });
(void)({ const Value t129228 = P15_59240; ({ const Value t129229[] = {TX(9544), Value(0.8), TX(123), Value(0.95)}; invoke(t129228, NM(117), SITE(80343), t129229, uint32_t(4)); }); });
(void)({ const Value t129230 = P15_59240; ({ const Value t129231[] = {TX(9545), Value(0.5), TX(123), Value(0.75)}; invoke(t129230, NM(128), SITE(80344), t129231, uint32_t(4)); }); });
(void)({ const Value t129232 = P15_59240; ({ const Value t129233[] = {TX(9546), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t129232, NM(127), SITE(80345), t129233, uint32_t(4)); }); });
(void)({ const Value t129234 = P15_59240; ({ const Value t129235[] = {TX(9547), Value(0.5), TX(123), Value(0.6)}; invoke(t129234, NM(117), SITE(80346), t129235, uint32_t(4)); }); });
(void)({ const Value t129236 = P15_59240; ({ const Value t129237[] = {({ const Value t129238[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129238, uint32_t(5)); }), TX(70)}; invoke(t129236, NM(116), SITE(80347), t129237, uint32_t(2)); }); });
(void)({ const Value t129239 = P15_59240; ({ const Value t129240[] = {({ const Value t129241[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129241, uint32_t(3)); }), TX(152)}; invoke(t129239, NM(116), SITE(80348), t129240, uint32_t(2)); }); });
(void)({ const Value t129242 = P15_59240; ({ const Value t129243[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129242, NM(136), SITE(80349), t129243, uint32_t(4)); }); });
(void)({ const Value t129244 = P15_59240; ({ const Value t129245[] = {TX(9548), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129244, NM(129), SITE(80350), t129245, uint32_t(2)); }); });
(void)({ const Value t129246 = P15_59240; ({ const Value t129247[] = {TX(143), TX(9549)}; invoke(t129246, NM(133), SITE(80351), t129247, uint32_t(2)); }); });
(void)({ const Value t129248 = P15_59240; ({ const Value t129249[] = {TX(60), TX(9550)}; invoke(t129248, NM(133), SITE(80352), t129249, uint32_t(2)); }); });
(void)({ const Value t129250 = P15_59240; ({ const Value t129251[] = {TX(9551), TX(59)}; invoke(t129250, NM(129), SITE(80353), t129251, uint32_t(2)); }); });
(void)({ const Value t129252 = P15_59240; ({ const Value t129253[] = {TX(60), TX(9552)}; invoke(t129252, NM(133), SITE(80354), t129253, uint32_t(2)); }); });
(void)({ const Value t129254 = P15_59240; ({ const Value t129255[] = {TX(144), TX(9553)}; invoke(t129254, NM(133), SITE(80355), t129255, uint32_t(2)); }); });
for (Walk t129256(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129256.next();) { Value y_59241 = t129256.now();
(void)({ const Value t129257 = P15_59240; ({ const Value t129258[] = {glue({TX(9554), y_59241, TX(9555), y_59241}), Value(0.25), TX(70), Value(0.3)}; invoke(t129257, NM(128), SITE(80356), t129258, uint32_t(4)); }); });
}
(void)({ const Value t129259 = P15_59240; ({ const Value t129260[] = {TX(9556), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129259, NM(135), SITE(80357), t129260, uint32_t(4)); }); });
(void)({ const Value t129261 = P15_59240; ({ const Value t129262[] = {TX(9557), Value(0.4), TX(123), Value(0.6)}; invoke(t129261, NM(128), SITE(80358), t129262, uint32_t(4)); }); });
(void)({ const Value t129263 = P15_59240; ({ const Value t129264[] = {TX(9558), Value(1.0), TX(123), Value(0.95)}; invoke(t129263, NM(117), SITE(80359), t129264, uint32_t(4)); }); });
(void)({ const Value t129265 = P15_59240; ({ const Value t129266[] = {({ const Value t129267[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129267, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129265, NM(127), SITE(80360), t129266, uint32_t(4)); }); });
(void)({ const Value t129268 = P15_59240; ({ const Value t129269[] = {({ const Value t129270[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129270, uint32_t(1)); }), TX(70)}; invoke(t129268, NM(116), SITE(80361), t129269, uint32_t(2)); }); });
(void)({ const Value t129271 = P15_59240; ({ const Value t129272[] = {({ const Value t129273[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129273, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; invoke(t129271, NM(127), SITE(80362), t129272, uint32_t(4)); }); });
(void)({ const Value t129274 = P15_59240; ({ const Value t129275[] = {({ const Value t129276[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129276, uint32_t(5)); }), TX(70)}; invoke(t129274, NM(116), SITE(80363), t129275, uint32_t(2)); }); });
(void)({ const Value t129277 = P15_59240; ({ const Value t129278[] = {({ const Value t129279[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129279, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129277, NM(129), SITE(80364), t129278, uint32_t(3)); }); });
(void)({ const Value t129280 = P15_59240; ({ const Value t129281[] = {({ const Value t129282[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129282, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129280, NM(128), SITE(80365), t129281, uint32_t(4)); }); });
(void)({ const Value t129283 = P15_59240; ({ const Value t129284[] = {({ const Value t129285[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129285, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129283, NM(127), SITE(80366), t129284, uint32_t(4)); }); });
(void)({ const Value t129286 = P15_59240; ({ const Value t129287[] = {TX(9559), Value(0.4), TX(123), Value(0.5)}; invoke(t129286, NM(117), SITE(80367), t129287, uint32_t(4)); }); });
(void)({ const Value t129288 = P15_59240; ({ const Value t129289[] = {TX(9560), TX(70)}; invoke(t129288, NM(116), SITE(80368), t129289, uint32_t(2)); }); });
(void)({ const Value t129290 = P15_59240; ({ const Value t129291[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129290, NM(153), SITE(80369), t129291, uint32_t(5)); }); });
(void)({ const Value t129292 = P15_59240; ({ const Value t129293[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129292, NM(153), SITE(80370), t129293, uint32_t(5)); }); });
(void)({ const Value t129294 = P15_59240; ({ const Value t129295[] = {TX(9561), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129294, NM(135), SITE(80371), t129295, uint32_t(4)); }); });
(void)({ const Value t129296 = P15_59240; ({ const Value t129297[] = {({ const Value t129298[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129298, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129296, NM(127), SITE(80372), t129297, uint32_t(4)); }); });
if (!truthy(get(get(P15_59240, NM(171), SITE(80373)), NM(1185), SITE(80374)))) {
{
(void)({ const Value t129299 = P15_59240; ({ const Value t129300[] = {TX(9562), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129299, NM(135), SITE(80375), t129300, uint32_t(4)); }); });
(void)({ const Value t129301 = P15_59240; ({ const Value t129302[] = {({ const Value t129303[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129303, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129301, NM(127), SITE(80376), t129302, uint32_t(4)); }); });
(void)({ const Value t129304 = P15_59240; ({ const Value t129305[] = {TX(9563), Value(0.35), TX(113), Value(0.6)}; invoke(t129304, NM(117), SITE(80377), t129305, uint32_t(4)); }); });
(void)({ const Value t129306 = P15_59240; ({ const Value t129307[] = {TX(9564), Value(0.4), TX(123), Value(0.8)}; invoke(t129306, NM(117), SITE(80378), t129307, uint32_t(4)); }); });
}
}
return undefined;
}
// front 31224
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59516 = c[0]; 
(void)({ const Value t131571 = P15_59516; ({ const Value t131572[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t131571, NM(150), SITE(81248), t131572, uint32_t(3)); }); });
(void)({ const Value t131573 = P15_59516; ({ const Value t131574[] = {TX(10018), TX(70)}; invoke(t131573, NM(116), SITE(81249), t131574, uint32_t(2)); }); });
Value w_59517 = TX(10019);
(void)({ const Value t131575 = P15_59516; ({ const Value t131576[] = {w_59517, TX(120)}; invoke(t131575, NM(129), SITE(81250), t131576, uint32_t(2)); }); });
(void)({ const Value t131577[] = {P15_59516, w_59517, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131577, uint32_t(5)); });
(void)({ const Value t131578 = P15_59516; ({ const Value t131579[] = {w_59517, Value(0.45), TX(123), Value(0.6)}; invoke(t131578, NM(128), SITE(81251), t131579, uint32_t(4)); }); });
Value O2_59518 = ({ const Value t131580[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t131580, uint32_t(1)); });
(void)({ const Value t131581[] = {P15_59516, O2_59518, Value(92.5), Value(115.0), made(SHAPE(1470), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t131581, uint32_t(5)); });
(void)({ const Value t131582 = P15_59516; ({ const Value t131583[] = {O2_59518, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t131582, NM(127), SITE(81252), t131583, uint32_t(4)); }); });
(void)({ const Value t131584[] = {P15_59516, ({ const Value t131585[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t131585, uint32_t(1)); }), ({ const Value t131586[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t131586, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t131584, uint32_t(5)); });
(void)({ const Value t131587 = P15_59516; ({ const Value t131588[] = {({ const Value t131589[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t131589, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131587, NM(116), SITE(81253), t131588, uint32_t(2)); }); });
(void)({ const Value t131590 = P15_59516; ({ const Value t131591[] = {({ const Value t131592[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131592, uint32_t(1)); }), TX(120)}; invoke(t131590, NM(116), SITE(81254), t131591, uint32_t(2)); }); });
(void)({ const Value t131593 = P15_59516; ({ const Value t131594[] = {({ const Value t131595[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131595, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t131593, NM(117), SITE(81255), t131594, uint32_t(4)); }); });
(void)({ const Value t131596 = P15_59516; ({ const Value t131597[] = {TX(10020), TX(70)}; invoke(t131596, NM(116), SITE(81256), t131597, uint32_t(2)); }); });
(void)({ const Value t131598 = P15_59516; ({ const Value t131599[] = {TX(10021), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t131598, NM(117), SITE(81257), t131599, uint32_t(4)); }); });
(void)({ const Value t131600 = P15_59516; ({ const Value t131601[] = {TX(10022), Value(0.45), TX(123), Value(0.7)}; invoke(t131600, NM(117), SITE(81258), t131601, uint32_t(4)); }); });
(void)({ const Value t131602 = P15_59516; ({ const Value t131603[] = {TX(10023), Value(0.5), TX(281), Value(0.3)}; invoke(t131602, NM(128), SITE(81259), t131603, uint32_t(4)); }); });
Value L5_59519 = TX(10024);
(void)({ const Value t131604 = P15_59516; ({ const Value t131605[] = {L5_59519, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t131604, NM(129), SITE(81260), t131605, uint32_t(2)); }); });
(void)({ const Value t131606 = P15_59516; ({ const Value t131607[] = {L5_59519, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t131606, NM(135), SITE(81261), t131607, uint32_t(4)); }); });
(void)({ const Value t131608 = P15_59516; ({ const Value t131609[] = {TX(10025), Value(1.3), TX(70), Value(0.9)}; invoke(t131608, NM(128), SITE(81262), t131609, uint32_t(4)); }); });
(void)({ const Value t131610 = P15_59516; ({ const Value t131611[] = {({ const Value t131612[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t131612, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131610, NM(129), SITE(81263), t131611, uint32_t(2)); }); });
(void)({ const Value t131613 = P15_59516; ({ const Value t131614[] = {TX(117), ({ const Value t131615[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t131615, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t131613, NM(133), SITE(81264), t131614, uint32_t(3)); }); });
(void)({ const Value t131616 = P15_59516; ({ const Value t131617[] = {({ const Value t131618[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t131618, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131616, NM(129), SITE(81265), t131617, uint32_t(2)); }); });
(void)({ const Value t131619 = P15_59516; ({ const Value t131620[] = {({ const Value t131621[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t131621, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t131619, NM(129), SITE(81266), t131620, uint32_t(2)); }); });
for (Walk t131622(listed({Value(65.6), Value(68.0)})); t131622.next();) { Value x_59522 = t131622.now();
for (Walk t131623(listed({Value(58.0), Value(60.8)})); t131623.next();) { Value y_59523 = t131623.now();
(void)({ const Value t131624 = P15_59516; ({ const Value t131625[] = {({ const Value t131626[] = {x_59522, y_59523, Value(0.8)}; call(G.el_838, undefined, t131626, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t131624, NM(129), SITE(81267), t131625, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t131627[] = {P15_59516, TX(117)}; call(G.on_841, undefined, t131627, uint32_t(2)); }))) {
{
(void)({ const Value t131628 = P15_59516; ({ const Value t131629[] = {({ const Value t131630[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t131630, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t131628, NM(129), SITE(81268), t131629, uint32_t(3)); }); });
(void)({ const Value t131631 = P15_59516; ({ const Value t131632[] = {({ const Value t131633[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t131633, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t131631, NM(129), SITE(81269), t131632, uint32_t(3)); }); });
}
}
(void)({ const Value t131634 = P15_59516; ({ const Value t131635[] = {TX(7016), ({ const Value t131636[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t131636, uint32_t(6)); })}; invoke(t131634, NM(133), SITE(81270), t131635, uint32_t(2)); }); });
(void)({ const Value t131637 = P15_59516; ({ const Value t131638[] = {TX(7016), ({ const Value t131639[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t131639, uint32_t(6)); })}; invoke(t131637, NM(133), SITE(81271), t131638, uint32_t(2)); }); });
(void)({ const Value t131640 = P15_59516; ({ const Value t131641[] = {TX(143), ({ const Value t131642[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t131642, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131640, NM(133), SITE(81272), t131641, uint32_t(3)); }); });
(void)({ const Value t131643 = P15_59516; ({ const Value t131644[] = {TX(143), ({ const Value t131645[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t131645, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131643, NM(133), SITE(81273), t131644, uint32_t(3)); }); });
(void)({ const Value t131646 = P15_59516; ({ const Value t131647[] = {TX(10026), TX(92), Value(0.2)}; invoke(t131646, NM(129), SITE(81274), t131647, uint32_t(3)); }); });
(void)({ const Value t131648 = P15_59516; ({ const Value t131649[] = {L5_59519, Value(0.45), TX(70), Value(0.8)}; invoke(t131648, NM(128), SITE(81275), t131649, uint32_t(4)); }); });
(void)({ const Value t131650 = P15_59516; ({ const Value t131651[] = {TX(10027), TX(281), Value(0.7)}; invoke(t131650, NM(129), SITE(81276), t131651, uint32_t(3)); }); });
Value m3_59520 = TX(10028);
(void)({ const Value t131652 = P15_59516; ({ const Value t131653[] = {m3_59520, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131652, NM(116), SITE(81277), t131653, uint32_t(2)); }); });
(void)({ const Value t131654 = P15_59516; ({ const Value t131655[] = {m3_59520, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131654, NM(127), SITE(81278), t131655, uint32_t(4)); }); });
Value d_59521 = TX(10029);
(void)({ const Value t131656 = P15_59516; ({ const Value t131657[] = {d_59521, TX(70)}; invoke(t131656, NM(129), SITE(81279), t131657, uint32_t(2)); }); });
{ double x_59524 = 46.0;
for (; (x_59524 < 74.0); (void)(x_59524 = (x_59524 + 1.3))) {
(void)({ const Value t131659 = P15_59516; ({ const Value t131660[] = {glue({TX(89), Value(x_59524), TX(10030), Value(x_59524), TX(10031)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t131659, NM(128), SITE(81280), t131660, uint32_t(4)); }); });
} }
(void)({ const Value t131661 = P15_59516; ({ const Value t131662[] = {TX(10032), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131661, NM(128), SITE(81281), t131662, uint32_t(4)); }); });
(void)({ const Value t131663 = P15_59516; ({ const Value t131664[] = {m3_59520, Value(0.5), TX(123), Value(0.8)}; invoke(t131663, NM(117), SITE(81282), t131664, uint32_t(4)); }); });
(void)({ const Value t131665 = P15_59516; ({ const Value t131666[] = {TX(10033), TX(281), Value(0.5)}; invoke(t131665, NM(129), SITE(81283), t131666, uint32_t(3)); }); });
(void)({ const Value t131667 = P15_59516; ({ const Value t131668[] = {TX(10034), Value(0.4), TX(123), Value(0.7)}; invoke(t131667, NM(128), SITE(81284), t131668, uint32_t(4)); }); });
return undefined;
}
// bonnet 34578
Value w9107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60374 = c[0]; 
Value T6_60375 = ({ const Value t137634[] = {P15_60374}; call(G.top_909, undefined, t137634, uint32_t(1)); }); Value N8_60376 = ({ const Value t137635[] = {TX(11172)}; call(G.shut_739, undefined, t137635, uint32_t(1)); });
(void)({ const Value t137636 = P15_60374; ({ const Value t137637[] = {N8_60376, T6_60375}; invoke(t137636, NM(116), SITE(83510), t137637, uint32_t(2)); }); });
(void)({ const Value t137638 = P15_60374; ({ const Value t137639[] = {N8_60376, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137638, NM(127), SITE(83511), t137639, uint32_t(4)); }); });
(void)({ const Value t137640 = P15_60374; ({ const Value t137641[] = {({ const Value t137642[] = {TX(11173)}; call(G.run2_740, undefined, t137642, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t137640, NM(117), SITE(83512), t137641, uint32_t(4)); }); });
for (Walk t137643(listed({Value((-86.0)), Value(26.0)})); t137643.next();) { Value x_60377 = t137643.now();
(void)({ const Value t137644 = P15_60374; ({ const Value t137645[] = {({ const Value t137646[] = {glue({Value((num(x_60377) - 14.0)), TX(11174), Value((num(x_60377) - 8.0)), TX(11175), x_60377, TX(11176), add(x_60377, Value(8.0)), TX(11177), add(x_60377, Value(12.0)), TX(11178)})}; call(G.shut_739, undefined, t137646, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137644, NM(127), SITE(83513), t137645, uint32_t(4)); }); });
}
for (Walk t137647(listed({Value((-46.0)), Value((-20.0))})); t137647.next();) { Value s2_60378 = t137647.now();
(void)({ const Value t137648 = P15_60374; ({ const Value t137649[] = {({ const Value t137650[] = {glue({s2_60378, TX(11179), add(s2_60378, Value(1.0)), TX(11180), add(s2_60378, Value(8.0)), TX(11181), add(s2_60378, Value(9.0)), TX(11182)})}; call(G.shut_739, undefined, t137650, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t137648, NM(116), SITE(83514), t137649, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 34987
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60480 = c[0]; 
for (Walk t138353(listed({Value(1.0), Value((-1.0))})); t138353.next();) { Value s2_60482 = t138353.now();
{
(void)({ const Value t138354[] = {P15_60480, Value((num(s2_60482) * 14.0)), Value((-15.0)), Value((num(s2_60482) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138354, uint32_t(6)); });
(void)({ const Value t138355[] = {P15_60480, Value((num(s2_60482) * 15.0)), Value((-21.0)), Value((num(s2_60482) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138355, uint32_t(6)); });
Value T6_60483 = ({ const Value t138356[] = {glue({Value((num(s2_60482) * 33.0)), TX(11301), Value((num(s2_60482) * 33.0)), TX(11302), Value((num(s2_60482) * 34.4)), TX(8767), Value((num(s2_60482) * 47.0)), TX(8767), Value((num(s2_60482) * 48.4)), TX(11302), Value((num(s2_60482) * 48.4)), TX(11303)})}; call(G.shut_739, undefined, t138356, uint32_t(1)); });
(void)({ const Value t138357 = P15_60480; ({ const Value t138358[] = {T6_60483, TX(154)}; invoke(t138357, NM(116), SITE(83766), t138358, uint32_t(2)); }); });
(void)({ const Value t138359 = P15_60480; ({ const Value t138360[] = {T6_60483, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138359, NM(127), SITE(83767), t138360, uint32_t(4)); }); });
{ double y_60484 = (-42.0);
for (; (y_60484 < (-7.0)); (void)(y_60484 = (y_60484 + 2.6))) {
for (Walk t138362(listed({Value(35.4), Value(40.4)})); t138362.next();) { Value x_60485 = t138362.now();
(void)({ const Value t138363 = P15_60480; ({ const Value t138364[] = {glue({TX(89), Value((num(s2_60482) * num(x_60485))), TX(1), Value(y_60484), TX(2725), Value((num(s2_60482) * 2.5)), TX(11304), Value((num(s2_60482) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138363, NM(117), SITE(83768), t138364, uint32_t(4)); }); });
}
} }
}
}
Value N8_60481 = ({ const Value t138365[] = {TX(11305)}; call(G.half_737, undefined, t138365, uint32_t(1)); });
(void)({ const Value t138366 = P15_60480; ({ const Value t138367[] = {N8_60481, TX(120)}; invoke(t138366, NM(116), SITE(83769), t138367, uint32_t(2)); }); });
(void)({ const Value t138368 = P15_60480; ({ const Value t138369[] = {N8_60481, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138368, NM(127), SITE(83770), t138369, uint32_t(4)); }); });
(void)({ const Value t138370 = P15_60480; ({ const Value t138371[] = {N8_60481, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138370, NM(131), SITE(83771), t138371, uint32_t(4)); }); });
(void)({ const Value t138372 = P15_60480; ({ const Value t138373[] = {({ const Value t138374[] = {TX(11306)}; call(G.half_737, undefined, t138374, uint32_t(1)); }), ({ const Value t138375[] = {P15_60480}; call(G.T44_916, undefined, t138375, uint32_t(1)); })}; invoke(t138372, NM(116), SITE(83772), t138373, uint32_t(2)); }); });
(void)({ const Value t138376 = P15_60480; ({ const Value t138377[] = {({ const Value t138378[] = {TX(11306)}; call(G.half_737, undefined, t138378, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138376, NM(127), SITE(83773), t138377, uint32_t(4)); }); });
(void)({ const Value t138379 = P15_60480; ({ const Value t138380[] = {({ const Value t138381[] = {TX(11307)}; call(G.shut_739, undefined, t138381, uint32_t(1)); }), TX(70)}; invoke(t138379, NM(116), SITE(83774), t138380, uint32_t(2)); }); });
(void)({ const Value t138382 = P15_60480; ({ const Value t138383[] = {({ const Value t138384[] = {TX(11308)}; call(G.run2_740, undefined, t138384, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138382, NM(117), SITE(83775), t138383, uint32_t(4)); }); });
return undefined;
}
// draw 35466
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60842 = c[0]; Value L5_60843 = c[1]; Value X_60844 = c[2]; 
const Value t139217 = listOf(({ const Value t139216[] = {P15_60842, L5_60843, X_60844, made(SHAPE(1477), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139216, uint32_t(4)); })); Value x_60845 = element(t139217, 0.0); Value y_60846 = element(t139217, 1.0);
(void)({ const Value t139218[] = {P15_60842, Value((num(x_60845) * 1.12)), Value((num(x_60845) * 1.0)), Value(0.0), Value((num(y_60846) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139218, uint32_t(7)); });
(void)({ const Value t139219[] = {P15_60842, Value((num(({ const Value t139220[] = {Value(4.0)}; call(X_60844, undefined, t139220, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139221[] = {Value((num(L5_60843) - 24.0))}; call(X_60844, undefined, t139221, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_60843, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139219, uint32_t(8)); });
(void)({ const Value t139222[] = {P15_60842, Value(0.0), Value(4.0), Value(9.0), Value((num(x_60845) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139222, uint32_t(7)); });
Value q2_60847 = ({ const Value t139223[] = {Value((num(L5_60843) - 24.0))}; call(X_60844, undefined, t139223, uint32_t(1)); });
(void)({ const Value t139224[] = {P15_60842, Value((num(q2_60847) * 0.5)), Value((num(q2_60847) * 0.8)), Value((num(L5_60843) - 34.0)), Value((num(L5_60843) - 14.0))}; call(G.lid3_933, undefined, t139224, uint32_t(5)); });
return undefined;
}
// back 37522
Value w9354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61561 = c[0]; Value y_61562 = c[1]; 
return ({ const Value t141849[] = {get(self, NM(1294), SITE(85167)), x_61561, y_61562}; call(G.at3_980, undefined, t141849, uint32_t(3)); });
}
// function 37862
Value w9400(const Call& c) { (void)c;   const Value X_61692 = c.fn->held_()[0]; const Value r4_61693 = c.fn->held_()[1];  Value i_61694 = c[0]; 
return Value(((({ Value t142045 = get(i_61694, NM(101), SITE(85324)); !equal(t142045, ({ 0.0; undefined; })); }) && !equal(get(i_61694, NM(83), SITE(85325)), TX(492))) ? (less(X_61692, Value((num(get(i_61694, NM(103), SITE(85316))) - num(r4_61693))), 1) && less(X_61692, add(get(i_61694, NM(101), SITE(85317)), r4_61693), 0)) : (((!equal(get(i_61694, NM(83), SITE(85318)), TX(492)) && !equal(get(i_61694, NM(83), SITE(85319)), TX(616))) || less(Value(std::fabs((num(X_61692) - num(get(i_61694, NM(103), SITE(85320)))))), r4_61693, 0)) && ({ double t142044 = std::fabs((num(X_61692) - num(get(i_61694, NM(103), SITE(85321))))); less(Value(t142044), ((equal(get(i_61694, NM(83), SITE(85322)), TX(54)) || equal(get(i_61694, NM(83), SITE(85323)), TX(55))) ? Value(90.0) : r4_61693), 0); }))));
}
// flush 38150
Value w9408(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1069) {
{
(void)(G.held_1069 = false);
(void)({ const Value t142076 = get(G.P_1053, NM(276), SITE(85343)); ({ const Value t142077[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t142076, NM(516), SITE(85344), t142077, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
}
}
return undefined;
}
// arc 38282
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61733 = c[0]; Value y_61734 = c[1]; Value r4_61735 = c[2]; Value a2_61736 = c[3]; Value b_61737 = c[4]; Value q2_61738 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142114[] = {Value((num(x_61733) - num(r4_61735))), Value((num(y_61734) - num(r4_61735)))}; call(G.see_1066, undefined, t142114, uint32_t(2)); });
(void)({ const Value t142115[] = {add(x_61733, r4_61735), add(y_61734, r4_61735)}; call(G.see_1066, undefined, t142115, uint32_t(2)); });
(void)({ const Value t142116 = get(G.P_1053, NM(275), SITE(85368)); ({ const Value t142117[] = {self, x_61733, y_61734, r4_61735, a2_61736, b_61737, q2_61738}; invoke(t142116, NM(516), SITE(85369), t142117, uint32_t(7)); }); });
return undefined;
}
// function 38785
Value w9487(const Call& c) { (void)c;     Value a2_62063 = c[0]; Value b_62064 = c[1]; 
return Value(({ Value t142697 = get(element(a2_62063, 0.0), NM(550), SITE(85816)); (num(t142697) - num(get(element(b_62064, 0.0), NM(550), SITE(85817)))); }));
}
// constructor 40057
Value w9552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62328 = c[0]; 
(void)({ const Value t143035 = w_62328; set(self, NM(4), t143035, SITE(86060)); t143035; });
(void)({ const Value t143036 = construct(global(NM(679), SITE(86061)), nullptr, uint32_t(0)); set(self, NM(1735), t143036, SITE(86062)); t143036; });
(void)({ const Value t143039 = ({ const Value t143038 = ({ Value t143037 = G.WATERS_1174; element(t143037, get(get(w_62328, NM(104), SITE(86063)), NM(80), SITE(86064))); }); truthy(t143038) ? t143038 : Value(object()); }); set(self, NM(1165), t143039, SITE(86065)); t143039; });
return self;
}
// near 40208
Value w9571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62444 = c[0]; Value b_62445 = c[1]; 
return ({ const Value t143268 = ({ const Value t143266 = self; ({ const Value t143267[] = {a2_62444, b_62445}; invoke(t143266, NM(100), SITE(86286), t143267, uint32_t(2)); }); }); ({ const Value t143269[] = {Value(function(w9572, "", 1, {}, 2))}; invoke(t143268, NM(73), SITE(86287), t143269, uint32_t(1)); }); });
}
// stall 40688
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62614 = c[0]; Value i_62615 = c[1]; Value T6_62616 = c[2]; 
const Value t143745 = T6_62616; needObject(t143745); Value r4_62617 = get(t143745, NM(61), SITE(86591)); Value m3_62618 = get(T6_62616, NM(302), SITE(86592)); Value P15_62619 = ({ const Value t143746[] = {K2_62614, get(T6_62616, NM(477), SITE(86593)), add(get(T6_62616, NM(8), SITE(86594)), Value(1.0)), m3_62618, get(T6_62616, NM(49), SITE(86595))}; call(G.pen_1193, undefined, t143746, uint32_t(5)); }); Value wood5_62620 = ({ const Value t143747 = T6_62616; ({ const Value t143748[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143747, NM(559), SITE(86596), t143748, uint32_t(1)); }); }); double w_62621 = (17.0 + (5.0 * num(({ const Value t143749[] = {Value(1.0)}; call(r4_62617, undefined, t143749, uint32_t(1)); }))));
(void)({ Value t143751 = get(K2_62614, NM(186), SITE(86597)); ({ const double t143750 = (less(m3_62618, Value(2.5), 1) ? 1.0 : 0.8); set(t143751, NM(290), Value(t143750), SITE(86598)); t143750; }); });
(void)({ const Value t143752 = P15_62619; ({ const Value t143753[] = {Value(0.0), Value((-0.3)), Value(w_62621), Value(2.2), wood5_62620}; invoke(t143752, NM(476), SITE(86599), t143753, uint32_t(5)); }); });
if (less(m3_62618, Value(2.0), 1)) {
{
Value l_62622 = Value(array());
{ double a2_62623 = 0.8;
for (; (a2_62623 < w_62621); (void)(a2_62623 = (a2_62623 + 0.8))) {
(void)({ const Value t143755 = l_62622; ({ const Value t143756[] = {listed({listed({Value(a2_62623), Value(0.0)}), listed({Value(a2_62623), Value(1.7)})})}; invoke(t143755, NM(2), SITE(86600), t143756, uint32_t(1)); }); });
} }
(void)({ const Value t143757 = P15_62619; ({ const Value t143758[] = {l_62622, ({ const Value t143759 = K2_62614; ({ const Value t143760[] = {G.BLACK5_1191, Value(0.22)}; invoke(t143759, NM(555), SITE(86601), t143760, uint32_t(2)); }); }), Value(0.6)}; invoke(t143757, NM(210), SITE(86602), t143758, uint32_t(3)); }); });
}
}
(void)({ const Value t143761 = P15_62619; ({ const Value t143762[] = {Value((w_62621 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143763 = T6_62616; ({ const Value t143764[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143763, NM(559), SITE(86603), t143764, uint32_t(1)); }); })}; invoke(t143761, NM(476), SITE(86604), t143762, uint32_t(5)); }); });
(void)({ const Value t143765[] = {K2_62614, P15_62619, Value((-0.8)), Value((w_62621 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62614, NM(613), SITE(86607)), Value(0.4), 1) ? ({ const Value t143766 = T6_62616; ({ const Value t143767[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143766, NM(559), SITE(86605), t143767, uint32_t(1)); }); }) : ({ const Value t143768 = T6_62616; ({ const Value t143769[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143768, NM(559), SITE(86606), t143769, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1195, undefined, t143765, uint32_t(9)); });
(void)({ const Value t143770 = P15_62619; ({ const Value t143771[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62621 - 2.4)), Value(7.9)}), listed({Value((w_62621 - 2.6)), Value(7.2)})}), ({ const Value t143772 = T6_62616; ({ const Value t143773[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143772, NM(559), SITE(86608), t143773, uint32_t(1)); }); })}; invoke(t143770, NM(562), SITE(86609), t143771, uint32_t(2)); }); });
if (less(({ const Value t143774[] = {Value(2.0)}; call(r4_62617, undefined, t143774, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62624 = 0.0;
for (; (e_62624 < 9.0); (e_62624 = (e_62624 + 1.0))) {
(void)({ const Value t143776 = P15_62619; ({ const Value t143777[] = {listed({listed({listed({Value(((w_62621 + 2.0) + (e_62624 * 1.8))), Value(0.0)}), listed({Value(((w_62621 + 2.0) + (e_62624 * 1.8))), Value(1.1)})})}), get(T6_62616, NM(49), SITE(86610)), Value(0.9)}; invoke(t143776, NM(210), SITE(86611), t143777, uint32_t(3)); }); });
} }
}
return undefined;
}
// frisian 40703
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62625 = c[0]; Value i_62626 = c[1]; Value T6_62627 = c[2]; 
const Value t143778 = T6_62627; needObject(t143778); Value r4_62628 = get(t143778, NM(61), SITE(86612)); Value m3_62629 = get(T6_62627, NM(302), SITE(86613)); Value P15_62630 = ({ const Value t143779[] = {K2_62625, get(T6_62627, NM(477), SITE(86614)), add(get(T6_62627, NM(8), SITE(86615)), Value(1.0)), m3_62629, get(T6_62627, NM(49), SITE(86616)), Value((less(({ const Value t143780[] = {Value(1.0)}; call(r4_62628, undefined, t143780, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t143779, uint32_t(6)); }); Value brick2_62631 = ({ const Value t143781 = T6_62627; ({ const Value t143782[] = {(less(({ const Value t143783[] = {Value(2.0)}; call(r4_62628, undefined, t143783, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143781, NM(559), SITE(86617), t143782, uint32_t(1)); }); }); Value reed3_62632 = (less(get(K2_62625, NM(613), SITE(86620)), Value(0.4), 1) ? ({ const Value t143784 = T6_62627; ({ const Value t143785[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143784, NM(559), SITE(86618), t143785, uint32_t(1)); }); }) : ({ const Value t143786 = T6_62627; ({ const Value t143787[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143786, NM(559), SITE(86619), t143787, uint32_t(1)); }); })); double w_62633 = 19.0;
(void)({ Value t143789 = get(K2_62625, NM(186), SITE(86621)); ({ const double t143788 = (less(m3_62629, Value(2.5), 1) ? 1.0 : 0.8); set(t143789, NM(290), Value(t143788), SITE(86622)); t143788; }); });
(void)({ const Value t143790 = P15_62630; ({ const Value t143791[] = {Value(0.0), Value((-0.3)), Value(w_62633), Value(3.0), brick2_62631}; invoke(t143790, NM(476), SITE(86623), t143791, uint32_t(5)); }); });
(void)({ const Value t143792[] = {K2_62625, P15_62630, Value(0.0), Value(w_62633), Value(2.5), Value(8.6), Value(2.6), reed3_62632, Value(0.0)}; call(G.longRoof_1195, undefined, t143792, uint32_t(9)); });
(void)({ const Value t143793 = P15_62630; ({ const Value t143794[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62631}; invoke(t143793, NM(562), SITE(86624), t143794, uint32_t(2)); }); });
(void)({ const Value t143795 = P15_62630; ({ const Value t143796[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62632}; invoke(t143795, NM(562), SITE(86625), t143796, uint32_t(2)); }); });
if (less(m3_62629, Value(0.9), 1)) {
{
(void)({ const Value t143797 = P15_62630; ({ const Value t143798[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143799 = T6_62627; ({ const Value t143800[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143799, NM(559), SITE(86626), t143800, uint32_t(1)); }); })}; invoke(t143797, NM(476), SITE(86627), t143798, uint32_t(5)); }); });
for (Walk t143801(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143801.next();) { Value a2_62634 = t143801.now();
(void)({ const Value t143802 = P15_62630; ({ const Value t143803[] = {a2_62634, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143804[] = {K2_62625, ({ const Value t143805[] = {Value(double(i32((num(a2_62634) * 9.0)) | i32(0.0)))}; call(r4_62628, undefined, t143805, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143804, uint32_t(2)); })}; invoke(t143802, NM(476), SITE(86628), t143803, uint32_t(5)); }); });
}
(void)({ const Value t143806 = P15_62630; ({ const Value t143807[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143808[] = {K2_62625, ({ const Value t143809[] = {Value(40.0)}; call(r4_62628, undefined, t143809, uint32_t(1)); })}; call(G.pane5_1194, undefined, t143808, uint32_t(2)); })}; invoke(t143806, NM(476), SITE(86629), t143807, uint32_t(5)); }); });
}
}
(void)({ const Value t143810 = P15_62630; ({ const Value t143811[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62631}; invoke(t143810, NM(476), SITE(86630), t143811, uint32_t(5)); }); });
if (less(({ const Value t143812[] = {Value(6.0)}; call(r4_62628, undefined, t143812, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143813 = K2_62625; needObject(t143813); Value c2_62635 = get(t143813, NM(186), SITE(86631));
(void)({ const Value t143818 = ({ const Value t143814 = T6_62627; ({ const Value t143815[] = {({ const Value t143816 = K2_62625; ({ const Value t143817[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143816, NM(584), SITE(86632), t143817, uint32_t(2)); }); })}; invoke(t143814, NM(559), SITE(86633), t143815, uint32_t(1)); }); }); set(c2_62635, NM(27), t143818, SITE(86634)); t143818; });
(void)({ const Value t143819 = c2_62635; invoke(t143819, NM(119), SITE(86635), nullptr, uint32_t(0)); });
{ double e_62636 = 0.0;
for (; (e_62636 < 6.0); (e_62636 = (e_62636 + 1.0))) {
(void)({ const Value t143821 = c2_62635; ({ const Value t143822[] = {({ const Value t143823 = P15_62630; ({ const Value t143824[] = {Value(((-3.0) - (e_62636 * 2.3)))}; invoke(t143823, NM(477), SITE(86636), t143824, uint32_t(1)); }); }), ({ const Value t143825 = P15_62630; ({ const Value t143826[] = {add(Value(1.6), ({ const Value t143827[] = {Value((20.0 + e_62636))}; call(r4_62628, undefined, t143827, uint32_t(1)); }))}; invoke(t143825, NM(560), SITE(86637), t143826, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143828[] = {Value((30.0 + e_62636))}; call(r4_62628, undefined, t143828, uint32_t(1)); }))) * num(m3_62629))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143821, NM(275), SITE(86638), t143822, uint32_t(5)); }); });
} }
(void)({ const Value t143829 = c2_62635; invoke(t143829, NM(204), SITE(86639), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// set2 42113
Value w9729(const Call& c) { (void)c;     Value l_63367 = c[0]; 
return ({ const Value t145623[] = {({ const Value t145624 = l_63367; ({ const Value t145625[] = {TX(67)}; invoke(t145624, NM(20), SITE(87803), t145625, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87804)), t145623, uint32_t(1)); });
}
// alphut 42950
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63819 = c[0]; Value i_63820 = c[1]; Value T6_63821 = c[2]; 
Value w_63822 = ({ const Value t146812[] = {K2_63819, get(T6_63821, NM(477), SITE(88530)), add(get(T6_63821, NM(8), SITE(88531)), Value(1.0)), get(T6_63821, NM(302), SITE(88532)), get(i_63820, NM(492), SITE(88533)), get(T6_63821, NM(559), SITE(88534)), Value(less(({ const Value t146813 = T6_63821; ({ const Value t146814[] = {Value(1.0)}; invoke(t146813, NM(61), SITE(88535), t146814, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146812, uint32_t(7)); });
if (less(({ const Value t146815 = T6_63821; ({ const Value t146816[] = {Value(2.0)}; invoke(t146815, NM(61), SITE(88536), t146816, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146817[] = {K2_63819, ({ Value t146819 = get(T6_63821, NM(477), SITE(88537)); add(t146819, Value(({ Value t146818 = add(w_63822, Value(5.0)); (num(t146818) * num(get(T6_63821, NM(302), SITE(88538)))); }))); }), add(get(T6_63821, NM(8), SITE(88539)), Value(1.0)), Value((num(get(T6_63821, NM(302), SITE(88540))) * 0.8)), add(get(i_63820, NM(492), SITE(88541)), Value(3.0)), get(T6_63821, NM(559), SITE(88542)), Value(less(({ const Value t146820 = T6_63821; ({ const Value t146821[] = {Value(1.0)}; invoke(t146820, NM(61), SITE(88543), t146821, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146817, uint32_t(7)); });
}
if (less(({ const Value t146822 = T6_63821; ({ const Value t146823[] = {Value(3.0)}; invoke(t146822, NM(61), SITE(88544), t146823, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146824[] = {K2_63819, ({ Value t146826 = get(T6_63821, NM(477), SITE(88545)); add(t146826, Value(({ double t146825 = (num(w_63822) * 0.7); (t146825 * num(get(T6_63821, NM(302), SITE(88546)))); }))); }), Value(({ Value t146827 = get(T6_63821, NM(8), SITE(88547)); (num(t146827) - (4.6 * num(get(T6_63821, NM(302), SITE(88548))))); })), get(T6_63821, NM(302), SITE(88549)), ({ const Value t146828 = T6_63821; ({ const Value t146829[] = {Value(4.0)}; invoke(t146828, NM(61), SITE(88550), t146829, uint32_t(1)); }); })}; call(G.smoke_1349, undefined, t146824, uint32_t(5)); });
}
if ((less(({ const Value t146830 = T6_63821; ({ const Value t146831[] = {Value(5.0)}; invoke(t146830, NM(61), SITE(88551), t146831, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63821, NM(302), SITE(88552)), Value(0.8), 1))) {
(void)({ double t146833 = ({ Value t146832 = get(T6_63821, NM(477), SITE(88553)); (num(t146832) - (2.5 * num(get(T6_63821, NM(302), SITE(88554))))); }); Value t146834 = get(T6_63821, NM(8), SITE(88555)); Value t146835 = get(T6_63821, NM(302), SITE(88556)); f582(K2_63819, Value(t146833), t146834, t146835, 6.0, get(i_63820, NM(492), SITE(88557))); });
}
return undefined;
}
// function 43122
Value w9860(const Call& c) { (void)c;   const Value K2_63916 = c.fn->held_()[0]; const Value i_63917 = c.fn->held_()[1]; const Value P15_63919 = c.fn->held_()[2];  Value q2_63949 = c[0]; 
return Value(({ Value t147211 = element(q2_63949, 1.0); less(t147211, Value((f9857(element(q2_63949, 0.0), K2_63916, i_63917, P15_63919) + 24.0)), 1); }));
}
// ibex 43576
Value w9903(const Call& c) { (void)c;     Value K2_64171 = c[0]; Value q2_64172 = c[1]; 
(void)({ const Value t147724 = K2_64171; ({ const Value t147725[] = {q2_64172, TX(934), made(SHAPE(324), {Value(10.0)})}; invoke(t147724, NM(1570), SITE(89161), t147725, uint32_t(3)); }); });
return undefined;
}
// function 45322
Value w9995(const Call& c) { (void)c;   const double W9_64980 = num(c.fn->held_()[0]);  Value __64984 = c[0]; Value q2_64985 = c[1]; 
return listed({listed({Value(((-W9_64980) + ((num(q2_64985) * W9_64980) / 16.0))), Value(0.7)}), listed({Value((((-W9_64980) + 0.8) + ((num(q2_64985) * W9_64980) / 16.0))), Value(2.7)})});
}
// function 45965
Value w10052(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65393 = c.fn->held_()[0];  Value K2_65394 = c[0]; Value l_65395 = c[1]; Value T6_65396 = c[2]; 
const Value t151614 = K2_65394; needObject(t151614); Value c2_65397 = get(t151614, NM(186), SITE(91689)); Value css12_65398 = get(t151614, NM(555), SITE(91690)); Value mixc18_65399 = get(t151614, NM(556), SITE(91691)); Value L5_65400 = get(t151614, NM(207), SITE(91692)); const Value t151615 = T6_65396; needObject(t151615); Value m3_65401 = get(t151615, NM(302), SITE(91693)); Value doy_65402 = ({ const Value t151616[] = {K2_65394}; call(G.doyOf_1165, undefined, t151616, uint32_t(1)); }); double bloom4_65403 = ({ Value t151619 = ({ const Value t151617[] = {doy_65402, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151617, uint32_t(3)); }); (num(t151619) * (1.0 - num(({ const Value t151618[] = {doy_65402, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151618, uint32_t(3)); })))); }); double leaf4_65404 = ({ Value t151622 = ({ const Value t151620[] = {doy_65402, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151620, uint32_t(3)); }); (num(t151622) * (1.0 - num(({ const Value t151621[] = {doy_65402, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151621, uint32_t(3)); })))); }); double ripe_65405 = ({ Value t151625 = ({ const Value t151623[] = {doy_65402, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151623, uint32_t(3)); }); (num(t151625) * (1.0 - num(({ const Value t151624[] = {doy_65402, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151624, uint32_t(3)); })))); }); Value gold2_65406 = ({ const Value t151626[] = {doy_65402, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151626, uint32_t(3)); }); bool all6_65407 = less(m3_65401, Value(3.0), 1);
(void)({ const Value t151627 = c2_65397; invoke(t151627, NM(119), SITE(91694), nullptr, uint32_t(0)); });
for (Walk t151628(l_65395); t151628.next();) { Value p_65410 = t151628.now();
{
(void)({ const Value t151629 = c2_65397; ({ const Value t151630[] = {get(p_65410, NM(7), SITE(91695)), get(p_65410, NM(8), SITE(91696))}; invoke(t151629, NM(326), SITE(91697), t151630, uint32_t(2)); }); });
(void)({ const Value t151631 = c2_65397; ({ const Value t151632[] = {get(p_65410, NM(7), SITE(91698)), Value(({ Value t151633 = get(p_65410, NM(8), SITE(91699)); (num(t151633) - (1.3 * num(m3_65401))); }))}; invoke(t151631, NM(276), SITE(91700), t151632, uint32_t(2)); }); });
if (((leaf4_65404 + bloom4_65403) < 0.35)) {
{ double e_65411 = 0.0;
for (; (e_65411 < 6.0); (e_65411 = (e_65411 + 1.0))) {
{
double a2_65412 = ((e_65411 - 2.5) * 0.42); double r4_65413 = ((1.2 + (0.45 * num(({ const Value t151635[] = {get(p_65410, NM(495), SITE(91701)), Value(e_65411)}; call(G.hash_268, undefined, t151635, uint32_t(2)); })))) * num(m3_65401));
(void)({ const Value t151636 = c2_65397; ({ const Value t151637[] = {get(p_65410, NM(7), SITE(91702)), Value(({ Value t151638 = get(p_65410, NM(8), SITE(91703)); (num(t151638) - (1.05 * num(m3_65401))); }))}; invoke(t151636, NM(326), SITE(91704), t151637, uint32_t(2)); }); });
(void)({ const Value t151639 = c2_65397; ({ const Value t151640[] = {add(get(p_65410, NM(7), SITE(91705)), Value((std::sin(a2_65412) * r4_65413))), Value((({ Value t151641 = get(p_65410, NM(8), SITE(91706)); (num(t151641) - (1.05 * num(m3_65401))); }) - (std::cos(a2_65412) * r4_65413)))}; invoke(t151639, NM(276), SITE(91707), t151640, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151644 = ({ const Value t151642 = T6_65396; ({ const Value t151643[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151642, NM(204), SITE(91708), t151643, uint32_t(1)); }); }); set(c2_65397, NM(289), t151644, SITE(91709)); t151644; });
(void)({ const double t151645 = Jmax(0.8, (0.1 * num(m3_65401))); set(c2_65397, NM(290), Value(t151645), SITE(91710)); t151645; });
(void)({ const Value t151646 = c2_65397; invoke(t151646, NM(291), SITE(91711), nullptr, uint32_t(0)); });
double full_65408 = Jmax(leaf4_65404, bloom4_65403);
if ((full_65408 > 0.05)) {
{
(void)({ const Value t151647 = c2_65397; invoke(t151647, NM(119), SITE(91712), nullptr, uint32_t(0)); });
for (Walk t151648(l_65395); t151648.next();) { Value p_65414 = t151648.now();
{
Value f3_65415 = ({ Value t151649 = G.FRUIT_1391; element(t151649, double(i32((num(get(p_65414, NM(140), SITE(91713))) * 7.0)) | i32(0.0))); }); double k_65416 = (((0.9 + (0.25 * num(get(p_65414, NM(140), SITE(91714))))) * (0.88 + (0.12 * full_65408))) * num(m3_65401));
(void)({ const Value t151650 = f3_65415; ({ const Value t151651[] = {Value(function(w10053, "", 2, {c2_65397, p_65414, Value(k_65416)}, 2))}; invoke(t151650, NM(21), SITE(91715), t151651, uint32_t(1)); }); });
(void)({ const Value t151652 = c2_65397; invoke(t151652, NM(277), SITE(91716), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151663 = ({ const Value t151653[] = {({ const Value t151654[] = {({ const Value t151655 = K2_65394; ({ const Value t151656[] = {get(T6_65396, NM(493), SITE(91717)), ({ const Value t151657 = K2_65394; ({ const Value t151658[] = {({ const Value t151659 = L5_65400; ({ const Value t151660[] = {({ const Value t151661[] = {({ const Value t151662[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65406}; call(mixc18_65399, undefined, t151662, uint32_t(3)); }), (equal(kind3_65393, TX(11728)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65403))}; call(mixc18_65399, undefined, t151661, uint32_t(3)); })}; invoke(t151659, NM(193), SITE(91718), t151660, uint32_t(1)); }); }), Value(0.5)}; invoke(t151657, NM(584), SITE(91719), t151658, uint32_t(2)); }); })}; invoke(t151655, NM(372), SITE(91720), t151656, uint32_t(2)); }); }), get(L5_65400, NM(104), SITE(91721)), Value((0.35 * num(get(L5_65400, NM(65), SITE(91722)))))}; call(mixc18_65399, undefined, t151654, uint32_t(3)); }), Value((0.55 + (0.45 * full_65408)))}; call(css12_65398, undefined, t151653, uint32_t(2)); }); set(c2_65397, NM(27), t151663, SITE(91723)); t151663; });
(void)({ const Value t151664 = c2_65397; invoke(t151664, NM(204), SITE(91724), nullptr, uint32_t(0)); });
(void)({ const Value t151665 = get(T6_65396, NM(190), SITE(91725)); set(c2_65397, NM(289), t151665, SITE(91726)); t151665; });
(void)({ const double t151666 = 0.7; set(c2_65397, NM(290), Value(t151666), SITE(91727)); t151666; });
(void)({ const Value t151667 = c2_65397; invoke(t151667, NM(35), SITE(91728), nullptr, uint32_t(0)); });
(void)({ const Value t151668 = c2_65397; const Value t151670 = get(t151668, NM(30), SITE(91729)); const double t151671 = (num(t151670) * 0.45); set(t151668, NM(30), Value(t151671), SITE(91730)); t151671; });
(void)({ const Value t151672 = c2_65397; invoke(t151672, NM(291), SITE(91731), nullptr, uint32_t(0)); });
(void)({ const Value t151673 = c2_65397; invoke(t151673, NM(40), SITE(91732), nullptr, uint32_t(0)); });
if (less(m3_65401, Value(9.0), 1)) {
for (Walk t151674(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151674.next();) { const Value t151675 = listOf(t151674.now()); Value col_65420 = element(t151675, 0.0); Value k_65421 = element(t151675, 1.0);
{
(void)({ const Value t151676 = c2_65397; invoke(t151676, NM(119), SITE(91733), nullptr, uint32_t(0)); });
for (Walk t151677(l_65395); t151677.next();) { Value p_65422 = t151677.now();
{ double e_65423 = 0.0;
for (; (e_65423 < 9.0); (e_65423 = (e_65423 + 1.0))) {
{
double u_65424 = ({ Value t151681 = ({ const Value t151679[] = {Value(({ double t151680 = (num(get(p_65422, NM(495), SITE(91734))) * 17.0); (t151680 + e_65423); })), get(T6_65396, NM(127), SITE(91735)), Value((num(k_65421) * 50.0))}; call(G.hash_268, undefined, t151679, uint32_t(3)); }); (num(t151681) * G.TAU8_1155); }); double v_65425 = ((std::sqrt(num(({ const Value t151682[] = {Value(({ double t151683 = (num(get(p_65422, NM(495), SITE(91736))) * 17.0); (t151683 + e_65423); })), get(T6_65396, NM(127), SITE(91737)), Value(((num(k_65421) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151682, uint32_t(3)); }))) * 0.68) * num(m3_65401)); Value x_65426 = add(get(p_65422, NM(7), SITE(91738)), Value((std::cos(u_65424) * v_65425))); double y_65427 = (({ Value t151684 = get(p_65422, NM(8), SITE(91739)); (num(t151684) - (1.95 * num(m3_65401))); }) + ((std::sin(u_65424) * v_65425) * 1.25)); double w_65428 = ((0.13 + (0.12 * num(({ const Value t151685[] = {get(p_65422, NM(495), SITE(91740)), Value(e_65423)}; call(G.hash_268, undefined, t151685, uint32_t(2)); })))) * num(m3_65401));
(void)({ const Value t151686 = c2_65397; ({ const Value t151687[] = {Value((num(x_65426) - w_65428)), Value(y_65427)}; invoke(t151686, NM(326), SITE(91741), t151687, uint32_t(2)); }); });
(void)({ const Value t151688 = c2_65397; ({ const Value t151689[] = {x_65426, Value((y_65427 - (w_65428 * 1.1))), add(x_65426, Value(w_65428)), Value((y_65427 + (w_65428 * 0.1)))}; invoke(t151688, NM(327), SITE(91742), t151689, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151693 = ({ const Value t151690[] = {({ const Value t151691 = get(K2_65394, NM(207), SITE(91743)); ({ const Value t151692[] = {col_65420}; invoke(t151691, NM(193), SITE(91744), t151692, uint32_t(1)); }); }), Value(((num(k_65421) * full_65408) * (1.0 - (0.6 * bloom4_65403))))}; call(css12_65398, undefined, t151690, uint32_t(2)); }); set(c2_65397, NM(289), t151693, SITE(91745)); t151693; });
(void)({ const double t151694 = Jmax(0.8, (0.06 * num(m3_65401))); set(c2_65397, NM(290), Value(t151694), SITE(91746)); t151694; });
(void)({ const Value t151695 = c2_65397; invoke(t151695, NM(291), SITE(91747), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151696 = (equal(kind3_65393, TX(11728)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f10054((all6_65407 ? 12.0 : 4.0), t151696, Jmax(1.0, (0.17 * num(m3_65401))), (0.9 * bloom4_65403), c2_65397, l_65395, T6_65396, m3_65401, css12_65398, mixc18_65399, K2_65394, L5_65400); });
if (!equal(kind3_65393, TX(11728))) {
(void)({ Value t151697 = listed({Value(196.0), Value(52.0), Value(42.0)}); f10054((all6_65407 ? 11.0 : 4.0), t151697, Jmax(1.1, (0.16 * num(m3_65401))), (0.95 * ripe_65405), c2_65397, l_65395, T6_65396, m3_65401, css12_65398, mixc18_65399, K2_65394, L5_65400); });
}
return undefined;
}
// dot4 46008
Value f10054(double n3_65429, Value col_65430, double r4_65431, double al_65432, Value c2_65397, Value l_65395, Value T6_65396, Value m3_65401, Value css12_65398, Value mixc18_65399, Value K2_65394, Value L5_65400) { Globals& G = *now_; 
if ((al_65432 < 0.02)) {
return undefined;
}
(void)({ const Value t151704 = c2_65397; invoke(t151704, NM(119), SITE(91750), nullptr, uint32_t(0)); });
for (Walk t151705(l_65395); t151705.next();) { Value p_65433 = t151705.now();
{ double e_65434 = 0.0;
for (; (e_65434 < n3_65429); (e_65434 = (e_65434 + 1.0))) {
{
double u_65435 = ({ Value t151709 = ({ const Value t151707[] = {Value(({ double t151708 = (num(get(p_65433, NM(495), SITE(91751))) * 31.0); (t151708 + e_65434); })), get(T6_65396, NM(127), SITE(91752)), Value(2.0)}; call(G.hash_268, undefined, t151707, uint32_t(3)); }); (num(t151709) * G.TAU8_1155); }); double v_65436 = ((std::sqrt(num(({ const Value t151710[] = {Value(({ double t151711 = (num(get(p_65433, NM(495), SITE(91753))) * 31.0); (t151711 + e_65434); })), get(T6_65396, NM(127), SITE(91754)), Value(3.0)}; call(G.hash_268, undefined, t151710, uint32_t(3)); }))) * 0.85) * num(m3_65401));
Value x_65437 = add(get(p_65433, NM(7), SITE(91755)), Value((std::cos(u_65435) * v_65436))); double y_65438 = (({ Value t151712 = get(p_65433, NM(8), SITE(91756)); (num(t151712) - (1.95 * num(m3_65401))); }) + ((std::sin(u_65435) * v_65436) * 1.2));
if ((r4_65431 < 2.2)) {
(void)({ const Value t151713 = c2_65397; ({ const Value t151714[] = {Value((num(x_65437) - (r4_65431 / 2.0))), Value((y_65438 - (r4_65431 / 2.0))), Value(r4_65431), Value(r4_65431)}; invoke(t151713, NM(120), SITE(91757), t151714, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151715 = c2_65397; ({ const Value t151716[] = {add(x_65437, Value((r4_65431 * 0.55))), Value(y_65438)}; invoke(t151715, NM(326), SITE(91758), t151716, uint32_t(2)); }); });
(void)({ const Value t151717 = c2_65397; ({ const Value t151718[] = {x_65437, Value(y_65438), Value((r4_65431 * 0.55)), Value(0.0), Value(G.TAU8_1155)}; invoke(t151717, NM(275), SITE(91759), t151718, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151725 = ({ const Value t151719[] = {({ const Value t151720[] = {({ const Value t151721 = K2_65394; ({ const Value t151722[] = {get(T6_65396, NM(493), SITE(91760)), ({ const Value t151723 = L5_65400; ({ const Value t151724[] = {col_65430}; invoke(t151723, NM(193), SITE(91761), t151724, uint32_t(1)); }); })}; invoke(t151721, NM(372), SITE(91762), t151722, uint32_t(2)); }); }), get(L5_65400, NM(104), SITE(91763)), Value((0.35 * num(get(L5_65400, NM(65), SITE(91764)))))}; call(mixc18_65399, undefined, t151720, uint32_t(3)); }), Value(al_65432)}; call(css12_65398, undefined, t151719, uint32_t(2)); }); set(c2_65397, NM(27), t151725, SITE(91765)); t151725; });
(void)({ const Value t151726 = c2_65397; invoke(t151726, NM(204), SITE(91766), nullptr, uint32_t(0)); });
return undefined;
}
// shed 46192
Value w10066(const Call& c) { (void)c;     Value P15_65540 = c[0]; Value r4_65541 = c[1]; Value s2_65542 = c[2]; 
double w_65543 = (60.0 + (50.0 * num(({ const Value t151984[] = {Value(2.0)}; call(r4_65541, undefined, t151984, uint32_t(1)); })))); Value q2_65544 = ({ Value t151986 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t151986, double(i32((num(({ const Value t151985[] = {Value(3.0)}; call(r4_65541, undefined, t151985, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t151987 = P15_65540; ({ const Value t151988[] = {Value(((-w_65543) / 2.0)), Value((-1.0)), Value(w_65543), Value(10.0), Value(2.4), q2_65544, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t151987, NM(282), SITE(91942), t151988, uint32_t(8)); }); });
(void)({ const Value t151989 = P15_65540; ({ const Value t151990[] = {Value((((-w_65543) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65543 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65542, made(SHAPE(1569), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t151989, NM(569), SITE(91943), t151990, uint32_t(10)); }); });
if (less(({ const Value t151991[] = {Value(4.0)}; call(r4_65541, undefined, t151991, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t151992 = P15_65540; ({ const Value t151993[] = {Value(((w_65543 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t151992, NM(570), SITE(91944), t151993, uint32_t(6)); }); });
}
return undefined;
}
// mat5 46243
Value f10074(Value q2_65584, Value a2_65585, Value css12_65579, Value mixc18_65580, Value K2_65577, Value z_65578, Value L5_65581, double dark5_65582) { if (missing(a2_65585)) a2_65585 = Value(1.0); 
return ({ const Value t152065[] = {({ const Value t152066[] = {({ const Value t152067 = K2_65577; ({ const Value t152068[] = {z_65578, ({ const Value t152069 = L5_65581; ({ const Value t152070[] = {q2_65584}; invoke(t152069, NM(193), SITE(92003), t152070, uint32_t(1)); }); })}; invoke(t152067, NM(372), SITE(92004), t152068, uint32_t(2)); }); }), get(L5_65581, NM(104), SITE(92005)), Value(dark5_65582)}; call(mixc18_65580, undefined, t152066, uint32_t(3)); }), a2_65585}; call(css12_65579, undefined, t152065, uint32_t(2)); });
}
Value w10074(const Call& c) { (void)c; const Value css12_65579 = c.fn->held_()[0]; const Value mixc18_65580 = c.fn->held_()[1]; const Value K2_65577 = c.fn->held_()[2]; const Value z_65578 = c.fn->held_()[3]; const Value L5_65581 = c.fn->held_()[4]; const double dark5_65582 = num(c.fn->held_()[5]); return Value(f10074(c[0], c[1], css12_65579, mixc18_65580, K2_65577, z_65578, L5_65581, dark5_65582)); }
// function 46780
Value w10119(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65769 = c.fn->held_()[0];  Value K2_65770 = c[0]; Value i_65771 = c[1]; Value T6_65772 = c[2]; 
if (less(({ const Value t152433[] = {K2_65770, i_65771}; call(G.inPit_1430, undefined, t152433, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152434 = G.sights3_1378; const Value t152435 = element(t152434, k_65769); ({ const Value t152436[] = {K2_65770, i_65771, T6_65772}; call(t152435, t152434, t152436, uint32_t(3)); }); });
} else {
(void)({ const Value t152437 = G.sights3_1378; ({ Arr* t152438 = array(2); t152438->push(K2_65770); spread(t152438, ({ const Value t152439[] = {K2_65770, i_65771, T6_65772, Value((104.0 + (40.0 * num(({ const Value t152440 = T6_65772; ({ const Value t152441[] = {Value(40.0)}; invoke(t152440, NM(61), SITE(92261), t152441, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152439, uint32_t(4)); })); const Value t152438r = invoke(t152437, NM(2928), SITE(92262), t152438->a, uint32_t(t152438->n)); keep(t152438); t152438r; }); });
}
return undefined;
}
// species 47073
Value w10139(const Call& c) { (void)c;     Value r4_65795 = c[0]; 
return (less(r4_65795, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65795, Value(0.72), 0) ? listed({TX(539), Value(11.0), Value(19.0)}) : (less(r4_65795, Value(0.86), 0) ? listed({TX(11729), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// stripes3 47255
Value w10149(const Call& c) { (void)c;     Value P15_65815 = c[0]; Value a2_65816 = c[1]; Value b_65817 = c[2]; Value w_65818 = c[3]; Value d_65819 = c[4]; Value h4_65820 = c[5]; Value n3_65821 = c[6]; Value q1_65822 = c[7]; Value q2_65823 = c[8]; 
{ double e_65824 = 0.0;
for (; less(Value(e_65824), n3_65821, 0); (e_65824 = (e_65824 + 1.0))) {
(void)({ const Value t152468 = P15_65815; ({ const Value t152469[] = {listed({listed({add(a2_65816, Value(((num(w_65818) * e_65824) / num(n3_65821)))), add(b_65817, h4_65820)}), listed({add(a2_65816, Value(((num(w_65818) * (e_65824 + 1.0)) / num(n3_65821)))), add(b_65817, h4_65820)}), listed({Value(({ double t152471 = (num(a2_65816) - num(d_65819)); (t152471 + (({ Value t152470 = add(w_65818, Value((2.0 * num(d_65819)))); (num(t152470) * (e_65824 + 1.0)); }) / num(n3_65821))); })), b_65817}), listed({Value(({ double t152473 = (num(a2_65816) - num(d_65819)); (t152473 + (({ Value t152472 = add(w_65818, Value((2.0 * num(d_65819)))); (num(t152472) * e_65824); }) / num(n3_65821))); })), b_65817})}), (truthy(double(i32(e_65824) & i32(1.0))) ? q1_65822 : q2_65823), Value(false)}; invoke(t152468, NM(562), SITE(92301), t152469, uint32_t(3)); }); });
} }
return undefined;
}
// pinkpipes 47704
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66088 = c[0]; Value q2_66089 = c[1]; Value T6_66090 = c[2]; 
Value P15_66091 = f477(K2_66088, T6_66090, undefined); Value l_66092 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t153176 = P15_66091; ({ const Value t153177[] = {listed({l_66092}), get(T6_66090, NM(190), SITE(92720)), Value(Jmax(3.4, (0.5 * num(get(T6_66090, NM(302), SITE(92721))))))}; invoke(t153176, NM(210), SITE(92722), t153177, uint32_t(3)); }); });
(void)({ const Value t153178 = P15_66091; ({ const Value t153179[] = {listed({l_66092}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_66090, NM(302), SITE(92723))))))}; invoke(t153178, NM(210), SITE(92724), t153179, uint32_t(3)); }); });
for (Walk t153180(({ const Value t153182 = l_66092; ({ const Value t153183[] = {Value(1.0), Value((-1.0))}; invoke(t153182, NM(74), SITE(92725), t153183, uint32_t(2)); }); })); t153180.next();) { const Value t153181 = listOf(t153180.now()); Value a2_66093 = element(t153181, 0.0); Value b_66094 = element(t153181, 1.0);
(void)({ const Value t153184 = P15_66091; ({ const Value t153185[] = {a2_66093, b_66094, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t153184, NM(349), SITE(92726), t153185, uint32_t(4)); }); });
}
(void)({ const Value t153186 = P15_66091; ({ const Value t153187[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t153186, NM(476), SITE(92727), t153187, uint32_t(5)); }); });
(void)({ const Value t153188 = P15_66091; ({ const Value t153189[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t153188, NM(476), SITE(92728), t153189, uint32_t(5)); }); });
{ double e_66095 = 0.0;
for (; (e_66095 < 4.0); (e_66095 = (e_66095 + 1.0))) {
{
(void)({ const Value t153191 = P15_66091; ({ const Value t153192[] = {Value(((-4.0) + (e_66095 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_66095) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t153191, NM(476), SITE(92729), t153192, uint32_t(6)); }); });
(void)({ const Value t153193 = P15_66091; ({ const Value t153194[] = {listed({listed({listed({Value(((-3.9) + (e_66095 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_66095 * 1.5))), Value(0.7)})})}), get(P15_66091, NM(190), SITE(92730)), Value(0.9)}; invoke(t153193, NM(210), SITE(92731), t153194, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153195[] = {K2_66088}; call(G.out_1443, undefined, t153195, uint32_t(1)); }))) {
(void)({ const Value t153196 = K2_66088; ({ const Value t153197[] = {Value((num(get(q2_66089, NM(103), SITE(92732))) - 0.6)), get(q2_66089, NM(493), SITE(92733)), made(SHAPE(1546), {TX(11763), TX(11763), Value(4.0), TX(11767), TX(1076), Value(1.0)})}; invoke(t153196, NM(505), SITE(92734), t153197, uint32_t(3)); }); });
}
return undefined;
}
// function 49759
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value J4_66488 = c[0]; 
return made(SHAPE(1604), {J4_66488, ({ const Value t154041[] = {J4_66488, made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t154041, uint32_t(2)); })});
}
// seated 49853
Value w10306(const Call& c) { Globals& G = *now_; (void)c;     Value k_66537 = c[0]; Value t154122 = c[1]; if (t154122.undef()) t154122 = Value(0.0); Value turn8_66538 = t154122; 
Value q2_66539 = ({ const Value t154123[] = {k_66537, turn8_66538}; call(G.posed_1573, undefined, t154123, uint32_t(2)); });
(void)({ const Value t154125 = q2_66539; Value t154124 = get(t154125, NM(207), SITE(93249)); if (!truthy(t154124)) { t154124 = ({ const Value t154126[] = {get(q2_66539, NM(800), SITE(93251)), made(SHAPE(1608), {get(element(G.RIDER_1570, k_66537), NM(294), SITE(93252)), Value(1.0)})}; call(G.lines_646, undefined, t154126, uint32_t(2)); }); set(t154125, NM(207), t154124, SITE(93250)); } t154124; });
return q2_66539;
}
// end 51554
Value w10417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66944 = c[0]; Value st6_66945 = c[1]; 
Value T6_66946 = get(self, NM(790), SITE(94268)); Value q2_66947 = get(self, NM(2201), SITE(94269)); double d_66948 = (num(get(q2_66947, NM(103), SITE(94270))) - num(s2_66944));
if (((d_66948 < (-1000.0)) || (d_66948 > 14000.0))) {
{
(void)({ const Value t155201 = null; set(self, NM(2201), t155201, SITE(94271)); t155201; });
return undefined;
}
}
if (truthy(({ const Value t155203 = ({ const Value t155202 = get(q2_66947, NM(117), SITE(94272)); truthy(t155202) ? t155202 : Value((d_66948 > 950.0)); }); truthy(t155203) ? t155203 : Value((d_66948 < 420.0)); }))) {
{
if ((!truthy(get(q2_66947, NM(117), SITE(94273))) && (d_66948 < 420.0))) {
(void)({ const Value t155204 = null; set(self, NM(2201), t155204, SITE(94274)); t155204; });
}
return undefined;
}
}
(void)({ st6_66945; undefined; });
Value A3_66949 = ({ const Value t155205 = get(T6_66946, NM(4), SITE(94275)); ({ const Value t155206[] = {get(q2_66947, NM(103), SITE(94276))}; invoke(t155205, NM(497), SITE(94277), t155206, uint32_t(1)); }); }); double at19_66950 = (less(get(A3_66949, NM(203), SITE(94279)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_66949, NM(203), SITE(94278)))) * 0.2)));
(void)({ const Value t155207 = Value(array()); set(q2_66947, NM(117), t155207, SITE(94280)); t155207; });
Box* x_66951 = box(get(q2_66947, NM(103), SITE(94281)));
(void)({ const Value t155208 = get(q2_66947, NM(1508), SITE(94282)); ({ const Value t155209[] = {Value(function(w10418, "", 2, {q2_66947, Value(reinterpret_cast<uint64_t>(x_66951), 0), Value(at19_66950), T6_66946}, 2))}; invoke(t155208, NM(21), SITE(94283), t155209, uint32_t(1)); }); });
({ const Value t155210 = get(self, NM(1972), SITE(94284)); const Value t155212 = get(t155210, NM(2201), SITE(94285)); const double t155213 = (num(t155212) + 1.0); set(t155210, NM(2201), Value(t155213), SITE(94286)); t155213; });
return undefined;
}
// fresh 51658
Value w10435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t155380 = null; set(self, NM(1245), t155380, SITE(94436)); t155380; });
(void)({ const Value t155381 = null; set(self, NM(2982), t155381, SITE(94437)); t155381; });
(void)({ const Value t155382 = null; set(self, NM(1849), t155382, SITE(94438)); t155382; });
(void)({ const double t155383 = 0.0; set(self, NM(1407), Value(t155383), SITE(94439)); t155383; });
(void)({ const Value t155384 = construct(global(NM(679), SITE(94440)), nullptr, uint32_t(0)); set(self, NM(2235), t155384, SITE(94441)); t155384; });
return undefined;
}
// horn 51961
Value w10462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67171 = c[0]; Value E2_67172 = c[1]; Value tm_67173 = c[2]; Value st6_67174 = c[3]; 
Value T6_67175 = get(self, NM(790), SITE(94906));
if (truthy(({ const bool t155794 = (equal(E2_67172, T6_67175) || !equal(M7_67171, T6_67175)); t155794 ? Value(t155794) : get(st6_67174, NM(442), SITE(94907)); }))) {
return undefined;
}
Value e_67176 = ({ const Value t155795 = get(self, NM(2235), SITE(94908)); ({ const Value t155796[] = {E2_67172}; invoke(t155795, NM(75), SITE(94909), t155796, uint32_t(1)); }); });
if (!truthy(e_67176)) {
(void)({ const Value t155797 = get(self, NM(2235), SITE(94910)); ({ const Value t155798[] = {E2_67172, (e_67176 = made(SHAPE(1634), {get(T6_67175, NM(502), SITE(94911)), Value(0.0)}))}; invoke(t155797, NM(76), SITE(94912), t155798, uint32_t(2)); }); });
}
if (((less(tm_67173, Value(1.55), 0) && !truthy(get(e_67176, NM(2237), SITE(94913)))) && less(get(T6_67175, NM(143), SITE(94914)), Value(0.3), 1))) {
{
(void)({ const double t155799 = 1.0; set(e_67176, NM(2237), Value(t155799), SITE(94915)); t155799; });
bool sc_67177 = equal(({ Value t155801; t155801 = ({ const Value t155802 = get(self, NM(1245), SITE(94916)); if (t155802.none()) goto L155800; get(t155802, NM(171), SITE(94917)); }); L155800: t155801; }), E2_67172);
if (((sc_67177 || less(({ const Value t155803 = self; invoke(t155803, NM(1383), SITE(94918), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t155805 = get(T6_67175, NM(502), SITE(94919)); less(t155805, ({ const Value t155804 = get(self, NM(2583), SITE(94920)); truthy(t155804) ? t155804 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t155806 = get(T6_67175, NM(1446), SITE(94921)); ({ const Value t155807[] = {E2_67172, ({ const Value t155808 = get(T6_67175, NM(1446), SITE(94922)); ({ const Value t155809[] = {Value((sc_67177 ? 2.0 : 1.0))}; invoke(t155808, NM(1437), SITE(94923), t155809, uint32_t(1)); }); }), TX(5326)}; invoke(t155806, NM(2942), SITE(94924), t155807, uint32_t(3)); }); });
(void)({ const Value t155810 = add(get(T6_67175, NM(502), SITE(94925)), Value(2.0)); set(self, NM(2583), t155810, SITE(94926)); t155810; });
if (less(({ const Value t155811 = self; invoke(t155811, NM(1383), SITE(94927), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t155812 = get(get(T6_67175, NM(1446), SITE(94928)), NM(2161), SITE(94929)); ({ const Value t155813[] = {made(SHAPE(1612), {E2_67172, Value((Jmax(0.2, num(tm_67173)) + 0.45)), Value(function(w10463, "do", 1, {T6_67175}, 2))})}; invoke(t155812, NM(2), SITE(94930), t155813, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// guard 53307
Value w10579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67864 = c[0]; Value me_67865 = c[1]; 
Value T6_67866 = get(self, NM(790), SITE(96599)); Value S44_67867 = get(self, NM(846), SITE(96600));
if (({ Value t157490 = get(o_67864, NM(1756), SITE(96601)); less(t157490, get(T6_67866, NM(502), SITE(96602)), 1); })) {
return undefined;
}
Value h4_67868 = ({ const Value t157491[] = {o_67864}; call(G.halfOf_1700, undefined, t157491, uint32_t(1)); }); Value a2_67869 = ({ const Value t157492 = get(T6_67866, NM(4), SITE(96603)); ({ const Value t157493[] = {get(o_67864, NM(103), SITE(96604)), ({ const Value t157494 = get(o_67864, NM(428), SITE(96605)); !t157494.none() ? t157494 : get(o_67864, NM(81), SITE(96606)); }), get(o_67864, NM(370), SITE(96607))}; invoke(t157492, NM(493), SITE(96608), t157493, uint32_t(3)); }); }); Value z_67870 = ({ const Value t157495 = S44_67867; ({ const Value t157496[] = {o_67864}; invoke(t157495, NM(493), SITE(96609), t157496, uint32_t(1)); }); }); Value e_67871 = element(({ const Value t157501 = ({ const Value t157499 = ({ const Value t157497 = S44_67867; ({ const Value t157498[] = {o_67864, Value(1.7)}; invoke(t157497, NM(1186), SITE(96610), t157498, uint32_t(2)); }); }); ({ const Value t157500[] = {Value(function(w10580, "", 1, {o_67864, a2_67869, z_67870, h4_67868}, 2))}; invoke(t157499, NM(70), SITE(96611), t157500, uint32_t(1)); }); }); ({ const Value t157502[] = {Value(function(w10581, "", 2, {}, 2))}; invoke(t157501, NM(78), SITE(96612), t157502, uint32_t(1)); }); }), 0.0);
if (!truthy(e_67871)) {
return undefined;
}
if (({ Value t157503 = get(get(e_67871, NM(806), SITE(96613)), NM(2986), SITE(96614)); !equal(t157503, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t157507 = (({ double t157506 = std::fabs(({ Value t157504 = get(o_67864, NM(103), SITE(96616)); (num(t157504) - num(get(T6_67866, NM(103), SITE(96617)))); })); (t157506 < ((num(({ Value t157505 = get(o_67864, NM(85), SITE(96618)); add(t157505, get(T6_67866, NM(85), SITE(96619))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67866, NM(502), SITE(96615)), Value(0.4))); set(o_67864, NM(2987), t157507, SITE(96620)); t157507; });
return undefined;
}
}
(void)({ const Value t157508 = add(get(T6_67866, NM(502), SITE(96621)), Value(0.2)); set(o_67864, NM(1756), t157508, SITE(96622)); t157508; });
Value B14_67872 = ({ const Value t157514 = ({ const Value t157509 = self; ({ const Value t157510[] = {o_67864}; invoke(t157509, NM(417), SITE(96623), t157510, uint32_t(1)); }); }); truthy(t157514) ? t157514 : ({ Obj* t157511 = object(3); copyInto(t157511, ({ const Value t157512 = self; ({ const Value t157513[] = {Value(0.0), Value(0.1), o_67864}; invoke(t157512, NM(1266), SITE(96624), t157513, uint32_t(3)); }); })); t157511->put(NM(1237), Value(0.0)); t157511->put(NM(101), Value(9.0)); Value{t157511}; }); }); Value r4_67873 = ({ const Value t157515 = self; ({ const Value t157516[] = {o_67864, get(B14_67872, NM(1237), SITE(96625)), B14_67872, Value(2.5)}; invoke(t157515, NM(474), SITE(96626), t157516, uint32_t(4)); }); });
if (truthy(({ const Value t157517 = r4_67873; !truthy(t157517) ? t157517 : Value(!less(get(r4_67873, NM(1069), SITE(96627)), Value(0.0), 1)); }))) {
{
(void)({ const Value t157518 = self; ({ const Value t157519[] = {o_67864, r4_67873, get(e_67871, NM(1237), SITE(96628)), (truthy(get(r4_67873, NM(442), SITE(96629))) ? TX(11840) : TX(1404))}; invoke(t157518, NM(3040), SITE(96630), t157519, uint32_t(4)); }); });
return undefined;
}
}
Value q2_67874 = get(e_67871, NM(806), SITE(96631)); Value m3_67875 = made(SHAPE(1653), {Value((Jmin(num(a2_67869), num(z_67870)) - num(h4_67868))), add(Value(Jmax(num(a2_67869), num(z_67870))), h4_67868), get(e_67871, NM(1238), SITE(96632))}); Value f3_67876 = ({ const Value t157524 = ({ const Value t157520 = S44_67867; ({ const Value t157521[] = {q2_67874, get(e_67871, NM(1237), SITE(96633)), m3_67875, add(get(e_67871, NM(1238), SITE(96634)), Value(1.5))}; invoke(t157520, NM(208), SITE(96635), t157521, uint32_t(4)); }); }); truthy(t157524) ? t157524 : ({ const Value t157522 = S44_67867; ({ const Value t157523[] = {q2_67874, get(e_67871, NM(1237), SITE(96636)), m3_67875, add(get(e_67871, NM(1238), SITE(96637)), Value(1.5))}; invoke(t157522, NM(86), SITE(96638), t157523, uint32_t(4)); }); }); });
if (truthy(f3_67876)) {
{
(void)({ const Value t157525 = self; ({ const Value t157526[] = {q2_67874, f3_67876, get(e_67871, NM(1237), SITE(96639)), (truthy(get(f3_67876, NM(442), SITE(96640))) ? TX(11840) : TX(11841)), Value(G.LONG2_1620)}; invoke(t157525, NM(3040), SITE(96641), t157526, uint32_t(5)); }); });
(void)({ const Value t157527 = get(T6_67866, NM(1049), SITE(96642)); ({ const Value t157528[] = {q2_67874, get(q2_67874, NM(2986), SITE(96643)), add(get(e_67871, NM(1238), SITE(96644)), Value(0.2)), Value(true)}; invoke(t157527, NM(2206), SITE(96645), t157528, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t157529 = 0.5; set(q2_67874, NM(2137), Value(t157529), SITE(96646)); t157529; });
(void)({ const Value t157533 = (({ double t157532 = std::fabs(({ Value t157530 = get(o_67864, NM(103), SITE(96648)); (num(t157530) - num(get(T6_67866, NM(103), SITE(96649)))); })); (t157532 < ((num(({ Value t157531 = get(o_67864, NM(85), SITE(96650)); add(t157531, get(T6_67866, NM(85), SITE(96651))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_67866, NM(502), SITE(96647)), Value(0.4))); set(o_67864, NM(2987), t157533, SITE(96652)); t157533; });
}
}
return undefined;
}
// rnd 54236
Value w10643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t158764[] = {get(get(self, NM(4), SITE(97957)), NM(492), SITE(97958)), Value(910.0), Value(({ const Value t158765 = self; const Value t158767 = get(t158765, NM(126), SITE(97959)); const double t158768 = (num(t158767) + 1.0); set(t158765, NM(126), Value(t158768), SITE(97960)); t158768; }))}; call(G.hash_268, undefined, t158764, uint32_t(3)); });
}
// at 55560
Value w10723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68785 = c[0]; 
double q2_68786 = double(i32(num(i_68785)) & i32(1023.0));
if (equal(element(get(self, NM(495), SITE(100470)), q2_68786), i_68785)) {
return element(get(self, NM(140), SITE(100471)), q2_68786);
}
const Value t160753 = self; needObject(t160753); Value R6_68787 = get(t160753, NM(329), SITE(100472)); Value dx_68788 = get(t160753, NM(557), SITE(100473)); Value sd_68789 = get(t160753, NM(1723), SITE(100474)); Value n3_68790 = get(t160753, NM(126), SITE(100475)); double X_68791 = (num(i_68785) * num(dx_68788)); double c2_68792 = std::floor((X_68791 / num(get(R6_68787, NM(359), SITE(100476)))));
double h4_68793 = (-1000000000.0);
{ double e_68798 = (c2_68792 - 2.0);
for (; (e_68798 <= (c2_68792 + 2.0)); (e_68798 = (e_68798 + 1.0))) {
{
Value p_68799 = ({ const Value t160755 = self; ({ const Value t160756[] = {Value(e_68798)}; invoke(t160755, NM(298), SITE(100477), t160756, uint32_t(1)); }); }); double d_68800 = (X_68791 - num(get(p_68799, NM(477), SITE(100478)))); Value w_68801 = ((d_68800 < 0.0) ? get(p_68799, NM(117), SITE(100479)) : get(p_68799, NM(61), SITE(100480)));
double u_68802 = (std::fabs(d_68800) / num(w_68801)); double y_68803 = ({ Value t160759 = get(p_68799, NM(140), SITE(100481)); (num(t160759) - ({ double t160758 = ({ Value t160757 = get(p_68799, NM(140), SITE(100482)); (num(t160757) - num(get(R6_68787, NM(191), SITE(100483)))); }); (t160758 * Jpow(Jmin(1.6, u_68802), num(get(p_68799, NM(124), SITE(100484))))); })); });
if ((equal(get(p_68799, NM(83), SITE(100485)), TX(773)) && (std::fabs(d_68800) < (num(get(R6_68787, NM(359), SITE(100486))) * 0.3)))) {
{
double t_68804 = std::floor((((d_68800 / num(get(R6_68787, NM(359), SITE(100487)))) + 0.3) / 0.12)); double f3_68805 = Jmod((((d_68800 / num(get(R6_68787, NM(359), SITE(100488)))) + 0.3) / 0.12), 1.0);
(void)(y_68803 = ({ double t160762 = y_68803; Jmax(t160762, (({ double t160761 = (num(get(p_68799, NM(140), SITE(100489))) - 90.0); (t160761 - (260.0 * num(({ const Value t160760[] = {sd_68789, add(Value(1290.0), get(p_68799, NM(495), SITE(100490))), Value(t_68804)}; call(G.hash_268, undefined, t160760, uint32_t(3)); })))); }) - ((f3_68805 > 0.74) ? 420.0 : ((f3_68805 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_68805 - 0.4))))))); }));
}
}
(void)(h4_68793 = ({ double t160763 = h4_68793; Jmax(t160763, y_68803); }));
}
} }
double s2_68794 = (num(get(R6_68787, NM(359), SITE(100491))) / 9.0); double r12_68795 = (1.0 - std::fabs(num(({ const Value t160764[] = {sd_68789, add(Value(1240.0), n3_68790), Value((X_68791 / s2_68794))}; call(G.noise_269, undefined, t160764, uint32_t(3)); })))); double r22_68796 = (1.0 - std::fabs(num(({ const Value t160765[] = {sd_68789, add(Value(1260.0), n3_68790), Value((X_68791 / (s2_68794 * 0.36)))}; call(G.noise_269, undefined, t160765, uint32_t(3)); })))); double k_68797 = ({ double t160767 = ({ Value t160766 = get(R6_68787, NM(227), SITE(100492)); (num(t160766) - num(get(R6_68787, NM(191), SITE(100493)))); }); (t160767 * (truthy(get(R6_68787, NM(15), SITE(100494))) ? 0.05 : 0.1)); });
(void)(h4_68793 = (h4_68793 + ((k_68797 * ((r12_68795 * r12_68795) - 0.5)) + ((k_68797 * 0.55) * (r22_68796 - 0.6)))));
(void)({ const Value t160768 = i_68785; put(get(self, NM(495), SITE(100495)), Value(q2_68786), t160768); t160768; });
(void)({ Value t160770 = get(self, NM(140), SITE(100496)); ({ const double t160769 = h4_68793; put(t160770, Value(q2_68786), Value(t160769)); t160769; }); });
return Value(h4_68793);
}
// hold 56686
Value w10928(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// bend 57834
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_69623 = c[0]; Value ay2_69624 = c[1]; Value bx4_69625 = c[2]; Value by3_69626 = c[3]; Value la_69627 = c[4]; Value lb_69628 = c[5]; Value sg_69629 = c[6]; 
double dx_69630 = (num(bx4_69625) - num(ax2_69623)); double dy_69631 = (num(by3_69626) - num(ay2_69624)); Value d_69632 = ({ const Value t162268 = ({ const Value t162267[] = {Value(dx_69630), Value(dy_69631)}; call(G.hypot3_1871, undefined, t162267, uint32_t(2)); }); truthy(t162268) ? t162268 : Value(0.000001); });
double m3_69633 = (num(add(la_69627, lb_69628)) * 0.9995);
if (less(d_69632, Value(m3_69633), 1)) {
(void)(d_69632 = Value(m3_69633));
}
Value a2_69634 = ({ const Value t162269[] = {Value(({ double t162273 = ({ double t162272 = ({ double t162270 = (num(la_69627) * num(la_69627)); (t162270 - (num(lb_69628) * num(lb_69628))); }); (t162272 + ({ Value t162271 = d_69632; (num(t162271) * num(d_69632)); })); }); (t162273 / (2.0 * num(d_69632))); })), Value((-num(la_69627))), la_69627}; call(G.clamp4_264, undefined, t162269, uint32_t(3)); }); Value h4_69635 = ({ const Value t162274[] = {({ const Value t162275[] = {Value(0.0), Value(({ double t162276 = (num(la_69627) * num(la_69627)); (t162276 - (num(a2_69634) * num(a2_69634))); }))}; call(G.max4_1867, undefined, t162275, uint32_t(2)); })}; call(G.sqrt3_1869, undefined, t162274, uint32_t(1)); }); Value l_69636 = ({ const Value t162278 = ({ const Value t162277[] = {Value(dx_69630), Value(dy_69631)}; call(G.hypot3_1871, undefined, t162277, uint32_t(2)); }); truthy(t162278) ? t162278 : Value(0.000001); });
(void)(dx_69630 = (dx_69630 / num(l_69636)));
(void)(dy_69631 = (dy_69631 / num(l_69636)));
return listed({Value(({ Value t162279 = add(ax2_69623, Value((dx_69630 * num(a2_69634)))); (num(t162279) - ((dy_69631 * num(h4_69635)) * num(sg_69629))); })), ({ Value t162280 = add(ay2_69624, Value((dy_69631 * num(a2_69634)))); add(t162280, Value(((dx_69630 * num(h4_69635)) * num(sg_69629)))); })});
}
// macaqueWalk 60364
Value w11030(const Call& c) { (void)c;      
return Value(0.4);
}
// constructor 60820
Value w11056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69870 = c[0]; Value land2_69871 = c[1]; 
(void)({ const Value t162649 = w_69870; set(self, NM(4), t162649, SITE(101235)); t162649; });
(void)({ const Value t162650 = land2_69871; set(self, NM(104), t162650, SITE(101236)); t162650; });
(void)({ const bool t162651 = (equal(get(get(w_69870, NM(104), SITE(101237)), NM(80), SITE(101238)), TX(191)) && !truthy(get(w_69870, NM(482), SITE(101239)))); set(self, NM(606), Value(t162651), SITE(101240)); t162651; });
(void)({ const Value t162652 = listed({construct(global(NM(679), SITE(101241)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101242)), nullptr, uint32_t(0))}); set(self, NM(329), t162652, SITE(101243)); t162652; });
(void)({ const Value t162653 = listed({construct(global(NM(679), SITE(101244)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101245)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101246)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101247)), nullptr, uint32_t(0))}); set(self, NM(365), t162653, SITE(101248)); t162653; });
(void)({ const Value t162654 = (truthy(get(self, NM(606), SITE(101250))) ? construct(global(NM(306), SITE(101249)), nullptr, uint32_t(0)) : G.WHEELS_1984); set(self, NM(1555), t162654, SITE(101251)); t162654; });
return self;
}
// bait 62182
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70481 = c[0]; Value i_70482 = c[1]; Value B14_70483 = c[2]; Value T6_70484 = c[3]; 
Value P15_70485 = get(T6_70484, NM(876), SITE(102401)); Value wall6_70486 = ({ Value t164340 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t164340, Jmod(num(get(i_70482, NM(492), SITE(102402))), 3.0)); }); Value tin_70487 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70488 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t164341 = B14_70483; ({ const Value t164342[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t164343[] = {({ const Value t164344 = wall6_70486; ({ const Value t164345[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t164344, NM(16), SITE(102403), t164345, uint32_t(1)); }); })}; call(P15_70485, undefined, t164343, uint32_t(1)); })}; invoke(t164341, NM(120), SITE(102404), t164342, uint32_t(5)); }); });
(void)({ const Value t164346 = B14_70483; ({ const Value t164347[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t164348[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70485, undefined, t164348, uint32_t(1)); })}; invoke(t164346, NM(581), SITE(102405), t164347, uint32_t(2)); }); });
(void)({ const Value t164349 = B14_70483; ({ const Value t164350[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t164351[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70485, undefined, t164351, uint32_t(1)); })}; invoke(t164349, NM(120), SITE(102406), t164350, uint32_t(5)); }); });
(void)({ const Value t164352 = B14_70483; ({ const Value t164353[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t164354[] = {wall6_70486}; call(P15_70485, undefined, t164354, uint32_t(1)); })}; invoke(t164352, NM(120), SITE(102407), t164353, uint32_t(5)); }); });
if (less(get(B14_70483, NM(302), SITE(102408)), Value(6.0), 1)) {
(void)({ const Value t164355 = B14_70483; ({ const Value t164356[] = {({ const Value t164357[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2067, undefined, t164357, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164355, NM(210), SITE(102409), t164356, uint32_t(3)); }); });
}
(void)({ const Value t164358 = B14_70483; ({ const Value t164359[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t164360[] = {wall6_70486}; call(P15_70485, undefined, t164360, uint32_t(1)); })}; invoke(t164358, NM(581), SITE(102410), t164359, uint32_t(2)); }); });
(void)({ const Value t164361 = B14_70483; ({ const Value t164362[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t164363[] = {tin_70487}; call(P15_70485, undefined, t164363, uint32_t(1)); })}; invoke(t164361, NM(581), SITE(102411), t164362, uint32_t(2)); }); });
(void)({ const Value t164364 = T6_70484; ({ const Value t164365[] = {B14_70483}; invoke(t164364, NM(673), SITE(102412), t164365, uint32_t(1)); }); });
(void)({ const Value t164366 = B14_70483; ({ const Value t164367[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t164368[] = {tin_70487}; call(P15_70485, undefined, t164368, uint32_t(1)); })}; invoke(t164366, NM(581), SITE(102413), t164367, uint32_t(2)); }); });
(void)({ const Value t164369 = B14_70483; ({ const Value t164370[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t164371[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70485, undefined, t164371, uint32_t(1)); }), Value(false)}; invoke(t164369, NM(120), SITE(102414), t164370, uint32_t(6)); }); });
for (Walk t164372(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t164372.next();) { Value x_70490 = t164372.now();
(void)({ const Value t164373 = B14_70483; ({ const Value t164374[] = {x_70490, Value(0.0), Value(0.16), Value(2.7), ({ const Value t164375[] = {white2_70488}; call(P15_70485, undefined, t164375, uint32_t(1)); })}; invoke(t164373, NM(120), SITE(102415), t164374, uint32_t(5)); }); });
}
(void)({ const Value t164376 = B14_70483; ({ const Value t164377[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t164378[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70485, undefined, t164378, uint32_t(1)); })}; invoke(t164376, NM(120), SITE(102416), t164377, uint32_t(5)); }); });
(void)({ const Value t164379 = B14_70483; ({ const Value t164380[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t164381[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70485, undefined, t164381, uint32_t(1)); })}; invoke(t164379, NM(581), SITE(102417), t164380, uint32_t(2)); }); });
(void)({ const Value t164382 = B14_70483; ({ const Value t164383[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t164384[] = {white2_70488}; call(P15_70485, undefined, t164384, uint32_t(1)); })}; invoke(t164382, NM(349), SITE(102418), t164383, uint32_t(4)); }); });
(void)({ const Value t164385[] = {K2_70481, B14_70483, T6_70484, TX(11901), Value((-0.1)), Value(4.3), Value(0.66), white2_70488}; call(G.say2_2066, undefined, t164385, uint32_t(8)); });
(void)({ const Value t164386 = B14_70483; ({ const Value t164387[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t164388[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70485, undefined, t164388, uint32_t(1)); })}; invoke(t164386, NM(120), SITE(102419), t164387, uint32_t(5)); }); });
(void)({ const Value t164389 = B14_70483; ({ const Value t164390[] = {TX(11889), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t164391 = K2_70481; ({ const Value t164392[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164391, NM(555), SITE(102420), t164392, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164389, NM(39), SITE(102421), t164390, uint32_t(7)); }); });
{ double e_70491 = 0.0;
for (; (e_70491 < 5.0); (e_70491 = (e_70491 + 1.0))) {
{
double x_70492 = ({ double t164394 = (10.1 + (Jmod(e_70491, 3.0) * 0.92)); (t164394 + ((e_70491 > 2.0) ? 0.4 : 0.0)); }); double y_70493 = ((e_70491 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t164395 = B14_70483; ({ const Value t164396[] = {Value(x_70492), Value(y_70493), Value(0.86), Value(0.6), ({ const Value t164397[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70485, undefined, t164397, uint32_t(1)); })}; invoke(t164395, NM(120), SITE(102422), t164396, uint32_t(5)); }); });
(void)({ const Value t164398 = B14_70483; ({ const Value t164399[] = {listed({listed({listed({Value(x_70492), Value(y_70493)}), listed({Value((x_70492 + 0.86)), Value((y_70493 + 0.6))})}), listed({listed({Value((x_70492 + 0.86)), Value(y_70493)}), listed({Value(x_70492), Value((y_70493 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t164398, NM(210), SITE(102423), t164399, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70484, NM(682), SITE(102424)))) {
{
for (Walk t164400(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t164400.next();) { const Value t164401 = listOf(t164400.now()); Value x_70494 = element(t164401, 0.0); Value d_70495 = element(t164401, 1.0);
{
double a2_70496 = (0.07 * std::sin(num(add(Value((num(get(K2_70481, NM(502), SITE(102425))) * 1.3)), x_70494))));
(void)({ const Value t164402 = B14_70483; ({ const Value t164403[] = {listed({listed({f11204((-0.1), 0.04, x_70494, d_70495, a2_70496), f11204(0.35, 0.0, x_70494, d_70495, a2_70496), f11204(0.8, 0.06, x_70494, d_70495, a2_70496)}), listed({f11204(0.05, 0.02, x_70494, d_70495, a2_70496), f11204(0.0, 0.5, x_70494, d_70495, a2_70496), f11204((-0.22), 1.25, x_70494, d_70495, a2_70496)}), listed({f11204(0.6, 0.02, x_70494, d_70495, a2_70496), f11204(0.6, 0.46, x_70494, d_70495, a2_70496), f11204(0.0, 0.46, x_70494, d_70495, a2_70496)}), listed({f11204(0.62, 0.7, x_70494, d_70495, a2_70496), f11204((-0.05), 0.7, x_70494, d_70495, a2_70496)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70483, NM(302), SITE(102426)))))), Value(1.0), white2_70488}; invoke(t164402, NM(210), SITE(102427), t164403, uint32_t(4)); }); });
}
}
(void)({ const Value t164404 = B14_70483; ({ const Value t164405[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t164406[] = {white2_70488}; call(P15_70485, undefined, t164406, uint32_t(1)); })}; invoke(t164404, NM(581), SITE(102428), t164405, uint32_t(2)); }); });
(void)({ const Value t164407 = B14_70483; ({ const Value t164408[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t164409[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70485, undefined, t164409, uint32_t(1)); }), Value(false)}; invoke(t164407, NM(581), SITE(102429), t164408, uint32_t(3)); }); });
(void)({ const Value t164410 = B14_70483; ({ const Value t164411[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t164412[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70485, undefined, t164412, uint32_t(1)); })}; invoke(t164410, NM(120), SITE(102430), t164411, uint32_t(5)); }); });
(void)({ const Value t164413 = B14_70483; ({ const Value t164414[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t164415[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70485, undefined, t164415, uint32_t(1)); })}; invoke(t164413, NM(120), SITE(102431), t164414, uint32_t(5)); }); });
(void)({ const Value t164416 = B14_70483; ({ const Value t164417[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t164418[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70485, undefined, t164418, uint32_t(1)); })}; invoke(t164416, NM(349), SITE(102432), t164417, uint32_t(4)); }); });
(void)({ const Value t164419 = B14_70483; ({ const Value t164420[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t164419, NM(210), SITE(102433), t164420, uint32_t(4)); }); });
}
}
return undefined;
}
// rice 62285
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70538 = c[0]; Value i_70539 = c[1]; Value B14_70540 = c[2]; Value T6_70541 = c[3]; 
Value P15_70542 = get(T6_70541, NM(876), SITE(102494)); Value tile2_70543 = ({ const Value t164559[] = {K2_70538, T6_70541, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2069, undefined, t164559, uint32_t(3)); }); Value white2_70544 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70545 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t164560 = B14_70540; ({ const Value t164561[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t164562[] = {white2_70544}; call(P15_70542, undefined, t164562, uint32_t(1)); })}; invoke(t164560, NM(120), SITE(102495), t164561, uint32_t(5)); }); });
(void)({ const Value t164563 = B14_70540; ({ const Value t164564[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t164565[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70542, undefined, t164565, uint32_t(1)); }), Value(false)}; invoke(t164563, NM(120), SITE(102496), t164564, uint32_t(6)); }); });
if (less(get(B14_70540, NM(302), SITE(102497)), Value(6.0), 1)) {
(void)({ const Value t164566 = B14_70540; ({ const Value t164567[] = {({ Arr* t164568 = array(2); spread(t164568, ({ const Value t164569 = global(NM(122), SITE(102498)); ({ const Value t164570[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11212, "", 2, {}, 2))}; invoke(t164569, NM(123), SITE(102499), t164570, uint32_t(2)); }); })); spread(t164568, ({ const Value t164571 = global(NM(122), SITE(102500)); ({ const Value t164572[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11213, "", 2, {}, 2))}; invoke(t164571, NM(123), SITE(102501), t164572, uint32_t(2)); }); })); Value{t164568}; }), Value(0.8), Value(0.8), white2_70544}; invoke(t164566, NM(210), SITE(102502), t164567, uint32_t(4)); }); });
}
(void)({ const Value t164573 = B14_70540; ({ const Value t164574[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70543}; invoke(t164573, NM(581), SITE(102503), t164574, uint32_t(2)); }); });
if (!truthy(get(T6_70541, NM(682), SITE(102504)))) {
(void)({ const Value t164575 = B14_70540; ({ const Value t164576[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70543}; invoke(t164575, NM(120), SITE(102505), t164576, uint32_t(5)); }); });
}
if (less(get(B14_70540, NM(302), SITE(102506)), Value(5.0), 1)) {
(void)({ const Value t164577 = B14_70540; ({ const Value t164578[] = {({ const Value t164579[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2068, undefined, t164579, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t164577, NM(210), SITE(102507), t164578, uint32_t(3)); }); });
}
(void)({ const Value t164580[] = {B14_70540, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t164581[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70542, undefined, t164581, uint32_t(1)); })}; call(G.lone2_2073, undefined, t164580, uint32_t(6)); });
(void)({ const Value t164582[] = {B14_70540, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t164583[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70542, undefined, t164583, uint32_t(1)); }), Value(false)}; call(G.lone2_2073, undefined, t164582, uint32_t(7)); });
(void)({ const Value t164584 = B14_70540; ({ const Value t164585[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t164586[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70542, undefined, t164586, uint32_t(1)); })}; invoke(t164584, NM(120), SITE(102508), t164585, uint32_t(5)); }); });
if (less(get(B14_70540, NM(302), SITE(102509)), Value(6.0), 1)) {
(void)({ const Value t164587 = B14_70540; ({ const Value t164588[] = {({ const Value t164589[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2068, undefined, t164589, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t164587, NM(210), SITE(102510), t164588, uint32_t(3)); }); });
}
(void)({ const Value t164590 = B14_70540; ({ const Value t164591[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t164592[] = {K2_70538, T6_70541, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2069, undefined, t164592, uint32_t(3)); })}; invoke(t164590, NM(581), SITE(102511), t164591, uint32_t(2)); }); });
(void)({ const Value t164593 = T6_70541; ({ const Value t164594[] = {B14_70540}; invoke(t164593, NM(673), SITE(102512), t164594, uint32_t(1)); }); });
(void)({ const Value t164595 = B14_70540; ({ const Value t164596[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t164597[] = {band7_70545}; call(P15_70542, undefined, t164597, uint32_t(1)); })}; invoke(t164595, NM(120), SITE(102513), t164596, uint32_t(5)); }); });
(void)({ const Value t164598 = B14_70540; ({ const Value t164599[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t164600[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70542, undefined, t164600, uint32_t(1)); }), Value(false)}; invoke(t164598, NM(120), SITE(102514), t164599, uint32_t(6)); }); });
(void)({ const Value t164601[] = {K2_70538, B14_70540, T6_70541, TX(11902), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2066, undefined, t164601, uint32_t(8)); });
(void)({ const Value t164602 = B14_70540; ({ const Value t164603[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164604[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70542, undefined, t164604, uint32_t(1)); })}; invoke(t164602, NM(120), SITE(102515), t164603, uint32_t(5)); }); });
(void)({ const Value t164605 = B14_70540; ({ const Value t164606[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164607[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70542, undefined, t164607, uint32_t(1)); })}; invoke(t164605, NM(120), SITE(102516), t164606, uint32_t(5)); }); });
if (!truthy(get(T6_70541, NM(682), SITE(102517)))) {
{ double e_70550 = 0.0;
for (; (e_70550 < 3.0); (e_70550 = (e_70550 + 1.0))) {
{
double x_70551 = ((-21.0) + (e_70550 * 3.7)); Value q2_70552 = ({ const Value t164609[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70542, undefined, t164609, uint32_t(1)); });
(void)({ const Value t164610 = B14_70540; ({ const Value t164611[] = {listed({listed({Value(x_70551), Value(0.4)}), listed({Value(x_70551), Value(1.02)}), listed({Value((x_70551 + 1.9)), Value(1.02)}), listed({Value((x_70551 + 1.9)), Value(1.75)}), listed({Value((x_70551 + 2.7)), Value(1.75)}), listed({Value((x_70551 + 3.15)), Value(1.1)}), listed({Value((x_70551 + 3.15)), Value(0.4)})}), q2_70552}; invoke(t164610, NM(581), SITE(102518), t164611, uint32_t(2)); }); });
(void)({ const Value t164612 = B14_70540; ({ const Value t164613[] = {listed({listed({Value((x_70551 + 2.0)), Value(1.1)}), listed({Value((x_70551 + 2.0)), Value(1.62)}), listed({Value((x_70551 + 2.62)), Value(1.62)}), listed({Value((x_70551 + 2.95)), Value(1.1)})}), ({ const Value t164614[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70542, undefined, t164614, uint32_t(1)); })}; invoke(t164612, NM(581), SITE(102519), t164613, uint32_t(2)); }); });
for (Walk t164615(listed({Value(0.55), Value(2.6)})); t164615.next();) { Value u_70553 = t164615.now();
(void)({ const Value t164616 = B14_70540; ({ const Value t164617[] = {add(Value(x_70551), u_70553), Value(0.3), Value(0.3), ({ const Value t164618[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70542, undefined, t164618, uint32_t(1)); })}; invoke(t164616, NM(349), SITE(102520), t164617, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// bring 62933
Value w11265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t165174 = c[0]; if (t165174.undef()) t165174 = Value(object()); Value o_70739 = t165174; 
Value i_70740 = get(self, NM(495), SITE(102938)); bool rest5_70741 = equal(({ Value t165176; t165176 = ({ const Value t165177 = i_70740; if (t165177.none()) goto L165175; get(t165177, NM(83), SITE(102939)); }); L165175: t165176; }), TX(55)); Value lane3_70742 = (rest5_70741 ? TX(1561) : ({ const Value t165178 = get(o_70739, NM(776), SITE(102940)); truthy(t165178) ? t165178 : TX(1561); })); Value land2_70743 = get(get(get(self, NM(4), SITE(102941)), NM(104), SITE(102942)), NM(827), SITE(102943));
if ((!truthy(i_70740) || less(lengthOf(get(self, NM(117), SITE(102944)), SITE(102945)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t165185 = equal(lane3_70742, TX(1387)); !t165185 ? Value(t165185) : ({ const Value t165184 = ({ const bool t165181 = (equal(get(self, NM(1494), SITE(102946)), TX(1561)) || equal(get(self, NM(1494), SITE(102947)), TX(1387))); t165181 ? Value(t165181) : ({ const Value t165179 = get(self, NM(117), SITE(102948)); ({ const Value t165180[] = {Value(function(w11266, "", 1, {}, 2))}; invoke(t165179, NM(73), SITE(102949), t165180, uint32_t(1)); }); }); }); truthy(t165184) ? t165184 : Value(less(lengthOf(({ const Value t165182 = get(self, NM(117), SITE(102950)); ({ const Value t165183[] = {Value(function(w11267, "", 1, {i_70740}, 2))}; invoke(t165182, NM(70), SITE(102951), t165183, uint32_t(1)); }); }), SITE(102952)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_70744 = ({ const Value t165198 = get(o_70739, NM(152), SITE(102953)); truthy(t165198) ? t165198 : element(({ const Value t165186[] = {({ const Value t165195 = ({ const Value t165194 = ({ const Value t165193 = ({ const Value t165192 = ({ Value t165188; t165188 = ({ const Value t165189 = get(get(self, NM(4), SITE(102954)), NM(104), SITE(102955)); const Value t165190 = get(t165189, NM(634), SITE(102956)); if (t165190.none()) goto L165187; ({ const Value t165191[] = {get(self, NM(4), SITE(102957)), get(i_70740, NM(103), SITE(102958))}; call(t165190, t165189, t165191, uint32_t(2)); }); }); L165187: t165188; }); !truthy(t165192) ? t165192 : get(land2_70743, NM(1862), SITE(102959)); }); truthy(t165193) ? t165193 : get(land2_70743, NM(1516), SITE(102960)); }); truthy(t165194) ? t165194 : G.KINDS6_2096; }); ({ const Value t165196[] = {Value(function(w11268, "", 1, {}, 2))}; invoke(t165195, NM(70), SITE(102961), t165196, uint32_t(1)); }); }), ({ const Value t165197 = self; invoke(t165197, NM(61), SITE(102962), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165186, uint32_t(2)); }), 0.0); }); Value sort2_70745 = (equal(k_70744, TX(175)) ? ({ const Value t165199[] = {get(self, NM(4), SITE(102963)), get(i_70740, NM(103), SITE(102964))}; call(G.tukAt_993, undefined, t165199, uint32_t(2)); }) : TX(2)); Value len3_70746 = get(f852(k_70744, sort2_70745), NM(85), SITE(102965)); Value p_70747 = (equal(lane3_70742, TX(1387)) ? made(SHAPE(1759), {Value((-1.0)), ({ Value t165201 = get(i_70740, NM(103), SITE(102966)); add(t165201, ({ const Value t165200 = get(o_70739, NM(7), SITE(102967)); !t165200.none() ? t165200 : Value((-3.0)); })); })}) : (truthy(get(o_70739, NM(761), SITE(102971))) ? ({ const Value t165206 = ({ const Value t165202 = self; ({ const Value t165203[] = {lane3_70742, len3_70746, Value(false)}; invoke(t165202, NM(3123), SITE(102968), t165203, uint32_t(3)); }); }); truthy(t165206) ? t165206 : ({ const Value t165204 = self; ({ const Value t165205[] = {lane3_70742, len3_70746, Value(true)}; invoke(t165204, NM(3123), SITE(102969), t165205, uint32_t(3)); }); }); }) : ({ const Value t165207 = self; ({ const Value t165208[] = {lane3_70742, len3_70746}; invoke(t165207, NM(3123), SITE(102970), t165208, uint32_t(2)); }); })));
if (!truthy(p_70747)) {
return null;
}
Value c2_70748 = get(land2_70743, NM(193), SITE(102972)); Value g_70749 = made(SHAPE(1760), {lane3_70742, (rest5_70741 ? TX(17) : element(G.HOME2_2099, lane3_70742)), element(G.YARD_2000, (rest5_70741 ? TX(17) : lane3_70742)), Value(0.0), get(p_70747, NM(1098), SITE(102973)), k_70744, sort2_70745, Value(1.0), len3_70746, get(p_70747, NM(1123), SITE(102974)), Value(({ double t165210 = ({ Value t165209 = get(i_70740, NM(103), SITE(102975)); (num(t165209) - num(get(G.STOP_1480, NM(123), SITE(102976)))); }); (t165210 - (truthy(get(o_70739, NM(1155), SITE(102977))) ? 20.0 : 60.0)); })), Value((truthy(get(o_70739, NM(1155), SITE(102978))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t165213 = get(o_70739, NM(193), SITE(102979)); truthy(t165213) ? t165213 : element(c2_70748, double(i32(({ Value t165212 = ({ const Value t165211 = self; invoke(t165211, NM(61), SITE(102980), nullptr, uint32_t(0)); }); (num(t165212) * num(lengthOf(c2_70748, SITE(102981)))); })) | i32(0.0))); }), ({ const Value t165214 = get(o_70739, NM(1141), SITE(102982)); truthy(t165214) ? t165214 : TX(2610); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165215 = self; invoke(t165215, NM(61), SITE(102983), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_70739, NM(761), SITE(102984)))), Value(1000000000.0), Value(!!truthy(get(o_70739, NM(1155), SITE(102985))))});
(void)({ const Value t165216 = get(g_70749, NM(715), SITE(102986)); set(g_70749, NM(428), t165216, SITE(102987)); t165216; });
Value L5_70750 = (equal(Value(kindOf(get(land2_70743, NM(1560), SITE(102991)))), TX(543)) ? ({ const Value t165217 = land2_70743; ({ const Value t165218[] = {k_70744, ({ const Value t165219 = get(self, NM(219), SITE(102988)); truthy(t165219) ? t165219 : made(SHAPE(478), {Value(0.0)}); })}; invoke(t165217, NM(1560), SITE(102989), t165218, uint32_t(2)); }); }) : ({ Value t165221; t165221 = ({ const Value t165222 = get(land2_70743, NM(1560), SITE(102990)); if (t165222.none()) goto L165220; element(t165222, k_70744); }); L165220: t165221; }));
if (truthy(({ const Value t165225 = L5_70750; !truthy(t165225) ? t165225 : Value(({ Value t165224 = ({ const Value t165223 = self; invoke(t165223, NM(61), SITE(102992), nullptr, uint32_t(0)); }); less(t165224, element(L5_70750, 1.0), 0); })); }))) {
(void)({ const Value t165228 = element(({ const Value t165226[] = {element(L5_70750, 0.0), ({ const Value t165227 = self; invoke(t165227, NM(61), SITE(102993), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165226, uint32_t(2)); }), 0.0); set(g_70749, NM(818), t165228, SITE(102994)); t165228; });
}
for (Walk t165229(get(self, NM(117), SITE(102995))); t165229.next();) { Value q2_70754 = t165229.now();
if (({ double t165232 = std::fabs(({ Value t165230 = get(q2_70754, NM(103), SITE(102996)); (num(t165230) - num(get(g_70749, NM(103), SITE(102997)))); })); (t165232 < ((num(({ Value t165231 = get(q2_70754, NM(85), SITE(102998)); add(t165231, get(g_70749, NM(85), SITE(102999))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t165233 = get(self, NM(117), SITE(103000)); ({ const Value t165234[] = {g_70749}; invoke(t165233, NM(2), SITE(103001), t165234, uint32_t(1)); }); });
return g_70749;
}
// function 68219
Value w11398(const Call& c) { (void)c;   const Value p_71196 = c.fn->held_()[0];  Value a2_71197 = c[0]; 
return ({ const Value t167488 = a2_71197; ({ const Value t167489[] = {p_71196, Value(3.3), made(SHAPE(272), {Value(1.0)})}; invoke(t167488, NM(1131), SITE(104842), t167489, uint32_t(3)); }); });
}
// function 68449
Value w11426(const Call& c) { (void)c;     Value j_71271 = c[0]; 
return get(j_71271, NM(1072), SITE(105181));
}
// like 70274
Value w11583(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_71756 = c[0]; 
double h4_71757 = double(i32((num(({ const Value t169914 = get(get(self, NM(1136), SITE(106839)), NM(492), SITE(106840)); truthy(t169914) ? t169914 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t169915(get(get(q2_71756, NM(124), SITE(106841)), NM(80), SITE(106842))); t169915.next();) { Value c2_71758 = t169915.now();
(void)(h4_71757 = Jimul(({ double t169918 = h4_71757; double(i32(t169918) ^ i32(num(({ const Value t169916 = c2_71758; ({ const Value t169917[] = {Value(0.0)}; invoke(t169916, NM(513), SITE(106843), t169917, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_71757) >> (u32(0.0) & 31)), 997.0));
}
// function 70279
Value w11584(const Call& c) { (void)c;   const Value like_71743 = c.fn->held_()[0];  Value a2_71759 = c[0]; Value b_71760 = c[1]; 
return Value(({ Value t169921 = ({ const Value t169919[] = {a2_71759}; call(like_71743, undefined, t169919, uint32_t(1)); }); (num(t169921) - num(({ const Value t169920[] = {b_71760}; call(like_71743, undefined, t169920, uint32_t(1)); }))); }));
}
// function 70327
Value w11591(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71786 = c.fn->held_()[0]; const Value h4_71790 = c.fn->held_()[1]; const Value z_71787 = c.fn->held_()[2];  Value b_71792 = c[0]; 
return Value(((({ Value t169997 = get(get(b_71792, NM(60), SITE(106930)), NM(496), SITE(106931)); equal(t169997, ({ 0.0; undefined; })); }) && ({ Value t169999 = ({ const Value t169998[] = {Value((num(get(get(b_71792, NM(60), SITE(106932)), NM(7), SITE(106933))) - num(x_71786)))}; call(G.abs8_2190, undefined, t169998, uint32_t(1)); }); less(t169999, add(get(b_71792, NM(4), SITE(106934)), h4_71790), 0); })) && ({ Value t170001 = ({ const Value t170000[] = {Value((num(get(get(b_71792, NM(60), SITE(106935)), NM(493), SITE(106936))) - num(z_71787)))}; call(G.abs8_2190, undefined, t170000, uint32_t(1)); }); less(t170001, add(get(b_71792, NM(550), SITE(106937)), Value(0.22)), 0); })));
}
// jack 72601
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2419;
}
// q2 72645
double f11837(double a2_72805, double b_72806, double dx_72807, double dy_72808, double j_72799, Value P15_72791, double i_72798, Value g_72793) { 
double o_72809 = (({ double t172072 = (Jmod((j_72799 + b_72806), num(P15_72791)) * num(P15_72791)); (t172072 + Jmod((i_72798 + a2_72805), num(P15_72791))); }) * 2.0);
return ({ double t172073 = (num(element(g_72793, o_72809)) * dx_72807); (t172073 + (num(element(g_72793, (o_72809 + 1.0))) * dy_72808)); });
}
// function 73815
Value w11913(const Call& c) { (void)c;     Value r4_73474 = c[0]; Value i_73475 = c[1]; 
(void)({ const Value t172972 = i_73475; set(r4_73474, NM(1283), t172972, SITE(108527)); t172972; });
return undefined;
}
// DOM8 73885
Value w11917(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108528)), NM(41), SITE(108529)))), TX(543))));
}
// when 75578
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73956 = c[0]; 
return ({ const Value t174722[] = {get(q2_73956, NM(268), SITE(110236)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t174722, uint32_t(3)); });
}
// frac2 76555
Value w12090(const Call& c) { (void)c;     Value x_74414 = c[0]; 
return Value((num(x_74414) - std::floor(num(x_74414))));
}
// veilOver 76711
Value w12100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74484 = c[0]; Value z_74485 = c[1]; 
const Value t176391 = K2_74484; needObject(t176391); Value c2_74486 = get(t176391, NM(186), SITE(111566)); Value box11_74487 = get(t176391, NM(476), SITE(111567)); Value right2_74488 = get(t176391, NM(595), SITE(111568)); Value css12_74489 = get(t176391, NM(555), SITE(111569)); Value L5_74490 = get(t176391, NM(207), SITE(111570)); Value yh_74491 = get(t176391, NM(856), SITE(111571)); Value bot_74492 = get(t176391, NM(591), SITE(111572)); Value here3_74493 = get(t176391, NM(501), SITE(111573)); double a2_74494 = (1.0 - std::exp(({ double t176392 = ((-2.1) * num(z_74485)); (t176392 / num(get(here3_74493, NM(531), SITE(111574)))); })));
if ((a2_74494 < 0.03)) {
return undefined;
}
Value g_74495 = ({ const Value t176393 = c2_74486; ({ const Value t176394[] = {Value(0.0), get(box11_74487, NM(8), SITE(111575)), Value(0.0), add(yh_74491, Value(2.0))}; invoke(t176393, NM(301), SITE(111576), t176394, uint32_t(4)); }); });
(void)({ const Value t176395 = g_74495; ({ const Value t176396[] = {Value(0.0), ({ const Value t176397[] = {get(L5_74490, NM(13), SITE(111577)), Value(a2_74494)}; call(css12_74489, undefined, t176397, uint32_t(2)); })}; invoke(t176395, NM(45), SITE(111578), t176396, uint32_t(2)); }); });
(void)({ const Value t176398 = g_74495; ({ const Value t176399[] = {Value(1.0), ({ const Value t176400[] = {get(L5_74490, NM(579), SITE(111579)), Value(a2_74494)}; call(css12_74489, undefined, t176400, uint32_t(2)); })}; invoke(t176398, NM(45), SITE(111580), t176399, uint32_t(2)); }); });
(void)({ const Value t176401 = g_74495; set(c2_74486, NM(27), t176401, SITE(111581)); t176401; });
(void)({ const Value t176402 = c2_74486; ({ const Value t176403[] = {get(box11_74487, NM(7), SITE(111582)), get(box11_74487, NM(8), SITE(111583)), Value((num(right2_74488) - num(get(box11_74487, NM(7), SITE(111584))))), Value((num(bot_74492) - num(get(box11_74487, NM(8), SITE(111585)))))}; invoke(t176402, NM(46), SITE(111586), t176403, uint32_t(4)); }); });
return undefined;
}
// mesh2 78718
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value p_75818 = c[0]; Value x_75819 = c[1]; Value push_75820 = c[2]; Value near15_75821 = c[3]; 
double y12_75822 = 2.0;
for (Walk t179093((truthy(near15_75821) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179093.next();) { Value q2_75825 = t179093.now();
{
Value l_75826 = Value(array());
{ double y_75827 = 0.0;
for (; (y_75827 <= (y12_75822 + 0.01)); (void)(y_75827 = (y_75827 + 0.1))) {
(void)({ const Value t179095 = l_75826; ({ const Value t179096[] = {listed({({ Value t179097 = f12312(y_75827, x_75819, push_75820, y12_75822, near15_75821); add(t179097, Value((num(q2_75825) * (1.0 - (0.25 * num(push_75820)))))); }), Value(y_75827)})}; invoke(t179095, NM(2), SITE(113504), t179096, uint32_t(1)); }); });
} }
(void)({ const Value t179098 = p_75818; ({ const Value t179099[] = {l_75826, TX(12319), Value(0.04)}; invoke(t179098, NM(117), SITE(113505), t179099, uint32_t(3)); }); });
(void)({ const Value t179100 = p_75818; ({ const Value t179101[] = {l_75826, TX(1922), Value(0.026)}; invoke(t179100, NM(117), SITE(113506), t179101, uint32_t(3)); }); });
}
}
{ double y_75828 = 0.12;
for (; (y_75828 < y12_75822); (void)(y_75828 = (y_75828 + 0.22))) {
(void)({ const Value t179103 = p_75818; ({ const Value t179104[] = {listed({listed({f12312(y_75828, x_75819, push_75820, y12_75822, near15_75821), Value(y_75828)}), listed({({ Value t179106 = f12312(y_75828, x_75819, push_75820, y12_75822, near15_75821); add(t179106, Value(({ double t179105 = (truthy(near15_75821) ? 0.52 : 0.4); (t179105 * (1.0 - (0.25 * num(push_75820)))); }))); }), Value((y_75828 + 0.02))})}), TX(1923), Value(0.02)}; invoke(t179103, NM(117), SITE(113507), t179104, uint32_t(3)); }); });
} }
if (truthy(near15_75821)) {
{
(void)({ const Value t179107 = p_75818; ({ const Value t179108[] = {add(x_75819, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1937), G.INK5_2470, Value(0.02)}; invoke(t179107, NM(61), SITE(113508), t179108, uint32_t(7)); }); });
{ double y_75829 = 0.2;
for (; (y_75829 < 2.1); (void)(y_75829 = (y_75829 + 0.4))) {
(void)({ const Value t179110 = p_75818; ({ const Value t179111[] = {add(x_75819, Value(0.56)), Value(y_75829), Value(0.1), Value(0.16), TX(1913), Value(0.0)}; invoke(t179110, NM(61), SITE(113509), t179111, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 79603
Value w12378(const Call& c) { (void)c;   const Value f3_76180 = c.fn->held_()[0]; const Value dz_76181 = c.fn->held_()[1]; const Value PX_76177 = c.fn->held_()[2]; const Value PY_76178 = c.fn->held_()[3]; const Value H7_76188 = c.fn->held_()[4]; const Value box11_76175 = c.fn->held_()[5]; const Value right2_76176 = c.fn->held_()[6]; const Value c2_76185 = c.fn->held_()[7]; const Value css12_76182 = c.fn->held_()[8]; const Value mixc18_76183 = c.fn->held_()[9]; const Value K2_76174 = c.fn->held_()[10]; const Value L5_76184 = c.fn->held_()[11]; const Value WHITE36_76186 = c.fn->held_()[12]; const Value BLACK23_76187 = c.fn->held_()[13];  const Value t179789 = listOf(c[0]); Value k_76192 = element(t179789, 0.0); Value l_76193 = element(t179789, 1.0); 
return listed({Value(((num(k_76192) * 1.2) - 0.3)), Value(function(w12379, "", 0, {l_76193, f3_76180, dz_76181, PX_76177, PY_76178, H7_76188, box11_76175, right2_76176, c2_76185, css12_76182, mixc18_76183, K2_76174, L5_76184, WHITE36_76186, BLACK23_76187}, 2))});
}
// front7 81347
double f12453(double q2_76576, Value free4_76570) { 
return ((q2_76576 > 0.0) ? ((q2_76576 * q2_76576) / (q2_76576 + (2.5 * num(free4_76570)))) : 0.0);
}
// turning 81731
Value w12496(const Call& c) { (void)c;     Value l_76871 = c[0]; 
return ({ const Value t181082 = l_76871; ({ const Value t181083[] = {Value(function(w12497, "", 3, {l_76871}, 2)), Value(0.0)}; invoke(t181082, NM(132), SITE(114755), t181083, uint32_t(2)); }); });
}
// dodges 81893
Value w12517(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t181291 = G.fine__2686; !equal(t181291, ({ 0.0; undefined; })); })) {
return G.fine__2686;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2686 = Value(true));
}
{ try {
Value e_76957 = ({ const Value t181293 = global(NM(5), SITE(114861)); ({ const Value t181294[] = {TX(19)}; invoke(t181293, NM(41), SITE(114862), t181294, uint32_t(1)); }); });
(void)({ const double t181296 = ({ const double t181295 = 512.0; set(e_76957, NM(42), Value(t181295), SITE(114863)); t181295; }); set(e_76957, NM(29), Value(t181296), SITE(114864)); t181296; });
Value x_76958 = ({ const Value t181297 = e_76957; ({ const Value t181298[] = {TX(20)}; invoke(t181297, NM(43), SITE(114865), t181298, uint32_t(1)); }); }); Value g_76959 = ({ const Value t181299 = x_76958; ({ const Value t181300[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t181299, NM(301), SITE(114866), t181300, uint32_t(4)); }); });
(void)({ const Value t181301 = g_76959; ({ const Value t181302[] = {Value(0.0), TX(313)}; invoke(t181301, NM(45), SITE(114867), t181302, uint32_t(2)); }); });
(void)({ const Value t181303 = g_76959; ({ const Value t181304[] = {Value(0.5), TX(313)}; invoke(t181303, NM(45), SITE(114868), t181304, uint32_t(2)); }); });
(void)({ const Value t181305 = g_76959; ({ const Value t181306[] = {Value(0.5), TX(15)}; invoke(t181305, NM(45), SITE(114869), t181306, uint32_t(2)); }); });
(void)({ const Value t181307 = g_76959; ({ const Value t181308[] = {Value(1.0), TX(15)}; invoke(t181307, NM(45), SITE(114870), t181308, uint32_t(2)); }); });
(void)({ const Value t181309 = TX(12328); set(x_76958, NM(27), t181309, SITE(114871)); t181309; });
(void)({ const Value t181310 = x_76958; ({ const Value t181311[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181310, NM(46), SITE(114872), t181311, uint32_t(4)); }); });
(void)({ const Value t181312 = TX(2066); set(x_76958, NM(517), t181312, SITE(114873)); t181312; });
(void)({ const Value t181313 = g_76959; set(x_76958, NM(27), t181313, SITE(114874)); t181313; });
(void)({ const Value t181314 = x_76958; ({ const Value t181315[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181314, NM(46), SITE(114875), t181315, uint32_t(4)); }); });
Value a2_76960 = element(get(({ const Value t181316 = x_76958; ({ const Value t181317[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181316, NM(242), SITE(114876), t181317, uint32_t(4)); }); }), NM(235), SITE(114877)), 0.0); Value b_76961 = element(get(({ const Value t181318 = x_76958; ({ const Value t181319[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181318, NM(242), SITE(114878), t181319, uint32_t(4)); }); }), NM(235), SITE(114879)), 0.0);
(void)(G.fine__2686 = Value(((std::fabs((num(a2_76960) - 120.0)) < 5.0) && (std::fabs((num(b_76961) - 60.0)) < 3.0))));
(void)({ const double t181321 = ({ const double t181320 = 0.0; set(e_76957, NM(42), Value(t181320), SITE(114880)); t181320; }); set(e_76957, NM(29), Value(t181321), SITE(114881)); t181321; });
}
 catch (Thrown& t181292) { (void)t181292; 
(void)(G.fine__2686 = Value(false));
} }
return G.fine__2686;
}
// skijump 87437
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77426 = c[0]; Value i_77427 = c[1]; Value T6_77428 = c[2]; 
Value g_77429 = ({ const Value t182558 = K2_77426; ({ const Value t182559[] = {Value(0.5), get(T6_77428, NM(302), SITE(115575))}; invoke(t182558, NM(34), SITE(115576), t182559, uint32_t(2)); }); }); Value P15_77430 = f477(K2_77426, T6_77428, made(SHAPE(1565), {g_77429, Value((less(({ const Value t182560 = T6_77428; ({ const Value t182561[] = {Value(1.0)}; invoke(t182560, NM(61), SITE(115577), t182561, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77431 = ({ const Value t182562 = K2_77426; ({ const Value t182563[] = {(less(get(K2_77426, NM(613), SITE(115585)), Value(0.3), 1) ? ({ const Value t182564 = K2_77426; ({ const Value t182565[] = {get(get(K2_77426, NM(207), SITE(115578)), NM(104), SITE(115579)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77426, NM(207), SITE(115580)), NM(576), SITE(115581))))))}; invoke(t182564, NM(556), SITE(115582), t182565, uint32_t(3)); }); }) : ({ const Value t182566 = get(K2_77426, NM(207), SITE(115583)); ({ const Value t182567[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t182566, NM(193), SITE(115584), t182567, uint32_t(1)); }); }))}; invoke(t182562, NM(555), SITE(115586), t182563, uint32_t(1)); }); });
(void)({ const Value t182568 = P15_77430; ({ const Value t182569[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t182570[] = {K2_77426, get(i_77427, NM(493), SITE(115587)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1352, undefined, t182570, uint32_t(3)); })}; invoke(t182568, NM(562), SITE(115588), t182569, uint32_t(2)); }); });
(void)({ const Value t182571 = P15_77430; ({ const Value t182572[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t182571, NM(562), SITE(115589), t182572, uint32_t(2)); }); });
(void)({ const Value t182573 = P15_77430; ({ const Value t182574[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77431}; invoke(t182573, NM(562), SITE(115590), t182574, uint32_t(2)); }); });
(void)({ const Value t182575 = P15_77430; ({ const Value t182576[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t182575, NM(476), SITE(115591), t182576, uint32_t(5)); }); });
(void)({ const Value t182577 = P15_77430; ({ const Value t182578[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t182577, NM(562), SITE(115592), t182578, uint32_t(2)); }); });
(void)({ const Value t182579 = P15_77430; ({ const Value t182580[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77427, NM(492), SITE(115593)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182579, NM(569), SITE(115594), t182580, uint32_t(10)); }); });
(void)({ const Value t182581 = P15_77430; ({ const Value t182582[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t182581, NM(562), SITE(115595), t182582, uint32_t(2)); }); });
(void)({ const Value t182583 = P15_77430; ({ const Value t182584[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77430, NM(302), SITE(115596))))))}; invoke(t182583, NM(210), SITE(115597), t182584, uint32_t(3)); }); });
(void)({ const Value t182585 = P15_77430; ({ const Value t182586[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t182585, NM(133), SITE(115598), t182586, uint32_t(4)); }); });
(void)({ const Value t182587 = P15_77430; ({ const Value t182588[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_1157, Value(0.3)}; invoke(t182587, NM(572), SITE(115599), t182588, uint32_t(5)); }); });
if ((less(get(K2_77426, NM(613), SITE(115600)), Value(0.4), 1) && less(get(get(K2_77426, NM(207), SITE(115601)), NM(630), SITE(115602)), Value((-6.0)), 1))) {
{
double u_77432 = Jmod(num(({ double t182591 = (num(get(K2_77426, NM(502), SITE(115603))) / 9.0); add(Value(t182591), ({ const Value t182589 = T6_77428; ({ const Value t182590[] = {Value(6.0)}; invoke(t182589, NM(61), SITE(115604), t182590, uint32_t(1)); }); })); })), 1.0); Value v_77433 = ({ const Value t182592[] = {Value((u_77432 / 0.5))}; call(G.clamp4_264, undefined, t182592, uint32_t(1)); });
if ((u_77432 < 0.5)) {
{
Value a2_77434 = ({ const Value t182593[] = {Value(118.0), Value(20.0), v_77433}; call(G.mix3_265, undefined, t182593, uint32_t(3)); }); Value b_77435 = (less(v_77433, Value(0.45), 0) ? ({ const Value t182594[] = {Value(112.0), Value(60.0), Value((num(v_77433) / 0.45))}; call(G.mix3_265, undefined, t182594, uint32_t(3)); }) : ({ const Value t182595[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77433) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t182595, uint32_t(3)); }));
(void)({ const Value t182596 = P15_77430; ({ const Value t182597[] = {a2_77434, b_77435, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t182596, NM(476), SITE(115605), t182597, uint32_t(6)); }); });
(void)({ const Value t182598 = P15_77430; ({ const Value t182599[] = {listed({listed({listed({Value((num(a2_77434) - 2.6)), Value((num(b_77435) - 0.2))}), listed({add(a2_77434, Value(2.0)), add(b_77435, Value(0.7))})})}), get(P15_77430, NM(190), SITE(115606)), Value(1.0)}; invoke(t182598, NM(210), SITE(115607), t182599, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 88896
Value w12746(const Call& c) { (void)c;   const Value K2_78199 = c.fn->held_()[0]; const Value q2_78200 = c.fn->held_()[1];  Value X_78205 = c[0]; 
return ({ const Value t184297 = get(K2_78199, NM(104), SITE(116714)); ({ const Value t184298[] = {X_78205, get(q2_78200, NM(493), SITE(116715))}; invoke(t184297, NM(81), SITE(116716), t184298, uint32_t(2)); }); });
}
// crystals 89012
Value w12759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78274 = c[0]; Value q2_78275 = c[1]; Value T6_78276 = c[2]; 
Value P15_78277 = f477(K2_78274, T6_78276, undefined);
(void)({ const Value t184443[] = {P15_78277, Value((-1.4)), Value(2.8)}; call(G.table4_2794, undefined, t184443, uint32_t(3)); });
{ double e_78278 = 0.0;
for (; (e_78278 < 7.0); (e_78278 = (e_78278 + 1.0))) {
{
double a2_78279 = ((-1.2) + (e_78278 * 0.38)); double h4_78280 = (0.16 + (0.22 * num(({ const Value t184445[] = {get(q2_78275, NM(495), SITE(116802)), Value(e_78278)}; call(G.hash_268, undefined, t184445, uint32_t(2)); }))));
(void)({ const Value t184446 = P15_78277; ({ const Value t184447[] = {listed({listed({Value((a2_78279 - 0.09)), Value(0.8)}), listed({Value((a2_78279 - 0.06)), Value((0.8 + (h4_78280 * 0.7)))}), listed({Value(a2_78279), Value((0.8 + h4_78280))}), listed({Value((a2_78279 + 0.08)), Value((0.8 + (h4_78280 * 0.66)))}), listed({Value((a2_78279 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78278, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t184446, NM(562), SITE(116803), t184447, uint32_t(2)); }); });
}
} }
(void)({ const Value t184448[] = {P15_78277, TX(12479), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2798, undefined, t184448, uint32_t(7)); });
if (truthy(({ const Value t184449[] = {K2_78274}; call(G.out4_2789, undefined, t184449, uint32_t(1)); }))) {
{
(void)({ const Value t184450[] = {K2_78274, q2_78275, Value((-2.3)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11709)})}; call(G.one6_2792, undefined, t184450, uint32_t(4)); });
(void)({ const Value t184451[] = {K2_78274, q2_78275, Value(2.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184451, uint32_t(5)); });
}
}
return undefined;
}
// slide2 89553
Value w12803(const Call& c) { (void)c;     Value d_78449 = c[0]; Value dx_78450 = c[1]; 
return ({ const Value t184870 = d_78449; ({ const Value t184871[] = {regex(TX(12492), "g"), Value(function(w12804, "", 3, {dx_78450}, 2))}; invoke(t184870, NM(1654), SITE(117067), t184871, uint32_t(2)); }); });
}
// ocotillo 89714
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78572 = c[0]; 
Value m3_78573 = Value(array()); double n3_78574 = 7.0;
{ double i_78575 = 0.0;
for (; (i_78575 < n3_78574); (i_78575 = (i_78575 + 1.0))) {
{
double a2_78576 = ({ double t185070 = ((i_78575 - ((n3_78574 - 1.0) / 2.0)) * 0.19); (t185070 + (0.08 * (num(({ const Value t185069[] = {s2_78572, Value(i_78575)}; call(G.hash_268, undefined, t185069, uint32_t(2)); })) - 0.5))); }); double L5_78577 = (0.74 + (0.26 * num(({ const Value t185071[] = {s2_78572, Value(i_78575), Value(2.0)}; call(G.hash_268, undefined, t185071, uint32_t(3)); })))); double x_78578 = (std::sin(a2_78576) * L5_78577); double y_78579 = (std::cos(a2_78576) * L5_78577);
(void)({ const Value t185072 = m3_78573; ({ const Value t185073[] = {({ const Value t185074[] = {Value(0.0), Value(0.0), Value((x_78578 * 0.5)), Value((y_78579 * 0.56)), Value(0.008)}; call(G.stick_2833, undefined, t185074, uint32_t(5)); }), ({ const Value t185075[] = {Value((x_78578 * 0.5)), Value((y_78579 * 0.56)), Value(x_78578), Value(y_78579), Value(0.008), Value(0.011)}; call(G.stick_2833, undefined, t185075, uint32_t(6)); })}; invoke(t185072, NM(2), SITE(117186), t185073, uint32_t(2)); }); });
}
} }
return ({ const Value t185076[] = {m3_78573}; call(G.many_2831, undefined, t185076, uint32_t(1)); });
}
// head4 89761
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78609 = c[0]; Value x_78610 = c[1]; Value y_78611 = c[2]; Value r4_78612 = c[3]; Value n3_78613 = c[4]; 
Value l_78614 = Value(array());
{ double e_78615 = 0.0;
for (; less(Value(e_78615), n3_78613, 0); (e_78615 = (e_78615 + 1.0))) {
{
double a2_78616 = ({ double t185117 = (e_78615 / num(n3_78613)); (t185117 * G.TAU36_2817); }); double k_78617 = (num(r4_78612) * ({ double t185119 = (truthy(double(i32(e_78615) & i32(1.0))) ? 0.8 : 1.04); (t185119 + (0.14 * (num(({ const Value t185118[] = {s2_78609, Value(e_78615), n3_78613}; call(G.hash_268, undefined, t185118, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t185120 = l_78614; ({ const Value t185121[] = {listed({add(x_78610, Value((std::cos(a2_78616) * k_78617))), Value(Jmax(0.02, num(add(y_78611, Value(((std::sin(a2_78616) * k_78617) * 0.8))))))})}; invoke(t185120, NM(2), SITE(117196), t185121, uint32_t(1)); }); });
}
} }
return l_78614;
}
// ghosttown 90359
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78768 = c[0]; Value i_78769 = c[1]; Value T6_78770 = c[2]; 
const Value t185498 = T6_78770; needObject(t185498); Value r4_78771 = get(t185498, NM(61), SITE(117376)); double n3_78772 = (6.0 + double(i32((num(({ const Value t185499[] = {Value(1.0)}; call(r4_78771, undefined, t185499, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_78774 = ({ const Value t185500 = T6_78770; ({ const Value t185501[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t185500, NM(559), SITE(117377), t185501, uint32_t(1)); }); }); Value P15_78775 = ({ const Value t185502[] = {K2_78768, get(T6_78770, NM(477), SITE(117378)), add(get(T6_78770, NM(8), SITE(117379)), Value(1.0)), get(T6_78770, NM(302), SITE(117380)), get(T6_78770, NM(49), SITE(117381))}; call(G.pen4_2825, undefined, t185502, uint32_t(5)); });
(void)({ const double t185503 = 0.9; set(get(K2_78768, NM(186), SITE(117382)), NM(290), Value(t185503), SITE(117383)); t185503; });
double a2_78776 = ((-n3_78772) * 5.6);
{ double j_78778 = 0.0;
for (; (j_78778 < n3_78772); (j_78778 = (j_78778 + 1.0))) {
{
double w_78779 = (6.0 + (4.0 * num(({ const Value t185505[] = {Value((10.0 + j_78778))}; call(r4_78771, undefined, t185505, uint32_t(1)); })))); double h4_78780 = (3.0 + (1.6 * num(({ const Value t185506[] = {Value((20.0 + j_78778))}; call(r4_78771, undefined, t185506, uint32_t(1)); })))); double lean6_78781 = ((num(({ const Value t185507[] = {Value((30.0 + j_78778))}; call(r4_78771, undefined, t185507, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_78782 = ({ const Value t185508[] = {Value((40.0 + j_78778))}; call(r4_78771, undefined, t185508, uint32_t(1)); }); Value f3_78783 = f12875(({ const Value t185509[] = {Value((50.0 + j_78778))}; call(r4_78771, undefined, t185509, uint32_t(1)); }), T6_78770);
if ((j_78778 == double(i32(n3_78772) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t185510 = P15_78775; ({ const Value t185511[] = {Value(a2_78776), Value(0.0), Value(7.0), Value(4.0), f3_78783}; invoke(t185510, NM(476), SITE(117384), t185511, uint32_t(5)); }); });
(void)({ const Value t185512 = P15_78775; ({ const Value t185513[] = {listed({listed({Value((a2_78776 - 0.4)), Value(3.9)}), listed({Value((a2_78776 + 3.5)), Value(7.4)}), listed({Value((a2_78776 + 7.4)), Value(3.9)})}), f3_78783}; invoke(t185512, NM(562), SITE(117385), t185513, uint32_t(2)); }); });
(void)({ const Value t185514 = P15_78775; ({ const Value t185515[] = {Value((a2_78776 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_78783}; invoke(t185514, NM(476), SITE(117386), t185515, uint32_t(5)); }); });
(void)({ const Value t185516 = P15_78775; ({ const Value t185517[] = {listed({listed({Value((a2_78776 + 2.2)), Value(9.6)}), listed({Value((a2_78776 + 3.5)), Value(13.6)}), listed({Value((a2_78776 + 4.8)), Value(9.6)})}), ({ const Value t185518 = T6_78770; ({ const Value t185519[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t185518, NM(559), SITE(117387), t185519, uint32_t(1)); }); })}; invoke(t185516, NM(562), SITE(117388), t185517, uint32_t(2)); }); });
(void)({ const Value t185520 = P15_78775; ({ const Value t185521[] = {Value((a2_78776 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_78774}; invoke(t185520, NM(476), SITE(117389), t185521, uint32_t(5)); }); });
(void)({ const Value t185522 = P15_78775; ({ const Value t185523[] = {listed({listed({listed({Value((a2_78776 + 3.5)), Value(13.6)}), listed({Value((a2_78776 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_78776 + 3.1)), Value(14.2)}), listed({Value((a2_78776 + 3.9)), Value(14.2)})})})}; invoke(t185522, NM(210), SITE(117390), t185523, uint32_t(1)); }); });
(void)(a2_78776 = (a2_78776 + 11.0));
continue;
}
}
(void)({ const Value t185524 = P15_78775; ({ const Value t185525[] = {listed({listed({Value(a2_78776), Value(0.0)}), listed({Value((a2_78776 + lean6_78781)), Value(h4_78780)}), listed({Value(((a2_78776 + w_78779) + lean6_78781)), Value(h4_78780)}), listed({Value((a2_78776 + w_78779)), Value(0.0)})}), f3_78783}; invoke(t185524, NM(562), SITE(117391), t185525, uint32_t(2)); }); });
if (less(kind3_78782, Value(0.45), 0)) {
(void)({ const Value t185526 = P15_78775; ({ const Value t185527[] = {listed({listed({Value(((a2_78776 + lean6_78781) - 0.3)), Value((h4_78780 - 0.3))}), listed({Value(((a2_78776 + lean6_78781) - 0.3)), Value((h4_78780 + 2.0))}), listed({Value(((a2_78776 + (w_78779 * 0.5)) + lean6_78781)), Value((h4_78780 + 2.5))}), listed({Value((((a2_78776 + w_78779) + lean6_78781) + 0.3)), Value((h4_78780 + 1.8))}), listed({Value((((a2_78776 + w_78779) + lean6_78781) + 0.3)), Value((h4_78780 - 0.3))})}), f3_78783}; invoke(t185526, NM(562), SITE(117392), t185527, uint32_t(2)); }); });
} else {
{
(void)({ const Value t185528 = P15_78775; ({ const Value t185529[] = {listed({listed({Value(((a2_78776 + lean6_78781) - 0.5)), Value(h4_78780)}), listed({Value(((a2_78776 + (w_78779 * 0.5)) + lean6_78781)), Value((h4_78780 + 2.4))}), listed({Value((((a2_78776 + w_78779) + lean6_78781) + 0.5)), Value(h4_78780)})}), f3_78783}; invoke(t185528, NM(562), SITE(117393), t185529, uint32_t(2)); }); });
if (less(({ const Value t185530[] = {Value((60.0 + j_78778))}; call(r4_78771, undefined, t185530, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t185531 = P15_78775; ({ const Value t185532[] = {listed({listed({Value(((a2_78776 + (w_78779 * 0.55)) + lean6_78781)), Value((h4_78780 + 0.4))}), listed({Value(((a2_78776 + (w_78779 * 0.6)) + lean6_78781)), Value((h4_78780 + 1.7))}), listed({Value(((a2_78776 + (w_78779 * 0.8)) + lean6_78781)), Value((h4_78780 + 0.6))})}), hole5_78774, Value(false)}; invoke(t185531, NM(562), SITE(117394), t185532, uint32_t(3)); }); });
}
}
}
(void)({ const Value t185533 = P15_78775; ({ const Value t185534[] = {Value((a2_78776 + (w_78779 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_78774}; invoke(t185533, NM(476), SITE(117395), t185534, uint32_t(5)); }); });
(void)({ const Value t185535 = P15_78775; ({ const Value t185536[] = {Value((a2_78776 + (w_78779 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_78774}; invoke(t185535, NM(476), SITE(117396), t185536, uint32_t(5)); }); });
if (less(get(T6_78770, NM(302), SITE(117397)), Value(1.8), 1)) {
{
Value l_78784 = Value(array());
{ double e_78785 = 1.0;
for (; (e_78785 < 6.0); (e_78785 = (e_78785 + 1.0))) {
(void)({ const Value t185538 = l_78784; ({ const Value t185539[] = {listed({listed({Value(({ double t185540 = a2_78776; (t185540 + ((w_78779 * e_78785) / 6.0)); })), Value(0.1)}), listed({Value((({ double t185541 = a2_78776; (t185541 + ((w_78779 * e_78785) / 6.0)); }) + lean6_78781)), Value((h4_78780 - 0.1))})})}; invoke(t185538, NM(2), SITE(117398), t185539, uint32_t(1)); }); });
} }
(void)({ const Value t185542 = P15_78775; ({ const Value t185543[] = {l_78784, ({ const Value t185544 = K2_78768; ({ const Value t185545[] = {G.BLACK9_2820, Value(0.16)}; invoke(t185544, NM(555), SITE(117399), t185545, uint32_t(2)); }); }), Value(0.6)}; invoke(t185542, NM(210), SITE(117400), t185543, uint32_t(3)); }); });
(void)({ const Value t185546 = P15_78775; ({ const Value t185547[] = {listed({listed({listed({Value((a2_78776 + (w_78779 * 0.5))), Value(0.9)}), listed({Value((a2_78776 + (w_78779 * 0.82))), Value(2.3)})})}), f3_78783, Value(1.4)}; invoke(t185546, NM(210), SITE(117401), t185547, uint32_t(3)); }); });
}
}
(void)(a2_78776 = ({ double t185549 = a2_78776; (t185549 + ((w_78779 + 1.5) + (4.0 * num(({ const Value t185548[] = {Value((70.0 + j_78778))}; call(r4_78771, undefined, t185548, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t185550[] = {Value(3.0)}; call(r4_78771, undefined, t185550, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t185551 = P15_78775; ({ const Value t185552[] = {listed({listed({listed({Value((a2_78776 + 3.0)), Value(0.0)}), listed({Value((a2_78776 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_78776 + 7.0)), Value(0.0)}), listed({Value((a2_78776 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78776 + 3.0)), Value(0.0)}), listed({Value((a2_78776 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78776 + 7.0)), Value(0.0)}), listed({Value((a2_78776 + 3.6)), Value(7.0)})})})}; invoke(t185551, NM(210), SITE(117402), t185552, uint32_t(1)); }); });
(void)({ const Value t185553 = P15_78775; ({ const Value t185554[] = {Value((a2_78776 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12875(Value(0.5), T6_78770)}; invoke(t185553, NM(476), SITE(117403), t185554, uint32_t(5)); }); });
}
}
(void)({ const Value t185555 = P15_78775; ({ const Value t185556[] = {listed({listed({listed({Value((((-n3_78772) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_78772) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_78772) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_78772) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t185555, NM(210), SITE(117404), t185556, uint32_t(1)); }); });
if ((less(get(get(K2_78768, NM(207), SITE(117405)), NM(607), SITE(117406)), Value(0.4), 1) && (Jmod(num(get(i_78769, NM(492), SITE(117407))), 5.0) == 0.0))) {
{
(void)({ Value t185560 = get(K2_78768, NM(186), SITE(117409)); ({ const Value t185559 = ({ const Value t185557 = T6_78770; ({ const Value t185558[] = {Value(0.8)}; invoke(t185557, NM(66), SITE(117408), t185558, uint32_t(1)); }); }); set(t185560, NM(27), t185559, SITE(117410)); t185559; }); });
(void)({ const Value t185561 = get(K2_78768, NM(186), SITE(117411)); ({ const Value t185562[] = {({ const Value t185563 = P15_78775; ({ const Value t185564[] = {Value((((-n3_78772) * 5.6) + 5.0))}; invoke(t185563, NM(477), SITE(117412), t185564, uint32_t(1)); }); }), ({ const Value t185565 = P15_78775; ({ const Value t185566[] = {Value(1.8)}; invoke(t185565, NM(560), SITE(117413), t185566, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t185561, NM(46), SITE(117414), t185562, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91392
Value w12974(const Call& c) { (void)c;     Value a2_79392 = c[0]; 
return listed({listed({a2_79392, Value(0.0)}), listed({a2_79392, Value(2.7)})});
}
// day4 92319
Value w13051(const Call& c) { (void)c;     Value e_79704 = c[0]; 
return Value(less(get(e_79704, NM(65), SITE(118983)), Value(0.6), 0));
}
// slotgate 93697
Value w13149(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80120 = c[0]; Value i_80121 = c[1]; Value T6_80122 = c[2]; 
Value P15_80123 = ({ const Value t188825[] = {K2_80120, T6_80122, made(SHAPE(272), {Value((less(({ const Value t188826 = T6_80122; ({ const Value t188827[] = {Value(1.0)}; invoke(t188826, NM(61), SITE(119417), t188827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188825, uint32_t(3)); }); Value s2_80124 = get(i_80121, NM(492), SITE(119418)); Value top3_80125 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80126 = 0.0;
for (; (e_80126 <= 26.0); (e_80126 = (e_80126 + 1.0))) {
{
double u_80127 = (e_80126 / 26.0);
(void)({ const Value t188829 = top3_80125; ({ const Value t188830[] = {listed({Value(((-62.0) + (124.0 * u_80127))), Value(({ double t188837 = ({ double t188835 = ({ double t188833 = ({ double t188831 = (11.0 + (3.0 * std::sin(num(add(Value((u_80127 * 7.0)), s2_80124))))); (t188831 + (2.4 * std::sin(((u_80127 * 17.0) + (num(s2_80124) * 2.0))))); }); (t188833 * num(({ const Value t188832[] = {Value(u_80127), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t188832, uint32_t(3)); }))); }); (t188835 * (1.0 - num(({ const Value t188834[] = {Value(u_80127), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188834, uint32_t(3)); })))); }); (t188837 + (1.1 * num(({ const Value t188836[] = {s2_80124, Value(e_80126)}; call(G.hash_268, undefined, t188836, uint32_t(2)); })))); }))})}; invoke(t188829, NM(2), SITE(119419), t188830, uint32_t(1)); }); });
}
} }
(void)({ const Value t188838 = top3_80125; ({ const Value t188839[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t188838, NM(2), SITE(119420), t188839, uint32_t(1)); }); });
(void)({ const Value t188840[] = {K2_80120, P15_80123, top3_80125, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2990, undefined, t188840, uint32_t(6)); });
(void)({ const Value t188841 = get(K2_80120, NM(186), SITE(119421)); invoke(t188841, NM(35), SITE(119422), nullptr, uint32_t(0)); });
(void)({ const Value t188842 = P15_80123; ({ const Value t188843[] = {({ const Value t188844 = top3_80125; ({ const Value t188845[] = {Value(function(w13150, "", 1, {}, 2))}; invoke(t188844, NM(16), SITE(119423), t188845, uint32_t(1)); }); })}; invoke(t188842, NM(314), SITE(119424), t188843, uint32_t(1)); }); });
(void)({ const Value t188846 = get(K2_80120, NM(186), SITE(119425)); invoke(t188846, NM(121), SITE(119426), nullptr, uint32_t(0)); });
(void)({ const Value t188847 = P15_80123; ({ const Value t188848[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t188847, NM(562), SITE(119427), t188848, uint32_t(3)); }); });
(void)({ const Value t188849 = P15_80123; ({ const Value t188850[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t188851 = K2_80120; ({ const Value t188852[] = {({ const Value t188853 = get(K2_80120, NM(207), SITE(119428)); ({ const Value t188854[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t188853, NM(193), SITE(119429), t188854, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80120, NM(207), SITE(119430)), NM(576), SITE(119431))))))}; invoke(t188851, NM(555), SITE(119432), t188852, uint32_t(2)); }); }), Value(false)}; invoke(t188849, NM(562), SITE(119433), t188850, uint32_t(3)); }); });
(void)({ const Value t188855 = get(K2_80120, NM(186), SITE(119434)); invoke(t188855, NM(40), SITE(119435), nullptr, uint32_t(0)); });
(void)({ const Value t188856[] = {K2_80120, i_80121, Value((num(get(i_80121, NM(493), SITE(119436))) - 1.0)), listed({listed({Value((-17.0)), TX(1735), TX(12598)}), listed({Value((-24.0)), TX(1735), TX(12598)}), listed({Value(16.0), TX(11708), TX(12835)})})}; call(G.cars2_2985, undefined, t188856, uint32_t(4)); });
(void)({ const Value t188857[] = {K2_80120, i_80121, Value((num(get(i_80121, NM(493), SITE(119437))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1948), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(276), {Value(1.0), TX(511)})}), listed({Value(2.6), made(SHAPE(1947), {TX(1413), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1949), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2984, undefined, t188857, uint32_t(4)); });
(void)({ const Value t188858 = P15_80123; ({ const Value t188859[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t188858, NM(476), SITE(119438), t188859, uint32_t(5)); }); });
(void)({ const Value t188860 = P15_80123; ({ const Value t188861[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t188860, NM(476), SITE(119439), t188861, uint32_t(5)); }); });
(void)({ const Value t188862 = P15_80123; ({ const Value t188863[] = {TX(12836), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t188862, NM(39), SITE(119440), t188863, uint32_t(4)); }); });
return undefined;
}
// L5 94843
Value f13254(Value l_80791, double w_80792, Value k_80793, Value c2_80785, Value x_80787, Value d_80783, double m3_80786, Value y_80788, Value K2_80780) { 
(void)({ const Value t190846 = c2_80785; invoke(t190846, NM(119), SITE(120645), nullptr, uint32_t(0)); });
(void)({ const Value t190847 = l_80791; ({ const Value t190848[] = {Value(function(w13255, "", 2, {c2_80785, x_80787, d_80783, Value(m3_80786), y_80788}, 2))}; invoke(t190847, NM(21), SITE(120646), t190848, uint32_t(1)); }); });
(void)({ const double t190849 = w_80792; set(c2_80785, NM(290), Value(t190849), SITE(120647)); t190849; });
(void)({ const Value t190854 = ({ const Value t190850 = K2_80780; ({ const Value t190851[] = {({ const Value t190852 = get(K2_80780, NM(207), SITE(120648)); ({ const Value t190853[] = {k_80793}; invoke(t190852, NM(193), SITE(120649), t190853, uint32_t(1)); }); })}; invoke(t190850, NM(555), SITE(120650), t190851, uint32_t(1)); }); }); set(c2_80785, NM(289), t190854, SITE(120651)); t190854; });
(void)({ const Value t190855 = c2_80785; invoke(t190855, NM(291), SITE(120652), nullptr, uint32_t(0)); });
return undefined;
}
// function 95879
Value w13382(const Call& c) { (void)c;   const Value K2_81469 = c.fn->held_()[0]; const Value q2_81470 = c.fn->held_()[1];  Value X1_81478 = c[0]; 
return ({ const Value t192442 = get(K2_81469, NM(104), SITE(121673)); ({ const Value t192443[] = {X1_81478, get(q2_81470, NM(493), SITE(121674))}; invoke(t192442, NM(81), SITE(121675), t192443, uint32_t(2)); }); });
}
// species 97333
Value w13486(const Call& c) { (void)c;     Value r4_82092 = c[0]; 
return (less(r4_82092, Value(0.6), 0) ? listed({TX(12628), Value(0.8), Value(2.0)}) : (less(r4_82092, Value(0.82), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : listed({TX(12629), Value(0.8), Value(1.8)})));
}
// mango 97633
Value w13537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194357[] = {Value(5.0), Value(function(w13538, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194357, uint32_t(2)); });
}
// quiver 97633
Value w13551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194373[] = {Value(5.0), G.quiver_3075}; call(G.set6_3053, undefined, t194373, uint32_t(2)); });
}
// bend4 98437
Value f13666(Value l_82902) { 
Value o_82903 = listed({element(l_82902, 0.0)});
const Value t195667 = listOf(element(l_82902, 0.0)); Value x_82904 = element(t195667, 0.0); Value y_82905 = element(t195667, 1.0);
for (Walk t195668(({ const Value t195670 = l_82902; ({ const Value t195671[] = {Value(1.0)}; invoke(t195670, NM(74), SITE(123520), t195671, uint32_t(1)); }); })); t195668.next();) { const Value t195669 = listOf(t195668.now()); Value a2_82906 = element(t195669, 0.0); Value b_82907 = element(t195669, 1.0); Value e_82908 = element(t195669, 2.0); Value g_82909 = element(t195669, 3.0);
{
{ double i_82910 = 1.0;
for (; (i_82910 < 7.0); (i_82910 = (i_82910 + 1.0))) {
{
double u_82911 = (i_82910 / 6.0); double w_82912 = (1.0 - u_82911);
(void)({ const Value t195673 = o_82903; ({ const Value t195674[] = {listed({Value(({ double t195676 = ({ double t195675 = ((w_82912 * w_82912) * num(x_82904)); (t195675 + (((2.0 * w_82912) * u_82911) * num(a2_82906))); }); (t195676 + ((u_82911 * u_82911) * num(e_82908))); })), Value(({ double t195678 = ({ double t195677 = ((w_82912 * w_82912) * num(y_82905)); (t195677 + (((2.0 * w_82912) * u_82911) * num(b_82907))); }); (t195678 + ((u_82911 * u_82911) * num(g_82909))); }))})}; invoke(t195673, NM(2), SITE(123521), t195674, uint32_t(1)); }); });
}
} }
(void)({ const Value t195679 = listed({e_82908, g_82909}); const Value t195680 = listOf(t195679); x_82904 = element(t195680, 0.0); y_82905 = element(t195680, 1.0); t195679; });
}
}
return o_82903;
}
// function 99208
Value w13747(const Call& c) { (void)c;   const Value K2_83376 = c.fn->held_()[0]; const Value i_83377 = c.fn->held_()[1];   
{ double j_83396 = 0.0;
for (; (j_83396 < 3.0); (j_83396 = (j_83396 + 1.0))) {
(void)({ const Value t197165 = K2_83376; ({ const Value t197166[] = {({ Value t197167 = add(get(i_83377, NM(103), SITE(124575)), Value(6.0)); add(t197167, Value((j_83396 * 1.6))); }), Value((num(get(i_83377, NM(493), SITE(124576))) - 1.0)), ({ Obj* t197168 = object(4); copyInto(t197168, ({ const Value t197169 = K2_83376; ({ const Value t197170[] = {Value(Jmod(num(({ Value t197171 = get(i_83377, NM(492), SITE(124577)); add(t197171, Value(j_83396)); })), 41.0))}; invoke(t197169, NM(631), SITE(124578), t197170, uint32_t(1)); }); })); t197168->put(NM(84), (truthy(j_83396) ? ({ 0.0; undefined; }) : TX(1075))); t197168->put(NM(297), Value(2.0)); t197168->put(NM(469), TX(13089)); Value{t197168}; })}; invoke(t197165, NM(505), SITE(124579), t197166, uint32_t(3)); }); });
} }
return undefined;
}
// seals 99293
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83453 = c[0]; Value i_83454 = c[1]; Value T03_83455 = c[2]; 
if (!truthy(({ const Value t197369[] = {K2_83453, i_83454, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197369, uint32_t(4)); }))) {
return undefined;
}
Value T6_83456 = ({ const Value t197370[] = {K2_83453, i_83454, T03_83455, Value((-4.0))}; call(G.shoreline_3129, undefined, t197370, uint32_t(4)); }); Value y_83457 = ({ const Value t197371 = K2_83453; ({ const Value t197372[] = {Value(1.3), get(T6_83456, NM(493), SITE(124698))}; invoke(t197371, NM(593), SITE(124699), t197372, uint32_t(2)); }); }); Value P15_83458 = ({ const Value t197373[] = {K2_83453, get(T6_83456, NM(477), SITE(124700)), y_83457, get(T6_83456, NM(302), SITE(124701)), get(T6_83456, NM(49), SITE(124702))}; call(G.pen4_2825, undefined, t197373, uint32_t(5)); });
(void)({ const Value t197374 = P15_83458; ({ const Value t197375[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t197376 = T6_83456; ({ const Value t197377[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t197376, NM(559), SITE(124703), t197377, uint32_t(1)); }); })}; invoke(t197374, NM(562), SITE(124704), t197375, uint32_t(2)); }); });
{ double j_83459 = 0.0;
for (; (j_83459 < 34.0); (j_83459 = (j_83459 + 1.0))) {
{
double x_83460 = ((-31.0) + (63.0 * num(({ const Value t197379 = T6_83456; ({ const Value t197380[] = {Value((j_83459 + 100.0))}; invoke(t197379, NM(61), SITE(124705), t197380, uint32_t(1)); }); })))); double b_83461 = (0.9 - (1.4 * num(({ const Value t197381 = T6_83456; ({ const Value t197382[] = {Value((j_83459 + 140.0))}; invoke(t197381, NM(61), SITE(124706), t197382, uint32_t(1)); }); })))); double d_83462 = (less(({ const Value t197383 = T6_83456; ({ const Value t197384[] = {Value((j_83459 + 180.0))}; invoke(t197383, NM(61), SITE(124707), t197384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83463 = (less(({ const Value t197386 = T6_83456; ({ const Value t197387[] = {Value((j_83459 + 220.0))}; invoke(t197386, NM(61), SITE(124709), t197387, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t197385 = (num(get(K2_83453, NM(502), SITE(124708))) * 1.4); (t197385 + j_83459); })))) : 0.16); double k_83464 = (less(({ const Value t197388 = T6_83456; ({ const Value t197389[] = {Value((j_83459 + 260.0))}; invoke(t197388, NM(61), SITE(124710), t197389, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t197390 = P15_83458; ({ const Value t197391[] = {listed({f13756((-1.0), 0.0, x_83460, d_83462, k_83464, b_83461), f13756((-0.8), 0.3, x_83460, d_83462, k_83464, b_83461), f13756((-0.1), 0.5, x_83460, d_83462, k_83464, b_83461), f13756(0.3, (0.42 + (up6_83463 * 0.6)), x_83460, d_83462, k_83464, b_83461), f13756(0.42, (0.55 + up6_83463), x_83460, d_83462, k_83464, b_83461), f13756(0.62, (0.56 + up6_83463), x_83460, d_83462, k_83464, b_83461), f13756(0.8, (0.42 + up6_83463), x_83460, d_83462, k_83464, b_83461), f13756(0.62, (0.3 + (up6_83463 * 0.4)), x_83460, d_83462, k_83464, b_83461), f13756(0.7, 0.0, x_83460, d_83462, k_83464, b_83461)}), ({ const Value t197392 = T6_83456; ({ const Value t197393[] = {({ Value t197394 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t197394, Jmod(j_83459, 3.0)); })}; invoke(t197392, NM(559), SITE(124711), t197393, uint32_t(1)); }); }), Value(less(get(T6_83456, NM(302), SITE(124712)), Value(2.4), 1))}; invoke(t197390, NM(562), SITE(124713), t197391, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 104015
Value w14102(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85445 = c.fn->held_()[0]; const Value K2_85441 = c.fn->held_()[1]; const Value T6_85443 = c.fn->held_()[2];  const Value t202798 = listOf(c[0]); Value a2_85474 = element(t202798, 0.0); Value b_85475 = element(t202798, 1.0); Value e_85476 = c[1]; 
return ({ const Value t202804 = e_85476; !truthy(t202804) ? t202804 : ({ const Value t202799 = P15_85445; ({ const Value t202800[] = {listed({listed({Value((num(a2_85474) - 0.3)), b_85475}), listed({add(a2_85474, Value(0.3)), b_85475}), listed({add(a2_85474, Value((0.04 * std::sin(num(add(Value((num(get(K2_85441, NM(502), SITE(128092))) * 3.0)), e_85476)))))), Value((num(b_85475) - 0.6))})}), ({ const Value t202801 = T6_85443; ({ const Value t202802[] = {({ Value t202803 = G.FRUIT3_3236; element(t202803, Jmod(num(e_85476), 5.0)); })}; invoke(t202801, NM(559), SITE(128093), t202802, uint32_t(1)); }); }), Value(false)}; invoke(t202799, NM(562), SITE(128094), t202800, uint32_t(3)); }); }); });
}
// rainbow 104206
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85612 = c[0]; Value i_85613 = c[1]; Value T6_85614 = c[2]; 
const Value t203286 = T6_85614; needObject(t203286); Value r4_85615 = get(t203286, NM(61), SITE(128357)); Value P15_85616 = ({ const Value t203287[] = {K2_85612, T6_85614, Value((less(({ const Value t203288[] = {Value(1.0)}; call(r4_85615, undefined, t203288, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203287, uint32_t(4)); }); const Value t203289 = K2_85612; needObject(t203289); Value L5_85617 = get(t203289, NM(207), SITE(128358)); double rows6_85618 = 6.0; Value PAL_85619 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_85620 = Value(array());
(void)({ const Value t203290 = P15_85616; ({ const Value t203291[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t203292 = T6_85614; ({ const Value t203293[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t203292, NM(559), SITE(128359), t203293, uint32_t(1)); }); })}; invoke(t203290, NM(747), SITE(128360), t203291, uint32_t(2)); }); });
{ Box* y_85621 = box(Value((rows6_85618 - 1.0)));
for (bool t203294 = false;; t203294 = true) { if (t203294) { y_85621 = box(y_85621->v); (y_85621->v = Value((num(y_85621->v) - 1.0)));
 } if (!less(y_85621->v, Value(0.0), 3)) break;
{
double w_85622 = (38.0 - (num(y_85621->v) * 4.6));
{ Box* a2_85623 = box(Value(((-w_85622) + (2.0 * num(({ const Value t203298[] = {add(y_85621->v, Value(2.0))}; call(r4_85615, undefined, t203298, uint32_t(1)); }))))));
for (bool t203297 = false;; t203297 = true) { if (t203297) { a2_85623 = box(a2_85623->v); (void)(a2_85623->v = ({ Value t203296 = a2_85623->v; add(t203296, Value((5.4 + (1.8 * num(({ const Value t203295[] = {get(i_85613, NM(492), SITE(128361)), y_85621->v, Value(double(i32(num(a2_85623->v)) | i32(0.0)))}; call(G.hash_268, undefined, t203295, uint32_t(3)); })))))); }));
 } if (!less(a2_85623->v, Value((w_85622 - 4.0)), 0)) break;
{
double b_85625 = (({ double t203299 = (num(y_85621->v) * 4.1); (t203299 + (0.8 * num(f14121(1.0, i_85613, y_85621, a2_85623)))); }) - 1.0); double ww_85626 = (4.4 + (1.4 * num(f14121(2.0, i_85613, y_85621, a2_85623)))); double h4_85627 = (less(f14121(3.0, i_85613, y_85621, a2_85623), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t203300 = P15_85616; ({ const Value t203301[] = {a2_85623->v, Value(b_85625), Value(ww_85626), Value(h4_85627), ({ const Value t203302 = T6_85614; ({ const Value t203303[] = {element(PAL_85619, double(i32((num(f14121(4.0, i_85613, y_85621, a2_85623)) * 9.0)) | i32(0.0)))}; invoke(t203302, NM(559), SITE(128362), t203303, uint32_t(1)); }); })}; invoke(t203300, NM(476), SITE(128363), t203301, uint32_t(5)); }); });
if (less(f14121(5.0, i_85613, y_85621, a2_85623), Value(0.6), 0)) {
(void)({ const Value t203304 = P15_85616; ({ const Value t203305[] = {listed({listed({Value((num(a2_85623->v) - 0.4)), Value(((b_85625 + h4_85627) - 0.1))}), listed({add(a2_85623->v, Value(0.5)), Value(((b_85625 + h4_85627) + 1.3))}), listed({Value((num(add(a2_85623->v, Value(ww_85626))) - 0.5)), Value(((b_85625 + h4_85627) + 1.3))}), listed({add(add(a2_85623->v, Value(ww_85626)), Value(0.4)), Value(((b_85625 + h4_85627) - 0.1))})}), ({ const Value t203306 = T6_85614; ({ const Value t203307[] = {({ Value t203308 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t203308, double(i32((num(f14121(6.0, i_85613, y_85621, a2_85623)) * 3.0)) | i32(0.0))); })}; invoke(t203306, NM(559), SITE(128364), t203307, uint32_t(1)); }); })}; invoke(t203304, NM(562), SITE(128365), t203305, uint32_t(2)); }); });
} else {
(void)({ const Value t203309 = P15_85616; ({ const Value t203310[] = {Value((num(a2_85623->v) - 0.1)), Value((b_85625 + h4_85627)), Value((ww_85626 + 0.2)), Value(0.4), ({ const Value t203311 = T6_85614; ({ const Value t203312[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t203311, NM(559), SITE(128366), t203312, uint32_t(1)); }); })}; invoke(t203309, NM(476), SITE(128367), t203310, uint32_t(5)); }); });
}
(void)({ const Value t203313 = P15_85616; ({ const Value t203314[] = {add(a2_85623->v, Value(0.6)), Value(((b_85625 + 0.5) + ((h4_85627 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t203315[] = {K2_85612, f14121(7.0, i_85613, y_85621, a2_85623), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203315, uint32_t(3)); })}; invoke(t203313, NM(476), SITE(128368), t203314, uint32_t(5)); }); });
(void)({ const Value t203316 = P15_85616; ({ const Value t203317[] = {Value((num(add(a2_85623->v, Value(ww_85626))) - 1.8)), Value((b_85625 + 0.5)), Value(1.0), Value(((h4_85627 > 4.0) ? 1.2 : 1.9)), ({ const Value t203318[] = {K2_85612, f14121(8.0, i_85613, y_85621, a2_85623), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203318, uint32_t(3)); })}; invoke(t203316, NM(476), SITE(128369), t203317, uint32_t(5)); }); });
if (less(f14121(9.0, i_85613, y_85621, a2_85623), Value(0.16), 0)) {
(void)({ const Value t203319 = P15_85616; ({ const Value t203320[] = {({ const Value t203321[] = {Value(double(i32((num(a2_85623->v) * 3.0)) | i32(0.0))), add(add(a2_85623->v, Value(ww_85626)), Value(0.6)), Value((b_85625 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203321, uint32_t(7)); }), ({ const Value t203322 = T6_85614; ({ const Value t203323[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t203322, NM(559), SITE(128370), t203323, uint32_t(1)); }); })}; invoke(t203319, NM(562), SITE(128371), t203320, uint32_t(2)); }); });
}
if (less(f14121(10.0, i_85613, y_85621, a2_85623), Value(0.3), 0)) {
(void)({ const Value t203324 = l_85620; ({ const Value t203325[] = {listed({add(a2_85623->v, Value((ww_85626 * 0.5))), Value(((b_85625 + h4_85627) - 0.4))})}; invoke(t203324, NM(2), SITE(128372), t203325, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203326 = P15_85616; ({ const Value t203327[] = {listed({listed({listed({Value(((-3.0) + (num(y_85621->v) * 0.8))), Value(((num(y_85621->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_85621->v) * 0.8))), Value(((num(y_85621->v) * 4.1) + 2.1))})})}), ({ const Value t203328 = T6_85614; ({ const Value t203329[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t203328, NM(559), SITE(128373), t203329, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_85614, NM(302), SITE(128374))))))}; invoke(t203326, NM(210), SITE(128375), t203327, uint32_t(3)); }); });
}
} }
if (less(get(L5_85617, NM(65), SITE(128376)), Value(0.01), 1)) {
(void)({ const Value t203330[] = {K2_85612, P15_85616, l_85620, G.WARM16_3251, Value(0.9), Value(2.4)}; call(G.lampRow_3234, undefined, t203330, uint32_t(6)); });
}
return undefined;
}
// function 104274
Value w14127(const Call& c) { (void)c;   const Value K2_85651 = c.fn->held_()[0]; const Value i_85652 = c.fn->held_()[1];  Value X_85665 = c[0]; 
return ({ const Value t203473 = get(K2_85651, NM(104), SITE(128448)); ({ const Value t203474[] = {X_85665, get(i_85652, NM(493), SITE(128449))}; invoke(t203473, NM(81), SITE(128450), t203474, uint32_t(2)); }); });
}
// lot 105387
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86305 = c[0]; Value i_86306 = c[1]; 
Value own9_86308 = f14211(i_86306, raw_86305);
if (!truthy(double(i32(num(i_86306)) & i32(1.0)))) {
return ({ const Value t205105[] = {i_86306}; call(raw_86305, undefined, t205105, uint32_t(1)); });
}
Value by3_86309 = listed({f14211(Value((num(i_86306) - 1.0)), raw_86305), f14211(add(i_86306, Value(1.0)), raw_86305)});
Value k_86310 = own9_86308;
while (truthy(({ const Value t205106 = by3_86309; ({ const Value t205107[] = {k_86310}; invoke(t205106, NM(443), SITE(129447), t205107, uint32_t(1)); }); }))) {
(void)(k_86310 = Value(Jmod(num(add(k_86310, Value(1.0))), 6.0)));
}
return (equal(k_86310, own9_86308) ? ({ const Value t205108[] = {i_86306}; call(raw_86305, undefined, t205108, uint32_t(1)); }) : Value((num(({ Value t205109 = G.LOTS2_3311; element(t205109, k_86310); })) - 0.03)));
}
// by 106476
Value w14315(const Call& c) { (void)c;     Value dry6_87028 = c[0]; Value wet7_87029 = c[1]; Value t207325 = c[2]; if (t207325.undef()) t207325 = Value(1.0); Value most2_87030 = t207325; 
return Value(function(w14316, "", 1, {dry6_87028, wet7_87029, most2_87030}, 2));
}
// liveoak 109308
Value w14532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208602[] = {Value(5.0), ({ const Value t208603[] = {G.liveoak_3431}; call(G.mid3_3204, undefined, t208603, uint32_t(1)); })}; call(G.set7_3181, undefined, t208602, uint32_t(2)); });
}
// citrustower 110271
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88151 = c[0]; Value i_88152 = c[1]; Value T6_88153 = c[2]; 
Value P15_88154 = ({ const Value t210107[] = {K2_88151, i_88152, T6_88153}; call(G.begin_3421, undefined, t210107, uint32_t(3)); }); Value q2_88155 = ({ const Value t210108 = T6_88153; ({ const Value t210109[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210108, NM(559), SITE(132336), t210109, uint32_t(1)); }); });
(void)({ const Value t210110 = P15_88154; ({ const Value t210111[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t210112 = T6_88153; ({ const Value t210113[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t210112, NM(559), SITE(132337), t210113, uint32_t(1)); }); })}; invoke(t210110, NM(476), SITE(132338), t210111, uint32_t(5)); }); });
(void)({ const Value t210114 = P15_88154; ({ const Value t210115[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88155}; invoke(t210114, NM(476), SITE(132339), t210115, uint32_t(5)); }); });
(void)({ const Value t210116 = P15_88154; ({ const Value t210117[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t210118 = T6_88153; ({ const Value t210119[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t210118, NM(559), SITE(132340), t210119, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88154, NM(302), SITE(132341))))))}; invoke(t210116, NM(210), SITE(132342), t210117, uint32_t(3)); }); });
(void)({ const Value t210120 = P15_88154; ({ const Value t210121[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t210122 = T6_88153; ({ const Value t210123[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t210122, NM(559), SITE(132343), t210123, uint32_t(1)); }); })}; invoke(t210120, NM(476), SITE(132344), t210121, uint32_t(5)); }); });
(void)({ const Value t210124 = P15_88154; ({ const Value t210125[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88155}; invoke(t210124, NM(476), SITE(132345), t210125, uint32_t(5)); }); });
(void)({ const Value t210126 = P15_88154; ({ const Value t210127[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t210126, NM(210), SITE(132346), t210127, uint32_t(1)); }); });
(void)({ const Value t210128[] = {K2_88151, P15_88154, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88151, NM(502), SITE(132347))) * 2.0)))))}; call(G.lampRow_3234, undefined, t210128, uint32_t(5)); });
(void)({ const Value t210129[] = {K2_88151, P15_88154, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210129, uint32_t(4)); });
return undefined;
}
// function 114605
Value w14960(const Call& c) { (void)c;     Value e_90307 = c[0]; 
return Value(less(get(e_90307, NM(65), SITE(135969)), Value(0.9), 0));
}
// species 114646
Value w14961(const Call& c) { (void)c;     Value r4_90308 = c[0]; 
return (less(r4_90308, Value(0.7), 0) ? listed({TX(2241), Value(11.0), Value(18.0)}) : (less(r4_90308, Value(0.86), 0) ? listed({TX(13511), Value(14.0), Value(22.0)}) : listed({TX(2247), Value(6.0), Value(10.0)})));
}
// place3 114960
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value g_90346 = c[0]; Value t_90347 = c[1]; 
double q2_90348 = (num(t_90347) - num(get(g_90346, NM(174), SITE(136024))));
return listed({({ Value t216411 = get(g_90346, NM(477), SITE(136025)); add(t216411, Value((num(get(g_90346, NM(7), SITE(136026))) * q2_90348))); }), Value(Jmax(0.0, ({ double t216412 = (num(get(g_90346, NM(8), SITE(136027))) * q2_90348); (t216412 - (((G.G9_3577 / 2.0) * q2_90348) * q2_90348)); })))});
}
// man4 116049
Value f15098(Value x_90969, Value y_90970, double a2_90971, Value B14_90957, Value F6_90967) { if (missing(a2_90971)) a2_90971 = 0.0; 
(void)({ const Value t217576 = B14_90957; ({ const Value t217577[] = {x_90969, add(y_90970, Value(1.5)), Value(0.14), F6_90967}; invoke(t217576, NM(349), SITE(136617), t217577, uint32_t(4)); }); });
(void)({ const Value t217578 = B14_90957; ({ const Value t217579[] = {listed({listed({x_90969, add(y_90970, Value(1.35))}), listed({add(x_90969, Value((a2_90971 * 0.2))), add(y_90970, Value(0.7))})}), F6_90967, Value(0.26)}; invoke(t217578, NM(49), SITE(136618), t217579, uint32_t(3)); }); });
(void)({ const Value t217580 = B14_90957; ({ const Value t217581[] = {listed({listed({add(x_90969, Value((a2_90971 * 0.2))), add(y_90970, Value(0.7))}), listed({Value((num(x_90969) - 0.2)), y_90970})}), F6_90967, Value(0.13)}; invoke(t217580, NM(49), SITE(136619), t217581, uint32_t(3)); }); });
(void)({ const Value t217582 = B14_90957; ({ const Value t217583[] = {listed({listed({add(x_90969, Value((a2_90971 * 0.2))), add(y_90970, Value(0.7))}), listed({add(x_90969, Value(0.25)), add(y_90970, Value(0.05))})}), F6_90967, Value(0.13)}; invoke(t217582, NM(49), SITE(136620), t217583, uint32_t(3)); }); });
(void)({ const Value t217584 = B14_90957; ({ const Value t217585[] = {listed({listed({x_90969, add(y_90970, Value(1.25))}), listed({add(x_90969, Value(0.45)), add(add(y_90970, Value(1.5)), Value((a2_90971 * 0.2)))})}), F6_90967, Value(0.1)}; invoke(t217584, NM(49), SITE(136621), t217585, uint32_t(3)); }); });
return undefined;
}
// tower 116245
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91058 = c[0]; 
for (Walk t217803(listed({Value((-0.7)), Value(0.7)})); t217803.next();) { Value x_91059 = t217803.now();
(void)({ const Value t217804 = B14_91058; ({ const Value t217805[] = {listed({listed({x_91059, Value(0.0)}), listed({Value((num(x_91059) * 0.8)), Value(7.4)})}), G.WHITE19_3644, Value(0.14)}; invoke(t217804, NM(49), SITE(136707), t217805, uint32_t(3)); }); });
}
{ double y_91060 = 0.4;
for (; (y_91060 < 7.2); (void)(y_91060 = (y_91060 + 0.4))) {
(void)({ const Value t217807 = B14_91058; ({ const Value t217808[] = {listed({listed({Value((-0.7)), Value(y_91060)}), listed({Value(0.7), Value(y_91060)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t217807, NM(49), SITE(136708), t217808, uint32_t(3)); }); });
} }
(void)({ const Value t217809 = B14_91058; ({ const Value t217810[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t217809, NM(476), SITE(136709), t217810, uint32_t(5)); }); });
(void)({ const Value t217811 = B14_91058; ({ const Value t217812[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217811, NM(49), SITE(136710), t217812, uint32_t(3)); }); });
(void)({ const Value t217813 = B14_91058; ({ const Value t217814[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217813, NM(49), SITE(136711), t217814, uint32_t(3)); }); });
return undefined;
}
// sketch 116563
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91223 = c[0]; 
(void)({ const Value t218249 = E2_91223; ({ const Value t218250[] = {TX(13598), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218249, NM(716), SITE(137037), t218250, uint32_t(5)); }); });
if (less(get(E2_91223, NM(1132), SITE(137038)), Value(0.3), 1)) {
{
(void)({ const Value t218251 = get(E2_91223, NM(876), SITE(137039)); ({ const Value t218252[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t218253 = E2_91223; ({ const Value t218254[] = {G.POST2_3664}; invoke(t218253, NM(178), SITE(137040), t218254, uint32_t(1)); }); }), Value(true)}; invoke(t218251, NM(476), SITE(137041), t218252, uint32_t(6)); }); });
(void)({ const Value t218255 = E2_91223; ({ const Value t218256[] = {Value(1.0), Value((-1.05)), made(SHAPE(2146), {TX(1376), Value(1.0), Value(0.0)})}; invoke(t218255, NM(425), SITE(137042), t218256, uint32_t(3)); }); });
}
}
return undefined;
}
// function 117492
Value w15226(const Call& c) { (void)c;   const Value K2_91382 = c.fn->held_()[0]; const Value U2_91384 = c.fn->held_()[1];  Value q2_91388 = c[0]; 
return ({ const Value t218506 = K2_91382; ({ const Value t218507[] = {({ const Value t218508 = U2_91384; ({ const Value t218509[] = {q2_91388}; invoke(t218508, NM(876), SITE(137230), t218509, uint32_t(1)); }); })}; invoke(t218506, NM(555), SITE(137231), t218507, uint32_t(1)); }); });
}
// hx6 120480
Value w15375(const Call& c) { (void)c;     Value v_92119 = c[0]; 
return (equal(Value(kindOf(v_92119)), TX(523)) ? ({ const Value t220478 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t220479[] = {Value(function(w15376, "", 1, {v_92119}, 2))}; invoke(t220478, NM(16), SITE(138360), t220479, uint32_t(1)); }); }) : v_92119);
}
// flat9 121467
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value X_92557 = c[0]; Value z_92558 = c[1]; Value base11_92559 = c[2]; Value k_92560 = c[3]; Value sd_92561 = c[4]; 
Value n3_92562 = ({ const Value t221597[] = {sd_92561, k_92560, X_92557, Value(((num(z_92558) * 0.42) + 230.0)), Value(((num(z_92558) * 0.15) + 70.0)), Value(((num(z_92558) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221597, uint32_t(6)); });
return Value(({ double t221604 = ({ double t221600 = ({ double t221599 = (num(base11_92559) - 0.3); (t221599 - (2.5 * num(({ const Value t221598[] = {z_92558, Value(70.0), Value(200.0)}; call(G.ease_267, undefined, t221598, uint32_t(3)); })))); }); (t221600 + ((Jmin(num(z_92558), 1600.0) * 0.006) * num(n3_92562))); }); (t221604 + (less(z_92558, Value(3000.0), 1) ? ({ double t221603 = (num(z_92558) * 0.05); (t221603 * num(({ const Value t221601[] = {({ const Value t221602[] = {n3_92562, Value((-0.3)), Value(0.7)}; call(G.ease_267, undefined, t221602, uint32_t(3)); })}; call(G.S18_3868, undefined, t221601, uint32_t(1)); }))); }) : 0.0)); }));
}
// newyear 121745
Value w15477(const Call& c) { (void)c;     Value d_92624 = c[0]; 
return Value((less(d_92624, Value(361.0), 1) || less(d_92624, Value(8.0), 0)));
}
// function 121944
Value w15506(const Call& c) { (void)c;   const Value x_92810 = c.fn->held_()[0]; const Value w_92812 = c.fn->held_()[1]; const Value y_92811 = c.fn->held_()[2]; const Value h4_92813 = c.fn->held_()[3];  Value u_92820 = c[0]; 
return listed({listed({Value((num(x_92810) - ({ double t222046 = (num(w_92812) * 0.5); (t222046 * std::sqrt((1.0 - (((4.0 * num(u_92820)) * num(u_92820)) * 0.9)))); }))), add(y_92811, Value((num(u_92820) * num(h4_92813))))}), listed({add(x_92810, Value(({ double t222047 = (num(w_92812) * 0.5); (t222047 * std::sqrt((1.0 - (((4.0 * num(u_92820)) * num(u_92820)) * 0.9)))); }))), add(y_92811, Value((num(u_92820) * num(h4_92813))))})});
}
// bays 123865
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93325 = c[0]; Value P15_93326 = c[1]; Value x_93327 = c[2]; Value w_93328 = c[3]; Value b_93329 = c[4]; Value h4_93330 = c[5]; Value n3_93331 = c[6]; Value red_93332 = c[7]; Value s2_93333 = c[8]; Value t222813 = c[9]; if (t222813.undef()) t222813 = Value(1.0); Value open11_93334 = t222813; 
Value f3_93335 = ({ const Value t222814[] = {K2_93325}; call(G.near6_3171, undefined, t222814, uint32_t(1)); }); Value wood5_93336 = ({ const Value t222815[] = {(truthy(red_93332) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_93335, undefined, t222815, uint32_t(1)); }); double W9_93337 = (num(w_93328) / num(n3_93331));
(void)({ const Value t222816 = P15_93326; ({ const Value t222817[] = {Value((num(x_93327) - (num(w_93328) / 2.0))), b_93329, w_93328, h4_93330, ({ const Value t222818[] = {G.PLASTER4_4002}; call(f3_93335, undefined, t222818, uint32_t(1)); })}; invoke(t222816, NM(476), SITE(139590), t222817, uint32_t(5)); }); });
{ double e_93338 = 0.0;
for (; less(Value(e_93338), n3_93331, 0); (e_93338 = (e_93338 + 1.0))) {
{
double a2_93339 = ({ double t222820 = (num(x_93327) - (num(w_93328) / 2.0)); (t222820 + (e_93338 * W9_93337)); }); bool mid6_93340 = less(Value(std::fabs(({ double t222821 = e_93338; (t222821 - ((num(n3_93331) - 1.0) / 2.0)); }))), open11_93334, 2);
if (mid6_93340) {
(void)({ const Value t222822[] = {K2_93325, P15_93326, Value((a2_93339 + 0.1)), b_93329, Value((W9_93337 - 0.2)), Value((num(h4_93330) * 0.72)), Value(4.0), s2_93333, wood5_93336}; call(G.shoji_4004, undefined, t222822, uint32_t(9)); });
} else {
{
(void)({ const Value t222823 = P15_93326; ({ const Value t222824[] = {Value((a2_93339 + 0.1)), b_93329, Value((W9_93337 - 0.2)), Value((num(h4_93330) * 0.34)), ({ const Value t222825[] = {(truthy(red_93332) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93335, undefined, t222825, uint32_t(1)); })}; invoke(t222823, NM(476), SITE(139591), t222824, uint32_t(5)); }); });
if (less(get(P15_93326, NM(302), SITE(139592)), Value(3.0), 1)) {
(void)({ const Value t222826 = P15_93326; ({ const Value t222827[] = {({ const Value t222828 = global(NM(122), SITE(139593)); ({ const Value t222829[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15608, "", 2, {Value(a2_93339), Value(W9_93337), b_93329, h4_93330}, 2))}; invoke(t222828, NM(123), SITE(139594), t222829, uint32_t(2)); }); }), ({ const Value t222830[] = {(truthy(red_93332) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93335, undefined, t222830, uint32_t(1)); }), Value(1.0)}; invoke(t222826, NM(210), SITE(139595), t222827, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t222831 = P15_93326; ({ const Value t222832[] = {({ const Value t222833 = global(NM(122), SITE(139596)); ({ const Value t222834[] = {made(SHAPE(6), {add(n3_93331, Value(1.0))}), Value(function(w15609, "", 2, {x_93327, w_93328, Value(W9_93337), b_93329, h4_93330}, 2))}; invoke(t222833, NM(123), SITE(139597), t222834, uint32_t(2)); }); }), wood5_93336, Value(Jmax(1.2, (0.34 * num(get(P15_93326, NM(302), SITE(139598))))))}; invoke(t222831, NM(210), SITE(139599), t222832, uint32_t(3)); }); });
(void)({ const Value t222835 = P15_93326; ({ const Value t222836[] = {Value(((num(x_93327) - (num(w_93328) / 2.0)) - 0.2)), add(b_93329, Value((num(h4_93330) * 0.74))), add(w_93328, Value(0.4)), Value(0.26), wood5_93336, Value(false)}; invoke(t222835, NM(476), SITE(139600), t222836, uint32_t(6)); }); });
(void)({ const Value t222837 = P15_93326; ({ const Value t222838[] = {Value(((num(x_93327) - (num(w_93328) / 2.0)) - 0.2)), Value((num(add(b_93329, h4_93330)) - 0.3)), add(w_93328, Value(0.4)), Value(0.3), wood5_93336, Value(false)}; invoke(t222837, NM(476), SITE(139601), t222838, uint32_t(6)); }); });
return undefined;
}
// at10 124130
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93368 = c[0]; Value T6_93369 = c[1]; 
(void)({ const double t222901 = 0.9; set(get(K2_93368, NM(186), SITE(139622)), NM(290), Value(t222901), SITE(139623)); t222901; });
return ({ const Value t222902[] = {K2_93368, get(T6_93369, NM(477), SITE(139624)), add(get(T6_93369, NM(8), SITE(139625)), Value(1.0)), get(T6_93369, NM(302), SITE(139626)), get(T6_93369, NM(49), SITE(139627))}; call(G.pen6_3895, undefined, t222902, uint32_t(5)); });
}
// kannon 125035
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93628 = c[0]; Value i_93629 = c[1]; Value T6_93630 = c[2]; 
(void)({ const double t223545 = 0.9; set(get(K2_93628, NM(186), SITE(139968)), NM(290), Value(t223545), SITE(139969)); t223545; });
Value P15_93631 = ({ const Value t223546[] = {K2_93628, get(T6_93630, NM(477), SITE(139970)), add(get(T6_93630, NM(8), SITE(139971)), Value(1.0)), Value((num(get(T6_93630, NM(302), SITE(139972))) * 0.46)), get(T6_93630, NM(49), SITE(139973))}; call(G.pen6_3895, undefined, t223546, uint32_t(5)); }); Value q2_93632 = ({ const Value t223547 = T6_93630; ({ const Value t223548[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t223547, NM(559), SITE(139974), t223548, uint32_t(1)); }); }); Value dk_93633 = ({ const Value t223549 = T6_93630; ({ const Value t223550[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t223549, NM(559), SITE(139975), t223550, uint32_t(1)); }); }); double k_93634 = 0.62;

(void)({ const Value t223551 = P15_93631; ({ const Value t223552[] = {Value(f15648((-14.0), k_93634)), Value(0.0), Value(f15648(28.0, k_93634)), Value(6.0), ({ const Value t223553 = T6_93630; ({ const Value t223554[] = {G.CONC2_4028}; invoke(t223553, NM(559), SITE(139976), t223554, uint32_t(1)); }); })}; invoke(t223551, NM(476), SITE(139977), t223552, uint32_t(5)); }); });
(void)({ const Value t223555 = P15_93631; ({ const Value t223556[] = {listed({listed({Value(f15648((-11.0), k_93634)), Value(6.0)}), listed({Value(f15648((-13.0), k_93634)), Value(34.0), Value(f15648((-10.0), k_93634)), Value(52.0)}), listed({Value(f15648((-12.0), k_93634)), Value(66.0), Value(f15648((-7.0), k_93634)), Value(72.0)}), listed({Value(f15648((-5.0), k_93634)), Value(74.0), Value(f15648((-4.0), k_93634)), Value(76.0)}), listed({Value(f15648((-6.4), k_93634)), Value(82.0), Value(f15648((-4.0), k_93634)), Value(90.0)}), listed({Value(f15648(0.0, k_93634)), Value(97.0), Value(f15648(4.0, k_93634)), Value(90.0)}), listed({Value(f15648(6.4, k_93634)), Value(82.0), Value(f15648(4.0, k_93634)), Value(76.0)}), listed({Value(f15648(5.0, k_93634)), Value(74.0), Value(f15648(7.0, k_93634)), Value(72.0)}), listed({Value(f15648(12.0, k_93634)), Value(66.0), Value(f15648(10.0, k_93634)), Value(52.0)}), listed({Value(f15648(13.0, k_93634)), Value(34.0), Value(f15648(11.0, k_93634)), Value(6.0)})}), q2_93632}; invoke(t223555, NM(747), SITE(139978), t223556, uint32_t(2)); }); });
(void)({ const Value t223557 = P15_93631; ({ const Value t223558[] = {listed({listed({listed({Value(f15648((-7.0), k_93634)), Value(60.0)}), listed({Value(f15648((-3.0), k_93634)), Value(40.0)}), listed({Value(f15648((-4.0), k_93634)), Value(8.0)})}), listed({listed({Value(f15648(7.0, k_93634)), Value(60.0)}), listed({Value(f15648(3.0, k_93634)), Value(40.0)}), listed({Value(f15648(5.0, k_93634)), Value(8.0)})}), listed({listed({Value(f15648((-6.0), k_93634)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15648(6.0, k_93634)), Value(66.0)})}), listed({listed({Value(f15648((-3.0), k_93634)), Value(82.0)}), listed({Value(f15648(3.0, k_93634)), Value(82.0)})})}), dk_93633, Value(1.0)}; invoke(t223557, NM(210), SITE(139979), t223558, uint32_t(3)); }); });
(void)({ const Value t223559 = P15_93631; ({ const Value t223560[] = {listed({listed({Value(f15648((-3.6), k_93634)), Value(85.0)}), listed({Value(f15648((-3.4), k_93634)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15648(3.4, k_93634)), Value(79.4), Value(f15648(3.6, k_93634)), Value(85.0)}), listed({Value(f15648(2.6, k_93634)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15648((-2.6), k_93634)), Value(89.6), Value(f15648((-3.6), k_93634)), Value(85.0)})}), ({ const Value t223561 = T6_93630; ({ const Value t223562[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t223561, NM(559), SITE(139980), t223562, uint32_t(1)); }); }), Value(false)}; invoke(t223559, NM(747), SITE(139981), t223560, uint32_t(3)); }); });
if (less(get(P15_93631, NM(302), SITE(139982)), Value(0.5), 1)) {
{
for (Walk t223563(listed({Value((-1.0)), Value(1.0)})); t223563.next();) { Value d_93637 = t223563.now();
(void)({ const Value t223564 = P15_93631; ({ const Value t223565[] = {listed({listed({Value((num(d_93637) * f15648(0.8, k_93634))), Value(85.2)}), listed({Value((num(d_93637) * f15648(1.7, k_93634))), Value(84.7), Value((num(d_93637) * f15648(2.6, k_93634))), Value(85.2)})}), null, dk_93633}; invoke(t223564, NM(747), SITE(139983), t223565, uint32_t(3)); }); });
}
(void)({ const Value t223566 = P15_93631; ({ const Value t223567[] = {listed({listed({Value(f15648((-0.9), k_93634)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15648(0.9, k_93634)), Value(81.4)})}), null, dk_93633}; invoke(t223566, NM(747), SITE(139984), t223567, uint32_t(3)); }); });
(void)({ const Value t223568 = P15_93631; ({ const Value t223569[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15648(0.3, k_93634)), Value(83.0)}), listed({Value(f15648((-0.3), k_93634)), Value(82.8)})})}), dk_93633, Value(0.8)}; invoke(t223568, NM(210), SITE(139985), t223569, uint32_t(3)); }); });
}
}
(void)({ const Value t223570 = P15_93631; ({ const Value t223571[] = {listed({listed({Value(f15648((-3.2), k_93634)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15648(3.2, k_93634)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15648((-3.2), k_93634)), Value(89.6)})}), dk_93633, Value(false)}; invoke(t223570, NM(747), SITE(139986), t223571, uint32_t(3)); }); });
(void)({ const Value t223572 = P15_93631; ({ const Value t223573[] = {listed({listed({Value(f15648((-3.0), k_93634)), Value(60.0)}), listed({Value(f15648((-1.4), k_93634)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15648(1.4, k_93634)), Value(63.6), Value(f15648(3.0, k_93634)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15648((-3.0), k_93634)), Value(60.0)})}), q2_93632}; invoke(t223572, NM(747), SITE(139987), t223573, uint32_t(2)); }); });
if (less(({ const Value t223574[] = {K2_93628}; call(G.eve3_3904, undefined, t223574, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223575[] = {K2_93628, P15_93631, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t223575, uint32_t(8)); });
}
return undefined;
}
// band5 125811
Value w15719(const Call& c) { (void)c;     Value K2_94183 = c[0]; Value a2_94184 = c[1]; Value b_94185 = c[2]; Value z_94186 = c[3]; Value h0_94187 = c[4]; Value h1_94188 = c[5]; Value col_94189 = c[6]; 
const Value t225199 = K2_94183; needObject(t225199); Value c2_94190 = get(t225199, NM(186), SITE(140809)); Value PX_94191 = get(t225199, NM(592), SITE(140810)); Value PY_94192 = get(t225199, NM(593), SITE(140811)); Value world_94193 = get(t225199, NM(500), SITE(140812));
(void)({ const Value t225200 = c2_94190; invoke(t225200, NM(119), SITE(140813), nullptr, uint32_t(0)); });
{ Value X_94194 = a2_94184;
for (; less(X_94194, b_94185, 2); (void)(X_94194 = add(X_94194, Value(10.0)))) {
(void)({ const Value t225202 = c2_94190; ({ const Value t225203[] = {({ const Value t225204[] = {X_94194, z_94186}; call(PX_94191, undefined, t225204, uint32_t(2)); }), ({ const Value t225205[] = {add(({ const Value t225206 = world_94193; ({ const Value t225207[] = {X_94194}; invoke(t225206, NM(42), SITE(140814), t225207, uint32_t(1)); }); }), h1_94188), z_94186}; call(PY_94192, undefined, t225205, uint32_t(2)); })}; invoke(t225202, NM(276), SITE(140815), t225203, uint32_t(2)); }); });
} }
(void)({ const Value t225208 = c2_94190; ({ const Value t225209[] = {({ const Value t225210[] = {b_94185, z_94186}; call(PX_94191, undefined, t225210, uint32_t(2)); }), ({ const Value t225211[] = {add(({ const Value t225212 = world_94193; ({ const Value t225213[] = {b_94185}; invoke(t225212, NM(42), SITE(140816), t225213, uint32_t(1)); }); }), h1_94188), z_94186}; call(PY_94192, undefined, t225211, uint32_t(2)); })}; invoke(t225208, NM(276), SITE(140817), t225209, uint32_t(2)); }); });
{ Value X_94195 = b_94185;
for (; less(X_94195, a2_94184, 3); (void)(X_94195 = Value((num(X_94195) - 10.0)))) {
(void)({ const Value t225215 = c2_94190; ({ const Value t225216[] = {({ const Value t225217[] = {X_94195, z_94186}; call(PX_94191, undefined, t225217, uint32_t(2)); }), ({ const Value t225218[] = {add(({ const Value t225219 = world_94193; ({ const Value t225220[] = {X_94195}; invoke(t225219, NM(42), SITE(140818), t225220, uint32_t(1)); }); }), h0_94187), z_94186}; call(PY_94192, undefined, t225218, uint32_t(2)); })}; invoke(t225215, NM(276), SITE(140819), t225216, uint32_t(2)); }); });
} }
(void)({ const Value t225221 = c2_94190; ({ const Value t225222[] = {({ const Value t225223[] = {a2_94184, z_94186}; call(PX_94191, undefined, t225223, uint32_t(2)); }), ({ const Value t225224[] = {add(({ const Value t225225 = world_94193; ({ const Value t225226[] = {a2_94184}; invoke(t225225, NM(42), SITE(140820), t225226, uint32_t(1)); }); }), h0_94187), z_94186}; call(PY_94192, undefined, t225224, uint32_t(2)); })}; invoke(t225221, NM(276), SITE(140821), t225222, uint32_t(2)); }); });
(void)({ const Value t225227 = c2_94190; invoke(t225227, NM(277), SITE(140822), nullptr, uint32_t(0)); });
(void)({ const Value t225228 = col_94189; set(c2_94190, NM(27), t225228, SITE(140823)); t225228; });
(void)({ const Value t225229 = c2_94190; invoke(t225229, NM(204), SITE(140824), nullptr, uint32_t(0)); });
return undefined;
}
// mirror 126149
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94324 = c[0]; Value q2_94325 = c[1]; Value T6_94326 = c[2]; 
Value P15_94327 = ({ const Value t225516[] = {K2_94324, T6_94326}; call(G.at11_4051, undefined, t225516, uint32_t(2)); }); Value f3_94328 = ({ const Value t225517[] = {K2_94324}; call(G.near6_3171, undefined, t225517, uint32_t(1)); }); Value o_94329 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94330 = (less(({ const Value t225518 = T6_94326; ({ const Value t225519[] = {Value(1.0)}; invoke(t225518, NM(61), SITE(140973), t225519, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t225520 = P15_94327; ({ const Value t225521[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t225522[] = {o_94329}; call(f3_94328, undefined, t225522, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94327, NM(302), SITE(140974))))))}; invoke(t225520, NM(210), SITE(140975), t225521, uint32_t(3)); }); });
{ double e_94331 = 0.0;
for (; (e_94331 < two11_94330); (e_94331 = (e_94331 + 1.0))) {
{
double a2_94332 = ((two11_94330 == 1.0) ? 0.0 : (truthy(e_94331) ? 0.42 : (-0.42)));
(void)({ const Value t225524 = P15_94327; ({ const Value t225525[] = {Value(a2_94332), Value(2.9), Value(0.42), ({ const Value t225526[] = {o_94329}; call(f3_94328, undefined, t225526, uint32_t(1)); })}; invoke(t225524, NM(349), SITE(140976), t225525, uint32_t(4)); }); });
(void)({ const Value t225527 = P15_94327; ({ const Value t225528[] = {Value(a2_94332), Value(2.9), Value(0.35), ({ const Value t225529 = K2_94324; ({ const Value t225530[] = {({ const Value t225531 = K2_94324; ({ const Value t225532[] = {get(get(K2_94324, NM(207), SITE(140977)), NM(579), SITE(140978)), ({ const Value t225533 = get(K2_94324, NM(207), SITE(140979)); ({ const Value t225534[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t225533, NM(193), SITE(140980), t225534, uint32_t(1)); }); }), Value(0.4)}; invoke(t225531, NM(556), SITE(140981), t225532, uint32_t(3)); }); })}; invoke(t225529, NM(555), SITE(140982), t225530, uint32_t(1)); }); }), Value(false)}; invoke(t225527, NM(349), SITE(140983), t225528, uint32_t(5)); }); });
(void)({ const Value t225535 = P15_94327; ({ const Value t225536[] = {listed({listed({Value((a2_94332 - 0.33)), Value(2.8)}), listed({Value((a2_94332 + 0.33)), Value(2.86)}), listed({Value((a2_94332 + 0.2)), Value(2.62)}), listed({Value((a2_94332 - 0.2)), Value(2.6)})}), ({ const Value t225537 = K2_94324; ({ const Value t225538[] = {({ const Value t225539 = K2_94324; ({ const Value t225540[] = {get(get(K2_94324, NM(207), SITE(140984)), NM(104), SITE(140985)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t225539, NM(556), SITE(140986), t225540, uint32_t(3)); }); })}; invoke(t225537, NM(555), SITE(140987), t225538, uint32_t(1)); }); }), Value(false)}; invoke(t225535, NM(562), SITE(140988), t225536, uint32_t(3)); }); });
}
} }
(void)({ const Value t225541 = P15_94327; ({ const Value t225542[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t225543[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94328, undefined, t225543, uint32_t(1)); })}; invoke(t225541, NM(476), SITE(140989), t225542, uint32_t(5)); }); });
return undefined;
}
// N35 127498
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95156 = c[0]; Value k_95157 = c[1]; Value X_95158 = c[2]; Value a2_95159 = c[3]; Value b_95160 = c[4]; Value c2_95161 = c[5]; 
return Value(({ double t227877 = ({ double t227875 = (num(({ const Value t227873[] = {sd_95156, k_95157, Value((num(X_95158) / num(a2_95159)))}; call(G.noise_269, undefined, t227873, uint32_t(3)); })) * 0.6); (t227875 + (num(({ const Value t227874[] = {sd_95156, add(k_95157, Value(40.0)), Value((num(X_95158) / num(b_95160)))}; call(G.noise_269, undefined, t227874, uint32_t(3)); })) * 0.27)); }); (t227877 + (num(({ const Value t227876[] = {sd_95156, add(k_95157, Value(80.0)), Value((num(X_95158) / num(c2_95161)))}; call(G.noise_269, undefined, t227876, uint32_t(3)); })) * 0.13)); }));
}
// true 128271
Value w15935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95309 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142385)), NM(3372), SITE(142386)))) {
return ({ const Value t228049[] = {get(get(self, NM(4), SITE(142387)), NM(3372), SITE(142388)), s2_95309}; call(G.curved_4150, undefined, t228049, uint32_t(2)); });
}
if (({ Value t228050 = get(get(self, NM(4), SITE(142389)), NM(707), SITE(142390)); !equal(t228050, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142391)), NM(707), SITE(142392));
}
Value c2_95310 = ({ const Value t228051 = get(self, NM(4), SITE(142393)); ({ const Value t228052[] = {s2_95309}; invoke(t228051, NM(480), SITE(142394), t228052, uint32_t(1)); }); });
return element(({ const Value t228053 = c2_95310; ({ const Value t228054[] = {Value((num(s2_95309) - num(get(c2_95310, NM(486), SITE(142395)))))}; invoke(t228053, NM(708), SITE(142396), t228054, uint32_t(1)); }); }), 1.0);
}
// sheet 128566
Value w15966(const Call& c) { (void)c;     Value w_95492 = c[0]; Value h4_95493 = c[1]; 
Value k_95494 = ({ const Value t228485 = global(NM(5), SITE(142670)); ({ const Value t228486[] = {TX(19)}; invoke(t228485, NM(41), SITE(142671), t228486, uint32_t(1)); }); });
(void)({ const Value t228487 = w_95492; set(k_95494, NM(29), t228487, SITE(142672)); t228487; });
(void)({ const Value t228488 = h4_95493; set(k_95494, NM(42), t228488, SITE(142673)); t228488; });
return ({ const Value t228489 = k_95494; ({ const Value t228490[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t228489, NM(43), SITE(142674), t228490, uint32_t(2)); }); });
}
// cross3 129027
Value w16026(const Call& c) { Globals& G = *now_; (void)c;     Value w_95734 = c[0]; Value i_95735 = c[1]; Value W9_95736 = c[2]; Value n3_95737 = c[3]; Value asia2_95738 = c[4]; Value k_95739 = c[5]; 
return Value((num(add(i_95735, Value(({ double t228904 = (truthy(asia2_95738) ? 0.22 : 0.1); (t228904 * num(({ const Value t228903[] = {get(w_95734, NM(492), SITE(143051)), Value((truthy(asia2_95738) ? 1409.0 : 3409.0)), add(i_95735, k_95739), n3_95737}; call(G.hash_268, undefined, t228903, uint32_t(4)); }))); })))) * num(W9_95736)));
}
// good 130304
Value w16072(const Call& c) { (void)c;     Value sc_95885 = c[0]; Value a2_95886 = c[1]; Value b_95887 = c[2]; Value X_95888 = c[3]; Value side8_95889 = c[4]; 
return Value((((std::fabs(({ Value t229096 = get(a2_95886, NM(140), SITE(143211)); (num(t229096) - num(get(b_95887, NM(140), SITE(143212)))); })) < 9.0) && less(({ const Value t229097 = get(sc_95885, NM(104), SITE(143213)); ({ const Value t229098[] = {X_95888, get(b_95887, NM(493), SITE(143214)), side8_95889}; invoke(t229097, NM(599), SITE(143215), t229098, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229099 = sc_95885; ({ const Value t229100[] = {X_95888, get(b_95887, NM(493), SITE(143216)), get(b_95887, NM(140), SITE(143217))}; invoke(t229099, NM(1592), SITE(143218), t229100, uint32_t(3)); }); }), null)));
}
// W9 131499
Value f16171(Value q2_96489, Value o_96467) { 
return listed({Value(Jmod(num(get(q2_96489, NM(103), SITE(143716))), 4000.0)), o_96467});
}
// slope 132645
Value w16224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96798 = c[0]; Value X1_96799 = c[1]; Value d0_96800 = c[2]; Value d1_96801 = c[3]; Value y02_96802 = c[4]; Value y12_96803 = c[5]; Value c2_96804 = c[6]; Value t230330 = c[7]; if (t230330.undef()) t230330 = Value(3.0); Value k_96805 = t230330; 
(void)({ const Value t230331 = self; ({ const Value t230332[] = {listed({listed({X0_96798, y02_96802, d0_96800}), listed({X0_96798, y12_96803, d1_96801}), listed({X1_96799, y12_96803, d1_96801}), listed({X1_96799, y02_96802, d0_96800})}), c2_96804, k_96805, Value(1.0)}; invoke(t230331, NM(169), SITE(143911), t230332, uint32_t(4)); }); });
return undefined;
}
// function 133502
Value w16323(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value bam_97415 = c.fn->held_()[1];  Value X_97522 = c[0]; Value i_97523 = c[1]; Value h4_97524 = c[2]; 
Value c2_97525 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97526 = add(X_97522, Value(1.9));
(void)f16306(X_97522, 0.22, 1.5, 0.04, K2_97410, bam_97415);
{ double e_97527 = 0.0;
for (; (e_97527 < 4.0); (e_97527 = (e_97527 + 1.0))) {
{
Value u_97528 = add(X_97522, Value((e_97527 * 0.475))); double y_97529 = (0.12 + (0.06 * std::sin((num(u_97528) * 2.1))));
(void)({ const Value t231710 = K2_97410; ({ const Value t231711[] = {listed({listed({u_97528, Value(y_97529), Value((0.2 + (0.05 * double(i32(e_97527) & i32(1.0)))))}), listed({add(u_97528, Value(0.475)), Value((y_97529 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97527) & i32(1.0)))))}), listed({add(u_97528, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97527) & i32(1.0)))))}), listed({u_97528, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97527) & i32(1.0)))))})}), element(c2_97525, Jmod(({ double t231712 = (num(i_97523) * 4.0); (t231712 + e_97527); }), 4.0))}; invoke(t231710, NM(169), SITE(144527), t231711, uint32_t(2)); }); });
}
} }
(void)({ const Value t231713 = K2_97410; ({ const Value t231714[] = {X_97522, E2_97526, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t231713, NM(621), SITE(144528), t231714, uint32_t(6)); }); });
return undefined;
}
// free4 133990
bool f16350(Value a2_97720, Value b_97721, Value g_97713) { 
return !(less(a2_97720, add(element(g_97713, 1.0), Value(0.8)), 0) && less(b_97721, Value((num(element(g_97713, 0.0)) - 0.6)), 1));
}
// free4 135713
bool f16444(Value s2_98105, Value tun_98089, Value bri_98090) { 
return (!truthy(({ const Value t233632 = tun_98089; ({ const Value t233633[] = {Value(function(w16445, "", 1, {s2_98105}, 2))}; invoke(t233632, NM(73), SITE(145636), t233633, uint32_t(1)); }); })) && !truthy(({ const Value t233634 = bri_98090; ({ const Value t233635[] = {Value(function(w16446, "", 1, {s2_98105}, 2))}; invoke(t233634, NM(73), SITE(145637), t233635, uint32_t(1)); }); })));
}
// function 136078
Value w16523(const Call& c) { (void)c;     Value f3_98465 = c[0]; 
return add(get(f3_98465, NM(1788), SITE(146005)), Value(1.36));
}
// o 136210
Value w16544(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_98632 = c.fn->held_()[0]; const Value z_98633 = c.fn->held_()[1];  Value q2_98653 = c[0]; 
return ({ const Value t234410 = self; ({ const Value t234411[] = {side8_98632, q2_98653, z_98633}; invoke(t234410, NM(677), SITE(146107), t234411, uint32_t(3)); }); });
}
// function 136255
Value w16558(const Call& c) { (void)c;   Box* s2_98712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_98713 = c[0]; 
return Value((std::fabs((num(g_98713) - num(s2_98712->v))) < 1.1));
}
// ground 136408
Value w16592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98922 = c[0]; Value l_98923 = c[1]; Value st6_98924 = c[2]; Value rows6_98925 = c[3]; Value deep4_98926 = c[4]; Value U2_98927 = c[5]; Value stopNear_98928 = c[6]; Value clip2_98929 = c[7]; 
const Value t234728 = k_98922; needObject(t234728); Value band7_98930 = get(t234728, NM(417), SITE(146262)); Value F6_98931 = get(t234728, NM(586), SITE(146263)); Value fine2_98932 = get(t234728, NM(285), SITE(146264));
for (Walk t234729(listed({Value((-1.0)), Value(1.0)})); t234729.next();) { Value side8_98933 = t234729.now();
{
Value o_98934 = Value(function(w16593, "o", 1, {clip2_98929, side8_98933, k_98922}, 2)); Value pave2_98935 = get(st6_98924, NM(1733), SITE(146265)); Value lawn_98936 = ({ const Value t234730 = get(st6_98924, NM(1100), SITE(146266)); truthy(t234730) ? t234730 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_98937 = ({ const Value t234731 = get(st6_98924, NM(1732), SITE(146267)); truthy(t234731) ? t234731 : lawn_98936; });
(void)({ const Value t234732[] = {l_98923, f16593(Value(35.6), clip2_98929, side8_98933, k_98922), Value(0.0), f16593(Value(36.0), clip2_98929, side8_98933, k_98922), Value(0.0), f16596(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_98933, stopNear_98928), add(U2_98927, Value(3.0))}; call(band7_98930, undefined, t234732, uint32_t(7)); });
(void)({ const Value t234733[] = {l_98923, f16593(Value(36.0), clip2_98929, side8_98933, k_98922), Value(0.0), f16593(Value(36.0), clip2_98929, side8_98933, k_98922), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_98927, Value(3.0))}; call(band7_98930, undefined, t234733, uint32_t(7)); });
(void)({ const Value t234734[] = {l_98923, f16593(Value(36.0), clip2_98929, side8_98933, k_98922), Value(0.1), f16593(Value(43.0), clip2_98929, side8_98933, k_98922), Value(0.1), f16596(pave2_98935, side8_98933, stopNear_98928), add(U2_98927, Value(5.0))}; call(band7_98930, undefined, t234734, uint32_t(7)); });
(void)({ const Value t234735[] = {l_98923, f16593(Value(43.0), clip2_98929, side8_98933, k_98922), Value(0.1), f16593(Value(50.5), clip2_98929, side8_98933, k_98922), Value(0.1), f16596(pave2_98935, side8_98933, stopNear_98928), add(U2_98927, Value(5.0))}; call(band7_98930, undefined, t234735, uint32_t(7)); });
(void)({ const Value t234736[] = {l_98923, f16593(Value(50.5), clip2_98929, side8_98933, k_98922), Value(0.1), f16593(Value(53.0), clip2_98929, side8_98933, k_98922), Value(0.08), f16596(two11_98937, side8_98933, stopNear_98928), add(U2_98927, Value((truthy(get(st6_98924, NM(1732), SITE(146268))) ? 5.0 : 0.0)))}; call(band7_98930, undefined, t234736, uint32_t(7)); });
(void)({ const Value t234737[] = {l_98923, f16593(Value(53.0), clip2_98929, side8_98933, k_98922), Value(0.08), f16593(Value(61.5), clip2_98929, side8_98933, k_98922), Value(0.02), f16596(lawn_98936, side8_98933, stopNear_98928), add(U2_98927, Value(((({ Value t234742 = ({ const Value t234738 = global(NM(14), SITE(146269)); ({ Arr* t234739 = array(1); spread(t234739, lawn_98936); const Value t234739r = invoke(t234738, NM(130), SITE(146270), t234739->a, uint32_t(t234739->n)); keep(t234739); t234739r; }); }); (num(t234742) - num(({ const Value t234740 = global(NM(14), SITE(146271)); ({ Arr* t234741 = array(1); spread(t234741, lawn_98936); const Value t234741r = invoke(t234740, NM(134), SITE(146272), t234741->a, uint32_t(t234741->n)); keep(t234741); t234741r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_98930, undefined, t234737, uint32_t(7)); });
(void)({ const Value t234743[] = {l_98923, f16593(Value(61.5), clip2_98929, side8_98933, k_98922), Value(0.02), f16593(Value(62.0), clip2_98929, side8_98933, k_98922), Value((-0.3)), lawn_98936, U2_98927}; call(band7_98930, undefined, t234743, uint32_t(7)); });
Value z_98939 = Value(62.0);
for (Walk t234744(rows6_98925); t234744.next();) { const Value t234745 = listOf(t234744.now()); Value z1_98948 = element(t234745, 0.0); Value q2_98949 = element(t234745, 1.0);
{
if (less(z1_98948, z_98939, 2)) {
continue;
}
double n3_98950 = (truthy(fine2_98932) ? Jmax(1.0, Jround(((num(z1_98948) - num(z_98939)) / 60.0))) : 1.0);
if (truthy(q2_98949)) {
{ double e_98951 = 0.0;
for (; (e_98951 < n3_98950); (e_98951 = (e_98951 + 1.0))) {
(void)({ const Value t234747[] = {l_98923, f16593(({ const Value t234748[] = {z_98939, z1_98948, Value((e_98951 / n3_98950))}; call(G.mix3_265, undefined, t234748, uint32_t(3)); }), clip2_98929, side8_98933, k_98922), Value((-0.3)), f16593(({ const Value t234749[] = {z_98939, z1_98948, Value(((e_98951 + 1.0) / n3_98950))}; call(G.mix3_265, undefined, t234749, uint32_t(3)); }), clip2_98929, side8_98933, k_98922), Value((-0.3)), q2_98949, U2_98927}; call(band7_98930, undefined, t234747, uint32_t(7)); });
} }
} else {
(void)({ const Value t234750 = self; ({ const Value t234751[] = {k_98922, l_98923, o_98934, z_98939, z1_98948, U2_98927}; invoke(t234750, NM(1743), SITE(146273), t234751, uint32_t(6)); }); });
}
(void)(z_98939 = z1_98948);
if (less(z1_98948, deep4_98926, 3)) {
break;
}
}
}
(void)({ F6_98931; undefined; });
}
}
return undefined;
}
// function 136762
Value w16692(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99360 = c.fn->held_()[0]; const Value D11_99354 = c.fn->held_()[1]; const Value side8_99359 = c.fn->held_()[2];  Value what_99361 = c[0]; Value e_99362 = c[1]; 
if (truthy(({ const Value t235353 = ({ const bool t235352 = !equal(what_99361, TX(2296)); t235352 ? Value(t235352) : get(e_99362, NM(993), SITE(146802)); }); truthy(t235353) ? t235353 : Value(less(get(e_99362, NM(493), SITE(146803)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99363 = ({ const Value t235354 = Q6_99360; ({ const Value t235355[] = {get(e_99362, NM(477), SITE(146804))}; invoke(t235354, NM(103), SITE(146805), t235355, uint32_t(1)); }); }); double k_99364 = std::floor((num(s2_99363) / G.CHUNK_4473));
Value d_99365 = ({ const Value t235356 = D11_99354; ({ const Value t235357[] = {get(e_99362, NM(221), SITE(146806))}; invoke(t235356, NM(75), SITE(146807), t235357, uint32_t(1)); }); });
if (!truthy(d_99365)) {
(void)({ const Value t235358 = D11_99354; ({ const Value t235359[] = {get(e_99362, NM(221), SITE(146808)), (d_99365 = made(SHAPE(2292), {get(e_99362, NM(221), SITE(146809)), get(e_99362, NM(4), SITE(146810)), get(e_99362, NM(319), SITE(146811)), get(e_99362, NM(320), SITE(146812)), get(e_99362, NM(493), SITE(146813)), get(e_99362, NM(193), SITE(146814)), element(({ const Value t235360 = get(e_99362, NM(221), SITE(146815)); ({ const Value t235361[] = {TX(254)}; invoke(t235360, NM(20), SITE(146816), t235361, uint32_t(1)); }); }), 0.0)}))}; invoke(t235358, NM(76), SITE(146817), t235359, uint32_t(2)); }); });
}
(void)({ Value t235364 = d_99365; ({ const double t235363 = ({ Value t235362 = get(d_99365, NM(493), SITE(146818)); Jmin(num(t235362), num(get(e_99362, NM(493), SITE(146819)))); }); set(t235364, NM(493), Value(t235363), SITE(146820)); t235363; }); });
Value l_99366 = ({ const Value t235365 = get(self, NM(425), SITE(146821)); ({ const Value t235366[] = {Value(k_99364)}; invoke(t235365, NM(75), SITE(146822), t235366, uint32_t(1)); }); });
if (!truthy(l_99366)) {
(void)({ const Value t235367 = get(self, NM(425), SITE(146823)); ({ const Value t235368[] = {Value(k_99364), (l_99366 = Value(array()))}; invoke(t235367, NM(76), SITE(146824), t235368, uint32_t(2)); }); });
}
(void)({ const Value t235369 = l_99366; ({ const Value t235370[] = {made(SHAPE(2293), {d_99365, s2_99363, get(e_99362, NM(493), SITE(146825)), get(e_99362, NM(140), SITE(146826)), side8_99359, get(e_99362, NM(1192), SITE(146827))})}; invoke(t235369, NM(2), SITE(146828), t235370, uint32_t(1)); }); });
return undefined;
}
// put 136907
Value w16704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99437 = c[0]; 
const Value t235487 = get(self, NM(1416), SITE(146925)); needObject(t235487); Value c2_99438 = get(t235487, NM(186), SITE(146926)); Value c22_99439 = get(t235487, NM(1801), SITE(146927)); Value gl_99440 = get(t235487, NM(522), SITE(146928));
Value n3_99442 = (equal(get(d_99437, NM(575), SITE(146930)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(146929)));
if (less(n3_99442, Value(0.99), 1)) {
(void)f16705(c2_99438, 1.0, d_99437);
} else {
{
(void)f16705(c2_99438, 0.0, d_99437);
if (less(n3_99442, Value(0.01), 1)) {
{
(void)f16705(c22_99439, 1.0, d_99437);
(void)({ const Value t235488 = c2_99438; ({ const Value t235489[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235488, NM(118), SITE(146931), t235489, uint32_t(6)); }); });
(void)({ const Value t235490 = n3_99442; set(c2_99438, NM(30), t235490, SITE(146932)); t235490; });
(void)({ const Value t235491 = c2_99438; ({ const Value t235492[] = {get(c22_99439, NM(1618), SITE(146933)), Value(0.0), Value(0.0)}; invoke(t235491, NM(47), SITE(146934), t235492, uint32_t(3)); }); });
(void)({ const double t235493 = 1.0; set(c2_99438, NM(30), Value(t235493), SITE(146935)); t235493; });
}
}
}
}
if (truthy(({ const Value t235494 = G.GLOWS_4488; ({ const Value t235495[] = {get(d_99437, NM(221), SITE(146936))}; invoke(t235494, NM(72), SITE(146937), t235495, uint32_t(1)); }); }))) {
{
double e_99445 = ({ double t235496 = (4.0 * num(get(d_99437, NM(806), SITE(146938)))); Jmin(t235496, (num(get(d_99437, NM(997), SITE(146939))) * 0.2)); }); double f3_99446 = ({ double t235497 = (4.0 * num(get(d_99437, NM(806), SITE(146940)))); Jmin(t235497, (num(get(d_99437, NM(542), SITE(146941))) * 0.3)); });
(void)({ const Value t235498 = c2_99438; ({ const Value t235499[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235498, NM(118), SITE(146942), t235499, uint32_t(6)); }); });
(void)({ const Value t235500 = TX(2068); set(c2_99438, NM(517), t235500, SITE(146943)); t235500; });
Value g_99447 = ({ const Value t235501 = c2_99438; ({ const Value t235502[] = {Value(0.0), Value(0.0), get(d_99437, NM(997), SITE(146944)), Value(0.0)}; invoke(t235501, NM(301), SITE(146945), t235502, uint32_t(4)); }); });
for (Walk t235503(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99445 / num(get(d_99437, NM(997), SITE(146946))))), Value(1.0)}), listed({Value((1.0 - (e_99445 / num(get(d_99437, NM(997), SITE(146947)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t235503.next();) { const Value t235504 = listOf(t235503.now()); Value u_99449 = element(t235504, 0.0); Value v_99450 = element(t235504, 1.0);
(void)({ const Value t235505 = g_99447; ({ const Value t235506[] = {u_99449, glue({TX(5459), v_99450, TX(22)})}; invoke(t235505, NM(45), SITE(146948), t235506, uint32_t(2)); }); });
}
(void)({ const Value t235507 = g_99447; set(c2_99438, NM(27), t235507, SITE(146949)); t235507; });
(void)({ const Value t235508 = c2_99438; ({ const Value t235509[] = {Value(0.0), Value(0.0), get(d_99437, NM(997), SITE(146950)), get(d_99437, NM(542), SITE(146951))}; invoke(t235508, NM(46), SITE(146952), t235509, uint32_t(4)); }); });
bool up6_99448 = !equal(get(d_99437, NM(83), SITE(146953)), TX(2334));
(void)(g_99447 = ({ const Value t235510 = c2_99438; ({ const Value t235511[] = {Value(0.0), (up6_99448 ? Value(0.0) : get(d_99437, NM(542), SITE(146954))), Value(0.0), (up6_99448 ? get(d_99437, NM(542), SITE(146955)) : Value(0.0))}; invoke(t235510, NM(301), SITE(146956), t235511, uint32_t(4)); }); }));
for (Walk t235512(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99446 / num(get(d_99437, NM(542), SITE(146957))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t235512.next();) { const Value t235513 = listOf(t235512.now()); Value u_99451 = element(t235513, 0.0); Value v_99452 = element(t235513, 1.0);
(void)({ const Value t235514 = g_99447; ({ const Value t235515[] = {u_99451, glue({TX(5459), v_99452, TX(22)})}; invoke(t235514, NM(45), SITE(146958), t235515, uint32_t(2)); }); });
}
(void)({ const Value t235516 = g_99447; set(c2_99438, NM(27), t235516, SITE(146959)); t235516; });
(void)({ const Value t235517 = c2_99438; ({ const Value t235518[] = {Value(0.0), Value(0.0), get(d_99437, NM(997), SITE(146960)), get(d_99437, NM(542), SITE(146961))}; invoke(t235517, NM(46), SITE(146962), t235518, uint32_t(4)); }); });
}
}
(void)({ const Value t235519 = gl_99440; ({ const Value t235520[] = {get(self, NM(174), SITE(146963)), get(c2_99438, NM(1618), SITE(146964)), get(d_99437, NM(7), SITE(146965)), get(d_99437, NM(8), SITE(146966)), Value(false)}; invoke(t235519, NM(204), SITE(146967), t235520, uint32_t(5)); }); });
return undefined;
}
// flank3 137589
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99724 = c[0]; Value col_99725 = c[1]; Value tone3_99726 = c[2]; 
if (truthy(({ const Value t235901 = ({ const Value t235900 = ({ const Value t235899 = ({ const bool t235898 = !truthy(get(s2_99724, NM(186), SITE(147282))); t235898 ? Value(t235898) : get(tone3_99726, NM(607), SITE(147283)); }); truthy(t235899) ? t235899 : Value(!truthy(get(tone3_99726, NM(1128), SITE(147284)))); }); truthy(t235900) ? t235900 : Value(less(get(s2_99724, NM(4), SITE(147285)), Value(2.5), 0)); }); truthy(t235901) ? t235901 : Value(!equal(get(s2_99724, NM(83), SITE(147286)), TX(2613))); }))) {
return col_99725;
}
Value l_99727 = Value(array());
for (Walk t235902(listed({Value(0.04), Value(0.96)})); t235902.next();) { Value u_99729 = t235902.now();
for (Walk t235903(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t235903.next();) { Value v_99730 = t235903.now();
{
Value x_99731 = ({ Value t235904 = get(s2_99724, NM(321), SITE(147287)); add(t235904, Value((num(u_99729) * num(get(s2_99724, NM(4), SITE(147288)))))); }); Value y_99732 = ({ Value t235905 = get(s2_99724, NM(368), SITE(147289)); add(t235905, Value((num(v_99730) * num(get(s2_99724, NM(140), SITE(147290)))))); });
if (truthy(({ const Value t235906[] = {get(s2_99724, NM(124), SITE(147291)), x_99731, y_99732}; call(G.inside10_4500, undefined, t235906, uint32_t(3)); }))) {
(void)({ const Value t235907 = l_99727; ({ const Value t235908[] = {({ const Value t235909 = tone3_99726; ({ const Value t235910[] = {x_99731, y_99732}; invoke(t235909, NM(1128), SITE(147292), t235910, uint32_t(2)); }); })}; invoke(t235907, NM(2), SITE(147293), t235908, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_99727, SITE(147294)), Value(5.0), 0)) {
return col_99725;
}
(void)({ const Value t235911 = l_99727; ({ const Value t235912[] = {Value(function(w16763, "", 2, {}, 2))}; invoke(t235911, NM(78), SITE(147295), t235912, uint32_t(1)); }); });
Value m3_99728 = element(l_99727, std::floor((num(lengthOf(l_99727, SITE(147296))) * 0.6)));
return (({ Value t235915 = ({ const Value t235913[] = {m3_99728}; call(G.lum_4501, undefined, t235913, uint32_t(1)); }); less(t235915, add(({ const Value t235914[] = {col_99725}; call(G.lum_4501, undefined, t235914, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_99728 : col_99725);
}
// ROW6 139475
Value w16850(const Call& c) { (void)c;     Value i_99992 = c[0]; 
return Value((2.63 - (num(i_99992) * 0.275)));
}
// function 141350
Value w16963(const Call& c) { (void)c;   const double d2_100544 = num(c.fn->held_()[0]);  Value v_100548 = c[0]; 
return Value((num(v_100548) * d2_100544));
}
// u 142874
double f17215(Value m3_101986, Value c2_101966) { 
return ({ double t240723 = (num(m3_101986) - num(get(c2_101966, NM(321), SITE(151598)))); (t240723 / ({ Value t240722 = get(c2_101966, NM(322), SITE(151599)); (num(t240722) - num(get(c2_101966, NM(321), SITE(151600)))); })); });
}
Value w17215(const Call& c) { (void)c; const Value c2_101966 = c.fn->held_()[0]; return Value(f17215(c[0], c2_101966)); }
// function 143041
Value w17239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102189 = c[0]; 
return ({ const Value t241004 = self; ({ const Value t241005[] = {k_102189, Value(G.DEEP4_4681), Value(40.0), G.WIDED_4695, Value(false)}; invoke(t241004, NM(3513), SITE(151840), t241005, uint32_t(5)); }); });
}
// function 143304
Value w17259(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102292 = c[0]; 
return Value((!equal(t2_102292, ({ Value t241392; t241392 = ({ const Value t241393 = element(get(self, NM(152), SITE(152312)), 0.0); if (t241393.none()) goto L241391; get(t241393, NM(174), SITE(152313)); }); L241391: t241392; })) && !equal(t2_102292, ({ Value t241395; t241395 = ({ const Value t241396 = element(get(self, NM(152), SITE(152314)), 1.0); if (t241396.none()) goto L241394; get(t241396, NM(174), SITE(152315)); }); L241394: t241395; }))));
}
// up6 143532
double f17274(Value e_102380) { 
return ({ double t241783 = ({ Value t241782 = get(e_102380, NM(856), SITE(152721)); (num(t241782) - num(get(e_102380, NM(13), SITE(152722)))); }); (t241783 / num(get(e_102380, NM(3518), SITE(152723)))); });
}
// nums2 143571
Value w17278(const Call& c) { (void)c;     Value d_102396 = c[0]; 
return ({ const Value t241801 = ({ const Value t241800 = ({ const Value t241798 = d_102396; ({ const Value t241799[] = {regex(TX(7211), "g")}; invoke(t241798, NM(309), SITE(152734), t241799, uint32_t(1)); }); }); truthy(t241800) ? t241800 : Value(array()); }); ({ const Value t241802[] = {global(NM(305), SITE(152735))}; invoke(t241801, NM(16), SITE(152736), t241802, uint32_t(1)); }); });
}
// function 145099
Value w17359(const Call& c) { Globals& G = *now_; (void)c;   Box* u_102685 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_102689 = c.fn->held_()[1];  Value v_102692 = c[0]; 
return Value((num(v_102692) * num(({ const Value t242332[] = {u_102685->v, d_102689}; call(G.dot3_4759, undefined, t242332, uint32_t(2)); }))));
}
// function 145602
Value w17430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102937 = restArgs(c, 0); 
return ({ const Value t242874 = get(self, NM(806), SITE(153611)); ({ const Value t242875[] = {q2_102937}; invoke(t242874, NM(2), SITE(153612), t242875, uint32_t(1)); }); });
}
// function 145880
Value w17457(const Call& c) { (void)c;     Value q2_103026 = c[0]; 
return Value(less(element(q2_103026, 3.0), Value(0.0), 3));
}
// paint 146022
Value w17477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103109 = c[0]; Value q2_103110 = c[1]; 
Value c2_103111 = get(self, NM(186), SITE(154075)); double px3_103112 = (num(get(q2_103110, NM(185), SITE(154076))) * 1.1); double size2_103113 = (((px3_103112 > 520.0) && !truthy(get(q2_103110, NM(780), SITE(154077)))) ? 1024.0 : ((px3_103112 > 220.0) ? 512.0 : ((px3_103112 > 90.0) ? 256.0 : 128.0))); Value old3_103114 = get(get(K2_103109, NM(186), SITE(154078)), NM(1618), SITE(154079));
if (((!truthy(get(q2_103110, NM(174), SITE(154080))) || less(get(get(q2_103110, NM(174), SITE(154081)), NM(4), SITE(154082)), Value(size2_103113), 0)) || less(get(get(q2_103110, NM(174), SITE(154083)), NM(4), SITE(154084)), Value((size2_103113 * 2.0)), 1))) {
{
if (truthy(get(q2_103110, NM(174), SITE(154085)))) {
(void)({ const Value t243399 = get(self, NM(735), SITE(154086)); ({ const Value t243400[] = {get(q2_103110, NM(174), SITE(154087))}; invoke(t243399, NM(2), SITE(154088), t243400, uint32_t(1)); }); });
}
(void)({ const Value t243403 = ({ const Value t243401 = self; ({ const Value t243402[] = {Value(size2_103113)}; invoke(t243401, NM(1264), SITE(154089), t243402, uint32_t(1)); }); }); set(q2_103110, NM(174), t243403, SITE(154090)); t243403; });
}
}
Value S44_103115 = get(get(q2_103110, NM(174), SITE(154091)), NM(4), SITE(154092)); double M7_103116 = (num(S44_103115) / ({ Value t243405 = get(q2_103110, NM(62), SITE(154093)); Jmax(num(t243405), num(({ Value t243404 = get(q2_103110, NM(145), SITE(154094)); add(t243404, get(q2_103110, NM(993), SITE(154095))); }))); })); Value z_103117 = ({ const Value t243406 = get(q2_103110, NM(1916), SITE(154096)); !t243406.none() ? t243406 : get(q2_103110, NM(493), SITE(154097)); }); Value X_103118 = ({ const Value t243407 = get(q2_103110, NM(1915), SITE(154098)); !t243407.none() ? t243407 : get(q2_103110, NM(477), SITE(154099)); }); double m3_103119 = ({ Value t243409 = get(K2_103109, NM(116), SITE(154100)); (num(t243409) / num(add(z_103117, ({ const Value t243408 = get(K2_103109, NM(587), SITE(154101)); truthy(t243408) ? t243408 : Value(0.0); })))); }); double k_103120 = (M7_103116 / m3_103119); Value C7_103121 = get(K2_103109, NM(186), SITE(154102));
double L5_103122 = Jmax(Jmax(512.0, num(get(old3_103114, NM(29), SITE(154103)))), size2_103113);
if (!equal(get(old3_103114, NM(29), SITE(154104)), Value(L5_103122))) {
(void)({ const double t243411 = ({ const double t243410 = L5_103122; set(old3_103114, NM(42), Value(t243410), SITE(154105)); t243410; }); set(old3_103114, NM(29), Value(t243411), SITE(154106)); t243411; });
}
double u_103123 = (truthy(get(q2_103110, NM(780), SITE(154112))) ? k_103120 : ({ double t243414 = (truthy(get(q2_103110, NM(280), SITE(154108))) ? (M7_103116 / num(get(q2_103110, NM(280), SITE(154107)))) : k_103120); Jmin(t243414, Jmax(1.0, ({ double t243413 = (num(({ const Value t243412 = get(global(NM(421), SITE(154109)), NM(422), SITE(154110)); truthy(t243412) ? t243412 : Value(2.0); })) * num(S44_103115)); (t243413 / Jmax(1.0, num(get(q2_103110, NM(185), SITE(154111))))); }))); }));
(void)({ const Value t243415 = C7_103121; invoke(t243415, NM(35), SITE(154113), nullptr, uint32_t(0)); });
(void)({ const Value t243416 = C7_103121; ({ const Value t243417[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243416, NM(118), SITE(154114), t243417, uint32_t(6)); }); });
(void)({ const Value t243418 = C7_103121; ({ const Value t243419[] = {Value(0.0), Value(0.0), S44_103115, S44_103115}; invoke(t243418, NM(1927), SITE(154115), t243419, uint32_t(4)); }); });
Value x_103124 = ({ const Value t243420 = K2_103109; ({ const Value t243421[] = {X_103118, z_103117}; invoke(t243420, NM(592), SITE(154116), t243421, uint32_t(2)); }); }); Value y_103125 = ({ const Value t243422 = K2_103109; ({ const Value t243423[] = {({ const Value t243424[] = {K2_103109, X_103118}; call(G.A_2_4808, undefined, t243424, uint32_t(2)); }), z_103117}; invoke(t243422, NM(593), SITE(154117), t243423, uint32_t(2)); }); });
(void)({ const Value t243425 = C7_103121; ({ const Value t243426[] = {Value(u_103123), Value(0.0), Value(0.0), Value(u_103123), Value(({ double t243427 = (num(S44_103115) / 2.0); (t243427 - (num(x_103124) * u_103123)); })), Value(({ double t243428 = (num(S44_103115) - (num(get(q2_103110, NM(993), SITE(154118))) * M7_103116)); (t243428 - (num(y_103125) * u_103123)); }))}; invoke(t243425, NM(118), SITE(154119), t243426, uint32_t(6)); }); });
double r4_103126 = (k_103120 / u_103123); const Value t243429 = K2_103109; needObject(t243429); Value f3_103127 = get(t243429, NM(116), SITE(154120)); Value PX_103128 = get(t243429, NM(592), SITE(154121)); Value PY_103129 = get(t243429, NM(593), SITE(154122));
(void)({ const double t243430 = r4_103126; set(G.FINE_1859, NM(302), Value(t243430), SITE(154123)); t243430; });
(void)({ const double t243431 = (num(f3_103127) * r4_103126); set(K2_103109, NM(116), Value(t243431), SITE(154124)); t243431; });
(void)({ const Value t243432 = Value(function(w17478, "", 2, {x_103124, PX_103128, Value(r4_103126)}, 2)); set(K2_103109, NM(592), t243432, SITE(154125)); t243432; });
(void)({ const Value t243433 = Value(function(w17479, "", 2, {y_103125, PY_103129, Value(r4_103126)}, 2)); set(K2_103109, NM(593), t243433, SITE(154126)); t243433; });
{ Finally fin_243434([&] {
(void)({ const double t243435 = 1.0; set(G.FINE_1859, NM(302), Value(t243435), SITE(154127)); t243435; });
(void)({ const Value t243436 = f3_103127; set(K2_103109, NM(116), t243436, SITE(154128)); t243436; });
(void)({ const Value t243437 = PX_103128; set(K2_103109, NM(592), t243437, SITE(154129)); t243437; });
(void)({ const Value t243438 = PY_103129; set(K2_103109, NM(593), t243438, SITE(154130)); t243438; });
(void)({ const Value t243439 = C7_103121; invoke(t243439, NM(40), SITE(154131), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t243440 = q2_103110; invoke(t243440, NM(193), SITE(154132), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103111; undefined; });
(void)({ const double t243441 = M7_103116; set(q2_103110, NM(1416), Value(t243441), SITE(154133)); t243441; });
(void)({ const Value t243442 = get(q2_103110, NM(993), SITE(154134)); set(q2_103110, NM(3568), t243442, SITE(154135)); t243442; });
(void)({ const double t243443 = 0.0; set(q2_103110, NM(1236), Value(t243443), SITE(154136)); t243443; });
if (equal(S44_103115, get(old3_103114, NM(29), SITE(154137)))) {
(void)({ const Value t243444 = get(self, NM(522), SITE(154138)); ({ const Value t243445[] = {get(q2_103110, NM(174), SITE(154139)), old3_103114}; invoke(t243444, NM(204), SITE(154140), t243445, uint32_t(2)); }); });
} else {
{
Value o_103134 = get(get(self, NM(186), SITE(154141)), NM(1618), SITE(154142));
if (!equal(get(o_103134, NM(29), SITE(154143)), S44_103115)) {
(void)({ const Value t243447 = ({ const Value t243446 = S44_103115; set(o_103134, NM(42), t243446, SITE(154144)); t243446; }); set(o_103134, NM(29), t243447, SITE(154145)); t243447; });
} else {
(void)({ const Value t243448 = get(self, NM(186), SITE(154146)); ({ const Value t243449[] = {Value(0.0), Value(0.0), S44_103115, S44_103115}; invoke(t243448, NM(1927), SITE(154147), t243449, uint32_t(4)); }); });
}
(void)({ const Value t243450 = get(self, NM(186), SITE(154148)); ({ const Value t243451[] = {old3_103114, Value(0.0), Value(0.0)}; invoke(t243450, NM(47), SITE(154149), t243451, uint32_t(3)); }); });
(void)({ const Value t243452 = get(self, NM(522), SITE(154150)); ({ const Value t243453[] = {get(q2_103110, NM(174), SITE(154151)), o_103134}; invoke(t243452, NM(204), SITE(154152), t243453, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 146073
Value w17484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243464 = ({ const Value t243463[] = {Value(6000.0)}; construct(G.Heap_4714, t243463, uint32_t(1)); }); set(self, NM(207), t243464, SITE(154156)); t243464; });
(void)({ const Value t243465 = Value(array()); set(self, NM(197), t243465, SITE(154157)); t243465; });
return self;
}
// function 146193
Value w17501(const Call& c) { (void)c;   Box* L5_103256 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103257 = c.fn->held_()[1]; const Value m3_103258 = c.fn->held_()[2];  Value e_103261 = c[0]; Value i_103262 = c[1]; 
Value q2_103263 = ({ const Value t243623 = L5_103256->v; ({ const Value t243624[] = {e_103261}; invoke(t243623, NM(193), SITE(154271), t243624, uint32_t(1)); }); });
{ double k_103264 = 0.0;
for (; (k_103264 < 3.0); (k_103264 = (k_103264 + 1.0))) {
(void)({ double t243629 = ({ double t243627 = (num(i_103262) * 4.0); (t243627 + k_103264); }); ({ const double t243628 = (({ Value t243626 = element(q2_103263, k_103264); (num(t243626) - num(element(z_103257, k_103264))); }) / 255.0); put(m3_103258, Value(t243629), Value(t243628)); t243628; }); });
} }
return undefined;
}
// function 146358
Value w17520(const Call& c) { (void)c;   const Value m3_103383 = c.fn->held_()[0];  Value k_103387 = c[0]; 
return ({ Value t243918 = ({ Value t243917 = ({ Value t243916 = element(m3_103383, k_103387); add(t243916, element(m3_103383, add(Value(4.0), k_103387))); }); add(t243917, element(m3_103383, add(Value(8.0), k_103387))); }); add(t243918, element(m3_103383, add(Value(12.0), k_103387))); });
}
// function 147780
Value w17597(const Call& c) { (void)c;     Value a2_103934 = c[0]; Value b_103935 = c[1]; 
return Value(({ Value t245566 = get(b_103935, NM(550), SITE(155906)); (num(t245566) - num(get(a2_103934, NM(550), SITE(155907)))); }));
}
// function 148531
Value w17647(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4939;
}
// lights 149748
Value w17789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105072 = c[0]; Value L5_105073 = c[1]; Value a2_105074 = restArgs(c, 2); 
(void)({ const Value t248492 = a2_105074; set(self, NM(146), t248492, SITE(158463)); t248492; });
return undefined;
}
// wheelAt 149904
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105163 = c[0]; 
Value C7_105164 = get(element(G.ENDS_940, i_105163), NM(1573), SITE(158632)); Value w_105165 = get(C7_105164, NM(150), SITE(158633));
if (truthy(get(element(G.ENDS_940, i_105163), NM(212), SITE(158634)))) {
return get(w_105165, NM(8), SITE(158635));
}
Value D11_105166 = ({ const Value t248674[] = {i_105163, C7_105164}; call(G.chief_236, undefined, t248674, uint32_t(2)); });
if (truthy(get(D11_105166, NM(150), SITE(158636)))) {
return Value(({ Value t248677 = get(w_105165, NM(8), SITE(158637)); Jmin(num(t248677), num(({ const Value t248675[] = {i_105163, get(w_105165, NM(7), SITE(158638)), add(get(w_105165, NM(61), SITE(158639)), Value(1.4)), ({ const Value t248676 = get(w_105165, NM(1228), SITE(158640)); truthy(t248676) ? t248676 : Value(1.0); })}; call(G.under_234, undefined, t248675, uint32_t(4)); }))); }));
}
double off3_105167 = std::fabs(({ Value t248678 = get(D11_105166, NM(7), SITE(158641)); (num(t248678) - num(get(w_105165, NM(7), SITE(158642)))); })); double dip2_105168 = ({ Value t248680 = get(w_105165, NM(61), SITE(158643)); (num(t248680) - std::sqrt(Jmax(0.0, (({ Value t248679 = get(w_105165, NM(61), SITE(158644)); (num(t248679) * num(get(w_105165, NM(61), SITE(158645)))); }) - (off3_105167 * off3_105167))))); });
return Value(({ Value t248687 = get(w_105165, NM(8), SITE(158646)); Value t248688 = ({ const Value t248681[] = {i_105163, get(w_105165, NM(7), SITE(158647)), add(get(w_105165, NM(61), SITE(158648)), Value(1.4)), ({ const Value t248682 = get(w_105165, NM(1228), SITE(158649)); truthy(t248682) ? t248682 : Value(1.0); })}; call(G.under_234, undefined, t248681, uint32_t(4)); }); Jmin(Jmin(num(t248687), num(t248688)), num((less(Value(off3_105167), get(w_105165, NM(61), SITE(158655)), 0) ? Value(({ double t248686 = ({ Value t248683 = get(D11_105166, NM(8), SITE(158650)); (num(t248683) - (num(get(D11_105166, NM(61), SITE(158651))) * 1.12)); }); (t248686 + ({ double t248685 = (dip2_105168 - num(get(w_105165, NM(61), SITE(158652)))); (t248685 * num(({ const Value t248684 = get(w_105165, NM(1228), SITE(158653)); truthy(t248684) ? t248684 : Value(1.0); }))); })); })) : get(w_105165, NM(8), SITE(158654))))); }));
}
// grab 151295
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value o_105843 = c[0]; Value u_105844 = c[1]; Value d_105845 = c[2]; 
double s2_105846 = std::sin((num(({ const Value t250201[] = {Value((num(u_105844) / num(d_105845)))}; call(G.clamp19_5013, undefined, t250201, uint32_t(1)); })) * M_PI));
(void)({ const Value t250202[] = {o_105843, Value(G.STAND2_5032), Value((4.0 * s2_105846)), Value(4.0), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250202, uint32_t(6)); });
(void)({ const Value t250204 = ({ const Value t250203[] = {Value(0.03), Value(0.42), Value(s2_105846)}; call(G.mix12_5014, undefined, t250203, uint32_t(3)); }); put(o_105843, Value(11.0), t250204); t250204; });
(void)({ const Value t250206 = ({ const Value t250205[] = {Value((-0.6)), Value(0.1), Value(s2_105846)}; call(G.mix12_5014, undefined, t250205, uint32_t(3)); }); put(o_105843, Value(12.0), t250206); t250206; });
return undefined;
}
// pace 153864
Value w18071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106908 = c[0]; Value v_106909 = c[1]; 
Value m3_106910 = get(self, NM(302), SITE(162924));
if (truthy(m3_106910)) {
{
(void)({ const bool t253724 = true; set(self, NM(3813), Value(t253724), SITE(162925)); t253724; });
(void)({ const Value t253725 = x_106908; set(m3_106910, NM(7), t253725, SITE(162926)); t253725; });
(void)({ const Value t253726 = v_106909; set(m3_106910, NM(2862), t253726, SITE(162927)); t253726; });
(void)({ const double t253728 = ({ const double t253727 = 0.0; set(m3_106910, NM(4), Value(t253727), SITE(162928)); t253727; }); set(m3_106910, NM(3814), Value(t253728), SITE(162929)); t253728; });
}
}
return undefined;
}
// X 154582
double f18125(double v_107362, Value box11_107355, Value m3_107358, Value k_107357) { 
return ({ double t254695 = (num(get(box11_107355, NM(4), SITE(163790))) / 2.0); (t254695 + ((v_107362 - num(m3_107358)) * num(k_107357))); });
}
// function 154838
Value w18160(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107487 = c.fn->held_()[0];  Value o_107497 = c[0]; 
Value h4_107498 = get(ve_107487, NM(501), SITE(164286));
if (truthy(h4_107498)) {
{
for (Keys t255155(h4_107498); t255155.next();) { Value k_107499 = t255155.now();
if (!truthy(({ const Value t255156 = G.PLACE2_5114; ({ const Value t255157[] = {k_107499}; invoke(t255156, NM(84), SITE(164287), t255157, uint32_t(1)); }); }))) {
(void)({ const Value t255158 = element(h4_107498, k_107499); put(o_107497, k_107499, t255158); t255158; });
}
}
}
}
return o_107497;
}
// function 155577
Value w18213(const Call& c) { (void)c;     Value c2_107837 = c[0]; 
return get(c2_107837, NM(495), SITE(165529));
}
// clock 157827
Value w18419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108654 = get(self, NM(126), SITE(167733)); Value t_108655 = ({ const Value t258696 = global(NM(218), SITE(167734)); invoke(t258696, NM(219), SITE(167735), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_108654, NM(220), SITE(167736))) || !equal(get(n3_108654, NM(1136), SITE(167737)), Value(5.0)))) {
(void)({ const bool t258697 = true; set(self, NM(484), Value(t258697), SITE(167738)); t258697; });
}
if (truthy(get(self, NM(484), SITE(167739)))) {
return add(get(self, NM(442), SITE(167740)), t_108655);
}
Value c2_108656 = get(n3_108654, NM(2211), SITE(167741));
(void)({ const double t258698 = (num(c2_108656) - num(t_108655)); set(self, NM(442), Value(t258698), SITE(167742)); t258698; });
return c2_108656;
}
// function 159481
Value w18606(const Call& c) { (void)c;     Value e_109209 = c[0]; 
return Value(({ double t260994 = (({ double t260993 = ({ Value t260990 = ({ const Value t260986 = e_109209; ({ const Value t260987[] = {TX(2054), TX(179)}; invoke(t260986, NM(81), SITE(170141), t260987, uint32_t(2)); }); }); (num(t260990) * num(({ const Value t260988 = e_109209; ({ const Value t260989[] = {Value((-2.0)), Value(4.0)}; invoke(t260988, NM(651), SITE(170142), t260989, uint32_t(2)); }); }))); }); (t260993 * num(({ const Value t260991 = e_109209; ({ const Value t260992[] = {Value(18.0), Value(128.0)}; invoke(t260991, NM(678), SITE(170143), t260992, uint32_t(2)); }); }))); }) * 0.9); (t260994 * double(less(get(e_109209, NM(140), SITE(170144)), Value(1700.0), 0))); }));
}
// function 159510
Value w18634(const Call& c) { Globals& G = *now_; (void)c;     Value e_109237 = c[0]; 
return Value((({ double t261242 = ({ double t261239 = ({ Value t261237 = ({ const Value t261234 = e_109237; ({ const Value t261235[] = {TX(14436), TX(636)}; invoke(t261234, NM(81), SITE(170265), t261235, uint32_t(2)); }); }); (num(t261237) * (truthy(({ const Value t261236[] = {e_109237, TX(14437), TX(14438)}; call(G.at16_5322, undefined, t261236, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t261239 * num(({ Value t261238 = get(e_109237, NM(607), SITE(170266)); add(t261238, Value((0.3 * num(get(e_109237, NM(426), SITE(170267)))))); }))); }); (t261242 * num(add(Value(0.35), ({ const Value t261240 = e_109237; ({ const Value t261241[] = {Value(20.0), Value(160.0)}; invoke(t261240, NM(678), SITE(170268), t261241, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159556
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value e_109280 = c[0]; 
return Value(({ double t261536 = ({ Value t261535 = ({ const Value t261534[] = {e_109280, TX(14447), TX(2100), TX(14450), TX(14448)}; call(G.at16_5322, undefined, t261534, uint32_t(5)); }); (num(t261535) * num(get(e_109280, NM(607), SITE(170409)))); }); (t261536 * (equal(get(e_109280, NM(650), SITE(170410)), TX(14450)) ? 0.6 : 1.0)); }));
}
// function 159655
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109372 = c[0]; 
return Value(({ double t262241 = ({ Value t262239 = ({ Value t262237 = ({ Value t262235 = ({ const Value t262232[] = {e_109372, TX(2107)}; call(G.at16_5322, undefined, t262232, uint32_t(2)); }); add(t262235, ({ const Value t262233 = e_109372; ({ const Value t262234[] = {TX(12753), Value(5000.0)}; invoke(t262233, NM(2415), SITE(170726), t262234, uint32_t(2)); }); })); }); add(t262237, Value((equal(get(e_109372, NM(104), SITE(170727)), TX(49)) ? (0.4 * num(({ const Value t262236[] = {e_109372, TX(11662), TX(13070)}; call(G.at16_5322, undefined, t262236, uint32_t(3)); }))) : 0.0))); }); (num(t262239) * num(({ const Value t262238[] = {e_109372}; call(G.week_5324, undefined, t262238, uint32_t(1)); }))); }); (t262241 * num(({ const Value t262240[] = {e_109372, Value(11.0), Value(15.5)}; call(G.hours_5323, undefined, t262240, uint32_t(3)); }))); }));
}
// load 160649
static Sleeper g19061(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_109926 = c[0]; Value t264717 = c[1]; if (t264717.undef()) t264717 = null; Value index_109927 = t264717; 
(void)(land2_109926 = ({ const Value t264718[] = {land2_109926}; call(G.landOf2_5361, undefined, t264718, uint32_t(1)); }));
if (({ Value t264719 = get(self, NM(104), SITE(172589)); !equal(t264719, land2_109926); })) {
{
(void)({ const Value t264720 = self; ({ const Value t264721[] = {Value(0.4)}; invoke(t264720, NM(4104), SITE(172590), t264721, uint32_t(1)); }); });
for (Walk t264722(({ Arr* t264723 = array(1); spread(t264723, get(self, NM(1474), SITE(172591))); Value{t264723}; })); t264722.next();) { Value v_109928 = t264722.now();
(void)({ const Value t264724 = self; ({ const Value t264725[] = {v_109928, Value(0.4)}; invoke(t264724, NM(1122), SITE(172592), t264725, uint32_t(2)); }); });
}
(void)({ const Value t264726 = Value(array()); set(self, NM(142), t264726, SITE(172593)); t264726; });
(void)({ const Value t264727 = get(self, NM(1508), SITE(172594)); invoke(t264727, NM(530), SITE(172595), nullptr, uint32_t(0)); });
(void)({ const Value t264728 = null; set(self, NM(266), t264728, SITE(172596)); t264728; });
(void)({ const Value t264729 = get(self, NM(3245), SITE(172597)); invoke(t264729, NM(530), SITE(172598), nullptr, uint32_t(0)); });
(void)({ const Value t264730 = get(self, NM(4102), SITE(172599)); invoke(t264730, NM(530), SITE(172600), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t264731 = land2_109926; set(self, NM(104), t264731, SITE(172601)); t264731; });
if (truthy(get(self, NM(2097), SITE(172602)))) {
co_return undefined;
}
{ bool t264734 = false; Value t264733; try {
Value d_109929 = ({ const Value t264741 = index_109927; truthy(t264741) ? t264741 : (co_await Wait{({ const Value t264736 = self; Value t264735 = get(t264736, NM(2177), SITE(172603)); if (!truthy(t264735)) { t264735 = ({ const Value t264739 = ({ const Value t264737[] = {({ const Value t264738[] = {TX(14519), TX(13943)}; construct(global(NM(3558), SITE(172606)), t264738, uint32_t(2)); })}; call(global(NM(1321), SITE(172605)), undefined, t264737, uint32_t(1)); }); ({ const Value t264740[] = {Value(function(w19062, "", 1, {}, 2))}; invoke(t264739, NM(1332), SITE(172607), t264740, uint32_t(1)); }); }); set(t264736, NM(2177), t264735, SITE(172604)); } t264735; })}); });
(void)({ const Value t264742 = get(d_109929, NM(3976), SITE(172608)); set(self, NM(3976), t264742, SITE(172609)); t264742; });
(void)({ const Value t264743 = get(self, NM(4102), SITE(172610)); invoke(t264743, NM(530), SITE(172611), nullptr, uint32_t(0)); });
(void)({ const Value t264744 = get(d_109929, NM(2540), SITE(172612)); set(self, NM(4100), t264744, SITE(172613)); t264744; });
(void)({ const bool t264745 = true; set(self, NM(2097), Value(t264745), SITE(172614)); t264745; });
}
 catch (Thrown& t264732) { t264734 = true; t264733 = t264732.v; } if (t264734) { Value e_109931 = t264733;
(void)({ const Value t264746 = null; set(self, NM(2177), t264746, SITE(172615)); t264746; });
(void)({ const Value t264747 = global(NM(2497), SITE(172616)); ({ const Value t264748[] = {TX(14520), e_109931}; invoke(t264747, NM(32), SITE(172617), t264748, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160765
Value w19073(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_109980 = c.fn->held_()[0]; const Value what_109974 = c.fn->held_()[1];  Value k2_109986 = c[0]; 
return Value((less(lengthOf(all6_109980, SITE(172830)), Value(2.0), 0) || !equal(k2_109986, ({ Value t264995; t264995 = ({ const Value t264996 = get(self, NM(2115), SITE(172831)); if (t264996.none()) goto L264994; element(t264996, what_109974); }); L264994: t264995; }))));
}
// load 161763
static Sleeper g19170(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2177), SITE(174236)))) {
co_return undefined;
}
(void)({ const bool t266434 = true; set(self, NM(2177), Value(t266434), SITE(174237)); t266434; });
{ bool t266437 = false; Value t266436; try {
const Value t266441 = (co_await Wait{({ const Value t266440 = (co_await Wait{({ const Value t266438[] = {({ const Value t266439[] = {TX(14519), TX(13943)}; construct(global(NM(3558), SITE(174239)), t266439, uint32_t(2)); })}; call(global(NM(1321), SITE(174238)), undefined, t266438, uint32_t(1)); })}); invoke(t266440, NM(1329), SITE(174240), nullptr, uint32_t(0)); })}); needObject(t266441); Value m3_110406 = get(t266441, NM(2540), SITE(174241)); Value t266442 = get(t266441, NM(2541), SITE(174242)); if (t266442.undef()) t266442 = Value(object()); Value r4_110407 = t266442; Value songs_110408 = ({ const Value t266445 = ({ const Value t266443 = global(NM(50), SITE(174243)); ({ const Value t266444[] = {G.SONGS_5369}; invoke(t266443, NM(71), SITE(174244), t266444, uint32_t(1)); }); }); ({ const Value t266446[] = {Value(function(w19171, "", 1, {m3_110406}, 2))}; invoke(t266445, NM(206), SITE(174245), t266446, uint32_t(1)); }); });
Box* at19_110409 = box(Value(0.0));
(void)({ const Value t266453 = ({ const Value t266451 = f5449(songs_110408, ({ const Value t266449 = ({ const Value t266447 = global(NM(50), SITE(174246)); ({ const Value t266448[] = {G.LINES6_5370}; invoke(t266447, NM(112), SITE(174247), t266448, uint32_t(1)); }); }); ({ const Value t266450[] = {Value(function(w19174, "", 1, {r4_110407}, 2))}; invoke(t266449, NM(70), SITE(174248), t266450, uint32_t(1)); }); }), undefined); ({ const Value t266452[] = {Value(function(w19175, "", 1, {Value(reinterpret_cast<uint64_t>(at19_110409), 0), r4_110407, m3_110406}, 2))}; invoke(t266451, NM(16), SITE(174249), t266452, uint32_t(1)); }); }); set(self, NM(100), t266453, SITE(174250)); t266453; });
(void)({ const Value t266454 = at19_110409->v; set(self, NM(292), t266454, SITE(174251)); t266454; });
}
 catch (Thrown& t266435) { t266437 = true; t266436 = t266435.v; } if (t266437) { 
(void)({ const bool t266455 = false; set(self, NM(2177), Value(t266455), SITE(174252)); t266455; });
(void)({ const Value t266457 = add(({ const Value t266456 = self; invoke(t266456, NM(2211), SITE(174253), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266457, SITE(174254)); t266457; });
} }
co_return undefined;
}
Value w19170(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19170(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162238
Value w19275(const Call& c) { (void)c;     Value c2_110700 = c[0]; 
return (equal(Value(kindOf(c2_110700)), TX(1960)) ? c2_110700 : get(c2_110700, NM(80), SITE(174928)));
}
// function 162264
Value w19282(const Call& c) { (void)c;     Value c2_110720 = c[0]; 
return listed({TX(1971), c2_110720});
}
// draw 163435
Value w19367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111210 = c[0]; Value light5_111211 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(176200)), NM(7), SITE(176201)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2050), SITE(176202)))) {
(void)({ Value t268848; t268848 = ({ const Value t268850 = ({ const Value t268849 = get(G.CHIP_48, NM(586), SITE(176203)); if (t268849.none()) goto L268847; get(t268849, NM(2414), SITE(176204)); }); if (t268850.none()) goto L268847; ({ const Value t268851[] = {Value(false)}; invoke(t268850, NM(2637), SITE(176205), t268851, uint32_t(1)); }); }); L268847: t268848; });
}
(void)({ Value t268853; t268853 = ({ const Value t268854 = get(self, NM(103), SITE(176206)); const Value t268855 = get(t268854, NM(2637), SITE(176207)); if (t268855.none()) goto L268852; ({ const Value t268856[] = {get(G.CHIP_48, NM(2050), SITE(176208))}; call(t268855, t268854, t268856, uint32_t(1)); }); }); L268852: t268853; });
{ Finally fin_268857([&] {
(void)({ Value t268859; t268859 = ({ const Value t268860 = get(self, NM(103), SITE(176209)); const Value t268861 = get(t268860, NM(101), SITE(176210)); if (t268861.none()) goto L268858; call(t268861, t268860, nullptr, uint32_t(0)); }); L268858: t268859; });
});
{
(void)({ const Value t268862 = self; ({ const Value t268863[] = {t_111210, light5_111211}; invoke(t268862, NM(193), SITE(176211), t268863, uint32_t(2)); }); });
}
}
return undefined;
}
// function 163528
Value w19372(const Call& c) { (void)c;     Value h4_111248 = c[0]; 
return ({ const Value t269000 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269001[] = {Value(function(w19373, "", 1, {h4_111248}, 2))}; invoke(t269000, NM(16), SITE(176356), t269001, uint32_t(1)); }); });
}
// mood 163652
Value w19385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111286 = get(get(self, NM(3843), SITE(176530)), NM(488), SITE(176531));
return made(SHAPE(2676), {Value((less(h4_111286, Value(5.5), 1) && less(h4_111286, Value(17.5), 0))), Value(less(({ const Value t269203 = ({ Value t269201; t269201 = ({ const Value t269202 = get(self, NM(501), SITE(176532)); if (t269202.none()) goto L269200; get(t269202, NM(490), SITE(176533)); }); L269200: t269201; }); !t269203.none() ? t269203 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(640), SITE(176534)), NM(176), SITE(176535)), Value(2.0), 3))});
}
// function 163909
Value w19426(const Call& c) { (void)c;   const Value q__111494 = c.fn->held_()[0];  Value p_111503 = c[0]; 
return ({ const Value t269795 = p_111503; ({ const Value t269796[] = {q__111494}; invoke(t269795, NM(16), SITE(177055), t269796, uint32_t(1)); }); });
}
// to2 164499
Value w19513(const Call& c) { (void)c;   const Value X_111939 = c.fn->held_()[0]; const Value s2_111941 = c.fn->held_()[1]; const Value side8_111942 = c.fn->held_()[2]; const double x02_111959 = num(c.fn->held_()[3]); const double x12_111960 = num(c.fn->held_()[4]); const double k_111963 = num(c.fn->held_()[5]); const Value y_111940 = c.fn->held_()[6]; const double y02_111961 = num(c.fn->held_()[7]); const double y12_111962 = num(c.fn->held_()[8]);  const Value t270594 = listOf(c[0]); Value p_111973 = element(t270594, 0.0); Value q2_111974 = element(t270594, 1.0); 
return listed({({ Value t270595 = add(X_111939, Value((num(s2_111941) / 2.0))); add(t270595, Value(((num(side8_111942) * (num(p_111973) - ((x02_111959 + x12_111960) / 2.0))) * k_111963))); }), Value(({ double t270596 = (num(y_111940) - (num(s2_111941) / 2.0)); (t270596 - ((num(q2_111974) - ((y02_111961 + y12_111962) / 2.0)) * k_111963)); }))});
}
// yard 165009
Value w19546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270875 = get(self, NM(664), SITE(178022)); !truthy(t270875) ? t270875 : ({ const Value t270874[] = {get(self, NM(550), SITE(178023)), get(self, NM(442), SITE(178024))}; call(G.inYard_2004, undefined, t270874, uint32_t(2)); }); });
}
// step 165522
Value w19579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112282 = c[0]; Value q2_112283 = c[1]; 
(void)({ const Value t271563 = ({ const Value t271562[] = {Value((num(add(get(self, NM(1499), SITE(178715)), q2_112283)) - num(dt_112282))), Value((-0.1)), Value(3.0)}; call(G.clamp29_5475, undefined, t271562, uint32_t(3)); }); set(self, NM(1499), t271563, SITE(178716)); t271563; });
Value pay3_112284 = (((less(dt_112282, Value(0.099), 1) && less(get(self, NM(1499), SITE(178719)), Value(0.0), 1)) || less(get(self, NM(1499), SITE(178720)), Value(0.1), 1)) ? Value(({ Value t271564 = get(self, NM(1499), SITE(178717)); Jmin(num(t271564), (1.8 - num(dt_112282))); })) : ({ const Value t271565[] = {get(self, NM(1499), SITE(178718)), Value(((-0.05) * num(dt_112282))), Value((0.05 * num(dt_112282)))}; call(G.clamp29_5475, undefined, t271565, uint32_t(3)); }));
(void)({ const Value t271566 = self; const Value t271568 = get(t271566, NM(1499), SITE(178721)); const double t271569 = (num(t271568) - num(pay3_112284)); set(t271566, NM(1499), Value(t271569), SITE(178722)); t271569; });
return add(dt_112282, pay3_112284);
}
// look 165823
Value w19604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271931 = c[0]; needObject(t271931); Value s2_112410 = get(t271931, NM(103), SITE(179075)); Value v_112411 = get(t271931, NM(296), SITE(179076)); Value at19_112412 = get(t271931, NM(81), SITE(179077)); Value mu_112413 = get(t271931, NM(2019), SITE(179078)); Value t271932 = get(t271931, NM(186), SITE(179079)); if (t271932.undef()) t271932 = Value(0.0); Value c2_112414 = t271932; Value t271933 = get(t271931, NM(87), SITE(179080)); if (t271933.undef()) t271933 = Value(0.82); Value share9_112415 = t271933; 
double slow5_112416 = ((0.62 * num(mu_112413)) * 9.81); double far8_112417 = (({ double t271934 = ((num(v_112411) * num(v_112411)) / (2.0 * slow5_112416)); (t271934 + (num(v_112411) * 4.0)); }) + 60.0);
double top3_112418 = 1000.0; Value least_112419 = null;
double k0_112420 = std::floor((num(s2_112410) / G.STEP15_5500)); double n3_112421 = std::ceil((far8_112417 / G.STEP15_5500));
if ((((!equal(({ Value t271936; t271936 = ({ const Value t271937 = get(self, NM(16), SITE(179081)); if (t271937.none()) goto L271935; get(t271937, NM(81), SITE(179082)); }); L271935: t271936; }), at19_112412) || !equal(get(get(self, NM(16), SITE(179083)), NM(2019), SITE(179084)), mu_112413)) || !equal(get(get(self, NM(16), SITE(179085)), NM(87), SITE(179086)), share9_112415)) || less(get(get(get(self, NM(16), SITE(179087)), NM(302), SITE(179088)), NM(111), SITE(179089)), Value(4000.0), 1))) {
(void)({ const Value t271938 = made(SHAPE(2705), {at19_112412, mu_112413, share9_112415, construct(global(NM(679), SITE(179090)), nullptr, uint32_t(0))}); set(self, NM(16), t271938, SITE(179091)); t271938; });
}
Value M7_112422 = get(get(self, NM(16), SITE(179092)), NM(302), SITE(179093));
{ double i_112423 = 0.0;
for (; (i_112423 <= n3_112421); (i_112423 = (i_112423 + 1.0))) {
{
double k_112424 = (k0_112420 + i_112423);
Value q2_112425 = ({ const Value t271940 = M7_112422; ({ const Value t271941[] = {Value(k_112424)}; invoke(t271940, NM(75), SITE(179094), t271941, uint32_t(1)); }); });
if (({ Value t271942 = q2_112425; equal(t271942, ({ 0.0; undefined; })); })) {
(void)({ const Value t271943 = M7_112422; ({ const Value t271944[] = {Value(k_112424), (q2_112425 = ({ const Value t271945[] = {({ const Value t271946[] = {Value((k_112424 * G.STEP15_5500))}; call(at19_112412, undefined, t271946, uint32_t(1)); }), mu_112413, c2_112414, share9_112415}; call(G.carries2_5231, undefined, t271945, uint32_t(4)); }))}; invoke(t271943, NM(76), SITE(179095), t271944, uint32_t(2)); }); });
}
if (less(q2_112425, Value(400.0), 1)) {
continue;
}
double d_112426 = Jmax(0.0, ({ double t271947 = ((k_112424 * G.STEP15_5500) - num(s2_112410)); (t271947 - (num(v_112411) * 0.15)); })); double w_112427 = std::sqrt((({ Value t271948 = q2_112425; (num(t271948) * num(q2_112425)); }) + ((2.0 * slow5_112416) * d_112426)));
if ((w_112427 < top3_112418)) {
(void)(top3_112418 = w_112427);
}
if (((d_112426 > 0.0) && (!truthy(least_112419) || ({ Value t271949 = q2_112425; less(t271949, Value((num(get(least_112419, NM(296), SITE(179096))) - 0.3)), 0); })))) {
{
if (((!truthy(least_112419) || ({ Value t271950 = q2_112425; less(t271950, Value((num(get(least_112419, NM(296), SITE(179097))) * 0.97)), 0); })) || less(Value(d_112426), add(get(least_112419, NM(550), SITE(179098)), Value(120.0)), 0))) {
(void)(least_112419 = made(SHAPE(2706), {Value((k_112424 * G.STEP15_5500)), Value(d_112426), q2_112425, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_112419)) {
{
(void)({ Value t271953 = least_112419; ({ const double t271952 = Jsign(num(({ const Value t271951[] = {get(least_112419, NM(103), SITE(179099))}; call(at19_112412, undefined, t271951, uint32_t(1)); }))); set(t271953, NM(271), Value(t271952), SITE(179100)); t271952; }); });
{ double k_112428 = k0_112420;
for (; ({ double t271956 = ({ double t271955 = k_112428; (t271955 * G.STEP15_5500); }); less(Value(t271956), get(least_112419, NM(103), SITE(179101)), 0); }); (k_112428 = (k_112428 + 1.0))) {
{
Value q2_112429 = ({ const Value t271957 = M7_112422; ({ const Value t271958[] = {Value(k_112428)}; invoke(t271957, NM(75), SITE(179102), t271958, uint32_t(1)); }); });
if ((less(q2_112429, Value((num(get(least_112419, NM(296), SITE(179103))) * 1.25)), 0) && less(Value(({ double t271959 = k_112428; (t271959 * G.STEP15_5500); })), s2_112410, 1))) {
{
double e_112430 = k_112428;
while (({ Value t271962 = ({ const Value t271960 = M7_112422; ({ const Value t271961[] = {Value(e_112430)}; invoke(t271960, NM(75), SITE(179104), t271961, uint32_t(1)); }); }); less(t271962, Value((num(get(least_112419, NM(296), SITE(179105))) * 1.25)), 0); })) {
(e_112430 = (e_112430 + 1.0));
}
if (({ double t271964 = ({ double t271963 = e_112430; (t271963 * G.STEP15_5500); }); less(Value(t271964), get(least_112419, NM(103), SITE(179106)), 1); })) {
{
(void)({ Value t271967 = least_112419; ({ const double t271966 = (({ double t271965 = k_112428; (t271965 * G.STEP15_5500); }) - num(s2_112410)); set(t271967, NM(550), Value(t271966), SITE(179107)); t271966; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t271968 = top3_112418; set(self, NM(13), Value(t271968), SITE(179108)); t271968; });
(void)({ const Value t271969 = least_112419; set(self, NM(113), t271969, SITE(179109)); t271969; });
return self;
}
// turn 166413
Value w19653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112648 = c[0]; 
if (less(dt_112648, Value(0.0), 1)) {
{
(void)({ const Value t272864 = get(self, NM(116), SITE(179931)); ({ const Value t272865[] = {get(self, NM(4), SITE(179932)), dt_112648}; invoke(t272864, NM(681), SITE(179933), t272865, uint32_t(2)); }); });
(void)({ const Value t272866 = get(self, NM(61), SITE(179934)); ({ const Value t272867[] = {get(self, NM(4), SITE(179935)), dt_112648}; invoke(t272866, NM(681), SITE(179936), t272867, uint32_t(2)); }); });
(void)({ const Value t272868 = get(self, NM(174), SITE(179937)); ({ const Value t272869[] = {get(self, NM(4), SITE(179938)), dt_112648}; invoke(t272868, NM(681), SITE(179939), t272869, uint32_t(2)); }); });
}
}
return undefined;
}
// dry 167208
Value w19723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112877 = c[0]; Value v_112878 = c[1]; Value i_112879 = c[2]; 
Value g_112880 = ({ const Value t273967 = get(self, NM(3849), SITE(181231)); invoke(t273967, NM(4189), SITE(181232), nullptr, uint32_t(0)); }); Value w_112881 = get(self, NM(500), SITE(181233)); Value s2_112882 = get(self, NM(1911), SITE(181234)); Value R6_112883 = ({ const Value t273969 = self; Value t273968 = get(t273969, NM(4221), SITE(181235)); if (!truthy(t273968)) { t273968 = construct(G.Refuel_5487, nullptr, uint32_t(0)); set(t273969, NM(4221), t273968, SITE(181236)); } t273968; });
if (!equal(get(self, NM(4222), SITE(181237)), i_112879)) {
{
(void)({ const Value t273970 = i_112879; set(self, NM(4222), t273970, SITE(181238)); t273970; });
(void)({ const Value t273971 = R6_112883; invoke(t273971, NM(530), SITE(181239), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_112880, NM(702), SITE(181240)), Value(0.0))) {
return Value(false);
}
Value c2_112884 = get(self, NM(1092), SITE(181241));
if ((((!truthy(c2_112884) || !equal(get(c2_112884, NM(4), SITE(181242)), w_112881)) || less(s2_112882, Value((num(get(c2_112884, NM(123), SITE(181243))) - 50.0)), 0)) || (truthy(get(c2_112884, NM(81), SITE(181248))) ? less(s2_112882, Value(({ Value t273972 = get(get(c2_112884, NM(81), SITE(181244)), NM(103), SITE(181245)); (num(t273972) - num(get(G.STOP_1480, NM(123), SITE(181246)))); })), 1) : less(s2_112882, add(get(c2_112884, NM(123), SITE(181247)), Value(5000.0)), 1)))) {
{
Value at19_112886 = ({ const Value t273973 = w_112881; ({ const Value t273974[] = {add(s2_112882, get(G.STOP_1480, NM(123), SITE(181249))), TX(54)}; invoke(t273973, NM(682), SITE(181250), t273974, uint32_t(2)); }); });
(void)(c2_112884 = ({ const Value t273978 = made(SHAPE(2750), {w_112881, s2_112882, at19_112886, ({ const Value t273977 = at19_112886; !truthy(t273977) ? t273977 : ({ const Value t273975 = w_112881; ({ const Value t273976[] = {add(get(at19_112886, NM(103), SITE(181251)), Value(1.0)), TX(54)}; invoke(t273975, NM(682), SITE(181252), t273976, uint32_t(2)); }); }); })}); set(self, NM(1092), t273978, SITE(181253)); t273978; }));
}
}
Value D11_112885 = get(self, NM(1098), SITE(181254));
return ({ const Value t273979 = R6_112883; ({ const Value t273980[] = {made(SHAPE(2751), {s2_112882, v_112878, get(c2_112884, NM(81), SITE(181255)), get(c2_112884, NM(1441), SITE(181256)), get(t_112877, NM(2615), SITE(181257)), get(t_112877, NM(2584), SITE(181258)), ({ const Value t273981 = get(self, NM(3849), SITE(181259)); invoke(t273981, NM(775), SITE(181260), nullptr, uint32_t(0)); }), get(D11_112885, NM(639), SITE(181261)), get(D11_112885, NM(664), SITE(181262)), ({ const Value t273995 = ({ const Value t273987 = ({ const Value t273986 = ({ const Value t273985 = ({ const Value t273984 = ({ const Value t273983 = ({ const Value t273982[] = {get(g_112880, NM(2536), SITE(181263))}; call(G.helps_5482, undefined, t273982, uint32_t(1)); }); !truthy(t273983) ? t273983 : Value(!truthy(get(g_112880, NM(680), SITE(181264)))); }); !truthy(t273984) ? t273984 : Value(!truthy(get(self, NM(1119), SITE(181265)))); }); !truthy(t273985) ? t273985 : Value(!truthy(get(w_112881, NM(482), SITE(181266)))); }); !truthy(t273986) ? t273986 : Value(!truthy(get(self, NM(143), SITE(181267)))); }); !truthy(t273987) ? t273987 : Value(less(v_112878, Value(3.0), 1)); }); !truthy(t273995) ? t273995 : Value(({ Value t273994 = ({ Value t273989; t273989 = ({ const Value t273990 = get(D11_112885, NM(81), SITE(181268)); if (t273990.none()) goto L273988; get(t273990, NM(103), SITE(181269)); }); L273988: t273989; }); equal(t273994, ({ Value t273992; t273992 = ({ const Value t273993 = get(c2_112884, NM(81), SITE(181270)); if (t273993.none()) goto L273991; get(t273993, NM(103), SITE(181271)); }); L273991: t273992; })); })); })})}; invoke(t273979, NM(681), SITE(181272), t273980, uint32_t(1)); }); });
}
// put7 167847
Value f19795(double y2_113278, Value L5_113279, Value L0__113280, Value L0_113099, double e_113071, Value x_113044, Value at19_113275, Value soft9_113069, Value range3_113105, Box* pour_113086, Box* fuel2_113087, Box* level2_113089) { if (missing(L0__113280)) L0__113280 = L0_113099; 
double W0_113281 = (e_113071 - num(L0__113280)); double air_113283 = (truthy(at19_113275) ? 5.0 : 11.0);
while ((less(lengthOf(L5_113279, SITE(182931)), Value(1.0), 1) && less(f19797(L5_113279, air_113283, x_113044), Value(W0_113281), 1))) {
{
Box* k_113291 = box(Value(0.0));
(void)({ const Value t275355 = L5_113279; ({ const Value t275356[] = {Value(function(w19799, "", 2, {L5_113279, Value(reinterpret_cast<uint64_t>(k_113291), 0)}, 2))}; invoke(t275355, NM(21), SITE(182932), t275356, uint32_t(1)); }); });
(void)({ const Value t275357 = L5_113279; ({ const Value t275358[] = {k_113291->v, Value(1.0)}; invoke(t275357, NM(526), SITE(182933), t275358, uint32_t(2)); }); });
}
}
double n3_113285 = (num(lengthOf(L5_113279, SITE(182934))) - 1.0); double gap3_113286 = (truthy(n3_113285) ? ((W0_113281 - num(({ const Value t275359 = L5_113279; ({ const Value t275360[] = {Value(function(w19800, "", 2, {x_113044}, 2)), Value(0.0)}; invoke(t275359, NM(132), SITE(182935), t275360, uint32_t(2)); }); }))) / n3_113285) : 0.0);
Box* X_113287 = box(L0__113280);
(void)({ const Value t275361 = L5_113279; ({ const Value t275362[] = {Value(function(w19801, "", 2, {soft9_113069, x_113044, Value(n3_113285), range3_113105, Value(e_113071), Value(y2_113278), Value(reinterpret_cast<uint64_t>(X_113287), 0), Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0), L5_113279, Value(gap3_113286)}, 2))}; invoke(t275361, NM(21), SITE(182936), t275362, uint32_t(1)); }); });
return undefined;
}
// turn 168421
Value w19856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113524 = c[0]; 
if (less(add(get(self, NM(2124), SITE(183342)), d_113524), Value(0.0), 0)) {
return undefined;
}
if (({ Value t275858 = add(get(self, NM(2124), SITE(183343)), d_113524); less(t275858, Value(G.PAGES_5568), 3); })) {
return undefined;
}
(void)({ const Value t275859 = self; ({ const Value t275860[] = {add(get(self, NM(2124), SITE(183344)), d_113524)}; invoke(t275859, NM(1127), SITE(183345), t275860, uint32_t(1)); }); });
return undefined;
}
// function 170464
Value w20020(const Call& c) { (void)c;   const Value v_114267 = c.fn->held_()[0];  Value __114268 = c[0]; Value n3_114269 = c[1]; 
return glue({TX(3002), Value((num(add(Value(2.0), v_114267)) - num(n3_114269))), TX(2883)});
}
// partsOf2 170505
Value w20023(const Call& c) { Globals& G = *now_; (void)c;     Value k_114272 = c[0]; 
return ({ const Value t278278 = get(element(G.KITS_130, k_114272), NM(869), SITE(185839)); ({ const Value t278279[] = {Value(function(w20024, "", 2, {}, 2)), Value(0.0)}; invoke(t278278, NM(132), SITE(185840), t278279, uint32_t(2)); }); });
}
// act 171402
Value w20155(const Call& c) { (void)c;     Value x_114391 = c[0]; Value k_114392 = c[1]; 
(void)({ const double t278345 = 1.0; set(get(x_114391, NM(116), SITE(185959)), NM(2216), Value(t278345), SITE(185960)); t278345; });
if (equal(k_114392, TX(2896))) {
(void)({ const double t278346 = 1.0; set(get(x_114391, NM(116), SITE(185961)), NM(2214), Value(t278346), SITE(185962)); t278346; });
}
return undefined;
}
// act 171422
Value w20163(const Call& c) { (void)c;     Value x_114398 = c[0]; Value k_114399 = c[1]; 
if (equal(k_114399, TX(3230))) {
(void)({ const double t278352 = 1.0; set(get(x_114398, NM(116), SITE(185966)), NM(2214), Value(t278352), SITE(185967)); t278352; });
} else {
(void)({ const double t278353 = 1.0; set(get(x_114398, NM(116), SITE(185968)), NM(4301), Value(t278353), SITE(185969)); t278353; });
}
return undefined;
}
// act 171642
Value w20219(const Call& c) { (void)c;     Value x_114455 = c[0]; Value k_114456 = c[1]; Value D11_114457 = c[2]; 
(void)({ const Value t278398 = TX(2593); set(get(get(x_114455, NM(103), SITE(186036)), NM(2196), SITE(186037)), NM(101), t278398, SITE(186038)); t278398; });
(void)({ const double t278399 = 1.0; set(get(x_114455, NM(116), SITE(186039)), NM(2214), Value(t278399), SITE(186040)); t278399; });
(void)({ const Value t278400 = D11_114457; ({ const Value t278401[] = {get(x_114455, NM(103), SITE(186041))}; invoke(t278400, NM(2728), SITE(186042), t278401, uint32_t(1)); }); });
return undefined;
}
// log 171773
Value w20257(const Call& c) { (void)c;     Value x_114506 = c[0]; Value k_114507 = c[1]; 
return (equal(k_114507, TX(3230)) ? TX(15835) : (equal(k_114507, TX(2680)) ? TX(15836) : TX(15837)));
}
// function 171839
Value w20278(const Call& c) { Globals& G = *now_; (void)c;     Value x_114513 = c[0]; 
return Value(!truthy(({ const Value t278447[] = {x_114513, TX(3233)}; call(G.out7_5675, undefined, t278447, uint32_t(2)); })));
}
// newPrice 172703
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114696 = c[0]; Value i_114697 = c[1]; 
return ({ const Value t278678[] = {Value((num(({ Value t278681 = ({ Value t278680 = get(element(G.CARS6_5716, i_114697), NM(2245), SITE(186347)); add(t278680, Value((0.14 * num(({ Value t278679 = get(element(G.CARS6_5716, i_114697), NM(2133), SITE(186348)); add(t278679, get(element(G.CARS6_5716, i_114697), NM(476), SITE(186349))); }))))); }); add(t278681, Value((0.2 * num(get(element(G.CARS6_5716, i_114697), NM(2263), SITE(186350)))))); })) * 1.28))}; call(G.round52_5706, undefined, t278678, uint32_t(1)); });
}
// function 173325
Value w20546(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114920 = c.fn->held_()[0];  Value c2_114921 = c[0]; 
return ({ const Value t279110[] = {s2_114920, c2_114921}; call(G.fit2_5884, undefined, t279110, uint32_t(2)); });
}
// function 173523
Value w20607(const Call& c) { (void)c;   const Value id_114997 = c.fn->held_()[0];  Value x_115000 = c[0]; 
return Value(({ Value t279324 = get(x_115000, NM(80), SITE(186850)); equal(t279324, Value(num(id_114997))); }));
}
// function 173544
Value w20612(const Call& c) { (void)c;   const Value v_115008 = c.fn->held_()[0];  Value p2_115012 = c[0]; 
return Value(equal(get(p2_115012, NM(186), SITE(186868)), v_115008));
}
// finance 173568
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115018 = c[0]; Value id_115019 = c[1]; 
(void)({ const Value t279386[] = {s2_115018}; call(G.free2_5893, undefined, t279386, uint32_t(1)); });
Value l_115020 = ({ const Value t279387 = get(s2_115018, NM(1310), SITE(186885)); ({ const Value t279388[] = {Value(function(w20615, "", 1, {id_115019}, 2))}; invoke(t279387, NM(208), SITE(186886), t279388, uint32_t(1)); }); });
(void)({ const Value t279389[] = {l_115020, TX(15997)}; call(G.need2_5892, undefined, t279389, uint32_t(2)); });
(void)({ const Value t279390[] = {Value((((less(get(l_115020, NM(774), SITE(186887)), Value(12000.0), 3) && less(get(s2_115018, NM(91), SITE(186888)), Value(40.0), 3)) && !truthy(get(s2_115018, NM(2174), SITE(186889)))) && !({ Value t279392 = get(get(s2_115018, NM(2142), SITE(186890)), NM(4326), SITE(186891)); less(t279392, ({ const Value t279391[] = {s2_115018}; call(G.stamp2_5819, undefined, t279391, uint32_t(1)); }), 1); }))), TX(16030)}; call(G.need2_5892, undefined, t279390, uint32_t(2)); });
(void)({ const Value t279393[] = {Value(less(lengthOf(get(s2_115018, NM(1508), SITE(186892)), SITE(186893)), Value(4.0), 0)), TX(16005)}; call(G.need2_5892, undefined, t279393, uint32_t(2)); });
Value down5_115021 = ({ const Value t279394[] = {Value((num(get(l_115020, NM(774), SITE(186894))) * 0.35))}; call(G.round52_5706, undefined, t279394, uint32_t(1)); }); double rest5_115022 = (num(get(l_115020, NM(774), SITE(186895))) - num(down5_115021));
(void)({ const Value t279395[] = {s2_115018, down5_115021}; call(G.cash_5895, undefined, t279395, uint32_t(2)); });
(void)({ const Value t279396 = made(SHAPE(2825), {Value(Jround((rest5_115022 * 1.12))), Value(rest5_115022), Value(Jround((rest5_115022 * 0.006))), get(get(l_115020, NM(1137), SITE(186896)), NM(80), SITE(186897))}); set(s2_115018, NM(2174), t279396, SITE(186898)); t279396; });
(void)f5762(s2_115018, Value(rest5_115022), TX(3352));
(void)({ const Value t279397 = G.A2_5896; ({ const Value t279398[] = {s2_115018, id_115019}; invoke(t279397, NM(2326), SITE(186899), t279398, uint32_t(2)); }); });
(void)({ const Value t279399[] = {s2_115018, glue({({ const Value t279400[] = {Value(rest5_115022)}; call(G.money_5705, undefined, t279400, uint32_t(1)); }), TX(16031), ({ const Value t279401[] = {get(get(s2_115018, NM(2174), SITE(186900)), NM(2120), SITE(186901))}; call(G.money_5705, undefined, t279401, uint32_t(1)); }), TX(16032)})}; call(G.note_5782, undefined, t279399, uint32_t(2)); });
return undefined;
}
// place6 175317
Value w20743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115358 = c[0]; 
for (Walk t280592(listed({TX(3892), TX(3653), TX(15947)})); t280592.next();) { Value c2_115359 = t280592.now();
{
Value l_115360 = f5778(s2_115358, c2_115359); Value k_115361 = ({ const Value t280593 = l_115360; ({ const Value t280594[] = {Value(function(w20744, "", 1, {}, 2))}; invoke(t280593, NM(711), SITE(187813), t280594, uint32_t(1)); }); });
if (less(k_115361, Value(0.0), 3)) {
return glue({({ const Value t280595[] = {add(k_115361, Value(1.0))}; call(G.nth_5937, undefined, t280595, uint32_t(1)); }), TX(3786), get(element(G.CLASSES_5752, c2_115359), NM(91), SITE(187814))});
}
}
}
return TX(2);
}
// function 175517
Value w20823(const Call& c) { (void)c;   const Value o_115525 = c.fn->held_()[0];  Value x_115531 = c[0]; 
return Value((!truthy(get(o_115525, NM(2382), SITE(188635))) || !truthy(({ const Value t281371 = x_115531; ({ const Value t281372[] = {TX(16495)}; invoke(t281371, NM(201), SITE(188636), t281372, uint32_t(1)); }); }))));
}
// function 175517
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115535 = c[0]; 
return ({ const Value t281376[] = {c3_115535}; call(G.winterCar_5944, undefined, t281376, uint32_t(1)); });
}
// function 175537
Value w20844(const Call& c) { (void)c;     Value x_115568 = c[0]; 
return get(get(x_115568, NM(806), SITE(188931)), NM(781), SITE(188932));
}
// after 175665
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115702 = c[0]; Value id_115703 = c[1]; Value k_115704 = c[2]; 
return ({ const Value t282074 = G.TALE_5974; ({ const Value t282075[] = {s2_115702, id_115703, k_115704}; invoke(t282074, NM(1441), SITE(189364), t282075, uint32_t(3)); }); });
}
// id 175735
Value f20946(Value n3_115753, Value ids2_115748) { 
return ({ const Value t282187 = element(({ const Value t282186 = ({ const Value t282184 = ids2_115748; ({ const Value t282185[] = {Value(function(w20947, "", 1, {n3_115753}, 2))}; invoke(t282184, NM(208), SITE(189526), t282185, uint32_t(1)); }); }); truthy(t282186) ? t282186 : Value(array()); }), 1.0); truthy(t282187) ? t282187 : TX(2); });
}
// function 176639
Value w21026(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115948 = c.fn->held_()[0];  Value p2_115950 = c[0]; 
Value d_115951 = ({ const Value t282813 = get(get(c2_115948, NM(103), SITE(190317)), NM(2444), SITE(190318)); truthy(t282813) ? t282813 : construct(global(NM(768), SITE(190319)), nullptr, uint32_t(0)); }); double q2_115952 = Jmod(num(get(c2_115948, NM(174), SITE(190320))), 2.0);
(void)({ const Value t282814[] = {p2_115950, d_115951, made(SHAPE(2915), {add(({ const Value t282815 = d_115951; invoke(t282815, NM(4160), SITE(190321), nullptr, uint32_t(0)); }), Value(((q2_115952 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2453, undefined, t282814, uint32_t(3)); });
return undefined;
}
// covered 177309
Value w21143(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6078;
}
// state 178537
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6176;
}
// on6 179083
Value w21411(const Call& c) { (void)c;     Value t_116797 = c[0]; Value a2_116798 = c[1]; Value b_116799 = c[2]; 
return Value((less(t_116797, a2_116798, 3) && less(t_116797, b_116799, 0)));
}
// shell4 179244
Value w21436(const Call& c) { (void)c;     Value p_116856 = c[0]; 
(void)({ const Value t285157 = p_116856; ({ const Value t285158[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4338)}; invoke(t285157, NM(61), SITE(192204), t285158, uint32_t(5)); }); });
(void)({ const Value t285159 = p_116856; ({ const Value t285160[] = {Value(0.1), Value(0.09), Value(function(w21437, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t285159, NM(664), SITE(192205), t285160, uint32_t(6)); }); });
(void)({ const Value t285161 = p_116856; ({ const Value t285162[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4534), Value(0.006)}; invoke(t285161, NM(117), SITE(192206), t285162, uint32_t(3)); }); });
(void)({ const Value t285163 = p_116856; ({ const Value t285164[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4534), Value(0.006)}; invoke(t285163, NM(117), SITE(192207), t285164, uint32_t(3)); }); });
(void)({ const Value t285165 = p_116856; ({ const Value t285166[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4532), Value(1.0), Value(0.004)}; invoke(t285165, NM(61), SITE(192208), t285166, uint32_t(7)); }); });
(void)({ const Value t285167 = p_116856; ({ const Value t285168[] = {TX(4547), Value(0.255), Value(0.063), Value(0.03), TX(4615)}; invoke(t285167, NM(174), SITE(192209), t285168, uint32_t(5)); }); });
(void)({ const Value t285169 = p_116856; ({ const Value t285170[] = {TX(17024), Value(0.255), Value(0.034), Value(0.024), TX(4615)}; invoke(t285169, NM(174), SITE(192210), t285170, uint32_t(5)); }); });
return undefined;
}
// function 179283
Value w21441(const Call& c) { (void)c;   Box* n3_116864 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_116865 = c[0]; 
return ({ const Value t285240 = p2_116865; ({ const Value t285241[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_116864->v)) & i32(1.0))) ? TX(17032) : TX(4288)), Value(0.017)}; invoke(t285240, NM(117), SITE(192244), t285241, uint32_t(3)); }); });
}
// function 180566
Value w21618(const Call& c) { (void)c;     Value q2_117352 = c[0]; 
return ({ const Value t286644 = ({ const Value t286642 = ({ Arr* t286639 = array(1); spread(t286639, ({ const Value t286640 = Value(toStr(q2_117352)); ({ const Value t286641[] = {regex(TX(4859), "g")}; invoke(t286640, NM(2488), SITE(193168), t286641, uint32_t(1)); }); })); Value{t286639}; }); ({ const Value t286643[] = {Value(function(w21619, "", 1, {}, 2))}; invoke(t286642, NM(16), SITE(193169), t286643, uint32_t(1)); }); }); ({ const Value t286645[] = {Value(function(w21620, "", 1, {}, 2))}; invoke(t286644, NM(70), SITE(193170), t286645, uint32_t(1)); }); });
}
// function 180568
Value w21625(const Call& c) { (void)c;     Value a3_117360 = c[0]; Value b_117361 = c[1]; 
return (({ Value t286648 = element(b_117361, 0.0); less(t286648, element(a3_117360, 0.0), 1); }) ? b_117361 : a3_117360);
}
// wrecked 180955
Value w21674(const Call& c) { Globals& G = *now_; (void)c;     Value d_117474 = c[0]; Value G22_117475 = c[1]; 
return (equal(get(d_117474, NM(152), SITE(193290)), TX(4684)) ? made(SHAPE(1126), {Value(1.0)}) : ({ const Value t286866[] = {d_117474}; call(G.lying4_6214, undefined, t286866, uint32_t(1)); }));
}
// function 182369
Value w21807(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117846 = c.fn->held_()[0]; const double a2_117840 = num(c.fn->held_()[1]);  Value p_117847 = c[0]; 
bool low9_117848 = (equal(get(m3_117846, NM(361), SITE(193920)), TX(1235)) && ({ Value t287658 = get(m3_117846, NM(496), SITE(193921)); equal(t287658, ({ 0.0; undefined; })); })); Value hx7_117849 = ({ Value t287660 = get(m3_117846, NM(7), SITE(193922)); add(t287660, Value(((low9_117848 ? 0.3 : 0.02) * num(({ const Value t287659 = get(m3_117846, NM(370), SITE(193923)); truthy(t287659) ? t287659 : Value(1.0); }))))); }); double hy2_117850 = (low9_117848 ? 0.4 : 0.82);
(void)({ const Value t287661 = p_117847; ({ const Value t287662[] = {listed({listed({Value((a2_117840 + 0.02)), Value(0.34)}), listed({({ const Value t287663[] = {Value(a2_117840), hx7_117849, Value(0.5)}; call(G.mix27_6273, undefined, t287663, uint32_t(3)); }), Value(({ Value t287665 = ({ const Value t287664[] = {Value(0.34), Value(hy2_117850), Value(0.5)}; call(G.mix27_6273, undefined, t287664, uint32_t(3)); }); (num(t287665) - Jmin(0.05, ((num(hx7_117849) - a2_117840) * 0.02))); }))}), listed({hx7_117849, Value(hy2_117850)})}), TX(4219), Value(0.018)}; invoke(t287661, NM(117), SITE(193924), t287662, uint32_t(3)); }); });
(void)({ const Value t287666 = p_117847; ({ const Value t287667[] = {Value((num(hx7_117849) - 0.035)), Value((hy2_117850 - 0.03)), Value(0.07), Value(0.065), TX(2783), Value(1.0), Value(0.01)}; invoke(t287666, NM(61), SITE(193925), t287667, uint32_t(7)); }); });
(void)({ const Value t287668 = p_117847; ({ const Value t287669[] = {Value((a2_117840 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2783)}; invoke(t287668, NM(61), SITE(193926), t287669, uint32_t(5)); }); });
return undefined;
}
// function 182440
Value w21831(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183016
Value w21910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118104 = c[0]; 
return ({ const Value t288363 = get(self, NM(4395), SITE(194519)); ({ const Value t288364[] = {n4_118104}; invoke(t288363, NM(84), SITE(194520), t288364, uint32_t(1)); }); });
}
// where 183377
Value w21945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118204 = c[0]; 
return (truthy(({ Value t288892; t288892 = ({ const Value t288893 = get(self, NM(296), SITE(195091)); if (t288893.none()) goto L288891; get(t288893, NM(2397), SITE(195092)); }); L288891: t288892; })) ? Value((1.0 - num(({ const Value t288889 = q2_118204; !t288889.none() ? t288889 : Value(0.5); })))) : ({ const Value t288890 = q2_118204; !t288890.none() ? t288890 : Value(0.5); }));
}
// function 183391
Value w21950(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_118208 = c.fn->held_()[0];   
return ({ Value t288950 = get(r4_118208, NM(125), SITE(195133)); add(t288950, get(self, NM(4403), SITE(195134))); });
}
// play 183916
Value w22061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_118529 = c[0]; Value id_118530 = c[1]; Value room9_118531 = c[2]; Value act5_118532 = c[3]; Value o_118533 = c[4]; 
return ({ const Value t290001 = global(NM(50), SITE(196195)); ({ const Value t290002[] = {Value(function(w22062, "", 0, {room9_118531, next3_118529, id_118530, act5_118532, o_118533, self}, 2)), made(SHAPE(3032), {Value(num(id_118530)), room9_118531, act5_118532, o_118533})}; invoke(t290001, NM(55), SITE(196196), t290002, uint32_t(2)); }); });
}
// function 183917
Value w22062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_118531 = c.fn->held_()[0]; const Value next3_118529 = c.fn->held_()[1]; const Value id_118530 = c.fn->held_()[2]; const Value act5_118532 = c.fn->held_()[3]; const Value o_118533 = c.fn->held_()[4];   
(void)({ const Value t290003 = self; ({ const Value t290004[] = {room9_118531}; invoke(t290003, NM(1138), SITE(196197), t290004, uint32_t(1)); }); });
(void)({ Value t290007 = get(self, NM(636), SITE(196204)); ({ const Value t290006 = (truthy(({ const Value t290005 = get(get(self, NM(636), SITE(196200)), NM(221), SITE(196201)); !truthy(t290005) ? t290005 : Value(equal(get(get(self, NM(636), SITE(196202)), NM(673), SITE(196203)), room9_118531)); })) ? get(get(self, NM(636), SITE(196198)), NM(221), SITE(196199)) : null); set(t290007, NM(221), t290006, SITE(196205)); t290006; }); });
if (!truthy(({ const Value t290008 = self; ({ const Value t290009[] = {next3_118529, id_118530, Value(true)}; invoke(t290008, NM(716), SITE(196206), t290009, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290010 = get(self, NM(636), SITE(196207)); invoke(t290010, NM(451), SITE(196208), nullptr, uint32_t(0)); });
Value c2_118534 = ({ const Value t290011 = get(next3_118529, NM(1508), SITE(196209)); ({ const Value t290012[] = {Value(function(w22063, "", 1, {id_118530}, 2))}; invoke(t290011, NM(208), SITE(196210), t290012, uint32_t(1)); }); }); bool stays2_118535 = (!!truthy(c2_118534) && ({ Value t290015 = get(c2_118534, NM(143), SITE(196211)); less(t290015, ({ double t290014 = ({ double t290013 = (num(get(next3_118529, NM(678), SITE(196212))) - 1.0); (t290013 * G.WEEKS_5699); }); add(Value(t290014), get(next3_118529, NM(2120), SITE(196213))); }), 1); }));
(void)({ const Value t290016 = get(self, NM(636), SITE(196214)); ({ const Value t290017[] = {act5_118532, ({ Obj* t290018 = object(3); copyInto(t290018, o_118533); t290018->put(NM(3088), Value(stays2_118535)); t290018->put(NM(1072), Value(function(w22064, "done", 0, {self}, 2))); Value{t290018}; })}; invoke(t290016, NM(2189), SITE(196215), t290017, uint32_t(2)); }); });
(void)({ const Value t290019 = self; invoke(t290019, NM(2168), SITE(196216), nullptr, uint32_t(0)); });
return undefined;
}
// props 184146
Value w22099(const Call& c) { (void)c;     Value q2_118637 = c[0]; Value c2_118638 = c[1]; Value t_118639 = c[2]; Value kick_118640 = c[3]; 
return made(SHAPE(3035), {({ Arr* t290261 = array(2); t290261->push(Value(function(w22100, "", 1, {q2_118637, c2_118638, t_118639}, 2))); spread(t290261, (truthy(get(q2_118637, NM(280), SITE(196426))) ? listed({Value(function(w22101, "", 1, {c2_118638, t_118639, kick_118640}, 2))}) : Value(array()))); Value{t290261}; }), (truthy(get(q2_118637, NM(1998), SITE(196428))) ? listed({Value(function(w22104, "", 1, {c2_118638}, 2))}) : (truthy(get(q2_118637, NM(2489), SITE(196427))) ? listed({Value(function(w22105, "", 1, {c2_118638, t_118639, kick_118640}, 2))}) : Value(array()))), (truthy(get(q2_118637, NM(4422), SITE(196438))) ? listed({made(SHAPE(1167), {TX(4733), (truthy(get(get(get(c2_118638, NM(876), SITE(196435)), NM(81), SITE(196436)), NM(2455), SITE(196437))) ? add(get(get(get(get(c2_118638, NM(876), SITE(196429)), NM(81), SITE(196430)), NM(2455), SITE(196431)), NM(7), SITE(196432)), Value(0.42)) : get(get(c2_118638, NM(876), SITE(196433)), NM(61), SITE(196434))), Value(1.0), ((Jmod(num(t_118639), 6.0) < 4.4) ? TX(1396) : TX(925)), Value(Jmod(num(t_118639), 6.0)), Value(1.0)})}) : Value(array()))});
}
// round 184297
Value w22121(const Call& c) { Globals& G = *now_; (void)c;     Value d_118693 = c[0]; 
return made(SHAPE(2962), {TX(17360), listed({({ const Value t290338[] = {d_118693, Value(function(w22122, "", 1, {d_118693}, 2))}; call(G.scene2_6348, undefined, t290338, uint32_t(2)); })})});
}
// hourOf2 184510
Value w22151(const Call& c) { (void)c;     Value e_118773 = c[0]; 
Value k_118774 = get(e_118773, NM(602), SITE(196587));
return (truthy(k_118774) ? Value(Jmod(num(({ Value t290483 = get(k_118774, NM(140), SITE(196588)); add(t290483, Value(({ Value t290482 = get(k_118774, NM(681), SITE(196589)); (num(t290482) * (truthy(get(e_118773, NM(1168), SITE(196593))) ? (Jmax(0.0, (num(get(e_118773, NM(15), SITE(196590))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_118773, NM(2088), SITE(196591)), SITE(196592))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// won 184518
Value w22157(const Call& c) { Globals& G = *now_; (void)c;     Value d_118783 = c[0]; 
return made(SHAPE(2962), {({ Value t290489 = made(SHAPE(3043), {(truthy(get(d_118783, NM(1764), SITE(196602))) ? TX(17388) : TX(17389)), glue({({ const Value t290488 = get(d_118783, NM(2294), SITE(196603)); truthy(t290488) ? t290488 : TX(17390); }), TX(17391)}), TX(17392)}); element(t290489, get(d_118783, NM(83), SITE(196604))); }), (equal(get(d_118783, NM(83), SITE(196605)), TX(3550)) ? listed({({ const Value t290490[] = {d_118783, made(SHAPE(3042), {TX(3636), ({ const Value t290491[] = {d_118783, Value(0.1), Value(15.0)}; call(G.late_6374, undefined, t290491, uint32_t(3)); }), Value(0.0), ({ const Value t290492[] = {d_118783, G.clock5_8417}; call(G.raced2_6372, undefined, t290492, uint32_t(2)); })})}; call(G.at17_6375, undefined, t290490, uint32_t(2)); }), ({ const Value t290493[] = {d_118783, made(SHAPE(3042), {TX(3636), ({ const Value t290494[] = {d_118783, Value(0.5), Value(15.6)}; call(G.late_6374, undefined, t290494, uint32_t(3)); }), Value(0.0), ({ const Value t290495[] = {d_118783, G.book_8418}; call(G.raced2_6372, undefined, t290495, uint32_t(2)); })})}; call(G.at17_6375, undefined, t290493, uint32_t(2)); })}) : listed({({ const Value t290496[] = {d_118783, made(SHAPE(3042), {TX(3636), ({ const Value t290497[] = {d_118783, Value(0.1), Value(18.4)}; call(G.late_6374, undefined, t290497, uint32_t(3)); }), Value(0.0), ({ const Value t290498[] = {d_118783, G.home_8415}; call(G.raced2_6372, undefined, t290498, uint32_t(2)); })})}; call(G.at17_6375, undefined, t290496, uint32_t(2)); }), ({ const Value t290499[] = {d_118783, made(SHAPE(3042), {TX(3636), ({ const Value t290500[] = {d_118783, Value(0.4), Value(18.6)}; call(G.late_6374, undefined, t290500, uint32_t(3)); }), Value(0.0), ({ const Value t290501[] = {d_118783, G.cup2_8416}; call(G.raced2_6372, undefined, t290501, uint32_t(2)); })})}; call(G.at17_6375, undefined, t290499, uint32_t(2)); })}))});
}
// lamps 185211
Value w22259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119178 = c[0]; 
Value l_119179 = ({ const Value t291469 = G.lot3_6428; ({ const Value t291470[] = {c2_119178}; invoke(t291469, NM(1022), SITE(197188), t291470, uint32_t(1)); }); }); Value P15_119180 = ({ const Value t291471 = G.lot3_6428; ({ const Value t291472[] = {l_119179}; invoke(t291471, NM(1088), SITE(197189), t291472, uint32_t(1)); }); }); Value X_119181 = ({ const Value t291473 = G.lot3_6428; ({ const Value t291474[] = {l_119179}; invoke(t291473, NM(653), SITE(197190), t291474, uint32_t(1)); }); }); Value G22_119182 = ({ const Value t291475 = G.lot3_6428; ({ const Value t291476[] = {c2_119178}; invoke(t291475, NM(66), SITE(197191), t291476, uint32_t(1)); }); });
return ({ Arr* t291477 = array(2); spread(t291477, ({ const Value t291478 = P15_119180; ({ const Value t291479[] = {Value(function(w22260, "", 2, {c2_119178}, 2))}; invoke(t291478, NM(206), SITE(197192), t291479, uint32_t(1)); }); })); t291477->push(listed({X_119181, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G22_119182)))})); Value{t291477}; });
}
// function 185514
Value w22302(const Call& c) { (void)c;   const Value a2_119334 = c.fn->held_()[0]; const Value n3_119340 = c.fn->held_()[1]; const Value z_119336 = c.fn->held_()[2]; const Value b_119335 = c.fn->held_()[3];  Value q2_119341 = c[0]; 
return ({ const Value t291920 = q2_119341; !truthy(t291920) ? t291920 : listed({({ Value t291918 = add(a2_119334, Value((({ double t291917 = ({ Value t291916 = ({ double t291915 = (num(n3_119340) * 0.74); add(Value(t291915), element(q2_119341, 0.0)); }); (num(t291916) - (less(n3_119340, Value(1.0), 1) ? 0.22 : 0.0)); }); (t291917 - (less(n3_119340, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_119336)))); add(t291918, Value(((num(element(q2_119341, 1.0)) * num(z_119336)) * 0.18))); }), add(b_119335, Value((num(({ Value t291919 = element(q2_119341, 1.0); add(t291919, Value((0.05 * std::sin((num(n3_119340) * 3.0))))); })) * num(z_119336))))}); });
}
// land2 186297
Value f22379(double i_119755) { Globals& G = *now_; 
double s2_119756 = double(i32((i_119755 / 10.0)) | i32(0.0)); double q2_119757 = Jmod(i_119755, 10.0);
return ({ const Value t293167[] = {f22378(s2_119756), Value((num(element(G.LOTTIME_6439, s2_119756)) - 0.02)), Value(((q2_119757 + 1.0) / 10.0))}; call(G.mix34_6445, undefined, t293167, uint32_t(3)); });
}
// function 186352
Value w22396(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_119801 = c[0]; 
return ({ const Value t293234 = self; ({ const Value t293235[] = {p2_119801, Value(true)}; invoke(t293234, NM(742), SITE(198647), t293235, uint32_t(2)); }); });
}
// paper 186356
Value w22397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119802 = equal(get(self, NM(220), SITE(198648)), TX(3343)); Value t_119803 = (on14_119802 ? get(self, NM(174), SITE(198649)) : Value(0.0)); Value u_119804 = (!looseEqual(get(self, NM(1427), SITE(198651)), null) ? ({ const Value t293236[] = {get(self, NM(1427), SITE(198650)), Value(0.05), Value(0.95)}; call(G.st4_6447, undefined, t293236, uint32_t(3)); }) : Value(0.0)); Value k_119805 = get(get(self, NM(207), SITE(198652)), NM(152), SITE(198653)); double w_119806 = 0.15; double h4_119807 = 0.196;
(void)({ const Value t293237 = self; ({ const Value t293238[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t293237, NM(4435), SITE(198654), t293238, uint32_t(6)); }); });
Value sheet10_119808 = Value(function(w22398, "sheet10", 4, {Value(w_119806), Value(h4_119807), self}, 2));
(void)({ const Value t293239[] = {Value(0.05), TX(17696), Value(0.0)}; call(sheet10_119808, undefined, t293239, uint32_t(3)); });
(void)({ const Value t293240[] = {Value((-0.035)), TX(17697), Value(0.002), Value(function(w22401, "", 1, {Value(w_119806), Value(h4_119807), u_119804, self}, 2))}; call(sheet10_119808, undefined, t293240, uint32_t(4)); });
double c2_119809 = std::cos((-0.035)); double s2_119810 = std::sin((-0.035)); Value q2_119811 = ({ const Value t293241 = get(self, NM(190), SITE(198655)); truthy(t293241) ? t293241 : listed({Value(0.0), Value(0.0)}); }); Value px3_119812 = add(element(q2_119811, 0.0), Value(0.004)); double py2_119813 = ((num(element(q2_119811, 1.0)) - (h4_119807 / 2.0)) + 0.03); double over25_119814 = (!looseEqual(get(self, NM(1427), SITE(198656)), null) ? 0.003 : 0.014); Value tip2_119815 = listed({Value((((num(px3_119812) * c2_119809) - (py2_119813 * s2_119810)) - 0.012)), Value(((num(px3_119812) * s2_119810) + (py2_119813 * c2_119809))), Value(over25_119814)}); Value end2_119816 = listed({add(element(tip2_119815, 0.0), Value(0.055)), add(element(tip2_119815, 1.0), Value(0.03)), Value((0.115 + over25_119814))}); Value up6_119817 = (on14_119802 ? ({ const Value t293242[] = {t_119803, Value(0.15), Value(0.55)}; call(G.st4_6447, undefined, t293242, uint32_t(3)); }) : Value(0.0)); Value A3_119818 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_119819 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_119821 = f22403(A3_119818, tip2_119815, up6_119817); Value b_119822 = f22403(B14_119819, end2_119816, up6_119817); Value P15_119823 = Value(function(w22405, "P15", 1, {self}, 2)); Value x_119824 = get(self, NM(7), SITE(198657)); const Value t293244 = listOf(({ const Value t293243[] = {a2_119821}; call(P15_119823, undefined, t293243, uint32_t(1)); })); Value x02_119825 = element(t293244, 0.0); Value y02_119826 = element(t293244, 1.0); const Value t293246 = listOf(({ const Value t293245[] = {b_119822}; call(P15_119823, undefined, t293245, uint32_t(1)); })); Value x12_119827 = element(t293246, 0.0); Value y12_119828 = element(t293246, 1.0); const Value t293248 = listOf(({ const Value t293247[] = {listed({element(a2_119821, 0.0), element(a2_119821, 1.0), Value(0.0)})}; call(P15_119823, undefined, t293247, uint32_t(1)); })); Value g0_119829 = element(t293248, 0.0); Value h0_119830 = element(t293248, 1.0); const Value t293252 = listOf(({ const Value t293249[] = {listed({({ Value t293250 = add(element(b_119822, 0.0), Value(0.012)); add(t293250, Value((0.02 * num(up6_119817)))); }), Value(({ Value t293251 = element(b_119822, 1.0); (num(t293251) - (0.02 * num(up6_119817))); })), Value(0.0)})}; call(P15_119823, undefined, t293249, uint32_t(1)); })); Value g1_119831 = element(t293252, 0.0); Value h1_119832 = element(t293252, 1.0);
(void)({ const Value t293253 = TX(225); set(x_119824, NM(325), t293253, SITE(198658)); t293253; });
(void)({ const Value t293254 = TX(17698); set(x_119824, NM(289), t293254, SITE(198659)); t293254; });
(void)({ const double t293255 = (0.009 * num(k_119805)); set(x_119824, NM(290), Value(t293255), SITE(198660)); t293255; });
(void)({ const Value t293256 = x_119824; invoke(t293256, NM(119), SITE(198661), nullptr, uint32_t(0)); });
(void)({ const Value t293257 = x_119824; ({ const Value t293258[] = {add(g0_119829, Value(1.0)), add(h0_119830, Value(1.0))}; invoke(t293257, NM(326), SITE(198662), t293258, uint32_t(2)); }); });
(void)({ const Value t293259 = x_119824; ({ const Value t293260[] = {add(g1_119831, Value(1.0)), add(h1_119832, Value(1.0))}; invoke(t293259, NM(276), SITE(198663), t293260, uint32_t(2)); }); });
(void)({ const Value t293261 = x_119824; invoke(t293261, NM(291), SITE(198664), nullptr, uint32_t(0)); });

(void)({ const Value t293262 = TX(241); set(x_119824, NM(325), t293262, SITE(198665)); t293262; });
(void)f22407(0.0, 0.12, 0.0065, G.INK18_6443, x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
(void)f22407(0.02, 0.12, 0.004, TX(4160), x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
(void)({ const Value t293263 = TX(225); set(x_119824, NM(325), t293263, SITE(198666)); t293263; });
(void)f22407(0.13, 0.97, 0.0135, G.INK18_6443, x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
(void)f22407(0.13, 0.97, 0.0105, TX(17699), x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
(void)f22407(0.16, 0.94, 0.003, TX(17700), x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
(void)({ const Value t293264 = TX(241); set(x_119824, NM(325), t293264, SITE(198667)); t293264; });
(void)f22407(0.5, 0.54, 0.0125, TX(4160), x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
(void)f22407(0.58, 0.92, 0.003, TX(4160), x_119824, k_119805, x02_119825, x12_119827, y02_119826, y12_119828);
return undefined;
}
// function 186372
Value w22402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_119804 = c.fn->held_()[0];  Value p2_119843 = c[0]; 
(void)({ const Value t293294 = ({ const Value t293293[] = {p2_119843, G.NAME2_6462, u_119804, TX(17706), Value(0.0026)}; call(G.inked_6460, undefined, t293293, uint32_t(5)); }); set(self, NM(190), t293294, SITE(198679)); t293294; });
return undefined;
}
// frame 186547
Value w22428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119887 = c[0]; 
if (truthy(({ const Value t293386 = ({ const Value t293385 = ({ const bool t293380 = !truthy(get(get(self, NM(476), SITE(198745)), NM(2016), SITE(198746))); t293380 ? Value(t293380) : get(global(NM(5), SITE(198747)), NM(1158), SITE(198748)); }); truthy(t293385) ? t293385 : ({ Value t293382; t293382 = ({ const Value t293383 = get(self, NM(3849), SITE(198749)); const Value t293384 = get(t293383, NM(3150), SITE(198750)); if (t293384.none()) goto L293381; call(t293384, t293383, nullptr, uint32_t(0)); }); L293381: t293382; }); }); truthy(t293386) ? t293386 : Value(!truthy(get(self, NM(550), SITE(198751)))); }))) {
return undefined;
}
Value w_119888 = get(get(self, NM(186), SITE(198752)), NM(3839), SITE(198753));
if (!truthy(w_119888)) {
return undefined;
}
if ((!equal(w_119888, get(self, NM(4), SITE(198754))) || ({ Value t293387 = get(self, NM(2810), SITE(198755)); !equal(t293387, global(NM(422), SITE(198756))); }))) {
{
(void)({ const Value t293388 = w_119888; set(self, NM(4), t293388, SITE(198757)); t293388; });
(void)({ const Value t293389 = global(NM(422), SITE(198758)); set(self, NM(2810), t293389, SITE(198759)); t293389; });
(void)({ const Value t293390 = null; set(self, NM(481), t293390, SITE(198760)); t293390; });
(void)({ const bool t293391 = true; set(self, NM(1390), Value(t293391), SITE(198761)); t293391; });
}
}
if (truthy(({ const Value t293392 = get(self, NM(1132), SITE(198762)); !truthy(t293392) ? t293392 : get(self, NM(780), SITE(198763)); }))) {
(void)({ const Value t293393 = self; invoke(t293393, NM(1757), SITE(198764), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1132), SITE(198765)))) {
{
if (truthy(get(self, NM(1390), SITE(198766)))) {
{
(void)({ const bool t293394 = false; set(self, NM(1390), Value(t293394), SITE(198767)); t293394; });
(void)({ const Value t293395 = self; invoke(t293395, NM(451), SITE(198768), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(198769)), Value(0.0), 1)) {
{
(void)({ const Value t293396 = self; const Value t293398 = get(t293396, NM(48), SITE(198770)); const double t293399 = (num(t293398) - num(dt_119887)); set(t293396, NM(48), Value(t293399), SITE(198771)); t293399; });
(void)({ Value t293401; t293401 = ({ const Value t293402 = get(get(self, NM(3849), SITE(198772)), NM(1113), SITE(198773)); if (t293402.none()) goto L293400; ({ const Value t293403[] = {Value(array())}; invoke(t293402, NM(1307), SITE(198774), t293403, uint32_t(1)); }); }); L293400: t293401; });
}
}
return undefined;
}
}
Value wait_119889 = ({ const Value t293405 = add(({ const Value t293404 = get(self, NM(1069), SITE(198775)); truthy(t293404) ? t293404 : Value(0.0); }), dt_119887); set(self, NM(1069), t293405, SITE(198776)); t293405; });
if (less(wait_119889, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t293406 = 0.0; set(self, NM(1069), Value(t293406), SITE(198777)); t293406; });
Value snd_119890 = get(get(self, NM(3849), SITE(198778)), NM(1113), SITE(198779));
(void)({ Value t293408; t293408 = ({ const Value t293409 = snd_119890; if (t293409.none()) goto L293407; ({ const Value t293410[] = {TX(4394), get(self, NM(2115), SITE(198780))}; invoke(t293409, NM(137), SITE(198781), t293410, uint32_t(2)); }); }); L293407: t293408; });
(void)({ const Value t293411 = self; const Value t293413 = get(t293411, NM(174), SITE(198782)); const Value t293414 = add(t293413, Value(Jmin(num(wait_119889), 0.1))); set(t293411, NM(174), t293414, SITE(198783)); t293414; });
(void)({ const bool t293415 = true; set(self, NM(1390), Value(t293415), SITE(198784)); t293415; });
(void)({ const double t293416 = 2.0; set(self, NM(48), Value(t293416), SITE(198785)); t293416; });
while ((({ Value t293417 = get(self, NM(4020), SITE(198786)); less(t293417, lengthOf(get(get(self, NM(876), SITE(198787)), NM(2344), SITE(198788)), SITE(198789)), 0); }) && ({ Value t293420 = element(({ Value t293418 = get(get(self, NM(876), SITE(198790)), NM(2344), SITE(198791)); element(t293418, get(self, NM(4020), SITE(198792))); }), 0.0); less(t293420, ({ Value t293419 = get(self, NM(174), SITE(198793)); add(t293419, Value(G.AHEAD4_6304)); }), 2); }))) {
{
const Value t293426 = listOf(({ Value t293425 = get(get(self, NM(876), SITE(198794)), NM(2344), SITE(198795)); element(t293425, ({ const Value t293421 = self; const double t293423 = num(get(t293421, NM(4020), SITE(198796))); const double t293424 = (t293423 + 1.0); set(t293421, NM(4020), Value(t293424), SITE(198797)); t293423; })); })); Value at19_119891 = element(t293426, 0.0); Value k_119892 = element(t293426, 1.0); Value dB_119893 = element(t293426, 2.0); Value side8_119894 = element(t293426, 3.0); Value t293427 = element(t293426, 4.0); if (t293427.undef()) t293427 = Value(0.0); Value behind6_119895 = t293427; Value till2_119896 = element(t293426, 5.0);
if (truthy(snd_119890)) {
{
(void)({ const Value t293428 = (truthy(behind6_119895) ? TX(3121) : TX(4394)); set(snd_119890, NM(673), t293428, SITE(198798)); t293428; });
(void)({ const Value t293429 = snd_119890; ({ const Value t293430[] = {k_119892, dB_119893, side8_119894, Value(function(w22429, "", 0, {at19_119891, self}, 2)), (truthy(till2_119896) ? Value(function(w22430, "", 0, {till2_119896, self}, 2)) : null), made(SHAPE(3060), {behind6_119895})}; invoke(t293429, NM(1103), SITE(198799), t293430, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t293432; t293432 = ({ const Value t293433 = snd_119890; if (t293433.none()) goto L293431; ({ const Value t293434[] = {Value(array())}; invoke(t293433, NM(1307), SITE(198800), t293434, uint32_t(1)); }); }); L293431: t293432; });
(void)({ const Value t293435 = self; invoke(t293435, NM(1972), SITE(198801), nullptr, uint32_t(0)); });
(void)({ const Value t293436 = self; invoke(t293436, NM(451), SITE(198802), nullptr, uint32_t(0)); });
return undefined;
}
// function 187112
Value w22502(const Call& c) { (void)c;     Value p3_120202 = c[0]; 
(void)({ const Value t294287 = p3_120202; ({ const Value t294288[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17438), Value(0.0)}; invoke(t294287, NM(549), SITE(199387), t294288, uint32_t(6)); }); });
(void)({ const Value t294289 = p3_120202; ({ const Value t294290[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t294289, NM(524), SITE(199388), t294290, uint32_t(5)); }); });
(void)({ const Value t294291 = p3_120202; ({ const Value t294292[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t294291, NM(524), SITE(199389), t294292, uint32_t(6)); }); });
return undefined;
}
// function 187401
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120403 = c[0]; 
(void)({ const Value t294654 = p2_120403; ({ const Value t294655[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16754), G.INK21_6516, Value(0.02)}; invoke(t294654, NM(61), SITE(199574), t294655, uint32_t(7)); }); });
(void)({ const Value t294656 = p2_120403; ({ const Value t294657[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17849)}; invoke(t294656, NM(124), SITE(199575), t294657, uint32_t(2)); }); });
{ double i_120404 = 0.0;
for (; (i_120404 < 12.0); (i_120404 = (i_120404 + 1.0))) {
(void)({ const Value t294659 = p2_120403; ({ const Value t294660[] = {Value(((-0.15) + (Jmod(i_120404, 4.0) * 0.075))), Value((0.14 + (double(i32((i_120404 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_120404 > 7.0) ? TX(17408) : TX(1840)), Value(0.0)}; invoke(t294659, NM(61), SITE(199576), t294660, uint32_t(6)); }); });
} }
(void)({ const Value t294661 = p2_120403; ({ const Value t294662[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12171), G.INK21_6516, Value(0.01)}; invoke(t294661, NM(61), SITE(199577), t294662, uint32_t(7)); }); });
(void)({ const Value t294663 = p2_120403; ({ const Value t294664[] = {TX(17850), Value(0.07), Value(0.325), Value(0.07), TX(17851), TX(9), Value(600.0)}; invoke(t294663, NM(174), SITE(199578), t294664, uint32_t(7)); }); });
return undefined;
}
// FENCE2 189269
Value w22815(const Call& c) { (void)c;     Value o_121253 = c[0]; 
return made(SHAPE(3123), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t296833 = get(o_121253, NM(1243), SITE(200576)); truthy(t296833) ? t296833 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_121253, NM(197), SITE(200577)), ({ const Value t296834 = get(o_121253, NM(2344), SITE(200578)); truthy(t296834) ? t296834 : listed({listed({Value(0.8), TX(5030), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5029), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22816, "back", 3, {o_121253}, 2)), Value(function(w22817, "live", 3, {o_121253}, 2))});
}
// function 189429
Value w22843(const Call& c) { (void)c;   const Value q2_121307 = c.fn->held_()[0];  Value p3_121318 = c[0]; 
return ({ const Value t297052 = p3_121318; ({ const Value t297053[] = {({ const Value t297057 = ({ Value t297055; t297055 = ({ const Value t297056 = get(q2_121307, NM(1062), SITE(200678)); if (t297056.none()) goto L297054; get(t297056, NM(495), SITE(200679)); }); L297054: t297055; }); !t297057.none() ? t297057 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(984), {({ const Value t297061 = ({ Value t297059; t297059 = ({ const Value t297060 = get(q2_121307, NM(1062), SITE(200680)); if (t297060.none()) goto L297058; get(t297060, NM(1223), SITE(200681)); }); L297058: t297059; }); !t297061.none() ? t297061 : Value(0.0); }), Value(2.0)})}; invoke(t297052, NM(1137), SITE(200682), t297053, uint32_t(5)); }); });
}
// function 189673
Value w22887(const Call& c) { (void)c;     Value p2_121410 = c[0]; 
(void)({ const Value t297411 = p2_121410; ({ const Value t297412[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18147)}; invoke(t297411, NM(549), SITE(200821), t297412, uint32_t(5)); }); });
(void)({ const Value t297413 = p2_121410; ({ const Value t297414[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18147), Value(0.022)}; invoke(t297413, NM(570), SITE(200822), t297414, uint32_t(3)); }); });
(void)({ const Value t297415 = p2_121410; ({ const Value t297416[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18147), Value(0.018)}; invoke(t297415, NM(275), SITE(200823), t297416, uint32_t(7)); }); });
return undefined;
}
// function 189880
Value w22925(const Call& c) { (void)c;     Value p2_121502 = c[0]; 
(void)({ const Value t297689 = p2_121502; ({ const Value t297690[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17415)}; invoke(t297689, NM(61), SITE(200932), t297690, uint32_t(5)); }); });
(void)({ const Value t297691 = p2_121502; ({ const Value t297692[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17415)}; invoke(t297691, NM(61), SITE(200933), t297692, uint32_t(5)); }); });
return undefined;
}
// dawn 189974
Value w22939(const Call& c) { (void)c;      
return f6786(0.0);
}
// function 190151
Value w22967(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121610 = c.fn->held_()[0]; const Value dir_121611 = c.fn->held_()[1]; const Value c2_121612 = c.fn->held_()[2];  Value p2_121614 = c[0]; 
return ({ const Value t298055[] = {p2_121614, a2_121610, dir_121611, c2_121612}; call(G.chair2_6596, undefined, t298055, uint32_t(4)); });
}
// carlaface 190334
Value w22996(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121712 = c[0]; 
return ({ const Value t298242[] = {Value(1.24), Value(0.0), Value(function(w22997, "", 3, {q2_121712}, 2)), made(SHAPE(3174), {(equal(get(q2_121712, NM(1128), SITE(201186)), TX(3230)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_121712, NM(1128), SITE(201187)), TX(3230)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18356), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w22998, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298242, uint32_t(4)); });
}
// live 190621
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p_121914 = c[0]; Value t_121915 = c[1]; Value q3_121916 = c[2]; 
double y_121917 = (num(get(q3_121916, NM(542), SITE(201415))) / 2.0); double j_121918 = ({ double t298751 = (0.003 * num(({ const Value t298750[] = {Value((num(t_121915) * 17.0))}; call(G.sin12_6574, undefined, t298750, uint32_t(1)); }))); (t298751 * (truthy(get(q3_121916, NM(780), SITE(201416))) ? 0.0 : 1.0)); });
(void)f6774(p_121914, TX(265), Value((0.42 + j_121918)), Value((y_121917 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6624, NM(2207), SITE(201417)));
(void)({ const Value t298752 = p_121914; ({ const Value t298753[] = {listed({listed({Value(0.42), Value((y_121917 - 0.07))}), listed({Value(0.52), Value((y_121917 - 0.1))}), listed({Value(0.53), Value((y_121917 - 0.02))}), listed({Value(0.43), Value((y_121917 + 0.02))})}), TX(18509), Value(0.0)}; invoke(t298752, NM(124), SITE(201418), t298753, uint32_t(3)); }); });
(void)f6774(p_121914, TX(4983), Value((0.5 + j_121918)), Value((y_121917 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t298754 = object(1); copyInto(t298754, get(G.CUFF_6624, NM(2207), SITE(201419))); Value{t298754}; }));
return undefined;
}
// function 190694
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121967 = c[0]; 
{ double i_121968 = 0.0;
for (; (i_121968 < 4.0); (i_121968 = (i_121968 + 1.0))) {
(void)({ const Value t298876 = p2_121967; ({ const Value t298877[] = {Value((-0.08)), Value((0.04 - (i_121968 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t298878[] = {Value(i_121968), Value(2.0)}; call(G.hash_268, undefined, t298878, uint32_t(2)); }))))), Value(0.003), TX(18525), Value(0.0)}; invoke(t298876, NM(61), SITE(201487), t298877, uint32_t(6)); }); });
} }
(void)({ const Value t298879[] = {p2_121967, TX(18449), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18188), Value(0.06)}; call(G.hand5_6615, undefined, t298879, uint32_t(7)); });
return undefined;
}
// skip 191147
Value w23169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// LINE5 191516
Value w23214(const Call& c) { (void)c;     Value l_122358 = c[0]; Value w_122359 = c[1]; Value h4_122360 = c[2]; Value pad3_122361 = c[3]; Value flat12_122362 = c[4]; 
Value xs_122363 = ({ const Value t300029 = l_122358; ({ const Value t300030[] = {Value(function(w23215, "", 1, {}, 2))}; invoke(t300029, NM(16), SITE(202363), t300030, uint32_t(1)); }); }); Value ys_122364 = ({ const Value t300031 = l_122358; ({ const Value t300032[] = {Value(function(w23216, "", 1, {}, 2))}; invoke(t300031, NM(16), SITE(202364), t300032, uint32_t(1)); }); }); double x02_122365 = num(({ const Value t300033 = global(NM(14), SITE(202365)); ({ Arr* t300034 = array(1); spread(t300034, xs_122363); const Value t300034r = invoke(t300033, NM(134), SITE(202366), t300034->a, uint32_t(t300034->n)); keep(t300034); t300034r; }); })); double y02_122366 = num(({ const Value t300035 = global(NM(14), SITE(202367)); ({ Arr* t300036 = array(1); spread(t300036, ys_122364); const Value t300036r = invoke(t300035, NM(134), SITE(202368), t300036->a, uint32_t(t300036->n)); keep(t300036); t300036r; }); })); double k_122367 = (truthy(flat12_122362) ? 1.0 : ({ double t300043 = ({ double t300039 = (num(w_122359) - (2.0 * num(pad3_122361))); (t300039 / Jmax(0.000001, (num(({ const Value t300037 = global(NM(14), SITE(202369)); ({ Arr* t300038 = array(1); spread(t300038, xs_122363); const Value t300038r = invoke(t300037, NM(130), SITE(202370), t300038->a, uint32_t(t300038->n)); keep(t300038); t300038r; }); })) - x02_122365))); }); Jmin(t300043, ({ double t300042 = (num(h4_122360) - (2.0 * num(pad3_122361))); (t300042 / Jmax(0.000001, (num(({ const Value t300040 = global(NM(14), SITE(202371)); ({ Arr* t300041 = array(1); spread(t300041, ys_122364); const Value t300041r = invoke(t300040, NM(130), SITE(202372), t300041->a, uint32_t(t300041->n)); keep(t300041); t300041r; }); })) - y02_122366))); })); }));
return ({ const Value t300044 = l_122358; ({ const Value t300045[] = {Value(function(w23217, "", 1, {pad3_122361, Value(x02_122365), Value(k_122367), Value(y02_122366)}, 2))}; invoke(t300044, NM(16), SITE(202373), t300045, uint32_t(1)); }); });
}
// pays 191571
Value w23239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_122433 = c[0]; Value duel_122434 = c[1]; 
return glue({TX(18658), (truthy(duel_122434) ? TX(763) : TX(2)), TX(5095), ({ const Value t300200 = ({ const Value t300198 = l_122433; ({ const Value t300199[] = {Value(function(w23240, "", 2, {duel_122434}, 2))}; invoke(t300198, NM(16), SITE(202513), t300199, uint32_t(1)); }); }); ({ const Value t300201[] = {TX(2)}; invoke(t300200, NM(17), SITE(202514), t300201, uint32_t(1)); }); }), TX(2848)});
}
// function 191734
Value w23269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122584 = c[0]; 
(void)({ const Value t300523 = p2_122584; ({ const Value t300524[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4160), G.INK23_6654, Value(0.006)}; invoke(t300523, NM(124), SITE(202786), t300524, uint32_t(4)); }); });
return undefined;
}
// florida 191846
Value w23282(const Call& c) { Globals& G = *now_; (void)c;     Value p_122641 = c[0]; 
for (Walk t300687(listed({Value((-1.0)), Value(1.0)})); t300687.next();) { Value s2_122642 = t300687.now();
(void)({ const Value t300688 = p_122641; ({ const Value t300689[] = {listed({listed({Value(((-0.2) * num(s2_122642))), Value(0.0)}), listed({Value((0.17 * num(s2_122642))), Value(0.42)})}), TX(1900), Value(0.03)}; invoke(t300688, NM(117), SITE(202848), t300689, uint32_t(3)); }); });
}
(void)({ const Value t300690 = p_122641; ({ const Value t300691[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18810), G.INK23_6654, Value(0.006)}; invoke(t300690, NM(61), SITE(202849), t300691, uint32_t(7)); }); });
(void)({ const Value t300692 = p_122641; ({ const Value t300693[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18810), G.INK23_6654, Value(0.006)}; invoke(t300692, NM(61), SITE(202850), t300693, uint32_t(7)); }); });
return undefined;
}
// back 191910
Value w23301(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122706 = c.fn->held_()[0]; const Value z_122709 = c.fn->held_()[1]; const Value o_122708 = c.fn->held_()[2];  Value p_122710 = c[0]; Value w_122711 = c[1]; Value h4_122712 = c[2]; 
(void)({ const Value t300801[] = {p_122710, w_122711, h4_122712, q2_122706}; call(G.sky2_6683, undefined, t300801, uint32_t(4)); });
(void)({ const Value t300802 = p_122710; ({ const Value t300803[] = {Value(0.0), Value(({ double t300804 = G.FAR16_6660; (t300804 - (G.FAR16_6660 * num(z_122709))); })), Value(function(w23302, "", 1, {q2_122706, w_122711, z_122709, h4_122712}, 2)), Value(0.0), z_122709}; invoke(t300802, NM(664), SITE(202892), t300803, uint32_t(5)); }); });
(void)({ const Value t300805[] = {p_122710, w_122711, q2_122706}; call(G.road6_6695, undefined, t300805, uint32_t(3)); });
(void)({ Value t300807; t300807 = ({ const Value t300808 = o_122708; const Value t300809 = get(t300808, NM(158), SITE(202893)); if (t300809.none()) goto L300806; ({ const Value t300810[] = {p_122710, w_122711, h4_122712}; call(t300809, t300808, t300810, uint32_t(3)); }); }); L300806: t300807; });
return undefined;
}
// function 192281
Value w23370(const Call& c) { (void)c;     Value q2_122891 = c[0]; 
return element(q2_122891, 1.0);
}
// function 192920
Value w23510(const Call& c) { Globals& G = *now_; (void)c;     const Value t302400 = listOf(c[0]); Value to2_123164 = element(t302400, 0.0); Value a2_123165 = element(t302400, 1.0); Value b_123166 = element(t302400, 2.0); 
return glue({TX(18985), to2_123164, TX(18986), ({ const Value t302401[] = {b_123166}; call(G.h3_6718, undefined, t302401, uint32_t(1)); }), TX(6831), ({ const Value t302402[] = {a2_123165}; call(G.h3_6718, undefined, t302402, uint32_t(1)); }), TX(5147)});
}
// function 192996
Value w23546(const Call& c) { (void)c;      
return TX(2);
}
// box11 193008
Value w23549(const Call& c) { (void)c;   const Value on14_123254 = c.fn->held_()[0];  Value x_123258 = c[0]; const Value t302668 = listOf(c[1]); Value y_123259 = element(t302668, 0.0); Value hh_123260 = element(t302668, 1.0); Value id_123261 = c[2]; Value t_123262 = c[3]; 
return glue({TX(2998), x_123258, TX(2986), y_123259, TX(19059), hh_123260, TX(19060), (truthy(({ const Value t302676 = on14_123254; ({ const Value t302677[] = {id_123261}; invoke(t302676, NM(443), SITE(204592), t302677, uint32_t(1)); }); })) ? TX(2612) : (truthy(({ const Value t302675 = ({ const Value t302671 = ({ const Value t302669 = on14_123254; ({ const Value t302670[] = {TX(2686)}; invoke(t302669, NM(443), SITE(204590), t302670, uint32_t(1)); }); }); !truthy(t302671) ? t302671 : Value(equal(id_123261, TX(74))); }); truthy(t302675) ? t302675 : ({ const Value t302674 = ({ const Value t302672 = on14_123254; ({ const Value t302673[] = {TX(6144)}; invoke(t302672, NM(443), SITE(204591), t302673, uint32_t(1)); }); }); !truthy(t302674) ? t302674 : Value(equal(id_123261, TX(2583))); }); })) ? TX(3559) : TX(2))), TX(3000), (truthy(t_123262) ? glue({TX(19061), add(x_123258, Value(15.0)), TX(2986), add(add(y_123259, Value((num(hh_123260) / 2.0))), Value(3.0)), TX(5153), (truthy(({ const Value t302678 = on14_123254; ({ const Value t302679[] = {id_123261}; invoke(t302678, NM(443), SITE(204593), t302679, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5095), t_123262, TX(19062)}) : TX(2))});
}
// tankful 193476
Value w23651(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123438 = c[0]; 
Value l_123439 = (((({ Value t303300 = G.filled2_6780; equal(t303300, get(G.S43_6759, NM(495), SITE(205245))); }) && ({ Value t303301 = get(G.S43_6759, NM(2530), SITE(205246)); equal(t303301, get(G.S43_6759, NM(495), SITE(205247))); })) && less(get(get(G.host4_6740, NM(219), SITE(205248)), NM(2584), SITE(205249)), Value(0.0), 1)) ? get(get(G.host4_6740, NM(219), SITE(205239)), NM(2584), SITE(205240)) : (less(({ Value t303299 = G.tanks_6781; element(t303299, get(G.S43_6759, NM(495), SITE(205244))); }), Value(0.0), 1) ? ({ Value t303297 = G.tanks_6781; element(t303297, get(G.S43_6759, NM(495), SITE(205241))); }) : Value(({ double t303298 = ((70.0 + (10.0 * chance())) / 100.0); (t303298 * (less(get(c2_123438, NM(2517), SITE(205243)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_123438, NM(778), SITE(205242))))))); }))));
(void)(G.filled2_6780 = get(G.S43_6759, NM(495), SITE(205250)));
return Value(Jmin(num(get(get(c2_123438, NM(775), SITE(205251)), NM(130), SITE(205252))), num(l_123439)));
}
// noBack 194661
Value w23776(const Call& c) { Globals& G = *now_; (void)c;     Value t_123599 = c[0]; 
return Value(((((!!truthy(get(G.S43_6759, NM(1904), SITE(206096))) && equal(get(G.S43_6759, NM(1221), SITE(206097)), TX(52))) && equal(get(t_123599, NM(38), SITE(206098)), Value(0.0))) && !truthy(G.back5_6921)) && !truthy(({ const bool t304218 = equal(get(t_123599, NM(1912), SITE(206099)), Value(0.0)); !t304218 ? Value(t304218) : get(({ const Value t304217[] = {get(t_123599, NM(2621), SITE(206100))}; call(G.beams2_4548, undefined, t304217, uint32_t(1)); }), NM(159), SITE(206101)); }))));
}
// togAbs 194971
Value w23824(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304472[] = {TX(5167)}; call(G.flip3_6963, undefined, t304472, uint32_t(1)); });
}
// cycMic 194972
Value w23825(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304474 = G.S43_6759; ({ const double t304473 = Jmod(num(add(get(G.S43_6759, NM(956), SITE(206361)), Value(1.0))), 3.0); set(t304474, NM(956), Value(t304473), SITE(206362)); t304473; }); });
(void)({ const Value t304475 = G.store4_5144; ({ const Value t304476[] = {TX(1448), get(G.S43_6759, NM(956), SITE(206363))}; invoke(t304475, NM(76), SITE(206364), t304476, uint32_t(2)); }); });
(void)f6819();
(void)f6861();
(void)call(G.showEar_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195233
Value w23898(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123755 = c.fn->held_()[0];  Value v_123763 = c[0]; 
return glue({TX(18996), (truthy(({ const Value t304811[] = {v_123763, get(o_123755, NM(220), SITE(206628))}; call(G.isOn_6999, undefined, t304811, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(19300), G.openK_6988, TX(19296), v_123763, TX(5095), element(({ const Value t304812 = get(o_123755, NM(117), SITE(206629)); ({ const Value t304813[] = {Value(function(w23899, "", 1, {v_123763}, 2))}; invoke(t304812, NM(208), SITE(206630), t304813, uint32_t(1)); }); }), 1.0), TX(5147)});
}
// rules 195431
Value w23979(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123872 = get(({ Value t305301 = G.LEVELS3_4795; element(t305301, get(G.S43_6759, NM(702), SITE(207030))); }), NM(76), SITE(207031));
return ({ const Value t305304 = ({ const Value t305302 = global(NM(50), SITE(207032)); ({ const Value t305303[] = {l_123872}; invoke(t305302, NM(112), SITE(207033), t305303, uint32_t(1)); }); }); ({ const Value t305305[] = {Value(function(w23980, "", 1, {l_123872}, 2))}; invoke(t305304, NM(597), SITE(207034), t305305, uint32_t(1)); }); });
}
// function 195433
Value w23980(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123872 = c.fn->held_()[0];  Value k_123873 = c[0]; 
return Value(({ Value t305306 = element(get(G.S43_6759, NM(2536), SITE(207035)), k_123873); equal(t305306, element(l_123872, k_123873)); }));
}
// function 195434
Value w23990(const Call& c) { Globals& G = *now_; (void)c;     Value k_123879 = c[0]; 
return Value(({ Value t305345 = element(get(G.S43_6759, NM(233), SITE(207092)), k_123879); equal(t305345, element(G.SPEED2_323, k_123879)); }));
}
// airless 195967
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6772);
}
// shift 196064
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value v_123947 = c[0]; 
(void)({ const Value t305828 = v_123947; set(G.S43_6759, NM(2571), t305828, SITE(207501)); t305828; });
(void)({ const Value t305829 = G.store4_5144; ({ const Value t305830[] = {TX(5127), v_123947}; invoke(t305829, NM(76), SITE(207502), t305830, uint32_t(2)); }); });
(void)f6819();
(void)f6861();
return undefined;
}
// runs 196075
Value w24076(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t305856; t305856 = ({ const Value t305857 = get(G.S43_6759, NM(680), SITE(207518)); if (t305857.none()) goto L305855; get(t305857, NM(2178), SITE(207519)); }); L305855: t305856; })) && less(get(get(G.host4_6740, NM(219), SITE(207520)), NM(2531), SITE(207521)), Value(0.0), 1)));
}
// function 196505
Value w24141(const Call& c) { (void)c;     Value e_124048 = c[0]; 
return ({ const Value t306243 = e_124048; ({ const Value t306244[] = {TX(19778)}; invoke(t306243, NM(2567), SITE(207832), t306244, uint32_t(1)); }); });
}
// function 196604
Value w24193(const Call& c) { (void)c;      
return f6872();
}
// function 197603
Value w24234(const Call& c) { (void)c;     Value b_124154 = c[0]; 
(void)({ const bool t306701 = false; set(b_124154, NM(2600), Value(t306701), SITE(208228)); t306701; });
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)f434, "shadows.js:24 lie"},
{(const void*)w496, "germanykit.js:26 tube"},
{(const void*)w505, "germanykit.js:34 tree"},
{(const void*)w611, "window.js:9 function"},
{(const void*)w635, "germanyland.js:115 function"},
{(const void*)w726, "road.js:161 function"},
{(const void*)f752, "road.js:31 near15"},
{(const void*)f786, "road.js:181 blend4"}, {(const void*)w786, "road.js:181 blend4"},
{(const void*)w817, "road.js:220 function"},
{(const void*)f852, "roadcars.js:72 kindOf4"},
{(const void*)f1158, "roadside.js:19 mirrorRow"},
{(const void*)f1220, "stationkinds.js:159 drumPump"},
{(const void*)w1228, "roadstop.js:20 function"},
{(const void*)w1255, "roadstop.js:55 function"},
{(const void*)w1321, "restplace.js:89 function"},
{(const void*)f1323, "stationlocal.js:42 local"},
{(const void*)w1487, "stationlocal.js:149 function"},
{(const void*)g1517, "stationlocal.js:170 function"}, {(const void*)w1517, "stationlocal.js:170 function"},
{(const void*)g1523, "stationwild.js:11 cuff"}, {(const void*)w1523, "stationwild.js:11 cuff"},
{(const void*)w1534, "stationwild.js:17 function"},
{(const void*)g1595, "stationwild.js:42 function"}, {(const void*)w1595, "stationwild.js:42 function"},
{(const void*)w1646, "stationwild.js:61 function"},
{(const void*)g1814, "stationplays.js:46 bought"}, {(const void*)w1814, "stationplays.js:46 bought"},
{(const void*)g1831, "stationmoon.js:17 function"}, {(const void*)w1831, "stationmoon.js:17 function"},
{(const void*)f1987, "clouds.js:226 inside13"},
{(const void*)f1988, "clouds.js:229 wake7"},
{(const void*)f2175, "roadpaint.js:75 filled3"},
{(const void*)f2192, "roadpaint.js:86 in2"},
{(const void*)w2499, "roadview.js:757 function"},
{(const void*)w2546, "roadview.js:854 function"},
{(const void*)w2604, "roadview.js:218 function"},
{(const void*)w2694, "roadview.js:914 function"},
{(const void*)f2794, "nevadaview.js:135 wash2"},
{(const void*)f2832, "nevadaland.js:50 crust"},
{(const void*)f2841, "nevadaland.js:62 r4"},
{(const void*)f2950, "nevadacity.js:155 foot8"},
{(const void*)f3179, "asiaplaces.js:85 oldhouse"},
{(const void*)f3243, "africaplaces.js:108 r4"}, {(const void*)w3243, "africaplaces.js:108 r4"},
{(const void*)w3303, "floridaview.js:322 function"},
{(const void*)f3318, "floridaplaces.js:50 ring7"},
{(const void*)w3462, "mooncity.js:97 function"},
{(const void*)f3567, "mooncity.js:202 apron"}, {(const void*)w3567, "mooncity.js:202 apron"},
{(const void*)f3640, "moonlockview.js:54 fit5"},
{(const void*)f3660, "moonlockview.js:99 slab2"},
{(const void*)w3791, "japantokyo.js:15 function"},
{(const void*)f3824, "japantokyo.js:113 vend"},
{(const void*)w3829, "japantokyo.js:126 function"},
{(const void*)f3898, "japantokyo.js:222 dome2"},
{(const void*)f4036, "coarse.js:40 crowns"},
{(const void*)w4161, "earth.js:85 function"},
{(const void*)f4243, "stand.js:12 r4"},
{(const void*)w4330, "roofs.js:106 function"},
{(const void*)f4448, "sites.js:312 each4"},
{(const void*)f4550, "stop.js:37 beam2"},
{(const void*)w4644, "form3.js:158 function"},
{(const void*)w4677, "form3.js:136 function"},
{(const void*)f4693, "form3.js:174 b0"},
{(const void*)w4716, "form3.js:203 function"},
{(const void*)f4900, "gate.js:26 own9"},
{(const void*)f4930, "lines.js:26 s2"},
{(const void*)f5019, "skin.js:21 fill"},
{(const void*)w5176, "solid.js:88 function"},
{(const void*)f5345, "fork.js:28 edge7"},
{(const void*)w5503, "board.js:119 function"},
{(const void*)f5590, "builder.js:14 here3"},
{(const void*)f5648, "builder.js:98 ev"},
{(const void*)w5673, "story.js:568 function"},
{(const void*)w5720, "careerroad.js:30 week"},
{(const void*)w5749, "careerroad.js:71 done"},
{(const void*)f5764, "career.js:197 makeCar"}, {(const void*)w5764, "career.js:197 makeCar"},
{(const void*)f5872, "career.js:712 enter"},
{(const void*)w5882, "career.js:723 function"},
{(const void*)f5908, "career.js:788 drop4"},
{(const void*)w6008, "shopcal.js:15 function"},
{(const void*)f6023, "shoprudy.js:10 put7"},
{(const void*)w6115, "shopunder.js:28 function"},
{(const void*)w6119, "shopunder.js:33 view"},
{(const void*)w6126, "shopunder.js:39 function"},
{(const void*)w6139, "shopunder.js:49 at"},
{(const void*)f6143, "shopollie.js:49 still9"}, {(const void*)w6143, "shopollie.js:49 still9"},
{(const void*)f6220, "shopdrive.js:28 still10"}, {(const void*)w6220, "shopdrive.js:28 still10"},
{(const void*)w6242, "shopdrive.js:40 function"},
{(const void*)w6314, "shophome.js:68 function"},
{(const void*)f6322, "shophome.js:107 extras3"}, {(const void*)w6322, "shophome.js:107 extras3"},
{(const void*)w6327, "shophome.js:111 function"},
{(const void*)w6329, "shophome.js:114 function"},
{(const void*)w6508, "shopshed.js:296 function"},
{(const void*)f6517, "shoppaint.js:10 passes"},
{(const void*)w6598, "shopacts.js:91 function"},
{(const void*)f6611, "shopacts.js:109 rollbar"}, {(const void*)w6611, "shopacts.js:109 rollbar"},
{(const void*)w6634, "shopacts.js:162 function"},
{(const void*)f6651, "shopvoice.js:18 impulse"},
{(const void*)w6742, "shopbig.js:54 function"},
{(const void*)w6750, "shopbig.js:74 function"},
{(const void*)w6784, "storyart.js:153 function"},
{(const void*)f6885, "main.js:590 f3"}, {(const void*)w6885, "main.js:590 f3"},
{(const void*)w6974, "draw.js:64 begin"},
{(const void*)w7073, "draw.js:255 at"},
{(const void*)f7149, "dials2.js:10 kmOf"},
{(const void*)w7217, "dials2.js:176 back"},
{(const void*)w7280, "dials2.js:339 live"},
{(const void*)w7326, "dials2.js:438 live"},
{(const void*)w7402, "dials.js:122 function"},
{(const void*)w7448, "dials.js:186 live"},
{(const void*)w7502, "dials.js:318 function"},
{(const void*)w7508, "dials.js:338 at"},
{(const void*)w7516, "dials.js:357 back"},
{(const void*)w7572, "dials.js:424 back"},
{(const void*)w7588, "dials.js:442 back"},
{(const void*)w7589, "dials.js:443 function"},
{(const void*)w7657, "clocks.js:7 rgb"},
{(const void*)w7772, "clocks.js:290 at19"},
{(const void*)w7893, "roadshape.js:78 tracksOf"},
{(const void*)w7945, "wipers.js:15 step"},
{(const void*)f8047, "threewheel.js:48 arch4"},
{(const void*)f8072, "traffic.js:13 c2"},
{(const void*)w8094, "traffic.js:79 nose"},
{(const void*)w8132, "traffic.js:148 pane"},
{(const void*)w8170, "traffic.js:235 lid"},
{(const void*)w8253, "traffic.js:371 back"},
{(const void*)w8285, "traffic.js:435 back"},
{(const void*)w8393, "traffic.js:626 moontail"},
{(const void*)w8479, "eight.js:277 function"},
{(const void*)w8486, "eight.js:363 function"},
{(const void*)w8650, "carart.js:1482 panes"},
{(const void*)f8658, "carart.js:1486 f3"},
{(const void*)w8833, "bikes.js:553 dash"},
{(const void*)f8856, "street.js:97 v"},
{(const void*)w8892, "street.js:431 rear"},
{(const void*)w8931, "icons.js:56 rear"},
{(const void*)w8977, "icons.js:614 front"},
{(const void*)w9107, "groupc.js:54 bonnet"},
{(const void*)w9117, "groupc.js:185 bonnet"},
{(const void*)w9182, "hoods.js:90 draw"},
{(const void*)w9354, "blades.js:39 back"},
{(const void*)w9400, "built.js:32 function"},
{(const void*)w9408, "form.js:10 flush"},
{(const void*)w9417, "form.js:40 arc"},
{(const void*)w9487, "townside.js:76 function"},
{(const void*)w9552, "water.js:44 constructor"},
{(const void*)w9571, "water.js:86 near"},
{(const void*)w9596, "germanyview.js:69 stall"},
{(const void*)w9597, "germanyview.js:71 frisian"},
{(const void*)w9729, "pumproofs.js:22 set2"},
{(const void*)w9844, "alpsview.js:40 alphut"},
{(const void*)w9860, "alpsview.js:61 function"},
{(const void*)w9903, "alpsview.js:131 ibex"},
{(const void*)w9995, "germanysights.js:99 function"},
{(const void*)w10052, "germanyland.js:26 function"},
{(const void*)f10054, "germanyland.js:30 dot4"},
{(const void*)w10066, "germanyland.js:48 shed"},
{(const void*)f10074, "germanyland.js:57 mat5"}, {(const void*)w10074, "germanyland.js:57 mat5"},
{(const void*)w10119, "germanyland.js:177 function"},
{(const void*)w10139, "germanyregions.js:43 species"},
{(const void*)w10149, "germanylittles.js:6 stripes3"},
{(const void*)w10189, "germanylittles.js:80 pinkpipes"},
{(const void*)w10282, "roadfine.js:39 function"},
{(const void*)w10306, "roadfine.js:75 seated"},
{(const void*)w10417, "roadfast.js:69 end"},
{(const void*)w10435, "roadclose.js:10 fresh"},
{(const void*)w10462, "roadclose.js:79 horn"},
{(const void*)w10579, "roadhand.js:127 guard"},
{(const void*)w10643, "traffic.js:20 rnd"},
{(const void*)w10723, "massif.js:11 at"},
{(const void*)w10928, "figure.js:81 hold"},
{(const void*)w10997, "fauna.js:99 bend"},
{(const void*)w11030, "wildkin.js:139 macaqueWalk"},
{(const void*)w11056, "roadside.js:30 constructor"},
{(const void*)w11202, "stationkinds.js:97 bait"},
{(const void*)w11211, "stationkinds.js:127 rice"},
{(const void*)w11265, "roadstop.js:139 bring"},
{(const void*)w11398, "stationplays.js:98 function"},
{(const void*)w11426, "stationplays.js:112 function"},
{(const void*)w11583, "stationlife.js:179 like"},
{(const void*)w11584, "stationlife.js:179 function"},
{(const void*)w11591, "stationlife.js:190 function"},
{(const void*)w11809, "shopthings.js:1 jack"},
{(const void*)f11837, "cloudpaint.js:10 q2"},
{(const void*)w11913, "clouds.js:95 function"},
{(const void*)w11917, "clouds.js:123 DOM8"},
{(const void*)w12006, "wild.js:15 when"},
{(const void*)w12090, "weatherview.js:5 frac2"},
{(const void*)w12100, "weatherview.js:58 veilOver"},
{(const void*)w12311, "shopwrecks.js:116 mesh2"},
{(const void*)w12378, "roaddust.js:86 function"},
{(const void*)f12453, "roadview.js:67 front7"},
{(const void*)w12496, "roadview.js:153 turning"},
{(const void*)w12517, "roadview.js:188 dodges"},
{(const void*)w12572, "alpssights.js:87 skijump"},
{(const void*)w12746, "alpslittles.js:40 function"},
{(const void*)w12759, "alpslittles.js:60 crystals"},
{(const void*)w12803, "tow.js:6 slide2"},
{(const void*)w12833, "nevadaview.js:32 ocotillo"},
{(const void*)w12838, "nevadaview.js:37 head4"},
{(const void*)w12874, "nevadaview.js:181 ghosttown"},
{(const void*)w12974, "nevadaview.js:351 function"},
{(const void*)w13051, "nevadaregions.js:6 day4"},
{(const void*)w13149, "nevadasights.js:51 slotgate"},
{(const void*)f13254, "nevadalittles.js:9 L5"},
{(const void*)w13382, "nevadalittles.js:161 function"},
{(const void*)w13486, "nevada.js:57 species"},
{(const void*)w13537, "africaplants.js:35 mango"},
{(const void*)w13551, "africaplants.js:35 quiver"},
{(const void*)f13666, "africalittles.js:94 bend4"},
{(const void*)w13747, "africaview.js:71 function"},
{(const void*)w13755, "africaview.js:81 seals"},
{(const void*)w14102, "asiaplaces.js:159 function"},
{(const void*)w14120, "asiaplaces.js:179 rainbow"},
{(const void*)w14127, "asiaplaces.js:185 function"},
{(const void*)w14210, "africaplaces.js:94 lot"},
{(const void*)w14315, "africa.js:8 by"},
{(const void*)w14532, "floridaview.js:30 liveoak"},
{(const void*)w14595, "floridaview.js:194 citrustower"},
{(const void*)w14960, "florida.js:84 function"},
{(const void*)w14961, "florida.js:88 species"},
{(const void*)w14981, "grains.js:17 place3"},
{(const void*)f15098, "moontown.js:43 man4"},
{(const void*)w15125, "moontown.js:68 tower"},
{(const void*)w15164, "moontown.js:118 sketch"},
{(const void*)w15226, "mooncity.js:134 function"},
{(const void*)w15375, "dreamview.js:15 hx6"},
{(const void*)w15448, "dream.js:15 flat9"},
{(const void*)w15477, "japankit.js:16 newyear"},
{(const void*)w15506, "japankit.js:82 function"},
{(const void*)w15607, "japantowns.js:12 bays"},
{(const void*)w15614, "japansights.js:4 at10"},
{(const void*)w15647, "japanplaces.js:35 kannon"},
{(const void*)w15719, "japanroad.js:12 band5"},
{(const void*)w15749, "japanlittles.js:53 mirror"},
{(const void*)w15890, "japan.js:6 N35"},
{(const void*)w15935, "track.js:15 true"},
{(const void*)w15966, "stamps.js:5 sheet"},
{(const void*)w16026, "coarse.js:10 cross3"},
{(const void*)w16072, "sown.js:6 good"},
{(const void*)f16171, "rails.js:30 W9"},
{(const void*)w16224, "sites.js:25 slope"},
{(const void*)w16323, "sites.js:147 function"},
{(const void*)f16350, "sites.js:214 free4"},
{(const void*)f16444, "close.js:23 free4"},
{(const void*)w16523, "moon.js:76 function"},
{(const void*)w16544, "moon.js:101 o"},
{(const void*)w16558, "moon.js:113 function"},
{(const void*)w16592, "moon.js:138 ground"},
{(const void*)w16692, "moon.js:194 function"},
{(const void*)w16704, "moon.js:216 put"},
{(const void*)w16762, "form3.js:105 flank3"},
{(const void*)w16850, "meet.js:4 ROW6"},
{(const void*)w16963, "scene.js:152 function"},
{(const void*)f17215, "scene.js:427 u"}, {(const void*)w17215, "scene.js:427 u"},
{(const void*)w17239, "scene.js:461 function"},
{(const void*)w17259, "sky.js:39 function"},
{(const void*)f17274, "sky.js:74 up6"},
{(const void*)w17278, "pen.js:14 nums2"},
{(const void*)w17359, "out.js:29 function"},
{(const void*)w17430, "mirror.js:16 function"},
{(const void*)w17457, "rules.js:51 function"},
{(const void*)w17477, "herd.js:32 paint"},
{(const void*)w17484, "moonview.js:7 constructor"},
{(const void*)w17501, "moonview.js:48 function"},
{(const void*)w17520, "moonview.js:85 function"},
{(const void*)w17597, "others.js:50 function"},
{(const void*)w17647, "hall.js:9 function"},
{(const void*)w17789, "cab.js:26 lights"},
{(const void*)w17806, "cab.js:62 wheelAt"},
{(const void*)w17907, "scene.js:138 grab"},
{(const void*)w18071, "crash.js:40 pace"},
{(const void*)f18125, "ride.js:47 X"},
{(const void*)w18160, "strip.js:24 function"},
{(const void*)w18213, "order.js:15 function"},
{(const void*)w18419, "eveningroad.js:5 clock"},
{(const void*)w18606, "surroundlife.js:16 function"},
{(const void*)w18634, "surroundlife.js:45 function"},
{(const void*)w18677, "surroundlife.js:90 function"},
{(const void*)w18769, "surroundlife.js:187 function"},
{(const void*)g19061, "station.js:42 load"}, {(const void*)w19061, "station.js:42 load"},
{(const void*)w19073, "station.js:76 function"},
{(const void*)g19170, "radio.js:32 load"}, {(const void*)w19170, "radio.js:32 load"},
{(const void*)w19275, "announcer.js:104 function"},
{(const void*)w19282, "announcer.js:113 function"},
{(const void*)w19367, "stage.js:165 draw"},
{(const void*)w19372, "venue.js:7 function"},
{(const void*)w19385, "venue.js:39 mood"},
{(const void*)w19426, "venue.js:107 function"},
{(const void*)w19513, "board.js:37 to2"},
{(const void*)w19546, "roaddock.js:28 yard"},
{(const void*)w19579, "roadaid.js:86 step"},
{(const void*)w19604, "bend.js:11 look"},
{(const void*)w19653, "jolt.js:27 turn"},
{(const void*)w19723, "tour.js:135 dry"},
{(const void*)f19795, "tour.js:303 put7"},
{(const void*)w19856, "hello.js:40 turn"},
{(const void*)w20020, "retuned.js:35 function"},
{(const void*)w20023, "builder.js:10 partsOf2"},
{(const void*)w20155, "story.js:259 act"},
{(const void*)w20163, "story.js:270 act"},
{(const void*)w20219, "story.js:361 act"},
{(const void*)w20257, "story.js:426 log"},
{(const void*)w20278, "story.js:462 function"},
{(const void*)w20390, "career.js:215 newPrice"},
{(const void*)w20546, "career.js:498 function"},
{(const void*)w20607, "career.js:558 function"},
{(const void*)w20612, "career.js:561 function"},
{(const void*)w20614, "career.js:563 finance"},
{(const void*)w20743, "career.js:913 place6"},
{(const void*)w20823, "career.js:1015 function"},
{(const void*)w20826, "career.js:1015 function"},
{(const void*)w20844, "career.js:1024 function"},
{(const void*)w20923, "career.js:1075 after"},
{(const void*)f20946, "careerrun.js:36 id"},
{(const void*)w21026, "shoprudy.js:65 function"},
{(const void*)w21143, "shopollie.js:1 covered"},
{(const void*)w21350, "shophome.js:1 state"},
{(const void*)w21411, "shophome.js:5 on6"},
{(const void*)w21436, "shophome.js:33 shell4"},
{(const void*)w21441, "shophome.js:36 function"},
{(const void*)w21618, "shopshed.js:101 function"},
{(const void*)w21625, "shopshed.js:101 function"},
{(const void*)w21674, "shopshed.js:244 wrecked"},
{(const void*)w21807, "shoplife.js:44 function"},
{(const void*)w21831, "shoplife.js:55 function"},
{(const void*)w21910, "shopsound.js:46 function"},
{(const void*)w21945, "shop.js:45 where"},
{(const void*)w21950, "shop.js:48 function"},
{(const void*)w22061, "shopview.js:40 play"},
{(const void*)w22062, "shopview.js:40 function"},
{(const void*)w22099, "shopdeal.js:53 props"},
{(const void*)w22121, "shopdeal.js:104 round"},
{(const void*)w22151, "shopbig.js:61 hourOf2"},
{(const void*)w22157, "shopbig.js:66 won"},
{(const void*)w22259, "firstplaces.js:119 lamps"},
{(const void*)w22302, "firstevening.js:32 function"},
{(const void*)f22379, "firstevening.js:175 land2"},
{(const void*)w22396, "firstevening.js:182 function"},
{(const void*)w22397, "firstevening.js:185 paper"},
{(const void*)w22402, "firstevening.js:187 function"},
{(const void*)w22428, "tin.js:47 frame"},
{(const void*)w22502, "lastweek.js:69 function"},
{(const void*)w22541, "weekcard.js:52 function"},
{(const void*)w22815, "storyart.js:74 FENCE2"},
{(const void*)w22843, "storyart.js:94 function"},
{(const void*)w22887, "storyart.js:116 function"},
{(const void*)w22925, "storyart.js:132 function"},
{(const void*)w22939, "storyart.js:138 dawn"},
{(const void*)w22967, "storyart.js:150 function"},
{(const void*)w22996, "storyart.js:176 carlaface"},
{(const void*)w23059, "storyart.js:197 live"},
{(const void*)w23076, "storyart.js:205 function"},
{(const void*)w23169, "storyart.js:251 skip"},
{(const void*)w23214, "roadpages.js:19 LINE5"},
{(const void*)w23239, "roadpages.js:36 pays"},
{(const void*)w23269, "roadcards.js:34 function"},
{(const void*)w23282, "roadcards.js:46 florida"},
{(const void*)w23301, "roadcards.js:59 back"},
{(const void*)w23370, "roadcards.js:111 function"},
{(const void*)w23510, "careerview.js:198 function"},
{(const void*)w23546, "careerview.js:230 function"},
{(const void*)w23549, "careerview.js:241 box11"},
{(const void*)w23651, "main.js:91 tankful"},
{(const void*)w23776, "main.js:305 noBack"},
{(const void*)w23824, "main.js:348 togAbs"},
{(const void*)w23825, "main.js:348 cycMic"},
{(const void*)w23898, "main.js:419 function"},
{(const void*)w23979, "main.js:477 rules"},
{(const void*)w23980, "main.js:477 function"},
{(const void*)w23990, "main.js:477 function"},
{(const void*)w24043, "main.js:543 airless"},
{(const void*)w24065, "main.js:557 shift"},
{(const void*)w24076, "main.js:557 runs"},
{(const void*)w24141, "main.js:625 function"},
{(const void*)w24193, "main.js:640 function"},
{(const void*)w24234, "main.js:821 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
