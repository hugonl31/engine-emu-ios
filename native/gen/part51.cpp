#include "game.hpp"
// townPieces 10052
Value f43(Value K_7949) { 
const Value t510 = K_7949; needObject(t510); Value X02_7950 = get(t510, NM(155), SITE(394)); Value X12_7951 = get(t510, NM(156), SITE(395)); Value w_7952 = get(t510, NM(157), SITE(396)); Value here3_7953 = get(t510, NM(158), SITE(397)); Value q2_7954 = made(SHAPE(8), {get(get(K_7949, NM(159), SITE(398)), NM(160), SITE(399)), ({ const Value t511 = get(here3_7953, NM(141), SITE(400)); truthy(t511) ? t511 : Value(0.0); }), get(here3_7953, NM(142), SITE(401))});
return (truthy(get(K_7949, NM(162), SITE(405))) ? Value(array()) : ({ const Value t514 = ({ double t512 = (num(X02_7950) - 2.0); Value t513 = add(X12_7951, Value(2.0)); f35(w_7952, Value(t512), t513, get(get(K_7949, NM(159), SITE(402)), NM(161), SITE(403)), q2_7954); }); ({ const Value t515[] = {Value(function(w44, "", 1, {K_7949, w_7952, q2_7954}, 2))}; invoke(t514, NM(16), SITE(404), t515, uint32_t(1)); }); }));
}
// icon 10461
Value f72(Value c2_8115, Value name_8116, Value x_8117, double y_8118, Value col_8119, Value back5_8120) { Globals& G = *now_; 
(void)({ const Value t726 = c2_8115; invoke(t726, NM(35), SITE(580), nullptr, uint32_t(0)); });
(void)({ const Value t727 = c2_8115; ({ const Value t728[] = {x_8117, Value(y_8118)}; invoke(t727, NM(207), SITE(581), t728, uint32_t(2)); }); });
if (equal(name_8116, TX(113))) {
{
(void)({ const Value t729 = col_8119; set(c2_8115, NM(27), t729, SITE(582)); t729; });
(void)({ const Value t730 = TX(11); set(c2_8115, NM(31), t730, SITE(583)); t730; });
(void)({ const Value t731 = c2_8115; ({ const Value t732[] = {TX(114), Value(0.0), Value((-1.0))}; invoke(t731, NM(33), SITE(584), t732, uint32_t(3)); }); });
(void)({ const Value t733 = c2_8115; invoke(t733, NM(40), SITE(585), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_8121 = element(G.ICON_438, name_8116);
(void)({ const Value t735 = ({ const Value t734 = col_8119; set(c2_8115, NM(185), t734, SITE(586)); t734; }); set(c2_8115, NM(27), t735, SITE(587)); t735; });
(void)({ const double t736 = 1.2; set(c2_8115, NM(189), Value(t736), SITE(588)); t736; });
(void)({ const Value t738 = ({ const Value t737 = TX(109); set(c2_8115, NM(184), t737, SITE(589)); t737; }); set(c2_8115, NM(183), t738, SITE(590)); t738; });
if (truthy(get(I2_8121, NM(208), SITE(591)))) {
{
(void)({ const Value t740 = ({ const Value t739[] = {get(I2_8121, NM(208), SITE(592))}; call(G.say_436, undefined, t739, uint32_t(1)); }); ({ const Value t741[] = {c2_8115}; call(t740, undefined, t741, uint32_t(1)); }); });
(void)({ const Value t742 = c2_8115; invoke(t742, NM(188), SITE(593), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8121, NM(150), SITE(594)))) {
for (Walk t743(get(I2_8121, NM(150), SITE(595))); t743.next();) { const Value t744 = listOf(t743.now()); Value a2_8122 = element(t744, 0.0); Value b_8123 = element(t744, 1.0); Value r_8124 = element(t744, 2.0);
{
(void)({ const Value t745 = c2_8115; invoke(t745, NM(186), SITE(596), nullptr, uint32_t(0)); });
(void)({ const Value t746 = c2_8115; ({ const Value t747[] = {a2_8122, b_8123, r_8124, Value(0.0), Value(7.0)}; invoke(t746, NM(202), SITE(597), t747, uint32_t(5)); }); });
(void)({ const Value t748 = c2_8115; invoke(t748, NM(188), SITE(598), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8121, NM(165), SITE(599)))) {
for (Walk t749(get(I2_8121, NM(165), SITE(600))); t749.next();) { const Value t750 = listOf(t749.now()); Value a2_8125 = element(t750, 0.0); Value b_8126 = element(t750, 1.0); Value r_8127 = element(t750, 2.0);
{
(void)({ const Value t751 = c2_8115; invoke(t751, NM(186), SITE(601), nullptr, uint32_t(0)); });
(void)({ const Value t752 = c2_8115; ({ const Value t753[] = {a2_8125, b_8126, r_8127, Value(0.0), Value(7.0)}; invoke(t752, NM(202), SITE(602), t753, uint32_t(5)); }); });
(void)({ const Value t754 = c2_8115; invoke(t754, NM(190), SITE(603), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8121, NM(209), SITE(604)))) {
{
(void)({ const Value t755 = back5_8120; set(c2_8115, NM(27), t755, SITE(605)); t755; });
(void)({ const Value t757 = ({ const Value t756[] = {get(I2_8121, NM(209), SITE(606))}; call(G.say_436, undefined, t756, uint32_t(1)); }); ({ const Value t758[] = {c2_8115}; call(t757, undefined, t758, uint32_t(1)); }); });
(void)({ const Value t759 = c2_8115; invoke(t759, NM(188), SITE(607), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8121, NM(210), SITE(608)))) {
{
(void)({ const Value t761 = ({ const Value t760[] = {get(I2_8121, NM(210), SITE(609))}; call(G.say_436, undefined, t760, uint32_t(1)); }); ({ const Value t762[] = {c2_8115}; call(t761, undefined, t762, uint32_t(1)); }); });
(void)({ const Value t763 = c2_8115; invoke(t763, NM(190), SITE(610), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t764 = c2_8115; invoke(t764, NM(40), SITE(611), nullptr, uint32_t(0)); });
return undefined;
}
// stem2 10705
bool f90(Value l_8267, Value sh3_8249, Value all6_8253, Value name_8248, Value kind3_8251) { Globals& G = *now_; 
return (equal(l_8267, get(sh3_8249, NM(236), SITE(762))) || ((((!!truthy(get(sh3_8249, NM(235), SITE(763))) && less(lengthOf(all6_8253, SITE(764)), Value(1.0), 1)) && less(element(({ const Value t1032[] = {listed({l_8267})}; call(G.box_458, undefined, t1032, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t1033 = regex(TX(123), ""); ({ const Value t1034[] = {name_8248}; invoke(t1033, NM(88), SITE(765), t1034, uint32_t(1)); }); }))) && !equal(kind3_8251, TX(122))));
}
// plant 11006
Value w118(const Call& c) { (void)c;   Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8465 = c.fn->held_()[1]; const Value out10_8466 = c.fn->held_()[2]; const Value X_8463 = c.fn->held_()[3]; const Value Y_8464 = c.fn->held_()[4];  Value c2_8487 = c[0]; Value a2_8488 = c[1]; Value b_8489 = c[2]; Value d_8490 = c[3]; Value e_8491 = c[4]; 
(void)(M7_8468->v = null);
Value p_8492 = f116(c2_8487, a2_8488, b_8489, M7_8468); Value q2_8493 = f116(c2_8487, d_8490, e_8491, M7_8468);
if ((!truthy(only2_8465) || equal(c2_8487, only2_8465))) {
(void)({ const Value t1197 = ({ const Value t1196 = out10_8466; Value t1195 = get(t1196, NM(255), SITE(842)); if (!truthy(t1195)) { t1195 = Value(array()); set(t1196, NM(255), t1195, SITE(843)); } t1195; }); ({ const Value t1198[] = {listed({({ const Value t1199[] = {element(p_8492, 0.0)}; call(X_8463, undefined, t1199, uint32_t(1)); }), ({ const Value t1200[] = {element(q2_8493, 0.0)}; call(X_8463, undefined, t1200, uint32_t(1)); }), ({ const Value t1201[] = {element(q2_8493, 1.0)}; call(Y_8464, undefined, t1201, uint32_t(1)); }), ({ const Value t1202[] = {element(p_8492, 1.0)}; call(Y_8464, undefined, t1202, uint32_t(1)); })})}; invoke(t1197, NM(2), SITE(844), t1198, uint32_t(1)); }); });
}
return undefined;
}
// function 11129
Value w137(const Call& c) { (void)c; Value self = c.self;  Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1]; const Value k_8595 = c.fn->held_()[2];   
(void)(M7_8468->v = null);
return ({ const Value t1338 = element(own9_8467, k_8595); ({ const Value t1339[] = {self, argumentsOf(c)}; invoke(t1338, NM(244), SITE(915), t1339, uint32_t(2)); }); });
}
// lamps 11328
Value w164(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8608 = c.fn->held_()[0]; const Value X_8616 = c.fn->held_()[1]; const Value Y_8617 = c.fn->held_()[2]; const Value c2_8605 = c.fn->held_()[3]; const Value css12_8606 = c.fn->held_()[4]; const Value x_8612 = c.fn->held_()[5]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8610 = num(c.fn->held_()[7]); const Value dir_8611 = c.fn->held_()[8]; const double y_8613 = num(c.fn->held_()[9]);  Value n3_8752 = c[0]; Value at15_8753 = c[1]; Value t1550 = c[2]; if (t1550.undef()) t1550 = Value(1.5); Value r_8754 = t1550; Value t1551 = c[3]; if (t1551.undef()) t1551 = G.WARM4_479; Value q2_8755 = t1551; Value t1552 = c[4]; if (t1552.undef()) t1552 = Value(0.4); Value p_8756 = t1552; 
Value v_8757 = ({ const Value t1553 = L3_8608; ({ const Value t1554[] = {p_8756, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1553, NM(81), SITE(1029), t1554, uint32_t(4)); }); }); Value l_8758 = Value(array());
{ double k_8759 = 0.0;
for (; less(Value(k_8759), n3_8752, 0); (k_8759 = (k_8759 + 1.0))) {
{
const Value t1557 = listOf(({ const Value t1556[] = {Value(k_8759)}; call(at15_8753, undefined, t1556, uint32_t(1)); })); Value a2_8760 = element(t1557, 0.0); Value b_8761 = element(t1557, 1.0); Value al_8762 = element(t1557, 2.0); double e_8763 = Jround((num(({ const Value t1558[] = {Value((num(v_8757) * num(al_8762)))}; call(G.clamp4_256, undefined, t1558, uint32_t(1)); })) * 20.0));
if (truthy(e_8763)) {
(void)({ const Value t1562 = ({ const Value t1560 = l_8758; const Value t1561 = Value(e_8763); Value t1559 = element(t1560, t1561); if (!truthy(t1559)) { t1559 = Value(array()); put(t1560, t1561, t1559); } t1559; }); ({ const Value t1563[] = {Value(({ Value t1564 = f141(a2_8760, x_8612, ox_8622, m3_8610, dir_8611); (num(t1564) - (num(r_8754) / 2.0)); })), Value(({ double t1565 = f142(b_8761, y_8613, m3_8610); (t1565 - (num(r_8754) / 2.0)); }))}; invoke(t1562, NM(2), SITE(1030), t1563, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1566 = l_8758; ({ const Value t1567[] = {Value(function(w165, "", 2, {c2_8605, r_8754, css12_8606, q2_8755}, 2))}; invoke(t1566, NM(21), SITE(1031), t1567, uint32_t(1)); }); });
return undefined;
}
// function 13442
Value w235(const Call& c) { (void)c;     Value q2_9461 = c[0]; 
return Value(less(element(q2_9461, 1.0), Value(10.0), 0));
}
// function 18355
Value w303(const Call& c) { (void)c;     Value v_10001 = c[0]; 
return Value((num(v_10001) * 0.78));
}
// function 18449
Value w308(const Call& c) { (void)c;   const double q2_10046 = num(c.fn->held_()[0]); const double v_10047 = num(c.fn->held_()[1]); const double b_10040 = num(c.fn->held_()[2]);  Value __10048 = c[0]; Value i_10049 = c[1]; 
return listed({listed({Value((q2_10046 + (((v_10047 - q2_10046) * num(add(i_10049, Value(0.5)))) / 5.0))), Value((b_10040 + 0.12))}), listed({Value((q2_10046 + (((v_10047 - q2_10046) * num(add(i_10049, Value(0.5)))) / 5.0))), Value((b_10040 + 0.78))})});
}
// function 20441
Value w419(const Call& c) { (void)c;   Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10627 = c[0]; 
return f394(c2_10627, TX(225), REG_10143);
}
// blend4 20853
Value f440(Value s2_10666, Box* find2_10181, Box* EDGE6_10184, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
Value c2_10667 = f437(s2_10666, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double a2_10668 = (num(s2_10666) - num(get(c2_10667, NM(137), SITE(3530)))); double b_10669 = (num(get(c2_10667, NM(76), SITE(3531))) - num(s2_10666)); double E2_10670 = Jmin(num(EDGE6_10184->v), ((a2_10668 + b_10669) / 2.0));
if ((a2_10668 < E2_10670)) {
return listed({get(c2_10667, NM(128), SITE(3532)), get(f408(c2_10667, journeys9_10150, JOURNEYS_10144, seed2_10140), NM(128), SITE(3533)), Value((0.5 - (0.5 * num(({ const Value t5494[] = {Value((a2_10668 / E2_10670))}; call(G.S2_258, undefined, t5494, uint32_t(1)); })))))});
}
if ((b_10669 < E2_10670)) {
return listed({get(c2_10667, NM(128), SITE(3534)), get(f407(c2_10667, journeys9_10150, JOURNEYS_10144, seed2_10140), NM(128), SITE(3535)), Value((0.5 - (0.5 * num(({ const Value t5495[] = {Value((b_10669 / E2_10670))}; call(G.S2_258, undefined, t5495, uint32_t(1)); })))))});
}
return listed({get(c2_10667, NM(128), SITE(3536)), get(c2_10667, NM(128), SITE(3537)), Value(0.0)});
}
Value w440(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_10184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// function 22429
Value w523(const Call& c) { (void)c;   const double x02_11187 = num(c.fn->held_()[0]); const double s2_11186 = num(c.fn->held_()[1]); const Value high4_11188 = c.fn->held_()[2];  const Value t6221 = listOf(c[0]); Value x_11203 = element(t6221, 0.0); Value y_11204 = element(t6221, 1.0); 
return listed({Value(((num(x_11203) - x02_11187) * s2_11186)), Value(((num(high4_11188) - num(y_11204)) * s2_11186))});
}
// sweep 26605
Value f646(Value q2_12190, double w_12191, double al_12192, double d2_12193, Value lit7_12079, Value ctx_12044, double u_12070, Value topL_12075, Value footL_12076, Value lum2_12065, Value fill_12064, Value d_12051, Value base10_12072) { 
for (Walk t8266(lit7_12079); t8266.next();) { Value l_12194 = t8266.now();
{
if (truthy(({ const Value t8267 = element(l_12194, 5.0); !truthy(t8267) ? t8267 : Value(less(element(l_12194, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t8268 = ctx_12044; invoke(t8268, NM(35), SITE(5366), nullptr, uint32_t(0)); });
(void)({ const Value t8269 = ctx_12044; ({ const Value t8270[] = {Value(((num(element(l_12194, 0.0)) * d2_12193) / u_12070)), Value(((num(element(l_12194, 1.0)) * d2_12193) / u_12070))}; invoke(t8269, NM(207), SITE(5367), t8270, uint32_t(2)); }); });
(void)({ const Value t8271 = f633(l_12194, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_12044, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051); set(ctx_12044, NM(185), t8271, SITE(5368)); t8271; });
(void)f629(Value(w_12191), Value(({ double t8272 = (al_12192 * num(element(l_12194, 2.0))); (t8272 * (truthy(element(l_12194, 5.0)) ? 0.55 : 1.0)); })), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8273 = ctx_12044; ({ const Value t8274[] = {q2_12190}; invoke(t8273, NM(190), SITE(5369), t8274, uint32_t(1)); }); });
(void)({ const Value t8275 = ctx_12044; invoke(t8275, NM(40), SITE(5370), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 33581
Value w792(const Call& c) { (void)c;   const Value kit5_13228 = c.fn->held_()[0]; const Value Rh_13243 = c.fn->held_()[1];   
return f795(kit5_13228, TX(671), listed({Value((num(element(Rh_13243, 0.0)) - 0.02)), element(Rh_13243, 1.0)}), false, undefined);
}
// cup 33900
Value w805(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value o_13368 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4];   
return ({ double t11794 = (num(x_13370) - 0.03); double t11795 = (num(y_13371) - 0.03); f796(Value(t11794), Value(t11795), 0.075, 0.11, ({ const Value t11792[] = {({ const Value t11793 = get(o_13368, NM(177), SITE(8060)); truthy(t11793) ? t11793 : TX(692); })}; call(tint4_13362, undefined, t11792, uint32_t(1)); }), undefined, area5_13365); });
}
// surf 34215
Value w888(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13359 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value it_13372 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ const Value t12183 = c2_13359; invoke(t12183, NM(186), SITE(8123), nullptr, uint32_t(0)); });
(void)({ const Value t12184 = c2_13359; ({ const Value t12185[] = {add(x_13370, Value(0.02)), add(y_13371, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1210)}; invoke(t12184, NM(187), SITE(8124), t12185, uint32_t(7)); }); });
(void)({ const Value t12186 = it_13372; set(c2_13359, NM(27), t12186, SITE(8125)); t12186; });
(void)({ const Value t12187 = c2_13359; invoke(t12187, NM(188), SITE(8126), nullptr, uint32_t(0)); });
(void)({ const Value t12188 = line9_13363; set(c2_13359, NM(185), t12188, SITE(8127)); t12188; });
(void)({ const double t12189 = (0.8 * num(w_13360)); set(c2_13359, NM(189), Value(t12189), SITE(8128)); t12189; });
(void)({ const Value t12190 = c2_13359; invoke(t12190, NM(190), SITE(8129), nullptr, uint32_t(0)); });
return undefined;
}
// function 34907
Value w915(const Call& c) { (void)c;   const Value R5_13506 = c.fn->held_()[0];  Value p2_13709 = c[0]; 
return ({ Arr* t13109 = array(1); spread(t13109, p2_13709); const Value t13109r = call(R5_13506, undefined, t13109->a, uint32_t(t13109->n)); keep(t13109); t13109r; });
}
// R5 35679
Value f937(Value u_13903, Value v_13904, Value bx3_13843, Value ct_13852, Value st4_13853, double by3_13850) { 
return listed({Value(({ Value t14201 = add(bx3_13843, Value((num(u_13903) * num(ct_13852)))); (num(t14201) - (num(v_13904) * num(st4_13853))); })), Value(({ double t14202 = (by3_13850 + (num(u_13903) * num(st4_13853))); (t14202 + (num(v_13904) * num(ct_13852))); }))});
}
// function 38121
Value w1012(const Call& c) { (void)c;   const Value o2_14565 = c.fn->held_()[0]; const double k_14566 = num(c.fn->held_()[1]); const Value v_14564 = c.fn->held_()[2]; const Value n3_14548 = c.fn->held_()[3];  Value e_14567 = c[0]; 
return Value(({ double t16559 = ((num(element(o2_14565, e_14567)) * 0.62) * (1.0 - k_14566)); (t16559 + ({ double t16558 = (({ Value t16557 = element(v_14564, e_14567); (num(t16557) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_14567))); }) * k_14566); (t16558 * (0.86 + (0.1 * num(n3_14548)))); })); }));
}
// function 40488
static Sleeper g1187(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15438 = c.fn->held_()[0]; const Value S37_15432 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18677 = a2_15438; ({ const Value t18678[] = {TX(1304), ({ const Value t18679 = S37_15432; ({ const Value t18680[] = {Value(8.0), Value(14.0)}; invoke(t18679, NM(153), SITE(12093), t18680, uint32_t(2)); }); })}; invoke(t18677, NM(1069), SITE(12094), t18678, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18681 = a2_15438; ({ const Value t18682[] = {Value(1.0)}; invoke(t18681, NM(585), SITE(12095), t18682, uint32_t(1)); }); })});
co_return undefined;
}
Value w1187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40984
Value w1277(const Call& c) { (void)c;   const Value s2_15613 = c.fn->held_()[0]; const Value S37_15608 = c.fn->held_()[1];  Value a2_15614 = c[0]; 
return (equal(a2_15614, s2_15613) ? ({ const Value t19736 = a2_15614; ({ const Value t19737[] = {TX(1078), Value(8.0), made(SHAPE(140), {TX(1343)})}; invoke(t19736, NM(1069), SITE(12827), t19737, uint32_t(3)); }); }) : ({ const Value t19738 = a2_15614; ({ const Value t19739[] = {({ const Value t19740 = S37_15608; ({ const Value t19741[] = {TX(1323), TX(1322), TX(1073), TX(1276)}; invoke(t19740, NM(1066), SITE(12828), t19741, uint32_t(4)); }); }), Value(8.0)}; invoke(t19738, NM(1069), SITE(12829), t19739, uint32_t(2)); }); }));
}
// function 41904
Value w1414(const Call& c) { (void)c;     Value a2_15924 = c[0]; 
return Value(({ const double t21955 = 0.0; set(a2_15924, NM(821), Value(t21955), SITE(14295)); t21955; }));
}
// function 42313
static Sleeper g1449(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16004 = c[0]; 
Value l_16005 = Value(array());
{ double i_16009 = 0.0;
for (; (i_16009 < 5.0); (i_16009 = (i_16009 + 1.0))) {
(void)({ const Value t22649 = l_16005; ({ const Value t22650[] = {({ const Value t22651 = S37_16004; ({ const Value t22652[] = {TX(1497), null, made(SHAPE(233), {Value(({ double t22653 = (num(element(get(S37_16004, NM(353), SITE(14789)), 0.0)) - 1.0); (t22653 - (i_16009 * 1.3)); })), Value(({ double t22654 = (num(get(S37_16004, NM(146), SITE(14790))) - 0.3); (t22654 + (i_16009 * 0.12)); })), ({ const Value t22655 = S37_16004; ({ const Value t22656[] = {Value(0.75), Value(1.1)}; invoke(t22655, NM(153), SITE(14791), t22656, uint32_t(2)); }); })})}; invoke(t22651, NM(1068), SITE(14792), t22652, uint32_t(3)); }); })}; invoke(t22649, NM(2), SITE(14793), t22650, uint32_t(1)); }); });
} }
(void)({ const Value t22657 = S37_16004; ({ const Value t22658[] = {TX(1497), Value((-8.0)), element(l_16005, 0.0)}; invoke(t22657, NM(1051), SITE(14794), t22658, uint32_t(3)); }); });
Value a2_16006 = ({ const Value t22659 = S37_16004; ({ const Value t22660[] = {TX(1025), TX(9)}; invoke(t22659, NM(1067), SITE(14795), t22660, uint32_t(2)); }); });
(void)({ const Value t22661 = TX(78); set(a2_16006, NM(58), t22661, SITE(14796)); t22661; });
(void)({ const Value t22663 = ({ const Value t22662 = TX(1269); set(a2_16006, NM(151), t22662, SITE(14797)); t22662; }); set(a2_16006, NM(492), t22663, SITE(14798)); t22663; });
(void)({ const Value t22664 = S37_16004; ({ const Value t22665[] = {({ const Value t22666 = a2_16006; ({ const Value t22667[] = {add(get(S37_16004, NM(7), SITE(14799)), Value(2.0)), get(S37_16004, NM(146), SITE(14800)), made(SHAPE(236), {Value(true)})}; invoke(t22666, NM(1065), SITE(14801), t22667, uint32_t(3)); }); })}; invoke(t22664, NM(348), SITE(14802), t22665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22668 = S37_16004; ({ Arr* t22669 = array(1); spread(t22669, ({ const Value t22670 = l_16005; ({ const Value t22671[] = {Value(function(w1450, "", 2, {S37_16004}, 2))}; invoke(t22670, NM(16), SITE(14803), t22671, uint32_t(1)); }); })); const Value t22669r = invoke(t22668, NM(305), SITE(14804), t22669->a, uint32_t(t22669->n)); keep(t22669); t22669r; }); })});
(void)({ const Value t22672 = S37_16004; ({ const Value t22673[] = {TX(1335), Value((-10.0)), a2_16006}; invoke(t22672, NM(1051), SITE(14805), t22673, uint32_t(3)); }); });
Value f3_16007 = ({ const Value t22674 = S37_16004; ({ const Value t22675[] = {TX(1278), Value((num(get(a2_16006, NM(7), SITE(14806))) - 0.3)), Value((num(get(S37_16004, NM(146), SITE(14807))) - 0.1))}; invoke(t22674, NM(688), SITE(14808), t22675, uint32_t(3)); }); });
(void)({ const Value t22676 = ({ 0.0; undefined; }); set(a2_16006, NM(58), t22676, SITE(14809)); t22676; });
(void)({ const double t22677 = 0.0; set(a2_16006, NM(492), Value(t22677), SITE(14810)); t22677; });
(void)({ const Value t22678 = S37_16004; ({ const Value t22679[] = {({ const Value t22680 = a2_16006; ({ const Value t22681[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22680, NM(585), SITE(14811), t22681, uint32_t(2)); }); })}; invoke(t22678, NM(348), SITE(14812), t22679, uint32_t(1)); }); });
{ double r_16012 = 0.0;
for (; (r_16012 < 4.0); (r_16012 = (r_16012 + 1.0))) {
{
(void)(co_await Each{({ const Value t22683 = S37_16004; ({ Arr* t22684 = array(1); spread(t22684, ({ const Value t22685 = l_16005; ({ const Value t22686[] = {Value(function(w1451, "", 1, {f3_16007, S37_16004}, 2))}; invoke(t22685, NM(16), SITE(14813), t22686, uint32_t(1)); }); })); const Value t22684r = invoke(t22683, NM(305), SITE(14814), t22684->a, uint32_t(t22684->n)); keep(t22684); t22684r; }); })});
if (truthy(({ const Value t22687 = S37_16004; ({ const Value t22688[] = {Value(0.6)}; invoke(t22687, NM(259), SITE(14815), t22688, uint32_t(1)); }); }))) {
(void)({ const Value t22689 = S37_16004; ({ const Value t22690[] = {TX(1497), Value((-10.0)), ({ const Value t22691 = S37_16004; ({ const Value t22692[] = {l_16005}; invoke(t22691, NM(1066), SITE(14816), t22692, uint32_t(1)); }); })}; invoke(t22689, NM(1051), SITE(14817), t22690, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t22695 = get(S37_16004, NM(997), SITE(14818)); !truthy(t22695) ? t22695 : ({ const Value t22693 = S37_16004; ({ const Value t22694[] = {Value(0.7)}; invoke(t22693, NM(259), SITE(14819), t22694, uint32_t(1)); }); }); }))) {
{
Value b_16014 = element(l_16005, 0.0);
(void)({ const Value t22696 = TX(1497); set(b_16014, NM(1090), t22696, SITE(14820)); t22696; });
(void)(co_await Each{({ const Value t22697 = b_16014; ({ const Value t22698[] = {Value((num(get(get(S37_16004, NM(997), SITE(14821)), NM(7), SITE(14822))) - 1.0)), get(G.Z_1512, NM(224), SITE(14823)), made(SHAPE(229), {Value(2.0)})}; invoke(t22697, NM(1065), SITE(14824), t22698, uint32_t(3)); }); })});
(void)({ const Value t22699 = TX(1498); set(b_16014, NM(1090), t22699, SITE(14825)); t22699; });
(void)({ const double t22700 = (num(get(get(S37_16004, NM(997), SITE(14826)), NM(146), SITE(14827))) - 0.05); set(b_16014, NM(146), Value(t22700), SITE(14828)); t22700; });
(void)({ const double t22701 = (num(get(get(S37_16004, NM(997), SITE(14829)), NM(7), SITE(14830))) - 0.2); set(b_16014, NM(7), Value(t22701), SITE(14831)); t22701; });
(void)({ const double t22702 = 1.2; set(b_16014, NM(668), Value(t22702), SITE(14832)); t22702; });
(void)(co_await Each{({ const Value t22703 = S37_16004; ({ const Value t22704[] = {Value(function(w1453, "", 0, {S37_16004}, 2)), Value(16.0)}; invoke(t22703, NM(1080), SITE(14833), t22704, uint32_t(2)); }); })});
(void)({ const Value t22705 = S37_16004; ({ const Value t22706[] = {TX(1497), Value((-6.0)), b_16014}; invoke(t22705, NM(1051), SITE(14834), t22706, uint32_t(3)); }); });
(void)({ const double t22707 = 0.0; set(b_16014, NM(668), Value(t22707), SITE(14835)); t22707; });
(void)({ const Value t22708 = get(G.Z_1512, NM(224), SITE(14836)); set(b_16014, NM(146), t22708, SITE(14837)); t22708; });
}
}
(void)({ const bool t22709 = true; set(f3_16007, NM(1073), Value(t22709), SITE(14838)); t22709; });
Value m3_16008 = ({ const Value t22710 = S37_16004; ({ const Value t22711[] = {TX(1257), TX(9)}; invoke(t22710, NM(1067), SITE(14839), t22711, uint32_t(2)); }); });
(void)({ const Value t22712 = TX(969); set(m3_16008, NM(58), t22712, SITE(14840)); t22712; });
(void)(co_await Each{({ const Value t22713 = m3_16008; ({ const Value t22714[] = {add(get(S37_16004, NM(7), SITE(14841)), Value(2.6)), get(S37_16004, NM(146), SITE(14842)), made(SHAPE(240), {Value(true)})}; invoke(t22713, NM(1065), SITE(14843), t22714, uint32_t(3)); }); })});
(void)({ const Value t22715 = S37_16004; ({ const Value t22716[] = {TX(1401), Value((-8.0)), m3_16008}; invoke(t22715, NM(1051), SITE(14844), t22716, uint32_t(3)); }); });
(void)({ const Value t22717 = l_16005; ({ const Value t22718[] = {Value(function(w1454, "", 1, {}, 2))}; invoke(t22717, NM(21), SITE(14845), t22718, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22719 = S37_16004; ({ Arr* t22720 = array(2); t22720->push(({ const Value t22721 = m3_16008; ({ const Value t22722[] = {TX(970), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22721, NM(1069), SITE(14846), t22722, uint32_t(3)); }); })); spread(t22720, ({ const Value t22723 = l_16005; ({ const Value t22724[] = {Value(function(w1455, "", 1, {S37_16004}, 2))}; invoke(t22723, NM(16), SITE(14847), t22724, uint32_t(1)); }); })); const Value t22720r = invoke(t22719, NM(305), SITE(14848), t22720->a, uint32_t(t22720->n)); keep(t22720); t22720r; }); })});
(void)(co_await Each{({ const Value t22725 = m3_16008; ({ const Value t22726[] = {TX(1103), Value(3.0)}; invoke(t22725, NM(1069), SITE(14849), t22726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22727 = m3_16008; ({ const Value t22728[] = {Value(1.0)}; invoke(t22727, NM(585), SITE(14850), t22728, uint32_t(1)); }); })});
co_return undefined;
}
Value w1449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42357
Value w1455(const Call& c) { (void)c;   const Value S37_16004 = c.fn->held_()[0];  Value b_16016 = c[0]; 
return ({ const Value t22748 = Value(function(w1456, "", 0, {b_16016, S37_16004}, 0)); call(t22748, undefined, nullptr, uint32_t(0)); });
}
// function 42612
static Sleeper g1489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16071 = c.fn->held_()[0]; const Value k_16073 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23245 = S37_16071; ({ const Value t23246[] = {Value(1.6)}; invoke(t23245, NM(1004), SITE(15236), t23246, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23247 = k_16073; ({ const Value t23248[] = {Value(1.0), made(SHAPE(229), {Value(1.2)})}; invoke(t23247, NM(585), SITE(15237), t23248, uint32_t(2)); }); })});
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 44072
static Sleeper g1647(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16559 = c[0]; Value car3_16560 = c[1]; Value i_16561 = c[2]; Value driver3_16562 = c[3]; 
(void)(co_await Each{({ const Value t26175 = S37_16559; ({ const Value t26176[] = {({ Value t26181 = ({ const Value t26177 = S37_16559; ({ const Value t26178[] = {Value(2.0), Value(9.0)}; invoke(t26177, NM(153), SITE(17101), t26178, uint32_t(2)); }); }); add(t26181, Value((num(i_16561) * num(({ const Value t26179 = S37_16559; ({ const Value t26180[] = {Value(4.0), Value(12.0)}; invoke(t26179, NM(153), SITE(17102), t26180, uint32_t(2)); }); }))))); })}; invoke(t26175, NM(1004), SITE(17103), t26176, uint32_t(1)); }); })});
Value a2_16563 = ({ const Value t26182 = car3_16560; ({ const Value t26183[] = {({ const Value t26184 = S37_16559; ({ const Value t26185[] = {TX(1236), TX(1013), TX(1059), TX(1293), TX(1062), TX(1293), TX(40), TX(1012)}; invoke(t26184, NM(1066), SITE(17104), t26185, uint32_t(8)); }); }), Value((0.5 + (num(i_16561) * 0.4)))}; invoke(t26182, NM(585), SITE(17105), t26183, uint32_t(2)); }); }); bool kid3_16564 = less(get(a2_16563, NM(87), SITE(17106)), Value(0.8), 0); Value z_16565 = ({ Value t26190 = get(car3_16560, NM(123), SITE(17107)); add(t26190, (less(get(car3_16560, NM(146), SITE(17110)), Value(18.0), 1) ? Value((-num(({ const Value t26186 = S37_16559; ({ const Value t26187[] = {Value(0.2), Value(0.8)}; invoke(t26186, NM(153), SITE(17108), t26187, uint32_t(2)); }); })))) : ({ const Value t26188 = S37_16559; ({ const Value t26189[] = {Value(0.2), Value(0.8)}; invoke(t26188, NM(153), SITE(17109), t26189, uint32_t(2)); }); }))); });
Value x_16566 = ({ Value t26193 = get(car3_16560, NM(7), SITE(17111)); add(t26193, ({ const Value t26191 = S37_16559; ({ const Value t26192[] = {Value((-3.5)), Value(3.5)}; invoke(t26191, NM(153), SITE(17112), t26192, uint32_t(2)); }); })); }); Value k_16567 = (kid3_16564 ? ({ const Value t26194 = S37_16559; ({ const Value t26195[] = {TX(1484), TX(1638), TX(1294), TX(1639), TX(1640), TX(228)}; invoke(t26194, NM(1066), SITE(17113), t26195, uint32_t(6)); }); }) : ({ const Value t26196 = S37_16559; ({ const Value t26197[] = {TX(1484), TX(86), TX(1072), TX(1104), TX(963), TX(1641), TX(1558), TX(1016), TX(1639), TX(1642), TX(228)}; invoke(t26196, NM(1066), SITE(17114), t26197, uint32_t(11)); }); }));
if (equal(k_16567, TX(1484))) {
{
(void)(co_await Each{({ const Value t26198 = a2_16563; ({ const Value t26199[] = {({ const Value t26200 = S37_16559; ({ const Value t26201[] = {Value(10.0), Value(30.0)}; invoke(t26200, NM(153), SITE(17115), t26201, uint32_t(2)); }); })}; invoke(t26198, NM(393), SITE(17116), t26199, uint32_t(1)); }); })});
const Value t26203 = listOf(({ const Value t26202[] = {S37_16559}; call(G.snack_1520, undefined, t26202, uint32_t(1)); })); Value has10_16568 = element(t26203, 0.0); Value pose3_16569 = element(t26203, 1.0);
(void)({ const Value t26204 = has10_16568; set(a2_16563, NM(58), t26204, SITE(17117)); t26204; });
(void)(co_await Each{({ const Value t26205 = a2_16563; ({ const Value t26206[] = {x_16566, z_16565, Value(object())}; invoke(t26205, NM(1065), SITE(17118), t26206, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26207 = a2_16563; ({ const Value t26208[] = {pose3_16569, ({ const Value t26209 = S37_16559; ({ const Value t26210[] = {Value(6.0), Value(18.0)}; invoke(t26209, NM(153), SITE(17119), t26210, uint32_t(2)); }); }), made(SHAPE(238), {({ const Value t26211 = S37_16559; ({ const Value t26212[] = {TX(700), TX(778), TX(756), TX(786)}; invoke(t26211, NM(1066), SITE(17120), t26212, uint32_t(4)); }); })})}; invoke(t26207, NM(1069), SITE(17121), t26208, uint32_t(3)); }); })});
(void)({ const Value t26213 = ({ 0.0; undefined; }); set(a2_16563, NM(58), t26213, SITE(17122)); t26213; });
}
} else {
if (equal(k_16567, TX(1638))) {
{
(void)(co_await Each{({ const Value t26214 = a2_16563; ({ const Value t26215[] = {x_16566, z_16565}; invoke(t26214, NM(1065), SITE(17123), t26215, uint32_t(2)); }); })});
{ double n3_16570 = 0.0;
for (; (n3_16570 < 4.0); (n3_16570 = (n3_16570 + 1.0))) {
{
(void)(co_await Each{({ const Value t26217 = a2_16563; ({ const Value t26218[] = {TX(1299), ({ const Value t26219 = S37_16559; ({ const Value t26220[] = {Value(1.5), Value(4.0)}; invoke(t26219, NM(153), SITE(17124), t26220, uint32_t(2)); }); })}; invoke(t26217, NM(1069), SITE(17125), t26218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26221 = a2_16563; ({ const Value t26222[] = {add(x_16566, ({ const Value t26223 = S37_16559; ({ const Value t26224[] = {Value((-1.5)), Value(1.5)}; invoke(t26223, NM(153), SITE(17126), t26224, uint32_t(2)); }); })), z_16565, made(SHAPE(240), {({ const Value t26225 = S37_16559; ({ const Value t26226[] = {Value(0.5)}; invoke(t26225, NM(259), SITE(17127), t26226, uint32_t(1)); }); })})}; invoke(t26221, NM(1065), SITE(17128), t26222, uint32_t(3)); }); })});
if (truthy(({ const Value t26227 = S37_16559; ({ const Value t26228[] = {Value(0.2)}; invoke(t26227, NM(259), SITE(17129), t26228, uint32_t(1)); }); }))) {
(void)({ const Value t26229 = S37_16559; ({ const Value t26230[] = {TX(1307), Value((-20.0)), a2_16563}; invoke(t26229, NM(1051), SITE(17130), t26230, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_16567, TX(1294))) {
{
(void)(co_await Each{({ const Value t26231 = a2_16563; ({ const Value t26232[] = {x_16566, z_16565}; invoke(t26231, NM(1065), SITE(17131), t26232, uint32_t(2)); }); })});
Value b_16571 = ({ const Value t26233 = S37_16559; ({ const Value t26234[] = {TX(1294), add(get(a2_16563, NM(7), SITE(17132)), Value(0.4)), z_16565}; invoke(t26233, NM(688), SITE(17133), t26234, uint32_t(3)); }); });
{ double n3_16572 = 0.0;
for (; (n3_16572 < 5.0); (n3_16572 = (n3_16572 + 1.0))) {
{
(void)({ const double t26236 = 0.0; set(b_16571, NM(668), Value(t26236), SITE(17134)); t26236; });
(void)({ const Value t26237 = S37_16559; ({ const Value t26238[] = {TX(1294), Value((-24.0)), b_16571}; invoke(t26237, NM(1051), SITE(17135), t26238, uint32_t(3)); }); });
Value to2_16573 = ({ Value t26241 = get(a2_16563, NM(7), SITE(17136)); add(t26241, ({ const Value t26239 = S37_16559; ({ const Value t26240[] = {Value((-2.0)), Value(2.0)}; invoke(t26239, NM(153), SITE(17137), t26240, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26242 = a2_16563; ({ const Value t26243[] = {TX(1106), Value(0.8)}; invoke(t26242, NM(1069), SITE(17138), t26243, uint32_t(2)); }); })});
(void)({ const Value t26244 = to2_16573; set(b_16571, NM(7), t26244, SITE(17139)); t26244; });
(void)(co_await Each{({ const Value t26245 = a2_16563; ({ const Value t26246[] = {Value((num(to2_16573) - 0.4)), z_16565, made(SHAPE(240), {Value(true)})}; invoke(t26245, NM(1065), SITE(17140), t26246, uint32_t(3)); }); })});
}
} }
(void)({ const bool t26247 = true; set(b_16571, NM(1073), Value(t26247), SITE(17141)); t26247; });
}
} else {
if (equal(k_16567, TX(1639))) {
{
(void)(co_await Each{({ const Value t26248 = a2_16563; ({ const Value t26249[] = {TX(1048), Value(1.2)}; invoke(t26248, NM(1069), SITE(17142), t26249, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26250 = a2_16563; ({ const Value t26251[] = {({ const Value t26252 = get(get(S37_16559, NM(1074), SITE(17143)), NM(1008), SITE(17144)); !t26252.none() ? t26252 : x_16566; }), get(G.Z_1512, NM(372), SITE(17145)), made(SHAPE(240), {Value(true)})}; invoke(t26250, NM(1065), SITE(17146), t26251, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26253 = a2_16563; ({ const Value t26254[] = {({ const Value t26255 = S37_16559; ({ const Value t26256[] = {Value(20.0), Value(45.0)}; invoke(t26255, NM(153), SITE(17147), t26256, uint32_t(2)); }); }), made(SHAPE(321), {Value(true)})}; invoke(t26253, NM(393), SITE(17148), t26254, uint32_t(2)); }); })});
}
} else {
if (equal(k_16567, TX(1640))) {
{
(void)(co_await Each{({ const Value t26257 = a2_16563; ({ const Value t26258[] = {x_16566, ((less(get(car3_16560, NM(146), SITE(17151)), Value(18.0), 1) && equal(get(get(S37_16559, NM(1074), SITE(17152)), NM(57), SITE(17153)), TX(42))) ? get(G.Z_1512, NM(149), SITE(17149)) : get(G.Z_1512, NM(1118), SITE(17150)))}; invoke(t26257, NM(1065), SITE(17154), t26258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26259 = a2_16563; ({ const Value t26260[] = {TX(972), ({ const Value t26261 = S37_16559; ({ const Value t26262[] = {Value(12.0), Value(35.0)}; invoke(t26261, NM(153), SITE(17155), t26262, uint32_t(2)); }); }), made(SHAPE(140), {TX(86)})}; invoke(t26259, NM(1069), SITE(17156), t26260, uint32_t(3)); }); })});
}
} else {
if (equal(k_16567, TX(1104))) {
{
(void)(co_await Each{({ const Value t26263 = a2_16563; ({ const Value t26264[] = {add(element(get(S37_16559, NM(353), SITE(17157)), 0.0), Value(2.0)), add(get(G.Z_1512, NM(1118), SITE(17158)), Value(0.3))}; invoke(t26263, NM(1065), SITE(17159), t26264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26265[] = {S37_16559, a2_16563, ({ const Value t26266 = S37_16559; ({ const Value t26267[] = {Value(12.0), Value(26.0)}; invoke(t26266, NM(153), SITE(17160), t26267, uint32_t(2)); }); })}; call(G.smoker_6654, undefined, t26265, uint32_t(3)); })});
}
} else {
if (equal(k_16567, TX(963))) {
{
(void)(co_await Each{({ const Value t26268 = a2_16563; ({ const Value t26269[] = {x_16566, z_16565}; invoke(t26268, NM(1065), SITE(17161), t26269, uint32_t(2)); }); })});
if (truthy(({ const Value t26272 = ({ const Value t26270 = S37_16559; ({ const Value t26271[] = {Value(0.5)}; invoke(t26270, NM(259), SITE(17162), t26271, uint32_t(1)); }); }); !truthy(t26272) ? t26272 : get(S37_16559, NM(997), SITE(17163)); }))) {
{
(void)(co_await Each{({ const Value t26273 = a2_16563; ({ const Value t26274[] = {({ Value t26277 = get(get(S37_16559, NM(997), SITE(17164)), NM(7), SITE(17165)); add(t26277, ({ const Value t26275 = S37_16559; ({ const Value t26276[] = {Value((-1.0)), Value(1.0)}; invoke(t26275, NM(153), SITE(17166), t26276, uint32_t(2)); }); })); }), Value((num(get(get(S37_16559, NM(997), SITE(17167)), NM(146), SITE(17168))) - 1.8))}; invoke(t26273, NM(1065), SITE(17169), t26274, uint32_t(2)); }); })});
(void)({ const double t26280 = (truthy(({ const Value t26278 = S37_16559; ({ const Value t26279[] = {Value(0.5)}; invoke(t26278, NM(259), SITE(17170), t26279, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16563, NM(152), Value(t26280), SITE(17171)); t26280; });
}
}
(void)(co_await Each{({ const Value t26281 = a2_16563; ({ const Value t26282[] = {TX(963), ({ const Value t26283 = S37_16559; ({ const Value t26284[] = {Value(2.0), Value(4.0)}; invoke(t26283, NM(153), SITE(17172), t26284, uint32_t(2)); }); }), made(SHAPE(140), {TX(967)})}; invoke(t26281, NM(1069), SITE(17173), t26282, uint32_t(3)); }); })});
(void)({ const Value t26285 = S37_16559; ({ const Value t26286[] = {TX(1559), Value((-26.0)), a2_16563}; invoke(t26285, NM(1051), SITE(17174), t26286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26287 = a2_16563; ({ const Value t26288[] = {TX(1340), ({ const Value t26289 = S37_16559; ({ const Value t26290[] = {Value(2.0), Value(5.0)}; invoke(t26289, NM(153), SITE(17175), t26290, uint32_t(2)); }); }), made(SHAPE(140), {TX(86)})}; invoke(t26287, NM(1069), SITE(17176), t26288, uint32_t(3)); }); })});
}
} else {
if (equal(k_16567, TX(1641))) {
{
(void)(co_await Each{({ const Value t26291 = a2_16563; ({ const Value t26292[] = {Value((num(get(car3_16560, NM(657), SITE(17177))) - 0.5)), get(car3_16560, NM(123), SITE(17178))}; invoke(t26291, NM(1065), SITE(17179), t26292, uint32_t(2)); }); })});
(void)({ const double t26293 = 1.0; set(a2_16563, NM(152), Value(t26293), SITE(17180)); t26293; });
(void)(co_await Each{({ const Value t26294 = a2_16563; ({ const Value t26295[] = {TX(230), ({ const Value t26296 = S37_16559; ({ const Value t26297[] = {Value(4.0), Value(9.0)}; invoke(t26296, NM(153), SITE(17181), t26297, uint32_t(2)); }); })}; invoke(t26294, NM(1069), SITE(17182), t26295, uint32_t(2)); }); })});
Value c2_16574 = ({ const Value t26298 = S37_16559; ({ const Value t26299[] = {({ const Value t26300 = S37_16559; ({ const Value t26301[] = {TX(201), TX(78), TX(1643), TX(671)}; invoke(t26300, NM(1066), SITE(17183), t26301, uint32_t(4)); }); }), Value((num(get(car3_16560, NM(657), SITE(17184))) - 1.0)), Value((num(get(car3_16560, NM(123), SITE(17185))) - 0.1))}; invoke(t26298, NM(688), SITE(17186), t26299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26302 = a2_16563; ({ const Value t26303[] = {TX(1103), Value(2.0)}; invoke(t26302, NM(1069), SITE(17187), t26303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26304 = a2_16563; ({ const Value t26305[] = {TX(1128), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t26304, NM(1069), SITE(17188), t26305, uint32_t(3)); }); })});
(void)({ const bool t26306 = true; set(c2_16574, NM(1073), Value(t26306), SITE(17189)); t26306; });
(void)(co_await Each{({ const Value t26307 = a2_16563; ({ const Value t26308[] = {TX(230), Value(2.5), made(SHAPE(231), {Value(1.0)})}; invoke(t26307, NM(1069), SITE(17190), t26308, uint32_t(3)); }); })});
(void)({ const Value t26309 = S37_16559; ({ const Value t26310[] = {TX(1644), Value((-15.0)), a2_16563}; invoke(t26309, NM(1051), SITE(17191), t26310, uint32_t(3)); }); });
}
} else {
if (equal(k_16567, TX(1558))) {
{
(void)(co_await Each{({ const Value t26311 = a2_16563; ({ const Value t26312[] = {x_16566, z_16565}; invoke(t26311, NM(1065), SITE(17192), t26312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26313 = a2_16563; ({ const Value t26314[] = {TX(1275), ({ const Value t26315 = S37_16559; ({ const Value t26316[] = {Value(6.0), Value(14.0)}; invoke(t26315, NM(153), SITE(17193), t26316, uint32_t(2)); }); }), made(SHAPE(140), {TX(1558)})}; invoke(t26313, NM(1069), SITE(17194), t26314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26317 = a2_16563; ({ const Value t26318[] = {TX(817), Value(2.0)}; invoke(t26317, NM(1069), SITE(17195), t26318, uint32_t(2)); }); })});
if (truthy(({ const Value t26319 = S37_16559; ({ const Value t26320[] = {Value(0.4)}; invoke(t26319, NM(259), SITE(17196), t26320, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26321 = a2_16563; ({ const Value t26322[] = {TX(1131), Value(2.5)}; invoke(t26321, NM(1069), SITE(17197), t26322, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_16567, TX(1016))) {
{
(void)(co_await Each{({ const Value t26323 = a2_16563; ({ const Value t26324[] = {x_16566, z_16565}; invoke(t26323, NM(1065), SITE(17198), t26324, uint32_t(2)); }); })});
const Value t26326 = listOf(({ const Value t26325[] = {S37_16559}; call(G.snack_1520, undefined, t26325, uint32_t(1)); })); Value has10_16575 = element(t26326, 0.0); Value pose3_16576 = element(t26326, 1.0);
(void)(co_await Each{({ const Value t26327 = a2_16563; ({ const Value t26328[] = {pose3_16576, ({ const Value t26329 = S37_16559; ({ const Value t26330[] = {Value(10.0), Value(25.0)}; invoke(t26329, NM(153), SITE(17199), t26330, uint32_t(2)); }); }), made(SHAPE(140), {has10_16575})}; invoke(t26327, NM(1069), SITE(17200), t26328, uint32_t(3)); }); })});
}
} else {
if (equal(k_16567, TX(1642))) {
{
(void)(co_await Each{({ const Value t26331 = a2_16563; ({ const Value t26332[] = {x_16566, z_16565}; invoke(t26331, NM(1065), SITE(17201), t26332, uint32_t(2)); }); })});
for (Walk t26333(listed({({ const Value t26334 = S37_16559; ({ const Value t26335[] = {TX(589), TX(1384), TX(1389)}; invoke(t26334, NM(1066), SITE(17202), t26335, uint32_t(3)); }); }), TX(1072), TX(1402)})); t26333.next();) { Value p_16577 = t26333.now();
(void)(co_await Each{({ const Value t26336 = a2_16563; ({ const Value t26337[] = {p_16577, Value(3.3)}; invoke(t26336, NM(1069), SITE(17203), t26337, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t26338 = equal(k_16567, TX(228)); !t26338 ? Value(t26338) : get(S37_16559, NM(997), SITE(17204)); }))) {
{
(void)(co_await Each{({ const Value t26339 = a2_16563; ({ const Value t26340[] = {({ Value t26343 = get(get(S37_16559, NM(997), SITE(17205)), NM(7), SITE(17206)); add(t26343, ({ const Value t26341 = S37_16559; ({ const Value t26342[] = {Value((-1.6)), Value(1.6)}; invoke(t26341, NM(153), SITE(17207), t26342, uint32_t(2)); }); })); }), ({ Value t26346 = get(get(S37_16559, NM(997), SITE(17208)), NM(146), SITE(17209)); add(t26346, Value((truthy(({ const Value t26344 = S37_16559; ({ const Value t26345[] = {Value(0.5)}; invoke(t26344, NM(259), SITE(17210), t26345, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t26339, NM(1065), SITE(17211), t26340, uint32_t(2)); }); })});
(void)({ const Value t26347 = a2_16563; ({ const Value t26348[] = {get(S37_16559, NM(997), SITE(17212))}; invoke(t26347, NM(130), SITE(17213), t26348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26349 = a2_16563; ({ const Value t26350[] = {({ const Value t26351 = S37_16559; ({ const Value t26352[] = {TX(1103), TX(817), TX(1155), TX(963)}; invoke(t26351, NM(1066), SITE(17214), t26352, uint32_t(4)); }); }), ({ const Value t26353 = S37_16559; ({ const Value t26354[] = {Value(2.0), Value(5.0)}; invoke(t26353, NM(153), SITE(17215), t26354, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t26349, NM(1069), SITE(17216), t26350, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26355[] = {S37_16559, a2_16563, ({ const Value t26356 = S37_16559; ({ const Value t26357[] = {Value(3.0), Value(9.0)}; invoke(t26356, NM(153), SITE(17217), t26357, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t26355, uint32_t(3)); })});
}
} else {
if (equal(k_16567, TX(1072))) {
{
(void)(co_await Each{({ const Value t26358 = a2_16563; ({ const Value t26359[] = {x_16566, z_16565}; invoke(t26358, NM(1065), SITE(17218), t26359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26360 = a2_16563; ({ const Value t26361[] = {TX(1072), Value(3.4)}; invoke(t26360, NM(1069), SITE(17219), t26361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26362 = a2_16563; ({ const Value t26363[] = {TX(1402), Value(3.0)}; invoke(t26362, NM(1069), SITE(17220), t26363, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26364[] = {S37_16559, a2_16563, ({ const Value t26365 = S37_16559; ({ const Value t26366[] = {Value(6.0), Value(20.0)}; invoke(t26365, NM(153), SITE(17221), t26366, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t26364, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t26367 = a2_16563; ({ const Value t26368[] = {x_16566, z_16565}; invoke(t26367, NM(1065), SITE(17222), t26368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26369[] = {S37_16559, a2_16563, ({ const Value t26370 = S37_16559; ({ const Value t26371[] = {Value(12.0), Value(40.0)}; invoke(t26370, NM(153), SITE(17223), t26371, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t26369, uint32_t(3)); })});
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
}
}
(void)(co_await Each{({ const Value t26372 = car3_16560; ({ const Value t26373[] = {a2_16563, Value(0.5)}; invoke(t26372, NM(1076), SITE(17224), t26373, uint32_t(2)); }); })});
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45837
Value w1742(const Call& c) { (void)c;   const Value last4_16889 = c.fn->held_()[0];  Value q2_16916 = c[0]; 
return Value(((num(q2_16916) * num(last4_16889)) < 0.0));
}
// h4 51384
Value f1833(double q3_18138, Value H6_18105, Box* i_18127, Value z_18104) { Globals& G = *now_; 
return ({ const Value t30132[] = {get(H6_18105, NM(144), SITE(19756)), Value((3400.0 + q3_18138)), i_18127->v, z_18104}; call(G.hash_260, undefined, t30132, uint32_t(4)); });
}
// sunAt 52165
Value f1847(Value world_18231, double day17_18232, double el2_18233) { 

return listed({f1849(0.3, 12.5, world_18231, day17_18232, el2_18233), f1849(12.5, 23.9, world_18231, day17_18232, el2_18233)});
}
// function 53278
Value w1860(const Call& c) { (void)c;     Value a2_18319 = c[0]; Value b_18320 = c[1]; 
return (({ Value t30400 = element(b_18320, 0.0); less(t30400, add(element(a2_18319, 0.0), Value(0.001)), 1); }) ? b_18320 : a2_18319);
}
// ink2 56353
Value f1972(Value k_19106, Value mixc17_19067, Value WHITE34_19069, Value L3_19068, Value BLACK22_19070, Value white2_19085) { Globals& G = *now_; 
return (equal(k_19106, TX(45)) ? ({ const Value t32004[] = {f1971(G.YELLOW_1894, mixc17_19067, L3_19068), WHITE34_19069, Value((0.12 * num(get(L3_19068, NM(298), SITE(20877)))))}; call(mixc17_19067, undefined, t32004, uint32_t(3)); }) : (equal(k_19106, TX(1855)) ? f1971(G.ORANGE3_1895, mixc17_19067, L3_19068) : (equal(k_19106, TX(260)) ? ({ const Value t32005[] = {f1971(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_19067, L3_19068), BLACK22_19070, Value(0.3)}; call(mixc17_19067, undefined, t32005, uint32_t(3)); }) : white2_19085)));
}
// function 56462
Value w2003(const Call& c) { (void)c;     Value q2_19198 = c[0]; 
return Value((less(get(q2_19198, NM(624), SITE(20945)), Value(0.4), 1) && less(get(q2_19198, NM(539), SITE(20946)), Value(0.4), 0)));
}
// lo 59548
Value f2141(double X_20681, Box* land2_19953, double n3_20665, Box* f3_19956, double dx2_20676) { 
return ({ Value t35803 = get(element(get(land2_19953->v, NM(778), SITE(23087)), (n3_20665 + 1.0)), NM(209), SITE(23088)); element(t35803, ({ const Value t35801 = land2_19953->v; ({ const Value t35802[] = {Value((n3_20665 + 1.0)), f3_19956->v, Value(Jround((X_20681 / dx2_20676)))}; invoke(t35801, NM(1420), SITE(23089), t35802, uint32_t(3)); }); })); });
}
// pave2 59893
Value f2175(Value t_20921, Box* X02_20070, Box* X12_20071, Box* along3_20153, Value world_19937, Box* frost_20025, Box* L3_19992, Box* FARS2_20065, Box* c2_19935, Box* PX_19971, Box* PY_19972, Box* smear_20036, Box* line9_20031, Box* snowy7_20024, Box* white2_19986, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double a2_20922 = ({ double t36292 = (num(X02_20070->v) - 12.0); Jmax(t36292, num(add(get(t_20921, NM(78), SITE(23317)), Value(60.0)))); }); double b_20923 = ({ Value t36293 = add(X12_20071->v, Value(12.0)); Jmin(num(t36293), (num(get(t_20921, NM(76), SITE(23318))) - 80.0)); });
if ((b_20923 <= a2_20922)) {
return undefined;
}
Value XS_20924 = f2257(Value(a2_20922), Value(b_20923), Value(5.0)); double n3_20925 = (num(lengthOf(XS_20924, SITE(23319))) - 1.0); double z0_20926 = 60.5; Value yd_20927 = ({ const Value t36297 = get(get(({ const Value t36294 = world_19937; ({ const Value t36295[] = {Value((num(({ Value t36296 = get(t_20921, NM(78), SITE(23320)); add(t36296, get(t_20921, NM(76), SITE(23321))); })) / 2.0))}; invoke(t36294, NM(126), SITE(23322), t36295, uint32_t(1)); }); }), NM(129), SITE(23323)), NM(1457), SITE(23324)); !t36297.none() ? t36297 : get(get(world_19937, NM(79), SITE(23325)), NM(1457), SITE(23326)); }); Value q2_20928 = f2382(({ const Value t36298 = L3_19992->v; ({ const Value t36299[] = {({ const Value t36300 = yd_20927; truthy(t36300) ? t36300 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t36298, NM(302), SITE(23327), t36299, uint32_t(1)); }); }), Value(0.7), snowy7_20024, white2_19986); Value z1_20929 = add(FARS2_20065->v, Value(0.4));
(void)({ const Value t36301 = c2_19935->v; invoke(t36301, NM(186), SITE(23328), nullptr, uint32_t(0)); });
{ double i_20930 = 0.0;
for (; (i_20930 <= n3_20925); (i_20930 = (i_20930 + 1.0))) {
{
Value X_20931 = element(XS_20924, i_20930);
(void)({ const Value t36303 = c2_19935->v; ({ const Value t36304[] = {f2365(X_20931, Value(z0_20926), carX_19966, s2_19958, f3_19956, dz_19948), Value((f2366(({ const Value t36305 = world_19937; ({ const Value t36306[] = {X_20931}; invoke(t36305, NM(42), SITE(23329), t36306, uint32_t(1)); }); }), Value(z0_20926), yh_19968, H0_19965, f3_19956, dz_19948) + 1.5))}; invoke(t36303, NM(192), SITE(23330), t36304, uint32_t(2)); }); });
}
} }
{ double i_20932 = n3_20925;
for (; (i_20932 >= 0.0); (i_20932 = (i_20932 - 1.0))) {
{
Value X_20933 = element(XS_20924, i_20932);
(void)({ const Value t36308 = c2_19935->v; ({ const Value t36309[] = {f2365(X_20933, z1_20929, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t36310 = world_19937; ({ const Value t36311[] = {X_20933}; invoke(t36310, NM(42), SITE(23331), t36311, uint32_t(1)); }); }), z1_20929, yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t36308, NM(192), SITE(23332), t36309, uint32_t(2)); }); });
}
} }
(void)({ const Value t36312 = c2_19935->v; invoke(t36312, NM(191), SITE(23333), nullptr, uint32_t(0)); });
(void)({ Value t36316 = c2_19935->v; ({ const Value t36315 = ({ const Value t36313[] = {({ const Value t36314[] = {q2_20928, get(L3_19992->v, NM(79), SITE(23334)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23335))))))}; call(G.mixc2_1916, undefined, t36314, uint32_t(3)); })}; call(G.css2_1915, undefined, t36313, uint32_t(1)); }); set(t36316, NM(27), t36315, SITE(23336)); t36315; }); });
(void)({ const Value t36317[] = {Value(function(w2176, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36317, uint32_t(1)); });
if (truthy(yd_20927)) {
return undefined;
}
(void)({ const Value t36318 = c2_19935->v; invoke(t36318, NM(186), SITE(23337), nullptr, uint32_t(0)); });
{ double X_20934 = (std::ceil((a2_20922 / 3.0)) * 3.0);
for (; (X_20934 < b_20923); (void)(X_20934 = (X_20934 + 3.0))) {
{
(void)({ const Value t36320 = c2_19935->v; ({ const Value t36321[] = {f2365(Value(X_20934), Value(z0_20926), carX_19966, s2_19958, f3_19956, dz_19948), Value((f2366(({ const Value t36322 = world_19937; ({ const Value t36323[] = {Value(X_20934)}; invoke(t36322, NM(42), SITE(23338), t36323, uint32_t(1)); }); }), Value(z0_20926), yh_19968, H0_19965, f3_19956, dz_19948) + 1.5))}; invoke(t36320, NM(193), SITE(23339), t36321, uint32_t(2)); }); });
(void)({ const Value t36324 = c2_19935->v; ({ const Value t36325[] = {f2365(Value(X_20934), z1_20929, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t36326 = world_19937; ({ const Value t36327[] = {Value(X_20934)}; invoke(t36326, NM(42), SITE(23340), t36327, uint32_t(1)); }); }), z1_20929, yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t36324, NM(192), SITE(23341), t36325, uint32_t(2)); }); });
}
} }
for (Walk t36328(listed({Value(52.0), Value(45.0), Value(40.0)})); t36328.next();) { Value z_20935 = t36328.now();
{ double i_20936 = 0.0;
for (; (i_20936 <= n3_20925); (i_20936 = (i_20936 + 1.0))) {
{
Value X_20937 = element(XS_20924, i_20936);
(void)({ const Value t36330 = c2_19935->v; const Value t36331 = element(t36330, (truthy(i_20936) ? TX(134) : TX(135))); ({ const Value t36332[] = {f2365(X_20937, z_20935, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t36333 = world_19937; ({ const Value t36334[] = {X_20937}; invoke(t36333, NM(42), SITE(23342), t36334, uint32_t(1)); }); }), z_20935, yh_19968, H0_19965, f3_19956, dz_19948))}; call(t36331, t36330, t36332, uint32_t(2)); }); });
}
} }
}
(void)({ Value t36338 = c2_19935->v; ({ const Value t36337 = ({ const Value t36335[] = {G.BLACK7_1994, Value((0.13 * (1.0 - num(({ const Value t36336[] = {Value(((num(smear_20036->v) - 0.6) / 0.6))}; call(G.clamp4_256, undefined, t36336, uint32_t(1)); })))))}; call(G.css2_1915, undefined, t36335, uint32_t(2)); }); set(t36338, NM(185), t36337, SITE(23343)); t36337; }); });
(void)({ const double t36339 = 0.7; set(c2_19935->v, NM(189), Value(t36339), SITE(23344)); t36339; });
(void)({ const Value t36340 = c2_19935->v; invoke(t36340, NM(190), SITE(23345), nullptr, uint32_t(0)); });
(void)({ const Value t36341 = c2_19935->v; invoke(t36341, NM(186), SITE(23346), nullptr, uint32_t(0)); });
{ double i_20938 = 0.0;
for (; (i_20938 <= n3_20925); (i_20938 = (i_20938 + 1.0))) {
{
Value X_20939 = element(XS_20924, i_20938);
(void)({ const Value t36343 = c2_19935->v; const Value t36344 = element(t36343, (truthy(i_20938) ? TX(134) : TX(135))); ({ const Value t36345[] = {f2365(X_20939, z1_20929, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(({ const Value t36346 = world_19937; ({ const Value t36347[] = {X_20939}; invoke(t36346, NM(42), SITE(23347), t36347, uint32_t(1)); }); }), Value(0.12)), z1_20929, yh_19968, H0_19965, f3_19956, dz_19948))}; call(t36344, t36343, t36345, uint32_t(2)); }); });
}
} }
(void)({ Value t36351 = c2_19935->v; ({ const Value t36350 = ({ const Value t36348[] = {({ const Value t36349[] = {line9_20031->v, get(L3_19992->v, NM(79), SITE(23348)), Value(0.3)}; call(G.mixc2_1916, undefined, t36349, uint32_t(3)); }), Value(0.8)}; call(G.css2_1915, undefined, t36348, uint32_t(2)); }); set(t36351, NM(185), t36350, SITE(23349)); t36350; }); });
(void)({ const double t36352 = 1.2; set(c2_19935->v, NM(189), Value(t36352), SITE(23350)); t36352; });
(void)({ const Value t36353 = c2_19935->v; invoke(t36353, NM(190), SITE(23351), nullptr, uint32_t(0)); });
return undefined;
}
// r 60348
Value f2215(Value n3_21236, Value a2_21237, Value i_21219) { Globals& G = *now_; if (missing(a2_21237)) a2_21237 = Value(0.0); 
return ({ const Value t37632[] = {get(i_21219, NM(144), SITE(24112)), n3_21236, a2_21237}; call(G.hash_260, undefined, t37632, uint32_t(3)); });
}
Value w2215(const Call& c) { (void)c; const Value i_21219 = c.fn->held_()[0]; return Value(f2215(c[0], c[1], i_21219)); }
// put7 60915
Value f2241(Value n3_21447, Value x2_21448, Value y2_21449, Value col_21450, Value o_21451, Box* c2_19935, double m3_21428, Value ink2_21431, Value fill_21432, Box* tone3_20035, Value z_21425, Box* L3_19992, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { if (missing(o_21451)) o_21451 = Value(object()); 
return ({ Value t38070 = c2_19935->v; f748(t38070, n3_21447, x2_21448, y2_21449, Value(m3_21428), ({ Obj* t38069 = object(4); t38069->put(NM(49), ink2_21431); t38069->put(NM(188), f2239(col_21450, undefined, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38069->put(NM(4), Value(1.0)); copyInto(t38069, o_21451); Value{t38069}; })); });
}
Value w2241(const Call& c) { (void)c; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21428 = num(c.fn->held_()[1]); const Value ink2_21431 = c.fn->held_()[2]; const Value fill_21432 = c.fn->held_()[3]; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_21425 = c.fn->held_()[5]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_19938 = c.fn->held_()[9]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2241(c[0], c[1], c[2], c[3], c[4], c2_19935, m3_21428, ink2_21431, fill_21432, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); }
// dim15 61058
Value f2247(Value q2_21521, Box* tone3_20035, Value z_21515, Box* L3_19992, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
return ({ const Value t38146 = q2_21521; !truthy(t38146) ? t38146 : ({ const Value t38141[] = {({ const Value t38142[] = {f2386(z_21515, ({ const Value t38143 = L3_19992->v; ({ const Value t38144[] = {({ const Value t38145[] = {q2_21521}; call(G.hex3_1914, undefined, t38145, uint32_t(1)); })}; invoke(t38143, NM(302), SITE(24408), t38144, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(24409)), Value((0.3 * num(get(L3_19992->v, NM(230), SITE(24410)))))}; call(G.mixc2_1916, undefined, t38142, uint32_t(3)); })}; call(G.css2_1915, undefined, t38141, uint32_t(1)); }); });
}
// orb 58489
Value f2408(Value o_22489, double r_22490, Value moon3_22491, Value turn7_22464, Value box10_19936, Box* k_19955, Box* here3_19963, Box* L3_19992, Value world_19937, Box* sunEl_19975, Box* c2_19935, Box* view10_19973, Value st4_19938, Box* w_19940, Box* f3_19956, Value cx_22463, Box* yh_19968, Box* RG_19949, Box* ra_19987, Box* rt_19989, Box* rb_19988) { Globals& G = *now_; 
Value p_22492 = ({ Value t40441 = get(o_22489, NM(358), SITE(25753)); f2406(t40441, ({ Value t40440 = get(o_22489, NM(355), SITE(25754)); add(t40440, Value(({ double t40439 = (1.7 * G.RAD7_1979); (t40439 * (1.0 - num(({ const Value t40437[] = {Value(({ Value t40438 = get(o_22489, NM(355), SITE(25755)); (num(t40438) / G.RAD7_1979); })), Value(3.0), Value(20.0)}; call(G.ease_259, undefined, t40437, uint32_t(3)); })))); }))); }), view10_19973, st4_19938, w_19940, f3_19956, cx_22463, yh_19968); });
if (((!truthy(p_22492) || less(get(o_22489, NM(355), SITE(25756)), Value((-0.06)), 0)) || ({ Value t40443 = element(p_22492, 1.0); less(t40443, Value(({ Value t40442 = get(box10_19936, NM(8), SITE(25757)); (num(t40442) - Jmax((9.0 * r_22490), ((118.0 * num(k_19955->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t40444 = listOf(p_22492); Value X_22493 = element(t40444, 0.0); Value Y2_22494 = element(t40444, 1.0); double a2_22495 = ({ double t40452 = ({ double t40449 = ({ double t40447 = (truthy(moon3_22491) ? (1.0 - num(({ const Value t40445[] = {get(here3_19963->v, NM(213), SITE(25758)), Value(0.3), Value(0.85)}; call(G.ease_259, undefined, t40445, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_19963->v, NM(213), SITE(25759)))))); (t40447 * num((truthy(moon3_22491) ? ({ const Value t40446[] = {Value(0.4), Value(1.0), get(L3_19992->v, NM(357), SITE(25760))}; call(G.mix3_257, undefined, t40446, uint32_t(3)); }) : Value(1.0)))); }); (t40449 * (1.0 - num(({ const Value t40448[] = {get(L3_19992->v, NM(1187), SITE(25761)), Value((truthy(moon3_22491) ? 0.1 : 0.35)), Value((truthy(moon3_22491) ? 0.6 : 0.95))}; call(G.ease_259, undefined, t40448, uint32_t(3)); })))); }); (t40452 * (truthy(get(get(world_19937, NM(79), SITE(25763)), NM(166), SITE(25764))) ? (1.0 - ({ Value t40451 = f2370(TX(1867), RG_19949, ra_19987, rt_19989, rb_19988); (num(t40451) * num(({ const Value t40450[] = {Value((-num(get(o_22489, NM(355), SITE(25762))))), Value(0.005), Value(0.055)}; call(G.ease_259, undefined, t40450, uint32_t(3)); }))); })) : 1.0)); }); double low9_22496 = (1.0 - num(({ const Value t40453[] = {get(o_22489, NM(355), SITE(25765)), Value(0.0), Value(0.25)}; call(G.ease_259, undefined, t40453, uint32_t(3)); })));
if (!truthy(moon3_22491)) {
{
double R5_22499 = ({ double t40455 = ((118.0 * num(k_19955->v)) / 11.0); (t40455 * num(({ const Value t40454[] = {Value(0.75), Value(1.0), get(L3_19992->v, NM(786), SITE(25766))}; call(G.mix3_257, undefined, t40454, uint32_t(3)); }))); }); double A4_22500 = ({ double t40458 = (a2_22495 * num(({ const Value t40456[] = {Value(0.3), Value(0.62), get(L3_19992->v, NM(786), SITE(25767))}; call(G.mix3_257, undefined, t40456, uint32_t(3)); }))); (t40458 * num(({ const Value t40457[] = {sunEl_19975->v, Value((-3.4)), Value((-0.4))}; call(G.ease_259, undefined, t40457, uint32_t(3)); }))); }); Value h5_22501 = ({ const Value t40459 = c2_19935->v; ({ const Value t40460[] = {X_22493, Y2_22494, Value(0.0), X_22493, Y2_22494, Value(R5_22499)}; invoke(t40459, NM(44), SITE(25768), t40460, uint32_t(6)); }); }); Value q2_22502 = ({ const Value t40461[] = {get(L3_19992->v, NM(267), SITE(25769)), G.WHITE9_1991, Value((0.35 * num(({ const Value t40462[] = {sunEl_19975->v, Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t40462, uint32_t(3)); }))))}; call(G.mixc2_1916, undefined, t40461, uint32_t(3)); });
(void)({ const Value t40463 = h5_22501; ({ const Value t40464[] = {Value(0.0), ({ const Value t40465[] = {q2_22502, Value(A4_22500)}; call(G.css2_1915, undefined, t40465, uint32_t(2)); })}; invoke(t40463, NM(45), SITE(25770), t40464, uint32_t(2)); }); });
(void)({ const Value t40466 = h5_22501; ({ const Value t40467[] = {Value(0.1), ({ const Value t40468[] = {q2_22502, Value((A4_22500 * 0.62))}; call(G.css2_1915, undefined, t40468, uint32_t(2)); })}; invoke(t40466, NM(45), SITE(25771), t40467, uint32_t(2)); }); });
(void)({ const Value t40469 = h5_22501; ({ const Value t40470[] = {Value(0.3), ({ const Value t40471[] = {get(L3_19992->v, NM(267), SITE(25772)), Value((A4_22500 * 0.25))}; call(G.css2_1915, undefined, t40471, uint32_t(2)); })}; invoke(t40469, NM(45), SITE(25773), t40470, uint32_t(2)); }); });
(void)({ const Value t40472 = h5_22501; ({ const Value t40473[] = {Value(0.62), ({ const Value t40474[] = {get(L3_19992->v, NM(267), SITE(25774)), Value((A4_22500 * 0.06))}; call(G.css2_1915, undefined, t40474, uint32_t(2)); })}; invoke(t40472, NM(45), SITE(25775), t40473, uint32_t(2)); }); });
(void)({ const Value t40475 = h5_22501; ({ const Value t40476[] = {Value(1.0), ({ const Value t40477[] = {get(L3_19992->v, NM(267), SITE(25776)), Value(0.0)}; call(G.css2_1915, undefined, t40477, uint32_t(2)); })}; invoke(t40475, NM(45), SITE(25777), t40476, uint32_t(2)); }); });
(void)({ const Value t40478 = h5_22501; set(c2_19935->v, NM(27), t40478, SITE(25778)); t40478; });
(void)({ const Value t40479 = c2_19935->v; ({ const Value t40480[] = {Value((num(X_22493) - R5_22499)), Value((num(Y2_22494) - R5_22499)), Value((2.0 * R5_22499)), Value((2.0 * R5_22499))}; invoke(t40479, NM(46), SITE(25779), t40480, uint32_t(4)); }); });
}
}
Value gl_22497 = ({ const Value t40481 = c2_19935->v; ({ const Value t40482[] = {X_22493, Y2_22494, Value((r_22490 * 0.6)), X_22493, Y2_22494, Value((r_22490 * 9.0))}; invoke(t40481, NM(44), SITE(25780), t40482, uint32_t(6)); }); }); Value col_22498 = (truthy(moon3_22491) ? ({ const Value t40483[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_22496)}; call(G.mixc2_1916, undefined, t40483, uint32_t(3)); }) : get(L3_19992->v, NM(267), SITE(25781)));
{
double g0_22503 = ((truthy(moon3_22491) ? ({ double t40484 = (0.26 * num(get(L3_19992->v, NM(357), SITE(25782)))); (t40484 * num(get(o_22489, NM(231), SITE(25783)))); }) : 0.2) * a2_22495);
(void)({ const Value t40485 = gl_22497; ({ const Value t40486[] = {Value(0.0), ({ const Value t40487[] = {col_22498, Value(g0_22503)}; call(G.css2_1915, undefined, t40487, uint32_t(2)); })}; invoke(t40485, NM(45), SITE(25784), t40486, uint32_t(2)); }); });
if (truthy(moon3_22491)) {
{
(void)({ const Value t40488 = gl_22497; ({ const Value t40489[] = {Value(0.12), ({ const Value t40490[] = {col_22498, Value((g0_22503 * 0.52))}; call(G.css2_1915, undefined, t40490, uint32_t(2)); })}; invoke(t40488, NM(45), SITE(25785), t40489, uint32_t(2)); }); });
(void)({ const Value t40491 = gl_22497; ({ const Value t40492[] = {Value(0.3), ({ const Value t40493[] = {col_22498, Value((g0_22503 * 0.22))}; call(G.css2_1915, undefined, t40493, uint32_t(2)); })}; invoke(t40491, NM(45), SITE(25786), t40492, uint32_t(2)); }); });
(void)({ const Value t40494 = gl_22497; ({ const Value t40495[] = {Value(0.6), ({ const Value t40496[] = {col_22498, Value((g0_22503 * 0.06))}; call(G.css2_1915, undefined, t40496, uint32_t(2)); })}; invoke(t40494, NM(45), SITE(25787), t40495, uint32_t(2)); }); });
}
}
(void)({ const Value t40497 = gl_22497; ({ const Value t40498[] = {Value(1.0), ({ const Value t40499[] = {col_22498, Value(0.0)}; call(G.css2_1915, undefined, t40499, uint32_t(2)); })}; invoke(t40497, NM(45), SITE(25788), t40498, uint32_t(2)); }); });
}
(void)({ const Value t40500 = gl_22497; set(c2_19935->v, NM(27), t40500, SITE(25789)); t40500; });
(void)({ const Value t40501 = c2_19935->v; ({ const Value t40502[] = {Value((num(X_22493) - (r_22490 * 9.0))), Value((num(Y2_22494) - (r_22490 * 9.0))), Value((r_22490 * 18.0)), Value((r_22490 * 18.0))}; invoke(t40501, NM(46), SITE(25790), t40502, uint32_t(4)); }); });
(void)({ Value t40505 = c2_19935->v; ({ const Value t40504 = ({ const Value t40503[] = {col_22498, Value((0.95 * a2_22495))}; call(G.css2_1915, undefined, t40503, uint32_t(2)); }); set(t40505, NM(27), t40504, SITE(25791)); t40504; }); });
if (!truthy(moon3_22491)) {
{
double seen2_22504 = (a2_22495 * (1.0 - num(({ const Value t40506[] = {get(here3_19963->v, NM(213), SITE(25792)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t40506, uint32_t(3)); }))));
if ((seen2_22504 < 0.01)) {
return undefined;
}
double R5_22505 = (r_22490 * 1.5); Value q2_22506 = ({ const Value t40507 = c2_19935->v; ({ const Value t40508[] = {X_22493, Y2_22494, Value(0.0), X_22493, Y2_22494, Value(R5_22505)}; invoke(t40507, NM(44), SITE(25793), t40508, uint32_t(6)); }); }); Value core2_22507 = ({ const Value t40509[] = {get(L3_19992->v, NM(267), SITE(25794)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t40510[] = {Value(0.45), Value(0.95), ({ const Value t40511[] = {sunEl_19975->v, Value((-2.2)), Value(2.2)}; call(G.ease_259, undefined, t40511, uint32_t(3)); })}; call(G.mix3_257, undefined, t40510, uint32_t(3)); })}; call(G.mixc2_1916, undefined, t40509, uint32_t(3)); });
(void)({ const Value t40512 = q2_22506; ({ const Value t40513[] = {Value(0.0), ({ const Value t40514[] = {core2_22507, Value(seen2_22504)}; call(G.css2_1915, undefined, t40514, uint32_t(2)); })}; invoke(t40512, NM(45), SITE(25795), t40513, uint32_t(2)); }); });
(void)({ const Value t40515 = q2_22506; ({ const Value t40516[] = {Value(0.46), ({ const Value t40517[] = {core2_22507, Value(seen2_22504)}; call(G.css2_1915, undefined, t40517, uint32_t(2)); })}; invoke(t40515, NM(45), SITE(25796), t40516, uint32_t(2)); }); });
(void)({ const Value t40518 = q2_22506; ({ const Value t40519[] = {Value(0.64), ({ const Value t40520[] = {({ const Value t40521[] = {core2_22507, get(L3_19992->v, NM(267), SITE(25797)), Value(0.35)}; call(G.mixc2_1916, undefined, t40521, uint32_t(3)); }), Value((0.82 * seen2_22504))}; call(G.css2_1915, undefined, t40520, uint32_t(2)); })}; invoke(t40518, NM(45), SITE(25798), t40519, uint32_t(2)); }); });
(void)({ const Value t40522 = q2_22506; ({ const Value t40523[] = {Value(0.8), ({ const Value t40524[] = {get(L3_19992->v, NM(267), SITE(25799)), Value((0.3 * seen2_22504))}; call(G.css2_1915, undefined, t40524, uint32_t(2)); })}; invoke(t40522, NM(45), SITE(25800), t40523, uint32_t(2)); }); });
(void)({ const Value t40525 = q2_22506; ({ const Value t40526[] = {Value(1.0), ({ const Value t40527[] = {get(L3_19992->v, NM(267), SITE(25801)), Value(0.0)}; call(G.css2_1915, undefined, t40527, uint32_t(2)); })}; invoke(t40525, NM(45), SITE(25802), t40526, uint32_t(2)); }); });
(void)({ const Value t40528 = q2_22506; set(c2_19935->v, NM(27), t40528, SITE(25803)); t40528; });
(void)({ const Value t40529 = c2_19935->v; invoke(t40529, NM(186), SITE(25804), nullptr, uint32_t(0)); });
(void)({ const Value t40530 = c2_19935->v; ({ const Value t40531[] = {X_22493, Y2_22494, Value(R5_22505), Value(0.0), Value(G.TAU34_1978)}; invoke(t40530, NM(202), SITE(25805), t40531, uint32_t(5)); }); });
(void)({ const Value t40532 = c2_19935->v; invoke(t40532, NM(188), SITE(25806), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40539 = c2_19935->v; ({ const Value t40538 = ({ const Value t40533[] = {({ const Value t40534[] = {col_22498, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1916, undefined, t40534, uint32_t(3)); }), Value(({ double t40537 = ((0.05 + (0.045 * (1.0 - num(({ const Value t40535[] = {get(o_22489, NM(231), SITE(25807)), Value(0.02), Value(0.35)}; call(G.ease_259, undefined, t40535, uint32_t(3)); }))))) * a2_22495); (t40537 * num(({ const Value t40536[] = {get(L3_19992->v, NM(357), SITE(25808)), Value(0.3), Value(1.0)}; call(G.ease_259, undefined, t40536, uint32_t(3)); }))); }))}; call(G.css2_1915, undefined, t40533, uint32_t(2)); }); set(t40539, NM(27), t40538, SITE(25809)); t40538; }); });
(void)({ const Value t40540 = c2_19935->v; invoke(t40540, NM(186), SITE(25810), nullptr, uint32_t(0)); });
(void)({ const Value t40541 = c2_19935->v; ({ const Value t40542[] = {X_22493, Y2_22494, Value(r_22490), Value(0.0), Value(G.TAU34_1978)}; invoke(t40541, NM(202), SITE(25811), t40542, uint32_t(5)); }); });
(void)({ const Value t40543 = c2_19935->v; invoke(t40543, NM(188), SITE(25812), nullptr, uint32_t(0)); });
(void)({ const Value t40544 = c2_19935->v; invoke(t40544, NM(35), SITE(25813), nullptr, uint32_t(0)); });
(void)({ const Value t40545 = c2_19935->v; ({ const Value t40546[] = {X_22493, Y2_22494}; invoke(t40545, NM(207), SITE(25814), t40546, uint32_t(2)); }); });
(void)({ const Value t40547 = c2_19935->v; ({ const Value t40548[] = {Value(({ double t40550 = ((truthy(get(o_22489, NM(549), SITE(25815))) ? 1.0 : (-1.0)) * 0.55); (t40550 * (1.0 - num(({ const Value t40549[] = {get(o_22489, NM(355), SITE(25816)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t40549, uint32_t(3)); })))); }))}; invoke(t40547, NM(654), SITE(25817), t40548, uint32_t(1)); }); });
if (!truthy(get(o_22489, NM(549), SITE(25818)))) {
(void)({ const Value t40551 = c2_19935->v; ({ const Value t40552[] = {Value((-1.0)), Value(1.0)}; invoke(t40551, NM(182), SITE(25819), t40552, uint32_t(2)); }); });
}
(void)({ Value t40556 = c2_19935->v; ({ const Value t40555 = ({ const Value t40553[] = {(less(get(o_22489, NM(231), SITE(25820)), Value(0.4), 0) ? ({ const Value t40554[] = {col_22498, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1916, undefined, t40554, uint32_t(3)); }) : col_22498), Value(Jmin(1.0, ((less(get(o_22489, NM(231), SITE(25821)), Value(0.4), 0) ? 1.3 : 0.95) * a2_22495)))}; call(G.css2_1915, undefined, t40553, uint32_t(2)); }); set(t40556, NM(27), t40555, SITE(25822)); t40555; }); });
(void)({ const Value t40557 = c2_19935->v; invoke(t40557, NM(186), SITE(25823), nullptr, uint32_t(0)); });
(void)({ const Value t40558 = c2_19935->v; ({ const Value t40559[] = {Value(0.0), Value(0.0), Value(r_22490), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t40558, NM(202), SITE(25824), t40559, uint32_t(5)); }); });
(void)({ const Value t40560 = c2_19935->v; ({ const Value t40561[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_22489, NM(231), SITE(25825))))))) * r_22490)), Value(r_22490), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_22489, NM(231), SITE(25826)), Value(0.5), 0))}; invoke(t40560, NM(187), SITE(25827), t40561, uint32_t(8)); }); });
(void)({ const Value t40562 = c2_19935->v; invoke(t40562, NM(188), SITE(25828), nullptr, uint32_t(0)); });
(void)({ const Value t40563 = c2_19935->v; invoke(t40563, NM(40), SITE(25829), nullptr, uint32_t(0)); });
return undefined;
}
// function 58861
Value w2412(const Call& c) { (void)c;   Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22528 = c[0]; 
return Value(((equal(get(i_22528, NM(57), SITE(25835)), TX(83)) && less(get(i_22528, NM(78), SITE(25836)), X12_20071->v, 0)) && less(get(i_22528, NM(76), SITE(25837)), X02_20070->v, 1)));
}
// clearOf 58866
bool f2418(Value X_22536, Value r_22537, Box* near13_20079) { 
for (Walk t40583(near13_20079->v); t40583.next();) { Value i_22538 = t40583.now();
if (((({ Value t40585 = get(i_22538, NM(76), SITE(25860)); !equal(t40585, ({ 0.0; undefined; })); }) && !equal(get(i_22538, NM(57), SITE(25861)), TX(79))) ? (less(X_22536, Value((num(get(i_22538, NM(78), SITE(25852))) - num(r_22537))), 1) && less(X_22536, add(get(i_22538, NM(76), SITE(25853)), r_22537), 0)) : (((!equal(get(i_22538, NM(57), SITE(25854)), TX(79)) && !equal(get(i_22538, NM(57), SITE(25855)), TX(222))) || less(Value(std::fabs((num(X_22536) - num(get(i_22538, NM(78), SITE(25856)))))), r_22537, 0)) && ({ double t40584 = std::fabs((num(X_22536) - num(get(i_22538, NM(78), SITE(25857))))); less(Value(t40584), ((equal(get(i_22538, NM(57), SITE(25858)), TX(41)) || equal(get(i_22538, NM(57), SITE(25859)), TX(42))) ? Value(90.0) : r_22537), 0); })))) {
return false;
}
}
return true;
}
Value w2418(const Call& c) { (void)c; Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2418(c[0], c[1], near13_20079)); }
// wetter 59046
Value f2442(Value k2_22638, Value R5_22596, Box* land2_19953, Box* n3_22590, Box* f3_19956, double i0_22593, Value R22_22626, double u2_22630, double q2_22631) { 
return ({ const Value t40681 = f2440(k2_22638, R5_22596, land2_19953, n3_22590, f3_19956, i0_22593); truthy(t40681) ? t40681 : f2441(k2_22638, R22_22626, land2_19953, n3_22590, f3_19956, u2_22630, q2_22631); });
}
Value w2442(const Call& c) { (void)c; const Value R5_22596 = c.fn->held_()[0]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22593 = num(c.fn->held_()[4]); const Value R22_22626 = c.fn->held_()[5]; const double u2_22630 = num(c.fn->held_()[6]); const double q2_22631 = num(c.fn->held_()[7]); return Value(f2442(c[0], R5_22596, land2_19953, n3_22590, f3_19956, i0_22593, R22_22626, u2_22630, q2_22631)); }
// function 62678
Value w2483(const Call& c) { (void)c;   const double y_22827 = num(c.fn->held_()[0]); const double up6_22837 = num(c.fn->held_()[1]); const Value a2_22859 = c.fn->held_()[2];  Value b_22860 = c[0]; 
return add(Value((y_22827 + (up6_22837 * num(a2_22859)))), b_22860);
}
// dim15 64378
Value f2522(Value q2_23104, Value css12_23086, Value mixc17_23087, Value K_23080, Value o_23084, Value L3_23088) { 
return ({ const Value t41455[] = {({ const Value t41456[] = {({ const Value t41457 = K_23080; ({ const Value t41458[] = {get(o_23084, NM(146), SITE(26507)), ({ const Value t41459 = L3_23088; ({ const Value t41460[] = {q2_23104}; invoke(t41459, NM(302), SITE(26508), t41460, uint32_t(1)); }); })}; invoke(t41457, NM(318), SITE(26509), t41458, uint32_t(2)); }); }), get(L3_23088, NM(79), SITE(26510)), Value((0.2 + (0.5 * (1.0 - num(get(L3_23088, NM(298), SITE(26511)))))))}; call(mixc17_23087, undefined, t41456, uint32_t(3)); })}; call(css12_23086, undefined, t41455, uint32_t(1)); });
}
Value w2522(const Call& c) { (void)c; const Value css12_23086 = c.fn->held_()[0]; const Value mixc17_23087 = c.fn->held_()[1]; const Value K_23080 = c.fn->held_()[2]; const Value o_23084 = c.fn->held_()[3]; const Value L3_23088 = c.fn->held_()[4]; return Value(f2522(c[0], css12_23086, mixc17_23087, K_23080, o_23084, L3_23088)); }
// function 66314
Value w2585(const Call& c) { (void)c;   const Value c2_23455 = c.fn->held_()[0];  Value p_23477 = c[0]; Value i_23478 = c[1]; 
return ({ const Value t42191 = c2_23455; const Value t42192 = element(t42191, (truthy(i_23478) ? TX(134) : TX(135))); ({ const Value t42193[] = {element(p_23477, 0.0), element(p_23477, 1.0)}; call(t42192, t42191, t42193, uint32_t(2)); }); });
}
// groves 67881
Value f2627(Value K_23824, Value n3_23825, Value z_23826, Value i0_23827, Value N8_23828, Value x02_23829, Value dx_23830, Value SP_23831, Value Y_23832) { Globals& G = *now_; 
const Value t42904 = K_23824; needObject(t42904); Value c2_23833 = get(t42904, NM(167), SITE(27422)); Value css12_23834 = get(t42904, NM(268), SITE(27423)); Value L3_23835 = get(t42904, NM(198), SITE(27424)); Value sd_23836 = get(get(K_23824, NM(157), SITE(27425)), NM(144), SITE(27426)); double m3_23837 = ({ Value t42905 = get(K_23824, NM(208), SITE(27427)); (num(t42905) / num(add(z_23826, get(K_23824, NM(319), SITE(27428))))); }); Value on13_23838 = ({ const Value t42906[] = {K_23824, TX(854)}; call(G.share3_2250, undefined, t42906, uint32_t(2)); }); double doy_23839 = Jmod(num(({ Value t42907 = get(get(K_23824, NM(157), SITE(27429)), NM(382), SITE(27430)); add(t42907, Value((num(get(get(K_23824, NM(159), SITE(27431)), NM(160), SITE(27432))) / 24.0))); })), 365.0); Value d_23840 = Value(array());
{ double i_23842 = 0.0;
for (; less(Value(i_23842), N8_23828, 0); (i_23842 = (i_23842 + 1.0))) {
{
double X_23843 = (num(add(i0_23827, Value(i_23842))) * num(dx_23830));
(void)({ const Value t42909 = d_23840; ({ const Value t42910[] = {Value(((less(({ const Value t42914[] = {Value(X_23843)}; call(on13_23838, undefined, t42914, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t42915[] = {K_23824, TX(1999)}; call(G.has5_2249, undefined, t42915, uint32_t(2)); }))) ? (num(({ Value t42913 = ({ const Value t42911[] = {sd_23836, add(Value(1810.0), n3_23825), Value((X_23843 / (num(z_23826) * 0.3)))}; call(G.noise_261, undefined, t42911, uint32_t(3)); }); add(t42913, Value((0.5 * num(({ const Value t42912[] = {sd_23836, add(Value(1815.0), n3_23825), Value((X_23843 / (num(z_23826) * 0.08)))}; call(G.noise_261, undefined, t42912, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t42909, NM(2), SITE(27433), t42910, uint32_t(1)); }); });
}
} }
Value q2_23841 = get(f2604(G.leaf2_2261, Value(doy_23839)), NM(1559), SITE(27434));
(void)({ const Value t42916 = c2_23833; invoke(t42916, NM(186), SITE(27435), nullptr, uint32_t(0)); });
(void)({ const Value t42917[] = {N8_23828, Value(function(w2628, "", 1, {d_23840}, 2)), Value(function(w2629, "", 2, {c2_23833, x02_23829, SP_23831, Y_23832, d_23840, sd_23836, i0_23827, Value(m3_23837), z_23826}, 2))}; call(G.runs_2266, undefined, t42917, uint32_t(3)); });
(void)({ const Value t42925 = ({ const Value t42918[] = {({ const Value t42919 = K_23824; ({ const Value t42920[] = {z_23826, ({ const Value t42921 = K_23824; ({ const Value t42922[] = {({ const Value t42923 = L3_23835; ({ const Value t42924[] = {q2_23841}; invoke(t42923, NM(302), SITE(27436), t42924, uint32_t(1)); }); }), Value(0.5)}; invoke(t42921, NM(315), SITE(27437), t42922, uint32_t(2)); }); })}; invoke(t42919, NM(318), SITE(27438), t42920, uint32_t(2)); }); }), Value(0.9)}; call(css12_23834, undefined, t42918, uint32_t(2)); }); set(c2_23833, NM(27), t42925, SITE(27439)); t42925; });
(void)({ const Value t42926 = c2_23833; invoke(t42926, NM(188), SITE(27440), nullptr, uint32_t(0)); });
return undefined;
}
// fronts5 68250
Value f2666(Value K_24074) { Globals& G = *now_; 
Value kinds4_24075 = ({ const Value t43366[] = {({ const Value t43369 = ({ const Value t43367 = get(K_24074, NM(224), SITE(27702)); ({ const Value t43368[] = {Value(function(w2667, "", 1, {}, 2))}; invoke(t43367, NM(53), SITE(27703), t43368, uint32_t(1)); }); }); ({ const Value t43370[] = {Value(function(w2668, "", 1, {K_24074}, 2))}; invoke(t43369, NM(16), SITE(27704), t43370, uint32_t(1)); }); })}; construct(global(NM(488), SITE(27705)), t43366, uint32_t(1)); });
if (truthy(({ const Value t43371 = kinds4_24075; ({ const Value t43372[] = {TX(39)}; invoke(t43371, NM(58), SITE(27706), t43372, uint32_t(1)); }); }))) {
(void)f2669(K_24074);
}
if (truthy(({ const Value t43373 = kinds4_24075; ({ const Value t43374[] = {TX(2018)}; invoke(t43373, NM(58), SITE(27707), t43374, uint32_t(1)); }); }))) {
(void)({ const Value t43375 = get(get(K_24074, NM(157), SITE(27708)), NM(79), SITE(27709)); ({ const Value t43376[] = {K_24074, G.cells2_2282}; invoke(t43375, NM(1573), SITE(27710), t43376, uint32_t(2)); }); });
}
if (truthy(({ const Value t43377 = kinds4_24075; ({ const Value t43378[] = {TX(2002)}; invoke(t43377, NM(58), SITE(27711), t43378, uint32_t(1)); }); }))) {
(void)f2684(K_24074);
}
if (truthy(({ const Value t43379 = kinds4_24075; ({ const Value t43380[] = {TX(79)}; invoke(t43379, NM(58), SITE(27712), t43380, uint32_t(1)); }); }))) {
(void)({ const Value t43381 = G.view3_2238; ({ const Value t43382[] = {K_24074}; invoke(t43381, NM(1408), SITE(27713), t43382, uint32_t(1)); }); });
}
return undefined;
}
Value w2666(const Call& c) { (void)c;  return Value(f2666(c[0])); }
// function 68385
Value w2682(const Call& c) { (void)c;     Value v_24151 = c[0]; 
return Value((num(v_24151) * 0.8));
}
// function 70900
Value w2706(const Call& c) { (void)c;   const Value x_24338 = c.fn->held_()[0]; const double d_24340 = num(c.fn->held_()[1]); const double y_24339 = num(c.fn->held_()[2]);  const Value t44032 = listOf(c[0]); Value a2_24345 = element(t44032, 0.0); Value b_24346 = element(t44032, 1.0); 
return listed({add(x_24338, Value((num(a2_24345) * d_24340))), add(Value(y_24339), b_24346)});
}
// function 73025
Value w2731(const Call& c) { Globals& G = *now_; (void)c;   const double H6_24490 = num(c.fn->held_()[0]); const double W9_24488 = num(c.fn->held_()[1]); Box* g_24485 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_24502 = c.fn->held_()[3];  Value K3_24510 = c[0]; Value P17_24511 = c[1]; 
return ({ const Value t44445 = P17_24511; ({ const Value t44446[] = {listed({listed({listed({Value(0.0), Value((H6_24490 * 0.7))}), listed({Value(W9_24488), Value((H6_24490 * 0.7))})})}), ({ const Value t44447 = K3_24510; ({ const Value t44448[] = {({ const Value t44449[] = {K3_24510, Value(double(i32(num(g_24485->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2270, undefined, t44449, uint32_t(3)); }), Value((0.8 * num(l_24502)))}; invoke(t44447, NM(268), SITE(28344), t44448, uint32_t(2)); }); }), Value(1.2)}; invoke(t44445, NM(281), SITE(28345), t44446, uint32_t(3)); }); });
}
// rondavel 73740
Value w2745(const Call& c) { Globals& G = *now_; (void)c;     Value K_24570 = c[0]; Value P16_24571 = c[1]; Value mat5_24572 = c[2]; Value s2_24573 = c[3]; Value t44567 = c[4]; if (t44567.undef()) t44567 = Value(object()); const Value t44568 = t44567; needObject(t44568); Value t44569 = get(t44568, NM(7), SITE(28439)); if (t44569.undef()) t44569 = Value(0.0); Value x_24574 = t44569; Value t44570 = get(t44568, NM(165), SITE(28440)); if (t44570.undef()) t44570 = Value(2.3); Value r_24575 = t44570; Value t44571 = get(t44568, NM(209), SITE(28441)); if (t44571.undef()) t44571 = Value(1.9); Value h4_24576 = t44571; Value t44572 = get(t44568, NM(372), SITE(28442)); if (t44572.undef()) t44572 = ({ Value t44574 = G.CLAY3_2447; element(t44574, double(i32((num(({ const Value t44573[] = {s2_24573, Value(1.0)}; call(G.hash_260, undefined, t44573, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall5_24577 = t44572; Value t44575 = get(t44568, NM(1580), SITE(28443)); if (t44575.undef()) t44575 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_24578 = t44575; Value t44576 = get(t44568, NM(231), SITE(28444)); if (t44576.undef()) t44576 = Value(0.0); Value lit7_24579 = t44576; 
Value H6_24581 = add(h4_24576, Value((num(r_24575) * (0.95 + (0.2 * num(f2746(2.0, s2_24573))))))); double e_24582 = (num(r_24575) * 1.24); double y_24583 = (num(h4_24576) - 0.16); Value rim4_24584 = Value(array()); Value sun_24585 = ({ const Value t44577 = get(get(K_24570, NM(198), SITE(28445)), NM(1581), SITE(28446)); truthy(t44577) ? t44577 : Value(1.0); }); Value band7_24586 = f2746(3.0, s2_24573);
(void)({ const Value t44578 = P16_24571; ({ const Value t44579[] = {listed({listed({Value((num(x_24574) - num(r_24575))), Value(0.0)}), listed({Value((num(x_24574) - num(r_24575))), h4_24576}), listed({add(x_24574, r_24575), h4_24576}), listed({add(x_24574, r_24575), Value(0.0)})}), ({ const Value t44580[] = {wall5_24577}; call(mat5_24572, undefined, t44580, uint32_t(1)); })}; invoke(t44578, NM(280), SITE(28447), t44579, uint32_t(2)); }); });
(void)({ const Value t44581 = P16_24571; ({ const Value t44582[] = {listed({listed({add(x_24574, Value((num(r_24575) * 0.3))), Value(0.0)}), listed({add(x_24574, Value((num(r_24575) * 0.3))), h4_24576}), listed({add(x_24574, r_24575), h4_24576}), listed({add(x_24574, r_24575), Value(0.0)})}), ({ const Value t44583 = K_24570; ({ const Value t44584[] = {G.BLACK9_2445, Value(0.13)}; invoke(t44583, NM(268), SITE(28448), t44584, uint32_t(2)); }); }), Value(false)}; invoke(t44581, NM(280), SITE(28449), t44582, uint32_t(3)); }); });
if (truthy(({ const Value t44585[] = {P16_24571}; call(G.all2_2450, undefined, t44585, uint32_t(1)); }))) {
{
if (less(band7_24586, Value(0.3), 0)) {
{
(void)({ const Value t44586 = P16_24571; ({ const Value t44587[] = {Value((num(x_24574) - num(r_24575))), Value(0.0), Value((num(r_24575) * 2.0)), Value(0.5), ({ const Value t44588[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_24572, undefined, t44588, uint32_t(1)); }), Value(false)}; invoke(t44586, NM(84), SITE(28450), t44587, uint32_t(6)); }); });
}
} else {
if (less(band7_24586, Value(0.52), 0)) {
{
Value l_24588 = Value(array());
{ double i_24589 = 0.0;
for (; (i_24589 <= 10.0); (i_24589 = (i_24589 + 1.0))) {
(void)({ const Value t44590 = l_24588; ({ const Value t44591[] = {listed({Value(({ double t44593 = (num(x_24574) - num(r_24575)); (t44593 + (({ double t44592 = (num(r_24575) * 2.0); (t44592 * i_24589); }) / 10.0)); })), Value((truthy(double(i32(i_24589) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t44590, NM(2), SITE(28451), t44591, uint32_t(1)); }); });
} }
(void)({ const Value t44594 = P16_24571; ({ const Value t44595[] = {listed({l_24588}), ({ const Value t44596[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_24572, undefined, t44596, uint32_t(1)); }), Value(1.4)}; invoke(t44594, NM(281), SITE(28452), t44595, uint32_t(3)); }); });
(void)({ const Value t44597 = P16_24571; ({ const Value t44598[] = {Value((num(x_24574) - num(r_24575))), Value(0.0), Value((num(r_24575) * 2.0)), Value(0.4), ({ const Value t44599[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_24572, undefined, t44599, uint32_t(1)); }), Value(false)}; invoke(t44597, NM(84), SITE(28453), t44598, uint32_t(6)); }); });
}
} else {
if (less(band7_24586, Value(0.66), 0)) {
(void)({ const Value t44600 = P16_24571; ({ const Value t44601[] = {Value((num(x_24574) - num(r_24575))), Value((num(h4_24576) * 0.55)), Value((num(r_24575) * 2.0)), Value((num(h4_24576) * 0.45)), ({ const Value t44602[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_24572, undefined, t44602, uint32_t(1)); }), Value(false)}; invoke(t44600, NM(84), SITE(28454), t44601, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t44603[] = {K_24570, P16_24571, Value((num(x_24574) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_24576) - 0.14))), ({ const Value t44604[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_24572, undefined, t44604, uint32_t(1)); }), add(s2_24573, Value(4.0)), lit7_24579, ({ const Value t44605[] = {P16_24571}; call(G.all2_2450, undefined, t44605, uint32_t(1)); })}; call(G.window2_2441, undefined, t44603, uint32_t(10)); });
if (truthy(({ const Value t44606[] = {P16_24571}; call(G.all2_2450, undefined, t44606, uint32_t(1)); }))) {
(void)({ const Value t44607[] = {K_24570, P16_24571, add(x_24574, Value((num(r_24575) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t44608[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_24572, undefined, t44608, uint32_t(1)); }), add(s2_24573, Value(4.0)), lit7_24579}; call(G.window2_2441, undefined, t44607, uint32_t(9)); });
}
{ double i_24590 = 0.0;
for (; (i_24590 <= 12.0); (i_24590 = (i_24590 + 1.0))) {
(void)({ const Value t44610 = rim4_24584; ({ const Value t44611[] = {listed({Value(({ Value t44612 = add(x_24574, Value(e_24582)); (num(t44612) - (((2.0 * e_24582) * i_24590) / 12.0)); })), Value(({ double t44614 = (y_24583 - (truthy(double(i32(i_24590) & i32(1.0))) ? 0.16 : 0.0)); (t44614 - (0.1 * num(({ const Value t44613[] = {s2_24573, Value((20.0 + i_24590))}; call(G.hash_260, undefined, t44613, uint32_t(2)); })))); }))})}; invoke(t44610, NM(2), SITE(28455), t44611, uint32_t(1)); }); });
} }
(void)({ const Value t44615 = P16_24571; ({ const Value t44616[] = {({ Arr* t44617 = array(7); t44617->push(listed({Value((num(x_24574) - e_24582)), Value(y_24583)})); t44617->push(listed({Value((num(x_24574) - (e_24582 * 0.52))), Value((y_24583 + ((num(H6_24581) - num(h4_24576)) * 0.52)))})); t44617->push(listed({Value((num(x_24574) - 0.16)), H6_24581})); t44617->push(listed({x_24574, add(H6_24581, Value(0.26))})); t44617->push(listed({add(x_24574, Value(0.16)), H6_24581})); t44617->push(listed({add(x_24574, Value((e_24582 * 0.52))), Value((y_24583 + ((num(H6_24581) - num(h4_24576)) * 0.52)))})); spread(t44617, rim4_24584); Value{t44617}; }), ({ const Value t44618[] = {thatch_24578}; call(mat5_24572, undefined, t44618, uint32_t(1)); })}; invoke(t44615, NM(280), SITE(28456), t44616, uint32_t(2)); }); });
(void)({ const Value t44619 = P16_24571; ({ const Value t44620[] = {listed({listed({add(x_24574, Value((0.1 * num(sun_24585)))), H6_24581}), listed({add(x_24574, Value(0.16)), H6_24581}), listed({add(x_24574, Value((e_24582 * 0.52))), Value((y_24583 + ((num(H6_24581) - num(h4_24576)) * 0.52)))}), listed({add(x_24574, Value(e_24582)), Value(y_24583)}), listed({add(x_24574, Value((e_24582 * 0.3))), Value((y_24583 - 0.1))})}), ({ const Value t44621 = K_24570; ({ const Value t44622[] = {G.BLACK9_2445, Value(0.16)}; invoke(t44621, NM(268), SITE(28457), t44622, uint32_t(2)); }); }), Value(false)}; invoke(t44619, NM(280), SITE(28458), t44620, uint32_t(3)); }); });
if (truthy(({ const Value t44623[] = {P16_24571}; call(G.all2_2450, undefined, t44623, uint32_t(1)); }))) {
(void)({ const Value t44624 = P16_24571; ({ const Value t44625[] = {({ const Value t44626 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t44627[] = {Value(function(w2747, "", 1, {x_24574, H6_24581, Value(e_24582), Value(y_24583), h4_24576}, 2))}; invoke(t44626, NM(16), SITE(28459), t44627, uint32_t(1)); }); }), ({ const Value t44628 = K_24570; ({ const Value t44629[] = {G.BLACK9_2445, Value(0.16)}; invoke(t44628, NM(268), SITE(28460), t44629, uint32_t(2)); }); }), Value(0.7)}; invoke(t44624, NM(281), SITE(28461), t44625, uint32_t(3)); }); });
}
return undefined;
}
// heap3 75969
Value f2823(Value S37_25166, double x_25167, double y_25168, double w_25169, double h4_25170, Value col_25171, double n3_25172, double s2_25173) { if (missing(n3_25172)) n3_25172 = 5.0; if (missing(s2_25173)) s2_25173 = 0.0; 
const Value t45842 = S37_25166; needObject(t45842); Value P16_25174 = get(t45842, NM(797), SITE(29201)); Value mat5_25175 = get(t45842, NM(275), SITE(29202)); Value r_25176 = get(t45842, NM(165), SITE(29203)); Value l_25177 = listed({listed({Value((x_25167 - (w_25169 / 2.0))), Value(y_25168)})});
{ double e_25178 = 0.0;
for (; (e_25178 <= (n3_25172 * 2.0)); (e_25178 = (e_25178 + 1.0))) {
{
double u_25179 = (e_25178 / (n3_25172 * 2.0)); double a2_25180 = Jpow(std::sin((u_25179 * M_PI)), 0.7);
(void)({ const Value t45844 = l_25177; ({ const Value t45845[] = {listed({Value(((x_25167 - (w_25169 / 2.0)) + (w_25169 * u_25179))), Value(({ double t45847 = (y_25168 + ((h4_25170 * a2_25180) * (0.92 + (0.16 * num(({ const Value t45846[] = {Value(((50.0 + e_25178) + s2_25173))}; call(r_25176, undefined, t45846, uint32_t(1)); })))))); (t45847 + (truthy(double(i32(e_25178) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t45844, NM(2), SITE(29204), t45845, uint32_t(1)); }); });
}
} }
(void)({ const Value t45848 = l_25177; ({ const Value t45849[] = {listed({Value((x_25167 + (w_25169 / 2.0))), Value(y_25168)})}; invoke(t45848, NM(2), SITE(29205), t45849, uint32_t(1)); }); });
(void)({ const Value t45850 = P16_25174; ({ const Value t45851[] = {l_25177, ({ const Value t45852[] = {col_25171}; call(mat5_25175, undefined, t45852, uint32_t(1)); }), get(S37_25166, NM(34), SITE(29206))}; invoke(t45850, NM(280), SITE(29207), t45851, uint32_t(3)); }); });
if (truthy(get(S37_25166, NM(34), SITE(29208)))) {
{ double e_25181 = 0.0;
for (; (e_25181 < 3.0); (e_25181 = (e_25181 + 1.0))) {
(void)({ const Value t45854 = P16_25174; ({ const Value t45855[] = {Value((x_25167 + (w_25169 * ((0.5 * num(({ const Value t45856[] = {Value(((60.0 + e_25181) + s2_25173))}; call(r_25176, undefined, t45856, uint32_t(1)); }))) - 0.25)))), Value((y_25168 + (h4_25170 * (0.3 + (0.4 * num(({ const Value t45857[] = {Value(((64.0 + e_25181) + s2_25173))}; call(r_25176, undefined, t45857, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_25170 * 0.2))), ({ const Value t45858[] = {({ const Value t45859 = col_25171; ({ const Value t45860[] = {Value(function(w2824, "", 1, {}, 2))}; invoke(t45859, NM(16), SITE(29209), t45860, uint32_t(1)); }); })}; call(mat5_25175, undefined, t45858, uint32_t(1)); }), Value(false)}; invoke(t45854, NM(267), SITE(29210), t45855, uint32_t(5)); }); });
} }
}
return undefined;
}
// r 77332
Value f2895(double n3_25682, Value sd_25623, Value q2_25676, Box* e_25677) { Globals& G = *now_; 
return ({ const Value t46891[] = {sd_25623, Value((1930.0 + n3_25682)), element(q2_25676, 3.0), e_25677->v}; call(G.hash_260, undefined, t46891, uint32_t(4)); });
}
// function 78874
Value w2920(const Call& c) { (void)c;     Value e_25888 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_25888) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_25888) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_25888) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_25888) / 6.0) * M_PI)))))})});
}
// skyline3 79452
Value w2949(const Call& c) { Globals& G = *now_; (void)c;     Value K_26190 = c[0]; Value z_26191 = c[1]; Value i0_26192 = c[2]; Value N8_26193 = c[3]; Value x02_26194 = c[4]; Value dx_26195 = c[5]; Value SP_26196 = c[6]; Value Y_26197 = c[7]; 
const Value t47998 = K_26190; needObject(t47998); Value c2_26198 = get(t47998, NM(167), SITE(30485)); Value L3_26199 = get(t47998, NM(198), SITE(30486)); Value css12_26200 = get(t47998, NM(268), SITE(30487)); Value mixc17_26201 = get(t47998, NM(269), SITE(30488)); Value tone3_26202 = get(t47998, NM(318), SITE(30489)); Value sd_26203 = get(get(K_26190, NM(157), SITE(30490)), NM(144), SITE(30491)); double G17_26204 = (less(z_26191, Value(1500.0), 1) ? 46.0 : (less(z_26191, Value(600.0), 1) ? 44.0 : 40.0)); double m3_26205 = ({ Value t47999 = get(K_26190, NM(208), SITE(30492)); (num(t47999) / num(add(z_26191, get(K_26190, NM(319), SITE(30493))))); }); Value q0_26206 = ({ const Value t48000 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t48001[] = {Value(function(w2950, "", 1, {css12_26200, mixc17_26201, tone3_26202, z_26191, L3_26199}, 2))}; invoke(t48000, NM(16), SITE(30494), t48001, uint32_t(1)); }); }); Value ink2_26207 = ({ const Value t48002[] = {get(K_26190, NM(49), SITE(30495)), Value((0.4 * (1.0 - num(({ const Value t48003 = K_26190; ({ const Value t48004[] = {z_26191}; invoke(t48003, NM(324), SITE(30496), t48004, uint32_t(1)); }); })))))}; call(css12_26200, undefined, t48002, uint32_t(2)); });
(void)({ const double t48005 = 0.7; set(c2_26198, NM(189), Value(t48005), SITE(30497)); t48005; });
{ Box* i_26209 = box(Value((std::floor(((num(i0_26192) * num(dx_26195)) / G17_26204)) - 1.0)));
for (bool t48006 = false;; t48006 = true) { if (t48006) { i_26209 = box(i_26209->v); (i_26209->v = Value((num(i_26209->v) + 1.0)));
 } if (!({ Value t48007 = i_26209->v; less(t48007, Value((std::ceil(((num(add(i0_26192, N8_26193)) * num(dx_26195)) / G17_26204)) + 1.0)), 2); })) break;
{
double X_26211 = (num(i_26209->v) * G17_26204); double on13_26212 = ({ Value t48012 = ({ const Value t48008 = get(K_26190, NM(157), SITE(30498)); ({ const Value t48009[] = {Value(X_26211), Value(function(w2952, "", 1, {}, 2))}; invoke(t48008, NM(334), SITE(30499), t48009, uint32_t(2)); }); }); (num(t48012) * (0.35 + (0.65 * num(({ const Value t48010[] = {({ const Value t48011[] = {sd_26203, add(Value(2341.0), z_26191), Value((X_26211 / 900.0))}; call(G.noise_261, undefined, t48011, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_259, undefined, t48010, uint32_t(3)); }))))); });
if (((on13_26212 < 0.12) || less(f2951(0.0, sd_26203, z_26191, i_26209), Value(0.82), 1))) {
continue;
}
double h4_26213 = (({ double t48014 = (16.0 + (40.0 * num(f2951(1.0, sd_26203, z_26191, i_26209)))); (t48014 + ({ double t48013 = (less(z_26191, Value(600.0), 1) ? 190.0 : 70.0); (t48013 * Jpow(num(f2951(2.0, sd_26203, z_26191, i_26209)), 4.0)); })); }) * on13_26212); double w_26214 = (16.0 + (18.0 * num(f2951(3.0, sd_26203, z_26191, i_26209)))); Value x_26215 = ({ const Value t48015 = K_26190; ({ const Value t48016[] = {Value(X_26211), z_26191}; invoke(t48015, NM(328), SITE(30500), t48016, uint32_t(2)); }); }); Value y_26216 = add(element(Y_26197, ({ const Value t48017[] = {Value(Jround(((num(x_26215) - num(x02_26194)) / num(SP_26196)))), Value(0.0), Value((num(N8_26193) - 1.0))}; call(G.clamp4_256, undefined, t48017, uint32_t(3)); })), Value(2.0));
if ((((less(x_26215, get(K_26190, NM(332), SITE(30501)), 1) || ({ Value t48018 = add(x_26215, Value((w_26214 * m3_26205))); less(t48018, get(get(K_26190, NM(84), SITE(30502)), NM(7), SITE(30503)), 0); })) || ((h4_26213 * m3_26205) < 2.0)) || (less(({ const Value t48019 = get(K_26190, NM(79), SITE(30504)); ({ const Value t48020[] = {Value(X_26211), z_26191}; invoke(t48019, NM(54), SITE(30505), t48020, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t48021 = get(K_26190, NM(157), SITE(30506)); ({ const Value t48022[] = {Value(X_26211)}; invoke(t48021, NM(42), SITE(30507), t48022, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t48023[] = {K_26190, glue({TX(1614), z_26191, TX(147), i_26209->v}), x_26215, y_26216, Value(m3_26205), listed({Value(((-3.0) / m3_26205)), Value((h4_26213 + (3.0 / m3_26205))), Value((w_26214 + (3.0 / m3_26205))), Value((3.0 / m3_26205))}), Value(function(w2953, "", 1, {q0_26206, y_26216, Value(h4_26213), Value(m3_26205), x_26215, Value(w_26214), ink2_26207, sd_26203, Value(reinterpret_cast<uint64_t>(i_26209), 0), z_26191, L3_26199, css12_26200}, 2)), Value(function(w2954, "", 0, {}, 2))}; call(G.kept4_1971, undefined, t48023, uint32_t(8)); });
}
} }
return undefined;
}
// function 79855
Value w2984(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26516 = c.fn->held_()[0]; Box* i_26514 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G17_26507 = num(c.fn->held_()[2]); const double X_26515 = num(c.fn->held_()[3]);  Value K2_26522 = c[0]; Value P16_26523 = c[1]; 
(void)({ const double t48752 = 0.9; set(get(K2_26522, NM(167), SITE(30853)), NM(189), Value(t48752), SITE(30854)); t48752; });
(void)({ Value t48754 = ({ const Value t48753[] = {K2_26522}; call(G.near6_2529, undefined, t48753, uint32_t(1)); }); f2967(K2_26522, P16_26523, r_26516, t48754, num(i_26514->v), G17_26507, X_26515); });
return undefined;
}
// hut6 81266
Value f3006(Value K_26730, Value x_26731, Value y_26732, Value m3_26733, Value o_26734) { Globals& G = *now_; 
Value R5_26735 = get(get(({ const Value t49093 = get(K_26730, NM(157), SITE(31052)); ({ const Value t49094[] = {get(o_26734, NM(122), SITE(31053))}; invoke(t49093, NM(126), SITE(31054), t49094, uint32_t(1)); }); }), NM(129), SITE(31055)), NM(1456), SITE(31056));
if (!truthy(R5_26735)) {
return ({ const Value t49095 = G.view4_2490; ({ const Value t49096[] = {K_26730, x_26731, y_26732, m3_26733, o_26734}; invoke(t49095, NM(1456), SITE(31057), t49096, uint32_t(5)); }); });
}
const Value t49097 = o_26734; needObject(t49097); Value i_26736 = get(t49097, NM(148), SITE(31058)); Value n3_26737 = get(t49097, NM(153), SITE(31059)); Value z_26738 = get(t49097, NM(146), SITE(31060)); Value lit7_26739 = get(t49097, NM(231), SITE(31061)); Value P16_26740 = ({ const Value t49098[] = {K_26730, x_26731, y_26732, m3_26733, ({ const Value t49099 = K_26730; ({ const Value t49100[] = {({ const Value t49101 = K_26730; ({ const Value t49102[] = {({ const Value t49103 = K_26730; ({ const Value t49104[] = {get(get(K_26730, NM(198), SITE(31062)), NM(79), SITE(31063)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t49103, NM(269), SITE(31064), t49104, uint32_t(3)); }); }), get(get(K_26730, NM(198), SITE(31065)), NM(308), SITE(31066)), ({ const Value t49105 = K_26730; ({ const Value t49106[] = {z_26738}; invoke(t49105, NM(324), SITE(31067), t49106, uint32_t(1)); }); })}; invoke(t49101, NM(269), SITE(31068), t49102, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t49107 = K_26730; ({ const Value t49108[] = {z_26738}; invoke(t49107, NM(324), SITE(31069), t49108, uint32_t(1)); }); })))))}; invoke(t49099, NM(268), SITE(31070), t49100, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t49098, uint32_t(5)); }); Value mat5_26741 = Value(function(w3007, "mat5", 1, {K_26730, z_26738}, 2)); Value r_26742 = Value(function(w3008, "r", 1, {i_26736, n3_26737}, 2));
(void)({ const double t49109 = 0.7; set(get(K_26730, NM(167), SITE(31071)), NM(189), Value(t49109), SITE(31072)); t49109; });
(void)({ lit7_26739; undefined; });
if (equal(R5_26735, TX(2117))) {
(void)({ double t49110 = (13.0 + (5.0 * num(f3008(Value(1.0), i_26736, n3_26737)))); f3004(K_26730, P16_26740, mat5_26741, r_26742, t49110, double(i32((num(f3008(Value(2.0), i_26736, n3_26737)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R5_26735, TX(1847))) {
{ Box* e_26745 = box(Value(0.0));
for (bool t49111 = false;; t49111 = true) { if (t49111) { e_26745 = box(e_26745->v); (e_26745->v = Value((num(e_26745->v) + 1.0)));
 } if (!({ Value t49112 = e_26745->v; less(t49112, Value((1.0 + double(i32((num(f3008(Value(3.0), i_26736, n3_26737)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_26746 = ({ const Value t49113[] = {K_26730, add(x_26731, Value(((num(e_26745->v) * 8.0) * num(m3_26733)))), y_26732, m3_26733, get(P16_26740, NM(274), SITE(31073))}; call(G.pen5_2532, undefined, t49113, uint32_t(5)); });
(void)({ Value t49115 = Value(function(w3009, "", 1, {r_26742, Value(reinterpret_cast<uint64_t>(e_26745), 0), i_26736, n3_26737}, 2)); double t49116 = (5.0 + (3.0 * num(f3008(add(Value(4.0), e_26745->v), i_26736, n3_26737)))); double t49117 = (3.0 + (2.6 * num(f3008(add(Value(9.0), e_26745->v), i_26736, n3_26737)))); Value t49118 = ({ Value t49114 = G.MUD_2663; element(t49114, double(i32((num(f3008(Value(20.0), i_26736, n3_26737)) * 4.0)) | i32(0.0))); }); f3005(K_26730, Q6_26746, mat5_26741, t49115, Value(t49116), Value(t49117), t49118, less(m3_26733, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t49119[] = {K_26730, P16_26740, mat5_26741, Value((num(i_26736) * 5.0)), made(SHAPE(477), {Value((-4.0)), Value((8.0 + (4.0 * num(f3008(Value(5.0), i_26736, n3_26737))))), ({ Value t49120 = G.LIME_2664; element(t49120, double(i32((num(f3008(Value(6.0), i_26736, n3_26737)) * 3.0)) | i32(0.0))); }), ({ Value t49121 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t49121, double(i32((num(f3008(Value(7.0), i_26736, n3_26737)) * 3.0)) | i32(0.0))); }), lit7_26739, Value(less(f3008(Value(8.0), i_26736, n3_26737), Value(0.5), 0))})}; call(G.tinhouse_6805, undefined, t49119, uint32_t(5)); });
}
}
return undefined;
}
Value w3006(const Call& c) { (void)c;  return Value(f3006(c[0], c[1], c[2], c[3], c[4])); }
// run9 87203
Value f3076(double G17_27393, bool kind3_27394, Value draw4_27395, Value s2_27381, Value PX_27377, double z_27385, Value box10_27376, double m3_27386, Value right_27375, Value world_27374, Value K_27373, Value c2_27384, Value ink2_27388, Value clearOf_27383, Value around2_27382, Value wide4_27390, Value PY_27378, Value mat5_27387) { Globals& G = *now_; 
double a2_27396 = (std::floor(((num(s2_27381) - ((({ Value t50477 = ({ const Value t50476[] = {s2_27381, Value(z_27385)}; call(PX_27377, undefined, t50476, uint32_t(2)); }); (num(t50477) - num(get(box10_27376, NM(7), SITE(31889)))); }) + 60.0) / m3_27386)) / G17_27393)) - 1.0); double b_27397 = std::ceil((num(add(s2_27381, Value((((num(right_27375) - num(({ const Value t50478[] = {s2_27381, Value(z_27385)}; call(PX_27377, undefined, t50478, uint32_t(2)); }))) + 40.0) / m3_27386)))) / G17_27393));
{ Box* i_27398 = box(Value(a2_27396));
for (bool t50479 = false;; t50479 = true) { if (t50479) { i_27398 = box(i_27398->v); (i_27398->v = Value((num(i_27398->v) + 1.0)));
 } if (!less(i_27398->v, Value(b_27397), 2)) break;
{
double X_27399 = (num(i_27398->v) * G17_27393); Value r_27400 = Value(function(w3077, "r", 1, {world_27374, Value(reinterpret_cast<uint64_t>(i_27398), 0)}, 2)); Value t_27401 = ({ const Value t50480[] = {K_27373, Value(X_27399), Value((X_27399 + G17_27393))}; call(G.homeAt_393, undefined, t50480, uint32_t(3)); });
(void)({ const double t50481 = 0.9; set(c2_27384, NM(189), Value(t50481), SITE(31890)); t50481; });
(void)({ const Value t50482 = ink2_27388; set(c2_27384, NM(185), t50482, SITE(31891)); t50482; });
if (truthy(({ const bool t50486 = (((!truthy(t_27401) || !(f3075((X_27399 + (G17_27393 / 2.0)), world_27374) == kind3_27394)) || less(f3077(Value(0.0), world_27374, i_27398), Value(0.93), 1)) || !truthy(({ const Value t50483[] = {Value((X_27399 + (G17_27393 / 2.0))), Value(26.0)}; call(clearOf_27383, undefined, t50483, uint32_t(2)); }))); t50486 ? Value(t50486) : ({ const Value t50484 = around2_27382; ({ const Value t50485[] = {Value(function(w3078, "", 1, {Value(X_27399), Value(G17_27393), wide4_27390}, 2))}; invoke(t50484, NM(56), SITE(31892), t50485, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t50487[] = {K_27373, ({ const Value t50488[] = {K_27373, ({ const Value t50489[] = {Value(X_27399), Value(z_27385)}; call(PX_27377, undefined, t50489, uint32_t(2)); }), add(({ const Value t50490[] = {({ const Value t50491 = world_27374; ({ const Value t50492[] = {Value((X_27399 + (G17_27393 / 2.0)))}; invoke(t50491, NM(42), SITE(31893), t50492, uint32_t(1)); }); }), Value(z_27385)}; call(PY_27378, undefined, t50490, uint32_t(2)); }), Value(2.0)), Value(m3_27386), ink2_27388}; call(G.pen5_2532, undefined, t50488, uint32_t(5)); }), r_27400, mat5_27387, i_27398->v, Value(G17_27393), Value(X_27399)}; call(draw4_27395, undefined, t50487, uint32_t(7)); });
}
} }
return undefined;
}
// spanishhouse 87956
Value f3120(Value K_27812, Value P16_27813, Value r_27814, Value mat5_27815, Value i_27816, Value W9_27817, Value X_27818) { Globals& G = *now_; 
const Value t51381 = K_27812; needObject(t51381); Value L3_27819 = get(t51381, NM(198), SITE(32311)); Value w_27820 = add(W9_27817, Value(0.03)); double kind3_27821 = double(i32((num(({ const Value t51382[] = {Value(1.0)}; call(r_27814, undefined, t51382, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two8_27822 = (!(kind3_27821 == 3.0) && less(({ const Value t51383[] = {Value(2.0)}; call(r_27814, undefined, t51383, uint32_t(1)); }), Value(0.72), 0)); double h4_27823 = (two8_27822 ? 6.6 : 3.8); Value wall5_27824 = ({ const Value t51384[] = {({ Value t51386 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t51386, double(i32((num(({ const Value t51385[] = {Value(3.0)}; call(r_27814, undefined, t51385, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27815, undefined, t51384, uint32_t(1)); }); Value wood4_27825 = ({ const Value t51387[] = {({ Value t51389 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t51389, double(i32((num(({ const Value t51388[] = {Value(4.0)}; call(r_27814, undefined, t51388, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27815, undefined, t51387, uint32_t(1)); }); Value tile_27826 = ({ const Value t51390[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27815, undefined, t51390, uint32_t(1)); }); bool big4_27827 = less(get(P16_27813, NM(270), SITE(32312)), Value(4.0), 1); Value sh3_27828 = ({ const Value t51391[] = {({ Value t51393 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t51393, double(i32((num(({ const Value t51392[] = {Value(5.0)}; call(r_27814, undefined, t51392, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27815, undefined, t51391, uint32_t(1)); });
if ((kind3_27821 == 4.0)) {
{
(void)({ const Value t51394 = P16_27813; ({ const Value t51395[] = {Value(0.0), Value(0.0), w_27820, Value(3.0), wall5_27824}; invoke(t51394, NM(84), SITE(32313), t51395, uint32_t(5)); }); });
(void)({ const Value t51396 = P16_27813; ({ const Value t51397[] = {Value((-0.05)), Value(2.9), add(w_27820, Value(0.1)), Value(0.35), tile_27826}; invoke(t51396, NM(84), SITE(32314), t51397, uint32_t(5)); }); });
double x_27829 = (num(w_27820) * 0.5);
(void)({ const Value t51398 = P16_27813; ({ const Value t51399[] = {listed({listed({Value((x_27829 - 1.3)), Value(0.0)}), listed({Value((x_27829 - 1.3)), Value(2.3)}), listed({Value((x_27829 - 1.2)), Value(3.6), Value(x_27829), Value(3.7)}), listed({Value((x_27829 + 1.2)), Value(3.6), Value((x_27829 + 1.3)), Value(2.3)}), listed({Value((x_27829 + 1.3)), Value(0.0)})}), wall5_27824}; invoke(t51398, NM(518), SITE(32315), t51399, uint32_t(2)); }); });
(void)({ const Value t51400 = P16_27813; ({ const Value t51401[] = {listed({listed({Value((x_27829 - 0.95)), Value(0.0)}), listed({Value((x_27829 - 0.95)), Value(2.2)}), listed({Value((x_27829 - 0.9)), Value(3.1), Value(x_27829), Value(3.15)}), listed({Value((x_27829 + 0.9)), Value(3.1), Value((x_27829 + 0.95)), Value(2.2)}), listed({Value((x_27829 + 0.95)), Value(0.0)})}), ({ const Value t51402[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_27815, undefined, t51402, uint32_t(1)); })}; invoke(t51400, NM(518), SITE(32316), t51401, uint32_t(2)); }); });
(void)({ const Value t51403 = P16_27813; ({ const Value t51404[] = {({ const Value t51405 = global(NM(181), SITE(32317)); ({ const Value t51406[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3121, "", 2, {Value(x_27829)}, 2))}; invoke(t51405, NM(139), SITE(32318), t51406, uint32_t(2)); }); }), ({ const Value t51407[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_27815, undefined, t51407, uint32_t(1)); }), Value(1.0)}; invoke(t51403, NM(281), SITE(32319), t51404, uint32_t(3)); }); });
{ double e_27832 = 0.0;
for (; (e_27832 < 7.0); (e_27832 = (e_27832 + 1.0))) {
(void)({ const Value t51409 = P16_27813; ({ const Value t51410[] = {({ const Value t51411[] = {Value(({ double t51412 = (num(i_27816) * 7.0); (t51412 + e_27832); })), Value((0.7 + ((e_27832 * num(w_27820)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t51413[] = {Value((30.0 + e_27832))}; call(r_27814, undefined, t51413, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t51411, uint32_t(7)); }), ({ const Value t51414[] = {(truthy(Jmod(e_27832, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_27815, undefined, t51414, uint32_t(1)); }), Value(false)}; invoke(t51409, NM(280), SITE(32320), t51410, uint32_t(3)); }); });
} }
(void)({ double t51416 = (num(w_27820) * 0.16); f3062(K_27812, P16_27813, Value(t51416), Value(8.0), i_27816, ({ const Value t51415[] = {G.LEAF2_2837}; call(mat5_27815, undefined, t51415, uint32_t(1)); }), TX(2151)); });
}
} else {
{
(void)({ const Value t51417 = P16_27813; ({ const Value t51418[] = {Value(0.0), Value(0.0), w_27820, Value(h4_27823), wall5_27824}; invoke(t51417, NM(84), SITE(32321), t51418, uint32_t(5)); }); });
if (less(({ const Value t51419[] = {Value(6.0)}; call(r_27814, undefined, t51419, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_27833 = 0.0;
for (; ({ double t51421 = e_27833; (t51421 < ((num(w_27820) / 1.6) - 1.0)); }); (e_27833 = (e_27833 + 1.0))) {
(void)({ const Value t51422 = P16_27813; ({ const Value t51423[] = {Value((0.2 + (e_27833 * 1.6))), Value(h4_27823), Value(0.8), Value(0.6), wall5_27824}; invoke(t51422, NM(84), SITE(32322), t51423, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51424 = P16_27813; ({ const Value t51425[] = {listed({listed({Value((-0.4)), Value((h4_27823 - 0.1))}), listed({Value(0.8), Value((h4_27823 + 1.9))}), listed({Value((num(w_27820) - 0.8)), Value((h4_27823 + 1.9))}), listed({add(w_27820, Value(0.4)), Value((h4_27823 - 0.1))})}), (less(({ const Value t51427[] = {Value(7.0)}; call(r_27814, undefined, t51427, uint32_t(1)); }), Value(0.6), 0) ? tile_27826 : ({ const Value t51426[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_27815, undefined, t51426, uint32_t(1)); }))}; invoke(t51424, NM(280), SITE(32323), t51425, uint32_t(2)); }); });
}
if (big4_27827) {
{ double e_27834 = 0.0;
for (; (e_27834 < 5.0); (e_27834 = (e_27834 + 1.0))) {
(void)({ const Value t51429 = P16_27813; ({ const Value t51430[] = {({ const Value t51431[] = {Value(({ double t51432 = (num(i_27816) * 9.0); (t51432 + e_27834); })), Value((num(w_27820) * num(({ const Value t51433[] = {Value((40.0 + e_27834))}; call(r_27814, undefined, t51433, uint32_t(1)); })))), Value((h4_27823 * num(({ const Value t51434[] = {Value((45.0 + e_27834))}; call(r_27814, undefined, t51434, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2546, undefined, t51431, uint32_t(7)); }), ({ const Value t51435[] = {K_27812, Value(0.06)}; call(G.dark2_2843, undefined, t51435, uint32_t(2)); }), Value(false)}; invoke(t51429, NM(280), SITE(32324), t51430, uint32_t(3)); }); });
} }
}
if ((kind3_27821 == 1.0)) {
{ double e_27835 = 0.0;
for (; (e_27835 < 3.0); (e_27835 = (e_27835 + 1.0))) {
{
double x_27836 = ((num(w_27820) * (e_27835 + 0.5)) / 3.0);
(void)({ const Value t51437 = P16_27813; ({ const Value t51438[] = {listed({listed({Value((x_27836 - 1.0)), Value(0.0)}), listed({Value((x_27836 - 1.0)), Value(1.9)}), listed({Value((x_27836 - 1.0)), Value(2.8), Value(x_27836), Value(2.85)}), listed({Value((x_27836 + 1.0)), Value(2.8), Value((x_27836 + 1.0)), Value(1.9)}), listed({Value((x_27836 + 1.0)), Value(0.0)})}), ({ const Value t51439 = K_27812; ({ const Value t51440[] = {({ const Value t51441 = K_27812; ({ const Value t51442[] = {({ const Value t51443 = L3_27819; ({ const Value t51444[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t51443, NM(302), SITE(32325), t51444, uint32_t(1)); }); }), G.WARM18_2834, Value((0.6 * num(get(L3_27819, NM(230), SITE(32326)))))}; invoke(t51441, NM(269), SITE(32327), t51442, uint32_t(3)); }); })}; invoke(t51439, NM(268), SITE(32328), t51440, uint32_t(1)); }); })}; invoke(t51437, NM(518), SITE(32329), t51438, uint32_t(2)); }); });
}
} }
} else {
{
double x_27837 = (num(w_27820) * (0.2 + (0.1 * num(({ const Value t51445[] = {Value(8.0)}; call(r_27814, undefined, t51445, uint32_t(1)); })))));
(void)({ const Value t51446 = P16_27813; ({ const Value t51447[] = {Value((x_27837 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_27825}; invoke(t51446, NM(84), SITE(32330), t51447, uint32_t(5)); }); });
if (less(({ const Value t51448[] = {Value(9.0)}; call(r_27814, undefined, t51448, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_27838 = (num(w_27820) * 0.5); double b_27839 = (num(w_27820) * 0.4);
(void)({ const Value t51449 = P16_27813; ({ const Value t51450[] = {Value(a2_27838), Value(0.5), Value(b_27839), Value(1.8), ({ const Value t51451[] = {K_27812, ({ const Value t51452[] = {Value(10.0)}; call(r_27814, undefined, t51452, uint32_t(1)); })}; call(G.glass_2849, undefined, t51451, uint32_t(2)); })}; invoke(t51449, NM(84), SITE(32331), t51450, uint32_t(5)); }); });
(void)({ const Value t51453 = P16_27813; ({ const Value t51454[] = {listed({listed({Value((a2_27838 - 0.2)), Value(2.5)}), listed({Value((a2_27838 - 0.5)), Value(2.0)}), listed({Value(((a2_27838 + b_27839) + 0.5)), Value(2.0)}), listed({Value(((a2_27838 + b_27839) + 0.2)), Value(2.5)})}), ({ const Value t51455[] = {({ Value t51457 = G.SHADE_2773; element(t51457, double(i32((num(({ const Value t51456[] = {Value(11.0)}; call(r_27814, undefined, t51456, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27815, undefined, t51455, uint32_t(1)); })}; invoke(t51453, NM(280), SITE(32332), t51454, uint32_t(2)); }); });
(void)({ const Value t51458 = P16_27813; ({ const Value t51459[] = {({ Value t51461 = listed({TX(2169), TX(2170), TX(2171), TX(2172), TX(2173), TX(2174), TX(2175)}); element(t51461, double(i32((num(({ const Value t51460[] = {Value(12.0)}; call(r_27814, undefined, t51460, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_27838 + (b_27839 / 2.0))), Value(2.66), Value(0.5), ({ const Value t51462[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27815, undefined, t51462, uint32_t(1)); })}; invoke(t51458, NM(39), SITE(32333), t51459, uint32_t(5)); }); });
}
} else {
for (Walk t51463(listed({Value(0.52), Value(0.78)})); t51463.next();) { Value q2_27840 = t51463.now();
{
(void)({ const Value t51464 = P16_27813; ({ const Value t51465[] = {Value((num(w_27820) * num(q2_27840))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t51466[] = {K_27812, ({ const Value t51467[] = {i_27816, Value(double(i32((num(q2_27840) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51467, uint32_t(2)); })}; call(G.pane3_2531, undefined, t51466, uint32_t(2)); })}; invoke(t51464, NM(84), SITE(32334), t51465, uint32_t(5)); }); });
(void)({ const Value t51468 = P16_27813; ({ const Value t51469[] = {Value(((num(w_27820) * num(q2_27840)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_27828}; invoke(t51468, NM(84), SITE(32335), t51469, uint32_t(5)); }); });
(void)({ const Value t51470 = P16_27813; ({ const Value t51471[] = {Value(((num(w_27820) * num(q2_27840)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_27828}; invoke(t51470, NM(84), SITE(32336), t51471, uint32_t(5)); }); });
}
}
}
}
}
if (two8_27822) {
{
for (Walk t51472(listed({Value(0.18), Value(0.46), Value(0.74)})); t51472.next();) { Value q2_27841 = t51472.now();
{
(void)({ const Value t51473 = P16_27813; ({ const Value t51474[] = {Value((num(w_27820) * num(q2_27841))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t51475[] = {K_27812, ({ const Value t51476[] = {i_27816, Value(double(i32((num(q2_27841) * 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51476, uint32_t(2)); })}; call(G.pane3_2531, undefined, t51475, uint32_t(2)); })}; invoke(t51473, NM(84), SITE(32337), t51474, uint32_t(5)); }); });
if (big4_27827) {
{
(void)({ const Value t51477 = P16_27813; ({ const Value t51478[] = {Value(((num(w_27820) * num(q2_27841)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_27828}; invoke(t51477, NM(84), SITE(32338), t51478, uint32_t(5)); }); });
(void)({ const Value t51479 = P16_27813; ({ const Value t51480[] = {Value(((num(w_27820) * num(q2_27841)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_27828}; invoke(t51479, NM(84), SITE(32339), t51480, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t51481[] = {Value(13.0)}; call(r_27814, undefined, t51481, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_27842 = 0.3; double b_27843 = (num(w_27820) - 0.3);
(void)({ const Value t51482 = P16_27813; ({ const Value t51483[] = {listed({listed({listed({Value(a2_27842), Value(3.3)}), listed({Value(a2_27842), Value(3.0)})}), listed({listed({Value(b_27843), Value(3.3)}), listed({Value(b_27843), Value(3.0)})})}), wood4_27825, Value(2.0)}; invoke(t51482, NM(281), SITE(32340), t51483, uint32_t(3)); }); });
(void)({ const Value t51484 = P16_27813; ({ const Value t51485[] = {Value(a2_27842), Value(3.1), Value((b_27843 - a2_27842)), Value(0.24), wood4_27825}; invoke(t51484, NM(84), SITE(32341), t51485, uint32_t(5)); }); });
(void)({ const Value t51486 = P16_27813; ({ const Value t51487[] = {({ Arr* t51488 = array(2); t51488->push(listed({listed({Value(a2_27842), Value(4.2)}), listed({Value(b_27843), Value(4.2)})})); spread(t51488, ({ const Value t51489 = global(NM(181), SITE(32342)); ({ const Value t51490[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3122, "", 2, {Value(a2_27842), Value(b_27843)}, 2))}; invoke(t51489, NM(139), SITE(32343), t51490, uint32_t(2)); }); })); Value{t51488}; }), wood4_27825, Value(1.0)}; invoke(t51486, NM(281), SITE(32344), t51487, uint32_t(3)); }); });
(void)({ const Value t51491 = P16_27813; ({ const Value t51492[] = {({ const Value t51493 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t51494[] = {Value(function(w3123, "", 1, {Value(a2_27842), Value(b_27843)}, 2))}; invoke(t51493, NM(16), SITE(32345), t51494, uint32_t(1)); }); }), wood4_27825, Value(Jmax(1.2, (0.13 * num(get(P16_27813, NM(270), SITE(32346))))))}; invoke(t51491, NM(281), SITE(32347), t51492, uint32_t(3)); }); });
(void)({ const Value t51495 = P16_27813; ({ const Value t51496[] = {listed({listed({Value((a2_27842 - 0.3)), Value(5.9)}), listed({Value(a2_27842), Value(6.5)}), listed({Value(b_27843), Value(6.5)}), listed({Value((b_27843 + 0.3)), Value(5.9)})}), wood4_27825}; invoke(t51495, NM(280), SITE(32348), t51496, uint32_t(2)); }); });
if (less(({ const Value t51497[] = {Value(14.0)}; call(r_27814, undefined, t51497, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_27847 = 0.0;
for (; (e_27847 < 4.0); (e_27847 = (e_27847 + 1.0))) {
(void)({ const Value t51499 = P16_27813; ({ const Value t51500[] = {({ const Value t51501[] = {add(i_27816, Value(e_27847)), Value(((a2_27842 + 1.0) + ((e_27847 * ((b_27843 - a2_27842) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2546, undefined, t51501, uint32_t(7)); }), ({ const Value t51502[] = {(truthy(double(i32(e_27847) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_27815, undefined, t51502, uint32_t(1)); }), Value(false)}; invoke(t51499, NM(280), SITE(32349), t51500, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t51503[] = {Value(15.0)}; call(r_27814, undefined, t51503, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_27819, NM(230), SITE(32350)), Value(0.8), 0))) {
(void)({ const Value t51504[] = {K_27812, add(X_27818, Value((num(w_27820) * 0.4))), i_27816, made(SHAPE(4), {(less(({ const Value t51505[] = {Value(16.0)}; call(r_27814, undefined, t51505, uint32_t(1)); }), Value(0.4), 0) ? TX(1214) : TX(88)), Value((less(({ const Value t51506[] = {Value(17.0)}; call(r_27814, undefined, t51506, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2874, undefined, t51504, uint32_t(4)); });
}
(void)({ const Value t51507[] = {K_27812, P16_27813, listed({listed({Value((num(w_27820) * 0.34)), Value(2.7)})}), G.WARM18_2834, Value(1.0), Value(2.2)}; call(G.lampRow_2588, undefined, t51507, uint32_t(6)); });
return undefined;
}
Value w3120(const Call& c) { (void)c;  return Value(f3120(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// design 92729
Value f3191(Value Q6_28379, Value z_28380, double j_28381, Value o_28382) { Globals& G = *now_; 
Value kind3_28384 = ({ const Value t52861 = get(o_28382, NM(57), SITE(33223)); truthy(t52861) ? t52861 : ({ const Value t52857[] = {({ const Value t52860 = ({ Value t52859 = G.MIXES_3047; element(t52859, ({ const Value t52858 = get(o_28382, NM(753), SITE(33224)); truthy(t52858) ? t52858 : get(Q6_28379, NM(57), SITE(33225)); })); }); truthy(t52860) ? t52860 : get(G.MIXES_3047, NM(421), SITE(33226)); }), f3192(1.0, Q6_28379, z_28380, j_28381)}; call(G.choose_3048, undefined, t52857, uint32_t(2)); }); }); const Value t52862 = listOf(element(G.WIDE8_3049, kind3_28384)); Value a2_28385 = element(t52862, 0.0); Value b_28386 = element(t52862, 1.0);
return made(SHAPE(491), {kind3_28384, Value(Jround(num(({ const Value t52863[] = {a2_28385, b_28386, f3192(2.0, Q6_28379, z_28380, j_28381)}; call(G.mix3_257, undefined, t52863, uint32_t(3)); })))), Value(Jround(num(({ Arr* t52864 = array(2); spread(t52864, get(o_28382, NM(460), SITE(33227))); t52864->push(Value(({ Value t52866 = f3192(3.0, Q6_28379, z_28380, j_28381); Jpow(num(t52866), num(({ const Value t52865 = get(o_28382, NM(1639), SITE(33228)); truthy(t52865) ? t52865 : Value(1.2); }))); }))); const Value t52864r = call(G.mix3_257, undefined, t52864->a, uint32_t(t52864->n)); keep(t52864); t52864r; })))), Value(std::floor((num(f3192(4.0, Q6_28379, z_28380, j_28381)) * 997.0)))});
}
// y 92791
Value f3205(double X_28476, Value K_28463, Value Q6_28464, double drop4_28467, Value z_28465) { 
return ({ const Value t53033 = K_28463; ({ const Value t53034[] = {Value((num(({ const Value t53035 = Q6_28464; ({ const Value t53036[] = {Value(X_28476)}; invoke(t53035, NM(397), SITE(33345), t53036, uint32_t(1)); }); })) - drop4_28467)), z_28465}; invoke(t53033, NM(329), SITE(33346), t53034, uint32_t(2)); }); });
}
// litAt 93622
Value f3303(double u_29055, Value mixc17_29037, Value day17_29044) { 
return ({ const Value t54545[] = {({ const Value t54546[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_29055)}; call(mixc17_29037, undefined, t54546, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_29044))))}; call(mixc17_29037, undefined, t54545, uint32_t(3)); });
}
// function 93881
Value w3324(const Call& c) { (void)c;     Value x_29207 = c[0]; 
return listed({listed({x_29207, Value(1.6)}), listed({x_29207, Value(3.9)})});
}
// census 94343
Value f3375(Value w_29542, Value Q6_29543, Value a2_29544, Value b_29545, Value rec_29546, Value st4_29547) { Globals& G = *now_; if (missing(st4_29547)) st4_29547 = Value(object()); 
double mid5_29548 = (num(add(a2_29544, b_29545)) / 2.0); Value K_29549 = ({ Obj* t55679 = object(25); t55679->put(NM(1634), rec_29546); t55679->put(NM(157), w_29542); t55679->put(NM(78), Value(mid5_29548)); t55679->put(NM(155), a2_29544); t55679->put(NM(156), b_29545); t55679->put(NM(84), made(SHAPE(93), {a2_29544, Value((-1000000.0))})); t55679->put(NM(332), b_29545); t55679->put(NM(326), Value(0.0)); t55679->put(NM(779), Value(0.0)); t55679->put(NM(208), Value(1.0)); t55679->put(NM(319), Value(0.0)); t55679->put(NM(780), Value(0.0)); t55679->put(NM(328), Value(function(w3376, "PX", 1, {}, 2))); t55679->put(NM(329), Value(function(w3377, "PY", 1, {}, 2))); t55679->put(NM(195), Value(function(w3378, "span", 2, {a2_29544, b_29545}, 2))); t55679->put(NM(167), G.NOTHING_3081); t55679->put(NM(268), Value(function(w3379, "css", 0, {}, 2))); t55679->put(NM(269), Value(function(w3380, "mixc", 1, {}, 2))); t55679->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t55679->put(NM(403), Value(0.0)); t55679->put(NM(140), Value(13.0)); t55679->put(NM(161), Value(20.0)); t55679->put(NM(224), Value(array())); t55679->put(NM(198), made(SHAPE(523), {Value(function(w3381, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t55679, st4_29547); Value{t55679}; });
if (truthy(get(Q6_29543, NM(370), SITE(34976)))) {
(void)f3301(K_29549, Q6_29543);
} else {
(void)({ Value t55680 = get(Q6_29543, NM(368), SITE(34977)); f3358(K_29549, Q6_29543, t55680, Value(1000000000.0), Value(0.0), Value(function(w3382, "", 1, {}, 2))); });
}
if (!truthy(get(st4_29547, NM(657), SITE(34978)))) {
(void)f3233(K_29549, Q6_29543);
}
return undefined;
}
// mixc 94344
Value w3380(const Call& c) { (void)c;     Value p_29554 = c[0]; 
return p_29554;
}
// cometAt 94423
Value f3395(Value w_29607, Value s2_29608) { Globals& G = *now_; 
Value c2_29609 = ({ const Value t55766 = w_29607; ({ const Value t55767[] = {s2_29608}; invoke(t55766, NM(126), SITE(35035), t55767, uint32_t(1)); }); }); double n3_29610 = 0.0;
if (truthy(({ const Value t55769 = get(c2_29609, NM(1022), SITE(35036)); !truthy(t55769) ? t55769 : Value(less(s2_29608, Value((num(({ Value t55768 = get(get(c2_29609, NM(1022), SITE(35037)), NM(78), SITE(35038)); add(t55768, get(get(c2_29609, NM(1022), SITE(35039)), NM(76), SITE(35040))); })) / 2.0)), 0)); }))) {
(void)(c2_29609 = ({ const Value t55770 = w_29607; ({ const Value t55771[] = {Value((num(get(c2_29609, NM(137), SITE(35041))) - 1.0))}; invoke(t55770, NM(126), SITE(35042), t55771, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_29609, NM(1022), SITE(35043))) && (({ const double t55772 = n3_29610; n3_29610 = (t55772 + 1.0); t55772; }) < 14.0))) {
(void)(c2_29609 = ({ const Value t55773 = w_29607; ({ const Value t55774[] = {Value((num(get(c2_29609, NM(137), SITE(35044))) - 1.0))}; invoke(t55773, NM(126), SITE(35045), t55774, uint32_t(1)); }); }));
}
return (({ Value t55776 = ({ const Value t55775[] = {get(w_29607, NM(144), SITE(35047)), Value(7990.0), Value(Jround(num(get(c2_29609, NM(137), SITE(35048)))))}; call(G.hash_260, undefined, t55775, uint32_t(3)); }); less(t55776, Value(G.COMET_3092), 0); }) ? made(SHAPE(526), {Value(Jround(num(get(c2_29609, NM(137), SITE(35046)))))}) : null);
}
// plazaCell 99585
Value f3662(Value K_31754, Value P16_31755, Value r_31756, Value i_31757, Value G17_31758, Value X_31759, Value l_31760) { Globals& G = *now_; 
double n3_31761 = ((std::fabs(num(i_31757)) * 4.0) + 11.0); Value f3_31762 = ({ const Value t60580[] = {K_31754}; call(G.near6_2529, undefined, t60580, uint32_t(1)); }); Value u_31763 = ({ const Value t60581[] = {Value(1.0)}; call(r_31756, undefined, t60581, uint32_t(1)); });
if (less(u_31763, Value(0.56), 0)) {
{
(void)({ const Value t60582[] = {K_31754, P16_31755, Value(0.4), Value(({ double t60584 = (num(G17_31758) - 3.0); (t60584 - (6.0 * num(({ const Value t60583[] = {Value(2.0)}; call(r_31756, undefined, t60583, uint32_t(1)); })))); })), Value(n3_31761), X_31759, Value((6.0 + double(i32((num(({ const Value t60585[] = {Value(3.0)}; call(r_31756, undefined, t60585, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3341, undefined, t60582, uint32_t(7)); });
return undefined;
}
}
if (less(u_31763, Value(0.72), 0)) {
{
(void)({ const Value t60586[] = {K_31754, X_31759, G17_31758, Value(function(w3663, "", 0, {K_31754, P16_31755, G17_31758, Value(n3_31761), X_31759, r_31756}, 2)), Value(function(w3664, "", 0, {K_31754, P16_31755, G17_31758, Value(n3_31761), X_31759, r_31756}, 2))}; call(G.pair_3343, undefined, t60586, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t60587 = P16_31755; ({ const Value t60588[] = {Value(0.0), Value(0.0), G17_31758, Value(0.35), ({ const Value t60589[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_31762, undefined, t60589, uint32_t(1)); })}; invoke(t60587, NM(84), SITE(37707), t60588, uint32_t(5)); }); });
{ double e_31764 = 0.0;
for (; (e_31764 < 4.0); (e_31764 = (e_31764 + 1.0))) {
(void)({ const Value t60591[] = {K_31754, P16_31755, Value((3.0 + ((e_31764 * num(G17_31758)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t60592[] = {Value(n3_31761), Value(e_31764)}; call(G.hash_260, undefined, t60592, uint32_t(2)); }))))), (truthy(double(i32(e_31764) & i32(1.0))) ? TX(2349) : TX(2350)), ({ const Value t60593[] = {Value((n3_31761 + e_31764)), Value(6.0)}; call(G.mod2_3315, undefined, t60593, uint32_t(2)); })}; call(G.grow2_3302, undefined, t60591, uint32_t(6)); });
} }
if (less(u_31763, Value(0.86), 0)) {
{
(void)({ const Value t60594 = P16_31755; ({ const Value t60595[] = {listed({listed({Value((num(G17_31758) * 0.4)), Value(0.35)}), listed({Value((num(G17_31758) * 0.44)), Value(4.8)}), listed({Value((num(G17_31758) * 0.5)), Value(5.4)}), listed({Value((num(G17_31758) * 0.53)), Value(3.0)}), listed({Value((num(G17_31758) * 0.6)), Value(4.0)}), listed({Value((num(G17_31758) * 0.56)), Value(0.35)})}), ({ const Value t60596[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_31762, undefined, t60596, uint32_t(1)); })}; invoke(t60594, NM(280), SITE(37708), t60595, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t60597 = P16_31755; ({ const Value t60598[] = {Value((num(G17_31758) * 0.3)), Value(0.35), Value((num(G17_31758) * 0.4)), Value(0.5), ({ const Value t60599[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_31762, undefined, t60599, uint32_t(1)); })}; invoke(t60597, NM(84), SITE(37709), t60598, uint32_t(5)); }); });
{ double e_31765 = 0.0;
for (; (e_31765 < 7.0); (e_31765 = (e_31765 + 1.0))) {
{
double x_31766 = (num(G17_31758) * (0.33 + (0.055 * e_31765))); double k_31767 = (1.4 + (1.1 * Jpow(std::sin(({ double t60601 = (num(get(K_31754, NM(161), SITE(37710))) * 0.7); (t60601 + (e_31765 * 0.9)); })), 2.0)));
(void)({ const Value t60602 = P16_31755; ({ const Value t60603[] = {listed({listed({listed({Value(x_31766), Value(0.8)}), listed({Value(x_31766), Value((0.8 + k_31767))})})}), ({ const Value t60604 = K_31754; ({ const Value t60605[] = {({ const Value t60606 = K_31754; ({ const Value t60607[] = {get(get(K_31754, NM(198), SITE(37711)), NM(308), SITE(37712)), G.WHITE24_3241, Value(0.6)}; invoke(t60606, NM(269), SITE(37713), t60607, uint32_t(3)); }); }), Value(0.7)}; invoke(t60604, NM(268), SITE(37714), t60605, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P16_31755, NM(270), SITE(37715))))))}; invoke(t60602, NM(281), SITE(37716), t60603, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3662(const Call& c) { (void)c;  return Value(f3662(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 100040
Value w3712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_32070 = c[0]; Value P16_32071 = c[1]; Value r_32072 = c[2]; Value i_32073 = c[3]; Value G17_32074 = c[4]; Value X_32075 = c[5]; 
double n3_32076 = std::fabs(num(i_32073));
if (less(({ const Value t61340[] = {Value(1.0)}; call(r_32072, undefined, t61340, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61341[] = {K2_32070, P16_32071, Value((num(G17_32074) * 0.4)), Value(7.0), TX(2382), ({ const Value t61342[] = {Value(n3_32076), Value(6.0)}; call(G.mod2_3315, undefined, t61342, uint32_t(2)); })}; call(G.grow2_3302, undefined, t61341, uint32_t(6)); });
(void)({ const Value t61343[] = {K2_32070, P16_32071, Value((num(G17_32074) * 0.78)), Value(2.0)}; call(G.lantern_3362, undefined, t61343, uint32_t(4)); });
(void)({ const Value t61344 = P16_32071; ({ const Value t61345[] = {({ Arr* t61346 = array(3); t61346->push(listed({listed({Value(0.0), Value(0.5)}), listed({G17_32074, Value(0.5)})})); t61346->push(listed({listed({Value(0.0), Value(1.0)}), listed({G17_32074, Value(1.0)})})); spread(t61346, ({ const Value t61347 = global(NM(181), SITE(38114)); ({ const Value t61348[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3713, "", 2, {G17_32074}, 2))}; invoke(t61347, NM(139), SITE(38115), t61348, uint32_t(2)); }); })); Value{t61346}; }), ({ const Value t61350 = ({ const Value t61349[] = {K2_32070}; call(G.near6_2529, undefined, t61349, uint32_t(1)); }); ({ const Value t61351[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61350, undefined, t61351, uint32_t(1)); }); }), Value(1.3)}; invoke(t61344, NM(281), SITE(38116), t61345, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61352[] = {Value(1.0)}; call(r_32072, undefined, t61352, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61353[] = {K2_32070, P16_32071, Value(0.6), Value((num(G17_32074) - 1.4)), Value(n3_32076)}; call(G.storehouse_3367, undefined, t61353, uint32_t(5)); });
} else {
(void)f3706(K2_32070, P16_32071, 0.2, (num(G17_32074) - 0.5), n3_32076, X_32075);
}
}
return undefined;
}
// function 100802
Value w3769(const Call& c) { (void)c;   const double y_32551 = num(c.fn->held_()[0]); const double a2_32541 = num(c.fn->held_()[1]); const Value L__32549 = c.fn->held_()[2]; const Value w_32545 = c.fn->held_()[3]; const Value K_32539 = c.fn->held_()[4]; const Value e_32550 = c.fn->held_()[5]; const Value s2_32543 = c.fn->held_()[6]; const double d_32552 = num(c.fn->held_()[7]);  Value i_32562 = c[0]; 
return listed({listed({Value(f3768((0.2 + (num(i_32562) * 0.17)), a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767((0.2 + (num(i_32562) * 0.17)), K_32539, e_32550, s2_32543, d_32552, L__32549)) + 0.28))}), listed({Value(f3768((0.24 + (num(i_32562) * 0.17)), a2_32541, L__32549, w_32545)), Value((y_32551 + f3767((0.2 + (num(i_32562) * 0.17)), K_32539, e_32550, s2_32543, d_32552, L__32549)))}), listed({Value(f3768((0.2 + (num(i_32562) * 0.17)), a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767((0.2 + (num(i_32562) * 0.17)), K_32539, e_32550, s2_32543, d_32552, L__32549)) - 0.28))})});
}
// W9 104879
Value f3821(double a2_32998, double y_32999, double wide4_32963, Value seed2_32964) { 
return listed({Value((((a2_32998 * wide4_32963) * 0.33) + Jmod(num(seed2_32964), 97.0))), Value((y_32999 * 1.6))});
}
// h4 104889
Value f3823(double q2_33013, Value w_33004, double k_33009, Value n3_33005) { Globals& G = *now_; 
return ({ const Value t63739[] = {get(w_33004, NM(144), SITE(39256)), Value((1400.0 + q2_33013)), Value(k_33009), n3_33005}; call(G.hash_260, undefined, t63739, uint32_t(4)); });
}
// function 104893
Value w3825(const Call& c) { (void)c;     Value v2_33015 = c[0]; 
return Value((num(v2_33015) * 1.14));
}
// fan3 105809
Value f3990(Value q2_34127, double kind3_34128, Value c2_34129, Value s2_34130, Value sh3_34131, Value o_34110, Value L3_34107) { 
{ double i_34132 = 1.0;
for (; ({ double t65591 = (i_34132 + 1.0); less(Value(t65591), lengthOf(q2_34127, SITE(40639)), 0); }); (i_34132 = (i_34132 + 1.0))) {
for (Walk t65592(listed({element(q2_34127, 0.0), element(q2_34127, i_34132), element(q2_34127, (i_34132 + 1.0))})); t65592.next();) { Value e_34133 = t65592.now();
{
Value w_34134 = ({ const Value t65593 = o_34110; ({ const Value t65594[] = {e_34133}; invoke(t65593, NM(927), SITE(40640), t65594, uint32_t(1)); }); });
(void)({ const Value t65595 = L3_34107; ({ const Value t65596[] = {get(e_34133, NM(259), SITE(40641)), ({ const Value t65597[] = {e_34133}; call(c2_34129, undefined, t65597, uint32_t(1)); }), Value(kind3_34128), element(w_34134, 0.0), element(w_34134, 1.0), (truthy(s2_34130) ? ({ const Value t65598[] = {e_34133}; call(s2_34130, undefined, t65598, uint32_t(1)); }) : null), (truthy(s2_34130) ? ({ const Value t65599[] = {e_34133}; call(sh3_34131, undefined, t65599, uint32_t(1)); }) : Value(0.0))}; invoke(t65595, NM(482), SITE(40642), t65596, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 109851
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value out10_35360 = c.fn->held_()[1];  Value i_35484 = c[0]; Value X_35485 = c[1]; Value h4_35486 = c[2]; 
if (less(({ const Value t67751[] = {Value(0.0)}; call(h4_35486, undefined, t67751, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_35487 = (less(({ const Value t67755[] = {Value(1.0)}; call(h4_35486, undefined, t67755, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t67753 = add(L3_35361, Value(0.9)); add(t67753, Value((1.2 * num(({ const Value t67752[] = {Value(2.0)}; call(h4_35486, undefined, t67752, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t67754[] = {Value(2.0)}; call(h4_35486, undefined, t67754, uint32_t(1)); })))))); double r_35488 = (0.3 + (0.3 * num(({ const Value t67756[] = {Value(3.0)}; call(h4_35486, undefined, t67756, uint32_t(1)); })))); Value x_35489 = add(X_35485, Value((9.0 * num(({ const Value t67757[] = {Value(4.0)}; call(h4_35486, undefined, t67757, uint32_t(1)); }))))); bool brick2_35490 = less(({ const Value t67758[] = {Value(5.0)}; call(h4_35486, undefined, t67758, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t67759 = listed({listed({x_35489, Value((num(o_35487) - r_35488))}), listed({add(x_35489, Value((1.5 * r_35488))), Value((num(o_35487) - (r_35488 * 0.7)))}), listed({add(x_35489, Value((1.6 * r_35488))), add(o_35487, Value(r_35488))}), listed({Value((num(x_35489) - (0.2 * r_35488))), add(o_35487, Value((r_35488 * 0.8)))})}); f4148(t67759, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_35360); });
{ double k_35491 = 0.0;
for (; (k_35491 < 4.0); (k_35491 = (k_35491 + 1.0))) {
{
Value u_35492 = ({ Value t67761 = add(x_35489, Value(0.12)); add(t67761, Value(((double(i32(k_35491) & i32(1.0)) * r_35488) * 0.72))); }); double g_35493 = ({ double t67762 = (num(o_35487) - (r_35488 * 0.55)); (t67762 + ((double(i32(k_35491) >> (u32(1.0) & 31)) * r_35488) * 0.68)); });
(void)({ Value t67765 = listed({listed({u_35492, Value(g_35493)}), listed({add(u_35492, Value((r_35488 * 0.6))), Value((g_35493 + 0.03))}), listed({add(u_35492, Value((r_35488 * 0.6))), Value((g_35493 + (r_35488 * 0.5)))}), listed({u_35492, Value((g_35493 + (r_35488 * 0.52)))})}); f4148(t67765, ({ const Value t67763[] = {(brick2_35490 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t67764[] = {Value(6.0), Value(k_35491)}; call(h4_35486, undefined, t67764, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim8_3688, undefined, t67763, uint32_t(2)); }), 4.0, undefined, out10_35360); });
}
} }
}
}
return undefined;
}
// function 110325
Value w4221(const Call& c) { Globals& G = *now_; (void)c;   const double out10_35930 = num(c.fn->held_()[0]); const double size2_35923 = num(c.fn->held_()[1]); const double long4_35922 = num(c.fn->held_()[2]); const Value H6_35917 = c.fn->held_()[3]; const double h4_35929 = num(c.fn->held_()[4]); const double k_35915 = num(c.fn->held_()[5]); const double turn6_35924 = num(c.fn->held_()[6]); const Value at15_35903 = c.fn->held_()[7]; const Value p_35912 = c.fn->held_()[8]; const Value side7_35907 = c.fn->held_()[9]; const double o_35913 = num(c.fn->held_()[10]); const Value sc_35898 = c.fn->held_()[11]; const double n3_35909 = num(c.fn->held_()[12]); Box* j_35928 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_35905 = c.fn->held_()[14];  Value __35931 = c[0]; Value c2_35932 = c[1]; 
double a2_35933 = ((num(c2_35932) / G.SIDES2_3737) * 6.2832); double u_35934 = ((out10_35930 * (0.78 + (0.44 * num(f4220((10.0 + Jmod(num(c2_35932), 3.0)), c2_35932, sd_35905, n3_35909))))) * size2_35923); double x_35935 = ((std::cos(a2_35933) * u_35934) * long4_35922); double z_35936 = (std::sin(a2_35933) * u_35934); Value y_35937 = add(H6_35917, Value(((h4_35929 - G.EYE4_3735) * k_35915))); double g_35938 = ((x_35935 * std::sin(turn6_35924)) + (z_35936 * std::cos(turn6_35924))); Value q2_35939 = ({ const Value t68297[] = {p_35912, Value((num(side7_35907) * o_35913)), y_35937}; call(at15_35903, undefined, t68297, uint32_t(3)); }); double t_35940 = ((x_35935 * std::cos(turn6_35924)) - (z_35936 * std::sin(turn6_35924)));
return made(SHAPE(625), {listed({({ Value t68299 = ({ Value t68298 = element(q2_35939, 0.0); add(t68298, Value((num(get(p_35912, NM(167), SITE(41959))) * t_35940))); }); add(t68299, Value((num(get(p_35912, NM(153), SITE(41960))) * g_35938))); }), Value((num(y_35937) - num(get(sc_35898, NM(1771), SITE(41961))))), Value(({ Value t68301 = ({ Value t68300 = element(q2_35939, 2.0); add(t68300, Value((num(get(p_35912, NM(153), SITE(41962))) * t_35940))); }); (num(t68301) - (num(get(p_35912, NM(167), SITE(41963))) * g_35938)); }))}), Value(h4_35929), Value(((a2_35933 * 90.0) + (Jmod(n3_35909, 97.0) * 40.0))), Value(t_35940), element(({ Value t68302 = G.BEDS_3739; element(t68302, j_35928->v); }), 2.0)});
}
// h4 110670
Value f4249(Value o_36293, Value top3_36283, Value o0_36280) { 
return add(top3_36283, Value(((num(o_36293) - num(o0_36280)) * 0.055)));
}
// function 112790
Value w4295(const Call& c) { (void)c;     Value q2_36522 = c[0]; 
return get(q2_36522, NM(209), SITE(43117));
}
// function 113272
Value w4405(const Call& c) { (void)c;   const double nx_37022 = num(c.fn->held_()[0]); Box* y12_37056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_37055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_37052 = c.fn->held_()[3];   
double a2_37092 = nx_37022; double b2_37093 = 0.0; double u_37094 = nx_37022; double v_37095 = 0.0;
double h5_37096 = ({ Value t70483 = y12_37056->v; (num(t70483) - num(y02_37055->v)); });
for (Walk t70484(l_37052); t70484.next();) { Value e_37097 = t70484.now();
{
double x_37098 = Jmod(num(e_37097), nx_37022); double y_37099 = double(i32((num(e_37097) / nx_37022)) | i32(0.0));
if (less(Value(y_37099), add(y02_37055->v, Value((h5_37096 * 0.68))), 1)) {
{
(void)(a2_37092 = Jmin(a2_37092, x_37098));
(void)(b2_37093 = Jmax(b2_37093, (x_37098 + 1.0)));
}
}
if (less(Value(y_37099), add(y02_37055->v, Value((h5_37096 * 0.4))), 0)) {
{
(void)(u_37094 = Jmin(u_37094, x_37098));
(void)(v_37095 = Jmax(v_37095, (x_37098 + 1.0)));
}
}
}
}
return Value(({ double t70487 = ({ double t70485 = b2_37093; (t70485 - a2_37092); }); (t70487 < (0.42 * ({ double t70486 = v_37095; (t70486 - u_37094); }))); }));
}
// weld 118636
Value w4677(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38777 = c[0]; const Value t73230 = c[1]; needObject(t73230); Value own9_38778 = get(t73230, NM(133), SITE(45651)); Value S37_38779 = get(t73230, NM(769), SITE(45652)); Value high4_38780 = get(t73230, NM(460), SITE(45653)); Value A3_38781 = get(t73230, NM(123), SITE(45654)); Value ends4_38782 = get(t73230, NM(538), SITE(45655)); Value len2_38783 = get(t73230, NM(59), SITE(45656)); Value base10_38784 = get(t73230, NM(127), SITE(45657)); Value belt2_38785 = get(t73230, NM(815), SITE(45658)); Value body3_38786 = get(t73230, NM(6), SITE(45659)); Value trim_38787 = get(t73230, NM(615), SITE(45660)); Value two8_38788 = get(t73230, NM(534), SITE(45661)); Value edge5_38789 = get(t73230, NM(214), SITE(45662)); Value first3_38790 = get(t73230, NM(491), SITE(45663)); Value last4_38791 = get(t73230, NM(1314), SITE(45664)); Value pipe6_38792 = get(t73230, NM(901), SITE(45665)); Value cuts2_38793 = get(t73230, NM(1397), SITE(45666)); Value joints_38794 = get(t73230, NM(1848), SITE(45667)); Value low9_38795 = get(t73230, NM(484), SITE(45668)); 
Value im_38796 = ({ const Value t73231 = c2_38777; ({ const Value t73232[] = {Value(0.0), Value(0.0), S37_38779, high4_38780}; invoke(t73231, NM(596), SITE(45669), t73232, uint32_t(4)); }); }); Value D10_38797 = get(im_38796, NM(591), SITE(45670)); Value body__38802 = f4681(body3_38786); Value trim__38803 = ({ const Value t73233 = trim_38787; !truthy(t73233) ? t73233 : f4681(trim_38787); });



if (truthy(low9_38795)) {
{ double X_38861 = Jmax(0.0, std::floor(num(f4679(Value(0.0), A3_38781))));
for (; ({ double t73235 = X_38861; less(Value(t73235), f4679(Value(48.0), A3_38781), 0); }); (X_38861 = (X_38861 + 1.0))) {
{
Value b_38862 = ({ const Value t73236[] = {Value(({ double t73238 = ({ double t73237 = X_38861; (t73237 - num(get(A3_38781, NM(7), SITE(45671)))); }); (t73238 / num(get(A3_38781, NM(87), SITE(45672)))); }))}; call(low9_38795, undefined, t73236, uint32_t(1)); });
if (equal(b_38862, null)) {
continue;
}
double q2_38863 = ({ double t73239 = X_38861; f4678(Value(t73239), f4680(add(b_38862, Value(1.6)), A3_38781), high4_38780, S37_38779); });
if (less(element(D10_38797, (q2_38863 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_38864 = std::ceil(f4680(add(b_38862, Value(1.0)), A3_38781));
for (; ({ double t73241 = Y_38864; (t73241 < Jmin(num(high4_38780), f4680(Value((num(base10_38784) - 3.0)), A3_38781))); }); (Y_38864 = (Y_38864 + 1.0))) {
{
double i_38865 = (({ double t73242 = (Y_38864 * num(S37_38779)); (t73242 + X_38861); }) * 4.0);
(void)({ const Value t73243 = element(D10_38797, q2_38863); put(D10_38797, Value(i_38865), t73243); t73243; });
(void)({ const Value t73244 = element(D10_38797, (q2_38863 + 1.0)); put(D10_38797, Value((i_38865 + 1.0)), t73244); t73244; });
(void)({ const Value t73245 = element(D10_38797, (q2_38863 + 2.0)); put(D10_38797, Value((i_38865 + 2.0)), t73245); t73245; });
(void)({ const double t73246 = 255.0; put(D10_38797, Value((i_38865 + 3.0)), Value(t73246)); t73246; });
}
} }
}
} }
}
for (Walk t73247(cuts2_38793); t73247.next();) { const Value t73248 = listOf(t73247.now()); Value z0_38866 = element(t73248, 0.0); Value z1_38867 = element(t73248, 1.0); Value y02_38868 = element(t73248, 2.0); Value y12_38869 = element(t73248, 3.0);
{
Value a2_38871 = f4691(z0_38866, (-1.0), y02_38868, y12_38869, trim__38803, two8_38788, body__38802, D10_38797, A3_38781, high4_38780, S37_38779); Value b_38872 = f4691(z1_38867, 1.0, y02_38868, y12_38869, trim__38803, two8_38788, body__38802, D10_38797, A3_38781, high4_38780, S37_38779);
if ((!truthy(a2_38871) && !truthy(b_38872))) {
continue;
}
{ double Y_38882 = std::ceil(f4680(y12_38869, A3_38781));
for (; ({ double t73250 = Y_38882; (t73250 < f4680(y02_38868, A3_38781)); }); (Y_38882 = (Y_38882 + 1.0))) {
{
Value n3_38883 = ({ const Value t73251[] = {Value(Jround(((({ double t73253 = ({ Value t73252 = get(A3_38781, NM(8), SITE(45673)); (num(t73252) - Y_38882); }); (t73253 / num(get(A3_38781, NM(87), SITE(45674)))); }) - num(y02_38868)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_38869) - num(y02_38868)) * 2.0)) - 1.0))}; call(G.clamp4_256, undefined, t73251, uint32_t(3)); }); double X02_38884 = Jround(num(f4679(z0_38866, A3_38781))); double X12_38885 = Jround(num(f4679(z1_38867, A3_38781)));
{ double X_38886 = X02_38884;
for (; (X_38886 <= X12_38885); (X_38886 = (X_38886 + 1.0))) {
{
double i_38887 = (({ double t73255 = (Y_38882 * num(S37_38779)); (t73255 + X_38886); }) * 4.0); double u_38888 = ((X_38886 - X02_38884) / (X12_38885 - X02_38884));
if (less(element(D10_38797, (i_38887 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_38889 = 0.0;
for (; (e_38889 < 3.0); (e_38889 = (e_38889 + 1.0))) {
(void)({ double t73263 = (i_38887 + e_38889); ({ const Value t73262 = ({ const Value t73257[] = {element(({ Value t73259 = ({ const Value t73258 = a2_38871; truthy(t73258) ? t73258 : b_38872; }); element(t73259, e_38889); }), n3_38883), element(({ Value t73261 = ({ const Value t73260 = b_38872; truthy(t73260) ? t73260 : a2_38871; }); element(t73261, e_38889); }), n3_38883), Value(u_38888)}; call(G.mix3_257, undefined, t73257, uint32_t(3)); }); put(D10_38797, Value(t73263), t73262); t73262; }); });
} }
(void)({ const double t73264 = 255.0; put(D10_38797, Value((i_38887 + 3.0)), Value(t73264)); t73264; });
}
} }
}
} }
}
}
{ Value y_38890 = base10_38784;
for (; ({ Value t73267 = y_38890; less(t73267, add(belt2_38785, Value((truthy(own9_38778) ? 60.0 : 0.0))), 0); }); (void)(y_38890 = ({ Value t73265 = y_38890; add(t73265, Value((1.0 / num(get(A3_38781, NM(87), SITE(45675)))))); }))) {
{
Value a2_38891 = ({ const Value t73268[] = {y_38890}; call(first3_38790, undefined, t73268, uint32_t(1)); }); Value b_38892 = ({ const Value t73269[] = {y_38890}; call(last4_38791, undefined, t73269, uint32_t(1)); });
if (equal(a2_38891, null)) {
continue;
}
Value z0_38893 = (({ Value t73271 = y_38890; less(t73271, element(pipe6_38792, 1.0), 0); }) ? Value(({ Value t73270 = add(a2_38891, Value(2.0)); Jmax(num(t73270), num(add(element(pipe6_38792, 0.0), Value(1.0)))); })) : add(a2_38891, Value(2.0)));
(void)({ Value t73273 = y_38890; f4684((-1.0), z0_38893, t73273, ({ Value t73272 = f4679(z0_38893, A3_38781); f4678(t73272, f4680(y_38890, A3_38781), high4_38780, S37_38779); }), D10_38797, high4_38780, S37_38779, A3_38781); });
(void)({ double t73275 = (num(b_38892) - 2.0); Value t73276 = add(len2_38783, Value(1.0)); Value t73277 = y_38890; f4684(t73275, t73276, t73277, ({ Value t73274 = f4679(Value((num(b_38892) - 2.0)), A3_38781); f4678(t73274, f4680(y_38890, A3_38781), high4_38780, S37_38779); }), D10_38797, high4_38780, S37_38779, A3_38781); });
}
} }
Value one9_38809 = listed({Value(0.0)});
for (Walk t73278(ends4_38782); t73278.next();) { Value q2_38907 = t73278.now();
{
double N8_38908 = std::floor((num(get(edge5_38789, NM(460), SITE(45676))) - num(base10_38784))); Value l_38909 = Value(array());
{ double n3_38918 = 0.0;
for (; (n3_38918 < N8_38908); (n3_38918 = (n3_38918 + 1.0))) {
{
Value y_38919 = add(add(base10_38784, Value(n3_38918)), Value(0.5)); Value z_38920 = ({ const Value t73280 = q2_38907; ({ const Value t73281[] = {y_38919}; invoke(t73280, NM(521), SITE(45677), t73281, uint32_t(1)); }); }); Value x_38921 = ({ const Value t73282 = q2_38907; ({ const Value t73283[] = {y_38919}; invoke(t73282, NM(331), SITE(45678), t73283, uint32_t(1)); }); }); Value p_38922 = f4682(y_38919, trim__38803, two8_38788, body__38802); Value r_38923 = Value(array()); Value s2_38924 = Value(array());
{ double d2_38927 = 1.0;
for (; (d2_38927 < 6.0); (void)(d2_38927 = (d2_38927 + 0.5))) {
{
(void)({ const Value t73285 = r_38923; ({ const Value t73286[] = {Value(({ Value t73290 = ({ Value t73288 = element(get(q2_38907, NM(7), SITE(45679)), 0.0); add(t73288, Value(({ double t73287 = (num(x_38921) - d2_38927); (t73287 * num(get(q2_38907, NM(87), SITE(45680)))); }))); }); f4678(t73290, ({ Value t73289 = get(q2_38907, NM(8), SITE(45681)); (num(t73289) - (num(y_38919) * num(get(q2_38907, NM(87), SITE(45682))))); }), high4_38780, S37_38779); }))}; invoke(t73285, NM(2), SITE(45683), t73286, uint32_t(1)); }); });
(void)({ const Value t73291 = s2_38924; ({ const Value t73292[] = {Value(({ Value t73294 = f4679(add(z_38920, Value(({ Value t73293 = get(q2_38907, NM(152), SITE(45684)); (num(t73293) * d2_38927); }))), A3_38781); f4678(t73294, f4680(y_38919, A3_38781), high4_38780, S37_38779); }))}; invoke(t73291, NM(2), SITE(45685), t73292, uint32_t(1)); }); });
}
} }
Value a2_38925 = f4685(r_38923, p_38922, undefined, D10_38797); Value b_38926 = f4685(s2_38924, p_38922, undefined, D10_38797);
(void)({ const Value t73295 = l_38909; ({ const Value t73296[] = {(truthy(({ const Value t73299 = a2_38925; !truthy(t73299) ? t73299 : b_38926; })) ? ({ const Value t73297 = a2_38925; ({ const Value t73298[] = {Value(function(w4696, "", 2, {b_38926}, 2))}; invoke(t73297, NM(16), SITE(45686), t73298, uint32_t(1)); }); }) : null)}; invoke(t73295, NM(2), SITE(45687), t73296, uint32_t(1)); }); });
}
} }
Value d_38910 = f4686(l_38909, 4.0);
if (!truthy(d_38910)) {
continue;
}
double near13_38911 = 20.0; double far7_38912 = 30.0; Value W22_38913 = ({ const Value t73300[] = {Value(257.0)}; construct(global(NM(456), SITE(45688)), t73300, uint32_t(1)); });
{ double i_38931 = 0.0;
for (; (i_38931 < 257.0); (i_38931 = (i_38931 + 1.0))) {
(void)({ double t73304 = i_38931; ({ const double t73303 = (0.5 * num(({ const Value t73302[] = {Value((i_38931 / 256.0))}; call(G.soft8_4031, undefined, t73302, uint32_t(1)); }))); put(W22_38913, Value(t73304), Value(t73303)); t73303; }); });
} }
Value more8_38916 = ({ const Value t73305 = get(q2_38907, NM(7), SITE(45689)); ({ const Value t73306[] = {Value(function(w4699, "", 1, {q2_38907}, 2))}; invoke(t73305, NM(16), SITE(45690), t73306, uint32_t(1)); }); });
{ double Y_38934 = std::ceil(({ Value t73309 = get(q2_38907, NM(8), SITE(45691)); (num(t73309) - ({ Value t73308 = add(base10_38784, Value(N8_38908)); (num(t73308) * num(get(q2_38907, NM(87), SITE(45692)))); })); }));
for (; ({ double t73311 = Y_38934; (t73311 < ({ Value t73310 = get(q2_38907, NM(8), SITE(45693)); (num(t73310) - (num(base10_38784) * num(get(q2_38907, NM(87), SITE(45694))))); })); }); (Y_38934 = (Y_38934 + 1.0))) {
{
double y_38935 = ({ double t73313 = ({ Value t73312 = get(q2_38907, NM(8), SITE(45695)); (num(t73312) - Y_38934); }); (t73313 / num(get(q2_38907, NM(87), SITE(45696)))); }); Value n3_38936 = ({ const Value t73314[] = {Value(std::floor((y_38935 - num(base10_38784)))), Value(0.0), Value((N8_38908 - 1.0))}; call(G.clamp4_256, undefined, t73314, uint32_t(3)); });
if (!f4697(n3_38936, d_38910)) {
continue;
}
Value x_38937 = ({ const Value t73315 = q2_38907; ({ const Value t73316[] = {Value(y_38935)}; invoke(t73315, NM(331), SITE(45697), t73316, uint32_t(1)); }); }); Value p_38938 = f4682(Value(y_38935), trim__38803, two8_38788, body__38802); double a2_38939 = Jmax(0.0, ({ double t73317 = (num(x_38937) - near13_38911); (t73317 * num(get(q2_38907, NM(87), SITE(45698)))); })); double b_38940 = ({ Value t73318 = add(x_38937, Value(4.0)); (num(t73318) * num(get(q2_38907, NM(87), SITE(45699)))); });
for (Walk t73319(listed({Value(1.0), Value((-1.0))})); t73319.next();) { Value s2_38941 = t73319.now();
{ double v_38942 = std::floor(a2_38939);
for (; (v_38942 < b_38940); (v_38942 = (v_38942 + 1.0))) {
{
double X_38943 = Jround(num(({ Value t73321 = element(get(q2_38907, NM(7), SITE(45700)), 0.0); add(t73321, Value((num(s2_38941) * v_38942))); })));
if (({ double t73322 = std::fabs((X_38943 - num(element(get(q2_38907, NM(7), SITE(45701)), 0.0)))); (t73322 >= (num(get(q2_38907, NM(376), SITE(45702))) - 1.0)); })) {
break;
}
(void)({ double t73324 = (((Y_38934 * num(S37_38779)) + X_38943) * 4.0); Value t73325 = f4698(((num(x_38937) - ({ double t73323 = v_38942; (t73323 / num(get(q2_38907, NM(87), SITE(45703)))); })) / near13_38911), W22_38913); f4695(t73324, t73325, d_38910, n3_38936, p_38938, more8_38916, (less(Value(y_38935), add(belt2_38785, Value(3.0)), 1) ? 0.5 : 0.16), one9_38809, D10_38797); });
}
} }
}
}
} }
Value neg_38917 = ({ const Value t73326 = d_38910; ({ const Value t73327[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t73326, NM(16), SITE(45704), t73327, uint32_t(1)); }); });
{ double Y_38946 = std::ceil(f4680(add(base10_38784, Value(N8_38908)), A3_38781));
for (; ({ double t73329 = Y_38946; (t73329 < f4680(base10_38784, A3_38781)); }); (Y_38946 = (Y_38946 + 1.0))) {
{
double y_38947 = ({ double t73331 = ({ Value t73330 = get(A3_38781, NM(8), SITE(45705)); (num(t73330) - Y_38946); }); (t73331 / num(get(A3_38781, NM(87), SITE(45706)))); }); Value n3_38948 = ({ const Value t73332[] = {Value(std::floor((y_38947 - num(base10_38784)))), Value(0.0), Value((N8_38908 - 1.0))}; call(G.clamp4_256, undefined, t73332, uint32_t(3)); });
if (!f4697(n3_38948, d_38910)) {
continue;
}
Value z_38949 = ({ const Value t73333 = q2_38907; ({ const Value t73334[] = {Value(y_38947)}; invoke(t73333, NM(521), SITE(45707), t73334, uint32_t(1)); }); }); Value p_38950 = f4682(Value(y_38947), trim__38803, two8_38788, body__38802); Value a2_38951 = f4679(Value((less(get(q2_38907, NM(152), SITE(45708)), Value(0.0), 1) ? (num(z_38949) - 4.0) : (num(z_38949) - far7_38912))), A3_38781); Value b_38952 = f4679((less(get(q2_38907, NM(152), SITE(45709)), Value(0.0), 1) ? add(z_38949, Value(far7_38912)) : add(z_38949, Value(4.0))), A3_38781);
{ double X_38953 = Jmax(0.0, std::floor(num(a2_38951)));
for (; (X_38953 < Jmin(num(S37_38779), num(b_38952))); (X_38953 = (X_38953 + 1.0))) {
(void)({ double t73340 = (({ double t73336 = (Y_38946 * num(S37_38779)); (t73336 + X_38953); }) * 4.0); Value t73341 = f4698((({ double t73339 = (({ double t73338 = ({ double t73337 = X_38953; (t73337 - num(get(A3_38781, NM(7), SITE(45710)))); }); (t73338 / num(get(A3_38781, NM(87), SITE(45711)))); }) - num(z_38949)); (t73339 * num(get(q2_38907, NM(152), SITE(45712)))); }) / far7_38912), W22_38913); f4695(t73340, t73341, neg_38917, n3_38948, p_38950, one9_38809, (less(Value(y_38947), add(belt2_38785, Value(3.0)), 1) ? 0.5 : 0.16), one9_38809, D10_38797); });
} }
}
} }
}
}
{
double N8_38954 = std::floor(num(len2_38783)); Value l_38955 = Value(array()); Value h4_38956 = Value(array());
{ double n3_38959 = 0.0;
for (; (n3_38959 < N8_38954); (n3_38959 = (n3_38959 + 1.0))) {
{
Value y_38960 = ({ const Value t73343[] = {Value((n3_38959 + 0.5))}; call(edge5_38789, undefined, t73343, uint32_t(1)); });
(void)({ const Value t73344 = h4_38956; ({ const Value t73345[] = {y_38960}; invoke(t73344, NM(2), SITE(45713), t73345, uint32_t(1)); }); });
if (equal(y_38960, null)) {
{
(void)({ const Value t73346 = l_38955; ({ const Value t73347[] = {null}; invoke(t73346, NM(2), SITE(45714), t73347, uint32_t(1)); }); });
continue;
}
}
Value s2_38961 = Value(array());
{ double d2_38963 = 0.5;
for (; (d2_38963 < 5.0); (void)(d2_38963 = (d2_38963 + 0.5))) {
(void)({ const Value t73349 = s2_38961; ({ const Value t73350[] = {Value(({ Value t73351 = f4679(Value((n3_38959 + 0.5)), A3_38781); f4678(t73351, f4680(Value((num(y_38960) - d2_38963)), A3_38781), high4_38780, S37_38779); }))}; invoke(t73349, NM(2), SITE(45715), t73350, uint32_t(1)); }); });
} }
Value m3_38962 = f4685(s2_38961, f4682(y_38960, trim__38803, two8_38788, body__38802), undefined, D10_38797);
(void)({ const Value t73352 = l_38955; ({ const Value t73353[] = {({ const Value t73356 = m3_38962; !truthy(t73356) ? t73356 : ({ const Value t73354 = m3_38962; ({ const Value t73355[] = {Value(function(w4702, "", 2, {y_38960, trim__38803, two8_38788, body__38802}, 2))}; invoke(t73354, NM(16), SITE(45716), t73355, uint32_t(1)); }); }); })}; invoke(t73352, NM(2), SITE(45717), t73353, uint32_t(1)); }); });
}
} }
Value d_38957 = f4686(l_38955, 5.0); Value on13_38958 = ({ const Value t73357[] = {({ const Value t73358 = h4_38956; ({ const Value t73359[] = {Value(function(w4703, "", 1, {}, 2))}; invoke(t73358, NM(16), SITE(45718), t73359, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4032, undefined, t73357, uint32_t(2)); });
if (truthy(d_38957)) {
{ double X_38967 = Jmax(0.0, std::ceil(num(f4679(Value(0.0), A3_38781))));
for (; ({ double t73361 = X_38967; (t73361 < Jmin(num(S37_38779), num(f4679(Value(N8_38954), A3_38781)))); }); (X_38967 = (X_38967 + 1.0))) {
{
Value n3_38968 = ({ const Value t73362[] = {Value(std::floor(({ double t73364 = ({ double t73363 = X_38967; (t73363 - num(get(A3_38781, NM(7), SITE(45719)))); }); (t73364 / num(get(A3_38781, NM(87), SITE(45720)))); }))), Value(0.0), Value((N8_38954 - 1.0))}; call(G.clamp4_256, undefined, t73362, uint32_t(3)); }); Value y_38969 = element(h4_38956, n3_38968);
if (equal(y_38969, null)) {
continue;
}
Value p_38970 = f4682(y_38969, trim__38803, two8_38788, body__38802); Value w_38971 = ({ const Value t73365[] = {Value(((num(element(on13_38958, n3_38968)) * 2.0) - 1.0))}; call(G.clamp4_256, undefined, t73365, uint32_t(1)); });
{ double Y_38972 = std::floor(f4680(add(y_38969, Value(4.0)), A3_38781));
for (; ({ double t73367 = Y_38972; (t73367 < f4680(Value((num(y_38969) - 11.0)), A3_38781)); }); (Y_38972 = (Y_38972 + 1.0))) {
(void)({ double t73372 = (({ double t73368 = (Y_38972 * num(S37_38779)); (t73368 + X_38967); }) * 4.0); f4695(t73372, Value((num(w_38971) * num(({ const Value t73369[] = {Value(((num(y_38969) - ({ double t73371 = ({ Value t73370 = get(A3_38781, NM(8), SITE(45721)); (num(t73370) - Y_38972); }); (t73371 / num(get(A3_38781, NM(87), SITE(45722)))); })) / 11.0))}; call(G.soft8_4031, undefined, t73369, uint32_t(1)); })))), d_38957, n3_38968, p_38970, undefined, MISSING, one9_38809, D10_38797); });
} }
}
} }
}
}
if (truthy(({ const Value t73373 = own9_38778; !truthy(t73373) ? t73373 : Value(less(element(f4682(add(belt2_38785, Value(9.0)), trim__38803, two8_38788, body__38802), 4.0), Value(90.0), 1)); }))) {
{
Value q2_38973 = element(ends4_38782, 0.0); Value more8_38974 = ({ const Value t73374 = get(q2_38973, NM(7), SITE(45723)); ({ const Value t73375[] = {Value(function(w4704, "", 1, {q2_38973}, 2))}; invoke(t73374, NM(16), SITE(45724), t73375, uint32_t(1)); }); }); double half6_38975 = ({ double t73379 = (num(get(q2_38973, NM(376), SITE(45725))) - 2.0); Jmin(t73379, ({ Value t73378 = ({ const Value t73376 = q2_38973; ({ const Value t73377[] = {belt2_38785}; invoke(t73376, NM(331), SITE(45726), t73377, uint32_t(1)); }); }); (num(t73378) * num(get(q2_38973, NM(87), SITE(45727)))); })); });
{ double Y_38977 = std::floor(({ Value t73382 = get(q2_38973, NM(8), SITE(45728)); (num(t73382) - ({ Value t73381 = add(get(edge5_38789, NM(460), SITE(45729)), Value(16.0)); (num(t73381) * num(get(q2_38973, NM(87), SITE(45730)))); })); }));
for (; ({ double t73385 = Y_38977; (t73385 < ({ Value t73384 = get(q2_38973, NM(8), SITE(45731)); (num(t73384) - ({ Value t73383 = add(belt2_38785, Value(1.0)); (num(t73383) * num(get(q2_38973, NM(87), SITE(45732)))); })); })); }); (Y_38977 = (Y_38977 + 1.0))) {
{
double y_38978 = ({ double t73387 = ({ Value t73386 = get(q2_38973, NM(8), SITE(45733)); (num(t73386) - Y_38977); }); (t73387 / num(get(q2_38973, NM(87), SITE(45734)))); }); Value p_38979 = f4682(Value(y_38978), trim__38803, two8_38788, body__38802); double w_38980 = (0.9 * num(({ const Value t73388[] = {Value((((y_38978 - num(belt2_38785)) - 1.0) / 9.0))}; call(G.clamp4_256, undefined, t73388, uint32_t(1)); })));
{ double X_38981 = std::ceil((-half6_38975));
for (; (X_38981 < half6_38975); (X_38981 = (X_38981 + 1.0))) {
{
double i_38982 = (({ double t73391 = (Y_38977 * num(S37_38779)); (t73391 + Jround(num(({ Value t73390 = element(get(q2_38973, NM(7), SITE(45735)), 0.0); add(t73390, Value(X_38981)); })))); }) * 4.0); double k_38983 = (f4683(Value(i_38982), p_38979, Value(0.6), D10_38797) * w_38980);
if ((k_38983 > 0.01)) {
{ double e_38984 = 0.0;
for (; (e_38984 < 3.0); (e_38984 = (e_38984 + 1.0))) {
{
double d_38985 = (({ Value t73393 = element(p_38979, e_38984); (num(t73393) - num(element(D10_38797, (i_38982 + e_38984)))); }) * k_38983);
for (Walk t73394(more8_38974); t73394.next();) { Value o_38986 = t73394.now();
(void)({ const Value t73395 = D10_38797; const Value t73396 = ({ Value t73399 = add(Value(i_38982), o_38986); add(t73399, Value(e_38984)); }); const Value t73397 = element(t73395, t73396); const Value t73398 = add(t73397, Value(d_38985)); put(t73395, t73396, t73398); t73398; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_38987 = element(ends4_38782, 0.0); double half6_38988 = std::floor(num(add(({ const Value t73400 = q2_38987; ({ const Value t73401[] = {belt2_38785}; invoke(t73400, NM(331), SITE(45736), t73401, uint32_t(1)); }); }), Value(4.0)))); Value more8_38989 = ({ const Value t73402 = get(q2_38987, NM(7), SITE(45737)); ({ const Value t73403[] = {Value(function(w4705, "", 1, {q2_38987}, 2))}; invoke(t73402, NM(16), SITE(45738), t73403, uint32_t(1)); }); });
for (Walk t73404(joints_38794); t73404.next();) { const Value t73405 = listOf(t73404.now()); Value y_38991 = element(t73405, 0.0); Value s2_38992 = element(t73405, 1.0);
{
Value p_38993 = f4682(y_38991, trim__38803, two8_38788, body__38802); Value l_38994 = Value(array());
{ double x_38996 = 0.0;
for (; (x_38996 < half6_38988); (x_38996 = (x_38996 + 1.0))) {
{
Value g_38997 = Value(array());
{ double d2_38999 = 0.6;
for (; (d2_38999 < 4.0); (void)(d2_38999 = (d2_38999 + 0.7))) {
(void)({ const Value t73408 = g_38997; ({ const Value t73409[] = {Value(({ Value t73414 = ({ Value t73411 = element(get(q2_38987, NM(7), SITE(45739)), 0.0); add(t73411, Value(({ double t73410 = (x_38996 + 0.5); (t73410 * num(get(q2_38987, NM(87), SITE(45740)))); }))); }); f4678(t73414, ({ Value t73413 = get(q2_38987, NM(8), SITE(45741)); (num(t73413) - ({ double t73412 = (num(y_38991) - (num(s2_38992) * d2_38999)); (t73412 * num(get(q2_38987, NM(87), SITE(45742)))); })); }), high4_38780, S37_38779); }))}; invoke(t73408, NM(2), SITE(45743), t73409, uint32_t(1)); }); });
} }
Value m3_38998 = f4685(g_38997, p_38993, Value(0.6), D10_38797);
(void)({ const Value t73415 = l_38994; ({ const Value t73416[] = {({ const Value t73419 = m3_38998; !truthy(t73419) ? t73419 : ({ const Value t73417 = m3_38998; ({ const Value t73418[] = {Value(function(w4706, "", 2, {p_38993}, 2))}; invoke(t73417, NM(16), SITE(45744), t73418, uint32_t(1)); }); }); })}; invoke(t73415, NM(2), SITE(45745), t73416, uint32_t(1)); }); });
}
} }
Value d_38995 = ({ const bool t73422 = less(lengthOf(({ const Value t73420 = l_38994; ({ const Value t73421[] = {Value(function(w4707, "", 1, {}, 2))}; invoke(t73420, NM(53), SITE(45746), t73421, uint32_t(1)); }); }), SITE(45747)), Value((half6_38988 * 0.15)), 1); !t73422 ? Value(t73422) : f4686(l_38994, 3.0); });
if (truthy(d_38995)) {
{ double Y_39003 = std::floor(({ Value t73425 = get(q2_38987, NM(8), SITE(45748)); (num(t73425) - ({ Value t73424 = add(y_38991, Value((less(s2_38992, Value(0.0), 1) ? 3.0 : 12.0))); (num(t73424) * num(get(q2_38987, NM(87), SITE(45749)))); })); }));
for (; ({ double t73428 = Y_39003; (t73428 < ({ Value t73427 = get(q2_38987, NM(8), SITE(45750)); (num(t73427) - ({ double t73426 = (num(y_38991) - (less(s2_38992, Value(0.0), 1) ? 12.0 : 3.0)); (t73426 * num(get(q2_38987, NM(87), SITE(45751)))); })); })); }); (Y_39003 = (Y_39003 + 1.0))) {
{
Value w_39004 = ({ const Value t73429[] = {Value((((num(y_38991) - ({ double t73431 = ({ Value t73430 = get(q2_38987, NM(8), SITE(45752)); (num(t73430) - Y_39003); }); (t73431 / num(get(q2_38987, NM(87), SITE(45753)))); })) * num(s2_38992)) / 12.0))}; call(G.soft8_4031, undefined, t73429, uint32_t(1)); });
{ double X_39005 = std::ceil(((-half6_38988) * num(get(q2_38987, NM(87), SITE(45754)))));
for (; ({ double t73433 = X_39005; (t73433 < (half6_38988 * num(get(q2_38987, NM(87), SITE(45755))))); }); (X_39005 = (X_39005 + 1.0))) {
(void)({ double t73437 = (({ double t73435 = (Y_39003 * num(S37_38779)); (t73435 + Jround(num(({ Value t73434 = element(get(q2_38987, NM(7), SITE(45756)), 0.0); add(t73434, Value(X_39005)); })))); }) * 4.0); f4695(t73437, w_39004, d_38995, Value(Jmin((half6_38988 - 1.0), std::floor(({ double t73436 = std::fabs(X_39005); (t73436 / num(get(q2_38987, NM(87), SITE(45757)))); })))), p_38993, more8_38989, 0.6, one9_38809, D10_38797); });
} }
}
} }
}
}
}
}
(void)({ const Value t73438 = c2_38777; ({ const Value t73439[] = {im_38796, Value(0.0), Value(0.0)}; invoke(t73438, NM(597), SITE(45758), t73439, uint32_t(3)); }); });
return undefined;
}
// function 118855
Value w4718(const Call& c) { (void)c;   const double k_39032 = num(c.fn->held_()[0]);  Value v_39033 = c[0]; 
return Value((num(v_39033) * k_39032));
}
// function 118921
Value w4736(const Call& c) { (void)c;     Value p_39098 = c[0]; 
return ({ const Value t73652 = ({ const Value t73650 = p_39098; ({ const Value t73651[] = {Value(function(w4737, "", 1, {}, 2))}; invoke(t73650, NM(16), SITE(45905), t73651, uint32_t(1)); }); }); ({ const Value t73653[] = {TX(1)}; invoke(t73652, NM(17), SITE(45906), t73653, uint32_t(1)); }); });
}
// function 119001
Value w4748(const Call& c) { (void)c;   const Value s2_39183 = c.fn->held_()[0];  const Value t74586 = listOf(c[0]); Value a2_39187 = element(t74586, 0.0); Value b_39188 = element(t74586, 1.0); Value i_39189 = c[1]; 
return listed({add(a2_39187, Value((truthy(a2_39187) ? 3.0 : 0.0))), add(b_39188, Value((less(i_39189, Value((num(lengthOf(s2_39183, SITE(46439))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// f3 119330
Value w4807(const Call& c) { (void)c;   const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value p_39514 = c[0]; 
return ({ double t74895 = (-num(element(p_39514, 0.0))); f4770(Value(t74895), element(p_39514, 1.0), Value(1.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// function 119742
Value w4893(const Call& c) { (void)c;     Value q2_40062 = c[0]; 
return Value((equal(get(q2_40062, NM(57), SITE(46693)), TX(47)) || equal(get(q2_40062, NM(57), SITE(46694)), TX(210))));
}
// function 142946
Value w5043(const Call& c) { (void)c;   const double s2_41022 = num(c.fn->held_()[0]);  const Value t77452 = listOf(c[0]); Value u_41029 = element(t77452, 0.0); Value v_41030 = element(t77452, 1.0); 
return listed({Value((num(u_41029) * s2_41022)), v_41030});
}
// function 160763
Value w5399(const Call& c) { (void)c;   const Value now4_42634 = c.fn->held_()[0];  Value l_42640 = c[0]; 
return Value(less(get(l_42640, NM(1016), SITE(51095)), now4_42634, 3));
}
// function 160931
Value w5423(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42708 = c.fn->held_()[0];  Value id2_42716 = c[0]; 
return Value(({ Value t81412 = get(element(get(s2_42708, NM(2031), SITE(51259)), id2_42716), NM(585), SITE(51260)); less(t81412, ({ const Value t81411[] = {s2_42708}; call(G.stamp2_5192, undefined, t81411, uint32_t(1)); }), 2); }));
}
// function 164071
Value w5652(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43474 = c.fn->held_()[0]; const Value a2_43473 = c.fn->held_()[1];  Value p2_43497 = c[0]; 
double L3_43498 = (num(b_43474) - num(a2_43473)); double D10_43499 = G.DEEP5_5368;
(void)({ const Value t84218 = p2_43497; ({ const Value t84219[] = {Value((-0.12)), Value(((-D10_43499) - 0.12)), Value((L3_43498 + 0.24)), Value((D10_43499 + 0.12)), TX(3959)}; invoke(t84218, NM(165), SITE(53842), t84219, uint32_t(5)); }); });
(void)({ const Value t84220 = p2_43497; ({ const Value t84221[] = {Value(0.0), Value((-D10_43499)), Value(L3_43498), Value(D10_43499), ({ const Value t84222 = p2_43497; ({ const Value t84223[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_43499)), listed({Value(0.0), TX(3960)}), listed({Value(0.5), TX(3961)}), listed({Value(1.0), TX(3962)})}; invoke(t84222, NM(271), SITE(53843), t84223, uint32_t(7)); }); })}; invoke(t84220, NM(165), SITE(53844), t84221, uint32_t(5)); }); });
{ double n3_43500 = 0.0;
for (; (n3_43500 < 5.0); (n3_43500 = (n3_43500 + 1.0))) {
(void)({ const Value t84225 = p2_43497; ({ const Value t84226[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_43500) - 0.15))}), listed({Value(L3_43498), Value((((-0.3) * n3_43500) - 0.15))})}), TX(3963), Value(0.01)}; invoke(t84225, NM(210), SITE(53845), t84226, uint32_t(3)); }); });
} }
(void)({ const Value t84227 = p2_43497; ({ const Value t84228[] = {Value((L3_43498 * 0.72)), Value(((-D10_43499) + 0.012)), Value(0.42), Value(0.02), TX(3964), Value(0.0)}; invoke(t84227, NM(252), SITE(53846), t84228, uint32_t(6)); }); });
(void)({ const Value t84229 = p2_43497; ({ const Value t84230[] = {listed({listed({Value((L3_43498 * 0.62)), Value(((-D10_43499) + 0.016))}), listed({Value((L3_43498 * 0.74)), Value(((-D10_43499) + 0.016))})}), TX(3965), Value(0.006)}; invoke(t84229, NM(210), SITE(53847), t84230, uint32_t(3)); }); });
{ double n3_43501 = 0.0;
for (; (n3_43501 < 5.0); (n3_43501 = (n3_43501 + 1.0))) {
(void)({ const Value t84232 = p2_43497; ({ const Value t84233[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_43501 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_43501 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_43501 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_43501 * 0.27)))})}), TX(3966), Value(0.022)}; invoke(t84232, NM(210), SITE(53848), t84233, uint32_t(3)); }); });
} }
(void)({ const Value t84234 = p2_43497; ({ const Value t84235[] = {TX(3967), Value((L3_43498 * 0.5)), Value((-0.36)), Value(0.1), TX(3968)}; invoke(t84234, NM(160), SITE(53849), t84235, uint32_t(5)); }); });
(void)({ const Value t84236 = p2_43497; ({ const Value t84237[] = {Value((L3_43498 * 0.28)), Value((-D10_43499)), Value(function(w5653, "", 1, {}, 2))}; invoke(t84236, NM(463), SITE(53850), t84237, uint32_t(3)); }); });
(void)({ const Value t84238 = p2_43497; ({ const Value t84239[] = {Value((L3_43498 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3919)}; invoke(t84238, NM(165), SITE(53851), t84239, uint32_t(5)); }); });
(void)({ const Value t84240 = p2_43497; ({ const Value t84241[] = {Value((L3_43498 - 0.42)), Value((-0.99)), Value(function(w5654, "", 1, {}, 2))}; invoke(t84240, NM(463), SITE(53852), t84241, uint32_t(3)); }); });
return undefined;
}
// put7 166078
Value f5795(Value id_44047, double x_44048, double y_44049, Value on13_44050, Value more8_44051, Value W9_44044) { if (missing(more8_44051)) more8_44051 = Value(object()); 
return ({ const Value t85403 = W9_44044; ({ const Value t85404[] = {({ Obj* t85405 = object(7); t85405->put(NM(50), id_44047); t85405->put(NM(7), Value(x_44048)); t85405->put(NM(8), Value(y_44049)); t85405->put(NM(4), element(get(more8_44051, NM(204), SITE(54543)), 0.0)); t85405->put(NM(209), element(get(more8_44051, NM(204), SITE(54544)), 1.0)); t85405->put(NM(81), on13_44050); copyInto(t85405, more8_44051); Value{t85405}; })}; invoke(t85403, NM(2), SITE(54545), t85404, uint32_t(1)); }); });
}
// function 168172
Value w5956(const Call& c) { (void)c;   const Value u_44495 = c.fn->held_()[0]; const Value t_44494 = c.fn->held_()[1];  Value p2_44501 = c[0]; 
return f5922(p2_44501, Value(0.42), Value(0.96), u_44495, 0.84, 0.75, t_44494);
}
// function 168632
Value w6086(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44906 = c[0]; 
(void)({ const Value t87703[] = {p2_44906, Value(0.46)}; call(G.packed_1869, undefined, t87703, uint32_t(2)); });
(void)({ const Value t87704 = p2_44906; ({ const Value t87705[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4533), Value(0.0)}; invoke(t87704, NM(259), SITE(55865), t87705, uint32_t(3)); }); });
(void)({ const Value t87706 = p2_44906; ({ const Value t87707[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4534), Value(0.05)}; invoke(t87706, NM(210), SITE(55866), t87707, uint32_t(3)); }); });
return undefined;
}
// function 168962
Value w6143(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_45163 = truthy(c.fn->held_()[0]); const Value t_45172 = c.fn->held_()[1];  Value p2_45181 = c[0]; 
return (lift6_45163 ? ({ const Value t88221[] = {p2_45181, t_45172}; call(G.drainer_1841, undefined, t88221, uint32_t(2)); }) : ({ const Value t88222 = p2_45181; ({ const Value t88223[] = {Value((-0.23)), Value(0.0), Value(function(w6144, "", 1, {t_45172}, 2))}; invoke(t88222, NM(463), SITE(56182), t88223, uint32_t(3)); }); }));
}
// function 169233
Value w6209(const Call& c) { (void)c;   const Value X_45410 = c.fn->held_()[0]; const double u_45424 = num(c.fn->held_()[1]); const double jack2_45425 = num(c.fn->held_()[2]); const double F7_45409 = num(c.fn->held_()[3]); const double y02_45411 = num(c.fn->held_()[4]); const double y12_45412 = num(c.fn->held_()[5]); const Value t_45418 = c.fn->held_()[6]; const Value y_45423 = c.fn->held_()[7]; const bool old3_45419 = truthy(c.fn->held_()[8]); const Value i1_45404 = c.fn->held_()[9]; const Value i2_45405 = c.fn->held_()[10]; const Value c2_45403 = c.fn->held_()[11]; const Value G17_45406 = c.fn->held_()[12];  Value p_45428 = c[0]; 
(void)({ const Value t88620 = p_45428; ({ const Value t88621[] = {add(add(X_45410, Value(u_45424)), Value(jack2_45425)), Value(F7_45409), Value(function(w6210, "", 1, {Value(jack2_45425), Value(y02_45411), Value(y12_45412), t_45418, y_45423, Value(F7_45409)}, 2))}; invoke(t88620, NM(463), SITE(56404), t88621, uint32_t(3)); }); });
(void)({ const Value t88622 = p_45428; ({ const Value t88623[] = {add(X_45410, Value(u_45424)), y_45423, Value(function(w6211, "", 1, {Value(old3_45419), i1_45404, i2_45405, c2_45403, G17_45406}, 2))}; invoke(t88622, NM(463), SITE(56405), t88623, uint32_t(3)); }); });
return undefined;
}
// at 171875
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45805 = c.fn->held_()[0]; const double t1_45807 = num(c.fn->held_()[1]); const double off3_45809 = num(c.fn->held_()[2]); const double up6_45808 = num(c.fn->held_()[3]); const bool first3_45804 = truthy(c.fn->held_()[4]); const Value hx7_45812 = c.fn->held_()[5]; const double h4_45806 = num(c.fn->held_()[6]); const Value shots_45811 = c.fn->held_()[7]; const Value d_45801 = c.fn->held_()[8]; const Value P16_45802 = c.fn->held_()[9];  Value t_45815 = c[0]; 
Value y_45816 = made(SHAPE(965), {TX(2967), a2_45805, Value(1.0), TX(88), t_45815}); Value o_45817 = ({ Value t89321 = listed({listed({Value(0.0), add(a2_45805, Value(0.86)), TX(88)}), listed({Value((t1_45807 + 1.1)), add(a2_45805, Value(0.86)), TX(1323)}), listed({Value((off3_45809 + 0.5)), add(a2_45805, Value(0.86)), TX(88)})}); f5680(t_45815, TX(4505), t89321, made(SHAPE(231), {Value((-1.0))})); }); Value f3_45818 = made(SHAPE(1064), {TX(4510), add(a2_45805, Value(1.36)), Value((-1.0)), TX(963), TX(967), t_45815}); Value u_45819 = ({ const Value t89322[] = {t_45815, Value(t1_45807), Value((t1_45807 + 0.9))}; call(G.S35_5732, undefined, t89322, uint32_t(3)); }); double w_45820 = ({ Value t89325 = ({ const Value t89323[] = {t_45815, Value(up6_45808), Value((up6_45808 + 0.6))}; call(G.S35_5732, undefined, t89323, uint32_t(3)); }); (num(t89325) * (1.0 - num(({ const Value t89324[] = {t_45815, Value((off3_45809 + 0.9)), Value((off3_45809 + 1.5))}; call(G.S35_5732, undefined, t89324, uint32_t(3)); })))); }); Value Y_45821 = ({ const Value t89326[] = {Value(0.98), Value((first3_45804 ? 1.62 : 1.66)), Value(w_45820)}; call(G.mix31_5729, undefined, t89326, uint32_t(3)); }); Value X_45822 = ({ const Value t89327[] = {Value((num(add(a2_45805, Value(0.86))) - 0.42)), Value((num(hx7_45812) - (0.1 * w_45820))), u_45819}; call(G.mix31_5729, undefined, t89327, uint32_t(3)); });
if (less(t_45815, Value((t1_45807 + 1.0)), 0)) {
(void)({ Value t89328 = add(X_45822, Value(0.06)); f5681(o_45817, t89328, Value(1.02), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45815, Value((t1_45807 - 0.3)), 1)) {
(void)({ double t89329 = (num(X_45822) - 0.05); Value t89330 = add(Y_45821, Value(0.06)); f5681(y_45816, Value(t89329), t89330, made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_45815, Value((off3_45809 + 0.5)), 1)) {
(void)({ const Value t89332 = ({ Obj* t89331 = object(2); copyInto(t89331, get(y_45816, NM(797), SITE(56948))); t89331->put(NM(772), Value(0.35)); Value{t89331}; }); set(y_45816, NM(797), t89332, SITE(56949)); t89332; });
}
if (less(t_45815, Value((off3_45809 + 1.4)), 1)) {
(void)({ const Value t89333 = TX(88); set(y_45816, NM(151), t89333, SITE(56950)); t89333; });
}
double v_45823 = (num(t_45815) - off3_45809); Value lx2_45824 = add(X_45822, Value((0.5 * num(({ const Value t89334[] = {Value(v_45823), Value(0.0), Value(0.9)}; call(G.clamp46_5728, undefined, t89334, uint32_t(3)); }))))); double g_45825 = Jmax(0.0, v_45823); Value y02_45826 = add(Y_45821, Value((0.86 * h4_45806))); Value lit7_45827 = ({ const Value t89335 = shots_45811; ({ const Value t89336[] = {Value(function(w6300, "", 1, {t_45815}, 2))}; invoke(t89335, NM(56), SITE(56951), t89336, uint32_t(1)); }); }); double fall3_45828 = (num(y02_45826) - ((4.9 * g_45825) * g_45825)); double land2_45829 = std::sqrt((num(y02_45826) / 4.9)); double ly2_45830 = ((g_45825 < land2_45829) ? fall3_45828 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t89337[] = {Value(((g_45825 - land2_45829) / 0.34))}; call(G.clamp46_5728, undefined, t89337, uint32_t(1)); })) * M_PI))))); bool open11_45831 = less(t_45815, Value(off3_45809), 1);
return made(SHAPE(1065), {made(SHAPE(874), {Value(false)}), made(SHAPE(1066), {lit7_45827}), ({ Arr* t89338 = array(4); spread(t89338, (first3_45804 ? Value(array()) : listed({made(SHAPE(1055), {TX(2973), Value((num(a2_45805) - 0.5)), Value(1.0), (less(t_45815, Value((off3_45809 + 0.6)), 0) ? TX(1323) : TX(1290)), t_45815, Value(1.0)}), made(SHAPE(1055), {TX(2971), add(a2_45805, Value(0.42)), Value(1.0), (less(t_45815, Value((off3_45809 + 0.4)), 0) ? TX(1130) : TX(1337)), t_45815, Value(1.0)})}))); t89338->push(f3_45818); t89338->push(o_45817); t89338->push(y_45816); Value{t89338}; }), made(SHAPE(1063), {get(d_45801, NM(2132), SITE(56952)), Value((first3_45804 ? 0.0 : (less(t_45815, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6301, "", 1, {X_45822, Y_45821, Value(h4_45806), Value(open11_45831), Value(first3_45804), Value(g_45825), Value(land2_45829), Value(ly2_45830), t_45815, P16_45802}, 2))}), Value(function(w6305, "fx", 2, {t_45815, shots_45811}, 2))});
}
// roofed2 181381
Value f6413() { Globals& G = *now_; 
if (truthy(({ const Value t90626 = ({ const Value t90623 = get(G.flat10_6252, NM(2431), SITE(58173)); truthy(t90623) ? t90623 : Value(!truthy(({ const Value t90621 = get(G.body2_6032, NM(18), SITE(58174)); ({ const Value t90622[] = {TX(4899)}; invoke(t90621, NM(2416), SITE(58175), t90622, uint32_t(1)); }); }))); }); truthy(t90626) ? t90626 : Value(!truthy(({ const Value t90624 = get(G.body2_6032, NM(18), SITE(58176)); ({ const Value t90625[] = {TX(1845)}; invoke(t90624, NM(2416), SITE(58177), t90625, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_46279 = (equal(get(G.S36_6058, NM(353), SITE(58180)), TX(39)) ? get(G.strip4_6050, NM(1514), SITE(58178)) : get(G.tour_6350, NM(1514), SITE(58179))); Value v_46280 = (truthy(r_46279) ? ({ const Value t90627 = r_46279; ({ const Value t90628[] = {Value(0.0), global(NM(9), SITE(58181))}; invoke(t90627, NM(2360), SITE(58182), t90628, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_46280, Value(9000.0), 1)) {
return undefined;
}
Value cab3_46281 = get(r_46279, NM(1491), SITE(58183)); Value q2_46282 = ({ const Value t90636 = ({ Value t90630; t90630 = ({ const Value t90632 = ({ const Value t90631 = cab3_46281; if (t90631.none()) goto L90629; get(t90631, NM(2079), SITE(58184)); }); if (t90632.none()) goto L90629; get(t90632, NM(85), SITE(58185)); }); L90629: t90630; }); !truthy(t90636) ? t90636 : ({ Value t90634; t90634 = ({ const Value t90635 = get(cab3_46281, NM(954), SITE(58186)); if (t90635.none()) goto L90633; element(t90635, 0.0); }); L90633: t90634; }); }); Value top3_46283 = (truthy(q2_46282) ? Value(Jmin(num(v_46280), (({ Value t90637 = element(q2_46282, 1.0); (num(t90637) - num(element(q2_46282, 2.0))); }) - 23.0))) : v_46280); double y_46284 = Jround(({ double t90640 = (num(global(NM(10), SITE(58187))) - num(top3_46283)); (t90640 - num(get(({ const Value t90639 = ({ const Value t90638[] = {(equal(get(G.S36_6058, NM(353), SITE(58188)), TX(39)) ? TX(4907) : TX(4908))}; call(G.__6031, undefined, t90638, uint32_t(1)); }); invoke(t90639, NM(11), SITE(58189), nullptr, uint32_t(0)); }), NM(13), SITE(58190)))); }));
if ((std::fabs((y_46284 - G.roofAt2_6239)) > 10.0)) {
{
(void)(G.roofAt2_6239 = y_46284);
(void)({ const Value t90641 = get(G.body2_6032, NM(22), SITE(58191)); ({ const Value t90642[] = {TX(4909), add(Value(y_46284), TX(8))}; invoke(t90641, NM(23), SITE(58192), t90642, uint32_t(2)); }); });
}
}
return undefined;
}
// buttons 182219
Value f6423() { Globals& G = *now_; 
(void)({ const Value t90793 = get(G.body2_6032, NM(18), SITE(58361)); ({ const Value t90794[] = {TX(2540), call(G.away2_6349, undefined, nullptr, uint32_t(0))}; invoke(t90793, NM(19), SITE(58362), t90794, uint32_t(2)); }); });
(void)({ Value t90796 = get(G.body2_6032, NM(86), SITE(58365)); ({ const Value t90795 = (truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0))) ? get(G.S36_6058, NM(1161), SITE(58363)) : get(G.S36_6058, NM(353), SITE(58364))); set(t90796, NM(353), t90795, SITE(58366)); t90795; }); });
(void)({ Value t90798 = get(G.body2_6032, NM(86), SITE(58368)); ({ const Value t90797 = get(G.S36_6058, NM(2442), SITE(58367)); set(t90798, NM(2442), t90797, SITE(58369)); t90797; }); });
(void)({ const Value t90801 = ({ const Value t90799 = global(NM(5), SITE(58370)); ({ const Value t90800[] = {TX(4928)}; invoke(t90799, NM(2443), SITE(58371), t90800, uint32_t(1)); }); }); ({ const Value t90802[] = {Value(function(w6424, "", 1, {}, 2))}; invoke(t90801, NM(21), SITE(58372), t90802, uint32_t(1)); }); });
(void)({ const Value t90805 = ({ const Value t90803 = global(NM(5), SITE(58373)); ({ const Value t90804[] = {TX(4929)}; invoke(t90803, NM(2443), SITE(58374), t90804, uint32_t(1)); }); }); ({ const Value t90806[] = {Value(function(w6425, "", 1, {}, 2))}; invoke(t90805, NM(21), SITE(58375), t90806, uint32_t(1)); }); });
Value R5_46301 = call(G.ruled2_6135, undefined, nullptr, uint32_t(0));
(void)({ Value t90810 = ({ const Value t90807[] = {TX(4930)}; call(G.__6031, undefined, t90807, uint32_t(1)); }); f27(t90810, (truthy(get(R5_46301, NM(84), SITE(58378))) ? ({ Value t90808 = listed({TX(2), TX(4931), TX(60)}); element(t90808, get(R5_46301, NM(84), SITE(58376))); }) : ({ Value t90809 = listed({TX(4932), TX(4933), TX(4934)}); element(t90809, get(R5_46301, NM(1412), SITE(58377))); })), TX(4935)); });
(void)f27(({ const Value t90811[] = {TX(4936)}; call(G.__6031, undefined, t90811, uint32_t(1)); }), TX(4937), undefined);
for (Walk t90812(listed({TX(4938), TX(4939)})); t90812.next();) { Value k_46304 = t90812.now();
{
(void)({ const Value t90814 = get(({ const Value t90813[] = {add(TX(550), k_46304)}; call(G.__6031, undefined, t90813, uint32_t(1)); }), NM(18), SITE(58379)); ({ const Value t90815[] = {TX(2507), Value(!!truthy(element(R5_46301, k_46304)))}; invoke(t90814, NM(19), SITE(58380), t90815, uint32_t(2)); }); });
(void)({ const Value t90817 = ({ const Value t90816[] = {add(TX(550), k_46304)}; call(G.__6031, undefined, t90816, uint32_t(1)); }); ({ const Value t90818[] = {TX(4940), Value(!!truthy(element(R5_46301, k_46304)))}; invoke(t90817, NM(90), SITE(58381), t90818, uint32_t(2)); }); });
}
}
(void)({ Value t90825 = ({ const Value t90823[] = {TX(4942)}; call(G.__6031, undefined, t90823, uint32_t(1)); }); ({ const Value t90824 = ({ Value t90822 = ({ const Value t90820[] = {TX(4941)}; call(G.__6031, undefined, t90820, uint32_t(1)); }); ({ const Value t90821 = ({ Value t90819 = call(G.ears3_6228, undefined, nullptr, uint32_t(0)); element(t90819, get(G.S36_6058, NM(884), SITE(58382))); }); set(t90822, NM(93), t90821, SITE(58383)); t90821; }); }); set(t90825, NM(93), t90824, SITE(58384)); t90824; }); });
for (Walk t90826(listed({TX(4943), TX(4944)})); t90826.next();) { Value q2_46305 = t90826.now();
(void)({ Value t90831 = get(({ const Value t90829[] = {q2_46305}; call(G.__6031, undefined, t90829, uint32_t(1)); }), NM(86), SITE(58389)); ({ const Value t90830 = ((equal(get(G.S36_6058, NM(884), SITE(58386)), Value(1.0)) && !truthy(({ const Value t90827 = G.BIKE_6147; ({ const Value t90828[] = {get(G.S36_6058, NM(148), SITE(58387))}; invoke(t90827, NM(311), SITE(58388), t90828, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_6058, NM(884), SITE(58385))); set(t90831, NM(1383), t90830, SITE(58390)); t90830; }); });
}
{
Value on13_46306 = ({ const bool t90832 = (equal(get(G.S36_6058, NM(353), SITE(58391)), TX(2874)) || equal(get(G.S36_6058, NM(353), SITE(58392)), TX(39))); !t90832 ? Value(t90832) : get(G.tour_6350, NM(1762), SITE(58393)); });
(void)({ const Value t90833 = get(G.body2_6032, NM(18), SITE(58394)); ({ const Value t90834[] = {TX(4945), on13_46306}; invoke(t90833, NM(19), SITE(58395), t90834, uint32_t(2)); }); });
(void)({ const Value t90835 = get(G.body2_6032, NM(18), SITE(58396)); ({ const Value t90836[] = {TX(4898), ({ const Value t90837 = on13_46306; !truthy(t90837) ? t90837 : Value(equal(get(G.S36_6058, NM(884), SITE(58397)), Value(2.0))); })}; invoke(t90835, NM(19), SITE(58398), t90836, uint32_t(2)); }); });
(void)({ Value t90840 = ({ const Value t90838[] = {TX(4946)}; call(G.__6031, undefined, t90838, uint32_t(1)); }); ({ const bool t90839 = (!truthy(on13_46306) || !equal(get(G.S36_6058, NM(353), SITE(58399)), TX(2874))); set(t90840, NM(1096), Value(t90839), SITE(58400)); t90839; }); });
if (!equal(get(G.S36_6058, NM(353), SITE(58401)), TX(39))) {
(void)({ const Value t90841 = G.strip4_6050; invoke(t90841, NM(2444), SITE(58402), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_6058, NM(353), SITE(58403)), TX(2874))) {
(void)({ const Value t90842 = G.tour_6350; invoke(t90842, NM(2445), SITE(58404), nullptr, uint32_t(0)); });
}
for (Walk t90843(listed({TX(4947), TX(4948)})); t90843.next();) { Value q2_46307 = t90843.now();
(void)({ Value t90846 = get(({ const Value t90844[] = {q2_46307}; call(G.__6031, undefined, t90844, uint32_t(1)); }), NM(86), SITE(58405)); ({ const double t90845 = (truthy(on13_46306) ? 1.0 : 0.0); set(t90846, NM(81), Value(t90845), SITE(58406)); t90845; }); });
}
}
(void)({ const Value t90847 = get(G.body2_6032, NM(18), SITE(58407)); ({ const Value t90848[] = {TX(4912), Value(!!truthy(get(R5_46301, NM(945), SITE(58408))))}; invoke(t90847, NM(19), SITE(58409), t90848, uint32_t(2)); }); });
{
Value i_46308 = ({ const Value t90849[] = {TX(4949)}; call(G.__6031, undefined, t90849, uint32_t(1)); });
if (({ Value t90850 = get(get(i_46308, NM(86), SITE(58410)), NM(153), SITE(58411)); !equal(t90850, Value(toStr(get(G.S36_6058, NM(454), SITE(58412))))); })) {
{
(void)({ Value t90852 = get(i_46308, NM(86), SITE(58414)); ({ const Value t90851 = get(G.S36_6058, NM(454), SITE(58413)); set(t90852, NM(153), t90851, SITE(58415)); t90851; }); });
(void)({ const Value t90857 = glue({TX(4950), ({ const Value t90855 = ({ const Value t90853 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90854[] = {Value(function(w6426, "", 1, {}, 2))}; invoke(t90853, NM(16), SITE(58416), t90854, uint32_t(1)); }); }); ({ const Value t90856[] = {TX(2)}; invoke(t90855, NM(17), SITE(58417), t90856, uint32_t(1)); }); }), TX(4951)}); set(i_46308, NM(92), t90857, SITE(58418)); t90857; });
}
}
}
(void)({ Value t90861 = ({ const Value t90859[] = {TX(4952)}; call(G.__6031, undefined, t90859, uint32_t(1)); }); ({ const Value t90860 = get(({ Value t90858 = G.LEVELS3_4430; element(t90858, get(G.S36_6058, NM(454), SITE(58419))); }), NM(65), SITE(58420)); set(t90861, NM(93), t90860, SITE(58421)); t90860; }); });
(void)({ const Value t90863 = get(({ const Value t90862[] = {TX(4953)}; call(G.__6031, undefined, t90862, uint32_t(1)); }), NM(18), SITE(58422)); ({ const Value t90864[] = {TX(4954), Value(less(lengthOf(({ const Value t90865[] = {get(G.S36_6058, NM(454), SITE(58423)), R5_46301}; call(G.changed_4431, undefined, t90865, uint32_t(2)); }), SITE(58424)), Value(0.0), 1))}; invoke(t90863, NM(19), SITE(58425), t90864, uint32_t(2)); }); });
(void)({ Value t90869 = ({ const Value t90867[] = {TX(4953)}; call(G.__6031, undefined, t90867, uint32_t(1)); }); ({ const Value t90868 = add(TX(4955), ({ const Value t90866[] = {get(G.S36_6058, NM(454), SITE(58426)), R5_46301}; call(G.levelName_4432, undefined, t90866, uint32_t(2)); })); set(t90869, NM(91), t90868, SITE(58427)); t90868; }); });
(void)({ const Value t90870 = get(G.body2_6032, NM(18), SITE(58428)); ({ const Value t90871[] = {TX(4956), Value(!truthy(get(R5_46301, NM(606), SITE(58429))))}; invoke(t90870, NM(19), SITE(58430), t90871, uint32_t(2)); }); });
(void)({ const Value t90873 = get(({ const Value t90872[] = {TX(4957)}; call(G.__6031, undefined, t90872, uint32_t(1)); }), NM(18), SITE(58431)); ({ const Value t90874[] = {TX(2507), get(G.S36_6058, NM(2395), SITE(58432))}; invoke(t90873, NM(19), SITE(58433), t90874, uint32_t(2)); }); });
if ((!equal(get(G.S36_6058, NM(1161), SITE(58434)), TX(2874)) || !truthy(({ Value t90876; t90876 = ({ const Value t90878 = get(get(({ const Value t90877[] = {TX(4957)}; call(G.__6031, undefined, t90877, uint32_t(1)); }), NM(86), SITE(58435)), NM(78), SITE(58436)); if (t90878.none()) goto L90875; ({ const Value t90879[] = {TX(4958)}; invoke(t90878, NM(385), SITE(58437), t90879, uint32_t(1)); }); }); L90875: t90876; })))) {
(void)({ Value t90881 = ({ const Value t90880[] = {TX(4957)}; call(G.__6031, undefined, t90880, uint32_t(1)); }); f27(t90881, (equal(get(G.S36_6058, NM(1161), SITE(58438)), TX(2874)) ? TX(4958) : TX(4959)), undefined); });
}
(void)({ Value t90885 = ({ const Value t90883[] = {TX(4960)}; call(G.__6031, undefined, t90883, uint32_t(1)); }); ({ const Value t90884 = get(({ Value t90882 = G.DIST2_24; element(t90882, get(G.S36_6058, NM(1377), SITE(58439))); }), NM(65), SITE(58440)); set(t90885, NM(93), t90884, SITE(58441)); t90884; }); });
(void)f6436();
return undefined;
}
// callCareer 182399
Value f6435(Value g_46317, Value i_46318, Value j_46319) { Globals& G = *now_; 
if (truthy(g_46317)) {
return ({ const Value t90973 = G.pa_6040; ({ const Value t90974[] = {({ const Value t90975 = element(G.CRANK_6357, g_46317); !t90975.none() ? t90975 : Value(1.0); }), Value(0.3), g_46317}; invoke(t90973, NM(1111), SITE(58533), t90974, uint32_t(3)); }); });
}
if (looseEqual(i_46318, null)) {
return undefined;
}
(void)({ const Value t90976 = G.pa_6040; ({ const Value t90977[] = {Value(1.0), Value(0.4), TX(27), add(TX(2613), ({ const Value t90978[] = {i_46318}; call(G.engineOf_120, undefined, t90978, uint32_t(1)); }))}; invoke(t90976, NM(1111), SITE(58534), t90977, uint32_t(4)); }); });
if (!looseEqual(j_46319, null)) {
(void)({ const Value t90979 = G.pa_6040; ({ const Value t90980[] = {Value(1.0), Value(0.3), TX(4884), add(TX(2613), ({ const Value t90981[] = {j_46319}; call(G.engineOf_120, undefined, t90981, uint32_t(1)); }))}; invoke(t90979, NM(1111), SITE(58535), t90980, uint32_t(4)); }); });
}
return undefined;
}
Value w6435(const Call& c) { (void)c;  return Value(f6435(c[0], c[1], c[2])); }
// pos 598
double f6550(Value q2_46673, Value low9_46660, Value top3_46657, double W9_46665) { Globals& G = *now_; 
return (num(({ const Value t92562[] = {Value(({ double t92563 = (num(q2_46673) - num(low9_46660)); (t92563 / (num(top3_46657) - num(low9_46660))); }))}; call(G.clamp_34, undefined, t92562, uint32_t(1)); })) * W9_46665);
}
// band 697
Value w6560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92613 = ({ const Value t92611 = ({ const bool t92610 = (equal(get(G.HUD_66, NM(254), SITE(60337)), Value(1.0)) || equal(get(G.HUD_66, NM(254), SITE(60338)), Value(2.0))); !t92610 ? Value(t92610) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92611) ? t92611 : get(G.upright_62, NM(2431), SITE(60339)); }); !truthy(t92613) ? t92613 : ({ const Value t92612 = get(G.HUD_66, NM(222), SITE(60340)); truthy(t92612) ? t92612 : call(G.few_77, undefined, nullptr, uint32_t(0)); }); });
}
// flank 879
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value w_46827 = c[0]; 
return (truthy(get(G.HUD_66, NM(254), SITE(60541))) ? Value(0.0) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? call(G.slim_72, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_62, NM(2431), SITE(60540))) ? ({ const Value t92910[] = {Value((num(w_46827) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t92910, uint32_t(3)); }) : (truthy(({ const Value t92912 = get(G.low_63, NM(2431), SITE(60539)); !truthy(t92912) ? t92912 : call(G.there_64, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t92911[] = {Value((num(w_46827) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92911, uint32_t(3)); }) : Value(0.0)))));
}
// worry 908
Value w6600(const Call& c) { Globals& G = *now_; (void)c;     Value k_46839 = c[0]; Value v_46840 = c[1]; Value warn_46841 = c[2]; Value alarm_46842 = c[3]; 
return (equal(k_46839, TX(3179)) ? (less(v_46840, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(60564)) : (less(v_46840, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(60565)) : get(G.C_30, NM(576), SITE(60566)))) : (truthy(({ const Value t92936 = alarm_46842; !truthy(t92936) ? t92936 : Value(less(v_46840, alarm_46842, 3)); })) ? get(G.C_30, NM(24), SITE(60567)) : (truthy(({ const Value t92935 = warn_46841; !truthy(t92935) ? t92935 : Value(less(v_46840, warn_46841, 3)); })) ? get(G.C_30, NM(32), SITE(60568)) : get(G.C_30, NM(576), SITE(60569)))));
}
// function 930
Value w6608(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46845 = c.fn->held_()[0];  Value k_46859 = c[0]; 
Value o_46860 = ({ Arr* t93000 = array(1); spread(t93000, element(all6_46845, k_46859)); Value{t93000}; });
(void)({ const Value t93001 = element(G.SIDE_108, k_46859); put(o_46860, Value(1.0), t93001); t93001; });
return o_46860;
}
// function 1086
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46946 = c.fn->held_()[0]; const Value cw_46952 = c.fn->held_()[1]; const double ch2_46953 = num(c.fn->held_()[2]); const Value row7_46951 = c.fn->held_()[3]; const Value h4_46949 = c.fn->held_()[4]; const double L3_46950 = num(c.fn->held_()[5]); const Value w_46948 = c.fn->held_()[6]; const double y02_46954 = num(c.fn->held_()[7]);  Value c2_46980 = c[0]; Value i_46981 = c[1]; 
if (!truthy(({ const Value t93231 = G.RUN_83; ({ const Value t93232[] = {element(c2_46980, 0.0)}; invoke(t93231, NM(311), SITE(60888), t93232, uint32_t(1)); }); }))) {
{
const Value t93233 = listOf(f6627(i_46981, row7_46951, cw_46952, h4_46949, ch2_46953, L3_46950, w_46948, y02_46954)); Value px3_46982 = element(t93233, 0.0); Value py2_46983 = element(t93233, 1.0);
(void)({ const Value t93234 = x_46946; ({ const Value t93235[] = {Value((num(px3_46982) - 2.0)), py2_46983, add(cw_46952, Value(4.0)), Value(ch2_46953)}; invoke(t93234, NM(46), SITE(60889), t93235, uint32_t(4)); }); });
}
}
return undefined;
}
// live 1762
Value w6716(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value oilP2_47231 = c.fn->held_()[1]; const Value fuel2_47234 = c.fn->held_()[2]; const Value oilT2_47232 = c.fn->held_()[3]; const Value volt2_47236 = c.fn->held_()[4]; const Value num22_47237 = c.fn->held_()[5]; const Value ITAL_47245 = c.fn->held_()[6];  Value p_47446 = c[0]; Value S37_47447 = c[1]; Value D10_47448 = c[2]; Value v_47449 = c[3]; 
Value t_47450 = get(v_47449, NM(160), SITE(61625));
(void)({ const Value t94232 = listed({({ const Value t94226[] = {t_47450}; call(water5_47233, undefined, t94226, uint32_t(1)); }), ({ const Value t94227[] = {t_47450}; call(oilP2_47231, undefined, t94227, uint32_t(1)); }), ({ const Value t94228[] = {t_47450, D10_47448}; call(fuel2_47234, undefined, t94228, uint32_t(2)); }), ({ const Value t94229[] = {t_47450}; call(oilT2_47232, undefined, t94229, uint32_t(1)); }), ({ const Value t94230[] = {t_47450}; call(volt2_47236, undefined, t94230, uint32_t(1)); }), Value((num(({ const Value t94231[] = {t_47450}; call(volt2_47236, undefined, t94231, uint32_t(1)); })) * 0.8))}); ({ const Value t94233[] = {Value(function(w6717, "", 2, {p_47446, self}, 2))}; invoke(t94232, NM(21), SITE(61626), t94233, uint32_t(1)); }); });
(void)({ const Value t94234[] = {p_47446, get(v_47449, NM(1048), SITE(61627)), Value(122.0), Value(9.0), Value(24.0), TX(5395), Value(60.0)}; call(num22_47237, undefined, t94234, uint32_t(7)); });
(void)({ const Value t94235 = p_47446; ({ const Value t94236[] = {get(v_47449, NM(2592), SITE(61628)), Value(122.0), Value(26.0), Value(7.8), TX(5399), made(SHAPE(1169), {Value(60.0)})}; invoke(t94235, NM(39), SITE(61629), t94236, uint32_t(6)); }); });
(void)({ const Value t94237 = p_47446; ({ const Value t94238[] = {get(v_47449, NM(38), SITE(61630)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t94239 = v_47449; ({ const Value t94240[] = {TX(5395), TX(5402)}; invoke(t94239, NM(274), SITE(61631), t94240, uint32_t(2)); }); }), ({ Obj* t94241 = object(2); copyInto(t94241, ITAL_47245); t94241->put(NM(2435), Value(24.0)); Value{t94241}; })}; invoke(t94237, NM(2584), SITE(61632), t94238, uint32_t(6)); }); });
(void)({ const Value t94242 = p_47446; ({ const Value t94243[] = {Value(0.0), Value((-8.0)), ({ const Value t94244 = p_47446; ({ const Value t94245[] = {S37_47447, get(v_47449, NM(0), SITE(61633))}; invoke(t94244, NM(1428), SITE(61634), t94245, uint32_t(2)); }); }), TX(5286), Value(69.0), Value(5.0), TX(5403), Value(14.0)}; invoke(t94242, NM(685), SITE(61635), t94243, uint32_t(8)); }); });
(void)({ const Value t94246 = p_47446; ({ const Value t94247[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1813)}; invoke(t94246, NM(267), SITE(61636), t94247, uint32_t(4)); }); });
(void)({ const Value t94248 = p_47446; ({ const Value t94249[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5404)}; invoke(t94248, NM(48), SITE(61637), t94249, uint32_t(5)); }); });
return undefined;
}
// max 2891
Value w6799(const Call& c) { (void)c;      
return Value(9000.0);
}
// star 4392
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48601 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48714 = box(c[0]); Value px3_48715 = c[1]; Value py2_48716 = c[2]; Value h4_48717 = c[3]; Value on13_48718 = c[4]; Value ghost2_48719 = c[5]; Value t97230 = c[6]; if (t97230.undef()) t97230 = Value(object()); Value o_48720 = t97230; 
if (truthy(({ const Value t97232 = get(self, NM(133), SITE(63383)); !truthy(t97232) ? t97232 : ({ const Value t97231[] = {on13_48718}; call(G.bright_142, undefined, t97231, uint32_t(1)); }); }))) {
(void)({ const Value t97233 = get(self, NM(133), SITE(63384)); ({ const Value t97234[] = {Value(function(w6894, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48714), 0), px3_48715, py2_48716, h4_48717, on13_48718, o_48720, self}, 2))}; invoke(t97233, NM(2), SITE(63385), t97234, uint32_t(1)); }); });
}
Value x_48721 = get(self, NM(7), SITE(63386)); Value n3_48722 = ({ const Value t97235 = get(o_48720, NM(1650), SITE(63387)); truthy(t97235) ? t97235 : Value(0.0); });
(void)(s2_48714->v = Value(toStr(s2_48714->v)));
if (truthy(n3_48722)) {
(void)(s2_48714->v = ({ const Value t97236 = s2_48714->v; ({ const Value t97237[] = {n3_48722, TX(249)}; invoke(t97236, NM(1132), SITE(63388), t97237, uint32_t(2)); }); }));
}
double w_48723 = (num(h4_48717) * 0.58); double g_48724 = (num(h4_48717) * 0.24); double th2_48725 = (num(h4_48717) * 0.095); double W9_48726 = ((num(lengthOf(s2_48714->v, SITE(63389))) * (w_48723 + g_48724)) - g_48724); double sl_48727 = 0.12;
(void)({ const Value t97238 = x_48721; invoke(t97238, NM(35), SITE(63390), nullptr, uint32_t(0)); });
(void)({ const Value t97239 = x_48721; ({ const Value t97240[] = {px3_48715, py2_48716}; invoke(t97239, NM(207), SITE(63391), t97240, uint32_t(2)); }); });
if (truthy(get(o_48720, NM(2435), SITE(63392)))) {
(void)({ const Value t97241 = x_48721; ({ const Value t97242[] = {Value(Jmin(1.0, ({ Value t97243 = get(o_48720, NM(2435), SITE(63393)); (num(t97243) / (W9_48726 + (num(h4_48717) * sl_48727))); }))), Value(1.0)}; invoke(t97241, NM(182), SITE(63394), t97242, uint32_t(2)); }); });
}
(void)({ const Value t97244 = x_48721; ({ const Value t97245[] = {Value(1.0), Value(0.0), Value((-sl_48727)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97244, NM(1538), SITE(63395), t97245, uint32_t(6)); }); });
(void)({ const double t97246 = th2_48725; set(x_48721, NM(189), Value(t97246), SITE(63396)); t97246; });
(void)({ const Value t97247 = TX(338); set(x_48721, NM(184), t97247, SITE(63397)); t97247; });
for (Walk t97248(listed({Value(0.0), Value(1.0)})); t97248.next();) { Value lit7_48728 = t97248.now();
{
Value col_48729 = (truthy(lit7_48728) ? on13_48718 : ghost2_48719);
if (!truthy(col_48729)) {
continue;
}
(void)({ const Value t97249 = col_48729; set(x_48721, NM(185), t97249, SITE(63398)); t97249; });
(void)({ const Value t97250 = x_48721; invoke(t97250, NM(186), SITE(63399), nullptr, uint32_t(0)); });
double p_48730 = ((-W9_48726) / 2.0);
for (Walk t97251(s2_48714->v); t97251.next();) { Value ch2_48731 = t97251.now();
{
double l_48732 = (p_48730 + (th2_48725 / 2.0)); double r_48733 = ((p_48730 + w_48723) - (th2_48725 / 2.0)); double m3_48734 = ((l_48732 + r_48733) / 2.0); double t_48735 = (((-num(h4_48717)) / 2.0) + (th2_48725 / 2.0)); double b_48736 = ((num(h4_48717) / 2.0) - (th2_48725 / 2.0)); double e_48737 = (th2_48725 * 0.7);
(void)f6896(TX(262), (l_48732 + e_48737), t_48735, (r_48733 - e_48737), t_48735, lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(264), r_48733, (t_48735 + e_48737), r_48733, (-e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(266), r_48733, e_48737, r_48733, (b_48736 - e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(265), (l_48732 + e_48737), b_48736, (r_48733 - e_48737), b_48736, lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(5874), l_48732, e_48737, l_48732, (b_48736 - e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(347), l_48732, (t_48735 + e_48737), l_48732, (-e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(308), (l_48732 + e_48737), 0.0, (m3_48734 - (e_48737 * 0.5)), 0.0, lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(308), (m3_48734 + (e_48737 * 0.5)), 0.0, (r_48733 - e_48737), 0.0, lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(2581), (l_48732 + e_48737), (t_48735 + (e_48737 * 1.4)), (m3_48734 - (e_48737 * 0.6)), (-e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(5875), (m3_48734 + (e_48737 * 0.6)), e_48737, (r_48733 - e_48737), (b_48736 - (e_48737 * 1.4)), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(344), (r_48733 - e_48737), (t_48735 + (e_48737 * 1.4)), (m3_48734 + (e_48737 * 0.6)), (-e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(344), (m3_48734 - (e_48737 * 0.6)), e_48737, (l_48732 + e_48737), (b_48736 - (e_48737 * 1.4)), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(344), m3_48734, (t_48735 + e_48737), m3_48734, (-e_48737), lit7_48728, x_48721, ch2_48731);
(void)f6896(TX(344), m3_48734, e_48737, m3_48734, (b_48736 - e_48737), lit7_48728, x_48721, ch2_48731);
(void)(p_48730 = (p_48730 + (w_48723 + g_48724)));
}
}
(void)({ const Value t97252 = x_48721; invoke(t97252, NM(190), SITE(63400), nullptr, uint32_t(0)); });
}
}
(void)({ Value t97254; t97254 = ({ const Value t97255 = _Pen_48601->v; const Value t97256 = get(t97255, NM(512), SITE(63401)); if (t97256.none()) goto L97253; ({ const Value t97257[] = {x_48721, ({ const Value t97258 = s2_48714->v; invoke(t97258, NM(615), SITE(63402), nullptr, uint32_t(0)); }), Value(((W9_48726 / 2.0) - ((num(lengthOf(({ const Value t97259 = s2_48714->v; invoke(t97259, NM(615), SITE(63403), nullptr, uint32_t(0)); }), SITE(63404))) * (w_48723 + g_48724)) - g_48724))), Value(((-num(h4_48717)) / 2.0)), Value(((num(lengthOf(({ const Value t97260 = s2_48714->v; invoke(t97260, NM(615), SITE(63405), nullptr, uint32_t(0)); }), SITE(63406))) * (w_48723 + g_48724)) - g_48724)), h4_48717}; call(t97256, t97255, t97257, uint32_t(6)); }); }); L97253: t97254; });
(void)({ const Value t97261 = x_48721; invoke(t97261, NM(40), SITE(63407), nullptr, uint32_t(0)); });
return undefined;
}
// has10 4411
double f6895(Value k_48740, Value ch2_48731) { Globals& G = *now_; 
return (truthy(({ Value t97265; t97265 = ({ const Value t97266 = element(G.STAR_135, ch2_48731); if (t97266.none()) goto L97264; ({ const Value t97267[] = {k_48740}; invoke(t97266, NM(311), SITE(63409), t97267, uint32_t(1)); }); }); L97264: t97265; })) ? 1.0 : 0.0);
}
// live 6223
Value w7072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49656 = c[0]; Value S37_49657 = c[1]; Value D10_49658 = c[2]; Value v_49659 = c[3]; 
(void)({ const Value t99898 = p_49656; ({ const Value t99899[] = {get(v_49659, NM(1048), SITE(65102)), Value(78.0), Value(30.5), Value(13.0), TX(6288), ({ Obj* t99900 = object(2); copyInto(t99900, G.SANS_158); t99900->put(NM(2435), Value(37.0)); Value{t99900}; })}; invoke(t99898, NM(2584), SITE(65103), t99899, uint32_t(6)); }); });
(void)({ const Value t99901 = p_49656; ({ const Value t99902[] = {get(v_49659, NM(2592), SITE(65104)), Value(78.0), Value(48.0), Value(7.6), TX(6290), made(SHAPE(1169), {Value(30.0)})}; invoke(t99901, NM(39), SITE(65105), t99902, uint32_t(6)); }); });
(void)({ const Value t99903 = p_49656; ({ const Value t99904[] = {get(v_49659, NM(38), SITE(65106)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t99905 = v_49659; ({ const Value t99906[] = {TX(6288), TX(6292)}; invoke(t99905, NM(274), SITE(65107), t99906, uint32_t(2)); }); }), ({ Obj* t99907 = object(2); copyInto(t99907, G.SANS_158); t99907->put(NM(2435), Value(24.0)); Value{t99907}; })}; invoke(t99903, NM(2584), SITE(65108), t99904, uint32_t(6)); }); });
(void)({ const Value t99908 = p_49656; ({ const Value t99909[] = {Value(78.0), Value(0.0), ({ const Value t99910 = p_49656; ({ const Value t99911[] = {get(self, NM(565), SITE(65109)), Value(({ Value t99912 = get(v_49659, NM(1909), SITE(65110)); (num(t99912) * num(get(G.U_21, NM(87), SITE(65111)))); }))}; invoke(t99910, NM(1428), SITE(65112), t99911, uint32_t(2)); }); }), TX(5286), Value(61.0), Value(5.0), TX(5311), Value(10.0)}; invoke(t99908, NM(685), SITE(65113), t99909, uint32_t(8)); }); });
(void)({ const Value t99913 = p_49656; ({ const Value t99914[] = {Value(78.0), Value(0.0), Value(11.0), TX(5326)}; invoke(t99913, NM(267), SITE(65114), t99914, uint32_t(4)); }); });
(void)({ const Value t99915 = p_49656; ({ const Value t99916[] = {Value((-78.0)), Value(0.0), ({ const Value t99917 = p_49656; ({ const Value t99918[] = {S37_49657, get(v_49659, NM(0), SITE(65115))}; invoke(t99917, NM(1428), SITE(65116), t99918, uint32_t(2)); }); }), TX(5286), Value(61.0), Value(5.0), TX(5311), Value(10.0)}; invoke(t99915, NM(685), SITE(65117), t99916, uint32_t(8)); }); });
(void)({ const Value t99919 = p_49656; ({ const Value t99920[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5326)}; invoke(t99919, NM(267), SITE(65118), t99920, uint32_t(4)); }); });
return undefined;
}
// on 7591
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value p_50379 = c[0]; Value v_50380 = c[1]; Value t_50381 = c[2]; 
double f3_50382 = ({ Value t101655 = get(v_50380, NM(0), SITE(66665)); (num(t101655) / num(get(v_50380, NM(256), SITE(66666)))); }); double R5_50383 = ({ Value t101656 = get(v_50380, NM(24), SITE(66667)); (num(t101656) / num(get(v_50380, NM(256), SITE(66668)))); });
for (Walk t101657(listed({Value((-1.0)), Value(1.0)})); t101657.next();) { Value m3_50384 = t101657.now();
{ double i_50385 = 0.0;
for (; (i_50385 < 16.0); (i_50385 = (i_50385 + 1.0))) {
{
double g_50386 = ((i_50385 + 0.5) / 16.0); double y_50387 = (7.6 - (i_50385 * 0.92)); double x02_50388 = (num(m3_50384) * (6.6 + (std::sin((g_50386 * 2.6)) * 3.4))); double w_50389 = 2.1;
(void)({ const Value t101659 = p_50379; ({ const Value t101660[] = {Value((less(m3_50384, Value(0.0), 1) ? x02_50388 : (x02_50388 - w_50389))), Value(y_50387), Value(w_50389), Value(0.68), ((g_50386 < f3_50382) ? ((g_50386 >= R5_50383) ? TX(5610) : TX(6475)) : ((g_50386 >= R5_50383) ? TX(6476) : TX(6477)))}; invoke(t101659, NM(250), SITE(66669), t101660, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t101661 = p_50379; ({ const Value t101662[] = {get(v_50380, NM(38), SITE(66670)), Value(0.0), Value((-4.0)), Value(5.0), TX(6478), made(SHAPE(1139), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t101661, NM(2510), SITE(66671), t101662, uint32_t(6)); }); });
(void)({ const Value t101663 = p_50379; ({ const Value t101664[] = {get(v_50380, NM(1048), SITE(66672)), Value(0.0), Value(2.9), Value(4.0), TX(400), G.DIN2_191}; invoke(t101663, NM(2510), SITE(66673), t101664, uint32_t(6)); }); });
(void)({ const Value t101665 = p_50379; ({ const Value t101666[] = {get(G.U_21, NM(153), SITE(66674)), Value(0.0), Value(6.4), Value(1.15), TX(6468)}; invoke(t101665, NM(2628), SITE(66675), t101666, uint32_t(5)); }); });
return undefined;
}
// on 7629
Value w7228(const Call& c) { (void)c;     Value p_50400 = c[0]; Value v_50401 = c[1]; Value t_50402 = c[2]; 
(void)({ const Value t101692 = listed({listed({TX(5253), Value((num(add(get(v_50401, NM(1996), SITE(66693)), Value(1.0))) / 2.6))}), listed({TX(3921), Value(((num(get(v_50401, NM(2394), SITE(66694))) - 40.0) / 110.0))}), listed({TX(5243), Value(((num(get(v_50401, NM(1511), SITE(66695))) - 40.0) / 90.0))})}); ({ const Value t101693[] = {Value(function(w7229, "", 2, {v_50401, p_50400}, 2))}; invoke(t101692, NM(21), SITE(66696), t101693, uint32_t(1)); }); });
return undefined;
}
// function 8758
Value w7372(const Call& c) { (void)c;   const Value v_50976 = c.fn->held_()[0];  const Value t103219 = listOf(c[0]); Value w_50980 = element(t103219, 0.0); Value g_50981 = element(t103219, 1.0); Value i_50982 = c[1]; 
return listed({w_50980, element(v_50976, i_50982), g_50981});
}
// kh 9715
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_51547 = c[0]; 
return ({ const Value t104290[] = {Value((Jround((num(p_51547) * 25.0)) * 100.0)), TX(1)}; call(G.dots_358, undefined, t104290, uint32_t(2)); });
}
// n 10265
Value w7509(const Call& c) { (void)c;     Value r_51651 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t104446[] = {Value(4.0)}; call(r_51651, undefined, t104446, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// setTransform 11799
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51907 = restArgs(c, 0); 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104777 = get(G.P3_491, NM(572), SITE(69324)); ({ const Value t104778[] = {self, l_51907}; invoke(t104777, NM(244), SITE(69325), t104778, uint32_t(2)); }); });
return undefined;
}
// function 14399
Value w7846(const Call& c) { (void)c;     Value y_53267 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_53267) - 3.9) * 1.02))), y_53267}), listed({Value((14.9 - ((num(y_53267) - 3.9) * 1.02))), y_53267})});
}
// smoke 14572
Value w7869(const Call& c) { Globals& G = *now_; (void)c;     Value K_53360 = c[0]; Value x_53361 = c[1]; Value y_53362 = c[2]; Value m3_53363 = c[3]; Value h4_53364 = c[4]; 
const Value t108483 = K_53360; needObject(t108483); Value c2_53365 = get(t108483, NM(167), SITE(71748)); Value css12_53366 = get(t108483, NM(268), SITE(71749)); Value mixc17_53367 = get(t108483, NM(269), SITE(71750)); Value L3_53368 = get(t108483, NM(198), SITE(71751));
Value col_53369 = ({ const Value t108484[] = {get(L3_53368, NM(308), SITE(71752)), G.WHITE5_696, Value(0.3)}; call(mixc17_53367, undefined, t108484, uint32_t(3)); });
{ double e_53370 = 0.0;
for (; (e_53370 < 9.0); (e_53370 = (e_53370 + 1.0))) {
{
Value u_53371 = ({ Value t108486 = get(K_53360, NM(161), SITE(71753)); f62(t108486, 0.09, e_53370, Value(9.0), h4_53364); });
Value X_53372 = add(x_53361, Value((({ double t108490 = (({ double t108488 = (num(u_53371) * 9.0); (t108488 + (std::sin(({ double t108487 = (num(u_53371) * 7.0); (t108487 + (num(h4_53364) * 9.0)); })) * 0.7)); }) * num(m3_53363)); (t108490 * (-Jsign(num(({ const Value t108489 = get(get(K_53360, NM(158), SITE(71754)), NM(307), SITE(71755)); truthy(t108489) ? t108489 : Value(1.0); }))))); }) * 0.5))); double Y_53373 = (num(y_53362) - ((num(u_53371) * 7.0) * num(m3_53363))); double r_53374 = ((0.22 + (num(u_53371) * 1.25)) * num(m3_53363));
(void)({ double t108491 = (0.34 * Jpow((1.0 - num(u_53371)), 1.4)); f70(c2_53365, X_53372, Value(Y_53373), r_53374, col_53369, Value(t108491), Value(e_53370)); });
}
} }
(void)({ css12_53366; undefined; });
return undefined;
}
// tw 17064
Value f8020(double a2_54474, double b_54475, double d_54476, double h4_54477, double c2_54478, Value P16_54470, Value w_54471, Value s2_54472) { 
(void)({ const Value t111847 = P16_54470; ({ const Value t111848[] = {Value(a2_54474), Value(b_54475), Value(d_54476), Value(h4_54477), w_54471}; invoke(t111847, NM(290), SITE(74130), t111848, uint32_t(5)); }); });
(void)({ const Value t111849 = P16_54470; ({ const Value t111850[] = {listed({listed({Value((a2_54474 - 0.7)), Value((b_54475 + h4_54477))}), listed({Value((a2_54474 + (d_54476 / 2.0))), Value(((b_54475 + h4_54477) + c2_54478))}), listed({Value(((a2_54474 + d_54476) + 0.7)), Value((b_54475 + h4_54477))})}), ({ const Value t111851 = P16_54470; ({ const Value t111852[] = {s2_54472}; invoke(t111851, NM(284), SITE(74131), t111852, uint32_t(1)); }); })}; invoke(t111849, NM(280), SITE(74132), t111850, uint32_t(2)); }); });
return undefined;
}
// pier 17447
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value K_54706 = c[0]; Value i_54707 = c[1]; Value T5_54708 = c[2]; 
Value y_54709 = ({ const Value t112546 = K_54706; ({ const Value t112547[] = {Value(0.0), get(i_54707, NM(146), SITE(74535))}; invoke(t112546, NM(329), SITE(74536), t112547, uint32_t(2)); }); }); Value P16_54710 = ({ Value t112551 = ({ Obj* t112548 = object(2); copyInto(t112548, T5_54708); t112548->put(NM(8), y_54709); Value{t112548}; }); f140(K_54706, t112551, made(SHAPE(231), {Value((less(({ const Value t112549 = T5_54708; ({ const Value t112550[] = {Value(1.0)}; invoke(t112549, NM(165), SITE(74537), t112550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_54711 = 4.4; Value w_54712 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_54713 = Value(array());
{ double a2_54714 = (-130.0);
for (; (a2_54714 <= 130.0); (void)(a2_54714 = (a2_54714 + 9.0))) {
(void)({ const Value t112553 = l_54713; ({ const Value t112554[] = {listed({listed({Value(a2_54714), Value((-0.4))}), listed({Value(a2_54714), Value(D10_54711)})})}; invoke(t112553, NM(2), SITE(74538), t112554, uint32_t(1)); }); });
} }
(void)({ const Value t112555 = P16_54710; ({ const Value t112556[] = {l_54713, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_54708, NM(270), SITE(74539))))))}; invoke(t112555, NM(281), SITE(74540), t112556, uint32_t(3)); }); });
(void)({ const Value t112557 = P16_54710; ({ const Value t112558[] = {Value((-132.0)), Value(D10_54711), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t112557, NM(84), SITE(74541), t112558, uint32_t(5)); }); });
(void)({ const Value t112559 = P16_54710; ({ const Value t112560[] = {listed({listed({listed({Value((-132.0)), Value((D10_54711 + 1.7))}), listed({Value(132.0), Value((D10_54711 + 1.7))})})}), w_54712, Value(0.9)}; invoke(t112559, NM(281), SITE(74542), t112560, uint32_t(3)); }); });
(void)({ const Value t112561 = P16_54710; ({ const Value t112562[] = {Value((-24.0)), Value((D10_54711 + 0.7)), Value(48.0), Value(5.6), w_54712}; invoke(t112561, NM(84), SITE(74543), t112562, uint32_t(5)); }); });
(void)({ const Value t112563 = P16_54710; ({ const Value t112564[] = {listed({listed({Value((-26.0)), Value((D10_54711 + 6.1))}), listed({Value((-20.0)), Value((D10_54711 + 9.6))}), listed({Value(20.0), Value((D10_54711 + 9.6))}), listed({Value(26.0), Value((D10_54711 + 6.1))})}), ({ const Value t112565 = P16_54710; ({ const Value t112566[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112565, NM(284), SITE(74544), t112566, uint32_t(1)); }); })}; invoke(t112563, NM(280), SITE(74545), t112564, uint32_t(2)); }); });
(void)({ const Value t112567 = P16_54710; ({ const Value t112568[] = {Value((-22.0)), Value((D10_54711 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_54707, NM(144), SITE(74546)), made(SHAPE(455), {Value(1.0)})}; invoke(t112567, NM(289), SITE(74547), t112568, uint32_t(10)); }); });
for (Walk t112569(listed({Value((-21.0)), Value(13.0)})); t112569.next();) { Value a2_54715 = t112569.now();
{
(void)({ const Value t112570 = P16_54710; ({ const Value t112571[] = {a2_54715, Value((D10_54711 + 0.7)), Value(8.0), Value(10.0), w_54712}; invoke(t112570, NM(84), SITE(74548), t112571, uint32_t(5)); }); });
(void)({ const Value t112572 = P16_54710; ({ const Value t112573[] = {listed({listed({Value((num(a2_54715) - 1.0)), Value((D10_54711 + 10.6))}), listed({add(a2_54715, Value(1.0)), Value((D10_54711 + 14.0))}), listed({add(a2_54715, Value(4.0)), Value((D10_54711 + 18.0))}), listed({add(a2_54715, Value(7.0)), Value((D10_54711 + 14.0))}), listed({add(a2_54715, Value(9.0)), Value((D10_54711 + 10.6))})}), ({ const Value t112574 = P16_54710; ({ const Value t112575[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112574, NM(284), SITE(74549), t112575, uint32_t(1)); }); })}; invoke(t112572, NM(280), SITE(74550), t112573, uint32_t(2)); }); });
(void)({ const Value t112576 = P16_54710; ({ const Value t112577[] = {add(a2_54715, Value(2.0)), Value((D10_54711 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_54707, NM(144), SITE(74551)), a2_54715), made(SHAPE(455), {Value(1.0)})}; invoke(t112576, NM(289), SITE(74552), t112577, uint32_t(10)); }); });
}
}
{ double e_54716 = 0.0;
for (; (e_54716 < 14.0); (e_54716 = (e_54716 + 1.0))) {
(void)({ const Value t112579 = P16_54710; ({ const Value t112580[] = {Value(((-128.0) + (e_54716 * 19.6))), Value((D10_54711 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_54716)))}; invoke(t112579, NM(292), SITE(74553), t112580, uint32_t(6)); }); });
} }
{ double e_54717 = 0.0;
for (; (e_54717 < 14.0); (e_54717 = (e_54717 + 1.0))) {
if ((less(get(get(K_54706, NM(198), SITE(74554)), NM(383), SITE(74555)), Value((-5.0)), 1) && less(get(get(K_54706, NM(158), SITE(74556)), NM(141), SITE(74557)), Value(0.2), 0))) {
(void)({ const Value t112582 = P16_54710; ({ const Value t112583[] = {Value(({ double t112585 = ((-120.0) + (e_54717 * 18.0)); (t112585 + (7.0 * std::sin(({ double t112584 = (num(get(K_54706, NM(161), SITE(74558))) * 0.07); (t112584 + (e_54717 * 2.3)); })))); })), Value((D10_54711 + 0.7)), Value(0.6), Value(1.7), ({ Value t112586 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112586, Jmod(e_54717, 4.0)); }), Value(false)}; invoke(t112582, NM(84), SITE(74559), t112583, uint32_t(6)); }); });
}
} }
(void)({ const Value t112587[] = {K_54706, P16_54710, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_490, undefined, t112587, uint32_t(5)); });
return undefined;
}
// has 18188
Value w8121(const Call& c) { (void)c;     Value R5_55226 = c[0]; 
return get(R5_55226, NM(422), SITE(75375));
}
// snowless 18713
Value w8159(const Call& c) { (void)c;     Value e_55384 = c[0]; 
return Value(less(get(e_55384, NM(363), SITE(75567)), Value(0.3), 0));
}
// out 19172
Value w8180(const Call& c) { (void)c;     Value K_55405 = c[0]; 
return Value((less(get(get(K_55405, NM(198), SITE(75584)), NM(383), SITE(75585)), Value((-4.0)), 1) && less(get(get(K_55405, NM(158), SITE(75586)), NM(141), SITE(75587)), Value(0.3), 0)));
}
// kiosk 19211
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value K_55469 = c[0]; Value q2_55470 = c[1]; Value T5_55471 = c[2]; 
Value P16_55472 = f140(K_55469, T5_55471, undefined); Value c1_55473 = ({ Value t114312 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t114312, double(i32((num(({ const Value t114310 = T5_55471; ({ const Value t114311[] = {Value(1.0)}; invoke(t114310, NM(165), SITE(75627), t114311, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114313 = T5_55471; ({ const Value t114314[] = {get(T5_55471, NM(7), SITE(75628)), get(T5_55471, NM(8), SITE(75629)), Value(2.4)}; invoke(t114313, NM(346), SITE(75630), t114314, uint32_t(3)); }); });
(void)({ const Value t114315 = P16_55472; ({ const Value t114316[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t114315, NM(84), SITE(75631), t114316, uint32_t(5)); }); });
(void)({ const Value t114317 = P16_55472; ({ const Value t114318[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t114319 = K_55469; ({ const Value t114320[] = {({ const Value t114321 = K_55469; ({ const Value t114322[] = {({ const Value t114323 = get(K_55469, NM(198), SITE(75632)); ({ const Value t114324[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t114323, NM(302), SITE(75633), t114324, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t114325 = get(K_55469, NM(198), SITE(75634)); ({ const Value t114326[] = {({ const Value t114327 = T5_55471; ({ const Value t114328[] = {Value(2.0)}; invoke(t114327, NM(165), SITE(75635), t114328, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114325, NM(81), SITE(75636), t114326, uint32_t(4)); }); }))))}; invoke(t114321, NM(269), SITE(75637), t114322, uint32_t(3)); }); })}; invoke(t114319, NM(268), SITE(75638), t114320, uint32_t(1)); }); })}; invoke(t114317, NM(84), SITE(75639), t114318, uint32_t(5)); }); });
(void)({ const Value t114329[] = {P16_55472, K_55469, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_55470, NM(148), SITE(75640))}; call(G.inside3_808, undefined, t114329, uint32_t(7)); });
(void)({ const Value t114330 = P16_55472; ({ const Value t114331[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t114330, NM(84), SITE(75641), t114331, uint32_t(5)); }); });
(void)({ const Value t114332 = P16_55472; ({ const Value t114333[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t114332, NM(84), SITE(75642), t114333, uint32_t(5)); }); });
(void)({ const Value t114334[] = {P16_55472, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_55473, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_804, undefined, t114334, uint32_t(9)); });
(void)({ const Value t114335 = P16_55472; ({ const Value t114336[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t114335, NM(84), SITE(75643), t114336, uint32_t(5)); }); });
(void)({ const Value t114337 = P16_55472; ({ const Value t114338[] = {TX(6735), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t114337, NM(39), SITE(75644), t114338, uint32_t(5)); }); });
{ double e_55474 = 0.0;
for (; (e_55474 < 4.0); (e_55474 = (e_55474 + 1.0))) {
(void)({ const Value t114340 = P16_55472; ({ const Value t114341[] = {Value(((-1.8) + (e_55474 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t114342 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t114342, Jmod(e_55474, 3.0)); }), Value(false)}; invoke(t114340, NM(84), SITE(75645), t114341, uint32_t(6)); }); });
} }
if ((less(get(get(K_55469, NM(198), SITE(75646)), NM(383), SITE(75647)), Value((-9.0)), 1) && less(get(get(K_55469, NM(158), SITE(75648)), NM(141), SITE(75649)), Value(0.4), 0))) {
{
(void)({ const Value t114343[] = {K_55469, q2_55470, Value(2.9), made(SHAPE(257), {TX(966), Value((-1.0))})}; call(G.one2_802, undefined, t114343, uint32_t(4)); });
(void)({ const Value t114344[] = {K_55469, q2_55470, Value(3.8), made(SHAPE(1346), {TX(966), Value((-1.0)), Value(1.0), TX(6736)}), Value(1.0)}; call(G.one2_802, undefined, t114344, uint32_t(5)); });
if (less(({ const Value t114345 = T5_55471; ({ const Value t114346[] = {Value(3.0)}; invoke(t114345, NM(165), SITE(75650), t114346, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114347[] = {K_55469, q2_55470, Value((-2.8)), made(SHAPE(1347), {Value(1.0), TX(88)}), Value(2.0)}; call(G.one2_802, undefined, t114347, uint32_t(5)); });
}
}
}
return undefined;
}
// bordertower 19945
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value K_55875 = c[0]; Value q2_55876 = c[1]; Value T5_55877 = c[2]; 
Value P16_55878 = f140(K_55875, T5_55877, undefined);
(void)({ const Value t115551 = P16_55878; ({ const Value t115552[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t115551, NM(84), SITE(76421), t115552, uint32_t(5)); }); });
(void)({ const Value t115553 = P16_55878; ({ const Value t115554[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t115553, NM(84), SITE(76422), t115554, uint32_t(5)); }); });
(void)({ const Value t115555 = P16_55878; ({ const Value t115556[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_55876, NM(148), SITE(76423))}; invoke(t115555, NM(289), SITE(76424), t115556, uint32_t(9)); }); });
(void)({ const Value t115557 = P16_55878; ({ const Value t115558[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t115557, NM(84), SITE(76425), t115558, uint32_t(5)); }); });
(void)({ const Value t115559 = P16_55878; ({ const Value t115560[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_55876, NM(148), SITE(76426)), Value(1.0))}; invoke(t115559, NM(289), SITE(76427), t115560, uint32_t(9)); }); });
Value l_55879 = Value(array());
{ double e_55880 = 0.0;
for (; (e_55880 < 9.0); (e_55880 = (e_55880 + 1.0))) {
(void)({ const Value t115562 = l_55879; ({ const Value t115563[] = {listed({listed({Value((3.0 + (e_55880 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_55880 * 1.6))), Value(2.7)})})}; invoke(t115562, NM(2), SITE(76428), t115563, uint32_t(1)); }); });
} }
for (Walk t115564(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t115564.next();) { Value b_55881 = t115564.now();
(void)({ const Value t115565 = l_55879; ({ const Value t115566[] = {listed({listed({Value(3.0), b_55881}), listed({Value(15.8), b_55881})})}; invoke(t115565, NM(2), SITE(76429), t115566, uint32_t(1)); }); });
}
(void)({ const Value t115567 = P16_55878; ({ const Value t115568[] = {l_55879, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t115567, NM(281), SITE(76430), t115568, uint32_t(3)); }); });
if (truthy(({ const Value t115569[] = {K_55875}; call(G.out_800, undefined, t115569, uint32_t(1)); }))) {
{
(void)({ const Value t115570[] = {K_55875, q2_55876, Value((-3.0)), made(SHAPE(257), {TX(967), Value(1.0)})}; call(G.one2_802, undefined, t115570, uint32_t(4)); });
(void)({ const Value t115571[] = {K_55875, q2_55876, Value((-4.0)), made(SHAPE(231), {Value(1.0)}), Value(1.0)}; call(G.one2_802, undefined, t115571, uint32_t(5)); });
}
}
return undefined;
}
// heather 19965
Value w8253(const Call& c) { (void)c;     Value i_55882 = c[0]; 
return Value(function(w8254, "", 1, {i_55882}, 2));
}
// function 19967
Value w8255(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55888 = c.fn->held_()[0]; const Value late3_55885 = c.fn->held_()[1]; const Value b_55887 = c.fn->held_()[2]; const double on13_55884 = num(c.fn->held_()[3]);  Value v_55889 = c[0]; Value q2_55890 = c[1]; 
return ({ const Value t115578[] = {({ const Value t115579[] = {v_55889, element(g_55888, q2_55890), Value((0.6 * num(late3_55885)))}; call(G.mix3_257, undefined, t115579, uint32_t(3)); }), element(b_55887, q2_55890), Value(on13_55884)}; call(G.mix3_257, undefined, t115578, uint32_t(3)); });
}
// birch 20005
Value w8260(const Call& c) { (void)c;     Value set8_55912 = c[0]; Value h4_55913 = c[1]; 
return ({ const Value t115622[] = {Value(6.0), Value(function(w8261, "", 1, {h4_55913}, 2))}; call(set8_55912, undefined, t115622, uint32_t(2)); });
}
// function 29708
Value w8593(const Call& c) { (void)c;     Value q2_57091 = c[0]; 
return Value((({ const Value t118086 = q2_57091; const Value t118088 = get(t118086, NM(153), SITE(78144)); const double t118089 = (num(t118088) - 1.0); set(t118086, NM(153), Value(t118089), SITE(78145)); t118089; }) > 0.0));
}
// lean 30377
Value w8653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_57395 = c[0]; 
Value T5_57396 = get(self, NM(566), SITE(78995)); Value me_57397 = ({ const Value t118853[] = {T5_57396}; call(G.mine2_1145, undefined, t118853, uint32_t(1)); }); Value v_57398 = get(T5_57396, NM(194), SITE(78996));
Box* need3_57399 = box(Value(0.0)); Box* when2_57400 = box(Value(9.0)); Box* who3_57401 = box(null);
if (less(v_57398, Value(3.0), 1)) {
for (Walk t118854(get(T5_57396, NM(210), SITE(78997))); t118854.next();) { Value o_57406 = t118854.now();
{
if (truthy(get(o_57406, NM(557), SITE(78998)))) {
continue;
}
double u_57407 = (num(v_57398) - ({ Value t118855 = get(o_57406, NM(194), SITE(78999)); (num(t118855) * num(get(o_57406, NM(152), SITE(79000)))); })); double d_57408 = ({ Value t118856 = get(o_57406, NM(78), SITE(79001)); (num(t118856) - num(get(T5_57396, NM(78), SITE(79002)))); }); double far7_57409 = (less(get(o_57406, NM(152), SITE(79003)), Value(0.0), 1) ? G.SOON2_1149 : 1.7);
if ((((u_57407 < 0.5) || (d_57408 < ({ double t118857 = ((-num(get(o_57406, NM(59), SITE(79004)))) / 2.0); (t118857 - num(get(me_57397, NM(209), SITE(79005)))); }))) || (({ double t118858 = (d_57408 - (num(get(o_57406, NM(59), SITE(79006))) / 2.0)); (t118858 - num(get(me_57397, NM(209), SITE(79007)))); }) > (u_57407 * far7_57409)))) {
continue;
}
(void)({ const Value t118859 = f744(T5_57396, o_57406, G.B_1150); ({ const Value t118860[] = {Value(function(w8654, "", 2, {me_57397, Value(u_57407), Value(far7_57409), o_57406, want_57395, T5_57396, Value(reinterpret_cast<uint64_t>(when2_57400), 0), Value(reinterpret_cast<uint64_t>(need3_57399), 0), Value(reinterpret_cast<uint64_t>(who3_57401), 0), self}, 2))}; invoke(t118859, NM(21), SITE(79008), t118860, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_57401->v)) {
{
if ((({ const Value t118861 = self; const Value t118863 = get(t118861, NM(1016), SITE(79009)); const double t118864 = (num(t118863) - num(get(T5_57396, NM(2828), SITE(79010)))); set(t118861, NM(1016), Value(t118864), SITE(79011)); t118864; }) < 0.0)) {
(void)({ const double t118865 = 0.0; set(self, NM(2772), Value(t118865), SITE(79012)); t118865; });
}
}
} else {
{
(void)({ const Value t118866 = who3_57401->v; set(self, NM(700), t118866, SITE(79013)); t118866; });
if (!truthy(get(self, NM(2772), SITE(79014)))) {
({ const Value t118867 = self; const Value t118869 = get(t118867, NM(2826), SITE(79015)); const double t118870 = (num(t118869) + 1.0); set(t118867, NM(2826), Value(t118870), SITE(79016)); t118870; });
}
(void)({ const Value t118871 = need3_57399->v; set(self, NM(2772), t118871, SITE(79017)); t118871; });
(void)({ const double t118872 = 0.25; set(self, NM(1016), Value(t118872), SITE(79018)); t118872; });
(void)({ const bool t118873 = true; set(T5_57396, NM(1093), Value(t118873), SITE(79019)); t118873; });
}
}
if (!truthy(get(self, NM(2772), SITE(79020)))) {
return want_57395;
}
const Value t118876 = listOf(({ const Value t118874 = self; ({ const Value t118875[] = {(less(when2_57400->v, Value(9.0), 0) ? add(when2_57400->v, Value(0.1)) : Value(0.3))}; invoke(t118874, NM(451), SITE(79021), t118875, uint32_t(1)); }); })); Value lo_57402 = element(t118876, 0.0); Value hi_57403 = element(t118876, 1.0); Value y_57404 = ({ const Value t118877[] = {({ Value t118881 = (less(when2_57400->v, Value(9.0), 0) ? ({ const Value t118878 = self; ({ const Value t118879[] = {when2_57400->v}; invoke(t118878, NM(143), SITE(79022), t118879, uint32_t(1)); }); }) : Value((-num(({ const Value t118880[] = {get(T5_57396, NM(501), SITE(79023)), want_57395}; call(G.oursAt_273, undefined, t118880, uint32_t(2)); }))))); add(t118881, get(self, NM(2772), SITE(79024))); }), lo_57402, hi_57403}; call(G.clamp4_256, undefined, t118877, uint32_t(3)); }); double a2_57405 = ({ double t118882 = (-num(y_57404)); (t118882 / G.LANE3_1147); });
return ((a2_57405 < 0.0) ? Value(((-num(y_57404)) / 2.4)) : ({ const Value t118883 = get(T5_57396, NM(685), SITE(79025)); ({ const Value t118884[] = {Value(a2_57405)}; invoke(t118883, NM(585), SITE(79026), t118884, uint32_t(1)); }); }));
}
// function 30662
Value w8684(const Call& c) { (void)c;   const Value o_57593 = c.fn->held_()[0];  Value q2_57600 = c[0]; 
return Value((((!equal(q2_57600, o_57593) && ({ Value t119271 = get(q2_57600, NM(152), SITE(79355)); equal(t119271, get(o_57593, NM(152), SITE(79356))); })) && !truthy(get(q2_57600, NM(557), SITE(79357)))) && ({ double t119274 = std::fabs(({ Value t119272 = get(q2_57600, NM(78), SITE(79358)); (num(t119272) - num(get(o_57593, NM(78), SITE(79359)))); })); (t119274 < ((num(({ Value t119273 = get(q2_57600, NM(59), SITE(79360)); add(t119273, get(o_57593, NM(59), SITE(79361))); })) / 2.0) + 3.0)); })));
}
// y 30746
Value w8699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57641 = c[0]; Value t119376 = c[1]; if (t119376.undef()) t119376 = get(get(self, NM(566), SITE(79451)), NM(501), SITE(79452)); Value q2_57642 = t119376; 
return Value(({ Value t119378 = ({ const Value t119377[] = {q2_57642, out10_57641}; call(G.oursAt_273, undefined, t119377, uint32_t(2)); }); (num(t119378) / G.LANE_264); }));
}
// same 31729
Value f8779(Value q2_58130, Value o_58128) { 
return ({ const bool t120884 = ({ Value t120880 = get(q2_58130, NM(87), SITE(81012)); equal(t120880, get(o_58128, NM(87), SITE(81013))); }); !t120884 ? Value(t120884) : ({ const Value t120883 = get(o_58128, NM(1436), SITE(81014)); truthy(t120883) ? t120883 : Value((({ Value t120881 = get(q2_58130, NM(302), SITE(81015)); equal(t120881, get(o_58128, NM(302), SITE(81016))); }) && ({ Value t120882 = get(q2_58130, NM(731), SITE(81017)); equal(t120882, get(o_58128, NM(731), SITE(81018))); }))); }); });
}
Value w8779(const Call& c) { (void)c; const Value o_58128 = c.fn->held_()[0]; return Value(f8779(c[0], o_58128)); }
// thumb 33122
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value t_58615 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.48), Value((-0.04))}), G.E_1225, Value((0.1 * num(({ const Value t122589[] = {Value((num(t_58615) * 4.0))}; call(G.sin2_1211, undefined, t122589, uint32_t(1)); }))))});
}
// shoulder 33249
Value w8910(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.2)}), G.E_1225, Value(0.06)});
}
// scratch 33290
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value t_58726 = c[0]; 
return made(SHAPE(1470), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t122774[] = {Value((num(t_58726) * 13.0))}; call(G.sin2_1211, undefined, t122774, uint32_t(1)); })))))}), G.E_1225, Value(0.12), Value(0.02)});
}
// function 39384
Value w9219(const Call& c) { (void)c;   const Value g_59857 = c.fn->held_()[0]; const Value lane3_59844 = c.fn->held_()[1];  Value q2_59858 = c[0]; 
return Value(((((!equal(q2_59858, g_59857) && equal(get(q2_59858, NM(553), SITE(84889)), lane3_59844)) && less(get(q2_59858, NM(160), SITE(84890)), Value(0.0), 3)) && ({ Value t125661 = get(q2_59858, NM(78), SITE(84891)); less(t125661, get(g_59857, NM(78), SITE(84892)), 1); })) && ({ Value t125662 = get(q2_59858, NM(78), SITE(84893)); less(t125662, get(g_59857, NM(1061), SITE(84894)), 0); })));
}
// function 44334
static Sleeper g9339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60254 = c[0]; 
Value o_60255 = ({ const Value t127304 = S37_60254; ({ const Value t127305[] = {TX(1025), ({ const Value t127306 = S37_60254; ({ const Value t127307[] = {TX(13), TX(9)}; invoke(t127306, NM(1066), SITE(86303), t127307, uint32_t(2)); }); })}; invoke(t127304, NM(1067), SITE(86304), t127305, uint32_t(2)); }); }); Value d_60256 = ({ const Value t127308 = S37_60254; ({ const Value t127309[] = {({ const Value t127310[] = {S37_60254}; call(G.breed_1515, undefined, t127310, uint32_t(1)); }), o_60255}; invoke(t127308, NM(1068), SITE(86305), t127309, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127311 = o_60255; ({ const Value t127312[] = {Value(({ Value t127313 = get(S37_60254, NM(7), SITE(86306)); (num(t127313) - num(get(o_60255, NM(152), SITE(86307)))); })), get(S37_60254, NM(146), SITE(86308))}; invoke(t127311, NM(1065), SITE(86309), t127312, uint32_t(2)); }); })});
(void)({ const Value t127316 = ({ const Value t127314 = S37_60254; ({ const Value t127315[] = {TX(86), TX(87), TX(1103)}; invoke(t127314, NM(1066), SITE(86310), t127315, uint32_t(3)); }); }); set(o_60255, NM(151), t127316, SITE(86311)); t127316; });
(void)({ const Value t127317 = (equal(get(o_60255, NM(151), SITE(86312)), TX(86)) ? TX(86) : ({ 0.0; undefined; })); set(o_60255, NM(58), t127317, SITE(86313)); t127317; });
(void)(co_await Each{({ const Value t127318[] = {S37_60254, d_60256, ({ const Value t127319 = S37_60254; ({ const Value t127320[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t127319, NM(1066), SITE(86314), t127320, uint32_t(3)); }); })}; call(G.sniff_6650, undefined, t127318, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127321[] = {S37_60254, d_60256}; call(G.pee_6651, undefined, t127321, uint32_t(2)); })});
if (truthy(({ const Value t127322 = S37_60254; ({ const Value t127323[] = {Value(0.3)}; invoke(t127322, NM(259), SITE(86315), t127323, uint32_t(1)); }); }))) {
{
(void)({ const bool t127324 = true; set(d_60256, NM(1070), Value(t127324), SITE(86316)); t127324; });
(void)(co_await Each{({ const Value t127325 = d_60256; ({ const Value t127326[] = {TX(88), Value(0.5)}; invoke(t127325, NM(1069), SITE(86317), t127326, uint32_t(2)); }); })});
(void)({ const double t127327 = (-num(get(d_60256, NM(152), SITE(86318)))); set(d_60256, NM(152), Value(t127327), SITE(86319)); t127327; });
(void)({ const Value t127328 = S37_60254; ({ const Value t127329[] = {TX(1719), get(d_60256, NM(7), SITE(86320)), get(d_60256, NM(146), SITE(86321)), made(SHAPE(992), {Value(1.0)})}; invoke(t127328, NM(688), SITE(86322), t127329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127330 = S37_60254; ({ const Value t127331[] = {Value(1.2)}; invoke(t127330, NM(1004), SITE(86323), t127331, uint32_t(1)); }); })});
(void)({ const bool t127332 = false; set(d_60256, NM(1070), Value(t127332), SITE(86324)); t127332; });
}
}
(void)({ const Value t127333 = TX(88); set(o_60255, NM(151), t127333, SITE(86325)); t127333; });
(void)({ const Value t127334 = ({ 0.0; undefined; }); set(o_60255, NM(58), t127334, SITE(86326)); t127334; });
(void)(co_await Each{({ const Value t127335 = o_60255; ({ const Value t127336[] = {Value((equal(get(o_60255, NM(139), SITE(86327)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127335, NM(585), SITE(86328), t127336, uint32_t(1)); }); })});
co_return undefined;
}
Value w9339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44829
static Sleeper g9380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60377 = c[0]; 
if ((({ double t128330 = G.BINS_1517; less(Value(t128330), add(element(get(S37_60377, NM(353), SITE(87022)), 0.0), Value(0.5)), 0); }) || ({ double t128331 = G.BINS_1517; (t128331 > (num(element(get(S37_60377, NM(353), SITE(87023)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_60378 = ({ const Value t128332 = S37_60377; ({ const Value t128333[] = {TX(1025)}; invoke(t128332, NM(1067), SITE(87024), t128333, uint32_t(1)); }); });
(void)({ const Value t128334 = TX(1034); set(a2_60378, NM(58), t128334, SITE(87025)); t128334; });
(void)(co_await Each{({ const Value t128335 = a2_60378; ({ const Value t128336[] = {Value((G.BINS_1517 + 1.8)), get(S37_60377, NM(146), SITE(87026))}; invoke(t128335, NM(1065), SITE(87027), t128336, uint32_t(2)); }); })});
(void)({ const double t128337 = (-1.0); set(a2_60378, NM(152), Value(t128337), SITE(87028)); t128337; });
Value hit3_60379 = ({ const Value t128338 = S37_60377; ({ const Value t128339[] = {Value(0.35)}; invoke(t128338, NM(259), SITE(87029), t128339, uint32_t(1)); }); }); Value c2_60380 = ({ const Value t128340 = S37_60377; ({ const Value t128341[] = {TX(1034), get(a2_60378, NM(7), SITE(87030)), get(S37_60377, NM(146), SITE(87031)), made(SHAPE(318), {Value(true)})}; invoke(t128340, NM(688), SITE(87032), t128341, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128342 = a2_60378; ({ const Value t128343[] = {TX(1284), Value(1.1)}; invoke(t128342, NM(1069), SITE(87033), t128343, uint32_t(2)); }); })});
(void)({ const Value t128344 = ({ 0.0; undefined; }); set(a2_60378, NM(58), t128344, SITE(87034)); t128344; });
(void)({ const bool t128345 = false; set(c2_60380, NM(1096), Value(t128345), SITE(87035)); t128345; });
double t_60381 = 0.0;
while ((t_60381 < 1.0)) {
{
(void)(t_60381 = ({ double t128346 = t_60381; (t128346 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t128349 = ({ double t128348 = (num(get(a2_60378, NM(7), SITE(87036))) - 0.3); (t128348 - ({ double t128347 = t_60381; (t128347 * (truthy(hit3_60379) ? 1.5 : 0.95)); })); }); set(c2_60380, NM(7), Value(t128349), SITE(87037)); t128349; });
(void)({ const double t128352 = Jmax(0.0, ({ double t128351 = (1.4 + (1.6 * t_60381)); (t128351 - ({ double t128350 = (3.0 * t_60381); (t128350 * t_60381); })); })); set(c2_60380, NM(668), Value(t128352), SITE(87038)); t128352; });
}
}
(void)({ const Value t128353 = S37_60377; ({ const Value t128354[] = {(truthy(hit3_60379) ? TX(1280) : TX(1316)), Value((-22.0)), c2_60380}; invoke(t128353, NM(1051), SITE(87039), t128354, uint32_t(3)); }); });
if (truthy(hit3_60379)) {
{
(void)({ const bool t128355 = true; set(c2_60380, NM(1073), Value(t128355), SITE(87040)); t128355; });
(void)(co_await Each{({ const Value t128356 = a2_60378; ({ const Value t128357[] = {TX(1130), Value(1.8)}; invoke(t128356, NM(1069), SITE(87041), t128357, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t128358 = 0.0; set(c2_60380, NM(668), Value(t128358), SITE(87042)); t128358; });
(void)(co_await Each{({ const Value t128359 = a2_60378; ({ const Value t128360[] = {TX(1276), Value(1.4)}; invoke(t128359, NM(1069), SITE(87043), t128360, uint32_t(2)); }); })});
if (truthy(({ const Value t128361 = S37_60377; ({ const Value t128362[] = {Value(0.7)}; invoke(t128361, NM(259), SITE(87044), t128362, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128363 = a2_60378; ({ const Value t128364[] = {add(get(c2_60380, NM(7), SITE(87045)), Value(0.3)), get(S37_60377, NM(146), SITE(87046))}; invoke(t128363, NM(1065), SITE(87047), t128364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128365 = a2_60378; ({ const Value t128366[] = {TX(1128), Value(1.2)}; invoke(t128365, NM(1069), SITE(87048), t128366, uint32_t(2)); }); })});
(void)({ const bool t128367 = true; set(c2_60380, NM(1073), Value(t128367), SITE(87049)); t128367; });
(void)(co_await Each{({ const Value t128368 = a2_60378; ({ const Value t128369[] = {Value((G.BINS_1517 + 0.6)), get(S37_60377, NM(146), SITE(87050))}; invoke(t128368, NM(1065), SITE(87051), t128369, uint32_t(2)); }); })});
(void)({ const double t128370 = (-1.0); set(a2_60378, NM(152), Value(t128370), SITE(87052)); t128370; });
(void)(co_await Each{({ const Value t128371 = a2_60378; ({ const Value t128372[] = {TX(230), Value(1.0)}; invoke(t128371, NM(1069), SITE(87053), t128372, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t128373 = true; set(c2_60380, NM(1073), Value(t128373), SITE(87054)); t128373; });
(void)({ const Value t128374 = S37_60377; ({ const Value t128375[] = {TX(1034), get(c2_60380, NM(7), SITE(87055)), get(S37_60377, NM(146), SITE(87056)), Value(90.0)}; invoke(t128374, NM(1078), SITE(87057), t128375, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t128376 = a2_60378; invoke(t128376, NM(585), SITE(87058), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 46061
static Sleeper g9444(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129345 = c[0]; if (t129345.undef()) t129345 = Value(12.0); Value secs2_60593 = t129345; Value t129346 = c[1]; if (t129346.undef()) t129346 = Value(object()); Value o_60594 = t129346; 
Value P16_60595 = get(get(self, NM(1018), SITE(87790)), NM(1074), SITE(87791));
if (({ Value t129347 = get(P16_60595, NM(1008), SITE(87792)); equal(t129347, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t129348 = self; ({ const Value t129349[] = {get(P16_60595, NM(1008), SITE(87793)), get(G.Z2_1557, NM(372), SITE(87794)), o_60594}; invoke(t129348, NM(1065), SITE(87795), t129349, uint32_t(3)); }); })});
(void)({ const Value t129350 = get(self, NM(769), SITE(87796)); ({ const Value t129351[] = {TX(1484), Value((-20.0)), self}; invoke(t129350, NM(1051), SITE(87797), t129351, uint32_t(3)); }); });
Value R5_60596 = get(get(self, NM(1018), SITE(87798)), NM(451), SITE(87799));
if (truthy(R5_60596)) {
{
(void)(co_await Each{({ const Value t129352 = R5_60596; ({ const Value t129353[] = {self, secs2_60593, o_60594}; invoke(t129352, NM(2905), SITE(87800), t129353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129354 = self; ({ const Value t129355[] = {get(P16_60595, NM(1008), SITE(87801)), get(G.Z2_1557, NM(372), SITE(87802)), o_60594}; invoke(t129354, NM(1065), SITE(87803), t129355, uint32_t(3)); }); })});
(void)({ const Value t129356 = get(self, NM(769), SITE(87804)); ({ const Value t129357[] = {TX(1484), Value((-22.0)), self}; invoke(t129356, NM(1051), SITE(87805), t129357, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t129358 = true; set(self, NM(1096), Value(t129358), SITE(87806)); t129358; });
(void)(co_await Each{({ const Value t129359 = get(self, NM(769), SITE(87807)); ({ const Value t129360[] = {secs2_60593}; invoke(t129359, NM(1004), SITE(87808), t129360, uint32_t(1)); }); })});
(void)({ const bool t129361 = false; set(self, NM(1096), Value(t129361), SITE(87809)); t129361; });
(void)({ const Value t129362 = get(P16_60595, NM(1008), SITE(87810)); set(self, NM(7), t129362, SITE(87811)); t129362; });
(void)({ const Value t129363 = get(G.Z2_1557, NM(372), SITE(87812)); set(self, NM(146), t129363, SITE(87813)); t129363; });
co_return undefined;
}
Value w9444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// like 46737
Value w9547(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_60892 = c[0]; 
double h4_60893 = double(i32((num(({ const Value t130427 = get(get(self, NM(1074), SITE(88797)), NM(144), SITE(88798)); truthy(t130427) ? t130427 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t130428(get(get(q2_60892, NM(259), SITE(88799)), NM(50), SITE(88800))); t130428.next();) { Value c2_60894 = t130428.now();
(void)(h4_60893 = Jimul(({ double t130431 = h4_60893; double(i32(t130431) ^ i32(num(({ const Value t130429 = c2_60894; ({ const Value t130430[] = {Value(0.0)}; invoke(t130429, NM(178), SITE(88801), t130430, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_60893) >> (u32(0.0) & 31)), 997.0));
}
// bottles 49026
Value w9747(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1814;
}
// stand 49069
Value w9790(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1796;
}
// far7 49307
double f9846(Value X_62101, Value w_62054) { Globals& G = *now_; 
return ({ Value t132952 = ({ const Value t132949[] = {({ const Value t132950 = w_62054; ({ const Value t132951[] = {X_62101}; invoke(t132950, NM(154), SITE(90642), t132951, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t132949, uint32_t(1)); }); (num(t132952) - G.OURS_265); });
}
Value w9846(const Call& c) { (void)c; const Value w_62054 = c.fn->held_()[0]; return Value(f9846(c[0], w_62054)); }
// pits 49605
Value w9905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62444 = c[0]; Value b_62445 = c[1]; 
Value out10_62446 = Value(array());
{ Value j_62447 = ({ const Value t133505[] = {Value(({ double t133506 = (num(a2_62444) - 14.0); (t133506 / G.CELL7_1613); }))}; call(G.floor4_1618, undefined, t133505, uint32_t(1)); });
for (; ({ double t133508 = ({ Value t133507 = j_62447; (num(t133507) * G.CELL7_1613); }); less(Value(t133508), add(b_62445, Value(14.0)), 0); }); (j_62447 = Value((num(j_62447) + 1.0)))) {
for (Walk t133509(({ const Value t133510 = self; ({ const Value t133511[] = {j_62447}; invoke(t133510, NM(1154), SITE(90784), t133511, uint32_t(1)); }); })); t133509.next();) { Value m3_62448 = t133509.now();
if (truthy(({ const Value t133515 = ({ const Value t133513 = get(m3_62448, NM(407), SITE(90785)); !truthy(t133513) ? t133513 : Value(less(({ Value t133512 = get(get(m3_62448, NM(407), SITE(90786)), NM(78), SITE(90787)); add(t133512, get(get(m3_62448, NM(407), SITE(90788)), NM(59), SITE(90789))); }), a2_62444, 1)); }); !truthy(t133515) ? t133515 : Value(less(Value(({ Value t133514 = get(get(m3_62448, NM(407), SITE(90790)), NM(78), SITE(90791)); (num(t133514) - num(get(get(m3_62448, NM(407), SITE(90792)), NM(59), SITE(90793)))); })), b_62445, 0)); }))) {
(void)({ const Value t133516 = out10_62446; ({ const Value t133517[] = {get(m3_62448, NM(407), SITE(90794))}; invoke(t133516, NM(2), SITE(90795), t133517, uint32_t(1)); }); });
}
}
} }
return out10_62446;
}
// perlin 49647
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value P16_62472 = c[0]; Value seed2_62473 = c[1]; 
Value g_62474 = ({ const Value t133566[] = {Value(((num(P16_62472) * num(P16_62472)) * 2.0))}; construct(global(NM(544), SITE(90823)), t133566, uint32_t(1)); });
{ double i_62475 = 0.0;
for (; ({ double t133568 = i_62475; (t133568 < (num(P16_62472) * num(P16_62472))); }); (i_62475 = (i_62475 + 1.0))) {
{
double a2_62476 = ({ double t133570 = G.TAU24_1641; (t133570 * num(({ const Value t133569[] = {seed2_62473, P16_62472, Value(i_62475)}; call(G.hash_260, undefined, t133569, uint32_t(3)); }))); });
(void)({ const double t133571 = std::cos(a2_62476); put(g_62474, Value((i_62475 * 2.0)), Value(t133571)); t133571; });
(void)({ const double t133572 = std::sin(a2_62476); put(g_62474, Value(((i_62475 * 2.0) + 1.0)), Value(t133572)); t133572; });
}
} }
return Value(function(w9915, "", 2, {P16_62472, g_62474}, 2));
}
// function 50187
Value w9958(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62905 = c.fn->held_()[0]; const Value s1_62906 = c.fn->held_()[1]; const Value ph_62899 = c.fn->held_()[2]; const double ca_62902 = num(c.fn->held_()[3]); const double sa_62903 = num(c.fn->held_()[4]); const Value k_62904 = c.fn->held_()[5];  Value U2_62907 = c[0]; Value Z6_62908 = c[1]; Value lod_62909 = c[2]; 
Value m3_62910 = ({ const Value t134128[] = {add(Value((num(U2_62907) * 0.1)), s0_62905), ({ Value t134129 = add(Value((num(Z6_62908) * 0.1)), s1_62906); add(t134129, Value((num(ph_62899) * 0.004))); })}; call(G.fb_1651, undefined, t134128, uint32_t(2)); }); double w_62911 = (0.06 * num(m3_62910)); double x_62912 = (({ double t134130 = (num(U2_62907) * ca_62902); (t134130 + (num(Z6_62908) * sa_62903)); }) + w_62911); double y_62913 = (({ double t134131 = ((-num(U2_62907)) * sa_62903); (t134131 + (num(Z6_62908) * ca_62902)); }) + w_62911); Value g_62914 = ({ const Value t134132[] = {add(Value(((x_62912 * num(k_62904)) * 0.16)), s0_62905), add(Value(((y_62913 * num(k_62904)) * 0.085)), s1_62906)}; call(G.wo_1652, undefined, t134132, uint32_t(2)); }); double wave_62915 = (0.5 + (0.5 * std::sin(({ double t134133 = ((y_62913 * num(k_62904)) * 1.55); (t134133 + (5.0 * num(m3_62910))); })))); double q2_62916 = ({ double t134134 = (((num(g_62914) * 0.8) + (0.2 * wave_62915)) - 0.5); (t134134 + (0.14 * num(m3_62910))); }); Value big4_62917 = ({ const Value t134135[] = {({ Value t134138 = ({ const Value t134136[] = {add(Value((num(U2_62907) * 0.16)), s1_62906), add(Value((num(Z6_62908) * 0.16)), s0_62905)}; call(G.fb_1651, undefined, t134136, uint32_t(2)); }); add(t134138, Value((0.25 * num(({ const Value t134137[] = {Value((num(U2_62907) * 0.6)), add(Value((num(Z6_62908) * 0.6)), s1_62906)}; call(G.fb_1651, undefined, t134137, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_259, undefined, t134135, uint32_t(3)); });
(void)(G.A_1653 = Value((num(({ const Value t134139[] = {Value(0.36), ({ const Value t134140[] = {Value(q2_62916), Value((-0.04)), Value(0.34)}; call(G.ease_259, undefined, t134140, uint32_t(3)); }), lod_62909}; call(G.mix3_257, undefined, t134139, uint32_t(3)); })) * num(big4_62917))));
(void)(G.H2_1654 = Value((0.012 * q2_62916)));
(void)(G.O_1655 = Value((0.16 * (1.0 - num(g_62914)))));
return undefined;
}
// function 50839
Value w9992(const Call& c) { (void)c;     Value a2_63117 = c[0]; Value q2_63118 = c[1]; 
return Value(double(i32(num(({ double t134392 = (num(a2_63117) * 31.0); add(Value(t134392), ({ const Value t134390 = q2_63118; ({ const Value t134391[] = {Value(0.0)}; invoke(t134390, NM(178), SITE(90927), t134391, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// blows 51882
Value w10039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63371 = c[0]; Value way3_63372 = c[1]; 
Value q2_63373 = get(self, NM(161), SITE(91943)); Value S37_63374 = get(self, NM(144), SITE(91944)); Value W9_63375 = get(self, NM(71), SITE(91945)); Value d_63376 = add(dt_63371, Value(({ double t135384 = (num(((std::fabs(num(way3_63372)) < 30.0) ? way3_63372 : Value(0.0))) * std::cos(num(get(self, NM(139), SITE(91946))))); (t135384 / num(get(self, NM(367), SITE(91947)))); })));
{ double i_63377 = 0.0;
for (; (i_63377 < 2.0); (i_63377 = (i_63377 + 1.0))) {
(void)({ double t135389 = i_63377; ({ const double t135388 = Jmod(num(({ Value t135387 = element(W9_63375, i_63377); add(t135387, Value((num(({ Value t135386 = G.GUSTS_1728; element(t135386, i_63377); })) * num(d_63376)))); })), (2.0 * M_PI)); put(W9_63375, Value(t135389), Value(t135388)); t135388; }); });
} }
(void)({ Value t135392 = get(self, NM(1454), SITE(91948)); ({ const double t135391 = (0.45 + (0.2 * num(({ const Value t135390[] = {S37_63374, Value(97.0), Value((num(q2_63373) / 41.0))}; call(G.noise_261, undefined, t135390, uint32_t(3)); })))); put(t135392, Value(0.0), Value(t135391)); t135391; }); });
(void)({ Value t135395 = get(self, NM(1454), SITE(91949)); ({ const double t135394 = (0.35 + (0.15 * num(({ const Value t135393[] = {S37_63374, Value(98.0), Value((num(q2_63373) / 27.0))}; call(G.noise_261, undefined, t135393, uint32_t(3)); })))); put(t135395, Value(1.0), Value(t135394)); t135394; }); });
(void)({ const double t135400 = ({ double t135399 = (0.62 * num(({ const Value t135396 = self; ({ const Value t135397[] = {Value(0.0)}; invoke(t135396, NM(2988), SITE(91950), t135397, uint32_t(1)); }); }))); (t135399 + (0.18 * num(({ const Value t135398[] = {S37_63374, Value(99.0), Value((num(q2_63373) / 0.85))}; call(G.noise_261, undefined, t135398, uint32_t(3)); })))); }); set(self, NM(271), Value(t135400), SITE(91951)); t135400; });
return undefined;
}
// paint 52306
Value w10077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63542 = c[0]; Value z_63543 = c[1]; Value col_63544 = c[2]; Value t135919 = c[3]; if (t135919.undef()) t135919 = Value(1.0); Value a2_63545 = t135919; 
return ({ const Value t135920 = K_63542; ({ const Value t135921[] = {({ const Value t135922 = K_63542; ({ const Value t135923[] = {({ const Value t135924 = K_63542; ({ const Value t135925[] = {(less(z_63543, Value(52.0), 1) ? z_63543 : Value(0.0)), ({ const Value t135926 = get(K_63542, NM(198), SITE(92385)); ({ const Value t135927[] = {col_63544}; invoke(t135926, NM(302), SITE(92386), t135927, uint32_t(1)); }); })}; invoke(t135924, NM(318), SITE(92387), t135925, uint32_t(2)); }); }), get(get(K_63542, NM(198), SITE(92388)), NM(79), SITE(92389)), Value((0.3 * num(get(get(K_63542, NM(198), SITE(92390)), NM(230), SITE(92391)))))}; invoke(t135922, NM(269), SITE(92392), t135923, uint32_t(3)); }); }), a2_63545}; invoke(t135920, NM(268), SITE(92393), t135921, uint32_t(2)); }); });
}
// off3 52680
double f10108(double a2_63730, double b_63731, Value v_63732, Value st4_63713) { Globals& G = *now_; if (missing(v_63732)) v_63732 = st4_63713; 
return (1.0 - num(({ const Value t136530[] = {v_63732, Value(a2_63730), Value(b_63731)}; call(G.ease_259, undefined, t136530, uint32_t(3)); })));
}
// puddles 53623
Value w10186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64238 = c[0]; Value R5_64239 = c[1]; 
const Value t137889 = K_64238; needObject(t137889); Value c2_64240 = get(t137889, NM(167), SITE(93986)); Value css12_64241 = get(t137889, NM(268), SITE(93987)); Value mixc17_64242 = get(t137889, NM(269), SITE(93988)); Value L3_64243 = get(t137889, NM(198), SITE(93989)); Value here3_64244 = get(t137889, NM(158), SITE(93990)); Value PX_64245 = get(t137889, NM(328), SITE(93991)); Value PY_64246 = get(t137889, NM(329), SITE(93992)); Value world_64247 = get(t137889, NM(157), SITE(93993)); Value f3_64248 = get(t137889, NM(208), SITE(93994)); Value dz_64249 = get(t137889, NM(319), SITE(93995)); Value WHITE34_64250 = get(t137889, NM(1165), SITE(93996)); Value smear_64251 = get(t137889, NM(403), SITE(93997)); Value time_64252 = get(t137889, NM(161), SITE(93998)); Value W9_64253 = get(self, NM(927), SITE(93999)); Value g_64254 = get(W9_64253, NM(397), SITE(94000));
Value l_64255 = ({ const Value t137890 = W9_64253; ({ const Value t137891[] = {Value((num(get(K_64238, NM(155), SITE(94001))) - 6.0)), add(get(K_64238, NM(156), SITE(94002)), Value(6.0))}; invoke(t137890, NM(1895), SITE(94003), t137891, uint32_t(2)); }); });
if ((less(get(g_64254, NM(1729), SITE(94004)), Value(0.6), 0) || less(get(here3_64244, NM(1310), SITE(94005)), Value(0.7), 1))) {
return undefined;
}
Value sky2_64256 = ({ const Value t137892[] = {({ const Value t137893[] = {get(L3_64243, NM(308), SITE(94006)), get(L3_64243, NM(13), SITE(94007)), Value(0.25)}; call(mixc17_64242, undefined, t137893, uint32_t(3)); }), WHITE34_64250, Value((0.22 * num(get(L3_64243, NM(298), SITE(94008)))))}; call(mixc17_64242, undefined, t137892, uint32_t(3)); }); double i0_64257 = (std::floor((num(get(K_64238, NM(155), SITE(94009))) / 26.0)) - 1.0); double i1_64258 = std::ceil((num(get(K_64238, NM(156), SITE(94010))) / 26.0)); Value rim4_64259 = Value(array()); Value fill_64260 = Value(array()); Value land2_64261 = Value(array());
{ double i_64264 = i0_64257;
for (; (i_64264 <= i1_64258); (i_64264 = (i_64264 + 1.0))) {
{
double a2_64265 = ({ double t137896 = (i_64264 * 26.0); (t137896 + (20.0 * num(({ const Value t137895[] = {get(world_64247, NM(144), SITE(94011)), Value(2102.0), Value(i_64264)}; call(G.hash_260, undefined, t137895, uint32_t(3)); })))); });
if (less(get(g_64254, NM(1729), SITE(94012)), Value(5.0), 1)) {
for (Walk t137897(listed({Value(0.0), Value(1.0)})); t137897.next();) { Value e_64266 = t137897.now();
{
double Z6_64267 = (38.0 + (46.0 * num(({ const Value t137898[] = {get(world_64247, NM(144), SITE(94013)), add(Value(2105.0), e_64266), Value(i_64264)}; call(G.hash_260, undefined, t137898, uint32_t(3)); })))); double X_64268 = (a2_64265 + (40.0 * num(({ const Value t137899[] = {get(world_64247, NM(144), SITE(94014)), add(Value(2107.0), e_64266), Value(i_64264)}; call(G.hash_260, undefined, t137899, uint32_t(3)); })))); double M7_64269 = (num(f3_64248) / num(add(Value(Z6_64267), dz_64249))); Value xx_64270 = ({ const Value t137900[] = {Value(X_64268), Value(Z6_64267)}; call(PX_64245, undefined, t137900, uint32_t(2)); }); Value yy_64271 = ((Z6_64267 < 52.0) ? add(({ const Value t137901[] = {({ const Value t137902 = world_64247; ({ const Value t137903[] = {Value(X_64268)}; invoke(t137902, NM(42), SITE(94015), t137903, uint32_t(1)); }); }), Value(Z6_64267)}; call(PY_64246, undefined, t137901, uint32_t(2)); }), Value(1.0)) : add(({ const Value t137904[] = {({ const Value t137905 = get(K_64238, NM(79), SITE(94016)); ({ const Value t137906[] = {Value(X_64268), Value(Z6_64267)}; invoke(t137905, NM(54), SITE(94017), t137906, uint32_t(2)); }); }), Value(Z6_64267)}; call(PY_64246, undefined, t137904, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_64267), add(get(R5_64239, NM(1512), SITE(94018)), Value(2.0)), 1)) {
(void)({ const Value t137907 = land2_64261; ({ const Value t137908[] = {listed({xx_64270, yy_64271, Value(({ double t137911 = ((2.0 + (6.0 * num(({ const Value t137909[] = {get(world_64247, NM(144), SITE(94019)), Value(2109.0), Value(i_64264)}; call(G.hash_260, undefined, t137909, uint32_t(3)); })))) * M7_64269); (t137911 * num(({ const Value t137910[] = {get(g_64254, NM(1729), SITE(94020)), Value(4.0), Value(11.0)}; call(G.ease_259, undefined, t137910, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_64269) * M7_64269) / 14.0) * 0.1))), Value(0.0)})}; invoke(t137907, NM(2), SITE(94021), t137908, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t137912(l_64255); t137912.next();) { Value o_64272 = t137912.now();
{ double j_64273 = 0.0;
for (; (j_64273 < 16.0); (void)(j_64273 = (j_64273 + 4.0))) {
{
Value bx3_64274 = ({ Value t137914 = get(o_64272, NM(135), SITE(94022)); element(t137914, j_64273); }); Value by3_64275 = ({ Value t137915 = get(o_64272, NM(135), SITE(94023)); element(t137915, (j_64273 + 1.0)); }); Value rx_64276 = ({ Value t137916 = get(o_64272, NM(135), SITE(94024)); element(t137916, (j_64273 + 2.0)); }); Value ry_64277 = ({ Value t137917 = get(o_64272, NM(135), SITE(94025)); element(t137917, (j_64273 + 3.0)); }); double z_64278 = (({ double t137918 = G.OURS_265; (t137918 - num(get(o_64272, NM(7), SITE(94026)))); }) - num(bx3_64274)); double m3_64279 = (num(f3_64248) / num(add(Value(z_64278), dz_64249))); double a2_64280 = (num(add(get(o_64272, NM(78), SITE(94027)), by3_64275)) - num(ry_64277)); Value b_64281 = add(add(get(o_64272, NM(78), SITE(94028)), by3_64275), ry_64277); Value h4_64282 = ({ const Value t137919 = world_64247; ({ const Value t137920[] = {add(get(o_64272, NM(78), SITE(94029)), by3_64275)}; invoke(t137919, NM(42), SITE(94030), t137920, uint32_t(1)); }); });
if ((less(b_64281, get(K_64238, NM(155), SITE(94031)), 0) || less(Value(a2_64280), get(K_64238, NM(156), SITE(94032)), 1))) {
continue;
}
(void)({ const Value t137921 = fill_64260; ({ const Value t137922[] = {listed({({ const Value t137923[] = {add(get(o_64272, NM(78), SITE(94033)), by3_64275), Value(z_64278)}; call(PX_64245, undefined, t137923, uint32_t(2)); }), ({ const Value t137924[] = {h4_64282, Value(z_64278)}; call(PY_64246, undefined, t137924, uint32_t(2)); }), Value((num(ry_64277) * m3_64279)), Value(({ double t137928 = (truthy(j_64273) ? 0.8 : 1.5); Jmax(t137928, (0.5 * std::fabs(({ Value t137927 = ({ const Value t137925[] = {h4_64282, Value((z_64278 - num(rx_64276)))}; call(PY_64246, undefined, t137925, uint32_t(2)); }); (num(t137927) - num(({ const Value t137926[] = {h4_64282, add(Value(z_64278), rx_64276)}; call(PY_64246, undefined, t137926, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t137934 = ({ Value t137933 = ({ const Value t137929 = world_64247; ({ const Value t137930[] = {b_64281}; invoke(t137929, NM(42), SITE(94034), t137930, uint32_t(1)); }); }); (num(t137933) - num(({ const Value t137931 = world_64247; ({ const Value t137932[] = {Value(a2_64280)}; invoke(t137931, NM(42), SITE(94035), t137932, uint32_t(1)); }); }))); }); (t137934 / (num(b_64281) - a2_64280)); }))), Value(({ double t137935 = (num(get(o_64272, NM(148), SITE(94036))) * 4.0); (t137935 + (j_64273 / 4.0)); }))})}; invoke(t137921, NM(2), SITE(94037), t137922, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_64259; undefined; });
if (truthy(lengthOf(land2_64261, SITE(94038)))) {
{
(void)f10187(land2_64261, undefined, c2_64240);
(void)({ const Value t137938 = ({ const Value t137936[] = {({ const Value t137937[] = {sky2_64256, get(L3_64243, NM(79), SITE(94039)), Value(0.22)}; call(mixc17_64242, undefined, t137937, uint32_t(3)); }), Value(0.42)}; call(css12_64241, undefined, t137936, uint32_t(2)); }); set(c2_64240, NM(27), t137938, SITE(94040)); t137938; });
(void)({ const Value t137939 = c2_64240; invoke(t137939, NM(188), SITE(94041), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_64260, SITE(94042)))) {
return undefined;
}
double blur3_64263 = (1.0 / (1.0 + (num(smear_64251) * 0.25)));
(void)f10187(fill_64260, Value(true), c2_64240);
(void)({ const Value t137941 = ({ const Value t137940[] = {sky2_64256, Value((0.5 + (0.22 * blur3_64263)))}; call(css12_64241, undefined, t137940, uint32_t(2)); }); set(c2_64240, NM(27), t137941, SITE(94043)); t137941; });
(void)({ const Value t137942 = c2_64240; invoke(t137942, NM(188), SITE(94044), nullptr, uint32_t(0)); });
(void)({ const Value t137943 = c2_64240; invoke(t137943, NM(186), SITE(94045), nullptr, uint32_t(0)); });
for (Walk t137944(fill_64260); t137944.next();) { const Value t137945 = listOf(t137944.now()); Value x_64292 = element(t137945, 0.0); Value y_64293 = element(t137945, 1.0); Value rx_64294 = element(t137945, 2.0); Value ry_64295 = element(t137945, 3.0);
{
(void)({ const Value t137946 = c2_64240; ({ const Value t137947[] = {Value((num(x_64292) - (num(rx_64294) * 0.7))), Value((num(y_64293) - (num(ry_64295) * 0.35)))}; invoke(t137946, NM(193), SITE(94046), t137947, uint32_t(2)); }); });
(void)({ const Value t137948 = c2_64240; ({ const Value t137949[] = {x_64292, Value((num(y_64293) - (num(ry_64295) * 0.75))), add(x_64292, Value((num(rx_64294) * 0.55))), Value((num(y_64293) - (num(ry_64295) * 0.4)))}; invoke(t137948, NM(248), SITE(94047), t137949, uint32_t(4)); }); });
}
}
(void)({ const Value t137952 = ({ const Value t137950[] = {({ const Value t137951[] = {sky2_64256, WHITE34_64250, Value(0.5)}; call(mixc17_64242, undefined, t137951, uint32_t(3)); }), Value((0.45 * blur3_64263))}; call(css12_64241, undefined, t137950, uint32_t(2)); }); set(c2_64240, NM(185), t137952, SITE(94048)); t137952; });
(void)({ const double t137953 = 0.7; set(c2_64240, NM(189), Value(t137953), SITE(94049)); t137953; });
(void)({ const Value t137954 = c2_64240; invoke(t137954, NM(190), SITE(94050), nullptr, uint32_t(0)); });
if ((less(get(here3_64244, NM(141), SITE(94051)), Value(0.05), 1) && less(smear_64251, Value(1.6), 0))) {
{
(void)({ const Value t137955 = c2_64240; invoke(t137955, NM(186), SITE(94052), nullptr, uint32_t(0)); });
for (Walk t137956(fill_64260); t137956.next();) { const Value t137957 = listOf(t137956.now()); Value x_64296 = element(t137957, 0.0); Value y_64297 = element(t137957, 1.0); Value rx_64298 = element(t137957, 2.0); Value ry_64299 = element(t137957, 3.0); Value i_64300 = element(t137957, 5.0);
{ double e_64301 = 0.0;
for (; (e_64301 < 3.0); (e_64301 = (e_64301 + 1.0))) {
{
Value u_64302 = ({ double t137960 = (num(time_64252) * 1.7); add(Value(t137960), ({ const Value t137959[] = {i_64300, Value(e_64301)}; call(G.hash_260, undefined, t137959, uint32_t(2)); })); }); double n3_64303 = std::floor(num(u_64302)); double q2_64304 = (num(u_64302) - n3_64303); Value X_64305 = add(x_64296, Value(({ double t137962 = (num(rx_64298) * 1.4); (t137962 * (num(({ const Value t137961[] = {i_64300, Value(e_64301), Value(n3_64303)}; call(G.hash_260, undefined, t137961, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t137963 = c2_64240; ({ const Value t137964[] = {add(X_64305, Value(((num(ry_64299) * 1.8) * q2_64304))), y_64297}; invoke(t137963, NM(193), SITE(94053), t137964, uint32_t(2)); }); });
(void)({ const Value t137965 = c2_64240; ({ const Value t137966[] = {X_64305, y_64297, Value((((num(ry_64299) * 1.8) * q2_64304) + 0.3)), Value((((num(ry_64299) * 0.6) * q2_64304) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1767)}; invoke(t137965, NM(187), SITE(94054), t137966, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t137968 = ({ const Value t137967[] = {WHITE34_64250, Value(0.35)}; call(css12_64241, undefined, t137967, uint32_t(2)); }); set(c2_64240, NM(185), t137968, SITE(94055)); t137968; });
(void)({ const double t137969 = 0.6; set(c2_64240, NM(189), Value(t137969), SITE(94056)); t137969; });
(void)({ const Value t137970 = c2_64240; invoke(t137970, NM(190), SITE(94057), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look 53858
Value w10198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64477 = c[0]; 
double m3_64478 = ({ Value t138319 = get(K_64477, NM(208), SITE(94356)); (num(t138319) / num(add(Value(30.0), get(K_64477, NM(319), SITE(94357))))); }); Value X_64479 = ({ Value t138324 = get(K_64477, NM(78), SITE(94358)); add(t138324, Value((({ Value t138323 = ({ Value t138320 = get(get(K_64477, NM(84), SITE(94359)), NM(7), SITE(94360)); add(t138320, Value((num(get(get(K_64477, NM(84), SITE(94361)), NM(4), SITE(94362))) / 2.0))); }); (num(t138323) - num(({ const Value t138321 = K_64477; ({ const Value t138322[] = {get(K_64477, NM(78), SITE(94363)), Value(30.0)}; invoke(t138321, NM(328), SITE(94364), t138322, uint32_t(2)); }); }))); }) / m3_64478))); }); Value own9_64480 = ({ const Value t138325 = get(get(K_64477, NM(159), SITE(94365)), NM(194), SITE(94366)); truthy(t138325) ? t138325 : Value(0.0); }); double d_64481 = ((({ Value t138327 = get(self, NM(3021), SITE(94369)); equal(t138327, ({ 0.0; undefined; })); }) || !less(get(self, NM(2483), SITE(94370)), Value(0.002), 1)) ? 0.0 : (({ double t138326 = (num(X_64479) - num(get(self, NM(3021), SITE(94367)))); (t138326 / num(get(self, NM(2483), SITE(94368)))); }) - num(own9_64480)));
(void)({ const Value t138328 = X_64479; set(self, NM(3021), t138328, SITE(94371)); t138328; });
(void)({ const Value t138333 = ((std::fabs(d_64481) > 25.0) ? Value(0.0) : ({ Value t138332 = ({ const Value t138329 = get(self, NM(1072), SITE(94372)); truthy(t138329) ? t138329 : Value(0.0); }); add(t138332, Value(({ double t138331 = (d_64481 - num(({ const Value t138330 = get(self, NM(1072), SITE(94373)); truthy(t138330) ? t138330 : Value(0.0); }))); (t138331 * Jmin(1.0, (num(get(self, NM(2483), SITE(94374))) * 10.0))); }))); })); set(self, NM(1072), t138333, SITE(94375)); t138333; });
return undefined;
}
// real 57328
Value w10459(const Call& c) { (void)c;     Value sky2_65803 = c[0]; 
return ({ Obj* t141007 = object(2); copyInto(t141007, sky2_65803); t141007->put(NM(297), ({ Obj* t141008 = object(2); copyInto(t141008, get(sky2_65803, NM(297), SITE(96072))); t141008->put(NM(1662), ({ const Value t141009 = get(get(sky2_65803, NM(297), SITE(96073)), NM(1662), SITE(96074)); !t141009.none() ? t141009 : get(get(sky2_65803, NM(297), SITE(96075)), NM(358), SITE(96076)); })); Value{t141008}; })); Value{t141007}; });
}
// function 58156
Value w10522(const Call& c) { (void)c;     Value q2_66247 = c[0]; 
return element(q2_66247, 3.0);
}
// casa 63011
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value P16_66416 = c[0]; Value a2_66417 = c[1]; Value b_66418 = c[2]; Value w_66419 = c[3]; Value f3_66420 = c[4]; Value s2_66421 = c[5]; Value t142247 = c[6]; if (t142247.undef()) t142247 = Value(object()); Value o_66422 = t142247; 
double h4_66423 = ((num(f3_66420) * 3.0) + 0.8); Value q2_66424 = ({ Value t142249 = G.SKIN4_2053; element(t142249, double(i32((num(({ const Value t142248[] = {s2_66421, Value(1.0)}; call(G.hash_260, undefined, t142248, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142250 = P16_66416; ({ const Value t142251[] = {a2_66417, b_66418, w_66419, Value(h4_66423), q2_66424}; invoke(t142250, NM(84), SITE(96864), t142251, uint32_t(5)); }); });
(void)({ const Value t142252 = P16_66416; ({ const Value t142253[] = {listed({listed({Value((num(a2_66417) - 0.6)), Value((num(add(b_66418, Value(h4_66423))) - 0.1))}), listed({add(a2_66417, Value(1.6)), add(add(b_66418, Value(h4_66423)), Value(1.7))}), listed({Value((num(add(a2_66417, w_66419)) - 1.6)), add(add(b_66418, Value(h4_66423)), Value(1.7))}), listed({add(add(a2_66417, w_66419), Value(0.6)), Value((num(add(b_66418, Value(h4_66423))) - 0.1))})}), ({ const Value t142254 = P16_66416; ({ const Value t142255[] = {G.TERRA_2054}; invoke(t142254, NM(284), SITE(96865), t142255, uint32_t(1)); }); })}; invoke(t142252, NM(280), SITE(96866), t142253, uint32_t(2)); }); });
double n3_66425 = Jmax(2.0, Jround((num(w_66419) / 3.0))); double d_66426 = (num(w_66419) / n3_66425);
if (less(get(P16_66416, NM(270), SITE(96867)), Value(1.6), 1)) {
{
Value sh3_66427 = ({ Value t142257 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t142257, double(i32((num(({ const Value t142256[] = {s2_66421, Value(2.0)}; call(G.hash_260, undefined, t142256, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_66428 = 0.0;
for (; (e_66428 < n3_66425); (e_66428 = (e_66428 + 1.0))) {
{ double g_66429 = 0.0;
for (; less(Value(g_66429), f3_66420, 0); (g_66429 = (g_66429 + 1.0))) {
(void)({ const Value t142260 = P16_66416; ({ const Value t142261[] = {Value((num(add(a2_66417, Value((d_66426 * (e_66428 + 0.5))))) - 1.0)), add(add(b_66418, Value((g_66429 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_66427, Value(false)}; invoke(t142260, NM(84), SITE(96868), t142261, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t142262 = P16_66416; ({ const Value t142263[] = {Value((num(add(a2_66417, Value((d_66426 * 0.5)))) - 0.5)), add(b_66418, Value(1.0)), Value(n3_66425), f3_66420, Value(d_66426), Value(3.0), Value(1.0), Value(1.6), s2_66421}; invoke(t142262, NM(289), SITE(96869), t142263, uint32_t(9)); }); });
if (truthy(get(o_66422, NM(202), SITE(96870)))) {
{ double e_66430 = 0.0;
for (; (e_66430 < n3_66425); (e_66430 = (e_66430 + 1.0))) {
{
Value x_66431 = add(a2_66417, Value((d_66426 * (e_66430 + 0.5))));
(void)({ const Value t142265 = P16_66416; ({ const Value t142266[] = {listed({listed({Value((num(x_66431) - 0.9)), b_66418}), listed({Value((num(x_66431) - 0.9)), add(b_66418, Value(1.8))}), listed({x_66431, add(b_66418, Value(2.6))}), listed({add(x_66431, Value(0.9)), add(b_66418, Value(1.8))}), listed({add(x_66431, Value(0.9)), b_66418})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t142265, NM(280), SITE(96871), t142266, uint32_t(3)); }); });
}
} }
}
return Value(h4_66423);
}
// room2 63831
Value w10624(const Call& c) { (void)c;     Value K_66947 = c[0]; Value X_66948 = c[1]; Value wide4_66949 = c[2]; 
return ({ const Value t143758 = get(K_66947, NM(224), SITE(97789)); ({ const Value t143759[] = {Value(function(w10625, "", 1, {X_66948, wide4_66949}, 2))}; invoke(t143758, NM(56), SITE(97790), t143759, uint32_t(1)); }); });
}
// squares2 64148
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_67121 = c[0]; 
for (Walk t144279(get(K_67121, NM(224), SITE(98107))); t144279.next();) { Value i_67122 = t144279.now();
if ((equal(get(i_67122, NM(57), SITE(98108)), TX(222)) && equal(get(i_67122, NM(124), SITE(98109)), TX(7419)))) {
{
Value x_67123 = ({ const Value t144280 = K_67121; ({ const Value t144281[] = {get(i_67122, NM(78), SITE(98110)), Value(66.0)}; invoke(t144280, NM(328), SITE(98111), t144281, uint32_t(2)); }); });
if ((less(x_67123, Value((num(get(get(K_67121, NM(84), SITE(98112)), NM(7), SITE(98113))) - 260.0)), 1) && less(x_67123, add(get(K_67121, NM(332), SITE(98114)), Value(260.0)), 0))) {
(void)({ const Value t144282[] = {K_67121, i_67122}; call(G.foot3_2093, undefined, t144282, uint32_t(2)); });
}
}
}
}
return undefined;
}
// wet3 64563
Value w10716(const Call& c) { (void)c;     Value K_67380 = c[0]; Value i_67381 = c[1]; 
Value R5_67382 = ({ const Value t144738 = get(({ Value t144736 = get(K_67380, NM(405), SITE(98375)); element(t144736, get(K_67380, NM(406), SITE(98376))); }), NM(453), SITE(98377)); truthy(t144738) ? t144738 : get(({ Value t144737 = get(K_67380, NM(405), SITE(98378)); element(t144737, get(K_67380, NM(408), SITE(98379))); }), NM(453), SITE(98380)); });
return ({ const Value t144743 = ({ const Value t144739 = R5_67382; !truthy(t144739) ? t144739 : Value(less(get(i_67381, NM(146), SITE(98381)), Value(70.0), 1)); }); !truthy(t144743) ? t144743 : Value(({ Value t144742 = ({ const Value t144740 = get(K_67380, NM(79), SITE(98382)); ({ const Value t144741[] = {get(i_67381, NM(78), SITE(98383)), get(i_67381, NM(146), SITE(98384))}; invoke(t144740, NM(54), SITE(98385), t144741, uint32_t(2)); }); }); less(t144742, add(get(R5_67382, NM(454), SITE(98386)), Value(0.3)), 0); })); });
}
// umbrella2 64854
Value w10752(const Call& c) { (void)c;     Value P16_67445 = c[0]; Value a2_67446 = c[1]; Value h4_67447 = c[2]; Value w_67448 = c[3]; Value q2_67449 = c[4]; 
(void)({ const Value t144806 = P16_67445; ({ const Value t144807[] = {listed({listed({listed({a2_67446, Value(0.0)}), listed({a2_67446, h4_67447})})}), get(P16_67445, NM(274), SITE(98465)), Value(1.0)}; invoke(t144806, NM(281), SITE(98466), t144807, uint32_t(3)); }); });
(void)({ const Value t144808 = P16_67445; ({ const Value t144809[] = {listed({listed({Value((num(a2_67446) - num(w_67448))), Value((num(h4_67447) - 0.5))}), listed({Value((num(a2_67446) - (num(w_67448) * 0.5))), Value((num(h4_67447) - 0.05))}), listed({a2_67446, add(h4_67447, Value(0.15))}), listed({add(a2_67446, Value((num(w_67448) * 0.5))), Value((num(h4_67447) - 0.05))}), listed({add(a2_67446, w_67448), Value((num(h4_67447) - 0.5))})}), q2_67449}; invoke(t144808, NM(280), SITE(98467), t144809, uint32_t(2)); }); });
return undefined;
}
// creosote 65968
Value w10870(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145969[] = {Value(6.0), G.creosote_2201}; call(G.set4_2189, undefined, t145969, uint32_t(2)); });
}
// q2 66650
Value f10904(double a2_68216, double b_68217, double big4_68214) { 
return listed({Value((a2_68216 * big4_68214)), Value((b_68217 * big4_68214))});
}
// broad 69411
Value w11121(const Call& c) { (void)c;     Value h4_69168 = c[0]; Value t148937 = c[1]; if (t148937.undef()) t148937 = Value(0.2); Value beam2_69169 = t148937; 
return Value(((less(h4_69168, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_69169), std::fabs(num(h4_69168)))));
}
// smelter 70608
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K_69941 = c[0]; Value i_69942 = c[1]; Value T5_69943 = c[2]; 
Value g_69944 = ({ const Value t151027 = K_69941; ({ const Value t151028[] = {Value(0.62), get(T5_69943, NM(270), SITE(102215))}; invoke(t151027, NM(34), SITE(102216), t151028, uint32_t(2)); }); }); Value P16_69945 = ({ const Value t151029[] = {K_69941, T5_69943, made(SHAPE(1333), {g_69944, Value((less(({ const Value t151030 = T5_69943; ({ const Value t151031[] = {Value(1.0)}; invoke(t151030, NM(165), SITE(102217), t151031, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151029, uint32_t(3)); });
(void)({ const Value t151032 = P16_69945; ({ const Value t151033[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t151032, NM(280), SITE(102218), t151033, uint32_t(2)); }); });
(void)({ const Value t151034 = P16_69945; ({ const Value t151035[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t151034, NM(290), SITE(102219), t151035, uint32_t(6)); }); });
for (Walk t151036(listed({Value(104.0), Value(122.0), Value(138.0)})); t151036.next();) { Value b_69946 = t151036.now();
(void)({ const Value t151037 = P16_69945; ({ const Value t151038[] = {listed({listed({listed({Value((45.4 + ((num(b_69946) - 104.0) * 0.02))), b_69946}), listed({Value(55.0), b_69946})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P16_69945, NM(270), SITE(102220))))))}; invoke(t151037, NM(281), SITE(102221), t151038, uint32_t(3)); }); });
}
(void)({ const Value t151039 = P16_69945; ({ const Value t151040[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t151039, NM(292), SITE(102222), t151040, uint32_t(4)); }); });
(void)({ const Value t151041 = P16_69945; ({ const Value t151042[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t151041, NM(292), SITE(102223), t151042, uint32_t(4)); }); });
(void)({ const Value t151043 = P16_69945; ({ const Value t151044[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t151043, NM(295), SITE(102224), t151044, uint32_t(7)); }); });
for (Walk t151045(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2340}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_2341}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2340})})); t151045.next();) { const Value t151046 = listOf(t151045.now()); Value a2_69947 = element(t151046, 0.0); Value w_69948 = element(t151046, 1.0); Value h4_69949 = element(t151046, 2.0); Value q2_69950 = element(t151046, 3.0);
{
(void)({ const Value t151047 = P16_69945; ({ const Value t151048[] = {a2_69947, Value((-10.0)), w_69948, add(h4_69949, Value(10.0)), q2_69950}; invoke(t151047, NM(84), SITE(102225), t151048, uint32_t(5)); }); });
(void)({ const Value t151049 = P16_69945; ({ const Value t151050[] = {listed({listed({Value((num(a2_69947) - 1.0)), h4_69949}), listed({add(a2_69947, Value((num(w_69948) / 2.0))), add(h4_69949, Value((num(w_69948) * 0.16)))}), listed({add(add(a2_69947, w_69948), Value(1.0)), h4_69949})}), ({ const Value t151051 = q2_69950; ({ const Value t151052[] = {Value(function(w11244, "", 1, {}, 2))}; invoke(t151051, NM(16), SITE(102226), t151052, uint32_t(1)); }); })}; invoke(t151049, NM(280), SITE(102227), t151050, uint32_t(2)); }); });
(void)({ const Value t151053 = P16_69945; ({ const Value t151054[] = {add(a2_69947, Value((num(w_69948) * 0.7))), Value(0.0), Value((num(w_69948) * 0.3)), h4_69949, Value(0.14)}; invoke(t151053, NM(286), SITE(102228), t151054, uint32_t(5)); }); });
(void)({ const Value t151055 = P16_69945; ({ const Value t151056[] = {add(a2_69947, Value(2.0)), Value((num(h4_69949) * 0.4)), Value(double(i32((num(w_69948) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_69949) * 0.24)), Value(2.6), Value(2.4), add(get(i_69942, NM(144), SITE(102229)), a2_69947), made(SHAPE(460), {Value(0.9)})}; invoke(t151055, NM(289), SITE(102230), t151056, uint32_t(10)); }); });
}
}
(void)({ const Value t151057 = P16_69945; ({ const Value t151058[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t151057, NM(291), SITE(102231), t151058, uint32_t(5)); }); });
{ double e_69952 = 0.0;
for (; (e_69952 < 7.0); (e_69952 = (e_69952 + 1.0))) {
(void)({ const Value t151060 = P16_69945; ({ const Value t151061[] = {Value(((-34.0) + (e_69952 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t151060, NM(292), SITE(102232), t151061, uint32_t(4)); }); });
} }
(void)({ const Value t151062 = P16_69945; ({ const Value t151063[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t151062, NM(294), SITE(102233), t151063, uint32_t(5)); }); });
return undefined;
}
// loghill 70736
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_70022 = c[0]; Value i_70023 = c[1]; Value T5_70024 = c[2]; 
Value P16_70025 = ({ const Value t151282[] = {K_70022, T5_70024, made(SHAPE(231), {Value((less(({ const Value t151283 = T5_70024; ({ const Value t151284[] = {Value(1.0)}; invoke(t151283, NM(165), SITE(102341), t151284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151282, uint32_t(3)); }); Value s2_70026 = get(i_70023, NM(144), SITE(102342));
(void)({ const Value t151285 = P16_70025; ({ const Value t151286[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t151287 = K_70022; ({ const Value t151288[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t151287, NM(315), SITE(102343), t151288, uint32_t(2)); }); })}; invoke(t151285, NM(280), SITE(102344), t151286, uint32_t(2)); }); });
(void)({ const Value t151289 = P16_70025; ({ const Value t151290[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t151289, NM(280), SITE(102345), t151290, uint32_t(3)); }); });
{ double e_70027 = 0.0;
for (; (e_70027 < 13.0); (e_70027 = (e_70027 + 1.0))) {
{
double a2_70028 = ({ double t151293 = ((-26.0) + (e_70027 * 4.4)); (t151293 + (2.0 * num(({ const Value t151292[] = {s2_70026, Value(e_70027)}; call(G.hash_260, undefined, t151292, uint32_t(2)); })))); }); double b_70029 = ((6.4 - (std::fabs(a2_70028) * 0.19)) * num(({ const Value t151294[] = {s2_70026, Value(e_70027), Value(1.0)}; call(G.hash_260, undefined, t151294, uint32_t(3)); }))); double len2_70030 = (2.0 + (5.0 * num(({ const Value t151295[] = {s2_70026, Value(e_70027), Value(2.0)}; call(G.hash_260, undefined, t151295, uint32_t(3)); })))); double t_70031 = (0.7 + (0.5 * num(({ const Value t151296[] = {s2_70026, Value(e_70027), Value(3.0)}; call(G.hash_260, undefined, t151296, uint32_t(3)); })))); double u_70032 = (0.3 * (num(({ const Value t151297[] = {s2_70026, Value(e_70027), Value(4.0)}; call(G.hash_260, undefined, t151297, uint32_t(3)); })) - 0.5));
(void)({ const Value t151298 = P16_70025; ({ const Value t151299[] = {Value(a2_70028), Value((b_70029 + (t_70031 / 2.0))), Value((a2_70028 + len2_70030)), Value(((b_70029 + (t_70031 / 2.0)) + (u_70032 * len2_70030))), Value(t_70031), ({ Value t151300 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t151300, Jmod(e_70027, 3.0)); })}; invoke(t151298, NM(282), SITE(102346), t151299, uint32_t(6)); }); });
(void)({ const Value t151301 = P16_70025; ({ const Value t151302[] = {Value(a2_70028), Value((b_70029 + (t_70031 / 2.0))), Value((t_70031 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t151301, NM(267), SITE(102347), t151302, uint32_t(4)); }); });
(void)({ const Value t151303 = P16_70025; ({ const Value t151304[] = {Value(a2_70028), Value((b_70029 + (t_70031 / 2.0))), Value((t_70031 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t151303, NM(267), SITE(102348), t151304, uint32_t(5)); }); });
}
} }
(void)({ const Value t151305[] = {K_70022, i_70023, Value((num(get(i_70023, NM(146), SITE(102349))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(257), {TX(967), Value(1.0)})})})}; call(G.people3_2342, undefined, t151305, uint32_t(4)); });
return undefined;
}
// cottontail 71174
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_70341 = c[0]; Value q2_70342 = c[1]; 
(void)({ const Value t152060[] = {K_70341, q2_70342, TX(1061), Value(2.0), Value(2.4), made(SHAPE(1723), {listed({TX(7966), TX(7967)}), Value(0.8), Value(1.0)})}; call(G.flock_2372, undefined, t152060, uint32_t(6)); });
return undefined;
}
// tractorold 72046
Value w11413(const Call& c) { (void)c;     Value K_70886 = c[0]; Value q2_70887 = c[1]; Value T5_70888 = c[2]; 
Value P16_70889 = f140(K_70886, T5_70888, made(SHAPE(231), {Value((less(({ const Value t153364 = T5_70888; ({ const Value t153365[] = {Value(1.0)}; invoke(t153364, NM(165), SITE(103665), t153365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_70890 = ({ Value t153366 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t153366, Jmod(std::fabs(num(get(q2_70887, NM(148), SITE(103666)))), 3.0)); });
(void)({ const Value t153367 = T5_70888; ({ const Value t153368[] = {get(T5_70888, NM(7), SITE(103667)), get(T5_70888, NM(8), SITE(103668)), Value(1.8)}; invoke(t153367, NM(346), SITE(103669), t153368, uint32_t(3)); }); });
(void)({ const Value t153369 = P16_70889; ({ const Value t153370[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_70890}; invoke(t153369, NM(84), SITE(103670), t153370, uint32_t(5)); }); });
(void)({ const Value t153371 = P16_70889; ({ const Value t153372[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P16_70889, NM(274), SITE(103671)), Value(1.6)}; invoke(t153371, NM(281), SITE(103672), t153372, uint32_t(3)); }); });
(void)({ const Value t153373 = P16_70889; ({ const Value t153374[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P16_70889, NM(274), SITE(103673)), Value(2.2)}; invoke(t153373, NM(281), SITE(103674), t153374, uint32_t(3)); }); });
(void)({ const Value t153375 = P16_70889; ({ const Value t153376[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_70890}; invoke(t153375, NM(84), SITE(103675), t153376, uint32_t(5)); }); });
(void)({ const Value t153377 = P16_70889; ({ const Value t153378[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153377, NM(267), SITE(103676), t153378, uint32_t(4)); }); });
(void)({ const Value t153379 = P16_70889; ({ const Value t153380[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_70890}; invoke(t153379, NM(267), SITE(103677), t153380, uint32_t(4)); }); });
(void)({ const Value t153381 = P16_70889; ({ const Value t153382[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t153381, NM(267), SITE(103678), t153382, uint32_t(4)); }); });
(void)({ const Value t153383 = P16_70889; ({ const Value t153384[] = {Value(1.3), Value(0.42), Value(0.2), c2_70890}; invoke(t153383, NM(267), SITE(103679), t153384, uint32_t(4)); }); });
return undefined;
}
// javelinas 72139
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70938 = c[0]; Value q2_70939 = c[1]; Value T5_70940 = c[2]; 
(void)({ const Value t153558[] = {K_70938, q2_70939, TX(271), Value((4.0 + double(i32((num(({ const Value t153559 = T5_70940; ({ const Value t153560[] = {Value(1.0)}; invoke(t153559, NM(165), SITE(103802), t153560, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1769), {listed({TX(8050), TX(8051)}), Value(0.72), TX(8052)})}; call(G.flock_2372, undefined, t153558, uint32_t(6)); });
return undefined;
}
// people4 72176
Value w11428(const Call& c) { (void)c;     Value K_70958 = c[0]; Value i_70959 = c[1]; Value z_70960 = c[2]; Value l_70961 = c[3]; 
if (((less(get(get(K_70958, NM(158), SITE(103823)), NM(141), SITE(103824)), Value(0.3), 1) && !truthy(get(({ Value t153588 = get(K_70958, NM(405), SITE(103825)); element(t153588, get(K_70958, NM(406), SITE(103826))); }), NM(138), SITE(103827)))) || (less(get(get(K_70958, NM(198), SITE(103828)), NM(383), SITE(103829)), Value((-6.0)), 0) && !truthy(get(({ Value t153589 = get(K_70958, NM(405), SITE(103830)); element(t153589, get(K_70958, NM(406), SITE(103831))); }), NM(138), SITE(103832)))))) {
return undefined;
}
(void)({ const Value t153590 = l_70961; ({ const Value t153591[] = {Value(function(w11429, "", 2, {K_70958, i_70959, z_70960}, 2))}; invoke(t153590, NM(21), SITE(103833), t153591, uint32_t(1)); }); });
return undefined;
}
// rimlodge 72692
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_71299 = c[0]; Value i_71300 = c[1]; Value T5_71301 = c[2]; 
Value P16_71302 = ({ const Value t154540[] = {K_71299, ({ const Value t154541[] = {K_71299, i_71300, T5_71301}; call(G.atRoad_2380, undefined, t154541, uint32_t(3)); })}; call(G.kit4_2378, undefined, t154540, uint32_t(2)); }); Value log_71303 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_71304 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_71305 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11474((-24.0), 19.0, 2.0, P16_71302, st4_71304, log_71303, i_71300, rf_71305);
(void)f11474(6.0, 19.0, 2.0, P16_71302, st4_71304, log_71303, i_71300, rf_71305);
(void)f11474((-6.0), 13.0, 3.0, P16_71302, st4_71304, log_71303, i_71300, rf_71305);
(void)({ const Value t154542 = P16_71302; ({ const Value t154543[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_71303}; invoke(t154542, NM(280), SITE(104382), t154543, uint32_t(2)); }); });
(void)({ const Value t154544 = P16_71302; ({ const Value t154545[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t154546 = P16_71302; ({ const Value t154547[] = {rf_71305}; invoke(t154546, NM(284), SITE(104383), t154547, uint32_t(1)); }); })}; invoke(t154544, NM(280), SITE(104384), t154545, uint32_t(2)); }); });
(void)({ const Value t154548 = P16_71302; ({ const Value t154549[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_71304}; invoke(t154548, NM(84), SITE(104385), t154549, uint32_t(5)); }); });
(void)({ const Value t154550 = P16_71302; ({ const Value t154551[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_71304}; invoke(t154550, NM(84), SITE(104386), t154551, uint32_t(5)); }); });
(void)({ const Value t154552 = P16_71302; ({ const Value t154553[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t154554 = P16_71302; ({ const Value t154555[] = {rf_71305}; invoke(t154554, NM(284), SITE(104387), t154555, uint32_t(1)); }); })}; invoke(t154552, NM(280), SITE(104388), t154553, uint32_t(2)); }); });
for (Walk t154556(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t154556.next();) { Value a2_71314 = t154556.now();
(void)({ const Value t154557 = P16_71302; ({ const Value t154558[] = {Value((num(a2_71314) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_71303, Value(false)}; invoke(t154557, NM(84), SITE(104389), t154558, uint32_t(6)); }); });
}
(void)({ const Value t154559 = P16_71302; ({ const Value t154560[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t154559, NM(84), SITE(104390), t154560, uint32_t(5)); }); });
(void)({ const Value t154561 = P16_71302; ({ const Value t154562[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_479, Value(0.3)}; invoke(t154561, NM(294), SITE(104391), t154562, uint32_t(5)); }); });
(void)({ const Value t154563 = P16_71302; ({ const Value t154564[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t154563, NM(295), SITE(104392), t154564, uint32_t(7)); }); });
if (less(({ const Value t154565[] = {K_71299}; call(G.doyOf_487, undefined, t154565, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_71315 = 0.0;
for (; (e_71315 < 30.0); (e_71315 = (e_71315 + 1.0))) {
(void)({ const Value t154567 = P16_71302; ({ const Value t154568[] = {Value(((-24.0) + (e_71315 * 1.7))), Value(8.2), Value(1.8), ({ Value t154569 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t154569, Jmod(e_71315, 3.0)); }), Value(0.9)}; invoke(t154567, NM(292), SITE(104393), t154568, uint32_t(5)); }); });
} }
}
(void)({ const Value t154570 = P16_71302; ({ const Value t154571[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(141), Value(1.0)}; invoke(t154570, NM(296), SITE(104394), t154571, uint32_t(5)); }); });
(void)({ const Value t154572[] = {K_71299, i_71300, Value((num(get(i_71300, NM(146), SITE(104395))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(1214), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(1214), Value(1.0)})}), listed({Value(3.4), made(SHAPE(235), {Value((-1.0)), TX(966)})}), listed({Value(10.0), made(SHAPE(231), {Value(1.0)})})})}; call(G.people4_2381, undefined, t154572, uint32_t(4)); });
(void)({ const Value t154573[] = {K_71299, i_71300, Value((num(get(i_71300, NM(146), SITE(104396))) - 0.6)), listed({listed({Value((-17.0)), TX(2092), TX(708), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2148), TX(7586)})})}; call(G.cars3_2382, undefined, t154573, uint32_t(4)); });
return undefined;
}
// round7 73524
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71492 = c[0]; Value t154886 = c[1]; if (t154886.undef()) t154886 = Value(object()); const Value t154887 = t154886; needObject(t154887); Value t154888 = get(t154887, NM(236), SITE(104596)); if (t154888.undef()) t154888 = Value(0.28); Value trunk3_71493 = t154888; Value t154889 = get(t154887, NM(3099), SITE(104597)); if (t154889.undef()) t154889 = Value(0.42); Value rx_71494 = t154889; Value t154890 = get(t154887, NM(1144), SITE(104598)); if (t154890.undef()) t154890 = Value(0.035); Value thick_71495 = t154890; Value t154891 = get(t154887, NM(3100), SITE(104599)); if (t154891.undef()) t154891 = Value(6.0); Value lobes_71496 = t154891; Value t154892 = get(t154887, NM(375), SITE(104600)); if (t154892.undef()) t154892 = Value(0.0); Value thin2_71497 = t154892; Value t154893 = get(t154887, NM(3101), SITE(104601)); if (t154893.undef()) t154893 = Value(1.0); Value flat__71498 = t154893; 
Value B13_71500 = Value(array()); Value cy_71501 = add(trunk3_71493, Value(((1.0 - num(trunk3_71493)) * 0.5))); double ry_71502 = ((1.0 - num(trunk3_71493)) * 0.5); Value L3_71503 = Value(array()); Value W9_71504 = listed({({ const Value t154894[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_71493, Value(0.1)), thick_71495, Value((num(thick_71495) * 0.72))}; call(G.stick2_2413, undefined, t154894, uint32_t(6)); })});
{ double i_71508 = 0.0;
for (; less(Value(i_71508), lobes_71496, 0); (i_71508 = (i_71508 + 1.0))) {
{
double a2_71509 = (({ double t154897 = G.TAU37_2410; (t154897 * ({ double t154896 = i_71508; (t154896 + (0.5 * num(f11519((3.0 + i_71508), s2_71492)))); })); }) / num(lobes_71496)); double d_71510 = (0.5 + (0.12 * num(f11519((20.0 + i_71508), s2_71492))));
(void)({ const Value t154898 = B13_71500; ({ const Value t154899[] = {listed({Value((((std::cos(a2_71509) * d_71510) * num(rx_71494)) * 1.05)), add(cy_71501, Value(((((std::sin(a2_71509) * d_71510) * ry_71502) * 0.95) * num(flat__71498)))), Value((num(rx_71494) * (0.44 + (0.13 * num(f11519((40.0 + i_71508), s2_71492)))))), Value((ry_71502 * (0.42 + (0.12 * num(f11519((60.0 + i_71508), s2_71492))))))})}; invoke(t154898, NM(2), SITE(104602), t154899, uint32_t(1)); }); });
}
} }
if (truthy(thin2_71497)) {
{
for (Walk t154900(B13_71500); t154900.next();) { const Value t154901 = listOf(t154900.now()); Value x_71511 = element(t154901, 0.0); Value y_71512 = element(t154901, 1.0); Value a2_71513 = element(t154901, 2.0); Value b_71514 = element(t154901, 3.0);
{
(void)({ const Value t154902 = L3_71503; ({ const Value t154903[] = {({ const Value t154904[] = {Value(({ double t154905 = (num(s2_71492) * 7.0); (t154905 + double(i32((num(x_71511) * 50.0)) | i32(0.0))); })), x_71511, y_71512, Value((num(a2_71513) * 0.84)), Value((num(b_71514) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2414, undefined, t154904, uint32_t(7)); })}; invoke(t154902, NM(2), SITE(104603), t154903, uint32_t(1)); }); });
(void)({ const Value t154906 = W9_71504; ({ const Value t154907[] = {({ const Value t154908[] = {Value(0.0), Value((num(trunk3_71493) * 0.8)), Value((num(x_71511) * 0.8)), y_71512, Value((num(thick_71495) * 0.55)), Value((num(thick_71495) * 0.2))}; call(G.stick2_2413, undefined, t154908, uint32_t(6)); })}; invoke(t154906, NM(2), SITE(104604), t154907, uint32_t(1)); }); });
}
}
return ({ const Value t154909[] = {({ const Value t154910[] = {L3_71503, W9_71504}; call(G.many2_2412, undefined, t154910, uint32_t(2)); }), G.ball2_2418}; call(G.far3_2416, undefined, t154909, uint32_t(2)); });
}
}
Value l_71505 = Value(array()); double n3_71506 = 44.0;
{ double e_71515 = 0.0;
for (; (e_71515 < n3_71506); (e_71515 = (e_71515 + 1.0))) {
{
double a2_71516 = ({ double t154912 = (e_71515 / n3_71506); (t154912 * G.TAU37_2410); }); double ux_71517 = std::cos(a2_71516); double uy_71518 = std::sin(a2_71516);
double r_71519 = 0.0;
for (Walk t154913(B13_71500); t154913.next();) { const Value t154914 = listOf(t154913.now()); Value x_71520 = element(t154914, 0.0); Value y_71521 = element(t154914, 1.0); Value p_71522 = element(t154914, 2.0); Value q2_71523 = element(t154914, 3.0);
{
double X_71524 = (num(x_71520) / num(rx_71494)); double Y_71525 = ((num(y_71521) - num(cy_71501)) / ry_71502); double b_71526 = ((X_71524 * ux_71517) + (Y_71525 * uy_71518)); double k_71527 = ({ double t154915 = (num(p_71522) / num(rx_71494)); Jmin(t154915, (num(q2_71523) / ry_71502)); }); double D10_71528 = ((b_71526 * b_71526) - (((X_71524 * X_71524) + (Y_71525 * Y_71525)) - (k_71527 * k_71527)));
if ((D10_71528 > 0.0)) {
(void)(r_71519 = Jmax(r_71519, (b_71526 + std::sqrt(D10_71528))));
}
}
}
(void)(r_71519 = ({ double t154916 = Jmax(r_71519, 0.5); (t154916 * (0.965 + (0.07 * num(f11519((100.0 + e_71515), s2_71492))))); }));
(void)({ const Value t154917 = l_71505; ({ const Value t154918[] = {listed({Value(((ux_71517 * r_71519) * num(rx_71494))), Value(({ double t154919 = (num(trunk3_71493) * 0.6); Jmax(t154919, num(add(cy_71501, Value(((uy_71518 * r_71519) * ry_71502))))); }))})}; invoke(t154917, NM(2), SITE(104605), t154918, uint32_t(1)); }); });
}
} }
(void)({ const Value t154920 = l_71505; ({ const Value t154921[] = {element(l_71505, 0.0)}; invoke(t154920, NM(2), SITE(104606), t154921, uint32_t(1)); }); });
(void)({ const Value t154922 = L3_71503; ({ const Value t154923[] = {l_71505}; invoke(t154922, NM(2), SITE(104607), t154923, uint32_t(1)); }); });
for (Walk t154924(B13_71500); t154924.next();) { const Value t154925 = listOf(t154924.now()); Value x_71529 = element(t154925, 0.0); Value y_71530 = element(t154925, 1.0); Value p_71531 = element(t154925, 2.0); Value q2_71532 = element(t154925, 3.0);
{
Value g_71533 = Value(array());
{ double e_71534 = 0.0;
for (; (e_71534 <= 6.0); (e_71534 = (e_71534 + 1.0))) {
(void)({ const Value t154927 = g_71533; ({ const Value t154928[] = {listed({add(x_71529, Value(((std::cos((0.5 + (e_71534 * 0.38))) * num(p_71531)) * 0.74))), add(y_71530, Value(((std::sin((0.5 + (e_71534 * 0.38))) * num(q2_71532)) * 0.74)))})}; invoke(t154927, NM(2), SITE(104608), t154928, uint32_t(1)); }); });
} }
(void)({ const Value t154929 = L3_71503; ({ const Value t154930[] = {({ Arr* t154931 = array(2); spread(t154931, g_71533); spread(t154931, ({ const Value t154935 = ({ const Value t154934 = ({ const Value t154932 = g_71533; ({ const Value t154933[] = {Value(1.0), Value((-1.0))}; invoke(t154932, NM(237), SITE(104609), t154933, uint32_t(2)); }); }); invoke(t154934, NM(228), SITE(104610), nullptr, uint32_t(0)); }); ({ const Value t154936[] = {Value(function(w11520, "", 1, {}, 2))}; invoke(t154935, NM(16), SITE(104611), t154936, uint32_t(1)); }); })); Value{t154931}; })}; invoke(t154929, NM(2), SITE(104612), t154930, uint32_t(1)); }); });
}
}
return ({ const Value t154937[] = {({ const Value t154938[] = {L3_71503, W9_71504}; call(G.many2_2412, undefined, t154938, uint32_t(2)); }), G.ball2_2418}; call(G.far3_2416, undefined, t154937, uint32_t(2)); });
}
// pumpWheel 74628
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_72282 = c[0]; Value P16_72283 = c[1]; Value mat5_72284 = c[2]; Value x_72285 = c[3]; Value t156550 = c[4]; if (t156550.undef()) t156550 = Value(8.4); Value h4_72286 = t156550; 
Value steel_72287 = ({ const Value t156551[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_72284, undefined, t156551, uint32_t(1)); });
(void)({ const Value t156552 = P16_72283; ({ const Value t156553[] = {listed({listed({listed({Value((num(x_72285) - 1.2)), Value(0.0)}), listed({x_72285, h4_72286})}), listed({listed({add(x_72285, Value(1.2)), Value(0.0)}), listed({x_72285, h4_72286})}), listed({listed({Value((num(x_72285) - 0.85)), Value((num(h4_72286) * 0.3))}), listed({add(x_72285, Value(0.85)), Value((num(h4_72286) * 0.3))})}), listed({listed({Value((num(x_72285) - 0.55)), Value((num(h4_72286) * 0.56))}), listed({add(x_72285, Value(0.55)), Value((num(h4_72286) * 0.56))})}), listed({listed({Value((num(x_72285) - 1.15)), Value(0.1)}), listed({add(x_72285, Value(0.8)), Value((num(h4_72286) * 0.3))})}), listed({listed({add(x_72285, Value(0.85)), Value((num(h4_72286) * 0.3))}), listed({Value((num(x_72285) - 0.55)), Value((num(h4_72286) * 0.56))})})}), steel_72287, Value(Jmax(1.0, (0.11 * num(get(P16_72283, NM(270), SITE(105514))))))}; invoke(t156552, NM(281), SITE(105515), t156553, uint32_t(3)); }); });
(void)({ const Value t156554 = P16_72283; ({ const Value t156555[] = {listed({listed({Value((num(x_72285) - 1.2)), add(h4_72286, Value(0.1))}), listed({Value((num(x_72285) - 3.1)), add(h4_72286, Value(0.8))}), listed({Value((num(x_72285) - 3.1)), Value((num(h4_72286) - 0.5))})}), steel_72287}; invoke(t156554, NM(280), SITE(105516), t156555, uint32_t(2)); }); });
(void)({ const Value t156556[] = {K_72282, P16_72283, x_72285, add(h4_72286, Value(0.1)), Value(1.7), Value(14.0), steel_72287}; call(G.wheel5_2477, undefined, t156556, uint32_t(7)); });
return undefined;
}
// function 74919
Value w11732(const Call& c) { (void)c;   const double x_72486 = num(c.fn->held_()[0]); const double R5_72487 = num(c.fn->held_()[1]);  Value q2_72491 = c[0]; 
return Value(less(element(q2_72491, 0.0), Value((x_72486 + (R5_72487 * 0.3))), 1));
}
// function 76255
Value w11858(const Call& c) { (void)c;   const Value P16_73055 = c.fn->held_()[0]; const Value mat5_73056 = c.fn->held_()[1];   
{ double e_73065 = 0.0;
for (; (e_73065 < 3.0); (e_73065 = (e_73065 + 1.0))) {
(void)({ const Value t159014 = P16_73055; ({ const Value t159015[] = {listed({listed({Value((2.1 + (e_73065 * 0.06))), Value((0.2 * e_73065))}), listed({Value((1.9 + (e_73065 * 0.06))), Value(((0.2 * e_73065) + 0.24))}), listed({Value((2.7 + (e_73065 * 0.06))), Value(((0.2 * e_73065) + 0.24))}), listed({Value((2.5 + (e_73065 * 0.06))), Value((0.2 * e_73065))})}), ({ const Value t159016[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_73056, undefined, t159016, uint32_t(1)); })}; invoke(t159014, NM(280), SITE(107150), t159015, uint32_t(2)); }); });
} }
return undefined;
}
// fruits 76381
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73114 = c[0]; 
const Value t159181 = S37_73114; needObject(t159181); Value P16_73115 = get(t159181, NM(797), SITE(107237)); Value mat5_73116 = get(t159181, NM(275), SITE(107238)); Value r_73117 = get(t159181, NM(165), SITE(107239));
if (less(({ const Value t159182[] = {Value(1.0)}; call(r_73117, undefined, t159182, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159183[] = {S37_73114, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t159186[] = {Value(2.0)}; call(r_73117, undefined, t159186, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t159184 = S37_73114; ({ const Value t159185[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t159184, NM(1066), SITE(107240), t159185, uint32_t(2)); }); }))}; call(G.tarp_6825, undefined, t159183, uint32_t(5)); });
} else {
(void)({ const Value t159187[] = {S37_73114, Value(0.0), ({ const Value t159188 = S37_73114; ({ const Value t159189[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t159188, NM(1066), SITE(107241), t159189, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t159187, uint32_t(3)); });
}
(void)({ const Value t159190[] = {S37_73114, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2501, undefined, t159190, uint32_t(4)); });
(void)({ const Value t159191 = S37_73114; ({ const Value t159192[] = {Value(function(w11874, "", 0, {S37_73114, r_73117, P16_73115, mat5_73116}, 2))}; invoke(t159191, NM(589), SITE(107242), t159192, uint32_t(1)); }); });
(void)({ const Value t159193[] = {S37_73114, Value(0.4)}; call(G.seller_2510, undefined, t159193, uint32_t(2)); });
(void)({ const Value t159194[] = {S37_73114, listed({Value(2.2)})}; call(G.buyers_2511, undefined, t159194, uint32_t(2)); });
return undefined;
}
// pane3 76556
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value K_73171 = c[0]; Value h4_73172 = c[1]; Value t159365 = c[2]; if (t159365.undef()) t159365 = G.WARM14_2523; Value col_73173 = t159365; 
return ({ const Value t159366 = K_73171; ({ const Value t159367[] = {({ const Value t159368 = K_73171; ({ const Value t159369[] = {({ const Value t159370 = K_73171; ({ const Value t159371[] = {({ const Value t159372 = get(K_73171, NM(198), SITE(107356)); ({ const Value t159373[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t159372, NM(302), SITE(107357), t159373, uint32_t(1)); }); }), get(get(K_73171, NM(198), SITE(107358)), NM(79), SITE(107359)), Value(0.3)}; invoke(t159370, NM(269), SITE(107360), t159371, uint32_t(3)); }); }), col_73173, Value((0.92 * num(({ const Value t159374 = get(K_73171, NM(198), SITE(107361)); ({ const Value t159375[] = {h4_73172, Value(Jmod((num(h4_73172) * 7.31), 1.0))}; invoke(t159374, NM(304), SITE(107362), t159375, uint32_t(2)); }); }))))}; invoke(t159368, NM(269), SITE(107363), t159369, uint32_t(3)); }); })}; invoke(t159366, NM(268), SITE(107364), t159367, uint32_t(1)); }); });
}
// bamboo 76759
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73346 = c[0]; 
Value m3_73347 = Value(array());
{ double i_73349 = 0.0;
for (; (i_73349 < 9.0); (i_73349 = (i_73349 + 1.0))) {
{
double u_73350 = (((i_73349 / 8.0) * 2.0) - 1.0); double a2_73351 = ((u_73350 * 0.34) + (0.1 * (num(({ const Value t159642[] = {s2_73346, Value(i_73349)}; call(G.hash_260, undefined, t159642, uint32_t(2)); })) - 0.5))); double L3_73352 = (0.78 + (0.22 * num(({ const Value t159643[] = {s2_73346, Value(i_73349), Value(2.0)}; call(G.hash_260, undefined, t159643, uint32_t(3)); })))); double x12_73353 = ((std::sin(a2_73351) * L3_73352) * 0.7); double y12_73354 = ((std::cos(a2_73351) * L3_73352) * 0.78); double x2_73355 = ((x12_73353 + (u_73350 * 0.17)) + (0.06 * (num(({ const Value t159644[] = {s2_73346, Value(i_73349), Value(5.0)}; call(G.hash_260, undefined, t159644, uint32_t(3)); })) - 0.5))); double y2_73356 = (y12_73354 + 0.1);
(void)({ const Value t159645 = m3_73347; ({ const Value t159646[] = {({ const Value t159647[] = {Value((u_73350 * 0.06)), Value(0.0), Value(x12_73353), Value(y12_73354), Value(0.008), Value(0.006)}; call(G.stick3_2543, undefined, t159647, uint32_t(6)); }), ({ const Value t159648[] = {Value(x12_73353), Value(y12_73354), Value(x2_73355), Value(y2_73356), Value(0.006), Value(0.003)}; call(G.stick3_2543, undefined, t159648, uint32_t(6)); })}; invoke(t159645, NM(2), SITE(107495), t159646, uint32_t(2)); }); });
{ double e_73357 = 0.0;
for (; (e_73357 < 4.0); (e_73357 = (e_73357 + 1.0))) {
{
double v_73358 = (0.45 + (0.18 * e_73357)); Value px3_73359 = ({ const Value t159650[] = {Value((u_73350 * 0.06)), Value(x12_73353), Value(v_73358)}; call(G.mix3_257, undefined, t159650, uint32_t(3)); }); double py2_73360 = (y12_73354 * v_73358);
(void)({ const Value t159651 = m3_73347; ({ const Value t159652[] = {({ const Value t159653[] = {Value(({ double t159655 = ({ double t159654 = (num(s2_73346) * 9.0); (t159654 + (i_73349 * 5.0)); }); (t159655 + e_73357); })), add(px3_73359, Value((0.06 * (num(({ const Value t159656[] = {s2_73346, Value(i_73349), Value((e_73357 + 9.0))}; call(G.hash_260, undefined, t159656, uint32_t(3)); })) - 0.5)))), Value((py2_73360 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2546, undefined, t159653, uint32_t(7)); })}; invoke(t159651, NM(2), SITE(107496), t159652, uint32_t(1)); }); });
}
} }
(void)({ const Value t159657 = m3_73347; ({ const Value t159658[] = {({ const Value t159659[] = {Value(({ double t159660 = (num(s2_73346) * 7.0); (t159660 + i_73349); })), Value((x2_73355 * 0.95)), Value((y2_73356 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2546, undefined, t159659, uint32_t(7)); })}; invoke(t159657, NM(2), SITE(107497), t159658, uint32_t(1)); }); });
}
} }
Value g_73348 = ({ const Value t159661[] = {m3_73347}; call(G.many3_2542, undefined, t159661, uint32_t(1)); });
(void)({ const double t159662 = 14.0; set(g_73348, NM(1462), Value(t159662), SITE(107498)); t159662; });
(void)({ const Value t159663 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_73348, NM(368), t159663, SITE(107499)); t159663; });
return g_73348;
}
// fleet 78031
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73889 = c[0]; Value i_73890 = c[1]; Value T5_73891 = c[2]; 
const Value t161100 = T5_73891; needObject(t161100); Value r_73892 = get(t161100, NM(165), SITE(108377)); const Value t161101 = K_73889; needObject(t161101); Value c2_73893 = get(t161101, NM(167), SITE(108378)); Value css12_73894 = get(t161101, NM(268), SITE(108379)); Value L3_73895 = get(t161101, NM(198), SITE(108380)); double n3_73896 = 5.0;
{ double j_73897 = 0.0;
for (; (j_73897 < n3_73896); (j_73897 = (j_73897 + 1.0))) {
{
Value z_73898 = ({ Value t161103 = get(i_73890, NM(146), SITE(108381)); add(t161103, Value((truthy(double(i32(j_73897) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_73899 = ({ Value t161104 = get(K_73889, NM(208), SITE(108382)); (num(t161104) / num(add(z_73898, get(K_73889, NM(319), SITE(108383))))); }); Value P16_73900 = ({ const Value t161105[] = {K_73889, ({ const Value t161106 = K_73889; ({ const Value t161107[] = {({ Value t161110 = ({ Value t161108 = get(i_73890, NM(78), SITE(108384)); add(t161108, Value(((j_73897 - (n3_73896 / 2.0)) * 21.0))); }); add(t161110, Value((6.0 * num(({ const Value t161109[] = {Value(j_73897)}; call(r_73892, undefined, t161109, uint32_t(1)); }))))); }), z_73898}; invoke(t161106, NM(328), SITE(108385), t161107, uint32_t(2)); }); }), ({ Value t161114 = ({ const Value t161111 = K_73889; ({ const Value t161112[] = {Value(0.0), z_73898}; invoke(t161111, NM(329), SITE(108386), t161112, uint32_t(2)); }); }); add(t161114, Value((std::sin(({ double t161113 = (num(get(K_73889, NM(161), SITE(108387))) * 0.8); (t161113 + (j_73897 * 2.0)); })) * 0.5))); }), Value(m3_73899), get(T5_73891, NM(49), SITE(108388)), Value((less(({ const Value t161115[] = {Value((10.0 + j_73897))}; call(r_73892, undefined, t161115, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t161105, uint32_t(6)); });
(void)({ const double t161116 = 0.9; set(c2_73893, NM(189), Value(t161116), SITE(108389)); t161116; });
(void)({ const Value t161117[] = {K_73889, ({ const Value t161118 = P16_73900; ({ const Value t161119[] = {Value(0.0)}; invoke(t161118, NM(122), SITE(108390), t161119, uint32_t(1)); }); }), ({ const Value t161120 = P16_73900; ({ const Value t161121[] = {Value(0.0)}; invoke(t161120, NM(276), SITE(108391), t161121, uint32_t(1)); }); }), Value((13.0 * m3_73899)), Value((0.8 * m3_73899))}; call(G.mirrorOf_2585, undefined, t161117, uint32_t(5)); });
(void)({ const Value t161122 = P16_73900; ({ const Value t161123[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t161124 = T5_73891; ({ const Value t161125[] = {({ Value t161127 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t161127, double(i32((num(({ const Value t161126[] = {Value((20.0 + j_73897))}; call(r_73892, undefined, t161126, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161124, NM(275), SITE(108392), t161125, uint32_t(1)); }); })}; invoke(t161122, NM(518), SITE(108393), t161123, uint32_t(2)); }); });
(void)({ const Value t161128 = P16_73900; ({ const Value t161129[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t161130 = T5_73891; ({ const Value t161131[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t161130, NM(275), SITE(108394), t161131, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_73899)))}; invoke(t161128, NM(281), SITE(108395), t161129, uint32_t(3)); }); });
(void)({ const Value t161132 = P16_73900; ({ const Value t161133[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t161134 = T5_73891; ({ const Value t161135[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t161134, NM(275), SITE(108396), t161135, uint32_t(1)); }); })}; invoke(t161132, NM(84), SITE(108397), t161133, uint32_t(5)); }); });
(void)({ const Value t161136 = P16_73900; ({ const Value t161137[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t161138 = T5_73891; ({ const Value t161139[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t161138, NM(275), SITE(108398), t161139, uint32_t(1)); }); })}; invoke(t161136, NM(84), SITE(108399), t161137, uint32_t(5)); }); });
(void)({ const Value t161140 = P16_73900; ({ const Value t161141[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t161142[] = {K_73889, Value(0.1), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t161142, uint32_t(3)); })}; invoke(t161140, NM(84), SITE(108400), t161141, uint32_t(5)); }); });
(void)({ const Value t161143 = P16_73900; ({ const Value t161144[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t161145[] = {K_73889, Value(0.1), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t161145, uint32_t(3)); })}; invoke(t161143, NM(84), SITE(108401), t161144, uint32_t(5)); }); });
(void)({ const Value t161146 = P16_73900; ({ const Value t161147[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t161146, NM(281), SITE(108402), t161147, uint32_t(3)); }); });
(void)({ const Value t161148 = P16_73900; ({ const Value t161149[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t161150 = (num(get(K_73889, NM(161), SITE(108403))) * 3.0); (t161150 + j_73897); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t161151 = T5_73891; ({ const Value t161152[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t161151, NM(275), SITE(108404), t161152, uint32_t(1)); }); }), Value(false)}; invoke(t161148, NM(280), SITE(108405), t161149, uint32_t(3)); }); });
(void)({ const Value t161153 = P16_73900; ({ const Value t161154[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t161155 = T5_73891; ({ const Value t161156[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t161155, NM(275), SITE(108406), t161156, uint32_t(1)); }); })}; invoke(t161153, NM(267), SITE(108407), t161154, uint32_t(4)); }); });
(void)({ const Value t161157 = P16_73900; ({ const Value t161158[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t161159 = T5_73891; ({ const Value t161160[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t161159, NM(275), SITE(108408), t161160, uint32_t(1)); }); }), Value(false)}; invoke(t161157, NM(267), SITE(108409), t161158, uint32_t(5)); }); });
if (less(get(L3_73895, NM(230), SITE(108410)), Value(0.01), 1)) {
(void)({ const Value t161161[] = {K_73889, P16_73900, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_73897, 2.0)) ? G.WARM14_2523 : get(G.NEON3_2527, NM(72), SITE(108411))), Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t161161, uint32_t(6)); });
}
}
} }
{ double j_73901 = 0.0;
for (; (j_73901 < 3.0); (j_73901 = (j_73901 + 1.0))) {
{
double z_73902 = (num(get(i_73890, NM(146), SITE(108412))) - 45.0); Value P16_73903 = ({ const Value t161163[] = {K_73889, ({ const Value t161164 = K_73889; ({ const Value t161165[] = {Value(({ double t161168 = ({ double t161166 = (num(get(i_73890, NM(78), SITE(108413))) - 14.0); (t161166 + (j_73901 * 14.0)); }); (t161168 + (6.0 * std::sin(({ double t161167 = (num(get(K_73889, NM(161), SITE(108414))) * 0.05); (t161167 + j_73901); })))); })), Value(z_73902)}; invoke(t161164, NM(328), SITE(108415), t161165, uint32_t(2)); }); }), ({ const Value t161169 = K_73889; ({ const Value t161170[] = {Value(0.0), Value(z_73902)}; invoke(t161169, NM(329), SITE(108416), t161170, uint32_t(2)); }); }), Value(({ Value t161171 = get(K_73889, NM(208), SITE(108417)); (num(t161171) / num(add(Value(z_73902), get(K_73889, NM(319), SITE(108418))))); })), get(T5_73891, NM(49), SITE(108419))}; call(G.pen5_2532, undefined, t161163, uint32_t(5)); });
(void)({ const Value t161172 = P16_73903; ({ const Value t161173[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t161174 = T5_73891; ({ const Value t161175[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t161174, NM(275), SITE(108420), t161175, uint32_t(1)); }); })}; invoke(t161172, NM(518), SITE(108421), t161173, uint32_t(2)); }); });
}
} }
(void)({ css12_73894; undefined; });
return undefined;
}
// function 78286
Value w12022(const Call& c) { (void)c;   const Value K_74068 = c.fn->held_()[0]; const Value z_74070 = c.fn->held_()[1];  Value x_74073 = c[0]; 
return ({ const Value t161701 = get(K_74068, NM(79), SITE(108751)); ({ const Value t161702[] = {x_74073, z_74070}; invoke(t161701, NM(54), SITE(108752), t161702, uint32_t(2)); }); });
}
// kmstone 78396
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_74141 = c[0]; Value q2_74142 = c[1]; Value T5_74143 = c[2]; 
const Value t161958 = T5_74143; needObject(t161958); Value m3_74144 = get(t161958, NM(270), SITE(108932)); Value P16_74145 = ({ const Value t161959[] = {K_74141, get(T5_74143, NM(7), SITE(108933)), get(T5_74143, NM(8), SITE(108934)), m3_74144, get(T5_74143, NM(274), SITE(108935))}; call(G.pen5_2532, undefined, t161959, uint32_t(5)); }); Value f3_74146 = get(T5_74143, NM(188), SITE(108936)); double km_74147 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_74142, NM(78), SITE(108937))) / 1000.0))), 98.0));
(void)({ const Value t161960 = T5_74143; ({ const Value t161961[] = {get(T5_74143, NM(7), SITE(108938)), get(T5_74143, NM(8), SITE(108939)), Value(0.4)}; invoke(t161960, NM(346), SITE(108940), t161961, uint32_t(3)); }); });
(void)({ const double t161962 = 1.0; set(get(K_74141, NM(167), SITE(108941)), NM(189), Value(t161962), SITE(108942)); t161962; });
(void)({ const Value t161963 = P16_74145; ({ const Value t161964[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t161965[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_74146, undefined, t161965, uint32_t(1)); })}; invoke(t161963, NM(518), SITE(108943), t161964, uint32_t(2)); }); });
(void)({ const Value t161966 = P16_74145; ({ const Value t161967[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t161968[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_74146, undefined, t161968, uint32_t(1)); })}; invoke(t161966, NM(518), SITE(108944), t161967, uint32_t(2)); }); });
(void)({ const Value t161969 = P16_74145; ({ const Value t161970[] = {Value(toStr(Value(km_74147))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t161971 = K_74141; ({ const Value t161972[] = {G.BLACK11_2524, Value(0.8)}; invoke(t161971, NM(268), SITE(108945), t161972, uint32_t(2)); }); })}; invoke(t161969, NM(39), SITE(108946), t161970, uint32_t(5)); }); });
if (less(({ const Value t161973 = T5_74143; ({ const Value t161974[] = {Value(1.0)}; invoke(t161973, NM(165), SITE(108947), t161974, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_74148 = 0.0;
for (; (e_74148 < 5.0); (e_74148 = (e_74148 + 1.0))) {
{
double a2_74149 = (0.34 + (e_74148 * 0.07)); double h4_74150 = (0.16 + (0.2 * num(({ const Value t161976[] = {get(q2_74142, NM(148), SITE(108948)), Value(e_74148)}; call(G.hash_260, undefined, t161976, uint32_t(2)); })))); double s2_74151 = ((e_74148 - 2.0) * 0.05);
(void)({ const Value t161977 = P16_74145; ({ const Value t161978[] = {listed({listed({Value((a2_74149 - 0.025)), Value(0.0)}), listed({Value((a2_74149 + s2_74151)), Value(h4_74150)}), listed({Value((a2_74149 + 0.025)), Value(0.0)})}), ({ const Value t161979[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_74146, undefined, t161979, uint32_t(1)); }), Value(false)}; invoke(t161977, NM(280), SITE(108949), t161978, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 79252
Value w12091(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74581 = c.fn->held_()[0];  Value j_74584 = c[0]; 
return listed({Value((num(({ Value t163113 = add(j_74584, Value(0.5)); add(t163113, Value((0.3 * (num(({ const Value t163112[] = {sd_74581, Value(2300.0), j_74584}; call(G.hash_260, undefined, t163112, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t163114[] = {sd_74581, Value(2301.0), j_74584}; call(G.hash_260, undefined, t163114, uint32_t(3)); })))))});
}
// lanternshop 80601
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_75206 = c[0]; Value q2_75207 = c[1]; Value T5_75208 = c[2]; 
Value P16_75209 = ({ const Value t164969[] = {K_75206, get(T5_75208, NM(7), SITE(110827)), get(T5_75208, NM(8), SITE(110828)), get(T5_75208, NM(270), SITE(110829)), get(T5_75208, NM(274), SITE(110830))}; call(G.pen5_2532, undefined, t164969, uint32_t(5)); }); Value f3_75210 = get(T5_75208, NM(188), SITE(110831));
(void)({ const double t164970 = 0.9; set(get(K_75206, NM(167), SITE(110832)), NM(189), Value(t164970), SITE(110833)); t164970; });
(void)({ const Value t164971 = T5_75208; ({ const Value t164972[] = {get(T5_75208, NM(7), SITE(110834)), get(T5_75208, NM(8), SITE(110835)), Value(3.0)}; invoke(t164971, NM(346), SITE(110836), t164972, uint32_t(3)); }); });
(void)({ const Value t164973 = P16_75209; ({ const Value t164974[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t164975[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_75210, undefined, t164975, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75208, NM(270), SITE(110837))))))}; invoke(t164973, NM(281), SITE(110838), t164974, uint32_t(3)); }); });
{ double e_75211 = 0.0;
for (; (e_75211 < 14.0); (e_75211 = (e_75211 + 1.0))) {
{
double a2_75212 = ((-2.6) + (Jmod(e_75211, 7.0) * 0.86)); double b_75213 = ((e_75211 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t164977[] = {K_75206, P16_75209, Value(a2_75212), Value(b_75213), ({ Value t164980 = G.NEON3_2527; element(t164980, ({ Value t164979 = G.SILK_2626; element(t164979, Jmod(double(i32(num(({ double t164978 = (e_75211 * 5.0); add(Value(t164978), get(q2_75207, NM(148), SITE(110839))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t164981 = T5_75208; ({ const Value t164982[] = {Value(e_75211)}; invoke(t164981, NM(165), SITE(110840), t164982, uint32_t(1)); }); })))))}; call(G.silk_2628, undefined, t164977, uint32_t(6)); });
}
} }
(void)({ const Value t164983 = K_75206; ({ const Value t164984[] = {Value((num(get(q2_75207, NM(78), SITE(110841))) - 0.9)), Value((num(get(q2_75207, NM(146), SITE(110842))) - 0.3)), ({ Obj* t164985 = object(3); copyInto(t164985, ({ const Value t164986 = K_75206; ({ const Value t164987[] = {get(q2_75207, NM(148), SITE(110843))}; invoke(t164986, NM(384), SITE(110844), t164987, uint32_t(1)); }); })); t164985->put(NM(151), TX(1214)); t164985->put(NM(152), Value(1.0)); Value{t164985}; })}; invoke(t164983, NM(164), SITE(110845), t164984, uint32_t(3)); }); });
(void)({ const Value t164988 = K_75206; ({ const Value t164989[] = {add(get(q2_75207, NM(78), SITE(110846)), Value(1.2)), Value((num(get(q2_75207, NM(146), SITE(110847))) - 0.3)), ({ Obj* t164990 = object(3); copyInto(t164990, ({ const Value t164991 = K_75206; ({ const Value t164992[] = {add(get(q2_75207, NM(148), SITE(110848)), Value(1.0))}; invoke(t164991, NM(384), SITE(110849), t164992, uint32_t(1)); }); })); t164990->put(NM(151), TX(1214)); t164990->put(NM(152), Value((-1.0))); Value{t164990}; })}; invoke(t164988, NM(164), SITE(110850), t164989, uint32_t(3)); }); });
(void)({ const Value t164993[] = {K_75206, P16_75209, Value(0.15), Value(0.7), ({ Value t164995 = G.NEON3_2527; element(t164995, ({ Value t164994 = G.SILK_2626; element(t164994, Jmod(double(i32(num(get(q2_75207, NM(148), SITE(110851)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2628, undefined, t164993, uint32_t(6)); });
return undefined;
}
// dragonboat 80904
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value K_75424 = c[0]; Value q2_75425 = c[1]; Value T5_75426 = c[2]; 
Value river4_75427 = ({ const Value t165612 = ({ Value t165609; t165609 = ({ const Value t165611 = get(({ Value t165610 = get(K_75424, NM(405), SITE(111265)); element(t165610, get(K_75424, NM(406), SITE(111266))); }), NM(453), SITE(111267)); if (t165611.none()) goto L165608; get(t165611, NM(454), SITE(111268)); }); L165608: t165609; }); truthy(t165612) ? t165612 : Value(0.0); }); Value z_75428 = get(q2_75425, NM(146), SITE(111269)); double dir_75429 = (less(({ const Value t165613 = T5_75426; ({ const Value t165614[] = {Value(1.0)}; invoke(t165613, NM(165), SITE(111270), t165614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75430 = (Jmod((Jmod(({ double t165617 = (num(get(K_75424, NM(161), SITE(111271))) * 3.4); (t165617 + (num(({ const Value t165615 = T5_75426; ({ const Value t165616[] = {Value(2.0)}; invoke(t165615, NM(165), SITE(111272), t165616, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_75431 = ({ Value t165618 = get(K_75424, NM(208), SITE(111273)); (num(t165618) / num(add(z_75428, get(K_75424, NM(319), SITE(111274))))); }); Value P16_75432 = ({ const Value t165619[] = {K_75424, ({ const Value t165620 = K_75424; ({ const Value t165621[] = {add(get(q2_75425, NM(78), SITE(111275)), Value((dir_75429 * u_75430))), z_75428}; invoke(t165620, NM(328), SITE(111276), t165621, uint32_t(2)); }); }), ({ const Value t165622 = K_75424; ({ const Value t165623[] = {river4_75427, z_75428}; invoke(t165622, NM(329), SITE(111277), t165623, uint32_t(2)); }); }), Value(m3_75431), get(T5_75426, NM(274), SITE(111278)), Value(dir_75429)}; call(G.pen5_2532, undefined, t165619, uint32_t(6)); }); Value f3_75433 = get(T5_75426, NM(188), SITE(111279)); double b_75434 = (num(get(K_75424, NM(161), SITE(111280))) * 5.4); const Value t165624 = K_75424; needObject(t165624); Value c2_75435 = get(t165624, NM(167), SITE(111281)); Value a2_75436 = get(c2_75435, NM(30), SITE(111282));
(void)({ const double t165626 = (num(a2_75436) * num(({ const Value t165625[] = {Value(std::fabs(u_75430)), Value(64.0), Value(54.0)}; call(G.ease_259, undefined, t165625, uint32_t(3)); }))); set(c2_75435, NM(30), Value(t165626), SITE(111283)); t165626; });
(void)({ const double t165627 = 0.9; set(c2_75435, NM(189), Value(t165627), SITE(111284)); t165627; });
(void)({ const Value t165628[] = {K_75424, ({ const Value t165629 = P16_75432; ({ const Value t165630[] = {Value(0.0)}; invoke(t165629, NM(122), SITE(111285), t165630, uint32_t(1)); }); }), ({ const Value t165631 = P16_75432; ({ const Value t165632[] = {Value(0.0)}; invoke(t165631, NM(276), SITE(111286), t165632, uint32_t(1)); }); }), Value((19.0 * m3_75431)), Value((0.8 * m3_75431))}; call(G.mirrorOf_2585, undefined, t165628, uint32_t(5)); });
(void)({ const Value t165633 = P16_75432; ({ const Value t165634[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t165635[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_75433, undefined, t165635, uint32_t(1)); })}; invoke(t165633, NM(518), SITE(111287), t165634, uint32_t(2)); }); });
(void)({ const Value t165636 = P16_75432; ({ const Value t165637[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t165638[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75433, undefined, t165638, uint32_t(1)); }), Value(1.2)}; invoke(t165636, NM(281), SITE(111288), t165637, uint32_t(3)); }); });
(void)({ const Value t165639 = P16_75432; ({ const Value t165640[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t165641[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_75433, undefined, t165641, uint32_t(1)); })}; invoke(t165639, NM(518), SITE(111289), t165640, uint32_t(2)); }); });
(void)({ const Value t165642 = P16_75432; ({ const Value t165643[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t165644[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75433, undefined, t165644, uint32_t(1)); }), Value(1.4)}; invoke(t165642, NM(281), SITE(111290), t165643, uint32_t(3)); }); });
(void)({ const Value t165645 = P16_75432; ({ const Value t165646[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t165647[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_75433, undefined, t165647, uint32_t(1)); }), Value(false)}; invoke(t165645, NM(267), SITE(111291), t165646, uint32_t(5)); }); });
{ double e_75437 = 0.0;
for (; (e_75437 < 9.0); (e_75437 = (e_75437 + 1.0))) {
{
double x_75438 = ((-6.4) + (e_75437 * 1.45)); double s2_75439 = (std::sin(b_75434) * 0.3);
(void)({ const Value t165649 = P16_75432; ({ const Value t165650[] = {listed({listed({Value((x_75438 - 0.2)), Value(0.5)}), listed({Value(((x_75438 - 0.08) + (s2_75439 * 0.5))), Value(1.24)}), listed({Value(((x_75438 + 0.22) + (s2_75439 * 0.5))), Value(1.24)}), listed({Value((x_75438 + 0.22)), Value(0.5)})}), ({ const Value t165651[] = {(truthy(double(i32(e_75437) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_75433, undefined, t165651, uint32_t(1)); }), Value(false)}; invoke(t165649, NM(280), SITE(111292), t165650, uint32_t(3)); }); });
(void)({ const Value t165652 = P16_75432; ({ const Value t165653[] = {Value(((x_75438 + 0.1) + (s2_75439 * 0.6))), Value(1.42), Value(0.13), ({ const Value t165654[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75433, undefined, t165654, uint32_t(1)); }), Value(false)}; invoke(t165652, NM(267), SITE(111293), t165653, uint32_t(5)); }); });
(void)({ const Value t165655 = P16_75432; ({ const Value t165656[] = {listed({listed({listed({Value(((x_75438 + 0.2) + (s2_75439 * 0.5))), Value(1.1)}), listed({Value(((x_75438 + 0.5) + (s2_75439 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_75434))))))})})}), get(T5_75426, NM(274), SITE(111294)), Value(1.0)}; invoke(t165655, NM(281), SITE(111295), t165656, uint32_t(3)); }); });
}
} }
(void)({ const Value t165657 = a2_75436; set(c2_75435, NM(30), t165657, SITE(111296)); t165657; });
return undefined;
}
// function 80991
Value w12198(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75461 = c.fn->held_()[0]; const Value P16_75462 = c.fn->held_()[1];  const Value t165680 = listOf(c[0]); Value x_75465 = element(t165680, 0.0); Value y_75466 = element(t165680, 1.0); 
return listed({Value(({ double t165682 = (num(x_75465) * (-num(({ const Value t165681[] = {K_75461}; call(G.sunSide2_2536, undefined, t165681, uint32_t(1)); })))); (t165682 * num(get(P16_75462, NM(152), SITE(111321)))); })), y_75466});
}
// teeth 81824
Value f12254(double a2_75836, double b_75837, double y_75838, Value P16_75831, Value col_75833) { 
{ double x_75839 = a2_75836;
for (; (x_75839 < (b_75837 - 0.4)); (void)(x_75839 = (x_75839 + 1.25))) {
(void)({ const Value t166661 = P16_75831; ({ const Value t166662[] = {listed({listed({Value(x_75839), Value(y_75838)}), listed({Value(x_75839), Value((y_75838 + 0.7))}), listed({Value((x_75839 + 0.35)), Value((y_75838 + 1.1))}), listed({Value((x_75839 + 0.7)), Value((y_75838 + 0.7))}), listed({Value((x_75839 + 0.7)), Value(y_75838)})}), col_75833}; invoke(t166661, NM(280), SITE(111826), t166662, uint32_t(2)); }); });
} }
return undefined;
}
// cloth 82151
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K_76058 = c[0]; Value X_76059 = c[1]; Value z_76060 = c[2]; Value dir_76061 = c[3]; Value l_76062 = c[4]; Value col_76063 = c[5]; Value ink2_76064 = c[6]; 
const Value t167476 = listOf(({ const Value t167475[] = {K_76058, X_76059, z_76060}; call(G.foot4_2579, undefined, t167475, uint32_t(3)); })); Value x_76065 = element(t167476, 0.0); Value y_76066 = element(t167476, 1.0); Value m3_76067 = element(t167476, 2.0); Value P16_76068 = ({ const Value t167477[] = {K_76058, x_76065, y_76066, m3_76067, ({ const Value t167478 = ink2_76064; truthy(t167478) ? t167478 : get(K_76058, NM(274), SITE(112308)); }), dir_76061}; call(G.pen5_2532, undefined, t167477, uint32_t(6)); });
(void)({ const double t167479 = 0.8; set(get(K_76058, NM(167), SITE(112309)), NM(189), Value(t167479), SITE(112310)); t167479; });
(void)({ const Value t167480 = P16_76068; ({ const Value t167481[] = {l_76062, ({ const Value t167482 = K_76058; ({ const Value t167483[] = {({ const Value t167484 = K_76058; ({ const Value t167485[] = {({ const Value t167486 = K_76058; ({ const Value t167487[] = {z_76060, ({ const Value t167488 = get(K_76058, NM(198), SITE(112311)); ({ const Value t167489[] = {col_76063}; invoke(t167488, NM(302), SITE(112312), t167489, uint32_t(1)); }); })}; invoke(t167486, NM(318), SITE(112313), t167487, uint32_t(2)); }); }), get(get(K_76058, NM(198), SITE(112314)), NM(79), SITE(112315)), Value((0.3 * num(get(get(K_76058, NM(198), SITE(112316)), NM(230), SITE(112317)))))}; invoke(t167484, NM(269), SITE(112318), t167485, uint32_t(3)); }); })}; invoke(t167482, NM(268), SITE(112319), t167483, uint32_t(1)); }); })}; invoke(t167480, NM(280), SITE(112320), t167481, uint32_t(2)); }); });
return P16_76068;
}
// species 83044
Value w12362(const Call& c) { (void)c;     Value r_76418 = c[0]; 
return (less(r_76418, Value(0.74), 0) ? listed({TX(275), Value(0.4), Value(0.9)}) : (less(r_76418, Value(0.84), 0) ? listed({TX(2068), Value(4.0), Value(8.0)}) : (less(r_76418, Value(0.92), 0) ? listed({TX(8182), Value(3.0), Value(6.0)}) : listed({TX(142), Value(0.5), Value(1.8)}))));
}
// function 83876
Value w12405(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_76505 = c.fn->held_()[0]; const Value S37_76504 = c.fn->held_()[1]; const Value mat5_76506 = c.fn->held_()[2];   
(void)({ const Value t168391 = P16_76505; ({ const Value t168392[] = {({ const Value t168393 = global(NM(181), SITE(112855)); ({ const Value t168394[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12406, "", 2, {S37_76504}, 2))}; invoke(t168393, NM(139), SITE(112856), t168394, uint32_t(2)); }); }), ({ const Value t168395[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_76506, undefined, t168395, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_76504, NM(270), SITE(112857))))))}; invoke(t168391, NM(281), SITE(112858), t168392, uint32_t(3)); }); });
(void)({ const Value t168396 = P16_76505; ({ const Value t168397[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t168398[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_76506, undefined, t168398, uint32_t(1)); })}; invoke(t168396, NM(84), SITE(112859), t168397, uint32_t(5)); }); });
(void)({ const Value t168399 = S37_76504; ({ const Value t168400[] = {Value((-1.3)), made(SHAPE(1829), {Value(0.1), TX(968), Value(1.0)})}; invoke(t168399, NM(164), SITE(112860), t168400, uint32_t(2)); }); });
(void)({ const Value t168401[] = {S37_76504, Value(2.6), Value(2.0), made(SHAPE(235), {Value((-1.0)), TX(966)})}; call(G.sit_2713, undefined, t168401, uint32_t(4)); });
return undefined;
}
// function 84069
Value w12435(const Call& c) { (void)c;     const Value t168638 = listOf(c[0]); Value k_76598 = element(t168638, 0.0); Value f3_76599 = element(t168638, 1.0); 
return listed({k_76598, Value(function(w12436, "", 1, {f3_76599}, 2))});
}
// royal 85151
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76885 = c[0]; 
Value m3_76886 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_76888 = 0.0;
for (; (i_76888 < 10.0); (i_76888 = (i_76888 + 1.0))) {
{
Value a2_76889 = ({ Value t169160 = ({ const Value t169158[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_76888 / 9.0))}; call(G.mix3_257, undefined, t169158, uint32_t(3)); }); add(t169160, Value((0.1 * (num(({ const Value t169159[] = {s2_76885, Value(i_76888)}; call(G.hash_260, undefined, t169159, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t169161 = m3_76886; ({ const Value t169162[] = {({ const Value t169163[] = {Value(0.0), Value(0.84), a2_76889, Value((0.19 + (0.03 * num(({ const Value t169164[] = {s2_76885, Value(i_76888), Value(2.0)}; call(G.hash_260, undefined, t169164, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_76889)))))), Value(0.03)}; call(G.frond_2547, undefined, t169163, uint32_t(6)); })}; invoke(t169161, NM(2), SITE(113307), t169162, uint32_t(1)); }); });
}
} }
Value g_76887 = ({ const Value t169165[] = {m3_76886}; call(G.many3_2542, undefined, t169165, uint32_t(1)); });
(void)({ const Value t169166 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_76887, NM(236), t169166, SITE(113308)); t169166; });
(void)({ const double t169167 = 13.0; set(g_76887, NM(1462), Value(t169167), SITE(113309)); t169167; });
(void)({ const Value t169168 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_76887, NM(368), t169168, SITE(113310)); t169168; });
return g_76887;
}
// function 85796
Value w12564(const Call& c) { (void)c;   const double H6_77089 = num(c.fn->held_()[0]);  Value x_77105 = c[0]; 
return listed({listed({x_77105, Value((H6_77089 + 0.4))}), listed({x_77105, Value((H6_77089 + 1.4))})});
}
// icecream 86719
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K_77757 = c[0]; Value q2_77758 = c[1]; Value T5_77759 = c[2]; 
(void)({ const Value t171812[] = {K_77757, made(SHAPE(1321), {TX(1056), get(q2_77758, NM(78), SITE(114821)), Value(1.0), Value(0.0), Value(5.4), TX(8497), Value(0.0), Value(1.0)}), Value((num(get(q2_77758, NM(146), SITE(114822))) - 1.2)), (less(get(q2_77758, NM(146), SITE(114825)), Value(52.0), 0) ? get(get(K_77757, NM(157), SITE(114823)), NM(42), SITE(114824)) : Value(function(w12638, "", 1, {K_77757, q2_77758}, 2)))}; call(G.park_2781, undefined, t171812, uint32_t(4)); });
double n3_77760 = (2.0 + double(i32((num(({ const Value t171813 = T5_77759; ({ const Value t171814[] = {Value(1.0)}; invoke(t171813, NM(165), SITE(114826), t171814, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77762 = 0.0;
for (; (j_77762 < n3_77760); (j_77762 = (j_77762 + 1.0))) {
(void)({ const Value t171816 = K_77757; ({ const Value t171817[] = {Value(({ double t171818 = (num(get(q2_77758, NM(78), SITE(114827))) - 1.6); (t171818 - (j_77762 * 0.9)); })), add(get(q2_77758, NM(146), SITE(114828)), Value(0.8)), ({ Obj* t171819 = object(3); copyInto(t171819, ({ const Value t171820 = K_77757; ({ const Value t171821[] = {({ Value t171822 = get(q2_77758, NM(148), SITE(114829)); add(t171822, Value((j_77762 * 3.0))); })}; invoke(t171820, NM(384), SITE(114830), t171821, uint32_t(1)); }); })); t171819->put(NM(87), Value((truthy(double(i32(j_77762) & i32(1.0))) ? 0.68 : 1.0))); t171819->put(NM(152), Value(1.0)); Value{t171819}; })}; invoke(t171816, NM(164), SITE(114831), t171817, uint32_t(3)); }); });
} }
if (less(get(get(K_77757, NM(198), SITE(114832)), NM(230), SITE(114833)), Value(0.02), 1)) {
{
Value P16_77763 = ({ const Value t171823[] = {K_77757, T5_77759}; call(G.small6_2778, undefined, t171823, uint32_t(2)); });
(void)({ const Value t171824[] = {K_77757, P16_77763, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2527, NM(960), SITE(114834)), Value(1.2)}; call(G.tube4_2534, undefined, t171824, uint32_t(5)); });
}
}
return undefined;
}
// doyOf2 87517
Value w12708(const Call& c) { (void)c;     Value K_78157 = c[0]; 
return Value(Jmod(num(({ Value t173018 = get(get(K_78157, NM(157), SITE(115679)), NM(382), SITE(115680)); add(t173018, Value((num(get(get(K_78157, NM(159), SITE(115681)), NM(160), SITE(115682))) / 24.0))); })), 365.0));
}
// harbour 87602
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value X_78252 = c[0]; Value z_78253 = c[1]; Value base10_78254 = c[2]; Value k_78255 = c[3]; Value sd_78256 = c[4]; Value w_78257 = c[5]; Value land2_78258 = c[6]; 
(void)({ const Value t173177 = land2_78258; ({ const Value t173178[] = {X_78252, Value(1000000000.0), Value(0.0)}; invoke(t173177, NM(373), SITE(115753), t173178, uint32_t(3)); }); });
Value shore6_78259 = ({ const Value t173179[] = {land2_78258, X_78252, Value((num(({ const Value t173180[] = {sd_78256, X_78252}; call(G.SHORE_2537, undefined, t173180, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2854, undefined, t173179, uint32_t(4)); }); Value n3_78260 = ({ const Value t173181[] = {sd_78256, k_78255, X_78252, z_78253}; call(G.roll3_2852, undefined, t173181, uint32_t(4)); });
if (less(z_78253, shore6_78259, 0)) {
return ({ Value t173186 = ({ const Value t173182[] = {Value((num(base10_78254) - 0.6)), ({ const Value t173183[] = {Value(Jmax(2.2, (num(base10_78254) - 3.0))), Value(1.0), ({ const Value t173184[] = {z_78253, Value(58.0), shore6_78259}; call(G.ease_259, undefined, t173184, uint32_t(3)); })}; call(G.mix3_257, undefined, t173183, uint32_t(3)); }), ({ const Value t173185[] = {z_78253, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t173185, uint32_t(3)); })}; call(G.mix3_257, undefined, t173182, uint32_t(3)); }); add(t173186, Value((0.2 * num(n3_78260)))); });
}
return Value(((less(z_78253, Value(2600.0), 1) && less(({ const Value t173187[] = {sd_78256, add(k_78255, Value(200.0)), Value((num(X_78252) / ((num(z_78253) * 0.3) + 700.0)))}; call(G.noise_261, undefined, t173187, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_78253))) : (-8.0)));
}
// function 88831
Value w12794(const Call& c) { (void)c;   const double H6_78772 = num(c.fn->held_()[0]);  Value __78775 = c[0]; Value e_78776 = c[1]; 
return listed({listed({Value((-num(f12793((num(e_78776) * 5.0), H6_78772)))), Value((num(e_78776) * 5.0))}), listed({f12793(((num(e_78776) * 5.0) + 5.0), H6_78772), Value(((num(e_78776) * 5.0) + 5.0))})});
}
// assembly 89098
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K_78966 = c[0]; Value i_78967 = c[1]; Value T5_78968 = c[2]; 
Value P16_78969 = ({ const Value t175464[] = {K_78966, T5_78968}; call(G.P04_2841, undefined, t175464, uint32_t(2)); }); const Value t175465 = T5_78968; needObject(t175465); Value mat5_78970 = get(t175465, NM(275), SITE(116924)); Value m3_78971 = get(t175465, NM(270), SITE(116925)); Value w_78972 = ({ const Value t175466[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_78970, undefined, t175466, uint32_t(1)); }); Value g_78973 = ({ const Value t175467[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_78970, undefined, t175467, uint32_t(1)); }); Value dk_78974 = ({ const Value t175468[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_78970, undefined, t175468, uint32_t(1)); });
(void)({ const Value t175469 = P16_78969; ({ const Value t175470[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_78973}; invoke(t175469, NM(84), SITE(116926), t175470, uint32_t(5)); }); });
(void)({ const Value t175471 = P16_78969; ({ const Value t175472[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_78972}; invoke(t175471, NM(84), SITE(116927), t175472, uint32_t(5)); }); });
(void)({ const Value t175473 = P16_78969; ({ const Value t175474[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_78973}; invoke(t175473, NM(84), SITE(116928), t175474, uint32_t(5)); }); });
for (Walk t175475(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t175475.next();) { Value x_78975 = t175475.now();
(void)({ const Value t175476 = P16_78969; ({ const Value t175477[] = {Value((num(x_78975) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_78975, Value(0.0), 0) ? g_78973 : dk_78974), Value(less(m3_78971, Value(0.4), 1))}; invoke(t175476, NM(84), SITE(116929), t175477, uint32_t(6)); }); });
}
(void)({ const Value t175478 = P16_78969; ({ const Value t175479[] = {({ const Value t175480 = global(NM(181), SITE(116930)); ({ const Value t175481[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12823, "", 2, {}, 2))}; invoke(t175480, NM(139), SITE(116931), t175481, uint32_t(2)); }); }), w_78972, Value(1.0)}; invoke(t175478, NM(281), SITE(116932), t175479, uint32_t(3)); }); });
(void)({ const Value t175482 = P16_78969; ({ const Value t175483[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t175484[] = {K_78966, Value(0.1)}; call(G.dark2_2843, undefined, t175484, uint32_t(2)); }), Value(false)}; invoke(t175482, NM(280), SITE(116933), t175483, uint32_t(3)); }); });
(void)({ const Value t175485 = P16_78969; ({ const Value t175486[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t175487[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_78970, undefined, t175487, uint32_t(1)); })}; invoke(t175485, NM(267), SITE(116934), t175486, uint32_t(4)); }); });
(void)({ const Value t175488 = P16_78969; ({ const Value t175489[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t175490[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_78970, undefined, t175490, uint32_t(1)); }), Value(false)}; invoke(t175488, NM(518), SITE(116935), t175489, uint32_t(3)); }); });
(void)({ const Value t175491 = P16_78969; ({ const Value t175492[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t175493[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78970, undefined, t175493, uint32_t(1)); }), Value(false)}; invoke(t175491, NM(267), SITE(116936), t175492, uint32_t(5)); }); });
(void)({ const Value t175494 = P16_78969; ({ const Value t175495[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t175496[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78970, undefined, t175496, uint32_t(1)); }), Value(false)}; invoke(t175494, NM(267), SITE(116937), t175495, uint32_t(5)); }); });
(void)({ const Value t175497 = P16_78969; ({ const Value t175498[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_78972}; invoke(t175497, NM(84), SITE(116938), t175498, uint32_t(5)); }); });
(void)({ const Value t175499 = P16_78969; ({ const Value t175500[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t175501[] = {K_78966, Value(0.3)}; call(G.glass_2849, undefined, t175501, uint32_t(2)); })}; invoke(t175499, NM(84), SITE(116939), t175500, uint32_t(5)); }); });
(void)({ const Value t175502 = P16_78969; ({ const Value t175503[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_78973}; invoke(t175502, NM(84), SITE(116940), t175503, uint32_t(5)); }); });
if (less(get(get(K_78966, NM(198), SITE(116941)), NM(230), SITE(116942)), Value(0.01), 1)) {
{
for (Walk t175504(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t175504.next();) { Value x_78978 = t175504.now();
(void)({ const Value t175505[] = {K_78966, ({ const Value t175506 = P16_78969; ({ const Value t175507[] = {x_78978}; invoke(t175506, NM(122), SITE(116943), t175507, uint32_t(1)); }); }), ({ const Value t175508 = P16_78969; ({ const Value t175509[] = {Value(10.0)}; invoke(t175508, NM(276), SITE(116944), t175509, uint32_t(1)); }); }), Value((70.0 * num(m3_78971))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_78966, NM(198), SITE(116945)), NM(230), SITE(116946)))))}; call(G.glow3_2533, undefined, t175505, uint32_t(6)); });
}
(void)({ const Value t175510[] = {K_78966, P16_78969, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_2836}; call(G.lampRow_2588, undefined, t175510, uint32_t(4)); });
if (truthy(double(i32(num(get(i_78967, NM(144), SITE(116947)))) & i32(1.0)))) {
(void)({ const Value t175511 = P16_78969; ({ const Value t175512[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t175513 = K_78966; ({ const Value t175514[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_78966, NM(198), SITE(116948)), NM(230), SITE(116949)))))}; invoke(t175513, NM(268), SITE(116950), t175514, uint32_t(2)); }); }), Value(false)}; invoke(t175511, NM(84), SITE(116951), t175512, uint32_t(6)); }); });
}
}
}
return undefined;
}
// boardwalk 89288
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_79097 = c[0]; Value i_79098 = c[1]; Value T5_79099 = c[2]; 
Value P16_79100 = ({ const Value t175931[] = {K_79097, T5_79099}; call(G.P04_2841, undefined, t175931, uint32_t(2)); }); const Value t175932 = T5_79099; needObject(t175932); Value mat5_79101 = get(t175932, NM(275), SITE(117205)); Value r_79102 = get(t175932, NM(165), SITE(117206)); Value w_79103 = ({ const Value t175933[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_79101, undefined, t175933, uint32_t(1)); });
(void)({ const double t175934 = 0.9; set(get(K_79097, NM(167), SITE(117207)), NM(189), Value(t175934), SITE(117208)); t175934; });
for (Walk t175935(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t175935.next();) { const Value t175936 = listOf(t175935.now()); Value x_79104 = element(t175936, 0.0); Value h4_79105 = element(t175936, 1.0); Value d_79106 = element(t175936, 2.0);
(void)({ Value t175938 = add(get(i_79098, NM(144), SITE(117209)), d_79106); f3062(K_79097, P16_79100, x_79104, h4_79105, t175938, ({ const Value t175937[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_79101, undefined, t175937, uint32_t(1)); }), TX(8572)); });
}
(void)({ const Value t175939 = P16_79100; ({ const Value t175940[] = {({ const Value t175941[] = {P16_79100, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2881, undefined, t175941, uint32_t(6)); }), w_79103, Value(Jmax(1.3, (0.2 * num(get(P16_79100, NM(270), SITE(117210))))))}; invoke(t175939, NM(281), SITE(117211), t175940, uint32_t(3)); }); });
(void)({ const Value t175942 = P16_79100; ({ const Value t175943[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_79103}; invoke(t175942, NM(84), SITE(117212), t175943, uint32_t(5)); }); });
if (truthy(({ const Value t175944[] = {K_79097}; call(G.day13_2846, undefined, t175944, uint32_t(1)); }))) {
{
double n3_79107 = 4.0;
{ double e_79108 = 0.0;
for (; (e_79108 < n3_79107); (e_79108 = (e_79108 + 1.0))) {
{
const Value t175949 = listOf(((e_79108 < 2.0) ? listed({Value(e_79108)}) : ({ const Value t175946[] = {({ Value t175948 = get(K_79097, NM(161), SITE(117213)); add(t175948, Value((num(({ const Value t175947[] = {Value(e_79108)}; call(r_79102, undefined, t175947, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2810, undefined, t175946, uint32_t(3)); }))); Value u_79109 = element(t175949, 0.0); Value a2_79110 = ({ Value t175950 = add(Value((-10.0)), u_79109); add(t175950, Value(((e_79108 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t175951 = P16_79100; ({ const Value t175952[] = {listed({listed({listed({Value((num(a2_79110) - 0.1)), Value(1.05)}), listed({a2_79110, Value(1.8)})}), listed({listed({add(a2_79110, Value(0.12)), Value(1.05)}), listed({a2_79110, Value(1.8)})})}), ({ const Value t175953[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_79101, undefined, t175953, uint32_t(1)); }), Value(1.7)}; invoke(t175951, NM(281), SITE(117214), t175952, uint32_t(3)); }); });
(void)({ const Value t175954 = P16_79100; ({ const Value t175955[] = {Value((num(a2_79110) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t175956[] = {({ Value t175958 = G.SHADE_2773; element(t175958, Jmod(num(({ double t175957 = e_79108; add(Value(t175957), get(i_79098, NM(144), SITE(117215))); })), 6.0)); })}; call(mat5_79101, undefined, t175956, uint32_t(1)); }), Value(false)}; invoke(t175954, NM(84), SITE(117216), t175955, uint32_t(6)); }); });
(void)({ const Value t175959 = P16_79100; ({ const Value t175960[] = {a2_79110, Value(2.72), Value(0.15), ({ const Value t175961[] = {({ Value t175962 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t175962, double(i32(e_79108) & i32(1.0))); })}; call(mat5_79101, undefined, t175961, uint32_t(1)); }), Value(false)}; invoke(t175959, NM(267), SITE(117217), t175960, uint32_t(5)); }); });
(void)({ const Value t175963 = P16_79100; ({ const Value t175964[] = {listed({listed({Value((num(a2_79110) - 0.28)), Value(2.8)}), listed({Value((num(a2_79110) - 0.1)), Value(2.98)}), listed({add(a2_79110, Value(0.12)), Value(2.98)}), listed({add(a2_79110, Value(0.3)), Value(2.8)})}), ({ const Value t175965[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_79101, undefined, t175965, uint32_t(1)); }), Value(false)}; invoke(t175963, NM(280), SITE(117218), t175964, uint32_t(3)); }); });
if ((e_79108 < 2.0)) {
(void)({ const Value t175966 = P16_79100; ({ const Value t175967[] = {listed({listed({listed({add(a2_79110, Value(0.1)), Value(2.4)}), listed({add(a2_79110, Value(0.6)), Value((2.7 + (0.4 * e_79108)))})})}), ({ const Value t175968[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_79101, undefined, t175968, uint32_t(1)); }), Value(1.6)}; invoke(t175966, NM(281), SITE(117219), t175967, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t175969 = P16_79100; ({ const Value t175970[] = {({ Arr* t175971 = array(3); t175971->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t175971->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t175971, ({ const Value t175972[] = {P16_79100, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2881, undefined, t175972, uint32_t(6)); })); Value{t175971}; }), w_79103, Value(1.2)}; invoke(t175969, NM(281), SITE(117220), t175970, uint32_t(3)); }); });
(void)({ const Value t175973 = P16_79100; ({ const Value t175974[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t175975[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_79101, undefined, t175975, uint32_t(1)); })}; invoke(t175973, NM(84), SITE(117221), t175974, uint32_t(5)); }); });
(void)({ const Value t175976 = P16_79100; ({ const Value t175977[] = {TX(8573), Value(23.2), Value(1.9), Value(0.34), ({ const Value t175978 = K_79097; ({ const Value t175979[] = {G.WHITE17_2833, Value(0.9)}; invoke(t175978, NM(268), SITE(117222), t175979, uint32_t(2)); }); })}; invoke(t175976, NM(39), SITE(117223), t175977, uint32_t(5)); }); });
return undefined;
}
// species 90581
Value w12964(const Call& c) { (void)c;     Value r_79577 = c[0]; 
return (less(r_79577, Value(0.5), 0) ? listed({TX(2142), Value(9.0), Value(14.0)}) : (less(r_79577, Value(0.84), 0) ? listed({TX(2151), Value(6.0), Value(11.0)}) : listed({TX(2141), Value(9.0), Value(13.0)})));
}
// function 90626
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value e_79580 = c[0]; 
return ({ const Value t177074 = ({ const Value t177073[] = {e_79580}; call(G.day15_2916, undefined, t177073, uint32_t(1)); }); !truthy(t177074) ? t177074 : Value(less(get(get(e_79580, NM(158), SITE(117866)), NM(141), SITE(117867)), Value(0.3), 0)); });
}
// function 90890
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_79608 = c[0]; Value n3_79609 = c[1]; Value z_79610 = c[2]; Value l_79611 = restArgs(c, 3); 
(void)({ const Value t177106 = G.more6_2888; ({ Arr* t177107 = array(4); t177107->push(K_79608); t177107->push(n3_79609); t177107->push(z_79610); spread(t177107, l_79611); const Value t177107r = invoke(t177106, NM(516), SITE(117905), t177107->a, uint32_t(t177107->n)); keep(t177107); t177107r; }); });
if (truthy(({ const Value t177110 = get(({ Value t177108 = get(K_79608, NM(405), SITE(117906)); element(t177108, get(K_79608, NM(406), SITE(117907))); }), NM(3121), SITE(117908)); truthy(t177110) ? t177110 : get(({ Value t177109 = get(K_79608, NM(405), SITE(117909)); element(t177109, get(K_79608, NM(408), SITE(117910))); }), NM(3121), SITE(117911)); }))) {
(void)({ const Value t177111[] = {K_79608, z_79610}; call(G.back2_2904, undefined, t177111, uint32_t(2)); });
}
return undefined;
}
// function 91271
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79704 = c[0]; const Value t177245 = c[1]; needObject(t177245); Value put7_79705 = get(t177245, NM(482), SITE(118028)); Value seed2_79706 = get(t177245, NM(144), SITE(118029)); 
Value q2_79707 = ({ const Value t177246[] = {seed2_79706, Value(7004.0), get(c2_79704, NM(50), SITE(118030))}; call(G.hash_260, undefined, t177246, uint32_t(3)); }); Value what_79708 = (less(q2_79707, get(G.RARE2_2961, NM(2062), SITE(118033)), 0) ? TX(8656) : (less(q2_79707, ({ Value t177247 = get(G.RARE2_2961, NM(2062), SITE(118031)); add(t177247, get(G.RARE2_2961, NM(3124), SITE(118032))); }), 0) ? TX(113) : TX(2)));
if (truthy(({ const Value t177248 = what_79708; !truthy(t177248) ? t177248 : Value(less(get(c2_79704, NM(198), SITE(118034)), Value(6000.0), 1)); }))) {
(void)({ const Value t177249[] = {TX(222), Value(({ Value t177252 = get(c2_79704, NM(198), SITE(118035)); (num(t177252) * num(({ const Value t177250[] = {Value(0.34), Value(0.66), ({ const Value t177251[] = {seed2_79706, Value(7005.0), get(c2_79704, NM(50), SITE(118036))}; call(G.hash_260, undefined, t177251, uint32_t(3)); })}; call(G.mix3_257, undefined, t177250, uint32_t(3)); }))); })), made(SHAPE(1900), {what_79708, Value(Jround(num((equal(what_79708, TX(8656)) ? ({ const Value t177253[] = {Value(300.0), Value(400.0), ({ const Value t177254[] = {seed2_79706, Value(7006.0), get(c2_79704, NM(50), SITE(118037))}; call(G.hash_260, undefined, t177254, uint32_t(3)); })}; call(G.mix3_257, undefined, t177253, uint32_t(3)); }) : ({ const Value t177255[] = {Value(900.0), Value(1300.0), ({ const Value t177256[] = {seed2_79706, Value(7006.0), get(c2_79704, NM(50), SITE(118038))}; call(G.hash_260, undefined, t177256, uint32_t(3)); })}; call(G.mix3_257, undefined, t177255, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t177257[] = {seed2_79706, Value(7007.0), get(c2_79704, NM(50), SITE(118039))}; call(G.hash_260, undefined, t177257, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79705, undefined, t177249, uint32_t(3)); });
}
if ((equal(what_79708, TX(113)) && less(({ const Value t177258[] = {seed2_79706, Value(7008.0), get(c2_79704, NM(50), SITE(118040))}; call(G.hash_260, undefined, t177258, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t177259[] = {TX(222), ({ Value t177263 = add(get(({ const Value t177260 = get(c2_79704, NM(472), SITE(118041)); ({ const Value t177261[] = {Value((-1.0))}; invoke(t177260, NM(54), SITE(118042), t177261, uint32_t(1)); }); }), NM(7), SITE(118043)), Value(150.0)); add(t177263, Value((200.0 * num(({ const Value t177262[] = {seed2_79706, Value(7009.0), get(c2_79704, NM(50), SITE(118044))}; call(G.hash_260, undefined, t177262, uint32_t(3)); }))))); }), made(SHAPE(1900), {TX(8657), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t177264[] = {seed2_79706, Value(7007.0), get(c2_79704, NM(50), SITE(118045))}; call(G.hash_260, undefined, t177264, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79705, undefined, t177259, uint32_t(3)); });
}
return undefined;
}
// r 91576
Value f13050(double i_79888, Value sd_79882) { Globals& G = *now_; 
return ({ const Value t177577[] = {sd_79882, Value(1.0), Value(i_79888)}; call(G.hash_260, undefined, t177577, uint32_t(3)); });
}
// chess 92126
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80283 = c[0]; 
(void)({ const Value t178366 = B13_80283; ({ const Value t178367[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2988, 2.0)}; invoke(t178366, NM(84), SITE(118543), t178367, uint32_t(5)); }); });
(void)({ const Value t178368 = B13_80283; ({ const Value t178369[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2988, 1.0)}; invoke(t178368, NM(84), SITE(118544), t178369, uint32_t(5)); }); });
{ double i_80284 = 0.0;
for (; (i_80284 < 6.0); (i_80284 = (i_80284 + 1.0))) {
(void)({ const Value t178371 = B13_80283; ({ const Value t178372[] = {Value(((-0.38) + (i_80284 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_80284, 3.0)))), ((i_80284 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t178371, NM(84), SITE(118545), t178372, uint32_t(6)); }); });
} }
for (Walk t178373(listed({Value((-1.0)), Value(1.0)})); t178373.next();) { Value s2_80285 = t178373.now();
(void)({ const Value t178374 = B13_80283; ({ const Value t178375[] = {Value(((num(s2_80285) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2988, 1.0)}; invoke(t178374, NM(84), SITE(118546), t178375, uint32_t(5)); }); });
}
return undefined;
}
// juggler 92406
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80431 = c[0]; 
if (less(get(E2_80431, NM(1070), SITE(118807)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t178788 = E2_80431; ({ const Value t178789[] = {Value(1.0), Value(0.0), made(SHAPE(1917), {TX(1467), Value(1.0), Value(2.0), TX(8698), TX(8699), Value(0.0)})}; invoke(t178788, NM(700), SITE(118808), t178789, uint32_t(3)); }); });
{ double k_80432 = 0.0;
for (; (k_80432 < 7.0); (k_80432 = (k_80432 + 1.0))) {
{
Value b_80433 = ({ const Value t178791[] = {({ Value t178792 = get(E2_80431, NM(160), SITE(118809)); add(t178792, Value((k_80432 * 0.52))); }), Value(3.64)}; call(G.flight2_3023, undefined, t178791, uint32_t(2)); });
(void)({ const Value t178793[] = {E2_80431, Value(({ double t178795 = (truthy(double(i32(num(get(b_80433, NM(153), SITE(118810)))) & i32(1.0))) ? 1.0 : (-1.0)); (t178795 * num(({ const Value t178794[] = {Value((-0.35)), Value(0.35), get(b_80433, NM(573), SITE(118811))}; call(G.mix3_257, undefined, t178794, uint32_t(3)); }))); })), add(Value(1.1), get(b_80433, NM(209), SITE(118812))), ({ Value t178796 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t178796, Jmod(k_80432, 3.0)); }), Value(0.07)}; call(G.ball3_3026, undefined, t178793, uint32_t(5)); });
}
} }
for (Walk t178797(({ const Value t178799 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t178799, NM(52), SITE(118813), nullptr, uint32_t(0)); })); t178797.next();) { const Value t178798 = listOf(t178797.now()); Value i_80434 = element(t178798, 0.0); Value x_80435 = element(t178798, 1.0);
(void)({ const Value t178800[] = {E2_80431, add(Value(2.0), i_80434), x_80435, made(SHAPE(4), {element(listed({TX(1130), TX(1323), TX(87)}), i_80434), Value((less(x_80435, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3027, undefined, t178800, uint32_t(4)); });
}
return undefined;
}
// hx5 92672
Value w13177(const Call& c) { (void)c;     Value s2_80514 = c[0]; 
return ({ const Value t178985 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t178986[] = {Value(function(w13178, "", 1, {s2_80514}, 2))}; invoke(t178985, NM(16), SITE(118946), t178986, uint32_t(1)); }); });
}
// kindOf6 95969
Value w13338(const Call& c) { (void)c;     Value i_81144 = c[0]; 
return ({ const Value t180471 = get(i_81144, NM(516), SITE(119860)); truthy(t180471) ? t180471 : TX(257); });
}
// doors 96276
Value w13367(const Call& c) { (void)c;     Value K_81355 = c[0]; Value i_81356 = c[1]; 
Value L3_81357 = get(get(get(K_81355, NM(157), SITE(120198)), NM(79), SITE(120199)), NM(1018), SITE(120200)); Value l_81358 = (truthy(({ const Value t181146 = ({ Value t181143; t181143 = ({ const Value t181144 = L3_81357; if (t181144.none()) goto L181142; get(t181144, NM(1074), SITE(120202)); }); L181142: t181143; }); !truthy(t181146) ? t181146 : Value((std::fabs(({ Value t181145 = get(get(L3_81357, NM(1074), SITE(120203)), NM(78), SITE(120204)); (num(t181145) - num(get(i_81356, NM(78), SITE(120205)))); })) < 1.0)); })) ? ({ const Value t181141 = L3_81357; invoke(t181141, NM(305), SITE(120201), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w13368, "", 1, {l_81358}, 2));
}
// function 96768
Value w13390(const Call& c) { (void)c;   const Value K_81415 = c.fn->held_()[0];  Value q2_81419 = c[0]; 
return ({ const Value t181224 = K_81415; ({ const Value t181225[] = {({ const Value t181226 = get(K_81415, NM(198), SITE(120281)); ({ const Value t181227[] = {q2_81419}; invoke(t181226, NM(302), SITE(120282), t181227, uint32_t(1)); }); }), get(get(K_81415, NM(198), SITE(120283)), NM(79), SITE(120284)), Value((0.3 * num(get(get(K_81415, NM(198), SITE(120285)), NM(230), SITE(120286)))))}; invoke(t181224, NM(269), SITE(120287), t181225, uint32_t(3)); }); });
}
// probe 97296
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K_81776 = c[0]; Value q2_81777 = c[1]; Value T5_81778 = c[2]; 
Value P16_81779 = ({ const Value t182227[] = {K_81776, T5_81778}; call(G.small8_3196, undefined, t182227, uint32_t(2)); }); Value f3_81780 = get(T5_81778, NM(188), SITE(120923));
(void)({ const Value t182228 = T5_81778; ({ const Value t182229[] = {get(T5_81778, NM(7), SITE(120924)), get(T5_81778, NM(8), SITE(120925)), Value(1.3)}; invoke(t182228, NM(346), SITE(120926), t182229, uint32_t(3)); }); });
(void)({ const Value t182230 = P16_81779; ({ const Value t182231[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t182230, NM(281), SITE(120927), t182231, uint32_t(3)); }); });
(void)({ const Value t182232 = P16_81779; ({ const Value t182233[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t182234[] = {G.GOLD4_3193}; call(f3_81780, undefined, t182234, uint32_t(1)); })}; invoke(t182232, NM(280), SITE(120928), t182233, uint32_t(2)); }); });
(void)f3500(K_81776, P16_81779, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t182235[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_81780, undefined, t182235, uint32_t(1)); }), undefined);
(void)({ const Value t182236 = P16_81779; ({ const Value t182237[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t182236, NM(281), SITE(120929), t182237, uint32_t(3)); }); });
(void)({ const Value t182238[] = {K_81776, P16_81779, Value((-0.5)), Value(1.62), G.CYAN2_3187, Value(((Jmod(num(({ Value t182239 = get(K_81776, NM(161), SITE(120930)); add(t182239, get(q2_81777, NM(148), SITE(120931))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3214, undefined, t182238, uint32_t(6)); });
return undefined;
}
// S12 97427
Value w13447(const Call& c) { (void)c;     Value u_81798 = c[0]; 
return Value(({ double t182251 = (num(u_81798) * num(u_81798)); (t182251 * (3.0 - (2.0 * num(u_81798)))); }));
}
// function 97671
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value v_81849 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_81849) * G.WHITER_3238))));
}
// roof2 97845
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value K_82001 = c[0]; Value P16_82002 = c[1]; Value x_82003 = c[2]; Value w_82004 = c[3]; Value y_82005 = c[4]; Value h4_82006 = c[5]; Value col_82007 = c[6]; Value t182575 = c[7]; if (t182575.undef()) t182575 = Value(object()); Value o_82008 = t182575; 
const Value t182576 = K_82001; needObject(t182576); Value c2_82009 = get(t182576, NM(167), SITE(121072)); Value kind3_82010 = ({ const Value t182577 = get(o_82008, NM(57), SITE(121073)); truthy(t182577) ? t182577 : TX(2380); }); Value e_82011 = ({ const Value t182578 = get(o_82008, NM(585), SITE(121074)); !t182578.none() ? t182578 : Value(1.4); }); Value W9_82012 = add(Value((num(w_82004) / 2.0)), e_82011); Value up6_82013 = ({ const Value t182579 = get(o_82008, NM(668), SITE(121075)); !t182579.none() ? t182579 : Value((0.05 * num(W9_82012))); }); Value R5_82014 = (equal(kind3_82010, TX(208)) ? ({ double t182581 = (num(w_82004) / 2.0); add(Value(t182581), ({ const Value t182580 = get(o_82008, NM(1332), SITE(121076)); !t182580.none() ? t182580 : Value(0.5); })); }) : Value((equal(kind3_82010, TX(213)) ? Jmax(0.6, ({ double t182582 = (num(w_82004) / 2.0); (t182582 - (num(h4_82006) * 1.05)); })) : Jmax(1.0, (num(w_82004) * 0.36))))); double k_82015 = (equal(kind3_82010, TX(208)) ? 1.0 : 0.46); Value t_82016 = ({ const Value t182583 = get(o_82008, NM(1144), SITE(121077)); !t182583.none() ? t182583 : Value(Jmax(0.16, (num(h4_82006) * 0.07))); }); Value l_82017 = Value(array()); double n3_82018 = 7.0;
if (equal(kind3_82010, TX(208))) {
{
(void)({ const Value t182584 = l_82017; ({ const Value t182585[] = {listed({Value((num(x_82003) - num(R5_82014))), y_82005}), listed({Value(((num(x_82003) - num(R5_82014)) + 0.12)), add(y_82005, h4_82006)})}; invoke(t182584, NM(2), SITE(121078), t182585, uint32_t(2)); }); });
(void)({ const Value t182586 = l_82017; ({ const Value t182587[] = {listed({Value((num(add(x_82003, R5_82014)) - 0.12)), add(y_82005, h4_82006)}), listed({add(x_82003, R5_82014), y_82005})}; invoke(t182586, NM(2), SITE(121079), t182587, uint32_t(2)); }); });
(void)({ const Value t182588 = P16_82002; ({ const Value t182589[] = {l_82017, col_82007}; invoke(t182588, NM(280), SITE(121080), t182589, uint32_t(2)); }); });
}
} else {
{
{ double i_82022 = 0.0;
for (; (i_82022 <= n3_82018); (i_82022 = (i_82022 + 1.0))) {
{
double u_82023 = (i_82022 / n3_82018); double v_82024 = (((u_82023 * u_82023) * 0.4) + (u_82023 * 0.6));
(void)({ const Value t182591 = l_82017; ({ const Value t182592[] = {listed({Value((num(x_82003) - num(({ const Value t182593[] = {W9_82012, Value((num(R5_82014) * 1.04)), Value(u_82023)}; call(G.mix3_257, undefined, t182593, uint32_t(3)); })))), ({ Value t182594 = add(y_82005, Value((num(up6_82013) * Jpow((1.0 - u_82023), 3.0)))); add(t182594, Value(((num(h4_82006) * k_82015) * v_82024))); })})}; invoke(t182591, NM(2), SITE(121081), t182592, uint32_t(1)); }); });
}
} }
if (equal(kind3_82010, TX(2380))) {
(void)({ const Value t182595 = l_82017; ({ const Value t182596[] = {listed({Value((num(x_82003) - num(R5_82014))), add(add(y_82005, Value((num(h4_82006) * k_82015))), Value(0.02))}), listed({Value((num(x_82003) - (num(R5_82014) * 0.985))), add(y_82005, h4_82006)})}; invoke(t182595, NM(2), SITE(121082), t182596, uint32_t(2)); }); });
} else {
(void)({ const Value t182597 = l_82017; ({ const Value t182598[] = {listed({Value((num(x_82003) - (num(R5_82014) * 0.96))), add(y_82005, h4_82006)})}; invoke(t182597, NM(2), SITE(121083), t182598, uint32_t(1)); }); });
}
Value m3_82021 = lengthOf(l_82017, SITE(121084));
{ double i_82025 = (num(m3_82021) - 1.0);
for (; (i_82025 >= 0.0); (i_82025 = (i_82025 - 1.0))) {
(void)({ const Value t182600 = l_82017; ({ const Value t182601[] = {listed({Value(({ double t182602 = (2.0 * num(x_82003)); (t182602 - num(element(element(l_82017, i_82025), 0.0))); })), element(element(l_82017, i_82025), 1.0)})}; invoke(t182600, NM(2), SITE(121085), t182601, uint32_t(1)); }); });
} }
{ double i_82026 = n3_82018;
for (; (i_82026 >= (-n3_82018)); (i_82026 = (i_82026 - 1.0))) {
{
double u_82027 = (i_82026 / n3_82018);
(void)({ const Value t182604 = l_82017; ({ const Value t182605[] = {listed({add(x_82003, Value((u_82027 * num(W9_82012)))), add(y_82005, Value((num(up6_82013) * Jpow(std::fabs(u_82027), 4.0))))})}; invoke(t182604, NM(2), SITE(121086), t182605, uint32_t(1)); }); });
}
} }
(void)({ const Value t182606 = P16_82002; ({ const Value t182607[] = {l_82017, col_82007}; invoke(t182606, NM(280), SITE(121087), t182607, uint32_t(2)); }); });
}
}
if ((less(get(P16_82002, NM(270), SITE(121088)), Value(2.4), 1) && !truthy(get(o_82008, NM(145), SITE(121089))))) {
{
Value g_82028 = Value(array()); double s2_82029 = ({ Value t182609 = ({ const Value t182608 = get(o_82008, NM(196), SITE(121090)); truthy(t182608) ? t182608 : Value(0.46); }); Jmax(num(t182609), (3.0 / num(get(P16_82002, NM(270), SITE(121091))))); }); Value a2_82030 = (equal(kind3_82010, TX(208)) ? R5_82014 : W9_82012);
{ double q3_82031 = ((-num(a2_82030)) + s2_82029);
for (; less(Value(q3_82031), a2_82030, 0); (void)(q3_82031 = (q3_82031 + s2_82029))) {
{
double u_82032 = (q3_82031 / num(a2_82030)); Value top3_82033 = (less(Value(std::fabs(q3_82031)), R5_82014, 0) ? h4_82006 : Value(({ double t182613 = (num(h4_82006) * k_82015); (t182613 * Jpow(num(({ const Value t182611[] = {Value(({ double t182612 = (num(a2_82030) - std::fabs(q3_82031)); (t182612 / (num(a2_82030) - num(R5_82014))); }))}; call(G.clamp4_256, undefined, t182611, uint32_t(1)); })), 1.25)); })));
if (less(top3_82033, Value((num(h4_82006) * 0.12)), 1)) {
(void)({ const Value t182614 = g_82028; ({ const Value t182615[] = {listed({listed({add(x_82003, Value(q3_82031)), add(add(y_82005, Value((num(up6_82013) * Jpow(std::fabs(u_82032), 4.0)))), t_82016)}), listed({add(x_82003, Value(({ double t182617 = q3_82031; (t182617 * num((equal(kind3_82010, TX(208)) ? Value(1.0) : ({ const Value t182616[] = {Value(1.0), Value((num(R5_82014) / num(a2_82030))), Value((num(top3_82033) / num(h4_82006)))}; call(G.mix3_257, undefined, t182616, uint32_t(3)); })))); }))), Value(({ Value t182618 = add(y_82005, top3_82033); (num(t182618) - (0.05 * num(h4_82006))); }))})})}; invoke(t182614, NM(2), SITE(121092), t182615, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182619 = P16_82002; ({ const Value t182620[] = {g_82028, ({ const Value t182621[] = {K_82001, Value(0.13)}; call(G.shade7_3269, undefined, t182621, uint32_t(2)); }), Value(0.7)}; invoke(t182619, NM(281), SITE(121093), t182620, uint32_t(3)); }); });
}
}
if (truthy(get(o_82008, NM(1580), SITE(121094)))) {
{
(void)({ const Value t182622 = P16_82002; ({ const Value t182623[] = {({ const Value t182624 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t182625[] = {Value(function(w13503, "", 1, {x_82003, W9_82012, R5_82014, y_82005, h4_82006}, 2))}; invoke(t182624, NM(16), SITE(121095), t182625, uint32_t(1)); }); }), ({ const Value t182626[] = {K_82001, Value(0.08)}; call(G.shade7_3269, undefined, t182626, uint32_t(2)); }), Value(0.8)}; invoke(t182622, NM(281), SITE(121096), t182623, uint32_t(3)); }); });
}
}
(void)({ const Value t182627 = P16_82002; ({ const Value t182628[] = {listed({listed({Value((num(x_82003) - num((equal(kind3_82010, TX(208)) ? R5_82014 : W9_82012)))), add(y_82005, (equal(kind3_82010, TX(208)) ? Value(0.0) : up6_82013))}), listed({Value((num(x_82003) - (num(W9_82012) * 0.5))), y_82005, x_82003, y_82005}), listed({add(x_82003, Value((num(W9_82012) * 0.5))), y_82005, add(x_82003, (equal(kind3_82010, TX(208)) ? R5_82014 : W9_82012)), add(y_82005, (equal(kind3_82010, TX(208)) ? Value(0.0) : up6_82013))}), listed({add(x_82003, Value((num((equal(kind3_82010, TX(208)) ? R5_82014 : W9_82012)) * 0.98))), Value(({ double t182629 = (num(y_82005) - num(t_82016)); (t182629 + (equal(kind3_82010, TX(208)) ? 0.0 : (num(up6_82013) * 0.8))); }))}), listed({add(x_82003, Value((num(W9_82012) * 0.5))), Value((num(y_82005) - num(t_82016))), x_82003, Value((num(y_82005) - num(t_82016)))}), listed({Value((num(x_82003) - (num(W9_82012) * 0.5))), Value((num(y_82005) - num(t_82016))), Value((num(x_82003) - (num((equal(kind3_82010, TX(208)) ? R5_82014 : W9_82012)) * 0.98))), Value(({ double t182630 = (num(y_82005) - num(t_82016)); (t182630 + (equal(kind3_82010, TX(208)) ? 0.0 : (num(up6_82013) * 0.8))); }))})}), ({ const Value t182631 = K_82001; ({ const Value t182632[] = {({ const Value t182633 = K_82001; ({ const Value t182634[] = {({ const Value t182635 = get(K_82001, NM(198), SITE(121097)); ({ const Value t182636[] = {({ const Value t182637 = get(o_82008, NM(1022), SITE(121098)); truthy(t182637) ? t182637 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t182635, NM(302), SITE(121099), t182636, uint32_t(1)); }); }), G.BLACK20_3244, Value(0.25)}; invoke(t182633, NM(269), SITE(121100), t182634, uint32_t(3)); }); })}; invoke(t182631, NM(268), SITE(121101), t182632, uint32_t(1)); }); }), Value(false)}; invoke(t182627, NM(518), SITE(121102), t182628, uint32_t(3)); }); });
Value rr2_82019 = (equal(kind3_82010, TX(208)) ? Value((num(R5_82014) - 0.1)) : R5_82014); Value q2_82020 = ({ const Value t182638 = get(o_82008, NM(628), SITE(121103)); truthy(t182638) ? t182638 : col_82007; });
(void)({ const Value t182639 = P16_82002; ({ const Value t182640[] = {Value((num(x_82003) - num(rr2_82019))), Value((num(add(y_82005, h4_82006)) - 0.02)), Value((num(rr2_82019) * 2.0)), Value(Jmax(0.16, (num(h4_82006) * 0.085))), q2_82020}; invoke(t182639, NM(84), SITE(121104), t182640, uint32_t(5)); }); });
if ((!equal(get(o_82008, NM(538), SITE(121105)), Value(false)) && less(get(P16_82002, NM(270), SITE(121106)), Value(2.0), 1))) {
for (Walk t182641(listed({Value((-1.0)), Value(1.0)})); t182641.next();) { Value d_82035 = t182641.now();
(void)({ const Value t182642 = P16_82002; ({ const Value t182643[] = {listed({listed({add(x_82003, Value((num(d_82035) * num(rr2_82019)))), Value((num(add(y_82005, h4_82006)) - 0.05))}), listed({add(x_82003, Value((num(d_82035) * num(add(rr2_82019, Value(0.1)))))), ({ Value t182644 = add(y_82005, h4_82006); add(t182644, Value((num(h4_82006) * 0.2))); })}), listed({add(x_82003, Value((num(d_82035) * (num(rr2_82019) - 0.16)))), ({ Value t182645 = add(y_82005, h4_82006); add(t182645, Value((num(h4_82006) * 0.085))); })})}), q2_82020}; invoke(t182642, NM(280), SITE(121107), t182643, uint32_t(2)); }); });
}
}
return undefined;
}
// function 101918
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value v_83492 = c[0]; 
return ({ const Value t185977 = ({ const Value t185975 = Value(Jround(num(({ const Value t185974[] = {v_83492, Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t185974, uint32_t(3)); })))); ({ const Value t185976[] = {Value(16.0)}; invoke(t185975, NM(1131), SITE(122763), t185976, uint32_t(1)); }); }); ({ const Value t185978[] = {Value(2.0), TX(10)}; invoke(t185977, NM(1132), SITE(122764), t185978, uint32_t(2)); }); });
}
// diamond 101964
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value K_83533 = c[0]; Value P16_83534 = c[1]; Value a2_83535 = c[2]; Value b_83536 = c[3]; Value r_83537 = c[4]; Value draw4_83538 = c[5]; 
(void)({ const Value t186050 = P16_83534; ({ const Value t186051[] = {listed({listed({Value((num(a2_83535) - num(r_83537))), b_83536}), listed({a2_83535, add(b_83536, r_83537)}), listed({add(a2_83535, r_83537), b_83536}), listed({a2_83535, Value((num(b_83536) - num(r_83537)))})}), ({ const Value t186053 = ({ const Value t186052[] = {K_83533}; call(G.near6_2529, undefined, t186052, uint32_t(1)); }); ({ const Value t186054[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t186053, undefined, t186054, uint32_t(1)); }); })}; invoke(t186050, NM(280), SITE(122790), t186051, uint32_t(2)); }); });
(void)({ Value t186056; t186056 = ({ const Value t186057 = draw4_83538; if (t186057.none()) goto L186055; call(t186057, undefined, nullptr, uint32_t(0)); }); L186055: t186056; });
return undefined;
}
// neon 101984
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value t_83559 = c[0]; 
return Value(Jmin(1.0, ({ double t186089 = (0.1 + (0.5 * num(({ const Value t186087[] = {t_83559, Value(13.0), Value(3.0)}; call(G.bump_3424, undefined, t186087, uint32_t(3)); })))); (t186089 + (0.95 * num(({ const Value t186088[] = {t_83559, Value(20.5), Value(2.6)}; call(G.bump_3424, undefined, t186088, uint32_t(3)); })))); })));
}
// function 102353
Value w13781(const Call& c) { (void)c;   const double n3_83810 = num(c.fn->held_()[0]); const Value K_83807 = c.fn->held_()[1]; const Value q2_83808 = c.fn->held_()[2];  Value X_83811 = c[0]; Value d_83812 = c[1]; Value u_83813 = c[2]; 
{ double j_83814 = 0.0;
for (; (j_83814 < n3_83810); (j_83814 = (j_83814 + 1.0))) {
(void)({ const Value t186910 = K_83807; ({ const Value t186911[] = {TX(8854), Value((num(X_83811) - ((num(d_83812) * j_83814) * 0.9))), get(q2_83808, NM(146), SITE(123283)), made(SHAPE(1982), {d_83812, Value(({ double t186912 = (num(u_83813) * 8.0); (t186912 + j_83814); })), TX(8855), TX(8856), Value((truthy(j_83814) ? 0.8 : 1.0))})}; invoke(t186910, NM(1090), SITE(123284), t186911, uint32_t(4)); }); });
} }
return undefined;
}
// walkers 102362
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value K_83816 = c[0]; Value q2_83817 = c[1]; Value T5_83818 = c[2]; 
double n3_83819 = (2.0 + double(i32((num(({ const Value t186913 = T5_83818; ({ const Value t186914[] = {Value(3.0)}; invoke(t186913, NM(165), SITE(123285), t186914, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_83820 = 0.0;
for (; (j_83820 < n3_83819); (j_83820 = (j_83820 + 1.0))) {
{
double s2_83821 = ({ double t186916 = (num(get(q2_83817, NM(148), SITE(123286))) * 5.0); (t186916 + j_83820); }); double dir_83822 = (less(({ const Value t186917[] = {Value(s2_83821), Value(1.0)}; call(G.hash_260, undefined, t186917, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186921 = listOf(({ const Value t186918[] = {get(K_83816, NM(161), SITE(123287)), Value((0.95 + (0.35 * num(({ const Value t186919[] = {Value(s2_83821), Value(2.0)}; call(G.hash_260, undefined, t186919, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t186920[] = {Value(s2_83821), Value(3.0)}; call(G.hash_260, undefined, t186920, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3312, undefined, t186918, uint32_t(5)); })); Value u_83823 = element(t186921, 0.0); Value a2_83824 = element(t186921, 1.0); Value g_83825 = get(get(K_83816, NM(167), SITE(123288)), NM(30), SITE(123289));
if (less(a2_83824, Value(0.02), 0)) {
continue;
}
(void)({ Value t186923 = get(K_83816, NM(167), SITE(123290)); ({ const double t186922 = (num(g_83825) * num(a2_83824)); set(t186923, NM(30), Value(t186922), SITE(123291)); t186922; }); });
(void)({ const Value t186924 = K_83816; ({ const Value t186925[] = {({ Value t186926 = get(q2_83817, NM(78), SITE(123292)); add(t186926, Value((dir_83822 * num(u_83823)))); }), Value((num(({ Value t186928 = get(q2_83817, NM(146), SITE(123293)); add(t186928, Value((0.5 * num(({ const Value t186927[] = {Value(s2_83821), Value(4.0)}; call(G.hash_260, undefined, t186927, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t186929 = object(4); copyInto(t186929, ({ const Value t186930 = K_83816; ({ const Value t186931[] = {Value(s2_83821)}; invoke(t186930, NM(384), SITE(123294), t186931, uint32_t(1)); }); })); t186929->put(NM(152), Value(dir_83822)); t186929->put(NM(149), ({ const Value t186932[] = {u_83823}; call(G.step3_3412, undefined, t186932, uint32_t(1)); })); t186929->put(NM(58), element(listed({({ 0.0; undefined; }), TX(99), ({ 0.0; undefined; }), TX(966)}), double(i32(s2_83821) & i32(3.0)))); Value{t186929}; })}; invoke(t186924, NM(164), SITE(123295), t186925, uint32_t(3)); }); });
(void)({ const Value t186933 = g_83825; set(get(K_83816, NM(167), SITE(123296)), NM(30), t186933, SITE(123297)); t186933; });
}
} }
return undefined;
}
// P29 102999
Value w13855(const Call& c) { (void)c;     Value t_84296 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(402)))), TX(0)) ? t_84296 : ({ const Value t188308[] = {t_84296}; construct(global(NM(402), SITE(124078)), t188308, uint32_t(1)); }));
}
// hue3 104417
Value w13964(const Call& c) { (void)c;   const Value K_84739 = c.fn->held_()[0]; const Value at15_84666 = c.fn->held_()[1];  Value q2_84742 = c[0]; 
return ({ const Value t189088 = K_84739; ({ const Value t189089[] = {({ const Value t189090 = K_84739; ({ const Value t189091[] = {get(at15_84666, NM(146), SITE(124554)), ({ const Value t189092 = get(K_84739, NM(198), SITE(124555)); ({ const Value t189093[] = {q2_84742}; invoke(t189092, NM(302), SITE(124556), t189093, uint32_t(1)); }); })}; invoke(t189090, NM(318), SITE(124557), t189091, uint32_t(2)); }); }), get(get(K_84739, NM(198), SITE(124558)), NM(79), SITE(124559)), Value((0.5 * (1.0 - num(get(get(K_84739, NM(198), SITE(124560)), NM(298), SITE(124561))))))}; invoke(t189088, NM(269), SITE(124562), t189089, uint32_t(3)); }); });
}
// A_ 105661
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84985 = c[0]; Value K_84986 = c[1]; 
return ({ const Value t189461 = K_84986; Value t189460 = get(t189461, NM(1428), SITE(124881)); if (t189460.none()) { t189460 = ({ const Value t189462 = sc_84985; ({ const Value t189463[] = {({ const Value t189464[] = {(less(get(K_84986, NM(1330), SITE(124886)), Value(0.01), 1) ? ({ const Value t189465[] = {get(K_84986, NM(167), SITE(124883)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84986, NM(1330), SITE(124884))}; call(G.mixc6_3554, undefined, t189465, uint32_t(3)); }) : get(K_84986, NM(167), SITE(124885))), get(K_84986, NM(663), SITE(124887))}; call(G.dim3_3555, undefined, t189464, uint32_t(2)); })}; invoke(t189462, NM(315), SITE(124888), t189463, uint32_t(1)); }); }); set(t189461, NM(1428), t189460, SITE(124882)); } t189460; });
}
// on13 106102
Value f14077(Value p_85274, Value q2_85275, double u_85276) { 
return ({ const Value t189929 = p_85274; ({ const Value t189930[] = {Value(function(w14078, "", 2, {q2_85275, Value(u_85276)}, 2))}; invoke(t189929, NM(16), SITE(125125), t189930, uint32_t(1)); }); });
}
// rise 106772
double f14140(double e_85598) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_85598 / 74.0), 2.0))));
}
// parasol 108083
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86048 = c[0]; Value d_86049 = c[1]; Value c2_86050 = c[2]; Value t191046 = c[3]; if (t191046.undef()) t191046 = Value(2.3); Value y_86051 = t191046; Value t191047 = c[4]; if (t191047.undef()) t191047 = Value(1.35); Value r_86052 = t191047; 
(void)({ const Value t191048 = self; ({ const Value t191049[] = {X_86048, d_86049}; invoke(t191048, NM(54), SITE(125788), t191049, uint32_t(2)); }); });
(void)({ const Value t191050 = self; ({ const Value t191051[] = {X_86048, d_86049, Value(0.0), add(y_86051, Value(0.35)), Value(0.05), get(G.C2_3689, NM(363), SITE(125789))}; invoke(t191050, NM(494), SITE(125790), t191051, uint32_t(6)); }); });
for (Walk t191052(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t191052.next();) { const Value t191053 = listOf(t191052.now()); Value a2_86053 = element(t191053, 0.0); Value b_86054 = element(t191053, 1.0); Value q2_86055 = element(t191053, 2.0);
(void)({ const Value t191054 = self; ({ const Value t191055[] = {listed({listed({add(X_86048, Value((num(a2_86053) * num(r_86052)))), y_86051, Value((num(d_86049) - 0.5))}), listed({add(X_86048, Value((num(b_86054) * num(r_86052)))), y_86051, Value((num(d_86049) - 0.5))}), listed({add(X_86048, Value((num(b_86054) * 0.06))), add(y_86051, Value(0.5)), d_86049}), listed({add(X_86048, Value((num(a2_86053) * 0.06))), add(y_86051, Value(0.5)), d_86049})}), ({ const Value t191056[] = {c2_86050, q2_86055}; call(G.dim8_3688, undefined, t191056, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191054, NM(804), SITE(125791), t191055, uint32_t(4)); }); });
}
return undefined;
}
// shrine 108295
Value w14237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86244 = c[0]; Value d_86245 = c[1]; Value t191372 = c[2]; if (t191372.undef()) t191372 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_86246 = t191372; 
(void)({ const Value t191373 = self; ({ const Value t191374[] = {X_86244, d_86245}; invoke(t191373, NM(54), SITE(125930), t191374, uint32_t(2)); }); });
double w_86247 = 2.2; Value t_86248 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t191375 = self; ({ const Value t191376[] = {Value(((num(X_86244) - w_86247) - 0.5)), add(add(X_86244, Value(w_86247)), Value(0.5)), Value(((num(d_86245) - w_86247) - 0.5)), add(add(d_86245, Value(w_86247)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t191377[] = {get(G.C2_3689, NM(3183), SITE(125931)), Value(0.92)}; call(G.dim8_3688, undefined, t191377, uint32_t(2)); })}; invoke(t191375, NM(84), SITE(125932), t191376, uint32_t(7)); }); });
(void)({ const Value t191378 = self; ({ const Value t191379[] = {Value((num(X_86244) - w_86247)), add(X_86244, Value(w_86247)), Value((num(d_86245) - w_86247)), add(d_86245, Value(w_86247)), Value(0.5), Value(3.0), c2_86246}; invoke(t191378, NM(84), SITE(125933), t191379, uint32_t(7)); }); });
(void)({ const Value t191380 = self; ({ const Value t191381[] = {Value((num(X_86244) - 0.6)), add(X_86244, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_86245) - w_86247) - 0.02)), t_86248}; invoke(t191380, NM(372), SITE(125934), t191381, uint32_t(6)); }); });
(void)({ const Value t191382 = self; ({ const Value t191383[] = {Value((num(X_86244) - 0.45)), add(X_86244, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_86245) - w_86247) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t191382, NM(372), SITE(125935), t191383, uint32_t(6)); }); });
(void)({ const Value t191384 = self; ({ const Value t191385[] = {Value(((num(X_86244) - w_86247) - 0.02)), Value((num(d_86245) - 0.6)), add(d_86245, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t191386[] = {t_86248, Value(0.85)}; call(G.dim8_3688, undefined, t191386, uint32_t(2)); })}; invoke(t191384, NM(123), SITE(125936), t191385, uint32_t(6)); }); });
(void)({ const Value t191387 = self; ({ const Value t191388[] = {Value(((num(X_86244) - w_86247) - 0.25)), add(add(X_86244, Value(w_86247)), Value(0.25)), Value(((num(d_86245) - w_86247) - 0.25)), add(add(d_86245, Value(w_86247)), Value(0.25)), Value(3.0), Value(3.25), t_86248}; invoke(t191387, NM(84), SITE(125937), t191388, uint32_t(7)); }); });
{ double i_86249 = 0.0;
for (; (i_86249 < 7.0); (i_86249 = (i_86249 + 1.0))) {
{
double u_86250 = (i_86249 / 7.0); double q2_86251 = ((w_86247 * 0.82) * (1.0 - Jpow(u_86250, 1.7))); double y_86252 = (3.25 + (i_86249 * 0.62));
(void)({ const Value t191390 = self; ({ const Value t191391[] = {Value((num(X_86244) - q2_86251)), add(X_86244, Value(q2_86251)), Value((num(d_86245) - q2_86251)), add(d_86245, Value(q2_86251)), Value(y_86252), Value((y_86252 + 0.54)), ({ const Value t191392[] = {c2_86246, Value((truthy(double(i32(i_86249) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim8_3688, undefined, t191392, uint32_t(2)); })}; invoke(t191390, NM(84), SITE(125938), t191391, uint32_t(7)); }); });
(void)({ const Value t191393 = self; ({ const Value t191394[] = {Value(((num(X_86244) - q2_86251) - 0.08)), add(add(X_86244, Value(q2_86251)), Value(0.08)), Value(((num(d_86245) - q2_86251) - 0.08)), add(add(d_86245, Value(q2_86251)), Value(0.08)), Value((y_86252 + 0.54)), Value((y_86252 + 0.62)), ({ const Value t191395[] = {t_86248, Value(0.96)}; call(G.dim8_3688, undefined, t191395, uint32_t(2)); })}; invoke(t191393, NM(84), SITE(125939), t191394, uint32_t(7)); }); });
}
} }
(void)({ const Value t191396 = self; ({ const Value t191397[] = {X_86244, Value(7.9), d_86245, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t191396, NM(867), SITE(125940), t191397, uint32_t(6)); }); });
(void)({ const Value t191398 = self; ({ const Value t191399[] = {X_86244, d_86245, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3689, NM(788), SITE(125941))}; invoke(t191398, NM(494), SITE(125942), t191399, uint32_t(6)); }); });
(void)({ const Value t191400 = self; ({ const Value t191401[] = {listed({listed({X_86244, Value(9.2), d_86245}), listed({add(X_86244, Value(1.1)), Value(9.5), d_86245}), listed({add(X_86244, Value(1.1)), Value(9.5), d_86245}), listed({X_86244, Value(9.95), d_86245})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191400, NM(804), SITE(125943), t191401, uint32_t(2)); }); });
for (Walk t191402(listed({Value((-1.0)), Value(1.0)})); t191402.next();) { Value e_86253 = t191402.now();
(void)({ const Value t191403 = self; ({ const Value t191404[] = {Value((num(add(X_86244, Value((num(e_86253) * 1.5)))) - 0.16)), add(add(X_86244, Value((num(e_86253) * 1.5))), Value(0.16)), Value(((num(d_86245) - w_86247) - 1.9)), Value(((num(d_86245) - w_86247) - 1.6)), Value(0.0), Value(2.4), ({ const Value t191405[] = {c2_86246, Value(0.95)}; call(G.dim8_3688, undefined, t191405, uint32_t(2)); })}; invoke(t191403, NM(84), SITE(125944), t191404, uint32_t(7)); }); });
}
(void)({ const Value t191406 = self; ({ const Value t191407[] = {Value((num(X_86244) - 1.8)), add(X_86244, Value(1.8)), Value(((num(d_86245) - w_86247) - 1.95)), Value(((num(d_86245) - w_86247) - 1.55)), Value(2.4), Value(2.7), t_86248}; invoke(t191406, NM(84), SITE(125945), t191407, uint32_t(7)); }); });
return undefined;
}
// horns 108437
Value w14247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86336 = c[0]; Value d_86337 = c[1]; Value t191607 = c[2]; if (t191607.undef()) t191607 = Value(4.6); Value h4_86338 = t191607; Value t191608 = c[3]; if (t191608.undef()) t191608 = Value(2.0); Value n3_86339 = t191608; 
(void)({ const Value t191609 = self; ({ const Value t191610[] = {X_86336, d_86337}; invoke(t191609, NM(54), SITE(126031), t191610, uint32_t(2)); }); });
(void)({ const Value t191611 = self; ({ const Value t191612[] = {X_86336, d_86337, Value(0.0), h4_86338, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t191611, NM(494), SITE(126032), t191612, uint32_t(6)); }); });
{ double i_86340 = 0.0;
for (; less(Value(i_86340), n3_86339, 0); (i_86340 = (i_86340 + 1.0))) {
{
double e_86341 = (truthy(double(i32(i_86340) & i32(1.0))) ? 1.0 : (-1.0)); double y_86342 = ({ double t191614 = (num(h4_86338) - 0.35); (t191614 - (i_86340 * 0.42)); });
(void)({ const Value t191615 = self; ({ const Value t191616[] = {listed({listed({X_86336, Value((y_86342 - 0.09)), d_86337}), listed({add(X_86336, Value((e_86341 * 0.75))), Value((y_86342 - 0.34)), Value((num(d_86337) - 0.35))}), listed({add(X_86336, Value((e_86341 * 0.75))), Value((y_86342 + 0.34)), Value((num(d_86337) - 0.35))}), listed({X_86336, Value((y_86342 + 0.09)), d_86337})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t191615, NM(804), SITE(126033), t191616, uint32_t(2)); }); });
(void)({ const Value t191617 = self; ({ const Value t191618[] = {add(X_86336, Value((e_86341 * 0.76))), Value(y_86342), Value(0.35), Value((num(d_86337) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191617, NM(267), SITE(126034), t191618, uint32_t(5)); }); });
if (truthy(get(self, NM(1762), SITE(126035)))) {
(void)({ const Value t191619 = self; ({ const Value t191620[] = {add(X_86336, Value((e_86341 * 0.77))), Value((num(d_86337) - 0.7)), Value((num(d_86337) - 0.02)), Value((y_86342 - 0.33)), Value((y_86342 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191619, NM(123), SITE(126036), t191620, uint32_t(6)); }); });
}
(void)({ const Value t191621 = self; ({ const Value t191622[] = {Value((num(add(X_86336, Value((e_86341 * 0.02)))) - 0.1)), add(add(X_86336, Value((e_86341 * 0.02))), Value(0.1)), Value((num(d_86337) - 0.1)), add(d_86337, Value(0.1)), Value((y_86342 - 0.14)), Value((y_86342 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t191621, NM(84), SITE(126037), t191622, uint32_t(7)); }); });
}
} }
return undefined;
}
// cloth 108735
Value w14288(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value a2_86487 = c.fn->held_()[1]; const Value b_86488 = c.fn->held_()[2]; const Value g_86489 = c.fn->held_()[3]; const Value S37_86492 = c.fn->held_()[4]; const Value bam_86491 = c.fn->held_()[5];  Value A3_86596 = c[0]; Value B13_86597 = c[1]; 
return f14269(A3_86596, B13_86597, 1.9, Value(function(w14289, "", 3, {K_86486, bam_86491}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// function 110609
Value w14375(const Call& c) { (void)c;     Value l_87048 = c[0]; 
return ({ const Value t193573 = ({ const Value t193571 = l_87048; ({ const Value t193572[] = {TX(2)}; invoke(t193571, NM(20), SITE(127039), t193572, uint32_t(1)); }); }); ({ const Value t193574[] = {Value(function(w14376, "", 1, {}, 2))}; invoke(t193573, NM(16), SITE(127040), t193574, uint32_t(1)); }); });
}
// sheet3 110758
Value w14388(const Call& c) { Globals& G = *now_; (void)c;      
Value k_87067 = ({ const Value t193599 = global(NM(5), SITE(127064)); ({ const Value t193600[] = {TX(19)}; invoke(t193599, NM(41), SITE(127065), t193600, uint32_t(1)); }); });
(void)({ const double t193602 = ({ const double t193601 = G.CELL15_3776; set(k_87067, NM(42), Value(t193601), SITE(127066)); t193601; }); set(k_87067, NM(29), Value(t193602), SITE(127067)); t193602; });
return ({ const Value t193603 = k_87067; ({ const Value t193604[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t193603, NM(43), SITE(127068), t193604, uint32_t(2)); }); });
}
// cell 110778
Value w14391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87073 = c[0]; Value pick6_87074 = c[1]; Value draw4_87075 = c[2]; Value t193624 = c[3]; if (t193624.undef()) t193624 = Value(1.0); Value wide4_87076 = t193624; 
Value key7_87077 = add(name_87073, pick6_87074);
Value q2_87078 = ({ const Value t193625 = get(self, NM(1650), SITE(127084)); ({ const Value t193626[] = {key7_87077}; invoke(t193625, NM(203), SITE(127085), t193626, uint32_t(1)); }); });
if (truthy(q2_87078)) {
return q2_87078;
}
Value n3_87079 = get(get(self, NM(1650), SITE(127086)), NM(204), SITE(127087));
if (less(n3_87079, Value(({ double t193627 = G.ROW4_3777; (t193627 * G.ROW4_3777); })), 3)) {
return get(({ const Value t193629 = ({ const Value t193628 = get(self, NM(1650), SITE(127088)); invoke(t193628, NM(1336), SITE(127089), nullptr, uint32_t(0)); }); invoke(t193629, NM(531), SITE(127090), nullptr, uint32_t(0)); }), NM(532), SITE(127091));
}
Value c2_87080 = get(self, NM(167), SITE(127092)); double k_87081 = ((G.CELL15_3776 / Jmax(num(wide4_87076), 1.02)) * 0.97);
(void)({ const Value t193630 = c2_87080; ({ const Value t193631[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193630, NM(572), SITE(127093), t193631, uint32_t(6)); }); });
(void)({ const Value t193632 = c2_87080; ({ const Value t193633[] = {Value(0.0), Value(0.0), Value(G.CELL15_3776), Value(G.CELL15_3776)}; invoke(t193632, NM(1837), SITE(127094), t193633, uint32_t(4)); }); });
(void)({ const Value t193634 = c2_87080; ({ const Value t193635[] = {Value(k_87081), Value(0.0), Value(0.0), Value((-k_87081)), Value((G.CELL15_3776 / 2.0)), Value((G.CELL15_3776 - 1.0))}; invoke(t193634, NM(572), SITE(127095), t193635, uint32_t(6)); }); });
(void)({ const Value t193637 = ({ const Value t193636 = TX(109); set(c2_87080, NM(184), t193636, SITE(127096)); t193636; }); set(c2_87080, NM(183), t193637, SITE(127097)); t193637; });
(void)({ const Value t193638[] = {c2_87080, pick6_87074}; call(draw4_87075, undefined, t193638, uint32_t(2)); });
(void)(q2_87078 = made(SHAPE(2034), {Value(({ double t193639 = Jmod(num(n3_87079), G.ROW4_3777); (t193639 / G.ROW4_3777); })), Value(({ double t193640 = double(i32((num(n3_87079) / G.ROW4_3777)) | i32(0.0)); (t193640 / G.ROW4_3777); })), Value((G.CELL15_3776 / k_87081)), Value((G.CELL15_3776 / k_87081))}));
(void)({ const Value t193641 = get(self, NM(1650), SITE(127098)); ({ const Value t193642[] = {key7_87077, q2_87078}; invoke(t193641, NM(206), SITE(127099), t193642, uint32_t(2)); }); });
(void)({ const Value t193643 = get(self, NM(344), SITE(127100)); ({ const Value t193644[] = {get(self, NM(1361), SITE(127101)), get(c2_87080, NM(1537), SITE(127102)), Value(({ double t193645 = Jmod(num(n3_87079), G.ROW4_3777); (t193645 * G.CELL15_3776); })), Value(({ double t193646 = double(i32((num(n3_87079) / G.ROW4_3777)) | i32(0.0)); (t193646 * G.CELL15_3776); })), Value(false)}; invoke(t193643, NM(188), SITE(127103), t193644, uint32_t(5)); }); });
(void)({ const bool t193647 = true; set(self, NM(1393), Value(t193647), SITE(127104)); t193647; });
return q2_87078;
}
// dir 110998
Value w14418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87255 = c[0]; Value s2_87256 = c[1]; 
double k_87257 = Jround((num(s2_87256) / 10.0));
if (!equal(get(self, NM(3210), SITE(127348)), Value(k_87257))) {
{
(void)({ const double t193992 = k_87257; set(self, NM(3210), Value(t193992), SITE(127349)); t193992; });
Value a2_87258 = get(({ const Value t193993 = get(sc_87255, NM(160), SITE(127350)); ({ const Value t193994[] = {Value((k_87257 * 10.0)), Value(object())}; invoke(t193993, NM(54), SITE(127351), t193994, uint32_t(2)); }); }), NM(134), SITE(127352));
(void)({ const Value t193995 = listed({Value(std::cos(num(a2_87258))), Value(std::sin(num(a2_87258)))}); set(self, NM(2814), t193995, SITE(127353)); t193995; });
}
}
return get(self, NM(2814), SITE(127354));
}
// function 111677
Value w14569(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_88058 = c.fn->held_()[0]; const Value flat11_88059 = c.fn->held_()[1]; const Value X2_88057 = c.fn->held_()[2];  Value K_88061 = c[0]; 
(void)({ const Value t195189 = get(get(K_88061, NM(198), SITE(128062)), NM(230), SITE(128063)); set(self, NM(230), t195189, SITE(128064)); t195189; });
(void)f3383(({ Obj* t195190 = object(2); copyInto(t195190, K_88061); t195190->put(NM(157), ({ Obj* t195191 = object(2); copyInto(t195191, get(K_88061, NM(157), SITE(128065))); t195191->put(NM(42), Value(function(w14570, "height", 0, {g_88058}, 2))); Value{t195191}; })); Value{t195190}; }), flat11_88059, X2_88057, 50.0);
return undefined;
}
// function 115790
Value w14859(const Call& c) { (void)c;   const Value stamps_89180 = c.fn->held_()[0];  Value K_89182 = c[0]; 
(void)({ const Value t197194 = get(K_89182, NM(79), SITE(129645)); set(stamps_89180, NM(79), t197194, SITE(129646)); t197194; });
(void)({ const Value t197195 = get(K_89182, NM(309), SITE(129647)); set(stamps_89180, NM(3172), t197195, SITE(129648)); t197195; });
return Value(1.0);
}
// U2 116606
Value f14977(Value q2_89898) { 
return listed({element(get(q2_89898, NM(259), SITE(131016)), 0.0), add(element(get(q2_89898, NM(259), SITE(131017)), 1.0), Value(0.7)), element(get(q2_89898, NM(259), SITE(131018)), 2.0)});
}
// function 117029
Value w15061(const Call& c) { (void)c;     Value i_90261 = c[0]; 
return Value(equal(get(i_90261, NM(57), SITE(131573)), TX(83)));
}
// u 117766
double f15166(Value m3_90988, Value c2_90968) { 
return ({ double t200891 = (num(m3_90988) - num(get(c2_90968, NM(260), SITE(133161)))); (t200891 / ({ Value t200890 = get(c2_90968, NM(261), SITE(133162)); (num(t200890) - num(get(c2_90968, NM(260), SITE(133163)))); })); });
}
Value w15166(const Call& c) { (void)c; const Value c2_90968 = c.fn->held_()[0]; return Value(f15166(c[0], c2_90968)); }
// constructor 118030
Value w15199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91226 = c[0]; Value world_91227 = c[1]; 
(void)({ const Value t201346 = gl_91226; set(self, NM(344), t201346, SITE(133605)); t201346; });
(void)({ const Value t201347 = world_91227; set(self, NM(4), t201347, SITE(133606)); t201347; });
(void)({ const Value t201352 = ({ const Value t201350 = ({ const Value t201348 = global(NM(5), SITE(133607)); ({ const Value t201349[] = {TX(19)}; invoke(t201348, NM(41), SITE(133608), t201349, uint32_t(1)); }); }); ({ const Value t201351[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t201350, NM(43), SITE(133609), t201351, uint32_t(2)); }); }); set(self, NM(167), t201352, SITE(133610)); t201352; });
(void)({ const Value t201353 = Value(array()); set(self, NM(87), t201353, SITE(133611)); t201353; });
(void)({ const double t201354 = 0.0; set(self, NM(2079), Value(t201354), SITE(133612)); t201354; });
return self;
}
// grad 118479
Value w15241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91432 = c[0]; Value g_91433 = c[1]; Value stops2_91434 = c[2]; 
for (Walk t202003(stops2_91434); t202003.next();) { const Value t202004 = listOf(t202003.now()); Value t_91435 = element(t202004, 0.0); Value col_91436 = element(t202004, 1.0); Value t202005 = element(t202004, 2.0); if (t202005.undef()) t202005 = Value(1.0); Value a2_91437 = t202005;
(void)({ const Value t202006 = g_91433; ({ const Value t202007[] = {t_91435, ({ const Value t202008 = self; ({ const Value t202009[] = {col_91436, a2_91437}; invoke(t202008, NM(268), SITE(134290), t202009, uint32_t(2)); }); })}; invoke(t202006, NM(45), SITE(134291), t202007, uint32_t(2)); }); });
}
(void)({ const Value t202010 = g_91433; set(get(self, NM(167), SITE(134292)), NM(27), t202010, SITE(134293)); t202010; });
(void)({ const Value t202011 = get(self, NM(167), SITE(134294)); ({ const Value t202012[] = {p_91432}; invoke(t202011, NM(188), SITE(134295), t202012, uint32_t(1)); }); });
return undefined;
}
// back 120030
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91691 = c[0]; 
(void)({ const Value t202413 = P16_91691; ({ const Value t202414[] = {({ const Value t202415[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx2_4044, undefined, t202415, uint32_t(4)); }), TX(2598)}; invoke(t202413, NM(208), SITE(134481), t202414, uint32_t(2)); }); });
(void)({ const Value t202416[] = {P16_91691, TX(9030), TX(9031)}; call(G.line5_4067, undefined, t202416, uint32_t(3)); });
(void)({ const Value t202417 = P16_91691; ({ const Value t202418[] = {({ const Value t202419[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4044, undefined, t202419, uint32_t(4)); }), TX(2598)}; invoke(t202417, NM(135), SITE(134482), t202418, uint32_t(2)); }); });
(void)({ const Value t202420[] = {P16_91691, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(9032), Value(true), Value(0.8)}; call(G.lam_7275, undefined, t202420, uint32_t(5)); });
(void)({ const Value t202421 = P16_91691; ({ const Value t202422[] = {({ const Value t202423[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx2_4044, undefined, t202423, uint32_t(5)); }), TX(380)}; invoke(t202421, NM(208), SITE(134483), t202422, uint32_t(2)); }); });
return undefined;
}
// livery 120324
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91722 = c[0]; Value s2_91723 = c[1]; Value t202672 = c[2]; if (t202672.undef()) t202672 = get(get(P16_91722, NM(150), SITE(134555)), NM(738), SITE(134556)); Value k_91724 = t202672; 
return ({ const Value t202673[] = {P16_91722, ({ const Value t202674[] = {s2_91723}; call(G.shell2_4049, undefined, t202674, uint32_t(1)); }), Value(function(w15326, "", 0, {k_91724, P16_91722}, 2))}; call(G.inside9_4051, undefined, t202673, uint32_t(3)); });
}
// back 120646
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91802 = c[0]; 
for (Walk t202956(listed({Value(30.0)})); t202956.next();) { Value x_91803 = t202956.now();
(void)({ const Value t202957 = P16_91802; ({ const Value t202958[] = {glue({TX(278), x_91803, TX(9082), x_91803, TX(9083)}), Value(1.4), TX(260), Value(0.95)}; invoke(t202957, NM(574), SITE(134651), t202958, uint32_t(4)); }); });
}
(void)({ const Value t202959[] = {P16_91802, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(9084), Value(true), Value(1.6), TX(2598)}; call(G.lam_7275, undefined, t202959, uint32_t(6)); });
(void)({ const Value t202960 = P16_91802; ({ const Value t202961[] = {({ const Value t202962[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx2_4044, undefined, t202962, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.9)}; invoke(t202960, NM(210), SITE(134652), t202961, uint32_t(4)); }); });
(void)({ const Value t202963 = P16_91802; ({ const Value t202964[] = {({ const Value t202965[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4044, undefined, t202965, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t202963, NM(210), SITE(134653), t202964, uint32_t(4)); }); });
(void)({ const Value t202966 = P16_91802; ({ const Value t202967[] = {({ const Value t202968[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4044, undefined, t202968, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.9), TX(260), Value(0.06)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t202966, NM(271), SITE(134654), t202967, uint32_t(4)); }); });
(void)({ const Value t202969 = P16_91802; ({ const Value t202970[] = {({ const Value t202971[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx2_4044, undefined, t202971, uint32_t(5)); }), TX(260), Value(0.9)}; invoke(t202969, NM(208), SITE(134655), t202970, uint32_t(3)); }); });
(void)({ const Value t202972 = P16_91802; ({ const Value t202973[] = {TX(379), ({ const Value t202974[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx2_4044, undefined, t202974, uint32_t(5)); })}; invoke(t202972, NM(292), SITE(134656), t202973, uint32_t(2)); }); });
(void)({ const Value t202975 = P16_91802; ({ const Value t202976[] = {({ const Value t202977[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_4046, undefined, t202977, uint32_t(5)); }), TX(2598), Value(0.9)}; invoke(t202975, NM(208), SITE(134657), t202976, uint32_t(3)); }); });
return undefined;
}
// back 120853
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91834 = c[0]; 
for (Walk t203205(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t203205.next();) { const Value t203206 = listOf(t203205.now()); Value y_91835 = element(t203206, 0.0); Value x_91836 = element(t203206, 1.0);
(void)({ const Value t203207 = P16_91834; ({ const Value t203208[] = {({ const Value t203209[] = {Value((num(x_91836) - 4.0)), y_91835, add(x_91836, Value(3.0)), add(y_91835, Value(6.0)), Value(1.4)}; call(G.bx2_4044, undefined, t203209, uint32_t(5)); }), TX(2598), Value(0.8)}; invoke(t203207, NM(135), SITE(134717), t203208, uint32_t(3)); }); });
}
(void)({ const Value t203210 = P16_91834; ({ const Value t203211[] = {TX(9103), Value(0.9), TX(2593), Value(0.9)}; invoke(t203210, NM(210), SITE(134718), t203211, uint32_t(4)); }); });
(void)({ const Value t203212 = P16_91834; ({ const Value t203213[] = {TX(9104), Value(0.6), TX(2593), Value(0.7)}; invoke(t203212, NM(574), SITE(134719), t203213, uint32_t(4)); }); });
(void)({ const Value t203214[] = {P16_91834, ({ const Value t203215[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4043, undefined, t203215, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane5_4086, undefined, t203214, uint32_t(5)); });
(void)({ const Value t203216 = P16_91834; ({ const Value t203217[] = {({ const Value t203218[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4043, undefined, t203218, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t203216, NM(1871), SITE(134720), t203217, uint32_t(4)); }); });
(void)({ const Value t203219[] = {P16_91834, Value(36.0), Value(57.0), TX(2598), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_7278, undefined, t203219, uint32_t(7)); });
(void)({ const Value t203220[] = {P16_91834, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(9091), Value(true), Value(1.6)}; call(G.lam_7275, undefined, t203220, uint32_t(5)); });
(void)({ const Value t203221 = P16_91834; ({ const Value t203222[] = {({ const Value t203223[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx2_4044, undefined, t203223, uint32_t(5)); }), TX(2598)}; invoke(t203221, NM(208), SITE(134721), t203222, uint32_t(2)); }); });
(void)({ const Value t203224 = P16_91834; ({ const Value t203225[] = {({ const Value t203226[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx2_4044, undefined, t203226, uint32_t(5)); }), TX(373), Value(0.6)}; invoke(t203224, NM(208), SITE(134722), t203225, uint32_t(3)); }); });
(void)({ const Value t203227[] = {P16_91834, Value(96.0), TX(2614), Value((-31.0))}; call(G.plate5_7279, undefined, t203227, uint32_t(4)); });
(void)({ const Value t203228[] = {P16_91834, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_4088, undefined, t203228, uint32_t(6)); });
(void)({ const Value t203229 = P16_91834; ({ const Value t203230[] = {TX(379), ({ const Value t203231[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx2_4044, undefined, t203231, uint32_t(5)); })}; invoke(t203229, NM(292), SITE(134723), t203230, uint32_t(2)); }); });
(void)({ const Value t203232[] = {P16_91834, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203232, uint32_t(4)); });
return undefined;
}
// back 121446
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91932 = c[0]; 
Value top3_91933 = ({ const Value t203912[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t203912, uint32_t(7)); });
(void)({ const Value t203913 = P16_91932; ({ const Value t203914[] = {top3_91933, Value(0.5), TX(2593), Value(0.4)}; invoke(t203913, NM(210), SITE(134914), t203914, uint32_t(4)); }); });
(void)({ const Value t203915 = P16_91932; ({ const Value t203916[] = {({ const Value t203917[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4044, undefined, t203917, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203915, NM(208), SITE(134915), t203916, uint32_t(2)); }); });
(void)({ const Value t203918 = P16_91932; ({ const Value t203919[] = {({ const Value t203920[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4044, undefined, t203920, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(404), Value(0.35)}), listed({Value(1.0), TX(404), Value(0.35)})})}; invoke(t203918, NM(271), SITE(134916), t203919, uint32_t(4)); }); });
for (Walk t203921(listed({listed({TX(210), Value(88.0)}), listed({TX(1954), Value(64.0)})})); t203921.next();) { const Value t203922 = listOf(t203921.now()); Value k_91934 = element(t203922, 0.0); Value x_91935 = element(t203922, 1.0);
{
(void)({ const Value t203923 = P16_91932; ({ const Value t203924[] = {({ const Value t203925[] = {x_91935, Value(279.0), Value(11.6)}; call(G.ov2_4045, undefined, t203925, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203923, NM(135), SITE(134917), t203924, uint32_t(2)); }); });
(void)({ const Value t203926 = P16_91932; ({ const Value t203927[] = {({ const Value t203928[] = {x_91935, Value(279.0), Value(9.0)}; call(G.ov2_4045, undefined, t203928, uint32_t(3)); }), (equal(k_91934, TX(210)) ? TX(46) : TX(382))}; invoke(t203926, NM(135), SITE(134918), t203927, uint32_t(2)); }); });
(void)({ const Value t203929 = P16_91932; ({ const Value t203930[] = {({ const Value t203931[] = {x_91935, Value(279.0), Value(9.0)}; call(G.ov2_4045, undefined, t203931, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t203929, NM(1871), SITE(134919), t203930, uint32_t(4)); }); });
}
}
(void)({ const Value t203932 = P16_91932; ({ const Value t203933[] = {({ const Value t203934[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx2_4044, undefined, t203934, uint32_t(5)); }), Value(1.0), TX(2593), Value(0.9)}; invoke(t203932, NM(210), SITE(134920), t203933, uint32_t(4)); }); });
(void)({ const Value t203935[] = {P16_91932, ({ const Value t203936[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx2_4044, undefined, t203936, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_4087, undefined, t203935, uint32_t(5)); });
(void)({ const Value t203937[] = {P16_91932, ({ const Value t203938[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx2_4044, undefined, t203938, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_4087, undefined, t203937, uint32_t(5)); });
(void)({ const Value t203939 = P16_91932; ({ const Value t203940[] = {({ const Value t203941[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx2_4044, undefined, t203941, uint32_t(4)); }), TX(404)}; invoke(t203939, NM(208), SITE(134921), t203940, uint32_t(2)); }); });
(void)({ const Value t203942 = P16_91932; ({ const Value t203943[] = {({ const Value t203944[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx2_4044, undefined, t203944, uint32_t(5)); }), TX(2598)}; invoke(t203942, NM(208), SITE(134922), t203943, uint32_t(2)); }); });
(void)({ const Value t203945[] = {P16_91932, ({ const Value t203946[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx2_4044, undefined, t203946, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane5_4086, undefined, t203945, uint32_t(5)); });
for (Walk t203947(listed({listed({TX(47), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1954), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2612), Value(82.0), Value(146.0), Value(6.4)})})); t203947.next();) { const Value t203948 = listOf(t203947.now()); Value k_91936 = element(t203948, 0.0); Value x_91937 = element(t203948, 1.0); Value y_91938 = element(t203948, 2.0); Value r_91939 = element(t203948, 3.0);
{
(void)({ const Value t203949 = P16_91932; ({ const Value t203950[] = {({ const Value t203951[] = {x_91937, y_91938, add(r_91939, Value(1.4))}; call(G.ov2_4045, undefined, t203951, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203949, NM(135), SITE(134923), t203950, uint32_t(2)); }); });
(void)({ const Value t203952 = P16_91932; ({ const Value t203953[] = {k_91936, ({ const Value t203954[] = {x_91937, y_91938, r_91939}; call(G.ov2_4045, undefined, t203954, uint32_t(3)); })}; invoke(t203952, NM(292), SITE(134924), t203953, uint32_t(2)); }); });
if (truthy(({ const Value t203955[] = {P16_91932}; call(G.dim12_4053, undefined, t203955, uint32_t(1)); }))) {
(void)({ const Value t203956 = P16_91932; ({ const Value t203957[] = {({ const Value t203958[] = {x_91937, y_91938, r_91939}; call(G.ov2_4045, undefined, t203958, uint32_t(3)); }), Value((num(y_91938) - num(r_91939))), add(y_91938, r_91939), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t203956, NM(1871), SITE(134925), t203957, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203959 = P16_91932; ({ const Value t203960[] = {({ const Value t203961[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov2_4045, undefined, t203961, uint32_t(3)); }), TX(46)}; invoke(t203959, NM(135), SITE(134926), t203960, uint32_t(2)); }); });
(void)({ const Value t203962 = P16_91932; ({ const Value t203963[] = {({ const Value t203964[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4044, undefined, t203964, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203962, NM(208), SITE(134927), t203963, uint32_t(2)); }); });
(void)({ const Value t203965 = P16_91932; ({ const Value t203966[] = {({ const Value t203967[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4044, undefined, t203967, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t203965, NM(271), SITE(134928), t203966, uint32_t(4)); }); });
(void)({ const Value t203968 = P16_91932; ({ const Value t203969[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t203968, NM(635), SITE(134929), t203969, uint32_t(4)); }); });
(void)({ const Value t203970 = P16_91932; ({ const Value t203971[] = {({ const Value t203972[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx2_4044, undefined, t203972, uint32_t(5)); }), TX(46)}; invoke(t203970, NM(208), SITE(134930), t203971, uint32_t(2)); }); });
(void)({ const Value t203973[] = {P16_91932, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_4059, undefined, t203973, uint32_t(4)); });
return undefined;
}
// bars3 123449
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92325 = c[0]; Value y_92326 = c[1]; Value w_92327 = c[2]; Value t206021 = c[3]; if (t206021.undef()) t206021 = Value(118.0); Value m3_92328 = t206021; 
(void)({ const Value t206022 = P16_92325; ({ const Value t206023[] = {glue({TX(278), Value((-num(w_92327))), TX(1), y_92326, TX(9260), Value((num(y_92326) - 3.0)), TX(9261), Value((num(y_92326) - 3.0)), TX(259), w_92327, TX(1), y_92326}), Value(3.0), TX(2598), Value(1.0)}; invoke(t206022, NM(210), SITE(135571), t206023, uint32_t(4)); }); });
if (truthy(m3_92328)) {
{
(void)({ const Value t206024 = P16_92325; ({ const Value t206025[] = {glue({TX(278), Value((num(w_92327) * 0.74)), TX(1), y_92326, TX(259), Value((num(w_92327) * 0.92)), TX(1), Value((num(m3_92328) - 4.0))}), Value(1.6), TX(2598), Value(1.0)}; invoke(t206024, NM(574), SITE(135572), t206025, uint32_t(4)); }); });
(void)({ const Value t206026 = P16_92325; ({ const Value t206027[] = {({ const Value t206028[] = {Value((num(w_92327) * 0.98)), m3_92328, Value(6.4), Value(4.4)}; call(G.ov2_4045, undefined, t206028, uint32_t(4)); }), TX(2598)}; invoke(t206026, NM(135), SITE(135573), t206027, uint32_t(2)); }); });
}
}
return undefined;
}
// s 124780
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value t_92564 = c[0]; 
return ({ const Value t207568[] = {t_92564, Value(function(w15664, "", 0, {t_92564}, 2))}; call(G.memo_4172, undefined, t207568, uint32_t(2)); });
}
// function 126956
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93146 = c[0]; 
Value a2_93147 = ({ const Value t212042[] = {s2_93146}; call(G.list2_4197, undefined, t212042, uint32_t(1)); }); Value m3_93148 = ({ const Value t212043[] = {a2_93147}; call(G.flip2_4199, undefined, t212043, uint32_t(1)); });
if (equal(element(element(m3_93148, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t212044 = m3_93148; invoke(t212044, NM(277), SITE(137654), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_93148, (num(lengthOf(m3_93148, SITE(137655))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t212045 = m3_93148; invoke(t212045, NM(229), SITE(137656), nullptr, uint32_t(0)); });
}
return ({ const Value t212046[] = {({ Arr* t212047 = array(2); spread(t212047, a2_93147); spread(t212047, m3_93148); Value{t212047}; }), Value(true)}; call(G.curve3_4198, undefined, t212046, uint32_t(2)); });
}
// bonnet 127687
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93406 = c[0]; 
Value b_93407 = ({ const Value t213531[] = {TX(10508)}; call(G.shut_4202, undefined, t213531, uint32_t(1)); });
(void)({ const Value t213532 = P16_93406; ({ const Value t213533[] = {b_93407, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t213532, NM(271), SITE(138158), t213533, uint32_t(4)); }); });
(void)({ const Value t213534 = P16_93406; ({ const Value t213535[] = {({ const Value t213536[] = {TX(10509)}; call(G.run4_4203, undefined, t213536, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t213534, NM(210), SITE(138159), t213535, uint32_t(4)); }); });
(void)({ const Value t213537 = P16_93406; ({ const Value t213538[] = {({ const Value t213539[] = {TX(10510)}; call(G.run4_4203, undefined, t213539, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t213537, NM(210), SITE(138160), t213538, uint32_t(4)); }); });
(void)({ const Value t213540 = P16_93406; ({ const Value t213541[] = {({ const Value t213542[] = {TX(10511)}; call(G.run4_4203, undefined, t213542, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t213540, NM(210), SITE(138161), t213541, uint32_t(4)); }); });
(void)({ const Value t213543 = P16_93406; ({ const Value t213544[] = {({ const Value t213545[] = {TX(10512)}; call(G.shut_4202, undefined, t213545, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t213543, NM(271), SITE(138162), t213544, uint32_t(4)); }); });
return undefined;
}
// dash 129835
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93833 = c[0]; 
(void)({ const Value t217576 = P16_93833; ({ const Value t217577[] = {TX(11303), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t217576, NM(208), SITE(139555), t217577, uint32_t(2)); }); });
(void)({ const Value t217578 = P16_93833; ({ const Value t217579[] = {TX(11304), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t217578, NM(271), SITE(139556), t217579, uint32_t(4)); }); });
(void)({ const Value t217580 = P16_93833; ({ const Value t217581[] = {TX(11305), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t217580, NM(208), SITE(139557), t217581, uint32_t(2)); }); });
(void)({ const Value t217582 = P16_93833; ({ const Value t217583[] = {TX(11306), Value(0.6), TX(260), Value(0.7)}; invoke(t217582, NM(210), SITE(139558), t217583, uint32_t(4)); }); });
(void)({ const Value t217584 = P16_93833; ({ const Value t217585[] = {TX(11307), TX(260)}; invoke(t217584, NM(208), SITE(139559), t217585, uint32_t(2)); }); });
(void)({ const Value t217586 = P16_93833; ({ const Value t217587[] = {TX(11308), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t217586, NM(210), SITE(139560), t217587, uint32_t(4)); }); });
(void)({ const Value t217588[] = {P16_93833, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4280, undefined, t217588, uint32_t(6)); });
(void)({ const Value t217589[] = {P16_93833, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4280, undefined, t217589, uint32_t(6)); });
(void)({ const Value t217590[] = {P16_93833, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4280, undefined, t217590, uint32_t(6)); });
for (Walk t217591(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t217591.next();) { Value x_93834 = t217591.now();
(void)({ const Value t217592 = P16_93833; ({ const Value t217593[] = {({ const Value t217594[] = {x_93834, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_4254, undefined, t217594, uint32_t(5)); }), TX(260), Value(0.75)}; invoke(t217592, NM(208), SITE(139561), t217593, uint32_t(3)); }); });
}
(void)({ const Value t217595 = P16_93833; ({ const Value t217596[] = {TX(11309), TX(46)}; invoke(t217595, NM(208), SITE(139562), t217596, uint32_t(2)); }); });
(void)({ const Value t217597 = P16_93833; ({ const Value t217598[] = {TX(11310), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t217597, NM(208), SITE(139563), t217598, uint32_t(2)); }); });
(void)({ const Value t217599 = P16_93833; ({ const Value t217600[] = {({ const Value t217601[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_4254, undefined, t217601, uint32_t(5)); }), TX(260)}; invoke(t217599, NM(208), SITE(139564), t217600, uint32_t(2)); }); });
(void)({ const Value t217602 = P16_93833; ({ const Value t217603[] = {({ const Value t217604[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4254, undefined, t217604, uint32_t(5)); }), TX(260)}; invoke(t217602, NM(208), SITE(139565), t217603, uint32_t(2)); }); });
(void)({ const Value t217605 = P16_93833; ({ const Value t217606[] = {({ const Value t217607[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4254, undefined, t217607, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217605, NM(208), SITE(139566), t217606, uint32_t(2)); }); });
(void)({ const Value t217608 = P16_93833; ({ const Value t217609[] = {({ const Value t217610[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4254, undefined, t217610, uint32_t(5)); }), TX(260)}; invoke(t217608, NM(208), SITE(139567), t217609, uint32_t(2)); }); });
(void)({ const Value t217611 = P16_93833; ({ const Value t217612[] = {({ const Value t217613[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4254, undefined, t217613, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t217611, NM(208), SITE(139568), t217612, uint32_t(2)); }); });
(void)({ const Value t217614 = P16_93833; ({ const Value t217615[] = {TX(11311), Value(0.5), TX(260), Value(0.5)}; invoke(t217614, NM(210), SITE(139569), t217615, uint32_t(4)); }); });
(void)({ const Value t217616[] = {P16_93833, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4280, undefined, t217616, uint32_t(6)); });
(void)({ const Value t217617 = P16_93833; ({ const Value t217618[] = {TX(11312), Value(0.4), TX(260), Value(0.5)}; invoke(t217617, NM(210), SITE(139570), t217618, uint32_t(4)); }); });
(void)({ const Value t217619 = P16_93833; ({ const Value t217620[] = {({ const Value t217621[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_4254, undefined, t217621, uint32_t(5)); }), TX(260), Value(0.6)}; invoke(t217619, NM(208), SITE(139571), t217620, uint32_t(3)); }); });
(void)({ const Value t217622[] = {P16_93833, Value(51.0), Value(20.0)}; call(G.mirror7_4259, undefined, t217622, uint32_t(3)); });
return undefined;
}
// bonnet 130783
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94043 = c[0]; 
Value T5_94044 = (truthy(get(get(P16_94043, NM(150), SITE(140217)), NM(615), SITE(140218))) ? TX(2649) : TX(404)); Value N8_94045 = TX(11678);
(void)({ const Value t219209 = P16_94043; ({ const Value t219210[] = {N8_94045}; invoke(t219209, NM(208), SITE(140219), t219210, uint32_t(1)); }); });
(void)({ const Value t219211 = P16_94043; ({ const Value t219212[] = {N8_94045, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.5), TX(404), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t219211, NM(271), SITE(140220), t219212, uint32_t(4)); }); });
(void)({ const Value t219213 = P16_94043; ({ const Value t219214[] = {TX(11679), T5_94044}; invoke(t219213, NM(208), SITE(140221), t219214, uint32_t(2)); }); });
(void)({ const Value t219215 = P16_94043; ({ const Value t219216[] = {TX(11680), T5_94044}; invoke(t219215, NM(208), SITE(140222), t219216, uint32_t(2)); }); });
(void)({ const Value t219217 = P16_94043; ({ const Value t219218[] = {TX(11681), Value(0.4), TX(2593), Value(0.6)}; invoke(t219217, NM(210), SITE(140223), t219218, uint32_t(4)); }); });
for (Walk t219219(listed({Value(34.6), Value((-86.6))})); t219219.next();) { Value x_94046 = t219219.now();
{
(void)({ const Value t219220 = P16_94043; ({ const Value t219221[] = {glue({TX(278), Value((num(x_94046) - 0.7)), TX(11682), add(x_94046, Value(0.7)), TX(11682), add(x_94046, Value(0.5)), TX(11683), Value((num(x_94046) - 0.5)), TX(11684)})}; invoke(t219220, NM(208), SITE(140224), t219221, uint32_t(1)); }); });
(void)({ const Value t219222 = P16_94043; ({ const Value t219223[] = {({ const Value t219224[] = {x_94046, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4254, undefined, t219224, uint32_t(5)); })}; invoke(t219222, NM(208), SITE(140225), t219223, uint32_t(1)); }); });
(void)({ const Value t219225 = P16_94043; ({ const Value t219226[] = {({ const Value t219227[] = {x_94046, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_4254, undefined, t219227, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219225, NM(208), SITE(140226), t219226, uint32_t(2)); }); });
(void)({ const Value t219228 = P16_94043; ({ const Value t219229[] = {({ const Value t219230[] = {x_94046, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4254, undefined, t219230, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t219228, NM(210), SITE(140227), t219229, uint32_t(4)); }); });
}
}
(void)({ const Value t219231 = P16_94043; ({ const Value t219232[] = {TX(11685), Value(0.9), TX(260), Value(1.0)}; invoke(t219231, NM(210), SITE(140228), t219232, uint32_t(4)); }); });
return undefined;
}
// mir 130892
Value w15931(const Call& c) { (void)c;     Value d_94117 = c[0]; 
return ({ const Value t219398 = d_94117; ({ const Value t219399[] = {regex(TX(4637), "g"), Value(function(w15932, "", 3, {}, 2))}; invoke(t219398, NM(1575), SITE(140289), t219399, uint32_t(2)); }); });
}
// front 131630
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94283 = c[0]; 
(void)({ const Value t220740 = P16_94283; ({ const Value t220741[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t220740, NM(723), SITE(140795), t220741, uint32_t(3)); }); });
(void)({ const Value t220742 = P16_94283; ({ const Value t220743[] = {TX(11947), TX(260)}; invoke(t220742, NM(208), SITE(140796), t220743, uint32_t(2)); }); });
Value O2_94284 = ({ const Value t220744[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4283, undefined, t220744, uint32_t(1)); });
(void)({ const Value t220745[] = {P16_94283, O2_94284, Value(83.4), Value(132.3), made(SHAPE(2149), {Value(0.13), Value(0.28)})}; call(G.shell3_4287, undefined, t220745, uint32_t(5)); });
(void)({ const Value t220746[] = {P16_94283, ({ const Value t220747[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4283, undefined, t220747, uint32_t(1)); }), ({ const Value t220748[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4283, undefined, t220748, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane8_4288, undefined, t220746, uint32_t(5)); });
(void)({ const Value t220749 = P16_94283; ({ const Value t220750[] = {TX(11948), Value(1.0), TX(260)}; invoke(t220749, NM(210), SITE(140797), t220750, uint32_t(3)); }); });
(void)({ const Value t220751 = P16_94283; ({ const Value t220752[] = {TX(11949), Value(1.0), TX(260)}; invoke(t220751, NM(210), SITE(140798), t220752, uint32_t(3)); }); });
(void)({ const Value t220753 = P16_94283; ({ const Value t220754[] = {({ const Value t220755[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4283, undefined, t220755, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.5), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.2)})})}; invoke(t220753, NM(271), SITE(140799), t220754, uint32_t(4)); }); });
(void)({ const Value t220756 = P16_94283; ({ const Value t220757[] = {TX(11950), Value(0.5), TX(2593), Value(0.8)}; invoke(t220756, NM(574), SITE(140800), t220757, uint32_t(4)); }); });
(void)({ const Value t220758 = P16_94283; ({ const Value t220759[] = {TX(11951), TX(373), Value(0.5)}; invoke(t220758, NM(208), SITE(140801), t220759, uint32_t(3)); }); });
(void)({ const Value t220760 = P16_94283; ({ const Value t220761[] = {TX(11952), TX(260)}; invoke(t220760, NM(208), SITE(140802), t220761, uint32_t(2)); }); });
(void)({ const Value t220762[] = {P16_94283, TX(11953), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.35), TX(307), Value(0.28)}), listed({Value(0.7), TX(373), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; call(G.side4_4291, undefined, t220762, uint32_t(5)); });
(void)({ const Value t220763 = P16_94283; ({ const Value t220764[] = {TX(11954), TX(260)}; invoke(t220763, NM(208), SITE(140803), t220764, uint32_t(2)); }); });
for (Walk t220765(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t220765.next();) { Value y_94286 = t220765.now();
(void)({ const Value t220766 = P16_94283; ({ const Value t220767[] = {glue({TX(11955), y_94286, TX(11956), y_94286}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t220766, NM(210), SITE(140804), t220767, uint32_t(4)); }); });
}
(void)({ const Value t220768 = P16_94283; ({ const Value t220769[] = {TX(11957), Value(0.5), TX(2593), Value(0.7)}; invoke(t220768, NM(210), SITE(140805), t220769, uint32_t(4)); }); });
Value L3_94285 = TX(11958);
(void)({ const Value t220770 = P16_94283; ({ const Value t220771[] = {L3_94285, TX(260)}; invoke(t220770, NM(135), SITE(140806), t220771, uint32_t(2)); }); });
(void)({ const Value t220772 = P16_94283; ({ const Value t220773[] = {TX(230), TX(11959), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t220772, NM(292), SITE(140807), t220773, uint32_t(3)); }); });
if (!truthy(({ const Value t220774[] = {P16_94283, TX(230)}; call(G.on2_4289, undefined, t220774, uint32_t(2)); }))) {
{
(void)({ const Value t220775 = P16_94283; ({ const Value t220776[] = {TX(11960), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t220775, NM(1871), SITE(140808), t220776, uint32_t(4)); }); });
(void)({ const Value t220777 = P16_94283; ({ const Value t220778[] = {({ const Value t220779[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4286, undefined, t220779, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t220777, NM(135), SITE(140809), t220778, uint32_t(3)); }); });
(void)({ const Value t220780 = P16_94283; ({ const Value t220781[] = {({ const Value t220782[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4286, undefined, t220782, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t220780, NM(135), SITE(140810), t220781, uint32_t(3)); }); });
}
}
{ double x_94287 = 44.2;
for (; (x_94287 < 63.4); (void)(x_94287 = (x_94287 + 1.7))) {
(void)({ const Value t220784 = P16_94283; ({ const Value t220785[] = {glue({TX(278), Value(x_94287), TX(11961), Value(x_94287), TX(11962)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t220784, NM(574), SITE(140811), t220785, uint32_t(4)); }); });
} }
(void)({ const Value t220786 = P16_94283; ({ const Value t220787[] = {TX(11963), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t220786, NM(574), SITE(140812), t220787, uint32_t(4)); }); });
(void)({ const Value t220788 = P16_94283; ({ const Value t220789[] = {TX(11964), Value(0.7), TX(2593), Value(0.85)}; invoke(t220788, NM(210), SITE(140813), t220789, uint32_t(4)); }); });
(void)({ const Value t220790 = P16_94283; ({ const Value t220791[] = {({ const Value t220792[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4283, undefined, t220792, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.6), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t220790, NM(271), SITE(140814), t220791, uint32_t(4)); }); });
(void)({ const Value t220793 = P16_94283; ({ const Value t220794[] = {({ const Value t220795[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4285, undefined, t220795, uint32_t(5)); }), TX(260)}; invoke(t220793, NM(208), SITE(140815), t220794, uint32_t(2)); }); });
(void)({ const Value t220796 = P16_94283; ({ const Value t220797[] = {({ const Value t220798[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4285, undefined, t220798, uint32_t(5)); }), TX(260)}; invoke(t220796, NM(135), SITE(140816), t220797, uint32_t(2)); }); });
(void)({ const Value t220799 = P16_94283; ({ const Value t220800[] = {({ const Value t220801[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4285, undefined, t220801, uint32_t(5)); }), TX(260)}; invoke(t220799, NM(135), SITE(140817), t220800, uint32_t(2)); }); });
(void)({ const Value t220802 = P16_94283; ({ const Value t220803[] = {TX(1954), TX(11965)}; invoke(t220802, NM(292), SITE(140818), t220803, uint32_t(2)); }); });
(void)({ const Value t220804 = P16_94283; ({ const Value t220805[] = {({ const Value t220806[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4285, undefined, t220806, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t220804, NM(135), SITE(140819), t220805, uint32_t(2)); }); });
{ double x_94288 = 40.6;
for (; (x_94288 < 73.0); (void)(x_94288 = (x_94288 + 1.7))) {
(void)({ const Value t220808 = P16_94283; ({ const Value t220809[] = {glue({TX(278), Value(x_94288), TX(11966), Value(x_94288), TX(11967)}), Value(0.22), TX(260), Value(0.3)}; invoke(t220808, NM(574), SITE(140820), t220809, uint32_t(4)); }); });
} }
(void)({ const Value t220810 = P16_94283; ({ const Value t220811[] = {TX(11968), Value(0.5), TX(2593), Value(0.65)}; invoke(t220810, NM(210), SITE(140821), t220811, uint32_t(4)); }); });
(void)({ const Value t220812 = P16_94283; ({ const Value t220813[] = {TX(11969), TX(373)}; invoke(t220812, NM(208), SITE(140822), t220813, uint32_t(2)); }); });
(void)({ const Value t220814 = P16_94283; ({ const Value t220815[] = {TX(11969), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t220814, NM(271), SITE(140823), t220815, uint32_t(4)); }); });
(void)({ const Value t220816 = P16_94283; ({ const Value t220817[] = {({ const Value t220818[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4285, undefined, t220818, uint32_t(5)); }), TX(260)}; invoke(t220816, NM(135), SITE(140824), t220817, uint32_t(2)); }); });
for (Walk t220819(listed({Value(14.0)})); t220819.next();) { Value x_94289 = t220819.now();
(void)({ const Value t220820 = P16_94283; ({ const Value t220821[] = {glue({TX(278), Value((num(x_94289) - 1.4)), TX(11970), add(x_94289, Value(1.4)), TX(11970), add(x_94289, Value(2.0)), TX(11971), Value((num(x_94289) - 2.0)), TX(11972)}), TX(404), Value(0.8)}; invoke(t220820, NM(135), SITE(140825), t220821, uint32_t(3)); }); });
}
(void)({ const Value t220822 = P16_94283; ({ const Value t220823[] = {({ const Value t220824[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4285, undefined, t220824, uint32_t(5)); }), TX(260)}; invoke(t220822, NM(135), SITE(140826), t220823, uint32_t(2)); }); });
(void)({ const Value t220825 = P16_94283; ({ const Value t220826[] = {({ const Value t220827[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4285, undefined, t220827, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t220825, NM(135), SITE(140827), t220826, uint32_t(2)); }); });
{ double x_94290 = 45.4;
for (; (x_94290 < 57.0); (void)(x_94290 = (x_94290 + 1.6))) {
(void)({ const Value t220829 = P16_94283; ({ const Value t220830[] = {glue({TX(278), Value(x_94290), TX(11973), Value(x_94290), TX(11974)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t220829, NM(574), SITE(140828), t220830, uint32_t(4)); }); });
} }
(void)({ const Value t220831 = P16_94283; ({ const Value t220832[] = {({ const Value t220833[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4283, undefined, t220833, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.45), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t220831, NM(271), SITE(140829), t220832, uint32_t(4)); }); });
(void)({ const Value t220834 = P16_94283; ({ const Value t220835[] = {TX(11975), Value(0.4), TX(2593), Value(0.5)}; invoke(t220834, NM(210), SITE(140830), t220835, uint32_t(4)); }); });
(void)({ const Value t220836 = P16_94283; ({ const Value t220837[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t220836, NM(635), SITE(140831), t220837, uint32_t(4)); }); });
return undefined;
}
// dash 134768
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95097 = c[0]; 
(void)({ const Value t226169 = P16_95097; ({ const Value t226170[] = {({ const Value t226171[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_4205, undefined, t226171, uint32_t(5)); }), TX(260)}; invoke(t226169, NM(208), SITE(142889), t226170, uint32_t(2)); }); });
(void)({ const Value t226172 = P16_95097; ({ const Value t226173[] = {({ const Value t226174[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_4205, undefined, t226174, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226172, NM(271), SITE(142890), t226173, uint32_t(4)); }); });
(void)({ const Value t226175 = P16_95097; ({ const Value t226176[] = {({ const Value t226177[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_4205, undefined, t226177, uint32_t(4)); }), TX(260)}; invoke(t226175, NM(208), SITE(142891), t226176, uint32_t(2)); }); });
Value d_95098 = ({ const Value t226178[] = {TX(13035)}; call(G.shut_4202, undefined, t226178, uint32_t(1)); });
(void)({ const Value t226179 = P16_95097; ({ const Value t226180[] = {d_95098, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t226179, NM(208), SITE(142892), t226180, uint32_t(2)); }); });
(void)({ const Value t226181 = P16_95097; ({ const Value t226182[] = {d_95098, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t226181, NM(271), SITE(142893), t226182, uint32_t(4)); }); });
(void)({ const Value t226183 = P16_95097; ({ const Value t226184[] = {({ const Value t226185[] = {TX(13036)}; call(G.shut_4202, undefined, t226185, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t226183, NM(271), SITE(142894), t226184, uint32_t(4)); }); });
(void)({ const Value t226186 = P16_95097; ({ const Value t226187[] = {({ const Value t226188[] = {TX(13037)}; call(G.run4_4203, undefined, t226188, uint32_t(1)); }), Value(0.5), TX(260), Value(0.7)}; invoke(t226186, NM(210), SITE(142895), t226187, uint32_t(4)); }); });
(void)({ const Value t226189 = P16_95097; ({ const Value t226190[] = {({ const Value t226191[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_4205, undefined, t226191, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t226189, NM(208), SITE(142896), t226190, uint32_t(3)); }); });
(void)({ const Value t226192[] = {P16_95097, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4213, undefined, t226192, uint32_t(7)); });
(void)({ const Value t226193[] = {P16_95097, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4213, undefined, t226193, uint32_t(7)); });
(void)({ const Value t226194 = P16_95097; ({ const Value t226195[] = {({ const Value t226196[] = {TX(13038)}; call(G.shut_4202, undefined, t226196, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226194, NM(208), SITE(142897), t226195, uint32_t(2)); }); });
(void)({ const Value t226197 = P16_95097; ({ const Value t226198[] = {({ const Value t226199[] = {TX(13039)}; call(G.shut_4202, undefined, t226199, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t226197, NM(208), SITE(142898), t226198, uint32_t(2)); }); });
(void)({ const Value t226200 = P16_95097; ({ const Value t226201[] = {({ const Value t226202[] = {TX(13040)}; call(G.run4_4203, undefined, t226202, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t226200, NM(210), SITE(142899), t226201, uint32_t(4)); }); });
for (Walk t226203(listed({Value((-33.4)), Value(33.4)})); t226203.next();) { Value x_95099 = t226203.now();
{
Value q2_95100 = ({ const Value t226204[] = {Value((num(x_95099) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_4205, undefined, t226204, uint32_t(5)); });
(void)({ const Value t226205 = P16_95097; ({ const Value t226206[] = {q2_95100, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t226205, NM(208), SITE(142900), t226206, uint32_t(2)); }); });
(void)({ const Value t226207 = P16_95097; ({ const Value t226208[] = {q2_95100, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t226207, NM(271), SITE(142901), t226208, uint32_t(4)); }); });
(void)({ const Value t226209 = P16_95097; ({ const Value t226210[] = {q2_95100, Value(0.5), TX(260), Value(0.8)}; invoke(t226209, NM(210), SITE(142902), t226210, uint32_t(4)); }); });
(void)({ const Value t226211 = P16_95097; ({ const Value t226212[] = {({ const Value t226213[] = {x_95099, Value((-24.8)), Value(4.7)}; call(G.ov3_4204, undefined, t226213, uint32_t(3)); }), TX(260)}; invoke(t226211, NM(208), SITE(142903), t226212, uint32_t(2)); }); });
(void)({ const Value t226214 = P16_95097; ({ const Value t226215[] = {({ const Value t226216[] = {x_95099, Value((-24.8)), Value(4.5)}; call(G.ov3_4204, undefined, t226216, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t226214, NM(210), SITE(142904), t226215, uint32_t(4)); }); });
for (Walk t226217(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t226217.next();) { Value k_95101 = t226217.now();
(void)({ const Value t226218 = P16_95097; ({ const Value t226219[] = {glue({TX(278), Value((num(x_95099) - 3.4)), TX(1), Value(((-24.8) + (num(k_95101) * 0.9))), TX(259), add(x_95099, Value(3.4)), TX(1), Value((((-24.8) + (num(k_95101) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t226218, NM(210), SITE(142905), t226219, uint32_t(4)); }); });
}
(void)({ const Value t226220 = P16_95097; ({ const Value t226221[] = {({ const Value t226222[] = {x_95099, Value((-36.2)), Value(5.0)}; call(G.ov3_4204, undefined, t226222, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t226220, NM(208), SITE(142906), t226221, uint32_t(2)); }); });
(void)({ const Value t226223 = P16_95097; ({ const Value t226224[] = {({ const Value t226225[] = {x_95099, Value((-36.2)), Value(4.9)}; call(G.ov3_4204, undefined, t226225, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t226223, NM(210), SITE(142907), t226224, uint32_t(4)); }); });
(void)({ const Value t226226 = P16_95097; ({ const Value t226227[] = {({ const Value t226228[] = {glue({Value((num(x_95099) - 1.3)), TX(13041), add(x_95099, Value(1.3)), TX(13041), add(x_95099, Value(1.3)), TX(13042), Value((num(x_95099) - 1.3)), TX(13043)})}; call(G.shut_4202, undefined, t226228, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226226, NM(208), SITE(142908), t226227, uint32_t(2)); }); });
(void)({ const Value t226229 = P16_95097; ({ const Value t226230[] = {glue({TX(278), x_95099, TX(13044)}), Value(0.6), TX(281), Value(0.8)}; invoke(t226229, NM(210), SITE(142909), t226230, uint32_t(4)); }); });
}
}
(void)({ const Value t226231 = P16_95097; ({ const Value t226232[] = {({ const Value t226233[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_4205, undefined, t226233, uint32_t(5)); }), TX(260)}; invoke(t226231, NM(208), SITE(142910), t226232, uint32_t(2)); }); });
(void)({ const Value t226234 = P16_95097; ({ const Value t226235[] = {({ const Value t226236[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_4205, undefined, t226236, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t226234, NM(208), SITE(142911), t226235, uint32_t(3)); }); });
(void)({ const Value t226237 = P16_95097; ({ const Value t226238[] = {({ const Value t226239[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_4205, undefined, t226239, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t226237, NM(271), SITE(142912), t226238, uint32_t(4)); }); });
(void)({ const Value t226240[] = {P16_95097, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4213, undefined, t226240, uint32_t(7)); });
(void)({ const Value t226241 = P16_95097; ({ const Value t226242[] = {({ const Value t226243[] = {TX(13045)}; call(G.shut_4202, undefined, t226243, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t226241, NM(208), SITE(142913), t226242, uint32_t(2)); }); });
(void)({ const Value t226244 = P16_95097; ({ const Value t226245[] = {({ const Value t226246[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_4205, undefined, t226246, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t226244, NM(208), SITE(142914), t226245, uint32_t(2)); }); });
for (Walk t226247(listed({listed({Value((-38.6)), Value(49.0), TX(2636)}), listed({Value((-41.4)), Value(55.0), TX(2636)})})); t226247.next();) { const Value t226248 = listOf(t226247.now()); Value y_95102 = element(t226248, 0.0); Value x_95103 = element(t226248, 1.0); Value c2_95104 = element(t226248, 2.0);
{
(void)({ const Value t226249 = P16_95097; ({ const Value t226250[] = {glue({TX(13046), y_95102, TX(13047)}), Value(0.5), (less(y_95102, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t226249, NM(210), SITE(142915), t226250, uint32_t(4)); }); });
(void)({ const Value t226251 = P16_95097; ({ const Value t226252[] = {({ const Value t226253[] = {x_95103, Value((num(y_95102) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_4205, undefined, t226253, uint32_t(5)); }), c2_95104, Value(0.9)}; invoke(t226251, NM(208), SITE(142916), t226252, uint32_t(3)); }); });
}
}
(void)({ const Value t226254 = P16_95097; ({ const Value t226255[] = {({ const Value t226256[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov3_4204, undefined, t226256, uint32_t(3)); }), TX(260)}; invoke(t226254, NM(208), SITE(142917), t226255, uint32_t(2)); }); });
(void)({ const Value t226257 = P16_95097; ({ const Value t226258[] = {({ const Value t226259[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov3_4204, undefined, t226259, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.8)}; invoke(t226257, NM(210), SITE(142918), t226258, uint32_t(4)); }); });
(void)({ const Value t226260 = P16_95097; ({ const Value t226261[] = {({ const Value t226262[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_4205, undefined, t226262, uint32_t(5)); }), TX(260)}; invoke(t226260, NM(208), SITE(142919), t226261, uint32_t(2)); }); });
(void)({ const Value t226263 = P16_95097; ({ const Value t226264[] = {({ const Value t226265[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_4205, undefined, t226265, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226263, NM(208), SITE(142920), t226264, uint32_t(2)); }); });
(void)({ const Value t226266 = P16_95097; ({ const Value t226267[] = {({ const Value t226268[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4205, undefined, t226268, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t226266, NM(208), SITE(142921), t226267, uint32_t(3)); }); });
for (Walk t226269(listed({Value(46.4), Value(60.4)})); t226269.next();) { Value x_95105 = t226269.now();
(void)({ const Value t226270 = P16_95097; ({ const Value t226271[] = {({ const Value t226272[] = {x_95105, Value((-56.0)), Value(1.2)}; call(G.ov3_4204, undefined, t226272, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t226270, NM(208), SITE(142922), t226271, uint32_t(2)); }); });
}
(void)({ const Value t226273 = P16_95097; ({ const Value t226274[] = {({ const Value t226275[] = {TX(13048)}; call(G.shut_4202, undefined, t226275, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t226273, NM(271), SITE(142923), t226274, uint32_t(4)); }); });
(void)({ const Value t226276 = P16_95097; ({ const Value t226277[] = {TX(13049), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t226276, NM(210), SITE(142924), t226277, uint32_t(4)); }); });
(void)({ const Value t226278 = P16_95097; ({ const Value t226279[] = {({ const Value t226280[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov3_4204, undefined, t226280, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226278, NM(271), SITE(142925), t226279, uint32_t(4)); }); });
return undefined;
}
// bonnet 136116
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95423 = c[0]; 
for (Walk t228752(listed({Value(1.0), Value((-1.0))})); t228752.next();) { Value s2_95425 = t228752.now();
{
(void)({ const Value t228753[] = {P16_95423, Value((num(s2_95425) * 14.0)), Value((-15.0)), Value((num(s2_95425) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_4365, undefined, t228753, uint32_t(6)); });
(void)({ const Value t228754[] = {P16_95423, Value((num(s2_95425) * 15.0)), Value((-21.0)), Value((num(s2_95425) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_4365, undefined, t228754, uint32_t(6)); });
Value T5_95426 = ({ const Value t228755[] = {glue({Value((num(s2_95425) * 33.0)), TX(13493), Value((num(s2_95425) * 33.0)), TX(13494), Value((num(s2_95425) * 34.4)), TX(10852), Value((num(s2_95425) * 47.0)), TX(10852), Value((num(s2_95425) * 48.4)), TX(13494), Value((num(s2_95425) * 48.4)), TX(13495)})}; call(G.shut_4202, undefined, t228755, uint32_t(1)); });
(void)({ const Value t228756 = P16_95423; ({ const Value t228757[] = {T5_95426, TX(2638)}; invoke(t228756, NM(208), SITE(143790), t228757, uint32_t(2)); }); });
(void)({ const Value t228758 = P16_95423; ({ const Value t228759[] = {T5_95426, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t228758, NM(271), SITE(143791), t228759, uint32_t(4)); }); });
{ double y_95427 = (-42.0);
for (; (y_95427 < (-7.0)); (void)(y_95427 = (y_95427 + 2.6))) {
for (Walk t228761(listed({Value(35.4), Value(40.4)})); t228761.next();) { Value x_95428 = t228761.now();
(void)({ const Value t228762 = P16_95423; ({ const Value t228763[] = {glue({TX(278), Value((num(s2_95425) * num(x_95428))), TX(1), Value(y_95427), TX(2594), Value((num(s2_95425) * 2.5)), TX(13496), Value((num(s2_95425) * 2.5))}), Value(0.5), TX(260), Value(0.7)}; invoke(t228762, NM(210), SITE(143792), t228763, uint32_t(4)); }); });
}
} }
}
}
Value N8_95424 = ({ const Value t228764[] = {TX(13497)}; call(G.half2_4200, undefined, t228764, uint32_t(1)); });
(void)({ const Value t228765 = P16_95423; ({ const Value t228766[] = {N8_95424, TX(404)}; invoke(t228765, NM(208), SITE(143793), t228766, uint32_t(2)); }); });
(void)({ const Value t228767 = P16_95423; ({ const Value t228768[] = {N8_95424, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.6), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t228767, NM(271), SITE(143794), t228768, uint32_t(4)); }); });
(void)({ const Value t228769 = P16_95423; ({ const Value t228770[] = {N8_95424, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.28), TX(281), Value(0.1)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(0.72), TX(281), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.45)})})}; invoke(t228769, NM(1870), SITE(143795), t228770, uint32_t(4)); }); });
(void)({ const Value t228771 = P16_95423; ({ const Value t228772[] = {({ const Value t228773[] = {TX(13498)}; call(G.half2_4200, undefined, t228773, uint32_t(1)); }), ({ const Value t228774[] = {P16_95423}; call(G.T44_4364, undefined, t228774, uint32_t(1)); })}; invoke(t228771, NM(208), SITE(143796), t228772, uint32_t(2)); }); });
(void)({ const Value t228775 = P16_95423; ({ const Value t228776[] = {({ const Value t228777[] = {TX(13498)}; call(G.half2_4200, undefined, t228777, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t228775, NM(271), SITE(143797), t228776, uint32_t(4)); }); });
(void)({ const Value t228778 = P16_95423; ({ const Value t228779[] = {({ const Value t228780[] = {TX(13499)}; call(G.shut_4202, undefined, t228780, uint32_t(1)); }), TX(260)}; invoke(t228778, NM(208), SITE(143798), t228779, uint32_t(2)); }); });
(void)({ const Value t228781 = P16_95423; ({ const Value t228782[] = {({ const Value t228783[] = {TX(13500)}; call(G.run4_4203, undefined, t228783, uint32_t(1)); }), Value(0.35), TX(260), Value(0.5)}; invoke(t228781, NM(210), SITE(143799), t228782, uint32_t(4)); }); });
return undefined;
}
// draw 136396
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95648 = c[0]; Value L3_95649 = c[1]; Value X_95650 = c[2]; 
const Value t229279 = listOf(({ const Value t229278[] = {P16_95648, L3_95649, X_95650, made(SHAPE(2155), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4374, undefined, t229278, uint32_t(4)); })); Value x_95651 = element(t229279, 0.0); Value y_95652 = element(t229279, 1.0);
for (Walk t229280(listed({Value(0.24)})); t229280.next();) { Value s2_95653 = t229280.now();
{
(void)({ const Value t229281[] = {P16_95648, Value((num(x_95651) * num(add(s2_95653, Value(0.32))))), Value((num(x_95651) * num(add(s2_95653, Value(0.26))))), Value((num(y_95652) * 0.22)), Value((num(y_95652) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1574), {Value(8.0)})}; call(G.swell_4371, undefined, t229281, uint32_t(8)); });
(void)({ const Value t229282[] = {P16_95648, Value((num(x_95651) * num(s2_95653))), Value((num(x_95651) * num(add(s2_95653, Value(0.02))))), Value((num(y_95652) * 0.22)), Value((num(y_95652) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1574), {Value(8.0)})}; call(G.swell_4371, undefined, t229282, uint32_t(8)); });
if (!truthy(get(get(P16_95648, NM(150), SITE(143927)), NM(414), SITE(143928)))) {
(void)({ const Value t229283 = P16_95648; ({ const Value t229284[] = {glue({TX(278), ({ const Value t229285[] = {Value((num(x_95651) * num(s2_95653)))}; call(G.N5_4370, undefined, t229285, uint32_t(1)); }), TX(1), ({ const Value t229286[] = {Value((num(y_95652) * 0.22))}; call(G.N5_4370, undefined, t229286, uint32_t(1)); }), TX(259), ({ const Value t229287[] = {Value((num(x_95651) * num(add(s2_95653, Value(0.32)))))}; call(G.N5_4370, undefined, t229287, uint32_t(1)); }), TX(1), ({ const Value t229288[] = {Value((num(y_95652) * 0.22))}; call(G.N5_4370, undefined, t229288, uint32_t(1)); }), TX(259), ({ const Value t229289[] = {Value((num(x_95651) * num(add(s2_95653, Value(0.26)))))}; call(G.N5_4370, undefined, t229289, uint32_t(1)); }), TX(1), ({ const Value t229290[] = {Value((num(y_95652) - 10.0))}; call(G.N5_4370, undefined, t229290, uint32_t(1)); }), TX(259), ({ const Value t229291[] = {Value((num(x_95651) * num(add(s2_95653, Value(0.02)))))}; call(G.N5_4370, undefined, t229291, uint32_t(1)); }), TX(1), ({ const Value t229292[] = {Value((num(y_95652) - 10.0))}; call(G.N5_4370, undefined, t229292, uint32_t(1)); }), TX(280)}), TX(260), Value(0.16)}; invoke(t229283, NM(135), SITE(143929), t229284, uint32_t(3)); }); });
}
(void)({ const Value t229293[] = {P16_95648, glue({TX(278), ({ const Value t229294[] = {Value((num(x_95651) * num(add(s2_95653, Value(0.32)))))}; call(G.N5_4370, undefined, t229294, uint32_t(1)); }), TX(1), ({ const Value t229295[] = {Value((num(y_95652) * 0.22))}; call(G.N5_4370, undefined, t229295, uint32_t(1)); }), TX(259), ({ const Value t229296[] = {Value((num(x_95651) * num(add(s2_95653, Value(0.26)))))}; call(G.N5_4370, undefined, t229296, uint32_t(1)); }), TX(1), ({ const Value t229297[] = {Value((num(y_95652) - 10.0))}; call(G.N5_4370, undefined, t229297, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4376, undefined, t229293, uint32_t(3)); });
}
}
(void)({ const Value t229298[] = {P16_95648, Value(0.0), Value(0.0), Value(0.0), add(L3_95649, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4372, undefined, t229298, uint32_t(7)); });
if (!truthy(get(get(P16_95648, NM(150), SITE(143930)), NM(414), SITE(143931)))) {
(void)({ const Value t229299 = P16_95648; ({ const Value t229300[] = {glue({TX(13511), ({ const Value t229301[] = {add(y_95652, Value(4.0))}; call(G.N5_4370, undefined, t229301, uint32_t(1)); })}), Value(1.6), TX(281), Value(0.28)}; invoke(t229299, NM(210), SITE(143932), t229300, uint32_t(4)); }); });
}
return undefined;
}
// draw 136420
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95664 = c[0]; Value L3_95665 = c[1]; Value X_95666 = c[2]; 
const Value t229315 = listOf(({ const Value t229314[] = {P16_95664, L3_95665, X_95666, made(SHAPE(2155), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4374, undefined, t229314, uint32_t(4)); })); Value x_95667 = element(t229315, 0.0); Value y_95668 = element(t229315, 1.0);
(void)({ const Value t229316[] = {P16_95664, glue({TX(2615), ({ const Value t229317[] = {Value((num(y_95668) * 0.18))}; call(G.N5_4370, undefined, t229317, uint32_t(1)); }), TX(2616), ({ const Value t229318[] = {Value((num(x_95667) * 0.62))}; call(G.N5_4370, undefined, t229318, uint32_t(1)); }), TX(1), ({ const Value t229319[] = {Value((num(y_95668) * 0.18))}; call(G.N5_4370, undefined, t229319, uint32_t(1)); }), TX(249), ({ const Value t229320[] = {Value((num(x_95667) * 0.56))}; call(G.N5_4370, undefined, t229320, uint32_t(1)); }), TX(1), ({ const Value t229321[] = {Value((num(y_95668) * 0.9))}; call(G.N5_4370, undefined, t229321, uint32_t(1)); }), TX(2644), ({ const Value t229322[] = {Value((num(y_95668) * 0.94))}; call(G.N5_4370, undefined, t229322, uint32_t(1)); }), TX(2616), ({ const Value t229323[] = {Value(((-num(x_95667)) * 0.56))}; call(G.N5_4370, undefined, t229323, uint32_t(1)); }), TX(1), ({ const Value t229324[] = {Value((num(y_95668) * 0.9))}; call(G.N5_4370, undefined, t229324, uint32_t(1)); }), TX(249), ({ const Value t229325[] = {Value(((-num(x_95667)) * 0.62))}; call(G.N5_4370, undefined, t229325, uint32_t(1)); }), TX(1), ({ const Value t229326[] = {Value((num(y_95668) * 0.18))}; call(G.N5_4370, undefined, t229326, uint32_t(1)); }), TX(2644), ({ const Value t229327[] = {Value((num(y_95668) * 0.18))}; call(G.N5_4370, undefined, t229327, uint32_t(1)); }), TX(280)}), Value(0.0), y_95668, Value(0.15)}; call(G.raise_4377, undefined, t229316, uint32_t(5)); });
(void)({ const Value t229328[] = {P16_95664, Value(0.0), Value(0.0), Value((num(y_95668) * 0.14)), Value((num(y_95668) * 0.96)), Value(5.0), Value((num(x_95667) * 0.5)), made(SHAPE(2163), {Value(26.0), Value(34.0)})}; call(G.wing2_4372, undefined, t229328, uint32_t(8)); });
(void)({ const Value t229329[] = {P16_95664, Value((num(x_95667) * 1.42)), Value((num(x_95667) * 1.4)), Value(0.0), add(L3_95665, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2151), {Value(4.0)})}; call(G.wing2_4372, undefined, t229329, uint32_t(8)); });
if (!truthy(get(get(P16_95664, NM(150), SITE(143933)), NM(414), SITE(143934)))) {
(void)({ const Value t229330[] = {P16_95664, glue({TX(2615), ({ const Value t229331[] = {Value((num(y_95668) * 0.18))}; call(G.N5_4370, undefined, t229331, uint32_t(1)); }), TX(2616), ({ const Value t229332[] = {Value((num(x_95667) * 0.62))}; call(G.N5_4370, undefined, t229332, uint32_t(1)); }), TX(1), ({ const Value t229333[] = {Value((num(y_95668) * 0.18))}; call(G.N5_4370, undefined, t229333, uint32_t(1)); }), TX(249), ({ const Value t229334[] = {Value((num(x_95667) * 0.56))}; call(G.N5_4370, undefined, t229334, uint32_t(1)); }), TX(1), ({ const Value t229335[] = {Value((num(y_95668) * 0.9))}; call(G.N5_4370, undefined, t229335, uint32_t(1)); }), TX(2644), ({ const Value t229336[] = {Value((num(y_95668) * 0.94))}; call(G.N5_4370, undefined, t229336, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4376, undefined, t229330, uint32_t(4)); });
}

(void)({ const Value t229337 = P16_95664; ({ const Value t229338[] = {f16173(0.0, 8.0, L3_95665), TX(260), Value(0.9)}; invoke(t229337, NM(208), SITE(143935), t229338, uint32_t(3)); }); });
(void)({ const Value t229339 = P16_95664; ({ const Value t229340[] = {f16173(21.0, 8.0, L3_95665), TX(260), Value(0.9)}; invoke(t229339, NM(135), SITE(143936), t229340, uint32_t(3)); }); });
(void)({ const Value t229341 = P16_95664; ({ const Value t229342[] = {f16173(0.0, 8.0, L3_95665), Value(0.7), TX(380), Value(0.8)}; invoke(t229341, NM(210), SITE(143937), t229342, uint32_t(4)); }); });
(void)({ const Value t229343 = P16_95664; ({ const Value t229344[] = {f16173(21.0, 8.0, L3_95665), Value(0.7), TX(380), Value(0.8)}; invoke(t229343, NM(574), SITE(143938), t229344, uint32_t(4)); }); });
(void)({ const Value t229345[] = {P16_95664, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2166), {Value(1.2), Value(1.6)})}; call(G.hole3_4378, undefined, t229345, uint32_t(3)); });
(void)({ const Value t229346 = P16_95664; ({ const Value t229347[] = {TX(13512), Value(0.8), TX(2619), Value(1.0)}; invoke(t229346, NM(574), SITE(143939), t229347, uint32_t(4)); }); });
return undefined;
}
// q2 136968
Value f16271(double x_96122, Value e_96123, double k_96124, Value N8_96091) { 
return listed({Value(x_96122), ({ Value t230152 = element(e_96123, 1.0); add(t230152, Value(((num(element(N8_96091, 1.0)) * k_96124) * (-1.0)))); }), Value(({ Value t230153 = element(e_96123, 0.0); (num(t230153) - (num(element(N8_96091, 2.0)) * k_96124)); }))});
}
// function 137802
Value w16364(const Call& c) { (void)c;   const Value y_96421 = c.fn->held_()[0]; const Value PY_96425 = c.fn->held_()[1]; const double r_96422 = num(c.fn->held_()[2]);  Value h4_96428 = c[0]; Value z__96429 = c[1]; 
return add(y_96421, Value(((num(({ const Value t231120[] = {h4_96428, z__96429}; call(PY_96425, undefined, t231120, uint32_t(2)); })) - num(y_96421)) * r_96422)));
}
// outline 138320
Value w16420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96813 = c[0]; Value l_96814 = c[1]; 
Value S37_96815 = ({ const Value t231885 = self; Value t231884 = get(t231885, NM(78), SITE(145706)); if (!truthy(t231884)) { t231884 = ({ const Value t231886[] = {Value((54.0 * G.MOST14_4455))}; construct(global(NM(544), SITE(145708)), t231886, uint32_t(1)); }); set(t231885, NM(78), t231884, SITE(145707)); } t231884; });
double j_96816 = 0.0;
for (Walk t231887(l_96814); t231887.next();) { Value p_96817 = t231887.now();
{
if (((less(get(p_96817, NM(368), SITE(145709)), Value(160.0), 1) || less(get(p_96817, NM(368), SITE(145710)), Value(1.4), 0)) || ({ Value t231888 = get(p_96817, NM(208), SITE(145711)); equal(t231888, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_96818 = ({ Value t231889 = add(get(p_96817, NM(208), SITE(145712)), Value(0.02)); (num(t231889) / G.COLS4_4454); }); double u1_96819 = ({ Value t231890 = add(get(p_96817, NM(208), SITE(145713)), Value(0.98)); (num(t231890) / G.COLS4_4454); });
for (Walk t231891(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231891.next();) { const Value t231892 = listOf(t231891.now()); Value u_96820 = element(t231892, 0.0); Value v_96821 = element(t231892, 1.0);
{
(void)({ double t231895 = ({ const double t231893 = j_96816; j_96816 = (t231893 + 1.0); t231893; }); ({ const Value t231894 = get(p_96817, NM(7), SITE(145714)); put(S37_96815, Value(t231895), t231894); t231894; }); });
(void)({ double t231898 = ({ const double t231896 = j_96816; j_96816 = (t231896 + 1.0); t231896; }); ({ const Value t231897 = get(p_96817, NM(8), SITE(145715)); put(S37_96815, Value(t231898), t231897); t231897; }); });
(void)({ double t231901 = ({ const double t231899 = j_96816; j_96816 = (t231899 + 1.0); t231899; }); ({ const Value t231900 = get(p_96817, NM(4), SITE(145716)); put(S37_96815, Value(t231901), t231900); t231900; }); });
(void)({ double t231905 = ({ const double t231903 = j_96816; j_96816 = (t231903 + 1.0); t231903; }); ({ const double t231904 = (({ double t231902 = (truthy(u_96820) ? 1.0 : 0.0); (t231902 == (less(get(p_96817, NM(1130), SITE(145717)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_96819 : u0_96818); put(S37_96815, Value(t231905), Value(t231904)); t231904; }); });
(void)({ double t231910 = ({ const double t231908 = j_96816; j_96816 = (t231908 + 1.0); t231908; }); ({ const double t231909 = ({ Value t231907 = ({ Value t231906 = get(p_96817, NM(153), SITE(145718)); add(t231906, Value((truthy(v_96821) ? 0.96 : 0.0))); }); (num(t231907) / G.KINDS_397); }); put(S37_96815, Value(t231910), Value(t231909)); t231909; }); });
(void)({ double t231914 = ({ const double t231912 = j_96816; j_96816 = (t231912 + 1.0); t231912; }); ({ const double t231913 = ({ double t231911 = (num(u_96820) - 0.5); (t231911 * G.WIDE13_4453); }); put(S37_96815, Value(t231914), Value(t231913)); t231913; }); });
(void)({ double t231918 = ({ const double t231916 = j_96816; j_96816 = (t231916 + 1.0); t231916; }); ({ const double t231917 = (truthy(v_96821) ? 0.0 : ({ double t231915 = G.HIGH2_4452; (t231915 * (1.0 - (5.0 / G.H5_4451))); })); put(S37_96815, Value(t231918), Value(t231917)); t231917; }); });
(void)({ const double t231920 = 0.0; put(S37_96815, Value(({ const double t231919 = j_96816; j_96816 = (t231919 + 1.0); t231919; })), Value(t231920)); t231920; });
(void)({ const double t231922 = 0.0; put(S37_96815, Value(({ const double t231921 = j_96816; j_96816 = (t231921 + 1.0); t231921; })), Value(t231922)); t231922; });
}
}
}
}
(void)({ const double t231923 = j_96816; set(self, NM(3378), Value(t231923), SITE(145719)); t231923; });
(void)({ const Value t231925 = ({ Arr* t231924 = array(1); spread(t231924, get(A3_96813, NM(957), SITE(145720))); Value{t231924}; }); set(self, NM(3379), t231925, SITE(145721)); t231925; });
return undefined;
}
// constructor 138430
Value w16425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232066 = construct(global(NM(428), SITE(145848)), nullptr, uint32_t(0)); set(self, NM(210), t232066, SITE(145849)); t232066; });
(void)({ const Value t232067 = null; set(self, NM(54), t232067, SITE(145850)); t232067; });
(void)({ const double t232068 = 0.0; set(self, NM(161), Value(t232068), SITE(145851)); t232068; });
return self;
}
// left 139063
Value w16456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97091 = c[0]; 
return Value((1.0 - num(({ const Value t232668[] = {Value(((({ Value t232670 = get(self, NM(161), SITE(146410)); (num(t232670) - num(({ Value t232669 = get(self, NM(797), SITE(146411)); element(t232669, ((num(i_97091) * G.RP_4485) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4487, undefined, t232668, uint32_t(1)); }))));
}
// function 139519
Value w16483(const Call& c) { (void)c;   const Value was_97233 = c.fn->held_()[0]; const Value i_97231 = c.fn->held_()[1]; const Value v_97232 = c.fn->held_()[2];  Value q2_97236 = c[0]; Value n3_97237 = c[1]; 
return ({ const Value t233211 = global(NM(51), SITE(146913)); ({ const Value t233212[] = {({ const Value t233213 = element(was_97233, n3_97237); truthy(t233213) ? t233213 : Value(object()); }), element(q2_97236, 3.0), made(SHAPE(2221), {Value(({ Value t233215 = ({ Value t233214 = get(i_97231, NM(122), SITE(146914)); add(t233214, element(q2_97236, 1.0)); }); (num(t233215) - num(get(v_97232, NM(78), SITE(146915)))); })), get(v_97232, NM(123), SITE(146916)), add(Value((num(get(v_97232, NM(148), SITE(146917))) * 8.0)), n3_97237), Value(0.0), ({ const Value t233216 = get(element(q2_97236, 3.0), NM(710), SITE(146918)); truthy(t233216) ? t233216 : Value(1.0); })})}; invoke(t233211, NM(459), SITE(146919), t233212, uint32_t(3)); }); });
}
// function 140518
Value w16569(const Call& c) { (void)c;   const Value s2_97681 = c.fn->held_()[0]; const Value back5_97693 = c.fn->held_()[1];  Value q2_97776 = c[0]; 
return ({ const Value t234858 = get(q2_97776, NM(255), SITE(148376)); !truthy(t234858) ? t234858 : Value(({ Value t234857 = add(get(q2_97776, NM(78), SITE(148377)), Value(200.0)); less(t234857, Value(((num(s2_97681) - num(back5_97693)) - 4.0)), 1); })); });
}
// function 140908
Value w16614(const Call& c) { (void)c;   const Value l_97937 = c.fn->held_()[0]; const Value S37_97939 = c.fn->held_()[1]; const Value T5_97929 = c.fn->held_()[2]; const Value q2_97932 = c.fn->held_()[3];   
double d_97942 = Jmax(0.0, Jmin(100.0, ({ double t235292 = ({ Value t235290 = element(get(l_97937, NM(1729), SITE(148806)), 0.0); (num(t235290) * std::sin(num(get(S37_97939, NM(134), SITE(148807))))); }); (t235292 - ({ Value t235291 = element(get(l_97937, NM(1729), SITE(148808)), 2.0); (num(t235291) * std::cos(num(get(S37_97939, NM(134), SITE(148809))))); })); }))); Value e_97943 = ({ const Value t235293 = T5_97929; ({ const Value t235294[] = {add(get(q2_97932, NM(78), SITE(148810)), Value(d_97942)), Value(object())}; invoke(t235293, NM(54), SITE(148811), t235294, uint32_t(2)); }); }); double n3_97944 = (({ Value t235299 = get(({ const Value t235295 = T5_97929; ({ const Value t235296[] = {add(add(get(q2_97932, NM(78), SITE(148812)), Value(d_97942)), Value(6.0)), Value(object())}; invoke(t235295, NM(54), SITE(148813), t235296, uint32_t(2)); }); }), NM(8), SITE(148814)); (num(t235299) - num(get(({ const Value t235297 = T5_97929; ({ const Value t235298[] = {Value((num(add(get(q2_97932, NM(78), SITE(148815)), Value(d_97942))) - 6.0)), Value(object())}; invoke(t235297, NM(54), SITE(148816), t235298, uint32_t(2)); }); }), NM(8), SITE(148817)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_97943, NM(134), SITE(148818)))) * n3_97944)), Value(((-std::cos(num(get(e_97943, NM(134), SITE(148819))))) * n3_97944))});
}
// function 141149
Value w16637(const Call& c) { (void)c;     Value a2_98156 = c[0]; Value b_98157 = c[1]; 
return Value(({ Value t235738 = element(a2_98156, 0.0); (num(t235738) - num(element(b_98157, 0.0))); }));
}
// function 141460
Value w16696(const Call& c) { (void)c;     Value n3_98490 = c[0]; 
return Value(Jround((num(n3_98490) * 0.92)));
}
// function 142206
Value w16740(const Call& c) { (void)c;   const Value u_98629 = c.fn->held_()[0]; const Value v_98630 = c.fn->held_()[1];  const Value t237240 = listOf(c[0]); Value a2_98631 = element(t237240, 0.0); Value b_98632 = element(t237240, 1.0); 
return listed({add(u_98629, a2_98631), add(v_98630, b_98632)});
}
// speaker4 142679
Value w16767(const Call& c) { (void)c;     Value D10_98715 = c[0]; Value b_98716 = c[1]; Value h4_98717 = c[2]; Value r_98718 = c[3]; Value t237798 = c[4]; if (t237798.undef()) t237798 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98719 = t237798; 
(void)({ const Value t237799 = D10_98715; ({ const Value t237800[] = {({ const Value t237801 = D10_98715; ({ const Value t237802[] = {b_98716, h4_98717, r_98718}; invoke(t237801, NM(15), SITE(150169), t237802, uint32_t(3)); }); }), col_98719}; invoke(t237799, NM(208), SITE(150170), t237800, uint32_t(2)); }); });
(void)({ const Value t237803 = D10_98715; ({ const Value t237804[] = {({ const Value t237805 = D10_98715; ({ const Value t237806[] = {b_98716, h4_98717, r_98718}; invoke(t237805, NM(15), SITE(150171), t237806, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237803, NM(48), SITE(150172), t237804, uint32_t(4)); }); });
(void)({ const Value t237807 = D10_98715; ({ const Value t237808[] = {({ const Value t237809 = D10_98715; ({ const Value t237810[] = {b_98716, h4_98717, Value((num(r_98718) * 0.72))}; invoke(t237809, NM(15), SITE(150173), t237810, uint32_t(3)); }); }), Value(0.3), TX(260), Value(0.8)}; invoke(t237807, NM(48), SITE(150174), t237808, uint32_t(4)); }); });
return undefined;
}
// hex10 142985
Value w16784(const Call& c) { (void)c;     Value s2_98773 = c[0]; 
Value q2_98774 = ({ const Value t238146 = regex(TX(13529), "i"); ({ const Value t238147[] = {({ const Value t238148 = s2_98773; truthy(t238148) ? t238148 : TX(2); })}; invoke(t238146, NM(265), SITE(150350), t238147, uint32_t(1)); }); });
return (truthy(q2_98774) ? ({ const Value t238149 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t238150[] = {Value(function(w16785, "", 1, {q2_98774}, 2))}; invoke(t238149, NM(16), SITE(150351), t238150, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// helmOff 144227
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value o_99318 = c[0]; Value u_99319 = c[1]; Value d_99320 = c[2]; 
Value s2_99321 = ({ const Value t239389[] = {Value(((num(u_99319) / num(d_99320)) * 2.0))}; call(G.ease9_4668, undefined, t239389, uint32_t(1)); }); Value e_99322 = ({ const Value t239390[] = {Value((((num(u_99319) / num(d_99320)) * 2.0) - 1.0))}; call(G.ease9_4668, undefined, t239390, uint32_t(1)); });
(void)({ const Value t239391[] = {o_99318, Value(G.STAND2_4685), Value((4.0 * (1.0 - num(e_99322)))), Value(({ double t239392 = (12.0 * num(s2_99321)); (t239392 * (1.0 - num(e_99322))); })), TX(47), TX(47)}; call(G.pose2_4701, undefined, t239391, uint32_t(6)); });
{ double h4_99323 = 9.0;
for (; (h4_99323 < 13.0); (void)(h4_99323 = (h4_99323 + 2.0))) {
{
(void)({ double t239396 = h4_99323; ({ const Value t239395 = ({ const Value t239394[] = {element(o_99318, h4_99323), Value(0.24), e_99322}; call(G.mix13_4667, undefined, t239394, uint32_t(3)); }); put(o_99318, Value(t239396), t239395); t239395; }); });
(void)({ double t239400 = (h4_99323 + 1.0); ({ const Value t239399 = ({ const Value t239397[] = {({ Value t239398 = element(o_99318, (h4_99323 + 1.0)); add(t239398, Value((0.08 * num(s2_99321)))); }), Value((-0.3)), e_99322}; call(G.mix13_4667, undefined, t239397, uint32_t(3)); }); put(o_99318, Value(t239400), t239399); t239399; }); });
}
} }
return undefined;
}
// crashStep 144988
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99505 = c[0]; Value t_99506 = c[1]; 
Value c2_99507 = get(self, NM(2062), SITE(151892)); Value g_99508 = get(self, NM(3238), SITE(151893)); Value old3_99509 = get(c2_99507, NM(160), SITE(151894)); Value h4_99510 = get(c2_99507, NM(1347), SITE(151895)); Value ps_99511 = get(self, NM(2478), SITE(151896)); Value k_99512 = get(self, NM(57), SITE(151897)); bool bike2_99513 = equal(k_99512, TX(1572));
(void)({ const Value t239994 = c2_99507; const Value t239996 = get(t239994, NM(160), SITE(151898)); const Value t239997 = add(t239996, dt_99505); set(t239994, NM(160), t239997, SITE(151899)); t239997; });
Value u_99514 = get(c2_99507, NM(160), SITE(151900));
(void)({ const Value t239999 = get(({ const Value t239998[] = {c2_99507, u_99514}; call(G.travel_3889, undefined, t239998, uint32_t(2)); }), NM(272), SITE(151901)); set(self, NM(272), t239999, SITE(151902)); t239999; });
if ((!truthy(get(c2_99507, NM(3033), SITE(151903))) && less(u_99514, Value((num(get(c2_99507, NM(566), SITE(151904))) * 0.3)), 1))) {
{
(void)({ const bool t240000 = true; set(c2_99507, NM(3033), Value(t240000), SITE(151905)); t240000; });
(void)({ const Value t240001 = self; ({ const Value t240002[] = {c2_99507}; invoke(t240001, NM(1084), SITE(151906), t240002, uint32_t(1)); }); });
}
}
if (!bike2_99513) {
{
if (less(u_99514, get(c2_99507, NM(79), SITE(151907)), 0)) {
(void)({ const Value t240004 = ({ const Value t240003[] = {c2_99507, u_99514, k_99512, get(self, NM(705), SITE(151908))}; call(G.tail_3890, undefined, t240003, uint32_t(4)); }); set(ps_99511, NM(805), t240004, SITE(151909)); t240004; });
} else {
if (!truthy(get(c2_99507, NM(922), SITE(151910)))) {
{
(void)({ const bool t240005 = true; set(c2_99507, NM(922), Value(t240005), SITE(151911)); t240005; });
(void)({ const double t240006 = 0.0; set(ps_99511, NM(805), Value(t240006), SITE(151912)); t240006; });
(void)({ const double t240007 = ((-0.9) * Jmin(1.0, num(h4_99510))); set(ps_99511, NM(3548), Value(t240007), SITE(151913)); t240007; });
(void)({ const Value t240008 = ps_99511; const Value t240010 = get(t240008, NM(3549), SITE(151914)); const Value t240011 = add(t240010, Value((0.5 * num(h4_99510)))); set(t240008, NM(3549), t240011, SITE(151915)); t240011; });
{ double n3_99515 = 0.0;
for (; ({ double t240013 = n3_99515; (t240013 < ((6.0 * num(h4_99510)) + 1.0)); }); (n3_99515 = (n3_99515 + 1.0))) {
(void)({ const Value t240014 = self; ({ const Value t240015[] = {Value(5.0), ({ Value t240016 = get(self, NM(260), SITE(151916)); add(t240016, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t240017 = get(self, NM(307), SITE(151917)); add(t240017, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t240014, NM(949), SITE(151918), t240015, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t240018 = get(c2_99507, NM(3558), SITE(151919)); equal(t240018, ({ 0.0; undefined; })); })) {
(void)({ const Value t240021 = ({ const Value t240019 = self; ({ const Value t240020[] = {get(c2_99507, NM(1909), SITE(151920)), h4_99510}; invoke(t240019, NM(3559), SITE(151921), t240020, uint32_t(2)); }); }); set(c2_99507, NM(3558), t240021, SITE(151922)); t240021; });
}
if (((less(get(c2_99507, NM(3558), SITE(151923)), Value(0.0), 1) && less(old3_99509, get(c2_99507, NM(3558), SITE(151924)), 0)) && less(u_99514, get(c2_99507, NM(3558), SITE(151925)), 3))) {
{
(void)({ const double t240022 = ((-0.42) * Jmin(1.0, num(h4_99510))); set(ps_99511, NM(3548), Value(t240022), SITE(151926)); t240022; });
(void)({ const Value t240023 = ps_99511; const Value t240025 = get(t240023, NM(3549), SITE(151927)); const double t240026 = (num(t240025) - (0.3 * Jmin(1.0, num(h4_99510)))); set(t240023, NM(3549), Value(t240026), SITE(151928)); t240026; });
{ double n3_99516 = 0.0;
for (; ({ double t240028 = n3_99516; (t240028 < ((4.0 * num(h4_99510)) + 1.0)); }); (n3_99516 = (n3_99516 + 1.0))) {
(void)({ const Value t240029 = self; ({ const Value t240030[] = {Value(5.0), ({ Value t240032 = ({ Value t240031 = get(self, NM(260), SITE(151929)); add(t240031, get(g_99508, NM(392), SITE(151930))); }); add(t240032, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t240033 = get(self, NM(307), SITE(151931)); add(t240033, call(G.bi_3874, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t240029, NM(949), SITE(151932), t240030, uint32_t(6)); }); });
} }
}
}
if (bike2_99513) {
{
(void)({ const double t240037 = (less(u_99514, Value(0.85), 0) ? (({ double t240036 = std::sin((num(({ const Value t240034[] = {Value((num(u_99514) / 0.85))}; call(G.clamp19_4666, undefined, t240034, uint32_t(1)); })) * M_PI)); (t240036 * num(({ const Value t240035[] = {Value((num(h4_99510) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4666, undefined, t240035, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_99511, NM(805), Value(t240037), SITE(151933)); t240037; });
if (truthy(get(c2_99507, NM(2028), SITE(151934)))) {
{
(void)({ const Value t240039 = ({ const Value t240038[] = {Value(((num(u_99514) - 0.75) / 0.45))}; call(G.ease9_4668, undefined, t240038, uint32_t(1)); }); set(c2_99507, NM(2976), t240039, SITE(151935)); t240039; });
if ((less(old3_99509, Value(1.2), 0) && less(u_99514, Value(1.2), 3))) {
{ double n3_99517 = 0.0;
for (; (n3_99517 < 5.0); (n3_99517 = (n3_99517 + 1.0))) {
(void)({ const Value t240041 = self; ({ const Value t240042[] = {Value(5.0), ({ Value t240043 = get(self, NM(260), SITE(151936)); add(t240043, Value((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3874, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t240041, NM(949), SITE(151937), t240042, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t240046 = ({ const Value t240045 = ({ const Value t240044 = get(self, NM(3541), SITE(151938)); !truthy(t240044) ? t240044 : Value(less(h4_99510, Value(0.35), 1)); }); !truthy(t240045) ? t240045 : Value(less(u_99514, add(Value(0.12), get(c2_99507, NM(566), SITE(151939))), 1)); }); !truthy(t240046) ? t240046 : Value(equal(k_99512, TX(2613))); }))) {
{
(void)({ const bool t240047 = false; set(self, NM(3541), Value(t240047), SITE(151940)); t240047; });
(void)({ const Value t240053 = ({ const Value t240048 = self; ({ const Value t240049[] = {get(G.BIT_3881, NM(118), SITE(151941)), Value((num(({ Value t240050 = get(self, NM(260), SITE(151942)); add(t240050, get(g_99508, NM(392), SITE(151943))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t240051[] = {Value(1.9), Value(3.0)}; call(G.between3_3875, undefined, t240051, uint32_t(2)); }))) - num(h4_99510))), ({ const Value t240052[] = {Value(0.8), Value(2.0)}; call(G.between3_3875, undefined, t240052, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240048, NM(3239), SITE(151944), t240049, uint32_t(8)); }); }); set(c2_99507, NM(118), t240053, SITE(151945)); t240053; });
}
}
if (((less(h4_99510, Value(0.25), 1) && less(u_99514, Value(0.7), 1)) && !truthy(({ const Value t240054 = G.AIR_4; ({ const Value t240055[] = {get(self, NM(148), SITE(151946))}; invoke(t240054, NM(58), SITE(151947), t240055, uint32_t(1)); }); })))) {
{
double s2_99518 = ((0.9 * Jmin(1.0, num(h4_99510))) * std::exp(((-(num(u_99514) - 0.7)) * 0.22)));
if ((s2_99518 > 0.06)) {
{ Value n3_99519 = ({ const Value t240057 = self; ({ const Value t240058[] = {Value(0.0), Value((26.0 * s2_99518)), dt_99505}; invoke(t240057, NM(2878), SITE(151948), t240058, uint32_t(3)); }); });
for (; truthy(({ const double t240059 = num(n3_99519); n3_99519 = Value((t240059 - 1.0)); t240059; })); ) {
(void)({ const Value t240060 = self; ({ const Value t240061[] = {Value(1.0), ({ Value t240067 = ({ Value t240066 = get(self, NM(260), SITE(151949)); add(t240066, Value((truthy(({ const Value t240064 = G.REAR_4676; ({ const Value t240065[] = {get(self, NM(148), SITE(151955))}; invoke(t240064, NM(58), SITE(151956), t240065, uint32_t(1)); }); })) ? (({ Value t240062 = get(g_99508, NM(720), SITE(151950)); (num(t240062) - num(get(c2_99507, NM(208), SITE(151951)))); }) - 0.4) : ({ Value t240063 = add(get(get(self, NM(167), SITE(151952)), NM(1998), SITE(151953)), Value(0.4)); (num(t240063) - (num(get(c2_99507, NM(208), SITE(151954))) * 0.6)); })))); }); add(t240067, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_99508, NM(460), SITE(151957))) * 0.55)), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t240068[] = {Value(1.2), Value(2.4)}; call(G.between3_3875, undefined, t240068, uint32_t(2)); }), Value((0.5 + s2_99518))}; invoke(t240060, NM(949), SITE(151958), t240061, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2411), SITE(151959))) && less(get(t_99506, NM(1822), SITE(151960)), Value(4.0), 3)) && less(u_99514, Value((truthy(({ const bool t240071 = less(get(t_99506, NM(1244), SITE(151963)), Value(0.0), 1); t240071 ? Value(t240071) : ({ const Value t240069 = self; ({ const Value t240070[] = {t_99506}; invoke(t240069, NM(3560), SITE(151964), t240070, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_99507, NM(2028), SITE(151962)), Value(0.0)) ? 1.0 : (equal(get(c2_99507, NM(2028), SITE(151961)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t240072 = true; set(self, NM(2411), Value(t240072), SITE(151965)); t240072; });
(void)({ const Value t240073 = self; ({ const Value t240074[] = {TX(8656), t_99506}; invoke(t240073, NM(3014), SITE(151966), t240074, uint32_t(2)); }); });
}
}
return undefined;
}
// wants 145596
Value w16994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1383), SITE(152902));
}
// thick 146190
double f17022(Value i_100146, Value n3_100140) { 
return (0.022 + ({ double t242130 = (0.05 * Jmin(1.0, (num(i_100146) / 3.0))); (t242130 * Jmin(1.0, ((((num(n3_100140) - 1.0) - num(i_100146)) / 1.5) + 0.4))); }));
}
// floor 148011
Value w17171(const Call& c) { (void)c;   const Value f3_101009 = c.fn->held_()[0];   
return Value((truthy(get(f3_101009, NM(2052), SITE(156414))) ? 0.797 : 0.715));
}
// function 148756
Value w17271(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_101363 = c.fn->held_()[0]; const Value t_101369 = c.fn->held_()[1];  Value e_101401 = c[0]; 
Value u_101402 = ({ const Value t245778 = get(e_101401, NM(3659), SITE(157194)); ({ const Value t245779[] = {TX(14090)}; invoke(t245778, NM(3660), SITE(157195), t245779, uint32_t(1)); }); });
if (truthy(u_101402)) {
{
(void)({ const Value t245780 = get(self, NM(3637), SITE(157196)); ({ const Value t245781[] = {i_101363, Value(num(get(get(u_101402, NM(86), SITE(157197)), NM(1135), SITE(157198))))}; invoke(t245780, NM(302), SITE(157199), t245781, uint32_t(2)); }); });
(void)({ const Value t245784 = ({ const Value t245782 = get(self, NM(84), SITE(157200)); ({ const Value t245783[] = {TX(14090)}; invoke(t245782, NM(2443), SITE(157201), t245783, uint32_t(1)); }); }); ({ const Value t245785[] = {Value(function(w17272, "", 1, {u_101402}, 2))}; invoke(t245784, NM(21), SITE(157202), t245785, uint32_t(1)); }); });
(void)({ Value t245790 = ({ const Value t245787 = get(self, NM(84), SITE(157204)); ({ const Value t245788[] = {TX(14091)}; invoke(t245787, NM(2439), SITE(157205), t245788, uint32_t(1)); }); }); ({ const Value t245789 = get(({ const Value t245786[] = {i_101363}; call(G.worn_943, undefined, t245786, uint32_t(1)); }), NM(153), SITE(157203)); set(t245790, NM(93), t245789, SITE(157206)); t245789; }); });
(void)({ const Value t245791 = self; invoke(t245791, NM(123), SITE(157207), nullptr, uint32_t(0)); });
Value c3_101405 = ({ const Value t245792 = get(self, NM(75), SITE(157208)); ({ const Value t245793[] = {glue({TX(14092), i_101363, TX(14093)})}; invoke(t245792, NM(2439), SITE(157209), t245793, uint32_t(1)); }); });
if (truthy(c3_101405)) {
(void)f5115(c3_101405, i_101363, made(SHAPE(727), {Value(17.0), get(G.C_30, NM(39), SITE(157210))}));
}
return undefined;
}
}
Value k_101403 = ({ Value t245795; t245795 = ({ const Value t245796 = get(get(e_101401, NM(3659), SITE(157211)), NM(86), SITE(157212)); if (t245796.none()) goto L245794; get(t245796, NM(160), SITE(157213)); }); L245794: t245795; });
if (!looseEqual(k_101403, null)) {
{
(void)({ const double t245797 = num(k_101403); set(t_101369, NM(908), Value(t245797), SITE(157214)); t245797; });
(void)({ const Value t245798 = self; invoke(t245798, NM(35), SITE(157215), nullptr, uint32_t(0)); });
(void)({ const Value t245801 = ({ const Value t245799 = get(self, NM(84), SITE(157216)); ({ const Value t245800[] = {TX(14094)}; invoke(t245799, NM(2443), SITE(157217), t245800, uint32_t(1)); }); }); ({ const Value t245802[] = {Value(function(w17273, "", 1, {k_101403}, 2))}; invoke(t245801, NM(21), SITE(157218), t245802, uint32_t(1)); }); });
(void)({ Value t245806 = ({ const Value t245803 = get(self, NM(84), SITE(157219)); ({ const Value t245804[] = {TX(14095)}; invoke(t245803, NM(2439), SITE(157220), t245804, uint32_t(1)); }); }); ({ const Value t245805 = element(element(G.TYRES_4806, k_101403), 1.0); set(t245806, NM(93), t245805, SITE(157221)); t245805; }); });
return undefined;
}
}
Value x_101404 = ({ Value t245808; t245808 = get(({ const Value t245812 = ({ const Value t245809 = get(e_101401, NM(3659), SITE(157222)); const Value t245810 = get(t245809, NM(3660), SITE(157223)); if (t245810.none()) goto L245807; ({ const Value t245811[] = {TX(14096)}; call(t245810, t245809, t245811, uint32_t(1)); }); }); if (t245812.none()) goto L245807; get(t245812, NM(86), SITE(157224)); }), NM(7), SITE(157225)); L245807: t245808; });
if (!truthy(x_101404)) {
return undefined;
}
if (equal(x_101404, TX(8986))) {
return ({ const Value t245813 = self; invoke(t245813, NM(3676), SITE(157226), nullptr, uint32_t(0)); });
}
if (equal(x_101404, TX(14097))) {
return ({ Value t245815; t245815 = ({ const Value t245818 = ({ const Value t245816 = get(self, NM(84), SITE(157227)); ({ const Value t245817[] = {TX(14098)}; invoke(t245816, NM(2439), SITE(157228), t245817, uint32_t(1)); }); }); if (t245818.none()) goto L245814; ({ const Value t245819[] = {made(SHAPE(2335), {TX(2837), TX(14099)})}; invoke(t245818, NM(3668), SITE(157229), t245819, uint32_t(1)); }); }); L245814: t245815; });
}
if (((equal(x_101404, TX(2290)) || equal(x_101404, TX(2874))) || equal(x_101404, TX(39)))) {
(void)({ const Value t245820 = get(self, NM(3637), SITE(157230)); ({ const Value t245821[] = {x_101404}; invoke(t245820, NM(1065), SITE(157231), t245821, uint32_t(1)); }); });
}
if (equal(x_101404, TX(14100))) {
{
(void)({ const Value t245822 = get(self, NM(3637), SITE(157232)); invoke(t245822, NM(2325), SITE(157233), nullptr, uint32_t(0)); });
(void)({ const Value t245823 = TX(14101); set(get(e_101401, NM(3659), SITE(157234)), NM(93), t245823, SITE(157235)); t245823; });
}
}
if (equal(x_101404, TX(4883))) {
{
(void)({ const Value t245824 = get(get(self, NM(3637), SITE(157236)), NM(1557), SITE(157237)); ({ const Value t245825[] = {add(TX(14102), i_101363), null}; invoke(t245824, NM(206), SITE(157238), t245825, uint32_t(2)); }); });
(void)({ const Value t245826 = get(get(self, NM(3637), SITE(157239)), NM(1557), SITE(157240)); ({ const Value t245827[] = {add(TX(13997), i_101363), null}; invoke(t245826, NM(206), SITE(157241), t245827, uint32_t(2)); }); });
(void)({ const Value t245828 = get(self, NM(3637), SITE(157242)); invoke(t245828, NM(3663), SITE(157243), nullptr, uint32_t(0)); });
(void)({ const Value t245829 = self; ({ const Value t245830[] = {i_101363}; invoke(t245829, NM(404), SITE(157244), t245830, uint32_t(1)); }); });
}
}
if (equal(x_101404, TX(3060))) {
(void)({ const Value t245831 = get(self, NM(3637), SITE(157245)); ({ const Value t245832[] = {TX(3060)}; invoke(t245831, NM(3678), SITE(157246), t245832, uint32_t(1)); }); });
}
return undefined;
}
// n3 148828
Value f17280(Value m3_101436, bool ft_101429) { 
return (ft_101429 ? add(({ const Value t245907 = Value((num(m3_101436) * 3.2808)); ({ const Value t245908[] = {Value(1.0)}; invoke(t245907, NM(201), SITE(157331), t245908, uint32_t(1)); }); }), TX(1939)) : add(({ const Value t245909 = m3_101436; ({ const Value t245910[] = {Value(2.0)}; invoke(t245909, NM(201), SITE(157332), t245910, uint32_t(1)); }); }), TX(1860)));
}
// save 148865
Value w17282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3637), SITE(157343)), NM(3661), SITE(157344)), NM(2398), SITE(157345)), NM(2197), SITE(157346)))) {
(void)({ const Value t245924 = get(get(self, NM(3637), SITE(157347)), NM(1557), SITE(157348)); ({ const Value t245925[] = {add(TX(14102), get(self, NM(148), SITE(157349))), (truthy(get(get(get(get(self, NM(3637), SITE(157358)), NM(3661), SITE(157359)), NM(2398), SITE(157360)), NM(473), SITE(157361))) ? get(self, NM(160), SITE(157350)) : ({ Obj* t245926 = object(2); copyInto(t245926, get(self, NM(160), SITE(157351))); t245926->put(NM(473), ({ const Value t245929 = get(({ const Value t245927 = get(self, NM(3637), SITE(157352)); ({ const Value t245928[] = {get(self, NM(148), SITE(157353))}; invoke(t245927, NM(3684), SITE(157354), t245928, uint32_t(1)); }); }), NM(473), SITE(157355)); !t245929.none() ? t245929 : get(get(self, NM(160), SITE(157356)), NM(473), SITE(157357)); })); Value{t245926}; }))}; invoke(t245924, NM(206), SITE(157362), t245925, uint32_t(2)); }); });
} else {
(void)({ const Value t245930 = get(get(self, NM(3637), SITE(157363)), NM(1557), SITE(157364)); ({ const Value t245931[] = {add(TX(14102), get(self, NM(148), SITE(157365))), ({ Obj* t245932 = object(2); copyInto(t245932, ({ const Value t245933 = get(self, NM(3637), SITE(157366)); ({ const Value t245934[] = {get(self, NM(148), SITE(157367))}; invoke(t245933, NM(3684), SITE(157368), t245934, uint32_t(1)); }); })); t245932->put(NM(473), get(get(self, NM(160), SITE(157369)), NM(473), SITE(157370))); Value{t245932}; })}; invoke(t245930, NM(206), SITE(157371), t245931, uint32_t(2)); }); });
}
(void)({ const Value t245935 = get(self, NM(3637), SITE(157372)); invoke(t245935, NM(3663), SITE(157373), nullptr, uint32_t(0)); });
(void)({ const Value t245936 = self; invoke(t245936, NM(3662), SITE(157374), nullptr, uint32_t(0)); });
(void)({ const Value t245937[] = {get(self, NM(3685), SITE(157376))}; call(global(NM(1253), SITE(157375)), undefined, t245937, uint32_t(1)); });
(void)({ const Value t245939 = ({ const Value t245938[] = {Value(function(w17283, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(583), SITE(157377)), undefined, t245938, uint32_t(2)); }); set(self, NM(3685), t245939, SITE(157378)); t245939; });
return undefined;
}
// labels 148873
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_101440 = get(({ Value t245942 = get(get(self, NM(3637), SITE(157382)), NM(1434), SITE(157383)); element(t245942, get(self, NM(148), SITE(157384))); }), NM(1208), SITE(157385)); Value t_101441 = get(self, NM(160), SITE(157386)); Value o_101442 = Value(function(w17285, "o", 2, {self}, 2)); Value car3_101443 = ({ const Value t245943 = self; invoke(t245943, NM(1075), SITE(157387), nullptr, uint32_t(0)); });
(void)({ const Value t245944[] = {TX(4987), ({ const Value t245945 = G.U_21; ({ const Value t245946[] = {TX(4987), Value(({ Value t245947 = get(s2_101440, NM(1996), SITE(157388)); (num(t245947) * num(get(t_101441, NM(1996), SITE(157389)))); })), Value(2.0)}; invoke(t245945, NM(78), SITE(157390), t245946, uint32_t(3)); }); })}; call(o_101442, undefined, t245944, uint32_t(2)); });
(void)({ const Value t245948[] = {TX(4597), (truthy(get(t_101441, NM(2131), SITE(157392))) ? glue({TX(4876), Value(Jround((num(get(t_101441, NM(2131), SITE(157391))) * 100.0))), TX(4895)}) : TX(255))}; call(o_101442, undefined, t245948, uint32_t(2)); });
(void)({ const Value t245949[] = {TX(14029), glue({({ const Value t245951 = Value(Jround(({ Value t245950 = get(s2_101440, NM(1924), SITE(157393)); (num(t245950) * num(get(t_101441, NM(1925), SITE(157394)))); }))); ({ const Value t245952[] = {TX(14116)}; invoke(t245951, NM(1495), SITE(157395), t245952, uint32_t(1)); }); }), TX(2764)})}; call(o_101442, undefined, t245949, uint32_t(2)); });
(void)({ const Value t245953[] = {TX(41), ({ const Value t245954 = G.U_21; ({ const Value t245955[] = {TX(5075), get(t_101441, NM(473), SITE(157396)), Value(1.0)}; invoke(t245954, NM(78), SITE(157397), t245955, uint32_t(3)); }); })}; call(o_101442, undefined, t245953, uint32_t(2)); });
(void)({ const Value t245956[] = {TX(4612), glue({Value(Jround((num(({ const Value t245957 = get(t_101441, NM(331), SITE(157398)); !t245957.none() ? t245957 : Value(1.0); })) * 100.0))), TX(4895)})}; call(o_101442, undefined, t245956, uint32_t(2)); });
(void)({ const Value t245958[] = {TX(2254), glue({({ const Value t245962 = Value((Jround((num(({ Value t245961 = get(s2_101440, NM(1943), SITE(157399)); add(t245961, Value(({ Value t245960 = get(t_101441, NM(2415), SITE(157400)); (num(t245960) * ({ Value t245959 = get(s2_101440, NM(1924), SITE(157401)); (num(t245959) - num(get(s2_101440, NM(1943), SITE(157402)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t245963[] = {TX(14116)}; invoke(t245962, NM(1495), SITE(157403), t245963, uint32_t(1)); }); }), TX(2764)})}; call(o_101442, undefined, t245958, uint32_t(2)); });
(void)({ const Value t245964[] = {TX(4613), glue({TX(5283), ({ const Value t245965 = get(t_101441, NM(2217), SITE(157404)); ({ const Value t245966[] = {Value(2.0)}; invoke(t245965, NM(201), SITE(157405), t245966, uint32_t(1)); }); })})}; call(o_101442, undefined, t245964, uint32_t(2)); });
(void)({ const Value t245967 = get(car3_101443, NM(1944), SITE(157406)); ({ const Value t245968[] = {Value(function(w17286, "", 2, {o_101442, s2_101440}, 2))}; invoke(t245967, NM(21), SITE(157407), t245968, uint32_t(1)); }); });
double p_101444 = (({ Value t245969 = (equal(get(s2_101440, NM(2101), SITE(157409)), TX(1220)) ? Value(1.0) : get(t_101441, NM(1996), SITE(157408))); (num(t245969) * (1.0 + (0.55 * num(get(t_101441, NM(2131), SITE(157410)))))); }) - 1.12); double rev_101445 = (num(get(t_101441, NM(1925), SITE(157411))) - 1.025); double sec7_101446 = Jmax(0.0, ((p_101444 > 0.0) ? ((1.3 * Jpow((p_101444 / 0.1), 1.65)) + (p_101444 * 24.0)) : 0.0)); double rr2_101447 = ((rev_101445 > 0.0) ? (2.4 * Jpow((rev_101445 / 0.045), 2.1)) : 0.0); Value hard_101448 = ({ const Value t245970 = get(self, NM(3637), SITE(157412)); invoke(t245970, NM(3670), SITE(157413), nullptr, uint32_t(0)); }); double worst_101449 = ((sec7_101446 + rr2_101447) * num(hard_101448));
(void)({ Value t245974 = ({ const Value t245971 = get(self, NM(84), SITE(157414)); ({ const Value t245972[] = {TX(14124)}; invoke(t245971, NM(2439), SITE(157415), t245972, uint32_t(1)); }); }); ({ const Value t245973 = (!truthy(hard_101448) ? TX(14117) : ((worst_101449 < 0.5) ? TX(14118) : glue({TX(56), ((worst_101449 < 4.0) ? TX(14119) : ((worst_101449 < 11.0) ? TX(14120) : TX(14121))), TX(14122), Value(Jmax(1.0, Jround((100.0 / worst_101449)))), TX(14123)}))); set(t245974, NM(92), t245973, SITE(157416)); t245973; }); });
return undefined;
}
// function 150252
Value w17479(const Call& c) { (void)c;     Value e_101904 = c[0]; 
return Value((({ Value t248093 = ({ const Value t248089 = e_101904; ({ const Value t248090[] = {TX(251)}; invoke(t248089, NM(54), SITE(159203), t248090, uint32_t(1)); }); }); (num(t248093) * num(({ const Value t248091 = e_101904; ({ const Value t248092[] = {Value((-1.0)), Value(4.0)}; invoke(t248091, NM(410), SITE(159204), t248092, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150317
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value e_101963 = c[0]; 
return Value(({ double t248476 = (({ double t248475 = (truthy(({ const Value t248473 = ({ const Value t248470 = e_101963; ({ const Value t248471[] = {TX(1951)}; invoke(t248470, NM(54), SITE(159386), t248471, uint32_t(1)); }); }); truthy(t248473) ? t248473 : ({ const Value t248472[] = {e_101963, TX(2003), TX(2004), TX(14166), TX(14167)}; call(G.at13_4849, undefined, t248472, uint32_t(5)); }); })) ? 1.0 : 0.0); (t248475 * num(({ const Value t248474[] = {e_101963, Value(1.8), Value(4.0)}; call(G.airy_4854, undefined, t248474, uint32_t(3)); }))); }) * 0.7); (t248476 * double(less(get(e_101963, NM(209), SITE(159387)), Value(2000.0), 0))); }));
}
// function 150481
Value w17641(const Call& c) { (void)c;     Value e_102074 = c[0]; 
return Value((({ double t249069 = ({ Value t249066 = ({ const Value t249062 = e_102074; ({ const Value t249063[] = {TX(1951), TX(1899), TX(79), TX(14163)}; invoke(t249062, NM(54), SITE(159650), t249063, uint32_t(4)); }); }); (num(t249066) * num(({ const Value t249064 = e_102074; ({ const Value t249065[] = {Value((-3.0)), Value(2.0)}; invoke(t249064, NM(410), SITE(159651), t249065, uint32_t(2)); }); }))); }); (t249069 * num(({ const Value t249067 = e_102074; ({ const Value t249068[] = {Value(55.0), Value(250.0)}; invoke(t249067, NM(427), SITE(159652), t249068, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150487
Value w17647(const Call& c) { (void)c;     Value e_102080 = c[0]; 
return Value(({ double t249123 = ({ Value t249120 = ({ const Value t249117 = e_102080; ({ const Value t249118[] = {TX(14163), TX(14167)}; invoke(t249117, NM(54), SITE(159675), t249118, uint32_t(2)); }); }); (num(t249120) * num(({ double t249119 = (num(get(e_102080, NM(357), SITE(159676))) * 1.6); add(Value(t249119), get(e_102080, NM(3775), SITE(159677))); }))); }); (t249123 * num(({ const Value t249121 = e_102080; ({ const Value t249122[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t249121, NM(427), SITE(159678), t249122, uint32_t(3)); }); }))); }));
}
// function 150568
Value w17724(const Call& c) { (void)c;     Value e_102157 = c[0]; 
return Value((({ Value t249640 = ({ Value t249638 = ({ const Value t249634 = e_102157; ({ const Value t249635[] = {TX(84)}; invoke(t249634, NM(54), SITE(159966), t249635, uint32_t(1)); }); }); add(t249638, Value((0.4 * num(({ const Value t249636 = e_102157; ({ const Value t249637[] = {TX(251)}; invoke(t249636, NM(54), SITE(159967), t249637, uint32_t(1)); }); }))))); }); (num(t249640) * num(({ Value t249639 = get(e_102157, NM(298), SITE(159968)); add(t249639, Value((0.5 * num(get(e_102157, NM(3775), SITE(159969)))))); }))); }) * 0.8));
}
// step 150732
Value w17799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102265 = c[0]; Value dt_102266 = c[1]; 
(void)({ const Value t250257 = self; const Value t250259 = get(t250257, NM(160), SITE(160354)); const Value t250260 = add(t250259, dt_102266); set(t250257, NM(160), t250260, SITE(160355)); t250260; });
Value t_102267 = get(self, NM(160), SITE(160356));
(void)({ const Value t250264 = ({ const Value t250263 = get(o_102265, NM(1821), SITE(160357)); !t250263.none() ? t250263 : ({ Value t250262 = get(self, NM(1821), SITE(160358)); add(t250262, Value(((num(({ const Value t250261 = get(o_102265, NM(1909), SITE(160359)); truthy(t250261) ? t250261 : Value(0.0); })) / 3.6) * num(dt_102266)))); }); }); set(self, NM(1821), t250264, SITE(160360)); t250264; });
double kmh_102268 = std::fabs(num(({ const Value t250265 = get(o_102265, NM(1909), SITE(160361)); truthy(t250265) ? t250265 : Value(0.0); })));
(void)({ const Value t250266 = o_102265; set(self, NM(2957), t250266, SITE(160362)); t250266; });
Value room8_102269 = (equal(get(o_102265, NM(79), SITE(160368)), TX(535)) ? ({ const Value t250273 = ({ Value t250268; t250268 = ({ const Value t250270 = ({ const Value t250269 = get(o_102265, NM(157), SITE(160363)); if (t250269.none()) goto L250267; get(t250269, NM(79), SITE(160364)); }); if (t250270.none()) goto L250267; const Value t250271 = get(t250270, NM(1946), SITE(160365)); if (t250271.none()) goto L250267; ({ const Value t250272[] = {get(o_102265, NM(157), SITE(160366)), get(self, NM(1821), SITE(160367))}; call(t250271, t250270, t250272, uint32_t(2)); }); }); L250267: t250268; }); truthy(t250273) ? t250273 : TX(2); }) : null);
if ((!truthy(get(o_102265, NM(79), SITE(160369))) || equal(room8_102269, TX(2)))) {
{
(void)({ const Value t250274 = Value(array()); set(self, NM(945), t250274, SITE(160370)); t250274; });
(void)({ const Value t250275 = get(self, NM(3778), SITE(160371)); invoke(t250275, NM(205), SITE(160372), nullptr, uint32_t(0)); });
(void)({ const Value t250276 = Value(array()); set(self, NM(3779), t250276, SITE(160373)); t250276; });
(void)({ const Value t250277 = ((kmh_102268 < 3.0) ? add(get(self, NM(557), SITE(160374)), dt_102266) : Value(0.0)); set(self, NM(557), t250277, SITE(160375)); t250277; });
if (truthy(get(o_102265, NM(79), SITE(160376)))) {
(void)({ const Value t250278 = self; ({ const Value t250279[] = {o_102265}; invoke(t250278, NM(3789), SITE(160377), t250279, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t250280 = get(self, NM(3790), SITE(160378)); !equal(t250280, get(o_102265, NM(79), SITE(160379))); })) {
{
if (truthy(get(self, NM(3790), SITE(160380)))) {
{
Value p_102272 = get(self, NM(1821), SITE(160381));
(void)({ const Value t250281 = self; invoke(t250281, NM(205), SITE(160382), nullptr, uint32_t(0)); });
(void)({ const Value t250282 = p_102272; set(self, NM(1821), t250282, SITE(160383)); t250282; });
}
}
(void)({ const Value t250283 = get(o_102265, NM(79), SITE(160384)); set(self, NM(3790), t250283, SITE(160385)); t250283; });
}
}
if ((((num(t_102267) - num(get(self, NM(130), SITE(160386)))) > 1.0) || !truthy(get(self, NM(252), SITE(160387))))) {
{
(void)({ const Value t250284 = t_102267; set(self, NM(130), t250284, SITE(160388)); t250284; });
(void)({ const Value t250285 = self; ({ const Value t250286[] = {o_102265}; invoke(t250285, NM(3791), SITE(160389), t250286, uint32_t(1)); }); });
(void)({ const Value t250289 = ({ const Value t250287 = self; ({ const Value t250288[] = {o_102265}; invoke(t250287, NM(2717), SITE(160390), t250288, uint32_t(1)); }); }); set(self, NM(252), t250289, SITE(160391)); t250289; });
(void)({ const Value t250290 = self; ({ const Value t250291[] = {Value(kmh_102268)}; invoke(t250290, NM(590), SITE(160392), t250291, uint32_t(1)); }); });
(void)({ const Value t250292 = self; invoke(t250292, NM(490), SITE(160393), nullptr, uint32_t(0)); });
}
}
Value e_102270 = get(self, NM(252), SITE(160394));
(void)({ const double t250293 = kmh_102268; set(e_102270, NM(1909), Value(t250293), SITE(160395)); t250293; });
(void)({ const Value t250294 = self; const Value t250296 = get(t250294, NM(3771), SITE(160396)); const Value t250297 = add(t250296, Value(({ double t250301 = ({ Value t250299 = ({ const Value t250298 = get(o_102265, NM(3792), SITE(160397)); truthy(t250298) ? t250298 : Value(0.0); }); (num(t250299) - num(get(self, NM(3771), SITE(160398)))); }); (t250301 * num(({ const Value t250300[] = {Value((num(dt_102266) * 5.0))}; call(G.lim4_4868, undefined, t250300, uint32_t(1)); }))); }))); set(t250294, NM(3771), t250297, SITE(160399)); t250297; });
double open11_102271 = ((kmh_102268 > 45.0) ? 0.0 : (truthy(get(o_102265, NM(2393), SITE(160401))) ? (0.3 * num(({ const Value t250302[] = {Value((1.0 - (num(get(self, NM(3771), SITE(160400))) * 3.0)))}; call(G.lim4_4868, undefined, t250302, uint32_t(1)); }))) : 1.0));
(void)({ const Value t250303 = self; const Value t250305 = get(t250303, NM(951), SITE(160402)); const Value t250306 = add(t250305, Value(({ double t250308 = (open11_102271 - num(get(self, NM(951), SITE(160403)))); (t250308 * num(({ const Value t250307[] = {Value((num(dt_102266) * (less(Value(open11_102271), get(self, NM(951), SITE(160404)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4868, undefined, t250307, uint32_t(1)); }))); }))); set(t250303, NM(951), t250306, SITE(160405)); t250306; });
(void)({ const Value t250309 = ((kmh_102268 < 3.0) ? add(get(self, NM(557), SITE(160406)), dt_102266) : Value(0.0)); set(self, NM(557), t250309, SITE(160407)); t250309; });
if ((less(get(self, NM(3771), SITE(160408)), Value(0.33), 1) && less(t_102267, ({ const Value t250310 = get(get(self, NM(2057), SITE(160409)), NM(3771), SITE(160410)); !t250310.none() ? t250310 : Value((-9.0)); }), 1))) {
{
(void)({ Value t250312 = get(self, NM(2057), SITE(160411)); ({ const Value t250311 = add(t_102267, Value(1.5)); set(t250312, NM(3771), t250311, SITE(160412)); t250311; }); });
(void)({ const Value t250313 = self; ({ const Value t250314[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t250313, NM(1098), SITE(160413), t250314, uint32_t(3)); }); });
if (less(({ const Value t250315 = self; invoke(t250315, NM(1308), SITE(160414), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t250316 = self; ({ const Value t250317[] = {Value(1.2), Value(0.7)}; invoke(t250316, NM(1644), SITE(160415), t250317, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t250320 = ({ const Value t250318 = get(o_102265, NM(942), SITE(160416)); !truthy(t250318) ? t250318 : Value(!truthy(get(self, NM(3793), SITE(160417)))); }); !truthy(t250320) ? t250320 : Value(less(t_102267, ({ const Value t250319 = get(get(self, NM(2057), SITE(160418)), NM(942), SITE(160419)); !t250319.none() ? t250319 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250322 = get(self, NM(2057), SITE(160420)); ({ const Value t250321 = add(t_102267, Value(7.0)); set(t250322, NM(942), t250321, SITE(160421)); t250321; }); });
(void)({ const Value t250323 = self; ({ const Value t250324[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t250323, NM(1098), SITE(160422), t250324, uint32_t(3)); }); });
(void)({ const Value t250325 = self; ({ const Value t250326[] = {Value(0.9), Value(0.85)}; invoke(t250325, NM(1644), SITE(160423), t250326, uint32_t(2)); }); });
}
}
(void)({ const bool t250327 = !!truthy(get(o_102265, NM(942), SITE(160424))); set(self, NM(3793), Value(t250327), SITE(160425)); t250327; });
if (truthy(({ const Value t250329 = get(o_102265, NM(746), SITE(160426)); !truthy(t250329) ? t250329 : Value(less(t_102267, ({ const Value t250328 = get(get(self, NM(2057), SITE(160427)), NM(746), SITE(160428)); !t250328.none() ? t250328 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250331 = get(self, NM(2057), SITE(160429)); ({ const Value t250330 = add(t_102267, Value(75.0)); set(t250331, NM(746), t250330, SITE(160430)); t250330; }); });
(void)({ const Value t250332 = self; ({ const Value t250333[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t250332, NM(1644), SITE(160431), t250333, uint32_t(3)); }); });
}
}
(void)({ const Value t250334 = self; ({ const Value t250335[] = {o_102265, dt_102266}; invoke(t250334, NM(3794), SITE(160432), t250335, uint32_t(2)); }); });
(void)({ const Value t250336 = self; ({ const Value t250337[] = {o_102265}; invoke(t250336, NM(2079), SITE(160433), t250337, uint32_t(1)); }); });
(void)({ const Value t250338 = self; ({ const Value t250339[] = {o_102265}; invoke(t250338, NM(1353), SITE(160434), t250339, uint32_t(1)); }); });
(void)({ const Value t250340 = self; ({ const Value t250341[] = {o_102265, dt_102266}; invoke(t250340, NM(3401), SITE(160435), t250341, uint32_t(2)); }); });
(void)({ const Value t250342 = self; ({ const Value t250343[] = {o_102265}; invoke(t250342, NM(3795), SITE(160436), t250343, uint32_t(1)); }); });
{ Value i_102273 = lengthOf(get(self, NM(2027), SITE(160437)), SITE(160438));
for (; truthy(({ const double t250345 = num(i_102273); i_102273 = Value((t250345 - 1.0)); t250345; })); ) {
if (less(get(({ Value t250346 = get(self, NM(2027), SITE(160439)); element(t250346, i_102273); }), NM(54), SITE(160440)), t_102267, 2)) {
(void)({ const Value t250349 = element(({ const Value t250347 = get(self, NM(2027), SITE(160441)); ({ const Value t250348[] = {i_102273, Value(1.0)}; invoke(t250347, NM(349), SITE(160442), t250348, uint32_t(2)); }); }), 0.0); invoke(t250349, NM(1069), SITE(160443), nullptr, uint32_t(0)); });
}
} }
if (less(t_102267, get(self, NM(3452), SITE(160444)), 1)) {
{
(void)({ const Value t250350 = add(t_102267, get(self, NM(492), SITE(160445))); set(self, NM(3452), t250350, SITE(160446)); t250350; });
(void)({ const Value t250353 = add(t_102267, Value((less(get(e_102270, NM(357), SITE(160449)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t250351 = self; invoke(t250351, NM(1308), SITE(160447), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t250352 = self; invoke(t250352, NM(1308), SITE(160448), nullptr, uint32_t(0)); }))))))); set(self, NM(2183), t250353, SITE(160450)); t250353; });
(void)({ const double t250356 = ({ double t250355 = ((num(get(self, NM(2183), SITE(160451))) - num(t_102267)) + 28.0); (t250355 + (45.0 * num(({ const Value t250354 = self; invoke(t250354, NM(1308), SITE(160452), nullptr, uint32_t(0)); })))); }); set(self, NM(492), Value(t250356), SITE(160453)); t250356; });
}
}
if (((kmh_102268 < 62.0) && !truthy(get(e_102270, NM(487), SITE(160454))))) {
{
for (Walk t250357(get(self, NM(945), SITE(160455))); t250357.next();) { Value r_102274 = t250357.now();
if (less(t_102267, get(r_102274, NM(531), SITE(160456)), 3)) {
(void)({ const Value t250358 = self; ({ const Value t250359[] = {r_102274}; invoke(t250358, NM(242), SITE(160457), t250359, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t250360 = self; ({ const Value t250361[] = {Value(kmh_102268)}; invoke(t250360, NM(3796), SITE(160458), t250361, uint32_t(1)); }); });
for (Walk t250362(get(self, NM(945), SITE(160459))); t250362.next();) { Value r_102275 = t250362.now();
(void)({ const Value t250363 = r_102275; const Value t250365 = get(t250363, NM(7), SITE(160460)); const Value t250366 = add(t250365, Value((num(get(r_102275, NM(2718), SITE(160461))) * num(dt_102266)))); set(t250363, NM(7), t250366, SITE(160462)); t250366; });
}
return undefined;
}
// function 150861
Value w17812(const Call& c) { (void)c;     Value k_102329 = c[0]; 
return ({ const Value t250557 = k_102329; ({ const Value t250558[] = {regex(TX(14217), ""), TX(2)}; invoke(t250557, NM(1575), SITE(160641), t250558, uint32_t(2)); }); });
}
// function 151431
Value w17880(const Call& c) { (void)c;     Value v_102601 = c[0]; 
return Value((less(get(v_102601, NM(57), SITE(161568)), Value(10.0), 3) && less(get(v_102601, NM(57), SITE(161569)), Value(13.0), 2)));
}
// out10 152297
Value w17970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_102986 = c[0]; 
return ({ ({ const Value t252862 = g2_102986; ({ const Value t252863[] = {get(self, NM(2232), SITE(162855))}; invoke(t252862, NM(3746), SITE(162856), t252863, uint32_t(1)); }); }); (g2_102986); });
}
// step 152496
Value w17992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_103058 = c[0]; 
if (!equal(on13_103058, Value(!!truthy(get(self, NM(81), SITE(163105)))))) {
{
(void)({ const Value t253110 = on13_103058; set(self, NM(81), t253110, SITE(163106)); t253110; });
(void)({ const Value t253111 = self; ({ const Value t253112[] = {Value((truthy(on13_103058) ? 0.5 : 0.12))}; invoke(t253111, NM(396), SITE(163107), t253112, uint32_t(1)); }); });
(void)({ const Value t253114 = ({ const Value t253113 = self; invoke(t253113, NM(2079), SITE(163108), nullptr, uint32_t(0)); }); set(self, NM(12), t253114, SITE(163109)); t253114; });
}
}
Value ok2_103059 = ({ const Value t253116 = ({ const Value t253115 = get(get(self, NM(209), SITE(163110)), NM(2072), SITE(163111)); !truthy(t253115) ? t253115 : Value(equal(get(get(get(self, NM(209), SITE(163112)), NM(2072), SITE(163113)), NM(554), SITE(163114)), TX(14161))); }); !truthy(t253116) ? t253116 : Value(less(get(self, NM(454), SITE(163115)), Value(0.0), 1)); });
if (truthy(({ const Value t253120 = get(self, NM(581), SITE(163116)); !truthy(t253120) ? t253120 : Value(((!truthy(ok2_103059) || ({ Value t253117 = get(get(self, NM(581), SITE(163117)), NM(2072), SITE(163118)); !equal(t253117, get(get(self, NM(209), SITE(163119)), NM(2072), SITE(163120))); })) || (!truthy(on13_103058) && (({ Value t253119 = ({ const Value t253118 = self; invoke(t253118, NM(2079), SITE(163121), nullptr, uint32_t(0)); }); (num(t253119) - num(get(self, NM(12), SITE(163122)))); }) > 6.0)))); }))) {
return ({ const Value t253121 = self; invoke(t253121, NM(1088), SITE(163123), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_103058) || !truthy(ok2_103059)) || ({ Value t253123 = ({ const Value t253122 = self; invoke(t253122, NM(2079), SITE(163124), nullptr, uint32_t(0)); }); less(t253123, get(self, NM(1597), SITE(163125)), 0); }))) {
{
if (truthy(on13_103058)) {
return undefined;
}
(void)({ const double t253127 = ({ Value t253126 = ({ const Value t253124 = get(self, NM(12), SITE(163126)); !t253124.none() ? t253124 : Value(0.0); }); Jmin(num(t253126), num(({ const Value t253125 = self; invoke(t253125, NM(2079), SITE(163127), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t253127), SITE(163128)); t253127; });
return undefined;
}
}
(void)({ const Value t253129 = ({ const Value t253128 = self; invoke(t253128, NM(2079), SITE(163129), nullptr, uint32_t(0)); }); set(self, NM(12), t253129, SITE(163130)); t253129; });
if (!truthy(get(self, NM(75), SITE(163131)))) {
{
(void)({ const Value t253130 = self; invoke(t253130, NM(742), SITE(163132), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_103060 = ({ const Value t253131 = self; invoke(t253131, NM(527), SITE(163133), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(581), SITE(163140))) ? ({ Value t253132 = get(a2_103060, NM(54), SITE(163134)); less(t253132, Value((num(get(get(a2_103060, NM(730), SITE(163135)), NM(78), SITE(163136))) - 3.0)), 0); }) : ({ Value t253133 = get(a2_103060, NM(730), SITE(163137)); !equal(t253133, get(get(self, NM(581), SITE(163138)), NM(730), SITE(163139))); }))) {
(void)({ const Value t253134 = self; ({ const Value t253135[] = {get(a2_103060, NM(730), SITE(163141))}; invoke(t253134, NM(1040), SITE(163142), t253135, uint32_t(1)); }); });
}
return undefined;
}
// say6 153212
Value f18126(Value s3_103452) { 
return made(SHAPE(2448), {s3_103452});
}
// function 153698
Value w18160(const Call& c) { (void)c;     Value q2_103676 = c[0]; 
return Value(less(element(q2_103676, 0.0), Value(300.0), 1));
}
// r 155048
Value f18302(Value a2_104516, Value b_104517, double y02_104518, double y12_104519, Value q2_104520, Value ink2_104512, Value c2_104514, Value x_104509, Value m3_104511, Value y_104510) { 
(void)({ const Value t257106 = ({ const Value t257105[] = {q2_104520}; call(ink2_104512, undefined, t257105, uint32_t(1)); }); set(c2_104514, NM(27), t257106, SITE(166437)); t257106; });
(void)({ const Value t257107 = c2_104514; ({ const Value t257108[] = {add(x_104509, Value((num(a2_104516) * num(m3_104511)))), Value((num(y_104510) - (y12_104519 * num(m3_104511)))), Value(((num(b_104517) - num(a2_104516)) * num(m3_104511))), Value(((y12_104519 - y02_104518) * num(m3_104511)))}; invoke(t257107, NM(46), SITE(166438), t257108, uint32_t(4)); }); });
return undefined;
}
// clamp26 155674
Value w18347(const Call& c) { (void)c;     Value x_104763 = c[0]; Value t257849 = c[1]; if (t257849.undef()) t257849 = Value(0.0); Value a2_104764 = t257849; Value t257850 = c[2]; if (t257850.undef()) t257850 = Value(1.0); Value b_104765 = t257850; 
return (less(x_104763, a2_104764, 0) ? a2_104764 : (less(x_104763, b_104765, 1) ? b_104765 : x_104763));
}
// need3 156835
Value f18476(Value L3_105290, double air_105294, Value x_105061) { 
return ({ const Value t259862 = L3_105290; ({ const Value t259863[] = {Value(function(w18477, "", 2, {Value(air_105294), x_105061}, 2)), Value((-air_105294))}; invoke(t259862, NM(475), SITE(169654), t259863, uint32_t(2)); }); });
}
// reset 156991
Value w18490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259903 = null; set(self, NM(624), t259903, SITE(169683)); t259903; });
(void)({ const double t259904 = 0.0; set(self, NM(585), Value(t259904), SITE(169684)); t259904; });
(void)({ const double t259905 = 0.0; set(self, NM(194), Value(t259905), SITE(169685)); t259905; });
(void)({ const double t259906 = 0.0; set(self, NM(160), Value(t259906), SITE(169686)); t259906; });
(void)({ const Value t259907 = null; set(self, NM(2493), t259907, SITE(169687)); t259907; });
return undefined;
}
// yes 157885
Value w18576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t260896 = ({ const Value t260895 = self; invoke(t260895, NM(3972), SITE(170553), nullptr, uint32_t(0)); }); equal(t260896, get(G.NAMES11_5023, NM(3970), SITE(170554))); }) ? 1.0 : 0.0));
}
// ask 158984
Value w18669(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14755), TX(14756), TX(14757)}), listed({TX(2870), TX(14758), TX(14759)})})});
}
// with 159044
Value w18690(const Call& c) { (void)c;      
return made(SHAPE(2526), {TX(14822)});
}
// then 159084
Value w18701(const Call& c) { (void)c;     Value x_105943 = c[0]; Value k_105944 = c[1]; 
return (equal(k_105944, TX(365)) ? listed({listed({TX(2), TX(14875)})}) : listed({listed({TX(2), TX(14876)})}));
}
// then 159109
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value x_105947 = c[0]; Value k_105948 = c[1]; 
return (equal(k_105948, TX(2574)) ? listed({listed({TX(14627), TX(14901), TX(14902)}), listed({TX(2), TX(14903)})}) : (equal(k_105948, TX(8691)) ? listed({listed({TX(2972), TX(14904), TX(2472)}), listed({TX(2), TX(14905)})}) : listed({listed({TX(2), TX(14906)}), listed({TX(14627), TX(14907), TX(14908)}), listed({TX(2973), TX(14909), TX(14910)}), listed({TX(345), TX(3056)}), listed({TX(2), TX(14911)}), listed({TX(2), TX(14912)}), listed({TX(2), TX(14913)}), listed({TX(2), glue({({ const Value t261368[] = {G.FOOT3_5050}; call(G.cap2_5052, undefined, t261368, uint32_t(1)); }), TX(14914)})})})));
}
// then 159200
Value w18736(const Call& c) { (void)c;     Value x_105976 = c[0]; Value k_105977 = c[1]; 
return (equal(k_105977, TX(2544)) ? listed({listed({TX(345), TX(14992)}), listed({TX(2545), TX(15049), TX(14814)}), listed({TX(345), TX(15050)}), listed({TX(2545), TX(15051), TX(13890)})}) : listed({listed({TX(2545), TX(15052), TX(13890)}), listed({TX(2), TX(15053)})}));
}
// function 159728
Value w18895(const Call& c) { (void)c;     Value x_106130 = c[0]; 
return Value(less(get(x_106130, NM(367), SITE(171298)), Value((-1.0)), 0));
}
// movesText 160228
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value l_106248 = c[0]; 
return ({ const Value t261680 = ({ const Value t261678 = ({ const Value t261677[] = {l_106248}; call(G.added_5156, undefined, t261677, uint32_t(1)); }); ({ const Value t261679[] = {Value(function(w18964, "", 1, {}, 2))}; invoke(t261678, NM(16), SITE(171385), t261679, uint32_t(1)); }); }); ({ const Value t261681[] = {TX(64)}; invoke(t261680, NM(17), SITE(171386), t261681, uint32_t(1)); }); });
}
// function 160727
Value w19068(const Call& c) { (void)c;     Value q2_106439 = c[0]; 
return Value(equal(get(q2_106439, NM(87), SITE(171644)), TX(1632)));
}
// fit2 160895
Value w19091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106481 = c[0]; Value c2_106482 = c[1]; 
return ({ const Value t262114 = ({ const Value t262113 = ({ const Value t262112[] = {s2_106481, c2_106482}; call(G.ready6_5190, undefined, t262112, uint32_t(2)); }); !truthy(t262113) ? t262113 : Value(!truthy(get(c2_106482, NM(2011), SITE(171704)))); }); !truthy(t262114) ? t262114 : Value(!truthy(get(c2_106482, NM(2167), SITE(171705)))); });
}
// ok 160918
Value w19162(const Call& c) { (void)c;     Value s2_106524 = c[0]; 
return ({ const bool t262193 = ((!truthy(get(s2_106524, NM(2105), SITE(171777))) && !truthy(get(s2_106524, NM(2106), SITE(171778)))) && less(get(s2_106524, NM(2038), SITE(171779)), Value(0.0), 1)); !t262193 ? Value(t262193) : ({ const Value t262191 = get(s2_106524, NM(1434), SITE(171780)); ({ const Value t262192[] = {Value(function(w19163, "", 1, {s2_106524}, 2))}; invoke(t262191, NM(56), SITE(171781), t262192, uint32_t(1)); }); }); });
}
// ok 160922
Value w19167(const Call& c) { (void)c;      
return Value(true);
}
// order 161139
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106599 = c[0]; Value i_106600 = c[1]; Value v_106601 = c[2]; 
(void)({ const Value t262402[] = {s2_106599}; call(G.free2_5266, undefined, t262402, uint32_t(1)); });
(void)(i_106600 = Value(num(i_106600)));
(void)({ const Value t262403[] = {({ const Value t262408 = ({ const Value t262404[] = {i_106600}; call(G.forNew_5171, undefined, t262404, uint32_t(1)); }); !truthy(t262408) ? t262408 : Value(({ Value t262407 = get(({ Value t262405 = G.CARS4_5089; element(t262405, i_106600); }), NM(2028), SITE(171941)); less(t262407, ({ const Value t262406[] = {s2_106599}; call(G.tier_5248, undefined, t262406, uint32_t(1)); }), 2); })); }), TX(15697)}; call(G.need2_5265, undefined, t262403, uint32_t(2)); });
(void)({ const Value t262409[] = {Value(less(lengthOf(get(s2_106599, NM(1434), SITE(171942)), SITE(171943)), Value(4.0), 0)), TX(15679)}; call(G.need2_5265, undefined, t262409, uint32_t(2)); });
(void)({ const Value t262410[] = {element(({ Value t262411 = G.PAINTS_931; element(t262411, i_106600); }), v_106601), TX(15698)}; call(G.need2_5265, undefined, t262410, uint32_t(2)); });
Value p_106602 = ({ const Value t262412[] = {s2_106599, i_106600}; call(G.newPrice_5170, undefined, t262412, uint32_t(2)); });
(void)({ const Value t262413[] = {s2_106599, p_106602}; call(G.cash_5268, undefined, t262413, uint32_t(2)); });
(void)f5339(s2_106599, Value((-num(p_106602))), TX(3332));
Value car3_106603 = f5341(s2_106599, i_106600, Value(0.0));
(void)({ const Value t262414 = global(NM(51), SITE(171944)); ({ const Value t262415[] = {car3_106603, made(SHAPE(2556), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_106602, Value(num(v_106601)), add(({ const Value t262416[] = {s2_106599}; call(G.stamp2_5192, undefined, t262416, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(796), {get(({ Value t262417 = G.CARS4_5089; element(t262417, i_106600); }), NM(133), SITE(171945)), Value(98.0)}), glue({TX(15699), ({ const Value t262418[] = {i_106600}; call(G.carName_5095, undefined, t262418, uint32_t(1)); }), TX(64), ({ const Value t262420 = get(element(({ Value t262419 = G.PAINTS_931; element(t262419, i_106600); }), v_106601), NM(153), SITE(171946)); invoke(t262420, NM(2060), SITE(171947), nullptr, uint32_t(0)); }), TX(15700), ({ const Value t262421[] = {i_106600, TX(3293), TX(3294)}; call(G.by2_5106, undefined, t262421, uint32_t(3)); }), TX(15701)})})}; invoke(t262414, NM(459), SITE(171948), t262415, uint32_t(2)); }); });
(void)({ const Value t262422 = get(s2_106599, NM(1434), SITE(171949)); ({ const Value t262423[] = {car3_106603}; invoke(t262422, NM(2), SITE(171950), t262423, uint32_t(1)); }); });
(void)({ Value t262426 = get(s2_106599, NM(2008), SITE(171953)); ({ const Value t262425 = add(({ const Value t262424 = get(get(s2_106599, NM(2008), SITE(171951)), NM(2200), SITE(171952)); truthy(t262424) ? t262424 : Value(0.0); }), Value(1.0)); set(t262426, NM(2200), t262425, SITE(171954)); t262425; }); });
(void)({ const Value t262427[] = {s2_106599, glue({TX(15702), ({ const Value t262428[] = {i_106600}; call(G.carName_5095, undefined, t262428, uint32_t(1)); }), TX(3558), ({ const Value t262430 = get(element(({ Value t262429 = G.PAINTS_931; element(t262429, i_106600); }), v_106601), NM(153), SITE(171955)); invoke(t262430, NM(2060), SITE(171956), nullptr, uint32_t(0)); }), TX(2849), ({ const Value t262431[] = {p_106602}; call(G.money_5078, undefined, t262431, uint32_t(1)); }), TX(15703)})}; call(G.note_5155, undefined, t262427, uint32_t(2)); });
return undefined;
}
// advertise 161179
Value w19206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106616 = c[0]; Value id_106617 = c[1]; 
(void)({ const Value t262477[] = {s2_106616}; call(G.free2_5266, undefined, t262477, uint32_t(1)); });
Value c2_106618 = ({ const Value t262478[] = {s2_106616, id_106617}; call(G.own8_5193, undefined, t262478, uint32_t(2)); });
(void)({ const Value t262479[] = {Value(!truthy(({ Value t262481; t262481 = ({ const Value t262482 = c2_106618; if (t262482.none()) goto L262480; get(t262482, NM(2011), SITE(171989)); }); L262480: t262481; }))), TX(15707)}; call(G.need2_5265, undefined, t262479, uint32_t(2)); });
(void)({ const Value t262483[] = {({ const Value t262488 = ({ const Value t262487 = ({ const Value t262484 = c2_106618; !truthy(t262484) ? t262484 : Value(!truthy(get(c2_106618, NM(1997), SITE(171990)))); }); !truthy(t262487) ? t262487 : Value(({ Value t262486 = get(c2_106618, NM(585), SITE(171991)); less(t262486, ({ const Value t262485[] = {s2_106616}; call(G.stamp2_5192, undefined, t262485, uint32_t(1)); }), 2); })); }); !truthy(t262488) ? t262488 : Value(!truthy(get(c2_106618, NM(2039), SITE(171992)))); }), TX(15713)}; call(G.need2_5265, undefined, t262483, uint32_t(2)); });
(void)({ const Value t262489[] = {Value(!truthy(get(c2_106618, NM(2167), SITE(171993)))), ({ const Value t262490[] = {c2_106618}; call(G.NOTYOURS_5314, undefined, t262490, uint32_t(1)); })}; call(G.need2_5265, undefined, t262489, uint32_t(2)); });
(void)({ const Value t262491[] = {s2_106616, Value(40.0)}; call(G.cash_5268, undefined, t262491, uint32_t(2)); });
(void)f5339(s2_106616, Value((-40.0)), TX(3332));
(void)({ const Value t262493 = add(({ const Value t262492[] = {s2_106616}; call(G.stamp2_5192, undefined, t262492, uint32_t(1)); }), Value(1.0)); set(c2_106618, NM(2039), t262493, SITE(171994)); t262493; });
return undefined;
}
// sit 161493
Value w19238(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106736 = c[0]; Value yes_106737 = c[1]; 
(void)({ const Value t262964[] = {s2_106736}; call(G.free2_5266, undefined, t262964, uint32_t(1)); });
Value q2_106738 = get(s2_106736, NM(598), SITE(172314));
(void)({ const Value t262965[] = {q2_106738, TX(15781)}; call(G.need2_5265, undefined, t262965, uint32_t(2)); });
(void)(yes_106737 = Value(num(yes_106737)));
if (equal(({ Value t262967; t262967 = ({ const Value t262969 = ({ Value t262968 = G.SITS2_5258; element(t262968, get(q2_106738, NM(87), SITE(172315))); }); if (t262969.none()) goto L262966; get(t262969, NM(444), SITE(172316)); }); L262966: t262967; }), Value(2.0))) {
{
(void)({ const Value t262970[] = {({ const bool t262974 = !truthy(yes_106737); t262974 ? Value(t262974) : ({ const Value t262972 = ({ Value t262971 = G.SITS2_5258; element(t262971, get(q2_106738, NM(87), SITE(172317))); }); ({ const Value t262973[] = {s2_106736}; invoke(t262972, NM(1254), SITE(172318), t262973, uint32_t(1)); }); }); }), (equal(get(q2_106738, NM(87), SITE(172319)), TX(2856)) ? TX(15783) : TX(15784))}; call(G.need2_5265, undefined, t262970, uint32_t(2)); });
(void)({ const Value t262975 = null; set(s2_106736, NM(598), t262975, SITE(172320)); t262975; });
(void)({ const Value t262976 = G.W8_5344; ({ const Value t262977[] = {s2_106736, q2_106738, yes_106737}; invoke(t262976, NM(1984), SITE(172321), t262977, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262978[] = {({ const Value t262985 = ({ const bool t262981 = !truthy(yes_106737); t262981 ? Value(t262981) : ({ const Value t262979 = listed({TX(963), TX(15785), TX(15786)}); ({ const Value t262980[] = {get(q2_106738, NM(87), SITE(172322))}; invoke(t262979, NM(311), SITE(172323), t262980, uint32_t(1)); }); }); }); truthy(t262985) ? t262985 : ({ const Value t262983 = ({ Value t262982 = G.SITS2_5258; element(t262982, get(q2_106738, NM(87), SITE(172324))); }); ({ const Value t262984[] = {s2_106736}; invoke(t262983, NM(1254), SITE(172325), t262984, uint32_t(1)); }); }); }), TX(15787)}; call(G.need2_5265, undefined, t262978, uint32_t(2)); });
(void)({ const Value t262986 = null; set(s2_106736, NM(598), t262986, SITE(172326)); t262986; });
Value r_106739 = ({ const Value t262988 = get(q2_106738, NM(50), SITE(172327)); !truthy(t262988) ? t262988 : ({ Value t262987 = G.RIVALS_5142; element(t262987, get(q2_106738, NM(50), SITE(172328))); }); }); Value m3_106740 = ({ const Value t262990 = get(q2_106738, NM(50), SITE(172329)); !truthy(t262990) ? t262990 : ({ Value t262989 = get(s2_106736, NM(2031), SITE(172330)); element(t262989, get(q2_106738, NM(50), SITE(172331))); }); });
if (equal(get(q2_106738, NM(87), SITE(172332)), TX(15788))) {
{
if (truthy(yes_106737)) {
{
Value c2_106741 = ({ const Value t262993 = ({ const Value t262991 = get(s2_106736, NM(1434), SITE(172333)); ({ const Value t262992[] = {Value(function(w19239, "", 1, {}, 2))}; invoke(t262991, NM(386), SITE(172334), t262992, uint32_t(1)); }); }); truthy(t262993) ? t262993 : element(get(s2_106736, NM(1434), SITE(172335)), 0.0); });
if (truthy(c2_106741)) {
(void)({ Value t262995 = get(c2_106741, NM(1757), SITE(172338)); ({ const double t262994 = Jmax(5.0, (num(get(get(c2_106741, NM(1757), SITE(172336)), NM(12), SITE(172337))) - 10.0)); set(t262995, NM(12), Value(t262994), SITE(172339)); t262994; }); });
}
(void)({ const bool t262996 = true; set(m3_106740, NM(2125), Value(t262996), SITE(172340)); t262996; });
(void)({ const Value t262997[] = {s2_106736, glue({TX(15789), get(r_106739, NM(153), SITE(172341)), TX(15790), ({ const Value t262998[] = {({ const Value t262999[] = {r_106739}; call(G.he_5150, undefined, t262999, uint32_t(1)); })}; call(G.cap3_5152, undefined, t262998, uint32_t(1)); }), TX(15791)})}; call(G.note_5155, undefined, t262997, uint32_t(2)); });
}
} else {
{
({ const Value t263000 = m3_106740; const Value t263002 = get(t263000, NM(2122), SITE(172342)); const double t263003 = (num(t263002) + 1.0); set(t263000, NM(2122), Value(t263003), SITE(172343)); t263003; });
(void)({ const Value t263004[] = {s2_106736, glue({get(r_106739, NM(153), SITE(172344)), TX(15792)})}; call(G.note_5155, undefined, t263004, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263005 = equal(get(q2_106738, NM(87), SITE(172345)), TX(963)); !t263005 ? Value(t263005) : yes_106737; }))) {
{
(void)({ const Value t263006[] = {s2_106736, Value(2.0)}; call(G.known3_5159, undefined, t263006, uint32_t(2)); });
Value c2_106743 = element(get(s2_106736, NM(1434), SITE(172346)), 0.0);
if (truthy(({ const Value t263007 = c2_106743; !truthy(t263007) ? t263007 : lengthOf(get(c2_106743, NM(1995), SITE(172347)), SITE(172348)); }))) {
(void)({ Value t263017 = get(s2_106736, NM(360), SITE(172356)); Value t263018 = get(c2_106743, NM(148), SITE(172357)); ({ const Value t263016 = ({ const Value t263008 = global(NM(14), SITE(172349)); ({ Arr* t263009 = array(3); t263009->push(({ const Value t263011 = ({ Value t263010 = get(s2_106736, NM(360), SITE(172350)); element(t263010, get(c2_106743, NM(148), SITE(172351))); }); !t263011.none() ? t263011 : Value(99.0); })); spread(t263009, ({ const Value t263014 = ({ const Value t263012 = get(c2_106743, NM(1995), SITE(172352)); ({ const Value t263013[] = {Value(function(w19240, "", 1, {}, 2))}; invoke(t263012, NM(53), SITE(172353), t263013, uint32_t(1)); }); }); ({ const Value t263015[] = {Value(function(w19241, "", 1, {}, 2))}; invoke(t263014, NM(16), SITE(172354), t263015, uint32_t(1)); }); })); t263009->push(Value(99.0)); const Value t263009r = invoke(t263008, NM(257), SITE(172355), t263009->a, uint32_t(t263009->n)); keep(t263009); t263009r; }); }); put(t263017, t263018, t263016); t263016; }); });
}
(void)({ const Value t263019[] = {s2_106736, ({ const Value t263020[] = {s2_106736, TX(15793), ({ Arr* t263021 = array(3); t263021->push(TX(15794)); t263021->push(TX(15795)); spread(t263021, (truthy(({ Value t263023; t263023 = lengthOf(({ const Value t263024 = c2_106743; if (t263024.none()) goto L263022; get(t263024, NM(1995), SITE(172358)); }), SITE(172359)); L263022: t263023; })) ? listed({TX(15796)}) : Value(array()))); Value{t263021}; })}; call(G.say3_5087, undefined, t263020, uint32_t(3)); })}; call(G.note_5155, undefined, t263019, uint32_t(2)); });
}
}
if (truthy(({ const bool t263025 = equal(get(q2_106738, NM(87), SITE(172360)), TX(15785)); !t263025 ? Value(t263025) : yes_106737; }))) {
{
(void)({ const Value t263026[] = {Value(!truthy(get(s2_106736, NM(2106), SITE(172361)))), TX(3379)}; call(G.need2_5265, undefined, t263026, uint32_t(2)); });
(void)({ const bool t263027 = true; set(s2_106736, NM(2106), Value(t263027), SITE(172362)); t263027; });
(void)f5339(s2_106736, Value(180.0), TX(3687));
(void)({ const Value t263028[] = {s2_106736, Value(3.0)}; call(G.known3_5159, undefined, t263028, uint32_t(2)); });
if ((Jmod(num(get(s2_106736, NM(1983), SITE(172363))), 2.0) == 0.0)) {
for (Walk t263029(({ const Value t263030 = global(NM(51), SITE(172364)); ({ const Value t263031[] = {G.CLASSES_5125}; invoke(t263030, NM(474), SITE(172365), t263031, uint32_t(1)); }); })); t263029.next();) { Value c2_106746 = t263029.now();
(void)f5358(s2_106736, c2_106746);
}
}
(void)({ const Value t263032[] = {s2_106736, TX(15797)}; call(G.note_5155, undefined, t263032, uint32_t(2)); });
}
}
if (equal(get(q2_106738, NM(87), SITE(172366)), TX(15786))) {
{
if (truthy(yes_106737)) {
{
(void)f5339(s2_106736, Value(250.0), TX(2862));
(void)({ Value t263035 = get(s2_106736, NM(2008), SITE(172367)); ({ const Value t263034 = ({ const Value t263033[] = {s2_106736}; call(G.stamp2_5192, undefined, t263033, uint32_t(1)); }); set(t263035, NM(2195), t263034, SITE(172368)); t263034; }); });
if (truthy(({ const Value t263036[] = {s2_106736, Value(0.25)}; call(G.hit_5085, undefined, t263036, uint32_t(2)); }))) {
{
(void)({ const Value t263037[] = {s2_106736, Value((-15.0))}; call(G.known3_5159, undefined, t263037, uint32_t(2)); });
(void)({ const Value t263039 = add(({ const Value t263038[] = {s2_106736}; call(G.stamp2_5192, undefined, t263038, uint32_t(1)); }), Value(8.0)); set(s2_106736, NM(2114), t263039, SITE(172369)); t263039; });
(void)({ const Value t263040[] = {s2_106736, TX(15798), TX(2841)}; call(G.note_5155, undefined, t263040, uint32_t(3)); });
}
} else {
(void)({ const Value t263041[] = {s2_106736, TX(15799)}; call(G.note_5155, undefined, t263041, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t263042 = Jmax(0.0, (num(get(m3_106740, NM(2122), SITE(172370))) - 1.0)); set(m3_106740, NM(2122), Value(t263042), SITE(172371)); t263042; });
(void)({ const Value t263043[] = {s2_106736, Value(1.0)}; call(G.known3_5159, undefined, t263043, uint32_t(2)); });
(void)({ const Value t263044[] = {s2_106736, TX(15800)}; call(G.note_5155, undefined, t263044, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263045 = equal(get(q2_106738, NM(87), SITE(172372)), TX(3098)); !t263045 ? Value(t263045) : yes_106737; }))) {
{
Value c2_106747 = ({ const Value t263046 = get(s2_106736, NM(1434), SITE(172373)); ({ const Value t263047[] = {Value(function(w19242, "", 1, {s2_106736}, 2))}; invoke(t263046, NM(386), SITE(172374), t263047, uint32_t(1)); }); }); Value v_106748 = ({ const Value t263048[] = {Value(f5343(c2_106747))}; call(G.round52_5079, undefined, t263048, uint32_t(1)); });
(void)f5339(s2_106736, v_106748, TX(3332));
(void)({ const Value t263051 = ({ const Value t263049 = get(s2_106736, NM(1434), SITE(172375)); ({ const Value t263050[] = {Value(function(w19243, "", 1, {c2_106747}, 2))}; invoke(t263049, NM(53), SITE(172376), t263050, uint32_t(1)); }); }); set(s2_106736, NM(1434), t263051, SITE(172377)); t263051; });
(void)({ const Value t263054 = ({ const Value t263052 = get(s2_106736, NM(2016), SITE(172378)); ({ const Value t263053[] = {Value(function(w19244, "", 1, {c2_106747}, 2))}; invoke(t263052, NM(53), SITE(172379), t263053, uint32_t(1)); }); }); set(s2_106736, NM(2016), t263054, SITE(172380)); t263054; });
(void)({ const Value t263055[] = {s2_106736, glue({TX(3025), ({ const Value t263056[] = {get(c2_106747, NM(148), SITE(172381))}; call(G.the_5099, undefined, t263056, uint32_t(1)); }), TX(15801), ({ const Value t263057[] = {v_106748}; call(G.money_5078, undefined, t263057, uint32_t(1)); }), TX(15802), ({ const Value t263058[] = {get(c2_106747, NM(148), SITE(172382)), TX(1677), TX(1457)}; call(G.by2_5106, undefined, t263058, uint32_t(3)); }), TX(15803)})}; call(G.note_5155, undefined, t263055, uint32_t(2)); });
}
}
if (truthy(({ const bool t263059 = equal(get(q2_106738, NM(87), SITE(172383)), TX(78)); !t263059 ? Value(t263059) : yes_106737; }))) {
{
(void)({ const Value t263060[] = {s2_106736, Value(120.0)}; call(G.cash_5268, undefined, t263060, uint32_t(2)); });
(void)f5339(s2_106736, Value((-120.0)), TX(2862));
Value c2_106752 = element(get(s2_106736, NM(1434), SITE(172384)), 0.0);
if (truthy(({ const Value t263061[] = {s2_106736, Value(0.55)}; call(G.hit_5085, undefined, t263061, uint32_t(2)); }))) {
{
Value kind3_106753 = ({ const Value t263062[] = {s2_106736, ({ const Value t263063[] = {get(c2_106752, NM(148), SITE(172385))}; call(G.kindsFor_5110, undefined, t263063, uint32_t(1)); })}; call(G.pick4_5083, undefined, t263062, uint32_t(2)); });
(void)({ const Value t263068 = ({ const Value t263066 = ({ Arr* t263064 = array(2); spread(t263064, get(c2_106752, NM(1015), SITE(172386))); t263064->push(made(SHAPE(796), {kind3_106753, Value(Jround(num(({ const Value t263065[] = {s2_106736, Value(45.0), Value(90.0)}; call(G.between5_5084, undefined, t263065, uint32_t(3)); }))))})); Value{t263064}; }); ({ const Value t263067[] = {Value((-2.0))}; invoke(t263066, NM(237), SITE(172387), t263067, uint32_t(1)); }); }); set(c2_106752, NM(1015), t263068, SITE(172388)); t263068; });
(void)({ const Value t263069[] = {s2_106736, glue({TX(15804), ({ const Value t263070 = get(element(G.TYRES2_5108, kind3_106753), NM(65), SITE(172389)); invoke(t263070, NM(2060), SITE(172390), nullptr, uint32_t(0)); }), TX(15805)}), TX(2873)}; call(G.note_5155, undefined, t263069, uint32_t(3)); });
}
} else {
(void)({ const Value t263071[] = {s2_106736, TX(15806)}; call(G.note_5155, undefined, t263071, uint32_t(2)); });
}
}
}
if (equal(get(q2_106738, NM(87), SITE(172391)), TX(1293))) {
{
if (truthy(({ const Value t263072 = yes_106737; !truthy(t263072) ? t263072 : get(s2_106736, NM(2038), SITE(172392)); }))) {
{
(void)({ const Value t263073[] = {s2_106736}; call(G.evening_5267, undefined, t263073, uint32_t(1)); });
(void)({ const Value t263075 = ({ const Value t263074[] = {add(get(s2_106736, NM(2052), SITE(172393)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5074, undefined, t263074, uint32_t(3)); }); set(s2_106736, NM(2052), t263075, SITE(172394)); t263075; });
(void)({ const bool t263076 = true; set(m3_106740, NM(2125), Value(t263076), SITE(172395)); t263076; });
(void)({ const Value t263077[] = {s2_106736, TX(15807)}; call(G.note_5155, undefined, t263077, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263078 = equal(get(q2_106738, NM(87), SITE(172396)), TX(4701)); !t263078 ? Value(t263078) : yes_106737; }))) {
{
Value c2_106754 = ({ const Value t263081 = ({ const Value t263079 = get(s2_106736, NM(1434), SITE(172397)); ({ const Value t263080[] = {Value(function(w19245, "", 1, {s2_106736}, 2))}; invoke(t263079, NM(386), SITE(172398), t263080, uint32_t(1)); }); }); truthy(t263081) ? t263081 : element(get(s2_106736, NM(1434), SITE(172399)), 0.0); });
(void)f5339(s2_106736, Value(400.0), TX(2862));
(void)({ Value t263083 = get(c2_106754, NM(1757), SITE(172402)); ({ const double t263082 = Jmax(5.0, (num(get(get(c2_106754, NM(1757), SITE(172400)), NM(12), SITE(172401))) - 25.0)); set(t263083, NM(12), Value(t263082), SITE(172403)); t263082; }); });
(void)({ const double t263084 = Jmax(8.0, (num(get(c2_106754, NM(2001), SITE(172404))) - 14.0)); set(c2_106754, NM(2001), Value(t263084), SITE(172405)); t263084; });
(void)({ const Value t263085[] = {s2_106736, TX(15808)}; call(G.note_5155, undefined, t263085, uint32_t(2)); });
}
}
if (truthy(({ const bool t263086 = equal(get(q2_106738, NM(87), SITE(172406)), TX(8691)); !t263086 ? Value(t263086) : yes_106737; }))) {
{
(void)({ const Value t263087[] = {s2_106736}; call(G.evening_5267, undefined, t263087, uint32_t(1)); });
for (Walk t263088(({ const Value t263089 = global(NM(51), SITE(172407)); ({ const Value t263090[] = {G.RIVALS_5142}; invoke(t263089, NM(474), SITE(172408), t263090, uint32_t(1)); }); })); t263088.next();) { Value id_106756 = t263088.now();
{
Value p_106757 = element(G.RIVALS_5142, id_106756);
(void)({ Value t263095 = element(get(s2_106736, NM(2031), SITE(172412)), id_106756); ({ const Value t263094 = ({ const Value t263091[] = {Value(({ Value t263093 = element(get(({ Value t263092 = G.T4_5094; element(t263092, get(p_106757, NM(148), SITE(172409))); }), NM(1940), SITE(172410)), 0.0); (num(t263093) * num(get(p_106757, NM(710), SITE(172411)))); }))}; call(G.r2_5075, undefined, t263091, uint32_t(1)); }); set(t263095, NM(713), t263094, SITE(172413)); t263094; }); });
}
}
(void)({ const Value t263096[] = {s2_106736, TX(15809)}; call(G.note_5155, undefined, t263096, uint32_t(2)); });
}
}
if (equal(get(q2_106738, NM(87), SITE(172414)), TX(15810))) {
{
if (truthy(yes_106737)) {
{
(void)({ const Value t263097[] = {s2_106736}; call(G.evening_5267, undefined, t263097, uint32_t(1)); });
(void)({ const bool t263098 = true; set(m3_106740, NM(2125), Value(t263098), SITE(172415)); t263098; });
(void)({ const double t263099 = Jmax(0.0, (num(get(m3_106740, NM(2122), SITE(172416))) - 1.0)); set(m3_106740, NM(2122), Value(t263099), SITE(172417)); t263099; });
(void)({ const Value t263100[] = {s2_106736, glue({TX(15811), get(r_106739, NM(153), SITE(172418)), TX(2849), ({ const Value t263101[] = {({ const Value t263102[] = {r_106739}; call(G.he_5150, undefined, t263102, uint32_t(1)); })}; call(G.cap3_5152, undefined, t263101, uint32_t(1)); }), TX(15812)})}; call(G.note_5155, undefined, t263100, uint32_t(2)); });
}
} else {
{
({ const Value t263103 = m3_106740; const Value t263105 = get(t263103, NM(2122), SITE(172419)); const double t263106 = (num(t263105) + 1.0); set(t263103, NM(2122), Value(t263106), SITE(172420)); t263106; });
(void)({ const Value t263107[] = {s2_106736, glue({get(r_106739, NM(153), SITE(172421)), TX(15813)})}; call(G.note_5155, undefined, t263107, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263108 = equal(get(q2_106738, NM(87), SITE(172422)), TX(2478)); !t263108 ? Value(t263108) : yes_106737; }))) {
{
(void)({ const Value t263109[] = {s2_106736}; call(G.evening_5267, undefined, t263109, uint32_t(1)); });
(void)({ const Value t263110[] = {s2_106736, Value(2.5)}; call(G.known3_5159, undefined, t263110, uint32_t(2)); });
(void)({ const Value t263111[] = {s2_106736, ({ const Value t263112[] = {s2_106736, TX(2478), listed({TX(15814), TX(15815)})}; call(G.say3_5087, undefined, t263112, uint32_t(3)); })}; call(G.note_5155, undefined, t263111, uint32_t(2)); });
}
}
if (truthy(({ const bool t263113 = equal(get(q2_106738, NM(87), SITE(172423)), TX(5725)); !t263113 ? Value(t263113) : yes_106737; }))) {
{
Value c2_106758 = ({ const Value t263114 = get(s2_106736, NM(1434), SITE(172424)); ({ const Value t263115[] = {Value(function(w19246, "", 1, {s2_106736}, 2))}; invoke(t263114, NM(386), SITE(172425), t263115, uint32_t(1)); }); });
if (truthy(({ const Value t263116[] = {s2_106736, Value(0.25)}; call(G.hit_5085, undefined, t263116, uint32_t(2)); }))) {
{
(void)({ const double t263117 = Jmax(6.0, (num(get(c2_106758, NM(1919), SITE(172426))) - 9.0)); set(c2_106758, NM(1919), Value(t263117), SITE(172427)); t263117; });
(void)({ const Value t263118[] = {s2_106736, TX(15816), TX(2841)}; call(G.note_5155, undefined, t263118, uint32_t(3)); });
}
} else {
{
(void)({ const double t263119 = 0.8; set(c2_106758, NM(2002), Value(t263119), SITE(172428)); t263119; });
(void)({ const Value t263120[] = {s2_106736, TX(15817)}; call(G.note_5155, undefined, t263120, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106738, NM(87), SITE(172429)), TX(858))) {
{
if (truthy(yes_106737)) {
{
(void)({ const Value t263121[] = {s2_106736, Value(60.0)}; call(G.cash_5268, undefined, t263121, uint32_t(2)); });
(void)f5339(s2_106736, Value((-60.0)), TX(2862));
(void)({ Value t263124 = get(s2_106736, NM(2008), SITE(172430)); ({ const Value t263123 = ({ const Value t263122[] = {s2_106736}; call(G.stamp2_5192, undefined, t263122, uint32_t(1)); }); set(t263124, NM(2157), t263123, SITE(172431)); t263123; }); });
(void)({ const Value t263125[] = {s2_106736, TX(15818), TX(2873)}; call(G.note_5155, undefined, t263125, uint32_t(3)); });
}
} else {
{
(void)({ const double t263126 = 0.0; set(get(s2_106736, NM(2008), SITE(172432)), NM(2157), Value(t263126), SITE(172433)); t263126; });
(void)({ const Value t263127[] = {s2_106736, TX(15819)}; call(G.note_5155, undefined, t263127, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263128 = equal(get(q2_106738, NM(87), SITE(172434)), TX(1295)); !t263128 ? Value(t263128) : yes_106737; }))) {
{
(void)({ const Value t263129[] = {s2_106736}; call(G.evening_5267, undefined, t263129, uint32_t(1)); });
(void)f5339(s2_106736, Value(170.0), TX(2862));
Value c2_106760 = ({ const Value t263130 = get(s2_106736, NM(1434), SITE(172435)); ({ const Value t263131[] = {Value(function(w19247, "", 1, {s2_106736}, 2))}; invoke(t263130, NM(386), SITE(172436), t263131, uint32_t(1)); }); });
(void)({ Value t263133 = get(c2_106760, NM(1757), SITE(172439)); ({ const double t263132 = Jmax(5.0, (num(get(get(c2_106760, NM(1757), SITE(172437)), NM(12), SITE(172438))) - 6.0)); set(t263133, NM(12), Value(t263132), SITE(172440)); t263132; }); });
if (truthy(get(c2_106760, NM(2014), SITE(172441)))) {
(void)({ const Value t263134 = c2_106760; const Value t263136 = get(t263134, NM(2014), SITE(172442)); const Value t263137 = add(t263136, Value(600.0)); set(t263134, NM(2014), t263137, SITE(172443)); t263137; });
}
(void)({ const bool t263138 = true; set(m3_106740, NM(2125), Value(t263138), SITE(172444)); t263138; });
(void)({ const Value t263139[] = {s2_106736, TX(15820)}; call(G.note_5155, undefined, t263139, uint32_t(2)); });
}
}
if (equal(get(q2_106738, NM(87), SITE(172445)), TX(994))) {
{
if (truthy(yes_106737)) {
{
(void)({ const Value t263140[] = {s2_106736, Value(90.0)}; call(G.cash_5268, undefined, t263140, uint32_t(2)); });
(void)f5339(s2_106736, Value((-90.0)), TX(2862));
(void)({ const double t263141 = 1.0; set(get(s2_106736, NM(2008), SITE(172446)), NM(1122), Value(t263141), SITE(172447)); t263141; });
(void)({ const Value t263142[] = {s2_106736, TX(15821)}; call(G.note_5155, undefined, t263142, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t263143[] = {s2_106736, Value(0.3)}; call(G.hit_5085, undefined, t263143, uint32_t(2)); }))) {
{
double v_106762 = Jmin(260.0, Jmax(0.0, num(get(s2_106736, NM(1968), SITE(172448)))));
(void)f5339(s2_106736, Value((-v_106762)), TX(2862));
(void)({ const Value t263144[] = {s2_106736, glue({TX(15822), ({ const Value t263145[] = {Value(v_106762)}; call(G.money_5078, undefined, t263145, uint32_t(1)); }), TX(15823)}), TX(2841)}; call(G.note_5155, undefined, t263144, uint32_t(3)); });
}
} else {
(void)({ const Value t263146[] = {s2_106736, TX(15824)}; call(G.note_5155, undefined, t263146, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106738, NM(87), SITE(172449)), TX(15825))) {
{
Value c2_106763 = ({ const Value t263147 = get(s2_106736, NM(1434), SITE(172450)); ({ const Value t263148[] = {Value(function(w19248, "", 1, {s2_106736}, 2))}; invoke(t263147, NM(386), SITE(172451), t263148, uint32_t(1)); }); });
if (truthy(({ const Value t263149 = yes_106737; !truthy(t263149) ? t263149 : c2_106763; }))) {
{
for (Walk t263150(get(c2_106763, NM(1994), SITE(172452))); t263150.next();) { Value x_106766 = t263150.now();
(void)({ const bool t263152 = ({ const bool t263151 = true; set(x_106766, NM(1978), Value(t263151), SITE(172453)); t263151; }); set(x_106766, NM(1958), Value(t263152), SITE(172454)); t263152; });
}
if (truthy(({ const Value t263153[] = {s2_106736, Value(0.16)}; call(G.hit_5085, undefined, t263153, uint32_t(2)); }))) {
{
(void)({ const double t263154 = Jmax(40.0, (num(get(c2_106763, NM(6), SITE(172455))) - 12.0)); set(c2_106763, NM(6), Value(t263154), SITE(172456)); t263154; });
(void)({ const Value t263155[] = {s2_106736, glue({TX(15826), ({ const Value t263156[] = {get(c2_106763, NM(148), SITE(172457))}; call(G.the_5099, undefined, t263156, uint32_t(1)); }), TX(15827)}), TX(2841)}; call(G.note_5155, undefined, t263155, uint32_t(3)); });
}
} else {
(void)({ const Value t263157[] = {s2_106736, glue({TX(15826), ({ const Value t263158[] = {get(c2_106763, NM(148), SITE(172458))}; call(G.the_5099, undefined, t263158, uint32_t(1)); }), TX(15828), ({ const Value t263159[] = {get(c2_106763, NM(148), SITE(172459)), TX(2507), TX(1187)}; call(G.by2_5106, undefined, t263159, uint32_t(3)); }), TX(15829)})}; call(G.note_5155, undefined, t263157, uint32_t(2)); });
}
}
} else {
(void)({ const Value t263160[] = {s2_106736, glue({TX(15830), ({ const Value t263161[] = {({ Value t263163; t263163 = ({ const Value t263164 = c2_106763; if (t263164.none()) goto L263162; get(t263164, NM(148), SITE(172460)); }); L263162: t263163; }), TX(15831), TX(15832)}; call(G.by2_5106, undefined, t263161, uint32_t(3)); }), TX(15833)})}; call(G.note_5155, undefined, t263160, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t263165 = equal(get(q2_106738, NM(87), SITE(172461)), TX(3126)); !t263165 ? Value(t263165) : yes_106737; }))) {
{
(void)({ const Value t263166 = get(s2_106736, NM(2016), SITE(172462)); ({ const Value t263167[] = {get(q2_106738, NM(271), SITE(172463))}; invoke(t263166, NM(2), SITE(172464), t263167, uint32_t(1)); }); });
(void)({ const Value t263168[] = {s2_106736, glue({TX(15834), get(r_106739, NM(153), SITE(172465)), TX(15835), ({ const Value t263169[] = {get(get(q2_106738, NM(271), SITE(172466)), NM(2147), SITE(172467))}; call(G.money_5078, undefined, t263169, uint32_t(1)); }), TX(15836)})}; call(G.note_5155, undefined, t263168, uint32_t(2)); });
}
}
if (truthy(({ const bool t263170 = equal(get(q2_106738, NM(87), SITE(172468)), TX(3128)); !t263170 ? Value(t263170) : yes_106737; }))) {
(void)({ const Value t263174 = ({ const Value t263172 = ({ Arr* t263171 = array(2); spread(t263171, get(s2_106736, NM(444), SITE(172469))); t263171->push(get(q2_106738, NM(387), SITE(172470))); Value{t263171}; }); ({ const Value t263173[] = {Value((-2.0))}; invoke(t263172, NM(237), SITE(172471), t263173, uint32_t(1)); }); }); set(s2_106736, NM(444), t263174, SITE(172472)); t263174; });
}
if (truthy(({ const bool t263175 = equal(get(q2_106738, NM(87), SITE(172473)), TX(3131)); !t263175 ? Value(t263175) : yes_106737; }))) {
{
(void)({ const Value t263176 = get(s2_106736, NM(1795), SITE(172474)); ({ const Value t263177[] = {get(q2_106738, NM(210), SITE(172475))}; invoke(t263176, NM(2), SITE(172476), t263177, uint32_t(1)); }); });
(void)({ const Value t263178[] = {s2_106736, glue({TX(15837), ({ const Value t263179[] = {get(get(get(q2_106738, NM(210), SITE(172477)), NM(1075), SITE(172478)), NM(148), SITE(172479))}; call(G.a_5107, undefined, t263179, uint32_t(1)); }), TX(2849), ({ const Value t263180[] = {get(get(q2_106738, NM(210), SITE(172480)), NM(551), SITE(172481))}; call(G.money_5078, undefined, t263180, uint32_t(1)); }), TX(2888)})}; call(G.note_5155, undefined, t263178, uint32_t(2)); });
}
}
if (equal(get(q2_106738, NM(87), SITE(172482)), TX(3133))) {
(void)({ Value t263182 = get(s2_106736, NM(2008), SITE(172483)); ({ const double t263181 = 1.0; put(t263182, add(TX(665), get(s2_106736, NM(427), SITE(172484))), Value(t263181)); t263181; }); });
}
if (truthy(({ const bool t263183 = equal(get(q2_106738, NM(87), SITE(172485)), TX(3133)); !t263183 ? Value(t263183) : yes_106737; }))) {
{
(void)({ const Value t263184[] = {s2_106736, Value(1.0)}; call(G.known3_5159, undefined, t263184, uint32_t(2)); });
(void)({ const Value t263185[] = {s2_106736, TX(15838)}; call(G.note_5155, undefined, t263185, uint32_t(2)); });
}
}
if (truthy(({ const bool t263186 = equal(get(q2_106738, NM(87), SITE(172486)), TX(3127)); !t263186 ? Value(t263186) : yes_106737; }))) {
{
(void)({ const Value t263187[] = {s2_106736, Value(5.0)}; call(G.cash_5268, undefined, t263187, uint32_t(2)); });
(void)f5339(s2_106736, Value((-5.0)), TX(2862));
(void)({ const Value t263191 = ({ const Value t263188[] = {Value(({ Value t263190 = element(get(({ Value t263189 = G.T4_5094; element(t263189, get(r_106739, NM(148), SITE(172487))); }), NM(1940), SITE(172488)), 0.0); (num(t263190) * num(get(r_106739, NM(710), SITE(172489)))); }))}; call(G.r2_5075, undefined, t263188, uint32_t(1)); }); set(m3_106740, NM(713), t263191, SITE(172490)); t263191; });
(void)({ const Value t263192[] = {s2_106736, glue({TX(15839), get(r_106739, NM(153), SITE(172491)), TX(15840), ({ const Value t263193[] = {get(m3_106740, NM(713), SITE(172492))}; call(G.sec5_5080, undefined, t263193, uint32_t(1)); }), TX(15841), ({ const Value t263194[] = {r_106739}; call(G.he_5150, undefined, t263194, uint32_t(1)); }), TX(15842)})}; call(G.note_5155, undefined, t263192, uint32_t(2)); });
}
}
if (truthy(({ const bool t263195 = equal(get(q2_106738, NM(87), SITE(172493)), TX(3132)); !t263195 ? Value(t263195) : yes_106737; }))) {
{
(void)({ const Value t263197 = ({ const Value t263196[] = {add(get(s2_106736, NM(2052), SITE(172494)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5074, undefined, t263196, uint32_t(3)); }); set(s2_106736, NM(2052), t263197, SITE(172495)); t263197; });
(void)({ const Value t263198[] = {s2_106736, Value(1.5)}; call(G.known3_5159, undefined, t263198, uint32_t(2)); });
(void)({ const Value t263199[] = {s2_106736, TX(15843)}; call(G.note_5155, undefined, t263199, uint32_t(2)); });
}
}
if (truthy(({ const bool t263200 = equal(get(q2_106738, NM(87), SITE(172496)), TX(2882)); !t263200 ? Value(t263200) : yes_106737; }))) {
{
(void)({ const Value t263201[] = {s2_106736, Value(400.0)}; call(G.cash_5268, undefined, t263201, uint32_t(2)); });
(void)f5339(s2_106736, Value((-400.0)), TX(2862));
(void)({ Value t263204 = get(s2_106736, NM(2008), SITE(172497)); ({ const Value t263203 = add(({ const Value t263202[] = {s2_106736}; call(G.stamp2_5192, undefined, t263202, uint32_t(1)); }), Value(4.0)); set(t263204, NM(2165), t263203, SITE(172498)); t263203; }); });
}
}
if (equal(get(q2_106738, NM(87), SITE(172499)), TX(4709))) {
{
if (truthy(yes_106737)) {
{
Value c2_106767 = ({ const Value t263209 = ({ const Value t263205 = get(s2_106736, NM(1434), SITE(172500)); ({ const Value t263206[] = {Value(function(w19250, "", 1, {s2_106736}, 2))}; invoke(t263205, NM(386), SITE(172501), t263206, uint32_t(1)); }); }); truthy(t263209) ? t263209 : ({ const Value t263207 = get(s2_106736, NM(1434), SITE(172502)); ({ const Value t263208[] = {Value(function(w19252, "", 1, {s2_106736}, 2))}; invoke(t263207, NM(386), SITE(172503), t263208, uint32_t(1)); }); }); });
if (truthy(({ const Value t263210 = c2_106767; !truthy(t263210) ? t263210 : get(s2_106736, NM(2038), SITE(172504)); }))) {
(void)({ const Value t263211 = G.A2_5269; ({ const Value t263212[] = {s2_106736, get(c2_106767, NM(50), SITE(172505))}; invoke(t263211, NM(130), SITE(172506), t263212, uint32_t(2)); }); });
}
(void)({ const double t263213 = Jmax(0.0, (num(get(m3_106740, NM(2122), SITE(172507))) - 1.0)); set(m3_106740, NM(2122), Value(t263213), SITE(172508)); t263213; });
}
}
}
}
return undefined;
}
// briefing 162954
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106968 = c[0]; Value r_106969 = c[1]; 
return (equal(get(r_106969, NM(1161), SITE(172966)), TX(3423)) ? TX(15941) : (equal(get(r_106969, NM(57), SITE(172965)), TX(3311)) ? glue({TX(15935), ({ const Value t263685[] = {get(get(s2_106968, NM(2115), SITE(172952)), NM(915), SITE(172953)), Value(3.0)}; call(G.sec5_5080, undefined, t263685, uint32_t(2)); }), TX(2888)}) : (equal(get(r_106969, NM(57), SITE(172964)), TX(3257)) ? TX(15942) : (truthy(get(r_106969, NM(576), SITE(172963))) ? TX(15943) : (truthy(get(r_106969, NM(2133), SITE(172962))) ? glue({TX(15944), ({ const Value t263686[] = {get(r_106969, NM(2134), SITE(172954))}; call(G.sec5_5080, undefined, t263686, uint32_t(1)); }), TX(2888)}) : (equal(get(r_106969, NM(57), SITE(172961)), TX(3314)) ? (truthy(get(get(get(s2_106968, NM(2115), SITE(172958)), NM(271), SITE(172959)), NM(960), SITE(172960))) ? TX(15945) : glue({({ const Value t263687[] = {get(get(get(s2_106968, NM(2115), SITE(172955)), NM(271), SITE(172956)), NM(2147), SITE(172957))}; call(G.money_5078, undefined, t263687, uint32_t(1)); }), TX(15946)})) : TX(15943)))))));
}
// function 163126
Value w19451(const Call& c) { Globals& G = *now_; (void)c;     Value x_107182 = c[0]; Value y_107183 = c[1]; 
return Value(({ Value t264791 = ({ const Value t264789[] = {get(y_107183, NM(730), SITE(174085))}; call(G.RANK_5324, undefined, t264789, uint32_t(1)); }); (num(t264791) - num(({ const Value t264790[] = {get(x_107182, NM(730), SITE(174086))}; call(G.RANK_5324, undefined, t264790, uint32_t(1)); }))); }));
}
// function 163155
Value w19467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107210 = c.fn->held_()[0];  Value x_107219 = c[0]; 
return made(SHAPE(2624), {TX(2613), get(get(x_107219, NM(1075), SITE(174236)), NM(148), SITE(174237)), ({ const Value t264927[] = {get(x_107219, NM(1075), SITE(174238))}; call(G.coatOf_5168, undefined, t264927, uint32_t(1)); }), ({ const Value t264928[] = {get(get(x_107219, NM(1075), SITE(174239)), NM(148), SITE(174240))}; call(G.carName_5095, undefined, t264928, uint32_t(1)); }), glue({({ const Value t264929[] = {get(x_107219, NM(551), SITE(174241))}; call(G.money_5078, undefined, t264929, uint32_t(1)); }), TX(64), get(({ Value t264930 = G.CARS4_5089; element(t264930, get(get(x_107219, NM(1075), SITE(174242)), NM(148), SITE(174243))); }), NM(427), SITE(174244)), TX(2849), (({ Value t264931 = get(x_107219, NM(551), SITE(174246)); less(t264931, get(s2_107210, NM(1968), SITE(174247)), 1); }) ? TX(16288) : get(x_107219, NM(139), SITE(174245)))}), listed({({ const Value t264932[] = {({ const Value t264933[] = {get(get(x_107219, NM(1075), SITE(174248)), NM(148), SITE(174249))}; call(G.carName_5095, undefined, t264933, uint32_t(1)); }), listed({TX(3718), get(x_107219, NM(50), SITE(174250))})}; call(G.go_5336, undefined, t264932, uint32_t(2)); })})});
}
// function 164137
Value w19592(const Call& c) { (void)c;   const Value c2_107491 = c.fn->held_()[0];  Value p_107492 = c[0]; 
return ({ const Value t265734 = p_107492; ({ const Value t265735[] = {Value(0.19), Value(0.19), Value(function(w19593, "", 1, {c2_107491}, 2))}; invoke(t265734, NM(463), SITE(175221), t265735, uint32_t(3)); }); });
}
// function 164166
Value w19604(const Call& c) { (void)c;     Value c2_107510 = c[0]; 
return ({ const Value t265772 = c2_107510; ({ const Value t265773[] = {TX(3864), Value(function(w19605, "", 1, {c2_107510}, 2))}; invoke(t265772, NM(2288), SITE(175261), t265773, uint32_t(2)); }); });
}
// line9 164430
Value f19645(Value P16_107651, Value u2_107652, Value dk_107644, Value x_107633) { Globals& G = *now_; 
if (less(u2_107652, Value(0.0), 2)) {
return undefined;
}
for (Walk t266183(listed({listed({({ const Value t266185 = dk_107644; truthy(t266185) ? t266185 : TX(534); }), Value(6.4)}), listed({({ const Value t266186 = dk_107644; truthy(t266186) ? t266186 : TX(16471); }), Value(4.0)})})); t266183.next();) { const Value t266184 = listOf(t266183.now()); Value c2_107653 = element(t266184, 0.0); Value w_107654 = element(t266184, 1.0);
{
(void)({ const Value t266187 = c2_107653; set(x_107633, NM(185), t266187, SITE(175658)); t266187; });
(void)({ const Value t266188 = w_107654; set(x_107633, NM(189), t266188, SITE(175659)); t266188; });
(void)({ const Value t266189 = x_107633; invoke(t266189, NM(186), SITE(175660), nullptr, uint32_t(0)); });
(void)({ const Value t266190 = x_107633; ({ Arr* t266191 = array(1); spread(t266191, element(P16_107651, 0.0)); const Value t266191r = invoke(t266190, NM(193), SITE(175661), t266191->a, uint32_t(t266191->n)); keep(t266191); t266191r; }); });
(void)({ const Value t266192 = x_107633; ({ const Value t266193[] = {({ const Value t266194[] = {element(element(P16_107651, 0.0), 0.0), element(element(P16_107651, 1.0), 0.0), u2_107652}; call(G.mix18_5377, undefined, t266194, uint32_t(3)); }), ({ const Value t266195[] = {element(element(P16_107651, 0.0), 1.0), element(element(P16_107651, 1.0), 1.0), u2_107652}; call(G.mix18_5377, undefined, t266195, uint32_t(3)); })}; invoke(t266192, NM(192), SITE(175662), t266193, uint32_t(2)); }); });
(void)({ const Value t266196 = x_107633; invoke(t266196, NM(190), SITE(175663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// HALF 164797
Value w19700(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_5431);
}
// function 164839
Value w19733(const Call& c) { (void)c;   const Value x_107787 = c.fn->held_()[0]; const Value d_107788 = c.fn->held_()[1];  Value p_107789 = c[0]; 
return ({ const Value t266434 = p_107789; ({ const Value t266435[] = {Value((num(x_107787) - (num(d_107788) * 0.78))), Value(0.0), Value(function(w19734, "", 1, {}, 2)), Value(0.0), d_107788, Value(1.0)}; invoke(t266434, NM(463), SITE(175927), t266435, uint32_t(6)); }); });
}
// css10 165497
Value w19784(const Call& c) { (void)c;     Value c2_107946 = c[0]; Value t266893 = c[1]; if (t266893.undef()) t266893 = Value(1.0); Value a2_107947 = t266893; 
return glue({TX(112), element(c2_107946, 0.0), TX(1), element(c2_107946, 1.0), TX(1), element(c2_107946, 2.0), TX(1), a2_107947, TX(22)});
}
// function 165705
Value w19827(const Call& c) { Globals& G = *now_; (void)c;   const Value l_108077 = c.fn->held_()[0]; const Value V5_108074 = c.fn->held_()[1];  Value m3_108078 = c[0]; Value n3_108079 = c[1]; 
return ({ const Value t267183 = l_108077; ({ const Value t267184[] = {made(SHAPE(2659), {add(TX(1679), n3_108079), ({ const Value t267185 = V5_108074; ({ const Value t267186[] = {Value((num(m3_108078) - 0.25))}; invoke(t267185, NM(122), SITE(176446), t267186, uint32_t(1)); }); }), Value(({ Value t267188 = get(V5_108074, NM(127), SITE(176447)); (num(t267188) - ({ double t267187 = (G.HIGH6_5428 - 0.7); (t267187 * num(get(V5_108074, NM(87), SITE(176448)))); })); })), Value((0.5 * num(get(V5_108074, NM(87), SITE(176449))))), Value((0.3 * num(get(V5_108074, NM(87), SITE(176450)))))})}; invoke(t267183, NM(2), SITE(176451), t267184, uint32_t(1)); }); });
}
// function 166109
Value w19946(const Call& c) { (void)c;   const Value lamps3_108233 = c.fn->held_()[0]; const Value d_108234 = c.fn->held_()[1]; const Value dusk5_108235 = c.fn->held_()[2];  Value q2_108239 = c[0]; Value n3_108240 = c[1]; 
return Value(double(i32((num(q2_108239) * ({ double t267613 = Jmax(num(lamps3_108233), (0.24 + (0.76 * num(d_108234)))); (t267613 + (truthy(n3_108240) ? 0.0 : (0.05 * num(dusk5_108235)))); }))) | i32(0.0)));
}
// function 167253
Value w20050(const Call& c) { (void)c;   const Value c2_108508 = c.fn->held_()[0]; const double u_108509 = num(c.fn->held_()[1]);  Value p_108511 = c[0]; 
return ({ const Value t268419 = p_108511; ({ const Value t268420[] = {Value(0.0), Value(0.0), Value(function(w20051, "", 1, {c2_108508}, 2)), Value((num(get(c2_108508, NM(160), SITE(177350))) * ((u_108509 < 0.7) ? 2.0 : 0.0)))}; invoke(t268419, NM(463), SITE(177351), t268420, uint32_t(4)); }); });
}
// function 167434
Value w20074(const Call& c) { (void)c;     Value p2_108579 = c[0]; 
for (Walk t268607(listed({Value((-0.12)), Value(0.12)})); t268607.next();) { Value a2_108580 = t268607.now();
(void)({ const Value t268608 = p2_108579; ({ const Value t268609[] = {listed({listed({Value((-1.05)), a2_108580}), listed({Value(1.05), a2_108580})}), TX(4388), Value(0.03)}; invoke(t268608, NM(290), SITE(177500), t268609, uint32_t(3)); }); });
}
{ double n3_108581 = 0.0;
for (; (n3_108581 < 8.0); (n3_108581 = (n3_108581 + 1.0))) {
(void)({ const Value t268611 = p2_108579; ({ const Value t268612[] = {Value(((-0.9) + (n3_108581 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1800)}; invoke(t268611, NM(165), SITE(177501), t268612, uint32_t(5)); }); });
} }
return undefined;
}
// function 167520
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108651 = c[0]; 
const Value t268859 = c2_108651; needObject(t268859); Value P16_108652 = get(t268859, NM(797), SITE(177668)); Value w_108653 = ({ const Value t268860[] = {TX(2967), get(P16_108652, NM(481), SITE(177669))}; construct(G.Way2_5403, t268860, uint32_t(2)); });
(void)({ const Value t268871 = ({ const Value t268869 = ({ const Value t268867 = ({ const Value t268865 = ({ const Value t268863 = ({ const Value t268861 = w_108653; ({ const Value t268862[] = {Value(1.0)}; invoke(t268861, NM(804), SITE(177670), t268862, uint32_t(1)); }); }); ({ const Value t268864[] = {TX(1072), Value(3.0)}; invoke(t268863, NM(1069), SITE(177671), t268864, uint32_t(2)); }); }); ({ const Value t268866[] = {TX(1564), Value(3.0)}; invoke(t268865, NM(1069), SITE(177672), t268866, uint32_t(2)); }); }); ({ const Value t268868[] = {TX(1299), Value(1.6)}; invoke(t268867, NM(1069), SITE(177673), t268868, uint32_t(2)); }); }); ({ const Value t268870[] = {TX(1402), Value(2.6)}; invoke(t268869, NM(1069), SITE(177674), t268870, uint32_t(2)); }); }); invoke(t268871, NM(76), SITE(177675), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108653, NM(160), SITE(177676)), Value(array()), Value(array()), Value(function(w20103, "at", 1, {w_108653}, 2))});
}
// function 167541
Value w20115(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168066
Value w20189(const Call& c) { (void)c;     Value a3_108899 = c[0]; Value b_108900 = c[1]; 
return (({ Value t269570 = element(b_108900, 0.0); less(t269570, element(a3_108899, 0.0), 1); }) ? b_108900 : a3_108899);
}
// function 168185
Value w20222(const Call& c) { (void)c;     Value p3_108955 = c[0]; 
return f5918(p3_108955, made(SHAPE(2695), {Value(0.0)}));
}
// function 168260
Value w20229(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_108976 = c.fn->held_()[0];  Value p2_108977 = c[0]; 
(void)({ const Value t269699 = p2_108977; ({ const Value t269700[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16891), G.INK14_5561, Value(0.12)}; invoke(t269699, NM(165), SITE(178157), t269700, uint32_t(7)); }); });
(void)({ const Value t269701 = p2_108977; ({ const Value t269702[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16892), Value(0.0), Value(0.06)}; invoke(t269701, NM(165), SITE(178158), t269702, uint32_t(7)); }); });
{ double a2_108978 = (-0.24);
for (; (a2_108978 < 0.3); (void)(a2_108978 = (a2_108978 + 0.12))) {
{
(void)({ const Value t269704 = p2_108977; ({ const Value t269705[] = {listed({listed({Value(a2_108978), Value((-0.25))}), listed({Value(a2_108978), Value(0.29)})}), TX(16893), Value(0.016)}; invoke(t269704, NM(210), SITE(178159), t269705, uint32_t(3)); }); });
(void)({ const Value t269706 = p2_108977; ({ const Value t269707[] = {listed({listed({Value((-0.29)), Value(a2_108978)}), listed({Value(0.29), Value(a2_108978)})}), TX(16894), Value(0.009)}; invoke(t269706, NM(210), SITE(178160), t269707, uint32_t(3)); }); });
}
} }
(void)({ const Value t269708 = p2_108977; ({ const Value t269709[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(552), G.INK14_5561, Value(0.03)}; invoke(t269708, NM(165), SITE(178161), t269709, uint32_t(7)); }); });
(void)({ const Value t269710 = p2_108977; ({ const Value t269711[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4524), G.INK14_5561, Value(0.01)}; invoke(t269710, NM(165), SITE(178162), t269711, uint32_t(7)); }); });
if (truthy(bottle2_108976)) {
(void)({ const Value t269712 = p2_108977; ({ const Value t269713[] = {Value((-0.02)), Value(0.02), Value(function(w20230, "", 1, {}, 2)), Value(0.4)}; invoke(t269712, NM(463), SITE(178163), t269713, uint32_t(4)); }); });
} else {
(void)({ const Value t269714 = p2_108977; ({ const Value t269715[] = {Value(0.02), Value(0.02), Value(function(w20231, "", 1, {}, 2)), Value(0.5)}; invoke(t269714, NM(463), SITE(178164), t269715, uint32_t(4)); }); });
}
return undefined;
}
// function 169644
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109188 = c[0]; 
return ({ const Value t270045[] = {p2_109188}; call(G.creeper_1798, undefined, t270045, uint32_t(1)); });
}
// drop 170568
Value w20481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109662 = c[0]; Value t271354 = c[1]; if (t271354.undef()) t271354 = Value(0.06); Value s2_109663 = t271354; 
(void)({ const Value t271355 = get(self, NM(1399), SITE(179500)); ({ const Value t271356[] = {v_109662}; invoke(t271355, NM(533), SITE(179501), t271356, uint32_t(1)); }); });
if (truthy(({ const bool t271357 = !truthy(get(v_109662, NM(996), SITE(179502))); t271357 ? Value(t271357) : get(v_109662, NM(1073), SITE(179503)); }))) {
return undefined;
}
Value a2_109664 = get(get(v_109662, NM(2072), SITE(179504)), NM(3736), SITE(179505));
{ try {
if (({ Value t271359 = get(v_109662, NM(139), SITE(179506)); less(t271359, add(a2_109664, Value(0.005)), 1); })) {
{
(void)({ const Value t271360 = null; set(get(v_109662, NM(996), SITE(179507)), NM(3766), t271360, SITE(179508)); t271360; });
(void)({ const Value t271361 = get(v_109662, NM(996), SITE(179509)); invoke(t271361, NM(1088), SITE(179510), nullptr, uint32_t(0)); });
(void)({ const Value t271362 = get(v_109662, NM(271), SITE(179511)); invoke(t271362, NM(3673), SITE(179512), nullptr, uint32_t(0)); });
(void)({ const bool t271363 = true; set(v_109662, NM(1073), Value(t271363), SITE(179513)); t271363; });
return undefined;
}
}
(void)({ const Value t271364 = get(get(v_109662, NM(271), SITE(179514)), NM(793), SITE(179515)); ({ const Value t271365[] = {a2_109664}; invoke(t271364, NM(3737), SITE(179516), t271365, uint32_t(1)); }); });
(void)({ const Value t271366 = get(get(v_109662, NM(271), SITE(179517)), NM(793), SITE(179518)); ({ const Value t271367[] = {get(v_109662, NM(509), SITE(179519)), a2_109664}; invoke(t271366, NM(3761), SITE(179520), t271367, uint32_t(2)); }); });
(void)({ const Value t271368 = get(get(v_109662, NM(271), SITE(179521)), NM(793), SITE(179522)); ({ const Value t271369[] = {Value(0.0), add(a2_109664, s2_109663)}; invoke(t271368, NM(3762), SITE(179523), t271369, uint32_t(2)); }); });
(void)({ const Value t271370 = get(v_109662, NM(996), SITE(179524)); ({ const Value t271371[] = {add(add(a2_109664, s2_109663), Value(0.02))}; invoke(t271370, NM(1088), SITE(179525), t271371, uint32_t(1)); }); });
}
 catch (Thrown& t271358) { (void)t271358; 
} }
return undefined;
}
// function 171118
Value w20561(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109856 = num(c.fn->held_()[0]); const Value G17_109848 = c.fn->held_()[1];  Value p3_109899 = c[0]; 
(void)({ const Value t272479 = p3_109899; ({ const Value t272480[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t272479, NM(346), SITE(180638), t272480, uint32_t(3)); }); });
(void)({ const Value t272481[] = {p3_109899, add(Value(up6_109856), get(G17_109848, NM(717), SITE(180639)))}; call(G.boxstand_1794, undefined, t272481, uint32_t(2)); });
return undefined;
}
// play 171798
Value w20695(const Call& c) { (void)c;   const Value d_110242 = c.fn->held_()[0];  Value c2_110243 = c[0]; 
return f6266(c2_110243, d_110242);
}
// function 171984
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const double w_110296 = num(c.fn->held_()[0]); const double l_110295 = num(c.fn->held_()[1]);  Value p3_110297 = c[0]; 
return ({ const Value t273388 = p3_110297; ({ const Value t273389[] = {Value(0.0), Value(((-w_110296) / 2.0)), Value(l_110295), Value(w_110296), TX(4225), G.INK16_5731, Value((w_110296 / 2.0))}; invoke(t273388, NM(165), SITE(181475), t273389, uint32_t(7)); }); });
}
// line7 172231
Value w20756(const Call& c) { (void)c;     Value s2_110383 = c[0]; Value l_110384 = c[1]; 
return ({ const Value t273715 = listed({get(s2_110383, NM(144), SITE(181765)), get(l_110384, NM(8), SITE(181766)), get(l_110384, NM(4), SITE(181767)), ({ const Value t273713 = get(l_110384, NM(160), SITE(181768)); ({ const Value t273714[] = {Value(0.0), Value(24.0)}; invoke(t273713, NM(237), SITE(181769), t273714, uint32_t(2)); }); })}); ({ const Value t273716[] = {TX(50)}; invoke(t273715, NM(17), SITE(181770), t273716, uint32_t(1)); }); });
}
// out10 172613
Value f20805(Value b_110643, double n3_110644, double big4_110645, Value col_110646, double al_110647, Value life_110648, Value t_110626, Value ex_110630, Value p_110623) { Globals& G = *now_; 
double a2_110649 = (num(t_110626) - num(b_110643));
if (((a2_110649 <= 0.0) || less(Value(a2_110649), life_110648, 1))) {
return undefined;
}
double q2_110650 = (a2_110649 / num(life_110648)); double s2_110651 = (1.0 - std::exp(((-a2_110649) * 1.9))); double X_110652 = (({ double t274239 = (num(get(ex_110630, NM(7), SITE(181998))) - 0.05); (t274239 - (((big4_110645 * 1.15) * s2_110651) * (0.7 + (0.5 * num(({ const Value t274238[] = {Value(9.0), Value(n3_110644)}; call(G.hash_260, undefined, t274238, uint32_t(2)); })))))); }) - (0.1 * a2_110649)); Value Y_110653 = add(({ Value t274241 = get(ex_110630, NM(8), SITE(181999)); add(t274241, Value(((0.16 + (0.3 * num(({ const Value t274240[] = {Value(8.0), Value(n3_110644)}; call(G.hash_260, undefined, t274240, uint32_t(2)); })))) * a2_110649))); }), Value((0.05 * std::sin(((a2_110649 * 2.0) + n3_110644))))); double g_110654 = f20804(X_110652, Y_110653);
(void)({ const Value t274242[] = {p_110623, Value(X_110652), Value(Jmax(num(Y_110653), 0.05)), Value(((0.05 + ((big4_110645 * 0.5) * std::sqrt(q2_110650))) * (0.7 + (0.5 * num(({ const Value t274243[] = {Value(7.0), Value(n3_110644)}; call(G.hash_260, undefined, t274243, uint32_t(2)); })))))), ({ const Value t274244 = col_110646; ({ const Value t274245[] = {Value(function(w20806, "", 1, {Value(g_110654)}, 2))}; invoke(t274244, NM(16), SITE(182000), t274245, uint32_t(1)); }); }), Value(((al_110647 * Jmin(1.0, (a2_110649 * 9.0))) * Jpow((1.0 - q2_110650), 1.1))), Value(n3_110644)}; call(G.smoke4_5772, undefined, t274242, uint32_t(7)); });
return undefined;
}
// wheel6 172776
Value f20838(Value a2_110771, Value two8_110772, Value p_110765, Value roll4_110768) { Globals& G = *now_; 
(void)({ const Value t274568 = p_110765; ({ const Value t274569[] = {a2_110771, get(G.TRUCK2_5806, NM(165), SITE(182206)), get(G.TRUCK2_5806, NM(165), SITE(182207)), TX(17229)}; invoke(t274568, NM(150), SITE(182208), t274569, uint32_t(4)); }); });
(void)({ const Value t274570 = p_110765; ({ const Value t274571[] = {a2_110771, get(G.TRUCK2_5806, NM(165), SITE(182209)), Value(0.26), TX(17230)}; invoke(t274570, NM(150), SITE(182210), t274571, uint32_t(4)); }); });
(void)({ const Value t274572 = p_110765; ({ const Value t274573[] = {a2_110771, get(G.TRUCK2_5806, NM(165), SITE(182211)), Value((truthy(two8_110772) ? 0.17 : 0.21)), (truthy(two8_110772) ? TX(5632) : TX(4558))}; invoke(t274572, NM(150), SITE(182212), t274573, uint32_t(4)); }); });
(void)({ const Value t274574 = p_110765; ({ const Value t274575[] = {a2_110771, get(G.TRUCK2_5806, NM(165), SITE(182213)), Value(0.06), TX(1740)}; invoke(t274574, NM(150), SITE(182214), t274575, uint32_t(4)); }); });
{ double i_110773 = 0.0;
for (; (i_110773 < 6.0); (i_110773 = (i_110773 + 1.0))) {
{
double e_110774 = (({ double t274577 = (i_110773 / 6.0); (t274577 * num(G.TAU81_5757)); }) - num(roll4_110768));
(void)({ const Value t274578 = p_110765; ({ const Value t274579[] = {add(a2_110771, Value((std::cos(e_110774) * 0.215))), add(get(G.TRUCK2_5806, NM(165), SITE(182215)), Value((std::sin(e_110774) * 0.215))), Value(0.018), TX(17117), Value(0.0)}; invoke(t274578, NM(150), SITE(182216), t274579, uint32_t(5)); }); });
}
} }
return undefined;
}
// notes 173794
Value w20944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_111279 = equal(get(self, NM(81), SITE(183517)), TX(3098)); Value t_111280 = (on13_111279 ? get(self, NM(160), SITE(183518)) : Value(0.0)); double FLY2_111283 = 0.36; Value L3_111284 = get(self, NM(198), SITE(183519));
double out10_111285 = 0.0; double down5_111286 = 0.0;
if (on13_111279) {
{ double i_111301 = 0.0;
for (; (i_111301 < 50.0); (i_111301 = (i_111301 + 1.0))) {
{
if (less(t_111280, Value((num(f20946(i_111301)) - FLY2_111283)), 1)) {
(out10_111285 = (out10_111285 + 1.0));
}
if (less(t_111280, f20946(i_111301), 1)) {
(down5_111286 = (down5_111286 + 1.0));
}
}
} }
}
double full_111287 = (1.0 - ((out10_111285 / 50.0) * 0.86));
Value heap5_111289 = Value(function(w20948, "heap5", 2, {L3_111284, self}, 2));
{ double s2_111313 = 0.0;
for (; (s2_111313 < 5.0); (s2_111313 = (s2_111313 + 1.0))) {
{
Value m3_111314 = ({ const Value t276058[] = {Value(({ double t276059 = down5_111286; (t276059 - (s2_111313 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp49_5815, undefined, t276058, uint32_t(3)); });
if (truthy(m3_111314)) {
(void)({ const Value t276060[] = {Value(s2_111313), m3_111314}; call(heap5_111289, undefined, t276060, uint32_t(2)); });
}
}
} }
double th2_111290 = (0.003 + (0.021 * full_111287)); double w_111291 = 0.162; double h4_111292 = 0.108; double rot_111293 = 0.05;
(void)({ const Value t276061 = self; ({ const Value t276062[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t276061, NM(4130), SITE(183520), t276062, uint32_t(6)); }); });
Value face5_111294 = Value(function(w20951, "face5", 2, {Value(w_111291), Value(h4_111292), Value(rot_111293), self}, 2));
{ double z_111320 = 0.0;
for (; (z_111320 < th2_111290); (void)(z_111320 = (z_111320 + 0.0022))) {
(void)({ const Value t276064[] = {Value(z_111320), ((z_111320 < 0.001) ? TX(17366) : TX(17367)), ((z_111320 < 0.001) ? Value(1.0) : TX(17368))}; call(face5_111294, undefined, t276064, uint32_t(3)); });
} }
double mouth2_111295 = (num(({ const Value t276065[] = {t_111280, Value(0.25), Value(0.5)}; call(G.st2_5818, undefined, t276065, uint32_t(3)); })) * (on13_111279 ? 1.0 : 0.0));
if (((mouth2_111295 > 0.01) && (out10_111285 < 50.0))) {
(void)({ const Value t276066 = self; ({ const Value t276067[] = {Value(1.0), Value((th2_111290 * 0.6)), Value(function(w20954, "", 1, {Value(h4_111292), Value(mouth2_111295), Value(rot_111293), self}, 2))}; invoke(t276066, NM(1232), SITE(183521), t276067, uint32_t(3)); }); });
}
(void)({ const Value t276068[] = {Value(th2_111290), TX(17369)}; call(face5_111294, undefined, t276068, uint32_t(2)); });
(void)({ const Value t276069 = self; ({ const Value t276070[] = {Value(1.0), Value(th2_111290), Value(function(w20957, "", 1, {Value(w_111291), Value(h4_111292), Value(mouth2_111295), Value(rot_111293)}, 2))}; invoke(t276069, NM(1232), SITE(183522), t276070, uint32_t(3)); }); });
Value b_111296 = (on13_111279 ? ({ const Value t276071[] = {t_111280, Value(0.06), Value(0.3)}; call(G.st2_5818, undefined, t276071, uint32_t(3)); }) : Value(0.0));
if (less(b_111296, Value(1.0), 0)) {
{ Box* z_111326 = box(Value(0.0));
for (bool t276072 = false;; t276072 = true) { if (t276072) { z_111326 = box(z_111326->v); (void)(z_111326->v = add(z_111326->v, Value(0.004)));
 } if (!less(z_111326->v, Value((th2_111290 + 0.001)), 2)) break;
(void)({ const Value t276073 = self; ({ const Value t276074[] = {Value(1.0), z_111326->v, Value(function(w20959, "", 1, {b_111296, Value(h4_111292), Value(reinterpret_cast<uint64_t>(z_111326), 0), Value(th2_111290), Value(rot_111293)}, 2))}; invoke(t276073, NM(1232), SITE(183523), t276074, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t276075 = self; ({ const Value t276076[] = {Value(1.0), Value(0.001), Value(function(w20961, "", 1, {Value(w_111291)}, 2))}; invoke(t276075, NM(1232), SITE(183524), t276076, uint32_t(3)); }); });
}
if (on13_111279) {
{ Box* i_111331 = box(Value(0.0));
for (bool t276077 = false;; t276077 = true) { if (t276077) { i_111331 = box(i_111331->v); (i_111331->v = Value((num(i_111331->v) + 1.0)));
 } if (!less(i_111331->v, Value(50.0), 0)) break;
{
double u_111332 = (((num(t_111280) - num(f20946(num(i_111331->v)))) + FLY2_111283) / FLY2_111283);
if (((u_111332 <= 0.0) || (u_111332 >= 1.0))) {
continue;
}
double s2_111333 = double(i32((num(i_111331->v) / 10.0)) | i32(0.0)); const Value t276080 = listOf(({ const Value t276078 = self; ({ const Value t276079[] = {Value(s2_111333)}; invoke(t276078, NM(1704), SITE(183525), t276079, uint32_t(1)); }); })); Value X_111334 = element(t276080, 0.0); Value Y_111335 = element(t276080, 1.0); const Value t276081 = listOf(f20947(num(i_111331->v))); Value r_111336 = element(t276081, 0.0); Value uu_111337 = element(t276081, 1.0); Value vv_111338 = element(t276081, 2.0); const Value t276084 = listOf(({ const Value t276082 = self; ({ const Value t276083[] = {Value(1.0), Value(0.0), Value(((h4_111292 / 2.0) + 0.02)), Value(0.0)}; invoke(t276082, NM(978), SITE(183526), t276083, uint32_t(4)); }); })); Value X02_111339 = element(t276084, 0.0); Value Y02_111340 = element(t276084, 1.0); Value e_111341 = ({ const Value t276085[] = {Value(u_111332)}; call(G.ease24_5817, undefined, t276085, uint32_t(1)); }); double z_111342 = (((0.02 * (1.0 - u_111332)) + ((0.3 * u_111332) * (1.0 - u_111332))) + (Jmod(num(i_111331->v), 10.0) * 0.0011));
(void)({ const Value t276086 = self; ({ const Value t276087[] = {listed({({ const Value t276088[] = {X02_111339, X_111334, e_111341}; call(G.mix35_5816, undefined, t276088, uint32_t(3)); }), ({ const Value t276089[] = {Y02_111340, Y_111335, e_111341}; call(G.mix35_5816, undefined, t276089, uint32_t(3)); })}), Value(z_111342), Value(function(w20962, "", 1, {uu_111337, Value(u_111332), vv_111338, r_111336, Value(reinterpret_cast<uint64_t>(i_111331), 0), self}, 2))}; invoke(t276086, NM(1232), SITE(183527), t276087, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// st3 173905
Value w20975(const Call& c) { Globals& G = *now_; (void)c;     Value t_111397 = c[0]; Value a2_111398 = c[1]; Value b_111399 = c[2]; 
return ({ const Value t276233[] = {Value(({ double t276234 = (num(t_111397) - num(a2_111398)); (t276234 / (num(b_111399) - num(a2_111398))); }))}; call(G.ease25_5843, undefined, t276233, uint32_t(1)); });
}
// text 174131
Value w21003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111465 = c[0]; Value s2_111466 = c[1]; Value a2_111467 = c[2]; Value b_111468 = c[3]; Value size2_111469 = c[4]; Value w_111470 = c[5]; Value col_111471 = c[6]; Value t276410 = c[7]; if (t276410.undef()) t276410 = Value(600.0); Value bold_111472 = t276410; 
Value x_111473 = get(p_111465, NM(7), SITE(183752));
(void)({ const Value t276411 = glue({bold_111472, TX(7149)}); set(x_111473, NM(26), t276411, SITE(183753)); t276411; });
double wide4_111474 = ((num(get(({ const Value t276412 = x_111473; ({ const Value t276413[] = {s2_111466}; invoke(t276412, NM(28), SITE(183754), t276413, uint32_t(1)); }); }), NM(29), SITE(183755))) / 20.0) * num(size2_111469));
(void)({ const Value t276414 = p_111465; ({ const Value t276415[] = {s2_111466, a2_111467, b_111468, (less(Value(wide4_111474), w_111470, 1) ? Value(((num(size2_111469) * num(w_111470)) / wide4_111474)) : size2_111469), col_111471, TX(11), bold_111472}; invoke(t276414, NM(160), SITE(183756), t276415, uint32_t(7)); }); });
return undefined;
}
// bar2 174894
Value w21106(const Call& c) { (void)c;     Value p_111940 = c[0]; Value w_111941 = c[1]; Value y02_111942 = c[2]; 
(void)({ const Value t277564 = p_111940; ({ const Value t277565[] = {Value((-0.1)), Value((num(y02_111942) - 0.1)), add(w_111941, Value(0.2)), Value(((0.99 - num(y02_111942)) + 0.06)), ({ const Value t277566 = p_111940; ({ const Value t277567[] = {Value(0.0), y02_111942, Value(0.0), Value(0.95), listed({Value(0.0), TX(17529)}), listed({Value(1.0), TX(17530)})}; invoke(t277566, NM(271), SITE(184473), t277567, uint32_t(6)); }); }), Value(0.0)}; invoke(t277564, NM(165), SITE(184474), t277565, uint32_t(6)); }); });
{ double a2_111943 = 0.5;
for (; less(Value(a2_111943), w_111941, 0); (void)(a2_111943 = (a2_111943 + 0.72))) {
(void)({ const Value t277569 = p_111940; ({ const Value t277570[] = {listed({listed({Value(a2_111943), y02_111942}), listed({Value(a2_111943), Value(0.93)})}), TX(17531), Value(0.012)}; invoke(t277569, NM(210), SITE(184475), t277570, uint32_t(3)); }); });
} }
(void)({ const Value t277571 = p_111940; ({ const Value t277572[] = {Value((-0.1)), Value(0.93), add(w_111941, Value(0.2)), Value(0.06), ({ const Value t277573 = p_111940; ({ const Value t277574[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17532)}), listed({Value(1.0), TX(17533)})}; invoke(t277573, NM(271), SITE(184476), t277574, uint32_t(6)); }); })}; invoke(t277571, NM(165), SITE(184477), t277572, uint32_t(5)); }); });
return undefined;
}
// starter 175051
Value w21123(const Call& c) { (void)c;     Value q2_112028 = c[0]; 
return made(SHAPE(2806), {Value(10.5), Value(8.4), listed({TX(3401), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(970), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(970), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(970), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4458), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1567), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4674), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w21124, "back", 1, {}, 2)), Value(function(w21125, "live", 2, {}, 2))});
}
// function 175485
Value w21197(const Call& c) { (void)c;   const Value x_112207 = c.fn->held_()[0]; const double r_112208 = num(c.fn->held_()[1]); const Value t_112206 = c.fn->held_()[2];  Value p2_112210 = c[0]; 
(void)({ const Value t278267 = p2_112210; ({ const Value t278268[] = {Value(0.0), Value(0.0), Value(function(w21198, "", 1, {}, 2)), Value(({ double t278269 = ((-num(x_112207)) / r_112208); (t278269 * (less(t_112206, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t278267, NM(463), SITE(184776), t278268, uint32_t(4)); }); });
return undefined;
}
// at15 176059
Value f21295(double sx_112451, Value f3_112452, Value p_112428, double X_112430, double Y_112431) { 
return ({ const Value t279064 = p_112428; ({ const Value t279065[] = {Value(X_112430), Value(Y_112431), f3_112452, Value(0.0), Value(sx_112451), Value(1.0)}; invoke(t279064, NM(463), SITE(185054), t279065, uint32_t(6)); }); });
}
// function 176916
Value w21408(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112858 = c[0]; 
(void)({ const Value t279957 = p2_112858; ({ const Value t279958[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17895), G.INK22_5942, Value(0.002), Value(0.0015)}; invoke(t279957, NM(165), SITE(185576), t279958, uint32_t(8)); }); });
{ double i_112859 = 0.0;
for (; (i_112859 < 11.0); (i_112859 = (i_112859 + 1.0))) {
(void)({ const Value t279960 = p2_112858; ({ const Value t279961[] = {Value((0.2 + (Jmod(i_112859, 4.0) * 0.031))), Value((0.112 - (double(i32((i_112859 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t279962 = listed({TX(17092), TX(17805), TX(17833), TX(17508)}); element(t279962, Jmod(i_112859, 4.0)); }), TX(17826), Value(0.0), Value(0.002)}; invoke(t279960, NM(165), SITE(185577), t279961, uint32_t(8)); }); });
} }
(void)({ const Value t279963 = p2_112858; ({ const Value t279964[] = {TX(17896), Value(0.1), Value(0.05), Value(0.024), TX(3907)}; invoke(t279963, NM(160), SITE(185578), t279964, uint32_t(5)); }); });
(void)({ const Value t279965[] = {p2_112858, Value(0.17), Value(0.14), TX(17804)}; call(G.magnet_5987, undefined, t279965, uint32_t(4)); });
return undefined;
}
// fence 177037
Value w21428(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112902 = c[0]; 
Value n3_112903 = ({ const Value t280149 = ({ Value t280147; t280147 = ({ const Value t280148 = get(q2_112902, NM(334), SITE(185654)); if (t280148.none()) goto L280146; get(t280148, NM(153), SITE(185655)); }); L280146: t280147; }); truthy(t280149) ? t280149 : Value(3.0); }); bool late3_112904 = less(n3_112903, Value(14.0), 3);
return ({ const Value t280150[] = {({ Obj* t280151 = object(3); t280151->put(NM(96), Value(!truthy(({ const Value t280156 = ({ Value t280153; t280153 = ({ const Value t280155 = ({ const Value t280154 = get(q2_112902, NM(334), SITE(185656)); if (t280154.none()) goto L280152; get(t280154, NM(208), SITE(185657)); }); if (t280155.none()) goto L280152; get(t280155, NM(75), SITE(185658)); }); L280152: t280153; }); !truthy(t280156) ? t280156 : Value(less(n3_112903, Value(10.0), 1)); })))); copyInto(t280151, (late3_112904 ? made(SHAPE(2864), {listed({TX(17929), TX(17930)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t280151->put(NM(945), (less(n3_112903, Value(6.0), 0) ? Value(function(w21429, "", 2, {}, 2)) : Value(0.0))); Value{t280151}; })}; call(G.FENCE2_5980, undefined, t280150, uint32_t(1)); });
}
// over 177075
Value w21437(const Call& c) { (void)c;     Value p_112921 = c[0]; 
return ({ const Value t280190 = p_112921; ({ const Value t280191[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t280190, NM(245), SITE(185671), t280191, uint32_t(5)); }); });
}
// back 177135
Value w21451(const Call& c) { Globals& G = *now_; (void)c;     Value p_112942 = c[0]; Value w_112943 = c[1]; Value h4_112944 = c[2]; 
(void)({ const Value t280260 = p_112942; ({ const Value t280261[] = {Value((-0.1)), Value(0.0), add(w_112943, Value(0.2)), add(h4_112944, Value(0.2)), ({ const Value t280262 = p_112942; ({ const Value t280263[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17957)}), listed({Value(1.0), TX(17958)})}; invoke(t280262, NM(271), SITE(185696), t280263, uint32_t(6)); }); }), Value(0.0)}; invoke(t280260, NM(165), SITE(185697), t280261, uint32_t(6)); }); });
(void)({ const Value t280264 = p_112942; ({ const Value t280265[] = {Value((-0.1)), Value(0.0), add(w_112943, Value(0.2)), Value(0.82), TX(17959), Value(0.0)}; invoke(t280264, NM(165), SITE(185698), t280265, uint32_t(6)); }); });
(void)({ const Value t280266 = p_112942; ({ const Value t280267[] = {Value((-0.1)), Value(0.8), add(w_112943, Value(0.2)), Value(0.05), TX(17960)}; invoke(t280266, NM(165), SITE(185699), t280267, uint32_t(5)); }); });
(void)({ const Value t280268 = p_112942; ({ const Value t280269[] = {glue({TX(17961), Value((num(w_112943) / 2.0)), TX(17962), add(w_112943, Value(0.1)), TX(17963)}), TX(16936)}; invoke(t280268, NM(253), SITE(185700), t280269, uint32_t(2)); }); });
for (Walk t280270(listed({Value(0.18), Value(1.42), Value(2.66)})); t280270.next();) { Value a2_112945 = t280270.now();
{
(void)({ const Value t280271 = p_112942; ({ const Value t280272[] = {a2_112945, Value(1.12), Value(1.08), Value(0.78), ({ const Value t280273 = p_112942; ({ const Value t280274[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17964)}), listed({Value(0.35), TX(17965)}), listed({Value(1.0), TX(17966)})}; invoke(t280273, NM(271), SITE(185701), t280274, uint32_t(7)); }); }), TX(17960), Value(0.08), Value(0.05)}; invoke(t280271, NM(165), SITE(185702), t280272, uint32_t(8)); }); });
(void)({ const Value t280275 = p_112942; ({ const Value t280276[] = {listed({listed({a2_112945, Value(1.9)}), listed({add(a2_112945, Value(0.22)), Value(1.9)}), listed({add(a2_112945, Value(0.1)), Value(1.12)}), listed({a2_112945, Value(1.12)})}), TX(17967)}; invoke(t280275, NM(259), SITE(185703), t280276, uint32_t(2)); }); });
}
}
(void)({ const Value t280277 = p_112942; ({ const Value t280278[] = {Value((-0.1)), Value((-2.0)), add(w_112943, Value(0.2)), Value(2.02), ({ const Value t280279 = p_112942; ({ const Value t280280[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17968)}), listed({Value(1.0), TX(17969)})}; invoke(t280279, NM(271), SITE(185704), t280280, uint32_t(6)); }); }), Value(0.0)}; invoke(t280277, NM(165), SITE(185705), t280278, uint32_t(6)); }); });
(void)({ const Value t280281 = p_112942; ({ const Value t280282[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17117), G.INK22_5942, Value(0.03)}; invoke(t280281, NM(165), SITE(185706), t280282, uint32_t(7)); }); });
(void)({ const Value t280283 = p_112942; ({ const Value t280284[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17970), G.INK22_5942, Value(0.02)}; invoke(t280283, NM(165), SITE(185707), t280284, uint32_t(7)); }); });
(void)({ const Value t280285 = p_112942; ({ const Value t280286[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6313), Value(0.0)}; invoke(t280285, NM(165), SITE(185708), t280286, uint32_t(6)); }); });
(void)({ const Value t280287 = p_112942; ({ const Value t280288[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5681), Value(0.09)}; invoke(t280287, NM(290), SITE(185709), t280288, uint32_t(3)); }); });
(void)({ const Value t280289 = p_112942; ({ const Value t280290[] = {Value(3.82), Value(0.86), Value(function(w21452, "", 1, {}, 2))}; invoke(t280289, NM(463), SITE(185710), t280290, uint32_t(3)); }); });
(void)({ const Value t280291 = p_112942; ({ const Value t280292[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17826)}; invoke(t280291, NM(165), SITE(185711), t280292, uint32_t(5)); }); });
(void)({ const Value t280293 = p_112942; ({ const Value t280294[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17971), Value(0.0)}; invoke(t280293, NM(165), SITE(185712), t280294, uint32_t(6)); }); });
{ double r_112947 = 0.0;
for (; (r_112947 < 2.0); (r_112947 = (r_112947 + 1.0))) {
{ double i_112948 = 0.0;
for (; (i_112948 < 6.0); (i_112948 = (i_112948 + 1.0))) {
{
(void)({ const Value t280297 = p_112942; ({ const Value t280298[] = {Value((0.4 + (i_112948 * 0.068))), Value((2.13 + (r_112947 * 0.06))), Value((0.018 + (truthy(({ const double t280299 = r_112947; !truthy(t280299) ? Value(t280299) : Value((i_112948 == 3.0)); })) ? 0.006 : 0.0))), TX(16641), Value(0.0)}; invoke(t280297, NM(150), SITE(185713), t280298, uint32_t(5)); }); });
(void)({ const Value t280300 = p_112942; ({ const Value t280301[] = {Value((0.38 + (i_112948 * 0.068))), Value((2.05 + (r_112947 * 0.06))), Value(0.04), Value(0.065), ({ Value t280303 = listed({TX(17512), TX(17972), TX(17973), TX(17833)}); element(t280303, Jmod(({ double t280302 = i_112948; (t280302 + r_112947); }), 4.0)); }), Value(0.0)}; invoke(t280300, NM(165), SITE(185714), t280301, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t280304 = p_112942; ({ const Value t280305[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3806), Value(0.006)}; invoke(t280304, NM(210), SITE(185715), t280305, uint32_t(3)); }); });
(void)({ const Value t280306 = p_112942; ({ const Value t280307[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3806), Value(0.005)}; invoke(t280306, NM(150), SITE(185716), t280307, uint32_t(6)); }); });
(void)({ const Value t280308 = p_112942; ({ const Value t280309[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17537)}; invoke(t280308, NM(165), SITE(185717), t280309, uint32_t(5)); }); });
{ double i_112949 = 0.0;
for (; (i_112949 < 26.0); (i_112949 = (i_112949 + 1.0))) {
(void)({ const Value t280311 = p_112942; ({ const Value t280312[] = {Value((1.0 + (i_112949 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t280313[] = {Value(i_112949), Value(2.0)}; call(G.hash_260, undefined, t280313, uint32_t(2)); }))))), ({ Value t280315 = listed({TX(4245), TX(17512), TX(17052), TX(17949)}); element(t280315, double(i32((num(({ const Value t280314[] = {Value(i_112949), Value(5.0)}; call(G.hash_260, undefined, t280314, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5942, Value(0.004)}; invoke(t280311, NM(165), SITE(185718), t280312, uint32_t(7)); }); });
} }
for (Walk t280316(listed({Value(0.75), Value(2.6)})); t280316.next();) { Value a2_112950 = t280316.now();
{
(void)({ const Value t280317 = p_112942; ({ const Value t280318[] = {Value((num(a2_112950) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17512), G.INK22_5942, Value(0.03)}; invoke(t280317, NM(165), SITE(185719), t280318, uint32_t(7)); }); });
(void)({ const Value t280319 = p_112942; ({ const Value t280320[] = {add(a2_112950, Value((less(a2_112950, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17512), G.INK22_5942, Value(0.04)}; invoke(t280319, NM(165), SITE(185720), t280320, uint32_t(7)); }); });
}
}
(void)({ const Value t280321[] = {p_112942, Value(1.22), Value(0.92), Value(0.72), TX(1740)}; call(G.table9_5968, undefined, t280321, uint32_t(5)); });
for (Walk t280322(listed({Value(1.42), Value(1.98)})); t280322.next();) { Value a2_112951 = t280322.now();
(void)({ const Value t280323 = p_112942; ({ const Value t280324[] = {a2_112951, Value(0.72), Value(function(w21453, "", 1, {a2_112951}, 2))}; invoke(t280323, NM(463), SITE(185721), t280324, uint32_t(3)); }); });
}
(void)({ const Value t280325 = p_112942; ({ const Value t280326[] = {Value(1.7), Value(0.72), Value(function(w21454, "", 1, {}, 2))}; invoke(t280325, NM(463), SITE(185722), t280326, uint32_t(3)); }); });
return undefined;
}
// function 177434
Value w21501(const Call& c) { (void)c;     Value p2_113069 = c[0]; 
(void)({ const Value t280699 = p2_113069; ({ const Value t280700[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t280699, NM(346), SITE(185876), t280700, uint32_t(4)); }); });
(void)({ const Value t280701 = p2_113069; ({ const Value t280702[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7264)}; invoke(t280701, NM(165), SITE(185877), t280702, uint32_t(5)); }); });
for (Walk t280703(listed({Value(0.14), Value(0.28)})); t280703.next();) { Value y_113070 = t280703.now();
(void)({ const Value t280704 = p2_113069; ({ const Value t280705[] = {listed({listed({Value((-0.34)), y_113070}), listed({Value(0.34), y_113070})}), TX(18035), Value(0.012)}; invoke(t280704, NM(210), SITE(185878), t280705, uint32_t(3)); }); });
}
(void)({ const Value t280706 = p2_113069; ({ const Value t280707[] = {TX(18036), Value(0.0), Value(0.16), Value(0.12), TX(6385)}; invoke(t280706, NM(160), SITE(185879), t280707, uint32_t(5)); }); });
return undefined;
}
// function 177777
Value w21547(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113198 = c.fn->held_()[0]; const Value r_113200 = c.fn->held_()[1]; const Value b_113199 = c.fn->held_()[2];  Value __113204 = c[0]; Value i_113205 = c[1]; 
return listed({add(a2_113198, Value(({ double t281077 = (0.5 * num(r_113200)); (t281077 * num(({ const Value t281075[] = {Value(({ double t281076 = ((num(i_113205) * num(G.TAU86_5941)) / 6.0); (t281076 + (num(a2_113198) * 9.0)); }))}; call(G.cos10_5946, undefined, t281075, uint32_t(1)); }))); }))), add(b_113199, Value(({ double t281080 = (0.5 * num(r_113200)); (t281080 * num(({ const Value t281078[] = {Value(({ double t281079 = ((num(i_113205) * num(G.TAU86_5941)) / 6.0); (t281079 + (num(a2_113198) * 9.0)); }))}; call(G.sin11_5945, undefined, t281078, uint32_t(1)); }))); })))});
}
// envelope 178247
Value w21655(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113546 = c[0]; 
return ({ const Value t281880[] = {Value(0.8), Value(0.0), Value(function(w21656, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1033), Value((-8.0)), Value(0.5)})}), Value(function(w21657, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281880, uint32_t(4)); });
}
// subtract 178531
Value w21715(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113732 = c[0]; 
return ({ const Value t282308[] = {Value(0.56), Value(0.0), Value(function(w21716, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1033), Value((-8.0)), Value(0.5)})}), Value(function(w21717, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282308, uint32_t(4)); });
}
// main 179486
Value w21872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114067 = c[0]; Value t283725 = c[1]; if (t283725.undef()) t283725 = TX(2); Value small11_114068 = t283725; 
if (!truthy(c2_114067)) {
return TX(2);
}
double n3_114069 = (num(({ const Value t283726 = get(self, NM(75), SITE(188133)); ({ const Value t283727[] = {c2_114067}; invoke(t283726, NM(2), SITE(188134), t283727, uint32_t(1)); }); })) - 1.0);
return glue({TX(18421), Value(n3_114069), TX(14081), (truthy(get(c2_114067, NM(710), SITE(188135))) ? TX(14082) : TX(2)), TX(14088), ({ const Value t283728[] = {get(c2_114067, NM(2034), SITE(188136))}; call(G.h3_6018, undefined, t283728, uint32_t(1)); }), (truthy(({ const Value t283730[] = {c2_114067}; call(G.sum4_6021, undefined, t283730, uint32_t(1)); })) ? glue({TX(18422), ({ const Value t283729[] = {c2_114067}; call(G.sum4_6021, undefined, t283729, uint32_t(1)); }), TX(58)}) : TX(2)), (truthy(({ const Value t283733 = get(c2_114067, NM(710), SITE(188138)); truthy(t283733) ? t283733 : small11_114068; })) ? glue({TX(18325), ({ const Value t283731[] = {({ const Value t283732 = get(c2_114067, NM(710), SITE(188137)); truthy(t283732) ? t283732 : small11_114068; })}; call(G.h3_6018, undefined, t283731, uint32_t(1)); }), TX(18313)}) : TX(2)), TX(4922)});
}
// deal 179495
Value w21875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114073 = c[0]; 
return ({ const Value t283741[] = {get(self, NM(144), SITE(188141)), made(SHAPE(2960), {id_114073, ({ const Value t283746 = ({ Value t283743; t283743 = ({ const Value t283744 = get(self, NM(3637), SITE(188142)); const Value t283745 = get(t283744, NM(454), SITE(188143)); if (t283745.none()) goto L283742; call(t283745, t283744, nullptr, uint32_t(0)); }); L283742: t283743; }); !t283746.none() ? t283746 : Value(2.0); })})}; call(G.newCareer_7375, undefined, t283741, uint32_t(2)); });
}
// function 179501
Value w21881(const Call& c) { (void)c;   const Value i_114084 = c.fn->held_()[0];  Value c2_114085 = c[0]; 
return Value(equal(get(c2_114085, NM(148), SITE(188166)), i_114084));
}
// function 179647
Value w21956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_114264 = c[0]; 
return ({ const Value t284322 = self; ({ const Value t284323[] = {add(TX(18577), get(g_114264, NM(91), SITE(188729))), get(g_114264, NM(91), SITE(188730)), Value(toStr(lengthOf(get(g_114264, NM(75), SITE(188731)), SITE(188732)))), TX(2), Value(function(w21957, "", 0, {g_114264}, 2))}; invoke(t284322, NM(4162), SITE(188733), t284323, uint32_t(5)); }); });
}
// muchKey 181325
Value w22185(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6058, NM(353), SITE(190127)), TX(2874)) ? TX(18733) : (equal(get(G.S36_6058, NM(353), SITE(190126)), TX(39)) ? TX(18734) : TX(2)));
}
// half5 181584
Value w22216(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_6276, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(190230))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(190231))) - 86.0))));
}
// function 181864
Value w22350(const Call& c) { Globals& G = *now_; (void)c;     Value k_114792 = c[0]; 
return Value(({ Value t286644 = element(get(G.S36_6058, NM(753), SITE(190840)), k_114792); equal(t286644, element(G.MIX3_6054, k_114792)); }));
}
// level 182406
Value w22417(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6058, NM(454), SITE(191187));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f43, "townfolk.js:46 townPieces"},
{(const void*)f72, "sightnames.js:81 icon"},
{(const void*)f90, "leafwork.js:17 stem2"},
{(const void*)w118, "mould.js:31 plant"},
{(const void*)w137, "mould.js:44 function"},
{(const void*)w164, "germanykit.js:31 lamps"},
{(const void*)w235, "germanydom.js:26 function"},
{(const void*)w303, "germanyland.js:115 function"},
{(const void*)w308, "germanyland.js:128 function"},
{(const void*)w419, "road.js:43 function"},
{(const void*)f440, "road.js:179 blend4"}, {(const void*)w440, "road.js:179 blend4"},
{(const void*)w523, "carforms.js:384 function"},
{(const void*)f646, "carart.js:1384 sweep"},
{(const void*)w792, "figure.js:175 function"},
{(const void*)w805, "figure.js:206 cup"},
{(const void*)w888, "figure.js:215 surf"},
{(const void*)w915, "fauna.js:189 function"},
{(const void*)f937, "fauna.js:276 R5"},
{(const void*)w1012, "stationroom.js:73 function"},
{(const void*)g1187, "stationlocal.js:65 function"}, {(const void*)w1187, "stationlocal.js:65 function"},
{(const void*)w1277, "stationlocal.js:125 function"},
{(const void*)w1414, "stationwild.js:39 function"},
{(const void*)g1449, "stationwild.js:55 function"}, {(const void*)w1449, "stationwild.js:55 function"},
{(const void*)w1455, "stationwild.js:55 function"},
{(const void*)g1489, "stationwild.js:63 function"}, {(const void*)w1489, "stationwild.js:63 function"},
{(const void*)g1647, "stationplays.js:48 rider2"}, {(const void*)w1647, "stationplays.js:48 rider2"},
{(const void*)w1742, "stationway.js:57 function"},
{(const void*)f1833, "clouds.js:248 h4"},
{(const void*)f1847, "weather.js:250 sunAt"},
{(const void*)w1860, "weatherview.js:22 function"},
{(const void*)f1972, "roadpaint.js:59 ink2"},
{(const void*)w2003, "roadpaint.js:77 function"},
{(const void*)f2141, "roadview.js:403 lo"},
{(const void*)f2175, "roadview.js:457 pave2"},
{(const void*)f2215, "roadview.js:526 r"}, {(const void*)w2215, "roadview.js:526 r"},
{(const void*)f2241, "roadview.js:572 put7"}, {(const void*)w2241, "roadview.js:572 put7"},
{(const void*)f2247, "roadview.js:590 dim15"},
{(const void*)f2408, "roadview.js:231 orb"},
{(const void*)w2412, "roadview.js:295 function"},
{(const void*)f2418, "roadview.js:296 clearOf"}, {(const void*)w2418, "roadview.js:296 clearOf"},
{(const void*)f2442, "roadview.js:326 wetter"}, {(const void*)w2442, "roadview.js:326 wetter"},
{(const void*)w2483, "roadview.js:845 function"},
{(const void*)f2522, "alpsland.js:50 dim15"}, {(const void*)w2522, "alpsland.js:50 dim15"},
{(const void*)w2585, "nevadaview.js:132 function"},
{(const void*)f2627, "nevadaland.js:67 groves"},
{(const void*)f2666, "nevadaland.js:145 fronts5"}, {(const void*)w2666, "nevadaland.js:145 fronts5"},
{(const void*)w2682, "nevadaland.js:169 function"},
{(const void*)w2706, "nevadasights.js:168 function"},
{(const void*)w2731, "nevadacity.js:155 function"},
{(const void*)w2745, "africahouses.js:15 rondavel"},
{(const void*)f2823, "stalls.js:40 heap3"},
{(const void*)f2895, "asiaview.js:150 r"},
{(const void*)w2920, "asiaview.js:386 function"},
{(const void*)w2949, "asiaplaces.js:69 skyline3"},
{(const void*)w2984, "asiaplaces.js:139 function"},
{(const void*)f3006, "africaplaces.js:75 hut6"}, {(const void*)w3006, "africaplaces.js:75 hut6"},
{(const void*)f3076, "floridaview.js:317 run9"},
{(const void*)f3120, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3120, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3191, "mooncity.js:26 design"},
{(const void*)f3205, "mooncity.js:42 y"},
{(const void*)f3303, "mooncity.js:147 litAt"},
{(const void*)w3324, "mooncity.js:180 function"},
{(const void*)f3375, "mooncity.js:246 census"},
{(const void*)w3380, "mooncity.js:247 mixc"},
{(const void*)f3395, "moonsky.js:26 cometAt"},
{(const void*)f3662, "japantokyo.js:204 plazaCell"}, {(const void*)w3662, "japantokyo.js:204 plazaCell"},
{(const void*)w3712, "japantowns.js:40 function"},
{(const void*)w3769, "japanplaces.js:11 function"},
{(const void*)f3821, "coarse.js:52 W9"},
{(const void*)f3823, "coarse.js:57 h4"},
{(const void*)w3825, "coarse.js:58 function"},
{(const void*)f3990, "earth.js:98 fan3"},
{(const void*)w4159, "sites.js:325 function"},
{(const void*)w4221, "canyon.js:42 function"},
{(const void*)f4249, "stop.js:73 h4"},
{(const void*)w4295, "form3.js:102 function"},
{(const void*)w4405, "form3.js:203 function"},
{(const void*)w4677, "skin.js:17 weld"},
{(const void*)w4718, "solid.js:10 function"},
{(const void*)w4736, "solid.js:23 function"},
{(const void*)w4748, "solid.js:37 function"},
{(const void*)w4807, "solid.js:76 f3"},
{(const void*)w4893, "solid.js:150 function"},
{(const void*)w5043, "sides.js:10 function"},
{(const void*)w5399, "career.js:421 function"},
{(const void*)w5423, "career.js:506 function"},
{(const void*)w5652, "shoprudy.js:53 function"},
{(const void*)f5795, "shopdrive.js:18 put7"},
{(const void*)w5956, "shopshed.js:145 function"},
{(const void*)w6086, "shopshed.js:296 function"},
{(const void*)w6143, "shopacts.js:47 function"},
{(const void*)w6209, "shopacts.js:162 function"},
{(const void*)w6299, "shopbig.js:31 at"},
{(const void*)f6413, "main.js:322 roofed2"},
{(const void*)f6423, "main.js:502 buttons"},
{(const void*)f6435, "main.js:527 callCareer"}, {(const void*)w6435, "main.js:527 callCareer"},
{(const void*)f6550, "draw.js:142 pos"},
{(const void*)w6560, "draw.js:184 band"},
{(const void*)w6594, "draw.js:233 flank"},
{(const void*)w6600, "draw.js:244 worry"},
{(const void*)w6608, "draw.js:248 function"},
{(const void*)w6633, "draw.js:285 function"},
{(const void*)w6716, "dials2.js:72 live"},
{(const void*)w6799, "dials2.js:308 max"},
{(const void*)w6893, "dials.js:65 star"},
{(const void*)f6895, "dials.js:68 has10"},
{(const void*)w7072, "dials.js:402 live"},
{(const void*)w7225, "clocks.js:106 on"},
{(const void*)w7228, "clocks.js:121 on"},
{(const void*)w7372, "ready.js:12 function"},
{(const void*)w7467, "peoples.js:19 kh"},
{(const void*)w7509, "trains.js:6 n"},
{(const void*)w7577, "form.js:44 setTransform"},
{(const void*)w7846, "germanystation.js:72 function"},
{(const void*)w7869, "alpsview.js:9 smoke"},
{(const void*)f8020, "germanysights.js:83 tw"},
{(const void*)w8044, "germanysights.js:121 pier"},
{(const void*)w8121, "germanyland.js:68 has"},
{(const void*)w8159, "germanyregions.js:7 snowless"},
{(const void*)w8180, "germanylittles.js:4 out"},
{(const void*)w8193, "germanylittles.js:18 kiosk"},
{(const void*)w8252, "germanylittles.js:122 bordertower"},
{(const void*)w8253, "europe.js:14 heather"},
{(const void*)w8255, "europe.js:14 function"},
{(const void*)w8260, "europe.js:23 birch"},
{(const void*)w8593, "roadfast.js:78 function"},
{(const void*)w8653, "roadsolid.js:50 lean"},
{(const void*)w8684, "roadroom.js:61 function"},
{(const void*)w8699, "roadhand.js:15 y"},
{(const void*)f8779, "traffic.js:48 same"}, {(const void*)w8779, "traffic.js:48 same"},
{(const void*)w8850, "figure.js:22 thumb"},
{(const void*)w8910, "figure.js:83 shoulder"},
{(const void*)w8939, "figure.js:112 scratch"},
{(const void*)w9219, "roadstop.js:128 function"},
{(const void*)g9339, "stationplays.js:84 function"}, {(const void*)w9339, "stationplays.js:84 function"},
{(const void*)g9380, "stationplays.js:108 function"}, {(const void*)w9380, "stationplays.js:108 function"},
{(const void*)g9444, "stationlife.js:54 shop"}, {(const void*)w9444, "stationlife.js:54 shop"},
{(const void*)w9547, "stationlife.js:179 like"},
{(const void*)w9747, "shopthings.js:1 bottles"},
{(const void*)w9790, "shopthings.js:1 stand"},
{(const void*)f9846, "roadage.js:90 far7"}, {(const void*)w9846, "roadage.js:90 far7"},
{(const void*)w9905, "roadage.js:169 pits"},
{(const void*)w9914, "cloudpaint.js:10 perlin"},
{(const void*)w9958, "cloudpaint.js:163 function"},
{(const void*)w9992, "clouds.js:115 function"},
{(const void*)w10039, "weather.js:140 blows"},
{(const void*)w10077, "wild.js:30 paint"},
{(const void*)f10108, "wild.js:83 off3"},
{(const void*)w10186, "weatherview.js:95 puddles"},
{(const void*)w10198, "weatherview.js:135 look"},
{(const void*)w10459, "light.js:195 real"},
{(const void*)w10522, "roadview.js:149 function"},
{(const void*)w10557, "alpssights.js:21 casa"},
{(const void*)w10624, "alpsvillage.js:13 room2"},
{(const void*)w10662, "alpsvillage.js:80 squares2"},
{(const void*)w10716, "alpsland.js:93 wet3"},
{(const void*)w10752, "alpslittles.js:5 umbrella2"},
{(const void*)w10870, "nevadaview.js:42 creosote"},
{(const void*)f10904, "nevadaview.js:201 q2"},
{(const void*)w11121, "lap.js:11 broad"},
{(const void*)w11243, "nevadasights.js:135 smelter"},
{(const void*)w11255, "nevadasights.js:150 loghill"},
{(const void*)w11312, "nevadalittles.js:52 cottontail"},
{(const void*)w11413, "nevadalittles.js:174 tractorold"},
{(const void*)w11422, "nevadalittles.js:187 javelinas"},
{(const void*)w11428, "nevadacity.js:7 people4"},
{(const void*)w11473, "nevadacity.js:100 rimlodge"},
{(const void*)w11518, "africaplants.js:11 round7"},
{(const void*)w11695, "africaview.js:9 pumpWheel"},
{(const void*)w11732, "africaview.js:45 function"},
{(const void*)w11858, "africamarket.js:33 function"},
{(const void*)w11873, "africamarket.js:46 fruits"},
{(const void*)w11893, "asiaview.js:10 pane3"},
{(const void*)w11923, "asiaview.js:45 bamboo"},
{(const void*)w12002, "asiaview.js:281 fleet"},
{(const void*)w12022, "asiaview.js:308 function"},
{(const void*)w12029, "asiaview.js:322 kmstone"},
{(const void*)w12091, "asiaplaces.js:23 function"},
{(const void*)w12167, "asiaplaces.js:223 lanternshop"},
{(const void*)w12190, "asiaplaces.js:254 dragonboat"},
{(const void*)w12198, "africaplaces.js:8 function"},
{(const void*)f12254, "africaplaces.js:158 teeth"},
{(const void*)w12285, "africaplaces.js:195 cloth"},
{(const void*)w12362, "africa.js:102 species"},
{(const void*)w12405, "asiabazaar.js:23 function"},
{(const void*)w12435, "asiabazaar.js:55 function"},
{(const void*)w12522, "floridaview.js:20 royal"},
{(const void*)w12564, "floridaview.js:149 function"},
{(const void*)w12637, "floridaview.js:241 icecream"},
{(const void*)w12708, "floridaplaces.js:9 doyOf2"},
{(const void*)w12725, "floridaplaces.js:34 harbour"},
{(const void*)w12794, "floridaplaces.js:206 function"},
{(const void*)w12822, "floridaplaces.js:229 assembly"},
{(const void*)w12845, "floridaplaces.js:247 boardwalk"},
{(const void*)w12964, "florida.js:83 species"},
{(const void*)w12967, "florida.js:89 function"},
{(const void*)w12982, "florida.js:154 function"},
{(const void*)w13011, "moonplace.js:24 function"},
{(const void*)f13050, "moonstamp.js:54 r"},
{(const void*)w13115, "moontown.js:55 chess"},
{(const void*)w13156, "moontown.js:102 juggler"},
{(const void*)w13177, "mooncity.js:5 hx5"},
{(const void*)w13338, "moonstation.js:6 kindOf6"},
{(const void*)w13367, "moonrest.js:11 doors"},
{(const void*)w13390, "dreamview.js:95 function"},
{(const void*)w13438, "dreamview.js:164 probe"},
{(const void*)w13447, "dream.js:6 S12"},
{(const void*)w13458, "dream.js:66 function"},
{(const void*)w13502, "japankit.js:61 roof2"},
{(const void*)w13731, "japanlittles.js:19 function"},
{(const void*)w13738, "japanlittles.js:31 diamond"},
{(const void*)w13743, "japanlittles.js:40 neon"},
{(const void*)w13781, "japanlittles.js:81 function"},
{(const void*)w13782, "japanlittles.js:83 walkers"},
{(const void*)w13855, "japancars.js:6 P29"},
{(const void*)w13964, "stamps.js:24 hue3"},
{(const void*)w14037, "earth.js:50 A_"},
{(const void*)f14077, "roofs.js:62 on13"},
{(const void*)f14140, "rails.js:42 rise"},
{(const void*)w14212, "sites.js:57 parasol"},
{(const void*)w14237, "sites.js:90 shrine"},
{(const void*)w14247, "sites.js:106 horns"},
{(const void*)w14288, "sites.js:147 cloth"},
{(const void*)w14375, "stop.js:58 function"},
{(const void*)w14388, "close.js:4 sheet3"},
{(const void*)w14391, "close.js:9 cell"},
{(const void*)w14418, "close.js:40 dir"},
{(const void*)w14569, "moon.js:150 function"},
{(const void*)w14859, "scene.js:39 function"},
{(const void*)f14977, "scene.js:199 U2"},
{(const void*)w15061, "scene.js:282 function"},
{(const void*)f15166, "scene.js:415 u"}, {(const void*)w15166, "scene.js:415 u"},
{(const void*)w15199, "sky.js:9 constructor"},
{(const void*)w15241, "pen.js:29 grad"},
{(const void*)w15305, "traffic.js:73 back"},
{(const void*)w15325, "traffic.js:112 livery"},
{(const void*)w15354, "traffic.js:172 back"},
{(const void*)w15367, "traffic.js:195 back"},
{(const void*)w15409, "traffic.js:273 back"},
{(const void*)w15565, "traffic.js:544 bars3"},
{(const void*)w15663, "eight.js:12 s"},
{(const void*)w15747, "young.js:12 function"},
{(const void*)w15791, "young.js:254 bonnet"},
{(const void*)w15879, "street.js:198 dash"},
{(const void*)w15916, "street.js:526 bonnet"},
{(const void*)w15931, "icons.js:15 mir"},
{(const void*)w15965, "icons.js:338 front"},
{(const void*)w16084, "cars2.js:190 dash"},
{(const void*)w16130, "groupc.js:186 bonnet"},
{(const void*)w16169, "hoods.js:59 draw"},
{(const void*)w16172, "hoods.js:64 draw"},
{(const void*)f16271, "out.js:68 q2"},
{(const void*)w16364, "herd.js:36 function"},
{(const void*)w16420, "folk.js:21 outline"},
{(const void*)w16425, "yard.js:6 constructor"},
{(const void*)w16456, "rubber.js:23 left"},
{(const void*)w16483, "others.js:52 function"},
{(const void*)w16569, "view.js:57 function"},
{(const void*)w16614, "view.js:117 function"},
{(const void*)w16637, "view.js:173 function"},
{(const void*)w16696, "room.js:74 function"},
{(const void*)w16740, "eight.js:85 function"},
{(const void*)w16767, "cars2.js:2 speaker4"},
{(const void*)w16784, "cab.js:7 hex10"},
{(const void*)w16910, "scene.js:152 helmOff"},
{(const void*)w16953, "scene.js:332 crashStep"},
{(const void*)w16994, "scene.js:516 wants"},
{(const void*)f17022, "scene.js:609 thick"},
{(const void*)w17171, "strip.js:72 floor"},
{(const void*)w17271, "garage.js:66 function"},
{(const void*)f17280, "garage.js:75 n3"},
{(const void*)w17282, "garage.js:81 save"},
{(const void*)w17284, "garage.js:82 labels"},
{(const void*)w17479, "surroundlife.js:77 function"},
{(const void*)w17538, "surroundlife.js:140 function"},
{(const void*)w17641, "surround.js:38 function"},
{(const void*)w17647, "surround.js:44 function"},
{(const void*)w17724, "surround.js:124 function"},
{(const void*)w17799, "surround.js:198 step"},
{(const void*)w17812, "surround.js:222 function"},
{(const void*)w17880, "station.js:62 function"},
{(const void*)w17970, "station.js:226 out10"},
{(const void*)w17992, "radio.js:40 step"},
{(const void*)f18126, "stage.js:45 say6"},
{(const void*)w18160, "stage.js:120 function"},
{(const void*)f18302, "venue.js:174 r"},
{(const void*)w18347, "roadfeel.js:4 clamp26"},
{(const void*)f18476, "tour.js:250 need3"},
{(const void*)w18490, "tilt.js:11 reset"},
{(const void*)w18576, "pad.js:30 yes"},
{(const void*)w18669, "story.js:106 ask"},
{(const void*)w18690, "story.js:140 with"},
{(const void*)w18701, "story.js:161 then"},
{(const void*)w18708, "story.js:175 then"},
{(const void*)w18736, "story.js:234 then"},
{(const void*)w18895, "story.js:507 function"},
{(const void*)w18963, "career.js:190 movesText"},
{(const void*)w19068, "career.js:407 function"},
{(const void*)w19091, "career.js:483 fit2"},
{(const void*)w19162, "career.js:503 ok"},
{(const void*)w19167, "career.js:503 ok"},
{(const void*)w19200, "career.js:560 order"},
{(const void*)w19206, "career.js:563 advertise"},
{(const void*)w19238, "career.js:597 sit"},
{(const void*)w19342, "career.js:944 briefing"},
{(const void*)w19451, "career.js:1029 function"},
{(const void*)w19467, "career.js:1043 function"},
{(const void*)w19592, "shoprudy.js:65 function"},
{(const void*)w19604, "shoprudy.js:70 function"},
{(const void*)f19645, "shopcar.js:41 line9"},
{(const void*)w19700, "shopollie.js:1 HALF"},
{(const void*)w19733, "shopunder.js:8 function"},
{(const void*)w19784, "shopollie.js:87 css10"},
{(const void*)w19827, "shopollie.js:125 function"},
{(const void*)w19946, "shopdrive.js:27 function"},
{(const void*)w20050, "shophome.js:98 function"},
{(const void*)w20074, "shophome.js:131 function"},
{(const void*)w20102, "shophome.js:141 function"},
{(const void*)w20115, "shophome.js:146 function"},
{(const void*)w20189, "shopshed.js:101 function"},
{(const void*)w20222, "shopshed.js:156 function"},
{(const void*)w20229, "shopshed.js:177 function"},
{(const void*)w20303, "shoplife.js:23 function"},
{(const void*)w20481, "shopsound.js:55 drop"},
{(const void*)w20561, "shop.js:92 function"},
{(const void*)w20695, "shopdeal.js:107 play"},
{(const void*)w20712, "shopbig.js:57 function"},
{(const void*)w20756, "shopfilm.js:57 line7"},
{(const void*)f20805, "firstplaces.js:92 out10"},
{(const void*)f20838, "firstplaces.js:135 wheel6"},
{(const void*)w20944, "firstevening.js:174 notes"},
{(const void*)w20975, "tin.js:7 st3"},
{(const void*)w21003, "tin.js:59 text"},
{(const void*)w21106, "weekcard.js:51 bar2"},
{(const void*)w21123, "weekcard.js:76 starter"},
{(const void*)w21197, "weekcard.js:131 function"},
{(const void*)f21295, "weekcard.js:193 at15"},
{(const void*)w21408, "storyart.js:92 function"},
{(const void*)w21428, "storyart.js:100 fence"},
{(const void*)w21437, "storyart.js:104 over"},
{(const void*)w21451, "storyart.js:113 back"},
{(const void*)w21501, "storyart.js:135 function"},
{(const void*)w21547, "storyart.js:165 function"},
{(const void*)w21655, "storyart.js:208 envelope"},
{(const void*)w21715, "storyart.js:229 subtract"},
{(const void*)w21872, "careerview.js:164 main"},
{(const void*)w21875, "careerview.js:168 deal"},
{(const void*)w21881, "careerview.js:171 function"},
{(const void*)w21956, "careerview.js:252 function"},
{(const void*)w22185, "main.js:313 muchKey"},
{(const void*)w22216, "main.js:360 half5"},
{(const void*)w22350, "main.js:452 function"},
{(const void*)w22417, "main.js:529 level"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
