#include "game.hpp"
// cell3 408
Value f5(Value c2_7036, Value w_7032, Value x_7025) { 
return ((less(c2_7036, TX(10), 3) && less(c2_7036, TX(13), 2)) ? w_7032 : get(({ const Value t55 = x_7025; ({ const Value t56[] = {c2_7036}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// function 9482
Value w57(const Call& c) { (void)c;   const Value c2_7337 = c.fn->held_()[0];  const Value t545 = listOf(c[0]); Value x_7399 = element(t545, 0.0); Value y_7400 = element(t545, 1.0); Value i_7401 = c[1]; 
return (truthy(i_7401) ? ({ const Value t546 = c2_7337; ({ const Value t547[] = {x_7399, y_7400}; invoke(t546, NM(165), SITE(442), t547, uint32_t(2)); }); }) : ({ const Value t548 = c2_7337; ({ const Value t549[] = {x_7399, y_7400}; invoke(t548, NM(166), SITE(443), t549, uint32_t(2)); }); }));
}
// lie 9826
Value f75(Value D9_7511, Value ground5_7512, Value X_7513, Value H6_7514, Value z_7515, double T4_7516, Value prof_7517, double near13_7518, double reach7_7519, Value memo2_7520, double k_7521, double soft9_7522, double foot8_7523) { Globals& G = *now_; if (missing(reach7_7519)) reach7_7519 = 1000000000.0; if (missing(memo2_7520)) memo2_7520 = Value(object()); if (missing(k_7521)) k_7521 = 1.0; if (missing(soft9_7522)) soft9_7522 = 0.0; if (missing(foot8_7523)) foot8_7523 = 0.0; 
double ex_7524 = (num(get(D9_7511, NM(7), SITE(525))) * T4_7516); double ez_7525 = (num(get(D9_7511, NM(108), SITE(526))) * T4_7516);
double tl_7526 = 1.0;
if (less(add(z_7515, Value(ez_7525)), Value(near13_7518), 0)) {
(void)(tl_7526 = Jmax(0.02, ((num(z_7515) - near13_7518) / (-ez_7525))));
}
if (((std::fabs(ez_7525) * tl_7526) > reach7_7519)) {
(void)(tl_7526 = (reach7_7519 / std::fabs(ez_7525)));
}
if ((({ Value t673 = get(memo2_7520, NM(193), SITE(527)); !equal(t673, get(D9_7511, NM(193), SITE(528))); }) || (std::fabs(({ Value t674 = get(memo2_7520, NM(194), SITE(529)); (num(t674) - tl_7526); })) > 0.08))) {
{
(void)({ const Value t675 = get(D9_7511, NM(193), SITE(530)); set(memo2_7520, NM(193), t675, SITE(531)); t675; });
(void)({ const double t676 = tl_7526; set(memo2_7520, NM(194), Value(t676), SITE(532)); t676; });
(void)({ const Value t678 = ({ const Value t677[] = {add(X_7513, Value(((ex_7524 * tl_7526) / 2.0))), add(z_7515, Value(((ez_7525 * tl_7526) / 2.0)))}; call(ground5_7512, undefined, t677, uint32_t(2)); }); set(memo2_7520, NM(95), t678, SITE(533)); t678; });
(void)({ const Value t680 = ({ const Value t679[] = {add(X_7513, Value((ex_7524 * tl_7526))), add(z_7515, Value((ez_7525 * tl_7526)))}; call(ground5_7512, undefined, t679, uint32_t(2)); }); set(memo2_7520, NM(96), t680, SITE(534)); t680; });
}
}
double t0_7527 = tl_7526; double ray_7528 = (T4_7516 * Jhypot(1.0, num(get(D9_7511, NM(183), SITE(535)))));
(void)(tl_7526 = Jmax(0.05, ({ double t682 = tl_7526; (t682 + Jmax((-0.3), ({ double t681 = f76(tl_7526, foot8_7523, soft9_7522, ray_7528); (t681 / Jmax(0.3, (num(get(D9_7511, NM(183), SITE(536))) * T4_7516))); }))); })));
if ((less(add(z_7515, Value((ez_7525 * tl_7526))), Value(near13_7518), 0) && (ez_7525 < 0.0))) {
(void)(tl_7526 = Jmax(0.02, ((num(z_7515) - near13_7518) / (-ez_7525))));
}
Value L3_7531 = Value(array()); Value R3_7532 = Value(array());
double last4_7533 = 0.0;
{ double i_7537 = 0.0;
for (; ({ double t684 = i_7537; less(Value(t684), lengthOf(G.LEVELS_358, SITE(537)), 0); }); (i_7537 = (i_7537 + 1.0))) {
{
double u_7538 = ({ Value t686 = ({ Value t685 = G.LEVELS_358; element(t685, i_7537); }); Jmin(num(t686), tl_7526); }); double w_7539 = Jmax(0.0, ({ double t687 = ((num(element(prof_7517, i_7537)) * T4_7516) * k_7521); (t687 + f76(u_7538, foot8_7523, soft9_7522, ray_7528)); })); Value y_7540 = f77(u_7538, t0_7527, H6_7514, memo2_7520);
(void)({ const Value t688 = L3_7531; ({ const Value t689[] = {Value(({ Value t690 = add(X_7513, Value((ex_7524 * u_7538))); (num(t690) - (num(get(D9_7511, NM(191), SITE(538))) * w_7539)); })), y_7540, Value(Jmax(near13_7518, ({ Value t691 = add(z_7515, Value((ez_7525 * u_7538))); (num(t691) - (num(get(D9_7511, NM(192), SITE(539))) * w_7539)); })))}; invoke(t688, NM(2), SITE(540), t689, uint32_t(3)); }); });
(void)({ const Value t692 = R3_7532; ({ const Value t693[] = {listed({({ Value t694 = add(X_7513, Value((ex_7524 * u_7538))); add(t694, Value((num(get(D9_7511, NM(191), SITE(541))) * w_7539))); }), y_7540, Value(Jmax(near13_7518, num(({ Value t695 = add(z_7515, Value((ez_7525 * u_7538))); add(t695, Value((num(get(D9_7511, NM(192), SITE(542))) * w_7539))); }))))})}; invoke(t692, NM(2), SITE(543), t693, uint32_t(1)); }); });
(void)(last4_7533 = u_7538);
if (({ Value t697 = ({ Value t696 = G.LEVELS_358; element(t696, i_7537); }); less(t697, Value(tl_7526), 3); })) {
break;
}
}
} }
if (({ double t698 = last4_7533; (t698 < tl_7526); })) {
(void)({ const Value t699 = L3_7531; ({ const Value t700[] = {add(X_7513, Value((ex_7524 * tl_7526))), f77(tl_7526, t0_7527, H6_7514, memo2_7520), add(z_7515, Value((ez_7525 * tl_7526)))}; invoke(t699, NM(2), SITE(544), t700, uint32_t(3)); }); });
}
{ double i_7541 = (num(lengthOf(R3_7532, SITE(545))) - 1.0);
for (; (i_7541 >= 0.0); (i_7541 = (i_7541 - 1.0))) {
(void)({ const Value t702 = L3_7531; ({ Arr* t703 = array(1); spread(t703, element(R3_7532, i_7541)); const Value t703r = invoke(t702, NM(2), SITE(546), t703->a, uint32_t(t703->n)); keep(t703); t703r; }); });
} }
(void)({ const Value t704 = add(z_7515, Value(Jmin(0.0, (ez_7525 * tl_7526)))); set(L3_7531, NM(75), t704, SITE(547)); t704; });
return L3_7531;
}
// function 10291
Value w113(const Call& c) { (void)c;   const Value t_7843 = c.fn->held_()[0]; const Value o_7840 = c.fn->held_()[1]; const Value m3_7841 = c.fn->held_()[2]; const Value e_7842 = c.fn->held_()[3];  Value i_7844 = c[0]; 
return Value(({ double t1100 = ({ double t1098 = ({ double t1095 = Jpow((1.0 - num(t_7843)), 2.0); (t1095 * num(element(o_7840, i_7844))); }); (t1098 + ({ double t1097 = ({ double t1096 = (2.0 * num(t_7843)); (t1096 * (1.0 - num(t_7843))); }); (t1097 * num(element(m3_7841, i_7844))); })); }); (t1100 + ({ double t1099 = (num(t_7843) * num(t_7843)); (t1099 * num(element(e_7842, i_7844))); })); }));
}
// fillText 10328
Value w120(const Call& c) { (void)c; Value self = c.self;  const Value out10_7787 = c.fn->held_()[0]; const Value X_7784 = c.fn->held_()[1]; const Value Y_7785 = c.fn->held_()[2]; const Value own8_7788 = c.fn->held_()[3]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_7880 = c[0]; Value x_7881 = c[1]; Value y_7882 = c[2]; 
Value q2_7883 = f104(self, x_7881, y_7882, M7_7789);
Value e_7884 = f104(self, x_7881, add(y_7882, ({ const Value t1143 = ({ const Value t1139[] = {element(({ const Value t1142 = ({ const Value t1140 = regex(TX(99), ""); ({ const Value t1141[] = {get(self, NM(24), SITE(764))}; invoke(t1140, NM(229), SITE(765), t1141, uint32_t(1)); }); }); truthy(t1142) ? t1142 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(228), SITE(763)), undefined, t1139, uint32_t(1)); }); truthy(t1143) ? t1143 : Value(10.0); })), M7_7789);
(void)({ const Value t1146 = ({ const Value t1145 = out10_7787; Value t1144 = get(t1145, NM(230), SITE(766)); if (!truthy(t1144)) { t1144 = Value(array()); set(t1145, NM(230), t1144, SITE(767)); } t1144; }); ({ const Value t1147[] = {listed({({ const Value t1148[] = {element(q2_7883, 0.0)}; call(X_7784, undefined, t1148, uint32_t(1)); }), ({ const Value t1149[] = {element(q2_7883, 1.0)}; call(Y_7785, undefined, t1149, uint32_t(1)); }), Value(std::fabs(({ Value t1152 = ({ const Value t1150[] = {element(e_7884, 1.0)}; call(Y_7785, undefined, t1150, uint32_t(1)); }); (num(t1152) - num(({ const Value t1151[] = {element(q2_7883, 1.0)}; call(Y_7785, undefined, t1151, uint32_t(1)); }))); })))})}; invoke(t1146, NM(2), SITE(768), t1147, uint32_t(1)); }); });
(void)({ const Value t1153 = get(own8_7788, NM(29), SITE(769)); ({ const Value t1154[] = {self, argumentsOf(c)}; invoke(t1153, NM(227), SITE(770), t1154, uint32_t(2)); }); });
return undefined;
}
// shine 10564
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value c2_7915 = c.fn->held_()[1]; const Value X_7926 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const double m3_7920 = num(c.fn->held_()[4]); const Value css12_7916 = c.fn->held_()[5]; const Value x_7922 = c.fn->held_()[6]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value a2_8077 = c[0]; Value b_8078 = c[1]; Value R3_8079 = c[2]; Value t1403 = c[3]; if (t1403.undef()) t1403 = G.WARM4_392; Value q2_8080 = t1403; Value t1404 = c[4]; if (t1404.undef()) t1404 = Value(0.3); Value al_8081 = t1404; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(0.4); Value p_8082 = t1405; 
double v_8083 = (num(({ const Value t1406 = L3_7918; ({ const Value t1407[] = {p_8082, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1406, NM(101), SITE(897), t1407, uint32_t(4)); }); })) * num(al_8081));
if ((v_8083 < 0.01)) {
return undefined;
}
Value g_8084 = ({ const Value t1408 = c2_7915; ({ const Value t1409[] = {f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8078, y_7923, m3_7920)), Value(0.0), f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8078, y_7923, m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1408, NM(42), SITE(898), t1409, uint32_t(6)); }); });
(void)({ const Value t1410 = g_8084; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {q2_8080, Value(v_8083)}; call(css12_7916, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(43), SITE(899), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = g_8084; ({ const Value t1414[] = {Value(1.0), ({ const Value t1415[] = {q2_8080, Value(0.0)}; call(css12_7916, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(43), SITE(900), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = g_8084; set(c2_7915, NM(25), t1416, SITE(901)); t1416; });
double lo_8085 = (less(b_8078, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8078, Value(0.4))) / num(R3_8079))) : 1.0);
if ((lo_8085 > 0.98)) {
{
(void)({ const Value t1417 = c2_7915; ({ const Value t1418[] = {Value(({ Value t1419 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1419) - (num(R3_8079) * m3_7920)); })), Value(({ double t1420 = f128(b_8078, y_7923, m3_7920); (t1420 - (num(R3_8079) * m3_7920)); })), Value(((2.0 * num(R3_8079)) * m3_7920)), Value(((2.0 * num(R3_8079)) * m3_7920))}; invoke(t1417, NM(44), SITE(902), t1418, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1421 = c2_7915; ({ const Value t1422[] = {Value(({ Value t1423 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1423) - (num(R3_8079) * m3_7920)); })), Value(({ double t1424 = f128(b_8078, y_7923, m3_7920); (t1424 - (num(R3_8079) * m3_7920)); })), Value(((2.0 * num(R3_8079)) * m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1421, NM(44), SITE(903), t1422, uint32_t(4)); }); });
(void)({ const Value t1425 = c2_7915; invoke(t1425, NM(31), SITE(904), nullptr, uint32_t(0)); });
(void)({ const Value t1426 = c2_7915; ({ const Value t1427[] = {Value(0.0), Value(f128(b_8078, y_7923, m3_7920))}; invoke(t1426, NM(180), SITE(905), t1427, uint32_t(2)); }); });
(void)({ const Value t1428 = c2_7915; ({ const Value t1429[] = {Value(1.0), Value(lo_8085)}; invoke(t1428, NM(155), SITE(906), t1429, uint32_t(2)); }); });
(void)({ const Value t1430 = c2_7915; ({ const Value t1431[] = {Value(0.0), Value((-f128(b_8078, y_7923, m3_7920)))}; invoke(t1430, NM(180), SITE(907), t1431, uint32_t(2)); }); });
(void)({ const Value t1432 = c2_7915; ({ const Value t1433[] = {Value(({ Value t1434 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1434) - (num(R3_8079) * m3_7920)); })), Value(f128(b_8078, y_7923, m3_7920)), Value(((2.0 * num(R3_8079)) * m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1432, NM(44), SITE(908), t1433, uint32_t(4)); }); });
(void)({ const Value t1435 = c2_7915; invoke(t1435, NM(38), SITE(909), nullptr, uint32_t(0)); });
return undefined;
}
// faces 10658
Value f157(Value K_8132, Value n3_8133, Value z_8134, Value i0_8135, Value N8_8136, Value x02_8137, Value dx_8138, Value SP_8139, Value Y_8140, Value o_8141) { Globals& G = *now_; 
const Value t1543 = K_8132; needObject(t1543); Value c2_8142 = get(t1543, NM(128), SITE(967)); Value css12_8143 = get(t1543, NM(233), SITE(968)); Value mixc16_8144 = get(t1543, NM(234), SITE(969)); Value L3_8145 = get(t1543, NM(171), SITE(970)); Value world_8146 = get(t1543, NM(119), SITE(971)); Value tone3_8147 = get(t1543, NM(284), SITE(972)); Value sd_8148 = ({ Value t1545 = get(world_8146, NM(106), SITE(973)); add(t1545, ({ const Value t1544 = get(o_8141, NM(193), SITE(974)); truthy(t1544) ? t1544 : Value(0.0); })); }); double m3_8149 = ({ Value t1546 = get(K_8132, NM(181), SITE(975)); (num(t1546) / num(add(z_8134, get(K_8132, NM(285), SITE(976))))); }); Value l_8150 = Value(array());
bool any2_8151 = false;
{ double i_8156 = 0.0;
for (; less(Value(i_8156), N8_8136, 0); (i_8156 = (i_8156 + 1.0))) {
{
double X_8157 = (num(add(i0_8135, Value(i_8156))) * num(dx_8138)); Value q2_8158 = ({ const Value t1548 = o_8141; ({ const Value t1549[] = {Value(X_8157), z_8134}; invoke(t1548, NM(60), SITE(977), t1549, uint32_t(2)); }); }); double d_8159 = (less(q2_8158, Value(0.01), 2) ? 0.0 : ({ double t1553 = ((num(q2_8158) * num(get(o_8141, NM(127), SITE(978)))) * m3_8149); (t1553 * ({ double t1552 = (0.72 + (0.5 * num(({ const Value t1550[] = {sd_8148, add(Value(1610.0), n3_8133), Value((X_8157 / ((num(z_8134) * 0.09) + 20.0)))}; call(G.noise_225, undefined, t1550, uint32_t(3)); })))); (t1552 + (0.3 * (num(({ const Value t1551[] = {sd_8148, Value(1611.0), add(i0_8135, Value(i_8156))}; call(G.hash_224, undefined, t1551, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1554 = l_8150; ({ const Value t1555[] = {Value(Jmax(0.0, d_8159))}; invoke(t1554, NM(2), SITE(979), t1555, uint32_t(1)); }); });
if ((d_8159 > 2.0)) {
(void)(any2_8151 = true);
}
}
} }
if (!any2_8151) {
return undefined;
}
Value base10_8152 = ({ const Value t1556 = L3_8145; ({ const Value t1557[] = {(equal(Value(kindOf(get(o_8141, NM(173), SITE(982)))), TX(111)) ? ({ const Value t1558 = o_8141; ({ const Value t1559[] = {z_8134}; invoke(t1558, NM(173), SITE(980), t1559, uint32_t(1)); }); }) : get(o_8141, NM(173), SITE(981)))}; invoke(t1556, NM(267), SITE(983), t1557, uint32_t(1)); }); }); Value rock3_8153 = ({ const Value t1560[] = {z_8134, ({ const Value t1561 = K_8132; ({ const Value t1562[] = {base10_8152, Value(0.3)}; invoke(t1561, NM(281), SITE(984), t1562, uint32_t(2)); }); })}; call(tone3_8147, undefined, t1560, uint32_t(2)); }); Value sideY_8154 = listed({({ const Value t1563 = global(NM(14), SITE(985)); ({ Arr* t1564 = array(1); spread(t1564, ({ const Value t1565 = Y_8140; ({ const Value t1566[] = {Value(0.0), N8_8136}; invoke(t1565, NM(286), SITE(986), t1566, uint32_t(2)); }); })); const Value t1564r = invoke(t1563, NM(287), SITE(987), t1564->a, uint32_t(t1564->n)); keep(t1564); t1564r; }); }), ({ const Value t1567 = global(NM(14), SITE(988)); ({ Arr* t1568 = array(1); spread(t1568, ({ const Value t1569 = global(NM(154), SITE(989)); ({ const Value t1570[] = {l_8150, Value(function(w158, "", 2, {Y_8140}, 2))}; invoke(t1569, NM(100), SITE(990), t1570, uint32_t(2)); }); })); const Value t1568r = invoke(t1567, NM(288), SITE(991), t1568->a, uint32_t(t1568->n)); keep(t1568); t1568r; }); })});
double a2_8155 = (-1.0);
{ double i_8162 = 0.0;
for (; less(Value(i_8162), N8_8136, 2); (i_8162 = (i_8162 + 1.0))) {
{
bool on13_8163 = (less(Value(i_8162), N8_8136, 0) && less(element(l_8150, i_8162), Value(1.2), 1));
if ((on13_8163 && (a2_8155 < 0.0))) {
(void)(a2_8155 = i_8162);
}
if ((on13_8163 || (a2_8155 < 0.0))) {
continue;
}
double b_8164 = (i_8162 - 1.0);
if (((b_8164 - a2_8155) > 1.0)) {
{
(void)({ const Value t1572 = c2_8142; invoke(t1572, NM(159), SITE(992), nullptr, uint32_t(0)); });
{ double e_8167 = a2_8155;
for (; (e_8167 <= b_8164); (e_8167 = (e_8167 + 1.0))) {
(void)({ const Value t1574 = c2_8142; ({ const Value t1575[] = {add(x02_8137, Value((e_8167 * num(SP_8139)))), element(Y_8140, e_8167)}; invoke(t1574, NM(165), SITE(993), t1575, uint32_t(2)); }); });
} }
{ double e_8168 = b_8164;
for (; ({ double t1577 = e_8168; (t1577 >= a2_8155); }); (e_8168 = (e_8168 - 1.0))) {
(void)({ const Value t1578 = c2_8142; ({ const Value t1579[] = {add(x02_8137, Value((e_8168 * num(SP_8139)))), ({ Value t1580 = element(Y_8140, e_8168); add(t1580, element(l_8150, e_8168)); })}; invoke(t1578, NM(165), SITE(994), t1579, uint32_t(2)); }); });
} }
(void)({ const Value t1581 = c2_8142; invoke(t1581, NM(164), SITE(995), nullptr, uint32_t(0)); });
Value g_8165 = ({ const Value t1582 = c2_8142; ({ const Value t1583[] = {Value(0.0), element(sideY_8154, 0.0), Value(0.0), element(sideY_8154, 1.0)}; invoke(t1582, NM(265), SITE(996), t1583, uint32_t(4)); }); });
(void)({ const Value t1584 = g_8165; ({ const Value t1585[] = {Value(0.0), ({ const Value t1586[] = {({ const Value t1587[] = {rock3_8153, (less(get(L3_8145, NM(263), SITE(998)), Value(0.3), 1) ? ({ const Value t1588 = L3_8145; ({ const Value t1589[] = {base10_8152}; invoke(t1588, NM(204), SITE(997), t1589, uint32_t(1)); }); }) : rock3_8153), Value((0.35 * num(get(L3_8145, NM(282), SITE(999)))))}; call(mixc16_8144, undefined, t1587, uint32_t(3)); })}; call(css12_8143, undefined, t1586, uint32_t(1)); })}; invoke(t1584, NM(43), SITE(1000), t1585, uint32_t(2)); }); });
(void)({ const Value t1590 = g_8165; ({ const Value t1591[] = {Value(1.0), ({ const Value t1592[] = {({ const Value t1593[] = {rock3_8153, get(L3_8145, NM(78), SITE(1001)), Value(0.22)}; call(mixc16_8144, undefined, t1593, uint32_t(3)); })}; call(css12_8143, undefined, t1592, uint32_t(1)); })}; invoke(t1590, NM(43), SITE(1002), t1591, uint32_t(2)); }); });
(void)({ const Value t1594 = g_8165; set(c2_8142, NM(25), t1594, SITE(1003)); t1594; });
(void)({ const Value t1595 = c2_8142; invoke(t1595, NM(161), SITE(1004), nullptr, uint32_t(0)); });
if (truthy(get(o_8141, NM(289), SITE(1005)))) {
{
(void)({ const Value t1596 = c2_8142; invoke(t1596, NM(31), SITE(1006), nullptr, uint32_t(0)); });
(void)({ const Value t1597 = c2_8142; invoke(t1597, NM(290), SITE(1007), nullptr, uint32_t(0)); });
{ double q2_8169 = 1.0;
for (; ({ double t1599 = q2_8169; less(Value(t1599), get(o_8141, NM(289), SITE(1008)), 0); }); (q2_8169 = (q2_8169 + 1.0))) {
{
double up6_8170 = (({ double t1601 = ({ double t1600 = q2_8169; (t1600 / num(get(o_8141, NM(289), SITE(1009)))); }); (t1601 * num(get(o_8141, NM(127), SITE(1010)))); }) * m3_8149); Value tint4_8171 = ({ const Value t1605 = ({ const Value t1604 = get(o_8141, NM(291), SITE(1011)); !truthy(t1604) ? t1604 : ({ Value t1603 = get(o_8141, NM(291), SITE(1012)); element(t1603, ({ double t1602 = q2_8169; Jmod(t1602, num(lengthOf(get(o_8141, NM(291), SITE(1013)), SITE(1014)))); })); }); }); truthy(t1605) ? t1605 : null; });
(void)({ const Value t1606 = c2_8142; invoke(t1606, NM(159), SITE(1015), nullptr, uint32_t(0)); });
{ double e_8172 = a2_8155;
for (; (e_8172 <= b_8164); (e_8172 = (e_8172 + 1.0))) {
(void)({ const Value t1608 = c2_8142; ({ const Value t1609[] = {add(x02_8137, Value((e_8172 * num(SP_8139)))), ({ Value t1611 = add(element(Y_8140, e_8172), Value(up6_8170)); add(t1611, Value((1.6 * num(({ const Value t1610[] = {sd_8148, Value((1612.0 + q2_8169)), Value((num(add(i0_8135, Value(e_8172))) / 5.0))}; call(G.noise_225, undefined, t1610, uint32_t(3)); }))))); })}; invoke(t1608, NM(165), SITE(1016), t1609, uint32_t(2)); }); });
} }
if (truthy(tint4_8171)) {
{
double th2_8173 = (({ double t1612 = (num(get(o_8141, NM(127), SITE(1017))) * m3_8149); (t1612 / num(get(o_8141, NM(289), SITE(1018)))); }) * 0.8);
{ double e_8174 = b_8164;
for (; ({ double t1614 = e_8174; (t1614 >= a2_8155); }); (e_8174 = (e_8174 - 1.0))) {
(void)({ const Value t1615 = c2_8142; ({ const Value t1616[] = {add(x02_8137, Value((e_8174 * num(SP_8139)))), add(add(element(Y_8140, e_8174), Value(up6_8170)), Value(th2_8173))}; invoke(t1615, NM(165), SITE(1019), t1616, uint32_t(2)); }); });
} }
(void)({ const Value t1623 = ({ const Value t1617[] = {({ const Value t1618[] = {z_8134, ({ const Value t1619 = K_8132; ({ const Value t1620[] = {({ const Value t1621 = L3_8145; ({ const Value t1622[] = {tint4_8171}; invoke(t1621, NM(267), SITE(1020), t1622, uint32_t(1)); }); }), Value(0.3)}; invoke(t1619, NM(281), SITE(1021), t1620, uint32_t(2)); }); })}; call(tone3_8147, undefined, t1618, uint32_t(2)); }), Value(0.8)}; call(css12_8143, undefined, t1617, uint32_t(2)); }); set(c2_8142, NM(25), t1623, SITE(1022)); t1623; });
(void)({ const Value t1624 = c2_8142; invoke(t1624, NM(161), SITE(1023), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1629 = ({ const Value t1625[] = {({ const Value t1626[] = {rock3_8153, G.BLACK2_393, Value(0.5)}; call(mixc16_8144, undefined, t1626, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1627 = K_8132; ({ const Value t1628[] = {z_8134}; invoke(t1627, NM(292), SITE(1024), t1628, uint32_t(1)); }); })))))}; call(css12_8143, undefined, t1625, uint32_t(2)); }); set(c2_8142, NM(158), t1629, SITE(1025)); t1629; });
(void)({ const double t1630 = 0.8; set(c2_8142, NM(162), Value(t1630), SITE(1026)); t1630; });
(void)({ const Value t1631 = c2_8142; invoke(t1631, NM(163), SITE(1027), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1632 = c2_8142; invoke(t1632, NM(38), SITE(1028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1633 = c2_8142; invoke(t1633, NM(159), SITE(1029), nullptr, uint32_t(0)); });
double G16_8166 = Jmax(1.0, Jround((num(({ const Value t1634 = get(o_8141, NM(293), SITE(1030)); truthy(t1634) ? t1634 : Value(14.0); })) / num(dx_8138))));
{ double e_8175 = (a2_8155 + 1.0);
for (; (e_8175 < b_8164); (e_8175 = (e_8175 + 1.0))) {
if (((Jmod(num(add(i0_8135, Value(e_8175))), G16_8166) == 0.0) || less(({ const Value t1636[] = {sd_8148, Value(1613.0), add(i0_8135, Value(e_8175))}; call(G.hash_224, undefined, t1636, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8176 = ({ const Value t1637[] = {sd_8148, Value(1614.0), add(i0_8135, Value(e_8175))}; call(G.hash_224, undefined, t1637, uint32_t(3)); }); Value x_8177 = ({ Value t1638 = add(x02_8137, Value((e_8175 * num(SP_8139)))); add(t1638, Value(((num(h4_8176) - 0.5) * num(SP_8139)))); });
(void)({ const Value t1639 = c2_8142; ({ const Value t1640[] = {x_8177, ({ Value t1641 = element(Y_8140, e_8175); add(t1641, Value((num(element(l_8150, e_8175)) * 0.06))); })}; invoke(t1639, NM(166), SITE(1031), t1640, uint32_t(2)); }); });
(void)({ const Value t1642 = c2_8142; ({ const Value t1643[] = {add(x_8177, Value(((num(({ const Value t1644[] = {sd_8148, Value(1615.0), add(i0_8135, Value(e_8175))}; call(G.hash_224, undefined, t1644, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1646 = element(Y_8140, e_8175); add(t1646, Value(({ Value t1645 = element(l_8150, e_8175); (num(t1645) * (0.45 + (0.5 * num(h4_8176)))); }))); })}; invoke(t1642, NM(165), SITE(1032), t1643, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1652 = ({ const Value t1647[] = {({ const Value t1648[] = {rock3_8153, G.BLACK2_393, Value(0.6)}; call(mixc16_8144, undefined, t1648, uint32_t(3)); }), Value(({ double t1651 = (0.42 * (1.0 - num(({ const Value t1649 = K_8132; ({ const Value t1650[] = {z_8134}; invoke(t1649, NM(292), SITE(1033), t1650, uint32_t(1)); }); })))); (t1651 * (0.4 + (0.6 * num(get(L3_8145, NM(263), SITE(1034)))))); }))}; call(css12_8143, undefined, t1647, uint32_t(2)); }); set(c2_8142, NM(158), t1652, SITE(1035)); t1652; });
(void)({ const double t1653 = (less(z_8134, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8142, NM(162), Value(t1653), SITE(1036)); t1653; });
(void)({ const Value t1654 = c2_8142; invoke(t1654, NM(163), SITE(1037), nullptr, uint32_t(0)); });
(void)({ const Value t1655 = c2_8142; invoke(t1655, NM(159), SITE(1038), nullptr, uint32_t(0)); });
{ double e_8178 = (a2_8155 + 1.0);
for (; (e_8178 < b_8164); (e_8178 = (e_8178 + 1.0))) {
if ((less(({ const Value t1657[] = {sd_8148, Value(1616.0), add(i0_8135, Value(e_8178))}; call(G.hash_224, undefined, t1657, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8150, e_8178), Value(5.0), 1))) {
{
Value x_8179 = add(x02_8137, Value((e_8178 * num(SP_8139)))); double w_8180 = (num(SP_8139) * (1.0 + (2.0 * num(({ const Value t1658[] = {sd_8148, Value(1617.0), add(i0_8135, Value(e_8178))}; call(G.hash_224, undefined, t1658, uint32_t(3)); })))));
(void)({ const Value t1659 = c2_8142; ({ const Value t1660[] = {x_8179, add(element(Y_8140, e_8178), Value(1.0))}; invoke(t1659, NM(166), SITE(1039), t1660, uint32_t(2)); }); });
(void)({ const Value t1661 = c2_8142; ({ const Value t1662[] = {add(x_8179, Value((w_8180 * 0.8))), add(element(Y_8140, Jmin(b_8164, (e_8178 + 1.0))), Value(1.0))}; invoke(t1661, NM(165), SITE(1040), t1662, uint32_t(2)); }); });
(void)({ const Value t1663 = c2_8142; ({ const Value t1664[] = {add(x_8179, Value((w_8180 * 0.6))), ({ Value t1665 = element(Y_8140, e_8178); add(t1665, Value((num(element(l_8150, e_8178)) * 0.8))); })}; invoke(t1663, NM(165), SITE(1041), t1664, uint32_t(2)); }); });
(void)({ const Value t1666 = c2_8142; ({ const Value t1667[] = {add(x_8179, Value((w_8180 * 0.1))), ({ Value t1668 = element(Y_8140, e_8178); add(t1668, Value((num(element(l_8150, e_8178)) * 0.9))); })}; invoke(t1666, NM(165), SITE(1042), t1667, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1673 = ({ const Value t1669[] = {G.BLACK2_393, Value(({ double t1672 = (0.14 * (1.0 - num(({ const Value t1670 = K_8132; ({ const Value t1671[] = {z_8134}; invoke(t1670, NM(292), SITE(1043), t1671, uint32_t(1)); }); })))); (t1672 * (0.3 + (0.7 * num(get(L3_8145, NM(263), SITE(1044)))))); }))}; call(css12_8143, undefined, t1669, uint32_t(2)); }); set(c2_8142, NM(25), t1673, SITE(1045)); t1673; });
(void)({ const Value t1674 = c2_8142; invoke(t1674, NM(161), SITE(1046), nullptr, uint32_t(0)); });
}
}
(void)(a2_8155 = (-1.0));
}
} }
return undefined;
}
// waves 11390
Value w175(const Call& c) { Globals& G = *now_; (void)c;     Value K_8294 = c[0]; const Value t1910 = c[1]; needObject(t1910); Value H6_8295 = get(t1910, NM(200), SITE(1256)); Value z0_8296 = get(t1910, NM(109), SITE(1257)); Value z1_8297 = get(t1910, NM(328), SITE(1258)); Value t1911 = get(t1910, NM(49), SITE(1259)); if (t1911.undef()) t1911 = Value(0.0); Value id_8298 = t1911; Value t1912 = get(t1910, NM(65), SITE(1260)); if (t1912.undef()) t1912 = ({ const Value t1913[] = {K_8294}; call(G.roughOf_453, undefined, t1913, uint32_t(1)); }); Value rough_8299 = t1912; Value t1914 = get(t1910, NM(291), SITE(1261)); if (t1914.undef()) t1914 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8300 = t1914; Value t1915 = get(t1910, NM(95), SITE(1262)); if (t1915.undef()) t1915 = Value(1.0); Value a2_8301 = t1915; 
const Value t1916 = K_8294; needObject(t1916); Value c2_8302 = get(t1916, NM(128), SITE(1263)); Value css12_8303 = get(t1916, NM(233), SITE(1264)); Value mixc16_8304 = get(t1916, NM(234), SITE(1265)); Value L3_8305 = get(t1916, NM(171), SITE(1266)); Value PX_8306 = get(t1916, NM(296), SITE(1267)); Value PY_8307 = get(t1916, NM(297), SITE(1268)); Value box10_8308 = get(t1916, NM(82), SITE(1269)); Value right_8309 = get(t1916, NM(300), SITE(1270)); Value s2_8310 = get(t1916, NM(77), SITE(1271)); Value f3_8311 = get(t1916, NM(181), SITE(1272)); Value dz_8312 = get(t1916, NM(285), SITE(1273)); Value time_8313 = get(t1916, NM(123), SITE(1274)); Value here3_8314 = get(t1916, NM(120), SITE(1275)); Value y02_8315 = ({ const Value t1917[] = {H6_8295, z1_8297}; call(PY_8307, undefined, t1917, uint32_t(2)); }); Value y12_8316 = ({ const Value t1918[] = {H6_8295, z0_8296}; call(PY_8307, undefined, t1918, uint32_t(2)); }); double tall2_8317 = (num(y12_8316) - num(y02_8315));
if ((tall2_8317 < 1.5)) {
return undefined;
}
const Value t1919 = f172(K_8294); needObject(t1919); Value S37_8318 = get(t1919, NM(77), SITE(1276)); Value M7_8319 = get(t1919, NM(235), SITE(1277)); double wind_8320 = ((-num(({ const Value t1920 = get(here3_8314, NM(273), SITE(1278)); truthy(t1920) ? t1920 : Value(0.0); }))) * 0.22); Value gone2_8321 = f174(K_8294); Value light4_8322 = ({ const Value t1921[] = {({ const Value t1922[] = {get(L3_8305, NM(274), SITE(1279)), get(L3_8305, NM(48), SITE(1280)), Value(0.3)}; call(mixc16_8304, undefined, t1922, uint32_t(3)); }), G.WHITE3_449, Value((0.22 + (0.22 * num(get(L3_8305, NM(263), SITE(1281))))))}; call(mixc16_8304, undefined, t1921, uint32_t(3)); }); Value dark5_8323 = ({ const Value t1923[] = {({ const Value t1924[] = {get(L3_8305, NM(13), SITE(1282)), ({ const Value t1925 = L3_8305; ({ const Value t1926[] = {tint4_8300}; invoke(t1925, NM(267), SITE(1283), t1926, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_8304, undefined, t1924, uint32_t(3)); }), G.BLACK3_450, Value(0.34)}; call(mixc16_8304, undefined, t1923, uint32_t(3)); }); double calm2_8324 = (1.0 - num(rough_8299)); Value D9_8325 = Value(array()); Value W8_8326 = Value(array()); Value G16_8327 = Value(array()); Value C5_8328 = Value(array()); double many4_8329 = (0.42 + (0.5 * num(rough_8299)));
{ double i_8331 = std::ceil(({ double t1928 = std::log((num(z0_8296) / G.AT0_456)); (t1928 / std::log(G.ROW_455)); })); double i1_8332 = std::floor(({ double t1929 = std::log((num(z1_8297) / G.AT0_456)); (t1929 / std::log(G.ROW_455)); }));
for (; (i_8331 <= i1_8332); (i_8331 = (i_8331 + 1.0))) {
{
double lev_8333 = 0.0;
while (((lev_8333 < 7.0) && !truthy(double(i32(({ double t1930 = i_8331; double(i32(t1930) >> (u32(lev_8333) & 31)); })) & i32(1.0))))) {
(lev_8333 = (lev_8333 + 1.0));
}
double z_8334 = ({ double t1932 = G.AT0_456; (t1932 * ({ double t1931 = G.ROW_455; Jpow(t1931, i_8331); })); }); Value y_8335 = ({ const Value t1933[] = {H6_8295, Value(z_8334)}; call(PY_8307, undefined, t1933, uint32_t(2)); }); double room8_8336 = ({ double t1935 = (num(({ const Value t1934[] = {H6_8295, Value((z_8334 / G.ROW_455))}; call(PY_8307, undefined, t1934, uint32_t(2)); })) - num(y_8335)); (t1935 * Jpow(2.0, lev_8333)); }); Value show4_8337 = ({ const Value t1936[] = {Value(((room8_8336 - 1.3) / 1.3))}; call(G.clamp4_220, undefined, t1936, uint32_t(1)); });
if (less(show4_8337, Value(0.05), 0)) {
continue;
}
double m3_8338 = (num(f3_8311) / num(add(Value(z_8334), dz_8312))); double gap3_8339 = Jmax(9.0, (z_8334 * (0.1 + (0.16 * num(({ const Value t1937[] = {id_8298, Value(3102.0), Value(i_8331)}; call(G.hash_224, undefined, t1937, uint32_t(3)); })))))); double sh3_8340 = (num(gone2_8321) * (0.7 + (0.6 * num(({ const Value t1938[] = {id_8298, Value(3103.0), Value(i_8331)}; call(G.hash_224, undefined, t1938, uint32_t(3)); }))))); double a0_8341 = (std::floor((((num(s2_8310) - (({ Value t1940 = ({ const Value t1939[] = {s2_8310, Value(z_8334)}; call(PX_8306, undefined, t1939, uint32_t(2)); }); (num(t1940) - num(get(box10_8308, NM(7), SITE(1284)))); }) / m3_8338)) - sh3_8340) / gap3_8339)) - 1.0); double b0_8342 = (std::ceil(((num(add(s2_8310, Value(((num(right_8309) - num(({ const Value t1941[] = {s2_8310, Value(z_8334)}; call(PX_8306, undefined, t1941, uint32_t(2)); }))) / m3_8338)))) - sh3_8340) / gap3_8339)) + 1.0);
if (((b0_8342 - a0_8341) > 90.0)) {
continue;
}
{ double j_8343 = a0_8341;
for (; (j_8343 <= b0_8342); (j_8343 = (j_8343 + 1.0))) {
{
Value r_8344 = ({ const Value t1943[] = {add(id_8298, Value(i_8331)), Value(3104.0), Value(j_8343)}; call(G.hash_224, undefined, t1943, uint32_t(3)); });
if (less(r_8344, Value(many4_8329), 1)) {
continue;
}
double big3_8345 = (num(show4_8337) * num(({ const Value t1944[] = {Value((((many4_8329 - num(r_8344)) / 0.05) + 0.2))}; call(G.clamp4_220, undefined, t1944, uint32_t(1)); }))); double X_8346 = ((({ double t1946 = j_8343; (t1946 + (0.8 * num(({ const Value t1945[] = {add(id_8298, Value(i_8331)), Value(3105.0), Value(j_8343)}; call(G.hash_224, undefined, t1945, uint32_t(3)); })))); }) * gap3_8339) + sh3_8340); Value x_8347 = ({ const Value t1947[] = {Value(X_8346), Value(z_8334)}; call(PX_8306, undefined, t1947, uint32_t(2)); }); double wl_8348 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1948[] = {add(id_8298, Value(i_8331)), Value(3106.0), Value(j_8343)}; call(G.hash_224, undefined, t1948, uint32_t(3)); })))) + (5.0 * calm2_8324)) * Jmin((m3_8338 * 1.4), 6.0))) * (0.3 + (0.7 * big3_8345))); double bob_8349 = ({ double t1951 = (num(rough_8299) * 0.5); (t1951 * std::sin(({ double t1950 = ({ double t1949 = (num(time_8313) * num(add(Value(1.1), r_8344))); (t1949 + (j_8343 * 2.1)); }); (t1950 + i_8331); }))); }); double th2_8350 = (Jmax(0.7, Jmin(2.4, (m3_8338 * (0.1 + (0.22 * num(rough_8299)))))) * big3_8345); double px3_8351 = ({ Value t1954 = element(S37_8318, 1.0); (num(t1954) * std::exp((-Jpow(({ double t1953 = (num(x_8347) - num(element(S37_8318, 0.0))); (t1953 / ({ double t1952 = (10.0 + ((num(y_8335) - num(y02_8315)) * 0.7)); (t1952 + (26.0 * num(rough_8299))); })); }), 2.0)))); }); double pm_8352 = ({ Value t1957 = element(M7_8319, 1.0); (num(t1957) * std::exp((-Jpow(({ double t1956 = (num(x_8347) - num(element(M7_8319, 0.0))); (t1956 / ({ double t1955 = (9.0 + ((num(y_8335) - num(y02_8315)) * 0.6)); (t1955 + (18.0 * num(rough_8299))); })); }), 2.0)))); }); double g_8353 = Jmax(px3_8351, pm_8352);
if ((g_8353 > 0.06)) {
(void)({ const Value t1958 = G16_8327; ({ const Value t1959[] = {listed({Value((num(x_8347) - (wl_8348 / 2.0))), add(y_8335, Value(bob_8349)), Value(wl_8348), Value(th2_8350), Value(g_8353), Value((px3_8351 > pm_8352))})}; invoke(t1958, NM(2), SITE(1285), t1959, uint32_t(1)); }); });
} else {
(void)({ const Value t1960 = ((Jmod((num(r_8344) * 97.0), 1.0) < 0.5) ? D9_8325 : W8_8326); ({ const Value t1961[] = {listed({Value((num(x_8347) - (wl_8348 / 2.0))), add(y_8335, Value(bob_8349)), Value(wl_8348), Value(th2_8350)})}; invoke(t1960, NM(2), SITE(1286), t1961, uint32_t(1)); }); });
}
if ((less(rough_8299, Value(0.62), 1) && (z_8334 < 2600.0))) {
{
double k_8354 = Jmod(({ double t1963 = (num(time_8313) * 0.35); (t1963 + (num(({ const Value t1962[] = {add(id_8298, Value(i_8331)), Value(3107.0), Value(j_8343)}; call(G.hash_224, undefined, t1962, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1967 = ({ const Value t1964[] = {add(id_8298, Value(i_8331)), Value(3108.0), Value(j_8343), Value(std::floor(({ double t1966 = (num(time_8313) * 0.35); (t1966 + (num(({ const Value t1965[] = {add(id_8298, Value(i_8331)), Value(3107.0), Value(j_8343)}; call(G.hash_224, undefined, t1965, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_224, undefined, t1964, uint32_t(4)); }); less(t1967, Value(((num(rough_8299) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1968 = C5_8328; ({ const Value t1969[] = {listed({add(x_8347, Value(((wind_8320 * k_8354) * m3_8338))), Value((num(y_8335) - 0.5)), Value(Jmax(2.0, ((wl_8348 * 0.5) * std::sin((k_8354 * M_PI))))), Value(Jmax(1.0, (th2_8350 * 1.1)))})}; invoke(t1968, NM(2), SITE(1287), t1969, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f176(D9_8325, dark5_8323, (num(a2_8301) * (0.1 + (0.28 * num(rough_8299)))), c2_8302, css12_8303);
(void)f176(W8_8326, light4_8322, ({ double t1970 = (num(a2_8301) * (0.14 + (0.2 * num(rough_8299)))); (t1970 * (0.35 + (0.65 * num(get(L3_8305, NM(263), SITE(1288)))))); }), c2_8302, css12_8303);
for (Walk t1971(listed({Value(true), Value(false)})); t1971.next();) { Value sun_8362 = t1971.now();
for (Walk t1972(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1972.next();) { const Value t1973 = listOf(t1972.now()); Value lo_8363 = element(t1973, 0.0); Value hi_8364 = element(t1973, 1.0);
(void)({ Value t1978 = ({ const Value t1974 = G16_8327; ({ const Value t1975[] = {Value(function(w177, "", 1, {sun_8362, lo_8363, hi_8364}, 2))}; invoke(t1974, NM(52), SITE(1289), t1975, uint32_t(1)); }); }); Value t1979 = (truthy(sun_8362) ? ({ const Value t1976[] = {get(L3_8305, NM(231), SITE(1290)), G.WHITE3_449, Value(0.25)}; call(mixc16_8304, undefined, t1976, uint32_t(3)); }) : ({ const Value t1977[] = {get(L3_8305, NM(48), SITE(1291)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc16_8304, undefined, t1977, uint32_t(3)); })); f176(t1978, t1979, (num(a2_8301) * (less(lo_8363, Value(0.1), 0) ? 0.35 : 0.8)), c2_8302, css12_8303); });
}
}
(void)({ Value t1981 = ({ const Value t1980[] = {get(L3_8305, NM(78), SITE(1292)), G.WHITE3_449, Value((0.25 + (0.7 * num(get(L3_8305, NM(263), SITE(1293))))))}; call(mixc16_8304, undefined, t1980, uint32_t(3)); }); f176(C5_8328, t1981, (num(a2_8301) * 0.85), c2_8302, css12_8303); });
return undefined;
}
// sea 19027
Value f380(Value q2_9855, Box* REG_9423) { 
return f362(q2_9855, TX(199), REG_9423);
}
// arm3 20012
Value f468(double dx_10253, Value R3_10227, Value jac_10232, Value sk_10231, Value T4_10223, Value c2_10221, bool big3_10235, Value ink_10224, double w_10225) { Globals& G = *now_; 
const Value t5803 = listOf(({ const Value t5802[] = {listed({add(element(get(R3_10227, NM(549), SITE(3739)), 0.0), Value(dx_10253)), Value((num(element(get(R3_10227, NM(549), SITE(3740)), 1.0)) - 0.05))}), get(R3_10227, NM(552), SITE(3741)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_706, undefined, t5802, uint32_t(5)); })); Value a2_10254 = element(t5803, 0.0); Value e_10255 = element(t5803, 1.0); Value h4_10256 = element(t5803, 2.0);
(void)f465(listed({a2_10254, e_10255}), 0.09, jac_10232, c2_10221, big3_10235, ink_10224, w_10225);
(void)({ Value t5804 = listed({e_10255, h4_10256}); f465(t5804, 0.075, (truthy(get(R3_10227, NM(276), SITE(3742))) ? sk_10231 : jac_10232), c2_10221, big3_10235, ink_10224, w_10225); });
(void)({ const Value t5806 = (truthy(get(R3_10227, NM(276), SITE(3743))) ? sk_10231 : ({ const Value t5805[] = {TX(248)}; call(T4_10223, undefined, t5805, uint32_t(1)); })); set(c2_10221, NM(25), t5806, SITE(3744)); t5806; });
(void)({ const Value t5807 = c2_10221; invoke(t5807, NM(159), SITE(3745), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_10221; ({ const Value t5809[] = {element(h4_10256, 0.0), element(h4_10256, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_683)}; invoke(t5808, NM(175), SITE(3746), t5809, uint32_t(5)); }); });
(void)({ const Value t5810 = c2_10221; invoke(t5810, NM(161), SITE(3747), nullptr, uint32_t(0)); });
return undefined;
}
// driver 21170
Value f500(Value o_10525, Value k_10526, Value T4_10527, Value rnd5_10528) { Globals& G = *now_; 
Value c2_10529 = ({ const Value t6479 = ({ const Value t6478 = element(G.CAN_755, k_10526); truthy(t6478) ? t6478 : ({ Value t6477 = G.CAN_755; element(t6477, get(o_10525, NM(135), SITE(4337))); }); }); truthy(t6479) ? t6479 : get(G.CAN_755, NM(592), SITE(4338)); }); Value heavy_10530 = ({ const Value t6480 = G.HEAVY_756; ({ const Value t6481[] = {k_10526}; invoke(t6480, NM(57), SITE(4339), t6481, uint32_t(1)); }); }); Value O2_10531 = (truthy(heavy_10530) ? get(T4_10527, NM(593), SITE(4340)) : get(T4_10527, NM(479), SITE(4341))); double q2_10532 = Jmax((-2.2), num(({ const Value t6482[] = {rnd5_10528}; call(G.bell_764, undefined, t6482, uint32_t(1)); })));
(void)({ const Value t6483 = element(c2_10529, 0.0); set(o_10525, NM(594), t6483, SITE(4342)); t6483; });
(void)({ const double t6484 = (num(element(c2_10529, 1.0)) / 3.6); set(o_10525, NM(13), Value(t6484), SITE(4343)); t6484; });
(void)({ const double t6490 = (num(({ const Value t6489 = ({ const Value t6488 = ({ Value t6486; t6486 = ({ const Value t6487 = get(T4_10527, NM(595), SITE(4344)); if (t6487.none()) goto L6485; element(t6487, k_10526); }); L6485: t6486; }); truthy(t6488) ? t6488 : element(G.CAP_757, k_10526); }); truthy(t6489) ? t6489 : Value((num(element(c2_10529, 1.0)) * 0.97)); })) / 3.6); set(o_10525, NM(596), Value(t6490), SITE(4345)); t6490; });
(void)({ const Value t6491 = heavy_10530; set(o_10525, NM(593), t6491, SITE(4346)); t6491; });
(void)({ const double t6494 = ({ Value t6493 = get(o_10525, NM(596), SITE(4347)); Jmin(num(t6493), (num(({ Value t6492 = element(c2_10529, 2.0); add(t6492, Value(((num(element(c2_10529, 3.0)) * ((q2_10532 > 0.0) ? 1.12 : 0.9)) * q2_10532))); })) / 3.6)); }); set(o_10525, NM(470), Value(t6494), SITE(4348)); t6494; });
if (truthy(({ const Value t6495 = get(T4_10527, NM(597), SITE(4349)); !truthy(t6495) ? t6495 : Value(!truthy(heavy_10530)); }))) {
(void)({ const double t6498 = ({ Value t6497 = get(o_10525, NM(470), SITE(4350)); Jmax(num(t6497), ({ Value t6496 = get(o_10525, NM(596), SITE(4351)); Jmin(num(t6496), (num(get(T4_10527, NM(597), SITE(4352))) / 3.6)); })); }); set(o_10525, NM(470), Value(t6498), SITE(4353)); t6498; });
}
(void)({ const Value t6503 = ({ const Value t6499[] = {({ Value t6502 = element(O2_10531, 0.0); add(t6502, Value(({ Value t6501 = element(O2_10531, 1.0); (num(t6501) * num(({ const Value t6500[] = {rnd5_10528}; call(G.bell_764, undefined, t6500, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_10531, 2.0)}; call(G.clamp4_220, undefined, t6499, uint32_t(3)); }); set(o_10525, NM(479), t6503, SITE(4354)); t6503; });
(void)({ const double t6505 = (truthy(heavy_10530) ? 1.0 : ({ double t6504 = (1.1 + Jmin(1.2, (num(get(o_10525, NM(594), SITE(4355))) / 220.0))); (t6504 + (0.3 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0))))); })); set(o_10525, NM(598), Value(t6505), SITE(4356)); t6505; });
(void)({ const double t6506 = (truthy(heavy_10530) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0)))))); set(o_10525, NM(599), Value(t6506), SITE(4357)); t6506; });
(void)({ const double t6507 = (truthy(heavy_10530) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0)))))); set(o_10525, NM(600), Value(t6507), SITE(4358)); t6507; });
(void)({ const double t6508 = (truthy(heavy_10530) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_10528, undefined, nullptr, uint32_t(0)))))); set(o_10525, NM(303), Value(t6508), SITE(4359)); t6508; });
(void)({ const double t6509 = 4.6; set(o_10525, NM(84), Value(t6509), SITE(4360)); t6509; });
return o_10525;
}
// cone 25634
Value w568(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value disc_10981 = c.fn->held_()[4]; const Value o_10983 = c.fn->held_()[5];   
(void)({ const Value t7816[] = {listed({listed({Value((num(x_10985) - 0.03)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.045)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.008)), Value((num(y_10986) - 0.08))})}), ({ const Value t7817[] = {TX(350)}; call(tint4_10977, undefined, t7817, uint32_t(1)); })}; call(area5_10980, undefined, t7816, uint32_t(2)); });
(void)({ const Value t7818[] = {add(x_10985, Value(0.008)), add(y_10986, Value(0.1)), Value(0.055), ({ const Value t7819[] = {({ const Value t7820 = get(o_10983, NM(149), SITE(5318)); truthy(t7820) ? t7820 : TX(351); })}; call(tint4_10977, undefined, t7819, uint32_t(1)); })}; call(disc_10981, undefined, t7818, uint32_t(4)); });
return undefined;
}
// broom 25695
Value w584(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7887 = listed({listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.5))}), listed({add(x_10985, Value(0.16)), Value(0.06)})}); f556(t7887, 0.03, ({ const Value t7886[] = {TX(368)}; call(tint4_10977, undefined, t7886, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7888[] = {listed({listed({add(x_10985, Value(0.1)), Value(0.12)}), listed({add(x_10985, Value(0.2)), Value(0.12)}), listed({add(x_10985, Value(0.3)), Value(0.0)}), listed({add(x_10985, Value(0.06)), Value(0.0)})}), ({ const Value t7889[] = {TX(369)}; call(tint4_10977, undefined, t7889, uint32_t(1)); })}; call(area5_10980, undefined, t7888, uint32_t(2)); });
return undefined;
}
// fiddle 25846
Value w625(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value L3_10973 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value x_10985 = c.fn->held_()[4]; const Value y_10986 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6]; const Value c2_10974 = c.fn->held_()[7]; const Value w_10975 = c.fn->held_()[8];   
Value a2_11042 = listed({add(element(S37_10982, 0.0), Value(0.1)), add(element(S37_10982, 1.0), Value(0.07))});
(void)({ Value t8067 = listed({a2_11042, listed({add(element(L3_10973, 0.0), Value(0.1)), add(element(L3_10973, 1.0), Value(0.02))})}); f556(t8067, 0.03, ({ const Value t8066[] = {TX(411)}; call(tint4_10977, undefined, t8066, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8068[] = {add(element(a2_11042, 0.0), Value(0.06)), element(a2_11042, 1.0), Value(0.08), ({ const Value t8069[] = {TX(414)}; call(tint4_10977, undefined, t8069, uint32_t(1)); })}; call(disc_10981, undefined, t8068, uint32_t(4)); });
(void)({ const Value t8070[] = {add(element(a2_11042, 0.0), Value(0.17)), Value((num(element(a2_11042, 1.0)) - 0.005)), Value(0.065), ({ const Value t8071[] = {TX(414)}; call(tint4_10977, undefined, t8071, uint32_t(1)); })}; call(disc_10981, undefined, t8070, uint32_t(4)); });
(void)({ Value t8073 = listed({listed({Value((num(x_10985) - 0.1)), Value((num(y_10986) - 0.3))}), listed({add(x_10985, Value(0.08)), add(y_10986, Value(0.3))})}); f556(t8073, 0.014, ({ const Value t8072[] = {TX(415)}; call(tint4_10977, undefined, t8072, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// mane 26602
Value f672(bool far7_11308, Value other2_11091, Box* c2_11066, Value farLegs_11148, Value nearLegs_11149, bool young_11077, double bob_11111, Value eat_11105, double tilt2_11116, double drop3_11113, bool fine_11081, bool near13_11082, Value R3_11121, Value crest2_11135, Value C5_11128, Value N8_11133, Value ha_11134, double hs_11131) { Globals& G = *now_; 
(void)({ Value t9026 = c2_11066->v; ({ const Value t9025 = ({ const Value t9024[] = {other2_11091, TX(456), Value((far7_11308 ? 0.34 : 0.0))}; call(G.blend3_880, undefined, t9024, uint32_t(3)); }); set(t9026, NM(25), t9025, SITE(5850)); t9025; }); });
for (Walk t9027((far7_11308 ? farLegs_11148 : nearLegs_11149)); t9027.next();) { Value l_11309 = t9027.now();
if (!truthy(get(l_11309, NM(786), SITE(5851)))) {
{
const Value t9028 = listOf(listed({element(get(l_11309, NM(221), SITE(5852)), 0.0), element(get(l_11309, NM(221), SITE(5853)), 1.0), element(get(l_11309, NM(221), SITE(5854)), 2.0)})); Value a2_11310 = element(t9028, 0.0); Value b_11311 = element(t9028, 1.0); Value k2_11312 = element(t9028, 2.0); Value x2_11313 = ({ const Value t9029[] = {element(k2_11312, 0.0), element(element(get(l_11309, NM(221), SITE(5855)), 3.0), 0.0), Value(0.25)}; call(G.mix3_221, undefined, t9029, uint32_t(3)); }); Value y2_11314 = ({ const Value t9030[] = {element(k2_11312, 1.0), element(element(get(l_11309, NM(221), SITE(5856)), 3.0), 1.0), Value(0.25)}; call(G.mix3_221, undefined, t9030, uint32_t(3)); }); double w_11315 = (young_11077 ? 0.7 : 1.0);
(void)({ const Value t9031 = c2_11066->v; invoke(t9031, NM(159), SITE(5857), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_11066->v; ({ const Value t9033[] = {element(a2_11310, 0.0), add(element(a2_11310, 1.0), Value(0.16))}; invoke(t9032, NM(166), SITE(5858), t9033, uint32_t(2)); }); });
(void)({ const Value t9034 = c2_11066->v; ({ const Value t9035[] = {Value((num(element(a2_11310, 0.0)) - 0.13)), add(element(a2_11310, 1.0), Value(0.12)), Value((num(element(b_11311, 0.0)) - (0.13 * w_11315))), element(b_11311, 1.0), Value((num(x2_11313) - (0.08 * w_11315))), add(y2_11314, Value(0.03))}; invoke(t9034, NM(213), SITE(5859), t9035, uint32_t(6)); }); });
(void)f670(listed({listed({Value((num(x2_11313) - (0.08 * w_11315))), add(y2_11314, Value(0.03))}), listed({add(x2_11313, Value((0.075 * w_11315))), add(y2_11314, Value(0.03))})}), (0.07 * w_11315), 0.05, c2_11066);
(void)({ const Value t9036 = c2_11066->v; ({ const Value t9037[] = {add(element(b_11311, 0.0), Value((0.13 * w_11315))), element(b_11311, 1.0), add(element(a2_11310, 0.0), Value(0.13)), add(element(a2_11310, 1.0), Value(0.12)), element(a2_11310, 0.0), add(element(a2_11310, 1.0), Value(0.16))}; invoke(t9036, NM(213), SITE(5860), t9037, uint32_t(6)); }); });
(void)({ const Value t9038 = c2_11066->v; invoke(t9038, NM(164), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t9039 = c2_11066->v; invoke(t9039, NM(161), SITE(5862), nullptr, uint32_t(0)); });
}
}
}
if (far7_11308) {
return undefined;
}
(void)({ const Value t9040 = c2_11066->v; invoke(t9040, NM(31), SITE(5863), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = c2_11066->v; ({ const Value t9042[] = {Value(0.0), Value(bob_11111)}; invoke(t9041, NM(180), SITE(5864), t9042, uint32_t(2)); }); });
(void)({ const Value t9043[] = {c2_11066->v, glue({TX(487), other2_11091, TX(488), ({ const Value t9044 = eat_11105; ({ const Value t9045[] = {Value(3.0)}; invoke(t9044, NM(174), SITE(5865), t9045, uint32_t(1)); }); }), TX(488), ({ const Value t9046 = Value(tilt2_11116); ({ const Value t9047[] = {Value(3.0)}; invoke(t9046, NM(174), SITE(5866), t9047, uint32_t(1)); }); }), TX(488), ({ const Value t9048 = Value(drop3_11113); ({ const Value t9049[] = {Value(2.0)}; invoke(t9048, NM(174), SITE(5867), t9049, uint32_t(1)); }); }), TX(488), Value(young_11077), Value(fine_11081), Value(near13_11082)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f682(Value(function(w673, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), Value(bob_11111), other2_11091, R3_11121, Value(young_11077), crest2_11135, C5_11128, Value(fine_11081), Value(drop3_11113), Value(near13_11082), N8_11133, ha_11134, Value(hs_11131)}, 2)), c2_11066)}; call(G.still4_886, undefined, t9043, uint32_t(4)); });
(void)({ const Value t9050 = c2_11066->v; invoke(t9050, NM(38), SITE(5868), nullptr, uint32_t(0)); });
return undefined;
}
// at14 26840
Value f686(double t_11360, Value crest2_11135) { 
double u_11361 = (1.0 - t_11360);
return listed({Value(({ double t9236 = ({ double t9235 = ((u_11361 * u_11361) * num(element(crest2_11135, 0.0))); (t9235 + (((2.0 * u_11361) * t_11360) * num(element(crest2_11135, 2.0)))); }); (t9236 + ((t_11360 * t_11360) * num(element(crest2_11135, 4.0)))); })), Value(({ double t9238 = ({ double t9237 = ((u_11361 * u_11361) * num(element(crest2_11135, 1.0))); (t9237 + (((2.0 * u_11361) * t_11360) * num(element(crest2_11135, 3.0)))); }); (t9238 + ((t_11360 * t_11360) * num(element(crest2_11135, 5.0)))); }))});
}
// go4 27994
Value f714(double off3_11689, double S37_11690, double up6_11691, Value going2_11660, Value f3_11677, double ph_11659) { Globals& G = *now_; 
if (!truthy(going2_11660)) {
return listed({Value((truthy(f3_11677) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11692 = Jmod((ph_11659 + off3_11689), 1.0); double d_11693 = 0.62;
if ((p_11692 < d_11693)) {
return listed({Value((S37_11690 * (1.0 - ((2.0 * p_11692) / d_11693)))), Value(0.0)});
}
double u_11694 = ((p_11692 - d_11693) / (1.0 - d_11693)); double v_11695 = ((u_11694 * u_11694) * (3.0 - (2.0 * u_11694)));
return listed({Value((S37_11690 * ((-1.0) + (2.0 * v_11695)))), Value((up6_11691 * Jpow(num(({ const Value t10808[] = {Value((u_11694 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t10808, uint32_t(1)); })), 1.2)))});
}
// slab2 30136
Value f803(Value xa_12368, Value xb_12369, Value za_12370, Value zb_12371, Value q2_12372, Value al_12373, Value X02_12337, Value X12_12338, Value c2_12330, Value PX_12335, Value PY_12336, Value world_12331, Value css12_12332) { if (missing(al_12373)) al_12373 = Value(1.0); 
if ((less(xb_12369, X02_12337, 0) || less(xa_12368, X12_12338, 1))) {
return undefined;
}
(void)({ const Value t12727 = c2_12330; invoke(t12727, NM(159), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12728 = c2_12330; ({ const Value t12729[] = {({ const Value t12730[] = {xa_12368, za_12370}; call(PX_12335, undefined, t12730, uint32_t(2)); }), ({ const Value t12731[] = {({ const Value t12732 = world_12331; ({ const Value t12733[] = {xa_12368}; invoke(t12732, NM(40), SITE(8156), t12733, uint32_t(1)); }); }), za_12370}; call(PY_12336, undefined, t12731, uint32_t(2)); })}; invoke(t12728, NM(166), SITE(8157), t12729, uint32_t(2)); }); });
(void)({ const Value t12734 = c2_12330; ({ const Value t12735[] = {({ const Value t12736[] = {xb_12369, za_12370}; call(PX_12335, undefined, t12736, uint32_t(2)); }), ({ const Value t12737[] = {({ const Value t12738 = world_12331; ({ const Value t12739[] = {xb_12369}; invoke(t12738, NM(40), SITE(8158), t12739, uint32_t(1)); }); }), za_12370}; call(PY_12336, undefined, t12737, uint32_t(2)); })}; invoke(t12734, NM(165), SITE(8159), t12735, uint32_t(2)); }); });
(void)({ const Value t12740 = c2_12330; ({ const Value t12741[] = {({ const Value t12742[] = {xb_12369, zb_12371}; call(PX_12335, undefined, t12742, uint32_t(2)); }), ({ const Value t12743[] = {({ const Value t12744 = world_12331; ({ const Value t12745[] = {xb_12369}; invoke(t12744, NM(40), SITE(8160), t12745, uint32_t(1)); }); }), zb_12371}; call(PY_12336, undefined, t12743, uint32_t(2)); })}; invoke(t12740, NM(165), SITE(8161), t12741, uint32_t(2)); }); });
(void)({ const Value t12746 = c2_12330; ({ const Value t12747[] = {({ const Value t12748[] = {xa_12368, zb_12371}; call(PX_12335, undefined, t12748, uint32_t(2)); }), ({ const Value t12749[] = {({ const Value t12750 = world_12331; ({ const Value t12751[] = {xa_12368}; invoke(t12750, NM(40), SITE(8162), t12751, uint32_t(1)); }); }), zb_12371}; call(PY_12336, undefined, t12749, uint32_t(2)); })}; invoke(t12746, NM(165), SITE(8163), t12747, uint32_t(2)); }); });
(void)({ const Value t12752 = c2_12330; invoke(t12752, NM(164), SITE(8164), nullptr, uint32_t(0)); });
(void)({ const Value t12754 = ({ const Value t12753[] = {q2_12372, al_12373}; call(css12_12332, undefined, t12753, uint32_t(2)); }); set(c2_12330, NM(25), t12754, SITE(8165)); t12754; });
(void)({ const Value t12755 = c2_12330; invoke(t12755, NM(161), SITE(8166), nullptr, uint32_t(0)); });
return undefined;
}
Value w803(const Call& c) { (void)c; const Value X02_12337 = c.fn->held_()[0]; const Value X12_12338 = c.fn->held_()[1]; const Value c2_12330 = c.fn->held_()[2]; const Value PX_12335 = c.fn->held_()[3]; const Value PY_12336 = c.fn->held_()[4]; const Value world_12331 = c.fn->held_()[5]; const Value css12_12332 = c.fn->held_()[6]; return Value(f803(c[0], c[1], c[2], c[3], c[4], c[5], X02_12337, X12_12338, c2_12330, PX_12335, PY_12336, world_12331, css12_12332)); }
// H6 30173
Value f808(Value X_12418, Value level2_12407, Value world_12409) { 
return ({ const Value t12782 = level2_12407; !t12782.none() ? t12782 : ({ const Value t12780 = world_12409; ({ const Value t12781[] = {X_12418}; invoke(t12780, NM(40), SITE(8192), t12781, uint32_t(1)); }); }); });
}
// show4 30931
Value f851(double z_12641, double x02_12642, Value x12_12643, Value draw4_12644, Value box10_12630, Value out10_12631, Value c2_12622) { 
Value B12_12645 = ({ const Value t13282[] = {Value(z_12641)}; call(box10_12630, undefined, t13282, uint32_t(1)); });
if (truthy(({ const Value t13283 = B12_12645; ({ const Value t13284[] = {Value(x02_12642), x12_12643}; invoke(t13283, NM(876), SITE(8554), t13284, uint32_t(2)); }); }))) {
(void)({ const Value t13285 = out10_12631; ({ const Value t13286[] = {listed({Value(z_12641), Value(function(w852, "", 0, {c2_12622, draw4_12644, B12_12645}, 2))})}; invoke(t13285, NM(2), SITE(8555), t13286, uint32_t(1)); }); });
}
return undefined;
}
// function 32129
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13106 = c[0]; 
Value l_13107 = ({ const Value t15454[] = {S37_13106, listed({TX(39), TX(671)}), Value(3.0)}; call(G.group_1107, undefined, t15454, uint32_t(3)); });
(void)({ const Value t15455 = l_13107; ({ const Value t15456[] = {Value(function(w1020, "", 1, {}, 2))}; invoke(t15455, NM(21), SITE(9879), t15456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15457 = S37_13106; ({ Arr* t15458 = array(1); spread(t15458, ({ const Value t15459 = l_13107; ({ const Value t15460[] = {Value(function(w1021, "", 2, {S37_13106}, 2))}; invoke(t15459, NM(16), SITE(9880), t15460, uint32_t(1)); }); })); const Value t15458r = invoke(t15457, NM(270), SITE(9881), t15458->a, uint32_t(t15458->n)); keep(t15458); t15458r; }); })});
for (Walk t15461(listed({TX(1025), TX(1035), TX(815), TX(1035), TX(256), TX(730), TX(908)})); t15461.next();) { Value p_13111 = t15461.now();
{
Value d_13112 = ({ const Value t15462 = S37_13106; ({ const Value t15463[] = {Value((-1.0)), Value(1.0)}; invoke(t15462, NM(919), SITE(9882), t15463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15464 = S37_13106; ({ Arr* t15465 = array(1); spread(t15465, ({ const Value t15466 = l_13107; ({ const Value t15467[] = {Value(function(w1022, "", 1, {p_13111, d_13112}, 2))}; invoke(t15466, NM(16), SITE(9883), t15467, uint32_t(1)); }); })); const Value t15465r = invoke(t15464, NM(270), SITE(9884), t15465->a, uint32_t(t15465->n)); keep(t15465); t15465r; }); })});
}
}
(void)(co_await Each{({ const Value t15468 = S37_13106; ({ Arr* t15469 = array(1); spread(t15469, ({ const Value t15470 = l_13107; ({ const Value t15471[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15470, NM(16), SITE(9885), t15471, uint32_t(1)); }); })); const Value t15469r = invoke(t15468, NM(270), SITE(9886), t15469->a, uint32_t(t15469->n)); keep(t15469); t15469r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32337
Value w1052(const Call& c) { (void)c;     Value q2_13178 = c[0]; 
return Value(({ const bool t15921 = true; set(q2_13178, NM(928), Value(t15921), SITE(10213)); t15921; }));
}
// function 32355
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13183 = c.fn->held_()[0]; const Value s2_13182 = c.fn->held_()[1]; const Value S37_13181 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15955 = o_13183; ({ const Value t15956[] = {(less(s2_13182, Value(0.0), 1) ? Value((num(element(get(S37_13181, NM(322), SITE(10239)), 0.0)) - 3.0)) : add(element(get(S37_13181, NM(322), SITE(10240)), 1.0), Value(3.0))), get(S37_13181, NM(108), SITE(10241)), made(SHAPE(181), {Value(4.6)})}; invoke(t15955, NM(918), SITE(10242), t15956, uint32_t(3)); }); })});
(void)({ const bool t15957 = true; set(o_13183, NM(928), Value(t15957), SITE(10243)); t15957; });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33547
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13515 = c[0]; 
Value D9_13516 = ({ const Value t18563[] = {S37_13515}; call(G.door_1109, undefined, t18563, uint32_t(1)); }); Value g_13517 = ({ const Value t18564 = S37_13515; ({ const Value t18565[] = {TX(996), null, made(SHAPE(199), {Value((num(element(get(S37_13515, NM(322), SITE(11993)), 0.0)) - 3.0)), get(G.Z_1125, NM(111), SITE(11994)), Value(1.15), Value(3.0)})}; invoke(t18564, NM(921), SITE(11995), t18565, uint32_t(3)); }); });
(void)({ const double t18566 = 1.0; set(g_13517, NM(114), Value(t18566), SITE(11996)); t18566; });
(void)({ const Value t18567 = S37_13515; ({ const Value t18568[] = {({ const Value t18569 = g_13517; ({ const Value t18570[] = {Value((num(D9_13516) - 2.2)), get(G.Z_1125, NM(111), SITE(11997)), made(SHAPE(181), {Value(0.8)})}; invoke(t18569, NM(918), SITE(11998), t18570, uint32_t(3)); }); })}; invoke(t18567, NM(317), SITE(11999), t18568, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18571 = S37_13515; ({ const Value t18572[] = {Value(6.0)}; invoke(t18571, NM(856), SITE(12000), t18572, uint32_t(1)); }); })});
Value a2_13518 = ({ const Value t18573 = S37_13515; ({ const Value t18574[] = {TX(684), TX(687)}; invoke(t18573, NM(920), SITE(12001), t18574, uint32_t(2)); }); });
(void)({ const Value t18575 = TX(623); set(a2_13518, NM(57), t18575, SITE(12002)); t18575; });
(void)(co_await Each{({ const Value t18576 = a2_13518; ({ const Value t18577[] = {D9_13516, get(G.Z_1125, NM(111), SITE(12003))}; invoke(t18576, NM(918), SITE(12004), t18577, uint32_t(2)); }); })});
(void)({ const double t18578 = (-1.0); set(a2_13518, NM(114), Value(t18578), SITE(12005)); t18578; });
(void)(co_await Each{({ const Value t18579 = a2_13518; ({ const Value t18580[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(623)})}; invoke(t18579, NM(922), SITE(12006), t18580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18581 = S37_13515; ({ const Value t18582[] = {Value(function(w1206, "", 0, {g_13517}, 2)), Value(40.0)}; invoke(t18581, NM(935), SITE(12007), t18582, uint32_t(2)); }); })});
(void)({ const Value t18583 = S37_13515; ({ const Value t18584[] = {TX(996), Value((-8.0)), g_13517}; invoke(t18583, NM(902), SITE(12008), t18584, uint32_t(3)); }); });
(void)({ const Value t18585 = ({ 0.0; undefined; }); set(a2_13518, NM(57), t18585, SITE(12009)); t18585; });
(void)({ const Value t18586 = S37_13515; ({ const Value t18587[] = {TX(986), Value((-8.0)), a2_13518}; invoke(t18586, NM(902), SITE(12010), t18587, uint32_t(3)); }); });
(void)({ const Value t18588 = TX(950); set(a2_13518, NM(113), t18588, SITE(12011)); t18588; });
(void)(co_await Each{({ const Value t18589 = S37_13515; ({ const Value t18590[] = {Value(0.8)}; invoke(t18589, NM(856), SITE(12012), t18590, uint32_t(1)); }); })});
if (truthy(get(get(S37_13515, NM(873), SITE(12013)), NM(419), SITE(12014)))) {
(void)({ const Value t18591 = S37_13515; ({ const Value t18592[] = {({ const Value t18593 = Value(function(w1207, "", 0, {a2_13518, D9_13516}, 0)); call(t18593, undefined, nullptr, uint32_t(0)); })}; invoke(t18591, NM(317), SITE(12015), t18592, uint32_t(1)); }); });
} else {
(void)({ const bool t18594 = true; set(a2_13518, NM(952), Value(t18594), SITE(12016)); t18594; });
}
(void)({ const Value t18595 = S37_13515; ({ const Value t18596[] = {TX(1136), Value((-12.0)), a2_13518}; invoke(t18595, NM(902), SITE(12017), t18596, uint32_t(3)); }); });
Value l_13519 = listed({({ const Value t18597 = S37_13515; ({ const Value t18598[] = {TX(684), TX(9)}; invoke(t18597, NM(920), SITE(12018), t18598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18599 = element(l_13519, 0.0); ({ const Value t18600[] = {add(D9_13516, Value(4.0)), get(G.Z_1125, NM(111), SITE(12019))}; invoke(t18599, NM(918), SITE(12020), t18600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18601 = element(l_13519, 0.0); ({ const Value t18602[] = {TX(620), Value(4.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18601, NM(922), SITE(12021), t18602, uint32_t(3)); }); })});
Value w_13520 = ({ const Value t18603 = S37_13515; ({ const Value t18604[] = {({ Obj* t18605 = object(6); copyInto(t18605, ({ const Value t18606 = S37_13515; ({ const Value t18607[] = {TX(672)}; invoke(t18606, NM(909), SITE(12022), t18607, uint32_t(1)); }); })); t18605->put(NM(130), TX(1152)); t18605->put(NM(131), TX(1153)); t18605->put(NM(143), Value(2.0)); t18605->put(NM(144), TX(1153)); t18605->put(NM(139), Value(1.0)); Value{t18605}; }), TX(12)}; invoke(t18603, NM(920), SITE(12023), t18604, uint32_t(2)); }); });
(void)({ const Value t18608 = TX(825); set(w_13520, NM(57), t18608, SITE(12024)); t18608; });
(void)(co_await Each{({ const Value t18609 = w_13520; ({ const Value t18610[] = {Value((num(get(g_13517, NM(7), SITE(12025))) - 2.4)), get(G.Z_1125, NM(111), SITE(12026))}; invoke(t18609, NM(918), SITE(12027), t18610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18611 = w_13520; ({ const Value t18612[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18611, NM(922), SITE(12028), t18612, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18613 = w_13520; ({ const Value t18614[] = {TX(927), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18613, NM(922), SITE(12029), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_13515; ({ const Value t18616[] = {TX(1145), Value((-12.0)), g_13517}; invoke(t18615, NM(902), SITE(12030), t18616, uint32_t(3)); }); });
(void)({ const double t18617 = (-1.0); set(g_13517, NM(114), Value(t18617), SITE(12031)); t18617; });
(void)(co_await Each{({ const Value t18618 = S37_13515; ({ const Value t18619[] = {({ const Value t18620 = w_13520; ({ const Value t18621[] = {Value((num(element(get(S37_13515, NM(322), SITE(12032)), 0.0)) - 4.0)), get(G.Z_1125, NM(111), SITE(12033)), made(SHAPE(181), {Value(0.9)})}; invoke(t18620, NM(918), SITE(12034), t18621, uint32_t(3)); }); }), ({ const Value t18622 = Value(function(w1208, "", 0, {S37_13515, g_13517}, 0)); call(t18622, undefined, nullptr, uint32_t(0)); })}; invoke(t18618, NM(270), SITE(12035), t18619, uint32_t(2)); }); })});
(void)({ const bool t18624 = ({ const bool t18623 = true; set(w_13520, NM(928), Value(t18623), SITE(12036)); t18623; }); set(g_13517, NM(928), Value(t18624), SITE(12037)); t18624; });
(void)({ const bool t18625 = false; set(a2_13518, NM(952), Value(t18625), SITE(12038)); t18625; });
(void)({ const double t18626 = 0.0; set(a2_13518, NM(458), Value(t18626), SITE(12039)); t18626; });
(void)(co_await Each{({ const Value t18627 = a2_13518; ({ const Value t18628[] = {add(D9_13516, Value(0.6)), get(G.Z_1125, NM(111), SITE(12040))}; invoke(t18627, NM(918), SITE(12041), t18628, uint32_t(2)); }); })});
(void)({ const Value t18629 = S37_13515; ({ const Value t18630[] = {TX(965), Value((-14.0)), a2_13518}; invoke(t18629, NM(902), SITE(12042), t18630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18631 = S37_13515; ({ const Value t18632[] = {({ const Value t18633 = a2_13518; ({ const Value t18634[] = {TX(974), Value(3.0)}; invoke(t18633, NM(922), SITE(12043), t18634, uint32_t(2)); }); }), ({ const Value t18635 = element(l_13519, 0.0); ({ const Value t18636[] = {TX(816), Value(2.0)}; invoke(t18635, NM(922), SITE(12044), t18636, uint32_t(2)); }); })}; invoke(t18631, NM(270), SITE(12045), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18637 = S37_13515; ({ const Value t18638[] = {({ const Value t18639 = a2_13518; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(924), SITE(12046), t18640, uint32_t(1)); }); }), ({ const Value t18641 = element(l_13519, 0.0); ({ const Value t18642[] = {Value(1.0)}; invoke(t18641, NM(924), SITE(12047), t18642, uint32_t(1)); }); })}; invoke(t18637, NM(270), SITE(12048), t18638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 33960
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13617 = c[0]; Value l_13618 = c[1]; Value T4_13619 = c[2]; 
if (truthy(get(S37_13617, NM(966), SITE(12479)))) {
co_return undefined;
}
(void)({ const bool t19314 = true; set(S37_13617, NM(966), Value(t19314), SITE(12480)); t19314; });
Value k_13620 = (equal(get(get(S37_13617, NM(939), SITE(12485)), NM(78), SITE(12486)), TX(33)) ? TX(563) : (equal(get(get(S37_13617, NM(939), SITE(12483)), NM(78), SITE(12484)), TX(53)) ? TX(871) : (equal(get(get(S37_13617, NM(939), SITE(12481)), NM(78), SITE(12482)), TX(70)) ? TX(1028) : TX(997)))); Value b_13621 = ({ const Value t19315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19316[] = {Value(function(w1250, "", 1, {S37_13617, k_13620, T4_13619}, 2))}; invoke(t19315, NM(16), SITE(12487), t19316, uint32_t(1)); }); });
(void)({ const Value t19317 = b_13621; ({ const Value t19318[] = {Value(function(w1251, "", 2, {S37_13617, k_13620, T4_13619}, 2))}; invoke(t19317, NM(21), SITE(12488), t19318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19319 = element(l_13618, 0.0); ({ const Value t19320[] = {TX(935), Value(1.6), made(SHAPE(104), {TX(676)})}; invoke(t19319, NM(922), SITE(12489), t19320, uint32_t(3)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34685
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13880 = c[0]; 
Value T4_13881 = ({ const Value t20859 = get(S37_13880, NM(873), SITE(13493)); ({ const Value t20860[] = {S37_13880, get(S37_13880, NM(7), SITE(13494))}; invoke(t20859, NM(959), SITE(13495), t20860, uint32_t(2)); }); });
if (!truthy(T4_13881)) {
co_return undefined;
}
Value m3_13882 = ({ const Value t20861 = S37_13880; ({ const Value t20862[] = {({ const Value t20863 = S37_13880; ({ const Value t20864[] = {TX(886), TX(672)}; invoke(t20863, NM(919), SITE(13496), t20864, uint32_t(2)); }); }), TX(12)}; invoke(t20861, NM(920), SITE(13497), t20862, uint32_t(2)); }); }); Value k_13883 = ({ const Value t20865 = S37_13880; ({ const Value t20866[] = {TX(1121), TX(12)}; invoke(t20865, NM(920), SITE(13498), t20866, uint32_t(2)); }); }); const Value t20868 = listOf(({ const Value t20867[] = {T4_13881}; call(G.seats_1113, undefined, t20867, uint32_t(1)); })); Value p_13884 = element(t20868, 0.0); Value q2_13885 = element(t20868, 1.0);
(void)({ const Value t20869 = ({ 0.0; undefined; }); set(m3_13882, NM(57), t20869, SITE(13499)); t20869; });
(void)({ const Value t20870 = k_13883; const Value t20872 = get(t20870, NM(7), SITE(13500)); const double t20873 = (num(t20872) - 0.7); set(t20870, NM(7), Value(t20873), SITE(13501)); t20873; });
(void)(co_await Each{({ const Value t20874 = S37_13880; ({ const Value t20875[] = {({ const Value t20876 = m3_13882; ({ const Value t20877[] = {element(p_13884, 0.0), element(p_13884, 1.0), G.slow2_1119}; invoke(t20876, NM(918), SITE(13502), t20877, uint32_t(3)); }); }), ({ const Value t20878 = k_13883; ({ const Value t20879[] = {add(get(T4_13881, NM(7), SITE(13503)), Value(1.7)), Value((G.TZ_1082 - 0.3)), G.slow2_1119}; invoke(t20878, NM(918), SITE(13504), t20879, uint32_t(3)); }); })}; invoke(t20874, NM(270), SITE(13505), t20875, uint32_t(2)); }); })});
(void)({ const Value t20880 = element(p_13884, 2.0); set(m3_13882, NM(114), t20880, SITE(13506)); t20880; });
(void)({ const Value t20882 = ({ const Value t20881 = TX(866); set(m3_13882, NM(113), t20881, SITE(13507)); t20881; }); set(m3_13882, NM(458), t20882, SITE(13508)); t20882; });
(void)({ const double t20883 = (-1.0); set(k_13883, NM(114), Value(t20883), SITE(13509)); t20883; });
{ double i_13886 = 0.0;
for (; (i_13886 < 4.0); (i_13886 = (i_13886 + 1.0))) {
{
(void)(co_await Each{({ const Value t20885 = S37_13880; ({ const Value t20886[] = {({ const Value t20887 = m3_13882; ({ const Value t20888[] = {({ const Value t20889 = S37_13880; ({ const Value t20890[] = {TX(1274), TX(1010), TX(866)}; invoke(t20889, NM(919), SITE(13510), t20890, uint32_t(3)); }); }), Value(4.0), made(SHAPE(107), {TX(694), TX(1275)})}; invoke(t20887, NM(922), SITE(13511), t20888, uint32_t(3)); }); }), ({ const Value t20891 = k_13883; ({ const Value t20892[] = {({ const Value t20893 = S37_13880; ({ const Value t20894[] = {TX(950), TX(621), TX(791), TX(180)}; invoke(t20893, NM(919), SITE(13512), t20894, uint32_t(4)); }); }), Value(4.0), made(SHAPE(107), {(truthy(({ const Value t20895 = S37_13880; ({ const Value t20896[] = {Value(0.5)}; invoke(t20895, NM(221), SITE(13513), t20896, uint32_t(1)); }); })) ? TX(694) : ({ 0.0; undefined; })), TX(1276)})}; invoke(t20891, NM(922), SITE(13514), t20892, uint32_t(3)); }); })}; invoke(t20885, NM(270), SITE(13515), t20886, uint32_t(2)); }); })});
if (truthy(({ const Value t20897 = S37_13880; ({ const Value t20898[] = {Value(0.6)}; invoke(t20897, NM(221), SITE(13516), t20898, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20899[] = {S37_13880, k_13883, ({ Value t20902 = get(T4_13881, NM(7), SITE(13517)); add(t20902, ({ const Value t20900 = S37_13880; ({ const Value t20901[] = {Value(1.7), Value(3.2)}; invoke(t20900, NM(115), SITE(13518), t20901, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6065, undefined, t20899, uint32_t(4)); })});
}
}
} }
(void)({ q2_13885; undefined; });
(void)({ const double t20903 = 0.0; set(m3_13882, NM(458), Value(t20903), SITE(13519)); t20903; });
(void)({ const Value t20904 = TX(61); set(m3_13882, NM(113), t20904, SITE(13520)); t20904; });
(void)(co_await Each{({ const Value t20905 = m3_13882; ({ const Value t20906[] = {add(get(T4_13881, NM(7), SITE(13521)), Value(1.2)), Value(24.2), G.slow2_1119}; invoke(t20905, NM(918), SITE(13522), t20906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20907 = S37_13880; ({ const Value t20908[] = {({ const Value t20909 = m3_13882; ({ const Value t20910[] = {Value(1.0), G.slow2_1119}; invoke(t20909, NM(924), SITE(13523), t20910, uint32_t(2)); }); }), ({ const Value t20911 = k_13883; ({ const Value t20912[] = {Value(1.0), G.slow2_1119}; invoke(t20911, NM(924), SITE(13524), t20912, uint32_t(2)); }); })}; invoke(t20907, NM(270), SITE(13525), t20908, uint32_t(2)); }); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34885
Value w1361(const Call& c) { (void)c;   const Value S37_13943 = c.fn->held_()[0];  Value q2_13950 = c[0]; 
(void)({ const bool t21394 = true; set(q2_13950, NM(928), Value(t21394), SITE(13810)); t21394; });
(void)({ const Value t21395 = S37_13943; ({ const Value t21396[] = {TX(89), get(q2_13950, NM(7), SITE(13811)), get(q2_13950, NM(108), SITE(13812)), Value(90.0), made(SHAPE(269), {get(q2_13950, NM(177), SITE(13813)), get(q2_13950, NM(149), SITE(13814))})}; invoke(t21395, NM(933), SITE(13815), t21396, uint32_t(5)); }); });
return undefined;
}
// A3 36352
Value f1391(Value id_14087, double r_14088, Value o_14089, Value f3_14090, Value P14_14078, Value MO_14079) { 
return ({ const Value t22210[] = {id_14087, Value(r_14088), ({ Obj* t22211 = object(5); t22211->put(NM(900), MO_14079); t22211->put(NM(325), Value(1.0)); t22211->put(NM(490), Value(1.0)); t22211->put(NM(488), Value(true)); copyInto(t22211, o_14089); Value{t22211}; }), f3_14090}; call(P14_14078, undefined, t22210, uint32_t(4)); });
}
// function 36619
Value w1432(const Call& c) { (void)c;     Value a2_14193 = c[0]; 
(void)({ const Value t22913 = ({ 0.0; undefined; }); set(a2_14193, NM(57), t22913, SITE(14817)); t22913; });
(void)({ const Value t22914 = a2_14193; const Value t22916 = get(t22914, NM(7), SITE(14818)); const double t22917 = (num(t22916) - 1.0); set(t22914, NM(7), Value(t22917), SITE(14819)); t22917; });
return undefined;
}
// function 36655
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14213 = c[0]; 
const Value t22982 = listOf(({ const Value t22981[] = {S37_14213, TX(718), Value(2.0)}; call(G.group4_1136, undefined, t22981, uint32_t(3)); })); Value a2_14214 = element(t22982, 0.0); Value b_14215 = element(t22982, 1.0);
(void)(co_await Each{({ const Value t22983 = S37_14213; ({ const Value t22984[] = {({ const Value t22985 = a2_14214; ({ const Value t22986[] = {Value((num(get(S37_14213, NM(7), SITE(14859))) - 1.2)), get(S37_14213, NM(108), SITE(14860))}; invoke(t22985, NM(918), SITE(14861), t22986, uint32_t(2)); }); }), ({ const Value t22987 = b_14215; ({ const Value t22988[] = {add(get(S37_14213, NM(7), SITE(14862)), Value(1.2)), get(S37_14213, NM(108), SITE(14863))}; invoke(t22987, NM(918), SITE(14864), t22988, uint32_t(2)); }); })}; invoke(t22983, NM(270), SITE(14865), t22984, uint32_t(2)); }); })});
(void)({ const double t22989 = 1.0; set(a2_14214, NM(114), Value(t22989), SITE(14866)); t22989; });
(void)({ const double t22990 = (-1.0); set(b_14215, NM(114), Value(t22990), SITE(14867)); t22990; });
Value q2_14216 = ({ const Value t22991 = S37_14213; ({ const Value t22992[] = {TX(945), add(get(a2_14214, NM(7), SITE(14868)), Value(0.3)), get(S37_14213, NM(108), SITE(14869)), made(SHAPE(247), {Value(1.0)})}; invoke(t22991, NM(927), SITE(14870), t22992, uint32_t(4)); }); });
Value from3_14217 = a2_14214; Value to_14218 = b_14215;
{ double i_14219 = 0.0;
for (; ({ double t22996 = i_14219; less(Value(t22996), ({ const Value t22994 = S37_14213; ({ const Value t22995[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22994, NM(919), SITE(14871), t22995, uint32_t(3)); }); }), 0); }); (i_14219 = (i_14219 + 1.0))) {
{
(void)(co_await Each{({ const Value t22997 = from3_14217; ({ const Value t22998[] = {TX(935), Value(0.5)}; invoke(t22997, NM(922), SITE(14872), t22998, uint32_t(2)); }); })});
Value x02_14220 = get(q2_14216, NM(7), SITE(14873)); double x12_14221 = ({ Value t22999 = get(to_14218, NM(7), SITE(14874)); (num(t22999) - (0.3 * num(get(from3_14217, NM(114), SITE(14875))))); }); double T4_14222 = 5.4;
double t_14223 = 0.0;
(void)({ const Value t23000 = S37_14213; ({ const Value t23001[] = {({ const Value t23002 = to_14218; ({ const Value t23003[] = {TX(682), Value((T4_14222 - 0.5))}; invoke(t23002, NM(922), SITE(14876), t23003, uint32_t(2)); }); })}; invoke(t23000, NM(317), SITE(14877), t23001, uint32_t(1)); }); });
while ((t_14223 < 1.0)) {
{
(void)(t_14223 = Jmin(1.0, ({ double t23004 = t_14223; (t23004 + (num((co_await Rest{undefined})) / T4_14222)); })));
(void)({ const Value t23006 = add(x02_14220, Value(({ double t23005 = (x12_14221 - num(x02_14220)); (t23005 * t_14223); }))); set(q2_14216, NM(7), t23006, SITE(14878)); t23006; });
(void)({ const double t23008 = (1.0 + ({ double t23007 = ((((1.62 / 2.0) * T4_14222) * T4_14222) * t_14223); (t23007 * (1.0 - t_14223)); })); set(q2_14216, NM(635), Value(t23008), SITE(14879)); t23008; });
}
}
(void)(co_await Each{({ const Value t23009 = to_14218; ({ const Value t23010[] = {TX(1032), Value(0.6)}; invoke(t23009, NM(922), SITE(14880), t23010, uint32_t(2)); }); })});
(void)({ const Value t23011 = listed({to_14218, from3_14217}); const Value t23012 = listOf(t23011); from3_14217 = element(t23012, 0.0); to_14218 = element(t23012, 1.0); t23011; });
}
} }
(void)({ const bool t23013 = true; set(q2_14216, NM(928), Value(t23013), SITE(14881)); t23013; });
(void)(co_await Each{({ const Value t23014 = S37_14213; ({ const Value t23015[] = {({ const Value t23016 = a2_14214; ({ const Value t23017[] = {Value(1.0)}; invoke(t23016, NM(924), SITE(14882), t23017, uint32_t(1)); }); }), ({ const Value t23018 = b_14215; ({ const Value t23019[] = {Value(1.0)}; invoke(t23018, NM(924), SITE(14883), t23019, uint32_t(1)); }); })}; invoke(t23014, NM(270), SITE(14884), t23015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40089
Value w1522(const Call& c) { (void)c;     Value a2_14657 = c[0]; Value b_14658 = c[1]; 
return Value(({ Value t24273 = element(element(get(a2_14657, NM(171), SITE(16021)), 0.0), 0.0); (num(t24273) - num(element(element(get(b_14658, NM(171), SITE(16022)), 0.0), 0.0))); }));
}
// spokes 44390
Value f1603(Value st4_15400) { Globals& G = *now_; 
if (truthy(({ const Value t25585 = st4_15400; ({ const Value t25586[] = {TX(1288)}; invoke(t25585, NM(354), SITE(16773), t25586, uint32_t(1)); }); }))) {
return f1606(st4_15400);
}
const Value t25589 = listOf(({ const Value t25587 = st4_15400; ({ const Value t25588[] = {TX(197)}; invoke(t25587, NM(20), SITE(16774), t25588, uint32_t(1)); }); })); Value kind3_15401 = element(t25589, 0.0); Value v_15402 = tail(t25589, 1); Value a2_15403 = ({ const Value t25590 = v_15402; ({ const Value t25591[] = {global(NM(1043), SITE(16775))}; invoke(t25590, NM(16), SITE(16776), t25591, uint32_t(1)); }); }); Value p_15404 = construct(global(NM(369), SITE(16777)), nullptr, uint32_t(0)); Value q2_15405 = construct(global(NM(369), SITE(16778)), nullptr, uint32_t(0));
if (equal(kind3_15401, TX(1399))) {
{
const Value t25592 = listOf(a2_15403); Value n3_15418 = element(t25592, 0.0); Value w0_15419 = element(t25592, 1.0); Value w1_15420 = element(t25592, 2.0); Value t25593 = element(t25592, 3.0); if (t25593.undef()) t25593 = Value(0.0); Value twin_15421 = t25593;
{ double i_15422 = 0.0;
for (; less(Value(i_15422), n3_15418, 0); (i_15422 = (i_15422 + 1.0))) {
{
double t_15423 = (({ double t25595 = i_15422; (t25595 * G.TAU22_1284); }) / num(n3_15418));
for (Walk t25596((truthy(twin_15421) ? listed({Value((-num(twin_15421))), twin_15421}) : listed({Value(0.0)}))); t25596.next();) { Value o_15424 = t25596.now();
{
(void)({ double t25597 = ((num(o_15424) * 0.4) - num(w0_15419)); f1604(p_15404, t_15423, 0.2, Value(t25597), Value(0.95), Value((num(o_15424) - num(w1_15420)))); });
(void)({ Value t25598 = add(Value((num(o_15424) * 0.4)), w0_15419); f1604(p_15404, t_15423, 0.2, t25598, Value(0.95), add(o_15424, w1_15420)); });
}
}
(void)f1604(q2_15405, t_15423, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_15401, TX(1400))) {
{
const Value t25599 = listOf(a2_15403); Value n3_15425 = element(t25599, 0.0); Value t25600 = element(t25599, 1.0); if (t25600.undef()) t25600 = Value(0.0); Value lean5_15426 = t25600;
{ double i_15427 = 0.0;
for (; less(Value(i_15427), n3_15425, 0); (i_15427 = (i_15427 + 1.0))) {
{
double t_15428 = (({ double t25602 = i_15427; (t25602 * G.TAU22_1284); }) / num(n3_15425));
(void)f1604(p_15404, t_15428, 0.22, Value(0.0), Value(0.95), lean5_15426);
if (((Jmod(i_15427, 2.0) == 0.0) || less(n3_15425, Value(9.0), 0))) {
(void)f1604(q2_15405, t_15428, 0.2, Value(0.0), Value(0.95), lean5_15426);
}
}
} }
}
}
if (equal(kind3_15401, TX(1401))) {
{
const Value t25603 = listOf(a2_15403); Value n3_15429 = element(t25603, 0.0); Value t25604 = element(t25603, 1.0); if (t25604.undef()) t25604 = Value(0.98); Value R3_15430 = t25604;
if (less(R3_15430, Value(0.98), 0)) {
{
(void)({ const Value t25605 = p_15404; ({ const Value t25606[] = {R3_15430, Value(0.0)}; invoke(t25605, NM(166), SITE(16779), t25606, uint32_t(2)); }); });
(void)({ const Value t25607 = p_15404; ({ const Value t25608[] = {Value(0.0), Value(0.0), R3_15430, Value(0.0), Value(G.TAU22_1284)}; invoke(t25607, NM(175), SITE(16780), t25608, uint32_t(5)); }); });
}
}
{ double i_15431 = 0.0;
for (; less(Value(i_15431), n3_15429, 0); (i_15431 = (i_15431 + 1.0))) {
{
double t_15432 = (({ double t25610 = i_15431; (t25610 * G.TAU22_1284); }) / num(n3_15429));
(void)({ double t25611 = (truthy(Jmod(i_15431, 2.0)) ? 0.13 : (-0.13)); f1604(p_15404, t_15432, 0.13, Value(t25611), R3_15430, Value((truthy(Jmod(i_15431, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_15431, 4.0) == 0.0)) {
(void)f1604(q2_15405, t_15432, 0.1, Value(0.0), R3_15430, Value(0.0));
}
}
} }
return ({ const Value t25612 = global(NM(50), SITE(16781)); ({ const Value t25613[] = {listed({p_15404, q2_15405}), made(SHAPE(303), {R3_15430})}; invoke(t25612, NM(427), SITE(16782), t25613, uint32_t(2)); }); });
}
}
if (equal(kind3_15401, TX(1402))) {
{
const Value t25614 = listOf(a2_15403); Value n3_15433 = element(t25614, 0.0); Value r_15434 = element(t25614, 1.0); Value h4_15435 = element(t25614, 2.0); Value ring6_15436 = element(t25614, 3.0);
if (truthy(ring6_15436)) {
{
(void)({ const Value t25615 = p_15404; ({ const Value t25616[] = {ring6_15436, Value(0.0)}; invoke(t25615, NM(166), SITE(16783), t25616, uint32_t(2)); }); });
(void)({ const Value t25617 = p_15404; ({ const Value t25618[] = {Value(0.0), Value(0.0), ring6_15436, Value(0.0), Value(G.TAU22_1284)}; invoke(t25617, NM(175), SITE(16784), t25618, uint32_t(5)); }); });
}
}
{ double i_15437 = 0.0;
for (; less(Value(i_15437), n3_15433, 0); (i_15437 = (i_15437 + 1.0))) {
{
double t_15438 = (({ double t25620 = i_15437; (t25620 * G.TAU22_1284); }) / num(n3_15433));
(void)({ const Value t25621 = p_15404; ({ const Value t25622[] = {add(Value((num(r_15434) * std::cos(t_15438))), h4_15435), Value((num(r_15434) * std::sin(t_15438)))}; invoke(t25621, NM(166), SITE(16785), t25622, uint32_t(2)); }); });
(void)({ const Value t25623 = p_15404; ({ const Value t25624[] = {Value((num(r_15434) * std::cos(t_15438))), Value((num(r_15434) * std::sin(t_15438))), h4_15435, Value(0.0), Value(G.TAU22_1284)}; invoke(t25623, NM(175), SITE(16786), t25624, uint32_t(5)); }); });
if ((Jmod(i_15437, 2.0) == 0.0)) {
(void)({ double t25625 = (num(r_15434) - num(h4_15435)); f1604(q2_15405, t_15438, t25625, Value(0.0), add(r_15434, h4_15435), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_15401, TX(1403))) {
{
(void)f1581(p_15404, q2_15405, ({ const Value t25626 = st4_15400; ({ const Value t25627[] = {Value(4.0)}; invoke(t25626, NM(211), SITE(16787), t25627, uint32_t(1)); }); }), undefined);
Value plate5_15439 = construct(global(NM(369), SITE(16788)), nullptr, uint32_t(0)); Value hole5_15440 = construct(global(NM(369), SITE(16789)), nullptr, uint32_t(0));
(void)({ const Value t25628 = plate5_15439; ({ const Value t25629[] = {Value(1.0), Value(0.0)}; invoke(t25628, NM(166), SITE(16790), t25629, uint32_t(2)); }); });
(void)({ const Value t25630 = plate5_15439; ({ const Value t25631[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t25630, NM(175), SITE(16791), t25631, uint32_t(5)); }); });
(void)({ const Value t25632 = plate5_15439; invoke(t25632, NM(164), SITE(16792), nullptr, uint32_t(0)); });
(void)f1581(plate5_15439, hole5_15440, element(({ const Value t25635 = ({ const Value t25633 = st4_15400; ({ const Value t25634[] = {Value(4.0)}; invoke(t25633, NM(211), SITE(16793), t25634, uint32_t(1)); }); }); ({ const Value t25636[] = {TX(488)}; invoke(t25635, NM(20), SITE(16794), t25636, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_15404, q2_15405, Value(1.0), plate5_15439});
}
}
if (equal(kind3_15401, TX(205))) {
return f1590(({ const Value t25637 = st4_15400; ({ const Value t25638[] = {Value(5.0)}; invoke(t25637, NM(211), SITE(16795), t25638, uint32_t(1)); }); }));
}
if (equal(kind3_15401, TX(1404))) {
{
const Value t25639 = listOf(a2_15403); Value n3_15441 = element(t25639, 0.0); Value lean5_15442 = element(t25639, 1.0); Value wide4_15443 = element(t25639, 2.0); Value X_15444 = construct(global(NM(369), SITE(16796)), nullptr, uint32_t(0));
{ double i_15445 = 0.0;
for (; less(Value(i_15445), n3_15441, 0); (i_15445 = (i_15445 + 1.0))) {
for (Walk t25641(listed({Value((-num(lean5_15442))), lean5_15442})); t25641.next();) { Value g_15446 = t25641.now();
{
double t_15447 = (({ double t25642 = i_15445; (t25642 * G.TAU22_1284); }) / num(n3_15441));
(void)({ const Value t25643 = X_15444; ({ const Value t25644[] = {Value((0.26 * std::cos(t_15447))), Value((0.26 * std::sin(t_15447)))}; invoke(t25643, NM(166), SITE(16797), t25644, uint32_t(2)); }); });
(void)({ const Value t25645 = X_15444; ({ const Value t25646[] = {Value((0.9 * std::cos(num(add(Value(t_15447), g_15446))))), Value((0.9 * std::sin(num(add(Value(t_15447), g_15446)))))}; invoke(t25645, NM(165), SITE(16798), t25646, uint32_t(2)); }); });
if ((Jmod(i_15445, 2.0) == 0.0)) {
{
(void)({ const Value t25647 = q2_15405; ({ const Value t25648[] = {Value((0.2 * std::cos(t_15447))), Value((0.2 * std::sin(t_15447)))}; invoke(t25647, NM(166), SITE(16799), t25648, uint32_t(2)); }); });
(void)({ const Value t25649 = q2_15405; ({ const Value t25650[] = {Value((0.92 * std::cos(num(add(Value(t_15447), g_15446))))), Value((0.92 * std::sin(num(add(Value(t_15447), g_15446)))))}; invoke(t25649, NM(165), SITE(16800), t25650, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_15444, q2_15405, Value(1.0), null, wide4_15443});
}
}
if (equal(kind3_15401, TX(1405))) {
{
(void)({ const Value t25651 = p_15404; ({ const Value t25652[] = {Value(0.55), Value(0.0)}; invoke(t25651, NM(166), SITE(16801), t25652, uint32_t(2)); }); });
(void)({ const Value t25653 = p_15404; ({ const Value t25654[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU22_1284)}; invoke(t25653, NM(175), SITE(16802), t25654, uint32_t(5)); }); });
(void)f1604(p_15404, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(p_15404, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1604(q2_15405, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_15401, TX(1406))) {
{
{ double i_15448 = 0.0;
for (; (i_15448 < 3.0); (i_15448 = (i_15448 + 1.0))) {
(void)f1604(p_15404, (({ double t25656 = i_15448; (t25656 * G.TAU22_1284); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1604(q2_15405, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25657 = p_15404; ({ const Value t25658[] = {Value(0.17), Value(0.0)}; invoke(t25657, NM(166), SITE(16803), t25658, uint32_t(2)); }); });
(void)({ const Value t25659 = p_15404; ({ const Value t25660[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU22_1284)}; invoke(t25659, NM(175), SITE(16804), t25660, uint32_t(5)); }); });
return listed({p_15404, q2_15405, Value((equal(kind3_15401, TX(1402)) ? (truthy(element(a2_15403, 3.0)) ? 2.0 : (less(element(a2_15403, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// h4 48402
Value f1741(double q3_16853, Value H6_16820, Box* i_16842, Value z_16819) { Globals& G = *now_; 
return ({ const Value t28984[] = {get(H6_16820, NM(106), SITE(18947)), Value((3400.0 + q3_16853)), i_16842->v, z_16819}; call(G.hash_224, undefined, t28984, uint32_t(4)); });
}
// drawOut 52281
Value f1787(Value x_17114, Value place9_17115, Value X_17116, Value Y_17117, Value k_17118, Value o_17119) { Globals& G = *now_; if (missing(o_17119)) o_17119 = Value(object()); 
Value q2_17120 = element(G.OUT2_1580, place9_17115);
if (!truthy(q2_17120)) {
return undefined;
}
if (!truthy(G.W2_1582)) {
{
(void)call(G.fetchOut_1584, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17121 = element(G.ART_1313, place9_17115);
(void)({ const Value t29605 = x_17114; invoke(t29605, NM(31), SITE(19289), nullptr, uint32_t(0)); });
if (less(get(o_17119, NM(114), SITE(19290)), Value(0.0), 0)) {
{
(void)({ const Value t29606 = x_17114; ({ const Value t29607[] = {X_17116, Value(0.0)}; invoke(t29606, NM(180), SITE(19291), t29607, uint32_t(2)); }); });
(void)({ const Value t29608 = x_17114; ({ const Value t29609[] = {Value((-1.0)), Value(1.0)}; invoke(t29608, NM(155), SITE(19292), t29609, uint32_t(2)); }); });
(void)({ const Value t29610 = x_17114; ({ const Value t29611[] = {Value((-num(X_17116))), Value(0.0)}; invoke(t29610, NM(180), SITE(19293), t29611, uint32_t(2)); }); });
}
}
(void)({ const Value t29614 = ({ const Value t29612 = G.W2_1582; ({ const Value t29613[] = {x_17114, k_17118}; invoke(t29612, NM(1277), SITE(19294), t29613, uint32_t(2)); }); }); ({ const Value t29615[] = {X_17116, Y_17117, Value(function(w1788, "", 1, {q2_17120, A3_17121, o_17119}, 2))}; invoke(t29614, NM(53), SITE(19295), t29615, uint32_t(3)); }); });
(void)({ const Value t29616 = x_17114; invoke(t29616, NM(38), SITE(19296), nullptr, uint32_t(0)); });
return undefined;
}
// function 53216
Value w1893(const Call& c) { (void)c;   Box* l_17827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17829 = c[0]; 
return Value(({ Value t30806 = get(q2_17829, NM(235), SITE(20034)); less(t30806, add(l_17827->v, Value(0.55)), 1); }));
}
// function 53334
Value w1924(const Call& c) { (void)c;   const Value c2_17911 = c.fn->held_()[0]; const Value PX_17912 = c.fn->held_()[1]; const double X_17920 = num(c.fn->held_()[2]); const double z_17921 = num(c.fn->held_()[3]); const Value PY_17913 = c.fn->held_()[4]; const Value H6_17917 = c.fn->held_()[5];  const Value t30873 = listOf(c[0]); Value a2_17923 = element(t30873, 0.0); Value b_17924 = element(t30873, 1.0); Value k_17925 = c[1]; 
return ({ const Value t30874 = c2_17911; const Value t30875 = element(t30874, (truthy(k_17925) ? TX(102) : TX(103))); ({ const Value t30876[] = {({ const Value t30877[] = {add(Value(X_17920), a2_17923), add(Value(z_17921), b_17924)}; call(PX_17912, undefined, t30877, uint32_t(2)); }), ({ const Value t30878[] = {({ const Value t30879[] = {add(Value(X_17920), a2_17923)}; call(H6_17917, undefined, t30879, uint32_t(1)); }), add(Value(z_17921), b_17924)}; call(PY_17913, undefined, t30878, uint32_t(2)); })}; call(t30875, t30874, t30876, uint32_t(2)); }); });
}
// tailGlow 54304
Value f1967(Value K_18519, double x_18520, double y_18521, double m3_18522, Value a2_18523, Value wet7_18524) { if (missing(wet7_18524)) wet7_18524 = Value(0.0); 
const Value t32013 = K_18519; needObject(t32013); Value c2_18525 = get(t32013, NM(128), SITE(20573)); Value css12_18526 = get(t32013, NM(233), SITE(20574)); Value RED19_18527 = get(t32013, NM(1332), SITE(20575)); Value glare_18528 = get(t32013, NM(1331), SITE(20576)); double A3_18529 = (num(a2_18523) * (0.1 + (0.34 * num(glare_18528)))); double R3_18530 = ((2.6 + (2.2 * num(wet7_18524))) * m3_18522);
(void)({ const Value t32014 = c2_18525; invoke(t32014, NM(31), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t32015 = c2_18525; ({ const Value t32016[] = {Value((x_18520 - (0.35 * R3_18530))), Value((y_18521 + (0.05 * m3_18522)))}; invoke(t32015, NM(180), SITE(20578), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18525; ({ const Value t32018[] = {Value(1.0), Value(0.2)}; invoke(t32017, NM(155), SITE(20579), t32018, uint32_t(2)); }); });
Value g_18531 = ({ const Value t32019 = c2_18525; ({ const Value t32020[] = {Value((0.3 * R3_18530)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_18530)}; invoke(t32019, NM(42), SITE(20580), t32020, uint32_t(6)); }); });
(void)({ const Value t32021 = g_18531; ({ const Value t32022[] = {Value(0.0), ({ const Value t32023[] = {RED19_18527, Value(A3_18529)}; call(css12_18526, undefined, t32023, uint32_t(2)); })}; invoke(t32021, NM(43), SITE(20581), t32022, uint32_t(2)); }); });
(void)({ const Value t32024 = g_18531; ({ const Value t32025[] = {Value(0.4), ({ const Value t32026[] = {RED19_18527, Value((A3_18529 * 0.38))}; call(css12_18526, undefined, t32026, uint32_t(2)); })}; invoke(t32024, NM(43), SITE(20582), t32025, uint32_t(2)); }); });
(void)({ const Value t32027 = g_18531; ({ const Value t32028[] = {Value(1.0), ({ const Value t32029[] = {RED19_18527, Value(0.0)}; call(css12_18526, undefined, t32029, uint32_t(2)); })}; invoke(t32027, NM(43), SITE(20583), t32028, uint32_t(2)); }); });
(void)({ const Value t32030 = g_18531; set(c2_18525, NM(25), t32030, SITE(20584)); t32030; });
(void)({ const Value t32031 = c2_18525; invoke(t32031, NM(159), SITE(20585), nullptr, uint32_t(0)); });
(void)({ const Value t32032 = c2_18525; ({ const Value t32033[] = {Value(0.0), Value(0.0), Value(R3_18530), Value(0.0), Value(7.0)}; invoke(t32032, NM(175), SITE(20586), t32033, uint32_t(5)); }); });
(void)({ const Value t32034 = c2_18525; invoke(t32034, NM(161), SITE(20587), nullptr, uint32_t(0)); });
(void)({ const Value t32035 = c2_18525; invoke(t32035, NM(38), SITE(20588), nullptr, uint32_t(0)); });
(void)({ Value t32036 = made(SHAPE(345), {c2_18525, css12_18526, Value((0.16 + (0.84 * num(get(K_18519, NM(1000), SITE(20589))))))}); double t32037 = ((1.2 + (1.6 * num(get(K_18519, NM(1000), SITE(20590))))) * m3_18522); f1964(t32036, Value(x_18520), (y_18521 - (0.7 * m3_18522)), t32037, RED19_18527, (num(a2_18523) * (0.35 + (0.6 * num(glare_18528))))); });
return undefined;
}
// sideStreets 55920
Value f2001(Value za_19069, Value zb_19070, Value Ha_19071, Value Hb_19072, Box* near13_18709, Value box10_18568, Box* right_18602, Box* c2_18567, Box* tone3_18666, Box* line8_18662, Box* L3_18624, Box* airy2_18664, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* frost_18656, Box* snowy7_18655, Box* white2_18618, Box* ground5_18659, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
for (Walk t33955(near13_18709->v); t33955.next();) { Value i_19073 = t33955.now();
{
if (!equal(get(i_19073, NM(56), SITE(21947)), TX(196))) {
continue;
}
Value p_19074 = f1999(get(i_19073, NM(77), SITE(21948)), za_19069, zb_19070, Ha_19071, Hb_19072, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
if (((({ double t33957 = ({ Value t33956 = element(element(p_19074, 1.0), 0.0); Jmax(num(t33956), num(element(element(p_19074, 2.0), 0.0))); }); less(Value(t33957), get(box10_18568, NM(7), SITE(21949)), 0); }) || less(Value(({ Value t33958 = element(element(p_19074, 0.0), 0.0); Jmin(num(t33958), num(element(element(p_19074, 3.0), 0.0))); })), right_18602->v, 1)) || ({ Value t33959 = element(element(p_19074, 2.0), 1.0); less(t33959, element(element(p_19074, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33960 = c2_18567->v; invoke(t33960, NM(159), SITE(21950), nullptr, uint32_t(0)); });
(void)({ const Value t33961 = c2_18567->v; ({ Arr* t33962 = array(1); spread(t33962, element(p_19074, 0.0)); const Value t33962r = invoke(t33961, NM(166), SITE(21951), t33962->a, uint32_t(t33962->n)); keep(t33962); t33962r; }); });
{ double e_19075 = 1.0;
for (; (e_19075 < 4.0); (e_19075 = (e_19075 + 1.0))) {
(void)({ const Value t33964 = c2_18567->v; ({ Arr* t33965 = array(1); spread(t33965, element(p_19074, e_19075)); const Value t33965r = invoke(t33964, NM(165), SITE(21952), t33965->a, uint32_t(t33965->n)); keep(t33965); t33965r; }); });
} }
(void)({ const Value t33966 = c2_18567->v; invoke(t33966, NM(164), SITE(21953), nullptr, uint32_t(0)); });
if (less(za_19069, Value(60.5), 1)) {
{
Value g_19076 = ({ const Value t33967 = c2_18567->v; ({ const Value t33968[] = {Value(0.0), Value(({ Value t33969 = element(element(p_19074, 0.0), 1.0); Jmin(num(t33969), num(element(element(p_19074, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33970 = element(element(p_19074, 2.0), 1.0); Jmax(num(t33970), num(element(element(p_19074, 3.0), 1.0))); }))}; invoke(t33967, NM(265), SITE(21954), t33968, uint32_t(4)); }); });
(void)({ const Value t33971 = g_19076; ({ const Value t33972[] = {Value(0.0), ({ const Value t33973[] = {f2236(za_19069, f1998(frost_18656, L3_18624, snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t33973, uint32_t(1)); })}; invoke(t33971, NM(43), SITE(21955), t33972, uint32_t(2)); }); });
(void)({ const Value t33974 = g_19076; ({ const Value t33975[] = {Value(1.0), ({ const Value t33976[] = {(less(zb_19070, Value(60.0), 1) ? f2236(zb_19070, f1998(frost_18656, L3_18624, snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595) : f1998(frost_18656, L3_18624, snowy7_18655, white2_18618))}; call(G.css2_1625, undefined, t33976, uint32_t(1)); })}; invoke(t33974, NM(43), SITE(21956), t33975, uint32_t(2)); }); });
(void)({ const Value t33977 = g_19076; set(c2_18567->v, NM(25), t33977, SITE(21957)); t33977; });
}
} else {
(void)({ Value t33980 = c2_18567->v; ({ const Value t33979 = ({ const Value t33978[] = {f1998(frost_18656, L3_18624, snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t33978, uint32_t(1)); }); set(t33980, NM(25), t33979, SITE(21958)); t33979; }); });
}
(void)({ const Value t33981[] = {Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t33981, uint32_t(1)); });
(void)({ const Value t33982 = c2_18567->v; invoke(t33982, NM(159), SITE(21959), nullptr, uint32_t(0)); });
(void)({ const Value t33983 = c2_18567->v; ({ Arr* t33984 = array(1); spread(t33984, element(p_19074, 0.0)); const Value t33984r = invoke(t33983, NM(166), SITE(21960), t33984->a, uint32_t(t33984->n)); keep(t33984); t33984r; }); });
(void)({ const Value t33985 = c2_18567->v; ({ Arr* t33986 = array(1); spread(t33986, element(p_19074, 3.0)); const Value t33986r = invoke(t33985, NM(165), SITE(21961), t33986->a, uint32_t(t33986->n)); keep(t33986); t33986r; }); });
(void)({ const Value t33987 = c2_18567->v; ({ Arr* t33988 = array(1); spread(t33988, element(p_19074, 1.0)); const Value t33988r = invoke(t33987, NM(166), SITE(21962), t33988->a, uint32_t(t33988->n)); keep(t33988); t33988r; }); });
(void)({ const Value t33989 = c2_18567->v; ({ Arr* t33990 = array(1); spread(t33990, element(p_19074, 2.0)); const Value t33990r = invoke(t33989, NM(165), SITE(21963), t33990->a, uint32_t(t33990->n)); keep(t33990); t33990r; }); });
(void)({ Value t33994 = c2_18567->v; ({ const Value t33993 = ({ const Value t33991[] = {({ const Value t33992[] = {line8_18662->v, get(L3_18624->v, NM(78), SITE(21964)), Value(0.3)}; call(G.mixc2_1626, undefined, t33992, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2234(za_19069, st4_18570, here3_18595)))))}; call(G.css2_1625, undefined, t33991, uint32_t(2)); }); set(t33994, NM(158), t33993, SITE(21965)); t33993; }); });
(void)({ const double t33995 = 1.0; set(c2_18567->v, NM(162), Value(t33995), SITE(21966)); t33995; });
(void)({ const Value t33996 = c2_18567->v; invoke(t33996, NM(163), SITE(21967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// homes 56135
Value f2020(double n3_19217, Value z_19218, double dx_19219, double i0_19220, double N8_19221, Value x02_19222, Box* f3_18588, Box* dz_18580, Value world_18569, Box* B12_18726, Box* Y_18725, Box* land_18585, Box* PY_18604, Box* water5_18682, Value seaAt_18679, Value rill_18647, Box* win3_18646, Box* airy2_18664, Box* PX_18603, Box* keep4_18677, Box* c2_18567, Box* tone3_18666, Box* L3_18624, Box* white2_18618, Box* line8_18662, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* here3_18595, Box* carX_18598, Box* s2_18590, Value STILL_18675, Value still__18676, Value box10_18568, Box* ground5_18659, Box* RG_18581, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* right_18602, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
double every_19223 = 6.0; double m3_19224 = (num(f3_18588->v) / num(add(z_19218, dz_18580->v))); bool solid3_19225 = less(z_19218, Value(1000.0), 0); double G16_19226 = (((every_19223 * G.STEP7_1694) * num(z_19218)) / 600.0); double wide4_19227 = (solid3_19225 ? std::ceil((42.0 / G16_19226)) : 0.0);
{ Box* i_19228 = box(Value((std::floor(((i0_19220 * dx_19219) / G16_19226)) - wide4_19227)));
for (bool t34331 = false;; t34331 = true) { if (t34331) { i_19228 = box(i_19228->v); (i_19228->v = Value((num(i_19228->v) + 1.0)));
 } if (!((num(i_19228->v) * G16_19226) < ((i0_19220 + N8_19221) * dx_19219))) break;
{
double X_19229 = (num(i_19228->v) * G16_19226); Value r_19230 = ({ const Value t34332[] = {get(world_18569, NM(106), SITE(22112)), Value((760.0 + n3_19217)), i_19228->v}; call(G.hash_224, undefined, t34332, uint32_t(3)); });
if (less(r_19230, Value(0.85), 1)) {
continue;
}
double p_19231 = ({ Value t34335 = ({ const Value t34333 = world_18569; ({ const Value t34334[] = {Value(X_19229), Value(function(w2021, "", 1, {}, 2))}; invoke(t34333, NM(302), SITE(22113), t34334, uint32_t(2)); }); }); (num(t34335) * (less(z_19218, Value(3000.0), 1) ? 1.7 : (solid3_19225 ? 0.8 : 1.0))); });
if (less(r_19230, Value(p_19231), 1)) {
continue;
}
double j_19232 = (std::floor((X_19229 / dx_19219)) - i0_19220);
if ((((j_19232 >= N8_19221) || ((j_19232 < 0.0) && !solid3_19225)) || (!solid3_19225 && (({ Value t34336 = element(B12_18726->v, j_19232); (num(t34336) - num(element(Y_18725->v, j_19232))); }) < 1.0)))) {
continue;
}
Value R3_19233 = element(get(land_18585->v, NM(611), SITE(22114)), n3_19217); Value q0_19234 = ({ const Value t34337 = land_18585->v; ({ const Value t34338[] = {Value(n3_19217), f3_18588->v, Value((i0_19220 + j_19232))}; invoke(t34337, NM(1380), SITE(22115), t34338, uint32_t(3)); }); }); Value y02_19235 = ((j_19232 < 0.0) ? Value(f2217(element(get(R3_19233, NM(182), SITE(22116)), q0_19234), z_19218, yh_18600, H0_18597, f3_18588, dz_18580)) : element(Y_18725->v, j_19232));
if (truthy(({ const Value t34345 = ({ const bool t34342 = solid3_19225; !t34342 ? Value(t34342) : ({ const Value t34341 = element(get(R3_19233, NM(459), SITE(22117)), q0_19234); truthy(t34341) ? t34341 : ({ const Value t34340 = ({ const Value t34339 = water5_18682->v; !truthy(t34339) ? t34339 : Value(less(z_19218, Value(200.0), 1)); }); !truthy(t34340) ? t34340 : Value(f2254(Value(X_19229), land_18585, world_18569, RG_18581)); }); }); }); !truthy(t34345) ? t34345 : Value(((({ Value t34344 = element(get(R3_19233, NM(182), SITE(22118)), q0_19234); (num(t34344) - num(({ const Value t34343 = rill_18647; truthy(t34343) ? t34343 : Value(0.0); }))); }) * m3_19224) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t34346 = get(land_18585->v, NM(334), SITE(22119)); ({ const Value t34347[] = {Value(X_19229), z_19218}; invoke(t34346, NM(488), SITE(22120), t34347, uint32_t(2)); }); }))) {
continue;
}
double on13_19236 = ({ double t34352 = ({ Value t34351 = ({ const Value t34348[] = {({ const Value t34349[] = {get(world_18569, NM(106), SITE(22121)), Value(761.0), i_19228->v, Value(n3_19217)}; call(G.hash_224, undefined, t34349, uint32_t(4)); }), ({ const Value t34350[] = {get(world_18569, NM(106), SITE(22122)), Value(759.0), i_19228->v, Value(n3_19217)}; call(G.hash_224, undefined, t34350, uint32_t(4)); })}; call(win3_18646->v, undefined, t34348, uint32_t(2)); }); (num(t34351) * (0.9 - (0.6 * f2234(z_19218, st4_18570, here3_18595)))); }); (t34352 * (0.55 + ((0.45 * num(r_19230)) / p_19231))); }); bool awake_19237 = (on13_19236 > 0.01); Value sz_19238 = ({ const Value t34353[] = {Value((1.6 * m3_19224)), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t34353, uint32_t(3)); }); Value x12_19239 = f2216(Value(X_19229), z_19218, carX_18598, s2_18590, f3_18588, dz_18580);
if (solid3_19225) {
{
if (less(({ const Value t34354 = land_18585->v; ({ const Value t34355[] = {Value(X_19229), z_19218}; invoke(t34354, NM(306), SITE(22123), t34355, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_19242 = Jmax(num(y02_19235), f2217(({ double t34356 = (truthy(get(get(world_18569, NM(78), SITE(22124)), NM(1413), SITE(22125))) ? (-14.0) : 0.0); f2024(n3_19217, dx_19219, X_19229, t34356, (truthy(get(get(world_18569, NM(78), SITE(22126)), NM(1413), SITE(22127))) ? 27.0 : 33.0), land_18585, f3_18588, rill_18647); }), z_19218, yh_18600, H0_18597, f3_18588, dz_18580));
if (truthy(get(get(world_18569, NM(78), SITE(22128)), NM(1413), SITE(22129)))) {
{
(void)({ Value t34357 = add(Value((n3_19217 * 1000000.0)), i_19228->v); Value t34358 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2249(t34357, x12_19239, Value((yj_19242 + 1.5)), Value(m3_19224), t34358, Value(function(w2022, "", 1, {world_18569, x12_19239, Value(yj_19242), Value(m3_19224), Value(reinterpret_cast<uint64_t>(i_19228), 0), Value(n3_19217), z_19218, Value(X_19229), Value(awake_19237), Value(on13_19236), r_19230, Value(p_19231)}, 2)), undefined, STILL_18675, c2_18567, still__18676, box10_18568, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
continue;
}
}
double W8_19243 = ((9.0 + (5.0 * num(({ const Value t34359[] = {get(world_18569, NM(106), SITE(22130)), Value(763.0), i_19228->v}; call(G.hash_224, undefined, t34359, uint32_t(3)); })))) * m3_19224); double H6_19244 = (5.0 * m3_19224); double y_19245 = (yj_19242 + 1.5);
(void)({ const Value t34360 = c2_18567->v; invoke(t34360, NM(159), SITE(22131), nullptr, uint32_t(0)); });
(void)({ const Value t34361 = c2_18567->v; ({ const Value t34362[] = {x12_19239, Value(y_19245)}; invoke(t34361, NM(166), SITE(22132), t34362, uint32_t(2)); }); });
(void)({ const Value t34363 = c2_18567->v; ({ const Value t34364[] = {x12_19239, Value((y_19245 - H6_19244))}; invoke(t34363, NM(165), SITE(22133), t34364, uint32_t(2)); }); });
(void)({ const Value t34365 = c2_18567->v; ({ const Value t34366[] = {add(x12_19239, Value((W8_19243 * 0.5))), Value(((y_19245 - H6_19244) - (3.4 * m3_19224)))}; invoke(t34365, NM(165), SITE(22134), t34366, uint32_t(2)); }); });
(void)({ const Value t34367 = c2_18567->v; ({ const Value t34368[] = {add(x12_19239, Value(W8_19243)), Value((y_19245 - H6_19244))}; invoke(t34367, NM(165), SITE(22135), t34368, uint32_t(2)); }); });
(void)({ const Value t34369 = c2_18567->v; ({ const Value t34370[] = {add(x12_19239, Value(W8_19243)), Value(y_19245)}; invoke(t34369, NM(165), SITE(22136), t34370, uint32_t(2)); }); });
if (less(r_19230, Value((p_19231 * 0.5)), 0)) {
{
(void)({ const Value t34371 = c2_18567->v; ({ const Value t34372[] = {add(x12_19239, Value((W8_19243 * 1.12))), Value(y_19245)}; invoke(t34371, NM(165), SITE(22137), t34372, uint32_t(2)); }); });
(void)({ const Value t34373 = c2_18567->v; ({ const Value t34374[] = {add(x12_19239, Value((W8_19243 * 1.12))), Value((y_19245 - (H6_19244 * 0.8)))}; invoke(t34373, NM(165), SITE(22138), t34374, uint32_t(2)); }); });
(void)({ const Value t34375 = c2_18567->v; ({ const Value t34376[] = {add(x12_19239, Value((W8_19243 * 2.4))), Value((y_19245 - (H6_19244 * 0.8)))}; invoke(t34375, NM(165), SITE(22139), t34376, uint32_t(2)); }); });
(void)({ const Value t34377 = c2_18567->v; ({ const Value t34378[] = {add(x12_19239, Value((W8_19243 * 2.4))), Value(y_19245)}; invoke(t34377, NM(165), SITE(22140), t34378, uint32_t(2)); }); });
}
}
(void)({ const Value t34379 = c2_18567->v; invoke(t34379, NM(164), SITE(22141), nullptr, uint32_t(0)); });
Value q2_19246 = ({ const Value t34380[] = {get(world_18569, NM(106), SITE(22142)), Value(764.0), i_19228->v}; call(G.hash_224, undefined, t34380, uint32_t(3)); }); Value wall4_19247 = (less(q2_19246, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_19246, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t34382 = c2_18567->v; ({ const Value t34381 = f2023(wall4_19247, tone3_18666, z_19218, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t34382, NM(25), t34381, SITE(22143)); t34381; }); });
(void)({ const Value t34383 = c2_18567->v; invoke(t34383, NM(161), SITE(22144), nullptr, uint32_t(0)); });
if (less(get(L3_18624->v, NM(263), SITE(22145)), Value(0.1), 1)) {
{
(void)({ const Value t34384 = c2_18567->v; invoke(t34384, NM(159), SITE(22146), nullptr, uint32_t(0)); });
(void)({ const Value t34385 = c2_18567->v; ({ const Value t34386[] = {x12_19239, Value((y_19245 - H6_19244))}; invoke(t34385, NM(166), SITE(22147), t34386, uint32_t(2)); }); });
(void)({ const Value t34387 = c2_18567->v; ({ const Value t34388[] = {add(x12_19239, Value((W8_19243 * 0.5))), Value(((y_19245 - H6_19244) - (3.4 * m3_19224)))}; invoke(t34387, NM(165), SITE(22148), t34388, uint32_t(2)); }); });
(void)({ const Value t34389 = c2_18567->v; ({ const Value t34390[] = {add(x12_19239, Value(W8_19243)), Value((y_19245 - H6_19244))}; invoke(t34389, NM(165), SITE(22149), t34390, uint32_t(2)); }); });
(void)({ const Value t34391 = c2_18567->v; invoke(t34391, NM(164), SITE(22150), nullptr, uint32_t(0)); });
if (less(r_19230, Value((p_19231 * 0.5)), 0)) {
{
(void)({ const Value t34392 = c2_18567->v; ({ const Value t34393[] = {add(x12_19239, Value((W8_19243 * 1.12))), Value((y_19245 - (H6_19244 * 0.8))), Value((W8_19243 * 1.28)), Value((H6_19244 * 0.3))}; invoke(t34392, NM(214), SITE(22151), t34393, uint32_t(4)); }); });
}
}
(void)({ Value t34402 = c2_18567->v; ({ const Value t34401 = (less(white2_18618->v, Value(0.3), 1) ? ({ const Value t34394[] = {({ const Value t34395[] = {f2236(z_19218, ({ const Value t34396[] = {get(L3_18624->v, NM(78), SITE(22152)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_18624->v, NM(263), SITE(22153))))))}; call(G.mixc2_1626, undefined, t34396, uint32_t(3)); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22154)), Value((0.3 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22155))))))}; call(G.mixc2_1626, undefined, t34395, uint32_t(3)); })}; call(G.css2_1625, undefined, t34394, uint32_t(1)); }) : ({ const Value t34397[] = {({ const Value t34398[] = {f2236(z_19218, ({ const Value t34399 = L3_18624->v; ({ const Value t34400[] = {(less(q2_19246, Value(0.7), 0) ? G.ROOF_1705 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t34399, NM(377), SITE(22156), t34400, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22157)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22158)))))))}; call(G.mixc2_1626, undefined, t34398, uint32_t(3)); })}; call(G.css2_1625, undefined, t34397, uint32_t(1)); })); set(t34402, NM(25), t34401, SITE(22159)); t34401; }); });
(void)({ const Value t34403 = c2_18567->v; invoke(t34403, NM(161), SITE(22160), nullptr, uint32_t(0)); });
(void)({ const Value t34404 = c2_18567->v; invoke(t34404, NM(159), SITE(22161), nullptr, uint32_t(0)); });
(void)({ const Value t34405 = c2_18567->v; ({ const Value t34406[] = {x12_19239, Value(y_19245)}; invoke(t34405, NM(166), SITE(22162), t34406, uint32_t(2)); }); });
(void)({ const Value t34407 = c2_18567->v; ({ const Value t34408[] = {x12_19239, Value((y_19245 - H6_19244))}; invoke(t34407, NM(165), SITE(22163), t34408, uint32_t(2)); }); });
(void)({ const Value t34409 = c2_18567->v; ({ const Value t34410[] = {add(x12_19239, Value((W8_19243 * 0.5))), Value(((y_19245 - H6_19244) - (3.4 * m3_19224)))}; invoke(t34409, NM(165), SITE(22164), t34410, uint32_t(2)); }); });
(void)({ const Value t34411 = c2_18567->v; ({ const Value t34412[] = {add(x12_19239, Value(W8_19243)), Value((y_19245 - H6_19244))}; invoke(t34411, NM(165), SITE(22165), t34412, uint32_t(2)); }); });
(void)({ const Value t34413 = c2_18567->v; ({ const Value t34414[] = {add(x12_19239, Value(W8_19243)), Value(y_19245)}; invoke(t34413, NM(165), SITE(22166), t34414, uint32_t(2)); }); });
}
}
(void)({ Value t34418 = c2_18567->v; ({ const Value t34417 = ({ const Value t34415[] = {({ const Value t34416[] = {line8_18662->v, get(L3_18624->v, NM(274), SITE(22167)), Value(f2234(z_19218, st4_18570, here3_18595))}; call(G.mixc2_1626, undefined, t34416, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t34415, uint32_t(2)); }); set(t34418, NM(158), t34417, SITE(22168)); t34417; }); });
(void)({ const double t34419 = 0.8; set(c2_18567->v, NM(162), Value(t34419), SITE(22169)); t34419; });
(void)({ const Value t34420 = c2_18567->v; invoke(t34420, NM(163), SITE(22170), nullptr, uint32_t(0)); });
if (awake_19237) {
{
(void)({ Value t34423 = c2_18567->v; ({ const Value t34422 = ({ const Value t34421[] = {G.WARM8_1698, Value(on13_19236)}; call(G.css2_1625, undefined, t34421, uint32_t(2)); }); set(t34423, NM(25), t34422, SITE(22171)); t34422; }); });
(void)({ const Value t34424 = c2_18567->v; ({ const Value t34425[] = {add(x12_19239, Value((W8_19243 * 0.22))), Value((y_19245 - (H6_19244 * 0.62))), sz_19238, Value((num(sz_19238) * 1.1))}; invoke(t34424, NM(44), SITE(22172), t34425, uint32_t(4)); }); });
if (less(r_19230, Value((p_19231 * 0.6)), 0)) {
(void)({ const Value t34426 = c2_18567->v; ({ const Value t34427[] = {add(x12_19239, Value((W8_19243 * 0.6))), Value((y_19245 - (H6_19244 * 0.62))), sz_19238, Value((num(sz_19238) * 1.1))}; invoke(t34426, NM(44), SITE(22173), t34427, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_19237) {
continue;
}
(void)({ Value t34430 = c2_18567->v; ({ const Value t34429 = ({ const Value t34428[] = {G.WARM8_1698, Value(on13_19236)}; call(G.css2_1625, undefined, t34428, uint32_t(2)); }); set(t34430, NM(25), t34429, SITE(22174)); t34429; }); });
Value y12_19240 = ({ Value t34434 = add(element(Y_18725->v, j_19232), Value(1.0)); add(t34434, Value(({ double t34433 = Jmin(14.0, (({ Value t34431 = element(B12_18726->v, j_19232); (num(t34431) - num(element(Y_18725->v, j_19232))); }) * 0.3)); (t34433 * num(({ const Value t34432[] = {get(world_18569, NM(106), SITE(22175)), Value(762.0), i_19228->v}; call(G.hash_224, undefined, t34432, uint32_t(3)); }))); }))); });
(void)({ const Value t34435 = c2_18567->v; ({ const Value t34436[] = {x12_19239, y12_19240, sz_19238, sz_19238}; invoke(t34435, NM(44), SITE(22176), t34436, uint32_t(4)); }); });
if (less(r_19230, Value((p_19231 * 0.35)), 0)) {
(void)({ const Value t34437 = c2_18567->v; ({ const Value t34438[] = {add(x12_19239, Value((num(sz_19238) * 2.4))), add(y12_19240, Value(0.4)), sz_19238, sz_19238}; invoke(t34437, NM(44), SITE(22177), t34438, uint32_t(4)); }); });
}
if (less(r_19230, Value((p_19231 * 0.15)), 0)) {
(void)({ const Value t34439 = c2_18567->v; ({ const Value t34440[] = {add(x12_19239, Value((num(sz_19238) * 6.0))), add(y12_19240, sz_19238), sz_19238, sz_19238}; invoke(t34439, NM(44), SITE(22178), t34440, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 57934
Value w2143(const Call& c) { (void)c;   Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_20118 = c[0]; 
return f2145(t_20118, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
// verge5 58644
Value f2199(Value R02_20496, Value world_18569, Value V3_18705, Box* X02_18701, double dX_18700, double M7_18703, Value bridges_18710, Box* tunnels_18711, Box* near13_18709, Box* smear_18667, Box* RG_18581, Box* stop2_18713, Box* s2_18590, Value off3_18578, Box* bare6_18615, Box* frost_18656, Box* L3_18624, Box* dry6_18657, Box* now4_18648, Box* ground5_18659, Box* carX_18598, Value box10_18568, Box* dz_18580, Box* f3_18588, Box* right_18602, Box* bot_18601, Box* yh_18600, Box* PY_18604, Box* c2_18567, Box* PX_18603, Value N__18707, Value edge5_18782, Value back5_18783, Value P14_18704, Box* line8_18662, Box* eye4_18596, Box* time_18582, Box* here3_18595, Box* pale2_18661, Box* white2_18618, Box* autumn2_18614, Box* rock3_18660, Box* LEAFS2_18651, Box* stations_18712, Box* doy_18613, Box* snowy7_18655, Box* H0_18597, Box* tone3_18666, Box* airy2_18664, Value st4_18570, Value rested_18765, Box* X12_18702, Box* glare_18641, Box* land_18585, Box* sunEl_18607, Box* rests_18571, Box* SOFT8_18627, Box* herd_18775, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* v_18577, Box* stroll2_18772, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* vel_18576, Box* k_18587, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* note2_18671, Box* gone__18583, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { Globals& G = *now_; 
Value q2_20498 = ({ const Value t38038[] = {Value(((num(smear_18667->v) - 0.35) / 1.1))}; call(G.clamp4_220, undefined, t38038, uint32_t(1)); }); Value RR_20499 = element(RG_18581->v, R02_20496); bool town2_20500 = (!!truthy(get(RR_20499, NM(99), SITE(24325))) && !truthy(get(RR_20499, NM(445), SITE(24326)))); Value open__20501 = (truthy(({ const bool t38039 = town2_20500; !t38039 ? Value(t38039) : stop2_18713->v; })) ? add(get(G.STOP_672, NM(100), SITE(24327)), Value(40.0)) : Value(0.0)); bool dryland_20503 = !!truthy(get(RR_20499, NM(478), SITE(24328))); bool stony_20504 = ((!!truthy(get(RR_20499, NM(1422), SITE(24329))) || dryland_20503) || !!truthy(get(RR_20499, NM(1408), SITE(24330)))); double zA_20505 = ((num(f2260(s2_18590->v, world_18569)) - 0.9) - num(off3_18578)); double summer3_20506 = (1.0 - num(bare6_18615->v));
Value leaf4_20507 = f2232(({ const Value t38040 = L3_18624->v; ({ const Value t38041[] = {f2233(({ const Value t38042 = f2228(get(RR_20499, NM(1406), SITE(24331)), doy_18613); truthy(t38042) ? t38042 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18569, bare6_18615)}; invoke(t38040, NM(267), SITE(24332), t38041, uint32_t(1)); }); }), undefined, snowy7_18655, white2_18618); Value lo_20508 = ({ const Value t38043[] = {leaf4_20507, ground5_18659->v, Value(0.35)}; call(G.mixc2_1626, undefined, t38043, uint32_t(3)); }); Value blade_20509 = Value(array());
if (town2_20500) {
{
if (truthy(open__20501)) {
{
Value zt_20536 = add(f2260(s2_18590->v, world_18569), Value(1.0)); double zl_20537 = (Jmax(3.0, ({ double t38044 = (4.6 * num(f3_18588->v)); (t38044 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); double y_20538 = (f2217(({ const Value t38045 = world_18569; ({ const Value t38046[] = {s2_18590->v}; invoke(t38045, NM(40), SITE(24333), t38046, uint32_t(1)); }); }), zt_20536, yh_18600, H0_18597, f3_18588, dz_18580) - 30.0);
(void)({ const Value t38047 = c2_18567->v; invoke(t38047, NM(31), SITE(24334), nullptr, uint32_t(0)); });
(void)({ const Value t38048 = c2_18567->v; invoke(t38048, NM(159), SITE(24335), nullptr, uint32_t(0)); });
if ((({ Value t38049 = f2216(Value((num(get(stop2_18713->v, NM(77), SITE(24336))) - num(open__20501))), zt_20536, carX_18598, s2_18590, f3_18588, dz_18580); less(t38049, get(box10_18568, NM(7), SITE(24337)), 1); }) || ({ Value t38050 = f2216(Value((num(get(stop2_18713->v, NM(77), SITE(24338))) - num(open__20501))), Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580); less(t38050, get(box10_18568, NM(7), SITE(24339)), 1); }))) {
(void)f2203(Value((num(get(stop2_18713->v, NM(77), SITE(24340))) - num(open__20501))), (-1.0), c2_18567, box10_18568, right_18602, y_20538, PX_18603, zt_20536, PY_18604, world_18569, zl_20537, bot_18601, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
if ((less(f2216(add(get(stop2_18713->v, NM(77), SITE(24341)), open__20501), zt_20536, carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 0) || less(f2216(add(get(stop2_18713->v, NM(77), SITE(24342)), open__20501), Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 0))) {
(void)f2203(add(get(stop2_18713->v, NM(77), SITE(24343)), open__20501), 1.0, c2_18567, box10_18568, right_18602, y_20538, PX_18603, zt_20536, PY_18604, world_18569, zl_20537, bot_18601, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
(void)({ const Value t38051 = c2_18567->v; invoke(t38051, NM(290), SITE(24344), nullptr, uint32_t(0)); });
}
}
Value E2_20526 = ({ const Value t38053 = G.drawRoad_6183; Value t38052 = get(t38053, NM(1464), SITE(24345)); if (!truthy(t38052)) { t38052 = ({ const Value t38054[] = {Value(400.0)}; construct(global(NM(510), SITE(24347)), t38054, uint32_t(1)); }); set(t38053, NM(1464), t38052, SITE(24346)); } t38052; }); Value E3_20527 = ({ const Value t38056 = G.drawRoad_6183; Value t38055 = get(t38056, NM(1465), SITE(24348)); if (!truthy(t38055)) { t38055 = ({ const Value t38057[] = {Value(400.0)}; construct(global(NM(510), SITE(24350)), t38057, uint32_t(1)); }); set(t38056, NM(1465), t38055, SITE(24349)); } t38055; }); double z2_20528 = (zA_20505 + 0.3); double zb_20529 = (Jmax(3.0, ({ double t38058 = (4.6 * num(f3_18588->v)); (t38058 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); Value own__20530 = f2228(({ const Value t38059 = get(RR_20499, NM(1414), SITE(24351)); !t38059.none() ? t38059 : get(get(world_18569, NM(78), SITE(24352)), NM(1414), SITE(24353)); }), doy_18613); Value floor__20531 = (truthy(({ const Value t38060 = global(NM(154), SITE(24354)); ({ const Value t38061[] = {own__20530}; invoke(t38060, NM(1466), SITE(24355), t38061, uint32_t(1)); }); })) ? own__20530 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_20532 = (({ Value t38066 = ({ const Value t38062 = global(NM(14), SITE(24356)); ({ Arr* t38063 = array(1); spread(t38063, floor__20531); const Value t38063r = invoke(t38062, NM(288), SITE(24357), t38063->a, uint32_t(t38063->n)); keep(t38063); t38063r; }); }); (num(t38066) - num(({ const Value t38064 = global(NM(14), SITE(24358)); ({ Arr* t38065 = array(1); spread(t38065, floor__20531); const Value t38065r = invoke(t38064, NM(287), SITE(24359), t38065->a, uint32_t(t38065->n)); keep(t38065); t38065r; }); }))); }) < 34.0);
{ double i_20542 = 0.0;
for (; (i_20542 <= M7_18703); (i_20542 = (i_20542 + 1.0))) {
{
(void)({ double t38069 = i_20542; ({ const double t38068 = (num(element(N__18707, i_20542)) - 0.6); put(E2_20526, Value(t38069), Value(t38068)); t38068; }); });
(void)({ double t38071 = i_20542; ({ const double t38070 = (num(element(N__18707, i_20542)) - 1.1); put(E3_20527, Value(t38071), Value(t38070)); t38070; }); });
}
} }
(void)({ const Value t38072 = c2_18567->v; invoke(t38072, NM(159), SITE(24360), nullptr, uint32_t(0)); });
(void)f2299(E2_20526, Value(0.12), M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(E3_20527, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t38073 = c2_18567->v; invoke(t38073, NM(164), SITE(24361), nullptr, uint32_t(0)); });
(void)({ Value t38078 = c2_18567->v; ({ const Value t38077 = ({ const Value t38074[] = {({ const Value t38075 = L3_18624->v; ({ const Value t38076[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t38075, NM(267), SITE(24362), t38076, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t38074, uint32_t(1)); }); set(t38078, NM(25), t38077, SITE(24363)); t38077; }); });
(void)({ const Value t38079 = c2_18567->v; invoke(t38079, NM(161), SITE(24364), nullptr, uint32_t(0)); });
(void)({ const Value t38080 = c2_18567->v; invoke(t38080, NM(159), SITE(24365), nullptr, uint32_t(0)); });
(void)f2299(E3_20527, Value(0.12), M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
{ double i_20543 = M7_18703;
for (; (i_20543 >= 0.0); (i_20543 = (i_20543 - 1.0))) {
(void)({ const Value t38082 = c2_18567->v; ({ const Value t38083[] = {f2216(add(X02_18701->v, Value((i_20543 * dX_18700))), Value(zb_20529), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(P14_18704, i_20543), Value(0.12)), Value(zb_20529), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38082, NM(165), SITE(24366), t38083, uint32_t(2)); }); });
} }
(void)({ const Value t38084 = c2_18567->v; invoke(t38084, NM(164), SITE(24367), nullptr, uint32_t(0)); });
(void)({ Value t38091 = c2_18567->v; ({ const Value t38090 = ({ const Value t38085[] = {f2232(({ const Value t38086 = L3_18624->v; ({ const Value t38087[] = {({ const Value t38088 = floor__20531; ({ const Value t38089[] = {Value(function(w2204, "", 1, {}, 2))}; invoke(t38088, NM(16), SITE(24368), t38089, uint32_t(1)); }); })}; invoke(t38086, NM(267), SITE(24369), t38087, uint32_t(1)); }); }), Value(0.6), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t38085, uint32_t(1)); }); set(t38091, NM(25), t38090, SITE(24370)); t38090; }); });
(void)({ const Value t38092 = c2_18567->v; invoke(t38092, NM(161), SITE(24371), nullptr, uint32_t(0)); });
const Value t38093 = listOf(f2202(z2_20528, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20533 = element(t38093, 0.0); Value b2_20534 = element(t38093, 1.0);
double j_20535 = (1.0 - num(({ const Value t38094[] = {Value(((num(smear_18667->v) - 0.3) / 0.3))}; call(G.clamp4_220, undefined, t38094, uint32_t(1)); })));
if (slabs2_20532) {
{
(void)({ const Value t38095 = c2_18567->v; invoke(t38095, NM(159), SITE(24372), nullptr, uint32_t(0)); });
{ double e_20545 = 1.0;
for (; (e_20545 < 6.0); (e_20545 = (e_20545 + 1.0))) {
{
double zl_20546 = ((z2_20528 - 0.5) - (e_20545 * 1.5));
if ((zl_20546 < zb_20529)) {
break;
}
{ double i_20547 = 0.0;
for (; (i_20547 <= M7_18703); (i_20547 = (i_20547 + 1.0))) {
(void)({ const Value t38098 = c2_18567->v; const Value t38099 = element(t38098, (truthy(i_20547) ? TX(102) : TX(103))); ({ const Value t38100[] = {f2216(add(X02_18701->v, Value((i_20547 * dX_18700))), Value(zl_20546), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(P14_18704, i_20547), Value(0.12)), Value(zl_20546), yh_18600, H0_18597, f3_18588, dz_18580))}; call(t38099, t38098, t38100, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t38104 = c2_18567->v; ({ const Value t38103 = ({ const Value t38101[] = {({ const Value t38102[] = {line8_18662->v, G.BLACK7_1702, Value(0.4)}; call(G.mixc2_1626, undefined, t38102, uint32_t(3)); }), Value(0.3)}; call(G.css2_1625, undefined, t38101, uint32_t(2)); }); set(t38104, NM(158), t38103, SITE(24373)); t38103; }); });
(void)({ const double t38105 = 0.8; set(c2_18567->v, NM(162), Value(t38105), SITE(24374)); t38105; });
(void)({ const Value t38106 = c2_18567->v; invoke(t38106, NM(163), SITE(24375), nullptr, uint32_t(0)); });
}
}
if ((slabs2_20532 && (j_20535 > 0.05))) {
{
double to_20548 = Jmax(zb_20529, (z2_20528 - 8.0));
(void)({ const Value t38107 = c2_18567->v; invoke(t38107, NM(159), SITE(24376), nullptr, uint32_t(0)); });
{ double X_20549 = (std::floor((num(a3_20533) / 1.5)) * 1.5);
for (; less(Value(X_20549), b2_20534, 0); (void)(X_20549 = (X_20549 + 1.5))) {
{
(void)({ const Value t38109 = c2_18567->v; ({ const Value t38110[] = {f2216(Value(X_20549), Value((z2_20528 - 0.5)), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t38111 = world_18569; ({ const Value t38112[] = {Value(X_20549)}; invoke(t38111, NM(40), SITE(24377), t38112, uint32_t(1)); }); }), Value(0.12)), Value((z2_20528 - 0.5)), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38109, NM(166), SITE(24378), t38110, uint32_t(2)); }); });
(void)({ const Value t38113 = c2_18567->v; ({ const Value t38114[] = {f2216(Value(X_20549), Value(to_20548), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t38115 = world_18569; ({ const Value t38116[] = {Value(X_20549)}; invoke(t38115, NM(40), SITE(24379), t38116, uint32_t(1)); }); }), Value(0.12)), Value(to_20548), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38113, NM(165), SITE(24380), t38114, uint32_t(2)); }); });
}
} }
(void)({ Value t38120 = c2_18567->v; ({ const Value t38119 = ({ const Value t38117[] = {({ const Value t38118[] = {line8_18662->v, G.BLACK7_1702, Value(0.4)}; call(G.mixc2_1626, undefined, t38118, uint32_t(3)); }), Value((0.45 * j_20535))}; call(G.css2_1625, undefined, t38117, uint32_t(2)); }); set(t38120, NM(158), t38119, SITE(24381)); t38119; }); });
(void)({ const double t38121 = 0.8; set(c2_18567->v, NM(162), Value(t38121), SITE(24382)); t38121; });
(void)({ const Value t38122 = c2_18567->v; invoke(t38122, NM(163), SITE(24383), nullptr, uint32_t(0)); });
}
}
if (truthy(open__20501)) {
(void)({ const Value t38123 = c2_18567->v; invoke(t38123, NM(38), SITE(24384), nullptr, uint32_t(0)); });
}
}
}
if (town2_20500) {
(void)({ double t38126 = (num(f2260(s2_18590->v, world_18569)) - 0.1); double t38127 = ({ double t38125 = (7.0 - num(dz_18580->v)); Jmax(t38125, (({ double t38124 = (4.6 * num(f3_18588->v)); (t38124 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); }) - num(dz_18580->v))); }); Value t38128 = get(world_18569, NM(40), SITE(24385)); f2001(Value(t38126), Value(t38127), t38128, get(world_18569, NM(40), SITE(24386)), near13_18709, box10_18568, right_18602, c2_18567, tone3_18666, line8_18662, L3_18624, airy2_18664, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, frost_18656, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595); });
}
if (town2_20500) {
(void)f2197(rested_18765, X02_18701, X12_18702, near13_18709, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, world_18569, L3_18624, line8_18662, c2_18567, box10_18568, glare_18641, land_18585, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613, rests_18571, airy2_18664, tone3_18666, SOFT8_18627, herd_18775, time_18582, dust2_18776, veh_18817, turn5_18584, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, carX_18598, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, vel_18576, k_18587, bot_18601, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, thick_18643, win3_18646, hour_18642, dew_18669, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, ride5_18815, lives_18767, animal_18773, headlamp_18819, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
double z0_20511 = zA_20505; double zMin_20512 = Jmax(8.5, (({ double t38129 = (num(eye4_18596->v) * num(f3_18588->v)); (t38129 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); }) - 1.0));
if (truthy(({ const bool t38130 = !town2_20500; t38130 ? Value(t38130) : open__20501; }))) {
{ double e_20551 = 0.0;
for (; (e_20551 < 12.0); (e_20551 = (e_20551 + 1.0))) {
{
double z2_20552 = f2205(e_20551, z0_20511); double m4_20553 = (num(f3_18588->v) / num(add(Value(z2_20552), dz_18580->v))); const Value t38132 = listOf(f2202(z2_20552, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20554 = element(t38132, 0.0); Value b2_20555 = element(t38132, 1.0);
if ((less(add(Value(z2_20552), dz_18580->v), Value(zMin_20512), 0) || (less(add(Value(z2_20552), dz_18580->v), Value(19.0), 0) && less(dz_18580->v, Value(0.0), 1)))) {
continue;
}
double gap3_20556 = ((dryland_20503 ? 2.2 : (stony_20504 ? 1.0 : 0.62)) * ((e_20551 > 4.0) ? 0.82 : 1.0)); double i0_20557 = std::floor((num(a3_20554) / gap3_20556)); double i1_20558 = std::ceil((num(b2_20555) / gap3_20556));
if ((less(q2_20498, Value(0.97), 0) && !truthy(get(RR_20499, NM(1408), SITE(24387))))) {
{
for (Walk t38133(listed({Value(0.0), Value(1.0)})); t38133.next();) { Value two7_20559 = t38133.now();
{
(void)({ const Value t38134 = c2_18567->v; invoke(t38134, NM(159), SITE(24388), nullptr, uint32_t(0)); });
{ double i_20560 = i0_20557;
for (; (i_20560 <= i1_20558); (i_20560 = (i_20560 + 1.0))) {
{
Value r_20561 = ({ const Value t38136[] = {get(world_18569, NM(106), SITE(24389)), Value((700.0 + e_20551)), Value(i_20560)}; call(G.hash_224, undefined, t38136, uint32_t(3)); }); double some2_20562 = (dryland_20503 ? 0.5 : (stony_20504 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t38137[] = {get(world_18569, NM(106), SITE(24390)), Value((704.0 + e_20551)), Value(i_20560)}; call(G.hash_224, undefined, t38137, uint32_t(3)); }), Value(0.5), 0))), two7_20559) || less(r_20561, Value(some2_20562), 1))) {
continue;
}
double X_20563 = (({ double t38138 = i_20560; (t38138 + (num(r_20561) / some2_20562)); }) * gap3_20556);
if (f2200(X_20563, z2_20552, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) {
continue;
}
double zi_20564 = ((e_20551 > 2.0) ? (z2_20552 * (1.0 - (0.11 * num(({ const Value t38139[] = {get(world_18569, NM(106), SITE(24391)), Value(703.0), Value(i_20560)}; call(G.hash_224, undefined, t38139, uint32_t(3)); }))))) : z2_20552); Value x_20565 = f2216(Value(X_20563), Value(zi_20564), carX_18598, s2_18590, f3_18588, dz_18580); double y_20566 = (f2217(({ const Value t38140 = world_18569; ({ const Value t38141[] = {Value(X_20563)}; invoke(t38140, NM(40), SITE(24392), t38141, uint32_t(1)); }); }), Value(zi_20564), yh_18600, H0_18597, f3_18588, dz_18580) + 1.5); double t_20567 = (((0.12 + (0.34 * Jpow(num(({ const Value t38142[] = {get(world_18569, NM(106), SITE(24393)), Value((706.0 + e_20551)), Value(i_20560)}; call(G.hash_224, undefined, t38142, uint32_t(3)); })), 1.6))) * m4_20553) * (dryland_20503 ? 1.2 : 1.0)); double sway2_20568 = ({ double t38145 = ({ double t38144 = (std::sin(({ double t38143 = (num(time_18582->v) * 1.6); (t38143 + (i_20560 * 0.9)); })) * 0.7); (t38144 - (num(get(here3_18595->v, NM(273), SITE(24394))) * 0.12)); }); (t38145 - (num(q2_20498) * 10.0)); }); double nb_20569 = (3.0 + double(i32((i_20560 * 7.0)) & i32(3.0)));
{ double j_20570 = 0.0;
for (; (j_20570 < nb_20569); (j_20570 = (j_20570 + 1.0))) {
{
Value u_20571 = ({ const Value t38147[] = {Value(i_20560), Value(j_20570), Value(e_20551)}; call(G.hash_224, undefined, t38147, uint32_t(3)); }); Value X13_20572 = add(x_20565, Value(((((num(u_20571) - 0.5) * gap3_20556) * m4_20553) * 0.7))); double T5_20573 = (t_20567 * (0.55 + (0.6 * num(({ const Value t38148[] = {Value(i_20560), Value(j_20570), Value(9.0)}; call(G.hash_224, undefined, t38148, uint32_t(3)); })))));
(void)({ const Value t38149 = c2_18567->v; ({ const Value t38150[] = {X13_20572, Value(y_20566)}; invoke(t38149, NM(166), SITE(24395), t38150, uint32_t(2)); }); });
(void)({ const Value t38151 = c2_18567->v; ({ const Value t38152[] = {X13_20572, Value((y_20566 - (T5_20573 * 0.7))), ({ Value t38153 = add(X13_20572, Value(sway2_20568)); add(t38153, Value(((num(u_20571) - 0.5) * 5.0))); }), Value((y_20566 - T5_20573))}; invoke(t38151, NM(212), SITE(24396), t38152, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t38158 = c2_18567->v; ({ const Value t38157 = ({ const Value t38154[] = {(truthy(two7_20559) ? leaf4_20507 : ({ const Value t38155[] = {leaf4_20507, (truthy(double(i32(e_20551) & i32(1.0))) ? G.BLACK7_1702 : pale2_18661->v), Value((truthy(double(i32(e_20551) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1626, undefined, t38155, uint32_t(3)); })), Value(({ double t38156 = (0.6 + (0.3 * num(get(L3_18624->v, NM(263), SITE(24397))))); (t38156 * (1.0 - num(q2_20498))); }))}; call(G.css2_1625, undefined, t38154, uint32_t(2)); }); set(t38158, NM(158), t38157, SITE(24398)); t38157; }); });
(void)({ const double t38159 = 1.0; set(c2_18567->v, NM(162), Value(t38159), SITE(24399)); t38159; });
(void)({ const Value t38160 = c2_18567->v; invoke(t38160, NM(163), SITE(24400), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_20498, Value(0.03), 1)) {
{
(void)({ const Value t38161 = c2_18567->v; invoke(t38161, NM(159), SITE(24401), nullptr, uint32_t(0)); });
double g2_20574 = (gap3_20556 * 2.2);
{ double i_20575 = std::floor(((num(a3_20554) - num(smear_18667->v)) / g2_20574));
for (; ({ double t38163 = i_20575; (t38163 <= ((num(b2_20555) / g2_20574) + 1.0)); }); (i_20575 = (i_20575 + 1.0))) {
{
Value r_20576 = ({ const Value t38164[] = {get(world_18569, NM(106), SITE(24402)), Value((712.0 + e_20551)), Value(i_20575)}; call(G.hash_224, undefined, t38164, uint32_t(3)); });
if (less(r_20576, Value(0.8), 1)) {
continue;
}
double X_20577 = (({ double t38165 = i_20575; (t38165 + (num(r_20576) / 0.8)); }) * g2_20574);
if (f2200(X_20577, z2_20552, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) {
continue;
}
double y_20578 = ({ double t38169 = f2217(({ const Value t38166 = world_18569; ({ const Value t38167[] = {Value(X_20577)}; invoke(t38166, NM(40), SITE(24403), t38167, uint32_t(1)); }); }), Value(z2_20552), yh_18600, H0_18597, f3_18588, dz_18580); (t38169 - ((0.08 + (0.3 * num(({ const Value t38168[] = {get(world_18569, NM(106), SITE(24404)), Value((718.0 + e_20551)), Value(i_20575)}; call(G.hash_224, undefined, t38168, uint32_t(3)); })))) * m4_20553)); }); double W8_20579 = (num(smear_18667->v) * (0.5 + (0.72 * num(({ const Value t38170[] = {get(world_18569, NM(106), SITE(24405)), Value((719.0 + e_20551)), Value(i_20575)}; call(G.hash_224, undefined, t38170, uint32_t(3)); })))));
(void)({ const Value t38171 = c2_18567->v; ({ const Value t38172[] = {f2216(Value((X_20577 - W8_20579)), Value(z2_20552), carX_18598, s2_18590, f3_18588, dz_18580), Value((y_20578 - (({ Value t38177 = ({ const Value t38173 = world_18569; ({ const Value t38174[] = {Value((X_20577 - W8_20579))}; invoke(t38173, NM(40), SITE(24406), t38174, uint32_t(1)); }); }); (num(t38177) - num(({ const Value t38175 = world_18569; ({ const Value t38176[] = {Value(X_20577)}; invoke(t38175, NM(40), SITE(24407), t38176, uint32_t(1)); }); }))); }) * m4_20553)))}; invoke(t38171, NM(166), SITE(24408), t38172, uint32_t(2)); }); });
(void)({ const Value t38178 = c2_18567->v; ({ const Value t38179[] = {f2216(Value((X_20577 + W8_20579)), Value(z2_20552), carX_18598, s2_18590, f3_18588, dz_18580), Value((y_20578 - (({ Value t38184 = ({ const Value t38180 = world_18569; ({ const Value t38181[] = {Value((X_20577 + W8_20579))}; invoke(t38180, NM(40), SITE(24409), t38181, uint32_t(1)); }); }); (num(t38184) - num(({ const Value t38182 = world_18569; ({ const Value t38183[] = {Value(X_20577)}; invoke(t38182, NM(40), SITE(24410), t38183, uint32_t(1)); }); }))); }) * m4_20553)))}; invoke(t38178, NM(165), SITE(24411), t38179, uint32_t(2)); }); });
}
} }
(void)({ Value t38188 = c2_18567->v; ({ const Value t38187 = ({ const Value t38185[] = {(truthy(double(i32(e_20551) & i32(1.0))) ? leaf4_20507 : lo_20508), Value(({ double t38186 = (0.62 * num(q2_20498)); (t38186 * (0.4 + (0.6 * Jmax(num(get(L3_18624->v, NM(263), SITE(24412))), 0.35)))); }))}; call(G.css2_1625, undefined, t38185, uint32_t(2)); }); set(t38188, NM(158), t38187, SITE(24413)); t38187; }); });
(void)({ const double t38189 = 1.5; set(c2_18567->v, NM(162), Value(t38189), SITE(24414)); t38189; });
(void)({ const Value t38190 = c2_18567->v; invoke(t38190, NM(163), SITE(24415), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t38198 = ({ const Value t38197 = ({ const Value t38196 = ({ const Value t38195 = ({ const Value t38194 = ({ const Value t38193 = ({ const Value t38192 = ({ const bool t38191 = !town2_20500; t38191 ? Value(t38191) : open__20501; }); !truthy(t38192) ? t38192 : Value(!dryland_20503); }); !truthy(t38193) ? t38193 : Value(!truthy(get(RR_20499, NM(1408), SITE(24416)))); }); !truthy(t38194) ? t38194 : Value(less(white2_18618->v, Value(0.15), 0)); }); !truthy(t38195) ? t38195 : Value((summer3_20506 > 0.3)); }); !truthy(t38196) ? t38196 : Value(less(autumn2_18614->v, Value(0.7), 0)); }); !truthy(t38197) ? t38197 : Value(less(q2_20498, Value(0.55), 0)); }); !truthy(t38198) ? t38198 : Value(less(get(L3_18624->v, NM(203), SITE(24417)), Value(0.99), 0)); }))) {
{
Value cols_20580 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_20581 = 0.0;
for (; (e_20581 < 9.0); (e_20581 = (e_20581 + 1.0))) {
{
double z2_20582 = ((e_20581 < 3.0) ? ((zA_20505 - 1.0) - (e_20581 * 2.0)) : (f2205((e_20581 + 2.0), z0_20511) - 0.3));
if (less(add(Value(z2_20582), dz_18580->v), Value(zMin_20512), 0)) {
break;
}
double m4_20583 = (num(f3_18588->v) / num(add(Value(z2_20582), dz_18580->v))); const Value t38200 = listOf(f2202(z2_20582, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20584 = element(t38200, 0.0); Value b2_20585 = element(t38200, 1.0);
{ double i_20586 = std::floor((num(a3_20584) / 1.3));
for (; ({ double t38202 = i_20586; (t38202 < (num(b2_20585) / 1.3)); }); (i_20586 = (i_20586 + 1.0))) {
{
Value r_20587 = ({ const Value t38203[] = {get(world_18569, NM(106), SITE(24418)), Value((724.0 + e_20581)), Value(i_20586)}; call(G.hash_224, undefined, t38203, uint32_t(3)); }); double X_20588 = (num(add(Value(i_20586), r_20587)) * 1.3);
if ((less(r_20587, Value(({ double t38206 = (0.1 + (0.4 * num(({ const Value t38204[] = {get(world_18569, NM(106), SITE(24419)), Value(727.0), Value((X_20588 / 60.0))}; call(G.noise_225, undefined, t38204, uint32_t(3)); })))); (t38206 * num(({ const Value t38205 = get(RR_20499, NM(1289), SITE(24420)); !t38205.none() ? t38205 : Value(1.0); }))); })), 1) || f2200(X_20588, z2_20582, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713))) {
continue;
}
(void)({ Value t38216 = c2_18567->v; ({ const Value t38215 = ({ const Value t38207[] = {({ const Value t38208 = L3_18624->v; ({ const Value t38209[] = {element(cols_20580, double(i32(num(({ double t38212 = ((num(({ const Value t38210[] = {get(world_18569, NM(106), SITE(24421)), Value(728.0), Value((X_20588 / 90.0))}; call(G.noise_225, undefined, t38210, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t38212), ({ const Value t38211[] = {get(world_18569, NM(106), SITE(24422)), Value(729.0), Value(i_20586)}; call(G.hash_224, undefined, t38211, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t38208, NM(267), SITE(24423), t38209, uint32_t(1)); }); }), Value(({ double t38214 = (0.9 * (1.0 - (num(q2_20498) / 0.55))); (t38214 * (1.0 - num(({ const Value t38213[] = {get(L3_18624->v, NM(203), SITE(24424)), Value(0.4), Value(0.99)}; call(G.ease_223, undefined, t38213, uint32_t(3)); })))); }))}; call(G.css2_1625, undefined, t38207, uint32_t(2)); }); set(t38216, NM(25), t38215, SITE(24425)); t38215; }); });
Value x_20589 = f2216(Value(X_20588), Value(z2_20582), carX_18598, s2_18590, f3_18588, dz_18580); double y_20590 = f2217(({ const Value t38217 = world_18569; ({ const Value t38218[] = {Value(X_20588)}; invoke(t38217, NM(40), SITE(24426), t38218, uint32_t(1)); }); }), Value(z2_20582), yh_18600, H0_18597, f3_18588, dz_18580); double up6_20591 = ((0.22 + (((e_20581 < 3.0) ? 0.4 : 0.2) * num(r_20587))) * m4_20583);
if (((m4_20583 > 16.0) && less(q2_20498, Value(0.3), 0))) {
{
(void)({ const Value t38219 = c2_18567->v; invoke(t38219, NM(159), SITE(24427), nullptr, uint32_t(0)); });
(void)({ const Value t38220 = c2_18567->v; ({ const Value t38221[] = {add(x_20589, Value(((num(r_20587) - 0.3) * 5.0))), Value(y_20590)}; invoke(t38220, NM(166), SITE(24428), t38221, uint32_t(2)); }); });
(void)({ const Value t38222 = c2_18567->v; ({ const Value t38223[] = {x_20589, Value((y_20590 - (up6_20591 * 0.5))), x_20589, Value((y_20590 - up6_20591))}; invoke(t38222, NM(212), SITE(24429), t38223, uint32_t(4)); }); });
(void)({ Value t38226 = c2_18567->v; ({ const Value t38225 = ({ const Value t38224[] = {lo_20508, Value(0.8)}; call(G.css2_1625, undefined, t38224, uint32_t(2)); }); set(t38226, NM(158), t38225, SITE(24430)); t38225; }); });
(void)({ const double t38227 = 1.0; set(c2_18567->v, NM(162), Value(t38227), SITE(24431)); t38227; });
(void)({ const Value t38228 = c2_18567->v; invoke(t38228, NM(163), SITE(24432), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38229 = c2_18567->v; invoke(t38229, NM(159), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t38230 = c2_18567->v; ({ const Value t38231[] = {x_20589, Value((y_20590 - up6_20591)), Value(Jmax(1.3, (0.055 * m4_20583))), Value(0.0), Value(G.TAU33_1688)}; invoke(t38230, NM(175), SITE(24434), t38231, uint32_t(5)); }); });
(void)({ const Value t38232 = c2_18567->v; invoke(t38232, NM(161), SITE(24435), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t38234 = stony_20504; !t38234 ? Value(t38234) : ({ const bool t38233 = !town2_20500; t38233 ? Value(t38233) : open__20501; }); }))) {
{
Value tops2_20592 = Value(array());
(void)({ const Value t38235 = c2_18567->v; invoke(t38235, NM(159), SITE(24436), nullptr, uint32_t(0)); });
{ double e_20593 = 0.0;
for (; (e_20593 < 7.0); (e_20593 = (e_20593 + 1.0))) {
{
double z2_20594 = ((e_20593 < 3.0) ? ((zA_20505 - 0.6) - (e_20593 * 2.1)) : (f2205((e_20593 + 3.0), z0_20511) - 0.5));
if (less(add(Value(z2_20594), dz_18580->v), Value(zMin_20512), 0)) {
break;
}
double m4_20595 = (num(f3_18588->v) / num(add(Value(z2_20594), dz_18580->v))); const Value t38237 = listOf(f2202(z2_20594, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20596 = element(t38237, 0.0); Value b2_20597 = element(t38237, 1.0);
{ double i_20598 = std::floor((num(a3_20596) / 2.3));
for (; ({ double t38239 = i_20598; (t38239 < (num(b2_20597) / 2.3)); }); (i_20598 = (i_20598 + 1.0))) {
{
Value r_20599 = ({ const Value t38240[] = {get(world_18569, NM(106), SITE(24437)), Value((734.0 + e_20593)), Value(i_20598)}; call(G.hash_224, undefined, t38240, uint32_t(3)); }); double X_20600 = (num(add(Value(i_20598), r_20599)) * 2.3);
if ((less(r_20599, Value(0.45), 1) || f2200(X_20600, z2_20594, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713))) {
continue;
}
Value x_20601 = f2216(Value(X_20600), Value(z2_20594), carX_18598, s2_18590, f3_18588, dz_18580); double y_20602 = (f2217(({ const Value t38241 = world_18569; ({ const Value t38242[] = {Value(X_20600)}; invoke(t38241, NM(40), SITE(24438), t38242, uint32_t(1)); }); }), Value(z2_20594), yh_18600, H0_18597, f3_18588, dz_18580) + 1.0); double u_20603 = (((0.12 + (((0.8 * num(r_20599)) * num(r_20599)) * 2.0)) * m4_20595) * 0.6); double W8_20604 = (u_20603 + ((num(smear_18667->v) * m4_20595) * 0.25));
if ((u_20603 > 1.0)) {
(void)({ const Value t38243 = tops2_20592; ({ const Value t38244[] = {x_20601, Value(y_20602), Value(u_20603), Value(W8_20604)}; invoke(t38243, NM(2), SITE(24439), t38244, uint32_t(4)); }); });
}
(void)({ const Value t38245 = c2_18567->v; ({ const Value t38246[] = {Value((num(x_20601) - W8_20604)), Value(y_20602)}; invoke(t38245, NM(166), SITE(24440), t38246, uint32_t(2)); }); });
(void)({ const Value t38247 = c2_18567->v; ({ const Value t38248[] = {Value((num(x_20601) - (W8_20604 * 0.6))), Value((y_20602 - (u_20603 * 0.75)))}; invoke(t38247, NM(165), SITE(24441), t38248, uint32_t(2)); }); });
(void)({ const Value t38249 = c2_18567->v; ({ const Value t38250[] = {add(x_20601, Value((W8_20604 * 0.3))), Value((y_20602 - (u_20603 * 0.9)))}; invoke(t38249, NM(165), SITE(24442), t38250, uint32_t(2)); }); });
(void)({ const Value t38251 = c2_18567->v; ({ const Value t38252[] = {add(x_20601, Value(W8_20604)), Value((y_20602 - (u_20603 * 0.2)))}; invoke(t38251, NM(165), SITE(24443), t38252, uint32_t(2)); }); });
(void)({ const Value t38253 = c2_18567->v; ({ const Value t38254[] = {add(x_20601, Value((W8_20604 * 0.9))), Value(y_20602)}; invoke(t38253, NM(165), SITE(24444), t38254, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t38258 = c2_18567->v; ({ const Value t38257 = ({ const Value t38255[] = {({ const Value t38256[] = {rock3_18660->v, G.BLACK7_1702, Value(0.16)}; call(G.mixc2_1626, undefined, t38256, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_20498))))}; call(G.css2_1625, undefined, t38255, uint32_t(2)); }); set(t38258, NM(25), t38257, SITE(24445)); t38257; }); });
(void)({ const Value t38259 = c2_18567->v; invoke(t38259, NM(161), SITE(24446), nullptr, uint32_t(0)); });
(void)({ Value t38262 = c2_18567->v; ({ const Value t38261 = ({ const Value t38260[] = {line8_18662->v, Value((0.35 * (1.0 - num(q2_20498))))}; call(G.css2_1625, undefined, t38260, uint32_t(2)); }); set(t38262, NM(158), t38261, SITE(24447)); t38261; }); });
(void)({ const double t38263 = 0.8; set(c2_18567->v, NM(162), Value(t38263), SITE(24448)); t38263; });
(void)({ const Value t38264 = c2_18567->v; invoke(t38264, NM(163), SITE(24449), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_20592, SITE(24450)))) {
{
(void)({ const Value t38265 = c2_18567->v; invoke(t38265, NM(159), SITE(24451), nullptr, uint32_t(0)); });
{ double i_20605 = 0.0;
for (; ({ double t38267 = i_20605; less(Value(t38267), lengthOf(tops2_20592, SITE(24452)), 0); }); (void)(i_20605 = (i_20605 + 4.0))) {
{
Value x_20606 = element(tops2_20592, i_20605); Value y_20607 = element(tops2_20592, (i_20605 + 1.0)); Value u_20608 = element(tops2_20592, (i_20605 + 2.0)); Value W8_20609 = element(tops2_20592, (i_20605 + 3.0));
(void)({ const Value t38268 = c2_18567->v; ({ const Value t38269[] = {Value((num(x_20606) - (num(W8_20609) * 0.6))), Value((num(y_20607) - (num(u_20608) * 0.75)))}; invoke(t38268, NM(166), SITE(24453), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_18567->v; ({ const Value t38271[] = {add(x_20606, Value((num(W8_20609) * 0.3))), Value((num(y_20607) - (num(u_20608) * 0.9)))}; invoke(t38270, NM(165), SITE(24454), t38271, uint32_t(2)); }); });
(void)({ const Value t38272 = c2_18567->v; ({ const Value t38273[] = {add(x_20606, W8_20609), Value((num(y_20607) - (num(u_20608) * 0.2)))}; invoke(t38272, NM(165), SITE(24455), t38273, uint32_t(2)); }); });
(void)({ const Value t38274 = c2_18567->v; ({ const Value t38275[] = {add(x_20606, Value((num(W8_20609) * 0.25))), Value((num(y_20607) - (num(u_20608) * 0.52)))}; invoke(t38274, NM(165), SITE(24456), t38275, uint32_t(2)); }); });
(void)({ const Value t38276 = c2_18567->v; ({ const Value t38277[] = {Value((num(x_20606) - (num(W8_20609) * 0.55))), Value((num(y_20607) - (num(u_20608) * 0.5)))}; invoke(t38276, NM(165), SITE(24457), t38277, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_18567->v; invoke(t38278, NM(164), SITE(24458), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38282 = c2_18567->v; ({ const Value t38281 = ({ const Value t38279[] = {({ const Value t38280[] = {rock3_18660->v, pale2_18661->v, Value((0.13 + (0.15 * num(get(L3_18624->v, NM(263), SITE(24459))))))}; call(G.mixc2_1626, undefined, t38280, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_20498))))}; call(G.css2_1625, undefined, t38279, uint32_t(2)); }); set(t38282, NM(25), t38281, SITE(24460)); t38281; }); });
(void)({ const Value t38283 = c2_18567->v; invoke(t38283, NM(161), SITE(24461), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t38285 = ({ const Value t38284 = get(RR_20499, NM(197), SITE(24462)); !truthy(t38284) ? t38284 : Value(!town2_20500); }); !truthy(t38285) ? t38285 : Value(less(q2_20498, Value(0.97), 0)); }))) {
for (Walk t38286(get(RR_20499, NM(197), SITE(24463))); t38286.next();) { const Value t38287 = listOf(t38286.now()); Value name_20610 = element(t38287, 0.0); Value lo2_20611 = element(t38287, 1.0); Value hi_20612 = element(t38287, 2.0); Value share6_20613 = element(t38287, 3.0); Value col_20614 = element(t38287, 4.0);
{
Value G17_20615 = element(G.SHAPES2_1729, name_20610); Value C5_20616 = ({ const Value t38289 = ({ const Value t38288 = f2228(col_20614, doy_18613); truthy(t38288) ? t38288 : element(LEAFS2_18651->v, name_20610); }); truthy(t38289) ? t38289 : get(LEAFS2_18651->v, NM(888), SITE(24464)); });
{ double e_20617 = 3.0;
for (; (e_20617 < 12.0); (e_20617 = (e_20617 + 1.0))) {
{
double z2_20618 = (f2205(e_20617, z0_20511) - 0.7); double m4_20619 = (num(f3_18588->v) / num(add(Value(z2_20618), dz_18580->v))); const Value t38291 = listOf(f2202(z2_20618, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a3_20620 = element(t38291, 0.0); Value b2_20621 = element(t38291, 1.0); double gap3_20622 = 3.1; double grow3_20623 = Jmin(1.0, ((num(add(Value(z2_20618), dz_18580->v)) - zMin_20512) / 0.8));
if ((grow3_20623 <= 0.0)) {
break;
}
(void)({ const Value t38292 = c2_18567->v; invoke(t38292, NM(159), SITE(24465), nullptr, uint32_t(0)); });
{ double i_20624 = std::floor(((num(a3_20620) - (num(hi_20612) * 1.5)) / gap3_20622));
for (; ({ double t38294 = i_20624; (t38294 <= (num(add(b2_20621, Value((num(hi_20612) * 1.5)))) / gap3_20622)); }); (i_20624 = (i_20624 + 1.0))) {
{
Value r_20625 = ({ const Value t38295[] = {get(world_18569, NM(106), SITE(24466)), Value(({ double t38296 = (760.0 + e_20617); (t38296 + (num(lo2_20611) * 90.0)); })), Value(i_20624)}; call(G.hash_224, undefined, t38295, uint32_t(3)); });
if (less(r_20625, Value((num(share6_20613) * ((0.35 + (1.3 * num(({ const Value t38297[] = {get(world_18569, NM(106), SITE(24467)), Value(758.0), Value(({ double t38298 = (i_20624 / 9.0); (t38298 + (e_20617 * 3.3)); }))}; call(G.noise_225, undefined, t38297, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_20626 = (({ double t38299 = i_20624; (t38299 + (num(r_20625) / num(share6_20613))); }) * gap3_20622);
if (f2200(X_20626, z2_20618, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) {
continue;
}
double zi_20627 = (z2_20618 * (1.0 - (0.1 * num(({ const Value t38300[] = {get(world_18569, NM(106), SITE(24468)), Value(759.0), Value(i_20624)}; call(G.hash_224, undefined, t38300, uint32_t(3)); }))))); double T5_20628 = (num(({ const Value t38301[] = {lo2_20611, hi_20612, ({ const Value t38302[] = {get(world_18569, NM(106), SITE(24469)), Value((757.0 + e_20617)), Value(i_20624)}; call(G.hash_224, undefined, t38302, uint32_t(3)); })}; call(G.mix3_221, undefined, t38301, uint32_t(3)); })) * m4_20619);
(void)({ const Value t38303[] = {c2_18567->v, ({ const Value t38307 = ({ const bool t38305 = (T5_20628 < 44.0); !t38305 ? Value(t38305) : get(element(G17_20615, double(i32(({ double t38304 = (i_20624 * 3.0); (t38304 + e_20617); })) & i32(3.0))), NM(553), SITE(24470)); }); truthy(t38307) ? t38307 : element(G17_20615, double(i32(({ double t38306 = (i_20624 * 3.0); (t38306 + e_20617); })) & i32(3.0))); }), f2216(Value(X_20626), Value(zi_20627), carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t38308 = world_18569; ({ const Value t38309[] = {Value(X_20626)}; invoke(t38308, NM(40), SITE(24471), t38309, uint32_t(1)); }); }), Value(zi_20627), yh_18600, H0_18597, f3_18588, dz_18580) + 2.0)), Value((T5_20628 * grow3_20623)), Value((1.15 + (((num(smear_18667->v) * m4_20619) * 0.3) / T5_20628)))}; call(G.poly_1739, undefined, t38303, uint32_t(6)); });
}
} }
(void)({ Value t38315 = c2_18567->v; ({ const Value t38314 = ({ const Value t38310[] = {({ const Value t38311[] = {f2232(({ const Value t38312 = L3_18624->v; ({ const Value t38313[] = {C5_20616}; invoke(t38312, NM(267), SITE(24472), t38313, uint32_t(1)); }); }), Value(0.8), snowy7_18655, white2_18618), get(L3_18624->v, NM(78), SITE(24473)), Value((0.3 * (1.0 - num(get(L3_18624->v, NM(263), SITE(24474))))))}; call(G.mixc2_1626, undefined, t38311, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_20498))))}; call(G.css2_1625, undefined, t38310, uint32_t(2)); }); set(t38315, NM(25), t38314, SITE(24475)); t38314; }); });
(void)({ const Value t38316 = c2_18567->v; invoke(t38316, NM(161), SITE(24476), nullptr, uint32_t(0)); });
if ((less(q2_20498, Value(0.5), 0) && !truthy(get(G17_20615, NM(276), SITE(24477))))) {
{
(void)({ Value t38319 = c2_18567->v; ({ const Value t38318 = ({ const Value t38317[] = {line8_18662->v, Value((0.3 * (1.0 - (2.0 * num(q2_20498)))))}; call(G.css2_1625, undefined, t38317, uint32_t(2)); }); set(t38319, NM(158), t38318, SITE(24478)); t38318; }); });
(void)({ const double t38320 = 0.8; set(c2_18567->v, NM(162), Value(t38320), SITE(24479)); t38320; });
(void)({ const Value t38321 = c2_18567->v; invoke(t38321, NM(163), SITE(24480), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G16_20514 = 340.0; double z_20515 = Jmin((zA_20505 - 3.6), (21.6 - num(off3_18578))); double m3_20516 = (num(f3_18588->v) / num(add(Value(z_20515), dz_18580->v))); const Value t38322 = listOf(f2202(z_20515, s2_18590, carX_18598, box10_18568, dz_18580, f3_18588, right_18602)); Value a2_20517 = element(t38322, 0.0); Value b_20518 = element(t38322, 1.0);
{ Box* j_20629 = box(Value(std::floor((num(a2_20517) / G16_20514))));
for (bool t38323 = false;; t38323 = true) { if (t38323) { j_20629 = box(j_20629->v); (j_20629->v = Value((num(j_20629->v) + 1.0)));
 } if (!({ Value t38324 = j_20629->v; less(t38324, Value(std::floor((num(b_20518) / G16_20514))), 2); })) break;
{
Value r_20630 = ({ const Value t38325[] = {get(world_18569, NM(106), SITE(24481)), Value(740.0), j_20629->v}; call(G.hash_224, undefined, t38325, uint32_t(3)); }); Value RF_20631 = element(RG_18581->v, get(({ const Value t38326 = world_18569; ({ const Value t38327[] = {Value((num(add(j_20629->v, Value(0.5))) * G16_20514)), Value(12.0)}; invoke(t38326, NM(53), SITE(24482), t38327, uint32_t(2)); }); }), NM(376), SITE(24483))); bool dryland2_20632 = !!truthy(get(RF_20631, NM(478), SITE(24484)));
if (truthy(({ const Value t38334 = ({ const Value t38331 = ({ const Value t38329 = ({ const Value t38328 = get(RF_20631, NM(99), SITE(24485)); !truthy(t38328) ? t38328 : Value(!truthy(get(RF_20631, NM(445), SITE(24486)))); }); truthy(t38329) ? t38329 : Value(town2_20500); }); truthy(t38331) ? t38331 : Value(less(r_20630, ({ const Value t38330 = get(RF_20631, NM(1467), SITE(24487)); !t38330.none() ? t38330 : Value((dryland2_20632 ? 0.55 : (less(get(RF_20631, NM(219), SITE(24488)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t38334) ? t38334 : ({ const Value t38332 = stations_18712->v; ({ const Value t38333[] = {Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(j_20629), 0), Value(G16_20514)}, 2))}; invoke(t38332, NM(55), SITE(24489), t38333, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_20633 = (truthy(get(RF_20631, NM(1422), SITE(24490))) ? (less(r_20630, Value(0.3), 0) ? TX(1078) : TX(1854)) : ((dryland2_20632 || less(r_20630, Value(0.36), 0)) ? TX(1401) : TX(1854))); Value runs5_20635 = Value(array());
{
double A4_20638 = ((num(j_20629->v) * G16_20514) + 12.0); double B13_20639 = ({ double t38336 = (((num(j_20629->v) * G16_20514) + G16_20514) - 12.0); (t38336 - (90.0 * num(({ const Value t38335[] = {get(world_18569, NM(106), SITE(24491)), Value(741.0), j_20629->v}; call(G.hash_224, undefined, t38335, uint32_t(3)); })))); });
Value from3_20640 = null;
{ double X_20641 = A4_20638;
for (; (X_20641 < (B13_20639 + 12.0)); (void)(X_20641 = (X_20641 + 12.0))) {
{
bool ok2_20642 = ((((X_20641 + 12.0) <= B13_20639) && !f2200(X_20641, MISSING, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713)) && !f2200((X_20641 + 12.0), MISSING, world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, town2_20500, near13_18709, open__20501, stop2_18713));
if ((ok2_20642 && equal(from3_20640, null))) {
(void)(from3_20640 = Value(X_20641));
}
if ((!ok2_20642 && !equal(from3_20640, null))) {
{
double g_20643 = (equal(kind3_20633, TX(1078)) ? 0.0 : (equal(kind3_20633, TX(1401)) ? 3.2 : 2.4)); Value A5_20644 = (truthy(g_20643) ? Value((std::ceil((num(from3_20640) / g_20643)) * g_20643)) : from3_20640); double B14_20645 = (truthy(g_20643) ? (std::floor((X_20641 / g_20643)) * g_20643) : X_20641);
if ((less(Value(B14_20645), a2_20517, 1) && less(A5_20644, b_20518, 0))) {
(void)({ const Value t38338 = runs5_20635; ({ const Value t38339[] = {listed({Value(Jmax(num(A5_20644), num(a2_20517))), Value(Jmin(B14_20645, num(b_20518))), A5_20644, Value(B14_20645)})}; invoke(t38338, NM(2), SITE(24492), t38339, uint32_t(1)); }); });
}
(void)(from3_20640 = null);
}
}
}
} }
}
for (Walk t38340(runs5_20635); t38340.next();) { const Value t38341 = listOf(t38340.now()); Value xa_20646 = element(t38341, 0.0); Value xb_20647 = element(t38341, 1.0); Value A4_20648 = element(t38341, 2.0); Value B13_20649 = element(t38341, 3.0);
{
if (((num(xb_20647) - num(xa_20646)) < 0.1)) {
continue;
}
double n3_20650 = Jmax(2.0, std::ceil(((num(xb_20647) - num(xa_20646)) / 3.0)));
if (equal(kind3_20633, TX(1078))) {
{
Value XS_20661 = Value(array());
{
Value X_20669 = xa_20646;
while (less(X_20669, xb_20647, 0)) {
{
(void)({ const Value t38342 = XS_20661; ({ const Value t38343[] = {X_20669}; invoke(t38342, NM(2), SITE(24493), t38343, uint32_t(1)); }); });
double st5_20670 = ((std::floor(((num(X_20669) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_20498, Value(0.6), 0) && less(Value(st5_20670), xb_20647, 0))) {
(void)({ const Value t38344 = XS_20661; ({ const Value t38345[] = {Value((st5_20670 - 0.05))}; invoke(t38344, NM(2), SITE(24494), t38345, uint32_t(1)); }); });
}
(void)(X_20669 = (less(q2_20498, Value(0.6), 0) ? Value(st5_20670) : add(X_20669, Value(1.86))));
}
}
(void)({ const Value t38346 = XS_20661; ({ const Value t38347[] = {xb_20647}; invoke(t38346, NM(2), SITE(24495), t38347, uint32_t(1)); }); });
}

(void)({ const Value t38348 = c2_18567->v; invoke(t38348, NM(159), SITE(24496), nullptr, uint32_t(0)); });
(void)({ const Value t38349 = XS_20661; ({ const Value t38350[] = {Value(function(w2213, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), world_18569, q2_20498, A4_20648, B13_20649, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(z_20515), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(m3_20516), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t38349, NM(21), SITE(24497), t38350, uint32_t(1)); }); });
{ double i_20679 = (num(lengthOf(XS_20661, SITE(24498))) - 1.0);
for (; (i_20679 >= 0.0); (i_20679 = (i_20679 - 1.0))) {
{
const Value t38352 = listOf(f2211(element(XS_20661, i_20679), Value(0.0), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); Value x_20680 = element(t38352, 0.0); Value y_20681 = element(t38352, 1.0);
(void)({ const Value t38353 = c2_18567->v; ({ const Value t38354[] = {x_20680, add(y_20681, Value(2.0))}; invoke(t38353, NM(165), SITE(24499), t38354, uint32_t(2)); }); });
}
} }
(void)({ const Value t38355 = c2_18567->v; invoke(t38355, NM(164), SITE(24500), nullptr, uint32_t(0)); });
(void)({ Value t38359 = c2_18567->v; ({ const Value t38358 = ({ const Value t38356[] = {({ const Value t38357[] = {rock3_18660->v, G.BLACK7_1702, Value(0.1)}; call(G.mixc2_1626, undefined, t38357, uint32_t(3)); })}; call(G.css2_1625, undefined, t38356, uint32_t(1)); }); set(t38359, NM(25), t38358, SITE(24501)); t38358; }); });
(void)({ const Value t38360 = c2_18567->v; invoke(t38360, NM(161), SITE(24502), nullptr, uint32_t(0)); });
(void)({ const Value t38361 = c2_18567->v; invoke(t38361, NM(159), SITE(24503), nullptr, uint32_t(0)); });
(void)({ const Value t38362 = XS_20661; ({ const Value t38363[] = {Value(function(w2214, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), world_18569, q2_20498, A4_20648, B13_20649, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(z_20515), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(m3_20516), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t38362, NM(21), SITE(24504), t38363, uint32_t(1)); }); });
(void)({ Value t38368 = c2_18567->v; ({ const Value t38367 = ({ const Value t38364[] = {(less(white2_18618->v, Value(0.3), 1) ? ({ const Value t38365[] = {get(L3_18624->v, NM(78), SITE(24505)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_18624->v, NM(263), SITE(24506))))))}; call(G.mixc2_1626, undefined, t38365, uint32_t(3)); }) : ({ const Value t38366[] = {rock3_18660->v, pale2_18661->v, Value((0.16 + (0.16 * num(get(L3_18624->v, NM(263), SITE(24507))))))}; call(G.mixc2_1626, undefined, t38366, uint32_t(3)); })), Value(0.9)}; call(G.css2_1625, undefined, t38364, uint32_t(2)); }); set(t38368, NM(158), t38367, SITE(24508)); t38367; }); });
(void)({ Value t38370 = c2_18567->v; ({ const double t38369 = Jmax(1.0, ((less(white2_18618->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_20516)); set(t38370, NM(162), Value(t38369), SITE(24509)); t38369; }); });
(void)({ const Value t38371 = c2_18567->v; invoke(t38371, NM(163), SITE(24510), nullptr, uint32_t(0)); });
(void)f2212(0.2, ({ const Value t38372[] = {rock3_18660->v, G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t38372, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_20516)), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2212(0.44, ({ const Value t38373[] = {rock3_18660->v, G.BLACK7_1702, Value(0.45)}; call(G.mixc2_1626, undefined, t38373, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_20516)), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
if (less(q2_20498, Value(0.2), 1)) {
{
(void)({ Value t38375 = ({ const Value t38374[] = {rock3_18660->v, G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t38374, uint32_t(3)); }); f2212(0.1, t38375, (0.5 * num(q2_20498)), (0.06 * m3_20516), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); });
(void)({ Value t38377 = ({ const Value t38376[] = {rock3_18660->v, pale2_18661->v, Value(0.2)}; call(G.mixc2_1626, undefined, t38376, uint32_t(3)); }); f2212(0.32, t38377, (0.4 * num(q2_20498)), (0.08 * m3_20516), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); });
(void)({ Value t38379 = ({ const Value t38378[] = {rock3_18660->v, G.BLACK7_1702, Value(0.24)}; call(G.mixc2_1626, undefined, t38378, uint32_t(3)); }); f2212(0.55, t38379, (0.5 * num(q2_20498)), (0.05 * m3_20516), c2_18567, XS_20661, world_18569, q2_20498, A4_20648, B13_20649, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); });
}
}
if (less(q2_20498, Value(0.8), 0)) {
{
(void)({ const Value t38380 = c2_18567->v; invoke(t38380, NM(159), SITE(24511), nullptr, uint32_t(0)); });
{ double i_20684 = std::floor((num(xa_20646) / 0.62));
for (; ({ double t38382 = i_20684; (t38382 < (num(xb_20647) / 0.62)); }); (i_20684 = (i_20684 + 1.0))) {
{ double e_20685 = 0.0;
for (; (e_20685 < 3.0); (e_20685 = (e_20685 + 1.0))) {
{
double X_20686 = (({ double t38386 = ({ double t38384 = i_20684; (t38384 + (0.5 * double(i32(e_20685) & i32(1.0)))); }); (t38386 + (0.3 * num(({ const Value t38385[] = {get(world_18569, NM(106), SITE(24512)), Value((744.0 + e_20685)), Value(i_20684)}; call(G.hash_224, undefined, t38385, uint32_t(3)); })))); }) * 0.62); Value u_20687 = ({ Value t38387 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t38387, e_20685); }); double t_20688 = f2210(Value(X_20686), world_18569, q2_20498, A4_20648, B13_20649);
if ((less(Value(X_20686), xa_20646, 0) || less(Value(t_20688), add(u_20687, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t38388 = c2_18567->v; ({ Arr* t38389 = array(1); spread(t38389, f2211(Value(X_20686), u_20687, PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38389r = invoke(t38388, NM(166), SITE(24513), t38389->a, uint32_t(t38389->n)); keep(t38389); t38389r; }); });
(void)({ const Value t38390 = c2_18567->v; ({ Arr* t38391 = array(1); spread(t38391, f2211(Value((X_20686 + 0.05)), Value(Jmin(t_20688, num(add(u_20687, Value(((e_20685 == 1.0) ? 0.24 : 0.2)))))), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); const Value t38391r = invoke(t38390, NM(165), SITE(24514), t38391->a, uint32_t(t38391->n)); keep(t38391); t38391r; }); });
}
} }
} }
(void)({ Value t38395 = c2_18567->v; ({ const Value t38394 = ({ const Value t38392[] = {({ const Value t38393[] = {rock3_18660->v, G.BLACK7_1702, Value(0.6)}; call(G.mixc2_1626, undefined, t38393, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_20498))))}; call(G.css2_1625, undefined, t38392, uint32_t(2)); }); set(t38395, NM(158), t38394, SITE(24515)); t38394; }); });
(void)({ const double t38396 = 1.0; set(c2_18567->v, NM(162), Value(t38396), SITE(24516)); t38396; });
(void)({ const Value t38397 = c2_18567->v; invoke(t38397, NM(163), SITE(24517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38398 = c2_18567->v; invoke(t38398, NM(159), SITE(24518), nullptr, uint32_t(0)); });
for (Walk t38399(listed({listed({A4_20648, Value(1.0)}), listed({B13_20649, Value((-1.0))})})); t38399.next();) { const Value t38400 = listOf(t38399.now()); Value E2_20689 = element(t38400, 0.0); Value d_20690 = element(t38400, 1.0);
{ double e_20691 = 0.0;
for (; (e_20691 < 7.0); (e_20691 = (e_20691 + 1.0))) {
{
Value X_20692 = add(E2_20689, Value((num(d_20690) * ((9.0 * num(({ const Value t38402[] = {get(world_18569, NM(106), SITE(24519)), Value(747.0), Value(e_20691)}; call(G.hash_224, undefined, t38402, uint32_t(3)); }))) - 2.2)))); double u_20693 = (0.1 + (0.16 * num(({ const Value t38403[] = {get(world_18569, NM(106), SITE(24520)), Value(748.0), Value(e_20691)}; call(G.hash_224, undefined, t38403, uint32_t(3)); })))); double w2_20694 = ((u_20693 * 1.5) + (num(smear_18667->v) * 0.25));
if ((less(X_20692, Value((num(xa_20646) - 3.0)), 0) || less(X_20692, add(xb_20647, Value(3.0)), 1))) {
continue;
}
const Value t38404 = listOf(f2211(X_20692, Value(0.0), PX_18603, z_20515, PY_18604, m3_20516, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597)); Value x_20695 = element(t38404, 0.0); Value y_20696 = element(t38404, 1.0);
(void)({ const Value t38405 = c2_18567->v; ({ const Value t38406[] = {Value((num(x_20695) - (w2_20694 * m3_20516))), add(y_20696, Value(2.0))}; invoke(t38405, NM(166), SITE(24521), t38406, uint32_t(2)); }); });
(void)({ const Value t38407 = c2_18567->v; ({ const Value t38408[] = {Value((num(x_20695) - (u_20693 * m3_20516))), Value((num(y_20696) - ((u_20693 * m3_20516) * 0.8)))}; invoke(t38407, NM(165), SITE(24522), t38408, uint32_t(2)); }); });
(void)({ const Value t38409 = c2_18567->v; ({ const Value t38410[] = {add(x_20695, Value(((u_20693 * 0.5) * m3_20516))), Value((num(y_20696) - (u_20693 * m3_20516)))}; invoke(t38409, NM(165), SITE(24523), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_18567->v; ({ const Value t38412[] = {add(x_20695, Value((w2_20694 * m3_20516))), add(y_20696, Value(2.0))}; invoke(t38411, NM(165), SITE(24524), t38412, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38416 = c2_18567->v; ({ const Value t38415 = ({ const Value t38413[] = {({ const Value t38414[] = {rock3_18660->v, G.BLACK7_1702, Value(0.04)}; call(G.mixc2_1626, undefined, t38414, uint32_t(3)); })}; call(G.css2_1625, undefined, t38413, uint32_t(1)); }); set(t38416, NM(25), t38415, SITE(24525)); t38415; }); });
(void)({ const Value t38417 = c2_18567->v; invoke(t38417, NM(161), SITE(24526), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_20697 = ({ const Value t38418 = L3_18624->v; ({ const Value t38419[] = {(equal(kind3_20633, TX(1401)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t38418, NM(267), SITE(24527), t38419, uint32_t(1)); }); }); double gap3_20698 = (equal(kind3_20633, TX(1401)) ? 3.2 : 2.4); double W8_20699 = ((equal(kind3_20633, TX(1401)) ? 0.08 : 0.12) * m3_20516); double sm_20700 = ((num(smear_18667->v) * m3_20516) * 0.12);
if (equal(kind3_20633, TX(1401))) {
for (Walk t38420(listed({Value(0.35), Value(0.62), Value(0.88)})); t38420.next();) { Value u_20701 = t38420.now();
(void)f2208(u_20701, Jmax(0.8, (0.028 * m3_20516)), ({ const Value t38421 = L3_18624->v; ({ const Value t38422[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t38421, NM(267), SITE(24528), t38422, uint32_t(1)); }); }), 0.7, c2_18567, n3_20650, xa_20646, xb_20647, PX_18603, z_20515, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
} else {
for (Walk t38423(listed({Value(0.42), Value(0.8)})); t38423.next();) { Value u_20702 = t38423.now();
(void)f2208(u_20702, (0.11 * m3_20516), wood4_20697, 0.95, c2_18567, n3_20650, xa_20646, xb_20647, PX_18603, z_20515, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
}
(void)({ const Value t38424 = c2_18567->v; invoke(t38424, NM(159), SITE(24529), nullptr, uint32_t(0)); });
{ double X_20703 = (std::ceil(((num(xa_20646) / gap3_20698) - 0.001)) * gap3_20698);
for (; ({ double t38426 = X_20703; less(Value(t38426), add(xb_20647, Value(0.01)), 0); }); (void)(X_20703 = (X_20703 + gap3_20698))) {
{
Value x_20704 = f2216(Value(X_20703), Value(z_20515), carX_18598, s2_18590, f3_18588, dz_18580); double y_20705 = f2217(Value(f2207(Value(X_20703), world_18569)), Value(z_20515), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ const Value t38427 = c2_18567->v; ({ const Value t38428[] = {Value(((num(x_20704) - (W8_20699 / 2.0)) - (sm_20700 / 2.0))), Value((y_20705 - (0.98 * m3_20516))), Value((W8_20699 + sm_20700)), Value(((0.98 * m3_20516) + 2.0))}; invoke(t38427, NM(214), SITE(24530), t38428, uint32_t(4)); }); });
}
} }
(void)({ Value t38431 = c2_18567->v; ({ const Value t38430 = ({ const Value t38429[] = {wood4_20697, Value(Jmax(0.7, (W8_20699 / (W8_20699 + (sm_20700 * 0.8)))))}; call(G.css2_1625, undefined, t38429, uint32_t(2)); }); set(t38431, NM(25), t38430, SITE(24531)); t38430; }); });
(void)({ const Value t38432 = c2_18567->v; invoke(t38432, NM(161), SITE(24532), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 55508
Value w2265(const Call& c) { (void)c;   Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20875 = c[0]; 
return Value((less(Value((num(get(i_20875, NM(77), SITE(24719))) - 420.0)), X12_18702->v, 0) && less(add(get(i_20875, NM(77), SITE(24720)), Value(420.0)), X02_18701->v, 1)));
}
// function 62301
Value w2402(const Call& c) { (void)c;   const Value x_21551 = c.fn->held_()[0]; const double w_21553 = num(c.fn->held_()[1]); const Value y_21552 = c.fn->held_()[2]; const double h4_21554 = num(c.fn->held_()[3]); const Value o_21555 = c.fn->held_()[4];  const Value t39989 = listOf(c[0]); Value a2_21585 = element(t39989, 0.0); Value b_21586 = element(t39989, 1.0); Value i_21587 = c[1]; 
return listed({add(x_21551, Value(((num(f2401(a2_21585, i_21587, o_21555)) * w_21553) * 0.5))), Value((num(y_21552) - ({ double t39990 = (num(f2401(b_21586, add(i_21587, Value(40.0)), o_21555)) * h4_21554); (t39990 * (truthy(b_21586) ? 1.0 : 0.0)); })))});
}
// function 62304
Value w2404(const Call& c) { (void)c;   const Value c2_21556 = c.fn->held_()[0];  Value p_21588 = c[0]; Value i_21589 = c[1]; 
return ({ const Value t40009 = c2_21556; const Value t40010 = element(t40009, (truthy(i_21589) ? TX(102) : TX(103))); ({ const Value t40011[] = {element(p_21588, 0.0), element(p_21588, 1.0)}; call(t40010, t40009, t40011, uint32_t(2)); }); });
}
// r 64079
Value f2471(double q3_22118, Value sd_22101, Box* j_22108, Value n3_22090) { Globals& G = *now_; 
return ({ const Value t41016[] = {sd_22101, Value((1795.0 + q3_22118)), j_22108->v, n3_22090}; call(G.hash_224, undefined, t41016, uint32_t(4)); });
}
// glitterFronts 69097
Value f2560(Value K_22721, Value cells3_22722) { 
Value L3_22723 = get(K_22721, NM(171), SITE(26978)); Value d_22724 = get(L3_22723, NM(203), SITE(26979));
(void)({ const Value t42266[] = {K_22721, TX(1922), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2561, "", 7, {L3_22723, d_22724}, 2))}; call(cells3_22722, undefined, t42266, uint32_t(6)); });
return undefined;
}
Value w2560(const Call& c) { (void)c;  return Value(f2560(c[0], c[1])); }
// function 69183
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22763 = num(c.fn->held_()[0]); const double b_22764 = num(c.fn->held_()[1]);  Value v_22772 = c[0]; 
return listed({Value((a2_22763 + (1.3 * std::cos((num(v_22772) * G.TAU7_390))))), Value(((b_22764 + 8.6) + (1.3 * std::sin((num(v_22772) * G.TAU7_390)))))});
}
// function 69995
Value w2595(const Call& c) { (void)c;   const Value x_22910 = c.fn->held_()[0]; const Value H6_22917 = c.fn->held_()[1]; const double e_22918 = num(c.fn->held_()[2]); const double y_22919 = num(c.fn->held_()[3]); const Value h4_22912 = c.fn->held_()[4];  Value a2_22927 = c[0]; 
return listed({listed({add(x_22910, Value((num(a2_22927) * 0.12))), Value((num(H6_22917) - 0.1))}), listed({add(x_22910, Value(((num(a2_22927) * e_22918) * 0.6))), Value((y_22919 + ((num(H6_22917) - num(h4_22912)) * 0.34)))}), listed({add(x_22910, Value((num(a2_22927) * e_22918))), Value(y_22919)})});
}
// path4 71705
Value f2643(Value c2_23201, Value top2_23215, Value y12_23218) { 
(void)({ const Value t43504 = c2_23201; invoke(t43504, NM(159), SITE(27739), nullptr, uint32_t(0)); });
(void)({ const Value t43505 = c2_23201; ({ const Value t43506[] = {element(element(top2_23215, 0.0), 0.0), y12_23218}; invoke(t43505, NM(166), SITE(27740), t43506, uint32_t(2)); }); });
for (Walk t43507(top2_23215); t43507.next();) { const Value t43508 = listOf(t43507.now()); Value x_23235 = element(t43508, 0.0); Value y_23236 = element(t43508, 1.0);
(void)({ const Value t43509 = c2_23201; ({ const Value t43510[] = {x_23235, y_23236}; invoke(t43509, NM(165), SITE(27741), t43510, uint32_t(2)); }); });
}
(void)({ const Value t43511 = c2_23201; ({ const Value t43512[] = {element(({ const Value t43513 = top2_23215; ({ const Value t43514[] = {Value((-1.0))}; invoke(t43513, NM(53), SITE(27742), t43514, uint32_t(1)); }); }), 0.0), y12_23218}; invoke(t43511, NM(165), SITE(27743), t43512, uint32_t(2)); }); });
(void)({ const Value t43515 = c2_23201; invoke(t43515, NM(164), SITE(27744), nullptr, uint32_t(0)); });
return undefined;
}
// function 72144
Value w2663(const Call& c) { (void)c;   const Value K_23468 = c.fn->held_()[0]; const Value z_23470 = c.fn->held_()[1];  Value q2_23483 = c[0]; 
return ({ const Value t43963 = K_23468; ({ const Value t43964[] = {({ const Value t43965 = K_23468; ({ const Value t43966[] = {({ const Value t43967 = K_23468; ({ const Value t43968[] = {z_23470, ({ const Value t43969 = get(K_23468, NM(171), SITE(28056)); ({ const Value t43970[] = {q2_23483}; invoke(t43969, NM(267), SITE(28057), t43970, uint32_t(1)); }); })}; invoke(t43967, NM(284), SITE(28058), t43968, uint32_t(2)); }); }), get(get(K_23468, NM(171), SITE(28059)), NM(78), SITE(28060)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23468, NM(171), SITE(28061)), NM(263), SITE(28062)))))))}; invoke(t43965, NM(234), SITE(28063), t43966, uint32_t(3)); }); })}; invoke(t43963, NM(233), SITE(28064), t43964, uint32_t(1)); }); });
}
// function 73273
Value w2720(const Call& c) { (void)c;     Value a2_23851 = c[0]; Value b_23852 = c[1]; 
return Value(({ Value t44666 = element(b_23852, 2.0); (num(t44666) - num(element(a2_23851, 2.0))); }));
}
// ok2 81668
bool f2899(double X_25535, Value K_25511) { Globals& G = *now_; 
return less(({ const Value t48288[] = {K_25511, Value(X_25535), TX(2046)}; call(G.share3_2501, undefined, t48288, uint32_t(3)); }), Value(0.6), 1);
}
// who 88783
Value w3029(const Call& c) { (void)c;   const Value K_26681 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]); const Value Q2_26682 = c.fn->held_()[3]; const Value i_26688 = c.fn->held_()[4];  Value k_26699 = c[0]; Value x_26700 = c[1]; Value t50953 = c[2]; if (t50953.undef()) t50953 = Value(object()); Value o_26701 = t50953; Value t50954 = c[3]; if (t50954.undef()) t50954 = Value(0.0); Value up6_26702 = t50954; Value t50955 = c[4]; if (t50955.undef()) t50955 = Value(0.0); Value dz_26703 = t50955; 
Value q2_26704 = ({ Obj* t50956 = object(3); copyInto(t50956, f3065(Value(f3026(k_26699, Q2_26682, i_26688)))); copyInto(t50956, o_26701); t50956->put(NM(49), Value(Jmod(f3026(k_26699, Q2_26682, i_26688), 97.0))); Value{t50956}; });
if ((({ Value t50957 = get(o_26701, NM(135), SITE(32048)); equal(t50957, ({ 0.0; undefined; })); }) && less(get(q2_26704, NM(135), SITE(32049)), Value(0.8), 0))) {
(void)({ const double t50958 = 0.94; set(q2_26704, NM(135), Value(t50958), SITE(32050)); t50958; });
}
(void)({ Value t50960 = add(Value(X_26685), x_26700); double t50961 = (num(add(Value(z_26686), dz_26703)) - 0.15); f3068(K_26681, t50960, Value(t50961), q2_26704, (num(add(add(({ const Value t50959 = get(o_26701, NM(635), SITE(32051)); truthy(t50959) ? t50959 : Value(0.0); }), up6_26702), Value(0.3))) - 0.3)); });
return undefined;
}
// t 89740
Value f3145(Value q2_27395, Value K_27379, Value U2_27381) { 
return ({ const Value t52633 = K_27379; ({ const Value t52634[] = {({ const Value t52635 = U2_27381; ({ const Value t52636[] = {q2_27395}; invoke(t52635, NM(633), SITE(33064), t52636, uint32_t(1)); }); })}; invoke(t52633, NM(233), SITE(33065), t52634, uint32_t(1)); }); });
}
// squeeze2 90821
double f3254(double az_28131, double k_28132, double view10_28126) { Globals& G = *now_; if (missing(k_28132)) k_28132 = 0.3; 
double d_28133 = (az_28131 - view10_28126);
(void)(d_28133 = ({ double t54285 = d_28133; (t54285 - ({ double t54284 = G.TAU48_2782; (t54284 * Jround(({ double t54283 = d_28133; (t54283 / G.TAU48_2782); }))); })); }));
return (view10_28126 + (d_28133 * k_28132));
}
// lockPanels 91671
Value f3297(Value q2_28559) { Globals& G = *now_; 
Value l_28560 = Value(array());
{ Box* i_28561 = box(Value(0.0));
for (bool t55211 = false;; t55211 = true) { if (t55211) { i_28561 = box(i_28561->v); (i_28561->v = Value((num(i_28561->v) + 1.0)));
 } if (!({ Value t55212 = i_28561->v; less(t55212, get(q2_28559, NM(1585), SITE(34667)), 0); })) break;
{
Value x02_28562 = ({ Value t55213 = get(q2_28559, NM(1584), SITE(34668)); element(t55213, i_28561->v); }); Value x12_28563 = ({ Value t55214 = get(q2_28559, NM(1584), SITE(34669)); element(t55214, add(i_28561->v, Value(1.0))); }); double n3_28564 = Jround(({ double t55215 = (num(x12_28563) - num(x02_28562)); (t55215 / G.P12_2811); })); double W8_28565 = ((num(x12_28563) - num(x02_28562)) / n3_28564);
{ double j_28566 = 0.0;
for (; (j_28566 < n3_28564); (j_28566 = (j_28566 + 1.0))) {
{
Value k_28567 = ({ const Value t55217[] = {q2_28559, i_28561->v, Value(j_28566)}; call(G.panelAt_2826, undefined, t55217, uint32_t(3)); }); double raw_28568 = ({ double t55224 = Jmod(num(({ Value t55220 = ({ Value t55219 = ({ const Value t55218[] = {q2_28559}; call(G.sum2_2827, undefined, t55218, uint32_t(1)); }); add(t55219, Value((num(i_28561->v) * 5.0))); }); add(t55220, Value(j_28566)); })), 8.0); (t55224 + (!equal(k_28567, TX(2167)) ? 0.0 : (equal(({ Value t55222; t55222 = ({ const Value t55223 = get(q2_28559, NM(1583), SITE(34671)); if (t55223.none()) goto L55221; get(t55223, NM(56), SITE(34672)); }); L55221: t55222; }), TX(1784)) ? 8.0 : (less(get(q2_28559, NM(84), SITE(34670)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_28569 = num((equal(k_28567, TX(2168)) ? i_28561->v : Value(((equal(k_28567, TX(2167)) || equal(k_28567, TX(2187))) ? raw_28568 : (equal(k_28567, TX(2192)) ? Jmod(raw_28568, 2.0) : (equal(k_28567, TX(2191)) ? Jmod(raw_28568, 5.0) : 0.0))))));
(void)({ const Value t55225 = l_28560; ({ const Value t55226[] = {made(SHAPE(511), {i_28561->v, Value(j_28566), add(x02_28562, Value(((j_28566 + 0.5) * W8_28565))), Value(W8_28565), k_28567, glue({k_28567, TX(488), Value(sd_28569)}), Value(function(w3298, "paint", 1, {k_28567, Value(sd_28569), q2_28559, Value(reinterpret_cast<uint64_t>(i_28561), 0)}, 2))})}; invoke(t55225, NM(2), SITE(34673), t55226, uint32_t(1)); }); });
}
} }
}
} }
return l_28560;
}
// lockhouse 92524
Value f3311(Value K_28621, Value B12_28622, Value look7_28623, Value P14_28624, Value warm15_28625, Value i_28626, Value WC2_28627) { Globals& G = *now_; 
const Value t55352 = K_28621; needObject(t55352); Value c2_28628 = get(t55352, NM(128), SITE(34763)); Value L3_28629 = get(t55352, NM(171), SITE(34764)); const Value t55353 = WC2_28627; needObject(t55353); Value a2_28630 = get(t55353, NM(95), SITE(34765)); Value b_28631 = get(t55353, NM(96), SITE(34766)); Value m3_28632 = get(B12_28622, NM(235), SITE(34767)); Value n3_28633 = get(L3_28629, NM(203), SITE(34768)); Value state4_28634 = ({ const Value t55354[] = {K_28621, i_28626}; call(G.doors_2879, undefined, t55354, uint32_t(2)); }); double H6_28635 = 2.75;
for (Walk t55355(listed({add(a2_28630, Value(0.5)), Value((num(b_28631) - 0.5))})); t55355.next();) { Value x_28637 = t55355.now();
(void)({ const Value t55356 = B12_28622; ({ const Value t55357[] = {Value((num(x_28637) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t55358[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_28624, undefined, t55358, uint32_t(1)); })}; invoke(t55356, NM(214), SITE(34769), t55357, uint32_t(5)); }); });
}
(void)({ const Value t55359 = B12_28622; ({ const Value t55360[] = {listed({listed({add(a2_28630, Value(0.2)), Value(0.24)}), listed({a2_28630, Value(0.6)}), listed({a2_28630, Value(2.2)}), listed({add(a2_28630, Value(0.3)), Value((H6_28635 - 0.1))}), listed({Value((num(b_28631) - 0.3)), Value((H6_28635 - 0.1))}), listed({b_28631, Value(2.2)}), listed({b_28631, Value(0.6)}), listed({Value((num(b_28631) - 0.2)), Value(0.24)})}), ({ const Value t55361[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28624, undefined, t55361, uint32_t(1)); })}; invoke(t55359, NM(278), SITE(34770), t55360, uint32_t(2)); }); });
(void)({ const Value t55362 = B12_28622; ({ const Value t55363[] = {a2_28630, Value(0.24), Value((num(b_28631) - num(a2_28630))), Value(0.4), ({ const Value t55364[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_28624, undefined, t55364, uint32_t(1)); }), Value(false)}; invoke(t55362, NM(214), SITE(34771), t55363, uint32_t(6)); }); });
(void)({ const Value t55365 = B12_28622; ({ const Value t55366[] = {add(a2_28630, Value(0.02)), Value(1.98), Value(((num(b_28631) - num(a2_28630)) - 0.04)), Value(0.13), ({ const Value t55367[] = {get(look7_28623, NM(568), SITE(34772))}; call(P14_28624, undefined, t55367, uint32_t(1)); }), Value(false)}; invoke(t55365, NM(214), SITE(34773), t55366, uint32_t(6)); }); });
(void)({ const Value t55368 = B12_28622; ({ const Value t55369[] = {({ const Value t55370 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t55371[] = {Value(function(w3312, "", 1, {a2_28630, b_28631, Value(H6_28635)}, 2))}; invoke(t55370, NM(16), SITE(34774), t55371, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t55368, NM(246), SITE(34775), t55369, uint32_t(3)); }); });
double N8_28636 = 11.0;
(void)({ const Value t55372[] = {B12_28622, P14_28624, ({ const Value t55373 = global(NM(154), SITE(34776)); ({ const Value t55374[] = {made(SHAPE(11), {Value(N8_28636)}), Value(function(w3313, "", 2, {Value(N8_28636), a2_28630, b_28631, Value(H6_28635)}, 2))}; invoke(t55373, NM(100), SITE(34777), t55374, uint32_t(2)); }); }), Value(0.62), ({ const Value t55375 = get(i_28626, NM(106), SITE(34778)); truthy(t55375) ? t55375 : Value(1.0); })}; call(G.sacks_2878, undefined, t55372, uint32_t(5)); });
for (Walk t55376(listed({listed({Value((num(get(WC2_28627, NM(861), SITE(34779))) - 0.5)), Value(0.0)}), listed({add(get(WC2_28627, NM(861), SITE(34780)), Value(1.6)), Value(1.0)})})); t55376.next();) { const Value t55377 = listOf(t55376.now()); Value x_28642 = element(t55377, 0.0); Value who4_28643 = element(t55377, 1.0);
{
const Value t55379 = listOf(({ const Value t55378[] = {add(x_28642, Value(0.5))}; call(state4_28634, undefined, t55378, uint32_t(1)); })); Value open11_28644 = element(t55379, 0.0); Value busy3_28645 = element(t55379, 1.0); double r_28646 = 0.16;
(void)({ const Value t55380 = B12_28622; ({ const Value t55381[] = {f3314(0.1, 0.02, 2.24, x_28642, r_28646), ({ const Value t55382[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_28624, undefined, t55382, uint32_t(1)); })}; invoke(t55380, NM(278), SITE(34781), t55381, uint32_t(2)); }); });
(void)({ const Value t55383 = B12_28622; ({ const Value t55384[] = {f3314(0.0, 0.06, 2.14, x_28642, r_28646), (less(open11_28644, Value(0.02), 1) ? ({ const Value t55385 = K_28621; ({ const Value t55386[] = {({ const Value t55387[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_28624, undefined, t55387, uint32_t(1)); }), G.WARM20_2873, Value(0.5)}; invoke(t55385, NM(234), SITE(34782), t55386, uint32_t(3)); }); }) : ({ const Value t55388[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_28624, undefined, t55388, uint32_t(1)); }))}; invoke(t55383, NM(278), SITE(34783), t55384, uint32_t(2)); }); });
if (less(open11_28644, Value(0.02), 1)) {
{
(void)({ const Value t55389 = B12_28622; ({ const Value t55390[] = {listed({listed({listed({add(x_28642, Value(0.16)), Value(0.5)}), listed({add(x_28642, Value(0.16)), Value(1.7)})}), listed({listed({add(x_28642, Value(0.84)), Value(0.5)}), listed({add(x_28642, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t55389, NM(246), SITE(34784), t55390, uint32_t(3)); }); });
(void)({ const Value t55391 = B12_28622; ({ const Value t55392[] = {add(x_28642, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t55393[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_28624, undefined, t55393, uint32_t(1)); }), Value(false)}; invoke(t55391, NM(214), SITE(34785), t55392, uint32_t(6)); }); });
}
}
double w_28648 = (1.0 - num(open11_28644));
if ((w_28648 > 0.03)) {
{
(void)({ const Value t55394 = B12_28622; ({ const Value t55395[] = {listed({listed({add(x_28642, open11_28644), Value(0.06)}), listed({add(x_28642, open11_28644), Value((2.14 - (less(open11_28644, Value(0.1), 0) ? r_28646 : 0.0)))}), listed({add(add(x_28642, open11_28644), Value(Jmin(r_28646, (w_28648 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_28642, Value(1.0))) - Jmin(r_28646, (w_28648 * 0.4)))), Value(2.14)}), listed({add(x_28642, Value(1.0)), Value((2.14 - r_28646))}), listed({add(x_28642, Value(1.0)), Value(0.06)})}), ({ const Value t55396[] = {(truthy(who4_28643) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_28624, undefined, t55396, uint32_t(1)); })}; invoke(t55394, NM(278), SITE(34786), t55395, uint32_t(2)); }); });
if ((w_28648 > 0.6)) {
{
Value X2_28655 = add(add(x_28642, open11_28644), Value((w_28648 / 2.0)));
(void)({ const Value t55397 = B12_28622; ({ const Value t55398[] = {X2_28655, Value(1.56), Value(0.15), ({ const Value t55399 = K_28621; ({ const Value t55400[] = {({ const Value t55401 = K_28621; ({ const Value t55402[] = {({ const Value t55403[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_28624, undefined, t55403, uint32_t(1)); }), G.WARM20_2873, Value((0.35 + (0.6 * num(n3_28633))))}; invoke(t55401, NM(234), SITE(34787), t55402, uint32_t(3)); }); })}; invoke(t55399, NM(233), SITE(34788), t55400, uint32_t(1)); }); })}; invoke(t55397, NM(231), SITE(34789), t55398, uint32_t(4)); }); });
(void)({ const Value t55404 = B12_28622; ({ const Value t55405[] = {X2_28655, Value(0.98), Value(0.075), ({ const Value t55406 = K_28621; ({ const Value t55407[] = {G.WHITE21_2875, Value(0.9)}; invoke(t55406, NM(233), SITE(34790), t55407, uint32_t(2)); }); })}; invoke(t55404, NM(231), SITE(34791), t55405, uint32_t(4)); }); });
(void)({ const Value t55408 = B12_28622; ({ const Value t55409[] = {(truthy(who4_28643) ? listed({listed({X2_28655, Value(0.9)}), listed({Value((num(X2_28655) - 0.15)), Value(0.52)}), listed({add(X2_28655, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_28655) - 0.12)), Value(0.88)}), listed({add(X2_28655, Value(0.12)), Value(0.88)}), listed({add(X2_28655, Value(0.07)), Value(0.52)}), listed({Value((num(X2_28655) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t55408, NM(278), SITE(34792), t55409, uint32_t(3)); }); });
}
}
}
}
Value X_28649 = ({ const Value t55410 = B12_28622; ({ const Value t55411[] = {add(x_28642, Value(0.5))}; invoke(t55410, NM(83), SITE(34793), t55411, uint32_t(1)); }); }); Value Y_28650 = ({ const Value t55412 = B12_28622; ({ const Value t55413[] = {Value(2.34), x_28642}; invoke(t55412, NM(241), SITE(34794), t55413, uint32_t(2)); }); }); Value q2_28651 = (truthy(busy3_28645) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t55416 = ({ const Value t55414 = K_28621; ({ const Value t55415[] = {q2_28651}; invoke(t55414, NM(233), SITE(34795), t55415, uint32_t(1)); }); }); set(c2_28628, NM(25), t55416, SITE(34796)); t55416; });
(void)({ const Value t55417 = c2_28628; ({ const Value t55418[] = {Value((num(X_28649) - (0.16 * num(m3_28632)))), Value((num(Y_28650) - (0.04 * num(m3_28632)))), Value((0.32 * num(m3_28632))), Value(Jmax(1.6, (0.07 * num(m3_28632))))}; invoke(t55417, NM(44), SITE(34797), t55418, uint32_t(4)); }); });
if (less(n3_28633, Value(0.02), 1)) {
(void)({ const Value t55419[] = {K_28621, X_28649, Y_28650, Value((0.8 * num(m3_28632))), q2_28651, Value((0.32 * num(n3_28633)))}; call(G.glowAt_2877, undefined, t55419, uint32_t(6)); });
}
}
}
for (Walk t55420(listed({add(a2_28630, Value(0.34)), Value((num(b_28631) - 0.98))})); t55420.next();) { Value x_28656 = t55420.now();
{
(void)({ const Value t55421 = B12_28622; ({ const Value t55422[] = {x_28656, Value(1.14), Value(0.62), Value(0.62), ({ const Value t55423 = K_28621; ({ const Value t55424[] = {({ const Value t55425 = K_28621; ({ const Value t55426[] = {({ const Value t55427[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_28624, undefined, t55427, uint32_t(1)); }), G.WARM20_2873, Value((0.16 + (0.7 * num(n3_28633))))}; invoke(t55425, NM(234), SITE(34798), t55426, uint32_t(3)); }); })}; invoke(t55423, NM(233), SITE(34799), t55424, uint32_t(1)); }); })}; invoke(t55421, NM(214), SITE(34800), t55422, uint32_t(5)); }); });
(void)({ const Value t55428 = B12_28622; ({ const Value t55429[] = {listed({listed({listed({add(x_28656, Value(0.31)), Value(1.14)}), listed({add(x_28656, Value(0.31)), Value(1.76)})})})}; invoke(t55428, NM(246), SITE(34801), t55429, uint32_t(1)); }); });
if (less(n3_28633, Value(0.02), 1)) {
(void)({ const Value t55430[] = {K_28621, ({ const Value t55431 = B12_28622; ({ const Value t55432[] = {add(x_28656, Value(0.31))}; invoke(t55431, NM(83), SITE(34802), t55432, uint32_t(1)); }); }), ({ const Value t55433 = B12_28622; ({ const Value t55434[] = {Value(1.45), x_28656}; invoke(t55433, NM(241), SITE(34803), t55434, uint32_t(2)); }); }), Value((1.5 * num(m3_28632))), G.WARM20_2873, Value((0.2 * num(n3_28633)))}; call(G.glowAt_2877, undefined, t55430, uint32_t(6)); });
}
}
}
(void)({ const Value t55435 = B12_28622; ({ const Value t55436[] = {Value((num(add(a2_28630, Value(((num(b_28631) - num(a2_28630)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t55437 = K_28621; ({ const Value t55438[] = {({ const Value t55439[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_28624, undefined, t55439, uint32_t(1)); })}; invoke(t55437, NM(233), SITE(34804), t55438, uint32_t(1)); }); })}; invoke(t55435, NM(214), SITE(34805), t55436, uint32_t(5)); }); });
(void)({ const Value t55440 = B12_28622; ({ const Value t55441[] = {TX(2198), add(a2_28630, Value(((num(b_28631) - num(a2_28630)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t55442 = K_28621; ({ const Value t55443[] = {({ const Value t55444 = K_28621; ({ const Value t55445[] = {({ const Value t55446[] = {G.WHITE21_2875}; call(P14_28624, undefined, t55446, uint32_t(1)); }), G.COOL4_2874, Value(0.6)}; invoke(t55444, NM(234), SITE(34806), t55445, uint32_t(3)); }); }), Value(0.95)}; invoke(t55442, NM(233), SITE(34807), t55443, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t55440, NM(37), SITE(34808), t55441, uint32_t(7)); }); });
for (Walk t55447(listed({listed({add(b_28631, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_28631, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t55447.next();) { const Value t55448 = listOf(t55447.now()); Value x_28657 = element(t55448, 0.0); Value q2_28658 = element(t55448, 1.0);
(void)({ const Value t55449 = B12_28622; ({ const Value t55450[] = {listed({listed({Value((num(x_28657) - 0.11)), Value(0.0)}), listed({Value((num(x_28657) - 0.11)), Value(1.05)}), listed({Value((num(x_28657) - 0.05)), Value(1.18)}), listed({add(x_28657, Value(0.05)), Value(1.18)}), listed({add(x_28657, Value(0.11)), Value(1.05)}), listed({add(x_28657, Value(0.11)), Value(0.0)})}), ({ const Value t55451[] = {q2_28658}; call(P14_28624, undefined, t55451, uint32_t(1)); })}; invoke(t55449, NM(278), SITE(34809), t55450, uint32_t(2)); }); });
}
(void)({ const Value t55452 = B12_28622; ({ const Value t55453[] = {add(b_28631, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t55454[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_28624, undefined, t55454, uint32_t(1)); })}; invoke(t55452, NM(214), SITE(34810), t55453, uint32_t(5)); }); });
(void)({ const Value t55455 = B12_28622; ({ const Value t55456[] = {listed({listed({listed({add(b_28631, Value(0.87)), Value(1.0)}), listed({add(b_28631, Value(1.16)), Value(0.8)}), listed({add(b_28631, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_28632)))), Value(1.0), ({ const Value t55457[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_28624, undefined, t55457, uint32_t(1)); })}; invoke(t55455, NM(246), SITE(34811), t55456, uint32_t(4)); }); });
(void)({ const Value t55458 = B12_28622; ({ const Value t55459[] = {TX(2199), add(b_28631, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t55460 = K_28621; ({ const Value t55461[] = {({ const Value t55462[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_28624, undefined, t55462, uint32_t(1)); })}; invoke(t55460, NM(233), SITE(34812), t55461, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t55458, NM(37), SITE(34813), t55459, uint32_t(7)); }); });
if (less(n3_28633, Value(0.01), 1)) {
(void)({ const Value t55463[] = {K_28621, ({ const Value t55464 = B12_28622; ({ const Value t55465[] = {add(get(WC2_28627, NM(861), SITE(34814)), Value(0.8))}; invoke(t55464, NM(83), SITE(34815), t55465, uint32_t(1)); }); }), ({ const Value t55466 = B12_28622; ({ const Value t55467[] = {Value(2.3), get(WC2_28627, NM(861), SITE(34816))}; invoke(t55466, NM(241), SITE(34817), t55467, uint32_t(2)); }); }), Value((3.4 * num(m3_28632))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_28633)))}; call(G.glowAt_2877, undefined, t55463, uint32_t(6)); });
}
return undefined;
}
Value w3311(const Call& c) { (void)c;  return Value(f3311(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 93329
Value w3357(const Call& c) { (void)c;   const Value x_28994 = c.fn->held_()[0]; const double C5_29006 = num(c.fn->held_()[1]); const double S37_29007 = num(c.fn->held_()[2]); const double R3_28996 = num(c.fn->held_()[3]); const double y_28995 = num(c.fn->held_()[4]);  const Value t56203 = listOf(c[0]); Value u_29009 = element(t56203, 0.0); Value v_29010 = element(t56203, 1.0); 
return listed({add(x_28994, Value((({ double t56204 = (num(u_29009) * C5_29006); (t56204 - (num(v_29010) * S37_29007)); }) * R3_28996))), Value((y_28995 + (({ double t56205 = (num(u_29009) * S37_29007); (t56205 + (num(v_29010) * C5_29006)); }) * R3_28996)))});
}
// yc 95139
Value f3442(double a2_29697, double T4_29691) { Globals& G = *now_; 
double q2_29698 = std::fabs(a2_29697);
return ((q2_29698 < T4_29691) ? Value((58.0 + (66.0 * Jpow((q2_29698 / T4_29691), 2.0)))) : ({ const Value t57627[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_29698 - T4_29691) / 114.0), 0.8))}; call(G.mix3_221, undefined, t57627, uint32_t(3)); }));
}
// hh 95590
double f3493(Value X_30023, double H6_29988, Value a0_30011, Value b0_30012) { Globals& G = *now_; 
return (H6_29988 * num(({ const Value t58585[] = {Value(({ double t58586 = (num(X_30023) - num(a0_30011)); Jmin(t58586, (num(b0_30012) - num(X_30023))); })), Value(0.0), Value(190.0)}; call(G.ease_223, undefined, t58585, uint32_t(3)); })));
}
// function 95977
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30311 = c.fn->held_()[0];  Value X_30313 = c[0]; 
return ({ Value t59219; t59219 = ({ const Value t59221 = ({ const Value t59220[] = {K_30311, X_30313}; call(G.lookAt2_3019, undefined, t59220, uint32_t(2)); }); if (t59221.none()) goto L59218; get(t59221, NM(91), SITE(36891)); }); L59218: t59219; });
}
// hut7 96971
Value f3610(Value K_30918, Value x_30919, Value y_30920, Value m3_30921, Value o_30922) { Globals& G = *now_; 
double s2_30923 = std::fabs(({ double t61101 = (num(get(o_30922, NM(110), SITE(37760))) * 7.0); (t61101 + (num(get(o_30922, NM(115), SITE(37761))) * 3.0)); })); Value P14_30925 = ({ const Value t61102[] = {K_30918, x_30919, y_30920, m3_30921, ({ const Value t61103 = K_30918; ({ const Value t61104[] = {get(K_30918, NM(48), SITE(37762)), Value(0.5)}; invoke(t61103, NM(233), SITE(37763), t61104, uint32_t(2)); }); })}; call(G.pen6_2953, undefined, t61102, uint32_t(5)); }); bool snow2_30927 = (equal(get(({ const Value t61105 = get(K_30918, NM(119), SITE(37764)); ({ const Value t61106[] = {get(o_30922, NM(83), SITE(37765))}; invoke(t61105, NM(53), SITE(37766), t61106, uint32_t(1)); }); }), NM(376), SITE(37767)), TX(2355)) && less(f3611(1.0, s2_30923), Value(0.6), 0)); double w_30928 = (11.0 + (4.0 * num(f3611(2.0, s2_30923)))); bool white2_30929 = less(get(K_30918, NM(332), SITE(37768)), Value(0.3), 1);
(void)({ const double t61107 = 0.7; set(get(K_30918, NM(128), SITE(37769)), NM(162), Value(t61107), SITE(37770)); t61107; });
(void)({ const Value t61108 = P14_30925; ({ const Value t61109[] = {Value(((-w_30928) / 2.0)), Value(0.0), Value(w_30928), Value(3.2), f3612(G.PLASTER3_3059, K_30918, o_30922)}; invoke(t61108, NM(82), SITE(37771), t61109, uint32_t(5)); }); });
(void)({ const Value t61110 = P14_30925; ({ const Value t61111[] = {Value(((-w_30928) / 2.0)), Value(0.0), Value(w_30928), Value(1.1), f3612(element(G.WOOD4_3058, Jmod(s2_30923, 3.0)), K_30918, o_30922)}; invoke(t61110, NM(82), SITE(37772), t61111, uint32_t(5)); }); });
Value col_30930 = f3612((white2_30929 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_30927 ? G.THATCH2_3084 : ({ Value t61112 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t61112, double(i32((num(f3611(3.0, s2_30923)) * 4.0)) | i32(0.0))); }))), K_30918, o_30922);
if (snow2_30927) {
(void)({ const Value t61113 = P14_30925; ({ const Value t61114[] = {listed({listed({Value((((-w_30928) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_30928) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_30928 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_30928 / 2.0) + 0.8)), Value(2.8)})}), col_30930}; invoke(t61113, NM(245), SITE(37773), t61114, uint32_t(2)); }); });
} else {
(void)({ const Value t61115[] = {K_30918, P14_30925, Value(0.0), Value(w_30928), Value(3.1), Value(3.2), col_30930, made(SHAPE(543), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2971, undefined, t61115, uint32_t(8)); });
}
if (truthy(get(o_30922, NM(30), SITE(37774)))) {
{
(void)({ const Value t61116 = P14_30925; ({ const Value t61117[] = {Value(((w_30928 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3612(listed({Value(232.0), Value(230.0), Value(222.0)}), K_30918, o_30922)}; invoke(t61116, NM(82), SITE(37775), t61117, uint32_t(5)); }); });
(void)({ const Value t61118 = P14_30925; ({ const Value t61119[] = {listed({listed({Value(((w_30928 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_30928 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_30928 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_30928 / 2.0) + 7.4)), Value(4.1)})}), f3612((white2_30929 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_30918, o_30922)}; invoke(t61118, NM(245), SITE(37776), t61119, uint32_t(2)); }); });
(void)({ const Value t61120 = P14_30925; ({ const Value t61121[] = {Value((((-w_30928) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3612(listed({Value(130.0), Value(120.0), Value(108.0)}), K_30918, o_30922)}; invoke(t61120, NM(82), SITE(37777), t61121, uint32_t(5)); }); });
}
}
if (less(get(o_30922, NM(204), SITE(37778)), Value(0.02), 1)) {
{
(void)({ Value t61125 = get(K_30918, NM(128), SITE(37781)); ({ const Value t61124 = ({ const Value t61122 = K_30918; ({ const Value t61123[] = {G.WARM22_2943, get(o_30922, NM(204), SITE(37779))}; invoke(t61122, NM(233), SITE(37780), t61123, uint32_t(2)); }); }); set(t61125, NM(25), t61124, SITE(37782)); t61124; }); });
(void)({ const Value t61126 = get(K_30918, NM(128), SITE(37783)); ({ const Value t61127[] = {({ const Value t61128 = P14_30925; ({ const Value t61129[] = {Value(((-w_30928) * 0.3))}; invoke(t61128, NM(83), SITE(37784), t61129, uint32_t(1)); }); }), ({ const Value t61130 = P14_30925; ({ const Value t61131[] = {Value(2.4)}; invoke(t61130, NM(241), SITE(37785), t61131, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_30921)))), Value(Jmax(1.2, (1.1 * num(m3_30921))))}; invoke(t61126, NM(44), SITE(37786), t61127, uint32_t(4)); }); });
(void)({ const Value t61132 = get(K_30918, NM(128), SITE(37787)); ({ const Value t61133[] = {({ const Value t61134 = P14_30925; ({ const Value t61135[] = {Value((w_30928 * 0.1))}; invoke(t61134, NM(83), SITE(37788), t61135, uint32_t(1)); }); }), ({ const Value t61136 = P14_30925; ({ const Value t61137[] = {Value(2.4)}; invoke(t61136, NM(241), SITE(37789), t61137, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_30921)))), Value(Jmax(1.2, (1.1 * num(m3_30921))))}; invoke(t61132, NM(44), SITE(37790), t61133, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3610(const Call& c) { (void)c;  return Value(f3610(c[0], c[1], c[2], c[3], c[4])); }
// function 100905
Value w3652(const Call& c) { (void)c;     Value q3_31276 = c[0]; 
return Value((truthy(get(q3_31276, NM(1551), SITE(38170))) ? 1.0 : 0.0));
}
// at14 101336
Value f3696(Value p_31647, Value o_31648, double h4_31649, Value out10_31626) { 
return listed({({ Value t62442 = get(p_31647, NM(7), SITE(38444)); add(t62442, Value((num(get(p_31647, NM(128), SITE(38445))) * num(o_31648)))); }), Value(({ Value t62443 = add(get(p_31647, NM(200), SITE(38446)), Value(h4_31649)); (num(t62443) - num(get(out10_31626, NM(8), SITE(38447)))); })), ({ Value t62444 = get(p_31647, NM(108), SITE(38448)); add(t62444, Value((num(get(p_31647, NM(115), SITE(38449))) * num(o_31648)))); })});
}
// mid0 102007
double f3743(Value p_31983) { 
return (num(({ double t63291 = (-num(get(p_31983, NM(1664), SITE(38849)))); add(Value(t63291), get(p_31983, NM(1665), SITE(38850))); })) / 2.0);
}
// e 102323
Value f3774(double k_32294, Value side7_32290) { 
return Value(function(w3775, "", 1, {side7_32290, Value(k_32294)}, 2));
}
// function 102381
Value w3783(const Call& c) { (void)c;     Value v_32383 = c[0]; Value i_32384 = c[1]; 
return Value((num(v_32383) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_32384))));
}
// q2 102422
Value f3796(Value a2_32432, Value b_32433, Value c2_32434, Value d_32435, Value k_32436, Value L3_32416, Value col_32423) { Globals& G = *now_; 
return ({ const Value t63600 = L3_32416; ({ const Value t63601[] = {a2_32432, b_32433, c2_32434, d_32435, ({ const Value t63602[] = {col_32423, k_32436}; call(G.dim5_3278, undefined, t63602, uint32_t(2)); }), Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63600, NM(1625), SITE(39047), t63601, uint32_t(10)); }); });
}
// layout2 104637
Value f3822(Value site_32638, Value n3_32639, Value s2_32640, Value finish2_32641, double three_32642) { Globals& G = *now_; if (missing(three_32642)) three_32642 = 0.0; 
Value K_32643 = ({ const Value t63917[] = {n3_32639, s2_32640, site_32638}; construct(G.Kit_3313, t63917, uint32_t(3)); });
(void)({ const double t63918 = three_32642; set(K_32643, NM(1700), Value(t63918), SITE(39214)); t63918; });
Value X_32644 = get(K_32643, NM(83), SITE(39215)); double near13_32645 = (less(X_32644, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t63919[] = {Value((num(X_32644) / Jmax(230.0, (num(finish2_32641) * 0.7))))}; call(G.clamp4_220, undefined, t63919, uint32_t(1)); })), 0.8))));
(void)({ const Value t63920 = finish2_32641; set(K_32643, NM(283), t63920, SITE(39216)); t63920; });
if (less(n3_32639, Value((-2.0)), 0)) {
return K_32643;
}
if (truthy(get(site_32638, NM(1701), SITE(39217)))) {
{
if (less(X_32644, add(finish2_32641, Value(40.0)), 0)) {
(void)({ const Value t63921 = site_32638; ({ const Value t63922[] = {K_32643, X_32644, ({ const Value t63923[] = {Value(near13_32645)}; call(G.clamp4_220, undefined, t63923, uint32_t(1)); }), s2_32640}; invoke(t63921, NM(449), SITE(39218), t63922, uint32_t(4)); }); });
}
return K_32643;
}
}
if (less(X_32644, add(finish2_32641, Value((truthy(get(site_32638, NM(249), SITE(39219))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t63924 = K_32643; ({ const Value t63925[] = {add(X_32644, Value(12.0)), Value(0.0)}; invoke(t63924, NM(53), SITE(39220), t63925, uint32_t(2)); }); });
Value up6_32646 = ({ const Value t63926 = site_32638; ({ const Value t63927[] = {X_32644}; invoke(t63926, NM(635), SITE(39221), t63927, uint32_t(1)); }); });
(void)({ const bool t63928 = equal(up6_32646, TX(2405)); set(K_32643, NM(371), Value(t63928), SITE(39222)); t63928; });
(void)({ const Value t63929 = G.FENCE_3316; const Value t63930 = element(t63929, up6_32646); ({ const Value t63931[] = {K_32643, Value((num(X_32644) - 4.0)), add(X_32644, Value(30.0))}; call(t63930, t63929, t63931, uint32_t(3)); }); });
(void)({ const Value t63932 = K_32643; ({ const Value t63933[] = {X_32644, Value(1.0)}; invoke(t63932, NM(53), SITE(39223), t63933, uint32_t(2)); }); });
if ((less(X_32644, Value((truthy(get(site_32638, NM(249), SITE(39224))) ? (-90.0) : (-40.0))), 1) && less(X_32644, add(finish2_32641, Value((truthy(get(site_32638, NM(249), SITE(39225))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t63934 = site_32638; ({ const Value t63935[] = {K_32643, X_32644, ({ const Value t63936[] = {Value((near13_32645 * (less(X_32644, add(finish2_32641, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_220, undefined, t63936, uint32_t(1)); }), s2_32640}; invoke(t63934, NM(449), SITE(39226), t63935, uint32_t(4)); }); });
}
}
}
return K_32643;
}
// function 104909
Value w3863(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32906 = c[0]; Value X_32907 = c[1]; Value h4_32908 = c[2]; 
if (less(({ const Value t64275[] = {Value(0.0)}; call(h4_32908, undefined, t64275, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t64280 = add(L3_32652, Value((9.0 * num(({ const Value t64276[] = {Value(1.0)}; call(h4_32908, undefined, t64276, uint32_t(1)); }))))); double t64281 = (1.5 + (3.0 * num(({ const Value t64277[] = {Value(2.0)}; call(h4_32908, undefined, t64277, uint32_t(1)); })))); double t64282 = (0.3 + (0.6 * num(({ const Value t64278[] = {Value(3.0)}; call(h4_32908, undefined, t64278, uint32_t(1)); })))); f3824(X_32907, t64280, t64281, t64282, (less(({ const Value t64279[] = {Value(4.0)}; call(h4_32908, undefined, t64279, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_32651); });
}
{ double k_32909 = 0.0;
for (; (k_32909 < 2.0); (k_32909 = (k_32909 + 1.0))) {
if (less(({ const Value t64284[] = {Value(5.0), Value(k_32909)}; call(h4_32908, undefined, t64284, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64287 = add(X_32907, Value((5.0 * num(({ const Value t64285[] = {Value(6.0), Value(k_32909)}; call(h4_32908, undefined, t64285, uint32_t(2)); }))))); Value t64288 = add(L3_32652, Value((9.6 * num(({ const Value t64286[] = {Value(7.0), Value(k_32909)}; call(h4_32908, undefined, t64286, uint32_t(2)); }))))); f3824(t64287, t64288, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_32651); });
}
} }
return undefined;
}
// function 107590
Value w3979(const Call& c) { (void)c;     Value v_33713 = c[0]; 
return element(v_33713, 1.0);
}
// n3 107603
Value f3988(Value t_33743, double sl_33737, Box* ex_33586, Box* eb_33587) { 
return f3989(Value(std::sin(num(t_33743))), sl_33737, (-std::cos(num(t_33743))), ex_33586, eb_33587);
}
// function 113086
Value w4392(const Call& c) { (void)c;     Value v_36157 = c[0]; 
return Value((num(v_36157) * 0.3));
}
// paint4 113260
Value f4416(Value z_36283, double y_36284, double sideY_36106, double kS_36105, double y02_36278, double wide4_36277, Value seen2_36279, Value P05_36276) { 
double q2_36285 = ((((Jround(((sideY_36106 - 3.0) - (y_36284 * kS_36105))) - y02_36278) * wide4_36277) + Jround((num(add(Value(3.0), z_36283)) * kS_36105))) * 4.0); Value v_36286 = listed({element(seen2_36279, q2_36285), element(seen2_36279, (q2_36285 + 1.0)), element(seen2_36279, (q2_36285 + 2.0))});
return (less(({ const Value t70631 = global(NM(14), SITE(43701)); ({ Arr* t70632 = array(1); spread(t70632, ({ const Value t70633 = v_36286; ({ const Value t70634[] = {Value(function(w4417, "", 2, {P05_36276}, 2))}; invoke(t70633, NM(16), SITE(43702), t70634, uint32_t(1)); }); })); const Value t70632r = invoke(t70631, NM(288), SITE(43703), t70632->a, uint32_t(t70632->n)); keep(t70632); t70632r; }); }), Value(30.0), 0) ? v_36286 : null);
}
// put6 113290
Value f4420(Value p_36311, Value uv_36312, Value k_36313, Value m3_36314, Value n3_36315, Value V3_36141, Value len2_36103) { 
return ({ const Value t70636 = V3_36141; ({ const Value t70637[] = {Value((num(element(p_36311, 0.0)) / 100.0)), Value((num(element(p_36311, 1.0)) / 100.0)), Value((({ double t70638 = (num(len2_36103) / 2.0); (t70638 - num(element(p_36311, 2.0))); }) / 100.0)), element(uv_36312, 0.0), element(uv_36312, 1.0), k_36313, m3_36314, element(n3_36315, 0.0), element(n3_36315, 1.0), Value((-num(element(n3_36315, 2.0))))}; invoke(t70636, NM(2), SITE(43704), t70637, uint32_t(10)); }); });
}
Value w4420(const Call& c) { (void)c; const Value V3_36141 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1]; return Value(f4420(c[0], c[1], c[2], c[3], c[4], V3_36141, len2_36103)); }
// X 113393
Value f4448(Value a2_36462, Value b_36463, Value W8_36334, Value E2_36091, Value len2_36103) { Globals& G = *now_; 
return f4429(({ Value t70812 = f4423(a2_36462, E2_36091); (num(t70812) * num(({ const Value t70810[] = {get(E2_36091, NM(445), SITE(43773)), ({ const Value t70811[] = {Value((num(b_36463) / num(len2_36103)))}; call(G.clamp4_220, undefined, t70811, uint32_t(1)); })}; call(G.line4_3618, undefined, t70810, uint32_t(2)); }))); }), a2_36462, b_36463, E2_36091);
}
// U2 113536
Value f4486(Value p_36619, Value r_36607, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return ({ Value t70959 = (truthy(r_36607) ? Value((-num(element(p_36619, 0.0)))) : element(p_36619, 0.0)); f4419(t70959, element(p_36619, 1.0), r_36607, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113597
Value w4499(const Call& c) { (void)c;   const Value p_36668 = c.fn->held_()[0]; const Value a2_36676 = c.fn->held_()[1]; const double kS_36105 = num(c.fn->held_()[2]); const double S37_36097 = num(c.fn->held_()[3]); const double sideY_36106 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value v_36718 = c[0]; 
return (truthy(get(p_36668, NM(635), SITE(43874))) ? ({ Value t71025 = add(a2_36676, Value(3.0)); f4418(t71025, element(v_36718, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }) : listed({Value(0.0), Value(0.0)}));
}
// free 113845
Value w4548(const Call& c) { (void)c;   const Value gl_36089 = c.fn->held_()[0]; const Value tex2_36143 = c.fn->held_()[1];   
(void)({ const Value t71140 = gl_36089; ({ const Value t71141[] = {tex2_36143}; invoke(t71140, NM(928), SITE(43926), t71141, uint32_t(1)); }); });
return undefined;
}
// function 116154
Value w4590(const Call& c) { (void)c;     Value v_37230 = c[0]; 
return Value((num(v_37230) * 0.45));
}
// hays 117513
Value f4609(Value P14_37340) { Globals& G = *now_; 
for (Walk t72099(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t72099.next();) { const Value t72100 = listOf(t72099.now()); Value y_37341 = element(t72100, 0.0); Value xs_37342 = element(t72100, 1.0);
for (Walk t72101(xs_37342); t72101.next();) { Value x_37343 = t72101.now();
for (Walk t72102(listed({Value((-1.0)), Value(1.0)})); t72102.next();) { Value s2_37344 = t72102.now();
{
double r_37345 = (less(y_37341, Value(200.0), 1) ? 46.0 : 58.0); double X_37346 = (num(s2_37344) * num(x_37343)); Value e_37347 = ({ const Value t72103[] = {Value(X_37346), Value((less(y_37341, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_37345), Value((less(y_37341, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3626, undefined, t72103, uint32_t(4)); }); double Y_37348 = (less(y_37341, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t72104 = P14_37340; ({ const Value t72105[] = {e_37347, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t72104, NM(181), SITE(44336), t72105, uint32_t(2)); }); });
{ double i_37349 = 1.0;
for (; (i_37349 < 8.0); (i_37349 = (i_37349 + 1.0))) {
(void)({ const Value t72107 = P14_37340; ({ const Value t72108[] = {({ const Value t72109[] = {Value((X_37346 + (1.4 * std::sin((i_37349 * 2.0))))), Value((Y_37348 + (1.2 * std::cos((i_37349 * 3.0))))), Value(((r_37345 * i_37349) / 8.0))}; call(G.ov_3626, undefined, t72109, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_37349) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t72107, NM(183), SITE(44337), t72108, uint32_t(4)); }); });
} }
{ double i_37350 = 0.0;
for (; (i_37350 < 34.0); (i_37350 = (i_37350 + 1.0))) {
{
Value a2_37351 = add(Value((i_37350 * 2.4)), y_37341); double q2_37352 = ((r_37345 * std::sqrt(((i_37350 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t72111 = P14_37340; ({ const Value t72112[] = {glue({TX(1643), ({ const Value t72113[] = {Value((X_37346 + (q2_37352 * std::cos(num(a2_37351)))))}; call(G.N4_3622, undefined, t72113, uint32_t(1)); }), TX(1), ({ const Value t72114[] = {Value((Y_37348 + (q2_37352 * std::sin(num(a2_37351)))))}; call(G.N4_3622, undefined, t72114, uint32_t(1)); }), TX(2552), ({ const Value t72115[] = {Value((5.0 * std::sin((num(a2_37351) * 3.0))))}; call(G.N4_3622, undefined, t72115, uint32_t(1)); }), TX(1), ({ const Value t72116[] = {Value((4.0 * std::cos((num(a2_37351) * 5.0))))}; call(G.N4_3622, undefined, t72116, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_37350, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t72111, NM(183), SITE(44338), t72112, uint32_t(4)); }); });
}
} }
(void)({ const Value t72117 = P14_37340; ({ const Value t72118[] = {e_37347, Value((Y_37348 - r_37345)), Value((Y_37348 + r_37345)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t72117, NM(236), SITE(44339), t72118, uint32_t(4)); }); });
(void)({ const Value t72119 = P14_37340; ({ const Value t72120[] = {e_37347, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t72119, NM(183), SITE(44340), t72120, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t72121 = P14_37340; ({ const Value t72122[] = {TX(2553), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t72121, NM(1804), SITE(44341), t72122, uint32_t(4)); }); });
return undefined;
}
// roofglass 118862
Value f4616(Value P14_37382) { Globals& G = *now_; 
Value d_37383 = TX(2568);
(void)({ const Value t72263 = P14_37382; ({ const Value t72264[] = {d_37383, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t72263, NM(181), SITE(44398), t72264, uint32_t(2)); }); });
(void)({ const Value t72265 = P14_37382; ({ const Value t72266[] = {d_37383, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t72265, NM(236), SITE(44399), t72266, uint32_t(4)); }); });
for (Walk t72267(listed({Value(0.0), Value(40.0), Value(80.0)})); t72267.next();) { Value x_37384 = t72267.now();
(void)({ const Value t72268 = P14_37382; ({ const Value t72269[] = {glue({TX(1643), Value((num(x_37384) * 1.2)), TX(2569), ({ const Value t72270[] = {Value((num(x_37384) * 0.95))}; call(G.N4_3622, undefined, t72270, uint32_t(1)); }), TX(2570)}), Value(2.4), TX(1355), Value(1.0)}; invoke(t72268, NM(1804), SITE(44400), t72269, uint32_t(4)); }); });
}
return undefined;
}
// at14 118901
Value f4620(double i_37399, Value shut3_37393, Value p_37392, Value n3_37394) { 
return (truthy(shut3_37393) ? element(p_37392, Jmod(num(add(Value(i_37399), n3_37394)), num(n3_37394))) : element(p_37392, i_37399));
}
// function 132128
Value w4655(const Call& c) { (void)c;     Value h4_37589 = c[0]; 
return listed({add(get(h4_37589, NM(95), SITE(44608)), Value(20.0)), Value((num(get(h4_37589, NM(96), SITE(44609))) - 20.0))});
}
// week2 151313
Value f4824(Value s2_38700, Box* stamp3_38568, Box* die2_38574, Box* own8_38569, Box* fell_38624, Box* note2_38561, Box* cap4_38586, Box* RIVALS2_38560, Box* he2_38584, Box* his2_38585, Box* a2_38582) { Globals& G = *now_; 
Value now4_38701 = ({ const Value t74769[] = {s2_38700}; call(stamp3_38568->v, undefined, t74769, uint32_t(1)); }); Value f3_38702 = get(s2_38700, NM(1925), SITE(46187)); Value d_38703 = get(f3_38702, NM(1928), SITE(46188));
if (truthy(d_38703)) {
{
Value D9_38707 = ({ Value t74770 = G.DOOMED_91; element(t74770, get(d_38703, NM(135), SITE(46189))); }); Value c2_38708 = ({ const Value t74771[] = {s2_38700, get(d_38703, NM(49), SITE(46190))}; call(own8_38569->v, undefined, t74771, uint32_t(2)); });
if (truthy(({ const Value t74776 = ({ const Value t74775 = ({ Value t74773; t74773 = ({ const Value t74774 = c2_38708; if (t74774.none()) goto L74772; get(t74774, NM(1928), SITE(46191)); }); L74772: t74773; }); !truthy(t74775) ? t74775 : Value(equal(get(d_38703, NM(1492), SITE(46192)), TX(662))); }); !truthy(t74776) ? t74776 : Value((less(get(c2_38708, NM(1839), SITE(46193)), Value(0.0), 2) || less(get(c2_38708, NM(1846), SITE(46194)), Value(0.0), 2))); }))) {
(void)f4817(s2_38700, c2_38708, TX(2787), stamp3_38568, note2_38561);
}
if ((!truthy(c2_38708) && !equal(get(d_38703, NM(1492), SITE(46195)), TX(2783)))) {
{
if ((equal(get(d_38703, NM(1492), SITE(46196)), TX(662)) || equal(get(d_38703, NM(1492), SITE(46197)), TX(2753)))) {
(void)f4818(s2_38700, get(d_38703, NM(135), SITE(46198)));
} else {
(void)({ const Value t74777 = null; set(f3_38702, NM(1928), t74777, SITE(46199)); t74777; });
}
}
} else {
if (equal(get(d_38703, NM(1492), SITE(46200)), TX(2753))) {
(void)({ const Value t74778 = made(SHAPE(702), {TX(2782), get(d_38703, NM(135), SITE(46201)), get(D9_38707, NM(1940), SITE(46202)), get(D9_38707, NM(1941), SITE(46203)), listed({TX(2788), TX(2789)}), listed({TX(2790), TX(2791)})}); set(s2_38700, NM(769), t74778, SITE(46204)); t74778; });
} else {
if (truthy(({ const bool t74779 = ((equal(get(d_38703, NM(1492), SITE(46205)), TX(2792)) && less(get(d_38703, NM(53), SITE(46206)), now4_38701, 2)) && !truthy(get(s2_38700, NM(769), SITE(46207)))); !t74779 ? Value(t74779) : f4911(s2_38700, own8_38569, stamp3_38568); }))) {
(void)({ const Value t74780 = made(SHAPE(702), {TX(2767), get(d_38703, NM(135), SITE(46208)), (equal(get(D9_38707, NM(1505), SITE(46209)), TX(2795)) ? TX(2793) : TX(2794)), get(D9_38707, NM(1942), SITE(46210)), listed({TX(2796), get(D9_38707, NM(1943), SITE(46211))}), listed({TX(2797), TX(2798)})}); set(s2_38700, NM(769), t74780, SITE(46212)); t74780; });
} else {
if ((equal(get(d_38703, NM(1492), SITE(46213)), TX(2783)) && less(get(d_38703, NM(53), SITE(46214)), now4_38701, 2))) {
{
Value l_38709 = ({ const Value t74783 = ({ const Value t74781 = global(NM(50), SITE(46215)); ({ const Value t74782[] = {get(s2_38700, NM(1944), SITE(46216))}; invoke(t74781, NM(1296), SITE(46217), t74782, uint32_t(1)); }); }); invoke(t74783, NM(637), SITE(46218), nullptr, uint32_t(0)); }); Value n3_38710 = ({ const Value t74788 = ({ Value t74785; t74785 = ({ const Value t74787 = element(l_38709, std::floor(({ Value t74786 = f4825(Value(5.0), die2_38574, s2_38700, now4_38701); (num(t74786) * num(lengthOf(l_38709, SITE(46219)))); }))); if (t74787.none()) goto L74784; get(t74787, NM(115), SITE(46220)); }); L74784: t74785; }); truthy(t74788) ? t74788 : TX(2799); });
(void)({ const Value t74789[] = {s2_38700, glue({TX(2800), n3_38710, TX(2762), ({ const Value t74790[] = {get(D9_38707, NM(140), SITE(46221))}; call(cap4_38586->v, undefined, t74790, uint32_t(1)); }), TX(197), get(D9_38707, NM(1945), SITE(46222)), TX(2801)})}; call(note2_38561->v, undefined, t74789, uint32_t(2)); });
(void)f4818(s2_38700, get(d_38703, NM(135), SITE(46223)));
}
}
}
}
}
}
}
Value t_38705 = ({ Value t74792; t74792 = ({ const Value t74793 = get(f3_38702, NM(1935), SITE(46224)); if (t74793.none()) goto L74791; ({ const Value t74794[] = {Value(function(w4826, "", 1, {now4_38701}, 2))}; invoke(t74793, NM(355), SITE(46225), t74794, uint32_t(1)); }); }); L74791: t74792; });
if (truthy(t_38705)) {
{
(void)({ const Value t74795[] = {s2_38700, ({ Value t74801 = get(({ Value t74796 = G.DOOMED_91; element(t74796, get(t_38705, NM(135), SITE(46226))); }), NM(1946), SITE(46227)); element(t74801, ({ const Value t74797 = t_38705; const double t74799 = num(get(t74797, NM(115), SITE(46228))); const double t74800 = (t74799 + 1.0); set(t74797, NM(115), Value(t74800), SITE(46229)); t74799; })); })}; call(note2_38561->v, undefined, t74795, uint32_t(2)); });
(void)({ const Value t74803 = ({ Value t74802 = add(now4_38701, Value(5.0)); add(t74802, Value(std::floor((num(f4825(Value(6.0), die2_38574, s2_38700, now4_38701)) * 6.0)))); }); set(t_38705, NM(53), t74803, SITE(46230)); t74803; });
}
}
if ((!truthy(get(s2_38700, NM(769), SITE(46231))) && less(now4_38701, Value(3.0), 1))) {
for (Keys t74804(G.KITS_90); t74804.next();) { Value k_38712 = t74804.now();
{
if (truthy(({ const Value t74811 = ({ const Value t74809 = element(f4859(s2_38700), k_38712); truthy(t74809) ? t74809 : Value(less(({ const Value t74808 = ({ Value t74806; t74806 = ({ const Value t74807 = get(f3_38702, NM(1937), SITE(46232)); if (t74807.none()) goto L74805; element(t74807, k_38712); }); L74805: t74806; }); truthy(t74808) ? t74808 : Value(0.0); }), now4_38701, 1)); }); truthy(t74811) ? t74811 : Value(({ Value t74810 = get(s2_38700, NM(64), SITE(46233)); less(t74810, Value((12.0 * num(get(element(G.KITS_90, k_38712), NM(1947), SITE(46234))))), 0); })); }))) {
continue;
}
Value mine5_38713 = ({ const Value t74812 = get(s2_38700, NM(1391), SITE(46235)); ({ const Value t74813[] = {Value(function(w4827, "", 1, {k_38712}, 2))}; invoke(t74812, NM(55), SITE(46236), t74813, uint32_t(1)); }); });
if (({ Value t74816 = f4825(get(element(G.KITS_90, k_38712), NM(6), SITE(46237)), die2_38574, s2_38700, now4_38701); less(t74816, Value((truthy(mine5_38713) ? 0.4 : (0.25 / num(lengthOf(({ const Value t74814 = global(NM(50), SITE(46238)); ({ const Value t74815[] = {G.KITS_90}; invoke(t74814, NM(442), SITE(46239), t74815, uint32_t(1)); }); }), SITE(46240)))))), 1); })) {
continue;
}
Value r_38714 = ({ const Value t74819 = ({ const Value t74817 = global(NM(50), SITE(46241)); ({ const Value t74818[] = {RIVALS2_38560->v}; invoke(t74817, NM(442), SITE(46242), t74818, uint32_t(1)); }); }); ({ const Value t74820[] = {Value(function(w4828, "", 1, {s2_38700}, 2))}; invoke(t74819, NM(52), SITE(46243), t74820, uint32_t(1)); }); }); Value ways2_38715 = ({ Arr* t74821 = array(4); t74821->push(TX(2420)); spread(t74821, (less(get(get(s2_38700, NM(1948), SITE(46244)), NM(1949), SITE(46245)), Value(0.0), 0) ? listed({TX(1136)}) : Value(array()))); spread(t74821, (truthy(lengthOf(get(s2_38700, NM(1391), SITE(46246)), SITE(46247))) ? listed({TX(204)}) : Value(array()))); spread(t74821, (truthy(lengthOf(r_38714, SITE(46248))) ? listed({TX(2802)}) : Value(array()))); Value{t74821}; }); Value w_38716 = element(ways2_38715, std::floor(({ Value t74822 = f4825(Value(9.0), die2_38574, s2_38700, now4_38701); (num(t74822) * num(lengthOf(ways2_38715, SITE(46249)))); }))); Value R3_38717 = element(RIVALS2_38560->v, element(r_38714, std::floor(({ Value t74823 = f4825(Value(11.0), die2_38574, s2_38700, now4_38701); (num(t74823) * num(lengthOf(r_38714, SITE(46250)))); })))); const Value t74824 = listOf(element(get(element(G.KITS_90, k_38712), NM(1895), SITE(46251)), w_38716)); Value title_38719 = element(t74824, 0.0); Value text2_38720 = element(t74824, 1.0);
(void)({ const Value t74826 = made(SHAPE(704), {TX(2763), k_38712, f4829(title_38719, R3_38717, he2_38584, his2_38585), f4829(text2_38720, R3_38717, he2_38584, his2_38585), listed({TX(2803), (truthy(mine5_38713) ? TX(2804) : glue({TX(2805), ({ const Value t74825[] = {get(element(G.KITS_90, k_38712), NM(6), SITE(46252))}; call(a2_38582->v, undefined, t74825, uint32_t(1)); }), TX(2801)}))}), listed({TX(2806), TX(2807)})}); set(s2_38700, NM(769), t74826, SITE(46253)); t74826; });
break;
}
}
}
return undefined;
}
Value w4824(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_38624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_38560 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_38584 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_38585 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_38582 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4824(c[0], stamp3_38568, die2_38574, own8_38569, fell_38624, note2_38561, cap4_38586, RIVALS2_38560, he2_38584, his2_38585, a2_38582)); }
// idle 151222
Value w4902(const Call& c) { (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_38624 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38924 = c[0]; Value id_38925 = c[1]; 
(void)({ const Value t75430[] = {s2_38924}; call(free4_38594, undefined, t75430, uint32_t(1)); });
Value c2_38926 = ({ const Value t75431[] = {s2_38924, id_38925}; call(own8_38569->v, undefined, t75431, uint32_t(2)); });
(void)({ const Value t75432[] = {({ const Value t75437 = ({ Value t75434; t75434 = ({ const Value t75435 = c2_38926; if (t75435.none()) goto L75433; get(t75435, NM(1928), SITE(46831)); }); L75433: t75434; }); !truthy(t75437) ? t75437 : ({ const Value t75436[] = {s2_38924, c2_38926}; call(ready7_38570->v, undefined, t75436, uint32_t(2)); }); }), TX(2945)}; call(need3_38565, undefined, t75432, uint32_t(2)); });
(void)f4817(s2_38924, c2_38926, TX(2904), stamp3_38568, note2_38561);
return undefined;
}
// function 152531
Value w4945(const Call& c) { (void)c;   const Value l_39045 = c.fn->held_()[0];  Value k2_39058 = c[0]; 
return element(element(l_39045, k2_39058), 1.0);
}
// function 152817
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39150 = c.fn->held_()[0]; Box* n3_39147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_39145 = c.fn->held_()[2]; const Value l_39146 = c.fn->held_()[3]; const Value s2_39144 = c.fn->held_()[4];  Value __39151 = c[0]; Value k_39152 = c[1]; 
Value w_39153 = get(element(G.CLASSES_4646, c2_39150), NM(909), SITE(47322)); double m3_39154 = ({ const double t75916 = num(n3_39147->v); n3_39147->v = Value((t75916 + 1.0)); t75916; });
return made(SHAPE(755), {glue({element(f3_39145, Jmod(m3_39154, 30.0)), TX(197), element(l_39146, Jmod((m3_39154 + (11.0 * std::floor((m3_39154 / 30.0)))), 30.0))}), ({ Value t75917 = element(G.LOCALCARS_4668, c2_39150); element(t75917, Jmod(num(k_39152), num(lengthOf(element(G.LOCALCARS_4668, c2_39150), SITE(47323))))); }), ({ const Value t75918[] = {Value(({ Value t75920 = get(w_39153, NM(1470), SITE(47324)); (num(t75920) * num(({ const Value t75919[] = {s2_39144, Value(0.6), Value(1.5)}; call(G.between5_4605, undefined, t75919, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75918, uint32_t(1)); }), ({ const Value t75921[] = {Value(({ Value t75923 = get(w_39153, NM(2045), SITE(47325)); (num(t75923) * num(({ const Value t75922[] = {s2_39144, Value(0.8), Value(1.3)}; call(G.between5_4605, undefined, t75922, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75921, uint32_t(1)); }), ({ const Value t75924[] = {Value(({ Value t75926 = get(w_39153, NM(196), SITE(47326)); (num(t75926) * num(({ const Value t75925[] = {s2_39144, Value(0.75), Value(1.4)}; call(G.between5_4605, undefined, t75925, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75924, uint32_t(1)); }), ({ const Value t75927[] = {({ const Value t75928[] = {s2_39144, Value(0.99), Value(1.04)}; call(G.between5_4605, undefined, t75928, uint32_t(3)); })}; call(G.r3_4597, undefined, t75927, uint32_t(1)); }), Value(0.01)});
}
// function 153357
Value w5036(const Call& c) { (void)c;   const Value here3_39367 = c.fn->held_()[0]; const Value had_39366 = c.fn->held_()[1];  Value t_39374 = c[0]; 
return Value((!truthy(({ const Value t76666 = here3_39367; ({ const Value t76667[] = {t_39374}; invoke(t76666, NM(277), SITE(47928), t76667, uint32_t(1)); }); })) && !truthy(({ const Value t76668 = had_39366; ({ const Value t76669[] = {t_39374}; invoke(t76668, NM(277), SITE(47929), t76669, uint32_t(1)); }); }))));
}
// job 153564
Value f5064(Value s2_39460, Value car3_39461, Value what_39462, Value who4_39463) { Globals& G = *now_; 
Value c2_39464 = ({ Value t76944 = G.CARS4_4610; element(t76944, get(car3_39461, NM(110), SITE(48178))); }); Value h4_39465 = element(G.HANDS_4644, who4_39463); Value j_39466 = element(G.JOBS_4780, what_39462); Value f3_39467 = element(G.FAULTS_4632, what_39462); Value part_39468 = ({ const Value t76951 = ({ Value t76946; t76946 = ({ const Value t76947 = j_39466; if (t76947.none()) goto L76945; get(t76947, NM(1785), SITE(48179)); }); L76945: t76946; }); truthy(t76951) ? t76951 : ({ Value t76949; t76949 = ({ const Value t76950 = f3_39467; if (t76950.none()) goto L76948; get(t76950, NM(1785), SITE(48180)); }); L76948: t76949; }); }); Value b_39469 = ({ const Value t76952[] = {get(car3_39461, NM(110), SITE(48181))}; call(G.baseOf2_4683, undefined, t76952, uint32_t(1)); });
Value full_39470 = undefined;
if (truthy(f3_39467)) {
(void)(full_39470 = (equal(what_39462, TX(2748)) ? get(c2_39464, NM(2016), SITE(48182)) : (equal(what_39462, TX(1220)) ? get(c2_39464, NM(1917), SITE(48183)) : Value(({ Value t76953 = get(f3_39467, NM(525), SITE(48184)); (num(t76953) * num(element(b_39469, part_39468))); })))));
}
if (truthy(({ const Value t76956 = f3_39467; !truthy(t76956) ? t76956 : Value(!truthy(({ const Value t76954 = G.ONCE3_4635; ({ const Value t76955[] = {what_39462}; invoke(t76954, NM(277), SITE(48185), t76955, uint32_t(1)); }); }))); }))) {
(void)(full_39470 = Value(({ Value t76961 = full_39470; (num(t76961) * num(({ const Value t76957[] = {({ const Value t76960 = ({ const Value t76958 = get(car3_39461, NM(1911), SITE(48186)); ({ const Value t76959[] = {Value(function(w5065, "", 1, {what_39462}, 2))}; invoke(t76958, NM(355), SITE(48187), t76959, uint32_t(1)); }); }); truthy(t76960) ? t76960 : Value(object()); })}; call(G.grown2_4634, undefined, t76957, uint32_t(1)); }))); })));
} else {
if (truthy(f3_39467)) {
} else {
if (equal(what_39462, TX(3192))) {
(void)(full_39470 = Value(((((num(get(c2_39464, NM(2015), SITE(48188))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_39462, TX(1446))) {
(void)(full_39470 = ({ Value t76964 = ({ const Value t76962[] = {get(car3_39461, NM(110), SITE(48189)), Value(Jmax(4.0, (92.0 - num(get(car3_39461, NM(6), SITE(48190))))))}; call(G.bodyBill_4693, undefined, t76962, uint32_t(2)); }); add(t76964, Value((truthy(({ const Value t76963[] = {car3_39461, TX(2757)}; call(G.has7_4681, undefined, t76963, uint32_t(2)); })) ? (num(get(c2_39464, NM(2015), SITE(48191))) * 0.14) : 0.0))); }));
} else {
(void)(full_39470 = Value(({ double t76966 = ({ Value t76965 = get(j_39466, NM(135), SITE(48192)); (num(t76965) * num(element(b_39469, part_39468))); }); (t76966 * ((equal(what_39462, TX(3193)) && less(get(car3_39461, NM(1839), SITE(48193)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_39470 = Value(({ double t76967 = (equal(get(c2_39464, NM(56), SITE(48194)), TX(1159)) ? 15.0 : 45.0); Jmax(t76967, num(full_39470)); })));
double parts4_39471 = (num(full_39470) * 0.6); double hours2_39472 = ({ double t76969 = Jmax(1.5, ((num(full_39470) * 0.4) / 110.0)); (t76969 * num((equal(who4_39463, TX(2880)) ? Value(1.0) : ({ const Value t76968[] = {car3_39461}; call(G.labour_4733, undefined, t76968, uint32_t(1)); })))); }); bool hard_39473 = ((less(get(c2_39464, NM(2015), SITE(48195)), Value(100000.0), 1) || (equal(get(car3_39461, NM(110), SITE(48196)), Value(21.0)) && equal(part_39468, TX(51)))) && !truthy(({ const Value t76972 = ({ const Value t76970 = f3_39467; !truthy(t76970) ? t76970 : Value(!equal(part_39468, TX(51))); }); !truthy(t76972) ? t76972 : Value(less(({ const Value t76971 = get(car3_39461, NM(1972), SITE(48197)); truthy(t76971) ? t76971 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_39474 = ({ const Value t76973[] = {Value((equal(who4_39463, TX(2880)) ? parts4_39471 : (parts4_39471 + (hours2_39472 * num(get(h4_39465, NM(1589), SITE(48198)))))))}; call(G.round52_4600, undefined, t76973, uint32_t(1)); }); double evenings_39475 = (equal(who4_39463, TX(2880)) ? Jmax(1.0, Jround((hours2_39472 / 3.0))) : 0.0); Value weeks4_39476 = (equal(who4_39463, TX(2880)) ? Value(0.0) : ({ Value t76974 = get(h4_39465, NM(1962), SITE(48199)); add(t76974, Value((((equal(who4_39463, TX(2886)) && equal(part_39468, TX(2751))) && less(full_39470, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_39477 = (truthy(get(car3_39461, NM(1928), SITE(48209))) ? TX(3194) : (truthy(({ const Value t76982 = get(car3_39461, NM(1960), SITE(48207)); !truthy(t76982) ? t76982 : ({ const Value t76980 = listed({TX(3202), TX(3193)}); ({ const Value t76981[] = {what_39462}; invoke(t76980, NM(277), SITE(48208), t76981, uint32_t(1)); }); }); })) ? TX(3195) : (truthy(({ const bool t76979 = equal(what_39462, TX(3192)); !t76979 ? Value(t76979) : get(car3_39461, NM(385), SITE(48206)); })) ? TX(3196) : ((equal(what_39462, TX(3202)) && less(get(car3_39461, NM(1839), SITE(48205)), Value(0.0), 2)) ? TX(3197) : ((equal(who4_39463, TX(2880)) && hard_39473) ? TX(3198) : ((equal(who4_39463, TX(2884)) && hard_39473) ? TX(3199) : ((equal(who4_39463, TX(2885)) && !truthy(({ const Value t76978[] = {get(car3_39461, NM(110), SITE(48204)), part_39468}; call(G.ollieDoes_4645, undefined, t76978, uint32_t(2)); }))) ? TX(2930) : (truthy(get(car3_39461, NM(1914), SITE(48203))) ? TX(3200) : (({ Value t76977 = get(car3_39461, NM(924), SITE(48202)); less(t76977, ({ const Value t76976[] = {s2_39460}; call(G.stamp2_4713, undefined, t76976, uint32_t(1)); }), 1); }) ? ({ const Value t76975[] = {s2_39460, car3_39461}; call(G.whoHas_4863, undefined, t76975, uint32_t(2)); }) : (less(cost_39474, get(s2_39460, NM(885), SITE(48201)), 1) ? TX(3201) : ((equal(who4_39463, TX(2880)) && less(get(s2_39460, NM(1957), SITE(48200)), Value(1.0), 0)) ? TX(2925) : TX(2))))))))))));
Value chance_39478 = (equal(who4_39463, TX(2880)) ? ({ const Value t76983[] = {Value(({ double t76985 = ((0.42 * (1.0 - (num(get(s2_39460, NM(1971), SITE(48210))) / 100.0))) * ((hours2_39472 > 10.0) ? 1.3 : 1.0)); (t76985 * (1.0 - ((0.4 * num(({ const Value t76984 = get(car3_39461, NM(1972), SITE(48211)); truthy(t76984) ? t76984 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4595, undefined, t76983, uint32_t(3)); }) : get(h4_39465, NM(1973), SITE(48212)));
return made(SHAPE(784), {cost_39474, Value(evenings_39475), weeks4_39476, off3_39477, chance_39478});
}
// x 155088
Value f5132(Value v_39739) { Globals& G = *now_; 
return (looseEqual(v_39739, null) ? TX(3421) : ({ const Value t78099[] = {v_39739, Value(3.0)}; call(G.sec5_4601, undefined, t78099, uint32_t(2)); }));
}
// hint 155562
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39938 = c[0]; Value screen5_39939 = c[1]; Value arg_39940 = c[2]; 
if ((!equal(screen5_39939, TX(3621)) && (less(get(get(s2_39938, NM(1912), SITE(50302)), NM(962), SITE(50303)), Value(2.0), 1) || less(get(s2_39938, NM(395), SITE(50304)), Value(1.0), 1)))) {
return TX(2);
}
Value e_39941 = get(s2_39938, NM(2034), SITE(50305));
if (truthy(e_39941)) {
return (equal(get(e_39941, NM(1755), SITE(50316)), TX(512)) ? (truthy(get(e_39941, NM(1737), SITE(50306))) ? TX(3667) : TX(3668)) : ((!equal(get(e_39941, NM(1755), SITE(50314)), TX(3316)) || !truthy(get(e_39941, NM(2052), SITE(50315)))) ? TX(2) : ((less(get(e_39941, NM(2090), SITE(50311)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t79030[] = {({ const Value t79032 = ({ const Value t79031[] = {s2_39938}; call(G.carOf_4810, undefined, t79031, uint32_t(1)); }); truthy(t79032) ? t79032 : made(SHAPE(828), {Value(array())}); }), get(e_39941, NM(1337), SITE(50312)), ({ const Value t79033[] = {e_39941}; call(G.groundOf_4700, undefined, t79033, uint32_t(1)); })}; call(G.lastRuns_4706, undefined, t79030, uint32_t(3)); }), SITE(50313)))) ? (truthy(get(e_39941, NM(857), SITE(50308))) ? TX(3669) : glue({TX(3670), ({ const Value t79028[] = {get(e_39941, NM(110), SITE(50307))}; call(G.marked_4626, undefined, t79028, uint32_t(1)); }), TX(2801)})) : (truthy(get(e_39941, NM(857), SITE(50310))) ? TX(2) : glue({TX(3671), ({ const Value t79029[] = {get(e_39941, NM(110), SITE(50309))}; call(G.marked_4626, undefined, t79029, uint32_t(1)); }), TX(3672)})))));
}
if (equal(screen5_39939, TX(2892))) {
return (truthy(({ const Value t79038 = get(s2_39938, NM(2025), SITE(50327)); truthy(t79038) ? t79038 : get(s2_39938, NM(1993), SITE(50328)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_39938, NM(1391), SITE(50324)), SITE(50325))) && !truthy(get(s2_39938, NM(2026), SITE(50326)))) ? TX(3673) : (truthy(({ const Value t79037 = ({ const Value t79036 = get(get(s2_39938, NM(1912), SITE(50317)), NM(962), SITE(50318)); truthy(t79036) ? t79036 : Value((!truthy(get(s2_39938, NM(2026), SITE(50319))) && !truthy(({ const Value t79034 = get(s2_39938, NM(1391), SITE(50320)); ({ const Value t79035[] = {Value(function(w5209, "", 1, {s2_39938}, 2))}; invoke(t79034, NM(55), SITE(50321), t79035, uint32_t(1)); }); })))); }); truthy(t79037) ? t79037 : Value(!truthy(get(element(get(f5175(s2_39938), NM(2159), SITE(50322)), 1.0), NM(2006), SITE(50323)))); })) ? TX(2) : f5205(s2_39938))));
}
if (equal(screen5_39939, TX(3634))) {
return (truthy(lengthOf(get(s2_39938, NM(1391), SITE(50329)), SITE(50330))) ? TX(2) : TX(3674));
}
if (equal(screen5_39939, TX(3621))) {
{
Value q2_39943 = f5076(s2_39938, arg_39940); Value c2_39944 = ({ const Value t79041 = get(s2_39938, NM(2026), SITE(50331)); truthy(t79041) ? t79041 : element(({ const Value t79039 = get(s2_39938, NM(1391), SITE(50332)); ({ const Value t79040[] = {Value(function(w5210, "", 1, {q2_39943}, 2))}; invoke(t79039, NM(52), SITE(50333), t79040, uint32_t(1)); }); }), 0.0); }); double late3_39945 = (truthy(({ const Value t79048 = c2_39944; !truthy(t79048) ? t79048 : get(q2_39943, NM(2092), SITE(50338)); })) ? ({ Value t79047 = ({ const Value t79042[] = {c2_39944}; call(G.expected_4707, undefined, t79042, uint32_t(1)); }); (num(t79047) - num(({ const Value t79043 = global(NM(14), SITE(50334)); ({ Arr* t79044 = array(1); spread(t79044, ({ const Value t79045 = get(q2_39943, NM(1391), SITE(50335)); ({ const Value t79046[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t79045, NM(16), SITE(50336), t79046, uint32_t(1)); }); })); const Value t79044r = invoke(t79043, NM(287), SITE(50337), t79044->a, uint32_t(t79044->n)); keep(t79044); t79044r; }); }))); }) : 0.0);
if ((late3_39945 > 0.4)) {
return glue({TX(3675), ((late3_39945 > 1.5) ? add(Value(Jround(late3_39945)), TX(3676)) : TX(3677)), TX(3678)});
}
return (truthy(({ const Value t79054 = ({ const Value t79053 = ({ const bool t79052 = !truthy(({ Value t79050; t79050 = ({ const Value t79051 = q2_39943; if (t79051.none()) goto L79049; get(t79051, NM(2052), SITE(50339)); }); L79049: t79050; })); t79052 ? Value(t79052) : get(q2_39943, NM(857), SITE(50340)); }); truthy(t79053) ? t79053 : Value(less(get(get(s2_39938, NM(1912), SITE(50341)), NM(962), SITE(50342)), Value(2.0), 1)); }); truthy(t79054) ? t79054 : Value(less(get(s2_39938, NM(395), SITE(50343)), Value(1.0), 1)); })) ? TX(2) : TX(3679));
}
}
return TX(2);
}
// function 157182
Value w5313(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40344 = c[0]; 
return ({ const Value t79973[] = {p3_40344, Value(0.14), TX(3914)}; call(G.spanner_1527, undefined, t79973, uint32_t(3)); });
}
// function 157490
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40393 = c.fn->held_()[0]; const double v_40403 = num(c.fn->held_()[1]);  Value p2_40411 = c[0]; 
return ({ const Value t80096[] = {p2_40411, made(SHAPE(850), {get(G16_40393, NM(116), SITE(51025)), Value((v_40403 > 0.5))})}; call(G.gearbox_1514, undefined, t80096, uint32_t(2)); });
}
// function 159567
Value w5491(const Call& c) { (void)c;     Value p2_41007 = c[0]; 
(void)({ const Value t81803 = p2_41007; ({ const Value t81804[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(880), {Value(1.0)})}; invoke(t81803, NM(930), SITE(51911), t81804, uint32_t(5)); }); });
return undefined;
}
// function 159998
Value w5550(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p4_41117 = c[0]; 
return ({ const Value t82159[] = {p4_41117, made(SHAPE(771), {t_41095})}; call(G.mouse_1545, undefined, t82159, uint32_t(2)); });
}
// function 160931
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41304 = c.fn->held_()[0]; const double x02_41300 = num(c.fn->held_()[1]);  Value p_41313 = c[0]; 
if (less(t_41304, Value(6.6), 1)) {
{
Value q2_41314 = ({ const Value t82689[] = {t_41304, Value(6.6), Value(9.6)}; call(G.S19_5083, undefined, t82689, uint32_t(3)); });
(void)({ const Value t82690[] = {p_41313, Value(x02_41300), q2_41314, t_41304}; call(G.glitter_5114, undefined, t82690, uint32_t(4)); });
double f3_41315 = Jmod((num(t_41304) * 1.1), 1.0);
if (less(t_41304, Value(12.0), 0)) {
(void)({ const Value t82691 = p_41313; ({ const Value t82692[] = {Value((x02_41300 + 0.01)), ({ const Value t82693[] = {Value(0.21), Value(0.015), Value((f3_41315 * f3_41315))}; call(G.mix25_5078, undefined, t82693, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82691, NM(216), SITE(52379), t82692, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 161582
Value w5782(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_41905 = c.fn->held_()[0]; const double F6_41908 = num(c.fn->held_()[1]); const bool lift6_41906 = truthy(c.fn->held_()[2]); const Value t_41915 = c.fn->held_()[3]; const double run9_41921 = num(c.fn->held_()[4]); const double y02_41912 = num(c.fn->held_()[5]); const double mouth2_41913 = num(c.fn->held_()[6]);  Value p_41923 = c[0]; 
(void)({ const Value t83742 = p_41923; ({ const Value t83743[] = {ex_41905, Value(F6_41908), Value(function(w5783, "", 1, {Value(lift6_41906), t_41915}, 2))}; invoke(t83742, NM(431), SITE(53096), t83743, uint32_t(3)); }); });
if ((run9_41921 > 0.03)) {
{
double w_41926 = (0.008 + (0.016 * run9_41921));
(void)({ const Value t83744 = p_41923; ({ const Value t83745[] = {listed({listed({ex_41905, Value(y02_41912)}), listed({add(ex_41905, Value((0.006 * std::sin((num(t_41915) * 23.0))))), ({ const Value t83746[] = {Value(y02_41912), Value(mouth2_41913), ({ const Value t83747[] = {t_41915, Value(0.6), Value(0.8)}; call(G.S21_5141, undefined, t83747, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83746, uint32_t(3)); })})}), TX(3935), Value(w_41926)}; invoke(t83744, NM(183), SITE(53097), t83745, uint32_t(3)); }); });
(void)({ const Value t83748 = p_41923; ({ const Value t83749[] = {listed({listed({Value((num(ex_41905) - (w_41926 * 0.25))), Value((y02_41912 - 0.05))}), listed({Value((num(ex_41905) - (w_41926 * 0.25))), ({ const Value t83750[] = {Value(y02_41912), Value(mouth2_41913), Value((num(({ const Value t83751[] = {t_41915, Value(0.6), Value(0.8)}; call(G.S21_5141, undefined, t83751, uint32_t(3)); })) * 0.8))}; call(G.mix27_5137, undefined, t83750, uint32_t(3)); })})}), TX(4507), Value(0.004)}; invoke(t83748, NM(183), SITE(53098), t83749, uint32_t(3)); }); });
}
}
return undefined;
}
// keepWear 172607
Value f6021() { Globals& G = *now_; 
Value t_42898 = get(G.host3_5560, NM(939), SITE(54541));
if (truthy(({ const Value t85679 = ({ const Value t85676 = ({ const Value t85674 = ({ const Value t85672 = get(G.S36_5579, NM(1783), SITE(54542)); truthy(t85672) ? t85672 : Value(!equal(get(get(G.S36_5579, NM(2327), SITE(54543)), NM(2328), SITE(54544)), Value(2.0))); }); truthy(t85674) ? t85674 : Value(({ Value t85673 = get(G.S36_5579, NM(2320), SITE(54545)); equal(t85673, ({ 0.0; undefined; })); })); }); truthy(t85676) ? t85676 : Value(({ Value t85675 = get(t_42898, NM(1839), SITE(54546)); equal(t85675, ({ 0.0; undefined; })); })); }); truthy(t85679) ? t85679 : Value((({ Value t85678 = ({ const Value t85677 = global(NM(1028), SITE(54547)); invoke(t85677, NM(939), SITE(54548), nullptr, uint32_t(0)); }); (num(t85678) - num(get(G.S36_5579, NM(2325), SITE(54549)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t85681 = get(G.S36_5579, NM(543), SITE(54554)); Value t85682 = get(G.S36_5579, NM(2320), SITE(54555)); ({ const Value t85680 = listed({Value(Jmax(0.0, num(get(t_42898, NM(1839), SITE(54550))))), Value(Jmax(0.0, num(get(t_42898, NM(1846), SITE(54551))))), get(t_42898, NM(1695), SITE(54552)), Value((less(get(t_42898, NM(1920), SITE(54553)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t85681, t85682, t85680); t85680; }); });
(void)({ const Value t85683 = G.store4_4336; ({ const Value t85684[] = {TX(4747), get(G.S36_5579, NM(543), SITE(54556))}; invoke(t85683, NM(179), SITE(54557), t85684, uint32_t(2)); }); });
return undefined;
}
Value w6021(const Call& c) { (void)c;  return Value(f6021()); }
// at 95
Value w6127(const Call& c) { (void)c;     Value xs_43203 = c[0]; Value ys_43204 = c[1]; Value x_43205 = c[2]; 
if (less(x_43205, element(xs_43203, 0.0), 2)) {
return element(ys_43204, 0.0);
}
{ double i_43207 = 1.0;
for (; ({ double t87423 = i_43207; less(Value(t87423), lengthOf(xs_43203, SITE(56529)), 0); }); (i_43207 = (i_43207 + 1.0))) {
if (less(x_43205, element(xs_43203, i_43207), 2)) {
return ({ Value t87428 = element(ys_43204, (i_43207 - 1.0)); add(t87428, Value(({ double t87427 = ({ double t87425 = ({ Value t87424 = element(ys_43204, i_43207); (num(t87424) - num(element(ys_43204, (i_43207 - 1.0)))); }); (t87425 * (num(x_43205) - num(element(xs_43203, (i_43207 - 1.0))))); }); (t87427 / ({ Value t87426 = element(xs_43203, i_43207); (num(t87426) - num(element(xs_43203, (i_43207 - 1.0)))); })); }))); });
}
} }
double n3_43206 = (num(lengthOf(xs_43203, SITE(56530))) - 1.0);
return Value(Jmax(0.0, num(({ Value t87433 = element(ys_43204, n3_43206); add(t87433, Value(({ double t87432 = ({ double t87430 = ({ Value t87429 = element(ys_43204, n3_43206); (num(t87429) - num(element(ys_43204, (n3_43206 - 1.0)))); }); (t87430 * (num(x_43205) - num(element(xs_43203, n3_43206)))); }); (t87432 / ({ Value t87431 = element(xs_43203, n3_43206); (num(t87431) - num(element(xs_43203, (n3_43206 - 1.0)))); })); }))); }))));
}
// function 115
Value w6129(const Call& c) { (void)c;   const double a2_43212 = num(c.fn->held_()[0]); const double b_43213 = num(c.fn->held_()[1]); const Value n3_43211 = c.fn->held_()[2];  Value __43214 = c[0]; Value i_43215 = c[1]; 
return Value((a2_43212 + ({ double t87439 = ((b_43213 - a2_43212) * num(i_43215)); (t87439 / (num(n3_43211) - 1.0)); })));
}
// function 519
Value w6170(const Call& c) { (void)c;     Value c2_43331 = c[0]; 
return made(SHAPE(570), {c2_43331});
}
// slim 648
Value w6184(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t87972[] = {Value((num(global(NM(9), SITE(57087))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87972, uint32_t(3)); });
}
// wear 653
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value x_43393 = c[0]; Value name_43394 = c[1]; Value l_43395 = c[2]; Value y_43396 = c[3]; Value w_43397 = c[4]; Value v_43398 = c[5]; 
Value c2_43399 = (less(v_43398, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(57109)) : (less(v_43398, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(57110)) : get(G.C_30, NM(1097), SITE(57111))));
(void)({ const Value t87990[] = {x_43393, name_43394, l_43395, Value((num(y_43396) - 18.2)), Value(11.5), TX(5097)}; call(G.label_52, undefined, t87990, uint32_t(6)); });
(void)({ double t87992 = (num(y_43396) - 4.5); Value t87993 = ({ const Value t87991[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t87991, uint32_t(2)); }); f4(x_43393, Value(std::ceil(num(v_43398))), l_43395, Value(t87992), t87993, (equal(c2_43399, get(G.C_30, NM(857), SITE(57113))) ? get(G.C_30, NM(37), SITE(57112)) : c2_43399), TX(12)); });
(void)({ const Value t87994 = TX(5098); set(x_43393, NM(25), t87994, SITE(57114)); t87994; });
(void)({ const Value t87995 = x_43393; ({ const Value t87996[] = {l_43395, y_43396, w_43397, Value(2.0)}; invoke(t87995, NM(44), SITE(57115), t87996, uint32_t(4)); }); });
(void)({ const Value t87997 = c2_43399; set(x_43393, NM(25), t87997, SITE(57116)); t87997; });
(void)({ const Value t87998 = x_43393; ({ const Value t87999[] = {l_43395, y_43396, Value((num(w_43397) * num(({ const Value t88000[] = {Value((num(v_43398) / 100.0))}; call(G.clamp_34, undefined, t88000, uint32_t(1)); })))), Value(2.0)}; invoke(t87998, NM(44), SITE(57117), t87999, uint32_t(4)); }); });
(void)({ const Value t88001 = get(G.C_30, NM(37), SITE(57118)); set(x_43393, NM(25), t88001, SITE(57119)); t88001; });
(void)({ const Value t88002 = x_43393; ({ const Value t88003[] = {Value((num(add(l_43395, Value((num(w_43397) * num(({ const Value t88004[] = {Value((num(v_43398) / 100.0))}; call(G.clamp_34, undefined, t88004, uint32_t(1)); })))))) - 1.0)), Value((num(y_43396) - 1.5)), Value(2.0), Value(5.0)}; invoke(t88002, NM(44), SITE(57120), t88003, uint32_t(4)); }); });
return undefined;
}
// function 739
Value w6208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_43427 = num(c.fn->held_()[0]); const Value t_43420 = c.fn->held_()[1]; const Value cw_43426 = c.fn->held_()[2]; const Value x_43421 = c.fn->held_()[3]; const Value row7_43425 = c.fn->held_()[4]; const Value h4_43423 = c.fn->held_()[5]; const double L3_43424 = num(c.fn->held_()[6]); const Value w_43422 = c.fn->held_()[7]; const double y02_43428 = num(c.fn->held_()[8]);  const Value t88113 = listOf(c[0]); Value k_43451 = element(t88113, 0.0); Value unit3_43452 = element(t88113, 2.0); Value dec_43453 = element(t88113, 3.0); Value top2_43454 = element(t88113, 4.0); Value warn_43455 = element(t88113, 5.0); Value alarm_43456 = element(t88113, 6.0); Value t88114 = element(t88113, 7.0); if (t88114.undef()) t88114 = Value(0.0); Value low9_43457 = t88114; Value t88115 = element(t88113, 8.0); if (t88115.undef()) t88115 = Value(1.0); Value mul_43458 = t88115; Value t88116 = element(t88113, 9.0); if (t88116.undef()) t88116 = Value(0.0); Value plus2_43459 = t88116; Value i_43460 = c[1]; 
const Value t88117 = listOf(f6202(i_43460, row7_43425, cw_43426, h4_43423, ch2_43427, L3_43424, w_43422, y02_43428)); Value px3_43461 = element(t88117, 0.0); Value py2_43462 = element(t88117, 1.0); double y_43463 = (num(add(py2_43462, Value(ch2_43427))) - 9.0); Value v_43464 = add(Value((num(({ const Value t88118 = element(t_43420, k_43451); !t88118.none() ? t88118 : Value(0.0); })) * num(mul_43458))), plus2_43459); double p_43466 = f6209(v_43464, low9_43457, top2_43454, cw_43426); double z_43467 = f6209((less(low9_43457, Value(0.0), 0) ? Value(0.0) : low9_43457), low9_43457, top2_43454, cw_43426); Value c2_43468 = ({ const Value t88119[] = {k_43451, v_43464, warn_43455, alarm_43456}; call(G.worry_79, undefined, t88119, uint32_t(4)); });
(void)({ const Value t88121 = ({ const Value t88120[] = {c2_43468}; call(G.still_75, undefined, t88120, uint32_t(1)); }); set(x_43421, NM(45), t88121, SITE(57220)); t88121; });
(void)({ const Value t88122 = c2_43468; set(x_43421, NM(25), t88122, SITE(57221)); t88122; });
(void)({ const Value t88123 = x_43421; ({ const Value t88124[] = {add(px3_43461, Value(Jmin(p_43466, z_43467))), Value(y_43463), Value(std::fabs((p_43466 - z_43467))), Value(2.0)}; invoke(t88123, NM(44), SITE(57222), t88124, uint32_t(4)); }); });
(void)({ const Value t88125 = get(G.C_30, NM(37), SITE(57223)); set(x_43421, NM(25), t88125, SITE(57224)); t88125; });
(void)({ const Value t88126 = x_43421; ({ const Value t88127[] = {Value((num(add(px3_43461, Value(p_43466))) - 1.0)), Value((y_43463 - 2.0)), Value(2.0), Value(6.0)}; invoke(t88126, NM(44), SITE(57225), t88127, uint32_t(4)); }); });
(void)({ Value t88132 = ({ const Value t88128[] = {({ const Value t88129 = get(self, NM(760), SITE(57226)); ({ const Value t88130[] = {k_43451, v_43464, Value((num(top2_43454) - num(low9_43457))), dec_43453}; invoke(t88129, NM(53), SITE(57227), t88130, uint32_t(4)); }); }), dec_43453}; call(G.fix_32, undefined, t88128, uint32_t(2)); }); Value t88133 = add(px3_43461, Value(1.2)); Value t88134 = ({ const Value t88131[] = {element(get(self, NM(2471), SITE(57228)), i_43460), Value(600.0)}; call(G.F_31, undefined, t88131, uint32_t(2)); }); f4(x_43421, t88132, t88133, Value((y_43463 - 5.0)), t88134, (equal(c2_43468, get(G.C_30, NM(857), SITE(57230))) ? get(G.C_30, NM(37), SITE(57229)) : c2_43468), TX(12)); });
return undefined;
}
// setCar 837
Value w6218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43531 = c[0]; 
(void)({ const Value t88271 = car3_43531; set(self, NM(930), t88271, SITE(57350)); t88271; });
(void)({ const Value t88279 = listed({listed({TX(5103), TX(5106), Value((num(get(car3_43531, NM(1844), SITE(57351))) * 1.1)), get(G.C_30, NM(857), SITE(57352)), Value(0.0), Value(1.0), TX(5084)}), listed({TX(5104), TX(5107), get(car3_43531, NM(2310), SITE(57353)), get(G.C_30, NM(899), SITE(57354)), Value(0.0), get(G.U_21, NM(135), SITE(57355)), get(G.U_21, NM(115), SITE(57356))}), listed({TX(5105), TX(4952), Value(1.0), get(G.C_30, NM(1865), SITE(57357)), Value(0.0), Value(100.0), TX(4815)}), listed({TX(4892), TX(5108), Value(1.0), get(G.C_30, NM(535), SITE(57358)), Value(0.0), Value(100.0), TX(4815)}), (equal(get(car3_43531, NM(2020), SITE(57374)), TX(3028)) ? (truthy(get(car3_43531, NM(1441), SITE(57365))) ? listed({TX(5042), TX(2671), get(car3_43531, NM(2307), SITE(57359)), get(G.C_30, NM(1913), SITE(57360)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57361)), NM(2434), SITE(57362)), 0.0), ({ const Value t88272 = G.U_21; ({ const Value t88273[] = {TX(2672)}; invoke(t88272, NM(64), SITE(57363), t88273, uint32_t(1)); }); })}) : listed({TX(1356), TX(5109), Value(1.6), get(G.C_30, NM(1913), SITE(57364)), Value((-1.6)), Value(1.0), TX(1356)})) : listed({TX(4902), TX(5058), Value((num(get(car3_43531, NM(1913), SITE(57366))) * 1.8)), get(G.C_30, NM(1913), SITE(57367)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57368)), NM(1913), SITE(57369)), 0.0), ({ const Value t88274 = G.U_21; ({ const Value t88275[] = {TX(4902)}; invoke(t88274, NM(64), SITE(57370), t88275, uint32_t(1)); }); }), ({ const Value t88276 = element(get(get(G.U_21, NM(554), SITE(57371)), NM(1913), SITE(57372)), 2.0); truthy(t88276) ? t88276 : Value(0.0); }), ({ const Value t88277 = G.U_21; ({ const Value t88278[] = {TX(4902), Value(2.0)}; invoke(t88277, NM(2438), SITE(57373), t88278, uint32_t(2)); }); })}))}); set(self, NM(401), t88279, SITE(57375)); t88279; });
(void)({ const Value t88280 = self; invoke(t88280, NM(178), SITE(57376), nullptr, uint32_t(0)); });
(void)({ const bool t88281 = true; set(get(self, NM(77), SITE(57377)), NM(2362), Value(t88281), SITE(57378)); t88281; });
return undefined;
}
// a2 2043
Value f6333(double v_44234, Value clk2_43684) { 
return ({ const Value t90017[] = {Value(((-125.0) + ((250.0 * (v_44234 + 1.0)) / 3.0)))}; call(clk2_43684, undefined, t90017, uint32_t(1)); });
}
// function 2587
Value w6379(const Call& c) { (void)c;     Value q2_44577 = c[0]; 
return listed({element(q2_44577, 0.0), element(q2_44577, 1.0), add(element(q2_44577, 5.0), Value(2.0))});
}
// max 2703
Value w6389(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 4024
Value w6467(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45171 = c.fn->held_()[1]; const Value py2_45172 = c.fn->held_()[2]; const Value h4_45173 = c.fn->held_()[3]; const Value on13_45174 = c.fn->held_()[4]; const Value o_45176 = c.fn->held_()[5];   
return ({ const Value t92100 = self; ({ const Value t92101[] = {s2_45170->v, px3_45171, py2_45172, h4_45173, on13_45174, null, o_45176}; invoke(t92100, NM(1068), SITE(59700), t92101, uint32_t(7)); }); });
}
// disc 4091
Value w6472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45221 = c[0]; Value py2_45222 = c[1]; Value r_45223 = c[2]; Value c2_45224 = c[3]; 
if (truthy(({ const Value t92147 = self; ({ const Value t92148[] = {px3_45221, py2_45222}; invoke(t92147, NM(928), SITE(59726), t92148, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45225 = get(self, NM(7), SITE(59727));
(void)({ const Value t92149 = c2_45224; set(x_45225, NM(25), t92149, SITE(59728)); t92149; });
(void)({ const Value t92150 = x_45225; invoke(t92150, NM(159), SITE(59729), nullptr, uint32_t(0)); });
(void)({ const Value t92151 = x_45225; ({ const Value t92152[] = {px3_45221, py2_45222, r_45223, Value(0.0), Value(G.TAU2_95)}; invoke(t92151, NM(175), SITE(59730), t92152, uint32_t(5)); }); });
(void)({ const Value t92153 = x_45225; invoke(t92153, NM(161), SITE(59731), nullptr, uint32_t(0)); });
return undefined;
}
// live 4838
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value p_45681 = c[0]; Value S37_45682 = c[1]; Value D9_45683 = c[2]; Value v_45684 = c[3]; 
(void)({ const Value t93228 = p_45681; ({ const Value t93229[] = {get(v_45684, NM(35), SITE(60442)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t93230 = v_45684; ({ const Value t93231[] = {TX(5902), TX(5903)}; invoke(t93230, NM(239), SITE(60443), t93231, uint32_t(2)); }); }), TX(5904), made(SHAPE(1115), {Value(18.0)})}; invoke(t93228, NM(2515), SITE(60444), t93229, uint32_t(7)); }); });
(void)({ const Value t93232 = p_45681; ({ const Value t93233[] = {get(v_45684, NM(899), SITE(60445)), Value((-31.0)), Value(60.5), Value(14.5), TX(5902), TX(5904), made(SHAPE(1116), {Value(3.0), Value(33.0)})}; invoke(t93232, NM(2515), SITE(60446), t93233, uint32_t(7)); }); });
(void)({ const Value t93234 = p_45681; ({ const Value t93235[] = {get(v_45684, NM(2516), SITE(60447)), Value((-31.0)), Value(72.8), Value(6.4), TX(5905), made(SHAPE(1117), {Value(1.0), Value(33.0)})}; invoke(t93234, NM(37), SITE(60448), t93235, uint32_t(6)); }); });
(void)({ const Value t93236 = p_45681; ({ const Value t93237[] = {Value((-44.0)), Value(0.0), ({ const Value t93238 = p_45681; ({ const Value t93239[] = {S37_45682, get(v_45684, NM(0), SITE(60449))}; invoke(t93238, NM(1385), SITE(60450), t93239, uint32_t(2)); }); }), TX(5178), Value(86.0), Value(5.6), TX(5906), Value(0.0)}; invoke(t93236, NM(552), SITE(60451), t93237, uint32_t(8)); }); });
(void)({ const Value t93240 = p_45681; ({ const Value t93241[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5160)}; invoke(t93240, NM(231), SITE(60452), t93241, uint32_t(4)); }); });
(void)({ const Value t93242 = p_45681; ({ const Value t93243[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5907)}; invoke(t93242, NM(47), SITE(60453), t93243, uint32_t(5)); }); });
(void)({ const Value t93244 = p_45681; ({ const Value t93245[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93246[] = {get(v_45684, NM(122), SITE(60454)), D9_45683}; call(G.press_118, undefined, t93246, uint32_t(2)); }), TX(5906)}; invoke(t93244, NM(2513), SITE(60455), t93245, uint32_t(7)); }); });
(void)({ const Value t93247 = p_45681; ({ const Value t93248[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93249[] = {get(v_45684, NM(122), SITE(60456))}; call(G.water_116, undefined, t93249, uint32_t(1)); }), TX(5906)}; invoke(t93247, NM(2513), SITE(60457), t93248, uint32_t(7)); }); });
(void)({ const Value t93250 = p_45681; ({ const Value t93251[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93252[] = {get(v_45684, NM(122), SITE(60458))}; call(G.oilP_114, undefined, t93252, uint32_t(1)); }), TX(5906)}; invoke(t93250, NM(2513), SITE(60459), t93251, uint32_t(7)); }); });
return undefined;
}
// col 6255
Value f6699(double x_46318, Value l_46319, Value p_46309, Value g_46314, Value G16_46313) { 
return ({ const Value t95352 = l_46319; ({ const Value t95353[] = {Value(function(w6700, "", 2, {p_46309, Value(x_46318), g_46314, G16_46313}, 2))}; invoke(t95352, NM(21), SITE(61812), t95353, uint32_t(1)); }); });
}
// function 6637
Value w6732(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_46458 = c.fn->held_()[0]; const Value x_46439 = c.fn->held_()[1]; const Value lit6_46472 = c.fn->held_()[2];  Value k_46500 = c[0]; Value i_46501 = c[1]; 
(void)({ const double t95884 = (0.62 * num(({ const Value t95883[] = {Value(((1.0 - num(last4_46458)) * 1.6))}; call(G.clamp2_96, undefined, t95883, uint32_t(1)); }))); set(x_46439, NM(45), Value(t95884), SITE(62322)); t95884; });
for (Walk t95885(({ const Value t95886 = element(lit6_46472, i_46501); truthy(t95886) ? t95886 : Value(array()); })); t95885.next();) { Value f3_46502 = t95885.now();
(void)call(f3_46502, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// v 6920
Value w6768(const Call& c) { Globals& G = *now_; (void)c;     Value t_46658 = c[0]; 
return Value(({ double t96202 = std::fabs(num(({ const Value t96201 = get(t_46658, NM(1829), SITE(62643)); truthy(t96201) ? t96201 : Value(0.0); }))); (t96202 * num(get(G.U_21, NM(135), SITE(62644)))); }));
}
// wake2 15194
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value K_50069 = c[0]; Value P14_50070 = c[1]; Value a2_50071 = c[2]; Value len2_50072 = c[3]; Value t104441 = c[4]; if (t104441.undef()) t104441 = Value(0.9); Value w_50073 = t104441; 
(void)({ const Value t104442 = P14_50070; ({ const Value t104443[] = {listed({listed({listed({a2_50071, Value(0.1)}), listed({Value((num(a2_50071) - num(len2_50072))), Value((-0.2))})}), listed({listed({Value((num(a2_50071) - (num(len2_50072) * 0.1))), Value((-0.35))}), listed({Value((num(a2_50071) - (num(len2_50072) * 0.8))), Value((-0.6))})})}), ({ const Value t104444 = K_50069; ({ const Value t104445[] = {({ const Value t104446 = K_50069; ({ const Value t104447[] = {get(get(K_50069, NM(171), SITE(68991)), NM(48), SITE(68992)), G.WHITE2_391, Value((0.5 * num(get(get(K_50069, NM(171), SITE(68993)), NM(263), SITE(68994)))))}; invoke(t104446, NM(234), SITE(68995), t104447, uint32_t(3)); }); }), Value(0.4)}; invoke(t104444, NM(233), SITE(68996), t104445, uint32_t(2)); }); }), w_50073}; invoke(t104442, NM(246), SITE(68997), t104443, uint32_t(3)); }); });
return undefined;
}
// top2 15831
double f7438(Value a2_50448) { 
return (52.0 + (10.0 * std::cos((num(a2_50448) / 120.0))));
}
// function 15855
Value w7441(const Call& c) { (void)c;   const double W8_50465 = num(c.fn->held_()[0]);  Value __50467 = c[0]; Value q2_50468 = c[1]; 
return listed({listed({Value(((-W8_50465) + ((num(q2_50468) * W8_50465) / 11.0))), Value(0.0)}), listed({Value(((-W8_50465) + ((num(q2_50468) * W8_50465) / 11.0))), Value(1.5)})});
}
// sailboats 15967
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value K_50528 = c[0]; Value i_50529 = c[1]; Value T4_50530 = c[2]; 
Value R3_50531 = ({ const Value t105820[] = {K_50528}; call(G.river2_569, undefined, t105820, uint32_t(1)); });
if ((!truthy(R3_50531) || less(get(get(K_50528, NM(171), SITE(69808)), NM(203), SITE(69809)), Value(0.97), 1))) {
return undefined;
}
double n3_50532 = (3.0 + double(i32((num(({ const Value t105821 = T4_50530; ({ const Value t105822[] = {Value(1.0)}; invoke(t105821, NM(126), SITE(69810), t105822, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_50533 = (1.0 - num(({ const Value t105823[] = {get(get(K_50528, NM(171), SITE(69811)), NM(203), SITE(69812)), Value(0.45), Value(0.95)}; call(G.ease_223, undefined, t105823, uint32_t(3)); })));
{ double e_50534 = 0.0;
for (; (e_50534 < n3_50532); (e_50534 = (e_50534 + 1.0))) {
{
Value z_50535 = ({ Value t105828 = get(i_50529, NM(108), SITE(69813)); add(t105828, Value(({ double t105827 = (22.0 * (num(({ const Value t105825 = T4_50530; ({ const Value t105826[] = {Value(2.0), Value(e_50534)}; invoke(t105825, NM(126), SITE(69814), t105826, uint32_t(2)); }); })) - 0.3)); (t105827 * Jmod(e_50534, 3.0)); }))); }); Value g_50536 = ({ const Value t105829[] = {K_50528, Value((60.0 + (40.0 * num(({ const Value t105830 = T4_50530; ({ const Value t105831[] = {Value(3.0), Value(e_50534)}; invoke(t105830, NM(126), SITE(69815), t105831, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t105832 = T4_50530; ({ const Value t105833[] = {Value(4.0), Value(e_50534)}; invoke(t105832, NM(126), SITE(69816), t105833, uint32_t(2)); }); })), Value((num(({ const Value t105834 = T4_50530; ({ const Value t105835[] = {Value(5.0), Value(e_50534)}; invoke(t105834, NM(126), SITE(69817), t105835, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_399, undefined, t105829, uint32_t(4)); }); Value X_50537 = ({ Value t105837 = ({ Value t105836 = get(i_50529, NM(77), SITE(69818)); add(t105836, Value(((e_50534 - (n3_50532 / 2.0)) * 26.0))); }); add(t105837, get(g_50536, NM(7), SITE(69819))); });
if (({ Value t105840 = ({ const Value t105838 = get(K_50528, NM(78), SITE(69820)); ({ const Value t105839[] = {X_50537, z_50535}; invoke(t105838, NM(53), SITE(69821), t105839, uint32_t(2)); }); }); less(t105840, Value((num(get(R3_50531, NM(422), SITE(69822))) - 0.4)), 1); })) {
continue;
}
double m3_50538 = ({ Value t105841 = get(K_50528, NM(181), SITE(69823)); (num(t105841) / num(add(z_50535, get(K_50528, NM(285), SITE(69824))))); }); Value P14_50539 = ({ Value t105847 = ({ Obj* t105842 = object(4); copyInto(t105842, T4_50530); t105842->put(NM(83), ({ const Value t105843 = K_50528; ({ const Value t105844[] = {X_50537, z_50535}; invoke(t105843, NM(296), SITE(69825), t105844, uint32_t(2)); }); })); t105842->put(NM(8), ({ const Value t105845 = K_50528; ({ const Value t105846[] = {get(R3_50531, NM(422), SITE(69826)), z_50535}; invoke(t105845, NM(297), SITE(69827), t105846, uint32_t(2)); }); })); t105842->put(NM(235), Value(m3_50538)); Value{t105842}; }); f126(K_50528, t105847, made(SHAPE(183), {get(g_50536, NM(114), SITE(69828))})); }); double h4_50540 = (8.0 + (3.0 * num(({ const Value t105848 = T4_50530; ({ const Value t105849[] = {Value(6.0), Value(e_50534)}; invoke(t105848, NM(126), SITE(69829), t105849, uint32_t(2)); }); })))); Value q2_50541 = (less(({ const Value t105851 = T4_50530; ({ const Value t105852[] = {Value(7.0), Value(e_50534)}; invoke(t105851, NM(126), SITE(69830), t105852, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t105850 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t105850, double(i32(e_50534) & i32(1.0))); })); double lean5_50542 = ((0.06 * Jmin(12.0, num(({ const Value t105853 = get(get(K_50528, NM(120), SITE(69831)), NM(319), SITE(69832)); truthy(t105853) ? t105853 : Value(3.0); })))) * 0.5);
(void)({ const Value t105854 = get(K_50528, NM(128), SITE(69833)); invoke(t105854, NM(31), SITE(69834), nullptr, uint32_t(0)); });
(void)({ const Value t105855 = get(K_50528, NM(128), SITE(69835)); const Value t105857 = get(t105855, NM(45), SITE(69836)); const double t105858 = (num(t105857) * (0.25 + (0.75 * calm2_50533))); set(t105855, NM(45), Value(t105858), SITE(69837)); t105858; });
(void)({ const Value t105859 = P14_50539; ({ const Value t105860[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105859, NM(245), SITE(69838), t105860, uint32_t(2)); }); });
(void)({ const Value t105861 = P14_50539; ({ const Value t105862[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_50542 * 3.0))), Value(h4_50540)})})}), get(P14_50539, NM(239), SITE(69839)), Value(Jmax(0.8, (0.12 * m3_50538)))}; invoke(t105861, NM(246), SITE(69840), t105862, uint32_t(3)); }); });
(void)({ const Value t105863 = P14_50539; ({ const Value t105864[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_50542 * 3.0))), Value((h4_50540 - 0.2))}), listed({Value((-1.6)), Value((h4_50540 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_50541}; invoke(t105863, NM(245), SITE(69841), t105864, uint32_t(2)); }); });
(void)({ const Value t105865 = P14_50539; ({ const Value t105866[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_50542 * 2.6))), Value((h4_50540 * 0.82))}), listed({Value(2.2), Value((h4_50540 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_50541}; invoke(t105865, NM(245), SITE(69842), t105866, uint32_t(2)); }); });
(void)({ const Value t105867 = get(K_50528, NM(128), SITE(69843)); invoke(t105867, NM(38), SITE(69844), nullptr, uint32_t(0)); });
(void)({ const Value t105868[] = {K_50528, P14_50539, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_403, undefined, t105868, uint32_t(5)); });
}
} }
return undefined;
}
// kirk 16259
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50684 = c[0]; Value k_50685 = c[1]; Value wall4_50686 = c[2]; Value roof4_50687 = c[3]; 
double h4_50688 = (13.0 + (Jmod(num(k_50685), 5.0) * 1.4)); double w_50689 = 5.6; double t_50690 = Jmod(num(k_50685), 4.0);
(void)({ const Value t106348 = P14_50684; ({ const Value t106349[] = {Value((w_50689 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_50686, roof4_50687, Value(1.6)}; invoke(t106348, NM(151), SITE(70140), t106349, uint32_t(8)); }); });
(void)({ const Value t106350 = P14_50684; ({ const Value t106351[] = {Value((w_50689 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_50685, made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106350, NM(254), SITE(70141), t106351, uint32_t(10)); }); });
(void)({ const Value t106352 = P14_50684; ({ const Value t106353[] = {Value(0.0), Value((-1.0)), Value(w_50689), Value((h4_50688 + 1.0)), wall4_50686}; invoke(t106352, NM(82), SITE(70142), t106353, uint32_t(5)); }); });
(void)({ const Value t106354 = P14_50684; ({ const Value t106355[] = {Value(1.9), Value((h4_50688 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_50685, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t106354, NM(254), SITE(70143), t106355, uint32_t(10)); }); });
(void)({ const Value t106356 = P14_50684; ({ const Value t106357[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t106356, NM(82), SITE(70144), t106357, uint32_t(6)); }); });
if ((t_50690 == 0.0)) {
(void)({ const Value t106358 = P14_50684; ({ const Value t106359[] = {listed({listed({Value((-0.4)), Value((h4_50688 - 0.2))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 14.0))}), listed({Value((w_50689 + 0.4)), Value((h4_50688 - 0.2))})}), ({ const Value t106360 = P14_50684; ({ const Value t106361[] = {G.SLATE_395}; invoke(t106360, NM(249), SITE(70145), t106361, uint32_t(1)); }); })}; invoke(t106358, NM(245), SITE(70146), t106359, uint32_t(2)); }); });
} else {
if ((t_50690 == 1.0)) {
(void)({ const Value t106362 = P14_50684; ({ const Value t106363[] = {listed({listed({Value((-0.4)), Value((h4_50688 - 0.2))}), listed({Value(0.5), Value((h4_50688 + 2.0))}), listed({Value((-0.1)), Value((h4_50688 + 4.0))}), listed({Value(1.6), Value((h4_50688 + 6.4))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 10.0))}), listed({Value((w_50689 - 1.6)), Value((h4_50688 + 6.4))}), listed({Value((w_50689 + 0.1)), Value((h4_50688 + 4.0))}), listed({Value((w_50689 - 0.5)), Value((h4_50688 + 2.0))}), listed({Value((w_50689 + 0.4)), Value((h4_50688 - 0.2))})}), ({ const Value t106364 = P14_50684; ({ const Value t106365[] = {G.COPPER2_575}; invoke(t106364, NM(249), SITE(70147), t106365, uint32_t(1)); }); })}; invoke(t106362, NM(245), SITE(70148), t106363, uint32_t(2)); }); });
} else {
if ((t_50690 == 2.0)) {
{
(void)({ const Value t106366 = P14_50684; ({ const Value t106367[] = {listed({listed({Value(0.0), Value((h4_50688 - 0.1))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 5.0))}), listed({Value(w_50689), Value((h4_50688 - 0.1))})}), wall4_50686}; invoke(t106366, NM(245), SITE(70149), t106367, uint32_t(2)); }); });
(void)({ const Value t106368 = P14_50684; ({ const Value t106369[] = {listed({listed({Value((-0.5)), Value((h4_50688 - 0.6))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 5.6))}), listed({Value((w_50689 + 0.5)), Value((h4_50688 - 0.6))}), listed({Value((w_50689 + 0.5)), Value(h4_50688)}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 6.4))}), listed({Value((-0.5)), Value(h4_50688)})}), ({ const Value t106370 = P14_50684; ({ const Value t106371[] = {roof4_50687}; invoke(t106370, NM(249), SITE(70150), t106371, uint32_t(1)); }); })}; invoke(t106368, NM(245), SITE(70151), t106369, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106372 = P14_50684; ({ const Value t106373[] = {listed({listed({Value((-0.5)), Value((h4_50688 - 0.2))}), listed({Value(1.2), Value((h4_50688 + 4.0))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 12.0))}), listed({Value((w_50689 - 1.2)), Value((h4_50688 + 4.0))}), listed({Value((w_50689 + 0.5)), Value((h4_50688 - 0.2))})}), ({ const Value t106374 = P14_50684; ({ const Value t106375[] = {roof4_50687}; invoke(t106374, NM(249), SITE(70152), t106375, uint32_t(1)); }); })}; invoke(t106372, NM(245), SITE(70153), t106373, uint32_t(2)); }); });
}
}
}
Value top2_50691 = add(Value(h4_50688), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_50690));
(void)({ const Value t106376 = P14_50684; ({ const Value t106377[] = {listed({listed({listed({Value((w_50689 / 2.0)), top2_50691}), listed({Value((w_50689 / 2.0)), add(top2_50691, Value(1.8))})}), listed({listed({Value(((w_50689 / 2.0) - 0.5)), add(top2_50691, Value(1.2))}), listed({Value(((w_50689 / 2.0) + 0.5)), add(top2_50691, Value(1.2))})})}), get(P14_50684, NM(239), SITE(70154)), Value(0.9)}; invoke(t106376, NM(246), SITE(70155), t106377, uint32_t(3)); }); });
if (less(get(P14_50684, NM(235), SITE(70156)), Value(0.9), 1)) {
{
(void)({ const Value t106378 = P14_50684; ({ const Value t106379[] = {Value((w_50689 / 2.0)), Value((h4_50688 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t106378, NM(231), SITE(70157), t106379, uint32_t(4)); }); });
}
}
(void)({ const Value t106380 = P14_50684; ({ const Value t106381[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50688)}), listed({Value(w_50689), Value(h4_50688)}), listed({Value(w_50689), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t106380, NM(252), SITE(70158), t106381, uint32_t(3)); }); });
return undefined;
}
// storknest 18120
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_51508 = c[0]; Value q2_51509 = c[1]; Value T4_51510 = c[2]; 
Value P14_51511 = f126(K_51508, T4_51510, undefined); Value doy_51512 = ({ const Value t108233[] = {K_51508}; call(G.doyOf_400, undefined, t108233, uint32_t(1)); }); bool here3_51513 = (less(doy_51512, Value(84.0), 1) && less(doy_51512, Value(238.0), 0));
(void)({ const Value t108234 = P14_51511; ({ const Value t108235[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_51510, NM(235), SITE(71293))))))}; invoke(t108234, NM(246), SITE(71294), t108235, uint32_t(3)); }); });
(void)({ const Value t108236 = P14_51511; ({ const Value t108237[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t108236, NM(245), SITE(71295), t108237, uint32_t(2)); }); });
(void)({ const Value t108238 = P14_51511; ({ const Value t108239[] = {({ const Value t108240 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t108241[] = {Value(function(w7625, "", 1, {}, 2))}; invoke(t108240, NM(16), SITE(71296), t108241, uint32_t(1)); }); }), get(P14_51511, NM(239), SITE(71297)), Value(0.7)}; invoke(t108238, NM(246), SITE(71298), t108239, uint32_t(3)); }); });
if (!here3_51513) {
return undefined;
}
for (Walk t108242(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t108242.next();) { const Value t108243 = listOf(t108242.now()); Value a2_51515 = element(t108243, 0.0); Value d_51516 = element(t108243, 1.0);
{
(void)({ const Value t108244 = P14_51511; ({ const Value t108245[] = {listed({listed({listed({a2_51515, Value(9.4)}), listed({a2_51515, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t108244, NM(246), SITE(71299), t108245, uint32_t(3)); }); });
(void)({ const Value t108246 = P14_51511; ({ const Value t108247[] = {a2_51515, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t108246, NM(248), SITE(71300), t108247, uint32_t(5)); }); });
(void)({ const Value t108248 = P14_51511; ({ const Value t108249[] = {listed({listed({Value((num(a2_51515) - (0.42 * num(d_51516)))), Value(10.2)}), listed({Value((num(a2_51515) - (0.72 * num(d_51516)))), Value(10.0)}), listed({Value((num(a2_51515) - (0.2 * num(d_51516)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t108248, NM(245), SITE(71301), t108249, uint32_t(3)); }); });
(void)({ const Value t108250 = P14_51511; ({ const Value t108251[] = {listed({listed({listed({add(a2_51515, Value((0.3 * num(d_51516)))), Value(10.3)}), listed({add(a2_51515, Value((0.36 * num(d_51516)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t108250, NM(246), SITE(71302), t108251, uint32_t(3)); }); });
(void)({ const Value t108252 = P14_51511; ({ const Value t108253[] = {listed({listed({listed({add(a2_51515, Value((0.38 * num(d_51516)))), Value(10.78)}), listed({add(a2_51515, Value((0.85 * num(d_51516)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t108252, NM(246), SITE(71303), t108253, uint32_t(3)); }); });
}
}
return undefined;
}
// juniper 18592
Value w7665(const Call& c) { (void)c;     Value set7_51776 = c[0]; Value h4_51777 = c[1]; 
return ({ const Value t109043[] = {Value(5.0), Value(function(w7666, "", 1, {h4_51777}, 2))}; call(set7_51776, undefined, t109043, uint32_t(2)); });
}
// function 18965
Value w7683(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_51825 = c[0]; Value y_51826 = c[1]; 
return add(x_51825, Value(({ double t109096 = (num(y_51826) - num(x_51825)); (t109096 * num(f7682(a2_51820, b_51821, c2_51822, n3_51823))); })));
}
// claim 22530
Value w7905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52788 = c[0]; Value t_52789 = c[1]; Value me_52790 = c[2]; Value W8_52791 = c[3]; 
Value l_52792 = ({ const Value t111441 = self; ({ const Value t111442[] = {o_52788, t_52789, me_52790, W8_52791}; invoke(t111441, NM(74), SITE(74150), t111442, uint32_t(4)); }); }); Value E2_52793 = ({ const Value t111443 = self; ({ const Value t111444[] = {o_52788, W8_52791}; invoke(t111443, NM(1305), SITE(74151), t111444, uint32_t(2)); }); }); Value wrong_52794 = ({ const Value t111445 = l_52792; ({ const Value t111446[] = {Value(function(w7906, "", 1, {o_52788, E2_52793, self}, 2))}; invoke(t111445, NM(52), SITE(74152), t111446, uint32_t(1)); }); });
for (Walk t111447(wrong_52794); t111447.next();) { Value e_52796 = t111447.now();
{
Value rest5_52797 = ({ const Value t111448 = l_52792; ({ const Value t111449[] = {Value(function(w7907, "", 1, {e_52796}, 2))}; invoke(t111448, NM(52), SITE(74153), t111449, uint32_t(1)); }); }); Value r_52798 = ({ const Value t111450 = self; ({ const Value t111451[] = {o_52788, t_52789, me_52790, W8_52791, rest5_52797}; invoke(t111450, NM(355), SITE(74154), t111451, uint32_t(5)); }); });
if (truthy(({ const Value t111453 = ({ const bool t111452 = !truthy(r_52798); t111452 ? Value(t111452) : get(r_52798, NM(2760), SITE(74155)); }); truthy(t111453) ? t111453 : Value(less(get(r_52798, NM(856), SITE(74156)), Value(0.0), 1)); }))) {
continue;
}
Value q2_52799 = get(e_52796, NM(554), SITE(74157)); Value h4_52800 = ({ const Value t111454[] = {o_52788}; call(G.halfOf_798, undefined, t111454, uint32_t(1)); }); Value L3_52801 = ({ const Value t111455 = self; ({ const Value t111456[] = {q2_52799, W8_52791, o_52788}; invoke(t111455, NM(979), SITE(74158), t111456, uint32_t(3)); }); }); Value u_52802 = ({ Value t111458; t111458 = ({ const Value t111459 = self; const Value t111460 = get(t111459, NM(2440), SITE(74159)); if (t111460.none()) goto L111457; ({ const Value t111461[] = {q2_52799}; call(t111460, t111459, t111461, uint32_t(1)); }); }); L111457: t111458; });
if (truthy(u_52802)) {
(void)({ const Value t111462 = L3_52801; ({ const Value t111463[] = {u_52802}; invoke(t111462, NM(2), SITE(74160), t111463, uint32_t(1)); }); });
}
Value m3_52803 = Value(function(w7908, "m3", 1, {r_52798, o_52788, h4_52800, self}, 2)); Value way3_52805 = ({ const Value t111464 = self; ({ const Value t111465[] = {q2_52799, Value(function(w7910, "", 0, {q2_52799, e_52796, m3_52803, W8_52791, h4_52800, L3_52801, o_52788, self}, 2))}; invoke(t111464, NM(388), SITE(74161), t111465, uint32_t(2)); }); });
if (truthy(({ const Value t111466 = way3_52805; !truthy(t111466) ? t111466 : Value(!less(get(way3_52805, NM(856), SITE(74162)), Value(0.0), 1)); }))) {
return ({ Obj* t111467 = object(4); copyInto(t111467, r_52798); t111467->put(NM(317), q2_52799); t111467->put(NM(504), get(way3_52805, NM(108), SITE(74163))); t111467->put(NM(80), way3_52805); Value{t111467}; });
}
}
}
return null;
}
// slimmer 23395
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value o_53209 = c[0]; 
return Value(less(({ const Value t112714[] = {o_53209}; call(G.halfOf_798, undefined, t112714, uint32_t(1)); }), Value(0.5), 0));
}
// function 23467
Value w7983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53228 = c[0]; 
return ({ const bool t112835 = !truthy(element(e_53228, 4.0)); t112835 ? Value(t112835) : ({ const Value t112832 = e_53228; const Value t112833 = element(t112832, Value(4.0)); ({ const Value t112834[] = {get(self, NM(939), SITE(75624))}; call(t112833, t112832, t112834, uint32_t(1)); }); }); });
}
// lead 23785
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53388 = null;
double me_53389 = Jmax(0.0, num(({ const Value t113333 = self; ({ const Value t113334[] = {get(self, NM(924), SITE(76183))}; invoke(t113333, NM(479), SITE(76184), t113334, uint32_t(1)); }); }))); double to_53390 = Jmax(0.0, num(({ const Value t113335 = self; ({ const Value t113336[] = {({ const Value t113337 = get(self, NM(1462), SITE(76185)); !t113337.none() ? t113337 : get(self, NM(924), SITE(76186)); })}; invoke(t113335, NM(479), SITE(76187), t113336, uint32_t(1)); }); })));
for (Walk t113338(get(self, NM(183), SITE(76188))); t113338.next();) { Value o_53391 = t113338.now();
if (((((less(get(o_53391, NM(114), SITE(76189)), Value(0.0), 1) && !truthy(get(o_53391, NM(523), SITE(76190)))) && ({ Value t113339 = get(o_53391, NM(77), SITE(76191)); less(t113339, get(self, NM(77), SITE(76192)), 1); })) && (({ Value t113340 = get(o_53391, NM(77), SITE(76193)); (num(t113340) - num(get(self, NM(77), SITE(76194)))); }) < 90.0)) && !truthy(({ const Value t113341 = get(get(self, NM(15), SITE(76195)), NM(909), SITE(76196)); !truthy(t113341) ? t113341 : Value(equal(get(o_53391, NM(135), SITE(76197)), TX(1969))); })))) {
{
Value y_53392 = get(o_53391, NM(53), SITE(76198)); double w_53393 = ({ double t113345 = (num(({ const Value t113342 = self; ({ const Value t113343[] = {o_53391}; invoke(t113342, NM(1326), SITE(76199), t113343, uint32_t(1)); }); })) - 0.04); (t113345 + (truthy(({ const Value t113344 = get(get(self, NM(15), SITE(76200)), NM(1644), SITE(76201)); !truthy(t113344) ? t113344 : Value(equal(get(o_53391, NM(135), SITE(76202)), TX(1969))); })) ? 0.25 : 0.0)); }); bool away3_53394 = ((std::fabs((to_53390 - me_53389)) > 0.5) && (std::fabs((num(y_53392) - to_53390)) > w_53393));
if ((away3_53394 || (((std::fabs((num(y_53392) - me_53389)) > w_53393) && (std::fabs((num(y_53392) - to_53390)) > w_53393)) && !(((({ Value t113346 = get(o_53391, NM(504), SITE(76203)); !equal(t113346, ({ 0.0; undefined; })); }) && ({ Value t113347 = get(o_53391, NM(2730), SITE(76204)); equal(t113347, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_53391, NM(504), SITE(76205))) - me_53389)) < w_53393)) && (std::fabs((num(y_53392) - me_53389)) < (w_53393 + 0.35)))))) {
continue;
}
double d_53395 = ({ double t113350 = ({ Value t113348 = get(o_53391, NM(77), SITE(76206)); (num(t113348) - num(get(self, NM(77), SITE(76207)))); }); (t113350 - (num(({ Value t113349 = get(o_53391, NM(58), SITE(76208)); add(t113349, get(self, NM(58), SITE(76209))); })) / 2.0)); });
if (((d_53395 > (-1.0)) && (!truthy(r_53388) || less(Value(d_53395), get(r_53388, NM(217), SITE(76210)), 0)))) {
(void)(r_53388 = made(SHAPE(1355), {Value(d_53395), get(o_53391, NM(167), SITE(76211)), o_53391}));
}
}
}
}
return r_53388;
}
// cap4 29178
Value w8248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_54236 = c.fn->held_()[0];  Value X_54240 = c[0]; Value d_54241 = c[1]; 
return Value((!truthy(({ const Value t115401 = self; ({ const Value t115402[] = {Value(std::floor(({ Value t115403 = add(X_54240, d_54241); (num(t115403) / G.STEP3_973); }))), side7_54236}; invoke(t115401, NM(101), SITE(78023), t115402, uint32_t(2)); }); })) && !equal(({ const Value t115404 = self; ({ const Value t115405[] = {add(X_54240, d_54241), side7_54236}; invoke(t115404, NM(382), SITE(78024), t115405, uint32_t(2)); }); }), TX(56))));
}
// function 29621
Value w8321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54473 = c[0]; 
return Value(!truthy(({ const Value t115908 = ({ const Value t115907 = get(self, NM(873), SITE(78428)); invoke(t115907, NM(270), SITE(78429), nullptr, uint32_t(0)); }); ({ const Value t115909[] = {Value(function(w8322, "", 1, {q2_54473}, 2))}; invoke(t115908, NM(55), SITE(78430), t115909, uint32_t(1)); }); })));
}
// step 30469
Value w8361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_54616 = c[0]; 
(void)({ const Value t116570 = get(st4_54616, NM(939), SITE(78882)); set(self, NM(939), t116570, SITE(78883)); t116570; });
Value f3_54617 = get(st4_54616, NM(441), SITE(78884)); Value i_54618 = ({ Value t116572; t116572 = ({ const Value t116573 = f3_54617; if (t116573.none()) goto L116571; get(t116573, NM(522), SITE(78885)); }); L116571: t116572; }); Value dt_54619 = ({ const Value t116574[] = {Value(({ Value t116576 = get(st4_54616, NM(123), SITE(78886)); (num(t116576) - num(({ const Value t116575 = get(self, NM(123), SITE(78887)); !t116575.none() ? t116575 : get(st4_54616, NM(123), SITE(78888)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t116574, uint32_t(3)); });
(void)({ const Value t116577 = get(st4_54616, NM(123), SITE(78889)); set(self, NM(123), t116577, SITE(78890)); t116577; });
if ((!truthy(i_54618) || (std::fabs(({ Value t116578 = get(st4_54616, NM(77), SITE(78891)); (num(t116578) - num(get(i_54618, NM(77), SITE(78892)))); })) > 420.0))) {
{
(void)({ const double t116579 = 0.0; set(get(self, NM(183), SITE(78893)), NM(54), Value(t116579), SITE(78894)); t116579; });
(void)({ const Value t116580 = null; set(self, NM(110), t116580, SITE(78895)); t116580; });
(void)({ const double t116581 = 0.0; set(self, NM(101), Value(t116581), SITE(78896)); t116581; });
return undefined;
}
}
if (!equal(i_54618, get(self, NM(110), SITE(78897)))) {
{
(void)({ const Value t116582 = i_54618; set(self, NM(110), t116582, SITE(78898)); t116582; });
(void)({ const double t116583 = 0.0; set(get(self, NM(183), SITE(78899)), NM(54), Value(t116583), SITE(78900)); t116583; });
(void)({ const double t116584 = 0.0; set(self, NM(101), Value(t116584), SITE(78901)); t116584; });
(void)({ const double t116585 = 0.0; set(self, NM(494), Value(t116585), SITE(78902)); t116585; });
(void)({ const double t116586 = Jmod(std::floor(num(get(st4_54616, NM(123), SITE(78903)))), 9973.0); set(self, NM(115), Value(t116586), SITE(78904)); t116586; });
(void)({ const Value t116589 = ({ Value t116587 = get(i_54618, NM(56), SITE(78905)); Value t116588 = get(i_54618, NM(77), SITE(78906)); f759(t116587, t116588, get(get(get(self, NM(4), SITE(78907)), NM(78), SITE(78908)), NM(49), SITE(78909))); }); set(self, NM(756), t116589, SITE(78910)); t116589; });
if (equal(get(i_54618, NM(56), SITE(78911)), TX(41))) {
(void)({ const Value t116590 = self; invoke(t116590, NM(2406), SITE(78912), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t116592 = ({ const Value t116591 = get(f3_54617, NM(883), SITE(78913)); !t116591.none() ? t116591 : Value((-1.0)); }); set(self, NM(883), t116592, SITE(78914)); t116592; });
(void)({ const Value t116596 = (less(get(st4_54616, NM(854), SITE(78920)), Value(0.8), 1) ? made(SHAPE(1423), {get(st4_54616, NM(77), SITE(78915)), get(st4_54616, NM(854), SITE(78916)), ({ const Value t116593 = get(st4_54616, NM(58), SITE(78917)); truthy(t116593) ? t116593 : Value(4.5); }), Value(1.9), ({ const Value t116594 = get(st4_54616, NM(167), SITE(78918)); truthy(t116594) ? t116594 : Value(0.0); }), ({ const Value t116595 = get(st4_54616, NM(602), SITE(78919)); truthy(t116595) ? t116595 : Value(0.0); }), Value(true)}) : null); set(self, NM(846), t116596, SITE(78921)); t116596; });
if (truthy(get(self, NM(846), SITE(78922)))) {
(void)({ Value t116605 = get(self, NM(846), SITE(78934)); ({ const Value t116604 = ({ const Value t116597[] = {get(st4_54616, NM(77), SITE(78923)), get(st4_54616, NM(854), SITE(78924)), get(get(self, NM(846), SITE(78925)), NM(58), SITE(78926)), Value(1.9), ({ Value t116603 = get(get(self, NM(846), SITE(78927)), NM(602), SITE(78928)); add(t116603, ({ const Value t116598[] = {Value(({ Value t116599 = get(st4_54616, NM(77), SITE(78929)); (num(t116599) - num(get(i_54618, NM(77), SITE(78930)))); })), Value(({ Value t116602 = get(st4_54616, NM(854), SITE(78931)); (num(t116602) / Jmax(0.05, num(({ const Value t116600[] = {Value(({ Value t116601 = get(st4_54616, NM(77), SITE(78932)); (num(t116601) - num(get(i_54618, NM(77), SITE(78933)))); }))}; call(G.slip_677, undefined, t116600, uint32_t(1)); })))); }))}; call(G.slope_1009, undefined, t116598, uint32_t(2)); })); })}; call(G.box3_1012, undefined, t116597, uint32_t(5)); }); set(t116605, NM(82), t116604, SITE(78935)); t116604; }); });
}
if (truthy(get(st4_54616, NM(120), SITE(78936)))) {
{
(void)({ const Value t116606 = self; const Value t116608 = get(t116606, NM(101), SITE(78937)); const Value t116609 = add(t116608, dt_54619); set(t116606, NM(101), t116609, SITE(78938)); t116609; });
if (!truthy(get(self, NM(494), SITE(78939)))) {
(void)({ const double t116611 = (4.0 + (5.0 * num(({ const Value t116610 = self; invoke(t116610, NM(126), SITE(78940), nullptr, uint32_t(0)); })))); set(self, NM(494), Value(t116611), SITE(78941)); t116611; });
}
Value here3_54621 = lengthOf(({ const Value t116612 = get(self, NM(183), SITE(78942)); ({ const Value t116613[] = {Value(function(w8362, "", 1, {}, 2))}; invoke(t116612, NM(52), SITE(78943), t116613, uint32_t(1)); }); }), SITE(78944));
(void)({ const bool t116616 = (({ Value t116614 = get(self, NM(101), SITE(78945)); less(t116614, get(self, NM(494), SITE(78946)), 1); }) && less(here3_54621, ({ const Value t116615 = get(self, NM(3), SITE(78947)); truthy(t116615) ? t116615 : Value(5.0); }), 0)); set(self, NM(2710), Value(t116616), SITE(78948)); t116616; });
if (truthy(({ const Value t116617 = get(self, NM(2710), SITE(78949)); !truthy(t116617) ? t116617 : Value(!truthy(get(self, NM(2378), SITE(78950)))); }))) {
{
(void)({ const bool t116618 = false; set(self, NM(2710), Value(t116618), SITE(78951)); t116618; });
(void)({ const Value t116623 = ({ Value t116622 = get(self, NM(101), SITE(78952)); add(t116622, Value(({ double t116621 = (11.0 + (26.0 * Jpow(num(({ const Value t116619 = self; invoke(t116619, NM(126), SITE(78953), nullptr, uint32_t(0)); })), 2.0))); (t116621 * num(({ const Value t116620 = get(self, NM(948), SITE(78954)); truthy(t116620) ? t116620 : Value(1.0); }))); }))); }); set(self, NM(494), t116623, SITE(78955)); t116623; });
(void)({ const Value t116624 = self; invoke(t116624, NM(2822), SITE(78956), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_54620 = ({ const Value t116630 = ({ const Value t116629 = ({ Value t116626; t116626 = ({ const Value t116627 = self; const Value t116628 = get(t116627, NM(125), SITE(78957)); if (t116628.none()) goto L116625; call(t116628, t116627, nullptr, uint32_t(0)); }); L116625: t116626; }); truthy(t116629) ? t116629 : Value(array()); }); ({ const Value t116631[] = {Value(function(w8363, "", 1, {}, 2))}; invoke(t116630, NM(16), SITE(78958), t116631, uint32_t(1)); }); });
for (Walk t116632(get(self, NM(183), SITE(78959))); t116632.next();) { Value g_54624 = t116632.now();
(void)({ const Value t116634 = ({ const Value t116633[] = {g_54624, get(i_54618, NM(77), SITE(78960))}; call(G.bodyOf2_1025, undefined, t116633, uint32_t(2)); }); set(g_54624, NM(82), t116634, SITE(78961)); t116634; });
}
{ double q2_54625 = 0.0; double n3_54626 = Jmax(1.0, std::ceil((num(dt_54619) / 0.12)));
for (; (q2_54625 < n3_54626); (q2_54625 = (q2_54625 + 1.0))) {
{ double q3_54627 = (num(lengthOf(get(self, NM(183), SITE(78962)), SITE(78963))) - 1.0);
for (; (q3_54627 >= 0.0); (q3_54627 = (q3_54627 - 1.0))) {
(void)({ const Value t116637 = self; ({ const Value t116638[] = {({ Value t116639 = get(self, NM(183), SITE(78964)); element(t116639, q3_54627); }), i_54618, st4_54616, f3_54617, Value((num(dt_54619) / n3_54626)), Value(q3_54627), walkers4_54620}; invoke(t116637, NM(2503), SITE(78965), t116638, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 30540
Value w8380(const Call& c) { (void)c;   Box* x_54671 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t116765 = listOf(c[0]); Value s2_54675 = element(t116765, 0.0); 
return Value(less(s2_54675, x_54671->v, 0));
}
// seats 33877
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value T4_54963 = c[0]; 
return listed({listed({Value(({ Value t117917 = get(T4_54963, NM(7), SITE(80143)); (num(t117917) - G.SEAT_1081); })), Value((G.TZ_1082 - 0.04)), Value(1.0)}), listed({({ Value t117918 = get(T4_54963, NM(7), SITE(80144)); add(t117918, Value(G.SEAT_1081)); }), Value((G.TZ_1082 - 0.04)), Value((-1.0))}), listed({Value((({ Value t117919 = get(T4_54963, NM(7), SITE(80145)); (num(t117919) - G.SEAT_1081); }) - 0.16)), Value((G.TZ_1082 + 0.42)), Value(1.0)}), listed({add(({ Value t117920 = get(T4_54963, NM(7), SITE(80146)); add(t117920, Value(G.SEAT_1081)); }), Value(0.16)), Value((G.TZ_1082 + 0.42)), Value((-1.0))})});
}
// function 33879
static Sleeper g8458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54964 = c.fn->held_()[0]; Value S37_54965 = c[0]; 
Value T4_54966 = ({ const Value t117922 = get(S37_54965, NM(873), SITE(80147)); ({ const Value t117923[] = {S37_54965, get(S37_54965, NM(7), SITE(80148))}; invoke(t117922, NM(959), SITE(80149), t117923, uint32_t(2)); }); });
if (!truthy(T4_54966)) {
co_return undefined;
}
Value n3_54967 = (truthy(get(o_54964, NM(115), SITE(80153))) ? ({ const Value t117924 = S37_54965; ({ const Value t117925[] = {get(o_54964, NM(115), SITE(80150))}; invoke(t117924, NM(919), SITE(80151), t117925, uint32_t(1)); }); }) : ({ const Value t117926 = S37_54965; ({ const Value t117927[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t117926, NM(919), SITE(80152), t117927, uint32_t(5)); }); })); Value from3_54968 = ({ const Value t117930 = get(o_54964, NM(100), SITE(80154)); truthy(t117930) ? t117930 : ({ const Value t117928 = S37_54965; ({ const Value t117929[] = {TX(12), TX(9)}; invoke(t117928, NM(919), SITE(80155), t117929, uint32_t(2)); }); }); }); Value Q2_54969 = ({ const Value t117931[] = {T4_54966}; call(G.seats_1113, undefined, t117931, uint32_t(1)); }); Value l_54970 = ({ const Value t117932 = global(NM(154), SITE(80156)); ({ const Value t117933[] = {made(SHAPE(11), {n3_54967}), Value(function(w8459, "", 2, {S37_54965, o_54964, from3_54968}, 2))}; invoke(t117932, NM(100), SITE(80157), t117933, uint32_t(2)); }); });
if (truthy(({ const Value t117934 = S37_54965; ({ const Value t117935[] = {Value(0.7)}; invoke(t117934, NM(221), SITE(80158), t117935, uint32_t(1)); }); }))) {
{
(void)({ const double t117936 = 1.0; set(element(l_54970, 0.0), NM(145), Value(t117936), SITE(80159)); t117936; });
(void)({ const Value t117937 = TX(382); set(element(l_54970, 0.0), NM(146), t117937, SITE(80160)); t117937; });
}
}
(void)(co_await Each{({ const Value t117938 = S37_54965; ({ Arr* t117939 = array(1); spread(t117939, ({ const Value t117940 = l_54970; ({ const Value t117941[] = {Value(function(w8460, "", 2, {Q2_54969}, 2))}; invoke(t117940, NM(16), SITE(80161), t117941, uint32_t(1)); }); })); const Value t117939r = invoke(t117938, NM(270), SITE(80162), t117939->a, uint32_t(t117939->n)); keep(t117939); t117939r; }); })});
Value food_54971 = listed({({ const Value t117942 = S37_54965; ({ const Value t117943[] = {(truthy(get(o_54964, NM(2832), SITE(80163))) ? TX(1297) : TX(321)), add(get(T4_54966, NM(7), SITE(80164)), Value(0.1)), Value((G.TZ_1082 - 0.05)), made(SHAPE(205), {Value(0.77), ({ const Value t117944 = S37_54965; ({ const Value t117945[] = {TX(382), TX(829), TX(961)}; invoke(t117944, NM(919), SITE(80165), t117945, uint32_t(3)); }); })})}; invoke(t117942, NM(927), SITE(80166), t117943, uint32_t(4)); }); })});
(void)({ const double t117946 = 0.0; set(element(l_54970, 0.0), NM(145), Value(t117946), SITE(80167)); t117946; });
(void)({ const double t117947 = 0.0; set(element(l_54970, 0.0), NM(458), Value(t117947), SITE(80168)); t117947; });
(void)(co_await Each{({ const Value t117948 = element(l_54970, 0.0); ({ const Value t117949[] = {TX(180), Value(2.0)}; invoke(t117948, NM(922), SITE(80169), t117949, uint32_t(2)); }); })});
(void)({ const Value t117950 = l_54970; ({ const Value t117951[] = {Value(function(w8462, "", 1, {}, 2))}; invoke(t117950, NM(21), SITE(80170), t117951, uint32_t(1)); }); });
(void)({ const Value t117952 = food_54971; ({ const Value t117953[] = {({ const Value t117954 = S37_54965; ({ const Value t117955[] = {({ const Value t117956 = S37_54965; ({ const Value t117957[] = {TX(694), TX(832)}; invoke(t117956, NM(919), SITE(80171), t117957, uint32_t(2)); }); }), Value((num(get(T4_54966, NM(7), SITE(80172))) - 0.3)), Value((G.TZ_1082 - 0.07)), made(SHAPE(247), {Value(0.77)})}; invoke(t117954, NM(927), SITE(80173), t117955, uint32_t(4)); }); })}; invoke(t117952, NM(2), SITE(80174), t117953, uint32_t(1)); }); });
Value eat_54972 = ({ const Value t117960 = ({ const Value t117959 = get(o_54964, NM(963), SITE(80175)); truthy(t117959) ? t117959 : ({ Value t117958 = G.FARE_1114; element(t117958, get(get(S37_54965, NM(939), SITE(80176)), NM(78), SITE(80177))); }); }); truthy(t117960) ? t117960 : get(G.FARE_1114, NM(536), SITE(80178)); });
{ double r_54980 = 0.0;
for (; ({ double t117965 = r_54980; less(Value(t117965), ({ const Value t117962 = S37_54965; ({ const Value t117963[] = {({ const Value t117964 = get(o_54964, NM(962), SITE(80179)); truthy(t117964) ? t117964 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t117962, NM(919), SITE(80180), t117963, uint32_t(1)); }); }), 0); }); (r_54980 = (r_54980 + 1.0))) {
{
(void)(co_await Each{({ const Value t117966 = S37_54965; ({ Arr* t117967 = array(1); spread(t117967, ({ const Value t117968 = l_54970; ({ const Value t117969[] = {Value(function(w8463, "", 1, {S37_54965, eat_54972}, 2))}; invoke(t117968, NM(16), SITE(80181), t117969, uint32_t(1)); }); })); const Value t117967r = invoke(t117966, NM(270), SITE(80182), t117967->a, uint32_t(t117967->n)); keep(t117967); t117967r; }); })});
if (truthy(({ const bool t117972 = less(n3_54967, Value(1.0), 1); !t117972 ? Value(t117972) : ({ const Value t117970 = S37_54965; ({ const Value t117971[] = {Value(0.3)}; invoke(t117970, NM(221), SITE(80183), t117971, uint32_t(1)); }); }); }))) {
(void)({ const Value t117973 = S37_54965; ({ const Value t117974[] = {({ const Value t117975 = S37_54965; ({ const Value t117976[] = {TX(732), TX(1034)}; invoke(t117975, NM(919), SITE(80184), t117976, uint32_t(2)); }); }), Value((-23.0)), element(l_54970, 0.0)}; invoke(t117973, NM(902), SITE(80185), t117974, uint32_t(3)); }); });
}
if (truthy(({ const Value t117977 = S37_54965; ({ const Value t117978[] = {Value(0.08)}; invoke(t117977, NM(221), SITE(80186), t117978, uint32_t(1)); }); }))) {
(void)({ const Value t117979 = S37_54965; ({ const Value t117980[] = {TX(936), Value((-25.0)), element(l_54970, 0.0)}; invoke(t117979, NM(902), SITE(80187), t117980, uint32_t(3)); }); });
}
if (truthy(({ const Value t117983 = get(o_54964, NM(964), SITE(80188)); !truthy(t117983) ? t117983 : ({ const Value t117981 = S37_54965; ({ const Value t117982[] = {Value(0.45)}; invoke(t117981, NM(221), SITE(80189), t117982, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117984 = o_54964; ({ const Value t117985[] = {S37_54965, l_54970, T4_54966}; invoke(t117984, NM(964), SITE(80190), t117985, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t117986 = 0.0; set(element(l_54970, 0.0), NM(458), Value(t117986), SITE(80191)); t117986; });
(void)(co_await Each{({ const Value t117987 = element(l_54970, 0.0); ({ const Value t117988[] = {TX(180), Value(2.4)}; invoke(t117987, NM(922), SITE(80192), t117988, uint32_t(2)); }); })});
if (less(n3_54967, Value(1.0), 1)) {
(void)({ Value t117991 = element(l_54970, 0.0); ({ const Value t117990 = ({ const Value t117989 = TX(866); set(element(l_54970, 0.0), NM(113), t117989, SITE(80193)); t117989; }); set(t117991, NM(458), t117990, SITE(80194)); t117990; }); });
}
(void)({ const Value t117992 = food_54971; ({ const Value t117993[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t117992, NM(21), SITE(80195), t117993, uint32_t(1)); }); });
Value w_54973 = element(l_54970, (num(n3_54967) - 1.0));
(void)({ const double t117994 = 0.0; set(w_54973, NM(458), Value(t117994), SITE(80196)); t117994; });
(void)({ const Value t117995 = TX(61); set(w_54973, NM(113), t117995, SITE(80197)); t117995; });
if (truthy(({ const Value t117996 = S37_54965; ({ const Value t117997[] = {Value(0.65)}; invoke(t117996, NM(221), SITE(80198), t117997, uint32_t(1)); }); }))) {
{
(void)({ const Value t117998 = TX(693); set(w_54973, NM(57), t117998, SITE(80199)); t117998; });
(void)(co_await Each{({ const Value t117999 = w_54973; ({ const Value t118000[] = {Value(G.BIN_1085), get(G.Z_1125, NM(341), SITE(80200))}; invoke(t117999, NM(918), SITE(80201), t118000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118001 = w_54973; ({ const Value t118002[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(693)})}; invoke(t118001, NM(922), SITE(80202), t118002, uint32_t(3)); }); })});
(void)({ const Value t118003 = S37_54965; ({ const Value t118004[] = {({ const Value t118005 = S37_54965; ({ const Value t118006[] = {TX(4378), TX(4378), TX(6726)}; invoke(t118005, NM(919), SITE(80203), t118006, uint32_t(3)); }); }), Value((-24.0)), w_54973}; invoke(t118003, NM(902), SITE(80204), t118004, uint32_t(3)); }); });
(void)({ const Value t118007 = ({ 0.0; undefined; }); set(w_54973, NM(57), t118007, SITE(80205)); t118007; });
}
}
(void)({ const Value t118008 = l_54970; ({ const Value t118009[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t118008, NM(21), SITE(80206), t118009, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118010 = S37_54965; ({ Arr* t118011 = array(1); spread(t118011, ({ const Value t118012 = l_54970; ({ const Value t118013[] = {Value(function(w8466, "", 1, {from3_54968}, 2))}; invoke(t118012, NM(16), SITE(80207), t118013, uint32_t(1)); }); })); const Value t118011r = invoke(t118010, NM(270), SITE(80208), t118011->a, uint32_t(t118011->n)); keep(t118011); t118011r; }); })});
co_return undefined;
}
Value w8458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36086
static Sleeper g8547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55218 = c[0]; 
Value a2_55219 = ({ const Value t119636 = S37_55218; ({ const Value t119637[] = {TX(684)}; invoke(t119636, NM(920), SITE(81371), t119637, uint32_t(1)); }); }); Value b_55220 = ({ const Value t119638 = S37_55218; ({ const Value t119639[] = {TX(684)}; invoke(t119638, NM(920), SITE(81372), t119639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119640 = S37_55218; ({ const Value t119641[] = {({ const Value t119642 = a2_55219; ({ const Value t119643[] = {Value((num(get(S37_55218, NM(7), SITE(81373))) - 0.5)), get(S37_55218, NM(108), SITE(81374))}; invoke(t119642, NM(918), SITE(81375), t119643, uint32_t(2)); }); }), ({ const Value t119644 = b_55220; ({ const Value t119645[] = {add(get(S37_55218, NM(7), SITE(81376)), Value(0.5)), get(S37_55218, NM(108), SITE(81377))}; invoke(t119644, NM(918), SITE(81378), t119645, uint32_t(2)); }); })}; invoke(t119640, NM(270), SITE(81379), t119641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119646 = S37_55218; ({ const Value t119647[] = {({ const Value t119648 = a2_55219; ({ const Value t119649[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t119648, NM(922), SITE(81380), t119649, uint32_t(3)); }); }), ({ const Value t119650 = b_55220; ({ const Value t119651[] = {TX(792), Value(2.0)}; invoke(t119650, NM(922), SITE(81381), t119651, uint32_t(2)); }); })}; invoke(t119646, NM(270), SITE(81382), t119647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119652[] = {S37_55218, a2_55219, b_55220, ({ const Value t119653 = S37_55218; ({ const Value t119654[] = {Value(14.0), Value(30.0)}; invoke(t119653, NM(115), SITE(81383), t119654, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t119652, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119655 = S37_55218; ({ const Value t119656[] = {({ const Value t119657 = a2_55219; ({ const Value t119658[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119657, NM(924), SITE(81384), t119658, uint32_t(2)); }); }), ({ const Value t119659 = b_55220; ({ const Value t119660[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119659, NM(924), SITE(81385), t119660, uint32_t(2)); }); })}; invoke(t119655, NM(270), SITE(81386), t119656, uint32_t(2)); }); })});
co_return undefined;
}
Value w8547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36271
static Sleeper g8567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55272 = c[0]; 
Value s2_55273 = ({ const Value t120026 = S37_55272; ({ const Value t120027[] = {TX(12), TX(9)}; invoke(t120026, NM(919), SITE(81639), t120027, uint32_t(2)); }); }); Value a2_55274 = ({ const Value t120028 = S37_55272; ({ const Value t120029[] = {TX(907), s2_55273}; invoke(t120028, NM(920), SITE(81640), t120029, uint32_t(2)); }); });
(void)({ const Value t120030 = TX(6748); set(a2_55274, NM(57), t120030, SITE(81641)); t120030; });
(void)({ const Value t120032 = ({ const Value t120031 = TX(919); set(a2_55274, NM(113), t120031, SITE(81642)); t120031; }); set(a2_55274, NM(458), t120032, SITE(81643)); t120032; });
(void)(co_await Each{({ const Value t120033 = a2_55274; ({ const Value t120034[] = {get(S37_55272, NM(7), SITE(81644)), get(S37_55272, NM(108), SITE(81645)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120033, NM(918), SITE(81646), t120034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120035 = a2_55274; ({ const Value t120036[] = {TX(919), Value(3.0)}; invoke(t120035, NM(922), SITE(81647), t120036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120037 = a2_55274; ({ const Value t120038[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-num(get(a2_55274, NM(114), SITE(81648)))))})}; invoke(t120037, NM(922), SITE(81649), t120038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120039 = a2_55274; ({ const Value t120040[] = {Value((equal(s2_55273, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120039, NM(924), SITE(81650), t120040, uint32_t(2)); }); })});
co_return undefined;
}
Value w8567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 37206
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55397 = c[0]; Value t120421 = c[1]; if (t120421.undef()) t120421 = Value((-14.0)); Value dB_55398 = t120421; 
(void)({ const Value t120422 = get(self, NM(601), SITE(81990)); ({ const Value t120423[] = {k_55397, dB_55398, self}; invoke(t120422, NM(902), SITE(81991), t120423, uint32_t(3)); }); });
return self;
}
// prop 37395
Value w8617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55471 = c[0]; Value t120716 = c[1]; if (t120716.undef()) t120716 = get(self, NM(7), SITE(82212)); Value x_55472 = t120716; Value t120717 = c[2]; if (t120717.undef()) t120717 = get(self, NM(108), SITE(82213)); Value z_55473 = t120717; Value t120718 = c[3]; if (t120718.undef()) t120718 = Value(object()); Value o_55474 = t120718; 
return ({ const Value t120719 = self; ({ const Value t120720[] = {({ Obj* t120721 = object(2); t120721->put(NM(936), kind3_55471); copyInto(t120721, o_55474); Value{t120721}; }), x_55472, z_55473}; invoke(t120719, NM(448), SITE(82214), t120720, uint32_t(3)); }); });
}
// function 38014
Value w8731(const Call& c) { (void)c;   const Value P14_55830 = c.fn->held_()[0]; const Value a2_55829 = c.fn->held_()[1];  Value K_55831 = c[0]; 
Value X_55832 = ({ Value t121761 = get(P14_55830, NM(77), SITE(83196)); add(t121761, get(a2_55829, NM(7), SITE(83197))); }); double m3_55833 = ({ Value t121763 = get(K_55831, NM(181), SITE(83198)); (num(t121763) / num(({ Value t121762 = get(a2_55829, NM(108), SITE(83199)); add(t121762, get(K_55831, NM(285), SITE(83200))); }))); });
return listed({get(a2_55829, NM(108), SITE(83201)), Value(function(w8732, "", 0, {K_55831, a2_55829, X_55832, Value(m3_55833)}, 2))});
}
// pieces 38025
Value w8734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55837 = c[0]; 
Value out10_55838 = Value(array()); Value P14_55839 = get(self, NM(929), SITE(83224));
if (!truthy(P14_55839)) {
return out10_55838;
}
Value at14_55840 = Value(function(w8735, "at14", 1, {P14_55839, K_55837, out10_55838, self}, 2));
for (Walk t121789(get(self, NM(12), SITE(83225))); t121789.next();) { Value a2_55846 = t121789.now();
(void)({ const Value t121790[] = {a2_55846}; call(at14_55840, undefined, t121790, uint32_t(1)); });
}
for (Walk t121791(({ const Value t121792 = self; invoke(t121792, NM(270), SITE(83226), nullptr, uint32_t(0)); })); t121791.next();) { Value a2_55847 = t121791.now();
(void)({ const Value t121793[] = {a2_55847}; call(at14_55840, undefined, t121793, uint32_t(1)); });
}
for (Walk t121794(({ const Value t121795 = self; invoke(t121795, NM(270), SITE(83227), nullptr, uint32_t(0)); })); t121794.next();) { Value a2_55848 = t121794.now();
if (truthy(({ const Value t121800 = ({ const Value t121799 = ({ const Value t121798 = ({ const Value t121797 = ({ const Value t121796 = get(a2_55848, NM(926), SITE(83228)); !truthy(t121796) ? t121796 : get(a2_55848, NM(957), SITE(83229)); }); !truthy(t121797) ? t121797 : Value(!truthy(get(a2_55848, NM(952), SITE(83230)))); }); !truthy(t121798) ? t121798 : Value(!truthy(get(a2_55848, NM(928), SITE(83231)))); }); !truthy(t121799) ? t121799 : Value(!truthy(get(a2_55848, NM(470), SITE(83232)))); }); !truthy(t121800) ? t121800 : Value(!truthy(get(a2_55848, NM(431), SITE(83233)))); }))) {
(void)({ const Value t121801 = out10_55838; ({ const Value t121802[] = {listed({add(get(a2_55848, NM(108), SITE(83234)), Value(0.01)), Value(function(w8737, "", 0, {K_55837, P14_55839, a2_55848}, 2))})}; invoke(t121801, NM(2), SITE(83235), t121802, uint32_t(1)); }); });
}
}
return out10_55838;
}
// clothes 38045
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value K_55857 = c[0]; Value a2_55858 = c[1]; 
return (!truthy(({ const Value t121852[] = {K_55857, a2_55858}; call(G.outside_1181, undefined, t121852, uint32_t(2)); })) ? null : (truthy(get(a2_55858, NM(946), SITE(83284))) ? ({ const Value t121850 = ({ const Value t121847[] = {({ Value t121848 = G.BEASTS_950; element(t121848, get(a2_55858, NM(946), SITE(83282))); })}; call(G.DRESS_1035, undefined, t121847, uint32_t(1)); }); !truthy(t121850) ? t121850 : ({ const Value t121849[] = {get(a2_55858, NM(49), SITE(83283))}; call(G.coat_1036, undefined, t121849, uint32_t(1)); }); }) : ({ const Value t121851[] = {K_55857, a2_55858}; call(G.outfit_1038, undefined, t121851, uint32_t(2)); })));
}
// field 46104
Value w9014(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1574;
}
// lights3 46386
Value f9137(Value a2_57404, Value b_57405, double m3_57406, Value N8_57362) { 
return ({ const Value t124970 = get(N8_57362, NM(72), SITE(85283)); ({ const Value t124971[] = {Value(function(w9138, "", 1, {a2_57404, Value(m3_57406), b_57405}, 2))}; invoke(t124970, NM(55), SITE(85284), t124971, uint32_t(1)); }); });
}
// function 46644
Value w9187(const Call& c) { (void)c;     Value p_57677 = c[0]; Value q2_57678 = c[1]; 
return Value((num(p_57677) - num(q2_57678)));
}
// pour 47029
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57855 = c[0]; Value seed2_57856 = c[1]; Value ph_57857 = c[2]; 
Value r_57858 = ({ const Value t125696[] = {seed2_57856, Value(18.0)}; call(G.dice3_1382, undefined, t125696, uint32_t(2)); }); Value s2_57859 = ({ const Value t125697[] = {seed2_57856, Value(5.0)}; call(G.hash_224, undefined, t125697, uint32_t(2)); }); Value lean5_57860 = ({ const Value t125698[] = {Value(0.1), Value(0.42)}; call(r_57858, undefined, t125698, uint32_t(2)); }); double n3_57861 = (less(call(r_57858, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C5_57862 = Value(array());
{ double i_57864 = 0.0;
for (; (i_57864 < n3_57861); (i_57864 = (i_57864 + 1.0))) {
(void)({ const Value t125700 = C5_57862; ({ const Value t125701[] = {listed({Value(({ double t125703 = (num(W8_57855) * ((n3_57861 > 1.0) ? (0.33 + (0.34 * i_57864)) : 0.48)); (t125703 + (num(({ const Value t125702[] = {Value((-0.05)), Value(0.05)}; call(r_57858, undefined, t125702, uint32_t(2)); })) * num(W8_57855))); })), Value((num(W8_57855) * num(({ const Value t125704[] = {Value(0.09), Value(0.15)}; call(r_57858, undefined, t125704, uint32_t(2)); })))), ({ const Value t125705[] = {Value(0.7), Value(1.0)}; call(r_57858, undefined, t125705, uint32_t(2)); })})}; invoke(t125700, NM(2), SITE(85428), t125701, uint32_t(1)); }); });
} }
double reach7_57863 = ({ Value t125707 = ({ const Value t125706[] = {Value(0.0), Value(0.35)}; call(r_57858, undefined, t125706, uint32_t(2)); }); (num(t125707) * (less(call(r_57858, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9213, "", 2, {lean5_57860, s2_57859, ph_57857, C5_57862, Value(reach7_57863)}, 2));
}
// function 48007
Value w9278(const Call& c) { (void)c;     Value __58390 = c[0]; Value i_58391 = c[1]; 
return Value((Jmod(num(i_58391), 32.0) == 0.0));
}
// ground 49230
Value w9346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58736 = c[0]; Value X_58737 = c[1]; Value z_58738 = c[2]; 
return (less(z_58738, Value(52.0), 0) ? ({ const Value t127764 = get(self, NM(4), SITE(86986)); ({ const Value t127765[] = {X_58737}; invoke(t127764, NM(40), SITE(86987), t127765, uint32_t(1)); }); }) : ({ const Value t127766 = get(K_58736, NM(78), SITE(86988)); ({ const Value t127767[] = {X_58737, z_58738}; invoke(t127766, NM(53), SITE(86989), t127767, uint32_t(2)); }); }));
}
// roll 52740
Value w9656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60556 = c[0]; Value kind3_60557 = c[1]; Value X_60558 = c[2]; Value z_60559 = c[3]; Value v_60560 = c[4]; Value ds_60561 = c[5]; Value much2_60562 = c[6]; Value col_60563 = c[7]; Value dir_60564 = c[8]; 
Value rnd5_60565 = get(self, NM(1269), SITE(90096)); Value H6_60566 = element(G.HOW4_1602, kind3_60557); double a2_60567 = std::fabs(num(v_60560)); double q2_60568 = (num(({ const Value t132038[] = {Value(((a2_60567 - 3.0) / 16.0))}; call(G.clamp10_1598, undefined, t132038, uint32_t(1)); })) * num(much2_60562)); Value e_60569 = ({ const Value t132041 = ({ const Value t132039 = get(self, NM(2746), SITE(90097)); ({ const Value t132040[] = {who4_60556}; invoke(t132039, NM(176), SITE(90098), t132040, uint32_t(1)); }); }); truthy(t132041) ? t132041 : listed({call(rnd5_60565, undefined, nullptr, uint32_t(0)), call(rnd5_60565, undefined, nullptr, uint32_t(0))}); });
if ((q2_60568 <= 0.0)) {
return undefined;
}
(void)({ const Value t132042 = e_60569; const Value t132043 = Value(0.0); const Value t132044 = element(t132042, t132043); const Value t132045 = add(t132044, Value(((num(get(H6_60566, NM(665), SITE(90099))) * num(ds_60561)) * q2_60568))); put(t132042, t132043, t132045); t132045; });
(void)({ const Value t132046 = e_60569; const Value t132047 = Value(1.0); const Value t132048 = element(t132046, t132047); const Value t132049 = add(t132048, Value(((num(get(H6_60566, NM(2951), SITE(90100))) * num(ds_60561)) * q2_60568))); put(t132046, t132047, t132049); t132049; });
(void)({ const Value t132050 = get(self, NM(2746), SITE(90101)); ({ const Value t132051[] = {who4_60556, e_60569}; invoke(t132050, NM(179), SITE(90102), t132051, uint32_t(2)); }); });
if (less(get(get(self, NM(2746), SITE(90103)), NM(177), SITE(90104)), Value(80.0), 1)) {
(void)({ const Value t132052 = get(self, NM(2746), SITE(90105)); invoke(t132052, NM(178), SITE(90106), nullptr, uint32_t(0)); });
}
Value put6_60570 = Value(function(w9657, "put6", 2, {rnd5_60565, ds_60561, kind3_60557, Value(a2_60567), H6_60566, X_60558, dir_60564, z_60559, v_60560, col_60563, self}, 2));
for (Walk t132053(listed({Value(0.0), Value(1.0)})); t132053.next();) { Value i_60578 = t132053.now();
{
double n3_60579 = 0.0;
while (less(element(e_60569, i_60578), Value(0.0), 1)) {
{
(void)({ const Value t132054 = e_60569; const Value t132055 = i_60578; const Value t132056 = element(t132054, t132055); const double t132057 = (num(t132056) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))))))); put(t132054, t132055, Value(t132057)); t132057; });
(n3_60579 = (n3_60579 + 1.0));
}
}
if (truthy(n3_60579)) {
(void)({ const Value t132058[] = {Value(equal(i_60578, Value(1.0))), Value(Jmin(n3_60579, 9.0))}; call(put6_60570, undefined, t132058, uint32_t(2)); });
}
}
}
return undefined;
}
// paint 52855
Value w9667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60667 = c[0]; Value kind3_60668 = c[1]; Value s2_60669 = c[2]; 
const Value t132277 = K_60667; needObject(t132277); Value L3_60670 = get(t132277, NM(171), SITE(90286)); Value mixc16_60671 = get(t132277, NM(234), SITE(90287)); Value ground5_60672 = get(t132277, NM(364), SITE(90288)); Value WHITE32_60673 = get(t132277, NM(1023), SITE(90289)); Value BLACK22_60674 = get(t132277, NM(1024), SITE(90290));
(void)({ s2_60669; undefined; });
return (equal(kind3_60668, TX(1744)) ? ({ const Value t132278[] = {get(L3_60670, NM(78), SITE(90291)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_60670, NM(263), SITE(90292))))))}; call(mixc16_60671, undefined, t132278, uint32_t(3)); }) : (equal(kind3_60668, TX(1577)) ? ({ const Value t132279[] = {ground5_60672, WHITE32_60673, Value(0.12)}; call(mixc16_60671, undefined, t132279, uint32_t(3)); }) : (equal(kind3_60668, TX(1745)) ? ({ const Value t132280[] = {ground5_60672, BLACK22_60674, Value(0.45)}; call(mixc16_60671, undefined, t132280, uint32_t(3)); }) : (equal(kind3_60668, TX(669)) ? ({ const Value t132281[] = {({ const Value t132282 = L3_60670; ({ const Value t132283[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t132282, NM(267), SITE(90293), t132283, uint32_t(1)); }); }), ({ const Value t132284[] = {get(L3_60670, NM(274), SITE(90294)), ground5_60672, Value(0.5)}; call(mixc16_60671, undefined, t132284, uint32_t(3)); }), Value(0.25)}; call(mixc16_60671, undefined, t132281, uint32_t(3)); }) : ({ const Value t132285[] = {ground5_60672, ({ const Value t132286[] = {get(L3_60670, NM(274), SITE(90295)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_60670, NM(263), SITE(90296)))))}; call(mixc16_60671, undefined, t132286, uint32_t(3)); }), Value((equal(kind3_60668, TX(1746)) ? 0.5 : 0.46))}; call(mixc16_60671, undefined, t132285, uint32_t(3)); })))));
}
// function 53482
Value w9683(const Call& c) { (void)c;   const Value s2_60781 = c.fn->held_()[0];  Value i_60782 = c[0]; 
return ({ const Value t132423[] = {({ const Value t132424 = s2_60781; ({ const Value t132425[] = {i_60782, add(i_60782, Value(2.0))}; invoke(t132424, NM(211), SITE(90424), t132425, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(90423)), undefined, t132423, uint32_t(2)); });
}
// tan 54585
Value w9750(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61088 = c.fn->held_()[0]; const Value H6_61094 = c.fn->held_()[1];  Value q2_61097 = c[0]; 
return Value(((num(({ const Value t133141 = self; ({ const Value t133142[] = {get(i_61088, NM(77), SITE(90887)), q2_61097}; invoke(t133141, NM(53), SITE(90888), t133142, uint32_t(2)); }); })) - num(H6_61094)) / num(q2_61097)));
}
// jags 60503
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62164 = c[0]; Value k_62165 = c[1]; Value X_62166 = c[2]; Value z_62167 = c[3]; 
return Value(({ double t135812 = (Jmax(0.0, num(({ const Value t135810[] = {sd_62164, add(Value(1664.0), k_62165), Value((num(X_62166) / (num(z_62167) * 0.055)))}; call(G.noise_225, undefined, t135810, uint32_t(3)); }))) * 1.5); (t135812 + (0.5 * num(({ const Value t135811[] = {sd_62164, add(Value(1666.0), k_62165), Value((num(X_62166) / (num(z_62167) * 0.02)))}; call(G.noise_225, undefined, t135811, uint32_t(3)); })))); }));
}
// sunSide 62390
Value w10131(const Call& c) { (void)c;     Value K_63038 = c[0]; 
double d_63039 = ({ Value t137442 = get(get(get(K_63038, NM(321), SITE(93430)), NM(262), SITE(93431)), NM(327), SITE(93432)); (num(t137442) - (num(({ const Value t137440 = get(K_63038, NM(119), SITE(93433)); ({ const Value t137441[] = {get(K_63038, NM(77), SITE(93434))}; invoke(t137440, NM(411), SITE(93435), t137441, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_63039) >= 0.0) ? 1.0 : (-1.0)));
}
// pinnacle 63155
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_63333 = c[0]; Value i_63334 = c[1]; Value T4_63335 = c[2]; 
double w_63336 = (200.0 * num(get(T4_63335, NM(235), SITE(94132)))); double h4_63337 = (105.0 * num(get(T4_63335, NM(235), SITE(94133))));
(void)({ Value t138609 = get(T4_63335, NM(83), SITE(94134)); Value t138610 = add(get(T4_63335, NM(8), SITE(94135)), Value((h4_63337 * 0.22))); f2397(K_63333, t138609, t138610, (w_63336 * 1.7), (h4_63337 * 1.25), made(SHAPE(1623), {get(i_63334, NM(106), SITE(94136)), Value((h4_63337 * 0.9)), (less(({ const Value t138605 = T4_63335; ({ const Value t138606[] = {Value(1.0)}; invoke(t138605, NM(126), SITE(94137), t138606, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1885) : TX(1787)), get(i_63334, NM(108), SITE(94138)), ({ const Value t138607[] = {K_63333}; call(G.sunSide_1915, undefined, t138607, uint32_t(1)); }), Value((num(({ const Value t138608[] = {K_63333}; call(G.dusk_1916, undefined, t138608, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// lights 63543
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63655 = c[0]; Value q2_63656 = c[1]; Value T4_63657 = c[2]; 
const Value t139528 = K_63655; needObject(t139528); Value c2_63658 = get(t139528, NM(128), SITE(94805)); const Value t139529 = T4_63657; needObject(t139529); Value x_63659 = get(t139529, NM(7), SITE(94806)); Value y_63660 = get(t139529, NM(8), SITE(94807)); Value m3_63661 = get(t139529, NM(235), SITE(94808)); double t_63662 = Jmod(num(get(K_63655, NM(123), SITE(94809))), 40.0); double n3_63663 = 3.0; Value go4_63664 = ({ const Value t139530[] = {Value(t_63662), Value(30.0), Value(31.2)}; call(G.ease_223, undefined, t139530, uint32_t(3)); }); double a2_63665 = ({ double t139533 = ({ Value t139531 = get(get(K_63655, NM(171), SITE(94810)), NM(326), SITE(94811)); (num(t139531) * (1.0 - num(go4_63664))); }); (t139533 * num(({ const Value t139532[] = {Value(t_63662), Value(0.0), Value(4.0)}; call(G.ease_223, undefined, t139532, uint32_t(3)); }))); });
if ((a2_63665 < 0.02)) {
return undefined;
}
{ double j_63666 = 0.0;
for (; (j_63666 < n3_63663); (j_63666 = (j_63666 + 1.0))) {
{
Value X_63667 = ({ Value t139537 = ({ Value t139536 = add(x_63659, Value(((j_63666 - 1.0) * 13.0))); add(t139536, Value((5.0 * std::sin(({ double t139535 = (num(get(K_63655, NM(123), SITE(94812))) * 0.4); (t139535 + j_63666); }))))); }); add(t139537, Value((num(go4_63664) * 300.0))); }); double Y_63668 = ({ double t139540 = ({ double t139539 = (num(y_63660) - 34.0); (t139539 - (8.0 * std::sin(({ double t139538 = (num(get(K_63655, NM(123), SITE(94813))) * 0.3); (t139538 + (j_63666 * 2.0)); })))); }); (t139540 - (num(go4_63664) * 60.0)); });
(void)({ const Value t139541[] = {K_63655, X_63667, Value(Y_63668), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_63665))}; call(G.glow_1890, undefined, t139541, uint32_t(6)); });
(void)({ const Value t139544 = ({ const Value t139542 = K_63655; ({ const Value t139543[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_63665)}; invoke(t139542, NM(233), SITE(94814), t139543, uint32_t(2)); }); }); set(c2_63658, NM(25), t139544, SITE(94815)); t139544; });
(void)({ const Value t139545 = c2_63658; invoke(t139545, NM(159), SITE(94816), nullptr, uint32_t(0)); });
(void)({ const Value t139546 = c2_63658; ({ const Value t139547[] = {X_63667, Value(Y_63668), Value(1.7), Value(0.0), Value(G.TAU34_1881)}; invoke(t139546, NM(175), SITE(94817), t139547, uint32_t(5)); }); });
(void)({ const Value t139548 = c2_63658; invoke(t139548, NM(161), SITE(94818), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_63661; undefined; });
return undefined;
}
// regions6 65477
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64131 = c[0]; Value plain11_64132 = c[1]; 
const Value t140301 = R3_64131; needObject(t140301); Value basin2_64133 = get(t140301, NM(2990), SITE(95229)); Value mojave_64134 = get(t140301, NM(2991), SITE(95230)); Value town2_64135 = get(t140301, NM(99), SITE(95231)); Value interstate_64136 = get(t140301, NM(2986), SITE(95232)); Value strip5_64137 = get(t140301, NM(1169), SITE(95233)); Value suburb_64138 = get(t140301, NM(1648), SITE(95234));
return made(SHAPE(1639), {({ Obj* t140302 = object(27); copyInto(t140302, interstate_64136); t140302->put(NM(64), TX(7723)); t140302->put(NM(422), Value(640.0)); t140302->put(NM(70), Value(9000.0)); t140302->put(NM(474), Value(30.0)); t140302->put(NM(397), listed({Value(700.0), Value(1100.0)})); t140302->put(NM(475), Value(3.0)); t140302->put(NM(288), Value(4.0)); t140302->put(NM(1067), Value(false)); t140302->put(NM(441), Value(12.0)); t140302->put(NM(1539), Value(3600.0)); t140302->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95235))); t140302->put(NM(364), listed({Value(170.0), Value(142.0), Value(106.0)})); t140302->put(NM(850), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t140302->put(NM(86), Value(0.16)); t140302->put(NM(219), Value(0.3)); t140302->put(NM(1356), Value(0.0)); t140302->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.0), Value(0.12)})})); t140302->put(NM(303), Value(900.0)); t140302->put(NM(456), Value(1500.0)); t140302->put(NM(588), TX(174)); t140302->put(NM(449), listed({listed({TX(56), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t140302->put(NM(892), Value(function(w10361, "species", 1, {}, 2))); t140302->put(NM(455), listed({listed({TX(7724), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7592), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7725), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7523), Value(1700.0), Value(2700.0)}), listed({TX(7726), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7724), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7591), Value(80.0), Value(110.0), Value(1.0)})})); t140302->put(NM(490), listed({listed({TX(6821), Value(3.0)}), listed({TX(6822), Value(1.6)}), listed({TX(7267), Value(1.0)}), listed({TX(6500), Value(1.0)})})); t140302->put(NM(1133), listed({listed({TX(1807), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1794), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2024}), listed({TX(7499), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(967), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7727), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7729), Value(1.0), Value(0.0), Value(0.0)})})); t140302->put(NM(1430), listed({listed({TX(7661), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2021})})); Value{t140302}; }), ({ Obj* t140303 = object(14); copyInto(t140303, strip5_64137); t140303->put(NM(64), TX(7730)); t140303->put(NM(446), TX(38)); t140303->put(NM(3009), Value(true)); t140303->put(NM(577), Value(false)); t140303->put(NM(2162), Value(false)); t140303->put(NM(422), Value(610.0)); t140303->put(NM(437), Value(0.9)); t140303->put(NM(457), listed({Value(350.0), Value(600.0)})); t140303->put(NM(60), Value(1.7)); t140303->put(NM(1539), Value(480.0)); t140303->put(NM(455), listed({listed({TX(7731), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6582), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7732), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7733), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7731), Value(63.0), Value(68.0), Value(1.0)})})); t140303->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7582), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7499), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0)})})); t140303->put(NM(1430), listed({listed({TX(7587), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140303}; }), ({ Obj* t140304 = object(53); t140304->put(NM(2962), Value(true)); copyInto(t140304, basin2_64133); t140304->put(NM(64), TX(7734)); t140304->put(NM(499), Value(0.2)); t140304->put(NM(478), Value(false)); t140304->put(NM(422), Value(G.RIM2_2010)); t140304->put(NM(70), Value(5200.0)); t140304->put(NM(474), Value(9.0)); t140304->put(NM(397), listed({Value(420.0), Value(640.0)})); t140304->put(NM(475), Value(2.0)); t140304->put(NM(288), Value(4.4)); t140304->put(NM(415), Value(60.0)); t140304->put(NM(416), Value(30.0)); t140304->put(NM(126), listed({Value(320.0), Value(1900.0)})); t140304->put(NM(437), Value(0.34)); t140304->put(NM(441), Value(16.0)); t140304->put(NM(273), Value(4.4)); t140304->put(NM(350), Value((-0.1))); t140304->put(NM(1467), Value(0.0)); t140304->put(NM(1535), TX(1941)); t140304->put(NM(537), get(G.SHAPE4_2018, NM(206), SITE(95236))); t140304->put(NM(468), Value(72.0)); t140304->put(NM(881), TX(1756)); t140304->put(NM(461), Value(false)); t140304->put(NM(1407), Value(false)); t140304->put(NM(1422), Value(true)); t140304->put(NM(1067), Value(false)); t140304->put(NM(338), Value(false)); t140304->put(NM(423), Value(1500.0)); t140304->put(NM(421), made(SHAPE(1067), {Value(600.0)})); t140304->put(NM(1421), Value(3600.0)); t140304->put(NM(462), Value(true)); t140304->put(NM(655), Value(0.0)); t140304->put(NM(1347), listed({Value(128.0), Value(118.0), Value(92.0)})); t140304->put(NM(364), listed({Value(156.0), Value(142.0), Value(108.0)})); t140304->put(NM(850), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t140304->put(NM(1409), Value(0.0)); t140304->put(NM(339), listed({Value(206.0), Value(190.0), Value(160.0)})); t140304->put(NM(78), listed({Value(0.004), Value(60.0)})); t140304->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7539), Value(0.3), Value(0.6), Value(0.05)})})); t140304->put(NM(219), Value(1.15)); t140304->put(NM(86), Value(0.0)); t140304->put(NM(1356), Value(0.0)); t140304->put(NM(1406), listed({Value(170.0), Value(160.0), Value(108.0)})); t140304->put(NM(449), Value(array())); t140304->put(NM(892), Value(function(w10362, "species", 3, {}, 2))); t140304->put(NM(490), ({ const Value t140305 = listed({listed({TX(7571), Value(0.0)}), listed({TX(7267), Value(2.0)}), listed({TX(7553), Value(1.6)}), listed({TX(6500), Value(2.0)}), listed({TX(6822), Value(0.6)}), listed({TX(6499), Value(1.4)})}); ({ const Value t140306[] = {Value(1.0)}; invoke(t140305, NM(211), SITE(95237), t140306, uint32_t(1)); }); })); t140304->put(NM(455), listed({listed({TX(7735), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7736), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7735), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7737), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7735), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7738), Value(42.0), Value(43.0), Value(1.0)})})); t140304->put(NM(457), listed({Value(900.0), Value(1500.0)})); t140304->put(NM(303), Value(1100.0)); t140304->put(NM(456), Value(1300.0)); t140304->put(NM(1133), listed({listed({TX(7625), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2021}), listed({TX(7626), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7571), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2024}), listed({TX(620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7689), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2021}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7532), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2022}), listed({TX(7729), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7554), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024})})); t140304->put(NM(1430), listed({listed({TX(7582), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024})})); Value{t140304}; }), ({ Obj* t140307 = object(49); copyInto(t140307, mojave_64134); t140307->put(NM(64), TX(7739)); t140307->put(NM(499), Value(1.5)); t140307->put(NM(422), Value((G.RIVER_2011 + 5.4))); t140307->put(NM(70), Value(2400.0)); t140307->put(NM(474), Value(0.8)); t140307->put(NM(397), listed({Value(320.0), Value(460.0)})); t140307->put(NM(475), Value(1.6)); t140307->put(NM(288), Value(6.0)); t140307->put(NM(415), Value(50.0)); t140307->put(NM(416), Value(26.0)); t140307->put(NM(126), listed({Value(240.0), Value(1500.0)})); t140307->put(NM(437), Value(0.22)); t140307->put(NM(441), Value(20.0)); t140307->put(NM(273), Value(3.0)); t140307->put(NM(423), Value((G.RIVER_2011 + 4.5))); t140307->put(NM(350), Value((-0.5))); t140307->put(NM(421), made(SHAPE(1067), {Value(G.RIVER_2011)})); t140307->put(NM(340), G.BANK4_2019); t140307->put(NM(1535), TX(1903)); t140307->put(NM(537), get(G.SHAPE4_2018, NM(421), SITE(95238))); t140307->put(NM(468), Value(72.0)); t140307->put(NM(881), TX(1756)); t140307->put(NM(461), Value(false)); t140307->put(NM(1067), Value(false)); t140307->put(NM(338), Value(false)); t140307->put(NM(462), Value(true)); t140307->put(NM(449), Value(array())); t140307->put(NM(178), listed({Value(50.0), Value(220.0)})); t140307->put(NM(1467), Value(0.0)); t140307->put(NM(1347), listed({Value(160.0), Value(100.0), Value(78.0)})); t140307->put(NM(1422), Value(true)); t140307->put(NM(303), Value(1000.0)); t140307->put(NM(456), Value(1500.0)); t140307->put(NM(364), listed({Value(178.0), Value(128.0), Value(98.0)})); t140307->put(NM(850), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t140307->put(NM(1409), Value(0.0)); t140307->put(NM(339), listed({Value(164.0), Value(96.0), Value(74.0)})); t140307->put(NM(78), listed({Value(0.01), Value(60.0)})); t140307->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7540), Value(0.3), Value(0.7), Value(0.08)})})); t140307->put(NM(219), Value(0.5)); t140307->put(NM(86), Value(0.0)); t140307->put(NM(1356), Value(0.1)); t140307->put(NM(1406), listed({Value(170.0), Value(150.0), Value(96.0)})); t140307->put(NM(892), Value(function(w10363, "species", 1, {}, 2))); t140307->put(NM(490), listed({listed({TX(7267), Value(2.0)}), listed({TX(7553), Value(1.4)}), listed({TX(6499), Value(2.0)}), listed({TX(6500), Value(1.0)})})); t140307->put(NM(455), listed({listed({TX(7740), Value(110.0), Value(130.0)}), listed({TX(7741), Value(43.0), Value(44.0)}), listed({TX(7740), Value(110.0), Value(130.0)}), listed({TX(7741), Value(43.0), Value(44.0)})})); t140307->put(NM(1133), listed({listed({TX(7742), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2021}), listed({TX(7551), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2021}), listed({TX(7570), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2024}), listed({TX(7612), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2021}), listed({TX(7565), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2024}), listed({TX(7550), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2023}), listed({TX(7532), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2022}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2025})})); t140307->put(NM(1430), listed({listed({TX(7571), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2024})})); Value{t140307}; })});
}
// duster 65668
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value t_64161 = c[0]; 
double V3_64162 = 46.0; double L3_64163 = 190.0; double R3_64164 = 85.0; const Value t140324 = listOf(({ const Value t140323[] = {t_64161, Value(V3_64162), Value(L3_64163), Value(R3_64164)}; call(G.lap_2033, undefined, t140323, uint32_t(4)); })); Value x_64165 = element(t140324, 0.0); Value off3_64166 = element(t140324, 1.0); Value h4_64167 = element(t140324, 2.0); double up6_64169 = f10369(x_64165, L3_64163, R3_64164); double dir_64170 = (less(h4_64167, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1640), {x_64165, off3_64166, h4_64167, Value(up6_64169), Value((std::atan((f10369(add(x_64165, Value(dir_64170)), L3_64163, R3_64164) - up6_64169)) * std::fabs(num(h4_64167)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_64165))) / 14.0))))});
}
// block3 65727
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_64216 = c[0]; Value P14_64217 = c[1]; Value a2_64218 = c[2]; Value b_64219 = c[3]; Value w_64220 = c[4]; Value h4_64221 = c[5]; Value s2_64222 = c[6]; Value t140407 = c[7]; if (t140407.undef()) t140407 = G.GRANITE2_2042; Value q2_64223 = t140407; 
double n3_64224 = 26.0; Value l_64225 = Value(array()); double sun_64226 = ({ Value t140409 = ({ const Value t140408[] = {K_64216}; call(G.sunSide_1915, undefined, t140408, uint32_t(1)); }); (num(t140409) * num(get(P14_64217, NM(114), SITE(95309)))); });
{ double e_64227 = 0.0;
for (; (e_64227 < n3_64224); (e_64227 = (e_64227 + 1.0))) {
{
double t_64228 = ({ double t140411 = (e_64227 / n3_64224); (t140411 * G.TAU7_390); }); double u_64229 = std::cos(t_64228); double v_64230 = std::sin(t_64228); double k_64231 = (({ double t140413 = ({ double t140412 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_64228)), s2_64222))))); (t140412 + (0.04 * std::sin(((3.0 * t_64228) + (num(s2_64222) * 1.7))))); }); (t140413 + (0.02 * std::sin(((5.0 * t_64228) + (num(s2_64222) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_64229), 1.35) + Jpow(std::fabs(v_64230), 1.35)), 0.01), 0.5));
(void)({ const Value t140414 = l_64225; ({ const Value t140415[] = {listed({add(a2_64218, Value((((u_64229 * num(w_64220)) / 2.0) * k_64231))), Value(({ Value t140417 = add(b_64219, Value((num(h4_64221) * 0.05))); Jmax(num(t140417), num(({ Value t140416 = add(b_64219, Value((num(h4_64221) / 2.0))); add(t140416, Value((((v_64230 * num(h4_64221)) / 2.0) * k_64231))); }))); }))})}; invoke(t140414, NM(2), SITE(95310), t140415, uint32_t(1)); }); });
}
} }
(void)({ const Value t140418 = P14_64217; ({ const Value t140419[] = {l_64225, ({ const Value t140420 = K_64216; ({ const Value t140421[] = {q2_64223, Value(0.25)}; invoke(t140420, NM(281), SITE(95311), t140421, uint32_t(2)); }); })}; invoke(t140418, NM(245), SITE(95312), t140419, uint32_t(2)); }); });
(void)({ const Value t140422[] = {K_64216, P14_64217, l_64225, listed({listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.06))), add(b_64219, Value((num(h4_64221) * 1.04)))}), listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.7))), add(b_64219, Value((num(h4_64221) * 1.04)))}), listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.7))), b_64219}), listed({add(a2_64218, Value(((sun_64226 * num(w_64220)) * 0.3))), b_64219}), listed({Value((num(a2_64218) - ((sun_64226 * num(w_64220)) * 0.1))), add(b_64219, Value((num(h4_64221) * 0.3)))})}), Value(0.2)}; call(G.shade3_2052, undefined, t140422, uint32_t(5)); });
if (((num(get(P14_64217, NM(235), SITE(95313))) * num(w_64220)) > 26.0)) {
(void)({ const Value t140423 = P14_64217; ({ const Value t140424[] = {listed({listed({listed({add(a2_64218, Value((num(w_64220) * ((0.3 * num(({ const Value t140425[] = {s2_64222, Value(30.0)}; call(G.hash_224, undefined, t140425, uint32_t(2)); }))) - 0.2)))), add(b_64219, Value((num(h4_64221) * 0.95)))}), listed({add(a2_64218, Value((num(w_64220) * ((0.2 * num(({ const Value t140426[] = {s2_64222, Value(31.0)}; call(G.hash_224, undefined, t140426, uint32_t(2)); }))) - 0.1)))), add(b_64219, Value((num(h4_64221) * 0.55)))}), listed({add(a2_64218, Value((num(w_64220) * ((0.3 * num(({ const Value t140427[] = {s2_64222, Value(32.0)}; call(G.hash_224, undefined, t140427, uint32_t(2)); }))) - 0.1)))), add(b_64219, Value((num(h4_64221) * 0.2)))})})}), ({ const Value t140428 = K_64216; ({ const Value t140429[] = {get(get(K_64216, NM(171), SITE(95314)), NM(78), SITE(95315)), Value(0.4)}; invoke(t140428, NM(233), SITE(95316), t140429, uint32_t(2)); }); }), Value(0.8)}; invoke(t140423, NM(246), SITE(95317), t140424, uint32_t(3)); }); });
}
return undefined;
}
// h0 66140
double f10426(double k_64522, double on13_64517, Value t_64516) { 
return (on13_64517 * (7.0 + ({ double t141221 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_64516) * 0.8) + (k_64522 * 0.42)))))); (t141221 * (0.5 + (0.5 * std::sin(((num(t_64516) * 0.27) + (k_64522 * 0.13)))))); })));
}
// loghill 66976
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_65000 = c[0]; Value i_65001 = c[1]; Value T4_65002 = c[2]; 
Value P14_65003 = ({ const Value t142650[] = {K_65000, T4_65002, made(SHAPE(183), {Value((less(({ const Value t142651 = T4_65002; ({ const Value t142652[] = {Value(1.0)}; invoke(t142651, NM(126), SITE(96621), t142652, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142650, uint32_t(3)); }); Value s2_65004 = get(i_65001, NM(106), SITE(96622));
(void)({ const Value t142653 = P14_65003; ({ const Value t142654[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t142655 = K_65000; ({ const Value t142656[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t142655, NM(281), SITE(96623), t142656, uint32_t(2)); }); })}; invoke(t142653, NM(245), SITE(96624), t142654, uint32_t(2)); }); });
(void)({ const Value t142657 = P14_65003; ({ const Value t142658[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t142657, NM(245), SITE(96625), t142658, uint32_t(3)); }); });
{ double e_65005 = 0.0;
for (; (e_65005 < 13.0); (e_65005 = (e_65005 + 1.0))) {
{
double a2_65006 = ({ double t142661 = ((-26.0) + (e_65005 * 4.4)); (t142661 + (2.0 * num(({ const Value t142660[] = {s2_65004, Value(e_65005)}; call(G.hash_224, undefined, t142660, uint32_t(2)); })))); }); double b_65007 = ((6.4 - (std::fabs(a2_65006) * 0.19)) * num(({ const Value t142662[] = {s2_65004, Value(e_65005), Value(1.0)}; call(G.hash_224, undefined, t142662, uint32_t(3)); }))); double len2_65008 = (2.0 + (5.0 * num(({ const Value t142663[] = {s2_65004, Value(e_65005), Value(2.0)}; call(G.hash_224, undefined, t142663, uint32_t(3)); })))); double t_65009 = (0.7 + (0.5 * num(({ const Value t142664[] = {s2_65004, Value(e_65005), Value(3.0)}; call(G.hash_224, undefined, t142664, uint32_t(3)); })))); double u_65010 = (0.3 * (num(({ const Value t142665[] = {s2_65004, Value(e_65005), Value(4.0)}; call(G.hash_224, undefined, t142665, uint32_t(3)); })) - 0.5));
(void)({ const Value t142666 = P14_65003; ({ const Value t142667[] = {Value(a2_65006), Value((b_65007 + (t_65009 / 2.0))), Value((a2_65006 + len2_65008)), Value(((b_65007 + (t_65009 / 2.0)) + (u_65010 * len2_65008))), Value(t_65009), ({ Value t142668 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t142668, Jmod(e_65005, 3.0)); })}; invoke(t142666, NM(247), SITE(96626), t142667, uint32_t(6)); }); });
(void)({ const Value t142669 = P14_65003; ({ const Value t142670[] = {Value(a2_65006), Value((b_65007 + (t_65009 / 2.0))), Value((t_65009 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t142669, NM(231), SITE(96627), t142670, uint32_t(4)); }); });
(void)({ const Value t142671 = P14_65003; ({ const Value t142672[] = {Value(a2_65006), Value((b_65007 + (t_65009 / 2.0))), Value((t_65009 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t142671, NM(231), SITE(96628), t142672, uint32_t(5)); }); });
}
} }
(void)({ const Value t142673[] = {K_65000, i_65001, Value((num(get(i_65001, NM(108), SITE(96629))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(210), {TX(624), Value(1.0)})})})}; call(G.people3_2045, undefined, t142673, uint32_t(4)); });
return undefined;
}
// mapreaders 67610
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65441 = c[0]; Value q2_65442 = c[1]; Value T4_65443 = c[2]; 
Value P14_65444 = f126(K_65441, T4_65443, undefined);
(void)({ const Value t143666[] = {K_65441, q2_65442, Value((-0.4)), made(SHAPE(1606), {Value(1.0), TX(59), TX(72)})}; call(G.one4_2065, undefined, t143666, uint32_t(4)); });
(void)({ const Value t143667[] = {K_65441, q2_65442, Value(0.7), made(SHAPE(1288), {Value((-1.0)), TX(625)}), Value(1.0)}; call(G.one4_2065, undefined, t143667, uint32_t(5)); });
(void)({ const Value t143668 = P14_65444; ({ const Value t143669[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t143668, NM(82), SITE(97309), t143669, uint32_t(5)); }); });
(void)({ const Value t143670 = P14_65444; ({ const Value t143671[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t143670, NM(82), SITE(97310), t143671, uint32_t(5)); }); });
(void)({ const Value t143672 = P14_65444; ({ const Value t143673[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t143672, NM(82), SITE(97311), t143673, uint32_t(5)); }); });
return undefined;
}
// set5 69720
Value w10753(const Call& c) { (void)c;     Value n3_66419 = c[0]; Value f3_66420 = c[1]; 
return ({ const Value t146202 = global(NM(154), SITE(98864)); ({ const Value t146203[] = {made(SHAPE(11), {n3_66419}), Value(function(w10754, "", 2, {f3_66420}, 2))}; invoke(t146202, NM(100), SITE(98865), t146203, uint32_t(2)); }); });
}
// h4 69751
Value f10761(double n4_66465, Value s2_66458) { Globals& G = *now_; 
return ({ const Value t146253[] = {s2_66458, Value(n4_66465)}; call(G.hash_224, undefined, t146253, uint32_t(2)); });
}
// sausage 69933
Value w10794(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146485[] = {Value(5.0), Value(function(w10795, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146485, uint32_t(2)); });
}
// each 70366
Value w10868(const Call& c) { (void)c;     Value j_66904 = c[0]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66904), 3.0) == 0.0))});
}
// desertlions 70375
Value w10871(const Call& c) { (void)c;     Value K_66911 = c[0]; Value q2_66912 = c[1]; Value T4_66913 = c[2]; 
(void)f2609(K_66911, q2_66912, T4_66913, TX(7950), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1713), {Value(function(w10872, "each", 1, {}, 2))}));
return undefined;
}
// kraal 70959
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_67346 = c[0]; Value i_67347 = c[1]; Value T4_67348 = c[2]; 
if (!truthy(({ const Value t148113[] = {K_67346, i_67347, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t148113, uint32_t(4)); }))) {
return undefined;
}
double n3_67349 = (3.0 + double(i32((num(({ const Value t148114 = T4_67348; ({ const Value t148115[] = {Value(1.0)}; invoke(t148114, NM(126), SITE(99915), t148115, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_67350 = ({ const Value t148116[] = {K_67346}; call(G.lampOn2_2176, undefined, t148116, uint32_t(1)); }); Value wall4_67351 = ({ Value t148119 = G.CLAY2_2150; element(t148119, double(i32((num(({ const Value t148117 = T4_67348; ({ const Value t148118[] = {Value(2.0)}; invoke(t148117, NM(126), SITE(99916), t148118, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_67352 = (equal(get(get(K_67346, NM(120), SITE(99917)), NM(376), SITE(99918)), TX(7988)) || equal(get(K_67346, NM(373), SITE(99919)), TX(7988)));
{
double x_67358 = (f10952((n3_67349 - 1.0), n3_67349, T4_67348) + 15.0); Value P14_67359 = ({ const Value t148120[] = {K_67346, i_67347, T4_67348, Value(x_67358)}; call(G.at5_2178, undefined, t148120, uint32_t(4)); }); Value R3_67360 = ({ Value t148121 = get(T4_67348, NM(240), SITE(99920)); f2601(K_67346, P14_67359, t148121, 0.0, 8.5, get(i_67347, NM(106), SITE(99921))); });
(void)({ const Value t148122 = R3_67360; invoke(t148122, NM(533), SITE(99922), nullptr, uint32_t(0)); });
{ double j_67361 = 0.0;
for (; (j_67361 < 4.0); (j_67361 = (j_67361 + 1.0))) {
(void)({ const Value t148124 = K_67346; ({ const Value t148125[] = {(home2_67352 ? TX(1156) : (less(({ const Value t148126 = T4_67348; ({ const Value t148127[] = {Value(9.0)}; invoke(t148126, NM(126), SITE(99923), t148127, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1156) : TX(696))), Value(({ double t148128 = (num(add(get(i_67347, NM(77), SITE(99924)), Value(x_67358))) - 5.0); (t148128 + (j_67361 * 3.2)); })), get(i_67347, NM(108), SITE(99925)), made(SHAPE(1746), {Value((truthy(double(i32(j_67361) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148129 = get(K_67346, NM(123), SITE(99926)); add(t148129, Value(j_67361)); }), Value(((j_67361 == 2.0) ? 0.8 : 0.1)), TX(7989), Value(double(i32(j_67361) & i32(3.0)))})}; invoke(t148124, NM(946), SITE(99927), t148125, uint32_t(4)); }); });
} }
(void)({ const Value t148130 = R3_67360; invoke(t148130, NM(359), SITE(99928), nullptr, uint32_t(0)); });
}
{ double e_67362 = 0.0;
for (; (e_67362 < n3_67349); (e_67362 = (e_67362 + 1.0))) {
{
Value P14_67363 = ({ const Value t148132[] = {K_67346, i_67347, T4_67348, Value(f10952(e_67362, n3_67349, T4_67348))}; call(G.at5_2178, undefined, t148132, uint32_t(4)); });
if (truthy(({ const bool t148135 = less(({ const Value t148133 = T4_67348; ({ const Value t148134[] = {Value((40.0 + e_67362))}; invoke(t148133, NM(126), SITE(99929), t148134, uint32_t(1)); }); }), Value(0.24), 0); !t148135 ? Value(t148135) : Value(e_67362); }))) { (void)({ const Value t148136[] = {K_67346, P14_67363, get(T4_67348, NM(240), SITE(99930)), ({ Value t148137 = get(i_67347, NM(106), SITE(99931)); add(t148137, Value(e_67362)); }), made(SHAPE(437), {Value((-3.0)), Value(6.2), lit6_67350, Value(false)})}; call(G.tinhouse_6236, undefined, t148136, uint32_t(5)); });
 } else { (void)({ const Value t148138[] = {K_67346, P14_67363, get(T4_67348, NM(240), SITE(99932)), ({ Value t148139 = get(i_67347, NM(106), SITE(99933)); add(t148139, Value((e_67362 * 3.0))); }), made(SHAPE(1747), {Value((2.1 + (0.7 * num(({ const Value t148140 = T4_67348; ({ const Value t148141[] = {Value((50.0 + e_67362))}; invoke(t148140, NM(126), SITE(99934), t148141, uint32_t(1)); }); }))))), (less(({ const Value t148142 = T4_67348; ({ const Value t148143[] = {Value((60.0 + e_67362))}; invoke(t148142, NM(126), SITE(99935), t148143, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_67351 : ({ 0.0; undefined; })), lit6_67350})}; call(G.rondavel_6235, undefined, t148138, uint32_t(5)); });
 }
}
} }
Value Q2_67354 = ({ const Value t148144[] = {K_67346, i_67347, T4_67348, Value((f10952(0.0, n3_67349, T4_67348) - 6.0))}; call(G.at5_2178, undefined, t148144, uint32_t(4)); });
if (less(({ const Value t148145 = T4_67348; ({ const Value t148146[] = {Value(3.0)}; invoke(t148145, NM(126), SITE(99936), t148146, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2600(K_67346, Q2_67354, get(T4_67348, NM(240), SITE(99937)), 0.0, MISSING);
} else {
(void)({ double t148148 = (num(({ Value t148147 = get(i_67347, NM(77), SITE(99938)); add(t148147, Value(f10952(0.0, n3_67349, T4_67348))); })) - 7.0); Value t148149 = get(i_67347, NM(108), SITE(99939)); Value t148150 = get(i_67347, NM(106), SITE(99940)); f2606(K_67346, TX(7990), Value(t148148), t148149, Value(7.0), t148150, get(T4_67348, NM(240), SITE(99941)), undefined, undefined); });
}
Value W8_67355 = ({ const Value t148151[] = {K_67346, i_67347, T4_67348, Value((f10952(1.0, n3_67349, T4_67348) - 3.6))}; call(G.at5_2178, undefined, t148151, uint32_t(4)); });
(void)({ const Value t148152[] = {K_67346, ({ const Value t148153[] = {K_67346, get(i_67347, NM(106), SITE(99942)), Value(0.0)}; call(G.day10_2141, undefined, t148153, uint32_t(3)); }), Value(function(w10953, "", 0, {W8_67355, T4_67348, i_67347}, 2))}; call(G.show_2143, undefined, t148152, uint32_t(3)); });
Value nite_67356 = ({ const Value t148154[] = {K_67346, get(i_67347, NM(106), SITE(99943))}; call(G.lamp4_2142, undefined, t148154, uint32_t(2)); });
(void)({ const Value t148155[] = {K_67346, nite_67356, Value(function(w10954, "", 0, {K_67346, i_67347, T4_67348, Value(n3_67349)}, 2))}; call(G.show_2143, undefined, t148155, uint32_t(3)); });
(void)({ const Value t148156[] = {K_67346, Value((1.0 - num(nite_67356))), Value(function(w10955, "", 0, {K_67346, i_67347, Value(n3_67349), T4_67348}, 2))}; call(G.show_2143, undefined, t148156, uint32_t(3)); });
return undefined;
}
// function 70988
Value w10955(const Call& c) { (void)c;   const Value K_67346 = c.fn->held_()[0]; const Value i_67347 = c.fn->held_()[1]; const double n3_67349 = num(c.fn->held_()[2]); const Value T4_67348 = c.fn->held_()[3];   
{ double j_67366 = 0.0;
for (; (j_67366 < 4.0); (j_67366 = (j_67366 + 1.0))) {
{
double u_67367 = ({ double t148183 = (num(get(K_67346, NM(123), SITE(99960))) * 0.06); (t148183 + j_67366); });
(void)({ const Value t148184 = K_67346; ({ const Value t148185[] = {({ Value t148187 = add(({ Value t148186 = get(i_67347, NM(77), SITE(99961)); add(t148186, Value(f10952(1.0, n3_67349, T4_67348))); }), Value(4.0)); add(t148187, Value((5.0 * std::sin((u_67367 + (j_67366 * 2.0)))))); }), Value((num(get(i_67347, NM(108), SITE(99962))) - 1.5)), ({ Obj* t148188 = object(4); copyInto(t148188, ({ const Value t148189 = K_67346; ({ const Value t148190[] = {Value(Jmod(num(({ Value t148191 = get(i_67347, NM(106), SITE(99963)); add(t148191, Value(j_67366)); })), 89.0))}; invoke(t148189, NM(353), SITE(99964), t148190, uint32_t(1)); }); })); t148188->put(NM(135), Value(((j_67366 > 1.0) ? 0.66 : 1.0))); t148188->put(NM(114), Value(((std::cos((u_67367 + (j_67366 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t148188->put(NM(111), ((j_67366 > 1.0) ? Value(({ double t148192 = (num(get(K_67346, NM(123), SITE(99965))) * 5.0); (t148192 + j_67366); })) : ({ 0.0; undefined; }))); Value{t148188}; })}; invoke(t148184, NM(125), SITE(99966), t148185, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 71009
Value w10960(const Call& c) { (void)c;   const Value T4_67370 = c.fn->held_()[0]; const Value K_67368 = c.fn->held_()[1]; const Value i_67369 = c.fn->held_()[2];   
return f10957(listed({listed({TX(1041), Value((-27.0)), Value(1.0)}), listed({TX(1151), Value((-22.0)), Value(1.0)}), listed({TX(1345), Value(22.0), Value((-1.0))}), listed({TX(1345), Value(25.0), Value((-1.0))}), listed({TX(1345), Value(29.0), Value((-1.0))}), listed({TX(7955), Value(12.0), Value((-1.0))}), listed({TX(7955), Value(14.5), Value((-1.0))}), listed({TX(1344), Value(36.0), Value((-1.0))}), listed({TX(7954), Value((-13.0)), Value(1.0)}), listed({TX(7954), Value((-10.0)), Value(1.0)}), listed({TX(873), Value(3.0), Value(1.0)}), listed({TX(875), Value((-38.0)), Value(1.0)})}), T4_67370, K_67368, i_67369);
}
// mat5 72030
Value f11029(Value q2_67805, Value K_67791, Value T4_67794) { 
return ({ const Value t149702 = K_67791; ({ const Value t149703[] = {({ const Value t149704 = T4_67794; ({ const Value t149705[] = {q2_67805}; invoke(t149704, NM(633), SITE(101010), t149705, uint32_t(1)); }); })}; invoke(t149702, NM(233), SITE(101011), t149703, uint32_t(1)); }); });
}
// jungle 73005
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68324 = c[0]; 
Value m3_68325 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_68326 = (5.0 + double(i32((num(({ const Value t150957[] = {s2_68324, Value(1.0)}; call(G.hash_224, undefined, t150957, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68329 = 0.0;
for (; (i_68329 < n3_68326); (i_68329 = (i_68329 + 1.0))) {
{
double u_68330 = ((((i_68329 + 0.5) / n3_68326) * 2.0) - 1.0); double y_68331 = ({ double t150961 = (0.62 + ((0.26 * (1.0 - (u_68330 * u_68330))) * (0.6 + (0.6 * num(({ const Value t150959[] = {s2_68324, Value(i_68329), Value(2.0)}; call(G.hash_224, undefined, t150959, uint32_t(3)); })))))); (t150961 + (0.05 * (num(({ const Value t150960[] = {s2_68324, Value(i_68329), Value(7.0)}; call(G.hash_224, undefined, t150960, uint32_t(3)); })) - 0.5))); }); double rx_68332 = (0.15 + (0.08 * num(({ const Value t150962[] = {s2_68324, Value(i_68329), Value(3.0)}; call(G.hash_224, undefined, t150962, uint32_t(3)); }))));
(void)({ const Value t150963 = m3_68325; ({ const Value t150964[] = {({ const Value t150965[] = {Value(0.0), Value(0.5), Value((u_68330 * 0.3)), Value(y_68331), Value(0.012), Value(0.007)}; call(G.stick3_2249, undefined, t150965, uint32_t(6)); })}; invoke(t150963, NM(2), SITE(101741), t150964, uint32_t(1)); }); });
(void)({ const Value t150966 = m3_68325; ({ const Value t150967[] = {({ const Value t150968[] = {Value(({ double t150969 = (num(s2_68324) * 11.0); (t150969 + i_68329); })), Value((u_68330 * 0.34)), Value(y_68331), Value(rx_68332), Value((0.085 + (0.03 * num(({ const Value t150970[] = {s2_68324, Value(i_68329), Value(4.0)}; call(G.hash_224, undefined, t150970, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t150968, uint32_t(7)); })}; invoke(t150966, NM(2), SITE(101742), t150967, uint32_t(1)); }); });
}
} }
(void)({ const Value t150971 = m3_68325; ({ const Value t150972[] = {({ const Value t150973[] = {Value((num(s2_68324) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t150973, uint32_t(7)); })}; invoke(t150971, NM(2), SITE(101743), t150972, uint32_t(1)); }); });
Value bark2_68327 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_68333 = 0.0;
for (; (i_68333 < 3.0); (i_68333 = (i_68333 + 1.0))) {
{
double x_68334 = ((num(({ const Value t150975[] = {s2_68324, Value((30.0 + i_68333))}; call(G.hash_224, undefined, t150975, uint32_t(2)); })) - 0.5) * 0.56); double y02_68335 = 0.6;
(void)({ const Value t150976 = m3_68325; ({ const Value t150977[] = {({ const Value t150978[] = {Value(x_68334), Value(y02_68335), Value((x_68334 + (0.02 * (num(({ const Value t150979[] = {s2_68324, Value((40.0 + i_68333))}; call(G.hash_224, undefined, t150979, uint32_t(2)); })) - 0.5)))), Value(((y02_68335 - 0.14) - (0.3 * num(({ const Value t150980[] = {s2_68324, Value((50.0 + i_68333))}; call(G.hash_224, undefined, t150980, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2249, undefined, t150978, uint32_t(5)); })}; invoke(t150976, NM(2), SITE(101744), t150977, uint32_t(1)); }); });
}
} }
Value g_68328 = ({ const Value t150981[] = {m3_68325}; call(G.many3_2248, undefined, t150981, uint32_t(1)); });
(void)({ const Value t150982 = bark2_68327; set(g_68328, NM(209), t150982, SITE(101745)); t150982; });
(void)({ const double t150983 = 24.0; set(g_68328, NM(1419), Value(t150983), SITE(101746)); t150983; });
(void)({ const Value t150984 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_68328, NM(337), t150984, SITE(101747)); t150984; });
return g_68328;
}
// tarp2 74483
Value w11242(const Call& c) { (void)c;     Value K_68948 = c[0]; Value P14_68949 = c[1]; Value a2_68950 = c[2]; Value w_68951 = c[3]; Value h4_68952 = c[4]; Value col_68953 = c[5]; Value t152848 = c[6]; if (t152848.undef()) t152848 = Value(0.25); Value sag_68954 = t152848; 
(void)({ const Value t152849 = P14_68949; ({ const Value t152850[] = {listed({listed({a2_68950, h4_68952}), listed({add(a2_68950, Value((num(w_68951) / 2.0))), Value((num(h4_68952) - num(sag_68954))), add(a2_68950, w_68951), add(h4_68952, Value(0.15))}), listed({add(a2_68950, Value((num(w_68951) * 0.96))), add(h4_68952, Value(0.32))}), listed({add(a2_68950, Value((num(w_68951) / 2.0))), add(h4_68952, Value(0.06)), add(a2_68950, Value((num(w_68951) * 0.04))), add(h4_68952, Value(0.18))})}), col_68953}; invoke(t152849, NM(481), SITE(102942), t152850, uint32_t(2)); }); });
return undefined;
}
// shop 75283
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69391 = c[0]; Value i_69392 = c[1]; Value B12_69393 = c[2]; Value T4_69394 = c[3]; 
Value P14_69395 = ({ const Value t154088[] = {K_69391, ({ const Value t154089 = B12_69393; ({ const Value t154090[] = {Value(0.0)}; invoke(t154089, NM(83), SITE(103845), t154090, uint32_t(1)); }); }), ({ const Value t154091 = B12_69393; ({ const Value t154092[] = {Value(0.0)}; invoke(t154091, NM(241), SITE(103846), t154092, uint32_t(1)); }); }), get(B12_69393, NM(235), SITE(103847)), get(T4_69394, NM(239), SITE(103848))}; call(G.pen5_2238, undefined, t154088, uint32_t(5)); }); Value r_69396 = Value(function(w11296, "r", 1, {i_69392}, 2)); Value mat5_69397 = Value(function(w11297, "mat5", 1, {K_69391, T4_69394}, 2)); Value acc_69398 = ({ const Value t154093 = K_69391; ({ const Value t154094[] = {({ const Value t154095 = T4_69394; ({ const Value t154096[] = {get(T4_69394, NM(867), SITE(103849))}; invoke(t154095, NM(633), SITE(103850), t154096, uint32_t(1)); }); })}; invoke(t154093, NM(233), SITE(103851), t154094, uint32_t(1)); }); }); const Value t154097 = K_69391; needObject(t154097); Value c2_69399 = get(t154097, NM(128), SITE(103852)); Value L3_69400 = get(t154097, NM(171), SITE(103853));
(void)({ const double t154098 = 1.0; set(c2_69399, NM(162), Value(t154098), SITE(103854)); t154098; });
(void)({ const Value t154099 = P14_69395; ({ const Value t154100[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11297(listed({Value(222.0), Value(214.0), Value(190.0)}), K_69391, T4_69394)}; invoke(t154099, NM(82), SITE(103855), t154100, uint32_t(5)); }); });
(void)({ const Value t154101 = P14_69395; ({ const Value t154102[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11297(listed({Value(170.0), Value(172.0), Value(168.0)}), K_69391, T4_69394)}; invoke(t154101, NM(245), SITE(103856), t154102, uint32_t(2)); }); });
(void)({ const Value t154103 = P14_69395; ({ const Value t154104[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_69398}; invoke(t154103, NM(82), SITE(103857), t154104, uint32_t(5)); }); });
(void)({ const Value t154105 = P14_69395; ({ const Value t154106[] = {({ const Value t154107 = get(i_69392, NM(64), SITE(103858)); truthy(t154107) ? t154107 : TX(8080); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t154108 = get(i_69392, NM(64), SITE(103859)); truthy(t154108) ? t154108 : TX(8080); }), SITE(103860)))))), ({ const Value t154109 = K_69391; ({ const Value t154110[] = {G.WHITE12_2228, Value(0.95)}; invoke(t154109, NM(233), SITE(103861), t154110, uint32_t(2)); }); })}; invoke(t154105, NM(37), SITE(103862), t154106, uint32_t(5)); }); });
(void)({ const Value t154111 = T4_69394; ({ const Value t154112[] = {B12_69393}; invoke(t154111, NM(419), SITE(103863), t154112, uint32_t(1)); }); });
{ double e_69404 = 0.0;
for (; (e_69404 < 3.0); (e_69404 = (e_69404 + 1.0))) {
{ double q2_69405 = 0.0;
for (; ({ double t154115 = q2_69405; (t154115 < (4.0 - e_69404)); }); (q2_69405 = (q2_69405 + 1.0))) {
(void)({ const Value t154116 = P14_69395; ({ const Value t154117[] = {Value(({ double t154118 = ((-6.3) + (q2_69405 * 0.42)); (t154118 + (e_69404 * 0.21)); })), Value((e_69404 * 0.32)), Value(0.38), Value(0.3), f11297(({ Value t154120 = G.FRUIT3_2291; element(t154120, Jmod(({ double t154119 = q2_69405; (t154119 + e_69404); }), 5.0)); }), K_69391, T4_69394), Value(true)}; invoke(t154116, NM(82), SITE(103864), t154117, uint32_t(6)); }); });
} }
} }
Value pot_69401 = get(({ const Value t154121[] = {Value(3.0)}; call(G.areca_2255, undefined, t154121, uint32_t(1)); }), NM(208), SITE(103865));
for (Walk t154122(listed({Value((-8.6)), Value(9.2)})); t154122.next();) { Value a2_69406 = t154122.now();
{
(void)({ const Value t154123 = P14_69395; ({ const Value t154124[] = {Value((num(a2_69406) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11297(listed({Value(176.0), Value(108.0), Value(76.0)}), K_69391, T4_69394)}; invoke(t154123, NM(82), SITE(103866), t154124, uint32_t(5)); }); });
for (Walk t154125(pot_69401); t154125.next();) { Value g_69407 = t154125.now();
(void)({ const Value t154126 = P14_69395; ({ const Value t154127[] = {({ const Value t154128 = g_69407; ({ const Value t154129[] = {Value(function(w11298, "", 1, {a2_69406}, 2))}; invoke(t154128, NM(16), SITE(103867), t154129, uint32_t(1)); }); }), f11297(listed({Value(99.0), Value(119.0), Value(74.0)}), K_69391, T4_69394), Value(false)}; invoke(t154126, NM(245), SITE(103868), t154127, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154130 = G.littles6_2297; ({ const Value t154131[] = {K_69391, made(SHAPE(1783), {get(i_69392, NM(106), SITE(103869)), add(get(i_69392, NM(77), SITE(103870)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t154132 = P14_69395; ({ const Value t154133[] = {Value(11.4)}; invoke(t154132, NM(83), SITE(103871), t154133, uint32_t(1)); }); }), ({ const Value t154134 = P14_69395; ({ const Value t154135[] = {Value(0.0)}; invoke(t154134, NM(241), SITE(103872), t154135, uint32_t(1)); }); }), get(B12_69393, NM(235), SITE(103873)), get(T4_69394, NM(239), SITE(103874)), mat5_69397, Value(function(w11299, "shade", 0, {}, 0)), r_69396})}; invoke(t154130, NM(3023), SITE(103875), t154131, uint32_t(3)); }); });
if (less(f11296(Value(4.0), i_69392), Value(0.8), 0)) {
{ double e_69410 = 0.0;
for (; (e_69410 < 3.0); (e_69410 = (e_69410 + 1.0))) {
(void)({ const Value t154137[] = {P14_69395, Value(((-3.0) + (e_69410 * 0.6))), f11297(listed({Value(190.0), Value(58.0), Value(48.0)}), K_69391, T4_69394)}; call(G.stool_2294, undefined, t154137, uint32_t(3)); });
} }
}
if (less(get(L3_69400, NM(203), SITE(103876)), Value(0.01), 1)) {
(void)({ const Value t154138[] = {K_69391, P14_69395, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t154140 = G.NEON3_2233; element(t154140, ({ Value t154139 = listed({TX(43), TX(45), TX(2066)}); element(t154139, Jmod(num(get(i_69392, NM(106), SITE(103877))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t154138, uint32_t(5)); });
}
return undefined;
}
// r 75284
Value f11296(Value n3_69402, Value i_69392) { Globals& G = *now_; 
return ({ const Value t154141[] = {get(i_69392, NM(106), SITE(103878)), n3_69402}; call(G.hash_224, undefined, t154141, uint32_t(2)); });
}
Value w11296(const Call& c) { (void)c; const Value i_69392 = c.fn->held_()[0]; return Value(f11296(c[0], i_69392)); }
// region 75413
Value w11307(const Call& c) { (void)c;     Value K_69444 = c[0]; Value X_69445 = c[1]; 
return get(({ const Value t154250 = get(K_69444, NM(119), SITE(103964)); ({ const Value t154251[] = {X_69445}; invoke(t154250, NM(87), SITE(103965), t154251, uint32_t(1)); }); }), NM(90), SITE(103966));
}
// function 76491
Value w11363(const Call& c) { (void)c;   const double u_69859 = num(c.fn->held_()[0]);  Value y_69867 = c[0]; 
double q2_69868 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69867) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69868) * u_69859)), Value((num(y_69867) * u_69859))}), listed({Value((q2_69868 * u_69859)), Value((num(y_69867) * u_69859))})});
}
// function 78322
Value w11505(const Call& c) { (void)c;     Value a2_70937 = c[0]; 
return listed({listed({a2_70937, Value(0.0)}), listed({a2_70937, Value(2.5)})});
}
// honeystand 78431
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_71015 = c[0]; Value q2_71016 = c[1]; Value T4_71017 = c[2]; 
Value P14_71018 = ({ const Value t158785[] = {K_71015, get(T4_71017, NM(7), SITE(106602)), get(T4_71017, NM(8), SITE(106603)), get(T4_71017, NM(235), SITE(106604)), get(T4_71017, NM(239), SITE(106605))}; call(G.pen5_2238, undefined, t158785, uint32_t(5)); }); Value f3_71019 = get(T4_71017, NM(161), SITE(106606));
(void)({ const Value t158786 = T4_71017; ({ const Value t158787[] = {get(T4_71017, NM(7), SITE(106607)), get(T4_71017, NM(8), SITE(106608)), Value(1.6)}; invoke(t158786, NM(315), SITE(106609), t158787, uint32_t(3)); }); });
(void)({ const Value t158788 = P14_71018; ({ const Value t158789[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t158790[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71019, undefined, t158790, uint32_t(1)); })}; invoke(t158788, NM(82), SITE(106610), t158789, uint32_t(5)); }); });
(void)({ const Value t158791 = P14_71018; ({ const Value t158792[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t158793[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71019, undefined, t158793, uint32_t(1)); }), Value(1.3)}; invoke(t158791, NM(246), SITE(106611), t158792, uint32_t(3)); }); });
{ double e_71020 = 0.0;
for (; (e_71020 < 9.0); (e_71020 = (e_71020 + 1.0))) {
{
(void)({ const Value t158795 = P14_71018; ({ const Value t158796[] = {Value(((-1.45) + (e_71020 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t158797[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_71019, undefined, t158797, uint32_t(1)); })}; invoke(t158795, NM(82), SITE(106612), t158796, uint32_t(5)); }); });
(void)({ const Value t158798 = P14_71018; ({ const Value t158799[] = {Value(((-1.45) + (e_71020 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t158800[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_71019, undefined, t158800, uint32_t(1)); }), Value(false)}; invoke(t158798, NM(82), SITE(106613), t158799, uint32_t(6)); }); });
}
} }
{ double e_71021 = 0.0;
for (; (e_71021 < 3.0); (e_71021 = (e_71021 + 1.0))) {
{
(void)({ const Value t158802 = P14_71018; ({ const Value t158803[] = {listed({listed({Value((2.0 + (e_71021 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_71021 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_71021 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_71021 * 0.7))), Value(0.0)})}), ({ const Value t158804[] = {({ Value t158806 = G.STRONG_2149; element(t158806, Jmod(double(i32(num(({ double t158805 = e_71021; add(Value(t158805), get(q2_71016, NM(110), SITE(106614))); }))) & i32(255.0)), 9.0)); })}; call(f3_71019, undefined, t158804, uint32_t(1)); })}; invoke(t158802, NM(245), SITE(106615), t158803, uint32_t(2)); }); });
(void)({ const Value t158807 = P14_71018; ({ const Value t158808[] = {({ const Value t158809[] = {Value(e_71021), Value((2.2 + (e_71021 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t158809, uint32_t(7)); }), ({ const Value t158810[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_71019, undefined, t158810, uint32_t(1)); }), Value(false)}; invoke(t158807, NM(245), SITE(106616), t158808, uint32_t(3)); }); });
}
} }
(void)({ const Value t158811 = K_71015; ({ const Value t158812[] = {Value((num(get(q2_71016, NM(77), SITE(106617))) - 2.2)), get(q2_71016, NM(108), SITE(106618)), ({ Obj* t158813 = object(3); copyInto(t158813, ({ const Value t158814 = K_71015; ({ const Value t158815[] = {get(q2_71016, NM(110), SITE(106619))}; invoke(t158814, NM(353), SITE(106620), t158815, uint32_t(1)); }); })); t158813->put(NM(113), TX(959)); t158813->put(NM(114), Value(1.0)); Value{t158813}; })}; invoke(t158811, NM(125), SITE(106621), t158812, uint32_t(3)); }); });
(void)({ const Value t158816 = K_71015; ({ const Value t158817[] = {add(get(q2_71016, NM(77), SITE(106622)), Value(0.2)), add(get(q2_71016, NM(108), SITE(106623)), Value(0.4)), ({ Obj* t158818 = object(3); copyInto(t158818, ({ const Value t158819 = K_71015; ({ const Value t158820[] = {add(get(q2_71016, NM(110), SITE(106624)), Value(1.0))}; invoke(t158819, NM(353), SITE(106625), t158820, uint32_t(1)); }); })); t158818->put(NM(113), TX(866)); t158818->put(NM(538), TX(928)); Value{t158818}; })}; invoke(t158816, NM(125), SITE(106626), t158817, uint32_t(3)); }); });
return undefined;
}
// function 78827
Value w11571(const Call& c) { (void)c;     Value q2_71291 = c[0]; 
return Value(!equal(element(q2_71291, 0.0), TX(8123)));
}
// function 81271
Value w11723(const Call& c) { (void)c;   const Value K_71702 = c.fn->held_()[0];  Value q2_71705 = c[0]; 
return Value(((equal(get(q2_71705, NM(56), SITE(107408)), TX(52)) && ({ double t160240 = (num(get(q2_71705, NM(77), SITE(107409))) - 700.0); less(Value(t160240), get(K_71702, NM(77), SITE(107410)), 0); })) && ({ Value t160241 = add(get(q2_71705, NM(75), SITE(107411)), Value(700.0)); less(t160241, get(K_71702, NM(77), SITE(107412)), 1); })));
}
// sawgrass 81459
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71840 = c[0]; 
Value m3_71841 = Value(array());
{ double i_71842 = 0.0;
for (; (i_71842 < 12.0); (i_71842 = (i_71842 + 1.0))) {
{
double a2_71843 = ({ double t160462 = ((-0.5) + (i_71842 / 11.0)); (t160462 + (0.12 * (num(({ const Value t160461[] = {s2_71840, Value(i_71842)}; call(G.hash_224, undefined, t160461, uint32_t(2)); })) - 0.5))); }); double L3_71844 = (0.66 + (0.34 * num(({ const Value t160463[] = {s2_71840, Value(i_71842), Value(2.0)}; call(G.hash_224, undefined, t160463, uint32_t(3)); })))); double x_71845 = (std::sin(a2_71843) * L3_71844); double y_71846 = (std::cos(a2_71843) * L3_71844);
(void)({ const Value t160464 = m3_71841; ({ const Value t160465[] = {listed({listed({Value(((a2_71843 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71845 * 0.5) - 0.008)), Value((y_71846 * 0.62))}), listed({Value((x_71845 * 1.05)), Value(y_71846)}), listed({Value(((x_71845 * 0.5) + 0.012)), Value((y_71846 * 0.6))}), listed({Value(((a2_71843 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160464, NM(2), SITE(107553), t160465, uint32_t(1)); }); });
}
} }
return ({ const Value t160466[] = {m3_71841}; call(G.many3_2248, undefined, t160466, uint32_t(1)); });
}
// lounger 82737
Value w11838(const Call& c) { (void)c;     Value P14_72485 = c[0]; Value a2_72486 = c[1]; Value col_72487 = c[2]; Value up6_72488 = c[3]; 
(void)({ const Value t162608 = P14_72485; ({ const Value t162609[] = {listed({listed({listed({Value((num(a2_72486) - 0.9)), Value(0.28)}), listed({add(a2_72486, Value(0.3)), Value(0.3)}), listed({add(a2_72486, Value(0.9)), Value((truthy(up6_72488) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72486) - 0.7)), Value(0.0)}), listed({Value((num(a2_72486) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72486, Value(0.3)), Value(0.0)}), listed({add(a2_72486, Value(0.3)), Value(0.3)})})}), col_72487, Value(Jmax(1.1, (0.1 * num(get(P14_72485, NM(235), SITE(108784))))))}; invoke(t162608, NM(246), SITE(108785), t162609, uint32_t(3)); }); });
return undefined;
}
// volley 82799
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value K_72532 = c[0]; Value q2_72533 = c[1]; Value T4_72534 = c[2]; 
Value P14_72535 = ({ const Value t162747[] = {K_72532, T4_72534}; call(G.small6_2477, undefined, t162747, uint32_t(2)); }); Value t_72536 = get(K_72532, NM(123), SITE(108864)); double u_72537 = Jmod((num(t_72536) * 0.55), 1.0); double side7_72538 = double(i32(std::floor((num(t_72536) * 0.55))) & i32(1.0)); Value x_72539 = ({ const Value t162748[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_72538) ? (1.0 - u_72537) : u_72537))}; call(G.mix3_221, undefined, t162748, uint32_t(3)); }); double y_72540 = (2.0 + (((5.4 * u_72537) * (1.0 - u_72537)) * 1.6));
(void)({ const Value t162749 = P14_72535; ({ const Value t162750[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t162751 = T4_72534; ({ const Value t162752[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t162751, NM(161), SITE(108865), t162752, uint32_t(1)); }); }), Value(1.4)}; invoke(t162749, NM(246), SITE(108866), t162750, uint32_t(3)); }); });
(void)({ const Value t162753 = P14_72535; ({ const Value t162754[] = {({ Arr* t162755 = array(2); spread(t162755, ({ const Value t162756 = global(NM(154), SITE(108867)); ({ const Value t162757[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11844, "", 2, {}, 2))}; invoke(t162756, NM(100), SITE(108868), t162757, uint32_t(2)); }); })); spread(t162755, ({ const Value t162758 = global(NM(154), SITE(108869)); ({ const Value t162759[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11845, "", 2, {}, 2))}; invoke(t162758, NM(100), SITE(108870), t162759, uint32_t(2)); }); })); Value{t162755}; }), ({ const Value t162760 = T4_72534; ({ const Value t162761[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t162760, NM(161), SITE(108871), t162761, uint32_t(1)); }); }), Value(0.7)}; invoke(t162753, NM(246), SITE(108872), t162754, uint32_t(3)); }); });
(void)({ const Value t162762 = P14_72535; ({ const Value t162763[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t162764 = T4_72534; ({ const Value t162765[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162764, NM(161), SITE(108873), t162765, uint32_t(1)); }); }), Value(1.6)}; invoke(t162762, NM(246), SITE(108874), t162763, uint32_t(3)); }); });
for (Walk t162766(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t162766.next();) { const Value t162767 = listOf(t162766.now()); Value a2_72545 = element(t162767, 0.0); Value d_72546 = element(t162767, 1.0);
{
bool hot3_72547 = (std::fabs((num(a2_72545) - num(x_72539))) < 1.6);
(void)({ const Value t162768[] = {K_72532, ({ Value t162769 = add(get(q2_72533, NM(77), SITE(108875)), a2_72545); add(t162769, Value((0.3 * std::sin(num(add(Value((num(t_72536) * 1.3)), a2_72545)))))); }), get(q2_72533, NM(108), SITE(108876)), Value(({ double t162770 = (double(i32((num(a2_72545) * 10.0)) | i32(0.0)) + 80.0); (t162770 + double(i32(num(get(q2_72533, NM(110), SITE(108877)))) & i32(7.0))); })), made(SHAPE(1810), {d_72546, TX(61), (hot3_72547 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_72537)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2483, undefined, t162768, uint32_t(5)); });
}
}
(void)({ const Value t162771 = P14_72535; ({ const Value t162772[] = {x_72539, Value(y_72540), Value(0.15), ({ const Value t162773 = T4_72534; ({ const Value t162774[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t162773, NM(161), SITE(108878), t162774, uint32_t(1)); }); })}; invoke(t162771, NM(231), SITE(108879), t162772, uint32_t(4)); }); });
return undefined;
}
// whitebirds 83127
Value w11881(const Call& c) { (void)c;     Value K_72806 = c[0]; Value q2_72807 = c[1]; Value T4_72808 = c[2]; 
double n3_72809 = (5.0 + double(i32((num(({ const Value t163490 = T4_72808; ({ const Value t163491[] = {Value(1.0)}; invoke(t163490, NM(126), SITE(109382), t163491, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72810 = 0.0;
for (; (j_72810 < n3_72809); (j_72810 = (j_72810 + 1.0))) {
(void)({ const Value t163493 = K_72806; ({ const Value t163494[] = {(less(({ const Value t163495 = T4_72808; ({ const Value t163496[] = {Value((40.0 + j_72810))}; invoke(t163495, NM(126), SITE(109383), t163496, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8057) : TX(563)), ({ Value t163499 = get(q2_72807, NM(77), SITE(109384)); add(t163499, Value(((num(({ const Value t163497 = T4_72808; ({ const Value t163498[] = {Value((3.0 + j_72810))}; invoke(t163497, NM(126), SITE(109385), t163498, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163502 = get(q2_72807, NM(108), SITE(109386)); (num(t163502) - (3.0 * num(({ const Value t163500 = T4_72808; ({ const Value t163501[] = {Value((14.0 + j_72810))}; invoke(t163500, NM(126), SITE(109387), t163501, uint32_t(1)); }); })))); })), made(SHAPE(1625), {Value((less(({ const Value t163503 = T4_72808; ({ const Value t163504[] = {Value((24.0 + j_72810))}; invoke(t163503, NM(126), SITE(109388), t163504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8312)})}; invoke(t163493, NM(946), SITE(109389), t163494, uint32_t(4)); }); });
} }
return undefined;
}
// panthersign 83168
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value K_72848 = c[0]; Value q2_72849 = c[1]; Value T4_72850 = c[2]; 
Value P14_72851 = ({ const Value t163583[] = {K_72848, T4_72850}; call(G.small6_2477, undefined, t163583, uint32_t(2)); });
(void)({ const Value t163584 = P14_72851; ({ const Value t163585[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163586 = T4_72850; ({ const Value t163587[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163586, NM(161), SITE(109455), t163587, uint32_t(1)); }); }), Value(1.7)}; invoke(t163584, NM(246), SITE(109456), t163585, uint32_t(3)); }); });
(void)({ const Value t163588 = P14_72851; ({ const Value t163589[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t163590 = T4_72850; ({ const Value t163591[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163590, NM(161), SITE(109457), t163591, uint32_t(1)); }); })}; invoke(t163588, NM(245), SITE(109458), t163589, uint32_t(2)); }); });
(void)({ const Value t163592 = P14_72851; ({ const Value t163593[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t163594 = K_72848; ({ const Value t163595[] = {G.BLACK14_2467, Value(0.9)}; invoke(t163594, NM(233), SITE(109459), t163595, uint32_t(2)); }); }), Value(false)}; invoke(t163592, NM(481), SITE(109460), t163593, uint32_t(3)); }); });
(void)({ const Value t163596 = P14_72851; ({ const Value t163597[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t163598 = T4_72850; ({ const Value t163599[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163598, NM(161), SITE(109461), t163599, uint32_t(1)); }); })}; invoke(t163596, NM(82), SITE(109462), t163597, uint32_t(5)); }); });
(void)({ const Value t163600 = P14_72851; ({ const Value t163601[] = {TX(8313), Value(0.0), Value(1.14), Value(0.24), ({ const Value t163602 = K_72848; ({ const Value t163603[] = {G.BLACK14_2467}; invoke(t163602, NM(233), SITE(109463), t163603, uint32_t(1)); }); })}; invoke(t163600, NM(37), SITE(109464), t163601, uint32_t(5)); }); });
return undefined;
}
// P04 83702
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value K_73032 = c[0]; Value T4_73033 = c[1]; Value t164185 = c[2]; if (t164185.undef()) t164185 = Value(1.0); Value dir_73034 = t164185; 
(void)({ const double t164186 = 0.9; set(get(K_73032, NM(128), SITE(109869)), NM(162), Value(t164186), SITE(109870)); t164186; });
return ({ const Value t164187[] = {K_73032, get(T4_73033, NM(83), SITE(109871)), add(get(T4_73033, NM(8), SITE(109872)), Value(1.0)), get(T4_73033, NM(235), SITE(109873)), get(T4_73033, NM(48), SITE(109874)), dir_73034}; call(G.pen5_2238, undefined, t164187, uint32_t(6)); });
}
// function 83775
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value i_73115 = c[0]; 
return ({ Value t164324 = G.SHORES_2555; element(t164324, get(i_73115, NM(85), SITE(109956))); });
}
// regatta 84411
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value K_73230 = c[0]; Value i_73231 = c[1]; Value T4_73232 = c[2]; 
const Value t164558 = T4_73232; needObject(t164558); Value r_73233 = get(t164558, NM(126), SITE(110048)); double w_73234 = (num(get(K_73230, NM(123), SITE(110049))) * 1.1);
{ double e_73235 = 8.0;
for (; (e_73235 >= 0.0); (e_73235 = (e_73235 - 1.0))) {
{
const Value t164563 = listOf(({ const Value t164560[] = {Value(({ double t164562 = (w_73234 + (num(({ const Value t164561[] = {Value(e_73235)}; call(r_73233, undefined, t164561, uint32_t(1)); })) * 60.0)); (t164562 + (e_73235 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2033, undefined, t164560, uint32_t(4)); })); Value u_73236 = element(t164563, 0.0); Value off3_73237 = element(t164563, 1.0); Value turned3_73238 = element(t164563, 2.0); Value z_73239 = add(({ Value t164564 = get(i_73231, NM(108), SITE(110050)); add(t164564, Value((e_73235 * 14.0))); }), off3_73237); double cl_73240 = (1.0 - num(({ const Value t164565[] = {get(get(K_73230, NM(171), SITE(110051)), NM(203), SITE(110052)), Value(0.55), Value(0.9)}; call(G.ease_223, undefined, t164565, uint32_t(3)); }))); double m3_73241 = ({ Value t164566 = get(K_73230, NM(181), SITE(110053)); (num(t164566) / num(add(z_73239, get(K_73230, NM(285), SITE(110054))))); });
if ((cl_73240 < 0.02)) {
continue;
}
Value P14_73242 = ({ const Value t164567[] = {K_73230, ({ const Value t164568 = K_73230; ({ const Value t164569[] = {add(get(i_73231, NM(77), SITE(110055)), u_73236), z_73239}; invoke(t164568, NM(296), SITE(110056), t164569, uint32_t(2)); }); }), ({ const Value t164570 = K_73230; ({ const Value t164571[] = {Value((0.1 * std::sin(num(({ Value t164572 = get(K_73230, NM(123), SITE(110057)); add(t164572, Value(e_73235)); }))))), z_73239}; invoke(t164570, NM(297), SITE(110058), t164571, uint32_t(2)); }); }), Value(m3_73241), get(T4_73232, NM(48), SITE(110059)), ({ const Value t164573[] = {turned3_73238, Value(0.3)}; call(G.broad_2035, undefined, t164573, uint32_t(2)); })}; call(G.pen5_2238, undefined, t164567, uint32_t(6)); }); const Value t164574 = K_73230; needObject(t164574); Value c2_73243 = get(t164574, NM(128), SITE(110060)); double h4_73244 = (9.0 + (3.0 * num(({ const Value t164575[] = {Value((20.0 + e_73235))}; call(r_73233, undefined, t164575, uint32_t(1)); })))); double lean5_73245 = (0.16 + (0.05 * std::sin(({ double t164576 = (num(get(K_73230, NM(123), SITE(110061))) * 0.5); (t164576 + e_73235); })))); Value f3_73246 = get(T4_73232, NM(240), SITE(110062)); Value g0_73247 = get(c2_73243, NM(45), SITE(110063));
(void)({ const double t164577 = (num(g0_73247) * cl_73240); set(c2_73243, NM(45), Value(t164577), SITE(110064)); t164577; });

(void)({ const Value t164578[] = {K_73230, P14_73242, Value(0.0), Value(7.4), ({ const Value t164579[] = {(truthy(Jmod(e_73235, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t164580 = G.TRIMS_2578; element(t164580, Jmod(e_73235, 5.0)); }))}; call(f3_73246, undefined, t164579, uint32_t(1)); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2463, undefined, t164578, uint32_t(6)); });
(void)({ const Value t164581 = P14_73242; ({ const Value t164582[] = {listed({f11959(0.2, 1.0, lean5_73245), f11959(0.2, h4_73244, lean5_73245), f11959((-3.2), 1.2, lean5_73245)}), ({ const Value t164583[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_73246, undefined, t164583, uint32_t(1)); })}; invoke(t164581, NM(245), SITE(110065), t164582, uint32_t(2)); }); });
(void)({ const Value t164584 = P14_73242; ({ const Value t164585[] = {listed({f11959(0.6, (h4_73244 * 0.86), lean5_73245), f11959(3.6, 0.9, lean5_73245), f11959(0.8, 1.0, lean5_73245)}), ({ const Value t164586[] = {(truthy(Jmod(e_73235, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t164588 = G.TRIMS_2578; element(t164588, Jmod(num(({ double t164587 = e_73235; add(Value(t164587), get(i_73231, NM(106), SITE(110066))); })), 5.0)); }))}; call(f3_73246, undefined, t164586, uint32_t(1)); })}; invoke(t164584, NM(245), SITE(110067), t164585, uint32_t(2)); }); });
(void)({ const Value t164589 = P14_73242; ({ const Value t164590[] = {listed({listed({f11959(0.4, 0.6, lean5_73245), f11959(0.4, (h4_73244 + 0.4), lean5_73245)})}), ({ const Value t164591[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_73246, undefined, t164591, uint32_t(1)); }), Value(1.0)}; invoke(t164589, NM(246), SITE(110068), t164590, uint32_t(3)); }); });
(void)({ const Value t164592[] = {K_73230, P14_73242, Value((-2.2)), Value(0.8), ({ const Value t164593[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73246, undefined, t164593, uint32_t(1)); }), ({ const Value t164594[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73246, undefined, t164594, uint32_t(1)); })}; call(G.body_2550, undefined, t164592, uint32_t(6)); });
(void)({ const Value t164595 = g0_73247; set(c2_73243, NM(45), t164595, SITE(110069)); t164595; });
}
} }
return undefined;
}
// function 85323
Value w12042(const Call& c) { (void)c;     Value __73875 = c[0]; Value e_73876 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73876) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73876) * 8.0)))})});
}
// shellpickers 85627
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74098 = c[0]; Value q2_74099 = c[1]; Value T4_74100 = c[2]; 
(void)({ const Value t167392 = K_74098; ({ const Value t167393[] = {get(q2_74099, NM(77), SITE(111558)), get(q2_74099, NM(108), SITE(111559)), ({ Obj* t167394 = object(5); copyInto(t167394, ({ const Value t167395 = K_74098; ({ const Value t167396[] = {get(q2_74099, NM(110), SITE(111560))}; invoke(t167395, NM(353), SITE(111561), t167396, uint32_t(1)); }); })); t167394->put(NM(113), TX(625)); t167394->put(NM(114), Value(1.0)); t167394->put(NM(143), Value(1.0)); t167394->put(NM(144), TX(8116)); Value{t167394}; })}; invoke(t167392, NM(125), SITE(111562), t167393, uint32_t(3)); }); });
(void)({ const Value t167397 = K_74098; ({ const Value t167398[] = {add(get(q2_74099, NM(77), SITE(111563)), Value(2.4)), add(get(q2_74099, NM(108), SITE(111564)), Value(1.0)), ({ Obj* t167399 = object(3); copyInto(t167399, ({ const Value t167400 = K_74098; ({ const Value t167401[] = {add(get(q2_74099, NM(110), SITE(111565)), Value(1.0))}; invoke(t167400, NM(353), SITE(111566), t167401, uint32_t(1)); }); })); t167399->put(NM(114), Value((-1.0))); t167399->put(NM(113), TX(959)); Value{t167399}; })}; invoke(t167397, NM(125), SITE(111567), t167398, uint32_t(3)); }); });
(void)({ const Value t167402 = K_74098; ({ const Value t167403[] = {add(get(q2_74099, NM(77), SITE(111568)), Value(4.0)), get(q2_74099, NM(108), SITE(111569)), ({ Obj* t167404 = object(4); copyInto(t167404, ({ const Value t167405 = K_74098; ({ const Value t167406[] = {add(get(q2_74099, NM(110), SITE(111570)), Value(2.0))}; invoke(t167405, NM(353), SITE(111571), t167406, uint32_t(1)); }); })); t167404->put(NM(135), Value(0.6)); t167404->put(NM(113), TX(625)); t167404->put(NM(114), Value((-1.0))); Value{t167404}; })}; invoke(t167402, NM(125), SITE(111572), t167403, uint32_t(3)); }); });
Value P14_74101 = ({ const Value t167407[] = {K_74098, T4_74100}; call(G.S0_2582, undefined, t167407, uint32_t(2)); }); Value f3_74102 = get(T4_74100, NM(161), SITE(111573));
(void)({ const Value t167408 = P14_74101; ({ const Value t167409[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167410[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_74102, undefined, t167410, uint32_t(1)); })}; invoke(t167408, NM(245), SITE(111574), t167409, uint32_t(2)); }); });
{ double e_74103 = 0.0;
for (; (e_74103 < 8.0); (e_74103 = (e_74103 + 1.0))) {
(void)({ const Value t167412 = P14_74101; ({ const Value t167413[] = {Value(({ double t167416 = ((-3.0) + (e_74103 * 0.5)); (t167416 + (num(({ const Value t167414 = T4_74100; ({ const Value t167415[] = {Value(e_74103)}; invoke(t167414, NM(126), SITE(111575), t167415, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167417[] = {(truthy(double(i32(e_74103) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_74102, undefined, t167417, uint32_t(1)); }), Value(false)}; invoke(t167412, NM(231), SITE(111576), t167413, uint32_t(5)); }); });
} }
return undefined;
}
// species 86529
Value w12164(const Call& c) { (void)c;     Value r_74444 = c[0]; 
return (less(r_74444, Value(0.6), 0) ? listed({TX(8400), Value(13.0), Value(23.0)}) : (less(r_74444, Value(0.8), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74444, Value(0.92), 0) ? listed({TX(2050), Value(8.0), Value(13.0)}) : listed({TX(8366), Value(9.0), Value(16.0)}))));
}
// r 87768
Value f12266(double i_74771, Value sd_74765) { Globals& G = *now_; 
return ({ const Value t168750[] = {sd_74765, Value(1.0), Value(i_74771)}; call(G.hash_224, undefined, t168750, uint32_t(3)); });
}
// function 88057
Value w12307(const Call& c) { (void)c;     Value p_75010 = c[0]; 
return element(p_75010, 1.0);
}
// easel 88383
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75191 = c[0]; 
(void)({ const Value t169640 = B12_75191; ({ const Value t169641[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2720, Value(0.05)}; invoke(t169640, NM(48), SITE(112791), t169641, uint32_t(3)); }); });
(void)({ const Value t169642 = B12_75191; ({ const Value t169643[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2700, Value(0.4)}; invoke(t169642, NM(82), SITE(112792), t169643, uint32_t(6)); }); });
(void)({ const Value t169644 = B12_75191; ({ const Value t169645[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t169644, NM(82), SITE(112793), t169645, uint32_t(6)); }); });
(void)({ const Value t169646 = B12_75191; ({ const Value t169647[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t169646, NM(82), SITE(112794), t169647, uint32_t(6)); }); });
(void)({ const Value t169648 = B12_75191; ({ const Value t169649[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t169648, NM(231), SITE(112795), t169649, uint32_t(4)); }); });
return undefined;
}
// cliffhomes 91824
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value K_75870 = c[0]; Value i_75871 = c[1]; Value T4_75872 = c[2]; 
Value P14_75873 = ({ const Value t171109[] = {K_75870, i_75871, T4_75872}; call(G.begin2_2897, undefined, t171109, uint32_t(3)); }); Value mat5_75874 = ({ const Value t171110[] = {K_75870, T4_75872}; call(G.matOf_2914, undefined, t171110, uint32_t(2)); }); const Value t171111 = K_75870; needObject(t171111); Value c2_75875 = get(t171111, NM(128), SITE(113728)); Value L3_75876 = get(t171111, NM(171), SITE(113729)); Value r_75877 = get(T4_75872, NM(126), SITE(113730)); Value rock3_75878 = ({ const Value t171112 = K_75870; ({ const Value t171113[] = {get(i_75871, NM(108), SITE(113731)), get(K_75870, NM(364), SITE(113732))}; invoke(t171112, NM(284), SITE(113733), t171113, uint32_t(2)); }); }); Value edge5_75879 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t171114 = P14_75873; ({ const Value t171115[] = {edge5_75879, ({ const Value t171116 = K_75870; ({ const Value t171117[] = {({ const Value t171118 = K_75870; ({ const Value t171119[] = {rock3_75878, G.BLACK18_2842, Value(0.05)}; invoke(t171118, NM(234), SITE(113734), t171119, uint32_t(3)); }); })}; invoke(t171116, NM(233), SITE(113735), t171117, uint32_t(1)); }); }), Value(false)}; invoke(t171114, NM(481), SITE(113736), t171115, uint32_t(3)); }); });
(void)({ const Value t171120 = P14_75873; ({ const Value t171121[] = {edge5_75879, null}; invoke(t171120, NM(481), SITE(113737), t171121, uint32_t(2)); }); });
(void)({ const Value t171122 = P14_75873; ({ const Value t171123[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t171124 = K_75870; ({ const Value t171125[] = {({ const Value t171126 = K_75870; ({ const Value t171127[] = {rock3_75878, G.BLACK18_2842, Value(((0.3 * num(get(L3_75876, NM(263), SITE(113738)))) + 0.1))}; invoke(t171126, NM(234), SITE(113739), t171127, uint32_t(3)); }); })}; invoke(t171124, NM(233), SITE(113740), t171125, uint32_t(1)); }); }), Value(false)}; invoke(t171122, NM(481), SITE(113741), t171123, uint32_t(3)); }); });
{ double j_75882 = 0.0;
for (; (j_75882 < 4.0); (j_75882 = (j_75882 + 1.0))) {
{
double y_75883 = (7.0 + (j_75882 * 11.0)); double a2_75884 = ({ double t171130 = ((-70.0) + (9.0 * j_75882)); (t171130 + (8.0 * num(({ const Value t171129[] = {Value(j_75882)}; call(r_75877, undefined, t171129, uint32_t(1)); })))); }); double b_75885 = ({ double t171132 = (66.0 - (9.0 * j_75882)); (t171132 - (9.0 * num(({ const Value t171131[] = {Value((j_75882 + 4.0))}; call(r_75877, undefined, t171131, uint32_t(1)); })))); });
(void)({ const Value t171133 = P14_75873; ({ const Value t171134[] = {Value(a2_75884), Value((y_75883 - 1.2)), Value((b_75885 - a2_75884)), Value(1.2), ({ const Value t171135[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_75874, undefined, t171135, uint32_t(1)); })}; invoke(t171133, NM(82), SITE(113742), t171134, uint32_t(5)); }); });
{ double x_75886 = (a2_75884 + 1.0);
for (; (x_75886 < (b_75885 - 5.0)); (void)(x_75886 = (x_75886 + 7.4))) {
{
Value q2_75887 = ({ const Value t171137[] = {get(i_75871, NM(106), SITE(113743)), Value(j_75882), Value(double(i32(x_75886) | i32(0.0)))}; call(G.hash_224, undefined, t171137, uint32_t(3)); });
if (less(q2_75887, Value(0.24), 0)) {
continue;
}
(void)({ const Value t171138 = P14_75873; ({ const Value t171139[] = {listed({listed({Value(x_75886), Value(y_75883)}), listed({Value(x_75886), Value((y_75883 + 5.4)), Value((x_75886 + 2.8)), Value((y_75883 + 5.6))}), listed({Value((x_75886 + 5.6)), Value((y_75883 + 5.4)), Value((x_75886 + 5.6)), Value(y_75883)})}), ({ const Value t171140 = K_75870; ({ const Value t171141[] = {({ const Value t171142 = K_75870; ({ const Value t171143[] = {({ const Value t171144 = mat5_75874; ({ const Value t171145[] = {(less(q2_75887, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t171144, NM(1630), SITE(113744), t171145, uint32_t(1)); }); }), (less(q2_75887, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM18_2680), Value((0.75 * num(({ const Value t171146 = L3_75876; ({ const Value t171147[] = {q2_75887, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t171146, NM(101), SITE(113745), t171147, uint32_t(4)); }); }))))}; invoke(t171142, NM(234), SITE(113746), t171143, uint32_t(3)); }); })}; invoke(t171140, NM(233), SITE(113747), t171141, uint32_t(1)); }); })}; invoke(t171138, NM(481), SITE(113748), t171139, uint32_t(2)); }); });
}
} }
}
} }
double u_75880 = Jmod(num(({ double t171149 = (num(get(K_75870, NM(123), SITE(113749))) * 0.06); add(Value(t171149), ({ const Value t171148[] = {Value(9.0)}; call(r_75877, undefined, t171148, uint32_t(1)); })); })), 2.0); double h4_75881 = (44.0 * num(({ const Value t171150[] = {Value(((u_75880 < 1.0) ? u_75880 : (2.0 - u_75880))), Value(0.15), Value(0.85)}; call(G.ease_223, undefined, t171150, uint32_t(3)); })));
(void)({ const Value t171151 = P14_75873; ({ const Value t171152[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t171153[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_75874, undefined, t171153, uint32_t(1)); }), Value(1.4)}; invoke(t171151, NM(246), SITE(113750), t171152, uint32_t(3)); }); });
(void)({ const Value t171154 = P14_75873; ({ const Value t171155[] = {Value(6.4), Value(h4_75881), Value(3.2), Value(3.6), ({ const Value t171156 = K_75870; ({ const Value t171157[] = {G.WARM18_2680, Value(0.9)}; invoke(t171156, NM(233), SITE(113751), t171157, uint32_t(2)); }); })}; invoke(t171154, NM(82), SITE(113752), t171155, uint32_t(5)); }); });
if (less(get(L3_75876, NM(203), SITE(113753)), Value(0.02), 1)) {
(void)({ const Value t171158[] = {K_75870, ({ const Value t171159 = P14_75873; ({ const Value t171160[] = {Value(0.0)}; invoke(t171159, NM(83), SITE(113754), t171160, uint32_t(1)); }); }), ({ const Value t171161 = P14_75873; ({ const Value t171162[] = {Value(22.0)}; invoke(t171161, NM(241), SITE(113755), t171162, uint32_t(1)); }); }), Value((80.0 * num(get(P14_75873, NM(235), SITE(113756))))), G.WARM18_2680, Value((0.2 * num(get(L3_75876, NM(203), SITE(113757)))))}; call(G.glow2_2239, undefined, t171158, uint32_t(6)); });
}
(void)({ const double t171163 = 1.0; set(c2_75875, NM(45), Value(t171163), SITE(113758)); t171163; });
return undefined;
}
// function 92504
Value w12582(const Call& c) { (void)c;   const Value up6_76221 = c.fn->held_()[0]; const Value u_76226 = c.fn->held_()[1];  const Value t172313 = listOf(c[0]); Value x_76227 = element(t172313, 0.0); Value y_76228 = element(t172313, 1.0); Value i_76229 = c[1]; 
return listed({x_76227, add(y_76228, Value(((num(element(element(up6_76221, i_76229), 1.0)) - num(y_76228)) * num(u_76226))))});
}
// bigflag 93403
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_76568 = c[0]; Value q2_76569 = c[1]; Value T4_76570 = c[2]; 
Value P14_76571 = ({ const Value t173126[] = {K_76568, T4_76570}; call(G.small8_2898, undefined, t173126, uint32_t(2)); }); Value c2_76572 = ({ Value t173127 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t173127, Jmod(num(get(q2_76569, NM(110), SITE(114917))), 3.0)); });
(void)({ const Value t173128 = P14_76571; ({ const Value t173129[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t173128, NM(246), SITE(114918), t173129, uint32_t(3)); }); });
(void)({ const Value t173130 = P14_76571; ({ const Value t173131[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t173133 = ({ const Value t173132 = get(T4_76570, NM(161), SITE(114919)); truthy(t173132) ? t173132 : Value(function(w12641, "", 1, {K_76568}, 2)); }); ({ const Value t173134[] = {c2_76572}; call(t173133, undefined, t173134, uint32_t(1)); }); })}; invoke(t173130, NM(481), SITE(114920), t173131, uint32_t(2)); }); });
(void)({ const Value t173135 = P14_76571; ({ const Value t173136[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t173137 = K_76568; ({ const Value t173138[] = {G.WHITE22_2887, Value(0.9)}; invoke(t173137, NM(233), SITE(114921), t173138, uint32_t(2)); }); }), Value(false)}; invoke(t173135, NM(231), SITE(114922), t173136, uint32_t(5)); }); });
return undefined;
}
// robot 93444
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_76593 = c[0]; Value q2_76594 = c[1]; Value T4_76595 = c[2]; 
const Value t173202 = listOf(({ const Value t173198[] = {({ Value t173201 = get(K_76593, NM(123), SITE(114973)); add(t173201, Value((200.0 * num(({ const Value t173199 = q2_76594; ({ const Value t173200[] = {Value(1.0)}; invoke(t173199, NM(126), SITE(114974), t173200, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2900, undefined, t173198, uint32_t(3)); })); Value u_76596 = element(t173202, 0.0); Value dir_76597 = element(t173202, 1.0); Value X_76598 = add(get(q2_76594, NM(77), SITE(114975)), u_76596); Value m3_76599 = get(T4_76595, NM(235), SITE(114976)); Value x_76600 = ({ const Value t173203 = K_76593; ({ const Value t173204[] = {X_76598, get(q2_76594, NM(108), SITE(114977))}; invoke(t173203, NM(296), SITE(114978), t173204, uint32_t(2)); }); }); Value y_76601 = add(({ const Value t173205 = K_76593; ({ const Value t173206[] = {(less(get(q2_76594, NM(108), SITE(114984)), Value(52.0), 0) ? ({ const Value t173207 = get(K_76593, NM(119), SITE(114979)); ({ const Value t173208[] = {X_76598}; invoke(t173207, NM(40), SITE(114980), t173208, uint32_t(1)); }); }) : ({ const Value t173209 = get(K_76593, NM(78), SITE(114981)); ({ const Value t173210[] = {X_76598, get(q2_76594, NM(108), SITE(114982))}; invoke(t173209, NM(53), SITE(114983), t173210, uint32_t(2)); }); })), get(q2_76594, NM(108), SITE(114985))}; invoke(t173205, NM(297), SITE(114986), t173206, uint32_t(2)); }); }), Value(1.0)); Value P14_76602 = ({ const Value t173211[] = {K_76593, x_76600, y_76601, m3_76599, get(T4_76595, NM(239), SITE(114987)), dir_76597}; call(G.pen5_2238, undefined, t173211, uint32_t(6)); }); Value f3_76603 = get(T4_76595, NM(161), SITE(114988)); bool hi_76604 = (std::fabs((num(X_76598) - num(get(K_76593, NM(77), SITE(114989))))) < 16.0); Value t_76605 = get(K_76593, NM(123), SITE(114990));
(void)({ const double t173212 = 0.9; set(get(K_76593, NM(128), SITE(114991)), NM(162), Value(t173212), SITE(114992)); t173212; });
(void)({ const Value t173213 = T4_76595; ({ const Value t173214[] = {x_76600, y_76601, Value(0.8)}; invoke(t173213, NM(315), SITE(114993), t173214, uint32_t(3)); }); });
for (Walk t173215(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t173215.next();) { Value e_76607 = t173215.now();
(void)({ const Value t173216 = P14_76602; ({ const Value t173217[] = {e_76607, Value(0.17), Value(0.17), ({ const Value t173218[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76603, undefined, t173218, uint32_t(1)); }), Value(true)}; invoke(t173216, NM(231), SITE(114994), t173217, uint32_t(5)); }); });
}
(void)({ const Value t173219 = P14_76602; ({ const Value t173220[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t173221[] = {({ Value t173222 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t173222, Jmod(num(get(q2_76594, NM(110), SITE(114995))), 3.0)); })}; call(f3_76603, undefined, t173221, uint32_t(1)); })}; invoke(t173219, NM(481), SITE(114996), t173220, uint32_t(2)); }); });
(void)({ const Value t173223 = P14_76602; ({ const Value t173224[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t173223, NM(246), SITE(114997), t173224, uint32_t(3)); }); });
(void)({ const Value t173225 = P14_76602; ({ const Value t173226[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t173227[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_76603, undefined, t173227, uint32_t(1)); })}; invoke(t173225, NM(82), SITE(114998), t173226, uint32_t(5)); }); });
double w_76606 = (std::sin(num(({ double t173228 = (num(t_76605) * 0.7); add(Value(t173228), get(q2_76594, NM(110), SITE(114999))); }))) * 0.06);
(void)({ const Value t173229 = P14_76602; ({ const Value t173230[] = {Value((0.1 + w_76606)), Value(1.63), Value(0.08), ({ const Value t173231 = K_76593; ({ const Value t173232[] = {G.CYAN2_2889, Value(0.95)}; invoke(t173231, NM(233), SITE(115000), t173232, uint32_t(2)); }); }), Value(false)}; invoke(t173229, NM(231), SITE(115001), t173230, uint32_t(5)); }); });
(void)({ const Value t173233 = P14_76602; ({ const Value t173234[] = {Value((0.3 + w_76606)), Value(1.63), Value(0.08), ({ const Value t173235 = K_76593; ({ const Value t173236[] = {G.CYAN2_2889, Value(0.95)}; invoke(t173235, NM(233), SITE(115002), t173236, uint32_t(2)); }); }), Value(false)}; invoke(t173233, NM(231), SITE(115003), t173234, uint32_t(5)); }); });
(void)({ const Value t173237 = P14_76602; ({ const Value t173238[] = {listed({(hi_76604 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_76605) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t173237, NM(246), SITE(115004), t173238, uint32_t(3)); }); });
return undefined;
}
// function 93687
Value w12670(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76715 = c.fn->held_()[0];  Value X_76716 = c[0]; Value z_76717 = c[1]; Value base10_76718 = c[2]; Value k_76719 = c[3]; Value sd_76720 = c[4]; Value w_76721 = c[5]; 
Value h4_76722 = ({ const Value t173486[] = {X_76716, z_76717, base10_76718, k_76719, sd_76720}; call(f3_76715, undefined, t173486, uint32_t(5)); });
if (!truthy(w_76721)) {
return h4_76722;
}
Value q2_76723 = (less(z_76717, Value(2400.0), 0) ? ({ const Value t173487[] = {w_76721, X_76716, ((equal(k_76719, Value(706.0)) || equal(k_76719, Value(711.0))) ? Value((63.7 - num(z_76717))) : z_76717)}; call(G.levelled_2674, undefined, t173487, uint32_t(3)); }) : Value(0.0));
if (less(q2_76723, Value(0.0), 1)) {
(void)(h4_76722 = ({ const Value t173488[] = {h4_76722, Value((num(base10_76718) - 0.35)), q2_76723}; call(G.mix3_221, undefined, t173488, uint32_t(3)); }));
}
Value m3_76724 = ({ const Value t173489[] = {w_76721, X_76716}; call(G.massifAt_2675, undefined, t173489, uint32_t(2)); });
if (less(m3_76724, Value(0.0), 1)) {
{
Value t_76725 = ({ const Value t173490[] = {w_76721, X_76716}; call(G.underAt_2662, undefined, t173490, uint32_t(2)); }); double d_76726 = (truthy(t_76725) ? ({ double t173491 = (num(X_76716) - num(get(t_76725, NM(77), SITE(115140)))); Jmin(t173491, (num(get(t_76725, NM(75), SITE(115141))) - num(X_76716))); }) : ((-1400.0) * (1.0 - num(m3_76724)))); double u_76727 = ((d_76726 + ({ double t173493 = (num(z_76717) - 34.0); (t173493 * (0.7 + (0.5 * num(({ const Value t173492[] = {sd_76720, Value(1810.0), add(Value((num(X_76716) / 700.0)), z_76717)}; call(G.noise_225, undefined, t173492, uint32_t(3)); }))))); })) - 14.0);
if ((u_76727 > 0.0)) {
(void)(h4_76722 = Value(({ Value t173499 = h4_76722; Jmax(num(t173499), num(add(base10_76718, Value(({ double t173498 = (num(({ const Value t173494[] = {m3_76724, Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t173494, uint32_t(3)); })) * Jmin((u_76727 * 0.82), (240.0 + (Jmin(num(z_76717), 1800.0) * 0.42)))); (t173498 * ({ double t173497 = (0.8 + (0.3 * num(({ const Value t173495[] = {sd_76720, add(k_76719, Value(1820.0)), Value((num(X_76716) / ((num(z_76717) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t173495, uint32_t(3)); })))); (t173497 + (0.08 * num(({ const Value t173496[] = {sd_76720, add(k_76719, Value(1821.0)), Value((num(X_76716) / ((num(z_76717) * 0.05) + 14.0)))}; call(G.noise_225, undefined, t173496, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_76722;
}
// shade7 94073
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_76878 = c[0]; Value t173744 = c[1]; if (t173744.undef()) t173744 = Value(0.3); Value a2_76879 = t173744; 
return ({ const Value t173745 = K_76878; ({ const Value t173746[] = {G.BLACK20_2945, a2_76879}; invoke(t173745, NM(233), SITE(115275), t173746, uint32_t(2)); }); });
}
// go4 94222
Value f12737(double x_77040, double y_77041, double a2_77042, Value len2_77043, double w_77044, double n3_77045, Value m3_77037, Value rise_77035, Value wide4_77033, Value s2_77036) { Globals& G = *now_; 
double x12_77046 = (x_77040 + (std::sin(a2_77042) * num(len2_77043))); double y12_77047 = Jmin(1.0, (y_77041 + (std::cos(a2_77042) * num(len2_77043))));
(void)({ const Value t174023 = m3_77037; ({ const Value t174024[] = {({ const Value t174025[] = {Value(x_77040), Value(y_77041), Value(x12_77046), Value(y12_77047), Value(w_77044), Value((w_77044 * 0.6))}; call(G.stick3_2249, undefined, t174025, uint32_t(6)); })}; invoke(t174023, NM(2), SITE(115392), t174024, uint32_t(1)); }); });
if (truthy(n3_77045)) {
{ double i_77048 = 0.0;
for (; (i_77048 < ((n3_77045 > 2.0) ? 3.0 : 2.0)); (i_77048 = (i_77048 + 1.0))) {
(void)({ double t174031 = ({ double t174029 = (a2_77042 * num(rise_77035)); (t174029 + ({ double t174028 = ((i_77048 - ((n3_77045 > 2.0) ? 1.0 : 0.5)) * num(wide4_77033)); (t174028 * (0.8 + (0.5 * num(({ const Value t174027[] = {s2_77036, Value(((n3_77045 * 7.0) + i_77048)), lengthOf(m3_77037, SITE(115393))}; call(G.hash_224, undefined, t174027, uint32_t(3)); }))))); })); }); f12737(x12_77046, y12_77047, t174031, Value((num(len2_77043) * (0.64 + (0.14 * num(({ const Value t174030[] = {s2_77036, Value(i_77048), lengthOf(m3_77037, SITE(115394))}; call(G.hash_224, undefined, t174030, uint32_t(3)); })))))), (w_77044 * 0.56), (n3_77045 - 1.0), m3_77037, rise_77035, wide4_77033, s2_77036); });
} }
}
return undefined;
}
// higan 94275
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77084 = c[0]; 
Value m3_77085 = Value(array());
{ double i_77086 = 0.0;
for (; (i_77086 < 5.0); (i_77086 = (i_77086 + 1.0))) {
{
double x_77087 = ((((i_77086 / 4.0) * 2.0) - 1.0) * 0.4); double y_77088 = (0.8 + (0.16 * num(({ const Value t174088[] = {s2_77084, Value(i_77086)}; call(G.hash_224, undefined, t174088, uint32_t(2)); }))));
(void)({ const Value t174089 = m3_77085; ({ const Value t174090[] = {({ const Value t174091[] = {Value((x_77087 * 0.8)), Value(0.0), Value(x_77087), Value(y_77088), Value(0.012), Value(0.01)}; call(G.stick3_2249, undefined, t174091, uint32_t(6)); })}; invoke(t174089, NM(2), SITE(115408), t174090, uint32_t(1)); }); });
{ double e_77089 = 0.0;
for (; (e_77089 < 5.0); (e_77089 = (e_77089 + 1.0))) {
{
double a2_77090 = ((-1.2) + ((2.4 * e_77089) / 4.0));
(void)({ const Value t174093 = m3_77085; ({ const Value t174094[] = {({ const Value t174095[] = {Value(x_77087), Value(y_77088), Value((x_77087 + (std::sin(a2_77090) * 0.16))), Value((y_77088 + (std::cos(a2_77090) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2249, undefined, t174095, uint32_t(6)); })}; invoke(t174093, NM(2), SITE(115409), t174094, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t174096[] = {m3_77085}; call(G.many3_2248, undefined, t174096, uint32_t(1)); });
}
// roofOf 94951
Value w12787(const Call& c) { (void)c;     Value q2_77334 = c[0]; Value m3_77335 = c[1]; 
return add(({ Value t174523 = get(q2_77334, NM(122), SITE(115623)); add(t174523, Value((less(get(q2_77334, NM(381), SITE(115628)), Value(0.2), 0) ? (10.0 * num(m3_77335)) : (less(get(q2_77334, NM(381), SITE(115627)), Value(0.42), 0) ? (0.3 * num(get(q2_77334, NM(200), SITE(115624)))) : (less(get(q2_77334, NM(381), SITE(115626)), Value(0.56), 0) ? (0.3 * num(get(q2_77334, NM(770), SITE(115625)))) : 0.0))))); }), Value(1.0));
}
// pierAt 95681
Value w12811(const Call& c) { (void)c;     Value list5_77404 = c[0]; Value i_77405 = c[1]; 
return Value(((Jmod(num(i_77405), 3.0) == 0.0) && !truthy(({ const Value t174589 = list5_77404; ({ const Value t174590[] = {Value(function(w12812, "", 1, {i_77405}, 2))}; invoke(t174589, NM(55), SITE(115638), t174590, uint32_t(1)); }); }))));
}
// oden 98737
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value K_78802 = c[0]; Value q2_78803 = c[1]; Value T4_78804 = c[2]; 
Value P14_78805 = ({ const Value t178453[] = {K_78802, T4_78804}; call(G.at7_3108, undefined, t178453, uint32_t(2)); });
(void)({ const Value t178454 = T4_78804; ({ const Value t178455[] = {get(T4_78804, NM(7), SITE(117697)), get(T4_78804, NM(8), SITE(117698)), Value(1.8)}; invoke(t178454, NM(315), SITE(117699), t178455, uint32_t(3)); }); });
(void)({ const Value t178456[] = {K_78802, P14_78805, Value(3.0), TX(2221), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_78803, NM(110), SITE(117700))}; call(G.stand4_3115, undefined, t178456, uint32_t(7)); });
(void)({ const Value t178457[] = {K_78802, P14_78805, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2975, undefined, t178457, uint32_t(8)); });
(void)({ const Value t178458[] = {K_78802, P14_78805, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_78803, NM(110), SITE(117701))}; call(G.steam_3011, undefined, t178458, uint32_t(8)); });
(void)({ const Value t178459 = K_78802; ({ const Value t178460[] = {Value((num(get(q2_78803, NM(77), SITE(117702))) - 0.2)), add(get(q2_78803, NM(108), SITE(117703)), Value(0.4)), ({ Obj* t178461 = object(4); copyInto(t178461, ({ const Value t178462 = K_78802; ({ const Value t178463[] = {get(q2_78803, NM(110), SITE(117704))}; invoke(t178462, NM(353), SITE(117705), t178463, uint32_t(1)); }); })); t178461->put(NM(130), TX(2097)); t178461->put(NM(143), Value(1.0)); t178461->put(NM(144), TX(2097)); Value{t178461}; })}; invoke(t178459, NM(125), SITE(117706), t178460, uint32_t(3)); }); });
{ double e_78806 = 0.0;
for (; (e_78806 < 2.0); (e_78806 = (e_78806 + 1.0))) {
(void)({ const Value t178465 = K_78802; ({ const Value t178466[] = {Value(({ double t178467 = (num(get(q2_78803, NM(77), SITE(117707))) - 1.0); (t178467 + (e_78806 * 1.3)); })), Value((num(get(q2_78803, NM(108), SITE(117708))) - 0.4)), ({ Obj* t178468 = object(4); copyInto(t178468, ({ const Value t178469 = K_78802; ({ const Value t178470[] = {({ Value t178471 = add(get(q2_78803, NM(110), SITE(117709)), Value(2.0)); add(t178471, Value(e_78806)); })}; invoke(t178469, NM(353), SITE(117710), t178470, uint32_t(1)); }); })); t178468->put(NM(113), TX(866)); t178468->put(NM(538), TX(1044)); t178468->put(NM(114), Value((truthy(e_78806) ? (-1.0) : 1.0))); Value{t178468}; })}; invoke(t178465, NM(125), SITE(117711), t178466, uint32_t(3)); }); });
} }
return undefined;
}
// steamvent 99102
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K_79075 = c[0]; Value q2_79076 = c[1]; Value T4_79077 = c[2]; 
Value P14_79078 = ({ const Value t179236[] = {K_79075, T4_79077}; call(G.at7_3108, undefined, t179236, uint32_t(2)); }); Value f3_79079 = ({ const Value t179237[] = {K_79075}; call(G.near6_2235, undefined, t179237, uint32_t(1)); });
(void)({ const Value t179238 = T4_79077; ({ const Value t179239[] = {get(T4_79077, NM(7), SITE(118150)), get(T4_79077, NM(8), SITE(118151)), Value(0.8)}; invoke(t179238, NM(315), SITE(118152), t179239, uint32_t(3)); }); });
(void)({ const Value t179240 = P14_79078; ({ const Value t179241[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t179242[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_79079, undefined, t179242, uint32_t(1)); })}; invoke(t179240, NM(82), SITE(118153), t179241, uint32_t(5)); }); });
(void)({ const Value t179243 = P14_79078; ({ const Value t179244[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t179245[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_79079, undefined, t179245, uint32_t(1)); }), Value(2.2)}; invoke(t179243, NM(246), SITE(118154), t179244, uint32_t(3)); }); });
{ double e_79080 = 0.0;
for (; (e_79080 < 3.0); (e_79080 = (e_79080 + 1.0))) {
(void)({ const Value t179247 = P14_79078; ({ const Value t179248[] = {Value(((-0.6) + (e_79080 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t179249[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79079, undefined, t179249, uint32_t(1)); }), Value(false)}; invoke(t179247, NM(82), SITE(118155), t179248, uint32_t(6)); }); });
} }
(void)({ const Value t179250[] = {K_79075, P14_79078, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_79076, NM(110), SITE(118156))}; call(G.steam_3011, undefined, t179250, uint32_t(8)); });
return undefined;
}
// add8 99220
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value name_79162 = c[0]; Value q2_79163 = c[1]; Value can5_79164 = c[2]; 
for (Walk t179468(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t179468.next();) { Value k_79165 = t179468.now();
if (equal(Value(kindOf(element(q2_79163, k_79165))), TX(100))) {
(void)({ const Value t179470 = ({ const Value t179469[] = {element(q2_79163, k_79165)}; call(G.P29_3131, undefined, t179469, uint32_t(1)); }); put(q2_79163, k_79165, t179470); t179470; });
}
}
(void)({ const Value t179472 = G.CARS_723; const Value t179473 = name_79162; Value t179471 = element(t179472, t179473); if (!truthy(t179471)) { t179471 = q2_79163; put(t179472, t179473, t179471); } t179471; });
(void)({ const Value t179475 = G.CAN_755; const Value t179476 = name_79162; Value t179474 = element(t179475, t179476); if (!truthy(t179474)) { t179474 = can5_79164; put(t179475, t179476, t179474); } t179474; });
return undefined;
}
// f3 99605
Value w13098(const Call& c) { (void)c;      
return Value(true);
}
// high3 99622
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value X_79290 = c[0]; Value z_79291 = c[1]; Value base10_79292 = c[2]; Value k_79293 = c[3]; Value sd_79294 = c[4]; 
return Value(({ double t179714 = (less(z_79291, Value(52.0), 0) ? (num(base10_79292) - 1.0) : (num(base10_79292) - 14.0)); (t179714 + (less(z_79291, Value(9000.0), 1) ? (260.0 * num(({ const Value t179713[] = {sd_79294, add(k_79293, Value(100.0)), X_79290, Value((num(z_79291) * 0.3))}; call(G.ribs2_3158, undefined, t179713, uint32_t(4)); }))) : 0.0)); }));
}
// function 99674
Value w13117(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79361 = c.fn->held_()[0]; const Value X_79357 = c.fn->held_()[1];  Value q2_79368 = c[0]; 
return ({ const Value t179800[] = {({ const Value t179801[] = {sd_79361, Value(610.0), Value((num(add(X_79357, q2_79368)) / 1300.0))}; call(G.noise_225, undefined, t179801, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_223, undefined, t179800, uint32_t(3)); });
}
// species 99983
Value w13127(const Call& c) { (void)c;     Value r_79380 = c[0]; 
return (less(r_79380, Value(0.3), 0) ? listed({TX(2293), Value(4.0), Value(8.0)}) : (less(r_79380, Value(0.56), 0) ? listed({TX(2254), Value(6.0), Value(12.0)}) : (less(r_79380, Value(0.78), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79380, Value(0.9), 0) ? listed({TX(8544), Value(6.0), Value(11.0)}) : listed({TX(2330), Value(10.0), Value(16.0)})))));
}
// place9 101586
Value f13248(Value X_79932, Value h4_79923, Value o_79924, Value l_79922, Value T4_79925, Value k_79929, Value E2_79926) { Globals& G = *now_; 
double n3_79933 = std::floor((num(X_79932) / 100.0)); Value H6_79934 = ({ const Value t180748 = h4_79923; ({ const Value t180749[] = {Value(n3_79933)}; invoke(t180748, NM(176), SITE(119189), t180749, uint32_t(1)); }); }); Value O2_79935 = ({ const Value t180750 = o_79924; ({ const Value t180751[] = {Value(n3_79933)}; invoke(t180750, NM(176), SITE(119190), t180751, uint32_t(1)); }); });
if ((((!truthy(H6_79934) || !truthy(O2_79935)) || less(X_79932, get(l_79922, NM(100), SITE(119191)), 0)) || less(X_79932, get(l_79922, NM(504), SITE(119192)), 1))) {
return null;
}
double u_79936 = ({ double t180752 = (num(X_79932) - (n3_79933 * 100.0)); (t180752 / G.PACE2_3239); }); double i_79937 = Jmin((num(lengthOf(H6_79934, SITE(119193))) - 2.0), std::floor(u_79936)); Value p_79938 = ({ const Value t180753 = T4_79925; ({ const Value t180754[] = {X_79932, Value(object())}; invoke(t180753, NM(53), SITE(119194), t180754, uint32_t(2)); }); }); Value b_79939 = ({ const Value t180755[] = {({ Obj* t180756 = object(2); copyInto(t180756, p_79938); copyInto(t180756, ({ const Value t180757 = T4_79925; ({ const Value t180758[] = {X_79932, Value(object())}; invoke(t180757, NM(981), SITE(119195), t180758, uint32_t(2)); }); })); Value{t180756}; }), Value(({ Value t180760 = ({ const Value t180759[] = {element(O2_79935, i_79937), element(O2_79935, (i_79937 + 1.0)), Value((u_79936 - i_79937))}; call(G.mix3_221, undefined, t180759, uint32_t(3)); }); (num(t180760) - num(element(get(l_79922, NM(1432), SITE(119196)), k_79929))); }))}; call(G.bow2_3190, undefined, t180755, uint32_t(2)); });
return listed({Value(({ Value t180762 = ({ Value t180761 = get(p_79938, NM(7), SITE(119197)); add(t180761, Value((std::cos(num(get(p_79938, NM(95), SITE(119198)))) * num(b_79939)))); }); (num(t180762) - num(element(E2_79926, 0.0))); })), Value(({ Value t180764 = ({ const Value t180763[] = {element(H6_79934, i_79937), element(H6_79934, (i_79937 + 1.0)), Value((u_79936 - i_79937))}; call(G.mix3_221, undefined, t180763, uint32_t(3)); }); (num(t180764) - num(element(E2_79926, 1.0))); })), Value(({ Value t180766 = ({ Value t180765 = get(p_79938, NM(108), SITE(119199)); add(t180765, Value((std::sin(num(get(p_79938, NM(95), SITE(119200)))) * num(b_79939)))); }); (num(t180766) - num(element(E2_79926, 2.0))); }))});
}
// of2 102473
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value set7_80104 = c[0]; Value n3_80105 = c[1]; 
Value id_80106 = add(set7_80104, n3_80105);
Value q2_80107 = ({ const Value t180905 = G.READ_3297; ({ const Value t180906[] = {id_80106}; invoke(t180905, NM(176), SITE(119267), t180906, uint32_t(1)); }); });
if (!truthy(q2_80107)) {
{
Value l_80108 = ({ const Value t180908 = ({ Value t180907 = element(G.MIX2_3296, set7_80104); element(t180907, add(n3_80105, Value(1.0))); }); ({ const Value t180909[] = {TX(1)}; invoke(t180908, NM(20), SITE(119268), t180909, uint32_t(1)); }); });
(void)({ const Value t180910 = G.READ_3297; ({ const Value t180911[] = {id_80106, (q2_80107 = made(SHAPE(1940), {element(l_80108, 0.0), f13278(element(l_80108, 1.0)), f13278(element(l_80108, 2.0)), (equal(element(l_80108, 3.0), TX(1372)) ? null : element(l_80108, 3.0)), f13278(element(l_80108, 4.0)), (equal(element(l_80108, 5.0), TX(1372)) ? null : element(l_80108, 5.0)), element(l_80108, 6.0), Value(equal(element(l_80108, 7.0), TX(39))), Value(equal(element(l_80108, 7.0), TX(944))), ({ Value t180912 = G.FROM_3295; element(t180912, element(element(G.MIX2_3296, set7_80104), 0.0)); })}))}; invoke(t180910, NM(179), SITE(119269), t180911, uint32_t(2)); }); });
}
}
return q2_80107;
}
// P14 103122
Value w13333(const Call& c) { (void)c;   const Value X_80431 = c.fn->held_()[0]; const Value r_80434 = c.fn->held_()[1]; const Value y_80432 = c.fn->held_()[2]; const Value flat10_80436 = c.fn->held_()[3]; const Value d_80433 = c.fn->held_()[4];  const Value t181490 = listOf(c[0]); Value w_80446 = element(t181490, 0.0); Value h4_80447 = element(t181490, 1.0); Value t_80448 = c[1]; 
return listed({add(X_80431, Value(((std::cos(num(t_80448)) * num(r_80434)) * num(w_80446)))), add(y_80432, Value(((num(h4_80447) * num(r_80434)) * num(flat10_80436)))), add(d_80433, Value(((std::sin(num(t_80448)) * num(r_80434)) * num(w_80446))))});
}
// nevada 105451
Value w13470(const Call& c) { (void)c;     Value R3_81301 = c[0]; 
return (truthy(get(R3_81301, NM(577), SITE(120729))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_81301, NM(1539), SITE(120728)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 105993
Value w13564(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81757 = c[0]; 
return f13561(f3_81757, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81727);
}
// lp 106308
Value f13641(Value a3_82196, Value b2_82197, Value t_82198) { Globals& G = *now_; 
return listed({({ const Value t185274[] = {element(a3_82196, 0.0), element(b2_82197, 0.0), t_82198}; call(G.mix3_221, undefined, t185274, uint32_t(3)); }), ({ const Value t185275[] = {element(a3_82196, 1.0), element(b2_82197, 1.0), t_82198}; call(G.mix3_221, undefined, t185275, uint32_t(3)); }), ({ const Value t185276[] = {element(a3_82196, 2.0), element(b2_82197, 2.0), t_82198}; call(G.mix3_221, undefined, t185276, uint32_t(3)); })});
}
// ground 106334
Value w13647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82228 = c[0]; Value l_82229 = c[1]; Value st4_82230 = c[2]; Value rows3_82231 = c[3]; Value deep4_82232 = c[4]; Value U2_82233 = c[5]; Value stopNear_82234 = c[6]; Value clip2_82235 = c[7]; 
const Value t185281 = k_82228; needObject(t185281); Value band5_82236 = get(t185281, NM(568), SITE(121616)); Value F6_82237 = get(t185281, NM(283), SITE(121617)); Value fine_82238 = get(t185281, NM(832), SITE(121618));
for (Walk t185282(listed({Value((-1.0)), Value(1.0)})); t185282.next();) { Value side7_82239 = t185282.now();
{
Value o_82240 = Value(function(w13648, "o", 1, {clip2_82235, side7_82239, k_82228}, 2)); Value pave2_82241 = get(st4_82230, NM(1608), SITE(121619)); Value lawn_82242 = ({ const Value t185283 = get(st4_82230, NM(887), SITE(121620)); truthy(t185283) ? t185283 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two7_82243 = ({ const Value t185284 = get(st4_82230, NM(1607), SITE(121621)); truthy(t185284) ? t185284 : lawn_82242; });
(void)({ const Value t185285[] = {l_82229, f13648(Value(35.6), clip2_82235, side7_82239, k_82228), Value(0.0), f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.0), f13651(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_82239, stopNear_82234), add(U2_82233, Value(3.0))}; call(band5_82236, undefined, t185285, uint32_t(7)); });
(void)({ const Value t185286[] = {l_82229, f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.0), f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_82233, Value(3.0))}; call(band5_82236, undefined, t185286, uint32_t(7)); });
(void)({ const Value t185287[] = {l_82229, f13648(Value(36.0), clip2_82235, side7_82239, k_82228), Value(0.1), f13648(Value(43.0), clip2_82235, side7_82239, k_82228), Value(0.1), f13651(pave2_82241, side7_82239, stopNear_82234), add(U2_82233, Value(5.0))}; call(band5_82236, undefined, t185287, uint32_t(7)); });
(void)({ const Value t185288[] = {l_82229, f13648(Value(43.0), clip2_82235, side7_82239, k_82228), Value(0.1), f13648(Value(50.5), clip2_82235, side7_82239, k_82228), Value(0.1), f13651(pave2_82241, side7_82239, stopNear_82234), add(U2_82233, Value(5.0))}; call(band5_82236, undefined, t185288, uint32_t(7)); });
(void)({ const Value t185289[] = {l_82229, f13648(Value(50.5), clip2_82235, side7_82239, k_82228), Value(0.1), f13648(Value(53.0), clip2_82235, side7_82239, k_82228), Value(0.08), f13651(two7_82243, side7_82239, stopNear_82234), add(U2_82233, Value((truthy(get(st4_82230, NM(1607), SITE(121622))) ? 5.0 : 0.0)))}; call(band5_82236, undefined, t185289, uint32_t(7)); });
(void)({ const Value t185290[] = {l_82229, f13648(Value(53.0), clip2_82235, side7_82239, k_82228), Value(0.08), f13648(Value(61.5), clip2_82235, side7_82239, k_82228), Value(0.02), f13651(lawn_82242, side7_82239, stopNear_82234), add(U2_82233, Value(((({ Value t185295 = ({ const Value t185291 = global(NM(14), SITE(121623)); ({ Arr* t185292 = array(1); spread(t185292, lawn_82242); const Value t185292r = invoke(t185291, NM(288), SITE(121624), t185292->a, uint32_t(t185292->n)); keep(t185292); t185292r; }); }); (num(t185295) - num(({ const Value t185293 = global(NM(14), SITE(121625)); ({ Arr* t185294 = array(1); spread(t185294, lawn_82242); const Value t185294r = invoke(t185293, NM(287), SITE(121626), t185294->a, uint32_t(t185294->n)); keep(t185294); t185294r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_82236, undefined, t185290, uint32_t(7)); });
(void)({ const Value t185296[] = {l_82229, f13648(Value(61.5), clip2_82235, side7_82239, k_82228), Value(0.02), f13648(Value(62.0), clip2_82235, side7_82239, k_82228), Value((-0.3)), lawn_82242, U2_82233}; call(band5_82236, undefined, t185296, uint32_t(7)); });
Value z_82245 = Value(62.0);
for (Walk t185297(rows3_82231); t185297.next();) { const Value t185298 = listOf(t185297.now()); Value z1_82254 = element(t185298, 0.0); Value q2_82255 = element(t185298, 1.0);
{
if (less(z1_82254, z_82245, 2)) {
continue;
}
double n3_82256 = (truthy(fine_82238) ? Jmax(1.0, Jround(((num(z1_82254) - num(z_82245)) / 60.0))) : 1.0);
if (truthy(q2_82255)) {
{ double e_82257 = 0.0;
for (; (e_82257 < n3_82256); (e_82257 = (e_82257 + 1.0))) {
(void)({ const Value t185300[] = {l_82229, f13648(({ const Value t185301[] = {z_82245, z1_82254, Value((e_82257 / n3_82256))}; call(G.mix3_221, undefined, t185301, uint32_t(3)); }), clip2_82235, side7_82239, k_82228), Value((-0.3)), f13648(({ const Value t185302[] = {z_82245, z1_82254, Value(((e_82257 + 1.0) / n3_82256))}; call(G.mix3_221, undefined, t185302, uint32_t(3)); }), clip2_82235, side7_82239, k_82228), Value((-0.3)), q2_82255, U2_82233}; call(band5_82236, undefined, t185300, uint32_t(7)); });
} }
} else {
(void)({ const Value t185303 = self; ({ const Value t185304[] = {k_82228, l_82229, o_82240, z_82245, z1_82254, U2_82233}; invoke(t185303, NM(1619), SITE(121627), t185304, uint32_t(6)); }); });
}
(void)(z_82245 = z1_82254);
if (less(z1_82254, deep4_82232, 3)) {
break;
}
}
}
(void)({ F6_82237; undefined; });
}
}
return undefined;
}
// o 106451
Value w13690(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82411 = c.fn->held_()[0]; const Value z_82413 = c.fn->held_()[1];  Value f3_82419 = c[0]; 
return ({ const Value t185563 = self; ({ const Value t185564[] = {get(Q2_82411, NM(84), SITE(121824)), f3_82419, z_82413}; invoke(t185563, NM(394), SITE(121825), t185564, uint32_t(3)); }); });
}
// lanterns 106475
Value w13703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// convex 107400
Value w13806(const Call& c) { (void)c;     Value p_82980 = c[0]; 
{ double i_82981 = 0.0;
for (; ({ double t186353 = i_82981; less(Value(t186353), lengthOf(p_82980, SITE(122566)), 0); }); (i_82981 = (i_82981 + 1.0))) {
{
Value a2_82982 = element(p_82980, i_82981); Value b_82983 = element(p_82980, ({ double t186354 = (i_82981 + 1.0); Jmod(t186354, num(lengthOf(p_82980, SITE(122567)))); })); Value c2_82984 = element(p_82980, ({ double t186355 = (i_82981 + 2.0); Jmod(t186355, num(lengthOf(p_82980, SITE(122568)))); }));
if ((({ double t186362 = ({ double t186358 = ({ Value t186356 = element(b_82983, 0.0); (num(t186356) - num(element(a2_82982, 0.0))); }); (t186358 * ({ Value t186357 = element(c2_82984, 1.0); (num(t186357) - num(element(b_82983, 1.0))); })); }); (t186362 - ({ double t186361 = ({ Value t186359 = element(b_82983, 1.0); (num(t186359) - num(element(a2_82982, 1.0))); }); (t186361 * ({ Value t186360 = element(c2_82984, 0.0); (num(t186360) - num(element(b_82983, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// recolour 108029
Value w13826(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83057 = c[0]; Value c2_83058 = c[1]; 
if (!truthy(get(c2_83058, NM(1726), SITE(122658)))) {
return undefined;
}
Value m3_83059 = construct(global(NM(396), SITE(122659)), nullptr, uint32_t(0));
for (Walk t186502(get(c2_83058, NM(1726), SITE(122660))); t186502.next();) { Value q2_83060 = t186502.now();
if (truthy(get(q2_83060, NM(128), SITE(122661)))) {
(void)({ const Value t186503 = m3_83059; ({ const Value t186504[] = {({ const Value t186505[] = {q2_83060}; call(G.key2_3436, undefined, t186505, uint32_t(1)); }), get(q2_83060, NM(128), SITE(122662))}; invoke(t186503, NM(179), SITE(122663), t186504, uint32_t(2)); }); });
}
}
for (Walk t186506(get(f3_83057, NM(183), SITE(122664))); t186506.next();) { Value s2_83061 = t186506.now();
for (Walk t186507(listed({s2_83061, get(s2_83061, NM(249), SITE(122665)), get(s2_83061, NM(1169), SITE(122666))})); t186507.next();) { Value q2_83062 = t186507.now();
if (truthy(q2_83062)) {
(void)({ const Value t186515 = ({ const Value t186514 = ({ const Value t186508 = m3_83059; ({ const Value t186509[] = {({ const Value t186510[] = {q2_83062}; call(G.key2_3436, undefined, t186510, uint32_t(1)); })}; invoke(t186508, NM(176), SITE(122667), t186509, uint32_t(1)); }); }); truthy(t186514) ? t186514 : (truthy(({ const Value t186513 = get(q2_83062, NM(3092), SITE(122671)); !truthy(t186513) ? t186513 : get(c2_83058, NM(990), SITE(122672)); })) ? ({ const Value t186511 = c2_83058; ({ const Value t186512[] = {get(q2_83062, NM(3092), SITE(122668))}; invoke(t186511, NM(990), SITE(122669), t186512, uint32_t(1)); }); }) : get(q2_83062, NM(128), SITE(122670))); }); set(q2_83062, NM(128), t186515, SITE(122673)); t186515; });
}
}
}
return undefined;
}
// between3 108620
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83121 = c[0]; Value b_83122 = c[1]; 
return add(a2_83121, Value(({ double t186606 = (num(b_83122) - num(a2_83121)); (t186606 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))); })));
}
// R02 111068
Value w14070(const Call& c) { (void)c;   const Value at14_83977 = c.fn->held_()[0];  Value p_83991 = c[0]; Value o_83992 = c[1]; Value h4_83993 = c[2]; 
return ({ const Value t188738[] = {p_83991, o_83992, add(get(p_83991, NM(200), SITE(124542)), h4_83993)}; call(at14_83977, undefined, t188738, uint32_t(3)); });
}
// lift6 111223
double f14102(Value X_84153, Value g_84136, Value to_84139) { 
double u_84154 = 0.0;
if (!truthy(get(g_84136, NM(56), SITE(124727)))) {
for (Walk t188966(to_84139); t188966.next();) { Value i_84155 = t188966.now();
(void)(u_84154 = ({ double t188967 = u_84154; Jmax(t188967, (1.0 - ((less(X_84153, add(get(i_84155, NM(77), SITE(124731)), Value(0.1)), 2) ? (num(get(i_84155, NM(77), SITE(124728))) - num(X_84153)) : (less(X_84153, Value((num(get(i_84155, NM(75), SITE(124730))) - 0.1)), 3) ? (num(X_84153) - num(get(i_84155, NM(75), SITE(124729)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_84154);
}
// work 111464
Value w14143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84468 = c[0]; Value most_84469 = c[1]; Value t189425 = c[2]; if (t189425.undef()) t189425 = Value(7.0); Value budget_84470 = t189425; Value t189426 = c[3]; if (t189426.undef()) t189426 = Value(0.0); Value lead_84471 = t189426; 
Value t0_84472 = ({ const Value t189427 = global(NM(1028), SITE(125153)); invoke(t189427, NM(939), SITE(125154), nullptr, uint32_t(0)); });
Value n3_84473 = ({ const Value t189428 = get(self, NM(121), SITE(125155)); ({ const Value t189429[] = {Value(8.0)}; invoke(t189428, NM(1416), SITE(125156), t189429, uint32_t(1)); }); });
if (truthy(get(self, NM(325), SITE(125157)))) {
{
(void)(n3_84473 = ({ Value t189432 = n3_84473; add(t189432, ({ const Value t189430 = get(self, NM(325), SITE(125158)); ({ const Value t189431[] = {self, s2_84468, Value((num(budget_84470) * 0.7))}; invoke(t189430, NM(1189), SITE(125159), t189431, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t189433 = global(NM(1028), SITE(125160)); invoke(t189433, NM(939), SITE(125161), nullptr, uint32_t(0)); })) - num(t0_84472))), budget_84470, 1)) {
return n3_84473;
}
}
}
for (Walk t189434(({ const Value t189435 = get(self, NM(197), SITE(125162)); invoke(t189435, NM(1296), SITE(125163), nullptr, uint32_t(0)); })); t189434.next();) { Value q2_84475 = t189434.now();
if ((((!truthy(get(q2_84475, NM(2273), SITE(125164))) && !truthy(({ const Value t189437 = get(get(self, NM(4), SITE(125165)), NM(92), SITE(125166)); !truthy(t189437) ? t189437 : ({ const Value t189436[] = {get(self, NM(4), SITE(125167)), add(get(q2_84475, NM(77), SITE(125168)), Value(50.0))}; call(G.near11_3516, undefined, t189436, uint32_t(2)); }); }))) && ({ Value t189439 = ({ Value t189438 = get(q2_84475, NM(77), SITE(125169)); add(t189438, Value(G.PIECE_3560)); }); less(t189439, Value(((num(s2_84468) - 10.0) + Jmin(0.0, num(lead_84471)))), 1); })) && ((num(get(q2_84475, NM(77), SITE(125170))) - num(s2_84468)) < (330.0 + Jmax(0.0, num(lead_84471)))))) {
{
(void)({ const bool t189440 = true; set(q2_84475, NM(2273), Value(t189440), SITE(125171)); t189440; });
(void)({ const Value t189441 = get(self, NM(833), SITE(125172)); ({ const Value t189442[] = {self, q2_84475, G.NEARD_3570, made(SHAPE(2023), {({ const Value t189445 = ({ const Value t189443 = get(q2_84475, NM(74), SITE(125173)); ({ const Value t189444[] = {Value(function(w14144, "", 1, {}, 2))}; invoke(t189443, NM(52), SITE(125174), t189444, uint32_t(1)); }); }); ({ const Value t189446[] = {(truthy(get(self, NM(325), SITE(125179))) ? ({ const Value t189447 = get(self, NM(325), SITE(125175)); ({ const Value t189448[] = {get(q2_84475, NM(77), SITE(125176)), add(get(q2_84475, NM(77), SITE(125177)), Value(100.0))}; invoke(t189447, NM(2273), SITE(125178), t189448, uint32_t(2)); }); }) : Value(array()))}; invoke(t189445, NM(386), SITE(125180), t189446, uint32_t(1)); }); }), ({ const Value t189449 = get(q2_84475, NM(74), SITE(125181)); ({ const Value t189450[] = {Value(function(w14145, "", 1, {}, 2))}; invoke(t189449, NM(52), SITE(125182), t189450, uint32_t(1)); }); }), ({ const Value t189451 = get(q2_84475, NM(74), SITE(125183)); ({ const Value t189452[] = {Value(function(w14146, "", 1, {}, 2))}; invoke(t189451, NM(52), SITE(125184), t189452, uint32_t(1)); }); })})}; invoke(t189441, NM(1029), SITE(125185), t189442, uint32_t(4)); }); });
if ((less((n3_84473 = Value((num(n3_84473) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t189453 = global(NM(1028), SITE(125186)); invoke(t189453, NM(939), SITE(125187), nullptr, uint32_t(0)); })) - num(t0_84472))), budget_84470, 1))) {
return n3_84473;
}
}
}
}
Value all6_84474 = Value(array());
for (Walk t189454(({ const Value t189455 = get(self, NM(197), SITE(125188)); invoke(t189455, NM(1296), SITE(125189), nullptr, uint32_t(0)); })); t189454.next();) { Value q2_84479 = t189454.now();
for (Walk t189456(get(q2_84479, NM(440), SITE(125190))); t189456.next();) { Value i_84480 = t189456.now();
{
if (truthy(get(i_84480, NM(1733), SITE(125191)))) {
continue;
}
double d_84481 = (num(get(i_84480, NM(83), SITE(125192))) - num(s2_84468)); Value want_84482 = (truthy(({ Value t189459; t189459 = ({ const Value t189460 = get(i_84480, NM(1728), SITE(125196)); if (t189460.none()) goto L189458; get(t189460, NM(2805), SITE(125197)); }); L189458: t189459; })) ? get(i_84480, NM(422), SITE(125193)) : ({ const Value t189457[] = {Value(Jmax(num((equal(get(i_84480, NM(56), SITE(125195)), TX(662)) ? get(i_84480, NM(108), SITE(125194)) : Value(0.0))), (d_84481 - Jmax(0.0, num(lead_84471)))))}; call(G.levelAt_3568, undefined, t189457, uint32_t(1)); }));
if (truthy(({ const bool t189464 = (d_84481 < Jmin((-60.0), num(lead_84471))); t189464 ? Value(t189464) : ({ const Value t189463 = ({ const Value t189461 = get(i_84480, NM(860), SITE(125198)); !truthy(t189461) ? t189461 : Value(less(get(i_84480, NM(422), SITE(125199)), want_84482, 3)); }); !truthy(t189463) ? t189463 : Value(!truthy(({ const Value t189462 = get(i_84480, NM(385), SITE(125200)); !truthy(t189462) ? t189462 : Value((d_84481 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t189465 = all6_84474; ({ const Value t189466[] = {listed({Value(({ double t189469 = (truthy(get(i_84480, NM(860), SITE(125203))) ? (less(get(i_84480, NM(422), SITE(125201)), want_84482, 0) ? 300.0 : 2500.0) : ({ double t189467 = (equal(get(i_84480, NM(56), SITE(125202)), TX(8808)) ? 60.0 : 0.0); (t189467 + (((d_84481 < 0.0) && less(lead_84471, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t189469 + (std::fabs(d_84481) * (truthy(({ const Value t189468 = get(i_84480, NM(860), SITE(125204)); !truthy(t189468) ? t189468 : Value(less(get(i_84480, NM(422), SITE(125205)), want_84482, 0)); })) ? 0.5 : 1.0))); })), i_84480, q2_84479, (truthy(get(i_84480, NM(860), SITE(125207))) ? Value(Jmax(num(want_84482), num(get(i_84480, NM(422), SITE(125206))))) : want_84482)})}; invoke(t189465, NM(2), SITE(125208), t189466, uint32_t(1)); }); });
}
}
}
(void)({ const Value t189470 = all6_84474; ({ const Value t189471[] = {Value(function(w14147, "", 2, {}, 2))}; invoke(t189470, NM(67), SITE(125209), t189471, uint32_t(1)); }); });
for (Walk t189472(all6_84474); t189472.next();) { const Value t189473 = listOf(t189472.now()); Value i_84485 = element(t189473, 1.0); Value q2_84486 = element(t189473, 2.0); Value l_84487 = element(t189473, 3.0);
{
if ((less(n3_84473, most_84469, 3) || less(Value((num(({ const Value t189474 = global(NM(1028), SITE(125210)); invoke(t189474, NM(939), SITE(125211), nullptr, uint32_t(0)); })) - num(t0_84472))), budget_84470, 1))) {
break;
}
(void)({ const Value t189475 = self; ({ const Value t189476[] = {i_84485, q2_84486, l_84487}; invoke(t189475, NM(1342), SITE(125212), t189476, uint32_t(3)); }); });
(n3_84473 = Value((num(n3_84473) + 1.0)));
}
}
(void)({ const double t189478 = Jmax(0.0, ({ Value t189477 = lengthOf(all6_84474, SITE(125213)); (num(t189477) - num(n3_84473)); })); set(self, NM(1587), Value(t189478), SITE(125214)); t189478; });
return n3_84473;
}
// paint4 111503
Value f14153(Value at14_84509, Value draw4_84510, Value st4_84500, Value i_84491, Value opt_84498, Value f3_84495, Value old3_84497) { 
Value t_84511 = get(st4_84500, NM(123), SITE(125762));
(void)({ const Value t189880 = ({ const Value t189879 = i_84491; Value t189878 = get(t189879, NM(907), SITE(125763)); if (t189878.none()) { t189878 = t_84511; set(t189879, NM(907), t189878, SITE(125764)); } t189878; }); set(st4_84500, NM(123), t189880, SITE(125765)); t189880; });
Value c2_84512 = undefined;
{ Finally fin_189881([&] {
(void)({ const Value t189882 = t_84511; set(st4_84500, NM(123), t189882, SITE(125766)); t189882; });
});
{
(void)(c2_84512 = ({ const Value t189883 = st4_84500; ({ const Value t189884[] = {({ Obj* t189885 = object(5); copyInto(t189885, at14_84509); copyInto(t189885, opt_84498); t189885->put(NM(135), Value((num(get(at14_84509, NM(135), SITE(125767))) * num(f3_84495)))); t189885->put(NM(3), Value(f14152(get(at14_84509, NM(3), SITE(125768)), f3_84495))); t189885->put(NM(1001), ({ const Value t189886 = get(at14_84509, NM(1001), SITE(125769)); !truthy(t189886) ? t189886 : Value(f14152(get(at14_84509, NM(1001), SITE(125770)), f3_84495)); })); Value{t189885}; }), draw4_84510}; invoke(t189883, NM(267), SITE(125771), t189884, uint32_t(2)); }); }));
}
}
if (truthy(c2_84512)) {
{
(void)({ const Value t189887 = get(c2_84512, NM(82), SITE(125772)); set(i_84491, NM(82), t189887, SITE(125773)); t189887; });
(void)({ Value t189889 = c2_84512; ({ const Value t189888 = get(st4_84500, NM(204), SITE(125774)); set(t189889, NM(204), t189888, SITE(125775)); t189888; }); });
}
} else {
(void)({ const bool t189890 = true; set(i_84491, NM(1733), Value(t189890), SITE(125776)); t189890; });
}
if (truthy(old3_84497)) {
(void)({ const Value t189891 = old3_84497; invoke(t189891, NM(470), SITE(125777), nullptr, uint32_t(0)); });
}
return c2_84512;
}
Value w14153(const Call& c) { (void)c; const Value st4_84500 = c.fn->held_()[0]; const Value i_84491 = c.fn->held_()[1]; const Value opt_84498 = c.fn->held_()[2]; const Value f3_84495 = c.fn->held_()[3]; const Value old3_84497 = c.fn->held_()[4]; return Value(f14153(c[0], c[1], st4_84500, i_84491, opt_84498, f3_84495, old3_84497)); }
// function 112040
Value w14219(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85020 = c[0]; 
return ({ const Value t190537 = self; ({ const Value t190538[] = {k_85020}; invoke(t190537, NM(3206), SITE(126452), t190538, uint32_t(1)); }); });
}
// raw 112613
Value f14275(Value c2_85292) { 
return glue({TX(2404), ({ const Value t191419 = c2_85292; ({ const Value t191420[] = {Value(function(w14276, "", 1, {}, 2))}; invoke(t191419, NM(16), SITE(127371), t191420, uint32_t(1)); }); }), TX(21)});
}
// nose 115722
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85791 = c[0]; 
Value v_85792 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4583(P14_85791, v_85792, TX(9), made(SHAPE(665), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193517 = P14_85791; ({ const Value t193518[] = {TX(8949), Value(2.4), TX(1424), Value(1.0)}; invoke(t193517, NM(183), SITE(128003), t193518, uint32_t(4)); }); });
(void)({ const Value t193519[] = {P14_85791, Value(131.0), Value(108.0)}; call(G.wipe2_3642, undefined, t193519, uint32_t(3)); });
(void)({ const Value t193520 = P14_85791; ({ const Value t193521[] = {({ const Value t193522[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193522, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193520, NM(181), SITE(128004), t193521, uint32_t(2)); }); });
(void)({ const Value t193523 = P14_85791; ({ const Value t193524[] = {({ const Value t193525[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3625, undefined, t193525, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t193523, NM(181), SITE(128005), t193524, uint32_t(3)); }); });
for (Walk t193526(listed({Value(80.0), Value(102.0)})); t193526.next();) { Value x_85793 = t193526.now();
{
(void)({ const Value t193527 = P14_85791; ({ const Value t193528[] = {TX(180), ({ const Value t193529[] = {x_85793, Value(86.0), Value(8.6)}; call(G.ov_3626, undefined, t193529, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t193527, NM(257), SITE(128006), t193528, uint32_t(3)); }); });
(void)({ const Value t193530 = P14_85791; ({ const Value t193531[] = {({ const Value t193532[] = {x_85793, Value(86.0), Value(9.4)}; call(G.ov_3626, undefined, t193532, uint32_t(3)); }), Value(1.6), TX(1423), Value(0.9)}; invoke(t193530, NM(1804), SITE(128007), t193531, uint32_t(4)); }); });
}
}
(void)({ const Value t193533 = P14_85791; ({ const Value t193534[] = {TX(1857), ({ const Value t193535[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3625, undefined, t193535, uint32_t(5)); })}; invoke(t193533, NM(257), SITE(128008), t193534, uint32_t(2)); }); });
(void)({ const Value t193536 = P14_85791; ({ const Value t193537[] = {({ const Value t193538[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3625, undefined, t193538, uint32_t(5)); }), TX(1424), Value(0.1)}; invoke(t193536, NM(96), SITE(128009), t193537, uint32_t(3)); }); });
(void)({ const Value t193539[] = {P14_85791, ({ const Value t193540[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3625, undefined, t193540, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3650, undefined, t193539, uint32_t(4)); });
(void)({ const Value t193541[] = {P14_85791, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3649, undefined, t193541, uint32_t(6)); });
(void)({ const Value t193542[] = {P14_85791, Value(38.0), Value(62.0), TX(2510), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6670, undefined, t193542, uint32_t(7)); });
(void)({ const Value t193543 = P14_85791; ({ const Value t193544[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t193543, NM(573), SITE(128010), t193544, uint32_t(4)); }); });
(void)({ const Value t193545 = P14_85791; ({ const Value t193546[] = {({ const Value t193547[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3625, undefined, t193547, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193545, NM(181), SITE(128011), t193546, uint32_t(2)); }); });
(void)({ const Value t193548 = P14_85791; ({ const Value t193549[] = {({ const Value t193550[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3625, undefined, t193550, uint32_t(5)); }), TX(1426)}; invoke(t193548, NM(96), SITE(128012), t193549, uint32_t(2)); }); });
return undefined;
}
// face 115759
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85796 = c[0]; 
(void)({ const Value t193560 = P14_85796; ({ const Value t193561[] = {({ const Value t193562[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3625, undefined, t193562, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193560, NM(181), SITE(128016), t193561, uint32_t(3)); }); });
return undefined;
}
// back 115762
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85797 = c[0]; 
Value g_85798 = ({ const Value t193563[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t193563, uint32_t(7)); });
(void)({ const Value t193564[] = {P14_85797, g_85798, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3668, undefined, t193564, uint32_t(5)); });
(void)({ const Value t193565[] = {P14_85797, g_85798, Value(function(w14454, "", 0, {P14_85797}, 2))}; call(G.inside9_3632, undefined, t193565, uint32_t(3)); });
(void)({ const Value t193566 = P14_85797; ({ const Value t193567[] = {TX(46), ({ const Value t193568[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t193568, uint32_t(5)); })}; invoke(t193566, NM(257), SITE(128017), t193567, uint32_t(2)); }); });
(void)({ const Value t193569 = P14_85797; ({ const Value t193570[] = {TX(1857), ({ const Value t193571[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3625, undefined, t193571, uint32_t(5)); })}; invoke(t193569, NM(257), SITE(128018), t193570, uint32_t(2)); }); });
(void)({ const Value t193572 = P14_85797; ({ const Value t193573[] = {TX(2524), ({ const Value t193574[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3625, undefined, t193574, uint32_t(5)); })}; invoke(t193572, NM(257), SITE(128019), t193573, uint32_t(2)); }); });
(void)({ const Value t193575 = P14_85797; ({ const Value t193576[] = {TX(1421), ({ const Value t193577[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3625, undefined, t193577, uint32_t(5)); })}; invoke(t193575, NM(257), SITE(128020), t193576, uint32_t(2)); }); });
(void)({ const Value t193578 = P14_85797; ({ const Value t193579[] = {TX(8950), Value(0.6), TX(2505), Value(0.5)}; invoke(t193578, NM(183), SITE(128021), t193579, uint32_t(4)); }); });
(void)({ const Value t193580[] = {P14_85797, ({ const Value t193581[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3627, undefined, t193581, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3650, undefined, t193580, uint32_t(4)); });
return undefined;
}
// back 118529
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86321 = c[0]; 
(void)({ const Value t196578[] = {P14_86321, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3747, undefined, t196578, uint32_t(5)); });
(void)({ const Value t196579 = P14_86321; ({ const Value t196580[] = {TX(9136), Value(1.6), TX(1416), Value(0.9)}; invoke(t196579, NM(183), SITE(128972), t196580, uint32_t(4)); }); });
(void)({ const Value t196581[] = {P14_86321, ({ const Value t196582[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t196582, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3668, undefined, t196581, uint32_t(5)); });
(void)({ const Value t196583[] = {P14_86321, ({ const Value t196584[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3627, undefined, t196584, uint32_t(5)); }), Value(function(w14659, "", 0, {P14_86321}, 2))}; call(G.inside9_3632, undefined, t196583, uint32_t(3)); });
(void)({ const Value t196585 = P14_86321; ({ const Value t196586[] = {({ const Value t196587[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3625, undefined, t196587, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t196585, NM(183), SITE(128973), t196586, uint32_t(4)); }); });
(void)({ const Value t196588[] = {P14_86321, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3688, undefined, t196588, uint32_t(6)); });
(void)({ const Value t196589[] = {P14_86321, TX(46), ({ const Value t196590[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3625, undefined, t196590, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196589, uint32_t(3)); });
(void)({ const Value t196591[] = {P14_86321, TX(1857), ({ const Value t196592[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3625, undefined, t196592, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196591, uint32_t(3)); });
(void)({ const Value t196593 = P14_86321; ({ const Value t196594[] = {TX(1421), ({ const Value t196595[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3625, undefined, t196595, uint32_t(5)); })}; invoke(t196593, NM(257), SITE(128974), t196594, uint32_t(2)); }); });
(void)({ const Value t196596[] = {P14_86321, Value(66.0), Value(100.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6670, undefined, t196596, uint32_t(6)); });
(void)({ const Value t196597 = P14_86321; ({ const Value t196598[] = {TX(2524), ({ const Value t196599[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3625, undefined, t196599, uint32_t(5)); })}; invoke(t196597, NM(257), SITE(128975), t196598, uint32_t(2)); }); });
(void)({ const Value t196600 = P14_86321; ({ const Value t196601[] = {({ const Value t196602[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3625, undefined, t196602, uint32_t(4)); }), TX(2510)}; invoke(t196600, NM(96), SITE(128976), t196601, uint32_t(2)); }); });
return undefined;
}
// function 118592
Value w14665(const Call& c) { (void)c;   const Value P14_86329 = c.fn->held_()[0];   
return f4601(P14_86329, 48.0, 60.0, 82.0);
}
// memo 118890
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value k_86381 = c[0]; Value f3_86382 = c[1]; 
Value v_86383 = ({ const Value t196939 = G.kept11_3750; ({ const Value t196940[] = {k_86381}; invoke(t196939, NM(176), SITE(129069), t196940, uint32_t(1)); }); });
if (!truthy(v_86383)) {
(void)({ const Value t196941 = G.kept11_3750; ({ const Value t196942[] = {k_86381, (v_86383 = call(f3_86382, undefined, nullptr, uint32_t(0)))}; invoke(t196941, NM(179), SITE(129070), t196942, uint32_t(2)); }); });
}
return v_86383;
}
// s 118915
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value t_86390 = c[0]; 
return ({ const Value t196957[] = {t_86390, Value(function(w14698, "", 0, {t_86390}, 2))}; call(G.memo_3751, undefined, t196957, uint32_t(2)); });
}
// hull4 118923
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_86397 = c[0]; Value low9_86398 = c[1]; 
return ({ const Value t196972[] = {({ Value t196977 = add(low9_86398, TX(197)); add(t196977, ({ const Value t196975 = ({ const Value t196973 = sec7_86397; ({ const Value t196974[] = {Value(function(w14704, "", 1, {}, 2))}; invoke(t196973, NM(16), SITE(129086), t196974, uint32_t(1)); }); }); ({ const Value t196976[] = {TX(197)}; invoke(t196975, NM(17), SITE(129087), t196976, uint32_t(1)); }); })); })}; call(G.m_3755, undefined, t196972, uint32_t(1)); });
}
// rear 122852
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87388 = c[0]; 
(void)({ const Value t205102 = P14_87388; ({ const Value t205103[] = {TX(10735), Value(0.9), TX(1423), Value(1.0)}; invoke(t205102, NM(1804), SITE(131850), t205103, uint32_t(4)); }); });
(void)({ const Value t205104 = P14_87388; ({ const Value t205105[] = {({ const Value t205106[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205106, uint32_t(4)); }), TX(2531)}; invoke(t205104, NM(96), SITE(131851), t205105, uint32_t(2)); }); });
(void)({ const Value t205107 = P14_87388; ({ const Value t205108[] = {({ const Value t205109[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3783, undefined, t205109, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t205107, NM(1805), SITE(131852), t205108, uint32_t(4)); }); });
(void)({ const Value t205110[] = {P14_87388, ({ const Value t205111[] = {TX(10736)}; call(G.run4_3782, undefined, t205111, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3805, undefined, t205110, uint32_t(4)); });
(void)({ const Value t205112[] = {P14_87388, TX(10737), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205112, uint32_t(5)); });
(void)({ const Value t205113 = P14_87388; ({ const Value t205114[] = {({ const Value t205115[] = {TX(10738)}; call(G.half2_3779, undefined, t205115, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205113, NM(181), SITE(131853), t205114, uint32_t(2)); }); });
(void)({ const Value t205116 = P14_87388; ({ const Value t205117[] = {({ const Value t205118[] = {TX(10739)}; call(G.shut_3781, undefined, t205118, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205116, NM(1805), SITE(131854), t205117, uint32_t(4)); }); });
(void)({ const Value t205119 = P14_87388; ({ const Value t205120[] = {({ const Value t205121[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3784, undefined, t205121, uint32_t(5)); }), TX(1424)}; invoke(t205119, NM(96), SITE(131855), t205120, uint32_t(2)); }); });
(void)({ const Value t205122 = P14_87388; ({ const Value t205123[] = {TX(10740), Value(0.4), TX(1423), Value(0.6)}; invoke(t205122, NM(1804), SITE(131856), t205123, uint32_t(4)); }); });
(void)({ const Value t205124[] = {P14_87388, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205124, uint32_t(3)); });
(void)({ const Value t205125[] = {P14_87388, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205125, uint32_t(2)); });
(void)({ const Value t205126[] = {P14_87388, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205126, uint32_t(2)); });
(void)({ const Value t205127[] = {P14_87388, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205127, uint32_t(3)); });
(void)({ const Value t205128[] = {P14_87388, ({ const Value t205129[] = {TX(10741)}; call(G.half2_3779, undefined, t205129, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3798, undefined, t205128, uint32_t(4)); });
(void)({ const Value t205130[] = {P14_87388, Value(143.0)}; call(G.hat2_3800, undefined, t205130, uint32_t(2)); });
(void)({ const Value t205131 = P14_87388; ({ const Value t205132[] = {({ const Value t205133[] = {TX(10742)}; call(G.half2_3779, undefined, t205133, uint32_t(1)); }), TX(10743)}; invoke(t205131, NM(181), SITE(131857), t205132, uint32_t(2)); }); });
(void)({ const Value t205134 = P14_87388; ({ const Value t205135[] = {({ const Value t205136[] = {TX(10742)}; call(G.half2_3779, undefined, t205136, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t205134, NM(236), SITE(131858), t205135, uint32_t(4)); }); });
(void)({ const Value t205137 = P14_87388; ({ const Value t205138[] = {({ const Value t205139[] = {TX(10744)}; call(G.shut_3781, undefined, t205139, uint32_t(1)); }), TX(1424)}; invoke(t205137, NM(96), SITE(131859), t205138, uint32_t(2)); }); });
(void)({ const Value t205140 = P14_87388; ({ const Value t205141[] = {({ const Value t205142[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3783, undefined, t205142, uint32_t(3)); }), TX(1423)}; invoke(t205140, NM(96), SITE(131860), t205141, uint32_t(2)); }); });
for (Walk t205143(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t205143.next();) { const Value t205144 = listOf(t205143.now()); Value x_87390 = element(t205144, 0.0); Value y_87391 = element(t205144, 1.0);
{
(void)({ const Value t205145 = P14_87388; ({ const Value t205146[] = {({ const Value t205147[] = {x_87390, y_87391, Value(5.0)}; call(G.ov2_3783, undefined, t205147, uint32_t(3)); }), TX(1423)}; invoke(t205145, NM(181), SITE(131861), t205146, uint32_t(2)); }); });
(void)({ const Value t205148 = P14_87388; ({ const Value t205149[] = {({ const Value t205150[] = {x_87390, y_87391, Value(5.0)}; call(G.ov2_3783, undefined, t205150, uint32_t(3)); }), Value((num(y_87391) - 5.0)), add(y_87391, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205148, NM(236), SITE(131862), t205149, uint32_t(4)); }); });
(void)({ const Value t205151 = P14_87388; ({ const Value t205152[] = {({ const Value t205153[] = {x_87390, y_87391, Value(5.0)}; call(G.ov2_3783, undefined, t205153, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205151, NM(183), SITE(131863), t205152, uint32_t(4)); }); });
(void)({ const Value t205154 = P14_87388; ({ const Value t205155[] = {({ const Value t205156[] = {x_87390, Value((num(y_87391) - 0.3)), Value(3.6)}; call(G.ov2_3783, undefined, t205156, uint32_t(3)); }), TX(1424)}; invoke(t205154, NM(181), SITE(131864), t205155, uint32_t(2)); }); });
(void)({ const Value t205157 = P14_87388; ({ const Value t205158[] = {({ const Value t205159[] = {x_87390, Value((num(y_87391) - 0.3)), Value(3.6)}; call(G.ov2_3783, undefined, t205159, uint32_t(3)); }), Value(0.4), TX(2531), Value(0.8)}; invoke(t205157, NM(183), SITE(131865), t205158, uint32_t(4)); }); });
}
}
(void)({ const Value t205160[] = {P14_87388, Value(32.2), Value(15.4)}; call(G.tread_3804, undefined, t205160, uint32_t(3)); });
(void)({ const Value t205161 = P14_87388; ({ const Value t205162[] = {TX(10745), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205161, NM(1804), SITE(131866), t205162, uint32_t(4)); }); });
Value g_87389 = ({ const Value t205163[] = {TX(10746)}; call(G.half2_3779, undefined, t205163, uint32_t(1)); });
(void)({ const Value t205164 = P14_87388; ({ const Value t205165[] = {g_87389}; invoke(t205164, NM(181), SITE(131867), t205165, uint32_t(1)); }); });
(void)({ const Value t205166 = P14_87388; ({ const Value t205167[] = {g_87389, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.4), TX(1766), Value(0.15)}), listed({Value(0.8), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205166, NM(236), SITE(131868), t205167, uint32_t(4)); }); });
(void)({ const Value t205168 = P14_87388; ({ const Value t205169[] = {g_87389, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(0.55), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205168, NM(1803), SITE(131869), t205169, uint32_t(4)); }); });
(void)({ const Value t205170 = P14_87388; ({ const Value t205171[] = {g_87389, Value(0.45), TX(2505), Value(0.8)}; invoke(t205170, NM(183), SITE(131870), t205171, uint32_t(4)); }); });
(void)({ const Value t205172 = P14_87388; ({ const Value t205173[] = {({ const Value t205174[] = {TX(10747)}; call(G.half2_3779, undefined, t205174, uint32_t(1)); }), TX(1423)}; invoke(t205172, NM(181), SITE(131871), t205173, uint32_t(2)); }); });
(void)({ const Value t205175 = P14_87388; ({ const Value t205176[] = {({ const Value t205177[] = {TX(10748)}; call(G.arch2_3780, undefined, t205177, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t205175, NM(183), SITE(131872), t205176, uint32_t(4)); }); });
(void)({ const Value t205178 = P14_87388; ({ const Value t205179[] = {({ const Value t205180[] = {TX(10749)}; call(G.shut_3781, undefined, t205180, uint32_t(1)); }), TX(1423)}; invoke(t205178, NM(96), SITE(131873), t205179, uint32_t(2)); }); });
(void)({ const Value t205181 = P14_87388; ({ const Value t205182[] = {TX(10750), Value(0.3), TX(1424), Value(0.6)}; invoke(t205181, NM(1804), SITE(131874), t205182, uint32_t(4)); }); });
(void)({ const Value t205183 = P14_87388; ({ const Value t205184[] = {({ const Value t205185[] = {TX(10751)}; call(G.half2_3779, undefined, t205185, uint32_t(1)); }), TX(10743)}; invoke(t205183, NM(181), SITE(131875), t205184, uint32_t(2)); }); });
(void)({ const Value t205186 = P14_87388; ({ const Value t205187[] = {({ const Value t205188[] = {TX(10751)}; call(G.half2_3779, undefined, t205188, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205186, NM(236), SITE(131876), t205187, uint32_t(4)); }); });
(void)({ const Value t205189 = P14_87388; ({ const Value t205190[] = {({ const Value t205191[] = {TX(10751)}; call(G.half2_3779, undefined, t205191, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205189, NM(183), SITE(131877), t205190, uint32_t(4)); }); });
(void)({ const Value t205192[] = {P14_87388, ({ const Value t205193[] = {TX(10752)}; call(G.run4_3782, undefined, t205193, uint32_t(1)); }), Value(1.2), TX(1423)}; call(G.tube6_3805, undefined, t205192, uint32_t(4)); });
(void)({ const Value t205194 = P14_87388; ({ const Value t205195[] = {({ const Value t205196[] = {TX(10753)}; call(G.run4_3782, undefined, t205196, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205194, NM(1804), SITE(131878), t205195, uint32_t(4)); }); });
(void)({ const Value t205197 = P14_87388; ({ const Value t205198[] = {({ const Value t205199[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3783, undefined, t205199, uint32_t(3)); }), TX(1423)}; invoke(t205197, NM(96), SITE(131879), t205198, uint32_t(2)); }); });
(void)({ const Value t205200 = P14_87388; ({ const Value t205201[] = {({ const Value t205202[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3783, undefined, t205202, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205200, NM(1805), SITE(131880), t205201, uint32_t(4)); }); });
(void)({ const Value t205203 = P14_87388; ({ const Value t205204[] = {TX(1857), ({ const Value t205205[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3783, undefined, t205205, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205203, NM(257), SITE(131881), t205204, uint32_t(3)); }); });
(void)({ const Value t205206 = P14_87388; ({ const Value t205207[] = {({ const Value t205208[] = {TX(10754)}; call(G.half2_3779, undefined, t205208, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205206, NM(236), SITE(131882), t205207, uint32_t(4)); }); });
(void)({ const Value t205209 = P14_87388; ({ const Value t205210[] = {TX(46), ({ const Value t205211[] = {TX(10755)}; call(G.shut_3781, undefined, t205211, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t205209, NM(257), SITE(131883), t205210, uint32_t(3)); }); });
(void)({ const Value t205212 = P14_87388; ({ const Value t205213[] = {TX(10756), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t205212, NM(183), SITE(131884), t205213, uint32_t(4)); }); });
(void)({ const Value t205214 = P14_87388; ({ const Value t205215[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t205214, NM(573), SITE(131885), t205215, uint32_t(4)); }); });
return undefined;
}
// rear 123724
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87617 = c[0]; 
Value D9_87618 = ({ const Value t206621[] = {G.B10_3842}; call(G.sym_3830, undefined, t206621, uint32_t(1)); });
(void)({ const Value t206622 = P14_87617; ({ const Value t206623[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206622, NM(539), SITE(132370), t206623, uint32_t(3)); }); });
(void)({ const Value t206624[] = {P14_87617, Value(124.0), Value(14.0), Value(33.0)}; call(G.under7_3836, undefined, t206624, uint32_t(4)); });
(void)({ const Value t206625 = P14_87617; ({ const Value t206626[] = {D9_87618}; invoke(t206625, NM(181), SITE(132371), t206626, uint32_t(1)); }); });
(void)({ const Value t206627[] = {P14_87617, D9_87618, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3834, undefined, t206627, uint32_t(5)); });
(void)({ const Value t206628[] = {P14_87617, D9_87618, Value(57.0), Value(62.6), Value(65.4), TX(1355), Value(0.55)}; call(G.band4_3835, undefined, t206628, uint32_t(7)); });
(void)({ const Value t206629[] = {P14_87617, D9_87618, Value(34.0), Value(46.0), Value(58.0), TX(1416), Value(0.4)}; call(G.band4_3835, undefined, t206629, uint32_t(7)); });
(void)({ const Value t206630[] = {P14_87617, TX(11004), TX(11005), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3837, undefined, t206630, uint32_t(6)); });
(void)({ const Value t206631 = P14_87617; ({ const Value t206632[] = {TX(11006), Value(0.4), TX(2505), Value(0.3)}; invoke(t206631, NM(1804), SITE(132372), t206632, uint32_t(4)); }); });
(void)({ const Value t206633 = P14_87617; ({ const Value t206634[] = {TX(11007), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t206633, NM(236), SITE(132373), t206634, uint32_t(4)); }); });
(void)({ const Value t206635 = P14_87617; ({ const Value t206636[] = {TX(11008), Value(0.5), TX(2505), Value(0.55)}; invoke(t206635, NM(183), SITE(132374), t206636, uint32_t(4)); }); });
(void)({ const Value t206637 = P14_87617; ({ const Value t206638[] = {TX(11009), Value(0.55), TX(2505), Value(0.85)}; invoke(t206637, NM(1804), SITE(132375), t206638, uint32_t(4)); }); });
(void)({ const Value t206639 = P14_87617; ({ const Value t206640[] = {TX(11010), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t206639, NM(1805), SITE(132376), t206640, uint32_t(4)); }); });
(void)({ const Value t206641 = P14_87617; ({ const Value t206642[] = {({ const Value t206643[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3832, undefined, t206643, uint32_t(3)); }), TX(1416)}; invoke(t206641, NM(181), SITE(132377), t206642, uint32_t(2)); }); });
(void)({ const Value t206644 = P14_87617; ({ const Value t206645[] = {({ const Value t206646[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3832, undefined, t206646, uint32_t(3)); }), TX(2549)}; invoke(t206644, NM(181), SITE(132378), t206645, uint32_t(2)); }); });
(void)({ const Value t206647 = P14_87617; ({ const Value t206648[] = {TX(11011), Value(0.9), TX(1424)}; invoke(t206647, NM(183), SITE(132379), t206648, uint32_t(3)); }); });
(void)({ const Value t206649 = P14_87617; ({ const Value t206650[] = {TX(11012), Value(0.7), TX(1424), Value(0.9)}; invoke(t206649, NM(183), SITE(132380), t206650, uint32_t(4)); }); });
(void)({ const Value t206651 = P14_87617; ({ const Value t206652[] = {({ const Value t206653[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3832, undefined, t206653, uint32_t(4)); }), TX(1424)}; invoke(t206651, NM(181), SITE(132381), t206652, uint32_t(2)); }); });
Value L3_87619 = TX(11013);
(void)({ const Value t206654 = P14_87617; ({ const Value t206655[] = {L3_87619, TX(1424)}; invoke(t206654, NM(96), SITE(132382), t206655, uint32_t(2)); }); });
(void)({ const Value t206656 = P14_87617; ({ const Value t206657[] = {TX(46), TX(11014), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t206656, NM(257), SITE(132383), t206657, uint32_t(3)); }); });
Value C5_87620 = TX(11015);
(void)({ const Value t206658 = P14_87617; ({ const Value t206659[] = {C5_87620, TX(1596)}; invoke(t206658, NM(96), SITE(132384), t206659, uint32_t(2)); }); });
(void)({ const Value t206660 = P14_87617; ({ const Value t206661[] = {TX(1857), TX(11016), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t206660, NM(257), SITE(132385), t206661, uint32_t(3)); }); });
(void)({ const Value t206662 = P14_87617; ({ const Value t206663[] = {TX(2524), TX(11017)}; invoke(t206662, NM(257), SITE(132386), t206663, uint32_t(2)); }); });
(void)({ const Value t206664 = P14_87617; ({ const Value t206665[] = {({ const Value t206666[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3832, undefined, t206666, uint32_t(3)); }), TX(1426), Value(0.6)}; invoke(t206664, NM(96), SITE(132387), t206665, uint32_t(3)); }); });
(void)({ const Value t206667 = P14_87617; ({ const Value t206668[] = {({ const Value t206669[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3832, undefined, t206669, uint32_t(3)); }), TX(2532), Value(0.5)}; invoke(t206667, NM(96), SITE(132388), t206668, uint32_t(3)); }); });
(void)({ const Value t206670 = P14_87617; ({ const Value t206671[] = {C5_87620, Value(0.4), TX(8813), Value(0.9)}; invoke(t206670, NM(1804), SITE(132389), t206671, uint32_t(4)); }); });
(void)({ const Value t206672 = P14_87617; ({ const Value t206673[] = {({ const Value t206674[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3832, undefined, t206674, uint32_t(3)); }), Value(0.5), TX(8813), Value(0.9)}; invoke(t206672, NM(1804), SITE(132390), t206673, uint32_t(4)); }); });
(void)({ const Value t206675 = P14_87617; ({ const Value t206676[] = {({ const Value t206677[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3832, undefined, t206677, uint32_t(3)); }), TX(8813), Value(0.35)}; invoke(t206675, NM(96), SITE(132391), t206676, uint32_t(3)); }); });
(void)({ const Value t206678 = P14_87617; ({ const Value t206679[] = {({ const Value t206680[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3832, undefined, t206680, uint32_t(3)); }), Value(0.5), TX(8813), Value(0.8)}; invoke(t206678, NM(1804), SITE(132392), t206679, uint32_t(4)); }); });
(void)({ const Value t206681 = P14_87617; ({ const Value t206682[] = {({ const Value t206683[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3832, undefined, t206683, uint32_t(3)); }), TX(8813), Value(0.3)}; invoke(t206681, NM(96), SITE(132393), t206682, uint32_t(3)); }); });
(void)({ const Value t206684 = P14_87617; ({ const Value t206685[] = {L3_87619, Value(0.5), TX(2505), Value(0.8)}; invoke(t206684, NM(1804), SITE(132394), t206685, uint32_t(4)); }); });
(void)({ const Value t206686 = P14_87617; ({ const Value t206687[] = {TX(11018), Value(0.5), TX(2505), Value(0.75)}; invoke(t206686, NM(1804), SITE(132395), t206687, uint32_t(4)); }); });
Value N8_87621 = TX(11019);
(void)({ const Value t206688 = P14_87617; ({ const Value t206689[] = {N8_87621, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.8), TX(1416), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t206688, NM(236), SITE(132396), t206689, uint32_t(4)); }); });
(void)({ const Value t206690 = P14_87617; ({ const Value t206691[] = {N8_87621, Value(0.4), TX(2505), Value(0.5)}; invoke(t206690, NM(183), SITE(132397), t206691, uint32_t(4)); }); });
(void)({ const Value t206692 = P14_87617; ({ const Value t206693[] = {({ const Value t206694[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t206694, uint32_t(5)); }), TX(1424)}; invoke(t206692, NM(181), SITE(132398), t206693, uint32_t(2)); }); });
(void)({ const Value t206695 = P14_87617; ({ const Value t206696[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t206695, NM(573), SITE(132399), t206696, uint32_t(4)); }); });
(void)({ const Value t206697 = P14_87617; ({ const Value t206698[] = {TX(11020), TX(1424)}; invoke(t206697, NM(181), SITE(132400), t206698, uint32_t(2)); }); });
(void)({ const Value t206699 = P14_87617; ({ const Value t206700[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t206699, NM(743), SITE(132401), t206700, uint32_t(5)); }); });
(void)({ const Value t206701 = P14_87617; ({ const Value t206702[] = {TX(11021), Value(0.5), TX(2505), Value(0.6)}; invoke(t206701, NM(1804), SITE(132402), t206702, uint32_t(4)); }); });
Value G16_87622 = TX(11022);
(void)({ const Value t206703 = P14_87617; ({ const Value t206704[] = {G16_87622}; invoke(t206703, NM(181), SITE(132403), t206704, uint32_t(1)); }); });
(void)({ const Value t206705 = P14_87617; ({ const Value t206706[] = {G16_87622, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206705, NM(236), SITE(132404), t206706, uint32_t(4)); }); });
(void)({ const Value t206707 = P14_87617; ({ const Value t206708[] = {TX(11023), Value(0.5), TX(2505), Value(0.8)}; invoke(t206707, NM(183), SITE(132405), t206708, uint32_t(4)); }); });
(void)({ const Value t206709 = P14_87617; ({ const Value t206710[] = {TX(1421), TX(11024)}; invoke(t206709, NM(257), SITE(132406), t206710, uint32_t(2)); }); });
if (!truthy(get(get(P14_87617, NM(112), SITE(132407)), NM(978), SITE(132408)))) {
{
Value U2_87623 = TX(11025);
(void)({ const Value t206711 = P14_87617; ({ const Value t206712[] = {U2_87623}; invoke(t206711, NM(96), SITE(132409), t206712, uint32_t(1)); }); });
(void)({ const Value t206713 = P14_87617; ({ const Value t206714[] = {TX(11025), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206713, NM(1803), SITE(132410), t206714, uint32_t(4)); }); });
(void)({ const Value t206715 = P14_87617; ({ const Value t206716[] = {TX(11026), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206715, NM(1803), SITE(132411), t206716, uint32_t(4)); }); });
(void)({ const Value t206717 = P14_87617; ({ const Value t206718[] = {U2_87623, Value(0.4), TX(2505), Value(0.6)}; invoke(t206717, NM(1804), SITE(132412), t206718, uint32_t(4)); }); });
Value W8_87624 = TX(11027);
(void)({ const Value t206719 = P14_87617; ({ const Value t206720[] = {W8_87624}; invoke(t206719, NM(181), SITE(132413), t206720, uint32_t(1)); }); });
(void)({ const Value t206721 = P14_87617; ({ const Value t206722[] = {W8_87624, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t206721, NM(236), SITE(132414), t206722, uint32_t(4)); }); });
(void)({ const Value t206723 = P14_87617; ({ const Value t206724[] = {W8_87624, Value(0.4), TX(2505), Value(0.6)}; invoke(t206723, NM(183), SITE(132415), t206724, uint32_t(4)); }); });
}
}
return undefined;
}
// dim12 124903
Value f14948(Value d_87854, double y02_87855, double y12_87856, Value s2_87857, Value b_87858, Value P14_87843) { 
return ({ const Value t208725 = P14_87843; const Value t208726 = element(t208725, (truthy(b_87858) ? TX(10777) : TX(1356))); ({ const Value t208727[] = {d_87854, Value(y02_87855), Value(y12_87856), ({ const Value t208728 = s2_87857; ({ const Value t208729[] = {Value(function(w14949, "", 1, {}, 2))}; invoke(t208728, NM(16), SITE(133232), t208729, uint32_t(1)); }); })}; call(t208726, t208725, t208727, uint32_t(4)); }); });
}
// dash 125547
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88070 = c[0]; 
(void)({ const Value t209778[] = {P14_88070, TX(11694), Value((-28.0)), Value((-15.8))}; call(G.lid3_3876, undefined, t209778, uint32_t(4)); });
(void)({ const Value t209779 = P14_88070; ({ const Value t209780[] = {TX(11695), Value(0.5), TX(1424), Value(0.8)}; invoke(t209779, NM(183), SITE(133634), t209780, uint32_t(4)); }); });
(void)({ const Value t209781 = P14_88070; ({ const Value t209782[] = {TX(11696), Value(0.5), TX(1424), Value(0.7)}; invoke(t209781, NM(183), SITE(133635), t209782, uint32_t(4)); }); });
Value c2_88071 = TX(11697);
(void)({ const Value t209783 = P14_88070; ({ const Value t209784[] = {c2_88071, TX(1424)}; invoke(t209783, NM(181), SITE(133636), t209784, uint32_t(2)); }); });
(void)({ const Value t209785 = P14_88070; ({ const Value t209786[] = {c2_88071, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t209785, NM(236), SITE(133637), t209786, uint32_t(4)); }); });
(void)({ const Value t209787 = P14_88070; ({ const Value t209788[] = {c2_88071, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209787, NM(183), SITE(133638), t209788, uint32_t(4)); }); });
(void)({ const Value t209789 = P14_88070; ({ const Value t209790[] = {TX(11698), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t209789, NM(181), SITE(133639), t209790, uint32_t(2)); }); });
(void)({ const Value t209791 = P14_88070; ({ const Value t209792[] = {TX(11699), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t209791, NM(181), SITE(133640), t209792, uint32_t(2)); }); });
(void)({ const Value t209793 = P14_88070; ({ const Value t209794[] = {TX(11700), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t209793, NM(183), SITE(133641), t209794, uint32_t(4)); }); });
(void)({ const Value t209795 = P14_88070; ({ const Value t209796[] = {({ const Value t209797[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3864, undefined, t209797, uint32_t(5)); }), TX(1424)}; invoke(t209795, NM(181), SITE(133642), t209796, uint32_t(2)); }); });
(void)({ const Value t209798 = P14_88070; ({ const Value t209799[] = {({ const Value t209800[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3864, undefined, t209800, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t209798, NM(236), SITE(133643), t209799, uint32_t(4)); }); });
(void)({ const Value t209801 = P14_88070; ({ const Value t209802[] = {({ const Value t209803[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3865, undefined, t209803, uint32_t(3)); }), TX(2549)}; invoke(t209801, NM(181), SITE(133644), t209802, uint32_t(2)); }); });
(void)({ const Value t209804 = P14_88070; ({ const Value t209805[] = {({ const Value t209806[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3865, undefined, t209806, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209804, NM(181), SITE(133645), t209805, uint32_t(2)); }); });
for (Walk t209807(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t209807.next();) { Value x_88072 = t209807.now();
(void)({ const Value t209808 = P14_88070; ({ const Value t209809[] = {({ const Value t209810[] = {Value((num(x_88072) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3864, undefined, t209810, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209808, NM(181), SITE(133646), t209809, uint32_t(2)); }); });
}
(void)({ const Value t209811[] = {P14_88070, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3873, undefined, t209811, uint32_t(6)); });
(void)({ const Value t209812[] = {P14_88070, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_3873, undefined, t209812, uint32_t(6)); });
(void)({ const Value t209813[] = {P14_88070, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3873, undefined, t209813, uint32_t(6)); });
(void)({ const Value t209814 = P14_88070; ({ const Value t209815[] = {({ const Value t209816[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3864, undefined, t209816, uint32_t(5)); }), TX(1424)}; invoke(t209814, NM(181), SITE(133647), t209815, uint32_t(2)); }); });
{ double i_88073 = 0.0;
for (; (i_88073 < 6.0); (i_88073 = (i_88073 + 1.0))) {
(void)({ const Value t209818 = P14_88070; ({ const Value t209819[] = {({ const Value t209820[] = {Value(((-56.0) + (i_88073 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3864, undefined, t209820, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209818, NM(181), SITE(133648), t209819, uint32_t(2)); }); });
} }
(void)({ const Value t209821 = P14_88070; ({ const Value t209822[] = {({ const Value t209823[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3864, undefined, t209823, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t209821, NM(181), SITE(133649), t209822, uint32_t(2)); }); });
(void)({ const Value t209824 = P14_88070; ({ const Value t209825[] = {({ const Value t209826[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3865, undefined, t209826, uint32_t(3)); }), TX(2549)}; invoke(t209824, NM(181), SITE(133650), t209825, uint32_t(2)); }); });
(void)({ const Value t209827 = P14_88070; ({ const Value t209828[] = {({ const Value t209829[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3864, undefined, t209829, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t209827, NM(181), SITE(133651), t209828, uint32_t(2)); }); });
(void)({ const Value t209830[] = {P14_88070, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_3873, undefined, t209830, uint32_t(6)); });
(void)({ const Value t209831 = P14_88070; ({ const Value t209832[] = {TX(11701), Value(0.5), TX(1424), Value(0.7)}; invoke(t209831, NM(183), SITE(133652), t209832, uint32_t(4)); }); });
(void)({ const Value t209833[] = {P14_88070, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3877, undefined, t209833, uint32_t(5)); });
return undefined;
}
// bonnet 126572
Value w15025(const Call& c) { (void)c;     Value P14_88305 = c[0]; 
(void)({ const Value t211547 = P14_88305; ({ const Value t211548[] = {TX(12024), TX(1424)}; invoke(t211547, NM(181), SITE(134314), t211548, uint32_t(2)); }); });
Value d_88306 = TX(12025);
(void)({ const Value t211549 = P14_88305; ({ const Value t211550[] = {d_88306, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211549, NM(236), SITE(134315), t211550, uint32_t(4)); }); });
(void)({ const Value t211551 = P14_88305; ({ const Value t211552[] = {d_88306, Value(0.35), TX(2505), Value(0.5)}; invoke(t211551, NM(183), SITE(134316), t211552, uint32_t(4)); }); });
(void)({ const Value t211553 = P14_88305; ({ const Value t211554[] = {TX(12026), TX(1424)}; invoke(t211553, NM(181), SITE(134317), t211554, uint32_t(2)); }); });
(void)({ const Value t211555 = P14_88305; ({ const Value t211556[] = {TX(12027), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t211555, NM(183), SITE(134318), t211556, uint32_t(4)); }); });
return undefined;
}
// draw 130734
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89574 = c[0]; Value L3_89575 = c[1]; Value X_89576 = c[2]; 
const Value t219105 = listOf(({ const Value t219104[] = {P14_89574, L3_89575, X_89576, made(SHAPE(2086), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3953, undefined, t219104, uint32_t(4)); })); Value x_89577 = element(t219105, 0.0); Value y_89578 = element(t219105, 1.0); Value d_89579 = ({ const Value t219106[] = {Value((num(x_89577) * 0.2)), Value(0.0), Value((num(x_89577) * 0.05)), Value((num(L3_89575) * 0.72)), Value(3.0)}; call(G.between4_3964, undefined, t219106, uint32_t(5)); });
(void)({ const Value t219107[] = {P14_89574, d_89579, Value(0.0), Value((num(L3_89575) * 0.72)), Value(0.16)}; call(G.raise_3956, undefined, t219107, uint32_t(5)); });
(void)({ const Value t219108[] = {P14_89574, ({ const Value t219109[] = {Value((num(x_89577) * 0.2)), Value(0.0), Value((num(x_89577) * 0.05)), Value((num(L3_89575) * 0.72)), Value(3.0)}; call(G.two5_3962, undefined, t219109, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3955, undefined, t219108, uint32_t(4)); });
(void)({ const Value t219110[] = {P14_89574, ({ const Value t219111[] = {Value((num(x_89577) * 0.24)), Value(0.0), Value((num(x_89577) * 0.08)), Value((num(L3_89575) * 0.72)), Value(3.0)}; call(G.two5_3962, undefined, t219111, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim10_3952, undefined, t219110, uint32_t(4)); });
(void)({ const Value t219112[] = {P14_89574, Value((num(x_89577) * 1.0)), Value((num(x_89577) * 0.92)), Value(0.0), add(L3_89575, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3951, undefined, t219112, uint32_t(8)); });
(void)({ const Value t219113[] = {P14_89574, Value((num(x_89577) * 0.22)), Value((num(x_89577) * 0.08)), Value(0.0), Value((num(L3_89575) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2104), {Value(3.0), Value(24.0)})}; call(G.swell_3950, undefined, t219113, uint32_t(8)); });
(void)({ const Value t219114[] = {P14_89574, ({ const Value t219115[] = {Value((num(x_89577) * 0.7)), Value((num(L3_89575) * 0.04)), Value((num(x_89577) * 0.56)), Value((num(L3_89575) * 0.7)), Value(6.0)}; call(G.two5_3962, undefined, t219115, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3955, undefined, t219114, uint32_t(4)); });
(void)({ const Value t219116[] = {P14_89574, Value((num(x_89577) * 0.47)), Value((num(L3_89575) * 0.07)), Value((num(L3_89575) * 0.21)), Value((num(x_89577) * 0.115)), Value(9.0)}; call(G.slits_3958, undefined, t219116, uint32_t(6)); });
return undefined;
}
// function 131392
Value w15326(const Call& c) { (void)c;     Value c2_90029 = c[0]; 
return get(c2_90029, NM(30), SITE(137429));
}
// function 131503
Value w15338(const Call& c) { (void)c;   const Value n3_90059 = c.fn->held_()[0]; Box* on13_90062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_90061 = c.fn->held_()[2]; const Value q2_90060 = c.fn->held_()[3];  Value e_90063 = c[0]; 
for (Walk t220061(get(e_90063, NM(629), SITE(137562))); t220061.next();) { Value m3_90064 = t220061.now();
{
if (equal(element(m3_90064, 0.0), TX(205))) {
(void)(on13_90062->v = Value(equal(element(m3_90064, 1.0), n3_90059)));
} else {
if (truthy(on13_90062->v)) {
{
if (truthy(up6_90061)) {
(void)({ const bool t220062 = true; set(m3_90064, NM(635), Value(t220062), SITE(137563)); t220062; });
}
(void)({ const Value t220063 = q2_90060; ({ const Value t220064[] = {m3_90064}; invoke(t220063, NM(2), SITE(137564), t220064, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// paint 131993
Value w15393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_90243 = c[0]; Value q2_90244 = c[1]; 
Value c2_90245 = get(self, NM(128), SITE(138112)); double px3_90246 = (num(get(q2_90244, NM(1818), SITE(138113))) * 1.1); double size2_90247 = (((px3_90246 > 520.0) && !truthy(get(q2_90244, NM(523), SITE(138114)))) ? 1024.0 : ((px3_90246 > 220.0) ? 512.0 : ((px3_90246 > 90.0) ? 256.0 : 128.0))); Value old3_90248 = get(get(K_90243, NM(128), SITE(138115)), NM(1497), SITE(138116));
if (((!truthy(get(q2_90244, NM(122), SITE(138117))) || less(get(get(q2_90244, NM(122), SITE(138118)), NM(4), SITE(138119)), Value(size2_90247), 0)) || less(get(get(q2_90244, NM(122), SITE(138120)), NM(4), SITE(138121)), Value((size2_90247 * 2.0)), 1))) {
{
if (truthy(get(q2_90244, NM(122), SITE(138122)))) {
(void)({ const Value t220663 = get(self, NM(470), SITE(138123)); ({ const Value t220664[] = {get(q2_90244, NM(122), SITE(138124))}; invoke(t220663, NM(2), SITE(138125), t220664, uint32_t(1)); }); });
}
(void)({ const Value t220667 = ({ const Value t220665 = self; ({ const Value t220666[] = {Value(size2_90247)}; invoke(t220665, NM(1166), SITE(138126), t220666, uint32_t(1)); }); }); set(q2_90244, NM(122), t220667, SITE(138127)); t220667; });
}
}
Value S37_90249 = get(get(q2_90244, NM(122), SITE(138128)), NM(4), SITE(138129)); double M7_90250 = (num(S37_90249) / ({ Value t220669 = get(q2_90244, NM(299), SITE(138130)); Jmax(num(t220669), num(({ Value t220668 = get(q2_90244, NM(635), SITE(138131)); add(t220668, get(q2_90244, NM(764), SITE(138132))); }))); })); Value z_90251 = ({ const Value t220670 = get(q2_90244, NM(1759), SITE(138133)); !t220670.none() ? t220670 : get(q2_90244, NM(108), SITE(138134)); }); Value X_90252 = ({ const Value t220671 = get(q2_90244, NM(1758), SITE(138135)); !t220671.none() ? t220671 : get(q2_90244, NM(83), SITE(138136)); }); double m3_90253 = ({ Value t220673 = get(K_90243, NM(181), SITE(138137)); (num(t220673) / num(add(z_90251, ({ const Value t220672 = get(K_90243, NM(285), SITE(138138)); truthy(t220672) ? t220672 : Value(0.0); })))); }); double k_90254 = (M7_90250 / m3_90253); Value C5_90255 = get(K_90243, NM(128), SITE(138139));
double L3_90256 = Jmax(Jmax(512.0, num(get(old3_90248, NM(27), SITE(138140)))), size2_90247);
if (!equal(get(old3_90248, NM(27), SITE(138141)), Value(L3_90256))) {
(void)({ const double t220675 = ({ const double t220674 = L3_90256; set(old3_90248, NM(40), Value(t220674), SITE(138142)); t220674; }); set(old3_90248, NM(27), Value(t220675), SITE(138143)); t220675; });
}
double u_90257 = (truthy(get(q2_90244, NM(523), SITE(138147))) ? k_90254 : Jmin(k_90254, Jmax(1.0, ({ double t220677 = (num(({ const Value t220676 = get(global(NM(1111), SITE(138144)), NM(1112), SITE(138145)); truthy(t220676) ? t220676 : Value(2.0); })) * num(S37_90249)); (t220677 / Jmax(1.0, num(get(q2_90244, NM(1818), SITE(138146))))); }))));
(void)({ const Value t220678 = C5_90255; invoke(t220678, NM(31), SITE(138148), nullptr, uint32_t(0)); });
(void)({ const Value t220679 = C5_90255; ({ const Value t220680[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t220679, NM(1039), SITE(138149), t220680, uint32_t(6)); }); });
(void)({ const Value t220681 = C5_90255; ({ const Value t220682[] = {Value(0.0), Value(0.0), S37_90249, S37_90249}; invoke(t220681, NM(1770), SITE(138150), t220682, uint32_t(4)); }); });
Value x_90258 = ({ const Value t220683 = K_90243; ({ const Value t220684[] = {X_90252, z_90251}; invoke(t220683, NM(296), SITE(138151), t220684, uint32_t(2)); }); }); Value y_90259 = ({ const Value t220685 = K_90243; ({ const Value t220686[] = {({ const Value t220687[] = {K_90243, X_90252}; call(G.A__4019, undefined, t220687, uint32_t(2)); }), z_90251}; invoke(t220685, NM(297), SITE(138152), t220686, uint32_t(2)); }); });
(void)({ const Value t220688 = C5_90255; ({ const Value t220689[] = {Value(u_90257), Value(0.0), Value(0.0), Value(u_90257), Value(({ double t220690 = (num(S37_90249) / 2.0); (t220690 - (num(x_90258) * u_90257)); })), Value(({ double t220691 = (num(S37_90249) - (num(get(q2_90244, NM(764), SITE(138153))) * M7_90250)); (t220691 - (num(y_90259) * u_90257)); }))}; invoke(t220688, NM(1039), SITE(138154), t220689, uint32_t(6)); }); });
double r_90260 = (k_90254 / u_90257); const Value t220692 = K_90243; needObject(t220692); Value f3_90261 = get(t220692, NM(181), SITE(138155)); Value PX_90262 = get(t220692, NM(296), SITE(138156)); Value PY_90263 = get(t220692, NM(297), SITE(138157));
(void)({ const double t220693 = r_90260; set(G.FINE_861, NM(235), Value(t220693), SITE(138158)); t220693; });
(void)({ const double t220694 = (num(f3_90261) * r_90260); set(K_90243, NM(181), Value(t220694), SITE(138159)); t220694; });
(void)({ const Value t220695 = Value(function(w15394, "", 2, {x_90258, PX_90262, Value(r_90260)}, 2)); set(K_90243, NM(296), t220695, SITE(138160)); t220695; });
(void)({ const Value t220696 = Value(function(w15395, "", 2, {y_90259, PY_90263, Value(r_90260)}, 2)); set(K_90243, NM(297), t220696, SITE(138161)); t220696; });
{ Finally fin_220697([&] {
(void)({ const double t220698 = 1.0; set(G.FINE_861, NM(235), Value(t220698), SITE(138162)); t220698; });
(void)({ const Value t220699 = f3_90261; set(K_90243, NM(181), t220699, SITE(138163)); t220699; });
(void)({ const Value t220700 = PX_90262; set(K_90243, NM(296), t220700, SITE(138164)); t220700; });
(void)({ const Value t220701 = PY_90263; set(K_90243, NM(297), t220701, SITE(138165)); t220701; });
(void)({ const Value t220702 = C5_90255; invoke(t220702, NM(38), SITE(138166), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t220703 = q2_90244; invoke(t220703, NM(267), SITE(138167), nullptr, uint32_t(0)); });
}
}
(void)({ c2_90245; undefined; });
(void)({ const double t220704 = M7_90250; set(q2_90244, NM(1302), Value(t220704), SITE(138168)); t220704; });
(void)({ const Value t220705 = get(q2_90244, NM(764), SITE(138169)); set(q2_90244, NM(3267), t220705, SITE(138170)); t220705; });
(void)({ const double t220706 = 0.0; set(q2_90244, NM(1136), Value(t220706), SITE(138171)); t220706; });
if (equal(S37_90249, get(old3_90248, NM(27), SITE(138172)))) {
(void)({ const Value t220707 = get(self, NM(312), SITE(138173)); ({ const Value t220708[] = {get(q2_90244, NM(122), SITE(138174)), old3_90248}; invoke(t220707, NM(161), SITE(138175), t220708, uint32_t(2)); }); });
} else {
{
Value o_90268 = get(get(self, NM(128), SITE(138176)), NM(1497), SITE(138177));
if (!equal(get(o_90268, NM(27), SITE(138178)), S37_90249)) {
(void)({ const Value t220710 = ({ const Value t220709 = S37_90249; set(o_90268, NM(40), t220709, SITE(138179)); t220709; }); set(o_90268, NM(27), t220710, SITE(138180)); t220710; });
} else {
(void)({ const Value t220711 = get(self, NM(128), SITE(138181)); ({ const Value t220712[] = {Value(0.0), Value(0.0), S37_90249, S37_90249}; invoke(t220711, NM(1770), SITE(138182), t220712, uint32_t(4)); }); });
}
(void)({ const Value t220713 = get(self, NM(128), SITE(138183)); ({ const Value t220714[] = {old3_90248, Value(0.0), Value(0.0)}; invoke(t220713, NM(46), SITE(138184), t220714, uint32_t(3)); }); });
(void)({ const Value t220715 = get(self, NM(312), SITE(138185)); ({ const Value t220716[] = {get(q2_90244, NM(122), SITE(138186)), o_90268}; invoke(t220715, NM(161), SITE(138187), t220716, uint32_t(2)); }); });
}
}
return undefined;
}
// function 134003
Value w15565(const Call& c) { (void)c;   const Value L3_91363 = c.fn->held_()[0];  Value v_91369 = c[0]; Value i_91370 = c[1]; 
return Value(({ double t223366 = (0.6 * num(v_91369)); (t223366 + (0.4 * num(element(get(L3_91363, NM(314), SITE(140437)), i_91370)))); }));
}
// door 136176
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92378 = c[0]; 
(void)({ const Value t226822 = D9_92378; ({ const Value t226823[] = {TX(13644), Value(0.9), TX(1423), Value(0.95)}; invoke(t226822, NM(183), SITE(142803), t226823, uint32_t(4)); }); });
(void)({ const Value t226824 = D9_92378; ({ const Value t226825[] = {TX(13645), Value(0.3), TX(1424), Value(0.7)}; invoke(t226824, NM(183), SITE(142804), t226825, uint32_t(4)); }); });
(void)({ const Value t226826 = D9_92378; ({ const Value t226827[] = {TX(13646), Value(0.8), TX(1423), Value(0.9)}; invoke(t226826, NM(183), SITE(142805), t226827, uint32_t(4)); }); });
(void)({ const Value t226828 = D9_92378; ({ const Value t226829[] = {TX(13647), Value(0.3), TX(1424), Value(0.7)}; invoke(t226828, NM(183), SITE(142806), t226829, uint32_t(4)); }); });
(void)({ const Value t226830 = D9_92378; ({ const Value t226831[] = {({ const Value t226832 = D9_92378; ({ const Value t226833[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t226832, NM(15), SITE(142807), t226833, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226830, NM(181), SITE(142808), t226831, uint32_t(4)); }); });
(void)({ const Value t226834 = D9_92378; ({ const Value t226835[] = {TX(13648), Value(1.4), TX(1423), Value(1.0), Value(3.0)}; invoke(t226834, NM(183), SITE(142809), t226835, uint32_t(5)); }); });
(void)({ const Value t226836 = D9_92378; ({ const Value t226837[] = {TX(13649), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226836, NM(183), SITE(142810), t226837, uint32_t(5)); }); });
(void)({ const Value t226838[] = {D9_92378, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1423)}; call(G.crank4_4141, undefined, t226838, uint32_t(6)); });
(void)({ const Value t226839 = D9_92378; ({ const Value t226840[] = {TX(13650), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t226839, NM(181), SITE(142811), t226840, uint32_t(4)); }); });
(void)({ const Value t226841 = D9_92378; ({ const Value t226842[] = {TX(13651), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t226841, NM(183), SITE(142812), t226842, uint32_t(5)); }); });
return undefined;
}
// crank5 136296
Value w15771(const Call& c) { (void)c;     Value D9_92398 = c[0]; Value b_92399 = c[1]; Value h4_92400 = c[2]; Value x_92401 = c[3]; Value y_92402 = c[4]; Value t226979 = c[5]; if (t226979.undef()) t226979 = TX(2549); Value col_92403 = t226979; 
(void)({ const Value t226980 = D9_92398; ({ const Value t226981[] = {({ const Value t226982 = D9_92398; ({ const Value t226983[] = {b_92399, h4_92400, Value(2.4)}; invoke(t226982, NM(15), SITE(142878), t226983, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226980, NM(181), SITE(142879), t226981, uint32_t(4)); }); });
(void)({ const Value t226984 = D9_92398; ({ const Value t226985[] = {({ const Value t226986 = D9_92398; ({ const Value t226987[] = {b_92399, h4_92400, Value(2.4)}; invoke(t226986, NM(15), SITE(142880), t226987, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226984, NM(47), SITE(142881), t226985, uint32_t(5)); }); });
(void)({ const Value t226988 = D9_92398; ({ const Value t226989[] = {listed({listed({b_92399, h4_92400}), listed({add(b_92399, x_92401), add(h4_92400, y_92402)})}), Value(1.7), col_92403, Value(1.0), Value(3.0)}; invoke(t226988, NM(183), SITE(142882), t226989, uint32_t(5)); }); });
(void)({ const Value t226990 = D9_92398; ({ const Value t226991[] = {({ const Value t226992 = D9_92398; ({ const Value t226993[] = {add(b_92399, x_92401), add(h4_92400, y_92402), Value(2.0)}; invoke(t226992, NM(15), SITE(142883), t226993, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t226990, NM(181), SITE(142884), t226991, uint32_t(4)); }); });
(void)({ const Value t226994 = D9_92398; ({ const Value t226995[] = {({ const Value t226996 = D9_92398; ({ const Value t226997[] = {add(b_92399, x_92401), add(h4_92400, y_92402), Value(2.0)}; invoke(t226996, NM(15), SITE(142885), t226997, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226994, NM(47), SITE(142886), t226995, uint32_t(5)); }); });
return undefined;
}
// function 137402
Value w15867(const Call& c) { (void)c;     Value q2_92790 = c[0]; 
return Value(({ Value t228198 = get(q2_92790, NM(1136), SITE(143875)); less(t228198, get(q2_92790, NM(873), SITE(143876)), 3); }));
}
// waveBoth 137689
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value o_92944 = c[0]; Value u_92945 = c[1]; 
(void)({ const Value t228412[] = {o_92944, Value(G.STAND2_4225), Value((-3.0)), Value((-10.0)), TX(959), TX(959)}; call(G.pose2_4241, undefined, t228412, uint32_t(6)); });
double s2_92946 = std::sin(((num(u_92945) * G.TAU62_4198) * 1.1));
(void)({ const Value t228413 = o_92944; const Value t228414 = Value(11.0); const Value t228415 = element(t228413, t228414); const Value t228416 = add(t228415, Value((0.14 * s2_92946))); put(t228413, t228414, t228416); t228416; });
(void)({ const Value t228417 = o_92944; const Value t228418 = Value(9.0); const Value t228419 = element(t228417, t228418); const Value t228420 = add(t228419, Value((0.14 * s2_92946))); put(t228417, t228418, t228420); t228420; });
(void)({ const double t228421 = 1.0; put(o_92944, Value(13.0), Value(t228421)); t228421; });
return undefined;
}
// place 138468
Value w15955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93136 = c[0]; Value y_93137 = c[1]; 
Value g_93138 = get(self, NM(3158), SITE(144418)); double a2_93139 = ({ Value t228995 = get(g_93138, NM(769), SITE(144419)); (num(t228995) * (1.0 - num(get(self, NM(1003), SITE(144420))))); });
if (!truthy(a2_93139)) {
{
(void)({ const Value t228996 = x_93136; set(self, NM(1818), t228996, SITE(144421)); t228996; });
(void)({ const Value t228997 = y_93137; set(self, NM(3405), t228997, SITE(144422)); t228997; });
return undefined;
}
}
double C1_93140 = std::cos(a2_93139); double S110_93141 = std::sin(a2_93139);
(void)({ const double t228999 = ({ double t228998 = (num(x_93136) * C1_93140); (t228998 - ((num(y_93137) - num(get(g_93138, NM(126), SITE(144423)))) * S110_93141)); }); set(self, NM(1818), Value(t228999), SITE(144424)); t228999; });
(void)({ const Value t229002 = ({ Value t229001 = ({ Value t229000 = get(g_93138, NM(126), SITE(144425)); add(t229000, Value(((num(y_93137) - num(get(g_93138, NM(126), SITE(144426)))) * C1_93140))); }); add(t229001, Value((num(x_93136) * S110_93141))); }); set(self, NM(3405), t229002, SITE(144427)); t229002; });
return undefined;
}
// behind 139186
Value w16003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93490 = c[0]; Value v_93491 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(145581))) || !truthy(get(self, NM(3158), SITE(145582))))) {
return undefined;
}
Value y_93492 = get(v_93491, NM(8), SITE(145583)); Value X_93493 = get(v_93491, NM(83), SITE(145584)); Value M7_93494 = get(self, NM(1302), SITE(145585));
(void)({ const Value t230475 = x_93490; invoke(t230475, NM(31), SITE(145586), nullptr, uint32_t(0)); });
(void)({ const Value t230476 = TX(666); set(x_93490, NM(157), t230476, SITE(145587)); t230476; });
(void)({ const Value t230477 = TX(82); set(x_93490, NM(156), t230477, SITE(145588)); t230477; });
{ double i_93495 = 0.0;
for (; ({ double t230479 = i_93495; (t230479 < (G.NM3_3471 * 4.0)); }); (void)(i_93495 = (i_93495 + 4.0))) {
if (truthy(element(M7_93494, (i_93495 + 3.0)))) {
{
Value a2_93496 = ({ const Value t230480[] = {element(M7_93494, i_93495)}; call(X_93493, undefined, t230480, uint32_t(1)); }); Value b_93497 = ({ const Value t230481[] = {element(M7_93494, (i_93495 + 1.0))}; call(X_93493, undefined, t230481, uint32_t(1)); });
if ((less(b_93497, Value(0.0), 0) || less(a2_93496, get(v_93491, NM(4), SITE(145589)), 1))) {
continue;
}
bool oil3_93498 = equal(element(M7_93494, (i_93495 + 3.0)), Value(2.0));
(void)({ const Value t230482 = element(M7_93494, (i_93495 + 2.0)); set(x_93490, NM(45), t230482, SITE(145590)); t230482; });
(void)({ const Value t230487 = (truthy(get(self, NM(284), SITE(145592))) ? ({ const Value t230483 = self; ({ const Value t230484[] = {({ Value t230485 = G.MARKR_4277; element(t230485, (num(element(M7_93494, (i_93495 + 3.0))) - 1.0)); })}; invoke(t230483, NM(284), SITE(145591), t230484, uint32_t(1)); }); }) : ({ Value t230486 = G.MARK2_4276; element(t230486, (num(element(M7_93494, (i_93495 + 3.0))) - 1.0)); })); set(x_93490, NM(25), t230487, SITE(145593)); t230487; });
(void)({ const Value t230488 = x_93490; ({ const Value t230489[] = {a2_93496, add(y_93492, Value((oil3_93498 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_93497) - num(a2_93496)))), Value((oil3_93498 ? 1.5 : 2.0))}; invoke(t230488, NM(44), SITE(145594), t230489, uint32_t(4)); }); });
}
}
} }
(void)({ const double t230490 = 1.0; set(x_93490, NM(45), Value(t230490), SITE(145595)); t230490; });
if (truthy(get(self, NM(75), SITE(145596)))) {
{
Value p_93499 = ({ const Value t230491[] = {get(self, NM(75), SITE(145597))}; call(X_93493, undefined, t230491, uint32_t(1)); });
if ((less(p_93499, add(get(v_93491, NM(4), SITE(145598)), Value(20.0)), 0) && less(p_93499, Value((-400.0)), 1))) {
(void)({ const Value t230492 = self; ({ const Value t230493[] = {x_93490, v_93491, p_93499}; invoke(t230492, NM(341), SITE(145599), t230493, uint32_t(3)); }); });
}
if ((less(get(self, NM(532), SITE(145600)), Value(25.0), 0) && less(get(get(self, NM(939), SITE(145601)), NM(1755), SITE(145602)), Value(3.0), 0))) {
(void)({ const Value t230494 = self; ({ const Value t230495[] = {x_93490, v_93491}; invoke(t230494, NM(247), SITE(145603), t230495, uint32_t(2)); }); });
}
}
}
(void)({ const Value t230496 = self; ({ const Value t230497[] = {x_93490, v_93491}; invoke(t230496, NM(3381), SITE(145604), t230497, uint32_t(2)); }); });
(void)({ const Value t230498 = self; ({ const Value t230499[] = {x_93490, v_93491}; invoke(t230498, NM(1689), SITE(145605), t230499, uint32_t(2)); }); });
(void)({ const Value t230500 = self; ({ const Value t230501[] = {x_93490, v_93491, Value(0.0)}; invoke(t230500, NM(2951), SITE(145606), t230501, uint32_t(3)); }); });
{ double i_93500 = 0.0;
for (; ({ double t230503 = i_93500; less(Value(t230503), lengthOf(get(self, NM(129), SITE(145607)), SITE(145608)), 0); }); (i_93500 = (i_93500 + 1.0))) {
if (!truthy(get(({ Value t230504 = get(self, NM(129), SITE(145609)); element(t230504, i_93500); }), NM(2470), SITE(145610)))) {
(void)({ const Value t230505 = self; ({ const Value t230506[] = {x_93490, v_93491, ({ Value t230507 = get(self, NM(129), SITE(145611)); element(t230507, i_93500); })}; invoke(t230505, NM(852), SITE(145612), t230506, uint32_t(3)); }); });
}
} }
(void)({ const Value t230508 = x_93490; invoke(t230508, NM(38), SITE(145613), nullptr, uint32_t(0)); });
return undefined;
}
// ground 140430
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94108 = c[0]; Value L3_94109 = c[1]; Value k_94110 = c[2]; Value u_94111 = c[3]; 
Value m3_94112 = get(self, NM(235), SITE(147169)); Value C5_94113 = get(self, NM(128), SITE(147170)); Value v_94114 = get(self, NM(899), SITE(147171)); double ca_94115 = std::cos(num(get(m3_94112, NM(95), SITE(147172)))); double sa_94116 = std::sin(num(get(m3_94112, NM(95), SITE(147173)))); double slip3_94117 = std::fabs(({ double t232194 = ((-num(get(m3_94112, NM(2648), SITE(147174)))) * sa_94116); (t232194 + (num(get(m3_94112, NM(3492), SITE(147175))) * ca_94115)); })); Value hot3_94118 = (equal(k_94110, TX(4985)) ? ({ const Value t232195[] = {Value((num(v_94114) / 14.0))}; call(G.clamp19_4279, undefined, t232195, uint32_t(1)); }) : ({ const Value t232196[] = {Value((slip3_94117 / 6.0))}; call(G.clamp19_4279, undefined, t232196, uint32_t(1)); }));
if (less(hot3_94118, Value(0.06), 1)) {
{
{ Value i_94119 = ({ const Value t232198 = L3_94109; ({ const Value t232199[] = {Value(3.0), Value((55.0 * num(hot3_94118))), dt_94108}; invoke(t232198, NM(2796), SITE(147176), t232199, uint32_t(3)); }); });
for (; truthy(({ const double t232200 = num(i_94119); i_94119 = Value((t232200 - 1.0)); t232200; })); ) {
(void)({ const Value t232201 = L3_94109; ({ const Value t232202[] = {Value(0.0), ({ Value t232203 = get(m3_94112, NM(7), SITE(147177)); add(t232203, Value((num((truthy(double(i32(num(i_94119)) & i32(1.0))) ? get(C5_94113, NM(359), SITE(147178)) : get(C5_94113, NM(555), SITE(147179)))) * ca_94115))); }), Value(0.06), Value((num(get(m3_94112, NM(2648), SITE(147180))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t232204[] = {({ double t232205 = (num(u_94111) * 50.0); add(Value(t232205), i_94119); })}; call(G.rand_4285, undefined, t232204, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_94118))))}; invoke(t232201, NM(795), SITE(147181), t232202, uint32_t(7)); }); });
} }
}
}
for (Walk t232206(({ const Value t232208 = listed({get(C5_94113, NM(359), SITE(147182)), get(C5_94113, NM(555), SITE(147183))}); invoke(t232208, NM(51), SITE(147184), nullptr, uint32_t(0)); })); t232206.next();) { const Value t232207 = listOf(t232206.now()); Value j_94120 = element(t232207, 0.0); Value d_94121 = element(t232207, 1.0);
for (Walk t232209(listed({Value((-1.0)), Value(1.0)})); t232209.next();) { Value s2_94122 = t232209.now();
{
double o_94123 = ((num(s2_94122) * num(get(C5_94113, NM(4), SITE(147185)))) * 0.42); double X_94124 = (num(({ Value t232210 = get(m3_94112, NM(7), SITE(147186)); add(t232210, Value((num(d_94121) * ca_94115))); })) - (o_94123 * sa_94116)); Value Z6_94125 = add(({ Value t232211 = get(m3_94112, NM(108), SITE(147187)); add(t232211, Value((num(d_94121) * sa_94116))); }), Value((o_94123 * ca_94115))); double n3_94126 = ({ double t232212 = (num(j_94120) * 2.0); (t232212 + (less(s2_94122, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_94127 = element(({ const Value t232214 = self; Value t232213 = get(t232214, NM(1271), SITE(147188)); if (!truthy(t232213)) { t232213 = Value(array()); set(t232214, NM(1271), t232213, SITE(147189)); } t232213; }), n3_94126); Value on13_94128 = ({ const bool t232217 = less(hot3_94118, Value(0.1), 1); t232217 ? Value(t232217) : ({ const Value t232216 = ({ const bool t232215 = equal(k_94110, TX(6745)); !t232215 ? Value(t232215) : j_94120; }); !truthy(t232216) ? t232216 : Value(less(s2_94122, Value(0.0), 1)); }); });
if (truthy(({ const Value t232220 = ({ const Value t232218 = on13_94128; !truthy(t232218) ? t232218 : was_94127; }); !truthy(t232220) ? t232220 : Value((({ double t232219 = (X_94124 - num(element(was_94127, 0.0))); Jhypot(t232219, (num(Z6_94125) - num(element(was_94127, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3489), SITE(147190)), SITE(147191)), Value(700.0), 0)) {
(void)({ const Value t232221 = get(self, NM(3489), SITE(147192)); ({ const Value t232222[] = {listed({element(was_94127, 0.0), element(was_94127, 1.0), Value(X_94124), Z6_94125, Value((equal(k_94110, TX(6745)) ? 0.7 : (0.35 + (0.5 * num(hot3_94118))))), Value((equal(k_94110, TX(6745)) ? 2.0 : 0.0))})}; invoke(t232221, NM(2), SITE(147193), t232222, uint32_t(1)); }); });
}
(void)({ Value t232224 = get(self, NM(1271), SITE(147194)); ({ const Value t232223 = listed({Value(X_94124), Z6_94125}); put(t232224, Value(n3_94126), t232223); t232223; }); });
}
} else {
if ((!truthy(on13_94128) || !truthy(was_94127))) {
(void)({ Value t232226 = get(self, NM(1271), SITE(147195)); ({ const Value t232225 = listed({Value(X_94124), Z6_94125}); put(t232226, Value(n3_94126), t232225); t232225; }); });
}
}
}
}
}
if (truthy(({ const Value t232227 = get(self, NM(3495), SITE(147196)); !truthy(t232227) ? t232227 : Value(less(v_94114, Value(3.0), 1)); }))) {
{ Value i_94129 = ({ const Value t232229 = L3_94109; ({ const Value t232230[] = {Value(1.0), Value((80.0 * num(({ const Value t232231[] = {Value((num(v_94114) / 20.0))}; call(G.clamp19_4279, undefined, t232231, uint32_t(1)); })))), dt_94108}; invoke(t232229, NM(2796), SITE(147197), t232230, uint32_t(3)); }); });
for (; truthy(({ const double t232232 = num(i_94129); i_94129 = Value((t232232 - 1.0)); t232232; })); ) {
(void)({ const Value t232233 = L3_94109; ({ const Value t232234[] = {element(get(self, NM(1326), SITE(147198)), 0.0), Value((0.3 + (0.4 * num(({ const Value t232235[] = {({ double t232236 = (num(u_94111) * 60.0); add(Value(t232236), i_94129); })}; call(G.rand_4285, undefined, t232235, uint32_t(1)); }))))), Value(({ Value t232238 = get(m3_94112, NM(2648), SITE(147199)); (num(t232238) * (0.5 + (0.4 * num(({ const Value t232237[] = {add(u_94111, i_94129)}; call(G.rand_4285, undefined, t232237, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t232239[] = {({ double t232240 = (num(u_94111) * 20.0); add(Value(t232240), i_94129); })}; call(G.rand_4285, undefined, t232239, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t232241[] = {i_94129}; call(G.rand_4285, undefined, t232241, uint32_t(1)); })))))}; invoke(t232233, NM(3163), SITE(147200), t232234, uint32_t(5)); }); });
} }
}
if (equal(k_94110, TX(1110))) {
{ Value i_94130 = ({ const Value t232243 = L3_94109; ({ const Value t232244[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_94111)) * 0.32)))), dt_94108}; invoke(t232243, NM(2796), SITE(147201), t232244, uint32_t(3)); }); });
for (; truthy(({ const double t232245 = num(i_94130); i_94130 = Value((t232245 - 1.0)); t232245; })); ) {
(void)({ const Value t232246 = L3_94109; ({ const Value t232247[] = {Value((less(({ const Value t232248[] = {({ double t232249 = (num(u_94111) * 70.0); add(Value(t232249), i_94130); })}; call(G.rand_4285, undefined, t232248, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t232250 = get(m3_94112, NM(7), SITE(147202)); add(t232250, get(C5_94113, NM(1915), SITE(147203))); }), Value((num(get(C5_94113, NM(182), SITE(147204))) * 0.5)), Value((num(v_94114) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t232246, NM(795), SITE(147205), t232247, uint32_t(7)); }); });
} }
}
if ((equal(k_94110, TX(13767)) || equal(k_94110, TX(6745)))) {
{ Value i_94131 = ({ const Value t232252 = L3_94109; ({ const Value t232253[] = {Value(1.0), Value((num(({ const Value t232254[] = {Value((num(v_94114) / 20.0))}; call(G.clamp19_4279, undefined, t232254, uint32_t(1)); })) * 70.0)), dt_94108}; invoke(t232252, NM(2796), SITE(147206), t232253, uint32_t(3)); }); });
for (; truthy(({ const double t232255 = num(i_94131); i_94131 = Value((t232255 - 1.0)); t232255; })); ) {
(void)({ const Value t232256 = L3_94109; ({ const Value t232257[] = {({ Value t232258 = get(m3_94112, NM(7), SITE(147207)); add(t232258, (equal(k_94110, TX(6745)) ? get(C5_94113, NM(555), SITE(147208)) : Value(0.0))); }), Value(0.03), Value((num(v_94114) * (0.5 + (0.4 * num(({ const Value t232259[] = {({ double t232260 = (num(u_94111) * 40.0); add(Value(t232260), i_94131); })}; call(G.rand_4285, undefined, t232259, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t232261[] = {({ double t232262 = (num(u_94111) * 17.0); add(Value(t232262), i_94131); })}; call(G.rand_4285, undefined, t232261, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t232263[] = {i_94131}; call(G.rand_4285, undefined, t232263, uint32_t(1)); })))))}; invoke(t232256, NM(3163), SITE(147209), t232257, uint32_t(5)); }); });
} }
}
return undefined;
}
// thrown 140520
Value w16083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_94190 = c[0]; Value e_94191 = c[1]; Value X_94192 = c[2]; 
Value a2_94193 = ({ Value t232367; t232367 = ({ const Value t232368 = get(self, NM(509), SITE(147317)); if (t232368.none()) goto L232366; get(t232368, NM(1658), SITE(147318)); }); L232366: t232367; }); Value s2_94194 = ({ Value t232370; t232370 = ({ const Value t232371 = a2_94193; if (t232371.none()) goto L232369; get(t232371, NM(77), SITE(147319)); }); L232369: t232370; });
if ((!truthy(s2_94194) || !equal(get(self, NM(56), SITE(147320)), TX(2633)))) {
return o_94190;
}
Value n3_94195 = ({ const Value t232372[] = {Value((num(get(self, NM(122), SITE(147321))) / 0.08))}; call(G.clamp19_4279, undefined, t232372, uint32_t(1)); }); Value lean5_94196 = element(s2_94194, 1.0); Value y_94197 = add(({ Value t232374 = element(s2_94194, 0.0); add(t232374, ({ const Value t232373 = get(a2_94193, NM(8), SITE(147322)); truthy(t232373) ? t232373 : Value(0.0); })); }), Value((std::cos(num(lean5_94196)) * 0.62))); double x_94198 = ((({ Value t232376 = get(a2_94193, NM(7), SITE(147323)); Jmin(num(t232376), num(({ const Value t232375 = self; invoke(t232375, NM(944), SITE(147324), nullptr, uint32_t(0)); }))); }) - num(X_94192)) + (std::sin(num(lean5_94196)) * 0.3));
(void)({ const Value t232378 = ({ const Value t232377[] = {get(o_94190, NM(181), SITE(147325)), Value((x_94198 - num(element(e_94191, 2.0)))), n3_94195}; call(G.mix14_4280, undefined, t232377, uint32_t(3)); }); set(o_94190, NM(181), t232378, SITE(147326)); t232378; });
(void)({ const Value t232380 = ({ const Value t232379[] = {get(o_94190, NM(853), SITE(147327)), Value((Jmax(0.35, num(y_94197)) - num(element(e_94191, 1.0)))), n3_94195}; call(G.mix14_4280, undefined, t232379, uint32_t(3)); }); set(o_94190, NM(853), t232380, SITE(147328)); t232380; });
(void)({ const Value t232381 = o_94190; const Value t232383 = get(t232381, NM(126), SITE(147329)); const double t232384 = (num(t232383) * (1.0 - num(n3_94195))); set(t232381, NM(126), Value(t232384), SITE(147330)); t232384; });
(void)({ const double t232387 = (num(({ const Value t232385[] = {Value(({ double t232386 = ((-(num(lean5_94196) - 0.2)) * 0.6); (t232386 - (Jmax(0.0, num(element(s2_94194, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4279, undefined, t232385, uint32_t(3)); })) * num(n3_94195)); set(o_94190, NM(169), Value(t232387), SITE(147331)); t232387; });
(void)({ const double t232390 = ({ double t232389 = (num(element(get(self, NM(106), SITE(147332)), 2.0)) * 0.22); (t232389 * num(({ const Value t232388[] = {Value((num(get(self, NM(122), SITE(147333))) / 0.5))}; call(G.ease10_4281, undefined, t232388, uint32_t(1)); }))); }); set(o_94190, NM(544), Value(t232390), SITE(147334)); t232390; });
(void)({ const double t232393 = ({ double t232392 = (num(element(get(self, NM(106), SITE(147335)), 1.0)) * 0.18); (t232392 * num(({ const Value t232391[] = {Value((num(get(self, NM(122), SITE(147336))) / 0.6))}; call(G.ease10_4281, undefined, t232391, uint32_t(1)); }))); }); set(o_94190, NM(602), Value(t232393), SITE(147337)); t232393; });
(void)({ const Value t232394 = n3_94195; set(o_94190, NM(928), t232394, SITE(147338)); t232394; });
return o_94190;
}
// stop 140533
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94199 = get(self, NM(509), SITE(147339));
return Value((num(({ Value t232399 = get(f3_94199, NM(532), SITE(147340)); add(t232399, ({ const Value t232398 = ({ Value t232396; t232396 = ({ const Value t232397 = get(self, NM(1080), SITE(147341)); if (t232397.none()) goto L232395; get(t232397, NM(236), SITE(147342)); }); L232395: t232396; }); truthy(t232398) ? t232398 : Value(0.0); })); })) - 0.1));
}
// function 140657
Value w16095(const Call& c) { (void)c;   const double r_94337 = num(c.fn->held_()[0]);  Value k_94339 = c[0]; 
return Value((num(k_94339) * r_94337));
}
// function 141885
Value w16209(const Call& c) { (void)c;     Value c2_94882 = c[0]; 
return get(c2_94882, NM(110), SITE(149244));
}
// save 141921
Value w16224(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234376[] = {G.G15_4326, G.D7_4335}; call(G.write_4329, undefined, t234376, uint32_t(2)); });
}
// all5 141986
Value w16234(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234465 = G.store4_4336; ({ const Value t234466[] = {TX(2711), Value(object())}; invoke(t234465, NM(176), SITE(149354), t234466, uint32_t(2)); }); });
}
// function 143579
Value w16404(const Call& c) { (void)c;   const Value g_95412 = c.fn->held_()[0]; const Value s2_95411 = c.fn->held_()[1];   
{ try {
(void)({ const Value t236437 = g_95412; invoke(t236437, NM(3562), SITE(151317), nullptr, uint32_t(0)); });
(void)({ const Value t236438 = s2_95411; invoke(t236438, NM(3562), SITE(151318), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236436) { (void)t236436; 
} }
return undefined;
}
// up3 143665
Value w16410(const Call& c) { Globals& G = *now_; (void)c;     Value x_95439 = c[0]; Value a2_95440 = c[1]; Value b_95441 = c[2]; 
Value t_95442 = ({ const Value t236559[] = {Value(({ double t236560 = (num(x_95439) - num(a2_95440)); (t236560 / (num(b_95441) - num(a2_95440))); }))}; call(G.lim3_4385, undefined, t236559, uint32_t(1)); });
return Value(({ double t236561 = (num(t_95442) * num(t_95442)); (t236561 * (3.0 - (2.0 * num(t_95442)))); }));
}
// function 143822
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value e_95588 = c[0]; 
return Value((({ double t237570 = ({ Value t237568 = ({ Value t237566 = ({ const Value t237562 = e_95588; ({ const Value t237563[] = {Value(1800.0)}; invoke(t237562, NM(197), SITE(151919), t237563, uint32_t(1)); }); }); add(t237566, Value((0.5 * num(({ const Value t237564 = e_95588; ({ const Value t237565[] = {TX(52)}; invoke(t237564, NM(53), SITE(151920), t237565, uint32_t(1)); }); }))))); }); (num(t237568) * num(({ const Value t237567[] = {e_95588}; call(G.work_4391, undefined, t237567, uint32_t(1)); }))); }); (t237570 * num(({ const Value t237569[] = {get(e_95588, NM(104), SITE(151921)), Value((-4.0)), Value(3.0)}; call(G.up3_4386, undefined, t237569, uint32_t(3)); }))); }) * 0.3));
}
// function 143825
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95591 = c[0]; 
return Value((({ Value t237606 = ({ double t237600 = (0.6 * num(({ const Value t237584 = e_95591; ({ const Value t237585[] = {TX(52)}; invoke(t237584, NM(53), SITE(151925), t237585, uint32_t(1)); }); }))); add(Value(t237600), ({ const Value t237599 = ({ const Value t237596 = ({ const Value t237593 = ({ const Value t237590 = ({ const Value t237586 = e_95591; ({ const Value t237587[] = {TX(14049), Value(1400.0)}; invoke(t237586, NM(2192), SITE(151926), t237587, uint32_t(2)); }); }); truthy(t237590) ? t237590 : ({ const Value t237588 = e_95591; ({ const Value t237589[] = {TX(14050), Value(1400.0)}; invoke(t237588, NM(2192), SITE(151927), t237589, uint32_t(2)); }); }); }); truthy(t237593) ? t237593 : ({ const Value t237591 = e_95591; ({ const Value t237592[] = {TX(14051), Value(900.0)}; invoke(t237591, NM(2192), SITE(151928), t237592, uint32_t(2)); }); }); }); truthy(t237596) ? t237596 : ({ const Value t237594 = e_95591; ({ const Value t237595[] = {TX(14048), Value(1500.0)}; invoke(t237594, NM(2192), SITE(151929), t237595, uint32_t(2)); }); }); }); truthy(t237599) ? t237599 : ({ const Value t237597 = e_95591; ({ const Value t237598[] = {TX(7726), Value(900.0)}; invoke(t237597, NM(2192), SITE(151930), t237598, uint32_t(2)); }); }); })); }); (num(t237606) * ({ Value t237605 = ({ const Value t237601[] = {e_95591}; call(G.work_4391, undefined, t237601, uint32_t(1)); }); Jmax(num(t237605), ({ double t237604 = (0.5 * num(({ const Value t237602[] = {e_95591}; call(G.week_4390, undefined, t237602, uint32_t(1)); }))); (t237604 * num(({ const Value t237603[] = {e_95591, Value(5.5), Value(7.2)}; call(G.hours_4389, undefined, t237603, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 143907
Value w16624(const Call& c) { (void)c;     Value e_95665 = c[0]; 
return Value(1.0);
}
// function 144013
Value w16680(const Call& c) { (void)c;     Value e_95726 = c[0]; 
return Value((({ double t238365 = ({ Value t238362 = ({ const Value t238358 = e_95726; ({ const Value t238359[] = {TX(1761)}; invoke(t238358, NM(53), SITE(152302), t238359, uint32_t(1)); }); }); (num(t238362) * num(({ const Value t238360 = e_95726; ({ const Value t238361[] = {Value((-2.0)), Value(4.0)}; invoke(t238360, NM(377), SITE(152303), t238361, uint32_t(2)); }); }))); }); (t238365 * num(add(Value(0.35), ({ const Value t238363 = e_95726; ({ const Value t238364[] = {Value(60.0), Value(215.0)}; invoke(t238363, NM(395), SITE(152304), t238364, uint32_t(2)); }); })))); }) * 1.7));
}
// function 144066
Value w16728(const Call& c) { (void)c;     Value e_95774 = c[0]; 
return Value(({ double t238659 = ({ double t238658 = ({ Value t238655 = ({ const Value t238651 = e_95774; ({ const Value t238652[] = {TX(1854), TX(3334), TX(182), TX(57)}; invoke(t238651, NM(53), SITE(152472), t238652, uint32_t(4)); }); }); (num(t238655) * num(({ const Value t238653 = e_95774; ({ const Value t238654[] = {Value((-4.0)), Value(2.0)}; invoke(t238653, NM(377), SITE(152473), t238654, uint32_t(2)); }); }))); }); (t238658 * num(({ const Value t238656 = e_95774; ({ const Value t238657[] = {Value(52.0), Value(225.0)}; invoke(t238656, NM(395), SITE(152474), t238657, uint32_t(2)); }); }))); }); (t238659 * (truthy(get(e_95774, NM(3092), SITE(152475))) ? 1.0 : 2.0)); }));
}
// function 144104
Value w16782(const Call& c) { (void)c;     Value e_95828 = c[0]; 
return Value((equal(get(e_95828, NM(419), SITE(152693)), TX(1410)) ? 0.8 : (equal(get(e_95828, NM(419), SITE(152692)), TX(2107)) ? 0.6 : (equal(get(e_95828, NM(419), SITE(152691)), TX(156)) ? 0.5 : 0.0))));
}
// credits 144876
Value w16878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t240382 = ({ const Value t240380 = global(NM(50), SITE(153944)); ({ const Value t240381[] = {get(self, NM(3707), SITE(153945))}; invoke(t240380, NM(1296), SITE(153946), t240381, uint32_t(1)); }); }); ({ const Value t240383[] = {Value(function(w16879, "", 1, {}, 2))}; invoke(t240382, NM(16), SITE(153947), t240383, uint32_t(1)); }); });
}
// C6 145121
Value w16901(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_96296 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_96298 = c[0]; Value w_96299 = c[1]; Value d_96300 = c[2]; 
if (truthy(({ const bool t240881 = !equal(get(self, NM(78), SITE(154393)), TX(1577)); t240881 ? Value(t240881) : ({ const Value t240879 = k_96298; ({ const Value t240880[] = {TX(687)}; invoke(t240879, NM(354), SITE(154394), t240880, uint32_t(1)); }); }); }))) {
(void)({ const Value t240882 = self; ({ const Value t240883[] = {k_96298, w_96299, Value((num(d_96300) - 3.0)), made(SHAPE(2278), {get(q2_96296->v, NM(84), SITE(154395)), Value(0.3)})}; invoke(t240882, NM(3622), SITE(154396), t240883, uint32_t(4)); }); });
}
return undefined;
}
// function 145201
Value w16907(const Call& c) { (void)c;   const Value H6_96311 = c.fn->held_()[0];  Value k2_96324 = c[0]; 
return element(element(H6_96311, k2_96324), 0.0);
}
// tend 146177
Value w17015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_96746 = c[0]; Value came_96747 = c[1]; 
if (truthy(({ const Value t242333 = want_96746; !truthy(t242333) ? t242333 : get(get(self, NM(179), SITE(155826)), NM(2285), SITE(155827)); }))) {
{
(void)({ const double t242334 = 0.0; set(self, NM(928), Value(t242334), SITE(155828)); t242334; });
if (truthy(({ const Value t242335 = get(self, NM(1597), SITE(155829)); !truthy(t242335) ? t242335 : Value(!truthy(get(self, NM(2337), SITE(155830)))); }))) {
(void)({ const Value t242337 = ({ const Value t242336 = self; invoke(t242336, NM(570), SITE(155831), nullptr, uint32_t(0)); }); ({ const Value t242338[] = {came_96747}; invoke(t242337, NM(1219), SITE(155832), t242338, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2337), SITE(155833)))) {
return undefined;
}
Value t_96748 = ({ const Value t242339 = global(NM(1028), SITE(155834)); invoke(t242339, NM(939), SITE(155835), nullptr, uint32_t(0)); });
(void)({ const Value t242341 = self; Value t242340 = get(t242341, NM(928), SITE(155836)); if (!truthy(t242340)) { t242340 = t_96748; set(t242341, NM(928), t242340, SITE(155837)); } t242340; });
if (((num(t_96748) - num(get(self, NM(928), SITE(155838)))) > 60000.0)) {
(void)({ const Value t242342 = self; invoke(t242342, NM(913), SITE(155839), nullptr, uint32_t(0)); });
}
return undefined;
}
// R3 147049
double f17149(Box* s2_97159) { 
return (num((s2_97159->v = Value(Jmod((num(s2_97159->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 147189
Value w17159(const Call& c) { (void)c;     Value q2_97286 = c[0]; 
return Value((({ Value t243953 = element(q2_97286, 1.0); !equal(t243953, ({ 0.0; undefined; })); }) && less(element(q2_97286, 0.0), Value(300.0), 1)));
}
// tease 151467
Value w17546(const Call& c) { (void)c;      
return TX(14349);
}
// act 151579
Value w17577(const Call& c) { (void)c;     Value x_99076 = c[0]; Value k_99077 = c[1]; 
(void)({ Value t249208 = get(x_99076, NM(181), SITE(162324)); ({ const double t249207 = (equal(k_99077, TX(3230)) ? 1.0 : 0.0); set(t249208, NM(1996), Value(t249207), SITE(162325)); t249207; }); });
return undefined;
}
// say2 152605
Value w17839(const Call& c) { (void)c;     Value s2_99342 = c[0]; Value key7_99343 = c[1]; Value a2_99344 = c[2]; 
double k_99345 = std::floor(({ double t249424 = f4967(s2_99342); (t249424 * num(lengthOf(a2_99344, SITE(162685)))); }));
if ((less(lengthOf(a2_99344, SITE(162686)), Value(1.0), 1) && ({ Value t249425 = element(get(s2_99342, NM(2038), SITE(162687)), key7_99343); equal(t249425, Value(k_99345)); }))) {
(void)(k_99345 = ({ double t249426 = (k_99345 + 1.0); Jmod(t249426, num(lengthOf(a2_99344, SITE(162688)))); }));
}
(void)({ Value t249428 = get(s2_99342, NM(2038), SITE(162689)); ({ const double t249427 = k_99345; put(t249428, key7_99343, Value(t249427)); t249427; }); });
return element(a2_99344, k_99345);
}
// foreign 152696
Value w17847(const Call& c) { (void)c;     Value e_99368 = c[0]; Value car3_99369 = c[1]; 
return Value(!!truthy(({ const Value t249449 = ({ const Value t249448 = get(car3_99369, NM(1951), SITE(162691)); truthy(t249448) ? t249448 : ({ Value t249446; t249446 = ({ const Value t249447 = e_99368; if (t249447.none()) goto L249445; get(t249447, NM(60), SITE(162692)); }); L249445: t249446; }); }); truthy(t249449) ? t249449 : Value(!less(get(car3_99369, NM(49), SITE(162693)), Value(0.0), 3)); })));
}
// wayOf 153136
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value km_99581 = c[0]; 
return Value(Jmax(num(km_99581), ({ double t249868 = G.EVENINGKM_4749; Jmin(t249868, (num(km_99581) * G.STAND3_4750)); })));
}
// ok 153537
Value w18063(const Call& c) { (void)c;     Value s2_99680 = c[0]; 
return ({ const Value t250026 = get(s2_99680, NM(1391), SITE(163117)); ({ const Value t250027[] = {Value(function(w18064, "", 1, {s2_99680}, 2))}; invoke(t250026, NM(55), SITE(163118), t250027, uint32_t(1)); }); });
}
// function 153721
Value w18106(const Call& c) { (void)c;   const Value l_99737 = c.fn->held_()[0];  Value x_99747 = c[0]; 
return Value(!equal(x_99747, l_99737));
}
// guard 155584
Value w18262(const Call& c) { (void)c;     Value s2_100146 = c[0]; Value c2_100147 = c[1]; 
if ((((!truthy(get(c2_100147, NM(854), SITE(164335))) && less(get(c2_100147, NM(477), SITE(164336)), Value(0.0), 1)) && !truthy(get(c2_100147, NM(2096), SITE(164337)))) && ({ Value t251559 = get(s2_100146, NM(885), SITE(164338)); less(t251559, get(c2_100147, NM(477), SITE(164339)), 0); }))) {
(void)({ const Value t251560 = TX(3201); set(c2_100147, NM(854), t251560, SITE(164340)); t251560; });
}
if (((!truthy(get(c2_100147, NM(854), SITE(164341))) && less(get(c2_100147, NM(1957), SITE(164342)), Value(0.0), 1)) && ({ Value t251563 = get(s2_100146, NM(1957), SITE(164343)); less(t251563, Value(({ Value t251562 = get(c2_100147, NM(1957), SITE(164344)); Jmin(num(t251562), num(({ const Value t251561 = get(c2_100147, NM(457), SITE(164345)); truthy(t251561) ? t251561 : get(c2_100147, NM(1957), SITE(164346)); }))); })), 0); }))) {
(void)({ const Value t251564 = TX(2925); set(c2_100147, NM(854), t251564, SITE(164347)); t251564; });
}
return c2_100147;
}
// function 155686
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value x_100252 = c[0]; 
return get(({ Value t252156 = G.FAULTS_4632; element(t252156, get(x_100252, NM(181), SITE(164965))); }), NM(907), SITE(164966));
}
// function 155699
Value w18321(const Call& c) { (void)c;   const Value o_100271 = c.fn->held_()[0];  Value x_100277 = c[0]; 
return Value((!truthy(get(o_100271, NM(2154), SITE(165049))) || !truthy(({ const Value t252259 = x_100277; ({ const Value t252260[] = {TX(15941)}; invoke(t252259, NM(354), SITE(165050), t252260, uint32_t(1)); }); }))));
}
// function 157215
Value w18565(const Call& c) { (void)c;     Value c2_100842 = c[0]; 
Value w_100843 = get(get(c2_100842, NM(1492), SITE(167046)), NM(341), SITE(167047));
(void)({ const Value t254081 = get(c2_100842, NM(1492), SITE(167048)); ({ Arr* t254082 = array(3); t254082->push(get(c2_100842, NM(7), SITE(167049))); t254082->push(made(SHAPE(2569), {({ const Value t254083 = get(get(c2_100842, NM(77), SITE(167050)), NM(0), SITE(167051)); truthy(t254083) ? t254083 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_100842, NM(77), SITE(167052)), NM(336), SITE(167053))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t254082, w_100843); const Value t254082r = invoke(t254081, NM(1954), SITE(167054), t254082->a, uint32_t(t254082->n)); keep(t254082); t254082r; }); });
const Value t254084 = listOf(w_100843); Value a2_100844 = element(t254084, 0.0); Value b_100845 = element(t254084, 1.0); Value W8_100846 = element(t254084, 2.0); Value H6_100847 = element(t254084, 3.0); double u_100848 = (Jmod(num(get(c2_100842, NM(122), SITE(167055))), 9.0) / 7.0);
if (truthy(get(get(c2_100842, NM(77), SITE(167056)), NM(3923), SITE(167057)))) {
{
(void)({ const Value t254085 = TX(16234); set(get(c2_100842, NM(7), SITE(167058)), NM(25), t254085, SITE(167059)); t254085; });
(void)({ const Value t254086 = get(c2_100842, NM(7), SITE(167060)); ({ const Value t254087[] = {add(a2_100844, Value(3.0)), add(b_100845, Value(3.0)), Value((num(W8_100846) - 6.0)), Value(17.0)}; invoke(t254086, NM(44), SITE(167061), t254087, uint32_t(4)); }); });
(void)({ const Value t254088 = get(c2_100842, NM(221), SITE(167062)); ({ const Value t254089[] = {add(a2_100844, Value((num(W8_100846) / 2.0))), add(b_100845, Value(15.0)), Value(function(w18566, "", 1, {c2_100842}, 2))}; invoke(t254088, NM(53), SITE(167063), t254089, uint32_t(3)); }); });
}
}
if ((u_100848 < 1.0)) {
{
(void)({ const Value t254090 = TX(16235); set(get(c2_100842, NM(7), SITE(167064)), NM(25), t254090, SITE(167065)); t254090; });
(void)({ const Value t254091 = get(c2_100842, NM(7), SITE(167066)); ({ const Value t254092[] = {({ Value t254093 = add(a2_100844, Value(6.0)); add(t254093, Value(((num(W8_100846) - 12.0) * u_100848))); }), add(b_100845, Value(22.0)), Value(1.4), Value((num(H6_100847) - 36.0))}; invoke(t254091, NM(44), SITE(167067), t254092, uint32_t(4)); }); });
}
}
return undefined;
}
// at 157402
Value w18607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100935 = c[0]; 
Value m3_100936 = ({ Value t254274 = get(self, NM(909), SITE(167267)); Value t254275 = get(self, NM(135), SITE(167268)); f5320(t_100935, t254274, t254275, get(get(self, NM(112), SITE(167269)), NM(88), SITE(167270))); });
if (truthy(get(m3_100936, NM(928), SITE(167271)))) {
return null;
}
if (truthy(({ const Value t254277 = get(m3_100936, NM(57), SITE(167272)); !truthy(t254277) ? t254277 : Value(({ Value t254276 = get(m3_100936, NM(111), SITE(167273)); !equal(t254276, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t254278 = 1.0; set(m3_100936, NM(638), Value(t254278), SITE(167274)); t254278; });
}
return m3_100936;
}
// function 158250
Value w18726(const Call& c) { (void)c;     Value c2_101175 = c[0]; 
return ({ const Value t254896 = get(c2_101175, NM(221), SITE(167662)); ({ const Value t254897[] = {({ const Value t254898 = c2_101175; ({ const Value t254899[] = {get(get(c2_101175, NM(633), SITE(167663)), NM(2200), SITE(167664))}; invoke(t254898, NM(83), SITE(167665), t254899, uint32_t(1)); }); }), ({ Value t254900 = get(get(c2_101175, NM(2205), SITE(167666)), NM(8), SITE(167667)); add(t254900, Value((0.47 * num(get(get(c2_101175, NM(2205), SITE(167668)), NM(135), SITE(167669)))))); }), Value(function(w18727, "", 1, {c2_101175}, 2))}; invoke(t254896, NM(53), SITE(167670), t254897, uint32_t(3)); }); });
}
// at 158602
Value w18796(const Call& c) { (void)c;   const Value h4_101370 = c.fn->held_()[0]; const Value r_101369 = c.fn->held_()[1];  Value t_101373 = c[0]; 
return made(SHAPE(2590), {({ const Value t255401 = h4_101370; ({ const Value t255402[] = {t_101373}; invoke(t255401, NM(53), SITE(168040), t255402, uint32_t(1)); }); }), listed({({ const Value t255403 = r_101369; ({ const Value t255404[] = {t_101373}; invoke(t255403, NM(53), SITE(168041), t255404, uint32_t(1)); }); })})});
}
// OWNED 158642
Value w18817(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5046;
}
// function 159365
Value w18918(const Call& c) { (void)c;     Value p2_101566 = c[0]; 
(void)({ const Value t255952 = p2_101566; ({ const Value t255953[] = {TX(16469), TX(16470)}; invoke(t255952, NM(217), SITE(168474), t255953, uint32_t(2)); }); });
(void)({ const Value t255954 = p2_101566; ({ const Value t255955[] = {TX(16469), Value(0.0), TX(16471), Value(0.003)}; invoke(t255954, NM(217), SITE(168475), t255955, uint32_t(4)); }); });
return undefined;
}
// key6 159747
Value w18927(const Call& c) { (void)c;     Value s2_101591 = c[0]; 
return ({ const Value t256069 = listed({get(s2_101591, NM(2173), SITE(168535)), get(s2_101591, NM(2225), SITE(168536)), get(s2_101591, NM(2226), SITE(168537)), get(s2_101591, NM(3941), SITE(168538)), get(s2_101591, NM(3942), SITE(168539)), get(s2_101591, NM(2222), SITE(168540))}); invoke(t256069, NM(17), SITE(168541), nullptr, uint32_t(0)); });
}
// function 159846
Value w18956(const Call& c) { (void)c;   const double u_101659 = num(c.fn->held_()[0]);  Value p2_101663 = c[0]; 
(void)({ const Value t256233 = p2_101663; ({ const Value t256234[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4273)}; invoke(t256233, NM(221), SITE(168665), t256234, uint32_t(2)); }); });
(void)({ const Value t256235 = p2_101663; ({ const Value t256236[] = {TX(16509), Value(0.0), Value(0.03), Value(0.03), TX(4068)}; invoke(t256235, NM(122), SITE(168666), t256236, uint32_t(5)); }); });
if ((u_101659 < 0.15)) {
(void)({ const Value t256237 = p2_101663; ({ const Value t256238[] = {Value(0.0), Value(0.1), Value((0.02 + (u_101659 * 0.2))), Value(0.0), Value(M_PI), TX(16510), Value(0.005)}; invoke(t256237, NM(175), SITE(168667), t256238, uint32_t(7)); }); });
}
return undefined;
}
// function 159871
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101674 = c[0]; 
double u_101675 = Jmod((num(get(c2_101674, NM(122), SITE(168691))) * 0.13), 1.0); Value a2_101676 = ({ const Value t256270[] = {Value((num(get(get(c2_101674, NM(633), SITE(168692)), NM(12), SITE(168693))) - 0.1)), add(get(get(c2_101674, NM(633), SITE(168694)), NM(12), SITE(168695)), Value(0.9)), Value(((u_101675 < 0.7) ? (u_101675 / 0.7) : 1.0))}; call(G.mix24_5031, undefined, t256270, uint32_t(3)); });
if ((!equal(get(get(c2_101674, NM(77), SITE(168696)), NM(1346), SITE(168697)), TX(4060)) && !equal(get(get(c2_101674, NM(77), SITE(168698)), NM(1346), SITE(168699)), TX(4063)))) {
return undefined;
}
(void)({ const Value t256271 = get(c2_101674, NM(221), SITE(168700)); ({ const Value t256272[] = {({ const Value t256273 = c2_101674; ({ const Value t256274[] = {a2_101676}; invoke(t256273, NM(83), SITE(168701), t256274, uint32_t(1)); }); }), Value(({ Value t256276 = get(get(c2_101674, NM(2205), SITE(168702)), NM(8), SITE(168703)); (num(t256276) - ({ double t256275 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_101674, NM(122), SITE(168704))) * 2.0)))) * ((u_101675 < 0.7) ? 1.0 : 0.0))); (t256275 * num(get(get(c2_101674, NM(2205), SITE(168705)), NM(135), SITE(168706)))); })); })), Value(function(w18964, "", 1, {c2_101674, Value(u_101675)}, 2))}; invoke(t256271, NM(53), SITE(168707), t256272, uint32_t(3)); }); });
return undefined;
}
// answer2 159910
Value w18972(const Call& c) { (void)c;     Value shop2_101704 = c[0]; Value id_101705 = c[1]; Value n3_101706 = c[2]; Value S37_101707 = c[3]; 
if (equal(id_101705, TX(4185))) {
{
(void)({ const Value t256359[] = {TX(984), Value((-6.0))}; call(S37_101707, undefined, t256359, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101705, TX(639))) {
{
(void)({ const Value t256360[] = {TX(931)}; call(S37_101707, undefined, t256360, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101705, TX(1334))) {
{
(void)({ const Value t256361[] = {TX(296)}; call(S37_101707, undefined, t256361, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101705, TX(3782))) {
{
(void)({ const Value t256362[] = {TX(1067)}; call(S37_101707, undefined, t256362, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101705, TX(930))) {
{
(void)({ const Value t256363[] = {TX(3937), Value((-8.0))}; call(S37_101707, undefined, t256363, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101705, TX(4187))) {
{
(void)({ const Value t256364[] = {TX(1132), Value((-6.0))}; call(S37_101707, undefined, t256364, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// at 160067
Value w18990(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101750 = c.fn->held_()[0]; const Value t0_101752 = c.fn->held_()[1];  Value t_101753 = c[0]; 
return made(SHAPE(2600), {({ const Value t256488 = w_101750; ({ const Value t256489[] = {t_101753}; invoke(t256488, NM(53), SITE(168874), t256489, uint32_t(1)); }); }), made(SHAPE(2601), {Value(less(t_101753, add(t0_101752, Value(0.4)), 3))}), made(SHAPE(2602), {Value((less(t_101753, add(t0_101752, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_101753, add(t0_101752, Value(0.4)), 0) ? ({ double t256491 = ((-0.24) * num(({ const Value t256490[] = {Value((num(t_101753) / num(t0_101752)))}; call(G.clamp37_5030, undefined, t256490, uint32_t(1)); }))); (t256491 + (0.012 * std::sin((num(t_101753) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t256492[] = {t_101753, add(t0_101752, Value(0.4)), add(t0_101752, Value(2.0))}; call(G.S18_5035, undefined, t256492, uint32_t(3)); }))))))})});
}
// function 160103
Value w19004(const Call& c) { (void)c;     Value p2_101785 = c[0]; 
(void)({ const Value t256591 = p2_101785; ({ const Value t256592[] = {({ const Value t256593 = global(NM(154), SITE(168946)); ({ const Value t256594[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w19005, "", 2, {}, 2))}; invoke(t256593, NM(100), SITE(168947), t256594, uint32_t(2)); }); }), TX(1661)}; invoke(t256591, NM(221), SITE(168948), t256592, uint32_t(2)); }); });
(void)({ const Value t256595 = p2_101785; ({ const Value t256596[] = {Value(0.0), Value(0.0), Value(0.011), TX(210), Value(0.0)}; invoke(t256595, NM(112), SITE(168949), t256596, uint32_t(5)); }); });
return undefined;
}
// function 160480
Value w19069(const Call& c) { (void)c;     Value c2_101931 = c[0]; 
{ double n3_101932 = 0.0;
for (; (n3_101932 < 9.0); (n3_101932 = (n3_101932 + 1.0))) {
{
Value u_101933 = ({ Value t257081 = get(c2_101931, NM(122), SITE(169233)); f58(t257081, 0.05, n3_101932, Value(9.0), undefined); });
(void)({ const Value t257082 = get(c2_101931, NM(221), SITE(169234)); ({ const Value t257083[] = {({ const Value t257084 = c2_101931; ({ const Value t257085[] = {Value(({ double t257088 = ({ double t257086 = (num(get(get(c2_101931, NM(633), SITE(169235)), NM(128), SITE(169236))) - 0.9); (t257086 + (n3_101932 * 0.22)); }); (t257088 + (0.1 * std::sin(num(({ Value t257087 = get(c2_101931, NM(122), SITE(169237)); add(t257087, Value(n3_101932)); }))))); }))}; invoke(t257084, NM(83), SITE(169238), t257085, uint32_t(1)); }); }), Value(({ Value t257090 = get(get(c2_101931, NM(2205), SITE(169239)), NM(8), SITE(169240)); (num(t257090) - ({ double t257089 = (0.4 + (num(u_101933) * 1.7)); (t257089 * num(get(get(c2_101931, NM(2205), SITE(169241)), NM(135), SITE(169242)))); })); })), Value(function(w19070, "", 1, {u_101933}, 2))}; invoke(t257082, NM(53), SITE(169243), t257083, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 160911
Value w19148(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102152 = c[0]; 
(void)({ const Value t257607 = p3_102152; ({ const Value t257608[] = {TX(16660), TX(16661), G.INK13_5082, Value(0.012)}; invoke(t257607, NM(217), SITE(169539), t257608, uint32_t(4)); }); });
{ double n3_102153 = 0.0;
for (; (n3_102153 < 9.0); (n3_102153 = (n3_102153 + 1.0))) {
(void)({ const Value t257610 = p3_102152; ({ const Value t257611[] = {listed({listed({Value(((-0.5) + (n3_102153 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_102153 * 0.112))), Value(0.14)})}), TX(16662), Value(0.012)}; invoke(t257610, NM(183), SITE(169540), t257611, uint32_t(3)); }); });
} }
return undefined;
}
// at 162239
Value w19209(const Call& c) { (void)c;   const Value w_102324 = c.fn->held_()[0]; const double way3_102323 = num(c.fn->held_()[1]); const Value t1_102325 = c.fn->held_()[2]; const Value P14_102322 = c.fn->held_()[3]; const Value c2_102321 = c.fn->held_()[4];  Value t_102326 = c[0]; 
Value m3_102327 = ({ const Value t257846 = w_102324; ({ const Value t257847[] = {t_102326}; invoke(t257846, NM(53), SITE(169700), t257847, uint32_t(1)); }); }); bool got_102328 = ((way3_102323 == 0.0) ? less(t_102326, add(t1_102325, Value(4.4)), 1) : ((way3_102323 == 1.0) ? less(t_102326, ({ Value t257849 = add(t1_102325, Value(5.4)); add(t257849, Value((({ Value t257848 = add(get(P14_102322, NM(126), SITE(169701)), Value(0.52)); (num(t257848) - num(get(P14_102322, NM(447), SITE(169702)))); }) / 1.15))); }), 1) : less(t_102326, ({ Value t257851 = add(t1_102325, Value(4.0)); add(t257851, Value((({ double t257850 = (num(get(P14_102322, NM(128), SITE(169703))) - 0.4); (t257850 - num(get(P14_102322, NM(447), SITE(169704)))); }) / 1.15))); }), 1)));
if (got_102328) {
(void)({ const Value t257852 = TX(1126); set(m3_102327, NM(57), t257852, SITE(169705)); t257852; });
}
return made(SHAPE(2580), {m3_102327, ({ Obj* t257853 = object(3); t257853->put(NM(3916), Value(((way3_102323 == 1.0) && less(t_102326, Value(5.0), 1)))); t257853->put(NM(3918), Value((((way3_102323 == 1.0) && less(t_102326, add(t1_102325, Value(5.0)), 1)) && less(t_102326, add(t1_102325, Value(12.0)), 0)))); copyInto(t257853, (((way3_102323 == 1.0) && !got_102328) ? made(SHAPE(839), {TX(513)}) : Value(0.0))); Value{t257853}; }), (((way3_102323 == 2.0) && !got_102328) ? listed({Value(function(w19210, "", 1, {P14_102322, c2_102321}, 2))}) : Value(array()))});
}
// function 162563
Value w19316(const Call& c) { (void)c;     Value c2_102617 = c[0]; 
return Value(!looseEqual(get(c2_102617, NM(457), SITE(170283)), null));
}
// function 162573
Value w19326(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163066
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102735 = c.fn->held_()[0];  Value k_102762 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t259019[] = {I2_102735, k_102762}; call(G.takes_5204, undefined, t259019, uint32_t(2)); }), SITE(170692))));
}
// drift 163186
Value w19394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102827 = c[0]; 
return Value(({ double t259211 = ({ Value t259209 = ({ Value t259208 = ({ double t259205 = ({ Value t259204 = get(v_102827, NM(100), SITE(170847)); (num(t259204) - num(get(v_102827, NM(854), SITE(170848)))); }); add(Value(t259205), get(get(v_102827, NM(554), SITE(170849)), NM(182), SITE(170850))); }); add(t259208, ({ const Value t259207 = ({ const Value t259206 = get(get(v_102827, NM(1991), SITE(170851)), NM(3969), SITE(170852)); truthy(t259206) ? t259206 : get(get(v_102827, NM(1991), SITE(170853)), NM(3970), SITE(170854)); }); truthy(t259207) ? t259207 : Value(0.0); })); }); (num(t259209) - num(get(get(v_102827, NM(1991), SITE(170855)), NM(3625), SITE(170856)))); }); (t259211 - num(({ const Value t259210 = v_102827; invoke(t259210, NM(2710), SITE(170857), nullptr, uint32_t(0)); }))); }));
}
// function 163510
Value w19431(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102917 = c.fn->held_()[0];   
return ({ Value t259731 = get(r_102917, NM(853), SITE(171396)); add(t259731, get(self, NM(3976), SITE(171397))); });
}
// S37 163602
Value w19454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102966 = c[0]; Value t259913 = c[1]; if (t259913.undef()) t259913 = Value(0.0); Value dB_102967 = t259913; Value t259914 = c[2]; if (t259914.undef()) t259914 = Value(function(w19455, "due2", 0, {}, 2)); Value due2_102968 = t259914; 
return ({ Value t259916; t259916 = ({ const Value t259917 = get(self, NM(2191), SITE(171591)); const Value t259918 = get(t259917, NM(2115), SITE(171592)); if (t259918.none()) goto L259915; ({ const Value t259919[] = {k_102966, dB_102967, ({ const Value t259920 = self; ({ const Value t259921[] = {get(self, NM(3978), SITE(171593))}; invoke(t259920, NM(2010), SITE(171594), t259921, uint32_t(1)); }); }), due2_102968, null, Value(object())}; call(t259918, t259917, t259919, uint32_t(6)); }); }); L259915: t259916; });
}
// person 163849
Value w19491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103119 = c[0]; Value m3_103120 = c[1]; Value s2_103121 = c[2]; 
Value V3_103122 = get(self, NM(2205), SITE(172110)); double y_103123 = ({ double t260430 = ({ Value t260428 = get(V3_103122, NM(8), SITE(172111)); (num(t260428) - ({ Value t260427 = ({ const Value t260426 = get(m3_103120, NM(8), SITE(172112)); truthy(t260426) ? t260426 : Value(0.0); }); (num(t260427) * num(get(V3_103122, NM(135), SITE(172113)))); })); }); (t260430 - (truthy(get(m3_103120, NM(108), SITE(172116))) ? ({ double t260429 = (equal(get(self, NM(419), SITE(172114)), TX(2886)) ? 0.13 : 0.2); (t260429 * num(get(V3_103122, NM(135), SITE(172115)))); }) : 0.0)); }); Value a2_103124 = ({ const Value t260431 = V3_103122; ({ const Value t260432[] = {get(m3_103120, NM(7), SITE(172117))}; invoke(t260431, NM(83), SITE(172118), t260432, uint32_t(1)); }); }); Value L3_103125 = ({ const Value t260435 = ({ Value t260434 = G.LOOKS4_5170; element(t260434, ({ const Value t260433 = get(m3_103120, NM(91), SITE(172119)); truthy(t260433) ? t260433 : get(m3_103120, NM(909), SITE(172120)); })); }); truthy(t260435) ? t260435 : get(G.LOOKS4_5170, NM(910), SITE(172121)); });
(void)({ double t260436 = (0.3 * num(get(V3_103122, NM(135), SITE(172122)))); double t260437 = Jmax(2.0, (0.055 * num(get(V3_103122, NM(135), SITE(172123))))); f1760(x_103119, a2_103124, Value(y_103123), Value(t260436), Value(t260437), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_103126 = ({ Obj* t260438 = object(4); copyInto(t260438, L3_103125); copyInto(t260438, m3_103120); t260438->put(NM(135), ({ const Value t260439 = get(L3_103125, NM(135), SITE(172124)); truthy(t260439) ? t260439 : Value(1.0); })); t260438->put(NM(123), get(self, NM(122), SITE(172125))); Value{t260438}; });
if (truthy(({ const bool t260442 = ({ Value t260440 = get(o_103126, NM(111), SITE(172126)); !equal(t260440, ({ 0.0; undefined; })); }); !t260442 ? Value(t260442) : ({ const Value t260441 = get(o_103126, NM(57), SITE(172127)); truthy(t260441) ? t260441 : get(o_103126, NM(633), SITE(172128)); }); }))) {
(void)({ const double t260443 = 1.0; set(o_103126, NM(638), Value(t260443), SITE(172129)); t260443; });
}
(void)eraseName(o_103126, NM(7));
(void)eraseName(o_103126, NM(8));
(void)f523(x_103119, a2_103124, Value(y_103123), get(V3_103122, NM(135), SITE(172130)), o_103126);
if (truthy(({ const Value t260449 = ({ const Value t260447 = ({ Value t260445; t260445 = ({ const Value t260446 = get(self, NM(2111), SITE(172131)); if (t260446.none()) goto L260444; get(t260446, NM(1953), SITE(172132)); }); L260444: t260445; }); !truthy(t260447) ? t260447 : Value(equal(get(m3_103120, NM(57), SITE(172133)), TX(51))); }); !truthy(t260449) ? t260449 : Value((({ Value t260448 = get(V3_103122, NM(135), SITE(172134)); (num(t260448) * num(get(G.Pen2_1493, NM(108), SITE(172135)))); }) > 30.0)); }))) {
{
Value d_103127 = ({ const Value t260450 = get(m3_103120, NM(114), SITE(172136)); truthy(t260450) ? t260450 : Value(1.0); });
(void)({ const Value t260452 = ({ const Value t260451[] = {x_103119, get(V3_103122, NM(135), SITE(172137))}; construct(G.Pen2_1493, t260451, uint32_t(2)); }); ({ const Value t260453[] = {add(a2_103124, Value(({ double t260454 = (num(d_103127) * 0.33); (t260454 * num(get(V3_103122, NM(135), SITE(172138)))); }))), Value((y_103123 - ({ double t260456 = (({ Value t260455 = get(m3_103120, NM(111), SITE(172139)); equal(t260455, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t260456 * num(get(V3_103122, NM(135), SITE(172140)))); }))), Value(function(w19492, "", 1, {self}, 2))}; invoke(t260452, NM(53), SITE(172141), t260453, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 163951
Value w19513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103189 = c[0]; 
(void)({ const Value t260581 = app_103189; set(self, NM(3526), t260581, SITE(172260)); t260581; });
Value box10_103190 = ({ const Value t260584 = ({ const Value t260582 = global(NM(5), SITE(172261)); ({ const Value t260583[] = {TX(16761)}; invoke(t260582, NM(39), SITE(172262), t260583, uint32_t(1)); }); }); set(self, NM(82), t260584, SITE(172263)); t260584; });
(void)({ const Value t260585 = TX(16762); set(box10_103190, NM(2348), t260585, SITE(172264)); t260585; });
(void)({ const Value t260586 = TX(16763); set(box10_103190, NM(2352), t260586, SITE(172265)); t260586; });
(void)({ const Value t260589 = ({ const Value t260587 = box10_103190; ({ const Value t260588[] = {TX(13837)}; invoke(t260587, NM(2370), SITE(172266), t260588, uint32_t(1)); }); }); set(self, NM(3991), t260589, SITE(172267)); t260589; });
(void)({ const Value t260592 = ({ const Value t260590 = box10_103190; ({ const Value t260591[] = {TX(2396)}; invoke(t260590, NM(2370), SITE(172268), t260591, uint32_t(1)); }); }); set(self, NM(2087), t260592, SITE(172269)); t260592; });
(void)({ const Value t260595 = ({ const Value t260593 = box10_103190; ({ const Value t260594[] = {TX(18)}; invoke(t260593, NM(2370), SITE(172270), t260594, uint32_t(1)); }); }); set(self, NM(128), t260595, SITE(172271)); t260595; });
Value snd_103191 = ({ const Value t260597 = ({ const Value t260596[] = {get(app_103189, NM(522), SITE(172272))}; construct(G.ShopSound_5205, t260596, uint32_t(1)); }); set(self, NM(902), t260597, SITE(172273)); t260597; });
(void)({ const Value t260599 = ({ const Value t260598[] = {get(self, NM(128), SITE(172274)), made(SHAPE(2678), {Value(function(w19514, "load", 0, {app_103189}, 2)), Value(function(w19515, "save", 1, {app_103189}, 2)), Value(function(w19516, "engineOf", 1, {}, 2)), Value(function(w19517, "sound", 0, {snd_103191}, 2)), Value(function(w19518, "hold", 0, {snd_103191}, 2)), Value(function(w19519, "tick", 1, {snd_103191}, 2))})}; construct(G.Shop_5218, t260598, uint32_t(2)); }); set(self, NM(360), t260599, SITE(172275)); t260599; });
(void)({ Value t260601; t260601 = ({ const Value t260603 = ({ const Value t260602 = get(global(NM(1111), SITE(172276)), NM(5), SITE(172277)); if (t260602.none()) goto L260600; get(t260602, NM(3992), SITE(172278)); }); if (t260603.none()) goto L260600; const Value t260604 = get(t260603, NM(2355), SITE(172279)); if (t260604.none()) goto L260600; ({ const Value t260605[] = {TX(16764), Value(function(w19520, "", 0, {self}, 2))}; call(t260604, t260603, t260605, uint32_t(2)); }); }); L260600: t260601; });
(void)({ Value t260607 = get(self, NM(360), SITE(172280)); ({ const Value t260606 = Value(function(w19521, "", 1, {app_103189, self}, 2)); set(t260607, NM(2549), t260606, SITE(172281)); t260606; }); });
(void)({ Value t260609 = get(get(self, NM(360), SITE(172282)), NM(2191), SITE(172283)); ({ const Value t260608 = Value(function(w19522, "", 0, {app_103189}, 2)); set(t260609, NM(2102), t260608, SITE(172284)); t260608; }); });
(void)({ const Value t260610 = get(self, NM(3991), SITE(172285)); ({ const Value t260611[] = {TX(4408), Value(function(w19523, "", 1, {self}, 2))}; invoke(t260610, NM(2355), SITE(172286), t260611, uint32_t(2)); }); });
return self;
}
// card 164209
Value w19564(const Call& c) { (void)c;     Value p_103306 = c[0]; Value x_103307 = c[1]; Value y_103308 = c[2]; Value w_103309 = c[3]; Value l_103310 = c[4]; Value t260972 = c[5]; if (t260972.undef()) t260972 = Value(0.0); Value tilt2_103311 = t260972; 
return ({ const Value t260973 = p_103306; ({ const Value t260974[] = {x_103307, y_103308, Value(function(w19565, "", 1, {w_103309, l_103310}, 2)), tilt2_103311}; invoke(t260973, NM(431), SITE(172652), t260974, uint32_t(4)); }); });
}
// rng7 164867
Value w19673(const Call& c) { (void)c;     Box* s2_103557 = box(c[0]); 
return Value(function(w19674, "", 0, {Value(reinterpret_cast<uint64_t>(s2_103557), 0)}, 2));
}
// posts 165324
Value w19734(const Call& c) { (void)c;     Value l_103881 = c[0]; 
return ({ const Value t262242 = l_103881; ({ const Value t262243[] = {Value(function(w19735, "", 1, {}, 2))}; invoke(t262242, NM(16), SITE(173442), t262243, uint32_t(1)); }); });
}
// inked 165602
Value w19775(const Call& c) { (void)c;     Value p_104020 = c[0]; Value L3_104021 = c[1]; Value u_104022 = c[2]; Value col_104023 = c[3]; Value w_104024 = c[4]; 
double all6_104025 = 0.0; Box* was_104026 = box(null);
Value len2_104027 = Value(array());
for (Walk t262661(L3_104021); t262661.next();) { Value q2_104030 = t262661.now();
{
double d_104031 = (truthy(({ const Value t262665 = q2_104030; !truthy(t262665) ? t262665 : was_104026->v; })) ? ({ double t262664 = ({ Value t262662 = element(q2_104030, 0.0); (num(t262662) - num(element(was_104026->v, 0.0))); }); Jhypot(t262664, ({ Value t262663 = element(q2_104030, 1.0); (num(t262663) - num(element(was_104026->v, 1.0))); })); }) : 0.0);
(void)({ const Value t262666 = len2_104027; ({ const Value t262667[] = {Value(d_104031)}; invoke(t262666, NM(2), SITE(173709), t262667, uint32_t(1)); }); });
(void)(all6_104025 = (all6_104025 + d_104031));
(void)(was_104026->v = ({ const Value t262668 = q2_104030; truthy(t262668) ? t262668 : null; }));
}
}
Box* left_104028 = box(Value((all6_104025 * num(u_104022)))); Box* tip2_104029 = box(element(L3_104021, 0.0));
(void)(was_104026->v = null);
(void)({ const Value t262669 = get(p_104020, NM(7), SITE(173710)); invoke(t262669, NM(159), SITE(173711), nullptr, uint32_t(0)); });
(void)({ const Value t262670 = L3_104021; ({ const Value t262671[] = {Value(function(w19776, "", 2, {Value(reinterpret_cast<uint64_t>(was_104026), 0), Value(reinterpret_cast<uint64_t>(left_104028), 0), p_104020, len2_104027, Value(reinterpret_cast<uint64_t>(tip2_104029), 0)}, 2))}; invoke(t262670, NM(21), SITE(173712), t262671, uint32_t(1)); }); });
(void)({ const Value t262672 = col_104023; set(get(p_104020, NM(7), SITE(173713)), NM(158), t262672, SITE(173714)); t262672; });
(void)({ Value t262674 = get(p_104020, NM(7), SITE(173716)); ({ const double t262673 = Jmax(num(w_104024), (0.8 / num(get(p_104020, NM(135), SITE(173715))))); set(t262674, NM(162), Value(t262673), SITE(173717)); t262673; }); });
(void)({ Value t262677 = get(p_104020, NM(7), SITE(173720)); ({ const Value t262676 = ({ const Value t262675 = TX(82); set(get(p_104020, NM(7), SITE(173718)), NM(157), t262675, SITE(173719)); t262675; }); set(t262677, NM(156), t262676, SITE(173721)); t262676; }); });
if (less(u_104022, Value(0.0), 1)) {
(void)({ const Value t262678 = get(p_104020, NM(7), SITE(173722)); invoke(t262678, NM(163), SITE(173723), nullptr, uint32_t(0)); });
}
return tip2_104029->v;
}
// function 165878
Value w19806(const Call& c) { (void)c;   const Value t_104094 = c.fn->held_()[0];  const Value t263043 = listOf(c[0]); Value a2_104097 = element(t263043, 0.0); Value d_104098 = element(t263043, 1.0); 
return Value((less(t_104094, a2_104097, 3) && less(t_104094, add(a2_104097, d_104098), 0)));
}
// function 165969
Value w19818(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_104148 = c.fn->held_()[0]; const Value b_104149 = c.fn->held_()[1];  Value p2_104157 = c[0]; 
return ({ const Value t263156 = q2_104148; ({ const Value t263157[] = {p2_104157, b_104149, get(self, NM(217), SITE(174202))}; invoke(t263156, NM(88), SITE(174203), t263157, uint32_t(3)); }); });
}
// key 166380
Value w19850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104421 = ({ const Value t263839 = get(get(self, NM(3592), SITE(174824)), NM(2022), SITE(174825)); truthy(t263839) ? t263839 : Value(0.0); }); double turn5_104422 = (truthy(get(self, NM(3998), SITE(174826))) ? 1.0 : 0.0);
(void)({ const Value t263843 = (truthy(get(self, NM(523), SITE(174829))) ? Value(0.0) : ({ Value t263842 = ({ const Value t263840 = get(self, NM(3394), SITE(174827)); truthy(t263840) ? t263840 : Value(0.0); }); add(t263842, Value(((turn5_104422 - num(({ const Value t263841 = get(self, NM(3394), SITE(174828)); truthy(t263841) ? t263841 : Value(0.0); }))) * 0.3))); })); set(self, NM(3394), t263843, SITE(174830)); t263843; });
Value q2_104423 = get(self, NM(3394), SITE(174831)); double z_104424 = (0.012 * num(a2_104421));
(void)({ const Value t263844 = self; ({ const Value t263845[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t263844, NM(4009), SITE(174832), t263845, uint32_t(6)); }); });
(void)({ const Value t263846 = self; ({ const Value t263847[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t263846, NM(4009), SITE(174833), t263847, uint32_t(6)); }); });
for (Walk t263848(listed({Value(0.0), Value(0.004), Value(0.008)})); t263848.next();) { Value e_104425 = t263848.now();
(void)({ const Value t263849 = self; ({ const Value t263850[] = {Value(0.0), add(e_104425, Value(z_104424)), Value(function(w19851, "", 1, {e_104425, q2_104423}, 2))}; invoke(t263849, NM(1193), SITE(174834), t263850, uint32_t(3)); }); });
}
(void)({ const Value t263851 = self; ({ const Value t263852[] = {Value(0.0), Value((0.006 + z_104424)), Value(function(w19853, "", 1, {}, 2))}; invoke(t263851, NM(1193), SITE(174835), t263852, uint32_t(3)); }); });
(void)({ const Value t263853 = self; ({ const Value t263854[] = {Value(0.0), Value((0.007 + z_104424)), Value(function(w19854, "", 1, {q2_104423}, 2))}; invoke(t263853, NM(1193), SITE(174836), t263854, uint32_t(3)); }); });
return undefined;
}
// land 166420
Value f19860(double i_104459) { Globals& G = *now_; 
double s2_104460 = double(i32((i_104459 / 10.0)) | i32(0.0)); double q2_104461 = Jmod(i_104459, 10.0);
return ({ const Value t263947[] = {f19859(s2_104460), Value((num(element(G.LOTTIME_5331, s2_104460)) - 0.02)), Value(((q2_104461 + 1.0) / 10.0))}; call(G.mix35_5337, undefined, t263947, uint32_t(3)); });
}
// function 166951
Value w19950(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104739 = num(c.fn->held_()[0]); const double H6_104740 = num(c.fn->held_()[1]); const double r_104741 = num(c.fn->held_()[2]); const Value q2_104731 = c.fn->held_()[3]; const Value tip2_104738 = c.fn->held_()[4]; const Value arm3_104732 = c.fn->held_()[5];  Value p4_104746 = c[0]; 
return ({ const Value t264624 = p4_104746; ({ const Value t264625[] = {Value((-W8_104739)), Value(0.0), Value(function(w19951, "", 1, {Value(H6_104740), Value(W8_104739), Value(r_104741), q2_104731, tip2_104738, arm3_104732, self}, 2))}; invoke(t264624, NM(431), SITE(175355), t264625, uint32_t(3)); }); });
}
// function 167574
Value w20030(const Call& c) { Globals& G = *now_; (void)c;   const double w_105141 = num(c.fn->held_()[0]); const Value k_105139 = c.fn->held_()[1];  Value p2_105151 = c[0]; 
double W8_105152 = (w_105141 / num(k_105139));
{ double i_105153 = 0.0;
for (; (i_105153 < 15.0); (i_105153 = (i_105153 + 1.0))) {
{
double a2_105154 = (0.3 + ((W8_105152 - 0.6) * num(({ const Value t265539[] = {Value(i_105153), Value(2.0)}; call(G.hash_224, undefined, t265539, uint32_t(2)); })))); double l_105155 = (0.25 + (0.7 * num(({ const Value t265540[] = {Value(i_105153), Value(3.0)}; call(G.hash_224, undefined, t265540, uint32_t(2)); }))));
(void)({ const Value t265541 = p2_105151; ({ const Value t265542[] = {listed({listed({Value(a2_105154), Value(0.05)}), listed({Value((a2_105154 + (0.16 * (num(({ const Value t265543[] = {Value(i_105153), Value(4.0)}; call(G.hash_224, undefined, t265543, uint32_t(2)); })) - 0.5)))), Value(l_105155)})}), (truthy(Jmod(i_105153, 2.0)) ? TX(17312) : TX(17313)), Value(0.025)}; invoke(t265541, NM(183), SITE(175876), t265542, uint32_t(3)); }); });
}
} }
(void)({ const Value t265544 = p2_105151; ({ const Value t265545[] = {Value(0.0), Value(0.02), Value(W8_105152), Value(0.02), TX(17314), Value(0.0)}; invoke(t265544, NM(126), SITE(175877), t265545, uint32_t(6)); }); });
return undefined;
}
// function 169501
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106003 = c[0]; 
(void)({ const Value t267748 = p2_106003; ({ const Value t267749[] = {Value(0.0), Value(0.0), Value(0.085), TX(17165), G.INK21_5463, Value(0.002)}; invoke(t267748, NM(112), SITE(176894), t267749, uint32_t(6)); }); });
(void)({ const Value t267750 = p2_106003; ({ const Value t267751[] = {Value(0.0), Value(0.0), Value(0.068), TX(17300), G.INK21_5463, Value(0.001)}; invoke(t267750, NM(112), SITE(176895), t267751, uint32_t(6)); }); });
(void)({ const Value t267752 = p2_106003; ({ const Value t267753[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4480), G.INK21_5463, Value(0.002)}; invoke(t267752, NM(126), SITE(176896), t267753, uint32_t(7)); }); });
(void)({ const Value t267754 = p2_106003; ({ const Value t267755[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16879), Value(0.0)}; invoke(t267754, NM(126), SITE(176897), t267755, uint32_t(6)); }); });
return undefined;
}
// back 169815
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value p_106120 = c[0]; Value w_106121 = c[1]; Value h4_106122 = c[2]; 
(void)({ const Value t268205 = p_106120; ({ const Value t268206[] = {Value((-0.1)), Value(0.0), add(w_106121, Value(0.2)), add(h4_106122, Value(0.2)), TX(17738), Value(0.0)}; invoke(t268205, NM(126), SITE(177081), t268206, uint32_t(6)); }); });
(void)({ const Value t268207 = p_106120; ({ const Value t268208[] = {Value((-0.1)), Value(2.62), add(w_106121, Value(0.2)), Value(4.0), TX(17739), Value(0.0)}; invoke(t268207, NM(126), SITE(177082), t268208, uint32_t(6)); }); });
(void)({ const Value t268209 = p_106120; ({ const Value t268210[] = {Value((-0.1)), Value(2.6), add(w_106121, Value(0.2)), Value(0.14), TX(17740)}; invoke(t268209, NM(126), SITE(177083), t268210, uint32_t(5)); }); });
(void)({ const Value t268211 = p_106120; ({ const Value t268212[] = {Value((-0.1)), Value(0.0), add(w_106121, Value(0.2)), Value(0.9), TX(17741), Value(0.0)}; invoke(t268211, NM(126), SITE(177084), t268212, uint32_t(6)); }); });
(void)({ const Value t268213 = p_106120; ({ const Value t268214[] = {Value((-0.1)), Value(0.84), add(w_106121, Value(0.2)), Value(0.1), TX(4236), Value(0.0)}; invoke(t268213, NM(126), SITE(177085), t268214, uint32_t(6)); }); });
(void)({ const Value t268215 = p_106120; ({ const Value t268216[] = {TX(17742), Value(2.8), Value(1.32), Value(0.8), TX(4236)}; invoke(t268215, NM(122), SITE(177086), t268216, uint32_t(5)); }); });
for (Walk t268217(listed({Value(0.4), Value(5.55)})); t268217.next();) { Value a2_106123 = t268217.now();
(void)({ const Value t268218 = p_106120; ({ const Value t268219[] = {Value((less(a2_106123, Value(1.0), 0) ? 10.0 : 9.0)), a2_106123, Value(0.1), Value(0.86), made(SHAPE(829), {Value((less(a2_106123, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t268218, NM(930), SITE(177087), t268219, uint32_t(5)); }); });
}
(void)({ const Value t268220 = p_106120; ({ const Value t268221[] = {Value((-0.1)), Value((-2.0)), add(w_106121, Value(0.2)), Value(2.08), ({ const Value t268222 = p_106120; ({ const Value t268223[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17743)}), listed({Value(1.0), TX(17744)})}; invoke(t268222, NM(236), SITE(177088), t268223, uint32_t(6)); }); }), Value(0.0)}; invoke(t268220, NM(126), SITE(177089), t268221, uint32_t(6)); }); });
{ double a2_106124 = 0.1;
for (; less(Value(a2_106124), w_106121, 0); (void)(a2_106124 = (a2_106124 + 2.4))) {
(void)({ const Value t268225 = p_106120; ({ const Value t268226[] = {listed({listed({Value(a2_106124), Value(0.08)}), listed({Value((a2_106124 - 0.3)), Value((-0.12))})}), TX(17745), Value(0.04)}; invoke(t268225, NM(183), SITE(177090), t268226, uint32_t(3)); }); });
} }
for (Walk t268227(listed({Value(2.15), Value(5.0)})); t268227.next();) { Value a2_106125 = t268227.now();
{
(void)({ const Value t268228 = p_106120; ({ const Value t268229[] = {a2_106125, Value(0.0), Value(0.5), Value(2.7), ({ const Value t268230 = p_106120; ({ const Value t268231[] = {a2_106125, Value(0.0), add(a2_106125, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17746)}), listed({Value(0.5), TX(17747)}), listed({Value(1.0), TX(17748)})}; invoke(t268230, NM(236), SITE(177091), t268231, uint32_t(7)); }); }), G.INK21_5463}; invoke(t268228, NM(126), SITE(177092), t268229, uint32_t(6)); }); });
{ double i_106126 = 0.0;
for (; (i_106126 < 4.0); (i_106126 = (i_106126 + 1.0))) {
(void)({ const Value t268233 = p_106120; ({ const Value t268234[] = {listed({listed({a2_106125, Value((0.1 + (i_106126 * 0.3)))}), listed({add(a2_106125, Value(0.5)), Value((0.25 + (i_106126 * 0.3)))}), listed({add(a2_106125, Value(0.5)), Value((0.4 + (i_106126 * 0.3)))}), listed({a2_106125, Value((0.25 + (i_106126 * 0.3)))})}), (truthy(Jmod(i_106126, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t268233, NM(221), SITE(177093), t268234, uint32_t(3)); }); });
} }
}
}
for (Walk t268235(listed({Value(0.8), Value(3.6), Value(6.4)})); t268235.next();) { Value a2_106127 = t268235.now();
{
(void)({ const Value t268236 = p_106120; ({ const Value t268237[] = {a2_106127, Value(2.5), Value(1.2), Value(0.1), TX(17749)}; invoke(t268236, NM(126), SITE(177094), t268237, uint32_t(5)); }); });
(void)({ const Value t268238 = p_106120; ({ const Value t268239[] = {add(a2_106127, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17750), Value(0.0)}; invoke(t268238, NM(126), SITE(177095), t268239, uint32_t(6)); }); });
}
}
(void)({ const Value t268240 = p_106120; ({ const Value t268241[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17566), Value(0.0)}; invoke(t268240, NM(221), SITE(177096), t268241, uint32_t(3)); }); });
return undefined;
}
// live 169935
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value p_106172 = c[0]; Value t_106173 = c[1]; Value q3_106174 = c[2]; 
(void)({ const Value t268358[] = {p_106172, G.BERTS_5503, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14359), made(SHAPE(2744), {t_106173, TX(625), made(SHAPE(2803), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t268359[] = {Value((num(t_106173) * 6.0))}; call(G.sin11_5466, undefined, t268359, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t268360[] = {Value((num(t_106173) * 6.0))}; call(G.cos10_5467, undefined, t268360, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2452), ({ Obj* t268361 = object(2); t268361->put(NM(122), t_106173); copyInto(t268361, (truthy(({ const Value t268362 = q3_106174; ({ const Value t268363[] = {TX(2452), t_106173}; invoke(t268362, NM(2285), SITE(177145), t268363, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : made(SHAPE(1620), {TX(1009), TX(623)}))); Value{t268361}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t268358, uint32_t(6)); });
return undefined;
}
// function 170273
Value w20448(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106314 = c.fn->held_()[0]; const Value dir_106315 = c.fn->held_()[1]; const Value c2_106316 = c.fn->held_()[2];  Value p2_106318 = c[0]; 
return ({ const Value t268835[] = {p2_106318, a2_106314, dir_106315, c2_106316}; call(G.chair2_5488, undefined, t268835, uint32_t(4)); });
}
// function 170401
Value w20460(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106359 = c.fn->held_()[0]; const Value r_106361 = c.fn->held_()[1]; const Value b_106360 = c.fn->held_()[2];  Value __106363 = c[0]; Value i_106364 = c[1]; 
return listed({add(a2_106359, Value((num(r_106361) * num(({ const Value t268928[] = {Value(({ double t268929 = ((num(i_106364) * num(G.TAU86_5462)) / 6.0); (t268929 + (num(a2_106359) * 9.0)); }))}; call(G.cos10_5467, undefined, t268928, uint32_t(1)); }))))), add(b_106360, Value((num(r_106361) * num(({ const Value t268930[] = {Value(({ double t268931 = ((num(i_106364) * num(G.TAU86_5462)) / 6.0); (t268931 + (num(a2_106359) * 9.0)); }))}; call(G.sin11_5466, undefined, t268930, uint32_t(1)); })))))});
}
// function 170402
Value w20461(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106359 = c.fn->held_()[0]; const Value r_106361 = c.fn->held_()[1]; const Value b_106360 = c.fn->held_()[2];  Value __106365 = c[0]; Value i_106366 = c[1]; 
return listed({add(a2_106359, Value(({ double t268934 = (0.5 * num(r_106361)); (t268934 * num(({ const Value t268932[] = {Value(({ double t268933 = ((num(i_106366) * num(G.TAU86_5462)) / 6.0); (t268933 + (num(a2_106359) * 9.0)); }))}; call(G.cos10_5467, undefined, t268932, uint32_t(1)); }))); }))), add(b_106360, Value(({ double t268937 = (0.5 * num(r_106361)); (t268937 * num(({ const Value t268935[] = {Value(({ double t268936 = ((num(i_106366) * num(G.TAU86_5462)) / 6.0); (t268936 + (num(a2_106359) * 9.0)); }))}; call(G.sin11_5466, undefined, t268935, uint32_t(1)); }))); })))});
}
// live 170497
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value p_106453 = c[0]; Value t_106454 = c[1]; Value q3_106455 = c[2]; 
(void)({ const Value t269093 = p_106453; ({ const Value t269094[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17668), Value(0.022)}; invoke(t269093, NM(183), SITE(177476), t269094, uint32_t(3)); }); });
(void)({ const Value t269095 = p_106453; ({ const Value t269096[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17675), Value(0.007)}; invoke(t269095, NM(183), SITE(177477), t269096, uint32_t(3)); }); });
(void)({ const Value t269097 = p_106453; ({ const Value t269098[] = {Value(0.72), Value((-0.05)), Value(function(w20490, "", 1, {}, 2))}; invoke(t269097, NM(431), SITE(177478), t269098, uint32_t(3)); }); });
(void)({ const Value t269099 = q3_106455; ({ const Value t269100[] = {p_106453, t_106454, TX(2453), Value(1.25), made(SHAPE(2834), {Value(1.0), TX(866), TX(866), Value(1.05), made(SHAPE(1374), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t269101[] = {Value((num(t_106454) * 0.8))}; call(G.sin11_5466, undefined, t269101, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t269099, NM(1976), SITE(177479), t269100, uint32_t(5)); }); });
(void)({ const Value t269102[] = {p_106453, t_106454, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5460, undefined, t269102, uint32_t(6)); });
return undefined;
}
// live 170743
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value p_106618 = c[0]; Value t_106619 = c[1]; Value q3_106620 = c[2]; 
double y_106621 = (num(get(q3_106620, NM(200), SITE(177669))) / 2.0); double j_106622 = ({ double t269531 = (0.003 * num(({ const Value t269530[] = {Value((num(t_106619) * 17.0))}; call(G.sin11_5466, undefined, t269530, uint32_t(1)); }))); (t269531 * (truthy(get(q3_106620, NM(523), SITE(177670))) ? 0.0 : 1.0)); });
(void)f5991(p_106618, TX(205), Value((0.42 + j_106622)), Value((y_106621 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5515, NM(1994), SITE(177671)));
(void)({ const Value t269532 = p_106618; ({ const Value t269533[] = {listed({listed({Value(0.42), Value((y_106621 - 0.07))}), listed({Value(0.52), Value((y_106621 - 0.1))}), listed({Value(0.53), Value((y_106621 - 0.02))}), listed({Value(0.43), Value((y_106621 + 0.02))})}), TX(17957), Value(0.0)}; invoke(t269532, NM(221), SITE(177672), t269533, uint32_t(3)); }); });
(void)f5991(p_106618, TX(4680), Value((0.5 + j_106622)), Value((y_106621 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t269534 = object(1); copyInto(t269534, get(G.CUFF_5515, NM(1994), SITE(177673))); Value{t269534}; }));
return undefined;
}
// function 171083
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value p_106839 = c[0]; Value w_106840 = c[1]; Value h4_106841 = c[2]; 
(void)({ const Value t270053[] = {p_106839, w_106840, h4_106841, made(SHAPE(2853), {Value(0.46), listed({TX(18039), TX(18040)}), listed({TX(18041), TX(18042)}), TX(18043), TX(18044), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5514, undefined, t270053, uint32_t(4)); });
(void)({ const Value t270054 = p_106839; ({ const Value t270055[] = {Value((-0.1)), Value((num(h4_106841) * 0.9)), add(w_106840, Value(0.2)), Value((num(h4_106841) * 0.2)), TX(17908), G.INK21_5463, Value(0.0), Value(0.005)}; invoke(t270054, NM(126), SITE(177917), t270055, uint32_t(8)); }); });
(void)({ const Value t270056 = p_106839; ({ const Value t270057[] = {listed({listed({Value(1.42), Value((num(h4_106841) * 0.9))}), listed({Value(1.52), Value((num(h4_106841) * 0.9))}), listed({Value(1.8), Value((num(h4_106841) * 0.24))}), listed({Value(1.7), Value((num(h4_106841) * 0.24))})}), TX(17908), G.INK21_5463, Value(0.005)}; invoke(t270056, NM(221), SITE(177918), t270057, uint32_t(4)); }); });
(void)({ const Value t270058 = p_106839; ({ const Value t270059[] = {Value((-0.1)), Value((num(h4_106841) * 0.86)), add(w_106840, Value(0.2)), Value((num(h4_106841) * 0.045)), TX(234), Value(0.0)}; invoke(t270058, NM(126), SITE(177919), t270059, uint32_t(6)); }); });
return undefined;
}
// function 171129
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value p_106865 = c[0]; Value w_106866 = c[1]; Value h4_106867 = c[2]; 
(void)({ const Value t270118[] = {p_106865, Value((-0.1)), add(w_106866, Value(0.2)), add(h4_106867, Value(0.2)), TX(16885), Value(0.17)}; call(G.planks3_5439, undefined, t270118, uint32_t(6)); });
(void)({ const Value t270119 = p_106865; ({ const Value t270120[] = {Value((-0.1)), Value((num(h4_106867) * 0.94)), add(w_106866, Value(0.2)), Value(0.2), TX(17275), G.INK21_5463}; invoke(t270119, NM(126), SITE(177955), t270120, uint32_t(6)); }); });
return undefined;
}
// frame 171588
Value w20691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107056 = c[0]; 
if (truthy(get(self, NM(101), SITE(178603)))) {
(void)({ const Value t270791 = get(self, NM(1393), SITE(178604)); ({ const Value t270792[] = {dt_107056}; invoke(t270791, NM(268), SITE(178605), t270792, uint32_t(1)); }); });
} else {
(void)({ const Value t270793 = get(self, NM(3827), SITE(178606)); ({ const Value t270794[] = {dt_107056}; invoke(t270793, NM(268), SITE(178607), t270794, uint32_t(1)); }); });
}
return undefined;
}
// function 172058
Value w20760(const Call& c) { (void)c;   const Value s2_107163 = c.fn->held_()[0];  Value __107164 = c[0]; Value k_107165 = c[1]; 
return glue({TX(18147), (less(k_107165, get(s2_107163, NM(1957), SITE(179305)), 0) ? TX(2415) : TX(2)), TX(13835)});
}
// function 172064
Value w20763(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107168 = c.fn->held_()[0];  Value c2_107179 = c[0]; 
return ({ const Value t271466 = get(e_107168, NM(37), SITE(179366)); ({ const Value t271467[] = {({ const Value t271468[] = {get(c2_107179, NM(110), SITE(179367))}; call(G.ours2_4619, undefined, t271468, uint32_t(1)); })}; invoke(t271466, NM(277), SITE(179368), t271467, uint32_t(1)); }); });
}
// w 172205
Value f20835(Value x_107336, Value y_107337, double lead_107326) { 
return (less(x_107336, y_107337, 1) ? TX(18254) : (less(x_107336, y_107337, 0) ? glue({TX(18255), ({ const Value t271982 = Value(std::fabs(lead_107326)); ({ const Value t271983[] = {Value(2.0)}; invoke(t271982, NM(174), SITE(179875), t271983, uint32_t(1)); }); }), TX(16172)}) : TX(18256)));
}
// function 172329
Value w20896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107468 = c[0]; 
return ({ const Value t272425 = self; ({ const Value t272426[] = {c2_107468}; invoke(t272425, NM(1380), SITE(180322), t272426, uint32_t(1)); }); });
}
// spec 174637
Value w21240(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(930), SITE(182264));
}
// here2 174834
Value w21291(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107918 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t274639 = G.focusOn_5838; !truthy(t274639) ? t274639 : ({ const Value t274637 = l_107918; ({ const Value t274638[] = {G.focusOn_5838}; invoke(t274637, NM(277), SITE(182401), t274638, uint32_t(1)); }); }); })) ? G.focusOn_5838 : null);
}
// function 174907
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)w57, "townfolk.js:76 function"},
{(const void*)f75, "shadows.js:24 lie"},
{(const void*)w113, "mould.js:23 function"},
{(const void*)w120, "mould.js:28 fillText"},
{(const void*)w152, "germanykit.js:32 shine"},
{(const void*)f157, "germanykit.js:48 faces"},
{(const void*)w175, "waterface.js:14 waves"},
{(const void*)f380, "road.js:37 sea"},
{(const void*)f468, "roadfine.js:67 arm3"},
{(const void*)f500, "roaddrivers.js:72 driver"},
{(const void*)w568, "figure.js:207 cone"},
{(const void*)w584, "figure.js:210 broom"},
{(const void*)w625, "figure.js:213 fiddle"},
{(const void*)f672, "fauna.js:188 mane"},
{(const void*)f686, "fauna.js:213 at14"},
{(const void*)f714, "wildkin.js:38 go4"},
{(const void*)f803, "roadstop.js:22 slab2"}, {(const void*)w803, "roadstop.js:22 slab2"},
{(const void*)f808, "roadstop.js:33 H6"},
{(const void*)f851, "restplace.js:36 show4"},
{(const void*)g1019, "stationlocal.js:123 function"}, {(const void*)w1019, "stationlocal.js:123 function"},
{(const void*)w1052, "stationlocal.js:139 function"},
{(const void*)g1056, "stationlocal.js:142 function"}, {(const void*)w1056, "stationlocal.js:142 function"},
{(const void*)g1205, "stationwild.js:57 function"}, {(const void*)w1205, "stationwild.js:57 function"},
{(const void*)g1249, "stationrest.js:45 each"}, {(const void*)w1249, "stationrest.js:45 each"},
{(const void*)g1334, "stationmoonrest.js:23 function"}, {(const void*)w1334, "stationmoonrest.js:23 function"},
{(const void*)w1361, "stationmoonrest.js:40 function"},
{(const void*)f1391, "stationmoon.js:11 A3"},
{(const void*)w1432, "stationmoon.js:30 function"},
{(const void*)g1445, "stationmoon.js:32 function"}, {(const void*)w1445, "stationmoon.js:32 function"},
{(const void*)w1522, "carlines.js:78 function"},
{(const void*)f1603, "carart.js:1241 spokes"},
{(const void*)f1741, "clouds.js:248 h4"},
{(const void*)f1787, "outside.js:15 drawOut"},
{(const void*)w1893, "roadpaint.js:69 function"},
{(const void*)w1924, "roadpaint.js:93 function"},
{(const void*)f1967, "lightview.js:32 tailGlow"},
{(const void*)f2001, "roadview.js:335 sideStreets"},
{(const void*)f2020, "roadview.js:365 homes"},
{(const void*)w2143, "roadview.js:605 function"},
{(const void*)f2199, "roadview.js:723 verge5"},
{(const void*)w2265, "roadview.js:263 function"},
{(const void*)w2402, "nevadaview.js:76 function"},
{(const void*)w2404, "nevadaview.js:77 function"},
{(const void*)f2471, "nevadaland.js:59 r"},
{(const void*)f2560, "nevadacity.js:130 glitterFronts"}, {(const void*)w2560, "nevadacity.js:130 glitterFronts"},
{(const void*)w2568, "nevadacity.js:141 function"},
{(const void*)w2595, "africahouses.js:20 function"},
{(const void*)f2643, "africaview.js:110 path4"},
{(const void*)w2663, "stalls.js:27 function"},
{(const void*)w2720, "asiaview.js:110 function"},
{(const void*)f2899, "floridaview.js:91 ok2"},
{(const void*)w3029, "moontown.js:140 who"},
{(const void*)f3145, "mooncity.js:142 t"},
{(const void*)f3254, "moonsky.js:64 squeeze2"},
{(const void*)f3297, "moonlockview.js:121 lockPanels"},
{(const void*)f3311, "moonrest.js:12 lockhouse"}, {(const void*)w3311, "moonrest.js:12 lockhouse"},
{(const void*)w3357, "dreamview.js:131 function"},
{(const void*)f3442, "japantokyo.js:82 yc"},
{(const void*)f3493, "japantokyo.js:174 hh"},
{(const void*)w3538, "japantokyo.js:232 function"},
{(const void*)f3610, "japanplaces.js:6 hut7"}, {(const void*)w3610, "japanplaces.js:6 hut7"},
{(const void*)w3652, "coarse.js:13 function"},
{(const void*)f3696, "gallery.js:15 at14"},
{(const void*)f3743, "borewall.js:27 mid0"},
{(const void*)f3774, "bridges.js:16 e"},
{(const void*)w3783, "bridges.js:37 function"},
{(const void*)f3796, "bridges.js:47 q2"},
{(const void*)f3822, "sites.js:300 layout2"},
{(const void*)w3863, "sites.js:351 function"},
{(const void*)w3979, "form3.js:151 function"},
{(const void*)f3988, "form3.js:153 n3"},
{(const void*)w4392, "solid.js:35 function"},
{(const void*)f4416, "solid.js:53 paint4"},
{(const void*)f4420, "solid.js:57 put6"}, {(const void*)w4420, "solid.js:57 put6"},
{(const void*)f4448, "solid.js:70 X"},
{(const void*)f4486, "solid.js:87 U2"},
{(const void*)w4499, "solid.js:101 function"},
{(const void*)w4548, "solid.js:152 free"},
{(const void*)w4590, "traffic.js:350 function"},
{(const void*)f4609, "traffic.js:522 hays"},
{(const void*)f4616, "traffic.js:677 roofglass"},
{(const void*)f4620, "eight.js:6 at14"},
{(const void*)w4655, "moonview.js:38 function"},
{(const void*)f4824, "builder.js:81 week2"}, {(const void*)w4824, "builder.js:81 week2"},
{(const void*)w4902, "builder.js:57 idle"},
{(const void*)w4945, "story.js:574 function"},
{(const void*)w4977, "career.js:179 function"},
{(const void*)w5036, "career.js:413 function"},
{(const void*)f5064, "career.js:518 job"},
{(const void*)f5132, "career.js:807 x"},
{(const void*)w5208, "career.js:938 hint"},
{(const void*)w5313, "shopmarta.js:21 function"},
{(const void*)w5327, "shopunder.js:19 function"},
{(const void*)w5491, "shophome.js:52 function"},
{(const void*)w5550, "shophome.js:116 function"},
{(const void*)w5615, "shopshed.js:186 function"},
{(const void*)w5782, "shopacts.js:47 function"},
{(const void*)f6021, "main.js:77 keepWear"}, {(const void*)w6021, "main.js:77 keepWear"},
{(const void*)w6127, "tune.js:2 at"},
{(const void*)w6129, "tune.js:20 function"},
{(const void*)w6170, "draw.js:115 function"},
{(const void*)w6184, "draw.js:168 slim"},
{(const void*)w6189, "draw.js:172 wear"},
{(const void*)w6208, "draw.js:190 function"},
{(const void*)w6218, "draw.js:213 setCar"},
{(const void*)f6333, "dials2.js:205 a2"},
{(const void*)w6379, "dials2.js:323 function"},
{(const void*)w6389, "dials2.js:344 max"},
{(const void*)w6467, "dials.js:66 function"},
{(const void*)w6472, "dials.js:77 disc"},
{(const void*)w6566, "dials.js:229 live"},
{(const void*)f6699, "dials.js:453 col"},
{(const void*)w6732, "dials.js:541 function"},
{(const void*)w6768, "clocks.js:23 v"},
{(const void*)w7402, "germanysights.js:10 wake2"},
{(const void*)f7438, "germanysights.js:97 top2"},
{(const void*)w7441, "germanysights.js:99 function"},
{(const void*)w7449, "germanysights.js:110 sailboats"},
{(const void*)w7467, "germanysights.js:143 kirk"},
{(const void*)w7624, "germanylittles.js:67 storknest"},
{(const void*)w7665, "europe.js:23 juniper"},
{(const void*)w7683, "road.js:7 function"},
{(const void*)w7905, "roadroom.js:65 claim"},
{(const void*)w7971, "traffic.js:14 slimmer"},
{(const void*)w7983, "traffic.js:26 function"},
{(const void*)w8009, "traffic.js:97 lead"},
{(const void*)w8248, "roadside.js:59 cap4"},
{(const void*)w8321, "stationroom.js:26 function"},
{(const void*)w8361, "roadstop.js:112 step"},
{(const void*)w8380, "roadstop.js:131 function"},
{(const void*)w8456, "stationrest.js:25 seats"},
{(const void*)g8458, "stationrest.js:28 function"}, {(const void*)w8458, "stationrest.js:28 function"},
{(const void*)g8547, "stationplays.js:110 function"}, {(const void*)w8547, "stationplays.js:110 function"},
{(const void*)g8567, "stationplays.js:123 function"}, {(const void*)w8567, "stationplays.js:123 function"},
{(const void*)w8597, "stationlife.js:56 say"},
{(const void*)w8617, "stationlife.js:92 prop"},
{(const void*)w8731, "stationlife.js:219 function"},
{(const void*)w8734, "stationlife.js:222 pieces"},
{(const void*)w8742, "stationlife.js:232 clothes"},
{(const void*)w9014, "shopwrecks.js:1 field"},
{(const void*)f9137, "roadage.js:90 lights3"},
{(const void*)w9187, "roadage.js:157 function"},
{(const void*)w9212, "cloudpaint.js:115 pour"},
{(const void*)w9278, "clouds.js:143 function"},
{(const void*)w9346, "wild.js:44 ground"},
{(const void*)w9656, "roaddust.js:18 roll"},
{(const void*)w9667, "roaddust.js:49 paint"},
{(const void*)w9683, "light.js:10 function"},
{(const void*)w9750, "roadview.js:86 tan"},
{(const void*)w9923, "alpsland.js:8 jags"},
{(const void*)w10131, "nevadaview.js:90 sunSide"},
{(const void*)w10171, "nevadaview.js:231 pinnacle"},
{(const void*)w10227, "nevadaview.js:296 lights"},
{(const void*)w10360, "nevadathird.js:5 regions6"},
{(const void*)w10368, "lap.js:13 duster"},
{(const void*)w10380, "nevadasights.js:15 block3"},
{(const void*)f10426, "nevadasights.js:62 h0"},
{(const void*)w10499, "nevadasights.js:150 loghill"},
{(const void*)w10579, "nevadalittles.js:84 mapreaders"},
{(const void*)w10753, "africaplants.js:3 set5"},
{(const void*)f10761, "africaplants.js:9 h4"},
{(const void*)w10794, "africaplants.js:32 sausage"},
{(const void*)w10868, "africalittles.js:44 each"},
{(const void*)w10871, "africalittles.js:47 desertlions"},
{(const void*)w10951, "africaview.js:23 kraal"},
{(const void*)w10955, "africaview.js:26 function"},
{(const void*)w10960, "africaview.js:29 function"},
{(const void*)f11029, "africaview.js:164 mat5"},
{(const void*)w11166, "asiaview.js:47 jungle"},
{(const void*)w11242, "asiaview.js:299 tarp2"},
{(const void*)w11295, "asiaview.js:420 shop"},
{(const void*)f11296, "asiaview.js:420 r"}, {(const void*)w11296, "asiaview.js:420 r"},
{(const void*)w11307, "asiaplaces.js:9 region"},
{(const void*)w11363, "asiaplaces.js:193 function"},
{(const void*)w11505, "africaplaces.js:188 function"},
{(const void*)w11520, "africaplaces.js:211 honeystand"},
{(const void*)w11571, "africa.js:56 function"},
{(const void*)w11723, "asia.js:143 function"},
{(const void*)w11747, "floridaview.js:28 sawgrass"},
{(const void*)w11838, "floridaview.js:222 lounger"},
{(const void*)w11843, "floridaview.js:229 volley"},
{(const void*)w11881, "floridaview.js:267 whitebirds"},
{(const void*)w11887, "floridaview.js:273 panthersign"},
{(const void*)w11922, "floridaplaces.js:7 P04"},
{(const void*)w11938, "floridaplaces.js:29 function"},
{(const void*)w11958, "floridaplaces.js:149 regatta"},
{(const void*)w12042, "floridaplaces.js:231 function"},
{(const void*)w12078, "floridaplaces.js:270 shellpickers"},
{(const void*)w12164, "florida.js:58 species"},
{(const void*)f12266, "moonstamp.js:54 r"},
{(const void*)w12307, "moontown.js:16 function"},
{(const void*)w12341, "moontown.js:63 easel"},
{(const void*)w12535, "moonsights.js:18 cliffhomes"},
{(const void*)w12582, "moonrest.js:9 function"},
{(const void*)w12640, "dreamview.js:145 bigflag"},
{(const void*)w12645, "dreamview.js:154 robot"},
{(const void*)w12670, "dream.js:17 function"},
{(const void*)w12716, "japankit.js:56 shade7"},
{(const void*)f12737, "japankit.js:96 go4"},
{(const void*)w12744, "japankit.js:101 higan"},
{(const void*)w12787, "japantokyo.js:45 roofOf"},
{(const void*)w12811, "japantokyo.js:190 pierAt"},
{(const void*)w13013, "japanlittles.js:100 oden"},
{(const void*)w13055, "japanlittles.js:143 steamvent"},
{(const void*)w13069, "japancars.js:5 add8"},
{(const void*)w13098, "japan.js:5 f3"},
{(const void*)w13105, "japan.js:13 high3"},
{(const void*)w13117, "japan.js:32 function"},
{(const void*)w13127, "japan.js:73 species"},
{(const void*)f13248, "rails.js:69 place9"},
{(const void*)w13277, "fans.js:25 of2"},
{(const void*)w13333, "sites.js:78 P14"},
{(const void*)w13470, "backs.js:6 nevada"},
{(const void*)w13564, "moon.js:74 function"},
{(const void*)f13641, "moon.js:133 lp"},
{(const void*)w13647, "moon.js:138 ground"},
{(const void*)w13690, "moon.js:158 o"},
{(const void*)w13703, "moon.js:160 lanterns"},
{(const void*)w13806, "form3.js:88 convex"},
{(const void*)w13826, "houses.js:6 recolour"},
{(const void*)w13873, "loose.js:5 between3"},
{(const void*)w14070, "scene.js:154 R02"},
{(const void*)f14102, "scene.js:181 lift6"},
{(const void*)w14143, "scene.js:236 work"},
{(const void*)f14153, "scene.js:243 paint4"}, {(const void*)w14153, "scene.js:243 paint4"},
{(const void*)w14219, "scene.js:337 function"},
{(const void*)f14275, "pen.js:35 raw"},
{(const void*)w14449, "traffic.js:285 nose"},
{(const void*)w14452, "traffic.js:288 face"},
{(const void*)w14453, "traffic.js:289 back"},
{(const void*)w14658, "traffic.js:649 back"},
{(const void*)w14665, "traffic.js:654 function"},
{(const void*)w14693, "eight.js:3 memo"},
{(const void*)w14697, "eight.js:12 s"},
{(const void*)w14703, "eight.js:15 hull4"},
{(const void*)w14863, "young.js:605 rear"},
{(const void*)w14905, "street.js:110 rear"},
{(const void*)f14948, "street.js:505 dim12"},
{(const void*)w14989, "icons.js:228 dash"},
{(const void*)w15025, "icons.js:638 bonnet"},
{(const void*)w15218, "hoods.js:80 draw"},
{(const void*)w15326, "maker.js:25 function"},
{(const void*)w15338, "mirror.js:5 function"},
{(const void*)w15393, "herd.js:32 paint"},
{(const void*)w15565, "view.js:18 function"},
{(const void*)w15765, "cars3.js:20 door"},
{(const void*)w15771, "cars2.js:3 crank5"},
{(const void*)w15867, "heat.js:12 function"},
{(const void*)w15897, "scene.js:131 waveBoth"},
{(const void*)w15955, "scene.js:292 place"},
{(const void*)w16003, "scene.js:515 behind"},
{(const void*)w16080, "crash.js:58 ground"},
{(const void*)w16083, "crash.js:78 thrown"},
{(const void*)w16084, "crash.js:80 stop"},
{(const void*)w16095, "crash.js:104 function"},
{(const void*)w16209, "order.js:15 function"},
{(const void*)w16224, "profile.js:13 save"},
{(const void*)w16234, "names.js:4 all5"},
{(const void*)w16404, "crowd.js:290 function"},
{(const void*)w16410, "surroundlife.js:6 up3"},
{(const void*)w16550, "surroundlife.js:152 function"},
{(const void*)w16553, "surroundlife.js:155 function"},
{(const void*)w16624, "surroundlife.js:210 function"},
{(const void*)w16680, "surround.js:77 function"},
{(const void*)w16728, "surround.js:128 function"},
{(const void*)w16782, "surround.js:166 function"},
{(const void*)w16878, "station.js:47 credits"},
{(const void*)w16901, "station.js:107 C6"},
{(const void*)w16907, "station.js:126 function"},
{(const void*)w17015, "announcer.js:33 tend"},
{(const void*)f17149, "stage.js:100 R3"},
{(const void*)w17159, "stage.js:119 function"},
{(const void*)w17546, "story.js:29 tease"},
{(const void*)w17577, "story.js:94 act"},
{(const void*)w17839, "career.js:24 say2"},
{(const void*)w17847, "career.js:79 foreign"},
{(const void*)w17962, "career.js:344 wayOf"},
{(const void*)w18063, "career.js:501 ok"},
{(const void*)w18106, "career.js:555 function"},
{(const void*)w18262, "career.js:951 guard"},
{(const void*)w18305, "career.js:1001 function"},
{(const void*)w18321, "career.js:1007 function"},
{(const void*)w18565, "shopmarta.js:33 function"},
{(const void*)w18607, "shopway.js:26 at"},
{(const void*)w18726, "shopollie.js:110 function"},
{(const void*)w18796, "shopollie.js:186 at"},
{(const void*)w18817, "shophome.js:1 OWNED"},
{(const void*)w18918, "shophome.js:33 function"},
{(const void*)w18927, "shophome.js:74 key6"},
{(const void*)w18956, "shophome.js:94 function"},
{(const void*)w18963, "shophome.js:98 function"},
{(const void*)w18972, "shophome.js:105 answer2"},
{(const void*)w18990, "shophome.js:132 at"},
{(const void*)w19004, "shophome.js:136 function"},
{(const void*)w19069, "shopshed.js:59 function"},
{(const void*)w19148, "shopshed.js:178 function"},
{(const void*)w19209, "shoplife.js:21 at"},
{(const void*)w19316, "shoplife.js:56 function"},
{(const void*)w19326, "shoplife.js:57 function"},
{(const void*)w19379, "shopsound.js:33 function"},
{(const void*)w19394, "shopsound.js:54 drift"},
{(const void*)w19431, "shop.js:48 function"},
{(const void*)w19454, "shop.js:64 S37"},
{(const void*)w19491, "shop.js:106 person"},
{(const void*)w19513, "shopview.js:16 constructor"},
{(const void*)w19564, "shopdeal.js:38 card"},
{(const void*)w19673, "firstplaces.js:7 rng7"},
{(const void*)w19734, "firstplaces.js:117 posts"},
{(const void*)w19775, "firstevening.js:28 inked"},
{(const void*)w19806, "firstevening.js:76 function"},
{(const void*)w19818, "firstevening.js:97 function"},
{(const void*)w19850, "firstevening.js:166 key"},
{(const void*)f19860, "firstevening.js:175 land"},
{(const void*)w19950, "tin.js:110 function"},
{(const void*)w20030, "weekcard.js:58 function"},
{(const void*)w20315, "storyart.js:90 function"},
{(const void*)w20372, "storyart.js:118 back"},
{(const void*)w20394, "storyart.js:126 live"},
{(const void*)w20448, "storyart.js:149 function"},
{(const void*)w20460, "storyart.js:165 function"},
{(const void*)w20461, "storyart.js:165 function"},
{(const void*)w20489, "storyart.js:180 live"},
{(const void*)w20540, "storyart.js:196 live"},
{(const void*)w20613, "storyart.js:223 function"},
{(const void*)w20620, "storyart.js:227 function"},
{(const void*)w20691, "storyview.js:68 frame"},
{(const void*)w20760, "careerview.js:137 function"},
{(const void*)w20763, "careerview.js:140 function"},
{(const void*)f20835, "careerview.js:209 w"},
{(const void*)w20896, "careerview.js:270 function"},
{(const void*)w21240, "main.js:464 spec"},
{(const void*)w21291, "main.js:493 here2"},
{(const void*)w21330, "main.js:502 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
