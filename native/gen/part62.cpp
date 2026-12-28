#include "game.hpp"
// pouch 8340
Value w67(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value it_6530 = c.fn->held_()[3]; const Value S37_6525 = c.fn->held_()[4]; const Value tint4_6520 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7]; const Value line8_6521 = c.fn->held_()[8];   
(void)({ const Value t854[] = {listed({listed({Value((num(x_6528) - 0.05)), Value((num(y_6529) - 0.07))}), listed({add(x_6528, Value(0.07)), Value((num(y_6529) - 0.07))}), listed({add(x_6528, Value(0.055)), add(y_6529, Value(0.07))}), listed({add(x_6528, Value(0.025)), add(y_6529, Value(0.1))}), listed({Value((num(x_6528) - 0.005)), add(y_6529, Value(0.1))}), listed({Value((num(x_6528) - 0.035)), add(y_6529, Value(0.07))})}), it_6530}; call(area5_6523, undefined, t854, uint32_t(2)); });
(void)({ Value t855 = add(x_6528, Value(0.01)); f65(t855, add(y_6529, Value(0.1)), S37_6525, tint4_6520, c2_6517, w_6518, line8_6521); });
return undefined;
}
// spraygun 8596
Value w134(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3]; const Value it_6530 = c.fn->held_()[4]; const Value line8_6521 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7];   
(void)({ Value t1160 = listed({listed({Value((num(x_6528) - 0.02)), Value((num(y_6529) - 0.09))}), listed({add(x_6528, Value(0.015)), add(y_6529, Value(0.015))})}); f63(t1160, 0.034, ({ const Value t1159[] = {TX(131)}; call(tint4_6520, undefined, t1159, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ double t1162 = (num(x_6528) - 0.035); Value t1163 = add(y_6529, Value(0.005)); f62(Value(t1162), t1163, 0.125, 0.034, ({ const Value t1161[] = {TX(129)}; call(tint4_6520, undefined, t1161, uint32_t(1)); }), undefined, area5_6523); });
(void)({ Value t1165 = listed({listed({add(x_6528, Value(0.09)), add(y_6529, Value(0.022))}), listed({add(x_6528, Value(0.115)), add(y_6529, Value(0.022))})}); f63(t1165, 0.046, ({ const Value t1164[] = {TX(152)}; call(tint4_6520, undefined, t1164, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1167 = listed({listed({add(x_6528, Value(0.045)), add(y_6529, Value(0.035))}), listed({add(x_6528, Value(0.045)), add(y_6529, Value(0.06))})}); f63(t1167, 0.022, ({ const Value t1166[] = {TX(131)}; call(tint4_6520, undefined, t1166, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1168[] = {listed({listed({add(x_6528, Value(0.02)), add(y_6529, Value(0.058))}), listed({add(x_6528, Value(0.07)), add(y_6529, Value(0.058))}), listed({add(x_6528, Value(0.095)), add(y_6529, Value(0.1))}), listed({add(x_6528, Value(0.095)), add(y_6529, Value(0.17))}), listed({Value((num(x_6528) - 0.005)), add(y_6529, Value(0.17))}), listed({Value((num(x_6528) - 0.005)), add(y_6529, Value(0.1))})}), it_6530}; call(area5_6523, undefined, t1168, uint32_t(2)); });
(void)({ double t1170 = (num(x_6528) - 0.01); Value t1171 = add(y_6529, Value(0.165)); f62(Value(t1170), t1171, 0.11, 0.016, ({ const Value t1169[] = {TX(46)}; call(tint4_6520, undefined, t1169, uint32_t(1)); }), Value(false), area5_6523); });
return undefined;
}
// gap 8762
Value f159(Value x_6614, Value X_6615, Value Y_6616, double W6_6617, Value pos_6618) { Globals& G = *now_; 
double a2_6620 = f160(Value(0.0), X_6615, W6_6617); double b_6621 = f160(Value(G.WIDE3_262), X_6615, W6_6617); double p_6622 = f160(pos_6618, X_6615, W6_6617); bool in__6623 = (less(pos_6618, Value((-G.EARLY_263)), 3) && less(pos_6618, Value(G.WIDE3_262), 0)); Value c2_6624 = (in__6623 ? TX(180) : (less(pos_6618, Value(G.WIDE3_262), 3) ? get(G.C_112, NM(278), SITE(725)) : get(G.C_112, NM(60), SITE(726))));
(void)({ const Value t1348 = TX(192); set(x_6614, NM(49), t1348, SITE(727)); t1348; });
(void)({ const Value t1349 = x_6614; invoke(t1349, NM(148), SITE(728), nullptr, uint32_t(0)); });
(void)({ const Value t1350 = x_6614; ({ const Value t1351[] = {Value(((num(X_6615) - W6_6617) - 8.0)), Value((num(Y_6616) - 25.0)), Value((W6_6617 + 16.0)), Value(41.0), Value(6.0)}; invoke(t1350, NM(273), SITE(729), t1351, uint32_t(5)); }); });
(void)({ const Value t1352 = x_6614; invoke(t1352, NM(74), SITE(730), nullptr, uint32_t(0)); });
(void)({ const Value t1353 = TX(178); set(x_6614, NM(49), t1353, SITE(731)); t1353; });
(void)({ const Value t1354 = x_6614; ({ const Value t1355[] = {Value((num(X_6615) - W6_6617)), Y_6616, Value(W6_6617), Value(3.0)}; invoke(t1354, NM(73), SITE(732), t1355, uint32_t(4)); }); });
(void)({ const Value t1356 = c2_6624; set(x_6614, NM(49), t1356, SITE(733)); t1356; });
(void)({ const Value t1357 = x_6614; ({ const Value t1358[] = {Value((num(X_6615) - W6_6617)), Y_6616, Value(Jmax(0.0, ((p_6622 - num(X_6615)) + W6_6617))), Value(3.0)}; invoke(t1357, NM(73), SITE(734), t1358, uint32_t(4)); }); });
(void)({ const Value t1359 = (in__6623 ? TX(180) : TX(193)); set(x_6614, NM(49), t1359, SITE(735)); t1359; });
(void)({ const Value t1360 = x_6614; ({ const Value t1361[] = {Value(a2_6620), Value((num(Y_6616) - 4.0)), Value((b_6621 - a2_6620)), Value(11.0)}; invoke(t1360, NM(73), SITE(736), t1361, uint32_t(4)); }); });
(void)({ const Value t1362 = x_6614; invoke(t1362, NM(148), SITE(737), nullptr, uint32_t(0)); });
(void)({ const Value t1363 = x_6614; ({ const Value t1364[] = {Value((p_6622 + 5.0)), add(Y_6616, Value(1.5))}; invoke(t1363, NM(149), SITE(738), t1364, uint32_t(2)); }); });
(void)({ const Value t1365 = x_6614; ({ const Value t1366[] = {Value((p_6622 - 6.0)), Value((num(Y_6616) - 5.0))}; invoke(t1365, NM(62), SITE(739), t1366, uint32_t(2)); }); });
(void)({ const Value t1367 = x_6614; ({ const Value t1368[] = {Value((p_6622 - 6.0)), add(Y_6616, Value(8.0))}; invoke(t1367, NM(62), SITE(740), t1368, uint32_t(2)); }); });
(void)({ const Value t1369 = x_6614; invoke(t1369, NM(158), SITE(741), nullptr, uint32_t(0)); });
(void)({ const Value t1370 = TX(190); set(x_6614, NM(49), t1370, SITE(742)); t1370; });
(void)({ const Value t1371 = x_6614; invoke(t1371, NM(74), SITE(743), nullptr, uint32_t(0)); });
(void)({ const Value t1372 = TX(194); set(x_6614, NM(146), t1372, SITE(744)); t1372; });
(void)({ const double t1373 = 1.0; set(x_6614, NM(147), Value(t1373), SITE(745)); t1373; });
(void)({ const Value t1374 = x_6614; invoke(t1374, NM(150), SITE(746), nullptr, uint32_t(0)); });
(void)({ const Value t1376 = ({ const Value t1375[] = {Value(14.0), Value(600.0)}; call(G.F_113, undefined, t1375, uint32_t(2)); }); set(x_6614, NM(48), t1376, SITE(747)); t1376; });
(void)({ const Value t1377 = c2_6624; set(x_6614, NM(49), t1377, SITE(748)); t1377; });
(void)({ const Value t1378 = x_6614; ({ const Value t1379[] = {(in__6623 ? TX(195) : (less(pos_6618, Value(0.0), 1) ? glue({({ const Value t1380 = G.U_106; ({ const Value t1381[] = {TX(196), pos_6618, Value(1.0)}; invoke(t1380, NM(283), SITE(749), t1381, uint32_t(3)); }); }), TX(197)}) : glue({({ const Value t1382 = G.U_106; ({ const Value t1383[] = {TX(196), Value((-num(pos_6618))), Value(1.0)}; invoke(t1382, NM(283), SITE(750), t1383, uint32_t(3)); }); }), TX(198)}))), Value((num(X_6615) - W6_6617)), Value((num(Y_6616) - 9.0))}; invoke(t1378, NM(53), SITE(751), t1379, uint32_t(3)); }); });
return undefined;
}
// there2 9625
Value f214(Value x_7025, Value y_7026, Box* y02_7015, Value leafy_7011) { 
return ({ const bool t2089 = less(y_7026, y02_7015->v, 1); !t2089 ? Value(t2089) : ({ const Value t2087 = leafy_7011; ({ const Value t2088[] = {Value(function(w215, "", 1, {x_7025, y_7026}, 2))}; invoke(t2087, NM(8), SITE(1260), t2088, uint32_t(1)); }); }); });
}
// col 9819
Value f231(Value q2_7216, Value mat5_7205) { 
return (equal(Value(kindOf(q2_7216)), TX(40)) ? q2_7216 : ({ const Value t2192[] = {q2_7216}; call(mat5_7205, undefined, t2192, uint32_t(1)); }));
}
Value w231(const Call& c) { (void)c; const Value mat5_7205 = c.fn->held_()[0]; return Value(f231(c[0], mat5_7205)); }
// dim 9894
Value w241(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_7196 = c.fn->held_()[1]; const Value L2_7198 = c.fn->held_()[2]; const Value c2_7195 = c.fn->held_()[3];  Value l_7256 = c[0]; Value t2252 = c[1]; if (t2252.undef()) t2252 = Value(0.2); Value a2_7257 = t2252; 
(void)({ const Value t2253 = P14_7213->v; ({ const Value t2254[] = {l_7256}; invoke(t2253, NM(371), SITE(1341), t2254, uint32_t(1)); }); });
(void)({ const Value t2256 = ({ const Value t2255[] = {G.BLACK2_341, Value((num(a2_7257) * (0.45 + (0.55 * num(get(L2_7198, NM(389), SITE(1342)))))))}; call(css11_7196, undefined, t2255, uint32_t(2)); }); set(c2_7195, NM(49), t2256, SITE(1343)); t2256; });
(void)({ const Value t2257 = c2_7195; invoke(t2257, NM(74), SITE(1344), nullptr, uint32_t(0)); });
return undefined;
}
// driftOf 10426
Value f270(Value K_7531) { Globals& G = *now_; 
if (!truthy(get(K_7531, NM(308), SITE(1681)))) {
return Value(0.0);
}
Value d_7532 = ({ const Value t2808 = G.DRIFT_367; ({ const Value t2809[] = {get(K_7531, NM(308), SITE(1682))}; invoke(t2808, NM(325), SITE(1683), t2809, uint32_t(1)); }); });
if (!truthy(d_7532)) {
(void)({ const Value t2810 = G.DRIFT_367; ({ const Value t2811[] = {get(K_7531, NM(308), SITE(1684)), (d_7532 = made(SHAPE(25), {get(K_7531, NM(90), SITE(1685)), Value(0.0)}))}; invoke(t2810, NM(328), SITE(1686), t2811, uint32_t(2)); }); });
}
if (({ Value t2812 = get(K_7531, NM(90), SITE(1687)); !equal(t2812, get(d_7532, NM(89), SITE(1688))); })) {
{
(void)({ const Value t2813 = d_7532; const Value t2815 = get(t2813, NM(0), SITE(1689)); const double t2816 = (num(t2815) - ({ double t2820 = (num(({ const Value t2817 = get(get(K_7531, NM(309), SITE(1690)), NM(398), SITE(1691)); truthy(t2817) ? t2817 : Value(0.0); })) * 0.22); (t2820 * num(({ const Value t2818[] = {Value(({ Value t2819 = get(K_7531, NM(90), SITE(1692)); (num(t2819) - num(get(d_7532, NM(89), SITE(1693)))); })), Value(0.0), Value(0.5)}; call(G.clamp_24, undefined, t2818, uint32_t(3)); }))); })); set(t2813, NM(0), Value(t2816), SITE(1694)); t2816; });
(void)({ Value t2822 = d_7532; ({ const Value t2821 = get(K_7531, NM(90), SITE(1695)); set(t2822, NM(89), t2821, SITE(1696)); t2821; }); });
}
}
return get(d_7532, NM(0), SITE(1697));
}
// find 18288
Value f486(Value s2_9017, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
if (truthy(({ const Value t5838 = ({ const Value t5837 = here3_8580->v; !truthy(t5837) ? t5837 : Value(less(s2_9017, get(here3_8580->v, NM(467), SITE(3611)), 3)); }); !truthy(t5838) ? t5838 : Value(less(s2_9017, get(here3_8580->v, NM(85), SITE(3612)), 0)); }))) {
return here3_8580->v;
}
double j_9018 = std::floor((num(s2_9017) / G.J2_561)); Value l_9019 = f449(Value(j_9018), journeys9_8551, JOURNEYS_8545, seed2_8541);
double i_9020 = (num(lengthOf(l_9019, SITE(3613))) - 1.0);
while (((i_9020 > 0.0) && less(get(element(l_9019, i_9020), NM(467), SITE(3614)), s2_9017, 1))) {
(i_9020 = (i_9020 - 1.0));
}
return (here3_8580->v = f485(f454(j_9018, i_9020, N8_8559), chapters_8553, build7_8577));
}
Value w486(const Call& c) { (void)c; Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f486(c[0], here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// across2 18315
Value f492(Value s2_9033, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577, Box* land_8543, Box* REG_8544) { Globals& G = *now_; 
Value c2_9034 = f486(s2_9033, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double x_9035 = (num(s2_9033) - num(get(c2_9034, NM(467), SITE(3636)))); Value l_9036 = get(c2_9034, NM(583), SITE(3637)); Value a2_9037 = ((x_9035 < 120.0) ? f491(f457(c2_9034, journeys9_8551, JOURNEYS_8545, seed2_8541), land_8543, REG_8544, seed2_8541) : null); Value b_9038 = (((num(get(c2_9034, NM(85), SITE(3638))) - num(s2_9033)) < 120.0) ? f491(f456(c2_9034, journeys9_8551, JOURNEYS_8545, seed2_8541), land_8543, REG_8544, seed2_8541) : null);
if (truthy(({ const Value t5850 = a2_9037; !truthy(t5850) ? t5850 : Value(!equal(a2_9037, get(element(l_9036, 0.0), NM(1), SITE(3639)))); }))) {
{
Value h4_9042 = ({ const Value t5851[] = {a2_9037, get(element(l_9036, 0.0), NM(1), SITE(3640))}; call(G.taper_56, undefined, t5851, uint32_t(2)); });
if (less(Value(x_9035), h4_9042, 0)) {
return ({ const Value t5852[] = {element(G.SHAPES_35, a2_9037), ({ Value t5853 = G.SHAPES_35; element(t5853, get(element(l_9036, 0.0), NM(1), SITE(3641))); }), Value((0.5 + (0.5 * num(({ const Value t5854[] = {Value((x_9035 / num(h4_9042)))}; call(G.S_26, undefined, t5854, uint32_t(1)); })))))}; call(G.blend_37, undefined, t5852, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5857 = b_9038; !truthy(t5857) ? t5857 : Value(!equal(b_9038, get(({ const Value t5855 = l_9036; ({ const Value t5856[] = {Value((-1.0))}; invoke(t5855, NM(6), SITE(3642), t5856, uint32_t(1)); }); }), NM(1), SITE(3643)))); }))) {
{
Value h4_9043 = ({ const Value t5858[] = {b_9038, get(({ const Value t5859 = l_9036; ({ const Value t5860[] = {Value((-1.0))}; invoke(t5859, NM(6), SITE(3644), t5860, uint32_t(1)); }); }), NM(1), SITE(3645))}; call(G.taper_56, undefined, t5858, uint32_t(2)); }); double d_9044 = (num(get(c2_9034, NM(85), SITE(3646))) - num(s2_9033));
if (less(Value(d_9044), h4_9043, 0)) {
return ({ const Value t5861[] = {({ Value t5864 = G.SHAPES_35; element(t5864, get(({ const Value t5862 = l_9036; ({ const Value t5863[] = {Value((-1.0))}; invoke(t5862, NM(6), SITE(3647), t5863, uint32_t(1)); }); }), NM(1), SITE(3648))); }), element(G.SHAPES_35, b_9038), Value((0.5 - (0.5 * num(({ const Value t5865[] = {Value((d_9044 / num(h4_9043)))}; call(G.S_26, undefined, t5865, uint32_t(1)); })))))}; call(G.blend_37, undefined, t5861, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_9036, SITE(3649)), Value(1.0))) {
return ({ Value t5866 = G.SHAPES_35; element(t5866, get(element(l_9036, 0.0), NM(1), SITE(3650))); });
}
double i_9039 = (num(lengthOf(l_9036, SITE(3651))) - 1.0);
while (((i_9039 > 0.0) && less(get(element(l_9036, i_9039), NM(0), SITE(3652)), Value(x_9035), 1))) {
(i_9039 = (i_9039 - 1.0));
}
Value now3_9040 = element(l_9036, i_9039); Value q2_9041 = element(l_9036, (i_9039 + 1.0));
if (truthy(i_9039)) {
{
Value h4_9045 = ({ const Value t5867[] = {get(element(l_9036, (i_9039 - 1.0)), NM(1), SITE(3653)), get(now3_9040, NM(1), SITE(3654))}; call(G.taper_56, undefined, t5867, uint32_t(2)); });
if (less(Value((x_9035 - num(get(now3_9040, NM(0), SITE(3655))))), h4_9045, 0)) {
return ({ const Value t5868[] = {({ Value t5869 = G.SHAPES_35; element(t5869, get(element(l_9036, (i_9039 - 1.0)), NM(1), SITE(3656))); }), ({ Value t5870 = G.SHAPES_35; element(t5870, get(now3_9040, NM(1), SITE(3657))); }), Value((0.5 + (0.5 * num(({ const Value t5871[] = {Value(((x_9035 - num(get(now3_9040, NM(0), SITE(3658)))) / num(h4_9045)))}; call(G.S_26, undefined, t5871, uint32_t(1)); })))))}; call(G.blend_37, undefined, t5868, uint32_t(3)); });
}
}
}
if (truthy(q2_9041)) {
{
Value h4_9046 = ({ const Value t5872[] = {get(now3_9040, NM(1), SITE(3659)), get(q2_9041, NM(1), SITE(3660))}; call(G.taper_56, undefined, t5872, uint32_t(2)); });
if (less(Value((num(get(q2_9041, NM(0), SITE(3661))) - x_9035)), h4_9046, 0)) {
return ({ const Value t5873[] = {({ Value t5874 = G.SHAPES_35; element(t5874, get(now3_9040, NM(1), SITE(3662))); }), ({ Value t5875 = G.SHAPES_35; element(t5875, get(q2_9041, NM(1), SITE(3663))); }), Value((0.5 - (0.5 * num(({ const Value t5876[] = {Value(((num(get(q2_9041, NM(0), SITE(3664))) - x_9035) / num(h4_9046)))}; call(G.S_26, undefined, t5876, uint32_t(1)); })))))}; call(G.blend_37, undefined, t5873, uint32_t(3)); });
}
}
}
return ({ Value t5877 = G.SHAPES_35; element(t5877, get(now3_9040, NM(1), SITE(3665))); });
}
Value w492(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f492(c[0], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577, land_8543, REG_8544)); }
// tops2 18339
Value f493(Value a2_9047, Value b_9048, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
Value out7_9049 = Value(array());
Value c2_9050 = f486(a2_9047, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577);
{ double n3_9051 = 0.0;
for (; truthy(({ const bool t5879 = (n3_9051 < 9.0); !t5879 ? Value(t5879) : c2_9050; })); (n3_9051 = (n3_9051 + 1.0))) {
{
Value l_9052 = get(c2_9050, NM(579), SITE(3666));
{ double i_9053 = 0.0;
for (; ({ double t5881 = i_9053; less(Value(t5881), lengthOf(l_9052, SITE(3667)), 0); }); (i_9053 = (i_9053 + 1.0))) {
{
Value x02_9054 = ({ Value t5882 = get(c2_9050, NM(467), SITE(3668)); add(t5882, get(element(l_9052, i_9053), NM(0), SITE(3669))); }); Value x12_9055 = (({ double t5884 = (i_9053 + 1.0); less(Value(t5884), lengthOf(l_9052, SITE(3673)), 0); }) ? ({ Value t5883 = get(c2_9050, NM(467), SITE(3670)); add(t5883, get(element(l_9052, (i_9053 + 1.0)), NM(0), SITE(3671))); }) : get(c2_9050, NM(85), SITE(3672)));
if ((less(x12_9055, a2_9047, 2) || less(x02_9054, b_9048, 3))) {
continue;
}
Value made5_9056 = ({ const Value t5885 = get(element(l_9052, i_9053), NM(20), SITE(3674)); truthy(t5885) ? t5885 : (equal(get(element(l_9052, i_9053), NM(18), SITE(3675)), TX(332)) ? TX(332) : TX(6)); }); Value q2_9057 = ({ const Value t5886 = out7_9049; ({ const Value t5887[] = {Value((-1.0))}; invoke(t5886, NM(6), SITE(3676), t5887, uint32_t(1)); }); });
if (truthy(({ const Value t5889 = ({ const Value t5888 = q2_9057; !truthy(t5888) ? t5888 : Value(equal(get(q2_9057, NM(20), SITE(3677)), made5_9056)); }); !truthy(t5889) ? t5889 : Value(!equal(made5_9056, TX(9))); }))) {
(void)({ const Value t5890 = x12_9055; set(q2_9057, NM(343), t5890, SITE(3678)); t5890; });
} else {
(void)({ const Value t5891 = out7_9049; ({ const Value t5892[] = {made(SHAPE(63), {x02_9054, x12_9055, made5_9056, get(element(l_9052, i_9053), NM(18), SITE(3679)), get(element(l_9052, i_9053), NM(19), SITE(3680))})}; invoke(t5891, NM(5), SITE(3681), t5892, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9050, NM(85), SITE(3682)), b_9048, 3)) {
break;
}
(void)(c2_9050 = f486(add(get(c2_9050, NM(85), SITE(3683)), Value(1.0)), here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577));
}
} }
return out7_9049;
}
Value w493(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f493(c[0], c[1], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// bust 18749
Value f541(Value c2_9312, Value T4_9313, Value x_9314, Value y_9315, Value id_9316, Value look7_9317, Value o_9318) { Globals& G = *now_; if (missing(o_9318)) o_9318 = Value(object()); 
Value sk_9319 = ({ Value t6256 = G.SKIN3_585; element(t6256, ({ const Value t6254[] = {({ const Value t6255 = element(G.LOOK2_592, look7_9317); truthy(t6255) ? t6255 : get(G.LOOK2_592, NM(648), SITE(3927)); }), id_9316, Value(1.0)}; call(G.of_584, undefined, t6254, uint32_t(3)); })); }); Value k_9320 = ({ const Value t6257 = get(o_9318, NM(88), SITE(3928)); truthy(t6257) ? t6257 : Value(1.0); });
if (equal(get(o_9318, NM(649), SITE(3929)), Value(2.0))) {
{
(void)({ const Value t6259 = ({ const Value t6258[] = {TX(361)}; call(T4_9313, undefined, t6258, uint32_t(1)); }); set(c2_9312, NM(49), t6259, SITE(3930)); t6259; });
(void)({ const Value t6260 = c2_9312; ({ const Value t6261[] = {Value((num(x_9314) - 0.3)), Value((num(y_9315) - 0.75)), Value(0.1), Value(0.52)}; invoke(t6260, NM(73), SITE(3931), t6261, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9318, NM(649), SITE(3932)), Value(0.0))) {
{
(void)({ const Value t6263 = ({ const Value t6262[] = {TX(373)}; call(T4_9313, undefined, t6262, uint32_t(1)); }); set(c2_9312, NM(49), t6263, SITE(3933)); t6263; });
(void)({ const Value t6264 = c2_9312; invoke(t6264, NM(148), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6265 = c2_9312; ({ const Value t6266[] = {Value((num(x_9314) - 0.34)), Value((num(y_9315) - 0.75))}; invoke(t6265, NM(149), SITE(3935), t6266, uint32_t(2)); }); });
(void)({ const Value t6267 = c2_9312; ({ const Value t6268[] = {Value((num(x_9314) - 0.36)), Value((num(y_9315) - 0.12))}; invoke(t6267, NM(62), SITE(3936), t6268, uint32_t(2)); }); });
(void)({ const Value t6269 = c2_9312; ({ const Value t6270[] = {Value((num(x_9314) - 0.36)), add(y_9315, Value(0.0)), Value((num(x_9314) - 0.26)), y_9315}; invoke(t6269, NM(157), SITE(3937), t6270, uint32_t(4)); }); });
(void)({ const Value t6271 = c2_9312; ({ const Value t6272[] = {Value((num(x_9314) - 0.16)), Value((num(y_9315) - 0.75))}; invoke(t6271, NM(62), SITE(3938), t6272, uint32_t(2)); }); });
(void)({ const Value t6273 = c2_9312; invoke(t6273, NM(74), SITE(3939), nullptr, uint32_t(0)); });
(void)({ const Value t6274 = c2_9312; invoke(t6274, NM(148), SITE(3940), nullptr, uint32_t(0)); });
(void)({ const Value t6275 = c2_9312; ({ const Value t6276[] = {Value((num(x_9314) - 0.25)), add(y_9315, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_577)}; invoke(t6275, NM(170), SITE(3941), t6276, uint32_t(7)); }); });
(void)({ const Value t6277 = c2_9312; invoke(t6277, NM(74), SITE(3942), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t6281 = ({ const Value t6278[] = {({ const Value t6280 = get(o_9318, NM(116), SITE(3943)); truthy(t6280) ? t6280 : ({ const Value t6279[] = {G.SHIRT2_587, id_9316, Value(2.0)}; call(G.of_584, undefined, t6279, uint32_t(3)); }); })}; call(T4_9313, undefined, t6278, uint32_t(1)); }); set(c2_9312, NM(49), t6281, SITE(3944)); t6281; });
(void)({ const Value t6282 = c2_9312; invoke(t6282, NM(148), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6283 = c2_9312; ({ const Value t6284[] = {Value((num(x_9314) - (0.2 * num(k_9320)))), Value((num(y_9315) - 0.7))}; invoke(t6283, NM(149), SITE(3946), t6284, uint32_t(2)); }); });
(void)({ const Value t6285 = c2_9312; ({ const Value t6286[] = {Value((num(x_9314) - (0.24 * num(k_9320)))), Value((num(y_9315) - 0.14)), Value((num(x_9314) - 0.07)), Value((num(y_9315) - 0.1))}; invoke(t6285, NM(157), SITE(3947), t6286, uint32_t(4)); }); });
(void)({ const Value t6287 = c2_9312; ({ const Value t6288[] = {add(x_9314, Value(0.06)), Value((num(y_9315) - 0.1))}; invoke(t6287, NM(62), SITE(3948), t6288, uint32_t(2)); }); });
(void)({ const Value t6289 = c2_9312; ({ const Value t6290[] = {add(x_9314, Value((0.2 * num(k_9320)))), Value((num(y_9315) - 0.16)), add(x_9314, Value((0.18 * num(k_9320)))), Value((num(y_9315) - 0.7))}; invoke(t6289, NM(157), SITE(3949), t6290, uint32_t(4)); }); });
(void)({ const Value t6291 = c2_9312; invoke(t6291, NM(74), SITE(3950), nullptr, uint32_t(0)); });
if (truthy(get(o_9318, NM(650), SITE(3951)))) {
{
(void)({ const Value t6292 = get(c2_9312, NM(49), SITE(3952)); set(c2_9312, NM(146), t6292, SITE(3953)); t6292; });
(void)({ const double t6293 = 0.085; set(c2_9312, NM(147), Value(t6293), SITE(3954)); t6293; });
(void)({ const Value t6294 = TX(51); set(c2_9312, NM(126), t6294, SITE(3955)); t6294; });
(void)({ const Value t6295[] = {c2_9312, listed({listed({x_9314, Value((num(y_9315) - 0.2))}), listed({add(x_9314, Value(0.17)), Value((num(y_9315) - 0.44))}), listed({add(x_9314, Value(0.42)), Value((num(y_9315) - 0.34))})})}; call(G.line2_591, undefined, t6295, uint32_t(2)); });
(void)({ const Value t6296 = c2_9312; invoke(t6296, NM(150), SITE(3956), nullptr, uint32_t(0)); });
(void)({ const Value t6298 = ({ const Value t6297[] = {TX(374)}; call(T4_9313, undefined, t6297, uint32_t(1)); }); set(c2_9312, NM(146), t6298, SITE(3957)); t6298; });
(void)({ const double t6299 = 0.04; set(c2_9312, NM(147), Value(t6299), SITE(3958)); t6299; });
(void)({ const Value t6300[] = {c2_9312, listed({listed({add(x_9314, Value(0.36)), Value((num(y_9315) - 0.5))}), listed({add(x_9314, Value(0.5)), Value((num(y_9315) - 0.2))})})}; call(G.line2_591, undefined, t6300, uint32_t(2)); });
(void)({ const Value t6301 = c2_9312; invoke(t6301, NM(150), SITE(3959), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6303 = ({ const Value t6302[] = {sk_9319}; call(T4_9313, undefined, t6302, uint32_t(1)); }); set(c2_9312, NM(49), t6303, SITE(3960)); t6303; });
(void)({ const Value t6304 = c2_9312; invoke(t6304, NM(148), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t6305 = c2_9312; ({ const Value t6306[] = {Value((num(x_9314) - 0.055)), Value((num(y_9315) - 0.13)), Value(0.1), Value(0.12)}; invoke(t6305, NM(391), SITE(3962), t6306, uint32_t(4)); }); });
(void)({ const Value t6307 = c2_9312; ({ const Value t6308[] = {add(x_9314, Value(0.01)), add(y_9315, Value(0.1)), Value((0.1 * num(k_9320))), Value((0.125 * num(k_9320))), Value((-0.12)), Value(0.0), Value(G.TAU13_577)}; invoke(t6307, NM(170), SITE(3963), t6308, uint32_t(7)); }); });
(void)({ const Value t6309 = c2_9312; invoke(t6309, NM(74), SITE(3964), nullptr, uint32_t(0)); });
(void)({ const Value t6310 = c2_9312; invoke(t6310, NM(148), SITE(3965), nullptr, uint32_t(0)); });
(void)({ const Value t6311 = c2_9312; ({ const Value t6312[] = {add(x_9314, Value((0.1 * num(k_9320)))), add(y_9315, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU13_577)}; invoke(t6311, NM(162), SITE(3966), t6312, uint32_t(5)); }); });
(void)({ const Value t6313 = c2_9312; invoke(t6313, NM(74), SITE(3967), nullptr, uint32_t(0)); });
(void)({ const Value t6316 = ({ const Value t6314[] = {({ const Value t6315[] = {G.HAIR2_586, id_9316, Value(3.0)}; call(G.of_584, undefined, t6315, uint32_t(3)); })}; call(T4_9313, undefined, t6314, uint32_t(1)); }); set(c2_9312, NM(49), t6316, SITE(3968)); t6316; });
(void)({ const Value t6317 = c2_9312; invoke(t6317, NM(148), SITE(3969), nullptr, uint32_t(0)); });
bool long3_9321 = less(({ const Value t6318[] = {Value(double(i32(num(id_9316)) | i32(0.0))), Value(55.0)}; call(G.hash_28, undefined, t6318, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t6319 = c2_9312; ({ const Value t6320[] = {x_9314, add(y_9315, Value(0.12)), Value((0.115 * num(k_9320))), Value(0.5), Value((M_PI * (long3_9321 ? 1.35 : 1.15)))}; invoke(t6319, NM(162), SITE(3970), t6320, uint32_t(5)); }); });
(void)({ const Value t6321 = c2_9312; ({ const Value t6322[] = {Value((num(x_9314) - 0.02)), add(y_9315, Value(0.09))}; invoke(t6321, NM(62), SITE(3971), t6322, uint32_t(2)); }); });
(void)({ const Value t6323 = c2_9312; invoke(t6323, NM(74), SITE(3972), nullptr, uint32_t(0)); });
if (long3_9321) {
{
(void)({ const Value t6324 = c2_9312; invoke(t6324, NM(148), SITE(3973), nullptr, uint32_t(0)); });
(void)({ const Value t6325 = c2_9312; ({ const Value t6326[] = {Value((num(x_9314) - 0.08)), Value((num(y_9315) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU13_577)}; invoke(t6325, NM(170), SITE(3974), t6326, uint32_t(7)); }); });
(void)({ const Value t6327 = c2_9312; invoke(t6327, NM(74), SITE(3975), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// driver 20020
Value f581(Value o_9641, Value k_9642, Value T4_9643, Value rnd5_9644) { Globals& G = *now_; 
Value c2_9645 = ({ const Value t7126 = ({ const Value t7125 = element(G.CAN_649, k_9642); truthy(t7125) ? t7125 : ({ Value t7124 = G.CAN_649; element(t7124, get(o_9641, NM(88), SITE(4659))); }); }); truthy(t7126) ? t7126 : get(G.CAN_649, NM(692), SITE(4660)); }); Value heavy_9646 = ({ const Value t7127 = G.HEAVY_650; ({ const Value t7128[] = {k_9642}; invoke(t7127, NM(10), SITE(4661), t7128, uint32_t(1)); }); }); Value O2_9647 = (truthy(heavy_9646) ? get(T4_9643, NM(693), SITE(4662)) : get(T4_9643, NM(277), SITE(4663))); double q2_9648 = Jmax((-2.2), num(({ const Value t7129[] = {rnd5_9644}; call(G.bell_658, undefined, t7129, uint32_t(1)); })));
(void)({ const Value t7130 = element(c2_9645, 0.0); set(o_9641, NM(694), t7130, SITE(4664)); t7130; });
(void)({ const double t7131 = (num(element(c2_9645, 1.0)) / 3.6); set(o_9641, NM(38), Value(t7131), SITE(4665)); t7131; });
(void)({ const double t7137 = (num(({ const Value t7136 = ({ const Value t7135 = ({ Value t7133; t7133 = ({ const Value t7134 = get(T4_9643, NM(695), SITE(4666)); if (t7134.none()) goto L7132; element(t7134, k_9642); }); L7132: t7133; }); truthy(t7135) ? t7135 : element(G.CAP2_651, k_9642); }); truthy(t7136) ? t7136 : Value((num(element(c2_9645, 1.0)) * 0.97)); })) / 3.6); set(o_9641, NM(696), Value(t7137), SITE(4667)); t7137; });
(void)({ const Value t7138 = heavy_9646; set(o_9641, NM(693), t7138, SITE(4668)); t7138; });
(void)({ const double t7141 = ({ Value t7140 = get(o_9641, NM(696), SITE(4669)); Jmin(num(t7140), (num(({ Value t7139 = element(c2_9645, 2.0); add(t7139, Value(((num(element(c2_9645, 3.0)) * ((q2_9648 > 0.0) ? 1.12 : 0.9)) * q2_9648))); })) / 3.6)); }); set(o_9641, NM(586), Value(t7141), SITE(4670)); t7141; });
if (truthy(({ const Value t7142 = get(T4_9643, NM(697), SITE(4671)); !truthy(t7142) ? t7142 : Value(!truthy(heavy_9646)); }))) {
(void)({ const double t7145 = ({ Value t7144 = get(o_9641, NM(586), SITE(4672)); Jmax(num(t7144), ({ Value t7143 = get(o_9641, NM(696), SITE(4673)); Jmin(num(t7143), (num(get(T4_9643, NM(697), SITE(4674))) / 3.6)); })); }); set(o_9641, NM(586), Value(t7145), SITE(4675)); t7145; });
}
(void)({ const Value t7150 = ({ const Value t7146[] = {({ Value t7149 = element(O2_9647, 0.0); add(t7149, Value(({ Value t7148 = element(O2_9647, 1.0); (num(t7148) * num(({ const Value t7147[] = {rnd5_9644}; call(G.bell_658, undefined, t7147, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9647, 2.0)}; call(G.clamp_24, undefined, t7146, uint32_t(3)); }); set(o_9641, NM(277), t7150, SITE(4676)); t7150; });
(void)({ const double t7152 = (truthy(heavy_9646) ? 1.0 : ({ double t7151 = (1.1 + Jmin(1.2, (num(get(o_9641, NM(694), SITE(4677))) / 220.0))); (t7151 + (0.3 * num(call(rnd5_9644, undefined, nullptr, uint32_t(0))))); })); set(o_9641, NM(698), Value(t7152), SITE(4678)); t7152; });
(void)({ const double t7153 = (truthy(heavy_9646) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9644, undefined, nullptr, uint32_t(0)))))); set(o_9641, NM(699), Value(t7153), SITE(4679)); t7153; });
(void)({ const double t7154 = (truthy(heavy_9646) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9644, undefined, nullptr, uint32_t(0)))))); set(o_9641, NM(700), Value(t7154), SITE(4680)); t7154; });
(void)({ const double t7155 = (truthy(heavy_9646) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9644, undefined, nullptr, uint32_t(0)))))); set(o_9641, NM(425), Value(t7155), SITE(4681)); t7155; });
(void)({ const double t7156 = 4.6; set(o_9641, NM(301), Value(t7156), SITE(4682)); t7156; });
return o_9641;
}
// function 26469
Value w703(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_10909 = c.fn->held_()[0];  Value q2_10935 = c[0]; Value u_10936 = c[1]; 
return ((!truthy(q2_10935) || (({ Value t11473 = ({ const Value t11471[] = {Value((num(get(u_10936, NM(0), SITE(7392))) - num(D9_10909)))}; call(G.abs5_881, undefined, t11471, uint32_t(1)); }); less(t11473, ({ const Value t11472[] = {Value((num(get(q2_10935, NM(0), SITE(7393))) - num(D9_10909)))}; call(G.abs5_881, undefined, t11472, uint32_t(1)); }), 1); }) && less(({ const Value t11474[] = {Value((num(({ Value t11475 = get(u_10936, NM(0), SITE(7394)); add(t11475, Value((num(get(u_10936, NM(32), SITE(7395))) / 2.0))); })) - num(D9_10909)))}; call(G.abs5_881, undefined, t11474, uint32_t(1)); }), Value(6.5), 0))) ? u_10936 : q2_10935);
}
// function 26913
Value w732(const Call& c) { (void)c;     Value e_11095 = c[0]; Value g_11096 = c[1]; 
return Value(({ Value t12023 = element(g_11096, 0.0); (num(t12023) - num(element(e_11095, 0.0))); }));
}
// function 29404
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12026 = c[0]; 
Value a2_12027 = ({ const Value t15750 = S37_12026; ({ const Value t15751[] = {TX(684), TX(35)}; invoke(t15750, NM(897), SITE(10113), t15751, uint32_t(2)); }); });
(void)({ const Value t15752 = TX(1024); set(a2_12027, NM(10), t15752, SITE(10114)); t15752; });
(void)(co_await Each{({ const Value t15753 = a2_12027; ({ const Value t15754[] = {get(S37_12026, NM(0), SITE(10115)), get(S37_12026, NM(298), SITE(10116)), made(SHAPE(171), {Value(0.8)})}; invoke(t15753, NM(895), SITE(10117), t15754, uint32_t(3)); }); })});
(void)({ const double t15755 = 1.0; set(a2_12027, NM(121), Value(t15755), SITE(10118)); t15755; });
Value b_12028 = ({ const Value t15756 = S37_12026; ({ const Value t15757[] = {TX(956), add(get(S37_12026, NM(0), SITE(10119)), Value(0.6)), get(S37_12026, NM(298), SITE(10120))}; invoke(t15756, NM(904), SITE(10121), t15757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15758 = a2_12027; ({ const Value t15759[] = {TX(1025), Value(2.4)}; invoke(t15758, NM(899), SITE(10122), t15759, uint32_t(2)); }); })});
double t_12029 = 0.0;
while ((t_12029 < 1.0)) {
{
(void)(t_12029 = ({ double t15760 = t_12029; (t15760 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15761 = b_12028; const Value t15763 = get(t15761, NM(0), SITE(10123)); const Value t15764 = add(t15763, Value(0.06)); set(t15761, NM(0), t15764, SITE(10124)); t15764; });
(void)({ const double t15765 = (9.0 * t_12029); set(b_12028, NM(104), Value(t15765), SITE(10125)); t15765; });
}
}
(void)({ const bool t15766 = true; set(b_12028, NM(905), Value(t15766), SITE(10126)); t15766; });
(void)(co_await Each{({ const Value t15767 = a2_12027; ({ const Value t15768[] = {TX(693), Value(4.0)}; invoke(t15767, NM(899), SITE(10127), t15768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15769 = a2_12027; ({ const Value t15770[] = {TX(802), Value(2.0)}; invoke(t15769, NM(899), SITE(10128), t15770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15771 = a2_12027; ({ const Value t15772[] = {Value((-1.0)), made(SHAPE(171), {Value(0.8)})}; invoke(t15771, NM(901), SITE(10129), t15772, uint32_t(2)); }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29924
Value w1090(const Call& c) { (void)c;     Value a2_12187 = c[0]; 
return Value(({ const double t17045 = 0.0; set(a2_12187, NM(181), Value(t17045), SITE(10964)); t17045; }));
}
// function 29946
Value w1098(const Call& c) { (void)c;   const Value n3_12181 = c.fn->held_()[0]; const Value l_12182 = c.fn->held_()[1];  Value a2_12198 = c[0]; 
(void)({ const double t17064 = 0.0; set(a2_12198, NM(574), Value(t17064), SITE(10991)); t17064; });
(void)({ const Value t17065 = ((equal(n3_12181, Value(1.0)) || !equal(a2_12198, element(l_12182, 0.0))) ? TX(1153) : TX(1149)); set(a2_12198, NM(10), t17065, SITE(10992)); t17065; });
return undefined;
}
// function 30348
Value w1127(const Call& c) { (void)c;   const Value f3_12270 = c.fn->held_()[0]; const Value S37_12267 = c.fn->held_()[1];  Value b_12276 = c[0]; 
return ({ const Value t17822 = Value(function(w1128, "", 0, {b_12276, f3_12270, S37_12267}, 0)); call(t17822, undefined, nullptr, uint32_t(0)); });
}
// function 30376
Value w1130(const Call& c) { (void)c;     Value b_12278 = c[0]; 
return ({ const Value t17837 = TX(1162); set(b_12278, NM(923), t17837, SITE(11537)); t17837; });
}
// when 30870
Value w1189(const Call& c) { (void)c;     Value N8_12405 = c[0]; Value P15_12406 = c[1]; 
return Value(true);
}
// function 33588
Value w1393(const Call& c) { (void)c;     Value a2_13017 = c[0]; 
return ({ const Value t22495 = a2_13017; ({ const Value t22496[] = {TX(693), Value(4.0)}; invoke(t22495, NM(899), SITE(14560), t22496, uint32_t(2)); }); });
}
// via 33680
Value f1405(Value t_13063, Value x2_13064, Value z2_13065) { 
return (less(z2_13065, Value(25.42), 1) ? listed({listed({add(t_13063, Value((less(x2_13064, t_13063, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_13063, Value((less(x2_13064, t_13063, 0) ? (-2.12) : 2.12))), z2_13065})}) : listed({listed({x2_13064, Value(24.3)})}));
}
// bodies 33719
Value f1409(Value L2_13085) { 
if (truthy(({ const bool t22597 = ({ Value t22596 = get(L2_13085, NM(952), SITE(14626)); equal(t22596, get(L2_13085, NM(89), SITE(14627))); }); !t22597 ? Value(t22597) : get(L2_13085, NM(953), SITE(14628)); }))) {
return get(L2_13085, NM(953), SITE(14629));
}
(void)({ const Value t22598 = get(L2_13085, NM(89), SITE(14630)); set(L2_13085, NM(952), t22598, SITE(14631)); t22598; });
Value l_13086 = Value(array());
for (Walk t22599(({ const Value t22600 = L2_13085; invoke(t22600, NM(396), SITE(14632), nullptr, uint32_t(0)); })); t22599.next();) { Value a2_13087 = t22599.now();
{
if (truthy(({ const Value t22604 = ({ const Value t22603 = ({ const Value t22602 = ({ const Value t22601 = get(a2_13087, NM(905), SITE(14633)); truthy(t22601) ? t22601 : get(a2_13087, NM(928), SITE(14634)); }); truthy(t22602) ? t22602 : get(a2_13087, NM(546), SITE(14635)); }); truthy(t22603) ? t22603 : Value(less(get(a2_13087, NM(104), SITE(14636)), Value(0.3), 1)); }); truthy(t22604) ? t22604 : get(a2_13087, NM(954), SITE(14637)); }))) {
continue;
}
Value f3_13088 = f1397(a2_13087);
if (truthy(f3_13088)) {
(void)({ const Value t22605 = l_13086; ({ const Value t22606[] = {made(SHAPE(266), {a2_13087, element(f3_13088, 0.0), element(f3_13088, 1.0)})}; invoke(t22605, NM(5), SITE(14638), t22606, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22610 = get(L2_13085, NM(824), SITE(14639)); !truthy(t22610) ? t22610 : Value(equal(({ Value t22608; t22608 = ({ const Value t22609 = get(L2_13085, NM(906), SITE(14640)); if (t22609.none()) goto L22607; get(t22609, NM(9), SITE(14641)); }); L22607: t22608; }), TX(17))); }))) {
(void)({ const Value t22611 = l_13086; ({ const Value t22612[] = {made(SHAPE(266), {made(SHAPE(267), {Value((({ Value t22613 = get(get(L2_13085, NM(824), SITE(14642)), NM(0), SITE(14643)); (num(t22613) - (num(get(get(L2_13085, NM(824), SITE(14644)), NM(11), SITE(14645))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22611, NM(5), SITE(14646), t22612, uint32_t(1)); }); });
}
return ({ const Value t22614 = l_13086; set(L2_13085, NM(953), t22614, SITE(14647)); t22614; });
}
// function 37621
Value w1463(const Call& c) { (void)c;   const double x02_13472 = num(c.fn->held_()[0]); const double s2_13471 = num(c.fn->held_()[1]); const Value high4_13473 = c.fn->held_()[2];  Value l_13487 = c[0]; 
return ({ const Value t23692 = l_13487; ({ const Value t23693[] = {Value(function(w1464, "", 1, {Value(x02_13472), Value(s2_13471), high4_13473}, 2))}; invoke(t23692, NM(41), SITE(15647), t23693, uint32_t(1)); }); });
}
// bezierCurveTo 41189
Value w1532(const Call& c) { (void)c;   const Value o_14140 = c.fn->held_()[0]; const double c2_14135 = num(c.fn->held_()[1]); const double d_14136 = num(c.fn->held_()[2]);  Value a2_14146 = c[0]; Value b_14147 = c[1]; Value e_14148 = c[2]; Value g_14149 = c[3]; Value x_14150 = c[4]; Value y_14151 = c[5]; 
return ({ const Value t24906 = o_14140; ({ Arr* t24907 = array(3); spread(t24907, f1529(a2_14146, b_14147, c2_14135, d_14136)); spread(t24907, f1529(e_14148, g_14149, c2_14135, d_14136)); spread(t24907, f1529(x_14150, y_14151, c2_14135, d_14136)); const Value t24907r = invoke(t24906, NM(477), SITE(16353), t24907->a, uint32_t(t24907->n)); keep(t24907); t24907r; }); });
}
// function 41470
Value w1558(const Call& c) { (void)c;     Value t_14303 = c[0]; 
return ({ const Value t25194 = t_14303; invoke(t25194, NM(1034), SITE(16520), nullptr, uint32_t(0)); });
}
// coat_ 41730
Value f1586(Value q2_14469, double w_14470, double al_14471, Value c2_14472, Value P14_14346, Value fill_14349, Value base9_14357, Value ctx_14329, Value o_14334, Value lv_14342, Value d_14336, Value edge5_14362, Value grey_14368, Value ink_14348, double u_14355, Value sun_14351, Value lum2_14350, Value topL_14360, Value footL_14361, Value rgb8_14367) { 
if (!truthy(P14_14346)) {
return f1571(q2_14469, fill_14349, Value(w_14470), Value(al_14471), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
}
if (!truthy(q2_14469)) {
return undefined;
}
(void)({ const Value t25709 = base9_14357; set(ctx_14329, NM(72), t25709, SITE(16995)); t25709; });
(void)({ const Value t25711 = ({ const Value t25710 = c2_14472; truthy(t25710) ? t25710 : fill_14349; }); set(ctx_14329, NM(49), t25711, SITE(16996)); t25711; });
(void)({ const Value t25712 = ctx_14329; ({ const Value t25713[] = {q2_14469}; invoke(t25712, NM(74), SITE(16997), t25713, uint32_t(1)); }); });
{
Value m3_14473 = ({ const Value t25716 = ({ const Value t25714 = get(o_14334, NM(1012), SITE(16998)); !truthy(t25714) ? t25714 : lv_14342; }); !truthy(t25716) ? t25716 : ({ double t25715 = Jmin(3.0, (1500.0 / num(get(d_14336, NM(11), SITE(16999))))); f1483(q2_14469, d_14336, t25715, Value(((less(get(d_14336, NM(11), SITE(17000)), Value(800.0), 1) && !truthy(get(d_14336, NM(745), SITE(17001)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_14473)) {
(void)f1582(m3_14473, 1.0, ctx_14329, base9_14357, o_14334, P14_14346, sun_14351, lum2_14350);
} else {
(void)f1581(q2_14469, MISSING, ctx_14329, topL_14360, footL_14361, P14_14346, o_14334, rgb8_14367, lum2_14350, base9_14357);
}
}
(void)f1570(Value(w_14470), Value(al_14471), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25717 = edge5_14362; set(ctx_14329, NM(146), t25717, SITE(17002)); t25717; });
(void)({ const Value t25718 = ctx_14329; ({ const Value t25719[] = {q2_14469}; invoke(t25718, NM(150), SITE(17003), t25719, uint32_t(1)); }); });
return undefined;
}
// function 42923
Value w1645(const Call& c) { (void)c;   const double X_14829 = num(c.fn->held_()[0]);  const Value t27116 = listOf(c[0]); Value d_14836 = element(t27116, 0.0); Value v_14837 = element(t27116, 1.0); 
return listed({add(Value(X_14829), d_14836), v_14837});
}
// share6 49047
double f1854(double s2_16870, double k_16871) { 
return (s2_16870 / (s2_16870 + k_16871));
}
// hornOn 50056
Value f1878(Value w_17152, double dark4_17153) { Globals& G = *now_; if (missing(dark4_17153)) dark4_17153 = 0.0; 
Value l_17154 = ({ const Value t30830[] = {w_17152}; call(G.landOf_1443, undefined, t30830, uint32_t(1)); }); Value t_17155 = ({ const Value t30831 = get(get(l_17154, NM(686), SITE(19936)), NM(90), SITE(19937)); !t30831.none() ? t30831 : Value(0.0); });
(void)({ const Value t30832 = get(get(l_17154, NM(686), SITE(19938)), NM(1304), SITE(19939)); invoke(t30832, NM(763), SITE(19940), nullptr, uint32_t(0)); });
if (((num(t_17155) - num(({ const Value t30833 = get(l_17154, NM(1305), SITE(19941)); !t30833.none() ? t30833 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t30834 = t_17155; set(l_17154, NM(1305), t30834, SITE(19942)); t30834; });
if ((dark4_17153 < 0.4)) {
(void)({ const Value t30835 = get(l_17154, NM(605), SITE(19943)); invoke(t30835, NM(1306), SITE(19944), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t30840 = ({ const Value t30837 = ({ const Value t30836 = get(l_17154, NM(1148), SITE(19945)); truthy(t30836) ? t30836 : Value(array()); }); ({ const Value t30838[] = {Value(function(w1879, "", 1, {l_17154}, 2))}; invoke(t30837, NM(8), SITE(19946), t30838, uint32_t(1)); }); }); !truthy(t30840) ? t30840 : Value(less(({ const Value t30839[] = {get(w_17152, NM(296), SITE(19947)), Value(990.0), Value(double(i32(num(t_17155)) | i32(0.0)))}; call(G.hash_28, undefined, t30839, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t30841 = get(l_17154, NM(1307), SITE(19948)); ({ const Value t30842[] = {made(SHAPE(333), {TX(527), Value(60.0), Value((num(({ const Value t30843[] = {Value(double(i32(num(t_17155)) | i32(0.0)))}; call(G.hash_28, undefined, t30843, uint32_t(1)); })) - 0.5))})}; invoke(t30841, NM(5), SITE(19949), t30842, uint32_t(1)); }); });
}
return undefined;
}
// function 51230
Value w1927(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_17795 = c[0]; Value q2_17796 = c[1]; 
return ({ const Value t33075 = c2_17167->v; const Value t33076 = element(t33075, (truthy(q2_17796) ? TX(56) : TX(57))); ({ const Value t33077[] = {Value(({ Value t33078 = element(p_17795, 0.0); (num(t33078) - (num(element(p_17795, 2.0)) / 2.0)); })), element(p_17795, 1.0)}; call(t33076, t33075, t33077, uint32_t(2)); }); });
}
// face4 52537
Value f2015(Value q2_18499, Box* f3_17188, Box* dz_17180, Box* X02_17295, Box* X12_17296, Box* along3_17368, Box* smear_17261, Box* L2_17220, Value world_17169, Box* RG_17181, Box* frost_17250, Box* PX_17199, Box* PY_17200, Box* c2_17167, Box* LEAFS2_17245, Box* ground4_17253, Value box10_17168, Value h4_17173, Box* line8_17256, Box* white2_17214, Box* snowy7_17249, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* inTunnel_17277, Box* right_17198, Box* land_17185, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* pale2_17255, Box* here3_17191, Box* time_17182, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* dry6_17251, Box* rock2_17254, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
Value z_18500 = add(f2147(Value((num(({ Value t35174 = get(q2_18499, NM(80), SITE(22658)); add(t35174, get(q2_18499, NM(343), SITE(22659))); })) / 2.0)), world_17169), Value(2.3)); double m3_18501 = (num(f3_17188->v) / num(add(z_18500, dz_17180->v))); double a2_18502 = ({ Value t35175 = get(q2_18499, NM(80), SITE(22660)); Jmax(num(t35175), (num(X02_17295->v) - 6.0)); }); double b_18503 = ({ Value t35176 = get(q2_18499, NM(343), SITE(22661)); Jmin(num(t35176), num(add(X12_17296->v, Value(6.0)))); }); Value XS_18504 = f2014(Value(a2_18502), Value(b_18503), Value(1.3)); double nn_18505 = (num(lengthOf(XS_18504, SITE(22662))) - 1.0); double blur3_18506 = (num(smear_17261->v) * m3_18501); double crisp_18507 = (1.0 - num(({ const Value t35177[] = {Value((blur3_18506 / 26.0))}; call(G.clamp_24, undefined, t35177, uint32_t(1)); }))); Value r_18508 = ({ const Value t35178 = L2_17220->v; ({ const Value t35179[] = {({ const Value t35181 = ({ const Value t35180[] = {get(get(world_17169, NM(287), SITE(22663)), NM(1), SITE(22664)), get(q2_18499, NM(9), SITE(22665))}; call(G.soilOf2_1157, undefined, t35180, uint32_t(2)); }); truthy(t35181) ? t35181 : get(element(RG_17181->v, get(q2_18499, NM(9), SITE(22666))), NM(452), SITE(22667)); })}; invoke(t35178, NM(393), SITE(22668), t35179, uint32_t(1)); }); }); Value col_18509 = f2120(r_18508, Value(0.3), snowy7_17249, white2_17214); Value top2_18511 = Value(function(w2017, "top2", 1, {q2_18499, world_17169}, 2)); Value pts3_18512 = Value(array());
for (Walk t35182(XS_18504); t35182.next();) { Value X_18517 = t35182.now();
{
(void)({ const Value t35183 = pts3_18512; ({ const Value t35184[] = {listed({f2104(X_18517, z_18500, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ const Value t35185 = world_17169; ({ const Value t35186[] = {X_18517}; invoke(t35185, NM(481), SITE(22669), t35186, uint32_t(1)); }); }), z_18500, yh_17196, H0_17193, f3_17188, dz_17180)), Value((f2017(X_18517, q2_18499, world_17169) * m3_18501)), X_18517})}; invoke(t35183, NM(5), SITE(22670), t35184, uint32_t(1)); }); });
}
}
(void)({ const Value t35187 = c2_17167->v; invoke(t35187, NM(148), SITE(22671), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_17181->v, get(q2_18499, NM(9), SITE(22672))), NM(1388), SITE(22673)))) {
{ double i_18518 = std::floor((a2_18502 / 3.1));
for (; (i_18518 < (b_18503 / 3.1)); (i_18518 = (i_18518 + 1.0))) {
{
Value R3_18519 = ({ const Value t35189[] = {get(world_17169, NM(296), SITE(22674)), Value(999.0), Value(i_18518)}; call(G.hash_28, undefined, t35189, uint32_t(3)); });
if (less(R3_18519, Value(0.5), 1)) {
continue;
}
double X_18520 = (({ double t35190 = i_18518; (t35190 + (2.0 * num(R3_18519))); }) * 3.1); Value x_18521 = f2104(Value(X_18520), z_18500, carX_17194, s2_17190, f3_17188, dz_17180); double y_18522 = ({ double t35195 = ({ double t35193 = f2105(({ const Value t35191 = world_17169; ({ const Value t35192[] = {Value(X_18520)}; invoke(t35191, NM(481), SITE(22675), t35192, uint32_t(1)); }); }), z_18500, yh_17196, H0_17193, f3_17188, dz_17180); (t35193 - (f2017(Value(X_18520), q2_18499, world_17169) * m3_18501)); }); (t35195 + (({ double t35194 = (0.1 + (0.22 * num(R3_18519))); (t35194 * (0.7 + (2.0 * num(R3_18519)))); }) * m3_18501)); });
(void)({ const Value t35196[] = {c2_17167->v, ({ Value t35198 = ({ Value t35197 = G.SHAPES2_1438; element(t35197, (truthy(get(element(RG_17181->v, get(q2_18499, NM(9), SITE(22677))), NM(594), SITE(22678))) ? (truthy(get(G.SHAPES2_1438, NM(1429), SITE(22676))) ? TX(1711) : TX(1692)) : TX(236))); }); element(t35198, double(i32(i_18518) & i32(3.0))); }), x_18521, Value(y_18522), Value(((0.7 + (2.0 * num(R3_18519))) * m3_18501)), Value((1.0 + (blur3_18506 / 40.0)))}; call(G.poly_1447, undefined, t35196, uint32_t(6)); });
}
} }
}
(void)({ Value t35204 = c2_17167->v; ({ const Value t35203 = ({ const Value t35199[] = {f2120(({ const Value t35200 = L2_17220->v; ({ const Value t35201[] = {element(LEAFS2_17245->v, (truthy(({ const Value t35202 = get(element(RG_17181->v, get(q2_18499, NM(9), SITE(22679))), NM(594), SITE(22680)); !truthy(t35202) ? t35202 : get(LEAFS2_17245->v, NM(1429), SITE(22681)); })) ? TX(1711) : TX(236)))}; invoke(t35200, NM(393), SITE(22682), t35201, uint32_t(1)); }); }), Value(0.92), snowy7_17249, white2_17214)}; call(G.css_1335, undefined, t35199, uint32_t(1)); }); set(t35204, NM(49), t35203, SITE(22683)); t35203; }); });
(void)({ const Value t35205 = c2_17167->v; invoke(t35205, NM(74), SITE(22684), nullptr, uint32_t(0)); });
(void)({ const Value t35206 = c2_17167->v; invoke(t35206, NM(148), SITE(22685), nullptr, uint32_t(0)); });
(void)({ const Value t35207 = pts3_18512; ({ const Value t35208[] = {Value(function(w2018, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t35207, NM(12), SITE(22686), t35208, uint32_t(1)); }); });
{ double i_18525 = nn_18505;
for (; (i_18525 >= 0.0); (i_18525 = (i_18525 - 1.0))) {
(void)({ const Value t35210 = c2_17167->v; ({ const Value t35211[] = {element(element(pts3_18512, i_18525), 0.0), add(element(element(pts3_18512, i_18525), 1.0), Value(2.0))}; invoke(t35210, NM(62), SITE(22687), t35211, uint32_t(2)); }); });
} }
(void)({ const Value t35212 = c2_17167->v; invoke(t35212, NM(158), SITE(22688), nullptr, uint32_t(0)); });
(void)({ Value t35215 = c2_17167->v; ({ const Value t35214 = ({ const Value t35213[] = {col_18509}; call(G.css_1335, undefined, t35213, uint32_t(1)); }); set(t35215, NM(49), t35214, SITE(22689)); t35214; }); });
(void)({ const Value t35216[] = {Value(function(w2019, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.row_233, undefined, t35216, uint32_t(1)); });
Value sno_18513 = ({ const Value t35217[] = {get(L2_17220->v, NM(287), SITE(22690)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35218 = (0.2 + (0.16 * num(get(L2_17220->v, NM(436), SITE(22691))))); (t35218 + (0.64 * num(get(L2_17220->v, NM(389), SITE(22692))))); }))}; call(G.mixc_1336, undefined, t35217, uint32_t(3)); });
(void)({ const Value t35219 = c2_17167->v; invoke(t35219, NM(54), SITE(22693), nullptr, uint32_t(0)); });
(void)({ const Value t35220 = c2_17167->v; invoke(t35220, NM(414), SITE(22694), nullptr, uint32_t(0)); });
(void)({ Value t35221 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f1629(t35221, q2_18499, made(SHAPE(387), {pts3_18512, z_18500, Value(m3_18501), Value(a2_18502), Value(b_18503), top2_18511, col_18509, ground4_17253->v, sno_18513, Value(crisp_18507), Value(blur3_18506)})); });
if (truthy(({ const Value t35222 = get(q2_18499, NM(1430), SITE(22695)); !truthy(t35222) ? t35222 : Value((crisp_18507 > 0.15)); }))) {
{
Value na_18526 = ({ const Value t35223[] = {get(q2_18499, NM(80), SITE(22696)), get(q2_18499, NM(343), SITE(22697)), Value(0.28)}; call(G.mix_25, undefined, t35223, uint32_t(3)); }); Value nb_18527 = ({ const Value t35224[] = {get(q2_18499, NM(80), SITE(22698)), get(q2_18499, NM(343), SITE(22699)), Value((0.28 + (0.3 * num(({ const Value t35225[] = {get(q2_18499, NM(302), SITE(22700)), Value(5.0)}; call(G.hash_28, undefined, t35225, uint32_t(2)); })))))}; call(G.mix_25, undefined, t35224, uint32_t(3)); });
(void)({ const Value t35226 = c2_17167->v; invoke(t35226, NM(148), SITE(22701), nullptr, uint32_t(0)); });
(void)({ const Value t35227 = c2_17167->v; ({ const Value t35228[] = {f2104(na_18526, z_18500, carX_17194, s2_17190, f3_17188, dz_17180), Value(0.0)}; invoke(t35227, NM(149), SITE(22702), t35228, uint32_t(2)); }); });
{ double X_18530 = Jmax(num(na_18526), a2_18502);
for (; (X_18530 < Jmin(num(nb_18527), b_18503)); (void)(X_18530 = (X_18530 + 0.8))) {
for (Walk t35230(listed({Value((-1.0)), Value(1.0)})); t35230.next();) { Value d_18531 = t35230.now();
{
double y02_18532 = f2105(({ const Value t35231 = world_17169; ({ const Value t35232[] = {Value(X_18530)}; invoke(t35231, NM(481), SITE(22703), t35232, uint32_t(1)); }); }), z_18500, yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ const Value t35233 = c2_17167->v; ({ const Value t35234[] = {f2104(Value(X_18530), z_18500, carX_17194, s2_17190, f3_17188, dz_17180), Value(y02_18532)}; invoke(t35233, NM(149), SITE(22704), t35234, uint32_t(2)); }); });
(void)({ const Value t35235 = c2_17167->v; ({ const Value t35236[] = {f2104(Value(({ double t35237 = X_18530; (t35237 + (num(d_18531) * 6.0)); })), z_18500, carX_17194, s2_17190, f3_17188, dz_17180), Value((y02_18532 - (9.0 * m3_18501)))}; invoke(t35235, NM(62), SITE(22705), t35236, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t35238 = c2_17167->v; invoke(t35238, NM(54), SITE(22706), nullptr, uint32_t(0)); });
Value xa_18528 = f2104(na_18526, z_18500, carX_17194, s2_17190, f3_17188, dz_17180); Value xb_18529 = f2104(nb_18527, z_18500, carX_17194, s2_17190, f3_17188, dz_17180);
(void)({ const Value t35239 = c2_17167->v; invoke(t35239, NM(148), SITE(22707), nullptr, uint32_t(0)); });
(void)({ const Value t35240 = c2_17167->v; ({ const Value t35241[] = {xa_18528, get(box10_17168, NM(33), SITE(22708)), Value((num(xb_18529) - num(xa_18528))), h4_17173}; invoke(t35240, NM(391), SITE(22709), t35241, uint32_t(4)); }); });
(void)({ const Value t35242 = c2_17167->v; invoke(t35242, NM(414), SITE(22710), nullptr, uint32_t(0)); });
(void)({ const Value t35243 = c2_17167->v; invoke(t35243, NM(148), SITE(22711), nullptr, uint32_t(0)); });
{ double X_18533 = std::floor((Jmax(num(na_18526), a2_18502) - 7.0));
for (; (X_18533 < (Jmin(num(nb_18527), b_18503) + 7.0)); (void)(X_18533 = (X_18533 + 0.9))) {
for (Walk t35245(listed({Value((-1.0)), Value(1.0)})); t35245.next();) { Value d_18534 = t35245.now();
{
double y02_18535 = (f2105(({ const Value t35246 = world_17169; ({ const Value t35247[] = {Value(X_18533)}; invoke(t35246, NM(481), SITE(22712), t35247, uint32_t(1)); }); }), z_18500, yh_17196, H0_17193, f3_17188, dz_17180) - (0.3 * m3_18501));
(void)({ const Value t35248 = c2_17167->v; ({ const Value t35249[] = {f2104(Value(X_18533), z_18500, carX_17194, s2_17190, f3_17188, dz_17180), Value(y02_18535)}; invoke(t35248, NM(149), SITE(22713), t35249, uint32_t(2)); }); });
(void)({ const Value t35250 = c2_17167->v; ({ const Value t35251[] = {f2104(Value(({ double t35252 = X_18533; (t35252 + (num(d_18534) * 7.0)); })), z_18500, carX_17194, s2_17190, f3_17188, dz_17180), Value((y02_18535 - (11.0 * m3_18501)))}; invoke(t35250, NM(62), SITE(22714), t35251, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35256 = c2_17167->v; ({ const Value t35255 = ({ const Value t35253[] = {({ const Value t35254[] = {line8_17256->v, G.WHITE8_1409, Value(0.3)}; call(G.mixc_1336, undefined, t35254, uint32_t(3)); }), Value((0.26 * crisp_18507))}; call(G.css_1335, undefined, t35253, uint32_t(2)); }); set(t35256, NM(146), t35255, SITE(22715)); t35255; }); });
(void)({ const double t35257 = 0.7; set(c2_17167->v, NM(147), Value(t35257), SITE(22716)); t35257; });
(void)({ const Value t35258 = c2_17167->v; invoke(t35258, NM(150), SITE(22717), nullptr, uint32_t(0)); });
(void)({ const Value t35259 = c2_17167->v; invoke(t35259, NM(61), SITE(22718), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35260 = c2_17167->v; invoke(t35260, NM(61), SITE(22719), nullptr, uint32_t(0)); });
if (less(white2_17214->v, Value(0.4), 1)) {
{
(void)({ const Value t35261 = c2_17167->v; invoke(t35261, NM(148), SITE(22720), nullptr, uint32_t(0)); });
(void)({ const Value t35262 = pts3_18512; ({ const Value t35263[] = {Value(function(w2020, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t35262, NM(12), SITE(22721), t35263, uint32_t(1)); }); });
(void)({ const Value t35264 = TX(51); set(c2_17167->v, NM(125), t35264, SITE(22722)); t35264; });
(void)({ Value t35269 = c2_17167->v; ({ const Value t35268 = ({ const Value t35265[] = {({ const Value t35266[] = {get(L2_17220->v, NM(287), SITE(22723)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35267 = (0.2 + (0.16 * num(get(L2_17220->v, NM(436), SITE(22724))))); (t35267 + (0.64 * num(get(L2_17220->v, NM(389), SITE(22725))))); }))}; call(G.mixc_1336, undefined, t35266, uint32_t(3)); })}; call(G.css_1335, undefined, t35265, uint32_t(1)); }); set(t35269, NM(146), t35268, SITE(22726)); t35268; }); });
(void)({ Value t35271 = c2_17167->v; ({ const double t35270 = ((0.95 * m3_18501) * num(white2_17214->v)); set(t35271, NM(147), Value(t35270), SITE(22727)); t35270; }); });
(void)({ const Value t35272 = c2_17167->v; invoke(t35272, NM(150), SITE(22728), nullptr, uint32_t(0)); });
(void)({ const Value t35273 = TX(1356); set(c2_17167->v, NM(125), t35273, SITE(22729)); t35273; });
}
}
if ((crisp_18507 > 0.02)) {
{
Value dry7_18538 = ({ const Value t35274 = get(element(RG_17181->v, get(q2_18499, NM(9), SITE(22730))), NM(594), SITE(22731)); truthy(t35274) ? t35274 : get(element(RG_17181->v, get(q2_18499, NM(9), SITE(22732))), NM(1388), SITE(22733)); });
for (Walk t35275(listed({listed({Value(0.0), ({ const Value t35277[] = {ground4_17253->v, G.BLACK6_1412, Value(0.16)}; call(G.mixc_1336, undefined, t35277, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t35278[] = {ground4_17253->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L2_17220->v, NM(389), SITE(22734)))))}; call(G.mixc_1336, undefined, t35278, uint32_t(3)); }), Value(1.0)})})); t35275.next();) { const Value t35276 = listOf(t35275.now()); Value k2_18539 = element(t35276, 0.0); Value tint4_18540 = element(t35276, 1.0); Value al_18541 = element(t35276, 2.0);
{
(void)({ const Value t35279 = c2_17167->v; invoke(t35279, NM(148), SITE(22735), nullptr, uint32_t(0)); });
{ double i_18542 = std::floor((a2_18502 / 0.7));
for (; (i_18542 < (b_18503 / 0.7)); (i_18542 = (i_18542 + 1.0))) {
{
Value R3_18543 = ({ const Value t35281[] = {get(world_17169, NM(296), SITE(22736)), Value(1003.0), Value(i_18542)}; call(G.hash_28, undefined, t35281, uint32_t(3)); });
if ((less(R3_18543, Value((truthy(dry7_18538) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_18542) & i32(1.0))), k2_18539))) {
continue;
}
double X_18544 = (num(({ double t35283 = i_18542; add(Value(t35283), ({ const Value t35282[] = {get(world_17169, NM(296), SITE(22737)), Value(1004.0), Value(i_18542)}; call(G.hash_28, undefined, t35282, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_18544), add(get(q2_18499, NM(80), SITE(22738)), Value(1.0)), 0) || (X_18544 > (num(get(q2_18499, NM(343), SITE(22739))) - 1.0)))) {
continue;
}
Value x_18545 = f2104(Value(X_18544), z_18500, carX_17194, s2_17190, f3_17188, dz_17180); double y_18546 = (({ double t35286 = f2105(({ const Value t35284 = world_17169; ({ const Value t35285[] = {Value(X_18544)}; invoke(t35284, NM(481), SITE(22740), t35285, uint32_t(1)); }); }), z_18500, yh_17196, H0_17193, f3_17188, dz_17180); (t35286 - (f2017(Value(X_18544), q2_18499, world_17169) * m3_18501)); }) + 1.6); double H_2_18547 = ((0.16 + ({ double t35287 = (0.5 * num(R3_18543)); (t35287 * (truthy(dry7_18538) ? 0.8 : 1.0)); })) * m3_18501); double W6_18548 = (((0.16 + (0.3 * num(({ const Value t35288[] = {get(world_17169, NM(296), SITE(22741)), Value(1005.0), Value(i_18542)}; call(G.hash_28, undefined, t35288, uint32_t(3)); })))) * m3_18501) + (blur3_18506 * 0.3));
(void)({ const Value t35289 = c2_17167->v; ({ const Value t35290[] = {Value((num(x_18545) - W6_18548)), Value(y_18546)}; invoke(t35289, NM(149), SITE(22742), t35290, uint32_t(2)); }); });
(void)({ const Value t35291 = c2_17167->v; ({ const Value t35292[] = {Value((num(x_18545) - (W6_18548 * 0.55))), Value((y_18546 - (H_2_18547 * 0.55)))}; invoke(t35291, NM(62), SITE(22743), t35292, uint32_t(2)); }); });
(void)({ const Value t35293 = c2_17167->v; ({ const Value t35294[] = {Value((num(x_18545) - (W6_18548 * 0.3))), Value((y_18546 - (H_2_18547 * 0.3)))}; invoke(t35293, NM(62), SITE(22744), t35294, uint32_t(2)); }); });
(void)({ const Value t35295 = c2_17167->v; ({ const Value t35296[] = {add(x_18545, Value((W6_18548 * 0.08))), Value((y_18546 - H_2_18547))}; invoke(t35295, NM(62), SITE(22745), t35296, uint32_t(2)); }); });
(void)({ const Value t35297 = c2_17167->v; ({ const Value t35298[] = {add(x_18545, Value((W6_18548 * 0.3))), Value((y_18546 - (H_2_18547 * 0.42)))}; invoke(t35297, NM(62), SITE(22746), t35298, uint32_t(2)); }); });
(void)({ const Value t35299 = c2_17167->v; ({ const Value t35300[] = {add(x_18545, Value((W6_18548 * 0.7))), Value((y_18546 - (H_2_18547 * 0.62)))}; invoke(t35299, NM(62), SITE(22747), t35300, uint32_t(2)); }); });
(void)({ const Value t35301 = c2_17167->v; ({ const Value t35302[] = {add(x_18545, Value(W6_18548)), Value(y_18546)}; invoke(t35301, NM(62), SITE(22748), t35302, uint32_t(2)); }); });
}
} }
(void)({ Value t35305 = c2_17167->v; ({ const Value t35304 = ({ const Value t35303[] = {tint4_18540, al_18541}; call(G.css_1335, undefined, t35303, uint32_t(2)); }); set(t35305, NM(49), t35304, SITE(22749)); t35304; }); });
(void)({ const Value t35306 = c2_17167->v; invoke(t35306, NM(74), SITE(22750), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t35307 = c2_17167->v; invoke(t35307, NM(148), SITE(22751), nullptr, uint32_t(0)); });
{ double i_18549 = std::floor((a2_18502 / 1.7));
for (; (i_18549 < (b_18503 / 1.7)); (i_18549 = (i_18549 + 1.0))) {
{
Value R3_18550 = ({ const Value t35309[] = {get(world_17169, NM(296), SITE(22752)), Value(1001.0), Value(i_18549)}; call(G.hash_28, undefined, t35309, uint32_t(3)); });
if (less(R3_18550, Value(0.4), 1)) {
continue;
}
double X_18551 = (({ double t35310 = i_18549; (t35310 + (num(R3_18550) / 0.4)); }) * 1.7); Value x_18552 = f2104(Value(X_18551), Value((num(z_18500) - 0.8)), carX_17194, s2_17190, f3_17188, dz_17180); double y_18553 = ({ Value t35313 = ({ const Value t35311 = world_17169; ({ const Value t35312[] = {Value(X_18551)}; invoke(t35311, NM(481), SITE(22753), t35312, uint32_t(1)); }); }); f2105(t35313, Value((num(z_18500) - 0.8)), yh_17196, H0_17193, f3_17188, dz_17180); }); double u_18554 = ((0.2 + (0.9 * num(R3_18550))) * m3_18501);
(void)({ const Value t35314 = c2_17167->v; ({ const Value t35315[] = {Value((num(x_18552) - u_18554)), Value(y_18553)}; invoke(t35314, NM(149), SITE(22754), t35315, uint32_t(2)); }); });
(void)({ const Value t35316 = c2_17167->v; ({ const Value t35317[] = {Value((num(x_18552) - (u_18554 * 0.6))), Value((y_18553 - (u_18554 * 0.8)))}; invoke(t35316, NM(62), SITE(22755), t35317, uint32_t(2)); }); });
(void)({ const Value t35318 = c2_17167->v; ({ const Value t35319[] = {add(x_18552, Value((u_18554 * 0.4))), Value((y_18553 - (u_18554 * 0.9)))}; invoke(t35318, NM(62), SITE(22756), t35319, uint32_t(2)); }); });
(void)({ const Value t35320 = c2_17167->v; ({ const Value t35321[] = {add(add(x_18552, Value(u_18554)), Value((blur3_18506 * 0.2))), Value(y_18553)}; invoke(t35320, NM(62), SITE(22757), t35321, uint32_t(2)); }); });
}
} }
(void)({ Value t35325 = c2_17167->v; ({ const Value t35324 = ({ const Value t35322[] = {({ const Value t35323[] = {col_18509, G.BLACK6_1412, Value(0.24)}; call(G.mixc_1336, undefined, t35323, uint32_t(3)); })}; call(G.css_1335, undefined, t35322, uint32_t(1)); }); set(t35325, NM(49), t35324, SITE(22758)); t35324; }); });
(void)({ const Value t35326 = c2_17167->v; invoke(t35326, NM(74), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35327 = c2_17167->v; invoke(t35327, NM(54), SITE(22760), nullptr, uint32_t(0)); });
(void)({ const Value t35328 = c2_17167->v; ({ const Value t35329[] = {Value(((-0.05) * m3_18501)), Value(((-0.07) * m3_18501))}; invoke(t35328, NM(120), SITE(22761), t35329, uint32_t(2)); }); });
(void)({ const Value t35330 = c2_17167->v; invoke(t35330, NM(414), SITE(22762), nullptr, uint32_t(0)); });
(void)({ Value t35334 = c2_17167->v; ({ const Value t35333 = ({ const Value t35331[] = {({ const Value t35332[] = {col_18509, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L2_17220->v, NM(389), SITE(22763)))))}; call(G.mixc_1336, undefined, t35332, uint32_t(3)); })}; call(G.css_1335, undefined, t35331, uint32_t(1)); }); set(t35334, NM(49), t35333, SITE(22764)); t35333; }); });
(void)({ const Value t35335 = c2_17167->v; invoke(t35335, NM(74), SITE(22765), nullptr, uint32_t(0)); });
(void)({ const Value t35336 = c2_17167->v; invoke(t35336, NM(61), SITE(22766), nullptr, uint32_t(0)); });
return undefined;
}
// mountain 52999
Value f2047(Value t_18671, Value world_17169, Box* X02_17295, Box* X12_17296, Box* L2_17220, Box* PX_17199, Box* PY_17200, Box* c2_17167, Box* bot_17197, Box* ground4_17253, Box* s2_17190, Box* pale2_17255, Box* v_17177, Box* k_17187, Box* smear_17261, Box* now3_17242, Box* RG_17181, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* carX_17194, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* doy_17209) { Globals& G = *now_; 
double TZ2_18672 = 29.0;
Value a2_18673 = get(t_18671, NM(283), SITE(22914)); Value b_18674 = get(t_18671, NM(85), SITE(22915)); double xa_18677 = Jmax(num(X02_17295->v), (num(a2_18673) - 8.0)); double xb_18678 = Jmin(num(X12_17296->v), num(add(b_18674, Value(8.0))));
if ((xb_18678 <= xa_18677)) {
return undefined;
}
double n3_18679 = Jmax(2.0, std::ceil(((xb_18678 - xa_18677) / 2.5)));
Value top2_18680 = Value(array()); Value stone2_18681 = ({ const Value t35633[] = {({ const Value t35634 = L2_17220->v; ({ const Value t35635[] = {f2117(TX(1644), now3_17242, RG_17181, ra_17215, rb_17216, rt_17217, doy_17209)}; invoke(t35634, NM(393), SITE(22916), t35635, uint32_t(1)); }); }), G.BLACK6_1412, Value(0.62)}; call(G.mixc_1336, undefined, t35633, uint32_t(3)); }); Value rock3_18682 = ({ const Value t35636[] = {stone2_18681}; call(G.css_1335, undefined, t35636, uint32_t(1)); });
{ double i_18695 = 0.0;
for (; (i_18695 <= n3_18679); (i_18695 = (i_18695 + 1.0))) {
{
double X_18696 = (xa_18677 + (((xb_18678 - xa_18677) * i_18695) / n3_18679)); double q3_18697 = (less(Value(X_18696), a2_18673, 0) ? ((X_18696 - num(a2_18673)) + 8.0) : (less(Value(X_18696), b_18674, 1) ? (num(add(b_18674, Value(8.0))) - X_18696) : 0.0));
(void)({ const Value t35638 = top2_18680; ({ const Value t35639[] = {listed({f2104(Value(X_18696), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ Value t35640 = f2049(Value(X_18696), world_17169); add(t35640, Value(((less(Value(X_18696), a2_18673, 0) || less(Value(X_18696), b_18674, 1)) ? (q3_18697 * 0.95) : f2048(X_18696, a2_18673, b_18674, world_17169)))); }), Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180))})}; invoke(t35638, NM(5), SITE(22917), t35639, uint32_t(1)); }); });
}
} }
(void)({ const Value t35641 = c2_17167->v; invoke(t35641, NM(148), SITE(22918), nullptr, uint32_t(0)); });
(void)({ const Value t35642 = top2_18680; ({ const Value t35643[] = {Value(function(w2050, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t35642, NM(12), SITE(22919), t35643, uint32_t(1)); }); });
(void)({ const Value t35644 = c2_17167->v; ({ const Value t35645[] = {f2104(Value(xb_18678), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t35644, NM(62), SITE(22920), t35645, uint32_t(2)); }); });
(void)({ const Value t35646 = c2_17167->v; ({ const Value t35647[] = {f2104(Value(xa_18677), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t35646, NM(62), SITE(22921), t35647, uint32_t(2)); }); });
(void)({ const Value t35648 = c2_17167->v; invoke(t35648, NM(158), SITE(22922), nullptr, uint32_t(0)); });
(void)({ const Value t35649 = rock3_18682; set(c2_17167->v, NM(49), t35649, SITE(22923)); t35649; });
(void)({ const Value t35650[] = {Value(function(w2051, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.row_233, undefined, t35650, uint32_t(1)); });
(void)({ Value t35654 = c2_17167->v; ({ const Value t35653 = ({ const Value t35651[] = {({ const Value t35652[] = {stone2_18681, ground4_17253->v, Value(0.35)}; call(G.mixc_1336, undefined, t35652, uint32_t(3)); }), Value(0.5)}; call(G.css_1335, undefined, t35651, uint32_t(2)); }); set(t35654, NM(146), t35653, SITE(22924)); t35653; }); });
(void)({ const double t35655 = 1.2; set(c2_17167->v, NM(147), Value(t35655), SITE(22925)); t35655; });
(void)({ const Value t35656 = c2_17167->v; invoke(t35656, NM(148), SITE(22926), nullptr, uint32_t(0)); });
(void)({ const Value t35657 = top2_18680; ({ const Value t35658[] = {Value(function(w2052, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t35657, NM(12), SITE(22927), t35658, uint32_t(1)); }); });
(void)({ const Value t35659 = c2_17167->v; invoke(t35659, NM(150), SITE(22928), nullptr, uint32_t(0)); });
(void)({ const Value t35660 = c2_17167->v; invoke(t35660, NM(54), SITE(22929), nullptr, uint32_t(0)); });
(void)({ const Value t35661 = c2_17167->v; invoke(t35661, NM(148), SITE(22930), nullptr, uint32_t(0)); });
(void)({ const Value t35662 = top2_18680; ({ const Value t35663[] = {Value(function(w2053, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; invoke(t35662, NM(12), SITE(22931), t35663, uint32_t(1)); }); });
(void)({ const Value t35664 = c2_17167->v; ({ const Value t35665[] = {f2104(Value(xb_18678), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t35664, NM(62), SITE(22932), t35665, uint32_t(2)); }); });
(void)({ const Value t35666 = c2_17167->v; ({ const Value t35667[] = {f2104(Value(xa_18677), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), add(bot_17197->v, Value(2.0))}; invoke(t35666, NM(62), SITE(22933), t35667, uint32_t(2)); }); });
(void)({ const Value t35668 = c2_17167->v; invoke(t35668, NM(158), SITE(22934), nullptr, uint32_t(0)); });
(void)({ const Value t35669 = c2_17167->v; invoke(t35669, NM(414), SITE(22935), nullptr, uint32_t(0)); });

double y02_18685 = (std::floor(((({ double t35670 = (num(f2049(s2_17190->v, world_17169)) - 4.0); (t35670 - f2055(s2_17190->v, world_17169, a2_18673)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t35671 = c2_17167->v; invoke(t35671, NM(148), SITE(22936), nullptr, uint32_t(0)); });
{ double y_18707 = (y02_18685 - 1.0);
for (; (y_18707 < (y02_18685 + 22.0)); (y_18707 = (y_18707 + 1.0))) {
{
if (less(({ const Value t35673[] = {get(world_17169, NM(296), SITE(22937)), Value(688.0), Value(y_18707)}; call(G.hash_28, undefined, t35673, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_18708 = 0.0;
for (; (i_18708 <= n3_18679); (i_18708 = (i_18708 + 1.0))) {
{
double X_18709 = (xa_18677 + (((xb_18678 - xa_18677) * i_18708) / n3_18679));
(void)({ const Value t35675 = c2_17167->v; const Value t35676 = element(t35675, (truthy(i_18708) ? TX(56) : TX(57))); ({ const Value t35677[] = {f2104(Value(X_18709), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2054(y_18707, X_18709, PY_17200, world_17169, TZ2_18672, a2_18673, yh_17196, H0_17193, f3_17188, dz_17180))}; call(t35676, t35675, t35677, uint32_t(2)); }); });
}
} }
{ double i_18710 = n3_18679;
for (; (i_18710 >= 0.0); (i_18710 = (i_18710 - 1.0))) {
{
double X_18711 = (xa_18677 + (((xb_18678 - xa_18677) * i_18710) / n3_18679));
(void)({ const Value t35679 = c2_17167->v; ({ const Value t35680[] = {f2104(Value(X_18711), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2054(({ double t35682 = (y_18707 + 0.35); (t35682 + (0.6 * num(({ const Value t35681[] = {get(world_17169, NM(296), SITE(22938)), Value(689.0), Value(y_18707)}; call(G.hash_28, undefined, t35681, uint32_t(3)); })))); }), X_18711, PY_17200, world_17169, TZ2_18672, a2_18673, yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t35679, NM(62), SITE(22939), t35680, uint32_t(2)); }); });
}
} }
(void)({ const Value t35683 = c2_17167->v; invoke(t35683, NM(158), SITE(22940), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t35687 = c2_17167->v; ({ const Value t35686 = ({ const Value t35684[] = {({ const Value t35685[] = {stone2_18681, pale2_17255->v, Value(0.17)}; call(G.mixc_1336, undefined, t35685, uint32_t(3)); }), Value(0.8)}; call(G.css_1335, undefined, t35684, uint32_t(2)); }); set(t35687, NM(49), t35686, SITE(22941)); t35686; }); });
(void)({ const Value t35688 = c2_17167->v; invoke(t35688, NM(74), SITE(22942), nullptr, uint32_t(0)); });
(void)({ Value t35693 = c2_17167->v; ({ const Value t35692 = ({ const Value t35689[] = {({ const Value t35690[] = {get(L2_17220->v, NM(92), SITE(22943)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1336, undefined, t35690, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t35691[] = {Value((num(v_17177->v) / 90.0))}; call(G.clamp_24, undefined, t35691, uint32_t(1)); }))))))}; call(G.css_1335, undefined, t35689, uint32_t(2)); }); set(t35693, NM(146), t35692, SITE(22944)); t35692; }); });
(void)({ const double t35694 = 0.7; set(c2_17167->v, NM(147), Value(t35694), SITE(22945)); t35694; });
(void)({ const Value t35695 = c2_17167->v; invoke(t35695, NM(148), SITE(22946), nullptr, uint32_t(0)); });
{ double y_18712 = (-3.0);
for (; (y_18712 < 8.0); (y_18712 = (y_18712 + 1.0))) {
{
bool pen7_18713 = false;
{ double i_18714 = 0.0;
for (; (i_18714 <= n3_18679); (i_18714 = (i_18714 + 1.0))) {
{
double X_18715 = (xa_18677 + (((xb_18678 - xa_18677) * i_18714) / n3_18679)); Value H5_18716 = ({ Value t35701 = ({ Value t35700 = ({ Value t35698 = add(f2049(s2_17190->v, world_17169), Value(9.0)); add(t35698, Value((y_18712 * 4.6))); }); add(t35700, Value((3.4 * num(({ const Value t35699[] = {get(world_17169, NM(296), SITE(22947)), Value((680.0 + y_18712)), Value((X_18715 / 46.0))}; call(G.noise_29, undefined, t35699, uint32_t(3)); }))))); }); add(t35701, Value((0.06 * (X_18715 - num(s2_17190->v))))); });
if (less(({ const Value t35702[] = {get(world_17169, NM(296), SITE(22948)), Value((690.0 + y_18712)), Value((X_18715 / 26.0))}; call(G.noise_29, undefined, t35702, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_18713 = false);
continue;
}
}
Value p_18717 = listed({f2104(Value(X_18715), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(H5_18716, Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180))});
if (pen7_18713) { (void)({ const Value t35703 = c2_17167->v; ({ Arr* t35704 = array(1); spread(t35704, p_18717); const Value t35704r = invoke(t35703, NM(62), SITE(22949), t35704->a, uint32_t(t35704->n)); keep(t35704); t35704r; }); });
 } else { (void)({ const Value t35705 = c2_17167->v; ({ Arr* t35706 = array(1); spread(t35706, p_18717); const Value t35706r = invoke(t35705, NM(149), SITE(22950), t35706->a, uint32_t(t35706->n)); keep(t35706); t35706r; }); });
 }
(void)(pen7_18713 = true);
}
} }
}
} }
(void)({ const Value t35707 = c2_17167->v; invoke(t35707, NM(150), SITE(22951), nullptr, uint32_t(0)); });
(void)({ const Value t35708 = c2_17167->v; invoke(t35708, NM(61), SITE(22952), nullptr, uint32_t(0)); });
double ia_18686 = Jmax(num(a2_18673), num(X02_17295->v)); double ib_18687 = Jmin(num(b_18674), num(X12_17296->v));
if ((ib_18687 <= ia_18686)) {
return undefined;
}
double q2_18688 = Jmax(2.0, std::ceil(((ib_18687 - ia_18686) / 4.0))); double roof4_18689 = 6.2;
(void)({ const Value t35709 = c2_17167->v; invoke(t35709, NM(148), SITE(22953), nullptr, uint32_t(0)); });
{ double i_18718 = 0.0;
for (; (i_18718 <= q2_18688); (i_18718 = (i_18718 + 1.0))) {
{
double X_18719 = (ia_18686 + (((ib_18687 - ia_18686) * i_18718) / q2_18688));
(void)({ const Value t35711 = c2_17167->v; ({ const Value t35712[] = {f2104(Value(X_18719), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(add(({ const Value t35713 = world_17169; ({ const Value t35714[] = {Value(X_18719)}; invoke(t35713, NM(481), SITE(22954), t35714, uint32_t(1)); }); }), Value(roof4_18689)), Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t35711, NM(62), SITE(22955), t35712, uint32_t(2)); }); });
}
} }
{ double i_18720 = q2_18688;
for (; (i_18720 >= 0.0); (i_18720 = (i_18720 - 1.0))) {
{
double X_18721 = (ia_18686 + (((ib_18687 - ia_18686) * i_18720) / q2_18688));
(void)({ const Value t35716 = c2_17167->v; ({ const Value t35717[] = {f2104(Value(X_18721), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(Value((num(({ const Value t35718 = world_17169; ({ const Value t35719[] = {Value(X_18721)}; invoke(t35718, NM(481), SITE(22956), t35719, uint32_t(1)); }); })) - 0.4)), Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t35716, NM(62), SITE(22957), t35717, uint32_t(2)); }); });
}
} }
(void)({ const Value t35720 = c2_17167->v; invoke(t35720, NM(158), SITE(22958), nullptr, uint32_t(0)); });
Value warm14_18690 = ((Jmod(num(get(t_18671, NM(11), SITE(22959))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t35724 = c2_17167->v; ({ const Value t35723 = ({ const Value t35721[] = {({ const Value t35722[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_18690, Value(0.13)}; call(G.mixc_1336, undefined, t35722, uint32_t(3)); })}; call(G.css_1335, undefined, t35721, uint32_t(1)); }); set(t35724, NM(49), t35723, SITE(22960)); t35723; }); });
(void)({ const Value t35725 = c2_17167->v; invoke(t35725, NM(74), SITE(22961), nullptr, uint32_t(0)); });
(void)({ Value t35729 = c2_17167->v; ({ const Value t35728 = ({ const Value t35726[] = {({ const Value t35727[] = {get(L2_17220->v, NM(92), SITE(22962)), warm14_18690, Value(0.3)}; call(G.mixc_1336, undefined, t35727, uint32_t(3)); }), Value(0.9)}; call(G.css_1335, undefined, t35726, uint32_t(2)); }); set(t35729, NM(146), t35728, SITE(22963)); t35728; }); });
(void)({ const double t35730 = 1.0; set(c2_17167->v, NM(147), Value(t35730), SITE(22964)); t35730; });
(void)({ const Value t35731 = c2_17167->v; invoke(t35731, NM(150), SITE(22965), nullptr, uint32_t(0)); });
double calm2_18691 = (1.0 / (1.0 + Jpow((num(v_17177->v) / 14.0), 2.0))); double gap3_18692 = 12.0;
(void)({ Value t35734 = c2_17167->v; ({ const Value t35733 = ({ const Value t35732[] = {warm14_18690, Value((0.9 - (0.35 * (1.0 - calm2_18691))))}; call(G.css_1335, undefined, t35732, uint32_t(2)); }); set(t35734, NM(49), t35733, SITE(22966)); t35733; }); });
(void)({ Value t35737 = c2_17167->v; ({ const Value t35736 = ({ const Value t35735[] = {warm14_18690, Value(((0.16 * calm2_18691) + 0.02))}; call(G.css_1335, undefined, t35735, uint32_t(2)); }); set(t35737, NM(146), t35736, SITE(22967)); t35736; }); });
{ double X_18722 = (std::ceil((ia_18686 / gap3_18692)) * gap3_18692);
for (; (X_18722 < ib_18687); (void)(X_18722 = (X_18722 + gap3_18692))) {
{
Value x_18723 = f2104(Value(X_18722), Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180); double y_18724 = f2105(Value((num(add(({ const Value t35739 = world_17169; ({ const Value t35740[] = {Value(X_18722)}; invoke(t35739, NM(481), SITE(22968), t35740, uint32_t(1)); }); }), Value(roof4_18689))) - 0.7)), Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180); double W6_18725 = ({ double t35742 = (gap3_18692 * num(k_17187->v)); Jmin(t35742, ({ double t35741 = ((2.2 * num(k_17187->v)) * 0.5); (t35741 + ((num(smear_17261->v) * num(k_17187->v)) * 2.2)); })); });
(void)({ Value t35744 = c2_17167->v; ({ const double t35743 = (1.0 / (1.0 + ((W6_18725 / ((9.0 * num(k_17187->v)) / 6.0)) * 0.35))); set(t35744, NM(72), Value(t35743), SITE(22969)); t35743; }); });
(void)({ const Value t35745 = c2_17167->v; ({ const Value t35746[] = {Value((num(x_18723) - (W6_18725 / 2.0))), Value(y_18724), Value(W6_18725), Value(1.4)}; invoke(t35745, NM(73), SITE(22970), t35746, uint32_t(4)); }); });
(void)({ const double t35747 = calm2_18691; set(c2_17167->v, NM(72), Value(t35747), SITE(22971)); t35747; });
Value g_18726 = ({ const Value t35748 = c2_17167->v; ({ const Value t35749[] = {x_18723, Value(y_18724), Value(0.0), x_18723, Value(y_18724), Value((5.6 * num(k_17187->v)))}; invoke(t35748, NM(282), SITE(22972), t35749, uint32_t(6)); }); });
(void)({ const Value t35750 = g_18726; ({ const Value t35751[] = {Value(0.0), ({ const Value t35752[] = {warm14_18690, Value(0.2)}; call(G.css_1335, undefined, t35752, uint32_t(2)); })}; invoke(t35750, NM(68), SITE(22973), t35751, uint32_t(2)); }); });
(void)({ const Value t35753 = g_18726; ({ const Value t35754[] = {Value(1.0), ({ const Value t35755[] = {warm14_18690, Value(0.0)}; call(G.css_1335, undefined, t35755, uint32_t(2)); })}; invoke(t35753, NM(68), SITE(22974), t35754, uint32_t(2)); }); });
Value old2_18727 = get(c2_17167->v, NM(49), SITE(22975));
(void)({ const Value t35756 = g_18726; set(c2_17167->v, NM(49), t35756, SITE(22976)); t35756; });
(void)({ const Value t35757 = c2_17167->v; ({ const Value t35758[] = {Value((num(x_18723) - (5.6 * num(k_17187->v)))), Value(y_18724), Value((11.2 * num(k_17187->v))), Value(((roof4_18689 - 0.7) * num(k_17187->v)))}; invoke(t35757, NM(73), SITE(22977), t35758, uint32_t(4)); }); });
(void)({ const Value t35759 = old2_18727; set(c2_17167->v, NM(49), t35759, SITE(22978)); t35759; });
}
} }
(void)({ const double t35760 = 1.0; set(c2_17167->v, NM(72), Value(t35760), SITE(22979)); t35760; });
for (Walk t35761(listed({listed({a2_18673, Value(1.0)}), listed({b_18674, Value((-1.0))})})); t35761.next();) { const Value t35762 = listOf(t35761.now()); Value X_18728 = element(t35762, 0.0); Value d_18729 = element(t35762, 1.0);
if ((less(X_18728, X02_17295->v, 1) && less(X_18728, X12_17296->v, 0))) {
{
Value x_18730 = f2104(X_18728, Value(TZ2_18672), carX_17194, s2_17190, f3_17188, dz_17180); double y_18731 = f2105(({ const Value t35763 = world_17169; ({ const Value t35764[] = {X_18728}; invoke(t35763, NM(481), SITE(22980), t35764, uint32_t(1)); }); }), Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ Value t35768 = c2_17167->v; ({ const Value t35767 = ({ const Value t35765[] = {({ const Value t35766[] = {get(L2_17220->v, NM(287), SITE(22981)), get(L2_17220->v, NM(92), SITE(22982)), Value(0.45)}; call(G.mixc_1336, undefined, t35766, uint32_t(3)); })}; call(G.css_1335, undefined, t35765, uint32_t(1)); }); set(t35768, NM(49), t35767, SITE(22983)); t35767; }); });
(void)({ const Value t35769 = c2_17167->v; ({ const Value t35770[] = {(less(d_18729, Value(0.0), 1) ? Value((num(x_18730) - (0.9 * num(k_17187->v)))) : x_18730), Value((y_18731 - ((roof4_18689 + 1.6) * num(k_17187->v)))), Value((0.9 * num(k_17187->v))), Value(((roof4_18689 + 1.6) * num(k_17187->v)))}; invoke(t35769, NM(73), SITE(22984), t35770, uint32_t(4)); }); });
}
}
}
return undefined;
}
// touch2 53412
Value f2076(Value X_18890, Value x_18891, Value aside5_18892, Box* inTunnel_17277, Box* L2_17220, Box* facing_17207, Box* sunX_17205, Box* w_17172, Box* near11_17303, Value world_17169) { Globals& G = *now_; if (missing(aside5_18892)) aside5_18892 = Value(0.0); 
if (truthy(inTunnel_17277->v)) {
return ({ const Value t36323[] = {Value(0.0), Value(1.0), Value(0.45), TX(1730)}; call(G.from_576, undefined, t36323, uint32_t(4)); });
}
Value best2_18893 = ((less(get(L2_17220->v, NM(1296), SITE(23337)), Value(0.05), 1) && less(facing_17207->v, Value(0.05), 1)) ? ({ const Value t36324[] = {({ const Value t36325[] = {Value(({ double t36326 = (num(sunX_17205->v) - num(x_18891)); (t36326 / (num(w_17172->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_24, undefined, t36325, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L2_17220->v, NM(1296), SITE(23335)))) * num(facing_17207->v))), ({ const Value t36327[] = {get(L2_17220->v, NM(130), SITE(23336))}; call(G.hexOf2_1397, undefined, t36327, uint32_t(1)); })}; call(G.from_576, undefined, t36324, uint32_t(4)); }) : null);
for (Walk t36328(near11_17303->v); t36328.next();) { Value t_18894 = t36328.now();
if ((((equal(get(t_18894, NM(9), SITE(23338)), TX(253)) && !truthy(get(t_18894, NM(1123), SITE(23339)))) && less(X_18890, get(t_18894, NM(283), SITE(23340)), 1)) && less(X_18890, get(t_18894, NM(85), SITE(23341)), 0))) {
{
double N8_18895 = Jround((num(X_18890) / 35.0)); Value on13_18896 = ((less(Value((N8_18895 * 35.0)), add(get(t_18894, NM(283), SITE(23343)), Value(20.0)), 1) && ((N8_18895 * 35.0) < (num(get(t_18894, NM(85), SITE(23344))) - 20.0))) ? ({ const Value t36329[] = {L2_17220->v, ({ const Value t36330[] = {get(world_17169, NM(296), SITE(23342)), Value(1400.0), Value(N8_18895)}; call(G.hash_28, undefined, t36330, uint32_t(3)); })}; call(G.street_1374, undefined, t36329, uint32_t(2)); }) : Value(0.0)); double d_18897 = ((N8_18895 * 35.0) - num(X_18890)); double k2_18898 = ({ double t36333 = ({ double t36331 = (0.8 * num(on13_18896)); (t36331 * num(get(L2_17220->v, NM(79), SITE(23345)))); }); (t36333 * (1.0 - num(({ const Value t36332[] = {Value(std::fabs(d_18897)), Value(5.0), Value(17.0)}; call(G.ease_27, undefined, t36332, uint32_t(3)); })))); });
if (less(Value(k2_18898), ({ const Value t36337 = ({ Value t36335; t36335 = ({ const Value t36336 = best2_18893; if (t36336.none()) goto L36334; get(t36336, NM(88), SITE(23346)); }); L36334: t36335; }); truthy(t36337) ? t36337 : Value(0.04); }), 1)) {
(void)(best2_18893 = ({ const Value t36338[] = {Value(d_18897), Value(7.0), Value(k2_18898), ({ const Value t36339[] = {G.WARM6_1408}; call(G.hexOf2_1397, undefined, t36339, uint32_t(1)); })}; call(G.from_576, undefined, t36338, uint32_t(4)); }));
}
}
}
}
if ((less(aside5_18892, Value(2.0), 1) && less(get(L2_17220->v, NM(79), SITE(23347)), Value(0.05), 1))) {
{
for (Walk t36340(near11_17303->v); t36340.next();) { Value t_18899 = t36340.now();
if (equal(get(t_18899, NM(9), SITE(23348)), TX(17))) {
{
double k2_18900 = ({ double t36344 = ({ double t36342 = (0.75 * num(get(L2_17220->v, NM(79), SITE(23349)))); (t36342 * num(({ const Value t36341[] = {aside5_18892, Value(2.0), Value(9.0)}; call(G.ease_27, undefined, t36341, uint32_t(3)); }))); }); (t36344 * (1.0 - num(({ const Value t36343[] = {Value(std::fabs((num(X_18890) - num(get(t_18899, NM(283), SITE(23350)))))), Value(14.0), Value(30.0)}; call(G.ease_27, undefined, t36343, uint32_t(3)); })))); });
if (less(Value(k2_18900), ({ const Value t36348 = ({ Value t36346; t36346 = ({ const Value t36347 = best2_18893; if (t36347.none()) goto L36345; get(t36347, NM(88), SITE(23351)); }); L36345: t36346; }); truthy(t36348) ? t36348 : Value(0.04); }), 1)) {
(void)(best2_18893 = ({ const Value t36349[] = {Value((num(get(t_18899, NM(283), SITE(23352))) - num(X_18890))), Value(9.0), Value(k2_18900), TX(1731)}; call(G.from_576, undefined, t36349, uint32_t(4)); }));
}
}
}
}
}
}
return best2_18893;
}
// signAt 50648
Value f2149(Value X_19300, Value world_17169, Box* land_17185) { Globals& G = *now_; 
Value q2_19301 = ({ const Value t37166 = world_17169; ({ const Value t37167[] = {X_19300}; invoke(t37166, NM(305), SITE(23804), t37167, uint32_t(1)); }); });
return ({ Value t37172 = ({ const Value t37168[] = {q2_19301}; call(G.farOf_42, undefined, t37168, uint32_t(1)); }); add(t37172, ({ const Value t37169[] = {q2_19301, Value((-1.0)), ({ const Value t37170 = get(land_17185->v, NM(301), SITE(23805)); ({ const Value t37171[] = {X_19300, Value((-1.0))}; invoke(t37170, NM(619), SITE(23806), t37171, uint32_t(2)); }); })}; call(G.signOff_822, undefined, t37169, uint32_t(3)); })); });
}
// wetter 50805
Value f2175(Value k2_19388, Value R3_19354, Box* land_17185, Box* n3_19348, Box* f3_17188, double i0_19351, Value R22_19384, Box* PX_17199, double dx_19350, Value z_19349, Box* SP_17262, Value z2_19383, double X2_19385, Box* carX_17194, Box* s2_17190, Box* dz_17180) { 
return ({ const Value t37237 = ({ Value t37229 = get(R3_19354, NM(575), SITE(23873)); element(t37229, ({ const Value t37227 = land_17185->v; ({ const Value t37228[] = {n3_19348->v, f3_17188->v, add(Value(i0_19351), k2_19388)}; invoke(t37227, NM(1353), SITE(23874), t37228, uint32_t(3)); }); })); }); truthy(t37237) ? t37237 : ({ Value t37236 = get(R22_19384, NM(575), SITE(23875)); element(t37236, ({ const Value t37230 = land_17185->v; ({ const Value t37231[] = {add(n3_19348->v, Value(1.0)), f3_17188->v, Value(Jround(((({ double t37235 = ({ Value t37233 = ({ Value t37232 = f2104(Value((i0_19351 * dx_19350)), z_19349, carX_17194, s2_17190, f3_17188, dz_17180); add(t37232, Value((num(k2_19388) * num(SP_17262->v)))); }); (num(t37233) - num(f2104(Value(0.0), z2_19383, carX_17194, s2_17190, f3_17188, dz_17180))); }); (t37235 / ({ Value t37234 = f2104(Value(1000.0), z2_19383, carX_17194, s2_17190, f3_17188, dz_17180); (num(t37234) - num(f2104(Value(0.0), z2_19383, carX_17194, s2_17190, f3_17188, dz_17180))); })); }) * 1000.0) / X2_19385)))}; invoke(t37230, NM(1353), SITE(23876), t37231, uint32_t(3)); }); })); }); });
}
Value w2175(const Call& c) { (void)c; const Value R3_19354 = c.fn->held_()[0]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19348 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19351 = num(c.fn->held_()[4]); const Value R22_19384 = c.fn->held_()[5]; Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19350 = num(c.fn->held_()[7]); const Value z_19349 = c.fn->held_()[8]; Box* SP_17262 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19383 = c.fn->held_()[10]; const double X2_19385 = num(c.fn->held_()[11]); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2175(c[0], R3_19354, land_17185, n3_19348, f3_17188, i0_19351, R22_19384, PX_17199, dx_19350, z_19349, SP_17262, z2_19383, X2_19385, carX_17194, s2_17190, dz_17180)); }
// function 54034
Value w2223(const Call& c) { (void)c;   const Value q2_19684 = c.fn->held_()[0]; const double per_19645 = num(c.fn->held_()[1]);  Value o_19689 = c[0]; 
return ({ const Value t37638 = ({ const Value t37636 = ({ const bool t37632 = !equal(o_19689, q2_19684); !t37632 ? Value(t37632) : get(o_19689, NM(18), SITE(24208)); }); !truthy(t37636) ? t37636 : Value(({ double t37635 = std::fabs(({ Value t37633 = get(o_19689, NM(283), SITE(24209)); (num(t37633) - num(get(q2_19684, NM(283), SITE(24210)))); })); (t37635 < (num(add(({ Value t37634 = get(q2_19684, NM(746), SITE(24211)); add(t37634, get(o_19689, NM(746), SITE(24212))); }), Value(9.0))) * per_19645)); })); }); !truthy(t37638) ? t37638 : Value(({ Value t37637 = get(o_19689, NM(304), SITE(24213)); less(t37637, get(q2_19684, NM(304), SITE(24214)), 1); })); });
}
// go4 54102
Value f2227(Value c2_19715, Value x_19716, Value y_19717, Value r_19718, Box* cur_19704, Box* subs_19703, Box* M6_19702) { Globals& G = *now_; 
if (!truthy(cur_19704->v)) {
{
(void)({ const Value t37664 = subs_19703->v; ({ const Value t37665[] = {(cur_19704->v = Value(array()))}; invoke(t37664, NM(5), SITE(24227), t37665, uint32_t(1)); }); });
}
}
if (truthy(r_19718)) {
(void)({ const double t37666 = 1.0; set(cur_19704->v, NM(40), Value(t37666), SITE(24228)); t37666; });
}
if (({ Value t37667 = lengthOf(cur_19704->v, SITE(24229)); less(t37667, Value(G.MOST9_1466), 0); })) {
(void)({ const Value t37668 = cur_19704->v; ({ const Value t37669[] = {f2226(c2_19715, x_19716, y_19717, M6_19702)}; invoke(t37668, NM(5), SITE(24230), t37669, uint32_t(1)); }); });
} else {
(void)({ const double t37670 = 1.0; set(cur_19704->v, NM(1476), Value(t37670), SITE(24231)); t37670; });
}
return undefined;
}
// arc 54171
Value w2237(const Call& c) { (void)c; Value self = c.self;  Box* NEW_19710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1];  Value x_19762 = c[0]; Value y_19763 = c[1]; Value r_19764 = c[2]; Value a2_19765 = c[3]; Value b_19766 = c[4]; Value q2_19767 = c[5]; 
(void)({ const Value t37741 = get(get(NEW_19710->v, NM(170), SITE(24267)), NM(84), SITE(24268)); ({ const Value t37742[] = {self, x_19762, y_19763, r_19764, r_19764, Value(0.0), a2_19765, b_19766, q2_19767}; invoke(t37741, NM(63), SITE(24269), t37742, uint32_t(9)); }); });
(void)({ const Value t37743 = get(own8_19701, NM(162), SITE(24270)); ({ const Value t37744[] = {self, x_19762, y_19763, r_19764, a2_19765, b_19766, q2_19767}; invoke(t37743, NM(63), SITE(24271), t37744, uint32_t(7)); }); });
return undefined;
}
// join2 55474
Value f2280(double k_20056, Value N8_20031, Box* i_20048, Value n3_20051, Value X_20032) { 
Value m3_20057 = (((k_20056 > 0.0) && (k_20056 < (num(N8_20031) - 1.0))) ? (equal(Value(k_20056), i_20048->v) ? f2279(k_20056, (k_20056 + 1.0), X_20032) : f2279((k_20056 - 1.0), k_20056, X_20032)) : null);
if ((!truthy(m3_20057) || (({ double t38135 = ({ Value t38133 = element(m3_20057, 0.0); (num(t38133) * num(element(n3_20051, 0.0))); }); (t38135 + ({ Value t38134 = element(m3_20057, 1.0); (num(t38134) * num(element(n3_20051, 1.0))); })); }) < 0.3))) {
return n3_20051;
}
Value x_20058 = ({ Value t38136 = element(n3_20051, 0.0); add(t38136, element(m3_20057, 0.0)); }); Value z_20059 = ({ Value t38137 = element(n3_20051, 1.0); add(t38137, element(m3_20057, 1.0)); }); double q3_20060 = (2.0 / ({ double t38138 = (num(x_20058) * num(x_20058)); (t38138 + (num(z_20059) * num(z_20059))); }));
return listed({Value((num(x_20058) * q3_20060)), Value((num(z_20059) * q3_20060))});
}
// wave 56580
double f2350(Value p_20690, Value K_20653, Value sd_20670) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t39373 = ({ double t39371 = (num(get(K_20653, NM(90), SITE(25122))) * 0.7); (t39371 + (num(element(p_20690, 2.0)) * 0.06)); }); (t39373 + (2.0 * num(({ const Value t39372[] = {sd_20670, Value(1970.0), Value((num(element(p_20690, 2.0)) / 40.0))}; call(G.noise_29, undefined, t39372, uint32_t(3)); })))); })))));
}
// yc 59619
Value f2444(double a2_21559, double T4_21553) { Globals& G = *now_; 
double q2_21560 = std::fabs(a2_21559);
return ((q2_21560 < T4_21553) ? Value((58.0 + (66.0 * Jpow((q2_21560 / T4_21553), 2.0)))) : ({ const Value t41290[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_21560 - T4_21553) / 114.0), 0.8))}; call(G.mix_25, undefined, t41290, uint32_t(3)); }));
}
// wetlight 60418
Value f2526(Value K_22127) { Globals& G = *now_; 
Value l_22128 = get(K_22127, NM(1521), SITE(26954)); const Value t42807 = K_22127; needObject(t42807); Value c2_22129 = get(t42807, NM(127), SITE(26955)); Value L2_22130 = get(t42807, NM(97), SITE(26956)); Value PX_22131 = get(t42807, NM(419), SITE(26957)); Value PY_22132 = get(t42807, NM(420), SITE(26958)); Value world_22133 = get(t42807, NM(308), SITE(26959)); Value f3_22134 = get(t42807, NM(101), SITE(26960)); Value dz_22135 = get(t42807, NM(409), SITE(26961));
if ((!truthy(l_22128) || less(({ const Value t42808[] = {K_22127}; call(G.eve_1652, undefined, t42808, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_22136 = ({ const Value t42809[] = {Value((num(get(get(K_22127, NM(309), SITE(26962)), NM(603), SITE(26963))) * 1.3))}; call(G.clamp_24, undefined, t42809, uint32_t(1)); }); Value sm_22137 = ({ const Value t42810[] = {get(K_22127, NM(486), SITE(26964)), Value(0.0), Value(3.0)}; call(G.clamp_24, undefined, t42810, uint32_t(3)); });
(void)({ const Value t42811 = c2_22129; invoke(t42811, NM(54), SITE(26965), nullptr, uint32_t(0)); });
(void)({ const Value t42812 = TX(434); set(c2_22129, NM(65), t42812, SITE(26966)); t42812; });
Value seen2_22139 = ({ const Value t42815 = ({ const Value t42813 = l_22128; ({ const Value t42814[] = {Value(function(w2528, "", 1, {PX_22131, K_22127}, 2))}; invoke(t42813, NM(4), SITE(26967), t42814, uint32_t(1)); }); }); ({ const Value t42816[] = {Value(0.0), Value(26.0)}; invoke(t42815, NM(358), SITE(26968), t42816, uint32_t(2)); }); });
for (Walk t42817(seen2_22139); t42817.next();) { const Value t42818 = listOf(t42817.now()); Value X_22143 = element(t42818, 0.0); Value q2_22144 = element(t42818, 1.0); Value k_22145 = element(t42818, 2.0);
{
double z_22146 = 40.5; double m3_22147 = (num(f3_22134) / num(add(Value(z_22146), dz_22135))); Value x_22148 = ({ const Value t42819[] = {X_22143, Value(z_22146)}; call(PX_22131, undefined, t42819, uint32_t(2)); }); Value y_22149 = ({ const Value t42820[] = {f2527(X_22143, world_22133), Value(z_22146)}; call(PY_22132, undefined, t42820, uint32_t(2)); }); double R3_22150 = (5.4 * m3_22147);
(void)({ const Value t42821 = c2_22129; invoke(t42821, NM(54), SITE(26969), nullptr, uint32_t(0)); });
(void)({ const Value t42822 = c2_22129; ({ const Value t42823[] = {x_22148, y_22149}; invoke(t42822, NM(120), SITE(26970), t42823, uint32_t(2)); }); });
(void)({ const Value t42824 = c2_22129; ({ const Value t42825[] = {Value((1.0 + (0.5 * num(sm_22137)))), Value(0.2)}; invoke(t42824, NM(122), SITE(26971), t42825, uint32_t(2)); }); });
(void)({ const Value t42826[] = {K_22127, Value(0.0), Value(0.0), Value(R3_22150), q2_22144, Value(({ double t42828 = (0.3 * num(k_22145)); (t42828 * num(({ const Value t42827[] = {K_22127}; call(G.eve_1652, undefined, t42827, uint32_t(1)); }))); }))}; call(G.glow_1567, undefined, t42826, uint32_t(6)); });
(void)({ const Value t42829 = c2_22129; invoke(t42829, NM(61), SITE(26972), nullptr, uint32_t(0)); });
if (less(wet6_22136, Value(0.08), 1)) {
{
Value y02_22151 = ({ const Value t42830[] = {f2527(X_22143, world_22133), Value(45.0)}; call(PY_22132, undefined, t42830, uint32_t(2)); }); Value y12_22152 = ({ const Value t42831[] = {f2527(X_22143, world_22133), Value(27.6)}; call(PY_22132, undefined, t42831, uint32_t(2)); }); double w_22153 = ({ double t42832 = ((1.5 * m3_22147) * (1.0 + (0.4 * num(sm_22137)))); (t42832 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_22127, NM(90), SITE(26973))) * 1.3)), X_22143)))))); }); Value xx_22154 = ({ const Value t42833[] = {X_22143, Value(34.0)}; call(PX_22131, undefined, t42833, uint32_t(2)); }); Value g_22155 = ({ const Value t42834 = c2_22129; ({ const Value t42835[] = {Value(0.0), y02_22151, Value(0.0), y12_22152}; invoke(t42834, NM(66), SITE(26974), t42835, uint32_t(4)); }); }); double a2_22156 = ({ double t42837 = ((0.5 * num(k_22145)) * num(wet6_22136)); (t42837 * num(({ const Value t42836[] = {K_22127}; call(G.eve_1652, undefined, t42836, uint32_t(1)); }))); });
(void)({ const Value t42838 = g_22155; ({ const Value t42839[] = {Value(0.0), ({ const Value t42840 = K_22127; ({ const Value t42841[] = {q2_22144, Value(a2_22156)}; invoke(t42840, NM(359), SITE(26975), t42841, uint32_t(2)); }); })}; invoke(t42838, NM(68), SITE(26976), t42839, uint32_t(2)); }); });
(void)({ const Value t42842 = g_22155; ({ const Value t42843[] = {Value(0.5), ({ const Value t42844 = K_22127; ({ const Value t42845[] = {q2_22144, Value((a2_22156 * 0.55))}; invoke(t42844, NM(359), SITE(26977), t42845, uint32_t(2)); }); })}; invoke(t42842, NM(68), SITE(26978), t42843, uint32_t(2)); }); });
(void)({ const Value t42846 = g_22155; ({ const Value t42847[] = {Value(1.0), ({ const Value t42848 = K_22127; ({ const Value t42849[] = {q2_22144, Value(0.0)}; invoke(t42848, NM(359), SITE(26979), t42849, uint32_t(2)); }); })}; invoke(t42846, NM(68), SITE(26980), t42847, uint32_t(2)); }); });
(void)({ const Value t42850 = g_22155; set(c2_22129, NM(49), t42850, SITE(26981)); t42850; });
(void)({ const Value t42851 = c2_22129; invoke(t42851, NM(148), SITE(26982), nullptr, uint32_t(0)); });
(void)({ const Value t42852 = c2_22129; ({ const Value t42853[] = {Value((num(xx_22154) - (w_22153 * 0.5))), y02_22151}; invoke(t42852, NM(149), SITE(26983), t42853, uint32_t(2)); }); });
double n3_22157 = 7.0;
{ double e_22158 = 1.0;
for (; (e_22158 <= n3_22157); (e_22158 = (e_22158 + 1.0))) {
(void)({ const Value t42855 = c2_22129; ({ const Value t42856[] = {add(xx_22154, Value((w_22153 * (0.5 + (0.22 * std::sin(num(({ Value t42857 = add(Value((e_22158 * 2.3)), X_22143); add(t42857, Value((num(get(K_22127, NM(90), SITE(26984))) * 0.9))); })))))))), ({ const Value t42858[] = {y02_22151, y12_22152, Value((e_22158 / n3_22157))}; call(G.mix_25, undefined, t42858, uint32_t(3)); })}; invoke(t42855, NM(62), SITE(26985), t42856, uint32_t(2)); }); });
} }
{ double e_22159 = n3_22157;
for (; (e_22159 >= 0.0); (e_22159 = (e_22159 - 1.0))) {
(void)({ const Value t42860 = c2_22129; ({ const Value t42861[] = {Value((num(xx_22154) - (w_22153 * (0.5 + (0.22 * std::sin(({ double t42863 = ({ double t42862 = (e_22159 * 1.9); (t42862 + (num(X_22143) * 2.0)); }); (t42863 + (num(get(K_22127, NM(90), SITE(26986))) * 0.8)); }))))))), ({ const Value t42864[] = {y02_22151, y12_22152, Value((e_22159 / n3_22157))}; call(G.mix_25, undefined, t42864, uint32_t(3)); })}; invoke(t42860, NM(62), SITE(26987), t42861, uint32_t(2)); }); });
} }
(void)({ const Value t42865 = c2_22129; invoke(t42865, NM(158), SITE(26988), nullptr, uint32_t(0)); });
(void)({ const Value t42866 = c2_22129; invoke(t42866, NM(74), SITE(26989), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t42867 = c2_22129; invoke(t42867, NM(61), SITE(26990), nullptr, uint32_t(0)); });
return undefined;
}
// landmark 60479
Value f2537(Value K_22174) { Globals& G = *now_; 
Value q2_22175 = ({ const Value t42918[] = {K_22174, get(K_22174, NM(283), SITE(27017))}; call(G.lookAt_1709, undefined, t42918, uint32_t(2)); });
if ((((!truthy(q2_22175) || !equal(get(q2_22175, NM(494), SITE(27018)), TX(451))) || (std::fabs(({ Value t42919 = get(q2_22175, NM(658), SITE(27019)); (num(t42919) - num(get(K_22174, NM(283), SITE(27020)))); })) > 70.0)) || !truthy(G.hall_1742))) {
return undefined;
}
(void)({ const Value t42920[] = {K_22174, get(q2_22175, NM(658), SITE(27021))}; call(G.hall_1742, undefined, t42920, uint32_t(2)); });
return undefined;
}
// x 62656
Value f2602(double i_22646, Value PX_22629, double i0_22634, double dx_22633, Value z_22623) { 
return ({ const Value t43945[] = {Value(((i0_22634 + i_22646) * dx_22633)), z_22623}; call(PX_22629, undefined, t43945, uint32_t(2)); });
}
// function 63124
Value w2646(const Call& c) { (void)c;   const double X_22944 = num(c.fn->held_()[0]); const Value K_22856 = c.fn->held_()[1]; const Value Q_22857 = c.fn->held_()[2]; const double z_22946 = num(c.fn->held_()[3]); const Value r_22943 = c.fn->held_()[4]; const Value busy3_22863 = c.fn->held_()[5];   
{ double e_22954 = 0.0;
for (; (e_22954 < 2.0); (e_22954 = (e_22954 + 1.0))) {
{
double x_22955 = ((X_22944 + (e_22954 * 3.0)) - 1.5);
(void)f2665(K_22856, Q_22857, x_22955, z_22946, less(({ const Value t44678[] = {Value((5.0 + e_22954))}; call(r_22943, undefined, t44678, uint32_t(1)); }), busy3_22863, 0));
}
} }
return undefined;
}
// clear 63898
bool f2737(double X_23488, Value t_23471) { 
return !truthy(({ const Value t46120 = get(t_23471, NM(1356), SITE(29071)); ({ const Value t46121[] = {Value(function(w2738, "", 1, {Value(X_23488)}, 2))}; invoke(t46120, NM(8), SITE(29072), t46121, uint32_t(1)); }); }));
}
// flash2 64709
Value f2815(Value K_24029) { Globals& G = *now_; 
const Value t47115 = K_24029; needObject(t47115); Value w_24030 = get(t47115, NM(308), SITE(29788)); Value time_24031 = get(t47115, NM(90), SITE(29789)); Value s2_24032 = get(t47115, NM(283), SITE(29790)); Value c2_24033 = get(t47115, NM(127), SITE(29791)); Value L2_24034 = get(t47115, NM(97), SITE(29792)); Value f3_24035 = get(t47115, NM(101), SITE(29793)); Value dz_24036 = get(t47115, NM(409), SITE(29794)); Value e_24037 = f2795(get(w_24030, NM(296), SITE(29795)), TX(1919), time_24031);
if (!truthy(e_24037)) {
return undefined;
}
Value m3_24038 = ({ const Value t47116 = G.kept7_1931; ({ const Value t47117[] = {w_24030}; invoke(t47116, NM(325), SITE(29796), t47117, uint32_t(1)); }); });
if (!truthy(m3_24038)) {
(void)({ const Value t47118 = G.kept7_1931; ({ const Value t47119[] = {w_24030, (m3_24038 = Value(object()))}; invoke(t47118, NM(328), SITE(29797), t47119, uint32_t(2)); }); });
}
if (({ Value t47123 = ({ Value t47121; t47121 = ({ const Value t47122 = get(m3_24038, NM(677), SITE(29798)); if (t47122.none()) goto L47120; get(t47122, NM(304), SITE(29799)); }); L47120: t47121; }); !equal(t47123, get(e_24037, NM(304), SITE(29800))); })) {
(void)({ Value t47127 = m3_24038; ({ const Value t47126 = made(SHAPE(483), {get(e_24037, NM(304), SITE(29801)), add(s2_24032, Value(((num(({ const Value t47124 = e_24037; ({ const Value t47125[] = {Value(4.0)}; invoke(t47124, NM(313), SITE(29802), t47125, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t47127, NM(677), t47126, SITE(29803)); t47126; }); });
}
Value X_24039 = get(get(m3_24038, NM(677), SITE(29804)), NM(300), SITE(29805)); double z_24040 = 3300.0; Value x_24041 = ({ const Value t47128 = K_24029; ({ const Value t47129[] = {X_24039, Value(z_24040)}; invoke(t47128, NM(419), SITE(29806), t47129, uint32_t(2)); }); }); Value y_24042 = ({ const Value t47130 = K_24029; ({ const Value t47131[] = {({ const Value t47132 = get(K_24029, NM(287), SITE(29807)); ({ const Value t47133[] = {X_24039, Value(z_24040)}; invoke(t47132, NM(6), SITE(29808), t47133, uint32_t(2)); }); }), Value(z_24040)}; invoke(t47130, NM(420), SITE(29809), t47131, uint32_t(2)); }); }); double k_24043 = (num(f3_24035) / num(add(Value(z_24040), dz_24036))); Value t_24044 = get(e_24037, NM(89), SITE(29810));
if ((std::fabs((num(X_24039) - num(s2_24032))) > 5000.0)) {
return undefined;
}
if (less(t_24044, Value(0.5), 0)) {
{
double a2_24048 = (less(t_24044, Value(0.06), 0) ? (num(t_24044) / 0.06) : std::exp(((-(num(t_24044) - 0.06)) * 8.0)));
(void)({ const Value t47134[] = {c2_24033, x_24041, Value((num(y_24042) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_24048)}; call(G.lamp4_1933, undefined, t47134, uint32_t(6)); });
(void)({ const Value t47135[] = {c2_24033, x_24041, Value((num(y_24042) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_24048)}; call(G.dot_1934, undefined, t47135, uint32_t(6)); });
}
}
Value col_24045 = ({ const Value t47136[] = {({ const Value t47137 = L2_24034; ({ const Value t47138[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t47137, NM(393), SITE(29811), t47138, uint32_t(1)); }); }), get(L2_24034, NM(287), SITE(29812)), Value(0.1)}; call(G.mixc_1336, undefined, t47136, uint32_t(3)); }); double V3_24046 = (34.0 + (16.0 * num(({ const Value t47139 = e_24037; ({ const Value t47140[] = {Value(5.0)}; invoke(t47139, NM(313), SITE(29813), t47140, uint32_t(1)); }); })))); double g_24047 = 1.62;
{ Box* i_24049 = box(Value(0.0));
for (bool t47141 = false;; t47141 = true) { if (t47141) { i_24049 = box(i_24049->v); (i_24049->v = Value((num(i_24049->v) + 1.0)));
 } if (!less(i_24049->v, Value(60.0), 0)) break;
{
double v_24051 = (V3_24046 * (0.35 + (0.65 * num(f2816(1.0, w_24030, e_24037, i_24049))))); double a2_24052 = (0.72 + (0.24 * (num(f2816(2.0, w_24030, e_24037, i_24049)) - 0.5))); double d_24053 = (truthy(double(i32(num(i_24049->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_24054 = ({ double t47142 = ((v_24051 * std::sin(a2_24052)) * num(t_24044)); (t47142 - (((g_24047 / 2.0) * num(t_24044)) * num(t_24044))); });
if ((h4_24054 < 0.0)) {
continue;
}
double o_24055 = ({ double t47143 = (((v_24051 * std::cos(a2_24052)) * num(t_24044)) * d_24053); (t47143 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f2816(3.0, w_24030, e_24037, i_24049)), 2.0)))))); });
(void)({ const Value t47145 = ({ const Value t47144[] = {col_24045, Value((0.5 * (1.0 - ((0.5 * num(t_24044)) / 60.0))))}; call(G.css_1335, undefined, t47144, uint32_t(2)); }); set(c2_24033, NM(49), t47145, SITE(29814)); t47145; });
double q2_24056 = (1.1 + (num(t_24044) * 0.03));
(void)({ const Value t47146 = c2_24033; ({ const Value t47147[] = {Value((num(add(x_24041, Value((o_24055 * k_24043)))) - (q2_24056 / 2.0))), Value(((num(y_24042) - (h4_24054 * k_24043)) - (q2_24056 / 2.0))), Value(q2_24056), Value(q2_24056)}; invoke(t47146, NM(73), SITE(29815), t47147, uint32_t(4)); }); });
}
} }
return undefined;
}
// rest2 68842
Value f2953(Value s2_25004) { Globals& G = *now_; 
Value u_25005 = get(s2_25004, NM(1116), SITE(31520));
if ((equal(get(u_25005, NM(1584), SITE(31521)), TX(1957)) && !truthy(get(u_25005, NM(328), SITE(31522))))) {
(void)f2953(u_25005);
}
(void)({ const bool t49506 = true; set(s2_25004, NM(328), Value(t49506), SITE(31523)); t49506; });
bool small9_25006 = (less(get(s2_25004, NM(32), SITE(31524)), Value(1.7), 0) && !truthy(get(s2_25004, NM(375), SITE(31525)))); Value mid6_25007 = ({ Value t49507 = get(u_25005, NM(343), SITE(31526)); add(t49507, Value((num(get(u_25005, NM(836), SITE(31527))) / 2.0))); });
if (small9_25006) {
{
(void)({ const double t49508 = Jmin(num(get(s2_25004, NM(32), SITE(31528))), 1.2); set(s2_25004, NM(836), Value(t49508), SITE(31529)); t49508; });
(void)({ const Value t49514 = ({ const Value t49509[] = {({ const Value t49510[] = {u_25005, Value(({ Value t49511 = add(get(s2_25004, NM(728), SITE(31530)), Value(0.3)); Jmin(num(t49511), num((truthy(get(u_25005, NM(375), SITE(31533))) ? get(get(u_25005, NM(375), SITE(31531)), NM(729), SITE(31532)) : Value(0.0)))); }))}; call(G.lean2_2095, undefined, t49510, uint32_t(2)); }), get(u_25005, NM(343), SITE(31534)), Value(({ Value t49513 = ({ Value t49512 = get(u_25005, NM(343), SITE(31535)); add(t49512, get(u_25005, NM(836), SITE(31536))); }); (num(t49513) - num(get(s2_25004, NM(836), SITE(31537)))); }))}; call(G.clamp_24, undefined, t49509, uint32_t(3)); }); set(s2_25004, NM(343), t49514, SITE(31538)); t49514; });
if (truthy(({ const Value t49516 = get(u_25005, NM(375), SITE(31539)); !truthy(t49516) ? t49516 : Value(({ Value t49515 = get(s2_25004, NM(728), SITE(31540)); less(t49515, Value((num(get(get(u_25005, NM(375), SITE(31541)), NM(729), SITE(31542))) - 0.8)), 1); })); }))) {
(void)({ const double t49517 = (num(mid6_25007) - (num(get(s2_25004, NM(836), SITE(31543))) / 2.0)); set(s2_25004, NM(343), Value(t49517), SITE(31544)); t49517; });
}
if (!truthy(get(u_25005, NM(375), SITE(31545)))) {
(void)({ const double t49518 = (num(mid6_25007) - (num(get(s2_25004, NM(836), SITE(31546))) / 2.0)); set(s2_25004, NM(343), Value(t49518), SITE(31547)); t49518; });
}
return undefined;
}
}
if (truthy(({ const Value t49523 = ({ const Value t49522 = ({ const Value t49520 = get(u_25005, NM(375), SITE(31548)); !truthy(t49520) ? t49520 : Value(({ Value t49519 = get(s2_25004, NM(728), SITE(31549)); less(t49519, Value((num(get(get(u_25005, NM(375), SITE(31550)), NM(729), SITE(31551))) - 0.3)), 0); })); }); !truthy(t49522) ? t49522 : Value(({ Value t49521 = get(s2_25004, NM(32), SITE(31552)); less(t49521, Value((0.7 * num(get(u_25005, NM(32), SITE(31553))))), 0); })); }); !truthy(t49523) ? t49523 : Value(!equal(get(get(u_25005, NM(375), SITE(31554)), NM(9), SITE(31555)), TX(1738))); }))) {
{
(void)({ const double t49526 = ({ Value t49525 = get(u_25005, NM(343), SITE(31556)); Jmax(num(t49525), num(({ const Value t49524[] = {u_25005, get(s2_25004, NM(728), SITE(31557))}; call(G.lean2_2095, undefined, t49524, uint32_t(2)); }))); }); set(s2_25004, NM(343), Value(t49526), SITE(31558)); t49526; });
(void)({ const double t49527 = Jmax(0.5, (num(mid6_25007) - num(get(s2_25004, NM(343), SITE(31559))))); set(s2_25004, NM(836), Value(t49527), SITE(31560)); t49527; });
(void)({ const bool t49528 = true; set(s2_25004, NM(1591), Value(t49528), SITE(31561)); t49528; });
return undefined;
}
}
if (({ Value t49529 = get(s2_25004, NM(32), SITE(31562)); less(t49529, Value((0.82 * num(get(u_25005, NM(32), SITE(31563))))), 0); })) {
{
(void)({ const double t49532 = ({ Value t49531 = get(s2_25004, NM(836), SITE(31564)); Jmin(num(t49531), ({ Value t49530 = get(u_25005, NM(836), SITE(31565)); (num(t49530) * (less(get(s2_25004, NM(32), SITE(31566)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_25004, NM(836), Value(t49532), SITE(31567)); t49532; });
(void)({ const double t49533 = (num(mid6_25007) - (num(get(s2_25004, NM(836), SITE(31568))) / 2.0)); set(s2_25004, NM(343), Value(t49533), SITE(31569)); t49533; });
}
} else {
{
(void)({ const Value t49534 = get(u_25005, NM(836), SITE(31570)); set(s2_25004, NM(836), t49534, SITE(31571)); t49534; });
(void)({ const Value t49535 = get(u_25005, NM(343), SITE(31572)); set(s2_25004, NM(343), t49535, SITE(31573)); t49535; });
}
}
return undefined;
}
// order 68868
Value f2954(Value l_25008) { Globals& G = *now_; 
Value g_25009 = ({ const Value t49536 = l_25008; ({ const Value t49537[] = {Value(function(w2955, "", 1, {}, 2))}; invoke(t49536, NM(4), SITE(31574), t49537, uint32_t(1)); }); });
{ double i_25013 = (num(lengthOf(g_25009, SITE(31575))) - 1.0);
for (; (i_25013 >= 0.0); (i_25013 = (i_25013 - 1.0))) {
{
Value s2_25014 = element(g_25009, i_25013);
double b_25015 = 0.0;
{ double e_25016 = (i_25013 + 1.0);
for (; ({ double t49540 = e_25016; less(Value(t49540), lengthOf(g_25009, SITE(31576)), 0); }); (e_25016 = (e_25016 + 1.0))) {
{
Value q2_25017 = element(g_25009, e_25016); Value c2_25018 = ({ const Value t49541[] = {get(s2_25014, NM(442), SITE(31577)), get(s2_25014, NM(727), SITE(31578)), get(q2_25017, NM(442), SITE(31579)), get(q2_25017, NM(727), SITE(31580))}; call(G.cross2_2090, undefined, t49541, uint32_t(4)); });
if (less(c2_25018, Value(0.2), 2)) {
continue;
}
if ((less(c2_25018, Value((0.8 * ({ Value t49542 = get(s2_25014, NM(32), SITE(31581)); Jmin(num(t49542), num(get(q2_25017, NM(32), SITE(31582)))); }))), 1) && (((equal(get(q2_25017, NM(9), SITE(31583)), TX(1738)) && ({ Value t49543 = get(s2_25014, NM(103), SITE(31584)); less(t49543, Value((0.5 * num(get(q2_25017, NM(103), SITE(31585))))), 0); })) && ({ Value t49544 = get(s2_25014, NM(32), SITE(31586)); less(t49544, Value((num(get(q2_25017, NM(32), SITE(31587))) * 0.7)), 1); })) || ((equal(get(s2_25014, NM(9), SITE(31588)), TX(1738)) && ({ Value t49545 = get(q2_25017, NM(103), SITE(31589)); less(t49545, Value((0.5 * num(get(s2_25014, NM(103), SITE(31590))))), 0); })) && ({ Value t49546 = get(q2_25017, NM(32), SITE(31591)); less(t49546, Value((num(get(s2_25014, NM(32), SITE(31592))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_25017, NM(9), SITE(31593)), TX(1738))) {
{
(void)({ const double t49548 = ({ Value t49547 = get(s2_25014, NM(836), SITE(31594)); Jmax(num(t49547), (num(get(q2_25017, NM(836), SITE(31595))) * 0.8)); }); set(s2_25014, NM(836), Value(t49548), SITE(31596)); t49548; });
(void)(b_25015 = ({ double t49551 = b_25015; Jmax(t49551, num(({ Value t49550 = get(q2_25017, NM(343), SITE(31597)); add(t49550, Value((({ Value t49549 = get(q2_25017, NM(836), SITE(31598)); (num(t49549) - num(get(s2_25014, NM(836), SITE(31599)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t49553 = ({ Value t49552 = get(q2_25017, NM(836), SITE(31600)); Jmax(num(t49552), (num(get(s2_25014, NM(836), SITE(31601))) * 0.8)); }); set(q2_25017, NM(836), Value(t49553), SITE(31602)); t49553; });
(void)(b_25015 = ({ double t49556 = b_25015; Jmax(t49556, num(({ Value t49555 = get(q2_25017, NM(343), SITE(31603)); add(t49555, Value((({ Value t49554 = get(q2_25017, NM(836), SITE(31604)); (num(t49554) - num(get(s2_25014, NM(836), SITE(31605)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_25018, Value((0.45 * num(get(s2_25014, NM(32), SITE(31606))))), 1) && !(({ Value t49557 = get(q2_25017, NM(103), SITE(31607)); less(t49557, Value((0.55 * num(get(s2_25014, NM(103), SITE(31608))))), 0); }) && ({ Value t49558 = get(q2_25017, NM(32), SITE(31609)); less(t49558, Value((0.5 * num(get(s2_25014, NM(32), SITE(31610))))), 0); })))) {
(void)(b_25015 = ({ double t49560 = b_25015; Jmax(t49560, num(add(({ Value t49559 = get(q2_25017, NM(343), SITE(31611)); add(t49559, get(q2_25017, NM(836), SITE(31612))); }), Value(0.8)))); }));
} else {
if (((({ Value t49561 = get(q2_25017, NM(32), SITE(31613)); less(t49561, Value((0.6 * num(get(s2_25014, NM(32), SITE(31614))))), 0); }) && less(c2_25018, Value((0.8 * num(get(q2_25017, NM(32), SITE(31615))))), 1)) && ({ Value t49562 = get(q2_25017, NM(103), SITE(31616)); less(t49562, Value((0.8 * num(get(s2_25014, NM(103), SITE(31617))))), 0); }))) {
(void)({ const Value t49563 = s2_25014; set(q2_25017, NM(513), t49563, SITE(31618)); t49563; });
}
}
}
} }
(void)({ const double t49564 = b_25015; set(s2_25014, NM(343), Value(t49564), SITE(31619)); t49564; });
}
} }
for (Walk t49565(g_25009); t49565.next();) { Value q2_25019 = t49565.now();
if (truthy(({ const Value t49566 = get(q2_25019, NM(513), SITE(31620)); !truthy(t49566) ? t49566 : Value(equal(get(q2_25019, NM(343), SITE(31621)), Value(0.0))); }))) {
{
(void)({ const double t49567 = Jmin(num(get(q2_25019, NM(836), SITE(31622))), 1.8); set(q2_25019, NM(836), Value(t49567), SITE(31623)); t49567; });
(void)({ const double t49569 = ({ Value t49568 = get(get(q2_25019, NM(513), SITE(31624)), NM(343), SITE(31625)); (num(t49568) - num(get(q2_25019, NM(836), SITE(31626)))); }); set(q2_25019, NM(343), Value(t49569), SITE(31627)); t49569; });
}
}
}
double base9_25010 = num(({ const Value t49570 = global(NM(39), SITE(31628)); ({ Arr* t49571 = array(2); t49571->push(Value(0.0)); spread(t49571, ({ const Value t49572 = g_25009; ({ const Value t49573[] = {Value(function(w2956, "", 1, {}, 2))}; invoke(t49572, NM(41), SITE(31629), t49573, uint32_t(1)); }); })); const Value t49571r = invoke(t49570, NM(411), SITE(31630), t49571->a, uint32_t(t49571->n)); keep(t49571); t49571r; }); }));
for (Walk t49574(g_25009); t49574.next();) { Value s2_25021 = t49574.now();
(void)({ const Value t49575 = s2_25021; const Value t49577 = get(t49575, NM(343), SITE(31631)); const double t49578 = (num(t49577) - base9_25010); set(t49575, NM(343), Value(t49578), SITE(31632)); t49578; });
}

for (Walk t49579(l_25008); t49579.next();) { Value s2_25025 = t49579.now();
if (equal(get(s2_25025, NM(1584), SITE(31633)), TX(1957))) {
(void)f2957(s2_25025);
}
}
for (Walk t49580(l_25008); t49580.next();) { Value s2_25026 = t49580.now();
if (equal(get(s2_25026, NM(1584), SITE(31634)), TX(1956))) {
{
Value u_25027 = ({ const Value t49581 = g_25009; ({ const Value t49582[] = {Value(function(w2958, "", 1, {s2_25026}, 2))}; invoke(t49581, NM(469), SITE(31635), t49582, uint32_t(1)); }); });
(void)({ const double t49583 = (truthy(u_25027) ? (num(get(u_25027, NM(343), SITE(31636))) - 0.5) : 0.0); set(s2_25026, NM(343), Value(t49583), SITE(31637)); t49583; });
}
}
}
return undefined;
}
// function 69101
Value w2989(const Call& c) { (void)c;     Value a2_25199 = c[0]; Value b_25200 = c[1]; 
return Value((num(a2_25199) - num(b_25200)));
}
// function 69179
Value w3006(const Call& c) { (void)c;     Value q2_25286 = c[0]; 
return get(q2_25286, NM(32), SITE(31960));
}
// function 69241
Value w3027(const Call& c) { (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_25339 = num(c.fn->held_()[2]);  Value q2_25368 = c[0]; 
return listed({element(q2_25368, 0.0), element(q2_25368, 1.0), add(add(B8_25073->v, D9_25074->v), Value(o_25339))});
}
// feet 70433
Value f3152(Value A3_26141, Value st4_26142) { Globals& G = *now_; 
Value m3_26143 = get(get(A3_26141, NM(32), SITE(32710)), NM(288), SITE(32711)); double d_26144 = ({ Value t51146 = get(m3_26143, NM(283), SITE(32712)); (num(t51146) - num(get(st4_26142, NM(283), SITE(32713)))); });
if (((d_26144 < (-8.0)) || (d_26144 > 60.0))) {
return undefined;
}
Value g_26145 = get(get(A3_26141, NM(75), SITE(32714)), NM(362), SITE(32715)); Value l_26146 = ({ const Value t51148 = A3_26141; Value t51147 = get(t51148, NM(1615), SITE(32716)); if (!truthy(t51147)) { t51147 = ({ const Value t51149[] = {Value((num(lengthOf(G.BOXES2_2158, SITE(32718))) * 54.0))}; construct(global(NM(624), SITE(32719)), t51149, uint32_t(1)); }); set(t51148, NM(1615), t51147, SITE(32717)); } t51147; }); Value e_26147 = get(A3_26141, NM(781), SITE(32720));
double j_26148 = 0.0;
for (Walk t51150(G.BOXES2_2158); t51150.next();) { Value o_26149 = t51150.now();
for (Walk t51151(G.CORNER_2157); t51151.next();) { const Value t51152 = listOf(t51151.now()); Value u_26150 = element(t51152, 0.0); Value v_26151 = element(t51152, 1.0);
{
Value p_26152 = ({ const Value t51153 = get(A3_26141, NM(1413), SITE(32721)); ({ const Value t51154[] = {({ Value t51156 = ({ Value t51155 = get(m3_26143, NM(283), SITE(32722)); add(t51155, Value((G.FIRST_261 / 2.0))); }); add(t51156, Value((num(v_26151) * 0.36))); }), add(o_26149, Value((num(u_26150) * 0.27))), Value(0.012)}; invoke(t51153, NM(803), SITE(32723), t51154, uint32_t(3)); }); });
(void)({ double t51160 = ({ const double t51158 = j_26148; j_26148 = (t51158 + 1.0); t51158; }); ({ const double t51159 = ({ Value t51157 = element(p_26152, 0.0); (num(t51157) - num(element(e_26147, 0.0))); }); put(l_26146, Value(t51160), Value(t51159)); t51159; }); });
(void)({ double t51164 = ({ const double t51162 = j_26148; j_26148 = (t51162 + 1.0); t51162; }); ({ const double t51163 = ({ Value t51161 = element(p_26152, 1.0); (num(t51161) - num(element(e_26147, 1.0))); }); put(l_26146, Value(t51164), Value(t51163)); t51163; }); });
(void)({ double t51168 = ({ const double t51166 = j_26148; j_26148 = (t51166 + 1.0); t51166; }); ({ const double t51167 = ({ Value t51165 = element(p_26152, 2.0); (num(t51165) - num(element(e_26147, 2.0))); }); put(l_26146, Value(t51168), Value(t51167)); t51167; }); });
(void)({ const Value t51170 = u_26150; put(l_26146, Value(({ const double t51169 = j_26148; j_26148 = (t51169 + 1.0); t51169; })), t51170); t51170; });
(void)({ const Value t51172 = v_26151; put(l_26146, Value(({ const double t51171 = j_26148; j_26148 = (t51171 + 1.0); t51171; })), t51172); t51172; });
(void)({ const double t51174 = 0.02; put(l_26146, Value(({ const double t51173 = j_26148; j_26148 = (t51173 + 1.0); t51173; })), Value(t51174)); t51174; });
(void)({ const double t51176 = 0.022; put(l_26146, Value(({ const double t51175 = j_26148; j_26148 = (t51175 + 1.0); t51175; })), Value(t51176)); t51176; });
(void)({ const double t51178 = 0.025; put(l_26146, Value(({ const double t51177 = j_26148; j_26148 = (t51177 + 1.0); t51177; })), Value(t51178)); t51178; });
(void)({ const double t51180 = 0.62; put(l_26146, Value(({ const double t51179 = j_26148; j_26148 = (t51179 + 1.0); t51179; })), Value(t51180)); t51180; });
}
}
}
(void)({ const Value t51181 = g_26145; ({ const Value t51182[] = {get(g_26145, NM(1616), SITE(32724))}; invoke(t51181, NM(1617), SITE(32725), t51182, uint32_t(1)); }); });
(void)({ const Value t51183 = g_26145; ({ const Value t51184[] = {Value(false)}; invoke(t51183, NM(1618), SITE(32726), t51184, uint32_t(1)); }); });
(void)({ const Value t51185 = get(A3_26141, NM(75), SITE(32727)); ({ const Value t51186[] = {TX(1980)}; invoke(t51185, NM(699), SITE(32728), t51186, uint32_t(1)); }); });
(void)({ const Value t51187 = g_26145; ({ const Value t51188[] = {element(get(get(get(get(get(A3_26141, NM(75), SITE(32729)), NM(702), SITE(32730)), NM(59), SITE(32731)), NM(827), SITE(32732)), NM(6), SITE(32733)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t51187, NM(1619), SITE(32734), t51188, uint32_t(4)); }); });
(void)({ const Value t51189 = get(A3_26141, NM(75), SITE(32735)); ({ const Value t51190[] = {TX(1980), l_26146, Value(j_26148)}; invoke(t51189, NM(766), SITE(32736), t51190, uint32_t(3)); }); });
(void)({ const Value t51191 = g_26145; ({ const Value t51192[] = {Value(true)}; invoke(t51191, NM(1618), SITE(32737), t51192, uint32_t(1)); }); });
return undefined;
}
Value w3152(const Call& c) { (void)c;  return Value(f3152(c[0], c[1])); }
// tiles3 78005
Value f3344(double a2_27412, double b_27413, double W6_27414, double h4_27415, double e_27416, Value P14_27399, Value t_27405) { 
(void)({ const Value t53773 = P14_27399; ({ const Value t53774[] = {listed({listed({Value((a2_27412 - 0.5)), Value(b_27413)}), listed({Value((a2_27412 + e_27416)), Value((b_27413 + h4_27415))}), listed({Value(((a2_27412 + W6_27414) - e_27416)), Value((b_27413 + h4_27415))}), listed({Value(((a2_27412 + W6_27414) + 0.5)), Value(b_27413)})}), ({ const Value t53775 = P14_27399; ({ const Value t53776[] = {t_27405}; invoke(t53775, NM(375), SITE(34322), t53776, uint32_t(1)); }); })}; invoke(t53773, NM(129), SITE(34323), t53774, uint32_t(2)); }); });
if ((less(get(P14_27399, NM(361), SITE(34324)), Value(5.0), 1) && !truthy(get(P14_27399, NM(370), SITE(34325))))) {
(void)({ const Value t53777 = P14_27399; ({ const Value t53778[] = {({ const Value t53779 = global(NM(319), SITE(34326)); ({ const Value t53780[] = {made(SHAPE(14), {Value(4.0)}), Value(function(w3345, "", 2, {Value(a2_27412), Value(e_27416), Value(b_27413), Value(h4_27415), Value(W6_27414)}, 2))}; invoke(t53779, NM(320), SITE(34327), t53780, uint32_t(2)); }); }), ({ const Value t53781 = t_27405; ({ const Value t53782[] = {Value(function(w3346, "", 1, {}, 2))}; invoke(t53781, NM(41), SITE(34328), t53782, uint32_t(1)); }); }), Value(0.7)}; invoke(t53777, NM(372), SITE(34329), t53778, uint32_t(3)); }); });
}
return undefined;
}
// woman 83539
Value f3424(Value K_27975, Value X_27976, Value z_27977, Value i_27978, Value o_27979) { Globals& G = *now_; if (missing(o_27979)) o_27979 = Value(object()); 
Value lk_27980 = ({ const Value t55015 = K_27975; ({ const Value t55016[] = {i_27978}; invoke(t55015, NM(466), SITE(35100), t55016, uint32_t(1)); }); }); Value cl_27981 = ({ const Value t55017[] = {K_27975, i_27978}; call(G.shirtOf_2634, undefined, t55017, uint32_t(2)); }); Value P14_27982 = ({ const Value t55018[] = {K_27975, X_27976, z_27977, get(K_27975, NM(365), SITE(35101)), ({ const Value t55019 = get(o_27979, NM(121), SITE(35102)); truthy(t55019) ? t55019 : Value(1.0); })}; call(G.spot3_2624, undefined, t55018, uint32_t(5)); }); Value walk4_27983 = get(o_27979, NM(93), SITE(35103)); double s2_27984 = (equal(walk4_27983, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_27983)) * 0.07));
(void)({ const Value t55020 = K_27975; ({ const Value t55021[] = {X_27976, z_27977, ({ Obj* t55022 = object(6); copyInto(t55022, lk_27980); t55022->put(NM(116), cl_27981); t55022->put(NM(115), cl_27981); t55022->put(NM(183), Value(1.0)); t55022->put(NM(168), ({ Value t55024 = G.CLOTH4_2632; element(t55024, double(i32((num(({ const Value t55023[] = {i_27978, Value(502.0)}; call(G.hash_28, undefined, t55023, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t55022, o_27979); Value{t55022}; })}; invoke(t55020, NM(312), SITE(35104), t55021, uint32_t(3)); }); });
Value mat5_27985 = get(K_27975, NM(346), SITE(35105));
(void)({ mat5_27985; undefined; });
Value rgb8_27986 = ({ const Value t55025 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t55026[] = {Value(function(w3425, "", 1, {cl_27981}, 2))}; invoke(t55025, NM(41), SITE(35106), t55026, uint32_t(1)); }); }); Value col_27987 = ({ const Value t55027 = K_27975; ({ const Value t55028[] = {({ const Value t55029 = K_27975; ({ const Value t55030[] = {({ const Value t55031 = K_27975; ({ const Value t55032[] = {z_27977, ({ const Value t55033 = get(K_27975, NM(97), SITE(35107)); ({ const Value t55034[] = {rgb8_27986}; invoke(t55033, NM(393), SITE(35108), t55034, uint32_t(1)); }); })}; invoke(t55031, NM(408), SITE(35109), t55032, uint32_t(2)); }); }), get(get(K_27975, NM(97), SITE(35110)), NM(287), SITE(35111)), Value((0.35 * num(get(get(K_27975, NM(97), SITE(35112)), NM(79), SITE(35113)))))}; invoke(t55029, NM(360), SITE(35114), t55030, uint32_t(3)); }); })}; invoke(t55027, NM(359), SITE(35115), t55028, uint32_t(1)); }); });
(void)({ const Value t55035 = P14_27982; ({ const Value t55036[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27984)), Value(0.16)}), listed({Value((0.24 + s2_27984)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27987}; invoke(t55035, NM(129), SITE(35116), t55036, uint32_t(2)); }); });
(void)({ const Value t55037 = P14_27982; ({ const Value t55038[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t55039 = K_27975; ({ const Value t55040[] = {G.WHITE22_2618, Value(0.35)}; invoke(t55039, NM(359), SITE(35117), t55040, uint32_t(2)); }); }), Value(0.8)}; invoke(t55037, NM(372), SITE(35118), t55038, uint32_t(3)); }); });
return P14_27982;
}
// function 85465
Value w3479(const Call& c) { (void)c;   const Value K_28363 = c.fn->held_()[0]; const double i_28366 = num(c.fn->held_()[1]); const Value o_28367 = c.fn->held_()[2]; const Value S37_28377 = c.fn->held_()[3]; const Value X_28364 = c.fn->held_()[4]; const Value z_28365 = c.fn->held_()[5];  Value x_28393 = c[0]; Value t55885 = c[1]; if (t55885.undef()) t55885 = Value(object()); Value q2_28394 = t55885; Value t55886 = c[2]; if (t55886.undef()) t55886 = Value(0.0); Value e_28395 = t55886; 
Value lk_28396 = ({ Obj* t55887 = object(2); copyInto(t55887, ({ const Value t55888 = K_28363; ({ const Value t55889[] = {Value(double(i32(num(add(Value((i_28366 * 3.0)), e_28395))) & i32(8191.0)))}; invoke(t55888, NM(466), SITE(35685), t55889, uint32_t(1)); }); })); copyInto(t55887, q2_28394); Value{t55887}; });
if (truthy(get(o_28367, NM(312), SITE(35686)))) { (void)({ const Value t55890 = o_28367; ({ const Value t55891[] = {S37_28377, x_28393, lk_28396, e_28395}; invoke(t55890, NM(312), SITE(35687), t55891, uint32_t(4)); }); });
 } else { (void)({ const Value t55892 = K_28363; ({ const Value t55893[] = {add(X_28364, x_28393), Value((num(z_28365) - num(({ const Value t55894 = get(q2_28394, NM(346), SITE(35688)); truthy(t55894) ? t55894 : Value(0.5); })))), lk_28396}; invoke(t55892, NM(312), SITE(35689), t55893, uint32_t(3)); }); });
 }
return undefined;
}
// function 85549
Value w3492(const Call& c) { (void)c;   const Value n3_28507 = c.fn->held_()[0];  Value q2_28516 = c[0]; 
return ({ const double t56059 = Jmod(num(n3_28507), num(q2_28516)); truthy(t56059) ? Value(t56059) : Value(equal(q2_28516, Value(1.0))); });
}
// function 85957
Value w3497(const Call& c) { (void)c;     Value v_28548 = c[0]; 
return Value((num(v_28548) * 0.8));
}
// function 86653
Value w3553(const Call& c) { (void)c;     Value __29004 = c[0]; Value e_29005 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_29005) * 3.3))}), listed({Value(20.0), Value((num(e_29005) * 3.3))})});
}
// function 86701
Value w3558(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0]; const Value PX_29014 = c.fn->held_()[1]; const double z_29019 = num(c.fn->held_()[2]); const double m3_29020 = num(c.fn->held_()[3]); const Value PY_29015 = c.fn->held_()[4]; const Value world_29013 = c.fn->held_()[5];  Value X_29059 = c[0]; Value i_29060 = c[1]; 
return ({ const Value t57318 = c2_29010; const Value t57319 = element(t57318, (truthy(i_29060) ? TX(56) : TX(57))); ({ const Value t57320[] = {({ const Value t57321[] = {X_29059, Value(z_29019)}; call(PX_29014, undefined, t57321, uint32_t(2)); }), Value((f3556(X_29059, PY_29015, world_29013, z_29019, m3_29020) + (0.35 * m3_29020)))}; call(t57319, t57318, t57320, uint32_t(2)); }); });
}
// at11 87920
Value f3570(Value X_29119, Value z_29120, Value PX_29112, Value PY_29113, Value H5_29116) { 
return listed({({ const Value t57413[] = {X_29119, z_29120}; call(PX_29112, undefined, t57413, uint32_t(2)); }), ({ const Value t57414[] = {H5_29116, z_29120}; call(PY_29113, undefined, t57414, uint32_t(2)); })});
}
// barerows 88025
Value f3579(Value c2_29221, Value rows2_29222, double m3_29223, double mb_29224, Value col_29225) { 
(void)({ const Value t57536 = col_29225; set(c2_29221, NM(146), t57536, SITE(36646)); t57536; });
(void)({ const Value t57537 = c2_29221; invoke(t57537, NM(148), SITE(36647), nullptr, uint32_t(0)); });
for (Walk t57538(rows2_29222); t57538.next();) { const Value t57539 = listOf(t57538.now()); Value x_29226 = element(t57539, 0.0); Value y_29227 = element(t57539, 1.0); Value xb_29228 = element(t57539, 2.0); Value yb_29229 = element(t57539, 3.0);
{
(void)({ const Value t57540 = c2_29221; ({ const Value t57541[] = {x_29226, y_29227}; invoke(t57540, NM(149), SITE(36648), t57541, uint32_t(2)); }); });
(void)({ const Value t57542 = c2_29221; ({ const Value t57543[] = {x_29226, Value((num(y_29227) - (1.5 * m3_29223)))}; invoke(t57542, NM(62), SITE(36649), t57543, uint32_t(2)); }); });
(void)({ const Value t57544 = c2_29221; ({ const Value t57545[] = {xb_29228, yb_29229}; invoke(t57544, NM(149), SITE(36650), t57545, uint32_t(2)); }); });
(void)({ const Value t57546 = c2_29221; ({ const Value t57547[] = {xb_29228, Value((num(yb_29229) - (1.5 * mb_29224)))}; invoke(t57546, NM(62), SITE(36651), t57547, uint32_t(2)); }); });
}
}
(void)({ const double t57548 = Jmax(0.7, (0.11 * m3_29223)); set(c2_29221, NM(147), Value(t57548), SITE(36652)); t57548; });
(void)({ const Value t57549 = c2_29221; invoke(t57549, NM(150), SITE(36653), nullptr, uint32_t(0)); });
(void)({ const Value t57550 = c2_29221; invoke(t57550, NM(148), SITE(36654), nullptr, uint32_t(0)); });
for (Walk t57551(rows2_29222); t57551.next();) { const Value t57552 = listOf(t57551.now()); Value x_29230 = element(t57552, 0.0); Value y_29231 = element(t57552, 1.0); Value xb_29232 = element(t57552, 2.0); Value yb_29233 = element(t57552, 3.0);
for (Walk t57553(((m3_29223 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t57553.next();) { Value h4_29234 = t57553.now();
{
(void)({ const Value t57554 = c2_29221; ({ const Value t57555[] = {x_29230, Value((num(y_29231) - (num(h4_29234) * m3_29223)))}; invoke(t57554, NM(149), SITE(36655), t57555, uint32_t(2)); }); });
(void)({ const Value t57556 = c2_29221; ({ const Value t57557[] = {xb_29232, Value((num(yb_29233) - (num(h4_29234) * mb_29224)))}; invoke(t57556, NM(62), SITE(36656), t57557, uint32_t(2)); }); });
}
}
}
(void)({ const double t57558 = Jmax(0.4, (0.025 * m3_29223)); set(c2_29221, NM(147), Value(t57558), SITE(36657)); t57558; });
(void)({ const Value t57559 = c2_29221; invoke(t57559, NM(150), SITE(36658), nullptr, uint32_t(0)); });
(void)({ const Value t57560 = c2_29221; invoke(t57560, NM(148), SITE(36659), nullptr, uint32_t(0)); });
for (Walk t57561(rows2_29222); t57561.next();) { const Value t57562 = listOf(t57561.now()); Value x_29235 = element(t57562, 0.0); Value y_29236 = element(t57562, 1.0); Value xb_29237 = element(t57562, 2.0); Value yb_29238 = element(t57562, 3.0);
{ double e_29239 = 1.0;
for (; (e_29239 < 9.0); (e_29239 = (e_29239 + 1.0))) {
{
double u_29240 = (e_29239 / 9.0); double w_29241 = ((u_29240 * mb_29224) / ((m3_29223 * (1.0 - u_29240)) + (u_29240 * mb_29224))); double s2_29242 = ((m3_29223 * (1.0 - w_29241)) + (mb_29224 * w_29241)); Value X_29243 = add(x_29235, Value(((num(xb_29237) - num(x_29235)) * w_29241))); Value Y_29244 = add(y_29236, Value(((num(yb_29238) - num(y_29236)) * w_29241))); double d_29245 = ((truthy(double(i32(e_29239) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29242);
(void)({ const Value t57564 = c2_29221; ({ const Value t57565[] = {X_29243, Y_29244}; invoke(t57564, NM(149), SITE(36660), t57565, uint32_t(2)); }); });
(void)({ const Value t57566 = c2_29221; ({ const Value t57567[] = {Value((num(X_29243) - (d_29245 * 0.4))), Value((num(Y_29244) - (0.45 * s2_29242)))}; invoke(t57566, NM(62), SITE(36661), t57567, uint32_t(2)); }); });
(void)({ const Value t57568 = c2_29221; ({ const Value t57569[] = {add(X_29243, Value(d_29245)), Value((num(Y_29244) - (0.8 * s2_29242)))}; invoke(t57568, NM(62), SITE(36662), t57569, uint32_t(2)); }); });
}
} }
}
(void)({ const double t57570 = Jmax(0.5, (0.08 * m3_29223)); set(c2_29221, NM(147), Value(t57570), SITE(36663)); t57570; });
(void)({ const Value t57571 = c2_29221; invoke(t57571, NM(150), SITE(36664), nullptr, uint32_t(0)); });
return undefined;
}
// function 92302
Value w3632(const Call& c) { (void)c;   const Value c2_29678 = c.fn->held_()[0]; const Value PX_29682 = c.fn->held_()[1]; const double z1_29690 = num(c.fn->held_()[2]); const Value PY_29683 = c.fn->held_()[3]; const Value K_29677 = c.fn->held_()[4]; const Value world_29684 = c.fn->held_()[5];  Value X_29704 = c[0]; Value i_29705 = c[1]; 
return ({ const Value t58605 = c2_29678; const Value t58606 = element(t58605, (truthy(i_29705) ? TX(56) : TX(57))); ({ const Value t58607[] = {({ const Value t58608[] = {X_29704, Value(z1_29690)}; call(PX_29682, undefined, t58608, uint32_t(2)); }), ({ const Value t58609[] = {f3629(X_29704, K_29677, world_29684), Value(z1_29690)}; call(PY_29683, undefined, t58609, uint32_t(2)); })}; call(t58606, t58605, t58607, uint32_t(2)); }); });
}
// lobby 96669
Value f3723(Value K_30586, Value i_30587, Value X_30588, Value m3_30589) { Globals& G = *now_; 
Value mat5_30591 = ({ const Value t60544[] = {K_30586}; call(G.near6_1563, undefined, t60544, uint32_t(1)); }); Value P14_30592 = ({ const Value t60545[] = {K_30586, ({ const Value t60546 = K_30586; ({ const Value t60547[] = {X_30588, Value(60.0)}; invoke(t60546, NM(419), SITE(38242), t60547, uint32_t(2)); }); }), add(({ const Value t60548 = K_30586; ({ const Value t60549[] = {({ const Value t60550 = get(K_30586, NM(308), SITE(38243)); ({ const Value t60551[] = {add(X_30588, Value(24.0))}; invoke(t60550, NM(481), SITE(38244), t60551, uint32_t(1)); }); }), Value(60.0)}; invoke(t60548, NM(420), SITE(38245), t60549, uint32_t(2)); }); }), Value(1.0)), m3_30589, ({ const Value t60552 = K_30586; ({ const Value t60553[] = {get(K_30586, NM(92), SITE(38246)), Value(0.7)}; invoke(t60552, NM(359), SITE(38247), t60553, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t60545, uint32_t(5)); }); const Value t60554 = K_30586; needObject(t60554); Value L2_30593 = get(t60554, NM(97), SITE(38248));
(void)({ const double t60555 = 0.9; set(get(K_30586, NM(127), SITE(38249)), NM(147), Value(t60555), SITE(38250)); t60555; });
double w_30594 = 34.0; Value lit6_30595 = ({ const Value t60556 = L2_30593; ({ const Value t60557[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t60556, NM(84), SITE(38251), t60557, uint32_t(4)); }); });
(void)({ const Value t60558 = P14_30592; ({ const Value t60559[] = {Value(4.0), Value(0.0), Value(w_30594), Value(6.4), ({ const Value t60560[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30591, undefined, t60560, uint32_t(1)); })}; invoke(t60558, NM(259), SITE(38252), t60559, uint32_t(5)); }); });
(void)({ const Value t60561 = P14_30592; ({ const Value t60562[] = {Value(5.4), Value(0.3), Value((w_30594 - 2.8)), Value(4.8), ({ const Value t60563 = K_30586; ({ const Value t60564[] = {({ const Value t60565 = K_30586; ({ const Value t60566[] = {({ const Value t60567 = L2_30593; ({ const Value t60568[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t60567, NM(393), SITE(38253), t60568, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_30595)))}; invoke(t60565, NM(360), SITE(38254), t60566, uint32_t(3)); }); })}; invoke(t60563, NM(359), SITE(38255), t60564, uint32_t(1)); }); })}; invoke(t60561, NM(259), SITE(38256), t60562, uint32_t(5)); }); });
(void)({ const Value t60569 = P14_30592; ({ const Value t60570[] = {({ const Value t60571 = global(NM(319), SITE(38257)); ({ const Value t60572[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3725, "", 2, {}, 2))}; invoke(t60571, NM(320), SITE(38258), t60572, uint32_t(2)); }); }), ({ const Value t60573[] = {G.CREAM4_2988}; call(mat5_30591, undefined, t60573, uint32_t(1)); }), Value(1.1)}; invoke(t60569, NM(372), SITE(38259), t60570, uint32_t(3)); }); });
(void)({ const Value t60574 = P14_30592; ({ const Value t60575[] = {Value(2.6), Value(6.2), Value((w_30594 + 2.8)), Value(0.8), ({ const Value t60576[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30591, undefined, t60576, uint32_t(1)); })}; invoke(t60574, NM(259), SITE(38260), t60575, uint32_t(5)); }); });
(void)({ const Value t60577 = P14_30592; ({ const Value t60578[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t60579[] = {({ Value t60580 = G.SHADE_2867; element(t60580, double(i32((num(f3724(1.0, K_30586, i_30587)) * 6.0)) | i32(0.0))); })}; call(mat5_30591, undefined, t60579, uint32_t(1)); })}; invoke(t60577, NM(129), SITE(38261), t60578, uint32_t(2)); }); });
(void)({ const Value t60581 = P14_30592; ({ const Value t60582[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t60583[] = {G.CREAM4_2988}; call(mat5_30591, undefined, t60583, uint32_t(1)); }), Value(2.0)}; invoke(t60581, NM(372), SITE(38262), t60582, uint32_t(3)); }); });
Value t_30596 = ({ Value t60584 = G.RESORTS_3001; element(t60584, Jmod((double(i32(num(i_30587)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30600 = ({ Value t60586 = G.NEON2_1561; element(t60586, ({ Value t60585 = listed({TX(2151), TX(2153), TX(1765), TX(2152)}); element(t60585, double(i32((num(f3724(2.0, K_30586, i_30587)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t60587[] = {K_30586, P14_30592, t_30596, Value(21.0), Value(7.4), Value(1.5), ({ const Value t60588 = K_30586; ({ const Value t60589[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30600, ({ const Value t60590[] = {get(L2_30593, NM(79), SITE(38263)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t60590, uint32_t(3)); })}; invoke(t60588, NM(360), SITE(38264), t60589, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText_1569, undefined, t60587, uint32_t(8)); });
}
for (Walk t60591(listed({Value(2.0), Value(40.0), Value(43.4)})); t60591.next();) { Value a2_30601 = t60591.now();
(void)({ double t60594 = (9.0 + (4.0 * num(({ const Value t60592[] = {i_30587, Value(double(i32(num(a2_30601)) | i32(0.0)))}; call(G.hash_28, undefined, t60592, uint32_t(2)); })))); double t60595 = double(i32(num(add(Value((num(i_30587) * 3.0)), a2_30601))) & i32(1023.0)); f3641(K_30586, P14_30592, a2_30601, Value(t60594), Value(t60595), ({ const Value t60593[] = {G.LEAF4_2987}; call(mat5_30591, undefined, t60593, uint32_t(1)); }), TX(2138)); });
}
{ double e_30602 = 0.0;
for (; (e_30602 < 5.0); (e_30602 = (e_30602 + 1.0))) {
(void)({ const Value t60597 = P14_30592; ({ const Value t60598[] = {Value((39.6 + (e_30602 * 1.5))), Value(0.5), Value(0.85), ({ const Value t60599[] = {(truthy(double(i32(e_30602) & i32(1.0))) ? listed({Value(92.0), Value(124.0), Value(64.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30591, undefined, t60599, uint32_t(1)); }), Value(false)}; invoke(t60597, NM(130), SITE(38265), t60598, uint32_t(5)); }); });
} }
for (Walk t60600(listed({listed({Value(7.0), ({ Value t60602 = listed({TX(343), TX(1762), TX(343), TX(1763)}); element(t60602, double(i32((num(f3724(3.0, K_30586, i_30587)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t60603 = listed({TX(1763), TX(343), TX(1762)}); element(t60603, double(i32((num(f3724(4.0, K_30586, i_30587)) * 3.0)) | i32(0.0))); })})})); t60600.next();) { const Value t60601 = listOf(t60600.now()); Value a2_30603 = element(t60601, 0.0); Value k_30604 = element(t60601, 1.0);
(void)({ const Value t60604 = K_30586; ({ const Value t60605[] = {made(SHAPE(534), {k_30604, add(X_30588, a2_30603), Value(1.0), Value(0.0), Value(4.6), ({ Value t60607 = G.COATS5_2876; element(t60607, ({ double t60606 = double(i32(num(add(Value((num(f3724(5.0, K_30586, i_30587)) * 8.0)), a2_30603))) | i32(0.0)); Jmod(t60606, num(lengthOf(G.COATS5_2876, SITE(38266)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_30586, NM(308), SITE(38267)), NM(481), SITE(38268))}; invoke(t60604, NM(1450), SITE(38269), t60605, uint32_t(3)); }); });
}
if (less(get(L2_30593, NM(465), SITE(38270)), Value((-20.0)), 1)) {
{ double e_30605 = 0.0;
for (; (e_30605 < 4.0); (e_30605 = (e_30605 + 1.0))) {
(void)({ const Value t60609 = K_30586; ({ const Value t60610[] = {({ Value t60611 = add(X_30588, Value(15.0)); add(t60611, Value((e_30605 * 4.0))); }), Value(59.0), ({ Obj* t60612 = object(4); copyInto(t60612, ({ const Value t60613 = K_30586; ({ const Value t60614[] = {Value(double(i32(({ double t60615 = (num(i_30587) * 5.0); (t60615 + e_30605); })) & i32(4095.0)))}; invoke(t60613, NM(466), SITE(38271), t60614, uint32_t(1)); }); })); t60612->put(NM(116), (truthy(e_30605) ? ({ 0.0; undefined; }) : TX(2183))); t60612->put(NM(121), Value((truthy(double(i32(e_30605) & i32(1.0))) ? 1.0 : (-1.0)))); t60612->put(NM(10), ((e_30605 == 2.0) ? TX(2184) : ({ 0.0; undefined; }))); Value{t60612}; })}; invoke(t60609, NM(312), SITE(38272), t60610, uint32_t(3)); }); });
} }
}
if (less(get(L2_30593, NM(79), SITE(38273)), Value(0.01), 1)) {
(void)({ const Value t60616[] = {K_30586, ({ const Value t60617 = P14_30592; ({ const Value t60618[] = {Value(21.0)}; invoke(t60617, NM(300), SITE(38274), t60618, uint32_t(1)); }); }), ({ const Value t60619 = P14_30592; ({ const Value t60620[] = {Value(3.0)}; invoke(t60619, NM(367), SITE(38275), t60620, uint32_t(1)); }); }), Value((16.0 * num(get(P14_30592, NM(361), SITE(38276))))), G.WARM20_2986, Value((0.2 * num(lit6_30595)))}; call(G.glow_1567, undefined, t60616, uint32_t(6)); });
}
return undefined;
}
// deep4 103095
double f3893(Value q2_31800, double k_31779) { 
return (({ Value t63558 = element(q2_31800, 1.0); (num(t63558) - num(element(q2_31800, 0.0))); }) / k_31779);
}
// function 103189
Value w3913(const Call& c) { (void)c;   const Value s2_31902 = c.fn->held_()[0];  const Value t64255 = listOf(c[0]); Value a2_31906 = element(t64255, 0.0); Value b_31907 = element(t64255, 1.0); Value i_31908 = c[1]; 
return listed({add(a2_31906, Value((truthy(a2_31906) ? 3.0 : 0.0))), add(b_31907, Value((less(i_31908, Value((num(lengthOf(s2_31902, SITE(40111))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// f3 103424
Value w3956(const Call& c) { (void)c;   const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value p_32161 = c[0]; 
return ({ Value t64486 = element(p_32161, 0.0); f3933(t64486, element(p_32161, 1.0), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// function 103747
Value w4037(const Call& c) { (void)c;   const Value len_31848 = c.fn->held_()[0];  Value a2_32585 = c[0]; 
return Value((({ double t64704 = (num(len_31848) / 2.0); (t64704 - num(get(a2_32585, NM(0), SITE(40293)))); }) / 100.0));
}
// folk2 104322
Value f4066(Value P14_32696, Value x_32697, Value y_32698, double s2_32699, Value coat3_32700, Value skin2_32701, Value hair_32702, Value face4_32703) { Globals& G = *now_; if (missing(s2_32699)) s2_32699 = 1.0; if (missing(coat3_32700)) coat3_32700 = TX(2304); if (missing(skin2_32701)) skin2_32701 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_32702)) hair_32702 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_32703)) face4_32703 = Value(false); 
if (truthy(get(get(P14_32696, NM(133), SITE(40437)), NM(155), SITE(40438)))) {
return undefined;
}
Value d_32704 = glue({TX(2295), ({ const Value t65023[] = {Value((num(x_32697) - (22.0 * s2_32699)))}; call(G.N4_3201, undefined, t65023, uint32_t(1)); }), TX(25), ({ const Value t65024[] = {Value((num(y_32698) - (38.0 * s2_32699)))}; call(G.N4_3201, undefined, t65024, uint32_t(1)); }), TX(2312), ({ const Value t65025[] = {Value((num(x_32697) - (23.0 * s2_32699)))}; call(G.N4_3201, undefined, t65025, uint32_t(1)); }), TX(25), ({ const Value t65026[] = {Value((num(y_32698) - (20.0 * s2_32699)))}; call(G.N4_3201, undefined, t65026, uint32_t(1)); }), TX(335), ({ const Value t65027[] = {Value((num(x_32697) - (12.0 * s2_32699)))}; call(G.N4_3201, undefined, t65027, uint32_t(1)); }), TX(25), ({ const Value t65028[] = {Value((num(y_32698) - (16.0 * s2_32699)))}; call(G.N4_3201, undefined, t65028, uint32_t(1)); }), TX(335), x_32697, TX(25), ({ const Value t65029[] = {Value((num(y_32698) - (15.0 * s2_32699)))}; call(G.N4_3201, undefined, t65029, uint32_t(1)); }), TX(2312), ({ const Value t65030[] = {add(x_32697, Value((12.0 * s2_32699)))}; call(G.N4_3201, undefined, t65030, uint32_t(1)); }), TX(25), ({ const Value t65031[] = {Value((num(y_32698) - (16.0 * s2_32699)))}; call(G.N4_3201, undefined, t65031, uint32_t(1)); }), TX(335), ({ const Value t65032[] = {add(x_32697, Value((23.0 * s2_32699)))}; call(G.N4_3201, undefined, t65032, uint32_t(1)); }), TX(25), ({ const Value t65033[] = {Value((num(y_32698) - (20.0 * s2_32699)))}; call(G.N4_3201, undefined, t65033, uint32_t(1)); }), TX(335), ({ const Value t65034[] = {add(x_32697, Value((22.0 * s2_32699)))}; call(G.N4_3201, undefined, t65034, uint32_t(1)); }), TX(25), ({ const Value t65035[] = {Value((num(y_32698) - (38.0 * s2_32699)))}; call(G.N4_3201, undefined, t65035, uint32_t(1)); }), TX(2297)});
(void)({ const Value t65036 = P14_32696; ({ const Value t65037[] = {d_32704, coat3_32700}; invoke(t65036, NM(101), SITE(40439), t65037, uint32_t(2)); }); });
(void)({ const Value t65038 = P14_32696; ({ const Value t65039[] = {d_32704, Value((num(y_32698) - (38.0 * s2_32699))), Value((num(y_32698) - (14.0 * s2_32699))), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t65038, NM(362), SITE(40440), t65039, uint32_t(4)); }); });
(void)({ const Value t65040 = P14_32696; ({ const Value t65041[] = {({ const Value t65042[] = {Value((num(x_32697) - (4.0 * s2_32699))), Value((num(y_32698) - (18.0 * s2_32699))), add(x_32697, Value((4.0 * s2_32699))), Value((num(y_32698) - (8.0 * s2_32699))), Value(2.0)}; call(G.bx_3204, undefined, t65042, uint32_t(5)); }), skin2_32701}; invoke(t65040, NM(101), SITE(40441), t65041, uint32_t(2)); }); });
(void)({ const Value t65043 = P14_32696; ({ const Value t65044[] = {({ const Value t65045[] = {x_32697, y_32698, Value((8.0 * s2_32699)), Value((10.6 * s2_32699))}; call(G.ov_3205, undefined, t65045, uint32_t(4)); }), (truthy(face4_32703) ? skin2_32701 : hair_32702)}; invoke(t65043, NM(101), SITE(40442), t65044, uint32_t(2)); }); });
if (truthy(face4_32703)) {
(void)({ const Value t65046 = P14_32696; ({ const Value t65047[] = {glue({TX(2295), ({ const Value t65048[] = {Value((num(x_32697) - (8.4 * s2_32699)))}; call(G.N4_3201, undefined, t65048, uint32_t(1)); }), TX(25), ({ const Value t65049[] = {add(y_32698, Value((1.0 * s2_32699)))}; call(G.N4_3201, undefined, t65049, uint32_t(1)); }), TX(2312), ({ const Value t65050[] = {Value((num(x_32697) - (9.0 * s2_32699)))}; call(G.N4_3201, undefined, t65050, uint32_t(1)); }), TX(25), ({ const Value t65051[] = {add(y_32698, Value((14.0 * s2_32699)))}; call(G.N4_3201, undefined, t65051, uint32_t(1)); }), TX(335), ({ const Value t65052[] = {add(x_32697, Value((9.0 * s2_32699)))}; call(G.N4_3201, undefined, t65052, uint32_t(1)); }), TX(25), ({ const Value t65053[] = {add(y_32698, Value((14.0 * s2_32699)))}; call(G.N4_3201, undefined, t65053, uint32_t(1)); }), TX(335), ({ const Value t65054[] = {add(x_32697, Value((8.4 * s2_32699)))}; call(G.N4_3201, undefined, t65054, uint32_t(1)); }), TX(25), ({ const Value t65055[] = {add(y_32698, Value((1.0 * s2_32699)))}; call(G.N4_3201, undefined, t65055, uint32_t(1)); }), TX(2312), ({ const Value t65056[] = {add(x_32697, Value((5.0 * s2_32699)))}; call(G.N4_3201, undefined, t65056, uint32_t(1)); }), TX(25), ({ const Value t65057[] = {add(y_32698, Value((6.0 * s2_32699)))}; call(G.N4_3201, undefined, t65057, uint32_t(1)); }), TX(335), ({ const Value t65058[] = {Value((num(x_32697) - (5.0 * s2_32699)))}; call(G.N4_3201, undefined, t65058, uint32_t(1)); }), TX(25), ({ const Value t65059[] = {add(y_32698, Value((6.0 * s2_32699)))}; call(G.N4_3201, undefined, t65059, uint32_t(1)); }), TX(335), ({ const Value t65060[] = {Value((num(x_32697) - (8.4 * s2_32699)))}; call(G.N4_3201, undefined, t65060, uint32_t(1)); }), TX(25), ({ const Value t65061[] = {add(y_32698, Value((1.0 * s2_32699)))}; call(G.N4_3201, undefined, t65061, uint32_t(1)); }), TX(2297)}), hair_32702}; invoke(t65046, NM(101), SITE(40443), t65047, uint32_t(2)); }); });
} else {
(void)({ const Value t65062 = P14_32696; ({ const Value t65063[] = {({ const Value t65064[] = {x_32697, Value((num(y_32698) - (8.6 * s2_32699))), Value((4.6 * s2_32699)), Value((3.0 * s2_32699))}; call(G.ov_3205, undefined, t65064, uint32_t(4)); }), skin2_32701}; invoke(t65062, NM(101), SITE(40444), t65063, uint32_t(2)); }); });
}
return undefined;
}
// function 106045
Value w4080(const Call& c) { (void)c;     Value v_32758 = c[0]; 
return Value((num(v_32758) * 0.45));
}
// function 135466
Value w4228(const Call& c) { (void)c;   Box* n3_33735 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_33738 = c[0]; 
return Value((((((num(n3_33735->v) - num(g2_33738)) == 0.0) || ((num(n3_33735->v) - num(g2_33738)) == 3.0)) || ((num(n3_33735->v) - num(g2_33738)) == 4.0)) || ((num(n3_33735->v) - num(g2_33738)) > 5.0)));
}
// function 135898
Value w4235(const Call& c) { (void)c;   const Value x_33750 = c.fn->held_()[0];  Value l2_33766 = c[0]; 
return get(({ const Value t67693 = x_33750; ({ const Value t67694[] = {l2_33766}; invoke(t67693, NM(50), SITE(41838), t67694, uint32_t(1)); }); }), NM(51), SITE(41839));
}
// open10 139055
bool f4300(Value s2_34072, Value k_34073) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_158, k_34073), NM(1520), SITE(42546))) || ({ Value t68288 = get(s2_34072, NM(18), SITE(42547)); less(t68288, Value((12.0 * num(get(element(G.KITS_158, k_34073), NM(1838), SITE(42548))))), 3); }));
}
// listing 140205
Value f4429(Value s2_34456, Value i_34457, Value wear3_34458) { Globals& G = *now_; 
Value w_34459 = ({ const Value t69507 = wear3_34458; !t69507.none() ? t69507 : ({ const Value t69506[] = {Value((0.15 + (0.7 * f4367(s2_34456))))}; call(G.clamp28_4120, undefined, t69506, uint32_t(1)); }); }); Value car3_34460 = f4381(s2_34456, i_34457, w_34459); double v_34461 = f4383(car3_34460); Value blind_34462 = ({ const Value t69508 = get(car3_34460, NM(1801), SITE(43584)); ({ const Value t69509[] = {Value(function(w4430, "", 2, {s2_34456, i_34457}, 2)), Value(0.0)}; invoke(t69508, NM(613), SITE(43585), t69509, uint32_t(2)); }); });
Value mood_34463 = ({ const Value t69510[] = {s2_34456, listed({TX(2922), TX(343), TX(343), TX(2815)})}; call(G.pick4_4129, undefined, t69510, uint32_t(2)); }); Value ask2_34464 = ({ const Value t69511[] = {Value(({ Value t69513 = add(Value(v_34461), blind_34462); (num(t69513) * num((equal(mood_34463, TX(2815)) ? Value(1.02) : ({ const Value t69512[] = {s2_34456, Value(1.06), Value(1.24)}; call(G.between5_4130, undefined, t69512, uint32_t(3)); })))); }))}; call(G.round52_4125, undefined, t69511, uint32_t(1)); });
return made(SHAPE(692), {Value(({ const Value t69514 = s2_34456; const double t69516 = num(get(t69514, NM(1), SITE(43586))); const double t69517 = (t69516 + 1.0); set(t69514, NM(1), Value(t69517), SITE(43587)); t69516; })), car3_34460, ask2_34464, mood_34463, ({ Value t69519 = add(({ const Value t69518[] = {s2_34456}; call(G.stamp2_4217, undefined, t69518, uint32_t(1)); }), Value(1.0)); add(t69519, Value(std::floor((f4367(s2_34456) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t69520[] = {s2_34456, element(G.SELLER_4263, mood_34463)}; call(G.pick4_4129, undefined, t69520, uint32_t(2)); })});
}
// othersRun 141505
Value f4495(Value s2_34668, Value e_34669, Value mine4_34670) { Globals& G = *now_; 
Value l_34671 = get(e_34669, NM(1969), SITE(44314)); Value next3_34672 = Value(array());
{ double k_34673 = 0.0;
for (; ({ double t70298 = k_34673; less(Value(t70298), lengthOf(l_34671, SITE(44315)), 0); }); (void)(k_34673 = (k_34673 + 2.0))) {
{
Value x_34674 = element(l_34671, k_34673); Value y_34675 = element(l_34671, (k_34673 + 1.0));
if ((equal(x_34674, TX(2701)) || equal(y_34675, TX(2701)))) {
{
(void)({ const Value t70299 = next3_34672; ({ const Value t70300[] = {mine4_34670}; invoke(t70299, NM(5), SITE(44316), t70300, uint32_t(1)); }); });
continue;
}
}
Value w_34676 = (truthy(y_34675) ? f4497(s2_34668, e_34669, x_34674, y_34675) : x_34674);
if (equal(get(e_34669, NM(9), SITE(44317)), TX(543))) {
(void)({ const Value t70301[] = {s2_34668, e_34669, w_34676, Value(10.0)}; call(G.gain_4307, undefined, t70301, uint32_t(4)); });
}
(void)({ const Value t70302 = next3_34672; ({ const Value t70303[] = {w_34676}; invoke(t70302, NM(5), SITE(44318), t70303, uint32_t(1)); }); });
}
} }
return next3_34672;
}
// story 142015
Value f4532(Value s2_34844, Value e_34845, Value car3_34846, Value got_34847) { Globals& G = *now_; 
Value beat2_34848 = ({ const Value t71074 = ({ const Value t71072 = get(e_34845, NM(797), SITE(45196)); ({ const Value t71073[] = {Value(function(w4533, "", 1, {}, 2))}; invoke(t71072, NM(4), SITE(45197), t71073, uint32_t(1)); }); }); ({ const Value t71075[] = {Value(function(w4534, "", 1, {s2_34844}, 2))}; invoke(t71074, NM(41), SITE(45198), t71075, uint32_t(1)); }); }); Value who4_34849 = (truthy(lengthOf(beat2_34848, SITE(45204))) ? glue({TX(3230), (less(lengthOf(beat2_34848, SITE(45203)), Value(2.0), 1) ? ({ Value t71082 = add(({ const Value t71078 = ({ const Value t71076 = beat2_34848; ({ const Value t71077[] = {Value(0.0), Value((-1.0))}; invoke(t71076, NM(358), SITE(45199), t71077, uint32_t(2)); }); }); ({ const Value t71079[] = {TX(2677)}; invoke(t71078, NM(42), SITE(45200), t71079, uint32_t(1)); }); }), TX(3231)); add(t71082, ({ const Value t71080 = beat2_34848; ({ const Value t71081[] = {Value((-1.0))}; invoke(t71080, NM(6), SITE(45201), t71081, uint32_t(1)); }); })); }) : ({ const Value t71083 = beat2_34848; ({ const Value t71084[] = {TX(3231)}; invoke(t71083, NM(42), SITE(45202), t71084, uint32_t(1)); }); }))}) : TX(26)); Value o_34850 = get(e_34845, NM(1214), SITE(45205)); Value opp_34851 = ({ const Value t71086 = get(e_34845, NM(1967), SITE(45206)); !truthy(t71086) ? t71086 : ({ const Value t71085[] = {s2_34844, get(e_34845, NM(1967), SITE(45207))}; call(G.nameOf_4223, undefined, t71085, uint32_t(2)); }); }); Value t_34852 = ({ const Value t71089 = ({ const Value t71087 = get(e_34845, NM(1802), SITE(45208)); ({ const Value t71088[] = {Value((-1.0))}; invoke(t71087, NM(6), SITE(45209), t71088, uint32_t(1)); }); }); truthy(t71089) ? t71089 : Value(object()); }); Value whose2_34853 = (truthy(get(e_34845, NM(14), SITE(45219))) ? glue({TX(3203), get(({ Value t71090 = G.RIVALS_4178; element(t71090, get(e_34845, NM(933), SITE(45210))); }), NM(304), SITE(45211)), TX(3232), ({ const Value t71091[] = {get(car3_34846, NM(302), SITE(45212))}; call(G.carName_4141, undefined, t71091, uint32_t(1)); })}) : (truthy(get(car3_34846, NM(1842), SITE(45218))) ? glue({TX(3233), ({ const Value t71092[] = {get(car3_34846, NM(302), SITE(45213))}; call(G.carName_4141, undefined, t71092, uint32_t(1)); })}) : (({ Value t71095 = get(get(s2_34844, NM(1815), SITE(45215)), NM(2011), SITE(45216)); !equal(t71095, get(car3_34846, NM(1), SITE(45217))); }) ? glue({TX(3203), ({ const Value t71093[] = {get(car3_34846, NM(302), SITE(45214)), ({ const Value t71094[] = {e_34845, car3_34846}; call(G.foreign_4147, undefined, t71094, uint32_t(2)); })}; call(G.the_4145, undefined, t71093, uint32_t(2)); })}) : TX(26)))); Value title_34854 = add((equal(get(e_34845, NM(9), SITE(45230)), TX(543)) ? glue({get(({ Value t71096 = G.CLASSES_4161; element(t71096, get(e_34845, NM(1925), SITE(45220))); }), NM(18), SITE(45221)), TX(3234), Value((num(get(s2_34844, NM(1789), SITE(45222))) / 2.0))}) : (equal(get(e_34845, NM(9), SITE(45229)), TX(3002)) ? get(e_34845, NM(18), SITE(45223)) : (equal(get(e_34845, NM(9), SITE(45228)), TX(2796)) ? get(e_34845, NM(18), SITE(45224)) : glue({TX(2993), ({ const Value t71098 = get(({ Value t71097 = G.GROUPS2_4163; element(t71097, get(e_34845, NM(1960), SITE(45225))); }), NM(18), SITE(45226)); invoke(t71098, NM(1872), SITE(45227), nullptr, uint32_t(0)); })})))), whose2_34853);
if (!truthy(get(car3_34846, NM(1842), SITE(45231)))) {
(void)({ Value t71100 = get(s2_34844, NM(1815), SITE(45233)); ({ const Value t71099 = get(car3_34846, NM(1), SITE(45232)); set(t71100, NM(2011), t71099, SITE(45234)); t71099; }); });
}
Value first3_34855 = (truthy(get(e_34845, NM(1986), SITE(45236))) ? glue({TX(3235), get(e_34845, NM(1986), SITE(45235)), TX(3236), ({ const Value t71101[] = {who4_34849}; call(G.low6_4189, undefined, t71101, uint32_t(1)); })}) : who4_34849);
Value m3_34856 = (truthy(({ const Value t71103[] = {get(e_34845, NM(1967), SITE(45239))}; call(G.isRival_4221, undefined, t71103, uint32_t(1)); })) ? ({ Value t71102 = get(s2_34844, NM(1841), SITE(45237)); element(t71102, get(e_34845, NM(1967), SITE(45238))); }) : null); Value again3_34857 = (truthy(({ const Value t71109 = ({ const Value t71108 = m3_34856; !truthy(t71108) ? t71108 : Value(!truthy(get(e_34845, NM(1989), SITE(45242)))); }); !truthy(t71109) ? t71109 : Value(less(get(m3_34856, NM(100), SITE(45243)), Value((-3.0)), 2)); })) ? glue({TX(3237), ({ const Value t71105 = ({ Value t71104 = G.WORD2_4311; element(t71104, (-num(get(m3_34856, NM(100), SITE(45240))))); }); truthy(t71105) ? t71105 : TX(3238); }), TX(3239), ({ const Value t71106[] = {({ Value t71107 = G.RIVALS_4178; element(t71107, get(e_34845, NM(1967), SITE(45241))); })}; call(G.him_4185, undefined, t71106, uint32_t(1)); }), TX(2621)}) : TX(26));
if (truthy(get(e_34845, NM(1989), SITE(45244)))) {
return glue({title_34854, TX(2582), first3_34855, TX(2582), ({ const Value t71110[] = {s2_34844, TX(1415), listed({TX(3240), TX(3241), TX(3242), TX(3243)})}; call(G.say2_4133, undefined, t71110, uint32_t(3)); }), TX(335), ({ const Value t71111[] = {got_34847}; call(G.money_4124, undefined, t71111, uint32_t(1)); }), (truthy(get(e_34845, NM(14), SITE(45245))) ? TX(3244) : TX(26)), TX(2582), ({ const Value t71112[] = {s2_34844, TX(3245), listed({TX(3246), TX(3247), TX(3248), TX(3249), TX(3250)})}; call(G.say2_4133, undefined, t71112, uint32_t(3)); })});
}
Value end_34858 = (!truthy(o_34850) ? (truthy(get(e_34845, NM(2007), SITE(45251))) ? TX(3251) : (truthy(get(e_34845, NM(1820), SITE(45250))) ? (truthy(get(e_34845, NM(1420), SITE(45249))) ? TX(3252) : (truthy(({ const Value t71115 = get(e_34845, NM(1904), SITE(45247)); ({ const Value t71116[] = {Value(function(w4535, "", 1, {}, 2))}; invoke(t71115, NM(8), SITE(45248), t71116, uint32_t(1)); }); })) ? TX(3253) : glue({({ const Value t71113[] = {get(car3_34846, NM(302), SITE(45246)), ({ const Value t71114[] = {e_34845, car3_34846}; call(G.foreign_4147, undefined, t71114, uint32_t(2)); })}; call(G.The_4146, undefined, t71113, uint32_t(2)); }), TX(3254)}))) : TX(26))) : (truthy(get(o_34850, NM(395), SITE(45266))) ? (truthy(({ const Value t71117 = get(e_34845, NM(2007), SITE(45252)); !truthy(t71117) ? t71117 : Value(!truthy(get(e_34845, NM(1820), SITE(45253)))); })) ? TX(3255) : TX(3256)) : ({ Value t71129 = made(SHAPE(724), {glue({TX(3257), opp_34851, TX(3258), ({ const Value t71118[] = {get(o_34850, NM(1923), SITE(45254)), Value(3.0)}; call(G.sec4_4126, undefined, t71118, uint32_t(2)); })}), glue({opp_34851, TX(3259)}), glue({({ const Value t71119[] = {get(car3_34846, NM(302), SITE(45255)), ({ const Value t71120[] = {e_34845, car3_34846}; call(G.foreign_4147, undefined, t71120, uint32_t(2)); })}; call(G.the_4145, undefined, t71119, uint32_t(2)); }), TX(3260), opp_34851}), glue({TX(3261), ({ const Value t71121[] = {({ const Value t71122 = get(t_34852, NM(1919), SITE(45256)); !t71122.none() ? t71122 : Value(0.0); })}; call(G.sec4_4126, undefined, t71121, uint32_t(1)); }), TX(3145), ({ const Value t71123[] = {get(t_34852, NM(1921), SITE(45257))}; call(G.an_4127, undefined, t71123, uint32_t(1)); }), TX(3262), opp_34851, TX(3263), ({ const Value t71124[] = {get(o_34850, NM(1923), SITE(45258)), Value(3.0)}; call(G.sec4_4126, undefined, t71124, uint32_t(2)); })}), glue({TX(3264), opp_34851}), (less(get(o_34850, NM(1923), SITE(45264)), Value(0.02), 0) ? glue({TX(3265), opp_34851, TX(3266), ({ const Value t71125[] = {get(o_34850, NM(1923), SITE(45259)), Value(3.0)}; call(G.sec4_4126, undefined, t71125, uint32_t(2)); }), TX(2677), ({ const Value t71126[] = {get(o_34850, NM(1923), SITE(45260)), t_34852, e_34845}; call(G.gapText_4312, undefined, t71126, uint32_t(3)); })}) : (less(get(o_34850, NM(1923), SITE(45263)), Value(0.1), 0) ? glue({TX(3265), opp_34851, TX(3266), ({ const Value t71127[] = {get(o_34850, NM(1923), SITE(45261))}; call(G.sec4_4126, undefined, t71127, uint32_t(1)); })}) : glue({opp_34851, TX(3267), ({ const Value t71128[] = {get(o_34850, NM(1923), SITE(45262))}; call(G.sec4_4126, undefined, t71128, uint32_t(1)); }), TX(3268)})))}); element(t71129, get(o_34850, NM(1922), SITE(45265))); })));
Value tail3_34859 = (truthy(got_34847) ? glue({TX(335), ({ const Value t71130[] = {got_34847}; call(G.money_4124, undefined, t71130, uint32_t(1)); }), (truthy(get(e_34845, NM(14), SITE(45267))) ? TX(3244) : TX(26)), TX(2621)}) : TX(26));
if (truthy(({ const bool t71131 = !truthy(o_34850); t71131 ? Value(t71131) : get(o_34850, NM(395), SITE(45268)); }))) {
return glue({title_34854, TX(2582), (truthy(first3_34855) ? add(first3_34855, TX(2582)) : TX(26)), end_34858, tail3_34859});
}
return glue({title_34854, TX(2582), (truthy(get(e_34845, NM(1986), SITE(45272))) ? ({ Value t71134 = ({ const Value t71132[] = {s2_34844, TX(3269), listed({glue({TX(3270), get(e_34845, NM(1986), SITE(45269)), TX(3271)}), glue({get(e_34845, NM(1986), SITE(45270)), TX(3272)}), glue({TX(3235), get(e_34845, NM(1986), SITE(45271)), TX(3273)})})}; call(G.say2_4133, undefined, t71132, uint32_t(3)); }); add(t71134, (truthy(who4_34849) ? glue({TX(2677), ({ const Value t71133[] = {who4_34849}; call(G.low6_4189, undefined, t71133, uint32_t(1)); }), TX(3274), end_34858}) : glue({TX(3275), end_34858}))); }) : (truthy(who4_34849) ? glue({who4_34849, TX(3274), end_34858}) : ({ const Value t71135[] = {end_34858}; call(G.cap2_4188, undefined, t71135, uint32_t(1)); }))), TX(2621), tail3_34859, again3_34857, ((!truthy(who4_34849) && !truthy(get(e_34845, NM(1986), SITE(45274)))) ? ({ const Value t71136[] = {s2_34844, TX(2563), listed({TX(26), TX(3276), TX(3277), (equal(get(e_34845, NM(939), SITE(45273)), Value(4.0)) ? TX(3278) : TX(3279)), TX(26)})}; call(G.say2_4133, undefined, t71136, uint32_t(3)); }) : TX(26))});
}
// build 142111
Value w4545(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34887 = c.fn->held_()[0];   
Value c2_34890 = element(({ const Value t71315 = ({ const Value t71313 = get(s2_34887, NM(1371), SITE(45456)); ({ const Value t71314[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t71313, NM(4), SITE(45457), t71314, uint32_t(1)); }); }); ({ const Value t71316[] = {Value(function(w4547, "", 2, {}, 2))}; invoke(t71315, NM(21), SITE(45458), t71316, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71317[] = {c2_34890, TX(3323)}; call(G.need2_4281, undefined, t71317, uint32_t(2)); });
Value p_34891 = ({ const Value t71318[] = {c2_34890}; call(G.buildPrice_4319, undefined, t71318, uint32_t(1)); });
(void)({ const Value t71319[] = {s2_34887, p_34891}; call(G.cash_4284, undefined, t71319, uint32_t(2)); });
(void)f4379(s2_34887, Value((-num(p_34891))), TX(2742));
(void)({ const double t71320 = Jmax(num(get(c2_34890, NM(1780), SITE(45459))), 95.0); set(c2_34890, NM(1780), Value(t71320), SITE(45460)); t71320; });
(void)({ const double t71321 = Jmax(num(get(c2_34890, NM(1800), SITE(45461))), 90.0); set(c2_34890, NM(1800), Value(t71321), SITE(45462)); t71321; });
(void)({ const double t71322 = Jmax(num(get(c2_34890, NM(1808), SITE(45463))), 90.0); set(c2_34890, NM(1808), Value(t71322), SITE(45464)); t71322; });
(void)({ const double t71324 = ({ Value t71323 = get(c2_34890, NM(31), SITE(45465)); Jmax(num(t71323), Jmin(92.0, num(add(get(c2_34890, NM(31), SITE(45466)), Value(20.0))))); }); set(c2_34890, NM(31), Value(t71324), SITE(45467)); t71324; });
(void)({ const Value t71325 = Value(array()); set(c2_34890, NM(1801), t71325, SITE(45468)); t71325; });
(void)eraseName(c2_34890, NM(518));
(void)({ const double t71326 = 0.8; set(c2_34890, NM(1809), Value(t71326), SITE(45469)); t71326; });
(void)({ const double t71327 = 0.0; set(c2_34890, NM(1034), Value(t71327), SITE(45470)); t71327; });
(void)({ const Value t71328 = null; set(c2_34890, NM(688), t71328, SITE(45471)); t71328; });
(void)({ const double t71329 = 9999.0; set(c2_34890, NM(1470), Value(t71329), SITE(45472)); t71329; });
(void)({ const Value t71330 = null; set(c2_34890, NM(1804), t71330, SITE(45473)); t71330; });
(void)({ const Value t71331[] = {c2_34890, Value(0.35)}; call(G.learn_4236, undefined, t71331, uint32_t(2)); });
(void)({ const Value t71334 = ({ const Value t71332[] = {({ Value t71333 = get(s2_34887, NM(1862), SITE(45474)); add(t71333, Value(((100.0 - num(get(s2_34887, NM(1862), SITE(45475)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4120, undefined, t71332, uint32_t(3)); }); set(s2_34887, NM(1862), t71334, SITE(45476)); t71334; });
(void)({ const Value t71335[] = {s2_34887, glue({TX(3324), ({ const Value t71336[] = {get(c2_34890, NM(302), SITE(45477))}; call(G.the_4145, undefined, t71336, uint32_t(1)); }), TX(3325)})}; call(G.note_4191, undefined, t71335, uint32_t(2)); });
return undefined;
}
// function 143103
Value w4618(const Call& c) { (void)c;     Value q2_35146 = c[0]; 
return listed({get(q2_35146, NM(1), SITE(45970)), q2_35146});
}
// function 144454
Value w4742(const Call& c) { (void)c;   const Value w_35554 = c.fn->held_()[0]; const Value k_35551 = c.fn->held_()[1]; const Value X_35552 = c.fn->held_()[2]; const Value P14_35549 = c.fn->held_()[3];  Value p2_35581 = c[0]; 
double L2_35582 = (num(w_35554) / num(k_35551));
(void)({ const Value t72953 = p2_35581; ({ const Value t72954[] = {Value(0.0), Value(0.02), Value(L2_35582), Value(0.11), TX(3689)}; invoke(t72953, NM(313), SITE(46560), t72954, uint32_t(5)); }); });
(void)({ const Value t72955 = p2_35581; ({ const Value t72956[] = {Value(0.0), Value(0.0), Value(L2_35582), Value(0.025), TX(3690)}; invoke(t72955, NM(313), SITE(46561), t72956, uint32_t(5)); }); });
(void)({ const Value t72957 = p2_35581; ({ const Value t72958[] = {Value(0.0), Value(0.125), Value(L2_35582), Value(0.02), TX(3691)}; invoke(t72957, NM(313), SITE(46562), t72958, uint32_t(5)); }); });
(void)({ const Value t72959 = p2_35581; ({ const Value t72960[] = {TX(3692), Value((num(({ const Value t72961[] = {Value((num(get(P14_35549, NM(127), SITE(46563))) - 0.2))}; call(X_35552, undefined, t72961, uint32_t(1)); })) / num(k_35551))), Value(0.05), Value(0.055), TX(3693)}; invoke(t72959, NM(89), SITE(46564), t72960, uint32_t(5)); }); });
return undefined;
}
// put5 145305
Value f4812(Value id_35817, double x_35818, double y_35819, Value on13_35820, Value more7_35821, Value W6_35814) { if (missing(more7_35821)) more7_35821 = Value(object()); 
return ({ const Value t73483 = W6_35814; ({ const Value t73484[] = {({ Obj* t73485 = object(7); t73485->put(NM(1), id_35817); t73485->put(NM(0), Value(x_35818)); t73485->put(NM(33), Value(y_35819)); t73485->put(NM(32), element(get(more7_35821, NM(326), SITE(46831)), 0.0)); t73485->put(NM(103), element(get(more7_35821, NM(326), SITE(46832)), 1.0)); t73485->put(NM(84), on13_35820); copyInto(t73485, more7_35821); Value{t73485}; })}; invoke(t73483, NM(5), SITE(46833), t73484, uint32_t(1)); }); });
}
// function 151182
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_37647 = c.fn->held_()[0]; const Value t_37650 = c.fn->held_()[1]; const double B8_37646 = num(c.fn->held_()[2]); const Value d_37639 = c.fn->held_()[3]; const Value pour_37651 = c.fn->held_()[4]; const bool late_37652 = truthy(c.fn->held_()[5]);  Value p_37667 = c[0]; 
(void)({ const Value t77480 = p_37667; ({ const Value t77481[] = {table9_37647, Value(0.0), Value(function(w5337, "", 1, {t_37650, Value(B8_37646), d_37639}, 2))}; invoke(t77480, NM(546), SITE(49278), t77481, uint32_t(3)); }); });
Value q2_37668 = (truthy(pour_37651) ? listed({add(table9_37647, Value(0.22)), Value(1.3), Value(0.7)}) : (late_37652 ? null : listed({add(table9_37647, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_37668)) {
(void)({ const Value t77482 = p_37667; ({ const Value t77483[] = {element(q2_37668, 0.0), element(q2_37668, 1.0), Value(function(w5340, "", 1, {}, 2)), element(q2_37668, 2.0)}; invoke(t77482, NM(546), SITE(49279), t77483, uint32_t(4)); }); });
}
if (truthy(({ const Value t77484[] = {t_37650, Value((B8_37646 + 0.9)), Value((B8_37646 + 3.0))}; call(G.on11_4727, undefined, t77484, uint32_t(3)); }))) {
(void)({ const Value t77485 = p_37667; ({ const Value t77486[] = {listed({listed({add(table9_37647, Value(0.06)), Value(1.33)}), listed({add(table9_37647, Value(0.03)), Value(1.12)}), listed({add(table9_37647, Value(0.02)), Value(0.95)})}), TX(4324), Value(0.012)}; invoke(t77485, NM(330), SITE(49280), t77486, uint32_t(3)); }); });
}
return undefined;
}
// function 151435
Value w5351(const Call& c) { (void)c;   const Value f3_37707 = c.fn->held_()[0];  Value c3_37710 = c[0]; 
return Value(({ Value t77601 = get(c3_37710, NM(302), SITE(49396)); equal(t77601, get(get(f3_37707, NM(285), SITE(49397)), NM(302), SITE(49398))); }));
}
// function 153638
Value w5358(const Call& c) { (void)c;   const Value P14_37751 = c.fn->held_()[0]; Box* t_37753 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t77723 = listOf(c[0]); Value a2_37761 = element(t77723, 0.0); Value x_37762 = element(t77723, 1.0); Value i_37763 = c[1]; 
return ({ const Value t77724 = get(P14_37751, NM(1982), SITE(49476)); ({ const Value t77725[] = {listed({add(t_37753->v, a2_37761), TX(995), Value((1.0 - (Jmod(num(i_37763), 2.0) * 2.0))), Value((0.3 + (num(x_37762) * 0.05))), Value(0.9)})}; invoke(t77724, NM(5), SITE(49477), t77725, uint32_t(1)); }); });
}
// noise 421
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_38181 = c[0]; Value k_38182 = c[1]; Value x_38183 = c[2]; 
double i_38184 = std::floor(num(x_38183));
return Value(((num(({ const Value t79818[] = {({ const Value t79819[] = {seed2_38181, k_38182, Value(i_38184)}; call(G.hash_28, undefined, t79819, uint32_t(3)); }), ({ const Value t79820[] = {seed2_38181, k_38182, Value((i_38184 + 1.0))}; call(G.hash_28, undefined, t79820, uint32_t(3)); }), ({ const Value t79821[] = {Value((num(x_38183) - i_38184))}; call(G.S_26, undefined, t79821, uint32_t(1)); })}; call(G.mix_25, undefined, t79818, uint32_t(3)); })) * 2.0) - 1.0));
}
// label 1527
Value w5605(const Call& c) { Globals& G = *now_; (void)c;     Value x_38734 = c[0]; Value t_38735 = c[1]; Value px3_38736 = c[2]; Value py2_38737 = c[3]; Value t81052 = c[4]; if (t81052.undef()) t81052 = Value(11.0); Value size2_38738 = t81052; Value t81053 = c[5]; if (t81053.undef()) t81053 = get(G.C_112, NM(376), SITE(52860)); Value color_38739 = t81053; Value t81054 = c[6]; if (t81054.undef()) t81054 = TX(35); Value align_38740 = t81054; Value t81055 = c[7]; if (t81055.undef()) t81055 = Value(500.0); Value w_38741 = t81055; 
(void)({ const Value t81057 = ({ const Value t81056[] = {size2_38738, w_38741}; call(G.F_113, undefined, t81056, uint32_t(2)); }); set(x_38734, NM(48), t81057, SITE(52861)); t81057; });
(void)({ const Value t81058 = color_38739; set(x_38734, NM(49), t81058, SITE(52862)); t81058; });
(void)({ const Value t81059 = align_38740; set(x_38734, NM(52), t81059, SITE(52863)); t81059; });
(void)({ const Value t81060 = x_38734; ({ const Value t81061[] = {t_38735, px3_38736, py2_38737}; invoke(t81060, NM(53), SITE(52864), t81061, uint32_t(3)); }); });
(void)({ const Value t81062 = TX(35); set(x_38734, NM(52), t81062, SITE(52865)); t81062; });
return undefined;
}
// function 1752
Value w5649(const Call& c) { (void)c;   const double cols_38902 = num(c.fn->held_()[0]); const Value cw_38906 = c.fn->held_()[1]; const double y02_38913 = num(c.fn->held_()[2]); const double ch2_38911 = num(c.fn->held_()[3]);  Value i_38915 = c[0]; 
return listed({Value(({ double t81413 = Jmod(num(i_38915), cols_38902); (t81413 * num(add(cw_38906, Value(14.0)))); })), Value((y02_38913 + (double(i32((num(i_38915) / cols_38902)) | i32(0.0)) * ch2_38911)))});
}
// max 2668
Value w5740(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2764
Value w5748(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value clk2_39101 = c.fn->held_()[3]; const Value clamp50_39103 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_39496 = c[0]; Value S37_39497 = c[1]; Value D9_39498 = c[2]; Value v_39499 = c[3]; 
Value t_39500 = get(v_39499, NM(89), SITE(54094)); Value N8_39501 = TX(5059); Value hub2_39502 = TX(5060);
(void)({ const Value t82836 = listed({({ const Value t82833[] = {t_39500, D9_39498}; call(fuel2_39107, undefined, t82833, uint32_t(2)); }), ({ const Value t82834[] = {t_39500}; call(water5_39106, undefined, t82834, uint32_t(1)); }), ({ const Value t82835[] = {t_39500}; call(oilP2_39104, undefined, t82835, uint32_t(1)); })}); ({ const Value t82837[] = {Value(function(w5749, "", 2, {p_39496, clk2_39101, clamp50_39103, N8_39501, hub2_39502, self}, 2))}; invoke(t82836, NM(12), SITE(54095), t82837, uint32_t(1)); }); });
(void)f5691(p_39496, get(v_39499, NM(876), SITE(54096)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ Value t82840 = get(v_39499, NM(57), SITE(54097)); f5691(p_39496, t82840, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t82838 = v_39499; ({ const Value t82839[] = {TX(4776), TX(4796)}; invoke(t82838, NM(365), SITE(54098), t82839, uint32_t(2)); }); }), undefined, SOFT7_39118); });
for (Walk t82841(listed({listed({Value((-96.0)), ({ const Value t82843[] = {Value(((-132.0) + (264.0 * num(f5696(v_39499, f5692(D9_39498), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82843, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t82844 = p_39496; ({ const Value t82845[] = {S37_39497, get(v_39499, NM(28), SITE(54099))}; invoke(t82844, NM(1361), SITE(54100), t82845, uint32_t(2)); }); })})})); t82841.next();) { const Value t82842 = listOf(t82841.now()); Value X_39507 = element(t82842, 0.0); Value w_39508 = element(t82842, 1.0);
{
(void)({ const Value t82846 = p_39496; ({ const Value t82847[] = {X_39507, Value((-6.0)), w_39508, TX(4797), Value(52.0), Value(3.8), N8_39501, Value(8.0)}; invoke(t82846, NM(657), SITE(54101), t82847, uint32_t(8)); }); });
(void)({ const Value t82848 = p_39496; ({ const Value t82849[] = {X_39507, Value((-6.0)), Value(7.4), hub2_39502}; invoke(t82848, NM(130), SITE(54102), t82849, uint32_t(4)); }); });
(void)({ const Value t82850 = p_39496; ({ const Value t82851[] = {X_39507, Value((-6.0)), Value(7.4), Value(1.0), TX(5061)}; invoke(t82850, NM(450), SITE(54103), t82851, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3473
Value w5808(const Call& c) { (void)c;   const Value p_39937 = c.fn->held_()[0]; const Value v_39940 = c.fn->held_()[1]; const Value on13_39944 = c.fn->held_()[2];  const Value t83943 = listOf(c[0]); Value x_39945 = element(t83943, 0.0); Value y_39946 = element(t83943, 1.0); Value c2_39947 = element(t83943, 2.0); Value i_39948 = c[1]; 
(void)({ const Value t83944 = p_39937; ({ const Value t83945[] = {x_39945, y_39946, Value(7.4), TX(4241)}; invoke(t83944, NM(130), SITE(54740), t83945, uint32_t(4)); }); });
(void)({ const Value t83946 = p_39937; ({ const Value t83947[] = {x_39945, y_39946, Value(6.0), c2_39947, ({ const Value t83948 = get(v_39940, NM(357), SITE(54741)); truthy(t83948) ? t83948 : element(on13_39944, i_39948); }), TX(5242)}; invoke(t83946, NM(383), SITE(54742), t83947, uint32_t(6)); }); });
return undefined;
}
// function 3595
Value w5819(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40015 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40020 = c.fn->held_()[3]; const Value hub2_40021 = c.fn->held_()[4];  Value f3_40022 = c[0]; Value i_40023 = c[1]; 
const Value t84129 = listOf(element(get(self, NM(1129), SITE(54851)), i_40023)); Value X_40024 = element(t84129, 0.0); Value y_40025 = element(t84129, 1.0); Value r_40026 = element(t84129, 5.0); double q2_40027 = (num(r_40026) / 26.0);
(void)({ const Value t84130 = p_40015; ({ const Value t84131[] = {X_40024, y_40025, ({ const Value t84132[] = {Value(((-120.0) + (240.0 * num(({ const Value t84133[] = {f3_40022, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84133, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84132, uint32_t(1)); }), TX(4826), Value((21.0 * q2_40027)), Value(2.2), N8_40020, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84130, NM(657), SITE(54852), t84131, uint32_t(9)); }); });
(void)({ const Value t84134 = p_40015; ({ const Value t84135[] = {X_40024, y_40025, Value((5.0 * q2_40027)), hub2_40021}; invoke(t84134, NM(130), SITE(54853), t84135, uint32_t(4)); }); });
(void)({ const Value t84136 = p_40015; ({ const Value t84137[] = {X_40024, y_40025, Value((5.0 * q2_40027)), Value(0.7), TX(5274)}; invoke(t84136, NM(450), SITE(54854), t84137, uint32_t(5)); }); });
return undefined;
}
// clamp3 4644
Value w5876(const Call& c) { (void)c;     Value x_40383 = c[0]; Value t84936 = c[1]; if (t84936.undef()) t84936 = Value(0.0); Value a2_40384 = t84936; Value t84937 = c[2]; if (t84937.undef()) t84937 = Value(1.0); Value b_40385 = t84937; 
return (less(x_40383, a2_40384, 0) ? a2_40384 : (less(x_40383, b_40385, 1) ? b_40385 : x_40383));
}
// path 4884
Value w5896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40569 = c[0]; Value t85191 = c[1]; if (t85191.undef()) t85191 = Value(0.0); Value r_40570 = t85191; 
Value x_40571 = get(self, NM(0), SITE(55481)); double n3_40572 = (num(lengthOf(q2_40569, SITE(55482))) / 2.0);
(void)({ const Value t85192 = x_40571; invoke(t85192, NM(148), SITE(55483), nullptr, uint32_t(0)); });
if (!truthy(r_40570)) {
{
{ double i_40573 = 0.0;
for (; (i_40573 < n3_40572); (i_40573 = (i_40573 + 1.0))) {
(void)({ const Value t85194 = x_40571; ({ const Value t85195[] = {element(q2_40569, (i_40573 * 2.0)), element(q2_40569, ((i_40573 * 2.0) + 1.0))}; invoke(t85194, NM(62), SITE(55484), t85195, uint32_t(2)); }); });
} }
(void)({ const Value t85196 = x_40571; invoke(t85196, NM(158), SITE(55485), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t85197 = x_40571; ({ const Value t85198[] = {Value((num(({ Value t85199 = element(q2_40569, 0.0); add(t85199, element(q2_40569, ((n3_40572 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t85200 = element(q2_40569, 1.0); add(t85200, element(q2_40569, ((n3_40572 * 2.0) - 1.0))); })) / 2.0))}; invoke(t85197, NM(149), SITE(55486), t85198, uint32_t(2)); }); });
{ double i_40574 = 0.0;
for (; (i_40574 < n3_40572); (i_40574 = (i_40574 + 1.0))) {
{
double j_40575 = Jmod((i_40574 + 1.0), n3_40572);
(void)({ const Value t85202 = x_40571; ({ const Value t85203[] = {element(q2_40569, (i_40574 * 2.0)), element(q2_40569, ((i_40574 * 2.0) + 1.0)), Value((num(({ Value t85204 = element(q2_40569, (i_40574 * 2.0)); add(t85204, element(q2_40569, (j_40575 * 2.0))); })) / 2.0)), Value((num(({ Value t85205 = element(q2_40569, ((i_40574 * 2.0) + 1.0)); add(t85205, element(q2_40569, ((j_40575 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t85206 = global(NM(319), SITE(55487)); ({ const Value t85207[] = {r_40570}; invoke(t85206, NM(1661), SITE(55488), t85207, uint32_t(1)); }); })) ? element(r_40570, i_40574) : r_40570)}; invoke(t85202, NM(2448), SITE(55489), t85203, uint32_t(5)); }); });
}
} }
(void)({ const Value t85208 = x_40571; invoke(t85208, NM(158), SITE(55490), nullptr, uint32_t(0)); });
return undefined;
}
// two 5125
Value w5928(const Call& c) { (void)c;     Value D9_40758 = c[0]; 
return (equal(get(get(D9_40758, NM(907), SITE(55722)), NM(1884), SITE(55723)), TX(2798)) ? TX(5397) : TX(4765));
}
// live 5751
Value w5973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40998 = c[0]; Value S37_40999 = c[1]; Value D9_41000 = c[2]; Value v_41001 = c[3]; 
Value f3_41002 = ({ const Value t86500[] = {Value(({ Value t86501 = get(v_41001, NM(28), SITE(56305)); (num(t86501) / num(get(S37_40999, NM(412), SITE(56306)))); }))}; call(G.clamp3_164, undefined, t86500, uint32_t(1)); }); double R3_41003 = ({ Value t86502 = get(S37_40999, NM(278), SITE(56307)); (num(t86502) / num(get(S37_40999, NM(412), SITE(56308)))); }); Value t_41004 = get(v_41001, NM(89), SITE(56309));
(void)({ const Value t86503 = self; ({ const Value t86504[] = {p_40998, Value(0.0), Value(Jmin(num(f3_41002), R3_41003)), (truthy(get(v_41001, NM(1735), SITE(56310))) ? TX(5605) : TX(403))}; invoke(t86503, NM(671), SITE(56311), t86504, uint32_t(4)); }); });
if (less(f3_41002, Value(R3_41003), 1)) {
(void)({ const Value t86505 = self; ({ const Value t86506[] = {p_40998, Value(R3_41003), f3_41002, TX(5606)}; invoke(t86505, NM(671), SITE(56312), t86506, uint32_t(4)); }); });
}
(void)({ const Value t86507[] = {p_40998, get(v_41001, NM(876), SITE(56313)), Value(21.0), Value(14.0), Value(50.0), TX(403), Value(76.0), made(SHAPE(1076), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_193, undefined, t86507, uint32_t(8)); });
(void)({ const Value t86508 = p_40998; ({ const Value t86509[] = {get(v_41001, NM(2438), SITE(56314)), Value(30.0), Value(28.0), Value(9.5), TX(5602), made(SHAPE(1077), {TX(35), Value(1.0)})}; invoke(t86508, NM(60), SITE(56315), t86509, uint32_t(6)); }); });
(void)({ const Value t86510 = p_40998; ({ const Value t86511[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t86512 = v_41001; ({ const Value t86513[] = {TX(5607), TX(5608)}; invoke(t86512, NM(365), SITE(56316), t86513, uint32_t(2)); }); })}; invoke(t86510, NM(259), SITE(56317), t86511, uint32_t(6)); }); });
(void)({ const Value t86514 = p_40998; ({ const Value t86515[] = {get(v_41001, NM(57), SITE(56318)), Value(80.0), Value(13.5), Value(42.0), TX(403), made(SHAPE(1078), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t86514, NM(60), SITE(56319), t86515, uint32_t(6)); }); });
Value s2_41005 = ({ const Value t86516[] = {Value((std::fabs(num(({ const Value t86517 = get(t_41004, NM(1900), SITE(56320)); truthy(t86517) ? t86517 : Value(0.0); }))) / 0.3))}; call(G.clamp3_164, undefined, t86516, uint32_t(1)); });
(void)({ const Value t86518 = p_40998; ({ const Value t86519[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_41005)))), Value(7.0), (less(s2_41005, Value(0.66), 1) ? TX(5606) : (less(s2_41005, Value(0.4), 1) ? TX(5609) : TX(5610)))}; invoke(t86518, NM(391), SITE(56321), t86519, uint32_t(5)); }); });
(void)({ const Value t86520 = p_40998; ({ const Value t86521[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t86522[] = {({ const Value t86523 = get(t_41004, NM(653), SITE(56322)); truthy(t86523) ? t86523 : Value(0.0); })}; call(G.clamp3_164, undefined, t86522, uint32_t(1)); })))), Value(7.0), TX(5611)}; invoke(t86520, NM(391), SITE(56323), t86521, uint32_t(5)); }); });
(void)({ const Value t86524 = p_40998; ({ const Value t86525[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(403), get(v_41001, NM(369), SITE(56324)), TX(5456)}; invoke(t86524, NM(383), SITE(56325), t86525, uint32_t(6)); }); });
for (Walk t86526(listed({listed({Value((-129.0)), Value((-34.0)), TX(5597), Value(equal(get(v_41001, NM(57), SITE(56326)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5609), get(t_41004, NM(2455), SITE(56327))}), listed({Value((-129.0)), Value(18.0), TX(5609), get(t_41004, NM(2259), SITE(56328))}), listed({Value(129.0), Value((-34.0)), TX(5596), Value(less(get(t_41004, NM(2418), SITE(56329)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5596), Value(less(get(t_41004, NM(2436), SITE(56330)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5609), Value(less(get(t_41004, NM(2243), SITE(56331)), Value(1.5), 0))})})); t86526.next();) { const Value t86527 = listOf(t86526.now()); Value px3_41006 = element(t86527, 0.0); Value py2_41007 = element(t86527, 1.0); Value c2_41008 = element(t86527, 2.0); Value on13_41009 = element(t86527, 3.0);
(void)({ const Value t86528 = p_40998; ({ const Value t86529[] = {px3_41006, py2_41007, Value(5.0), (truthy(({ const Value t86531 = get(v_41001, NM(84), SITE(56332)); !truthy(t86531) ? t86531 : ({ const Value t86530 = on13_41009; truthy(t86530) ? t86530 : get(v_41001, NM(357), SITE(56333)); }); })) ? c2_41008 : TX(5612))}; invoke(t86528, NM(130), SITE(56334), t86529, uint32_t(4)); }); });
}
return undefined;
}
// back 6541
Value w6044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41346 = c[0]; Value S37_41347 = c[1]; Value D9_41348 = c[2]; 
(void)({ const Value t87624 = p_41346; ({ const Value t87625[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5812), TX(5813), Value(1.4)}; invoke(t87624, NM(402), SITE(57020), t87625, uint32_t(5)); }); });
(void)({ const Value t87626 = p_41346; ({ const Value t87627[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5814), TX(5815)}; invoke(t87626, NM(259), SITE(57021), t87627, uint32_t(7)); }); });
(void)({ const Value t87628 = p_41346; ({ const Value t87629[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t87630 = p_41346; ({ const Value t87631[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5816), TX(5817)}; invoke(t87630, NM(1040), SITE(57022), t87631, uint32_t(6)); }); }), TX(3765)}; invoke(t87628, NM(402), SITE(57023), t87629, uint32_t(4)); }); });
(void)({ const Value t87632 = get(p_41346, NM(0), SITE(57024)); invoke(t87632, NM(54), SITE(57025), nullptr, uint32_t(0)); });
(void)({ const Value t87633 = get(p_41346, NM(0), SITE(57026)); invoke(t87633, NM(414), SITE(57027), nullptr, uint32_t(0)); });
for (Walk t87634(listed({Value((-1.0)), Value(1.0)})); t87634.next();) { Value m3_41351 = t87634.now();
(void)({ const Value t87635 = p_41346; ({ const Value t87636[] = {TX(5818), Value(1.4), Value((num(m3_41351) * 12.0)), Value((-32.0)), Value((num(m3_41351) * 66.0)), Value(92.0)}; invoke(t87635, NM(92), SITE(57028), t87636, uint32_t(6)); }); });
}
(void)({ const Value t87637 = p_41346; ({ const Value t87638[] = {TX(5819), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t87637, NM(92), SITE(57029), t87638, uint32_t(6)); }); });
(void)({ const Value t87639 = get(p_41346, NM(0), SITE(57030)); invoke(t87639, NM(61), SITE(57031), nullptr, uint32_t(0)); });
(void)({ const Value t87640[] = {Value(26.0), Value(function(w6045, "", 2, {p_41346, S37_41347, self}, 2))}; call(G.rowOf_195, undefined, t87640, uint32_t(2)); });
(void)({ const Value t87641[] = {Value(14.0), Value(function(w6046, "", 2, {p_41346, self}, 2))}; call(G.rowOf_195, undefined, t87641, uint32_t(2)); });
double n3_41349 = ({ Value t87642 = get(S37_41347, NM(412), SITE(57032)); (num(t87642) / num(get(S37_41347, NM(2451), SITE(57033)))); }); double e_41350 = Jmax(num(({ const Value t87643 = p_41346; ({ const Value t87644[] = {S37_41347, Value((108.0 / n3_41349)), Value(9.0), Value(0.75)}; invoke(t87643, NM(426), SITE(57034), t87644, uint32_t(4)); }); })), 1.0);
{ double i_41356 = 0.0;
for (; (i_41356 <= n3_41349); (void)(i_41356 = (i_41356 + e_41350))) {
(void)({ const Value t87646 = p_41346; ({ const Value t87647[] = {Value(({ double t87649 = ({ double t87648 = i_41356; (t87648 * num(get(S37_41347, NM(2451), SITE(57035)))); }); (t87649 / num(get(S37_41347, NM(2432), SITE(57036)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_41356 / n3_41349)))) - 13.0)), Value((79.0 - (98.0 * (i_41356 / n3_41349)))), Value(9.0), (({ double t87651 = ({ double t87650 = i_41356; (t87650 * num(get(S37_41347, NM(2451), SITE(57037)))); }); less(Value(t87651), get(S37_41347, NM(278), SITE(57038)), 3); }) ? TX(5820) : TX(5821)), ({ Obj* t87652 = object(2); copyInto(t87652, G.SQUARE_189); t87652->put(NM(397), Value(1.0)); Value{t87652}; })}; invoke(t87646, NM(2429), SITE(57039), t87647, uint32_t(6)); }); });
} }
(void)({ const Value t87653 = p_41346; ({ const Value t87654[] = {({ const Value t87655[] = {D9_41348}; call(G.two_180, undefined, t87655, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5822), made(SHAPE(1024), {Value(32.0)})}; invoke(t87653, NM(696), SITE(57040), t87654, uint32_t(6)); }); });
return undefined;
}
// solid 7384
Value w6124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41735 = c[0]; 
Value r_41736 = undefined; Value g_41737 = undefined;
if (equal(lengthOf(s2_41735, SITE(57900)), Value(7.0))) {
{
(void)(r_41736 = ({ const Value t88705[] = {({ const Value t88706 = s2_41735; ({ const Value t88707[] = {Value(1.0), Value(3.0)}; invoke(t88706, NM(358), SITE(57902), t88707, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(57901)), undefined, t88705, uint32_t(2)); }));
(void)(g_41737 = ({ const Value t88708[] = {({ const Value t88709 = s2_41735; ({ const Value t88710[] = {Value(3.0), Value(5.0)}; invoke(t88709, NM(358), SITE(57904), t88710, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(57903)), undefined, t88708, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_41735, 0.0), TX(1402)) || (num(({ const Value t88711 = s2_41735; ({ const Value t88712[] = {add(({ const Value t88713 = s2_41735; ({ const Value t88714[] = {TX(25)}; invoke(t88713, NM(1009), SITE(57905), t88714, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t88711, NM(358), SITE(57906), t88712, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_41738 = ({ const Value t88717 = ({ const Value t88715 = s2_41735; ({ const Value t88716[] = {Value(5.0)}; invoke(t88715, NM(358), SITE(57907), t88716, uint32_t(1)); }); }); ({ const Value t88718[] = {TX(25)}; invoke(t88717, NM(45), SITE(57908), t88718, uint32_t(1)); }); });
(void)(r_41736 = Value(num(element(q2_41738, 0.0))));
(void)(g_41737 = Value(num(element(q2_41738, 1.0))));
}
}
return Value(({ double t88720 = ({ Value t88719 = r_41736; Jmax(num(t88719), num(g_41737)); }); less(Value(t88720), get(G.S2_209, NM(78), SITE(57909)), 2); }));
}
// near 10400
Value w6369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42314 = c[0]; Value b_42315 = c[1]; 
return ({ const Value t89610 = ({ const Value t89608 = self; ({ const Value t89609[] = {a2_42314, b_42315}; invoke(t89608, NM(303), SITE(58368), t89609, uint32_t(2)); }); }); ({ const Value t89611[] = {Value(function(w6370, "", 1, {}, 2))}; invoke(t89610, NM(8), SITE(58369), t89611, uint32_t(1)); }); });
}
// function 10992
Value w6411(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_42579 = c.fn->held_()[0];  Value K_42580 = c[0]; Value n3_42581 = c[1]; Value z_42582 = c[2]; Value i0_42583 = c[3]; Value N8_42584 = c[4]; Value x02_42585 = c[5]; Value dx_42586 = c[6]; Value SP_42587 = c[7]; Value Y_42588 = c[8]; 
if (truthy(({ const bool t90329 = equal(z_42582, Value(150.0)); !t90329 ? Value(t90329) : ({ const Value t90328 = get(({ Value t90326 = get(K_42580, NM(487), SITE(58832)); element(t90326, get(K_42580, NM(488), SITE(58833))); }), NM(17), SITE(58834)); truthy(t90328) ? t90328 : get(({ Value t90327 = get(K_42580, NM(487), SITE(58835)); element(t90327, get(K_42580, NM(490), SITE(58836))); }), NM(17), SITE(58837)); }); }))) {
(void)f289(K_42580, i0_42583, N8_42584, x02_42585, dx_42586, SP_42587, Y_42588);
}
if (truthy(({ const bool t90333 = equal(z_42582, Value(95.0)); !t90333 ? Value(t90333) : ({ const Value t90332 = get(({ Value t90330 = get(K_42580, NM(487), SITE(58838)); element(t90330, get(K_42580, NM(488), SITE(58839))); }), NM(17), SITE(58840)); truthy(t90332) ? t90332 : get(({ Value t90331 = get(K_42580, NM(487), SITE(58841)); element(t90331, get(K_42580, NM(490), SITE(58842))); }), NM(17), SITE(58843)); }); }))) {
(void)f298(K_42580, i0_42583, N8_42584, x02_42585, dx_42586, SP_42587, Y_42588);
}
Value R3_42589 = ({ const Value t90334[] = {K_42580}; call(G.river_380, undefined, t90334, uint32_t(1)); });
if (!truthy(R3_42589)) {
return undefined;
}
if (equal(z_42582, Value(53.0))) {
{
double G14_42613 = 44.0; double m3_42614 = ({ Value t90335 = get(K_42580, NM(101), SITE(58844)); (num(t90335) / num(add(Value(54.0), get(K_42580, NM(409), SITE(58845))))); });
{ Box* i_42615 = box(Value(std::floor(((num(get(K_42580, NM(283), SITE(58846))) - 110.0) / G14_42613))));
for (bool t90336 = false;; t90336 = true) { if (t90336) { i_42615 = box(i_42615->v); (i_42615->v = Value((num(i_42615->v) + 1.0)));
 } if (!({ Value t90337 = i_42615->v; less(t90337, Value(std::ceil((num(add(get(K_42580, NM(283), SITE(58847)), Value(200.0))) / G14_42613))), 2); })) break;
{
double X_42616 = (num(add(i_42615->v, Value(0.5))) * G14_42613);
if ((({ Value t90339 = ({ const Value t90338[] = {K_42580, Value((X_42616 + 27.0))}; call(G.PX0_385, undefined, t90338, uint32_t(2)); }); less(t90339, Value((num(get(get(K_42580, NM(259), SITE(58848)), NM(0), SITE(58849))) - 20.0)), 0); }) || ({ Value t90341 = ({ const Value t90340[] = {K_42580, Value((X_42616 - 27.0))}; call(G.PX0_385, undefined, t90340, uint32_t(2)); }); less(t90341, add(get(K_42580, NM(422), SITE(58850)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t90350 = ({ const bool t90347 = (less(({ const Value t90342[] = {get(get(K_42580, NM(308), SITE(58851)), NM(296), SITE(58852)), Value(X_42616)}; call(terrace4_42579, undefined, t90342, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t90343 = get(K_42580, NM(308), SITE(58853)); ({ const Value t90344[] = {Value(X_42616), Value(function(w6412, "", 1, {}, 2))}; invoke(t90343, NM(424), SITE(58854), t90344, uint32_t(2)); }); }), Value(0.9), 0)); t90347 ? Value(t90347) : ({ const Value t90345 = get(K_42580, NM(346), SITE(58855)); ({ const Value t90346[] = {Value(function(w6413, "", 1, {Value(X_42616)}, 2))}; invoke(t90345, NM(8), SITE(58856), t90346, uint32_t(1)); }); }); }); truthy(t90350) ? t90350 : Value(!truthy(({ const Value t90348 = K_42580; ({ const Value t90349[] = {Value(X_42616), Value(45.0)}; invoke(t90348, NM(427), SITE(58857), t90349, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t90354 = made(SHAPE(956), {i_42615->v}); f302(K_42580, t90354, made(SHAPE(1153), {Value(m3_42614), Value(X_42616), Value(54.0), Value(function(w6414, "r", 1, {K_42580, Value(reinterpret_cast<uint64_t>(i_42615), 0)}, 2)), ({ const Value t90351[] = {K_42580, Value(X_42616)}; call(G.ground_386, undefined, t90351, uint32_t(2)); }), ({ const Value t90352 = K_42580; ({ const Value t90353[] = {get(K_42580, NM(92), SITE(58858)), Value(0.8)}; invoke(t90352, NM(359), SITE(58859), t90353, uint32_t(2)); }); }), Value(function(w6415, "fill", 1, {K_42580}, 2))})); });
}
} }
return undefined;
}
}
const Value t90355 = K_42580; needObject(t90355); Value c2_42590 = get(t90355, NM(127), SITE(58860)); Value L2_42591 = get(t90355, NM(97), SITE(58861)); Value world_42592 = get(t90355, NM(308), SITE(58862)); Value land_42593 = get(t90355, NM(287), SITE(58863)); Value PX_42594 = get(t90355, NM(419), SITE(58864)); Value PY_42595 = get(t90355, NM(420), SITE(58865)); Value css11_42596 = get(t90355, NM(359), SITE(58866)); Value mixc12_42597 = get(t90355, NM(360), SITE(58867)); Value tone3_42598 = get(t90355, NM(408), SITE(58868)); Value box10_42599 = get(t90355, NM(259), SITE(58869)); Value right_42600 = get(t90355, NM(422), SITE(58870)); Value f3_42601 = get(t90355, NM(101), SITE(58871)); Value dz_42602 = get(t90355, NM(409), SITE(58872)); double doy_42603 = Jmod(num(({ Value t90356 = get(world_42592, NM(464), SITE(58873)); add(t90356, Value((num(get(get(K_42580, NM(310), SITE(58874)), NM(89), SITE(58875))) / 24.0))); })), 365.0);
if (((equal(z_42582, Value(900.0)) || equal(z_42582, Value(1800.0))) || equal(z_42582, Value(480.0)))) {
{
double z2_42621 = (equal(z_42582, Value(1800.0)) ? 900.0 : (equal(z_42582, Value(900.0)) ? 480.0 : 260.0)); double W6_42622 = (equal(z_42582, Value(1800.0)) ? 300.0 : (equal(z_42582, Value(900.0)) ? 150.0 : 90.0)); double a2_42623 = (std::floor(((num(i0_42583) * num(dx_42586)) / W6_42622)) - 1.0); double b_42624 = (std::ceil(((num(add(i0_42583, N8_42584)) * num(dx_42586)) / W6_42622)) + 1.0); double dx2_42626 = ((num(get(K_42580, NM(1444), SITE(58876))) * z2_42621) / num(f3_42601)); Value vine2_42628 = ({ const Value t90357[] = {Value(doy_42603)}; call(G.VINES_384, undefined, t90357, uint32_t(1)); }); double wide3_42629 = (((equal(z_42582, Value(480.0)) && !truthy(get(({ Value t90358 = get(K_42580, NM(487), SITE(58877)); element(t90358, get(K_42580, NM(488), SITE(58878))); }), NM(2470), SITE(58879)))) && !truthy(get(({ Value t90359 = get(K_42580, NM(487), SITE(58880)); element(t90359, get(K_42580, NM(490), SITE(58881))); }), NM(2470), SITE(58882)))) ? 0.4 : 0.9);
{ Box* i_42634 = box(Value(a2_42623));
for (bool t90360 = false;; t90360 = true) { if (t90360) { i_42634 = box(i_42634->v); (i_42634->v = Value((num(i_42634->v) + 1.0)));
 } if (!less(i_42634->v, Value(b_42624), 2)) break;
{
double X_42635 = (num(i_42634->v) * W6_42622);
if ((less(f6418(0.0, world_42592, i_42634, n3_42581), Value(wide3_42629), 1) || !truthy(({ const Value t90361 = world_42592; ({ const Value t90362[] = {Value((X_42635 + (W6_42622 / 2.0))), Value(function(w6419, "", 1, {}, 2))}; invoke(t90361, NM(424), SITE(58883), t90362, uint32_t(2)); }); })))) {
continue;
}
double xb_42637 = (X_42635 + (W6_42622 * (0.82 + (0.18 * num(f6418(1.0, world_42592, i_42634, n3_42581)))))); double top3_42638 = (equal(z_42582, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f6418(2.0, world_42592, i_42634, n3_42581))))); double low9_42639 = (equal(z_42582, Value(480.0)) ? 0.6 : 0.97); Value L1_42640 = ({ const Value t90363[] = {Value(X_42635), z_42582}; call(PX_42594, undefined, t90363, uint32_t(2)); }); Value R1_42641 = ({ const Value t90364[] = {Value(xb_42637), z_42582}; call(PX_42594, undefined, t90364, uint32_t(2)); }); Value l2_42642 = ({ const Value t90365[] = {Value(X_42635), Value(z2_42621)}; call(PX_42594, undefined, t90365, uint32_t(2)); }); Value r22_42643 = ({ const Value t90366[] = {Value(xb_42637), Value(z2_42621)}; call(PX_42594, undefined, t90366, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_42641), num(r22_42643))), get(box10_42599, NM(0), SITE(58884)), 0) || less(Value(Jmin(num(L1_42640), num(l2_42642))), right_42600, 1))) {
continue;
}
Value ya_42644 = f6416(X_42635, dx_42586, i0_42583, N8_42584, Y_42588); Value yb_42645 = f6416(xb_42637, dx_42586, i0_42583, N8_42584, Y_42588); Value yc_42646 = f6417(X_42635, PY_42595, land_42593, n3_42581, f3_42601, dx2_42626, z2_42621); Value yd_42647 = f6417(xb_42637, PY_42595, land_42593, n3_42581, f3_42601, dx2_42626, z2_42621);
if ((less(yc_42646, add(ya_42644, Value(5.0)), 0) || less(yd_42647, add(yb_42645, Value(5.0)), 0))) {
continue;
}
Value q2_42648 = ({ const Value t90367 = K_42580; ({ const Value t90368[] = {({ const Value t90369 = L2_42591; ({ const Value t90370[] = {({ const Value t90371[] = {Value(double(i32((num(f6418(3.0, world_42592, i_42634, n3_42581)) * 3.0)) | i32(0.0)))}; call(vine2_42628, undefined, t90371, uint32_t(1)); })}; invoke(t90369, NM(393), SITE(58885), t90370, uint32_t(1)); }); })}; invoke(t90367, NM(405), SITE(58886), t90368, uint32_t(1)); }); }); Value col_42649 = ({ const Value t90372[] = {z_42582, q2_42648}; call(tone3_42598, undefined, t90372, uint32_t(2)); });
(void)({ const Value t90373 = c2_42590; invoke(t90373, NM(148), SITE(58887), nullptr, uint32_t(0)); });
for (Walk t90374(listed({listed({Value(0.0), Value(top3_42638)}), listed({Value(0.5), Value((top3_42638 - 0.05))}), listed({Value(1.0), Value((top3_42638 + 0.05))}), listed({Value(1.0), Value(low9_42639)}), listed({Value(0.0), Value(low9_42639)})})); t90374.next();) { const Value t90375 = listOf(t90374.now()); Value u_42657 = element(t90375, 0.0); Value v_42658 = element(t90375, 1.0);
(void)({ const Value t90376 = c2_42590; ({ Arr* t90377 = array(1); spread(t90377, f6420(u_42657, v_42658, L1_42640, R1_42641, l2_42642, r22_42643, ya_42644, yb_42645, yc_42646, yd_42647)); const Value t90377r = invoke(t90376, NM(62), SITE(58888), t90377->a, uint32_t(t90377->n)); keep(t90377); t90377r; }); });
}
(void)({ const Value t90378 = c2_42590; invoke(t90378, NM(158), SITE(58889), nullptr, uint32_t(0)); });
(void)({ const Value t90380 = ({ const Value t90379[] = {col_42649, Value(0.95)}; call(css11_42596, undefined, t90379, uint32_t(2)); }); set(c2_42590, NM(49), t90380, SITE(58890)); t90380; });
(void)({ const Value t90381[] = {Value(function(w6421, "", 0, {c2_42590}, 2))}; call(G.plain_236, undefined, t90381, uint32_t(1)); });
double w_42651 = std::fabs((num(R1_42641) - num(L1_42640))); Value k_42652 = ({ const Value t90382[] = {Value(Jround((w_42651 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp_24, undefined, t90382, uint32_t(3)); });
(void)({ const Value t90383 = c2_42590; invoke(t90383, NM(148), SITE(58891), nullptr, uint32_t(0)); });
{ double e_42659 = 1.0;
for (; less(Value(e_42659), k_42652, 0); (e_42659 = (e_42659 + 1.0))) {
{
double u_42660 = (e_42659 / num(k_42652));
(void)({ const Value t90385 = c2_42590; ({ Arr* t90386 = array(1); spread(t90386, f6420(Value(u_42660), Value(top3_42638), L1_42640, R1_42641, l2_42642, r22_42643, ya_42644, yb_42645, yc_42646, yd_42647)); const Value t90386r = invoke(t90385, NM(149), SITE(58892), t90386->a, uint32_t(t90386->n)); keep(t90386); t90386r; }); });
(void)({ const Value t90387 = c2_42590; ({ Arr* t90388 = array(1); spread(t90388, f6420(Value((u_42660 + (0.04 * (num(f6418(4.0, world_42592, i_42634, n3_42581)) - 0.5)))), Value(low9_42639), L1_42640, R1_42641, l2_42642, r22_42643, ya_42644, yb_42645, yc_42646, yd_42647)); const Value t90388r = invoke(t90387, NM(62), SITE(58893), t90388->a, uint32_t(t90388->n)); keep(t90388); t90388r; }); });
}
} }
(void)({ const Value t90391 = ({ const Value t90389[] = {({ const Value t90390[] = {col_42649, get(L2_42591, NM(287), SITE(58894)), Value(0.55)}; call(mixc12_42597, undefined, t90390, uint32_t(3)); }), Value(0.55)}; call(css11_42596, undefined, t90389, uint32_t(2)); }); set(c2_42590, NM(146), t90391, SITE(58895)); t90391; });
(void)({ const double t90392 = 0.8; set(c2_42590, NM(147), Value(t90392), SITE(58896)); t90392; });
(void)({ const Value t90393 = c2_42590; invoke(t90393, NM(150), SITE(58897), nullptr, uint32_t(0)); });
if ((equal(z_42582, Value(900.0)) && less(f6418(5.0, world_42592, i_42634, n3_42581), Value(0.75), 0))) {
{
(void)({ const Value t90394 = c2_42590; invoke(t90394, NM(148), SITE(58898), nullptr, uint32_t(0)); });
for (Walk t90395(listed({Value(0.42), Value(0.7)})); t90395.next();) { Value v_42661 = t90395.now();
{
(void)({ const Value t90396 = c2_42590; ({ Arr* t90397 = array(1); spread(t90397, f6420(Value(0.0), v_42661, L1_42640, R1_42641, l2_42642, r22_42643, ya_42644, yb_42645, yc_42646, yd_42647)); const Value t90397r = invoke(t90396, NM(149), SITE(58899), t90397->a, uint32_t(t90397->n)); keep(t90397); t90397r; }); });
(void)({ const Value t90398 = c2_42590; ({ Arr* t90399 = array(1); spread(t90399, f6420(Value(0.5), add(v_42661, Value((0.03 * num(f6418(6.0, world_42592, i_42634, n3_42581))))), L1_42640, R1_42641, l2_42642, r22_42643, ya_42644, yb_42645, yc_42646, yd_42647)); const Value t90399r = invoke(t90398, NM(62), SITE(58900), t90399->a, uint32_t(t90399->n)); keep(t90399); t90399r; }); });
(void)({ const Value t90400 = c2_42590; ({ Arr* t90401 = array(1); spread(t90401, f6420(Value(1.0), v_42661, L1_42640, R1_42641, l2_42642, r22_42643, ya_42644, yb_42645, yc_42646, yd_42647)); const Value t90401r = invoke(t90400, NM(62), SITE(58901), t90401->a, uint32_t(t90401->n)); keep(t90401); t90401r; }); });
}
}
(void)({ const Value t90406 = ({ const Value t90402[] = {({ const Value t90403[] = {z_42582, ({ const Value t90404 = L2_42591; ({ const Value t90405[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t90404, NM(393), SITE(58902), t90405, uint32_t(1)); }); })}; call(tone3_42598, undefined, t90403, uint32_t(2)); }), Value(0.8)}; call(css11_42596, undefined, t90402, uint32_t(2)); }); set(c2_42590, NM(146), t90406, SITE(58903)); t90406; });
(void)({ const double t90407 = 1.0; set(c2_42590, NM(147), Value(t90407), SITE(58904)); t90407; });
(void)({ const Value t90408 = c2_42590; invoke(t90408, NM(150), SITE(58905), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_42582, Value(260.0))) {
return undefined;
}
Value top2_42604 = Value(array()); double step3_42605 = 8.0;
bool any2_42606 = false;
{ double i_42662 = std::floor((num(({ Value t90413 = get(K_42580, NM(283), SITE(58906)); add(t90413, Value((({ double t90412 = ({ double t90411 = (num(get(box10_42599, NM(0), SITE(58907))) - 20.0); (t90411 - num(({ const Value t90410[] = {get(K_42580, NM(283), SITE(58908)), Value(300.0)}; call(PX_42594, undefined, t90410, uint32_t(2)); }))); }); (t90412 * num(add(Value(300.0), dz_42602))); }) / num(f3_42601)))); })) / step3_42605)); Value x_42663 = Value((-9000000000.0));
for (; ({ Value t90414 = x_42663; less(t90414, add(right_42600, Value(20.0)), 2); }); (i_42662 = (i_42662 + 1.0))) {
{
(void)(x_42663 = ({ const Value t90415[] = {Value((i_42662 * step3_42605)), Value(300.0)}; call(PX_42594, undefined, t90415, uint32_t(2)); }));
Value zf_42664 = Value(300.0);
{ double e_42667 = 0.0;
for (; (e_42667 < 2.0); (e_42667 = (e_42667 + 1.0))) {
{
Value X2_42668 = ({ Value t90420 = get(K_42580, NM(283), SITE(58909)); add(t90420, Value((({ double t90419 = ({ Value t90418 = x_42663; (num(t90418) - num(({ const Value t90417[] = {get(K_42580, NM(283), SITE(58910)), Value(30.0)}; call(PX_42594, undefined, t90417, uint32_t(2)); }))); }); (t90419 * num(add(zf_42664, dz_42602))); }) / num(f3_42601)))); });
(void)(zf_42664 = ({ const Value t90421[] = {world_42592, X2_42668}; call(G.far2_388, undefined, t90421, uint32_t(2)); }));
}
} }
Value X_42665 = ({ Value t90425 = get(K_42580, NM(283), SITE(58911)); add(t90425, Value((({ double t90424 = ({ Value t90423 = x_42663; (num(t90423) - num(({ const Value t90422[] = {get(K_42580, NM(283), SITE(58912)), Value(30.0)}; call(PX_42594, undefined, t90422, uint32_t(2)); }))); }); (t90424 * num(add(zf_42664, dz_42602))); }) / num(f3_42601)))); }); Value y_42666 = ({ const Value t90426[] = {get(R3_42589, NM(537), SITE(58913)), zf_42664}; call(PY_42595, undefined, t90426, uint32_t(2)); });
if (less(zf_42664, Value(84.0), 1)) {
(void)(any2_42606 = true);
}
(void)({ const Value t90427 = top2_42604; ({ const Value t90428[] = {listed({x_42663, y_42666, X_42665})}; invoke(t90427, NM(5), SITE(58914), t90428, uint32_t(1)); }); });
}
} }
if (!any2_42606) {
return undefined;
}
Value y12_42607 = ({ const Value t90429[] = {get(R3_42589, NM(537), SITE(58915)), Value(78.0)}; call(PY_42595, undefined, t90429, uint32_t(2)); }); double y02_42608 = num(({ const Value t90430 = global(NM(39), SITE(58916)); ({ Arr* t90431 = array(1); spread(t90431, ({ const Value t90432 = top2_42604; ({ const Value t90433[] = {Value(function(w6422, "", 1, {}, 2))}; invoke(t90432, NM(41), SITE(58917), t90433, uint32_t(1)); }); })); const Value t90431r = invoke(t90430, NM(411), SITE(58918), t90431->a, uint32_t(t90431->n)); keep(t90431); t90431r; }); })); Value g_42609 = ({ const Value t90434 = c2_42590; ({ const Value t90435[] = {Value(0.0), Value(y02_42608), Value(0.0), Value(Jmax(num(y12_42607), (y02_42608 + 4.0)))}; invoke(t90434, NM(66), SITE(58919), t90435, uint32_t(4)); }); }); Value slope2_42610 = ({ const Value t90436[] = {({ const Value t90437[] = {Value(500.0)}; call(tone3_42598, undefined, t90437, uint32_t(1)); }), get(L2_42591, NM(287), SITE(58920)), Value(0.35)}; call(mixc12_42597, undefined, t90436, uint32_t(3)); }); Value sky2_42611 = ({ const Value t90438[] = {get(L2_42591, NM(38), SITE(58921)), get(L2_42591, NM(399), SITE(58922)), Value(0.55)}; call(mixc12_42597, undefined, t90438, uint32_t(3)); }); Value deep4_42612 = ({ const Value t90439[] = {sky2_42611, ({ const Value t90440 = L2_42591; ({ const Value t90441[] = {listed({Value(72.0), Value(96.0), Value(88.0)})}; invoke(t90440, NM(393), SITE(58923), t90441, uint32_t(1)); }); }), Value(0.45)}; call(mixc12_42597, undefined, t90439, uint32_t(3)); });
(void)({ const Value t90442 = g_42609; ({ const Value t90443[] = {Value(0.0), ({ const Value t90444[] = {({ const Value t90445[] = {slope2_42610, deep4_42612, Value(0.25)}; call(mixc12_42597, undefined, t90445, uint32_t(3)); })}; call(css11_42596, undefined, t90444, uint32_t(1)); })}; invoke(t90442, NM(68), SITE(58924), t90443, uint32_t(2)); }); });
(void)({ const Value t90446 = g_42609; ({ const Value t90447[] = {Value(0.3), ({ const Value t90448[] = {({ const Value t90449[] = {slope2_42610, deep4_42612, Value(0.72)}; call(mixc12_42597, undefined, t90449, uint32_t(3)); })}; call(css11_42596, undefined, t90448, uint32_t(1)); })}; invoke(t90446, NM(68), SITE(58925), t90447, uint32_t(2)); }); });
(void)({ const Value t90450 = g_42609; ({ const Value t90451[] = {Value(0.75), ({ const Value t90452[] = {deep4_42612}; call(css11_42596, undefined, t90452, uint32_t(1)); })}; invoke(t90450, NM(68), SITE(58926), t90451, uint32_t(2)); }); });
(void)({ const Value t90453 = g_42609; ({ const Value t90454[] = {Value(1.0), ({ const Value t90455[] = {({ const Value t90456[] = {deep4_42612, get(L2_42591, NM(287), SITE(58927)), Value(0.3)}; call(mixc12_42597, undefined, t90456, uint32_t(3)); })}; call(css11_42596, undefined, t90455, uint32_t(1)); })}; invoke(t90453, NM(68), SITE(58928), t90454, uint32_t(2)); }); });
(void)({ const Value t90457 = c2_42590; invoke(t90457, NM(148), SITE(58929), nullptr, uint32_t(0)); });
(void)({ const Value t90458 = c2_42590; ({ const Value t90459[] = {element(element(top2_42604, 0.0), 0.0), y12_42607}; invoke(t90458, NM(149), SITE(58930), t90459, uint32_t(2)); }); });
for (Walk t90460(top2_42604); t90460.next();) { const Value t90461 = listOf(t90460.now()); Value x_42670 = element(t90461, 0.0); Value y_42671 = element(t90461, 1.0);
(void)({ const Value t90462 = c2_42590; ({ const Value t90463[] = {x_42670, y_42671}; invoke(t90462, NM(62), SITE(58931), t90463, uint32_t(2)); }); });
}
(void)({ const Value t90464 = c2_42590; ({ const Value t90465[] = {element(({ const Value t90466 = top2_42604; ({ const Value t90467[] = {Value((-1.0))}; invoke(t90466, NM(6), SITE(58932), t90467, uint32_t(1)); }); }), 0.0), y12_42607}; invoke(t90464, NM(62), SITE(58933), t90465, uint32_t(2)); }); });
(void)({ const Value t90468 = c2_42590; invoke(t90468, NM(158), SITE(58934), nullptr, uint32_t(0)); });
(void)({ const Value t90469 = g_42609; set(c2_42590, NM(49), t90469, SITE(58935)); t90469; });
(void)({ const Value t90470 = c2_42590; invoke(t90470, NM(74), SITE(58936), nullptr, uint32_t(0)); });
(void)f274(K_42580, MISSING);
(void)({ const Value t90471 = c2_42590; invoke(t90471, NM(148), SITE(58937), nullptr, uint32_t(0)); });
(void)({ const Value t90472 = top2_42604; ({ const Value t90473[] = {Value(function(w6423, "", 2, {c2_42590}, 2))}; invoke(t90472, NM(12), SITE(58938), t90473, uint32_t(1)); }); });
(void)({ const Value t90476 = ({ const Value t90474[] = {({ const Value t90475[] = {get(K_42580, NM(92), SITE(58939)), slope2_42610, Value(0.3)}; call(mixc12_42597, undefined, t90475, uint32_t(3)); }), Value(0.6)}; call(css11_42596, undefined, t90474, uint32_t(2)); }); set(c2_42590, NM(146), t90476, SITE(58940)); t90476; });
(void)({ const double t90477 = 0.9; set(c2_42590, NM(147), Value(t90477), SITE(58941)); t90477; });
(void)({ const Value t90478 = c2_42590; invoke(t90478, NM(150), SITE(58942), nullptr, uint32_t(0)); });
(void)({ const Value t90479 = c2_42590; invoke(t90479, NM(54), SITE(58943), nullptr, uint32_t(0)); });
(void)({ const Value t90480 = c2_42590; invoke(t90480, NM(148), SITE(58944), nullptr, uint32_t(0)); });
(void)({ const Value t90481 = c2_42590; ({ const Value t90482[] = {element(element(top2_42604, 0.0), 0.0), y12_42607}; invoke(t90481, NM(149), SITE(58945), t90482, uint32_t(2)); }); });
for (Walk t90483(top2_42604); t90483.next();) { const Value t90484 = listOf(t90483.now()); Value x_42675 = element(t90484, 0.0); Value y_42676 = element(t90484, 1.0);
(void)({ const Value t90485 = c2_42590; ({ const Value t90486[] = {x_42675, y_42676}; invoke(t90485, NM(62), SITE(58946), t90486, uint32_t(2)); }); });
}
(void)({ const Value t90487 = c2_42590; ({ const Value t90488[] = {element(({ const Value t90489 = top2_42604; ({ const Value t90490[] = {Value((-1.0))}; invoke(t90489, NM(6), SITE(58947), t90490, uint32_t(1)); }); }), 0.0), y12_42607}; invoke(t90487, NM(62), SITE(58948), t90488, uint32_t(2)); }); });
(void)({ const Value t90491 = c2_42590; invoke(t90491, NM(414), SITE(58949), nullptr, uint32_t(0)); });
(void)({ const Value t90492[] = {K_42580, made(SHAPE(409), {get(R3_42589, NM(537), SITE(58950)), Value(80.0), Value(Jmax(120.0, num(({ const Value t90493 = global(NM(39), SITE(58951)); ({ Arr* t90494 = array(1); spread(t90494, ({ const Value t90495 = top2_42604; ({ const Value t90496[] = {Value(function(w6424, "", 1, {world_42592}, 2))}; invoke(t90495, NM(41), SITE(58952), t90496, uint32_t(1)); }); })); const Value t90494r = invoke(t90493, NM(412), SITE(58953), t90494->a, uint32_t(t90494->n)); keep(t90494); t90494r; }); })))), Value(91.0), listed({Value(72.0), Value(96.0), Value(88.0)})})}; call(G.waves_5232, undefined, t90492, uint32_t(2)); });
(void)({ const Value t90497 = c2_42590; invoke(t90497, NM(61), SITE(58954), nullptr, uint32_t(0)); });
return undefined;
}
// matAt 11566
Value w6460(const Call& c) { (void)c;     Value K_42863 = c[0]; Value z_42864 = c[1]; 
const Value t91024 = K_42863; needObject(t91024); Value css11_42865 = get(t91024, NM(359), SITE(59235)); Value mixc12_42866 = get(t91024, NM(360), SITE(59236)); Value L2_42867 = get(t91024, NM(97), SITE(59237)); double dark4_42868 = (0.5 * (1.0 - num(get(L2_42867, NM(389), SITE(59238))))); Value mat5_42869 = Value(function(w6461, "mat5", 1, {css11_42865, mixc12_42866, K_42863, z_42864, L2_42867, Value(dark4_42868)}, 2));
(void)({ const Value t91025 = Value(function(w6462, "", 1, {K_42863, mat5_42869, css11_42865, mixc12_42866, z_42864, L2_42867, Value(dark4_42868)}, 2)); set(mat5_42869, NM(388), t91025, SITE(59239)); t91025; });
return mat5_42869;
}
// sun 12252
Value w6517(const Call& c) { (void)c;   const Value K_43214 = c.fn->held_()[0];  Value q2_43216 = c[0]; 
return ({ const Value t91941 = K_43214; ({ const Value t91942[] = {({ const Value t91943 = K_43214; ({ const Value t91944[] = {({ const Value t91945 = get(K_43214, NM(97), SITE(59833)); ({ const Value t91946[] = {q2_43216}; invoke(t91945, NM(493), SITE(59834), t91946, uint32_t(1)); }); }), get(get(K_43214, NM(97), SITE(59835)), NM(287), SITE(59836)), Value(0.14)}; invoke(t91943, NM(360), SITE(59837), t91944, uint32_t(3)); }); })}; invoke(t91941, NM(359), SITE(59838), t91942, uint32_t(1)); }); });
}
// function 12532
Value w6530(const Call& c) { (void)c;     Value p_43279 = c[0]; Value q2_43280 = c[1]; 
return Value(({ Value t92031 = element(q2_43280, 1.0); (num(t92031) - num(element(p_43279, 1.0))); }));
}
// p 12637
Value f6543(Value X_43367, Value h4_43368, Value K_43348, Value z_43356) { 
return listed({({ const Value t92348 = K_43348; ({ const Value t92349[] = {X_43367, z_43356}; invoke(t92348, NM(419), SITE(60145), t92349, uint32_t(2)); }); }), ({ const Value t92350 = K_43348; ({ const Value t92351[] = {h4_43368, z_43356}; invoke(t92350, NM(420), SITE(60146), t92351, uint32_t(2)); }); })});
}
// rhine 15348
Value w6717(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44758 = c[0]; Value X_44759 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t96713[] = {sd_44758, Value(1425.0), Value((num(X_44759) / 2400.0))}; call(G.noise_29, undefined, t96713, uint32_t(3)); })))));
}
// species 16263
Value w6804(const Call& c) { (void)c;     Value r_45208 = c[0]; 
return (less(r_45208, Value(0.5), 0) ? listed({TX(51), Value(6.0), Value(11.0)}) : (less(r_45208, Value(0.7), 0) ? listed({TX(1655), Value(12.0), Value(18.0)}) : listed({TX(236), Value(1.5), Value(3.0)})));
}
// function 17254
Value w6875(const Call& c) { (void)c;     Value e_45609 = c[0]; 
return listed({listed({Value(((-num(e_45609)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_45609) * 0.8))), Value(0.05)})});
}
// useHorns 19626
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value map_45899 = c[0]; 
return ({ const Value t99254 = global(NM(2), SITE(64597)); ({ const Value t99255[] = {G.number_633, map_45899}; invoke(t99254, NM(542), SITE(64598), t99255, uint32_t(2)); }); });
}
// quick 19669
Value w6968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_45909 = c[0]; 
return ((equal(how_45909, Value(G.LONG_643)) && !truthy(({ Value t99288 = get(get(self, NM(1129), SITE(64638)), NM(2498), SITE(64639)); element(t99288, G.LONG_643); }))) ? Value((less(({ const Value t99287 = self; invoke(t99287, NM(1282), SITE(64637), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_644 : G.SHORT_642)) : how_45909);
}
// back 20739
Value w7068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46393 = c[0]; Value tm_46394 = c[1]; 
if (equal(M6_46393, get(self, NM(807), SITE(66076)))) {
{
(void)({ const Value t100627 = made(SHAPE(1252), {Value(0.0), Value(true), Value((less(tm_46394, Value(2.2), 0) && less(get(M6_46393, NM(901), SITE(66077)), Value(0.4), 1)))}); set(self, NM(2542), t100627, SITE(66078)); t100627; });
if ((less(get(M6_46393, NM(901), SITE(66079)), Value(0.5), 1) && !truthy(get(self, NM(2559), SITE(66080))))) {
{
(void)({ const bool t100628 = true; set(self, NM(2559), Value(t100628), SITE(66081)); t100628; });
({ const Value t100629 = get(self, NM(2147), SITE(66082)); const Value t100631 = get(t100629, NM(107), SITE(66083)); const double t100632 = (num(t100631) + 1.0); set(t100629, NM(107), Value(t100632), SITE(66084)); t100632; });
}
}
if (less(get(M6_46393, NM(901), SITE(66085)), Value(0.1), 0)) {
(void)({ const bool t100633 = false; set(self, NM(2559), Value(t100633), SITE(66086)); t100633; });
}
}
} else {
{
(void)({ const double t100634 = 0.0; set(M6_46393, NM(632), Value(t100634), SITE(66087)); t100634; });
(void)({ const double t100635 = 0.0; set(M6_46393, NM(2560), Value(t100635), SITE(66088)); t100635; });
(void)({ const double t100636 = 0.0; set(M6_46393, NM(1900), Value(t100636), SITE(66089)); t100636; });
(void)({ const double t100637 = 0.4; set(M6_46393, NM(2543), Value(t100637), SITE(66090)); t100637; });
(void)({ const bool t100638 = true; set(M6_46393, NM(1000), Value(t100638), SITE(66091)); t100638; });
}
}
return undefined;
}
// list 21040
Value w7097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46537 = c[0]; Value t_46538 = c[1]; Value me_46539 = c[2]; Value W6_46540 = c[3]; 
Value l_46541 = ({ const Value t100965 = self; ({ const Value t100966[] = {o_46537, W6_46540}; invoke(t100965, NM(956), SITE(66425), t100966, uint32_t(2)); }); }); Value us_46542 = made(SHAPE(1260), {get(self, NM(807), SITE(66426)), get(me_46539, NM(80), SITE(66427)), get(me_46539, NM(343), SITE(66428)), Value(Jmax(0.0, num(t_46538))), W6_46540, get(me_46539, NM(85), SITE(66429))});
(void)({ const Value t100967 = l_46541; ({ const Value t100968[] = {us_46542}; invoke(t100967, NM(5), SITE(66430), t100968, uint32_t(1)); }); });
return l_46541;
}
// m3 21107
Value w7108(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_46601 = c.fn->held_()[0]; const Value o_46591 = c.fn->held_()[1]; const Value h4_46603 = c.fn->held_()[2];  Value k_46610 = c[0]; 
return made(SHAPE(1262), {Value(({ double t101105 = (num(get(r_46601, NM(298), SITE(66534))) - num(k_46610)); Jmin(t101105, (num(({ const Value t101103 = self; ({ const Value t101104[] = {o_46591}; invoke(t101103, NM(298), SITE(66535), t101104, uint32_t(1)); }); })) - num(h4_46603))); })), Value(({ Value t101108 = add(get(r_46601, NM(298), SITE(66536)), k_46610); Jmax(num(t101108), num(add(({ const Value t101106 = self; ({ const Value t101107[] = {o_46591}; invoke(t101106, NM(298), SITE(66537), t101107, uint32_t(1)); }); }), h4_46603))); }))});
}
// peak 22620
Value w7193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47241 = c[0]; 
Value p_47242 = ({ const Value t103257 = get(self, NM(2406), SITE(69103)); ({ const Value t103258[] = {i_47241}; invoke(t103257, NM(325), SITE(69104), t103258, uint32_t(1)); }); });
if (!truthy(p_47242)) {
{
if (less(get(get(self, NM(2406), SITE(69105)), NM(326), SITE(69106)), Value(80.0), 1)) {
(void)({ const Value t103259 = get(self, NM(2406), SITE(69107)); invoke(t103259, NM(327), SITE(69108), nullptr, uint32_t(0)); });
}
(void)({ const Value t103260 = get(self, NM(2406), SITE(69109)); ({ const Value t103261[] = {i_47241, (p_47242 = ({ Value t103262 = get(self, NM(1543), SITE(69110)); Value t103263 = get(self, NM(304), SITE(69111)); Value t103264 = get(self, NM(96), SITE(69112)); f583(t103262, t103263, i_47241, t103264, get(self, NM(363), SITE(69113))); }))}; invoke(t103260, NM(328), SITE(69114), t103261, uint32_t(2)); }); });
}
}
return p_47242;
}
// function 26054
Value w7270(const Call& c) { (void)c;   const double r_47601 = num(c.fn->held_()[0]); const Value v2_47600 = c.fn->held_()[1]; const bool on13_47602 = truthy(c.fn->held_()[2]);  Value __47603 = c[0]; Value i_47604 = c[1]; 
{ double e_47605 = (-r_47601);
for (; (e_47605 <= r_47601); (e_47605 = (e_47605 + 1.0))) {
if (equal(({ const Value t103859 = element(v2_47600, add(i_47604, Value(e_47605))); !t103859.none() ? t103859 : element(v2_47600, i_47604); }), Value(on13_47602))) {
return Value(on13_47602);
}
} }
return Value(!on13_47602);
}
// bring 27428
Value w7406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t105259 = c[0]; if (t105259.undef()) t105259 = Value(object()); Value o_48059 = t105259; 
Value i_48060 = get(self, NM(302), SITE(70565)); bool rest5_48061 = equal(({ Value t105261; t105261 = ({ const Value t105262 = i_48060; if (t105262.none()) goto L105260; get(t105262, NM(9), SITE(70566)); }); L105260: t105261; }), TX(18)); Value lane3_48062 = (rest5_48061 ? TX(1119) : ({ const Value t105263 = get(o_48059, NM(632), SITE(70567)); truthy(t105263) ? t105263 : TX(1119); })); Value land_48063 = get(get(get(self, NM(32), SITE(70568)), NM(287), SITE(70569)), NM(686), SITE(70570));
if ((!truthy(i_48060) || less(lengthOf(get(self, NM(330), SITE(70571)), SITE(70572)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t105269 = equal(lane3_48062, TX(943)); !t105269 ? Value(t105269) : ({ const Value t105268 = ({ const Value t105264 = get(self, NM(330), SITE(70573)); ({ const Value t105265[] = {Value(function(w7407, "", 1, {}, 2))}; invoke(t105264, NM(8), SITE(70574), t105265, uint32_t(1)); }); }); truthy(t105268) ? t105268 : Value(less(lengthOf(({ const Value t105266 = get(self, NM(330), SITE(70575)); ({ const Value t105267[] = {Value(function(w7408, "", 1, {i_48060}, 2))}; invoke(t105266, NM(4), SITE(70576), t105267, uint32_t(1)); }); }), SITE(70577)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_48064 = ({ const Value t105282 = get(o_48059, NM(88), SITE(70578)); truthy(t105282) ? t105282 : element(({ const Value t105270[] = {({ const Value t105279 = ({ const Value t105278 = ({ const Value t105277 = ({ const Value t105276 = ({ Value t105272; t105272 = ({ const Value t105273 = get(get(self, NM(32), SITE(70579)), NM(287), SITE(70580)); const Value t105274 = get(t105273, NM(862), SITE(70581)); if (t105274.none()) goto L105271; ({ const Value t105275[] = {get(self, NM(32), SITE(70582)), get(i_48060, NM(283), SITE(70583))}; call(t105274, t105273, t105275, uint32_t(2)); }); }); L105271: t105272; }); !truthy(t105276) ? t105276 : get(land_48063, NM(1487), SITE(70584)); }); truthy(t105277) ? t105277 : get(land_48063, NM(1378), SITE(70585)); }); truthy(t105278) ? t105278 : G.KINDS4_911; }); ({ const Value t105280[] = {Value(function(w7409, "", 1, {}, 2))}; invoke(t105279, NM(4), SITE(70586), t105280, uint32_t(1)); }); }), ({ const Value t105281 = self; invoke(t105281, NM(313), SITE(70587), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t105270, uint32_t(2)); }), 0.0); }); Value len_48065 = get(f551(k_48064, undefined), NM(11), SITE(70588)); Value p_48066 = (equal(lane3_48062, TX(943)) ? made(SHAPE(1295), {Value((-1.0)), ({ Value t105284 = get(i_48060, NM(283), SITE(70589)); add(t105284, ({ const Value t105283 = get(o_48059, NM(0), SITE(70590)); !t105283.none() ? t105283 : Value((-3.0)); })); })}) : (truthy(get(o_48059, NM(98), SITE(70594))) ? ({ const Value t105289 = ({ const Value t105285 = self; ({ const Value t105286[] = {lane3_48062, len_48065, Value(false)}; invoke(t105285, NM(2621), SITE(70591), t105286, uint32_t(3)); }); }); truthy(t105289) ? t105289 : ({ const Value t105287 = self; ({ const Value t105288[] = {lane3_48062, len_48065, Value(true)}; invoke(t105287, NM(2621), SITE(70592), t105288, uint32_t(3)); }); }); }) : ({ const Value t105290 = self; ({ const Value t105291[] = {lane3_48062, len_48065}; invoke(t105290, NM(2621), SITE(70593), t105291, uint32_t(2)); }); })));
if (!truthy(p_48066)) {
return null;
}
Value c2_48067 = get(land_48063, NM(393), SITE(70595)); Value g_48068 = made(SHAPE(1296), {lane3_48062, (rest5_48061 ? TX(38) : element(G.HOME_914, lane3_48062)), element(G.YARD_839, (rest5_48061 ? TX(38) : lane3_48062)), Value(0.0), get(p_48066, NM(859), SITE(70596)), k_48064, TX(26), Value(1.0), len_48065, get(p_48066, NM(891), SITE(70597)), Value(({ double t105293 = ({ Value t105292 = get(i_48060, NM(283), SITE(70598)); (num(t105292) - num(get(G.STOP_570, NM(320), SITE(70599)))); }); (t105293 - (truthy(get(o_48059, NM(925), SITE(70600))) ? 20.0 : 60.0)); })), Value((truthy(get(o_48059, NM(925), SITE(70601))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t105296 = get(o_48059, NM(393), SITE(70602)); truthy(t105296) ? t105296 : element(c2_48067, double(i32(({ Value t105295 = ({ const Value t105294 = self; invoke(t105294, NM(313), SITE(70603), nullptr, uint32_t(0)); }); (num(t105295) * num(lengthOf(c2_48067, SITE(70604)))); })) | i32(0.0))); }), ({ const Value t105297 = get(o_48059, NM(911), SITE(70605)); truthy(t105297) ? t105297 : TX(1764); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105298 = self; invoke(t105298, NM(313), SITE(70606), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_48059, NM(98), SITE(70607)))), Value(1000000000.0), Value(!!truthy(get(o_48059, NM(925), SITE(70608))))});
(void)({ const Value t105299 = get(g_48068, NM(562), SITE(70609)); set(g_48068, NM(618), t105299, SITE(70610)); t105299; });
Value L2_48069 = (equal(Value(kindOf(get(land_48063, NM(1417), SITE(70614)))), TX(252)) ? ({ const Value t105300 = land_48063; ({ const Value t105301[] = {k_48064, ({ const Value t105302 = get(self, NM(916), SITE(70611)); truthy(t105302) ? t105302 : made(SHAPE(382), {Value(0.0)}); })}; invoke(t105300, NM(1417), SITE(70612), t105301, uint32_t(2)); }); }) : ({ Value t105304; t105304 = ({ const Value t105305 = get(land_48063, NM(1417), SITE(70613)); if (t105305.none()) goto L105303; element(t105305, k_48064); }); L105303: t105304; }));
if (truthy(({ const Value t105308 = L2_48069; !truthy(t105308) ? t105308 : Value(({ Value t105307 = ({ const Value t105306 = self; invoke(t105306, NM(313), SITE(70615), nullptr, uint32_t(0)); }); less(t105307, element(L2_48069, 1.0), 0); })); }))) {
(void)({ const Value t105311 = element(({ const Value t105309[] = {element(L2_48069, 0.0), ({ const Value t105310 = self; invoke(t105310, NM(313), SITE(70616), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t105309, uint32_t(2)); }), 0.0); set(g_48068, NM(673), t105311, SITE(70617)); t105311; });
}
for (Walk t105312(get(self, NM(330), SITE(70618))); t105312.next();) { Value q2_48073 = t105312.now();
if (({ double t105315 = std::fabs(({ Value t105313 = get(q2_48073, NM(283), SITE(70619)); (num(t105313) - num(get(g_48068, NM(283), SITE(70620)))); })); (t105315 < ((num(({ Value t105314 = get(q2_48073, NM(11), SITE(70621)); add(t105314, get(g_48068, NM(11), SITE(70622))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t105316 = get(self, NM(330), SITE(70623)); ({ const Value t105317[] = {g_48068}; invoke(t105316, NM(5), SITE(70624), t105317, uint32_t(1)); }); });
return g_48068;
}
// roofBird 28108
Value w7448(const Call& c) { (void)c;     Value kind3_48251 = c[0]; Value t105962 = c[1]; if (t105962.undef()) t105962 = Value(object()); Value o_48252 = t105962; 
return Value(function(w7449, "", 1, {kind3_48251, o_48252}, 0));
}
// go 33875
static Sleeper g7607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48703 = c[0]; Value z_48704 = c[1]; Value t108662 = c[2]; if (t108662.undef()) t108662 = Value(object()); Value o_48705 = t108662; 
if (({ Value t108663 = z_48704; equal(t108663, ({ 0.0; undefined; })); })) {
{
(void)(z_48704 = get(self, NM(298), SITE(73234)));
if (truthy(({ const Value t108665 = get(self, NM(546), SITE(73235)); !truthy(t108665) ? t108665 : Value(({ Value t108664 = get(o_48705, NM(546), SITE(73236)); equal(t108664, ({ 0.0; undefined; })); })); }))) {
(void)(o_48705 = ({ Obj* t108666 = object(2); copyInto(t108666, o_48705); t108666->put(NM(546), Value(true)); Value{t108666}; }));
}
}
}
double v_48706 = ({ Value t108670 = ({ const Value t108668 = get(o_48705, NM(876), SITE(73237)); truthy(t108668) ? t108668 : (truthy(get(o_48705, NM(100), SITE(73239))) ? Value(3.6) : ({ const Value t108667 = get(self, NM(637), SITE(73238)); truthy(t108667) ? t108667 : Value(1.25); })); }); (num(t108670) * (truthy(({ const Value t108669 = get(self, NM(88), SITE(73240)); !truthy(t108669) ? t108669 : Value(less(get(self, NM(88), SITE(73241)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_48705, NM(108), SITE(73242)))) {
(void)({ const bool t108671 = true; set(self, NM(108), Value(t108671), SITE(73243)); t108671; });
}
Value mine4_48707 = ({ const Value t108672 = Value(object()); set(self, NM(2551), t108672, SITE(73244)); t108672; });
(void)({ const Value t108673 = listed({x_48703, z_48704}); set(self, NM(1440), t108673, SITE(73245)); t108673; });
Value L2_48708 = get(get(self, NM(131), SITE(73246)), NM(848), SITE(73247));
if (((({ Value t108674 = get(self, NM(1212), SITE(73248)); equal(t108674, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(546), SITE(73249)))) && !truthy(get(self, NM(913), SITE(73250))))) {
{
if ((({ Value t108675 = get(self, NM(0), SITE(73251)); less(t108675, Value((num(element(get(L2_48708, NM(433), SITE(73252)), 0.0)) - 0.5)), 0); }) || ({ Value t108676 = get(self, NM(0), SITE(73253)); less(t108676, add(element(get(L2_48708, NM(433), SITE(73254)), 1.0), Value(0.5)), 1); }))) {
{ double n3_48711 = 0.0;
for (; truthy(({ const bool t108682 = (n3_48711 < 12.0); !t108682 ? Value(t108682) : ({ const Value t108681 = ({ const Value t108678 = get(get(self, NM(131), SITE(73255)), NM(330), SITE(73256)); ({ const Value t108679[] = {Value(function(w7608, "", 1, {self}, 2))}; invoke(t108678, NM(8), SITE(73257), t108679, uint32_t(1)); }); }); truthy(t108681) ? t108681 : ({ const Value t108680[] = {L2_48708, self, get(self, NM(0), SITE(73258)), get(self, NM(298), SITE(73259)), made(SHAPE(1308), {Value(false)})}; call(G.touch_5357, undefined, t108680, uint32_t(5)); }); }); })); (n3_48711 = (n3_48711 + 1.0))) {
(void)({ const Value t108683 = self; const Value t108685 = get(t108683, NM(0), SITE(73260)); const Value t108686 = add(t108685, Value(((({ Value t108687 = get(self, NM(0), SITE(73261)); less(t108687, element(get(L2_48708, NM(433), SITE(73262)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t108683, NM(0), t108686, SITE(73263)); t108686; });
} }
}
}
}
Value W6_48709 = ({ const Value t108688 = L2_48708; ({ const Value t108689[] = {get(self, NM(0), SITE(73264)), get(self, NM(298), SITE(73265)), x_48703, z_48704, self, get(o_48705, NM(546), SITE(73266))}; invoke(t108688, NM(1212), SITE(73267), t108689, uint32_t(6)); }); }); double last3_48710 = (num(lengthOf(W6_48709, SITE(73268))) - 1.0);
{ double n3_48713 = 0.0;
for (; (n3_48713 <= last3_48710); (n3_48713 = (n3_48713 + 1.0))) {
{
const Value t108691 = listOf(element(W6_48709, n3_48713)); Value X_48714 = element(t108691, 0.0); Value Y_48715 = element(t108691, 1.0); Value into2_48716 = element(t108691, 2.0); bool seen2_48717 = false; Value best2_48718 = Value(1000000000.0); Value slow4_48719 = Value(0.0); double free4_48720 = 0.0; double tries_48721 = 0.0;
if (truthy(({ const bool t108693 = ({ bool t108692 = !!truthy(into2_48716); !(t108692 == !!truthy(get(self, NM(546), SITE(73269)))); }); !t108693 ? Value(t108693) : get(get(self, NM(848), SITE(73270)), NM(894), SITE(73271)); }))) {
{
(void)(co_await Each{({ const Value t108694 = self; ({ const Value t108695[] = {Value(!!truthy(into2_48716))}; invoke(t108694, NM(2630), SITE(73272), t108695, uint32_t(1)); }); })});
if (!equal(get(self, NM(2551), SITE(73273)), mine4_48707)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2551), SITE(73274)), mine4_48707)) {
co_return undefined;
}
double dx_48722 = ({ Value t108697 = X_48714; (num(t108697) - num(get(self, NM(0), SITE(73275)))); }); double dz_48723 = ({ Value t108698 = Y_48715; (num(t108698) - num(get(self, NM(298), SITE(73276)))); }); Value d_48724 = ({ const Value t108699[] = {Value(dx_48722), Value(dz_48723)}; call(G.hypot5_999, undefined, t108699, uint32_t(2)); });
if ((((((((n3_48713 == last3_48710) && !truthy(into2_48716)) && !truthy(get(self, NM(546), SITE(73277)))) && !seen2_48717) && less(d_48724, Value(1.6), 0)) && !truthy(get(o_48705, NM(2631), SITE(73278)))) && !equal(get(self, NM(9), SITE(73279)), TX(645)))) {
{
(void)(seen2_48717 = true);
(void)({ const Value t108700 = ({ Value t108702 = X_48714; f1411(L2_48708, self, t108702, Y_48715, undefined); }); const Value t108701 = listOf(t108700); X_48714 = element(t108701, 0.0); Y_48715 = element(t108701, 1.0); t108700; });
continue;
}
}
if (less(d_48724, Value((((((n3_48713 < last3_48710) && !truthy(into2_48716)) && !truthy(get(self, NM(546), SITE(73280)))) && !truthy(element(element(W6_48709, (n3_48713 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t108703 = !!truthy(into2_48716); set(self, NM(546), Value(t108703), SITE(73281)); t108703; });
break;
}
}
Value dt_48725 = (co_await Rest{undefined}); Value q2_48726 = ({ const Value t108704[] = {d_48724, Value((v_48706 * num(dt_48725)))}; call(G.min8_996, undefined, t108704, uint32_t(2)); });
if (less(get(self, NM(2512), SITE(73282)), Value(0.0), 1)) {
{
(void)({ const Value t108705 = self; const Value t108707 = get(t108705, NM(2512), SITE(73283)); const double t108708 = (num(t108707) - num(dt_48725)); set(t108705, NM(2512), Value(t108708), SITE(73284)); t108708; });
continue;
}
}
Value ux_48727 = Value((dx_48722 / num(d_48724))); Value uz_48728 = Value((dz_48723 / num(d_48724)));
if ((!truthy(get(self, NM(546), SITE(73285))) && !truthy(into2_48716))) {
{
if (less(d_48724, Value((num(best2_48718) - 0.25)), 0)) {
{
(void)(best2_48718 = d_48724);
(void)(slow4_48719 = Value(0.0));
}
} else {
(void)(slow4_48719 = add(slow4_48719, dt_48725));
}
if (less(slow4_48719, Value(11.0), 1)) {
{
(void)(free4_48720 = 1.6);
(void)(slow4_48719 = Value(0.0));
(tries_48721 = (tries_48721 + 1.0));
}
}
(void)(free4_48720 = ({ double t108709 = free4_48720; (t108709 - (num(dt_48725) * v_48706)); }));
Value to_48729 = (truthy(get(L2_48708, NM(518), SITE(73286))) ? listed({ux_48727, uz_48728}) : ((free4_48720 > 0.0) ? ({ const Value t108712 = ({ const bool t108711 = (tries_48721 < 3.0); !t108711 ? Value(t108711) : ({ const Value t108710[] = {L2_48708, self, X_48714, Y_48715, made(SHAPE(59), {Value(v_48706)}), made(SHAPE(1309), {Value(true)})}; call(G.ahead_5359, undefined, t108710, uint32_t(6)); }); }); truthy(t108712) ? t108712 : listed({ux_48727, uz_48728}); }) : ({ const Value t108713[] = {L2_48708, self, X_48714, Y_48715, made(SHAPE(59), {Value(v_48706)}), made(SHAPE(1310), {Value((less(slow4_48719, Value(9.0), 1) ? 0.3 : (less(slow4_48719, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_5359, undefined, t108713, uint32_t(6)); })));
if (!truthy(to_48729)) {
{
(void)({ const Value t108714 = self; invoke(t108714, NM(636), SITE(73287), nullptr, uint32_t(0)); });
(void)({ const Value t108715 = null; set(self, NM(960), t108715, SITE(73288)); t108715; });
continue;
}
}
(void)({ const Value t108716 = to_48729; const Value t108717 = listOf(t108716); ux_48727 = element(t108717, 0.0); uz_48728 = element(t108717, 1.0); t108716; });
Value nx_48730 = ({ Value t108719 = get(self, NM(0), SITE(73289)); add(t108719, Value(({ Value t108718 = ux_48727; (num(t108718) * num(add(q2_48726, Value(0.15)))); }))); }); Value nz_48731 = ({ Value t108721 = get(self, NM(298), SITE(73290)); add(t108721, Value(({ Value t108720 = uz_48728; (num(t108720) * num(add(q2_48726, Value(0.15)))); }))); }); Value g_48732 = ({ const Value t108731 = ({ const Value t108722 = L2_48708; ({ const Value t108723[] = {nx_48730, nz_48731, get(self, NM(0), SITE(73291)), get(self, NM(298), SITE(73292))}; invoke(t108722, NM(918), SITE(73293), t108723, uint32_t(4)); }); }); truthy(t108731) ? t108731 : ({ const bool t108730 = (!truthy(({ const Value t108724 = L2_48708; ({ const Value t108725[] = {x_48703, z_48704}; invoke(t108724, NM(958), SITE(73294), t108725, uint32_t(2)); }); })) && !truthy(({ const Value t108726 = L2_48708; ({ const Value t108727[] = {get(self, NM(0), SITE(73295)), get(self, NM(298), SITE(73296))}; invoke(t108726, NM(958), SITE(73297), t108727, uint32_t(2)); }); }))); !t108730 ? Value(t108730) : ({ const Value t108728 = L2_48708; ({ const Value t108729[] = {nx_48730, nz_48731}; invoke(t108728, NM(958), SITE(73298), t108729, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t108737 = g_48732; !truthy(t108737) ? t108737 : Value(({ Value t108736 = ({ const Value t108733 = add(({ const Value t108732 = get(self, NM(1424), SITE(73299)); truthy(t108732) ? t108732 : Value(0.0); }), dt_48725); set(self, NM(1424), t108733, SITE(73300)); t108733; }); less(t108736, Value((truthy(({ const Value t108735 = get(g_48732, NM(11), SITE(73301)); !truthy(t108735) ? t108735 : ({ const Value t108734 = get(g_48732, NM(905), SITE(73302)); truthy(t108734) ? t108734 : Value(less(get(g_48732, NM(89), SITE(73303)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t108738 = self; invoke(t108738, NM(636), SITE(73304), nullptr, uint32_t(0)); });
(void)(slow4_48719 = Value(0.0));
if (truthy(({ const bool t108743 = less(get(g_48732, NM(321), SITE(73305)), Value(0.1), 1); t108743 ? Value(t108743) : ({ const Value t108742 = ({ const Value t108740 = get(g_48732, NM(11), SITE(73306)); !truthy(t108740) ? t108740 : ({ const Value t108739 = get(g_48732, NM(905), SITE(73307)); truthy(t108739) ? t108739 : Value(less(get(g_48732, NM(89), SITE(73308)), Value(0.0), 0)); }); }); !truthy(t108742) ? t108742 : Value(less(({ const Value t108741 = get(self, NM(1510), SITE(73309)); truthy(t108741) ? t108741 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t108745 = add(({ const Value t108744 = get(self, NM(1510), SITE(73310)); truthy(t108744) ? t108744 : Value(0.0); }), Value(1.0)); set(self, NM(1510), t108745, SITE(73311)); t108745; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t108746 = self; ({ const Value t108747[] = {x_48703, z_48704, o_48705}; invoke(t108746, NM(895), SITE(73312), t108747, uint32_t(3)); }); })});
(void)({ const double t108748 = 0.0; set(self, NM(1510), Value(t108748), SITE(73313)); t108748; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t108752 = ({ const Value t108749[] = {Value(0.0), Value(({ Value t108751 = ({ const Value t108750 = get(self, NM(1424), SITE(73314)); truthy(t108750) ? t108750 : Value(0.0); }); (num(t108751) - (num(dt_48725) * 0.5)); }))}; call(G.max8_997, undefined, t108749, uint32_t(2)); }); set(self, NM(1424), t108752, SITE(73315)); t108752; });
(void)({ const Value t108753 = self; const Value t108755 = get(t108753, NM(0), SITE(73316)); const Value t108756 = add(t108755, Value((num(ux_48727) * num(q2_48726)))); set(t108753, NM(0), t108756, SITE(73317)); t108756; });
(void)({ const Value t108757 = self; const Value t108759 = get(t108757, NM(298), SITE(73318)); const Value t108760 = add(t108759, Value((num(uz_48728) * num(q2_48726)))); set(t108757, NM(298), t108760, SITE(73319)); t108760; });
if ((less(({ const Value t108761[] = {ux_48727}; call(G.abs7_998, undefined, t108761, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t108762[] = {Value(dx_48722)}; call(G.abs7_998, undefined, t108762, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t108763 = (less(ux_48727, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(121), Value(t108763), SITE(73320)); t108763; });
}
(void)({ const Value t108764 = listed({Value((num(ux_48727) * v_48706)), Value((num(uz_48728) * v_48706))}); set(self, NM(960), t108764, SITE(73321)); t108764; });
(void)({ const Value t108765 = self; ({ const Value t108766[] = {q2_48726, Value(v_48706)}; invoke(t108765, NM(1592), SITE(73322), t108766, uint32_t(2)); }); });
if (truthy(({ Value t108768; t108768 = ({ const Value t108769 = o_48705; const Value t108770 = get(t108769, NM(921), SITE(73323)); if (t108770.none()) goto L108767; call(t108770, t108769, nullptr, uint32_t(0)); }); L108767: t108768; }))) {
{
(void)({ const Value t108771 = self; invoke(t108771, NM(636), SITE(73324), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t108772 = self; invoke(t108772, NM(636), SITE(73325), nullptr, uint32_t(0)); });
(void)({ const bool t108773 = false; set(self, NM(108), Value(t108773), SITE(73326)); t108773; });
co_return undefined;
}
Value w7607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 34002
static Sleeper g7615(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_48744 = c[0]; Value t108825 = c[1]; if (t108825.undef()) t108825 = Value(2.0); Value secs_48745 = t108825; Value t108826 = c[2]; if (t108826.undef()) t108826 = Value(object()); Value o_48746 = t108826; 
if (truthy(({ const bool t108827 = !truthy(get(self, NM(546), SITE(73383))); !t108827 ? Value(t108827) : get(get(self, NM(848), SITE(73384)), NM(894), SITE(73385)); }))) {
{
if (truthy(({ const Value t108828 = G.NOAIR_1007; ({ const Value t108829[] = {pose3_48744}; invoke(t108828, NM(10), SITE(73386), t108829, uint32_t(1)); }); }))) {
{
(void)(pose3_48744 = TX(217));
(void)(o_48746 = ({ Obj* t108830 = object(2); copyInto(t108830, o_48746); t108830->put(NM(10), ({ 0.0; undefined; })); Value{t108830}; }));
}
} else {
(void)(pose3_48744 = ({ const Value t108832 = ({ Value t108831 = G.SIP_1008; element(t108831, pose3_48744); }); truthy(t108832) ? t108832 : pose3_48744; }));
}
}
}
const Value t108833 = o_48746; needObject(t108833); Value dir_48747 = get(t108833, NM(121), SITE(73387)); Value t108834 = get(t108833, NM(938), SITE(73388)); if (t108834.undef()) t108834 = Value(90.0); Value most_48748 = t108834; Value more7_48749 = restOf(t108833, {NM(121), NM(938)});
if ((equal(pose3_48744, TX(687)) && equal(get(o_48746, NM(10), SITE(73389)), TX(701)))) {
(void)({ const Value t108835 = get(self, NM(131), SITE(73390)); ({ const Value t108836[] = {TX(4128), Value((-30.0)), self, Value(0.8)}; invoke(t108835, NM(879), SITE(73391), t108836, uint32_t(4)); }); });
}
if (truthy(dir_48747)) {
(void)({ const Value t108837 = dir_48747; set(self, NM(121), t108837, SITE(73392)); t108837; });
}
if (({ Value t108838 = get(self, NM(94), SITE(73393)); !equal(t108838, pose3_48744); })) {
(void)({ const double t108839 = 0.0; set(self, NM(89), Value(t108839), SITE(73394)); t108839; });
}
(void)({ const Value t108840 = pose3_48744; set(self, NM(94), t108840, SITE(73395)); t108840; });
Value was_48750 = Value(object());
for (Keys t108841(more7_48749); t108841.next();) { Value k_48752 = t108841.now();
{
(void)({ const Value t108842 = element(self, k_48752); put(was_48750, k_48752, t108842); t108842; });
(void)({ const Value t108843 = element(more7_48749, k_48752); put(self, k_48752, t108843); t108843; });
}
}
Value t_48751 = Value(0.0);
while ((equal(Value(kindOf(secs_48745)), TX(252)) ? (!truthy(call(secs_48745, undefined, nullptr, uint32_t(0))) && less(t_48751, most_48748, 0)) : less(t_48751, secs_48745, 0))) {
(void)(t_48751 = ({ Value t108844 = t_48751; add(t108844, (co_await Rest{undefined})); }));
}
(void)({ const Value t108845 = global(NM(2), SITE(73396)); ({ const Value t108846[] = {self, was_48750}; invoke(t108845, NM(542), SITE(73397), t108846, uint32_t(2)); }); });
if (!truthy(get(o_48746, NM(891), SITE(73398)))) {
{
(void)({ const Value t108848 = ({ const Value t108847 = get(self, NM(574), SITE(73399)); truthy(t108847) ? t108847 : TX(208); }); set(self, NM(94), t108848, SITE(73400)); t108848; });
(void)({ const double t108849 = 0.0; set(self, NM(89), Value(t108849), SITE(73401)); t108849; });
}
}
co_return undefined;
}
Value w7615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 34260
Value w7640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48846 = c[0]; Value t109197 = c[1]; if (t109197.undef()) t109197 = get(self, NM(0), SITE(73686)); Value x_48847 = t109197; Value t109198 = c[2]; if (t109198.undef()) t109198 = get(self, NM(298), SITE(73687)); Value z_48848 = t109198; Value t109199 = c[3]; if (t109199.undef()) t109199 = Value(object()); Value o_48849 = t109199; 
return ({ const Value t109200 = self; ({ const Value t109201[] = {({ Obj* t109202 = object(2); t109202->put(NM(913), kind3_48846); copyInto(t109202, o_48849); Value{t109202}; }), x_48847, z_48848}; invoke(t109200, NM(563), SITE(73688), t109201, uint32_t(3)); }); });
}
// function 34681
Value w7707(const Call& c) { (void)c;     Value S37_49024 = c[0]; 
return get(S37_49024, NM(64), SITE(74270));
}
// function 36592
Value w7878(const Call& c) { (void)c;   const Value e_49963 = c.fn->held_()[0];  Value q2_49975 = c[0]; 
return ({ const bool t111785 = !truthy(element(q2_49975, 2.0)); t111785 ? Value(t111785) : ({ const Value t111782 = q2_49975; const Value t111783 = element(t111782, Value(2.0)); ({ const Value t111784[] = {e_49963}; call(t111783, t111782, t111784, uint32_t(1)); }); }); });
}
// formsOf 37610
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value i_50119 = c[0]; 
return ({ const Value t112068 = G.kept2_1064; const Value t112069 = i_50119; Value t112067 = element(t112068, t112069); if (t112067.none()) { t112067 = ({ const Value t112071 = ({ const Value t112070 = element(G.FORMS_1063, i_50119); truthy(t112070) ? t112070 : Value(array()); }); ({ const Value t112072[] = {Value(function(w7908, "", 1, {i_50119}, 2))}; invoke(t112071, NM(41), SITE(75975), t112072, uint32_t(1)); }); }); put(t112068, t112069, t112067); } t112067; });
}
// clamp8 43249
Value w8010(const Call& c) { (void)c;     Value x_50509 = c[0]; Value t112863 = c[1]; if (t112863.undef()) t112863 = Value(0.0); Value a2_50510 = t112863; Value t112864 = c[2]; if (t112864.undef()) t112864 = Value(1.0); Value b_50511 = t112864; 
return (less(x_50509, a2_50510, 0) ? a2_50510 : (less(x_50509, b_50511, 1) ? b_50511 : x_50509));
}
// by2 43486
Value f8035(Value f3_50664, Value l_50662) { 
return ({ const Value t113155 = l_50662; ({ const Value t113156[] = {f3_50664}; invoke(t113155, NM(4), SITE(76651), t113156, uint32_t(1)); }); });
}
// looks 43523
Value w8048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50700 = c[0]; Value b_50701 = c[1]; Value t113229 = c[2]; if (t113229.undef()) t113229 = Value(1.0); Value side7_50702 = t113229; 
Value out7_50703 = Value(array());
{ Value n3_50704 = ({ const Value t113231[] = {Value((num(a2_50700) / G.STEP5_1169))}; call(G.floor4_1172, undefined, t113231, uint32_t(1)); });
for (; less(Value(({ Value t113232 = n3_50704; (num(t113232) * G.STEP5_1169); })), b_50701, 0); (n3_50704 = Value((num(n3_50704) + 1.0)))) {
{
Value k_50705 = ({ const Value t113233 = self; ({ const Value t113234[] = {Value((({ Value t113235 = n3_50704; (num(t113235) * G.STEP5_1169); }) + 1.0)), side7_50702}; invoke(t113233, NM(494), SITE(76700), t113234, uint32_t(2)); }); }); Value q2_50706 = ({ const Value t113236 = out7_50703; ({ const Value t113237[] = {Value((-1.0))}; invoke(t113236, NM(6), SITE(76701), t113237, uint32_t(1)); }); });
if (truthy(({ const Value t113239 = q2_50706; !truthy(t113239) ? t113239 : Value(({ Value t113238 = get(get(q2_50706, NM(88), SITE(76702)), NM(341), SITE(76703)); equal(t113238, get(k_50705, NM(341), SITE(76704))); })); }))) {
(void)({ const Value t113243 = ({ const Value t113240[] = {b_50701, Value(({ double t113242 = ({ Value t113241 = n3_50704; (num(t113241) * G.STEP5_1169); }); (t113242 + G.STEP5_1169); }))}; call(G.min9_1174, undefined, t113240, uint32_t(2)); }); set(q2_50706, NM(343), t113243, SITE(76705)); t113243; });
} else {
(void)({ const Value t113244 = out7_50703; ({ const Value t113245[] = {made(SHAPE(1376), {({ const Value t113246[] = {a2_50700, Value(({ Value t113247 = n3_50704; (num(t113247) * G.STEP5_1169); }))}; call(G.max9_1175, undefined, t113246, uint32_t(2)); }), ({ const Value t113248[] = {b_50701, Value(({ double t113250 = ({ Value t113249 = n3_50704; (num(t113249) * G.STEP5_1169); }); (t113250 + G.STEP5_1169); }))}; call(G.min9_1174, undefined, t113248, uint32_t(2)); }), k_50705})}; invoke(t113244, NM(5), SITE(76706), t113245, uint32_t(1)); }); });
}
}
} }
return out7_50703;
}
// function 43720
Value w8091(const Call& c) { (void)c;   const Value area5_50773 = c.fn->held_()[0]; const Value soil_50858 = c.fn->held_()[1]; const Value out7_50764 = c.fn->held_()[2];  Value p_50923 = c[0]; 
return f8067(p_50923, soil_50858, made(SHAPE(186), {Value(1.4)}), out7_50764);
}
// puddle 46653
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52060 = c[0]; 
Value r_52061 = ({ const Value t115961[] = {get(self, NM(296), SITE(78234)), Value(2101.0), i_52060}; call(G.hash_28, undefined, t115961, uint32_t(3)); }); double a2_52062 = ({ double t115963 = (num(i_52060) * 26.0); (t115963 + (20.0 * num(({ const Value t115962[] = {get(self, NM(296), SITE(78235)), Value(2102.0), i_52060}; call(G.hash_28, undefined, t115962, uint32_t(3)); })))); }); double len_52063 = (2.2 + (7.0 * Jpow(num(({ const Value t115964[] = {get(self, NM(296), SITE(78236)), Value(2103.0), i_52060}; call(G.hash_28, undefined, t115964, uint32_t(3)); })), 2.0)));
return listed({Value(a2_52062), Value((a2_52062 + len_52063)), Value((0.6 + (9.0 * num(r_52061))))});
}
// function 48116
Value w8379(const Call& c) { (void)c;   const Value R3_52728 = c.fn->held_()[0];  Value i_52783 = c[0]; 
return element(get(R3_52728, NM(1362), SITE(79947)), i_52783);
}
// puddles 48154
Value w8383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52815 = c[0]; Value R3_52816 = c[1]; 
const Value t118062 = K_52815; needObject(t118062); Value c2_52817 = get(t118062, NM(127), SITE(79951)); Value css11_52818 = get(t118062, NM(359), SITE(79952)); Value mixc12_52819 = get(t118062, NM(360), SITE(79953)); Value L2_52820 = get(t118062, NM(97), SITE(79954)); Value here3_52821 = get(t118062, NM(309), SITE(79955)); Value PX_52822 = get(t118062, NM(419), SITE(79956)); Value PY_52823 = get(t118062, NM(420), SITE(79957)); Value world_52824 = get(t118062, NM(308), SITE(79958)); Value f3_52825 = get(t118062, NM(101), SITE(79959)); Value dz_52826 = get(t118062, NM(409), SITE(79960)); Value WHITE30_52827 = get(t118062, NM(1001), SITE(79961)); Value smear_52828 = get(t118062, NM(486), SITE(79962)); Value time_52829 = get(t118062, NM(90), SITE(79963)); Value W6_52830 = get(self, NM(746), SITE(79964)); Value g_52831 = get(W6_52830, NM(479), SITE(79965));
if ((less(get(g_52831, NM(1483), SITE(79966)), Value(0.6), 0) || less(get(here3_52821, NM(2698), SITE(79967)), Value(0.7), 1))) {
return undefined;
}
Value sky2_52832 = ({ const Value t118063[] = {({ const Value t118064[] = {get(L2_52820, NM(399), SITE(79968)), get(L2_52820, NM(38), SITE(79969)), Value(0.25)}; call(mixc12_52819, undefined, t118064, uint32_t(3)); }), WHITE30_52827, Value((0.22 * num(get(L2_52820, NM(389), SITE(79970)))))}; call(mixc12_52819, undefined, t118063, uint32_t(3)); }); double i0_52833 = (std::floor((num(get(K_52815, NM(306), SITE(79971))) / 26.0)) - 1.0); double i1_52834 = std::ceil((num(get(K_52815, NM(307), SITE(79972))) / 26.0)); Value rim4_52835 = Value(array()); Value fill_52836 = Value(array()); Value land_52837 = Value(array());
{ double i_52840 = i0_52833;
for (; (i_52840 <= i1_52834); (i_52840 = (i_52840 + 1.0))) {
{
const Value t118068 = listOf(({ const Value t118066 = W6_52830; ({ const Value t118067[] = {Value(i_52840)}; invoke(t118066, NM(2702), SITE(79973), t118067, uint32_t(1)); }); })); Value a2_52841 = element(t118068, 0.0); Value b_52842 = element(t118068, 1.0); Value need3_52843 = element(t118068, 2.0);
if (truthy(({ const bool t118071 = less(get(g_52831, NM(1483), SITE(79974)), need3_52843, 2); t118071 ? Value(t118071) : ({ const Value t118069 = get(R3_52816, NM(346), SITE(79975)); ({ const Value t118070[] = {Value(function(w8384, "", 1, {b_52842, a2_52841}, 2))}; invoke(t118069, NM(8), SITE(79976), t118070, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_52844 = ({ const Value t118072[] = {Value((num(get(g_52831, NM(1483), SITE(79977))) - num(need3_52843))), Value(0.0), Value(2.5)}; call(G.ease_27, undefined, t118072, uint32_t(3)); }); Value z_52845 = ({ Value t118074 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t118074, double(i32((num(({ const Value t118073[] = {get(world_52824, NM(296), SITE(79978)), Value(2104.0), Value(i_52840)}; call(G.hash_28, undefined, t118073, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_52846 = (num(f3_52825) / num(add(z_52845, dz_52826))); double x_52847 = (num(({ Value t118077 = ({ const Value t118075[] = {a2_52841, z_52845}; call(PX_52822, undefined, t118075, uint32_t(2)); }); add(t118077, ({ const Value t118076[] = {b_52842, z_52845}; call(PX_52822, undefined, t118076, uint32_t(2)); })); })) / 2.0); double rx_52848 = ({ double t118078 = (((num(b_52842) - num(a2_52841)) / 2.0) * m3_52846); (t118078 * (0.45 + (0.55 * num(q2_52844)))); }); Value y_52849 = ({ const Value t118079[] = {({ const Value t118080 = world_52824; ({ const Value t118081[] = {Value((num(add(a2_52841, b_52842)) / 2.0))}; invoke(t118080, NM(481), SITE(79979), t118081, uint32_t(1)); }); }), z_52845}; call(PY_52823, undefined, t118079, uint32_t(2)); }); double p_52850 = std::atan(({ double t118087 = ({ Value t118086 = ({ const Value t118082 = world_52824; ({ const Value t118083[] = {b_52842}; invoke(t118082, NM(481), SITE(79980), t118083, uint32_t(1)); }); }); (num(t118086) - num(({ const Value t118084 = world_52824; ({ const Value t118085[] = {a2_52841}; invoke(t118084, NM(481), SITE(79981), t118085, uint32_t(1)); }); }))); }); (t118087 / (num(b_52842) - num(a2_52841))); }));
(void)({ const Value t118088 = fill_52836; ({ const Value t118089[] = {listed({Value(x_52847), y_52849, Value(rx_52848), Value(Jmax(1.0, ({ double t118091 = ({ double t118090 = (((0.3 * m3_52846) * num(f3_52825)) / 14.0); (t118090 / num(add(z_52845, dz_52826))); }); (t118091 * (0.5 + (0.5 * num(q2_52844)))); }))), Value(p_52850), Value(i_52840)})}; invoke(t118088, NM(5), SITE(79982), t118089, uint32_t(1)); }); });
if (less(get(g_52831, NM(1483), SITE(79983)), Value(5.0), 1)) {
for (Walk t118092(listed({Value(0.0), Value(1.0)})); t118092.next();) { Value e_52852 = t118092.now();
{
double Z5_52853 = (38.0 + (46.0 * num(({ const Value t118093[] = {get(world_52824, NM(296), SITE(79984)), add(Value(2105.0), e_52852), Value(i_52840)}; call(G.hash_28, undefined, t118093, uint32_t(3)); })))); Value X_52854 = add(a2_52841, Value((40.0 * num(({ const Value t118094[] = {get(world_52824, NM(296), SITE(79985)), add(Value(2107.0), e_52852), Value(i_52840)}; call(G.hash_28, undefined, t118094, uint32_t(3)); }))))); double M6_52855 = (num(f3_52825) / num(add(Value(Z5_52853), dz_52826))); Value xx_52856 = ({ const Value t118095[] = {X_52854, Value(Z5_52853)}; call(PX_52822, undefined, t118095, uint32_t(2)); }); Value yy_52857 = ((Z5_52853 < 52.0) ? add(({ const Value t118096[] = {({ const Value t118097 = world_52824; ({ const Value t118098[] = {X_52854}; invoke(t118097, NM(481), SITE(79986), t118098, uint32_t(1)); }); }), Value(Z5_52853)}; call(PY_52823, undefined, t118096, uint32_t(2)); }), Value(1.0)) : add(({ const Value t118099[] = {({ const Value t118100 = get(K_52815, NM(287), SITE(79987)); ({ const Value t118101[] = {X_52854, Value(Z5_52853)}; invoke(t118100, NM(6), SITE(79988), t118101, uint32_t(2)); }); }), Value(Z5_52853)}; call(PY_52823, undefined, t118099, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z5_52853), add(get(R3_52816, NM(1367), SITE(79989)), Value(2.0)), 1)) {
(void)({ const Value t118102 = land_52837; ({ const Value t118103[] = {listed({xx_52856, yy_52857, Value(({ double t118106 = ((2.0 + (6.0 * num(({ const Value t118104[] = {get(world_52824, NM(296), SITE(79990)), Value(2109.0), Value(i_52840)}; call(G.hash_28, undefined, t118104, uint32_t(3)); })))) * M6_52855); (t118106 * num(({ const Value t118105[] = {get(g_52831, NM(1483), SITE(79991)), Value(4.0), Value(11.0)}; call(G.ease_27, undefined, t118105, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M6_52855) * M6_52855) / 14.0) * 0.1))), Value(0.0)})}; invoke(t118102, NM(5), SITE(79992), t118103, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_52835; undefined; });
if (truthy(lengthOf(land_52837, SITE(79993)))) {
{
(void)f8385(land_52837, c2_52817);
(void)({ const Value t118109 = ({ const Value t118107[] = {({ const Value t118108[] = {sky2_52832, get(L2_52820, NM(287), SITE(79994)), Value(0.22)}; call(mixc12_52819, undefined, t118108, uint32_t(3)); }), Value(0.42)}; call(css11_52818, undefined, t118107, uint32_t(2)); }); set(c2_52817, NM(49), t118109, SITE(79995)); t118109; });
(void)({ const Value t118110 = c2_52817; invoke(t118110, NM(74), SITE(79996), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_52836, SITE(79997)))) {
return undefined;
}
double blur3_52839 = (1.0 / (1.0 + (num(smear_52828) * 0.25)));
(void)f8385(fill_52836, c2_52817);
(void)({ const Value t118112 = ({ const Value t118111[] = {sky2_52832, Value((0.5 + (0.22 * blur3_52839)))}; call(css11_52818, undefined, t118111, uint32_t(2)); }); set(c2_52817, NM(49), t118112, SITE(79998)); t118112; });
(void)({ const Value t118113 = c2_52817; invoke(t118113, NM(74), SITE(79999), nullptr, uint32_t(0)); });
(void)({ const Value t118114 = c2_52817; invoke(t118114, NM(148), SITE(80000), nullptr, uint32_t(0)); });
for (Walk t118115(fill_52836); t118115.next();) { const Value t118116 = listOf(t118115.now()); Value x_52866 = element(t118116, 0.0); Value y_52867 = element(t118116, 1.0); Value rx_52868 = element(t118116, 2.0); Value ry_52869 = element(t118116, 3.0);
{
(void)({ const Value t118117 = c2_52817; ({ const Value t118118[] = {Value((num(x_52866) - (num(rx_52868) * 0.7))), Value((num(y_52867) - (num(ry_52869) * 0.35)))}; invoke(t118117, NM(149), SITE(80001), t118118, uint32_t(2)); }); });
(void)({ const Value t118119 = c2_52817; ({ const Value t118120[] = {x_52866, Value((num(y_52867) - (num(ry_52869) * 0.75))), add(x_52866, Value((num(rx_52868) * 0.55))), Value((num(y_52867) - (num(ry_52869) * 0.4)))}; invoke(t118119, NM(157), SITE(80002), t118120, uint32_t(4)); }); });
}
}
(void)({ const Value t118123 = ({ const Value t118121[] = {({ const Value t118122[] = {sky2_52832, WHITE30_52827, Value(0.5)}; call(mixc12_52819, undefined, t118122, uint32_t(3)); }), Value((0.45 * blur3_52839))}; call(css11_52818, undefined, t118121, uint32_t(2)); }); set(c2_52817, NM(146), t118123, SITE(80003)); t118123; });
(void)({ const double t118124 = 0.7; set(c2_52817, NM(147), Value(t118124), SITE(80004)); t118124; });
(void)({ const Value t118125 = c2_52817; invoke(t118125, NM(150), SITE(80005), nullptr, uint32_t(0)); });
if ((less(get(here3_52821, NM(293), SITE(80006)), Value(0.05), 1) && less(smear_52828, Value(1.6), 0))) {
{
(void)({ const Value t118126 = c2_52817; invoke(t118126, NM(148), SITE(80007), nullptr, uint32_t(0)); });
for (Walk t118127(fill_52836); t118127.next();) { const Value t118128 = listOf(t118127.now()); Value x_52870 = element(t118128, 0.0); Value y_52871 = element(t118128, 1.0); Value rx_52872 = element(t118128, 2.0); Value ry_52873 = element(t118128, 3.0); Value i_52874 = element(t118128, 5.0);
{ double e_52875 = 0.0;
for (; (e_52875 < 3.0); (e_52875 = (e_52875 + 1.0))) {
{
Value u_52876 = ({ double t118131 = (num(time_52829) * 1.7); add(Value(t118131), ({ const Value t118130[] = {i_52874, Value(e_52875)}; call(G.hash_28, undefined, t118130, uint32_t(2)); })); }); double n3_52877 = std::floor(num(u_52876)); double q2_52878 = (num(u_52876) - n3_52877); Value X_52879 = add(x_52870, Value(({ double t118133 = (num(rx_52872) * 1.4); (t118133 * (num(({ const Value t118132[] = {i_52874, Value(e_52875), Value(n3_52877)}; call(G.hash_28, undefined, t118132, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t118134 = c2_52817; ({ const Value t118135[] = {add(X_52879, Value(((num(ry_52873) * 1.8) * q2_52878))), y_52871}; invoke(t118134, NM(149), SITE(80008), t118135, uint32_t(2)); }); });
(void)({ const Value t118136 = c2_52817; ({ const Value t118137[] = {X_52879, y_52871, Value((((num(ry_52873) * 1.8) * q2_52878) + 0.3)), Value((((num(ry_52873) * 0.6) * q2_52878) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1319)}; invoke(t118136, NM(170), SITE(80009), t118137, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t118139 = ({ const Value t118138[] = {WHITE30_52827, Value(0.35)}; call(css11_52818, undefined, t118138, uint32_t(2)); }); set(c2_52817, NM(146), t118139, SITE(80010)); t118139; });
(void)({ const double t118140 = 0.6; set(c2_52817, NM(147), Value(t118140), SITE(80011)); t118140; });
(void)({ const Value t118141 = c2_52817; invoke(t118141, NM(150), SITE(80012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open 49680
Value w8474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53663 = c[0]; Value z_53664 = c[1]; 
Value seen2_53665 = ({ const Value t119555 = get(self, NM(447), SITE(81089)); ({ const Value t119556[] = {X_53663, z_53664}; invoke(t119555, NM(433), SITE(81090), t119556, uint32_t(2)); }); });
if (less(seen2_53665, Value(1.0), 0)) {
return seen2_53665;
}
(void)({ const Value t119557 = self; ({ const Value t119558[] = {X_53663, Value(1000000000.0), Value(0.0)}; invoke(t119557, NM(455), SITE(81091), t119558, uint32_t(3)); }); });
for (Walk t119559(get(self, NM(327), SITE(81092))); t119559.next();) { Value i_53666 = t119559.now();
if ((less(z_53664, get(i_53666, NM(298), SITE(81093)), 0) && ({ double t119561 = std::fabs((num(X_53663) - num(get(i_53666, NM(283), SITE(81094))))); (t119561 < ({ double t119560 = (equal(get(i_53666, NM(286), SITE(81095)), TX(319)) ? 230.0 : 45.0); (t119560 + (num(z_53664) * 0.42)); })); }))) {
return Value((((equal(get(i_53666, NM(286), SITE(81096)), TX(319)) || equal(get(i_53666, NM(286), SITE(81097)), TX(6460))) || equal(get(i_53666, NM(286), SITE(81098)), TX(6461))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// firBig 49861
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53796 = c[0]; 
Value l_53797 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_53798 = Value(array()); double n3_53799 = (8.0 + double(i32((num(({ const Value t119843[] = {s2_53796, Value(1.0)}; call(G.hash_28, undefined, t119843, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_53800 = (0.17 + (0.06 * num(({ const Value t119844[] = {s2_53796, Value(2.0)}; call(G.hash_28, undefined, t119844, uint32_t(2)); }))));
(void)({ const Value t119845 = Value(array()); set(l_53797, NM(370), t119845, SITE(81287)); t119845; });
{ double i_53806 = 0.0;
for (; (i_53806 < n3_53799); (i_53806 = (i_53806 + 1.0))) {
{
const Value t119847 = listOf(f8489(i_53806, 3.0, n3_53799, w_53800, s2_53796)); Value q2_53807 = element(t119847, 0.0); Value y_53808 = element(t119847, 1.0); double g_53809 = (0.93 / n3_53799);
(void)({ const Value t119848 = l_53797; ({ const Value t119849[] = {listed({Value(((-num(q2_53807)) * 0.9)), add(y_53808, Value(0.012))}), listed({Value((-num(q2_53807))), Value((num(y_53808) - 0.006))}), listed({Value(((-num(q2_53807)) * 0.62)), add(y_53808, Value((g_53809 * 0.34)))}), listed({Value(((-num(q2_53807)) * 0.44)), add(y_53808, Value((g_53809 * 0.62)))})}; invoke(t119848, NM(5), SITE(81288), t119849, uint32_t(4)); }); });
if (truthy(i_53806)) {
(void)({ const Value t119850 = get(l_53797, NM(370), SITE(81289)); ({ const Value t119851[] = {listed({listed({Value(((-num(q2_53807)) * 0.98)), add(y_53808, Value(0.002))}), listed({Value(((-num(q2_53807)) * 0.6)), add(y_53808, Value((g_53809 * 0.36)))}), listed({Value(((-num(q2_53807)) * 0.12)), add(y_53808, Value((g_53809 * 0.5)))}), listed({Value(((-num(q2_53807)) * 0.3)), add(y_53808, Value((g_53809 * 0.16)))})})}; invoke(t119850, NM(5), SITE(81290), t119851, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119852 = l_53797; ({ const Value t119853[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119852, NM(5), SITE(81291), t119853, uint32_t(1)); }); });
{ double i_53810 = (n3_53799 - 1.0);
for (; (i_53810 >= 0.0); (i_53810 = (i_53810 - 1.0))) {
{
const Value t119855 = listOf(f8489(i_53810, 4.0, n3_53799, w_53800, s2_53796)); Value q2_53811 = element(t119855, 0.0); Value y_53812 = element(t119855, 1.0); double g_53813 = (0.93 / n3_53799);
(void)({ const Value t119856 = l_53797; ({ const Value t119857[] = {listed({Value((num(q2_53811) * 0.44)), add(y_53812, Value((g_53813 * 0.62)))}), listed({Value((num(q2_53811) * 0.62)), add(y_53812, Value((g_53813 * 0.34)))}), listed({q2_53811, Value((num(y_53812) - 0.006))}), listed({Value((num(q2_53811) * 0.9)), add(y_53812, Value(0.012))})}; invoke(t119856, NM(5), SITE(81292), t119857, uint32_t(4)); }); });
if (truthy(i_53810)) {
(void)({ const Value t119858 = get(l_53797, NM(370), SITE(81293)); ({ const Value t119859[] = {listed({listed({Value((num(q2_53811) * 0.98)), add(y_53812, Value(0.002))}), listed({Value((num(q2_53811) * 0.6)), add(y_53812, Value((g_53813 * 0.36)))}), listed({Value((num(q2_53811) * 0.06)), add(y_53812, Value((g_53813 * 0.5)))}), listed({Value((num(q2_53811) * 0.34)), add(y_53812, Value((g_53813 * 0.16)))})})}; invoke(t119858, NM(5), SITE(81294), t119859, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119860 = l_53797; ({ const Value t119861[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t119860, NM(5), SITE(81295), t119861, uint32_t(2)); }); });
(void)({ const Value t119862 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_53797, NM(356), t119862, SITE(81296)); t119862; });
(void)({ R3_53798; undefined; });
return l_53797;
}
// spread 50117
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53967 = c[0]; Value i_53968 = c[1]; Value k_53969 = c[2]; 
Value a2_53970 = ({ Value t120150 = ({ double t120148 = (num(i_53968) * 0.6180339887); add(Value(t120148), ({ const Value t120147[] = {seed2_53967, Value(966.0), k_53969}; call(G.hash_28, undefined, t120147, uint32_t(3)); })); }); add(t120150, Value((0.07 * (num(({ const Value t120149[] = {seed2_53967, Value(967.0), i_53968}; call(G.hash_28, undefined, t120149, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_53970) - std::floor(num(a2_53970))));
}
// banana 55996
Value w8699(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54896 = c[0]; 
Value m3_54897 = Value(array()); double n3_54898 = (2.0 + double(i32((num(({ const Value t121700[] = {s2_54896, Value(1.0)}; call(G.hash_28, undefined, t121700, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_54900 = 0.0;
for (; (q2_54900 < n3_54898); (q2_54900 = (q2_54900 + 1.0))) {
{
double x_54901 = ((q2_54900 - ((n3_54898 - 1.0) / 2.0)) * 0.3); double h4_54902 = (0.42 + (0.16 * num(({ const Value t121702[] = {s2_54896, Value(q2_54900), Value(2.0)}; call(G.hash_28, undefined, t121702, uint32_t(3)); }))));
(void)({ const Value t121703 = m3_54897; ({ const Value t121704[] = {({ const Value t121705[] = {Value((x_54901 * 0.7)), Value(0.0), Value(x_54901), Value(h4_54902), Value(0.05), Value(0.035)}; call(G.stick_1577, undefined, t121705, uint32_t(6)); })}; invoke(t121703, NM(5), SITE(82604), t121704, uint32_t(1)); }); });
{ double i_54903 = 0.0;
for (; (i_54903 < 6.0); (i_54903 = (i_54903 + 1.0))) {
{
Value a2_54904 = ({ Value t121709 = ({ const Value t121707[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_54903 / 5.0))}; call(G.mix_25, undefined, t121707, uint32_t(3)); }); add(t121709, Value((0.2 * (num(({ const Value t121708[] = {s2_54896, Value(q2_54900), Value(i_54903)}; call(G.hash_28, undefined, t121708, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t121710 = m3_54897; ({ const Value t121711[] = {({ const Value t121712[] = {Value(x_54901), Value(h4_54902), a2_54904, Value((0.42 + (0.12 * num(({ const Value t121713[] = {s2_54896, Value(i_54903), Value((q2_54900 + 5.0))}; call(G.hash_28, undefined, t121713, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_54904)))))), Value(0.1), Value(0.0)}; call(G.frond_1581, undefined, t121712, uint32_t(7)); })}; invoke(t121710, NM(5), SITE(82605), t121711, uint32_t(1)); }); });
}
} }
}
} }
Value g_54899 = ({ const Value t121714[] = {m3_54897}; call(G.many_1576, undefined, t121714, uint32_t(1)); });
(void)({ const Value t121715 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_54899, NM(449), t121715, SITE(82606)); t121715; });
return g_54899;
}
// fern 56062
Value w8703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54939 = c[0]; 
Value m3_54940 = Value(array());
{ double i_54941 = 0.0;
for (; (i_54941 < 9.0); (i_54941 = (i_54941 + 1.0))) {
{
Value a2_54942 = ({ Value t121790 = ({ const Value t121788[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_54941 / 8.0))}; call(G.mix_25, undefined, t121788, uint32_t(3)); }); add(t121790, Value((0.1 * (num(({ const Value t121789[] = {s2_54939, Value(i_54941)}; call(G.hash_28, undefined, t121789, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t121791 = m3_54940; ({ const Value t121792[] = {({ const Value t121793[] = {Value(0.0), Value(0.04), a2_54942, Value((0.72 + (0.3 * num(({ const Value t121794[] = {s2_54939, Value(i_54941), Value(2.0)}; call(G.hash_28, undefined, t121794, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_54942)))) + 0.04)), Value(0.1)}; call(G.frond_1581, undefined, t121793, uint32_t(6)); })}; invoke(t121791, NM(5), SITE(82625), t121792, uint32_t(1)); }); });
}
} }
return ({ const Value t121795[] = {m3_54940}; call(G.many_1576, undefined, t121795, uint32_t(1)); });
}
// function 56966
Value w8741(const Call& c) { Globals& G = *now_; (void)c;   const double a2_55160 = num(c.fn->held_()[0]); const double w_55161 = num(c.fn->held_()[1]); const double y_55163 = num(c.fn->held_()[2]); const double up6_55162 = num(c.fn->held_()[3]);  Value u_55167 = c[0]; 
return listed({listed({({ const Value t122350[] = {Value((a2_55160 - 1.4)), Value(((a2_55160 + w_55161) + 1.4)), u_55167}; call(G.mix_25, undefined, t122350, uint32_t(3)); }), Value(((y_55163 + up6_55162) + 1.4))}), listed({({ const Value t122351[] = {Value((a2_55160 + 1.1)), Value(((a2_55160 + w_55161) - 1.1)), u_55167}; call(G.mix_25, undefined, t122351, uint32_t(3)); }), Value(((y_55163 + up6_55162) + 4.8))})});
}
// panes3 58559
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value K_56148 = c[0]; Value P14_56149 = c[1]; Value a2_56150 = c[2]; Value b_56151 = c[3]; Value w_56152 = c[4]; Value h4_56153 = c[5]; Value cols_56154 = c[6]; Value rows2_56155 = c[7]; Value seed2_56156 = c[8]; Value t125212 = c[9]; if (t125212.undef()) t125212 = Value(object()); Value o_56157 = t125212; 
const Value t125213 = K_56148; needObject(t125213); Value c2_56158 = get(t125213, NM(127), SITE(84920)); Value L2_56159 = get(t125213, NM(97), SITE(84921)); Value q2_56160 = Value(object()); double ww_56161 = (num(w_56152) / num(cols_56154)); double hh_56162 = (num(h4_56153) / num(rows2_56155)); double W6_56163 = ({ double t125215 = (ww_56161 * num(({ const Value t125214 = get(o_56157, NM(32), SITE(84922)); truthy(t125214) ? t125214 : Value(0.66); }))); (t125215 * num(get(P14_56149, NM(361), SITE(84923)))); }); double H5_56164 = ({ double t125217 = (hh_56162 * num(({ const Value t125216 = get(o_56157, NM(103), SITE(84924)); truthy(t125216) ? t125216 : Value(0.52); }))); (t125217 * num(get(P14_56149, NM(361), SITE(84925)))); });
if (((W6_56163 < 0.6) || (H5_56164 < 0.5))) {
return undefined;
}
{ double e_56167 = 0.0;
for (; less(Value(e_56167), rows2_56155, 0); (e_56167 = (e_56167 + 1.0))) {
{ double k_56168 = 0.0;
for (; less(Value(k_56168), cols_56154, 0); (k_56168 = (k_56168 + 1.0))) {
{
Value v_56169 = ({ const Value t125220[] = {seed2_56156, Value(((e_56167 * 31.0) + 7.0)), Value(k_56168)}; call(G.hash_28, undefined, t125220, uint32_t(3)); }); double g_56170 = std::floor((num(v_56169) * 6.0));
(void)({ const Value t125224 = ({ const Value t125222 = q2_56160; const Value t125223 = Value(g_56170); Value t125221 = element(t125222, t125223); if (!truthy(t125221)) { t125221 = Value(array()); put(t125222, t125223, t125221); } t125221; }); ({ const Value t125225[] = {Value((num(({ const Value t125226 = P14_56149; ({ const Value t125227[] = {add(a2_56150, Value((ww_56161 * (k_56168 + 0.5))))}; invoke(t125226, NM(300), SITE(84926), t125227, uint32_t(1)); }); })) - (W6_56163 / 2.0))), ({ const Value t125228 = P14_56149; ({ const Value t125229[] = {add(b_56151, Value((hh_56162 * ({ double t125231 = (e_56167 + 0.5); (t125231 + (num(({ const Value t125230 = get(o_56157, NM(103), SITE(84927)); truthy(t125230) ? t125230 : Value(0.52); })) / 2.0)); }))))}; invoke(t125228, NM(367), SITE(84928), t125229, uint32_t(1)); }); })}; invoke(t125224, NM(5), SITE(84929), t125225, uint32_t(2)); }); });
}
} }
} }
Value dark4_56165 = ({ const Value t125232 = get(o_56157, NM(79), SITE(84930)); truthy(t125232) ? t125232 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_56166 = ({ const Value t125233 = get(o_56157, NM(1520), SITE(84931)); !t125233.none() ? t125233 : Value(0.5); });
for (Keys t125234(q2_56160); t125234.next();) { Value g_56171 = t125234.now();
{
Value on13_56172 = ({ const Value t125235[] = {K_56148, Value(((num(g_56171) + 0.5) / 6.0)), Value((0.1 + (num(late_56166) * (0.2 + (0.13 * num(g_56171))))))}; call(G.windows2_1653, undefined, t125235, uint32_t(3)); });
(void)({ const Value t125236 = c2_56158; invoke(t125236, NM(148), SITE(84932), nullptr, uint32_t(0)); });
{ double i_56173 = 0.0;
for (; ({ double t125238 = i_56173; less(Value(t125238), lengthOf(element(q2_56160, g_56171), SITE(84933)), 0); }); (void)(i_56173 = (i_56173 + 2.0))) {
(void)({ const Value t125239 = c2_56158; ({ const Value t125240[] = {({ Value t125241 = element(q2_56160, g_56171); element(t125241, i_56173); }), ({ Value t125242 = element(q2_56160, g_56171); element(t125242, (i_56173 + 1.0)); }), Value(W6_56163), Value(H5_56164)}; invoke(t125239, NM(391), SITE(84934), t125240, uint32_t(4)); }); });
} }
(void)({ const Value t125253 = ({ const Value t125243 = K_56148; ({ const Value t125244[] = {({ const Value t125245 = K_56148; ({ const Value t125246[] = {({ const Value t125247 = K_56148; ({ const Value t125248[] = {({ const Value t125249 = L2_56159; ({ const Value t125250[] = {dark4_56165}; invoke(t125249, NM(393), SITE(84935), t125250, uint32_t(1)); }); }), get(L2_56159, NM(399), SITE(84936)), ({ Value t125252 = ({ const Value t125251 = get(o_56157, NM(432), SITE(84937)); !t125251.none() ? t125251 : Value(0.2); }); add(t125252, Value((0.06 * num(g_56171)))); })}; invoke(t125247, NM(360), SITE(84938), t125248, uint32_t(3)); }); }), ((Jmod(num(g_56171), 3.0) == 1.0) ? G.COOL_1634 : (looseEqual(g_56171, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM8_1633)), Value((0.92 * num(on13_56172)))}; invoke(t125245, NM(360), SITE(84939), t125246, uint32_t(3)); }); })}; invoke(t125243, NM(359), SITE(84940), t125244, uint32_t(1)); }); }); set(c2_56158, NM(49), t125253, SITE(84941)); t125253; });
(void)({ const Value t125254[] = {Value(function(w8878, "", 0, {c2_56158}, 2))}; call(G.plain_236, undefined, t125254, uint32_t(1)); });
}
}
return undefined;
}
// roof 58576
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value K_56176 = c[0]; Value P14_56177 = c[1]; Value x_56178 = c[2]; Value w_56179 = c[3]; Value y_56180 = c[4]; Value h4_56181 = c[5]; Value col_56182 = c[6]; Value t125259 = c[7]; if (t125259.undef()) t125259 = Value(object()); Value o_56183 = t125259; 
const Value t125260 = K_56176; needObject(t125260); Value c2_56184 = get(t125260, NM(127), SITE(84944)); Value kind3_56185 = ({ const Value t125261 = get(o_56183, NM(9), SITE(84945)); truthy(t125261) ? t125261 : TX(2206); }); Value e_56186 = ({ const Value t125262 = get(o_56183, NM(901), SITE(84946)); !t125262.none() ? t125262 : Value(1.4); }); Value W6_56187 = add(Value((num(w_56179) / 2.0)), e_56186); Value up6_56188 = ({ const Value t125263 = get(o_56183, NM(104), SITE(84947)); !t125263.none() ? t125263 : Value((0.05 * num(W6_56187))); }); Value R3_56189 = (equal(kind3_56185, TX(292)) ? ({ double t125265 = (num(w_56179) / 2.0); add(Value(t125265), ({ const Value t125264 = get(o_56183, NM(1117), SITE(84948)); !t125264.none() ? t125264 : Value(0.5); })); }) : Value((equal(kind3_56185, TX(297)) ? Jmax(0.6, ({ double t125266 = (num(w_56179) / 2.0); (t125266 - (num(h4_56181) * 1.05)); })) : Jmax(1.0, (num(w_56179) * 0.36))))); double k_56190 = (equal(kind3_56185, TX(292)) ? 1.0 : 0.46); Value t_56191 = ({ const Value t125267 = get(o_56183, NM(977), SITE(84949)); !t125267.none() ? t125267 : Value(Jmax(0.16, (num(h4_56181) * 0.07))); }); Value l_56192 = Value(array()); double n3_56193 = 7.0;
if (equal(kind3_56185, TX(292))) {
{
(void)({ const Value t125268 = l_56192; ({ const Value t125269[] = {listed({Value((num(x_56178) - num(R3_56189))), y_56180}), listed({Value(((num(x_56178) - num(R3_56189)) + 0.12)), add(y_56180, h4_56181)})}; invoke(t125268, NM(5), SITE(84950), t125269, uint32_t(2)); }); });
(void)({ const Value t125270 = l_56192; ({ const Value t125271[] = {listed({Value((num(add(x_56178, R3_56189)) - 0.12)), add(y_56180, h4_56181)}), listed({add(x_56178, R3_56189), y_56180})}; invoke(t125270, NM(5), SITE(84951), t125271, uint32_t(2)); }); });
(void)({ const Value t125272 = P14_56177; ({ const Value t125273[] = {l_56192, col_56182}; invoke(t125272, NM(129), SITE(84952), t125273, uint32_t(2)); }); });
}
} else {
{
{ double i_56197 = 0.0;
for (; (i_56197 <= n3_56193); (i_56197 = (i_56197 + 1.0))) {
{
double u_56198 = (i_56197 / n3_56193); double v_56199 = (((u_56198 * u_56198) * 0.4) + (u_56198 * 0.6));
(void)({ const Value t125275 = l_56192; ({ const Value t125276[] = {listed({Value((num(x_56178) - num(({ const Value t125277[] = {W6_56187, Value((num(R3_56189) * 1.04)), Value(u_56198)}; call(G.mix_25, undefined, t125277, uint32_t(3)); })))), ({ Value t125278 = add(y_56180, Value((num(up6_56188) * Jpow((1.0 - u_56198), 3.0)))); add(t125278, Value(((num(h4_56181) * k_56190) * v_56199))); })})}; invoke(t125275, NM(5), SITE(84953), t125276, uint32_t(1)); }); });
}
} }
if (equal(kind3_56185, TX(2206))) {
(void)({ const Value t125279 = l_56192; ({ const Value t125280[] = {listed({Value((num(x_56178) - num(R3_56189))), add(add(y_56180, Value((num(h4_56181) * k_56190))), Value(0.02))}), listed({Value((num(x_56178) - (num(R3_56189) * 0.985))), add(y_56180, h4_56181)})}; invoke(t125279, NM(5), SITE(84954), t125280, uint32_t(2)); }); });
} else {
(void)({ const Value t125281 = l_56192; ({ const Value t125282[] = {listed({Value((num(x_56178) - (num(R3_56189) * 0.96))), add(y_56180, h4_56181)})}; invoke(t125281, NM(5), SITE(84955), t125282, uint32_t(1)); }); });
}
Value m3_56196 = lengthOf(l_56192, SITE(84956));
{ double i_56200 = (num(m3_56196) - 1.0);
for (; (i_56200 >= 0.0); (i_56200 = (i_56200 - 1.0))) {
(void)({ const Value t125284 = l_56192; ({ const Value t125285[] = {listed({Value(({ double t125286 = (2.0 * num(x_56178)); (t125286 - num(element(element(l_56192, i_56200), 0.0))); })), element(element(l_56192, i_56200), 1.0)})}; invoke(t125284, NM(5), SITE(84957), t125285, uint32_t(1)); }); });
} }
{ double i_56201 = n3_56193;
for (; (i_56201 >= (-n3_56193)); (i_56201 = (i_56201 - 1.0))) {
{
double u_56202 = (i_56201 / n3_56193);
(void)({ const Value t125288 = l_56192; ({ const Value t125289[] = {listed({add(x_56178, Value((u_56202 * num(W6_56187)))), add(y_56180, Value((num(up6_56188) * Jpow(std::fabs(u_56202), 4.0))))})}; invoke(t125288, NM(5), SITE(84958), t125289, uint32_t(1)); }); });
}
} }
(void)({ const Value t125290 = P14_56177; ({ const Value t125291[] = {l_56192, col_56182}; invoke(t125290, NM(129), SITE(84959), t125291, uint32_t(2)); }); });
}
}
if ((less(get(P14_56177, NM(361), SITE(84960)), Value(2.4), 1) && !truthy(get(o_56183, NM(297), SITE(84961))))) {
{
Value g_56203 = Value(array()); double s2_56204 = ({ Value t125293 = ({ const Value t125292 = get(o_56183, NM(323), SITE(84962)); truthy(t125292) ? t125292 : Value(0.46); }); Jmax(num(t125293), (3.0 / num(get(P14_56177, NM(361), SITE(84963))))); }); Value a2_56205 = (equal(kind3_56185, TX(292)) ? R3_56189 : W6_56187);
{ double q3_56206 = ((-num(a2_56205)) + s2_56204);
for (; less(Value(q3_56206), a2_56205, 0); (void)(q3_56206 = (q3_56206 + s2_56204))) {
{
double u_56207 = (q3_56206 / num(a2_56205)); Value top2_56208 = (less(Value(std::fabs(q3_56206)), R3_56189, 0) ? h4_56181 : Value(({ double t125297 = (num(h4_56181) * k_56190); (t125297 * Jpow(num(({ const Value t125295[] = {Value(({ double t125296 = (num(a2_56205) - std::fabs(q3_56206)); (t125296 / (num(a2_56205) - num(R3_56189))); }))}; call(G.clamp_24, undefined, t125295, uint32_t(1)); })), 1.25)); })));
if (less(top2_56208, Value((num(h4_56181) * 0.12)), 1)) {
(void)({ const Value t125298 = g_56203; ({ const Value t125299[] = {listed({listed({add(x_56178, Value(q3_56206)), add(add(y_56180, Value((num(up6_56188) * Jpow(std::fabs(u_56207), 4.0)))), t_56191)}), listed({add(x_56178, Value(({ double t125301 = q3_56206; (t125301 * num((equal(kind3_56185, TX(292)) ? Value(1.0) : ({ const Value t125300[] = {Value(1.0), Value((num(R3_56189) / num(a2_56205))), Value((num(top2_56208) / num(h4_56181)))}; call(G.mix_25, undefined, t125300, uint32_t(3)); })))); }))), Value(({ Value t125302 = add(y_56180, top2_56208); (num(t125302) - (0.05 * num(h4_56181))); }))})})}; invoke(t125298, NM(5), SITE(84964), t125299, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125303 = P14_56177; ({ const Value t125304[] = {g_56203, ({ const Value t125305[] = {K_56176, Value(0.13)}; call(G.shade3_1660, undefined, t125305, uint32_t(2)); }), Value(0.7)}; invoke(t125303, NM(372), SITE(84965), t125304, uint32_t(3)); }); });
}
}
if (truthy(get(o_56183, NM(1658), SITE(84966)))) {
{
(void)({ const Value t125306 = P14_56177; ({ const Value t125307[] = {({ const Value t125308 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t125309[] = {Value(function(w8881, "", 1, {x_56178, W6_56187, R3_56189, y_56180, h4_56181}, 2))}; invoke(t125308, NM(41), SITE(84967), t125309, uint32_t(1)); }); }), ({ const Value t125310[] = {K_56176, Value(0.08)}; call(G.shade3_1660, undefined, t125310, uint32_t(2)); }), Value(0.8)}; invoke(t125306, NM(372), SITE(84968), t125307, uint32_t(3)); }); });
}
}
(void)({ const Value t125311 = P14_56177; ({ const Value t125312[] = {listed({listed({Value((num(x_56178) - num((equal(kind3_56185, TX(292)) ? R3_56189 : W6_56187)))), add(y_56180, (equal(kind3_56185, TX(292)) ? Value(0.0) : up6_56188))}), listed({Value((num(x_56178) - (num(W6_56187) * 0.5))), y_56180, x_56178, y_56180}), listed({add(x_56178, Value((num(W6_56187) * 0.5))), y_56180, add(x_56178, (equal(kind3_56185, TX(292)) ? R3_56189 : W6_56187)), add(y_56180, (equal(kind3_56185, TX(292)) ? Value(0.0) : up6_56188))}), listed({add(x_56178, Value((num((equal(kind3_56185, TX(292)) ? R3_56189 : W6_56187)) * 0.98))), Value(({ double t125313 = (num(y_56180) - num(t_56191)); (t125313 + (equal(kind3_56185, TX(292)) ? 0.0 : (num(up6_56188) * 0.8))); }))}), listed({add(x_56178, Value((num(W6_56187) * 0.5))), Value((num(y_56180) - num(t_56191))), x_56178, Value((num(y_56180) - num(t_56191)))}), listed({Value((num(x_56178) - (num(W6_56187) * 0.5))), Value((num(y_56180) - num(t_56191))), Value((num(x_56178) - (num((equal(kind3_56185, TX(292)) ? R3_56189 : W6_56187)) * 0.98))), Value(({ double t125314 = (num(y_56180) - num(t_56191)); (t125314 + (equal(kind3_56185, TX(292)) ? 0.0 : (num(up6_56188) * 0.8))); }))})}), ({ const Value t125315 = K_56176; ({ const Value t125316[] = {({ const Value t125317 = K_56176; ({ const Value t125318[] = {({ const Value t125319 = get(K_56176, NM(97), SITE(84969)); ({ const Value t125320[] = {({ const Value t125321 = get(o_56183, NM(1116), SITE(84970)); truthy(t125321) ? t125321 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t125319, NM(393), SITE(84971), t125320, uint32_t(1)); }); }), G.BLACK8_1635, Value(0.25)}; invoke(t125317, NM(360), SITE(84972), t125318, uint32_t(3)); }); })}; invoke(t125315, NM(359), SITE(84973), t125316, uint32_t(1)); }); }), Value(false)}; invoke(t125311, NM(596), SITE(84974), t125312, uint32_t(3)); }); });
Value rr2_56194 = (equal(kind3_56185, TX(292)) ? Value((num(R3_56189) - 0.1)) : R3_56189); Value q2_56195 = ({ const Value t125322 = get(o_56183, NM(1045), SITE(84975)); truthy(t125322) ? t125322 : col_56182; });
(void)({ const Value t125323 = P14_56177; ({ const Value t125324[] = {Value((num(x_56178) - num(rr2_56194))), Value((num(add(y_56180, h4_56181)) - 0.02)), Value((num(rr2_56194) * 2.0)), Value(Jmax(0.16, (num(h4_56181) * 0.085))), q2_56195}; invoke(t125323, NM(259), SITE(84976), t125324, uint32_t(5)); }); });
if ((!equal(get(o_56183, NM(617), SITE(84977)), Value(false)) && less(get(P14_56177, NM(361), SITE(84978)), Value(2.0), 1))) {
for (Walk t125325(listed({Value((-1.0)), Value(1.0)})); t125325.next();) { Value d_56210 = t125325.now();
(void)({ const Value t125326 = P14_56177; ({ const Value t125327[] = {listed({listed({add(x_56178, Value((num(d_56210) * num(rr2_56194)))), Value((num(add(y_56180, h4_56181)) - 0.05))}), listed({add(x_56178, Value((num(d_56210) * num(add(rr2_56194, Value(0.1)))))), ({ Value t125328 = add(y_56180, h4_56181); add(t125328, Value((num(h4_56181) * 0.2))); })}), listed({add(x_56178, Value((num(d_56210) * (num(rr2_56194) - 0.16)))), ({ Value t125329 = add(y_56180, h4_56181); add(t125329, Value((num(h4_56181) * 0.085))); })})}), q2_56195}; invoke(t125326, NM(129), SITE(84979), t125327, uint32_t(2)); }); });
}
}
return undefined;
}
// shape5 58792
Value w8908(const Call& c) { (void)c;     Value k_56386 = c[0]; Value f3_56387 = c[1]; Value t125608 = c[2]; if (t125608.undef()) t125608 = Value(6.0); Value n3_56388 = t125608; 
return Value(function(w8909, "", 3, {n3_56388, f3_56387}, 2));
}
// florida 60509
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56718 = c[0]; 
return ({ Arr* t126109 = array(2); spread(t126109, (truthy(get(R3_56718, NM(2795), SITE(85330))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t126109, (truthy(get(R3_56718, NM(1512), SITE(85331))) ? G.FARS_1744 : Value(array()))); Value{t126109}; });
}
// r 61405
Value f9080(double i_57170, Value sd_57168) { Globals& G = *now_; 
return ({ const Value t126912[] = {sd_57168, Value(61.0), Value(i_57170)}; call(G.hash_28, undefined, t126912, uint32_t(3)); });
}
// function 62851
Value w9236(const Call& c) { Globals& G = *now_; (void)c;     Value k_57876 = c[0]; 
return element(G.BEASTS_795, k_57876);
}
// spot2 63307
Value w9262(const Call& c) { Globals& G = *now_; (void)c;     Value K_57945 = c[0]; Value Q_57946 = c[1]; Value U2_57947 = c[2]; Value X_57948 = c[3]; Value z_57949 = c[4]; 
double m3_57950 = ({ Value t128572 = get(K_57945, NM(101), SITE(86807)); (num(t128572) / num(add(z_57949, get(K_57945, NM(409), SITE(86808))))); });
return listed({({ const Value t128573[] = {K_57945, ({ const Value t128574 = K_57945; ({ const Value t128575[] = {X_57948, z_57949}; invoke(t128574, NM(419), SITE(86809), t128575, uint32_t(2)); }); }), ({ const Value t128576 = K_57945; ({ const Value t128577[] = {add(({ const Value t128578 = Q_57946; ({ const Value t128579[] = {X_57948}; invoke(t128578, NM(479), SITE(86810), t128579, uint32_t(1)); }); }), Value(0.3)), z_57949}; invoke(t128576, NM(420), SITE(86811), t128577, uint32_t(2)); }); }), Value(m3_57950), ({ const Value t128580 = K_57945; ({ const Value t128581[] = {get(K_57945, NM(92), SITE(86812)), Value(0.7)}; invoke(t128580, NM(359), SITE(86813), t128581, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t128573, uint32_t(5)); }), Value(m3_57950), Value(function(w9263, "", 1, {K_57945, U2_57947}, 2))});
}
// samples 66471
Value w9421(const Call& c) { Globals& G = *now_; (void)c;     Value K_58846 = c[0]; Value q2_58847 = c[1]; Value T4_58848 = c[2]; 
Value P14_58849 = ({ const Value t131036[] = {K_58846, T4_58848}; call(G.small2_1993, undefined, t131036, uint32_t(2)); }); Value f3_58850 = get(T4_58848, NM(74), SITE(88310));
(void)({ const Value t131037 = T4_58848; ({ const Value t131038[] = {get(T4_58848, NM(0), SITE(88311)), get(T4_58848, NM(33), SITE(88312)), Value(1.0)}; invoke(t131037, NM(82), SITE(88313), t131038, uint32_t(3)); }); });
(void)({ const Value t131039 = P14_58849; ({ const Value t131040[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t131041[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_58850, undefined, t131041, uint32_t(1)); })}; invoke(t131039, NM(259), SITE(88314), t131040, uint32_t(5)); }); });
(void)({ const Value t131042 = P14_58849; ({ const Value t131043[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t131042, NM(372), SITE(88315), t131043, uint32_t(1)); }); });
(void)({ const Value t131044 = P14_58849; ({ const Value t131045[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t131046[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_58850, undefined, t131046, uint32_t(1)); })}; invoke(t131044, NM(596), SITE(88316), t131045, uint32_t(2)); }); });
(void)({ const Value t131047[] = {K_58846, get(q2_58847, NM(283), SITE(88317)), get(q2_58847, NM(298), SITE(88318)), made(SHAPE(1548), {Value(1.0), TX(640), Value((-0.24)), ({ Value t131048 = G.HUE_2001; element(t131048, double(i32(num(get(q2_58847, NM(302), SITE(88319)))) & i32(3.0))); })})}; call(G.who_2002, undefined, t131047, uint32_t(4)); });
if (less(({ const Value t131049 = q2_58847; ({ const Value t131050[] = {Value(2.0)}; invoke(t131049, NM(313), SITE(88320), t131050, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t131051[] = {K_58846, add(get(q2_58847, NM(283), SITE(88321)), Value(5.0)), get(q2_58847, NM(298), SITE(88322)), made(SHAPE(1209), {Value((-1.0)), TX(970)})}; call(G.who_2002, undefined, t131051, uint32_t(4)); });
}
return undefined;
}
// at11 67957
Value f9638(Value p_59850, Value o2_59851, Value y_59852, Value pt_59840) { 
return ({ const Value t132763[] = {p_59850, o2_59851, Value((num(y_59852) - num(get(p_59850, NM(349), SITE(89292)))))}; call(pt_59840, undefined, t132763, uint32_t(3)); });
}
Value w9638(const Call& c) { (void)c; const Value pt_59840 = c.fn->held_()[0]; return Value(f9638(c[0], c[1], c[2], pt_59840)); }
// function 68424
Value w9738(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60300 = c.fn->held_()[0];  Value q2_60319 = c[0]; 
return Value(({ double t133431 = std::fabs((num(get(q2_60319, NM(283), SITE(89908))) - num(s2_60300))); less(Value(t133431), add(get(G.STOP_570, NM(320), SITE(89909)), Value(20.0)), 0); }));
}
// put 68984
Value w9785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60532 = c[0]; Value uv_60533 = c[1]; Value c2_60534 = c[2]; Value k_60535 = c[3]; Value n3_60536 = c[4]; Value w_60537 = c[5]; 
if (({ double t133699 = (num(add(get(self, NM(304), SITE(90115)), Value(1.0))) * 32.0); less(Value(t133699), get(get(self, NM(343), SITE(90116)), NM(2797), SITE(90117)), 1); })) {
{
Value b_60540 = ({ const Value t133700[] = {Value((num(get(get(self, NM(343), SITE(90118)), NM(2797), SITE(90119))) * 2.0))}; construct(global(NM(1610), SITE(90120)), t133700, uint32_t(1)); });
(void)({ const Value t133702 = ({ const Value t133701[] = {b_60540}; construct(global(NM(1152), SITE(90121)), t133701, uint32_t(1)); }); ({ const Value t133703[] = {get(self, NM(827), SITE(90122))}; invoke(t133702, NM(328), SITE(90123), t133703, uint32_t(1)); }); });
(void)({ const Value t133704 = b_60540; set(self, NM(343), t133704, SITE(90124)); t133704; });
(void)({ const Value t133706 = ({ const Value t133705[] = {b_60540}; construct(global(NM(624), SITE(90125)), t133705, uint32_t(1)); }); set(self, NM(101), t133706, SITE(90126)); t133706; });
(void)({ const Value t133708 = ({ const Value t133707[] = {b_60540}; construct(global(NM(1152), SITE(90127)), t133707, uint32_t(1)); }); set(self, NM(827), t133708, SITE(90128)); t133708; });
}
}
double i_60538 = (num(get(self, NM(304), SITE(90129))) * 8.0); double j_60539 = ((num(get(self, NM(304), SITE(90130))) * 32.0) + 20.0);
(void)({ const Value t133709 = get(self, NM(101), SITE(90131)); ({ const Value t133710[] = {p_60532, Value(i_60538)}; invoke(t133709, NM(328), SITE(90132), t133710, uint32_t(2)); }); });
(void)({ Value t133712 = get(self, NM(101), SITE(90133)); ({ const Value t133711 = element(uv_60533, 0.0); put(t133712, Value((i_60538 + 3.0)), t133711); t133711; }); });
(void)({ Value t133714 = get(self, NM(101), SITE(90134)); ({ const Value t133713 = element(uv_60533, 1.0); put(t133714, Value((i_60538 + 4.0)), t133713); t133713; }); });
{ double e_60541 = 0.0;
for (; (e_60541 < 3.0); (e_60541 = (e_60541 + 1.0))) {
{
(void)({ Value t133718 = get(self, NM(827), SITE(90135)); double t133719 = (j_60539 + e_60541); ({ const Value t133717 = ({ const Value t133716[] = {element(c2_60534, e_60541), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t133716, uint32_t(3)); }); put(t133718, Value(t133719), t133717); t133717; }); });
(void)({ Value t133721 = get(self, NM(827), SITE(90136)); double t133722 = ((j_60539 + 4.0) + e_60541); ({ const double t133720 = Jround(((num(element(n3_60536, e_60541)) * 127.0) + 127.5)); put(t133721, Value(t133722), Value(t133720)); t133720; }); });
}
} }
(void)({ const Value t133723 = k_60535; put(get(self, NM(827), SITE(90137)), Value((j_60539 + 3.0)), t133723); t133723; });
(void)({ const double t133724 = 255.0; put(get(self, NM(827), SITE(90138)), Value((j_60539 + 7.0)), Value(t133724)); t133724; });
{ double e_60542 = 0.0;
for (; (e_60542 < 4.0); (e_60542 = (e_60542 + 1.0))) {
(void)({ Value t133728 = get(self, NM(827), SITE(90139)); double t133729 = ((j_60539 + 8.0) + e_60542); ({ const Value t133727 = (truthy(w_60537) ? ({ const Value t133726[] = {element(w_60537, e_60542), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t133726, uint32_t(3)); }) : Value(0.0)); put(t133728, Value(t133729), t133727); t133727; }); });
} }
({ const Value t133730 = self; const Value t133732 = get(t133730, NM(304), SITE(90140)); const double t133733 = (num(t133732) + 1.0); set(t133730, NM(304), Value(t133733), SITE(90141)); t133733; });
return undefined;
}
// function 69026
Value w9790(const Call& c) { (void)c;     Value a2_60555 = c[0]; Value b_60556 = c[1]; 
return Value((num(a2_60555) - num(b_60556)));
}
// left0 70727
Value w9861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60784 = c[0]; Value z_60785 = c[1]; 
Value w_60786 = get(self, NM(32), SITE(90563)); Value l_60787 = get(self, NM(287), SITE(90564));
if (truthy(get(self, NM(436), SITE(90565)))) {
{
Value H5_60788 = ({ const Value t134372 = w_60786; ({ const Value t134373[] = {X_60784}; invoke(t134372, NM(481), SITE(90566), t134373, uint32_t(1)); }); });
return (less(z_60785, Value(53.0), 3) ? Value(f9862(z_60785, l_60787, X_60784, H5_60788)) : (less(z_60785, Value(45.0), 2) ? Value((num(H5_60788) - (0.06 * Jmin(1.0, (num(z_60785) - 30.0))))) : ({ const Value t134374[] = {H5_60788, Value(f9862(Value(53.0), l_60787, X_60784, H5_60788)), Value(((num(z_60785) - 45.0) / 8.0))}; call(G.mix_25, undefined, t134374, uint32_t(3)); })));
}
}
return (less(z_60785, Value(53.0), 3) ? ({ const Value t134375 = l_60787; ({ const Value t134376[] = {X_60784, z_60785}; invoke(t134375, NM(6), SITE(90567), t134376, uint32_t(2)); }); }) : (less(z_60785, Value(45.0), 2) ? Value(({ Value t134379 = ({ const Value t134377 = w_60786; ({ const Value t134378[] = {X_60784}; invoke(t134377, NM(481), SITE(90568), t134378, uint32_t(1)); }); }); (num(t134379) - (0.06 * Jmin(1.0, (num(z_60785) - 30.0)))); })) : ({ const Value t134380[] = {({ const Value t134381 = w_60786; ({ const Value t134382[] = {X_60784}; invoke(t134381, NM(481), SITE(90569), t134382, uint32_t(1)); }); }), ({ const Value t134383 = l_60787; ({ const Value t134384[] = {X_60784, Value(53.0)}; invoke(t134383, NM(6), SITE(90570), t134384, uint32_t(2)); }); }), Value(((num(z_60785) - 45.0) / 8.0))}; call(G.mix_25, undefined, t134380, uint32_t(3)); })));
}
// function 71291
Value w9975(const Call& c) { (void)c;   const Value X_61407 = c.fn->held_()[0]; const Value r_61408 = c.fn->held_()[1];  Value q2_61409 = c[0]; 
return Value((less(X_61407, Value((num(get(q2_61409, NM(283), SITE(91680))) - num(r_61408))), 1) && less(X_61407, add(get(q2_61409, NM(85), SITE(91681)), r_61408), 0)));
}
// function 73620
Value w10211(const Call& c) { (void)c;   const Value K_63073 = c.fn->held_()[0]; const Value X_63076 = c.fn->held_()[1]; const Value i_63074 = c.fn->held_()[2]; const double dir_63075 = num(c.fn->held_()[3]);  const Value t139384 = listOf(c[0]); Value z_63079 = element(t139384, 0.0); Value h4_63080 = element(t139384, 1.0); 
return listed({z_63079, add(({ const Value t139385 = get(K_63073, NM(287), SITE(94676)); ({ const Value t139386[] = {f10210(z_63079, i_63074, dir_63075), z_63079}; invoke(t139385, NM(6), SITE(94677), t139386, uint32_t(2)); }); }), h4_63080)});
}
// overlift 73834
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63169 = c[0]; Value i_63170 = c[1]; 
(void)({ const Value t139724[] = {K_63169, i_63170, Value(100.0), Value(940.0)}; call(G.lift2_2283, undefined, t139724, uint32_t(4)); });
return undefined;
}
// eisstock 74999
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value K_63767 = c[0]; Value q2_63768 = c[1]; Value T4_63769 = c[2]; 
if ((!truthy(({ const Value t140904[] = {K_63767}; call(G.snowy3_2340, undefined, t140904, uint32_t(1)); })) || !truthy(({ const Value t140905[] = {K_63767}; call(G.out3_2338, undefined, t140905, uint32_t(1)); })))) {
return undefined;
}
Value P14_63770 = f228(K_63767, T4_63769, undefined); double u_63771 = Jmod(num(get(K_63767, NM(90), SITE(95620))), 8.0);
(void)({ const Value t140906 = P14_63770; ({ const Value t140907[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t140908 = K_63767; ({ const Value t140909[] = {({ const Value t140910 = K_63767; ({ const Value t140911[] = {get(get(K_63767, NM(97), SITE(95621)), NM(399), SITE(95622)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_63767, NM(97), SITE(95623)), NM(389), SITE(95624))))))}; invoke(t140910, NM(360), SITE(95625), t140911, uint32_t(3)); }); })}; invoke(t140908, NM(359), SITE(95626), t140909, uint32_t(1)); }); })}; invoke(t140906, NM(259), SITE(95627), t140907, uint32_t(5)); }); });

(void)f10367(6.0, P14_63770);
(void)f10367(7.1, P14_63770);
(void)f10367(((-7.0) + (11.6 * num(({ const Value t140912[] = {Value(u_63771), Value(0.8), Value(4.0)}; call(G.ease_27, undefined, t140912, uint32_t(3)); })))), P14_63770);
{ double e_63774 = 0.0;
for (; (e_63774 < 2.0); (e_63774 = (e_63774 + 1.0))) {
(void)({ const Value t140914[] = {K_63767, q2_63768, Value(((-8.0) + (e_63774 * (-1.2)))), made(SHAPE(1631), {Value(1.0), (truthy(({ const double t140915 = e_63774; truthy(t140915) ? Value(t140915) : Value((u_63771 > 1.4)); })) ? TX(208) : TX(640)), Value(3.0), TX(6862)}), Value(e_63774)}; call(G.one3_2341, undefined, t140914, uint32_t(5)); });
} }
{ double e_63775 = 0.0;
for (; (e_63775 < 3.0); (e_63775 = (e_63775 + 1.0))) {
(void)({ const Value t140917[] = {K_63767, q2_63768, Value((8.4 + e_63775)), made(SHAPE(1626), {Value((-1.0)), Value(3.0), TX(6863), ((e_63775 == 1.0) ? TX(638) : ({ 0.0; undefined; }))}), Value((e_63775 + 3.0))}; call(G.one3_2341, undefined, t140917, uint32_t(5)); });
} }
return undefined;
}
// function 75248
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value e_63834 = c[0]; 
return ({ const Value t141038 = ({ const Value t141037[] = {e_63834}; call(G.open5_2352, undefined, t141037, uint32_t(1)); }); !truthy(t141038) ? t141038 : Value(less(get(get(e_63834, NM(309), SITE(95693)), NM(481), SITE(95694)), Value(1450.0), 1)); });
}
// room 77177
Value w10550(const Call& c) { (void)c;      
return made(SHAPE(1641), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(238)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// highland 77273
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value X_64853 = c[0]; Value z_64854 = c[1]; Value base9_64855 = c[2]; Value k_64856 = c[3]; Value sd_64857 = c[4]; 
double off3_64858 = Jmax(0.0, (num(z_64854) - 36.0)); Value R3_64859 = ({ const Value t143895[] = {sd_64857, add(Value(1430.0), k_64856), Value((num(X_64853) / ((num(z_64854) * 0.9) + 320.0)))}; call(G.noise_29, undefined, t143895, uint32_t(3)); }); Value q2_64860 = ({ const Value t143896[] = {sd_64857, add(Value(1440.0), k_64856), Value((num(X_64853) / ((num(z_64854) * 0.2) + 60.0)))}; call(G.noise_29, undefined, t143896, uint32_t(3)); });
if (less(z_64854, Value(1200.0), 0)) {
return Value(({ Value t143899 = ({ Value t143897 = add(base9_64855, Value((off3_64858 * (0.03 + (0.06 * num(R3_64859)))))); add(t143897, Value(((1.0 + (off3_64858 * 0.01)) * num(q2_64860)))); }); (num(t143899) - (2.0 * num(({ const Value t143898[] = {Value(off3_64858), Value(0.0), Value(30.0)}; call(G.ease_27, undefined, t143898, uint32_t(3)); })))); }));
}
return ({ Value t143900 = add(base9_64855, Value((less(z_64854, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_64859))) : (less(z_64854, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_64859))) : (420.0 + (330.0 * num(R3_64859))))))); add(t143900, Value((16.0 * num(q2_64860)))); });
}
// fall 78089
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value e_65086 = c[0]; 
return ({ const bool t144231 = (less(get(e_65086, NM(446), SITE(97679)), Value(255.0), 1) && less(get(e_65086, NM(446), SITE(97680)), Value(300.0), 0)); !t144231 ? Value(t144231) : ({ const Value t144230[] = {e_65086}; call(G.day4_2476, undefined, t144230, uint32_t(1)); }); });
}
// day6 79021
Value w10681(const Call& c) { (void)c;     Value K_65187 = c[0]; 
return Value((less(get(get(K_65187, NM(97), SITE(97744)), NM(465), SITE(97745)), Value((-3.0)), 1) && less(get(get(K_65187, NM(309), SITE(97746)), NM(293), SITE(97747)), Value(0.3), 0)));
}
// castlepark 79519
Value w10735(const Call& c) { Globals& G = *now_; (void)c;     Value K_65552 = c[0]; Value i_65553 = c[1]; Value T4_65554 = c[2]; 
Value P14_65555 = ({ const Value t145295[] = {K_65552, T4_65554}; call(G.kit3_2511, undefined, t145295, uint32_t(2)); }); Value W6_65556 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t145296 = P14_65555; ({ const Value t145297[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W6_65556}; invoke(t145296, NM(259), SITE(98291), t145297, uint32_t(5)); }); });
(void)({ const Value t145298 = P14_65555; ({ const Value t145299[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_65553, NM(296), SITE(98292))}; invoke(t145298, NM(380), SITE(98293), t145299, uint32_t(9)); }); });
for (Walk t145300(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t145300.next();) { const Value t145301 = listOf(t145300.now()); Value a2_65561 = element(t145301, 0.0); Value w_65562 = element(t145301, 1.0); Value h4_65563 = element(t145301, 2.0); Value q2_65564 = element(t145301, 3.0);
{
(void)({ const Value t145302 = P14_65555; ({ const Value t145303[] = {a2_65561, Value((-20.0)), w_65562, add(h4_65563, Value(20.0)), W6_65556}; invoke(t145302, NM(259), SITE(98294), t145303, uint32_t(5)); }); });
(void)({ const Value t145304 = P14_65555; ({ const Value t145305[] = {add(a2_65561, Value((num(w_65562) * 0.66))), Value(0.0), Value((num(w_65562) * 0.34)), h4_65563, Value(0.14)}; invoke(t145304, NM(377), SITE(98295), t145305, uint32_t(5)); }); });
(void)({ const Value t145306 = P14_65555; ({ const Value t145307[] = {add(a2_65561, Value((num(w_65562) * 0.3))), Value((num(h4_65563) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_65562) * 0.4)), Value(4.0), add(get(i_65553, NM(296), SITE(98296)), a2_65561), made(SHAPE(435), {Value(1.0)})}; invoke(t145306, NM(380), SITE(98297), t145307, uint32_t(10)); }); });
(void)({ const Value t145308 = P14_65555; ({ const Value t145309[] = {Value((num(a2_65561) - 0.7)), Value((num(h4_65563) - 1.4)), add(w_65562, Value(1.4)), Value(1.6), W6_65556}; invoke(t145308, NM(259), SITE(98298), t145309, uint32_t(5)); }); });
(void)({ const Value t145310 = P14_65555; ({ const Value t145311[] = {listed({listed({Value((num(a2_65561) - 1.0)), h4_65563}), listed({add(a2_65561, Value((num(w_65562) / 2.0))), add(h4_65563, Value(17.0))}), listed({add(add(a2_65561, w_65562), Value(1.0)), h4_65563})}), q2_65564}; invoke(t145310, NM(129), SITE(98299), t145311, uint32_t(2)); }); });
(void)({ const Value t145312 = P14_65555; ({ const Value t145313[] = {listed({listed({a2_65561, Value(0.0)}), listed({a2_65561, h4_65563}), listed({add(a2_65561, w_65562), h4_65563}), listed({add(a2_65561, w_65562), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t145312, NM(378), SITE(98300), t145313, uint32_t(3)); }); });
}
}
Value l_65558 = Value(array()); Value s2_65559 = Value(array());
{ double a2_65566 = (-64.0);
for (; (a2_65566 <= 64.0); (void)(a2_65566 = (a2_65566 + 2.0))) {
(void)({ const Value t145315 = l_65558; ({ const Value t145316[] = {listed({Value(a2_65566), Value(f10736(a2_65566))})}; invoke(t145315, NM(5), SITE(98301), t145316, uint32_t(1)); }); });
} }
{ double a2_65567 = (-64.0);
for (; (a2_65567 <= 64.0); (void)(a2_65567 = (a2_65567 + 6.0))) {
(void)({ const Value t145318 = s2_65559; ({ const Value t145319[] = {listed({listed({Value(a2_65567), Value((-10.0))}), listed({Value(a2_65567), Value(f10736(a2_65567))})})}; invoke(t145318, NM(5), SITE(98302), t145319, uint32_t(1)); }); });
} }
(void)({ const Value t145320 = P14_65555; ({ const Value t145321[] = {s2_65559, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t145320, NM(372), SITE(98303), t145321, uint32_t(3)); }); });
(void)({ const Value t145322 = P14_65555; ({ const Value t145323[] = {listed({l_65558}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_65555, NM(361), SITE(98304))))))}; invoke(t145322, NM(372), SITE(98305), t145323, uint32_t(3)); }); });
Value X_65560 = ({ const Value t145324[] = {K_65552, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_346, undefined, t145324, uint32_t(5)); });
{ double e_65568 = 0.0;
for (; (e_65568 < 5.0); (e_65568 = (e_65568 + 1.0))) {
{
double a2_65569 = (num(X_65560) - (e_65568 * 2.6));
if ((std::fabs(a2_65569) < 63.0)) {
(void)({ const Value t145326 = P14_65555; ({ const Value t145327[] = {Value(a2_65569), Value((f10736(a2_65569) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t145326, NM(259), SITE(98306), t145327, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// leg3 81997
Value f10999(double s2_67110, Value P14_67100, Value K_67097, Value i_67098, Value q2_67102) { Globals& G = *now_; 
Value o_67111 = ({ const Value t149430[] = {Value(8.0), Value(function(w11000, "", 1, {Value(s2_67110)}, 2))}; call(G.ring_2562, undefined, t149430, uint32_t(2)); }); Value n3_67112 = ({ const Value t149431[] = {Value(8.0), Value(function(w11001, "", 1, {Value(s2_67110)}, 2))}; call(G.ring_2562, undefined, t149431, uint32_t(2)); });
(void)({ const Value t149432 = P14_67100; ({ const Value t149433[] = {({ Arr* t149434 = array(2); spread(t149434, o_67111); spread(t149434, ({ const Value t149436 = ({ const Value t149435 = n3_67112; invoke(t149435, NM(358), SITE(100870), nullptr, uint32_t(0)); }); invoke(t149436, NM(160), SITE(100871), nullptr, uint32_t(0)); })); Value{t149434}; }), ({ const Value t149437 = K_67097; ({ const Value t149438[] = {({ const Value t149439 = K_67097; ({ const Value t149440[] = {({ const Value t149441 = K_67097; ({ const Value t149442[] = {get(i_67098, NM(298), SITE(100872)), ({ const Value t149443 = get(K_67097, NM(97), SITE(100873)); ({ const Value t149444[] = {q2_67102}; invoke(t149443, NM(393), SITE(100874), t149444, uint32_t(1)); }); })}; invoke(t149441, NM(408), SITE(100875), t149442, uint32_t(2)); }); }), get(get(K_67097, NM(97), SITE(100876)), NM(287), SITE(100877)), Value(0.3)}; invoke(t149439, NM(360), SITE(100878), t149440, uint32_t(3)); }); }), Value(0.34)}; invoke(t149437, NM(359), SITE(100879), t149438, uint32_t(2)); }); }), Value(false)}; invoke(t149432, NM(129), SITE(100880), t149433, uint32_t(3)); }); });
(void)({ const Value t149445 = P14_67100; ({ const Value t149446[] = {o_67111, n3_67112, Value(9.0), q2_67102, Value(1.0)}; invoke(t149445, NM(382), SITE(100881), t149446, uint32_t(5)); }); });
return undefined;
}
// protea 83251
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67651 = c[0]; 
Value L2_67652 = Value(array()); Value W6_67653 = Value(array());
{ double i_67654 = 0.0;
for (; (i_67654 < 6.0); (i_67654 = (i_67654 + 1.0))) {
{
double a2_67655 = ((-1.0) + ((2.0 * i_67654) / 5.0)); double x_67656 = (std::sin(a2_67655) * 0.5); double y_67657 = (0.4 + ((std::cos(a2_67655) * 0.34) * (0.8 + (0.4 * num(({ const Value t150478[] = {s2_67651, Value(i_67654)}; call(G.hash_28, undefined, t150478, uint32_t(2)); }))))));
(void)({ const Value t150479 = L2_67652; ({ const Value t150480[] = {({ const Value t150481[] = {Value(({ double t150482 = (num(s2_67651) * 5.0); (t150482 + i_67654); })), Value(x_67656), Value(y_67657), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2589, undefined, t150481, uint32_t(7)); })}; invoke(t150479, NM(5), SITE(101409), t150480, uint32_t(1)); }); });
if (less(({ const Value t150483[] = {s2_67651, Value(i_67654), Value(7.0)}; call(G.hash_28, undefined, t150483, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t150484 = W6_67653; ({ const Value t150485[] = {listed({listed({Value((x_67656 - 0.05)), Value((y_67657 + 0.14))}), listed({Value((x_67656 - 0.07)), Value((y_67657 + 0.25))}), listed({Value(x_67656), Value((y_67657 + 0.3))}), listed({Value((x_67656 + 0.07)), Value((y_67657 + 0.25))}), listed({Value((x_67656 + 0.05)), Value((y_67657 + 0.14))})})}; invoke(t150484, NM(5), SITE(101410), t150485, uint32_t(1)); }); });
}
}
} }
return ({ const Value t150486[] = {L2_67652, W6_67653}; call(G.many3_2587, undefined, t150486, uint32_t(2)); });
}
// table7 83567
Value w11143(const Call& c) { (void)c;     Value K_67781 = c[0]; Value P14_67782 = c[1]; Value T4_67783 = c[2]; Value x_67784 = c[3]; Value w_67785 = c[4]; Value wood4_67786 = c[5]; 
(void)({ const Value t150678 = P14_67782; ({ const Value t150679[] = {Value((num(x_67784) - (num(w_67785) / 2.0))), Value(0.62), w_67785, Value(0.1), wood4_67786}; invoke(t150678, NM(259), SITE(101493), t150679, uint32_t(5)); }); });
(void)({ const Value t150680 = P14_67782; ({ const Value t150681[] = {listed({listed({listed({Value(((num(x_67784) - (num(w_67785) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_67784) - (num(w_67785) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_67784, Value((num(w_67785) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_67784, Value((num(w_67785) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_67786, Value(Jmax(1.2, (0.08 * num(get(P14_67782, NM(361), SITE(101494))))))}; invoke(t150680, NM(372), SITE(101495), t150681, uint32_t(3)); }); });
return undefined;
}
// each 83612
Value w11158(const Call& c) { (void)c;     Value j_67839 = c[0]; 
return made(SHAPE(1745), {Value(true), Value((truthy(j_67839) ? 0.5 : 1.0))});
}
// flamingos 83739
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K_67965 = c[0]; Value q2_67966 = c[1]; Value T4_67967 = c[2]; 
const Value t150974 = K_67965; needObject(t150974); Value c2_67968 = get(t150974, NM(127), SITE(101683)); Value L2_67969 = get(t150974, NM(97), SITE(101684)); Value e_67970 = Value(array());
{ double j_67972 = 0.0;
for (; (j_67972 <= 24.0); (j_67972 = (j_67972 + 1.0))) {
{
double a2_67973 = ({ double t150976 = (j_67972 / 24.0); (t150976 * G.TAU48_2617); }); Value X_67974 = ({ Value t150978 = get(q2_67966, NM(283), SITE(101685)); add(t150978, Value((std::cos(a2_67973) * ({ double t150977 = (21.0 + (3.0 * std::sin(num(add(Value((a2_67973 * 3.0)), get(q2_67966, NM(302), SITE(101686))))))); (t150977 + (2.0 * std::sin(((a2_67973 * 5.0) + (num(get(q2_67966, NM(302), SITE(101687))) * 2.0))))); })))); }); Value z_67975 = ({ Value t150979 = add(get(q2_67966, NM(298), SITE(101688)), Value(1.6)); add(t150979, Value((std::sin(a2_67973) * (4.2 + (0.7 * std::sin(num(add(Value((a2_67973 * 4.0)), get(q2_67966, NM(302), SITE(101689)))))))))); });
(void)({ const Value t150980 = e_67970; ({ const Value t150981[] = {listed({({ const Value t150982 = K_67965; ({ const Value t150983[] = {X_67974, z_67975}; invoke(t150982, NM(419), SITE(101690), t150983, uint32_t(2)); }); }), ({ const Value t150984 = K_67965; ({ const Value t150985[] = {({ const Value t150986 = get(K_67965, NM(287), SITE(101691)); ({ const Value t150987[] = {X_67974, z_67975}; invoke(t150986, NM(6), SITE(101692), t150987, uint32_t(2)); }); }), z_67975}; invoke(t150984, NM(420), SITE(101693), t150985, uint32_t(2)); }); })})}; invoke(t150980, NM(5), SITE(101694), t150981, uint32_t(1)); }); });
}
} }

(void)f11190(({ const Value t150988 = K_67965; ({ const Value t150989[] = {({ const Value t150990 = K_67965; ({ const Value t150991[] = {({ const Value t150992 = K_67965; ({ const Value t150993[] = {get(L2_67969, NM(38), SITE(101695)), get(L2_67969, NM(399), SITE(101696)), Value(0.7)}; invoke(t150992, NM(360), SITE(101697), t150993, uint32_t(3)); }); }), get(L2_67969, NM(287), SITE(101698)), Value(0.3)}; invoke(t150990, NM(360), SITE(101699), t150991, uint32_t(3)); }); }), Value(0.9)}; invoke(t150988, NM(359), SITE(101700), t150989, uint32_t(2)); }); }), c2_67968, e_67970);
(void)({ Value t150995 = ({ const Value t150994[] = {T4_67967, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2631, undefined, t150994, uint32_t(4)); }); f3421(K_67965, q2_67966, T4_67967, TX(810), t150995, 30.0, made(SHAPE(1744), {Value(1.0), Value(0.1)})); });
return undefined;
}
// inside6 84158
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68240 = c[0]; Value s2_68241 = c[1]; 
return ({ const Value t151892 = get(K_68240, NM(97), SITE(102246)); ({ const Value t151893[] = {({ const Value t151894[] = {s2_68241, Value(773.0)}; call(G.hash_28, undefined, t151894, uint32_t(2)); }), ({ const Value t151895[] = {s2_68241, Value(774.0)}; call(G.hash_28, undefined, t151895, uint32_t(2)); })}; invoke(t151892, NM(395), SITE(102247), t151893, uint32_t(2)); }); });
}
// shops 84367
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_68407 = c[0]; Value i_68408 = c[1]; Value T4_68409 = c[2]; 
if (!truthy(({ const Value t152346[] = {K_68407, i_68408, Value((-24.0)), Value(26.0)}; call(G.wide2_2651, undefined, t152346, uint32_t(4)); }))) {
return undefined;
}
double x_68410 = (-20.0);
{ Box* e_68411 = box(Value(0.0));
for (bool t152347 = false;; t152347 = true) { if (t152347) { e_68411 = box(e_68411->v); (e_68411->v = Value((num(e_68411->v) + 1.0)));
 } if (!less(e_68411->v, Value(4.0), 0)) break;
{
Value P14_68412 = ({ const Value t152348[] = {K_68407, i_68408, T4_68409, Value(x_68410)}; call(G.at5_2650, undefined, t152348, uint32_t(4)); }); double w_68413 = ({ Value t152349 = Value(function(w11273, "", 1, {i_68408, Value(reinterpret_cast<uint64_t>(e_68411), 0)}, 2)); Value t152350 = get(T4_68409, NM(366), SITE(102562)); f3438(K_68407, P14_68412, t152349, t152350, num(add(Value(7.0), e_68411->v))); });
(void)(x_68410 = ({ double t152353 = x_68410; (t152353 + ((w_68413 + 1.4) + (2.0 * num(({ const Value t152351 = T4_68409; ({ const Value t152352[] = {add(e_68411->v, Value(5.0))}; invoke(t152351, NM(313), SITE(102563), t152352, uint32_t(1)); }); }))))); }));
}
} }
{ double j_68415 = 0.0;
for (; (j_68415 < 5.0); (j_68415 = (j_68415 + 1.0))) {
(void)({ const Value t152355 = K_68407; ({ const Value t152356[] = {Value(({ double t152360 = ({ double t152357 = (num(get(i_68408, NM(283), SITE(102564))) - 17.0); (t152357 + (j_68415 * 8.0)); }); (t152360 + (num(({ const Value t152358 = T4_68409; ({ const Value t152359[] = {Value((30.0 + j_68415))}; invoke(t152358, NM(313), SITE(102565), t152359, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_68408, NM(298), SITE(102566))) - 1.4)), ({ Obj* t152361 = object(3); copyInto(t152361, ({ const Value t152362 = K_68407; ({ const Value t152363[] = {Value(Jmod(num(({ Value t152364 = get(i_68408, NM(296), SITE(102567)); add(t152364, Value(j_68415)); })), 71.0))}; invoke(t152362, NM(466), SITE(102568), t152363, uint32_t(1)); }); })); t152361->put(NM(94), ({ Value t152365 = listed({TX(208), TX(877), TX(216), TX(208), TX(970)}); element(t152365, j_68415); })); t152361->put(NM(121), Value((truthy(double(i32(j_68415) & i32(1.0))) ? (-1.0) : 1.0))); Value{t152361}; })}; invoke(t152355, NM(312), SITE(102569), t152356, uint32_t(3)); }); });
} }
(void)({ const Value t152366 = K_68407; ({ const Value t152367[] = {made(SHAPE(1773), {TX(1300), add(get(i_68408, NM(283), SITE(102570)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6071), Value(0.0), Value(1.0), Value(true), TX(7440)}), Value((num(get(i_68408, NM(298), SITE(102571))) - 2.5)), get(get(K_68407, NM(308), SITE(102572)), NM(481), SITE(102573))}; invoke(t152366, NM(1450), SITE(102574), t152367, uint32_t(3)); }); });
return undefined;
}
// farm 84437
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_68445 = c[0]; Value i_68446 = c[1]; Value T4_68447 = c[2]; 
if (!truthy(({ const Value t152492[] = {K_68445, i_68446, Value((-50.0)), Value(50.0)}; call(G.wide2_2651, undefined, t152492, uint32_t(4)); }))) {
return undefined;
}
Value white2_68448 = ({ const Value t152493 = T4_68447; ({ const Value t152494[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t152493, NM(366), SITE(102675), t152494, uint32_t(1)); }); }); Value th_68449 = ({ const Value t152495 = T4_68447; ({ const Value t152496[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t152495, NM(366), SITE(102676), t152496, uint32_t(1)); }); }); Value lit6_68450 = ({ const Value t152497[] = {K_68445, get(i_68446, NM(296), SITE(102677))}; call(G.inside6_2649, undefined, t152497, uint32_t(2)); }); Value P14_68451 = ({ const Value t152498[] = {K_68445, i_68446, T4_68447}; call(G.at5_2650, undefined, t152498, uint32_t(3)); });
for (Walk t152499(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t152499.next();) { const Value t152500 = listOf(t152499.now()); Value a2_68453 = element(t152500, 0.0); Value h4_68454 = element(t152500, 1.0);
(void)({ Value t152501 = add(get(i_68446, NM(283), SITE(102678)), a2_68453); Value t152502 = add(get(i_68446, NM(298), SITE(102679)), Value(3.0)); Value t152503 = add(get(i_68446, NM(296), SITE(102680)), a2_68453); f3420(K_68445, TX(7460), t152501, t152502, h4_68454, t152503, get(T4_68447, NM(366), SITE(102681)), undefined, undefined); });
}
(void)({ const Value t152504 = P14_68451; ({ const Value t152505[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_68449}; invoke(t152504, NM(129), SITE(102682), t152505, uint32_t(2)); }); });
(void)({ const Value t152506 = P14_68451; ({ const Value t152507[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_68448}; invoke(t152506, NM(259), SITE(102683), t152507, uint32_t(5)); }); });
for (Walk t152508(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t152508.next();) { Value x_68455 = t152508.now();
{
double c2_68456 = (truthy(x_68455) ? 0.8 : 1.15);
(void)({ const Value t152509 = P14_68451; ({ const Value t152510[] = {listed({listed({Value((num(x_68455) - (2.6 * c2_68456))), Value(3.0)}), listed({Value((num(x_68455) - (2.5 * c2_68456))), Value(4.0)}), listed({Value((num(x_68455) - (1.9 * c2_68456))), Value(4.3)}), listed({Value((num(x_68455) - (1.8 * c2_68456))), Value(5.4)}), listed({Value((num(x_68455) - (1.1 * c2_68456))), Value(5.7)}), listed({Value((num(x_68455) - (0.8 * c2_68456))), Value(6.8)}), listed({x_68455, Value(7.3)}), listed({add(x_68455, Value((0.8 * c2_68456))), Value(6.8)}), listed({add(x_68455, Value((1.1 * c2_68456))), Value(5.7)}), listed({add(x_68455, Value((1.8 * c2_68456))), Value(5.4)}), listed({add(x_68455, Value((1.9 * c2_68456))), Value(4.3)}), listed({add(x_68455, Value((2.5 * c2_68456))), Value(4.0)}), listed({add(x_68455, Value((2.6 * c2_68456))), Value(3.0)})}), white2_68448}; invoke(t152509, NM(129), SITE(102684), t152510, uint32_t(2)); }); });
(void)({ const Value t152511 = P14_68451; ({ const Value t152512[] = {Value((num(x_68455) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t152513 = K_68445; ({ const Value t152514[] = {({ const Value t152515 = K_68445; ({ const Value t152516[] = {({ const Value t152517 = get(K_68445, NM(97), SITE(102685)); ({ const Value t152518[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t152517, NM(393), SITE(102686), t152518, uint32_t(1)); }); }), G.WARM14_2619, lit6_68450}; invoke(t152515, NM(360), SITE(102687), t152516, uint32_t(3)); }); })}; invoke(t152513, NM(359), SITE(102688), t152514, uint32_t(1)); }); })}; invoke(t152511, NM(259), SITE(102689), t152512, uint32_t(5)); }); });
}
}
for (Walk t152519(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t152519.next();) { Value x_68457 = t152519.now();
(void)({ const Value t152520 = P14_68451; ({ const Value t152521[] = {x_68457, Value(0.9), Value(1.1), Value(1.6), ({ const Value t152522 = K_68445; ({ const Value t152523[] = {({ const Value t152524 = K_68445; ({ const Value t152525[] = {({ const Value t152526 = get(K_68445, NM(97), SITE(102690)); ({ const Value t152527[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t152526, NM(393), SITE(102691), t152527, uint32_t(1)); }); }), G.WARM14_2619, Value((less(({ const Value t152528 = T4_68447; ({ const Value t152529[] = {add(x_68457, Value(40.0))}; invoke(t152528, NM(313), SITE(102692), t152529, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_68450)) : 0.0))}; invoke(t152524, NM(360), SITE(102693), t152525, uint32_t(3)); }); })}; invoke(t152522, NM(359), SITE(102694), t152523, uint32_t(1)); }); })}; invoke(t152520, NM(259), SITE(102695), t152521, uint32_t(5)); }); });
}
(void)({ const Value t152530 = P14_68451; ({ const Value t152531[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t152532 = T4_68447; ({ const Value t152533[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t152532, NM(366), SITE(102696), t152533, uint32_t(1)); }); })}; invoke(t152530, NM(259), SITE(102697), t152531, uint32_t(5)); }); });
(void)({ const Value t152534 = P14_68451; ({ const Value t152535[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t152536 = T4_68447; ({ const Value t152537[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t152536, NM(366), SITE(102698), t152537, uint32_t(1)); }); })}; invoke(t152534, NM(259), SITE(102699), t152535, uint32_t(5)); }); });
Value Q_68452 = ({ const Value t152538[] = {K_68445, i_68446, T4_68447, Value(42.0)}; call(G.at5_2650, undefined, t152538, uint32_t(4)); });
(void)({ const Value t152539[] = {K_68445, Q_68452, get(T4_68447, NM(366), SITE(102700)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2653, undefined, t152539, uint32_t(5)); });
(void)({ const Value t152540[] = {K_68445, Q_68452, get(T4_68447, NM(366), SITE(102701)), Value(2.6), Value(7.0)}; call(G.dam_2654, undefined, t152540, uint32_t(5)); });
{ double j_68458 = 0.0;
for (; (j_68458 < 6.0); (j_68458 = (j_68458 + 1.0))) {
(void)({ const Value t152542 = K_68445; ({ const Value t152543[] = {TX(1248), Value(({ double t152544 = (num(get(i_68446, NM(283), SITE(102702))) - 44.0); (t152544 + (j_68458 * 2.4)); })), Value((num(get(i_68446, NM(298), SITE(102703))) - 2.0)), made(SHAPE(1776), {Value((truthy(double(i32(j_68458) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7456), TX(7456)})}; invoke(t152542, NM(923), SITE(102704), t152543, uint32_t(4)); }); });
} }
(void)({ const Value t152545 = K_68445; ({ const Value t152546[] = {made(SHAPE(534), {TX(1297), add(get(i_68446, NM(283), SITE(102705)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(6633), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68446, NM(298), SITE(102706))) - 2.0)), get(get(K_68445, NM(308), SITE(102707)), NM(481), SITE(102708))}; invoke(t152545, NM(1450), SITE(102709), t152546, uint32_t(3)); }); });
return undefined;
}
// function 84470
Value w11283(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68462 = c.fn->held_()[0]; const double x_68466 = num(c.fn->held_()[1]); const double R3_68467 = num(c.fn->held_()[2]); const Value K_68459 = c.fn->held_()[3];   
return ({ const Value t152581 = P14_68462; ({ const Value t152582[] = {listed({listed({Value((x_68466 - (R3_68467 * 0.1))), Value((R3_68467 * 0.8))}), listed({Value((x_68466 - (R3_68467 * 0.05))), Value((R3_68467 * 1.69))}), listed({Value((x_68466 + (R3_68467 * 0.15))), Value((R3_68467 * 1.68))}), listed({Value((x_68466 + (R3_68467 * 0.1))), Value((R3_68467 * 0.8))})}), ({ const Value t152583 = K_68459; ({ const Value t152584[] = {G.BLACK14_2620, Value(0.9)}; invoke(t152583, NM(359), SITE(102724), t152584, uint32_t(2)); }); }), Value(false)}; invoke(t152581, NM(129), SITE(102725), t152582, uint32_t(3)); }); });
}
// r 85288
Value f11330(double n3_68781, Value i_68771) { Globals& G = *now_; 
return ({ const Value t153655[] = {get(i_68771, NM(296), SITE(103466)), Value(n3_68781)}; call(G.hash_28, undefined, t153655, uint32_t(2)); });
}
// onStreet 85401
Value w11342(const Call& c) { (void)c;     Value g_68840 = c[0]; Value t153789 = c[1]; if (t153789.undef()) t153789 = Value(12.0); Value w_68841 = t153789; Value t153790 = c[2]; if (t153790.undef()) t153790 = Value(false); Value always_68842 = t153790; Value t153791 = c[3]; if (t153791.undef()) t153791 = null; Value heap5_68843 = t153791; 
return Value(function(w11343, "", 3, {heap5_68843, w_68841, g_68840, always_68842}, 2));
}
// function 85401
Value w11343(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_68843 = c.fn->held_()[0]; const Value w_68841 = c.fn->held_()[1]; const Value g_68840 = c.fn->held_()[2]; const Value always_68842 = c.fn->held_()[3];  Value K_68844 = c[0]; Value i_68845 = c[1]; Value T4_68846 = c[2]; 
Value f3_68847 = (truthy(({ const Value t153792 = heap5_68843; !truthy(t153792) ? t153792 : call(heap5_68843, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11344, "", 3, {w_68841, g_68840}, 2)) : g_68840);
if ((less(get(i_68845, NM(298), SITE(103556)), Value(92.0), 1) || (!truthy(always_68842) && !truthy(({ const Value t153793 = get(K_68844, NM(346), SITE(103557)); ({ const Value t153794[] = {Value(function(w11345, "", 1, {i_68845}, 2))}; invoke(t153793, NM(8), SITE(103558), t153794, uint32_t(1)); }); }))))) {
return ({ const Value t153795[] = {K_68844, i_68845, T4_68846}; call(f3_68847, undefined, t153795, uint32_t(3)); });
}
Value y_68849 = ({ const Value t153796 = K_68844; ({ const Value t153797[] = {({ const Value t153798 = get(K_68844, NM(308), SITE(103559)); ({ const Value t153799[] = {get(i_68845, NM(283), SITE(103560))}; invoke(t153798, NM(481), SITE(103561), t153799, uint32_t(1)); }); }), get(i_68845, NM(298), SITE(103562))}; invoke(t153796, NM(420), SITE(103563), t153797, uint32_t(2)); }); });
if (less(y_68849, Value(({ Value t153800 = get(T4_68846, NM(33), SITE(103564)); (num(t153800) - (0.1 * num(get(T4_68846, NM(361), SITE(103565))))); })), 1)) {
return ({ const Value t153801[] = {K_68844, i_68845, T4_68846}; call(f3_68847, undefined, t153801, uint32_t(3)); });
}
const Value t153802 = K_68844; needObject(t153802); Value c2_68850 = get(t153802, NM(127), SITE(103566)); Value Q_68852 = ({ const Value t153803 = global(NM(2), SITE(103567)); ({ const Value t153804[] = {K_68844}; invoke(t153803, NM(1462), SITE(103568), t153804, uint32_t(1)); }); }); Value mat5_68853 = ({ const Value t153805[] = {K_68844}; call(G.near8_2367, undefined, t153805, uint32_t(1)); });
(void)({ const Value t153806 = Value(function(w11348, "", 3, {K_68844, c2_68850, i_68845}, 2)); set(Q_68852, NM(312), t153806, SITE(103569)); t153806; });
(void)({ const Value t153807 = Value(function(w11350, "", 4, {K_68844, c2_68850, i_68845}, 2)); set(Q_68852, NM(923), t153807, SITE(103570)); t153807; });
(void)({ const Value t153808 = Value(function(w11352, "", 3, {K_68844, i_68845}, 2)); set(Q_68852, NM(1450), t153808, SITE(103571)); t153808; });
(void)({ const Value t153810 = ({ const Value t153809[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_68853, undefined, t153809, uint32_t(1)); }); set(c2_68850, NM(49), t153810, SITE(103572)); t153810; });
(void)({ const Value t153811 = c2_68850; ({ const Value t153812[] = {Value(({ Value t153813 = get(T4_68846, NM(300), SITE(103573)); (num(t153813) - (num(w_68841) * num(get(T4_68846, NM(361), SITE(103574))))); })), y_68849, Value(({ double t153814 = (2.0 * num(w_68841)); (t153814 * num(get(T4_68846, NM(361), SITE(103575)))); })), Value(((num(get(T4_68846, NM(33), SITE(103576))) - num(y_68849)) + 2.0))}; invoke(t153811, NM(73), SITE(103577), t153812, uint32_t(4)); }); });
(void)({ const Value t153816 = ({ const Value t153815[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_68853, undefined, t153815, uint32_t(1)); }); set(c2_68850, NM(49), t153816, SITE(103578)); t153816; });
(void)({ const Value t153817 = c2_68850; ({ const Value t153818[] = {Value(({ Value t153819 = get(T4_68846, NM(300), SITE(103579)); (num(t153819) - (num(w_68841) * num(get(T4_68846, NM(361), SITE(103580))))); })), y_68849, Value(({ double t153820 = (2.0 * num(w_68841)); (t153820 * num(get(T4_68846, NM(361), SITE(103581)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_68846, NM(361), SITE(103582))))))}; invoke(t153817, NM(73), SITE(103583), t153818, uint32_t(4)); }); });
(void)({ const Value t153821[] = {Q_68852, i_68845, ({ Obj* t153822 = object(2); copyInto(t153822, T4_68846); t153822->put(NM(33), y_68849); Value{t153822}; })}; call(g_68840, undefined, t153821, uint32_t(3)); });
return undefined;
}
// function 85434
Value w11360(const Call& c) { (void)c;   const Value X_68887 = c.fn->held_()[0]; const Value z_68888 = c.fn->held_()[1]; const Value n3_68886 = c.fn->held_()[2]; const Value o_68889 = c.fn->held_()[3];  Value K2_68890 = c[0]; 
return f11355(K2_68890, X_68887, z_68888, Value(function(w11361, "", 0, {K2_68890, n3_68886, X_68887, z_68888, o_68889}, 2)));
}
// coveredbridge 86905
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value i_69359 = c[1]; Value T4_69360 = c[2]; 
Value P14_69361 = ({ const Value t155249[] = {K_69358, i_69359, ({ Obj* t155250 = object(2); copyInto(t155250, T4_69360); t155250->put(NM(361), Value((num(get(T4_69360, NM(361), SITE(104403))) * 0.82))); Value{t155250}; })}; call(G.PT_2706, undefined, t155249, uint32_t(3)); }); const Value t155251 = K_69358; needObject(t155251); Value c2_69362 = get(t155251, NM(127), SITE(104404)); Value L2_69363 = get(t155251, NM(97), SITE(104405)); Value st4_69364 = ({ const Value t155252 = T4_69360; ({ const Value t155253[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t155252, NM(366), SITE(104406), t155253, uint32_t(1)); }); }); Value pink_69365 = ({ const Value t155254 = T4_69360; ({ const Value t155255[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t155254, NM(366), SITE(104407), t155255, uint32_t(1)); }); }); Value tile_69366 = ({ const Value t155256 = T4_69360; ({ const Value t155257[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t155256, NM(366), SITE(104408), t155257, uint32_t(1)); }); }); Value wood4_69367 = ({ const Value t155258 = T4_69360; ({ const Value t155259[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t155258, NM(366), SITE(104409), t155259, uint32_t(1)); }); });
(void)({ const Value t155260 = P14_69361; ({ const Value t155261[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69364}; invoke(t155260, NM(129), SITE(104410), t155261, uint32_t(2)); }); });
for (Walk t155262(listed({Value((-5.2)), Value(5.2)})); t155262.next();) { Value a2_69368 = t155262.now();
{
(void)({ const Value t155263 = P14_69361; ({ const Value t155264[] = {listed({listed({Value((num(a2_69368) - 3.6)), Value(0.0)}), listed({Value((num(a2_69368) - 3.6)), Value(2.3), a2_69368, Value(2.6)}), listed({add(a2_69368, Value(3.6)), Value(2.3), add(a2_69368, Value(3.6)), Value(0.0)})}), ({ const Value t155265 = K_69358; ({ const Value t155266[] = {({ const Value t155267 = K_69358; ({ const Value t155268[] = {G.BLACK16_2702, get(L2_69363, NM(287), SITE(104411)), Value(0.4)}; invoke(t155267, NM(360), SITE(104412), t155268, uint32_t(3)); }); }), Value(0.8)}; invoke(t155265, NM(359), SITE(104413), t155266, uint32_t(2)); }); })}; invoke(t155263, NM(596), SITE(104414), t155264, uint32_t(2)); }); });
(void)({ const Value t155269 = P14_69361; ({ const Value t155270[] = {Value((num(a2_69368) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69364}; invoke(t155269, NM(259), SITE(104415), t155270, uint32_t(5)); }); });
(void)({ const Value t155271 = P14_69361; ({ const Value t155272[] = {Value((num(a2_69368) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69364}; invoke(t155271, NM(259), SITE(104416), t155272, uint32_t(5)); }); });
if (less(get(T4_69360, NM(361), SITE(104417)), Value(3.0), 1)) {
(void)({ const Value t155273 = P14_69361; ({ const Value t155274[] = {({ const Value t155275 = global(NM(319), SITE(104418)); ({ const Value t155276[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11472, "", 2, {a2_69368}, 2))}; invoke(t155275, NM(320), SITE(104419), t155276, uint32_t(2)); }); }), ({ const Value t155277[] = {K_69358, Value(0.2)}; call(G.shade6_2705, undefined, t155277, uint32_t(2)); }), Value(0.8)}; invoke(t155273, NM(372), SITE(104420), t155274, uint32_t(3)); }); });
}
}
}
(void)({ const Value t155278 = P14_69361; ({ const Value t155279[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69365}; invoke(t155278, NM(259), SITE(104421), t155279, uint32_t(5)); }); });
{ double e_69371 = 0.0;
for (; (e_69371 < 7.0); (e_69371 = (e_69371 + 1.0))) {
{
double a2_69372 = ((-9.4) + (e_69371 * 2.9));
(void)({ const Value t155281 = P14_69361; ({ const Value t155282[] = {Value(a2_69372), Value(3.9), Value(1.5), Value(1.7), ({ const Value t155283[] = {K_69358, Value((0.1 + (0.1 * e_69371))), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t155283, uint32_t(3)); })}; invoke(t155281, NM(259), SITE(104422), t155282, uint32_t(5)); }); });
(void)({ const Value t155284 = P14_69361; ({ const Value t155285[] = {({ const Value t155286 = listed({Value(0.5), Value(1.0)}); ({ const Value t155287[] = {Value(function(w11473, "", 1, {Value(a2_69372)}, 2))}; invoke(t155286, NM(41), SITE(104423), t155287, uint32_t(1)); }); }), wood4_69367, Value(1.0)}; invoke(t155284, NM(372), SITE(104424), t155285, uint32_t(3)); }); });
}
} }
(void)({ const Value t155288 = P14_69361; ({ const Value t155289[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69366}; invoke(t155288, NM(596), SITE(104425), t155289, uint32_t(2)); }); });
if (less(get(T4_69360, NM(361), SITE(104426)), Value(3.0), 1)) {
(void)({ const Value t155290 = P14_69361; ({ const Value t155291[] = {({ const Value t155292 = global(NM(319), SITE(104427)); ({ const Value t155293[] = {made(SHAPE(14), {Value(16.0)}), Value(function(w11474, "", 2, {}, 2))}; invoke(t155292, NM(320), SITE(104428), t155293, uint32_t(2)); }); }), ({ const Value t155294[] = {K_69358, Value(0.18)}; call(G.shade6_2705, undefined, t155294, uint32_t(2)); }), Value(0.6)}; invoke(t155290, NM(372), SITE(104429), t155291, uint32_t(3)); }); });
}
for (Walk t155295(listed({Value((-1.0)), Value(1.0)})); t155295.next();) { Value d_69376 = t155295.now();
(void)({ const Value t155296 = P14_69361; ({ const Value t155297[] = {listed({listed({Value((num(d_69376) * 10.6)), Value(8.2)}), listed({Value((num(d_69376) * 11.6)), Value(8.2), Value((num(d_69376) * 11.8)), Value(9.2)})}), null, wood4_69367}; invoke(t155296, NM(596), SITE(104430), t155297, uint32_t(3)); }); });
}
(void)({ const Value t155298 = P14_69361; ({ const Value t155299[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69365}; invoke(t155298, NM(259), SITE(104431), t155299, uint32_t(5)); }); });
(void)({ const Value t155300 = P14_69361; ({ const Value t155301[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t155302 = T4_69360; ({ const Value t155303[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t155302, NM(366), SITE(104432), t155303, uint32_t(1)); }); })}; invoke(t155300, NM(259), SITE(104433), t155301, uint32_t(5)); }); });
(void)({ const Value t155304 = P14_69361; ({ const Value t155305[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t155306[] = {K_69358, Value(0.05), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t155306, uint32_t(3)); })}; invoke(t155304, NM(259), SITE(104434), t155305, uint32_t(5)); }); });
for (Walk t155307(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t155307.next();) { Value a2_69377 = t155307.now();
(void)({ const Value t155308[] = {K_69358, P14_69361, a2_69377, Value(5.4), ({ Value t155309 = G.NEON2_1561; element(t155309, (less(a2_69377, Value(0.0), 0) ? TX(22) : TX(1765))); }), Value(0.34)}; call(G.silk_2724, undefined, t155308, uint32_t(6)); });
}
for (Walk t155310(listed({Value((-1.0)), Value(1.0)})); t155310.next();) { Value d_69378 = t155310.now();
(void)({ const Value t155311 = P14_69361; ({ const Value t155312[] = {listed({listed({Value((num(d_69378) * 13.0)), Value(1.4)}), listed({Value((num(d_69378) * 13.0)), Value(2.5)}), listed({Value((num(d_69378) * 24.0)), Value(2.2)}), listed({Value((num(d_69378) * 24.0)), Value(1.2)})}), st4_69364}; invoke(t155311, NM(129), SITE(104435), t155312, uint32_t(2)); }); });
}
if (less(get(T4_69360, NM(361), SITE(104436)), Value(3.0), 1)) {
(void)({ const Value t155313 = K_69358; ({ const Value t155314[] = {add(get(i_69359, NM(283), SITE(104437)), Value(17.0)), Value((num(get(i_69359, NM(298), SITE(104438))) - 2.0)), ({ Obj* t155315 = object(3); copyInto(t155315, ({ const Value t155316 = K_69358; ({ const Value t155317[] = {get(i_69359, NM(296), SITE(104439))}; invoke(t155316, NM(466), SITE(104440), t155317, uint32_t(1)); }); })); t155315->put(NM(121), Value((-1.0))); t155315->put(NM(10), TX(639)); Value{t155315}; })}; invoke(t155313, NM(312), SITE(104441), t155314, uint32_t(3)); }); });
}
if (less(get(L2_69363, NM(79), SITE(104442)), Value(0.01), 1)) {
(void)({ const Value t155318[] = {K_69358, ({ const Value t155319 = P14_69361; ({ const Value t155320[] = {Value(0.0)}; invoke(t155319, NM(300), SITE(104443), t155320, uint32_t(1)); }); }), ({ const Value t155321 = P14_69361; ({ const Value t155322[] = {Value(5.0)}; invoke(t155321, NM(367), SITE(104444), t155322, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69360, NM(361), SITE(104445))))), G.WARM16_2701, Value((0.22 * num(get(L2_69363, NM(79), SITE(104446)))))}; call(G.glow_1567, undefined, t155318, uint32_t(6)); });
}
(void)({ c2_69362; undefined; });
return undefined;
}
// horsemen 87491
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_69805 = c[0]; Value q2_69806 = c[1]; Value T4_69807 = c[2]; 
double n3_69808 = (1.0 + double(i32((num(({ const Value t156612 = T4_69807; ({ const Value t156613[] = {Value(1.0)}; invoke(t156612, NM(313), SITE(105192), t156613, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69809 = (less(({ const Value t156614 = T4_69807; ({ const Value t156615[] = {Value(2.0)}; invoke(t156614, NM(313), SITE(105193), t156615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_69810 = less(({ const Value t156616 = T4_69807; ({ const Value t156617[] = {Value(3.0)}; invoke(t156616, NM(313), SITE(105194), t156617, uint32_t(1)); }); }), Value(0.45), 0); double u_69811 = (run9_69810 ? (Jmod((Jmod(({ double t156620 = (num(get(K_69805, NM(90), SITE(105195))) * 2.0); (t156620 + (num(({ const Value t156618 = T4_69807; ({ const Value t156619[] = {Value(4.0)}; invoke(t156618, NM(313), SITE(105196), t156619, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_69812 = 0.0;
for (; (j_69812 < n3_69808); (j_69812 = (j_69812 + 1.0))) {
{
Value X_69813 = ({ Value t156622 = get(q2_69806, NM(283), SITE(105197)); add(t156622, Value((dir_69809 * (u_69811 - (j_69812 * 3.4))))); }); const Value t156624 = listOf(({ const Value t156623[] = {K_69805, X_69813, get(q2_69806, NM(298), SITE(105198))}; call(G.foot3_1608, undefined, t156623, uint32_t(3)); })); Value x_69814 = element(t156624, 0.0); Value y_69815 = element(t156624, 1.0); Value m3_69816 = element(t156624, 2.0); Value P14_69817 = ({ const Value t156625[] = {K_69805, x_69814, y_69815, m3_69816, get(T4_69807, NM(365), SITE(105199)), Value(dir_69809)}; call(G.pen3_1566, undefined, t156625, uint32_t(6)); }); Value f3_69818 = get(T4_69807, NM(74), SITE(105200)); Value a2_69819 = get(get(K_69805, NM(127), SITE(105201)), NM(72), SITE(105202));
if (run9_69810) {
(void)({ Value t156628 = get(K_69805, NM(127), SITE(105203)); ({ const double t156627 = (num(a2_69819) * num(({ const Value t156626[] = {Value(std::fabs(u_69811)), Value(36.0), Value(31.0)}; call(G.ease_27, undefined, t156626, uint32_t(3)); }))); set(t156628, NM(72), Value(t156627), SITE(105204)); t156627; }); });
}
(void)({ const Value t156629 = K_69805; ({ const Value t156630[] = {TX(988), X_69813, get(q2_69806, NM(298), SITE(105205)), made(SHAPE(1795), {Value(dir_69809), (run9_69810 ? Value(((u_69811 * 1.5) + j_69812)) : ({ 0.0; undefined; })), Value((run9_69810 ? 0.0 : (truthy(j_69812) ? 0.8 : 0.1))), ({ Value t156632 = listed({TX(7508), TX(6119), TX(7509), TX(7510)}); element(t156632, Jmod(double(i32(num(({ Value t156631 = get(q2_69806, NM(302), SITE(105206)); add(t156631, Value(j_69812)); }))) & i32(255.0)), 4.0)); }), ({ Value t156633 = get(K_69805, NM(90), SITE(105207)); add(t156633, Value(j_69812)); }), Value(0.84)})}; invoke(t156629, NM(923), SITE(105208), t156630, uint32_t(4)); }); });
double b_69820 = (run9_69810 ? (0.03 * std::sin((u_69811 * 3.0))) : 0.0);
(void)({ const Value t156634 = P14_69817; ({ const Value t156635[] = {listed({listed({Value((-0.34)), Value((1.3 + b_69820))}), listed({Value(0.0), Value((1.18 + b_69820)), Value(0.34), Value((1.3 + b_69820))}), listed({Value(0.3), Value((0.82 + b_69820))}), listed({Value((-0.3)), Value((0.82 + b_69820))})}), ({ const Value t156636[] = {({ Value t156637 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156637, Jmod(j_69812, 3.0)); })}; call(f3_69818, undefined, t156636, uint32_t(1)); })}; invoke(t156634, NM(596), SITE(105209), t156635, uint32_t(2)); }); });
if ((run9_69810 || !truthy(j_69812))) {
{
(void)({ const Value t156638 = P14_69817; ({ const Value t156639[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_69820))}), listed({Value(0.26), Value((1.08 + b_69820))}), listed({Value(0.16), Value((0.7 + b_69820))})})}), ({ const Value t156640[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_69818, undefined, t156640, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_69816))))}; invoke(t156638, NM(372), SITE(105210), t156639, uint32_t(3)); }); });
(void)({ const Value t156641 = P14_69817; ({ const Value t156642[] = {listed({listed({Value((-0.2)), Value((1.3 + b_69820))}), listed({Value((-0.2)), Value((1.92 + b_69820))}), listed({Value(0.12), Value((1.94 + b_69820))}), listed({Value(0.18), Value((1.3 + b_69820))})}), ({ const Value t156643[] = {({ Value t156645 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156645, Jmod(double(i32(num(({ Value t156644 = get(q2_69806, NM(302), SITE(105211)); add(t156644, Value(j_69812)); }))) & i32(255.0)), 3.0)); })}; call(f3_69818, undefined, t156643, uint32_t(1)); })}; invoke(t156641, NM(129), SITE(105212), t156642, uint32_t(2)); }); });
(void)({ const Value t156646 = P14_69817; ({ const Value t156647[] = {Value(0.0), Value((2.1 + b_69820)), Value(0.13), ({ const Value t156648[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69818, undefined, t156648, uint32_t(1)); })}; invoke(t156646, NM(130), SITE(105213), t156647, uint32_t(4)); }); });
(void)({ const Value t156649 = P14_69817; ({ const Value t156650[] = {listed({listed({Value((-0.15)), Value((2.08 + b_69820))}), listed({Value((-0.13)), Value((2.28 + b_69820))}), listed({Value(0.13), Value((2.28 + b_69820))}), listed({Value(0.15), Value((2.1 + b_69820))})}), ({ const Value t156651[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_69818, undefined, t156651, uint32_t(1)); })}; invoke(t156649, NM(129), SITE(105214), t156650, uint32_t(2)); }); });
(void)({ const Value t156652 = P14_69817; ({ const Value t156653[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_69820))}), listed({Value(0.5), Value((1.5 + b_69820))})})}), ({ const Value t156654[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_69818, undefined, t156654, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_69816))))}; invoke(t156652, NM(372), SITE(105215), t156653, uint32_t(3)); }); });
}
}
(void)({ const Value t156655 = a2_69819; set(get(K_69805, NM(127), SITE(105216)), NM(72), t156655, SITE(105217)); t156655; });
}
} }
return undefined;
}
// oxcart 87606
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_69882 = c[0]; Value q2_69883 = c[1]; Value T4_69884 = c[2]; 
double dir_69885 = (less(({ const Value t156825 = T4_69884; ({ const Value t156826[] = {Value(1.0)}; invoke(t156825, NM(313), SITE(105328), t156826, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69886 = (Jmod((Jmod(({ double t156829 = (num(get(K_69882, NM(90), SITE(105329))) * 1.0); (t156829 + (num(({ const Value t156827 = T4_69884; ({ const Value t156828[] = {Value(2.0)}; invoke(t156827, NM(313), SITE(105330), t156828, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_69887 = add(get(q2_69883, NM(283), SITE(105331)), Value((dir_69885 * u_69886))); const Value t156831 = listOf(({ const Value t156830[] = {K_69882, X_69887, get(q2_69883, NM(298), SITE(105332))}; call(G.foot3_1608, undefined, t156830, uint32_t(3)); })); Value x_69888 = element(t156831, 0.0); Value y_69889 = element(t156831, 1.0); Value m3_69890 = element(t156831, 2.0); Value P14_69891 = ({ const Value t156832[] = {K_69882, x_69888, y_69889, m3_69890, get(T4_69884, NM(365), SITE(105333)), Value(dir_69885)}; call(G.pen3_1566, undefined, t156832, uint32_t(6)); }); Value f3_69892 = get(T4_69884, NM(74), SITE(105334)); Value a2_69893 = get(get(K_69882, NM(127), SITE(105335)), NM(72), SITE(105336)); bool hay_69894 = less(({ const Value t156833 = T4_69884; ({ const Value t156834[] = {Value(3.0)}; invoke(t156833, NM(313), SITE(105337), t156834, uint32_t(1)); }); }), Value(0.55), 0); const Value t156835 = K_69882; needObject(t156835); Value c2_69895 = get(t156835, NM(127), SITE(105338));
(void)({ const double t156837 = (num(a2_69893) * num(({ const Value t156836[] = {Value(std::fabs(u_69886)), Value(36.0), Value(31.0)}; call(G.ease_27, undefined, t156836, uint32_t(3)); }))); set(c2_69895, NM(72), Value(t156837), SITE(105339)); t156837; });
for (Walk t156838(listed({Value(1.0), Value(0.0)})); t156838.next();) { Value e_69897 = t156838.now();
(void)({ const Value t156839 = K_69882; ({ const Value t156840[] = {TX(7511), add(X_69887, Value((dir_69885 * (2.7 + (num(e_69897) * 0.25))))), ({ Value t156841 = get(q2_69883, NM(298), SITE(105340)); add(t156841, Value((num(e_69897) * 0.9))); }), made(SHAPE(1469), {Value(dir_69885), add(Value((u_69886 * 1.5)), e_69897), (truthy(e_69897) ? TX(6918) : TX(7512)), add(Value((num(get(K_69882, NM(90), SITE(105341))) * 1.2)), e_69897), TX(7513)})}; invoke(t156839, NM(923), SITE(105342), t156840, uint32_t(4)); }); });
}
(void)({ const Value t156842 = P14_69891; ({ const Value t156843[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156844[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_69892, undefined, t156844, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_69890))))}; invoke(t156842, NM(372), SITE(105343), t156843, uint32_t(3)); }); });
(void)({ const Value t156845 = P14_69891; ({ const Value t156846[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156847[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_69892, undefined, t156847, uint32_t(1)); })}; invoke(t156845, NM(259), SITE(105344), t156846, uint32_t(5)); }); });
if (hay_69894) {
(void)({ const Value t156848 = P14_69891; ({ const Value t156849[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156850[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_69892, undefined, t156850, uint32_t(1)); })}; invoke(t156848, NM(596), SITE(105345), t156849, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156851 = P14_69891; ({ const Value t156852[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156853[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_69892, undefined, t156853, uint32_t(1)); }), Value(1.2)}; invoke(t156851, NM(372), SITE(105346), t156852, uint32_t(3)); }); });
{ double e_69898 = 0.0;
for (; (e_69898 < 2.0); (e_69898 = (e_69898 + 1.0))) {
{
(void)({ const Value t156855 = P14_69891; ({ const Value t156856[] = {listed({listed({Value(((-1.6) + (e_69898 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_69898 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_69898 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_69898 * 0.8))), Value(1.0)})}), ({ const Value t156857[] = {({ Value t156858 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156858, e_69898); })}; call(f3_69892, undefined, t156857, uint32_t(1)); })}; invoke(t156855, NM(129), SITE(105347), t156856, uint32_t(2)); }); });
(void)({ const Value t156859 = P14_69891; ({ const Value t156860[] = {Value(((-1.37) + (e_69898 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156861[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69892, undefined, t156861, uint32_t(1)); })}; invoke(t156859, NM(130), SITE(105348), t156860, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156862 = P14_69891; ({ const Value t156863[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156864[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_69892, undefined, t156864, uint32_t(1)); })}; invoke(t156862, NM(129), SITE(105349), t156863, uint32_t(2)); }); });
(void)({ const Value t156865 = P14_69891; ({ const Value t156866[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156867[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_69892, undefined, t156867, uint32_t(1)); })}; invoke(t156865, NM(130), SITE(105350), t156866, uint32_t(4)); }); });
(void)({ const Value t156868[] = {K_69882, ({ const Value t156869 = P14_69891; ({ const Value t156870[] = {Value(1.1)}; invoke(t156869, NM(300), SITE(105351), t156870, uint32_t(1)); }); }), y_69889, m3_69890, Value(1.94), Value(0.25)}; call(G.cone3_1607, undefined, t156868, uint32_t(6)); });
double R3_69896 = 0.74;
(void)({ const Value t156871 = P14_69891; ({ const Value t156872[] = {Value((-0.5)), Value(R3_69896), Value(R3_69896), null, Value(true)}; invoke(t156871, NM(130), SITE(105352), t156872, uint32_t(5)); }); });
(void)({ const Value t156873 = P14_69891; ({ const Value t156874[] = {Value((-0.5)), Value(R3_69896), Value((R3_69896 - 0.1)), null, Value(true)}; invoke(t156873, NM(130), SITE(105353), t156874, uint32_t(5)); }); });
(void)({ const Value t156875 = P14_69891; ({ const Value t156876[] = {Value((-0.5)), Value(R3_69896), Value(0.13), ({ const Value t156877[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_69892, undefined, t156877, uint32_t(1)); })}; invoke(t156875, NM(130), SITE(105354), t156876, uint32_t(4)); }); });
(void)({ const Value t156878 = P14_69891; ({ const Value t156879[] = {({ const Value t156880 = global(NM(319), SITE(105355)); ({ const Value t156881[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w11533, "", 2, {Value(u_69886), Value(R3_69896)}, 2))}; invoke(t156880, NM(320), SITE(105356), t156881, uint32_t(2)); }); }), ({ const Value t156882[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_69892, undefined, t156882, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_69890))))}; invoke(t156878, NM(372), SITE(105357), t156879, uint32_t(3)); }); });
(void)({ const Value t156883 = a2_69893; set(c2_69895, NM(72), t156883, SITE(105358)); t156883; });
return undefined;
}
// B4 87795
Value w11548(const Call& c) { (void)c;     Value w_70027 = c[0]; Value d_70028 = c[1]; Value h4_70029 = c[2]; Value m3_70030 = restArgs(c, 3); 
return made(SHAPE(1475), {listed({w_70027, d_70028, h4_70029}), m3_70030});
}
// grapepickers 89031
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_70686 = c[0]; Value q2_70687 = c[1]; Value T4_70688 = c[2]; 
Value f3_70689 = get(T4_70688, NM(74), SITE(106682));
{ double j_70691 = 0.0;
for (; (j_70691 < 4.0); (j_70691 = (j_70691 + 1.0))) {
(void)({ const Value t159133 = K_70686; ({ const Value t159134[] = {Value(({ double t159135 = (num(get(q2_70687, NM(283), SITE(106683))) - 6.0); (t159135 + (j_70691 * 3.2)); })), ({ Value t159136 = get(q2_70687, NM(298), SITE(106684)); add(t159136, Value(double(i32(j_70691) & i32(1.0)))); }), ({ Obj* t159137 = object(5); copyInto(t159137, ({ const Value t159138 = K_70686; ({ const Value t159139[] = {({ Value t159140 = get(q2_70687, NM(302), SITE(106685)); add(t159140, Value(j_70691)); })}; invoke(t159138, NM(466), SITE(106686), t159139, uint32_t(1)); }); })); t159137->put(NM(94), TX(640)); t159137->put(NM(121), Value((truthy(double(i32(j_70691) & i32(1.0))) ? (-1.0) : 1.0))); t159137->put(NM(183), Value(1.0)); t159137->put(NM(168), ({ Value t159141 = listed({TX(7462), TX(7434), TX(7527)}); element(t159141, Jmod(j_70691, 3.0)); })); Value{t159137}; })}; invoke(t159133, NM(312), SITE(106687), t159134, uint32_t(3)); }); });
} }
Value P14_70690 = ({ const Value t159142[] = {K_70686, get(T4_70688, NM(0), SITE(106688)), get(T4_70688, NM(33), SITE(106689)), get(T4_70688, NM(361), SITE(106690)), get(T4_70688, NM(365), SITE(106691))}; call(G.pen3_1566, undefined, t159142, uint32_t(5)); });
{ double e_70692 = 0.0;
for (; (e_70692 < 5.0); (e_70692 = (e_70692 + 1.0))) {
{
(void)({ const Value t159144 = P14_70690; ({ const Value t159145[] = {Value((4.6 + (Jmod(e_70692, 3.0) * 0.72))), Value((double(i32((e_70692 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t159146[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_70689, undefined, t159146, uint32_t(1)); })}; invoke(t159144, NM(259), SITE(106692), t159145, uint32_t(5)); }); });
(void)({ const Value t159147 = P14_70690; ({ const Value t159148[] = {({ const Value t159149[] = {Value(double(i32(num(({ Value t159150 = get(q2_70687, NM(302), SITE(106693)); add(t159150, Value(e_70692)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_70692, 3.0) * 0.72))), Value(((double(i32((e_70692 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t159149, uint32_t(7)); }), ({ const Value t159151[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_70689, undefined, t159151, uint32_t(1)); }), Value(false)}; invoke(t159147, NM(129), SITE(106694), t159148, uint32_t(3)); }); });
}
} }
(void)({ const Value t159152 = K_70686; ({ const Value t159153[] = {made(SHAPE(534), {TX(1680), add(get(q2_70687, NM(283), SITE(106695)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7528), Value(0.0), Value(1.0), Value(true)}), get(q2_70687, NM(298), SITE(106696)), Value(function(w11648, "", 1, {q2_70687, K_70686}, 2))}; invoke(t159152, NM(1450), SITE(106697), t159153, uint32_t(3)); }); });
return undefined;
}
// species 89868
Value w11718(const Call& c) { (void)c;     Value r_71001 = c[0]; 
return (less(r_71001, Value(0.74), 0) ? listed({TX(1595), Value(0.4), Value(0.9)}) : (less(r_71001, Value(0.84), 0) ? listed({TX(2076), Value(4.0), Value(8.0)}) : (less(r_71001, Value(0.92), 0) ? listed({TX(7475), Value(3.0), Value(6.0)}) : listed({TX(251), Value(0.5), Value(1.8)}))));
}
// clothes 90724
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71102 = c[0]; 
const Value t160031 = S37_71102; needObject(t160031); Value P14_71103 = get(t160031, NM(99), SITE(107211));
(void)({ const Value t160032 = P14_71103; ({ const Value t160033[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t160034 = S37_71102; ({ const Value t160035[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t160034, NM(366), SITE(107212), t160035, uint32_t(1)); }); }), get(S37_71102, NM(790), SITE(107213))}; invoke(t160032, NM(372), SITE(107214), t160033, uint32_t(3)); }); });
(void)({ const Value t160036 = S37_71102; ({ const Value t160037[] = {Value(function(w11767, "", 0, {S37_71102}, 2))}; invoke(t160036, NM(1012), SITE(107215), t160037, uint32_t(1)); }); });
(void)({ const Value t160038[] = {S37_71102, Value(2.6)}; call(G.seller2_2810, undefined, t160038, uint32_t(2)); });
(void)({ const Value t160039[] = {S37_71102, listed({Value((-0.8))})}; call(G.buyers2_2811, undefined, t160039, uint32_t(2)); });
(void)({ const Value t160040 = S37_71102; ({ const Value t160041[] = {Value(0.0), Value(2.25)}; invoke(t160040, NM(1665), SITE(107216), t160041, uint32_t(2)); }); });
return undefined;
}
// swim 91956
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_71451 = c[0]; Value X_71452 = c[1]; Value z_71453 = c[2]; Value seed2_71454 = c[3]; Value t160728 = c[4]; if (t160728.undef()) t160728 = Value(object()); Value o_71455 = t160728; 
const Value t160730 = listOf(({ const Value t160729[] = {K_71451, X_71452, z_71453}; call(G.foot3_1608, undefined, t160729, uint32_t(3)); })); Value x_71456 = element(t160730, 0.0); Value y_71457 = element(t160730, 1.0); Value m3_71458 = element(t160730, 2.0); double S37_71459 = Jmod(double(u32(num(seed2_71454)) >> (u32(0.0) & 31)), 64.0); double girl_71460 = double(i32(double(i32(S37_71459) >> (u32(2.0) & 31))) & i32(1.0)); Value skin2_71461 = element(listed({TX(7622), TX(7623), TX(7624), TX(7625)}), double(i32(S37_71459) & i32(3.0))); Value col_71462 = element(listed({TX(7626), TX(7627), TX(7628), TX(6250), TX(7629), TX(7630)}), Jmod(S37_71459, 6.0)); Value f3_71463 = ({ const Value t160731[] = {K_71451}; call(G.near6_1563, undefined, t160731, uint32_t(1)); });
if (((less(x_71456, Value((num(get(get(K_71451, NM(259), SITE(107618)), NM(0), SITE(107619))) - 30.0)), 0) || less(x_71456, add(get(K_71451, NM(422), SITE(107620)), Value(30.0)), 1)) || less(get(get(K_71451, NM(309), SITE(107621)), NM(293), SITE(107622)), Value(0.25), 1))) {
return undefined;
}
const Value t160732 = K_71451; needObject(t160732); Value c2_71464 = get(t160732, NM(127), SITE(107623));
(void)({ const Value t160733 = c2_71464; invoke(t160733, NM(54), SITE(107624), nullptr, uint32_t(0)); });
if (less(get(get(K_71451, NM(97), SITE(107625)), NM(388), SITE(107626)), Value(0.05), 1)) {
{
(void)({ const Value t160736 = ({ const Value t160734 = K_71451; ({ const Value t160735[] = {G.BLACK18_2862, Value((0.28 * num(get(get(K_71451, NM(97), SITE(107627)), NM(388), SITE(107628)))))}; invoke(t160734, NM(359), SITE(107629), t160735, uint32_t(2)); }); }); set(c2_71464, NM(49), t160736, SITE(107630)); t160736; });
(void)({ const Value t160737 = c2_71464; invoke(t160737, NM(148), SITE(107631), nullptr, uint32_t(0)); });
(void)({ const Value t160738 = c2_71464; ({ const Value t160739[] = {x_71456, y_71457, Value((0.35 * num(m3_71458))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t160738, NM(170), SITE(107632), t160739, uint32_t(7)); }); });
(void)({ const Value t160740 = c2_71464; invoke(t160740, NM(74), SITE(107633), nullptr, uint32_t(0)); });
}
}
(void)f33(c2_71464, x_71456, y_71457, m3_71458, ({ Obj* t160741 = object(12); copyInto(t160741, ({ const Value t160742 = K_71451; ({ const Value t160743[] = {Value(S37_71459)}; invoke(t160742, NM(466), SITE(107634), t160743, uint32_t(1)); }); })); t160741->put(NM(118), skin2_71461); t160741->put(NM(136), Value(1.0)); t160741->put(NM(135), Value(1.0)); t160741->put(NM(116), (truthy(girl_71460) ? col_71462 : skin2_71461)); t160741->put(NM(115), col_71462); t160741->put(NM(169), Value(girl_71460)); t160741->put(NM(119), skin2_71461); t160741->put(NM(90), get(K_71451, NM(90), SITE(107635))); t160741->put(NM(91), Value(function(w11872, "tint", 1, {f3_71463, K_71451}, 2))); t160741->put(NM(92), ({ const Value t160744 = K_71451; ({ const Value t160745[] = {get(K_71451, NM(92), SITE(107636)), Value(0.7)}; invoke(t160744, NM(359), SITE(107637), t160745, uint32_t(2)); }); })); copyInto(t160741, o_71455); Value{t160741}; }));
(void)({ const Value t160746 = c2_71464; invoke(t160746, NM(61), SITE(107638), nullptr, uint32_t(0)); });
return undefined;
}
// soft6 92104
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71553 = c[0]; 
return ({ const Value t160894 = global(NM(2), SITE(107683)); ({ const Value t160895[] = {({ const Value t160896[] = {Value(5.0), f3_71553}; call(G.set3_1574, undefined, t160896, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t160894, NM(542), SITE(107684), t160895, uint32_t(2)); }); });
}
// function 92124
Value w11896(const Call& c) { (void)c;     Value c2_71560 = c[0]; Value a2_71561 = c[1]; Value b_71562 = c[2]; Value y_71563 = c[3]; 
(void)({ const Value t160925 = c2_71560; ({ const Value t160926[] = {Value((num(a2_71561) - 0.3)), add(y_71563, Value(0.14))}; invoke(t160925, NM(149), SITE(107685), t160926, uint32_t(2)); }); });
(void)({ const Value t160927 = c2_71560; ({ const Value t160928[] = {Value((num(add(a2_71561, b_71562)) / 2.0)), add(y_71563, Value(0.3)), add(b_71562, Value(0.5)), add(y_71563, Value(0.22))}; invoke(t160927, NM(157), SITE(107686), t160928, uint32_t(4)); }); });
(void)({ const Value t160929 = c2_71560; ({ const Value t160930[] = {Value((num(add(a2_71561, b_71562)) / 2.0)), add(y_71563, Value(0.1)), Value((num(a2_71561) - 0.3)), add(y_71563, Value(0.14))}; invoke(t160929, NM(157), SITE(107687), t160930, uint32_t(4)); }); });
return Value(true);
}
// iguana 93658
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value K_72433 = c[0]; Value q2_72434 = c[1]; Value T4_72435 = c[2]; 
Value P14_72436 = ({ const Value t163678[] = {K_72433, T4_72435}; call(G.small6_2872, undefined, t163678, uint32_t(2)); });
(void)({ const Value t163679 = P14_72436; ({ const Value t163680[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t163681 = T4_72435; ({ const Value t163682[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163681, NM(74), SITE(109369), t163682, uint32_t(1)); }); })}; invoke(t163679, NM(259), SITE(109370), t163680, uint32_t(5)); }); });
(void)({ const Value t163683 = K_72433; ({ const Value t163684[] = {TX(615), get(q2_72434, NM(283), SITE(109371)), get(q2_72434, NM(298), SITE(109372)), made(SHAPE(1823), {({ const Value t163685 = P14_72436; ({ const Value t163686[] = {Value(0.5)}; invoke(t163685, NM(367), SITE(109373), t163686, uint32_t(1)); }); }), Value((less(({ const Value t163687 = T4_72435; ({ const Value t163688[] = {Value(1.0)}; invoke(t163687, NM(313), SITE(109374), t163688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163689 = get(q2_72434, NM(302), SITE(109375)); truthy(t163689) ? t163689 : Value(1.0); }), (less(({ const Value t163690 = T4_72435; ({ const Value t163691[] = {Value(2.0)}; invoke(t163690, NM(313), SITE(109376), t163691, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7715) : TX(7716))})}; invoke(t163683, NM(923), SITE(109377), t163684, uint32_t(4)); }); });
return undefined;
}
// cattle 93845
Value w12030(const Call& c) { (void)c;     Value K_72590 = c[0]; Value q2_72591 = c[1]; Value T4_72592 = c[2]; 
double n3_72593 = (3.0 + double(i32((num(({ const Value t164139 = T4_72592; ({ const Value t164140[] = {Value(1.0)}; invoke(t164139, NM(313), SITE(109683), t164140, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_72594 = 0.0;
for (; (j_72594 < n3_72593); (j_72594 = (j_72594 + 1.0))) {
{
Value X_72595 = ({ Value t164145 = ({ Value t164142 = get(q2_72591, NM(283), SITE(109684)); add(t164142, Value(((j_72594 - (n3_72593 / 2.0)) * 6.0))); }); add(t164145, Value((3.0 * num(({ const Value t164143 = T4_72592; ({ const Value t164144[] = {Value((30.0 + j_72594))}; invoke(t164143, NM(313), SITE(109685), t164144, uint32_t(1)); }); }))))); }); Value z_72596 = ({ Value t164148 = get(q2_72591, NM(298), SITE(109686)); add(t164148, Value((8.0 * num(({ const Value t164146 = T4_72592; ({ const Value t164147[] = {Value((20.0 + j_72594))}; invoke(t164146, NM(313), SITE(109687), t164147, uint32_t(1)); }); }))))); });
(void)({ const Value t164149 = K_72590; ({ const Value t164150[] = {TX(465), X_72595, z_72596, made(SHAPE(1828), {Value((less(({ const Value t164151 = T4_72592; ({ const Value t164152[] = {Value((4.0 + j_72594))}; invoke(t164151, NM(313), SITE(109688), t164152, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t164153 = (num(get(K_72590, NM(90), SITE(109689))) * 0.16); (t164153 + (j_72594 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t164155 = listed({TX(964), TX(1044), TX(7741), TX(7742)}); element(t164155, double(i32(num(({ Value t164154 = get(q2_72591, NM(302), SITE(109690)); add(t164154, Value(j_72594)); }))) & i32(3.0))); }), ({ Value t164156 = get(K_72590, NM(90), SITE(109691)); add(t164156, Value(j_72594)); })})}; invoke(t164149, NM(923), SITE(109692), t164150, uint32_t(4)); }); });
if (less(({ const Value t164157 = T4_72592; ({ const Value t164158[] = {Value((40.0 + j_72594))}; invoke(t164157, NM(313), SITE(109693), t164158, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t164159 = K_72590; ({ const Value t164160[] = {TX(6501), add(X_72595, Value(1.6)), Value((num(z_72596) - 0.5)), made(SHAPE(1462), {Value(1.0), TX(7739)})}; invoke(t164159, NM(923), SITE(109694), t164160, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// pool3 94439
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72852 = c[0]; Value i_72853 = c[1]; 
return (less(({ const Value t164808[] = {sd_72852, Value(1446.0), i_72853}; call(G.hash_28, undefined, t164808, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164806 = ({ Value t164805 = add(i_72853, Value(0.4)); add(t164805, Value((0.2 * num(({ const Value t164804[] = {sd_72852, Value(1447.0), i_72853}; call(G.hash_28, undefined, t164804, uint32_t(3)); }))))); }); (num(t164806) * G.POOL3_2958); })), Value((30.0 + (22.0 * num(({ const Value t164807[] = {sd_72852, Value(1448.0), i_72853}; call(G.hash_28, undefined, t164807, uint32_t(3)); })))))}));
}
// f3 95401
Value f12126(Value q2_73176, Value mat5_73169) { 
return ({ const Value t165830[] = {q2_73176}; call(mat5_73169, undefined, t165830, uint32_t(1)); });
}
// trailerpark 95881
Value w12172(const Call& c) { Globals& G = *now_; (void)c;     Value K_73533 = c[0]; Value i_73534 = c[1]; Value T4_73535 = c[2]; 
Value P14_73536 = ({ const Value t166982[] = {K_73533, T4_73535}; call(G.P04_2935, undefined, t166982, uint32_t(2)); }); const Value t166983 = T4_73535; needObject(t166983); Value mat5_73537 = get(t166983, NM(366), SITE(111242)); Value r_73538 = get(t166983, NM(313), SITE(111243));
{ double e_73539 = 0.0;
for (; (e_73539 < 5.0); (e_73539 = (e_73539 + 1.0))) {
{
double a2_73540 = ((-48.0) + (e_73539 * 20.0)); double k_73541 = Jmod(num(({ Value t166985 = get(i_73534, NM(296), SITE(111244)); add(t166985, Value(e_73539)); })), 4.0); Value q2_73542 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73541); double w_73543 = (13.0 + (2.0 * num(({ const Value t166986[] = {Value(e_73539)}; call(r_73538, undefined, t166986, uint32_t(1)); }))));
if (truthy(({ const bool t166987 = (k_73541 == 2.0); !t166987 ? Value(t166987) : Value(double(i32(e_73539) & i32(1.0))); }))) {
{
(void)({ const Value t166988 = P14_73536; ({ const Value t166989[] = {listed({listed({Value(a2_73540), Value(0.7)}), listed({Value((a2_73540 - 0.8)), Value(2.9), Value((a2_73540 + 2.0)), Value(3.2)}), listed({Value((a2_73540 + 7.0)), Value(3.4)}), listed({Value((a2_73540 + 10.0)), Value(3.2), Value((a2_73540 + 9.0)), Value(0.7)})}), ({ const Value t166990[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73537, undefined, t166990, uint32_t(1)); })}; invoke(t166988, NM(596), SITE(111245), t166989, uint32_t(2)); }); });
(void)({ const Value t166991 = P14_73536; ({ const Value t166992[] = {Value((a2_73540 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166993[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73537, undefined, t166993, uint32_t(1)); })}; invoke(t166991, NM(130), SITE(111246), t166992, uint32_t(4)); }); });
(void)({ const Value t166994 = P14_73536; ({ const Value t166995[] = {listed({listed({listed({Value((a2_73540 + 9.0)), Value(0.8)}), listed({Value((a2_73540 + 11.0)), Value(0.7)})})}), ({ const Value t166996[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73537, undefined, t166996, uint32_t(1)); }), Value(1.4)}; invoke(t166994, NM(372), SITE(111247), t166995, uint32_t(3)); }); });
for (Walk t166997(listed({Value(1.4), Value(6.0)})); t166997.next();) { Value x_73544 = t166997.now();
(void)({ const Value t166998 = P14_73536; ({ const Value t166999[] = {add(Value(a2_73540), x_73544), Value(1.7), Value(1.8), Value(0.9), ({ const Value t167000[] = {K_73533, ({ const Value t167001[] = {add(Value(e_73539), x_73544)}; call(r_73538, undefined, t167001, uint32_t(1)); })}; call(G.pane2_1565, undefined, t167000, uint32_t(2)); })}; invoke(t166998, NM(259), SITE(111248), t166999, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t167002 = P14_73536; ({ const Value t167003[] = {Value(a2_73540), Value(0.7), Value(w_73543), Value(2.7), ({ const Value t167004[] = {q2_73542}; call(mat5_73537, undefined, t167004, uint32_t(1)); })}; invoke(t167002, NM(259), SITE(111249), t167003, uint32_t(5)); }); });
(void)({ const Value t167005 = P14_73536; ({ const Value t167006[] = {Value(a2_73540), Value(1.0), Value(w_73543), Value(0.7), ({ const Value t167007[] = {({ Value t167009 = G.TRIMS_2973; element(t167009, Jmod(num(({ double t167008 = e_73539; add(Value(t167008), get(i_73534, NM(296), SITE(111250))); })), 4.0)); })}; call(mat5_73537, undefined, t167007, uint32_t(1)); }), Value(false)}; invoke(t167005, NM(259), SITE(111251), t167006, uint32_t(6)); }); });
(void)({ const Value t167010 = P14_73536; ({ const Value t167011[] = {listed({listed({Value((a2_73540 - 0.3)), Value(3.3)}), listed({Value((a2_73540 + 0.3)), Value(3.8)}), listed({Value(((a2_73540 + w_73543) - 0.3)), Value(3.8)}), listed({Value(((a2_73540 + w_73543) + 0.3)), Value(3.3)})}), ({ const Value t167012[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73537, undefined, t167012, uint32_t(1)); })}; invoke(t167010, NM(129), SITE(111252), t167011, uint32_t(2)); }); });
if (less(get(P14_73536, NM(361), SITE(111253)), Value(3.0), 1)) {
(void)({ const Value t167013 = P14_73536; ({ const Value t167014[] = {({ const Value t167015[] = {P14_73536, Value(a2_73540), Value((a2_73540 + w_73543)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2975, undefined, t167015, uint32_t(6)); }), ({ const Value t167016[] = {K_73533, Value(0.2)}; call(G.dark3_2937, undefined, t167016, uint32_t(2)); }), Value(1.0)}; invoke(t167013, NM(372), SITE(111254), t167014, uint32_t(3)); }); });
}
for (Walk t167017(listed({Value(0.06), Value(0.3), Value(0.74)})); t167017.next();) { Value u_73545 = t167017.now();
{
(void)({ const Value t167018 = P14_73536; ({ const Value t167019[] = {Value((a2_73540 + (w_73543 * num(u_73545)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t167020[] = {K_73533, ({ const Value t167021[] = {get(i_73534, NM(296), SITE(111255)), Value(e_73539), Value(double(i32((num(u_73545) * 9.0)) | i32(0.0)))}; call(G.hash_28, undefined, t167021, uint32_t(3)); })}; call(G.pane2_1565, undefined, t167020, uint32_t(2)); })}; invoke(t167018, NM(259), SITE(111256), t167019, uint32_t(5)); }); });
if (less(({ const Value t167022[] = {Value(({ double t167023 = (e_73539 * 3.0); (t167023 + (num(u_73545) * 10.0)); }))}; call(r_73538, undefined, t167022, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t167024 = P14_73536; ({ const Value t167025[] = {listed({listed({Value(((a2_73540 + (w_73543 * num(u_73545))) - 0.1)), Value(3.1)}), listed({Value(((a2_73540 + (w_73543 * num(u_73545))) - 0.5)), Value(2.6)}), listed({Value(((a2_73540 + (w_73543 * num(u_73545))) + 2.2)), Value(2.6)}), listed({Value(((a2_73540 + (w_73543 * num(u_73545))) + 1.8)), Value(3.1)})}), ({ const Value t167026[] = {({ Value t167029 = G.SHADE_2867; element(t167029, Jmod(num(({ Value t167028 = ({ double t167027 = e_73539; add(Value(t167027), get(i_73534, NM(296), SITE(111257))); }); add(t167028, Value(double(i32((num(u_73545) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73537, undefined, t167026, uint32_t(1)); })}; invoke(t167024, NM(129), SITE(111258), t167025, uint32_t(2)); }); });
}
}
}
(void)({ const Value t167030 = P14_73536; ({ const Value t167031[] = {Value((a2_73540 + (w_73543 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t167032[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73537, undefined, t167032, uint32_t(1)); })}; invoke(t167030, NM(259), SITE(111259), t167031, uint32_t(5)); }); });
(void)({ const Value t167033 = P14_73536; ({ const Value t167034[] = {listed({listed({Value((a2_73540 + (w_73543 * 0.5))), Value(0.7)}), listed({Value(((a2_73540 + (w_73543 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73540 + (w_73543 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73540 + (w_73543 * 0.62))), Value(0.7)})}), ({ const Value t167035[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73537, undefined, t167035, uint32_t(1)); })}; invoke(t167033, NM(129), SITE(111260), t167034, uint32_t(2)); }); });
}
}
(void)({ const Value t167036 = P14_73536; ({ const Value t167037[] = {listed({listed({listed({Value(((a2_73540 + w_73543) + 0.4)), Value(0.0)}), listed({Value(((a2_73540 + w_73543) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73540 + w_73543) + 3.0)), Value(0.0)}), listed({Value(((a2_73540 + w_73543) + 3.0)), Value(2.4)})})}), ({ const Value t167038[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73537, undefined, t167038, uint32_t(1)); }), Value(1.2)}; invoke(t167036, NM(372), SITE(111261), t167037, uint32_t(3)); }); });
(void)({ const Value t167039 = P14_73536; ({ const Value t167040[] = {listed({listed({Value(((a2_73540 + w_73543) - 0.2)), Value(2.9)}), listed({Value(((a2_73540 + w_73543) + 3.4)), Value(2.5)}), listed({Value(((a2_73540 + w_73543) + 3.4)), Value(2.3)}), listed({Value(((a2_73540 + w_73543) - 0.2)), Value(2.6)})}), ({ const Value t167041[] = {({ Value t167043 = G.SHADE_2867; element(t167043, Jmod(num(({ double t167042 = (e_73539 * 2.0); add(Value(t167042), get(i_73534, NM(296), SITE(111262))); })), 6.0)); })}; call(mat5_73537, undefined, t167041, uint32_t(1)); })}; invoke(t167039, NM(129), SITE(111263), t167040, uint32_t(2)); }); });
if (less(({ const Value t167044[] = {Value((30.0 + e_73539))}; call(r_73538, undefined, t167044, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t167045[] = {P14_73536, Value(((a2_73540 + w_73543) + 1.6)), ({ const Value t167046[] = {({ Value t167047 = G.SHADE_2867; element(t167047, e_73539); })}; call(mat5_73537, undefined, t167046, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2907, undefined, t167045, uint32_t(4)); });
if (truthy(({ const Value t167048[] = {K_73533}; call(G.day13_2940, undefined, t167048, uint32_t(1)); }))) {
(void)({ const Value t167049 = K_73533; ({ const Value t167050[] = {add(add(add(get(i_73534, NM(283), SITE(111264)), Value(a2_73540)), Value(w_73543)), Value(2.6)), Value((num(get(i_73534, NM(298), SITE(111265))) - 1.0)), ({ Obj* t167051 = object(3); copyInto(t167051, ({ const Value t167052 = K_73533; ({ const Value t167053[] = {({ Value t167054 = get(i_73534, NM(296), SITE(111266)); add(t167054, Value(e_73539)); })}; invoke(t167052, NM(466), SITE(111267), t167053, uint32_t(1)); }); })); t167051->put(NM(94), (less(({ const Value t167055[] = {Value((40.0 + e_73539))}; call(r_73538, undefined, t167055, uint32_t(1)); }), Value(0.5), 0) ? TX(208) : TX(970))); t167051->put(NM(121), Value((-1.0))); Value{t167051}; })}; invoke(t167049, NM(312), SITE(111268), t167050, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t167056[] = {Value((50.0 + e_73539))}; call(r_73538, undefined, t167056, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73546 = 0.0;
for (; (p_73546 < 2.0); (p_73546 = (p_73546 + 1.0))) {
{
double x_73547 = ((a2_73540 + 2.0) + (p_73546 * 1.1));
(void)({ const Value t167058 = P14_73536; ({ const Value t167059[] = {listed({listed({listed({Value(x_73547), Value(0.0)}), listed({Value((x_73547 + 0.04)), Value(0.6)})})}), ({ const Value t167060[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73537, undefined, t167060, uint32_t(1)); }), Value(0.9)}; invoke(t167058, NM(372), SITE(111269), t167059, uint32_t(3)); }); });
(void)({ const Value t167061 = P14_73536; ({ const Value t167062[] = {listed({listed({Value((x_73547 - 0.3)), Value(0.62)}), listed({Value(x_73547), Value(0.98), Value((x_73547 + 0.3)), Value(0.7)}), listed({Value((x_73547 + 0.1)), Value(0.5), Value((x_73547 - 0.3)), Value(0.62)})}), ({ const Value t167063[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73537, undefined, t167063, uint32_t(1)); })}; invoke(t167061, NM(596), SITE(111270), t167062, uint32_t(2)); }); });
(void)({ const Value t167064 = P14_73536; ({ const Value t167065[] = {listed({listed({listed({Value((x_73547 + 0.28)), Value(0.72)}), listed({Value((x_73547 + 0.36)), Value(1.1)}), listed({Value((x_73547 + 0.5)), Value(1.0)})})}), ({ const Value t167066[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73537, undefined, t167066, uint32_t(1)); }), Value(1.4)}; invoke(t167064, NM(372), SITE(111271), t167065, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73539) & i32(1.0)))) {
(void)({ double t167070 = (9.0 + (3.0 * num(({ const Value t167067[] = {Value((60.0 + e_73539))}; call(r_73538, undefined, t167067, uint32_t(1)); })))); Value t167071 = ({ Value t167068 = get(i_73534, NM(296), SITE(111272)); add(t167068, Value(e_73539)); }); f3641(K_73533, P14_73536, Value((a2_73540 - 2.6)), Value(t167070), t167071, ({ const Value t167069[] = {G.LEAF3_2931}; call(mat5_73537, undefined, t167069, uint32_t(1)); }), TX(2145)); });
}
}
} }
(void)({ const Value t167072[] = {K_73533, P14_73536, ({ const Value t167073 = global(NM(319), SITE(111273)); ({ const Value t167074[] = {made(SHAPE(14), {Value(15.0)}), Value(function(w12173, "", 2, {}, 2))}; invoke(t167073, NM(320), SITE(111274), t167074, uint32_t(2)); }); }), G.WARM19_2928, Value(1.0), Value(1.4)}; call(G.lampRow_1616, undefined, t167072, uint32_t(6)); });
return undefined;
}
// species 96953
Value w12287(const Call& c) { (void)c;     Value r_74132 = c[0]; 
return (less(r_74132, Value(0.6), 0) ? listed({TX(2137), Value(8.0), Value(13.0)}) : (less(r_74132, Value(0.85), 0) ? listed({TX(2138), Value(11.0), Value(16.0)}) : listed({TX(2145), Value(6.0), Value(9.0)})));
}
// greenhouses 99109
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value K_74543 = c[0]; Value i_74544 = c[1]; Value T4_74545 = c[2]; 
Value P14_74546 = ({ const Value t169441[] = {K_74543, T4_74545}; call(G.at6_3053, undefined, t169441, uint32_t(2)); }); Value f3_74547 = ({ const Value t169442[] = {K_74543}; call(G.near6_1563, undefined, t169442, uint32_t(1)); }); double n3_74548 = (4.0 + double(i32((num(({ const Value t169443 = T4_74545; ({ const Value t169444[] = {Value(1.0)}; invoke(t169443, NM(313), SITE(112614), t169444, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_74549 = 0.0;
for (; (e_74549 < n3_74548); (e_74549 = (e_74549 + 1.0))) {
{
double a2_74550 = ((e_74549 - (n3_74548 / 2.0)) * 7.4); double on13_74551 = ({ Value t169449 = ({ const Value t169446[] = {K_74543}; call(G.eve_1652, undefined, t169446, uint32_t(1)); }); (num(t169449) * (less(({ const Value t169447 = T4_74545; ({ const Value t169448[] = {Value((10.0 + e_74549))}; invoke(t169447, NM(313), SITE(112615), t169448, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t169450 = P14_74546; ({ const Value t169451[] = {listed({listed({Value(a2_74550), Value(0.0)}), listed({Value(a2_74550), Value(2.0), Value((a2_74550 + 0.8)), Value(2.8)}), listed({Value((a2_74550 + 3.3)), Value(4.6), Value((a2_74550 + 5.8)), Value(2.8)}), listed({Value((a2_74550 + 6.6)), Value(2.0), Value((a2_74550 + 6.6)), Value(0.0)})}), ({ const Value t169452 = K_74543; ({ const Value t169453[] = {({ const Value t169454 = K_74543; ({ const Value t169455[] = {({ const Value t169456 = K_74543; ({ const Value t169457[] = {({ const Value t169458 = get(K_74543, NM(97), SITE(112616)); ({ const Value t169459[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t169458, NM(393), SITE(112617), t169459, uint32_t(1)); }); }), get(get(K_74543, NM(97), SITE(112618)), NM(399), SITE(112619)), Value(0.3)}; invoke(t169456, NM(360), SITE(112620), t169457, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_74551)}; invoke(t169454, NM(360), SITE(112621), t169455, uint32_t(3)); }); }), Value(0.92)}; invoke(t169452, NM(359), SITE(112622), t169453, uint32_t(2)); }); })}; invoke(t169450, NM(596), SITE(112623), t169451, uint32_t(2)); }); });
(void)({ const Value t169460 = P14_74546; ({ const Value t169461[] = {listed({listed({listed({Value((a2_74550 + 3.3)), Value(0.0)}), listed({Value((a2_74550 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_74550 + 0.4)), Value(2.0)}), listed({Value((a2_74550 + 6.2)), Value(2.0)})})}), ({ const Value t169462[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_74547, undefined, t169462, uint32_t(1)); }), Value(0.8)}; invoke(t169460, NM(372), SITE(112624), t169461, uint32_t(3)); }); });
(void)({ const Value t169463 = P14_74546; ({ const Value t169464[] = {Value((a2_74550 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t169465[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_74547, undefined, t169465, uint32_t(1)); })}; invoke(t169463, NM(259), SITE(112625), t169464, uint32_t(5)); }); });
}
} }
(void)f3776(K_74543, P14_74546, (((-n3_74548) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(7879), undefined);
(void)f3776(K_74543, P14_74546, (((-n3_74548) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(7880), undefined);
return undefined;
}
// fishmarket 99539
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value K_74866 = c[0]; Value i_74867 = c[1]; Value T4_74868 = c[2]; 
Value P14_74869 = ({ const Value t170432[] = {K_74866, T4_74868}; call(G.at6_3053, undefined, t170432, uint32_t(2)); }); Value f3_74870 = ({ const Value t170433[] = {K_74866}; call(G.near6_1563, undefined, t170433, uint32_t(1)); }); Value s2_74871 = get(i_74867, NM(296), SITE(113120)); Value t_74872 = ({ const Value t170434[] = {K_74866}; call(G.hourOf_1641, undefined, t170434, uint32_t(1)); });
(void)({ const Value t170435 = P14_74869; ({ const Value t170436[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t170437[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_74870, undefined, t170437, uint32_t(1)); })}; invoke(t170435, NM(259), SITE(113121), t170436, uint32_t(5)); }); });
(void)({ const Value t170438 = P14_74869; ({ const Value t170439[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t170440 = K_74866; ({ const Value t170441[] = {({ const Value t170442 = K_74866; ({ const Value t170443[] = {({ const Value t170444 = get(K_74866, NM(97), SITE(113122)); ({ const Value t170445[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t170444, NM(393), SITE(113123), t170445, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t170446[] = {K_74866}; call(G.eve_1652, undefined, t170446, uint32_t(1)); }))))}; invoke(t170442, NM(360), SITE(113124), t170443, uint32_t(3)); }); })}; invoke(t170440, NM(359), SITE(113125), t170441, uint32_t(1)); }); })}; invoke(t170438, NM(259), SITE(113126), t170439, uint32_t(5)); }); });
(void)({ const Value t170447 = P14_74869; ({ const Value t170448[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t170449[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_74870, undefined, t170449, uint32_t(1)); })}; invoke(t170447, NM(129), SITE(113127), t170448, uint32_t(2)); }); });
(void)({ const Value t170450 = P14_74869; ({ const Value t170451[] = {TX(7900), Value(0.0), Value(4.25), Value(1.05), ({ const Value t170452[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_74870, undefined, t170452, uint32_t(1)); })}; invoke(t170450, NM(60), SITE(113128), t170451, uint32_t(5)); }); });
{ double e_74873 = 0.0;
for (; (e_74873 < 14.0); (e_74873 = (e_74873 + 1.0))) {
{
double a2_74874 = ((-13.0) + (e_74873 * 1.9));
(void)({ const Value t170454 = P14_74869; ({ const Value t170455[] = {Value(a2_74874), Value(0.0), Value(1.5), Value(0.5), ({ const Value t170456[] = {({ Value t170457 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t170457, double(i32(e_74873) & i32(1.0))); })}; call(f3_74870, undefined, t170456, uint32_t(1)); })}; invoke(t170454, NM(259), SITE(113129), t170455, uint32_t(5)); }); });
(void)({ const Value t170458 = P14_74869; ({ const Value t170459[] = {listed({listed({listed({Value((a2_74874 + 0.2)), Value(0.55)}), listed({Value((a2_74874 + 1.2)), Value(0.6)})})}), ({ const Value t170460[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_74870, undefined, t170460, uint32_t(1)); }), Value(1.6)}; invoke(t170458, NM(372), SITE(113130), t170459, uint32_t(3)); }); });
}
} }
if ((less(t_74872, Value(3.0), 1) && less(t_74872, Value(13.0), 0))) {
(void)({ const Value t170461[] = {K_74866, get(i_74867, NM(283), SITE(113131)), Value((num(get(i_74867, NM(298), SITE(113132))) - 0.6)), Value(5.0), s2_74871, Value(22.0), made(SHAPE(1845), {Value(1.0), TX(7901), TX(6502)})}; call(G.crowd_3055, undefined, t170461, uint32_t(7)); });
}
(void)({ const Value t170462[] = {K_74866, add(get(i_74867, NM(283), SITE(113133)), Value(19.0)), Value((num(get(i_74867, NM(298), SITE(113134))) - 2.0)), TX(2260), Value((-1.0)), s2_74871}; call(G.park3_3056, undefined, t170462, uint32_t(6)); });
{ double e_74875 = 0.0;
for (; (e_74875 < 4.0); (e_74875 = (e_74875 + 1.0))) {
(void)G.goes_3057;
} }
(void)({ const Value t170464[] = {K_74866, P14_74869, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(7902), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(420), {Value(0.8)})}; call(G.plate2_1658, undefined, t170464, uint32_t(9)); });
return undefined;
}
// ring2 100139
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_75226 = c[0]; Value P14_75227 = c[1]; Value a2_75228 = c[2]; Value b_75229 = c[3]; Value n3_75230 = c[4]; Value t171395 = c[5]; if (t171395.undef()) t171395 = Value(0.3); Value r_75231 = t171395; 
(void)({ const Value t171396 = P14_75227; ({ const Value t171397[] = {a2_75228, b_75229, r_75231, ({ const Value t171399 = ({ const Value t171398[] = {K_75226}; call(G.near6_1563, undefined, t171398, uint32_t(1)); }); ({ const Value t171400[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t171399, undefined, t171400, uint32_t(1)); }); })}; invoke(t171396, NM(130), SITE(113611), t171397, uint32_t(4)); }); });
(void)({ const Value t171401 = P14_75227; ({ const Value t171402[] = {a2_75228, b_75229, Value((num(r_75231) * 0.76)), ({ const Value t171404 = ({ const Value t171403[] = {K_75226}; call(G.near6_1563, undefined, t171403, uint32_t(1)); }); ({ const Value t171405[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t171404, undefined, t171405, uint32_t(1)); }); }), Value(false)}; invoke(t171401, NM(130), SITE(113612), t171402, uint32_t(5)); }); });
(void)({ const Value t171406 = P14_75227; ({ const Value t171407[] = {Value(toStr(n3_75230)), a2_75228, Value((num(b_75229) - (num(r_75231) * 0.36))), Value((num(r_75231) * 0.98)), ({ const Value t171409 = ({ const Value t171408[] = {K_75226}; call(G.near6_1563, undefined, t171408, uint32_t(1)); }); ({ const Value t171410[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t171409, undefined, t171410, uint32_t(1)); }); })}; invoke(t171406, NM(60), SITE(113613), t171407, uint32_t(5)); }); });
return undefined;
}
// kiosk 100597
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value K_75564 = c[0]; Value q2_75565 = c[1]; Value T4_75566 = c[2]; 
(void)({ const Value t172406[] = {K_75564, ({ const Value t172407[] = {K_75564, T4_75566}; call(G.at7_3092, undefined, t172407, uint32_t(2)); }), Value(3.0), TX(7957), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_75565, NM(302), SITE(114187))}; call(G.stand3_3099, undefined, t172406, uint32_t(7)); });
return undefined;
}
// yatai 100707
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value K_75645 = c[0]; Value q2_75646 = c[1]; Value T4_75647 = c[2]; 
Value P14_75648 = ({ const Value t172679[] = {K_75645, T4_75647}; call(G.at7_3092, undefined, t172679, uint32_t(2)); }); Value f3_75649 = ({ const Value t172680[] = {K_75645}; call(G.near6_1563, undefined, t172680, uint32_t(1)); }); Value red_75650 = ({ Value t172682 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t172682, ({ const Value t172681[] = {get(q2_75646, NM(302), SITE(114337)), Value(3.0)}; call(G.mod2_1706, undefined, t172681, uint32_t(2)); })); }); const Value t172685 = listOf(({ Value t172684 = listed({listed({TX(1796), Value(1.0)}), listed({TX(7971), Value(0.0)}), listed({TX(1798), Value(1.0)}), listed({TX(7972), Value(0.0)})}); element(t172684, ({ const Value t172683[] = {get(q2_75646, NM(302), SITE(114338)), Value(4.0)}; call(G.mod2_1706, undefined, t172683, uint32_t(2)); })); })); Value name_75651 = element(t172685, 0.0); Value big3_75652 = element(t172685, 1.0);
(void)({ const Value t172686 = T4_75647; ({ const Value t172687[] = {get(T4_75647, NM(0), SITE(114339)), get(T4_75647, NM(33), SITE(114340)), Value(2.4)}; invoke(t172686, NM(82), SITE(114341), t172687, uint32_t(3)); }); });
(void)({ const Value t172688 = P14_75648; ({ const Value t172689[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t172690[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_75649, undefined, t172690, uint32_t(1)); }), Value(1.6)}; invoke(t172688, NM(372), SITE(114342), t172689, uint32_t(3)); }); });
(void)({ const Value t172691 = P14_75648; ({ const Value t172692[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t172693[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_75649, undefined, t172693, uint32_t(1)); })}; invoke(t172691, NM(259), SITE(114343), t172692, uint32_t(5)); }); });
(void)({ const Value t172694 = P14_75648; ({ const Value t172695[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t172696[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_75649, undefined, t172696, uint32_t(1)); })}; invoke(t172694, NM(129), SITE(114344), t172695, uint32_t(2)); }); });
(void)({ const Value t172697[] = {K_75645, P14_75648, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_75650, name_75651}; call(G.noren_1666, undefined, t172697, uint32_t(8)); });
for (Walk t172698(listed({Value((-2.5)), Value(2.5)})); t172698.next();) { Value a2_75653 = t172698.now();
(void)({ const Value t172699[] = {K_75645, P14_75648, a2_75653, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_1665, undefined, t172699, uint32_t(7)); });
}
if (less(({ const Value t172700[] = {K_75645}; call(G.eve_1652, undefined, t172700, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t172701[] = {K_75645, ({ const Value t172702 = P14_75648; ({ const Value t172703[] = {Value(0.0)}; invoke(t172702, NM(300), SITE(114345), t172703, uint32_t(1)); }); }), ({ const Value t172704 = P14_75648; ({ const Value t172705[] = {Value(1.5)}; invoke(t172704, NM(367), SITE(114346), t172705, uint32_t(1)); }); }), Value((3.6 * num(get(P14_75648, NM(361), SITE(114347))))), G.WARM8_1633, Value((0.75 * num(({ const Value t172706[] = {K_75645}; call(G.eve_1652, undefined, t172706, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t172701, uint32_t(6)); });
}
(void)({ const Value t172707[] = {K_75645, P14_75648, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_75646, NM(302), SITE(114348))}; call(G.steam_1701, undefined, t172707, uint32_t(8)); });
(void)({ const Value t172708 = K_75645; ({ const Value t172709[] = {add(get(q2_75646, NM(283), SITE(114349)), Value(0.4)), add(get(q2_75646, NM(298), SITE(114350)), Value(0.5)), ({ Obj* t172710 = object(6); copyInto(t172710, ({ const Value t172711 = K_75645; ({ const Value t172712[] = {get(q2_75646, NM(302), SITE(114351))}; invoke(t172711, NM(466), SITE(114352), t172712, uint32_t(1)); }); })); t172710->put(NM(116), TX(6845)); t172710->put(NM(183), Value(1.0)); t172710->put(NM(168), TX(2183)); t172710->put(NM(94), TX(640)); t172710->put(NM(90), get(K_75645, NM(90), SITE(114353))); Value{t172710}; })}; invoke(t172708, NM(312), SITE(114354), t172709, uint32_t(3)); }); });
{ double e_75654 = 0.0;
for (; (e_75654 < 3.0); (e_75654 = (e_75654 + 1.0))) {
(void)({ const Value t172714 = K_75645; ({ const Value t172715[] = {Value(({ double t172716 = (num(get(q2_75646, NM(283), SITE(114355))) - 1.4); (t172716 + (e_75654 * 1.2)); })), Value((num(get(q2_75646, NM(298), SITE(114356))) - 0.35)), ({ Obj* t172717 = object(4); copyInto(t172717, ({ const Value t172718 = K_75645; ({ const Value t172719[] = {({ Value t172720 = add(get(q2_75646, NM(302), SITE(114357)), Value(3.0)); add(t172720, Value(e_75654)); })}; invoke(t172718, NM(466), SITE(114358), t172719, uint32_t(1)); }); })); t172717->put(NM(94), (truthy(big3_75652) ? TX(877) : TX(208))); t172717->put(NM(649), (truthy(big3_75652) ? TX(1055) : ({ 0.0; undefined; }))); t172717->put(NM(121), Value((truthy(double(i32(e_75654) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t172717}; })}; invoke(t172714, NM(312), SITE(114359), t172715, uint32_t(3)); }); });
} }
return undefined;
}
// function 100999
Value w12577(const Call& c) { (void)c;   const Value K_75856 = c.fn->held_()[0]; const Value q2_75857 = c.fn->held_()[1];  Value X_75859 = c[0]; Value d_75860 = c[1]; Value u_75861 = c[2]; 
(void)({ const Value t173321 = K_75856; ({ const Value t173322[] = {TX(7999), X_75859, get(q2_75857, NM(298), SITE(114719)), made(SHAPE(1465), {d_75860, Value((num(u_75861) * 5.0)), TX(646)})}; invoke(t173321, NM(923), SITE(114720), t173322, uint32_t(4)); }); });
{ double j_75862 = 0.0;
for (; (j_75862 < 4.0); (j_75862 = (j_75862 + 1.0))) {
(void)({ const Value t173324 = K_75856; ({ const Value t173325[] = {TX(7999), Value((num(X_75859) - (num(d_75860) * (1.5 + (j_75862 * 0.7))))), get(q2_75857, NM(298), SITE(114721)), made(SHAPE(1710), {d_75860, Value(({ double t173326 = (num(u_75861) * 11.0); (t173326 + j_75862); })), TX(116), Value(0.36)})}; invoke(t173324, NM(923), SITE(114722), t173325, uint32_t(4)); }); });
} }
return undefined;
}
// steamvent 101063
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K_75913 = c[0]; Value q2_75914 = c[1]; Value T4_75915 = c[2]; 
Value P14_75916 = ({ const Value t173443[] = {K_75913, T4_75915}; call(G.at7_3092, undefined, t173443, uint32_t(2)); }); Value f3_75917 = ({ const Value t173444[] = {K_75913}; call(G.near6_1563, undefined, t173444, uint32_t(1)); });
(void)({ const Value t173445 = T4_75915; ({ const Value t173446[] = {get(T4_75915, NM(0), SITE(114775)), get(T4_75915, NM(33), SITE(114776)), Value(0.8)}; invoke(t173445, NM(82), SITE(114777), t173446, uint32_t(3)); }); });
(void)({ const Value t173447 = P14_75916; ({ const Value t173448[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t173449[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_75917, undefined, t173449, uint32_t(1)); })}; invoke(t173447, NM(259), SITE(114778), t173448, uint32_t(5)); }); });
(void)({ const Value t173450 = P14_75916; ({ const Value t173451[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t173452[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_75917, undefined, t173452, uint32_t(1)); }), Value(2.2)}; invoke(t173450, NM(372), SITE(114779), t173451, uint32_t(3)); }); });
{ double e_75918 = 0.0;
for (; (e_75918 < 3.0); (e_75918 = (e_75918 + 1.0))) {
(void)({ const Value t173454 = P14_75916; ({ const Value t173455[] = {Value(((-0.6) + (e_75918 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t173456[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_75917, undefined, t173456, uint32_t(1)); }), Value(false)}; invoke(t173454, NM(259), SITE(114780), t173455, uint32_t(6)); }); });
} }
(void)({ const Value t173457[] = {K_75913, P14_75916, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_75914, NM(302), SITE(114781))}; call(G.steam_1701, undefined, t173457, uint32_t(8)); });
return undefined;
}
// function 102174
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value e_76225 = c[0]; 
return ({ const Value t174022 = ({ const Value t174020[] = {e_76225}; call(G.fair4_3135, undefined, t174020, uint32_t(1)); }); !truthy(t174022) ? t174022 : Value(!truthy(({ const Value t174021[] = {e_76225}; call(G.white_3137, undefined, t174021, uint32_t(1)); }))); });
}
// soft7 102307
Value w12672(const Call& c) { (void)c;     Value u_76237 = c[0]; 
(void)(u_76237 = Value(Jmax(0.0, Jmin(1.0, num(u_76237)))));
return Value(({ double t174038 = ({ Value t174037 = u_76237; (num(t174037) * num(u_76237)); }); (t174038 * (3.0 - (2.0 * num(u_76237)))); }));
}
// tend 102459
Value w12682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_76292 = c[0]; Value tex2_76293 = c[1]; Value all6_76294 = c[2]; 
Value q2_76295 = get(self, NM(1574), SITE(115263));
if (!truthy(q2_76295)) {
return undefined;
}
(void)({ const Value t174189 = tex2_76293; set(self, NM(1291), t174189, SITE(115264)); t174189; });
Value A3_76296 = ({ const Value t174190 = tex2_76293; ({ const Value t174191[] = {get(q2_76295, NM(1), SITE(115265))}; invoke(t174190, NM(325), SITE(115266), t174191, uint32_t(1)); }); }); Value g_76297 = get(gl_76292, NM(362), SITE(115267));
if (!truthy(A3_76296)) {
return undefined;
}
if (!truthy(get(self, NM(1353), SITE(115268)))) {
{
(void)({ const Value t174193 = self; Value t174192 = get(t174193, NM(1483), SITE(115269)); if (!truthy(t174192)) { t174192 = Value(array()); set(t174193, NM(1483), t174192, SITE(115270)); } t174192; });
Value i_76299 = ({ const Value t174194 = get(self, NM(1483), SITE(115271)); ({ const Value t174195[] = {Value(function(w12683, "", 1, {self}, 2))}; invoke(t174194, NM(614), SITE(115272), t174195, uint32_t(1)); }); });
Value t_76300 = (less(i_76299, Value(0.0), 0) ? null : element(get(self, NM(1483), SITE(115273)), i_76299));
if (((!truthy(t_76300) || ({ Value t174196 = get(t_76300, NM(32), SITE(115274)); !equal(t174196, get(A3_76296, NM(32), SITE(115275))); })) || ({ Value t174197 = get(t_76300, NM(103), SITE(115276)); !equal(t174197, get(A3_76296, NM(103), SITE(115277))); }))) {
{
if (truthy(t_76300)) {
{
(void)({ const Value t174198 = gl_76292; ({ const Value t174199[] = {t_76300}; invoke(t174198, NM(905), SITE(115278), t174199, uint32_t(1)); }); });
(void)({ const Value t174200 = get(self, NM(1483), SITE(115279)); ({ const Value t174201[] = {i_76299, Value(1.0)}; invoke(t174200, NM(87), SITE(115280), t174201, uint32_t(2)); }); });
}
}
(void)({ const Value t174202 = get(self, NM(1483), SITE(115281)); ({ const Value t174203[] = {(t_76300 = ({ const Value t174204 = gl_76292; ({ const Value t174205[] = {get(A3_76296, NM(32), SITE(115282)), get(A3_76296, NM(103), SITE(115283))}; invoke(t174204, NM(1468), SITE(115284), t174205, uint32_t(2)); }); }))}; invoke(t174202, NM(5), SITE(115285), t174203, uint32_t(1)); }); });
}
}
(void)({ const Value t174206 = t_76300; set(q2_76295, NM(89), t174206, SITE(115286)); t174206; });
}
}
Value n3_76298 = (truthy(({ const Value t174207 = all6_76294; truthy(t174207) ? t174207 : Value(!truthy(element(get(self, NM(88), SITE(115288)), 0.0))); })) ? get(A3_76296, NM(103), SITE(115287)) : Value(128.0));
(void)({ const Value t174208 = g_76297; ({ const Value t174209[] = {get(g_76297, NM(2994), SITE(115289)), get(get(q2_76295, NM(89), SITE(115290)), NM(101), SITE(115291))}; invoke(t174208, NM(2995), SITE(115292), t174209, uint32_t(2)); }); });
(void)({ const Value t174210 = g_76297; ({ const Value t174211[] = {Value(0.0), Value(0.0), get(A3_76296, NM(32), SITE(115293)), get(A3_76296, NM(103), SITE(115294))}; invoke(t174210, NM(2996), SITE(115295), t174211, uint32_t(4)); }); });
(void)({ const Value t174212 = g_76297; ({ const Value t174213[] = {get(g_76297, NM(2997), SITE(115296))}; invoke(t174212, NM(1617), SITE(115297), t174213, uint32_t(1)); }); });
(void)({ const Value t174214 = g_76297; ({ const Value t174215[] = {Value(0.0), get(self, NM(1353), SITE(115298)), get(A3_76296, NM(32), SITE(115299)), n3_76298}; invoke(t174214, NM(2998), SITE(115300), t174215, uint32_t(4)); }); });
(void)({ const Value t174216 = g_76297; ({ const Value t174217[] = {get(g_76297, NM(1616), SITE(115301))}; invoke(t174216, NM(2896), SITE(115302), t174217, uint32_t(1)); }); });
(void)({ const Value t174218 = g_76297; ({ const Value t174219[] = {get(g_76297, NM(2999), SITE(115303))}; invoke(t174218, NM(2896), SITE(115304), t174219, uint32_t(1)); }); });
(void)({ const Value t174220 = gl_76292; ({ const Value t174221[] = {A3_76296, Value(0.0)}; invoke(t174220, NM(896), SITE(115305), t174221, uint32_t(2)); }); });
(void)({ const Value t174222 = gl_76292; ({ const Value t174223[] = {TX(8016), made(SHAPE(1863), {Value(0.0)})}; invoke(t174222, NM(699), SITE(115306), t174223, uint32_t(2)); }); });
(void)({ const Value t174224 = g_76297; ({ const Value t174225[] = {get(get(gl_76292, NM(1481), SITE(115307)), NM(321), SITE(115308))}; invoke(t174224, NM(3000), SITE(115309), t174225, uint32_t(1)); }); });
(void)({ const Value t174226 = g_76297; ({ const Value t174227[] = {get(g_76297, NM(3001), SITE(115310)), Value(0.0), Value(4.0)}; invoke(t174226, NM(3002), SITE(115311), t174227, uint32_t(3)); }); });
(void)({ const Value t174228 = g_76297; ({ const Value t174229[] = {get(g_76297, NM(2997), SITE(115312))}; invoke(t174228, NM(2896), SITE(115313), t174229, uint32_t(1)); }); });
(void)({ const Value t174230 = g_76297; ({ const Value t174231[] = {get(g_76297, NM(2994), SITE(115314)), null}; invoke(t174230, NM(2995), SITE(115315), t174231, uint32_t(2)); }); });
(void)({ const Value t174232 = g_76297; ({ const Value t174233[] = {null}; invoke(t174232, NM(3000), SITE(115316), t174233, uint32_t(1)); }); });
(void)({ const Value t174234 = self; const Value t174236 = get(t174234, NM(1353), SITE(115317)); const Value t174237 = add(t174236, n3_76298); set(t174234, NM(1353), t174237, SITE(115318)); t174237; });
if (({ Value t174238 = get(self, NM(1353), SITE(115319)); less(t174238, get(A3_76296, NM(103), SITE(115320)), 3); })) {
{
(void)({ const Value t174239 = null; set(self, NM(1574), t174239, SITE(115321)); t174239; });
(void)({ const Value t174240 = self; ({ const Value t174241[] = {q2_76295}; invoke(t174240, NM(1012), SITE(115322), t174241, uint32_t(1)); }); });
}
}
return undefined;
}
// bx 103789
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value x02_76567 = c[0]; Value y02_76568 = c[1]; Value x12_76569 = c[2]; Value y12_76570 = c[3]; Value t174815 = c[4]; if (t174815.undef()) t174815 = Value(0.0); Value r_76571 = t174815; 
return ({ const Value t174816[] = {listed({x02_76567, y02_76568, r_76571}), listed({x12_76569, y02_76568, r_76571}), listed({x12_76569, y12_76570, r_76571}), listed({x02_76567, y12_76570, r_76571})}; call(G.pp_3203, undefined, t174816, uint32_t(4)); });
}
// function 103817
Value w12756(const Call& c) { (void)c;     const Value t174906 = listOf(c[0]); Value x_76613 = element(t174906, 0.0); Value y_76614 = element(t174906, 1.0); 
return listed({Value((-num(x_76613))), y_76614});
}
// nose 104076
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76672 = c[0]; 
Value d_76673 = TX(8034);
(void)f4053(P14_76672, d_76673, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t175011 = P14_76672; ({ const Value t175012[] = {TX(1738), TX(8035)}; invoke(t175011, NM(383), SITE(115818), t175012, uint32_t(2)); }); });
(void)({ const Value t175013[] = {P14_76672, ({ const Value t175014[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_3206, undefined, t175014, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3229, undefined, t175013, uint32_t(4)); });
(void)({ const Value t175015[] = {P14_76672, ({ const Value t175016[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_3206, undefined, t175016, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3229, undefined, t175015, uint32_t(4)); });
(void)({ const Value t175017 = P14_76672; ({ const Value t175018[] = {TX(8036), Value(0.5), TX(2299), Value(0.7)}; invoke(t175017, NM(330), SITE(115819), t175018, uint32_t(4)); }); });
return undefined;
}
// nose 104877
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76813 = c[0]; 
(void)({ const Value t175798 = P14_76813; ({ const Value t175799[] = {({ const Value t175800[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t175800, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.3), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t175798, NM(362), SITE(116043), t175799, uint32_t(4)); }); });
(void)({ const Value t175801 = P14_76813; ({ const Value t175802[] = {({ const Value t175803[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3206, undefined, t175803, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.45)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t175801, NM(362), SITE(116044), t175802, uint32_t(4)); }); });
(void)({ const Value t175804[] = {P14_76813, TX(8105), TX(8106)}; call(G.line5_3227, undefined, t175804, uint32_t(3)); });
(void)({ Value t175805 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4073(P14_76813, t175805, TX(35), made(SHAPE(1871), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t175806[] = {P14_76813, Value(94.0)}; call(G.vanface_3257, undefined, t175806, uint32_t(2)); });
Value d_76814 = ({ const Value t175807[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175807, uint32_t(7)); });
(void)({ const Value t175808[] = {P14_76813, d_76814, Value(76.0), Value(100.0)}; call(G.hole2_3229, undefined, t175808, uint32_t(4)); });
(void)({ const Value t175809[] = {P14_76813, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3228, undefined, t175809, uint32_t(9)); });
(void)({ const Value t175810[] = {P14_76813, Value(36.0), Value(72.0), TX(2304), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_5876, undefined, t175810, uint32_t(7)); });
(void)({ const Value t175811[] = {P14_76813, ({ const Value t175812[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_3206, undefined, t175812, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3229, undefined, t175811, uint32_t(4)); });
(void)({ const Value t175813 = P14_76813; ({ const Value t175814[] = {({ const Value t175815[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3205, undefined, t175815, uint32_t(4)); }), TX(1435)}; invoke(t175813, NM(343), SITE(116045), t175814, uint32_t(2)); }); });
(void)({ const Value t175816[] = {P14_76813, Value(61.0), TX(1712)}; call(G.plate3_5877, undefined, t175816, uint32_t(3)); });
return undefined;
}
// nose 105004
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76842 = c[0]; 
Value o_76843 = ({ const Value t175958[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t175958, uint32_t(7)); });
(void)({ const Value t175959 = P14_76842; ({ const Value t175960[] = {o_76843, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.25), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t175959, NM(362), SITE(116085), t175960, uint32_t(4)); }); });
(void)({ const Value t175961 = P14_76842; ({ const Value t175962[] = {({ const Value t175963[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3204, undefined, t175963, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175961, NM(101), SITE(116086), t175962, uint32_t(3)); }); });
(void)({ const Value t175964 = P14_76842; ({ const Value t175965[] = {({ const Value t175966[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3204, undefined, t175966, uint32_t(5)); }), TX(1435), Value(0.5)}; invoke(t175964, NM(101), SITE(116087), t175965, uint32_t(3)); }); });
(void)({ const Value t175967[] = {P14_76842, ({ const Value t175968[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3204, undefined, t175968, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one5_3247, undefined, t175967, uint32_t(5)); });
(void)({ Value t175969 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4073(P14_76842, t175969, TX(32), made(SHAPE(1871), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t175970 = P14_76842; ({ const Value t175971[] = {({ const Value t175972[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3206, undefined, t175972, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t175970, NM(362), SITE(116088), t175971, uint32_t(4)); }); });
(void)f4053(P14_76842, ({ const Value t175973[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3203, undefined, t175973, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t175974 = P14_76842; ({ const Value t175975[] = {TX(1738), ({ const Value t175976[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3204, undefined, t175976, uint32_t(5)); })}; invoke(t175974, NM(383), SITE(116089), t175975, uint32_t(2)); }); });
(void)({ const Value t175977[] = {P14_76842, ({ const Value t175978[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_3206, undefined, t175978, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3229, undefined, t175977, uint32_t(4)); });
(void)({ const Value t175979[] = {P14_76842, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5876, undefined, t175979, uint32_t(6)); });
(void)({ const Value t175980 = P14_76842; ({ const Value t175981[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t175980, NM(676), SITE(116090), t175981, uint32_t(4)); }); });
(void)({ const Value t175982 = P14_76842; ({ const Value t175983[] = {({ const Value t175984[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3204, undefined, t175984, uint32_t(5)); }), G.KEI_3223}; invoke(t175982, NM(101), SITE(116091), t175983, uint32_t(2)); }); });
return undefined;
}
// back 105365
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76887 = c[0]; 
(void)({ const Value t176362[] = {P14_76887, ({ const Value t176363[] = {G.OLDP_3272}; call(G.shell2_3209, undefined, t176363, uint32_t(1)); }), Value(function(w12867, "", 0, {P14_76887}, 2))}; call(G.inside7_3211, undefined, t176362, uint32_t(3)); });
for (Walk t176364(listed({Value(30.0)})); t176364.next();) { Value x_76888 = t176364.now();
(void)({ const Value t176365 = P14_76887; ({ const Value t176366[] = {glue({TX(2295), x_76888, TX(8082), x_76888, TX(8133)}), Value(1.6), TX(2304), Value(1.0)}; invoke(t176365, NM(1710), SITE(116193), t176366, uint32_t(4)); }); });
}
(void)({ const Value t176367 = P14_76887; ({ const Value t176368[] = {TX(8134), Value(3.0), TX(2304), Value(1.0)}; invoke(t176367, NM(330), SITE(116194), t176368, uint32_t(4)); }); });
(void)({ const Value t176369 = P14_76887; ({ const Value t176370[] = {TX(8135), Value(2.0), TX(2304), Value(1.0)}; invoke(t176369, NM(330), SITE(116195), t176370, uint32_t(4)); }); });
(void)({ const Value t176371[] = {P14_76887, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8136), Value(true), Value(1.0), TX(2304)}; call(G.lam_5873, undefined, t176371, uint32_t(6)); });
(void)({ const Value t176372 = P14_76887; ({ const Value t176373[] = {({ const Value t176374[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3204, undefined, t176374, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t176372, NM(330), SITE(116196), t176373, uint32_t(4)); }); });
for (Walk t176375(listed({Value(72.0), Value(100.0)})); t176375.next();) { Value y_76889 = t176375.now();
(void)({ const Value t176376 = P14_76887; ({ const Value t176377[] = {glue({TX(8137), y_76889, TX(8138), y_76889}), Value(0.8), TX(2299), Value(0.55)}; invoke(t176376, NM(330), SITE(116197), t176377, uint32_t(4)); }); });
}
(void)({ const Value t176378 = P14_76887; ({ const Value t176379[] = {({ const Value t176380[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3204, undefined, t176380, uint32_t(5)); }), TX(2304)}; invoke(t176378, NM(343), SITE(116198), t176379, uint32_t(2)); }); });
(void)({ const Value t176381 = P14_76887; ({ const Value t176382[] = {({ const Value t176383[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3204, undefined, t176383, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t176381, NM(362), SITE(116199), t176382, uint32_t(4)); }); });
return undefined;
}
// lid 105697
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76951 = c[0]; 
(void)({ const Value t176826 = P14_76951; ({ const Value t176827[] = {({ const Value t176828[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3204, undefined, t176828, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176826, NM(101), SITE(116328), t176827, uint32_t(3)); }); });
return undefined;
}
// function 105704
Value w12899(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76953 = c.fn->held_()[0];   
(void)({ const Value t176858 = P14_76953; ({ const Value t176859[] = {({ const Value t176860[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3204, undefined, t176860, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t176858, NM(101), SITE(116336), t176859, uint32_t(2)); }); });
(void)({ const Value t176861 = P14_76953; ({ const Value t176862[] = {({ const Value t176863[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3204, undefined, t176863, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.3), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176861, NM(362), SITE(116337), t176862, uint32_t(4)); }); });
return undefined;
}
// first 106450
Value w12951(const Call& c) { (void)c;     Value P14_77064 = c[0]; Value back4_77065 = c[1]; 
Value d_77066 = TX(8190);
if (truthy(back4_77065)) {
{
(void)({ const Value t177433 = P14_77064; ({ const Value t177434[] = {d_77066, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t177433, NM(101), SITE(116495), t177434, uint32_t(2)); }); });
(void)({ const Value t177435 = P14_77064; ({ const Value t177436[] = {d_77066, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t177435, NM(362), SITE(116496), t177436, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 106658
Value w12966(const Call& c) { (void)c;     Value P14_77109 = c[0]; 
for (Walk t177664(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t177664.next();) { const Value t177665 = listOf(t177664.now()); Value a2_77110 = element(t177665, 0.0); Value b_77111 = element(t177665, 1.0);
{
(void)({ const Value t177666 = P14_77109; ({ const Value t177667[] = {glue({TX(8206), add(a2_77110, Value(9.0)), TX(8207), Value((num(a2_77110) - 6.0)), TX(8208), add(a2_77110, Value(20.0)), TX(8209), add(b_77111, Value(3.0))}), Value(6.0), TX(2349), Value(0.85)}; invoke(t177666, NM(330), SITE(116570), t177667, uint32_t(4)); }); });
(void)({ const Value t177668 = P14_77109; ({ const Value t177669[] = {glue({TX(8206), add(a2_77110, Value(6.0)), TX(8207), Value((num(a2_77110) - 9.0)), TX(8208), add(a2_77110, Value(17.0)), TX(8209), b_77111}), Value(1.0), TX(1435), Value(0.3)}; invoke(t177668, NM(330), SITE(116571), t177669, uint32_t(4)); }); });
}
}
return undefined;
}
// function 107076
Value w13005(const Call& c) { (void)c;   const Value dx_77206 = c.fn->held_()[0]; const Value y_77207 = c.fn->held_()[1];  Value p_77213 = c[0]; 
return glue({add(element(p_77213, 0.0), dx_77206), TX(25), add(element(p_77213, 1.0), y_77207)});
}
// face 107266
Value w13017(const Call& c) { (void)c;     Value P14_77236 = c[0]; 
(void)({ const Value t178339 = P14_77236; ({ const Value t178340[] = {TX(8244), TX(2349), Value(0.92)}; invoke(t178339, NM(101), SITE(116784), t178340, uint32_t(3)); }); });
(void)({ const Value t178341 = P14_77236; ({ const Value t178342[] = {TX(8245), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t178341, NM(101), SITE(116785), t178342, uint32_t(3)); }); });
return undefined;
}
// back 108105
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77402 = c[0]; 
(void)f4103(P14_77402, undefined);
(void)({ const Value t179478[] = {P14_77402, TX(23), ({ const Value t179479[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3204, undefined, t179479, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179478, uint32_t(3)); });
(void)({ const Value t179480[] = {P14_77402, TX(1738), ({ const Value t179481[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3204, undefined, t179481, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179480, uint32_t(3)); });
(void)({ const Value t179482 = P14_77402; ({ const Value t179483[] = {TX(1432), ({ const Value t179484[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3204, undefined, t179484, uint32_t(5)); })}; invoke(t179482, NM(383), SITE(117180), t179483, uint32_t(2)); }); });
return undefined;
}
// face 108512
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77481 = c[0]; 
(void)({ const Value t179883 = P14_77481; ({ const Value t179884[] = {({ const Value t179885[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3204, undefined, t179885, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179883, NM(101), SITE(117292), t179884, uint32_t(3)); }); });
return undefined;
}
// box4 108818
Value w13144(const Call& c) { (void)c;     Value x_77552 = c[0]; Value y_77553 = c[1]; Value w_77554 = c[2]; Value h4_77555 = c[3]; Value t180189 = c[4]; if (t180189.undef()) t180189 = Value(0.0); Value r_77556 = t180189; 
return glue({TX(2295), add(Value((num(x_77552) - (num(w_77554) / 2.0))), r_77556), TX(25), Value((num(y_77553) - (num(h4_77555) / 2.0))), TX(2300), Value((num(w_77554) - (2.0 * num(r_77556)))), TX(2383), r_77556, TX(2384), r_77556, TX(25), r_77556, TX(2301), Value((num(h4_77555) - (2.0 * num(r_77556)))), TX(8357), r_77556, TX(335), Value((-num(r_77556))), TX(25), r_77556, TX(2300), Value(((2.0 * num(r_77556)) - num(w_77554))), TX(2383), Value((-num(r_77556))), TX(2384), Value((-num(r_77556))), TX(25), Value((-num(r_77556))), TX(2301), Value(((2.0 * num(r_77556)) - num(h4_77555))), TX(8357), Value((-num(r_77556))), TX(335), r_77556, TX(25), Value((-num(r_77556))), TX(2297)});
}
// dash 110616
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77991 = c[0]; 
Value TW_77992 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t183905 = P14_77991; ({ const Value t183906[] = {({ const Value t183907[] = {TX(9136)}; call(G.s_3333, undefined, t183907, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t183905, NM(101), SITE(118678), t183906, uint32_t(2)); }); });
(void)({ const Value t183908 = P14_77991; ({ const Value t183909[] = {({ const Value t183910[] = {TX(9136)}; call(G.s_3333, undefined, t183910, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t183908, NM(362), SITE(118679), t183909, uint32_t(4)); }); });
(void)({ const Value t183911 = P14_77991; ({ const Value t183912[] = {({ const Value t183913[] = {TX(9137)}; call(G.s_3333, undefined, t183913, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t183911, NM(101), SITE(118680), t183912, uint32_t(2)); }); });
(void)({ const Value t183914 = P14_77991; ({ const Value t183915[] = {({ const Value t183916[] = {TX(9137)}; call(G.s_3333, undefined, t183916, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t183914, NM(362), SITE(118681), t183915, uint32_t(4)); }); });
for (Walk t183917(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t183917.next();) { Value x_77999 = t183917.now();
(void)({ const Value t183918 = P14_77991; ({ const Value t183919[] = {glue({TX(2295), x_77999, TX(9138), add(x_77999, Value(12.0)), TX(9139)}), Value(0.7), TX(1435), Value(0.9)}; invoke(t183918, NM(330), SITE(118682), t183919, uint32_t(4)); }); });
}
(void)({ const Value t183920 = P14_77991; ({ const Value t183921[] = {({ const Value t183922[] = {TX(9140)}; call(G.s_3333, undefined, t183922, uint32_t(1)); }), Value(0.7), TX(1435), Value(1.0)}; invoke(t183920, NM(330), SITE(118683), t183921, uint32_t(4)); }); });
(void)({ const Value t183923 = P14_77991; ({ const Value t183924[] = {({ const Value t183925[] = {TX(9141)}; call(G.s_3333, undefined, t183925, uint32_t(1)); }), Value(0.7), TX(1435), Value(1.0)}; invoke(t183923, NM(330), SITE(118684), t183924, uint32_t(4)); }); });
Value K_77994 = ({ const Value t183926[] = {TX(9142)}; call(G.s_3333, undefined, t183926, uint32_t(1)); });
(void)({ const Value t183927 = P14_77991; ({ const Value t183928[] = {K_77994, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t183927, NM(101), SITE(118685), t183928, uint32_t(2)); }); });
(void)({ const Value t183929 = P14_77991; ({ const Value t183930[] = {K_77994, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t183929, NM(362), SITE(118686), t183930, uint32_t(4)); }); });
(void)({ const Value t183931 = P14_77991; ({ const Value t183932[] = {K_77994, Value(0.4), TX(1435), Value(0.8)}; invoke(t183931, NM(330), SITE(118687), t183932, uint32_t(4)); }); });
(void)({ const Value t183933 = P14_77991; ({ const Value t183934[] = {TX(9143), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t183933, NM(330), SITE(118688), t183934, uint32_t(4)); }); });
(void)({ const Value t183935 = P14_77991; ({ const Value t183936[] = {({ const Value t183937[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3336, undefined, t183937, uint32_t(3)); }), TX(1437), Value(0.85)}; invoke(t183935, NM(101), SITE(118689), t183936, uint32_t(3)); }); });
(void)({ const Value t183938 = P14_77991; ({ const Value t183939[] = {({ const Value t183940[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3336, undefined, t183940, uint32_t(3)); }), TX(1435)}; invoke(t183938, NM(101), SITE(118690), t183939, uint32_t(2)); }); });
(void)({ const Value t183941 = P14_77991; ({ const Value t183942[] = {({ const Value t183943[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3336, undefined, t183943, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t183941, NM(101), SITE(118691), t183942, uint32_t(2)); }); });
(void)({ const Value t183944 = P14_77991; ({ const Value t183945[] = {({ const Value t183946[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3336, undefined, t183946, uint32_t(3)); }), TX(1578), Value(0.3)}; invoke(t183944, NM(101), SITE(118692), t183945, uint32_t(3)); }); });
for (Walk t183947(listed({Value((-27.6)), Value((-30.4))})); t183947.next();) { Value y_78000 = t183947.now();
{
(void)({ const Value t183948 = P14_77991; ({ const Value t183949[] = {({ const Value t183950[] = {Value(28.6), y_78000, Value(1.0)}; call(G.ring3_3336, undefined, t183950, uint32_t(3)); }), TX(2336)}; invoke(t183948, NM(101), SITE(118693), t183949, uint32_t(2)); }); });
(void)({ const Value t183951 = P14_77991; ({ const Value t183952[] = {glue({TX(9144), y_78000, TX(9145), add(y_78000, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t183951, NM(330), SITE(118694), t183952, uint32_t(4)); }); });
}
}
(void)({ const Value t183953 = P14_77991; ({ const Value t183954[] = {({ const Value t183955[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box4_3337, undefined, t183955, uint32_t(5)); }), TX(1435)}; invoke(t183953, NM(101), SITE(118695), t183954, uint32_t(2)); }); });
{ double y_78001 = (-38.2);
for (; (y_78001 < (-34.0)); (void)(y_78001 = (y_78001 + 1.2))) {
(void)({ const Value t183957 = P14_77991; ({ const Value t183958[] = {glue({TX(9146), Value(y_78001), TX(9147), Value(y_78001)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t183957, NM(330), SITE(118696), t183958, uint32_t(4)); }); });
} }
Value Q_77995 = ({ const Value t183959[] = {TX(9148)}; call(G.s_3333, undefined, t183959, uint32_t(1)); });
(void)({ const Value t183960 = P14_77991; ({ const Value t183961[] = {Q_77995, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t183960, NM(101), SITE(118697), t183961, uint32_t(2)); }); });
(void)({ const Value t183962 = P14_77991; ({ const Value t183963[] = {Q_77995, Value(0.35), TX(1435), Value(0.8)}; invoke(t183962, NM(330), SITE(118698), t183963, uint32_t(4)); }); });
for (Walk t183964(listed({Value((-20.8)), Value((-24.4))})); t183964.next();) { Value y_78002 = t183964.now();
{ double x_78003 = 41.0;
for (; (x_78003 < 57.0); (void)(x_78003 = (x_78003 + 3.0))) {
{
(void)({ const Value t183966 = P14_77991; ({ const Value t183967[] = {({ const Value t183968[] = {Value(x_78003), y_78002, Value(1.0)}; call(G.ring3_3336, undefined, t183968, uint32_t(3)); }), TX(1435)}; invoke(t183966, NM(101), SITE(118699), t183967, uint32_t(2)); }); });
(void)({ const Value t183969 = P14_77991; ({ const Value t183970[] = {({ const Value t183971[] = {Value(x_78003), y_78002, Value(0.5)}; call(G.ring3_3336, undefined, t183971, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t183969, NM(101), SITE(118700), t183970, uint32_t(2)); }); });
}
} }
}
for (Walk t183972(listed({Value((-29.4)), Value((-34.2))})); t183972.next();) { Value y_78004 = t183972.now();
{ double x_78005 = 41.6;
for (; (x_78005 < 56.0); (void)(x_78005 = (x_78005 + 4.4))) {
{
(void)({ const Value t183974 = P14_77991; ({ const Value t183975[] = {({ const Value t183976[] = {Value(x_78005), y_78004, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3337, undefined, t183976, uint32_t(5)); }), TX(1435)}; invoke(t183974, NM(101), SITE(118701), t183975, uint32_t(2)); }); });
(void)({ const Value t183977 = P14_77991; ({ const Value t183978[] = {({ const Value t183979[] = {Value(x_78005), y_78004, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3337, undefined, t183979, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t183977, NM(330), SITE(118702), t183978, uint32_t(4)); }); });
}
} }
}
{ double x_78006 = 41.0;
for (; (x_78006 < 57.0); (void)(x_78006 = (x_78006 + 3.0))) {
{
(void)({ const Value t183981 = P14_77991; ({ const Value t183982[] = {({ const Value t183983[] = {Value(x_78006), Value((-39.4)), Value(1.0)}; call(G.ring3_3336, undefined, t183983, uint32_t(3)); }), TX(1435)}; invoke(t183981, NM(101), SITE(118703), t183982, uint32_t(2)); }); });
(void)({ const Value t183984 = P14_77991; ({ const Value t183985[] = {({ const Value t183986[] = {Value(x_78006), Value((-39.4)), Value(0.5)}; call(G.ring3_3336, undefined, t183986, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t183984, NM(101), SITE(118704), t183985, uint32_t(2)); }); });
}
} }
for (Walk t183987(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t183987.next();) { const Value t183988 = listOf(t183987.now()); Value x_78007 = element(t183988, 0.0); Value c2_78008 = element(t183988, 1.0);
{
(void)({ const Value t183989 = P14_77991; ({ const Value t183990[] = {({ const Value t183991[] = {x_78007, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box4_3337, undefined, t183991, uint32_t(5)); }), TX(1435)}; invoke(t183989, NM(101), SITE(118705), t183990, uint32_t(2)); }); });
(void)({ const Value t183992 = P14_77991; ({ const Value t183993[] = {({ const Value t183994[] = {x_78007, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box4_3337, undefined, t183994, uint32_t(5)); }), c2_78008}; invoke(t183992, NM(101), SITE(118706), t183993, uint32_t(2)); }); });
}
}
Value Z5_77996 = ({ const Value t183995[] = {TX(9149)}; call(G.s_3333, undefined, t183995, uint32_t(1)); });
(void)({ const Value t183996 = P14_77991; ({ const Value t183997[] = {Z5_77996, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183996, NM(101), SITE(118707), t183997, uint32_t(2)); }); });
(void)({ const Value t183998 = P14_77991; ({ const Value t183999[] = {Z5_77996, Value(0.35), TX(1435), Value(0.8)}; invoke(t183998, NM(330), SITE(118708), t183999, uint32_t(4)); }); });
(void)({ const Value t184000 = P14_77991; ({ const Value t184001[] = {({ const Value t184002[] = {TX(9150)}; call(G.s_3333, undefined, t184002, uint32_t(1)); }), TX(1435)}; invoke(t184000, NM(101), SITE(118709), t184001, uint32_t(2)); }); });
{ double y_78009 = (-36.0);
for (; (y_78009 < (-31.6)); (void)(y_78009 = (y_78009 + 1.1))) {
(void)({ const Value t184004 = P14_77991; ({ const Value t184005[] = {glue({TX(9151), Value(y_78009), TX(9152), Value(y_78009)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t184004, NM(330), SITE(118710), t184005, uint32_t(4)); }); });
} }
(void)({ const Value t184006 = P14_77991; ({ const Value t184007[] = {({ const Value t184008[] = {TX(9153)}; call(G.s_3333, undefined, t184008, uint32_t(1)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t184006, NM(101), SITE(118711), t184007, uint32_t(2)); }); });
(void)({ const Value t184009 = P14_77991; ({ const Value t184010[] = {({ const Value t184011[] = {TX(9153)}; call(G.s_3333, undefined, t184011, uint32_t(1)); }), Value((-20.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.5)})})}; invoke(t184009, NM(362), SITE(118712), t184010, uint32_t(4)); }); });
(void)({ const Value t184012 = P14_77991; ({ const Value t184013[] = {({ const Value t184014[] = {TX(9154)}; call(G.s_3333, undefined, t184014, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.9)}; invoke(t184012, NM(330), SITE(118713), t184013, uint32_t(4)); }); });
(void)f13200(TX(9155), 3.2, P14_77991);
(void)f13200(({ const Value t184015[] = {TX(9156)}; call(G.s_3333, undefined, t184015, uint32_t(1)); }), 3.6, P14_77991);
(void)f13200(TX(9157), 3.6, P14_77991);
(void)({ const Value t184016 = P14_77991; ({ const Value t184017[] = {({ const Value t184018[] = {TX(9158)}; call(G.s_3333, undefined, t184018, uint32_t(1)); }), TW_77992}; invoke(t184016, NM(101), SITE(118714), t184017, uint32_t(2)); }); });
(void)({ const Value t184019 = P14_77991; ({ const Value t184020[] = {({ const Value t184021[] = {TX(9158)}; call(G.s_3333, undefined, t184021, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.02)})})}; invoke(t184019, NM(362), SITE(118715), t184020, uint32_t(4)); }); });
(void)({ const Value t184022 = P14_77991; ({ const Value t184023[] = {({ const Value t184024[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3336, undefined, t184024, uint32_t(3)); }), TX(1435)}; invoke(t184022, NM(101), SITE(118716), t184023, uint32_t(2)); }); });
(void)({ const Value t184025 = P14_77991; ({ const Value t184026[] = {({ const Value t184027[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3336, undefined, t184027, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t184025, NM(330), SITE(118717), t184026, uint32_t(4)); }); });
(void)({ const Value t184028 = P14_77991; ({ const Value t184029[] = {({ const Value t184030[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3336, undefined, t184030, uint32_t(3)); }), TX(1578), Value(0.25)}; invoke(t184028, NM(101), SITE(118718), t184029, uint32_t(3)); }); });
(void)({ const Value t184031 = P14_77991; ({ const Value t184032[] = {({ const Value t184033[] = {Value((-70.0)), Value((-13.6)), Value(5.4), Value(5.8)}; call(G.ring3_3336, undefined, t184033, uint32_t(4)); }), TX(1435)}; invoke(t184031, NM(101), SITE(118719), t184032, uint32_t(2)); }); });
(void)({ const Value t184034 = P14_77991; ({ const Value t184035[] = {({ const Value t184036[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3336, undefined, t184036, uint32_t(4)); }), listed({Value(120.0), Value(138.0), Value(148.0)})}; invoke(t184034, NM(101), SITE(118720), t184035, uint32_t(2)); }); });
(void)({ const Value t184037 = P14_77991; ({ const Value t184038[] = {({ const Value t184039[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3336, undefined, t184039, uint32_t(4)); }), Value((-18.0)), Value((-9.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.9)}), listed({Value(0.45), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.8)}), listed({Value(0.5), listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(140.0), Value(164.0), Value(180.0)}), Value(0.7)})})}; invoke(t184037, NM(362), SITE(118721), t184038, uint32_t(4)); }); });
(void)({ const Value t184040 = P14_77991; ({ const Value t184041[] = {({ const Value t184042[] = {TX(8537)}; call(G.s_3333, undefined, t184042, uint32_t(1)); }), TX(1435)}; invoke(t184040, NM(101), SITE(118722), t184041, uint32_t(2)); }); });
(void)({ const Value t184043 = P14_77991; ({ const Value t184044[] = {({ const Value t184045[] = {TX(9159)}; call(G.s_3333, undefined, t184045, uint32_t(1)); }), TX(1435)}; invoke(t184043, NM(101), SITE(118723), t184044, uint32_t(2)); }); });
(void)({ const Value t184046 = P14_77991; ({ const Value t184047[] = {({ const Value t184048[] = {TX(9160)}; call(G.s_3333, undefined, t184048, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t184046, NM(101), SITE(118724), t184047, uint32_t(2)); }); });
return undefined;
}
// mesh3 116420
Value f13464(double q2_79444, double x02_79445, double x12_79446, double y02_79447, double y12_79448, double w_79449, double h4_79450, Value c3_79451, double a2_79452, Value P14_79434) { 
Value p_79453 = TX(26);
double n3_79454 = (w_79449 / 2.0);
{ double i_79455 = 0.0; Box* x_79456 = box(Value(x02_79445));
for (bool t194768 = false;; t194768 = true) { if (t194768) { x_79456 = box(x_79456->v); (void)(x_79456->v = add(x_79456->v, Value((n3_79454 * 1.5))));
(i_79455 = (i_79455 + 1.0));
 } if (!less(x_79456->v, Value(x12_79446), 0)) break;
{ Box* y_79457 = box(Value((y02_79447 + (truthy(Jmod(i_79455, 2.0)) ? (h4_79450 / 2.0) : 0.0))));
for (bool t194769 = false;; t194769 = true) { if (t194769) { y_79457 = box(y_79457->v); (void)(y_79457->v = add(y_79457->v, Value(h4_79450)));
 } if (!less(y_79457->v, Value(y12_79448), 0)) break;
{
Value v_79458 = ({ const Value t194770 = listed({listed({Value(n3_79454), Value(0.0)}), listed({Value((n3_79454 / 2.0)), Value((h4_79450 / 2.0))}), listed({Value(((-n3_79454) / 2.0)), Value((h4_79450 / 2.0))}), listed({Value((-n3_79454)), Value(0.0)}), listed({Value(((-n3_79454) / 2.0)), Value(((-h4_79450) / 2.0))})}); ({ const Value t194771[] = {Value(function(w13465, "", 1, {Value(reinterpret_cast<uint64_t>(x_79456), 0), Value(reinterpret_cast<uint64_t>(y_79457), 0)}, 2))}; invoke(t194770, NM(41), SITE(122601), t194771, uint32_t(1)); }); });
(void)(p_79453 = ({ Value t194774 = p_79453; add(t194774, add(add(TX(2295), ({ const Value t194772 = v_79458; ({ const Value t194773[] = {TX(2296)}; invoke(t194772, NM(42), SITE(122602), t194773, uint32_t(1)); }); })), TX(335))); }));
}
} }
} }
(void)({ const Value t194775 = P14_79434; ({ const Value t194776[] = {p_79453, Value(q2_79444), c3_79451, Value(a2_79452)}; invoke(t194775, NM(1710), SITE(122603), t194776, uint32_t(4)); }); });
return undefined;
}
// p 117463
Value f13504(Value r_79755, double t_79756, double c2_79751, double s2_79752) { 
return glue({({ const Value t196553 = Value(((num(r_79755) * c2_79751) - (t_79756 * s2_79752))); ({ const Value t196554[] = {Value(2.0)}; invoke(t196553, NM(81), SITE(123294), t196554, uint32_t(1)); }); }), TX(25), ({ const Value t196555 = Value(((num(r_79755) * s2_79752) + (t_79756 * c2_79751))); ({ const Value t196556[] = {Value(2.0)}; invoke(t196555, NM(81), SITE(123295), t196556, uint32_t(1)); }); })});
}
// dash 119448
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80218 = c[0]; 
(void)({ const Value t200234[] = {P14_80218, Value(1.0), Value((-46.0)), Value((-86.0)), Value(112.0), Value(136.0), listed({Value(34.0), Value(32.0), Value(28.0)})}; call(G.pillars_3374, undefined, t200234, uint32_t(7)); });
(void)({ const Value t200235 = P14_80218; ({ const Value t200236[] = {({ const Value t200237[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box5_3363, undefined, t200237, uint32_t(5)); }), TX(1435)}; invoke(t200235, NM(101), SITE(124625), t200236, uint32_t(2)); }); });
(void)({ const Value t200238 = P14_80218; ({ const Value t200239[] = {({ const Value t200240[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box5_3363, undefined, t200240, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t200238, NM(362), SITE(124626), t200239, uint32_t(4)); }); });
(void)({ const Value t200241 = P14_80218; ({ const Value t200242[] = {({ const Value t200243[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3363, undefined, t200243, uint32_t(4)); }), TX(1435)}; invoke(t200241, NM(101), SITE(124627), t200242, uint32_t(2)); }); });
Value T4_80219 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_80220 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_80221 = ({ const Value t200244[] = {TX(12301)}; call(G.shut_3360, undefined, t200244, uint32_t(1)); });
(void)({ const Value t200245 = P14_80218; ({ const Value t200246[] = {d_80221, K_80220}; invoke(t200245, NM(101), SITE(124628), t200246, uint32_t(2)); }); });
(void)({ const Value t200247 = P14_80218; ({ const Value t200248[] = {d_80221, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t200247, NM(362), SITE(124629), t200248, uint32_t(4)); }); });
for (Walk t200249(listed({Value(58.0), Value(78.0), Value(98.0)})); t200249.next();) { Value x_80225 = t200249.now();
{
(void)({ const Value t200250 = P14_80218; ({ const Value t200251[] = {({ const Value t200252[] = {x_80225, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box5_3363, undefined, t200252, uint32_t(5)); }), TX(1435)}; invoke(t200250, NM(101), SITE(124630), t200251, uint32_t(2)); }); });
(void)({ const Value t200253 = P14_80218; ({ const Value t200254[] = {glue({TX(2295), x_80225, TX(12302), add(x_80225, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t200253, NM(330), SITE(124631), t200254, uint32_t(4)); }); });
}
}
Value L2_80222 = ({ const Value t200255[] = {TX(12303)}; call(G.shut_3360, undefined, t200255, uint32_t(1)); });
(void)({ const Value t200256 = P14_80218; ({ const Value t200257[] = {L2_80222, T4_80219}; invoke(t200256, NM(101), SITE(124632), t200257, uint32_t(2)); }); });
(void)({ const Value t200258 = P14_80218; ({ const Value t200259[] = {L2_80222, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.12)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t200258, NM(362), SITE(124633), t200259, uint32_t(4)); }); });
(void)({ const Value t200260 = P14_80218; ({ const Value t200261[] = {({ const Value t200262[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box5_3363, undefined, t200262, uint32_t(5)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t200260, NM(330), SITE(124634), t200261, uint32_t(4)); }); });
(void)({ const Value t200263 = P14_80218; ({ const Value t200264[] = {TX(12304), Value(0.5), TX(1435), Value(0.7)}; invoke(t200263, NM(330), SITE(124635), t200264, uint32_t(4)); }); });
(void)({ const Value t200265[] = {P14_80218, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3371, undefined, t200265, uint32_t(7)); });
(void)({ const Value t200266 = P14_80218; ({ const Value t200267[] = {({ const Value t200268[] = {TX(12305)}; call(G.shut_3360, undefined, t200268, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t200266, NM(101), SITE(124636), t200267, uint32_t(2)); }); });
(void)({ const Value t200269 = P14_80218; ({ const Value t200270[] = {({ const Value t200271[] = {TX(12306)}; call(G.shut_3360, undefined, t200271, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t200269, NM(101), SITE(124637), t200270, uint32_t(2)); }); });
(void)({ const Value t200272 = P14_80218; ({ const Value t200273[] = {({ const Value t200274[] = {TX(12307)}; call(G.shut_3360, undefined, t200274, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_80219})})}; invoke(t200272, NM(362), SITE(124638), t200273, uint32_t(4)); }); });
(void)({ const Value t200275[] = {P14_80218, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3371, undefined, t200275, uint32_t(7)); });
Value H5_80223 = ({ const Value t200276[] = {TX(12308)}; call(G.shut_3360, undefined, t200276, uint32_t(1)); });
(void)({ const Value t200277 = P14_80218; ({ const Value t200278[] = {H5_80223, K_80220}; invoke(t200277, NM(101), SITE(124639), t200278, uint32_t(2)); }); });
(void)({ const Value t200279 = P14_80218; ({ const Value t200280[] = {H5_80223, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t200279, NM(362), SITE(124640), t200280, uint32_t(4)); }); });
(void)({ const Value t200281 = P14_80218; ({ const Value t200282[] = {({ const Value t200283[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3363, undefined, t200283, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t200281, NM(101), SITE(124641), t200282, uint32_t(2)); }); });
(void)({ const Value t200284 = P14_80218; ({ const Value t200285[] = {({ const Value t200286[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box5_3363, undefined, t200286, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t200284, NM(330), SITE(124642), t200285, uint32_t(4)); }); });
(void)({ const Value t200287 = P14_80218; ({ const Value t200288[] = {({ const Value t200289[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3363, undefined, t200289, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t200287, NM(330), SITE(124643), t200288, uint32_t(4)); }); });
(void)({ const Value t200290 = P14_80218; ({ const Value t200291[] = {({ const Value t200292[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3363, undefined, t200292, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t200290, NM(101), SITE(124644), t200291, uint32_t(2)); }); });
(void)({ const Value t200293 = P14_80218; ({ const Value t200294[] = {({ const Value t200295[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3363, undefined, t200295, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t200293, NM(101), SITE(124645), t200294, uint32_t(2)); }); });
for (Walk t200296(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t200296.next();) { const Value t200297 = listOf(t200296.now()); Value x_80226 = element(t200297, 0.0); Value c2_80227 = element(t200297, 1.0);
(void)({ const Value t200298 = P14_80218; ({ const Value t200299[] = {({ const Value t200300[] = {x_80226, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box5_3363, undefined, t200300, uint32_t(5)); }), c2_80227, Value(0.75)}; invoke(t200298, NM(101), SITE(124646), t200299, uint32_t(3)); }); });
}
(void)({ const Value t200301 = P14_80218; ({ const Value t200302[] = {({ const Value t200303[] = {TX(12309)}; call(G.shut_3360, undefined, t200303, uint32_t(1)); }), T4_80219}; invoke(t200301, NM(101), SITE(124647), t200302, uint32_t(2)); }); });
(void)({ const Value t200304 = P14_80218; ({ const Value t200305[] = {({ const Value t200306[] = {TX(12309)}; call(G.shut_3360, undefined, t200306, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t200304, NM(362), SITE(124648), t200305, uint32_t(4)); }); });
for (Walk t200307(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t200307.next();) { const Value t200308 = listOf(t200307.now()); Value k_80228 = element(t200308, 0.0); Value c2_80229 = element(t200308, 1.0);
(void)({ const Value t200309 = P14_80218; ({ const Value t200310[] = {({ const Value t200311[] = {k_80228, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box5_3363, undefined, t200311, uint32_t(5)); }), c2_80229}; invoke(t200309, NM(101), SITE(124649), t200310, uint32_t(2)); }); });
}
(void)({ const Value t200312 = P14_80218; ({ const Value t200313[] = {({ const Value t200314[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box5_3363, undefined, t200314, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t200312, NM(101), SITE(124650), t200313, uint32_t(2)); }); });
(void)({ const Value t200315 = P14_80218; ({ const Value t200316[] = {({ const Value t200317[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box5_3363, undefined, t200317, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t200315, NM(101), SITE(124651), t200316, uint32_t(3)); }); });
for (Walk t200318(listed({Value(50.6), Value(65.4)})); t200318.next();) { Value x_80230 = t200318.now();
(void)({ const Value t200319 = P14_80218; ({ const Value t200320[] = {({ const Value t200321[] = {x_80230, Value((-41.4)), Value(1.3)}; call(G.ov2_3362, undefined, t200321, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200319, NM(101), SITE(124652), t200320, uint32_t(2)); }); });
}
Value C3_80224 = ({ const Value t200322[] = {TX(12310)}; call(G.shut_3360, undefined, t200322, uint32_t(1)); });
(void)({ const Value t200323 = P14_80218; ({ const Value t200324[] = {C3_80224, T4_80219}; invoke(t200323, NM(101), SITE(124653), t200324, uint32_t(2)); }); });
(void)({ const Value t200325 = P14_80218; ({ const Value t200326[] = {C3_80224, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t200325, NM(362), SITE(124654), t200326, uint32_t(4)); }); });
(void)({ const Value t200327 = P14_80218; ({ const Value t200328[] = {({ const Value t200329[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box5_3363, undefined, t200329, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t200327, NM(101), SITE(124655), t200328, uint32_t(2)); }); });
{ double k_80231 = 0.0;
for (; (k_80231 < 5.0); (k_80231 = (k_80231 + 1.0))) {
(void)({ const Value t200331 = P14_80218; ({ const Value t200332[] = {({ const Value t200333[] = {Value((49.8 + (k_80231 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box5_3363, undefined, t200333, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t200331, NM(101), SITE(124656), t200332, uint32_t(2)); }); });
} }
(void)({ const Value t200334 = P14_80218; ({ const Value t200335[] = {({ const Value t200336[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3362, undefined, t200336, uint32_t(4)); }), TX(2317)}; invoke(t200334, NM(101), SITE(124657), t200335, uint32_t(2)); }); });
(void)({ const Value t200337 = P14_80218; ({ const Value t200338[] = {({ const Value t200339[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3362, undefined, t200339, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t200337, NM(330), SITE(124658), t200338, uint32_t(4)); }); });
for (Walk t200340(listed({Value(52.4), Value(56.0), Value(59.6)})); t200340.next();) { Value x_80232 = t200340.now();
(void)({ const Value t200341 = P14_80218; ({ const Value t200342[] = {glue({TX(2295), x_80232, TX(12311)}), Value(1.1), TX(1435), Value(1.0)}; invoke(t200341, NM(330), SITE(124659), t200342, uint32_t(4)); }); });
}
(void)({ const Value t200343 = P14_80218; ({ const Value t200344[] = {TX(12312), Value(0.9), TX(1435), Value(1.0)}; invoke(t200343, NM(330), SITE(124660), t200344, uint32_t(4)); }); });
(void)({ const Value t200345 = P14_80218; ({ const Value t200346[] = {TX(12313), Value(1.1), TX(1434), Value(1.0)}; invoke(t200345, NM(330), SITE(124661), t200346, uint32_t(4)); }); });
(void)({ const Value t200347 = P14_80218; ({ const Value t200348[] = {({ const Value t200349[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3362, undefined, t200349, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t200347, NM(362), SITE(124662), t200348, uint32_t(4)); }); });
return undefined;
}
// bonnet 119845
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80315 = c[0]; 
Value T4_80316 = ({ const Value t200995[] = {P14_80315}; call(G.top_3511, undefined, t200995, uint32_t(1)); }); Value N8_80317 = ({ const Value t200996[] = {TX(12440)}; call(G.shut_3360, undefined, t200996, uint32_t(1)); });
(void)({ const Value t200997 = P14_80315; ({ const Value t200998[] = {N8_80317, T4_80316}; invoke(t200997, NM(101), SITE(124897), t200998, uint32_t(2)); }); });
(void)({ const Value t200999 = P14_80315; ({ const Value t201000[] = {N8_80317, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.5), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t200999, NM(362), SITE(124898), t201000, uint32_t(4)); }); });
(void)({ const Value t201001 = P14_80315; ({ const Value t201002[] = {({ const Value t201003[] = {TX(12441)}; call(G.run4_3361, undefined, t201003, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.5)}; invoke(t201001, NM(330), SITE(124899), t201002, uint32_t(4)); }); });
for (Walk t201004(listed({Value((-86.0)), Value(26.0)})); t201004.next();) { Value x_80318 = t201004.now();
(void)({ const Value t201005 = P14_80315; ({ const Value t201006[] = {({ const Value t201007[] = {glue({Value((num(x_80318) - 14.0)), TX(12442), Value((num(x_80318) - 8.0)), TX(12443), x_80318, TX(12444), add(x_80318, Value(8.0)), TX(12445), add(x_80318, Value(12.0)), TX(12446)})}; call(G.shut_3360, undefined, t201007, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201005, NM(362), SITE(124900), t201006, uint32_t(4)); }); });
}
for (Walk t201008(listed({Value((-46.0)), Value((-20.0))})); t201008.next();) { Value s2_80319 = t201008.now();
(void)({ const Value t201009 = P14_80315; ({ const Value t201010[] = {({ const Value t201011[] = {glue({s2_80319, TX(12447), add(s2_80319, Value(1.0)), TX(12448), add(s2_80319, Value(8.0)), TX(12449), add(s2_80319, Value(9.0)), TX(12450)})}; call(G.shut_3360, undefined, t201011, uint32_t(1)); }), TX(1435), Value(0.7)}; invoke(t201009, NM(101), SITE(124901), t201010, uint32_t(3)); }); });
}
(void)({ const Value t201012 = P14_80315; ({ const Value t201013[] = {TX(12451), Value(1.0), TX(1435), Value(1.0)}; invoke(t201012, NM(330), SITE(124902), t201013, uint32_t(4)); }); });
(void)({ const Value t201014 = P14_80315; ({ const Value t201015[] = {TX(12452), Value(0.3), TX(2318), Value(0.5)}; invoke(t201014, NM(330), SITE(124903), t201015, uint32_t(4)); }); });
return undefined;
}
// N5 120336
Value w13598(const Call& c) { (void)c;     Value v_80447 = c[0]; 
return Value(num(({ const Value t201847 = v_80447; ({ const Value t201848[] = {Value(2.0)}; invoke(t201847, NM(81), SITE(125198), t201848, uint32_t(1)); }); })));
}
// x 120794
Value f13665(double v_80821, Value s2_80819) { Globals& G = *now_; 
return ({ const Value t202781[] = {Value((num(s2_80819) * v_80821))}; call(G.N5_3521, undefined, t202781, uint32_t(1)); });
}
// draw 120818
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80836 = c[0]; Value L2_80837 = c[1]; Value X_80838 = c[2]; 
const Value t202799 = listOf(({ const Value t202798[] = {P14_80836, L2_80837, X_80838, made(SHAPE(1903), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3525, undefined, t202798, uint32_t(4)); })); Value x_80839 = element(t202799, 0.0); Value y_80840 = element(t202799, 1.0);
(void)({ const Value t202800[] = {P14_80836, ({ const Value t202801[] = {Value((num(x_80839) * 0.56)), Value(0.0), Value((num(x_80839) * 0.5)), Value((num(y_80840) - 3.0))}; call(G.between4_3535, undefined, t202801, uint32_t(4)); }), Value(0.0), y_80840, Value(0.08)}; call(G.raise_3528, undefined, t202800, uint32_t(5)); });
(void)({ const Value t202802[] = {P14_80836, ({ const Value t202803[] = {Value((num(x_80839) * 0.56)), Value(0.0), Value((num(x_80839) * 0.5)), Value((num(y_80840) - 3.0))}; call(G.two5_3533, undefined, t202803, uint32_t(4)); }), Value(0.34)}; call(G.fold_3527, undefined, t202802, uint32_t(3)); });
(void)({ const Value t202804[] = {P14_80836, Value((num(x_80839) * 0.34)), Value(14.0)}; call(G.jets_3532, undefined, t202804, uint32_t(3)); });
return undefined;
}
// step 121047
Value w13691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t202944 = c[0]; if (t202944.undef()) t202944 = Value(10.0); Value budget_80903 = t202944; Value t202945 = c[1]; if (t202945.undef()) t202945 = Value(3.0); Value most_80904 = t202945; 
if (truthy(get(self, NM(1804), SITE(125492)))) {
{
Value j_80915 = get(self, NM(1804), SITE(125493)); Value r_80916 = ({ const Value t202946 = get(j_80915, NM(3022), SITE(125494)); invoke(t202946, NM(609), SITE(125495), nullptr, uint32_t(0)); });
if (truthy(get(r_80916, NM(834), SITE(125496)))) {
{
(void)({ const Value t202947 = null; set(self, NM(1804), t202947, SITE(125497)); t202947; });
(void)({ const Value t202948 = self; ({ const Value t202949[] = {TX(1281), get(j_80915, NM(304), SITE(125498)), get(r_80916, NM(610), SITE(125499))}; invoke(t202948, NM(944), SITE(125500), t202949, uint32_t(3)); }); });
(void)({ const Value t202950 = get(self, NM(75), SITE(125501)); invoke(t202950, NM(155), SITE(125502), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_80916, NM(610), SITE(125503)))) {
(void)({ const Value t202951 = self; ({ const Value t202952[] = {TX(12613), get(j_80915, NM(304), SITE(125504)), get(r_80916, NM(610), SITE(125505))}; invoke(t202951, NM(944), SITE(125506), t202952, uint32_t(3)); }); });
}
}
}
}
Value l_80905 = ({ const Value t202953 = get(self, NM(1371), SITE(125507)); truthy(t202953) ? t202953 : Value(array()); }); Value own8_80906 = ({ const Value t202954 = l_80905; ({ const Value t202955[] = {Value(function(w13692, "", 1, {}, 2))}; invoke(t202954, NM(614), SITE(125508), t202955, uint32_t(1)); }); }); Value car3_80907 = Value(function(w13693, "car3", 1, {l_80905, self}, 2));
if (less(own8_80906, Value(0.0), 3)) {
return ({ const Value t202956[] = {own8_80906}; call(car3_80907, undefined, t202956, uint32_t(1)); });
}
if (truthy(({ const Value t202958 = lengthOf(l_80905, SITE(125509)); !truthy(t202958) ? t202958 : Value(({ const bool t202957 = !truthy(get(self, NM(478), SITE(125510))); set(self, NM(478), Value(t202957), SITE(125511)); t202957; })); }))) {
return ({ const Value t202959[] = {Value(0.0)}; call(car3_80907, undefined, t202959, uint32_t(1)); });
}
Value q2_80908 = get(self, NM(659), SITE(125512));
if ((!truthy(q2_80908) || !truthy(get(self, NM(2330), SITE(125513))))) {
return (truthy(lengthOf(l_80905, SITE(125515))) ? ({ const Value t202960[] = {Value(0.0)}; call(car3_80907, undefined, t202960, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1804), SITE(125514)))));
}
Value st4_80909 = get(self, NM(3021), SITE(125516));
(void)({ const Value t202961 = get(q2_80908, NM(89), SITE(125517)); set(st4_80909, NM(292), t202961, SITE(125518)); t202961; });
(void)({ const Value t202962 = get(q2_80908, NM(90), SITE(125519)); set(st4_80909, NM(90), t202962, SITE(125520)); t202962; });
(void)({ const Value t202963 = get(q2_80908, NM(283), SITE(125521)); set(st4_80909, NM(6), t202963, SITE(125522)); t202963; });
(void)({ const Value t202964 = get(q2_80908, NM(351), SITE(125523)); set(st4_80909, NM(351), t202964, SITE(125524)); t202964; });
if (!equal(get(self, NM(3023), SITE(125525)), q2_80908)) {
{
(void)({ const Value t202965 = q2_80908; set(self, NM(3023), t202965, SITE(125526)); t202965; });
(void)({ const Value t202966 = st4_80909; ({ const Value t202967[] = {get(q2_80908, NM(283), SITE(125527))}; invoke(t202966, NM(3024), SITE(125528), t202967, uint32_t(1)); }); });
}
}
Value sc_80910 = ({ const Value t202969 = self; Value t202968 = get(t202969, NM(2108), SITE(125529)); if (!truthy(t202968)) { t202968 = ({ const Value t202970[] = {get(self, NM(75), SITE(125531)), get(self, NM(32), SITE(125532)), get(self, NM(1413), SITE(125533)), st4_80909, get(q2_80908, NM(283), SITE(125534))}; construct(G.Scene2_2211, t202970, uint32_t(5)); }); set(t202969, NM(2108), t202968, SITE(125530)); } t202968; });
(void)({ const Value t202971 = get(q2_80908, NM(445), SITE(125535)); set(sc_80910, NM(445), t202971, SITE(125536)); t202971; });
(void)({ const Value t202972 = get(q2_80908, NM(446), SITE(125537)); set(sc_80910, NM(446), t202972, SITE(125538)); t202972; });
(void)({ const Value t202973 = get(q2_80908, NM(696), SITE(125539)); set(sc_80910, NM(696), t202973, SITE(125540)); t202973; });
double lead_80911 = Jmin(400.0, (Jmax(0.0, num(get(q2_80908, NM(321), SITE(125541)))) * 1.6));
if (truthy(({ const Value t202980 = get(self, NM(3025), SITE(125542)); !truthy(t202980) ? t202980 : Value(((({ double t202978 = ({ double t202976 = std::fabs(({ Value t202974 = element(get(self, NM(3025), SITE(125543)), 0.0); (num(t202974) - num(element(get(q2_80908, NM(351), SITE(125544)), 0.0))); })); (t202976 + std::fabs(({ Value t202975 = element(get(self, NM(3025), SITE(125545)), 1.0); (num(t202975) - num(element(get(q2_80908, NM(351), SITE(125546)), 1.0))); }))); }); (t202978 + std::fabs(({ Value t202977 = element(get(self, NM(3025), SITE(125547)), 2.0); (num(t202977) - num(element(get(q2_80908, NM(351), SITE(125548)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t202979 = get(self, NM(3026), SITE(125549)); (num(t202979) - num(get(q2_80908, NM(79), SITE(125550)))); })) > 0.14))); }))) {
{
(void)({ const Value t202981 = sc_80910; invoke(t202981, NM(2985), SITE(125551), nullptr, uint32_t(0)); });
(void)({ const Value t202982 = null; set(self, NM(3025), t202982, SITE(125552)); t202982; });
}
}
if (!truthy(get(self, NM(3025), SITE(125553)))) {
{
(void)({ const Value t202983 = get(q2_80908, NM(351), SITE(125554)); set(self, NM(3025), t202983, SITE(125555)); t202983; });
(void)({ const Value t202984 = get(q2_80908, NM(79), SITE(125556)); set(self, NM(3026), t202984, SITE(125557)); t202984; });
}
}
Value t0_80912 = ({ const Value t202985 = global(NM(1006), SITE(125558)); invoke(t202985, NM(916), SITE(125559), nullptr, uint32_t(0)); });
Value n3_80913 = Value(0.0); Value m3_80914 = undefined;
do {
{
(void)(m3_80914 = ({ const Value t202986 = sc_80910; ({ const Value t202987[] = {get(q2_80908, NM(283), SITE(125560)), Value(1.0), Value(lead_80911)}; invoke(t202986, NM(2169), SITE(125561), t202987, uint32_t(3)); }); }));
if ((!truthy(m3_80914) || less(n3_80913, Value(9.0), 1))) {
(void)(m3_80914 = ({ Value t202990 = m3_80914; add(t202990, ({ const Value t202988 = sc_80910; ({ const Value t202989[] = {get(q2_80908, NM(283), SITE(125562)), Value(2.0), budget_80903, Value(lead_80911)}; invoke(t202988, NM(1202), SITE(125563), t202989, uint32_t(4)); }); })); }));
}
if (!truthy(m3_80914)) {
(void)(m3_80914 = ({ Value t202993 = m3_80914; add(t202993, ({ const Value t202991 = sc_80910; ({ const Value t202992[] = {get(q2_80908, NM(283), SITE(125564))}; invoke(t202991, NM(2873), SITE(125565), t202992, uint32_t(1)); }); })); }));
}
(void)(n3_80913 = ({ Value t202994 = n3_80913; add(t202994, m3_80914); }));
}
} while (truthy(({ const Value t202997 = ({ const Value t202996 = m3_80914; !truthy(t202996) ? t202996 : Value(less(Value((num(({ const Value t202995 = global(NM(1006), SITE(125566)); invoke(t202995, NM(916), SITE(125567), nullptr, uint32_t(0)); })) - num(t0_80912))), budget_80903, 0)); }); !truthy(t202997) ? t202997 : Value(less(n3_80913, most_80904, 0)); })));
(void)({ const Value t202998 = self; ({ const Value t202999[] = {sc_80910}; invoke(t202998, NM(1980), SITE(125568), t202999, uint32_t(1)); }); });
return Value(((less(n3_80913, Value(0.0), 1) || less(lengthOf(l_80905, SITE(125569)), Value(0.0), 1)) || !!truthy(get(self, NM(1804), SITE(125570)))));
}
// M5 122749
Value w13868(const Call& c) { (void)c;     Value x_81850 = c[0]; Value y_81851 = c[1]; Value r_81852 = c[2]; Value o_81853 = c[3]; 
return ({ Obj* t205887 = object(5); t205887->put(NM(88), TX(4721)); t205887->put(NM(0), x_81850); t205887->put(NM(33), y_81851); t205887->put(NM(313), r_81852); copyInto(t205887, o_81853); Value{t205887}; });
}
// door 124755
Value w14070(const Call& c) { (void)c;     Value D9_82825 = c[0]; 
(void)({ const Value t208480 = D9_82825; ({ const Value t208481[] = {TX(12883), Value(0.45), TX(1435), Value(0.75)}; invoke(t208480, NM(330), SITE(130074), t208481, uint32_t(4)); }); });
for (Walk t208482(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t208482.next();) { Value h4_82826 = t208482.now();
{
(void)({ const Value t208483 = D9_82825; ({ const Value t208484[] = {listed({listed({Value(8.0), h4_82826}), listed({Value(60.0), h4_82826})}), Value(0.4), TX(1435), Value(0.6)}; invoke(t208483, NM(330), SITE(130075), t208484, uint32_t(4)); }); });
(void)({ const Value t208485 = D9_82825; ({ const Value t208486[] = {listed({listed({Value(8.0), add(h4_82826, Value(0.5))}), listed({Value(60.0), add(h4_82826, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t208485, NM(330), SITE(130076), t208486, uint32_t(4)); }); });
}
}
(void)({ const Value t208487 = D9_82825; ({ const Value t208488[] = {({ const Value t208489 = D9_82825; ({ const Value t208490[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t208489, NM(259), SITE(130077), t208490, uint32_t(5)); }); }), TX(1435)}; invoke(t208487, NM(101), SITE(130078), t208488, uint32_t(2)); }); });
(void)({ const Value t208491 = D9_82825; ({ const Value t208492[] = {({ const Value t208493 = D9_82825; ({ const Value t208494[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t208493, NM(259), SITE(130079), t208494, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t208491, NM(101), SITE(130080), t208492, uint32_t(4)); }); });
(void)({ const Value t208495 = D9_82825; ({ const Value t208496[] = {TX(12884), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208495, NM(101), SITE(130081), t208496, uint32_t(4)); }); });
(void)({ const Value t208497 = D9_82825; ({ const Value t208498[] = {TX(12885), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t208497, NM(330), SITE(130082), t208498, uint32_t(5)); }); });
(void)({ const Value t208499 = D9_82825; ({ const Value t208500[] = {TX(12886), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t208499, NM(101), SITE(130083), t208500, uint32_t(4)); }); });
(void)({ const Value t208501 = D9_82825; ({ const Value t208502[] = {TX(12887), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t208501, NM(330), SITE(130084), t208502, uint32_t(5)); }); });
return undefined;
}
// door 124799
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82831 = c[0]; 
(void)({ const Value t208531 = D9_82831; ({ const Value t208532[] = {({ const Value t208533 = D9_82831; ({ const Value t208534[] = {Value(0.0), Value(60.0)}; invoke(t208533, NM(1183), SITE(130098), t208534, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.55), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.08)})})}; invoke(t208531, NM(362), SITE(130099), t208532, uint32_t(2)); }); });
(void)({ const Value t208535 = D9_82831; ({ const Value t208536[] = {TX(12742), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208535, NM(330), SITE(130100), t208536, uint32_t(4)); }); });
Value I2_82832 = TX(12893);
(void)({ const Value t208537 = D9_82831; ({ const Value t208538[] = {I2_82832, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t208537, NM(101), SITE(130101), t208538, uint32_t(2)); }); });
(void)({ const Value t208539 = D9_82831; ({ const Value t208540[] = {I2_82832, listed({listed({Value(0.0), TX(1435), Value(0.62)}), listed({Value(0.7), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t208539, NM(362), SITE(130102), t208540, uint32_t(2)); }); });
(void)({ const Value t208541 = D9_82831; ({ const Value t208542[] = {I2_82832, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208541, NM(450), SITE(130103), t208542, uint32_t(4)); }); });
(void)({ const Value t208543 = D9_82831; ({ const Value t208544[] = {({ const Value t208545 = D9_82831; ({ const Value t208546[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208545, NM(259), SITE(130104), t208546, uint32_t(5)); }); }), TX(1435)}; invoke(t208543, NM(101), SITE(130105), t208544, uint32_t(2)); }); });
(void)({ const Value t208547 = D9_82831; ({ const Value t208548[] = {({ const Value t208549 = D9_82831; ({ const Value t208550[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208549, NM(259), SITE(130106), t208550, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t208547, NM(450), SITE(130107), t208548, uint32_t(4)); }); });
(void)({ const Value t208551 = D9_82831; ({ const Value t208552[] = {({ const Value t208553 = D9_82831; ({ const Value t208554[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t208553, NM(259), SITE(130108), t208554, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t208551, NM(101), SITE(130109), t208552, uint32_t(4)); }); });
for (Walk t208555(listed({Value(22.0), Value(24.4)})); t208555.next();) { Value h4_82833 = t208555.now();
(void)({ const Value t208556 = D9_82831; ({ const Value t208557[] = {listed({listed({Value(22.0), h4_82833}), listed({Value(60.0), h4_82833})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t208556, NM(330), SITE(130110), t208557, uint32_t(4)); }); });
}
(void)({ const Value t208558[] = {D9_82831, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3650, undefined, t208558, uint32_t(6)); });
return undefined;
}
// door 124917
Value w14079(const Call& c) { (void)c;     Value D9_82848 = c[0]; 
Value I2_82849 = TX(12912);
(void)({ const Value t208661 = D9_82848; ({ const Value t208662[] = {I2_82849, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208661, NM(101), SITE(130160), t208662, uint32_t(2)); }); });
{ double i_82850 = 0.0;
for (; (i_82850 < 8.0); (i_82850 = (i_82850 + 1.0))) {
(void)({ const Value t208664 = D9_82848; ({ const Value t208665[] = {listed({listed({Value(((-8.0) + (i_82850 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_82850 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t208664, NM(330), SITE(130161), t208665, uint32_t(4)); }); });
} }
(void)({ const Value t208666 = D9_82848; ({ const Value t208667[] = {TX(12913), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t208666, NM(330), SITE(130162), t208667, uint32_t(4)); }); });
(void)({ const Value t208668 = D9_82848; ({ const Value t208669[] = {TX(12914), TX(1435), Value(1.0), Value(1.0)}; invoke(t208668, NM(101), SITE(130163), t208669, uint32_t(4)); }); });
(void)({ const Value t208670 = D9_82848; ({ const Value t208671[] = {TX(12915), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t208670, NM(330), SITE(130164), t208671, uint32_t(5)); }); });
return undefined;
}
// door 125354
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82921 = c[0]; 
(void)({ const Value t209182 = D9_82921; ({ const Value t209183[] = {TX(12747), Value(0.4), TX(1435), Value(0.7)}; invoke(t209182, NM(330), SITE(130403), t209183, uint32_t(4)); }); });
Value I2_82922 = TX(12988);
(void)({ const Value t209184 = D9_82921; ({ const Value t209185[] = {I2_82922, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t209184, NM(101), SITE(130404), t209185, uint32_t(2)); }); });
{ double h4_82923 = 10.0;
for (; (h4_82923 < 40.0); (void)(h4_82923 = (h4_82923 + 2.4))) {
(void)({ const Value t209187 = D9_82921; ({ const Value t209188[] = {listed({listed({Value(5.0), Value(h4_82923)}), listed({Value(60.0), Value(h4_82923)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t209187, NM(330), SITE(130405), t209188, uint32_t(4)); }); });
} }
(void)({ const Value t209189 = D9_82921; ({ const Value t209190[] = {I2_82922, Value(0.4), TX(1435), Value(0.8)}; invoke(t209189, NM(450), SITE(130406), t209190, uint32_t(4)); }); });
(void)({ const Value t209191 = D9_82921; ({ const Value t209192[] = {({ const Value t209193 = D9_82921; ({ const Value t209194[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t209193, NM(259), SITE(130407), t209194, uint32_t(5)); }); }), TX(2336), Value(0.9), Value(1.2)}; invoke(t209191, NM(101), SITE(130408), t209192, uint32_t(4)); }); });
(void)({ const Value t209195 = D9_82921; ({ const Value t209196[] = {({ const Value t209197 = D9_82921; ({ const Value t209198[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t209197, NM(259), SITE(130409), t209198, uint32_t(5)); }); }), TX(1434), Value(0.95), Value(1.0)}; invoke(t209195, NM(101), SITE(130410), t209196, uint32_t(4)); }); });
(void)({ const Value t209199 = D9_82921; ({ const Value t209200[] = {({ const Value t209201 = D9_82921; ({ const Value t209202[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t209201, NM(259), SITE(130411), t209202, uint32_t(5)); }); }), TX(1435), Value(0.8), Value(1.0)}; invoke(t209199, NM(101), SITE(130412), t209200, uint32_t(4)); }); });
(void)({ const Value t209203 = D9_82921; ({ const Value t209204[] = {TX(12989), Value(1.0), TX(1434), Value(1.0), Value(2.4)}; invoke(t209203, NM(330), SITE(130413), t209204, uint32_t(5)); }); });
(void)({ const Value t209205 = D9_82921; ({ const Value t209206[] = {TX(12990), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t209205, NM(330), SITE(130414), t209206, uint32_t(5)); }); });
(void)({ const Value t209207 = D9_82921; ({ const Value t209208[] = {TX(12991), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t209207, NM(330), SITE(130415), t209208, uint32_t(5)); }); });
(void)({ const Value t209209[] = {D9_82921, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_3655, undefined, t209209, uint32_t(4)); });
(void)({ const Value t209210[] = {D9_82921, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_3656, undefined, t209210, uint32_t(5)); });
return undefined;
}
// box 126003
Value w14184(const Call& c) { Globals& G = *now_; (void)c;      
return G.box8_3748;
}
// plan 127108
Value w14363(const Call& c) { (void)c;     Value i_83591 = c[0]; Value wide3_83592 = c[1]; Value G14_83593 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_83593, NM(127), SITE(131593)), Value((num(get(G14_83593, NM(127), SITE(131594))) - 2.3)), add(get(G14_83593, NM(127), SITE(131595)), Value(2.3)), add(get(G14_83593, NM(127), SITE(131596)), Value(2.6)), add(get(G14_83593, NM(127), SITE(131597)), Value(0.5))});
}
// smoke 130606
Value w14615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85226 = c[0]; Value q2_85227 = c[1]; Value L2_85228 = c[2]; 
Value S37_85229 = ({ Value t215556; t215556 = ({ const Value t215557 = get(self, NM(623), SITE(135351)); if (t215557.none()) goto L215555; get(t215557, NM(131), SITE(135352)); }); L215555: t215556; });
if (!truthy(S37_85229)) {
return undefined;
}
Value C3_85230 = get(A3_85226, NM(2673), SITE(135353)); double wide3_85231 = (num(get(get(self, NM(127), SITE(135354)), NM(32), SITE(135355))) * 0.42);
{ double i_85232 = 0.0;
for (; ({ double t215559 = i_85232; less(Value(t215559), lengthOf(S37_85229, SITE(135356)), 0); }); (void)(i_85232 = (i_85232 + 9.0))) {
if (less(element(S37_85229, (i_85232 + 4.0)), Value(0.0), 1)) {
{
double n3_85233 = (i_85232 / 9.0); Value ty_85234 = element(S37_85229, (i_85232 + 6.0)); Value M6_85235 = element(G.SM_2140, ty_85234); double f3_85236 = ({ Value t215560 = element(S37_85229, (i_85232 + 5.0)); (num(t215560) / num(element(S37_85229, (i_85232 + 4.0)))); });
bool thick_85237 = (equal(ty_85234, Value(5.0)) && equal(get(self, NM(9), SITE(135357)), TX(2523))); bool dense_85238 = ((equal(ty_85234, Value(1.0)) || equal(ty_85234, Value(3.0))) && equal(get(self, NM(9), SITE(135358)), TX(1121)));
if (less(element(S37_85229, (i_85232 + 5.0)), Value(0.04), 0)) {
(void)({ Value t215562 = get(self, NM(632), SITE(135361)); ({ const Value t215561 = get(get(self, NM(702), SITE(135359)), NM(301), SITE(135360)); put(t215562, Value(n3_85233), t215561); t215561; }); });
}
Value r_85239 = ({ Value t215565 = element(M6_85235, 2.0); add(t215565, Value(({ double t215564 = (({ Value t215563 = element(M6_85235, 3.0); (num(t215563) - num(element(M6_85235, 2.0))); }) * std::sqrt(f3_85236)); (t215564 * num(element(S37_85229, (i_85232 + 7.0)))); }))); }); double h4_85240 = std::fabs(std::sin(num(add(Value((n3_85233 * 12.9)), element(S37_85229, (i_85232 + 8.0)))))); Value side7_85241 = ({ Value t215566 = element(get(self, NM(632), SITE(135362)), n3_85233); add(t215566, Value(((equal(ty_85234, Value(0.0)) || equal(ty_85234, Value(5.0))) ? ((truthy(double(i32(n3_85233) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide3_85231 + ((h4_85240 - 0.5) * 0.3)) + ((f3_85236 * h4_85240) * 1.1))) : ((h4_85240 - 0.5) * (0.5 + (1.6 * f3_85236)))))); }); Value p_85242 = ({ const Value t215567 = self; ({ const Value t215568[] = {A3_85226, q2_85227, element(S37_85229, i_85232), side7_85241, Value(({ double t215569 = (num(r_85239) * (thick_85237 ? 1.6 : 1.1)); Jmax(t215569, num(element(S37_85229, (i_85232 + 1.0)))); }))}; invoke(t215567, NM(6), SITE(135363), t215568, uint32_t(5)); }); }); Value c2_85243 = ({ const Value t215570[] = {({ const Value t215571 = element(M6_85235, 0.0); ({ const Value t215572[] = {Value(1.0)}; invoke(t215571, NM(358), SITE(135365), t215572, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1083), SITE(135364)), undefined, t215570, uint32_t(2)); });
double near11_85244 = (!truthy(get(A3_85226, NM(3065), SITE(135370))) ? ({ double t215577 = ({ double t215574 = ({ Value t215573 = element(p_85242, 0.0); (num(t215573) - num(element(get(A3_85226, NM(781), SITE(135366)), 0.0))); }); (t215574 * num(element(get(A3_85226, NM(2227), SITE(135367)), 0.0))); }); (t215577 + ({ double t215576 = ({ Value t215575 = element(p_85242, 2.0); (num(t215575) - num(element(get(A3_85226, NM(781), SITE(135368)), 2.0))); }); (t215576 * num(element(get(A3_85226, NM(2227), SITE(135369)), 2.0))); })); }) : 9.0);
if ((near11_85244 < 0.9)) {
continue;
}
(void)({ const Value t215578 = C3_85230; ({ const Value t215579[] = {element(p_85242, 0.0), element(p_85242, 1.0), element(p_85242, 2.0), Value((num(r_85239) * (thick_85237 ? 1.9 : (dense_85238 ? 1.7 : 1.25)))), ({ const Value t215580 = L2_85228; ({ const Value t215581[] = {listed({Value(double(i32(num(c2_85243)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_85243)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_85243)) & i32(255.0)))})}; invoke(t215580, NM(393), SITE(135371), t215581, uint32_t(1)); }); }), Value(({ double t215585 = (((num(element(M6_85235, 6.0)) * ((thick_85237 || dense_85238) ? 0.95 : 0.55)) * Jpow((1.0 - f3_85236), 1.1)) * Jmin(1.0, (f3_85236 * 9.0))); (t215585 * ((near11_85244 < 3.0) ? ({ Value t215584 = ({ const Value t215582[] = {Value(((near11_85244 - 0.9) / 0.9))}; call(G.clamp19_3882, undefined, t215582, uint32_t(1)); }); (num(t215584) / num(({ const Value t215583[] = {Value(((near11_85244 - 0.6) / 2.4))}; call(G.clamp19_3882, undefined, t215583, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t215578, NM(222), SITE(135372), t215579, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 131113
Value w14664(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_85439 = c[0]; 
(void)({ const Value t216169 = global(NM(2151), SITE(136010)); ({ const Value t216170[] = {TX(13286), get(e_85439, NM(2311), SITE(136011))}; invoke(t216169, NM(58), SITE(136012), t216170, uint32_t(2)); }); });
(void)({ const Value t216171 = null; set(self, NM(2508), t216171, SITE(136013)); t216171; });
(void)({ const Value t216172 = TX(13288); set(get(self, NM(3274), SITE(136014)), NM(3275), t216172, SITE(136015)); t216172; });
return undefined;
}
// function 133230
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value e_86208 = c[0]; 
return Value(({ double t219125 = (({ Value t219124 = ({ const Value t219121 = get(e_86208, NM(1565), SITE(138922)); truthy(t219121) ? t219121 : ({ const Value t219120[] = {e_86208, TX(2111), TX(6076), TX(300), TX(1982), TX(13488), TX(258)}; call(G.at9_3969, undefined, t219120, uint32_t(7)); }); }); (num(t219124) * num(({ Value t219123 = ({ Value t219122 = get(e_86208, NM(389), SITE(138923)); add(t219122, get(e_86208, NM(3414), SITE(138924))); }); add(t219123, Value((0.25 * num(get(e_86208, NM(437), SITE(138925)))))); }))); }) * 0.7); (t219125 * double(less(get(e_86208, NM(103), SITE(138926)), Value(1500.0), 0))); }));
}
// function 133261
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_86238 = c[0]; 
return Value(({ double t219379 = ({ double t219377 = ({ Value t219374 = ({ Value t219371 = ({ const Value t219367[] = {e_86238, TX(2018)}; call(G.at9_3969, undefined, t219367, uint32_t(2)); }); add(t219371, Value(({ Value t219370 = ({ const Value t219368[] = {e_86238, TX(2016)}; call(G.at9_3969, undefined, t219368, uint32_t(2)); }); (num(t219370) * (truthy(({ const Value t219369 = get(e_86238, NM(1565), SITE(139049)); truthy(t219369) ? t219369 : get(e_86238, NM(1298), SITE(139050)); })) ? 1.0 : 0.3)); }))); }); (num(t219374) * num(({ Value t219373 = ({ Value t219372 = get(e_86238, NM(437), SITE(139051)); add(t219372, Value((0.7 * num(get(e_86238, NM(3414), SITE(139052)))))); }); add(t219373, Value((truthy(get(e_86238, NM(1298), SITE(139054))) ? (0.3 * num(get(e_86238, NM(389), SITE(139053)))) : 0.0))); }))); }); (t219377 * num(({ const Value t219375 = e_86238; ({ const Value t219376[] = {Value(25.0), Value(190.0)}; invoke(t219375, NM(510), SITE(139055), t219376, uint32_t(2)); }); }))); }); (t219379 * num(({ const Value t219378[] = {get(e_86238, NM(294), SITE(139056)), Value(2.0), Value(8.0)}; call(G.up3_3967, undefined, t219378, uint32_t(3)); }))); }));
}
// function 133318
Value w14993(const Call& c) { (void)c;     Value e_86290 = c[0]; 
return Value((({ Value t219707 = ({ const Value t219703 = e_86290; ({ const Value t219704[] = {TX(13171), TX(7569), TX(320)}; invoke(t219703, NM(6), SITE(139214), t219704, uint32_t(3)); }); }); (num(t219707) * num(({ const Value t219705 = e_86290; ({ const Value t219706[] = {Value((-3.0)), Value(2.0)}; invoke(t219705, NM(493), SITE(139215), t219706, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133426
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value e_86396 = c[0]; 
return ({ const Value t220431[] = {get(e_86396, NM(294), SITE(139552)), Value(0.0), Value(4.0)}; call(G.up3_3967, undefined, t220431, uint32_t(3)); });
}
// function 133444
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value e_86404 = c[0]; 
return Value(({ Value t220453 = get(e_86404, NM(825), SITE(139559)); (num(t220453) * num(({ const Value t220451 = ({ const Value t220450[] = {Value(14.5), Value(21.5)}; call(G.run6_3986, undefined, t220450, uint32_t(2)); }); ({ const Value t220452[] = {e_86404}; call(t220451, undefined, t220452, uint32_t(1)); }); }))); }));
}
// function 133972
Value w15308(const Call& c) { (void)c;   const Value r_86689 = c.fn->held_()[0];  Value q2_86714 = c[0]; 
return Value(({ Value t222132 = get(q2_86714, NM(321), SITE(140717)); equal(t222132, get(r_86689, NM(321), SITE(140718))); }));
}
// sounding 134376
Value w15350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222750 = ({ const Value t222748 = get(self, NM(1331), SITE(141311)); ({ const Value t222749[] = {Value(function(w15351, "", 1, {}, 2))}; invoke(t222748, NM(4), SITE(141312), t222749, uint32_t(1)); }); }); ({ const Value t222751[] = {Value(function(w15352, "", 1, {}, 2))}; invoke(t222750, NM(41), SITE(141313), t222751, uint32_t(1)); }); });
}
// call 134478
Value w15368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86964 = c[0]; 
if ((less(get(self, NM(308), SITE(141518)), Value(0.004), 0) || !truthy(({ Value t222992 = get(self, NM(3326), SITE(141519)); element(t222992, get(q2_86964, NM(88), SITE(141520))); })))) {
return null;
}
double from3_86965 = ({ double t222995 = ({ Value t222993 = get(q2_86964, NM(0), SITE(141521)); (num(t222993) - num(get(get(self, NM(3462), SITE(141522)), NM(1621), SITE(141523)))); }); Value t222996 = get(q2_86964, NM(298), SITE(141524)); Jhypot({t222995, num(t222996), num(({ const Value t222994 = get(q2_86964, NM(103), SITE(141525)); truthy(t222994) ? t222994 : Value(0.0); }))}); });
return ({ const Value t222997 = self; ({ const Value t222998[] = {made(SHAPE(2121), {get(q2_86964, NM(88), SITE(141526)), get(q2_86964, NM(321), SITE(141527)), made(SHAPE(2122), {get(q2_86964, NM(0), SITE(141528)), get(q2_86964, NM(298), SITE(141529)), ({ const Value t222999 = get(q2_86964, NM(103), SITE(141530)); truthy(t222999) ? t222999 : Value(0.0); })}), ({ const Value t223000 = get(q2_86964, NM(2364), SITE(141531)); truthy(t223000) ? t223000 : Value(0.0); }), get(q2_86964, NM(3442), SITE(141532)), Value(Jmax(5.0, from3_86965)), Value(((-18.0) + (0.7 * (({ Value t223001 = get(q2_86964, NM(3442), SITE(141533)); Jmin(num(t223001), (46.0 + (0.5 * (num(get(q2_86964, NM(3442), SITE(141534))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t223002 = get(q2_86964, NM(1535), SITE(141535)); truthy(t223002) ? t223002 : Value(1.0); }), TX(1978), ({ const Value t223003 = get(q2_86964, NM(3358), SITE(141536)); truthy(t223003) ? t223003 : Value(1.0); }), ({ const Value t223004 = get(q2_86964, NM(583), SITE(141537)); truthy(t223004) ? t223004 : Value(0.0); }), Value((num(({ const Value t223005 = self; invoke(t223005, NM(1282), SITE(141538), nullptr, uint32_t(0)); })) * 99.0)), get(q2_86964, NM(320), SITE(141539))})}; invoke(t222997, NM(909), SITE(141540), t222998, uint32_t(1)); }); });
}
// function 134629
Value w15381(const Call& c) { (void)c;     Value p_87028 = c[0]; 
return Value((!equal(get(p_87028, NM(1960), SITE(141757)), TX(342)) || equal(get(p_87028, NM(88), SITE(141758)), TX(13601))));
}
// go4 136056
Value f15559(Value to_87678, double v_87679) { if (missing(v_87679)) v_87679 = 1.25; 
return made(SHAPE(2157), {to_87678, Value(v_87679)});
}
// function 136535
Value w15590(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_87894 = c[0]; Value i_87895 = c[1]; 
return listed({r_87894, element(get(self, NM(1741), SITE(144229)), i_87895)});
}
// side7 138346
Value f15737(Value n3_88686) { 
return ({ Value t228361; t228361 = ({ const Value t228364 = ({ const Value t228362 = global(NM(30), SITE(146771)); ({ const Value t228363[] = {n3_88686}; invoke(t228362, NM(2232), SITE(146772), t228363, uint32_t(1)); }); }); if (t228364.none()) goto L228360; invoke(t228364, NM(36), SITE(146773), nullptr, uint32_t(0)); }); L228360: t228361; });
}
// d 138390
double f15745(Value m4_88739, bool mph_88694) { 
return (num(m4_88739) / (mph_88694 ? 1609.34 : 1000.0));
}
// shade8 138393
Value f15746(double y02_88741, double y12_88742, double a0_88743, Value a1_88744, Value x_88689, Value w_88690) { 
Value q2_88745 = ({ const Value t228593 = x_88689; ({ const Value t228594[] = {Value(0.0), Value(y02_88741), Value(0.0), Value(y12_88742)}; invoke(t228593, NM(66), SITE(147107), t228594, uint32_t(4)); }); });
(void)({ const Value t228595 = q2_88745; ({ const Value t228596[] = {Value(0.0), glue({TX(1751), Value(a0_88743), TX(43)})}; invoke(t228595, NM(68), SITE(147108), t228596, uint32_t(2)); }); });
(void)({ const Value t228597 = q2_88745; ({ const Value t228598[] = {Value(1.0), glue({TX(1751), a1_88744, TX(43)})}; invoke(t228597, NM(68), SITE(147109), t228598, uint32_t(2)); }); });
(void)({ const Value t228599 = q2_88745; set(x_88689, NM(49), t228599, SITE(147110)); t228599; });
(void)({ const Value t228600 = x_88689; ({ const Value t228601[] = {Value(0.0), Value(Jmin(y02_88741, y12_88742)), w_88690, Value(std::fabs((y12_88742 - y02_88741)))}; invoke(t228600, NM(73), SITE(147111), t228601, uint32_t(4)); }); });
return undefined;
}
// he 139709
Value w15854(const Call& c) { (void)c;     Value r_88996 = c[0]; 
return (equal(get(r_88996, NM(3593), SITE(147623)), TX(1360)) ? TX(13804) : TX(13805));
}
// function 139846
Value w15886(const Call& c) { (void)c;     Value l_89057 = c[0]; 
return get(l_89057, NM(1919), SITE(147711));
}
// own7 139861
Value w15893(const Call& c) { (void)c;     Value s2_89072 = c[0]; Value id_89073 = c[1]; 
return ({ const Value t229346 = get(s2_89072, NM(1371), SITE(147735)); ({ const Value t229347[] = {Value(function(w15894, "", 1, {id_89073}, 2))}; invoke(t229346, NM(469), SITE(147736), t229347, uint32_t(1)); }); });
}
// feelAt 139967
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89114 = c[0]; 
return ({ const Value t229424 = G.FEEL_4234; ({ const Value t229425[] = {Value(function(w15916, "", 1, {car3_89114}, 2))}; invoke(t229424, NM(3597), SITE(147779), t229425, uint32_t(1)); }); });
}
// told2 139974
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89120 = c[0]; 
return ({ const Value t229438[] = {Value(((num(({ const Value t229439 = get(car3_89120, NM(1863), SITE(147790)); truthy(t229439) ? t229439 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp28_4120, undefined, t229438, uint32_t(1)); });
}
// thirst 140011
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value i_89143 = c[0]; 
return ({ const Value t229514 = element(made(SHAPE(2231), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_89143); !t229514.none() ? t229514 : ({ const Value t229498[] = {Value((equal(({ Value t229512; t229512 = ({ const Value t229513 = element(G.CARS3_4135, i_89143); if (t229513.none()) goto L229511; get(t229513, NM(9), SITE(147833)); }); L229511: t229512; }), TX(1239)) ? (2.8 + (2.4 * num(({ const Value t229502 = ({ Value t229500; t229500 = ({ const Value t229501 = element(G.T3_4140, i_89143); if (t229501.none()) goto L229499; get(t229501, NM(634), SITE(147830)); }); L229499: t229500; }); truthy(t229502) ? t229502 : Value(0.6); })))) : ({ double t229510 = (3.4 + (1.7 * num(({ const Value t229506 = ({ Value t229504; t229504 = ({ const Value t229505 = element(G.T3_4140, i_89143); if (t229505.none()) goto L229503; get(t229505, NM(634), SITE(147831)); }); L229503: t229504; }); truthy(t229506) ? t229506 : Value(2.0); })))); (t229510 * (truthy(({ Value t229508; t229508 = ({ const Value t229509 = element(G.T3_4140, i_89143); if (t229509.none()) goto L229507; get(t229509, NM(1885), SITE(147832)); }); L229507: t229508; })) ? 0.82 : 1.0)); })))}; call(G.r2_4121, undefined, t229498, uint32_t(1)); }); });
}
// text 140375
Value w16007(const Call& c) { (void)c;      
return TX(13869);
}
// function 141274
Value w16136(const Call& c) { (void)c;     Value x_89523 = c[0]; 
return element(x_89523, 1.0);
}
// function 141328
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value i_89537 = c[0]; 
return element(G.T3_4140, i_89537);
}
// function 142384
Value w16224(const Call& c) { (void)c;     Value x_89723 = c[0]; 
return ({ const bool t231503 = !truthy(get(x_89723, NM(1763), SITE(149607))); !t231503 ? Value(t231503) : ({ const Value t231502 = get(x_89723, NM(1784), SITE(149608)); truthy(t231502) ? t231502 : get(x_89723, NM(1941), SITE(149609)); }); });
}
// function 142388
Value w16231(const Call& c) { (void)c;   const Value look7_89712 = c.fn->held_()[0];  const Value t231511 = listOf(c[0]); Value k_89730 = element(t231511, 0.0); Value n3_89731 = element(t231511, 1.0); 
return listed({n3_89731, ({ const Value t231512 = look7_89712; ({ const Value t231513[] = {Value(function(w16232, "", 1, {k_89730}, 2))}; invoke(t231512, NM(8), SITE(149615), t231513, uint32_t(1)); }); })});
}
// function 142388
Value w16232(const Call& c) { Globals& G = *now_; (void)c;   const Value k_89730 = c.fn->held_()[0];  Value x_89732 = c[0]; 
return ({ const Value t231515 = get(({ Value t231514 = G.FAULTS_4151; element(t231514, get(x_89732, NM(101), SITE(149616))); }), NM(884), SITE(149617)); ({ const Value t231516[] = {k_89730}; invoke(t231515, NM(401), SITE(149618), t231516, uint32_t(1)); }); });
}
// function 142417
Value w16263(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0]; const Value j_89779 = c.fn->held_()[1];  const Value t231878 = c[0]; needObject(t231878); Value h4_89785 = get(t231878, NM(103), SITE(149945)); Value q2_89786 = get(t231878, NM(659), SITE(149946)); 
return ({ const Value t231879[] = {get(element(G.HANDS_4159, h4_89785), NM(18), SITE(149947)), listed({TX(640), get(c2_89762, NM(1), SITE(149948)), j_89779, h4_89785}), made(SHAPE(643), {get(q2_89786, NM(639), SITE(149949)), get(q2_89786, NM(1849), SITE(149950)), Value(1.0), get(q2_89786, NM(829), SITE(149951)), (equal(h4_89785, TX(2701)) ? glue({get(q2_89786, NM(1849), SITE(149952)), TX(2772), (less(get(q2_89786, NM(1849), SITE(149953)), Value(1.0), 1) ? TX(508) : TX(26)), TX(14388), Value(Jround((num(get(q2_89786, NM(893), SITE(149954))) * 100.0))), TX(14389)}) : glue({get(element(G.HANDS_4159, h4_89785), NM(92), SITE(149955)), (less(get(q2_89786, NM(1853), SITE(149956)), Value(1.0), 1) ? TX(14390) : TX(26))}))})}; call(G.ch_4333, undefined, t231879, uint32_t(3)); });
}
// function 142986
Value w16385(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90037 = c.fn->held_()[0]; const Value u_90038 = c.fn->held_()[1];  Value q2_90039 = c[0]; Value i_90040 = c[1]; 
return Value(double(i32(num(({ const Value t232661[] = {q2_90039, element(b_90037, i_90040), u_90038}; call(G.mix11_3696, undefined, t232661, uint32_t(3)); }))) | i32(0.0)));
}
// rng2 143064
Value w16388(const Call& c) { (void)c;     Box* s2_90044 = box(c[0]); 
return Value(function(w16389, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90044), 0)}, 2));
}
// function 143971
Value w16495(const Call& c) { (void)c;   const Value t_90332 = c.fn->held_()[0];  Value q2_90335 = c[0]; 
return Value((less(t_90332, q2_90335, 0) ? ((num(q2_90335) - num(t_90332)) / 0.09) : ((num(t_90332) - num(q2_90335)) / 0.2)));
}
// STORIES 144030
Value w16517(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4477;
}
// lathe 144041
Value w16528(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4438;
}
// raised 145001
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90668 = c[0]; 
return ({ Obj* t234201 = object(5); copyInto(t234201, G14_90668); t234201->put(NM(2040), ({ Value t234202 = get(G14_90668, NM(2040), SITE(152265)); add(t234202, Value(G.DECK3_4426)); })); t234201->put(NM(543), ({ Value t234203 = get(G14_90668, NM(543), SITE(152266)); add(t234203, Value(G.DECK3_4426)); })); t234201->put(NM(642), ({ Value t234204 = get(G14_90668, NM(642), SITE(152267)); add(t234204, Value(G.DECK3_4426)); })); t234201->put(NM(473), get(G14_90668, NM(473), SITE(152268))); Value{t234201}; });
}
// hex11 145295
Value w16752(const Call& c) { (void)c;     Value h4_90813 = c[0]; 
return ({ const Value t234588 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t234589[] = {Value(function(w16753, "", 1, {h4_90813}, 2))}; invoke(t234588, NM(41), SITE(152528), t234589, uint32_t(1)); }); });
}
// function 145760
Value w16780(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90893 = c[0]; 
const Value t234800 = c2_90893; needObject(t234800); Value P14_90894 = get(t234800, NM(99), SITE(152745)); Value V3_90895 = get(t234800, NM(2067), SITE(152746)); Value s2_90896 = get(c2_90893, NM(283), SITE(152747));
if (equal(get(s2_90896, NM(1317), SITE(152748)), TX(3770))) {
{ Box* n3_90897 = box(Value(0.0));
for (bool t234801 = false;; t234801 = true) { if (t234801) { n3_90897 = box(n3_90897->v); (n3_90897->v = Value((num(n3_90897->v) + 1.0)));
 } if (!less(n3_90897->v, Value(5.0), 0)) break;
{
const Value t234803 = listOf(({ Value t234802 = get(c2_90893, NM(89), SITE(152749)); f23(t234802, Value(0.09), n3_90897->v, Value(7.0)); })); Value u_90898 = element(t234803, 0.0); Value r_90899 = element(t234803, 1.0); Value a2_90900 = ({ Value t234808 = ({ const Value t234804[] = {get(P14_90894, NM(37), SITE(152750)), get(P14_90894, NM(422), SITE(152751)), Value(({ double t234806 = (num(({ const Value t234805[] = {Value(1.0)}; call(r_90899, undefined, t234805, uint32_t(1)); })) * 0.8); (t234806 + (num(u_90898) * 0.2)); }))}; call(G.mix22_4484, undefined, t234804, uint32_t(3)); }); add(t234808, Value((0.2 * std::sin(num(({ Value t234807 = get(c2_90893, NM(89), SITE(152752)); add(t234807, n3_90897->v); })))))); }); double y_90901 = (3.4 * (1.0 - num(u_90898)));
(void)({ const Value t234809 = get(c2_90893, NM(702), SITE(152753)); ({ const Value t234810[] = {({ const Value t234811 = c2_90893; ({ const Value t234812[] = {a2_90900}; invoke(t234811, NM(300), SITE(152754), t234812, uint32_t(1)); }); }), Value(({ Value t234813 = get(V3_90895, NM(33), SITE(152755)); (num(t234813) - (y_90901 * num(get(V3_90895, NM(88), SITE(152756))))); })), Value(function(w16781, "", 1, {r_90899, c2_90893, Value(reinterpret_cast<uint64_t>(n3_90897), 0)}, 2))}; invoke(t234809, NM(6), SITE(152757), t234810, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 145809
Value w16791(const Call& c) { (void)c;   Box* s2_90926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90926->v = Value(Jmod((num(s2_90926->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// at 146687
Value w16891(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91179 = c.fn->held_()[0]; const Value P14_91178 = c.fn->held_()[1];  Value t_91180 = c[0]; 
return made(SHAPE(2350), {({ const Value t235668 = w_91179; ({ const Value t235669[] = {t_91180}; invoke(t235668, NM(6), SITE(153350), t235669, uint32_t(1)); }); }), (truthy(({ const Value t235670[] = {t_91180, Value(5.0), Value(7.6)}; call(G.on5_4509, undefined, t235670, uint32_t(3)); })) ? listed({Value(function(w16892, "", 1, {P14_91178}, 2))}) : Value(array()))});
}
// function 147411
Value w17031(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91529 = c.fn->held_()[0]; const Value G14_91530 = c.fn->held_()[1]; const Value pitch_91531 = c.fn->held_()[2]; const Value j_91533 = c.fn->held_()[3]; const Value o_91534 = c.fn->held_()[4];  Value p2_91536 = c[0]; 
return ({ const Value t236664 = G.outside3_3779; const Value t236665 = element(t236664, get(d_91529, NM(88), SITE(153941))); ({ const Value t236666[] = {p2_91536, made(SHAPE(610), {get(G14_91530, NM(646), SITE(153942)), get(G14_91530, NM(171), SITE(153943)), get(get(G14_91530, NM(107), SITE(153944)), NM(313), SITE(153945))}), pitch_91531, j_91533, o_91534}; call(t236665, t236664, t236666, uint32_t(5)); }); });
}
// eased 147681
Value w17053(const Call& c) { (void)c;     Value d_91602 = c[0]; 
return Value((equal(get(d_91602, NM(88), SITE(154002)), TX(1298)) || equal(get(d_91602, NM(88), SITE(154003)), TX(4106))));
}
// standBack 148466
Value w17073(const Call& c) { (void)c;     Value t_91679 = c[0]; Value c2_91680 = c[1]; Value far6_91681 = c[2]; Value d_91682 = c[3]; 
Value from3_91683 = add(far6_91681, Value((num(d_91682) * 0.55))); Value to_91684 = add(far6_91681, Value((num(d_91682) * 1.35)));
return ({ Value t236886 = get(c2_91680, NM(886), SITE(154081)); Value t236887 = listed({listed({Value(8.7), from3_91683, TX(3792)}), listed({Value(9.0), from3_91683, TX(203), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), to_91684, TX(203)}), listed({Value(10.7), to_91684, TX(203)}), listed({Value(11.4), to_91684, (equal(get(c2_91680, NM(886), SITE(154082)), TX(2705)) ? TX(802) : TX(952))})}); f4697(t_91679, t236886, t236887, made(SHAPE(173), {Value((-num(d_91682)))})); });
}
// function 149018
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91887 = c.fn->held_()[0]; const Value x_91901 = c.fn->held_()[1]; const Value r_91888 = c.fn->held_()[2]; const Value c2_91885 = c.fn->held_()[3];  Value p2_91903 = c[0]; 
return ({ const Value t237377[] = {p2_91903, get(G14_91887, NM(302), SITE(154471)), get(G14_91887, NM(650), SITE(154472)), Value(((-num(x_91901)) / num(r_91888))), get(c2_91885, NM(999), SITE(154473))}; call(G.wheel4_3710, undefined, t237377, uint32_t(5)); });
}
// function 149021
Value w17162(const Call& c) { (void)c;     Value c2_91904 = c[0]; 
return get(get(c2_91904, NM(540), SITE(154474)), NM(907), SITE(154475));
}
// story2 149222
Value w17229(const Call& c) { Globals& G = *now_; (void)c;     Value id_92049 = c[0]; Value c2_92050 = c[1]; 
return ({ Obj* t237706 = object(2); t237706->put(NM(1), id_92049); copyInto(t237706, ({ const Value t237707 = element(G.STORIES3_4645, id_92049); const Value t237708 = element(t237707, Value(1.0)); ({ const Value t237709[] = {c2_92050}; call(t237708, t237707, t237709, uint32_t(1)); }); })); Value{t237706}; });
}
// about 149697
Value w17283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92200 = c[0]; 
Value q2_92201 = ({ Value t238185; t238185 = ({ const Value t238186 = get(self, NM(3699), SITE(155153)); if (t238186.none()) goto L238184; element(t238186, n3_92200); }); L238184: t238185; }); Value s2_92202 = ({ Value t238188; t238188 = ({ const Value t238189 = get(get(self, NM(310), SITE(155154)), NM(3326), SITE(155155)); if (t238189.none()) goto L238187; element(t238189, n3_92200); }); L238187: t238188; });
Value o_92203 = ({ const Value t238199 = q2_92201; truthy(t238199) ? t238199 : ({ const Value t238198 = s2_92202; !truthy(t238198) ? t238198 : made(SHAPE(2413), {get(s2_92202, NM(283), SITE(155156)), ({ const Value t238193 = ({ Value t238191; t238191 = ({ const Value t238192 = element(G.KNOWN2_4675, n3_92200); if (t238192.none()) goto L238190; element(t238192, 0.0); }); L238190: t238191; }); !t238193.none() ? t238193 : Value((-20.0)); }), ({ const Value t238197 = ({ Value t238195; t238195 = ({ const Value t238196 = element(G.KNOWN2_4675, n3_92200); if (t238196.none()) goto L238194; element(t238196, 1.0); }); L238194: t238195; }); !t238197.none() ? t238197 : Value(0.0); })}); }); });
return (truthy(({ const Value t238206 = o_92203; !truthy(t238206) ? t238206 : get(self, NM(903), SITE(155161)); })) ? ({ Obj* t238200 = object(3); copyInto(t238200, o_92203); t238200->put(NM(103), ({ Value t238201 = get(o_92203, NM(103), SITE(155157)); add(t238201, get(self, NM(903), SITE(155158))); })); t238200->put(NM(914), ({ Value t238203; t238203 = ({ const Value t238204 = get(o_92203, NM(914), SITE(155159)); if (t238204.none()) goto L238202; ({ const Value t238205[] = {Value(function(w17284, "", 1, {self}, 2))}; invoke(t238204, NM(41), SITE(155160), t238205, uint32_t(1)); }); }); L238202: t238203; })); Value{t238200}; }) : o_92203);
}
// layout 150225
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_92387 = c[0]; Value h4_92388 = c[1]; 
if (truthy(({ const Value t239061 = ({ const Value t239060 = get(self, NM(560), SITE(156038)); !truthy(t239060) ? t239060 : Value(equal(get(self, NM(809), SITE(156039)), w_92387)); }); !truthy(t239061) ? t239061 : Value(equal(get(self, NM(3716), SITE(156040)), h4_92388)); }))) {
return undefined;
}
(void)({ const Value t239062 = w_92387; set(self, NM(809), t239062, SITE(156041)); t239062; });
(void)({ const Value t239063 = h4_92388; set(self, NM(3716), t239063, SITE(156042)); t239063; });
(void)({ const Value t239064 = Value(object()); set(self, NM(3708), t239064, SITE(156043)); t239064; });
(void)({ const Value t239065 = global(NM(2), SITE(156044)); ({ const Value t239066[] = {get(self, NM(1313), SITE(156045)), made(SHAPE(426), {w_92387, h4_92388})}; invoke(t239065, NM(542), SITE(156046), t239066, uint32_t(2)); }); });
if (equal(get(get(self, NM(1313), SITE(156047)), NM(298), SITE(156048)), Value(1.0))) {
(void)({ const Value t239067 = global(NM(2), SITE(156049)); ({ const Value t239068[] = {get(self, NM(1313), SITE(156050)), made(SHAPE(74), {Value((num(w_92387) / 2.0)), Value((num(h4_92388) / 2.0))})}; invoke(t239067, NM(542), SITE(156051), t239068, uint32_t(2)); }); });
}
Value i_92389 = get(get(self, NM(659), SITE(156052)), NM(302), SITE(156053)); Value A3_92390 = element(G.ART_1142, i_92389);
if (equal(get(self, NM(534), SITE(156054)), TX(2707))) {
{
(void)({ const Value t239069 = get(self, NM(1529), SITE(156055)); ({ const Value t239070[] = {i_92389, ({ const Value t239071 = get(get(self, NM(659), SITE(156056)), NM(3177), SITE(156057)); truthy(t239071) ? t239071 : Value(object()); }), w_92387, h4_92388}; invoke(t239069, NM(563), SITE(156058), t239070, uint32_t(4)); }); });
(void)({ const Value t239072 = get(self, NM(1529), SITE(156059)); ({ const Value t239073[] = {({ const Value t239075 = self; Value t239074 = get(t239075, NM(463), SITE(156060)); if (!truthy(t239074)) { t239074 = ({ const Value t239078 = ({ const Value t239076 = global(NM(30), SITE(156062)); ({ const Value t239077[] = {TX(453)}; invoke(t239076, NM(721), SITE(156063), t239077, uint32_t(1)); }); }); ({ const Value t239079[] = {TX(454)}; invoke(t239078, NM(722), SITE(156064), t239079, uint32_t(1)); }); }); set(t239075, NM(463), t239074, SITE(156061)); } t239074; }), w_92387, h4_92388}; invoke(t239072, NM(534), SITE(156065), t239073, uint32_t(3)); }); });
Value v_92401 = get(get(self, NM(1529), SITE(156066)), NM(321), SITE(156067));
(void)({ const Value t239080 = made(SHAPE(2428), {get(v_92401, NM(300), SITE(156068)), get(v_92401, NM(33), SITE(156069)), get(v_92401, NM(88), SITE(156070)), w_92387, h4_92388, get(get(self, NM(1529), SITE(156071)), NM(808), SITE(156072)), get(get(self, NM(1529), SITE(156073)), NM(107), SITE(156074)), get(get(self, NM(1529), SITE(156075)), NM(1036), SITE(156076))}); set(self, NM(2067), t239080, SITE(156077)); t239080; });
(void)({ const Value t239082 = ({ Value t239081 = get(self, NM(2067), SITE(156078)); f4678(i_92389, t239081, get(self, NM(1529), SITE(156079))); }); set(self, NM(560), t239082, SITE(156080)); t239082; });
(void)({ Value t239084 = get(self, NM(560), SITE(156082)); ({ const Value t239083 = add(get(A3_92390, NM(646), SITE(156081)), Value(0.4)); set(t239084, NM(3691), t239083, SITE(156083)); t239083; }); });
(void)({ Value t239086 = get(self, NM(2067), SITE(156085)); ({ const double t239085 = (num(get(v_92401, NM(88), SITE(156084))) * 0.1); set(t239086, NM(565), Value(t239085), SITE(156086)); t239085; }); });
return undefined;
}
}
Value R3_92391 = ({ const Value t239088 = ({ Value t239087 = G.PLACE3_4597; element(t239087, get(self, NM(534), SITE(156087))); }); truthy(t239088) ? t239088 : G.shoprudy_exports_4350; }); Value D9_92392 = ({ const Value t239089 = get(R3_92391, NM(3717), SITE(156088)); truthy(t239089) ? t239089 : listed({Value(1.72), Value(2.36), Value(G.TOP8_4684)}); }); double c2_92393 = (num(({ Value t239090 = get(A3_92390, NM(171), SITE(156089)); add(t239090, get(A3_92390, NM(646), SITE(156090))); })) / 2.0); double half5_92394 = Jmax(1.95, (num(lengthOf(A3_92390, SITE(156091))) / 2.0)); Value need3_92395 = ({ Value t239091 = add(Value(((2.0 * half5_92394) + 0.42)), element(D9_92392, 0.0)); add(t239091, element(D9_92392, 1.0)); }); double k_92396 = ({ double t239092 = (num(w_92387) / num(need3_92395)); Jmin(t239092, (num(h4_92388) / num(element(D9_92392, 2.0)))); }); double y_92397 = Jround((num(h4_92388) - ({ double t239093 = (num(get(R3_92391, NM(3718), SITE(156092))) * k_92396); Jmin(t239093, (num(h4_92388) * 0.36)); }))); double wide3_92398 = ((num(w_92387) / k_92396) - num(need3_92395)); double l_92399 = (((c2_92393 - half5_92394) - 0.22) - num(element(D9_92392, 0.0))); double cx_92400 = (((Jmin(0.5, 0.36) * wide3_92398) * k_92396) - (l_92399 * k_92396));
(void)({ const Value t239094 = made(SHAPE(2429), {Value(function(w17356, "X", 1, {Value(cx_92400), Value(k_92396)}, 2)), Value(y_92397), Value(k_92396), w_92387, h4_92388, Value((y_92397 - (0.42 * k_92396))), Value((y_92397 - (0.42 * k_92396))), Value(cx_92400), Value((0.2 * k_92396))}); set(self, NM(2067), t239094, SITE(156093)); t239094; });
(void)({ const Value t239097 = ({ const Value t239095 = R3_92391; ({ const Value t239096[] = {i_92389, Value(wide3_92398), get(self, NM(540), SITE(156094)), get(self, NM(659), SITE(156095))}; invoke(t239095, NM(560), SITE(156096), t239096, uint32_t(4)); }); }); set(self, NM(560), t239097, SITE(156097)); t239097; });
(void)({ const double t239098 = ((-cx_92400) / k_92396); set(get(self, NM(560), SITE(156098)), NM(37), Value(t239098), SITE(156099)); t239098; });
(void)({ Value t239100 = get(self, NM(560), SITE(156100)); ({ const double t239099 = ((num(w_92387) - cx_92400) / k_92396); set(t239100, NM(422), Value(t239099), SITE(156101)); t239099; }); });
(void)({ const Value t239102 = get(self, NM(560), SITE(156104)); Value t239101 = get(t239102, NM(562), SITE(156102)); if (t239101.none()) { t239101 = Value((num(get(get(self, NM(560), SITE(156105)), NM(330), SITE(156106))) - 0.34)); set(t239102, NM(562), t239101, SITE(156103)); } t239101; });
return undefined;
}
// rooms 150619
Value w17431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_92633 = ({ const Value t239863 = get(self, NM(954), SITE(156845)); truthy(t239863) ? t239863 : get(self, NM(534), SITE(156846)); });
return glue({TX(15129), ({ const Value t239868 = ({ const Value t239866 = ({ const Value t239864 = global(NM(2), SITE(156847)); ({ const Value t239865[] = {G.ROOM12_4685}; invoke(t239864, NM(557), SITE(156848), t239865, uint32_t(1)); }); }); ({ const Value t239867[] = {Value(function(w17432, "", 1, {now3_92633, self}, 2))}; invoke(t239866, NM(41), SITE(156849), t239867, uint32_t(1)); }); }); ({ const Value t239869[] = {TX(26)}; invoke(t239868, NM(42), SITE(156850), t239869, uint32_t(1)); }); }), TX(4392)});
}
// function 151210
Value w17523(const Call& c) { Globals& G = *now_; (void)c;   const double w_92876 = num(c.fn->held_()[0]); const double l_92875 = num(c.fn->held_()[1]);  Value p3_92877 = c[0]; 
return ({ const Value t240376 = p3_92877; ({ const Value t240377[] = {Value(0.0), Value(((-w_92876) / 2.0)), Value(l_92875), Value(w_92876), TX(3853), G.INK16_4725, Value((w_92876 / 2.0))}; invoke(t240376, NM(313), SITE(157269), t240377, uint32_t(7)); }); });
}
// function 151441
Value w17564(const Call& c) { (void)c;   const Value id_92948 = c.fn->held_()[0];  Value l2_92950 = c[0]; 
return Value(({ Value t240676 = get(l2_92950, NM(1), SITE(157533)); equal(t240676, Value(num(id_92948))); }));
}
// function 151756
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93163 = c[0]; 
(void)({ const Value t241093 = p2_93163; ({ const Value t241094[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t241093, NM(82), SITE(157707), t241094, uint32_t(4)); }); });
(void)({ const Value t241095[] = {p2_93163}; call(G.tractor_4770, undefined, t241095, uint32_t(1)); });
return undefined;
}
// shadow 152944
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93813 = c[0]; Value a2_93814 = c[1]; Value b_93815 = c[2]; Value w_93816 = c[3]; Value d_93817 = c[4]; Value t242917 = c[5]; if (t242917.undef()) t242917 = Value(0.5); Value al_93818 = t242917; 
const Value t242920 = listOf(({ const Value t242918 = self; ({ const Value t242919[] = {n3_93813, a2_93814, b_93815, Value(0.0)}; invoke(t242918, NM(803), SITE(159211), t242919, uint32_t(4)); }); })); Value X_93819 = element(t242920, 0.0); Value Y_93820 = element(t242920, 1.0); Value k_93821 = get(get(self, NM(97), SITE(159212)), NM(88), SITE(159213));
(void)({ Value t242923 = get(self, NM(0), SITE(159214)); Value t242924 = add(X_93819, Value((({ Value t242921 = element(get(get(self, NM(97), SITE(159215)), NM(1036), SITE(159216)), n3_93813); (num(t242921) - (num(get(self, NM(32), SITE(159217))) / 2.0)); }) * 0.012))); Value t242925 = add(Y_93820, Value(3.0)); double t242926 = (num(w_93816) * num(k_93821)); double t242927 = ({ double t242922 = (num(d_93817) * num(k_93821)); (t242922 * G.F5_4811); }); f1835(t242923, t242924, t242925, Value(t242926), Value(t242927), listed({Value(18.0), Value(9.0), Value(4.0)}), al_93818); });
return undefined;
}
// put 153368
Value w17814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94047 = c[0]; 
Value say5_94048 = glue({(truthy(lengthOf(get(d_94047, NM(1914), SITE(159546)), SITE(159547))) ? add(({ const Value t243424 = ({ const Value t243422 = get(d_94047, NM(1914), SITE(159543)); ({ const Value t243423[] = {Value(function(w17815, "", 1, {d_94047}, 2))}; invoke(t243422, NM(41), SITE(159544), t243423, uint32_t(1)); }); }); ({ const Value t243425[] = {TX(2677)}; invoke(t243424, NM(42), SITE(159545), t243425, uint32_t(1)); }); }), TX(2582)) : TX(26)), TX(15542), ({ const Value t243426 = d_94047; ({ const Value t243427[] = {get(d_94047, NM(916), SITE(159548))}; invoke(t243426, NM(861), SITE(159549), t243427, uint32_t(1)); }); })});
(void)({ const Value t243428 = get(self, NM(259), SITE(159550)); ({ const Value t243429[] = {TX(4430), say5_94048}; invoke(t243428, NM(2217), SITE(159551), t243429, uint32_t(2)); }); });
if (({ Value t243433 = ({ Value t243431; t243431 = ({ const Value t243432 = get(self, NM(285), SITE(159552)); if (t243432.none()) goto L243430; get(t243432, NM(341), SITE(159553)); }); L243430: t243431; }); equal(t243433, get(d_94047, NM(341), SITE(159554))); })) {
{
(void)({ const Value t243434 = d_94047; set(self, NM(285), t243434, SITE(159555)); t243434; });
(void)({ const Value t243435 = self; invoke(t243435, NM(2147), SITE(159556), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t243436 = self; ({ const Value t243437[] = {d_94047, ({ Value t243439 = get(d_94047, NM(320), SITE(159557)); f5354(t243439, ({ const Value t243438[] = {get(d_94047, NM(1914), SITE(159558))}; call(G.slipsOf_4850, undefined, t243438, uint32_t(1)); })); }), lengthOf(get(d_94047, NM(1914), SITE(159559)), SITE(159560))}; invoke(t243436, NM(1201), SITE(159561), t243437, uint32_t(3)); }); });
return undefined;
}
// function 153998
Value w17900(const Call& c) { (void)c;   const Value n3_94425 = c.fn->held_()[0]; const Value t_94422 = c.fn->held_()[1]; const Value rate_94426 = c.fn->held_()[2]; const Value seed2_94432 = c.fn->held_()[3]; const Value way2_94430 = c.fn->held_()[4]; const Value up6_94431 = c.fn->held_()[5]; const Value size2_94427 = c.fn->held_()[6]; const Value col_94428 = c.fn->held_()[7]; const Value al_94429 = c.fn->held_()[8];  Value x_94433 = c[0]; Value k_94434 = c[1]; 
{ double i_94435 = 0.0;
for (; less(Value(i_94435), n3_94425, 0); (i_94435 = (i_94435 + 1.0))) {
{
const Value t244354 = listOf(f23(t_94422, rate_94426, Value(i_94435), seed2_94432)); Value u_94436 = element(t244354, 0.0); Value r_94437 = element(t244354, 1.0);
(void)({ double t244358 = (({ double t244356 = (num(way2_94430) * num(u_94436)); (t244356 + (0.12 * (num(({ const Value t244355[] = {Value(1.0)}; call(r_94437, undefined, t244355, uint32_t(1)); })) - 0.5))); }) * num(k_94434)); double t244359 = ((-(num(up6_94431) * num(u_94436))) * num(k_94434)); double t244360 = ((num(size2_94427) * num(add(Value(0.35), u_94436))) * num(k_94434)); double t244361 = ({ double t244357 = (num(al_94429) * Jmin(1.0, (num(u_94436) * 6.0))); (t244357 * (1.0 - num(u_94436))); }); f191(x_94433, Value(t244358), Value(t244359), t244360, col_94428, Value(t244361), Value(i_94435)); });
}
} }
return undefined;
}
// function 154352
Value w17946(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94621 = c.fn->held_()[0]; const Value h4_94622 = c.fn->held_()[1]; const Value c2_94623 = c.fn->held_()[2];  Value p2_94625 = c[0]; 
(void)({ const Value t244866 = p2_94625; ({ const Value t244867[] = {Value(0.0), Value(0.0), w_94621, h4_94622, c2_94623, G.INK21_4878, Value(0.004)}; invoke(t244866, NM(313), SITE(160362), t244867, uint32_t(7)); }); });
(void)({ const Value t244868[] = {(truthy(get(p2_94625, NM(546), SITE(160363))) ? p2_94625 : p2_94625), Value(0.03), Value((num(h4_94622) - 0.06)), Value((num(w_94621) - 0.07)), Value(4.0)}; call(G.lines_4910, undefined, t244868, uint32_t(5)); });
(void)({ const Value t244869 = p2_94625; ({ const Value t244870[] = {Value((num(w_94621) / 2.0)), Value((num(h4_94622) - 0.015)), Value(0.012), TX(15217), Value(0.0)}; invoke(t244869, NM(133), SITE(160364), t244870, uint32_t(5)); }); });
return undefined;
}
// lend 154640
Value w17999(const Call& c) { (void)c;     Value q2_94753 = c[0]; 
return made(SHAPE(2493), {Value(10.2), Value(8.2), listed({TX(3796), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4088), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3647), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4128), Value((-8.0)), Value(0.3)})}), Value(function(w18000, "live", 2, {q2_94753}, 2))});
}
// function 155322
Value w18126(const Call& c) { (void)c;     Value __95068 = c[0]; Value n3_95069 = c[1]; 
return glue({Value(Jround((num(n3_95069) / 2.54))), TX(15891)});
}
// function 155949
Value w18292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_95395 = c.fn->held_()[0]; const Value main_95396 = c.fn->held_()[1]; const Value v_95393 = c.fn->held_()[2];  Value g_95401 = c[0]; Value k_95402 = c[1]; 
if (!looseEqual(get(g_95401, NM(3630), SITE(162312)), null)) {
{
(void)({ const Value t247395 = out7_95395; ({ const Value t247396[] = {glue({(truthy(get(g_95401, NM(1829), SITE(162314))) ? glue({TX(16136), ({ const Value t247397[] = {get(g_95401, NM(1829), SITE(162313))}; call(G.h3_4923, undefined, t247397, uint32_t(1)); }), TX(4392)}) : TX(26)), TX(16137), ({ const Value t247400 = ({ const Value t247398 = get(g_95401, NM(1843), SITE(162315)); ({ const Value t247399[] = {Value(function(w18293, "", 1, {g_95401, self}, 2))}; invoke(t247398, NM(41), SITE(162316), t247399, uint32_t(1)); }); }); ({ const Value t247401[] = {TX(26)}; invoke(t247400, NM(42), SITE(162317), t247401, uint32_t(1)); }); }), TX(4392)})}; invoke(t247395, NM(5), SITE(162318), t247396, uint32_t(1)); }); });
return undefined;
}
}
Value l_95403 = ({ const Value t247402 = get(g_95401, NM(1843), SITE(162319)); ({ const Value t247403[] = {Value(function(w18294, "", 1, {main_95396}, 2))}; invoke(t247402, NM(4), SITE(162320), t247403, uint32_t(1)); }); });
if (equal(get(g_95401, NM(9), SITE(162321)), TX(2311))) {
{
Value c2_95407 = element(l_95403, 0.0);
(void)({ const Value t247404 = out7_95395; ({ const Value t247405[] = {glue({TX(16138), Value((num(({ const Value t247406 = get(self, NM(303), SITE(162322)); ({ const Value t247407[] = {c2_95407}; invoke(t247406, NM(5), SITE(162323), t247407, uint32_t(1)); }); })) - 1.0)), TX(15971), ({ const Value t247408[] = {get(g_95401, NM(1829), SITE(162324))}; call(G.h3_4923, undefined, t247408, uint32_t(1)); }), TX(14548), ({ const Value t247409[] = {g_95401}; call(G.pic_4916, undefined, t247409, uint32_t(1)); }), TX(15405), ({ const Value t247410[] = {get(g_95401, NM(60), SITE(162325))}; call(G.h3_4923, undefined, t247410, uint32_t(1)); }), TX(4413), (truthy(get(g_95401, NM(817), SITE(162327))) ? ({ const Value t247411[] = {get(g_95401, NM(817), SITE(162326))}; call(G.bars4_4929, undefined, t247411, uint32_t(1)); }) : TX(26)), TX(4396)})}; invoke(t247404, NM(5), SITE(162328), t247405, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_95401, NM(9), SITE(162329)), TX(4339))) {
{
(void)({ const Value t247412 = out7_95395; ({ const Value t247413[] = {glue({TX(16139), ({ const Value t247414[] = {get(g_95401, NM(1829), SITE(162330))}; call(G.h3_4923, undefined, t247414, uint32_t(1)); }), TX(16140), ({ const Value t247415[] = {get(g_95401, NM(907), SITE(162331))}; call(G.h3_4923, undefined, t247415, uint32_t(1)); }), TX(16141), ({ const Value t247416[] = {g_95401}; call(G.pic_4916, undefined, t247416, uint32_t(1)); }), TX(16142), ({ const Value t247417[] = {get(g_95401, NM(60), SITE(162332))}; call(G.h3_4923, undefined, t247417, uint32_t(1)); }), TX(16038)})}; invoke(t247412, NM(5), SITE(162333), t247413, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_95401, NM(1738), SITE(162334)))) {
{
Value x_95408 = ({ const Value t247418 = self; ({ const Value t247419[] = {({ Value t247422 = ({ Value t247421 = get(v_95393, NM(1845), SITE(162335)); add(t247421, ({ const Value t247420 = get(v_95393, NM(302), SITE(162336)); !t247420.none() ? t247420 : TX(26); })); }); add(t247422, get(g_95401, NM(1829), SITE(162337))); }), get(g_95401, NM(1829), SITE(162338)), ({ const Value t247423 = get(g_95401, NM(422), SITE(162339)); truthy(t247423) ? t247423 : TX(26); }), get(g_95401, NM(60), SITE(162340)), Value(function(w18295, "", 0, {l_95403, self}, 2)), Value(true)}; invoke(t247418, NM(3768), SITE(162341), t247419, uint32_t(6)); }); });
if (truthy(({ Value t247425; t247425 = ({ const Value t247427 = ({ Value t247426 = get(v_95393, NM(1847), SITE(162342)); element(t247426, (num(k_95402) - 1.0)); }); if (t247427.none()) goto L247424; get(t247427, NM(1738), SITE(162343)); }); L247424: t247425; }))) {
(void)({ double t247433 = (num(lengthOf(out7_95395, SITE(162346))) - 1.0); ({ const Value t247432 = add(add(({ const Value t247430 = ({ const Value t247428 = out7_95395; ({ const Value t247429[] = {Value((-1.0))}; invoke(t247428, NM(6), SITE(162344), t247429, uint32_t(1)); }); }); ({ const Value t247431[] = {Value(0.0), Value((-6.0))}; invoke(t247430, NM(358), SITE(162345), t247431, uint32_t(2)); }); }), x_95408), TX(4392)); put(out7_95395, Value(t247433), t247432); t247432; }); });
} else {
(void)({ const Value t247434 = out7_95395; ({ const Value t247435[] = {glue({TX(15968), x_95408, TX(4392)})}; invoke(t247434, NM(5), SITE(162347), t247435, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t247437 = ({ const Value t247436 = get(g_95401, NM(60), SITE(162348)); truthy(t247436) ? t247436 : lengthOf(l_95403, SITE(162349)); }); truthy(t247437) ? t247437 : get(g_95401, NM(719), SITE(162350)); }))) {
(void)({ const Value t247438 = out7_95395; ({ const Value t247439[] = {({ const Value t247440 = self; ({ const Value t247441[] = {g_95401, l_95403}; invoke(t247440, NM(259), SITE(162351), t247441, uint32_t(2)); }); })}; invoke(t247438, NM(5), SITE(162352), t247439, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155992
Value w18302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95413 = c[0]; 
return ({ const Value t247478 = ({ const Value t247477 = ({ const Value t247476 = ({ Value t247475 = G.cars5_4936; element(t247475, get(c2_95413, NM(302), SITE(162379))); }); !truthy(t247476) ? t247476 : Value(less(get(c2_95413, NM(302), SITE(162380)), Value((-10.0)), 0)); }); !truthy(t247477) ? t247477 : Value(!truthy(get(c2_95413, NM(1818), SITE(162381)))); }); !truthy(t247478) ? t247478 : Value(!truthy(get(c2_95413, NM(1804), SITE(162382)))); });
}
// garageCars 155993
Value w18303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t247479 = array(2); spread(t247479, G.cars5_4936); spread(t247479, ({ const Value t247480[] = {({ const Value t247481 = call(G.built2_4937, undefined, nullptr, uint32_t(0)); ({ const Value t247482[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t247481, NM(41), SITE(162383), t247482, uint32_t(1)); }); })}; construct(global(NM(161), SITE(162384)), t247480, uint32_t(1)); })); Value{t247479}; });
}
// function 156756
Value w18365(const Call& c) { (void)c;      
return Value(0.0);
}
// cycMic 157056
Value w18430(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248159 = G.S36_4958; ({ const double t248158 = Jmod(num(add(get(G.S36_4958, NM(239), SITE(163020)), Value(1.0))), 3.0); set(t248159, NM(239), Value(t248158), SITE(163021)); t248158; }); });
(void)({ const Value t248160 = G.store4_3928; ({ const Value t248161[] = {TX(1005), get(G.S36_4958, NM(239), SITE(163022))}; invoke(t248160, NM(328), SITE(163023), t248161, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
(void)call(G.showEar_5058, undefined, nullptr, uint32_t(0));
return undefined;
}
// tiltNow 157189
static Sleeper g18443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_95548 = get(G.tilt_5079, NM(633), SITE(163075)); Value now3_95549 = (co_await Wait{({ const Value t248208 = G.tilt_5079; ({ const Value t248209[] = {Value(!!truthy(get(get(G.S36_4958, NM(2222), SITE(163076)), NM(2779), SITE(163077))))}; invoke(t248208, NM(328), SITE(163078), t248209, uint32_t(1)); }); })});
if (truthy(({ const bool t248210 = !equal(now3_95549, was_95548); !t248210 ? Value(t248210) : element(G.TILTED_5078, now3_95549); }))) {
{
(void)({ const Value t248211 = G.shown2_5085; ({ const Value t248212[] = {TX(16239)}; invoke(t248211, NM(573), SITE(163079), t248212, uint32_t(1)); }); });
(void)({ const Value t248213[] = {(equal(now3_95549, TX(2603)) ? TX(16240) : TX(16241)), TX(4563), Value(4000.0)}; call(G.say3_6148, undefined, t248213, uint32_t(3)); });
}
}
if (equal(G.sheet8_5081, TX(4440))) {
(void)f5406(G.sheet8_5081, Value(true));
}
co_return undefined;
}
Value w18443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paint 157753
Value w18570(const Call& c) { Globals& G = *now_; (void)c;     Value i_95701 = c[0]; Value v_95702 = c[1]; 
Value p_95703 = ({ const Value t248942 = G.store4_3928; ({ const Value t248943[] = {TX(3894), Value(object())}; invoke(t248942, NM(325), SITE(163762), t248943, uint32_t(2)); }); });
(void)({ const Value t248944 = v_95702; put(p_95703, i_95701, t248944); t248944; });
(void)({ const Value t248945 = G.store4_3928; ({ const Value t248946[] = {TX(3894), p_95703}; invoke(t248945, NM(328), SITE(163763), t248946, uint32_t(2)); }); });
(void)call(G.dress6_4969, undefined, nullptr, uint32_t(0));
return undefined;
}
// open 157775
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95715 = c[0]; 
if (!truthy(get(G.S36_4958, NM(2198), SITE(163802)))) {
return Value(false);
}
(void)({ const Value t248974 = G.host3_4939; ({ const Value t248975[] = {f5245(TX(2669), ({ const Value t248979 = ({ Value t248977; t248977 = ({ const Value t248978 = get(G.host3_4939, NM(3374), SITE(163803)); if (t248978.none()) goto L248976; get(t248978, NM(3496), SITE(163804)); }); L248976: t248977; }); truthy(t248979) ? t248979 : Value(48000.0); }), undefined)}; invoke(t248974, NM(1359), SITE(163805), t248975, uint32_t(1)); }); });
if (truthy(({ const Value t248980 = G.runs3_5127; ({ const Value t248981[] = {car3_95715, null, Value(true)}; invoke(t248980, NM(1859), SITE(163806), t248981, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t248982 = G.host3_4939; ({ const Value t248983[] = {null}; invoke(t248982, NM(1359), SITE(163807), t248983, uint32_t(1)); }); });
return Value(false);
}
// lower 158133
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value t_95769 = c[0]; Value am_95770 = c[1]; 
return (truthy(am_95770) ? (less(get(t_95769, NM(57), SITE(164007)), Value(0.0), 1) ? TX(16648) : TX(16649)) : (equal(get(t_95769, NM(57), SITE(164011)), Value(1.0)) ? TX(16648) : ((less(get(t_95769, NM(57), SITE(164008)), Value(1.0), 0) && !truthy(({ const Value t249243 = G.BIKE_5006; ({ const Value t249244[] = {get(G.S36_4958, NM(302), SITE(164009))}; invoke(t249243, NM(401), SITE(164010), t249244, uint32_t(1)); }); }))) ? TX(16649) : TX(16544))));
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w67, "figure.js:190 pouch"},
{(const void*)w134, "figure.js:199 spraygun"},
{(const void*)f159, "lineup.js:19 gap"},
{(const void*)f214, "leafwork.js:18 there2"},
{(const void*)f231, "germanykit.js:7 col"}, {(const void*)w231, "germanykit.js:7 col"},
{(const void*)w241, "germanykit.js:17 dim"},
{(const void*)f270, "waterface.js:10 driftOf"},
{(const void*)f486, "road.js:164 find"}, {(const void*)w486, "road.js:164 find"},
{(const void*)f492, "road.js:173 across2"}, {(const void*)w492, "road.js:173 across2"},
{(const void*)f493, "road.js:179 tops2"}, {(const void*)w493, "road.js:179 tops2"},
{(const void*)f541, "roadfine.js:38 bust"},
{(const void*)f581, "roaddrivers.js:72 driver"},
{(const void*)w703, "stationroom.js:15 function"},
{(const void*)w732, "stationroom.js:100 function"},
{(const void*)g1026, "stationlocal.js:169 function"}, {(const void*)w1026, "stationlocal.js:169 function"},
{(const void*)w1090, "stationwild.js:39 function"},
{(const void*)w1098, "stationwild.js:39 function"},
{(const void*)w1127, "stationwild.js:55 function"},
{(const void*)w1130, "stationwild.js:55 function"},
{(const void*)w1189, "stationrest.js:48 when"},
{(const void*)w1393, "stationmoon.js:35 function"},
{(const void*)f1405, "stationway.js:28 via"},
{(const void*)f1409, "stationway.js:33 bodies"},
{(const void*)w1463, "carforms.js:384 function"},
{(const void*)w1532, "carart.js:1235 bezierCurveTo"},
{(const void*)w1558, "carart.js:1299 function"},
{(const void*)f1586, "carart.js:1365 coat_"},
{(const void*)w1645, "roadcut.js:30 function"},
{(const void*)f1854, "light.js:117 share6"},
{(const void*)f1878, "roadview.js:126 hornOn"},
{(const void*)w1927, "roadview.js:344 function"},
{(const void*)f2015, "roadview.js:502 face4"},
{(const void*)f2047, "roadview.js:577 mountain"},
{(const void*)f2076, "roadview.js:634 touch2"},
{(const void*)f2149, "roadview.js:247 signAt"},
{(const void*)f2175, "roadview.js:279 wetter"}, {(const void*)w2175, "roadview.js:279 wetter"},
{(const void*)w2223, "roadview.js:742 function"},
{(const void*)f2227, "mould.js:11 go4"},
{(const void*)w2237, "mould.js:17 arc"},
{(const void*)f2280, "mend.js:20 join2"},
{(const void*)f2350, "asiaview.js:155 wave"},
{(const void*)f2444, "japantokyo.js:81 yc"},
{(const void*)f2526, "japantokyo.js:217 wetlight"},
{(const void*)f2537, "japantokyo.js:226 landmark"},
{(const void*)f2602, "mooncity.js:45 x"},
{(const void*)w2646, "mooncity.js:108 function"},
{(const void*)f2737, "mooncity.js:199 clear"},
{(const void*)f2815, "moonsky.js:85 flash2"},
{(const void*)f2953, "form3.js:68 rest2"},
{(const void*)f2954, "form3.js:75 order"},
{(const void*)w2989, "form3.js:137 function"},
{(const void*)w3006, "form3.js:114 function"},
{(const void*)w3027, "form3.js:117 function"},
{(const void*)f3152, "meet.js:60 feet"}, {(const void*)w3152, "meet.js:60 feet"},
{(const void*)f3344, "nevadaland.js:165 tiles3"},
{(const void*)f3424, "africalittles.js:16 woman"},
{(const void*)w3479, "stalls.js:31 function"},
{(const void*)w3492, "stalls.js:55 function"},
{(const void*)w3497, "africamarket.js:64 function"},
{(const void*)w3553, "asiaplaces.js:125 function"},
{(const void*)w3558, "asiaplaces.js:133 function"},
{(const void*)f3570, "africaplaces.js:35 at11"},
{(const void*)f3579, "africaplaces.js:52 barerows"},
{(const void*)w3632, "floridaview.js:92 function"},
{(const void*)f3723, "floridacity.js:38 lobby"},
{(const void*)f3893, "solid.js:18 deep4"},
{(const void*)w3913, "solid.js:34 function"},
{(const void*)w3956, "solid.js:64 f3"},
{(const void*)w4037, "solid.js:124 function"},
{(const void*)f4066, "traffic.js:110 folk2"},
{(const void*)w4080, "traffic.js:350 function"},
{(const void*)w4228, "radio.js:23 function"},
{(const void*)w4235, "stage.js:14 function"},
{(const void*)f4300, "builder.js:14 open10"},
{(const void*)f4429, "career.js:372 listing"},
{(const void*)f4495, "career.js:670 othersRun"},
{(const void*)f4532, "career.js:783 story"},
{(const void*)w4545, "career.js:816 build"},
{(const void*)w4618, "shoprudy.js:15 function"},
{(const void*)w4742, "shopollie.js:58 function"},
{(const void*)f4812, "shopdrive.js:18 put5"},
{(const void*)w5336, "shopbig.js:54 function"},
{(const void*)w5351, "shopfilm.js:53 function"},
{(const void*)w5358, "lastweek.js:19 function"},
{(const void*)w5514, "noise.js:7 noise"},
{(const void*)w5605, "draw.js:90 label"},
{(const void*)w5649, "draw.js:172 function"},
{(const void*)w5740, "dials2.js:130 max"},
{(const void*)w5748, "dials2.js:152 live"},
{(const void*)w5808, "dials2.js:307 function"},
{(const void*)w5819, "dials2.js:331 function"},
{(const void*)w5876, "dials.js:6 clamp3"},
{(const void*)w5896, "dials.js:66 path"},
{(const void*)w5928, "dials.js:112 two"},
{(const void*)w5973, "dials.js:237 live"},
{(const void*)w6044, "dials.js:363 back"},
{(const void*)w6124, "form.js:18 solid"},
{(const void*)w6369, "water.js:84 near"},
{(const void*)w6411, "germanyview.js:88 function"},
{(const void*)w6460, "germanydom.js:6 matAt"},
{(const void*)w6517, "alpsview.js:7 sun"},
{(const void*)w6530, "alpsview.js:37 function"},
{(const void*)f6543, "alpsview.js:51 p"},
{(const void*)w6717, "germanyland.js:6 rhine"},
{(const void*)w6804, "germanyregions.js:18 species"},
{(const void*)w6875, "germanylittles.js:101 function"},
{(const void*)w6960, "roadhorn.js:7 useHorns"},
{(const void*)w6968, "roadhorn.js:20 quick"},
{(const void*)w7068, "roadclose.js:73 back"},
{(const void*)w7097, "roadroom.js:39 list"},
{(const void*)w7108, "roadroom.js:56 m3"},
{(const void*)w7193, "massif.js:10 peak"},
{(const void*)w7270, "roadside.js:48 function"},
{(const void*)w7406, "roadstop.js:133 bring"},
{(const void*)w7448, "stationlocal.js:15 roofBird"},
{(const void*)g7607, "stationlife.js:28 go"}, {(const void*)w7607, "stationlife.js:28 go"},
{(const void*)g7615, "stationlife.js:49 do"}, {(const void*)w7615, "stationlife.js:49 do"},
{(const void*)w7640, "stationlife.js:92 prop"},
{(const void*)w7707, "stationlife.js:171 function"},
{(const void*)w7878, "roadherd.js:22 function"},
{(const void*)w7907, "carforms.js:378 formsOf"},
{(const void*)w8010, "roaddust.js:6 clamp8"},
{(const void*)f8035, "roadage.js:53 by2"},
{(const void*)w8048, "roadage.js:67 looks"},
{(const void*)w8091, "roadage.js:119 function"},
{(const void*)w8251, "weather.js:132 puddle"},
{(const void*)w8379, "weatherview.js:83 function"},
{(const void*)w8383, "weatherview.js:89 puddles"},
{(const void*)w8474, "roadview.js:55 open"},
{(const void*)w8488, "roadview.js:96 firBig"},
{(const void*)w8522, "roadview.js:138 spread"},
{(const void*)w8699, "asiaview.js:44 banana"},
{(const void*)w8703, "asiaview.js:49 fern"},
{(const void*)w8741, "asiaview.js:228 function"},
{(const void*)w8877, "japankit.js:53 panes3"},
{(const void*)w8880, "japankit.js:61 roof"},
{(const void*)w8908, "japankit.js:104 shape5"},
{(const void*)w8980, "backs.js:7 florida"},
{(const void*)f9080, "moonstamp.js:50 r"},
{(const void*)w9236, "mooncity.js:65 function"},
{(const void*)w9262, "mooncity.js:134 spot2"},
{(const void*)w9421, "dreamview.js:155 samples"},
{(const void*)f9638, "moon.js:140 at11"}, {(const void*)w9638, "moon.js:140 at11"},
{(const void*)w9738, "moon.js:210 function"},
{(const void*)w9785, "form3.js:90 put"},
{(const void*)w9790, "form3.js:95 function"},
{(const void*)w9861, "scene.js:34 left0"},
{(const void*)w9975, "scene.js:152 function"},
{(const void*)w10211, "alpsvillage.js:18 function"},
{(const void*)w10228, "alpsvillage.js:65 overlift"},
{(const void*)w10366, "alpslittles.js:77 eisstock"},
{(const void*)w10385, "alps.js:45 function"},
{(const void*)w10550, "nevadaview.js:338 room"},
{(const void*)w10572, "nevadaland.js:18 highland"},
{(const void*)w10639, "nevadaregions.js:6 fall"},
{(const void*)w10681, "nevadasights.js:6 day6"},
{(const void*)w10735, "nevadasights.js:68 castlepark"},
{(const void*)f10999, "nevadacity.js:51 leg3"},
{(const void*)w11093, "africaplants.js:30 protea"},
{(const void*)w11143, "africalittles.js:22 table7"},
{(const void*)w11158, "africalittles.js:36 each"},
{(const void*)w11189, "africalittles.js:56 flamingos"},
{(const void*)w11241, "africaview.js:5 inside6"},
{(const void*)w11272, "africaview.js:33 shops"},
{(const void*)w11280, "africaview.js:42 farm"},
{(const void*)w11283, "africaview.js:44 function"},
{(const void*)f11330, "africaview.js:154 r"},
{(const void*)w11342, "stalls.js:14 onStreet"},
{(const void*)w11343, "stalls.js:14 function"},
{(const void*)w11360, "stalls.js:22 function"},
{(const void*)w11471, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11527, "asiaplaces.js:225 horsemen"},
{(const void*)w11532, "asiaplaces.js:235 oxcart"},
{(const void*)w11548, "asiaplaces.js:260 B4"},
{(const void*)w11647, "africaplaces.js:201 grapepickers"},
{(const void*)w11718, "africa.js:102 species"},
{(const void*)w11766, "asiabazaar.js:26 clothes"},
{(const void*)w11871, "floridaview.js:17 swim"},
{(const void*)w11883, "floridaview.js:30 soft6"},
{(const void*)w11896, "floridaview.js:48 function"},
{(const void*)w12004, "floridaview.js:251 iguana"},
{(const void*)w12030, "floridaview.js:279 cattle"},
{(const void*)w12079, "floridaplaces.js:38 pool3"},
{(const void*)f12126, "floridaplaces.js:181 f3"},
{(const void*)w12172, "floridaplaces.js:226 trailerpark"},
{(const void*)w12287, "florida.js:35 species"},
{(const void*)w12386, "japanplaces.js:28 greenhouses"},
{(const void*)w12426, "japanplaces.js:64 fishmarket"},
{(const void*)w12480, "japanlittles.js:29 ring2"},
{(const void*)w12531, "japanlittles.js:88 kiosk"},
{(const void*)w12545, "japanlittles.js:101 yatai"},
{(const void*)w12577, "japanlittles.js:133 function"},
{(const void*)w12586, "japanlittles.js:143 steamvent"},
{(const void*)w12665, "japan.js:91 function"},
{(const void*)w12672, "sky.js:7 soft7"},
{(const void*)w12682, "sky.js:37 tend"},
{(const void*)w12748, "traffic.js:9 bx"},
{(const void*)w12756, "traffic.js:15 function"},
{(const void*)w12773, "traffic.js:79 nose"},
{(const void*)w12832, "traffic.js:197 nose"},
{(const void*)w12841, "traffic.js:223 nose"},
{(const void*)w12866, "traffic.js:263 back"},
{(const void*)w12896, "traffic.js:293 lid"},
{(const void*)w12899, "traffic.js:294 function"},
{(const void*)w12951, "traffic.js:409 first"},
{(const void*)w12966, "traffic.js:430 lid"},
{(const void*)w13005, "traffic.js:493 function"},
{(const void*)w13017, "traffic.js:509 face"},
{(const void*)w13067, "traffic.js:609 back"},
{(const void*)w13106, "traffic.js:657 face"},
{(const void*)w13144, "eight.js:17 box4"},
{(const void*)w13199, "eight.js:630 dash"},
{(const void*)f13464, "icons.js:599 mesh3"},
{(const void*)f13504, "cars3.js:215 p"},
{(const void*)w13568, "cars2.js:374 dash"},
{(const void*)w13585, "groupc.js:53 bonnet"},
{(const void*)w13598, "hoods.js:5 N5"},
{(const void*)f13665, "hoods.js:97 x"},
{(const void*)w13668, "hoods.js:101 draw"},
{(const void*)w13691, "maker.js:22 step"},
{(const void*)w13868, "clocks.js:26 M5"},
{(const void*)w14070, "icons.js:16 door"},
{(const void*)w14072, "icons.js:28 door"},
{(const void*)w14079, "icons.js:60 door"},
{(const void*)w14101, "cars2.js:63 door"},
{(const void*)w14184, "shopthings.js:1 box"},
{(const void*)w14363, "shopwrecks.js:72 plan"},
{(const void*)w14615, "crash.js:109 smoke"},
{(const void*)w14664, "strip.js:22 function"},
{(const void*)w14911, "surroundlife.js:23 function"},
{(const void*)w14941, "surroundlife.js:54 function"},
{(const void*)w14993, "surroundlife.js:109 function"},
{(const void*)w15096, "surroundlife.js:208 function"},
{(const void*)w15104, "surroundlife.js:210 function"},
{(const void*)w15308, "surround.js:235 function"},
{(const void*)w15350, "station.js:37 sounding"},
{(const void*)w15368, "station.js:70 call"},
{(const void*)w15381, "station.js:99 function"},
{(const void*)f15559, "stage.js:45 go4"},
{(const void*)w15590, "stage.js:118 function"},
{(const void*)f15737, "tour.js:146 side7"},
{(const void*)f15745, "tour.js:162 d"},
{(const void*)f15746, "tour.js:163 shade8"},
{(const void*)w15854, "career.js:160 he"},
{(const void*)w15886, "career.js:223 function"},
{(const void*)w15893, "career.js:229 own7"},
{(const void*)w15915, "career.js:292 feelAt"},
{(const void*)w15920, "career.js:295 told2"},
{(const void*)w15934, "career.js:319 thirst"},
{(const void*)w16007, "career.js:459 text"},
{(const void*)w16136, "career.js:600 function"},
{(const void*)w16145, "career.js:624 function"},
{(const void*)w16224, "career.js:910 function"},
{(const void*)w16231, "career.js:913 function"},
{(const void*)w16232, "career.js:913 function"},
{(const void*)w16263, "career.js:925 function"},
{(const void*)w16385, "shopyard.js:4 function"},
{(const void*)w16388, "shoprudy.js:6 rng2"},
{(const void*)w16495, "shopway.js:17 function"},
{(const void*)w16517, "shopollie.js:1 STORIES"},
{(const void*)w16528, "shopollie.js:1 lathe"},
{(const void*)w16640, "shopollie.js:136 raised"},
{(const void*)w16752, "shopdrive.js:7 hex11"},
{(const void*)w16780, "shopdrive.js:66 function"},
{(const void*)w16791, "shophome.js:5 function"},
{(const void*)w16891, "shophome.js:134 at"},
{(const void*)w17031, "shopshed.js:155 function"},
{(const void*)w17053, "shopshed.js:244 eased"},
{(const void*)w17073, "shopacts.js:166 standBack"},
{(const void*)w17161, "shoplife.js:36 function"},
{(const void*)w17162, "shoplife.js:36 function"},
{(const void*)w17229, "shoplife.js:81 story2"},
{(const void*)w17283, "shopsound.js:37 about"},
{(const void*)w17355, "shop.js:67 layout"},
{(const void*)w17431, "shopview.js:31 rooms"},
{(const void*)w17523, "shopbig.js:57 function"},
{(const void*)w17564, "shopfilm.js:56 function"},
{(const void*)w17605, "firstplaces.js:74 function"},
{(const void*)w17741, "firstevening.js:162 shadow"},
{(const void*)w17814, "tin.js:69 put"},
{(const void*)w17900, "weekcard.js:30 function"},
{(const void*)w17946, "weekcard.js:91 function"},
{(const void*)w17999, "weekcard.js:123 lend"},
{(const void*)w18126, "careerview.js:12 function"},
{(const void*)w18292, "careerview.js:247 function"},
{(const void*)w18302, "main.js:21 function"},
{(const void*)w18303, "main.js:21 garageCars"},
{(const void*)w18365, "main.js:214 function"},
{(const void*)w18430, "main.js:257 cycMic"},
{(const void*)g18443, "main.js:280 tiltNow"}, {(const void*)w18443, "main.js:280 tiltNow"},
{(const void*)w18570, "main.js:402 paint"},
{(const void*)w18587, "main.js:407 open"},
{(const void*)w18664, "main.js:466 lower"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
