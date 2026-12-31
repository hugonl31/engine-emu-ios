#include "game.hpp"
// out10 10047
double f78(double u_7967, double foot8_7956, double soft9_7955, double ray_7961) { 
return (foot8_7956 + ((soft9_7955 * ray_7961) * u_7967));
}
// plant 10451
Value w108(const Call& c) { (void)c;   Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8219 = c.fn->held_()[1]; const Value out10_8220 = c.fn->held_()[2]; const Value X_8217 = c.fn->held_()[3]; const Value Y_8218 = c.fn->held_()[4];  Value c2_8240 = c[0]; Value a2_8241 = c[1]; Value b_8242 = c[2]; Value d_8243 = c[3]; Value e_8244 = c[4]; 
(void)(M7_8222->v = null);
Value p_8245 = f106(c2_8240, a2_8241, b_8242, M7_8222); Value q2_8246 = f106(c2_8240, d_8243, e_8244, M7_8222);
if ((!truthy(only2_8219) || equal(c2_8240, only2_8219))) {
(void)({ const Value t1122 = ({ const Value t1121 = out10_8220; Value t1120 = get(t1121, NM(234), SITE(779)); if (!truthy(t1120)) { t1120 = Value(array()); set(t1121, NM(234), t1120, SITE(780)); } t1120; }); ({ const Value t1123[] = {listed({({ const Value t1124[] = {element(p_8245, 0.0)}; call(X_8217, undefined, t1124, uint32_t(1)); }), ({ const Value t1125[] = {element(q2_8246, 0.0)}; call(X_8217, undefined, t1125, uint32_t(1)); }), ({ const Value t1126[] = {element(q2_8246, 1.0)}; call(Y_8218, undefined, t1126, uint32_t(1)); }), ({ const Value t1127[] = {element(p_8245, 1.0)}; call(Y_8218, undefined, t1127, uint32_t(1)); })})}; invoke(t1122, NM(2), SITE(781), t1123, uint32_t(1)); }); });
}
return undefined;
}
// tree 10802
Value w156(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8353 = num(c.fn->held_()[0]); const Value K_8345 = c.fn->held_()[1]; const Value c2_8348 = c.fn->held_()[2]; const Value X_8359 = c.fn->held_()[3]; const Value Y_8360 = c.fn->held_()[4]; const Value mat5_8358 = c.fn->held_()[5]; const Value col_8364 = c.fn->held_()[6]; const Value mixc17_8350 = c.fn->held_()[7]; const Value ink_8357 = c.fn->held_()[8]; const Value L3_8351 = c.fn->held_()[9]; const Value css12_8349 = c.fn->held_()[10]; const Value x_8355 = c.fn->held_()[11]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_8354 = c.fn->held_()[13]; const double y_8356 = num(c.fn->held_()[14]);  Value a2_8532 = c[0]; Value b_8533 = c[1]; Value h4_8534 = c[2]; Value t1529 = c[3]; if (t1529.undef()) t1529 = TX(86); Value kind3_8535 = t1529; Value t1530 = c[4]; if (t1530.undef()) t1530 = Value(1.0); Value n3_8536 = t1530; 
Value was_8537 = ({ const Value t1531[] = {Value(true)}; call(G.still2_418, undefined, t1531, uint32_t(1)); }); Value s2_8538 = ({ const Value t1534 = ({ const bool t1533 = ((num(h4_8534) * m3_8353) > 40.0); !t1533 ? Value(t1533) : ({ Value t1532 = get(K_8345, NM(290), SITE(983)); element(t1532, add(kind3_8535, TX(108))); }); }); truthy(t1534) ? t1534 : element(get(K_8345, NM(290), SITE(984)), kind3_8535); }); bool leafless_8539 = (less(get(K_8345, NM(291), SITE(985)), Value(0.5), 1) && !truthy(({ const Value t1535 = listed({TX(109), TX(110), TX(111), TX(92), TX(112), TX(113), TX(114)}); ({ const Value t1536[] = {kind3_8535}; invoke(t1535, NM(292), SITE(986), t1536, uint32_t(1)); }); })));
if (leafless_8539) {
{
Value l_8542 = ({ Value t1537 = get(get(K_8345, NM(290), SITE(987)), NM(291), SITE(988)); element(t1537, Jmod(num(n3_8536), 6.0)); });
(void)({ const Value t1538 = c2_8348; invoke(t1538, NM(174), SITE(989), nullptr, uint32_t(0)); });
for (Walk t1539(l_8542); t1539.next();) { const Value t1540 = listOf(t1539.now()); Value p_8543 = element(t1540, 0.0); Value q2_8544 = element(t1540, 1.0); Value e_8545 = element(t1540, 2.0); Value g_8546 = element(t1540, 3.0); Value deep4_8547 = element(t1540, 4.0);
if ((((num(h4_8534) * m3_8353) > 26.0) || less(deep4_8547, Value(1.0), 1))) {
{
(void)({ const Value t1541 = c2_8348; ({ const Value t1542[] = {f129(add(a2_8532, Value((num(p_8543) * num(h4_8534)))), x_8355, ox_8365, m3_8353, dir_8354), Value(f130(add(b_8533, Value((num(q2_8544) * num(h4_8534)))), y_8356, m3_8353))}; invoke(t1541, NM(181), SITE(990), t1542, uint32_t(2)); }); });
(void)({ const Value t1543 = c2_8348; ({ const Value t1544[] = {f129(add(a2_8532, Value((num(e_8545) * num(h4_8534)))), x_8355, ox_8365, m3_8353, dir_8354), Value(f130(add(b_8533, Value((num(g_8546) * num(h4_8534)))), y_8356, m3_8353))}; invoke(t1543, NM(180), SITE(991), t1544, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1546 = ({ const Value t1545[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_8358, undefined, t1545, uint32_t(1)); }); set(c2_8348, NM(173), t1546, SITE(992)); t1546; });
(void)({ const Value t1548 = ({ const Value t1547[] = {Value(((num(h4_8534) * m3_8353) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_224, undefined, t1547, uint32_t(3)); }); set(c2_8348, NM(177), t1548, SITE(993)); t1548; });
(void)({ const Value t1549 = c2_8348; invoke(t1549, NM(178), SITE(994), nullptr, uint32_t(0)); });
(void)({ const Value t1550[] = {was_8537}; call(G.still2_418, undefined, t1550, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1551 = c2_8348; invoke(t1551, NM(174), SITE(995), nullptr, uint32_t(0)); });
(void)({ const Value t1552[] = {c2_8348, f129(a2_8532, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8533, y_8356, m3_8353)), Value((num(h4_8534) * m3_8353)), element(s2_8538, Jmod(num(n3_8536), num(lengthOf(s2_8538, SITE(996)))))}; call(G.grown_419, undefined, t1552, uint32_t(5)); });
(void)({ const Value t1553 = K_8345; ({ const Value t1554[] = {c2_8348, element(s2_8538, Jmod(num(n3_8536), num(lengthOf(s2_8538, SITE(997))))), f129(a2_8532, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8533, y_8356, m3_8353)), Value((num(h4_8534) * m3_8353))}; invoke(t1553, NM(293), SITE(998), t1554, uint32_t(5)); }); });
(void)({ const Value t1561 = f131(({ const Value t1555 = K_8345; ({ const Value t1556[] = {({ const Value t1557[] = {((equal(kind3_8535, TX(109)) || equal(kind3_8535, TX(111))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1558 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8535); truthy(t1558) ? t1558 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1560 = ({ double t1559 = (equal(kind3_8535, TX(113)) ? 0.0 : 1.0); (t1559 * num(get(K_8345, NM(295), SITE(999)))); }); (t1560 * ((equal(kind3_8535, TX(109)) || equal(kind3_8535, TX(111))) ? 0.0 : 0.7)); }))}; call(mixc17_8350, undefined, t1557, uint32_t(3)); }), Value(0.45)}; invoke(t1555, NM(296), SITE(1000), t1556, uint32_t(2)); }); }), mat5_8358); set(c2_8348, NM(25), t1561, SITE(1001)); t1561; });
(void)({ const Value t1562 = c2_8348; invoke(t1562, NM(176), SITE(1002), nullptr, uint32_t(0)); });
(void)({ const Value t1563 = ink_8357; set(c2_8348, NM(173), t1563, SITE(1003)); t1563; });
(void)({ const double t1564 = 0.7; set(c2_8348, NM(177), Value(t1564), SITE(1004)); t1564; });
(void)({ const Value t1565 = c2_8348; invoke(t1565, NM(31), SITE(1005), nullptr, uint32_t(0)); });
(void)({ const Value t1566 = c2_8348; const Value t1568 = get(t1566, NM(45), SITE(1006)); const double t1569 = (num(t1568) * 0.5); set(t1566, NM(45), Value(t1569), SITE(1007)); t1569; });
(void)({ const Value t1570 = c2_8348; invoke(t1570, NM(178), SITE(1008), nullptr, uint32_t(0)); });
(void)({ const Value t1571 = c2_8348; invoke(t1571, NM(38), SITE(1009), nullptr, uint32_t(0)); });
double T6_8540 = (num(h4_8534) * m3_8353); Value w_8541 = ({ const bool t1573 = (T6_8540 > 28.0); !t1573 ? Value(t1573) : ({ const Value t1572[] = {kind3_8535, element(s2_8538, Jmod(num(n3_8536), num(lengthOf(s2_8538, SITE(1010)))))}; call(G.workOf_406, undefined, t1572, uint32_t(2)); }); });
if (truthy(w_8541)) {
{
double k_8548 = (less(get(L3_8351, NM(109), SITE(1011)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8549 = ({ Value t1575 = ({ const Value t1574[] = {Value(((T6_8540 - 28.0) / 22.0))}; call(G.clamp4_224, undefined, t1574, uint32_t(1)); }); (num(t1575) * (0.28 + (0.72 * num(get(L3_8351, NM(278), SITE(1012)))))); }); Value sun_8550 = ({ const Value t1576[] = {Value((0.45 + (0.55 * ({ Value t1578 = get(L3_8351, NM(277), SITE(1013)); Jmax(num(t1578), ({ const double t1577 = (0.7 * num(get(L3_8351, NM(297), SITE(1014)))); truthy(t1577) ? t1577 : 0.0; })); }))))}; call(G.clamp4_224, undefined, t1576, uint32_t(1)); });
(void)({ Value t1579 = get(w_8541, NM(218), SITE(1015)); f157(t1579, G.BLACK2_423, (0.2 * A3_8549), c2_8348, X_8359, a2_8532, T6_8540, Y_8360, b_8533, css12_8349, x_8355, ox_8365, m3_8353, dir_8354, y_8356); });
(void)({ Value t1580 = element(get(w_8541, NM(219), SITE(1016)), k_8548); Value t1581 = listed({Value(224.0), Value(226.0), Value(150.0)}); f157(t1580, t1581, ((0.13 * A3_8549) * num(sun_8550)), c2_8348, X_8359, a2_8532, T6_8540, Y_8360, b_8533, css12_8349, x_8355, ox_8365, m3_8353, dir_8354, y_8356); });
if ((T6_8540 > 72.0)) {
(void)({ Value t1582 = element(get(w_8541, NM(220), SITE(1017)), k_8548); Value t1583 = listed({Value(224.0), Value(226.0), Value(150.0)}); f157(t1582, t1583, ((0.15 * A3_8549) * num(sun_8550)), c2_8348, X_8359, a2_8532, T6_8540, Y_8360, b_8533, css12_8349, x_8355, ox_8365, m3_8353, dir_8354, y_8356); });
}
if ((T6_8540 > 62.0)) {
(void)({ Value t1584 = get(w_8541, NM(222), SITE(1018)); f157(t1584, G.BLACK2_423, (0.4 * A3_8549), c2_8348, X_8359, a2_8532, T6_8540, Y_8360, b_8533, css12_8349, x_8355, ox_8365, m3_8353, dir_8354, y_8356); });
}
}
}
if ((equal(kind3_8535, TX(86)) && (T6_8540 > 34.0))) {
{
(void)({ const Value t1586 = ({ const Value t1585[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_8358, undefined, t1585, uint32_t(1)); }); set(c2_8348, NM(25), t1586, SITE(1019)); t1586; });
(void)({ const Value t1587 = c2_8348; ({ const Value t1588[] = {Value((num(f129(a2_8532, x_8355, ox_8365, m3_8353, dir_8354)) - (0.016 * T6_8540))), Value((f130(b_8533, y_8356, m3_8353) - (0.24 * T6_8540))), Value((0.032 * T6_8540)), Value((0.24 * T6_8540))}; invoke(t1587, NM(44), SITE(1020), t1588, uint32_t(4)); }); });
}
}
(void)({ const Value t1589[] = {was_8537}; call(G.still2_418, undefined, t1589, uint32_t(1)); });
return undefined;
}
// at15 11580
Value f175(Value o_8722, double a2_8723, Value view10_8716, Value box10_8713, double w_8718, Value f3_8715, Value K_8709, Value here3_8711) { Globals& G = *now_; 
double d_8724 = (num(get(o_8722, NM(342), SITE(1302))) - num(view10_8716));
(void)(d_8724 = ({ double t1963 = d_8724; (t1963 - ({ double t1962 = G.TAU9_478; (t1962 * Jround(({ double t1961 = d_8724; (t1961 / G.TAU9_478); }))); })); }));
return listed({({ Value t1968 = add(get(box10_8713, NM(7), SITE(1303)), Value((w_8718 / 2.0))); add(t1968, Value((num(f3_8715) * (truthy(({ Value t1966; t1966 = ({ const Value t1967 = get(K_8709, NM(146), SITE(1304)); if (t1967.none()) goto L1965; get(t1967, NM(15), SITE(1305)); }); L1965: t1966; })) ? d_8724 : std::tan(num(({ const Value t1964[] = {Value(d_8724), Value((-1.4)), Value(1.4)}; call(G.clamp4_224, undefined, t1964, uint32_t(3)); }))))))); }), Value(({ double t1970 = (a2_8723 * (1.0 - num(({ const Value t1969[] = {Value(std::fabs(d_8724)), Value(1.0), Value(1.3)}; call(G.ease_227, undefined, t1969, uint32_t(3)); })))); (t1970 * (1.0 - (num(get(here3_8711, NM(201), SITE(1306))) * 0.9))); }))});
}
// open_ 20135
Value f351(Value sights9_10004, Value seen2_10003, Box* x2_10186, Value was_10005, Value put__10006) { 
Value l_10193 = ({ const Value t5133 = sights9_10004; ({ const Value t5134[] = {Value(function(w352, "", 1, {seen2_10003, Value(reinterpret_cast<uint64_t>(x2_10186), 0), put__10006}, 2))}; invoke(t5133, NM(52), SITE(3243), t5134, uint32_t(1)); }); }); Value n4_10194 = ({ const Value t5135 = l_10193; ({ const Value t5136[] = {Value(function(w353, "", 1, {was_10005}, 2))}; invoke(t5135, NM(52), SITE(3244), t5136, uint32_t(1)); }); });
return (truthy(lengthOf(n4_10194, SITE(3245))) ? n4_10194 : l_10193);
}
// function 20170
Value w357(const Call& c) { (void)c;     Value q2_10205 = c[0]; 
return element(q2_10205, 0.0);
}
// blind 20350
Value f431(Value s2_10437, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
Value c2_10438 = f417(s2_10437, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double k_10439 = std::floor(((num(s2_10437) - num(get(c2_10438, NM(123), SITE(3539)))) / 20.0)); Value m3_10440 = ({ const Value t5451 = c2_10438; Value t5450 = get(t5451, NM(419), SITE(3540)); if (!truthy(t5450)) { t5450 = construct(global(NM(412), SITE(3542)), nullptr, uint32_t(0)); set(t5451, NM(419), t5450, SITE(3541)); } t5450; });
Value v_10441 = ({ const Value t5452 = m3_10440; ({ const Value t5453[] = {Value(k_10439)}; invoke(t5452, NM(191), SITE(3543), t5453, uint32_t(1)); }); });
if (({ Value t5454 = v_10441; equal(t5454, ({ 0.0; undefined; })); })) {
{
Value x_10442 = ({ const Value t5455[] = {Value(((k_10439 * 20.0) + 10.0)), Value(0.0), get(c2_10438, NM(186), SITE(3544))}; call(G.clamp4_224, undefined, t5455, uint32_t(3)); });
(void)({ const Value t5456 = m3_10440; ({ const Value t5457[] = {Value(k_10439), (v_10441 = Value(((std::fabs(num(element(({ const Value t5458 = c2_10438; ({ const Value t5459[] = {x_10442}; invoke(t5458, NM(454), SITE(3545), t5459, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5460 = c2_10438; ({ const Value t5461[] = {x_10442}; invoke(t5460, NM(444), SITE(3546), t5461, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5456, NM(194), SITE(3547), t5457, uint32_t(2)); }); });
}
}
return v_10441;
}
Value w431(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f431(c[0], find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// line8 21241
Value f494(Value Xa_10856, Value Ha_10857, Value Xb_10858, Value Hb_10859) { 
double g3_10860 = ({ double t6245 = (num(Hb_10859) - num(Ha_10857)); (t6245 / (num(Xb_10858) - num(Xa_10856))); });
return listed({Value(g3_10860), Value(function(w495, "", 1, {Ha_10857, Value(g3_10860), Xa_10856}, 2))});
}
// function 26597
Value w575(const Call& c) { (void)c;   const Value kit5_11438 = c.fn->held_()[0]; const Value Rh_11453 = c.fn->held_()[1];   
return f578(kit5_11438, TX(364), listed({Value((num(element(Rh_11453, 0.0)) - 0.02)), element(Rh_11453, 1.0)}), false, undefined);
}
// skis 27049
Value w623(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value tint4_11572 = c.fn->held_()[1]; const Value line8_11573 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value w_11570 = c.fn->held_()[4];   
for (Walk t8398(listed({Value(0.0), Value(1.0)})); t8398.next();) { Value e_11621 = t8398.now();
{
double u_11622 = ({ double t8399 = (num(element(S37_11577, 0.0)) - 0.55); (t8399 + (0.05 * num(e_11621))); }); double v_11623 = ({ double t8400 = (num(element(S37_11577, 1.0)) - 0.25); (t8400 - (0.07 * num(e_11621))); });
(void)({ Value t8402 = listed({listed({Value(u_11622), Value(v_11623)}), listed({Value((u_11622 + 1.24)), Value((v_11623 + 0.715))}), listed({Value((u_11622 + 1.36)), Value((v_11623 + 0.84))})}); f580(t8402, 0.05, ({ const Value t8401[] = {(truthy(e_11621) ? TX(423) : TX(424))}; call(tint4_11572, undefined, t8401, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
}
return undefined;
}
// kin 27515
Value f677(Value c2_11661_p, Value name_11662, Value x_11663, Value y_11664, Value m0_11665, Value o_11666) { Globals& G = *now_; Box* c2_11661 = box(c2_11661_p); if (missing(o_11666)) o_11666 = Value(object()); 
Value q2_11667 = ({ const Value t8683[] = {element(G.KIN_1059, name_11662)}; call(G.build_1073, undefined, t8683, uint32_t(1)); }); Value S37_11668 = get(q2_11667, NM(77), SITE(5774)); double k_11669 = 1.0; double m3_11670 = (((num(m0_11665) * num(({ const Value t8684 = get(o_11666, NM(158), SITE(5775)); truthy(t8684) ? t8684 : Value(1.0); }))) * num(S37_11668)) * k_11669); double px3_11671 = m3_11670; bool young2_11672 = less(({ const Value t8685 = get(o_11666, NM(158), SITE(5776)); truthy(t8685) ? t8685 : Value(1.0); }), Value(0.75), 0); Value id_11673 = ({ const Value t8686[] = {o_11666}; call(G.seedOf_1068, undefined, t8686, uint32_t(1)); }); Value T5_11674 = ({ const Value t8688 = get(o_11666, NM(148), SITE(5777)); !t8688.none() ? t8688 : Value((num(({ const Value t8687 = get(o_11666, NM(783), SITE(5778)); truthy(t8687) ? t8687 : Value(0.0); })) / 1.4)); }); bool step4_11675 = ({ Value t8689 = get(o_11666, NM(136), SITE(5779)); !equal(t8689, ({ 0.0; undefined; })); }); bool fine_11676 = (px3_11671 > 19.0); bool near13_11677 = (px3_11671 > 30.0); bool close3_11678 = (px3_11671 > 48.0); double lw_11679 = (num(({ const Value t8690 = get(o_11666, NM(4), SITE(5780)); truthy(t8690) ? t8690 : Value(0.8); })) / m3_11670); Value line8_11680 = ({ const Value t8691 = get(o_11666, NM(48), SITE(5781)); truthy(t8691) ? t8691 : G.INK2_1074; }); Value suit2_11681 = get(o_11666, NM(671), SITE(5782));
Value coat3_11682 = ({ const Value t8697 = ({ const bool t8692 = !truthy(suit2_11681); !t8692 ? Value(t8692) : get(o_11666, NM(306), SITE(5783)); }); !truthy(t8697) ? t8697 : ({ Value t8696 = get(q2_11667, NM(784), SITE(5784)); element(t8696, ({ const Value t8693[] = {Value(({ Value t8695 = ({ const Value t8694[] = {id_11673, Value(41.0)}; call(G.hash_228, undefined, t8694, uint32_t(2)); }); (num(t8695) * num(lengthOf(get(q2_11667, NM(784), SITE(5785)), SITE(5786)))); }))}; call(G.floor_1036, undefined, t8693, uint32_t(1)); })); }); }); Value given3_11683 = ({ const Value t8698 = get(o_11666, NM(785), SITE(5787)); truthy(t8698) ? t8698 : Value(!truthy(coat3_11682)); }); Value base10_11684 = (truthy(given3_11683) ? get(o_11666, NM(176), SITE(5788)) : ({ const Value t8699 = o_11666; ({ const Value t8700[] = {element(coat3_11682, 0.0)}; invoke(t8699, NM(306), SITE(5789), t8700, uint32_t(1)); }); })); Value pat_11685 = (truthy(suit2_11681) ? TX(2) : element(({ const Value t8705 = coat3_11682; truthy(t8705) ? t8705 : ({ Value t8704 = get(q2_11667, NM(784), SITE(5790)); element(t8704, ({ const Value t8701[] = {Value(({ Value t8703 = ({ const Value t8702[] = {id_11673, Value(41.0)}; call(G.hash_228, undefined, t8702, uint32_t(2)); }); (num(t8703) * num(lengthOf(get(q2_11667, NM(784), SITE(5791)), SITE(5792)))); }))}; call(G.floor_1036, undefined, t8701, uint32_t(1)); })); }); }), 2.0)); Value other2_11686 = (truthy(suit2_11681) ? base10_11684 : (truthy(given3_11683) ? ({ const Value t8710 = get(o_11666, NM(786), SITE(5793)); truthy(t8710) ? t8710 : ({ const Value t8706[] = {base10_11684, (less(({ Value t8709 = element(({ const Value t8707[] = {base10_11684}; call(G.rgb3_1040, undefined, t8707, uint32_t(1)); }), 0.0); add(t8709, element(({ const Value t8708[] = {base10_11684}; call(G.rgb3_1040, undefined, t8708, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(482) : TX(483)), Value(0.6)}; call(G.blend3_1042, undefined, t8706, uint32_t(3)); }); }) : ({ const Value t8711 = o_11666; ({ const Value t8712[] = {element(coat3_11682, 1.0)}; invoke(t8711, NM(306), SITE(5794), t8712, uint32_t(1)); }); }))); Value hcol_11687 = (truthy(suit2_11681) ? ({ const Value t8713 = get(o_11666, NM(570), SITE(5795)); truthy(t8713) ? t8713 : base10_11684; }) : (truthy(get(q2_11667, NM(787), SITE(5797))) ? other2_11686 : (truthy(({ const bool t8715 = equal(pat_11685, TX(484)); t8715 ? Value(t8715) : ({ const bool t8714 = equal(pat_11685, TX(485)); !t8714 ? Value(t8714) : get(q2_11667, NM(159), SITE(5796)); }); })) ? other2_11686 : base10_11684))); Value ink_11688 = ({ const Value t8716[] = {base10_11684, TX(486), Value(0.82)}; call(G.blend3_1042, undefined, t8716, uint32_t(3)); }); Value pale2_11689 = ({ const Value t8717[] = {base10_11684, TX(487), Value(0.55)}; call(G.blend3_1042, undefined, t8717, uint32_t(3)); });
Value L42_11690 = (truthy(({ const Value t8727 = G.DARKLEG_1071; ({ const Value t8728[] = {pat_11685}; invoke(t8727, NM(57), SITE(5804), t8728, uint32_t(1)); }); })) ? ({ const Value t8718[] = {base10_11684, (equal(pat_11685, TX(490)) ? TX(488) : TX(489)), Value((equal(pat_11685, TX(490)) ? 0.25 : 0.72))}; call(G.blend3_1042, undefined, t8718, uint32_t(3)); }) : (truthy(({ const Value t8725 = G.PALELEG_1072; ({ const Value t8726[] = {pat_11685}; invoke(t8725, NM(57), SITE(5803), t8726, uint32_t(1)); }); })) ? ((equal(pat_11685, TX(492)) || equal(pat_11685, TX(493))) ? (({ Value t8721 = element(({ const Value t8719[] = {base10_11684}; call(G.rgb3_1040, undefined, t8719, uint32_t(1)); }), 0.0); less(t8721, element(({ const Value t8720[] = {other2_11686}; call(G.rgb3_1040, undefined, t8720, uint32_t(1)); }), 0.0), 1); }) ? base10_11684 : other2_11686) : (equal(pat_11685, TX(491)) ? pale2_11689 : other2_11686)) : (truthy(get(q2_11667, NM(788), SITE(5802))) ? (truthy(get(o_11666, NM(306), SITE(5801))) ? ({ const Value t8722 = o_11666; ({ const Value t8723[] = {get(q2_11667, NM(788), SITE(5798))}; invoke(t8722, NM(306), SITE(5799), t8723, uint32_t(1)); }); }) : ({ const Value t8724[] = {base10_11684, get(q2_11667, NM(788), SITE(5800)), Value(0.85)}; call(G.blend3_1042, undefined, t8724, uint32_t(3)); })) : (equal(pat_11685, TX(494)) ? other2_11686 : base10_11684))));
Value calm2_11691 = ({ const Value t8730 = ({ const Value t8729 = get(o_11666, NM(789), SITE(5805)); truthy(t8729) ? t8729 : Value(!fine_11676); }); truthy(t8730) ? t8730 : Value(step4_11675); }); Value look7_11692 = (truthy(({ const Value t8736 = ({ const Value t8735 = ({ const Value t8734 = ({ const Value t8733 = get(q2_11667, NM(787), SITE(5807)); truthy(t8733) ? t8733 : calm2_11691; }); truthy(t8734) ? t8734 : Value((less(get(o_11666, NM(790), SITE(5808)), Value(0.3), 1) && !truthy(get(o_11666, NM(116), SITE(5809))))); }); truthy(t8735) ? t8735 : get(o_11666, NM(675), SITE(5810)); }); truthy(t8736) ? t8736 : get(o_11666, NM(791), SITE(5811)); })) ? Value(0.0) : ({ const Value t8732 = get(o_11666, NM(116), SITE(5806)); !t8732.none() ? t8732 : ({ const Value t8731[] = {T5_11674, id_11673, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1067, undefined, t8731, uint32_t(8)); }); })); Value itch_11693 = (truthy(({ const Value t8743 = ({ const Value t8742 = ({ const Value t8741 = ({ const Value t8740 = ({ const Value t8739 = ({ const bool t8738 = !truthy(calm2_11691); !t8738 ? Value(t8738) : get(q2_11667, NM(792), SITE(5812)); }); !truthy(t8739) ? t8739 : Value(!truthy(get(o_11666, NM(790), SITE(5813)))); }); !truthy(t8740) ? t8740 : Value(!truthy(get(o_11666, NM(793), SITE(5814)))); }); !truthy(t8741) ? t8741 : Value(!truthy(get(o_11666, NM(675), SITE(5815)))); }); !truthy(t8742) ? t8742 : Value(!truthy(get(o_11666, NM(791), SITE(5816)))); }); !truthy(t8743) ? t8743 : Value(less(look7_11692, Value(0.01), 0)); })) ? ({ const Value t8737[] = {T5_11674, id_11673, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1067, undefined, t8737, uint32_t(8)); }) : Value(0.0));
bool blink2_11694 = (near13_11677 && (Jmod(({ double t8744 = (num(T5_11674) * 0.29); (t8744 + (num(id_11673) * 0.173)); }), 1.0) < 0.034)); Value chew_11695 = (truthy(({ const Value t8749 = ({ const bool t8746 = (near13_11677 && !step4_11675); !t8746 ? Value(t8746) : get(q2_11667, NM(794), SITE(5817)); }); !truthy(t8749) ? t8749 : ({ const Value t8748 = get(o_11666, NM(790), SITE(5818)); truthy(t8748) ? t8748 : Value(less(({ const Value t8747[] = {T5_11674, id_11673, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1067, undefined, t8747, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8745[] = {add(Value((num(T5_11674) * 8.6)), id_11673)}; call(G.sin3_1028, undefined, t8745, uint32_t(1)); }) : Value(0.0)); double flick3_11696 = (near13_11677 ? ({ Value t8752 = ({ const Value t8750[] = {T5_11674, id_11673, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1067, undefined, t8750, uint32_t(8)); }); (num(t8752) * num(({ const Value t8751[] = {Value((num(T5_11674) * 34.0))}; call(G.sin3_1028, undefined, t8751, uint32_t(1)); }))); }) : 0.0); double flick22_11697 = (near13_11677 ? ({ Value t8755 = ({ const Value t8753[] = {T5_11674, id_11673, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1067, undefined, t8753, uint32_t(8)); }); (num(t8755) * num(({ const Value t8754[] = {Value((num(T5_11674) * 31.0))}; call(G.sin3_1028, undefined, t8754, uint32_t(1)); }))); }) : 0.0); double breath_11698 = (near13_11677 ? (num(({ const Value t8756[] = {add(Value((num(T5_11674) * 1.7)), id_11673)}; call(G.sin3_1028, undefined, t8756, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8757 = c2_11661->v; invoke(t8757, NM(31), SITE(5819), nullptr, uint32_t(0)); });
(void)({ const Value t8758 = c2_11661->v; ({ const Value t8759[] = {x_11663, y_11664}; invoke(t8758, NM(195), SITE(5820), t8759, uint32_t(2)); }); });
if (truthy(get(o_11666, NM(184), SITE(5821)))) {
(void)({ const Value t8760 = c2_11661->v; ({ const Value t8761[] = {Value((-num(get(o_11666, NM(184), SITE(5822)))))}; invoke(t8760, NM(583), SITE(5823), t8761, uint32_t(1)); }); });
}
(void)({ const Value t8762 = c2_11661->v; ({ const Value t8763[] = {Value((num(({ const Value t8764 = get(o_11666, NM(139), SITE(5824)); truthy(t8764) ? t8764 : Value(1.0); })) * m3_11670)), Value((-m3_11670))}; invoke(t8762, NM(170), SITE(5825), t8763, uint32_t(2)); }); });
(void)({ Value t8767 = c2_11661->v; ({ const Value t8766 = ({ const Value t8765 = TX(86); set(c2_11661->v, NM(172), t8765, SITE(5826)); t8765; }); set(t8767, NM(171), t8766, SITE(5827)); t8766; }); });
Value al_11699 = get(c2_11661->v, NM(45), SITE(5828)); Value eat_11700 = ({ const Value t8768[] = {({ const Value t8769 = get(o_11666, NM(790), SITE(5829)); truthy(t8769) ? t8769 : Value(0.0); })}; call(G.clamp4_224, undefined, t8768, uint32_t(1)); });
double ph_11701 = (step4_11675 ? ({ Value t8770 = get(o_11666, NM(136), SITE(5830)); (num(t8770) / G.TAU16_1027); }) : 0.0); Value leap3_11702 = ({ const Value t8771 = get(o_11666, NM(510), SITE(5831)); truthy(t8771) ? t8771 : Value(0.0); }); Value g_11703 = (truthy(get(o_11666, NM(351), SITE(5833))) ? (truthy(({ const Value t8772 = get(q2_11667, NM(795), SITE(5832)); !truthy(t8772) ? t8772 : Value((px3_11671 > 0.0)); })) ? TX(495) : TX(496)) : TX(66)); const Value t8773 = listOf(element(G.GAITS_1061, g_11703)); Value OFF5_11704 = element(t8773, 0.0); Value duty_11705 = element(t8773, 1.0); double bob_11706 = (step4_11675 ? ({ double t8775 = (truthy(get(o_11666, NM(351), SITE(5834))) ? 0.035 : 0.012); (t8775 * num(({ const Value t8774[] = {Value(((ph_11701 * G.TAU16_1027) * 2.0))}; call(G.sin3_1028, undefined, t8774, uint32_t(1)); }))); }) : breath_11698); double down5_11707 = (truthy(get(o_11666, NM(793), SITE(5835))) ? 1.0 : 0.0); double drop3_11708 = (truthy(down5_11707) ? ({ double t8777 = (num(({ const Value t8776[] = {element(get(q2_11667, NM(575), SITE(5836)), 1.0), element(get(q2_11667, NM(796), SITE(5837)), 1.0)}; call(G.min3_1030, undefined, t8776, uint32_t(2)); })) - 0.13); (t8777 - num(element(get(q2_11667, NM(797), SITE(5838)), 2.0))); }) : 0.0);
double rise_11709 = ({ Value t8780 = ({ const Value t8778 = get(o_11666, NM(397), SITE(5839)); truthy(t8778) ? t8778 : Value(0.0); }); (num(t8780) / (num(S37_11668) * num(({ const Value t8779 = get(o_11666, NM(158), SITE(5840)); truthy(t8779) ? t8779 : Value(1.0); })))); }); Value sit2_11710 = ({ const Value t8781 = get(o_11666, NM(798), SITE(5841)); truthy(t8781) ? t8781 : Value(0.0); }); double tilt2_11711 = ({ double t8789 = ({ double t8786 = ({ double t8783 = (truthy(get(o_11666, NM(791), SITE(5843))) ? (0.5 * num(get(o_11666, NM(791), SITE(5842)))) : 0.0); (t8783 + (truthy(sit2_11710) ? (num(({ const Value t8782[] = {q2_11667}; call(G.sitAt_1062, undefined, t8782, uint32_t(1)); })) * num(sit2_11710)) : 0.0)); }); (t8786 + (truthy(rise_11709) ? std::asin(num(({ const Value t8784[] = {Value(((rise_11709 * 0.82) / ({ Value t8785 = element(get(q2_11667, NM(796), SITE(5844)), 0.0); (num(t8785) - num(element(get(q2_11667, NM(575), SITE(5845)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t8784, uint32_t(3)); }))) : 0.0)); }); (t8789 + (truthy(({ const bool t8788 = step4_11675; !t8788 ? Value(t8788) : get(o_11666, NM(351), SITE(5846)); })) ? (0.05 * num(({ const Value t8787[] = {Value(((ph_11701 * G.TAU16_1027) + 0.6))}; call(G.sin3_1028, undefined, t8787, uint32_t(1)); }))) : 0.0)); }); Value px0_11712 = (truthy(({ const Value t8790 = get(o_11666, NM(791), SITE(5849)); truthy(t8790) ? t8790 : sit2_11710; })) ? element(get(q2_11667, NM(796), SITE(5847)), 0.0) : element(get(q2_11667, NM(575), SITE(5848)), 0.0)); Value py0_11713 = (truthy(({ const Value t8791 = get(o_11666, NM(791), SITE(5852)); truthy(t8791) ? t8791 : sit2_11710; })) ? element(get(q2_11667, NM(796), SITE(5850)), 1.0) : element(get(q2_11667, NM(575), SITE(5851)), 1.0)); Value ct_11714 = ({ const Value t8792[] = {Value(tilt2_11711)}; call(G.cos3_1029, undefined, t8792, uint32_t(1)); }); Value st4_11715 = ({ const Value t8793[] = {Value(tilt2_11711)}; call(G.sin3_1028, undefined, t8793, uint32_t(1)); });
Value R4_11716 = Value(function(w678, "R4", 2, {px0_11712, py0_11713, ct_11714, st4_11715, Value(drop3_11708), Value(bob_11706)}, 2)); Value hip_11717 = ({ Arr* t8794 = array(1); spread(t8794, get(q2_11667, NM(575), SITE(5853))); const Value t8794r = call(R4_11716, undefined, t8794->a, uint32_t(t8794->n)); keep(t8794); t8794r; }); Value elb_11718 = ({ Arr* t8795 = array(1); spread(t8795, get(q2_11667, NM(796), SITE(5854))); const Value t8795r = call(R4_11716, undefined, t8795->a, uint32_t(t8795->n)); keep(t8795); t8795r; });
Value legs_11719 = ({ const Value t8796 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8797[] = {Value(function(w679, "", 1, {hip_11717, elb_11718, q2_11667, leap3_11702, Value(step4_11675), Value(ph_11701), OFF5_11704, o_11666, duty_11705, Value(down5_11707), Value(fine_11676), id_11673, Value(rise_11709), sit2_11710, itch_11693, T5_11674}, 2))}; invoke(t8796, NM(16), SITE(5855), t8797, uint32_t(1)); }); });
Value leg3_11720 = Value(function(w680, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11661), 0)}, 2));
double nod_11721 = ((step4_11675 && !truthy(get(q2_11667, NM(787), SITE(5856)))) ? (0.018 * num(({ const Value t8798[] = {Value((((ph_11701 * G.TAU16_1027) * 2.0) + 0.8))}; call(G.sin3_1028, undefined, t8798, uint32_t(1)); }))) : 0.0); Value W9_11722 = ({ Arr* t8799 = array(1); spread(t8799, get(q2_11667, NM(799), SITE(5857))); const Value t8799r = call(R4_11716, undefined, t8799->a, uint32_t(t8799->n)); keep(t8799); t8799r; }); Value C6_11723 = ({ Arr* t8800 = array(1); spread(t8800, get(q2_11667, NM(555), SITE(5858))); const Value t8800r = call(R4_11716, undefined, t8800->a, uint32_t(t8800->n)); keep(t8800); t8800r; }); Value N0_11724 = ({ Arr* t8801 = array(1); spread(t8801, get(q2_11667, NM(187), SITE(5859))); const Value t8801r = call(R4_11716, undefined, t8801->a, uint32_t(t8801->n)); keep(t8801); t8801r; }); Value Ny_11725 = element(get(q2_11667, NM(800), SITE(5860)), 1.0); double hs_11726 = (({ Value t8804 = ({ const Value t8802 = get(q2_11667, NM(30), SITE(5861)); truthy(t8802) ? t8802 : Value(1.0); }); (num(t8804) * num(({ const Value t8803 = get(q2_11667, NM(801), SITE(5862)); truthy(t8803) ? t8803 : Value(1.0); }))); }) * (young2_11672 ? 1.24 : 1.0)); double tug_11727 = ((less(eat_11700, Value(0.6), 1) && !truthy(get(q2_11667, NM(787), SITE(5863)))) ? (0.02 * num(({ const Value t8805[] = {add(Value((num(T5_11674) * 3.1)), id_11673)}; call(G.sin3_1028, undefined, t8805, uint32_t(1)); }))) : 0.0);
Value N8_11728 = listed({add(({ const Value t8806[] = {element(N0_11724, 0.0), add(element(get(q2_11667, NM(800), SITE(5864)), 0.0), Value((truthy(rise_11709) ? 0.02 : 0.0))), ({ const Value t8807[] = {eat_11700, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t8807, uint32_t(3)); })}; call(G.mix3_225, undefined, t8806, uint32_t(3)); }), Value(tug_11727)), ({ const Value t8808[] = {add(element(N0_11724, 1.0), Value(nod_11721)), add(Ny_11725, Value((truthy(rise_11709) ? (rise_11709 * 0.6) : 0.0))), eat_11700}; call(G.mix3_225, undefined, t8808, uint32_t(3)); })});
if ((less(eat_11700, Value(0.0), 1) && less(eat_11700, Value(1.0), 0))) {
(void)({ const Value t8809 = N8_11728; const Value t8810 = Value(0.0); const Value t8811 = element(t8809, t8810); const Value t8812 = add(t8811, Value((0.16 * num(({ const Value t8813[] = {Value((num(eat_11700) * num(G.PI4_1037)))}; call(G.sin3_1028, undefined, t8813, uint32_t(1)); }))))); put(t8809, t8810, t8812); t8812; });
}
if (truthy(sit2_11710)) {
{
(void)({ const Value t8814 = N8_11728; const Value t8815 = Value(0.0); const Value t8816 = element(t8814, t8815); const Value t8817 = add(t8816, Value(({ double t8818 = (0.14 * num(sit2_11710)); (t8818 * (1.0 - num(eat_11700))); }))); put(t8814, t8815, t8817); t8817; });
(void)({ const Value t8819 = N8_11728; const Value t8820 = Value(1.0); const Value t8821 = element(t8819, t8820); const double t8822 = (num(t8821) - ({ double t8823 = (0.06 * num(sit2_11710)); (t8823 * (1.0 - num(eat_11700))); })); put(t8819, t8820, Value(t8822)); t8822; });
}
}
if ((young2_11672 && !truthy(eat_11700))) {
(void)({ const Value t8824 = N8_11728; const Value t8825 = Value(1.0); const Value t8826 = element(t8824, t8825); const double t8827 = (num(t8826) - 0.04); put(t8824, t8825, Value(t8827)); t8827; });
}
if (truthy(itch_11693)) {
{
(void)({ const Value t8828 = N8_11728; const Value t8829 = Value(0.0); const Value t8830 = element(t8828, t8829); const double t8831 = (num(t8830) - (0.22 * num(itch_11693))); put(t8828, t8829, Value(t8831)); t8831; });
(void)({ const Value t8832 = N8_11728; const Value t8833 = Value(1.0); const Value t8834 = element(t8832, t8833); const double t8835 = (num(t8834) - (0.18 * num(itch_11693))); put(t8832, t8833, Value(t8835)); t8835; });
}
}
if (truthy(({ const double t8836 = down5_11707; !truthy(t8836) ? Value(t8836) : Value(less(eat_11700, Value(0.5), 1)); }))) {
(void)({ const Value t8838 = ({ const Value t8837[] = {element(N8_11728, 1.0), Value(0.3)}; call(G.max3_1031, undefined, t8837, uint32_t(2)); }); put(N8_11728, Value(1.0), t8838); t8838; });
}
Value ha_11729 = add(({ Value t8842 = ({ Value t8840 = ({ const Value t8839[] = {get(q2_11667, NM(802), SITE(5865)), get(q2_11667, NM(803), SITE(5866)), eat_11700}; call(G.mix3_225, undefined, t8839, uint32_t(3)); }); add(t8840, Value((truthy(itch_11693) ? ((-0.5) * num(itch_11693)) : 0.0))); }); add(t8842, Value(((((near13_11677 && !step4_11675) && !truthy(eat_11700)) && !truthy(get(q2_11667, NM(787), SITE(5867)))) ? (0.1 * num(({ const Value t8841[] = {T5_11674, id_11673, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1067, undefined, t8841, uint32_t(8)); }))) : 0.0))); }), Value(nod_11721));
Value crest2_11730 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11733 = less(look7_11692, Value(0.5), 1); double squeeze2_11734 = (less(look7_11692, Value(0.0), 1) ? (turnd_11733 ? (0.55 + ((0.45 * (num(look7_11692) - 0.5)) * 2.0)) : (1.0 - (num(look7_11692) * 0.9))) : 1.0); Value face5_11735 = ({ const bool t8843 = turnd_11733; !t8843 ? Value(t8843) : get(q2_11667, NM(674), SITE(5868)); });




Value shadeF_11740 = ({ const Value t8844[] = {base10_11684, TX(497), Value(0.34)}; call(G.blend3_1042, undefined, t8844, uint32_t(3)); });
Value toe_11742 = Value(function(w690, "toe", 1, {q2_11667, Value(reinterpret_cast<uint64_t>(c2_11661), 0), suit2_11681, L42_11690, Value(close3_11678), Value(down5_11707), o_11666, base10_11684}, 2));
Value farLegs_11743 = ({ const Value t8845 = legs_11719; ({ const Value t8846[] = {Value(function(w691, "", 1, {}, 2))}; invoke(t8845, NM(52), SITE(5869), t8846, uint32_t(1)); }); }); Value nearLegs_11744 = ({ const Value t8847 = legs_11719; ({ const Value t8848[] = {Value(function(w692, "", 1, {}, 2))}; invoke(t8847, NM(52), SITE(5870), t8848, uint32_t(1)); }); });
(void)({ const Value t8849 = shadeF_11740; set(c2_11661->v, NM(25), t8849, SITE(5871)); t8849; });
(void)({ const Value t8850 = c2_11661->v; invoke(t8850, NM(174), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t8851 = farLegs_11743; ({ const Value t8852[] = {leg3_11720}; invoke(t8851, NM(21), SITE(5873), t8852, uint32_t(1)); }); });
if (fine_11676) {
{
(void)({ Value t8854 = c2_11661->v; ({ const double t8853 = (num(al_11699) * 0.55); set(t8854, NM(45), Value(t8853), SITE(5874)); t8853; }); });
(void)({ const Value t8855 = line8_11680; set(c2_11661->v, NM(173), t8855, SITE(5875)); t8855; });
(void)({ const double t8856 = (lw_11679 * 2.0); set(c2_11661->v, NM(177), Value(t8856), SITE(5876)); t8856; });
(void)({ const Value t8857 = c2_11661->v; invoke(t8857, NM(178), SITE(5877), nullptr, uint32_t(0)); });
(void)({ const Value t8858 = al_11699; set(c2_11661->v, NM(45), t8858, SITE(5878)); t8858; });
}
}
(void)({ const Value t8859 = c2_11661->v; invoke(t8859, NM(176), SITE(5879), nullptr, uint32_t(0)); });
if ((fine_11676 && !equal(L42_11690, base10_11684))) {
(void)f689(farLegs_11743, ({ const Value t8860[] = {L42_11690, TX(497), Value(0.34)}; call(G.blend3_1042, undefined, t8860, uint32_t(3)); }), c2_11661);
}
if (fine_11676) {
(void)({ const Value t8861 = farLegs_11743; ({ const Value t8862[] = {toe_11742}; invoke(t8861, NM(21), SITE(5880), t8862, uint32_t(1)); }); });
}




if (truthy(({ const Value t8864 = ({ const Value t8863 = get(q2_11667, NM(787), SITE(5881)); !truthy(t8863) ? t8863 : Value(!truthy(suit2_11681)); }); !truthy(t8864) ? t8864 : Value((px3_11671 > 9.0)); }))) {
(void)f696(true, other2_11686, c2_11661, farLegs_11743, nearLegs_11744, young2_11672, bob_11706, eat_11700, tilt2_11711, drop3_11708, fine_11676, near13_11677, R4_11716, crest2_11730, C6_11723, N8_11728, ha_11729, hs_11726);
}
if (truthy(({ const Value t8865 = suit2_11681; !truthy(t8865) ? t8865 : Value(near13_11677); }))) {
(void)f689(farLegs_11743, get(suit2_11681, NM(804), SITE(5882)), c2_11661);
}
(void)f688(q2_11667, R4_11716, step4_11675, ph_11701, T5_11674, id_11673, fine_11676, itch_11693, o_11666, tilt2_11711, m3_11670, base10_11684, c2_11661, pat_11685, other2_11686, al_11699, line8_11680, lw_11679, near13_11677);
if (truthy(({ const Value t8871 = ({ const Value t8869 = ({ const Value t8868 = ({ const Value t8867 = ({ const Value t8866 = get(q2_11667, NM(805), SITE(5883)); !truthy(t8866) ? t8866 : Value(fine_11676); }); !truthy(t8867) ? t8867 : Value(!young2_11672); }); !truthy(t8868) ? t8868 : Value(!truthy(suit2_11681)); }); !truthy(t8869) ? t8869 : Value(!truthy(down5_11707)); }); !truthy(t8871) ? t8871 : Value(less(({ const Value t8870[] = {id_11673, Value(49.0)}; call(G.hash_228, undefined, t8870, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8872 = listOf(get(q2_11667, NM(805), SITE(5884))); Value X_11925 = element(t8872, 0.0); Value Y_11926 = element(t8872, 1.0); Value a2_11927 = element(t8872, 2.0); Value b_11928 = element(t8872, 3.0);
(void)f682(Value(function(w699, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), X_11925, Y_11926, a2_11927, b_11928, pale2_11689, Value(near13_11677)}, 2)), c2_11661, tilt2_11711, drop3_11708, bob_11706, px0_11712, py0_11713);
}
}
(void)f683(Value(function(w700, "", 0, {face5_11735, q2_11667, hcol_11687, Value(flick22_11697), Value(flick3_11696), ha_11729, Value(step4_11675), Value(ph_11701), eat_11700, Value(reinterpret_cast<uint64_t>(c2_11661), 0), Value(near13_11677), al_11699, line8_11680, Value(lw_11679), Value(hs_11726), Value(young2_11672), o_11666, Value(m3_11670), Value(close3_11678), id_11673}, 2)), c2_11661, N8_11728, face5_11735, squeeze2_11734, hs_11726, ha_11729);

if (fine_11676) {
{
(void)({ Value t8874 = c2_11661->v; ({ const double t8873 = (num(al_11699) * 0.72); set(t8874, NM(45), Value(t8873), SITE(5885)); t8873; }); });
(void)({ const Value t8875 = line8_11680; set(c2_11661->v, NM(173), t8875, SITE(5886)); t8875; });
(void)({ const double t8876 = (lw_11679 * 2.0); set(c2_11661->v, NM(177), Value(t8876), SITE(5887)); t8876; });
(void)({ const Value t8877 = c2_11661->v; invoke(t8877, NM(174), SITE(5888), nullptr, uint32_t(0)); });
(void)({ const Value t8878 = nearLegs_11744; ({ const Value t8879[] = {leg3_11720}; invoke(t8878, NM(21), SITE(5889), t8879, uint32_t(1)); }); });
(void)f681(N8_11728, W9_11722, C6_11723, q2_11667, young2_11672, eat_11700, R4_11716, crest2_11730, c2_11661);
(void)({ const Value t8880 = c2_11661->v; invoke(t8880, NM(178), SITE(5890), nullptr, uint32_t(0)); });
(void)f682(Value(function(w702, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), q2_11667}, 2)), c2_11661, tilt2_11711, drop3_11708, bob_11706, px0_11712, py0_11713);
(void)f683(Value(function(w703, "", 0, {face5_11735, Value(reinterpret_cast<uint64_t>(c2_11661), 0), q2_11667}, 2)), c2_11661, N8_11728, face5_11735, squeeze2_11734, hs_11726, ha_11729);
(void)({ const Value t8881 = al_11699; set(c2_11661->v, NM(45), t8881, SITE(5891)); t8881; });
}
}
Value nc_11750 = ((equal(pat_11685, TX(484)) && !truthy(get(q2_11667, NM(806), SITE(5893)))) ? other2_11686 : (truthy(({ const bool t8882 = (equal(pat_11685, TX(485)) || equal(pat_11685, TX(498))); t8882 ? Value(t8882) : get(q2_11667, NM(787), SITE(5892)); })) ? other2_11686 : base10_11684));
Value lc_11751 = (truthy(({ const Value t8884 = ({ const Value t8883 = get(q2_11667, NM(806), SITE(5894)); !truthy(t8883) ? t8883 : Value(!truthy(suit2_11681)); }); !truthy(t8884) ? t8884 : Value(equal(pat_11685, TX(484))); })) ? other2_11686 : base10_11684);
if (truthy(({ const bool t8885 = equal(nc_11750, base10_11684); t8885 ? Value(t8885) : get(q2_11667, NM(787), SITE(5895)); }))) {
(void)f704(c2_11661, nc_11750, N8_11728, W9_11722, C6_11723, q2_11667, young2_11672, eat_11700, R4_11716, crest2_11730);
}
if (equal(lc_11751, base10_11684)) {
(void)f705(c2_11661, nearLegs_11744, leg3_11720, lc_11751);
}
(void)f682(Value(function(w708, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), name_11662, base10_11684, other2_11686, pat_11685, Value(fine_11676), Value(close3_11678), id_11673, given3_11683, suit2_11681, Value(drop3_11708), q2_11667, o_11666, Value(m3_11670)}, 2)), c2_11661, tilt2_11711, drop3_11708, bob_11706, px0_11712, py0_11713);
if ((!equal(nc_11750, base10_11684) && !truthy(get(q2_11667, NM(787), SITE(5896))))) {
(void)f704(c2_11661, nc_11750, N8_11728, W9_11722, C6_11723, q2_11667, young2_11672, eat_11700, R4_11716, crest2_11730);
}
if (!equal(lc_11751, base10_11684)) {
(void)f705(c2_11661, nearLegs_11744, leg3_11720, lc_11751);
}
if ((fine_11676 && !truthy(suit2_11681))) {
{
if (((((equal(pat_11685, TX(499)) && less(({ const Value t8886[] = {id_11673, Value(44.0)}; call(G.hash_228, undefined, t8886, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11685, TX(500))) || equal(pat_11685, TX(501))) || equal(pat_11685, TX(502)))) {
{
(void)({ const Value t8887 = c2_11661->v; invoke(t8887, NM(174), SITE(5897), nullptr, uint32_t(0)); });
Value a2_11940 = listed({({ const Value t8888[] = {element(C6_11723, 0.0), element(N8_11728, 0.0), Value(0.25)}; call(G.mix3_225, undefined, t8888, uint32_t(3)); }), ({ const Value t8889[] = {element(C6_11723, 1.0), element(N8_11728, 1.0), Value(0.25)}; call(G.mix3_225, undefined, t8889, uint32_t(3)); })});
(void)({ const Value t8890 = c2_11661->v; ({ const Value t8891[] = {Value((num(element(a2_11940, 0.0)) - 0.02)), element(a2_11940, 1.0), Value(0.06), Value(0.16), Value(({ Value t8895 = ({ const Value t8892[] = {Value(({ Value t8893 = element(N8_11728, 1.0); (num(t8893) - num(element(C6_11723, 1.0))); })), Value(({ Value t8894 = element(N8_11728, 0.0); (num(t8894) - num(element(C6_11723, 0.0))); }))}; call(G.atan2_1034, undefined, t8892, uint32_t(2)); }); (num(t8895) - (num(G.PI4_1037) / 2.0)); })), Value(0.0), Value(G.TAU16_1027)}; invoke(t8890, NM(175), SITE(5898), t8891, uint32_t(7)); }); });
(void)({ const Value t8896 = other2_11686; set(c2_11661->v, NM(25), t8896, SITE(5899)); t8896; });
(void)({ const Value t8897 = c2_11661->v; invoke(t8897, NM(176), SITE(5900), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8899 = fine_11676; !t8899 ? Value(t8899) : ({ const bool t8898 = !equal(L42_11690, base10_11684); t8898 ? Value(t8898) : suit2_11681; }); }))) {
(void)f689(nearLegs_11744, (truthy(suit2_11681) ? get(suit2_11681, NM(804), SITE(5901)) : L42_11690), c2_11661);
}
if (fine_11676) {
{
Value g2_11941 = ({ const Value t8900 = c2_11661->v; ({ const Value t8901[] = {Value(0.0), ({ const Value t8902[] = {Value(0.2), Value(((num(element(get(q2_11667, NM(796), SITE(5902)), 1.0)) * 0.95) - drop3_11708))}; call(G.max3_1031, undefined, t8902, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8900, NM(280), SITE(5903), t8901, uint32_t(4)); }); });
(void)({ const Value t8903 = g2_11941; ({ const Value t8904[] = {Value(0.0), TX(503)}; invoke(t8903, NM(43), SITE(5904), t8904, uint32_t(2)); }); });
(void)({ const Value t8905 = g2_11941; ({ const Value t8906[] = {Value(1.0), TX(504)}; invoke(t8905, NM(43), SITE(5905), t8906, uint32_t(2)); }); });
(void)({ const Value t8907 = g2_11941; set(c2_11661->v, NM(25), t8907, SITE(5906)); t8907; });
(void)({ const Value t8908 = c2_11661->v; invoke(t8908, NM(174), SITE(5907), nullptr, uint32_t(0)); });
(void)({ const Value t8909 = nearLegs_11744; ({ const Value t8910[] = {leg3_11720}; invoke(t8909, NM(21), SITE(5908), t8910, uint32_t(1)); }); });
(void)({ const Value t8911 = c2_11661->v; invoke(t8911, NM(176), SITE(5909), nullptr, uint32_t(0)); });
}
}
if (fine_11676) {
(void)({ const Value t8912 = nearLegs_11744; ({ const Value t8913[] = {toe_11742}; invoke(t8912, NM(21), SITE(5910), t8913, uint32_t(1)); }); });
}
if (truthy(({ const Value t8915 = ({ const Value t8914 = get(q2_11667, NM(806), SITE(5911)); !truthy(t8914) ? t8914 : Value(fine_11676); }); !truthy(t8915) ? t8915 : Value(less(get(q2_11667, NM(806), SITE(5912)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8916 = c2_11661->v; invoke(t8916, NM(174), SITE(5913), nullptr, uint32_t(0)); });
double n3_11942 = 9.0;
{ double i_11943 = 0.0;
for (; (i_11943 < n3_11942); (i_11943 = (i_11943 + 1.0))) {
{
double f3_11944 = (i_11943 / (n3_11942 - 1.0)); double w_11945 = ({ Value t8919 = ({ const Value t8918[] = {Value(0.17), Value((num(get(q2_11667, NM(807), SITE(5914))) * 1.1)), Value(f3_11944)}; call(G.mix3_225, undefined, t8918, uint32_t(3)); }); (num(t8919) * (truthy(double(i32(i_11943) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8920 = c2_11661->v; ({ const Value t8921[] = {add(({ const Value t8922[] = {Value((num(({ Value t8923 = element(W9_11722, 0.0); add(t8923, element(C6_11723, 0.0)); })) / 2.0)), Value((num(element(N8_11728, 0.0)) - 0.02)), Value(f3_11944)}; call(G.mix3_225, undefined, t8922, uint32_t(3)); }), Value(w_11945)), ({ const Value t8924[] = {Value(((num(({ Value t8925 = element(W9_11722, 1.0); add(t8925, element(C6_11723, 1.0)); })) / 2.0) + 0.04)), element(N8_11728, 1.0), Value(f3_11944)}; call(G.mix3_225, undefined, t8924, uint32_t(3)); })}; invoke(t8920, NM(181), SITE(5915), t8921, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_11661->v; ({ const Value t8927[] = {({ const Value t8928[] = {Value((num(({ Value t8929 = element(W9_11722, 0.0); add(t8929, element(C6_11723, 0.0)); })) / 2.0)), Value((num(element(N8_11728, 0.0)) - 0.02)), Value(f3_11944)}; call(G.mix3_225, undefined, t8928, uint32_t(3)); }), ({ const Value t8930[] = {Value(((num(({ Value t8931 = element(W9_11722, 1.0); add(t8931, element(C6_11723, 1.0)); })) / 2.0) + 0.04)), element(N8_11728, 1.0), Value(f3_11944)}; call(G.mix3_225, undefined, t8930, uint32_t(3)); }), Value(w_11945), Value(0.0), Value(G.TAU16_1027)}; invoke(t8926, NM(190), SITE(5916), t8927, uint32_t(5)); }); });
}
} }
(void)({ const Value t8932 = base10_11684; set(c2_11661->v, NM(25), t8932, SITE(5917)); t8932; });
(void)({ const Value t8933 = c2_11661->v; invoke(t8933, NM(176), SITE(5918), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8935 = ({ const Value t8934 = get(q2_11667, NM(808), SITE(5919)); !truthy(t8934) ? t8934 : Value(fine_11676); }); !truthy(t8935) ? t8935 : Value(!truthy(suit2_11681)); }))) {
{
double n3_11946 = 8.0; Value mc_11947 = (equal(pat_11685, TX(506)) ? other2_11686 : ({ const Value t8936[] = {base10_11684, TX(505), Value((equal(pat_11685, TX(491)) ? 0.15 : 0.72))}; call(G.blend3_1042, undefined, t8936, uint32_t(3)); })); bool brush3_11948 = equal(get(q2_11667, NM(808), SITE(5920)), TX(507)); double dx_11950 = ({ Value t8937 = element(crest2_11730, 4.0); (num(t8937) - num(element(crest2_11730, 0.0))); }); double dy_11951 = ({ Value t8938 = element(crest2_11730, 5.0); (num(t8938) - num(element(crest2_11730, 1.0))); }); Value l_11952 = ({ const Value t8940 = ({ const Value t8939[] = {Value(dx_11950), Value(dy_11951)}; call(G.hypot3_1035, undefined, t8939, uint32_t(2)); }); truthy(t8940) ? t8940 : Value(1.0); }); double ux_11953 = ((-dy_11951) / num(l_11952)); double uy_11954 = (dx_11950 / num(l_11952));
(void)({ const Value t8941 = c2_11661->v; invoke(t8941, NM(174), SITE(5921), nullptr, uint32_t(0)); });
{ double i_11957 = 0.0;
for (; (i_11957 <= n3_11946); (i_11957 = (i_11957 + 1.0))) {
{
Value p_11958 = f710((1.02 - ((0.74 * i_11957) / n3_11946)), crest2_11730); double k2_11959 = (brush3_11948 ? (0.05 * num(({ const Value t8943[] = {Value(({ Value t8944 = G.PI4_1037; (num(t8944) * (0.12 + ((0.8 * i_11957) / n3_11946))); }))}; call(G.sin3_1028, undefined, t8943, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8945 = c2_11661->v; const Value t8946 = element(t8945, (truthy(i_11957) ? TX(106) : TX(107))); ({ const Value t8947[] = {add(element(p_11958, 0.0), Value((ux_11953 * k2_11959))), add(element(p_11958, 1.0), Value((uy_11954 * k2_11959)))}; call(t8946, t8945, t8947, uint32_t(2)); }); });
}
} }
{ double i_11960 = n3_11946;
for (; (i_11960 >= 0.0); (i_11960 = (i_11960 - 1.0))) {
{
Value p_11961 = f710((1.02 - ((0.74 * i_11960) / n3_11946)), crest2_11730); Value f3_11962 = ({ const Value t8949[] = {Value(({ Value t8950 = G.PI4_1037; (num(t8950) * (0.1 + ((0.82 * i_11960) / n3_11946))); }))}; call(G.sin3_1028, undefined, t8949, uint32_t(1)); }); double k2_11963 = (brush3_11948 ? 0.015 : ({ double t8951 = (0.12 * num(f3_11962)); (t8951 + ((0.025 * double(i32(i_11960) & i32(1.0))) * num(f3_11962))); }));
(void)({ const Value t8952 = c2_11661->v; ({ const Value t8953[] = {Value(({ double t8956 = (num(element(p_11961, 0.0)) - ((ux_11953 * k2_11963) * 0.8)); (t8956 + (brush3_11948 ? 0.0 : (0.008 * num(({ const Value t8954[] = {Value(({ double t8955 = (num(T5_11674) * 2.0); (t8955 + i_11960); }))}; call(G.sin3_1028, undefined, t8954, uint32_t(1)); }))))); })), Value(({ double t8957 = (num(element(p_11961, 1.0)) - ((uy_11954 * k2_11963) * 0.8)); (t8957 - (brush3_11948 ? 0.0 : (0.05 * num(f3_11962)))); }))}; invoke(t8952, NM(180), SITE(5922), t8953, uint32_t(2)); }); });
}
} }
(void)({ const Value t8958 = c2_11661->v; invoke(t8958, NM(179), SITE(5923), nullptr, uint32_t(0)); });
(void)({ const Value t8959 = mc_11947; set(c2_11661->v, NM(25), t8959, SITE(5924)); t8959; });
(void)({ const Value t8960 = c2_11661->v; invoke(t8960, NM(176), SITE(5925), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8961 = get(q2_11667, NM(809), SITE(5926)); !truthy(t8961) ? t8961 : Value(fine_11676); }))) {
{
(void)({ const Value t8962 = c2_11661->v; invoke(t8962, NM(174), SITE(5927), nullptr, uint32_t(0)); });
(void)({ const Value t8963 = c2_11661->v; ({ const Value t8964[] = {({ const Value t8965[] = {element(C6_11723, 0.0), element(N8_11728, 0.0), Value(0.75)}; call(G.mix3_225, undefined, t8965, uint32_t(3)); }), Value((num(({ const Value t8966[] = {element(C6_11723, 1.0), element(N8_11728, 1.0), Value(0.75)}; call(G.mix3_225, undefined, t8966, uint32_t(3)); })) - 0.02))}; invoke(t8963, NM(181), SITE(5928), t8964, uint32_t(2)); }); });
{ double i_11964 = 0.0;
for (; (i_11964 < 6.0); (i_11964 = (i_11964 + 1.0))) {
{
double f3_11965 = (0.72 - (i_11964 * 0.13));
(void)({ const Value t8968 = c2_11661->v; ({ const Value t8969[] = {add(({ const Value t8970[] = {element(C6_11723, 0.0), element(N8_11728, 0.0), Value(f3_11965)}; call(G.mix3_225, undefined, t8970, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8971[] = {element(C6_11723, 1.0), element(N8_11728, 1.0), Value(f3_11965)}; call(G.mix3_225, undefined, t8971, uint32_t(3)); })) - 0.1))}; invoke(t8968, NM(180), SITE(5929), t8969, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_11661->v; ({ const Value t8973[] = {Value((num(({ const Value t8974[] = {element(C6_11723, 0.0), element(N8_11728, 0.0), Value((f3_11965 - 0.07))}; call(G.mix3_225, undefined, t8974, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8975[] = {element(C6_11723, 1.0), element(N8_11728, 1.0), Value((f3_11965 - 0.07))}; call(G.mix3_225, undefined, t8975, uint32_t(3)); })) - 0.02))}; invoke(t8972, NM(180), SITE(5930), t8973, uint32_t(2)); }); });
}
} }
(void)({ const Value t8976 = c2_11661->v; invoke(t8976, NM(179), SITE(5931), nullptr, uint32_t(0)); });
(void)({ const Value t8977 = other2_11686; set(c2_11661->v, NM(25), t8977, SITE(5932)); t8977; });
(void)({ const Value t8978 = c2_11661->v; invoke(t8978, NM(176), SITE(5933), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8980 = ({ const Value t8979 = get(q2_11667, NM(787), SITE(5934)); !truthy(t8979) ? t8979 : Value(!truthy(suit2_11681)); }); !truthy(t8980) ? t8980 : Value((px3_11671 > 9.0)); }))) {
(void)f696(false, other2_11686, c2_11661, farLegs_11743, nearLegs_11744, young2_11672, bob_11706, eat_11700, tilt2_11711, drop3_11708, fine_11676, near13_11677, R4_11716, crest2_11730, C6_11723, N8_11728, ha_11729, hs_11726);
}
if (truthy(({ const Value t8981 = get(q2_11667, NM(810), SITE(5935)); !truthy(t8981) ? t8981 : Value(!truthy(suit2_11681)); }))) {
(void)f682(Value(function(w711, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), o_11666, line8_11680, Value(lw_11679)}, 2)), c2_11661, tilt2_11711, drop3_11708, bob_11706, px0_11712, py0_11713);
}
if (truthy(({ const Value t8982 = get(q2_11667, NM(811), SITE(5936)); !truthy(t8982) ? t8982 : Value(!truthy(suit2_11681)); }))) {
{
(void)({ const Value t8983 = base10_11684; set(c2_11661->v, NM(25), t8983, SITE(5937)); t8983; });
for (Walk t8984(legs_11719); t8984.next();) { Value l_11966 = t8984.now();
{
(void)({ const Value t8985 = c2_11661->v; invoke(t8985, NM(174), SITE(5938), nullptr, uint32_t(0)); });
(void)({ const Value t8986 = c2_11661->v; ({ const Value t8987[] = {element(element(get(l_11966, NM(236), SITE(5939)), 3.0), 0.0), add(element(element(get(l_11966, NM(236), SITE(5940)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_1027)}; invoke(t8986, NM(190), SITE(5941), t8987, uint32_t(5)); }); });
(void)({ Value t8989 = c2_11661->v; ({ const Value t8988 = (truthy(get(l_11966, NM(352), SITE(5942))) ? shadeF_11740 : base10_11684); set(t8989, NM(25), t8988, SITE(5943)); t8988; }); });
(void)({ const Value t8990 = c2_11661->v; invoke(t8990, NM(176), SITE(5944), nullptr, uint32_t(0)); });
if ((near13_11677 && !truthy(get(l_11966, NM(352), SITE(5945))))) {
{
(void)({ Value t8992 = c2_11661->v; ({ const double t8991 = (num(al_11699) * 0.4); set(t8992, NM(45), Value(t8991), SITE(5946)); t8991; }); });
(void)({ const Value t8993 = line8_11680; set(c2_11661->v, NM(173), t8993, SITE(5947)); t8993; });
(void)({ const double t8994 = lw_11679; set(c2_11661->v, NM(177), Value(t8994), SITE(5948)); t8994; });
(void)({ const Value t8995 = c2_11661->v; invoke(t8995, NM(178), SITE(5949), nullptr, uint32_t(0)); });
(void)({ const Value t8996 = al_11699; set(c2_11661->v, NM(45), t8996, SITE(5950)); t8996; });
}
}
}
}
(void)({ const Value t8997 = base10_11684; set(c2_11661->v, NM(25), t8997, SITE(5951)); t8997; });
(void)({ const Value t8998 = c2_11661->v; invoke(t8998, NM(174), SITE(5952), nullptr, uint32_t(0)); });
for (Walk t8999(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8999.next();) { const Value t9000 = listOf(t8999.now()); Value X_11967 = element(t9000, 0.0); Value Y_11968 = element(t9000, 1.0); Value r_11969 = element(t9000, 2.0);
{
Value p_11970 = ({ const Value t9001[] = {X_11967, Y_11968}; call(R4_11716, undefined, t9001, uint32_t(2)); });
(void)({ const Value t9002 = c2_11661->v; ({ const Value t9003[] = {add(element(p_11970, 0.0), r_11969), element(p_11970, 1.0)}; invoke(t9002, NM(181), SITE(5953), t9003, uint32_t(2)); }); });
(void)({ const Value t9004 = c2_11661->v; ({ const Value t9005[] = {element(p_11970, 0.0), element(p_11970, 1.0), r_11969, Value(0.0), Value(G.TAU16_1027)}; invoke(t9004, NM(190), SITE(5954), t9005, uint32_t(5)); }); });
}
}
(void)({ const Value t9006 = c2_11661->v; invoke(t9006, NM(176), SITE(5955), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11681)) {
(void)f682(Value(function(w712, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), suit2_11681, Value(fine_11676)}, 2)), c2_11661, tilt2_11711, drop3_11708, bob_11706, px0_11712, py0_11713);
}
if (truthy(({ const Value t9007 = get(q2_11667, NM(812), SITE(5956)); !truthy(t9007) ? t9007 : get(o_11666, NM(813), SITE(5957)); }))) {
{
Value X_11972 = ({ const Value t9008[] = {element(C6_11723, 0.0), element(N8_11728, 0.0), Value(0.62)}; call(G.mix3_225, undefined, t9008, uint32_t(3)); }); Value Y_11973 = ({ const Value t9009[] = {element(C6_11723, 1.0), element(N8_11728, 1.0), Value(0.62)}; call(G.mix3_225, undefined, t9009, uint32_t(3)); });
(void)({ Value t9012 = c2_11661->v; ({ const Value t9011 = ({ const Value t9010[] = {get(o_11666, NM(813), SITE(5958)), TX(508), Value(0.7)}; call(G.blend3_1042, undefined, t9010, uint32_t(3)); }); set(t9012, NM(173), t9011, SITE(5959)); t9011; }); });
(void)({ const double t9013 = 0.035; set(c2_11661->v, NM(177), Value(t9013), SITE(5960)); t9013; });
(void)({ const Value t9014 = c2_11661->v; invoke(t9014, NM(174), SITE(5961), nullptr, uint32_t(0)); });
(void)({ const Value t9015 = c2_11661->v; ({ const Value t9016[] = {Value((num(({ const Value t9017[] = {element(W9_11722, 0.0), element(N8_11728, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t9017, uint32_t(3)); })) - 0.0)), add(({ const Value t9018[] = {element(W9_11722, 1.0), element(N8_11728, 1.0), Value(0.7)}; call(G.mix3_225, undefined, t9018, uint32_t(3)); }), Value(0.06))}; invoke(t9015, NM(181), SITE(5962), t9016, uint32_t(2)); }); });
(void)({ const Value t9019 = c2_11661->v; ({ const Value t9020[] = {add(X_11972, Value(0.02)), Value((num(Y_11973) - 0.02))}; invoke(t9019, NM(180), SITE(5963), t9020, uint32_t(2)); }); });
(void)({ const Value t9021 = c2_11661->v; invoke(t9021, NM(178), SITE(5964), nullptr, uint32_t(0)); });
(void)({ const Value t9022 = c2_11661->v; invoke(t9022, NM(174), SITE(5965), nullptr, uint32_t(0)); });
(void)({ const Value t9023 = c2_11661->v; ({ const Value t9024[] = {Value((num(X_11972) - 0.03)), Value((num(Y_11973) - 0.02))}; invoke(t9023, NM(181), SITE(5966), t9024, uint32_t(2)); }); });
(void)({ const Value t9025 = c2_11661->v; ({ const Value t9026[] = {add(X_11972, Value(0.05)), Value((num(Y_11973) - 0.02))}; invoke(t9025, NM(180), SITE(5967), t9026, uint32_t(2)); }); });
(void)({ const Value t9027 = c2_11661->v; ({ const Value t9028[] = {add(X_11972, Value(0.075)), Value((num(Y_11973) - 0.13))}; invoke(t9027, NM(180), SITE(5968), t9028, uint32_t(2)); }); });
(void)({ const Value t9029 = c2_11661->v; ({ const Value t9030[] = {Value((num(X_11972) - 0.055)), Value((num(Y_11973) - 0.13))}; invoke(t9029, NM(180), SITE(5969), t9030, uint32_t(2)); }); });
(void)({ const Value t9031 = c2_11661->v; invoke(t9031, NM(179), SITE(5970), nullptr, uint32_t(0)); });
(void)({ Value t9033 = c2_11661->v; ({ const Value t9032 = get(o_11666, NM(813), SITE(5971)); set(t9033, NM(25), t9032, SITE(5972)); t9032; }); });
(void)({ const Value t9034 = c2_11661->v; invoke(t9034, NM(176), SITE(5973), nullptr, uint32_t(0)); });
if (fine_11676) {
{
(void)({ const Value t9035 = line8_11680; set(c2_11661->v, NM(173), t9035, SITE(5974)); t9035; });
(void)({ const double t9036 = lw_11679; set(c2_11661->v, NM(177), Value(t9036), SITE(5975)); t9036; });
(void)({ const Value t9037 = c2_11661->v; invoke(t9037, NM(178), SITE(5976), nullptr, uint32_t(0)); });
}
}
}
}
(void)f683(Value(function(w713, "", 0, {q2_11667, Value(near13_11677), Value(px3_11671), Value(blink2_11694), Value(reinterpret_cast<uint64_t>(c2_11661), 0), ink_11688, hcol_11687, pat_11685, face5_11735, Value(fine_11676), al_11699, line8_11680, Value(lw_11679), Value(hs_11726), id_11673, o_11666, pale2_11689, other2_11686, base10_11684, chew_11695, Value(young2_11672), suit2_11681, T5_11674, itch_11693, eat_11700, name_11662, given3_11683, Value(m3_11670), Value(close3_11678), Value(flick22_11697), Value(flick3_11696), ha_11729, Value(step4_11675), Value(ph_11701)}, 2)), c2_11661, N8_11728, face5_11735, squeeze2_11734, hs_11726, ha_11729);
(void)({ const Value t9038 = c2_11661->v; invoke(t9038, NM(38), SITE(5977), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 28885
Value f728(Value a2_12055, Value b_12056, Value c2_12021, Value bx2_12053, Value ct_12062, Value st4_12063, double by3_12060) { 
Value A3_12164 = f720(a2_12055, Value(0.0), bx2_12053, ct_12062, st4_12063, by3_12060); Value Z6_12165 = f720(Value((-num(a2_12055))), Value(0.0), bx2_12053, ct_12062, st4_12063, by3_12060); Value t_12166 = f720(Value(0.0), Value((num(b_12056) * 1.32)), bx2_12053, ct_12062, st4_12063, by3_12060); Value u_12167 = f720(Value(0.0), Value(((-num(b_12056)) * 1.32)), bx2_12053, ct_12062, st4_12063, by3_12060); Value a1_12168 = f720(a2_12055, Value((num(b_12056) * 1.05)), bx2_12053, ct_12062, st4_12063, by3_12060); Value a22_12169 = ({ double t10948 = (-num(a2_12055)); f720(Value(t10948), Value((num(b_12056) * 0.75)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value a3_12170 = f720(a2_12055, Value(((-num(b_12056)) * 1.1)), bx2_12053, ct_12062, st4_12063, by3_12060); Value a4_12171 = ({ double t10949 = (-num(a2_12055)); f720(Value(t10949), Value(((-num(b_12056)) * 0.75)), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ t_12166; undefined; });
(void)({ u_12167; undefined; });
(void)({ const Value t10950 = c2_12021; ({ Arr* t10951 = array(1); spread(t10951, A3_12164); const Value t10951r = invoke(t10950, NM(181), SITE(7160), t10951->a, uint32_t(t10951->n)); keep(t10951); t10951r; }); });
(void)({ const Value t10952 = c2_12021; ({ Arr* t10953 = array(4); t10953->push(element(a1_12168, 0.0)); t10953->push(element(a1_12168, 1.0)); spread(t10953, ({ double t10954 = (num(a2_12055) * 0.3); f720(Value(t10954), Value((num(b_12056) * 1.1)), bx2_12053, ct_12062, st4_12063, by3_12060); })); spread(t10953, f720(Value(((-num(a2_12055)) * 0.1)), b_12056, bx2_12053, ct_12062, st4_12063, by3_12060)); const Value t10953r = invoke(t10952, NM(228), SITE(7161), t10953->a, uint32_t(t10953->n)); keep(t10953); t10953r; }); });
(void)({ const Value t10955 = c2_12021; ({ Arr* t10956 = array(4); spread(t10956, ({ double t10957 = ((-num(a2_12055)) * 0.5); f720(Value(t10957), Value((num(b_12056) * 0.9)), bx2_12053, ct_12062, st4_12063, by3_12060); })); t10956->push(element(a22_12169, 0.0)); t10956->push(element(a22_12169, 1.0)); spread(t10956, Z6_12165); const Value t10956r = invoke(t10955, NM(228), SITE(7162), t10956->a, uint32_t(t10956->n)); keep(t10956); t10956r; }); });
(void)({ const Value t10958 = c2_12021; ({ Arr* t10959 = array(4); t10959->push(element(a4_12171, 0.0)); t10959->push(element(a4_12171, 1.0)); spread(t10959, ({ double t10960 = ((-num(a2_12055)) * 0.4); f720(Value(t10960), Value(((-num(b_12056)) * 1.05)), bx2_12053, ct_12062, st4_12063, by3_12060); })); spread(t10959, ({ double t10961 = (num(a2_12055) * 0.1); f720(Value(t10961), Value((-num(b_12056))), bx2_12053, ct_12062, st4_12063, by3_12060); })); const Value t10959r = invoke(t10958, NM(228), SITE(7163), t10959->a, uint32_t(t10959->n)); keep(t10959); t10959r; }); });
(void)({ const Value t10962 = c2_12021; ({ Arr* t10963 = array(4); spread(t10963, ({ double t10964 = (num(a2_12055) * 0.55); f720(Value(t10964), Value((-num(b_12056))), bx2_12053, ct_12062, st4_12063, by3_12060); })); t10963->push(element(a3_12170, 0.0)); t10963->push(element(a3_12170, 1.0)); spread(t10963, A3_12164); const Value t10963r = invoke(t10962, NM(228), SITE(7164), t10963->a, uint32_t(t10963->n)); keep(t10963); t10963r; }); });
(void)({ const Value t10965 = c2_12021; invoke(t10965, NM(179), SITE(7165), nullptr, uint32_t(0)); });
return undefined;
}
// hare 29777
Value f754(Value c2_12403, Value x_12404, Value y_12405, Value m0_12406, Value o_12407) { Globals& G = *now_; 
Value K_12408 = f729(c2_12403, x_12404, y_12405, m0_12406, o_12407); const Value t11686 = K_12408; needObject(t11686); Value id_12409 = get(t11686, NM(49), SITE(7552)); Value T5_12410 = get(t11686, NM(550), SITE(7553)); Value base10_12411 = get(t11686, NM(113), SITE(7554)); Value near13_12412 = get(t11686, NM(212), SITE(7555)); Value fine_12413 = get(t11686, NM(858), SITE(7556)); Value close3_12414 = get(t11686, NM(859), SITE(7557)); Value al_12415 = get(t11686, NM(287), SITE(7558)); Value eat_12416 = get(t11686, NM(790), SITE(7559)); Value far7_12417 = get(t11686, NM(352), SITE(7560)); bool go4_12418 = ({ Value t11687 = get(o_12407, NM(136), SITE(7561)); !equal(t11687, ({ 0.0; undefined; })); }); double f3_12419 = (go4_12418 ? Jmod((Jmod(({ Value t11688 = get(o_12407, NM(136), SITE(7562)); (num(t11688) / G.TAU17_1079); }), 1.0) + 1.0), 1.0) : 0.0); double big3_12420 = (truthy(get(o_12407, NM(351), SITE(7563))) ? 1.0 : 0.62); Value tall2_12421 = (truthy(({ const Value t11690 = get(K_12408, NM(789), SITE(7565)); truthy(t11690) ? t11690 : eat_12416; })) ? Value(0.0) : (truthy(get(o_12407, NM(116), SITE(7564))) ? Value(0.0) : ({ const Value t11689[] = {T5_12410, id_12409, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1067, undefined, t11689, uint32_t(8)); }))); Value belly_12422 = ({ const Value t11691[] = {base10_12411, TX(646), Value(0.7)}; call(G.blend3_1042, undefined, t11691, uint32_t(3)); }); Value tip2_12423 = ({ const Value t11692[] = {base10_12411, TX(647), Value(0.86)}; call(G.blend3_1042, undefined, t11692, uint32_t(3)); });
Value s2_12424 = (go4_12418 ? ({ const Value t11693[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11694[] = {Value((f3_12419 * G.TAU17_1079))}; call(G.cos4_1081, undefined, t11694, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_12420)))}; call(G.mix3_225, undefined, t11693, uint32_t(3)); }) : Value(0.0)); double E2_12425 = (go4_12418 ? (0.5 - (0.5 * num(({ const Value t11695[] = {Value((f3_12419 * G.TAU17_1079))}; call(G.cos4_1081, undefined, t11695, uint32_t(1)); })))) : 0.0); double air_12426 = (go4_12418 ? (big3_12420 * (0.05 + (0.034 * num(({ const Value t11696[] = {Value(((f3_12419 * G.TAU17_1079) * 2.0))}; call(G.cos4_1081, undefined, t11696, uint32_t(1)); }))))) : 0.0); Value B13_12427 = ({ const Value t11700 = (go4_12418 ? ({ const Value t11697[] = {get(G.H__1106, NM(738), SITE(7566)), get(G.H__1106, NM(90), SITE(7567)), Value((E2_12425 * (0.45 + (0.55 * big3_12420))))}; call(G.between_1090, undefined, t11697, uint32_t(3)); }) : (truthy(eat_12416) ? ({ const Value t11698[] = {get(G.H__1106, NM(798), SITE(7568)), get(G.H__1106, NM(468), SITE(7569)), eat_12416}; call(G.between_1090, undefined, t11698, uint32_t(3)); }) : ({ const Value t11699[] = {get(G.H__1106, NM(798), SITE(7570)), get(G.H__1106, NM(665), SITE(7571)), tall2_12421}; call(G.between_1090, undefined, t11699, uint32_t(3)); }))); ({ const Value t11701[] = {Value(function(w755, "", 1, {Value(air_12426)}, 2))}; invoke(t11700, NM(16), SITE(7572), t11701, uint32_t(1)); }); }); Value st4_12428 = element(B13_12427, 3.0); Value fr_12429 = element(B13_12427, 7.0);


(void)f757(1.0, c2_12403, go4_12418, B13_12427, fr_12429, tall2_12421, eat_12416, f3_12419, big3_12420);
(void)({ const Value t11702 = K_12408; invoke(t11702, NM(47), SITE(7573), nullptr, uint32_t(0)); });
(void)({ const Value t11703 = K_12408; ({ const Value t11704[] = {far7_12417}; invoke(t11703, NM(176), SITE(7574), t11704, uint32_t(1)); }); });
Value t_12432 = listed({Value((num(({ const Value t11705[] = {element(element(B13_12427, 1.0), 0.0), element(element(B13_12427, 2.0), 0.0), Value(0.3)}; call(G.mix3_225, undefined, t11705, uint32_t(3)); })) - 0.012)), ({ const Value t11706[] = {element(element(B13_12427, 1.0), 1.0), element(element(B13_12427, 2.0), 1.0), Value(0.3)}; call(G.mix3_225, undefined, t11706, uint32_t(3)); })});
(void)({ const Value t11707 = c2_12403; invoke(t11707, NM(174), SITE(7575), nullptr, uint32_t(0)); });
(void)({ const Value t11708 = c2_12403; ({ const Value t11709[] = {element(t_12432, 0.0), element(t_12432, 1.0), Value(0.04), Value(0.024), Value((go4_12418 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_1079)}; invoke(t11708, NM(175), SITE(7576), t11709, uint32_t(7)); }); });
(void)({ const Value t11710 = K_12408; invoke(t11710, NM(47), SITE(7577), nullptr, uint32_t(0)); });
(void)({ const Value t11711 = K_12408; ({ const Value t11712[] = {belly_12422}; invoke(t11711, NM(176), SITE(7578), t11712, uint32_t(1)); }); });
(void)({ const Value t11713 = c2_12403; invoke(t11713, NM(174), SITE(7579), nullptr, uint32_t(0)); });
(void)({ const Value t11714 = c2_12403; ({ const Value t11715[] = {Value((num(element(t_12432, 0.0)) - 0.002)), add(element(t_12432, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_12418 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_1079)}; invoke(t11714, NM(175), SITE(7580), t11715, uint32_t(7)); }); });
(void)({ const Value t11716 = K_12408; ({ const Value t11717[] = {tip2_12423}; invoke(t11716, NM(176), SITE(7581), t11717, uint32_t(1)); }); });
Value N8_12433 = (go4_12418 ? listed({Value((num(element(fr_12429, 0.0)) - 0.012)), add(element(fr_12429, 1.0), Value(0.015))}) : listed({({ const Value t11718[] = {({ const Value t11719[] = {Value(0.128), Value(0.178), eat_12416}; call(G.mix3_225, undefined, t11719, uint32_t(3)); }), Value(0.042), tall2_12421}; call(G.mix3_225, undefined, t11718, uint32_t(3)); }), ({ const Value t11720[] = {({ const Value t11721[] = {Value(0.275), Value(0.165), eat_12416}; call(G.mix3_225, undefined, t11721, uint32_t(3)); }), Value(0.405), tall2_12421}; call(G.mix3_225, undefined, t11720, uint32_t(3)); })})); Value turn5_12434 = (go4_12418 ? Value(((-0.12) + (0.1 * E2_12425))) : ({ Value t11723 = ({ const Value t11722[] = {Value((-0.12)), Value((-0.72)), eat_12416}; call(G.mix3_225, undefined, t11722, uint32_t(3)); }); add(t11723, Value((0.06 * num(tall2_12421)))); }));
if ((go4_12418 || less(tall2_12421, Value(0.3), 0))) {
{
(void)f757((go4_12418 ? 0.0 : 2.0), c2_12403, go4_12418, B13_12427, fr_12429, tall2_12421, eat_12416, f3_12419, big3_12420);
(void)({ const Value t11724 = K_12408; invoke(t11724, NM(47), SITE(7582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11725 = c2_12403; invoke(t11725, NM(174), SITE(7583), nullptr, uint32_t(0)); });
(void)({ const Value t11726[] = {c2_12403, B13_12427}; call(G.trace_1089, undefined, t11726, uint32_t(2)); });
(void)({ const Value t11727 = K_12408; invoke(t11727, NM(47), SITE(7584), nullptr, uint32_t(0)); });
(void)({ const Value t11728 = K_12408; ({ const Value t11729[] = {base10_12411}; invoke(t11728, NM(176), SITE(7585), t11729, uint32_t(1)); }); });
(void)({ const Value t11730 = K_12408; ({ const Value t11731[] = {Value(((0.3 + air_12426) + (num(tall2_12421) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11730, NM(862), SITE(7586), t11731, uint32_t(3)); }); });
if (truthy(fine_12413)) {
{
(void)({ const Value t11732 = c2_12403; invoke(t11732, NM(174), SITE(7587), nullptr, uint32_t(0)); });
(void)({ const Value t11733[] = {c2_12403, listed({element(B13_12427, 9.0), listed({Value((num(({ const Value t11734[] = {element(element(B13_12427, 9.0), 0.0), element(element(B13_12427, 8.0), 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11734, uint32_t(3)); })) - 0.012)), add(({ const Value t11735[] = {element(element(B13_12427, 9.0), 1.0), element(element(B13_12427, 8.0), 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11735, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11736[] = {element(element(B13_12427, 9.0), 0.0), element(element(B13_12427, 10.0), 0.0), Value(0.4)}; call(G.mix3_225, undefined, t11736, uint32_t(3)); }), add(({ const Value t11737[] = {element(element(B13_12427, 9.0), 1.0), element(element(B13_12427, 10.0), 1.0), Value(0.4)}; call(G.mix3_225, undefined, t11737, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11738[] = {element(element(B13_12427, 10.0), 0.0), element(element(B13_12427, 11.0), 0.0), Value(0.4)}; call(G.mix3_225, undefined, t11738, uint32_t(3)); }), add(({ const Value t11739[] = {element(element(B13_12427, 10.0), 1.0), element(element(B13_12427, 11.0), 1.0), Value(0.4)}; call(G.mix3_225, undefined, t11739, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_12427, 11.0), 0.0)) - 0.05)), add(element(element(B13_12427, 11.0), 1.0), Value(0.012))}), element(B13_12427, 11.0), element(B13_12427, 10.0)})}; call(G.trace_1089, undefined, t11733, uint32_t(2)); });
(void)({ const Value t11740 = K_12408; ({ const Value t11741[] = {({ const Value t11742[] = {base10_12411, TX(646), Value(0.55)}; call(G.blend3_1042, undefined, t11742, uint32_t(3)); })}; invoke(t11740, NM(176), SITE(7588), t11741, uint32_t(1)); }); });
}
}
if (!go4_12418) {
{
(void)({ const Value t11743 = c2_12403; invoke(t11743, NM(174), SITE(7589), nullptr, uint32_t(0)); });
(void)({ const Value t11744[] = {c2_12403, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_1089, undefined, t11744, uint32_t(2)); });
(void)({ const Value t11745 = K_12408; ({ const Value t11746[] = {base10_12411}; invoke(t11745, NM(176), SITE(7590), t11746, uint32_t(1)); }); });
(void)({ const Value t11747 = K_12408; ({ const Value t11748[] = {Value(0.24), Value(0.22)}; invoke(t11747, NM(862), SITE(7591), t11748, uint32_t(2)); }); });
if (truthy(near13_12412)) {
{
(void)({ const Value t11749 = c2_12403; invoke(t11749, NM(174), SITE(7592), nullptr, uint32_t(0)); });
(void)({ const Value t11750 = c2_12403; ({ const Value t11751[] = {Value((-0.2)), Value(0.195)}; invoke(t11750, NM(181), SITE(7593), t11751, uint32_t(2)); }); });
(void)({ const Value t11752 = c2_12403; ({ const Value t11753[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11752, NM(228), SITE(7594), t11753, uint32_t(6)); }); });
(void)({ const Value t11754 = c2_12403; ({ const Value t11755[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11754, NM(227), SITE(7595), t11755, uint32_t(4)); }); });
(void)({ const Value t11756 = K_12408; ({ const Value t11757[] = {TX(648), Value(0.006)}; invoke(t11756, NM(322), SITE(7596), t11757, uint32_t(2)); }); });
}
}
}
}
if (!go4_12418) {
{
(void)f757(2.0, c2_12403, go4_12418, B13_12427, fr_12429, tall2_12421, eat_12416, f3_12419, big3_12420);
if (less(tall2_12421, Value(0.3), 3)) {
(void)({ const Value t11758 = K_12408; invoke(t11758, NM(47), SITE(7597), nullptr, uint32_t(0)); });
}
(void)({ const Value t11759 = K_12408; ({ const Value t11760[] = {base10_12411}; invoke(t11759, NM(176), SITE(7598), t11760, uint32_t(1)); }); });
(void)({ const Value t11761 = K_12408; ({ const Value t11762[] = {Value((0.24 + (num(tall2_12421) * 0.16))), Value(0.16)}; invoke(t11761, NM(862), SITE(7599), t11762, uint32_t(2)); }); });
(void)f757(0.0, c2_12403, go4_12418, B13_12427, fr_12429, tall2_12421, eat_12416, f3_12419, big3_12420);
(void)({ const Value t11763 = K_12408; invoke(t11763, NM(47), SITE(7600), nullptr, uint32_t(0)); });
(void)({ const Value t11764 = K_12408; ({ const Value t11765[] = {({ const Value t11766[] = {base10_12411, TX(646), Value(0.12)}; call(G.blend3_1042, undefined, t11766, uint32_t(3)); })}; invoke(t11764, NM(176), SITE(7601), t11765, uint32_t(1)); }); });
if (truthy(({ const Value t11767 = near13_12412; !truthy(t11767) ? t11767 : Value(less(tall2_12421, Value(0.3), 0)); }))) {
{
(void)({ const Value t11768 = c2_12403; invoke(t11768, NM(174), SITE(7602), nullptr, uint32_t(0)); });
(void)({ const Value t11769 = c2_12403; ({ const Value t11770[] = {Value(0.085), Value(0.1)}; invoke(t11769, NM(181), SITE(7603), t11770, uint32_t(2)); }); });
(void)({ const Value t11771 = c2_12403; ({ const Value t11772[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11771, NM(227), SITE(7604), t11772, uint32_t(4)); }); });
(void)({ const Value t11773 = K_12408; ({ const Value t11774[] = {TX(649), Value(0.006)}; invoke(t11773, NM(322), SITE(7605), t11774, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f757(0.0, c2_12403, go4_12418, B13_12427, fr_12429, tall2_12421, eat_12416, f3_12419, big3_12420);
(void)({ const Value t11775 = K_12408; ({ const Value t11776[] = {base10_12411}; invoke(t11775, NM(176), SITE(7606), t11776, uint32_t(1)); }); });
(void)({ const Value t11777 = K_12408; ({ const Value t11778[] = {Value((0.24 + air_12426)), Value(0.16)}; invoke(t11777, NM(862), SITE(7607), t11778, uint32_t(2)); }); });
}
}
(void)({ const Value t11779 = c2_12403; invoke(t11779, NM(174), SITE(7608), nullptr, uint32_t(0)); });
(void)({ Value t11784 = listed({listed({({ const Value t11780[] = {element(element(B13_12427, 5.0), 0.0), element(element(B13_12427, 7.0), 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11780, uint32_t(3)); }), ({ const Value t11781[] = {element(element(B13_12427, 5.0), 1.0), element(element(B13_12427, 8.0), 1.0), Value(0.4)}; call(G.mix3_225, undefined, t11781, uint32_t(3)); })}), listed({Value((num(({ const Value t11782[] = {element(fr_12429, 0.0), element(N8_12433, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11782, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11783[] = {element(fr_12429, 1.0), element(N8_12433, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11783, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_12433, 0.0), Value(0.004)), add(element(N8_12433, 1.0), Value(0.018))})}); f676(c2_12403, t11784, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11785 = K_12408; ({ const Value t11786[] = {base10_12411}; invoke(t11785, NM(176), SITE(7609), t11786, uint32_t(1)); }); });
(void)({ const Value t11787 = c2_12403; invoke(t11787, NM(31), SITE(7610), nullptr, uint32_t(0)); });
(void)({ const Value t11788 = c2_12403; ({ const Value t11789[] = {element(N8_12433, 0.0), element(N8_12433, 1.0)}; invoke(t11788, NM(195), SITE(7611), t11789, uint32_t(2)); }); });
(void)({ const Value t11790 = c2_12403; ({ const Value t11791[] = {turn5_12434}; invoke(t11790, NM(583), SITE(7612), t11791, uint32_t(1)); }); });
double hs_12435 = (truthy(get(K_12408, NM(860), SITE(7613))) ? 1.2 : 1.0);
(void)({ const Value t11792 = c2_12403; ({ const Value t11793[] = {Value(hs_12435), Value(hs_12435)}; invoke(t11792, NM(170), SITE(7614), t11793, uint32_t(2)); }); });
double fl_12436 = (truthy(near13_12412) ? (({ Value t11796 = ({ const Value t11794[] = {T5_12410, id_12409, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1067, undefined, t11794, uint32_t(8)); }); (num(t11796) * num(({ const Value t11795[] = {Value((num(T5_12410) * 30.0))}; call(G.sin4_1080, undefined, t11795, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_12438 = (go4_12418 ? (2.62 - (0.25 * E2_12425)) : ({ double t11799 = ({ Value t11798 = ({ const Value t11797[] = {Value(1.92), Value(2.15), eat_12416}; call(G.mix3_225, undefined, t11797, uint32_t(3)); }); (num(t11798) - (0.14 * num(tall2_12421))); }); (t11799 - (num(turn5_12434) * 0.8)); }));
(void)f758(((A3_12438 - 0.26) - fl_12436), 0.016, K_12408, o_12407, c2_12403, base10_12411, fine_12413, tip2_12423, near13_12412);
if (truthy(fine_12413)) {
{
(void)({ const double t11800 = (num(al_12415) * num(get(K_12408, NM(202), SITE(7615)))); set(c2_12403, NM(45), Value(t11800), SITE(7616)); t11800; });
(void)({ const Value t11801 = get(K_12408, NM(48), SITE(7617)); set(c2_12403, NM(173), t11801, SITE(7618)); t11801; });
(void)({ const double t11802 = (num(get(K_12408, NM(857), SITE(7619))) * 2.0); set(c2_12403, NM(177), Value(t11802), SITE(7620)); t11802; });
(void)({ const Value t11803 = c2_12403; ({ const Value t11804[] = {G.HH_1107}; invoke(t11803, NM(178), SITE(7621), t11804, uint32_t(1)); }); });
(void)({ const Value t11805 = al_12415; set(c2_12403, NM(45), t11805, SITE(7622)); t11805; });
}
}
(void)({ const Value t11806 = base10_12411; set(c2_12403, NM(25), t11806, SITE(7623)); t11806; });
(void)({ const Value t11807 = c2_12403; ({ const Value t11808[] = {G.HH_1107}; invoke(t11807, NM(176), SITE(7624), t11808, uint32_t(1)); }); });
if (truthy(fine_12413)) {
{
(void)({ const Value t11809 = c2_12403; invoke(t11809, NM(174), SITE(7625), nullptr, uint32_t(0)); });
(void)({ const Value t11810[] = {c2_12403, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_1089, undefined, t11810, uint32_t(2)); });
(void)({ const Value t11811 = K_12408; ({ const Value t11812[] = {belly_12422}; invoke(t11811, NM(176), SITE(7626), t11812, uint32_t(1)); }); });
(void)({ const Value t11813 = c2_12403; invoke(t11813, NM(174), SITE(7627), nullptr, uint32_t(0)); });
(void)({ const Value t11814 = c2_12403; ({ const Value t11815[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_1079)}; invoke(t11814, NM(175), SITE(7628), t11815, uint32_t(7)); }); });
(void)({ const Value t11816 = K_12408; ({ const Value t11817[] = {({ const Value t11818[] = {base10_12411, TX(646), Value(0.42)}; call(G.blend3_1042, undefined, t11818, uint32_t(3)); })}; invoke(t11816, NM(176), SITE(7629), t11817, uint32_t(1)); }); });
}
}
(void)f758((A3_12438 + fl_12436), 0.0, K_12408, o_12407, c2_12403, base10_12411, fine_12413, tip2_12423, near13_12412);
(void)({ const Value t11819 = K_12408; ({ const Value t11820[] = {Value(0.052), Value(0.036), Value(0.0132), TX(650)}; invoke(t11819, NM(832), SITE(7630), t11820, uint32_t(4)); }); });
if (truthy(near13_12412)) {
{
(void)({ const Value t11821 = c2_12403; invoke(t11821, NM(174), SITE(7631), nullptr, uint32_t(0)); });
(void)({ const Value t11822 = c2_12403; ({ const Value t11823[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_1079)}; invoke(t11822, NM(175), SITE(7632), t11823, uint32_t(7)); }); });
(void)({ const Value t11824 = K_12408; ({ const Value t11825[] = {TX(651)}; invoke(t11824, NM(176), SITE(7633), t11825, uint32_t(1)); }); });
(void)({ const Value t11826 = c2_12403; invoke(t11826, NM(174), SITE(7634), nullptr, uint32_t(0)); });
(void)({ const Value t11827 = c2_12403; ({ const Value t11828[] = {Value(0.119), Value(0.004)}; invoke(t11827, NM(181), SITE(7635), t11828, uint32_t(2)); }); });
(void)({ const Value t11829 = c2_12403; ({ const Value t11830[] = {Value(0.112), Value(((-0.008) - (truthy(eat_12416) ? (0.004 * num(({ const Value t11831[] = {Value((num(T5_12410) * 22.0))}; call(G.sin4_1080, undefined, t11831, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11829, NM(227), SITE(7636), t11830, uint32_t(4)); }); });
(void)({ const Value t11832 = K_12408; ({ const Value t11833[] = {TX(652), Value(0.004)}; invoke(t11832, NM(322), SITE(7637), t11833, uint32_t(2)); }); });
if (truthy(close3_12414)) {
{
(void)({ const Value t11834 = c2_12403; invoke(t11834, NM(174), SITE(7638), nullptr, uint32_t(0)); });
for (Walk t11835(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11835.next();) { Value e_12481 = t11835.now();
{
(void)({ const Value t11836 = c2_12403; ({ const Value t11837[] = {Value(0.1), Value((0.0 + (num(e_12481) * 0.3)))}; invoke(t11836, NM(181), SITE(7639), t11837, uint32_t(2)); }); });
(void)({ const Value t11838 = c2_12403; ({ const Value t11839[] = {Value(0.12), add(Value((-0.012)), e_12481), Value(0.15), Value(((-0.016) + (num(e_12481) * 1.8)))}; invoke(t11838, NM(227), SITE(7640), t11839, uint32_t(4)); }); });
}
}
(void)({ const Value t11840 = K_12408; ({ const Value t11841[] = {TX(653), Value(0.0025)}; invoke(t11840, NM(322), SITE(7641), t11841, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11842 = c2_12403; invoke(t11842, NM(38), SITE(7642), nullptr, uint32_t(0)); });
(void)({ const Value t11843 = c2_12403; invoke(t11843, NM(38), SITE(7643), nullptr, uint32_t(0)); });
return undefined;
}
Value w754(const Call& c) { (void)c;  return Value(f754(c[0], c[1], c[2], c[3], c[4])); }
// put7 31189
Value f805(Value V4_12827, double k_12828, Value x_12829, double y_12830, double w_12831, double h4_12832, Value heap5_12794) { Globals& G = *now_; 
return ({ const Value t13022 = element(heap5_12794, Jmod(k_12828, 7.0)); ({ const Value t13023[] = {listed({({ const Value t13024 = V4_12827; ({ const Value t13025[] = {x_12829}; invoke(t13024, NM(108), SITE(8422), t13025, uint32_t(1)); }); }), ({ const Value t13026 = V4_12827; ({ const Value t13027[] = {Value((y_12830 + h4_12832)), x_12829}; invoke(t13026, NM(256), SITE(8423), t13027, uint32_t(2)); }); }), ({ const Value t13028[] = {Value(0.7), Value((w_12831 * num(get(V4_12827, NM(250), SITE(8424)))))}; call(G.max6_1203, undefined, t13028, uint32_t(2)); }), Value((h4_12832 * num(get(V4_12827, NM(250), SITE(8425)))))})}; invoke(t13022, NM(2), SITE(8426), t13023, uint32_t(1)); }); });
}
// function 31860
Value w831(const Call& c) { (void)c;   const Value c2_12929 = c.fn->held_()[0];  const Value t13281 = listOf(c[0]); Value x_12983 = element(t13281, 0.0); Value u_12984 = element(t13281, 1.0); Value e_12985 = c[1]; 
return ({ const Value t13282 = c2_12929; const Value t13283 = element(t13282, (truthy(e_12985) ? TX(106) : TX(107))); ({ const Value t13284[] = {x_12983, u_12984}; call(t13283, t13282, t13284, uint32_t(2)); }); });
}
// function 32862
Value w917(const Call& c) { (void)c;   const Value K_13340 = c.fn->held_()[0];  Value q2_13411 = c[0]; 
return ({ const Value t14137 = ({ const Value t14134 = ({ const Value t14132 = q2_13411; !truthy(t14132) ? t14132 : Value(less(element(q2_13411, 2.0), Value(4.4), 3)); }); !truthy(t14134) ? t14134 : ({ Value t14133 = get(K_13340, NM(290), SITE(9191)); element(t14133, element(q2_13411, 0.0)); }); }); !truthy(t14137) ? t14137 : Value(!truthy(({ const Value t14135 = regex(TX(705), ""); ({ const Value t14136[] = {element(q2_13411, 0.0)}; invoke(t14135, NM(225), SITE(9192), t14136, uint32_t(1)); }); }))); });
}
// function 32983
Value w929(const Call& c) { (void)c;   const Value a2_13498 = c.fn->held_()[0]; const Value b_13499 = c.fn->held_()[1];  Value y_13504 = c[0]; 
return listed({listed({a2_13498, y_13504}), listed({b_13499, y_13504})});
}
// function 33021
Value w933(const Call& c) { (void)c;     Value v_13526 = c[0]; 
return Value((num(v_13526) * 0.8));
}
// function 33954
Value w1051(const Call& c) { (void)c;   const Value S37_13799 = c.fn->held_()[0];  Value a2_13805 = c[0]; Value i_13806 = c[1]; 
return ({ const Value t16084 = a2_13805; ({ const Value t16085[] = {Value((num(get(S37_13799, NM(7), SITE(10394))) - num(i_13806))), get(S37_13799, NM(133), SITE(10395)), made(SHAPE(207), {Value(0.8)})}; invoke(t16084, NM(945), SITE(10396), t16085, uint32_t(3)); }); });
}
// moonhop 34274
static Sleeper g1112(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13926 = c[0]; Value a2_13927 = c[1]; Value x_13928 = c[2]; 
double d_13929 = (less(x_13928, get(a2_13927, NM(7), SITE(10890)), 1) ? 1.0 : (-1.0));
(void)({ const double t16792 = d_13929; set(a2_13927, NM(139), Value(t16792), SITE(10891)); t16792; });
while ((((num(x_13928) - num(get(a2_13927, NM(7), SITE(10892)))) * d_13929) > 0.0)) {
{
{ double n3_13931 = 0.0;
for (; truthy(({ const bool t16796 = (n3_13931 < 600.0); !t16796 ? Value(t16796) : ({ const Value t16794 = get(S37_13926, NM(896), SITE(10893)); ({ const Value t16795[] = {add(get(a2_13927, NM(7), SITE(10894)), Value((d_13929 * 1.7))), get(a2_13927, NM(133), SITE(10895)), get(a2_13927, NM(7), SITE(10896)), get(a2_13927, NM(133), SITE(10897))}; invoke(t16794, NM(968), SITE(10898), t16795, uint32_t(4)); }); }); })); (n3_13931 = (n3_13931 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13930 = 0.0;
(void)({ const Value t16797 = TX(1006); set(a2_13927, NM(138), t16797, SITE(10899)); t16797; });
while ((t_13930 < 1.0)) {
{
Value dt_13932 = (co_await Rest{undefined});
(void)(t_13930 = ({ double t16798 = t_13930; (t16798 + (num(dt_13932) / 1.5)); }));
(void)({ const Value t16799 = a2_13927; const Value t16801 = get(t16799, NM(7), SITE(10900)); const Value t16802 = add(t16801, Value(((d_13929 * 0.9) * num(dt_13932)))); set(t16799, NM(7), t16802, SITE(10901)); t16802; });
(void)({ const double t16804 = ({ double t16803 = (3.0 * t_13930); (t16803 * (1.0 - t_13930)); }); set(a2_13927, NM(665), Value(t16804), SITE(10902)); t16804; });
}
}
(void)({ const double t16805 = 0.0; set(a2_13927, NM(665), Value(t16805), SITE(10903)); t16805; });
(void)({ const Value t16806 = TX(65); set(a2_13927, NM(138), t16806, SITE(10904)); t16806; });
(void)(co_await Each{({ const Value t16807 = S37_13926; ({ const Value t16808[] = {Value(0.25)}; invoke(t16807, NM(881), SITE(10905), t16808, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34714
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14069 = c[0]; 
Value r_14070 = ({ const Value t17804 = S37_14069; ({ const Value t17805[] = {TX(969), TX(12)}; invoke(t17804, NM(947), SITE(11521), t17805, uint32_t(2)); }); }); Value c2_14071 = ({ const Value t17806 = S37_14069; ({ const Value t17807[] = {TX(762), TX(12)}; invoke(t17806, NM(947), SITE(11522), t17807, uint32_t(2)); }); }); Value s2_14072 = ({ const Value t17808 = S37_14069; ({ const Value t17809[] = {TX(943), TX(12)}; invoke(t17808, NM(947), SITE(11523), t17809, uint32_t(2)); }); });
(void)({ const Value t17810 = TX(665); set(c2_14071, NM(57), t17810, SITE(11524)); t17810; });
(void)({ const Value t17811 = c2_14071; const Value t17813 = get(t17811, NM(7), SITE(11525)); const Value t17814 = add(t17813, Value(1.0)); set(t17811, NM(7), t17814, SITE(11526)); t17814; });
(void)(co_await Each{({ const Value t17815 = S37_14069; ({ const Value t17816[] = {({ const Value t17817 = r_14070; ({ const Value t17818[] = {Value((num(get(S37_14069, NM(7), SITE(11527))) - 1.2)), get(S37_14069, NM(133), SITE(11528))}; invoke(t17817, NM(945), SITE(11529), t17818, uint32_t(2)); }); }), ({ const Value t17819 = c2_14071; ({ const Value t17820[] = {add(get(S37_14069, NM(7), SITE(11530)), Value(1.2)), get(S37_14069, NM(133), SITE(11531))}; invoke(t17819, NM(945), SITE(11532), t17820, uint32_t(2)); }); }), ({ const Value t17821 = s2_14072; ({ const Value t17822[] = {add(get(S37_14069, NM(7), SITE(11533)), Value(2.1)), get(S37_14069, NM(133), SITE(11534))}; invoke(t17821, NM(945), SITE(11535), t17822, uint32_t(2)); }); })}; invoke(t17815, NM(285), SITE(11536), t17816, uint32_t(3)); }); })});
(void)({ const double t17823 = 1.0; set(r_14070, NM(139), Value(t17823), SITE(11537)); t17823; });
(void)({ const double t17825 = ({ const double t17824 = (-1.0); set(s2_14072, NM(139), Value(t17824), SITE(11538)); t17824; }); set(c2_14071, NM(139), Value(t17825), SITE(11539)); t17825; });
{ double i_14073 = 0.0;
for (; (i_14073 < 3.0); (i_14073 = (i_14073 + 1.0))) {
{
(void)({ const Value t17827 = S37_14069; ({ const Value t17828[] = {({ const Value t17829 = c2_14071; ({ const Value t17830[] = {TX(661), Value(9.0), made(SHAPE(118), {TX(665)})}; invoke(t17829, NM(949), SITE(11540), t17830, uint32_t(3)); }); })}; invoke(t17827, NM(332), SITE(11541), t17828, uint32_t(1)); }); });
(void)({ const Value t17831 = S37_14069; ({ const Value t17832[] = {({ const Value t17833 = s2_14072; ({ const Value t17834[] = {TX(976), Value(9.0)}; invoke(t17833, NM(949), SITE(11542), t17834, uint32_t(2)); }); })}; invoke(t17831, NM(332), SITE(11543), t17832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17835 = r_14070; ({ const Value t17836[] = {TX(781), Value(6.0), made(SHAPE(118), {TX(1050)})}; invoke(t17835, NM(949), SITE(11544), t17836, uint32_t(3)); }); })});
if ((i_14073 < 2.0)) {
{
Value p_14074 = ({ const Value t17837 = S37_14069; ({ const Value t17838[] = {TX(727), ({ const Value t17839 = S37_14069; ({ const Value t17840[] = {TX(12), TX(9)}; invoke(t17839, NM(946), SITE(11545), t17840, uint32_t(2)); }); })}; invoke(t17837, NM(947), SITE(11546), t17838, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17841 = p_14074; ({ const Value t17842[] = {add(get(S37_14069, NM(7), SITE(11547)), Value(0.1)), get(S37_14069, NM(133), SITE(11548)), made(SHAPE(207), {Value(1.8)})}; invoke(t17841, NM(945), SITE(11549), t17842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17843 = p_14074; ({ const Value t17844[] = {TX(1015), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t17843, NM(949), SITE(11550), t17844, uint32_t(3)); }); })});
(void)({ const Value t17845 = S37_14069; ({ const Value t17846[] = {TX(1108), Value((-16.0)), r_14070}; invoke(t17845, NM(930), SITE(11551), t17846, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17847 = S37_14069; ({ const Value t17848[] = {({ const Value t17849 = r_14070; ({ const Value t17850[] = {TX(980), Value(2.4)}; invoke(t17849, NM(949), SITE(11552), t17850, uint32_t(2)); }); }), ({ const Value t17851 = c2_14071; ({ const Value t17852[] = {TX(983), Value(2.0)}; invoke(t17851, NM(949), SITE(11553), t17852, uint32_t(2)); }); })}; invoke(t17847, NM(285), SITE(11554), t17848, uint32_t(2)); }); })});
(void)({ const Value t17853 = S37_14069; ({ const Value t17854[] = {({ const Value t17855 = p_14074; invoke(t17855, NM(951), SITE(11555), nullptr, uint32_t(0)); })}; invoke(t17853, NM(332), SITE(11556), t17854, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t17856 = S37_14069; ({ const Value t17857[] = {({ const Value t17858 = r_14070; ({ const Value t17859[] = {TX(861), Value(2.0)}; invoke(t17858, NM(949), SITE(11557), t17859, uint32_t(2)); }); }), ({ const Value t17860 = c2_14071; ({ const Value t17861[] = {TX(861), Value(2.0)}; invoke(t17860, NM(949), SITE(11558), t17861, uint32_t(2)); }); }), ({ const Value t17862 = s2_14072; ({ const Value t17863[] = {TX(1030), Value(2.0)}; invoke(t17862, NM(949), SITE(11559), t17863, uint32_t(2)); }); })}; invoke(t17856, NM(285), SITE(11560), t17857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17864 = S37_14069; ({ const Value t17865[] = {({ const Value t17866 = r_14070; ({ const Value t17867[] = {Value((-1.0))}; invoke(t17866, NM(951), SITE(11561), t17867, uint32_t(1)); }); }), ({ const Value t17868 = c2_14071; ({ const Value t17869[] = {Value(1.0)}; invoke(t17868, NM(951), SITE(11562), t17869, uint32_t(1)); }); }), ({ const Value t17870 = s2_14072; ({ const Value t17871[] = {Value(1.0)}; invoke(t17870, NM(951), SITE(11563), t17871, uint32_t(1)); }); })}; invoke(t17864, NM(285), SITE(11564), t17865, uint32_t(3)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34830
Value w1184(const Call& c) { (void)c;   const Value S37_14090 = c.fn->held_()[0];  Value a2_14099 = c[0]; 
return ({ const Value t18069 = a2_14099; ({ const Value t18070[] = {Value((-1.0)), made(SHAPE(218), {({ const Value t18071 = S37_14090; ({ const Value t18072[] = {Value(0.5)}; invoke(t18071, NM(236), SITE(11704), t18072, uint32_t(1)); }); })})}; invoke(t18069, NM(951), SITE(11705), t18070, uint32_t(2)); }); });
}
// function 34937
Value w1205(const Call& c) { (void)c;     Value a2_14146 = c[0]; 
return Value(({ const bool t18423 = true; set(a2_14146, NM(979), Value(t18423), SITE(11960)); t18423; }));
}
// function 35514
Value w1258(const Call& c) { (void)c;   const Value S37_14254 = c.fn->held_()[0];  Value a2_14259 = c[0]; Value i_14260 = c[1]; 
return ({ const Value t19527 = a2_14259; ({ const Value t19528[] = {add(add(get(S37_14254, NM(7), SITE(12755)), Value(2.0)), i_14260), get(S37_14254, NM(133), SITE(12756))}; invoke(t19527, NM(945), SITE(12757), t19528, uint32_t(2)); }); });
}
// function 35913
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14373 = c[0]; 
Value n3_14374 = ({ const Value t20183 = S37_14373; ({ const Value t20184[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t20183, NM(946), SITE(13152), t20184, uint32_t(3)); }); }); Value l_14375 = ({ const Value t20185 = global(NM(169), SITE(13153)); ({ const Value t20186[] = {made(SHAPE(12), {n3_14374}), Value(function(w1303, "", 2, {S37_14373}, 2))}; invoke(t20185, NM(125), SITE(13154), t20186, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20187 = S37_14373; ({ Arr* t20188 = array(1); spread(t20188, ({ const Value t20189 = l_14375; ({ const Value t20190[] = {Value(function(w1304, "", 2, {l_14375, S37_14373}, 2))}; invoke(t20189, NM(16), SITE(13155), t20190, uint32_t(1)); }); })); const Value t20188r = invoke(t20187, NM(285), SITE(13156), t20188->a, uint32_t(t20188->n)); keep(t20188); t20188r; }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36658
Value w1387(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14634 = c[0]; Value i_14635 = c[1]; 
return ({ const Value t21821 = a2_14634; ({ const Value t21822[] = {Value(({ double t21823 = G.BOARD2_1265; (t21823 + (truthy(i_14635) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1301}; invoke(t21821, NM(945), SITE(14210), t21822, uint32_t(3)); }); });
}
// function 38550
Value w1488(const Call& c) { (void)c;   const Value S37_14934 = c.fn->held_()[0];  Value a2_14943 = c[0]; 
return ({ const Value t23701 = a2_14943; ({ const Value t23702[] = {({ const Value t23703 = S37_14934; ({ const Value t23704[] = {TX(661), TX(725), TX(511)}; invoke(t23703, NM(946), SITE(15444), t23704, uint32_t(3)); }); }), Value(3.0), made(SHAPE(118), {TX(665)})}; invoke(t23701, NM(949), SITE(15445), t23702, uint32_t(3)); }); });
}
// function 41464
Value w1559(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15221 = c.fn->held_()[0]; const Value C6_15230 = c.fn->held_()[1]; const Value q2_15227 = c.fn->held_()[2]; const Value o_15226 = c.fn->held_()[3];   
(void)({ const Value t24708 = c2_15221; invoke(t24708, NM(31), SITE(16310), nullptr, uint32_t(0)); });
(void)({ const Value t24709 = c2_15221; invoke(t24709, NM(174), SITE(16311), nullptr, uint32_t(0)); });
(void)({ const Value t24710 = get(C6_15230, NM(291), SITE(16312)); set(c2_15221, NM(173), t24710, SITE(16313)); t24710; });
double L3_15332 = ({ Value t24711 = get(q2_15227, NM(1029), SITE(16314)); (num(t24711) - num(element(get(q2_15227, NM(236), SITE(16315)), 1.0))); }); Value e_15333 = ({ const bool t24712 = less(get(o_15226, NM(790), SITE(16316)), Value(0.5), 1); !t24712 ? Value(t24712) : get(q2_15227, NM(359), SITE(16317)); }); const Value t24713 = listOf((truthy(e_15333) ? listed({Value(0.32), Value(((-num(element(get(q2_15227, NM(236), SITE(16318)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_15227, NM(359), SITE(16319))) ? 0.14 : 0.16)), Value((truthy(get(q2_15227, NM(359), SITE(16320))) ? (L3_15332 * 0.88) : (L3_15332 * 0.96)))}))); Value hx7_15334 = element(t24713, 0.0); Value hy2_15335 = element(t24713, 1.0);
(void)({ const Value t24714 = get(C6_15230, NM(291), SITE(16321)); set(c2_15221, NM(25), t24714, SITE(16322)); t24714; });
(void)({ const Value t24715 = c2_15221; ({ const Value t24716[] = {add(hx7_15334, Value(0.04)), hy2_15335, Value((truthy(get(q2_15227, NM(359), SITE(16323))) ? 0.07 : 0.1)), Value((truthy(get(q2_15227, NM(359), SITE(16324))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1378)}; invoke(t24715, NM(175), SITE(16325), t24716, uint32_t(7)); }); });
(void)({ const Value t24717 = c2_15221; invoke(t24717, NM(176), SITE(16326), nullptr, uint32_t(0)); });
(void)({ const Value t24718 = c2_15221; invoke(t24718, NM(174), SITE(16327), nullptr, uint32_t(0)); });
if (truthy(get(q2_15227, NM(359), SITE(16328)))) {
{
(void)({ const Value t24719 = c2_15221; ({ const Value t24720[] = {add(hx7_15334, Value(0.08)), add(hy2_15335, Value(0.03))}; invoke(t24719, NM(181), SITE(16329), t24720, uint32_t(2)); }); });
(void)({ const Value t24721 = c2_15221; ({ const Value t24722[] = {add(hx7_15334, Value(0.2)), Value((num(hy2_15335) - 0.06))}; invoke(t24721, NM(180), SITE(16330), t24722, uint32_t(2)); }); });
(void)({ const Value t24723 = c2_15221; ({ const Value t24724[] = {add(hx7_15334, Value(0.08)), Value((num(hy2_15335) - 0.04))}; invoke(t24723, NM(180), SITE(16331), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = get(C6_15230, NM(232), SITE(16332)); set(c2_15221, NM(25), t24725, SITE(16333)); t24725; });
}
} else {
{
(void)({ const Value t24726 = c2_15221; ({ const Value t24727[] = {add(hx7_15334, Value(0.1)), add(hy2_15335, Value(0.03))}; invoke(t24726, NM(181), SITE(16334), t24727, uint32_t(2)); }); });
(void)({ const Value t24728 = c2_15221; ({ const Value t24729[] = {add(hx7_15334, Value(0.27)), Value((num(hy2_15335) - 0.01))}; invoke(t24728, NM(180), SITE(16335), t24729, uint32_t(2)); }); });
(void)({ const Value t24730 = c2_15221; ({ const Value t24731[] = {add(hx7_15334, Value(0.1)), Value((num(hy2_15335) - 0.05))}; invoke(t24730, NM(180), SITE(16336), t24731, uint32_t(2)); }); });
(void)({ const Value t24732 = get(C6_15230, NM(1036), SITE(16337)); set(c2_15221, NM(25), t24732, SITE(16338)); t24732; });
}
}
(void)({ const Value t24733 = c2_15221; invoke(t24733, NM(176), SITE(16339), nullptr, uint32_t(0)); });
(void)({ const Value t24734 = c2_15221; invoke(t24734, NM(38), SITE(16340), nullptr, uint32_t(0)); });
return undefined;
}
// function 46672
Value w1670(const Call& c) { (void)c;     Value e_16328 = c[0]; 
return element(e_16328, 1.0);
}
// function 47883
Value w1740(const Call& c) { Globals& G = *now_; (void)c;   const Value o_16375 = c.fn->held_()[0]; const Value ctx_16370 = c.fn->held_()[1]; const Value base10_16398 = c.fn->held_()[2]; const double fin_16384 = num(c.fn->held_()[3]);  Value w_16733 = c[0]; Value n3_16734 = c[1]; 
if (truthy(({ const bool t28363 = (less(n3_16734, Value(0.0), 1) && equal(n3_16734, get(o_16375, NM(1151), SITE(18926)))); t28363 ? Value(t28363) : ({ Value t28360; t28360 = ({ const Value t28361 = get(o_16375, NM(879), SITE(18927)); if (t28361.none()) goto L28359; ({ const Value t28362[] = {n3_16734}; invoke(t28361, NM(292), SITE(18928), t28362, uint32_t(1)); }); }); L28359: t28360; }); }))) {
return undefined;
}
double R4_16735 = (num(get(w_16733, NM(152), SITE(18929))) * 100.0); Value g_16736 = ({ const Value t28364 = ctx_16370; ({ const Value t28365[] = {Value(0.0), Value((2.0 * R4_16735)), Value(0.0), Value((R4_16735 * 0.55))}; invoke(t28364, NM(280), SITE(18930), t28365, uint32_t(4)); }); });
(void)({ const Value t28366 = g_16736; ({ const Value t28367[] = {Value(0.0), TX(1639)}; invoke(t28366, NM(43), SITE(18931), t28367, uint32_t(2)); }); });
(void)({ const Value t28368 = g_16736; ({ const Value t28369[] = {Value(0.3), TX(1640)}; invoke(t28368, NM(43), SITE(18932), t28369, uint32_t(2)); }); });
(void)({ const Value t28370 = g_16736; ({ const Value t28371[] = {Value(0.6), TX(1641)}; invoke(t28370, NM(43), SITE(18933), t28371, uint32_t(2)); }); });
(void)({ const Value t28372 = g_16736; ({ const Value t28373[] = {Value(1.0), TX(1642)}; invoke(t28372, NM(43), SITE(18934), t28373, uint32_t(2)); }); });
(void)({ const Value t28374 = ctx_16370; invoke(t28374, NM(174), SITE(18935), nullptr, uint32_t(0)); });
(void)({ const Value t28375 = ctx_16370; ({ const Value t28376[] = {Value((num(get(w_16733, NM(7), SITE(18936))) * 100.0)), Value(R4_16735), Value(R4_16735), Value(0.0), Value(G.TAU23_1470)}; invoke(t28375, NM(190), SITE(18937), t28376, uint32_t(5)); }); });
(void)({ const double t28377 = (num(base10_16398) * fin_16384); set(ctx_16370, NM(45), Value(t28377), SITE(18938)); t28377; });
(void)({ const Value t28378 = g_16736; set(ctx_16370, NM(25), t28378, SITE(18939)); t28378; });
(void)({ const double t28380 = ({ double t28379 = (num(base10_16398) * fin_16384); (t28379 * (truthy(get(o_16375, NM(1064), SITE(18940))) ? 0.5 : 1.0)); }); set(ctx_16370, NM(45), Value(t28380), SITE(18941)); t28380; });
(void)({ const Value t28381 = ctx_16370; invoke(t28381, NM(176), SITE(18942), nullptr, uint32_t(0)); });
return undefined;
}
// mean 49554
double f1770(double i_17245, double j_17246, double r__17198, Value Q5_17197) { Globals& G = *now_; 
double a3_17247 = Jmax(0.0, (i_17245 - r__17198)); double b_17248 = Jmin(G.GW_1588, ((i_17245 + r__17198) + 1.0)); double e_17249 = Jmax(0.0, (j_17246 - r__17198)); double g_17250 = Jmin(G.GH_1589, ((j_17246 + r__17198) + 1.0)); double W_2_17251 = (G.GW_1588 + 1.0);
return (num(({ double t29282 = ({ double t29281 = ({ Value t29280 = element(Q5_17197, ((g_17250 * W_2_17251) + b_17248)); (num(t29280) - num(element(Q5_17197, ((e_17249 * W_2_17251) + b_17248)))); }); (t29281 - num(element(Q5_17197, ((g_17250 * W_2_17251) + a3_17247)))); }); add(Value(t29282), element(Q5_17197, ((e_17249 * W_2_17251) + a3_17247))); })) / ((b_17248 - a3_17247) * (g_17250 - e_17249)));
}
// Y 54708
Value f1878(Value u_18263, Value y_18256, Value y2_18259) { Globals& G = *now_; 
return ({ const Value t31088[] = {y_18256, y2_18259, u_18263}; call(G.mix3_225, undefined, t31088, uint32_t(3)); });
}
// function 55304
Value w1933(const Call& c) { (void)c;   const Value M7_18552 = c.fn->held_()[0]; const Value f3_18640 = c.fn->held_()[1];  Value q2_18641 = c[0]; Value i_18642 = c[1]; 
return ({ const bool t31706 = less(i_18642, M7_18552, 2); !t31706 ? Value(t31706) : ({ const Value t31705[] = {q2_18641}; call(f3_18640, undefined, t31705, uint32_t(1)); }); });
}
// function 57125
Value w2033(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19399 = c.fn->held_()[0];  Value q2_19401 = c[0]; 
return ({ const Value t33023 = ({ const Value t33020 = G.DOGGY_1928; ({ const Value t33021[] = {get(q2_19401, NM(64), SITE(21355))}; invoke(t33020, NM(57), SITE(21356), t33021, uint32_t(1)); }); }); !truthy(t33023) ? t33023 : Value((std::fabs(({ Value t33022 = get(q2_19401, NM(77), SITE(21357)); (num(t33022) - num(get(get(l_19399, NM(613), SITE(21358)), NM(77), SITE(21359)))); })) < 130.0)); });
}
// J5 58243
double f2071(Value q2_20013, Value world_19414, double n3_19936) { Globals& G = *now_; 
return ((num(({ const Value t35130[] = {get(world_19414, NM(131), SITE(22740)), Value((1745.0 + n3_19936)), q2_20013}; call(G.hash_228, undefined, t35130, uint32_t(3)); })) - 0.5) * 9.0);
}
// ragged 58248
Value f2074(Value j_20020, double u_20021, double k2_20022, Value R4_19946, Box* land2_19430, double n3_19936, Box* f3_19433, double i0_19939, Value way3_19990, double dx_19938, double M_2_20000, Value world_19414, Box* bot_19446, Value z_19937, Value from3_19945, Value x02_19941, Box* SP_19514, Box* PX_19448, Value z2_19953, Value Y2_19942, Box* PY_19449, Value R22_19955, double dx2_19954, double G17_19997, Box* carX_19443, Box* s2_19435, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
const Value t35146 = listOf(f2073(j_20020, u_20021, i0_19939, dx_19938, way3_19990, from3_19945, world_19414, n3_19936, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R4_19946, land2_19430, f3_19433, z_19937, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442)); Value x_20023 = element(t35146, 0.0); Value y_20024 = element(t35146, 1.0);
if (!truthy(k2_20022)) {
return listed({x_20023, y_20024});
}
double H6_20025 = ({ double t35150 = (num(({ Value t35149 = get(R4_19946, NM(197), SITE(22744)); element(t35149, ({ const Value t35147 = land2_19430->v; ({ const Value t35148[] = {Value(n3_19936), f3_19433->v, add(Value(i0_19939), j_20020)}; invoke(t35147, NM(1404), SITE(22745), t35148, uint32_t(3)); }); })); })) * num(way3_19990)); (t35150 + ((num(add(Value(i0_19939), j_20020)) * dx_19938) * 0.4)); });
return listed({add(x_20023, Value(({ double t35154 = ((num(way3_19990) * M_2_20000) * k2_20022); (t35154 * Jmax(0.0, ({ double t35153 = (1.3 + (1.8 * num(({ const Value t35151[] = {get(world_19414, NM(131), SITE(22746)), Value((1750.0 + n3_19936)), Value((H6_20025 / 2.3))}; call(G.noise_229, undefined, t35151, uint32_t(3)); })))); (t35153 + (1.5 * (num(({ const Value t35152[] = {get(world_19414, NM(131), SITE(22747)), Value((1751.0 + n3_19936)), Value(Jround((H6_20025 / 0.9)))}; call(G.hash_228, undefined, t35152, uint32_t(3)); })) - 0.5))); }))); }))), add(y_20024, Value((((u_20021 < 1.0) || less(y_20024, bot_19446->v, 1)) ? 0.0 : ({ double t35161 = (M_2_20000 * num(({ const Value t35155[] = {({ const Value t35156 = land2_19430->v; ({ const Value t35157[] = {Value((num(add(Value(i0_19939), j_20020)) * dx_19938)), z_19937}; invoke(t35156, NM(321), SITE(22748), t35157, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_227, undefined, t35155, uint32_t(3)); }))); (t35161 * (({ double t35160 = (1.1 * num(({ const Value t35158[] = {get(world_19414, NM(131), SITE(22749)), Value((1757.0 + n3_19936)), Value(((num(add(Value(i0_19939), j_20020)) * dx_19938) / 7.0))}; call(G.noise_229, undefined, t35158, uint32_t(3)); }))); (t35160 + (2.4 * num(({ const Value t35159[] = {get(world_19414, NM(131), SITE(22750)), Value((1758.0 + n3_19936)), Value(((num(add(Value(i0_19939), j_20020)) * dx_19938) / 2.6))}; call(G.noise_229, undefined, t35159, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// function 58785
Value w2129(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35979 = c2_19412->v; invoke(t35979, NM(176), SITE(23168), nullptr, uint32_t(0)); });
}
// box_ 59221
Value f2172(Value x_20720, Value yy_20721, Value ww_20722, Value hh_20723, Box* c2_19412, Box* X_20698, double m3_20697, Box* y_20699) { 
return ({ const Value t37269 = c2_19412->v; ({ const Value t37270[] = {({ Value t37271 = X_20698->v; add(t37271, Value((num(x_20720) * m3_20697))); }), Value(({ Value t37272 = y_20699->v; (num(t37272) - (num(add(yy_20721, hh_20723)) * m3_20697)); })), Value((num(ww_20722) * m3_20697)), Value((num(hh_20723) * m3_20697))}; invoke(t37269, NM(229), SITE(23936), t37270, uint32_t(4)); }); });
}
Value w2172(const Call& c) { (void)c; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_20698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_20697 = num(c.fn->held_()[2]); Box* y_20699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2172(c[0], c[1], c[2], c[3], c2_19412, X_20698, m3_20697, y_20699)); }
// lum2 60762
Value f2267(Value X_21420, Box* L3_19469, Value hot4_21409) { Globals& G = *now_; 
return ({ const Value t38960[] = {Value(({ double t38962 = (0.55 + (0.45 * (1.0 - num(get(L3_19469->v, NM(341), SITE(24930)))))); (t38962 + (0.45 * num(({ const Value t38961[] = {X_21420}; call(hot4_21409, undefined, t38961, uint32_t(1)); })))); }))}; call(G.clamp4_224, undefined, t38960, uint32_t(1)); });
}
// function 61006
Value w2281(const Call& c) { (void)c;   Box* o_21533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21534 = c.fn->held_()[1]; const Value H6_21535 = c.fn->held_()[2]; const Value beam2_21536 = c.fn->held_()[3]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19414 = c.fn->held_()[6]; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19415 = c.fn->held_()[25]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_19413 = c.fn->held_()[32]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2282(o_21533->v, z_21534, H6_21535, beam2_21536, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, c2_19412, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519);
}
// get 57275
Value w2350(const Call& c) { (void)c;   const Value q2_21899 = c.fn->held_()[0]; const Value v2_21900 = c.fn->held_()[1];   
Value w2_21901 = ({ const Value t40011 = ({ const Value t40009 = ({ const Value t40007 = ({ const Value t40005 = get(construct(global(NM(1516), SITE(25541)), nullptr, uint32_t(0)), NM(1517), SITE(25542)); ({ const Value t40006[] = {TX(1912)}; invoke(t40005, NM(20), SITE(25543), t40006, uint32_t(1)); }); }); ({ const Value t40008[] = {Value(2.0), Value(4.0)}; invoke(t40007, NM(226), SITE(25544), t40008, uint32_t(2)); }); }); ({ const Value t40010[] = {Value(function(w2351, "", 1, {}, 2))}; invoke(t40009, NM(16), SITE(25545), t40010, uint32_t(1)); }); }); ({ const Value t40012[] = {TX(1913)}; invoke(t40011, NM(17), SITE(25546), t40012, uint32_t(1)); }); });
(void)({ Value t40016 = global(NM(1514), SITE(25548)); Value t40017 = add(add(q2_21899, TX(220)), w2_21901); ({ const Value t40015 = add(({ const Value t40014 = ({ Value t40013 = global(NM(1514), SITE(25547)); element(t40013, add(add(q2_21899, TX(220)), w2_21901)); }); truthy(t40014) ? t40014 : Value(0.0); }), Value(1.0)); put(t40016, t40017, t40015); t40015; }); });
return v2_21900;
}
// X 61620
Value f2441(Value s2_22417, Value x_22363, double a2_22368, Value b_22369, Value w_22365) { 
return add(x_22363, Value((({ double t40750 = (num(s2_22417) - a2_22368); (t40750 / (num(b_22369) - a2_22368)); }) * num(w_22365))));
}
// chimney2 64842
Value f2502(Value K_22689, Value x_22690, Value y_22691, double w_22692, double h4_22693, Value o_22694) { Globals& G = *now_; 
const Value t41286 = K_22689; needObject(t41286); Value c2_22695 = get(t41286, NM(154), SITE(26479)); Value L3_22696 = get(t41286, NM(186), SITE(26480)); Value css12_22697 = get(t41286, NM(248), SITE(26481)); Value mixc17_22698 = get(t41286, NM(249), SITE(26482)); Value l_22700 = ({ Value t41287 = G.PROFILE_2106; element(t41287, get(o_22694, NM(56), SITE(26483))); }); Value z_22701 = get(o_22694, NM(133), SITE(26484)); Value d_22702 = get(o_22694, NM(277), SITE(26485)); Value face5_22703 = get(o_22694, NM(674), SITE(26486)); Value glowK_22705 = get(o_22694, NM(329), SITE(26487)); Value Q5_22708 = ({ const Value t41288 = l_22700; ({ const Value t41289[] = {Value(function(w2507, "", 2, {x_22690, Value(w_22692), y_22691, Value(h4_22693), o_22694}, 2))}; invoke(t41288, NM(16), SITE(26488), t41289, uint32_t(1)); }); });

(void)({ const Value t41290 = c2_22695; invoke(t41290, NM(31), SITE(26489), nullptr, uint32_t(0)); });
(void)f2508(c2_22695, Q5_22708, o_22694, y_22691);
(void)({ const Value t41292 = ({ const Value t41291[] = {f2505(face5_22703, mixc17_22698, L3_22696, glowK_22705, K_22689, z_22701)}; call(css12_22697, undefined, t41291, uint32_t(1)); }); set(c2_22695, NM(25), t41292, SITE(26490)); t41292; });
(void)({ const Value t41293 = c2_22695; invoke(t41293, NM(176), SITE(26491), nullptr, uint32_t(0)); });
(void)({ const Value t41294 = c2_22695; invoke(t41294, NM(305), SITE(26492), nullptr, uint32_t(0)); });
Value X02_22710 = element(element(Q5_22708, 0.0), 0.0); double W9_22711 = (num(element(({ const Value t41295 = Q5_22708; ({ const Value t41296[] = {Value((-1.0))}; invoke(t41295, NM(53), SITE(26493), t41296, uint32_t(1)); }); }), 0.0)) - num(X02_22710)); double foot8_22712 = (equal(get(o_22694, NM(56), SITE(26494)), TX(1930)) ? 0.48 : 0.44);
(void)({ const Value t41298 = ({ const Value t41297[] = {f2505(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_22698, L3_22696, glowK_22705, K_22689, z_22701)}; call(css12_22697, undefined, t41297, uint32_t(1)); }); set(c2_22695, NM(25), t41298, SITE(26495)); t41298; });
(void)({ const Value t41299 = c2_22695; invoke(t41299, NM(174), SITE(26496), nullptr, uint32_t(0)); });
(void)({ const Value t41300 = c2_22695; ({ const Value t41301[] = {X02_22710, add(y_22691, Value(6.0))}; invoke(t41300, NM(181), SITE(26497), t41301, uint32_t(2)); }); });
(void)({ const Value t41302 = c2_22695; ({ const Value t41303[] = {X02_22710, Value((num(y_22691) - ((h4_22693 * foot8_22712) * 0.9)))}; invoke(t41302, NM(180), SITE(26498), t41303, uint32_t(2)); }); });
double n3_22713 = 14.0;
{ double i_22729 = 0.0;
for (; (i_22729 <= n3_22713); (i_22729 = (i_22729 + 1.0))) {
(void)({ const Value t41305 = c2_22695; ({ const Value t41306[] = {add(X02_22710, Value(((W9_22711 * i_22729) / n3_22713))), Value((num(y_22691) - (h4_22693 * ((foot8_22712 - 0.03) + (0.07 * num(({ const Value t41307[] = {get(o_22694, NM(131), SITE(26499)), Value((60.0 + i_22729))}; call(G.hash_228, undefined, t41307, uint32_t(2)); })))))))}; invoke(t41305, NM(180), SITE(26500), t41306, uint32_t(2)); }); });
} }
(void)({ const Value t41308 = c2_22695; ({ const Value t41309[] = {add(X02_22710, Value(W9_22711)), add(y_22691, Value(6.0))}; invoke(t41308, NM(180), SITE(26501), t41309, uint32_t(2)); }); });
(void)({ const Value t41310 = c2_22695; invoke(t41310, NM(176), SITE(26502), nullptr, uint32_t(0)); });
(void)({ const Value t41311 = c2_22695; invoke(t41311, NM(174), SITE(26503), nullptr, uint32_t(0)); });
{ double i_22730 = 0.0;
for (; (i_22730 < 4.0); (i_22730 = (i_22730 + 1.0))) {
{
double b_22731 = (foot8_22712 * ({ double t41313 = (0.2 + (0.2 * i_22730)); (t41313 + (0.06 * num(f2503((70.0 + i_22730), o_22694)))); }));
(void)({ const Value t41314 = c2_22695; ({ const Value t41315[] = {X02_22710, Value((num(y_22691) - (h4_22693 * b_22731)))}; invoke(t41314, NM(181), SITE(26504), t41315, uint32_t(2)); }); });
{ double e_22732 = 1.0;
for (; (e_22732 <= 9.0); (e_22732 = (e_22732 + 1.0))) {
(void)({ const Value t41317 = c2_22695; ({ const Value t41318[] = {add(X02_22710, Value(((W9_22711 * e_22732) / 9.0))), Value((num(y_22691) - (h4_22693 * (b_22731 + (0.016 * (num(({ const Value t41319[] = {get(o_22694, NM(131), SITE(26505)), Value((80.0 + i_22730)), Value(e_22732)}; call(G.hash_228, undefined, t41319, uint32_t(3)); })) - 0.5))))))}; invoke(t41317, NM(180), SITE(26506), t41318, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41321 = ({ const Value t41320[] = {f2505(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_22698, L3_22696, glowK_22705, K_22689, z_22701), Value(0.55)}; call(css12_22697, undefined, t41320, uint32_t(2)); }); set(c2_22695, NM(173), t41321, SITE(26507)); t41321; });
(void)({ const double t41322 = Jmax(0.7, (h4_22693 * 0.016)); set(c2_22695, NM(177), Value(t41322), SITE(26508)); t41322; });
(void)({ const Value t41323 = c2_22695; invoke(t41323, NM(178), SITE(26509), nullptr, uint32_t(0)); });
(void)({ const Value t41324 = c2_22695; invoke(t41324, NM(174), SITE(26510), nullptr, uint32_t(0)); });
{ double i_22733 = 0.0;
for (; (i_22733 < 3.0); (i_22733 = (i_22733 + 1.0))) {
(void)({ const Value t41326 = c2_22695; ({ const Value t41327[] = {X02_22710, Value((num(y_22691) - (h4_22693 * ({ double t41328 = (0.6 + (0.13 * i_22733)); (t41328 + (0.05 * num(f2503((90.0 + i_22733), o_22694)))); })))), Value(W9_22711), Value(Jmax(0.6, (h4_22693 * 0.018)))}; invoke(t41326, NM(229), SITE(26511), t41327, uint32_t(4)); }); });
} }
(void)({ const Value t41329 = c2_22695; ({ const Value t41330[] = {X02_22710, Value((num(y_22691) - (h4_22693 * 1.02))), Value(W9_22711), Value((h4_22693 * 0.075))}; invoke(t41329, NM(229), SITE(26512), t41330, uint32_t(4)); }); });
(void)({ const Value t41332 = ({ const Value t41331[] = {f2505(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_22698, L3_22696, glowK_22705, K_22689, z_22701), Value(0.5)}; call(css12_22697, undefined, t41331, uint32_t(2)); }); set(c2_22695, NM(25), t41332, SITE(26513)); t41332; });
(void)({ const Value t41333 = c2_22695; invoke(t41333, NM(176), SITE(26514), nullptr, uint32_t(0)); });
Value shade8_22714 = f2505(({ const Value t41334[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face5_22703, Value(0.18)}; call(mixc17_22698, undefined, t41334, uint32_t(3)); }), mixc17_22698, L3_22696, glowK_22705, K_22689, z_22701); double hard_22715 = ({ double t41336 = ({ double t41335 = (0.24 + (0.66 * num(get(L3_22696, NM(277), SITE(26515))))); (t41335 * (0.3 + (0.7 * num(get(L3_22696, NM(278), SITE(26516)))))); }); double t41337 = (0.7 * num(glowK_22705)); Jmax(Jmax(t41336, t41337), (0.5 * num(get(L3_22696, NM(278), SITE(26517))))); });
(void)({ const Value t41338 = c2_22695; invoke(t41338, NM(174), SITE(26518), nullptr, uint32_t(0)); });
double cx_22716 = (num(x_22690) - ({ double t41339 = (num(d_22702) * w_22692); (t41339 * (0.02 + (0.06 * num(f2503(5.0, o_22694))))); })); double side7_22717 = (-num(d_22702));
(void)({ const Value t41340 = c2_22695; ({ const Value t41341[] = {Value((cx_22716 + ((side7_22717 * w_22692) * 0.04))), Value((num(y_22691) - (h4_22693 * 1.1)))}; invoke(t41340, NM(181), SITE(26519), t41341, uint32_t(2)); }); });
(void)({ const Value t41342 = c2_22695; ({ const Value t41343[] = {Value(cx_22716), Value((num(y_22691) - (h4_22693 * 0.8)))}; invoke(t41342, NM(180), SITE(26520), t41343, uint32_t(2)); }); });
(void)({ const Value t41344 = c2_22695; ({ const Value t41345[] = {Value((cx_22716 + ((side7_22717 * w_22692) * 0.05))), Value((num(y_22691) - (h4_22693 * 0.62)))}; invoke(t41344, NM(180), SITE(26521), t41345, uint32_t(2)); }); });
(void)({ const Value t41346 = c2_22695; ({ const Value t41347[] = {Value((cx_22716 - ((side7_22717 * w_22692) * 0.02))), Value((num(y_22691) - (h4_22693 * foot8_22712)))}; invoke(t41346, NM(180), SITE(26522), t41347, uint32_t(2)); }); });
(void)({ const Value t41348 = c2_22695; ({ const Value t41349[] = {Value((cx_22716 + ((side7_22717 * w_22692) * 0.12))), Value((num(y_22691) - ((h4_22693 * foot8_22712) * 0.55)))}; invoke(t41348, NM(180), SITE(26523), t41349, uint32_t(2)); }); });
(void)({ const Value t41350 = c2_22695; ({ const Value t41351[] = {Value((cx_22716 + ((side7_22717 * w_22692) * 0.06))), add(y_22691, Value(6.0))}; invoke(t41350, NM(180), SITE(26524), t41351, uint32_t(2)); }); });
(void)({ const Value t41352 = c2_22695; ({ const Value t41353[] = {Value((cx_22716 + ((side7_22717 * w_22692) * 1.2))), add(y_22691, Value(6.0))}; invoke(t41352, NM(180), SITE(26525), t41353, uint32_t(2)); }); });
(void)({ const Value t41354 = c2_22695; ({ const Value t41355[] = {Value((cx_22716 + ((side7_22717 * w_22692) * 1.2))), Value((num(y_22691) - (h4_22693 * 1.1)))}; invoke(t41354, NM(180), SITE(26526), t41355, uint32_t(2)); }); });
(void)({ const Value t41356 = c2_22695; invoke(t41356, NM(179), SITE(26527), nullptr, uint32_t(0)); });
(void)({ const Value t41358 = ({ const Value t41357[] = {shade8_22714, Value((0.72 * hard_22715))}; call(css12_22697, undefined, t41357, uint32_t(2)); }); set(c2_22695, NM(25), t41358, SITE(26528)); t41358; });
(void)({ const Value t41359 = c2_22695; invoke(t41359, NM(176), SITE(26529), nullptr, uint32_t(0)); });
(void)({ const Value t41360 = c2_22695; invoke(t41360, NM(174), SITE(26530), nullptr, uint32_t(0)); });
double m3_22718 = Jround(num(({ const Value t41361[] = {Value((w_22692 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_224, undefined, t41361, uint32_t(3)); })));
{ double i_22734 = 0.0;
for (; (i_22734 < m3_22718); (i_22734 = (i_22734 + 1.0))) {
{
double a2_22735 = (((({ double t41363 = (i_22734 + 0.2); (t41363 + (0.6 * num(f2503((100.0 + i_22734), o_22694)))); }) / m3_22718) * 1.8) - 0.9); Value xx_22736 = add(x_22690, Value(((a2_22735 * w_22692) * 0.5))); double y02_22737 = (num(y_22691) - (h4_22693 * (0.97 - (0.06 * num(f2503((130.0 + i_22734), o_22694)))))); double y12_22738 = (num(y_22691) - (h4_22693 * ((foot8_22712 + 0.02) + (0.12 * num(f2503((150.0 + i_22734), o_22694)))))); double t_22739 = Jmax(0.7, (w_22692 * (0.006 + (0.014 * num(f2503((170.0 + i_22734), o_22694))))));
(void)({ const Value t41364 = c2_22695; ({ const Value t41365[] = {xx_22736, Value(y02_22737)}; invoke(t41364, NM(181), SITE(26531), t41365, uint32_t(2)); }); });
(void)({ const Value t41366 = c2_22695; ({ const Value t41367[] = {add(xx_22736, Value((side7_22717 * t_22739))), Value((y02_22737 + 2.0))}; invoke(t41366, NM(180), SITE(26532), t41367, uint32_t(2)); }); });
(void)({ const Value t41368 = c2_22695; ({ const Value t41369[] = {add(xx_22736, Value(((side7_22717 * t_22739) * 1.4))), Value(y12_22738)}; invoke(t41368, NM(180), SITE(26533), t41369, uint32_t(2)); }); });
(void)({ const Value t41370 = c2_22695; ({ const Value t41371[] = {xx_22736, Value((y12_22738 + (h4_22693 * 0.03)))}; invoke(t41370, NM(180), SITE(26534), t41371, uint32_t(2)); }); });
(void)({ const Value t41372 = c2_22695; invoke(t41372, NM(179), SITE(26535), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41374 = ({ const Value t41373[] = {shade8_22714, Value(((0.6 * hard_22715) + 0.12))}; call(css12_22697, undefined, t41373, uint32_t(2)); }); set(c2_22695, NM(25), t41374, SITE(26536)); t41374; });
(void)({ const Value t41375 = c2_22695; invoke(t41375, NM(176), SITE(26537), nullptr, uint32_t(0)); });
(void)({ const Value t41376 = c2_22695; invoke(t41376, NM(174), SITE(26538), nullptr, uint32_t(0)); });
{ double i_22740 = 0.0;
for (; (i_22740 < 7.0); (i_22740 = (i_22740 + 1.0))) {
{
double a2_22741 = ((-1.0) + ((2.0 * num(({ double t41378 = i_22740; add(Value(t41378), f2503((190.0 + i_22740), o_22694)); }))) / 7.0)); Value xx_22742 = add(x_22690, Value(((a2_22741 * w_22692) * 0.5))); double y02_22743 = (num(y_22691) - ((h4_22693 * foot8_22712) * (1.0 - (0.5 * std::fabs(a2_22741)))));
(void)({ const Value t41379 = c2_22695; ({ const Value t41380[] = {xx_22742, Value(y02_22743)}; invoke(t41379, NM(181), SITE(26539), t41380, uint32_t(2)); }); });
(void)({ const Value t41381 = c2_22695; ({ const Value t41382[] = {add(xx_22742, Value(((a2_22741 * w_22692) * 0.09))), Value((y02_22743 + (h4_22693 * 0.14)))}; invoke(t41381, NM(180), SITE(26540), t41382, uint32_t(2)); }); });
(void)({ const Value t41383 = c2_22695; ({ const Value t41384[] = {add(add(xx_22742, Value(((a2_22741 * w_22692) * 0.2))), Value(2.0)), Value((y02_22743 + (h4_22693 * 0.34)))}; invoke(t41383, NM(180), SITE(26541), t41384, uint32_t(2)); }); });
(void)({ const Value t41385 = c2_22695; ({ const Value t41386[] = {add(xx_22742, Value(((a2_22741 * w_22692) * 0.1))), Value((y02_22743 + (h4_22693 * 0.2)))}; invoke(t41385, NM(180), SITE(26542), t41386, uint32_t(2)); }); });
(void)({ const Value t41387 = c2_22695; invoke(t41387, NM(179), SITE(26543), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41389 = ({ const Value t41388[] = {shade8_22714, Value((0.42 * hard_22715))}; call(css12_22697, undefined, t41388, uint32_t(2)); }); set(c2_22695, NM(25), t41389, SITE(26544)); t41389; });
(void)({ const Value t41390 = c2_22695; invoke(t41390, NM(176), SITE(26545), nullptr, uint32_t(0)); });
if (truthy(({ const bool t41391 = less(get(K_22689, NM(347), SITE(26546)), Value(0.15), 1); t41391 ? Value(t41391) : get(o_22694, NM(258), SITE(26547)); }))) {
{
(void)({ const Value t41392 = c2_22695; invoke(t41392, NM(174), SITE(26548), nullptr, uint32_t(0)); });
{ double i_22744 = 0.0;
for (; (i_22744 < 9.0); (i_22744 = (i_22744 + 1.0))) {
{
Value xx_22745 = add(X02_22710, Value(((W9_22711 * num(({ double t41394 = i_22744; add(Value(t41394), f2503((210.0 + i_22744), o_22694)); }))) / 9.0)));
(void)({ const Value t41395 = c2_22695; ({ const Value t41396[] = {xx_22745, Value((num(y_22691) - (h4_22693 * (foot8_22712 * num(f2503((220.0 + i_22744), o_22694)))))), Value((W9_22711 * 0.09)), Value(1.0)}; invoke(t41395, NM(229), SITE(26549), t41396, uint32_t(4)); }); });
}
} }
(void)({ const Value t41397 = c2_22695; ({ const Value t41398[] = {X02_22710, Value((num(y_22691) - (h4_22693 * 1.02))), Value(W9_22711), Value((h4_22693 * 0.05))}; invoke(t41397, NM(229), SITE(26550), t41398, uint32_t(4)); }); });
(void)({ const Value t41401 = ({ const Value t41399[] = {({ const Value t41400[] = {get(L3_22696, NM(78), SITE(26551)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_22696, NM(278), SITE(26552))))))}; call(mixc17_22698, undefined, t41400, uint32_t(3)); }), Value(0.85)}; call(css12_22697, undefined, t41399, uint32_t(2)); }); set(c2_22695, NM(25), t41401, SITE(26553)); t41401; });
(void)({ const Value t41402 = c2_22695; invoke(t41402, NM(176), SITE(26554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41403 = c2_22695; invoke(t41403, NM(38), SITE(26555), nullptr, uint32_t(0)); });
(void)f2508(c2_22695, Q5_22708, o_22694, y_22691);
(void)({ const Value t41408 = ({ const Value t41404[] = {({ const Value t41405[] = {get(K_22689, NM(48), SITE(26556)), get(L3_22696, NM(289), SITE(26557)), Value(((num(({ const Value t41406 = K_22689; ({ const Value t41407[] = {z_22701}; invoke(t41406, NM(307), SITE(26558), t41407, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_22698, undefined, t41405, uint32_t(3)); }), Value(0.7)}; call(css12_22697, undefined, t41404, uint32_t(2)); }); set(c2_22695, NM(173), t41408, SITE(26559)); t41408; });
(void)({ const double t41409 = 0.9; set(c2_22695, NM(177), Value(t41409), SITE(26560)); t41409; });
(void)({ const Value t41410 = c2_22695; invoke(t41410, NM(178), SITE(26561), nullptr, uint32_t(0)); });
return undefined;
}
// fronts4 66164
Value f2544(Value K_23000) { Globals& G = *now_; 
const Value t41881 = K_23000; needObject(t41881); Value c2_23001 = get(t41881, NM(154), SITE(26856)); Value world_23002 = get(t41881, NM(144), SITE(26857)); Value right_23003 = get(t41881, NM(315), SITE(26858)); Value box10_23004 = get(t41881, NM(107), SITE(26859)); Value PX_23005 = get(t41881, NM(311), SITE(26860)); Value PY_23006 = get(t41881, NM(312), SITE(26861)); Value f3_23007 = get(t41881, NM(196), SITE(26862)); Value dz_23008 = get(t41881, NM(300), SITE(26863)); Value L3_23009 = get(t41881, NM(186), SITE(26864)); Value s2_23010 = get(t41881, NM(77), SITE(26865)); Value around2_23011 = get(t41881, NM(212), SITE(26866)); Value clearOf_23012 = get(t41881, NM(320), SITE(26867)); double z_23013 = 60.0; double m3_23014 = (num(f3_23007) / num(add(Value(z_23013), dz_23008))); double G17_23015 = 15.5; double a2_23016 = std::floor(((num(s2_23010) - ((({ Value t41883 = ({ const Value t41882[] = {s2_23010, Value(z_23013)}; call(PX_23005, undefined, t41882, uint32_t(2)); }); (num(t41883) - num(get(box10_23004, NM(7), SITE(26868)))); }) + 90.0) / m3_23014)) / G17_23015)); double b_23017 = std::ceil((num(add(s2_23010, Value((((num(right_23003) - num(({ const Value t41884[] = {s2_23010, Value(z_23013)}; call(PX_23005, undefined, t41884, uint32_t(2)); }))) + 20.0) / m3_23014)))) / G17_23015)); Value mat5_23018 = ({ const Value t41885[] = {K_23000}; call(G.near5_2079, undefined, t41885, uint32_t(1)); }); Value ink_23019 = ({ const Value t41886 = K_23000; ({ const Value t41887[] = {get(K_23000, NM(48), SITE(26869)), Value(0.75)}; invoke(t41886, NM(248), SITE(26870), t41887, uint32_t(2)); }); });
(void)({ const double t41888 = 1.0; set(c2_23001, NM(177), Value(t41888), SITE(26871)); t41888; });
(void)({ const Value t41889 = ink_23019; set(c2_23001, NM(173), t41889, SITE(26872)); t41889; });
{ Box* i_23020 = box(Value(a2_23016));
for (bool t41890 = false;; t41890 = true) { if (t41890) { i_23020 = box(i_23020->v); (i_23020->v = Value((num(i_23020->v) + 1.0)));
 } if (!less(i_23020->v, Value(b_23017), 2)) break;
{
double X_23021 = (num(i_23020->v) * G17_23015); Value t_23023 = ({ const Value t41891[] = {K_23000, Value(X_23021)}; call(G.homeAt_338, undefined, t41891, uint32_t(2)); });
if (truthy(({ const bool t41897 = ((!truthy(t_23023) || (less(f2545(Value(0.0), world_23002, i_23020), Value(0.84), 1) && ({ Value t41893 = i_23020->v; !equal(t41893, element(({ const Value t41892[] = {world_23002, t_23023, Value(G17_23015), Value(1.0), Value(1.0)}; call(G.once_396, undefined, t41892, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t41894[] = {Value((X_23021 + 8.0)), Value(26.0)}; call(clearOf_23012, undefined, t41894, uint32_t(2)); }))); t41897 ? Value(t41897) : ({ const Value t41895 = around2_23011; ({ const Value t41896[] = {Value(function(w2546, "", 1, {Value(X_23021)}, 2))}; invoke(t41895, NM(55), SITE(26873), t41896, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_23024 = element(({ const Value t41898[] = {world_23002, t_23023, Value(G17_23015), Value(1.0), Value(1.0)}; call(G.once_396, undefined, t41898, uint32_t(5)); }), 0.0);
Value q2_23025 = ({ const Value t41899[] = {get(world_23002, NM(131), SITE(26874)), i_23020->v}; call(G.plot_2131, undefined, t41899, uint32_t(2)); });
(void)({ Value t41905 = ({ const Value t41900[] = {K_23000, ({ const Value t41901[] = {Value(X_23021), Value(z_23013)}; call(PX_23005, undefined, t41901, uint32_t(2)); }), add(({ const Value t41902[] = {({ const Value t41903 = world_23002; ({ const Value t41904[] = {Value((X_23021 + 7.0))}; invoke(t41903, NM(40), SITE(26875), t41904, uint32_t(1)); }); }), Value(z_23013)}; call(PY_23006, undefined, t41902, uint32_t(2)); }), Value(2.0)), Value(m3_23014), ink_23019}; call(G.pen4_2081, undefined, t41900, uint32_t(5)); }); Value t41906 = Value(function(w2547, "", 1, {Value(reinterpret_cast<uint64_t>(i_23020), 0), chapel_23024, q2_23025, world_23002}, 2)); f2548(K_23000, t41905, t41906, mat5_23018, num(i_23020->v)); });
}
} }
return undefined;
}
Value w2544(const Call& c) { (void)c;  return Value(f2544(c[0])); }
// function 66170
Value w2546(const Call& c) { Globals& G = *now_; (void)c;   const double X_23021 = num(c.fn->held_()[0]);  Value q3_23027 = c[0]; 
return Value((((equal(get(q3_23027, NM(56), SITE(26877)), TX(194)) && less(get(q3_23027, NM(133), SITE(26878)), Value(90.0), 0)) && ((X_23021 + 14.0) > ({ Value t41910 = get(q3_23027, NM(77), SITE(26879)); (num(t41910) - num(element(({ const Value t41909 = ({ Value t41908 = G.WIDE5_2127; element(t41908, get(q3_23027, NM(110), SITE(26880))); }); truthy(t41909) ? t41909 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_23021), ({ Value t41913 = get(q3_23027, NM(77), SITE(26881)); add(t41913, element(({ const Value t41912 = ({ Value t41911 = G.WIDE5_2127; element(t41911, get(q3_23027, NM(110), SITE(26882))); }); truthy(t41912) ? t41912 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// foot8 66962
Value f2600(Value K2_23459, Value P16_23460, Value glow_2_23461, Value k_23420, Value W9_23418, Value H6_23419, Value tops2_23428) { Globals& G = *now_; 
if (equal(k_23420, Value(6.0))) {
for (Walk t42797(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t42797.next();) { const Value t42798 = listOf(t42797.now()); Value a2_23462 = element(t42798, 0.0); Value h4_23463 = element(t42798, 1.0);
{
double w_23464 = 0.32; double d_23465 = ((w_23464 * 0.3) * num(W9_23418));
(void)({ const Value t42799[] = {K2_23459, P16_23460, listed({listed({Value((num(W9_23418) * num(a2_23462))), Value(0.0)}), listed({Value((num(W9_23418) * num(a2_23462))), Value(((num(H6_23419) * num(h4_23463)) - d_23465))}), listed({Value((num(W9_23418) * num(add(a2_23462, Value((w_23464 * 0.2)))))), Value((num(H6_23419) * num(h4_23463)))}), listed({Value((num(W9_23418) * num(add(a2_23462, Value((w_23464 * 0.8)))))), Value((num(H6_23419) * num(h4_23463)))}), listed({Value((num(W9_23418) * num(add(a2_23462, Value(w_23464))))), Value(((num(H6_23419) * num(h4_23463)) - d_23465))}), listed({Value((num(W9_23418) * num(add(a2_23462, Value(w_23464))))), Value(0.0)})}), glow_2_23461, Value(0.42)}; call(G.LIT3_2171, undefined, t42799, uint32_t(5)); });
}
}
} else {
(void)({ const Value t42800[] = {K2_23459, P16_23460, ({ Arr* t42801 = array(3); t42801->push(listed({Value(0.0), Value(0.0)})); spread(t42801, ({ const Value t42802 = tops2_23428; ({ const Value t42803[] = {Value(function(w2601, "", 1, {W9_23418, H6_23419}, 2))}; invoke(t42802, NM(16), SITE(27372), t42803, uint32_t(1)); }); })); t42801->push(listed({W9_23418, Value(0.0)})); Value{t42801}; }), glow_2_23461, Value(0.42)}; call(G.LIT3_2171, undefined, t42800, uint32_t(5)); });
}
return undefined;
}
// win3 72578
Value f2703(double a2_24082, double n3_24083, Value K_24067, Value P15_24068, Value x_24071, Value mat5_24069, Value s2_24070, Value lit7_24076) { Globals& G = *now_; 
(void)({ const Value t44282[] = {K_24067, P15_24068, add(x_24071, Value(a2_24082)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t44283[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_24069, undefined, t44283, uint32_t(1)); }), Value(((num(s2_24070) * 3.0) + n3_24083)), lit7_24076, ({ const Value t44284[] = {P15_24068}; call(G.all2_2347, undefined, t44284, uint32_t(1)); })}; call(G.window2_2338, undefined, t44282, uint32_t(10)); });
if (truthy(({ const Value t44285[] = {P15_24068}; call(G.all2_2347, undefined, t44285, uint32_t(1)); }))) {
(void)({ const Value t44286 = P15_24068; ({ const Value t44287[] = {listed({listed({listed({add(add(x_24071, Value(a2_24082)), Value(0.55)), Value(1.0)}), listed({add(add(x_24071, Value(a2_24082)), Value(0.55)), Value(1.95)})})}), ({ const Value t44288 = K_24067; ({ const Value t44289[] = {G.BLACK9_2342, Value(0.4)}; invoke(t44288, NM(248), SITE(28282), t44289, uint32_t(2)); }); }), Value(0.6)}; invoke(t44286, NM(261), SITE(28283), t44287, uint32_t(3)); }); });
}
return undefined;
}
// path4 76054
Value f2837(Value c2_25074, Value top3_25087, Value y12_25090) { 
(void)({ const Value t46347 = c2_25074; invoke(t46347, NM(174), SITE(29572), nullptr, uint32_t(0)); });
(void)({ const Value t46348 = c2_25074; ({ const Value t46349[] = {element(element(top3_25087, 0.0), 0.0), y12_25090}; invoke(t46348, NM(181), SITE(29573), t46349, uint32_t(2)); }); });
for (Walk t46350(top3_25087); t46350.next();) { const Value t46351 = listOf(t46350.now()); Value x_25103 = element(t46351, 0.0); Value y_25104 = element(t46351, 1.0);
(void)({ const Value t46352 = c2_25074; ({ const Value t46353[] = {x_25103, y_25104}; invoke(t46352, NM(180), SITE(29574), t46353, uint32_t(2)); }); });
}
(void)({ const Value t46354 = c2_25074; ({ const Value t46355[] = {element(({ const Value t46356 = top3_25087; ({ const Value t46357[] = {Value((-1.0))}; invoke(t46356, NM(53), SITE(29575), t46357, uint32_t(1)); }); }), 0.0), y12_25090}; invoke(t46354, NM(180), SITE(29576), t46355, uint32_t(2)); }); });
(void)({ const Value t46358 = c2_25074; invoke(t46358, NM(179), SITE(29577), nullptr, uint32_t(0)); });
return undefined;
}
// function 76070
Value w2838(const Call& c) { (void)c;   const Value c2_25074 = c.fn->held_()[0];  const Value t46359 = listOf(c[0]); Value x_25105 = element(t46359, 0.0); Value y_25106 = element(t46359, 1.0); Value e_25107 = c[1]; 
return ({ const Value t46360 = c2_25074; const Value t46361 = element(t46360, (truthy(e_25107) ? TX(106) : TX(107))); ({ const Value t46362[] = {x_25105, y_25106}; call(t46361, t46360, t46362, uint32_t(2)); }); });
}
// oldstreet 78513
Value f2916(Value K_25834) { Globals& G = *now_; 
const Value t47987 = K_25834; needObject(t47987); Value world_25835 = get(t47987, NM(144), SITE(30477)); Value right_25836 = get(t47987, NM(315), SITE(30478)); Value box10_25837 = get(t47987, NM(107), SITE(30479)); Value PX_25838 = get(t47987, NM(311), SITE(30480)); Value PY_25839 = get(t47987, NM(312), SITE(30481)); Value f3_25840 = get(t47987, NM(196), SITE(30482)); Value dz_25841 = get(t47987, NM(300), SITE(30483)); Value s2_25842 = get(t47987, NM(77), SITE(30484)); Value around2_25843 = get(t47987, NM(212), SITE(30485)); Value clearOf_25844 = get(t47987, NM(320), SITE(30486)); Value c2_25845 = get(t47987, NM(154), SITE(30487)); double z_25846 = 60.0; double m3_25847 = (num(f3_25840) / num(add(Value(z_25846), dz_25841))); double G17_25848 = 6.4; double a2_25849 = std::floor(((num(s2_25842) - ((({ Value t47989 = ({ const Value t47988[] = {s2_25842, Value(z_25846)}; call(PX_25838, undefined, t47988, uint32_t(2)); }); (num(t47989) - num(get(box10_25837, NM(7), SITE(30488)))); }) + 40.0) / m3_25847)) / G17_25848)); double b_25850 = std::ceil((num(add(s2_25842, Value((((num(right_25836) - num(({ const Value t47990[] = {s2_25842, Value(z_25846)}; call(PX_25838, undefined, t47990, uint32_t(2)); }))) + 40.0) / m3_25847)))) / G17_25848)); Value mat5_25851 = ({ const Value t47991[] = {K_25834}; call(G.near6_2426, undefined, t47991, uint32_t(1)); }); Value ink_25852 = ({ const Value t47992 = K_25834; ({ const Value t47993[] = {get(K_25834, NM(48), SITE(30489)), Value(0.7)}; invoke(t47992, NM(248), SITE(30490), t47993, uint32_t(2)); }); }); Value wide4_25853 = made(SHAPE(472), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t47994 = 0.9; set(c2_25845, NM(177), Value(t47994), SITE(30491)); t47994; });

{ Box* i_25857 = box(Value(a2_25849));
for (bool t47995 = false;; t47995 = true) { if (t47995) { i_25857 = box(i_25857->v); (i_25857->v = Value((num(i_25857->v) + 1.0)));
 } if (!less(i_25857->v, Value(b_25850), 2)) break;
{
double X_25858 = (num(i_25857->v) * G17_25848); Value r_25859 = Value(function(w2918, "r", 1, {world_25835, Value(reinterpret_cast<uint64_t>(i_25857), 0)}, 2));
if (truthy(({ const bool t47999 = (!truthy(f2917(X_25858, K_25834)) || !truthy(({ const Value t47996[] = {Value((X_25858 + 3.0)), Value(24.0)}; call(clearOf_25844, undefined, t47996, uint32_t(2)); }))); t47999 ? Value(t47999) : ({ const Value t47997 = around2_25843; ({ const Value t47998[] = {Value(function(w2919, "", 1, {Value(X_25858), wide4_25853}, 2))}; invoke(t47997, NM(55), SITE(30492), t47998, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_25860 = ({ const Value t48000[] = {K_25834, ({ const Value t48001[] = {Value(X_25858), Value(z_25846)}; call(PX_25838, undefined, t48001, uint32_t(2)); }), add(({ const Value t48002[] = {({ const Value t48003 = world_25835; ({ const Value t48004[] = {Value((X_25858 + 3.2))}; invoke(t48003, NM(40), SITE(30493), t48004, uint32_t(1)); }); }), Value(z_25846)}; call(PY_25839, undefined, t48002, uint32_t(2)); }), Value(2.0)), Value(m3_25847), ink_25852}; call(G.pen5_2429, undefined, t48000, uint32_t(5)); });
if (less(f2918(Value(0.0), world_25835, i_25857), Value(0.93), 1)) {
{
(void)({ const Value t48005[] = {K_25834, P15_25860, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_25857->v)) & i32(63.0))), mat5_25851}; call(G.bougain_2523, undefined, t48005, uint32_t(8)); });
continue;
}
}
(void)f2911(K_25834, P15_25860, r_25859, mat5_25851, num(i_25857->v), G17_25848, X_25858);
}
} }
double L0_25855 = 21.0;
{ double i_25863 = std::floor(((num(get(K_25834, NM(142), SITE(30494))) - 30.0) / L0_25855));
for (; ({ double t48007 = i_25863; (t48007 <= std::ceil((num(add(get(K_25834, NM(143), SITE(30495)), Value(30.0))) / L0_25855))); }); (i_25863 = (i_25863 + 1.0))) {
{
double X_25864 = (i_25863 * L0_25855);
if ((((!truthy(f2917(X_25864, K_25834)) || !truthy(f2917((X_25864 + L0_25855), K_25834))) || !truthy(({ const Value t48008[] = {Value((X_25864 + (L0_25855 / 2.0))), Value(30.0)}; call(clearOf_25844, undefined, t48008, uint32_t(2)); }))) || less(({ const Value t48009[] = {get(world_25835, NM(131), SITE(30496)), Value(2440.0), Value(i_25863)}; call(G.hash_228, undefined, t48009, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_25865 = 56.0; double M7_25866 = (num(f3_25840) / num(add(Value(zz_25865), dz_25841))); Value P15_25867 = ({ const Value t48010[] = {K_25834, ({ const Value t48011[] = {Value(X_25864), Value(zz_25865)}; call(PX_25838, undefined, t48011, uint32_t(2)); }), ({ const Value t48012[] = {({ const Value t48013 = world_25835; ({ const Value t48014[] = {Value(X_25864)}; invoke(t48013, NM(40), SITE(30497), t48014, uint32_t(1)); }); }), Value(zz_25865)}; call(PY_25839, undefined, t48012, uint32_t(2)); }), Value(M7_25866), ink_25852}; call(G.pen5_2429, undefined, t48010, uint32_t(5)); }); double y12_25868 = (({ Value t48021 = ({ const Value t48015[] = {({ const Value t48016 = world_25835; ({ const Value t48017[] = {Value(X_25864)}; invoke(t48016, NM(40), SITE(30498), t48017, uint32_t(1)); }); }), Value(zz_25865)}; call(PY_25839, undefined, t48015, uint32_t(2)); }); (num(t48021) - num(({ const Value t48018[] = {({ const Value t48019 = world_25835; ({ const Value t48020[] = {Value((X_25864 + L0_25855))}; invoke(t48019, NM(40), SITE(30499), t48020, uint32_t(1)); }); }), Value(zz_25865)}; call(PY_25839, undefined, t48018, uint32_t(2)); }))); }) / M7_25866); Value l_25869 = Value(array());
{ double e_25870 = 0.0;
for (; (e_25870 <= 10.0); (e_25870 = (e_25870 + 1.0))) {
(void)({ const Value t48023 = l_25869; ({ const Value t48024[] = {listed({Value(((L0_25855 * e_25870) / 10.0)), Value(({ double t48025 = (4.7 + ((y12_25868 * e_25870) / 10.0)); (t48025 - (1.1 * std::sin(((e_25870 / 10.0) * M_PI)))); }))})}; invoke(t48023, NM(2), SITE(30500), t48024, uint32_t(1)); }); });
} }
(void)({ const Value t48026 = P15_25867; ({ const Value t48027[] = {listed({l_25869}), ink_25852, Value(0.8)}; invoke(t48026, NM(261), SITE(30501), t48027, uint32_t(3)); }); });
(void)({ const Value t48028 = P15_25867; ({ const Value t48029[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t48030[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_25851, undefined, t48030, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_25866)))}; invoke(t48028, NM(261), SITE(30502), t48029, uint32_t(3)); }); });
if ((!truthy(f2917((X_25864 + (2.0 * L0_25855)), K_25834)) || less(({ const Value t48031[] = {get(world_25835, NM(131), SITE(30503)), Value(2440.0), Value((i_25863 + 1.0))}; call(G.hash_228, undefined, t48031, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t48032 = P15_25867; ({ const Value t48033[] = {listed({listed({listed({Value(L0_25855), Value(y12_25868)}), listed({Value(L0_25855), Value((4.8 + y12_25868))})})}), ({ const Value t48034[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_25851, undefined, t48034, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_25866)))}; invoke(t48032, NM(261), SITE(30504), t48033, uint32_t(3)); }); });
}
{ double e_25871 = 1.0;
for (; (e_25871 < 10.0); (e_25871 = (e_25871 + 1.0))) {
(void)({ const Value t48036[] = {K_25834, P15_25867, element(element(l_25869, e_25871), 0.0), Value((num(element(element(l_25869, e_25871), 1.0)) - 0.38)), ({ Value t48039 = G.NEON3_2424; element(t48039, ({ Value t48038 = G.SILK_2522; element(t48038, Jmod(double(i32(({ double t48037 = (i_25863 * 3.0); (t48037 + e_25871); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2524, undefined, t48036, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 91610
Value w3147(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_27922 = c.fn->held_()[0];  Value B13_27930 = c[0]; 
return ({ const Value t52585 = G.TOWER2_2894; const Value t52586 = element(t52585, get(D10_27922, NM(56), SITE(33120))); ({ const Value t52587[] = {B13_27930, get(D10_27922, NM(4), SITE(33121)), get(D10_27922, NM(197), SITE(33122)), get(D10_27922, NM(1623), SITE(33123))}; call(t52586, t52585, t52587, uint32_t(4)); }); });
}
// function 92933
Value w3297(const Call& c) { (void)c;   const double X_28878 = num(c.fn->held_()[0]);  Value h4_28879 = c[0]; 
return Value(((X_28878 > (num(get(h4_28879, NM(120), SITE(34542))) - 1.0)) && less(Value(X_28878), add(get(h4_28879, NM(121), SITE(34543)), Value(1.0)), 0)));
}
// function 93220
Value w3335(const Call& c) { (void)c;     Value q2_29088 = c[0]; 
return q2_29088;
}
// function 94380
Value w3406(const Call& c) { (void)c;     Value v_29719 = c[0]; 
return Value((num(v_29719) * 0.8));
}
// function 95215
Value w3418(const Call& c) { (void)c;   const double N8_29777 = num(c.fn->held_()[0]); const Value a2_29771 = c.fn->held_()[1]; const Value b_29772 = c.fn->held_()[2]; const double H6_29776 = num(c.fn->held_()[3]);  Value __29780 = c[0]; Value q2_29781 = c[1]; 
double u_29782 = (num(q2_29781) / (N8_29777 - 1.0));
return listed({Value(({ double t56914 = (num(a2_29771) - 0.35); (t56914 + (((num(b_29772) - num(a2_29771)) + 0.7) * u_29782)); })), Value(((H6_29776 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_29782) - 1.0)), 3.0))))});
}
// e 95428
Value f3434(double q2_29932, double X_29924, double m3_29919, Value Y_29880, Value N8_29876, Value dx_29878, Value i0_29875) { 
return add(f3432((X_29924 + (q2_29932 / m3_29919)), Y_29880, N8_29876, dx_29878, i0_29875), Value(0.5));
}
// function 95655
Value w3454(const Call& c) { (void)c;   const Value x_30071 = c.fn->held_()[0]; const Value R4_30072 = c.fn->held_()[1]; const Value h4_30078 = c.fn->held_()[2];  Value __30085 = c[0]; Value i_30086 = c[1]; 
double a2_30087 = (M_PI * (1.0 - (num(i_30086) / 24.0)));
return listed({add(x_30071, Value((std::cos(a2_30087) * num(R4_30072)))), Value(((std::sin(a2_30087) * num(R4_30072)) * num(h4_30078)))});
}
// function 98071
Value w3577(const Call& c) { (void)c;   const Value a2_31004 = c.fn->held_()[0]; const Value w_31005 = c.fn->held_()[1]; const double g_31014 = num(c.fn->held_()[2]);  Value __31022 = c[0]; Value e_31023 = c[1]; 
return listed({listed({({ Value t59577 = add(a2_31004, Value(1.0)); add(t59577, Value(({ double t59576 = (num(e_31023) * (num(w_31005) - 2.0)); (t59576 / Jround((num(w_31005) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t59579 = add(a2_31004, Value(1.0)); add(t59579, Value(({ double t59578 = (num(e_31023) * (num(w_31005) - 2.0)); (t59578 / Jround((num(w_31005) / 3.0))); }))); }), Value((g_31014 - 1.0))})});
}
// function 98414
Value w3615(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31219 = c.fn->held_()[0];  Value X_31256 = c[0]; 
return ({ const Value t60261[] = {K_31219, X_31256}; call(G.lookAt2_3216, undefined, t60261, uint32_t(2)); });
}
// traincar 98458
Value f3617(Value K_31275, Value x_31276, Value y_31277, double m3_31278, Value q2_31279, Value dir_31280, double end_31281, double e_31282, Value o_31283) { Globals& G = *now_; if (missing(o_31283)) o_31283 = Value(object()); 
const Value t60265 = K_31275; needObject(t60265); Value c2_31284 = get(t60265, NM(154), SITE(37590)); Value L3_31285 = get(t60265, NM(186), SITE(37591)); Value css12_31286 = get(t60265, NM(248), SITE(37592)); Value P15_31287 = ({ const Value t60266[] = {K_31275, x_31276, y_31277, Value(m3_31278), ({ const Value t60267[] = {get(K_31275, NM(48), SITE(37593)), Value(0.55)}; call(css12_31286, undefined, t60267, uint32_t(2)); })}; call(G.pen6_3150, undefined, t60266, uint32_t(5)); }); Value f3_31288 = ({ const Value t60268[] = {K_31275}; call(G.near6_2426, undefined, t60268, uint32_t(1)); }); double h4_31289 = 3.62; double w_31290 = 9.85;
(void)({ const Value t60269 = P15_31287; ({ const Value t60270[] = {Value((-w_31290)), Value(0.55), Value((2.0 * w_31290)), Value((h4_31289 - 0.75)), ({ const Value t60271[] = {({ const Value t60272 = get(o_31283, NM(6), SITE(37594)); truthy(t60272) ? t60272 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_31288, undefined, t60271, uint32_t(1)); })}; invoke(t60269, NM(107), SITE(37595), t60270, uint32_t(5)); }); });
(void)({ const Value t60273 = P15_31287; ({ const Value t60274[] = {Value((-w_31290)), Value(((h4_31289 - 0.75) + 0.5)), Value((2.0 * w_31290)), Value(0.28), ({ const Value t60275[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_31288, undefined, t60275, uint32_t(1)); }), Value(false)}; invoke(t60273, NM(107), SITE(37596), t60274, uint32_t(6)); }); });
if (!equal(get(o_31283, NM(595), SITE(37597)), Value(false))) {
(void)({ const Value t60276 = P15_31287; ({ const Value t60277[] = {Value((-w_31290)), Value(2.95), Value((2.0 * w_31290)), Value(0.34), ({ const Value t60278[] = {q2_31279}; call(f3_31288, undefined, t60278, uint32_t(1)); }), Value(false)}; invoke(t60276, NM(107), SITE(37598), t60277, uint32_t(6)); }); });
}
(void)({ const Value t60279 = P15_31287; ({ const Value t60280[] = {Value(((-w_31290) + 0.5)), Value(0.1), Value(((2.0 * w_31290) - 1.0)), Value(0.5), ({ const Value t60281[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_31288, undefined, t60281, uint32_t(1)); }), Value(false)}; invoke(t60279, NM(107), SITE(37599), t60280, uint32_t(6)); }); });
Value g_31291 = ({ const Value t60282[] = {({ const Value t60283 = K_31275; ({ const Value t60284[] = {({ const Value t60285 = L3_31285; ({ const Value t60286[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t60285, NM(282), SITE(37600), t60286, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t60287[] = {K_31275}; call(G.eve3_3159, undefined, t60287, uint32_t(1)); }))))}; invoke(t60283, NM(249), SITE(37601), t60284, uint32_t(3)); }); })}; call(css12_31286, undefined, t60282, uint32_t(1)); });
(void)({ const Value t60288 = c2_31284; invoke(t60288, NM(174), SITE(37602), nullptr, uint32_t(0)); });
{ double j_31292 = 0.0;
for (; (j_31292 < 4.0); (j_31292 = (j_31292 + 1.0))) {
{
double a2_31293 = (((-w_31290) + 1.6) + (j_31292 * 4.95));
(void)({ const Value t60290 = c2_31284; ({ const Value t60291[] = {({ const Value t60292 = P15_31287; ({ const Value t60293[] = {Value((a2_31293 + 1.9))}; invoke(t60292, NM(108), SITE(37603), t60293, uint32_t(1)); }); }), ({ const Value t60294 = P15_31287; ({ const Value t60295[] = {Value(2.72)}; invoke(t60294, NM(256), SITE(37604), t60295, uint32_t(1)); }); }), Value((2.0 * m3_31278)), Value((1.05 * m3_31278))}; invoke(t60290, NM(229), SITE(37605), t60291, uint32_t(4)); }); });
}
} }
(void)({ const Value t60296 = g_31291; set(c2_31284, NM(25), t60296, SITE(37606)); t60296; });
(void)({ const Value t60297 = c2_31284; invoke(t60297, NM(176), SITE(37607), nullptr, uint32_t(0)); });
(void)({ const Value t60298 = c2_31284; invoke(t60298, NM(174), SITE(37608), nullptr, uint32_t(0)); });
{ double j_31294 = 0.0;
for (; (j_31294 < 4.0); (j_31294 = (j_31294 + 1.0))) {
{
double a2_31295 = (((-w_31290) + 1.5) + (j_31294 * 4.95));
(void)({ const Value t60300 = c2_31284; ({ const Value t60301[] = {({ const Value t60302 = P15_31287; ({ const Value t60303[] = {Value(a2_31295)}; invoke(t60302, NM(108), SITE(37609), t60303, uint32_t(1)); }); }), ({ const Value t60304 = P15_31287; ({ const Value t60305[] = {Value(2.75)}; invoke(t60304, NM(256), SITE(37610), t60305, uint32_t(1)); }); }), Value((0.62 * m3_31278)), Value((1.1 * m3_31278))}; invoke(t60300, NM(229), SITE(37611), t60301, uint32_t(4)); }); });
(void)({ const Value t60306 = c2_31284; ({ const Value t60307[] = {({ const Value t60308 = P15_31287; ({ const Value t60309[] = {Value((a2_31295 + 0.7))}; invoke(t60308, NM(108), SITE(37612), t60309, uint32_t(1)); }); }), ({ const Value t60310 = P15_31287; ({ const Value t60311[] = {Value(2.75)}; invoke(t60310, NM(256), SITE(37613), t60311, uint32_t(1)); }); }), Value((0.62 * m3_31278)), Value((1.1 * m3_31278))}; invoke(t60306, NM(229), SITE(37614), t60307, uint32_t(4)); }); });
}
} }
(void)({ const Value t60312 = c2_31284; invoke(t60312, NM(176), SITE(37615), nullptr, uint32_t(0)); });
if ((m3_31278 > 4.0)) {
{
Value l_31296 = Value(array());
{ double j_31297 = 0.0;
for (; (j_31297 < 4.0); (j_31297 = (j_31297 + 1.0))) {
{
double a2_31298 = (((-w_31290) + 1.42) + (j_31297 * 4.95));
(void)({ const Value t60314 = P15_31287; ({ const Value t60315[] = {Value(a2_31298), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_31283, NM(595), SITE(37616)), Value(false)) ? ({ const Value t60316[] = {q2_31279}; call(f3_31288, undefined, t60316, uint32_t(1)); }) : TX(1496))}; invoke(t60314, NM(107), SITE(37617), t60315, uint32_t(5)); }); });
if (!equal(get(o_31283, NM(595), SITE(37618)), Value(false))) {
(void)({ const Value t60317 = P15_31287; ({ const Value t60318[] = {Value(a2_31298), Value(0.7), Value(1.48), Value(0.85), ({ const Value t60319[] = {q2_31279}; call(f3_31288, undefined, t60319, uint32_t(1)); }), Value(false)}; invoke(t60317, NM(107), SITE(37619), t60318, uint32_t(6)); }); });
}
(void)({ const Value t60320 = l_31296; ({ const Value t60321[] = {listed({listed({Value((a2_31298 + 0.74)), Value(0.7)}), listed({Value((a2_31298 + 0.74)), Value(2.9)})})}; invoke(t60320, NM(2), SITE(37620), t60321, uint32_t(1)); }); });
}
} }
(void)({ const Value t60322 = P15_31287; ({ const Value t60323[] = {l_31296, ({ const Value t60324[] = {get(K_31275, NM(48), SITE(37621)), Value(0.4)}; call(css12_31286, undefined, t60324, uint32_t(2)); }), Value(0.7)}; invoke(t60322, NM(261), SITE(37622), t60323, uint32_t(3)); }); });
}
}
if (truthy(end_31281)) {
{
double d_31299 = (end_31281 * num(dir_31280));
(void)({ const Value t60325 = P15_31287; ({ const Value t60326[] = {listed({listed({Value((d_31299 * w_31290)), Value(0.5)}), listed({Value((d_31299 * (w_31290 + 0.1))), Value((h4_31289 - 0.3))}), listed({Value((d_31299 * (w_31290 - 1.0))), Value((h4_31289 - 0.3))}), listed({Value((d_31299 * (w_31290 - 1.0))), Value(0.5)})}), ({ const Value t60327[] = {q2_31279}; call(f3_31288, undefined, t60327, uint32_t(1)); })}; invoke(t60325, NM(260), SITE(37623), t60326, uint32_t(2)); }); });
(void)({ const Value t60328 = P15_31287; ({ const Value t60329[] = {listed({listed({Value((d_31299 * (w_31290 + 0.08))), Value(1.6)}), listed({Value((d_31299 * (w_31290 + 0.08))), Value(3.0)}), listed({Value((d_31299 * (w_31290 - 0.8))), Value(3.0)}), listed({Value((d_31299 * (w_31290 - 0.8))), Value(1.6)})}), ({ const Value t60330[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_31288, undefined, t60330, uint32_t(1)); })}; invoke(t60328, NM(260), SITE(37624), t60329, uint32_t(2)); }); });
if (less(({ const Value t60331[] = {K_31275}; call(G.eve3_3159, undefined, t60331, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t60332[] = {K_31275, ({ const Value t60333 = P15_31287; ({ const Value t60334[] = {Value((d_31299 * w_31290))}; invoke(t60333, NM(108), SITE(37625), t60334, uint32_t(1)); }); }), ({ const Value t60335 = P15_31287; ({ const Value t60336[] = {Value(1.2)}; invoke(t60335, NM(256), SITE(37626), t60336, uint32_t(1)); }); }), Value((((end_31281 > 0.0) ? 5.0 : 2.0) * m3_31278)), ((end_31281 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED16_3143), Value((0.7 * num(({ const Value t60337[] = {K_31275}; call(G.eve3_3159, undefined, t60337, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t60332, uint32_t(6)); });
}
}
}
if ((Jmod(e_31282, 3.0) == 1.0)) {
(void)({ const Value t60338 = P15_31287; ({ const Value t60339[] = {listed({listed({listed({Value((-1.4)), Value(h4_31289)}), listed({Value(0.0), Value((h4_31289 + 1.3))}), listed({Value(1.4), Value(h4_31289)})}), listed({listed({Value((-0.9)), Value((h4_31289 + 1.3))}), listed({Value(0.9), Value((h4_31289 + 1.3))})})}), ({ const Value t60340[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_31288, undefined, t60340, uint32_t(1)); }), Value(1.2)}; invoke(t60338, NM(261), SITE(37627), t60339, uint32_t(3)); }); });
}
return undefined;
}
// X 99706
double f3724(double u_32104, double a2_32087, Value L__32095, Value w_32091) { Globals& G = *now_; 
return ((a2_32087 + 0.15) + ({ double t62672 = (num(L__32095) * u_32104); (t62672 * num(({ const Value t62671[] = {Value(0.42), Value(1.0), w_32091}; call(G.mix3_225, undefined, t62671, uint32_t(3)); }))); }));
}
// walls 103549
Value f3751(Value c2_32341, double W9_32342, double H6_32343, double k_32344, double k2_32345, Value m3_32346, double ox_32347, double oy_32348) { 
Value d_32349 = get(({ const Value t63224 = c2_32341; ({ const Value t63225[] = {Value(0.0), Value(0.0), Value(W9_32342), Value(H6_32343)}; invoke(t63224, NM(1070), SITE(39076), t63225, uint32_t(4)); }); }), NM(659), SITE(39077)); double step4_32350 = Jmax(1.0, Jround(((k_32344 * num(m3_32346)) * 0.5))); double foot8_32351 = std::floor(Jmin((H6_32343 - 1.0), Jround((oy_32348 * k2_32345)))); Value top3_32352 = Value(array()); Value out10_32353 = Value(array());
{ double x_32359 = 0.0;
for (; (x_32359 < W9_32342); (void)(x_32359 = (x_32359 + step4_32350))) {
{
double y_32360 = 0.0;
while (((y_32360 < foot8_32351) && less(element(d_32349, ((({ double t63227 = (y_32360 * W9_32342); (t63227 + x_32359); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_32360 = (y_32360 + 1.0));
}
double full_32361 = 0.0;
{ double e_32363 = y_32360;
for (; (e_32363 < foot8_32351); (void)(e_32363 = (e_32363 + 4.0))) {
if (less(element(d_32349, ((({ double t63229 = (e_32363 * W9_32342); (t63229 + x_32359); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_32361 = (full_32361 + 1.0));
}
} }
bool solid3_32362 = ({ double t63230 = (full_32361 * 4.0); (t63230 > ((foot8_32351 - y_32360) * 0.8)); });
(void)({ const Value t63231 = top3_32352; ({ const Value t63232[] = {Value((solid3_32362 ? (((foot8_32351 - y_32360) / k2_32345) / num(m3_32346)) : 0.0))}; invoke(t63231, NM(2), SITE(39078), t63232, uint32_t(1)); }); });
}
} }
Value raw_32354 = ({ const Value t63233 = top3_32352; invoke(t63233, NM(226), SITE(39079), nullptr, uint32_t(0)); }); double n3_32355 = Jmax(2.0, Jround((((2.6 * k_32344) * num(m3_32346)) / step4_32350))); Value low9_32356 = ({ const Value t63234 = top3_32352; ({ const Value t63235[] = {Value(function(w3752, "", 2, {Value(n3_32355), top3_32352}, 2))}; invoke(t63234, NM(16), SITE(39080), t63235, uint32_t(1)); }); });
{ double i_32368 = 0.0;
for (; ({ double t63237 = i_32368; less(Value(t63237), lengthOf(top3_32352, SITE(39081)), 0); }); (i_32368 = (i_32368 + 1.0))) {
{
double v_32369 = 0.0;
{ double e_32370 = Jmax(0.0, ((i_32368 - n3_32355) + 1.0));
for (; ({ double t63239 = e_32370; (t63239 <= i_32368); }); (e_32370 = (e_32370 + 1.0))) {
(void)(v_32369 = ({ double t63240 = v_32369; Jmax(t63240, num(element(low9_32356, e_32370))); }));
} }
(void)({ double t63242 = i_32368; ({ const double t63241 = v_32369; put(top3_32352, Value(t63242), Value(t63241)); t63241; }); });
}
} }
Value thin2_32357 = Value(array());
{ double i_32371 = 0.0;
for (; ({ double t63244 = i_32371; less(Value(t63244), lengthOf(raw_32354, SITE(39082)), 0); }); (i_32371 = (i_32371 + 1.0))) {
if ((less(element(raw_32354, i_32371), Value(3.5), 1) && less(element(top3_32352, i_32371), Value(2.0), 0))) {
{
double e_32372 = i_32371;
while (((({ double t63245 = (e_32372 + 1.0); less(Value(t63245), lengthOf(raw_32354, SITE(39083)), 0); }) && less(element(raw_32354, (e_32372 + 1.0)), Value(3.5), 1)) && less(element(top3_32352, (e_32372 + 1.0)), Value(2.0), 0))) {
(e_32372 = (e_32372 + 1.0));
}
(void)({ const Value t63246 = thin2_32357; ({ const Value t63247[] = {listed({Value(((((((({ double t63248 = i_32371; (t63248 + e_32372); }) + 1.0) / 2.0) * step4_32350) / k_32344) - ox_32347) / num(m3_32346))), ({ const Value t63249 = global(NM(14), SITE(39084)); ({ Arr* t63250 = array(1); spread(t63250, ({ const Value t63251 = raw_32354; ({ const Value t63252[] = {Value(i_32371), Value((e_32372 + 1.0))}; invoke(t63251, NM(226), SITE(39085), t63252, uint32_t(2)); }); })); const Value t63250r = invoke(t63249, NM(303), SITE(39086), t63250->a, uint32_t(t63250->n)); keep(t63250); t63250r; }); })})}; invoke(t63246, NM(2), SITE(39087), t63247, uint32_t(1)); }); });
(void)(i_32371 = e_32372);
}
}
} }
(void)({ const Value t63254 = made(SHAPE(591), {Value(((-ox_32347) / num(m3_32346))), Value(((step4_32350 / k_32344) / num(m3_32346))), ({ const Value t63253 = top3_32352; invoke(t63253, NM(226), SITE(39088), nullptr, uint32_t(0)); }), thin2_32357}); set(out10_32353, NM(420), t63254, SITE(39089)); t63254; });

{ double i_32387 = 1.0;
for (; ({ double t63256 = i_32387; less(Value(t63256), lengthOf(top3_32352, SITE(39090)), 0); }); (i_32387 = (i_32387 + 1.0))) {
for (Walk t63257(listed({Value(1.0), Value((-1.0))})); t63257.next();) { Value s2_32388 = t63257.now();
{
Value a2_32389 = (less(s2_32388, Value(0.0), 1) ? element(top3_32352, (i_32387 - 1.0)) : element(top3_32352, i_32387)); Value b_32390 = (less(s2_32388, Value(0.0), 1) ? element(top3_32352, i_32387) : element(top3_32352, (i_32387 - 1.0)));
if ((((num(b_32390) - num(a2_32389)) < 1.6) || less(b_32390, Value(2.5), 0))) {
continue;
}
double x_32391 = Jmin((W9_32342 - 1.0), Jmax(0.0, ((less(s2_32388, Value(0.0), 1) ? (i_32387 + 1.0) : (i_32387 - 2.0)) * step4_32350)));
Value up6_32392 = f3753(x_32391, s2_32388, 3.4, (num(b_32390) * 0.85), k_32344, m3_32346, k2_32345, foot8_32351, W9_32342, d_32349);
if (truthy(f3754(up6_32392))) {
continue;
}
Value l0_32394 = f3753(x_32391, s2_32388, 0.7, 2.5, k_32344, m3_32346, k2_32345, foot8_32351, W9_32342, d_32349); Value low10_32396 = (truthy(({ const bool t63266 = !truthy(up6_32392); t63266 ? Value(t63266) : ({ const Value t63265 = ({ const Value t63259 = l0_32394; !truthy(t63259) ? t63259 : Value(({ Value t63258 = f3755(l0_32394); less(t63258, add(f3755(up6_32392), Value(20.0)), 1); })); }); !truthy(t63265) ? t63265 : Value((({ Value t63264 = ({ const Value t63260 = global(NM(14), SITE(39091)); ({ Arr* t63261 = array(1); spread(t63261, l0_32394); const Value t63261r = invoke(t63260, NM(303), SITE(39092), t63261->a, uint32_t(t63261->n)); keep(t63261); t63261r; }); }); (num(t63264) - num(({ const Value t63262 = global(NM(14), SITE(39093)); ({ Arr* t63263 = array(1); spread(t63263, l0_32394); const Value t63263r = invoke(t63262, NM(302), SITE(39094), t63263->a, uint32_t(t63263->n)); keep(t63263); t63263r; }); }))); }) < 90.0)); }); })) ? l0_32394 : up6_32392);
if (truthy(low10_32396)) {
(void)({ const Value t63267 = out10_32353; ({ const Value t63268[] = {listed({Value(((((i_32387 * step4_32350) / k_32344) - ox_32347) / num(m3_32346))), b_32390, ({ const Value t63269 = up6_32392; truthy(t63269) ? t63269 : low10_32396; }), s2_32388, low10_32396})}; invoke(t63267, NM(2), SITE(39095), t63268, uint32_t(1)); }); });
}
}
}
} }
return out10_32353;
}
// function 104575
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   const Value K_33551 = c.fn->held_()[0]; const Value sc_33548 = c.fn->held_()[1];  Value e_33579 = c[0]; 
Value c2_33580 = get(get(e_33579, NM(1016), SITE(40378)), NM(877), SITE(40379));
if (!truthy(c2_33580)) {
{
for (Walk t65225(K_33551); t65225.next();) { Value k_33581 = t65225.now();
if (truthy(get(k_33581, NM(877), SITE(40380)))) {
{
(void)(c2_33580 = get(k_33581, NM(877), SITE(40381)));
break;
}
}
}
}
}
return ({ const Value t65226[] = {({ const Value t65227 = sc_33548; ({ const Value t65228[] = {c2_33580, Value(0.5)}; invoke(t65227, NM(296), SITE(40382), t65228, uint32_t(2)); }); }), get(get(e_33579, NM(1016), SITE(40383)), NM(576), SITE(40384))}; call(G.dim3_3450, undefined, t65226, uint32_t(2)); });
}
// function 106054
Value w4038(const Call& c) { Globals& G = *now_; (void)c;     Value q2_34399 = c[0]; 
return ({ const Value t66895[] = {q2_34399}; call(G.niche_328, undefined, t66895, uint32_t(1)); });
}
// glow4 106117
double f4048(double o_34473, double h4_34474, Value s2_34475, Value t_34349, Value rowsOf2_34380) { Globals& G = *now_; 
double ds_34476 = std::fabs(({ double t66927 = ({ double t66926 = ({ double t66925 = ({ double t66924 = (num(s2_34475) - num(get(t_34349, NM(77), SITE(41400)))); Jmod(t66924, G.LAMPS2_327); }); (t66925 + (G.LAMPS2_327 * 1.5)); }); Jmod(t66926, G.LAMPS2_327); }); (t66927 - (G.LAMPS2_327 / 2.0)); }));
double g_34477 = 0.0;
for (Walk t66928(rowsOf2_34380); t66928.next();) { Value r_34478 = t66928.now();
(void)(g_34477 = ({ double t66929 = g_34477; (t66929 + (1.0 / (1.0 + (((Jpow((o_34473 - num(r_34478)), 2.0) + Jpow((h4_34474 - 5.2), 2.0)) + (ds_34476 * ds_34476)) / 3.2)))); }));
}
return g_34477;
}
// X 106407
double f4076(double y_34763, double lean5_34735, double hip_34732) { 
return ((lean5_34735 * (y_34763 - hip_34732)) / 0.8);
}
// function 111798
Value w4302(const Call& c) { (void)c;     Value a2_36332 = c[0]; Value b_36333 = c[1]; 
return Value(({ Value t69776 = element(a2_36332, 0.0); (num(t69776) - num(element(b_36333, 0.0))); }));
}
// H6 112285
Value f4377(Value x_36791, double b_36792, Value ground5_36768, Value off3_36767, Value sg_36771, Value M7_36772, Value cols2_36773, Value sc_36763, Value out10_36765) { 
Value p_36793 = f4375(x_36791, cols2_36773, sc_36763, M7_36772, sg_36771, out10_36765);
return ({ const Value t70399[] = {p_36793, ({ Value t70401 = ({ const Value t70400[] = {p_36793}; call(off3_36767, undefined, t70400, uint32_t(1)); }); add(t70401, Value((num(sg_36771) * b_36792))); }), Value((num(M7_36772) - (num(sg_36771) * num(x_36791))))}; call(ground5_36768, undefined, t70399, uint32_t(3)); });
}
// yard 112331
Value f4384(Value sc_36819, Value i_36820, Value out10_36821, Value mid5_36822, Value off3_36823, double sg_36824, Value doors4_36825, Value walk6_36826) { Globals& G = *now_; 
Value f3_36827 = get(i_36820, NM(398), SITE(43874)); Value cols2_36828 = construct(global(NM(412), SITE(43875)), nullptr, uint32_t(0)); Value at15_36830 = Value(function(w4386, "at15", 2, {off3_36823, cols2_36828, sc_36819, mid5_36822, Value(sg_36824), out10_36821}, 2));
(void)f4355(f3_36827);
Value lots_36832 = construct(global(NM(412), SITE(43876)), nullptr, uint32_t(0));
for (Walk t70429(get(f3_36827, NM(198), SITE(43877))); t70429.next();) { Value s2_36844 = t70429.now();
if (!truthy(get(s2_36844, NM(900), SITE(43878)))) {
{
Value e_36845 = ({ const Value t70430 = lots_36832; ({ const Value t70431[] = {get(s2_36844, NM(1782), SITE(43879))}; invoke(t70430, NM(191), SITE(43880), t70431, uint32_t(1)); }); });
if (!truthy(e_36845)) {
(void)({ const Value t70432 = lots_36832; ({ const Value t70433[] = {get(s2_36844, NM(1782), SITE(43881)), (e_36845 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t70432, NM(194), SITE(43882), t70433, uint32_t(2)); }); });
}
(void)({ Value t70436 = e_36845; ({ const double t70435 = ({ Value t70434 = element(e_36845, 0.0); Jmin(num(t70434), num(get(s2_36844, NM(237), SITE(43883)))); }); put(t70436, Value(0.0), Value(t70435)); t70435; }); });
(void)({ Value t70439 = e_36845; ({ const double t70438 = ({ Value t70437 = element(e_36845, 1.0); Jmax(num(t70437), num(get(s2_36844, NM(238), SITE(43884)))); }); put(t70439, Value(1.0), Value(t70438)); t70438; }); });
for (Walk t70440(listed({Value(0.0), Value(0.5), Value(1.0)})); t70440.next();) { Value u_36846 = t70440.now();
for (Walk t70441(listed({Value(0.0), Value(0.5), Value(1.0)})); t70441.next();) { Value v_36847 = t70441.now();
{
Value x_36848 = ({ const Value t70442[] = {get(s2_36844, NM(237), SITE(43885)), get(s2_36844, NM(238), SITE(43886)), u_36846}; call(G.mix3_225, undefined, t70442, uint32_t(3)); }); Value b_36849 = ({ Value t70443 = get(s2_36844, NM(121), SITE(43887)); add(t70443, Value((num(get(s2_36844, NM(887), SITE(43888))) * num(v_36847)))); }); Value p_36850 = f4385(x_36848, cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821);
(void)({ Value t70449 = e_36845; ({ const double t70448 = ({ Value t70446 = element(e_36845, 2.0); Value t70447 = f4387(x_36848, b_36849, walk6_36826, sc_36819, off3_36823, mid5_36822, sg_36824, cols2_36828, out10_36821); Jmin(Jmin(num(t70446), num(t70447)), num(({ const Value t70444 = sc_36819; ({ const Value t70445[] = {p_36850, Value(1.0), add(off3_36823, b_36849), Value((num(mid5_36822) - (sg_36824 * num(x_36848))))}; invoke(t70444, NM(1194), SITE(43889), t70445, uint32_t(4)); }); }))); }); put(t70449, Value(2.0), Value(t70448)); t70448; }); });
}
}
}
}
}
}
for (Walk t70450(({ const Value t70451 = lots_36832; invoke(t70451, NM(1319), SITE(43890), nullptr, uint32_t(0)); })); t70450.next();) { Value e_36851 = t70450.now();
{
Value d_36852 = ({ const Value t70452 = doors4_36825; ({ const Value t70453[] = {Value(function(w4388, "", 1, {e_36851}, 2))}; invoke(t70452, NM(370), SITE(43891), t70453, uint32_t(1)); }); });
(void)({ const Value t70456 = f4387(({ const Value t70455 = d_36852; !t70455.none() ? t70455 : Value((num(({ Value t70454 = element(e_36851, 0.0); add(t70454, element(e_36851, 1.0)); })) / 2.0)); }), Value(0.0), walk6_36826, sc_36819, off3_36823, mid5_36822, sg_36824, cols2_36828, out10_36821); put(e_36851, Value(3.0), t70456); t70456; });
}
}
Value p0_36833 = f4385(Value(0.0), cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821);
return made(SHAPE(642), {off3_36823, listed({get(p0_36833, NM(154), SITE(43892)), get(p0_36833, NM(140), SITE(43893))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_36824) * num(get(p0_36833, NM(140), SITE(43894))))), Value((sg_36824 * num(get(p0_36833, NM(154), SITE(43895)))))}), listed({get(p0_36833, NM(154), SITE(43896)), get(p0_36833, NM(140), SITE(43897))}), Value(function(w4389, "body", 1, {lots_36832, out10_36821, at15_36830, Value(sg_36824), walk6_36826, sc_36819, off3_36823, mid5_36822, cols2_36828}, 2)), at15_36830, Value(function(w4391, "sheet", 3, {at15_36830, f3_36827, lots_36832, out10_36821, off3_36823, cols2_36828, sc_36819, mid5_36822, Value(sg_36824), walk6_36826}, 2))});
}
// crew 112618
Value f4410(Value c2_36990, double m3_36991, Value H6_36992, Value tone3_36993) { Globals& G = *now_; if (missing(tone3_36993)) tone3_36993 = Value(function(w4411, "tone3", 1, {}, 2)); 
Value P15_36995 = get(H6_36992, NM(663), SITE(44104));
if (!truthy(P15_36995)) {
return undefined;
}
double w_36996 = (1.5 / m3_36991); double st4_36997 = (truthy(get(H6_36992, NM(136), SITE(44106))) ? std::sin(num(get(H6_36992, NM(136), SITE(44105)))) : 0.0); double up6_36998 = (0.02 * std::fabs(st4_36997));
(void)({ const Value t70711 = c2_36990; invoke(t70711, NM(31), SITE(44107), nullptr, uint32_t(0)); });
(void)({ const Value t70712 = c2_36990; ({ const Value t70713[] = {Value(m3_36991), Value((-m3_36991))}; invoke(t70712, NM(170), SITE(44108), t70713, uint32_t(2)); }); });
(void)({ const Value t70715 = ({ const Value t70714 = TX(86); set(c2_36990, NM(171), t70714, SITE(44109)); t70714; }); set(c2_36990, NM(172), t70715, SITE(44110)); t70715; });

for (Walk t70716(listed({Value((-1.0)), Value(1.0)})); t70716.next();) { Value s2_37008 = t70716.now();
{
double l_37009 = (Jmax(0.0, (num(s2_37008) * st4_36997)) * 0.1);
(void)({ Value t70718 = listed({listed({Value((num(s2_37008) * 0.085)), Value((0.9 + up6_36998))}), listed({Value((num(s2_37008) * 0.11)), Value((0.48 + l_37009))}), listed({Value((num(s2_37008) * 0.125)), Value((0.07 + l_37009))})}); f4412(t70718, 0.135, ({ const Value t70717[] = {G.LEGS7_3745}; call(tone3_36993, undefined, t70717, uint32_t(1)); }), tone3_36993, w_36996, c2_36990); });
(void)({ Value t70720 = listed({listed({Value((num(s2_37008) * 0.125)), Value((0.045 + l_37009))}), listed({Value((num(s2_37008) * 0.16)), Value((0.035 + l_37009))})}); f4412(t70720, 0.085, ({ const Value t70719[] = {TX(2489)}; call(tone3_36993, undefined, t70719, uint32_t(1)); }), tone3_36993, w_36996, c2_36990); });
}
}
double y_37000 = (1.42 + up6_36998);
(void)({ const Value t70721 = c2_36990; invoke(t70721, NM(174), SITE(44111), nullptr, uint32_t(0)); });
(void)({ const Value t70722 = c2_36990; ({ const Value t70723[] = {Value((-0.21)), Value(y_37000)}; invoke(t70722, NM(181), SITE(44112), t70723, uint32_t(2)); }); });
(void)({ const Value t70724 = c2_36990; ({ const Value t70725[] = {Value(0.0), Value((y_37000 + 0.07)), Value(0.21), Value(y_37000)}; invoke(t70724, NM(227), SITE(44113), t70725, uint32_t(4)); }); });
(void)({ const Value t70726 = c2_36990; ({ const Value t70727[] = {Value(0.165), Value((0.88 + up6_36998))}; invoke(t70726, NM(180), SITE(44114), t70727, uint32_t(2)); }); });
(void)({ const Value t70728 = c2_36990; ({ const Value t70729[] = {Value((-0.165)), Value((0.88 + up6_36998))}; invoke(t70728, NM(180), SITE(44115), t70729, uint32_t(2)); }); });
(void)({ const Value t70730 = c2_36990; invoke(t70730, NM(179), SITE(44116), nullptr, uint32_t(0)); });
(void)({ const Value t70732 = ({ const Value t70731[] = {G.SHIRT2_3743}; call(tone3_36993, undefined, t70731, uint32_t(1)); }); set(c2_36990, NM(25), t70732, SITE(44117)); t70732; });
(void)({ const Value t70734 = ({ const Value t70733[] = {G.DARK8_3747}; call(tone3_36993, undefined, t70733, uint32_t(1)); }); set(c2_36990, NM(173), t70734, SITE(44118)); t70734; });
(void)({ const double t70735 = w_36996; set(c2_36990, NM(177), Value(t70735), SITE(44119)); t70735; });
(void)({ const Value t70736 = c2_36990; invoke(t70736, NM(178), SITE(44120), nullptr, uint32_t(0)); });
(void)({ const Value t70737 = c2_36990; invoke(t70737, NM(176), SITE(44121), nullptr, uint32_t(0)); });
(void)({ const Value t70739 = ({ const Value t70738[] = {G.BAND2_3744}; call(tone3_36993, undefined, t70738, uint32_t(1)); }); set(c2_36990, NM(25), t70739, SITE(44122)); t70739; });
(void)({ const Value t70740 = c2_36990; ({ const Value t70741[] = {Value((-0.172)), Value((1.02 + up6_36998)), Value(0.344), Value(0.05)}; invoke(t70740, NM(44), SITE(44123), t70741, uint32_t(4)); }); });
for (Walk t70742(listed({Value((-1.0)), Value(1.0)})); t70742.next();) { Value s2_37010 = t70742.now();
(void)({ const Value t70743 = c2_36990; ({ const Value t70744[] = {Value(((num(s2_37010) * 0.115) - 0.022)), Value((1.07 + up6_36998)), Value(0.044), Value(0.36)}; invoke(t70743, NM(44), SITE(44124), t70744, uint32_t(4)); }); });
}
(void)({ const Value t70746 = ({ const Value t70745[] = {G.SKIN8_3746}; call(tone3_36993, undefined, t70745, uint32_t(1)); }); set(c2_36990, NM(25), t70746, SITE(44125)); t70746; });
(void)({ const Value t70747 = c2_36990; ({ const Value t70748[] = {Value((-0.045)), Value(y_37000), Value(0.09), Value(0.12)}; invoke(t70747, NM(44), SITE(44126), t70748, uint32_t(4)); }); });
(void)({ const Value t70749 = c2_36990; invoke(t70749, NM(174), SITE(44127), nullptr, uint32_t(0)); });
(void)({ const Value t70750 = c2_36990; ({ const Value t70751[] = {Value(0.0), Value((1.62 + up6_36998)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU56_3734)}; invoke(t70750, NM(175), SITE(44128), t70751, uint32_t(7)); }); });
(void)({ const Value t70752 = c2_36990; invoke(t70752, NM(178), SITE(44129), nullptr, uint32_t(0)); });
(void)({ const Value t70753 = c2_36990; invoke(t70753, NM(176), SITE(44130), nullptr, uint32_t(0)); });
(void)({ const Value t70754 = c2_36990; invoke(t70754, NM(174), SITE(44131), nullptr, uint32_t(0)); });
(void)({ const Value t70755 = c2_36990; ({ const Value t70756[] = {Value(0.0), Value((1.655 + up6_36998)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t70755, NM(175), SITE(44132), t70756, uint32_t(7)); }); });
(void)({ const Value t70757 = c2_36990; invoke(t70757, NM(179), SITE(44133), nullptr, uint32_t(0)); });
(void)({ const Value t70759 = ({ const Value t70758[] = {G.CAP2_3748}; call(tone3_36993, undefined, t70758, uint32_t(1)); }); set(c2_36990, NM(25), t70759, SITE(44134)); t70759; });
(void)({ const Value t70760 = c2_36990; invoke(t70760, NM(176), SITE(44135), nullptr, uint32_t(0)); });
(void)({ const Value t70761 = c2_36990; ({ const Value t70762[] = {Value((-0.1)), Value((1.635 + up6_36998)), Value(0.2), Value(0.025)}; invoke(t70761, NM(44), SITE(44136), t70762, uint32_t(4)); }); });
(void)({ const Value t70764 = ({ const Value t70763[] = {TX(2490)}; call(tone3_36993, undefined, t70763, uint32_t(1)); }); set(c2_36990, NM(173), t70764, SITE(44137)); t70764; });
(void)({ const double t70765 = 0.012; set(c2_36990, NM(177), Value(t70765), SITE(44138)); t70765; });
(void)({ const Value t70766 = c2_36990; invoke(t70766, NM(174), SITE(44139), nullptr, uint32_t(0)); });
(void)({ const Value t70767 = c2_36990; ({ const Value t70768[] = {Value((-0.028)), Value((1.565 + up6_36998))}; invoke(t70767, NM(181), SITE(44140), t70768, uint32_t(2)); }); });
(void)({ const Value t70769 = c2_36990; ({ const Value t70770[] = {Value(0.028), Value((1.565 + up6_36998))}; invoke(t70769, NM(180), SITE(44141), t70770, uint32_t(2)); }); });
(void)({ const Value t70771 = c2_36990; invoke(t70771, NM(178), SITE(44142), nullptr, uint32_t(0)); });
for (Walk t70772(listed({Value((-1.0)), Value(1.0)})); t70772.next();) { Value s2_37011 = t70772.now();
{
Value S37_37012 = listed({Value((num(s2_37011) * 0.2)), Value((y_37000 - 0.045))}); Value e_37013 = listed({({ Value t70773 = element(S37_37012, 0.0); add(t70773, Value((num(s2_37011) * num(element(get(P15_36995, NM(231), SITE(44143)), 0.0))))); }), ({ Value t70774 = element(S37_37012, 1.0); add(t70774, element(get(P15_36995, NM(231), SITE(44144)), 1.0)); })}); Value h4_37014 = listed({({ Value t70775 = element(S37_37012, 0.0); add(t70775, Value((num(s2_37011) * num(element(get(P15_36995, NM(197), SITE(44145)), 0.0))))); }), ({ Value t70776 = element(S37_37012, 1.0); add(t70776, element(get(P15_36995, NM(197), SITE(44146)), 1.0)); })});
(void)({ Value t70778 = listed({S37_37012, e_37013, h4_37014}); f4412(t70778, 0.092, ({ const Value t70777[] = {G.SHIRT2_3743}; call(tone3_36993, undefined, t70777, uint32_t(1)); }), tone3_36993, w_36996, c2_36990); });
Value f3_37015 = get(H6_36992, NM(196), SITE(44147));
(void)({ const Value t70780 = ({ const Value t70779[] = {(equal(f3_37015, Value(1.0)) ? TX(2491) : TX(2492))}; call(tone3_36993, undefined, t70779, uint32_t(1)); }); set(c2_36990, NM(25), t70780, SITE(44148)); t70780; });
(void)({ const Value t70782 = ({ const Value t70781[] = {G.DARK8_3747}; call(tone3_36993, undefined, t70781, uint32_t(1)); }); set(c2_36990, NM(173), t70782, SITE(44149)); t70782; });
(void)({ const double t70783 = w_36996; set(c2_36990, NM(177), Value(t70783), SITE(44150)); t70783; });
(void)({ const Value t70784 = c2_36990; invoke(t70784, NM(174), SITE(44151), nullptr, uint32_t(0)); });
if (equal(f3_37015, Value(1.0))) {
(void)({ const Value t70785 = c2_36990; ({ const Value t70786[] = {element(h4_37014, 0.0), add(element(h4_37014, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU56_3734)}; invoke(t70785, NM(175), SITE(44152), t70786, uint32_t(7)); }); });
} else {
if (equal(f3_37015, Value(2.0))) {
(void)({ const Value t70787 = c2_36990; ({ const Value t70788[] = {element(h4_37014, 0.0), add(element(h4_37014, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU56_3734)}; invoke(t70787, NM(175), SITE(44153), t70788, uint32_t(7)); }); });
} else {
if (equal(f3_37015, Value(3.0))) {
(void)({ const Value t70789 = c2_36990; ({ const Value t70790[] = {element(h4_37014, 0.0), add(element(h4_37014, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU56_3734)}; invoke(t70789, NM(175), SITE(44154), t70790, uint32_t(7)); }); });
} else {
(void)({ const Value t70791 = c2_36990; ({ const Value t70792[] = {element(h4_37014, 0.0), add(element(h4_37014, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_36995, NM(232), SITE(44155)))))), Value(0.0), Value(0.0), Value(G.TAU56_3734)}; invoke(t70791, NM(175), SITE(44156), t70792, uint32_t(7)); }); });
}
}
}
(void)({ const Value t70793 = c2_36990; invoke(t70793, NM(178), SITE(44157), nullptr, uint32_t(0)); });
(void)({ const Value t70794 = c2_36990; invoke(t70794, NM(176), SITE(44158), nullptr, uint32_t(0)); });
if (equal(f3_37015, Value(1.0))) {
{
(void)({ const double t70795 = (w_36996 * 0.7); set(c2_36990, NM(177), Value(t70795), SITE(44159)); t70795; });
(void)({ const Value t70796 = c2_36990; invoke(t70796, NM(174), SITE(44160), nullptr, uint32_t(0)); });
for (Walk t70797(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t70797.next();) { Value i_37016 = t70797.now();
{
(void)({ const Value t70798 = c2_36990; ({ const Value t70799[] = {({ Value t70800 = element(h4_37014, 0.0); add(t70800, Value((num(i_37016) * 0.028))); }), add(element(h4_37014, 1.0), Value(0.05))}; invoke(t70798, NM(181), SITE(44161), t70799, uint32_t(2)); }); });
(void)({ const Value t70801 = c2_36990; ({ const Value t70802[] = {({ Value t70803 = element(h4_37014, 0.0); add(t70803, Value((num(i_37016) * 0.028))); }), add(element(h4_37014, 1.0), Value(0.085))}; invoke(t70801, NM(180), SITE(44162), t70802, uint32_t(2)); }); });
}
}
(void)({ const Value t70804 = c2_36990; invoke(t70804, NM(178), SITE(44163), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_37015, Value(3.0)) || equal(f3_37015, Value(0.0)))) {
{
(void)({ const double t70805 = (w_36996 * 0.7); set(c2_36990, NM(177), Value(t70805), SITE(44164)); t70805; });
(void)({ const Value t70806 = c2_36990; invoke(t70806, NM(174), SITE(44165), nullptr, uint32_t(0)); });
for (Walk t70807(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t70807.next();) { Value i_37017 = t70807.now();
{
(void)({ const Value t70808 = c2_36990; ({ const Value t70809[] = {({ Value t70810 = element(h4_37014, 0.0); add(t70810, Value((num(i_37017) * 0.022))); }), add(element(h4_37014, 1.0), Value(0.075))}; invoke(t70808, NM(181), SITE(44166), t70809, uint32_t(2)); }); });
(void)({ const Value t70811 = c2_36990; ({ const Value t70812[] = {({ Value t70813 = element(h4_37014, 0.0); add(t70813, Value((num(i_37017) * 0.024))); }), add(element(h4_37014, 1.0), Value(0.125))}; invoke(t70811, NM(180), SITE(44167), t70812, uint32_t(2)); }); });
}
}
(void)({ const Value t70814 = c2_36990; invoke(t70814, NM(178), SITE(44168), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70815 = c2_36990; invoke(t70815, NM(38), SITE(44169), nullptr, uint32_t(0)); });
return undefined;
}
// function 113062
Value w4422(const Call& c) { (void)c;   const Value X_37080 = c.fn->held_()[0]; const double u_37083 = num(c.fn->held_()[1]); const Value d_37081 = c.fn->held_()[2]; const double v_37084 = num(c.fn->held_()[3]);  const Value t70937 = listOf(c[0]); Value x_37087 = element(t70937, 0.0); Value y_37088 = element(t70937, 1.0); Value e_37089 = element(t70937, 2.0); 
return listed({Value(({ Value t70938 = add(X_37080, Value(((num(x_37087) - num(X_37080)) * u_37083))); (num(t70938) - ((num(e_37089) - num(d_37081)) * v_37084)); })), y_37088, ({ Value t70939 = add(d_37081, Value(((num(x_37087) - num(X_37080)) * v_37084))); add(t70939, Value(((num(e_37089) - num(d_37081)) * u_37083))); })});
}
// at15 113912
Value f4511(Value X_37642, double h4_37643, Value A3_37633, Value m3_37636, double o_37639, Value e_37638) { 
Value p_37644 = ({ const Value t72077 = get(A3_37633, NM(1459), SITE(44931)); ({ const Value t72078[] = {add(get(m3_37636, NM(77), SITE(44932)), X_37642), Value(o_37639), Value(h4_37643)}; invoke(t72077, NM(853), SITE(44933), t72078, uint32_t(3)); }); });
return listed({Value(({ Value t72079 = element(p_37644, 0.0); (num(t72079) - num(element(e_37638, 0.0))); })), Value(({ Value t72080 = element(p_37644, 1.0); (num(t72080) - num(element(e_37638, 1.0))); })), Value(({ Value t72081 = element(p_37644, 2.0); (num(t72081) - num(element(e_37638, 2.0))); }))});
}
// up6 114069
Value f4533(Value p_37748, double h4_37749) { 
return listed({element(p_37748, 0.0), add(element(p_37748, 1.0), Value(h4_37749)), element(p_37748, 2.0)});
}
// function 117291
Value w4606(const Call& c) { (void)c;   const Value base10_38211 = c.fn->held_()[0];  Value __38239 = c[0]; Value i_38240 = c[1]; 
return add(base10_38211, i_38240);
}
// function 117306
Value w4616(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38255 = c.fn->held_()[0]; const double k_38258 = num(c.fn->held_()[1]);  Value e_38260 = c[0]; Value j_38261 = c[1]; 
return ({ const Value t72896[] = {e_38260, element(get(r_38255, NM(236), SITE(45447)), j_38261), Value(k_38258)}; call(G.mix3_225, undefined, t72896, uint32_t(3)); });
}
// function 117810
Value w4704(const Call& c) { (void)c;   const double n3_38742 = num(c.fn->held_()[0]); Box* a2_38743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_38762 = c[0]; Value i_38763 = c[1]; 
double r_38764 = Jmin(Jmin(9.0, num(i_38763)), (n3_38742 - num(i_38763)));
double s2_38765 = 0.0; double g_38766 = 0.0;
{ double e_38767 = (-r_38764);
for (; (e_38767 <= r_38764); (e_38767 = (e_38767 + 1.0))) {
{
double q2_38768 = ((r_38764 + 1.0) - std::fabs(e_38767));
(void)(s2_38765 = ({ double t74295 = s2_38765; (t74295 + (q2_38768 * num(({ Value t74294 = a2_38743->v; element(t74294, add(i_38763, Value(e_38767))); })))); }));
(void)(g_38766 = (g_38766 + q2_38768));
}
} }
return Value(({ double t74296 = s2_38765; (t74296 / g_38766); }));
}
// quad2 118138
Value f4786(Value q2_39181, Value f3_39182, double k_39183, double md_39184, Value n4_39185, Value put7_38643, Value V4_38642, Value len2_38603) { 
for (Walk t74670(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74670.next();) { Value i_39186 = t74670.now();
(void)({ Value t74672 = element(q2_39181, i_39186); f4712(t74672, ({ const Value t74671[] = {element(q2_39181, i_39186)}; call(f3_39182, undefined, t74671, uint32_t(1)); }), Value(k_39183), Value(md_39184), n4_39185, V4_38642, len2_38603); });
}
return undefined;
}
// function 136684
Value w4939(const Call& c) { (void)c;   const Value b_40042 = c.fn->held_()[0]; const Value a2_40041 = c.fn->held_()[1];  Value h4_40049 = c[0]; 
return Value(((!equal(get(h4_40049, NM(56), SITE(47138)), TX(1834)) && less(get(h4_40049, NM(120), SITE(47139)), b_40042, 0)) && less(get(h4_40049, NM(121), SITE(47140)), a2_40041, 1)));
}
// function 138546
Value w4966(const Call& c) { (void)c;   const Value k_40321 = c.fn->held_()[0];  Value n4_40324 = c[0]; Value i_40325 = c[1]; 
return Value((num(n4_40324) * num(element(k_40321, i_40325))));
}
// function 138547
Value w4967(const Call& c) { (void)c;     Value n4_40326 = c[0]; 
return Value((num(n4_40326) * 0.46));
}
// function 141584
Value w4987(const Call& c) { (void)c;     const Value t77039 = listOf(c[0]); Value x_40478 = element(t77039, 0.0); Value y_40479 = element(t77039, 1.0); Value n3_40480 = c[1]; 
return ({ Value t77045 = add(({ Value t77042 = (truthy(n3_40480) ? TX(1941) : TX(1694)); add(t77042, ({ const Value t77040 = x_40478; ({ const Value t77041[] = {Value(2.0)}; invoke(t77040, NM(189), SITE(47749), t77041, uint32_t(1)); }); })); }), TX(1)); add(t77045, ({ const Value t77043 = y_40479; ({ const Value t77044[] = {Value(2.0)}; invoke(t77043, NM(189), SITE(47750), t77044, uint32_t(1)); }); })); });
}
// V4 141599
Value f4991(Value a2_40492, Value b_40493, double s2_40489, double y_40490) { 
return glue({TX(1694), Value((num(a2_40492) * s2_40489)), TX(1), Value((y_40490 + 2.4)), TX(2657), Value(((less(b_40493, a2_40492, 1) ? 2.4 : (-2.4)) * s2_40489)), TX(2658), Value(((num(b_40493) - (less(b_40493, a2_40492, 1) ? 2.4 : (-2.4))) * s2_40489)), TX(1), Value(y_40490), TX(2659), Value(((less(b_40493, a2_40492, 1) ? 2.4 : (-2.4)) * s2_40489)), TX(2660), Value(((less(b_40493, a2_40492, 1) ? 2.4 : (-2.4)) * s2_40489)), TX(2661), Value(((num(b_40493) - 1.0) * s2_40489)), TX(1), Value((y_40490 + 14.0)), TX(2547), Value((num(add(a2_40492, Value(1.0))) * s2_40489)), TX(1), Value((y_40490 + 14.0)), TX(2548)});
}
// function 146953
Value w5044(const Call& c) { (void)c;   const Value fun_40925 = c.fn->held_()[0];  Value c2_40930 = c[0]; 
return Value(!f5043(c2_40930));
}
// up6 146953
Value f5046(Value k_40933) { 
return Value(function(w5047, "", 2, {k_40933}, 2));
}
// function 156783
Value w5118(const Call& c) { (void)c;     Value f3_41368 = c[0]; 
return made(SHAPE(737), {f3_41368, Value(false)});
}
// function 157002
Value w5123(const Call& c) { (void)c;   const Value id_41378 = c.fn->held_()[0];  Value g_41385 = c[0]; 
return Value(!equal(get(g_41385, NM(957), SITE(48930)), id_41378));
}
// sellengine 156946
Value w5200(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; const Value need3_41258 = c.fn->held_()[1]; Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_41605 = c[0]; Value eid_41606 = c[1]; 
(void)({ const Value t79428[] = {s2_41605}; call(free4_41287, undefined, t79428, uint32_t(1)); });
Value e_41607 = ({ const Value t79429 = f5154(s2_41605); ({ const Value t79430[] = {Value(function(w5201, "", 1, {eid_41606}, 2))}; invoke(t79429, NM(370), SITE(49602), t79430, uint32_t(1)); }); });
(void)({ const Value t79431[] = {e_41607, TX(2969)}; call(need3_41258, undefined, t79431, uint32_t(2)); });
Value v_41608 = f5173(e_41607, round53_41282);
(void)({ const Value t79432[] = {s2_41605, v_41608, TX(2964)}; call(pay2_41255->v, undefined, t79432, uint32_t(3)); });
(void)({ Value t79436 = get(s2_41605, NM(1112), SITE(49604)); ({ const Value t79435 = ({ const Value t79433 = f5154(s2_41605); ({ const Value t79434[] = {Value(function(w5202, "", 1, {e_41607}, 2))}; invoke(t79433, NM(52), SITE(49603), t79434, uint32_t(1)); }); }); set(t79436, NM(2033), t79435, SITE(49605)); t79435; }); });
(void)({ const Value t79437[] = {s2_41605, glue({TX(2983), get(({ Value t79438 = G.KITS_94; element(t79438, get(e_41607, NM(158), SITE(49606))); }), NM(95), SITE(49607)), TX(2984), ({ const Value t79439[] = {v_41608}; call(money2_41281->v, undefined, t79439, uint32_t(1)); }), TX(2985)})}; call(note2_41254->v, undefined, t79437, uint32_t(2)); });
return undefined;
}
// function 156952
Value w5202(const Call& c) { (void)c;   const Value e_41607 = c.fn->held_()[0];  Value x_41610 = c[0]; 
return Value(!equal(x_41610, e_41607));
}
// sponsorTick 159225
Value f5360(Value s2_42130, Value what_42131, Value d_42132) { Globals& G = *now_; if (missing(d_42132)) d_42132 = Value(object()); 

for (Walk t80889(({ Arr* t80890 = array(1); spread(t80890, get(s2_42130, NM(1992), SITE(50886))); Value{t80890}; })); t80889.next();) { Value p_42136 = t80889.now();
{
Value was_42137 = get(p_42136, NM(966), SITE(50887));
if (((equal(get(p_42136, NM(251), SITE(50888)), what_42131) && (!equal(get(p_42136, NM(251), SITE(50889)), TX(3220)) || ({ Value t80891 = get(d_42132, NM(936), SITE(50890)); equal(t80891, get(p_42136, NM(936), SITE(50891))); }))) && (!equal(get(p_42136, NM(251), SITE(50892)), TX(3221)) || (({ Value t80892 = get(d_42132, NM(135), SITE(50893)); equal(t80892, get(p_42136, NM(135), SITE(50894))); }) && ({ Value t80893 = get(d_42132, NM(2115), SITE(50895)); less(t80893, get(p_42136, NM(2115), SITE(50896)), 2); }))))) {
({ const Value t80894 = p_42136; const Value t80896 = get(t80894, NM(966), SITE(50897)); const double t80897 = (num(t80896) + 1.0); set(t80894, NM(966), Value(t80897), SITE(50898)); t80897; });
}
if ((equal(get(p_42136, NM(251), SITE(50899)), TX(3217)) && equal(what_42131, TX(3222)))) {
(void)({ const double t80898 = 0.0; set(p_42136, NM(966), Value(t80898), SITE(50900)); t80898; });
}
Value lost2_42138 = ({ const Value t80899 = get(p_42136, NM(1466), SITE(50901)); !truthy(t80899) ? t80899 : Value(equal(what_42131, TX(1862))); });
if ((({ Value t80900 = get(p_42136, NM(966), SITE(50902)); less(t80900, get(p_42136, NM(1395), SITE(50903)), 3); }) && less(was_42137, get(p_42136, NM(1395), SITE(50904)), 0))) {
{
(void)({ const Value t80901 = get(s2_42130, NM(1992), SITE(50905)); ({ const Value t80902[] = {({ const Value t80903 = get(s2_42130, NM(1992), SITE(50906)); ({ const Value t80904[] = {p_42136}; invoke(t80903, NM(372), SITE(50907), t80904, uint32_t(1)); }); }), Value(1.0)}; invoke(t80901, NM(333), SITE(50908), t80902, uint32_t(2)); }); });
(void)f5282(s2_42130, Value(({ Value t80905 = get(p_42136, NM(888), SITE(50909)); (num(t80905) - num(get(p_42136, NM(665), SITE(50910)))); })), TX(3223), Value(false));
(void)({ const Value t80906[] = {s2_42130, Value(1.5)}; call(G.known2_5022, undefined, t80906, uint32_t(2)); });
(void)f5361(({ const Value t80907[] = {s2_42130, TX(3224), listed({glue({({ const Value t80908[] = {get(p_42136, NM(1531), SITE(50911))}; call(G.cap3_5015, undefined, t80908, uint32_t(1)); }), TX(3225), ({ const Value t80909[] = {Value(({ Value t80910 = get(p_42136, NM(888), SITE(50912)); (num(t80910) - num(get(p_42136, NM(665), SITE(50913)))); }))}; call(G.money_4941, undefined, t80909, uint32_t(1)); }), TX(3226)}), glue({TX(3227), get(p_42136, NM(1531), SITE(50914)), TX(3228), ({ const Value t80911[] = {Value(({ Value t80912 = get(p_42136, NM(888), SITE(50915)); (num(t80912) - num(get(p_42136, NM(665), SITE(50916)))); }))}; call(G.money_4941, undefined, t80911, uint32_t(1)); }), TX(3229)}), glue({({ const Value t80913[] = {get(p_42136, NM(1531), SITE(50917))}; call(G.cap3_5015, undefined, t80913, uint32_t(1)); }), TX(3230), ({ const Value t80914[] = {Value(({ Value t80915 = get(p_42136, NM(888), SITE(50918)); (num(t80915) - num(get(p_42136, NM(665), SITE(50919)))); }))}; call(G.money_4941, undefined, t80914, uint32_t(1)); }), TX(2846)})})}; call(G.say3_4950, undefined, t80907, uint32_t(3)); }), TX(2831), s2_42130);
}
} else {
if (truthy(({ const Value t80917 = lost2_42138; truthy(t80917) ? t80917 : Value((equal(what_42131, TX(2937)) && ({ Value t80916 = get(s2_42130, NM(1965), SITE(50920)); less(t80916, get(p_42136, NM(894), SITE(50921)), 3); }))); }))) {
{
(void)({ const Value t80918 = get(s2_42130, NM(1992), SITE(50922)); ({ const Value t80919[] = {({ const Value t80920 = get(s2_42130, NM(1992), SITE(50923)); ({ const Value t80921[] = {p_42136}; invoke(t80920, NM(372), SITE(50924), t80921, uint32_t(1)); }); }), Value(1.0)}; invoke(t80918, NM(333), SITE(50925), t80919, uint32_t(2)); }); });
(void)({ const Value t80922[] = {s2_42130, Value((-6.0))}; call(G.known2_5022, undefined, t80922, uint32_t(2)); });
(void)({ const Value t80924 = add(({ const Value t80923[] = {s2_42130}; call(G.stamp2_5055, undefined, t80923, uint32_t(1)); }), Value(6.0)); set(s2_42130, NM(2097), t80924, SITE(50926)); t80924; });
(void)({ Value t80926 = get(s2_42130, NM(1990), SITE(50927)); ({ const double t80925 = 1.0; put(t80926, add(TX(2828), get(p_42136, NM(1531), SITE(50928))), Value(t80925)); t80925; }); });
(void)f5361(({ const Value t80927[] = {s2_42130, TX(3231), listed({glue({({ const Value t80928[] = {get(p_42136, NM(1531), SITE(50929))}; call(G.cap3_5015, undefined, t80928, uint32_t(1)); }), TX(3232)}), glue({TX(3233), get(p_42136, NM(1531), SITE(50930)), TX(3234)}), glue({({ const Value t80929[] = {get(p_42136, NM(1531), SITE(50931))}; call(G.cap3_5015, undefined, t80929, uint32_t(1)); }), TX(3235)})})}; call(G.say3_4950, undefined, t80927, uint32_t(3)); }), TX(2799), s2_42130);
}
}
}
}
}
return undefined;
}
// function 159336
Value w5369(const Call& c) { (void)c;   const Value what_42175 = c.fn->held_()[0];  Value x_42185 = c[0]; 
return Value(equal(get(x_42185, NM(196), SITE(51062)), what_42175));
}
// function 160279
Value w5379(const Call& c) { Globals& G = *now_; (void)c;     Value i_42216 = c[0]; 
return ({ const Value t81169 = ({ Value t81167; t81167 = element(({ const Value t81168 = element(G.T4_4957, i_42216); if (t81168.none()) goto L81166; get(t81168, NM(1922), SITE(51143)); }), 2.0); L81166: t81167; }); !t81169.none() ? t81169 : Value(99.0); });
}
// function 160792
Value w5430(const Call& c) { (void)c;   const Value car3_42400 = c.fn->held_()[0];  Value x_42413 = c[0]; 
return Value(!equal(x_42413, car3_42400));
}
// finishLadder 161002
Value f5447(Value s2_42472, Value e_42473) { Globals& G = *now_; 
if (truthy(get(e_42473, NM(2186), SITE(52490)))) {
{
(void)({ const Value t82412 = TX(2925); set(e_42473, NM(2213), t82412, SITE(52491)); t82412; });
if (truthy(get(e_42473, NM(2163), SITE(52492)))) {
(void)({ const Value t82413[] = {s2_42472, e_42473, get(e_42473, NM(2163), SITE(52493)), Value(2.0)}; call(G.gain_5165, undefined, t82413, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_42474 = (equal(get(e_42473, NM(1807), SITE(52494)), TX(3377)) || equal(get(e_42473, NM(1807), SITE(52495)), TX(3387)));
if ((!wonIt_42474 && ({ Value t82414 = get(e_42473, NM(2199), SITE(52496)); !equal(t82414, get(e_42473, NM(15), SITE(52497))); }))) {
(void)({ const Value t82415[] = {s2_42472, e_42473, get(e_42473, NM(2163), SITE(52498)), Value(10.0)}; call(G.gain_5165, undefined, t82415, uint32_t(4)); });
}
if (truthy(get(e_42473, NM(2200), SITE(52499)))) {
{
(void)({ const Value t82416 = get(e_42473, NM(2163), SITE(52500)); set(e_42473, NM(2213), t82416, SITE(52501)); t82416; });
(void)({ const Value t82417[] = {s2_42472, e_42473, get(e_42473, NM(2163), SITE(52502)), Value(5.0)}; call(G.gain_5165, undefined, t82417, uint32_t(4)); });
return undefined;
}
}
Value l_42475 = f5408(s2_42472, e_42473, (wonIt_42474 ? TX(2925) : get(e_42473, NM(2163), SITE(52503))));
while (less(lengthOf(l_42475, SITE(52504)), Value(1.0), 1)) {
{
Value next3_42476 = Value(array());
{ double j_42477 = 0.0;
for (; ({ double t82419 = j_42477; less(Value(t82419), lengthOf(l_42475, SITE(52505)), 0); }); (void)(j_42477 = (j_42477 + 2.0))) {
{
Value x_42478 = ({ Value t82420 = l_42475; element(t82420, j_42477); }); Value y_42479 = ({ Value t82421 = l_42475; element(t82421, (j_42477 + 1.0)); }); Value w_42480 = (equal(x_42478, TX(2925)) ? y_42479 : (equal(y_42479, TX(2925)) ? x_42478 : f5412(s2_42472, e_42473, x_42478, y_42479)));
(void)({ const Value t82422[] = {s2_42472, e_42473, w_42480, Value(10.0)}; call(G.gain_5165, undefined, t82422, uint32_t(4)); });
if (((equal(lengthOf(l_42475, SITE(52506)), Value(2.0)) && !equal(x_42478, TX(2925))) && !equal(y_42479, TX(2925)))) {
(void)({ const Value t82423[] = {s2_42472, e_42473, (equal(w_42480, x_42478) ? y_42479 : x_42478), Value(2.0)}; call(G.gain_5165, undefined, t82423, uint32_t(4)); });
}
(void)({ const Value t82424 = next3_42476; ({ const Value t82425[] = {w_42480}; invoke(t82424, NM(2), SITE(52507), t82425, uint32_t(1)); }); });
}
} }
(void)(l_42475 = next3_42476);
}
}
(void)({ const Value t82426 = element(l_42475, 0.0); set(e_42473, NM(2213), t82426, SITE(52508)); t82426; });
(void)({ const Value t82427[] = {s2_42472, e_42473, element(l_42475, 0.0), Value(5.0)}; call(G.gain_5165, undefined, t82427, uint32_t(4)); });
return undefined;
}
// seasonEnd 161091
Value f5455(Value s2_42518) { Globals& G = *now_; 
Value o_42519 = made(SHAPE(859), {get(s2_42518, NM(411), SITE(52663)), Value(array()), get(s2_42518, NM(2012), SITE(52664)), Value(array())});
for (Walk t82591(({ const Value t82592 = global(NM(50), SITE(52665)); ({ const Value t82593[] = {G.CLASSES_4988}; invoke(t82592, NM(458), SITE(52666), t82593, uint32_t(1)); }); })); t82591.next();) { Value c2_42521 = t82591.now();
{
Value l_42522 = f5297(s2_42518, c2_42521); Value k_42523 = ({ const Value t82594 = l_42522; ({ const Value t82595[] = {Value(function(w5456, "", 1, {}, 2))}; invoke(t82594, NM(460), SITE(52667), t82595, uint32_t(1)); }); });
if ((less(k_42523, Value(0.0), 3) && less(get(element(l_42522, k_42523), NM(2094), SITE(52668)), Value(16.0), 1))) {
{
(void)({ const Value t82596 = get(o_42519, NM(2215), SITE(52669)); ({ const Value t82597[] = {made(SHAPE(860), {c2_42521, lengthOf(({ const Value t82601 = ({ const Value t82598 = global(NM(50), SITE(52670)); ({ const Value t82599[] = {({ const Value t82600 = get(element(get(s2_42518, NM(2094), SITE(52671)), c2_42521), NM(2122), SITE(52672)); truthy(t82600) ? t82600 : Value(object()); })}; invoke(t82598, NM(1319), SITE(52673), t82599, uint32_t(1)); }); }); ({ const Value t82602[] = {global(NM(519), SITE(52674))}; invoke(t82601, NM(52), SITE(52675), t82602, uint32_t(1)); }); }), SITE(52676)), add(k_42523, Value(1.0)), get(element(l_42522, k_42523), NM(2094), SITE(52677)), get(element(l_42522, 0.0), NM(64), SITE(52678))})}; invoke(t82596, NM(2), SITE(52679), t82597, uint32_t(1)); }); });
if (equal(k_42523, Value(0.0))) {
{
(void)({ const Value t82603 = get(o_42519, NM(2002), SITE(52680)); ({ const Value t82604[] = {c2_42521}; invoke(t82603, NM(2), SITE(52681), t82604, uint32_t(1)); }); });
(void)({ const Value t82605 = get(s2_42518, NM(2100), SITE(52682)); ({ const Value t82606[] = {made(SHAPE(861), {get(s2_42518, NM(411), SITE(52683)), c2_42521})}; invoke(t82605, NM(2), SITE(52684), t82606, uint32_t(1)); }); });
if (!equal(c2_42521, TX(3624))) {
(void)({ Value t82610 = ({ const Value t82608 = get(s2_42518, NM(1990), SITE(52688)); Value t82607 = get(t82608, NM(665), SITE(52686)); if (!truthy(t82607)) { t82607 = Value(object()); set(t82608, NM(665), t82607, SITE(52687)); } t82607; }); ({ const Value t82609 = get(s2_42518, NM(411), SITE(52685)); put(t82610, c2_42521, t82609); t82609; }); });
}
(void)({ const Value t82611[] = {s2_42518, Value(10.0)}; call(G.known2_5022, undefined, t82611, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4989, k_42523))) {
(void)({ const Value t82615 = ({ Value t82614 = ({ const Value t82612 = get(o_42519, NM(2217), SITE(52689)); truthy(t82612) ? t82612 : Value(0.0); }); add(t82614, f5282(s2_42518, Value(({ Value t82613 = get(element(G.CLASSES_4988, c2_42521), NM(2002), SITE(52690)); (num(t82613) * num(element(G.FUND_4989, k_42523))); })), TX(3067), Value(false))); }); set(o_42519, NM(2217), t82615, SITE(52691)); t82615; });
}
}
}
}
}
(void)({ const Value t82619 = ({ const Value t82618 = ({ const Value t82616 = get(o_42519, NM(2002), SITE(52692)); ({ const Value t82617[] = {TX(3624)}; invoke(t82616, NM(292), SITE(52693), t82617, uint32_t(1)); }); }); !truthy(t82618) ? t82618 : Value(!truthy(get(get(s2_42518, NM(1990), SITE(52694)), NM(1851), SITE(52695)))); }); set(o_42519, NM(2218), t82619, SITE(52696)); t82619; });
if (truthy(get(o_42519, NM(2218), SITE(52697)))) {
(void)({ Value t82621 = get(s2_42518, NM(1990), SITE(52699)); ({ const Value t82620 = get(s2_42518, NM(411), SITE(52698)); set(t82621, NM(1851), t82620, SITE(52700)); t82620; }); });
}
(void)({ const Value t82624 = (truthy(lengthOf(get(o_42519, NM(2215), SITE(52703)), SITE(52704))) ? ({ const Value t82622 = get(o_42519, NM(2215), SITE(52701)); ({ const Value t82623[] = {Value(function(w5457, "", 1, {}, 2))}; invoke(t82622, NM(16), SITE(52702), t82623, uint32_t(1)); }); }) : listed({TX(3625)})); set(o_42519, NM(261), t82624, SITE(52705)); t82624; });
Value main_42520 = ({ const Value t82625 = get(o_42519, NM(2215), SITE(52706)); ({ const Value t82626[] = {Value(function(w5458, "", 1, {}, 2))}; invoke(t82625, NM(52), SITE(52707), t82626, uint32_t(1)); }); });
for (Walk t82627((truthy(lengthOf(main_42520, SITE(52710))) ? main_42520 : ({ const Value t82628 = get(o_42519, NM(2215), SITE(52708)); ({ const Value t82629[] = {Value(0.0), Value(1.0)}; invoke(t82628, NM(226), SITE(52709), t82629, uint32_t(2)); }); }))); t82627.next();) { Value p_42527 = t82627.now();
(void)({ const Value t82630[] = {s2_42518, glue({TX(3626), (equal(get(p_42527, NM(956), SITE(52717)), Value(1.0)) ? glue({get(({ Value t82631 = G.CLASSES_4988; element(t82631, get(p_42527, NM(2121), SITE(52711))); }), NM(64), SITE(52712)), TX(3627)}) : glue({({ const Value t82632[] = {({ const Value t82633[] = {get(p_42527, NM(956), SITE(52713))}; call(G.nth_5173, undefined, t82633, uint32_t(1)); })}; call(G.cap3_5015, undefined, t82632, uint32_t(1)); }), TX(3517), get(({ Value t82634 = G.CLASSES_4988; element(t82634, get(p_42527, NM(2121), SITE(52714))); }), NM(64), SITE(52715)), TX(2807), get(p_42527, NM(475), SITE(52716)), TX(3628)}))}), (equal(get(p_42527, NM(956), SITE(52718)), Value(1.0)) ? TX(2831) : TX(2))}; call(G.note_5018, undefined, t82630, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_42519, NM(2215), SITE(52719)), SITE(52720)))) {
(void)({ const Value t82635[] = {s2_42518, TX(3629)}; call(G.note_5018, undefined, t82635, uint32_t(2)); });
}
if (truthy(get(o_42519, NM(2218), SITE(52721)))) {
(void)({ const Value t82636[] = {s2_42518, TX(3630), TX(2831)}; call(G.note_5018, undefined, t82636, uint32_t(3)); });
}
if (f5459(s2_42518, o_42519)) {
(void)({ const Value t82637 = get(o_42519, NM(261), SITE(52722)); ({ const Value t82638[] = {glue({TX(3631), ({ const Value t82639[] = {Value(33.0)}; call(G.carName_4958, undefined, t82639, uint32_t(1)); }), TX(3632)})}; invoke(t82637, NM(2), SITE(52723), t82638, uint32_t(1)); }); });
}
(void)({ const Value t82640 = o_42519; set(s2_42518, NM(499), t82640, SITE(52724)); t82640; });
return undefined;
}
// function 161286
Value w5498(const Call& c) { (void)c;   const Value sat_42572 = c.fn->held_()[0];  Value r_42614 = c[0]; 
return Value(({ Value t83023 = get(get(r_42614, NM(581), SITE(53063)), NM(208), SITE(53064)); equal(t83023, element(get(get(sat_42572, NM(2070), SITE(53065)), NM(522), SITE(53066)), 1.0)); }));
}
// function 161287
Value w5499(const Call& c) { (void)c;     Value r_42615 = c[0]; 
return Value((equal(get(get(r_42615, NM(581), SITE(53067)), NM(56), SITE(53068)), TX(3273)) && !truthy(get(r_42615, NM(879), SITE(53069)))));
}
// function 162176
Value w5536(const Call& c) { (void)c;     Value p2_42771 = c[0]; 
return ({ const Value t83445 = p2_42771; ({ const Value t83446[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3820), Value(0.0)}; invoke(t83445, NM(152), SITE(53357), t83446, uint32_t(6)); }); });
}
// function 162375
Value w5576(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42888 = c[0]; 
return ({ const Value t83683[] = {p3_42888, Value(5.0)}; call(G.lying_1693, undefined, t83683, uint32_t(2)); });
}
// still7 162903
Value f5608(Value x_43016, Value V4_43017, Value P15_43018, Value s2_43019, Value stage2_43020) { Globals& G = *now_; 
(void)({ const Value t83962 = stage2_43020; ({ const Value t83963[] = {x_43016, get(V4_43017, NM(4), SITE(53701)), get(V4_43017, NM(197), SITE(53702))}; invoke(t83962, NM(435), SITE(53703), t83963, uint32_t(3)); }); });
const Value t83964 = V4_43017; needObject(t83964); Value k_43021 = get(t83964, NM(158), SITE(53704)); Value X_43022 = get(t83964, NM(108), SITE(53705)); Value B13_43023 = get(V4_43017, NM(113), SITE(53706)); Value p_43024 = ({ const Value t83965[] = {x_43016, k_43021}; construct(G.Pen2_1684, t83965, uint32_t(2)); });
(void)({ const Value t83966 = p_43024; ({ const Value t83967[] = {({ const Value t83968[] = {get(P15_43018, NM(154), SITE(53707))}; call(X_43022, undefined, t83968, uint32_t(1)); }), get(V4_43017, NM(8), SITE(53708)), Value(function(w5610, "", 1, {V4_43017, k_43021}, 2))}; invoke(t83966, NM(53), SITE(53709), t83967, uint32_t(3)); }); });
(void)f5609(TX(3829), Value(function(w5611, "", 1, {P15_43018}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
(void)f5609(TX(3945), Value(function(w5612, "", 1, {P15_43018}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
(void)f5609(TX(3946), Value(function(w5613, "", 1, {s2_43019}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
(void)f5609(TX(3947), Value(function(w5614, "", 1, {s2_43019}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
(void)f5609(TX(65), Value(function(w5616, "", 1, {s2_43019}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
(void)f5609(TX(3948), Value(function(w5617, "", 1, {}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
if (less(get(s2_43019, NM(1899), SITE(53710)), Value(0.99), 1)) {
(void)f5609(TX(65), Value(function(w5618, "", 1, {}, 2)), P15_43018, p_43024, X_43022, B13_43023, k_43021);
}
return undefined;
}
Value w5608(const Call& c) { (void)c;  return Value(f5608(c[0], c[1], c[2], c[3], c[4])); }
// function 162942
Value w5620(const Call& c) { (void)c;   const Value u_43042 = c.fn->held_()[0];  Value p2_43044 = c[0]; 
(void)({ const Value t84018 = p2_43044; ({ const Value t84019[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t84020 = p2_43044; ({ const Value t84021[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1687)}), listed({Value(1.0), TX(1683)})}; invoke(t84020, NM(251), SITE(53750), t84021, uint32_t(6)); }); })}; invoke(t84018, NM(152), SITE(53751), t84019, uint32_t(5)); }); });
{ double n3_43045 = 0.0;
for (; (n3_43045 < 6.0); (n3_43045 = (n3_43045 + 1.0))) {
{
(void)({ const Value t84023 = p2_43044; ({ const Value t84024[] = {Value(((-0.27) + (n3_43045 * 0.105))), Value(0.1), Value(0.016), TX(1687), Value(0.0)}; invoke(t84023, NM(137), SITE(53752), t84024, uint32_t(5)); }); });
if (less(u_43042, Value(0.3), 0)) {
(void)({ const Value t84025 = p2_43044; ({ const Value t84026[] = {Value(((-0.31) + (n3_43045 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3822), Value(0.0)}; invoke(t84025, NM(152), SITE(53753), t84026, uint32_t(6)); }); });
}
}
} }
if (less(u_43042, Value(0.15), 1)) {
(void)({ const Value t84027 = p2_43044; ({ const Value t84028[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1680)}; invoke(t84027, NM(236), SITE(53754), t84028, uint32_t(2)); }); });
}
if (less(u_43042, Value(0.3), 1)) {
(void)({ const Value t84029 = p2_43044; ({ const Value t84030[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1712)}; invoke(t84029, NM(152), SITE(53755), t84030, uint32_t(5)); }); });
}
if (less(u_43042, Value(0.45), 1)) {
{ double n3_43046 = 0.0;
for (; (n3_43046 < 6.0); (n3_43046 = (n3_43046 + 1.0))) {
(void)({ const Value t84032 = p2_43044; ({ const Value t84033[] = {glue({TX(1694), Value(((-0.28) + (n3_43046 * 0.105))), TX(3958), Value(((-0.27) + (n3_43046 * 0.105))), TX(1698), Value(((-0.2) + (n3_43046 * 0.08))), TX(3959)}), Value(0.0), TX(3960), Value(0.03)}; invoke(t84032, NM(232), SITE(53756), t84033, uint32_t(4)); }); });
} }
}
if (less(u_43042, Value(0.6), 1)) {
(void)({ const Value t84034 = p2_43044; ({ const Value t84035[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3952), Value(1.0), Value(0.025)}; invoke(t84034, NM(152), SITE(53757), t84035, uint32_t(7)); }); });
}
if (less(u_43042, Value(0.72), 1)) {
{ double n3_43047 = 0.0;
for (; (n3_43047 < 6.0); (n3_43047 = (n3_43047 + 1.0))) {
(void)({ const Value t84037 = p2_43044; ({ const Value t84038[] = {Value(((-0.27) + (n3_43047 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3822), Value(0.0)}; invoke(t84037, NM(152), SITE(53758), t84038, uint32_t(6)); }); });
} }
}
if (less(u_43042, Value(0.85), 1)) {
{
(void)({ const Value t84039 = p2_43044; ({ const Value t84040[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1687)}; invoke(t84039, NM(137), SITE(53759), t84040, uint32_t(4)); }); });
(void)({ const Value t84041 = p2_43044; ({ const Value t84042[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1687)}; invoke(t84041, NM(137), SITE(53760), t84042, uint32_t(4)); }); });
(void)({ const Value t84043 = p2_43044; ({ const Value t84044[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1688), Value(0.014)}; invoke(t84043, NM(198), SITE(53761), t84044, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163294
Value w5645(const Call& c) { Globals& G = *now_; (void)c;   const double X_43142 = num(c.fn->held_()[0]); const double fl_43146 = num(c.fn->held_()[1]); const Value t_43148 = c.fn->held_()[2]; const Value y_43152 = c.fn->held_()[3]; const Value f3_43149 = c.fn->held_()[4]; const Value HITS_43147 = c.fn->held_()[5];  Value p_43153 = c[0]; 
Value old3_43154 = ({ const Value t84207[] = {Value((X_43142 + 0.1)), Value(fl_43146), ({ const Value t84208[] = {t_43148, Value(1.15), Value(1.75)}; call(G.S16_5272, undefined, t84208, uint32_t(3)); })}; call(G.mix21_5269, undefined, t84207, uint32_t(3)); });
if (less(t_43148, Value(1.15), 0)) {
(void)({ const Value t84209 = p_43153; ({ const Value t84210[] = {old3_43154, y_43152, Value(function(w5646, "", 1, {}, 2)), Value((less(t_43148, Value(0.75), 1) ? ((-0.08) * num(f3_43149)) : ({ double t84215 = (0.03 * std::sin(((num(t_43148) - 0.16) * 60.0))); (t84215 * num(({ const Value t84211 = global(NM(14), SITE(53861)); ({ Arr* t84212 = array(1); spread(t84212, ({ const Value t84213 = HITS_43147; ({ const Value t84214[] = {Value(function(w5647, "", 1, {t_43148}, 2))}; invoke(t84213, NM(16), SITE(53862), t84214, uint32_t(1)); }); })); const Value t84212r = invoke(t84211, NM(303), SITE(53863), t84212->a, uint32_t(t84212->n)); keep(t84212); t84212r; }); }))); })))}; invoke(t84209, NM(447), SITE(53864), t84210, uint32_t(4)); }); });
} else {
(void)({ const Value t84216 = p_43153; ({ const Value t84217[] = {old3_43154, Value(0.02), Value(function(w5648, "", 1, {}, 2)), Value((-0.08))}; invoke(t84216, NM(447), SITE(53865), t84217, uint32_t(4)); }); });
}
if (less(t_43148, Value(1.7), 1)) {
(void)({ const Value t84218 = p_43153; ({ const Value t84219[] = {Value((X_43142 + 0.1)), y_43152, Value(function(w5649, "", 1, {}, 2))}; invoke(t84218, NM(447), SITE(53866), t84219, uint32_t(3)); }); });
}
return undefined;
}
// function 164761
Value w5779(const Call& c) { (void)c;   const double L3_43506 = num(c.fn->held_()[0]); const Value R4_43500 = c.fn->held_()[1]; const Value dim15_43503 = c.fn->held_()[2]; const bool sn_43507 = truthy(c.fn->held_()[3]);  Value p2_43619 = c[0]; 
{ double a2_43620 = 0.0;
for (; (a2_43620 < L3_43506); (void)(a2_43620 = (a2_43620 + 0.05))) {
if (less(call(R4_43500, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t85558 = p2_43619; ({ const Value t85559[] = {listed({listed({Value(a2_43620), Value((-0.01))}), listed({Value(({ double t85560 = a2_43620; (t85560 + (0.02 * (num(call(R4_43500, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R4_43500, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t85561[] = {(sn_43507 ? TX(4147) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_43503, undefined, t85561, uint32_t(1)); }), Value(0.008)}; invoke(t85558, NM(198), SITE(54536), t85559, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165225
Value w5786(const Call& c) { (void)c;   const double top3_43663 = num(c.fn->held_()[0]); const Value k_43654 = c.fn->held_()[1]; const Value s2_43652 = c.fn->held_()[2];  Value p2_43683 = c[0]; 
double u_43684 = (top3_43663 / num(k_43654));
if ((u_43684 > 0.3)) {
{
(void)({ const Value t85765 = p2_43683; ({ const Value t85766[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4256)}; invoke(t85765, NM(152), SITE(54671), t85766, uint32_t(5)); }); });
(void)({ const Value t85767 = p2_43683; ({ const Value t85768[] = {TX(4257), Value((-1.59)), Value(0.26), Value(0.08), TX(4258)}; invoke(t85767, NM(147), SITE(54672), t85768, uint32_t(5)); }); });
(void)({ const Value t85769 = p2_43683; ({ const Value t85770[] = {TX(4259), Value((-1.59)), Value(0.18), Value(0.06), TX(4258)}; invoke(t85769, NM(147), SITE(54673), t85770, uint32_t(5)); }); });
(void)({ const Value t85771 = p2_43683; ({ const Value t85772[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4260), Value(0.035)}; invoke(t85771, NM(270), SITE(54674), t85772, uint32_t(3)); }); });
for (Walk t85773(listed({Value((-0.9)), Value((-0.2))})); t85773.next();) { Value a2_43685 = t85773.now();
(void)({ const Value t85774 = p2_43683; ({ const Value t85775[] = {listed({listed({a2_43685, Value(0.16)}), listed({a2_43685, Value(0.28)})}), TX(4096), Value(0.03)}; invoke(t85774, NM(198), SITE(54675), t85775, uint32_t(3)); }); });
}
(void)({ const Value t85776 = p2_43683; ({ const Value t85777[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4095)}; invoke(t85776, NM(152), SITE(54676), t85777, uint32_t(5)); }); });
(void)({ const Value t85778 = p2_43683; ({ const Value t85779[] = {TX(4261), TX(4262)}; invoke(t85778, NM(232), SITE(54677), t85779, uint32_t(2)); }); });
(void)({ const Value t85780 = p2_43683; ({ const Value t85781[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4263), Value(0.012)}; invoke(t85780, NM(198), SITE(54678), t85781, uint32_t(3)); }); });
(void)({ const Value t85782 = p2_43683; ({ const Value t85783[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4263), Value(0.012)}; invoke(t85782, NM(198), SITE(54679), t85783, uint32_t(3)); }); });
(void)({ const Value t85784 = p2_43683; ({ const Value t85785[] = {TX(4264), Value(0.94), Value(0.2), Value(0.06), TX(4265)}; invoke(t85784, NM(147), SITE(54680), t85785, uint32_t(5)); }); });
if (truthy(get(s2_43652, NM(2283), SITE(54681)))) {
(void)({ const Value t85786 = p2_43683; ({ const Value t85787[] = {Value((-2.3)), Value(0.1), Value(function(w5787, "", 1, {}, 2))}; invoke(t85786, NM(447), SITE(54682), t85787, uint32_t(3)); }); });
}
}
}
if ((u_43684 > 0.5)) {
{
(void)({ const Value t85788 = p2_43683; ({ const Value t85789[] = {Value((-3.0)), Value(0.13), Value(function(w5788, "", 1, {}, 2))}; invoke(t85788, NM(447), SITE(54683), t85789, uint32_t(3)); }); });
(void)({ const Value t85790 = p2_43683; ({ const Value t85791[] = {Value((-2.35)), Value(0.13), Value(function(w5789, "", 1, {}, 2))}; invoke(t85790, NM(447), SITE(54684), t85791, uint32_t(3)); }); });
for (Walk t85792(listed({Value(1.8), Value(2.5)})); t85792.next();) { Value a2_43691 = t85792.now();
(void)({ const Value t85793 = p2_43683; ({ const Value t85794[] = {a2_43691, Value(0.42), Value(0.29), Value(0.0), TX(1687), Value(0.016)}; invoke(t85793, NM(137), SITE(54685), t85794, uint32_t(6)); }); });
}
(void)({ const Value t85795 = p2_43683; ({ const Value t85796[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4266), Value(0.022)}; invoke(t85795, NM(198), SITE(54686), t85796, uint32_t(3)); }); });
(void)({ const Value t85797 = p2_43683; ({ const Value t85798[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4266), Value(0.022)}; invoke(t85797, NM(198), SITE(54687), t85798, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166536
Value w5896(const Call& c) { (void)c;   const Value t_43930 = c.fn->held_()[0]; const Value X_43926 = c.fn->held_()[1]; const Value u_43931 = c.fn->held_()[2];  Value p_43935 = c[0]; 
if (less(t_43930, Value(12.2), 1)) {
(void)({ const Value t86584 = p_43935; ({ const Value t86585[] = {add(X_43926, Value(1.5)), Value(0.0), Value(function(w5897, "", 1, {}, 2))}; invoke(t86584, NM(447), SITE(55069), t86585, uint32_t(3)); }); });
} else {
(void)({ const Value t86586 = p_43935; ({ const Value t86587[] = {X_43926, Value(0.19), Value(function(w5898, "", 1, {u_43931, t_43930}, 2))}; invoke(t86586, NM(447), SITE(55070), t86587, uint32_t(3)); }); });
}
return undefined;
}
// function 166592
Value w5905(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43956 = c.fn->held_()[0]; const Value t2_43949 = c.fn->held_()[1]; const Value G17_43942 = c.fn->held_()[2]; const Value z_43948 = c.fn->held_()[3]; const Value P15_43941 = c.fn->held_()[4];  Value p_43962 = c[0]; 
if (less(t_43956, add(t2_43949, Value(0.7)), 1)) {
(void)({ const Value t86654[] = {p_43962, G17_43942}; call(G.wiper_5444, undefined, t86654, uint32_t(2)); });
}
if (less(t_43956, Value((num(get(z_43948, NM(147), SITE(55125))) - 1.5)), 1)) {
(void)({ const Value t86655 = p_43962; ({ const Value t86656[] = {Value((num(get(P15_43941, NM(198), SITE(55126))) - 0.5)), Value(1.06), Value(function(w5906, "", 1, {}, 2))}; invoke(t86655, NM(447), SITE(55127), t86656, uint32_t(3)); }); });
}
return undefined;
}
// fx 166692
Value w5921(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44021 = truthy(c.fn->held_()[0]); const Value G17_44012 = c.fn->held_()[1]; const Value d_44010 = c.fn->held_()[2]; const Value t_44020 = c.fn->held_()[3]; const double t1_44015 = num(c.fn->held_()[4]);  Value x_44027 = c[0]; Value V4_44028 = c[1]; Value X__44029 = c[2]; 
if (run9_44021) {
(void)({ const Value t86733[] = {x_44027, V4_44028, G17_44012, get(d_44010, NM(135), SITE(55181)), t_44020, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5441, undefined, t86733, uint32_t(8)); });
}
if (truthy(({ const Value t86734[] = {t_44020, Value(t1_44015), Value((t1_44015 + 0.5))}; call(G.on6_5426, undefined, t86734, uint32_t(3)); }))) {
(void)({ const Value t86735[] = {x_44027, ({ const Value t86736 = V4_44028; ({ const Value t86737[] = {Value((num(get(G17_44012, NM(561), SITE(55182))) - 0.3))}; invoke(t86736, NM(108), SITE(55183), t86737, uint32_t(1)); }); }), Value(({ Value t86738 = get(V4_44028, NM(8), SITE(55184)); (num(t86738) - (0.06 * num(get(V4_44028, NM(158), SITE(55185))))); })), get(V4_44028, NM(158), SITE(55186)), t_44020, Value(12.0), Value(0.5)}; call(G.sparks2_5245, undefined, t86735, uint32_t(7)); });
}
if (truthy(({ const Value t86739[] = {t_44020, Value((t1_44015 - 0.1)), Value((t1_44015 + 1.2))}; call(G.on6_5426, undefined, t86739, uint32_t(3)); }))) {
{
double u_44030 = (((num(t_44020) - t1_44015) + 0.1) / 1.3);
(void)({ Value t86743 = ({ const Value t86740 = V4_44028; ({ const Value t86741[] = {Value((num(get(G17_44012, NM(561), SITE(55187))) - 0.4))}; invoke(t86740, NM(108), SITE(55188), t86741, uint32_t(1)); }); }); double t86744 = ({ Value t86742 = get(V4_44028, NM(8), SITE(55189)); (num(t86742) - (0.1 * num(get(V4_44028, NM(158), SITE(55190))))); }); double t86745 = ((0.5 + u_44030) * num(get(V4_44028, NM(158), SITE(55191)))); double t86746 = ((0.12 + (0.2 * u_44030)) * num(get(V4_44028, NM(158), SITE(55192)))); f1813(x_44027, t86743, Value(t86744), Value(t86745), Value(t86746), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_44030)))); });
}
}
return undefined;
}
// at 166759
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const double dies_44081 = num(c.fn->held_()[0]); const Value X_44080 = c.fn->held_()[1]; const Value G17_44079 = c.fn->held_()[2]; const Value d_44077 = c.fn->held_()[3]; const Value pitch_44085 = c.fn->held_()[4]; const double len2_44082 = num(c.fn->held_()[5]);  Value t_44088 = c[0]; 
Value run9_44089 = ({ const Value t86812[] = {t_44088, Value(0.6), Value(dies_44081)}; call(G.on6_5426, undefined, t86812, uint32_t(3)); }); Value bad_44090 = ({ const Value t86813[] = {t_44088, Value((dies_44081 - 1.6)), Value(dies_44081)}; call(G.on6_5426, undefined, t86813, uint32_t(3)); }); double hop2_44091 = Jmax(0.0, (1.0 - (std::fabs((num(t_44088) - dies_44081)) * 7.0))); double j_44092 = (truthy(run9_44089) ? ({ double t86814 = (truthy(bad_44090) ? 0.016 : 0.007); (t86814 * std::sin((num(t_44088) * (truthy(bad_44090) ? 47.0 : 83.0)))); }) : 0.0); Value y_44093 = ({ Value t86815 = listed({listed({Value(0.0), X_44080, TX(807)}), listed({Value(3.4), X_44080, TX(4450)}), listed({Value((dies_44081 + 0.4)), X_44080, TX(65)}), listed({Value(10.6), Value((num(X_44080) - 0.3)), TX(4125)}), listed({Value(12.0), Value((num(X_44080) - 0.3)), TX(718)}), listed({Value(14.4), Value((num(X_44080) - 0.3)), TX(976)})}); f5622(t_44088, TX(2925), t86815, made(SHAPE(209), {Value((-1.0))})); }); Value z_44094 = ({ Value t86816 = listed({listed({Value(0.0), add(X_44080, Value(0.85)), TX(836)}), listed({Value(3.4), add(X_44080, Value(0.85)), TX(861)}), listed({Value((dies_44081 - 0.5)), add(X_44080, Value(0.85)), TX(65)}), listed({Value((dies_44081 + 0.4)), add(X_44080, Value(0.85)), TX(983)}), listed({Value(11.4), add(X_44080, Value(0.85)), TX(1044)})}); f5622(t_44088, TX(2840), t86816, made(SHAPE(209), {Value((-1.0))})); });
if (equal(get(y_44093, NM(138), SITE(55259)), TX(4450))) {
{
(void)({ const Value t86817 = TX(65); set(y_44093, NM(138), t86817, SITE(55260)); t86817; });
(void)({ const Value t86818 = made(SHAPE(949), {Value(((-0.18) + (0.05 * std::sin((num(t_44088) * 9.0)))))}); set(y_44093, NM(663), t86818, SITE(55261)); t86818; });
}
}
if (truthy(({ const Value t86819[] = {t_44088, Value(10.7), Value(12.0)}; call(G.on6_5426, undefined, t86819, uint32_t(3)); }))) {
(void)({ double t86822 = (num(get(G17_44079, NM(561), SITE(55262))) - 0.02); f5623(y_44093, Value(t86822), ({ const Value t86820[] = {Value(0.3), Value(1.1), ({ const Value t86821[] = {t_44088, Value(11.3), Value(12.0)}; call(G.S19_5425, undefined, t86821, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86820, uint32_t(3)); }), undefined); });
}
return made(SHAPE(951), {({ Obj* t86823 = object(4); copyInto(t86823, ({ const Value t86824[] = {d_44077}; call(G.low7_5447, undefined, t86824, uint32_t(1)); })); t86823->put(NM(72), run9_44089); t86823->put(NM(2277), Value(j_44092)); t86823->put(NM(184), Value((num(pitch_44085) - (0.02 * hop2_44091)))); Value{t86823}; }), listed({z_44094, y_44093}), listed({({ const Value t86825[] = {d_44077, G17_44079, Value((num(pitch_44085) - (0.02 * hop2_44091))), Value(0.0), Value(j_44092), made(SHAPE(952), {Value(f5938(t_44088, dies_44081))})}; call(G.ghost_5450, undefined, t86825, uint32_t(6)); })}), ({ const Value t86828 = ({ const Value t86826 = listed({Value(9.2), Value(9.9)}); ({ const Value t86827[] = {Value(function(w5941, "", 1, {t_44088}, 2))}; invoke(t86826, NM(52), SITE(55263), t86827, uint32_t(1)); }); }); ({ const Value t86829[] = {Value(function(w5942, "", 1, {G17_44079}, 2))}; invoke(t86828, NM(16), SITE(55264), t86829, uint32_t(1)); }); }), made(SHAPE(939), {Value(({ Value t86832 = ({ const Value t86830[] = {t_44088, Value(1.6), Value(3.0)}; call(G.S19_5425, undefined, t86830, uint32_t(3)); }); (num(t86832) * (1.0 - num(({ const Value t86831[] = {t_44088, Value(12.0), Value(13.5)}; call(G.S19_5425, undefined, t86831, uint32_t(3)); })))); }))}), Value(function(w5945, "fx", 2, {t_44088, Value(dies_44081), G17_44079, d_44077, Value(len2_44082)}, 2)), listed({Value(function(w5946, "", 1, {t_44088, X_44080}, 2))})});
}
// function 167329
Value w6084(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_44598 = c.fn->held_()[0]; const double F6_44601 = num(c.fn->held_()[1]); const bool lift6_44599 = truthy(c.fn->held_()[2]); const Value t_44608 = c.fn->held_()[3]; const double run9_44614 = num(c.fn->held_()[4]); const double y02_44605 = num(c.fn->held_()[5]); const double mouth2_44606 = num(c.fn->held_()[6]);  Value p_44616 = c[0]; 
(void)({ const Value t87772 = p_44616; ({ const Value t87773[] = {ex_44598, Value(F6_44601), Value(function(w6085, "", 1, {Value(lift6_44599), t_44608}, 2))}; invoke(t87772, NM(447), SITE(55889), t87773, uint32_t(3)); }); });
if ((run9_44614 > 0.03)) {
{
double w_44619 = (0.008 + (0.016 * run9_44614));
(void)({ const Value t87774 = p_44616; ({ const Value t87775[] = {listed({listed({ex_44598, Value(y02_44605)}), listed({add(ex_44598, Value((0.006 * std::sin((num(t_44608) * 23.0))))), ({ const Value t87776[] = {Value(y02_44605), Value(mouth2_44606), ({ const Value t87777[] = {t_44608, Value(0.6), Value(0.8)}; call(G.S21_5483, undefined, t87777, uint32_t(3)); })}; call(G.mix27_5479, undefined, t87776, uint32_t(3)); })})}), TX(3978), Value(w_44619)}; invoke(t87774, NM(198), SITE(55890), t87775, uint32_t(3)); }); });
(void)({ const Value t87778 = p_44616; ({ const Value t87779[] = {listed({listed({Value((num(ex_44598) - (w_44619 * 0.25))), Value((y02_44605 - 0.05))}), listed({Value((num(ex_44598) - (w_44619 * 0.25))), ({ const Value t87780[] = {Value(y02_44605), Value(mouth2_44606), Value((num(({ const Value t87781[] = {t_44608, Value(0.6), Value(0.8)}; call(G.S21_5483, undefined, t87781, uint32_t(3)); })) * 0.8))}; call(G.mix27_5479, undefined, t87780, uint32_t(3)); })})}), TX(4548), Value(0.004)}; invoke(t87778, NM(198), SITE(55891), t87779, uint32_t(3)); }); });
}
}
return undefined;
}
// filmOf2 170169
Value f6216(Value a2_45173, Value s2_45174, Value n3_45175, Value coat3_45176) { Globals& G = *now_; 
Value l_45177 = ({ const Value t88765 = get(s2_45174, NM(1782), SITE(56561)); ({ const Value t88766[] = {Value(function(w6217, "", 1, {n3_45175}, 2))}; invoke(t88765, NM(370), SITE(56562), t88766, uint32_t(1)); }); }); Value said_45178 = ({ const Value t88772 = ({ Value t88768; t88768 = ({ const Value t88771 = ({ const Value t88769 = get(n3_45175, NM(2099), SITE(56563)); ({ const Value t88770[] = {Value((-1.0))}; invoke(t88769, NM(53), SITE(56564), t88770, uint32_t(1)); }); }); if (t88771.none()) goto L88767; get(t88771, NM(147), SITE(56565)); }); L88767: t88768; }); truthy(t88772) ? t88772 : TX(2); });
if (equal(a2_45173, TX(4625))) {
{
Value q2_45182 = ({ const Value t88773 = get(n3_45175, NM(1782), SITE(56566)); ({ const Value t88774[] = {Value(function(w6219, "", 1, {s2_45174}, 2))}; invoke(t88773, NM(370), SITE(56567), t88774, uint32_t(1)); }); }); Value o_45183 = ({ const Value t88777 = q2_45182; !truthy(t88777) ? t88777 : ({ const Value t88775 = get(s2_45174, NM(1782), SITE(56568)); ({ const Value t88776[] = {Value(function(w6221, "", 1, {q2_45182}, 2))}; invoke(t88775, NM(370), SITE(56569), t88776, uint32_t(1)); }); }); });
if (truthy(q2_45182)) {
return made(SHAPE(980), {TX(4625), ({ Obj* t88778 = object(2); copyInto(t88778, ({ const Value t88779[] = {n3_45175, q2_45182, coat3_45176}; call(G.dataOf_5589, undefined, t88779, uint32_t(3)); })); t88778->put(NM(75), (({ Value t88780 = get(q2_45182, NM(535), SITE(56570)); less(t88780, get(o_45183, NM(535), SITE(56571)), 0); }) ? TX(4604) : TX(3206))); Value{t88778}; })});
}
if (truthy(l_45177)) {
return made(SHAPE(980), {TX(4625), ({ Obj* t88781 = object(2); copyInto(t88781, ({ const Value t88782[] = {n3_45175, l_45177, coat3_45176}; call(G.dataOf_5589, undefined, t88782, uint32_t(3)); })); t88781->put(NM(75), (truthy(({ const Value t88783 = regex(TX(4626), ""); ({ const Value t88784[] = {said_45178}; invoke(t88783, NM(225), SITE(56572), t88784, uint32_t(1)); }); })) ? TX(4598) : TX(4599))); Value{t88781}; })});
}
}
}
if (truthy(({ const Value t88790 = ({ const Value t88787 = ({ const Value t88785 = listed({TX(4627), TX(4628)}); ({ const Value t88786[] = {a2_45173}; invoke(t88785, NM(292), SITE(56573), t88786, uint32_t(1)); }); }); !truthy(t88787) ? t88787 : l_45177; }); !truthy(t88790) ? t88790 : ({ const Value t88788 = get(n3_45175, NM(1417), SITE(56574)); ({ const Value t88789[] = {Value(function(w6222, "", 1, {l_45177}, 2))}; invoke(t88788, NM(55), SITE(56575), t88789, uint32_t(1)); }); }); }))) {
return made(SHAPE(980), {TX(4627), ({ Obj* t88791 = object(2); copyInto(t88791, ({ const Value t88792[] = {n3_45175, l_45177, coat3_45176}; call(G.dataOf_5589, undefined, t88792, uint32_t(3)); })); t88791->put(NM(355), Value((equal(a2_45173, TX(4628)) ? 1.0 : 0.0))); Value{t88791}; })});
}
Value gone2_45179 = ({ const Value t88793 = get(s2_45174, NM(1417), SITE(56576)); ({ const Value t88794[] = {Value(function(w6223, "", 1, {n3_45175}, 2))}; invoke(t88793, NM(370), SITE(56577), t88794, uint32_t(1)); }); });
if (truthy(({ const Value t88798 = ({ const Value t88795 = gone2_45179; !truthy(t88795) ? t88795 : Value(!truthy(get(gone2_45179, NM(1993), SITE(56578)))); }); !truthy(t88798) ? t88798 : ({ const bool t88797 = equal(a2_45173, TX(4629)); t88797 ? Value(t88797) : ({ const bool t88796 = equal(a2_45173, TX(2937)); !t88796 ? Value(t88796) : get(gone2_45179, NM(2022), SITE(56579)); }); }); }))) {
{
Value t_45190 = ({ const Value t88803 = ({ const Value t88801 = ({ const Value t88799 = get(n3_45175, NM(2099), SITE(56580)); ({ const Value t88800[] = {Value(function(w6225, "", 1, {}, 2))}; invoke(t88799, NM(16), SITE(56581), t88800, uint32_t(1)); }); }); ({ const Value t88802[] = {TX(1912)}; invoke(t88801, NM(17), SITE(56582), t88802, uint32_t(1)); }); }); ({ const Value t88804[] = {Value((-1600.0))}; invoke(t88803, NM(226), SITE(56583), t88804, uint32_t(1)); }); });
return made(SHAPE(980), {TX(3619), made(SHAPE(1055), {get(gone2_45179, NM(135), SITE(56584)), ({ const Value t88805[] = {gone2_45179}; call(coat3_45176, undefined, t88805, uint32_t(1)); }), ({ const Value t88806[] = {gone2_45179}; call(G.marks4_5571, undefined, t88806, uint32_t(1)); }), get(n3_45175, NM(1965), SITE(56585)), ({ double t88807 = ((num(get(n3_45175, NM(411), SITE(56586))) - 1.0) * 20.0); add(Value(t88807), get(n3_45175, NM(1965), SITE(56587))); }), (equal(a2_45173, TX(4629)) ? TX(4616) : (truthy(({ const Value t88810 = regex(TX(4632), ""); ({ const Value t88811[] = {t_45190}; invoke(t88810, NM(225), SITE(56589), t88811, uint32_t(1)); }); })) ? TX(765) : (truthy(({ const Value t88808 = regex(TX(4631), ""); ({ const Value t88809[] = {t_45190}; invoke(t88808, NM(225), SITE(56588), t88809, uint32_t(1)); }); })) ? TX(3946) : TX(4630))))})});
}
}
return null;
}
// function 170172
Value w6219(const Call& c) { (void)c;   const Value s2_45174 = c.fn->held_()[0];  Value q3_45184 = c[0]; 
return ({ const Value t88820 = get(q3_45184, NM(2145), SITE(56594)); !truthy(t88820) ? t88820 : Value(!truthy(({ Value t88816; t88816 = ({ const Value t88819 = ({ const Value t88817 = get(s2_45174, NM(1782), SITE(56595)); ({ const Value t88818[] = {Value(function(w6220, "", 1, {q3_45184}, 2))}; invoke(t88817, NM(370), SITE(56596), t88818, uint32_t(1)); }); }); if (t88819.none()) goto L88815; get(t88819, NM(2145), SITE(56597)); }); L88815: t88816; }))); });
}
// function 170390
Value w6267(const Call& c) { (void)c;   const Value show4_45346 = c.fn->held_()[0];  Value c3_45352 = c[0]; 
return Value(({ Value t89067 = get(c3_45352, NM(49), SITE(56805)); equal(t89067, get(show4_45346, NM(49), SITE(56806))); }));
}
// function 174699
Value w6291(const Call& c) { (void)c;   const Value f3_45468 = c.fn->held_()[0]; const Value o_45467 = c.fn->held_()[1]; const Value old3_45472 = c.fn->held_()[2]; const double sway2_45477 = num(c.fn->held_()[3]);  Value p3_45489 = c[0]; 
return ({ const Value t89418 = p3_45489; ({ const Value t89419[] = {Value(0.0), Value(0.0), Value(function(w6292, "", 1, {f3_45468, o_45467}, 2)), Value((({ double t89421 = (-num(({ const Value t89420 = get(o_45467, NM(634), SITE(57095)); truthy(t89420) ? t89420 : Value(0.0); }))); (t89421 - (0.05 * num(old3_45472))); }) + sway2_45477)), Value(0.245), Value(0.245)}; invoke(t89418, NM(447), SITE(57096), t89419, uint32_t(6)); }); });
}
// function 178358
Value w6322(const Call& c) { Globals& G = *now_; (void)c;     Value v_45589 = c[0]; Value n3_45590 = c[1]; 
return ({ const Value t89698 = G.host3_5902; ({ const Value t89699[] = {TX(2777), made(SHAPE(1094), {add(Value(40.0), n3_45590), v_45589})}; invoke(t89698, NM(2374), SITE(57332), t89699, uint32_t(2)); }); });
}
// roofed2 179704
Value f6354() { Globals& G = *now_; 
if (truthy(({ const Value t90148 = ({ const Value t90145 = get(G.flat10_6109, NM(2421), SITE(57837)); truthy(t90145) ? t90145 : Value(!truthy(({ const Value t90143 = get(G.body2_5895, NM(18), SITE(57838)); ({ const Value t90144[] = {TX(4865)}; invoke(t90143, NM(2401), SITE(57839), t90144, uint32_t(1)); }); }))); }); truthy(t90148) ? t90148 : Value(!truthy(({ const Value t90146 = get(G.body2_5895, NM(18), SITE(57840)); ({ const Value t90147[] = {TX(1794)}; invoke(t90146, NM(2401), SITE(57841), t90147, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_45707 = (equal(get(G.S36_5921, NM(337), SITE(57844)), TX(38)) ? get(G.strip4_5913, NM(1500), SITE(57842)) : get(G.tour_6167, NM(1500), SITE(57843))); Value v_45708 = (truthy(r_45707) ? ({ const Value t90149 = r_45707; ({ const Value t90150[] = {Value(0.0), global(NM(9), SITE(57845))}; invoke(t90149, NM(2344), SITE(57846), t90150, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_45708, Value(9000.0), 1)) {
return undefined;
}
Value cab3_45709 = get(r_45707, NM(1477), SITE(57847)); Value q2_45710 = ({ const Value t90158 = ({ Value t90152; t90152 = ({ const Value t90154 = ({ const Value t90153 = cab3_45709; if (t90153.none()) goto L90151; get(t90153, NM(2062), SITE(57848)); }); if (t90154.none()) goto L90151; get(t90154, NM(603), SITE(57849)); }); L90151: t90152; }); !truthy(t90158) ? t90158 : ({ Value t90156; t90156 = ({ const Value t90157 = get(cab3_45709, NM(828), SITE(57850)); if (t90157.none()) goto L90155; element(t90157, 0.0); }); L90155: t90156; }); }); Value top3_45711 = (truthy(q2_45710) ? Value(Jmin(num(v_45708), (({ Value t90159 = element(q2_45710, 1.0); (num(t90159) - num(element(q2_45710, 2.0))); }) - 23.0))) : v_45708); double y_45712 = Jround(({ double t90162 = (num(global(NM(10), SITE(57851))) - num(top3_45711)); (t90162 - num(get(({ const Value t90161 = ({ const Value t90160[] = {(equal(get(G.S36_5921, NM(337), SITE(57852)), TX(38)) ? TX(4866) : TX(4867))}; call(G.__5894, undefined, t90160, uint32_t(1)); }); invoke(t90161, NM(11), SITE(57853), nullptr, uint32_t(0)); }), NM(13), SITE(57854)))); }));
if ((std::fabs((y_45712 - G.roofAt2_6099)) > 10.0)) {
{
(void)(G.roofAt2_6099 = y_45712);
(void)({ const Value t90163 = get(G.body2_5895, NM(22), SITE(57855)); ({ const Value t90164[] = {TX(4868), add(Value(y_45712), TX(8))}; invoke(t90163, NM(23), SITE(57856), t90164, uint32_t(2)); }); });
}
}
return undefined;
}
// tape2 2550
Value f6686(Value s2_47260, double x_47261, double y_47262, double w_47263, Value p_47255) { 
(void)({ const Value t94909 = p_47255; ({ const Value t94910[] = {Value((x_47261 - (w_47263 / 2.0))), Value((y_47262 - 6.0)), Value(w_47263), Value(12.0), Value(1.0), TX(5685), TX(5300), Value(0.5)}; invoke(t94909, NM(107), SITE(61812), t94910, uint32_t(8)); }); });
(void)({ const Value t94911 = p_47255; ({ const Value t94912[] = {s2_47260, Value(x_47261), Value(y_47262), Value(8.4), TX(5669), made(SHAPE(1189), {TX(5663), Value(700.0), Value((w_47263 - 4.0)), Value(4.5)})}; invoke(t94911, NM(103), SITE(61813), t94912, uint32_t(6)); }); });
return undefined;
}
// bodyOf 3231
Value w6749(const Call& c) { Globals& G = *now_; (void)c;     Value i_47703 = c[0]; 
return (truthy(({ const bool t95912 = less(i_47703, Value((-10.0)), 0); !t95912 ? Value(t95912) : element(G.ROWS_90, i_47703); })) ? element(element(G.ROWS_90, i_47703), 0.0) : i_47703);
}
// W9 3967
double f6773(Value c2_47832, Value t_47815, Value r_47816, Value w_47814, Box* h4_47809) { 
return ({ Value t96125 = (equal(c2_47832, TX(2846)) ? t_47815 : ((equal(c2_47832, TX(4641)) && less(r_47816, Value(0.5), 1)) ? Value((num(w_47814) * 0.62)) : w_47814)); (num(t96125) * num(h4_47809->v)); });
}
// text 4437
Value w6825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48172 = c[0]; Value px3_48173 = c[1]; Value py2_48174 = c[2]; Value size2_48175 = c[3]; Value color_48176 = c[4]; Value o_48177 = c[5]; 
(void)({ const Value t96699[] = {s2_48172, px3_48173, py2_48174, size2_48175, ({ const Value t96700 = self; ({ const Value t96701[] = {color_48176}; invoke(t96700, NM(154), SITE(62926), t96701, uint32_t(1)); }); }), o_48177}; call(superGet(HOMECLASS, NM(37), false, self), self, t96699, uint32_t(6)); });
return undefined;
}
// live 4863
Value w6878(const Call& c) { Globals& G = *now_; (void)c;     Value p_48394 = c[0]; Value S37_48395 = c[1]; Value D10_48396 = c[2]; Value v_48397 = c[3]; 
(void)({ const Value t97345 = p_48394; ({ const Value t97346[] = {get(v_48397, NM(35), SITE(63332)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t97347 = v_48397; ({ const Value t97348[] = {TX(5947), TX(5948)}; invoke(t97347, NM(254), SITE(63333), t97348, uint32_t(2)); }); }), TX(5949), made(SHAPE(1160), {Value(18.0)})}; invoke(t97345, NM(2573), SITE(63334), t97346, uint32_t(7)); }); });
(void)({ const Value t97349 = p_48394; ({ const Value t97350[] = {get(v_48397, NM(927), SITE(63335)), Value((-31.0)), Value(60.5), Value(14.5), TX(5947), TX(5949), made(SHAPE(1161), {Value(3.0), Value(33.0)})}; invoke(t97349, NM(2573), SITE(63336), t97350, uint32_t(7)); }); });
(void)({ const Value t97351 = p_48394; ({ const Value t97352[] = {get(v_48397, NM(2574), SITE(63337)), Value((-31.0)), Value(72.8), Value(6.4), TX(5950), made(SHAPE(1162), {Value(1.0), Value(33.0)})}; invoke(t97351, NM(37), SITE(63338), t97352, uint32_t(6)); }); });
(void)({ const Value t97353 = p_48394; ({ const Value t97354[] = {Value((-44.0)), Value(0.0), ({ const Value t97355 = p_48394; ({ const Value t97356[] = {S37_48395, get(v_48397, NM(0), SITE(63339))}; invoke(t97355, NM(1411), SITE(63340), t97356, uint32_t(2)); }); }), TX(5223), Value(86.0), Value(5.6), TX(5951), Value(0.0)}; invoke(t97353, NM(579), SITE(63341), t97354, uint32_t(8)); }); });
(void)({ const Value t97357 = p_48394; ({ const Value t97358[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5205)}; invoke(t97357, NM(246), SITE(63342), t97358, uint32_t(4)); }); });
(void)({ const Value t97359 = p_48394; ({ const Value t97360[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5952)}; invoke(t97359, NM(47), SITE(63343), t97360, uint32_t(5)); }); });
(void)({ const Value t97361 = p_48394; ({ const Value t97362[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97363[] = {get(v_48397, NM(147), SITE(63344)), D10_48396}; call(G.press_122, undefined, t97363, uint32_t(2)); }), TX(5951)}; invoke(t97361, NM(2571), SITE(63345), t97362, uint32_t(7)); }); });
(void)({ const Value t97364 = p_48394; ({ const Value t97365[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97366[] = {get(v_48397, NM(147), SITE(63346))}; call(G.water_120, undefined, t97366, uint32_t(1)); }), TX(5951)}; invoke(t97364, NM(2571), SITE(63347), t97365, uint32_t(7)); }); });
(void)({ const Value t97367 = p_48394; ({ const Value t97368[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t97369[] = {get(v_48397, NM(147), SITE(63348))}; call(G.oilP_118, undefined, t97369, uint32_t(1)); }), TX(5951)}; invoke(t97367, NM(2571), SITE(63349), t97368, uint32_t(7)); }); });
return undefined;
}
// function 5958
Value w6968(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48857 = c.fn->held_()[0]; const Value S37_48858 = c.fn->held_()[1];  Value i_48863 = c[0]; Value f3_48864 = c[1]; 
(void)({ const Value t98990 = self; ({ const Value t98991[] = {p_48857, Value((-1.0)), f3_48864, (({ double t98992 = (num(f3_48864) * num(get(S37_48858, NM(303), SITE(64364)))); less(Value(t98992), get(S37_48858, NM(1126), SITE(64365)), 3); }) ? TX(6252) : TX(6253))}; invoke(t98990, NM(1626), SITE(64366), t98991, uint32_t(4)); }); });
return undefined;
}
// cell 5967
Value w6971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48870 = c[0]; Value m3_48871 = c[1]; Value f3_48872 = c[2]; Value c2_48873 = c[3]; Value t98996 = c[4]; if (t98996.undef()) t98996 = Value(26.0); Value n3_48874 = t98996; 
const Value t98999 = listOf(({ const Value t98997 = self; ({ const Value t98998[] = {m3_48871, f3_48872}; invoke(t98997, NM(663), SITE(64368), t98998, uint32_t(2)); }); })); Value x_48875 = element(t98999, 0.0); Value y_48876 = element(t98999, 1.0); Value w_48877 = ({ const Value t99000[] = {Value(20.0), Value(9.0), f3_48872}; call(G.mix_102, undefined, t99000, uint32_t(3)); }); double h4_48878 = ((100.0 / num(n3_48874)) * 0.74);
(void)({ const Value t99001 = p_48870; ({ const Value t99002[] = {listed({Value((num(x_48875) - ({ double t99003 = (num(w_48877) / 2.0); (t99003 * (less(m3_48871, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_48876, Value((h4_48878 / 2.0))), add(x_48875, Value((num(w_48877) / 2.0))), add(y_48876, Value((h4_48878 / 2.0))), Value(({ Value t99004 = add(x_48875, Value((num(w_48877) / 2.0))); (num(t99004) - ((num(m3_48871) * h4_48878) * 0.6)); })), Value((num(y_48876) - (h4_48878 / 2.0))), Value(({ double t99005 = (num(x_48875) - (num(w_48877) / 2.0)); (t99005 - ((num(m3_48871) * h4_48878) * 0.6)); })), Value((num(y_48876) - (h4_48878 / 2.0)))})}; invoke(t99001, NM(259), SITE(64369), t99002, uint32_t(1)); }); });
(void)({ const Value t99006 = c2_48873; set(get(p_48870, NM(7), SITE(64370)), NM(25), t99006, SITE(64371)); t99006; });
(void)({ const Value t99007 = get(p_48870, NM(7), SITE(64372)); invoke(t99007, NM(176), SITE(64373), nullptr, uint32_t(0)); });
return undefined;
}
// cell 6086
Value w6988(const Call& c) { (void)c; Value self = c.self;    Value p_48935 = c[0]; Value f3_48936 = c[1]; Value c2_48937 = c[2]; 
(void)({ const Value t99157 = p_48935; ({ const Value t99158[] = {Value((num(({ const Value t99159 = self; ({ const Value t99160[] = {f3_48936}; invoke(t99159, NM(108), SITE(64481), t99160, uint32_t(1)); }); })) - 1.8)), ({ const Value t99161 = self; ({ const Value t99162[] = {f3_48936}; invoke(t99161, NM(550), SITE(64482), t99162, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t99163 = self; ({ const Value t99164[] = {f3_48936}; invoke(t99163, NM(550), SITE(64483), t99164, uint32_t(1)); }); })))), c2_48937}; invoke(t99157, NM(229), SITE(64484), t99158, uint32_t(5)); }); });
return undefined;
}
// pos 6089
Value w6989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48938 = c[0]; Value r_48939 = c[1]; 
Value f3_48940 = ({ const Value t99165[] = {Value((num(r_48939) / num(get(S37_48938, NM(303), SITE(64485)))))}; call(G.clamp2_100, undefined, t99165, uint32_t(1)); });
return listed({({ const Value t99166 = self; ({ const Value t99167[] = {f3_48940}; invoke(t99166, NM(108), SITE(64486), t99167, uint32_t(1)); }); }), Value((num(({ const Value t99168 = self; ({ const Value t99169[] = {f3_48940}; invoke(t99168, NM(550), SITE(64487), t99169, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// on 7019
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value p_49439 = c[0]; Value v_49440 = c[1]; 
(void)({ const Value t100380 = p_49439; ({ const Value t100381[] = {TX(227), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_49440, NM(457), SITE(65587)), Value(0.1), 0) ? TX(6390) : TX(6391))}; invoke(t100380, NM(1528), SITE(65588), t100381, uint32_t(5)); }); });
(void)({ const Value t100382 = p_49439; ({ const Value t100383[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6392)}; invoke(t100382, NM(229), SITE(65589), t100383, uint32_t(5)); }); });
(void)({ const Value t100384 = p_49439; ({ const Value t100385[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t100386[] = {get(v_49440, NM(457), SITE(65590))}; call(G.clamp3_152, undefined, t100386, uint32_t(1)); })))), Value(0.84), (less(get(v_49440, NM(457), SITE(65591)), Value(0.1), 0) ? TX(6390) : TX(6391))}; invoke(t100384, NM(229), SITE(65592), t100385, uint32_t(5)); }); });
return undefined;
}
// function 8071
Value w7212(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t101714 = self; ({ const Value t101715[] = {TX(6488)}; invoke(t101714, NM(2098), SITE(66867), t101715, uint32_t(1)); }); });
}
// constructor 8349
Value w7251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102057 = self; invoke(t102057, NM(879), SITE(67210), nullptr, uint32_t(0)); });
(void)({ const Value t102058 = TX(2); set(self, NM(2692), t102058, SITE(67211)); t102058; });
(void)({ const double t102059 = 0.0; set(self, NM(12), Value(t102059), SITE(67212)); t102059; });
return self;
}
// taper 8591
Value w7285(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50221 = c[0]; Value b_50222 = c[1]; 
return Value(((({ Value t102319 = ({ const Value t102315 = G.WIDE3_253; ({ const Value t102316[] = {a2_50221}; invoke(t102315, NM(57), SITE(67368), t102316, uint32_t(1)); }); }); !equal(t102319, ({ const Value t102317 = G.WIDE3_253; ({ const Value t102318[] = {b_50222}; invoke(t102317, NM(57), SITE(67369), t102318, uint32_t(1)); }); })); }) || (equal(a2_50221, TX(6501)) || equal(b_50222, TX(6501)))) ? 130.0 : 75.0));
}
// dots 9203
Value w7335(const Call& c) { (void)c;     Value n3_50644 = c[0]; Value by3_50645 = c[1]; 
Value s2_50646 = Value(toStr(Value(Jround(num(n3_50644)))));
return (less(lengthOf(s2_50646, SITE(68004)), Value(3.0), 1) ? ({ Value t103114 = add(({ const Value t103110 = s2_50646; ({ const Value t103111[] = {Value(0.0), Value((num(lengthOf(s2_50646, SITE(68000))) - 3.0))}; invoke(t103110, NM(226), SITE(68001), t103111, uint32_t(2)); }); }), by3_50645); add(t103114, ({ const Value t103112 = s2_50646; ({ const Value t103113[] = {Value((num(lengthOf(s2_50646, SITE(68002))) - 3.0))}; invoke(t103112, NM(226), SITE(68003), t103113, uint32_t(1)); }); })); }) : s2_50646);
}
// bezierCurveTo 11156
Value w7434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50968 = c[0]; Value b_50969 = c[1]; Value d_50970 = c[2]; Value e_50971 = c[3]; Value x_50972 = c[4]; Value y_50973 = c[5]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = true);
(void)(G.ax_451 = x_50972);
(void)(G.ay_452 = y_50973);
(void)({ const Value t103563[] = {Value((num(add(a2_50968, d_50970)) / 2.0)), Value((num(add(b_50969, e_50971)) / 2.0))}; call(G.see_447, undefined, t103563, uint32_t(2)); });
(void)({ const Value t103564[] = {x_50972, y_50973}; call(G.see_447, undefined, t103564, uint32_t(2)); });
(void)({ const Value t103565 = get(G.P2_434, NM(228), SITE(68310)); ({ const Value t103566[] = {self, a2_50968, b_50969, d_50970, e_50971, x_50972, y_50973}; invoke(t103565, NM(241), SITE(68311), t103566, uint32_t(7)); }); });
return undefined;
}
// domview 13050
Value w7605(const Call& c) { (void)c;     Value K_51851 = c[0]; Value i_51852 = c[1]; Value T5_51853 = c[2]; 
Value P15_51854 = f128(K_51851, T5_51853, made(SHAPE(969), {Value((-72.0))}));
(void)({ const Value t105649 = P15_51854; ({ const Value t105650[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t105649, NM(107), SITE(69728), t105650, uint32_t(5)); }); });
(void)({ Value t105654 = ({ Obj* t105651 = object(3); copyInto(t105651, T5_51853); t105651->put(NM(108), Value(({ Value t105652 = get(T5_51853, NM(108), SITE(69729)); (num(t105652) - (72.0 * num(get(T5_51853, NM(250), SITE(69730))))); }))); t105651->put(NM(8), Value(({ Value t105653 = get(T5_51853, NM(8), SITE(69731)); (num(t105653) - (6.0 * num(get(T5_51853, NM(250), SITE(69732))))); }))); Value{t105651}; }); f222(K_51851, t105654, get(i_51852, NM(131), SITE(69733))); });
return undefined;
}
// rimOf 13437
Value w7628(const Call& c) { (void)c;     Value S37_52056 = c[0]; 
return (truthy(get(S37_52056, NM(561), SITE(70094))) ? listed({listed({get(S37_52056, NM(120), SITE(70070)), get(S37_52056, NM(899), SITE(70071))}), listed({get(S37_52056, NM(120), SITE(70072)), ({ Value t106200 = get(S37_52056, NM(898), SITE(70073)); add(t106200, get(S37_52056, NM(561), SITE(70074))); })}), listed({({ Value t106201 = get(S37_52056, NM(120), SITE(70075)); add(t106201, get(S37_52056, NM(561), SITE(70076))); }), get(S37_52056, NM(898), SITE(70077))}), listed({Value(({ Value t106202 = get(S37_52056, NM(121), SITE(70078)); (num(t106202) - num(get(S37_52056, NM(561), SITE(70079)))); })), get(S37_52056, NM(898), SITE(70080))}), listed({get(S37_52056, NM(121), SITE(70081)), ({ Value t106203 = get(S37_52056, NM(898), SITE(70082)); add(t106203, get(S37_52056, NM(561), SITE(70083))); })}), listed({get(S37_52056, NM(121), SITE(70084)), get(S37_52056, NM(899), SITE(70085))})}) : listed({listed({get(S37_52056, NM(120), SITE(70086)), get(S37_52056, NM(899), SITE(70087))}), listed({get(S37_52056, NM(120), SITE(70088)), get(S37_52056, NM(898), SITE(70089))}), listed({get(S37_52056, NM(121), SITE(70090)), get(S37_52056, NM(898), SITE(70091))}), listed({get(S37_52056, NM(121), SITE(70092)), get(S37_52056, NM(899), SITE(70093))})}));
}
// function 13477
Value w7637(const Call& c) { (void)c;   const Value i_52073 = c.fn->held_()[0];  const Value t106239 = listOf(c[0]); Value s2_52075 = element(t106239, 1.0); 
return ({ const Value t106240 = s2_52075; ({ const Value t106241[] = {get(i_52073, NM(393), SITE(70128))}; invoke(t106240, NM(57), SITE(70129), t106241, uint32_t(1)); }); });
}
// kindOf 13485
Value w7643(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52081 = c[0]; Value i_52082 = c[1]; 
return (equal(land2_52081, TX(35)) ? ({ const Value t106256[] = {i_52082}; call(G.german_582, undefined, t106256, uint32_t(1)); }) : (equal(land2_52081, TX(136)) ? ({ const Value t106261 = ({ const Value t106257 = G.NEWER_602; ({ const Value t106258[] = {i_52082}; invoke(t106257, NM(1334), SITE(70140), t106258, uint32_t(1)); }); }); truthy(t106261) ? t106261 : (truthy(({ const Value t106259 = G.LARKS_575; ({ const Value t106260[] = {get(i_52082, NM(393), SITE(70141))}; invoke(t106259, NM(57), SITE(70142), t106260, uint32_t(1)); }); })) ? TX(137) : TX(2)); }) : (equal(land2_52081, TX(57)) ? (truthy(({ const bool t106263 = equal(get(i_52082, NM(393), SITE(70145)), TX(6579)); !t106263 ? Value(t106263) : get(i_52082, NM(475), SITE(70146)); })) ? TX(134) : ({ const Value t106262[] = {get(i_52082, NM(393), SITE(70143)), get(i_52082, NM(494), SITE(70144))}; call(G.pumpsOf_300, undefined, t106262, uint32_t(2)); })) : (truthy(({ const bool t106275 = (equal(land2_52081, TX(34)) && equal(get(i_52082, NM(380), SITE(70147)), Value(0.0))); !t106275 ? Value(t106275) : ({ const Value t106274 = ({ const Value t106270 = G.TOWNS2_573; ({ const Value t106271[] = {get(i_52082, NM(393), SITE(70148))}; invoke(t106270, NM(57), SITE(70149), t106271, uint32_t(1)); }); }); truthy(t106274) ? t106274 : ({ const Value t106272 = G.OPEN2_574; ({ const Value t106273[] = {get(i_52082, NM(393), SITE(70150))}; invoke(t106272, NM(57), SITE(70151), t106273, uint32_t(1)); }); }); }); })) ? TX(135) : ({ const Value t106269 = ({ Value t106265; t106265 = ({ const Value t106266 = G.NEWER_602; const Value t106267 = element(t106266, land2_52081); if (t106267.none()) goto L106264; ({ const Value t106268[] = {i_52082}; call(t106267, t106266, t106268, uint32_t(1)); }); }); L106264: t106265; }); truthy(t106269) ? t106269 : TX(2); })))));
}
// function 13511
Value w7654(const Call& c) { Globals& G = *now_; (void)c;   const Value k_52101 = c.fn->held_()[0];   
return ({ const Value t106308[] = {element(G.SLABS_568, k_52101), Value(15.7)}; call(G.slabTop_571, undefined, t106308, uint32_t(2)); });
}
// function 13514
Value w7658(const Call& c) { (void)c;      
return Value(5.75);
}
// peakcable 14459
Value w7760(const Call& c) { Globals& G = *now_; (void)c;     Value K_52617 = c[0]; Value i_52618 = c[1]; Value T5_52619 = c[2]; 
Value P15_52620 = f128(K_52617, T5_52619, made(SHAPE(209), {Value((less(({ const Value t107717 = T5_52619; ({ const Value t107718[] = {Value(1.0)}; invoke(t107717, NM(152), SITE(71080), t107718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_52621 = (215.0 + (60.0 * num(({ const Value t107719 = T5_52619; ({ const Value t107720[] = {Value(2.0)}; invoke(t107719, NM(152), SITE(71081), t107720, uint32_t(1)); }); })))); double W9_52622 = 230.0; double peak3_52623 = 330.0; Value l_52626 = Value(array());
{ double a3_52644 = (peak3_52623 - W9_52622);
for (; (a3_52644 <= ((peak3_52623 + W9_52622) + 0.1)); (void)(a3_52644 = (a3_52644 + (W9_52622 / 20.0)))) {
(void)({ const Value t107722 = l_52626; ({ const Value t107723[] = {listed({Value(a3_52644), Value(f7762(Value(a3_52644), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620))})}; invoke(t107722, NM(2), SITE(71082), t107723, uint32_t(1)); }); });
} }
Value foot8_52627 = Value(array());
{ double a3_52645 = (peak3_52623 + W9_52622);
for (; (a3_52645 >= ((peak3_52623 - W9_52622) - 0.1)); (void)(a3_52645 = (a3_52645 - (W9_52622 / 6.0)))) {
(void)({ const Value t107725 = foot8_52627; ({ const Value t107726[] = {listed({Value(a3_52645), Value((f7761(Value(a3_52645), K_52617, i_52618, P15_52620) - 2.0))})}; invoke(t107725, NM(2), SITE(71083), t107726, uint32_t(1)); }); });
} }
(void)({ const Value t107727 = P15_52620; ({ const Value t107728[] = {({ Arr* t107729 = array(2); spread(t107729, l_52626); spread(t107729, foot8_52627); Value{t107729}; }), ({ const Value t107730 = K_52617; ({ const Value t107731[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t107730, NM(296), SITE(71084), t107731, uint32_t(2)); }); })}; invoke(t107727, NM(260), SITE(71085), t107728, uint32_t(2)); }); });
(void)({ const Value t107732 = P15_52620; ({ const Value t107733[] = {({ Arr* t107734 = array(5); t107734->push(listed({Value(peak3_52623), Value(f7762(Value(peak3_52623), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620))})); spread(t107734, ({ const Value t107735 = l_52626; ({ const Value t107736[] = {Value(function(w7763, "", 1, {Value(peak3_52623)}, 2))}; invoke(t107735, NM(52), SITE(71086), t107736, uint32_t(1)); }); })); t107734->push(listed({Value((peak3_52623 + W9_52622)), Value((f7761(Value((peak3_52623 + W9_52622)), K_52617, i_52618, P15_52620) - 1.0))})); t107734->push(listed({Value((peak3_52623 + 60.0)), Value((f7761(Value((peak3_52623 + 60.0)), K_52617, i_52618, P15_52620) - 1.0))})); t107734->push(listed({Value((peak3_52623 + 26.0)), Value((h4_52621 * 0.5))})); Value{t107734}; }), Value(0.16)}; invoke(t107732, NM(265), SITE(71087), t107733, uint32_t(2)); }); });
Value v_52628 = Value(array());
{ double e_52647 = 0.0;
for (; (e_52647 < 16.0); (e_52647 = (e_52647 + 1.0))) {
{
double a3_52648 = (peak3_52623 + (((num(({ const Value t107738 = T5_52619; ({ const Value t107739[] = {Value(3.0), Value(e_52647)}; invoke(t107738, NM(152), SITE(71088), t107739, uint32_t(2)); }); })) - 0.5) * W9_52622) * 1.5)); double b_52649 = ({ double t107742 = f7762(Value(a3_52648), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620); (t107742 * (0.35 + (0.6 * num(({ const Value t107740 = T5_52619; ({ const Value t107741[] = {Value(4.0), Value(e_52647)}; invoke(t107740, NM(152), SITE(71089), t107741, uint32_t(2)); }); }))))); });
if ((b_52649 > (f7761(Value(a3_52648), K_52617, i_52618, P15_52620) + 20.0))) {
(void)({ const Value t107743 = v_52628; ({ const Value t107744[] = {listed({listed({Value(a3_52648), Value(b_52649)}), listed({Value((a3_52648 + 2.0)), Value((b_52649 - 9.0))}), listed({Value((a3_52648 + (6.0 * (num(({ const Value t107745 = T5_52619; ({ const Value t107746[] = {Value(5.0), Value(e_52647)}; invoke(t107745, NM(152), SITE(71090), t107746, uint32_t(2)); }); })) - 0.3)))), Value((b_52649 - 20.0))})})}; invoke(t107743, NM(2), SITE(71091), t107744, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t107747 = P15_52620; ({ const Value t107748[] = {v_52628, ({ const Value t107749 = K_52617; ({ const Value t107750[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t107749, NM(248), SITE(71092), t107750, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_52620, NM(250), SITE(71093))))))}; invoke(t107747, NM(261), SITE(71094), t107748, uint32_t(3)); }); });
if (less(get(K_52617, NM(347), SITE(71095)), Value(0.3), 1)) {
(void)({ const Value t107751[] = {K_52617, P15_52620, ({ const Value t107752 = l_52626; ({ const Value t107753[] = {Value(function(w7764, "", 1, {K_52617, i_52618, P15_52620}, 2))}; invoke(t107752, NM(52), SITE(71096), t107753, uint32_t(1)); }); }), Value(function(w7765, "", 1, {T5_52619, K_52617, i_52618, P15_52620}, 2))}; call(G.cap_652, undefined, t107751, uint32_t(4)); });
}
Value green4_52630 = Value(function(w7767, "green4", 1, {Value(h4_52621), i_52618, K_52617, P15_52620, Value(peak3_52623), Value(W9_52622)}, 2));
(void)({ const Value t107754[] = {Value(function(w7771, "", 0, {P15_52620, green4_52630, foot8_52627, T5_52619, K_52617, Value(peak3_52623), Value(W9_52622), i_52618, Value(h4_52621)}, 2))}; call(G.hush_417, undefined, t107754, uint32_t(1)); });
{ double e_52673 = 0.0;
for (; (e_52673 < 22.0); (e_52673 = (e_52673 + 1.0))) {
{
double a3_52674 = ((peak3_52623 - W9_52622) + (((2.0 * W9_52622) * ({ double t107758 = e_52673; (t107758 + (0.8 * num(({ const Value t107756 = T5_52619; ({ const Value t107757[] = {Value(6.0), Value(e_52673)}; invoke(t107756, NM(152), SITE(71097), t107757, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t107759 = P15_52620; ({ const Value t107760[] = {Value(a3_52674), Value(({ double t107764 = (f7761(Value(a3_52674), K_52617, i_52618, P15_52620) - 0.5); (t107764 + ({ double t107763 = (f7766(Value(a3_52674), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620) * 0.06); (t107763 * num(({ const Value t107761 = T5_52619; ({ const Value t107762[] = {Value(7.0), Value(e_52673)}; invoke(t107761, NM(152), SITE(71098), t107762, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t107765 = T5_52619; ({ const Value t107766[] = {Value(8.0), Value(e_52673)}; invoke(t107765, NM(152), SITE(71099), t107766, uint32_t(2)); }); }))))), TX(109), Value(e_52673)}; invoke(t107759, NM(276), SITE(71100), t107760, uint32_t(5)); }); });
}
} }
double mast4_52633 = 178.0; double top3_52634 = (h4_52621 - 1.0); Value a0_52635 = listed({Value(6.0), Value(8.0)}); Value a1_52636 = listed({Value(mast4_52633), Value((f7762(Value(mast4_52633), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620) + 26.0))}); Value a2_52637 = listed({Value((peak3_52623 - 10.0)), Value((top3_52634 + 6.0))});
(void)({ const Value t107767 = P15_52620; ({ const Value t107768[] = {Value((peak3_52623 - 14.0)), Value((h4_52621 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t107767, NM(107), SITE(71101), t107768, uint32_t(5)); }); });
(void)({ const Value t107769 = P15_52620; ({ const Value t107770[] = {listed({listed({Value((peak3_52623 - 16.0)), Value((h4_52621 + 2.0))}), listed({Value((peak3_52623 - 14.0)), Value((h4_52621 + 7.0))}), listed({Value((peak3_52623 + 14.0)), Value((h4_52621 + 4.5))}), listed({Value((peak3_52623 + 17.0)), Value((h4_52621 + 1.5))})}), ({ const Value t107771 = P15_52620; ({ const Value t107772[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t107771, NM(264), SITE(71102), t107772, uint32_t(1)); }); })}; invoke(t107769, NM(260), SITE(71103), t107770, uint32_t(2)); }); });
(void)({ const Value t107773 = P15_52620; ({ const Value t107774[] = {Value((peak3_52623 - 10.0)), Value((h4_52621 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_52618, NM(131), SITE(71104)), made(SHAPE(453), {Value(1.0)})}; invoke(t107773, NM(269), SITE(71105), t107774, uint32_t(10)); }); });
(void)({ const Value t107775 = P15_52620; ({ const Value t107776[] = {listed({listed({Value((mast4_52633 - 4.0)), Value((f7762(Value(mast4_52633), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620) - 4.0))}), listed({Value((mast4_52633 - 1.2)), element(a1_52636, 1.0)}), listed({Value((mast4_52633 + 1.2)), element(a1_52636, 1.0)}), listed({Value((mast4_52633 + 4.0)), Value((f7762(Value(mast4_52633), peak3_52623, W9_52622, h4_52621, i_52618, K_52617, P15_52620) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t107775, NM(260), SITE(71106), t107776, uint32_t(2)); }); });
(void)({ const Value t107777 = P15_52620; ({ const Value t107778[] = {listed({listed({listed({Value((mast4_52633 - 5.0)), element(a1_52636, 1.0)}), listed({Value((mast4_52633 + 5.0)), element(a1_52636, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_52620, NM(250), SITE(71107))))))}; invoke(t107777, NM(261), SITE(71108), t107778, uint32_t(3)); }); });
for (Walk t107779(listed({Value(0.0), Value(2.4)})); t107779.next();) { Value o_52680 = t107779.now();
{
Value q2_52681 = Value(array());
{ double e_52682 = 0.0;
for (; (e_52682 <= 26.0); (e_52682 = (e_52682 + 1.0))) {
{
const Value t107781 = listOf(f7775((e_52682 / 26.0), a0_52635, a1_52636, a2_52637)); Value a3_52683 = element(t107781, 0.0); Value b_52684 = element(t107781, 1.0);
(void)({ const Value t107782 = q2_52681; ({ const Value t107783[] = {listed({a3_52683, Value((num(b_52684) - num(o_52680)))})}; invoke(t107782, NM(2), SITE(71109), t107783, uint32_t(1)); }); });
}
} }
(void)({ const Value t107784 = P15_52620; ({ const Value t107785[] = {listed({q2_52681}), get(P15_52620, NM(254), SITE(71110)), Value(0.7)}; invoke(t107784, NM(261), SITE(71111), t107785, uint32_t(3)); }); });
}
}
double u_52640 = ((1.0 - std::cos(num(({ double t107786 = (num(get(K_52617, NM(148), SITE(71112))) / 42.0); add(Value(t107786), get(i_52618, NM(131), SITE(71113))); })))) / 2.0);
if (less(get(get(K_52617, NM(186), SITE(71114)), NM(367), SITE(71115)), Value((-5.0)), 1)) {
for (Walk t107787(listed({listed({Value(u_52640), Value(0.0)}), listed({Value((1.0 - u_52640)), Value(2.4)})})); t107787.next();) { const Value t107788 = listOf(t107787.now()); Value q2_52685 = element(t107788, 0.0); Value o_52686 = element(t107788, 1.0);
{
const Value t107789 = listOf(f7775((0.03 + (0.94 * num(q2_52685))), a0_52635, a1_52636, a2_52637)); Value a3_52687 = element(t107789, 0.0); Value b_52688 = element(t107789, 1.0); double s2_52689 = Jmax(1.0, (1.5 / num(get(P15_52620, NM(250), SITE(71116)))));
(void)({ const Value t107790 = P15_52620; ({ const Value t107791[] = {listed({listed({listed({a3_52687, Value((num(b_52688) - num(o_52686)))}), listed({a3_52687, Value(((num(b_52688) - num(o_52686)) - (3.4 * s2_52689)))})})}), get(P15_52620, NM(254), SITE(71117)), Value(0.8)}; invoke(t107790, NM(261), SITE(71118), t107791, uint32_t(3)); }); });
(void)({ const Value t107792 = P15_52620; ({ const Value t107793[] = {Value((num(a3_52687) - (3.0 * s2_52689))), Value(((num(b_52688) - num(o_52686)) - (6.4 * s2_52689))), Value((6.0 * s2_52689)), Value((3.2 * s2_52689)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t107792, NM(107), SITE(71119), t107793, uint32_t(5)); }); });
(void)({ Value t107796 = get(P15_52620, NM(154), SITE(71120)); ({ const Value t107795 = ({ const Value t107794[] = {K_52617, Value(0.8)}; call(G.css__653, undefined, t107794, uint32_t(2)); }); set(t107796, NM(25), t107795, SITE(71121)); t107795; }); });
(void)({ const Value t107797 = get(P15_52620, NM(154), SITE(71122)); ({ const Value t107798[] = {Value(({ Value t107803 = ({ const Value t107799 = P15_52620; ({ const Value t107800[] = {Value((num(a3_52687) - (2.5 * s2_52689)))}; invoke(t107799, NM(108), SITE(71123), t107800, uint32_t(1)); }); }); Jmin(num(t107803), num(({ const Value t107801 = P15_52620; ({ const Value t107802[] = {add(a3_52687, Value((2.5 * s2_52689)))}; invoke(t107801, NM(108), SITE(71124), t107802, uint32_t(1)); }); }))); })), ({ const Value t107804 = P15_52620; ({ const Value t107805[] = {Value(((num(b_52688) - num(o_52686)) - (3.7 * s2_52689)))}; invoke(t107804, NM(256), SITE(71125), t107805, uint32_t(1)); }); }), Value(((5.0 * s2_52689) * num(get(P15_52620, NM(250), SITE(71126))))), Value(((1.3 * s2_52689) * num(get(P15_52620, NM(250), SITE(71127)))))}; invoke(t107797, NM(44), SITE(71128), t107798, uint32_t(4)); }); });
}
}
}
(void)({ const Value t107806 = P15_52620; ({ const Value t107807[] = {Value((-20.0)), Value((f7761(Value((-20.0)), K_52617, i_52618, P15_52620) - 2.0)), Value(28.0), Value((11.0 - f7761(Value((-20.0)), K_52617, i_52618, P15_52620))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t107806, NM(107), SITE(71129), t107807, uint32_t(5)); }); });
(void)({ const Value t107808 = P15_52620; ({ const Value t107809[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t107810 = P15_52620; ({ const Value t107811[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t107810, NM(264), SITE(71130), t107811, uint32_t(1)); }); })}; invoke(t107808, NM(260), SITE(71131), t107809, uint32_t(2)); }); });
(void)({ const Value t107812 = P15_52620; ({ const Value t107813[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_52618, NM(131), SITE(71132)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t107812, NM(269), SITE(71133), t107813, uint32_t(10)); }); });
(void)({ const Value t107814 = P15_52620; ({ const Value t107815[] = {Value(3.4), Value((f7761(Value(4.0), K_52617, i_52618, P15_52620) - 1.0)), Value(2.0), Value((3.0 - (f7761(Value(4.0), K_52617, i_52618, P15_52620) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t107814, NM(107), SITE(71134), t107815, uint32_t(5)); }); });
return undefined;
}
// function 14540
Value w7784(const Call& c) { (void)c;   const Value c2_52699 = c.fn->held_()[0];  Value p_52717 = c[0]; 
return ({ const Value t107959 = c2_52699; ({ const Value t107960[] = {({ Value t107961 = element(p_52717, 0.0); add(t107961, Value((num(element(p_52717, 2.0)) / 2.0))); }), element(p_52717, 1.0)}; invoke(t107959, NM(180), SITE(71227), t107960, uint32_t(2)); }); });
}
// function 17247
Value w7938(const Call& c) { Globals& G = *now_; (void)c;     Value K_54003 = c[0]; Value i_54004 = c[1]; Value T5_54005 = c[2]; 
return ({ const Value t112125 = G.sights3_677; ({ const Value t112126[] = {K_54003, i_54004, T5_54005}; invoke(t112125, NM(2718), SITE(74009), t112126, uint32_t(3)); }); });
}
// LEAFY 18143
Value w8025(const Call& c) { (void)c;     Value r_54478 = c[0]; 
return (less(r_54478, Value(0.55), 0) ? listed({TX(86), Value(8.0), Value(16.0)}) : (less(r_54478, Value(0.72), 0) ? listed({TX(6642), Value(8.0), Value(15.0)}) : (less(r_54478, Value(0.84), 0) ? listed({TX(1823), Value(14.0), Value(22.0)}) : listed({TX(92), Value(1.5), Value(4.0)}))));
}
// cyc 18607
Value w8051(const Call& c) { (void)c;     Value K_54508 = c[0]; Value q2_54509 = c[1]; Value X_54510 = c[2]; Value dir_54511 = c[3]; Value way3_54512 = c[4]; Value i_54513 = c[5]; Value t113073 = c[6]; if (t113073.undef()) t113073 = Value(object()); Value o_54514 = t113073; 
return ({ const Value t113074 = K_54508; ({ const Value t113075[] = {({ Obj* t113076 = object(9); t113076->put(NM(158), TX(2016)); t113076->put(NM(77), X_54510); t113076->put(NM(139), dir_54511); t113076->put(NM(182), Value(4.0)); t113076->put(NM(58), Value(1.8)); t113076->put(NM(282), ({ Value t113077 = listed({TX(6654), TX(6655), TX(6656), TX(6657)}); element(t113077, double(i32(num(i_54513)) & i32(3.0))); })); t113076->put(NM(553), Value((num(way3_54512) * 3.0))); t113076->put(NM(879), Value(less(get(get(K_54508, NM(186), SITE(74621)), NM(367), SITE(74622)), Value(1.0), 1))); copyInto(t113076, o_54514); Value{t113076}; }), get(q2_54509, NM(133), SITE(74623)), Value(function(w8052, "", 1, {K_54508, q2_54509}, 2))}; invoke(t113074, NM(1501), SITE(74624), t113075, uint32_t(3)); }); });
}
// inside3 18626
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54545 = c[0]; Value K_54546 = c[1]; Value a2_54547 = c[2]; Value b_54548 = c[3]; Value w_54549 = c[4]; Value h4_54550 = c[5]; Value i_54551 = c[6]; 

{ double r_54555 = 0.0;
for (; (r_54555 < 2.0); (r_54555 = (r_54555 + 1.0))) {
{
Value y_54556 = add(b_54548, Value((num(h4_54550) * (0.38 + (0.32 * r_54555)))));
(void)({ const Value t113112 = P15_54545; ({ const Value t113113[] = {add(a2_54547, Value(0.1)), y_54556, Value((num(w_54549) - 0.2)), Value(0.05), f8059(listed({Value(104.0), Value(92.0), Value(80.0)}), K_54546), Value(false)}; invoke(t113112, NM(107), SITE(74641), t113113, uint32_t(6)); }); });
{ double e_54557 = 0.0;
for (; ({ double t113115 = e_54557; (t113115 < ((num(w_54549) / 0.26) - 1.0)); }); (e_54557 = (e_54557 + 1.0))) {
if (less(({ const Value t113116[] = {i_54551, Value(r_54555), Value(e_54557)}; call(G.hash_228, undefined, t113116, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t113117 = P15_54545; ({ const Value t113118[] = {({ Value t113119 = add(a2_54547, Value(0.16)); add(t113119, Value((e_54557 * 0.26))); }), add(y_54556, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t113120[] = {i_54551, Value(e_54557), Value((r_54555 + 3.0))}; call(G.hash_228, undefined, t113120, uint32_t(3)); }))))), Value((num(h4_54550) * (0.1 + (0.12 * num(({ const Value t113121[] = {i_54551, Value(e_54557), Value((r_54555 + 5.0))}; call(G.hash_228, undefined, t113121, uint32_t(3)); })))))), f8059(({ Value t113123 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t113123, double(i32((num(({ const Value t113122[] = {i_54551, Value(e_54557), Value((r_54555 + 7.0))}; call(G.hash_228, undefined, t113122, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_54546), Value(false)}; invoke(t113117, NM(107), SITE(74642), t113118, uint32_t(6)); }); });
}
} }
}
} }
Value X_54553 = add(a2_54547, Value((num(w_54549) * (0.3 + (0.4 * num(({ const Value t113124[] = {i_54551, Value(9.0)}; call(G.hash_228, undefined, t113124, uint32_t(2)); })))))));
(void)({ const Value t113125 = P15_54545; ({ const Value t113126[] = {listed({listed({Value((num(X_54553) - 0.27)), b_54548}), listed({Value((num(X_54553) - 0.24)), add(b_54548, Value((num(h4_54550) * 0.42)))}), listed({Value((num(X_54553) - 0.08)), add(b_54548, Value((num(h4_54550) * 0.52)))}), listed({add(X_54553, Value(0.08)), add(b_54548, Value((num(h4_54550) * 0.52)))}), listed({add(X_54553, Value(0.24)), add(b_54548, Value((num(h4_54550) * 0.42)))}), listed({add(X_54553, Value(0.27)), b_54548})}), f8059(listed({Value(214.0), Value(210.0), Value(200.0)}), K_54546), Value(false)}; invoke(t113125, NM(260), SITE(74643), t113126, uint32_t(3)); }); });
(void)({ const Value t113127 = P15_54545; ({ const Value t113128[] = {X_54553, add(add(b_54548, Value((num(h4_54550) * 0.52))), Value(0.13)), Value(0.13), f8059(listed({Value(176.0), Value(134.0), Value(110.0)}), K_54546), Value(false)}; invoke(t113127, NM(246), SITE(74644), t113128, uint32_t(5)); }); });
return undefined;
}
// signpost 18917
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value K_54703 = c[0]; Value q2_54704 = c[1]; Value T5_54705 = c[2]; 
Value P15_54706 = f128(K_54703, T5_54705, undefined);
(void)({ const Value t113562 = P15_54706; ({ const Value t113563[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t113562, NM(261), SITE(74920), t113563, uint32_t(3)); }); });
for (Walk t113564(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t113564.next();) { const Value t113565 = listOf(t113564.now()); Value b_54707 = element(t113565, 0.0); Value d_54708 = element(t113565, 1.0);
(void)({ const Value t113566 = P15_54706; ({ const Value t113567[] = {(less(d_54708, Value(0.0), 1) ? listed({listed({Value(0.1), b_54707}), listed({Value(1.4), b_54707}), listed({Value(1.7), add(b_54707, Value(0.16))}), listed({Value(1.4), add(b_54707, Value(0.32))}), listed({Value(0.1), add(b_54707, Value(0.32))})}) : listed({listed({Value((-0.1)), b_54707}), listed({Value((-1.4)), b_54707}), listed({Value((-1.7)), add(b_54707, Value(0.16))}), listed({Value((-1.4)), add(b_54707, Value(0.32))}), listed({Value((-0.1)), add(b_54707, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t113566, NM(260), SITE(74921), t113567, uint32_t(2)); }); });
}
if (truthy(({ const Value t113568[] = {K_54703}; call(G.out_742, undefined, t113568, uint32_t(1)); }))) {
{
(void)({ const Value t113569[] = {K_54703, q2_54704, Value(1.9), made(SHAPE(1344), {TX(76), Value((-1.0)), Value(2.0), TX(6677), TX(423)})}; call(G.one2_744, undefined, t113569, uint32_t(4)); });
(void)({ const Value t113570[] = {K_54703, q2_54704, Value(2.8), made(SHAPE(1345), {TX(660), Value((-1.0)), TX(65), TX(6631)}), Value(1.0)}; call(G.one2_744, undefined, t113570, uint32_t(5)); });
}
}
return undefined;
}
// lookout 19148
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value K_54843 = c[0]; Value q2_54844 = c[1]; Value T5_54845 = c[2]; 
Value P15_54846 = f128(K_54843, T5_54845, undefined);
(void)({ const Value t113938 = P15_54846; ({ const Value t113939[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t113938, NM(261), SITE(75160), t113939, uint32_t(3)); }); });
(void)({ const Value t113940 = P15_54846; ({ const Value t113941[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t113940, NM(107), SITE(75161), t113941, uint32_t(5)); }); });
(void)({ const Value t113942 = P15_54846; ({ const Value t113943[] = {({ Arr* t113944 = array(2); t113944->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t113944, ({ const Value t113945 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t113946[] = {Value(function(w8102, "", 1, {}, 2))}; invoke(t113945, NM(16), SITE(75162), t113946, uint32_t(1)); }); })); Value{t113944}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t113942, NM(261), SITE(75163), t113943, uint32_t(3)); }); });
(void)({ const Value t113947 = P15_54846; ({ const Value t113948[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t113947, NM(261), SITE(75164), t113948, uint32_t(3)); }); });
if (truthy(({ const Value t113949[] = {K_54843}; call(G.out_742, undefined, t113949, uint32_t(1)); }))) {
{ double e_54848 = 0.0;
for (; (e_54848 < 3.0); (e_54848 = (e_54848 + 1.0))) {
{
const Value t113954 = listOf(({ const Value t113951 = T5_54845; ({ const Value t113952[] = {Value(({ double t113953 = (num(get(q2_54844, NM(77), SITE(75165))) - 2.0); (t113953 + (e_54848 * 1.7)); }))}; invoke(t113951, NM(53), SITE(75166), t113952, uint32_t(1)); }); })); Value x_54849 = element(t113954, 0.0); Value y_54850 = element(t113954, 1.0);
(void)({ const Value t113955 = K_54843; ({ const Value t113956[] = {get(P15_54846, NM(154), SITE(75167)), x_54849, Value((num(y_54850) - (2.9 * num(get(T5_54845, NM(250), SITE(75168)))))), get(T5_54845, NM(250), SITE(75169)), ({ Obj* t113957 = object(8); copyInto(t113957, ({ const Value t113958 = K_54843; ({ const Value t113959[] = {({ Value t113960 = get(q2_54844, NM(135), SITE(75170)); add(t113960, Value(e_54848)); })}; invoke(t113958, NM(368), SITE(75171), t113959, uint32_t(1)); }); })); t113957->put(NM(86), ({ const Value t113961 = T5_54845; ({ const Value t113962[] = {({ Value t113963 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t113963, e_54848); })}; invoke(t113961, NM(176), SITE(75172), t113962, uint32_t(1)); }); })); t113957->put(NM(92), ({ const Value t113964 = T5_54845; ({ const Value t113965[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t113964, NM(176), SITE(75173), t113965, uint32_t(1)); }); })); t113957->put(NM(84), ({ const Value t113966 = T5_54845; ({ const Value t113967[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t113966, NM(176), SITE(75174), t113967, uint32_t(1)); }); })); t113957->put(NM(57), ((e_54848 == 1.0) ? TX(665) : ({ 0.0; undefined; }))); t113957->put(NM(139), Value((truthy(double(i32(e_54848) & i32(1.0))) ? 1.0 : (-1.0)))); t113957->put(NM(48), get(T5_54845, NM(254), SITE(75175))); t113957->put(NM(148), get(K_54843, NM(148), SITE(75176))); Value{t113957}; })}; invoke(t113955, NM(1511), SITE(75177), t113956, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t113968 = P15_54846; ({ const Value t113969[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t113968, NM(107), SITE(75178), t113969, uint32_t(5)); }); });
(void)({ const Value t113970 = P15_54846; ({ const Value t113971[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_54846, NM(254), SITE(75179)), Value(1.0)}; invoke(t113970, NM(261), SITE(75180), t113971, uint32_t(3)); }); });
return undefined;
}
// species 19489
Value w8132(const Call& c) { (void)c;     Value r_55031 = c[0]; 
return (less(r_55031, Value(0.62), 0) ? listed({TX(86), Value(9.0), Value(16.0)}) : (less(r_55031, Value(0.78), 0) ? listed({TX(1823), Value(16.0), Value(25.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// caravan 21223
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value r_55207 = c[0]; 
return listed({({ Value t114710 = G.CARS_856; element(t114710, (truthy(({ const Value t114708 = r_55207; ({ const Value t114709[] = {TX(2098)}; invoke(t114708, NM(369), SITE(75556), t114709, uint32_t(1)); }); })) ? TX(2098) : TX(2100))); }), ({ Value t114713 = G.TOW_857; element(t114713, (truthy(({ const Value t114711 = r_55207; ({ const Value t114712[] = {TX(2622)}; invoke(t114711, NM(1089), SITE(75557), t114712, uint32_t(1)); }); })) ? TX(2621) : TX(349))); })});
}
// function 23237
Value w8338(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_55818 = c.fn->held_()[0]; Box* far7_55819 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_55820 = c[0]; Value i_55821 = c[1]; 
if (({ double t116374 = std::fabs((num(get(q2_55820, NM(77), SITE(77290))) - num(s2_55818))); (t116374 > std::fabs((num(get(({ Value t116373 = get(self, NM(198), SITE(77291)); element(t116373, far7_55819->v); }), NM(77), SITE(77292))) - num(s2_55818)))); })) {
(void)(far7_55819->v = i_55821);
}
return undefined;
}
// function 23330
Value w8342(const Call& c) { (void)c;     Value e_55841 = c[0]; Value n3_55842 = c[1]; Value l_55843 = c[2]; 
Value off3_55844 = (truthy(n3_55842) ? element(get(element(l_55843, 0.0), NM(452), SITE(77365)), 0.0) : Value(0.0)); Value a2_55845 = add(off3_55844, get(e_55841, NM(561), SITE(77366))); Value b_55846 = add(off3_55844, get(e_55841, NM(562), SITE(77367)));
return made(SHAPE(1385), {Value((num(a2_55845) - num(b_55846))), Value((num(add(a2_55845, b_55846)) / 2.0))});
}
// soon 24095
Value w8423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t117432 = c[0]; if (t117432.undef()) t117432 = get(get(self, NM(550), SITE(78309)), NM(182), SITE(78310)); Value v_56290 = t117432; 
return ({ const Value t117433[] = {Value(((22.0 - std::fabs(num(v_56290))) / 11.0))}; call(G.clamp4_224, undefined, t117433, uint32_t(1)); });
}
// may 24511
Value w8448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56477 = c[0]; Value c2_56478 = c[1]; Value gap3_56479 = c[2]; Value push_56480 = c[3]; Value top3_56481 = c[4]; 
Value T5_56482 = get(self, NM(550), SITE(78996)); Value dir_56483 = get(o_56477, NM(139), SITE(78997)); Value e_56484 = ({ const Value t118061 = self; ({ const Value t118062[] = {c2_56478, dir_56483}; invoke(t118061, NM(1297), SITE(78998), t118062, uint32_t(2)); }); }); double up6_56485 = Jmin((num(top3_56481) - num(get(c2_56478, NM(182), SITE(78999)))), 8.0);
if (((up6_56485 < 1.5) || less(push_56480, Value(0.25), 0))) {
return Value(false);
}
double D10_56486 = (({ double t118065 = (({ Value t118063 = get(e_56484, NM(77), SITE(79000)); (num(t118063) - num(get(o_56477, NM(77), SITE(79001)))); }) * num(dir_56483)); (t118065 + (num(({ Value t118064 = get(e_56484, NM(58), SITE(79002)); add(t118064, get(o_56477, NM(58), SITE(79003))); })) / 2.0)); }) + 3.0); Value u0_56487 = ({ const Value t118066[] = {Value(({ Value t118067 = get(o_56477, NM(182), SITE(79004)); (num(t118067) - num(get(c2_56478, NM(182), SITE(79005)))); })), Value(0.0), Value(up6_56485)}; call(G.clamp4_224, undefined, t118066, uint32_t(3)); }); double t1_56488 = ((up6_56485 - num(u0_56487)) / num(push_56480)); double x12_56489 = ((num(add(Value(up6_56485), u0_56487)) / 2.0) * t1_56488); double t_56490 = ((x12_56489 > D10_56486) ? ((std::sqrt(({ double t118068 = (num(u0_56487) * num(u0_56487)); (t118068 + ((2.0 * num(push_56480)) * D10_56486)); })) - num(u0_56487)) / num(push_56480)) : (t1_56488 + ((D10_56486 - x12_56489) / up6_56485))); double way3_56491 = ((num(get(c2_56478, NM(182), SITE(79006))) * t_56490) + D10_56486); double from3_56492 = ((Jmax(0.0, (num(gap3_56479) - 9.0)) / Jmax(1.0, up6_56485)) - 0.5);
Value L3_56493 = ({ const Value t118069 = get(T5_56482, NM(105), SITE(79007)); ({ const Value t118070[] = {({ Value t118071 = get(o_56477, NM(77), SITE(79008)); add(t118071, Value((num(dir_56483) * (way3_56491 + 40.0)))); })}; invoke(t118069, NM(53), SITE(79009), t118070, uint32_t(1)); }); }); double meet2_56494 = ({ double t118073 = ((num(({ const Value t118072 = get(L3_56493, NM(486), SITE(79010)); truthy(t118072) ? t118072 : Value(90.0); })) / 3.6) * 1.05); Jmin(t118073, (less(get(L3_56493, NM(501), SITE(79012)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_56493, NM(501), SITE(79011))))) : 99.0)); });
if (less(Value((way3_56491 + (meet2_56494 * (t_56490 + 0.8)))), ({ const Value t118074 = self; ({ const Value t118075[] = {get(o_56477, NM(77), SITE(79013)), dir_56483, ((less(dir_56483, Value(0.0), 1) && !equal(o_56477, T5_56482)) ? Value(Jmax(60.0, ({ Value t118077 = get(T5_56482, NM(352), SITE(79014)); (num(t118077) - ({ Value t118076 = get(o_56477, NM(77), SITE(79015)); (num(t118076) - num(get(T5_56482, NM(77), SITE(79016)))); })); }))) : get(T5_56482, NM(352), SITE(79017)))}; invoke(t118074, NM(2254), SITE(79018), t118075, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t118078(get(T5_56482, NM(2787), SITE(79019))); t118078.next();) { Value h4_56495 = t118078.now();
if (truthy(({ const Value t118083 = ({ const Value t118080 = (less(dir_56483, Value(0.0), 1) ? get(h4_56495, NM(130), SITE(79020)) : get(h4_56495, NM(1618), SITE(79021))); !truthy(t118080) ? t118080 : Value(((({ Value t118079 = get(h4_56495, NM(77), SITE(79022)); (num(t118079) - num(get(o_56477, NM(77), SITE(79023)))); }) * num(dir_56483)) > (-5.0))); }); !truthy(t118083) ? t118083 : Value((({ double t118082 = (({ Value t118081 = get(h4_56495, NM(77), SITE(79024)); (num(t118081) - num(get(o_56477, NM(77), SITE(79025)))); }) * num(dir_56483)); (t118082 - num(get(h4_56495, NM(360), SITE(79026)))); }) < (way3_56491 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t118084(get(T5_56482, NM(198), SITE(79027))); t118084.next();) { Value q2_56496 = t118084.now();
{
if (truthy(({ const bool t118087 = (equal(q2_56496, o_56477) || equal(q2_56496, c2_56478)); t118087 ? Value(t118087) : ({ const Value t118086 = get(q2_56496, NM(541), SITE(79028)); !truthy(t118086) ? t118086 : Value((std::fabs(({ Value t118085 = get(q2_56496, NM(77), SITE(79029)); (num(t118085) - num(get(o_56477, NM(77), SITE(79030)))); })) > (way3_56491 + 30.0))); }); }))) {
continue;
}
double d_56497 = (({ Value t118088 = get(q2_56496, NM(77), SITE(79031)); (num(t118088) - num(get(o_56477, NM(77), SITE(79032)))); }) * num(dir_56483)); double half5_56498 = (num(({ Value t118089 = get(q2_56496, NM(58), SITE(79033)); add(t118089, get(o_56477, NM(58), SITE(79034))); })) / 2.0);
if (!equal(get(q2_56496, NM(139), SITE(79035)), dir_56483)) {
{
if (truthy(({ const bool t118091 = (d_56497 < (-half5_56498)); t118091 ? Value(t118091) : ({ const Value t118090[] = {q2_56496}; call(G.slow_976, undefined, t118090, uint32_t(1)); }); }))) {
continue;
}
double tm_56499 = ((d_56497 - half5_56498) / Jmax(1.0, num(({ Value t118093 = ({ Value t118092 = get(o_56477, NM(182), SITE(79036)); add(t118092, Value((num(u0_56487) / 2.0))); }); add(t118093, get(q2_56496, NM(182), SITE(79037))); }))));
if (((tm_56499 > from3_56492) && (((d_56497 - half5_56498) - 4.0) < (way3_56491 + ((Jmax(3.0, num(get(q2_56496, NM(182), SITE(79038)))) * 1.1) * (t_56490 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t118094[] = {q2_56496}; call(G.slow_976, undefined, t118094, uint32_t(1)); }))) {
{
if (((d_56497 > ((({ Value t118095 = get(e_56484, NM(77), SITE(79039)); (num(t118095) - num(get(o_56477, NM(77), SITE(79040)))); }) * num(dir_56483)) + 1.0)) && ((d_56497 - half5_56498) < ((way3_56491 + 12.0) + (({ Value t118096 = get(e_56484, NM(182), SITE(79041)); (num(t118096) - num(get(q2_56496, NM(182), SITE(79042)))); }) * t_56490))))) {
return Value(false);
}
}
} else {
if (((d_56497 > 0.0) && less(({ const Value t118097 = self; ({ const Value t118098[] = {q2_56496}; invoke(t118097, NM(53), SITE(79043), t118098, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t118099 = get(q2_56496, NM(77), SITE(79044)); (num(t118099) - num(get(e_56484, NM(77), SITE(79045)))); }) * num(dir_56483)) > (-2.0)) && ({ double t118105 = ({ double t118104 = ({ double t118102 = (({ Value t118100 = get(q2_56496, NM(77), SITE(79046)); (num(t118100) - num(get(e_56484, NM(77), SITE(79047)))); }) * num(dir_56483)); (t118102 - (num(({ Value t118101 = get(q2_56496, NM(58), SITE(79048)); add(t118101, get(e_56484, NM(58), SITE(79049))); })) / 2.0)); }); (t118104 + (({ Value t118103 = get(q2_56496, NM(182), SITE(79050)); (num(t118103) - num(get(e_56484, NM(182), SITE(79051)))); }) * t_56490)); }); less(Value(t118105), add(get(o_56477, NM(58), SITE(79052)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_56497 <= 0.0) && ((less(get(q2_56496, NM(537), SITE(79053)), Value(0.0), 1) || less(({ const Value t118106 = self; ({ const Value t118107[] = {q2_56496}; invoke(t118106, NM(53), SITE(79054), t118107, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t118108 = self; ({ const Value t118109[] = {o_56477}; invoke(t118108, NM(53), SITE(79055), t118109, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_56497) - half5_56498) < (6.0 + (Jmax(0.0, ({ Value t118110 = get(q2_56496, NM(182), SITE(79056)); (num(t118110) - num(get(o_56477, NM(182), SITE(79057)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_56477, T5_56482) && !equal(get(T5_56482, NM(2846), SITE(79058)), null))) {
{
double d_56500 = (({ Value t118111 = get(T5_56482, NM(77), SITE(79059)); (num(t118111) - num(get(o_56477, NM(77), SITE(79060)))); }) * num(dir_56483)); double half5_56501 = (num(({ Value t118112 = get(T5_56482, NM(58), SITE(79061)); add(t118112, get(o_56477, NM(58), SITE(79062))); })) / 2.0); double v_56502 = (num(get(T5_56482, NM(182), SITE(79063))) * num(dir_56483));
if (less(dir_56483, Value(0.0), 0)) {
{
if (((d_56500 > (-half5_56501)) && (((d_56500 - half5_56501) - 4.0) < (way3_56491 + ((Jmax(3.0, num(get(T5_56482, NM(182), SITE(79064)))) * 1.1) * (t_56490 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_56500 > 0.0) ? Value(((({ Value t118113 = get(T5_56482, NM(77), SITE(79065)); (num(t118113) - num(get(e_56484, NM(77), SITE(79066)))); }) > (-2.0)) && ({ double t118118 = ({ double t118117 = ({ double t118116 = ({ Value t118114 = get(T5_56482, NM(77), SITE(79067)); (num(t118114) - num(get(e_56484, NM(77), SITE(79068)))); }); (t118116 - (num(({ Value t118115 = get(T5_56482, NM(58), SITE(79069)); add(t118115, get(e_56484, NM(58), SITE(79070))); })) / 2.0)); }); (t118117 + ((v_56502 - num(get(e_56484, NM(182), SITE(79071)))) * t_56490)); }); less(Value(t118118), add(get(o_56477, NM(58), SITE(79072)), Value(7.0)), 0); }))) : ({ const Value t118124 = ({ const Value t118123 = ({ const Value t118122 = ({ const bool t118119 = less(get(T5_56482, NM(951), SITE(79073)), Value(0.15), 1); t118119 ? Value(t118119) : get(self, NM(936), SITE(79074)); }); truthy(t118122) ? t118122 : Value(less(({ const Value t118120 = self; ({ const Value t118121[] = {o_56477}; invoke(t118120, NM(53), SITE(79075), t118121, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t118123) ? t118123 : Value((((-d_56500) - half5_56501) < (6.0 + (Jmax(0.0, (v_56502 - num(get(o_56477, NM(182), SITE(79076))))) * 4.0)))); }); truthy(t118124) ? t118124 : Value((less(Value(v_56502), add(get(o_56477, NM(182), SITE(79077)), Value(3.0)), 1) && ((((-d_56500) - half5_56501) / (v_56502 - num(get(o_56477, NM(182), SITE(79078))))) < t_56490))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// twin 24747
Value w8472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56599 = c[0]; 
Value same_56600 = Value(function(w8473, "same", 1, {o_56599}, 2));
return ({ const Value t118504 = ({ const Value t118500 = get(self, NM(198), SITE(79438)); ({ const Value t118501[] = {same_56600}; invoke(t118500, NM(55), SITE(79439), t118501, uint32_t(1)); }); }); truthy(t118504) ? t118504 : ({ const Value t118502 = get(self, NM(955), SITE(79440)); ({ const Value t118503[] = {same_56600}; invoke(t118502, NM(55), SITE(79441), t118503, uint32_t(1)); }); }); });
}
// swing 24816
Value w8477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56623 = c[0]; 
return Value(Jmin(0.2, (({ double t118596 = std::fabs(num(({ const Value t118595 = ({ Value t118593; t118593 = ({ const Value t118594 = get(o_56623, NM(638), SITE(79555)); if (t118594.none()) goto L118592; get(t118594, NM(632), SITE(79556)); }); L118592: t118593; }); truthy(t118595) ? t118595 : Value(0.0); }))); (t118596 * num(get(o_56623, NM(58), SITE(79557)))); }) * 0.1)));
}
// go4 24911
double f8492(Value o_56682, Value a2_56684) { 
(void)({ const double t118733 = 1.0; set(o_56682, NM(2858), Value(t118733), SITE(79684)); t118733; });
return (less(get(o_56682, NM(182), SITE(79685)), Value(1.3), 0) ? Jmax(num(a2_56684), 0.8) : Jmin(num(a2_56684), 0.0));
}
// work 26148
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value t_57091 = c[0]; 
return made(SHAPE(1413), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t120219[] = {Value((num(t_57091) * 4.0))}; call(G.sin2_1006, undefined, t120219, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t120220[] = {Value(((num(t_57091) * 4.0) + 0.5))}; call(G.sin2_1006, undefined, t120220, uint32_t(1)); })))))}), Value(0.3)});
}
// pump 26335
Value w8652(const Call& c) { Globals& G = *now_; (void)c;     Value t_57218 = c[0]; 
double u_57219 = (0.5 + (0.5 * num(({ const Value t120434[] = {Value((num(t_57218) * 9.0))}; call(G.sin2_1006, undefined, t120434, uint32_t(1)); }))));
return made(SHAPE(1456), {Value((0.28 + (0.14 * u_57219))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_57219)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// shut 30408
Value w8732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57543 = c[0]; Value side7_57544 = c[1]; Value t120963 = c[2]; if (t120963.undef()) t120963 = Value(0.0); Value r_57545 = t120963; 
Value w_57546 = get(self, NM(4), SITE(81795)); Value l_57547 = ({ const Value t120964 = w_57546; ({ const Value t120965[] = {Value((({ double t120966 = (num(X_57543) - num(r_57545)); (t120966 - num(get(G.STOP_774, NM(125), SITE(81796)))); }) - 60.0)), add(({ Value t120967 = add(X_57543, r_57545); add(t120967, get(G.STOP_774, NM(125), SITE(81797))); }), Value(60.0))}; invoke(t120964, NM(74), SITE(81798), t120965, uint32_t(2)); }); });
for (Walk t120968(l_57547); t120968.next();) { Value i_57549 = t120968.now();
{
Value k_57550 = get(i_57549, NM(56), SITE(81799));
if (((((equal(k_57550, TX(60)) || equal(k_57550, TX(47))) || equal(k_57550, TX(48))) || equal(k_57550, TX(359))) || equal(k_57550, TX(693)))) {
{
if ((({ Value t120969 = add(X_57543, r_57545); less(t120969, get(i_57549, NM(77), SITE(81800)), 1); }) && ({ double t120970 = (num(X_57543) - num(r_57545)); less(Value(t120970), get(i_57549, NM(75), SITE(81801)), 0); }))) {
return k_57550;
}
}
} else {
if (equal(k_57550, TX(56))) {
{
if ((({ Value t120971 = add(X_57543, r_57545); less(t120971, get(i_57549, NM(77), SITE(81802)), 1); }) && ({ double t120973 = (num(X_57543) - num(r_57545)); less(Value(t120973), ({ const Value t120972 = get(i_57549, NM(75), SITE(81803)); !t120972.none() ? t120972 : get(i_57549, NM(77), SITE(81804)); }), 0); }))) {
return k_57550;
}
}
} else {
if ((equal(k_57550, TX(40)) || equal(k_57550, TX(41)))) {
{
if (truthy((less(side7_57544, Value(0.0), 1) ? Value(({ double t120974 = std::fabs((num(X_57543) - num(get(i_57549, NM(77), SITE(81805))))); less(Value(t120974), add(add(get(G.STOP_774, NM(125), SITE(81806)), Value(45.0)), r_57545), 0); })) : ({ const Value t120976 = get(i_57549, NM(499), SITE(81807)); !truthy(t120976) ? t120976 : Value(({ double t120975 = std::fabs((num(X_57543) - num(get(i_57549, NM(77), SITE(81808))))); less(Value(t120975), add(Value(60.0), r_57545), 0); })); })))) {
return k_57550;
}
}
} else {
if (equal(k_57550, TX(219))) {
{
if (({ double t120977 = std::fabs((num(X_57543) - num(get(i_57549, NM(77), SITE(81809))))); less(Value(t120977), add(Value(30.0), r_57545), 0); })) {
return k_57550;
}
}
}
}
}
}
}
}
Value C6_57548 = get(w_57546, NM(1416), SITE(81810));
if (truthy(({ Value t120979; t120979 = ({ const Value t120980 = C6_57548; if (t120980.none()) goto L120978; get(t120980, NM(853), SITE(81811)); }); L120978: t120979; }))) {
{
double n3_57551 = std::floor((num(X_57543) / 6000.0));
{ double j_57552 = (n3_57551 - 1.0);
for (; (j_57552 <= (n3_57551 + 1.0)); (j_57552 = (j_57552 + 1.0))) {
{
Value q2_57553 = ({ const Value t120982 = C6_57548; ({ const Value t120983[] = {Value(j_57552)}; invoke(t120982, NM(853), SITE(81812), t120983, uint32_t(1)); }); });
if (truthy(({ const Value t120985 = q2_57553; !truthy(t120985) ? t120985 : Value(({ double t120984 = std::fabs((num(get(q2_57553, NM(77), SITE(81813))) - num(X_57543))); less(Value(t120984), add(Value(34.0), r_57545), 0); })); }))) {
return TX(6777);
}
}
} }
}
}
if (truthy(({ const Value t120986 = lengthOf(l_57547, SITE(81814)); !truthy(t120986) ? t120986 : Value(equal(r_57545, Value(0.0))); }))) {
{
for (Walk t120987(l_57547); t120987.next();) { Value i_57554 = t120987.now();
if ((((equal(get(i_57554, NM(56), SITE(81815)), TX(194)) && less(side7_57544, Value(0.0), 0)) && less(get(i_57554, NM(133), SITE(81816)), Value(130.0), 0)) && (std::fabs((num(get(i_57554, NM(77), SITE(81817))) - num(X_57543))) < 26.0))) {
return TX(194);
}
}
}
}
return TX(2);
}
// spot 30921
Value w8815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_57841 = c[0]; 
Value p_57842 = get(self, NM(236), SITE(82269)); Value l_57843 = ({ const Value t121590 = ({ const Value t121588 = get(p_57842, NM(890), SITE(82270)); ({ const Value t121589[] = {Value(function(w8816, "", 1, {}, 2))}; invoke(t121588, NM(52), SITE(82271), t121589, uint32_t(1)); }); }); ({ const Value t121591[] = {Value(function(w8817, "", 1, {}, 2))}; invoke(t121590, NM(16), SITE(82272), t121591, uint32_t(1)); }); });
if (truthy(get(p_57842, NM(441), SITE(82273)))) {
{ Value x_57847 = add(element(get(p_57842, NM(441), SITE(82274)), 0.0), Value(0.3));
for (; ({ Value t121593 = x_57847; less(t121593, element(get(p_57842, NM(441), SITE(82275)), 1.0), 0); }); (void)(x_57847 = add(x_57847, Value(0.9)))) {
(void)({ const Value t121594 = l_57843; ({ const Value t121595[] = {made(SHAPE(211), {x_57847, get(G.IN_1211, NM(376), SITE(82276)), TX(172)}), made(SHAPE(211), {x_57847, get(G.IN_1211, NM(562), SITE(82277)), TX(172)})}; invoke(t121594, NM(2), SITE(82278), t121595, uint32_t(2)); }); });
} }
}
Value f3_57844 = ({ const Value t121596 = l_57843; ({ const Value t121597[] = {Value(function(w8818, "", 1, {self}, 2))}; invoke(t121596, NM(52), SITE(82279), t121597, uint32_t(1)); }); });
return ({ const Value t121598 = S37_57841; ({ const Value t121599[] = {(truthy(lengthOf(f3_57844, SITE(82280))) ? f3_57844 : l_57843)}; invoke(t121598, NM(946), SITE(82281), t121599, uint32_t(1)); }); });
}
// function 30922
Value w8816(const Call& c) { (void)c;     Value u_57845 = c[0]; 
return Value((!equal(get(u_57845, NM(158), SITE(82282)), TX(679)) && !equal(get(u_57845, NM(158), SITE(82283)), TX(683))));
}
// on13 32604
Value f8935(Value g_58366) { 
(void)({ const bool t123738 = true; set(g_58366, NM(955), Value(t123738), SITE(83824)); t123738; });
(void)({ const bool t123741 = ({ const bool t123740 = ({ const bool t123739 = false; set(g_58366, NM(569), Value(t123739), SITE(83825)); t123739; }); set(g_58366, NM(1299), Value(t123740), SITE(83826)); t123740; }); set(g_58366, NM(518), Value(t123741), SITE(83827)); t123741; });
return undefined;
}
// function 35768
Value w9004(const Call& c) { (void)c;   const Value S37_58634 = c.fn->held_()[0]; const Value eat_58641 = c.fn->held_()[1];  Value a2_58650 = c[0]; 
const Value t124601 = listOf((truthy(({ const Value t124599 = S37_58634; ({ const Value t124600[] = {Value(0.32)}; invoke(t124599, NM(236), SITE(84480), t124600, uint32_t(1)); }); })) ? listed({TX(1066)}) : (truthy(({ const Value t124597 = S37_58634; ({ const Value t124598[] = {Value(0.15)}; invoke(t124597, NM(236), SITE(84479), t124598, uint32_t(1)); }); })) ? listed({TX(921)}) : ({ const Value t124595 = S37_58634; ({ const Value t124596[] = {eat_58641}; invoke(t124595, NM(946), SITE(84478), t124596, uint32_t(1)); }); })))); Value p_58651 = element(t124601, 0.0); Value h4_58652 = element(t124601, 1.0); Value c2_58653 = element(t124601, 2.0);
return ({ const Value t124602 = a2_58650; ({ const Value t124603[] = {p_58651, ({ const Value t124604 = S37_58634; ({ const Value t124605[] = {Value(4.0), Value(9.0)}; invoke(t124604, NM(140), SITE(84481), t124605, uint32_t(2)); }); }), made(SHAPE(121), {h4_58652, c2_58653})}; invoke(t124602, NM(949), SITE(84482), t124603, uint32_t(3)); }); });
}
// flight 36431
Value w9014(const Call& c) { (void)c;     Value u0_58670 = c[0]; Value up1_58671 = c[1]; Value high4_58672 = c[2]; 
return Value(({ double t124634 = std::sqrt(((2.0 * num(high4_58672)) / 1.62)); (t124634 + std::sqrt(((2.0 * (num(add(high4_58672, u0_58670)) - num(up1_58671))) / 1.62))); }));
}
// breed 36859
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58677 = c[0]; 
return ({ const Value t124638 = S37_58677; ({ const Value t124639[] = {({ const Value t124641 = ({ Value t124640 = G.DOGS2_1308; element(t124640, get(get(S37_58677, NM(966), SITE(84517)), NM(78), SITE(84518))); }); truthy(t124641) ? t124641 : get(G.DOGS2_1308, NM(565), SITE(84519)); })}; invoke(t124638, NM(946), SITE(84520), t124639, uint32_t(1)); }); });
}
// function 37759
static Sleeper g9062(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58815 = c[0]; 
Value a2_58816 = ({ const Value t125724 = S37_58815; ({ const Value t125725[] = {TX(715), TX(12)}; invoke(t125724, NM(947), SITE(85294), t125725, uint32_t(2)); }); }); Value b_58817 = ({ const Value t125726 = S37_58815; ({ const Value t125727[] = {TX(943), TX(12)}; invoke(t125726, NM(947), SITE(85295), t125727, uint32_t(2)); }); });
(void)({ const Value t125728 = b_58817; const Value t125730 = get(t125728, NM(7), SITE(85296)); const double t125731 = (num(t125730) - 1.0); set(t125728, NM(7), Value(t125731), SITE(85297)); t125731; });
(void)(co_await Each{({ const Value t125732 = S37_58815; ({ const Value t125733[] = {({ const Value t125734 = a2_58816; ({ const Value t125735[] = {Value((num(get(S37_58815, NM(7), SITE(85298))) - 0.6)), get(S37_58815, NM(133), SITE(85299))}; invoke(t125734, NM(945), SITE(85300), t125735, uint32_t(2)); }); }), ({ const Value t125736 = b_58817; ({ const Value t125737[] = {add(get(S37_58815, NM(7), SITE(85301)), Value(0.6)), get(S37_58815, NM(133), SITE(85302))}; invoke(t125736, NM(945), SITE(85303), t125737, uint32_t(2)); }); })}; invoke(t125732, NM(285), SITE(85304), t125733, uint32_t(2)); }); })});
(void)({ const double t125738 = 1.0; set(a2_58816, NM(139), Value(t125738), SITE(85305)); t125738; });
(void)({ const double t125739 = (-1.0); set(b_58817, NM(139), Value(t125739), SITE(85306)); t125739; });
(void)({ const Value t125740 = S37_58815; ({ const Value t125741[] = {TX(980), Value((-20.0)), a2_58816}; invoke(t125740, NM(930), SITE(85307), t125741, uint32_t(3)); }); });
{ double i_58818 = 0.0;
for (; (i_58818 < 4.0); (i_58818 = (i_58818 + 1.0))) {
(void)(co_await Each{({ const Value t125743 = S37_58815; ({ const Value t125744[] = {({ const Value t125745 = a2_58816; ({ const Value t125746[] = {(truthy(double(i32(i_58818) & i32(1.0))) ? TX(980) : TX(997)), ({ const Value t125747 = S37_58815; ({ const Value t125748[] = {Value(2.0), Value(4.0)}; invoke(t125747, NM(140), SITE(85308), t125748, uint32_t(2)); }); })}; invoke(t125745, NM(949), SITE(85309), t125746, uint32_t(2)); }); }), ({ const Value t125749 = b_58817; ({ const Value t125750[] = {(truthy(double(i32(i_58818) & i32(1.0))) ? TX(807) : TX(980)), ({ const Value t125751 = S37_58815; ({ const Value t125752[] = {Value(2.0), Value(4.0)}; invoke(t125751, NM(140), SITE(85310), t125752, uint32_t(2)); }); })}; invoke(t125749, NM(949), SITE(85311), t125750, uint32_t(2)); }); })}; invoke(t125743, NM(285), SITE(85312), t125744, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t125753 = S37_58815; ({ const Value t125754[] = {Value(0.6)}; invoke(t125753, NM(236), SITE(85313), t125754, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125755 = S37_58815; ({ const Value t125756[] = {({ const Value t125757 = a2_58816; ({ const Value t125758[] = {TX(837), Value(2.4)}; invoke(t125757, NM(949), SITE(85314), t125758, uint32_t(2)); }); }), ({ const Value t125759 = b_58817; ({ const Value t125760[] = {TX(997), Value(2.4), made(SHAPE(209), {Value(1.0)})}; invoke(t125759, NM(949), SITE(85315), t125760, uint32_t(3)); }); })}; invoke(t125755, NM(285), SITE(85316), t125756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125761 = a2_58816; ({ const Value t125762[] = {Value((num(get(b_58817, NM(7), SITE(85317))) - 0.45)), get(S37_58815, NM(133), SITE(85318))}; invoke(t125761, NM(945), SITE(85319), t125762, uint32_t(2)); }); })});
(void)({ const double t125763 = (-1.0); set(b_58817, NM(139), Value(t125763), SITE(85320)); t125763; });
(void)(co_await Each{({ const Value t125764 = S37_58815; ({ const Value t125765[] = {({ const Value t125766 = a2_58816; ({ const Value t125767[] = {TX(1171), Value(3.5)}; invoke(t125766, NM(949), SITE(85321), t125767, uint32_t(2)); }); }), ({ const Value t125768 = b_58817; ({ const Value t125769[] = {TX(1171), Value(3.5)}; invoke(t125768, NM(949), SITE(85322), t125769, uint32_t(2)); }); })}; invoke(t125764, NM(285), SITE(85323), t125765, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125770 = S37_58815; ({ const Value t125771[] = {({ const Value t125772 = a2_58816; ({ const Value t125773[] = {Value(1.0)}; invoke(t125772, NM(951), SITE(85324), t125773, uint32_t(1)); }); }), ({ const Value t125774 = b_58817; ({ const Value t125775[] = {Value(1.0)}; invoke(t125774, NM(951), SITE(85325), t125775, uint32_t(1)); }); })}; invoke(t125770, NM(285), SITE(85326), t125771, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t125776 = S37_58815; ({ const Value t125777[] = {({ const Value t125778 = b_58817; ({ const Value t125779[] = {Value(1.0), made(SHAPE(207), {Value(1.9)})}; invoke(t125778, NM(951), SITE(85327), t125779, uint32_t(2)); }); })}; invoke(t125776, NM(332), SITE(85328), t125777, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125780 = a2_58816; ({ const Value t125781[] = {TX(983), Value(2.0)}; invoke(t125780, NM(949), SITE(85329), t125781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125782 = a2_58816; ({ const Value t125783[] = {TX(807), Value(3.0)}; invoke(t125782, NM(949), SITE(85330), t125783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125784 = a2_58816; ({ const Value t125785[] = {Value(1.0), made(SHAPE(207), {Value(1.8)})}; invoke(t125784, NM(951), SITE(85331), t125785, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9062(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9062(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 39326
static Sleeper g9165(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_59165 = c[0]; Value t127323 = c[1]; if (t127323.undef()) t127323 = Value(60.0); Value most_59166 = t127323; 
Value t_59167 = Value(0.0);
while ((!truthy(call(f3_59165, undefined, nullptr, uint32_t(0))) && less(t_59167, most_59166, 0))) {
(void)(t_59167 = ({ Value t127324 = t_59167; add(t127324, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 39668
Value w9217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_59296 = get(self, NM(966), SITE(87039)); Value H6_59297 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_59298 = Jmod(num(({ const Value t127848 = get(N8_59296, NM(127), SITE(87040)); !t127848.none() ? t127848 : Value(13.0); })), 24.0); Value i_59299 = ({ const Value t127849 = H6_59297; ({ const Value t127850[] = {Value(function(w9218, "", 1, {Value(h4_59298)}, 2))}; invoke(t127849, NM(460), SITE(87041), t127850, uint32_t(1)); }); }); const Value t127851 = listOf(element(H6_59297, (num(i_59299) - 1.0))); Value a2_59300 = element(t127851, 0.0); Value p_59301 = element(t127851, 1.0); const Value t127852 = listOf(element(H6_59297, i_59299)); Value b_59302 = element(t127852, 0.0); Value q2_59303 = element(t127852, 1.0); double c2_59304 = (Jmod((num(({ const Value t127856 = ({ Value t127854; t127854 = ({ const Value t127855 = get(self, NM(956), SITE(87042)); if (t127855.none()) goto L127853; get(t127855, NM(131), SITE(87043)); }); L127853: t127854; }); truthy(t127856) ? t127856 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t127857[] = {Value(({ double t127864 = (({ Value t127862 = add(p_59301, Value(({ double t127859 = ({ double t127858 = (num(q2_59303) - num(p_59301)); (t127858 * (h4_59298 - num(a2_59300))); }); (t127859 / (num(b_59302) - num(a2_59300))); }))); (num(t127862) * num(({ const Value t127861 = ({ Value t127860 = made(SHAPE(1514), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t127860, get(N8_59296, NM(78), SITE(87044))); }); truthy(t127861) ? t127861 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_59304))); (t127864 * (truthy(({ const bool t127863 = less(get(N8_59296, NM(128), SITE(87045)), Value(0.3), 1); t127863 ? Value(t127863) : get(N8_59296, NM(258), SITE(87046)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1350, undefined, t127857, uint32_t(3)); });
}
// flowers 40254
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value K_59898 = c[0]; Value a2_59899 = c[1]; Value x_59900 = c[2]; Value y_59901 = c[3]; Value m3_59902 = c[4]; Value t_59903 = c[5]; 
Value P15_59904 = ({ const Value t128851[] = {K_59898, a2_59899, x_59900, y_59901, m3_59902}; call(G.pen2_1368, undefined, t128851, uint32_t(5)); });
{ double i_59905 = 0.0;
for (; (i_59905 < 6.0); (i_59905 = (i_59905 + 1.0))) {
{
(void)({ const Value t128853 = P15_59904; ({ const Value t128854[] = {listed({listed({Value(((i_59905 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_59905 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t128855[] = {TX(429)}; call(t_59903, undefined, t128855, uint32_t(1)); }), Value(0.015)}; invoke(t128853, NM(48), SITE(87748), t128854, uint32_t(3)); }); });
(void)({ const Value t128856 = P15_59904; ({ const Value t128857[] = {Value(((i_59905 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t128858[] = {({ Value t128859 = listed({TX(430), TX(431), TX(6899)}); element(t128859, Jmod(i_59905, 3.0)); })}; call(t_59903, undefined, t128858, uint32_t(1)); }), Value(false)}; invoke(t128856, NM(246), SITE(87749), t128857, uint32_t(5)); }); });
}
} }
return undefined;
}
// constructor 40483
Value w9363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60101 = c[0]; 
(void)({ const Value t129215 = w_60101; set(self, NM(4), t129215, SITE(87957)); t129215; });
(void)({ const Value t129216 = Value(array()); set(self, NM(198), t129216, SITE(87958)); t129216; });
(void)({ const double t129217 = 0.0; set(self, NM(140), Value(t129217), SITE(87959)); t129217; });
(void)({ const Value t129218 = Value(array()); set(self, NM(1297), t129218, SITE(87960)); t129218; });
(void)({ const double t129219 = 2.0; set(self, NM(881), Value(t129219), SITE(87961)); t129219; });
(void)({ const Value t129220 = Value(array()); set(self, NM(1359), t129220, SITE(87962)); t129220; });
return self;
}
// function 42070
Value w9420(const Call& c) { (void)c;   const Value i_60396 = c.fn->held_()[0];  Value t_60397 = c[0]; 
Value m3_60398 = ({ const Value t130199 = t_60397; ({ const Value t130200[] = {regex(TX(6926), "")}; invoke(t130199, NM(1075), SITE(88825), t130200, uint32_t(1)); }); });
if (!truthy(m3_60398)) {
throw Thrown{({ const Value t130201[] = {add(add(add(TX(6927), i_60396), TX(2810)), t_60397)}; call(global(NM(1516), SITE(88826)), undefined, t130201, uint32_t(1)); })};
}
return listed({element(m3_60398, 2.0), made(SHAPE(1537), {(truthy(element(m3_60398, 1.0)) ? TX(226) : (equal(element(m3_60398, 3.0), TX(1443)) ? TX(6928) : (equal(element(m3_60398, 3.0), TX(563)) ? TX(6929) : TX(1494)))), Value(({ double t130202 = (truthy(element(m3_60398, 4.0)) ? num(element(m3_60398, 4.0)) : 1.0); (t130202 * (equal(element(m3_60398, 3.0), TX(1426)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_60398, 3.0), TX(1449)))})});
}
// function 43722
Value w9478(const Call& c) { (void)c;     Value q2_60672 = c[0]; 
return ({ const Value t130692 = q2_60672; ({ const Value t130693[] = {TX(1441)}; invoke(t130692, NM(20), SITE(89053), t130693, uint32_t(1)); }); });
}
// function 46786
Value w9530(const Call& c) { (void)c;     Value t_60827 = c[0]; 
return ({ const Value t131029[] = {element(({ const Value t131030 = t_60827; ({ const Value t131031[] = {TX(1)}; invoke(t131030, NM(20), SITE(89258), t131031, uint32_t(1)); }); }), 1.0)}; call(global(NM(243), SITE(89257)), undefined, t131029, uint32_t(1)); });
}
// sack 48151
Value w9567(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1767;
}
// caliper 48173
Value w9584(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1694;
}
// mouse 48200
Value w9611(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1736;
}
// function 48383
Value w9670(const Call& c) { (void)c;   const Value o_61021 = c.fn->held_()[0]; const Value u_61028 = c.fn->held_()[1];   
return add(add(o_61021, u_61028), Value(0.2));
}
// function 49162
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_61671 = c.fn->held_()[0]; const Value ph_61666 = c.fn->held_()[1]; const Value l_61668 = c.fn->held_()[2];  Value x_61673 = c[0]; Value y_61674 = c[1]; 
Value m3_61675 = ({ const Value t132500[] = {add(Value((num(x_61673) * 0.1)), q0_61671), Value(({ double t132501 = (num(y_61674) * 0.1); (t132501 + (num(ph_61666) * 0.008)); }))}; call(G.fb_1562, undefined, t132500, uint32_t(2)); }); Value m22_61676 = ({ const Value t132502[] = {Value((num(x_61673) * 0.5)), add(Value((num(y_61674) * 0.5)), q0_61671)}; call(G.fb_1562, undefined, t132502, uint32_t(2)); });
double a2_61677 = 0.0;
for (Walk t132503(l_61668); t132503.next();) { const Value t132504 = listOf(t132503.now()); Value cx_61678 = element(t132504, 0.0); Value cy_61679 = element(t132504, 1.0); Value L3_61680 = element(t132504, 2.0); Value w_61681 = element(t132504, 3.0); Value an2_61682 = element(t132504, 4.0); Value bow4_61683 = element(t132504, 5.0); Value k_61684 = element(t132504, 6.0); Value s2_61685 = element(t132504, 7.0); Value fan3_61686 = element(t132504, 8.0);
{
double dx_61687 = (num(x_61673) - num(cx_61678)); double dy_61688 = (num(y_61674) - num(cy_61679)); double c2_61689 = std::cos(num(an2_61682)); double q2_61690 = std::sin(num(an2_61682)); double u_61691 = (((dx_61687 * c2_61689) + (dy_61688 * q2_61690)) / num(L3_61680));
if (((u_61691 < (-1.2)) || (u_61691 > 1.2))) {
continue;
}
double v_61692 = ({ double t132506 = ({ double t132505 = ((((-dx_61687) * q2_61690) + (dy_61688 * c2_61689)) - (((num(bow4_61683) * num(w_61681)) * 1.6) * ((u_61691 * u_61691) - 0.3))); (t132505 + (0.05 * num(m3_61675))); }); (t132506 / (num(w_61681) * (1.0 + (num(fan3_61686) * u_61691)))); });
if (((v_61692 < (-2.4)) || (v_61692 > 2.4))) {
continue;
}
Value th2_61693 = ({ const Value t132507[] = {add(Value((u_61691 * 0.055)), s2_61685), Value(((v_61692 * 0.16) + (num(s2_61685) * 0.7)))}; call(G.fb_1562, undefined, t132507, uint32_t(2)); }); Value t2_61694 = ({ const Value t132508[] = {Value(((u_61691 * 0.08) - num(s2_61685))), Value(((v_61692 * 0.46) + (0.012 * num(m22_61676))))}; call(G.fb_1562, undefined, t132508, uint32_t(2)); }); Value t3_61695 = ({ const Value t132509[] = {add(Value((u_61691 * 0.13)), s2_61685), Value(((v_61692 * 1.05) + (0.02 * num(m22_61676))))}; call(G.fb_1562, undefined, t132509, uint32_t(2)); }); double e_61696 = (std::exp((((-v_61692) * v_61692) * 1.3)) * (1.0 - num(({ const Value t132510[] = {Value(({ double t132511 = (std::fabs(u_61691) + (0.5 * num(th2_61693))); (t132511 + (0.35 * num(m22_61676))); })), Value(0.3), Value(1.0)}; call(G.ease_227, undefined, t132510, uint32_t(3)); }))));
(void)(a2_61677 = ({ double t132517 = a2_61677; (t132517 + ({ double t132516 = (e_61696 * num(k_61684)); (t132516 * num(({ const Value t132512[] = {Value(({ double t132515 = ({ double t132514 = ({ double t132513 = (0.3 + (1.15 * num(th2_61693))); (t132513 + (0.85 * num(t2_61694))); }); (t132514 + (0.5 * num(t3_61695))); }); (t132515 + (0.35 * num(m22_61676))); }))}; call(G.clamp4_224, undefined, t132512, uint32_t(1)); }))); })); }));
}
}
(void)(a2_61677 = (1.0 - std::exp(((-1.7) * a2_61677))));
(void)(G.A_1564 = Value(a2_61677));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.22 * (1.0 - a2_61677))));
return undefined;
}
// drop 50066
Value w9826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62080 = c[0]; Value q2_62081 = c[1]; 
(void)({ const Value t133118 = get(self, NM(456), SITE(90051)); ({ const Value t133119[] = {key7_62080}; invoke(t133118, NM(516), SITE(90052), t133119, uint32_t(1)); }); });
if (truthy(get(q2_62081, NM(514), SITE(90053)))) {
{
(void)({ const Value t133120 = get(self, NM(456), SITE(90054)); ({ const Value t133121[] = {get(get(q2_62081, NM(514), SITE(90055)), NM(208), SITE(90056))}; invoke(t133120, NM(516), SITE(90057), t133121, uint32_t(1)); }); });
(void)({ const Value t133122 = self; ({ const Value t133123[] = {get(q2_62081, NM(514), SITE(90058))}; invoke(t133122, NM(488), SITE(90059), t133123, uint32_t(1)); }); });
(void)({ const Value t133124 = null; set(q2_62081, NM(514), t133124, SITE(90060)); t133124; });
}
}
(void)({ const Value t133125 = self; ({ const Value t133126[] = {q2_62081}; invoke(t133125, NM(488), SITE(90061), t133126, uint32_t(1)); }); });
return undefined;
}
// plate3 53803
Value w10104(const Call& c) { (void)c;     Value p_64003 = c[0]; Value lines5_64004 = c[1]; Value t138091 = c[2]; if (t138091.undef()) t138091 = Value(object()); Value s2_64005 = t138091; 
Value w_64006 = ({ const Value t138092 = get(s2_64005, NM(4), SITE(94084)); truthy(t138092) ? t138092 : Value(0.74); }); Value h4_64007 = ({ const Value t138093 = get(s2_64005, NM(197), SITE(94085)); truthy(t138093) ? t138093 : Value(0.3); });
(void)({ const Value t138094 = p_64003; ({ const Value t138095[] = {Value(0.0), Value(0.0), w_64006, h4_64007, ({ const Value t138096 = get(s2_64005, NM(154), SITE(94086)); truthy(t138096) ? t138096 : TX(7162); }), ({ const Value t138097 = get(s2_64005, NM(221), SITE(94087)); truthy(t138097) ? t138097 : TX(7163); }), Value(0.015), Value(0.014)}; invoke(t138094, NM(152), SITE(94088), t138095, uint32_t(8)); }); });
for (Walk t138098(listed({Value(0.03), Value((num(w_64006) - 0.03))})); t138098.next();) { Value a2_64008 = t138098.now();
(void)({ const Value t138099 = p_64003; ({ const Value t138100[] = {a2_64008, Value((num(h4_64007) - 0.03)), Value(0.009), TX(7164), Value(0.0)}; invoke(t138099, NM(137), SITE(94089), t138100, uint32_t(5)); }); });
}
(void)({ const Value t138101 = lines5_64004; ({ const Value t138102[] = {Value(function(w10105, "", 1, {p_64003, w_64006}, 2))}; invoke(t138101, NM(21), SITE(94090), t138102, uint32_t(1)); }); });
return undefined;
}
// function 54312
Value w10187(const Call& c) { (void)c;     Value p3_64243 = c[0]; 
(void)({ const Value t138659 = p3_64243; ({ const Value t138660[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5850), Value(0.05)}; invoke(t138659, NM(198), SITE(94409), t138660, uint32_t(3)); }); });
(void)({ const Value t138661 = p3_64243; ({ const Value t138662[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1687)}; invoke(t138661, NM(152), SITE(94410), t138662, uint32_t(5)); }); });
(void)({ const Value t138663 = p3_64243; ({ const Value t138664[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t138663, NM(329), SITE(94411), t138664, uint32_t(5)); }); });
return undefined;
}
// paint 54949
Value w10217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64390 = c[0]; Value kind3_64391 = c[1]; Value s2_64392 = c[2]; 
const Value t138972 = K_64390; needObject(t138972); Value L3_64393 = get(t138972, NM(186), SITE(94630)); Value mixc17_64394 = get(t138972, NM(249), SITE(94631)); Value ground5_64395 = get(t138972, NM(381), SITE(94632)); Value WHITE34_64396 = get(t138972, NM(1051), SITE(94633)); Value BLACK22_64397 = get(t138972, NM(1052), SITE(94634));
(void)({ s2_64392; undefined; });
return (equal(kind3_64391, TX(1795)) ? ({ const Value t138973[] = {get(L3_64393, NM(78), SITE(94635)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_64393, NM(278), SITE(94636))))))}; call(mixc17_64394, undefined, t138973, uint32_t(3)); }) : (equal(kind3_64391, TX(354)) ? ({ const Value t138974[] = {ground5_64395, WHITE34_64396, Value(0.12)}; call(mixc17_64394, undefined, t138974, uint32_t(3)); }) : (equal(kind3_64391, TX(1796)) ? ({ const Value t138975[] = {ground5_64395, BLACK22_64397, Value(0.45)}; call(mixc17_64394, undefined, t138975, uint32_t(3)); }) : (equal(kind3_64391, TX(712)) ? ({ const Value t138976[] = {({ const Value t138977 = L3_64393; ({ const Value t138978[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t138977, NM(282), SITE(94637), t138978, uint32_t(1)); }); }), ({ const Value t138979[] = {get(L3_64393, NM(289), SITE(94638)), ground5_64395, Value(0.5)}; call(mixc17_64394, undefined, t138979, uint32_t(3)); }), Value(0.25)}; call(mixc17_64394, undefined, t138976, uint32_t(3)); }) : ({ const Value t138980[] = {ground5_64395, ({ const Value t138981[] = {get(L3_64393, NM(289), SITE(94639)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_64393, NM(278), SITE(94640)))))}; call(mixc17_64394, undefined, t138981, uint32_t(3)); }), Value((equal(kind3_64391, TX(1797)) ? 0.5 : 0.46))}; call(mixc17_64394, undefined, t138980, uint32_t(3)); })))));
}
// draw 56257
Value w10280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_64672 = c[0]; Value key7_64673 = c[1]; Value x_64674 = c[2]; Value y_64675 = c[3]; Value m3_64676 = c[4]; Value box10_64677 = c[5]; Value turn5_64678 = c[6]; Value paint4_64679 = c[7]; Value again3_64680 = c[8]; Value t139453 = c[9]; if (t139453.undef()) t139453 = Value(1000000000.0); Value high4_64681 = t139453; 
if (truthy(({ const Value t139456 = ({ const Value t139454 = get(self, NM(2110), SITE(94909)); ({ const Value t139455[] = {key7_64673}; invoke(t139454, NM(57), SITE(94910), t139455, uint32_t(1)); }); }); truthy(t139456) ? t139456 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_64679, undefined, nullptr, uint32_t(0));
}
Value e_64682 = ({ const Value t139457 = get(self, NM(250), SITE(94911)); ({ const Value t139458[] = {key7_64673}; invoke(t139457, NM(191), SITE(94912), t139458, uint32_t(1)); }); });
if (truthy(({ const Value t139460 = e_64682; !truthy(t139460) ? t139460 : Value(({ Value t139459 = get(get(e_64682, NM(339), SITE(94913)), NM(298), SITE(94914)); !equal(t139459, (equal(get(c2_64672, NM(327), SITE(94916)), Value(true)) ? get(c2_64672, NM(298), SITE(94915)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t139461 = self; ({ const Value t139462[] = {key7_64673, e_64682}; invoke(t139461, NM(940), SITE(94917), t139462, uint32_t(2)); }); });
(void)(e_64682 = null);
}
}
if (truthy(e_64682)) {
{
(void)({ Value t139464 = e_64682; ({ const Value t139463 = get(self, NM(140), SITE(94918)); set(t139464, NM(2940), t139463, SITE(94919)); t139463; }); });
(void)({ const Value t139465 = m3_64676; set(e_64682, NM(3019), t139465, SITE(94920)); t139465; });
if ((({ Value t139466 = get(e_64682, NM(665), SITE(94921)); less(t139466, element(box10_64677, 1.0), 0); }) && less(get(e_64682, NM(665), SITE(94922)), high4_64681, 0))) {
{
(void)({ const Value t139467 = self; ({ const Value t139468[] = {key7_64673, e_64682}; invoke(t139467, NM(940), SITE(94923), t139468, uint32_t(2)); }); });
(void)(e_64682 = null);
}
}
}
}
if (!truthy(e_64682)) {
{
Value d_64684 = get(self, NM(232), SITE(94924)); double up6_64685 = ({ Value t139469 = element(box10_64677, 1.0); Jmin(num(t139469), num(add(high4_64681, Value((60.0 / num(m3_64676)))))); }); double ox_64686 = (std::ceil((((-num(element(box10_64677, 0.0))) * num(m3_64676)) * num(d_64684))) + 3.0); double oy_64687 = (std::ceil(((up6_64685 * num(m3_64676)) * num(d_64684))) + 3.0); double W9_64688 = ((ox_64686 + std::ceil(((num(element(box10_64677, 2.0)) * num(m3_64676)) * num(d_64684)))) + 3.0); double H6_64689 = ((oy_64687 + std::ceil(((num(element(box10_64677, 3.0)) * num(m3_64676)) * num(d_64684)))) + 3.0);
if ((((!((W9_64688 > 0.0) && (H6_64689 > 0.0)) || ((W9_64688 * H6_64689) > G.BIG4_1873)) || less(get(self, NM(12), SITE(94925)), Value(0.0), 2)) || ({ Value t139470 = add(get(self, NM(3017), SITE(94926)), Value(((W9_64688 * H6_64689) * 4.0))); less(t139470, Value(G.MOST9_1872), 1); }))) {
return call(paint4_64679, undefined, nullptr, uint32_t(0));
}
Value el2_64690 = (equal(get(c2_64672, NM(327), SITE(94931)), Value(true)) ? ({ const Value t139471 = get(c2_64672, NM(298), SITE(94927)); ({ const Value t139472[] = {Value(W9_64688), Value(H6_64689)}; invoke(t139471, NM(1194), SITE(94928), t139472, uint32_t(2)); }); }) : ({ const Value t139473 = global(NM(5), SITE(94929)); ({ const Value t139474[] = {TX(18)}; invoke(t139473, NM(39), SITE(94930), t139474, uint32_t(1)); }); }));
(void)({ const double t139475 = W9_64688; set(el2_64690, NM(27), Value(t139475), SITE(94932)); t139475; });
(void)({ const double t139476 = H6_64689; set(el2_64690, NM(40), Value(t139476), SITE(94933)); t139476; });
Value X_64691 = ({ const Value t139477 = el2_64690; ({ const Value t139478[] = {TX(19)}; invoke(t139477, NM(41), SITE(94934), t139478, uint32_t(1)); }); });
if (!truthy(X_64691)) {
return call(paint4_64679, undefined, nullptr, uint32_t(0));
}
(void)(e_64682 = made(SHAPE(1624), {el2_64690, X_64691, Value(up6_64685), Value(W9_64688), Value(H6_64689), Value(ox_64686), Value(oy_64687), m3_64676, m3_64676, m3_64676, null, null, get(self, NM(140), SITE(94935))}));
if (truthy(({ const Value t139479 = self; ({ const Value t139480[] = {e_64682, x_64674, y_64675, turn5_64678, paint4_64679}; invoke(t139479, NM(176), SITE(94936), t139480, uint32_t(5)); }); }))) {
{
(void)({ const Value t139481 = get(self, NM(2110), SITE(94937)); ({ const Value t139482[] = {key7_64673}; invoke(t139481, NM(247), SITE(94938), t139482, uint32_t(1)); }); });
(void)({ const double t139484 = ({ const double t139483 = 0.0; set(el2_64690, NM(40), Value(t139483), SITE(94939)); t139483; }); set(el2_64690, NM(27), Value(t139484), SITE(94940)); t139484; });
return call(paint4_64679, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t139485 = get(self, NM(250), SITE(94941)); ({ const Value t139486[] = {key7_64673, e_64682}; invoke(t139485, NM(194), SITE(94942), t139486, uint32_t(2)); }); });
(void)({ const Value t139487 = self; const Value t139489 = get(t139487, NM(3017), SITE(94943)); const Value t139490 = add(t139489, Value(((W9_64688 * H6_64689) * 4.0))); set(t139487, NM(3017), t139490, SITE(94944)); t139490; });
}
} else {
if (truthy(({ const bool t139494 = (less(get(self, NM(12), SITE(94945)), Value(0.0), 1) && ({ Value t139491 = get(e_64682, NM(53), SITE(94946)); !equal(t139491, get(self, NM(140), SITE(94947))); })); !t139494 ? Value(t139494) : ({ const Value t139492 = self; ({ const Value t139493[] = {e_64682}; invoke(t139492, NM(81), SITE(94948), t139493, uint32_t(1)); }); }); }))) {
{
double q3_64692 = (num(m3_64676) / num(get(e_64682, NM(3020), SITE(94949))));
if (((q3_64692 > 1.008) || (q3_64692 < 0.97))) {
{
(void)({ const Value t139495 = self; ({ const Value t139496[] = {key7_64673, e_64682}; invoke(t139495, NM(940), SITE(94950), t139496, uint32_t(2)); }); });
return ({ const Value t139497 = self; ({ const Value t139498[] = {c2_64672, key7_64673, x_64674, y_64675, m3_64676, box10_64677, turn5_64678, paint4_64679, again3_64680, high4_64681}; invoke(t139497, NM(322), SITE(94951), t139498, uint32_t(10)); }); });
}
}
(void)({ const Value t139499 = m3_64676; set(e_64682, NM(250), t139499, SITE(94952)); t139499; });
(void)({ const Value t139500 = get(e_64682, NM(108), SITE(94953)); ({ const Value t139501[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t139500, NM(1069), SITE(94954), t139501, uint32_t(6)); }); });
(void)({ const Value t139502 = get(e_64682, NM(108), SITE(94955)); ({ const Value t139503[] = {Value(0.0), Value(0.0), get(e_64682, NM(799), SITE(94956)), get(e_64682, NM(215), SITE(94957))}; invoke(t139502, NM(1822), SITE(94958), t139503, uint32_t(4)); }); });
(void)({ const Value t139504 = self; ({ const Value t139505[] = {e_64682, x_64674, y_64675, turn5_64678, paint4_64679}; invoke(t139504, NM(176), SITE(94959), t139505, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_64682, NM(518), SITE(94960)), NM(900), SITE(94961)), SITE(94962)))) {
(void)({ const Value t139506[] = {get(get(e_64682, NM(518), SITE(94963)), NM(900), SITE(94964))}; call(again3_64680, undefined, t139506, uint32_t(1)); });
}
double q2_64683 = ({ double t139507 = (num(m3_64676) / num(get(e_64682, NM(250), SITE(94965)))); (t139507 / num(get(self, NM(232), SITE(94966)))); });
(void)({ const Value t139508 = c2_64672; ({ const Value t139509[] = {get(e_64682, NM(339), SITE(94967)), Value((num(x_64674) - (num(get(e_64682, NM(1757), SITE(94968))) * q2_64683))), Value((num(y_64675) - (num(get(e_64682, NM(1759), SITE(94969))) * q2_64683))), Value((num(get(e_64682, NM(799), SITE(94970))) * q2_64683)), Value((num(get(e_64682, NM(215), SITE(94971))) * q2_64683))}; invoke(t139508, NM(46), SITE(94972), t139509, uint32_t(5)); }); });
({ const Value t139510 = self; const Value t139512 = get(t139510, NM(344), SITE(94973)); const double t139513 = (num(t139512) + 1.0); set(t139510, NM(344), Value(t139513), SITE(94974)); t139513; });
if (truthy(lengthOf(get(e_64682, NM(518), SITE(94975)), SITE(94976)))) {
(void)({ const Value t139514[] = {get(e_64682, NM(518), SITE(94977))}; call(again3_64680, undefined, t139514, uint32_t(1)); });
}
return undefined;
}
// one 56714
Value w10301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_64839 = c[0]; Value X_64840 = c[1]; Value z_64841 = c[2]; Value base10_64842 = c[3]; Value k_64843 = c[4]; 
Value sd_64844 = get(get(self, NM(4), SITE(95157)), NM(131), SITE(95158)); Value R4_64845 = element(get(self, NM(389), SITE(95159)), kind3_64839);
if (truthy(get(R4_64845, NM(566), SITE(95160)))) {
return ({ const Value t139819 = R4_64845; ({ const Value t139820[] = {X_64840, z_64841, base10_64842, k_64843, sd_64844, get(self, NM(4), SITE(95161)), self}; invoke(t139819, NM(566), SITE(95162), t139820, uint32_t(7)); }); });
}
const Value t139821 = listOf(get(R4_64845, NM(78), SITE(95163))); Value a2_64846 = element(t139821, 0.0); Value M7_64847 = element(t139821, 1.0); double off3_64848 = Jmax(0.0, (num(z_64841) - 36.0)); double n3_64849 = ({ double t139826 = ({ double t139824 = (num(({ const Value t139822[] = {sd_64844, k_64843, Value((num(X_64840) / ((num(z_64841) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t139822, uint32_t(3)); })) * 0.62); (t139824 + (num(({ const Value t139823[] = {sd_64844, add(k_64843, Value(40.0)), Value((num(X_64840) / ((num(z_64841) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t139823, uint32_t(3)); })) * 0.25)); }); (t139826 + (num(({ const Value t139825[] = {sd_64844, add(k_64843, Value(80.0)), Value((num(X_64840) / ((num(z_64841) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t139825, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R4_64845, NM(433), SITE(95164)))) {
{
Value side7_64851 = ({ const Value t139827[] = {sd_64844, Value(610.0), Value((num(X_64840) / 2300.0))}; call(G.noise_229, undefined, t139827, uint32_t(3)); }); Value near13_64852 = add(add(base10_64842, Value((Jmin(off3_64848, 700.0) * (less(side7_64851, Value(0.0), 1) ? (0.22 * num(side7_64851)) : (0.75 * num(side7_64851)))))), Value(((off3_64848 * 0.05) * n3_64849))); double r_64853 = (1.0 - std::fabs(num(({ const Value t139828[] = {sd_64844, k_64843, Value((num(X_64840) / ((num(z_64841) * 0.33) + 2300.0)))}; call(G.noise_229, undefined, t139828, uint32_t(3)); })))); double r22_64854 = (1.0 - std::fabs(num(({ const Value t139829[] = {sd_64844, add(k_64843, Value(40.0)), Value((num(X_64840) / ((num(z_64841) * 0.12) + 640.0)))}; call(G.noise_229, undefined, t139829, uint32_t(3)); })))); double r32_64855 = (1.0 - std::fabs(num(({ const Value t139830[] = {sd_64844, add(k_64843, Value(60.0)), Value((num(X_64840) / ((num(z_64841) * 0.036) + 150.0)))}; call(G.noise_229, undefined, t139830, uint32_t(3)); })))); double peaks2_64856 = ((((1380.0 + ((1250.0 * r_64853) * r_64853)) + ((520.0 * r22_64854) * r22_64854)) + ((170.0 * r32_64855) * r32_64855)) + (120.0 * n3_64849));
return ({ const Value t139831[] = {near13_64852, Value((Jmax(peaks2_64856, 700.0) + (less(z_64841, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t139832[] = {Value(std::log(num(z_64841))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_227, undefined, t139832, uint32_t(3)); })}; call(G.mix3_225, undefined, t139831, uint32_t(3)); });
}
}
double rise_64850 = (num(M7_64847) * (1.0 - std::exp((((-num(a2_64846)) * Jmax(4.0, off3_64848)) / num(M7_64847)))));
if (truthy(get(R4_64845, NM(497), SITE(95165)))) {
{
double q2_64857 = (1.0 - std::fabs(num(({ const Value t139833[] = {sd_64844, k_64843, Value((num(X_64840) / ((num(z_64841) * 0.5) + 600.0)))}; call(G.noise_229, undefined, t139833, uint32_t(3)); }))));
return Value(({ double t139845 = ({ Value t139836 = add(base10_64842, Value(({ double t139835 = (rise_64850 * ((1.5 * num(({ const Value t139834[] = {Value(q2_64857), Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t139834, uint32_t(3)); }))) + (0.12 * n3_64849))); (t139835 * (less(z_64841, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t139836) - ((off3_64848 * 0.0016) * (less(z_64841, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t139845 + ((less(z_64841, Value(1500.0), 1) && less(z_64841, Value(20000.0), 0)) ? ({ double t139844 = ({ double t139838 = (90.0 + (190.0 * num(({ const Value t139837[] = {k_64843, Value(3.0)}; call(G.hash_228, undefined, t139837, uint32_t(2)); })))); (t139838 * (less(z_64841, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t139844 * ({ double t139843 = (0.72 * num(({ const Value t139839[] = {({ const Value t139840[] = {sd_64844, add(k_64843, Value(300.0)), Value((num(X_64840) / ((num(z_64841) * 0.16) + 500.0)))}; call(G.noise_229, undefined, t139840, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_227, undefined, t139839, uint32_t(3)); }))); (t139843 + (0.28 * num(({ const Value t139841[] = {({ const Value t139842[] = {sd_64844, add(k_64843, Value(300.0)), Value((num(X_64840) / ((num(z_64841) * 0.16) + 500.0)))}; call(G.noise_229, undefined, t139842, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t139841, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t139846 = add(base10_64842, Value((rise_64850 * ((n3_64849 * 0.85) + 0.28)))); (num(t139846) - (num(z_64841) * 0.0006)); }));
}
// poplar 56964
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65024 = c[0]; 
Value l_65025 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_65026 = 0.0;
for (; (i_65026 <= 6.0); (i_65026 = (i_65026 + 1.0))) {
(void)({ const Value t140208 = l_65025; ({ const Value t140209[] = {listed({Value(({ double t140211 = (-(0.085 + (0.03 * num(({ const Value t140210[] = {s2_65024, Value(i_65026)}; call(G.hash_228, undefined, t140210, uint32_t(2)); }))))); (t140211 * std::sin((M_PI * (0.12 + ((0.88 * i_65026) / 6.0))))); })), Value((0.1 + ((0.9 * i_65026) / 6.0)))})}; invoke(t140208, NM(2), SITE(95418), t140209, uint32_t(1)); }); });
} }
{ double i_65027 = 5.0;
for (; (i_65027 >= 0.0); (i_65027 = (i_65027 - 1.0))) {
(void)({ const Value t140213 = l_65025; ({ const Value t140214[] = {listed({Value(({ double t140216 = (0.085 + (0.03 * num(({ const Value t140215[] = {s2_65024, Value(i_65027), Value(1.0)}; call(G.hash_228, undefined, t140215, uint32_t(3)); })))); (t140216 * std::sin((M_PI * (0.12 + ((0.88 * i_65027) / 6.0))))); })), Value((0.1 + ((0.9 * i_65027) / 6.0)))})}; invoke(t140213, NM(2), SITE(95419), t140214, uint32_t(1)); }); });
} }
(void)({ const Value t140217 = l_65025; ({ const Value t140218[] = {listed({Value(0.015), Value(0.0)})}; invoke(t140217, NM(2), SITE(95420), t140218, uint32_t(1)); }); });
(void)({ const Value t140219 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_65025, NM(224), t140219, SITE(95421)); t140219; });
return l_65025;
}
// isola 62017
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value K_65357 = c[0]; Value i_65358 = c[1]; Value T5_65359 = c[2]; 
Value R4_65360 = ({ const Value t140913[] = {K_65357}; call(G.river3_1952, undefined, t140913, uint32_t(1)); });
if (!truthy(R4_65360)) {
return undefined;
}
Value B13_65361 = ({ const Value t140914[] = {get(K_65357, NM(144), SITE(95780)), get(i_65358, NM(77), SITE(95781))}; call(G.far2_505, undefined, t140914, uint32_t(2)); }); double z_65362 = Jmin(470.0, (num(B13_65361) * (0.5 + (0.14 * num(({ const Value t140915 = T5_65359; ({ const Value t140916[] = {Value(6.0)}; invoke(t140915, NM(152), SITE(95782), t140916, uint32_t(1)); }); }))))));
if ((less(B13_65361, Value(420.0), 0) || ({ Value t140919 = ({ const Value t140917 = get(K_65357, NM(78), SITE(95783)); ({ const Value t140918[] = {get(i_65358, NM(77), SITE(95784)), Value(z_65362)}; invoke(t140917, NM(53), SITE(95785), t140918, uint32_t(2)); }); }); less(t140919, Value((num(get(R4_65360, NM(438), SITE(95786))) - 1.0)), 1); }))) {
return undefined;
}
double m3_65363 = ({ Value t140920 = get(K_65357, NM(196), SITE(95787)); (num(t140920) / num(add(Value(z_65362), get(K_65357, NM(300), SITE(95788))))); }); Value P15_65364 = ({ const Value t140921[] = {K_65357, ({ Obj* t140922 = object(4); copyInto(t140922, T5_65359); t140922->put(NM(108), ({ const Value t140923 = K_65357; ({ const Value t140924[] = {get(i_65358, NM(77), SITE(95789)), Value(z_65362)}; invoke(t140923, NM(311), SITE(95790), t140924, uint32_t(2)); }); })); t140922->put(NM(8), ({ const Value t140925 = K_65357; ({ const Value t140926[] = {get(R4_65360, NM(438), SITE(95791)), Value(z_65362)}; invoke(t140925, NM(312), SITE(95792), t140926, uint32_t(2)); }); })); t140922->put(NM(250), Value(m3_65363)); Value{t140922}; }), made(SHAPE(1632), {Value((less(({ const Value t140927 = T5_65359; ({ const Value t140928[] = {Value(1.0)}; invoke(t140927, NM(152), SITE(95793), t140928, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1963, undefined, t140921, uint32_t(3)); });
(void)({ const Value t140929 = P15_65364; ({ const Value t140930[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1955}; invoke(t140929, NM(260), SITE(95794), t140930, uint32_t(2)); }); });
(void)({ const Value t140931 = P15_65364; ({ const Value t140932[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t140931, NM(107), SITE(95795), t140932, uint32_t(5)); }); });
(void)({ const Value t140933 = P15_65364; ({ const Value t140934[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_65358, NM(131), SITE(95796))}; invoke(t140933, NM(269), SITE(95797), t140934, uint32_t(9)); }); });
(void)({ const Value t140935 = P15_65364; ({ const Value t140936[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t140937 = P15_65364; ({ const Value t140938[] = {G.TERRA_1954}; invoke(t140937, NM(264), SITE(95798), t140938, uint32_t(1)); }); })}; invoke(t140935, NM(260), SITE(95799), t140936, uint32_t(2)); }); });
(void)({ const Value t140939 = P15_65364; ({ const Value t140940[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t140939, NM(107), SITE(95800), t140940, uint32_t(5)); }); });
(void)({ const Value t140941 = P15_65364; ({ const Value t140942[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t140943 = P15_65364; ({ const Value t140944[] = {G.TERRA_1954}; invoke(t140943, NM(264), SITE(95801), t140944, uint32_t(1)); }); })}; invoke(t140941, NM(260), SITE(95802), t140942, uint32_t(2)); }); });
{ double e_65365 = 0.0;
for (; (e_65365 < 5.0); (e_65365 = (e_65365 + 1.0))) {
(void)({ const Value t140946 = P15_65364; ({ const Value t140947[] = {Value((20.0 + (e_65365 * 8.0))), Value((3.0 + (e_65365 * 5.0))), Value((84.0 - (e_65365 * 16.0))), Value(5.0), (truthy(double(i32(e_65365) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t140946, NM(107), SITE(95803), t140947, uint32_t(5)); }); });
} }
{ double e_65366 = 0.0;
for (; (e_65366 < 9.0); (e_65366 = (e_65366 + 1.0))) {
if (!(e_65366 == 4.0)) {
(void)({ const Value t140949[] = {P15_65364, Value((24.0 + (e_65366 * 9.4))), Value((6.0 + (({ double t140950 = e_65366; Jmin(t140950, (8.0 - e_65366)); }) * 5.0))), Value(9.0), Value(e_65366)}; call(G.cypress_1961, undefined, t140949, uint32_t(5)); });
}
} }
(void)({ const Value t140951 = P15_65364; ({ const Value t140952[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t140951, NM(107), SITE(95804), t140952, uint32_t(5)); }); });
(void)({ const Value t140953 = P15_65364; ({ const Value t140954[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(86), Value(1.0)}; invoke(t140953, NM(276), SITE(95805), t140954, uint32_t(5)); }); });
(void)({ const Value t140955 = P15_65364; ({ const Value t140956[] = {Value(4.0), Value(3.0), Value(20.0), TX(86), Value(2.0)}; invoke(t140955, NM(276), SITE(95806), t140956, uint32_t(5)); }); });
(void)({ const Value t140957 = P15_65364; ({ const Value t140958[] = {Value(12.0), Value(3.0), Value(14.0), TX(86), Value(4.0)}; invoke(t140957, NM(276), SITE(95807), t140958, uint32_t(5)); }); });
(void)({ const Value t140959 = P15_65364; ({ const Value t140960[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t140959, NM(267), SITE(95808), t140960, uint32_t(3)); }); });
(void)({ const Value t140961[] = {K_65357, P15_65364, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_433, undefined, t140961, uint32_t(5)); });
return undefined;
}
// function 62086
Value w10383(const Call& c) { (void)c;     Value e_65395 = c[0]; 
return listed({listed({Value((64.0 + (num(e_65395) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_65395) * 5.0))), Value((-1.0))})});
}
// icefall 62244
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value K_65493 = c[0]; Value i_65494 = c[1]; Value T5_65495 = c[2]; 
Value g_65496 = ({ const Value t141324 = K_65493; ({ const Value t141325[] = {Value(0.34), get(T5_65495, NM(250), SITE(96031))}; invoke(t141324, NM(30), SITE(96032), t141325, uint32_t(2)); }); }); Value P15_65497 = f128(K_65493, T5_65495, made(SHAPE(1321), {g_65496, Value((less(({ const Value t141326 = T5_65495; ({ const Value t141327[] = {Value(1.0)}; invoke(t141326, NM(152), SITE(96033), t141327, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t141328 = K_65493; needObject(t141328); Value c2_65498 = get(t141328, NM(154), SITE(96034)); Value css12_65499 = get(t141328, NM(248), SITE(96035)); Value mixc17_65500 = get(t141328, NM(249), SITE(96036)); Value L3_65501 = get(t141328, NM(186), SITE(96037)); double w_65502 = 330.0; double h4_65503 = 190.0; Value ice_65504 = ({ const Value t141329 = L3_65501; ({ const Value t141330[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t141329, NM(282), SITE(96038), t141330, uint32_t(1)); }); }); Value snow2_65505 = ({ const Value t141331[] = {({ const Value t141332 = K_65493; ({ const Value t141333[] = {get(i_65494, NM(133), SITE(96039)), ({ const Value t141334 = K_65493; ({ const Value t141335[] = {({ const Value t141336 = L3_65501; ({ const Value t141337[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t141336, NM(282), SITE(96040), t141337, uint32_t(1)); }); }), Value(1.0)}; invoke(t141334, NM(296), SITE(96041), t141335, uint32_t(2)); }); })}; invoke(t141332, NM(299), SITE(96042), t141333, uint32_t(2)); }); })}; call(css12_65499, undefined, t141331, uint32_t(1)); }); Value firn_65506 = listed({listed({Value((-250.0)), Value((h4_65503 - 60.0))}), listed({Value((-196.0)), Value((h4_65503 + 40.0))}), listed({Value((-150.0)), Value((h4_65503 + 66.0))}), listed({Value((-104.0)), Value((h4_65503 + 118.0))}), listed({Value((-64.0)), Value((h4_65503 + 128.0))}), listed({Value((-22.0)), Value((h4_65503 + 172.0))}), listed({Value(16.0), Value((h4_65503 + 146.0))}), listed({Value(58.0), Value((h4_65503 + 134.0))}), listed({Value(104.0), Value((h4_65503 + 92.0))}), listed({Value(160.0), Value((h4_65503 + 70.0))}), listed({Value(214.0), Value((h4_65503 + 22.0))}), listed({Value(250.0), Value((h4_65503 - 60.0))})});
(void)({ const Value t141338 = P15_65497; ({ const Value t141339[] = {firn_65506, snow2_65505}; invoke(t141338, NM(260), SITE(96043), t141339, uint32_t(2)); }); });
(void)({ const Value t141340 = P15_65497; ({ const Value t141341[] = {listed({listed({Value((-22.0)), Value((h4_65503 + 172.0))}), listed({Value(16.0), Value((h4_65503 + 146.0))}), listed({Value(58.0), Value((h4_65503 + 134.0))}), listed({Value(104.0), Value((h4_65503 + 92.0))}), listed({Value(160.0), Value((h4_65503 + 70.0))}), listed({Value(214.0), Value((h4_65503 + 22.0))}), listed({Value(250.0), Value((h4_65503 - 60.0))}), listed({Value(60.0), Value((h4_65503 - 40.0))}), listed({Value(34.0), Value((h4_65503 + 60.0))}), listed({Value((-4.0)), Value((h4_65503 + 108.0))})}), Value(0.1)}; invoke(t141340, NM(265), SITE(96044), t141341, uint32_t(2)); }); });
for (Walk t141342(listed({Value((-1.0)), Value(1.0)})); t141342.next();) { Value d_65509 = t141342.now();
{
Value at15_65510 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_65503 + 4.0))}), listed({Value(150.0), Value(((h4_65503 + 46.0) + (30.0 * num(({ const Value t141343 = T5_65495; ({ const Value t141344[] = {Value(3.0), d_65509}; invoke(t141343, NM(152), SITE(96045), t141344, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_65503 + 14.0))}), listed({Value(236.0), Value((h4_65503 + (34.0 * num(({ const Value t141345 = T5_65495; ({ const Value t141346[] = {Value(4.0), d_65509}; invoke(t141345, NM(152), SITE(96046), t141346, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_65503 * 0.74))}), listed({Value(360.0), Value((h4_65503 * 0.56))}), listed({Value(430.0), Value((h4_65503 * 0.3))}), listed({Value(520.0), Value((h4_65503 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_65511 = Value(array());
(void)({ const Value t141347 = at15_65510; ({ const Value t141348[] = {Value(function(w10397, "", 2, {at15_65510, l_65511, d_65509, i_65494}, 2))}; invoke(t141347, NM(21), SITE(96047), t141348, uint32_t(1)); }); });
(void)({ const Value t141349 = P15_65497; ({ const Value t141350[] = {l_65511, ({ const Value t141351 = K_65493; ({ const Value t141352[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t141351, NM(296), SITE(96048), t141352, uint32_t(2)); }); })}; invoke(t141349, NM(260), SITE(96049), t141350, uint32_t(2)); }); });
Value top3_65512 = ({ const Value t141353 = l_65511; ({ const Value t141354[] = {Value(14.0), Value(34.0)}; invoke(t141353, NM(226), SITE(96050), t141354, uint32_t(2)); }); });
(void)({ const Value t141355 = P15_65497; ({ const Value t141356[] = {({ Arr* t141357 = array(4); spread(t141357, ({ const Value t141358 = top3_65512; ({ const Value t141359[] = {Value(function(w10398, "", 1, {}, 2))}; invoke(t141358, NM(16), SITE(96051), t141359, uint32_t(1)); }); })); t141357->push(listed({Value((num(d_65509) * 470.0)), Value((-30.0))})); t141357->push(listed({Value((num(d_65509) * (less(d_65509, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t141357->push(listed({Value((num(d_65509) * 176.0)), Value(100.0)})); Value{t141357}; }), Value(0.13)}; invoke(t141355, NM(265), SITE(96052), t141356, uint32_t(2)); }); });
Value cap4_65513 = ({ const Value t141360 = l_65511; ({ const Value t141361[] = {Value(16.0), Value(48.0)}; invoke(t141360, NM(226), SITE(96053), t141361, uint32_t(2)); }); }); double deep4_65514 = (12.0 + (52.0 * num(get(K_65493, NM(347), SITE(96054)))));
(void)({ const Value t141362 = P15_65497; ({ const Value t141363[] = {({ Arr* t141364 = array(2); spread(t141364, cap4_65513); spread(t141364, ({ const Value t141367 = ({ const Value t141366 = ({ const Value t141365 = cap4_65513; invoke(t141365, NM(226), SITE(96055), nullptr, uint32_t(0)); }); invoke(t141366, NM(216), SITE(96056), nullptr, uint32_t(0)); }); ({ const Value t141368[] = {Value(function(w10399, "", 2, {d_65509, i_65494, Value(deep4_65514), Value(h4_65503)}, 2))}; invoke(t141367, NM(16), SITE(96057), t141368, uint32_t(1)); }); })); Value{t141364}; }), snow2_65505, Value(false)}; invoke(t141362, NM(260), SITE(96058), t141363, uint32_t(3)); }); });
Value v_65515 = Value(array()); Value s__65516 = Value(array());
{ double e_65529 = 0.0;
for (; (e_65529 < 16.0); (e_65529 = (e_65529 + 1.0))) {
{
double x_65530 = (130.0 + (330.0 * num(({ const Value t141370[] = {get(i_65494, NM(131), SITE(96059)), Value(e_65529), add(d_65509, Value(3.0))}; call(G.hash_228, undefined, t141370, uint32_t(3)); })))); double y_65531 = ({ Value t141373 = ({ const Value t141371[] = {Value((h4_65503 * 0.95)), Value(26.0), Value(((x_65530 - 130.0) / 370.0))}; call(G.mix3_225, undefined, t141371, uint32_t(3)); }); (num(t141373) * (0.4 + (0.55 * num(({ const Value t141372[] = {get(i_65494, NM(131), SITE(96060)), Value(e_65529), add(d_65509, Value(4.0))}; call(G.hash_228, undefined, t141372, uint32_t(3)); }))))); });
(void)({ const Value t141374 = v_65515; ({ const Value t141375[] = {listed({listed({Value((num(d_65509) * x_65530)), Value(y_65531)}), listed({Value((num(d_65509) * (x_65530 + 7.0))), Value((y_65531 - 22.0))})})}; invoke(t141374, NM(2), SITE(96061), t141375, uint32_t(1)); }); });
if ((e_65529 < 11.0)) {
(void)({ const Value t141376 = s__65516; ({ const Value t141377[] = {listed({Value((num(d_65509) * x_65530)), Value(y_65531)})}; invoke(t141376, NM(2), SITE(96062), t141377, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141378 = P15_65497; ({ const Value t141379[] = {v_65515, ({ const Value t141380[] = {G.BLACK2_423, Value(0.3)}; call(css12_65499, undefined, t141380, uint32_t(2)); }), Value(0.8)}; invoke(t141378, NM(261), SITE(96063), t141379, uint32_t(3)); }); });
for (Walk t141381(s__65516); t141381.next();) { const Value t141382 = listOf(t141381.now()); Value x_65532 = element(t141382, 0.0); Value y_65533 = element(t141382, 1.0);
{
double k_65534 = ({ double t141384 = (0.7 + (0.9 * num(({ const Value t141383[] = {get(i_65494, NM(131), SITE(96064)), Value(double(i32(num(x_65532)) | i32(0.0)))}; call(G.hash_228, undefined, t141383, uint32_t(2)); })))); (t141384 * (1.0 + (0.8 * num(get(K_65493, NM(347), SITE(96065)))))); });
(void)({ const Value t141385 = P15_65497; ({ const Value t141386[] = {listed({listed({Value((num(x_65532) - ((num(d_65509) * 15.0) * k_65534))), add(y_65533, Value((11.0 * k_65534)))}), listed({Value((num(x_65532) - ((num(d_65509) * 2.0) * k_65534))), add(y_65533, Value((9.0 * k_65534)))}), listed({add(x_65532, Value(((num(d_65509) * 13.0) * k_65534))), Value((num(y_65533) - (3.0 * k_65534)))}), listed({add(x_65532, Value(((num(d_65509) * 7.0) * k_65534))), Value((num(y_65533) - (3.5 * k_65534)))}), listed({Value((num(x_65532) - ((num(d_65509) * 4.0) * k_65534))), add(y_65533, Value((4.0 * k_65534)))})}), snow2_65505, Value(false)}; invoke(t141385, NM(260), SITE(96066), t141386, uint32_t(3)); }); });
}
}
}
}
Value I2_65507 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_65503 + 6.0))}), listed({Value((-96.0)), Value((h4_65503 + 20.0))}), listed({Value((-50.0)), Value((h4_65503 + 31.0))}), listed({Value(10.0), Value((h4_65503 + 27.0))}), listed({Value(64.0), Value((h4_65503 + 33.0))}), listed({Value(104.0), Value((h4_65503 + 18.0))}), listed({Value(130.0), Value((h4_65503 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t141387 = P15_65497; ({ const Value t141388[] = {I2_65507}; invoke(t141387, NM(259), SITE(96067), t141388, uint32_t(1)); }); });
Value G17_65508 = ({ const Value t141389 = c2_65498; ({ const Value t141390[] = {Value(0.0), ({ const Value t141391 = P15_65497; ({ const Value t141392[] = {Value((h4_65503 + 20.0))}; invoke(t141391, NM(256), SITE(96068), t141392, uint32_t(1)); }); }), Value(0.0), ({ const Value t141393 = P15_65497; ({ const Value t141394[] = {Value((-8.0))}; invoke(t141393, NM(256), SITE(96069), t141394, uint32_t(1)); }); })}; invoke(t141389, NM(280), SITE(96070), t141390, uint32_t(4)); }); });
(void)({ const Value t141395 = G17_65508; ({ const Value t141396[] = {Value(0.0), ({ const Value t141397[] = {({ const Value t141398 = K_65493; ({ const Value t141399[] = {({ const Value t141400[] = {ice_65504, ({ const Value t141401 = get(L3_65501, NM(352), SITE(96071)); truthy(t141401) ? t141401 : get(L3_65501, NM(289), SITE(96072)); }), Value(0.28)}; call(mixc17_65500, undefined, t141400, uint32_t(3)); }), Value(0.8)}; invoke(t141398, NM(296), SITE(96073), t141399, uint32_t(2)); }); })}; call(css12_65499, undefined, t141397, uint32_t(1)); })}; invoke(t141395, NM(43), SITE(96074), t141396, uint32_t(2)); }); });
(void)({ const Value t141402 = G17_65508; ({ const Value t141403[] = {Value(0.6), ({ const Value t141404[] = {({ const Value t141405 = K_65493; ({ const Value t141406[] = {({ const Value t141407[] = {({ const Value t141408 = L3_65501; ({ const Value t141409[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t141408, NM(282), SITE(96075), t141409, uint32_t(1)); }); }), get(L3_65501, NM(289), SITE(96076)), Value(0.16)}; call(mixc17_65500, undefined, t141407, uint32_t(3)); }), Value(0.75)}; invoke(t141405, NM(296), SITE(96077), t141406, uint32_t(2)); }); })}; call(css12_65499, undefined, t141404, uint32_t(1)); })}; invoke(t141402, NM(43), SITE(96078), t141403, uint32_t(2)); }); });
(void)({ const Value t141410 = G17_65508; ({ const Value t141411[] = {Value(1.0), ({ const Value t141412[] = {({ const Value t141413 = K_65493; ({ const Value t141414[] = {({ const Value t141415 = L3_65501; ({ const Value t141416[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t141415, NM(282), SITE(96079), t141416, uint32_t(1)); }); }), Value(0.65)}; invoke(t141413, NM(296), SITE(96080), t141414, uint32_t(2)); }); })}; call(css12_65499, undefined, t141412, uint32_t(1)); })}; invoke(t141410, NM(43), SITE(96081), t141411, uint32_t(2)); }); });
(void)({ const Value t141417 = G17_65508; set(c2_65498, NM(25), t141417, SITE(96082)); t141417; });
(void)({ const Value t141418 = c2_65498; invoke(t141418, NM(176), SITE(96083), nullptr, uint32_t(0)); });
(void)({ const Value t141419 = get(P15_65497, NM(254), SITE(96084)); set(c2_65498, NM(173), t141419, SITE(96085)); t141419; });
(void)({ const double t141420 = 0.8; set(c2_65498, NM(177), Value(t141420), SITE(96086)); t141420; });
(void)({ const Value t141421 = c2_65498; invoke(t141421, NM(178), SITE(96087), nullptr, uint32_t(0)); });
{
Value l_65535 = Value(array()); double al_65536 = (1.0 - (0.75 * num(get(K_65493, NM(347), SITE(96088)))));
{ double e_65538 = 0.0;
for (; (e_65538 < 15.0); (e_65538 = (e_65538 + 1.0))) {
{
double b_65539 = (6.0 + (e_65538 * 13.4)); double u_65540 = (b_65539 / h4_65503); double W9_65541 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_65540) * M_PI) * 0.5)))) + 6.0);
{ double q2_65542 = 0.0;
for (; (q2_65542 < 4.0); (q2_65542 = (q2_65542 + 1.0))) {
{
double a2_65543 = ((-W9_65541) + (((2.0 * W9_65541) * ({ double t141425 = (q2_65542 + 0.2); (t141425 + (0.6 * num(({ const Value t141424[] = {get(i_65494, NM(131), SITE(96089)), Value(e_65538), Value(q2_65542)}; call(G.hash_228, undefined, t141424, uint32_t(3)); })))); })) / 4.0)); double s2_65544 = (W9_65541 * 0.2);
(void)({ const Value t141426 = l_65535; ({ const Value t141427[] = {listed({listed({Value((a2_65543 - s2_65544)), Value((b_65539 - 3.0))}), listed({Value(a2_65543), Value(((b_65539 + 3.0) + (3.0 * num(({ const Value t141428[] = {Value(e_65538), Value(q2_65542)}; call(G.hash_228, undefined, t141428, uint32_t(2)); })))))}), listed({Value((a2_65543 + s2_65544)), Value((b_65539 - 2.0))})})}; invoke(t141426, NM(2), SITE(96090), t141427, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t141429 = P15_65497; ({ const Value t141430[] = {l_65535, ({ const Value t141431[] = {({ const Value t141432 = L3_65501; ({ const Value t141433[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t141432, NM(282), SITE(96091), t141433, uint32_t(1)); }); }), Value((0.75 * al_65536))}; call(css12_65499, undefined, t141431, uint32_t(2)); }), Value(0.9)}; invoke(t141429, NM(261), SITE(96092), t141430, uint32_t(3)); }); });
Value m22_65537 = Value(array());
for (Walk t141434(listed({Value((-0.32)), Value(0.3)})); t141434.next();) { Value d_65545 = t141434.now();
(void)({ const Value t141435 = m22_65537; ({ const Value t141436[] = {listed({listed({Value((num(d_65545) * 60.0)), Value((h4_65503 + 20.0))}), listed({Value((num(d_65545) * 150.0)), Value(120.0)}), listed({Value((num(d_65545) * 170.0)), Value(60.0)}), listed({Value((num(d_65545) * 260.0)), Value(4.0)})})}; invoke(t141435, NM(2), SITE(96093), t141436, uint32_t(1)); }); });
}
(void)({ const Value t141437 = P15_65497; ({ const Value t141438[] = {m22_65537, ({ const Value t141439[] = {({ const Value t141440 = L3_65501; ({ const Value t141441[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t141440, NM(282), SITE(96094), t141441, uint32_t(1)); }); }), Value((0.7 * al_65536))}; call(css12_65499, undefined, t141439, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_65497, NM(250), SITE(96095))))))}; invoke(t141437, NM(261), SITE(96096), t141438, uint32_t(3)); }); });
}
(void)({ const Value t141442 = P15_65497; ({ const Value t141443[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t141444[] = {({ const Value t141445 = L3_65501; ({ const Value t141446[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t141445, NM(282), SITE(96097), t141446, uint32_t(1)); }); })}; call(css12_65499, undefined, t141444, uint32_t(1)); })}; invoke(t141442, NM(260), SITE(96098), t141443, uint32_t(2)); }); });
(void)({ const Value t141447[] = {K_65493, P15_65497, Value((w_65502 + 60.0)), Value(12.0), add(get(i_65494, NM(131), SITE(96099)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1967, undefined, t141447, uint32_t(6)); });
(void)({ const Value t141448 = P15_65497; ({ const Value t141449[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t141450[] = {({ const Value t141451[] = {get(L3_65501, NM(289), SITE(96100)), G.WHITE2_421, Value(0.4)}; call(mixc17_65500, undefined, t141451, uint32_t(3)); }), Value(0.8)}; call(css12_65499, undefined, t141450, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_65497, NM(250), SITE(96101))))))}; invoke(t141448, NM(261), SITE(96102), t141449, uint32_t(3)); }); });
return undefined;
}
// w 62750
Value w10452(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65863 = c.fn->held_()[0];  Value z_65865 = c[0]; 
return Value(({ double t142314 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_65865) / 90.0)), sd_65863))))); (t142314 - (10.0 * num(({ const Value t142313[] = {Value(((num(z_65865) - 90.0) / 160.0))}; call(G.clamp4_224, undefined, t142313, uint32_t(1)); })))); }));
}
// rider3 62752
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value K_65866 = c[0]; Value x_65867 = c[1]; Value y_65868 = c[2]; Value h4_65869 = c[3]; Value lean5_65870 = c[4]; Value col_65871 = c[5]; Value board10_65872 = c[6]; 
const Value t142315 = K_65866; needObject(t142315); Value c2_65873 = get(t142315, NM(154), SITE(96667));
(void)({ const Value t142316 = c2_65873; invoke(t142316, NM(31), SITE(96668), nullptr, uint32_t(0)); });
(void)({ const Value t142317 = c2_65873; ({ const Value t142318[] = {x_65867, y_65868}; invoke(t142317, NM(195), SITE(96669), t142318, uint32_t(2)); }); });
(void)({ const Value t142319 = c2_65873; ({ const Value t142320[] = {Value((num(lean5_65870) * 0.34))}; invoke(t142319, NM(583), SITE(96670), t142320, uint32_t(1)); }); });
(void)({ const Value t142323 = ({ const Value t142321 = K_65866; ({ const Value t142322[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t142321, NM(248), SITE(96671), t142322, uint32_t(2)); }); }); set(c2_65873, NM(173), t142323, SITE(96672)); t142323; });
(void)({ const double t142324 = Jmax(0.8, (num(h4_65869) * 0.055)); set(c2_65873, NM(177), Value(t142324), SITE(96673)); t142324; });
(void)({ const Value t142325 = c2_65873; invoke(t142325, NM(174), SITE(96674), nullptr, uint32_t(0)); });
if (truthy(board10_65872)) {
{
(void)({ const Value t142326 = c2_65873; ({ const Value t142327[] = {Value(((-num(h4_65869)) * 0.42)), Value(0.0)}; invoke(t142326, NM(181), SITE(96675), t142327, uint32_t(2)); }); });
(void)({ const Value t142328 = c2_65873; ({ const Value t142329[] = {Value((num(h4_65869) * 0.42)), Value(0.0)}; invoke(t142328, NM(180), SITE(96676), t142329, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t142330 = c2_65873; ({ const Value t142331[] = {Value(((-num(h4_65869)) * 0.46)), Value(((-num(h4_65869)) * 0.02))}; invoke(t142330, NM(181), SITE(96677), t142331, uint32_t(2)); }); });
(void)({ const Value t142332 = c2_65873; ({ const Value t142333[] = {Value((num(h4_65869) * 0.5)), Value(((-num(h4_65869)) * 0.02))}; invoke(t142332, NM(180), SITE(96678), t142333, uint32_t(2)); }); });
(void)({ const Value t142334 = c2_65873; ({ const Value t142335[] = {Value(((-num(h4_65869)) * 0.34)), Value((num(h4_65869) * 0.05))}; invoke(t142334, NM(181), SITE(96679), t142335, uint32_t(2)); }); });
(void)({ const Value t142336 = c2_65873; ({ const Value t142337[] = {Value((num(h4_65869) * 0.56)), Value((num(h4_65869) * 0.05))}; invoke(t142336, NM(180), SITE(96680), t142337, uint32_t(2)); }); });
}
}
(void)({ const Value t142338 = c2_65873; invoke(t142338, NM(178), SITE(96681), nullptr, uint32_t(0)); });
(void)({ const Value t142343 = ({ const Value t142339 = K_65866; ({ const Value t142340[] = {({ const Value t142341 = get(K_65866, NM(186), SITE(96682)); ({ const Value t142342[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t142341, NM(282), SITE(96683), t142342, uint32_t(1)); }); })}; invoke(t142339, NM(248), SITE(96684), t142340, uint32_t(1)); }); }); set(c2_65873, NM(25), t142343, SITE(96685)); t142343; });
(void)({ const Value t142344 = c2_65873; ({ const Value t142345[] = {Value(((-num(h4_65869)) * 0.1)), Value(((-num(h4_65869)) * 0.45)), Value((num(h4_65869) * 0.2)), Value((num(h4_65869) * 0.45))}; invoke(t142344, NM(44), SITE(96686), t142345, uint32_t(4)); }); });
(void)({ const Value t142346 = col_65871; set(c2_65873, NM(25), t142346, SITE(96687)); t142346; });
(void)({ const Value t142347 = c2_65873; invoke(t142347, NM(174), SITE(96688), nullptr, uint32_t(0)); });
(void)({ const Value t142348 = c2_65873; ({ const Value t142349[] = {Value(0.0), Value(((-num(h4_65869)) * 0.6)), Value((num(h4_65869) * 0.15)), Value((num(h4_65869) * 0.23)), Value((num(lean5_65870) * 0.3)), Value(0.0), Value(G.TAU7_420)}; invoke(t142348, NM(175), SITE(96689), t142349, uint32_t(7)); }); });
(void)({ const Value t142350 = c2_65873; invoke(t142350, NM(176), SITE(96690), nullptr, uint32_t(0)); });
(void)({ const Value t142351 = c2_65873; invoke(t142351, NM(174), SITE(96691), nullptr, uint32_t(0)); });
(void)({ const Value t142352 = c2_65873; ({ const Value t142353[] = {Value(((num(h4_65869) * 0.03) * num(lean5_65870))), Value(((-num(h4_65869)) * 0.9)), Value((num(h4_65869) * 0.1)), Value(0.0), Value(G.TAU7_420)}; invoke(t142352, NM(190), SITE(96692), t142353, uint32_t(5)); }); });
(void)({ const Value t142359 = ({ const Value t142354 = K_65866; ({ const Value t142355[] = {({ const Value t142356 = get(K_65866, NM(186), SITE(96693)); ({ const Value t142357[] = {({ Value t142358 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t142358, double(i32(Jmod((num(h4_65869) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t142356, NM(282), SITE(96694), t142357, uint32_t(1)); }); })}; invoke(t142354, NM(248), SITE(96695), t142355, uint32_t(1)); }); }); set(c2_65873, NM(25), t142359, SITE(96696)); t142359; });
(void)({ const Value t142360 = c2_65873; invoke(t142360, NM(176), SITE(96697), nullptr, uint32_t(0)); });
(void)({ const Value t142361 = c2_65873; invoke(t142361, NM(38), SITE(96698), nullptr, uint32_t(0)); });
return undefined;
}
// larchwood 63413
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value doy_66236 = c[0]; 
double y_66237 = Jmod((Jmod(num(doy_66236), 365.0) + 365.0), 365.0); Value k_66238 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_66239 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_66240 = ({ const Value t143147 = k_66238; ({ const Value t143148[] = {Value(function(w10540, "", 2, {Value(y_66237), k_66238}, 2))}; invoke(t143147, NM(460), SITE(97183), t143148, uint32_t(1)); }); });
return ({ const Value t143149[] = {element(c2_66239, element(element(k_66238, i_66240), 1.0)), element(c2_66239, element(element(k_66238, add(i_66240, Value(1.0))), 1.0)), Value(({ double t143151 = (y_66237 - num(element(element(k_66238, i_66240), 0.0))); (t143151 / ({ Value t143150 = element(element(k_66238, add(i_66240, Value(1.0))), 0.0); (num(t143150) - num(element(element(k_66238, i_66240), 0.0))); })); }))}; call(G.between2_2037, undefined, t143149, uint32_t(3)); });
}
// Y 64594
double f10651(Value b_66679, Value y_66671, Value m3_66672) { 
return (num(y_66671) - (num(b_66679) * num(m3_66672)));
}
Value w10651(const Call& c) { (void)c; const Value y_66671 = c.fn->held_()[0]; const Value m3_66672 = c.fn->held_()[1]; return Value(f10651(c[0], y_66671, m3_66672)); }
// lines 64612
Value w10653(const Call& c) { (void)c;   const Value c2_66675 = c.fn->held_()[0]; const Value X_66676 = c.fn->held_()[1]; const Value Y_66677 = c.fn->held_()[2]; const Value ink_66673 = c.fn->held_()[3]; const Value x_66670 = c.fn->held_()[4]; const Value m3_66672 = c.fn->held_()[5]; const Value dir_66674 = c.fn->held_()[6]; const Value y_66671 = c.fn->held_()[7];  Value l_66684 = c[0]; Value col_66685 = c[1]; Value w_66686 = c[2]; 
(void)({ const Value t144095 = c2_66675; invoke(t144095, NM(174), SITE(97778), nullptr, uint32_t(0)); });
for (Walk t144096(l_66684); t144096.next();) { Value q2_66688 = t144096.now();
{ double i_66689 = 0.0;
for (; ({ double t144098 = i_66689; less(Value(t144098), lengthOf(q2_66688, SITE(97779)), 0); }); (i_66689 = (i_66689 + 1.0))) {
(void)({ const Value t144099 = c2_66675; const Value t144100 = element(t144099, (truthy(i_66689) ? TX(106) : TX(107))); ({ const Value t144101[] = {f10650(element(element(q2_66688, i_66689), 0.0), x_66670, m3_66672, dir_66674), Value(f10651(element(element(q2_66688, i_66689), 1.0), y_66671, m3_66672))}; call(t144100, t144099, t144101, uint32_t(2)); }); });
} }
}
(void)({ const Value t144103 = ({ const Value t144102 = col_66685; truthy(t144102) ? t144102 : ink_66673; }); set(c2_66675, NM(173), t144103, SITE(97780)); t144103; });
Value o_66687 = get(c2_66675, NM(177), SITE(97781));
(void)({ const Value t144105 = ({ const Value t144104 = w_66686; truthy(t144104) ? t144104 : o_66687; }); set(c2_66675, NM(177), t144105, SITE(97782)); t144105; });
(void)({ const Value t144106 = c2_66675; invoke(t144106, NM(178), SITE(97783), nullptr, uint32_t(0)); });
(void)({ const Value t144107 = o_66687; set(c2_66675, NM(177), t144107, SITE(97784)); t144107; });
return undefined;
}
// dogs 65929
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_67352 = c[0]; Value q2_67353 = c[1]; Value T5_67354 = c[2]; 
Value P15_67355 = ({ const Value t146059[] = {K_67352, q2_67353, T5_67354}; call(G.straight_2118, undefined, t146059, uint32_t(3)); });
Value lies3_67356 = (less(({ const Value t146063 = T5_67354; ({ const Value t146064[] = {Value(1.0)}; invoke(t146063, NM(152), SITE(99007), t146064, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t146060[] = {K_67352, ({ const Value t146061 = T5_67354; ({ const Value t146062[] = {Value(5.0)}; invoke(t146061, NM(152), SITE(99006), t146062, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2113, undefined, t146060, uint32_t(4)); }));
(void)({ const Value t146065[] = {K_67352, lies3_67356, Value(function(w10767, "", 0, {K_67352, P15_67355, q2_67353, T5_67354}, 2))}; call(G.shown_2114, undefined, t146065, uint32_t(3)); });
if (less(lies3_67356, Value(0.985), 0)) {
{
double u_67357 = Jmod(num(({ double t146068 = (num(get(K_67352, NM(148), SITE(99008))) / 30.0); add(Value(t146068), ({ const Value t146066 = T5_67354; ({ const Value t146067[] = {Value(3.0)}; invoke(t146066, NM(152), SITE(99009), t146067, uint32_t(1)); }); })); })), 2.0); double go4_67358 = (((u_67357 < 1.0) ? u_67357 : (2.0 - u_67357)) * 34.0); double dir_67359 = ((u_67357 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t146069[] = {K_67352, Value((1.0 - num(lies3_67356))), Value(function(w10768, "", 0, {K_67352, q2_67353, Value(go4_67358), Value(dir_67359)}, 2))}; call(G.shown_2114, undefined, t146069, uint32_t(3)); });
}
}
return undefined;
}
// function 66106
Value w10788(const Call& c) { (void)c;   const Value a2_67500 = c.fn->held_()[0];  Value e_67501 = c[0]; 
return listed({listed({Value((num(a2_67500) - (std::cos((num(e_67501) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_67501) * 0.785)) * 0.6)))}), listed({add(a2_67500, Value((std::cos((num(e_67501) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_67501) * 0.785)) * 0.6)))})});
}
// golden 66391
Value w10808(const Call& c) { (void)c;     Value a2_67578 = c[0]; Value b_67579 = c[1]; 
return Value(function(w10809, "", 1, {a2_67578, b_67579}, 2));
}
// typeOf 67070
Value w10866(const Call& c) { (void)c;     Value K_67835 = c[0]; Value t_67836 = c[1]; 
return get(({ const Value t147084 = get(K_67835, NM(144), SITE(99599)); ({ const Value t147085[] = {Value((num(({ Value t147086 = get(t_67836, NM(77), SITE(99600)); add(t147086, get(t_67836, NM(75), SITE(99601))); })) / 2.0))}; invoke(t147084, NM(112), SITE(99602), t147085, uint32_t(1)); }); }), NM(114), SITE(99603));
}
// dusk3 68040
Value w10918(const Call& c) { (void)c;     Value e_67963 = c[0]; 
return Value(less(get(e_67963, NM(218), SITE(99706)), Value(0.45), 1));
}
// function 68397
Value w10956(const Call& c) { (void)c;   const double x_68146 = num(c.fn->held_()[0]); const double d_68145 = num(c.fn->held_()[1]);  const Value t147608 = listOf(c[0]); Value a2_68152 = element(t147608, 0.0); Value b_68153 = element(t147608, 1.0); 
return listed({Value((x_68146 + (num(a2_68152) * d_68145))), Value((num(b_68153) - 0.4))});
}
// function 68451
Value w10961(const Call& c) { (void)c;     Value p_68187 = c[0]; Value q2_68188 = c[1]; 
return Value(({ Value t147698 = element(p_68187, 1.0); (num(t147698) - num(element(q2_68188, 1.0))); }));
}
// tradepost 68649
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value K_68322 = c[0]; Value i_68323 = c[1]; Value T5_68324 = c[2]; 
Value P15_68325 = ({ const Value t148049[] = {K_68322, T5_68324}; call(G.kit3_2233, undefined, t148049, uint32_t(2)); }); Value Q5_68326 = ({ const Value t148050[] = {K_68322, get(T5_68324, NM(108), SITE(100138)), get(T5_68324, NM(8), SITE(100139)), get(T5_68324, NM(250), SITE(100140)), get(T5_68324, NM(48), SITE(100141))}; call(G.pen4_2081, undefined, t148050, uint32_t(5)); }); Value log_68327 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t148051 = P15_68325; ({ const Value t148052[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_68327}; invoke(t148051, NM(107), SITE(100142), t148052, uint32_t(5)); }); });
(void)({ const Value t148053 = P15_68325; ({ const Value t148054[] = {({ const Value t148055 = global(NM(169), SITE(100143)); ({ const Value t148056[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w10982, "", 2, {}, 2))}; invoke(t148055, NM(125), SITE(100144), t148056, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t148053, NM(261), SITE(100145), t148054, uint32_t(3)); }); });
(void)({ const Value t148057 = P15_68325; ({ const Value t148058[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t148057, NM(107), SITE(100146), t148058, uint32_t(5)); }); });
(void)({ const Value t148059 = P15_68325; ({ const Value t148060[] = {({ Value t148061 = listed({TX(6789), TX(7831), TX(7832)}); element(t148061, Jmod(num(get(i_68323, NM(131), SITE(100147))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t148059, NM(37), SITE(100148), t148060, uint32_t(5)); }); });
(void)({ const Value t148062 = P15_68325; ({ const Value t148063[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_68323, NM(131), SITE(100149)), made(SHAPE(453), {Value(1.0)})}; invoke(t148062, NM(269), SITE(100150), t148063, uint32_t(10)); }); });
(void)({ const Value t148064 = P15_68325; ({ const Value t148065[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_68323, NM(131), SITE(100151)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t148064, NM(269), SITE(100152), t148065, uint32_t(10)); }); });
(void)({ const Value t148066 = P15_68325; ({ const Value t148067[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t148066, NM(107), SITE(100153), t148067, uint32_t(5)); }); });
(void)({ const Value t148068 = P15_68325; ({ const Value t148069[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t148068, NM(260), SITE(100154), t148069, uint32_t(2)); }); });
(void)({ const Value t148070 = P15_68325; ({ const Value t148071[] = {({ const Value t148072 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t148073[] = {Value(function(w10983, "", 1, {}, 2))}; invoke(t148072, NM(16), SITE(100155), t148073, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_68325, NM(250), SITE(100156))))))}; invoke(t148070, NM(261), SITE(100157), t148071, uint32_t(3)); }); });
(void)({ const Value t148074 = P15_68325; ({ const Value t148075[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t148074, NM(261), SITE(100158), t148075, uint32_t(3)); }); });
if (less(get(get(K_68322, NM(145), SITE(100159)), NM(128), SITE(100160)), Value(0.2), 0)) {
{ double e_68331 = 0.0;
for (; (e_68331 < 4.0); (e_68331 = (e_68331 + 1.0))) {
{
double a2_68332 = ((-11.6) + (e_68331 * 2.5));
(void)({ const Value t148077 = P15_68325; ({ const Value t148078[] = {Value(a2_68332), Value(0.3), Value(1.8), Value(0.9), ({ Value t148079 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t148079, e_68331); })}; invoke(t148077, NM(107), SITE(100161), t148078, uint32_t(5)); }); });
(void)({ const Value t148080 = P15_68325; ({ const Value t148081[] = {Value(a2_68332), Value(0.65), Value(1.8), Value(0.2), ({ Value t148082 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t148082, e_68331); }), Value(false)}; invoke(t148080, NM(107), SITE(100162), t148081, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t148083 = P15_68325; ({ const Value t148084[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_68325, NM(254), SITE(100163)), Value(1.8)}; invoke(t148083, NM(261), SITE(100164), t148084, uint32_t(3)); }); });
(void)({ const Value t148085 = P15_68325; ({ const Value t148086[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t148085, NM(260), SITE(100165), t148086, uint32_t(2)); }); });
(void)({ const Value t148087[] = {K_68322, Q5_68326, TX(7833), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2078, NM(924), SITE(100166)), ({ const Value t148088[] = {K_68322, get(i_68323, NM(131), SITE(100167))}; call(G.flick_2085, undefined, t148088, uint32_t(2)); })}; call(G.neonText_2084, undefined, t148087, uint32_t(8)); });
(void)({ const Value t148089 = P15_68325; ({ const Value t148090[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t148089, NM(260), SITE(100168), t148090, uint32_t(2)); }); });
(void)({ const Value t148091 = P15_68325; ({ const Value t148092[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t148091, NM(261), SITE(100169), t148092, uint32_t(3)); }); });
(void)({ const Value t148093[] = {K_68322, i_68323, Value((num(get(i_68323, NM(133), SITE(100170))) - 1.0)), listed({listed({Value((-22.0)), TX(2100), element(G.PAINT_2243, 4.0)}), listed({Value(9.0), TX(348), TX(7834), Value(1.0), Value(7.0)})})}; call(G.cars2_2240, undefined, t148093, uint32_t(4)); });
(void)({ const Value t148094[] = {K_68322, i_68323, Value((num(get(i_68323, NM(133), SITE(100171))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1348), {Value(2.0), TX(7490), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(213), {Value(1.0), TX(664)})})})}; call(G.people3_2239, undefined, t148094, uint32_t(4)); });
return undefined;
}
// milepin 69897
Value w11108(const Call& c) { (void)c;     Value K_69105 = c[0]; Value q2_69106 = c[1]; Value T5_69107 = c[2]; 
Value P15_69108 = f128(K_69105, T5_69107, undefined);
(void)({ const Value t150248 = P15_69108; ({ const Value t150249[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_69108, NM(254), SITE(101524)), Value(1.2)}; invoke(t150248, NM(261), SITE(101525), t150249, uint32_t(3)); }); });
(void)({ const Value t150250 = P15_69108; ({ const Value t150251[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t150250, NM(107), SITE(101526), t150251, uint32_t(5)); }); });
(void)({ const Value t150252 = P15_69108; ({ const Value t150253[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_69106, NM(135), SITE(101527)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t150252, NM(37), SITE(101528), t150253, uint32_t(5)); }); });
for (Walk t150254(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t150254.next();) { Value a2_69109 = t150254.now();
(void)({ const Value t150255 = P15_69108; ({ const Value t150256[] = {listed({listed({Value((num(a2_69109) - 0.25)), Value(0.0)}), listed({a2_69109, Value(0.8)}), listed({add(a2_69109, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t150255, NM(260), SITE(101529), t150256, uint32_t(2)); }); });
}
return undefined;
}
// karoobush 72465
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70452 = c[0]; 
Value L3_70453 = Value(array()); Value W9_70454 = Value(array()); double n3_70455 = 5.0;
{ double i_70456 = 0.0;
for (; (i_70456 < n3_70455); (i_70456 = (i_70456 + 1.0))) {
{
double u_70457 = ((((i_70456 + 0.5) / n3_70455) * 2.0) - 1.0);
(void)({ const Value t153410 = W9_70454; ({ const Value t153411[] = {({ const Value t153412[] = {Value(0.0), Value(0.0), Value((u_70457 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2310, undefined, t153412, uint32_t(6)); })}; invoke(t153410, NM(2), SITE(103392), t153411, uint32_t(1)); }); });
(void)({ const Value t153413 = L3_70453; ({ const Value t153414[] = {({ const Value t153415[] = {Value(({ double t153416 = (num(s2_70452) * 5.0); (t153416 + i_70456); })), Value((u_70457 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_70457 * u_70457)))) + (0.1 * num(({ const Value t153417[] = {s2_70452, Value(i_70456)}; call(G.hash_228, undefined, t153417, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t153418[] = {s2_70452, Value(i_70456), Value(2.0)}; call(G.hash_228, undefined, t153418, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t153419[] = {s2_70452, Value(i_70456), Value(3.0)}; call(G.hash_228, undefined, t153419, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2311, undefined, t153415, uint32_t(7)); })}; invoke(t153413, NM(2), SITE(103393), t153414, uint32_t(1)); }); });
}
} }
return ({ const Value t153420[] = {({ const Value t153421[] = {L3_70453, W9_70454}; call(G.many2_2309, undefined, t153421, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2313, undefined, t153420, uint32_t(2)); });
}
// goats 73109
Value w11458(const Call& c) { Globals& G = *now_; (void)c;     Value K_70891 = c[0]; Value q2_70892 = c[1]; Value T5_70893 = c[2]; 
(void)({ const Value t154220 = K_70891; ({ const Value t154221[] = {q2_70892, TX(739), made(SHAPE(1300), {({ const Value t154222[] = {T5_70893, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2353, undefined, t154222, uint32_t(4)); }), Value(11.0)})}; invoke(t154220, NM(1473), SITE(103846), t154221, uint32_t(3)); }); });
if (less(({ const Value t154223 = T5_70893; ({ const Value t154224[] = {Value(5.0)}; invoke(t154223, NM(152), SITE(103847), t154224, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t154225[] = {K_70891, ({ const Value t154226[] = {K_70891, get(q2_70892, NM(135), SITE(103848)), Value((-0.6))}; call(G.day10_2335, undefined, t154226, uint32_t(3)); }), Value(function(w11459, "", 0, {K_70891, q2_70892}, 2))}; call(G.show_2337, undefined, t154225, uint32_t(3)); });
}
return undefined;
}
// function 73504
Value w11505(const Call& c) { (void)c;   const double k_71154 = num(c.fn->held_()[0]);  Value q2_71160 = c[0]; 
return (({ double t155024 = std::fabs((num(element(q2_71160, 0.0)) - k_71154)); (t155024 < (num(element(q2_71160, 2.0)) * 0.5)); }) ? ({ Value t155023 = element(q2_71160, 1.0); add(t155023, Value(({ double t155022 = ((num(element(q2_71160, 2.0)) * 0.8) * 0.9); (t155022 * std::sqrt((1.0 - Jpow(({ double t155021 = (num(element(q2_71160, 0.0)) - k_71154); (t155021 / num(element(q2_71160, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// tea 73911
Value w11556(const Call& c) { Globals& G = *now_; (void)c;     Value K_71420 = c[0]; Value i_71421 = c[1]; Value T5_71422 = c[2]; 
const Value t155930 = K_71420; needObject(t155930); Value c2_71423 = get(t155930, NM(154), SITE(105019)); Value PX_71424 = get(t155930, NM(311), SITE(105020)); Value PY_71425 = get(t155930, NM(312), SITE(105021)); Value L3_71426 = get(t155930, NM(186), SITE(105022)); Value m3_71427 = get(T5_71422, NM(250), SITE(105023)); double W9_71428 = 70.0; Value y02_71429 = ({ const Value t155931 = get(K_71420, NM(78), SITE(105024)); ({ const Value t155932[] = {get(i_71421, NM(77), SITE(105025)), get(i_71421, NM(133), SITE(105026))}; invoke(t155931, NM(53), SITE(105027), t155932, uint32_t(2)); }); });
if (!truthy(({ const Value t155933[] = {K_71420, i_71421, Value((-90.0)), Value(90.0)}; call(G.wide2_2373, undefined, t155933, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t155934 = c2_71423; invoke(t155934, NM(174), SITE(105028), nullptr, uint32_t(0)); });
{ double e_71430 = 0.0;
for (; (e_71430 <= 24.0); (e_71430 = (e_71430 + 1.0))) {
{
double a2_71431 = (((e_71430 / 24.0) * 2.0) - 1.0);
(void)({ const Value t155936 = c2_71423; const Value t155937 = element(t155936, (truthy(e_71430) ? TX(106) : TX(107))); ({ const Value t155938[] = {({ Value t155939 = get(T5_71422, NM(108), SITE(105029)); add(t155939, Value(((a2_71431 * W9_71428) * num(m3_71427)))); }), Value(({ Value t155943 = ({ const Value t155940[] = {({ const Value t155941 = get(K_71420, NM(78), SITE(105030)); ({ const Value t155942[] = {add(get(i_71421, NM(77), SITE(105031)), Value((a2_71431 * W9_71428))), get(i_71421, NM(133), SITE(105032))}; invoke(t155941, NM(53), SITE(105033), t155942, uint32_t(2)); }); }), get(i_71421, NM(133), SITE(105034))}; call(PY_71425, undefined, t155940, uint32_t(2)); }); (num(t155943) - ((13.0 * (1.0 - (a2_71431 * a2_71431))) * num(m3_71427))); }))}; call(t155937, t155936, t155938, uint32_t(2)); }); });
}
} }
{ double e_71432 = 24.0;
for (; (e_71432 >= 0.0); (e_71432 = (e_71432 - 1.0))) {
{
double a2_71433 = (((e_71432 / 24.0) * 2.0) - 1.0);
(void)({ const Value t155945 = c2_71423; ({ const Value t155946[] = {({ Value t155947 = get(T5_71422, NM(108), SITE(105035)); add(t155947, Value(((a2_71433 * W9_71428) * num(m3_71427)))); }), ({ Value t155951 = ({ const Value t155948[] = {({ const Value t155949 = get(K_71420, NM(78), SITE(105036)); ({ const Value t155950[] = {add(get(i_71421, NM(77), SITE(105037)), Value((a2_71433 * W9_71428))), get(i_71421, NM(133), SITE(105038))}; invoke(t155949, NM(53), SITE(105039), t155950, uint32_t(2)); }); }), get(i_71421, NM(133), SITE(105040))}; call(PY_71425, undefined, t155948, uint32_t(2)); }); add(t155951, Value((3.0 * num(m3_71427)))); })}; invoke(t155945, NM(180), SITE(105041), t155946, uint32_t(2)); }); });
}
} }
(void)({ const Value t155952 = c2_71423; invoke(t155952, NM(179), SITE(105042), nullptr, uint32_t(0)); });
(void)({ const Value t155955 = ({ const Value t155953 = T5_71422; ({ const Value t155954[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t155953, NM(255), SITE(105043), t155954, uint32_t(1)); }); }); set(c2_71423, NM(25), t155955, SITE(105044)); t155955; });
(void)({ const Value t155956 = c2_71423; invoke(t155956, NM(176), SITE(105045), nullptr, uint32_t(0)); });
(void)({ const Value t155957 = c2_71423; invoke(t155957, NM(31), SITE(105046), nullptr, uint32_t(0)); });
(void)({ const Value t155958 = c2_71423; invoke(t155958, NM(305), SITE(105047), nullptr, uint32_t(0)); });
(void)({ const Value t155961 = ({ const Value t155959 = K_71420; ({ const Value t155960[] = {G.BLACK9_2342, Value(0.22)}; invoke(t155959, NM(248), SITE(105048), t155960, uint32_t(2)); }); }); set(c2_71423, NM(173), t155961, SITE(105049)); t155961; });
(void)({ const double t155962 = Jmax(0.7, (0.5 * num(m3_71427))); set(c2_71423, NM(177), Value(t155962), SITE(105050)); t155962; });
(void)({ const Value t155963 = c2_71423; invoke(t155963, NM(174), SITE(105051), nullptr, uint32_t(0)); });
{ double r_71434 = 0.0;
for (; (r_71434 < 9.0); (r_71434 = (r_71434 + 1.0))) {
{ double e_71435 = 0.0;
for (; (e_71435 <= 24.0); (e_71435 = (e_71435 + 1.0))) {
{
double a2_71436 = (((e_71435 / 24.0) * 2.0) - 1.0); double h4_71437 = (((13.0 * (1.0 - (a2_71436 * a2_71436))) * (1.0 - (r_71434 / 9.0))) - 1.0);
(void)({ const Value t155966 = c2_71423; const Value t155967 = element(t155966, (truthy(e_71435) ? TX(106) : TX(107))); ({ const Value t155968[] = {({ Value t155969 = get(T5_71422, NM(108), SITE(105052)); add(t155969, Value(((a2_71436 * W9_71428) * num(m3_71427)))); }), Value(({ Value t155973 = ({ const Value t155970[] = {({ const Value t155971 = get(K_71420, NM(78), SITE(105053)); ({ const Value t155972[] = {add(get(i_71421, NM(77), SITE(105054)), Value((a2_71436 * W9_71428))), get(i_71421, NM(133), SITE(105055))}; invoke(t155971, NM(53), SITE(105056), t155972, uint32_t(2)); }); }), get(i_71421, NM(133), SITE(105057))}; call(PY_71425, undefined, t155970, uint32_t(2)); }); (num(t155973) - (h4_71437 * num(m3_71427))); }))}; call(t155967, t155966, t155968, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t155974 = c2_71423; invoke(t155974, NM(178), SITE(105058), nullptr, uint32_t(0)); });
(void)({ const Value t155975 = c2_71423; invoke(t155975, NM(38), SITE(105059), nullptr, uint32_t(0)); });
(void)({ listed({L3_71426, y02_71429}); undefined; });
(void)({ const Value t155976[] = {K_71420, ({ const Value t155977[] = {K_71420, get(i_71421, NM(131), SITE(105060)), Value(0.8)}; call(G.day10_2335, undefined, t155977, uint32_t(3)); }), Value(function(w11557, "", 0, {K_71420, T5_71422, Value(W9_71428), m3_71427, PY_71425, i_71421}, 2))}; call(G.show_2337, undefined, t155976, uint32_t(3)); });
return undefined;
}
// under14 74633
Value f11592(double a2_71656, Value col_71657, Value c2_71650, Value B13_71642, double y_71648, Value F6_71647, Value K_71640, Value T5_71643, Value L3_71651) { 
(void)({ const Value t156752 = c2_71650; invoke(t156752, NM(174), SITE(105531), nullptr, uint32_t(0)); });
(void)({ const Value t156753 = c2_71650; ({ const Value t156754[] = {({ const Value t156755 = B13_71642; ({ const Value t156756[] = {Value((-a2_71656))}; invoke(t156755, NM(108), SITE(105532), t156756, uint32_t(1)); }); }), ({ const Value t156757 = B13_71642; ({ const Value t156758[] = {Value(y_71648)}; invoke(t156757, NM(256), SITE(105533), t156758, uint32_t(1)); }); })}; invoke(t156753, NM(181), SITE(105534), t156754, uint32_t(2)); }); });
(void)({ const Value t156759 = c2_71650; ({ const Value t156760[] = {({ const Value t156761 = B13_71642; ({ const Value t156762[] = {Value(a2_71656)}; invoke(t156761, NM(108), SITE(105535), t156762, uint32_t(1)); }); }), ({ const Value t156763 = B13_71642; ({ const Value t156764[] = {Value(y_71648)}; invoke(t156763, NM(256), SITE(105536), t156764, uint32_t(1)); }); })}; invoke(t156759, NM(180), SITE(105537), t156760, uint32_t(2)); }); });
(void)({ const Value t156765 = c2_71650; ({ const Value t156766[] = {({ const Value t156767 = F6_71647; ({ const Value t156768[] = {Value(a2_71656)}; invoke(t156767, NM(108), SITE(105538), t156768, uint32_t(1)); }); }), ({ const Value t156769 = F6_71647; ({ const Value t156770[] = {Value(y_71648)}; invoke(t156769, NM(256), SITE(105539), t156770, uint32_t(1)); }); })}; invoke(t156765, NM(180), SITE(105540), t156766, uint32_t(2)); }); });
(void)({ const Value t156771 = c2_71650; ({ const Value t156772[] = {({ const Value t156773 = F6_71647; ({ const Value t156774[] = {Value((-a2_71656))}; invoke(t156773, NM(108), SITE(105541), t156774, uint32_t(1)); }); }), ({ const Value t156775 = F6_71647; ({ const Value t156776[] = {Value(y_71648)}; invoke(t156775, NM(256), SITE(105542), t156776, uint32_t(1)); }); })}; invoke(t156771, NM(180), SITE(105543), t156772, uint32_t(2)); }); });
(void)({ const Value t156777 = c2_71650; invoke(t156777, NM(179), SITE(105544), nullptr, uint32_t(0)); });
(void)({ const Value t156778 = f11591(col_71657, K_71640, T5_71643, L3_71651); set(c2_71650, NM(25), t156778, SITE(105545)); t156778; });
(void)({ const Value t156779 = c2_71650; invoke(t156779, NM(176), SITE(105546), nullptr, uint32_t(0)); });
return undefined;
}
// function 74650
Value w11593(const Call& c) { (void)c;   const double y_71648 = num(c.fn->held_()[0]);  Value a2_71662 = c[0]; 
return listed({listed({Value((num(a2_71662) * 0.62)), Value((y_71648 + 2.7))}), listed({Value((num(a2_71662) * 1.08)), Value(y_71648)})});
}
// function 74874
Value w11624(const Call& c) { (void)c;   const Value S37_71765 = c.fn->held_()[0]; const Value x_71766 = c.fn->held_()[1]; const Value e_71767 = c.fn->held_()[2];   
const Value t156969 = S37_71765; needObject(t156969); Value K_71768 = get(t156969, NM(1016), SITE(105678)); Value r_71769 = get(t156969, NM(152), SITE(105679));
if (less(({ const Value t156970[] = {Value(70.0)}; call(r_71769, undefined, t156970, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t156973 = add(get(S37_71765, NM(108), SITE(105680)), x_71766); Value t156974 = add(get(S37_71765, NM(133), SITE(105681)), Value(0.4)); Value t156975 = add(get(S37_71765, NM(135), SITE(105682)), e_71767); f2715(K_71768, t156973, t156974, t156975, made(SHAPE(4), {(less(({ const Value t156971[] = {Value(71.0)}; call(r_71769, undefined, t156971, uint32_t(1)); }), Value(0.3), 0) ? TX(666) : TX(65)), Value((less(({ const Value t156972[] = {Value(72.0)}; call(r_71769, undefined, t156972, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t156976 = S37_71765; ({ const Value t156977[] = {x_71766, made(SHAPE(1810), {Value((-0.4)), Value((less(({ const Value t156978[] = {Value(72.0)}; call(r_71769, undefined, t156978, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t156979[] = {Value(71.0)}; call(r_71769, undefined, t156979, uint32_t(1)); }), Value(0.4), 0) ? TX(666) : TX(65))}), e_71767}; invoke(t156976, NM(151), SITE(105683), t156977, uint32_t(3)); }); });
}
return undefined;
}
// function 74879
Value w11627(const Call& c) { (void)c;   const Value S37_71770 = c.fn->held_()[0];  Value x_71772 = c[0]; Value e_71773 = c[1]; 
if (less(({ const Value t156984 = S37_71770; ({ const Value t156985[] = {add(Value(80.0), e_71773)}; invoke(t156984, NM(152), SITE(105686), t156985, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_71774 = (less(({ const Value t156986 = S37_71770; ({ const Value t156987[] = {add(Value(84.0), e_71773)}; invoke(t156986, NM(152), SITE(105687), t156987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_71775 = ({ const Value t156988 = S37_71770; ({ const Value t156989[] = {add(Value(88.0), e_71773)}; invoke(t156988, NM(152), SITE(105688), t156989, uint32_t(1)); }); });
if (less(w_71775, Value(0.5), 0)) {
(void)({ Value t156991 = get(S37_71770, NM(1016), SITE(105689)); Value t156992 = add(get(S37_71770, NM(108), SITE(105690)), x_71772); double t156993 = ({ double t156990 = (num(get(S37_71770, NM(133), SITE(105691))) - 1.0); (t156990 - (0.3 * num(e_71773))); }); Value t156994 = add(Value((num(get(S37_71770, NM(135), SITE(105692))) * 5.0)), e_71773); f2715(t156991, t156992, Value(t156993), t156994, made(SHAPE(4), {TX(65), Value(d_71774)})); });
} else {
(void)({ const Value t156995 = S37_71770; ({ const Value t156996[] = {x_71772, made(SHAPE(1811), {Value((1.0 + (0.3 * num(e_71773)))), Value(d_71774), Value((less(w_71775, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_71775, Value(0.8), 1) ? TX(63) : TX(65))}), add(Value(9.0), e_71773)}; invoke(t156995, NM(151), SITE(105693), t156996, uint32_t(3)); }); });
}
return undefined;
}
// mat5 77953
Value f11874(Value q2_73319, Value K_73307, Value T5_73310) { 
return ({ const Value t161295 = K_73307; ({ const Value t161296[] = {({ const Value t161297 = T5_73310; ({ const Value t161298[] = {q2_73319}; invoke(t161297, NM(663), SITE(108441), t161298, uint32_t(1)); }); })}; invoke(t161295, NM(248), SITE(108442), t161296, uint32_t(1)); }); });
}
Value w11874(const Call& c) { (void)c; const Value K_73307 = c.fn->held_()[0]; const Value T5_73310 = c.fn->held_()[1]; return Value(f11874(c[0], K_73307, T5_73310)); }
// cape 79874
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value X_74283 = c[0]; Value z_74284 = c[1]; Value base10_74285 = c[2]; Value k_74286 = c[3]; Value sd_74287 = c[4]; Value w_74288 = c[5]; Value land2_74289 = c[6]; 
Value n3_74290 = ({ const Value t164026[] = {sd_74287, k_74286, X_74283, z_74284}; call(G.roll_2549, undefined, t164026, uint32_t(4)); }); double off3_74291 = Jmax(0.0, (num(z_74284) - 45.0)); Value side7_74292 = ({ const Value t164027[] = {sd_74287, Value(616.0), Value((num(X_74283) / 5200.0))}; call(G.noise_229, undefined, t164027, uint32_t(3)); }); Value low9_74293 = ({ Value t164029 = add(base10_74285, Value(((num(({ const Value t164028[] = {Value(off3_74291), Value(10.0), Value(220.0)}; call(G.ease_227, undefined, t164028, uint32_t(3)); })) * 3.0) * num(n3_74290)))); add(t164029, Value(((Jmin(off3_74291, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_74290)))))); });
if (less(z_74284, Value(2400.0), 0)) {
return low9_74293;
}
Value a2_74294 = ({ const Value t164030[] = {sd_74287, k_74286, Value((num(X_74283) / ((num(z_74284) * 0.2) + 700.0)))}; call(G.ridge4_2550, undefined, t164030, uint32_t(3)); }); Value b_74295 = ({ const Value t164031[] = {sd_74287, add(k_74286, Value(40.0)), Value((num(X_74283) / ((num(z_74284) * 0.06) + 190.0)))}; call(G.ridge4_2550, undefined, t164031, uint32_t(3)); }); double high4_74296 = (less(z_74284, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_74292))));
double top3_74297 = high4_74296; double most_74298 = 9999.0;
if (less(z_74284, Value(20000.0), 0)) {
{
for (Walk t164032(({ const Value t164033 = get(land2_74289, NM(349), SITE(110078)); ({ const Value t164034[] = {Value((num(X_74283) - 6000.0)), add(X_74283, Value(6000.0))}; invoke(t164033, NM(74), SITE(110079), t164034, uint32_t(2)); }); })); t164032.next();) { Value q2_74299 = t164032.now();
if (equal(get(q2_74299, NM(56), SITE(110080)), TX(2127))) {
{
double a3_74300 = ({ double t164035 = std::fabs((num(X_74283) - num(get(q2_74299, NM(77), SITE(110081))))); (t164035 / num(get(q2_74299, NM(360), SITE(110082)))); });
if (less(z_74284, get(q2_74299, NM(580), SITE(110083)), 0)) {
(void)(most_74298 = ({ double t164040 = most_74298; Jmin(t164040, num(({ Value t164039 = ({ Value t164037 = ({ Value t164036 = add(get(q2_74299, NM(186), SITE(110084)), Value(0.6)); add(t164036, Value(((num(get(q2_74299, NM(580), SITE(110085))) - num(z_74284)) * 0.07))); }); add(t164037, Value(((Jmax(0.0, (a3_74300 - 1.0)) * num(get(q2_74299, NM(360), SITE(110086)))) * 0.22))); }); add(t164039, Value((1800.0 * num(({ const Value t164038[] = {Value(a3_74300), Value(1.6), Value(3.2)}; call(G.ease_227, undefined, t164038, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_74297 = ({ double t164042 = top3_74297; (t164042 * num(({ const Value t164041[] = {Value(a3_74300), Value(0.85), Value(1.55)}; call(G.ease_227, undefined, t164041, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t164047 = most_74298; Jmin(t164047, num(add(low9_74293, Value(({ double t164046 = ({ double t164044 = top3_74297; (t164044 * num(({ const Value t164043[] = {Value(std::log(num(z_74284))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_227, undefined, t164043, uint32_t(3)); }))); }); (t164046 * ({ double t164045 = (0.34 + (0.56 * Jpow(num(a2_74294), 1.6))); (t164045 + (((0.22 * num(b_74295)) * num(b_74295)) * num(a2_74294))); })); }))))); }));
}
// function 80793
Value w12064(const Call& c) { (void)c;   const Value K_74702 = c.fn->held_()[0]; const Value i_74703 = c.fn->held_()[1];   
{ double e_74715 = 0.0;
for (; (e_74715 < 3.0); (e_74715 = (e_74715 + 1.0))) {
(void)({ const Value t165219 = K_74702; ({ const Value t165220[] = {Value(({ double t165221 = (num(get(i_74703, NM(77), SITE(110689))) - 8.0); (t165221 + (e_74715 * 1.6)); })), Value((num(get(i_74703, NM(133), SITE(110690))) - 1.6)), ({ Obj* t165222 = object(3); copyInto(t165222, ({ const Value t165223 = K_74702; ({ const Value t165224[] = {({ Value t165225 = get(i_74703, NM(131), SITE(110691)); add(t165225, Value(e_74715)); })}; invoke(t165223, NM(368), SITE(110692), t165224, uint32_t(1)); }); })); t165222->put(NM(138), ((e_74715 == 1.0) ? TX(666) : TX(65))); t165222->put(NM(139), Value((truthy(double(i32(e_74715) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t165222}; })}; invoke(t165219, NM(151), SITE(110693), t165220, uint32_t(3)); }); });
} }
return undefined;
}
// species 83521
Value w12296(const Call& c) { (void)c;     Value r_75611 = c[0]; 
return (less(r_75611, Value(0.5), 0) ? listed({TX(7597), Value(7.0), Value(12.0)}) : (less(r_75611, Value(0.7), 0) ? listed({TX(1092), Value(2.4), Value(4.0)}) : listed({TX(8310), Value(7.0), Value(12.0)})));
}
// function 83960
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_75631 = c[0]; 
Value t_75632 = ({ const Value t167397 = get(K_75631, NM(212), SITE(111963)); ({ const Value t167398[] = {Value(function(w12311, "", 1, {K_75631}, 2))}; invoke(t167397, NM(370), SITE(111964), t167398, uint32_t(1)); }); }); Value look7_75633 = ({ const Value t167403 = t_75632; !truthy(t167403) ? t167403 : get(({ Value t167402 = get(K_75631, NM(389), SITE(111965)); element(t167402, get(({ const Value t167399 = get(K_75631, NM(144), SITE(111966)); ({ const Value t167400[] = {Value((num(({ Value t167401 = get(t_75632, NM(77), SITE(111967)); add(t167401, get(t_75632, NM(75), SITE(111968))); })) / 2.0))}; invoke(t167399, NM(112), SITE(111969), t167400, uint32_t(1)); }); }), NM(114), SITE(111970))); }), NM(116), SITE(111971)); });
if (truthy(({ const Value t167404 = t_75632; !truthy(t167404) ? t167404 : Value(!equal(look7_75633, TX(39))); }))) {
(void)({ const Value t167405[] = {K_75631, Value((equal(look7_75633, TX(178)) ? 0.34 : (truthy(look7_75633) ? 0.92 : 0.6)))}; call(G.stalls_2624, undefined, t167405, uint32_t(2)); });
}
return undefined;
}
// w 84653
Value f12365(double y_75902, double H6_75897) { Globals& G = *now_; 
return ({ const Value t168024[] = {Value(3.4), Value(2.1), Value((y_75902 / H6_75897))}; call(G.mix3_225, undefined, t168024, uint32_t(3)); });
}
// cropduster 85929
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value K_76845 = c[0]; Value q2_76846 = c[1]; Value T5_76847 = c[2]; 
const Value t170959 = K_76845; needObject(t170959); Value c2_76848 = get(t170959, NM(154), SITE(114148)); Value D10_76849 = ({ const Value t170960[] = {({ Value t170963 = get(K_76845, NM(148), SITE(114149)); add(t170963, Value((num(({ const Value t170961 = T5_76847; ({ const Value t170962[] = {Value(1.0)}; invoke(t170961, NM(152), SITE(114150), t170962, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2230, undefined, t170960, uint32_t(1)); }); Value z_76850 = ({ Value t170964 = get(q2_76846, NM(133), SITE(114151)); add(t170964, get(D10_76849, NM(879), SITE(114152))); }); double m3_76851 = ({ Value t170965 = get(K_76845, NM(196), SITE(114153)); (num(t170965) / num(add(z_76850, get(K_76845, NM(300), SITE(114154))))); }); Value x_76852 = ({ const Value t170966 = K_76845; ({ const Value t170967[] = {({ Value t170968 = get(q2_76846, NM(77), SITE(114155)); add(t170968, get(D10_76849, NM(7), SITE(114156))); }), z_76850}; invoke(t170966, NM(311), SITE(114157), t170967, uint32_t(2)); }); }); Value y_76853 = ({ const Value t170969 = K_76845; ({ const Value t170970[] = {({ Value t170972 = ({ const Value t170971[] = {K_76845, get(q2_76846, NM(77), SITE(114158)), z_76850}; call(G.floorOf_2231, undefined, t170971, uint32_t(3)); }); add(t170972, get(D10_76849, NM(665), SITE(114159))); }), z_76850}; invoke(t170969, NM(312), SITE(114160), t170970, uint32_t(2)); }); }); Value k_76854 = ({ const Value t170973[] = {get(D10_76849, NM(197), SITE(114161)), Value(0.3)}; call(G.broad_2229, undefined, t170973, uint32_t(2)); }); Value g0_76855 = get(c2_76848, NM(45), SITE(114162));
if ((less(x_76852, Value((num(get(get(K_76845, NM(107), SITE(114163)), NM(7), SITE(114164))) - (60.0 * m3_76851))), 0) || less(x_76852, add(get(K_76845, NM(315), SITE(114165)), Value((60.0 * m3_76851))), 1))) {
return undefined;
}
if (less(get(D10_76849, NM(1216), SITE(114166)), Value(0.02), 1)) {
{
Value P16_76857 = ({ const Value t170974[] = {K_76845, x_76852, y_76853, Value((m3_76851 * 1.3)), get(T5_76847, NM(254), SITE(114167)), k_76854}; call(G.pen5_2429, undefined, t170974, uint32_t(6)); }); Value g_76858 = ({ const Value t170975 = c2_76848; ({ const Value t170976[] = {x_76852, Value(0.0), ({ const Value t170977 = P16_76857; ({ const Value t170978[] = {Value((-46.0))}; invoke(t170977, NM(108), SITE(114168), t170978, uint32_t(1)); }); }), Value(0.0)}; invoke(t170975, NM(280), SITE(114169), t170976, uint32_t(4)); }); });
(void)({ const Value t170979 = g_76858; ({ const Value t170980[] = {Value(0.0), ({ const Value t170981 = K_76845; ({ const Value t170982[] = {({ const Value t170983 = K_76845; ({ const Value t170984[] = {get(get(K_76845, NM(186), SITE(114170)), NM(289), SITE(114171)), G.WHITE16_2662, Value((0.5 * num(get(get(K_76845, NM(186), SITE(114172)), NM(278), SITE(114173)))))}; invoke(t170983, NM(249), SITE(114174), t170984, uint32_t(3)); }); }), Value((0.5 * num(get(D10_76849, NM(1216), SITE(114175)))))}; invoke(t170981, NM(248), SITE(114176), t170982, uint32_t(2)); }); })}; invoke(t170979, NM(43), SITE(114177), t170980, uint32_t(2)); }); });
(void)({ const Value t170985 = g_76858; ({ const Value t170986[] = {Value(1.0), ({ const Value t170987 = K_76845; ({ const Value t170988[] = {get(get(K_76845, NM(186), SITE(114178)), NM(289), SITE(114179)), Value(0.0)}; invoke(t170987, NM(248), SITE(114180), t170988, uint32_t(2)); }); })}; invoke(t170985, NM(43), SITE(114181), t170986, uint32_t(2)); }); });
(void)({ const Value t170989 = g_76858; set(c2_76848, NM(25), t170989, SITE(114182)); t170989; });
(void)({ const Value t170990 = c2_76848; invoke(t170990, NM(174), SITE(114183), nullptr, uint32_t(0)); });
(void)({ const Value t170991 = c2_76848; ({ const Value t170992[] = {({ const Value t170993 = P16_76857; ({ const Value t170994[] = {Value((-3.0))}; invoke(t170993, NM(108), SITE(114184), t170994, uint32_t(1)); }); }), ({ const Value t170995 = P16_76857; ({ const Value t170996[] = {Value(0.0)}; invoke(t170995, NM(256), SITE(114185), t170996, uint32_t(1)); }); })}; invoke(t170991, NM(181), SITE(114186), t170992, uint32_t(2)); }); });
(void)({ const Value t170997 = c2_76848; ({ const Value t170998[] = {({ const Value t170999 = P16_76857; ({ const Value t171000[] = {Value((-46.0))}; invoke(t170999, NM(108), SITE(114187), t171000, uint32_t(1)); }); }), ({ const Value t171001 = P16_76857; ({ const Value t171002[] = {Value((-1.0))}; invoke(t171001, NM(256), SITE(114188), t171002, uint32_t(1)); }); })}; invoke(t170997, NM(180), SITE(114189), t170998, uint32_t(2)); }); });
(void)({ const Value t171003 = c2_76848; ({ const Value t171004[] = {({ const Value t171005 = P16_76857; ({ const Value t171006[] = {Value((-46.0))}; invoke(t171005, NM(108), SITE(114190), t171006, uint32_t(1)); }); }), ({ const Value t171007 = P16_76857; ({ const Value t171008[] = {Value((-4.0))}; invoke(t171007, NM(256), SITE(114191), t171008, uint32_t(1)); }); })}; invoke(t171003, NM(180), SITE(114192), t171004, uint32_t(2)); }); });
(void)({ const Value t171009 = c2_76848; invoke(t171009, NM(179), SITE(114193), nullptr, uint32_t(0)); });
(void)({ const Value t171010 = c2_76848; invoke(t171010, NM(176), SITE(114194), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t171011 = c2_76848; invoke(t171011, NM(31), SITE(114195), nullptr, uint32_t(0)); });
(void)({ const Value t171012 = c2_76848; ({ const Value t171013[] = {x_76852, y_76853}; invoke(t171012, NM(195), SITE(114196), t171013, uint32_t(2)); }); });
(void)({ const Value t171014 = c2_76848; ({ const Value t171015[] = {Value(({ double t171016 = (less(k_76854, Value(0.0), 0) ? 1.0 : (-1.0)); (t171016 * num(get(D10_76849, NM(1054), SITE(114197)))); }))}; invoke(t171014, NM(583), SITE(114198), t171015, uint32_t(1)); }); });
Value P15_76856 = ({ const Value t171017[] = {K_76845, Value(0.0), Value(0.0), Value((m3_76851 * 1.3)), get(T5_76847, NM(254), SITE(114199)), k_76854}; call(G.pen5_2429, undefined, t171017, uint32_t(6)); });
(void)({ const double t171018 = 0.9; set(c2_76848, NM(177), Value(t171018), SITE(114200)); t171018; });
(void)({ const Value t171019 = P15_76856; ({ const Value t171020[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t171021 = T5_76847; ({ const Value t171022[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t171021, NM(176), SITE(114201), t171022, uint32_t(1)); }); })}; invoke(t171019, NM(501), SITE(114202), t171020, uint32_t(2)); }); });
(void)({ const Value t171023 = P15_76856; ({ const Value t171024[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t171025 = T5_76847; ({ const Value t171026[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t171025, NM(176), SITE(114203), t171026, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_76851)))}; invoke(t171023, NM(261), SITE(114204), t171024, uint32_t(3)); }); });
(void)({ const Value t171027 = P15_76856; ({ const Value t171028[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T5_76847, NM(254), SITE(114205))}; invoke(t171027, NM(261), SITE(114206), t171028, uint32_t(2)); }); });
(void)({ const Value t171029 = c2_76848; invoke(t171029, NM(38), SITE(114207), nullptr, uint32_t(0)); });
return undefined;
}
// function 87727
Value w12603(const Call& c) { (void)c;   const double x12_77602 = num(c.fn->held_()[0]);  Value x_77610 = c[0]; 
return Value(((std::fabs(num(x_77610)) > 190.0) && less(x_77610, Value(x12_77602), 2)));
}
// back2 88672
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value K_78219 = c[0]; Value z_78220 = c[1]; 
if (!equal(z_78220, Value(95.0))) {
return undefined;
}
(void)({ const Value t175083[] = {K_78219, Value(88.0), Value(36.0), Value(function(w12699, "", 3, {K_78219}, 2))}; call(G.each3_2799, undefined, t175083, uint32_t(4)); });
return undefined;
}
// shade 88685
Value w12704(const Call& c) { (void)c;      
return undefined;
}
// species 89455
Value w12766(const Call& c) { (void)c;     Value r_78385 = c[0]; 
return (less(r_78385, Value(0.5), 0) ? listed({TX(2092), Value(9.0), Value(14.0)}) : (less(r_78385, Value(0.84), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : listed({TX(2091), Value(9.0), Value(13.0)})));
}
// depthAt 90183
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value w_78546 = c[0]; Value s2_78547 = c[1]; 
Value t_78548 = get(({ const Value t175634[] = {w_78546, s2_78547}; call(G.chapter_2858, undefined, t175634, uint32_t(2)); }), NM(900), SITE(116827));
return Value((truthy(t_78548) ? ({ Value t175637 = ({ const Value t175635[] = {Value((num(s2_78547) - num(get(t_78548, NM(77), SITE(116828))))), Value(45.0), Value(190.0)}; call(G.ease_227, undefined, t175635, uint32_t(3)); }); (num(t175637) * num(({ const Value t175636[] = {Value((num(get(t_78548, NM(75), SITE(116829))) - num(s2_78547))), Value(55.0), Value(190.0)}; call(G.ease_227, undefined, t175636, uint32_t(3)); }))); }) : 0.0));
}
// feels 90187
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value w_78549 = c[0]; Value s2_78550 = c[1]; Value hour_78551 = c[2]; 
double h4_78552 = Jmod((Jmod(num(hour_78551), 24.0) + 24.0), 24.0); double day17_78553 = (Jpow(Jmax(0.0, std::sin((((h4_78552 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_78552 > 6.2) && (h4_78552 < 17.8)) ? 1.0 : 0.0)); Value cool_78554 = ({ const Value t175638[] = {Value((((h4_78552 > 12.0) ? (h4_78552 - 17.8) : (h4_78552 + 6.2)) / 12.0))}; call(G.clamp4_224, undefined, t175638, uint32_t(1)); }); const Value t175641 = listOf(({ const Value t175639 = w_78549; ({ const Value t175640[] = {s2_78550}; invoke(t175639, NM(416), SITE(116830), t175640, uint32_t(1)); }); })); Value a2_78556 = element(t175641, 0.0); Value b_78557 = element(t175641, 1.0); Value t_78558 = element(t175641, 2.0); Value dome3_78559 = get(({ const Value t175642[] = {w_78549, s2_78550}; call(G.chapter_2858, undefined, t175642, uint32_t(2)); }), NM(870), SITE(116831)); Value L3_78560 = ({ Value t175644; t175644 = ({ const Value t175645 = dome3_78559; if (t175645.none()) goto L175643; get(t175645, NM(3104), SITE(116832)); }); L175643: t175644; }); double air_78561 = ({ Value t175658 = ({ const Value t175646[] = {w_78549, s2_78550}; call(G.depthAt_2868, undefined, t175646, uint32_t(2)); }); Jmax(num(t175658), (truthy(L3_78560) ? ({ Value t175657 = ({ const Value t175647[] = {s2_78550, element(get(element(L3_78560, 0.0), NM(1609), SITE(116833)), 0.0), Value((num(({ const Value t175648 = get(element(L3_78560, 0.0), NM(1609), SITE(116834)); ({ const Value t175649[] = {Value((-1.0))}; invoke(t175648, NM(53), SITE(116835), t175649, uint32_t(1)); }); })) - 30.0))}; call(G.ease_227, undefined, t175647, uint32_t(3)); }); (num(t175657) * (1.0 - num(({ const Value t175650[] = {s2_78550, add(element(get(({ const Value t175651 = L3_78560; ({ const Value t175652[] = {Value((-1.0))}; invoke(t175651, NM(53), SITE(116836), t175652, uint32_t(1)); }); }), NM(1609), SITE(116837)), 0.0), Value(30.0)), ({ const Value t175655 = get(({ const Value t175653 = L3_78560; ({ const Value t175654[] = {Value((-1.0))}; invoke(t175653, NM(53), SITE(116838), t175654, uint32_t(1)); }); }), NM(1609), SITE(116839)); ({ const Value t175656[] = {Value((-1.0))}; invoke(t175655, NM(53), SITE(116840), t175656, uint32_t(1)); }); })}; call(G.ease_227, undefined, t175650, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t175659[] = {({ const Value t175660[] = {f12826(a2_78556, cool_78554, day17_78553), f12826(b_78557, cool_78554, day17_78553), t_78558}; call(G.mix3_225, undefined, t175660, uint32_t(3)); }), Value(21.0), Value(air_78561)}; call(G.mix3_225, undefined, t175659, uint32_t(3)); }))));
}
// area 90261
Value w12837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_78597 = c[0]; Value v_78598 = c[1]; Value t175712 = c[2]; if (t175712.undef()) t175712 = Value(0.34); Value s2_78599 = t175712; 
(void)({ const Value t175713 = self; ({ const Value t175714[] = {l_78597}; invoke(t175713, NM(259), SITE(116881), t175714, uint32_t(1)); }); });
(void)({ const Value t175715 = get(self, NM(154), SITE(116882)); invoke(t175715, NM(179), SITE(116883), nullptr, uint32_t(0)); });
if (truthy(v_78598)) {
{
(void)({ Value t175721 = get(self, NM(154), SITE(116887)); ({ const Value t175720 = (!truthy(({ const Value t175718 = global(NM(169), SITE(116885)); ({ const Value t175719[] = {v_78598}; invoke(t175718, NM(1492), SITE(116886), t175719, uint32_t(1)); }); })) ? v_78598 : ({ const Value t175716 = self; ({ const Value t175717[] = {v_78598}; invoke(t175716, NM(581), SITE(116884), t175717, uint32_t(1)); }); })); set(t175721, NM(25), t175720, SITE(116888)); t175720; }); });
(void)({ const Value t175722 = get(self, NM(154), SITE(116889)); invoke(t175722, NM(176), SITE(116890), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78599)) {
{
(void)({ const Value t175723 = self; ({ const Value t175724[] = {(equal(s2_78599, Value(true)) ? Value(0.34) : s2_78599)}; invoke(t175723, NM(254), SITE(116891), t175724, uint32_t(1)); }); });
(void)({ const Value t175725 = get(self, NM(154), SITE(116892)); invoke(t175725, NM(178), SITE(116893), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// green 90341
Value w12844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78659 = c[0]; Value y_78660 = c[1]; Value w_78661 = c[2]; Value h4_78662 = c[3]; Value sd_78663 = c[4]; Value t175825 = c[5]; if (t175825.undef()) t175825 = Value(1.0); Value dense_78664 = t175825; 
const Value t175826 = self; needObject(t175826); Value c2_78665 = get(t175826, NM(154), SITE(116952)); double n3_78666 = Jmax(2.0, Jround((((num(w_78661) / Jmax(num(h4_78662), 0.8)) * 1.5) * num(dense_78664))));
{ double e_78667 = 0.0;
for (; (e_78667 < 2.0); (e_78667 = (e_78667 + 1.0))) {
{
(void)({ const Value t175828 = c2_78665; invoke(t175828, NM(174), SITE(116953), nullptr, uint32_t(0)); });
{ double i_78668 = 0.0;
for (; (i_78668 < n3_78666); (i_78668 = (i_78668 + 1.0))) {
{
double r_78669 = (num(h4_78662) * (0.42 + (0.3 * num(({ const Value t175830[] = {sd_78663, Value(i_78668), Value(e_78667)}; call(G.hash_228, undefined, t175830, uint32_t(3)); }))))); Value X_78670 = add(x_78659, Value(((({ double t175832 = (i_78668 + 0.2); (t175832 + (0.6 * num(({ const Value t175831[] = {sd_78663, Value(i_78668), Value((e_78667 + 3.0))}; call(G.hash_228, undefined, t175831, uint32_t(3)); })))); }) * num(w_78661)) / n3_78666))); Value Y_78671 = ({ Value t175836 = add(y_78660, Value((r_78669 * 0.6))); add(t175836, Value(({ double t175835 = ({ double t175834 = (num(h4_78662) * 0.3); (t175834 * num(({ const Value t175833[] = {sd_78663, Value(i_78668), Value((e_78667 + 5.0))}; call(G.hash_228, undefined, t175833, uint32_t(3)); }))); }); (t175835 * (truthy(e_78667) ? 1.0 : 0.4)); }))); });
(void)({ const Value t175837 = c2_78665; ({ const Value t175838[] = {add(X_78670, Value(r_78669)), Y_78671}; invoke(t175837, NM(181), SITE(116954), t175838, uint32_t(2)); }); });
(void)({ const Value t175839 = c2_78665; ({ const Value t175840[] = {X_78670, Y_78671, Value(r_78669), Value(0.0), Value(G.TAU46_2873)}; invoke(t175839, NM(190), SITE(116955), t175840, uint32_t(5)); }); });
}
} }
(void)({ const Value t175844 = ({ const Value t175841 = self; ({ const Value t175842[] = {({ Value t175843 = G.LEAFS_2883; element(t175843, double(i32(num(add(sd_78663, Value(e_78667)))) & i32(3.0))); })}; invoke(t175841, NM(581), SITE(116956), t175842, uint32_t(1)); }); }); set(c2_78665, NM(25), t175844, SITE(116957)); t175844; });
(void)({ const Value t175845 = c2_78665; invoke(t175845, NM(176), SITE(116958), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// basket 91301
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79253 = c[0]; 
(void)({ const Value t177147 = E2_79253; ({ const Value t177148[] = {TX(8610), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t177147, NM(466), SITE(117581), t177148, uint32_t(5)); }); });
if (less(get(E2_79253, NM(950), SITE(117582)), Value(0.25), 0)) {
return undefined;
}
double T5_79254 = 7.0; double u_79255 = Jmod(num(({ Value t177151 = get(E2_79253, NM(147), SITE(117583)); add(t177151, Value((3.0 * num(({ const Value t177149 = E2_79253; ({ const Value t177150[] = {Value(4.0)}; invoke(t177149, NM(152), SITE(117584), t177150, uint32_t(1)); }); }))))); })), T5_79254);
Value fly3_79256 = ({ const Value t177152[] = {Value(((u_79255 - 2.0) / 3.2))}; call(G.clamp4_224, undefined, t177152, uint32_t(1)); }); double up6_79257 = (((u_79255 > 2.0) && (u_79255 < 5.2)) ? ({ double t177153 = ((((G.G9_2896 / 2.0) * 3.2) * 3.2) * num(fly3_79256)); (t177153 * (1.0 - num(fly3_79256))); }) : 0.0); Value x_79258 = ((u_79255 < 2.0) ? ({ const Value t177154[] = {Value((-3.0)), Value(1.6), Value((u_79255 / 2.0))}; call(G.mix3_225, undefined, t177154, uint32_t(3)); }) : ((u_79255 < 5.2) ? ({ const Value t177155[] = {Value(1.6), Value(3.4), fly3_79256}; call(G.mix3_225, undefined, t177155, uint32_t(3)); }) : ({ const Value t177156[] = {Value(3.4), Value(1.4), Value(((u_79255 - 5.2) / 1.8))}; call(G.mix3_225, undefined, t177156, uint32_t(3)); })));
(void)({ const Value t177157 = E2_79253; ({ const Value t177158[] = {Value(1.0), x_79258, made(SHAPE(1904), {(truthy(up6_79257) ? TX(835) : ({ 0.0; undefined; })), Value(!truthy(up6_79257)), (truthy(up6_79257) ? ({ 0.0; undefined; }) : Value((num(get(E2_79253, NM(147), SITE(117585))) * 7.0))), Value(((u_79255 > 5.2) ? (-1.0) : 1.0)), TX(8611), TX(7493), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_79257)})}; invoke(t177157, NM(936), SITE(117586), t177158, uint32_t(3)); }); });
bool held6_79259 = (u_79255 < 3.6); Value bu_79260 = ({ const Value t177159[] = {Value(((u_79255 - 3.6) / 1.4))}; call(G.clamp4_224, undefined, t177159, uint32_t(1)); });
if (held6_79259) {
(void)({ const Value t177160[] = {E2_79253, add(x_79258, Value(0.2)), Value((truthy(up6_79257) ? (up6_79257 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_79253, NM(147), SITE(117587))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2922, undefined, t177160, uint32_t(5)); });
} else {
(void)({ const Value t177161[] = {E2_79253, Value((3.9 + (0.2 * num(bu_79260)))), Value((6.2 - ((6.0 * num(bu_79260)) * num(bu_79260)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2922, undefined, t177161, uint32_t(5)); });
}
(void)({ const Value t177162 = E2_79253; ({ const Value t177163[] = {Value(2.0), Value((-1.2)), made(SHAPE(1905), {TX(807), Value(1.0), TX(8612), TX(7920), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t177162, NM(936), SITE(117588), t177163, uint32_t(3)); }); });
return undefined;
}
// ramp 91320
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79266 = c[0]; 
(void)({ const Value t177173 = E2_79266; ({ const Value t177174[] = {TX(1412), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t177173, NM(466), SITE(117598), t177174, uint32_t(5)); }); });
if ((less(get(E2_79266, NM(950), SITE(117599)), Value(0.3), 0) || !truthy(get(E2_79266, NM(278), SITE(117600))))) {
return undefined;
}
double T5_79267 = 9.0; double u_79268 = Jmod(num(({ double t177177 = (num(get(E2_79266, NM(147), SITE(117601))) / T5_79267); add(Value(t177177), ({ const Value t177175 = E2_79266; ({ const Value t177176[] = {Value(5.0)}; invoke(t177175, NM(152), SITE(117602), t177176, uint32_t(1)); }); })); })), 1.0); double s2_79269 = ((u_79268 < 0.5) ? 1.0 : (-1.0)); double q2_79270 = Jmod((u_79268 * 2.0), 1.0);
Value x_79271 = undefined; Value y_79272 = undefined; double up6_79273 = 0.0; double rot_79274 = 0.0;
if ((q2_79270 < 0.45)) {
{
Value a2_79278 = ({ const Value t177178[] = {Value((-1.0)), Value(1.0), Value((q2_79270 / 0.45))}; call(G.mix3_225, undefined, t177178, uint32_t(3)); });
(void)(x_79271 = Value((num(a2_79278) * 3.4)));
(void)(y_79272 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_79278)), 3.4)))));
(void)(rot_79274 = ((num(a2_79278) * std::fabs(num(a2_79278))) * 1.1));
}
} else {
{
double f3_79279 = ((q2_79270 - 0.45) / 0.55);
(void)(x_79271 = Value(3.55));
(void)(y_79272 = Value(2.95));
(void)(up6_79273 = (((((G.G9_2896 / 2.0) * 2.7) * 2.7) * f3_79279) * (1.0 - f3_79279)));
(void)(rot_79274 = (1.2 - (2.4 * f3_79279)));
}
}
const Value t177179 = get(E2_79266, NM(1016), SITE(117603)); needObject(t177179); Value c2_79275 = get(t177179, NM(154), SITE(117604)); Value X_79276 = ({ const Value t177180 = get(E2_79266, NM(663), SITE(117605)); ({ const Value t177181[] = {Value((s2_79269 * num(x_79271)))}; invoke(t177180, NM(108), SITE(117606), t177181, uint32_t(1)); }); }); Value Y_79277 = ({ const Value t177182 = get(E2_79266, NM(663), SITE(117607)); ({ const Value t177183[] = {({ Value t177184 = y_79272; add(t177184, Value(up6_79273)); })}; invoke(t177182, NM(256), SITE(117608), t177183, uint32_t(1)); }); });
(void)({ const Value t177185 = c2_79275; invoke(t177185, NM(31), SITE(117609), nullptr, uint32_t(0)); });
(void)({ const Value t177186 = c2_79275; ({ const Value t177187[] = {X_79276, Y_79277}; invoke(t177186, NM(195), SITE(117610), t177187, uint32_t(2)); }); });
(void)({ const Value t177188 = c2_79275; ({ const Value t177189[] = {Value((((-rot_79274) * s2_79269) * 0.8))}; invoke(t177188, NM(583), SITE(117611), t177189, uint32_t(1)); }); });
(void)({ const Value t177192 = ({ const Value t177190 = E2_79266; ({ const Value t177191[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t177190, NM(188), SITE(117612), t177191, uint32_t(1)); }); }); set(c2_79275, NM(25), t177192, SITE(117613)); t177192; });
(void)({ const Value t177193 = c2_79275; ({ const Value t177194[] = {Value(((-0.4) * num(get(E2_79266, NM(250), SITE(117614))))), Value(((-0.12) * num(get(E2_79266, NM(250), SITE(117615))))), Value((0.8 * num(get(E2_79266, NM(250), SITE(117616))))), Value(Jmax(1.4, (0.05 * num(get(E2_79266, NM(250), SITE(117617))))))}; invoke(t177193, NM(44), SITE(117618), t177194, uint32_t(4)); }); });
(void)({ const Value t177195 = E2_79266; ({ const Value t177196[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_79266, NM(250), SITE(117619))))), made(SHAPE(1907), {TX(1060), Value(s2_79269), Value(4.0), TX(2232), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t177195, NM(1620), SITE(117620), t177196, uint32_t(4)); }); });
(void)({ const Value t177197 = c2_79275; invoke(t177197, NM(38), SITE(117621), nullptr, uint32_t(0)); });
(void)({ const Value t177198 = E2_79266; ({ const Value t177199[] = {Value(2.0), Value((-4.05)), made(SHAPE(1908), {TX(64), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t177198, NM(936), SITE(117622), t177199, uint32_t(3)); }); });
return undefined;
}
// cablelayer 94721
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value K_79915 = c[0]; Value q2_79916 = c[1]; Value T5_79917 = c[2]; 
Value P15_79918 = ({ const Value t178690[] = {K_79915, T5_79917}; call(G.small8_3095, undefined, t178690, uint32_t(2)); }); Value f3_79919 = get(T5_79917, NM(176), SITE(118545));
(void)({ const Value t178691 = T5_79917; ({ const Value t178692[] = {get(T5_79917, NM(7), SITE(118546)), get(T5_79917, NM(8), SITE(118547)), Value(2.0)}; invoke(t178691, NM(330), SITE(118548), t178692, uint32_t(3)); }); });
(void)({ const Value t178693 = P15_79918; ({ const Value t178694[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t178693, NM(261), SITE(118549), t178694, uint32_t(3)); }); });
(void)({ const Value t178695 = P15_79918; ({ const Value t178696[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t178697[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_79919, undefined, t178697, uint32_t(1)); }), Value(true)}; invoke(t178695, NM(246), SITE(118550), t178696, uint32_t(5)); }); });
(void)({ const Value t178698 = P15_79918; ({ const Value t178699[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t178700[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_79919, undefined, t178700, uint32_t(1)); }), Value(true)}; invoke(t178698, NM(246), SITE(118551), t178699, uint32_t(5)); }); });
(void)({ const Value t178701 = P15_79918; ({ const Value t178702[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t178701, NM(261), SITE(118552), t178702, uint32_t(3)); }); });
(void)({ const Value t178703[] = {K_79915, Value(({ double t178705 = (num(get(q2_79916, NM(77), SITE(118553))) - 3.4); (t178705 - (0.8 * std::sin(num(({ double t178704 = (num(get(K_79915, NM(148), SITE(118554))) * 0.2); add(Value(t178704), get(q2_79916, NM(135), SITE(118555))); }))))); })), get(q2_79916, NM(133), SITE(118556)), made(SHAPE(1926), {Value((-1.0)), TX(666), ({ Value t178706 = G.HUE2_3103; element(t178706, double(i32(num(get(q2_79916, NM(135), SITE(118557)))) & i32(3.0))); })})}; call(G.who_3104, undefined, t178703, uint32_t(4)); });
(void)({ const Value t178707[] = {K_79915, add(get(q2_79916, NM(77), SITE(118558)), Value(2.2)), get(q2_79916, NM(133), SITE(118559)), made(SHAPE(1927), {Value((-1.0)), element(G.HUE2_3103, 2.0)})}; call(G.who_3104, undefined, t178707, uint32_t(4)); });
return undefined;
}
// glass 95109
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value K_80083 = c[0]; Value i_80084 = c[1]; Value B13_80085 = c[2]; Value T5_80086 = c[3]; Value P15_80087 = c[4]; Value mat5_80088 = c[5]; Value F6_80089 = c[6]; 
const Value t179311 = K_80083; needObject(t179311); Value c2_80090 = get(t179311, NM(154), SITE(118871)); Value L3_80091 = get(t179311, NM(186), SITE(118872)); Value H6_80092 = Value(function(w13156, "H6", 1, {}, 2)); double n3_80093 = 14.0;
for (Walk t179312(listed({Value((-11.9)), Value(11.9)})); t179312.next();) { Value a2_80097 = t179312.now();
{
double y_80098 = (f13156(Value((num(a2_80097) / 14.0))) - 0.1);
(void)({ const Value t179313 = P15_80087; ({ const Value t179314[] = {listed({listed({Value((num(a2_80097) - 0.2)), Value(0.0)}), listed({Value((num(a2_80097) - 0.16)), Value((y_80098 - 1.6))}), listed({Value((num(a2_80097) - 0.3)), Value((y_80098 - 0.5)), Value((num(a2_80097) - 1.9)), Value(y_80098)}), listed({add(a2_80097, Value(1.9)), Value(y_80098)}), listed({add(a2_80097, Value(0.3)), Value((y_80098 - 0.5)), add(a2_80097, Value(0.16)), Value((y_80098 - 1.6))}), listed({add(a2_80097, Value(0.2)), Value(0.0)})}), ({ const Value t179315[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_80088, undefined, t179315, uint32_t(1)); })}; invoke(t179313, NM(501), SITE(118873), t179314, uint32_t(2)); }); });
}
}
(void)({ const Value t179316 = c2_80090; invoke(t179316, NM(174), SITE(118874), nullptr, uint32_t(0)); });
{ double e_80099 = 0.0;
for (; (e_80099 <= n3_80093); (e_80099 = (e_80099 + 1.0))) {
(void)({ const Value t179318 = c2_80090; ({ const Value t179319[] = {({ const Value t179320 = B13_80085; ({ const Value t179321[] = {Value(((((e_80099 / n3_80093) * 2.0) - 1.0) * 14.0))}; invoke(t179320, NM(108), SITE(118875), t179321, uint32_t(1)); }); }), ({ const Value t179322 = B13_80085; ({ const Value t179323[] = {Value(f13156(Value((((e_80099 / n3_80093) * 2.0) - 1.0))))}; invoke(t179322, NM(256), SITE(118876), t179323, uint32_t(1)); }); })}; invoke(t179318, NM(180), SITE(118877), t179319, uint32_t(2)); }); });
} }
{ double e_80100 = n3_80093;
for (; (e_80100 >= 0.0); (e_80100 = (e_80100 - 1.0))) {
(void)({ const Value t179325 = c2_80090; ({ const Value t179326[] = {({ const Value t179327 = F6_80089; ({ const Value t179328[] = {Value(((((e_80100 / n3_80093) * 2.0) - 1.0) * 14.0))}; invoke(t179327, NM(108), SITE(118878), t179328, uint32_t(1)); }); }), ({ const Value t179329 = F6_80089; ({ const Value t179330[] = {Value(f13156(Value((((e_80100 / n3_80093) * 2.0) - 1.0))))}; invoke(t179329, NM(256), SITE(118879), t179330, uint32_t(1)); }); })}; invoke(t179325, NM(180), SITE(118880), t179326, uint32_t(2)); }); });
} }
(void)({ const Value t179331 = c2_80090; invoke(t179331, NM(179), SITE(118881), nullptr, uint32_t(0)); });
(void)({ const Value t179338 = ({ const Value t179332 = K_80083; ({ const Value t179333[] = {({ const Value t179334 = K_80083; ({ const Value t179335[] = {({ const Value t179336 = T5_80086; ({ const Value t179337[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t179336, NM(663), SITE(118882), t179337, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_80091, NM(218), SITE(118883)))))}; invoke(t179334, NM(249), SITE(118884), t179335, uint32_t(3)); }); }), Value(0.62)}; invoke(t179332, NM(248), SITE(118885), t179333, uint32_t(2)); }); }); set(c2_80090, NM(25), t179338, SITE(118886)); t179338; });
(void)({ const Value t179339 = c2_80090; invoke(t179339, NM(176), SITE(118887), nullptr, uint32_t(0)); });
(void)({ const Value t179341 = ({ const Value t179340[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_80088, undefined, t179340, uint32_t(1)); }); set(c2_80090, NM(173), t179341, SITE(118888)); t179341; });
(void)({ const double t179342 = Jmax(1.0, (0.1 * num(get(P15_80087, NM(250), SITE(118889))))); set(c2_80090, NM(177), Value(t179342), SITE(118890)); t179342; });
(void)({ const Value t179343 = c2_80090; invoke(t179343, NM(174), SITE(118891), nullptr, uint32_t(0)); });
{ double e_80101 = 0.0;
for (; (e_80101 <= n3_80093); (e_80101 = (e_80101 + 1.0))) {
{
double u_80102 = (((e_80101 / n3_80093) * 2.0) - 1.0);
(void)({ const Value t179345 = c2_80090; ({ const Value t179346[] = {({ const Value t179347 = B13_80085; ({ const Value t179348[] = {Value((u_80102 * 14.0))}; invoke(t179347, NM(108), SITE(118892), t179348, uint32_t(1)); }); }), ({ const Value t179349 = B13_80085; ({ const Value t179350[] = {Value(f13156(Value(u_80102)))}; invoke(t179349, NM(256), SITE(118893), t179350, uint32_t(1)); }); })}; invoke(t179345, NM(181), SITE(118894), t179346, uint32_t(2)); }); });
(void)({ const Value t179351 = c2_80090; ({ const Value t179352[] = {({ const Value t179353 = F6_80089; ({ const Value t179354[] = {Value((u_80102 * 14.0))}; invoke(t179353, NM(108), SITE(118895), t179354, uint32_t(1)); }); }), ({ const Value t179355 = F6_80089; ({ const Value t179356[] = {Value(f13156(Value(u_80102)))}; invoke(t179355, NM(256), SITE(118896), t179356, uint32_t(1)); }); })}; invoke(t179351, NM(180), SITE(118897), t179352, uint32_t(2)); }); });
}
} }
(void)({ const Value t179357 = c2_80090; invoke(t179357, NM(178), SITE(118898), nullptr, uint32_t(0)); });
Value top3_80094 = Value(array()); Value low9_80095 = Value(array());
{ double e_80103 = 0.0;
for (; (e_80103 <= n3_80093); (e_80103 = (e_80103 + 1.0))) {
{
double u_80104 = (((e_80103 / n3_80093) * 2.0) - 1.0);
(void)({ const Value t179359 = top3_80094; ({ const Value t179360[] = {listed({Value((u_80104 * 14.4)), Value((f13156(Value(u_80104)) + 0.5))})}; invoke(t179359, NM(2), SITE(118899), t179360, uint32_t(1)); }); });
(void)({ const Value t179361 = low9_80095; ({ const Value t179362[] = {listed({Value((u_80104 * 14.4)), Value((f13156(Value(u_80104)) - 0.06))})}; invoke(t179361, NM(1002), SITE(118900), t179362, uint32_t(1)); }); });
}
} }
{ double e_80105 = 0.0;
for (; (e_80105 < n3_80093); (e_80105 = (e_80105 + 1.0))) {
{
double u_80106 = ((((e_80105 + 0.5) / n3_80093) * 2.0) - 1.0);
(void)({ const Value t179364[] = {K_80083, P15_80087, Value(((u_80106 * 14.4) - 1.0)), Value(((u_80106 * 14.4) + 1.0)), Value((f13156(Value(u_80106)) + 0.4)), Value(0.5), ({ double t179366 = e_80105; add(Value(t179366), ({ const Value t179365 = get(i_80084, NM(131), SITE(118901)); truthy(t179365) ? t179365 : Value(1.0); })); }), mat5_80088, Value(4.0)}; call(G.leaves_3064, undefined, t179364, uint32_t(9)); });
}
} }
(void)({ const Value t179367 = P15_80087; ({ const Value t179368[] = {({ Arr* t179369 = array(2); spread(t179369, top3_80094); spread(t179369, low9_80095); Value{t179369}; }), ({ const Value t179370[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_80088, undefined, t179370, uint32_t(1)); })}; invoke(t179367, NM(260), SITE(118902), t179368, uint32_t(2)); }); });
(void)({ const Value t179371[] = {K_80083, B13_80085, H6_80092, Value(14.0), G.WARM21_3050}; call(G.lampsUnder_3068, undefined, t179371, uint32_t(5)); });
return undefined;
}
// greenhouse 95967
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K_80415 = c[0]; Value i_80416 = c[1]; Value T5_80417 = c[2]; 
Value P15_80418 = ({ const Value t180091[] = {K_80415, i_80416, T5_80417}; call(G.begin2_3094, undefined, t180091, uint32_t(3)); }); Value mat5_80419 = ({ const Value t180092[] = {K_80415, T5_80417}; call(G.matOf_3111, undefined, t180092, uint32_t(2)); }); Value k_80420 = get(get(K_80415, NM(186), SITE(119336)), NM(218), SITE(119337));
for (Walk t180093(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t180093.next();) { const Value t180094 = listOf(t180093.now()); Value x_80421 = element(t180094, 0.0); Value R4_80422 = element(t180094, 1.0);
(void)f3452(K_80415, P15_80418, x_80421, R4_80422, made(SHAPE(1939), {mat5_80419, add(get(i_80416, NM(131), SITE(119338)), x_80421), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t180095 = P15_80418; ({ const Value t180096[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t180097[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_80419, undefined, t180097, uint32_t(1)); })}; invoke(t180095, NM(107), SITE(119339), t180096, uint32_t(5)); }); });
(void)({ const Value t180098 = P15_80418; ({ const Value t180099[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t180100[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_80419, undefined, t180100, uint32_t(1)); }), Value(true)}; invoke(t180098, NM(246), SITE(119340), t180099, uint32_t(5)); }); });
(void)({ const Value t180101 = P15_80418; ({ const Value t180102[] = {TX(8654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t180103 = K_80415; ({ const Value t180104[] = {({ const Value t180105 = K_80415; ({ const Value t180106[] = {({ const Value t180107 = mat5_80419; ({ const Value t180108[] = {G.WHITE23_3084}; invoke(t180107, NM(1654), SITE(119341), t180108, uint32_t(1)); }); }), G.MINT2_3090, Value((0.7 * num(k_80420)))}; invoke(t180105, NM(249), SITE(119342), t180106, uint32_t(3)); }); }), Value(0.95)}; invoke(t180103, NM(248), SITE(119343), t180104, uint32_t(2)); }); })}; invoke(t180101, NM(37), SITE(119344), t180102, uint32_t(5)); }); });
(void)({ const Value t180109[] = {K_80415, add(get(i_80416, NM(77), SITE(119345)), Value(24.0)), Value((num(get(i_80416, NM(133), SITE(119346))) - 2.0)), made(SHAPE(1926), {Value((-1.0)), TX(666), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3104, undefined, t180109, uint32_t(4)); });
return undefined;
}
// footprints 96096
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K_80502 = c[0]; Value q2_80503 = c[1]; Value T5_80504 = c[2]; 
const Value t180312 = K_80502; needObject(t180312); Value c2_80505 = get(t180312, NM(154), SITE(119488)); Value ink_80506 = ({ const Value t180313 = K_80502; ({ const Value t180314[] = {G.BLACK19_3085, Value((0.34 + (0.2 * num(get(get(K_80502, NM(186), SITE(119489)), NM(278), SITE(119490))))))}; invoke(t180313, NM(248), SITE(119491), t180314, uint32_t(2)); }); }); Value rim4_80507 = ({ const Value t180315 = K_80502; ({ const Value t180316[] = {G.WHITE23_3084, Value((0.1 + (0.1 * num(get(get(K_80502, NM(186), SITE(119492)), NM(278), SITE(119493))))))}; invoke(t180315, NM(248), SITE(119494), t180316, uint32_t(2)); }); });
{ double e_80508 = 0.0;
for (; (e_80508 < 17.0); (e_80508 = (e_80508 + 1.0))) {
{
double X_80509 = ({ double t180319 = ({ double t180318 = (num(get(q2_80503, NM(77), SITE(119495))) - 8.0); (t180318 + (e_80508 * 1.12)); }); (t180319 + (truthy(double(i32(e_80508) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_80510 = ({ Value t180321 = ({ Value t180320 = get(q2_80503, NM(133), SITE(119496)); add(t180320, Value((truthy(double(i32(e_80508) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t180321, Value((0.12 * std::sin((e_80508 * 0.7))))); }); Value y_80511 = ({ const Value t180322 = K_80502; ({ const Value t180323[] = {({ const Value t180324 = get(K_80502, NM(144), SITE(119497)); ({ const Value t180325[] = {Value(X_80509)}; invoke(t180324, NM(40), SITE(119498), t180325, uint32_t(1)); }); }), z_80510}; invoke(t180322, NM(312), SITE(119499), t180323, uint32_t(2)); }); }); double m3_80512 = ({ Value t180326 = get(K_80502, NM(196), SITE(119500)); (num(t180326) / num(add(z_80510, get(K_80502, NM(300), SITE(119501))))); }); Value x_80513 = ({ const Value t180327 = K_80502; ({ const Value t180328[] = {Value(X_80509), z_80510}; invoke(t180327, NM(311), SITE(119502), t180328, uint32_t(2)); }); }); double L3_80514 = (0.36 * m3_80512); double h4_80515 = Jmax(1.0, ((0.15 * m3_80512) * 0.42));
(void)({ const Value t180329 = rim4_80507; set(c2_80505, NM(25), t180329, SITE(119503)); t180329; });
(void)({ const Value t180330 = c2_80505; invoke(t180330, NM(174), SITE(119504), nullptr, uint32_t(0)); });
(void)({ const Value t180331 = c2_80505; ({ const Value t180332[] = {x_80513, add(y_80511, Value((h4_80515 * 0.28))), Value((L3_80514 * 0.54)), Value((h4_80515 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t180331, NM(175), SITE(119505), t180332, uint32_t(7)); }); });
(void)({ const Value t180333 = c2_80505; invoke(t180333, NM(176), SITE(119506), nullptr, uint32_t(0)); });
(void)({ const Value t180334 = ink_80506; set(c2_80505, NM(25), t180334, SITE(119507)); t180334; });
(void)({ const Value t180335 = c2_80505; invoke(t180335, NM(174), SITE(119508), nullptr, uint32_t(0)); });
(void)({ const Value t180336 = c2_80505; ({ const Value t180337[] = {add(x_80513, Value((L3_80514 * 0.14))), y_80511, Value((L3_80514 * 0.36)), Value((h4_80515 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t180336, NM(175), SITE(119509), t180337, uint32_t(7)); }); });
(void)({ const Value t180338 = c2_80505; invoke(t180338, NM(176), SITE(119510), nullptr, uint32_t(0)); });
(void)({ const Value t180339 = c2_80505; invoke(t180339, NM(174), SITE(119511), nullptr, uint32_t(0)); });
(void)({ const Value t180340 = c2_80505; ({ const Value t180341[] = {Value((num(x_80513) - (L3_80514 * 0.32))), y_80511, Value((L3_80514 * 0.18)), Value((h4_80515 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t180340, NM(175), SITE(119512), t180341, uint32_t(7)); }); });
(void)({ const Value t180342 = c2_80505; invoke(t180342, NM(176), SITE(119513), nullptr, uint32_t(0)); });
if ((L3_80514 > 13.0)) {
{
(void)({ const Value t180343 = rim4_80507; set(c2_80505, NM(173), t180343, SITE(119514)); t180343; });
(void)({ const double t180344 = Jmax(0.6, (L3_80514 * 0.03)); set(c2_80505, NM(177), Value(t180344), SITE(119515)); t180344; });
(void)({ const Value t180345 = c2_80505; invoke(t180345, NM(174), SITE(119516), nullptr, uint32_t(0)); });
{ double r_80516 = (-1.0);
for (; (r_80516 < 4.0); (r_80516 = (r_80516 + 1.0))) {
{
Value u_80517 = add(x_80513, Value((L3_80514 * (0.02 + (r_80516 * 0.1)))));
(void)({ const Value t180347 = c2_80505; ({ const Value t180348[] = {u_80517, Value((num(y_80511) - (h4_80515 * 0.34)))}; invoke(t180347, NM(181), SITE(119517), t180348, uint32_t(2)); }); });
(void)({ const Value t180349 = c2_80505; ({ const Value t180350[] = {u_80517, add(y_80511, Value((h4_80515 * 0.34)))}; invoke(t180349, NM(180), SITE(119518), t180350, uint32_t(2)); }); });
}
} }
(void)({ const Value t180351 = c2_80505; invoke(t180351, NM(178), SITE(119519), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t180352 = q2_80503; ({ const Value t180353[] = {Value(1.0)}; invoke(t180352, NM(152), SITE(119520), t180353, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t180354[] = {K_80502, add(get(q2_80503, NM(77), SITE(119521)), Value(12.0)), get(q2_80503, NM(133), SITE(119522)), made(SHAPE(1335), {Value(1.0), (less(({ const Value t180355 = q2_80503; ({ const Value t180356[] = {Value(2.0)}; invoke(t180355, NM(152), SITE(119523), t180356, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1015) : ({ 0.0; undefined; }))})}; call(G.who_3104, undefined, t180354, uint32_t(4)); });
}
(void)({ T5_80504; undefined; });
return undefined;
}
// robot 96127
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K_80518 = c[0]; Value q2_80519 = c[1]; Value T5_80520 = c[2]; 
const Value t180361 = listOf(({ const Value t180357[] = {({ Value t180360 = get(K_80518, NM(148), SITE(119524)); add(t180360, Value((200.0 * num(({ const Value t180358 = q2_80519; ({ const Value t180359[] = {Value(1.0)}; invoke(t180358, NM(152), SITE(119525), t180359, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3097, undefined, t180357, uint32_t(3)); })); Value u_80521 = element(t180361, 0.0); Value dir_80522 = element(t180361, 1.0); Value X_80523 = add(get(q2_80519, NM(77), SITE(119526)), u_80521); Value m3_80524 = get(T5_80520, NM(250), SITE(119527)); Value x_80525 = ({ const Value t180362 = K_80518; ({ const Value t180363[] = {X_80523, get(q2_80519, NM(133), SITE(119528))}; invoke(t180362, NM(311), SITE(119529), t180363, uint32_t(2)); }); }); Value y_80526 = add(({ const Value t180364 = K_80518; ({ const Value t180365[] = {(less(get(q2_80519, NM(133), SITE(119535)), Value(52.0), 0) ? ({ const Value t180366 = get(K_80518, NM(144), SITE(119530)); ({ const Value t180367[] = {X_80523}; invoke(t180366, NM(40), SITE(119531), t180367, uint32_t(1)); }); }) : ({ const Value t180368 = get(K_80518, NM(78), SITE(119532)); ({ const Value t180369[] = {X_80523, get(q2_80519, NM(133), SITE(119533))}; invoke(t180368, NM(53), SITE(119534), t180369, uint32_t(2)); }); })), get(q2_80519, NM(133), SITE(119536))}; invoke(t180364, NM(312), SITE(119537), t180365, uint32_t(2)); }); }), Value(1.0)); Value P15_80527 = ({ const Value t180370[] = {K_80518, x_80525, y_80526, m3_80524, get(T5_80520, NM(254), SITE(119538)), dir_80522}; call(G.pen5_2429, undefined, t180370, uint32_t(6)); }); Value f3_80528 = get(T5_80520, NM(176), SITE(119539)); bool hi_80529 = (std::fabs((num(X_80523) - num(get(K_80518, NM(77), SITE(119540))))) < 16.0); Value t_80530 = get(K_80518, NM(148), SITE(119541));
(void)({ const double t180371 = 0.9; set(get(K_80518, NM(154), SITE(119542)), NM(177), Value(t180371), SITE(119543)); t180371; });
(void)({ const Value t180372 = T5_80520; ({ const Value t180373[] = {x_80525, y_80526, Value(0.8)}; invoke(t180372, NM(330), SITE(119544), t180373, uint32_t(3)); }); });
for (Walk t180374(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t180374.next();) { Value e_80532 = t180374.now();
(void)({ const Value t180375 = P15_80527; ({ const Value t180376[] = {e_80532, Value(0.17), Value(0.17), ({ const Value t180377[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_80528, undefined, t180377, uint32_t(1)); }), Value(true)}; invoke(t180375, NM(246), SITE(119545), t180376, uint32_t(5)); }); });
}
(void)({ const Value t180378 = P15_80527; ({ const Value t180379[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t180380[] = {({ Value t180381 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t180381, Jmod(num(get(q2_80519, NM(135), SITE(119546))), 3.0)); })}; call(f3_80528, undefined, t180380, uint32_t(1)); })}; invoke(t180378, NM(501), SITE(119547), t180379, uint32_t(2)); }); });
(void)({ const Value t180382 = P15_80527; ({ const Value t180383[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t180382, NM(261), SITE(119548), t180383, uint32_t(3)); }); });
(void)({ const Value t180384 = P15_80527; ({ const Value t180385[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t180386[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_80528, undefined, t180386, uint32_t(1)); })}; invoke(t180384, NM(107), SITE(119549), t180385, uint32_t(5)); }); });
double w_80531 = (std::sin(num(({ double t180387 = (num(t_80530) * 0.7); add(Value(t180387), get(q2_80519, NM(135), SITE(119550))); }))) * 0.06);
(void)({ const Value t180388 = P15_80527; ({ const Value t180389[] = {Value((0.1 + w_80531)), Value(1.63), Value(0.08), ({ const Value t180390 = K_80518; ({ const Value t180391[] = {G.CYAN2_3086, Value(0.95)}; invoke(t180390, NM(248), SITE(119551), t180391, uint32_t(2)); }); }), Value(false)}; invoke(t180388, NM(246), SITE(119552), t180389, uint32_t(5)); }); });
(void)({ const Value t180392 = P15_80527; ({ const Value t180393[] = {Value((0.3 + w_80531)), Value(1.63), Value(0.08), ({ const Value t180394 = K_80518; ({ const Value t180395[] = {G.CYAN2_3086, Value(0.95)}; invoke(t180394, NM(248), SITE(119553), t180395, uint32_t(2)); }); }), Value(false)}; invoke(t180392, NM(246), SITE(119554), t180393, uint32_t(5)); }); });
(void)({ const Value t180396 = P15_80527; ({ const Value t180397[] = {listed({(hi_80529 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_80530) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t180396, NM(261), SITE(119555), t180397, uint32_t(3)); }); });
return undefined;
}
// suitrack 96196
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value K_80572 = c[0]; Value q2_80573 = c[1]; Value T5_80574 = c[2]; 
Value P15_80575 = ({ const Value t180519[] = {K_80572, T5_80574}; call(G.small8_3095, undefined, t180519, uint32_t(2)); }); Value f3_80576 = get(T5_80574, NM(176), SITE(119645));
(void)({ const Value t180520 = P15_80575; ({ const Value t180521[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t180522[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_80576, undefined, t180522, uint32_t(1)); })}; invoke(t180520, NM(107), SITE(119646), t180521, uint32_t(5)); }); });
(void)({ const Value t180523 = P15_80575; ({ const Value t180524[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t180525[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_80576, undefined, t180525, uint32_t(1)); })}; invoke(t180523, NM(107), SITE(119647), t180524, uint32_t(5)); }); });
(void)({ const Value t180526 = P15_80575; ({ const Value t180527[] = {TX(8655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t180528 = K_80572; ({ const Value t180529[] = {G.WHITE23_3084, Value(0.9)}; invoke(t180528, NM(248), SITE(119648), t180529, uint32_t(2)); }); })}; invoke(t180526, NM(37), SITE(119649), t180527, uint32_t(5)); }); });
for (Walk t180530(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t180530.next();) { Value x_80577 = t180530.now();
(void)({ Value t180536 = ({ const Value t180531 = P15_80575; ({ const Value t180532[] = {x_80577}; invoke(t180531, NM(108), SITE(119650), t180532, uint32_t(1)); }); }); Value t180537 = ({ const Value t180533 = P15_80575; ({ const Value t180534[] = {Value(0.25)}; invoke(t180533, NM(256), SITE(119651), t180534, uint32_t(1)); }); }); double t180538 = (num(get(T5_80574, NM(250), SITE(119652))) * 0.95); f3426(K_80572, t180536, t180537, t180538, made(SHAPE(1946), {Value(1.0), Value(({ double t180535 = (num(get(q2_80573, NM(135), SITE(119653))) * 5.0); (t180535 + (num(x_80577) * 10.0)); })), TX(64), Value(true)})); });
}
return undefined;
}
// JF 96608
Value w13263(const Call& c) { (void)c;     Value px3_80660 = c[0]; Value t180667 = c[1]; if (t180667.undef()) t180667 = Value(700.0); Value w_80661 = t180667; 
return glue({w_80661, TX(220), Value(Jmax(1.0, (Jround((num(px3_80660) * 2.0)) / 2.0))), TX(8658)});
}
// himawari 96629
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value d_80687 = c[0]; 
return ({ const Value t180695[] = {d_80687, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3151, undefined, t180695, uint32_t(5)); });
}
// function 98196
Value w13392(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81319 = c.fn->held_()[0]; const Value P15_81320 = c.fn->held_()[1]; const Value G17_81323 = c.fn->held_()[2]; const double n3_81326 = num(c.fn->held_()[3]); const Value X_81324 = c.fn->held_()[4];   
return ({ const Value t181750[] = {K_81319, P15_81320, Value((num(G17_81323) * 0.5)), Value((num(G17_81323) * 0.5)), Value((n3_81326 + 1.0)), X_81324}; call(G.townhouse2_3244, undefined, t181750, uint32_t(6)); });
}
// kiln 100052
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K_81810 = c[0]; Value i_81811 = c[1]; Value T5_81812 = c[2]; 
Value P15_81813 = ({ const Value t182873[] = {K_81810, T5_81812}; call(G.at7_3266, undefined, t182873, uint32_t(2)); }); Value f3_81814 = ({ const Value t182874[] = {K_81810}; call(G.near6_2426, undefined, t182874, uint32_t(1)); }); Value s2_81815 = get(i_81811, NM(131), SITE(120769)); double n3_81816 = 6.0;
(void)({ const Value t182875 = P15_81813; ({ const Value t182876[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t182877[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_81814, undefined, t182877, uint32_t(1)); })}; invoke(t182875, NM(501), SITE(120770), t182876, uint32_t(2)); }); });
(void)({ const Value t182878 = P15_81813; ({ const Value t182879[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t182880[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_81814, undefined, t182880, uint32_t(1)); }), Value(1.2)}; invoke(t182878, NM(261), SITE(120771), t182879, uint32_t(3)); }); });
{ double e_81817 = (n3_81816 - 1.0);
for (; (e_81817 >= 0.0); (e_81817 = (e_81817 - 1.0))) {
{
double a2_81818 = ((-9.0) + (e_81817 * 3.6)); double y_81819 = (e_81817 * 1.1);
(void)({ const Value t182882 = P15_81813; ({ const Value t182883[] = {listed({listed({Value((a2_81818 - 2.0)), Value((y_81819 - 1.0))}), listed({Value((a2_81818 - 2.0)), Value((y_81819 + 1.6)), Value((a2_81818 - 1.0)), Value((y_81819 + 2.4))}), listed({Value((a2_81818 + 0.4)), Value((y_81819 + 3.2)), Value((a2_81818 + 1.7)), Value((y_81819 + 2.2))}), listed({Value((a2_81818 + 2.6)), Value((y_81819 + 1.2)), Value((a2_81818 + 2.6)), Value((y_81819 - 1.0))})}), ({ const Value t182884[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_81814, undefined, t182884, uint32_t(1)); })}; invoke(t182882, NM(501), SITE(120772), t182883, uint32_t(2)); }); });
(void)({ const Value t182885 = P15_81813; ({ const Value t182886[] = {listed({listed({Value((a2_81818 - 0.5)), Value((y_81819 - 0.4))}), listed({Value((a2_81818 - 0.5)), Value((y_81819 + 0.8)), Value((a2_81818 + 0.2)), Value((y_81819 + 0.9))}), listed({Value((a2_81818 + 0.9)), Value((y_81819 + 0.8)), Value((a2_81818 + 0.9)), Value((y_81819 - 0.4))})}), ({ const Value t182887 = K_81810; ({ const Value t182888[] = {({ const Value t182889 = K_81810; ({ const Value t182890[] = {({ const Value t182891 = get(K_81810, NM(186), SITE(120773)); ({ const Value t182892[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t182891, NM(282), SITE(120774), t182892, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t182893 = T5_81812; ({ const Value t182894[] = {Value(1.0)}; invoke(t182893, NM(152), SITE(120775), t182894, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t182889, NM(249), SITE(120776), t182890, uint32_t(3)); }); })}; invoke(t182887, NM(248), SITE(120777), t182888, uint32_t(1)); }); })}; invoke(t182885, NM(501), SITE(120778), t182886, uint32_t(2)); }); });
}
} }
(void)({ const Value t182895 = P15_81813; ({ const Value t182896[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t182897[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_81814, undefined, t182897, uint32_t(1)); })}; invoke(t182895, NM(260), SITE(120779), t182896, uint32_t(2)); }); });
(void)({ const Value t182898 = P15_81813; ({ const Value t182899[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t182900[] = {element(G.WOOD4_3255, 0.0)}; call(f3_81814, undefined, t182900, uint32_t(1)); }), Value(1.4)}; invoke(t182898, NM(261), SITE(120780), t182899, uint32_t(3)); }); });
(void)({ const Value t182901 = P15_81813; ({ const Value t182902[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t182903[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_81814, undefined, t182903, uint32_t(1)); })}; invoke(t182901, NM(107), SITE(120781), t182902, uint32_t(5)); }); });
(void)({ const Value t182904[] = {K_81810, P15_81813, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_81815, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3208, undefined, t182904, uint32_t(9)); });
{ double y_81820 = 0.0;
for (; (y_81820 < 3.0); (y_81820 = (y_81820 + 1.0))) {
{
(void)({ const Value t182906 = P15_81813; ({ const Value t182907[] = {Value((-24.0)), Value((0.5 + (y_81820 * 0.9))), Value(9.0), Value(0.1), ({ const Value t182908[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_81814, undefined, t182908, uint32_t(1)); }), Value(false)}; invoke(t182906, NM(107), SITE(120782), t182907, uint32_t(6)); }); });
{ double e_81821 = 0.0;
for (; (e_81821 < 10.0); (e_81821 = (e_81821 + 1.0))) {
(void)({ const Value t182910 = P15_81813; ({ const Value t182911[] = {listed({listed({Value(((-23.7) + (e_81821 * 0.9))), Value((0.6 + (y_81820 * 0.9)))}), listed({Value(((-23.9) + (e_81821 * 0.9))), Value((1.0 + (y_81820 * 0.9))), Value(((-23.5) + (e_81821 * 0.9))), Value((1.15 + (y_81820 * 0.9)))}), listed({Value(((-23.2) + (e_81821 * 0.9))), Value((1.15 + (y_81820 * 0.9)))}), listed({Value(((-22.9) + (e_81821 * 0.9))), Value((1.0 + (y_81820 * 0.9))), Value(((-23.1) + (e_81821 * 0.9))), Value((0.6 + (y_81820 * 0.9)))})}), ({ const Value t182912[] = {({ Value t182915 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t182915, ({ const Value t182913[] = {add(Value(({ double t182914 = (e_81821 * 3.0); (t182914 + y_81820); })), s2_81815), Value(4.0)}; call(G.mod2_3213, undefined, t182913, uint32_t(2)); })); })}; call(f3_81814, undefined, t182912, uint32_t(1)); }), Value(false)}; invoke(t182910, NM(501), SITE(120783), t182911, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 100247
Value w13481(const Call& c) { (void)c;     Value __81957 = c[0]; Value q2_81958 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_81958) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_81958) * 2.5))), Value(0.9)})});
}
// salarymen 101284
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value K_82630 = c[0]; Value q2_82631 = c[1]; Value T5_82632 = c[2]; 
bool eve6_82633 = less(({ const Value t185265[] = {K_82630}; call(G.hourOf_3148, undefined, t185265, uint32_t(1)); }), Value(18.0), 1); double n3_82634 = 3.0;
{ double j_82635 = 0.0;
for (; (j_82635 < n3_82634); (j_82635 = (j_82635 + 1.0))) {
{
double s2_82636 = ({ double t185267 = (num(get(q2_82631, NM(135), SITE(122053))) * 5.0); (t185267 + j_82635); }); double dir_82637 = (less(({ const Value t185268 = T5_82632; ({ const Value t185269[] = {Value(1.0)}; invoke(t185268, NM(152), SITE(122054), t185269, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185274 = listOf(({ const Value t185270[] = {get(K_82630, NM(148), SITE(122055)), Value((eve6_82633 ? 1.0 : 1.5)), Value(50.0), Value(({ double t185273 = (num(({ const Value t185271 = T5_82632; ({ const Value t185272[] = {Value(2.0)}; invoke(t185271, NM(152), SITE(122056), t185272, uint32_t(1)); }); })) * 50.0); (t185273 + (j_82635 * (eve6_82633 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3210, undefined, t185270, uint32_t(5)); })); Value u_82638 = element(t185274, 0.0); Value a2_82639 = element(t185274, 1.0); Value g_82640 = get(get(K_82630, NM(154), SITE(122057)), NM(45), SITE(122058));
if (less(a2_82639, Value(0.02), 0)) {
continue;
}
(void)({ Value t185276 = get(K_82630, NM(154), SITE(122059)); ({ const double t185275 = (num(g_82640) * num(a2_82639)); set(t185276, NM(45), Value(t185275), SITE(122060)); t185275; }); });
Value X_82641 = ({ Value t185277 = get(q2_82631, NM(77), SITE(122061)); add(t185277, Value((dir_82637 * num(u_82638)))); });
(void)({ const Value t185278 = K_82630; ({ const Value t185279[] = {X_82641, ({ Value t185280 = get(q2_82631, NM(133), SITE(122062)); add(t185280, Value((0.2 * j_82635))); }), ({ Obj* t185281 = object(5); copyInto(t185281, ({ const Value t185282 = K_82630; ({ const Value t185283[] = {Value(s2_82636)}; invoke(t185282, NM(368), SITE(122063), t185283, uint32_t(1)); }); })); t185281->put(NM(86), ({ Value t185284 = listed({TX(8764), TX(8765), TX(8766)}); element(t185284, j_82635); })); t185281->put(NM(92), ({ Value t185285 = listed({TX(8764), TX(8765), TX(8766)}); element(t185285, j_82635); })); t185281->put(NM(139), Value(dir_82637)); t185281->put(NM(136), ({ Value t185287 = ({ const Value t185286[] = {u_82638}; call(G.step3_3310, undefined, t185286, uint32_t(1)); }); add(t185287, Value(j_82635)); })); Value{t185281}; })}; invoke(t185278, NM(151), SITE(122064), t185279, uint32_t(3)); }); });
Value P15_82642 = ({ const Value t185288[] = {K_82630, ({ const Value t185289 = K_82630; ({ const Value t185290[] = {X_82641, get(q2_82631, NM(133), SITE(122065))}; invoke(t185289, NM(311), SITE(122066), t185290, uint32_t(2)); }); }), ({ const Value t185291 = K_82630; ({ const Value t185292[] = {({ const Value t185293 = get(K_82630, NM(144), SITE(122067)); ({ const Value t185294[] = {X_82641}; invoke(t185293, NM(40), SITE(122068), t185294, uint32_t(1)); }); }), get(q2_82631, NM(133), SITE(122069))}; invoke(t185291, NM(312), SITE(122070), t185292, uint32_t(2)); }); }), get(T5_82632, NM(250), SITE(122071)), null, Value(dir_82637)}; call(G.pen6_3150, undefined, t185288, uint32_t(6)); });
(void)({ const Value t185295 = P15_82642; ({ const Value t185296[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t185298 = ({ const Value t185297[] = {K_82630}; call(G.near6_2426, undefined, t185297, uint32_t(1)); }); ({ const Value t185299[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t185298, undefined, t185299, uint32_t(1)); }); }), Value(false)}; invoke(t185295, NM(107), SITE(122072), t185296, uint32_t(6)); }); });
(void)({ const Value t185300 = g_82640; set(get(K_82630, NM(154), SITE(122073)), NM(45), t185300, SITE(122074)); t185300; });
}
} }
return undefined;
}
// surfers 101604
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value K_82862 = c[0]; Value q2_82863 = c[1]; Value T5_82864 = c[2]; 
(void)({ const Value t186007[] = {K_82862, get(q2_82863, NM(77), SITE(122515)), get(q2_82863, NM(133), SITE(122516)), get(q2_82863, NM(135), SITE(122517)), Value(40.0), Value(1.1), Value(object()), Value(function(w13619, "", 3, {K_82862, q2_82863, T5_82864}, 2))}; call(G.goes_3270, undefined, t186007, uint32_t(8)); });
return undefined;
}
// tunercars 101858
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K_83066 = c[0]; Value q2_83067 = c[1]; Value T5_83068 = c[2]; 
Value l_83069 = listed({TX(2297), TX(2006), TX(2295)});
{ double e_83070 = 0.0;
for (; (e_83070 < 2.0); (e_83070 = (e_83070 + 1.0))) {
(void)({ const Value t186563[] = {K_83066, Value(({ double t186564 = (num(get(q2_83067, NM(77), SITE(122789))) - 2.6); (t186564 + (e_83070 * 5.4)); })), get(q2_83067, NM(133), SITE(122790)), element(l_83069, ({ const Value t186565[] = {({ Value t186566 = get(q2_83067, NM(135), SITE(122791)); add(t186566, Value(e_83070)); }), Value(2.0)}; call(G.mod2_3213, undefined, t186565, uint32_t(2)); })), Value((truthy(e_83070) ? (-1.0) : 1.0)), ({ Value t186567 = get(q2_83067, NM(135), SITE(122792)); add(t186567, Value((e_83070 * 3.0))); })}; call(G.park3_3269, undefined, t186563, uint32_t(6)); });
} }
(void)({ const Value t186568[] = {K_83066, get(q2_83067, NM(77), SITE(122793)), Value((num(get(q2_83067, NM(133), SITE(122794))) - 0.5)), Value(3.0), get(q2_83067, NM(135), SITE(122795)), Value(5.0), Value(object())}; call(G.crowd_3268, undefined, t186568, uint32_t(7)); });
if (less(({ const Value t186569[] = {K_83066}; call(G.eve3_3159, undefined, t186569, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_83071 = ({ const Value t186570[] = {K_83066, T5_83068}; call(G.at8_3305, undefined, t186570, uint32_t(2)); });
(void)({ const Value t186571 = get(K_83066, NM(154), SITE(122796)); invoke(t186571, NM(31), SITE(122797), nullptr, uint32_t(0)); });
(void)({ const Value t186572 = get(K_83066, NM(154), SITE(122798)); ({ const Value t186573[] = {({ const Value t186574 = P15_83071; ({ const Value t186575[] = {Value(0.0)}; invoke(t186574, NM(108), SITE(122799), t186575, uint32_t(1)); }); }), ({ const Value t186576 = P15_83071; ({ const Value t186577[] = {Value(0.0)}; invoke(t186576, NM(256), SITE(122800), t186577, uint32_t(1)); }); })}; invoke(t186572, NM(195), SITE(122801), t186573, uint32_t(2)); }); });
(void)({ const Value t186578 = get(K_83066, NM(154), SITE(122802)); ({ const Value t186579[] = {Value(1.0), Value(0.18)}; invoke(t186578, NM(170), SITE(122803), t186579, uint32_t(2)); }); });
(void)({ const Value t186580[] = {K_83066, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_83071, NM(250), SITE(122804))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t186581[] = {K_83066}; call(G.eve3_3159, undefined, t186581, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t186580, uint32_t(6)); });
(void)({ const Value t186582 = get(K_83066, NM(154), SITE(122805)); invoke(t186582, NM(38), SITE(122806), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 102091
Value w13672(const Call& c) { (void)c;   const Value P15_83170 = c.fn->held_()[0]; const Value K_83165 = c.fn->held_()[1]; const Value T5_83168 = c.fn->held_()[2];  const Value t186860 = listOf(c[0]); Value t_83176 = element(t186860, 0.0); Value p_83177 = element(t186860, 1.0); Value q2_83178 = element(t186860, 2.0); Value lit7_83179 = element(t186860, 3.0); Value e_83180 = c[1]; 
double y_83181 = (4.9 - (num(e_83180) * 1.14));
(void)({ const Value t186861 = P15_83170; ({ const Value t186862[] = {Value((-1.7)), Value(y_83181), Value(3.4), Value(1.06), f13670(listed({Value(24.0), Value(26.0), Value(30.0)}), K_83165, T5_83168)}; invoke(t186861, NM(107), SITE(122954), t186862, uint32_t(5)); }); });
(void)({ const Value t186863 = P15_83170; ({ const Value t186864[] = {t_83176, Value((-1.55)), Value((y_83181 + 0.34)), Value(0.32), ({ const Value t186865 = K_83165; ({ const Value t186866[] = {q2_83178, Value(1.0)}; invoke(t186865, NM(248), SITE(122955), t186866, uint32_t(2)); }); }), TX(12)}; invoke(t186863, NM(37), SITE(122956), t186864, uint32_t(6)); }); });
(void)({ const Value t186867 = P15_83170; ({ const Value t186868[] = {f13671(p_83177), Value(1.55), Value((y_83181 + 0.18)), Value(0.78), ({ const Value t186869 = K_83165; ({ const Value t186870[] = {lit7_83179, Value(0.98)}; invoke(t186869, NM(248), SITE(122957), t186870, uint32_t(2)); }); }), TX(9)}; invoke(t186867, NM(37), SITE(122958), t186868, uint32_t(6)); }); });
return undefined;
}
// function 105333
Value w13890(const Call& c) { (void)c;   const Value at15_84187 = c.fn->held_()[0];  const Value t188421 = listOf(c[0]); Value x_84190 = element(t188421, 0.0); Value y_84191 = element(t188421, 1.0); Value dx_84192 = element(t188421, 2.0); Value dy_84193 = element(t188421, 3.0); Value r0_84194 = element(t188421, 4.0); Value r12_84195 = element(t188421, 5.0); Value col_84196 = element(t188421, 6.0); Value a2_84197 = element(t188421, 7.0); 
return ({ Arr* t188422 = array(6); spread(t188422, ({ const Value t188423[] = {x_84190, y_84191}; call(at15_84187, undefined, t188423, uint32_t(2)); })); spread(t188422, ({ const Value t188424[] = {add(x_84190, dx_84192), add(y_84191, dy_84193)}; call(at15_84187, undefined, t188424, uint32_t(2)); })); t188422->push(r0_84194); t188422->push(r12_84195); t188422->push(col_84196); t188422->push(a2_84197); Value{t188422}; });
}
// each 106976
Value w14000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84862 = c[0]; Value fn_84863 = c[1]; 
{ Box* i_84864 = box(Value(std::ceil((((num(get(self, NM(108), SITE(124526))) - 4.0) / num(e_84862)) - 0.000001))));
for (bool t189413 = false;; t189413 = true) { if (t189413) { i_84864 = box(i_84864->v); (i_84864->v = Value((num(i_84864->v) + 1.0)));
 } if (!({ double t189414 = (num(i_84864->v) * num(e_84862)); less(Value(t189414), add(get(self, NM(108), SITE(124527)), Value(29.999)), 0); })) break;
(void)({ const Value t189415[] = {Value((num(i_84864->v) * num(e_84862))), i_84864->v, Value(function(w14001, "", 0, {Value(reinterpret_cast<uint64_t>(i_84864), 0), self}, 2))}; call(fn_84863, undefined, t189415, uint32_t(3)); });
} }
return undefined;
}
// line8 110007
Value f14231(Value a2_86156, Value b_86157, Value every2_86158, Value more7_86159) { if (missing(more7_86159)) more7_86159 = Value(array()); 
Value l_86160 = listed({a2_86156});
{ Value s2_86161 = Value((std::floor(((num(a2_86156) / num(every2_86158)) + 1.001)) * num(every2_86158)));
for (; ({ Value t192503 = s2_86161; less(t192503, Value((num(b_86157) - 0.01)), 0); }); (void)(s2_86161 = add(s2_86161, every2_86158))) {
(void)({ const Value t192504 = l_86160; ({ const Value t192505[] = {s2_86161}; invoke(t192504, NM(2), SITE(126281), t192505, uint32_t(1)); }); });
} }
(void)({ const Value t192506 = l_86160; ({ const Value t192507[] = {b_86157}; invoke(t192506, NM(2), SITE(126282), t192507, uint32_t(1)); }); });
for (Walk t192508(more7_86159); t192508.next();) { Value m3_86162 = t192508.now();
if ((less(m3_86162, add(a2_86156, Value(0.3)), 1) && less(m3_86162, Value((num(b_86157) - 0.3)), 0))) {
(void)({ const Value t192509 = l_86160; ({ const Value t192510[] = {m3_86162}; invoke(t192509, NM(2), SITE(126283), t192510, uint32_t(1)); }); });
}
}
return ({ const Value t192513 = ({ const Value t192511 = l_86160; ({ const Value t192512[] = {Value(function(w14232, "", 2, {}, 2))}; invoke(t192511, NM(67), SITE(126284), t192512, uint32_t(1)); }); }); ({ const Value t192514[] = {Value(function(w14233, "", 3, {}, 2))}; invoke(t192513, NM(52), SITE(126285), t192514, uint32_t(1)); }); });
}
Value w14231(const Call& c) { (void)c;  return Value(f14231(c[0], c[1], c[2], c[3])); }
// function 110012
Value w14232(const Call& c) { (void)c;     Value p_86163 = c[0]; Value q2_86164 = c[1]; 
return Value((num(p_86163) - num(q2_86164)));
}
// field 110067
Value w14243(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_86024 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_86211 = c[0]; Value t192559 = c[1]; if (t192559.undef()) t192559 = Value(24.0); Value n3_86212 = t192559; 
return Value(function(w14244, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_86024), 0)}, 2));
}
// function 110648
Value w14412(const Call& c) { (void)c;   const Value h4_87060 = c.fn->held_()[0];  Value s2_87082 = c[0]; 
return Value((less(s2_87082, add(get(h4_87060, NM(120), SITE(126961)), Value(18.0)), 1) && less(s2_87082, Value((num(get(h4_87060, NM(121), SITE(126962))) - 18.0)), 0)));
}
// make4 111318
Value w14488(const Call& c) { (void)c;     Value q2_87467 = c[0]; Value roof5_87468 = c[1]; Value how_87469 = c[2]; 
return made(SHAPE(2035), {get(q2_87467, NM(1771), SITE(127543)), get(q2_87467, NM(236), SITE(127544)), get(q2_87467, NM(237), SITE(127545)), get(q2_87467, NM(238), SITE(127546)), get(q2_87467, NM(239), SITE(127547)), get(q2_87467, NM(240), SITE(127548)), get(q2_87467, NM(4), SITE(127549)), get(q2_87467, NM(197), SITE(127550)), get(q2_87467, NM(154), SITE(127551)), get(q2_87467, NM(631), SITE(127552)), get(q2_87467, NM(176), SITE(127553)), get(q2_87467, NM(13), SITE(127554)), get(q2_87467, NM(468), SITE(127555)), get(q2_87467, NM(15), SITE(127556)), get(q2_87467, NM(270), SITE(127557)), get(q2_87467, NM(140), SITE(127558)), ({ const Value t194359 = roof5_87468; truthy(t194359) ? t194359 : null; }), how_87469, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// d 111543
double f14495(Value q2_87492, Value b_87488, Value a2_87487, Value keep4_87489) { 
return (({ double t194418 = ({ double t194414 = ({ Value t194412 = element(b_87488, 0.0); (num(t194412) - num(element(a2_87487, 0.0))); }); (t194414 * ({ Value t194413 = element(q2_87492, 1.0); (num(t194413) - num(element(a2_87487, 1.0))); })); }); (t194418 - ({ double t194417 = ({ Value t194415 = element(b_87488, 1.0); (num(t194415) - num(element(a2_87487, 1.0))); }); (t194417 * ({ Value t194416 = element(q2_87492, 0.0); (num(t194416) - num(element(a2_87487, 0.0))); })); })); }) * num(keep4_87489));
}
// function 113301
Value w14586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_87771 = c.fn->held_()[0]; const Value l_87769 = c.fn->held_()[1];  Value q2_87776 = c[0]; Value i_87777 = c[1]; 
Value m3_87778 = ({ const Value t195126 = self; ({ const Value t195127[] = {q2_87776}; invoke(t195126, NM(499), SITE(128057), t195127, uint32_t(1)); }); }); bool moves_87779 = (less(m3_87778, Value(0.0), 1) && less(m3_87778, Value(G.WAY3_3786), 0));
double u_87780 = (1.0 - ({ Value t195131 = ({ const Value t195128[] = {m3_87778, Value(0.2), Value((G.OUT4_3780 - 0.5))}; call(G.ease_227, undefined, t195128, uint32_t(3)); }); (num(t195131) * (1.0 - num(({ const Value t195129[] = {m3_87778, Value((({ double t195130 = G.WAY3_3786; (t195130 - G.OUT4_3780); }) + 0.5)), Value((G.WAY3_3786 - 0.2))}; call(G.ease_227, undefined, t195129, uint32_t(3)); })))); })); Value sd_87781 = (less(m3_87778, Value((G.WAY3_3786 / 2.0)), 0) ? get(A3_87771, NM(125), SITE(128058)) : Value((-num(get(A3_87771, NM(125), SITE(128059)))))); Value so_87782 = (less(sd_87781, Value(0.0), 1) ? ({ double t195132 = G.ER_3778; add(Value(t195132), element(get(q2_87776, NM(77), SITE(128060)), 1.0)); }) : Value(({ double t195133 = G.EL_3777; (t195133 - num(element(get(q2_87776, NM(77), SITE(128061)), 1.0))); })));
(void)({ const Value t195134 = l_87769; ({ const Value t195135[] = {({ Obj* t195136 = object(8); copyInto(t195136, q2_87776); t195136->put(NM(49), ({ const Value t195137 = get(q2_87776, NM(49), SITE(128062)); !t195137.none() ? t195137 : i_87777; })); t195136->put(NM(108), ({ const Value t195138[] = {Value(({ double t195142 = ({ Value t195141 = ({ Value t195140 = get(self, NM(53), SITE(128063)); add(t195140, ({ const Value t195139 = get(q2_87776, NM(252), SITE(128064)); truthy(t195139) ? t195139 : Value(0.0); })); }); (num(t195141) - (num(i_87777) * 0.5)); }); (t195142 + (num(m3_87778) * 0.06)); })), ({ Value t195143 = get(self, NM(53), SITE(128065)); add(t195143, element(get(q2_87776, NM(77), SITE(128066)), 0.0)); }), Value(u_87780)}; call(G.mix3_225, undefined, t195138, uint32_t(3)); })); t195136->put(NM(137), ({ const Value t195144[] = {({ const Value t195145 = self; ({ const Value t195146[] = {q2_87776}; invoke(t195145, NM(2074), SITE(128067), t195146, uint32_t(1)); }); }), so_87782, Value(u_87780)}; call(G.mix3_225, undefined, t195144, uint32_t(3)); })); t195136->put(NM(945), Value((-num(get(A3_87771, NM(125), SITE(128068)))))); t195136->put(NM(136), (moves_87779 ? Value((({ double t195148 = (num(m3_87778) * 2.0); (t195148 / num(({ const Value t195147[] = {get(q2_87776, NM(158), SITE(128069))}; call(G.stride_3787, undefined, t195147, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t195136->put(NM(351), Value((({ Value t195149 = get(q2_87776, NM(182), SITE(128070)); (num(t195149) * (1.0 + (0.35 * num(get(A3_87771, NM(1050), SITE(128071)))))); }) > 2.4))); t195136->put(NM(70), get(q2_87776, NM(3226), SITE(128072))); Value{t195136}; })}; invoke(t195134, NM(2), SITE(128073), t195135, uint32_t(1)); }); });
return undefined;
}
// lineAt 114907
Value w14676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88140 = c[0]; Value D10_88141 = c[1]; 
double k_88142 = std::floor((num(s2_88140) / G.PIECE_3850));
for (Walk t195944(listed({Value(k_88142), Value((k_88142 - 1.0))})); t195944.next();) { Value a2_88143 = t195944.now();
{
if ((less(a2_88143, Value(k_88142), 0) && ((num(s2_88140) - (k_88142 * G.PIECE_3850)) > 0.001))) {
break;
}
if (!equal(({ const Value t195945 = self; ({ const Value t195946[] = {a2_88143}; invoke(t195945, NM(3245), SITE(128745), t195946, uint32_t(1)); }); }), D10_88141)) {
continue;
}
for (Walk t195947(({ const Value t195948 = self; ({ const Value t195949[] = {a2_88143}; invoke(t195948, NM(3247), SITE(128746), t195949, uint32_t(1)); }); })); t195947.next();) { Value q2_88144 = t195947.now();
if ((std::fabs((num(get(q2_88144, NM(77), SITE(128747))) - num(s2_88140))) < 1e-9)) {
return q2_88144;
}
}
}
}
return null;
}
// function 115357
Value w14747(const Call& c) { (void)c;   const Value sh3_88587 = c.fn->held_()[0];  Value v_88590 = c[0]; 
return Value((num(v_88590) * num(sh3_88587)));
}
// function 115445
Value w14774(const Call& c) { (void)c;   const Value p_88656 = c.fn->held_()[0];  Value q2_88662 = c[0]; 
return Value((({ Value t196973 = get(p_88656, NM(77), SITE(129716)); less(t196973, Value((num(get(q2_88662, NM(120), SITE(129717))) - 0.1)), 1); }) && ({ Value t196974 = get(p_88656, NM(77), SITE(129718)); less(t196974, add(get(q2_88662, NM(121), SITE(129719)), Value(0.1)), 0); })));
}
// signSpot 115561
Value w14791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88718 = c[0]; Value p_88719 = c[1]; Value x02_88720 = c[2]; Value off3_88721 = c[3]; Value out10_88722 = c[4]; 
Value st4_88723 = ({ const bool t197102 = ({ Value t197099 = get(p_88719, NM(1689), SITE(129849)); less(t197099, add(get(p_88719, NM(1704), SITE(129850)), Value(0.3)), 1); }); !t197102 ? Value(t197102) : ({ const Value t197100 = get(out10_88722, NM(74), SITE(129851)); ({ const Value t197101[] = {Value(function(w14792, "", 1, {X_88718}, 2))}; invoke(t197100, NM(370), SITE(129852), t197101, uint32_t(1)); }); }); }); Value a2_88724 = add(get(p_88719, NM(1704), SITE(129853)), Value(0.85)); double b_88725 = (truthy(st4_88723) ? ((({ Value t197104 = ({ const Value t197103[] = {Value((num(X_88718) - num(get(st4_88723, NM(77), SITE(129854)))))}; call(G.slip_779, undefined, t197103, uint32_t(1)); }); (num(t197104) * num(get(G.YARD_1162, NM(555), SITE(129855)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t197105 = st4_88723; !truthy(t197105) ? t197105 : Value(less(Value(b_88725), a2_88724, 1)); })) ? Jmax(num(a2_88724), Jmin(b_88725, (5.1 + Jmax(0.0, ((-num(x02_88720)) - 0.8))))) : (num(add(get(p_88719, NM(1689), SITE(129856)), off3_88721)) - num(x02_88720))));
}
// relight 116052
Value w14881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4522(self);
for (Walk t198158(({ const Value t198159 = get(self, NM(212), SITE(130734)); invoke(t198159, NM(1319), SITE(130735), nullptr, uint32_t(0)); })); t198158.next();) { Value q2_89301 = t198158.now();
for (Walk t198160(get(q2_89301, NM(456), SITE(130736))); t198160.next();) { Value i_89302 = t198160.now();
if (truthy(get(i_89302, NM(885), SITE(130737)))) {
(void)({ const Value t198164 = ({ const bool t198163 = !equal(get(i_89302, NM(56), SITE(130738)), TX(704)); t198163 ? Value(t198163) : ({ const Value t198161 = get(self, NM(340), SITE(130739)); ({ const Value t198162[] = {i_89302}; invoke(t198161, NM(2417), SITE(130740), t198162, uint32_t(1)); }); }); }); set(i_89302, NM(81), t198164, SITE(130741)); t198164; });
}
}
}
for (Walk t198165(({ const Value t198166 = get(self, NM(473), SITE(130742)); invoke(t198166, NM(1319), SITE(130743), nullptr, uint32_t(0)); })); t198165.next();) { Value q2_89303 = t198165.now();
if (truthy(get(q2_89303, NM(885), SITE(130744)))) {
(void)({ const bool t198167 = true; set(q2_89303, NM(81), Value(t198167), SITE(130745)); t198167; });
}
}
return undefined;
}
// function 117044
Value w14982(const Call& c) { (void)c;   const Value gl_89977 = c.fn->held_()[0];   
Value l_90002 = Value(array()); double n3_90003 = 14.0;
{ double i_90004 = 0.0;
for (; (i_90004 < n3_90003); (i_90004 = (i_90004 + 1.0))) {
(void)({ const Value t199941 = l_90002; ({ const Value t199942[] = {Value((i_90004 / n3_90003)), Value(0.0), Value(((i_90004 + 1.0) / n3_90003)), Value(0.0), Value(((i_90004 + 1.0) / n3_90003)), Value(1.0), Value((i_90004 / n3_90003)), Value(0.0), Value(((i_90004 + 1.0) / n3_90003)), Value(1.0), Value((i_90004 / n3_90003)), Value(1.0)}; invoke(t199941, NM(2), SITE(132778), t199942, uint32_t(12)); }); });
} }
return ({ const Value t199943 = gl_89977; ({ const Value t199944[] = {TX(7042), ({ const Value t199945[] = {l_90002}; construct(global(NM(528), SITE(132779)), t199945, uint32_t(1)); })}; invoke(t199943, NM(1784), SITE(132780), t199944, uint32_t(2)); }); });
}
// function 117128
Value w14996(const Call& c) { (void)c;     Value n3_90052 = c[0]; 
return Value(double(i32(num(n3_90052)) | i32(0.0)));
}
// rear 117177
Value w15008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90095 = c[0]; Value lo_90096 = c[1]; Value hi_90097 = c[2]; Value both_90098 = c[3]; 
if (truthy(({ const Value t200090 = both_90098; !truthy(t200090) ? t200090 : get(get(self, NM(137), SITE(132880)), NM(2346), SITE(132881)); }))) {
{
const Value t200092 = listOf(({ const Value t200091[] = {d_90095}; call(G.span6_3908, undefined, t200091, uint32_t(1)); })); Value x02_90103 = element(t200092, 0.0); Value x12_90104 = element(t200092, 1.0);
for (Walk t200093(listed({Value(1.0), Value((-1.0))})); t200093.next();) { Value s2_90105 = t200093.now();
(void)({ const Value t200094 = get(get(self, NM(137), SITE(132882)), NM(2346), SITE(132883)); ({ const Value t200095[] = {made(SHAPE(2103), {(less(s2_90105, Value(0.0), 1) ? d_90095 : null), d_90095, Value(((num(s2_90105) * num(add(x02_90103, x12_90104))) / 2.0)), add(lo_90096, Value(((num(hi_90097) - num(lo_90096)) * 0.45))), Value((num(x12_90104) - num(x02_90103))), s2_90105, Value(true), Value(!!truthy(get(get(self, NM(137), SITE(132884)), NM(865), SITE(132885))))})}; invoke(t200094, NM(2), SITE(132886), t200095, uint32_t(1)); }); });
}
}
}
Value B13_90099 = get(get(self, NM(137), SITE(132887)), NM(571), SITE(132888)); Value p_90100 = ({ Value t200097 = ({ const Value t200096[] = {d_90095}; call(G.path3_3901, undefined, t200096, uint32_t(1)); }); element(t200097, (truthy(both_90098) ? 1.0 : 0.0)); });
if (truthy(({ const bool t200098 = !truthy(B13_90099); t200098 ? Value(t200098) : get(B13_90099, NM(447), SITE(132889)); }))) {
{
(void)({ const Value t200099 = self; ({ const Value t200100[] = {p_90100, ({ const Value t200101 = get(self, NM(154), SITE(132890)); ({ const Value t200102[] = {Value(0.0), lo_90096, Value(0.0), hi_90097}; invoke(t200101, NM(280), SITE(132891), t200102, uint32_t(4)); }); }), (truthy(B13_90099) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t200099, NM(3312), SITE(132892), t200100, uint32_t(3)); }); });
return undefined;
}
}
Value g_90102 = ({ const Value t200103 = get(self, NM(154), SITE(132893)); ({ const Value t200104[] = {Value(0.0), lo_90096, Value(0.0), hi_90097}; invoke(t200103, NM(280), SITE(132894), t200104, uint32_t(4)); }); });
for (Walk t200105(listed({listed({Value(0.0), ({ const Value t200107 = get(B13_90099, NM(78), SITE(132895)); ({ const Value t200108[] = {Value(function(w15011, "", 1, {}, 2))}; invoke(t200107, NM(16), SITE(132896), t200108, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_90099, NM(78), SITE(132897))}), listed({Value(0.44), ({ const Value t200109 = get(B13_90099, NM(78), SITE(132898)); ({ const Value t200110[] = {Value(function(w15012, "", 2, {B13_90099}, 2))}; invoke(t200109, NM(16), SITE(132899), t200110, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_90099, NM(289), SITE(132900))}), listed({Value(1.0), get(B13_90099, NM(336), SITE(132901))})})); t200105.next();) { const Value t200106 = listOf(t200105.now()); Value t_90111 = element(t200106, 0.0); Value c2_90112 = element(t200106, 1.0);
(void)({ const Value t200111 = g_90102; ({ const Value t200112[] = {t_90111, f15009(c2_90112)}; invoke(t200111, NM(43), SITE(132902), t200112, uint32_t(2)); }); });
}
(void)({ const Value t200113 = g_90102; set(get(self, NM(154), SITE(132903)), NM(25), t200113, SITE(132904)); t200113; });
(void)({ const Value t200114 = get(self, NM(154), SITE(132905)); ({ const Value t200115[] = {p_90100}; invoke(t200114, NM(176), SITE(132906), t200115, uint32_t(1)); }); });
return undefined;
}
// css5 117506
Value w15027(const Call& c) { (void)c;     Value c2_90179 = c[0]; 
return glue({TX(2448), ({ const Value t200242 = ({ const Value t200240 = c2_90179; ({ const Value t200241[] = {Value(function(w15028, "", 1, {}, 2))}; invoke(t200240, NM(16), SITE(132973), t200241, uint32_t(1)); }); }); ({ const Value t200243[] = {TX(1)}; invoke(t200242, NM(17), SITE(132974), t200243, uint32_t(1)); }); }), TX(21)});
}
// lid 118781
Value w15070(const Call& c) { (void)c;     Value P15_90341 = c[0]; 
(void)({ const Value t200511 = P15_90341; ({ const Value t200512[] = {TX(8950), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t200511, NM(1856), SITE(133062), t200512, uint32_t(4)); }); });
(void)({ const Value t200513 = P15_90341; ({ const Value t200514[] = {TX(8951), Value(0.7), TX(2550), Value(0.8)}; invoke(t200513, NM(1855), SITE(133063), t200514, uint32_t(4)); }); });
return undefined;
}
// nose 119204
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90405 = c[0]; 
(void)({ Value t200916 = ({ const Value t200915[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3922, undefined, t200915, uint32_t(4)); }); f4855(P15_90405, t200916, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t200917 = P15_90405; ({ const Value t200918[] = {({ const Value t200919[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3924, undefined, t200919, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.8)}; invoke(t200917, NM(1855), SITE(133188), t200918, uint32_t(4)); }); });
(void)({ const Value t200920 = P15_90405; ({ const Value t200921[] = {TX(1905), ({ const Value t200922[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3922, undefined, t200922, uint32_t(4)); })}; invoke(t200920, NM(272), SITE(133189), t200921, uint32_t(2)); }); });
Value d_90406 = ({ const Value t200923[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t200923, uint32_t(7)); });
(void)({ const Value t200924[] = {P15_90405, d_90406, Value(58.0), Value(72.0)}; call(G.hole2_3948, undefined, t200924, uint32_t(4)); });
(void)({ const Value t200925[] = {P15_90405, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2594), Value(0.6)}; call(G.slats_3947, undefined, t200925, uint32_t(8)); });
(void)({ const Value t200926 = P15_90405; ({ const Value t200927[] = {d_90406, Value(1.2), TX(1476), Value(0.8)}; invoke(t200926, NM(198), SITE(133190), t200927, uint32_t(4)); }); });
(void)({ const Value t200928[] = {P15_90405, ({ const Value t200929[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3925, undefined, t200929, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3948, undefined, t200928, uint32_t(4)); });
if (equal(({ const Value t200930 = get(get(P15_90405, NM(137), SITE(133191)), NM(591), SITE(133192)); truthy(t200930) ? t200930 : TX(308); }), TX(308))) {
{
(void)({ const Value t200931 = P15_90405; ({ const Value t200932[] = {({ const Value t200933[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3924, undefined, t200933, uint32_t(3)); }), G.RDD_3959}; invoke(t200931, NM(121), SITE(133193), t200932, uint32_t(2)); }); });
(void)({ const Value t200934 = P15_90405; ({ const Value t200935[] = {({ const Value t200936[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3924, undefined, t200936, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t200934, NM(1855), SITE(133194), t200935, uint32_t(4)); }); });
}
}
return undefined;
}
// first 120084
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90563 = c[0]; Value back5_90564 = c[1]; 
Value t_90565 = TX(9055);
if (truthy(back5_90564)) {
(void)({ const Value t201905[] = {P15_90563, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2555), Value(true)}; call(G.ears2_3939, undefined, t201905, uint32_t(7)); });
}
(void)({ const Value t201906 = P15_90563; ({ const Value t201907[] = {TX(9056), Value(2.6), TX(2555), Value(1.0)}; invoke(t201906, NM(1855), SITE(133459), t201907, uint32_t(4)); }); });
Value men_90566 = (truthy(back5_90564) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_90567 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t201908 = men_90566; ({ const Value t201909[] = {Value(function(w15167, "", 2, {P15_90563, back5_90564, hats_90567}, 2))}; invoke(t201908, NM(21), SITE(133460), t201909, uint32_t(1)); }); });
if (truthy(back5_90564)) {
for (Walk t201910(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t201910.next();) { Value x_90573 = t201910.now();
{
(void)({ const Value t201911 = P15_90563; ({ const Value t201912[] = {({ const Value t201913[] = {Value((num(x_90573) - 22.0)), Value(136.0), add(x_90573, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3923, undefined, t201913, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t201911, NM(196), SITE(133461), t201912, uint32_t(2)); }); });
(void)({ const Value t201914 = P15_90563; ({ const Value t201915[] = {({ const Value t201916[] = {Value((num(x_90573) - 22.0)), Value(136.0), add(x_90573, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3923, undefined, t201916, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t201914, NM(251), SITE(133462), t201915, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201917 = P15_90563; ({ const Value t201918[] = {t_90565, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t201917, NM(196), SITE(133463), t201918, uint32_t(2)); }); });
(void)({ const Value t201919 = P15_90563; ({ const Value t201920[] = {t_90565, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201919, NM(251), SITE(133464), t201920, uint32_t(4)); }); });
(void)({ const Value t201921 = P15_90563; ({ const Value t201922[] = {t_90565, Value(0.5), TX(1477), Value(0.5)}; invoke(t201921, NM(198), SITE(133465), t201922, uint32_t(4)); }); });
return undefined;
}
// LOG 120716
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90669 = c[0]; Value x_90670 = c[1]; Value y_90671 = c[2]; Value r_90672 = c[3]; Value i_90673 = c[4]; 
Value c2_90674 = ({ Value t202605 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t202605, Jmod(num(i_90673), 3.0)); });
(void)({ const Value t202606 = P15_90669; ({ const Value t202607[] = {({ const Value t202608[] = {x_90670, y_90671, r_90672}; call(G.ov_3924, undefined, t202608, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t202606, NM(196), SITE(133650), t202607, uint32_t(2)); }); });
(void)({ const Value t202609 = P15_90669; ({ const Value t202610[] = {({ const Value t202611[] = {x_90670, y_90671, Value((num(r_90672) * 0.86))}; call(G.ov_3924, undefined, t202611, uint32_t(3)); }), c2_90674}; invoke(t202609, NM(196), SITE(133651), t202610, uint32_t(2)); }); });
for (Walk t202612(listed({Value(0.64), Value(0.42), Value(0.22)})); t202612.next();) { Value q2_90675 = t202612.now();
(void)({ const Value t202613 = P15_90669; ({ const Value t202614[] = {({ const Value t202615[] = {add(x_90670, Value((num(r_90672) * 0.06))), Value((num(y_90671) - (num(r_90672) * 0.05))), Value((num(r_90672) * num(q2_90675)))}; call(G.ov_3924, undefined, t202615, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t202613, NM(198), SITE(133652), t202614, uint32_t(4)); }); });
}
(void)({ const Value t202616 = P15_90669; ({ const Value t202617[] = {glue({TX(1694), ({ const Value t202618[] = {x_90670}; call(G.N4_3920, undefined, t202618, uint32_t(1)); }), TX(1), ({ const Value t202619[] = {y_90671}; call(G.N4_3920, undefined, t202619, uint32_t(1)); }), TX(2547), ({ const Value t202620[] = {add(x_90670, Value(({ double t202621 = (num(r_90672) * 0.7); (t202621 * std::cos((num(i_90673) * 2.1))); })))}; call(G.N4_3920, undefined, t202620, uint32_t(1)); }), TX(1), ({ const Value t202622[] = {add(y_90671, Value(({ double t202623 = (num(r_90672) * 0.7); (t202623 * std::sin((num(i_90673) * 2.1))); })))}; call(G.N4_3920, undefined, t202622, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t202616, NM(198), SITE(133653), t202617, uint32_t(4)); }); });
(void)({ const Value t202624 = P15_90669; ({ const Value t202625[] = {({ const Value t202626[] = {x_90670, y_90671, r_90672}; call(G.ov_3924, undefined, t202626, uint32_t(3)); }), Value((num(y_90671) - num(r_90672))), add(y_90671, r_90672), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)})})}; invoke(t202624, NM(251), SITE(133654), t202625, uint32_t(4)); }); });
return undefined;
}
// rigbox 121560
Value w15274(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90824 = c[0]; Value more7_90825 = c[1]; 
return f4869(({ Obj* t203368 = object(9); t203368->put(NM(158), Value(0.2)); t203368->put(NM(463), G.BOX5_3945); t203368->put(NM(147), G.DUAL_4009); t203368->put(NM(685), Value(260.0)); t203368->put(NM(439), Value(80.0)); t203368->put(NM(900), Value(26.0)); t203368->put(NM(77), ({ const Value t203369[] = {Value(129.5), h4_90824, Value(114.0), Value(2.0)}; call(G.TR_4004, undefined, t203369, uint32_t(4)); })); t203368->put(NM(561), Value(function(w15275, "nose", 1, {}, 0))); copyInto(t203368, more7_90825); Value{t203368}; }));
}
// first 121576
Value w15276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90827 = c[0]; 
(void)({ const Value t203371[] = {P15_90827, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_4014, undefined, t203371, uint32_t(4)); });
return undefined;
}
// strip2 122608
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91044 = c[0]; Value kind3_91045 = c[1]; Value d_91046 = c[2]; 
(void)({ const Value t204796 = P15_91044; ({ const Value t204797[] = {d_91046, TX(1477)}; invoke(t204796, NM(121), SITE(134369), t204797, uint32_t(2)); }); });
(void)({ const Value t204798 = P15_91044; ({ const Value t204799[] = {d_91046, Value(1.8), TX(1477), Value(1.0)}; invoke(t204798, NM(1855), SITE(134370), t204799, uint32_t(4)); }); });
(void)({ const Value t204800 = P15_91044; ({ const Value t204801[] = {kind3_91045, d_91046}; invoke(t204800, NM(272), SITE(134371), t204801, uint32_t(2)); }); });
if (truthy(({ const Value t204802[] = {P15_91044}; call(G.dim12_3932, undefined, t204802, uint32_t(1)); }))) {
{
Value n3_91047 = ({ const Value t204807 = ({ const Value t204805 = ({ const Value t204803 = d_91046; ({ const Value t204804[] = {regex(TX(6770), "g")}; invoke(t204803, NM(1075), SITE(134372), t204804, uint32_t(1)); }); }); ({ const Value t204806[] = {global(NM(1073), SITE(134373))}; invoke(t204805, NM(16), SITE(134374), t204806, uint32_t(1)); }); }); ({ const Value t204808[] = {Value(function(w15352, "", 2, {}, 2))}; invoke(t204807, NM(52), SITE(134375), t204808, uint32_t(1)); }); }); double a2_91048 = num(({ const Value t204809 = global(NM(14), SITE(134376)); ({ Arr* t204810 = array(1); spread(t204810, n3_91047); const Value t204810r = invoke(t204809, NM(302), SITE(134377), t204810->a, uint32_t(t204810->n)); keep(t204810); t204810r; }); })); double b_91049 = num(({ const Value t204811 = global(NM(14), SITE(134378)); ({ Arr* t204812 = array(1); spread(t204812, n3_91047); const Value t204812r = invoke(t204811, NM(303), SITE(134379), t204812->a, uint32_t(t204812->n)); keep(t204812); t204812r; }); }));
(void)({ const Value t204813 = P15_91044; ({ const Value t204814[] = {d_91046, Value(a2_91048), Value(b_91049), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204813, NM(1856), SITE(134380), t204814, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123276
Value w15408(const Call& c) { (void)c;   const Value P15_91168 = c.fn->held_()[0];   
return f4893(P15_91168, 138.0, 150.0, 80.0);
}
// front 123757
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91285 = c[0]; 
Value B13_91286 = ({ const Value t206200[] = {G.S22_4060, TX(9398)}; call(G.hull4_4054, undefined, t206200, uint32_t(2)); });
(void)({ const Value t206201 = P15_91285; ({ const Value t206202[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t206201, NM(568), SITE(134811), t206202, uint32_t(3)); }); });
(void)({ const Value t206203 = P15_91285; ({ const Value t206204[] = {({ const Value t206205[] = {TX(9399)}; call(G.m_4053, undefined, t206205, uint32_t(1)); }), TX(1477)}; invoke(t206203, NM(196), SITE(134812), t206204, uint32_t(2)); }); });
(void)({ const Value t206206 = P15_91285; ({ const Value t206207[] = {B13_91286}; invoke(t206206, NM(196), SITE(134813), t206207, uint32_t(1)); }); });
(void)({ const Value t206208[] = {P15_91285, B13_91286, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round11_4057, undefined, t206208, uint32_t(6)); });
(void)({ const Value t206209 = P15_91285; ({ const Value t206210[] = {({ const Value t206211[] = {TX(9400)}; call(G.m_4053, undefined, t206211, uint32_t(1)); }), TX(1477)}; invoke(t206209, NM(196), SITE(134814), t206210, uint32_t(2)); }); });
(void)({ const Value t206212 = P15_91285; ({ const Value t206213[] = {({ const Value t206214[] = {TX(9401)}; call(G.m_4053, undefined, t206214, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t206212, NM(251), SITE(134815), t206213, uint32_t(4)); }); });
(void)({ const Value t206215 = P15_91285; ({ const Value t206216[] = {({ const Value t206217[] = {TX(9402)}; call(G.m_4053, undefined, t206217, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t206215, NM(196), SITE(134816), t206216, uint32_t(3)); }); });
(void)({ const Value t206218 = P15_91285; ({ const Value t206219[] = {({ const Value t206220[] = {TX(9403)}; call(G.s_4052, undefined, t206220, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t206218, NM(1855), SITE(134817), t206219, uint32_t(4)); }); });
Value K_91287 = ({ const Value t206221[] = {TX(9404)}; call(G.m_4053, undefined, t206221, uint32_t(1)); });
(void)({ const Value t206222 = P15_91285; ({ const Value t206223[] = {K_91287, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.22)}), listed({Value(0.35), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t206222, NM(251), SITE(134818), t206223, uint32_t(4)); }); });
(void)({ const Value t206224 = P15_91285; ({ const Value t206225[] = {({ const Value t206226[] = {TX(9405)}; call(G.s_4052, undefined, t206226, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t206224, NM(1856), SITE(134819), t206225, uint32_t(4)); }); });
(void)({ const Value t206227 = P15_91285; ({ const Value t206228[] = {({ const Value t206229[] = {TX(9406)}; call(G.s_4052, undefined, t206229, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t206227, NM(1855), SITE(134820), t206228, uint32_t(4)); }); });
(void)({ const Value t206230 = P15_91285; ({ const Value t206231[] = {({ const Value t206232[] = {TX(9407)}; call(G.s_4052, undefined, t206232, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1470), Value(0.28)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t206230, NM(1856), SITE(134821), t206231, uint32_t(4)); }); });
(void)({ const Value t206233 = P15_91285; ({ const Value t206234[] = {({ const Value t206235[] = {TX(9408)}; call(G.s_4052, undefined, t206235, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.85)}; invoke(t206233, NM(198), SITE(134822), t206234, uint32_t(4)); }); });
(void)({ const Value t206236 = P15_91285; ({ const Value t206237[] = {({ const Value t206238[] = {TX(9409)}; call(G.s_4052, undefined, t206238, uint32_t(1)); }), TX(1477)}; invoke(t206236, NM(121), SITE(134823), t206237, uint32_t(2)); }); });
(void)({ const Value t206239 = P15_91285; ({ const Value t206240[] = {({ const Value t206241[] = {TX(9410)}; call(G.s_4052, undefined, t206241, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t206239, NM(121), SITE(134824), t206240, uint32_t(3)); }); });
Value L3_91288 = ({ const Value t206242[] = {TX(9411)}; call(G.s_4052, undefined, t206242, uint32_t(1)); });
(void)({ const Value t206243 = P15_91285; ({ const Value t206244[] = {L3_91288, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t206243, NM(121), SITE(134825), t206244, uint32_t(2)); }); });
(void)({ const Value t206245 = P15_91285; ({ const Value t206246[] = {L3_91288, Value(0.4), TX(2550), Value(0.9)}; invoke(t206245, NM(1855), SITE(134826), t206246, uint32_t(4)); }); });
(void)({ const Value t206247 = P15_91285; ({ const Value t206248[] = {L3_91288, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t206247, NM(1856), SITE(134827), t206248, uint32_t(4)); }); });
(void)({ const Value t206249 = P15_91285; ({ const Value t206250[] = {TX(202), ({ const Value t206251[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4055, undefined, t206251, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t206249, NM(272), SITE(134828), t206250, uint32_t(3)); }); });
(void)({ const Value t206252 = P15_91285; ({ const Value t206253[] = {({ const Value t206254[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4055, undefined, t206254, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t206252, NM(1855), SITE(134829), t206253, uint32_t(4)); }); });
(void)({ const Value t206255 = P15_91285; ({ const Value t206256[] = {TX(8932), ({ const Value t206257[] = {TX(9412)}; call(G.s_4052, undefined, t206257, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t206255, NM(272), SITE(134830), t206256, uint32_t(3)); }); });
{ double y_91290 = 67.6;
for (; (y_91290 < 76.4); (void)(y_91290 = (y_91290 + 1.45))) {
(void)({ const Value t206259 = P15_91285; ({ const Value t206260[] = {glue({TX(9413), Value(y_91290), TX(9414), Value(y_91290)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t206259, NM(1855), SITE(134831), t206260, uint32_t(4)); }); });
} }
(void)({ const Value t206261 = P15_91285; ({ const Value t206262[] = {TX(1905), ({ const Value t206263[] = {TX(9415)}; call(G.s_4052, undefined, t206263, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t206261, NM(272), SITE(134832), t206262, uint32_t(3)); }); });
(void)({ const Value t206264[] = {P15_91285, B13_91286, Value(44.0), Value(54.0), TX(1409), Value(0.2)}; call(G.band4_4058, undefined, t206264, uint32_t(6)); });
(void)({ const Value t206265[] = {P15_91285, B13_91286, Value(18.0), Value(30.0), TX(1409), Value(0.16)}; call(G.band4_4058, undefined, t206265, uint32_t(6)); });
(void)({ const Value t206266 = P15_91285; ({ const Value t206267[] = {({ const Value t206268[] = {TX(9416)}; call(G.s_4052, undefined, t206268, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.32)}; invoke(t206266, NM(198), SITE(134833), t206267, uint32_t(4)); }); });
Value M7_91289 = ({ const Value t206269[] = {TX(9417)}; call(G.m_4053, undefined, t206269, uint32_t(1)); });
(void)({ const Value t206270 = P15_91285; ({ const Value t206271[] = {M7_91289, TX(1477)}; invoke(t206270, NM(196), SITE(134834), t206271, uint32_t(2)); }); });
(void)({ const Value t206272 = P15_91285; ({ const Value t206273[] = {M7_91289, Value(0.5), TX(2550), Value(0.8)}; invoke(t206272, NM(198), SITE(134835), t206273, uint32_t(4)); }); });
(void)({ const Value t206274 = P15_91285; ({ const Value t206275[] = {({ const Value t206276[] = {TX(9418)}; call(G.s_4052, undefined, t206276, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t206274, NM(1856), SITE(134836), t206275, uint32_t(4)); }); });
{ double x_91291 = 32.0;
for (; (x_91291 < 70.0); (void)(x_91291 = (x_91291 + 2.4))) {
(void)({ const Value t206278 = P15_91285; ({ const Value t206279[] = {glue({TX(1694), Value(x_91291), TX(9419), Value(x_91291), TX(9420)}), Value(0.25), TX(1477), Value(0.7)}; invoke(t206278, NM(1855), SITE(134837), t206279, uint32_t(4)); }); });
} }
(void)({ const Value t206280 = P15_91285; ({ const Value t206281[] = {({ const Value t206282[] = {TX(9421)}; call(G.m_4053, undefined, t206282, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t206280, NM(196), SITE(134838), t206281, uint32_t(2)); }); });
(void)({ const Value t206283 = P15_91285; ({ const Value t206284[] = {({ const Value t206285[] = {TX(9422)}; call(G.s_4052, undefined, t206285, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t206283, NM(1855), SITE(134839), t206284, uint32_t(4)); }); });
(void)({ const Value t206286 = P15_91285; ({ const Value t206287[] = {({ const Value t206288[] = {TX(9423)}; call(G.s_4052, undefined, t206288, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t206286, NM(1855), SITE(134840), t206287, uint32_t(4)); }); });
(void)({ const Value t206289 = P15_91285; ({ const Value t206290[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t206289, NM(600), SITE(134841), t206290, uint32_t(4)); }); });
(void)({ const Value t206291 = P15_91285; ({ const Value t206292[] = {({ const Value t206293[] = {TX(9424)}; call(G.s_4052, undefined, t206293, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t206291, NM(1855), SITE(134842), t206292, uint32_t(4)); }); });
return undefined;
}
// function 124423
Value w15471(const Call& c) { (void)c;   const Value k_91442 = c.fn->held_()[0];  Value t_91444 = c[0]; 
const Value t207749 = listOf(({ const Value t207747 = ({ const Value t207745 = t_91444; ({ const Value t207746[] = {TX(1)}; invoke(t207745, NM(20), SITE(135332), t207746, uint32_t(1)); }); }); ({ const Value t207748[] = {global(NM(1073), SITE(135333))}; invoke(t207747, NM(16), SITE(135334), t207748, uint32_t(1)); }); })); Value a2_91445 = element(t207749, 0.0); Value b_91446 = element(t207749, 1.0);
return glue({Value((num(a2_91445) * num(k_91442))), TX(1), b_91446});
}
// outOf 135761
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value place9_94782 = c[0]; Value tail3_94783 = c[1]; 
return (truthy(element(G.OUT2_1771, place9_94782)) ? Value(function(w16042, "", 1, {place9_94782, tail3_94783}, 2)) : null);
}
// P15 137078
Value f16185(Value X_95454, Value o_95455, Value u_95456, Value v_95457, Value c2_95458, Value a2_95459, Value T5_95448, Box* n3_95451, Value eye4_95449, Value F6_95450, Value w_95447, Value dark5_95443) { 
Value e_95460 = ({ const Value t230173 = T5_95448; ({ const Value t230174[] = {X_95454, Value(object())}; invoke(t230173, NM(53), SITE(144279), t230174, uint32_t(2)); }); }); double i_95461 = (num(n3_95451->v) * 9.0);
(void)({ const double t230177 = ({ Value t230176 = ({ Value t230175 = get(e_95460, NM(7), SITE(144280)); add(t230175, Value((std::cos(num(get(e_95460, NM(120), SITE(144281)))) * num(o_95455)))); }); (num(t230176) - num(element(eye4_95449, 0.0))); }); put(F6_95450, Value(i_95461), Value(t230177)); t230177; });
(void)({ const double t230181 = ({ Value t230180 = add(({ const Value t230178 = w_95447; ({ const Value t230179[] = {X_95454}; invoke(t230178, NM(40), SITE(144282), t230179, uint32_t(1)); }); }), Value(0.2)); (num(t230180) - num(element(eye4_95449, 1.0))); }); put(F6_95450, Value((i_95461 + 1.0)), Value(t230181)); t230181; });
(void)({ const double t230184 = ({ Value t230183 = ({ Value t230182 = get(e_95460, NM(133), SITE(144283)); add(t230182, Value((std::sin(num(get(e_95460, NM(120), SITE(144284)))) * num(o_95455)))); }); (num(t230183) - num(element(eye4_95449, 2.0))); }); put(F6_95450, Value((i_95461 + 2.0)), Value(t230184)); t230184; });
(void)({ const Value t230185 = u_95456; put(F6_95450, Value((i_95461 + 3.0)), t230185); t230185; });
(void)({ const Value t230186 = v_95457; put(F6_95450, Value((i_95461 + 4.0)), t230186); t230186; });
{ double k_95462 = 0.0;
for (; (k_95462 < 3.0); (k_95462 = (k_95462 + 1.0))) {
(void)({ double t230189 = ((i_95461 + 5.0) + k_95462); ({ const double t230188 = (num(element(c2_95458, k_95462)) / 255.0); put(F6_95450, Value(t230189), Value(t230188)); t230188; }); });
} }
(void)({ const double t230190 = (num(a2_95459) * num(dark5_95443)); put(F6_95450, Value((i_95461 + 8.0)), Value(t230190)); t230190; });
(n3_95451->v = Value((num(n3_95451->v) + 1.0)));
return undefined;
}
// rolls 138132
Value w16239(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95830 = c[0]; 
if (({ Value t231404 = get(o_95830, NM(1154), SITE(145369)); !equal(t231404, get(self, NM(148), SITE(145370))); })) {
{
double u_95831 = (less(get(o_95830, NM(139), SITE(145371)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t231411 = ((less(get(self, NM(2468), SITE(145377)), Value(0.0), 1) && (std::fabs(({ Value t231410 = get(o_95830, NM(77), SITE(145378)); (num(t231410) - num(({ const Value t231409 = get(o_95830, NM(123), SITE(145379)); !t231409.none() ? t231409 : get(o_95830, NM(77), SITE(145380)); }))); })) < 3.0)) ? Value(({ double t231407 = (({ Value t231406 = get(o_95830, NM(77), SITE(145372)); (num(t231406) - num(({ const Value t231405 = get(o_95830, NM(123), SITE(145373)); !t231405.none() ? t231405 : get(o_95830, NM(77), SITE(145374)); }))); }) * u_95831); (t231407 / num(get(self, NM(2468), SITE(145375)))); })) : ({ const Value t231408 = get(o_95830, NM(998), SITE(145376)); truthy(t231408) ? t231408 : Value(0.0); })); set(o_95830, NM(998), t231411, SITE(145381)); t231411; });
(void)({ const Value t231412 = get(o_95830, NM(77), SITE(145382)); set(o_95830, NM(123), t231412, SITE(145383)); t231412; });
(void)({ const Value t231413 = get(self, NM(148), SITE(145384)); set(o_95830, NM(1154), t231413, SITE(145385)); t231413; });
}
}
return undefined;
}
// h4 138430
double f16271(double q3_96077, Box* i_96066, Value seed2_96060) { 
double s2_96078 = (std::sin(({ double t231841 = ((num(add(i_96066->v, Value(1.0))) * 12.99) + (q3_96077 * 78.23)); (t231841 + (num(seed2_96060) * 3.7)); })) * 43758.5);
return (s2_96078 - std::floor(s2_96078));
}
// under_ 139684
Value w16381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96659 = c[0]; Value K_96660 = c[1]; Value x_96661 = c[2]; Value z_96662 = c[3]; 
Value d_96663 = ({ const Value t233644 = self; Value t233643 = get(t233644, NM(2262), SITE(147361)); if (!truthy(t233643)) { t233643 = ({ Arr* t233645 = array(2); spread(t233645, G.LAMPS_290); t233645->push(Value(0.0)); Value{t233645}; }); set(t233644, NM(2262), t233643, SITE(147362)); } t233643; }); Value t_96664 = ({ const Value t233648 = get(self, NM(340), SITE(147363)); !truthy(t233648) ? t233648 : get(({ const Value t233646 = get(self, NM(4), SITE(147364)); ({ const Value t233647[] = {s2_96659}; invoke(t233646, NM(112), SITE(147365), t233647, uint32_t(1)); }); }), NM(900), SITE(147366)); }); Value m3_96665 = ({ const Value t233650 = t_96664; !truthy(t233650) ? t233650 : ({ const Value t233649[] = {self}; call(G.gl2_4433, undefined, t233649, uint32_t(1)); }); });
if (truthy(m3_96665)) {
{
{ double i_96669 = 0.0;
for (; (i_96669 < 3.0); (i_96669 = (i_96669 + 1.0))) {
(void)({ double t233657 = i_96669; ({ const Value t233656 = ({ const Value t233652[] = {({ Value t233655 = ({ Value t233654 = ({ Value t233653 = element(m3_96665, i_96669); add(t233653, element(m3_96665, (4.0 + i_96669))); }); add(t233654, element(m3_96665, (8.0 + i_96669))); }); add(t233655, element(m3_96665, (12.0 + i_96669))); })}; call(G.clamp4_224, undefined, t233652, uint32_t(1)); }); put(d_96663, Value(t233657), t233656); t233656; }); });
} }
(void)({ const double t233661 = ({ Value t233660 = ({ const Value t233658[] = {Value((num(s2_96659) - num(get(t_96664, NM(77), SITE(147367))))), Value((-1.0)), Value(15.0)}; call(G.ease_227, undefined, t233658, uint32_t(3)); }); (num(t233660) * (1.0 - num(({ const Value t233659[] = {Value((num(s2_96659) - num(get(t_96664, NM(75), SITE(147368))))), Value((-15.0)), Value(1.0)}; call(G.ease_227, undefined, t233659, uint32_t(3)); })))); }); put(d_96663, Value(3.0), Value(t233661)); t233661; });
}
} else {
{
{ double i_96670 = 0.0;
for (; (i_96670 < 3.0); (i_96670 = (i_96670 + 1.0))) {
(void)({ double t233665 = i_96670; ({ const Value t233664 = ({ Value t233663 = G.LAMPS_290; element(t233663, i_96670); }); put(d_96663, Value(t233665), t233664); t233664; }); });
} }
(void)({ const double t233666 = f25(get(self, NM(4), SITE(147369)), s2_96659); put(d_96663, Value(3.0), Value(t233666)); t233666; });
}
}
if (truthy(({ Value t233668; t233668 = ({ const Value t233669 = get(get(self, NM(4), SITE(147370)), NM(1797), SITE(147371)); if (t233669.none()) goto L233667; get(t233669, NM(264), SITE(147372)); }); L233667: t233668; }))) {
{
{ double i_96671 = 0.0;
for (; (i_96671 < 3.0); (i_96671 = (i_96671 + 1.0))) {
(void)({ double t233673 = i_96671; ({ const Value t233672 = ({ Value t233671 = G.LEVEL7_4431; element(t233671, i_96671); }); put(d_96663, Value(t233673), t233672); t233672; }); });
} }
(void)({ const double t233674 = 1.0; put(d_96663, Value(3.0), Value(t233674)); t233674; });
}
}
Value u_96666 = ({ const Value t233676 = self; Value t233675 = get(t233676, NM(675), SITE(147373)); if (!truthy(t233675)) { t233675 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t233676, NM(675), t233675, SITE(147374)); } t233675; }); double k_96667 = ((equal(x_96661, ({ 0.0; undefined; })) || less(element(d_96663, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t233680 = ({ const Value t233677[] = {({ const Value t233678 = self; ({ const Value t233679[] = {x_96661, z_96662}; invoke(t233678, NM(3429), SITE(147375), t233679, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_227, undefined, t233677, uint32_t(3)); }); (num(t233680) * (1.0 - num(element(d_96663, 3.0)))); })); Value q2_96668 = ((k_96667 > 0.01) ? ({ const Value t233681 = get(K_96660, NM(186), SITE(147376)); ({ const Value t233682[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t233681, NM(282), SITE(147377), t233682, uint32_t(1)); }); }) : null);
{ double i_96672 = 0.0;
for (; (i_96672 < 3.0); (i_96672 = (i_96672 + 1.0))) {
(void)({ double t233687 = i_96672; ({ const double t233686 = (truthy(q2_96668) ? (k_96667 * ({ double t233685 = ((num(element(q2_96668, i_96672)) / 255.0) * 0.78); Jmax(t233685, num(({ Value t233684 = G.CEILING_4442; element(t233684, i_96672); }))); })) : 0.0); put(u_96666, Value(t233687), Value(t233686)); t233686; }); });
} }
return element(d_96663, 3.0);
}
// mirror 140073
Value w16446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97037 = c[0]; 
const Value t234398 = self; needObject(t234398); Value P15_97038 = get(t234398, NM(663), SITE(147866)); Value O2_97039 = get(t234398, NM(3448), SITE(147867)); Value s2_97040 = get(t234398, NM(77), SITE(147868)); const Value t234399 = listOf(get(q2_97037, NM(53), SITE(147869))); Value u_97041 = element(t234399, 0.0); Value v_97042 = element(t234399, 1.0); const Value t234400 = listOf(get(q2_97037, NM(192), SITE(147870))); Value w_97043 = element(t234400, 0.0); Value h4_97044 = element(t234400, 1.0); Value col_97045 = ({ const Value t234401 = get(q2_97037, NM(188), SITE(147871)); truthy(t234401) ? t234401 : TX(1499); }); Value k_97046 = ({ const Value t234402 = get(q2_97037, NM(221), SITE(147872)); truthy(t234402) ? t234402 : Value(0.86); }); double e_97047 = (({ double t234403 = (1.0 - num(k_97046)); (t234403 * num(add(w_97043, h4_97044))); }) / 4.0); Value a2_97048 = ({ Value t234406 = ({ const Value t234404 = get(q2_97037, NM(398), SITE(147873)); truthy(t234404) ? t234404 : TX(55); }); f4980(t234406, w_97043, h4_97044, ({ const Value t234405 = get(q2_97037, NM(380), SITE(147874)); truthy(t234405) ? t234405 : Value(0.0); })); }); Value S37_97049 = Value(function(w16447, "S37", 1, {a2_97048, u_97041, v_97042, self}, 2));
if (truthy(get(q2_97037, NM(203), SITE(147875)))) {
{
Value t_97061 = ({ const Value t234407[] = {get(q2_97037, NM(203), SITE(147876))}; call(G.list3_4449, undefined, t234407, uint32_t(1)); }); double low9_97062 = num(add(({ const Value t234408 = global(NM(14), SITE(147877)); ({ Arr* t234409 = array(1); spread(t234409, ({ const Value t234410 = t_97061; ({ const Value t234411[] = {Value(function(w16449, "", 1, {}, 2))}; invoke(t234410, NM(16), SITE(147878), t234411, uint32_t(1)); }); })); const Value t234409r = invoke(t234408, NM(302), SITE(147879), t234409->a, uint32_t(t234409->n)); keep(t234409); t234409r; }); }), Value(2.3))); Value us_97063 = ({ const Value t234414 = ({ const Value t234412 = t_97061; ({ const Value t234413[] = {Value(function(w16450, "", 1, {Value(low9_97062)}, 2))}; invoke(t234412, NM(52), SITE(147880), t234413, uint32_t(1)); }); }); ({ const Value t234415[] = {Value(function(w16451, "", 1, {}, 2))}; invoke(t234414, NM(16), SITE(147881), t234415, uint32_t(1)); }); }); double b0_97064 = num(({ const Value t234416 = global(NM(14), SITE(147882)); ({ Arr* t234417 = array(1); spread(t234417, us_97063); const Value t234417r = invoke(t234416, NM(302), SITE(147883), t234417->a, uint32_t(t234417->n)); keep(t234417); t234417r; }); })); double b1_97065 = num(({ const Value t234418 = global(NM(14), SITE(147884)); ({ Arr* t234419 = array(1); spread(t234419, us_97063); const Value t234419r = invoke(t234418, NM(303), SITE(147885), t234419->a, uint32_t(t234419->n)); keep(t234419); t234419r; }); })); double n3_97066 = ((b1_97065 - b0_97064) * 0.36); Value m3_97067 = add(u_97041, Value((num(({ const Value t234420[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t234422 = ({ double t234421 = (b0_97064 - num(u_97041)); (t234421 + (num(w_97043) * 0.7)); }); (t234422 / (num(w_97043) * 0.7)); }))))}; call(G.mix11_4448, undefined, t234420, uint32_t(3)); })) * num(w_97043)))); double y_97068 = (num(v_97042) - (num(h4_97044) * 0.2)); Value g_97069 = ({ const Value t234423 = self; ({ const Value t234424[] = {Value(((b0_97064 + b1_97065) / 2.0))}; invoke(t234423, NM(13), SITE(147886), t234424, uint32_t(1)); }); });
Value sink_97070 = Value(function(w16452, "sink", 1, {self}, 2)); Value f3_97071 = ({ const Value t234425 = self; ({ const Value t234426[] = {listed({listed({Value(b0_97064), ({ const Value t234427[] = {Value(b0_97064)}; call(sink_97070, undefined, t234427, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_97067) - n3_97066)), Value(y_97068), Value(true)}), listed({add(m3_97067, Value(n3_97066)), Value(y_97068), Value(true)}), listed({Value(b1_97065), ({ const Value t234428[] = {Value(b1_97065)}; call(sink_97070, undefined, t234428, uint32_t(1)); }), Value(true)})})}; invoke(t234425, NM(236), SITE(147887), t234426, uint32_t(1)); }); });
(void)({ const Value t234429 = O2_97039; ({ const Value t234430[] = {f3_97071, ({ const Value t234431 = get(q2_97037, NM(1027), SITE(147888)); truthy(t234431) ? t234431 : col_97045; })}; invoke(t234429, NM(196), SITE(147889), t234430, uint32_t(2)); }); });
(void)({ const Value t234432 = O2_97039; ({ const Value t234433[] = {f3_97071, Value((num(g_97069) - 1.0)), Value(y_97068), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t234432, NM(251), SITE(147890), t234433, uint32_t(4)); }); });
(void)({ const Value t234434 = O2_97039; ({ const Value t234435[] = {f3_97071, Value(0.35), TX(1477), Value(0.7)}; invoke(t234434, NM(198), SITE(147891), t234435, uint32_t(4)); }); });
}
}
Value shell5_97050 = ({ const Value t234436[] = {Value(0.0)}; call(S37_97049, undefined, t234436, uint32_t(1)); });
(void)({ const Value t234437 = O2_97039; ({ const Value t234438[] = {shell5_97050, col_97045}; invoke(t234437, NM(196), SITE(147892), t234438, uint32_t(2)); }); });
(void)({ const Value t234439 = O2_97039; ({ const Value t234440[] = {shell5_97050, Value((num(v_97042) - (num(h4_97044) / 2.0))), add(v_97042, Value((num(h4_97044) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.55), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t234439, NM(251), SITE(147893), t234440, uint32_t(4)); }); });
(void)({ const Value t234441 = O2_97039; ({ const Value t234442[] = {shell5_97050, Value(0.35), TX(1477), Value(0.8)}; invoke(t234441, NM(198), SITE(147894), t234442, uint32_t(4)); }); });
Value glass3_97051 = ({ const Value t234443[] = {Value(e_97047)}; call(S37_97049, undefined, t234443, uint32_t(1)); }); double lo_97052 = ((num(v_97042) - (num(h4_97044) / 2.0)) + e_97047); double hi_97053 = (num(add(v_97042, Value((num(h4_97044) / 2.0)))) - e_97047);
(void)({ const Value t234444 = O2_97039; ({ const Value t234445[] = {({ const Value t234446[] = {Value((e_97047 - 0.4))}; call(S37_97049, undefined, t234446, uint32_t(1)); }), TX(1477)}; invoke(t234444, NM(196), SITE(147895), t234445, uint32_t(2)); }); });
(void)({ const Value t234447 = O2_97039; ({ const Value t234448[] = {glass3_97051, Value(lo_97052), Value(hi_97053)}; invoke(t234447, NM(582), SITE(147896), t234448, uint32_t(3)); }); });
Value B13_97054 = get(get(O2_97039, NM(137), SITE(147897)), NM(571), SITE(147898)); Value flank4_97055 = ({ const Value t234449 = self; ({ const Value t234450[] = {listed({listed({Value((num(u_97041) - (num(w_97043) * 0.6))), Value((lo_97052 - 1.0)), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.6))), add(v_97042, Value((num(h4_97044) * 0.6))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.46))), add(v_97042, Value((num(h4_97044) * 0.6))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.3))), Value((num(v_97042) - (num(h4_97044) * 0.04))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.24))), Value((lo_97052 - 1.0)), Value(true)})})}; invoke(t234449, NM(236), SITE(147899), t234450, uint32_t(1)); }); });
(void)({ Value t234452; t234452 = ({ const Value t234453 = get(get(O2_97039, NM(137), SITE(147900)), NM(2346), SITE(147901)); if (t234453.none()) goto L234451; ({ const Value t234454[] = {made(SHAPE(2230), {glass3_97051, flank4_97055, Value((num(add(u_97041, Value((num(w_97043) * 0.1)))) * num(s2_97040))), Value((num(v_97042) - (num(h4_97044) * 0.04))), w_97043, s2_97040})}; invoke(t234453, NM(2), SITE(147902), t234454, uint32_t(1)); }); }); L234451: t234452; });
Value c2_97056 = get(O2_97039, NM(154), SITE(147903));
(void)({ const Value t234455 = c2_97056; invoke(t234455, NM(31), SITE(147904), nullptr, uint32_t(0)); });
(void)({ const Value t234456 = c2_97056; ({ const Value t234457[] = {({ const Value t234458[] = {glass3_97051}; construct(global(NM(386), SITE(147905)), t234458, uint32_t(1)); })}; invoke(t234456, NM(305), SITE(147906), t234457, uint32_t(1)); }); });
Value way3_97057 = ({ const Value t234459 = self; ({ const Value t234460[] = {listed({listed({add(u_97041, Value((num(w_97043) * 0.02))), Value((lo_97052 - 1.0)), Value(true)}), listed({add(u_97041, Value((num(w_97043) * 0.17))), Value((num(v_97042) - (num(h4_97044) * 0.03))), Value(true)}), listed({add(u_97041, Value((num(w_97043) * 0.21))), Value((num(v_97042) - (num(h4_97044) * 0.03))), Value(true)}), listed({add(u_97041, Value((num(w_97043) * 0.6))), Value((lo_97052 - 1.0)), Value(true)})})}; invoke(t234459, NM(236), SITE(147907), t234460, uint32_t(1)); }); });
if (truthy(({ Value t234462; t234462 = ({ const Value t234463 = B13_97054; if (t234463.none()) goto L234461; get(t234463, NM(818), SITE(147908)); }); L234461: t234462; }))) {
{
}
} else {
if (truthy(({ const Value t234464 = B13_97054; !truthy(t234464) ? t234464 : Value(!truthy(get(B13_97054, NM(447), SITE(147909)))); }))) {
{
(void)({ const Value t234467 = glue({TX(2448), ({ const Value t234465 = get(B13_97054, NM(428), SITE(147910)); ({ const Value t234466[] = {Value(function(w16453, "", 1, {}, 2))}; invoke(t234465, NM(16), SITE(147911), t234466, uint32_t(1)); }); }), TX(21)}); set(c2_97056, NM(25), t234467, SITE(147912)); t234467; });
(void)({ const Value t234468 = c2_97056; ({ const Value t234469[] = {({ const Value t234470[] = {way3_97057}; construct(global(NM(386), SITE(147913)), t234470, uint32_t(1)); })}; invoke(t234468, NM(176), SITE(147914), t234469, uint32_t(1)); }); });
}
} else {
(void)({ const Value t234471 = O2_97039; ({ const Value t234472[] = {way3_97057, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t234471, NM(196), SITE(147915), t234472, uint32_t(3)); }); });
}
}
if (truthy(({ Value t234474; t234474 = ({ const Value t234475 = B13_97054; if (t234475.none()) goto L234473; get(t234475, NM(447), SITE(147916)); }); L234473: t234474; }))) {
for (Walk t234476(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t234476.next();) { const Value t234477 = listOf(t234476.now()); Value t_97077 = element(t234477, 0.0); Value r_97078 = element(t234477, 1.0);
{
Value x_97079 = add(u_97041, Value((num(w_97043) * (0.19 + (0.13 * num(t_97077)))))); Value y_97080 = add(v_97042, Value((num(h4_97044) * (0.02 + (0.5 * num(t_97077)))))); double a3_97081 = ((num(w_97043) * num(r_97078)) * 1.5); double b_97082 = ((num(w_97043) * num(r_97078)) * 0.6);
(void)({ const Value t234478 = O2_97039; ({ const Value t234479[] = {({ const Value t234480 = self; ({ const Value t234481[] = {listed({listed({Value((num(x_97079) - a3_97081)), Value((num(y_97080) - b_97082)), Value(true)}), listed({add(x_97079, Value(a3_97081)), Value((num(y_97080) - b_97082)), Value(true)}), listed({add(x_97079, Value(a3_97081)), add(y_97080, Value(b_97082)), Value(true)}), listed({Value((num(x_97079) - a3_97081)), add(y_97080, Value(b_97082)), Value(true)})})}; invoke(t234480, NM(236), SITE(147917), t234481, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t234478, NM(196), SITE(147918), t234479, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234482 = O2_97039; ({ const Value t234483[] = {({ const Value t234484 = self; ({ const Value t234485[] = {listed({listed({Value((num(u_97041) - (num(w_97043) * 0.6))), Value((lo_97052 - 1.0)), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.6))), add(v_97042, Value((num(h4_97044) * 0.24))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.3))), Value((num(v_97042) - (num(h4_97044) * 0.04))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.24))), Value((lo_97052 - 1.0)), Value(true)})})}; invoke(t234484, NM(236), SITE(147919), t234485, uint32_t(1)); }); }), ({ const Value t234486 = get(q2_97037, NM(3451), SITE(147920)); truthy(t234486) ? t234486 : TX(1499); })}; invoke(t234482, NM(196), SITE(147921), t234483, uint32_t(2)); }); });
(void)({ const Value t234487 = O2_97039; ({ const Value t234488[] = {({ const Value t234489 = self; ({ const Value t234490[] = {listed({listed({Value((num(u_97041) - (num(w_97043) * 0.6))), add(v_97042, Value((num(h4_97044) * 0.24))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.6))), add(v_97042, Value((num(h4_97044) * 0.6))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.46))), add(v_97042, Value((num(h4_97044) * 0.6))), Value(true)}), listed({Value((num(u_97041) - (num(w_97043) * 0.3))), Value((num(v_97042) - (num(h4_97044) * 0.04))), Value(true)})})}; invoke(t234489, NM(236), SITE(147922), t234490, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t234487, NM(196), SITE(147923), t234488, uint32_t(2)); }); });
(void)({ const Value t234491 = c2_97056; invoke(t234491, NM(38), SITE(147924), nullptr, uint32_t(0)); });
(void)({ P15_97038; undefined; });
(void)({ s2_97040; undefined; });
return undefined;
}
// door 140311
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97113 = c[0]; 
(void)({ const Value t234713 = D10_97113; ({ const Value t234714[] = {TX(13607), TX(1499)}; invoke(t234713, NM(196), SITE(148030), t234714, uint32_t(2)); }); });
(void)({ const Value t234715 = D10_97113; ({ const Value t234716[] = {({ const Value t234717 = D10_97113; ({ const Value t234718[] = {Value(0.0), Value(7.0)}; invoke(t234717, NM(1196), SITE(148031), t234718, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t234715, NM(251), SITE(148032), t234716, uint32_t(2)); }); });
(void)({ const Value t234719 = D10_97113; ({ const Value t234720[] = {TX(13608), Value(0.55), TX(1477), Value(0.9)}; invoke(t234719, NM(198), SITE(148033), t234720, uint32_t(4)); }); });
(void)({ const Value t234721 = D10_97113; ({ const Value t234722[] = {TX(13609), Value(0.4), TX(1477), Value(0.7)}; invoke(t234721, NM(47), SITE(148034), t234722, uint32_t(4)); }); });
(void)({ const Value t234723 = D10_97113; ({ const Value t234724[] = {({ const Value t234725 = D10_97113; ({ const Value t234726[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t234725, NM(15), SITE(148035), t234726, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t234723, NM(196), SITE(148036), t234724, uint32_t(4)); }); });
(void)({ const Value t234727 = D10_97113; ({ const Value t234728[] = {TX(13610), Value(1.6), TX(1476), Value(1.0), Value(3.0)}; invoke(t234727, NM(198), SITE(148037), t234728, uint32_t(5)); }); });
(void)({ const Value t234729[] = {D10_97113, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1476)}; call(G.crank_4454, undefined, t234729, uint32_t(6)); });
(void)({ const Value t234730 = D10_97113; ({ const Value t234731[] = {TX(13611), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t234730, NM(196), SITE(148038), t234731, uint32_t(4)); }); });
(void)({ const Value t234732 = D10_97113; ({ const Value t234733[] = {TX(13612), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t234732, NM(198), SITE(148039), t234733, uint32_t(5)); }); });
return undefined;
}
// door 141201
Value w16519(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97286 = c[0]; 
(void)({ const Value t235826 = D10_97286; ({ const Value t235827[] = {TX(13766), Value(0.9), TX(1476), Value(0.95)}; invoke(t235826, NM(198), SITE(148555), t235827, uint32_t(4)); }); });
(void)({ const Value t235828 = D10_97286; ({ const Value t235829[] = {TX(13767), Value(0.3), TX(1477), Value(0.7)}; invoke(t235828, NM(198), SITE(148556), t235829, uint32_t(4)); }); });
(void)({ const Value t235830 = D10_97286; ({ const Value t235831[] = {TX(13768), Value(0.8), TX(1476), Value(0.9)}; invoke(t235830, NM(198), SITE(148557), t235831, uint32_t(4)); }); });
(void)({ const Value t235832 = D10_97286; ({ const Value t235833[] = {TX(13769), Value(0.3), TX(1477), Value(0.7)}; invoke(t235832, NM(198), SITE(148558), t235833, uint32_t(4)); }); });
(void)({ const Value t235834 = D10_97286; ({ const Value t235835[] = {({ const Value t235836 = D10_97286; ({ const Value t235837[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t235836, NM(15), SITE(148559), t235837, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t235834, NM(196), SITE(148560), t235835, uint32_t(4)); }); });
(void)({ const Value t235838 = D10_97286; ({ const Value t235839[] = {TX(13770), Value(1.4), TX(1476), Value(1.0), Value(3.0)}; invoke(t235838, NM(198), SITE(148561), t235839, uint32_t(5)); }); });
(void)({ const Value t235840 = D10_97286; ({ const Value t235841[] = {TX(13771), Value(0.35), TX(1628), Value(0.5), Value(3.0)}; invoke(t235840, NM(198), SITE(148562), t235841, uint32_t(5)); }); });
(void)({ const Value t235842[] = {D10_97286, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1476)}; call(G.crank4_4467, undefined, t235842, uint32_t(6)); });
(void)({ const Value t235843 = D10_97286; ({ const Value t235844[] = {TX(13772), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t235843, NM(196), SITE(148563), t235844, uint32_t(4)); }); });
(void)({ const Value t235845 = D10_97286; ({ const Value t235846[] = {TX(13773), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t235845, NM(198), SITE(148564), t235846, uint32_t(5)); }); });
return undefined;
}
// ease8 142387
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value x_97678 = c[0]; Value a2_97679 = c[1]; Value b_97680 = c[2]; 
(void)(x_97678 = ({ const Value t237140[] = {Value(({ double t237141 = (num(x_97678) - num(a2_97679)); (t237141 / (num(b_97680) - num(a2_97679))); }))}; call(G.clamp18_4515, undefined, t237140, uint32_t(1)); }));
return Value(({ double t237143 = ({ Value t237142 = x_97678; (num(t237142) * num(x_97678)); }); (t237143 * (3.0 - (2.0 * num(x_97678)))); }));
}
// draw 142436
Value w16623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97702 = c[0]; Value px3_97703 = c[1]; Value py2_97704 = c[2]; Value k_97705 = c[3]; Value span7_97706 = c[4]; Value t237204 = c[5]; if (t237204.undef()) t237204 = null; Value from3_97707 = t237204; 
if ((((!G.DOM10_4514 || !truthy(lengthOf(get(self, NM(198), SITE(149631)), SITE(149632)))) || less(get(self, NM(82), SITE(149633)), Value(0.05), 0)) || less(k_97705, Value(9.0), 0))) {
return undefined;
}
double calm2_97708 = (1.0 - num(({ const Value t237205[] = {get(self, NM(288), SITE(149634)), Value(3.0), Value(9.0)}; call(G.ease8_4516, undefined, t237205, uint32_t(3)); })));
if ((calm2_97708 <= 0.02)) {
return undefined;
}
Value M7_97709 = ({ const Value t237206 = x_97702; invoke(t237206, NM(230), SITE(149635), nullptr, uint32_t(0)); }); Value D10_97710 = get(M7_97709, NM(120), SITE(149636)); Value cv_97711 = get(x_97702, NM(1523), SITE(149637));
if ((!less(D10_97710, Value(0.0), 1) || (std::fabs(num(get(M7_97709, NM(121), SITE(149638)))) > 0.01))) {
return undefined;
}
double L3_97712 = (num(add(span7_97706, Value(0.75))) * num(k_97705)); double T5_97713 = (1.5 * num(k_97705)); double X02_97714 = Jmax(0.0, std::floor(num(({ double t237207 = ((num(px3_97703) - L3_97712) * num(D10_97710)); add(Value(t237207), get(M7_97709, NM(231), SITE(149639))); })))); double Y02_97715 = Jmax(0.0, std::floor(num(({ double t237208 = ((num(py2_97704) - T5_97713) * num(D10_97710)); add(Value(t237208), get(M7_97709, NM(196), SITE(149640))); })))); double W9_97716 = (({ Value t237210 = get(cv_97711, NM(27), SITE(149641)); Jmin(num(t237210), std::ceil(num(({ double t237209 = (num(add(px3_97703, Value(L3_97712))) * num(D10_97710)); add(Value(t237209), get(M7_97709, NM(231), SITE(149642))); })))); }) - X02_97714); double H6_97717 = (({ Value t237212 = get(cv_97711, NM(40), SITE(149643)); Jmin(num(t237212), std::ceil(num(({ double t237211 = (num(py2_97704) * num(D10_97710)); add(Value(t237211), get(M7_97709, NM(196), SITE(149644))); })))); }) - Y02_97715);
if (((W9_97716 < 8.0) || (H6_97717 < 8.0))) {
return undefined;
}
if (equal(get(x_97702, NM(327), SITE(149645)), Value(true))) {
return ({ const Value t237213 = self; ({ const Value t237214[] = {x_97702, from3_97707, made(SHAPE(2239), {px3_97703, py2_97704, k_97705, span7_97706, D10_97710, Value(X02_97714), Value(Y02_97715), Value(W9_97716), Value(H6_97717), Value(calm2_97708), get(M7_97709, NM(231), SITE(149646)), get(M7_97709, NM(196), SITE(149647))})}; invoke(t237213, NM(2469), SITE(149648), t237214, uint32_t(3)); }); });
}
if (truthy(get(x_97702, NM(818), SITE(149649)))) {
return undefined;
}
double ox_97718 = X02_97714; double oy_97719 = Y02_97715; Value src_97720 = from3_97707;
if (!truthy(src_97720)) {
{
(void)(ox_97718 = (oy_97719 = 0.0));
(void)(src_97720 = (G.shot_4520 = ({ const Value t237215[] = {G.shot_4520, Value(W9_97716), Value(H6_97717)}; call(G.paper_4522, undefined, t237215, uint32_t(3)); })));
Value g_97721 = ({ const Value t237216 = G.shot_4520; ({ const Value t237217[] = {TX(19)}; invoke(t237216, NM(41), SITE(149650), t237217, uint32_t(1)); }); });
(void)({ const Value t237218 = TX(2464); set(g_97721, NM(235), t237218, SITE(149651)); t237218; });
(void)({ const Value t237219 = g_97721; ({ const Value t237220[] = {cv_97711, Value(X02_97714), Value(Y02_97715), Value(W9_97716), Value(H6_97717), Value(0.0), Value(0.0), Value(W9_97716), Value(H6_97717)}; invoke(t237219, NM(46), SITE(149652), t237220, uint32_t(9)); }); });
}
}
for (Walk t237221(get(self, NM(198), SITE(149653))); t237221.next();) { Value q2_97722 = t237221.now();
{
double u_97723 = ({ Value t237222 = get(q2_97722, NM(1164), SITE(149654)); (num(t237222) / num(get(q2_97722, NM(896), SITE(149655)))); }); double a2_97724 = (({ double t237223 = (std::sin((M_PI * Jmin(1.0, (((u_97723 * 1.6) > 1.0) ? (0.5 + ((u_97723 - 0.625) / 0.75)) : (u_97723 * 0.8))))) * num(get(q2_97722, NM(1420), SITE(149656)))); (t237223 * num(get(self, NM(82), SITE(149657)))); }) * calm2_97708); double up6_97725 = ({ Value t237224 = get(q2_97722, NM(1164), SITE(149658)); (num(t237224) * num(get(q2_97722, NM(397), SITE(149659)))); }); double tall2_97726 = (Jmin(num(get(q2_97722, NM(1029), SITE(149660))), (0.12 + (up6_97725 * 1.25))) * num(k_97705));
if (((a2_97724 < 0.03) || (tall2_97726 < 5.0))) {
continue;
}
double lean5_97727 = ((-(0.05 + (0.09 * num(get(self, NM(288), SITE(149661)))))) * num(k_97705)); Value base10_97728 = add(px3_97703, Value(((num(get(q2_97722, NM(53), SITE(149662))) * num(span7_97706)) * num(k_97705))));
double w_97729 = std::ceil((((num(get(q2_97722, NM(314), SITE(149663))) * 3.4) * num(k_97705)) * num(D10_97710))); double h4_97730 = std::ceil((tall2_97726 * num(D10_97710))); double x02_97731 = Jround(((num(({ double t237225 = (num(base10_97728) * num(D10_97710)); add(Value(t237225), get(M7_97709, NM(231), SITE(149664))); })) - X02_97714) - (w_97729 / 2.0))); double y02_97732 = Jround(((num(({ double t237226 = (num(py2_97704) * num(D10_97710)); add(Value(t237226), get(M7_97709, NM(196), SITE(149665))); })) - Y02_97715) - h4_97730)); double sl_97733 = Jmax(1.0, Jround(num(D10_97710)));
(void)(G.cell_4521 = ({ const Value t237227[] = {G.cell_4521, Value(w_97729), Value(h4_97730)}; call(G.paper_4522, undefined, t237227, uint32_t(3)); }));
Value c2_97734 = ({ const Value t237228 = G.cell_4521; ({ const Value t237229[] = {TX(19)}; invoke(t237228, NM(41), SITE(149666), t237229, uint32_t(1)); }); });
(void)({ const Value t237230 = TX(101); set(c2_97734, NM(235), t237230, SITE(149667)); t237230; });
(void)({ const Value t237231 = c2_97734; ({ const Value t237232[] = {Value(0.0), Value(0.0), Value(w_97729), Value(h4_97730)}; invoke(t237231, NM(1822), SITE(149668), t237232, uint32_t(4)); }); });
{ double j_97736 = 0.0;
for (; (j_97736 < h4_97730); (void)(j_97736 = (j_97736 + sl_97733))) {
{
double m3_97737 = (((h4_97730 - j_97736) / num(D10_97710)) / num(k_97705)); double f3_97738 = (1.0 - (j_97736 / h4_97730)); double amp_97739 = ((((num(D10_97710) * num(k_97705)) * 0.034) * a2_97724) * (1.0 - (0.45 * f3_97738))); double dx_97740 = (amp_97739 * num(({ Value t237236 = ({ const Value t237234[] = {Value(((m3_97737 * 6.0) - (up6_97725 * 6.0))), get(q2_97722, NM(77), SITE(149669))}; call(G.noise3_4518, undefined, t237234, uint32_t(2)); }); add(t237236, Value((0.3 * num(({ const Value t237235[] = {Value(((m3_97737 * 13.0) - (up6_97725 * 12.0))), add(get(q2_97722, NM(77), SITE(149670)), Value(3.0))}; call(G.noise3_4518, undefined, t237235, uint32_t(2)); }))))); }))); double dy_97741 = ((amp_97739 * 0.4) * num(({ const Value t237237[] = {Value(((m3_97737 * 7.0) - (up6_97725 * 8.0))), add(get(q2_97722, NM(77), SITE(149671)), Value(5.0))}; call(G.noise3_4518, undefined, t237237, uint32_t(2)); }))); Value sx_97742 = ({ const Value t237238[] = {Value((x02_97731 + dx_97740)), Value(0.0), Value((W9_97716 - 1.0))}; call(G.clamp18_4515, undefined, t237238, uint32_t(3)); }); Value sy_97743 = ({ const Value t237239[] = {Value(((y02_97732 + j_97736) + dy_97741)), Value(0.0), Value((H6_97717 - sl_97733))}; call(G.clamp18_4515, undefined, t237239, uint32_t(3)); }); double sw_97744 = Jmin(w_97729, (W9_97716 - num(sx_97742)));
if ((sw_97744 > 1.0)) {
(void)({ const Value t237240 = c2_97734; ({ const Value t237241[] = {src_97720, add(Value(ox_97718), sx_97742), add(Value(oy_97719), sy_97743), Value(sw_97744), Value(sl_97733), Value(0.0), Value(j_97736), Value(sw_97744), Value(sl_97733)}; invoke(t237240, NM(46), SITE(149672), t237241, uint32_t(9)); }); });
}
}
} }
{
double b_97745 = (((0.02 * num(k_97705)) * num(D10_97710)) * a2_97724);
(void)({ const double t237242 = 0.5; set(c2_97734, NM(45), Value(t237242), SITE(149673)); t237242; });
(void)({ const Value t237243 = c2_97734; ({ const Value t237244[] = {G.cell_4521, Value(0.0), Value(0.0), Value(w_97729), Value(h4_97730), Value(b_97745), Value(((-b_97745) * 0.6)), Value(w_97729), Value(h4_97730)}; invoke(t237243, NM(46), SITE(149674), t237244, uint32_t(9)); }); });
(void)({ const double t237245 = 0.33; set(c2_97734, NM(45), Value(t237245), SITE(149675)); t237245; });
(void)({ const Value t237246 = c2_97734; ({ const Value t237247[] = {G.cell_4521, Value(0.0), Value(0.0), Value(w_97729), Value(h4_97730), Value((-b_97745)), Value((b_97745 * 0.6)), Value(w_97729), Value(h4_97730)}; invoke(t237246, NM(46), SITE(149676), t237247, uint32_t(9)); }); });
(void)({ const double t237248 = 1.0; set(c2_97734, NM(45), Value(t237248), SITE(149677)); t237248; });
}
(void)({ const Value t237249 = TX(1917); set(c2_97734, NM(235), t237249, SITE(149678)); t237249; });
Value G17_97735 = ({ const Value t237250 = c2_97734; ({ const Value t237251[] = {Value(0.0), Value(0.0), Value(w_97729), Value(0.0)}; invoke(t237250, NM(280), SITE(149679), t237251, uint32_t(4)); }); });
(void)({ const Value t237252 = G17_97735; ({ const Value t237253[] = {Value(0.0), TX(1496)}; invoke(t237252, NM(43), SITE(149680), t237253, uint32_t(2)); }); });
(void)({ const Value t237254 = G17_97735; ({ const Value t237255[] = {Value(0.3), TX(13837)}; invoke(t237254, NM(43), SITE(149681), t237255, uint32_t(2)); }); });
(void)({ const Value t237256 = G17_97735; ({ const Value t237257[] = {Value(0.7), TX(13837)}; invoke(t237256, NM(43), SITE(149682), t237257, uint32_t(2)); }); });
(void)({ const Value t237258 = G17_97735; ({ const Value t237259[] = {Value(1.0), TX(1496)}; invoke(t237258, NM(43), SITE(149683), t237259, uint32_t(2)); }); });
(void)({ const Value t237260 = G17_97735; set(c2_97734, NM(25), t237260, SITE(149684)); t237260; });
(void)({ const Value t237261 = c2_97734; ({ const Value t237262[] = {Value(0.0), Value(0.0), Value(w_97729), Value(h4_97730)}; invoke(t237261, NM(44), SITE(149685), t237262, uint32_t(4)); }); });
(void)(G17_97735 = ({ const Value t237263 = c2_97734; ({ const Value t237264[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_97730)}; invoke(t237263, NM(280), SITE(149686), t237264, uint32_t(4)); }); }));
(void)({ const Value t237265 = G17_97735; ({ const Value t237266[] = {Value(0.0), TX(1496)}; invoke(t237265, NM(43), SITE(149687), t237266, uint32_t(2)); }); });
(void)({ const Value t237267 = G17_97735; ({ const Value t237268[] = {Value(0.35), TX(2766)}; invoke(t237267, NM(43), SITE(149688), t237268, uint32_t(2)); }); });
(void)({ const Value t237269 = G17_97735; ({ const Value t237270[] = {Value(0.9), TX(14)}; invoke(t237269, NM(43), SITE(149689), t237270, uint32_t(2)); }); });
(void)({ const Value t237271 = G17_97735; ({ const Value t237272[] = {Value(1.0), TX(1496)}; invoke(t237271, NM(43), SITE(149690), t237272, uint32_t(2)); }); });
(void)({ const Value t237273 = G17_97735; set(c2_97734, NM(25), t237273, SITE(149691)); t237273; });
(void)({ const Value t237274 = c2_97734; ({ const Value t237275[] = {Value(0.0), Value(0.0), Value(w_97729), Value(h4_97730)}; invoke(t237274, NM(44), SITE(149692), t237275, uint32_t(4)); }); });
(void)({ const Value t237276 = x_97702; ({ const Value t237277[] = {G.cell_4521, Value(0.0), Value(0.0), Value(w_97729), Value(h4_97730), Value((((X02_97714 + x02_97731) - num(get(M7_97709, NM(231), SITE(149693)))) / num(D10_97710))), Value((((Y02_97715 + y02_97732) - num(get(M7_97709, NM(196), SITE(149694)))) / num(D10_97710))), Value((w_97729 / num(D10_97710))), Value((h4_97730 / num(D10_97710)))}; invoke(t237276, NM(46), SITE(149695), t237277, uint32_t(9)); }); });
}
}
return undefined;
}
// function 142597
Value w16632(const Call& c) { (void)c;     Value v_97807 = c[0]; 
return Value((num(v_97807) / 100.0));
}
// function 142603
Value w16643(const Call& c) { (void)c;   const Value at15_97816 = c.fn->held_()[0];  Value a2_97824 = c[0]; Value b_97825 = c[1]; 
return Value(({ double t237370 = std::fabs(((num(({ Value t237368 = element(a2_97824, 0.0); add(t237368, element(a2_97824, 2.0)); })) / 2.0) - num(at15_97816))); (t237370 - std::fabs(((num(({ Value t237369 = element(b_97825, 0.0); add(t237369, element(b_97825, 2.0)); })) / 2.0) - num(at15_97816)))); }));
}
// function 143747
Value w16727(const Call& c) { Globals& G = *now_; (void)c;     Value s2_98188 = c[0]; 
(void)({ const double t238479 = (270.0 * G.D6_4525); set(s2_98188, NM(674), Value(t238479), SITE(150542)); t238479; });
return undefined;
}
// warm14 145970
Value w16865(const Call& c) { Globals& G = *now_; (void)c;     Value worker_99387 = c[0]; 
(void)({ const Value t241895 = G.GL2_4350; invoke(t241895, NM(526), SITE(153501), nullptr, uint32_t(0)); });
if (truthy(worker_99387)) {
(void)call(G.warm13_4293, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// esc 146926
Value w16946(const Call& c) { (void)c;     Value s2_99810 = c[0]; 
return ({ const Value t243359 = ({ const Value t243357 = Value(toStr(s2_99810)); ({ const Value t243358[] = {regex(TX(13933), "g"), TX(13934)}; invoke(t243357, NM(1561), SITE(155025), t243358, uint32_t(2)); }); }); ({ const Value t243360[] = {regex(TX(13935), "g"), TX(13936)}; invoke(t243359, NM(1561), SITE(155026), t243360, uint32_t(2)); }); });
}
// save 146998
Value w16981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t243444[] = {G.G16_4652, G.D8_4661}; call(G.write_4655, undefined, t243444, uint32_t(2)); });
}
// function 147287
Value w17018(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_99930 = c.fn->held_()[0]; const Value i_99928 = c.fn->held_()[1];  Value g_99942 = c[0]; 
return ({ Value t243814 = (truthy(get(g_99942, NM(570), SITE(155459))) ? glue({TX(14027), get(g_99942, NM(570), SITE(155458)), TX(14028)}) : TX(2)); add(t243814, ({ const Value t243812 = ({ const Value t243810 = get(g_99942, NM(1417), SITE(155460)); ({ const Value t243811[] = {Value(function(w17019, "", 1, {best2_99930, i_99928, self}, 2))}; invoke(t243810, NM(16), SITE(155461), t243811, uint32_t(1)); }); }); ({ const Value t243813[] = {TX(2)}; invoke(t243812, NM(17), SITE(155462), t243813, uint32_t(1)); }); })); });
}
// function 148526
Value w17147(const Call& c) { (void)c;     Value v_100322 = c[0]; 
(void)({ const Value t245372 = null; set(v_100322, NM(657), t245372, SITE(156986)); t245372; });
return undefined;
}
// function 148756
Value w17174(const Call& c) { (void)c;     Value e_100404 = c[0]; 
return Value(({ double t245656 = ({ double t245655 = ({ Value t245652 = ({ const Value t245648 = e_100404; ({ const Value t245649[] = {TX(1902), TX(1849), TX(56), TX(14121)}; invoke(t245648, NM(53), SITE(157258), t245649, uint32_t(4)); }); }); (num(t245652) * ({ double t245651 = ({ double t245650 = (num(get(e_100404, NM(3739), SITE(157259))) * 1.5); (t245650 + (num(get(e_100404, NM(3740), SITE(157260))) * 2.0)); }); (t245651 + (0.22 * num(get(e_100404, NM(278), SITE(157261))))); })); }); (t245655 * (0.25 + (0.75 * num(({ const Value t245653 = e_100404; ({ const Value t245654[] = {Value(248.0), Value(180.0)}; invoke(t245653, NM(411), SITE(157262), t245654, uint32_t(2)); }); }))))); }); (t245656 * double(less(get(e_100404, NM(197), SITE(157263)), Value(1900.0), 0))); }));
}
// function 148815
Value w17230(const Call& c) { (void)c;     Value e_100460 = c[0]; 
return Value((({ Value t246119 = ({ const Value t246115 = e_100460; ({ const Value t246116[] = {TX(2089), TX(56), TX(14133)}; invoke(t246115, NM(53), SITE(157492), t246116, uint32_t(3)); }); }); (num(t246119) * num(({ const Value t246117 = e_100460; ({ const Value t246118[] = {Value(0.0), Value(5.0)}; invoke(t246117, NM(394), SITE(157493), t246118, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148971
Value w17373(const Call& c) { Globals& G = *now_; (void)c;     Value e_100606 = c[0]; 
return Value(({ Value t247068 = ({ const Value t247066[] = {e_100606}; call(G.eve5_4730, undefined, t247066, uint32_t(1)); }); (num(t247068) * num(({ const Value t247067[] = {e_100606}; call(G.dry5_4728, undefined, t247067, uint32_t(1)); }))); }));
}
// function 149123
Value w17468(const Call& c) { (void)c;     Value e_100706 = c[0]; 
return Value(({ Value t247631 = ({ double t247627 = (0.25 * num(({ const Value t247623 = e_100706; ({ const Value t247624[] = {TX(204), TX(1849), TX(56)}; invoke(t247623, NM(53), SITE(158221), t247624, uint32_t(3)); }); }))); add(Value(t247627), ({ const Value t247625 = e_100706; ({ const Value t247626[] = {Value(1500.0)}; invoke(t247625, NM(212), SITE(158222), t247626, uint32_t(1)); }); })); }); (num(t247631) * ({ double t247630 = ({ double t247628 = (num(get(e_100706, NM(3739), SITE(158223))) * 1.8); (t247628 + (0.35 * num(get(e_100706, NM(278), SITE(158224))))); }); (t247630 + ({ double t247629 = (equal(get(e_100706, NM(78), SITE(158225)), TX(2447)) ? 0.4 : 0.12); (t247629 * num(get(e_100706, NM(341), SITE(158226)))); })); })); }));
}
// function 149774
Value w17611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t249241 = listOf(c[0]); Value k_101066 = element(t249241, 0.0); 
return lengthOf(({ const Value t249242 = self; ({ const Value t249243[] = {k_101066}; invoke(t249242, NM(3767), SITE(159544), t249243, uint32_t(1)); }); }), SITE(159545));
}
// db2 149820
Value w17619(const Call& c) { (void)c;     Value x_101103 = c[0]; 
return Value(Jpow(10.0, (num(x_101103) / 20.0)));
}
// function 150365
Value w17678(const Call& c) { (void)c;   const Value s2_101311 = c.fn->held_()[0]; const Value f3_101312 = c.fn->held_()[1]; const Value g_101313 = c.fn->held_()[2];   
for (Walk t250162(listed({s2_101311, f3_101312, g_101313})); t250162.next();) { Value q2_101316 = t250162.now();
{ try {
(void)({ const Value t250164 = q2_101316; invoke(t250164, NM(3638), SITE(160418), nullptr, uint32_t(0)); });
}
 catch (Thrown& t250163) { (void)t250163; 
} }
}
return undefined;
}
// function 151048
Value w17747(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_101608 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_101606 = c.fn->held_()[1]; const Value m3_101605 = c.fn->held_()[2];  const Value t251163 = c[0]; needObject(t251163); Value k_101614 = get(t251163, NM(158), SITE(161397)); Value style_101615 = get(t251163, NM(22), SITE(161398)); Value line8_101616 = get(t251163, NM(48), SITE(161399)); 
Value q2_101617 = made(SHAPE(2405), {at15_101608->v, k_101614, (truthy(line8_101616) ? get(element(r_101606, k_101614), NM(77), SITE(161400)) : get(element(m3_101605, k_101614), NM(77), SITE(161401))), (truthy(line8_101616) ? element(G.LINES5_4762, k_101614) : element(element(G.SONGS_4761, style_101615), k_101614)), add(add((truthy(line8_101616) ? TX(14229) : TX(14224)), k_101614), TX(14116)), ({ const Value t251164 = style_101615; !t251164.none() ? t251164 : TX(553); })});
(void)(at15_101608->v = ({ Value t251167 = at15_101608->v; add(t251167, ({ Value t251166 = ({ double t251165 = G.GAP3_4763; add(Value(t251165), get(q2_101617, NM(77), SITE(161402))); }); add(t251166, Value((truthy(line8_101616) ? G.LATE4_4766 : 0.0))); })); }));
return q2_101617;
}
// tend 151254
Value w17772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_101695 = c[0]; Value came_101696 = c[1]; 
if (truthy(({ const Value t251401 = want_101695; !truthy(t251401) ? t251401 : get(get(self, NM(194), SITE(161638)), NM(2343), SITE(161639)); }))) {
{
(void)({ const double t251402 = 0.0; set(self, NM(955), Value(t251402), SITE(161640)); t251402; });
if (truthy(({ const Value t251403 = get(self, NM(1622), SITE(161641)); !truthy(t251403) ? t251403 : Value(!truthy(get(self, NM(2393), SITE(161642)))); }))) {
(void)({ const Value t251405 = ({ const Value t251404 = self; invoke(t251404, NM(597), SITE(161643), nullptr, uint32_t(0)); }); ({ const Value t251406[] = {came_101696}; invoke(t251405, NM(1245), SITE(161644), t251406, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2393), SITE(161645)))) {
return undefined;
}
Value t_101697 = ({ const Value t251407 = global(NM(1058), SITE(161646)); invoke(t251407, NM(966), SITE(161647), nullptr, uint32_t(0)); });
(void)({ const Value t251409 = self; Value t251408 = get(t251409, NM(955), SITE(161648)); if (!truthy(t251408)) { t251408 = t_101697; set(t251409, NM(955), t251408, SITE(161649)); } t251408; });
if (((num(t_101697) - num(get(self, NM(955), SITE(161650)))) > 60000.0)) {
(void)({ const Value t251410 = self; invoke(t251410, NM(940), SITE(161651), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151489
Value w17836(const Call& c) { (void)c;     Value c2_101876 = c[0]; 
return Value(!equal(Value(kindOf(c2_101876)), TX(1805)));
}
// function 151589
Value w17871(const Call& c) { (void)c;     Value x_101964 = c[0]; 
return (equal(Value(kindOf(x_101964)), TX(1805)) ? x_101964 : ({ Obj* t252160 = object(2); copyInto(t252160, x_101964); t252160->put(NM(2386), Value(0.63)); Value{t252160}; }));
}
// function 152943
Value w17961(const Call& c) { (void)c;     Value v_102492 = c[0]; 
return ({ const Value t253934 = ({ const Value t253932 = Value(num(v_102492)); ({ const Value t253933[] = {Value(16.0)}; invoke(t253932, NM(1014), SITE(163695), t253933, uint32_t(1)); }); }); ({ const Value t253935[] = {Value(2.0), TX(10)}; invoke(t253934, NM(1015), SITE(163696), t253935, uint32_t(2)); }); });
}
// list 152972
Value w17972(const Call& c) { (void)c;   const Value w_102498 = c.fn->held_()[0];  Value p_102505 = c[0]; Value q2_102506 = c[1]; Value kind3_102507 = c[2]; 
return (truthy(({ const Value t253974 = kind3_102507; !truthy(t253974) ? t253974 : Value(!equal(kind3_102507, TX(194))); })) ? Value(array()) : ({ const Value t253972 = w_102498; ({ const Value t253973[] = {p_102505, q2_102506, TX(194)}; invoke(t253972, NM(74), SITE(163728), t253973, uint32_t(3)); }); }));
}
// word 153693
Value w18068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103124 = get(self, NM(145), SITE(164784));
if (truthy(({ const bool t255234 = !truthy(h4_103124); t255234 ? Value(t255234) : get(self, NM(365), SITE(164785)); }))) {
return null;
}
return (less(get(h4_103124, NM(2970), SITE(164791)), Value(0.15), 1) ? TX(14317) : (less(get(h4_103124, NM(2943), SITE(164790)), Value(0.1), 1) ? TX(14318) : (less(get(h4_103124, NM(508), SITE(164789)), Value(0.3), 1) ? TX(14319) : (less(get(h4_103124, NM(1208), SITE(164788)), Value(0.1), 1) ? TX(14320) : (less(get(h4_103124, NM(1281), SITE(164787)), Value(0.02), 1) ? TX(7022) : (less(get(h4_103124, NM(288), SITE(164786)), Value((-4.0)), 0) ? TX(14321) : TX(14322)))))));
}
// clamp26 154228
Value w18104(const Call& c) { (void)c;     Value x_103319 = c[0]; Value t255901 = c[1]; if (t255901.undef()) t255901 = Value(0.0); Value a2_103320 = t255901; Value t255902 = c[2]; if (t255902.undef()) t255902 = Value(1.0); Value b_103321 = t255902; 
return (less(x_103319, a2_103320, 0) ? a2_103320 : (less(x_103319, b_103321, 1) ? b_103321 : x_103319));
}
// car 155047
Value w18189(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_103611 = c.fn->held_()[0]; const Value w_103609 = c.fn->held_()[1]; const double H6_103619 = num(c.fn->held_()[2]);  Value c2_103678 = c[0]; Value px3_103679 = c[1]; Value py2_103680 = c[2]; Value k_103681 = c[3]; Value pitch_103682 = c[4]; Value now4_103683 = c[5]; 
double half5_103684 = (({ Value t257455 = get(element(G.ART_1499, i_103611), NM(561), SITE(167477)); (num(t257455) - num(get(element(G.ART_1499, i_103611), NM(563), SITE(167478)))); }) / 2.0); Value sc_103685 = get(self, NM(2052), SITE(167479));
(void)({ const Value t257456 = c2_103678; invoke(t257456, NM(31), SITE(167480), nullptr, uint32_t(0)); });
(void)({ const Value t257457 = c2_103678; ({ const Value t257458[] = {px3_103679, py2_103680}; invoke(t257457, NM(195), SITE(167481), t257458, uint32_t(2)); }); });
(void)({ const Value t257459 = c2_103678; ({ const Value t257460[] = {Value((-num(pitch_103682)))}; invoke(t257459, NM(583), SITE(167482), t257460, uint32_t(1)); }); });
(void)({ const Value t257461 = c2_103678; ({ const Value t257462[] = {Value((-num(px3_103679))), Value((-num(py2_103680)))}; invoke(t257461, NM(195), SITE(167483), t257462, uint32_t(2)); }); });
Value o2_103686 = made(SHAPE(2289), {Value(function(w18190, "X", 1, {px3_103679, Value(half5_103684), k_103681, self}, 2)), py2_103680, k_103681, w_103609, Value(H6_103619)});
Value mo_103687 = get(self, NM(1362), SITE(167484)); Value A3_103688 = element(G.ART_1499, i_103611);
if (truthy(get(mo_103687, NM(126), SITE(167485)))) {
(void)({ const Value t257463 = mo_103687; ({ const Value t257464[] = {c2_103678, px3_103679, py2_103680, k_103681, lengthOf(A3_103688, SITE(167486)), ({ const Value t257465 = self; invoke(t257465, NM(274), SITE(167487), nullptr, uint32_t(0)); })}; invoke(t257463, NM(563), SITE(167488), t257464, uint32_t(6)); }); });
}
(void)({ Value t257467 = get(sc_103685, NM(2463), SITE(167490)); ({ const bool t257466 = !truthy(get(self, NM(3906), SITE(167489))); set(t257467, NM(1131), Value(t257466), SITE(167491)); t257466; }); });
(void)({ const Value t257468 = sc_103685; ({ const Value t257469[] = {c2_103678, o2_103686}; invoke(t257468, NM(571), SITE(167492), t257469, uint32_t(2)); }); });
(void)({ const Value t257470 = sc_103685; ({ const Value t257471[] = {c2_103678, o2_103686, made(SHAPE(2494), {({ const Value t257472 = self; invoke(t257472, NM(274), SITE(167493), nullptr, uint32_t(0)); }), Value(less(({ Value t257474; t257474 = ({ const Value t257475 = get(self, NM(273), SITE(167494)); if (t257475.none()) goto L257473; get(t257475, NM(564), SITE(167495)); }); L257473: t257474; }), Value(0.05), 1)), ({ const Value t257476 = get(now4_103683, NM(254), SITE(167496)); truthy(t257476) ? t257476 : get(G.C_30, NM(37), SITE(167497)); }), get(now4_103683, NM(299), SITE(167498)), get(now4_103683, NM(219), SITE(167499)), get(mo_103687, NM(1156), SITE(167500)), get(mo_103687, NM(476), SITE(167501))})}; invoke(t257470, NM(957), SITE(167502), t257471, uint32_t(3)); }); });
if (truthy(({ const Value t257477 = get(mo_103687, NM(126), SITE(167503)); !truthy(t257477) ? t257477 : get(self, NM(471), SITE(167504)); }))) {
(void)({ const Value t257478 = mo_103687; ({ const Value t257479[] = {c2_103678, px3_103679, py2_103680, k_103681, lengthOf(A3_103688, SITE(167505)), get(A3_103688, NM(40), SITE(167506)), get(self, NM(1806), SITE(167507))}; invoke(t257478, NM(3909), SITE(167508), t257479, uint32_t(7)); }); });
}
(void)({ const Value t257480 = sc_103685; ({ const Value t257481[] = {c2_103678, o2_103686}; invoke(t257480, NM(376), SITE(167509), t257481, uint32_t(2)); }); });
(void)({ const Value t257482 = c2_103678; invoke(t257482, NM(38), SITE(167510), nullptr, uint32_t(0)); });
return undefined;
}
// find 156263
Value w18316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_104225 = null;
for (Walk t258668(({ const Value t258669 = self; invoke(t258669, NM(191), SITE(168507), nullptr, uint32_t(0)); })); t258668.next();) { Value p_104226 = t258668.now();
if (truthy(({ const Value t258674 = ({ const Value t258671 = ({ const Value t258670 = p_104226; !truthy(t258670) ? t258670 : Value(!equal(get(p_104226, NM(3933), SITE(168508)), Value(false))); }); !truthy(t258671) ? t258671 : Value(less(lengthOf(get(p_104226, NM(2510), SITE(168509)), SITE(168510)), Value(6.0), 3)); }); !truthy(t258674) ? t258674 : Value((!truthy(best2_104225) || (({ Value t258672 = get(p_104226, NM(3934), SITE(168511)); less(t258672, get(best2_104225, NM(3934), SITE(168512)), 1); }) && (std::fabs(({ Value t258673 = get(p_104226, NM(3934), SITE(168513)); (num(t258673) - num(get(best2_104225, NM(3934), SITE(168514)))); })) > 4000.0)))); }))) {
(void)(best2_104225 = p_104226);
}
}
return best2_104225;
}
// tease 157366
Value w18416(const Call& c) { (void)c;      
return TX(14729);
}
// ask 157373
Value w18418(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(142), TX(14734), TX(14735)}), listed({TX(14479), TX(14736), TX(14737)})})});
}
// ask 157567
Value w18476(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2498), TX(15004), TX(15005)}), listed({TX(15006), TX(15007), TX(15008)})})});
}
// log 157594
Value w18487(const Call& c) { (void)c;      
return TX(15034);
}
// function 158833
Value w18770(const Call& c) { (void)c;   const Value car3_104862 = c.fn->held_()[0];  Value l_104863 = c[0]; 
return Value(({ Value t259687 = ({ const Value t259686 = get(car3_104862, NM(2036), SITE(169505)); truthy(t259686) ? t259686 : Value(0.0); }); less(t259687, get(l_104863, NM(53), SITE(169506)), 3); }));
}
// function 159280
Value w18877(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104986 = c.fn->held_()[0];  Value c2_104987 = c[0]; 
return ({ const Value t259923 = ({ const Value t259922[] = {s2_104986, c2_104987}; call(G.fit_5120, undefined, t259922, uint32_t(2)); }); !truthy(t259923) ? t259923 : Value(!truthy(get(c2_104987, NM(1984), SITE(169692)))); });
}
// function 159284
Value w18891(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104992 = c.fn->held_()[0];  Value c2_104993 = c[0]; 
return ({ const Value t259936 = ({ const Value t259933[] = {s2_104992, c2_104993}; call(G.fit_5120, undefined, t259933, uint32_t(2)); }); !truthy(t259936) ? t259936 : ({ const Value t259934 = get(c2_104993, NM(1976), SITE(169710)); ({ const Value t259935[] = {Value(function(w18892, "", 1, {}, 2))}; invoke(t259934, NM(55), SITE(169711), t259935, uint32_t(1)); }); }); });
}
// text 159284
Value w18894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104995 = c[0]; 
return glue({TX(15622), ({ const Value t259937[] = {get(({ const Value t259938 = get(s2_104995, NM(1417), SITE(169713)); ({ const Value t259939[] = {Value(function(w18895, "", 1, {s2_104995}, 2))}; invoke(t259938, NM(370), SITE(169714), t259939, uint32_t(1)); }); }), NM(135), SITE(169715))}; call(G.ours2_4961, undefined, t259937, uint32_t(1)); }), TX(15623)});
}
// function 159477
Value w18935(const Call& c) { (void)c;   const Value id_105061 = c.fn->held_()[0];  Value x_105064 = c[0]; 
return Value(({ Value t260133 = get(x_105064, NM(49), SITE(169871)); equal(t260133, Value(num(id_105061))); }));
}
// spray 159494
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105070 = c[0]; Value id_105071 = c[1]; Value v_105072 = c[2]; 
(void)({ const Value t260134[] = {s2_105070}; call(G.free2_5129, undefined, t260134, uint32_t(1)); });
Value c2_105073 = ({ const Value t260135[] = {s2_105070, id_105071}; call(G.own8_5056, undefined, t260135, uint32_t(2)); });
(void)({ const Value t260136[] = {({ const Value t260140 = ({ const Value t260137 = c2_105073; !truthy(t260137) ? t260137 : Value(!truthy(get(c2_105073, NM(1979), SITE(169874)))); }); !truthy(t260140) ? t260140 : Value(({ Value t260139 = get(c2_105073, NM(951), SITE(169875)); less(t260139, ({ const Value t260138[] = {s2_105070}; call(G.stamp2_5055, undefined, t260138, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5128, undefined, t260136, uint32_t(2)); });
(void)({ const Value t260141[] = {(equal(Value(kindOf(v_105072)), TX(1805)) ? element(({ Value t260142 = G.PAINTS_1441; element(t260142, get(c2_105073, NM(135), SITE(169876))); }), v_105072) : (truthy(({ const Value t260148 = v_105072; ({ const Value t260149[] = {TX(4503)}; invoke(t260148, NM(369), SITE(169879), t260149, uint32_t(1)); }); })) ? ({ Value t260145 = G.WILD3_1444; element(t260145, ({ const Value t260143 = v_105072; ({ const Value t260144[] = {Value(2.0)}; invoke(t260143, NM(226), SITE(169877), t260144, uint32_t(1)); }); })); }) : ({ const Value t260146 = G.PLAIN3_1446; ({ const Value t260147[] = {Value(function(w18940, "", 1, {v_105072}, 2))}; invoke(t260146, NM(55), SITE(169878), t260147, uint32_t(1)); }); }))), TX(15649)}; call(G.need2_5128, undefined, t260141, uint32_t(2)); });
(void)({ const Value t260150[] = {Value(!equal(v_105072, ({ const Value t260151[] = {c2_105073}; call(G.coatOf_5031, undefined, t260151, uint32_t(1)); }))), TX(15650)}; call(G.need2_5128, undefined, t260150, uint32_t(2)); });
Value p_105074 = ({ const Value t260152[] = {get(c2_105073, NM(135), SITE(169880)), v_105072}; call(G.sprayPrice_5032, undefined, t260152, uint32_t(2)); }); Value n3_105075 = get(({ const Value t260153[] = {get(c2_105073, NM(135), SITE(169881)), v_105072}; call(G.paintOf2_1447, undefined, t260153, uint32_t(2)); }), NM(140), SITE(169882));
(void)({ const Value t260154[] = {s2_105070, p_105074}; call(G.cash_5131, undefined, t260154, uint32_t(2)); });
(void)f5281(s2_105070, Value((-num(p_105074))), TX(133));
(void)({ const Value t260155 = v_105072; set(c2_105073, NM(1049), t260155, SITE(169883)); t260155; });
(void)({ const Value t260156[] = {s2_105070, TX(15651), get(c2_105073, NM(135), SITE(169884)), n3_105075, listed({TX(133), TX(3015)}), Value(6.0), Value(false)}; call(G.show3_5125, undefined, t260156, uint32_t(7)); });
(void)({ const Value t260157[] = {s2_105070, (truthy(({ const bool t260164 = equal(Value(kindOf(v_105072)), TX(104)); !t260164 ? Value(t260164) : ({ const Value t260162 = v_105072; ({ const Value t260163[] = {TX(4503)}; invoke(t260162, NM(369), SITE(169888), t260163, uint32_t(1)); }); }); })) ? glue({({ const Value t260158[] = {get(c2_105073, NM(135), SITE(169885))}; call(G.The_4963, undefined, t260158, uint32_t(1)); }), TX(15652), n3_105075, TX(15653)}) : glue({({ const Value t260159[] = {get(c2_105073, NM(135), SITE(169886))}; call(G.The_4963, undefined, t260159, uint32_t(1)); }), TX(15654), ({ const Value t260160 = n3_105075; invoke(t260160, NM(2043), SITE(169887), nullptr, uint32_t(0)); }), TX(15655), ({ const Value t260161[] = {p_105074}; call(G.money_4941, undefined, t260161, uint32_t(1)); }), TX(15656)}))}; call(G.note_5018, undefined, t260157, uint32_t(2)); });
return undefined;
}
// advertise 159547
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105094 = c[0]; Value id_105095 = c[1]; 
(void)({ const Value t260240[] = {s2_105094}; call(G.free2_5129, undefined, t260240, uint32_t(1)); });
Value c2_105096 = ({ const Value t260241[] = {s2_105094, id_105095}; call(G.own8_5056, undefined, t260241, uint32_t(2)); });
(void)({ const Value t260242[] = {Value(!truthy(({ Value t260244; t260244 = ({ const Value t260245 = c2_105096; if (t260245.none()) goto L260243; get(t260245, NM(1993), SITE(169938)); }); L260243: t260244; }))), TX(15667)}; call(G.need2_5128, undefined, t260242, uint32_t(2)); });
(void)({ const Value t260246[] = {({ const Value t260251 = ({ const Value t260250 = ({ const Value t260247 = c2_105096; !truthy(t260247) ? t260247 : Value(!truthy(get(c2_105096, NM(1979), SITE(169939)))); }); !truthy(t260250) ? t260250 : Value(({ Value t260249 = get(c2_105096, NM(951), SITE(169940)); less(t260249, ({ const Value t260248[] = {s2_105094}; call(G.stamp2_5055, undefined, t260248, uint32_t(1)); }), 2); })); }); !truthy(t260251) ? t260251 : Value(!truthy(get(c2_105096, NM(2022), SITE(169941)))); }), TX(15673)}; call(G.need2_5128, undefined, t260246, uint32_t(2)); });
(void)({ const Value t260252[] = {Value(!truthy(get(c2_105096, NM(2150), SITE(169942)))), ({ const Value t260253[] = {c2_105096}; call(G.NOTYOURS_5177, undefined, t260253, uint32_t(1)); })}; call(G.need2_5128, undefined, t260252, uint32_t(2)); });
(void)({ const Value t260254[] = {s2_105094, Value(40.0)}; call(G.cash_5131, undefined, t260254, uint32_t(2)); });
(void)f5281(s2_105094, Value((-40.0)), TX(3291));
(void)({ const Value t260256 = add(({ const Value t260255[] = {s2_105094}; call(G.stamp2_5055, undefined, t260255, uint32_t(1)); }), Value(1.0)); set(c2_105096, NM(2022), t260256, SITE(169943)); t260256; });
return undefined;
}
// nosponsor 159841
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105205 = c[0]; 
(void)({ const Value t260709[] = {s2_105205}; call(G.free2_5129, undefined, t260709, uint32_t(1)); });
(void)({ const Value t260710 = Value(array()); set(s2_105205, NM(1991), t260710, SITE(170249)); t260710; });
return undefined;
}
// function 159889
Value w18981(const Call& c) { (void)c;     Value l_105222 = c[0]; 
return Value(equal(get(l_105222, NM(232), SITE(170462)), Value(2.0)));
}
// trial 160110
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105269 = c[0]; 
Value e_105270 = get(s2_105269, NM(2098), SITE(170546));
(void)({ const Value t261070[] = {({ const Value t261072 = ({ const Value t261071 = e_105270; !truthy(t261071) ? t261071 : Value(equal(get(e_105270, NM(1807), SITE(170547)), TX(3360))); }); !truthy(t261072) ? t261072 : Value(less(get(e_105270, NM(2154), SITE(170548)), Value(0.0), 1)); }), TX(15826)}; call(G.need2_5128, undefined, t261070, uint32_t(2)); });
(void)({ const Value t261073 = TX(3382); set(e_105270, NM(1047), t261073, SITE(170549)); t261073; });
(void)({ const Value t261074 = TX(553); set(e_105270, NM(1807), t261074, SITE(170550)); t261074; });
return undefined;
}
// function 161353
Value w19099(const Call& c) { (void)c;   const Value s2_105469 = c.fn->held_()[0]; const Value x_105477 = c.fn->held_()[1];  Value r_105478 = c[0]; 
Value m3_105479 = f5386(s2_105469, get(x_105477, NM(158), SITE(171085)), r_105478);
return Value((!truthy(get(m3_105479, NM(879), SITE(171086))) || !truthy(({ const Value t261606 = regex(TX(15936), ""); ({ const Value t261607[] = {get(m3_105479, NM(879), SITE(171087))}; invoke(t261606, NM(225), SITE(171088), t261607, uint32_t(1)); }); }))));
}
// css9 162125
Value w19316(const Call& c) { (void)c;     Value c2_105935 = c[0]; Value t263422 = c[1]; if (t263422.undef()) t263422 = Value(1.0); Value a2_105936 = t263422; 
return glue({TX(89), element(c2_105935, 0.0), TX(1), element(c2_105935, 1.0), TX(1), element(c2_105935, 2.0), TX(1), a2_105936, TX(21)});
}
// function 162525
Value w19344(const Call& c) { (void)c;   const Value c2_105984 = c.fn->held_()[0];  Value p_105985 = c[0]; 
double u_105986 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_105984, NM(147), SITE(173201))) / 17.0)) * 1.9))));
(void)({ const Value t263529 = p_105985; ({ const Value t263530[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_105984, NM(77), SITE(173202)), NM(2388), SITE(173203)), Value(false)) ? TX(16406) : TX(7147)), Value(0.0)}; invoke(t263529, NM(152), SITE(173204), t263530, uint32_t(6)); }); });
(void)({ const Value t263531 = p_105985; ({ const Value t263532[] = {listed({listed({Value((0.18 + (0.06 * u_105986))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_105986))), Value(0.143)})}), TX(1679), Value(0.006)}; invoke(t263531, NM(198), SITE(173205), t263532, uint32_t(3)); }); });
if (!equal(get(get(c2_105984, NM(77), SITE(173206)), NM(2388), SITE(173207)), Value(false))) {
{
double f3_105987 = Jmod((num(get(c2_105984, NM(147), SITE(173208))) * 0.8), 1.0);
(void)({ const Value t263533 = p_105985; ({ const Value t263534[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_105987 * 0.1))), Value(1.9), Value(2.7), glue({TX(16407), Value((0.5 * (1.0 - f3_105987))), TX(21)}), Value(0.008)}; invoke(t263533, NM(190), SITE(173209), t263534, uint32_t(7)); }); });
}
}
return undefined;
}
// go 163128
Value w19430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106241 = c[0]; Value t264164 = c[1]; if (t264164.undef()) t264164 = Value(1.15); Value v_106242 = t264164; Value t264165 = c[2]; if (t264165.undef()) t264165 = Value(object()); Value o_106243 = t264165; 
if ((std::fabs((num(x_106241) - num(get(self, NM(7), SITE(173836))))) > 0.03)) {
{
(void)({ const Value t264166 = get(self, NM(158), SITE(173837)); ({ const Value t264167[] = {listed({get(self, NM(147), SITE(173838)), get(self, NM(7), SITE(173839)), TX(65), o_106243})}; invoke(t264166, NM(2), SITE(173840), t264167, uint32_t(1)); }); });
(void)({ const Value t264168 = self; const Value t264170 = get(t264168, NM(147), SITE(173841)); const Value t264171 = add(t264170, Value((std::fabs((num(x_106241) - num(get(self, NM(7), SITE(173842))))) / num(v_106242)))); set(t264168, NM(147), t264171, SITE(173843)); t264171; });
(void)({ const Value t264172 = (truthy(get(o_106243, NM(562), SITE(173846))) ? get(self, NM(139), SITE(173844)) : Value(Jsign((num(x_106241) - num(get(self, NM(7), SITE(173845))))))); set(self, NM(139), t264172, SITE(173847)); t264172; });
(void)({ const Value t264173 = x_106241; set(self, NM(7), t264173, SITE(173848)); t264173; });
}
}
return self;
}
// function 163968
Value w19544(const Call& c) { (void)c;   const Value c2_106463 = c.fn->held_()[0];  Value p_106465 = c[0]; 
(void)({ const Value t264767 = p_106465; ({ const Value t264768[] = {Value(0.02), Value(0.0), Value(function(w19545, "", 1, {}, 2))}; invoke(t264767, NM(447), SITE(174221), t264768, uint32_t(3)); }); });
{ double n3_106467 = 0.0;
for (; (n3_106467 < 3.0); (n3_106467 = (n3_106467 + 1.0))) {
{
Value f3_106468 = ({ Value t264770 = get(c2_106463, NM(147), SITE(174222)); f60(t264770, 0.3, n3_106467, Value(3.0), undefined); });
(void)({ const Value t264771 = p_106465; ({ const Value t264772[] = {Value((0.02 + (0.02 * std::sin(({ double t264773 = (num(get(c2_106463, NM(147), SITE(174223))) * 1.6); (t264773 + (n3_106467 * 2.0)); }))))), Value((0.11 + (num(f3_106468) * 0.3))), Value((0.025 + (num(f3_106468) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_106468) * M_PI))))}; invoke(t264771, NM(329), SITE(174224), t264772, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164272
Value w19599(const Call& c) { (void)c;     Value p2_106627 = c[0]; 
(void)({ const Value t265109 = p2_106627; ({ const Value t265110[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4269)}; invoke(t265109, NM(152), SITE(174497), t265110, uint32_t(5)); }); });
(void)({ const Value t265111 = p2_106627; ({ const Value t265112[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16456), Value(0.014)}; invoke(t265111, NM(190), SITE(174498), t265112, uint32_t(7)); }); });
(void)({ const Value t265113 = p2_106627; ({ const Value t265114[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16456)}; invoke(t265113, NM(152), SITE(174499), t265114, uint32_t(5)); }); });
return undefined;
}
// function 165079
Value w19738(const Call& c) { (void)c;   const Value p_106858 = c.fn->held_()[0];  const Value t265792 = listOf(c[0]); Value a2_106860 = element(t265792, 0.0); Value c2_106861 = element(t265792, 1.0); Value q2_106862 = element(t265792, 2.0); Value n3_106863 = c[1]; 
(void)({ const Value t265793 = p_106858; ({ const Value t265794[] = {a2_106860, Value(0.0), Value(0.18), Value(0.19), TX(5576), Value(1.0), Value(0.01)}; invoke(t265793, NM(152), SITE(175035), t265794, uint32_t(7)); }); });
(void)({ const Value t265795 = p_106858; ({ const Value t265796[] = {a2_106860, Value(0.05), Value(0.18), Value(0.09), c2_106861, Value(0.0)}; invoke(t265795, NM(152), SITE(175036), t265796, uint32_t(6)); }); });
(void)({ const Value t265797 = p_106858; ({ const Value t265798[] = {q2_106862, add(a2_106860, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_106863, Value(1.0)) ? TX(4174) : TX(4219))}; invoke(t265797, NM(147), SITE(175037), t265798, uint32_t(5)); }); });
(void)({ const Value t265799 = p_106858; ({ const Value t265800[] = {listed({listed({add(a2_106860, Value(0.02)), Value(0.19)}), listed({add(a2_106860, Value(0.03)), Value(0.15)})}), c2_106861, Value(0.012)}; invoke(t265799, NM(198), SITE(175038), t265800, uint32_t(3)); }); });
return undefined;
}
// function 166128
Value w19878(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_107178 = truthy(c.fn->held_()[0]); const Value shop2_107166 = c.fn->held_()[1];  Value p3_107206 = c[0]; 
(void)({ const Value t266864 = p3_107206; ({ const Value t266865[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t266864, NM(330), SITE(175744), t266865, uint32_t(3)); }); });
(void)({ const Value t266866 = p3_107206; ({ const Value t266867[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16781), G.INK14_5424, Value(0.03)}; invoke(t266866, NM(152), SITE(175745), t266867, uint32_t(7)); }); });
(void)({ const Value t266868 = p3_107206; ({ const Value t266869[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4145), Value(0.0)}; invoke(t266868, NM(152), SITE(175746), t266869, uint32_t(6)); }); });
(void)({ const Value t266870 = p3_107206; ({ const Value t266871[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1687), Value(0.0)}; invoke(t266870, NM(152), SITE(175747), t266871, uint32_t(6)); }); });
(void)({ const Value t266872 = p3_107206; ({ const Value t266873[] = {TX(8569), Value(0.5), Value(0.4), Value(0.13), TX(1681), TX(11), Value(600.0)}; invoke(t266872, NM(147), SITE(175748), t266873, uint32_t(7)); }); });
(void)({ const Value t266874 = p3_107206; ({ const Value t266875[] = {TX(16782), Value(0.5), Value(0.3), Value(0.055), TX(3866)}; invoke(t266874, NM(147), SITE(175749), t266875, uint32_t(5)); }); });
(void)({ const Value t266876 = p3_107206; ({ const Value t266877[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16783), G.INK14_5424, Value(0.004)}; invoke(t266876, NM(152), SITE(175750), t266877, uint32_t(7)); }); });
(void)({ const Value t266878 = p3_107206; ({ const Value t266879[] = {Value(0.3), Value(0.855), Value(function(w19879, "", 1, {}, 2))}; invoke(t266878, NM(447), SITE(175751), t266879, uint32_t(3)); }); });
if (truck3_107178) {
{
(void)({ const Value t266880 = p3_107206; ({ const Value t266881[] = {TX(16784), TX(16785)}; invoke(t266880, NM(232), SITE(175752), t266881, uint32_t(2)); }); });
(void)({ const Value t266882 = p3_107206; ({ const Value t266883[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4111), Value(0.02)}; invoke(t266882, NM(198), SITE(175753), t266883, uint32_t(3)); }); });
(void)({ const Value t266884 = p3_107206; ({ const Value t266885[] = {TX(16786), TX(4496), Value(0.0)}; invoke(t266884, NM(232), SITE(175754), t266885, uint32_t(3)); }); });
}
} else {
(void)({ const Value t266886 = p3_107206; ({ const Value t266887[] = {Value(0.82), Value(0.82), Value(function(w19880, "", 1, {}, 2))}; invoke(t266886, NM(447), SITE(175755), t266887, uint32_t(3)); }); });
}
(void)({ const Value t266888 = p3_107206; ({ const Value t266889[] = {({ const Value t266891 = ({ Value t266890 = made(SHAPE(2669), {TX(16787), TX(16788), TX(16789)}); element(t266890, get(get(shop2_107166, NM(581), SITE(175756)), NM(1993), SITE(175757))); }); truthy(t266891) ? t266891 : TX(16790); }), Value(0.27), Value(0.828), Value(0.026), TX(16791)}; invoke(t266888, NM(147), SITE(175758), t266889, uint32_t(5)); }); });
return undefined;
}
// truth 166463
Value w19952(const Call& c) { Globals& G = *now_; (void)c;     Value d_107417 = c[0]; 
return made(SHAPE(2672), {TX(16850), listed({({ Obj* t267409 = object(6); copyInto(t267409, d_107417); t267409->put(NM(435), TX(2243)); t267409->put(NM(956), TX(3379)); t267409->put(NM(127), Value(18.2)); t267409->put(NM(508), Value(0.0)); t267409->put(NM(919), Value(function(w19953, "play", 1, {d_107417}, 2))); Value{t267409}; }), ({ Value t267414 = made(SHAPE(934), {({ Obj* t267410 = object(6); copyInto(t267410, d_107417); t267410->put(NM(435), TX(16807)); t267410->put(NM(135), Value(5.0)); t267410->put(NM(1049), Value(1.0)); t267410->put(NM(127), Value(15.0)); t267410->put(NM(919), G.corner3_7301); Value{t267410}; }), ({ Obj* t267411 = object(5); copyInto(t267411, d_107417); t267411->put(NM(435), TX(16821)); t267411->put(NM(135), Value(19.0)); t267411->put(NM(127), Value(2.0)); t267411->put(NM(919), G.ditched_7304); Value{t267411}; }), ({ Obj* t267412 = object(5); copyInto(t267412, d_107417); t267412->put(NM(435), TX(3378)); t267412->put(NM(135), Value(19.0)); t267412->put(NM(127), Value(15.0)); t267412->put(NM(919), G.landed_7302); Value{t267412}; }), ({ Obj* t267413 = object(6); copyInto(t267413, d_107417); t267413->put(NM(435), TX(7296)); t267413->put(NM(135), Value(1.0)); t267413->put(NM(1049), Value(0.0)); t267413->put(NM(127), Value(20.0)); t267413->put(NM(919), G.caught_7303); Value{t267413}; })}); element(t267414, get(d_107417, NM(158), SITE(176070))); }), ({ Obj* t267415 = object(6); copyInto(t267415, d_107417); t267415->put(NM(435), TX(2243)); t267415->put(NM(956), TX(3379)); t267415->put(NM(127), Value(18.3)); t267415->put(NM(508), Value(0.0)); t267415->put(NM(919), Value(function(w19954, "play", 1, {d_107417}, 2))); Value{t267415}; })})});
}
// function 168136
Value w20085(const Call& c) { (void)c;   const Value P15_107765 = c.fn->held_()[0];  Value __107777 = c[0]; Value i_107778 = c[1]; 
return listed({({ Value t268081 = add(get(P15_107765, NM(12), SITE(176573)), Value(0.1)); add(t268081, Value((num(i_107778) * 0.42))); }), Value(1.0), Value(double(i32(num(i_107778)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_107778))))});
}
// at 168179
Value w20098(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_107815 = c.fn->held_()[0]; const Value h4_107813 = c.fn->held_()[1]; const Value k_107812 = c.fn->held_()[2]; const double a2_107811 = num(c.fn->held_()[3]);  Value t_107816 = c[0]; 
Value f3_107817 = ({ const Value t268185[] = {Value(((num(t_107816) - num(t0_107815)) / 0.34))}; call(G.clamp43_5506, undefined, t268185, uint32_t(1)); }); double b_107818 = (less(t_107816, add(t0_107815, Value(0.34)), 1) ? ({ double t268186 = (std::fabs(std::sin((((num(t_107816) - num(t0_107815)) - 0.34) * 11.0))) * 0.16); (t268186 * std::exp(((-((num(t_107816) - num(t0_107815)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2660), {({ const Value t268187 = h4_107813; ({ const Value t268188[] = {t_107816}; invoke(t268187, NM(53), SITE(176650), t268188, uint32_t(1)); }); }), listed({({ const Value t268189 = k_107812; ({ const Value t268190[] = {t_107816}; invoke(t268189, NM(53), SITE(176651), t268190, uint32_t(1)); }); })}), (truthy(({ const Value t268191[] = {t_107816, t0_107815, add(t0_107815, Value(2.0))}; call(G.on9_5511, undefined, t268191, uint32_t(3)); })) ? listed({Value(function(w20099, "", 1, {Value(a2_107811), f3_107817, Value(b_107818)}, 2))}) : Value(array()))});
}
// say 168494
Value w20174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107977 = c[0]; Value t268601 = c[1]; if (t268601.undef()) t268601 = Value(object()); const Value t268602 = t268601; needObject(t268602); Value t268603 = get(t268602, NM(435), SITE(176997)); if (t268603.undef()) t268603 = TX(2929); Value room8_107978 = t268603; Value t268604 = get(t268602, NM(657), SITE(176998)); if (t268604.undef()) t268604 = Value(1.0); Value gain2_107979 = t268604; Value t268605 = get(t268602, NM(770), SITE(176999)); if (t268605.undef()) t268605 = Value(0.0); Value pan3_107980 = t268605; Value t268606 = get(t268602, NM(571), SITE(177000)); if (t268606.undef()) t268606 = Value(0.0); Value behind6_107981 = t268606; Value as_107982 = get(t268602, NM(2230), SITE(177001)); Value t268607 = get(t268602, NM(881), SITE(177002)); if (t268607.undef()) t268607 = Value(0.0); Value wait_107983 = t268607; 
Value x_107984 = get(self, NM(2055), SITE(177003)); Value k_107985 = ({ const Value t268608 = self; ({ const Value t268609[] = {id_107977, as_107982}; invoke(t268608, NM(4051), SITE(177004), t268609, uint32_t(2)); }); }); Value g_107986 = ({ const Value t268610 = self; invoke(t268610, NM(657), SITE(177005), nullptr, uint32_t(0)); });
(void)({ const Value t268611 = null; set(self, NM(1668), t268611, SITE(177006)); t268611; });
if (truthy(({ const Value t268629 = ({ const Value t268617 = ({ const Value t268616 = ({ const Value t268615 = ({ const Value t268612 = x_107984; !truthy(t268612) ? t268612 : g_107986; }); !truthy(t268615) ? t268615 : Value(!truthy(({ const Value t268613 = self; ({ const Value t268614[] = {k_107985}; invoke(t268613, NM(57), SITE(177007), t268614, uint32_t(1)); }); }))); }); !truthy(t268616) ? t268616 : get(self, NM(2750), SITE(177008)); }); !truthy(t268617) ? t268617 : Value(!truthy(get(self, NM(16), SITE(177009)))); }); truthy(t268629) ? t268629 : ({ const Value t268628 = ({ const Value t268625 = ({ const Value t268622 = ({ const Value t268621 = ({ Value t268619; t268619 = element(({ const Value t268620 = get(self, NM(16), SITE(177010)); if (t268620.none()) goto L268618; get(t268620, NM(3653), SITE(177011)); }), k_107985); L268618: t268619; }); !truthy(t268621) ? t268621 : x_107984; }); !truthy(t268622) ? t268622 : g_107986; }); !truthy(t268625) ? t268625 : Value(!truthy(({ const Value t268623 = self; ({ const Value t268624[] = {k_107985}; invoke(t268623, NM(57), SITE(177012), t268624, uint32_t(1)); }); }))); }); !truthy(t268628) ? t268628 : Value(({ Value t268627 = get(self, NM(1583), SITE(177013)); less(t268627, ({ const Value t268626 = global(NM(529), SITE(177014)); invoke(t268626, NM(966), SITE(177015), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at15_107987 = ({ Value t268631 = ({ const Value t268630 = global(NM(529), SITE(177016)); invoke(t268630, NM(966), SITE(177017), nullptr, uint32_t(0)); }); add(t268631, Value((num(wait_107983) * 1000.0))); });
(void)({ const Value t268632 = made(SHAPE(2710), {id_107977, made(SHAPE(2711), {room8_107978, gain2_107979, pan3_107980, behind6_107981, as_107982}), at15_107987, add(at15_107987, Value(2000.0))}); set(self, NM(1668), t268632, SITE(177018)); t268632; });
Value p_107988 = ({ Value t268634; t268634 = element(element(({ const Value t268635 = get(self, NM(16), SITE(177019)); if (t268635.none()) goto L268633; get(t268635, NM(3653), SITE(177020)); }), k_107985), 5.0); L268633: t268634; });
if ((!looseEqual(p_107988, null) && !truthy(element(get(self, NM(950), SITE(177021)), p_107988)))) {
(void)({ const Value t268636 = self; ({ const Value t268637[] = {x_107984, listed({element(get(get(self, NM(16), SITE(177022)), NM(936), SITE(177023)), p_107988)})}; invoke(t268636, NM(597), SITE(177024), t268637, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_107984) || !equal(get(x_107984, NM(538), SITE(177025)), TX(14119))) || !truthy(g_107986)) || !less(gain2_107979, Value(0.0), 1)) || !truthy(({ const Value t268638 = self; ({ const Value t268639[] = {k_107985}; invoke(t268638, NM(57), SITE(177026), t268639, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t268641 = listOf(element(get(get(self, NM(16), SITE(177027)), NM(3653), SITE(177028)), k_107985)); Value at15_107989 = element(t268641, 0.0); Value len2_107990 = element(t268641, 1.0); Value t268642 = element(t268641, 5.0); if (t268642.undef()) t268642 = Value(0.0); Value part2_107991 = t268642; Value P15_107992 = element(get(self, NM(4050), SITE(177029)), part2_107991); Value b_107993 = ({ const Value t268643 = x_107984; ({ const Value t268644[] = {get(P15_107992, NM(4050), SITE(177030)), at15_107989, len2_107990}; invoke(t268643, NM(3280), SITE(177031), t268644, uint32_t(3)); }); });
if (!truthy(b_107993)) {
return Value(0.0);
}
Value who4_107994 = ({ const Value t268645 = element(element(get(get(self, NM(16), SITE(177032)), NM(3653), SITE(177033)), k_107985), 6.0); truthy(t268645) ? t268645 : element(id_107977, 0.0); });
(void)({ const Value t268646 = self; ({ const Value t268647[] = {who4_107994}; invoke(t268646, NM(2433), SITE(177034), t268647, uint32_t(1)); }); });
Value s2_107995 = ({ const Value t268648 = x_107984; invoke(t268648, NM(3724), SITE(177035), nullptr, uint32_t(0)); }); Value v_107996 = ({ const Value t268649 = x_107984; invoke(t268649, NM(3719), SITE(177036), nullptr, uint32_t(0)); });
(void)({ const Value t268650 = b_107993; set(s2_107995, NM(1685), t268650, SITE(177037)); t268650; });
(void)({ Value t268655 = get(v_107996, NM(657), SITE(177038)); ({ const double t268654 = ({ Value t268653 = ({ const Value t268651[] = {gain2_107979, Value(0.0), Value(2.0)}; call(G.lim7_5523, undefined, t268651, uint32_t(3)); }); (num(t268653) * (1.0 - (0.35 * num(({ const Value t268652[] = {behind6_107981, Value(0.0), Value(1.0)}; call(G.lim7_5523, undefined, t268652, uint32_t(3)); }))))); }); set(t268655, NM(515), Value(t268654), SITE(177039)); t268654; }); });
Value e_107997 = s2_107995;
if (less(behind6_107981, Value(0.0), 1)) {
{
Value l_108000 = ({ const Value t268656 = x_107984; invoke(t268656, NM(3720), SITE(177040), nullptr, uint32_t(0)); });
(void)({ const Value t268657 = TX(14117); set(l_108000, NM(114), t268657, SITE(177041)); t268657; });
(void)({ Value t268660 = get(l_108000, NM(3721), SITE(177042)); ({ const double t268659 = ((7000.0 * (1.0 - num(({ const Value t268658[] = {behind6_107981, Value(0.0), Value(1.0)}; call(G.lim7_5523, undefined, t268658, uint32_t(3)); })))) + 1300.0); set(t268660, NM(515), Value(t268659), SITE(177043)); t268659; }); });
(void)({ const Value t268661 = s2_107995; ({ const Value t268662[] = {l_108000}; invoke(t268661, NM(3711), SITE(177044), t268662, uint32_t(1)); }); });
(void)(e_107997 = l_108000);
}
}
for (Walk t268663(listed({listed({TX(16917), Value(220.0), element(({ const Value t268665[] = {room8_107978}; call(G.tone2_5529, undefined, t268665, uint32_t(1)); }), 0.0)}), listed({TX(16918), Value(2600.0), element(({ const Value t268666[] = {room8_107978}; call(G.tone2_5529, undefined, t268666, uint32_t(1)); }), 1.0)})})); t268663.next();) { const Value t268664 = listOf(t268663.now()); Value type_108001 = element(t268664, 0.0); Value f3_108002 = element(t268664, 1.0); Value db5_108003 = element(t268664, 2.0);
if (truthy(get(x_107984, NM(3720), SITE(177045)))) {
{
Value l_108004 = ({ const Value t268667 = x_107984; invoke(t268667, NM(3720), SITE(177046), nullptr, uint32_t(0)); });
(void)({ const Value t268668 = type_108001; set(l_108004, NM(114), t268668, SITE(177047)); t268668; });
(void)({ const Value t268669 = f3_108002; set(get(l_108004, NM(3721), SITE(177048)), NM(515), t268669, SITE(177049)); t268669; });
if (truthy(get(l_108004, NM(657), SITE(177050)))) {
{
(void)({ const Value t268670 = db5_108003; set(get(l_108004, NM(657), SITE(177051)), NM(515), t268670, SITE(177052)); t268670; });
if (equal(type_108001, TX(16918))) {
(void)({ const Value t268671 = self; ({ const Value t268672[] = {get(l_108004, NM(657), SITE(177053)), db5_108003, add(get(x_107984, NM(3701), SITE(177054)), Value(Jmax(0.0, num(wait_107983)))), len2_107990}; invoke(t268671, NM(380), SITE(177055), t268672, uint32_t(4)); }); });
}
}
}
(void)({ const Value t268673 = e_107997; ({ const Value t268674[] = {l_108004}; invoke(t268673, NM(3711), SITE(177056), t268674, uint32_t(1)); }); });
(void)(e_107997 = l_108004);
}
}
}
(void)({ const Value t268675 = e_107997; ({ const Value t268676[] = {v_107996}; invoke(t268675, NM(3711), SITE(177057), t268676, uint32_t(1)); }); });
Value to_107998 = ({ const Value t268677 = self; ({ const Value t268678[] = {room8_107978}; invoke(t268677, NM(435), SITE(177058), t268678, uint32_t(1)); }); });
if (truthy(get(x_107984, NM(3729), SITE(177059)))) {
{
Value p_108005 = ({ const Value t268679 = x_107984; invoke(t268679, NM(3729), SITE(177060), nullptr, uint32_t(0)); });
(void)({ Value t268682 = get(p_108005, NM(770), SITE(177061)); ({ const double t268681 = (num(({ const Value t268680[] = {pan3_107980, Value((-1.0)), Value(1.0)}; call(G.lim7_5523, undefined, t268680, uint32_t(3)); })) * 0.7); set(t268682, NM(515), Value(t268681), SITE(177062)); t268681; }); });
(void)({ const Value t268683 = v_107996; ({ const Value t268684[] = {p_108005}; invoke(t268683, NM(3711), SITE(177063), t268684, uint32_t(1)); }); });
(void)({ const Value t268685 = p_108005; ({ const Value t268686[] = {get(self, NM(615), SITE(177064))}; invoke(t268685, NM(3711), SITE(177065), t268686, uint32_t(1)); }); });
}
} else {
(void)({ const Value t268687 = v_107996; ({ const Value t268688[] = {get(self, NM(615), SITE(177066))}; invoke(t268687, NM(3711), SITE(177067), t268688, uint32_t(1)); }); });
}
(void)({ const Value t268689 = v_107996; ({ const Value t268690[] = {to_107998}; invoke(t268689, NM(3711), SITE(177068), t268690, uint32_t(1)); }); });
Value q2_107999 = made(SHAPE(2712), {s2_107995, v_107996});
(void)({ const Value t268691 = get(self, NM(126), SITE(177069)); ({ const Value t268692[] = {who4_107994, q2_107999}; invoke(t268691, NM(194), SITE(177070), t268692, uint32_t(2)); }); });
(void)({ const Value t268693 = Value(function(w20175, "", 0, {who4_107994, q2_107999, v_107996, self}, 2)); set(s2_107995, NM(3731), t268693, SITE(177071)); t268693; });
(void)({ const Value t268694 = s2_107995; ({ const Value t268695[] = {(less(wait_107983, Value(0.0), 1) ? add(get(x_107984, NM(3701), SITE(177072)), wait_107983) : Value(0.0))}; invoke(t268694, NM(959), SITE(177073), t268695, uint32_t(1)); }); });
return len2_107990;
}
 catch (Thrown& t268640) { (void)t268640; Value e_108006 = t268640.v;
(void)({ const Value t268696 = global(NM(2338), SITE(177074)); ({ const Value t268697[] = {TX(14237), id_107977, e_108006}; invoke(t268696, NM(36), SITE(177075), t268697, uint32_t(3)); }); });
return Value(0.0);
} }
}
// rooms 169760
Value w20360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_108529 = ({ const Value t270633 = get(self, NM(1005), SITE(178995)); truthy(t270633) ? t270633 : get(self, NM(435), SITE(178996)); });
return glue({TX(16969), ({ const Value t270638 = ({ const Value t270636 = ({ const Value t270634 = global(NM(50), SITE(178997)); ({ const Value t270635[] = {G.ROOM12_5554}; invoke(t270634, NM(458), SITE(178998), t270635, uint32_t(1)); }); }); ({ const Value t270637[] = {Value(function(w20361, "", 1, {now4_108529, self}, 2))}; invoke(t270636, NM(16), SITE(178999), t270637, uint32_t(1)); }); }); ({ const Value t270639[] = {TX(2)}; invoke(t270638, NM(17), SITE(179000), t270639, uint32_t(1)); }); }), TX(2740)});
}
// function 169777
Value w20367(const Call& c) { (void)c;   const Value id_108537 = c.fn->held_()[0];  Value q2_108548 = c[0]; 
return Value(({ Value t270681 = get(q2_108548, NM(49), SITE(179046)); equal(t270681, Value(num(id_108537))); }));
}
// see2 170050
Value w20419(const Call& c) { (void)c;     Value G17_108693 = c[0]; Value m3_108694 = c[1]; Value t_108695 = c[2]; Value u_108696 = c[3]; 
return made(SHAPE(2747), {listed({Value(function(w20420, "", 1, {G17_108693, m3_108694, u_108696}, 2))}), listed({Value(function(w20421, "", 1, {G17_108693, m3_108694, t_108695}, 2))})});
}
// function 170282
Value w20448(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108756 = c.fn->held_()[0]; const Value u_108757 = c.fn->held_()[1];  Value p2_108758 = c[0]; 
(void)({ const Value t271079 = p2_108758; ({ const Value t271080[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17020), G.INK16_5594, Value(0.01)}; invoke(t271079, NM(152), SITE(179390), t271080, uint32_t(7)); }); });
(void)({ const Value t271081 = p2_108758; ({ const Value t271082[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17021), Value(0.012)}; invoke(t271081, NM(198), SITE(179391), t271082, uint32_t(3)); }); });
{ double n4_108761 = 0.0;
for (; (n4_108761 < 10.0); (n4_108761 = (n4_108761 + 1.0))) {
(void)({ const Value t271084 = p2_108758; ({ const Value t271085[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_108761 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_108761 * 0.068)))})}), TX(17022), Value(0.003)}; invoke(t271084, NM(198), SITE(179392), t271085, uint32_t(3)); }); });
} }
(void)({ const Value t271086 = p2_108758; ({ const Value t271087[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17023), Value(0.014)}; invoke(t271086, NM(137), SITE(179393), t271087, uint32_t(6)); }); });
(void)({ const Value t271088 = p2_108758; ({ const Value t271089[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17024), Value(0.006)}; invoke(t271088, NM(137), SITE(179394), t271089, uint32_t(6)); }); });
(void)({ const Value t271090 = p2_108758; ({ const Value t271091[] = {(truthy(get(d_108756, NM(2337), SITE(179395))) ? TX(17025) : TX(17026)), Value(0.28), Value(0.31), Value(0.05), TX(3866), TX(11), Value(600.0)}; invoke(t271090, NM(147), SITE(179396), t271091, uint32_t(7)); }); });
(void)({ const Value t271092 = p2_108758; ({ const Value t271093[] = {TX(17027), Value((-0.28)), Value(0.31), Value(0.04), TX(3878)}; invoke(t271092, NM(147), SITE(179397), t271093, uint32_t(5)); }); });
(void)({ const Value t271094 = p2_108758; ({ const Value t271095[] = {TX(17028), Value((-0.28)), Value(0.26), Value(0.04), TX(3878)}; invoke(t271094, NM(147), SITE(179398), t271095, uint32_t(5)); }); });
(void)({ const Value t271096 = p2_108758; ({ const Value t271097[] = {({ const Value t271098[] = {get(d_108756, NM(1226), SITE(179399))}; call(G.sec6_5603, undefined, t271098, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17029)}; invoke(t271096, NM(147), SITE(179400), t271097, uint32_t(5)); }); });
if (less(u_108757, Value(0.12), 1)) {
(void)({ const Value t271099 = p2_108758; ({ const Value t271100[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t271101[] = {Value(0.14), Value(0.42), ({ const Value t271102[] = {Value(((num(u_108757) - 0.12) / 0.2))}; call(G.clamp46_5591, undefined, t271102, uint32_t(1)); })}; call(G.mix31_5592, undefined, t271101, uint32_t(3)); }), Value(0.2)})}), TX(16990), Value(0.009)}; invoke(t271099, NM(198), SITE(179401), t271100, uint32_t(3)); }); });
}
Value s2_108759 = ({ const Value t271103[] = {get(d_108756, NM(2115), SITE(179402))}; call(G.sec6_5603, undefined, t271103, uint32_t(1)); }); double n3_108760 = std::floor((({ Value t271105 = ({ const Value t271104[] = {Value(((num(u_108757) - 0.36) / 0.5))}; call(G.clamp46_5591, undefined, t271104, uint32_t(1)); }); (num(t271105) * num(lengthOf(s2_108759, SITE(179403)))); }) + 0.001));
(void)({ const Value t271106 = p2_108758; ({ const Value t271107[] = {({ const Value t271108 = s2_108759; ({ const Value t271109[] = {Value(0.0), Value(n3_108760)}; invoke(t271108, NM(226), SITE(179404), t271109, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_108760))), Value(0.03), Value(0.085), TX(17030), TX(11), Value(600.0)}; invoke(t271106, NM(147), SITE(179405), t271107, uint32_t(7)); }); });
if (less(u_108757, Value(0.9), 1)) {
(void)({ const Value t271110 = p2_108758; ({ const Value t271111[] = {add(TX(17031), get(d_108756, NM(411), SITE(179406))), Value(0.28), Value((-0.05)), Value(0.045), TX(17030)}; invoke(t271110, NM(147), SITE(179407), t271111, uint32_t(5)); }); });
}
if ((less(u_108757, Value(0.3), 1) && less(u_108757, Value(0.98), 0))) {
(void)({ const Value t271112 = p2_108758; ({ const Value t271113[] = {Value((0.16 + (0.24 * num(({ const Value t271114[] = {Value(((num(u_108757) - 0.36) / 0.5))}; call(G.clamp46_5591, undefined, t271114, uint32_t(1)); }))))), Value(0.05), Value(function(w20449, "", 1, {}, 2))}; invoke(t271112, NM(447), SITE(179408), t271113, uint32_t(3)); }); });
}
return undefined;
}
// tree5 170660
Value w20514(const Call& c) { (void)c;     Value p_108927 = c[0]; Value x_108928 = c[1]; Value y_108929 = c[2]; Value h4_108930 = c[3]; Value R4_108931 = c[4]; 
Box* arm3_108932 = box();
arm3_108932->v = Value(function(w20515, "arm3", 5, {p_108927, Value(reinterpret_cast<uint64_t>(arm3_108932), 0), R4_108931}, 2));
(void)({ const Value t271547[] = {x_108928, y_108929, Value((num(h4_108930) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_108930) * 0.032))}; call(arm3_108932->v, undefined, t271547, uint32_t(5)); });
return undefined;
}
// hem 170754
double f20526(Value a2_108982, Value u_108975) { 
return ({ double t271716 = ({ double t271713 = (0.2 + (0.035 * std::sin((num(a2_108982) * 5.1)))); (t271713 + (0.02 * std::sin(((num(a2_108982) * 11.0) + 1.0)))); }); (t271716 + ({ double t271715 = (0.05 * std::sin(({ double t271714 = (num(u_108975) * 9.0); (t271714 + (num(a2_108982) * 2.0)); }))); (t271715 * Jmin(1.0, (num(u_108975) * 6.0))); })); });
}
// function 172292
Value w20718(const Call& c) { (void)c;     Value k_109879 = c[0]; 
return listed({k_109879, listed({TX(17361), TX(3747)})});
}
// pack 172664
Value w20766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110023 = c[0]; Value a2_110024 = c[1]; Value b_110025 = c[2]; Value n3_110026 = c[3]; Value held6_110027 = c[4]; 
(void)({ const Value t274457 = p_110023; ({ const Value t274458[] = {Value((num(a2_110024) - 0.078)), b_110025, Value(0.156), Value(0.021), ({ const Value t274459 = p_110023; ({ const Value t274460[] = {Value(0.0), b_110025, Value(0.0), add(b_110025, Value(0.021)), listed({Value(0.0), TX(17413)}), listed({Value(1.0), TX(17414)})}; invoke(t274459, NM(251), SITE(181921), t274460, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t274457, NM(152), SITE(181922), t274458, uint32_t(8)); }); });
{ double i_110028 = 1.0;
for (; (i_110028 < 5.0); (i_110028 = (i_110028 + 1.0))) {
(void)({ const Value t274462 = p_110023; ({ const Value t274463[] = {listed({listed({Value((num(a2_110024) - 0.075)), add(b_110025, Value((i_110028 * 0.0042)))}), listed({add(a2_110024, Value(0.075)), add(b_110025, Value((i_110028 * 0.0042)))})}), TX(17415), Value(0.0008)}; invoke(t274462, NM(198), SITE(181923), t274463, uint32_t(3)); }); });
} }
(void)({ const Value t274464 = p_110023; ({ const Value t274465[] = {Value(({ double t274467 = (num(a2_110024) - 0.012); (t274467 + (truthy(held6_110027) ? 0.0 : ((num(({ const Value t274466[] = {Value(9.0), n3_110026}; call(G.hash_228, undefined, t274466, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_110025) - 0.001)), Value(0.02), Value(0.023), TX(17416), TX(17417), Value(0.002), Value(0.001)}; invoke(t274464, NM(152), SITE(181924), t274465, uint32_t(8)); }); });
return undefined;
}
// draw 173060
Value w20818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(182276)))) {
(void)({ const Value t275029 = self; invoke(t275029, NM(4095), SITE(182277), nullptr, uint32_t(0)); });
}
const Value t275030 = self; needObject(t275030); Value x_110268 = get(t275030, NM(7), SITE(182278)); Value k_110269 = get(t275030, NM(158), SITE(182279)); Value P15_110270 = get(t275030, NM(663), SITE(182280)); Value t_110271 = get(t275030, NM(147), SITE(182281)); Value p_110272 = ({ const Value t275031[] = {x_110268, k_110269}; construct(G.Pen7_5726, t275031, uint32_t(2)); }); Value live3_110273 = get(self, NM(950), SITE(182282)); Value arm3_110274 = (truthy(live3_110273) ? ({ const Value t275032 = self; invoke(t275032, NM(1027), SITE(182283), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t275033 = true; set(p_110272, NM(858), Value(t275033), SITE(182284)); t275033; });
(void)({ const Value t275034 = x_110268; ({ const Value t275035[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t275034, NM(1069), SITE(182285), t275035, uint32_t(6)); }); });
(void)({ const Value t275036 = TX(101); set(x_110268, NM(235), t275036, SITE(182286)); t275036; });
(void)({ const Value t275037 = self; ({ const Value t275038[] = {x_110268}; invoke(t275037, NM(1303), SITE(182287), t275038, uint32_t(1)); }); });
(void)({ const Value t275039 = x_110268; ({ const Value t275040[] = {get(self, NM(113), SITE(182288)), Value(0.0), Value(0.0)}; invoke(t275039, NM(46), SITE(182289), t275040, uint32_t(3)); }); });
(void)({ const Value t275041 = p_110272; ({ const Value t275042[] = {Value(0.0), get(self, NM(239), SITE(182290)), Value(function(w20819, "", 1, {P15_110270, live3_110273, t_110271, arm3_110274, self}, 2))}; invoke(t275041, NM(53), SITE(182291), t275042, uint32_t(3)); }); });
(void)({ const Value t275043 = TX(1916); set(x_110268, NM(235), t275043, SITE(182292)); t275043; });
(void)({ const Value t275044 = x_110268; ({ const Value t275045[] = {get(self, NM(286), SITE(182293)), Value(0.0), Value(0.0)}; invoke(t275044, NM(46), SITE(182294), t275045, uint32_t(3)); }); });
(void)({ const Value t275046 = TX(101); set(x_110268, NM(235), t275046, SITE(182295)); t275046; });
return undefined;
}
// function 173185
Value w20838(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110367 = c.fn->held_()[0];  Value p2_110368 = c[0]; 
return ({ const Value t275185[] = {p2_110368, made(SHAPE(919), {c2_110367})}; call(G.mug_1720, undefined, t275185, uint32_t(2)); });
}
// function 174042
Value w20970(const Call& c) { (void)c;   const Value t_110763 = c.fn->held_()[0];  Value a2_110766 = c[0]; 
return Value(((less(t_110763, Value((num(a2_110766) - 0.25)), 1) && less(t_110763, add(a2_110766, Value(0.5)), 0)) ? (1.0 - ({ double t276288 = std::fabs((num(t_110763) - num(a2_110766))); (t276288 * (less(t_110763, a2_110766, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 174365
Value w21024(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110902 = c[0]; 
(void)({ const Value t276734 = p3_110902; ({ const Value t276735[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3895), Value(0.01)}; invoke(t276734, NM(137), SITE(182966), t276735, uint32_t(6)); }); });
(void)({ const Value t276736 = p3_110902; ({ const Value t276737[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1712), G.INK21_5750, Value(0.0), Value(0.005)}; invoke(t276736, NM(152), SITE(182967), t276737, uint32_t(8)); }); });
(void)({ const Value t276738 = p3_110902; ({ const Value t276739[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4521), G.INK21_5750, Value(0.015), Value(0.005)}; invoke(t276738, NM(152), SITE(182968), t276739, uint32_t(8)); }); });
(void)({ const Value t276740 = p3_110902; ({ const Value t276741[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4116), G.INK21_5750, Value(0.008), Value(0.005)}; invoke(t276740, NM(152), SITE(182969), t276741, uint32_t(8)); }); });
return undefined;
}
// function 175034
Value w21103(const Call& c) { (void)c;     Value p_111222 = c[0]; 
return ({ const Value t277379 = p_111222; ({ const Value t277380[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t277379, NM(329), SITE(183340), t277380, uint32_t(5)); }); });
}
// function 176723
Value w21414(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112086 = c[0]; 
(void)({ const Value t279816 = p2_112086; ({ const Value t279817[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1712), Value(0.014)}; invoke(t279816, NM(270), SITE(184462), t279817, uint32_t(3)); }); });
(void)({ const Value t279818 = p2_112086; ({ const Value t279819[] = {Value(0.0), Value(0.0), Value(0.022), TX(4761), G.INK22_5805, Value(0.002)}; invoke(t279818, NM(137), SITE(184463), t279819, uint32_t(6)); }); });
(void)f6293(p2_112086, TX(4721), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t279820 = object(2); copyInto(t279820, get(G.CUFF_5857, NM(2068), SITE(184464))); t279820->put(NM(139), Value((-1.0))); Value{t279820}; }));
return undefined;
}
// bake 177071
Value w21484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_112290 = get(self, NM(442), SITE(184759)); bool flat11_112291 = (less(get(self, NM(444), SITE(184760)), Value(0.5), 0) && !truthy(get(E2_112290, NM(858), SITE(184761)))); Value low9_112292 = (flat11_112291 ? Value(Jmin(num(({ const Value t280301 = get(E2_112290, NM(468), SITE(184762)); !t280301.none() ? t280301 : Value(0.5); })), 0.2)) : ({ const Value t280302 = get(E2_112290, NM(468), SITE(184763)); !t280302.none() ? t280302 : Value(0.5); })); Value W9_112293 = (flat11_112291 ? Value(({ Value t280307 = get(E2_112290, NM(4), SITE(184764)); Jmax(num(t280307), ({ Value t280306 = add(({ const Value t280305 = ({ const Value t280304 = get(E2_112290, NM(13), SITE(184765)); truthy(t280304) ? t280304 : ({ Value t280303 = G.TOPS4_5869; element(t280303, get(self, NM(64), SITE(184766))); }); }); truthy(t280305) ? t280305 : Value(1.88); }), low9_112292); (num(t280306) / num(get(self, NM(444), SITE(184767)))); })); })) : (truthy(({ const bool t280312 = less(get(self, NM(444), SITE(184772)), Value(0.5), 0); !t280312 ? Value(t280312) : ({ Value t280311 = G.TOPS4_5869; element(t280311, get(self, NM(64), SITE(184773))); }); })) ? Value(({ Value t280310 = get(E2_112290, NM(4), SITE(184768)); Jmax(num(t280310), ({ Value t280309 = add(({ Value t280308 = G.TOPS4_5869; element(t280308, get(self, NM(64), SITE(184769))); }), low9_112292); (num(t280309) / num(get(self, NM(444), SITE(184770)))); })); })) : get(E2_112290, NM(4), SITE(184771)))); const Value t280315 = listOf(({ const Value t280313 = self; ({ const Value t280314[] = {get(self, NM(444), SITE(184774)), Value(0.0)}; invoke(t280313, NM(2631), SITE(184775), t280314, uint32_t(2)); }); })); Value b_112294 = element(t280315, 0.0); Value l_112295 = element(t280315, 1.0); double M7_112296 = ({ const double t280316 = (num(get(get(self, NM(154), SITE(184776)), NM(27), SITE(184777))) / num(W9_112293)); set(self, NM(1324), Value(t280316), SITE(184778)); t280316; }); double h4_112297 = ({ const double t280317 = ((num(get(get(self, NM(154), SITE(184779)), NM(40), SITE(184780))) / M7_112296) - num(low9_112292)); set(self, NM(215), Value(t280317), SITE(184781)); t280317; });
(void)({ const double t280319 = Jround(({ Value t280318 = get(get(self, NM(154), SITE(184782)), NM(40), SITE(184783)); (num(t280318) - (num(low9_112292) * M7_112296)); })); set(self, NM(239), Value(t280319), SITE(184784)); t280319; });
Value p_112298 = ({ const Value t280320[] = {({ const Value t280321 = b_112294; ({ const Value t280322[] = {TX(19)}; invoke(t280321, NM(41), SITE(184785), t280322, uint32_t(1)); }); }), Value(M7_112296)}; construct(G.Pen9_5803, t280320, uint32_t(2)); });
if (truthy(get(E2_112290, NM(858), SITE(184786)))) {
(void)({ const bool t280323 = true; set(p_112298, NM(858), Value(t280323), SITE(184787)); t280323; });
}
(void)({ const Value t280324 = p_112298; ({ const Value t280325[] = {Value(0.0), get(self, NM(239), SITE(184788)), Value(function(w21485, "", 1, {E2_112290, W9_112293, Value(h4_112297), self}, 2))}; invoke(t280324, NM(53), SITE(184789), t280325, uint32_t(3)); }); });
Value y_112299 = ({ const Value t280326 = l_112295; ({ const Value t280327[] = {TX(19)}; invoke(t280326, NM(41), SITE(184790), t280327, uint32_t(1)); }); });
(void)({ const Value t280328 = glue({TX(2448), get(E2_112290, NM(1172), SITE(184791)), TX(21)}); set(y_112299, NM(25), t280328, SITE(184792)); t280328; });
(void)({ const Value t280329 = y_112299; ({ const Value t280330[] = {Value(0.0), Value(0.0), get(l_112295, NM(27), SITE(184793)), get(l_112295, NM(40), SITE(184794))}; invoke(t280329, NM(44), SITE(184795), t280330, uint32_t(4)); }); });
(void)({ const Value t280331 = TX(332); set(y_112299, NM(235), t280331, SITE(184796)); t280331; });
for (Walk t280332(({ const Value t280334 = get(E2_112290, NM(273), SITE(184797)); truthy(t280334) ? t280334 : Value(array()); })); t280332.next();) { const Value t280333 = listOf(t280332.now()); Value a2_112301 = element(t280333, 0.0); Value b2_112302 = element(t280333, 1.0); Value r_112303 = element(t280333, 2.0); Value q2_112304 = element(t280333, 3.0); Value c2_112305 = element(t280333, 4.0); Value al_112306 = element(t280333, 5.0);
(void)({ double t280336 = (num(a2_112301) * M7_112296); double t280337 = ({ Value t280335 = get(self, NM(239), SITE(184798)); (num(t280335) - (num(b2_112302) * M7_112296)); }); double t280338 = (num(r_112303) * M7_112296); f1813(y_112299, Value(t280336), Value(t280337), Value(t280338), Value((num(q2_112304) * M7_112296)), c2_112305, al_112306); });
}
return undefined;
}
// function 177668
Value w21573(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112450 = c[0]; 
return Value(({ Value t281155 = get(c2_112450, NM(49), SITE(185676)); equal(t281155, get(self, NM(126), SITE(185677))); }));
}
// paced 178528
Value w21783(const Call& c) { (void)c;     Value g_112868 = c[0]; Value k_112869 = c[1]; 
return (equal(k_112869, Value(1.0)) ? g_112868 : ({ const Value t282597 = global(NM(169), SITE(187189)); ({ const Value t282598[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_112868, SITE(187190))) - 1.0) / num(k_112869))) + 1.0))}), Value(function(w21784, "", 2, {g_112868, k_112869}, 2))}; invoke(t282597, NM(125), SITE(187191), t282598, uint32_t(2)); }); }));
}
// function 179091
Value w21820(const Call& c) { Globals& G = *now_; (void)c;     Value e_112944 = c[0]; 
if (truthy(({ const Value t283037 = ({ const Value t283033 = G.maybe_5986; !truthy(t283033) ? t283033 : Value(({ Value t283032 = get(e_112944, NM(2414), SITE(187560)); equal(t283032, get(get(G.maybe_5986, NM(231), SITE(187561)), NM(2414), SITE(187562))); })); }); !truthy(t283037) ? t283037 : Value((({ double t283036 = ({ Value t283034 = get(e_112944, NM(2408), SITE(187563)); (num(t283034) - num(get(get(G.maybe_5986, NM(231), SITE(187564)), NM(2408), SITE(187565)))); }); Jhypot(t283036, ({ Value t283035 = get(e_112944, NM(2409), SITE(187566)); (num(t283035) - num(get(get(G.maybe_5986, NM(231), SITE(187567)), NM(2409), SITE(187568)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t283038 = e_112944; set(G.maybe_5986, NM(231), t283038, SITE(187569)); t283038; });
(void)call(G.stays_5993, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// togTc 179727
Value w21927(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283538[] = {TX(4893)}; call(G.flip3_6102, undefined, t283538, uint32_t(1)); });
}
// site 180505
Value w22090(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5921, NM(1797), SITE(188918));
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f78, "shadows.js:27 out10"},
{(const void*)w108, "mould.js:19 plant"},
{(const void*)w156, "germanykit.js:34 tree"},
{(const void*)f175, "waterface.js:8 at15"},
{(const void*)f351, "road.js:142 open_"},
{(const void*)w357, "road.js:142 function"},
{(const void*)f431, "road.js:190 blind"}, {(const void*)w431, "road.js:190 blind"},
{(const void*)f494, "roadcars.js:75 line8"},
{(const void*)w575, "figure.js:175 function"},
{(const void*)w623, "figure.js:211 skis"},
{(const void*)f677, "fauna.js:126 kin"},
{(const void*)f728, "fauna.js:294 trunk3"},
{(const void*)f754, "wildkin.js:114 hare"}, {(const void*)w754, "wildkin.js:114 hare"},
{(const void*)f805, "stationroom.js:83 put7"},
{(const void*)w831, "stationkinds.js:142 function"},
{(const void*)w917, "restplace.js:52 function"},
{(const void*)w929, "restplace.js:76 function"},
{(const void*)w933, "restplace.js:83 function"},
{(const void*)w1051, "stationlocal.js:123 function"},
{(const void*)g1112, "stationlocal.js:154 moonhop"}, {(const void*)w1112, "stationlocal.js:154 moonhop"},
{(const void*)g1174, "stationwild.js:26 function"}, {(const void*)w1174, "stationwild.js:26 function"},
{(const void*)w1184, "stationwild.js:30 function"},
{(const void*)w1205, "stationwild.js:39 function"},
{(const void*)w1258, "stationwild.js:60 function"},
{(const void*)g1302, "stationrest.js:51 function"}, {(const void*)w1302, "stationrest.js:51 function"},
{(const void*)w1387, "stationmoonrest.js:32 function"},
{(const void*)w1488, "stationmoon.js:31 function"},
{(const void*)w1559, "africabeasts.js:108 function"},
{(const void*)w1670, "carart.js:1297 function"},
{(const void*)w1740, "carart.js:1465 function"},
{(const void*)f1770, "skylight.js:26 mean"},
{(const void*)f1878, "groundwork.js:16 Y"},
{(const void*)w1933, "roadpaint.js:64 function"},
{(const void*)w2033, "roadview.js:166 function"},
{(const void*)f2071, "roadview.js:378 J5"},
{(const void*)f2074, "roadview.js:382 ragged"},
{(const void*)w2129, "roadview.js:458 function"},
{(const void*)f2172, "roadview.js:526 box_"}, {(const void*)w2172, "roadview.js:526 box_"},
{(const void*)f2267, "roadview.js:725 lum2"},
{(const void*)w2281, "roadview.js:760 function"},
{(const void*)w2350, "roadview.js:215 get"},
{(const void*)f2441, "roadview.js:868 X"},
{(const void*)f2502, "nevadaview.js:76 chimney2"},
{(const void*)f2544, "nevadaview.js:313 fronts4"}, {(const void*)w2544, "nevadaview.js:313 fronts4"},
{(const void*)w2546, "nevadaview.js:315 function"},
{(const void*)f2600, "nevadaland.js:117 foot8"},
{(const void*)f2703, "africahouses.js:24 win3"},
{(const void*)f2837, "asiaview.js:135 path4"},
{(const void*)w2838, "asiaview.js:136 function"},
{(const void*)f2916, "asiaplaces.js:102 oldstreet"},
{(const void*)w3147, "mooncity.js:28 function"},
{(const void*)w3297, "mooncity.js:199 function"},
{(const void*)w3335, "mooncity.js:248 function"},
{(const void*)w3406, "moonlockview.js:127 function"},
{(const void*)w3418, "moonrest.js:16 function"},
{(const void*)f3434, "dreamview.js:33 e"},
{(const void*)w3454, "dreamview.js:90 function"},
{(const void*)w3577, "japantokyo.js:139 function"},
{(const void*)w3615, "japantokyo.js:197 function"},
{(const void*)f3617, "japantokyo.js:201 traincar"},
{(const void*)f3724, "japanplaces.js:11 X"},
{(const void*)f3751, "stamps.js:64 walls"},
{(const void*)w3910, "earth.js:68 function"},
{(const void*)w4038, "borewall.js:8 function"},
{(const void*)f4048, "borewall.js:30 glow4"},
{(const void*)f4076, "fans.js:32 X"},
{(const void*)w4302, "form3.js:124 function"},
{(const void*)f4377, "houses.js:32 H6"},
{(const void*)f4384, "houses.js:40 yard"},
{(const void*)f4410, "lineup.js:41 crew"},
{(const void*)w4422, "storypeople.js:13 function"},
{(const void*)f4511, "meet.js:114 at15"},
{(const void*)f4533, "lines.js:17 up6"},
{(const void*)w4606, "skin.js:11 function"},
{(const void*)w4616, "skin.js:15 function"},
{(const void*)w4704, "solid.js:50 function"},
{(const void*)f4786, "solid.js:95 quad2"},
{(const void*)w4939, "moonview.js:28 function"},
{(const void*)w4966, "rear.js:27 function"},
{(const void*)w4967, "rear.js:27 function"},
{(const void*)w4987, "sides.js:10 function"},
{(const void*)f4991, "sides.js:15 V4"},
{(const void*)w5044, "order.js:10 function"},
{(const void*)f5046, "order.js:10 up6"},
{(const void*)w5118, "builder.js:31 function"},
{(const void*)w5123, "builder.js:66 function"},
{(const void*)w5200, "builder.js:54 sellengine"},
{(const void*)w5202, "builder.js:54 function"},
{(const void*)f5360, "career.js:470 sponsorTick"},
{(const void*)w5369, "career.js:533 function"},
{(const void*)w5379, "career.js:676 function"},
{(const void*)w5430, "career.js:799 function"},
{(const void*)f5447, "career.js:847 finishLadder"},
{(const void*)f5455, "career.js:871 seasonEnd"},
{(const void*)w5498, "career.js:927 function"},
{(const void*)w5499, "career.js:928 function"},
{(const void*)w5536, "shopyard.js:19 function"},
{(const void*)w5576, "shoprudy.js:39 function"},
{(const void*)f5608, "shopmarta.js:15 still7"}, {(const void*)w5608, "shopmarta.js:15 still7"},
{(const void*)w5620, "shopmarta.js:27 function"},
{(const void*)w5645, "shopunder.js:39 function"},
{(const void*)w5779, "shopdrive.js:53 function"},
{(const void*)w5786, "shophome.js:48 function"},
{(const void*)w5896, "shopshed.js:145 function"},
{(const void*)w5905, "shopshed.js:166 function"},
{(const void*)w5921, "shopshed.js:193 fx"},
{(const void*)w5940, "shopshed.js:216 at"},
{(const void*)w6084, "shopacts.js:47 function"},
{(const void*)f6216, "shopdeal.js:111 filmOf2"},
{(const void*)w6219, "shopdeal.js:113 function"},
{(const void*)w6267, "shopbig.js:72 function"},
{(const void*)w6291, "storynear.js:75 function"},
{(const void*)w6322, "main.js:74 function"},
{(const void*)f6354, "main.js:319 roofed2"},
{(const void*)f6686, "dials2.js:310 tape2"},
{(const void*)w6749, "swaps.js:8 bodyOf"},
{(const void*)f6773, "dials.js:46 W9"},
{(const void*)w6825, "dials.js:136 text"},
{(const void*)w6878, "dials.js:229 live"},
{(const void*)w6968, "dials.js:411 function"},
{(const void*)w6971, "dials.js:413 cell"},
{(const void*)w6988, "dials.js:427 cell"},
{(const void*)w6989, "dials.js:427 pos"},
{(const void*)w7091, "clocks.js:50 on"},
{(const void*)w7212, "report.js:18 function"},
{(const void*)w7251, "ready.js:15 constructor"},
{(const void*)w7285, "roadshape.js:56 taper"},
{(const void*)w7335, "peoples.js:18 dots"},
{(const void*)w7434, "form.js:39 bezierCurveTo"},
{(const void*)w7605, "germanydom.js:61 domview"},
{(const void*)w7628, "slabs.js:34 rimOf"},
{(const void*)w7637, "pumproofs.js:23 function"},
{(const void*)w7643, "pumproofs.js:26 kindOf"},
{(const void*)w7654, "pumproofs.js:39 function"},
{(const void*)w7658, "pumproofs.js:39 function"},
{(const void*)w7760, "alpsview.js:59 peakcable"},
{(const void*)w7784, "alpsview.js:80 function"},
{(const void*)w7938, "germanysights.js:186 function"},
{(const void*)w8025, "germanyregions.js:5 LEAFY"},
{(const void*)w8051, "germanylittles.js:5 cyc"},
{(const void*)w8058, "germanylittles.js:12 inside3"},
{(const void*)w8081, "germanylittles.js:59 signpost"},
{(const void*)w8101, "germanylittles.js:94 lookout"},
{(const void*)w8132, "europe.js:29 species"},
{(const void*)w8194, "roadcars.js:68 caravan"},
{(const void*)w8338, "roadknown.js:9 function"},
{(const void*)w8342, "roadsolid.js:17 function"},
{(const void*)w8423, "roadhand.js:71 soon"},
{(const void*)w8448, "roadround.js:16 may"},
{(const void*)w8472, "traffic.js:43 twin"},
{(const void*)w8477, "traffic.js:55 swing"},
{(const void*)f8492, "traffic.js:89 go4"},
{(const void*)w8548, "figure.js:26 work"},
{(const void*)w8652, "figure.js:132 pump"},
{(const void*)w8732, "roadside.js:33 shut"},
{(const void*)w8815, "stationroom.js:26 spot"},
{(const void*)w8816, "stationroom.js:26 function"},
{(const void*)f8935, "roadstop.js:175 on13"},
{(const void*)w9004, "stationrest.js:31 function"},
{(const void*)w9014, "stationmoonrest.js:10 flight"},
{(const void*)w9016, "stationplays.js:15 breed"},
{(const void*)g9062, "stationplays.js:103 function"}, {(const void*)w9062, "stationplays.js:103 function"},
{(const void*)g9165, "stationlife.js:100 until"}, {(const void*)w9165, "stationlife.js:100 until"},
{(const void*)w9217, "stationlife.js:156 pace"},
{(const void*)w9338, "stationlife.js:263 flowers"},
{(const void*)w9363, "roadsky.js:31 constructor"},
{(const void*)w9420, "carlines.js:66 function"},
{(const void*)w9478, "carpipes.js:18 function"},
{(const void*)w9530, "carart.js:1333 function"},
{(const void*)w9567, "shopwrecks.js:1 sack"},
{(const void*)w9584, "shopthings.js:1 caliper"},
{(const void*)w9611, "shopthings.js:1 mouse"},
{(const void*)w9670, "roadage.js:81 function"},
{(const void*)w9768, "cloudpaint.js:139 function"},
{(const void*)w9826, "clouds.js:144 drop"},
{(const void*)w10104, "shopthings.js:117 plate3"},
{(const void*)w10187, "shopwrecks.js:110 function"},
{(const void*)w10217, "roaddust.js:49 paint"},
{(const void*)w10280, "stills.js:24 draw"},
{(const void*)w10301, "roadview.js:83 one"},
{(const void*)w10323, "roadview.js:138 poplar"},
{(const void*)w10379, "alpssights.js:37 isola"},
{(const void*)w10383, "alpssights.js:42 function"},
{(const void*)w10396, "alpssights.js:62 icefall"},
{(const void*)w10452, "alpsvillage.js:30 w"},
{(const void*)w10453, "alpsvillage.js:31 rider3"},
{(const void*)w10539, "alpsregions.js:7 larchwood"},
{(const void*)f10651, "nevadaview.js:12 Y"}, {(const void*)w10651, "nevadaview.js:12 Y"},
{(const void*)w10653, "nevadaview.js:14 lines"},
{(const void*)w10766, "nevadaview.js:277 dogs"},
{(const void*)w10788, "nevadaview.js:298 function"},
{(const void*)w10808, "nevadaland.js:6 golden"},
{(const void*)w10866, "nevadaland.js:144 typeOf"},
{(const void*)w10918, "nevadathird.js:4 dusk3"},
{(const void*)w10956, "nevadasights.js:29 function"},
{(const void*)w10961, "nevadasights.js:36 function"},
{(const void*)w10981, "nevadasights.js:57 tradepost"},
{(const void*)w11108, "nevadalittles.js:38 milepin"},
{(const void*)w11341, "africaplants.js:26 karoobush"},
{(const void*)w11458, "africalittles.js:68 goats"},
{(const void*)w11505, "africaview.js:18 function"},
{(const void*)w11556, "africaview.js:62 tea"},
{(const void*)f11592, "africaview.js:168 under14"},
{(const void*)w11593, "africaview.js:169 function"},
{(const void*)w11624, "africamarket.js:5 function"},
{(const void*)w11627, "africamarket.js:6 function"},
{(const void*)f11874, "asiaview.js:429 mat5"}, {(const void*)w11874, "asiaview.js:429 mat5"},
{(const void*)w12006, "africaplaces.js:19 cape"},
{(const void*)w12064, "africaplaces.js:166 function"},
{(const void*)w12296, "asia.js:74 species"},
{(const void*)w12310, "asia.js:152 function"},
{(const void*)f12365, "floridaview.js:147 w"},
{(const void*)w12485, "floridaview.js:287 cropduster"},
{(const void*)w12603, "floridaplaces.js:209 function"},
{(const void*)w12698, "floridacity.js:23 back2"},
{(const void*)w12704, "floridacity.js:25 shade"},
{(const void*)w12766, "florida.js:83 species"},
{(const void*)w12824, "moonplace.js:40 depthAt"},
{(const void*)w12825, "moonplace.js:42 feels"},
{(const void*)w12837, "moonstamp.js:15 area"},
{(const void*)w12844, "moonstamp.js:29 green"},
{(const void*)w12960, "moontown.js:105 basket"},
{(const void*)w12962, "moontown.js:107 ramp"},
{(const void*)w13132, "moonsights.js:52 cablelayer"},
{(const void*)w13155, "moonstation.js:66 glass"},
{(const void*)w13217, "dreamview.js:125 greenhouse"},
{(const void*)w13230, "dreamview.js:147 footprints"},
{(const void*)w13231, "dreamview.js:154 robot"},
{(const void*)w13237, "dreamview.js:161 suitrack"},
{(const void*)w13263, "japankit.js:9 JF"},
{(const void*)w13272, "japankit.js:15 himawari"},
{(const void*)w13392, "japantokyo.js:156 function"},
{(const void*)w13466, "japanplaces.js:45 kiln"},
{(const void*)w13481, "japanplaces.js:63 function"},
{(const void*)w13584, "japanlittles.js:84 salarymen"},
{(const void*)w13618, "japanlittles.js:117 surfers"},
{(const void*)w13651, "japanlittles.js:150 tunercars"},
{(const void*)w13672, "japancars.js:44 function"},
{(const void*)w13890, "steam.js:4 function"},
{(const void*)w14000, "sites.js:69 each"},
{(const void*)f14231, "moon.js:51 line8"}, {(const void*)w14231, "moon.js:51 line8"},
{(const void*)w14232, "moon.js:51 function"},
{(const void*)w14243, "moon.js:66 field"},
{(const void*)w14412, "moon.js:167 function"},
{(const void*)w14488, "form3.js:47 make4"},
{(const void*)f14495, "form3.js:90 d"},
{(const void*)w14586, "cast.js:34 function"},
{(const void*)w14676, "scene.js:111 lineAt"},
{(const void*)w14747, "scene.js:186 function"},
{(const void*)w14774, "scene.js:205 function"},
{(const void*)w14791, "scene.js:227 signSpot"},
{(const void*)w14881, "scene.js:327 relight"},
{(const void*)w14982, "sky.js:69 function"},
{(const void*)w14996, "pen.js:23 function"},
{(const void*)w15008, "pen.js:33 rear"},
{(const void*)w15027, "solid.js:4 css5"},
{(const void*)w15070, "traffic.js:82 lid"},
{(const void*)w15105, "traffic.js:143 nose"},
{(const void*)w15166, "traffic.js:267 first"},
{(const void*)w15219, "traffic.js:348 LOG"},
{(const void*)w15274, "traffic.js:460 rigbox"},
{(const void*)w15276, "traffic.js:463 first"},
{(const void*)w15351, "traffic.js:588 strip2"},
{(const void*)w15408, "traffic.js:663 function"},
{(const void*)w15450, "eight.js:123 front"},
{(const void*)w15471, "eight.js:362 function"},
{(const void*)w16041, "out.js:71 outOf"},
{(const void*)f16185, "folk.js:16 P15"},
{(const void*)w16239, "others.js:38 rolls"},
{(const void*)f16271, "fall.js:36 h4"},
{(const void*)w16381, "view.js:132 under_"},
{(const void*)w16446, "room.js:64 mirror"},
{(const void*)w16463, "young.js:47 door"},
{(const void*)w16519, "cars3.js:20 door"},
{(const void*)w16614, "heat.js:3 ease8"},
{(const void*)w16623, "heat.js:17 draw"},
{(const void*)w16632, "scene.js:87 function"},
{(const void*)w16643, "scene.js:89 function"},
{(const void*)w16727, "scene.js:379 function"},
{(const void*)w16865, "ride.js:5 warm14"},
{(const void*)w16946, "carbook.js:13 esc"},
{(const void*)w16981, "profile.js:13 save"},
{(const void*)w17018, "garage.js:46 function"},
{(const void*)w17147, "crowd.js:270 function"},
{(const void*)w17174, "surroundlife.js:12 function"},
{(const void*)w17230, "surroundlife.js:70 function"},
{(const void*)w17373, "surroundlife.js:209 function"},
{(const void*)w17468, "surround.js:109 function"},
{(const void*)w17611, "surround.js:288 function"},
{(const void*)w17619, "station.js:9 db2"},
{(const void*)w17678, "station.js:142 function"},
{(const void*)w17747, "radio.js:35 function"},
{(const void*)w17772, "announcer.js:33 tend"},
{(const void*)w17836, "announcer.js:98 function"},
{(const void*)w17871, "announcer.js:128 function"},
{(const void*)w17961, "venue.js:43 function"},
{(const void*)w17972, "venue.js:54 list"},
{(const void*)w18068, "venue.js:184 word"},
{(const void*)w18104, "roadfeel.js:4 clamp26"},
{(const void*)w18189, "tour.js:182 car"},
{(const void*)w18316, "pad.js:27 find"},
{(const void*)w18416, "story.js:115 tease"},
{(const void*)w18418, "story.js:119 ask"},
{(const void*)w18476, "story.js:233 ask"},
{(const void*)w18487, "story.js:248 log"},
{(const void*)w18770, "career.js:312 function"},
{(const void*)w18877, "career.js:497 function"},
{(const void*)w18891, "career.js:501 function"},
{(const void*)w18894, "career.js:501 text"},
{(const void*)w18935, "career.js:556 function"},
{(const void*)w18939, "career.js:559 spray"},
{(const void*)w18947, "career.js:563 advertise"},
{(const void*)w18975, "career.js:593 nosponsor"},
{(const void*)w18981, "career.js:599 function"},
{(const void*)w18998, "career.js:625 trial"},
{(const void*)w19099, "career.js:963 function"},
{(const void*)w19316, "shopyard.js:4 css9"},
{(const void*)w19344, "shoprudy.js:69 function"},
{(const void*)w19430, "shopway.js:23 go"},
{(const void*)w19544, "shopollie.js:107 function"},
{(const void*)w19599, "shopollie.js:180 function"},
{(const void*)w19738, "shophome.js:29 function"},
{(const void*)w19878, "shopshed.js:52 function"},
{(const void*)w19952, "shopshed.js:115 truth"},
{(const void*)w20085, "shoplife.js:35 function"},
{(const void*)w20098, "shoplife.js:38 at"},
{(const void*)w20174, "shopvoice.js:54 say"},
{(const void*)w20360, "shopview.js:31 rooms"},
{(const void*)w20367, "shopview.js:37 function"},
{(const void*)w20419, "shopdeal.js:60 see2"},
{(const void*)w20448, "shopbig.js:47 function"},
{(const void*)w20514, "firstplaces.js:18 tree5"},
{(const void*)f20526, "firstplaces.js:48 hem"},
{(const void*)w20718, "tin.js:12 function"},
{(const void*)w20766, "tin.js:102 pack"},
{(const void*)w20818, "lastweek.js:80 draw"},
{(const void*)w20838, "weekcard.js:33 function"},
{(const void*)w20970, "weekcard.js:150 function"},
{(const void*)w21024, "weekcard.js:186 function"},
{(const void*)w21103, "storyart.js:58 function"},
{(const void*)w21414, "storyart.js:213 function"},
{(const void*)w21484, "storyart.js:262 bake"},
{(const void*)w21573, "careerview.js:112 function"},
{(const void*)w21783, "main.js:111 paced"},
{(const void*)w21820, "main.js:232 function"},
{(const void*)w21927, "main.js:323 togTc"},
{(const void*)w22090, "main.js:479 site"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
