#include "game.hpp"
// stretches 519
Value f1(Value land_6469, Value R3_6470, Value road6_6471, Value seed2_6472, Value id_6473, Value L2_6474, Value items_6475) { Globals& G = *now_; 
Value first3_6476 = ({ const Value t1[] = {land_6469, R3_6470, road6_6471}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out8_6477 = listed({made(SHAPE(0), {Value(0.0), first3_6476})}); Value q2_6478 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6469, R3_6470, road6_6471}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6479 = element(G.CELL_47, road6_6471);
if (((!truthy(lengthOf(q2_6478, SITE(3))) || !truthy(cell3_6479)) || less(L2_6474, Value(5000.0), 0))) {
return out8_6477;
}

{ Box* k_6488 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6488 = box(k_6488->v); (k_6488->v = Value((num(k_6488->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6488->v, Value(0.5))) * num(cell3_6479)); (t8 < (num(L2_6474) - 1500.0)); })) break;
{

Value u_6490 = f6(Value(0.0), seed2_6472, id_6473, k_6488); Value what_6491 = null;
for (Walk t9(q2_6478); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6495 = element(t10, 0.0); Value p_6496 = element(t10, 1.0);
if (less((u_6490 = Value(({ Value t11 = u_6490; (num(t11) - (num(p_6496) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6491 = name_6495);
break;
}
}
}
if (!truthy(what_6491)) {
continue;
}
double from3_6492 = Jmax(1400.0, ({ double t12 = ((num(k_6488->v) * num(cell3_6479)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6472, id_6473, k_6488)))); })); double to_6493 = ({ double t14 = (num(L2_6474) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6488->v) * num(cell3_6479)); (t13 + (num(cell3_6479) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6472, id_6473, k_6488)))))); })); });
if (((to_6493 - from3_6492) < 1500.0)) {
continue;
}
if (equal(what_6491, TX(0))) {
{
Value x_6497 = Value(from3_6492); bool side7_6498 = less(f6(Value(3.0), seed2_6472, id_6473, k_6488), Value(0.5), 0);
Value l_6499 = Value(array());
while (less(x_6497, Value((to_6493 - 900.0)), 0)) {
{
double e_6500 = Jmin(to_6493, num(({ Value t15 = add(x_6497, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6499, SITE(4))), seed2_6472, id_6473, k_6488))))); })));
(void)({ const Value t16 = l_6499; ({ const Value t17[] = {listed({x_6497, Value((((to_6493 - e_6500) < 900.0) ? to_6493 : e_6500)), (side7_6498 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6498 = !side7_6498);
(void)(x_6497 = element(({ const Value t18 = l_6499; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6499); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6501 = element(t21, 0.0); Value b_6502 = element(t21, 1.0); Value n3_6503 = element(t21, 2.0);
if (!f3(a2_6501, b_6502, true, items_6475)) {
{
(void)({ const double t22 = 0.0; set(l_6499, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6503; undefined; });
}
}
for (Walk t23(l_6499); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6504 = element(t24, 0.0); Value n3_6505 = element(t24, 2.0);
(void)({ const Value t25 = out8_6477; ({ const Value t26[] = {made(SHAPE(0), {a2_6504, n3_6505})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6499, SITE(9)))) {
(void)({ const Value t27 = out8_6477; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6499; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6476})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6492), Value(to_6493), (!equal(what_6491, TX(2)) && !equal(what_6491, TX(3))), items_6475)) {
(void)({ const Value t31 = out8_6477; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6492), what_6491}), made(SHAPE(0), {Value(to_6493), first3_6476})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out8_6477;
}
// at14 10020
Value f171(double e_7893, double d_7894, Box* a2_7884, double n3_7890, Value x02_7873, Value SP_7875, Value Y_7876, Value N8_7872, Value world_7879, Value i0_7871) { Globals& G = *now_; 
double u_7895 = ((e_7893 - num(a2_7884->v)) / n3_7890); double w_7896 = Jpow(Jmin(Jmin(1.0, (u_7895 * 5.0)), ((1.0 - u_7895) * 5.0)), 0.6);
return listed({add(x02_7873, Value((e_7893 * num(SP_7875)))), ({ Value t2234 = element(Y_7876, Jmin(e_7893, (num(N8_7872) - 1.0))); add(t2234, Value(((d_7894 * w_7896) * (1.0 + (0.3 * num(({ const Value t2233[] = {get(world_7879, NM(86), SITE(1500)), Value(1510.0), Value((num(add(i0_7871, Value(e_7893))) / 9.0))}; call(G.noise_30, undefined, t2233, uint32_t(3)); }))))))); })});
}
// y 10047
double f174(double a2_7923, Value T4_7902, Value X_7908, Value d_7918, Value m3_7907) { 
return ({ Value t2353 = element(({ const Value t2351 = T4_7902; ({ const Value t2352[] = {add(X_7908, Value(a2_7923))}; invoke(t2351, NM(6), SITE(1563), t2352, uint32_t(1)); }); }), 1.0); (num(t2353) - ((num(d_7918) * 0.3) * num(m3_7907))); });
}
// done2 11276
Value f207(Value f3_8184, Value c2_8163, Value wall4_8170, Value fl_8169, Value css11_8164) { 
(void)({ const Value t2931 = c2_8163; invoke(t2931, NM(146), SITE(1900), nullptr, uint32_t(0)); });
(void)({ const Value t2932 = f3_8184; set(c2_8163, NM(49), t2932, SITE(1901)); t2932; });
(void)({ const Value t2933 = c2_8163; invoke(t2933, NM(143), SITE(1902), nullptr, uint32_t(0)); });
if ((equal(f3_8184, wall4_8170) && less(fl_8169, Value(0.01), 1))) {
{
(void)({ const Value t2935 = ({ const Value t2934[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8169)))}; call(css11_8164, undefined, t2934, uint32_t(2)); }); set(c2_8163, NM(49), t2935, SITE(1903)); t2935; });
(void)({ const Value t2936 = c2_8163; invoke(t2936, NM(143), SITE(1904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2937 = c2_8163; invoke(t2937, NM(145), SITE(1905), nullptr, uint32_t(0)); });
return undefined;
}
// box10 13048
Value f233(double x_8439, double y_8440, double u_8441, double v_8442, Value q2_8443, double up6_8444, Value P14_8421, Value a2_8422, double b_8423, Value K_8420, Value L2_8428, Value on13_8427) { 
return ({ const Value t3505 = P14_8421; ({ const Value t3506[] = {add(a2_8422, Value(x_8439)), Value((b_8423 + y_8440)), Value(u_8441), Value(v_8442), f230(q2_8443, up6_8444, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3505, NM(212), SITE(2231), t3506, uint32_t(6)); }); });
}
// function 17280
Value w320(const Call& c) { (void)c;   const Value c2_8726 = c.fn->held_()[0]; const Value put5_8771 = c.fn->held_()[1]; const Value items_8768 = c.fn->held_()[2]; Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9007 = c[0]; Value i_9008 = c[1]; 
if (truthy(({ const Value t4671 = i_9008; truthy(t4671) ? t4671 : Value(({ Value t4670 = get(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(68), SITE(2932)); !equal(t4670, get(c2_8726, NM(68), SITE(2933))); })); }))) {
(void)({ Value t4673 = ({ Value t4672 = get(l_9007, NM(0), SITE(2934)); add(t4672, Value((truthy(i_9008) ? 0.0 : 20.0))); }); f286(TX(188), t4673, made(SHAPE(58), {get(l_9007, NM(150), SITE(2935))}), c2_8726, items_8768); });
}
return undefined;
}
// windAt 17419
Value f393(Value s2_9233, Value t_9234, Box* of2_8712, Box* seed2_8658, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value W8_9235 = f383(s2_9233, Value(function(w394, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double slow4_9236 = (0.75 + (0.55 * num(({ const Value t5008[] = {seed2_8658->v, Value(81.0), Value(({ double t5009 = (num(s2_9233) / 30000.0); (t5009 + (num(t_9234) * 0.4)); }))}; call(G.noise_30, undefined, t5008, uint32_t(3)); })))); double v_9237 = (num(W8_9235) * (slow4_9236 + (0.18 * num(({ const Value t5010[] = {seed2_8658->v, Value(82.0), Value((num(t_9234) * 220.0))}; call(G.noise_30, undefined, t5010, uint32_t(3)); }))))); double dir_9238 = ({ double t5013 = (250.0 * G.RAD2_539); (t5013 + (num(({ const Value t5011[] = {seed2_8658->v, Value(83.0), Value(({ double t5012 = (num(s2_9233) / 90000.0); (t5012 + (num(t_9234) * 0.12)); }))}; call(G.noise_30, undefined, t5011, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_9237)), Value(dir_9238), Value((num(W8_9235) * slow4_9236))});
}
Value w393(const Call& c) { (void)c; Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f393(c[0], c[1], of2_8712, seed2_8658, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694)); }
// bust 17761
Value f423(Value c2_9432, Value T4_9433, Value x_9434, Value y_9435, Value id_9436, Value look7_9437, Value o_9438) { Globals& G = *now_; if (missing(o_9438)) o_9438 = Value(object()); 
Value sk_9439 = ({ Value t5291 = G.SKIN3_568; element(t5291, ({ const Value t5289[] = {({ const Value t5290 = element(G.LOOK2_575, look7_9437); truthy(t5290) ? t5290 : get(G.LOOK2_575, NM(516), SITE(3410)); }), id_9436, Value(1.0)}; call(G.of_567, undefined, t5289, uint32_t(3)); })); }); Value k_9440 = ({ const Value t5292 = get(o_9438, NM(117), SITE(3411)); truthy(t5292) ? t5292 : Value(1.0); });
if (equal(get(o_9438, NM(517), SITE(3412)), Value(2.0))) {
{
(void)({ const Value t5294 = ({ const Value t5293[] = {TX(216)}; call(T4_9433, undefined, t5293, uint32_t(1)); }); set(c2_9432, NM(49), t5294, SITE(3413)); t5294; });
(void)({ const Value t5295 = c2_9432; ({ const Value t5296[] = {Value((num(x_9434) - 0.3)), Value((num(y_9435) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5295, NM(243), SITE(3414), t5296, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9438, NM(517), SITE(3415)), Value(0.0))) {
{
(void)({ const Value t5298 = ({ const Value t5297[] = {TX(228)}; call(T4_9433, undefined, t5297, uint32_t(1)); }); set(c2_9432, NM(49), t5298, SITE(3416)); t5298; });
(void)({ const Value t5299 = c2_9432; invoke(t5299, NM(141), SITE(3417), nullptr, uint32_t(0)); });
(void)({ const Value t5300 = c2_9432; ({ const Value t5301[] = {Value((num(x_9434) - 0.34)), Value((num(y_9435) - 0.75))}; invoke(t5300, NM(148), SITE(3418), t5301, uint32_t(2)); }); });
(void)({ const Value t5302 = c2_9432; ({ const Value t5303[] = {Value((num(x_9434) - 0.36)), Value((num(y_9435) - 0.12))}; invoke(t5302, NM(147), SITE(3419), t5303, uint32_t(2)); }); });
(void)({ const Value t5304 = c2_9432; ({ const Value t5305[] = {Value((num(x_9434) - 0.36)), add(y_9435, Value(0.0)), Value((num(x_9434) - 0.26)), y_9435}; invoke(t5304, NM(329), SITE(3420), t5305, uint32_t(4)); }); });
(void)({ const Value t5306 = c2_9432; ({ const Value t5307[] = {Value((num(x_9434) - 0.16)), Value((num(y_9435) - 0.75))}; invoke(t5306, NM(147), SITE(3421), t5307, uint32_t(2)); }); });
(void)({ const Value t5308 = c2_9432; invoke(t5308, NM(143), SITE(3422), nullptr, uint32_t(0)); });
(void)({ const Value t5309 = c2_9432; invoke(t5309, NM(141), SITE(3423), nullptr, uint32_t(0)); });
(void)({ const Value t5310 = c2_9432; ({ const Value t5311[] = {Value((num(x_9434) - 0.25)), add(y_9435, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_560)}; invoke(t5310, NM(142), SITE(3424), t5311, uint32_t(7)); }); });
(void)({ const Value t5312 = c2_9432; invoke(t5312, NM(143), SITE(3425), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5316 = ({ const Value t5313[] = {({ const Value t5315 = get(o_9438, NM(112), SITE(3426)); truthy(t5315) ? t5315 : ({ const Value t5314[] = {G.SHIRT_570, id_9436, Value(2.0)}; call(G.of_567, undefined, t5314, uint32_t(3)); }); })}; call(T4_9433, undefined, t5313, uint32_t(1)); }); set(c2_9432, NM(49), t5316, SITE(3427)); t5316; });
(void)({ const Value t5317 = c2_9432; invoke(t5317, NM(141), SITE(3428), nullptr, uint32_t(0)); });
(void)({ const Value t5318 = c2_9432; ({ const Value t5319[] = {Value((num(x_9434) - (0.2 * num(k_9440)))), Value((num(y_9435) - 0.7))}; invoke(t5318, NM(148), SITE(3429), t5319, uint32_t(2)); }); });
(void)({ const Value t5320 = c2_9432; ({ const Value t5321[] = {Value((num(x_9434) - (0.24 * num(k_9440)))), Value((num(y_9435) - 0.14)), Value((num(x_9434) - 0.07)), Value((num(y_9435) - 0.1))}; invoke(t5320, NM(329), SITE(3430), t5321, uint32_t(4)); }); });
(void)({ const Value t5322 = c2_9432; ({ const Value t5323[] = {add(x_9434, Value(0.06)), Value((num(y_9435) - 0.1))}; invoke(t5322, NM(147), SITE(3431), t5323, uint32_t(2)); }); });
(void)({ const Value t5324 = c2_9432; ({ const Value t5325[] = {add(x_9434, Value((0.2 * num(k_9440)))), Value((num(y_9435) - 0.16)), add(x_9434, Value((0.18 * num(k_9440)))), Value((num(y_9435) - 0.7))}; invoke(t5324, NM(329), SITE(3432), t5325, uint32_t(4)); }); });
(void)({ const Value t5326 = c2_9432; invoke(t5326, NM(143), SITE(3433), nullptr, uint32_t(0)); });
if (truthy(get(o_9438, NM(518), SITE(3434)))) {
{
(void)({ const Value t5327 = get(c2_9432, NM(49), SITE(3435)); set(c2_9432, NM(140), t5327, SITE(3436)); t5327; });
(void)({ const double t5328 = 0.085; set(c2_9432, NM(144), Value(t5328), SITE(3437)); t5328; });
(void)({ const Value t5329 = TX(72); set(c2_9432, NM(139), t5329, SITE(3438)); t5329; });
(void)({ const Value t5330[] = {c2_9432, listed({listed({x_9434, Value((num(y_9435) - 0.2))}), listed({add(x_9434, Value(0.17)), Value((num(y_9435) - 0.44))}), listed({add(x_9434, Value(0.42)), Value((num(y_9435) - 0.34))})})}; call(G.line2_574, undefined, t5330, uint32_t(2)); });
(void)({ const Value t5331 = c2_9432; invoke(t5331, NM(145), SITE(3439), nullptr, uint32_t(0)); });
(void)({ const Value t5333 = ({ const Value t5332[] = {TX(229)}; call(T4_9433, undefined, t5332, uint32_t(1)); }); set(c2_9432, NM(140), t5333, SITE(3440)); t5333; });
(void)({ const double t5334 = 0.04; set(c2_9432, NM(144), Value(t5334), SITE(3441)); t5334; });
(void)({ const Value t5335[] = {c2_9432, listed({listed({add(x_9434, Value(0.36)), Value((num(y_9435) - 0.5))}), listed({add(x_9434, Value(0.5)), Value((num(y_9435) - 0.2))})})}; call(G.line2_574, undefined, t5335, uint32_t(2)); });
(void)({ const Value t5336 = c2_9432; invoke(t5336, NM(145), SITE(3442), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5338 = ({ const Value t5337[] = {sk_9439}; call(T4_9433, undefined, t5337, uint32_t(1)); }); set(c2_9432, NM(49), t5338, SITE(3443)); t5338; });
(void)({ const Value t5339 = c2_9432; invoke(t5339, NM(141), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5340 = c2_9432; ({ const Value t5341[] = {Value((num(x_9434) - 0.055)), Value((num(y_9435) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5340, NM(235), SITE(3445), t5341, uint32_t(4)); }); });
(void)({ const Value t5342 = c2_9432; ({ const Value t5343[] = {add(x_9434, Value(0.01)), add(y_9435, Value(0.1)), Value((0.1 * num(k_9440))), Value((0.125 * num(k_9440))), Value((-0.12)), Value(0.0), Value(G.TAU11_560)}; invoke(t5342, NM(142), SITE(3446), t5343, uint32_t(7)); }); });
(void)({ const Value t5344 = c2_9432; invoke(t5344, NM(143), SITE(3447), nullptr, uint32_t(0)); });
(void)({ const Value t5345 = c2_9432; invoke(t5345, NM(141), SITE(3448), nullptr, uint32_t(0)); });
(void)({ const Value t5346 = c2_9432; ({ const Value t5347[] = {add(x_9434, Value((0.1 * num(k_9440)))), add(y_9435, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_560)}; invoke(t5346, NM(158), SITE(3449), t5347, uint32_t(5)); }); });
(void)({ const Value t5348 = c2_9432; invoke(t5348, NM(143), SITE(3450), nullptr, uint32_t(0)); });
(void)({ const Value t5351 = ({ const Value t5349[] = {({ const Value t5350[] = {G.HAIR2_569, id_9436, Value(3.0)}; call(G.of_567, undefined, t5350, uint32_t(3)); })}; call(T4_9433, undefined, t5349, uint32_t(1)); }); set(c2_9432, NM(49), t5351, SITE(3451)); t5351; });
(void)({ const Value t5352 = c2_9432; invoke(t5352, NM(141), SITE(3452), nullptr, uint32_t(0)); });
bool long3_9441 = less(({ const Value t5353[] = {Value(double(i32(num(id_9436)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5353, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5354 = c2_9432; ({ const Value t5355[] = {x_9434, add(y_9435, Value(0.12)), Value((0.115 * num(k_9440))), Value(0.5), Value((M_PI * (long3_9441 ? 1.35 : 1.15)))}; invoke(t5354, NM(158), SITE(3453), t5355, uint32_t(5)); }); });
(void)({ const Value t5356 = c2_9432; ({ const Value t5357[] = {Value((num(x_9434) - 0.02)), add(y_9435, Value(0.09))}; invoke(t5356, NM(147), SITE(3454), t5357, uint32_t(2)); }); });
(void)({ const Value t5358 = c2_9432; invoke(t5358, NM(143), SITE(3455), nullptr, uint32_t(0)); });
if (long3_9441) {
{
(void)({ const Value t5359 = c2_9432; invoke(t5359, NM(141), SITE(3456), nullptr, uint32_t(0)); });
(void)({ const Value t5360 = c2_9432; ({ const Value t5361[] = {Value((num(x_9434) - 0.08)), Value((num(y_9435) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_560)}; invoke(t5360, NM(142), SITE(3457), t5361, uint32_t(7)); }); });
(void)({ const Value t5362 = c2_9432; invoke(t5362, NM(143), SITE(3458), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18341
Value w449(const Call& c) { (void)c;     Value x2_9646 = c[0]; 
return x2_9646;
}
// bowl 22917
Value w531(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
return ({ const Value t7389[] = {listed({listed({Value((num(x_10205) - 0.08)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.06)), Value((num(y_10206) - 0.05))}), listed({Value((num(x_10205) - 0.04)), Value((num(y_10206) - 0.05))})}), ({ const Value t7390[] = {TX(345)}; call(tint4_10197, undefined, t7390, uint32_t(1)); })}; call(area5_10200, undefined, t7389, uint32_t(2)); });
}
// pistol 22988
Value w552(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7474 = listed({listed({x_10205, Value((num(y_10206) - 0.05))}), listed({add(x_10205, Value(0.01)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.17)), add(y_10206, Value(0.03))})}); f516(t7474, 0.045, ({ const Value t7473[] = {TX(365)}; call(tint4_10197, undefined, t7473, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// face 25489
Value f679(Value c2_10939, Value K_10940, Value q2_10941, Value skin3_10942, Value base9_10943) { Globals& G = *now_; 
double e_10944 = (truthy(get(q2_10941, NM(758), SITE(6700))) ? 0.024 : 0.032);
(void)({ const Value t10458 = c2_10939; invoke(t10458, NM(141), SITE(6701), nullptr, uint32_t(0)); });
for (Walk t10459(listed({Value((-1.0)), Value(1.0)})); t10459.next();) { Value s2_10945 = t10459.now();
{
(void)({ const Value t10460 = c2_10939; ({ const Value t10461[] = {Value(((num(s2_10945) * (truthy(get(q2_10941, NM(758), SITE(6702))) ? 0.078 : 0.082)) + e_10944)), Value(0.085)}; invoke(t10460, NM(148), SITE(6703), t10461, uint32_t(2)); }); });
(void)({ const Value t10462 = c2_10939; ({ const Value t10463[] = {Value((num(s2_10945) * (truthy(get(q2_10941, NM(758), SITE(6704))) ? 0.078 : 0.082))), Value(0.085), Value((e_10944 * 0.8)), Value(e_10944), Value(0.0), Value(0.0), Value(G.TAU16_779)}; invoke(t10462, NM(142), SITE(6705), t10463, uint32_t(7)); }); });
}
}
(void)({ const Value t10464 = K_10940; invoke(t10464, NM(313), SITE(6706), nullptr, uint32_t(0)); });
(void)({ const Value t10465 = K_10940; ({ const Value t10466[] = {(truthy(get(q2_10941, NM(758), SITE(6707))) ? ({ const Value t10467[] = {base9_10943, TX(575), Value(0.25)}; call(G.blend2_742, undefined, t10467, uint32_t(3)); }) : ({ const Value t10468[] = {skin3_10942, base9_10943, Value(0.25)}; call(G.blend2_742, undefined, t10468, uint32_t(3)); }))}; invoke(t10465, NM(143), SITE(6708), t10466, uint32_t(1)); }); });
if (truthy(get(q2_10941, NM(758), SITE(6709)))) {
{
(void)({ const Value t10469 = c2_10939; invoke(t10469, NM(141), SITE(6710), nullptr, uint32_t(0)); });
double n3_10946 = 22.0;
{ double i_10947 = 0.0;
for (; (i_10947 <= n3_10946); (i_10947 = (i_10947 + 1.0))) {
{
double a2_10948 = ({ double t10471 = (i_10947 / n3_10946); (t10471 * G.TAU16_779); }); double k_10949 = (truthy(double(i32(i_10947) & i32(1.0))) ? 1.1 : 0.97); double low9_10950 = (less(({ const Value t10472[] = {Value(a2_10948)}; call(G.sin4_780, undefined, t10472, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10473 = c2_10939; const Value t10474 = element(t10473, (truthy(i_10947) ? TX(89) : TX(90))); ({ const Value t10475[] = {Value(((num(({ const Value t10476[] = {Value(a2_10948)}; call(G.cos4_781, undefined, t10476, uint32_t(1)); })) * 0.096) * k_10949)), Value((0.072 + (((num(({ const Value t10477[] = {Value(a2_10948)}; call(G.sin4_780, undefined, t10477, uint32_t(1)); })) * 0.1) * k_10949) * low9_10950)))}; call(t10474, t10473, t10475, uint32_t(2)); }); });
}
} }
(void)({ const Value t10478 = c2_10939; invoke(t10478, NM(146), SITE(6711), nullptr, uint32_t(0)); });
(void)({ const Value t10479 = K_10940; invoke(t10479, NM(313), SITE(6712), nullptr, uint32_t(0)); });
(void)({ const Value t10480 = K_10940; ({ const Value t10481[] = {({ const Value t10482[] = {base9_10943, TX(574), Value(0.2)}; call(G.blend2_742, undefined, t10482, uint32_t(3)); })}; invoke(t10480, NM(143), SITE(6713), t10481, uint32_t(1)); }); });
}
}
(void)({ const Value t10483 = c2_10939; invoke(t10483, NM(141), SITE(6714), nullptr, uint32_t(0)); });
(void)({ const Value t10484 = c2_10939; ({ const Value t10485[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_779)}; invoke(t10484, NM(142), SITE(6715), t10485, uint32_t(7)); }); });
if (!truthy(get(q2_10941, NM(758), SITE(6716)))) {
(void)({ const Value t10486 = K_10940; invoke(t10486, NM(313), SITE(6717), nullptr, uint32_t(0)); });
}
(void)({ const Value t10487 = K_10940; ({ const Value t10488[] = {base9_10943}; invoke(t10487, NM(143), SITE(6718), t10488, uint32_t(1)); }); });
(void)({ const Value t10489 = c2_10939; invoke(t10489, NM(141), SITE(6719), nullptr, uint32_t(0)); });
(void)({ const Value t10490[] = {c2_10939, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_789, undefined, t10490, uint32_t(2)); });
(void)({ const Value t10491 = K_10940; ({ const Value t10492[] = {skin3_10942}; invoke(t10491, NM(143), SITE(6720), t10492, uint32_t(1)); }); });
(void)({ const Value t10493 = c2_10939; invoke(t10493, NM(141), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10494 = c2_10939; ({ const Value t10495[] = {Value((-0.05)), Value(0.12)}; invoke(t10494, NM(148), SITE(6722), t10495, uint32_t(2)); }); });
(void)({ const Value t10496 = c2_10939; ({ const Value t10497[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10496, NM(329), SITE(6723), t10497, uint32_t(4)); }); });
(void)({ const Value t10498 = c2_10939; ({ const Value t10499[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10498, NM(329), SITE(6724), t10499, uint32_t(4)); }); });
(void)({ const Value t10500 = K_10940; ({ const Value t10501[] = {({ const Value t10502[] = {base9_10943, TX(434), Value(0.5)}; call(G.blend2_742, undefined, t10502, uint32_t(3)); }), Value(0.011)}; invoke(t10500, NM(279), SITE(6725), t10501, uint32_t(2)); }); });
for (Walk t10503(listed({Value((-1.0)), Value(1.0)})); t10503.next();) { Value s2_10951 = t10503.now();
(void)({ const Value t10504 = K_10940; ({ const Value t10505[] = {Value((num(s2_10951) * 0.027)), Value(0.096), Value(0.0105), TX(564)}; invoke(t10504, NM(783), SITE(6726), t10505, uint32_t(4)); }); });
}
if (truthy(get(K_10940, NM(183), SITE(6727)))) {
{
(void)({ const Value t10506 = c2_10939; invoke(t10506, NM(141), SITE(6728), nullptr, uint32_t(0)); });
(void)({ const Value t10507 = c2_10939; ({ const Value t10508[] = {Value((-0.008)), Value(0.05)}; invoke(t10507, NM(148), SITE(6729), t10508, uint32_t(2)); }); });
(void)({ const Value t10509 = c2_10939; ({ const Value t10510[] = {Value((-0.004)), Value(0.044)}; invoke(t10509, NM(147), SITE(6730), t10510, uint32_t(2)); }); });
(void)({ const Value t10511 = c2_10939; ({ const Value t10512[] = {Value(0.008), Value(0.05)}; invoke(t10511, NM(148), SITE(6731), t10512, uint32_t(2)); }); });
(void)({ const Value t10513 = c2_10939; ({ const Value t10514[] = {Value(0.004), Value(0.044)}; invoke(t10513, NM(147), SITE(6732), t10514, uint32_t(2)); }); });
(void)({ const Value t10515 = K_10940; ({ const Value t10516[] = {TX(565), Value(0.006)}; invoke(t10515, NM(279), SITE(6733), t10516, uint32_t(2)); }); });
(void)({ const Value t10517 = c2_10939; invoke(t10517, NM(141), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10518 = c2_10939; ({ const Value t10519[] = {Value((-0.024)), Value(0.024)}; invoke(t10518, NM(148), SITE(6735), t10519, uint32_t(2)); }); });
(void)({ const Value t10520 = c2_10939; ({ const Value t10521[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10520, NM(329), SITE(6736), t10521, uint32_t(4)); }); });
(void)({ const Value t10522 = K_10940; ({ const Value t10523[] = {TX(566), Value(0.0055)}; invoke(t10522, NM(279), SITE(6737), t10523, uint32_t(2)); }); });
}
}
return undefined;
}
// r 27076
Value w726(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11366 = c.fn->held_()[0];  Value l_11391 = restArgs(c, 0); 
return ({ Arr* t12094 = array(2); t12094->push(seed2_11366); spread(t12094, l_11391); const Value t12094r = call(G.hash2_912, undefined, t12094->a, uint32_t(t12094->n)); keep(t12094); t12094r; });
}
// function 27379
Value w758(const Call& c) { (void)c;   const Value near13_11558 = c.fn->held_()[0]; const Value i_11542 = c.fn->held_()[1];  Value X_11579 = c[0]; 
return add(f754(X_11579, i_11542), Value(0.25));
}
// P14 27499
Value f780(Value q2_11706, Value mixc14_11694, Value L2_11695) { Globals& G = *now_; 
Value o_11707 = ({ const Value t12465[] = {({ const Value t12466 = L2_11695; ({ const Value t12467[] = {q2_11706}; invoke(t12466, NM(237), SITE(7984), t12467, uint32_t(1)); }); }), get(L2_11695, NM(63), SITE(7985)), Value(0.12)}; call(mixc14_11694, undefined, t12465, uint32_t(3)); });
return (less(get(L2_11695, NM(189), SITE(7987)), Value(0.01), 1) ? ({ const Value t12468[] = {o_11707, ({ const Value t12469[] = {q2_11706}; call(G.lampOn_919, undefined, t12469, uint32_t(1)); }), Value((0.42 * num(get(L2_11695, NM(189), SITE(7986)))))}; call(mixc14_11694, undefined, t12468, uint32_t(3)); }) : o_11707);
}
Value w780(const Call& c) { (void)c; const Value mixc14_11694 = c.fn->held_()[0]; const Value L2_11695 = c.fn->held_()[1]; return Value(f780(c[0], mixc14_11694, L2_11695)); }
// function 28177
Value w810(const Call& c) { (void)c;   const Value c2_11827 = c.fn->held_()[0]; const Value K_11825 = c.fn->held_()[1]; const Value i_11826 = c.fn->held_()[2]; const Value key7_11851 = c.fn->held_()[3]; const Value B12_11858 = c.fn->held_()[4]; const double x_11859 = num(c.fn->held_()[5]); const double w_11860 = num(c.fn->held_()[6]); const double up6_11855 = num(c.fn->held_()[7]); const Value draw4_11856 = c.fn->held_()[8]; const Value ink_11834 = c.fn->held_()[9]; const Value z_11852 = c.fn->held_()[10];   
(void)({ const Value t12826 = c2_11827; invoke(t12826, NM(54), SITE(8250), nullptr, uint32_t(0)); });
(void)({ const Value t12827 = K_11825; ({ const Value t12828[] = {glue({TX(18), Value(Jround(num(get(i_11826, NM(64), SITE(8251))))), TX(103), key7_11851}), ({ const Value t12829 = B12_11858; ({ const Value t12830[] = {Value(x_11859)}; invoke(t12829, NM(90), SITE(8252), t12830, uint32_t(1)); }); }), ({ const Value t12831 = B12_11858; ({ const Value t12832[] = {Value(0.0), Value(x_11859)}; invoke(t12831, NM(207), SITE(8253), t12832, uint32_t(2)); }); }), get(B12_11858, NM(200), SITE(8254)), listed({Value((-w_11860)), Value(up6_11855), Value(w_11860), Value(1.6)}), Value(function(w811, "", 2, {draw4_11856}, 2)), Value(function(w812, "", 1, {i_11826, ink_11834, z_11852}, 2))}; invoke(t12827, NM(619), SITE(8255), t12828, uint32_t(7)); }); });
(void)({ const Value t12833 = c2_11827; invoke(t12833, NM(61), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
}
// function 28402
Value w847(const Call& c) { (void)c;     Value y_12017 = c[0]; 
return listed({listed({Value((-19.2)), y_12017}), listed({Value((-18.65)), y_12017})});
}
// function 28937
Value w903(const Call& c) { (void)c;   const Value S37_12151 = c.fn->held_()[0];  Value a2_12159 = c[0]; Value i_12160 = c[1]; 
return ({ const Value t14099 = a2_12159; ({ const Value t14100[] = {add(Value((num(get(S37_12151, NM(0), SITE(8944))) - 1.0)), i_12160), get(S37_12151, NM(88), SITE(8945))}; invoke(t14099, NM(898), SITE(8946), t14100, uint32_t(2)); }); });
}
// function 29458
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12333 = c[0]; 
Value o_12334 = ({ const Value t15163 = S37_12333; ({ const Value t15164[] = {({ Obj* t15165 = object(3); copyInto(t15165, ({ const Value t15166 = S37_12333; ({ const Value t15167[] = {TX(16)}; invoke(t15166, NM(889), SITE(9696), t15167, uint32_t(1)); }); })); t15165->put(NM(125), Value(6.0)); t15165->put(NM(126), TX(61)); Value{t15165}; }), TX(35)}; invoke(t15163, NM(900), SITE(9697), t15164, uint32_t(2)); }); });
(void)({ const Value t15168 = TX(924); set(o_12334, NM(10), t15168, SITE(9698)); t15168; });
Value l_12335 = Value(array());
{ double i_12336 = 0.0;
for (; (i_12336 < 9.0); (i_12336 = (i_12336 + 1.0))) {
(void)({ const Value t15170 = l_12335; ({ const Value t15171[] = {({ const Value t15172 = S37_12333; ({ const Value t15173[] = {TX(1020), null, made(SHAPE(202), {({ Value t15174 = add(get(o_12334, NM(0), SITE(9699)), Value(1.0)); add(t15174, Value((i_12336 * 0.42))); }), ({ double t15177 = (num(get(S37_12333, NM(88), SITE(9700))) - 0.1); add(Value(t15177), ({ const Value t15175 = S37_12333; ({ const Value t15176[] = {Value((-0.2)), Value(0.2)}; invoke(t15175, NM(97), SITE(9701), t15176, uint32_t(2)); }); })); }), TX(70), ({ const Value t15178 = S37_12333; ({ const Value t15179[] = {Value(0.9), Value(1.1)}; invoke(t15178, NM(97), SITE(9702), t15179, uint32_t(2)); }); })})}; invoke(t15172, NM(901), SITE(9703), t15173, uint32_t(3)); }); })}; invoke(t15170, NM(5), SITE(9704), t15171, uint32_t(1)); }); });
} }
(void)({ const Value t15180 = S37_12333; ({ const Value t15181[] = {TX(1021), Value((-18.0)), element(l_12335, 5.0)}; invoke(t15180, NM(882), SITE(9705), t15181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15182 = S37_12333; ({ Arr* t15183 = array(2); t15183->push(({ const Value t15184 = o_12334; ({ const Value t15185[] = {Value((num(get(S37_12333, NM(0), SITE(9706))) - 3.0)), get(S37_12333, NM(88), SITE(9707)), made(SHAPE(175), {Value(0.8)})}; invoke(t15184, NM(898), SITE(9708), t15185, uint32_t(3)); }); })); spread(t15183, ({ const Value t15186 = l_12335; ({ const Value t15187[] = {Value(function(w990, "", 2, {S37_12333}, 2))}; invoke(t15186, NM(41), SITE(9709), t15187, uint32_t(1)); }); })); const Value t15183r = invoke(t15182, NM(240), SITE(9710), t15183->a, uint32_t(t15183->n)); keep(t15183); t15183r; }); })});
(void)(co_await Each{({ const Value t15188 = S37_12333; ({ Arr* t15189 = array(2); t15189->push(({ const Value t15190 = o_12334; ({ const Value t15191[] = {TX(725), Value(5.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15190, NM(902), SITE(9711), t15191, uint32_t(3)); }); })); spread(t15189, ({ const Value t15192 = l_12335; ({ const Value t15193[] = {Value(function(w991, "", 1, {S37_12333}, 2))}; invoke(t15192, NM(41), SITE(9712), t15193, uint32_t(1)); }); })); const Value t15189r = invoke(t15188, NM(240), SITE(9713), t15189->a, uint32_t(t15189->n)); keep(t15189); t15189r; }); })});
(void)(co_await Each{({ const Value t15194 = S37_12333; ({ Arr* t15195 = array(2); spread(t15195, ({ const Value t15196 = l_12335; ({ const Value t15197[] = {Value(function(w993, "", 1, {S37_12333}, 2))}; invoke(t15196, NM(41), SITE(9714), t15197, uint32_t(1)); }); })); t15195->push(({ const Value t15198 = o_12334; ({ const Value t15199[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t15198, NM(904), SITE(9715), t15199, uint32_t(2)); }); })); const Value t15195r = invoke(t15194, NM(240), SITE(9716), t15195->a, uint32_t(t15195->n)); keep(t15195); t15195r; }); })});
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29852
static Sleeper g1054(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12466 = c.fn->held_()[0]; const Value v_12468 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16047 = c2_12466; ({ const Value t16048[] = {Value((num(get(v_12468, NM(0), SITE(10277))) - 1.2)), get(v_12468, NM(91), SITE(10278)), made(SHAPE(175), {Value(1.1)})}; invoke(t16047, NM(898), SITE(10279), t16048, uint32_t(3)); }); })});
co_return undefined;
}
Value w1054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30918
Value w1173(const Call& c) { (void)c;   const Value S37_12733 = c.fn->held_()[0];  Value m3_12740 = c[0]; Value i_12741 = c[1]; 
(void)({ const Value t18402 = TX(571); set(m3_12740, NM(926), t18402, SITE(11909)); t18402; });
(void)({ const double t18403 = 1.0; set(m3_12740, NM(738), Value(t18403), SITE(11910)); t18403; });
if (less(i_12741, Value(3.0), 0)) {
{
(void)({ const double t18404 = (equal(i_12741, Value(1.0)) ? 2.35 : 1.0); set(m3_12740, NM(616), Value(t18404), SITE(11911)); t18404; });
(void)({ const Value t18405 = get(S37_12733, NM(88), SITE(11912)); set(m3_12740, NM(88), t18405, SITE(11913)); t18405; });
}
}
return undefined;
}
// pose3 31076
Value f1198(Value p_12792, Value secs_12793, Value o_12794, Value S37_12780, Value a2_12785) { if (missing(o_12794)) o_12794 = Value(object()); 
Value t0_12795 = get(S37_12780, NM(104), SITE(12132));
return ({ const Value t18718 = a2_12785; ({ const Value t18719[] = {p_12792, Value(function(w1199, "", 0, {S37_12780, t0_12795, secs_12793}, 2)), ({ Obj* t18720 = object(2); t18720->put(NM(941), Value(60.0)); copyInto(t18720, o_12794); Value{t18720}; })}; invoke(t18718, NM(902), SITE(12133), t18719, uint32_t(3)); }); });
}
// function 31572
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12949 = c.fn->held_()[0]; const Value o_12953 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19690 = S37_12949; ({ const Value t19691[] = {Value(9.0)}; invoke(t19690, NM(835), SITE(12714), t19691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19692 = o_12953; ({ const Value t19693[] = {Value((num(get(S37_12949, NM(0), SITE(12715))) - 1.2)), get(S37_12949, NM(88), SITE(12716))}; invoke(t19692, NM(898), SITE(12717), t19693, uint32_t(2)); }); })});
(void)({ const double t19694 = 1.0; set(o_12953, NM(96), Value(t19694), SITE(12718)); t19694; });
(void)(co_await Each{({ const Value t19695 = o_12953; ({ const Value t19696[] = {TX(752), Value(5.0)}; invoke(t19695, NM(902), SITE(12719), t19696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19697 = o_12953; ({ const Value t19698[] = {TX(806), Value(2.0)}; invoke(t19697, NM(902), SITE(12720), t19698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19699 = o_12953; ({ const Value t19700[] = {Value((-1.0))}; invoke(t19699, NM(904), SITE(12721), t19700, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32367
Value w1335(const Call& c) { (void)c;   const Value more7_13212 = c.fn->held_()[0];   
return ({ const Value t21341 = more7_13212; ({ const Value t21342[] = {Value(function(w1336, "", 1, {}, 2))}; invoke(t21341, NM(276), SITE(13782), t21342, uint32_t(1)); }); });
}
// function 33645
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13310 = c[0]; 
Value l_13311 = ({ const Value t21905[] = {S37_13310, listed({TX(934), TX(711)}), Value(3.0)}; call(G.group4_997, undefined, t21905, uint32_t(3)); }); Value m3_13312 = ({ const Value t21906 = S37_13310; ({ const Value t21907[] = {TX(876), TX(35)}; invoke(t21906, NM(900), SITE(14130), t21907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21908 = S37_13310; ({ Arr* t21909 = array(2); t21909->push(({ const Value t21910 = m3_13312; ({ const Value t21911[] = {Value((num(get(S37_13310, NM(0), SITE(14131))) - 3.2)), get(S37_13310, NM(88), SITE(14132)), G.slow2_996}; invoke(t21910, NM(898), SITE(14133), t21911, uint32_t(3)); }); })); spread(t21909, ({ const Value t21912 = l_13311; ({ const Value t21913[] = {Value(function(w1357, "", 2, {S37_13310}, 2))}; invoke(t21912, NM(41), SITE(14134), t21913, uint32_t(1)); }); })); const Value t21909r = invoke(t21908, NM(240), SITE(14135), t21909->a, uint32_t(t21909->n)); keep(t21909); t21909r; }); })});
(void)({ const double t21914 = 1.0; set(m3_13312, NM(96), Value(t21914), SITE(14136)); t21914; });
Value far6_13313 = ({ const Value t21915 = l_13311; ({ const Value t21916[] = {Value(function(w1358, "", 2, {S37_13310}, 2))}; invoke(t21915, NM(41), SITE(14137), t21916, uint32_t(1)); }); });
for (Walk t21917(far6_13313); t21917.next();) { const Value t21918 = listOf(t21917.now()); Value a2_13319 = element(t21918, 0.0); Value x_13320 = element(t21918, 1.0);
{
(void)(co_await Each{({ const Value t21919[] = {S37_13310, a2_13319, x_13320, Value(0.5)}; call(G.bound_5586, undefined, t21919, uint32_t(4)); })});
(void)({ const double t21920 = (-1.0); set(a2_13319, NM(96), Value(t21920), SITE(14138)); t21920; });
(void)(co_await Each{({ const Value t21921 = a2_13319; ({ const Value t21922[] = {TX(781), Value(1.4)}; invoke(t21921, NM(902), SITE(14139), t21922, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21923 = m3_13312; ({ const Value t21924[] = {TX(964), Value(2.0)}; invoke(t21923, NM(902), SITE(14140), t21924, uint32_t(2)); }); })});
const Value t21927 = listOf(element(({ const Value t21925 = far6_13313; ({ const Value t21926[] = {Value(function(w1359, "", 2, {}, 2))}; invoke(t21925, NM(21), SITE(14141), t21926, uint32_t(1)); }); }), 0.0)); Value w_13314 = element(t21927, 0.0);
(void)(co_await Each{({ const Value t21928 = S37_13310; ({ const Value t21929[] = {({ const Value t21930 = w_13314; ({ const Value t21931[] = {TX(780), Value(2.4)}; invoke(t21930, NM(902), SITE(14142), t21931, uint32_t(2)); }); }), ({ const Value t21932 = m3_13312; ({ const Value t21933[] = {TX(806), Value(2.0)}; invoke(t21932, NM(902), SITE(14143), t21933, uint32_t(2)); }); })}; invoke(t21928, NM(240), SITE(14144), t21929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21934 = S37_13310; ({ Arr* t21935 = array(2); t21935->push(({ const Value t21936 = m3_13312; ({ const Value t21937[] = {Value(1.0), G.slow2_996}; invoke(t21936, NM(904), SITE(14145), t21937, uint32_t(2)); }); })); spread(t21935, ({ const Value t21938 = l_13311; ({ const Value t21939[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21938, NM(41), SITE(14146), t21939, uint32_t(1)); }); })); const Value t21935r = invoke(t21934, NM(240), SITE(14147), t21935->a, uint32_t(t21935->n)); keep(t21935); t21935r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 36559
Value f1452(Value l_13732, Value c2_13681) { 
(void)({ const Value t23333 = c2_13681; invoke(t23333, NM(141), SITE(15227), nullptr, uint32_t(0)); });
for (Walk t23334(l_13732); t23334.next();) { const Value t23335 = listOf(t23334.now()); Value a2_13733 = element(t23335, 0.0); Value b_13734 = element(t23335, 1.0); Value t_13735 = element(t23335, 2.0);
(void)({ const Value t23336 = c2_13681; ({ const Value t23337[] = {Value((num(a2_13733) - (num(t_13735) / 2.0))), b_13734}; invoke(t23336, NM(147), SITE(15228), t23337, uint32_t(2)); }); });
}
{ double i_13736 = (num(lengthOf(l_13732, SITE(15229))) - 1.0);
for (; (i_13736 >= 0.0); (i_13736 = (i_13736 - 1.0))) {
(void)({ const Value t23339 = c2_13681; ({ const Value t23340[] = {({ Value t23341 = element(element(l_13732, i_13736), 0.0); add(t23341, Value((num(element(element(l_13732, i_13736), 2.0)) / 2.0))); }), element(element(l_13732, i_13736), 1.0)}; invoke(t23339, NM(147), SITE(15230), t23340, uint32_t(2)); }); });
} }
(void)({ const Value t23342 = c2_13681; invoke(t23342, NM(146), SITE(15231), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 36664
Value f1463(Value i_13769, Value l_13770, bool far6_13771, Value q2_13687, Value C4_13690, Value c2_13681, bool big3_13692) { 
Value f3_13772 = (truthy(get(q2_13687, NM(248), SITE(15319))) ? (far6_13771 ? get(C4_13690, NM(988), SITE(15315)) : get(C4_13690, NM(248), SITE(15316))) : (far6_13771 ? get(C4_13690, NM(289), SITE(15317)) : get(C4_13690, NM(166), SITE(15318))));
(void)f1452(l_13770, c2_13681);
(void)({ const Value t23435 = f3_13772; set(c2_13681, NM(49), t23435, SITE(15320)); t23435; });
(void)({ const Value t23436 = c2_13681; invoke(t23436, NM(143), SITE(15321), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23438 = ({ const Value t23437 = get(q2_13687, NM(989), SITE(15322)); truthy(t23437) ? t23437 : get(q2_13687, NM(990), SITE(15323)); }); truthy(t23438) ? t23438 : get(q2_13687, NM(817), SITE(15324)); }))) {
{
(void)({ const Value t23439 = c2_13681; invoke(t23439, NM(54), SITE(15325), nullptr, uint32_t(0)); });
(void)({ const Value t23440 = c2_13681; invoke(t23440, NM(262), SITE(15326), nullptr, uint32_t(0)); });
Value H6_13773 = element(element(get(q2_13687, NM(113), SITE(15327)), i_13769), 1.0);
if (truthy(get(q2_13687, NM(989), SITE(15328)))) {
{
(void)({ const Value t23441 = (far6_13771 ? get(C4_13690, NM(991), SITE(15329)) : element(C4_13690, element(get(q2_13687, NM(989), SITE(15330)), 0.0))); set(c2_13681, NM(49), t23441, SITE(15331)); t23441; });
(void)({ const Value t23442 = c2_13681; ({ const Value t23443[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_13773) * num(element(get(q2_13687, NM(989), SITE(15332)), 1.0))) + 0.1))}; invoke(t23442, NM(243), SITE(15333), t23443, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13687, NM(990), SITE(15334)))) {
{
(void)({ const Value t23444 = get(C4_13690, NM(766), SITE(15335)); set(c2_13681, NM(49), t23444, SITE(15336)); t23444; });
(void)({ const Value t23445 = c2_13681; ({ const Value t23446[] = {Value((-3.0)), Value((num(H6_13773) * 0.42)), Value(6.0), Value((num(H6_13773) * 0.16))}; invoke(t23445, NM(243), SITE(15337), t23446, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23447 = get(q2_13687, NM(817), SITE(15338)); !truthy(t23447) ? t23447 : Value(big3_13692); }))) {
{
(void)({ const Value t23448 = get(C4_13690, NM(766), SITE(15339)); set(c2_13681, NM(140), t23448, SITE(15340)); t23448; });
(void)({ const double t23449 = (num(get(q2_13687, NM(817), SITE(15341))) * 0.5); set(c2_13681, NM(144), Value(t23449), SITE(15342)); t23449; });
(void)({ const Value t23450 = c2_13681; invoke(t23450, NM(141), SITE(15343), nullptr, uint32_t(0)); });
{ Value h4_13774 = Value(0.08);
for (; ({ Value t23453 = h4_13774; less(t23453, Value((num(H6_13773) * 0.95)), 0); }); (void)(h4_13774 = ({ Value t23451 = h4_13774; add(t23451, get(q2_13687, NM(817), SITE(15344))); }))) {
{
(void)({ const Value t23454 = c2_13681; ({ const Value t23455[] = {Value((-3.0)), h4_13774}; invoke(t23454, NM(148), SITE(15345), t23455, uint32_t(2)); }); });
(void)({ const Value t23456 = c2_13681; ({ const Value t23457[] = {Value(3.0), h4_13774}; invoke(t23456, NM(147), SITE(15346), t23457, uint32_t(2)); }); });
}
} }
(void)({ const Value t23458 = c2_13681; invoke(t23458, NM(145), SITE(15347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23459 = c2_13681; invoke(t23459, NM(61), SITE(15348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41836
Value w1577(const Call& c) { (void)c;     Value t_14723 = c[0]; 
return ({ const Value t25369 = t_14723; invoke(t25369, NM(1037), SITE(16601), nullptr, uint32_t(0)); });
}
// lens3 43055
Value f1643(Value y2_15108, double h4_15109, Value L2_15110, Value ctx_14749, Value tone3_14767) { 
Value g_15111 = ({ const Value t26935 = ctx_14749; ({ const Value t26936[] = {Value(0.0), add(y2_15108, Value(h4_15109)), Value(0.0), Value((num(y2_15108) - h4_15109))}; invoke(t26935, NM(233), SITE(17852), t26936, uint32_t(4)); }); });
(void)({ const Value t26937 = L2_15110; ({ const Value t26938[] = {Value(function(w1644, "", 2, {g_15111, L2_15110, tone3_14767}, 2))}; invoke(t26937, NM(12), SITE(17853), t26938, uint32_t(1)); }); });
return g_15111;
}
// function 48945
Value w1729(const Call& c) { (void)c;   const double lo_16235 = num(c.fn->held_()[0]); const double hi_16236 = num(c.fn->held_()[1]);  Value p2_16239 = c[0]; 
return ({ const Value t28916 = p2_16239; ({ const Value t28917[] = {Value((-0.13)), Value(lo_16235), Value(0.26), Value((hi_16236 - lo_16235)), TX(1664), Value(0.0), Value(0.02)}; invoke(t28916, NM(108), SITE(18844), t28917, uint32_t(7)); }); });
}
// h4 50081
Value f1819(double e_16874, Value hash3_16825, Value sd_16830, Box* i_16868) { 
return ({ const Value t30060[] = {sd_16830, Value((1762.0 + e_16874)), i_16868->v}; call(hash3_16825, undefined, t30060, uint32_t(3)); });
}
// in2 50198
double f1855(Value q2_17023) { Globals& G = *now_; 
return (num(({ const Value t30259[] = {q2_17023}; call(G.base_39, undefined, t30259, uint32_t(1)); })) - 2.0);
}
// h4 51843
Value f1923(double q2_17713, Value world_17704, double n3_17709) { Globals& G = *now_; 
return ({ const Value t31483[] = {get(world_17704, NM(86), SITE(20265)), Value(q2_17713), Value(n3_17709)}; call(G.hash_29, undefined, t31483, uint32_t(3)); });
}
// done2 53555
Value f2019(Box* c2_17714) { 
(void)({ const Value t35179 = c2_17714->v; invoke(t35179, NM(143), SITE(22596), nullptr, uint32_t(0)); });
(void)({ const Value t35180 = c2_17714->v; invoke(t35180, NM(145), SITE(22597), nullptr, uint32_t(0)); });
return undefined;
}
Value w2019(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2019(c2_17714)); }
// stroll2 54277
Value f2046(Value q2_18978, Value reach6_18979, Value speed_18980, Value look7_18981, Value pet2_18982, Value friend_18983, Box* time_17729, Box* folk3_17913, Box* animal_17915, Box* note2_17816, Box* c2_17714, Box* PX_17750, Value box10_17715, Box* right_17749, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* PY_17751, Value world_17716, Box* land_17732, Box* tone3_17811, Box* L2_17771, Box* line8_17807, Box* airy2_17809, Box* carX_17745, Box* s2_17737, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* lives_17909, Box* herd_17917, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { 
double T5_18984 = ((num(reach6_18979) * 2.0) / num(speed_18980)); double u_18985 = Jmod(num(({ double t35659 = (num(time_17729->v) / T5_18984); add(Value(t35659), ({ const Value t35657 = q2_18978; ({ const Value t35658[] = {Value(1.0)}; invoke(t35657, NM(108), SITE(22871), t35658, uint32_t(1)); }); })); })), 2.0); double go4_18986 = ((u_18985 < 1.0) ? u_18985 : (2.0 - u_18985)); double dir_18987 = ((u_18985 < 1.0) ? 1.0 : (-1.0)); Value X13_18988 = ({ Value t35660 = get(q2_18978, NM(64), SITE(22872)); add(t35660, Value((((go4_18986 - 0.5) * 2.0) * num(reach6_18979)))); }); double walk4_18989 = ({ double t35661 = ((((go4_18986 * num(reach6_18979)) * 2.0) / 0.72) * M_PI); (t35661 * (truthy(get(look7_18981, NM(117), SITE(22874))) ? (1.0 / num(get(look7_18981, NM(117), SITE(22873)))) : 1.0)); });
(void)({ Value t35663 = get(q2_18978, NM(88), SITE(22875)); f2044(X13_18988, t35663, ({ Obj* t35662 = object(5); copyInto(t35662, look7_18981); t35662->put(NM(93), Value(walk4_18989)); t35662->put(NM(96), Value(dir_18987)); t35662->put(NM(901), pet2_18982); t35662->put(NM(1), add(Value(700000.0), get(q2_18978, NM(92), SITE(22876)))); Value{t35662}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
if (truthy(friend_18983)) {
(void)({ double t35665 = (num(X13_18988) - (dir_18987 * 1.1)); Value t35666 = get(q2_18978, NM(88), SITE(22877)); f2044(Value(t35665), t35666, ({ Obj* t35664 = object(5); copyInto(t35664, friend_18983); t35664->put(NM(93), Value((walk4_18989 + 1.0))); t35664->put(NM(96), Value(dir_18987)); t35664->put(NM(117), Value(0.97)); t35664->put(NM(1), add(Value(800000.0), get(q2_18978, NM(92), SITE(22878)))); Value{t35664}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
if (truthy(pet2_18982)) {
(void)({ Value t35670 = add(X13_18988, Value((dir_18987 * 1.5))); Value t35671 = get(q2_18978, NM(88), SITE(22879)); f2047(pet2_18982, t35670, t35671, made(SHAPE(393), {Value(dir_18987), Value((walk4_18989 * 1.8)), ({ Value t35669 = listed({TX(1799), TX(1800), TX(1801)}); element(t35669, double(i32((num(({ const Value t35667 = q2_18978; ({ const Value t35668[] = {Value(6.0)}; invoke(t35667, NM(108), SITE(22880), t35668, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17729->v) * 5.0))}), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, airy2_17809, time_17729, line8_17807, WX_17772, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17715 = c.fn->held_()[6]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17717 = c.fn->held_()[27]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2046(c[0], c[1], c[2], c[3], c[4], c[5], time_17729, folk3_17913, animal_17915, note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// function 54388
Value w2061(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19094 = c[0]; Value i_19095 = c[1]; 
return ({ const Value t35989 = c2_17714->v; const Value t35990 = element(t35989, (truthy(i_19095) ? TX(89) : TX(90))); ({ const Value t35991[] = {element(p_19094, 0.0), Value(({ Value t35992 = element(p_19094, 1.0); (num(t35992) - num(element(p_19094, 2.0))); }))}; call(t35990, t35989, t35991, uint32_t(2)); }); });
}
// flush2 54646
Value f2069(Box* l_19121, Box* c2_17714, Box* PX_17750, Box* PY_17751, Value world_17716, Value low9_19120, Value up6_19119, double m3_19115, Value z_19113, Box* L2_17771, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (less(lengthOf(l_19121->v, SITE(23092)), Value(2.0), 1)) {
{
(void)({ const Value t36021 = c2_17714->v; invoke(t36021, NM(141), SITE(23093), nullptr, uint32_t(0)); });
for (Walk t36022(l_19121->v); t36022.next();) { const Value t36023 = listOf(t36022.now()); Value X_19131 = element(t36023, 0.0); Value h5_19132 = element(t36023, 1.0);
(void)({ const Value t36024 = c2_17714->v; ({ const Value t36025[] = {f2154(X_19131, f2063(X_19131, world_17716), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36028 = add(({ const Value t36026 = world_17716; ({ const Value t36027[] = {X_19131}; invoke(t36026, NM(344), SITE(23094), t36027, uint32_t(1)); }); }), h5_19132); f2155(t36028, f2063(X_19131, world_17716), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36024, NM(147), SITE(23095), t36025, uint32_t(2)); }); });
}
{ double i_19133 = (num(lengthOf(l_19121->v, SITE(23096))) - 1.0);
for (; (i_19133 >= 0.0); (i_19133 = (i_19133 - 1.0))) {
(void)({ const Value t36030 = c2_17714->v; ({ const Value t36031[] = {({ Value t36034 = element(({ Value t36032 = l_19121->v; element(t36032, i_19133); }), 0.0); f2154(t36034, f2063(element(({ Value t36033 = l_19121->v; element(t36033, i_19133); }), 0.0), world_17716), carX_17745, s2_17737, f3_17735, dz_17727); }), Value(({ Value t36039 = ({ const Value t36035 = world_17716; ({ const Value t36036[] = {element(({ Value t36037 = l_19121->v; element(t36037, i_19133); }), 0.0)}; invoke(t36035, NM(344), SITE(23097), t36036, uint32_t(1)); }); }); f2155(t36039, f2063(element(({ Value t36038 = l_19121->v; element(t36038, i_19133); }), 0.0), world_17716), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36030, NM(147), SITE(23098), t36031, uint32_t(2)); }); });
} }
(void)({ const Value t36040 = c2_17714->v; invoke(t36040, NM(146), SITE(23099), nullptr, uint32_t(0)); });
(void)({ Value t36043 = c2_17714->v; ({ const Value t36042 = ({ const Value t36041[] = {low9_19120}; call(G.css_1467, undefined, t36041, uint32_t(1)); }); set(t36043, NM(49), t36042, SITE(23100)); t36042; }); });
(void)({ const Value t36044 = c2_17714->v; invoke(t36044, NM(143), SITE(23101), nullptr, uint32_t(0)); });
(void)({ const Value t36045 = c2_17714->v; invoke(t36045, NM(141), SITE(23102), nullptr, uint32_t(0)); });
for (Walk t36046(l_19121->v); t36046.next();) { const Value t36047 = listOf(t36046.now()); Value X_19134 = element(t36047, 0.0); Value h5_19135 = element(t36047, 1.0);
(void)({ const Value t36048 = c2_17714->v; ({ const Value t36049[] = {f2154(X_19134, f2063(X_19134, world_17716), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36052 = add(({ const Value t36050 = world_17716; ({ const Value t36051[] = {X_19134}; invoke(t36050, NM(344), SITE(23103), t36051, uint32_t(1)); }); }), h5_19135); f2155(t36052, f2063(X_19134, world_17716), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36048, NM(147), SITE(23104), t36049, uint32_t(2)); }); });
}
(void)({ Value t36055 = c2_17714->v; ({ const Value t36054 = ({ const Value t36053[] = {up6_19119}; call(G.css_1467, undefined, t36053, uint32_t(1)); }); set(t36055, NM(140), t36054, SITE(23105)); t36054; }); });
(void)({ const double t36056 = Jmax(1.6, (0.16 * m3_19115)); set(c2_17714->v, NM(144), Value(t36056), SITE(23106)); t36056; });
(void)({ const Value t36057 = c2_17714->v; invoke(t36057, NM(145), SITE(23107), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36058 = l_19121->v; ({ const Value t36059[] = {Value(function(w2070, "", 1, {}, 2))}; invoke(t36058, NM(8), SITE(23108), t36059, uint32_t(1)); }); }))) {
{
(void)({ const Value t36060 = c2_17714->v; invoke(t36060, NM(141), SITE(23109), nullptr, uint32_t(0)); });
for (Walk t36061(listed({Value(0.3), Value(0.55), Value(0.8)})); t36061.next();) { Value e_19137 = t36061.now();
{
bool pen7_19138 = false;
for (Walk t36062(l_19121->v); t36062.next();) { const Value t36063 = listOf(t36062.now()); Value X_19139 = element(t36063, 0.0); Value h5_19140 = element(t36063, 1.0);
{
if (less(h5_19140, Value(0.9), 0)) {
{
(void)(pen7_19138 = false);
continue;
}
}
Value x_19141 = f2154(X_19139, z_19113, carX_17745, s2_17737, f3_17735, dz_17727); double y_19142 = f2155(({ Value t36069 = ({ Value t36066 = ({ const Value t36064 = world_17716; ({ const Value t36065[] = {X_19139}; invoke(t36064, NM(344), SITE(23110), t36065, uint32_t(1)); }); }); add(t36066, Value((num(h5_19140) * num(e_19137)))); }); add(t36069, Value((0.05 * num(({ const Value t36067[] = {get(world_17716, NM(86), SITE(23111)), Value(834.0), Value(({ double t36068 = (num(X_19139) / 9.0); (t36068 + (num(e_19137) * 9.0)); }))}; call(G.noise_30, undefined, t36067, uint32_t(3)); }))))); }), z_19113, yh_17747, H0_17744, f3_17735, dz_17727);
if (pen7_19138) { (void)({ const Value t36070 = c2_17714->v; ({ const Value t36071[] = {x_19141, Value(y_19142)}; invoke(t36070, NM(147), SITE(23112), t36071, uint32_t(2)); }); });
 } else { (void)({ const Value t36072 = c2_17714->v; ({ const Value t36073[] = {x_19141, Value(y_19142)}; invoke(t36072, NM(148), SITE(23113), t36073, uint32_t(2)); }); });
 }
(void)(pen7_19138 = true);
}
}
}
}
(void)({ Value t36077 = c2_17714->v; ({ const Value t36076 = ({ const Value t36074[] = {({ const Value t36075[] = {low9_19120, get(L2_17771->v, NM(63), SITE(23114)), Value(0.35)}; call(G.mixc_1468, undefined, t36075, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t36074, uint32_t(2)); }); set(t36077, NM(140), t36076, SITE(23115)); t36076; }); });
(void)({ const double t36078 = 0.7; set(c2_17714->v, NM(144), Value(t36078), SITE(23116)); t36078; });
(void)({ const Value t36079 = c2_17714->v; invoke(t36079, NM(145), SITE(23117), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_19121->v = Value(array()));
return undefined;
}
// txt 55032
Value f2110(Value t_19367, Value x_19368, Value y_19369, Value col_19370, double size2_19371, double w2_19372, Box* c2_17714) { Globals& G = *now_; if (missing(size2_19371)) size2_19371 = 11.0; if (missing(w2_19372)) w2_19372 = 600.0; 
(void)({ Value t36793 = c2_17714->v; ({ const Value t36792 = ({ const Value t36791[] = {Value(size2_19371), Value(w2_19372)}; call(G.F_114, undefined, t36791, uint32_t(2)); }); set(t36793, NM(48), t36792, SITE(23526)); t36792; }); });
(void)({ const Value t36794 = TX(34); set(c2_17714->v, NM(52), t36794, SITE(23527)); t36794; });
(void)({ const Value t36795 = col_19370; set(c2_17714->v, NM(49), t36795, SITE(23528)); t36795; });
(void)({ const Value t36796 = c2_17714->v; ({ const Value t36797[] = {t_19367, x_19368, y_19369}; invoke(t36796, NM(53), SITE(23529), t36797, uint32_t(3)); }); });
(void)({ const Value t36798 = TX(35); set(c2_17714->v, NM(52), t36798, SITE(23530)); t36798; });
return undefined;
}
// function 55425
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   Box* X_19557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_19566 = c[0]; 
return Value(((((equal(get(i_19566, NM(9), SITE(23834)), TX(45)) || equal(get(i_19566, NM(9), SITE(23835)), TX(44))) && ({ Value t37284 = X_19557->v; less(t37284, Value((num(get(i_19566, NM(64), SITE(23836))) - 5.0)), 1); })) && ({ Value t37285 = X_19557->v; less(t37285, add(get(i_19566, NM(65), SITE(23837)), Value(5.0)), 0); })) || (equal(get(i_19566, NM(9), SITE(23838)), TX(17)) && ({ double t37287 = std::fabs(({ Value t37286 = X_19557->v; (num(t37286) - num(get(i_19566, NM(64), SITE(23839)))); })); less(Value(t37287), add(get(G.STOP_553, NM(80), SITE(23840)), Value(8.0)), 0); }))));
}
// unlit2 51945
bool f2164(Value o_19764) { 
return (equal(get(o_19764, NM(833), SITE(24068)), Value(1.0)) || equal(get(o_19764, NM(833), SITE(24069)), Value(true)));
}
// now3 51947
Value f2166(Value q2_19766, Box* doy_17760) { 
return (equal(Value(kindOf(q2_19766)), TX(98)) ? ({ const Value t37719[] = {doy_17760->v}; call(q2_19766, undefined, t37719, uint32_t(1)); }) : q2_19766);
}
Value w2166(const Call& c) { (void)c; Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2166(c[0], doy_17760)); }
// line8 55828
Value f2272(Value l_20244, Value c2_20225, Value x_20229, double a2_20234, Value b_20235, Value w_20231, double base9_20249, Box* lo_20245, double span6_20248, Value h4_20232, Value air_20247) { 
return ({ const Value t38458 = l_20244; ({ const Value t38459[] = {Value(function(w2273, "", 2, {c2_20225, x_20229, Value(a2_20234), b_20235, w_20231, Value(base9_20249), Value(reinterpret_cast<uint64_t>(lo_20245), 0), Value(span6_20248), h4_20232, air_20247}, 2))}; invoke(t38458, NM(12), SITE(24645), t38459, uint32_t(1)); }); });
}
// function 56974
Value w2287(const Call& c) { (void)c;   const Value K_20332 = c.fn->held_()[0]; const Value R3_20338 = c.fn->held_()[1]; const double d_20349 = num(c.fn->held_()[2]);  Value z_20350 = c[0]; 
return listed({({ const Value t38671 = K_20332; ({ const Value t38672[] = {({ Value t38677 = ({ const Value t38673 = R3_20338; ({ const Value t38674[] = {z_20350}; invoke(t38673, NM(90), SITE(24789), t38674, uint32_t(1)); }); }); add(t38677, Value(((d_20349 * num(({ const Value t38675 = R3_20338; ({ const Value t38676[] = {z_20350}; invoke(t38675, NM(30), SITE(24790), t38676, uint32_t(1)); }); }))) / 2.0))); }), z_20350}; invoke(t38671, NM(268), SITE(24791), t38672, uint32_t(2)); }); }), ({ const Value t38678 = K_20332; ({ const Value t38679[] = {({ const Value t38680 = get(K_20332, NM(63), SITE(24792)); ({ const Value t38681[] = {({ Value t38686 = ({ const Value t38682 = R3_20338; ({ const Value t38683[] = {z_20350}; invoke(t38682, NM(90), SITE(24793), t38683, uint32_t(1)); }); }); add(t38686, Value(((d_20349 * num(({ const Value t38684 = R3_20338; ({ const Value t38685[] = {z_20350}; invoke(t38684, NM(30), SITE(24794), t38685, uint32_t(1)); }); }))) / 2.0))); }), z_20350}; invoke(t38680, NM(6), SITE(24795), t38681, uint32_t(2)); }); }), z_20350}; invoke(t38678, NM(269), SITE(24796), t38679, uint32_t(2)); }); })});
}
// house2 60339
Value f2369(Value K_20870, Value P14_20871, Value r_20872, Value mat5_20873, double i_20874) { Globals& G = *now_; 
const Value t39613 = K_20870; needObject(t39613); Value L2_20875 = get(t39613, NM(154), SITE(25410)); Value c2_20876 = get(t39613, NM(110), SITE(25411)); double W8_20877 = (9.5 + (4.6 * num(({ const Value t39614[] = {Value(1.0)}; call(r_20872, undefined, t39614, uint32_t(1)); })))); Value k_20878 = ({ const Value t39615[] = {Value(2.0)}; call(r_20872, undefined, t39615, uint32_t(1)); }); Value wood4_20879 = ({ const Value t39616[] = {({ Value t39618 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t39618, double(i32((num(({ const Value t39617[] = {Value(3.0)}; call(r_20872, undefined, t39617, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39616, uint32_t(1)); }); Value trim_20880 = ({ const Value t39619[] = {({ Value t39621 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t39621, double(i32((num(({ const Value t39620[] = {Value(4.0)}; call(r_20872, undefined, t39620, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39619, uint32_t(1)); }); Value dark4_20881 = ({ const Value t39622[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_20873, undefined, t39622, uint32_t(1)); }); bool all6_20882 = less(get(P14_20871, NM(200), SITE(25412)), Value(3.4), 1);


if (less(k_20878, Value(0.3), 0)) {
{
double H6_20905 = 3.3; double top2_20906 = (5.6 + (1.2 * num(({ const Value t39623[] = {Value(5.0)}; call(r_20872, undefined, t39623, uint32_t(1)); })))); Value n3_20907 = ({ Value t39626 = get(G.NAMES5_1759, NM(1497), SITE(25413)); element(t39626, double(i32(({ Value t39625 = ({ const Value t39624[] = {Value(6.0)}; call(r_20872, undefined, t39624, uint32_t(1)); }); (num(t39625) * num(lengthOf(get(G.NAMES5_1759, NM(1497), SITE(25414)), SITE(25415)))); })) | i32(0.0))); }); Value cut3_20908 = ({ const Value t39627[] = {Value(7.0)}; call(r_20872, undefined, t39627, uint32_t(1)); });
(void)({ const Value t39628 = P14_20871; ({ const Value t39629[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20905), wood4_20879}; invoke(t39628, NM(212), SITE(25416), t39629, uint32_t(5)); }); });
(void)({ const Value t39630 = P14_20871; ({ const Value t39631[] = {(less(cut3_20908, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_20905)}), listed({Value(0.0), Value(top2_20906)}), listed({Value(W8_20877), Value(top2_20906)}), listed({Value(W8_20877), Value(H6_20905)})}) : (less(cut3_20908, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_20905)}), listed({Value(0.0), Value((top2_20906 - 0.8))}), listed({Value((W8_20877 * 0.22)), Value((top2_20906 - 0.8))}), listed({Value((W8_20877 * 0.22)), Value(top2_20906)}), listed({Value((W8_20877 * 0.78)), Value(top2_20906)}), listed({Value((W8_20877 * 0.78)), Value((top2_20906 - 0.8))}), listed({Value(W8_20877), Value((top2_20906 - 0.8))}), listed({Value(W8_20877), Value(H6_20905)})}) : listed({listed({Value(0.0), Value(H6_20905)}), listed({Value(0.0), Value((top2_20906 - 0.5))}), listed({Value((W8_20877 * 0.3)), Value((top2_20906 - 0.5))}), listed({Value((W8_20877 * 0.5)), Value((top2_20906 + 0.4))}), listed({Value((W8_20877 * 0.7)), Value((top2_20906 - 0.5))}), listed({Value(W8_20877), Value((top2_20906 - 0.5))}), listed({Value(W8_20877), Value(H6_20905)})}))), wood4_20879}; invoke(t39630, NM(211), SITE(25417), t39631, uint32_t(2)); }); });
(void)f2370(0.0, W8_20877, 0.0, (top2_20906 - 0.8), all6_20882, P14_20871, K_20870);
(void)f2373(0.8, (W8_20877 * 0.34), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)f2373(((W8_20877 - 0.8) - (W8_20877 * 0.34)), (W8_20877 * 0.34), 9.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39632 = P14_20871; ({ const Value t39633[] = {Value(((W8_20877 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark4_20881}; invoke(t39632, NM(212), SITE(25418), t39633, uint32_t(5)); }); });
(void)({ const Value t39634 = P14_20871; ({ const Value t39635[] = {Value((W8_20877 * 0.12)), Value((H6_20905 + 0.75)), Value((W8_20877 * 0.76)), Value(1.15), trim_20880}; invoke(t39634, NM(212), SITE(25419), t39635, uint32_t(5)); }); });
(void)({ const Value t39636 = P14_20871; ({ const Value t39637[] = {n3_20907, Value((W8_20877 / 2.0)), Value((H6_20905 + 1.03)), Value(Jmin(0.86, (((W8_20877 * 0.76) / num(lengthOf(n3_20907, SITE(25420)))) * 1.6))), ({ const Value t39638 = K_20870; ({ const Value t39639[] = {(truthy(({ const Value t39640[] = {trim_20880}; call(G.cutColor_1781, undefined, t39640, uint32_t(1)); })) ? G.BLACK8_1725 : G.WHITE9_1723), Value(0.9)}; invoke(t39638, NM(198), SITE(25421), t39639, uint32_t(2)); }); })}; invoke(t39636, NM(60), SITE(25422), t39637, uint32_t(5)); }); });
(void)f2372(2.75, ({ const Value t39641[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_20873, undefined, t39641, uint32_t(1)); }), P14_20871, W8_20877, trim_20880, mat5_20873, L2_20875, K_20870, c2_20876);
if (less(({ const Value t39642[] = {Value(10.0)}; call(r_20872, undefined, t39642, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t39643[] = {K_20870, ({ Obj* t39644 = object(3); copyInto(t39644, P14_20871); t39644->put(NM(90), Value(function(w2374, "X", 1, {P14_20871}, 2))); t39644->put(NM(207), Value(function(w2375, "Y", 1, {P14_20871}, 2))); Value{t39644}; }), Value((W8_20877 * 0.28)), Value(double(i32(i_20874) & i32(63.0)))}; call(G.sleeper_1771, undefined, t39643, uint32_t(4)); });
}
}
} else {
if (less(k_20878, Value(0.46), 0)) {
{
double H6_20911 = 6.6; Value n3_20912 = ({ Value t39646 = get(G.NAMES5_1759, NM(566), SITE(25423)); element(t39646, double(i32((num(({ const Value t39645[] = {Value(6.0)}; call(r_20872, undefined, t39645, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_20913 = ({ const Value t39647[] = {K_20870, Value(i_20874)}; call(G.flick_1734, undefined, t39647, uint32_t(2)); });
(void)({ const Value t39648 = P14_20871; ({ const Value t39649[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20911), wood4_20879}; invoke(t39648, NM(212), SITE(25424), t39649, uint32_t(5)); }); });
(void)f2370(0.0, W8_20877, 3.6, H6_20911, all6_20882, P14_20871, K_20870);
(void)({ const Value t39650 = P14_20871; ({ const Value t39651[] = {listed({listed({Value((-0.3)), Value(H6_20911)}), listed({Value((-0.3)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 * 0.3)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 * 0.5)), Value((H6_20911 + 1.6))}), listed({Value((W8_20877 * 0.7)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 + 0.3)), Value((H6_20911 + 0.5))}), listed({Value((W8_20877 + 0.3)), Value(H6_20911)})}), trim_20880}; invoke(t39650, NM(211), SITE(25425), t39651, uint32_t(2)); }); });
{ double e_20915 = 0.0;
for (; (e_20915 < 3.0); (e_20915 = (e_20915 + 1.0))) {
(void)({ double t39653 = (W8_20877 * (0.14 + (0.29 * e_20915))); f2371(t39653, 3.95, 1.25, 1.9, (11.0 + e_20915), P14_20871, K_20870, r_20872, all6_20882); });
} }
(void)f2373(0.7, (W8_20877 * 0.28), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)f2373(((W8_20877 - 0.7) - (W8_20877 * 0.28)), (W8_20877 * 0.28), 9.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39654 = P14_20871; ({ const Value t39655[] = {Value(((W8_20877 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t39656 = K_20870; ({ const Value t39657[] = {({ const Value t39658 = K_20870; ({ const Value t39659[] = {({ const Value t39660 = L2_20875; ({ const Value t39661[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t39660, NM(237), SITE(25426), t39661, uint32_t(1)); }); }), G.WARM8_1724, Value((0.75 * num(get(L2_20875, NM(189), SITE(25427)))))}; invoke(t39658, NM(199), SITE(25428), t39659, uint32_t(3)); }); })}; invoke(t39656, NM(198), SITE(25429), t39657, uint32_t(1)); }); })}; invoke(t39654, NM(212), SITE(25430), t39655, uint32_t(5)); }); });
(void)({ const Value t39662 = P14_20871; ({ const Value t39663[] = {listed({listed({Value(((W8_20877 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_20877 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_20877 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_20877 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t39664[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20873, undefined, t39664, uint32_t(1)); })}; invoke(t39662, NM(211), SITE(25431), t39663, uint32_t(2)); }); });
(void)({ const Value t39665 = P14_20871; ({ const Value t39666[] = {listed({listed({Value(((W8_20877 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_20877 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_20877 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_20877 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t39667[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20873, undefined, t39667, uint32_t(1)); })}; invoke(t39665, NM(211), SITE(25432), t39666, uint32_t(2)); }); });
(void)f2372(3.0, ({ const Value t39668[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_20873, undefined, t39668, uint32_t(1)); }), P14_20871, W8_20877, trim_20880, mat5_20873, L2_20875, K_20870, c2_20876);
Value l_20914 = Value(array());
{ double e_20916 = 0.0;
for (; (e_20916 <= 14.0); (e_20916 = (e_20916 + 1.0))) {
(void)({ const Value t39670 = l_20914; ({ const Value t39671[] = {listed({listed({Value(((W8_20877 * e_20916) / 14.0)), Value(3.75)}), listed({Value(((W8_20877 * e_20916) / 14.0)), Value(4.6)})})}; invoke(t39670, NM(5), SITE(25433), t39671, uint32_t(1)); }); });
} }
(void)({ const Value t39672 = P14_20871; ({ const Value t39673[] = {({ Arr* t39674 = array(2); spread(t39674, l_20914); t39674->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_20877), Value(4.62)})})); Value{t39674}; }), trim_20880, Value(0.9)}; invoke(t39672, NM(213), SITE(25434), t39673, uint32_t(3)); }); });
(void)({ const Value t39675 = P14_20871; ({ const Value t39676[] = {Value((W8_20877 * 0.2)), Value(5.98), Value((W8_20877 * 0.6)), Value(0.82), ({ const Value t39677[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_20873, undefined, t39677, uint32_t(1)); })}; invoke(t39675, NM(212), SITE(25435), t39676, uint32_t(5)); }); });
(void)({ const Value t39678[] = {K_20870, P14_20871, n3_20912, Value((W8_20877 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_20877 * 0.6) / num(lengthOf(n3_20912, SITE(25436)))) * 1.6))), get(G.NEON2_1727, NM(1079), SITE(25437)), on13_20913}; call(G.neonText_1733, undefined, t39678, uint32_t(8)); });
if (less(get(L2_20875, NM(189), SITE(25438)), Value(0.01), 1)) {
(void)({ const Value t39679[] = {K_20870, ({ const Value t39680 = P14_20871; ({ const Value t39681[] = {Value((W8_20877 / 2.0))}; invoke(t39680, NM(90), SITE(25439), t39681, uint32_t(1)); }); }), ({ const Value t39682 = P14_20871; ({ const Value t39683[] = {Value(6.0)}; invoke(t39682, NM(207), SITE(25440), t39683, uint32_t(1)); }); }), Value((5.0 * num(get(P14_20871, NM(200), SITE(25441))))), get(G.NEON2_1727, NM(1079), SITE(25442)), Value(((0.22 * num(get(L2_20875, NM(189), SITE(25443)))) * num(on13_20913)))}; call(G.glow_1731, undefined, t39679, uint32_t(6)); });
}
}
} else {
if (less(k_20878, Value(0.62), 0)) {
{
double fl_20917 = (2.0 + (less(({ const Value t39684[] = {Value(5.0)}; call(r_20872, undefined, t39684, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_20918 = (3.3 + ((fl_20917 - 1.0) * 2.9)); Value brick2_20919 = ({ const Value t39685[] = {({ Value t39687 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t39687, double(i32((num(({ const Value t39686[] = {Value(6.0)}; call(r_20872, undefined, t39686, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39685, uint32_t(1)); });
(void)({ const Value t39688 = P14_20871; ({ const Value t39689[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20918), brick2_20919}; invoke(t39688, NM(212), SITE(25444), t39689, uint32_t(5)); }); });
(void)({ const Value t39690 = P14_20871; ({ const Value t39691[] = {Value((-0.2)), Value((H6_20918 - 0.1)), Value((W8_20877 + 0.4)), Value(0.7), trim_20880}; invoke(t39690, NM(212), SITE(25445), t39691, uint32_t(5)); }); });
{ double u_20920 = 1.0;
for (; (u_20920 < fl_20917); (u_20920 = (u_20920 + 1.0))) {
{ double e_20921 = 0.0;
for (; (e_20921 < 4.0); (e_20921 = (e_20921 + 1.0))) {
(void)({ double t39695 = (W8_20877 * (0.08 + (0.235 * e_20921))); double t39696 = (3.7 + ((u_20920 - 1.0) * 2.9)); f2371(t39695, t39696, 1.15, 1.7, ({ double t39694 = (12.0 + (u_20920 * 5.0)); (t39694 + e_20921); }), P14_20871, K_20870, r_20872, all6_20882); });
} }
} }
(void)f2373(0.6, (W8_20877 * 0.36), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)f2373((W8_20877 * 0.56), (W8_20877 * 0.36), 9.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39697 = P14_20871; ({ const Value t39698[] = {Value((W8_20877 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark4_20881}; invoke(t39697, NM(212), SITE(25446), t39698, uint32_t(5)); }); });
(void)({ const Value t39699 = P14_20871; ({ const Value t39700[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_20877 - 0.3)), Value(3.0)}), listed({Value((W8_20877 - 0.3)), Value(2.6)})}), ({ const Value t39701[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_20873, undefined, t39701, uint32_t(1)); })}; invoke(t39699, NM(211), SITE(25447), t39700, uint32_t(2)); }); });
if (less(({ const Value t39702[] = {Value(7.0)}; call(r_20872, undefined, t39702, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_20922 = (W8_20877 + 0.25); Value on13_20923 = ({ const Value t39703[] = {K_20870, Value(i_20874)}; call(G.flick_1734, undefined, t39703, uint32_t(2)); }); Value w_20924 = listed({TX(1875), TX(1876), TX(1508), TX(1877), TX(1878)});
(void)({ const Value t39704 = P14_20871; ({ const Value t39705[] = {Value(a2_20922), Value((H6_20918 - 4.6)), Value(1.15), Value(4.9), ({ const Value t39706[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_20873, undefined, t39706, uint32_t(1)); })}; invoke(t39704, NM(212), SITE(25448), t39705, uint32_t(5)); }); });
(void)({ const Value t39707 = w_20924; ({ const Value t39708[] = {Value(function(w2376, "", 2, {K_20870, P14_20871, Value(a2_20922), Value(H6_20918), Value(i_20874), on13_20923}, 2))}; invoke(t39707, NM(12), SITE(25449), t39708, uint32_t(1)); }); });
if (less(get(L2_20875, NM(189), SITE(25450)), Value(0.01), 1)) {
(void)({ const Value t39709[] = {K_20870, ({ const Value t39710 = P14_20871; ({ const Value t39711[] = {Value((a2_20922 + 0.5))}; invoke(t39710, NM(90), SITE(25451), t39711, uint32_t(1)); }); }), ({ const Value t39712 = P14_20871; ({ const Value t39713[] = {Value((H6_20918 - 2.0))}; invoke(t39712, NM(207), SITE(25452), t39713, uint32_t(1)); }); }), Value((4.0 * num(get(P14_20871, NM(200), SITE(25453))))), ({ Value t39714 = G.NEON2_1727; element(t39714, element(G.COLS2_1760, 0.0)); }), Value(((0.2 * num(get(L2_20875, NM(189), SITE(25454)))) * num(on13_20923)))}; call(G.glow_1731, undefined, t39709, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_20878, Value(0.74), 0)) {
{
double H6_20927 = (3.6 + (0.6 * num(({ const Value t39715[] = {Value(5.0)}; call(r_20872, undefined, t39715, uint32_t(1)); })))); Value wall4_20928 = ({ const Value t39716[] = {({ Value t39718 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t39718, double(i32((num(({ const Value t39717[] = {Value(6.0)}; call(r_20872, undefined, t39717, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20873, undefined, t39716, uint32_t(1)); });
(void)({ const Value t39719 = P14_20871; ({ const Value t39720[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_20927)}), listed({Value((W8_20877 * 0.3)), Value((H6_20927 + 0.5))}), listed({Value((W8_20877 * 0.7)), Value((H6_20927 + 0.5))}), listed({Value(W8_20877), Value(H6_20927)}), listed({Value((W8_20877 + 0.2)), Value(0.0)})}), wall4_20928}; invoke(t39719, NM(211), SITE(25455), t39720, uint32_t(2)); }); });
{ double e_20929 = 0.0;
for (; (e_20929 < 7.0); (e_20929 = (e_20929 + 1.0))) {
(void)({ const Value t39722 = P14_20871; ({ const Value t39723[] = {Value((W8_20877 * (0.08 + (0.14 * e_20929)))), Value((H6_20927 - 0.55)), Value(0.13), ({ const Value t39724[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_20873, undefined, t39724, uint32_t(1)); }), Value(true)}; invoke(t39722, NM(215), SITE(25456), t39723, uint32_t(5)); }); });
} }
(void)f2371(1.1, 0.95, 1.3, 1.3, 11.0, P14_20871, K_20870, r_20872, all6_20882);
(void)f2371((W8_20877 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_20871, K_20870, r_20872, all6_20882);
(void)({ const Value t39725 = P14_20871; ({ const Value t39726[] = {Value(((W8_20877 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t39727[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_20873, undefined, t39727, uint32_t(1)); })}; invoke(t39725, NM(212), SITE(25457), t39726, uint32_t(5)); }); });
{ double e_20930 = 0.0;
for (; (e_20930 < 5.0); (e_20930 = (e_20930 + 1.0))) {
(void)({ const Value t39729 = P14_20871; ({ const Value t39730[] = {Value(((W8_20877 / 2.0) + 0.9)), Value((1.1 + (e_20930 * 0.16))), Value(0.22), Value(0.18), ({ const Value t39731[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_20873, undefined, t39731, uint32_t(1)); }), Value(false)}; invoke(t39729, NM(212), SITE(25458), t39730, uint32_t(6)); }); });
} }
(void)({ const Value t39732 = P14_20871; ({ const Value t39733[] = {({ Value t39735 = listed({TX(1879), TX(1880), TX(1881), TX(1882)}); element(t39735, double(i32((num(({ const Value t39734[] = {Value(7.0)}; call(r_20872, undefined, t39734, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_20877 / 2.0)), Value((H6_20927 - 0.15)), Value(0.62), ({ const Value t39736 = K_20870; ({ const Value t39737[] = {G.BLACK8_1725, Value(0.6)}; invoke(t39736, NM(198), SITE(25459), t39737, uint32_t(2)); }); })}; invoke(t39732, NM(60), SITE(25460), t39733, uint32_t(5)); }); });
(void)({ const Value t39738 = P14_20871; ({ const Value t39739[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t39740[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_20873, undefined, t39740, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_20871, NM(200), SITE(25461))))))}; invoke(t39738, NM(213), SITE(25462), t39739, uint32_t(3)); }); });
}
} else {
if (less(k_20878, Value(0.88), 0)) {
{
bool cafe_20931 = less(({ const Value t39741[] = {Value(5.0)}; call(r_20872, undefined, t39741, uint32_t(1)); }), Value(0.6), 0); double H6_20932 = 3.5; Value wall4_20933 = ({ const Value t39742[] = {(cafe_20931 ? ({ Value t39744 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t39744, double(i32((num(({ const Value t39743[] = {Value(6.0)}; call(r_20872, undefined, t39743, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_20873, undefined, t39742, uint32_t(1)); }); Value n3_20934 = (cafe_20931 ? ({ Value t39746 = get(G.NAMES5_1759, NM(1498), SITE(25463)); element(t39746, double(i32((num(({ const Value t39745[] = {Value(7.0)}; call(r_20872, undefined, t39745, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1883)); Value on13_20935 = ({ const Value t39747[] = {K_20870, Value(i_20874)}; call(G.flick_1734, undefined, t39747, uint32_t(2)); }); Value col_20936 = ({ Value t39750 = G.NEON2_1727; element(t39750, ({ Value t39749 = G.COLS2_1760; element(t39749, double(i32((num(({ const Value t39748[] = {Value(8.0)}; call(r_20872, undefined, t39748, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t39751 = P14_20871; ({ const Value t39752[] = {Value(0.0), Value(0.0), Value(W8_20877), Value(H6_20932), wall4_20933}; invoke(t39751, NM(212), SITE(25464), t39752, uint32_t(5)); }); });
(void)({ const Value t39753 = P14_20871; ({ const Value t39754[] = {Value((-0.2)), Value(H6_20932), Value((W8_20877 + 0.4)), Value(0.35), ({ const Value t39755[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20873, undefined, t39755, uint32_t(1)); })}; invoke(t39753, NM(212), SITE(25465), t39754, uint32_t(5)); }); });
if (cafe_20931) {
{
(void)f2373(0.6, (W8_20877 * 0.55), 8.0, P14_20871, K_20870, L2_20875, r_20872, all6_20882);
(void)({ const Value t39756 = P14_20871; ({ const Value t39757[] = {Value((W8_20877 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t39758[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20873, undefined, t39758, uint32_t(1)); })}; invoke(t39756, NM(212), SITE(25466), t39757, uint32_t(5)); }); });
(void)({ const Value t39759 = P14_20871; ({ const Value t39760[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_20877 * 0.62)), Value(2.1)}), listed({Value((W8_20877 * 0.6)), Value(2.5)})}), ({ const Value t39761[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_20873, undefined, t39761, uint32_t(1)); })}; invoke(t39759, NM(211), SITE(25467), t39760, uint32_t(2)); }); });
}
} else {
{
{ double e_20937 = 0.0;
for (; (e_20937 < 2.0); (e_20937 = (e_20937 + 1.0))) {
{
(void)({ const Value t39763 = P14_20871; ({ const Value t39764[] = {Value((0.6 + (e_20937 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t39765 = K_20870; ({ const Value t39766[] = {({ const Value t39767 = K_20870; ({ const Value t39768[] = {({ const Value t39769 = L2_20875; ({ const Value t39770[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t39769, NM(237), SITE(25468), t39770, uint32_t(1)); }); }), G.WARM8_1724, Value((0.3 * num(get(L2_20875, NM(189), SITE(25469)))))}; invoke(t39767, NM(199), SITE(25470), t39768, uint32_t(3)); }); })}; invoke(t39765, NM(198), SITE(25471), t39766, uint32_t(1)); }); })}; invoke(t39763, NM(212), SITE(25472), t39764, uint32_t(5)); }); });
}
} }
(void)({ const Value t39771 = P14_20871; ({ const Value t39772[] = {Value((W8_20877 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t39773[] = {K_20870, ({ const Value t39774[] = {Value(9.0)}; call(r_20872, undefined, t39774, uint32_t(1)); })}; call(G.pane2_1729, undefined, t39773, uint32_t(2)); })}; invoke(t39771, NM(212), SITE(25473), t39772, uint32_t(5)); }); });
{ double e_20938 = 0.0;
for (; (e_20938 < 4.0); (e_20938 = (e_20938 + 1.0))) {
(void)({ const Value t39776 = P14_20871; ({ const Value t39777[] = {Value((W8_20877 + 0.2)), Value((e_20938 * 0.22)), Value(0.74), Value(0.22), ({ const Value t39778[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_20873, undefined, t39778, uint32_t(1)); })}; invoke(t39776, NM(212), SITE(25474), t39777, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t39779 = P14_20871; ({ const Value t39780[] = {listed({listed({listed({Value((W8_20877 * 0.22)), Value((H6_20932 + 0.3))}), listed({Value((W8_20877 * 0.22)), Value((H6_20932 + 1.0))})}), listed({listed({Value((W8_20877 * 0.78)), Value((H6_20932 + 0.3))}), listed({Value((W8_20877 * 0.78)), Value((H6_20932 + 1.0))})})})}; invoke(t39779, NM(213), SITE(25475), t39780, uint32_t(1)); }); });
(void)({ const Value t39781 = P14_20871; ({ const Value t39782[] = {Value((W8_20877 * 0.1)), Value((H6_20932 + 0.9)), Value((W8_20877 * 0.8)), Value(1.3), ({ const Value t39783[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_20873, undefined, t39783, uint32_t(1)); })}; invoke(t39781, NM(212), SITE(25476), t39782, uint32_t(5)); }); });
(void)({ const Value t39784[] = {K_20870, P14_20871, n3_20934, Value((W8_20877 / 2.0)), Value((H6_20932 + 1.2)), Value(Jmin(1.0, (((W8_20877 * 0.8) / num(lengthOf(n3_20934, SITE(25477)))) * 1.5))), col_20936, on13_20935}; call(G.neonText_1733, undefined, t39784, uint32_t(8)); });
if (less(get(L2_20875, NM(189), SITE(25478)), Value(0.01), 1)) {
(void)({ const Value t39785[] = {K_20870, ({ const Value t39786 = P14_20871; ({ const Value t39787[] = {Value((W8_20877 / 2.0))}; invoke(t39786, NM(90), SITE(25479), t39787, uint32_t(1)); }); }), ({ const Value t39788 = P14_20871; ({ const Value t39789[] = {Value((H6_20932 + 1.4))}; invoke(t39788, NM(207), SITE(25480), t39789, uint32_t(1)); }); }), Value((6.0 * num(get(P14_20871, NM(200), SITE(25481))))), col_20936, Value(((0.26 * num(get(L2_20875, NM(189), SITE(25482)))) * num(on13_20935)))}; call(G.glow_1731, undefined, t39785, uint32_t(6)); });
}
}
} else {
if (less(k_20878, Value(0.94), 0)) {
{
Value white2_20939 = ({ const Value t39790[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_20873, undefined, t39790, uint32_t(1)); });
(void)({ const Value t39791 = P14_20871; ({ const Value t39792[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_20939}; invoke(t39791, NM(212), SITE(25483), t39792, uint32_t(5)); }); });
(void)({ const Value t39793 = P14_20871; ({ const Value t39794[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t39795[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20873, undefined, t39795, uint32_t(1)); })}; invoke(t39793, NM(211), SITE(25484), t39794, uint32_t(2)); }); });
(void)({ const Value t39796 = P14_20871; ({ const Value t39797[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_20939}; invoke(t39796, NM(211), SITE(25485), t39797, uint32_t(2)); }); });
(void)f2370(1.0, 9.0, 0.0, 4.0, all6_20882, P14_20871, K_20870);
(void)({ const Value t39798 = P14_20871; ({ const Value t39799[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_20939}; invoke(t39798, NM(212), SITE(25486), t39799, uint32_t(5)); }); });
(void)({ const Value t39800 = P14_20871; ({ const Value t39801[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t39802[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20873, undefined, t39802, uint32_t(1)); })}; invoke(t39800, NM(211), SITE(25487), t39801, uint32_t(2)); }); });
(void)({ const Value t39803 = P14_20871; ({ const Value t39804[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t39803, NM(213), SITE(25488), t39804, uint32_t(1)); }); });
(void)({ const Value t39805 = P14_20871; ({ const Value t39806[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t39807[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_20873, undefined, t39807, uint32_t(1)); })}; invoke(t39805, NM(212), SITE(25489), t39806, uint32_t(5)); }); });
(void)f2371(1.8, 1.1, 0.9, 1.9, 11.0, P14_20871, K_20870, r_20872, all6_20882);
(void)f2371(7.3, 1.1, 0.9, 1.9, 12.0, P14_20871, K_20870, r_20872, all6_20882);
(void)({ const Value t39808 = P14_20871; ({ const Value t39809[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t39810[] = {K_20870, Value(0.2)}; call(G.pane2_1729, undefined, t39810, uint32_t(2)); }), Value(true)}; invoke(t39808, NM(215), SITE(25490), t39809, uint32_t(5)); }); });
}
} else {
{
Value Q_20940 = ({ const Value t39811[] = {K_20870, ({ const Value t39812 = P14_20871; ({ const Value t39813[] = {Value(6.0)}; invoke(t39812, NM(90), SITE(25491), t39813, uint32_t(1)); }); }), ({ const Value t39814 = P14_20871; ({ const Value t39815[] = {Value(0.0)}; invoke(t39814, NM(207), SITE(25492), t39815, uint32_t(1)); }); }), get(P14_20871, NM(200), SITE(25493)), get(P14_20871, NM(205), SITE(25494))}; call(G.pen4_1730, undefined, t39811, uint32_t(5)); }); Value rust2_20941 = ({ const Value t39816[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_20873, undefined, t39816, uint32_t(1)); });
(void)({ const Value t39817 = Q_20940; ({ const Value t39818[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_20941}; invoke(t39817, NM(211), SITE(25495), t39818, uint32_t(2)); }); });
(void)({ const Value t39819 = Q_20940; ({ const Value t39820[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark4_20881}; invoke(t39819, NM(211), SITE(25496), t39820, uint32_t(2)); }); });
for (Walk t39821(listed({Value((-1.9)), Value(1.6)})); t39821.next();) { Value a2_20942 = t39821.now();
{
(void)({ const Value t39822 = Q_20940; ({ const Value t39823[] = {a2_20942, Value(0.42), Value(0.42), ({ const Value t39824[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_20873, undefined, t39824, uint32_t(1)); }), Value(true)}; invoke(t39822, NM(215), SITE(25497), t39823, uint32_t(5)); }); });
(void)({ const Value t39825 = Q_20940; ({ const Value t39826[] = {a2_20942, Value(0.42), Value(0.18), rust2_20941}; invoke(t39825, NM(215), SITE(25498), t39826, uint32_t(4)); }); });
}
}
(void)({ const Value t39827 = Q_20940; ({ const Value t39828[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t39827, NM(215), SITE(25499), t39828, uint32_t(5)); }); });
(void)({ const Value t39829 = Q_20940; ({ const Value t39830[] = {({ const Value t39831 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t39832[] = {Value(function(w2377, "", 1, {}, 2))}; invoke(t39831, NM(41), SITE(25500), t39832, uint32_t(1)); }); })}; invoke(t39829, NM(213), SITE(25501), t39830, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// fronts5 61172
Value f2434(Value K_21360) { Globals& G = *now_; 
Value kinds4_21361 = ({ const Value t40592[] = {({ const Value t40595 = ({ const Value t40593 = get(K_21360, NM(183), SITE(25978)); ({ const Value t40594[] = {Value(function(w2435, "", 1, {}, 2))}; invoke(t40593, NM(4), SITE(25979), t40594, uint32_t(1)); }); }); ({ const Value t40596[] = {Value(function(w2436, "", 1, {K_21360}, 2))}; invoke(t40595, NM(41), SITE(25980), t40596, uint32_t(1)); }); })}; construct(global(NM(433), SITE(25981)), t40592, uint32_t(1)); });
if (truthy(({ const Value t40597 = kinds4_21361; ({ const Value t40598[] = {TX(15)}; invoke(t40597, NM(10), SITE(25982), t40598, uint32_t(1)); }); }))) {
(void)f2437(K_21360);
}
if (truthy(({ const Value t40599 = kinds4_21361; ({ const Value t40600[] = {TX(1906)}; invoke(t40599, NM(10), SITE(25983), t40600, uint32_t(1)); }); }))) {
(void)({ const Value t40601 = get(get(K_21360, NM(101), SITE(25984)), NM(63), SITE(25985)); ({ const Value t40602[] = {K_21360, G.cells2_1826}; invoke(t40601, NM(1513), SITE(25986), t40602, uint32_t(2)); }); });
}
if (truthy(({ const Value t40603 = kinds4_21361; ({ const Value t40604[] = {TX(1890)}; invoke(t40603, NM(10), SITE(25987), t40604, uint32_t(1)); }); }))) {
(void)f2452(K_21360);
}
if (truthy(({ const Value t40605 = kinds4_21361; ({ const Value t40606[] = {TX(40)}; invoke(t40605, NM(10), SITE(25988), t40606, uint32_t(1)); }); }))) {
(void)({ const Value t40607 = G.view3_1782; ({ const Value t40608[] = {K_21360}; invoke(t40607, NM(1350), SITE(25989), t40608, uint32_t(1)); }); });
}
return undefined;
}
Value w2434(const Call& c) { (void)c;  return Value(f2434(c[0])); }
// r 61367
Value f2458(Value n3_21471, Value sd_21459, Box* i_21465) { Globals& G = *now_; 
return ({ const Value t40942[] = {sd_21459, add(Value(1895.0), n3_21471), i_21465->v}; call(G.hash_29, undefined, t40942, uint32_t(3)); });
}
Value w2458(const Call& c) { (void)c; const Value sd_21459 = c.fn->held_()[0]; Box* i_21465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2458(c[0], sd_21459, i_21465)); }
// back 66698
Value w2523(const Call& c) { (void)c;   const double x_21905 = num(c.fn->held_()[0]); const double r_21906 = num(c.fn->held_()[1]); const Value s2_21907 = c.fn->held_()[2]; const Value P14_21903 = c.fn->held_()[3]; const Value wood4_21908 = c.fn->held_()[4];   
return f2522(0.9, 3.0, x_21905, r_21906, s2_21907, P14_21903, wood4_21908);
}
// camping 67482
Value f2538(Value K_22058, Value X_22059, Value z_22060, Value i_22061, Value T4_22062) { Globals& G = *now_; 
Value P14_22063 = ({ const Value t42224[] = {K_22058, X_22059, z_22060}; call(G.spot_1992, undefined, t42224, uint32_t(3)); }); Value Q_22064 = Value(function(w2539, "Q", 1, {K_22058, X_22059, z_22060}, 2)); Value wood4_22065 = ({ const Value t42225 = T4_22062; ({ const Value t42226[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t42225, NM(143), SITE(26960), t42226, uint32_t(1)); }); }); bool big3_22066 = less(({ const Value t42227[] = {i_22061, Value(5.0)}; call(G.hash_29, undefined, t42227, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t42228 = add(X_22059, Value(9.0)); Value t42229 = add(z_22060, Value(1.5)); f2526(K_22058, TX(1956), t42228, t42229, Value(7.0), i_22061, Value(function(w2540, "", 1, {T4_22062}, 2)), undefined, undefined); });
(void)({ const Value t42230 = K_22058; ({ const Value t42231[] = {made(SHAPE(430), {(big3_22066 ? TX(1957) : TX(1958)), X_22059, Value(1.0), Value(0.0), Value(5.2), (big3_22066 ? TX(351) : TX(1959)), Value(0.0), Value(1.0), Value(true)}), z_22060, Value(function(w2541, "", 1, {z_22060, K_22058}, 2))}; invoke(t42230, NM(1454), SITE(26961), t42231, uint32_t(3)); }); });
(void)({ const Value t42232 = P14_22063; ({ const Value t42233[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t42234 = T4_22062; ({ const Value t42235[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t42234, NM(143), SITE(26962), t42235, uint32_t(1)); }); })}; invoke(t42232, NM(211), SITE(26963), t42233, uint32_t(2)); }); });
(void)({ const Value t42236 = P14_22063; ({ const Value t42237[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_22065, Value(1.3)}; invoke(t42236, NM(213), SITE(26964), t42237, uint32_t(3)); }); });
for (Walk t42238(listed({Value((-3.9)), Value((-2.9))})); t42238.next();) { Value a2_22071 = t42238.now();
(void)({ const Value t42239 = P14_22063; ({ const Value t42240[] = {listed({listed({listed({Value((num(a2_22071) - 0.25)), Value(0.0)}), listed({add(a2_22071, Value(0.2)), Value(0.46)}), listed({Value((num(a2_22071) - 0.3)), Value(0.5)}), listed({Value((num(a2_22071) - 0.42)), Value(1.0)})}), listed({listed({add(a2_22071, Value(0.22)), Value(0.0)}), listed({Value((num(a2_22071) - 0.22)), Value(0.46)})})}), get(T4_22062, NM(205), SITE(26965)), Value(1.1)}; invoke(t42239, NM(213), SITE(26966), t42240, uint32_t(3)); }); });
}
Value nite_22067 = ({ const Value t42241[] = {K_22058, i_22061}; call(G.lamp4_1982, undefined, t42241, uint32_t(2)); });
(void)({ const Value t42242[] = {K_22058, nite_22067, Value(function(w2542, "", 0, {K_22058, P14_22063, X_22059, z_22060, i_22061}, 2))}; call(G.show_1983, undefined, t42242, uint32_t(3)); });
(void)({ const Value t42243[] = {K_22058, Value((1.0 - num(nite_22067))), Value(function(w2543, "", 0, {K_22058, X_22059, z_22060, i_22061}, 2))}; call(G.show_1983, undefined, t42243, uint32_t(3)); });
(void)({ Q_22064; undefined; });
return undefined;
}
// path4 70030
Value f2648(Value c2_22858, Value top2_22871, Value y12_22874) { 
(void)({ const Value t43885 = c2_22858; invoke(t43885, NM(141), SITE(28018), nullptr, uint32_t(0)); });
(void)({ const Value t43886 = c2_22858; ({ const Value t43887[] = {element(element(top2_22871, 0.0), 0.0), y12_22874}; invoke(t43886, NM(148), SITE(28019), t43887, uint32_t(2)); }); });
for (Walk t43888(top2_22871); t43888.next();) { const Value t43889 = listOf(t43888.now()); Value x_22887 = element(t43889, 0.0); Value y_22888 = element(t43889, 1.0);
(void)({ const Value t43890 = c2_22858; ({ const Value t43891[] = {x_22887, y_22888}; invoke(t43890, NM(147), SITE(28020), t43891, uint32_t(2)); }); });
}
(void)({ const Value t43892 = c2_22858; ({ const Value t43893[] = {element(({ const Value t43894 = top2_22871; ({ const Value t43895[] = {Value((-1.0))}; invoke(t43894, NM(6), SITE(28021), t43895, uint32_t(1)); }); }), 0.0), y12_22874}; invoke(t43892, NM(147), SITE(28022), t43893, uint32_t(2)); }); });
(void)({ const Value t43896 = c2_22858; invoke(t43896, NM(146), SITE(28023), nullptr, uint32_t(0)); });
return undefined;
}
// tar 70261
Value f2676(Value K_23080) { Globals& G = *now_; 
const Value t44267 = K_23080; needObject(t44267); Value c2_23081 = get(t44267, NM(110), SITE(28255)); Value L2_23082 = get(t44267, NM(154), SITE(28256)); Value css11_23083 = get(t44267, NM(198), SITE(28257)); Value mixc14_23084 = get(t44267, NM(199), SITE(28258)); Value world_23085 = get(t44267, NM(101), SITE(28259)); Value PX_23086 = get(t44267, NM(268), SITE(28260)); Value PY_23087 = get(t44267, NM(269), SITE(28261)); Value X02_23088 = get(t44267, NM(99), SITE(28262)); Value X12_23089 = get(t44267, NM(100), SITE(28263)); Value FARS2_23090 = get(t44267, NM(1451), SITE(28264)); Value f3_23091 = get(t44267, NM(166), SITE(28265)); Value dz_23092 = get(t44267, NM(257), SITE(28266)); Value here3_23093 = get(t44267, NM(102), SITE(28267)); Value sd_23094 = get(world_23085, NM(86), SITE(28268));
if (truthy(get(here3_23093, NM(432), SITE(28269)))) {
return undefined;
}
Value b0_23096 = f2677(get(K_23080, NM(64), SITE(28270)), world_23085);
if (less(b0_23096, Value(0.05), 0)) {
return undefined;
}
Value fast_23097 = ({ const Value t44268[] = {Value((num(get(K_23080, NM(349), SITE(28271))) / 1.3))}; call(G.clamp_25, undefined, t44268, uint32_t(1)); }); double calm2_23098 = (1.0 - (0.8 * num(fast_23097))); double sm_23099 = (num(get(K_23080, NM(349), SITE(28272))) * 0.45); Value wet6_23101 = get(here3_23093, NM(468), SITE(28273));
if (less(b0_23096, Value(0.25), 1)) {
for (Walk t44269(listed({listed({add(FARS2_23090, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t44269.next();) { const Value t44270 = listOf(t44269.now()); Value z_23108 = element(t44270, 0.0); Value dir_23109 = element(t44270, 1.0); Value w_23110 = element(t44270, 2.0);
{
if (less(FARS2_23090, Value(40.0), 1)) {
break;
}
Value a2_23111 = Value(array()); double n0_23112 = std::floor((num(X02_23088) / 1.1)); double n1_23113 = std::ceil((num(X12_23089) / 1.1));
(void)({ const Value t44271 = c2_23081; invoke(t44271, NM(141), SITE(28274), nullptr, uint32_t(0)); });
{ double i_23114 = n0_23112;
for (; (i_23114 <= n1_23113); (i_23114 = (i_23114 + 1.0))) {
{
double X_23115 = (i_23114 * 1.1); double q2_23116 = (Jmax(0.0, ({ double t44276 = (num(w_23110) * num(f2677(Value(X_23115), world_23085))); (t44276 * ({ double t44275 = ((1.1 * num(({ const Value t44273[] = {sd_23094, Value(1320.0), Value(((X_23115 / 6.0) + (num(dir_23109) * 40.0)))}; call(G.noise_30, undefined, t44273, uint32_t(3)); }))) + 0.5); (t44275 + ((0.7 * num(({ const Value t44274[] = {sd_23094, Value(1321.0), Value((X_23115 / 1.7))}; call(G.noise_30, undefined, t44274, uint32_t(3)); }))) * calm2_23098)); })); })) * 1.7); double zz_23117 = (num(z_23108) - (num(dir_23109) * q2_23116));
(void)({ const Value t44277 = c2_23081; const Value t44278 = element(t44277, ((i_23114 > n0_23112) ? TX(89) : TX(90))); ({ const Value t44279[] = {({ const Value t44280[] = {Value(X_23115), Value(zz_23117)}; call(PX_23086, undefined, t44280, uint32_t(2)); }), ({ const Value t44281[] = {f2679(Value(X_23115), world_23085), Value(zz_23117)}; call(PY_23087, undefined, t44281, uint32_t(2)); })}; call(t44278, t44277, t44279, uint32_t(2)); }); });
(void)({ const Value t44282 = a2_23111; ({ const Value t44283[] = {Value(X_23115)}; invoke(t44282, NM(5), SITE(28275), t44283, uint32_t(1)); }); });
}
} }
for (Walk t44284(({ const Value t44285 = a2_23111; invoke(t44285, NM(187), SITE(28276), nullptr, uint32_t(0)); })); t44284.next();) { Value X_23118 = t44284.now();
(void)({ const Value t44286 = c2_23081; ({ const Value t44287[] = {({ const Value t44288[] = {X_23118, add(z_23108, Value((num(dir_23109) * 0.5)))}; call(PX_23086, undefined, t44288, uint32_t(2)); }), ({ const Value t44289[] = {f2679(X_23118, world_23085), add(z_23108, Value((num(dir_23109) * 0.5)))}; call(PY_23087, undefined, t44289, uint32_t(2)); })}; invoke(t44286, NM(147), SITE(28277), t44287, uint32_t(2)); }); });
}
(void)({ const Value t44290 = c2_23081; invoke(t44290, NM(146), SITE(28278), nullptr, uint32_t(0)); });
(void)({ const Value t44298 = ({ const Value t44291[] = {({ const Value t44292[] = {({ const Value t44293 = K_23080; ({ const Value t44294[] = {({ const Value t44295 = L2_23082; ({ const Value t44296[] = {({ const Value t44297[] = {G.RUST3_2113, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_23101)))}; call(mixc14_23084, undefined, t44297, uint32_t(3)); })}; invoke(t44295, NM(237), SITE(28279), t44296, uint32_t(1)); }); })}; invoke(t44293, NM(253), SITE(28280), t44294, uint32_t(1)); }); }), get(K_23080, NM(342), SITE(28281)), Value(0.25)}; call(mixc14_23084, undefined, t44292, uint32_t(3)); })}; call(css11_23083, undefined, t44291, uint32_t(1)); }); set(c2_23081, NM(49), t44298, SITE(28282)); t44298; });
(void)({ const Value t44299 = c2_23081; invoke(t44299, NM(143), SITE(28283), nullptr, uint32_t(0)); });
if ((calm2_23098 > 0.4)) {
{
(void)({ const Value t44301 = ({ const Value t44300[] = {G.BLACK11_2070, Value((0.3 * calm2_23098))}; call(css11_23083, undefined, t44300, uint32_t(2)); }); set(c2_23081, NM(140), t44301, SITE(28284)); t44301; });
(void)({ const double t44302 = 0.7; set(c2_23081, NM(144), Value(t44302), SITE(28285)); t44302; });
(void)({ const Value t44303 = c2_23081; invoke(t44303, NM(145), SITE(28286), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_23102 = ({ const Value t44304[] = {Value(Jmax(num(wet6_23101), ({ double t44306 = (0.35 * (less(({ const Value t44305[] = {sd_23094, Value(1340.0), Value((num(get(K_23080, NM(64), SITE(28287))) / 9000.0))}; call(G.noise_30, undefined, t44305, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t44306 * (less(f2677(get(K_23080, NM(64), SITE(28288)), world_23085), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t44304, uint32_t(3)); }); Value holes2_23103 = ({ const Value t44307[] = {world_23085, Value((num(X02_23088) - 2.0)), add(X12_23089, Value(2.0))}; call(G.holesOf_1201, undefined, t44307, uint32_t(3)); });

if (truthy(lengthOf(holes2_23103, SITE(28289)))) {
{
(void)f2680(1.25, 0.0, (0.3 * num(wet6_23101)), c2_23081, holes2_23103, f3_23091, dz_23092, PX_23086, PY_23087, sm_23099, world_23085);
(void)({ const Value t44313 = ({ const Value t44308[] = {({ const Value t44309[] = {({ const Value t44310 = L2_23082; ({ const Value t44311[] = {({ const Value t44312[] = {G.RUST3_2113, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc14_23084, undefined, t44312, uint32_t(3)); })}; invoke(t44310, NM(237), SITE(28290), t44311, uint32_t(1)); }); }), get(L2_23082, NM(63), SITE(28291)), Value(0.3)}; call(mixc14_23084, undefined, t44309, uint32_t(3)); }), Value(((0.8 * calm2_23098) + 0.1))}; call(css11_23083, undefined, t44308, uint32_t(2)); }); set(c2_23081, NM(49), t44313, SITE(28292)); t44313; });
(void)({ const Value t44314 = c2_23081; invoke(t44314, NM(143), SITE(28293), nullptr, uint32_t(0)); });
(void)f2680(1.0, 0.0, (0.3 * num(wet6_23101)), c2_23081, holes2_23103, f3_23091, dz_23092, PX_23086, PY_23087, sm_23099, world_23085);
(void)({ const Value t44316 = ({ const Value t44315[] = {G.BLACK11_2070, Value(((0.55 * calm2_23098) + 0.1))}; call(css11_23083, undefined, t44315, uint32_t(2)); }); set(c2_23081, NM(49), t44316, SITE(28294)); t44316; });
(void)({ const Value t44317 = c2_23081; invoke(t44317, NM(143), SITE(28295), nullptr, uint32_t(0)); });
if (less(full_23102, Value(0.02), 1)) {
{
(void)f2680(0.92, 0.3, (0.3 * num(wet6_23101)), c2_23081, holes2_23103, f3_23091, dz_23092, PX_23086, PY_23087, sm_23099, world_23085);
(void)({ const Value t44318 = c2_23081; invoke(t44318, NM(54), SITE(28296), nullptr, uint32_t(0)); });
(void)({ const Value t44319 = full_23102; set(c2_23081, NM(163), t44319, SITE(28297)); t44319; });
(void)({ const Value t44321 = ({ const Value t44320[] = {K_23080}; call(G.sheen_2107, undefined, t44320, uint32_t(1)); }); set(c2_23081, NM(49), t44321, SITE(28298)); t44321; });
(void)({ const Value t44322 = c2_23081; invoke(t44322, NM(143), SITE(28299), nullptr, uint32_t(0)); });
(void)({ const Value t44323 = c2_23081; invoke(t44323, NM(61), SITE(28300), nullptr, uint32_t(0)); });
if ((less(get(here3_23093, NM(83), SITE(28301)), Value(0.1), 1) && (calm2_23098 > 0.4))) {
{
(void)({ const Value t44324 = c2_23081; invoke(t44324, NM(141), SITE(28302), nullptr, uint32_t(0)); });
for (Walk t44325(holes2_23103); t44325.next();) { const Value t44326 = listOf(t44325.now()); Value X_23129 = element(t44326, 0.0); Value z_23130 = element(t44326, 1.0); Value r_23131 = element(t44326, 2.0);
{
double m3_23132 = (num(f3_23091) / num(add(z_23130, dz_23092))); const Value t44328 = listOf(({ Value t44327 = get(K_23080, NM(105), SITE(28303)); f48(t44327, Value(1.6), Value(0.0), Value((num(X_23129) * 9.0))); })); Value t_23133 = element(t44328, 0.0); Value q2_23134 = element(t44328, 1.0); Value x_23135 = ({ const Value t44329[] = {add(X_23129, Value(((num(({ const Value t44330[] = {Value(1.0)}; call(q2_23134, undefined, t44330, uint32_t(1)); })) - 0.5) * num(r_23131)))), z_23130}; call(PX_23086, undefined, t44329, uint32_t(2)); }); Value y_23136 = ({ const Value t44331[] = {f2679(X_23129, world_23085), z_23130}; call(PY_23087, undefined, t44331, uint32_t(2)); });
(void)({ const Value t44332 = c2_23081; ({ const Value t44333[] = {add(x_23135, Value((((num(r_23131) * m3_23132) * num(t_23133)) * 0.6))), y_23136}; invoke(t44332, NM(148), SITE(28304), t44333, uint32_t(2)); }); });
(void)({ const Value t44334 = c2_23081; ({ const Value t44335[] = {x_23135, y_23136, Value((((num(r_23131) * m3_23132) * num(t_23133)) * 0.6)), Value((((num(r_23131) * m3_23132) * num(t_23133)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t44334, NM(142), SITE(28305), t44335, uint32_t(7)); }); });
}
}
(void)({ const Value t44338 = ({ const Value t44336[] = {({ const Value t44337[] = {get(L2_23082, NM(204), SITE(28306)), G.WHITE12_2068, Value(0.4)}; call(mixc14_23084, undefined, t44337, uint32_t(3)); }), Value(0.5)}; call(css11_23083, undefined, t44336, uint32_t(2)); }); set(c2_23081, NM(140), t44338, SITE(28307)); t44338; });
(void)({ const double t44339 = 0.7; set(c2_23081, NM(144), Value(t44339), SITE(28308)); t44339; });
(void)({ const Value t44340 = c2_23081; invoke(t44340, NM(145), SITE(28309), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_23102, Value(0.15), 1) && (std::fabs(num(get(K_23080, NM(150), SITE(28310)))) > 3.0))) {
for (Walk t44341(holes2_23103); t44341.next();) { const Value t44342 = listOf(t44341.now()); Value X_23137 = element(t44342, 0.0); Value z_23138 = element(t44342, 1.0); Value r_23139 = element(t44342, 2.0);
{
double u_23140 = (({ double t44343 = (num(get(K_23080, NM(825), SITE(28311))) - num(X_23137)); (t44343 / Jmax(4.0, num(get(K_23080, NM(150), SITE(28312))))); }) + 0.04);
if ((((std::fabs(({ double t44345 = (num(z_23138) - 30.0); (t44345 - num(({ const Value t44344 = get(get(K_23080, NM(103), SITE(28313)), NM(833), SITE(28314)); truthy(t44344) ? t44344 : Value(0.0); }))); })) > 1.3) || (u_23140 < 0.0)) || (u_23140 > 0.42))) {
continue;
}
double m3_23141 = (num(f3_23091) / num(add(z_23138, dz_23092))); Value x_23142 = ({ const Value t44346[] = {X_23137, z_23138}; call(PX_23086, undefined, t44346, uint32_t(2)); }); Value y_23143 = ({ const Value t44347[] = {f2679(X_23137, world_23085), z_23138}; call(PY_23087, undefined, t44347, uint32_t(2)); }); Value P14_23144 = ({ const Value t44348[] = {K_23080, x_23142, y_23143, Value(m3_23141), TX(26)}; call(G.pen5_2078, undefined, t44348, uint32_t(5)); });
(void)({ const Value t44349 = c2_23081; invoke(t44349, NM(141), SITE(28315), nullptr, uint32_t(0)); });
{ double q2_23145 = 0.0;
for (; (q2_23145 < 16.0); (q2_23145 = (q2_23145 + 1.0))) {
{
double a2_23146 = ((-0.95) + (1.9 * num(({ const Value t44351[] = {Value(q2_23145), Value(double(i32(num(X_23137)) | i32(0.0)))}; call(G.hash_29, undefined, t44351, uint32_t(2)); })))); double sp_23147 = ({ double t44354 = (2.0 + (3.4 * num(({ const Value t44352[] = {Value(q2_23145), Value(double(i32(num(X_23137)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t44352, uint32_t(3)); })))); (t44354 * num(({ const Value t44353[] = {Value((num(get(K_23080, NM(150), SITE(28316))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t44353, uint32_t(3)); }))); }); double px3_23148 = ((((std::sin(a2_23146) * sp_23147) * u_23140) * 1.6) + (num(r_23139) * a2_23146)); double py2_23149 = (((std::cos(a2_23146) * sp_23147) * u_23140) - ((4.9 * u_23140) * u_23140));
if ((py2_23149 > 0.0)) {
(void)({ const Value t44355 = c2_23081; ({ const Value t44356[] = {({ const Value t44357 = P14_23144; ({ const Value t44358[] = {Value(px3_23148)}; invoke(t44357, NM(90), SITE(28317), t44358, uint32_t(1)); }); }), ({ const Value t44359 = P14_23144; ({ const Value t44360[] = {Value(py2_23149)}; invoke(t44359, NM(207), SITE(28318), t44360, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t44355, NM(235), SITE(28319), t44356, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t44364 = ({ const Value t44361[] = {({ const Value t44362[] = {get(L2_23082, NM(246), SITE(28320)), ({ const Value t44363[] = {get(L2_23082, NM(204), SITE(28321)), G.WHITE12_2068, Value(0.6)}; call(mixc14_23084, undefined, t44363, uint32_t(3)); }), Value(0.5)}; call(mixc14_23084, undefined, t44362, uint32_t(3)); }), Value(0.85)}; call(css11_23083, undefined, t44361, uint32_t(2)); }); set(c2_23081, NM(49), t44364, SITE(28322)); t44364; });
(void)({ const Value t44365 = c2_23081; invoke(t44365, NM(143), SITE(28323), nullptr, uint32_t(0)); });
(void)({ const Value t44366[] = {K_23080, x_23142, Value((num(y_23143) - (0.3 * m3_23141))), Value(((1.0 + (4.0 * u_23140)) * m3_23141)), ({ const Value t44367[] = {get(L2_23082, NM(246), SITE(28324)), G.WHITE12_2068, Value(0.3)}; call(mixc14_23084, undefined, t44367, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_23140 / 0.42))) * num(full_23102)))}; call(G.glow2_2079, undefined, t44366, uint32_t(6)); });
}
}
}
if (((less(b0_23096, Value(0.5), 1) && (calm2_23098 > 0.35)) && less(FARS2_23090, Value(40.0), 0))) {
{
(void)({ const Value t44368 = c2_23081; invoke(t44368, NM(141), SITE(28325), nullptr, uint32_t(0)); });
{ double i_23150 = std::floor((num(X02_23088) / 1.3));
for (; ({ double t44370 = i_23150; (t44370 < (num(X12_23089) / 1.3)); }); (i_23150 = (i_23150 + 1.0))) {
{
if (({ Value t44372 = ({ const Value t44371[] = {sd_23094, Value(1350.0), Value(i_23150)}; call(G.hash_29, undefined, t44371, uint32_t(3)); }); less(t44372, Value((num(f2677(Value((i_23150 * 1.3)), world_23085)) * 0.5)), 1); })) {
continue;
}
double X_23151 = (num(({ double t44374 = i_23150; add(Value(t44374), ({ const Value t44373[] = {sd_23094, Value(1351.0), Value(i_23150)}; call(G.hash_29, undefined, t44373, uint32_t(3)); })); })) * 1.3); double z_23152 = ({ double t44376 = (num(FARS2_23090) - 0.1); (t44376 - (0.7 * num(({ const Value t44375[] = {sd_23094, Value(1352.0), Value(i_23150)}; call(G.hash_29, undefined, t44375, uint32_t(3)); })))); }); double m3_23153 = (num(f3_23091) / num(add(Value(z_23152), dz_23092))); Value x_23154 = ({ const Value t44377[] = {Value(X_23151), Value(z_23152)}; call(PX_23086, undefined, t44377, uint32_t(2)); }); Value y_23155 = ({ const Value t44378[] = {f2679(Value(X_23151), world_23085), Value(z_23152)}; call(PY_23087, undefined, t44378, uint32_t(2)); }); double t_23156 = ((0.12 + (0.4 * num(({ const Value t44379[] = {sd_23094, Value(1353.0), Value(i_23150)}; call(G.hash_29, undefined, t44379, uint32_t(3)); })))) * m3_23153);
{ double e_23157 = (-2.0);
for (; (e_23157 < 3.0); (e_23157 = (e_23157 + 1.0))) {
{
(void)({ const Value t44381 = c2_23081; ({ const Value t44382[] = {x_23154, y_23155}; invoke(t44381, NM(148), SITE(28326), t44382, uint32_t(2)); }); });
(void)({ const Value t44383 = c2_23081; ({ const Value t44384[] = {add(x_23154, Value((e_23157 * 1.2))), Value((num(y_23155) - (t_23156 * 0.7))), ({ Value t44386 = add(x_23154, Value((e_23157 * 2.4))); add(t44386, Value((std::sin(({ double t44385 = (num(get(K_23080, NM(105), SITE(28327))) * 1.4); (t44385 + i_23150); })) * 0.5))); }), Value((num(y_23155) - (t_23156 * (1.0 - (0.1 * std::fabs(e_23157))))))}; invoke(t44383, NM(329), SITE(28328), t44384, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t44391 = ({ const Value t44387[] = {({ const Value t44388[] = {({ const Value t44389 = L2_23082; ({ const Value t44390[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t44389, NM(237), SITE(28329), t44390, uint32_t(1)); }); }), get(L2_23082, NM(63), SITE(28330)), Value(0.1)}; call(mixc14_23084, undefined, t44388, uint32_t(3)); }), Value((0.9 * calm2_23098))}; call(css11_23083, undefined, t44387, uint32_t(2)); }); set(c2_23081, NM(140), t44391, SITE(28331)); t44391; });
(void)({ const double t44392 = 1.0; set(c2_23081, NM(144), Value(t44392), SITE(28332)); t44392; });
(void)({ const Value t44393 = c2_23081; invoke(t44393, NM(145), SITE(28333), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2676(const Call& c) { (void)c;  return Value(f2676(c[0])); }
// function 70264
Value w2678(const Call& c) { (void)c;     Value q2_23106 = c[0]; 
return ({ const Value t44396 = get(q2_23106, NM(1537), SITE(28335)); truthy(t44396) ? t44396 : Value(0.0); });
}
// clayhouse 74240
Value f2787(Value K_24180, Value P14_24181, Value r_24182, Value mat5_24183, Value i_24184, Value W8_24185, Value X_24186) { Globals& G = *now_; 
if (less(({ const Value t46687[] = {Value(1.0)}; call(r_24182, undefined, t46687, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t46692 = (less(({ const Value t46688[] = {Value(2.0)}; call(r_24182, undefined, t46688, uint32_t(1)); }), Value(0.5), 0) ? TX(2021) : TX(1963)); Value t46693 = add(X_24186, Value(4.0)); double t46694 = (6.0 + (2.0 * num(({ const Value t46689[] = {Value(3.0)}; call(r_24182, undefined, t46689, uint32_t(1)); })))); double t46695 = double(i32(num(i_24184)) & i32(15.0)); Value t46696 = ({ 0.0; undefined; }); f2526(K_24180, t46692, t46693, Value(61.0), Value(t46694), Value(t46695), mat5_24183, t46696, ({ const Value t46690 = P14_24181; ({ const Value t46691[] = {Value(0.0)}; invoke(t46690, NM(207), SITE(29549), t46691, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_24187 = (less(({ const Value t46699[] = {Value(4.0)}; call(r_24182, undefined, t46699, uint32_t(1)); }), Value(0.6), 0) ? add(W8_24185, Value(0.03)) : Value(({ double t46698 = (num(W8_24185) - 0.6); (t46698 - (1.4 * num(({ const Value t46697[] = {Value(4.0)}; call(r_24182, undefined, t46697, uint32_t(1)); })))); }))); Value h4_24188 = (truthy(({ const double t46703 = double(i32(num(i_24184)) & i32(1.0)); !truthy(t46703) ? Value(t46703) : Value(less(({ const Value t46702[] = {Value(5.0)}; call(r_24182, undefined, t46702, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t46700[] = {Value(6.0)}; call(r_24182, undefined, t46700, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t46701[] = {Value(6.0)}; call(r_24182, undefined, t46701, uint32_t(1)); })))))); Value Q_24189 = ({ Obj* t46704 = object(3); copyInto(t46704, P14_24181); t46704->put(NM(90), Value(function(w2788, "X", 1, {P14_24181, w_24187}, 2))); t46704->put(NM(207), get(P14_24181, NM(207), SITE(29550))); Value{t46704}; });
(void)({ Q_24189; undefined; });
if (less(({ const Value t46705[] = {Value(7.0)}; call(r_24182, undefined, t46705, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2598(K_24180, P14_24181, Value(function(w2789, "", 1, {r_24182}, 2)), mat5_24183, i_24184, w_24187, X_24186, TX(2022));
return undefined;
}
}
Value q2_24190 = ({ const Value t46706[] = {K_24180, ({ const Value t46707 = P14_24181; ({ const Value t46708[] = {Value((num(w_24187) / 2.0))}; invoke(t46707, NM(90), SITE(29551), t46708, uint32_t(1)); }); }), ({ const Value t46709 = P14_24181; ({ const Value t46710[] = {Value(0.0)}; invoke(t46709, NM(207), SITE(29552), t46710, uint32_t(1)); }); }), get(P14_24181, NM(200), SITE(29553)), get(P14_24181, NM(205), SITE(29554))}; call(G.pen5_2078, undefined, t46706, uint32_t(5)); });
(void)({ Value t46713 = ({ Value t46712 = G.MUD_2203; element(t46712, double(i32((num(({ const Value t46711[] = {Value(20.0)}; call(r_24182, undefined, t46711, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2766(K_24180, q2_24190, mat5_24183, r_24182, w_24187, h4_24188, t46713, less(get(P14_24181, NM(200), SITE(29555)), Value(3.0), 1)); });
if (less(h4_24188, Value(6.0), 1)) {
{
{ double e_24193 = 0.0;
for (; (e_24193 < 4.0); (e_24193 = (e_24193 + 1.0))) {
{
(void)({ const Value t46715 = q2_24190; ({ const Value t46716[] = {listed({listed({Value(({ double t46718 = (((-num(w_24187)) / 2.0) + 0.5); (t46718 + (({ double t46717 = e_24193; (t46717 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t46720 = (((-num(w_24187)) / 2.0) + 0.6); (t46720 + (({ double t46719 = e_24193; (t46719 * (num(w_24187) - 1.4)); }) / 3.0)); })), add(h4_24188, Value(0.9))}), listed({Value(({ double t46722 = (((-num(w_24187)) / 2.0) + 0.9); (t46722 + (({ double t46721 = e_24193; (t46721 * (num(w_24187) - 1.4)); }) / 3.0)); })), add(h4_24188, Value(1.2))}), listed({Value(({ double t46724 = (((-num(w_24187)) / 2.0) + 1.0); (t46724 + (({ double t46723 = e_24193; (t46723 * (num(w_24187) - 1.4)); }) / 3.0)); })), add(h4_24188, Value(0.9))}), listed({Value(({ double t46726 = (((-num(w_24187)) / 2.0) + 1.1); (t46726 + (({ double t46725 = e_24193; (t46725 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t46727[] = {({ const Value t46730 = ({ Value t46729 = G.MUD_2203; element(t46729, double(i32((num(({ const Value t46728[] = {Value(20.0)}; call(r_24182, undefined, t46728, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t46731[] = {Value(function(w2790, "", 1, {}, 2))}; invoke(t46730, NM(41), SITE(29556), t46731, uint32_t(1)); }); })}; call(mat5_24183, undefined, t46727, uint32_t(1)); }), Value(less(get(P14_24181, NM(200), SITE(29557)), Value(3.0), 1))}; invoke(t46715, NM(211), SITE(29558), t46716, uint32_t(3)); }); });
{ double k_24195 = 0.0;
for (; (k_24195 < 2.0); (k_24195 = (k_24195 + 1.0))) {
(void)({ const Value t46733 = q2_24190; ({ const Value t46734[] = {listed({listed({listed({Value(({ double t46736 = (((-num(w_24187)) / 2.0) + 0.5); (t46736 + (({ double t46735 = e_24193; (t46735 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value((num(h4_24188) * (0.5 + (0.3 * k_24195))))}), listed({Value(({ double t46738 = (((-num(w_24187)) / 2.0) + 1.5); (t46738 + (({ double t46737 = e_24193; (t46737 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value((num(h4_24188) * (0.5 + (0.3 * k_24195))))})})}), ({ const Value t46739[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_24183, undefined, t46739, uint32_t(1)); }), Value(1.3)}; invoke(t46733, NM(213), SITE(29559), t46734, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2787(const Call& c) { (void)c;  return Value(f2787(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// blackwater 80464
Value f2859(Value K_24843, Value n3_24844, Value z_24845, Value i0_24846, Value N8_24847, Value dx_24848) { Globals& G = *now_; 
const Value t48028 = K_24843; needObject(t48028); Value c2_24849 = get(t48028, NM(110), SITE(30353)); Value css11_24850 = get(t48028, NM(198), SITE(30354)); Value mixc14_24851 = get(t48028, NM(199), SITE(30355)); Value L2_24852 = get(t48028, NM(154), SITE(30356)); Value world_24853 = get(t48028, NM(101), SITE(30357)); Value PX_24854 = get(t48028, NM(268), SITE(30358)); Value PY_24855 = get(t48028, NM(269), SITE(30359)); Value land_24856 = get(t48028, NM(63), SITE(30360)); Value f3_24857 = get(t48028, NM(166), SITE(30361)); Value dz_24858 = get(t48028, NM(257), SITE(30362)); Value G15_24859 = element(G.WET_2410, z_24845); double m3_24860 = (num(f3_24857) / num(add(z_24845, dz_24858))); double a2_24861 = (std::floor(((num(i0_24846) * num(dx_24848)) / num(G15_24859))) - 1.0); double b_24862 = (std::ceil(((num(add(i0_24846, N8_24847)) * num(dx_24848)) / num(G15_24859))) + 1.0); Value water5_24863 = ({ const Value t48029[] = {({ const Value t48030[] = {({ const Value t48031 = L2_24852; ({ const Value t48032[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t48031, NM(237), SITE(30363), t48032, uint32_t(1)); }); }), (truthy(get(L2_24852, NM(295), SITE(30367))) ? ({ const Value t48033[] = {get(L2_24852, NM(246), SITE(30364)), get(L2_24852, NM(38), SITE(30365)), Value(0.3)}; call(mixc14_24851, undefined, t48033, uint32_t(3)); }) : get(L2_24852, NM(246), SITE(30366))), Value(0.3)}; call(mixc14_24851, undefined, t48030, uint32_t(3)); }), get(L2_24852, NM(63), SITE(30368)), Value(0.2)}; call(mixc14_24851, undefined, t48029, uint32_t(3)); }); Value weed_24864 = ({ const Value t48034 = K_24843; ({ const Value t48035[] = {z_24845, ({ const Value t48036 = L2_24852; ({ const Value t48037[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t48036, NM(237), SITE(30369), t48037, uint32_t(1)); }); })}; invoke(t48034, NM(256), SITE(30370), t48035, uint32_t(2)); }); }); double deep4_24865 = ({ Value t48040 = ({ const Value t48038[] = {Value(0.0), Value((num(z_24845) * 0.7))}; call(PY_24855, undefined, t48038, uint32_t(2)); }); (num(t48040) - num(({ const Value t48039[] = {Value(0.0), z_24845}; call(PY_24855, undefined, t48039, uint32_t(2)); }))); }); Value l_24866 = Value(array());
if (equal(z_24845, Value(68.0))) {
{
(void)f2857(K_24843, water5_24863, weed_24864);
return undefined;
}
}
{ Box* i_24867 = box(Value(a2_24861));
for (bool t48041 = false;; t48041 = true) { if (t48041) { i_24867 = box(i_24867->v); (i_24867->v = Value((num(i_24867->v) + 1.0)));
 } if (!less(i_24867->v, Value(b_24862), 2)) break;
{

if (less(f2860(0.0, world_24853, n3_24844, i_24867), Value(0.84), 1)) {
continue;
}
double X_24869 = (num(({ Value t48042 = i_24867->v; add(t48042, f2860(1.0, world_24853, n3_24844, i_24867)); })) * num(G15_24859));
if (less(({ const Value t48043[] = {K_24843, Value(X_24869), TX(2044)}; call(G.share4_2409, undefined, t48043, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_24870 = ((num(G15_24859) * (0.4 + (0.4 * num(f2860(2.0, world_24853, n3_24844, i_24867))))) * m3_24860);
if ((({ Value t48044 = f2861((-1.0), land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848); Value t48045 = f2861(0.0, land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848); Jmin(Jmin(num(t48044), num(t48045)), num(f2861(1.0, land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848))); }) < 1.0)) {
continue;
}
Value y_24872 = ({ const Value t48046[] = {f2861(0.0, land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848), z_24845}; call(PY_24855, undefined, t48046, uint32_t(2)); });
(void)({ const Value t48047 = l_24866; ({ const Value t48048[] = {listed({({ const Value t48049[] = {Value(X_24869), z_24845}; call(PX_24854, undefined, t48049, uint32_t(2)); }), add(y_24872, Value((deep4_24865 * (0.1 + (0.4 * num(f2860(3.0, world_24853, n3_24844, i_24867))))))), Value(w_24870), Value(Jmax(1.0, Jmin((deep4_24865 * 0.3), (w_24870 * 0.13)))), i_24867->v})}; invoke(t48047, NM(5), SITE(30371), t48048, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_24866, SITE(30372)))) {
return undefined;
}
(void)({ const Value t48050 = c2_24849; invoke(t48050, NM(141), SITE(30373), nullptr, uint32_t(0)); });
for (Walk t48051(l_24866); t48051.next();) { const Value t48052 = listOf(t48051.now()); Value x_24875 = element(t48052, 0.0); Value y_24876 = element(t48052, 1.0); Value w_24877 = element(t48052, 2.0); Value h4_24878 = element(t48052, 3.0);
{
(void)({ const Value t48053 = c2_24849; ({ const Value t48054[] = {add(x_24875, Value((num(w_24877) * 1.05))), y_24876}; invoke(t48053, NM(148), SITE(30374), t48054, uint32_t(2)); }); });
(void)({ const Value t48055 = c2_24849; ({ const Value t48056[] = {x_24875, Value((num(y_24876) - (num(h4_24878) * 0.1))), Value((num(w_24877) * 1.05)), Value((num(h4_24878) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48055, NM(142), SITE(30375), t48056, uint32_t(7)); }); });
}
}
(void)({ const Value t48058 = ({ const Value t48057[] = {weed_24864}; call(css11_24850, undefined, t48057, uint32_t(1)); }); set(c2_24849, NM(49), t48058, SITE(30376)); t48058; });
(void)({ const Value t48059 = c2_24849; invoke(t48059, NM(143), SITE(30377), nullptr, uint32_t(0)); });
(void)({ const Value t48060 = c2_24849; invoke(t48060, NM(141), SITE(30378), nullptr, uint32_t(0)); });
for (Walk t48061(l_24866); t48061.next();) { const Value t48062 = listOf(t48061.now()); Value x_24879 = element(t48062, 0.0); Value y_24880 = element(t48062, 1.0); Value w_24881 = element(t48062, 2.0); Value h4_24882 = element(t48062, 3.0); Value i_24883 = element(t48062, 4.0);
{
(void)({ const Value t48063 = c2_24849; ({ const Value t48064[] = {add(x_24879, w_24881), y_24880}; invoke(t48063, NM(148), SITE(30379), t48064, uint32_t(2)); }); });
(void)({ const Value t48065 = c2_24849; ({ const Value t48066[] = {x_24879, y_24880, w_24881, h4_24882, Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48065, NM(142), SITE(30380), t48066, uint32_t(7)); }); });
(void)({ const Value t48067 = c2_24849; ({ const Value t48068[] = {({ Value t48070 = add(x_24879, Value((num(w_24881) * (0.4 - num(({ const Value t48069[] = {i_24883, Value(3.0)}; call(G.hash_29, undefined, t48069, uint32_t(2)); })))))); add(t48070, Value((num(w_24881) * 0.6))); }), add(y_24880, Value((num(h4_24882) * 0.4)))}; invoke(t48067, NM(148), SITE(30381), t48068, uint32_t(2)); }); });
(void)({ const Value t48071 = c2_24849; ({ const Value t48072[] = {add(x_24879, Value((num(w_24881) * (0.4 - num(({ const Value t48073[] = {i_24883, Value(3.0)}; call(G.hash_29, undefined, t48073, uint32_t(2)); })))))), add(y_24880, Value((num(h4_24882) * 0.4))), Value((num(w_24881) * 0.6)), Value((num(h4_24882) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48071, NM(142), SITE(30382), t48072, uint32_t(7)); }); });
}
}
(void)({ const Value t48075 = ({ const Value t48074[] = {water5_24863}; call(css11_24850, undefined, t48074, uint32_t(1)); }); set(c2_24849, NM(49), t48075, SITE(30383)); t48075; });
(void)({ const Value t48076 = c2_24849; invoke(t48076, NM(143), SITE(30384), nullptr, uint32_t(0)); });
if (less(get(L2_24852, NM(231), SITE(30385)), Value(0.05), 1)) {
{
(void)({ const Value t48077 = c2_24849; invoke(t48077, NM(141), SITE(30386), nullptr, uint32_t(0)); });
for (Walk t48078(l_24866); t48078.next();) { const Value t48079 = listOf(t48078.now()); Value x_24884 = element(t48079, 0.0); Value y_24885 = element(t48079, 1.0); Value w_24886 = element(t48079, 2.0); Value h4_24887 = element(t48079, 3.0); Value i_24888 = element(t48079, 4.0);
{ double e_24889 = 0.0;
for (; (e_24889 < 3.0); (e_24889 = (e_24889 + 1.0))) {
{
Value u_24890 = add(x_24884, Value(({ double t48082 = (num(w_24886) * 1.5); (t48082 * (num(({ const Value t48081[] = {i_24888, Value(e_24889), Value(5.0)}; call(G.hash_29, undefined, t48081, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t48083 = c2_24849; ({ const Value t48084[] = {u_24890, Value((num(y_24885) - (num(h4_24887) * 0.5))), Value((num(w_24886) * (0.12 + (0.2 * num(({ const Value t48085[] = {i_24888, Value(e_24889), Value(6.0)}; call(G.hash_29, undefined, t48085, uint32_t(3)); })))))), Value(0.8)}; invoke(t48083, NM(235), SITE(30387), t48084, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t48088 = ({ const Value t48086[] = {({ const Value t48087[] = {get(L2_24852, NM(246), SITE(30388)), G.WHITE16_2371, Value(0.3)}; call(mixc14_24851, undefined, t48087, uint32_t(3)); }), Value((0.26 * num(get(L2_24852, NM(231), SITE(30389)))))}; call(css11_24850, undefined, t48086, uint32_t(2)); }); set(c2_24849, NM(49), t48088, SITE(30390)); t48088; });
(void)({ const Value t48089 = c2_24849; invoke(t48089, NM(143), SITE(30391), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band5 80883
Value f2893(double h0_25212, double h1_25213, Value q2_25214, Value st4_25215, Value c2_25206, Value go4_25205, Value PX_25188, double z_25196, double m3_25197, Value K_25186, Value PY_25189, Value world_25195) { 
(void)({ const Value t48915 = c2_25206; invoke(t48915, NM(141), SITE(30745), nullptr, uint32_t(0)); });
(void)({ const Value t48916 = go4_25205; ({ const Value t48917[] = {Value(function(w2894, "", 2, {c2_25206, PX_25188, Value(z_25196), Value(h1_25213), Value(m3_25197), PY_25189, world_25195}, 2))}; invoke(t48916, NM(12), SITE(30746), t48917, uint32_t(1)); }); });
for (Walk t48918(({ const Value t48920 = ({ const Value t48919 = go4_25205; invoke(t48919, NM(197), SITE(30747), nullptr, uint32_t(0)); }); invoke(t48920, NM(187), SITE(30748), nullptr, uint32_t(0)); })); t48918.next();) { Value X_25218 = t48918.now();
(void)({ const Value t48921 = c2_25206; ({ const Value t48922[] = {({ const Value t48923[] = {X_25218, Value(z_25196)}; call(PX_25188, undefined, t48923, uint32_t(2)); }), Value((num(f2892(X_25218, PY_25189, world_25195, z_25196)) - (h0_25212 * m3_25197)))}; invoke(t48921, NM(147), SITE(30749), t48922, uint32_t(2)); }); });
}
(void)({ const Value t48924 = c2_25206; invoke(t48924, NM(146), SITE(30750), nullptr, uint32_t(0)); });
(void)({ const Value t48925 = q2_25214; set(c2_25206, NM(49), t48925, SITE(30751)); t48925; });
(void)({ const Value t48926 = c2_25206; invoke(t48926, NM(143), SITE(30752), nullptr, uint32_t(0)); });
if (truthy(st4_25215)) {
{
(void)({ const Value t48929 = ({ const Value t48927 = K_25186; ({ const Value t48928[] = {get(K_25186, NM(204), SITE(30753)), Value(0.7)}; invoke(t48927, NM(198), SITE(30754), t48928, uint32_t(2)); }); }); set(c2_25206, NM(140), t48929, SITE(30755)); t48929; });
(void)({ const Value t48930 = c2_25206; invoke(t48930, NM(145), SITE(30756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// curio 89195
Value f3230(Value K_27570, Value B12_27571, Value P14_27572, Value r_27573) { 
double kind3_27574 = std::floor((num(({ const Value t54431[] = {Value(33.0)}; call(r_27573, undefined, t54431, uint32_t(1)); })) * 4.0)); const Value t54432 = K_27570; needObject(t54432); Value c2_27575 = get(t54432, NM(110), SITE(34205)); Value time_27576 = get(t54432, NM(105), SITE(34206)); Value m3_27577 = get(B12_27571, NM(200), SITE(34207)); Value steel_27578 = ({ const Value t54433[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_27572, undefined, t54433, uint32_t(1)); });
if ((kind3_27574 == 0.0)) {
{
double a2_27579 = (0.42 * std::sin((num(time_27576) * 0.62)));
(void)({ const Value t54434 = B12_27571; ({ const Value t54435[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_27577)))), Value(1.0), steel_27578}; invoke(t54434, NM(213), SITE(34208), t54435, uint32_t(4)); }); });
for (Walk t54436(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t54436.next();) { const Value t54437 = listOf(t54436.now()); Value x_27580 = element(t54437, 0.0); Value k_27581 = element(t54437, 1.0); Value q2_27582 = element(t54437, 2.0);
{
Value X_27583 = add(x_27580, Value((4.5 * std::sin((a2_27579 * num(k_27581)))))); double Y_27584 = (5.2 - (4.5 * std::cos((a2_27579 * num(k_27581)))));
(void)({ const Value t54438 = B12_27571; ({ const Value t54439[] = {listed({listed({listed({Value((num(x_27580) - 0.2)), Value(5.2)}), listed({Value((num(X_27583) - 0.2)), Value(Y_27584)})}), listed({listed({add(x_27580, Value(0.2)), Value(5.2)}), listed({add(X_27583, Value(0.2)), Value(Y_27584)})})}), Value(1.0), Value(0.8)}; invoke(t54438, NM(213), SITE(34209), t54439, uint32_t(3)); }); });
(void)({ const Value t54440 = B12_27571; ({ const Value t54441[] = {listed({listed({Value((num(X_27583) - 0.3)), Value((Y_27584 + 0.34))}), listed({Value((num(X_27583) - 0.26)), Value((Y_27584 - 0.06))}), listed({add(X_27583, Value(0.26)), Value((Y_27584 - 0.06))}), listed({add(X_27583, Value(0.3)), Value((Y_27584 + 0.34))}), listed({add(X_27583, Value(0.2)), Value((Y_27584 + 0.06))}), listed({Value((num(X_27583) - 0.2)), Value((Y_27584 + 0.06))})}), ({ const Value t54442[] = {q2_27582}; call(P14_27572, undefined, t54442, uint32_t(1)); })}; invoke(t54440, NM(250), SITE(34210), t54441, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_27574 == 1.0)) {
{
(void)({ const Value t54443 = B12_27571; ({ const Value t54444[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t54445[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_27572, undefined, t54445, uint32_t(1)); })}; invoke(t54443, NM(250), SITE(34211), t54444, uint32_t(2)); }); });
(void)({ const Value t54446 = B12_27571; ({ const Value t54447[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_27577)))), Value(1.0), steel_27578}; invoke(t54446, NM(213), SITE(34212), t54447, uint32_t(4)); }); });
(void)({ const Value t54448 = B12_27571; ({ const Value t54449[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t54450[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_27572, undefined, t54450, uint32_t(1)); })}; invoke(t54448, NM(250), SITE(34213), t54449, uint32_t(2)); }); });
(void)({ const Value t54451 = B12_27571; ({ const Value t54452[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t54451, NM(213), SITE(34214), t54452, uint32_t(3)); }); });
(void)({ const Value t54453 = B12_27571; ({ const Value t54454[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t54455[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_27572, undefined, t54455, uint32_t(1)); })}; invoke(t54453, NM(250), SITE(34215), t54454, uint32_t(2)); }); });
(void)({ const Value t54456 = B12_27571; ({ const Value t54457[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_27577)))), Value(0.95), ({ const Value t54458[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_27572, undefined, t54458, uint32_t(1)); })}; invoke(t54456, NM(213), SITE(34216), t54457, uint32_t(4)); }); });
for (Walk t54459(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t54459.next();) { Value x_27585 = t54459.now();
(void)({ const Value t54460 = B12_27571; ({ const Value t54461[] = {Value((num(x_27585) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_27578}; invoke(t54460, NM(235), SITE(34217), t54461, uint32_t(5)); }); });
}
(void)({ const Value t54462 = B12_27571; ({ const Value t54463[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t54464[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_27572, undefined, t54464, uint32_t(1)); })}; invoke(t54462, NM(235), SITE(34218), t54463, uint32_t(5)); }); });
}
} else {
if ((kind3_27574 == 2.0)) {
{
Value l_27586 = Value(array());
{ Box* q2_27587 = box(Value(0.0));
for (bool t54465 = false;; t54465 = true) { if (t54465) { q2_27587 = box(q2_27587->v); (q2_27587->v = Value((num(q2_27587->v) + 1.0)));
 } if (!less(q2_27587->v, Value(7.0), 0)) break;
(void)({ const Value t54466 = l_27586; ({ const Value t54467[] = {({ const Value t54468 = global(NM(136), SITE(34219)); ({ const Value t54469[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w3231, "", 2, {Value(reinterpret_cast<uint64_t>(q2_27587), 0)}, 2))}; invoke(t54468, NM(80), SITE(34220), t54469, uint32_t(2)); }); })}; invoke(t54466, NM(5), SITE(34221), t54467, uint32_t(1)); }); });
} }
(void)({ const Value t54470 = B12_27571; ({ const Value t54471[] = {l_27586, Value(0.8), Value(0.4)}; invoke(t54470, NM(213), SITE(34222), t54471, uint32_t(3)); }); });
for (Walk t54472(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t54472.next();) { const Value t54473 = listOf(t54472.now()); Value x_27590 = element(t54473, 0.0); Value w_27591 = element(t54473, 1.0); Value h4_27592 = element(t54473, 2.0);
{
(void)({ const Value t54474 = B12_27571; ({ const Value t54475[] = {listed({listed({Value((num(x_27590) - (num(w_27591) * 0.5))), Value(0.0)}), listed({Value((num(x_27590) - (num(w_27591) * 0.46))), Value((num(h4_27592) * 0.55))}), listed({Value((num(x_27590) - (num(w_27591) * 0.1))), h4_27592}), listed({add(x_27590, Value((num(w_27591) * 0.3))), Value((num(h4_27592) * 0.86))}), listed({add(x_27590, Value((num(w_27591) * 0.52))), Value((num(h4_27592) * 0.3))}), listed({add(x_27590, Value((num(w_27591) * 0.5))), Value(0.0)})}), ({ const Value t54476[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_27572, undefined, t54476, uint32_t(1)); })}; invoke(t54474, NM(250), SITE(34223), t54475, uint32_t(2)); }); });
(void)({ const Value t54477 = B12_27571; ({ const Value t54478[] = {listed({listed({listed({Value((num(x_27590) - (num(w_27591) * 0.1))), h4_27592}), listed({add(x_27590, Value((num(w_27591) * 0.04))), Value((num(h4_27592) * 0.5))}), listed({Value((num(x_27590) - (num(w_27591) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t54477, NM(213), SITE(34224), t54478, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t54479 = B12_27571; ({ const Value t54480[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t54481[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_27572, undefined, t54481, uint32_t(1)); })}; invoke(t54479, NM(250), SITE(34225), t54480, uint32_t(2)); }); });
(void)({ const Value t54482 = B12_27571; ({ const Value t54483[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t54484[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_27572, undefined, t54484, uint32_t(1)); })}; invoke(t54482, NM(250), SITE(34226), t54483, uint32_t(2)); }); });
(void)({ const Value t54485 = c2_27575; invoke(t54485, NM(141), SITE(34227), nullptr, uint32_t(0)); });
(void)({ const Value t54486 = c2_27575; ({ const Value t54487[] = {({ const Value t54488 = B12_27571; ({ const Value t54489[] = {Value((-18.9))}; invoke(t54488, NM(90), SITE(34228), t54489, uint32_t(1)); }); }), ({ const Value t54490 = B12_27571; ({ const Value t54491[] = {Value(3.8), Value((-18.9))}; invoke(t54490, NM(207), SITE(34229), t54491, uint32_t(2)); }); }), Value((0.62 * num(m3_27577))), Value(0.0), Value(7.0)}; invoke(t54486, NM(158), SITE(34230), t54487, uint32_t(5)); }); });
(void)({ const Value t54495 = ({ const Value t54492 = K_27570; ({ const Value t54493[] = {({ const Value t54494[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_27572, undefined, t54494, uint32_t(1)); })}; invoke(t54492, NM(198), SITE(34231), t54493, uint32_t(1)); }); }); set(c2_27575, NM(49), t54495, SITE(34232)); t54495; });
(void)({ const Value t54496 = c2_27575; invoke(t54496, NM(143), SITE(34233), nullptr, uint32_t(0)); });
(void)({ const Value t54499 = ({ const Value t54497 = K_27570; ({ const Value t54498[] = {get(K_27570, NM(204), SITE(34234)), Value(0.6)}; invoke(t54497, NM(198), SITE(34235), t54498, uint32_t(2)); }); }); set(c2_27575, NM(140), t54499, SITE(34236)); t54499; });
(void)({ const Value t54500 = c2_27575; invoke(t54500, NM(145), SITE(34237), nullptr, uint32_t(0)); });
(void)({ const Value t54501 = B12_27571; ({ const Value t54502[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t54503[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_27572, undefined, t54503, uint32_t(1)); }), Value(false)}; invoke(t54501, NM(250), SITE(34238), t54502, uint32_t(3)); }); });
(void)({ const Value t54504 = B12_27571; ({ const Value t54505[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t54506[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_27572, undefined, t54506, uint32_t(1)); }), Value(false)}; invoke(t54504, NM(250), SITE(34239), t54505, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3230(const Call& c) { (void)c;  return Value(f3230(c[0], c[1], c[2], c[3])); }
// parking 92105
Value f3395(Value K_28825, Value P14_28826, double a2_28827, double w_28828, double s2_28829, Value X_28830) { Globals& G = *now_; 
Value f3_28831 = ({ const Value t57241[] = {K_28825}; call(G.near6_2075, undefined, t57241, uint32_t(1)); });
(void)({ const Value t57242 = P14_28826; ({ const Value t57243[] = {Value(a2_28827), Value(0.0), Value(w_28828), Value(0.06), ({ const Value t57244[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28831, undefined, t57244, uint32_t(1)); }), Value(false)}; invoke(t57242, NM(212), SITE(35793), t57243, uint32_t(6)); }); });
(void)({ const Value t57245 = P14_28826; ({ const Value t57246[] = {listed({listed({listed({Value(a2_28827), Value(0.0)}), listed({Value(a2_28827), Value(1.6)}), listed({Value((a2_28827 + w_28828)), Value(1.6)}), listed({Value((a2_28827 + w_28828)), Value(0.0)})}), listed({listed({Value(a2_28827), Value(0.8)}), listed({Value((a2_28827 + w_28828)), Value(0.8)})})}), ({ const Value t57247[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_28831, undefined, t57247, uint32_t(1)); }), Value(1.0)}; invoke(t57245, NM(213), SITE(35794), t57246, uint32_t(3)); }); });
double n3_28832 = Jmax(1.0, double(i32((w_28828 / 4.6)) | i32(0.0)));
{ double e_28833 = 0.0;
for (; (e_28833 < n3_28832); (e_28833 = (e_28833 + 1.0))) {
if (less(({ const Value t57249[] = {Value(s2_28829), Value(e_28833), Value(5.0)}; call(G.hash_29, undefined, t57249, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t57250 = K_28825; ({ const Value t57251[] = {made(SHAPE(472), {({ Value t57253 = listed({TX(2236), TX(2237), TX(2239), TX(1943), TX(2240)}); element(t57253, double(i32((num(({ const Value t57252[] = {Value(s2_28829), Value(e_28833)}; call(G.hash_29, undefined, t57252, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_28829 + e_28833)), ({ Value t57254 = add(X_28830, Value(a2_28827)); add(t57254, Value((((e_28833 + 0.5) * w_28828) / n3_28832))); }), Value((less(({ const Value t57255[] = {Value(s2_28829), Value(e_28833), Value(2.0)}; call(G.hash_29, undefined, t57255, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t57257 = get(get(get(get(K_28825, NM(101), SITE(35795)), NM(63), SITE(35796)), NM(560), SITE(35797)), NM(237), SITE(35798)); element(t57257, double(i32((num(({ const Value t57256[] = {Value(s2_28829), Value(e_28833), Value(3.0)}; call(G.hash_29, undefined, t57256, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2854 - 0.3)), Value(function(w3396, "", 1, {K_28825}, 2))}; invoke(t57250, NM(1454), SITE(35799), t57251, uint32_t(3)); }); });
}
} }
(void)({ const Value t57258 = P14_28826; ({ const Value t57259[] = {listed({listed({listed({Value((a2_28827 + 0.6)), Value(0.0)}), listed({Value((a2_28827 + 0.6)), Value(5.4)})})}), ({ const Value t57260[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28831, undefined, t57260, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_28826, NM(200), SITE(35800))))))}; invoke(t57258, NM(213), SITE(35801), t57259, uint32_t(3)); }); });
(void)({ const Value t57261[] = {K_28825, P14_28826, Value((a2_28827 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1430), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t57261, uint32_t(9)); });
(void)({ const Value t57262[] = {K_28825, P14_28826, Value((a2_28827 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2241), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(525), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2807, undefined, t57262, uint32_t(9)); });
(void)f3357(K_28825, P14_28826, Value(((a2_28827 + w_28828) - 1.6)), Value(s2_28829), MISSING);
return undefined;
}
// function 92157
Value w3408(const Call& c) { (void)c;   const double H6_28839 = num(c.fn->held_()[0]); const Value a0_28862 = c.fn->held_()[1]; const Value b0_28863 = c.fn->held_()[2];  Value X_28897 = c[0]; 
return Value((f3398(X_28897, H6_28839, a0_28862, b0_28863) < 4.4));
}
// function 92258
Value w3415(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28929 = c.fn->held_()[0];  Value X_28966 = c[0]; 
return ({ const Value t57638[] = {K_28929, X_28966}; call(G.lookAt2_2858, undefined, t57638, uint32_t(2)); });
}
// r 92729
Value f3463(double n3_29292, double s2_29282) { Globals& G = *now_; 
return ({ const Value t58397[] = {Value(s2_29282), Value(n3_29292), Value(63.0)}; call(G.hash_29, undefined, t58397, uint32_t(3)); });
}
// nakamise 93157
Value f3490(Value K_29510, Value i_29511, Value T4_29512) { Globals& G = *now_; 
Value P14_29513 = ({ const Value t59067[] = {K_29510, T4_29512}; call(G.at6_2906, undefined, t59067, uint32_t(2)); }); Value f3_29514 = ({ const Value t59068[] = {K_29510}; call(G.near6_2075, undefined, t59068, uint32_t(1)); }); const Value t59069 = K_29510; needObject(t59069); Value L2_29515 = get(t59069, NM(154), SITE(36670)); Value s2_29516 = get(i_29511, NM(86), SITE(36671)); double n3_29517 = 6.0; double w_29518 = 3.6; Value GOODS4_29519 = listed({listed({TX(2302), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2303), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2304), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2305), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2306), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2307), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2308), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2309), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_29520 = ({ const Value t59070[] = {K_29510}; call(G.hourOf_2790, undefined, t59070, uint32_t(1)); }); bool open10_29521 = (less(t_29520, Value(9.0), 1) && less(t_29520, Value(19.5), 0));
{ double e_29522 = 0.0;
for (; (e_29522 < n3_29517); (e_29522 = (e_29522 + 1.0))) {
{
double a2_29523 = ((e_29522 - (n3_29517 / 2.0)) * w_29518); const Value t59073 = listOf(element(GOODS4_29519, ({ const Value t59072[] = {add(s2_29516, Value(e_29522)), Value(8.0)}; call(G.mod2_2855, undefined, t59072, uint32_t(2)); }))); Value name_29524 = element(t59073, 0.0); Value q2_29525 = element(t59073, 1.0);
(void)({ const Value t59074 = P14_29513; ({ const Value t59075[] = {Value(a2_29523), Value(0.0), Value(w_29518), Value(4.4), ({ const Value t59076[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_29514, undefined, t59076, uint32_t(1)); })}; invoke(t59074, NM(212), SITE(36672), t59075, uint32_t(5)); }); });
if (open10_29521) {
{
(void)({ const Value t59077 = P14_29513; ({ const Value t59078[] = {Value((a2_29523 + 0.25)), Value(0.0), Value((w_29518 - 0.5)), Value(2.6), ({ const Value t59079 = K_29510; ({ const Value t59080[] = {({ const Value t59081 = K_29510; ({ const Value t59082[] = {({ const Value t59083 = L2_29515; ({ const Value t59084[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t59083, NM(237), SITE(36673), t59084, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t59085[] = {K_29510}; call(G.eve3_2801, undefined, t59085, uint32_t(1)); })))))}; invoke(t59081, NM(199), SITE(36674), t59082, uint32_t(3)); }); })}; invoke(t59079, NM(198), SITE(36675), t59080, uint32_t(1)); }); })}; invoke(t59077, NM(212), SITE(36676), t59078, uint32_t(5)); }); });
{ double k_29526 = 0.0;
for (; (k_29526 < 10.0); (k_29526 = (k_29526 + 1.0))) {
(void)({ const Value t59087 = P14_29513; ({ const Value t59088[] = {Value(((a2_29523 + 0.35) + (Jmod(k_29526, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_29526 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t59089[] = {({ const Value t59090 = K_29510; ({ const Value t59091[] = {q2_29525, ({ Value t59094 = G.BAND_2788; element(t59094, ({ const Value t59092[] = {Value(({ double t59093 = k_29526; (t59093 + e_29522); })), Value(8.0)}; call(G.mod2_2855, undefined, t59092, uint32_t(2)); })); }), Value(0.35)}; invoke(t59090, NM(199), SITE(36677), t59091, uint32_t(3)); }); })}; call(f3_29514, undefined, t59089, uint32_t(1)); }), Value(false)}; invoke(t59087, NM(212), SITE(36678), t59088, uint32_t(6)); }); });
} }
(void)({ const Value t59095 = P14_29513; ({ const Value t59096[] = {Value((a2_29523 + 0.2)), Value(0.1), Value((w_29518 - 0.4)), Value(0.5), ({ const Value t59097[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_29514, undefined, t59097, uint32_t(1)); })}; invoke(t59095, NM(212), SITE(36679), t59096, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59098 = P14_29513; ({ const Value t59099[] = {Value((a2_29523 + 0.2)), Value(0.0), Value((w_29518 - 0.4)), Value(2.7), ({ const Value t59100[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_29514, undefined, t59100, uint32_t(1)); })}; invoke(t59098, NM(212), SITE(36680), t59099, uint32_t(5)); }); });
(void)({ const Value t59101 = P14_29513; ({ const Value t59102[] = {({ const Value t59103 = global(NM(136), SITE(36681)); ({ const Value t59104[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3491, "", 2, {Value(a2_29523), Value(w_29518)}, 2))}; invoke(t59103, NM(80), SITE(36682), t59104, uint32_t(2)); }); }), ({ const Value t59105[] = {K_29510, Value(0.2)}; call(G.shade7_2809, undefined, t59105, uint32_t(2)); }), Value(0.8)}; invoke(t59101, NM(213), SITE(36683), t59102, uint32_t(3)); }); });
}
}
(void)({ const Value t59106[] = {K_29510, P14_29513, Value((a2_29523 + 0.2)), Value(2.8), Value((w_29518 - 0.4)), Value(0.8), name_29524, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(525), {Value((open10_29521 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2807, undefined, t59106, uint32_t(9)); });
(void)({ const Value t59107 = P14_29513; ({ const Value t59108[] = {listed({listed({Value((a2_29523 - 0.1)), Value(4.3)}), listed({Value((a2_29523 + 0.2)), Value(5.1)}), listed({Value(((a2_29523 + w_29518) - 0.2)), Value(5.1)}), listed({Value(((a2_29523 + w_29518) + 0.1)), Value(4.3)})}), ({ const Value t59109[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_29514, undefined, t59109, uint32_t(1)); })}; invoke(t59107, NM(211), SITE(36684), t59108, uint32_t(2)); }); });
(void)({ const Value t59110[] = {K_29510, P14_29513, Value((a2_29523 + (w_29518 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(26)}; call(G.chochin_2814, undefined, t59110, uint32_t(7)); });
}
} }
if (open10_29521) {
{ double e_29529 = 0.0;
for (; (e_29529 < 5.0); (e_29529 = (e_29529 + 1.0))) {
(void)({ const Value t59112[] = {K_29510, get(i_29511, NM(64), SITE(36685)), Value((num(get(i_29511, NM(88), SITE(36686))) - 0.7)), Value(({ double t59113 = (num(s2_29516) * 11.0); (t59113 + e_29529); })), Value(26.0), Value((0.6 + (0.1 * e_29529))), (truthy(Jmod(e_29529, 2.0)) ? Value(object()) : made(SHAPE(159), {({ Value t59114 = listed({TX(2310), TX(2311), TX(2312)}); element(t59114, Jmod(e_29529, 3.0)); }), ({ Value t59115 = listed({TX(2310), TX(2311), TX(2312)}); element(t59115, Jmod(e_29529, 3.0)); })}))}; call(G.goes_2910, undefined, t59112, uint32_t(7)); });
} }
}
return undefined;
}
Value w3490(const Call& c) { (void)c;  return Value(f3490(c[0], c[1], c[2])); }
// go4 97025
Value f3552(Value c2_30058, Value x_30059, Value y_30060, Value r_30061, Box* cur_30047, Box* subs_30046, Box* M7_30045) { Globals& G = *now_; 
if (!truthy(cur_30047->v)) {
{
(void)({ const Value t60613 = subs_30046->v; ({ const Value t60614[] = {(cur_30047->v = Value(array()))}; invoke(t60613, NM(5), SITE(37463), t60614, uint32_t(1)); }); });
}
}
if (truthy(r_30061)) {
(void)({ const double t60615 = 1.0; set(cur_30047->v, NM(40), Value(t60615), SITE(37464)); t60615; });
}
if (({ Value t60616 = lengthOf(cur_30047->v, SITE(37465)); less(t60616, Value(G.MOST9_3030), 0); })) {
(void)({ const Value t60617 = cur_30047->v; ({ const Value t60618[] = {f3551(c2_30058, x_30059, y_30060, M7_30045)}; invoke(t60617, NM(5), SITE(37466), t60618, uint32_t(1)); }); });
} else {
(void)({ const double t60619 = 1.0; set(cur_30047->v, NM(1562), Value(t60619), SITE(37467)); t60619; });
}
return undefined;
}
// R3 98559
Value f3655(Value p_30805, Value o_30806, Value y_30807, Value at__30793) { 
return ({ const Value t61697[] = {p_30805, o_30806, add(get(p_30805, NM(186), SITE(37974)), y_30807)}; call(at__30793, undefined, t61697, uint32_t(3)); });
}
Value w3655(const Call& c) { (void)c; const Value at__30793 = c.fn->held_()[0]; return Value(f3655(c[0], c[1], c[2], at__30793)); }
// look 99886
Value w3723(const Call& c) { Globals& G = *now_; (void)c;   const Value w_31231 = c.fn->held_()[0];   
return made(SHAPE(581), {({ const Value t62343 = get(({ const Value t62342[] = {w_31231}; call(G.siteOf_3140, undefined, t62342, uint32_t(1)); }), NM(263), SITE(38328)); truthy(t62343) ? t62343 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// join2 99977
Value f3741(double k_31356, Value N8_31331, Box* i_31348, Value n3_31351, Value X_31332) { 
Value m3_31357 = (((k_31356 > 0.0) && (k_31356 < (num(N8_31331) - 1.0))) ? (equal(Value(k_31356), i_31348->v) ? f3740(k_31356, (k_31356 + 1.0), X_31332) : f3740((k_31356 - 1.0), k_31356, X_31332)) : null);
if ((!truthy(m3_31357) || (({ double t62465 = ({ Value t62463 = element(m3_31357, 0.0); (num(t62463) * num(element(n3_31351, 0.0))); }); (t62465 + ({ Value t62464 = element(m3_31357, 1.0); (num(t62464) * num(element(n3_31351, 1.0))); })); }) < 0.3))) {
return n3_31351;
}
Value x_31358 = ({ Value t62466 = element(n3_31351, 0.0); add(t62466, element(m3_31357, 0.0)); }); Value z_31359 = ({ Value t62467 = element(n3_31351, 1.0); add(t62467, element(m3_31357, 1.0)); }); double q3_31360 = (2.0 / ({ double t62468 = (num(x_31358) * num(x_31358)); (t62468 + (num(z_31359) * num(z_31359))); }));
return listed({Value((num(x_31358) * q3_31360)), Value((num(z_31359) * q3_31360))});
}
// mine5 100094
bool f3748(Value s2_31405, Value S03_31394, Value S110_31395) { 
return (less(s2_31405, S03_31394, 3) && less(s2_31405, S110_31395, 0));
}
// function 101992
Value w3786(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31690 = c.fn->held_()[0]; const Value by2_31695 = c.fn->held_()[1]; const double G15_31693 = num(c.fn->held_()[2]); const Value box10_31691 = c.fn->held_()[3];  Value i_31708 = c[0]; Value n3_31709 = c[1]; 
Value s2_31710 = element(l_31690, i_31708);
{ double r_31711 = 0.0; bool go4_31712 = true;
for (; (go4_31712 && (r_31711 < 6.0)); (r_31711 = (r_31711 + 1.0))) {
{
(void)(go4_31712 = false);
{ double m3_31713 = 0.0;
for (; less(Value(m3_31713), n3_31709, 0); (m3_31713 = (m3_31713 + 1.0))) {
{
Value q2_31714 = element(l_31690, element(by2_31695, m3_31713));
if (!f3780(i_31708, element(by2_31695, m3_31713), box10_31691)) {
continue;
}
bool wide4_31715 = less(({ const Value t63322[] = {get(s2_31710, NM(304), SITE(39098)), get(s2_31710, NM(610), SITE(39099)), get(q2_31714, NM(304), SITE(39100)), get(q2_31714, NM(610), SITE(39101))}; call(G.cross3_3220, undefined, t63322, uint32_t(4)); }), Value(0.15), 1); bool deep4_31716 = less(({ const Value t63323[] = {get(s2_31710, NM(76), SITE(39102)), ({ Value t63324 = get(s2_31710, NM(76), SITE(39103)); add(t63324, get(s2_31710, NM(840), SITE(39104))); }), get(q2_31714, NM(76), SITE(39105)), ({ Value t63325 = get(q2_31714, NM(76), SITE(39106)); add(t63325, get(q2_31714, NM(840), SITE(39107))); })}; call(G.cross3_3220, undefined, t63323, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_31715 && less(({ const Value t63326[] = {Value(({ double t63329 = ({ Value t63328 = ({ Value t63327 = get(s2_31710, NM(76), SITE(39108)); add(t63327, get(s2_31710, NM(840), SITE(39109))); }); (num(t63328) - num(get(q2_31714, NM(76), SITE(39110)))); }); (t63329 - num(get(q2_31714, NM(840), SITE(39111)))); }))}; call(G.abs10_3211, undefined, t63326, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63330 = s2_31710; const Value t63332 = get(t63330, NM(840), SITE(39112)); const Value t63333 = add(t63332, Value((less(get(s2_31710, NM(840), SITE(39113)), Value(0.5), 1) ? (-G15_31693) : G15_31693))); set(t63330, NM(840), t63333, SITE(39114)); t63333; });
(void)(go4_31712 = true);
}
}
if ((wide4_31715 && less(({ const Value t63334[] = {Value(({ Value t63335 = get(s2_31710, NM(76), SITE(39115)); (num(t63335) - num(get(q2_31714, NM(76), SITE(39116)))); }))}; call(G.abs10_3211, undefined, t63334, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63336 = s2_31710; const Value t63338 = get(t63336, NM(76), SITE(39117)); const double t63339 = (num(t63338) - G15_31693); set(t63336, NM(76), Value(t63339), SITE(39118)); t63339; });
(void)({ const Value t63340 = s2_31710; const Value t63342 = get(t63340, NM(840), SITE(39119)); const Value t63343 = add(t63342, Value(G15_31693)); set(t63340, NM(840), t63343, SITE(39120)); t63343; });
(void)(go4_31712 = true);
}
}
if (((((wide4_31715 && deep4_31716) && !truthy(get(s2_31710, NM(217), SITE(39121)))) && !truthy(get(q2_31714, NM(217), SITE(39122)))) && less(({ const Value t63344[] = {Value(({ Value t63345 = get(s2_31710, NM(612), SITE(39123)); (num(t63345) - num(get(q2_31714, NM(612), SITE(39124)))); }))}; call(G.abs10_3211, undefined, t63344, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63348 = ({ const Value t63346 = get(s2_31710, NM(584), SITE(39125)); ({ const Value t63347[] = {Value(function(w3787, "", 1, {s2_31710, Value(G15_31693)}, 2))}; invoke(t63346, NM(41), SITE(39126), t63347, uint32_t(1)); }); }); set(s2_31710, NM(584), t63348, SITE(39127)); t63348; });
(void)({ const Value t63349 = s2_31710; const Value t63351 = get(t63349, NM(612), SITE(39128)); const double t63352 = (num(t63351) - G15_31693); set(t63349, NM(612), Value(t63352), SITE(39129)); t63352; });
(void)(go4_31712 = true);
}
}
if ((deep4_31716 && less(({ const Value t63353[] = {Value(({ Value t63354 = get(s2_31710, NM(304), SITE(39130)); (num(t63354) - num(get(q2_31714, NM(304), SITE(39131)))); }))}; call(G.abs10_3211, undefined, t63353, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3781(s2_31710, get(s2_31710, NM(304), SITE(39132)), G15_31693);
(void)({ const Value t63355 = s2_31710; const Value t63357 = get(t63355, NM(304), SITE(39133)); const Value t63358 = add(t63357, Value(G15_31693)); set(t63355, NM(304), t63358, SITE(39134)); t63358; });
(void)(go4_31712 = true);
}
}
if ((deep4_31716 && less(({ const Value t63359[] = {Value(({ Value t63360 = get(s2_31710, NM(610), SITE(39135)); (num(t63360) - num(get(q2_31714, NM(610), SITE(39136)))); }))}; call(G.abs10_3211, undefined, t63359, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3781(s2_31710, get(s2_31710, NM(610), SITE(39137)), (-G15_31693));
(void)({ const Value t63361 = s2_31710; const Value t63363 = get(t63361, NM(610), SITE(39138)); const double t63364 = (num(t63363) - G15_31693); set(t63361, NM(610), Value(t63364), SITE(39139)); t63364; });
(void)(go4_31712 = true);
}
}
}
} }
}
} }
(void)({ const double t63366 = ({ Value t63365 = get(s2_31710, NM(610), SITE(39140)); (num(t63365) - num(get(s2_31710, NM(304), SITE(39141)))); }); set(s2_31710, NM(30), Value(t63366), SITE(39142)); t63366; });
return undefined;
}
// e 102887
Value f3932(Value x_32503, Value g_32488, Value P14_32469, Value mid6_32485) { 
return listed({({ Value t64522 = element(g_32488, 0.0); add(t64522, Value(({ Value t64521 = element(get(P14_32469, NM(91), SITE(40150)), 0.0); (num(t64521) * (num(x_32503) - num(mid6_32485))); }))); }), ({ Value t64524 = element(g_32488, 2.0); add(t64524, Value(({ Value t64523 = element(get(P14_32469, NM(91), SITE(40151)), 1.0); (num(t64523) * (num(x_32503) - num(mid6_32485))); }))); })});
}
// rear 106653
Value w4157(const Call& c) { (void)c;   const Value box10_33803 = c.fn->held_()[0]; const Value glass3_33807 = c.fn->held_()[1]; const double h4_33801 = num(c.fn->held_()[2]); const double W8_33804 = num(c.fn->held_()[3]); const double low9_33808 = num(c.fn->held_()[4]); const Value sec6_33805 = c.fn->held_()[5];  Value P14_33814 = c[0]; 
(void)({ const Value t66467 = P14_33814; ({ const Value t66468[] = {f4152(undefined, sec6_33805)}; invoke(t66467, NM(166), SITE(41315), t66468, uint32_t(1)); }); });
if (!truthy(box10_33803)) {
{
(void)({ const Value t66469 = P14_33814; ({ const Value t66470[] = {glass3_33807, TX(1414)}; invoke(t66469, NM(166), SITE(41316), t66470, uint32_t(2)); }); });
}
} else {
(void)({ const Value t66471 = P14_33814; ({ const Value t66472[] = {glue({TX(2428), Value((h4_33801 - 6.0))}), Value(0.8), TX(2429), Value(0.7)}; invoke(t66471, NM(168), SITE(41317), t66472, uint32_t(4)); }); });
}
(void)({ const Value t66473 = P14_33814; ({ const Value t66474[] = {TX(23), glue({TX(1625), Value((W8_33804 * 0.72)), TX(25), Value((low9_33808 * 0.62)), TX(2430), Value((W8_33804 * 0.2)), TX(2431), Value((low9_33808 * 0.16)), TX(2430), Value(((-W8_33804) * 0.2)), TX(2427)})}; invoke(t66473, NM(225), SITE(41318), t66474, uint32_t(2)); }); });
(void)({ const Value t66475 = P14_33814; ({ const Value t66476[] = {glue({TX(1625), Value(((-W8_33804) * 0.9)), TX(25), Value((low9_33808 * 0.34)), TX(2430), Value((W8_33804 * 1.8)), TX(2431), Value((low9_33808 * 0.12)), TX(2430), Value(((-W8_33804) * 1.8)), TX(2427)}), TX(1406)}; invoke(t66475, NM(166), SITE(41319), t66476, uint32_t(2)); }); });
(void)({ const Value t66477 = P14_33814; ({ const Value t66478[] = {Value(0.0), Value((low9_33808 * 0.52)), Value(50.0), Value(11.0)}; invoke(t66477, NM(547), SITE(41320), t66478, uint32_t(4)); }); });
(void)({ const Value t66479 = P14_33814; ({ const Value t66480[] = {glue({TX(1625), Value(((-W8_33804) * 0.8)), TX(2432), Value((W8_33804 * 1.6)), TX(2433), Value(((-W8_33804) * 1.6)), TX(2427)}), TX(2434)}; invoke(t66479, NM(166), SITE(41321), t66480, uint32_t(2)); }); });
return undefined;
}
// wideH 106764
double f4172(Value y_33908, double zH_33848, Value E2_33818, Value w_33827, Value len_33829, Value Ol_33837) { Globals& G = *now_; 
Value z_33909 = add(Value(zH_33848), y_33908); Value t_33910 = f4171(z_33909, Ol_33837, len_33829); Value s2_33911 = get(E2_33818, NM(1738), SITE(41716));
Value q2_33912 = Value(0.0);
{ double i_33913 = 1.0;
for (; ({ double t67188 = i_33913; less(Value(t67188), lengthOf(s2_33911, SITE(41717)), 0); }); (i_33913 = (i_33913 + 1.0))) {
if (({ double t67189 = (num(t_33910) - 3.0); less(Value(t67189), element(element(s2_33911, i_33913), 1.0), 2); })) {
{
(void)(q2_33912 = ({ const Value t67190[] = {element(element(s2_33911, (i_33913 - 1.0)), 0.0), element(element(s2_33911, i_33913), 0.0), ({ const Value t67191[] = {Value(({ double t67194 = ({ double t67192 = (num(t_33910) - 3.0); (t67192 - num(element(element(s2_33911, (i_33913 - 1.0)), 1.0))); }); (t67194 / Jmax(0.01, ({ Value t67193 = element(element(s2_33911, i_33913), 1.0); (num(t67193) - num(element(element(s2_33911, (i_33913 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t67191, uint32_t(1)); })}; call(G.mix_26, undefined, t67190, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t67197 = ({ const Value t67195 = q2_33912; truthy(t67195) ? t67195 : Value((num(w_33827) / 2.0)); }); (num(t67197) * num(({ const Value t67196[] = {get(E2_33818, NM(424), SITE(41718)), Value((num(z_33909) / num(len_33829)))}; call(G.line4_3406, undefined, t67196, uint32_t(2)); }))); });
}
Value w4172(const Call& c) { (void)c; const double zH_33848 = num(c.fn->held_()[0]); const Value E2_33818 = c.fn->held_()[1]; const Value w_33827 = c.fn->held_()[2]; const Value len_33829 = c.fn->held_()[3]; const Value Ol_33837 = c.fn->held_()[4]; return Value(f4172(c[0], zH_33848, E2_33818, w_33827, len_33829, Ol_33837)); }
// out_ 107242
Value w4267(const Call& c) { (void)c;     Value a2_34486 = c[0]; Value b_34487 = c[1]; Value d_34488 = c[2]; Value n4_34489 = c[3]; 
Value e_34490 = ({ const Value t67598 = b_34487; ({ const Value t67599[] = {Value(function(w4268, "", 2, {a2_34486}, 2))}; invoke(t67598, NM(41), SITE(41885), t67599, uint32_t(1)); }); }); Value f3_34491 = ({ const Value t67600 = d_34488; ({ const Value t67601[] = {Value(function(w4269, "", 2, {a2_34486}, 2))}; invoke(t67600, NM(41), SITE(41886), t67601, uint32_t(1)); }); });
return Value((({ double t67615 = ({ double t67610 = ({ double t67605 = ({ double t67604 = ({ Value t67602 = element(e_34490, 1.0); (num(t67602) * num(element(f3_34491, 2.0))); }); (t67604 - ({ Value t67603 = element(e_34490, 2.0); (num(t67603) * num(element(f3_34491, 1.0))); })); }); (t67605 * num(element(n4_34489, 0.0))); }); (t67610 + ({ double t67609 = ({ double t67608 = ({ Value t67606 = element(e_34490, 2.0); (num(t67606) * num(element(f3_34491, 0.0))); }); (t67608 - ({ Value t67607 = element(e_34490, 0.0); (num(t67607) * num(element(f3_34491, 2.0))); })); }); (t67609 * num(element(n4_34489, 1.0))); })); }); (t67615 + ({ double t67614 = ({ double t67613 = ({ Value t67611 = element(e_34490, 0.0); (num(t67611) * num(element(f3_34491, 1.0))); }); (t67613 - ({ Value t67612 = element(e_34490, 1.0); (num(t67612) * num(element(f3_34491, 0.0))); })); }); (t67614 * num(element(n4_34489, 2.0))); })); }) >= 0.0));
}
// function 107419
Value w4307(const Call& c) { (void)c;     Value p_34651 = c[0]; 
return element(p_34651, 1.0);
}
// function 126264
Value w4408(const Call& c) { (void)c;   const double cr_35139 = num(c.fn->held_()[0]); Box* X_35141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_35140 = num(c.fn->held_()[2]);  Value q2_35151 = c[0]; Value i_35152 = c[1]; 
return Value(({ double t69108 = (num(q2_35151) * cr_35139); (t69108 - (num(element(X_35141->v, i_35152)) * sr_35140)); }));
}
// function 134336
Value w4453(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  Value p_35539 = c[0]; Value n3_35540 = c[1]; 
return ({ const Value t69846 = x_35505; const Value t69847 = element(t69846, (truthy(n3_35540) ? TX(89) : TX(90))); ({ Arr* t69848 = array(1); spread(t69848, ({ Arr* t69849 = array(1); spread(t69849, p_35539); const Value t69849r = call(P14_35520, undefined, t69849->a, uint32_t(t69849->n)); keep(t69849); t69849r; })); const Value t69848r = call(t69847, t69846, t69848->a, uint32_t(t69848->n)); keep(t69848); t69848r; }); });
}
// function 143422
Value w4535(const Call& c) { (void)c;   const Value c2_36027 = c.fn->held_()[0]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_36031 = c.fn->held_()[2]; Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place8_36035 = c.fn->held_()[4];  Value f3_36047 = c[0]; 
return ({ const Value t70675 = f4533(f3_36047, canHave2_35970, place8_36035); !truthy(t70675) ? t70675 : Value(!truthy(({ const Value t70673 = get(c2_36027, NM(1838), SITE(43611)); ({ const Value t70674[] = {Value(function(w4536, "", 1, {f3_36047, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), b_36031}, 2))}; invoke(t70673, NM(8), SITE(43612), t70674, uint32_t(1)); }); }))); });
}
// ok 143652
Value w4630(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_36309 = c[0]; 
return ({ const Value t71454 = f4632(s2_36309, own8_35943, stamp3_35942); !truthy(t71454) ? t71454 : Value(({ Value t71453 = get(s2_36309, NM(864), SITE(44378)); less(t71453, get(({ Value t71452 = G.DOOMED_164; element(t71452, get(get(get(s2_36309, NM(1852), SITE(44379)), NM(1855), SITE(44380)), NM(117), SITE(44381))); }), NM(457), SITE(44382)), 3); })); });
}
// function 145684
Value w4752(const Call& c) { (void)c;   const Value out8_36728 = c.fn->held_()[0];  Value g_36729 = c[0]; Value k_36730 = c[1]; 
return ({ const Value t72817 = out8_36728; ({ const Value t72818[] = {add(TX(3064), k_36730)}; invoke(t72817, NM(5), SITE(45552), t72818, uint32_t(1)); }); });
}
// function 146510
Value w4833(const Call& c) { (void)c;   const Value s2_37013 = c.fn->held_()[0];  Value c2_37028 = c[0]; 
return ({ Value t74213 = get(s2_37013, NM(1930), SITE(47048)); ({ const Value t74212 = Value(object()); put(t74213, c2_37028, t74212); t74212; }); });
}
// function 146607
Value w4868(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_37049 = c.fn->held_()[0];  Value d_37096 = c[0]; 
return lengthOf(({ const Value t74452[] = {car3_37049, d_37096}; call(G.lastRuns_4425, undefined, t74452, uint32_t(2)); }), SITE(47269));
}
// function 147567
Value w4909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37317 = c[0]; 
return ({ const Value t74977[] = {p2_37317, made(SHAPE(796), {Value(equal(get(s2_37276, NM(2065), SITE(47601)), TX(651)))})}; call(G.pegboard_1370, undefined, t74977, uint32_t(2)); });
}
// function 147657
Value w4946(const Call& c) { (void)c;   const Value f3_37378 = c.fn->held_()[0]; const double rot_37379 = num(c.fn->held_()[1]); const double sc_37380 = num(c.fn->held_()[2]);  Value p2_37381 = c[0]; 
return ({ const Value t75131 = p2_37381; ({ const Value t75132[] = {Value(0.0), Value(0.0), f3_37378, Value(rot_37379), Value(sc_37380)}; invoke(t75131, NM(410), SITE(47685), t75132, uint32_t(5)); }); });
}
// function 147665
Value w4949(const Call& c) { (void)c;     Value p2_37386 = c[0]; 
(void)({ const Value t75141 = p2_37386; ({ const Value t75142[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3566), Value(0.02)}; invoke(t75141, NM(94), SITE(47689), t75142, uint32_t(6)); }); });
(void)({ const Value t75143 = p2_37386; ({ const Value t75144[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3566)}; invoke(t75143, NM(584), SITE(47690), t75144, uint32_t(2)); }); });
(void)({ const Value t75145 = p2_37386; ({ const Value t75146[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3566), Value(0.026)}; invoke(t75145, NM(94), SITE(47691), t75146, uint32_t(6)); }); });
return undefined;
}
// still6 148151
Value f4966(Value x_37476, Value V3_37477, Value P14_37478, Value s2_37479, Value stage2_37480) { Globals& G = *now_; 
(void)({ const Value t75334 = stage2_37480; ({ const Value t75335[] = {x_37476, get(V3_37477, NM(30), SITE(47842)), get(V3_37477, NM(167), SITE(47843))}; invoke(t75334, NM(398), SITE(47844), t75335, uint32_t(3)); }); });
const Value t75336 = V3_37477; needObject(t75336); Value k_37481 = get(t75336, NM(117), SITE(47845)); Value X_37482 = get(t75336, NM(90), SITE(47846)); Value B12_37483 = get(V3_37477, NM(67), SITE(47847)); Value p_37484 = ({ const Value t75337[] = {x_37476, k_37481}; construct(G.Pen2_1335, t75337, uint32_t(2)); });
(void)({ const Value t75338 = p_37484; ({ const Value t75339[] = {({ const Value t75340[] = {get(P14_37478, NM(110), SITE(47848))}; call(X_37482, undefined, t75340, uint32_t(1)); }), get(V3_37477, NM(33), SITE(47849)), Value(function(w4968, "", 1, {V3_37477, k_37481}, 2))}; invoke(t75338, NM(6), SITE(47850), t75339, uint32_t(3)); }); });
(void)f4967(TX(3530), Value(function(w4969, "", 1, {P14_37478}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3647), Value(function(w4970, "", 1, {P14_37478}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3648), Value(function(w4971, "", 1, {s2_37479}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3649), Value(function(w4972, "", 1, {s2_37479}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(51), Value(function(w4974, "", 1, {s2_37479}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3650), Value(function(w4975, "", 1, {}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
if (less(get(s2_37479, NM(2076), SITE(47851)), Value(0.99), 1)) {
(void)f4967(TX(51), Value(function(w4976, "", 1, {}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
}
return undefined;
}
Value w4966(const Call& c) { (void)c;  return Value(f4966(c[0], c[1], c[2], c[3], c[4])); }
// function 148177
Value w4973(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37497 = c[0]; 
return ({ const Value t75375[] = {p3_37497, Value(0.14), TX(3659)}; call(G.spanner_1369, undefined, t75375, uint32_t(3)); });
}
// onStand 148185
Value f4977(Value p_37501, Value u_37502) { 
(void)({ const Value t75379 = p_37501; ({ const Value t75380[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t75379, NM(289), SITE(47886), t75380, uint32_t(3)); }); });
(void)({ const Value t75381 = p_37501; ({ const Value t75382[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1618), Value(0.05)}; invoke(t75381, NM(223), SITE(47887), t75382, uint32_t(3)); }); });
(void)({ const Value t75383 = p_37501; ({ const Value t75384[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1618), Value(0.055)}; invoke(t75383, NM(223), SITE(47888), t75384, uint32_t(3)); }); });
for (Walk t75385(listed({Value(0.02), Value(0.94)})); t75385.next();) { Value q2_37503 = t75385.now();
(void)({ const Value t75386 = p_37501; ({ const Value t75387[] = {q2_37503, Value(0.035), Value(0.035), TX(226)}; invoke(t75386, NM(94), SITE(47889), t75387, uint32_t(4)); }); });
}
(void)({ const Value t75388 = p_37501; ({ const Value t75389[] = {Value(0.42), Value(0.62), Value(function(w4978, "", 1, {u_37502}, 2))}; invoke(t75388, NM(410), SITE(47890), t75389, uint32_t(3)); }); });
return undefined;
}
// function 148969
Value w5043(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_37762 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_37761 = c.fn->held_()[1];  Value r_37763 = c[0]; Value n3_37764 = c[1]; 
bool last3_37765 = equal(n3_37764, Value(6.0));
(void)(a2_37762->v = add(a2_37762->v, r_37763));
if (!last3_37765) {
{
{ double q3_37766 = 0.0;
for (; ({ double t75957 = q3_37766; (t75957 < (12.0 + (num(n3_37764) * 3.0))); }); (q3_37766 = (q3_37766 + 1.0))) {
(void)({ const Value t75958 = p2_37761; ({ const Value t75959[] = {a2_37762->v, Value(0.27), Value(function(w5044, "", 1, {r_37763}, 2)), Value(({ double t75961 = ({ double t75960 = q3_37766; (t75960 * num(G.TAU70_4630)); }); (t75961 / (12.0 + (num(n3_37764) * 3.0))); }))}; invoke(t75958, NM(410), SITE(48196), t75959, uint32_t(4)); }); });
} }
(void)({ const Value t75962 = p2_37761; ({ const Value t75963[] = {a2_37762->v, Value(0.27), r_37763, TX(1679), G.INK11_4634, Value(0.008)}; invoke(t75962, NM(94), SITE(48197), t75963, uint32_t(6)); }); });
(void)({ const Value t75964 = p2_37761; ({ const Value t75965[] = {a2_37762->v, Value(0.27), Value((num(r_37763) * 0.62)), TX(1607), Value(0.0)}; invoke(t75964, NM(94), SITE(48198), t75965, uint32_t(5)); }); });
}
}
(void)({ const Value t75966 = p2_37761; ({ const Value t75967[] = {a2_37762->v, Value(0.27), Value(0.012), TX(3745)}; invoke(t75966, NM(94), SITE(48199), t75967, uint32_t(4)); }); });
(void)({ const Value t75968 = p2_37761; ({ const Value t75969[] = {element(listed({TX(3777), TX(3778), TX(3779), TX(3780), TX(3781), TX(3782), TX(3783)}), n3_37764), a2_37762->v, Value(0.055), Value(0.042), TX(3784)}; invoke(t75968, NM(104), SITE(48200), t75969, uint32_t(5)); }); });
if (last3_37765) {
{
(void)({ const Value t75970 = p2_37761; ({ const Value t75971[] = {a2_37762->v, Value(0.27), r_37763, Value(0.0), TX(3785), Value(0.006)}; invoke(t75970, NM(94), SITE(48201), t75971, uint32_t(6)); }); });
(void)({ const Value t75972 = p2_37761; ({ const Value t75973[] = {TX(3786), a2_37762->v, Value(0.3), Value(0.036), TX(3787)}; invoke(t75972, NM(104), SITE(48202), t75973, uint32_t(5)); }); });
(void)({ const Value t75974 = p2_37761; ({ const Value t75975[] = {TX(3788), a2_37762->v, Value(0.24), Value(0.036), TX(3787)}; invoke(t75974, NM(104), SITE(48203), t75975, uint32_t(5)); }); });
}
}
(void)(a2_37762->v = ({ Value t75976 = a2_37762->v; add(t75976, add(r_37763, Value(0.012))); }));
return undefined;
}
// function 149126
Value w5062(const Call& c) { (void)c;   const Value n3_37806 = c.fn->held_()[0]; const Value c2_37805 = c.fn->held_()[1]; const Value d_37788 = c.fn->held_()[2];  Value p3_37807 = c[0]; 
return ({ const Value t76103 = p3_37807; ({ const Value t76104[] = {(equal(n3_37806, Value(0.0)) ? TX(3810) : TX(3811)), f5055(c2_37805, d_37788), Value(0.0)}; invoke(t76103, NM(766), SITE(48253), t76104, uint32_t(3)); }); });
}
// function 150678
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_38206 = c.fn->held_()[0];  Value p3_38207 = c[0]; 
return ({ const Value t77374[] = {p3_38207, L2_38206}; call(G.spanner_1369, undefined, t77374, uint32_t(2)); });
}
// function 150717
Value w5190(const Call& c) { (void)c;   const Value p2_38219 = c.fn->held_()[0];  const Value t77432 = listOf(c[0]); Value q2_38220 = element(t77432, 0.0); Value a2_38221 = element(t77432, 1.0); Value y_38222 = element(t77432, 2.0); 
return ({ const Value t77433 = p2_38219; ({ const Value t77434[] = {a2_38221, y_38222, Value(function(w5191, "", 1, {q2_38220}, 2))}; invoke(t77433, NM(410), SITE(48959), t77434, uint32_t(3)); }); });
}
// function 151784
Value w5253(const Call& c) { (void)c;     Value p2_38394 = c[0]; 
return f1734(p2_38394, undefined);
}
// at 151854
Value w5267(const Call& c) { Globals& G = *now_; (void)c;   const Value y_38429 = c.fn->held_()[0]; const Value t0_38432 = c.fn->held_()[1]; const Value w_38428 = c.fn->held_()[2]; const Value c3_38435 = c.fn->held_()[3]; const bool v_38430 = truthy(c.fn->held_()[4]); const Value d_38425 = c.fn->held_()[5]; const Value G15_38427 = c.fn->held_()[6]; const double hx7_38438 = num(c.fn->held_()[7]); const double hy2_38439 = num(c.fn->held_()[8]); const Value l_38437 = c.fn->held_()[9]; const Value c22_38434 = c.fn->held_()[10];  Value t_38441 = c[0]; 
Value m3_38442 = ({ const Value t78048 = y_38429; ({ const Value t78049[] = {t_38441}; invoke(t78048, NM(6), SITE(49291), t78049, uint32_t(1)); }); });
if ((({ Value t78050 = get(m3_38442, NM(93), SITE(49292)); equal(t78050, ({ 0.0; undefined; })); }) && less(t_38441, t0_38432, 1))) {
{
(void)({ const double t78051 = 0.0; set(m3_38442, NM(88), Value(t78051), SITE(49293)); t78051; });
if (less(t_38441, add(t0_38432, Value(0.9)), 0)) {
(void)({ Value t78052 = add(element(w_38428, 0.0), Value(0.04)); f4981(m3_38442, t78052, add(element(w_38428, 1.0), Value(0.04)), undefined); });
}
if (less(t_38441, c3_38435, 1)) {
{
(void)({ const Value t78053 = (v_38430 ? TX(978) : TX(916)); set(m3_38442, NM(95), t78053, SITE(49294)); t78053; });
}
}
}
}
return made(SHAPE(850), {({ const Value t78054[] = {d_38425}; call(G.low7_4795, undefined, t78054, uint32_t(1)); }), listed({m3_38442}), listed({({ const Value t78055[] = {d_38425, G15_38427, get(({ const Value t78056[] = {d_38425}; call(G.low7_4795, undefined, t78056, uint32_t(1)); }), NM(152), SITE(49295))}; call(G.ghost_4798, undefined, t78055, uint32_t(3)); })}), listed({Value(function(w5268, "", 1, {t_38441, t0_38432, G15_38427, c3_38435, Value(hx7_38438), Value(hy2_38439), l_38437, c22_38434, d_38425}, 2))})});
}
// function 152122
Value w5342(const Call& c) { (void)c;   const Value X_38673 = c.fn->held_()[0]; const double dx_38681 = num(c.fn->held_()[1]); const Value t_38680 = c.fn->held_()[2]; const bool off3_38685 = truthy(c.fn->held_()[3]);  Value p_38688 = c[0]; 
return ({ const Value t78413 = p_38688; ({ const Value t78414[] = {add(X_38673, Value(dx_38681)), Value((-0.04)), Value(function(w5343, "", 1, {t_38680, Value(off3_38685)}, 2))}; invoke(t78413, NM(410), SITE(49565), t78414, uint32_t(3)); }); });
}
// mostly 152200
Value f5374(Value c2_38765, Value d_38766) { 
const Value t78543 = c2_38765; needObject(t78543); Value P14_38767 = get(t78543, NM(614), SITE(49656)); Value G15_38768 = get(t78543, NM(404), SITE(49657)); bool v_38769 = !equal(get(d_38766, NM(117), SITE(49658)), TX(1275)); Value X_38770 = add(get(P14_38767, NM(108), SITE(49659)), Value(0.15)); double len_38771 = 11.2;
return made(SHAPE(842), {Value(len_38771), (v_38769 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5375, "view", 1, {Value(v_38769), X_38770}, 2)), ({ Arr* t78544 = array(3); t78544->push(listed({Value(0.4), TX(2620), TX(4184)})); spread(t78544, (v_38769 ? listed({listed({Value(4.5), TX(2620), TX(4185)})}) : Value(array()))); t78544->push(listed({Value((v_38769 ? 8.0 : 5.0)), TX(2639), TX(4186)})); Value{t78544}; }), listed({listed({Value(3.6), TX(941), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(941), Value(2.0), Value(0.6)})}), Value(function(w5376, "at", 1, {X_38770, Value(v_38769), d_38766, G15_38768}, 0))});
}
// function 152259
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38804 = c[0]; 
return ({ const Value t78646 = p2_38804; ({ const Value t78647[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4200), G.INK14_4772, Value(0.005)}; invoke(t78646, NM(584), SITE(49719), t78647, uint32_t(4)); }); });
}
// at 152681
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39161 = c.fn->held_()[0]; const Value c2_39160 = c.fn->held_()[1]; const Value mx_39163 = c.fn->held_()[2]; const Value d_39162 = c.fn->held_()[3]; const double gx_39164 = num(c.fn->held_()[4]);  Value t_39165 = c[0]; 
Value out8_39166 = ({ const Value t79292[] = {t_39165, Value(0.75), Value(1.2)}; call(G.S21_4831, undefined, t79292, uint32_t(3)); }); Value away3_39167 = ({ const Value t79293[] = {t_39165, Value(2.0), Value(2.35)}; call(G.S21_4831, undefined, t79293, uint32_t(3)); }); Value put5_39168 = ({ const Value t79294[] = {t_39165, Value(2.75), Value(3.15)}; call(G.S21_4831, undefined, t79294, uint32_t(3)); }); Value y_39169 = get(G15_39161, NM(2074), SITE(50109)); Value m3_39170 = ({ Value t79295 = get(c2_39160, NM(889), SITE(50110)); Value t79296 = listed({listed({Value(0.0), mx_39163, TX(1100)}), listed({Value(0.7), mx_39163, TX(3827)}), listed({Value(2.35), mx_39163, TX(3827)}), listed({Value(3.15), mx_39163, TX(1100)}), listed({Value(4.0), mx_39163, TX(4109)})}); f4980(t_39165, t79295, t79296, made(SHAPE(177), {Value((-num(d_39162)))})); }); Value hy2_39171 = (less(t_39165, Value(2.35), 0) ? ({ const Value t79297[] = {Value((num(y_39169) - 0.1)), Value(1.36), out8_39166}; call(G.mix27_4827, undefined, t79297, uint32_t(3)); }) : ({ const Value t79298[] = {Value(1.36), Value((num(y_39169) - 0.1)), put5_39168}; call(G.mix27_4827, undefined, t79298, uint32_t(3)); })); Value hx7_39172 = ({ const Value t79299[] = {Value((gx_39164 - (num(d_39162) * 0.06))), Value((num(mx_39163) - (num(d_39162) * 0.44))), (less(t_39165, Value(2.35), 0) ? out8_39166 : Value((1.0 - num(put5_39168))))}; call(G.mix27_4827, undefined, t79299, uint32_t(3)); });
if ((less(t_39165, Value(0.7), 1) && less(t_39165, Value(3.15), 0))) {
(void)({ Value t79300 = add(hx7_39172, Value((num(d_39162) * 0.03))); Value t79301 = add(hy2_39171, Value(0.02)); f4981(m3_39170, t79300, t79301, made(SHAPE(813), {Value(1.0)})); });
} else {
{
(void)({ const Value t79302 = made(SHAPE(936), {Value(0.6)}); set(m3_39170, NM(614), t79302, SITE(50111)); t79302; });
(void)f4981(m3_39170, Value(gx_39164), add(y_39169, Value((less(t_39165, Value(4.0), 0) ? (0.035 * num(({ const Value t79303[] = {t_39165, Value((less(t_39165, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4608, undefined, t79303, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t79304 = TX(3677); set(m3_39170, NM(10), t79304, SITE(50112)); t79304; });
}
}
return made(SHAPE(926), {made(SHAPE(927), {Value(({ Value t79307 = ({ const Value t79305[] = {t_39165, Value(0.08), Value(0.38)}; call(G.S21_4831, undefined, t79305, uint32_t(3)); }); (num(t79307) * (less(t_39165, Value(4.1), 1) ? (1.0 - num(({ const Value t79306[] = {t_39165, Value(4.1), Value(4.45)}; call(G.S21_4831, undefined, t79306, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_39170}), listed({Value(function(w5471, "", 1, {t_39165, hx7_39172, hy2_39171}, 2))})});
}
// function 152701
Value w5475(const Call& c) { (void)c;   const Value t_39184 = c.fn->held_()[0]; const double X_39180 = num(c.fn->held_()[1]); const Value y_39188 = c.fn->held_()[2]; const Value down5_39185 = c.fn->held_()[3]; const Value HITS_39183 = c.fn->held_()[4]; const double F6_39179 = num(c.fn->held_()[5]);  Value p_39189 = c[0]; 
if (less(t_39184, Value(1.7), 0)) {
(void)({ const Value t79332 = p_39189; ({ const Value t79333[] = {Value((X_39180 + 0.1)), y_39188, Value(function(w5476, "", 1, {}, 2)), Value((less(t_39184, Value(0.75), 1) ? ((-0.12) * num(down5_39185)) : ({ double t79338 = (0.035 * std::sin(((num(t_39184) - 0.16) * 60.0))); (t79338 * num(({ const Value t79334 = global(NM(39), SITE(50124)); ({ Arr* t79335 = array(1); spread(t79335, ({ const Value t79336 = HITS_39183; ({ const Value t79337[] = {Value(function(w5477, "", 1, {t_39184}, 2))}; invoke(t79336, NM(41), SITE(50125), t79337, uint32_t(1)); }); })); const Value t79335r = invoke(t79334, NM(260), SITE(50126), t79335->a, uint32_t(t79335->n)); keep(t79335); t79335r; }); }))); })))}; invoke(t79332, NM(410), SITE(50127), t79333, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79339 = p_39189; ({ const Value t79340[] = {Value((X_39180 + 0.1)), Value((F6_39179 + 0.02)), Value(function(w5478, "", 1, {}, 2)), Value((-0.12))}; invoke(t79339, NM(410), SITE(50128), t79340, uint32_t(4)); }); });
(void)({ const Value t79341 = p_39189; ({ const Value t79342[] = {Value((X_39180 + 0.1)), y_39188, Value(function(w5479, "", 1, {}, 2))}; invoke(t79341, NM(410), SITE(50129), t79342, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 152755
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_39227 = c.fn->held_()[0]; const double wx_39223 = num(c.fn->held_()[1]); const double wy_39224 = num(c.fn->held_()[2]); const Value t_39226 = c.fn->held_()[3];  Value x_39230 = c[0]; Value V3_39231 = c[1]; Value X_39232 = c[2]; 
if (truthy(arc2_39227)) {
(void)({ const Value t79414[] = {x_39230, ({ const Value t79415[] = {Value(wx_39223)}; call(X_39232, undefined, t79415, uint32_t(1)); }), Value(({ Value t79416 = get(V3_39231, NM(33), SITE(50165)); (num(t79416) - (wy_39224 * num(get(V3_39231, NM(117), SITE(50166))))); })), get(V3_39231, NM(117), SITE(50167)), t_39226, Value(22.0), Value(0.7)}; call(G.sparks2_4593, undefined, t79414, uint32_t(7)); });
}
return undefined;
}
// function 152837
Value w5505(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39291 = c.fn->held_()[0]; const bool a2_39288 = truthy(c.fn->held_()[1]); const Value i1_39273 = c.fn->held_()[2]; const Value t_39287 = c.fn->held_()[3]; const Value i2_39274 = c.fn->held_()[4]; const Value H1_39275 = c.fn->held_()[5]; const Value H22_39279 = c.fn->held_()[6]; const Value c2_39271 = c.fn->held_()[7]; const Value G15_39272 = c.fn->held_()[8];  Value p_39298 = c[0]; 
return ({ const Value t79519 = h4_39291; ({ const Value t79520[] = {p_39298, (a2_39288 ? i1_39273 : (less(t_39287, Value(7.15), 0) ? i2_39274 : ({ 0.0; undefined; }))), made(SHAPE(945), {Value((0.04 * std::sin((num(t_39287) * 4.0)))), (a2_39288 ? H1_39275 : H22_39279), Value(((a2_39288 && equal(get(c2_39271, NM(889), SITE(50237)), TX(2730))) && equal(i1_39273, ({ const Value t79521[] = {get(G15_39272, NM(92), SITE(50238))}; call(G.bodyOf_160, undefined, t79521, uint32_t(1)); }))))})}; invoke(t79519, NM(279), SITE(50239), t79520, uint32_t(3)); }); });
}
// view 155308
Value w5551(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39528 = c.fn->held_()[0]; const Value B12_39529 = c.fn->held_()[1]; const Value f3_39522 = c.fn->held_()[2]; const Value G15_39519 = c.fn->held_()[3]; const Value C4_39530 = c.fn->held_()[4]; const double sill3_39533 = num(c.fn->held_()[5]); const Value D9_39531 = c.fn->held_()[6]; const Value e_39523 = c.fn->held_()[7]; const Value P14_39518 = c.fn->held_()[8];  Value t_39534 = c[0]; 
return (truthy(({ const Value t79947[] = {t_39534, A3_39528, B12_39529}; call(G.on10_4918, undefined, t79947, uint32_t(3)); })) ? listed({({ const Value t79938[] = {add(get(f3_39522, NM(0), SITE(50534)), Value(0.28)), Value((num(get(G15_39519, NM(1842), SITE(50535))) - 0.1)), ({ const Value t79939[] = {t_39534, add(A3_39528, Value(0.6)), Value((num(B12_39529) - 0.3))}; call(G.S24_4917, undefined, t79939, uint32_t(3)); })}; call(G.mix30_4914, undefined, t79938, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t79946[] = {t_39534, B12_39529, C4_39530}; call(G.on10_4918, undefined, t79946, uint32_t(3)); })) ? listed({({ const Value t79940[] = {add(get(G15_39519, NM(110), SITE(50536)), Value(0.5)), Value((num(get(G15_39519, NM(110), SITE(50537))) - 0.45)), ({ const Value t79941[] = {t_39534, B12_39529, C4_39530}; call(G.S24_4917, undefined, t79941, uint32_t(3)); })}; call(G.mix30_4914, undefined, t79940, uint32_t(3)); }), Value(sill3_39533), Value(2.7)}) : (truthy(({ const Value t79945[] = {t_39534, C4_39530, D9_39531}; call(G.on10_4918, undefined, t79945, uint32_t(3)); })) ? listed({({ const Value t79942[] = {add(get(e_39523, NM(0), SITE(50538)), Value(0.5)), add(get(e_39523, NM(0), SITE(50539)), Value(0.12)), ({ const Value t79943[] = {t_39534, C4_39530, add(C4_39530, Value(1.6))}; call(G.S24_4917, undefined, t79943, uint32_t(3)); })}; call(G.mix30_4914, undefined, t79942, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t79944[] = {P14_39518, G15_39519}; call(G.look5_4928, undefined, t79944, uint32_t(2)); }))));
}
// at 155492
Value w5599(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39702 = c.fn->held_()[0]; const double t1_39704 = num(c.fn->held_()[1]); const double off3_39706 = num(c.fn->held_()[2]); const double up6_39705 = num(c.fn->held_()[3]); const bool first3_39701 = truthy(c.fn->held_()[4]); const Value hx7_39709 = c.fn->held_()[5]; const double h4_39703 = num(c.fn->held_()[6]); const Value shots_39708 = c.fn->held_()[7]; const Value d_39698 = c.fn->held_()[8]; const Value P14_39699 = c.fn->held_()[9];  Value t_39712 = c[0]; 
Value y_39713 = made(SHAPE(878), {TX(2726), a2_39702, Value(1.0), TX(51), t_39712}); Value o_39714 = ({ Value t80250 = listed({listed({Value(0.0), add(a2_39702, Value(0.86)), TX(51)}), listed({Value((t1_39704 + 1.1)), add(a2_39702, Value(0.86)), TX(964)}), listed({Value((off3_39706 + 0.5)), add(a2_39702, Value(0.86)), TX(51)})}); f4980(t_39712, TX(4169), t80250, made(SHAPE(177), {Value((-1.0))})); }); Value f3_39715 = made(SHAPE(976), {TX(4174), add(a2_39702, Value(1.36)), Value((-1.0)), TX(610), TX(614), t_39712}); Value u_39716 = ({ const Value t80251[] = {t_39712, Value(t1_39704), Value((t1_39704 + 0.9))}; call(G.S35_4943, undefined, t80251, uint32_t(3)); }); double w_39717 = ({ Value t80254 = ({ const Value t80252[] = {t_39712, Value(up6_39705), Value((up6_39705 + 0.6))}; call(G.S35_4943, undefined, t80252, uint32_t(3)); }); (num(t80254) * (1.0 - num(({ const Value t80253[] = {t_39712, Value((off3_39706 + 0.9)), Value((off3_39706 + 1.5))}; call(G.S35_4943, undefined, t80253, uint32_t(3)); })))); }); Value Y_39718 = ({ const Value t80255[] = {Value(0.98), Value((first3_39701 ? 1.62 : 1.66)), Value(w_39717)}; call(G.mix31_4940, undefined, t80255, uint32_t(3)); }); Value X_39719 = ({ const Value t80256[] = {Value((num(add(a2_39702, Value(0.86))) - 0.42)), Value((num(hx7_39709) - (0.1 * w_39717))), u_39716}; call(G.mix31_4940, undefined, t80256, uint32_t(3)); });
if (less(t_39712, Value((t1_39704 + 1.0)), 0)) {
(void)({ Value t80257 = add(X_39719, Value(0.06)); f4981(o_39714, t80257, Value(1.02), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_39712, Value((t1_39704 - 0.3)), 1)) {
(void)({ double t80258 = (num(X_39719) - 0.05); Value t80259 = add(Y_39718, Value(0.06)); f4981(y_39713, Value(t80258), t80259, made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_39712, Value((off3_39706 + 0.5)), 1)) {
(void)({ const Value t80261 = ({ Obj* t80260 = object(2); copyInto(t80260, get(y_39713, NM(614), SITE(50796))); t80260->put(NM(578), Value(0.35)); Value{t80260}; }); set(y_39713, NM(614), t80261, SITE(50797)); t80261; });
}
if (less(t_39712, Value((off3_39706 + 1.4)), 1)) {
(void)({ const Value t80262 = TX(51); set(y_39713, NM(95), t80262, SITE(50798)); t80262; });
}
double v_39720 = (num(t_39712) - off3_39706); Value lx2_39721 = add(X_39719, Value((0.5 * num(({ const Value t80263[] = {Value(v_39720), Value(0.0), Value(0.9)}; call(G.clamp44_4939, undefined, t80263, uint32_t(3)); }))))); double g_39722 = Jmax(0.0, v_39720); Value y02_39723 = add(Y_39718, Value((0.86 * h4_39703))); Value lit6_39724 = ({ const Value t80264 = shots_39708; ({ const Value t80265[] = {Value(function(w5600, "", 1, {t_39712}, 2))}; invoke(t80264, NM(8), SITE(50799), t80265, uint32_t(1)); }); }); double fall2_39725 = (num(y02_39723) - ((4.9 * g_39722) * g_39722)); double land_39726 = std::sqrt((num(y02_39723) / 4.9)); double ly2_39727 = ((g_39722 < land_39726) ? fall2_39725 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t80266[] = {Value(((g_39722 - land_39726) / 0.34))}; call(G.clamp44_4939, undefined, t80266, uint32_t(1)); })) * M_PI))))); bool open10_39728 = less(t_39712, Value(off3_39706), 1);
return made(SHAPE(977), {made(SHAPE(788), {Value(false)}), made(SHAPE(978), {lit6_39724}), ({ Arr* t80267 = array(4); spread(t80267, (first3_39701 ? Value(array()) : listed({made(SHAPE(968), {TX(2732), Value((num(a2_39702) - 0.5)), Value(1.0), (less(t_39712, Value((off3_39706 + 0.6)), 0) ? TX(964) : TX(931)), t_39712, Value(1.0)}), made(SHAPE(968), {TX(2730), add(a2_39702, Value(0.42)), Value(1.0), (less(t_39712, Value((off3_39706 + 0.4)), 0) ? TX(781) : TX(978)), t_39712, Value(1.0)})}))); t80267->push(f3_39715); t80267->push(o_39714); t80267->push(y_39713); Value{t80267}; }), made(SHAPE(975), {get(d_39698, NM(1954), SITE(50800)), Value((first3_39701 ? 0.0 : (less(t_39712, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5601, "", 1, {X_39719, Y_39718, Value(h4_39703), Value(open10_39728), Value(first3_39701), Value(g_39722), Value(land_39726), Value(ly2_39727), t_39712, P14_39699}, 2))}), Value(function(w5605, "fx", 2, {t_39712, shots_39708}, 2))});
}
// go2 162117
Value f5697(Value v_40052) { Globals& G = *now_; 
(void)f5702();
if (!equal(v_40052, TX(4444))) {
(void)({ const Value t81337 = G.career_5355; invoke(t81337, NM(913), SITE(51900), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4883, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t81339; t81339 = ({ const Value t81340 = get(G.S36_5175, NM(2191), SITE(51901)); if (t81340.none()) goto L81338; get(t81340, NM(1892), SITE(51902)); }); L81338: t81339; }))) {
(void)({ const Value t81341 = G.runs3_5354; invoke(t81341, NM(2006), SITE(51903), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t81343; t81343 = ({ const Value t81344 = get(G.S36_5175, NM(2191), SITE(51904)); if (t81344.none()) goto L81342; get(t81344, NM(81), SITE(51905)); }); L81342: t81343; }))) {
(void)({ const Value t81345 = G.runs3_5354; invoke(t81345, NM(913), SITE(51906), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5175, NM(296), SITE(51907)), TX(15)) && equal(v_40052, TX(4444))) && equal(get(G.S36_5175, NM(1000), SITE(51908)), TX(15))) && less(get(G.S36_5175, NM(1432), SITE(51909)), Value(2.0), 1)) && !truthy(get(G.S36_5175, NM(2271), SITE(51910))))) {
{
(void)({ const double t81346 = 1.0; set(G.S36_5175, NM(2271), Value(t81346), SITE(51911)); t81346; });
(void)({ const Value t81347 = G.pa_5157; ({ const Value t81348[] = {Value(0.0), Value(0.4), TX(4517)}; invoke(t81347, NM(947), SITE(51912), t81348, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5305)) {
(void)f5690(G.sheet8_5305, undefined);
}
(void)({ const Value t81349 = v_40052; set(G.S36_5175, NM(296), t81349, SITE(51913)); t81349; });
bool g_40053 = equal(v_40052, TX(185)); bool c2_40054 = equal(v_40052, TX(4444));
(void)({ const bool t81351 = (g_40053 || c2_40054); set(({ const Value t81350[] = {TX(4518)}; call(G.__5148, undefined, t81350, uint32_t(1)); }), NM(931), Value(t81351), SITE(51914)); t81351; });
(void)({ const bool t81353 = !g_40053; set(({ const Value t81352[] = {TX(4519)}; call(G.__5148, undefined, t81352, uint32_t(1)); }), NM(931), Value(t81353), SITE(51915)); t81353; });
(void)({ const bool t81355 = !c2_40054; set(({ const Value t81354[] = {TX(4520)}; call(G.__5148, undefined, t81354, uint32_t(1)); }), NM(931), Value(t81355), SITE(51916)); t81355; });
(void)({ const Value t81356[] = {Value(0.0)}; call(G.setGas_5222, undefined, t81356, uint32_t(1)); });
(void)({ const Value t81357[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t81357, uint32_t(1)); });
if ((g_40053 || c2_40054)) {
(void)({ const Value t81358 = get(G.body2_5149, NM(43), SITE(51917)); ({ const Value t81359[] = {TX(4457)}; invoke(t81358, NM(2272), SITE(51918), t81359, uint32_t(1)); }); });
}
if (g_40053) {
(void)({ const Value t81360 = G.garage2_5352; ({ const Value t81361[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t81360, NM(350), SITE(51919), t81361, uint32_t(1)); }); });
} else {
if (c2_40054) {
(void)({ const Value t81362 = G.career_5355; invoke(t81362, NM(350), SITE(51920), nullptr, uint32_t(0)); });
} else {
if (!equal(v_40052, get(G.S36_5175, NM(1000), SITE(51921)))) {
{
(void)(G.filled_5192 = Value((-1.0)));
(void)({ const Value t81363 = v_40052; set(G.S36_5175, NM(1000), t81363, SITE(51922)); t81363; });
(void)({ const bool t81364 = true; set(G.lamps2_5245, NM(1355), Value(t81364), SITE(51923)); t81364; });
(void)({ const Value t81365 = null; set(G.tour_5348, NM(2273), t81365, SITE(51924)); t81365; });
(void)f5648(undefined);
}
}
}
}
if (truthy(({ const Value t81366 = G.pa_5157; invoke(t81366, NM(1430), SITE(51925), nullptr, uint32_t(0)); }))) {
(void)({ const Value t81367 = G.pa_5157; invoke(t81367, NM(2274), SITE(51926), nullptr, uint32_t(0)); });
}
if ((g_40053 && !truthy(get(G.S36_5175, NM(2229), SITE(51927))))) {
(void)f5658();
} else {
(void)f5656();
}
(void)(G.woke_5277 = ({ const Value t81368 = global(NM(1009), SITE(51928)); invoke(t81368, NM(919), SITE(51929), nullptr, uint32_t(0)); }));
(void)({ Value t81371 = ({ const Value t81369[] = {TX(4523)}; call(G.__5148, undefined, t81369, uint32_t(1)); }); ({ const Value t81370 = (equal(v_40052, TX(2631)) ? TX(4521) : TX(4522)); set(t81371, NM(2205), t81370, SITE(51930)); t81370; }); });
if (equal(v_40052, TX(2631))) {
(void)({ const Value t81372 = G.tour_5348; invoke(t81372, NM(350), SITE(51931), nullptr, uint32_t(0)); });
}
(void)f5693();
return undefined;
}
Value w5697(const Call& c) { (void)c;  return Value(f5697(c[0])); }
// num 1155
Value w5861(const Call& c) { (void)c; Value self = c.self;    Value kind3_40773 = c[0]; Value v_40774 = c[1]; Value t83567 = c[2]; if (t83567.undef()) t83567 = Value(0.0); Value d_40775 = t83567; 
return ({ const Value t83570 = ({ const Value t83568 = self; ({ const Value t83569[] = {kind3_40773, v_40774}; invoke(t83568, NM(274), SITE(54080), t83569, uint32_t(2)); }); }); ({ const Value t83571[] = {({ const Value t83572 = self; ({ const Value t83573[] = {kind3_40773, d_40775}; invoke(t83572, NM(2414), SITE(54081), t83573, uint32_t(2)); }); })}; invoke(t83570, NM(157), SITE(54082), t83571, uint32_t(1)); }); });
}
// at14 1718
Value f5928(Value i_40998, Value row7_40992, Value cw_40993, Value h4_40990, double ch2_40994, double L2_40991, Value w_40989, double y02_40995) { 
return (truthy(row7_40992) ? listed({Value((num(i_40998) * num(add(cw_40993, Value(14.0))))), Value((num(h4_40990) - ch2_40994))}) : listed({Value((less(i_40998, Value(L2_40991), 0) ? 0.0 : (num(w_40989) - num(cw_40993)))), Value((y02_40995 + (num((less(i_40998, Value(L2_40991), 0) ? i_40998 : Value((num(i_40998) - L2_40991)))) * ch2_40994)))}));
}
// live 2545
Value w6021(const Call& c) { (void)c;   const Value U2_41253 = c.fn->held_()[0]; const Value oilT2_41246 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value num22_41251 = c.fn->held_()[5];  Value p_41519 = c[0]; Value S37_41520 = c[1]; Value D9_41521 = c[2]; Value v_41522 = c[3]; 
Value t_41523 = get(v_41522, NM(104), SITE(55531)); Value W8_41524 = TX(2540); Value dim10_41525 = TX(5031);
if (truthy(get(v_41522, NM(81), SITE(55532)))) {
{
(void)({ const Value t85416 = listed({listed({TX(3581), glue({Value(Jround(num(({ const Value t85406 = U2_41253; ({ const Value t85407[] = {TX(4603), ({ const Value t85408 = get(t_41523, NM(2212), SITE(55533)); !t85408.none() ? t85408 : Value(20.0); })}; invoke(t85406, NM(274), SITE(55534), t85407, uint32_t(2)); }); })))), TX(4709)}), ({ const Value t85409[] = {t_41523}; call(oilT2_41246, undefined, t85409, uint32_t(1)); })}), listed({TX(4795), glue({Value(Jround(num(({ const Value t85410 = U2_41253; ({ const Value t85411[] = {TX(4603), ({ const Value t85412 = get(t_41523, NM(2471), SITE(55535)); !t85412.none() ? t85412 : Value(20.0); })}; invoke(t85410, NM(274), SITE(55536), t85411, uint32_t(2)); }); })))), TX(4709)}), ({ const Value t85413[] = {t_41523}; call(water5_41247, undefined, t85413, uint32_t(1)); })}), listed({TX(4791), glue({Value(Jround((100.0 * num(({ const Value t85414[] = {t_41523, D9_41521}; call(fuel2_41248, undefined, t85414, uint32_t(2)); }))))), TX(4454)}), ({ const Value t85415[] = {t_41523, D9_41521}; call(fuel2_41248, undefined, t85415, uint32_t(2)); })})}); ({ const Value t85417[] = {Value(function(w6022, "", 2, {p_41519, dim10_41525, W8_41524, clamp51_41244}, 2))}; invoke(t85416, NM(12), SITE(55537), t85417, uint32_t(1)); }); });
(void)({ const Value t85418 = p_41519; ({ const Value t85419[] = {TX(5032), Value(115.5), Value((-32.0)), Value(7.0), dim10_41525, made(SHAPE(1085), {Value(32.0), Value(9.0)})}; invoke(t85418, NM(570), SITE(55538), t85419, uint32_t(6)); }); });
}
}
(void)({ const Value t85420 = p_41519; ({ const Value t85421[] = {get(v_41522, NM(57), SITE(55539)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t85422 = v_41522; ({ const Value t85423[] = {W8_41524, TX(5033)}; invoke(t85422, NM(205), SITE(55540), t85423, uint32_t(2)); }); }), made(SHAPE(1086), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t85420, NM(2464), SITE(55541), t85421, uint32_t(6)); }); });
(void)({ const Value t85424[] = {p_41519, get(v_41522, NM(879), SITE(55542)), Value(115.5), Value(27.0), Value(17.0), W8_41524, Value(32.0)}; call(num22_41251, undefined, t85424, uint32_t(7)); });
(void)({ const Value t85425 = p_41519; ({ const Value t85426[] = {get(v_41522, NM(2473), SITE(55543)), Value(115.5), Value(42.0), Value(7.0), dim10_41525, made(SHAPE(1073), {Value(1.0), Value(32.0)})}; invoke(t85425, NM(60), SITE(55544), t85426, uint32_t(6)); }); });
(void)({ const Value t85427 = p_41519; ({ const Value t85428[] = {Value(0.0), Value((-2.0)), ({ const Value t85429 = p_41519; ({ const Value t85430[] = {S37_41520, get(v_41522, NM(28), SITE(55545))}; invoke(t85429, NM(1369), SITE(55546), t85430, uint32_t(2)); }); }), TX(4837), Value(77.0), Value(5.0), ({ const Value t85431 = p_41519; ({ const Value t85432[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(259), TX(5034)}; invoke(t85431, NM(1043), SITE(55547), t85432, uint32_t(6)); }); }), Value(13.0)}; invoke(t85427, NM(527), SITE(55548), t85428, uint32_t(8)); }); });
(void)({ const Value t85433 = p_41519; ({ const Value t85434[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5035)}; invoke(t85433, NM(215), SITE(55549), t85434, uint32_t(4)); }); });
(void)({ const Value t85435 = p_41519; ({ const Value t85436[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5036)}; invoke(t85435, NM(313), SITE(55550), t85436, uint32_t(5)); }); });
return undefined;
}
// back 2754
Value w6033(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41616 = c[0]; Value S37_41617 = c[1]; Value D9_41618 = c[2]; 
Value W8_41619 = TX(5085); Value st4_41620 = made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t85700 = p_41616; ({ const Value t85701[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t85702 = p_41616; ({ const Value t85703[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5086), TX(5087), TX(5088)}; invoke(t85702, NM(1043), SITE(55703), t85703, uint32_t(7)); }); }), TX(5089), Value(1.4)}; invoke(t85700, NM(250), SITE(55704), t85701, uint32_t(5)); }); });
for (Walk t85704(listed({Value((-96.0)), Value(40.0)})); t85704.next();) { Value X_41627 = t85704.now();
{
(void)({ const Value t85705 = p_41616; ({ const Value t85706[] = {f6034(X_41627, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5090)}; invoke(t85705, NM(250), SITE(55705), t85706, uint32_t(3)); }); });
(void)({ const Value t85707 = p_41616; ({ const Value t85708[] = {f6034(X_41627, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t85709 = p_41616; ({ const Value t85710[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1692), TX(4999)}; invoke(t85709, NM(1043), SITE(55706), t85710, uint32_t(6)); }); }), TX(4818), Value(1.0)}; invoke(t85707, NM(250), SITE(55707), t85708, uint32_t(5)); }); });
}
}
(void)({ const Value t85711 = p_41616; ({ const Value t85712[] = {f6034(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5090)}; invoke(t85711, NM(250), SITE(55708), t85712, uint32_t(3)); }); });
(void)({ const Value t85713 = p_41616; ({ const Value t85714[] = {f6034(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t85715 = p_41616; ({ const Value t85716[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1692), TX(4999)}; invoke(t85715, NM(1043), SITE(55709), t85716, uint32_t(6)); }); }), TX(4818), Value(1.0)}; invoke(t85713, NM(250), SITE(55710), t85714, uint32_t(5)); }); });
(void)({ const Value t85717[] = {p_41616, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5980(D9_41618)), made(SHAPE(1090), {Value((-132.0)), Value(132.0), Value(8.4), st4_41620, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_41270, undefined, t85717, uint32_t(6)); });
(void)({ const Value t85718 = p_41616; ({ const Value t85719[] = {get(U2_41253, NM(97), SITE(55711)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_41619}; invoke(t85718, NM(570), SITE(55712), t85719, uint32_t(5)); }); });
(void)({ const Value t85720 = p_41616; ({ const Value t85721[] = {S37_41617, Value(57.0), made(SHAPE(1067), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_41619, W8_41619, W8_41619}), TX(5091)})}; invoke(t85720, NM(2465), SITE(55713), t85721, uint32_t(3)); }); });
(void)({ const Value t85722 = p_41616; ({ const Value t85723[] = {S37_41617, get(S37_41617, NM(1079), SITE(55714)), get(S37_41617, NM(260), SITE(55715)), Value(58.4), Value(3.0), TX(5092)}; invoke(t85722, NM(881), SITE(55716), t85723, uint32_t(6)); }); });
(void)({ const Value t85724 = p_41616; ({ const Value t85725[] = {S37_41617, Value(41.0), Value(10.4), W8_41619, made(SHAPE(1068), {st4_41620, TX(5093)})}; invoke(t85724, NM(2466), SITE(55717), t85725, uint32_t(5)); }); });
(void)({ const Value t85726 = p_41616; ({ const Value t85727[] = {add(TX(5094), get(S37_41617, NM(2467), SITE(55718))), Value(40.0), Value((-26.0)), Value(7.0), W8_41619, made(SHAPE(1071), {Value(48.0)})}; invoke(t85726, NM(570), SITE(55719), t85727, uint32_t(6)); }); });
(void)({ const Value t85728 = get(self, NM(1135), SITE(55720)); ({ const Value t85729[] = {Value(function(w6035, "", 2, {clk2_41242, p_41616, W8_41619}, 2))}; invoke(t85728, NM(12), SITE(55721), t85729, uint32_t(1)); }); });
{ double i_41636 = 0.0;
for (; (i_41636 < 4.0); (i_41636 = (i_41636 + 1.0))) {
{
(void)({ const Value t85731 = p_41616; ({ const Value t85732[] = {Value(((-158.0) + (i_41636 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_41636 < 2.0) ? TX(5095) : TX(5096)), TX(5097), Value(0.8)}; invoke(t85731, NM(212), SITE(55722), t85732, uint32_t(8)); }); });
if ((i_41636 < 2.0)) {
(void)({ const Value t85733 = p_41616; ({ const Value t85734[] = {Value(((-155.4) + (i_41636 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_41636) ? TX(204) : TX(5098))}; invoke(t85733, NM(212), SITE(55723), t85734, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// box 4964
Value w6183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42703 = c[0]; Value t_42704 = c[1]; Value w_42705 = c[2]; Value h4_42706 = c[3]; Value r_42707 = c[4]; Value c2_42708 = c[5]; Value e_42709 = c[6]; Value t88103 = c[7]; if (t88103.undef()) t88103 = Value(1.0); Value ew_42710 = t88103; 
Value x_42711 = get(self, NM(0), SITE(57111));
(void)({ const Value t88104 = x_42711; invoke(t88104, NM(141), SITE(57112), nullptr, uint32_t(0)); });
if (truthy(get(x_42711, NM(1486), SITE(57113)))) { (void)({ const Value t88105 = x_42711; ({ const Value t88106[] = {l_42703, t_42704, w_42705, h4_42706, r_42707}; invoke(t88105, NM(1486), SITE(57114), t88106, uint32_t(5)); }); });
 } else { (void)({ const Value t88107 = x_42711; ({ const Value t88108[] = {l_42703, t_42704, w_42705, h4_42706}; invoke(t88107, NM(235), SITE(57115), t88108, uint32_t(4)); }); });
 }
if (truthy(c2_42708)) {
{
(void)({ const Value t88109 = c2_42708; set(x_42711, NM(49), t88109, SITE(57116)); t88109; });
(void)({ const Value t88110 = x_42711; invoke(t88110, NM(143), SITE(57117), nullptr, uint32_t(0)); });
}
}
if (truthy(e_42709)) {
{
(void)({ const Value t88111 = e_42709; set(x_42711, NM(140), t88111, SITE(57118)); t88111; });
(void)({ const Value t88112 = ew_42710; set(x_42711, NM(144), t88112, SITE(57119)); t88112; });
(void)({ const Value t88113 = x_42711; invoke(t88113, NM(145), SITE(57120), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 6356
Value w6297(const Call& c) { (void)c;      
return TX(5796);
}
// function 6377
Value w6300(const Call& c) { (void)c;   const Value v_43372 = c.fn->held_()[0];  Value f3_43373 = c[0]; 
return (truthy(({ const Value t90209 = v_43372; ({ const Value t90210[] = {f3_43373}; invoke(t90209, NM(190), SITE(58441), t90210, uint32_t(1)); }); })) ? TX(5787) : Value(0.0));
}
// back 6403
Value w6302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43378 = c[0]; Value S37_43379 = c[1]; 
(void)({ const Value t90213 = p_43378; ({ const Value t90214[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4914), TX(5183), Value(1.4)}; invoke(t90213, NM(250), SITE(58442), t90214, uint32_t(5)); }); });
(void)({ const Value t90215 = p_43378; ({ const Value t90216[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5801), TX(3569)}; invoke(t90215, NM(250), SITE(58443), t90216, uint32_t(4)); }); });
(void)({ const Value t90217[] = {Value(34.0), Value(function(w6303, "", 2, {p_43378, S37_43379, self}, 2))}; call(G.rowOf_200, undefined, t90217, uint32_t(2)); });
(void)({ const Value t90218[] = {Value(20.0), Value(function(w6304, "", 2, {p_43378, self}, 2))}; call(G.rowOf_200, undefined, t90218, uint32_t(2)); });
double n3_43380 = ({ Value t90219 = get(S37_43379, NM(260), SITE(58444)); (num(t90219) / num(get(S37_43379, NM(2485), SITE(58445)))); });
Value e_43381 = ({ const Value t90220 = p_43378; ({ const Value t90221[] = {S37_43379, Value((206.0 / n3_43380)), Value(10.0)}; invoke(t90220, NM(276), SITE(58446), t90221, uint32_t(3)); }); });
{ Value i_43386 = Value(0.0);
for (; less(i_43386, Value(n3_43380), 2); (void)(i_43386 = add(i_43386, e_43381))) {
{
double f3_43387 = (num(i_43386) / n3_43380); bool r_43388 = ({ double t90224 = ({ Value t90223 = i_43386; (num(t90223) * num(get(S37_43379, NM(2485), SITE(58447)))); }); less(Value(t90224), get(S37_43379, NM(1079), SITE(58448)), 3); });
(void)({ const Value t90225 = p_43378; ({ const Value t90226[] = {Value(({ double t90228 = ({ Value t90227 = i_43386; (num(t90227) * num(get(S37_43379, NM(2485), SITE(58449)))); }); (t90228 / num(get(S37_43379, NM(2467), SITE(58450)))); })), Value((num(({ const Value t90229 = self; ({ const Value t90230[] = {Value(f3_43387)}; invoke(t90229, NM(90), SITE(58451), t90230, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t90231 = self; ({ const Value t90232[] = {Value(f3_43387)}; invoke(t90231, NM(207), SITE(58452), t90232, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_43380))), (r_43388 ? TX(4955) : TX(5802)), ({ Obj* t90233 = object(2); copyInto(t90233, G.SQUARE_194); t90233->put(NM(2457), Value(0.2)); Value{t90233}; })}; invoke(t90225, NM(2464), SITE(58453), t90226, uint32_t(6)); }); });
}
} }
(void)({ const Value t90234 = p_43378; ({ const Value t90235[] = {add(TX(4902), get(S37_43379, NM(2467), SITE(58454))), Value((-88.0)), Value(78.0), Value(7.6), TX(5803)}; invoke(t90234, NM(570), SITE(58455), t90235, uint32_t(5)); }); });
return undefined;
}
// function 6435
Value w6311(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43407 = c.fn->held_()[0]; const Value S37_43405 = c.fn->held_()[1]; const Value p_43404 = c.fn->held_()[2];  Value i_43409 = c[0]; Value f3_43410 = c[1]; 
if (truthy(({ const Value t90273 = v_43407; ({ const Value t90274[] = {Value((num(f3_43410) * num(get(S37_43405, NM(260), SITE(58489)))))}; invoke(t90273, NM(190), SITE(58490), t90274, uint32_t(1)); }); }))) {
(void)({ const Value t90275 = self; ({ const Value t90276[] = {p_43404, f3_43410, (({ double t90277 = (num(f3_43410) * num(get(S37_43405, NM(260), SITE(58491)))); less(Value(t90277), get(S37_43405, NM(1079), SITE(58492)), 3); }) ? TX(5501) : TX(5557))}; invoke(t90275, NM(1581), SITE(58493), t90276, uint32_t(3)); }); });
}
return undefined;
}
// live 6614
Value w6329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43480 = c[0]; Value S37_43481 = c[1]; Value D9_43482 = c[2]; Value v_43483 = c[3]; 
(void)({ const Value t90528[] = {Value(46.0), Value(function(w6330, "", 2, {v_43483, S37_43481, p_43480, self}, 2))}; call(G.rowOf_200, undefined, t90528, uint32_t(2)); });
(void)({ const Value t90529 = p_43480; ({ const Value t90530[] = {get(v_43483, NM(879), SITE(58644)), Value(24.0), Value(64.0), Value(30.0), TX(5849), TX(5848), made(SHAPE(1072), {Value(3.0), Value(78.0)})}; invoke(t90529, NM(2472), SITE(58645), t90530, uint32_t(7)); }); });
(void)({ const Value t90531 = p_43480; ({ const Value t90532[] = {get(v_43483, NM(2473), SITE(58646)), Value(75.0), Value(73.0), Value(8.6), TX(5845), made(SHAPE(1071), {Value(24.0)})}; invoke(t90531, NM(60), SITE(58647), t90532, uint32_t(6)); }); });
(void)({ const Value t90533 = p_43480; ({ const Value t90534[] = {get(v_43483, NM(57), SITE(58648)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t90535 = v_43483; ({ const Value t90536[] = {TX(5849), TX(5850)}; invoke(t90535, NM(205), SITE(58649), t90536, uint32_t(2)); }); }), TX(5848), made(SHAPE(1071), {Value(32.0)})}; invoke(t90533, NM(2472), SITE(58650), t90534, uint32_t(7)); }); });
Value f3_43484 = (truthy(get(v_43483, NM(81), SITE(58652))) ? ({ const Value t90537[] = {get(v_43483, NM(104), SITE(58651)), D9_43482}; call(G.fuel_182, undefined, t90537, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t90538[] = {Value(6.0), Value(function(w6331, "", 2, {p_43480, f3_43484, v_43483}, 2))}; call(G.rowOf_200, undefined, t90538, uint32_t(2)); });
return undefined;
}
// X 6767
Value w6351(const Call& c) { (void)c;     Value f3_43564 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_43564))));
}
// BOX 7838
Value w6434(const Call& c) { (void)c;     Value a2_43953 = c[0]; Value b_43954 = c[1]; Value d_43955 = c[2]; Value e_43956 = c[3]; 
return listed({listed({a2_43953, b_43954}), listed({a2_43953, e_43956}), listed({d_43955, e_43956}), listed({d_43955, b_43954}), listed({a2_43953, b_43954})});
}
// partOf 9006
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value a2_44129 = c[0]; Value b_44130 = c[1]; Value d_44131 = c[2]; Value e_44132 = c[3]; Value f3_44133 = c[4]; 
if (!truthy(G.c_289)) {
return call(f3_44133, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_289, NM(286), SITE(59760)), Value(true))) {
{
Value o_44135 = G.c_289; Value was2_44136 = listed({get(o_44135, NM(2499), SITE(59761)), get(o_44135, NM(2500), SITE(59762)), get(o_44135, NM(2501), SITE(59763)), get(o_44135, NM(2502), SITE(59764))});
(void)({ const Value t91952 = a2_44129; set(o_44135, NM(2499), t91952, SITE(59765)); t91952; });
(void)({ const Value t91953 = b_44130; set(o_44135, NM(2500), t91953, SITE(59766)); t91953; });
(void)({ const Value t91954 = d_44131; set(o_44135, NM(2501), t91954, SITE(59767)); t91954; });
(void)({ const Value t91955 = e_44132; set(o_44135, NM(2502), t91955, SITE(59768)); t91955; });
(void)call(f3_44133, undefined, nullptr, uint32_t(0));
(void)({ const Value t91956 = was2_44136; const Value t91957 = listOf(t91956); ({ const Value t91958 = element(t91957, 0.0); set(o_44135, NM(2499), t91958, SITE(59769)); t91958; }); ({ const Value t91959 = element(t91957, 1.0); set(o_44135, NM(2500), t91959, SITE(59770)); t91959; }); ({ const Value t91960 = element(t91957, 2.0); set(o_44135, NM(2501), t91960, SITE(59771)); t91960; }); ({ const Value t91961 = element(t91957, 3.0); set(o_44135, NM(2502), t91961, SITE(59772)); t91961; }); t91956; });
return undefined;
}
}
Value was_44134 = listed({G.x0_290, G.y0_291, G.x1_292, G.y1_293});
(void)(G.x0_290 = a2_44129);
(void)(G.y0_291 = b_44130);
(void)(G.x1_292 = d_44131);
(void)(G.y1_293 = e_44132);
(void)call(f3_44133, undefined, nullptr, uint32_t(0));
(void)({ const Value t91962 = was_44134; const Value t91963 = listOf(t91962); G.x0_290 = element(t91963, 0.0); G.y0_291 = element(t91963, 1.0); G.x1_292 = element(t91963, 2.0); G.y1_293 = element(t91963, 3.0); t91962; });
return undefined;
}
// function 9265
Value w6509(const Call& c) { (void)c;     Value q2_44258 = c[0]; 
return Value(less(get(q2_44258, NM(183), SITE(60002)), Value(1200.0), 0));
}
// function 11741
Value w6710(const Call& c) { (void)c;   const Value r_45440 = c.fn->held_()[0];  Value q2_45479 = c[0]; 
return Value(({ double t95335 = (num(element(q2_45479, 1.0)) - 10.0); (t95335 - (11.0 * num(({ const Value t95334[] = {Value(60.0), Value(Jround(num(element(q2_45479, 0.0))))}; call(r_45440, undefined, t95334, uint32_t(2)); })))); }));
}
// has 14715
Value w6902(const Call& c) { (void)c;     Value R3_47005 = c[0]; 
return get(R3_47005, NM(2514), SITE(65079));
}
// has 14717
Value w6905(const Call& c) { (void)c;     Value R3_47013 = c[0]; 
return get(R3_47013, NM(369), SITE(65080));
}
// fountain 15100
Value w6919(const Call& c) { Globals& G = *now_; (void)c;     Value K_47085 = c[0]; Value X_47086 = c[1]; Value z_47087 = c[2]; Value h4_47088 = c[3]; 
double m3_47089 = ({ Value t100019 = get(K_47085, NM(166), SITE(65109)); (num(t100019) / num(add(z_47087, get(K_47085, NM(257), SITE(65110))))); }); Value P14_47090 = f92(K_47085, made(SHAPE(31), {({ const Value t100020 = K_47085; ({ const Value t100021[] = {X_47086, z_47087}; invoke(t100020, NM(268), SITE(65111), t100021, uint32_t(2)); }); }), add(({ const Value t100022 = K_47085; ({ const Value t100023[] = {({ const Value t100024 = get(K_47085, NM(101), SITE(65112)); ({ const Value t100025[] = {X_47086}; invoke(t100024, NM(344), SITE(65113), t100025, uint32_t(1)); }); }), z_47087}; invoke(t100022, NM(269), SITE(65114), t100023, uint32_t(2)); }); }), Value(2.0)), Value(m3_47089), ({ const Value t100026[] = {K_47085}; call(G.near_345, undefined, t100026, uint32_t(1)); }), get(K_47085, NM(205), SITE(65115)), Value(function(w6920, "r", 0, {h4_47088}, 2))}), undefined);
(void)({ const Value t100027 = P14_47090; ({ const Value t100028[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t100027, NM(212), SITE(65116), t100028, uint32_t(5)); }); });
(void)({ const Value t100029 = P14_47090; ({ const Value t100030[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t100029, NM(223), SITE(65117), t100030, uint32_t(5)); }); });
(void)({ const Value t100031 = P14_47090; ({ const Value t100032[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t100031, NM(212), SITE(65118), t100032, uint32_t(5)); }); });
(void)({ const Value t100033 = P14_47090; ({ const Value t100034[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_47089)))}; invoke(t100033, NM(213), SITE(65119), t100034, uint32_t(3)); }); });
(void)({ const Value t100035 = P14_47090; ({ const Value t100036[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t100035, NM(211), SITE(65120), t100036, uint32_t(2)); }); });
(void)({ const Value t100037 = P14_47090; ({ const Value t100038[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t100037, NM(211), SITE(65121), t100038, uint32_t(2)); }); });
(void)({ const Value t100039 = P14_47090; ({ const Value t100040[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t100039, NM(215), SITE(65122), t100040, uint32_t(4)); }); });
if (less(get(get(K_47085, NM(102), SITE(65123)), NM(84), SITE(65124)), Value(1.0), 1)) {
for (Walk t100041(listed({Value((-1.0)), Value(1.0)})); t100041.next();) { Value d_47091 = t100041.now();
{
(void)({ const Value t100042 = get(P14_47090, NM(110), SITE(65125)); invoke(t100042, NM(141), SITE(65126), nullptr, uint32_t(0)); });
(void)({ const Value t100043 = get(P14_47090, NM(110), SITE(65127)); ({ const Value t100044[] = {({ const Value t100045 = P14_47090; ({ const Value t100046[] = {Value((num(d_47091) * 0.5))}; invoke(t100045, NM(90), SITE(65128), t100046, uint32_t(1)); }); }), ({ const Value t100047 = P14_47090; ({ const Value t100048[] = {Value(3.6)}; invoke(t100047, NM(207), SITE(65129), t100048, uint32_t(1)); }); })}; invoke(t100043, NM(148), SITE(65130), t100044, uint32_t(2)); }); });
(void)({ const Value t100049 = get(P14_47090, NM(110), SITE(65131)); ({ const Value t100050[] = {({ const Value t100051 = P14_47090; ({ const Value t100052[] = {Value((num(d_47091) * 1.7))}; invoke(t100051, NM(90), SITE(65132), t100052, uint32_t(1)); }); }), ({ const Value t100053 = P14_47090; ({ const Value t100054[] = {Value(3.8)}; invoke(t100053, NM(207), SITE(65133), t100054, uint32_t(1)); }); }), ({ const Value t100055 = P14_47090; ({ const Value t100056[] = {Value((num(d_47091) * 2.1))}; invoke(t100055, NM(90), SITE(65134), t100056, uint32_t(1)); }); }), ({ const Value t100057 = P14_47090; ({ const Value t100058[] = {Value(1.1)}; invoke(t100057, NM(207), SITE(65135), t100058, uint32_t(1)); }); })}; invoke(t100049, NM(329), SITE(65136), t100050, uint32_t(4)); }); });
(void)({ Value t100064 = get(P14_47090, NM(110), SITE(65141)); ({ const Value t100063 = ({ const Value t100059 = K_47085; ({ const Value t100060[] = {({ const Value t100061 = K_47085; ({ const Value t100062[] = {get(get(K_47085, NM(154), SITE(65137)), NM(246), SITE(65138)), G.WHITE2_274, Value(0.5)}; invoke(t100061, NM(199), SITE(65139), t100062, uint32_t(3)); }); }), Value(0.7)}; invoke(t100059, NM(198), SITE(65140), t100060, uint32_t(2)); }); }); set(t100064, NM(140), t100063, SITE(65142)); t100063; }); });
(void)({ const double t100065 = 1.2; set(get(P14_47090, NM(110), SITE(65143)), NM(144), Value(t100065), SITE(65144)); t100065; });
(void)({ const Value t100066 = get(P14_47090, NM(110), SITE(65145)); invoke(t100066, NM(145), SITE(65146), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// species 15600
Value w6955(const Call& c) { (void)c;     Value r_47168 = c[0]; 
return (less(r_47168, Value(0.5), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : (less(r_47168, Value(0.62), 0) ? listed({TX(1755), Value(13.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// function 19822
Value w7217(const Call& c) { (void)c;   const Value w_48369 = c.fn->held_()[0]; const Value T4_48368 = c.fn->held_()[1];  Value s2_48370 = c[0]; 
Value i_48371 = element(({ const Value t103302 = w_48369; ({ const Value t103303[] = {Value((num(s2_48370) - 150.0)), add(s2_48370, Value(150.0)), TX(189)}; invoke(t103302, NM(73), SITE(67819), t103303, uint32_t(3)); }); }), 0.0);
return (truthy(i_48371) ? ({ const Value t103307 = ({ Value t103306 = made(SHAPE(1253), {Value(0.0), Value(1.0)}); element(t103306, element(({ Value t103305 = ({ const Value t103304 = get(T4_48368, NM(105), SITE(67820)); truthy(t103304) ? t103304 : Value(0.0); }); f15(i_48371, t103305, get(w_48369, NM(63), SITE(67821))); }), 0.0)); }); !t103307.none() ? t103307 : Value(2.0); }) : Value(0.0));
}
// backache 22254
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value t_49381 = c[0]; 
Value a2_49382 = ({ const Value t106258[] = {t_49381, Value(0.1), Value(0.8)}; call(G.ease2_718, undefined, t106258, uint32_t(3)); });
return made(SHAPE(1285), {Value((num(({ const Value t106259[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t106260[] = {Value((num(t_49381) * 1.4))}; call(G.sin2_708, undefined, t106260, uint32_t(1)); })))))}; call(G.mix3_717, undefined, t106259, uint32_t(3)); })) * num(a2_49382))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// kneel 22265
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value t_49388 = c[0]; 
return made(SHAPE(1289), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t106267[] = {Value((num(t_49388) * 6.0))}; call(G.sin2_708, undefined, t106267, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t106268[] = {Value((num(t_49388) * 6.0))}; call(G.cos2_709, undefined, t106268, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// board 22412
Value w7473(const Call& c) { (void)c;     Value t_49489 = c[0]; 
return made(SHAPE(597), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// gunup 22415
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value t_49491 = c[0]; 
return made(SHAPE(1320), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t106446[] = {Value((num(t_49491) * 70.0))}; call(G.sin2_708, undefined, t106446, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// colour 26266
Value w7550(const Call& c) { (void)c;     Value q2_49790 = c[0]; 
return ({ const Value t106940 = ({ const Value t106939 = ({ const Value t106938 = ({ const Value t106937 = ({ const Value t106935 = global(NM(136), SITE(71356)); ({ const Value t106936[] = {q2_49790}; invoke(t106935, NM(1445), SITE(71357), t106936, uint32_t(1)); }); }); !truthy(t106937) ? t106937 : Value(equal(lengthOf(q2_49790, SITE(71358)), Value(3.0))); }); !truthy(t106938) ? t106938 : Value(equal(Value(kindOf(element(q2_49790, 0.0))), TX(1736))); }); !truthy(t106939) ? t106939 : Value(equal(Value(kindOf(element(q2_49790, 1.0))), TX(1736))); }); !truthy(t106940) ? t106940 : Value(equal(Value(kindOf(element(q2_49790, 2.0))), TX(1736))); });
}
// outfit 26782
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_50073 = c[0]; Value a2_50074 = c[1]; Value t107507 = c[2]; if (t107507.undef()) t107507 = (equal(get(a2_50074, NM(9), SITE(71779)), TX(623)) ? Value(7.0) : get(a2_50074, NM(1), SITE(71778))); Value id_50075 = t107507; 
return ({ Obj* t107508 = object(5); copyInto(t107508, f717(id_50075, a2_50074)); t107508->put(NM(288), get(get(K_50073, NM(154), SITE(71780)), NM(189), SITE(71781))); t107508->put(NM(625), Value(function(w7625, "face", 1, {K_50073}, 2))); copyInto(t107508, (truthy(get(a2_50074, NM(950), SITE(71782))) ? made(SHAPE(1332), {made(SHAPE(1333), {TX(6240), Value(1.0)}), TX(6241), TX(6241), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t107508, (truthy(get(a2_50074, NM(10), SITE(71787))) ? made(SHAPE(98), {(truthy(({ const Value t107511 = G.NOTOUT_901; ({ const Value t107512[] = {get(a2_50074, NM(10), SITE(71785))}; invoke(t107511, NM(10), SITE(71786), t107512, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t107510 = ({ Value t107509 = G.PACKET_896; element(t107509, get(a2_50074, NM(10), SITE(71783))); }); truthy(t107510) ? t107510 : get(a2_50074, NM(10), SITE(71784)); }))}) : Value(0.0))); Value{t107508}; });
}
// function 27956
Value w7716(const Call& c) { (void)c;   const double gone2_50405 = num(c.fn->held_()[0]);  Value e_50406 = c[0]; 
return Value(less(get(e_50406, NM(6), SITE(73036)), Value((gone2_50405 - 0.4)), 1));
}
// function 28033
Value w7725(const Call& c) { (void)c;   const Value K_50441 = c.fn->held_()[0]; const Value g_50443 = c.fn->held_()[1]; const Value z_50444 = c.fn->held_()[2];   
return ({ const Value t108957 = K_50441; ({ const Value t108958[] = {g_50443, z_50444}; invoke(t108957, NM(1453), SITE(73116), t108958, uint32_t(2)); }); });
}
// function 33114
static Sleeper g7842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50789 = c[0]; 
Value a2_50790 = ({ const Value t110909 = S37_50789; ({ const Value t110910[] = {TX(674), TX(35)}; invoke(t110909, NM(900), SITE(74522), t110910, uint32_t(2)); }); }); Value b_50791 = ({ const Value t110911 = S37_50789; ({ const Value t110912[] = {TX(674), TX(32)}; invoke(t110911, NM(900), SITE(74523), t110912, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110913 = S37_50789; ({ const Value t110914[] = {({ const Value t110915 = a2_50790; ({ const Value t110916[] = {Value((num(get(S37_50789, NM(0), SITE(74524))) - 0.5)), get(S37_50789, NM(88), SITE(74525)), made(SHAPE(240), {Value(function(w7843, "stop", 0, {}, 2))})}; invoke(t110915, NM(898), SITE(74526), t110916, uint32_t(3)); }); }), ({ const Value t110917 = b_50791; ({ const Value t110918[] = {add(get(S37_50789, NM(0), SITE(74527)), Value(0.5)), get(S37_50789, NM(88), SITE(74528))}; invoke(t110917, NM(898), SITE(74529), t110918, uint32_t(2)); }); })}; invoke(t110913, NM(240), SITE(74530), t110914, uint32_t(2)); }); })});
Value j_50792 = get(get(S37_50789, NM(919), SITE(74531)), NM(63), SITE(74532));
(void)(co_await Each{({ const Value t110919 = S37_50789; ({ const Value t110920[] = {({ const Value t110921 = a2_50790; ({ const Value t110922[] = {(equal(j_50792, TX(60)) ? TX(1015) : ({ const Value t110923 = S37_50789; ({ const Value t110924[] = {TX(1101), TX(1106), TX(949)}; invoke(t110923, NM(899), SITE(74533), t110924, uint32_t(3)); }); })), Value(2.0)}; invoke(t110921, NM(902), SITE(74534), t110922, uint32_t(2)); }); }), ({ const Value t110925 = b_50791; ({ const Value t110926[] = {(equal(j_50792, TX(60)) ? TX(1015) : TX(1101)), Value(2.0)}; invoke(t110925, NM(902), SITE(74535), t110926, uint32_t(2)); }); })}; invoke(t110919, NM(240), SITE(74536), t110920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110927[] = {S37_50789, a2_50790, b_50791, ({ const Value t110928 = S37_50789; ({ const Value t110929[] = {Value(10.0), Value(26.0)}; invoke(t110928, NM(97), SITE(74537), t110929, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t110927, uint32_t(4)); })});
(void)(co_await Each{({ const Value t110930 = S37_50789; ({ const Value t110931[] = {({ const Value t110932 = a2_50790; ({ const Value t110933[] = {TX(949), Value(1.4)}; invoke(t110932, NM(902), SITE(74538), t110933, uint32_t(2)); }); }), ({ const Value t110934 = b_50791; ({ const Value t110935[] = {TX(949), Value(1.4)}; invoke(t110934, NM(902), SITE(74539), t110935, uint32_t(2)); }); })}; invoke(t110930, NM(240), SITE(74540), t110931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110936 = S37_50789; ({ const Value t110937[] = {({ const Value t110938 = a2_50790; ({ const Value t110939[] = {Value(1.0)}; invoke(t110938, NM(904), SITE(74541), t110939, uint32_t(1)); }); }), ({ const Value t110940 = b_50791; ({ const Value t110941[] = {Value((-1.0))}; invoke(t110940, NM(904), SITE(74542), t110941, uint32_t(1)); }); })}; invoke(t110936, NM(240), SITE(74543), t110937, uint32_t(2)); }); })});
co_return undefined;
}
Value w7842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34955
Value w7989(const Call& c) { (void)c;     Value a2_51250 = c[0]; 
return Value((((!truthy(get(a2_51250, NM(916), SITE(76138))) && !truthy(get(a2_51250, NM(931), SITE(76139)))) && !truthy(get(a2_51250, NM(410), SITE(76140)))) && !truthy(get(a2_51250, NM(908), SITE(76141)))));
}
// direct 35015
Value w8001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51275 = c[0]; 
Value N8_51276 = get(self, NM(474), SITE(76214)); Value R3_51277 = get(self, NM(1250), SITE(76215)); Value E2_51278 = get(self, NM(460), SITE(76216)); Value G15_51279 = get(self, NM(1382), SITE(76217)); double k_51281 = std::sqrt(num(E2_51278));
Value M7_51282 = get(self, NM(1944), SITE(76218));
if ((!truthy(M7_51282) || (({ const Value t112969 = M7_51282; const Value t112971 = get(t112969, NM(104), SITE(76219)); const double t112972 = (num(t112971) - num(dt_51275)); set(t112969, NM(104), Value(t112972), SITE(76220)); t112972; }) < 0.0))) {
(void)(M7_51282 = ({ const Value t112974 = (truthy(({ const Value t112973 = M7_51282; !truthy(t112973) ? t112973 : Value(!truthy(get(M7_51282, NM(737), SITE(76221)))); })) ? made(SHAPE(1384), {Value(true), Value((f8002(35.0, 100.0, R3_51277) / k_51281))}) : made(SHAPE(1385), {Value(false), Value((f8002(60.0, 150.0, R3_51277) * k_51281)), Value((less(E2_51278, Value(0.3), 0) ? 1.0 : ((less(E2_51278, Value(0.8), 1) && less(call(R3_51277, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1944), t112974, SITE(76222)); t112974; }));
}
{ double i_51288 = 1.0;
for (; (i_51288 < 4.0); (i_51288 = (i_51288 + 1.0))) {
(void)({ const Value t112976 = N8_51276; const Value t112977 = Value(i_51288); const Value t112978 = element(t112976, t112977); const double t112979 = (num(t112978) - (num(dt_51275) * (0.4 + (0.6 * num(E2_51278))))); put(t112976, t112977, Value(t112979)); t112979; });
} }
Value on13_51283 = ({ const Value t112980 = self; invoke(t112980, NM(2164), SITE(76223), nullptr, uint32_t(0)); }); bool full_51284 = (less(on13_51283, get(self, NM(570), SITE(76224)), 3) || ({ Value t112982 = ({ const Value t112981 = self; invoke(t112981, NM(1259), SITE(76225), nullptr, uint32_t(0)); }); less(t112982, Value((2.0 + (5.0 * num(E2_51278)))), 1); }));
(void)({ const Value t112983 = self; const Value t112985 = get(t112983, NM(275), SITE(76226)); const double t112986 = (num(t112985) - (num(dt_51275) * (truthy(on13_51283) ? 1.0 : 1.7))); set(t112983, NM(275), Value(t112986), SITE(76227)); t112986; });
(void)({ const double t112987 = (3.1 / Jpow(num(E2_51278), 0.8)); set(G15_51279, NM(503), Value(t112987), SITE(76228)); t112987; });
(void)({ const double t112988 = (less(E2_51278, Value(0.7), 1) ? 3.0 : 2.0); set(G15_51279, NM(941), Value(t112988), SITE(76229)); t112988; });
(void)({ const bool t112989 = (full_51284 || less(get(self, NM(275), SITE(76230)), Value(0.0), 1)); set(G15_51279, NM(2274), Value(t112989), SITE(76231)); t112989; });
if (truthy(({ const Value t112990 = get(G15_51279, NM(2274), SITE(76232)); truthy(t112990) ? t112990 : get(G15_51279, NM(2555), SITE(76233)); }))) {
return undefined;
}
Value odd3_51285 = ({ const Value t112991 = get(self, NM(2675), SITE(76234)); ({ const Value t112992[] = {Value(function(w8003, "", 1, {}, 2))}; invoke(t112991, NM(8), SITE(76235), t112992, uint32_t(1)); }); });
{ double r_51290 = 3.0;
for (; (r_51290 >= 0.0); (r_51290 = (r_51290 - 1.0))) {
{
if (truthy(({ const Value t112996 = ({ const double t112994 = r_51290; !truthy(t112994) ? Value(t112994) : Value(less(element(N8_51276, r_51290), Value(0.0), 1)); }); truthy(t112996) ? t112996 : ({ const bool t112995 = (r_51290 > 1.0); !t112995 ? Value(t112995) : odd3_51285; }); }))) {
continue;
}
Value p_51291 = ({ const Value t112997 = self; ({ const Value t112998[] = {Value(r_51290)}; invoke(t112997, NM(899), SITE(76236), t112998, uint32_t(1)); }); });
if (!truthy(p_51291)) {
{
if (truthy(r_51290)) {
(void)({ const double t112999 = 6.0; put(N8_51276, Value(r_51290), Value(t112999)); t112999; });
}
continue;
}
}
if (truthy(r_51290)) {
(void)({ double t113002 = r_51290; ({ const Value t113001 = ({ Value t113000 = listed({Value(0.0), Value(f8002(110.0, 230.0, R3_51277)), Value(f8002(290.0, 560.0, R3_51277)), Value(f8002(760.0, 1300.0, R3_51277))}); element(t113000, r_51290); }); put(N8_51276, Value(t113002), t113001); t113001; }); });
}
(void)({ const double t113003 = ((truthy(get(M7_51282, NM(737), SITE(76237))) ? f8002(25.0, 65.0, R3_51277) : f8002(13.0, 40.0, R3_51277)) / k_51281); set(self, NM(275), Value(t113003), SITE(76238)); t113003; });
(void)({ const bool t113004 = true; set(G15_51279, NM(2274), Value(t113004), SITE(76239)); t113004; });
(void)({ const Value t113005 = self; ({ const Value t113006[] = {p_51291, get(p_51291, NM(805), SITE(76240))}; invoke(t113005, NM(869), SITE(76241), t113006, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t113007 = 5.0; set(self, NM(275), Value(t113007), SITE(76242)); t113007; });
return undefined;
}
// function 35244
Value w8060(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51478 = c.fn->held_()[0]; const Value k_51479 = c.fn->held_()[1];  Value q2_51481 = c[0]; 
Value o_51482 = ({ const Value t113458[] = {q2_51481}; call(G.hx4_1028, undefined, t113458, uint32_t(1)); }); Value d_51483 = ({ const Value t113459 = K_51478; ({ const Value t113460[] = {({ const Value t113461 = get(K_51478, NM(154), SITE(76656)); ({ const Value t113462[] = {o_51482}; invoke(t113461, NM(237), SITE(76657), t113462, uint32_t(1)); }); }), get(get(K_51478, NM(154), SITE(76658)), NM(63), SITE(76659)), Value((0.25 * num(get(get(K_51478, NM(154), SITE(76660)), NM(189), SITE(76661)))))}; invoke(t113459, NM(199), SITE(76662), t113460, uint32_t(3)); }); });
return ({ const Value t113463 = K_51478; ({ const Value t113464[] = {(truthy(k_51479) ? ({ const Value t113465 = K_51478; ({ const Value t113466[] = {d_51483, listed({Value((num(element(o_51482, 0.0)) * 0.7)), Value((num(element(o_51482, 1.0)) * 0.63)), Value((num(element(o_51482, 2.0)) * 0.52))}), Value(({ double t113467 = (0.8 * num(k_51479)); (t113467 * num(get(get(K_51478, NM(154), SITE(76663)), NM(189), SITE(76664)))); }))}; invoke(t113465, NM(199), SITE(76665), t113466, uint32_t(3)); }); }) : d_51483)}; invoke(t113463, NM(198), SITE(76666), t113464, uint32_t(1)); }); });
}
// disc 35330
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value m3_51494 = c.fn->held_()[3]; const Value line8_51495 = c.fn->held_()[4]; const Value x_51492 = c.fn->held_()[5]; const Value d_51497 = c.fn->held_()[6]; const Value y_51493 = c.fn->held_()[7];  Value u_51514 = c[0]; Value v_51515 = c[1]; Value r_51516 = c[2]; Value col_51517 = c[3]; Value t113513 = c[4]; if (t113513.undef()) t113513 = Value(true); Value ink_51518 = t113513; 
(void)({ const Value t113514 = c2_51496; invoke(t113514, NM(141), SITE(76698), nullptr, uint32_t(0)); });
(void)({ const Value t113515 = c2_51496; ({ const Value t113516[] = {f8066(u_51514, x_51492, m3_51494, d_51497), Value(f8067(v_51515, y_51493, m3_51494)), Value((num(r_51516) * num(m3_51494))), Value(0.0), Value(G.TAU18_1026)}; invoke(t113515, NM(158), SITE(76699), t113516, uint32_t(5)); }); });
(void)({ const Value t113517 = col_51517; set(c2_51496, NM(49), t113517, SITE(76700)); t113517; });
(void)({ const Value t113518 = c2_51496; invoke(t113518, NM(143), SITE(76701), nullptr, uint32_t(0)); });
if (truthy(ink_51518)) {
{
(void)({ const Value t113519 = line8_51495; set(c2_51496, NM(140), t113519, SITE(76702)); t113519; });
(void)({ const double t113520 = 0.8; set(c2_51496, NM(144), Value(t113520), SITE(76703)); t113520; });
(void)({ const Value t113521 = c2_51496; invoke(t113521, NM(145), SITE(76704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sack 43216
Value w8314(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1418;
}
// television 43277
Value w8370(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1375;
}
// function 43436
Value w8412(const Call& c) { (void)c;     Value v_52882 = c[0]; 
return Value((1.0 - ((1.0 - num(v_52882)) * 0.8)));
}
// step 45875
Value w8594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54097 = c[0]; Value t118651 = c[1]; if (t118651.undef()) t118651 = Value(object()); const Value t118652 = t118651; needObject(t118652); Value t118653 = get(t118652, NM(64), SITE(79742)); if (t118653.undef()) t118653 = Value(0.0); Value s2_54098 = t118653; Value t118654 = get(t118652, NM(150), SITE(79743)); if (t118654.undef()) t118654 = Value(0.0); Value v_54099 = t118654; Value t118655 = get(t118652, NM(104), SITE(79744)); if (t118655.undef()) t118655 = Value(12.0); Value t_54100 = t118655; Value t118656 = get(t118652, NM(1569), SITE(79745)); if (t118656.undef()) t118656 = Value(1.0); Value rate_54101 = t118656; 
if (truthy(get(self, NM(248), SITE(79746)))) {
{
(void)({ const Value t118659 = ({ const Value t118657 = get(self, NM(101), SITE(79747)); ({ const Value t118658[] = {s2_54098, t_54100}; invoke(t118657, NM(6), SITE(79748), t118658, uint32_t(2)); }); }); set(self, NM(1252), t118659, SITE(79749)); t118659; });
return get(self, NM(1252), SITE(79750));
}
}
(void)(dt_54097 = ({ const Value t118660[] = {dt_54097, Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t118660, uint32_t(3)); }));
{
double e_54108 = (truthy(get(self, NM(1254), SITE(79751))) ? 1.0 : (1.0 - std::exp(((-num(dt_54097)) / 0.9)))); Value k_54109 = get(self, NM(9), SITE(79752));
for (Keys t118661(get(self, NM(2703), SITE(79753))); t118661.next();) { Value q3_54110 = t118661.now();
(void)({ const Value t118662 = get(self, NM(2703), SITE(79754)); const Value t118663 = q3_54110; const Value t118664 = element(t118662, t118663); const Value t118665 = add(t118664, Value((({ Value t118666 = element(get(self, NM(74), SITE(79755)), q3_54110); (num(t118666) - num(element(get(self, NM(2703), SITE(79756)), q3_54110))); }) * e_54108))); put(t118662, t118663, t118665); t118665; });
}
if (truthy(k_54109)) {
(void)({ const Value t118667 = get(self, NM(2713), SITE(79757)); const Value t118668 = Value(0.0); const Value t118669 = element(t118667, t118668); const Value t118670 = add(t118669, Value(({ double t118672 = ({ Value t118671 = element(get(element(G.SKIES_1258, k_54109), NM(110), SITE(79758)), 0.0); (num(t118671) - num(element(get(self, NM(2713), SITE(79759)), 0.0))); }); (t118672 * (less(element(get(self, NM(2713), SITE(79760)), 1.0), Value(0.001), 0) ? 1.0 : e_54108)); }))); put(t118667, t118668, t118670); t118670; });
}
(void)({ const Value t118673 = get(self, NM(2713), SITE(79761)); const Value t118674 = Value(1.0); const Value t118675 = element(t118673, t118674); const Value t118676 = add(t118675, Value((({ double t118677 = (truthy(k_54109) ? 1.0 : 0.0); (t118677 - num(element(get(self, NM(2713), SITE(79762)), 1.0))); }) * e_54108))); put(t118673, t118674, t118676); t118676; });
}
(void)({ const Value t118678 = self; const Value t118680 = get(t118678, NM(105), SITE(79763)); const Value t118681 = add(t118680, dt_54097); set(t118678, NM(105), t118681, SITE(79764)); t118681; });
(void)({ const Value t118682 = self; const Value t118684 = get(t118682, NM(1117), SITE(79765)); const Value t118685 = add(t118684, dt_54097); set(t118682, NM(1117), t118685, SITE(79766)); t118685; });
(void)({ const Value t118686 = s2_54098; set(self, NM(64), t118686, SITE(79767)); t118686; });
(void)({ const Value t118687 = t_54100; set(self, NM(104), t118687, SITE(79768)); t118687; });
(void)({ const Value t118688 = v_54099; set(self, NM(150), t118688, SITE(79769)); t118688; });
if (less(get(self, NM(832), SITE(79770)), Value(1.0), 0)) {
(void)({ const double t118691 = Jmin(1.0, num(({ Value t118690 = get(self, NM(832), SITE(79771)); add(t118690, Value(({ Value t118689 = dt_54097; (num(t118689) / num(get(self, NM(151), SITE(79772)))); }))); }))); set(self, NM(832), Value(t118691), SITE(79773)); t118691; });
}
(void)({ const double t118693 = Jmax(0.0, ({ Value t118692 = get(self, NM(928), SITE(79774)); (num(t118692) - num(dt_54097)); })); set(self, NM(928), Value(t118693), SITE(79775)); t118693; });
if ((({ Value t118694 = get(self, NM(2711), SITE(79776)); equal(t118694, Value(G.RANDOM_1285)); }) && ({ Value t118695 = get(self, NM(105), SITE(79777)); less(t118695, get(self, NM(474), SITE(79778)), 1); }))) {
{
(void)({ const Value t118698 = ({ Value t118697 = get(self, NM(105), SITE(79779)); add(t118697, Value((60.0 * (5.0 + (10.0 * num(({ const Value t118696 = self; invoke(t118696, NM(1250), SITE(79780), nullptr, uint32_t(0)); }))))))); }); set(self, NM(474), t118698, SITE(79781)); t118698; });
(void)({ const Value t118699 = self; ({ const Value t118700[] = {({ const Value t118701 = self; invoke(t118701, NM(279), SITE(79782), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t118702 = self; invoke(t118702, NM(1250), SITE(79783), nullptr, uint32_t(0)); })))))}; invoke(t118699, NM(341), SITE(79784), t118700, uint32_t(2)); }); });
}
}
Value q2_54102 = get(self, NM(105), SITE(79785)); Value S37_54103 = get(self, NM(86), SITE(79786));
(void)({ const double t118708 = ({ double t118707 = ({ double t118705 = (0.5 * num(({ const Value t118703[] = {S37_54103, Value(97.0), Value((num(q2_54102) / 7.3))}; call(G.noise_30, undefined, t118703, uint32_t(3)); }))); (t118705 + (0.32 * num(({ const Value t118704[] = {S37_54103, Value(98.0), Value((num(q2_54102) / 2.7))}; call(G.noise_30, undefined, t118704, uint32_t(3)); })))); }); (t118707 + (0.18 * num(({ const Value t118706[] = {S37_54103, Value(99.0), Value((num(q2_54102) / 0.85))}; call(G.noise_30, undefined, t118706, uint32_t(3)); })))); }); set(self, NM(201), Value(t118708), SITE(79787)); t118708; });
Value o_54104 = ({ const Value t118709 = get(self, NM(101), SITE(79788)); ({ const Value t118710[] = {s2_54098, t_54100}; invoke(t118709, NM(6), SITE(79789), t118710, uint32_t(2)); }); });
Value R3_54105 = ({ const Value t118714 = ({ Value t118712; t118712 = ({ const Value t118713 = get(get(self, NM(63), SITE(79790)), NM(371), SITE(79791)); if (t118713.none()) goto L118711; element(t118713, get(o_54104, NM(355), SITE(79792))); }); L118711: t118712; }); truthy(t118714) ? t118714 : Value(object()); });
(void)({ const double t118715 = (truthy(get(R3_54105, NM(458), SITE(79793))) ? 1.0 : 0.0); set(self, NM(458), Value(t118715), SITE(79794)); t118715; });
(void)({ const Value t118717 = (equal(get(self, NM(919), SITE(79798)), TX(3007)) ? get(o_54104, NM(84), SITE(79795)) : ({ const Value t118716 = get(self, NM(2419), SITE(79796)); !t118716.none() ? t118716 : get(o_54104, NM(84), SITE(79797)); })); set(self, NM(2419), t118717, SITE(79799)); t118717; });
(void)({ const Value t118719 = ({ const Value t118718 = get(o_54104, NM(1610), SITE(79800)); !t118718.none() ? t118718 : get(o_54104, NM(84), SITE(79801)); }); set(self, NM(488), t118719, SITE(79802)); t118719; });
(void)({ const Value t118720 = self; ({ const Value t118721[] = {dt_54097, o_54104}; invoke(t118720, NM(2728), SITE(79803), t118721, uint32_t(2)); }); });
if (truthy(get(self, NM(1254), SITE(79804)))) {
{
(void)({ const bool t118722 = false; set(self, NM(1254), Value(t118722), SITE(79805)); t118722; });
for (Keys t118723(get(self, NM(342), SITE(79806))); t118723.next();) { Value k_54111 = t118723.now();
(void)({ const double t118724 = 0.0; put(get(self, NM(342), SITE(79807)), k_54111, Value(t118724)); t118724; });
}
{ double i_54112 = 0.0;
for (; (i_54112 < 160.0); (i_54112 = (i_54112 + 1.0))) {
(void)({ const Value t118726 = self; ({ const Value t118727[] = {Value(3.0), o_54104, Value(12.0)}; invoke(t118726, NM(2729), SITE(79808), t118727, uint32_t(3)); }); });
} }
(void)(o_54104 = ({ const Value t118728 = get(self, NM(101), SITE(79809)); ({ const Value t118729[] = {s2_54098, t_54100}; invoke(t118728, NM(6), SITE(79810), t118729, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t118730 = self; ({ const Value t118731[] = {Value(({ Value t118732 = dt_54097; (num(t118732) * (less(get(self, NM(928), SITE(79811)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_54104, rate_54101}; invoke(t118730, NM(2729), SITE(79812), t118731, uint32_t(3)); }); });
}
(void)({ const Value t118733 = o_54104; set(self, NM(1252), t118733, SITE(79813)); t118733; });
double a2_54106 = ({ Value t118734 = get(o_54104, NM(83), SITE(79814)); (num(t118734) * (1.0 - num(get(o_54104, NM(868), SITE(79815))))); }); double b_54107 = ({ Value t118735 = get(o_54104, NM(83), SITE(79816)); (num(t118735) * num(get(o_54104, NM(868), SITE(79817)))); });
(void)({ const Value t118736 = get(o_54104, NM(169), SITE(79818)); set(self, NM(855), t118736, SITE(79819)); t118736; });
(void)({ const Value t118744 = ({ const Value t118737[] = {Value((1.0 - ({ double t118743 = ({ double t118742 = ({ double t118740 = ({ double t118738 = (((1.0 - (0.17 * Jpow(a2_54106, 1.2))) * (1.0 - (0.3 * b_54107))) * (1.0 - (0.26 * num(get(o_54104, NM(2727), SITE(79820)))))); (t118738 * (1.0 - (0.2 * num(get(o_54104, NM(2707), SITE(79821)))))); }); (t118740 * (1.0 - (0.3 * num(({ const Value t118739[] = {get(o_54104, NM(1162), SITE(79822)), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t118739, uint32_t(3)); }))))); }); (t118742 * (1.0 - (0.45 * (1.0 - num(({ const Value t118741[] = {get(o_54104, NM(169), SITE(79823)), Value(60.0), Value(420.0)}; call(G.ease_28, undefined, t118741, uint32_t(3)); })))))); }); (t118743 * (1.0 - (0.1 * num(get(o_54104, NM(1236), SITE(79824)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t118737, uint32_t(3)); }); set(self, NM(460), t118744, SITE(79825)); t118744; });
(void)({ const Value t118745 = self; const Value t118747 = get(t118745, NM(2604), SITE(79826)); const Value t118748 = add(t118747, Value(({ double t118751 = ({ Value t118750 = ({ const Value t118749[] = {Value((num(get(o_54104, NM(91), SITE(79827))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t118749, uint32_t(3)); }); (num(t118750) - num(get(self, NM(2604), SITE(79828)))); }); (t118751 * (1.0 - std::exp(((-num(dt_54097)) * 2.2)))); }))); set(t118745, NM(2604), t118748, SITE(79829)); t118748; });
(void)({ const Value t118754 = ({ const Value t118752 = self; ({ const Value t118753[] = {s2_54098, v_54099}; invoke(t118752, NM(1271), SITE(79830), t118753, uint32_t(2)); }); }); set(self, NM(2730), t118754, SITE(79831)); t118754; });
return o_54104;
}
// clamp7 47997
Value w8758(const Call& c) { (void)c;     Value x_55495 = c[0]; Value t121958 = c[1]; if (t121958.undef()) t121958 = Value(0.0); Value a2_55496 = t121958; Value t121959 = c[2]; if (t121959.undef()) t121959 = Value(1.0); Value b_55497 = t121959; 
return (less(x_55495, a2_55496, 0) ? a2_55496 : (less(x_55495, b_55497, 1) ? b_55497 : x_55495));
}
// arc 48145
Value w8776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55565 = c[0]; Value b_55566 = c[1]; Value r_55567 = c[2]; Value u_55568 = c[3]; Value v_55569 = c[4]; Value s2_55570 = c[5]; Value w_55571 = c[6]; 
Value x_55572 = get(self, NM(0), SITE(82574));
(void)({ const Value t122071 = x_55572; invoke(t122071, NM(141), SITE(82575), nullptr, uint32_t(0)); });
(void)({ const Value t122072 = x_55572; ({ const Value t122073[] = {a2_55565, b_55566, r_55567, u_55568, v_55569}; invoke(t122072, NM(158), SITE(82576), t122073, uint32_t(5)); }); });
(void)({ const Value t122074 = self; ({ const Value t122075[] = {s2_55570, w_55571}; invoke(t122074, NM(205), SITE(82577), t122075, uint32_t(2)); }); });
return undefined;
}
// function 48817
Value w8854(const Call& c) { (void)c;     Value p2_55865 = c[0]; 
return ({ const Value t122969 = p2_55865; ({ const Value t122970[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(6648), Value(1.0), Value(0.01)}; invoke(t122969, NM(108), SITE(83079), t122970, uint32_t(7)); }); });
}
// ease1 49688
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value x_56052 = c[0]; Value a2_56053 = c[1]; Value b_56054 = c[2]; 
Value t_56055 = ({ const Value t123374[] = {Value(({ double t123375 = (num(x_56052) - num(a2_56053)); (t123375 / (num(b_56054) - num(a2_56053))); }))}; call(G.clamp_25, undefined, t123374, uint32_t(1)); });
return Value(({ double t123376 = (num(t_56055) * num(t_56055)); (t123376 * (3.0 - (2.0 * num(t_56055)))); }));
}
// path2 49854
Value w8944(const Call& c) { (void)c;     Value K_56178 = c[0]; Value R3_56179 = c[1]; Value z_56180 = c[2]; Value on13_56181 = c[3]; Value t123626 = c[4]; if (t123626.undef()) t123626 = Value(0.0); Value up6_56182 = t123626; 
const Value t123627 = K_56178; needObject(t123627); Value c2_56183 = get(t123627, NM(110), SITE(83539)); Value PX_56184 = get(t123627, NM(268), SITE(83540)); Value PY_56185 = get(t123627, NM(269), SITE(83541));
bool pen7_56186 = false;
{ double i_56187 = 0.0;
for (; ({ double t123629 = i_56187; less(Value(t123629), get(R3_56179, NM(1283), SITE(83542)), 2); }); (i_56187 = (i_56187 + 1.0))) {
{
if (truthy(({ const Value t123631 = on13_56181; !truthy(t123631) ? t123631 : Value(!truthy(({ const Value t123630[] = {Value(i_56187)}; call(on13_56181, undefined, t123630, uint32_t(1)); }))); }))) {
{
(void)(pen7_56186 = false);
continue;
}
}
Value X_56188 = ({ Value t123633 = get(R3_56179, NM(99), SITE(83543)); add(t123633, Value(({ double t123632 = i_56187; (t123632 * num(get(R3_56179, NM(1280), SITE(83544)))); }))); }); Value q2_56189 = (equal(Value(kindOf(z_56180)), TX(1736)) ? z_56180 : ({ const Value t123634[] = {Value(i_56187)}; call(z_56180, undefined, t123634, uint32_t(1)); })); Value x_56190 = ({ const Value t123635[] = {X_56188, q2_56189}; call(PX_56184, undefined, t123635, uint32_t(2)); }); Value y_56191 = ({ const Value t123636[] = {add(({ Value t123637 = get(R3_56179, NM(614), SITE(83545)); element(t123637, i_56187); }), up6_56182), q2_56189}; call(PY_56185, undefined, t123636, uint32_t(2)); });
if (pen7_56186) { (void)({ const Value t123638 = c2_56183; ({ const Value t123639[] = {x_56190, y_56191}; invoke(t123638, NM(147), SITE(83546), t123639, uint32_t(2)); }); });
 } else { (void)({ const Value t123640 = c2_56183; ({ const Value t123641[] = {x_56190, y_56191}; invoke(t123640, NM(148), SITE(83547), t123641, uint32_t(2)); }); });
 }
(void)(pen7_56186 = true);
}
} }
return undefined;
}
// get 50987
Value w8988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56380 = c[0]; 
double i_56381 = 0.0; bool same_56382 = !!truthy(get(self, NM(154), SITE(83647)));
for (Keys t123944(G.STEP6_1515); t123944.next();) { Value k_56384 = t123944.now();
{
Value v_56385 = element(q2_56380, k_56384);
if (equal(v_56385, ({ 0.0; undefined; }))) {
{
(i_56381 = (i_56381 + 1.0));
continue;
}
}
if (!(({ double t123946 = std::fabs((num(v_56385) - num(({ Value t123945 = get(self, NM(179), SITE(83648)); element(t123945, i_56381); })))); (t123946 * num(element(G.STEP6_1515, k_56384))); }) < 1.0)) {
{
(void)(same_56382 = false);
}
}
(i_56381 = (i_56381 + 1.0));
}
}
double s2_56383 = (std::log(Jmax(30.0, num(({ const Value t123947 = get(q2_56380, NM(169), SITE(83649)); !t123947.none() ? t123947 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_56383 - num(({ Value t123948 = get(self, NM(179), SITE(83650)); element(t123948, i_56381); })))) < 1.0)) {
(void)(same_56382 = false);
}
if ((({ Value t123950 = ({ Value t123949 = get(self, NM(179), SITE(83651)); element(t123949, (i_56381 + 1.0)); }); !equal(t123950, get(q2_56380, NM(86), SITE(83652))); }) || ({ Value t123952 = ({ Value t123951 = get(self, NM(179), SITE(83653)); element(t123951, (i_56381 + 2.0)); }); !equal(t123952, get(q2_56380, NM(417), SITE(83654))); }))) {
(void)(same_56382 = false);
}
if (same_56382) {
return get(self, NM(154), SITE(83655));
}
(void)(i_56381 = 0.0);
for (Keys t123953(G.STEP6_1515); t123953.next();) { Value k_56386 = t123953.now();
(void)({ Value t123956 = get(self, NM(179), SITE(83656)); double t123957 = ({ const double t123954 = i_56381; i_56381 = (t123954 + 1.0); t123954; }); ({ const Value t123955 = element(q2_56380, k_56386); put(t123956, Value(t123957), t123955); t123955; }); });
}
(void)({ Value t123959 = get(self, NM(179), SITE(83657)); ({ const double t123958 = s2_56383; put(t123959, Value(i_56381), Value(t123958)); t123958; }); });
(void)({ Value t123961 = get(self, NM(179), SITE(83659)); double t123962 = (i_56381 + 1.0); ({ const Value t123960 = get(q2_56380, NM(86), SITE(83658)); put(t123961, Value(t123962), t123960); t123960; }); });
(void)({ Value t123964 = get(self, NM(179), SITE(83661)); double t123965 = (i_56381 + 2.0); ({ const Value t123963 = get(q2_56380, NM(417), SITE(83660)); put(t123964, Value(t123965), t123963); t123963; }); });
(void)({ const Value t123967 = f1883(({ Obj* t123966 = object(2); copyInto(t123966, q2_56380); t123966->put(NM(1302), get(self, NM(1302), SITE(83662))); Value{t123966}; })); set(self, NM(154), t123967, SITE(83663)); t123967; });
(void)({ Value t123973 = get(self, NM(154), SITE(83666)); ({ const double t123972 = ({ const Value t123968 = self; const Value t123970 = get(t123968, NM(97), SITE(83664)); const double t123971 = (num(t123970) + 1.0); set(t123968, NM(97), Value(t123971), SITE(83665)); t123971; }); set(t123973, NM(97), Value(t123972), SITE(83667)); t123972; }); });
return get(self, NM(154), SITE(83668));
}
// h4 56856
Value f9148(Value q2_57427, Value T4_57422, Value p_57423) { Globals& G = *now_; 
return ({ const Value t126508[] = {({ double t126509 = (num(get(T4_57422, NM(201), SITE(85277))) * 7.0); add(Value(t126509), get(p_57423, NM(92), SITE(85278))); }), Value(double(i32(num(get(T4_57422, NM(88), SITE(85279)))) | i32(0.0))), q2_57427}; call(G.hash_29, undefined, t126508, uint32_t(3)); });
}
Value w9148(const Call& c) { (void)c; const Value T4_57422 = c.fn->held_()[0]; const Value p_57423 = c.fn->held_()[1]; return Value(f9148(c[0], T4_57422, p_57423)); }
// function 57383
Value w9225(const Call& c) { (void)c;   const Value c2_57729 = c.fn->held_()[0];   
return ({ const Value t127346 = c2_57729; invoke(t127346, NM(143), SITE(85776), nullptr, uint32_t(0)); });
}
// heap2 57860
Value w9273(const Call& c) { (void)c;     Value P14_57908 = c[0]; Value a2_57909 = c[1]; Value b_57910 = c[2]; Value n3_57911 = c[3]; Value r_57912 = c[4]; Value cols_57913 = c[5]; 
{ double e_57914 = 0.0;
for (; less(Value(e_57914), n3_57911, 0); (e_57914 = (e_57914 + 1.0))) {
(void)({ const Value t127535 = P14_57908; ({ const Value t127536[] = {({ Value t127537 = add(a2_57909, Value(((Jmod(e_57914, 5.0) * num(r_57912)) * 1.9))); add(t127537, Value(((double(i32((e_57914 / 5.0)) | i32(0.0)) * num(r_57912)) * 0.9))); }), add(b_57910, Value(((double(i32((e_57914 / 5.0)) | i32(0.0)) * num(r_57912)) * 1.6))), r_57912, element(cols_57913, ({ double t127538 = e_57914; Jmod(t127538, num(lengthOf(cols_57913, SITE(85942)))); })), Value(false)}; invoke(t127535, NM(215), SITE(85943), t127536, uint32_t(5)); }); });
} }
return undefined;
}
// function 58969
Value w9395(const Call& c) { (void)c;   const Value a2_58459 = c.fn->held_()[0]; const Value b_58460 = c.fn->held_()[1]; const Value n3_58461 = c.fn->held_()[2]; const Value y02_58462 = c.fn->held_()[3]; const Value y12_58463 = c.fn->held_()[4];  Value __58464 = c[0]; Value i_58465 = c[1]; 
return glue({TX(1625), ({ const Value t128663 = add(a2_58459, Value(({ double t128662 = ({ double t128661 = (num(b_58460) - num(a2_58459)); (t128661 * num(add(i_58465, Value(1.0)))); }); (t128662 / num(add(n3_58461, Value(1.0)))); }))); ({ const Value t128664[] = {Value(2.0)}; invoke(t128663, NM(157), SITE(86567), t128664, uint32_t(1)); }); }), TX(190), y02_58462, TX(1604), y12_58463});
}
// col 59819
Value f9432(Value q3_58750, Value K_58738, Value i_58739, Value L2_58743, Value g_58746) { 
return ({ const Value t129745 = K_58738; ({ const Value t129746[] = {({ const Value t129747 = K_58738; ({ const Value t129748[] = {({ const Value t129749 = K_58738; ({ const Value t129750[] = {get(i_58739, NM(88), SITE(87217)), ({ const Value t129751 = K_58738; ({ const Value t129752[] = {({ const Value t129753 = L2_58743; ({ const Value t129754[] = {q3_58750}; invoke(t129753, NM(237), SITE(87218), t129754, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_58746)))}; invoke(t129751, NM(199), SITE(87219), t129752, uint32_t(3)); }); })}; invoke(t129749, NM(256), SITE(87220), t129750, uint32_t(2)); }); }), get(L2_58743, NM(63), SITE(87221)), Value((0.3 * (1.0 - num(get(L2_58743, NM(231), SITE(87222))))))}; invoke(t129747, NM(199), SITE(87223), t129748, uint32_t(3)); }); })}; invoke(t129745, NM(198), SITE(87224), t129746, uint32_t(1)); }); });
}
// function 60054
Value w9470(const Call& c) { (void)c;     Value a2_58941 = c[0]; 
return listed({listed({a2_58941, Value(0.0)}), listed({add(a2_58941, Value(0.1)), Value(0.34)}), listed({add(a2_58941, Value(0.3)), Value(0.4)})});
}
// floorOf 62340
Value w9637(const Call& c) { (void)c;     Value K_59596 = c[0]; Value X_59597 = c[1]; Value z_59598 = c[2]; 
double h4_59599 = (-1000000000.0);
{ double e_59600 = (-3.0);
for (; (e_59600 <= 3.0); (e_59600 = (e_59600 + 1.0))) {
(void)(h4_59599 = ({ double t131539 = h4_59599; Jmax(t131539, num(({ const Value t131537 = get(K_59596, NM(63), SITE(88371)); ({ const Value t131538[] = {add(X_59597, Value((e_59600 * 60.0))), z_59598}; invoke(t131537, NM(6), SITE(88372), t131538, uint32_t(2)); }); }))); }));
} }
return Value(h4_59599);
}
// fountains 62800
Value w9690(const Call& c) { Globals& G = *now_; (void)c;     Value K_59931 = c[0]; Value i_59932 = c[1]; Value T4_59933 = c[2]; 
Value P14_59934 = ({ const Value t132381[] = {K_59931, T4_59933}; call(G.kit3_1879, undefined, t132381, uint32_t(2)); }); Value c2_59935 = get(K_59931, NM(110), SITE(88857)); Value d_59936 = get(get(K_59931, NM(154), SITE(88858)), NM(189), SITE(88859)); Value t_59937 = get(K_59931, NM(105), SITE(88860)); double on13_59938 = (0.35 + (0.65 * num(({ const Value t132382[] = {Value(std::sin(num(({ double t132383 = (num(t_59937) * 0.05); add(Value(t132383), get(i_59932, NM(86), SITE(88861))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t132382, uint32_t(3)); }))));
(void)({ const Value t132384 = P14_59934; ({ const Value t132385[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t132384, NM(212), SITE(88862), t132385, uint32_t(5)); }); });
(void)({ const Value t132386 = P14_59934; ({ const Value t132387[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t132388 = K_59931; ({ const Value t132389[] = {({ const Value t132390 = K_59931; ({ const Value t132391[] = {get(get(K_59931, NM(154), SITE(88863)), NM(246), SITE(88864)), get(get(K_59931, NM(154), SITE(88865)), NM(63), SITE(88866)), Value(0.5)}; invoke(t132390, NM(199), SITE(88867), t132391, uint32_t(3)); }); })}; invoke(t132388, NM(198), SITE(88868), t132389, uint32_t(1)); }); }), Value(false)}; invoke(t132386, NM(211), SITE(88869), t132387, uint32_t(3)); }); });
Value water5_59939 = ({ const Value t132392 = K_59931; ({ const Value t132393[] = {get(get(K_59931, NM(154), SITE(88870)), NM(63), SITE(88871)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_59931, NM(154), SITE(88872)), NM(231), SITE(88873))))))}; invoke(t132392, NM(199), SITE(88874), t132393, uint32_t(3)); }); }); Value l_59940 = Value(array()); Value g_59941 = Value(array());
{ double e_59944 = 0.0;
for (; (e_59944 < 26.0); (e_59944 = (e_59944 + 1.0))) {
{
double a2_59945 = ((-38.0) + (e_59944 * 3.04)); double h4_59946 = f9691(e_59944, on13_59938, t_59937); double lean5_59947 = (2.4 * std::sin(({ double t132395 = (num(t_59937) * 0.5); (t132395 + (e_59944 * 0.3)); })));
(void)({ const Value t132396 = l_59940; ({ const Value t132397[] = {listed({listed({Value(a2_59945), Value(0.9)}), listed({Value((a2_59945 + (lean5_59947 * 0.4))), Value((h4_59946 * 0.7))}), listed({Value((a2_59945 + lean5_59947)), Value(h4_59946)})})}; invoke(t132396, NM(5), SITE(88875), t132397, uint32_t(1)); }); });
(void)({ const Value t132398 = g_59941; ({ const Value t132399[] = {listed({Value((a2_59945 + lean5_59947)), Value(h4_59946), Value(e_59944)})}; invoke(t132398, NM(5), SITE(88876), t132399, uint32_t(1)); }); });
}
} }
(void)({ const Value t132400 = P14_59934; ({ const Value t132401[] = {l_59940, ({ const Value t132402 = K_59931; ({ const Value t132403[] = {water5_59939, Value(0.22)}; invoke(t132402, NM(198), SITE(88877), t132403, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_59934, NM(200), SITE(88878))))))}; invoke(t132400, NM(213), SITE(88879), t132401, uint32_t(3)); }); });
(void)({ const Value t132404 = P14_59934; ({ const Value t132405[] = {l_59940, ({ const Value t132406 = K_59931; ({ const Value t132407[] = {water5_59939, Value(0.5)}; invoke(t132406, NM(198), SITE(88880), t132407, uint32_t(2)); }); }), Value(1.4)}; invoke(t132404, NM(213), SITE(88881), t132405, uint32_t(3)); }); });
for (Walk t132408(g_59941); t132408.next();) { const Value t132409 = listOf(t132408.now()); Value a2_59948 = element(t132409, 0.0); Value h4_59949 = element(t132409, 1.0); Value e_59950 = element(t132409, 2.0);
(void)({ Value t132415 = ({ const Value t132410 = P14_59934; ({ const Value t132411[] = {a2_59948}; invoke(t132410, NM(90), SITE(88882), t132411, uint32_t(1)); }); }); Value t132416 = ({ const Value t132412 = P14_59934; ({ const Value t132413[] = {h4_59949}; invoke(t132412, NM(207), SITE(88883), t132413, uint32_t(1)); }); }); f55(c2_59935, t132415, t132416, ({ double t132414 = (0.7 + (num(h4_59949) * 0.07)); (t132414 * num(get(P14_59934, NM(200), SITE(88884)))); }), water5_59939, Value(0.3), e_59950); });
}
if (less(d_59936, Value(0.02), 1)) {
{ double e_59951 = 0.0;
for (; (e_59951 < 6.0); (e_59951 = (e_59951 + 1.0))) {
(void)({ const Value t132418 = P14_59934; ({ const Value t132419[] = {Value(((-32.0) + (e_59951 * 13.0))), Value(4.0), Value(11.0), ({ const Value t132420[] = {K_59931, Value((e_59951 + 1.0)), Value(15.0)}; call(G.hue_1814, undefined, t132420, uint32_t(3)); }), Value(0.3)}; invoke(t132418, NM(227), SITE(88885), t132419, uint32_t(5)); }); });
} }
}
(void)({ const Value t132421[] = {K_59931, i_59932, Value((num(get(i_59932, NM(88), SITE(88886))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-12.0)), made(SHAPE(177), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(3), {TX(949), Value(1.0)})}), listed({Value(16.0), made(SHAPE(177), {Value((-1.0))})})})}; call(G.people3_1885, undefined, t132421, uint32_t(4)); });
return undefined;
}
// framing 62935
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K_60015 = c[0]; Value i_60016 = c[1]; Value T4_60017 = c[2]; 
Value P14_60018 = ({ const Value t132625[] = {K_60015, T4_60017}; call(G.kit3_1879, undefined, t132625, uint32_t(2)); }); Value w_60019 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_60020 = 0.0;
for (; (h4_60020 < 2.0); (h4_60020 = (h4_60020 + 1.0))) {
{
double a2_60021 = ((-22.0) + (h4_60020 * 24.0)); Value l_60022 = Value(array()); bool done2_60023 = ({ double t132627 = h4_60020; (t132627 == Jmod(num(get(i_60016, NM(86), SITE(89019))), 2.0)); });
if (done2_60023) {
{
(void)({ const Value t132628 = P14_60018; ({ const Value t132629[] = {Value(a2_60021), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t132628, NM(212), SITE(89020), t132629, uint32_t(5)); }); });
(void)({ const Value t132630 = P14_60018; ({ const Value t132631[] = {Value((a2_60021 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t132630, NM(222), SITE(89021), t132631, uint32_t(10)); }); });
(void)({ const Value t132632 = P14_60018; ({ const Value t132633[] = {Value((a2_60021 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t132632, NM(212), SITE(89022), t132633, uint32_t(5)); }); });
(void)({ const Value t132634 = P14_60018; ({ const Value t132635[] = {TX(7287), Value((a2_60021 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t132634, NM(60), SITE(89023), t132635, uint32_t(5)); }); });
}
} else {
{
{ double e_60025 = 0.0;
for (; (e_60025 <= 12.0); (e_60025 = (e_60025 + 1.0))) {
(void)({ const Value t132637 = l_60022; ({ const Value t132638[] = {listed({listed({Value((a2_60021 + (e_60025 * 1.4))), Value(0.0)}), listed({Value((a2_60021 + (e_60025 * 1.4))), Value(5.8)})})}; invoke(t132637, NM(5), SITE(89024), t132638, uint32_t(1)); }); });
} }
(void)({ const Value t132639 = l_60022; ({ const Value t132640[] = {listed({listed({Value(a2_60021), Value(2.9)}), listed({Value((a2_60021 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_60021), Value(5.8)}), listed({Value((a2_60021 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_60021), Value(0.0)}), listed({Value((a2_60021 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_60021 + 15.4)), Value(2.9)}), listed({Value((a2_60021 + 17.0)), Value(0.0)})})}; invoke(t132639, NM(5), SITE(89025), t132640, uint32_t(4)); }); });
(void)({ const Value t132641 = P14_60018; ({ const Value t132642[] = {l_60022, w_60019, Value(Jmax(1.1, (0.14 * num(get(P14_60018, NM(200), SITE(89026))))))}; invoke(t132641, NM(213), SITE(89027), t132642, uint32_t(3)); }); });
}
}
Value t_60024 = Value(array());
{ double e_60026 = 0.0;
for (; (e_60026 <= 6.0); (e_60026 = (e_60026 + 1.0))) {
(void)({ const Value t132644 = t_60024; ({ const Value t132645[] = {listed({listed({Value((a2_60021 + (e_60026 * 1.4))), Value(5.8)}), listed({Value((a2_60021 + 8.5)), Value(9.2)}), listed({Value(((a2_60021 + 17.0) - (e_60026 * 1.4))), Value(5.8)})})}; invoke(t132644, NM(5), SITE(89028), t132645, uint32_t(1)); }); });
} }
(void)({ const Value t132646 = P14_60018; ({ const Value t132647[] = {t_60024, w_60019, Value(Jmax(1.0, (0.12 * num(get(P14_60018, NM(200), SITE(89029))))))}; invoke(t132646, NM(213), SITE(89030), t132647, uint32_t(3)); }); });
}
} }
(void)({ const Value t132648 = P14_60018; ({ const Value t132649[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_60019}; invoke(t132648, NM(212), SITE(89031), t132649, uint32_t(5)); }); });
(void)({ const Value t132650 = P14_60018; ({ const Value t132651[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_60019}; invoke(t132650, NM(212), SITE(89032), t132651, uint32_t(5)); }); });
(void)({ const Value t132652 = P14_60018; ({ const Value t132653[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t132652, NM(212), SITE(89033), t132653, uint32_t(5)); }); });
(void)({ const Value t132654[] = {K_60015, i_60016, Value((num(get(i_60016, NM(88), SITE(89034))) - 1.0)), listed({listed({Value((-10.0)), TX(1274), element(G.PAINT_1889, 2.0)}), listed({Value(20.0), TX(1274), element(G.PAINT_1889, 0.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t132654, uint32_t(4)); });
(void)({ const Value t132655[] = {K_60015, i_60016, Value((num(get(i_60016, NM(88), SITE(89035))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1219), {TX(615), Value(3.0), TX(6903), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1219), {TX(615), Value(3.0), TX(6903), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1551), {TX(7288), Value(3.0), TX(7289), Value(1.0)})})})}; call(G.people3_1885, undefined, t132655, uint32_t(4)); });
return undefined;
}
// y 63493
double f9749(double u_60333) { 
return ((-40.0) + (250.0 * u_60333));
}
// hotspring 63785
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value K_60516 = c[0]; Value i_60517 = c[1]; Value T4_60518 = c[2]; 
Value P14_60519 = ({ const Value t134131[] = {K_60516, T4_60518}; call(G.kit3_1879, undefined, t134131, uint32_t(2)); });
(void)({ const Value t134132 = P14_60519; ({ const Value t134133[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t134134 = K_60516; ({ const Value t134135[] = {({ const Value t134136 = K_60516; ({ const Value t134137[] = {get(get(K_60516, NM(154), SITE(89915)), NM(246), SITE(89916)), ({ const Value t134138 = get(K_60516, NM(154), SITE(89917)); ({ const Value t134139[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t134138, NM(237), SITE(89918), t134139, uint32_t(1)); }); }), Value(0.5)}; invoke(t134136, NM(199), SITE(89919), t134137, uint32_t(3)); }); })}; invoke(t134134, NM(198), SITE(89920), t134135, uint32_t(1)); }); }), Value(false)}; invoke(t134132, NM(211), SITE(89921), t134133, uint32_t(3)); }); });
(void)({ const Value t134140 = P14_60519; ({ const Value t134141[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t134140, NM(212), SITE(89922), t134141, uint32_t(5)); }); });
(void)({ const Value t134142 = P14_60519; ({ const Value t134143[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t134142, NM(213), SITE(89923), t134143, uint32_t(3)); }); });
(void)({ const Value t134144 = P14_60519; ({ const Value t134145[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t134144, NM(213), SITE(89924), t134145, uint32_t(3)); }); });
if (less(get(get(K_60516, NM(154), SITE(89925)), NM(328), SITE(89926)), Value((-9.0)), 1)) {
for (Walk t134146(listed({listed({Value((-2.4)), TX(6921)}), listed({Value(0.4), TX(6922)}), listed({Value(2.6), null})})); t134146.next();) { const Value t134147 = listOf(t134146.now()); Value a2_60520 = element(t134147, 0.0); Value h4_60521 = element(t134147, 1.0);
{
(void)({ const Value t134148 = P14_60519; ({ const Value t134149[] = {Value((num(a2_60520) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t134148, NM(212), SITE(89927), t134149, uint32_t(6)); }); });
(void)({ const Value t134150 = P14_60519; ({ const Value t134151[] = {a2_60520, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t134150, NM(215), SITE(89928), t134151, uint32_t(4)); }); });
if (truthy(h4_60521)) {
(void)({ const Value t134152 = P14_60519; ({ const Value t134153[] = {listed({listed({Value((num(a2_60520) - 0.42)), Value(1.78)}), listed({add(a2_60520, Value(0.42)), Value(1.78)}), listed({add(a2_60520, Value(0.2)), Value(2.02)}), listed({Value((num(a2_60520) - 0.2)), Value(2.02)})}), ({ const Value t134154 = K_60516; ({ const Value t134155[] = {h4_60521}; invoke(t134154, NM(1452), SITE(89929), t134155, uint32_t(1)); }); })}; invoke(t134152, NM(211), SITE(89930), t134153, uint32_t(2)); }); });
}
}
}
}
{ double e_60522 = 0.0;
for (; (e_60522 < 7.0); (e_60522 = (e_60522 + 1.0))) {
{
Value u_60523 = ({ Value t134157 = get(K_60516, NM(105), SITE(89931)); f47(t134157, 0.09, e_60522, Value(7.0), undefined); });
(void)({ Value t134168 = get(K_60516, NM(110), SITE(89932)); Value t134169 = ({ const Value t134158 = P14_60519; ({ const Value t134159[] = {Value(({ double t134160 = ((-3.0) + e_60522); (t134160 + (num(u_60523) * 2.0)); }))}; invoke(t134158, NM(90), SITE(89933), t134159, uint32_t(1)); }); }); Value t134170 = ({ const Value t134161 = P14_60519; ({ const Value t134162[] = {Value((1.4 + (num(u_60523) * 3.6)))}; invoke(t134161, NM(207), SITE(89934), t134162, uint32_t(1)); }); }); double t134171 = ({ double t134163 = (0.5 + (1.0 * num(u_60523))); (t134163 * num(get(P14_60519, NM(200), SITE(89935)))); }); Value t134172 = ({ const Value t134164 = K_60516; ({ const Value t134165[] = {get(get(K_60516, NM(154), SITE(89936)), NM(246), SITE(89937)), G.WHITE2_274, Value(0.3)}; invoke(t134164, NM(199), SITE(89938), t134165, uint32_t(3)); }); }); double t134173 = ({ double t134167 = (0.26 * (1.0 - num(u_60523))); (t134167 * (1.0 - (0.5 * num(({ const Value t134166[] = {get(get(K_60516, NM(102), SITE(89939)), NM(84), SITE(89940)), Value(10.0), Value(28.0)}; call(G.ease_28, undefined, t134166, uint32_t(3)); }))))); }); f55(t134168, t134169, t134170, t134171, t134172, Value(t134173), Value(e_60522)); });
}
} }
(void)({ const Value t134174[] = {K_60516, i_60517, Value((num(get(i_60517, NM(88), SITE(89941))) - 1.0)), listed({listed({Value((-16.0)), TX(1274), ({ Value t134175 = G.PAINT_1889; element(t134175, Jmod(num(get(i_60517, NM(86), SITE(89942))), 7.0)); })})})}; call(G.cars2_1886, undefined, t134174, uint32_t(4)); });
return undefined;
}
// function 63882
Value w9796(const Call& c) { (void)c;   const Value q2_60593 = c.fn->held_()[0]; const Value K_60592 = c.fn->held_()[1];  Value X_60600 = c[0]; 
return (less(get(q2_60593, NM(88), SITE(90060)), Value(52.0), 0) ? ({ const Value t134303 = get(K_60592, NM(101), SITE(90055)); ({ const Value t134304[] = {X_60600}; invoke(t134303, NM(344), SITE(90056), t134304, uint32_t(1)); }); }) : ({ const Value t134305 = get(K_60592, NM(63), SITE(90057)); ({ const Value t134306[] = {X_60600, get(q2_60593, NM(88), SITE(90058))}; invoke(t134305, NM(6), SITE(90059), t134306, uint32_t(2)); }); }));
}
// leg3 65328
Value f9958(double s2_61529, Value P14_61519, Value K_61516, Value i_61517, Value q2_61521) { Globals& G = *now_; 
Value o_61530 = ({ const Value t136623[] = {Value(8.0), Value(function(w9959, "", 1, {Value(s2_61529)}, 2))}; call(G.ring_1930, undefined, t136623, uint32_t(2)); }); Value n3_61531 = ({ const Value t136624[] = {Value(8.0), Value(function(w9960, "", 1, {Value(s2_61529)}, 2))}; call(G.ring_1930, undefined, t136624, uint32_t(2)); });
(void)({ const Value t136625 = P14_61519; ({ const Value t136626[] = {({ Arr* t136627 = array(2); spread(t136627, o_61530); spread(t136627, ({ const Value t136629 = ({ const Value t136628 = n3_61531; invoke(t136628, NM(197), SITE(91505), nullptr, uint32_t(0)); }); invoke(t136629, NM(187), SITE(91506), nullptr, uint32_t(0)); })); Value{t136627}; }), ({ const Value t136630 = K_61516; ({ const Value t136631[] = {({ const Value t136632 = K_61516; ({ const Value t136633[] = {({ const Value t136634 = K_61516; ({ const Value t136635[] = {get(i_61517, NM(88), SITE(91507)), ({ const Value t136636 = get(K_61516, NM(154), SITE(91508)); ({ const Value t136637[] = {q2_61521}; invoke(t136636, NM(237), SITE(91509), t136637, uint32_t(1)); }); })}; invoke(t136634, NM(256), SITE(91510), t136635, uint32_t(2)); }); }), get(get(K_61516, NM(154), SITE(91511)), NM(63), SITE(91512)), Value(0.3)}; invoke(t136632, NM(199), SITE(91513), t136633, uint32_t(3)); }); }), Value(0.34)}; invoke(t136630, NM(198), SITE(91514), t136631, uint32_t(2)); }); }), Value(false)}; invoke(t136625, NM(211), SITE(91515), t136626, uint32_t(3)); }); });
(void)({ const Value t136638 = P14_61519; ({ const Value t136639[] = {o_61530, n3_61531, Value(9.0), q2_61521, Value(1.0)}; invoke(t136638, NM(224), SITE(91516), t136639, uint32_t(5)); }); });
return undefined;
}
// raft 65679
Value f9990(double a2_61759, Value q2_61760, Value P14_61757) { 
(void)({ const Value t137297 = P14_61757; ({ const Value t137298[] = {listed({listed({Value((a2_61759 - 3.0)), Value(0.1)}), listed({Value((a2_61759 - 3.2)), Value(0.7)}), listed({Value((a2_61759 - 2.6)), Value(1.0)}), listed({Value((a2_61759 + 2.6)), Value(1.0)}), listed({Value((a2_61759 + 3.3)), Value(0.8)}), listed({Value((a2_61759 + 3.0)), Value(0.1)})}), q2_61760}; invoke(t137297, NM(211), SITE(91908), t137298, uint32_t(2)); }); });
(void)({ const Value t137299 = P14_61757; ({ const Value t137300[] = {listed({listed({listed({Value((a2_61759 - 2.8)), Value(0.55)}), listed({Value((a2_61759 + 2.9)), Value(0.55)})})}), ({ const Value t137301 = q2_61760; ({ const Value t137302[] = {Value(function(w9991, "", 1, {}, 2))}; invoke(t137301, NM(41), SITE(91909), t137302, uint32_t(1)); }); }), Value(1.0)}; invoke(t137299, NM(213), SITE(91910), t137300, uint32_t(3)); }); });
(void)({ const Value t137303 = P14_61757; ({ const Value t137304[] = {Value((a2_61759 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t137303, NM(212), SITE(91911), t137304, uint32_t(5)); }); });
(void)({ const Value t137305 = P14_61757; ({ const Value t137306[] = {Value((a2_61759 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t137305, NM(212), SITE(91912), t137306, uint32_t(5)); }); });
(void)({ const Value t137307 = P14_61757; ({ const Value t137308[] = {listed({listed({listed({Value((a2_61759 - 1.8)), Value(1.1)}), listed({Value((a2_61759 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_61759 + 1.4)), Value(1.1)}), listed({Value((a2_61759 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t137307, NM(213), SITE(91913), t137308, uint32_t(3)); }); });
return undefined;
}
// warm9 65977
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value e_61799 = c[0]; 
return ({ const Value t137366 = ({ const Value t137365[] = {e_61799}; call(G.day9_1941, undefined, t137365, uint32_t(1)); }); !truthy(t137366) ? t137366 : Value(less(get(get(e_61799, NM(102), SITE(91977)), NM(84), SITE(91978)), Value(9.0), 1)); });
}
// lobe 66390
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61855 = c[0]; Value x_61856 = c[1]; Value y_61857 = c[2]; Value rx_61858 = c[3]; Value ry_61859 = c[4]; Value t137411 = c[5]; if (t137411.undef()) t137411 = Value(14.0); Value n3_61860 = t137411; Value t137412 = c[6]; if (t137412.undef()) t137412 = Value(0.16); Value rough_61861 = t137412; 
Value l_61862 = Value(array());
{ double e_61863 = 0.0;
for (; less(Value(e_61863), n3_61860, 0); (e_61863 = (e_61863 + 1.0))) {
{
double a2_61864 = ({ double t137414 = (e_61863 / num(n3_61860)); (t137414 * G.TAU35_1953); }); double k_61865 = ({ double t137418 = (1.0 - num(rough_61861)); (t137418 + ({ double t137417 = ({ double t137416 = (2.0 * num(rough_61861)); (t137416 * num(({ const Value t137415[] = {s2_61855, Value(e_61863), n3_61860}; call(G.hash_29, undefined, t137415, uint32_t(3)); }))); }); (t137417 * (truthy(double(i32(e_61863) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t137419 = l_61862; ({ const Value t137420[] = {listed({add(x_61856, Value(((std::cos(a2_61864) * num(rx_61858)) * k_61865))), Value(Jmax(0.01, num(add(y_61857, Value(((std::sin(a2_61864) * num(ry_61859)) * k_61865))))))})}; invoke(t137419, NM(5), SITE(91992), t137420, uint32_t(1)); }); });
}
} }
return l_61862;
}
// sackOf 66903
Value w10100(const Call& c) { (void)c;     Value P14_62189 = c[0]; Value col_62190 = c[1]; Value up6_62191 = c[2]; 
return ({ const Value t137865 = P14_62189; ({ const Value t137866[] = {listed({listed({Value((-0.3)), up6_62191}), listed({Value((-0.34)), add(up6_62191, Value(0.16))}), listed({Value((-0.24)), add(up6_62191, Value(0.3))}), listed({Value(0.24), add(up6_62191, Value(0.3))}), listed({Value(0.34), add(up6_62191, Value(0.16))}), listed({Value(0.3), up6_62191})}), col_62190}; invoke(t137865, NM(211), SITE(92124), t137866, uint32_t(2)); }); });
}
// crocs 67077
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_62371 = c[0]; Value q2_62372 = c[1]; Value T4_62373 = c[2]; 
Value lv_62374 = ({ const Value t138146 = ({ Value t138139; t138139 = ({ const Value t138141 = get(({ Value t138140 = get(K_62371, NM(351), SITE(92295)); element(t138140, get(K_62371, NM(352), SITE(92296))); }), NM(400), SITE(92297)); if (t138141.none()) goto L138138; get(t138141, NM(401), SITE(92298)); }); L138138: t138139; }); !t138146.none() ? t138146 : ({ Value t138143; t138143 = ({ const Value t138145 = get(({ Value t138144 = get(K_62371, NM(351), SITE(92299)); element(t138144, get(K_62371, NM(354), SITE(92300))); }), NM(400), SITE(92301)); if (t138145.none()) goto L138142; get(t138145, NM(401), SITE(92302)); }); L138142: t138143; }); });
if (equal(lv_62374, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_62375 = ({ const Value t138147[] = {T4_62373, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138147, uint32_t(4)); }); Value y_62376 = ({ const Value t138148 = K_62371; ({ const Value t138149[] = {lv_62374, get(q2_62372, NM(88), SITE(92303))}; invoke(t138148, NM(269), SITE(92304), t138149, uint32_t(2)); }); }); double m3_62377 = ({ Value t138151 = get(K_62371, NM(166), SITE(92305)); (num(t138151) / num(({ Value t138150 = get(q2_62372, NM(88), SITE(92306)); add(t138150, get(K_62371, NM(257), SITE(92307))); }))); }); Value P14_62378 = ({ const Value t138152[] = {K_62371, ({ const Value t138153 = K_62371; ({ const Value t138154[] = {get(q2_62372, NM(64), SITE(92308)), get(q2_62372, NM(88), SITE(92309))}; invoke(t138153, NM(268), SITE(92310), t138154, uint32_t(2)); }); }), y_62376, Value(m3_62377), get(T4_62373, NM(205), SITE(92311))}; call(G.pen4_1730, undefined, t138152, uint32_t(5)); }); double L2_62379 = (5.0 + (5.5 * num(n3_62375)));
(void)({ const Value t138155 = P14_62378; ({ const Value t138156[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_62379 * 0.4)), Value(0.34)}), listed({Value((L2_62379 * 0.8)), Value(0.16)}), listed({Value(L2_62379), Value((-0.1))})}), ({ const Value t138157 = T4_62373; ({ const Value t138158[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t138157, NM(143), SITE(92312), t138158, uint32_t(1)); }); })}; invoke(t138155, NM(211), SITE(92313), t138156, uint32_t(2)); }); });
{ double j_62380 = 0.0;
for (; less(Value(j_62380), n3_62375, 0); (j_62380 = (j_62380 + 1.0))) {
(void)({ const Value t138160 = K_62371; ({ const Value t138161[] = {TX(7476), ({ Value t138162 = add(get(q2_62372, NM(64), SITE(92314)), Value(0.4)); add(t138162, Value((j_62380 * 5.5))); }), get(q2_62372, NM(88), SITE(92315)), made(SHAPE(1641), {Value((less(({ const Value t138163 = T4_62373; ({ const Value t138164[] = {Value((8.0 + j_62380))}; invoke(t138163, NM(108), SITE(92316), t138164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_62376) - (0.28 * m3_62377)))})}; invoke(t138160, NM(926), SITE(92317), t138161, uint32_t(4)); }); });
} }
return undefined;
}
// hippos 67853
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value K_62909 = c[0]; Value i_62910 = c[1]; Value T4_62911 = c[2]; 
if (!truthy(({ const Value t139854[] = {K_62909, i_62910, Value((-30.0)), Value(34.0)}; call(G.wide2_2019, undefined, t139854, uint32_t(4)); }))) {
return undefined;
}
Value y_62912 = ({ const Value t139855 = K_62909; ({ const Value t139856[] = {Value(G.RIVER2_2027), get(i_62910, NM(88), SITE(93412))}; invoke(t139855, NM(269), SITE(93413), t139856, uint32_t(2)); }); }); Value P14_62913 = ({ const Value t139857[] = {K_62909, get(T4_62911, NM(90), SITE(93414)), y_62912, get(T4_62911, NM(200), SITE(93415)), get(T4_62911, NM(204), SITE(93416))}; call(G.pen4_1730, undefined, t139857, uint32_t(5)); }); Value skin3_62914 = ({ const Value t139858 = T4_62911; ({ const Value t139859[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t139858, NM(206), SITE(93417), t139859, uint32_t(1)); }); }); Value rose_62915 = ({ const Value t139860 = T4_62911; ({ const Value t139861[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t139860, NM(206), SITE(93418), t139861, uint32_t(1)); }); });
{ double j_62916 = 0.0;
for (; (j_62916 < 8.0); (j_62916 = (j_62916 + 1.0))) {
{
double x_62917 = ({ double t139865 = ((-20.0) + (j_62916 * 5.2)); (t139865 + (2.0 * num(({ const Value t139863 = T4_62911; ({ const Value t139864[] = {Value((10.0 + j_62916))}; invoke(t139863, NM(108), SITE(93419), t139864, uint32_t(1)); }); })))); }); double t_62918 = ({ double t139868 = (num(get(K_62909, NM(105), SITE(93420))) * 0.11); (t139868 + (num(({ const Value t139866 = T4_62911; ({ const Value t139867[] = {Value((20.0 + j_62916))}; invoke(t139866, NM(108), SITE(93421), t139867, uint32_t(1)); }); })) * 9.0)); }); bool dive_62919 = (std::sin(t_62918) > 0.86); double d_62920 = (less(({ const Value t139869 = T4_62911; ({ const Value t139870[] = {Value((30.0 + j_62916))}; invoke(t139869, NM(108), SITE(93422), t139870, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_62921 = (std::sin(((t_62918 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t139871[] = {K_62909, ({ const Value t139872 = P14_62913; ({ const Value t139873[] = {Value(x_62917)}; invoke(t139872, NM(90), SITE(93423), t139873, uint32_t(1)); }); }), add(y_62912, Value(1.0)), Value((1.8 * num(get(T4_62911, NM(200), SITE(93424))))), Value(2.0)}; call(G.ripple_2025, undefined, t139871, uint32_t(5)); });
if (dive_62919) {
continue;
}
(void)({ const Value t139874 = P14_62913; ({ const Value t139875[] = {listed({listed({Value((x_62917 - (1.5 * d_62920))), Value(0.0)}), listed({Value((x_62917 - (1.2 * d_62920))), Value(0.45)}), listed({Value((x_62917 - (0.3 * d_62920))), Value(0.55)}), listed({Value((x_62917 + (0.4 * d_62920))), Value(0.34)}), listed({Value((x_62917 + (0.6 * d_62920))), Value(0.0)})}), skin3_62914}; invoke(t139874, NM(211), SITE(93425), t139875, uint32_t(2)); }); });
if (yawn_62921) {
{
(void)({ const Value t139876 = P14_62913; ({ const Value t139877[] = {listed({listed({Value((x_62917 + (0.5 * d_62920))), Value(0.1)}), listed({Value((x_62917 + (0.6 * d_62920))), Value(0.7)}), listed({Value((x_62917 + (1.4 * d_62920))), Value(1.5)}), listed({Value((x_62917 + (1.65 * d_62920))), Value(1.3)}), listed({Value((x_62917 + (1.1 * d_62920))), Value(0.5)}), listed({Value((x_62917 + (1.7 * d_62920))), Value(0.3)}), listed({Value((x_62917 + (1.6 * d_62920))), Value(0.0)})}), skin3_62914}; invoke(t139876, NM(211), SITE(93426), t139877, uint32_t(2)); }); });
(void)({ const Value t139878 = P14_62913; ({ const Value t139879[] = {listed({listed({Value((x_62917 + (0.8 * d_62920))), Value(0.45)}), listed({Value((x_62917 + (1.35 * d_62920))), Value(1.2)}), listed({Value((x_62917 + (1.1 * d_62920))), Value(0.5)}), listed({Value((x_62917 + (1.5 * d_62920))), Value(0.3)})}), rose_62915, Value(false)}; invoke(t139878, NM(211), SITE(93427), t139879, uint32_t(3)); }); });
}
} else {
(void)({ const Value t139880 = P14_62913; ({ const Value t139881[] = {listed({listed({Value((x_62917 + (0.5 * d_62920))), Value(0.0)}), listed({Value((x_62917 + (0.55 * d_62920))), Value(0.5)}), listed({Value((x_62917 + (0.7 * d_62920))), Value(0.62)}), listed({Value((x_62917 + (1.0 * d_62920))), Value(0.52)}), listed({Value((x_62917 + (1.6 * d_62920))), Value(0.42)}), listed({Value((x_62917 + (1.75 * d_62920))), Value(0.2)}), listed({Value((x_62917 + (1.7 * d_62920))), Value(0.0)})}), skin3_62914}; invoke(t139880, NM(211), SITE(93428), t139881, uint32_t(2)); }); });
}
(void)({ const Value t139882 = P14_62913; ({ const Value t139883[] = {Value((x_62917 + (0.62 * d_62920))), Value(0.64), Value(0.09), skin3_62914, Value(true)}; invoke(t139882, NM(215), SITE(93429), t139883, uint32_t(5)); }); });
if ((std::sin((t_62918 * 2.3)) > 0.9)) {
{
(void)({ Value t139887 = get(K_62909, NM(110), SITE(93431)); ({ const Value t139886 = ({ const Value t139884 = K_62909; ({ const Value t139885[] = {G.WHITE10_1986, Value(0.5)}; invoke(t139884, NM(198), SITE(93430), t139885, uint32_t(2)); }); }); set(t139887, NM(49), t139886, SITE(93432)); t139886; }); });
{ double e_62922 = 0.0;
for (; (e_62922 < 5.0); (e_62922 = (e_62922 + 1.0))) {
{
(void)({ const Value t139889 = get(K_62909, NM(110), SITE(93433)); invoke(t139889, NM(141), SITE(93434), nullptr, uint32_t(0)); });
(void)({ const Value t139890 = get(K_62909, NM(110), SITE(93435)); ({ const Value t139891[] = {({ const Value t139892 = P14_62913; ({ const Value t139893[] = {Value((x_62917 + ((1.7 + ({ double t139895 = (0.2 * e_62922); (t139895 * num(({ const Value t139894[] = {Value(j_62916), Value(e_62922)}; call(G.hash_29, undefined, t139894, uint32_t(2)); }))); })) * d_62920)))}; invoke(t139892, NM(90), SITE(93436), t139893, uint32_t(1)); }); }), ({ const Value t139896 = P14_62913; ({ const Value t139897[] = {Value((0.5 + (0.3 * e_62922)))}; invoke(t139896, NM(207), SITE(93437), t139897, uint32_t(1)); }); }), Value((0.16 * num(get(T4_62911, NM(200), SITE(93438))))), Value(0.0), Value(G.TAU36_1985)}; invoke(t139890, NM(158), SITE(93439), t139891, uint32_t(5)); }); });
(void)({ const Value t139898 = get(K_62909, NM(110), SITE(93440)); invoke(t139898, NM(143), SITE(93441), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t139899 = K_62909; ({ const Value t139900[] = {TX(7464), Value((num(get(i_62910, NM(64), SITE(93442))) - 14.6)), get(i_62910, NM(88), SITE(93443)), made(SHAPE(924), {Value(1.0), Value((num(y_62912) - (0.5 * num(get(T4_62911, NM(200), SITE(93444))))))})}; invoke(t139899, NM(926), SITE(93445), t139900, uint32_t(4)); }); });
return undefined;
}
// dome3 68117
Value f10268(double x_63070, double y_63071, double r_63072, Value P14_63063, Value g_63065) { 
Value l_63073 = Value(array());
{ double e_63074 = 0.0;
for (; (e_63074 <= 12.0); (e_63074 = (e_63074 + 1.0))) {
{
double a2_63075 = (M_PI * (1.0 - (e_63074 / 12.0)));
(void)({ const Value t140421 = l_63073; ({ const Value t140422[] = {listed({Value((x_63070 + ((std::cos(a2_63075) * r_63072) * (1.0 + ((0.12 * std::sin((a2_63075 * 2.0))) * Jsign(std::cos(a2_63075))))))), Value(((y_63071 + ((std::sin(a2_63075) * r_63072) * 1.1)) + ((e_63074 == 6.0) ? (r_63072 * 0.3) : 0.0)))})}; invoke(t140421, NM(5), SITE(93840), t140422, uint32_t(1)); }); });
}
} }
(void)({ const Value t140423 = P14_63063; ({ const Value t140424[] = {l_63073, g_63065}; invoke(t140423, NM(211), SITE(93841), t140424, uint32_t(2)); }); });
return undefined;
}
// heads 69732
Value w10448(const Call& c) { (void)c;     Value l_63789 = c[0]; 
return ({ const Value t142261 = ({ const Value t142259 = l_63789; ({ const Value t142260[] = {Value(function(w10449, "", 1, {}, 2))}; invoke(t142259, NM(41), SITE(94882), t142260, uint32_t(1)); }); }); ({ const Value t142262[] = {TX(26)}; invoke(t142261, NM(42), SITE(94883), t142262, uint32_t(1)); }); });
}
// function 70589
Value w10471(const Call& c) { Globals& G = *now_; (void)c;   const double a2_63985 = num(c.fn->held_()[0]); const double w_63986 = num(c.fn->held_()[1]); const double y_63988 = num(c.fn->held_()[2]); const double up6_63987 = num(c.fn->held_()[3]);  Value u_63992 = c[0]; 
return listed({listed({({ const Value t142769[] = {Value((a2_63985 - 1.4)), Value(((a2_63985 + w_63986) + 1.4)), u_63992}; call(G.mix_26, undefined, t142769, uint32_t(3)); }), Value(((y_63988 + up6_63987) + 1.4))}), listed({({ const Value t142770[] = {Value((a2_63985 + 1.1)), Value(((a2_63985 + w_63986) - 1.1)), u_63992}; call(G.mix_26, undefined, t142770, uint32_t(3)); }), Value(((y_63988 + up6_63987) + 4.8))})});
}
// tinhouses 70732
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value K_64077 = c[0]; Value i_64078 = c[1]; Value T4_64079 = c[2]; 
const Value t143110 = T4_64079; needObject(t143110); Value r_64080 = get(t143110, NM(108), SITE(95442)); Value sea_64081 = get(({ Value t143113 = get(K_64077, NM(351), SITE(95443)); element(t143113, get(({ const Value t143111 = get(K_64077, NM(101), SITE(95444)); ({ const Value t143112[] = {get(i_64078, NM(64), SITE(95445)), Value(12.0)}; invoke(t143111, NM(6), SITE(95446), t143112, uint32_t(2)); }); }), NM(355), SITE(95447))); }), NM(439), SITE(95448)); Value lev_64082 = (less(({ Value t143115; t143115 = ({ const Value t143119 = get(({ Value t143118 = get(K_64077, NM(351), SITE(95449)); element(t143118, get(({ const Value t143116 = get(K_64077, NM(101), SITE(95450)); ({ const Value t143117[] = {get(i_64078, NM(64), SITE(95451)), Value(12.0)}; invoke(t143116, NM(6), SITE(95452), t143117, uint32_t(2)); }); }), NM(355), SITE(95453))); }), NM(400), SITE(95454)); if (t143119.none()) goto L143114; get(t143119, NM(401), SITE(95455)); }); L143114: t143115; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_64083 = (truthy(({ const Value t143121 = lev_64082; !truthy(t143121) ? t143121 : Value(less(get(i_64078, NM(88), SITE(95459)), Value(150.0), 1)); })) ? Value((num(({ const Value t143120[] = {get(K_64077, NM(101), SITE(95456)), get(i_64078, NM(64), SITE(95457))}; call(G.far2_358, undefined, t143120, uint32_t(2)); })) - 5.0)) : get(i_64078, NM(88), SITE(95458))); Value y_64084 = (!equal(B12_64083, get(i_64078, NM(88), SITE(95462))) ? ({ const Value t143122 = K_64077; ({ const Value t143123[] = {lev_64082, B12_64083}; invoke(t143122, NM(269), SITE(95460), t143123, uint32_t(2)); }); }) : get(T4_64079, NM(33), SITE(95461))); Value P14_64085 = ({ const Value t143124[] = {K_64077, (!equal(B12_64083, get(i_64078, NM(88), SITE(95466))) ? ({ const Value t143125 = K_64077; ({ const Value t143126[] = {get(i_64078, NM(64), SITE(95463)), B12_64083}; invoke(t143125, NM(268), SITE(95464), t143126, uint32_t(2)); }); }) : get(T4_64079, NM(90), SITE(95465))), y_64084, Value(({ Value t143127 = get(K_64077, NM(166), SITE(95467)); (num(t143127) / num(add(B12_64083, get(K_64077, NM(257), SITE(95468))))); })), get(T4_64079, NM(204), SITE(95469))}; call(G.pen5_2078, undefined, t143124, uint32_t(5)); }); double n3_64086 = (5.0 + double(i32((num(({ const Value t143128[] = {Value(1.0)}; call(r_64080, undefined, t143128, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t143129 = K_64077; needObject(t143129); Value c2_64087 = get(t143129, NM(110), SITE(95470));
(void)({ const double t143130 = 0.9; set(c2_64087, NM(144), Value(t143130), SITE(95471)); t143130; });
double a2_64088 = ((-n3_64086) * 4.6);
(void)({ const Value t143131[] = {K_64077, P14_64085, Value((a2_64088 - 3.0)), Value(12.0), Value(4.0), ({ const Value t143132 = T4_64079; ({ const Value t143133[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t143132, NM(206), SITE(95472), t143133, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t143131, uint32_t(6)); });
(void)({ const Value t143134[] = {K_64077, P14_64085, Value((a2_64088 + (n3_64086 * 5.0))), Value(14.0), Value(6.0), ({ const Value t143135 = T4_64079; ({ const Value t143136[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t143135, NM(206), SITE(95473), t143136, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t143134, uint32_t(6)); });
{ Box* j_64089 = box(Value(0.0));
for (bool t143137 = false;; t143137 = true) { if (t143137) { j_64089 = box(j_64089->v); (j_64089->v = Value((num(j_64089->v) + 1.0)));
 } if (!less(j_64089->v, Value(n3_64086), 0)) break;
{
double w_64090 = (5.4 + (2.6 * num(({ const Value t143138[] = {add(Value(10.0), j_64089->v)}; call(r_64080, undefined, t143138, uint32_t(1)); })))); double up6_64091 = (2.5 + (0.5 * num(({ const Value t143139[] = {add(Value(16.0), j_64089->v)}; call(r_64080, undefined, t143139, uint32_t(1)); }))));
if (less(({ const Value t143140[] = {add(Value(80.0), j_64089->v)}; call(r_64080, undefined, t143140, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t143141[] = {K_64077, P14_64085, Value((a2_64088 + (w_64090 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t143142[] = {add(Value(84.0), j_64089->v)}; call(r_64080, undefined, t143142, uint32_t(1)); }))))), add(Value(2.0), j_64089->v), ({ const Value t143143 = T4_64079; ({ const Value t143144[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t143143, NM(206), SITE(95474), t143144, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t143141, uint32_t(6)); });
}
(void)({ double t143147 = a2_64088; Value t143148 = ({ const Value t143145 = Value(function(w10480, "", 1, {Value(reinterpret_cast<uint64_t>(j_64089), 0)}, 2)); ({ const Value t143146[] = {r_64080}; call(t143145, undefined, t143146, uint32_t(1)); }); }); Value t143149 = get(T4_64079, NM(206), SITE(95475)); f2681(K_64077, P14_64085, t143147, w_64090, up6_64091, t143148, 30.0, t143149, made(SHAPE(548), {Value(0.6)})); });
if (truthy(({ const Value t143151 = lev_64082; !truthy(t143151) ? t143151 : Value(less(({ const Value t143150[] = {add(Value(60.0), j_64089->v)}; call(r_64080, undefined, t143150, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t143152[] = {K_64077, P14_64085, Value((a2_64088 + (w_64090 * 0.5))), Value(4.4), ({ const Value t143153 = T4_64079; ({ const Value t143154[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t143153, NM(206), SITE(95476), t143154, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t143152, uint32_t(5)); });
}
(void)(a2_64088 = ({ double t143156 = a2_64088; (t143156 + ((w_64090 + 1.0) + (1.6 * num(({ const Value t143155[] = {add(Value(70.0), j_64089->v)}; call(r_64080, undefined, t143155, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_64082)) {
(void)({ const Value t143157[] = {K_64077, ({ const Value t143158 = P14_64085; ({ const Value t143159[] = {Value((((-n3_64086) * 4.6) + (n3_64086 * 4.0)))}; invoke(t143158, NM(90), SITE(95477), t143159, uint32_t(1)); }); }), add(y_64084, Value(1.0)), Value(((n3_64086 * 8.4) * num(get(P14_64085, NM(200), SITE(95478))))), Value((2.0 * num(get(P14_64085, NM(200), SITE(95479))))), Value(0.22)}; call(G.mirrorOf_2125, undefined, t143157, uint32_t(6)); });
}
if (less(get(get(K_64077, NM(154), SITE(95480)), NM(189), SITE(95481)), Value(0.01), 1)) {
{
Value l_64095 = Value(array());
{ double j_64096 = 0.0;
for (; (j_64096 < n3_64086); (j_64096 = (j_64096 + 1.0))) {
(void)({ const Value t143161 = l_64095; ({ const Value t143162[] = {listed({Value(((((-n3_64086) * 4.6) + 3.0) + (j_64096 * 8.0))), Value(4.2)})}; invoke(t143161, NM(5), SITE(95482), t143162, uint32_t(1)); }); });
} }
(void)({ const Value t143163[] = {K_64077, P14_64085, l_64095, G.KEROSENE_2115, Value(0.9), Value(2.6)}; call(G.lampRow_2128, undefined, t143163, uint32_t(6)); });
(void)({ const Value t143166 = ({ const Value t143164 = K_64077; ({ const Value t143165[] = {G.KEROSENE_2115, Value((0.2 * num(get(get(K_64077, NM(154), SITE(95483)), NM(189), SITE(95484)))))}; invoke(t143164, NM(198), SITE(95485), t143165, uint32_t(2)); }); }); set(c2_64087, NM(49), t143166, SITE(95486)); t143166; });
for (Walk t143167(l_64095); t143167.next();) { const Value t143168 = listOf(t143167.now()); Value x_64097 = element(t143168, 0.0);
(void)({ const Value t143169 = c2_64087; ({ const Value t143170[] = {Value((num(({ const Value t143171 = P14_64085; ({ const Value t143172[] = {x_64097}; invoke(t143171, NM(90), SITE(95487), t143172, uint32_t(1)); }); })) - 0.6)), add(y_64084, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t143169, NM(243), SITE(95488), t143170, uint32_t(4)); }); });
}
}
}
(void)({ sea_64081; undefined; });
return undefined;
}
// treefern 72081
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64886 = c[0]; 
Value m3_64887 = listed({({ const Value t145480[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2089, undefined, t145480, uint32_t(6)); })});
{ double i_64889 = 0.0;
for (; (i_64889 < 9.0); (i_64889 = (i_64889 + 1.0))) {
{
Value a2_64890 = ({ Value t145484 = ({ const Value t145482[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_64889 / 8.0))}; call(G.mix_26, undefined, t145482, uint32_t(3)); }); add(t145484, Value((0.12 * (num(({ const Value t145483[] = {s2_64886, Value(i_64889)}; call(G.hash_29, undefined, t145483, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t145485 = m3_64887; ({ const Value t145486[] = {({ const Value t145487[] = {Value(0.0), Value(0.72), a2_64890, Value((0.44 + (0.08 * num(({ const Value t145488[] = {s2_64886, Value(i_64889), Value(2.0)}; call(G.hash_29, undefined, t145488, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_64890)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2093, undefined, t145487, uint32_t(7)); })}; invoke(t145485, NM(5), SITE(97094), t145486, uint32_t(1)); }); });
}
} }
Value g_64888 = ({ const Value t145489[] = {m3_64887}; call(G.many3_2088, undefined, t145489, uint32_t(1)); });
(void)({ const Value t145490 = element(m3_64887, 0.0); set(g_64888, NM(195), t145490, SITE(97095)); t145490; });
return g_64888;
}
// function 72815
Value w10596(const Call& c) { (void)c;   const double cy_65024 = num(c.fn->held_()[0]);  Value __65041 = c[0]; Value e_65042 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_65042) * 1.24))), Value((cy_65024 - (num(e_65042) * 0.84)))}), listed({Value(((-4.6) - (num(e_65042) * 1.24))), Value(((cy_65024 + 1.0) - (num(e_65042) * 0.84)))})});
}
// teakhall 73191
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65320 = c[0]; Value i_65321 = c[1]; Value T4_65322 = c[2]; 
Value P14_65323 = ({ const Value t146788[] = {K_65320, T4_65322}; call(G.P0_2148, undefined, t146788, uint32_t(2)); }); const Value t146789 = T4_65322; needObject(t146789); Value r_65324 = get(t146789, NM(108), SITE(97833)); Value wood4_65325 = ({ const Value t146790 = T4_65322; ({ const Value t146791[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t146790, NM(206), SITE(97834), t146791, uint32_t(1)); }); }); Value dark4_65326 = ({ const Value t146792 = T4_65322; ({ const Value t146793[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t146792, NM(206), SITE(97835), t146793, uint32_t(1)); }); }); Value roof4_65327 = ({ const Value t146794 = T4_65322; ({ const Value t146795[] = {({ Value t146797 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t146797, double(i32((num(({ const Value t146796[] = {Value(1.0)}; call(r_65324, undefined, t146796, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t146794, NM(206), SITE(97836), t146795, uint32_t(1)); }); }); Value gold_65328 = ({ const Value t146798 = T4_65322; ({ const Value t146799[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t146798, NM(206), SITE(97837), t146799, uint32_t(1)); }); });
(void)({ const Value t146800 = P14_65323; ({ const Value t146801[] = {({ const Value t146802 = global(NM(136), SITE(97838)); ({ const Value t146803[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w10632, "", 2, {}, 2))}; invoke(t146802, NM(80), SITE(97839), t146803, uint32_t(2)); }); }), dark4_65326, Value(Jmax(1.2, (0.4 * num(get(T4_65322, NM(200), SITE(97840))))))}; invoke(t146800, NM(213), SITE(97841), t146801, uint32_t(3)); }); });
(void)({ const Value t146804 = P14_65323; ({ const Value t146805[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_65325}; invoke(t146804, NM(212), SITE(97842), t146805, uint32_t(5)); }); });
(void)({ const Value t146806 = P14_65323; ({ const Value t146807[] = {({ Arr* t146808 = array(2); t146808->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t146808, ({ const Value t146809 = global(NM(136), SITE(97843)); ({ const Value t146810[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w10633, "", 2, {}, 2))}; invoke(t146809, NM(80), SITE(97844), t146810, uint32_t(2)); }); })); Value{t146808}; }), wood4_65325, Value(1.0)}; invoke(t146806, NM(213), SITE(97845), t146807, uint32_t(3)); }); });
(void)({ const Value t146811 = P14_65323; ({ const Value t146812[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_65325}; invoke(t146811, NM(212), SITE(97846), t146812, uint32_t(5)); }); });
{ double e_65336 = 0.0;
for (; (e_65336 < 7.0); (e_65336 = (e_65336 + 1.0))) {
{
(void)({ const Value t146814 = P14_65323; ({ const Value t146815[] = {Value(((-14.4) + (e_65336 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_65336 == 3.0) ? ({ const Value t146816[] = {K_65320, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146816, uint32_t(3)); }) : dark4_65326)}; invoke(t146814, NM(212), SITE(97847), t146815, uint32_t(5)); }); });
(void)({ const Value t146817 = P14_65323; ({ const Value t146818[] = {listed({listed({Value(((-14.8) + (e_65336 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_65336 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_65336 * 4.4))), Value(5.9)})}), gold_65328, Value(false)}; invoke(t146817, NM(211), SITE(97848), t146818, uint32_t(3)); }); });
}
} }

(void)f10634(0.0, 19.0, 6.8, 2.6, P14_65323, roof4_65327, gold_65328, T4_65322);
(void)({ const Value t146819 = P14_65323; ({ const Value t146820[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_65325}; invoke(t146819, NM(212), SITE(97849), t146820, uint32_t(5)); }); });
(void)f10634(0.0, 12.0, 10.6, 2.2, P14_65323, roof4_65327, gold_65328, T4_65322);
double y_65330 = 12.8; double w_65331 = 5.0;
{ double e_65344 = 0.0;
for (; (e_65344 < 4.0); (e_65344 = (e_65344 + 1.0))) {
{
(void)({ const Value t146822 = P14_65323; ({ const Value t146823[] = {Value(((-w_65331) * 0.7)), Value(y_65330), Value((w_65331 * 1.4)), Value(1.0), wood4_65325}; invoke(t146822, NM(212), SITE(97850), t146823, uint32_t(5)); }); });
(void)({ double t146824 = w_65331; f10634(0.0, t146824, (y_65330 + 0.9), 1.6, P14_65323, roof4_65327, gold_65328, T4_65322); });
(void)(y_65330 = (y_65330 + 2.4));
(void)(w_65331 = (w_65331 * 0.74));
}
} }
(void)({ const Value t146825 = P14_65323; ({ const Value t146826[] = {listed({listed({listed({Value(0.0), Value(y_65330)}), listed({Value(0.0), Value((y_65330 + 3.0))})})}), gold_65328, Value(Jmax(1.2, (0.24 * num(get(T4_65322, NM(200), SITE(97851))))))}; invoke(t146825, NM(213), SITE(97852), t146826, uint32_t(3)); }); });
(void)({ const Value t146827 = P14_65323; ({ const Value t146828[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t146829 = T4_65322; ({ const Value t146830[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t146829, NM(206), SITE(97853), t146830, uint32_t(1)); }); })}; invoke(t146827, NM(211), SITE(97854), t146828, uint32_t(2)); }); });
(void)({ const Value t146831 = P14_65323; ({ const Value t146832[] = {({ const Value t146833 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t146834[] = {Value(function(w10636, "", 1, {}, 2))}; invoke(t146833, NM(41), SITE(97855), t146834, uint32_t(1)); }); }), ({ const Value t146835[] = {K_65320, Value(0.2)}; call(G.shade5_2149, undefined, t146835, uint32_t(2)); }), Value(0.8)}; invoke(t146831, NM(213), SITE(97856), t146832, uint32_t(3)); }); });
(void)({ const Value t146836 = P14_65323; ({ const Value t146837[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_65325, Value(1.2)}; invoke(t146836, NM(213), SITE(97857), t146837, uint32_t(3)); }); });
if (less(get(T4_65322, NM(200), SITE(97858)), Value(3.0), 1)) {
{ double e_65346 = 0.0;
for (; (e_65346 < 2.0); (e_65346 = (e_65346 + 1.0))) {
(void)({ const Value t146839 = K_65320; ({ const Value t146840[] = {Value(({ double t146841 = (num(get(i_65321, NM(64), SITE(97859))) - 24.0); (t146841 - (e_65346 * 1.4)); })), Value((num(get(i_65321, NM(88), SITE(97860))) - 1.0)), made(SHAPE(1693), {TX(7611), TX(7611), TX(7576), Value((truthy(e_65346) ? 1.0 : (-1.0))), Value((truthy(e_65346) ? 0.7 : 1.0))})}; invoke(t146839, NM(107), SITE(97861), t146840, uint32_t(3)); }); });
} }
}
if (less(get(get(K_65320, NM(154), SITE(97862)), NM(189), SITE(97863)), Value(0.01), 1)) {
(void)({ const Value t146842[] = {K_65320, P14_65323, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2115, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146842, uint32_t(6)); });
}
return undefined;
}
// species 75993
Value w10853(const Call& c) { (void)c;     Value r_66725 = c[0]; 
return (less(r_66725, Value(0.56), 0) ? listed({TX(7648), Value(1.0), Value(2.6)}) : (less(r_66725, Value(0.7), 0) ? listed({TX(7507), Value(1.2), Value(2.6)}) : (less(r_66725, Value(0.84), 0) ? listed({TX(79), Value(0.8), Value(1.8)}) : listed({TX(97), Value(0.6), Value(2.0)}))));
}
// function 76584
Value w10881(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66777 = c.fn->held_()[0];   
(void)({ const Value t150629 = S37_66777; ({ const Value t150630[] = {Value((-2.5)), made(SHAPE(1670), {Value(0.1), TX(615), Value(1.0), Value(1.0)})}; invoke(t150629, NM(107), SITE(100104), t150630, uint32_t(2)); }); });
(void)({ const Value t150631[] = {S37_66777, Value(0.9), Value(0.0)}; call(G.table7_2256, undefined, t150631, uint32_t(3)); });
(void)({ const Value t150632[] = {S37_66777, Value(2.6), Value(1.0)}; call(G.table7_2256, undefined, t150632, uint32_t(3)); });
return undefined;
}
// bread 76678
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66815 = c[0]; 
const Value t150772 = S37_66815; needObject(t150772); Value P14_66816 = get(t150772, NM(614), SITE(100181)); Value mat5_66817 = get(t150772, NM(206), SITE(100182)); Value K_66818 = get(t150772, NM(968), SITE(100183)); Value q2_66819 = ({ Value t150773 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t150773, Jmod(num(get(S37_66815, NM(92), SITE(100184))), 3.0)); });
(void)({ const Value t150774[] = {S37_66815, Value(0.0), Value(1.7), q2_66819}; call(G.cart_2257, undefined, t150774, uint32_t(4)); });
(void)({ const Value t150775 = P14_66816; ({ const Value t150776[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t150777 = K_66818; ({ const Value t150778[] = {({ const Value t150779 = K_66818; ({ const Value t150780[] = {({ const Value t150781 = get(K_66818, NM(154), SITE(100185)); ({ const Value t150782[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t150781, NM(237), SITE(100186), t150782, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t150783 = (0.75 * num(get(S37_66815, NM(190), SITE(100187)))); (t150783 * num(get(S37_66815, NM(904), SITE(100188)))); }))}; invoke(t150779, NM(199), SITE(100189), t150780, uint32_t(3)); }); }), Value(0.75)}; invoke(t150777, NM(198), SITE(100190), t150778, uint32_t(2)); }); })}; invoke(t150775, NM(212), SITE(100191), t150776, uint32_t(5)); }); });
(void)({ const Value t150784 = P14_66816; ({ const Value t150785[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t150786[] = {q2_66819}; call(mat5_66817, undefined, t150786, uint32_t(1)); })}; invoke(t150784, NM(212), SITE(100192), t150785, uint32_t(5)); }); });
(void)({ const Value t150787 = P14_66816; ({ const Value t150788[] = {(truthy(get(S37_66815, NM(2855), SITE(100193))) ? TX(7649) : TX(7650)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t150789 = K_66818; ({ const Value t150790[] = {G.WHITE11_2038, Value(0.95)}; invoke(t150789, NM(198), SITE(100194), t150790, uint32_t(2)); }); })}; invoke(t150787, NM(60), SITE(100195), t150788, uint32_t(5)); }); });
(void)({ const Value t150791 = S37_66815; ({ const Value t150792[] = {Value(function(w10895, "", 0, {P14_66816, mat5_66817, S37_66815}, 2))}; invoke(t150791, NM(1015), SITE(100196), t150792, uint32_t(1)); }); });
(void)({ const Value t150793[] = {S37_66815, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2255, undefined, t150793, uint32_t(2)); });
(void)({ const Value t150794 = S37_66815; ({ const Value t150795[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t150794, NM(1526), SITE(100197), t150795, uint32_t(3)); }); });
return undefined;
}
// function 77020
Value w10943(const Call& c) { (void)c;     Value e_67010 = c[0]; 
return Value(less(get(e_67010, NM(189), SITE(100490)), Value(0.5), 0));
}
// function 78582
Value w11044(const Call& c) { (void)c;   const double H6_67388 = num(c.fn->held_()[0]);  Value x_67404 = c[0]; 
return listed({listed({x_67404, Value((H6_67388 + 0.4))}), listed({x_67404, Value((H6_67388 + 1.4))})});
}
// function 78694
Value w11051(const Call& c) { (void)c;     Value y_67507 = c[0]; 
return listed({listed({Value((-17.0)), y_67507}), listed({Value((-13.0)), add(y_67507, Value(4.0))})});
}
// day13 80315
Value w11191(const Call& c) { (void)c;     Value K_68462 = c[0]; 
return Value((less(get(get(K_68462, NM(103), SITE(103018)), NM(104), SITE(103019)), Value(8.0), 1) && less(get(get(K_68462, NM(103), SITE(103020)), NM(104), SITE(103021)), Value(19.0), 0)));
}
// sugarmill 81745
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_69176 = c[0]; Value i_69177 = c[1]; Value T4_69178 = c[2]; 
Value P14_69179 = ({ const Value t157480[] = {K_69176, T4_69178}; call(G.P04_2379, undefined, t157480, uint32_t(2)); }); const Value t157481 = T4_69178; needObject(t157481); Value mat5_69180 = get(t157481, NM(206), SITE(104103)); Value r_69181 = get(t157481, NM(108), SITE(104104)); Value m3_69182 = get(t157481, NM(200), SITE(104105)); Value w_69183 = ({ const Value t157482[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_69180, undefined, t157482, uint32_t(1)); }); Value dk_69184 = ({ const Value t157483[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_69180, undefined, t157483, uint32_t(1)); }); Value on13_69185 = ({ const Value t157484[] = {K_69176}; call(G.season2_2383, undefined, t157484, uint32_t(1)); });
(void)({ const Value t157485 = P14_69179; ({ const Value t157486[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_69183}; invoke(t157485, NM(212), SITE(104106), t157486, uint32_t(5)); }); });
(void)({ const Value t157487 = P14_69179; ({ const Value t157488[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_69184}; invoke(t157487, NM(211), SITE(104107), t157488, uint32_t(2)); }); });
(void)({ const Value t157489 = P14_69179; ({ const Value t157490[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_69183}; invoke(t157489, NM(212), SITE(104108), t157490, uint32_t(5)); }); });
(void)({ const Value t157491 = P14_69179; ({ const Value t157492[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_69184}; invoke(t157491, NM(212), SITE(104109), t157492, uint32_t(5)); }); });
(void)({ const Value t157493 = P14_69179; ({ const Value t157494[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t157495[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_69180, undefined, t157495, uint32_t(1)); })}; invoke(t157493, NM(212), SITE(104110), t157494, uint32_t(5)); }); });
(void)({ const Value t157496 = P14_69179; ({ const Value t157497[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_69184}; invoke(t157496, NM(211), SITE(104111), t157497, uint32_t(2)); }); });
{ double e_69186 = 0.0;
for (; (e_69186 < 14.0); (e_69186 = (e_69186 + 1.0))) {
(void)({ const Value t157499 = P14_69179; ({ const Value t157500[] = {Value(((-66.0) + (e_69186 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t157501[] = {K_69176, ({ const Value t157502[] = {Value(e_69186)}; call(r_69181, undefined, t157502, uint32_t(1)); })}; call(G.pane3_2077, undefined, t157501, uint32_t(2)); }), Value(less(m3_69182, Value(1.0), 1))}; invoke(t157499, NM(212), SITE(104112), t157500, uint32_t(6)); }); });
} }
(void)({ const Value t157503[] = {K_69176, P14_69179, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_69177, NM(86), SITE(104113)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2388, undefined, t157503, uint32_t(12)); });
for (Walk t157504(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t157504.next();) { const Value t157505 = listOf(t157504.now()); Value x_69187 = element(t157505, 0.0); Value H6_69188 = element(t157505, 1.0);
{
(void)({ const Value t157506 = P14_69179; ({ const Value t157507[] = {listed({listed({Value((num(x_69187) - 1.8)), Value(16.0)}), listed({Value((num(x_69187) - 1.4)), H6_69188}), listed({add(x_69187, Value(1.4)), H6_69188}), listed({add(x_69187, Value(1.8)), Value(16.0)})}), ({ const Value t157508[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_69180, undefined, t157508, uint32_t(1)); })}; invoke(t157506, NM(211), SITE(104114), t157507, uint32_t(2)); }); });
(void)({ const Value t157509 = P14_69179; ({ const Value t157510[] = {Value((num(x_69187) - 1.6)), Value((num(H6_69188) - 4.0)), Value(3.2), Value(2.0), ({ const Value t157511[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_69180, undefined, t157511, uint32_t(1)); }), Value(false)}; invoke(t157509, NM(212), SITE(104115), t157510, uint32_t(6)); }); });
if (less(on13_69185, Value(0.1), 1)) {
{ double e_69189 = 0.0;
for (; (e_69189 < 6.0); (e_69189 = (e_69189 + 1.0))) {
{
Value u_69190 = ({ Value t157513 = get(K_69176, NM(105), SITE(104116)); double t157514 = e_69189; f47(t157513, 0.05, t157514, Value(6.0), Value((num(x_69187) * 0.01))); });
(void)({ Value t157525 = get(K_69176, NM(110), SITE(104117)); Value t157526 = ({ Value t157517 = ({ const Value t157515 = P14_69179; ({ const Value t157516[] = {x_69187}; invoke(t157515, NM(90), SITE(104118), t157516, uint32_t(1)); }); }); add(t157517, Value((((num(u_69190) * 34.0) + 2.0) * num(m3_69182)))); }); Value t157527 = ({ const Value t157518 = P14_69179; ({ const Value t157519[] = {({ Value t157520 = add(H6_69188, Value(3.0)); add(t157520, Value((num(u_69190) * 20.0))); })}; invoke(t157518, NM(207), SITE(104119), t157519, uint32_t(1)); }); }); double t157528 = ((2.4 + (8.0 * num(u_69190))) * num(m3_69182)); Value t157529 = ({ const Value t157521 = K_69176; ({ const Value t157522[] = {get(get(K_69176, NM(154), SITE(104120)), NM(246), SITE(104121)), G.WHITE16_2371, Value((0.5 * num(get(get(K_69176, NM(154), SITE(104122)), NM(231), SITE(104123)))))}; invoke(t157521, NM(199), SITE(104124), t157522, uint32_t(3)); }); }); double t157530 = ({ double t157524 = ({ double t157523 = (0.46 * num(on13_69185)); (t157523 * (1.0 - num(u_69190))); }); (t157524 * Jmin(1.0, (num(u_69190) * 8.0))); }); f55(t157525, t157526, t157527, t157528, t157529, Value(t157530), Value(e_69189)); });
}
} }
}
}
}
(void)({ const Value t157531 = P14_69179; ({ const Value t157532[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_69184, Value(Jmax(1.4, (1.4 * num(m3_69182))))}; invoke(t157531, NM(213), SITE(104125), t157532, uint32_t(3)); }); });
(void)({ const Value t157533 = P14_69179; ({ const Value t157534[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t157535[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_69180, undefined, t157535, uint32_t(1)); })}; invoke(t157533, NM(212), SITE(104126), t157534, uint32_t(5)); }); });
(void)({ const Value t157536 = P14_69179; ({ const Value t157537[] = {TX(7880), Value(58.0), Value(5.7), Value(1.7), ({ const Value t157538 = K_69176; ({ const Value t157539[] = {G.WHITE16_2371, Value(0.95)}; invoke(t157538, NM(198), SITE(104127), t157539, uint32_t(2)); }); })}; invoke(t157536, NM(60), SITE(104128), t157537, uint32_t(5)); }); });
if (less(on13_69185, Value(0.3), 1)) {
{ double e_69191 = 0.0;
for (; (e_69191 < 3.0); (e_69191 = (e_69191 + 1.0))) {
{
double x_69192 = (84.0 + (e_69191 * 17.0));
(void)({ const Value t157541 = P14_69179; ({ const Value t157542[] = {Value((x_69192 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t157543[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_69180, undefined, t157543, uint32_t(1)); })}; invoke(t157541, NM(212), SITE(104129), t157542, uint32_t(5)); }); });
(void)({ const Value t157544 = P14_69179; ({ const Value t157545[] = {listed({listed({Value((x_69192 - 6.0)), Value(4.2)}), listed({Value((x_69192 - 3.0)), Value(5.2)}), listed({Value((x_69192 + 3.0)), Value(5.4)}), listed({Value((x_69192 + 6.0)), Value(4.2)})}), ({ const Value t157546[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_69180, undefined, t157546, uint32_t(1)); })}; invoke(t157544, NM(211), SITE(104130), t157545, uint32_t(2)); }); });
(void)({ const Value t157547 = P14_69179; ({ const Value t157548[] = {Value((x_69192 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t157549[] = {({ Value t157550 = G.SHADE_2311; element(t157550, e_69191); })}; call(mat5_69180, undefined, t157549, uint32_t(1)); })}; invoke(t157547, NM(212), SITE(104131), t157548, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t157551[] = {K_69176, P14_69179, ({ const Value t157552 = global(NM(136), SITE(104132)); ({ const Value t157553[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w11294, "", 2, {}, 2))}; invoke(t157552, NM(80), SITE(104133), t157553, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t157551, uint32_t(6)); });
if (less(get(get(K_69176, NM(154), SITE(104134)), NM(189), SITE(104135)), Value(0.01), 1)) {
(void)({ const Value t157554[] = {K_69176, ({ const Value t157555 = P14_69179; ({ const Value t157556[] = {Value(8.0)}; invoke(t157555, NM(90), SITE(104136), t157556, uint32_t(1)); }); }), ({ const Value t157557 = P14_69179; ({ const Value t157558[] = {Value(16.0)}; invoke(t157557, NM(207), SITE(104137), t157558, uint32_t(1)); }); }), Value((40.0 * num(m3_69182))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_69176, NM(154), SITE(104138)), NM(189), SITE(104139)))))}; call(G.glow2_2079, undefined, t157554, uint32_t(6)); });
}
return undefined;
}
// shellpickers 82226
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_69516 = c[0]; Value q2_69517 = c[1]; Value T4_69518 = c[2]; 
(void)({ const Value t158594 = K_69516; ({ const Value t158595[] = {get(q2_69517, NM(64), SITE(104686)), get(q2_69517, NM(88), SITE(104687)), ({ Obj* t158596 = object(5); copyInto(t158596, ({ const Value t158597 = K_69516; ({ const Value t158598[] = {get(q2_69517, NM(92), SITE(104688))}; invoke(t158597, NM(330), SITE(104689), t158598, uint32_t(1)); }); })); t158596->put(NM(95), TX(615)); t158596->put(NM(96), Value(1.0)); t158596->put(NM(125), Value(1.0)); t158596->put(NM(126), TX(7636)); Value{t158596}; })}; invoke(t158594, NM(107), SITE(104690), t158595, uint32_t(3)); }); });
(void)({ const Value t158599 = K_69516; ({ const Value t158600[] = {add(get(q2_69517, NM(64), SITE(104691)), Value(2.4)), add(get(q2_69517, NM(88), SITE(104692)), Value(1.0)), ({ Obj* t158601 = object(3); copyInto(t158601, ({ const Value t158602 = K_69516; ({ const Value t158603[] = {add(get(q2_69517, NM(92), SITE(104693)), Value(1.0))}; invoke(t158602, NM(330), SITE(104694), t158603, uint32_t(1)); }); })); t158601->put(NM(96), Value((-1.0))); t158601->put(NM(95), TX(949)); Value{t158601}; })}; invoke(t158599, NM(107), SITE(104695), t158600, uint32_t(3)); }); });
(void)({ const Value t158604 = K_69516; ({ const Value t158605[] = {add(get(q2_69517, NM(64), SITE(104696)), Value(4.0)), get(q2_69517, NM(88), SITE(104697)), ({ Obj* t158606 = object(4); copyInto(t158606, ({ const Value t158607 = K_69516; ({ const Value t158608[] = {add(get(q2_69517, NM(92), SITE(104698)), Value(2.0))}; invoke(t158607, NM(330), SITE(104699), t158608, uint32_t(1)); }); })); t158606->put(NM(117), Value(0.6)); t158606->put(NM(95), TX(615)); t158606->put(NM(96), Value((-1.0))); Value{t158606}; })}; invoke(t158604, NM(107), SITE(104700), t158605, uint32_t(3)); }); });
Value P14_69519 = ({ const Value t158609[] = {K_69516, T4_69518}; call(G.S0_2421, undefined, t158609, uint32_t(2)); }); Value f3_69520 = get(T4_69518, NM(143), SITE(104701));
(void)({ const Value t158610 = P14_69519; ({ const Value t158611[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t158612[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_69520, undefined, t158612, uint32_t(1)); })}; invoke(t158610, NM(211), SITE(104702), t158611, uint32_t(2)); }); });
{ double e_69521 = 0.0;
for (; (e_69521 < 8.0); (e_69521 = (e_69521 + 1.0))) {
(void)({ const Value t158614 = P14_69519; ({ const Value t158615[] = {Value(({ double t158618 = ((-3.0) + (e_69521 * 0.5)); (t158618 + (num(({ const Value t158616 = T4_69518; ({ const Value t158617[] = {Value(e_69521)}; invoke(t158616, NM(108), SITE(104703), t158617, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t158619[] = {(truthy(double(i32(e_69521) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_69520, undefined, t158619, uint32_t(1)); }), Value(false)}; invoke(t158614, NM(215), SITE(104704), t158615, uint32_t(5)); }); });
} }
return undefined;
}
// launchcrowd 82362
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_69621 = c[0]; Value q2_69622 = c[1]; Value T4_69623 = c[2]; 
Value P14_69624 = ({ const Value t158922[] = {K_69621, T4_69623}; call(G.S0_2421, undefined, t158922, uint32_t(2)); }); Value f3_69625 = get(T4_69623, NM(143), SITE(104883));
{ double e_69627 = 0.0;
for (; (e_69627 < 5.0); (e_69627 = (e_69627 + 1.0))) {
{
double a2_69628 = ((-4.5) + (e_69627 * 2.1));
(void)({ const Value t158924 = P14_69624; ({ const Value t158925[] = {listed({listed({listed({Value((a2_69628 - 0.3)), Value(0.0)}), listed({Value((a2_69628 + 0.2)), Value(0.5)}), listed({Value((a2_69628 - 0.3)), Value(0.5)}), listed({Value((a2_69628 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_69628 - 0.3)), Value(0.5)}), listed({Value((a2_69628 - 0.42)), Value(1.05)})})}), ({ const Value t158926[] = {({ Value t158928 = G.SHADE_2311; element(t158928, Jmod(double(i32(num(({ double t158927 = e_69627; add(Value(t158927), get(q2_69622, NM(92), SITE(104884))); }))) & i32(1023.0)), 6.0)); })}; call(f3_69625, undefined, t158926, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_69623, NM(200), SITE(104885))))))}; invoke(t158924, NM(213), SITE(104886), t158925, uint32_t(3)); }); });
(void)({ const Value t158929 = K_69621; ({ const Value t158930[] = {add(get(q2_69622, NM(64), SITE(104887)), Value(a2_69628)), get(q2_69622, NM(88), SITE(104888)), ({ Obj* t158931 = object(6); copyInto(t158931, ({ const Value t158932 = K_69621; ({ const Value t158933[] = {({ Value t158934 = get(q2_69622, NM(92), SITE(104889)); add(t158934, Value(e_69627)); })}; invoke(t158932, NM(330), SITE(104890), t158933, uint32_t(1)); }); })); t158931->put(NM(95), ((e_69627 == 2.0) ? TX(51) : TX(856))); t158931->put(NM(517), TX(1034)); t158931->put(NM(96), Value(1.0)); t158931->put(NM(10), ((e_69627 == 2.0) ? TX(614) : ((e_69627 == 3.0) ? TX(613) : ({ 0.0; undefined; })))); t158931->put(NM(117), Value(((e_69627 == 4.0) ? 0.7 : 1.0))); Value{t158931}; })}; invoke(t158929, NM(107), SITE(104891), t158930, uint32_t(3)); }); });
}
} }
(void)({ const Value t158935 = P14_69624; ({ const Value t158936[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t158937[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_69625, undefined, t158937, uint32_t(1)); })}; invoke(t158935, NM(212), SITE(104892), t158936, uint32_t(5)); }); });
(void)({ const Value t158938 = P14_69624; ({ const Value t158939[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t158940[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_69625, undefined, t158940, uint32_t(1)); }), Value(1.2)}; invoke(t158938, NM(213), SITE(104893), t158939, uint32_t(3)); }); });
(void)({ const Value t158941 = P14_69624; ({ const Value t158942[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t158943[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_69625, undefined, t158943, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_69623, NM(200), SITE(104894))))))}; invoke(t158941, NM(213), SITE(104895), t158942, uint32_t(3)); }); });
(void)({ const Value t158944 = P14_69624; ({ const Value t158945[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t158946[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_69625, undefined, t158946, uint32_t(1)); }), Value(1.3)}; invoke(t158944, NM(213), SITE(104896), t158945, uint32_t(3)); }); });
double s2_69626 = (0.1 * std::sin((num(get(K_69621, NM(105), SITE(104897))) * 2.6)));
(void)({ const Value t158947 = P14_69624; ({ const Value t158948[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_69626))}), listed({Value((-5.0)), Value((2.0 + s2_69626))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t158949[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_69625, undefined, t158949, uint32_t(1)); })}; invoke(t158947, NM(211), SITE(104898), t158948, uint32_t(2)); }); });
return undefined;
}
// park4 82529
bool f11370(Value q2_69694, Value sd_69690) { Globals& G = *now_; 
return less(({ const Value t159105[] = {sd_69690, Value(2700.0), q2_69694}; call(G.hash_29, undefined, t159105, uint32_t(3)); }), Value(0.74), 1);
}
// function 83507
Value w11453(const Call& c) { (void)c;     Value e_69887 = c[0]; 
return Value(less(get(get(e_69887, NM(102), SITE(105206)), NM(83), SITE(105207)), Value(0.3), 0));
}
// function 83681
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value K_69909 = c[0]; Value n3_69910 = c[1]; Value z_69911 = c[2]; Value l_69912 = restArgs(c, 3); 
(void)({ const Value t159481 = G.more6_2426; ({ Arr* t159482 = array(4); t159482->push(K_69909); t159482->push(n3_69910); t159482->push(z_69911); spread(t159482, l_69912); const Value t159482r = invoke(t159481, NM(459), SITE(105238), t159482->a, uint32_t(t159482->n)); keep(t159482); t159482r; }); });
if (truthy(({ const Value t159485 = get(({ Value t159483 = get(K_69909, NM(351), SITE(105239)); element(t159483, get(K_69909, NM(352), SITE(105240))); }), NM(2862), SITE(105241)); truthy(t159485) ? t159485 : get(({ Value t159484 = get(K_69909, NM(351), SITE(105242)); element(t159484, get(K_69909, NM(354), SITE(105243))); }), NM(2862), SITE(105244)); }))) {
(void)({ const Value t159486[] = {K_69909, z_69911}; call(G.back2_2442, undefined, t159486, uint32_t(2)); });
}
return undefined;
}
// r 84469
Value f11547(double i_70279, Value sd_70273) { Globals& G = *now_; 
return ({ const Value t160113[] = {sd_70273, Value(8.0), Value(i_70279)}; call(G.hash_29, undefined, t160113, uint32_t(3)); });
}
// basalt 84585
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70362 = c[0]; Value w_70363 = c[1]; Value h4_70364 = c[2]; Value sd_70365 = c[3]; 
double x_70366 = ((-num(w_70363)) / 2.0); double i_70367 = 0.0;
while (({ double t160267 = x_70366; (t160267 < (num(w_70363) / 2.0)); })) {
{
double W8_70368 = (2.0 + (1.6 * num(({ const Value t160268[] = {sd_70365, Value(1.0), Value(i_70367)}; call(G.hash_29, undefined, t160268, uint32_t(3)); })))); double H6_70369 = ({ double t160271 = (num(h4_70364) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t160269[] = {sd_70365, Value(2.0), Value((x_70366 / 11.0))}; call(G.noise_30, undefined, t160269, uint32_t(3)); }))))))); (t160271 + (1.4 * num(({ const Value t160270[] = {sd_70365, Value(3.0), Value(i_70367)}; call(G.hash_29, undefined, t160270, uint32_t(3)); })))); }); Value q2_70370 = ({ const Value t160272[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t160273[] = {sd_70365, Value(4.0), Value(i_70367)}; call(G.hash_29, undefined, t160273, uint32_t(3)); })}; call(G.mixc2_2518, undefined, t160272, uint32_t(3)); });
(void)({ const Value t160274 = B12_70362; ({ const Value t160275[] = {Value(x_70366), Value((-1.0)), Value((W8_70368 * 0.62)), Value((H6_70369 + 1.0)), q2_70370, Value(0.0)}; invoke(t160274, NM(212), SITE(105689), t160275, uint32_t(6)); }); });
(void)({ const Value t160276 = B12_70362; ({ const Value t160277[] = {Value((x_70366 + (W8_70368 * 0.62))), Value((-1.0)), Value((W8_70368 * 0.38)), Value((H6_70369 + 0.6)), ({ const Value t160278[] = {q2_70370, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2518, undefined, t160278, uint32_t(3)); }), Value(0.0)}; invoke(t160276, NM(212), SITE(105690), t160277, uint32_t(6)); }); });
(void)({ const Value t160279 = B12_70362; ({ const Value t160280[] = {listed({listed({Value(x_70366), Value(H6_70369)}), listed({Value((x_70366 + (W8_70368 * 0.3))), Value((H6_70369 + 0.7))}), listed({Value((x_70366 + (W8_70368 * 0.8))), Value((H6_70369 + 0.6))}), listed({Value((x_70366 + W8_70368)), Value((H6_70369 - 0.3))}), listed({Value((x_70366 + (W8_70368 * 0.62))), Value((H6_70369 - 0.1))})}), ({ const Value t160281[] = {q2_70370, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2518, undefined, t160281, uint32_t(3)); }), Value(0.0)}; invoke(t160279, NM(211), SITE(105691), t160280, uint32_t(3)); }); });
(void)(x_70366 = (x_70366 + W8_70368));
(i_70367 = (i_70367 + 1.0));
}
}
return undefined;
}
// orchard 85060
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70673 = c[0]; 
for (Walk t160973(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t160973.next();) { Value x_70674 = t160973.now();
(void)({ const Value t160974 = E2_70673; ({ const Value t160975[] = {x_70674, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_70673, NM(92), SITE(105993)))) & i32(1.0)) * 3.0)))}; invoke(t160974, NM(229), SITE(105994), t160975, uint32_t(5)); }); });
}
(void)({ const Value t160976 = get(E2_70673, NM(614), SITE(105995)); ({ const Value t160977[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t160978 = E2_70673; ({ const Value t160979[] = {G.POST_2559}; invoke(t160978, NM(156), SITE(105996), t160979, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_70673, NM(200), SITE(105997))))))}; invoke(t160976, NM(213), SITE(105998), t160977, uint32_t(3)); }); });
if (less(get(E2_70673, NM(903), SITE(105999)), Value(0.3), 1)) {
{
(void)({ const Value t160980 = E2_70673; ({ const Value t160981[] = {Value(1.0), Value(0.95), made(SHAPE(1746), {TX(780), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t160980, NM(889), SITE(106000), t160981, uint32_t(4)); }); });
(void)({ const Value t160982 = E2_70673; ({ const Value t160983[] = {Value(2.0), Value(2.2), made(SHAPE(1748), {TX(909), TX(242), Value((-1.0)), Value(0.0)})}; invoke(t160982, NM(889), SITE(106001), t160983, uint32_t(3)); }); });
}
}
return undefined;
}
// r 85827
Value f11686(double i_70891, Value sd_70886) { Globals& G = *now_; 
return ({ const Value t161449[] = {sd_70886, Value(80.0), Value(i_70891)}; call(G.hash_29, undefined, t161449, uint32_t(3)); });
}
// css 86204
Value w11705(const Call& c) { (void)c;     Value q2_70952 = c[0]; Value t161580 = c[1]; if (t161580.undef()) t161580 = Value(1.0); Value a2_70953 = t161580; 
return glue({TX(75), Value(double(i32(num(element(q2_70952, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70952, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70952, 2.0))) | i32(0.0))), TX(25), a2_70953, TX(76)});
}
// lockHull 88273
Value w11781(const Call& c) { Globals& G = *now_; (void)c;     Value i_71204 = c[0]; Value B12_71205 = c[1]; 
return ({ const Value t162114[] = {B12_71205, Value(12.0), Value(3.2), i_71204}; call(G.ROOF2_2669, undefined, t162114, uint32_t(4)); });
}
// open 88971
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_71547 = c[0]; Value i_71548 = c[1]; Value B12_71549 = c[2]; Value T4_71550 = c[3]; Value P14_71551 = c[4]; Value mat5_71552 = c[5]; Value F6_71553 = c[6]; 
const Value t163253 = K_71547; needObject(t163253); Value c2_71554 = get(t163253, NM(110), SITE(107389)); Value L2_71555 = get(t163253, NM(154), SITE(107390)); Value H6_71556 = Value(function(w11830, "H6", 1, {}, 2));
for (Walk t163254(listed({Value((-9.0)), Value(9.0)})); t163254.next();) { Value a2_71558 = t163254.now();
{
(void)({ const Value t163255 = P14_71551; ({ const Value t163256[] = {Value((num(a2_71558) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_71558)) / 14.0))), ({ const Value t163257[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_71552, undefined, t163257, uint32_t(1)); })}; invoke(t163255, NM(212), SITE(107391), t163256, uint32_t(5)); }); });
(void)({ const Value t163258 = P14_71551; ({ const Value t163259[] = {listed({listed({listed({a2_71558, Value(3.7)}), listed({Value((num(a2_71558) - 3.0)), Value(f11830(Value(((num(a2_71558) - 3.0) / 14.0))))})}), listed({listed({a2_71558, Value(3.7)}), listed({add(a2_71558, Value(3.0)), Value(f11830(Value((num(add(a2_71558, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t163258, NM(213), SITE(107392), t163259, uint32_t(3)); }); });
}
}
(void)({ const Value t163260 = c2_71554; invoke(t163260, NM(141), SITE(107393), nullptr, uint32_t(0)); });
(void)({ const Value t163261 = c2_71554; ({ const Value t163262[] = {({ const Value t163263 = B12_71549; ({ const Value t163264[] = {Value((-14.0))}; invoke(t163263, NM(90), SITE(107394), t163264, uint32_t(1)); }); }), ({ const Value t163265 = B12_71549; ({ const Value t163266[] = {Value(f11830(Value((-1.0))))}; invoke(t163265, NM(207), SITE(107395), t163266, uint32_t(1)); }); })}; invoke(t163261, NM(148), SITE(107396), t163262, uint32_t(2)); }); });
(void)({ const Value t163267 = c2_71554; ({ const Value t163268[] = {({ const Value t163269 = B12_71549; ({ const Value t163270[] = {Value(14.0)}; invoke(t163269, NM(90), SITE(107397), t163270, uint32_t(1)); }); }), ({ const Value t163271 = B12_71549; ({ const Value t163272[] = {Value(f11830(Value(1.0)))}; invoke(t163271, NM(207), SITE(107398), t163272, uint32_t(1)); }); })}; invoke(t163267, NM(147), SITE(107399), t163268, uint32_t(2)); }); });
(void)({ const Value t163273 = c2_71554; ({ const Value t163274[] = {({ const Value t163275 = F6_71553; ({ const Value t163276[] = {Value(14.0)}; invoke(t163275, NM(90), SITE(107400), t163276, uint32_t(1)); }); }), ({ const Value t163277 = F6_71553; ({ const Value t163278[] = {Value(f11830(Value(1.0)))}; invoke(t163277, NM(207), SITE(107401), t163278, uint32_t(1)); }); })}; invoke(t163273, NM(147), SITE(107402), t163274, uint32_t(2)); }); });
(void)({ const Value t163279 = c2_71554; ({ const Value t163280[] = {({ const Value t163281 = F6_71553; ({ const Value t163282[] = {Value((-14.0))}; invoke(t163281, NM(90), SITE(107403), t163282, uint32_t(1)); }); }), ({ const Value t163283 = F6_71553; ({ const Value t163284[] = {Value(f11830(Value((-1.0))))}; invoke(t163283, NM(207), SITE(107404), t163284, uint32_t(1)); }); })}; invoke(t163279, NM(147), SITE(107405), t163280, uint32_t(2)); }); });
(void)({ const Value t163285 = c2_71554; invoke(t163285, NM(146), SITE(107406), nullptr, uint32_t(0)); });
(void)({ const Value t163292 = ({ const Value t163286 = K_71547; ({ const Value t163287[] = {({ const Value t163288 = K_71547; ({ const Value t163289[] = {({ const Value t163290 = T4_71550; ({ const Value t163291[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t163290, NM(614), SITE(107407), t163291, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L2_71555, NM(189), SITE(107408)))))}; invoke(t163288, NM(199), SITE(107409), t163289, uint32_t(3)); }); })}; invoke(t163286, NM(198), SITE(107410), t163287, uint32_t(1)); }); }); set(c2_71554, NM(49), t163292, SITE(107411)); t163292; });
(void)({ const Value t163293 = c2_71554; invoke(t163293, NM(143), SITE(107412), nullptr, uint32_t(0)); });
(void)({ const Value t163294 = P14_71551; ({ const Value t163295[] = {listed({listed({Value((-14.4)), Value((f11830(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f11830(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f11830(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f11830(Value((-1.0))) + 0.62))})}), ({ const Value t163296[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_71552, undefined, t163296, uint32_t(1)); })}; invoke(t163294, NM(211), SITE(107413), t163295, uint32_t(2)); }); });
(void)({ const Value t163297 = P14_71551; ({ const Value t163298[] = {listed({listed({Value((-14.4)), Value((f11830(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f11830(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f11830(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f11830(Value((-1.0))) + 0.38))})}), ({ const Value t163299[] = {get(T4_71550, NM(846), SITE(107414))}; call(mat5_71552, undefined, t163299, uint32_t(1)); })}; invoke(t163297, NM(211), SITE(107415), t163298, uint32_t(2)); }); });
{ double e_71559 = (-7.0);
for (; (e_71559 < 7.0); (e_71559 = (e_71559 + 1.0))) {
(void)({ const Value t163301 = P14_71551; ({ const Value t163302[] = {listed({listed({Value(((e_71559 * 2.0) + 0.1)), Value((f11830(Value((e_71559 / 7.0))) + 0.66))}), listed({Value(((e_71559 * 2.0) + 1.9)), Value((f11830(Value(((e_71559 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_71559 * 2.0) + 2.2)), Value((f11830(Value(((e_71559 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_71559 * 2.0) + 0.4)), Value((f11830(Value((e_71559 / 7.0))) + 1.15))})}), ({ const Value t163303[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_71552, undefined, t163303, uint32_t(1)); })}; invoke(t163301, NM(211), SITE(107416), t163302, uint32_t(2)); }); });
} }
(void)({ const Value t163304[] = {K_71547, B12_71549, H6_71556, Value(14.0)}; call(G.lampsUnder_2710, undefined, t163304, uint32_t(4)); });
return undefined;
}
// resting2 89238
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value world_71665 = c[0]; Value i_71666 = c[1]; 
Value o_71667 = ({ const Value t163530[] = {world_71665, get(i_71666, NM(64), SITE(107547))}; call(G.roofOver_2504, undefined, t163530, uint32_t(2)); });
return (equal(o_71667, TX(1400)) ? G.GLASS5_2721 : (equal(o_71667, TX(1743)) ? G.ROCK_2720 : G.OPEN3_2719));
}
// nanohana 90514
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value d_72178 = c[0]; 
return ({ const Value t164732[] = {d_72178, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2793, undefined, t164732, uint32_t(5)); });
}
// function 90681
Value w11984(const Call& c) { (void)c;   const Value x_72334 = c.fn->held_()[0]; const Value R3_72335 = c.fn->held_()[1]; const Value k_72338 = c.fn->held_()[2]; const Value y_72336 = c.fn->held_()[3];  Value d_72340 = c[0]; 
return listed({listed({listed({Value(({ Value t165027 = add(x_72334, Value((num(d_72340) * num(R3_72335)))); (num(t165027) - (0.5 * num(k_72338))); })), Value((num(y_72336) - 0.1))}), listed({({ Value t165028 = add(x_72334, Value((num(d_72340) * num(R3_72335)))); add(t165028, Value((0.5 * num(k_72338)))); }), add(y_72336, Value((1.3 * num(k_72338))))})}), listed({listed({({ Value t165029 = add(x_72334, Value((num(d_72340) * num(R3_72335)))); add(t165029, Value((0.5 * num(k_72338)))); }), Value((num(y_72336) - 0.1))}), listed({Value(({ Value t165030 = add(x_72334, Value((num(d_72340) * num(R3_72335)))); (num(t165030) - (0.5 * num(k_72338))); })), add(y_72336, Value((1.3 * num(k_72338))))})})});
}
// higan 90844
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72501 = c[0]; 
Value m3_72502 = Value(array());
{ double i_72503 = 0.0;
for (; (i_72503 < 5.0); (i_72503 = (i_72503 + 1.0))) {
{
double x_72504 = ((((i_72503 / 4.0) * 2.0) - 1.0) * 0.4); double y_72505 = (0.8 + (0.16 * num(({ const Value t165285[] = {s2_72501, Value(i_72503)}; call(G.hash_29, undefined, t165285, uint32_t(2)); }))));
(void)({ const Value t165286 = m3_72502; ({ const Value t165287[] = {({ const Value t165288[] = {Value((x_72504 * 0.8)), Value(0.0), Value(x_72504), Value(y_72505), Value(0.012), Value(0.01)}; call(G.stick3_2089, undefined, t165288, uint32_t(6)); })}; invoke(t165286, NM(5), SITE(108525), t165287, uint32_t(1)); }); });
{ double e_72506 = 0.0;
for (; (e_72506 < 5.0); (e_72506 = (e_72506 + 1.0))) {
{
double a2_72507 = ((-1.2) + ((2.4 * e_72506) / 4.0));
(void)({ const Value t165290 = m3_72502; ({ const Value t165291[] = {({ const Value t165292[] = {Value(x_72504), Value(y_72505), Value((x_72504 + (std::sin(a2_72507) * 0.16))), Value((y_72505 + (std::cos(a2_72507) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2089, undefined, t165292, uint32_t(6)); })}; invoke(t165290, NM(5), SITE(108526), t165291, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t165293[] = {m3_72502}; call(G.many3_2088, undefined, t165293, uint32_t(1)); });
}
// flats2 91879
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value l_72761 = restArgs(c, 0); 
return ({ Arr* t165718 = array(3); t165718->push(TX(2197)); t165718->push(G.flats__5990); spread(t165718, l_72761); const Value t165718r = call(G.whole_2859, undefined, t165718->a, uint32_t(t165718->n)); keep(t165718); t165718r; });
}
// function 94090
Value w12154(const Call& c) { (void)c;     Value __73430 = c[0]; Value q2_73431 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_73431) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_73431) * 2.5))), Value(0.9)})});
}
// function 94312
Value w12176(const Call& c) { (void)c;     Value __73579 = c[0]; Value e_73580 = c[1]; 
return listed({Value(((-13.0) + ((num(e_73580) * 13.0) / 6.0))), Value(f12175(Value(((-13.0) + ((num(e_73580) * 13.0) / 6.0)))))});
}
// yukatas 95188
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value K_74157 = c[0]; Value q2_74158 = c[1]; Value T4_74159 = c[2]; 
double n3_74160 = (2.0 + double(i32((num(({ const Value t169414 = T4_74159; ({ const Value t169415[] = {Value(3.0)}; invoke(t169414, NM(108), SITE(110683), t169415, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t169416[] = {K_74157, q2_74158, T4_74159, Value(n3_74160), Value(40.0), Value(0.7), Value(function(w12265, "", 4, {K_74157, q2_74158, T4_74159}, 2))}; call(G.walkers3_2949, undefined, t169416, uint32_t(7)); });
return undefined;
}
// truckshow 95339
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_74255 = c[0]; Value q2_74256 = c[1]; Value T4_74257 = c[2]; 
Value H6_74258 = get(get(K_74255, NM(101), SITE(110895)), NM(344), SITE(110896)); Value P14_74259 = get(get(get(get(K_74255, NM(101), SITE(110897)), NM(63), SITE(110898)), NM(560), SITE(110899)), NM(237), SITE(110900));
{ double e_74260 = 0.0;
for (; (e_74260 < 1.0); (e_74260 = (e_74260 + 1.0))) {
(void)({ const Value t169789 = K_74255; ({ const Value t169790[] = {made(SHAPE(473), {TX(8193), add(Value(40.0), ({ const Value t169791[] = {get(q2_74256, NM(92), SITE(110901)), Value(60.0)}; call(G.mod2_2855, undefined, t169791, uint32_t(2)); })), ({ Value t169792 = get(q2_74256, NM(64), SITE(110902)); add(t169792, Value((e_74260 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_74259, ({ const Value t169793[] = {get(q2_74256, NM(92), SITE(110903)), lengthOf(P14_74259, SITE(110904))}; call(G.mod2_2855, undefined, t169793, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_74256, NM(88), SITE(110905)), H6_74258}; invoke(t169789, NM(1454), SITE(110906), t169790, uint32_t(3)); }); });
} }
return undefined;
}
// deckbox 95527
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value K_74400 = c[0]; Value q2_74401 = c[1]; Value T4_74402 = c[2]; 
Value P14_74403 = ({ const Value t170185[] = {K_74400, T4_74402}; call(G.at7_2945, undefined, t170185, uint32_t(2)); }); Value f3_74404 = ({ const Value t170186[] = {K_74400}; call(G.near6_2075, undefined, t170186, uint32_t(1)); }); Value k_74405 = ({ const Value t170187[] = {get(q2_74401, NM(92), SITE(111139)), Value(3.0)}; call(G.mod2_2855, undefined, t170187, uint32_t(2)); });
if (equal(k_74405, Value(0.0))) {
{
(void)({ const Value t170188 = P14_74403; ({ const Value t170189[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t170190[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_74404, undefined, t170190, uint32_t(1)); })}; invoke(t170188, NM(212), SITE(111140), t170189, uint32_t(5)); }); });
(void)({ const Value t170191 = P14_74403; ({ const Value t170192[] = {TX(8206), Value(0.0), Value(0.36), Value(0.5), ({ const Value t170193[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_74404, undefined, t170193, uint32_t(1)); })}; invoke(t170191, NM(60), SITE(111141), t170192, uint32_t(5)); }); });
(void)({ const Value t170194 = P14_74403; ({ const Value t170195[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t170196 = K_74400; ({ const Value t170197[] = {({ const Value t170198 = K_74400; ({ const Value t170199[] = {({ const Value t170200 = get(K_74400, NM(154), SITE(111142)); ({ const Value t170201[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t170200, NM(237), SITE(111143), t170201, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t170202[] = {K_74400}; call(G.eve3_2801, undefined, t170202, uint32_t(1)); })}; invoke(t170198, NM(199), SITE(111144), t170199, uint32_t(3)); }); })}; invoke(t170196, NM(198), SITE(111145), t170197, uint32_t(1)); }); })}; invoke(t170194, NM(212), SITE(111146), t170195, uint32_t(5)); }); });
(void)({ const Value t170203 = P14_74403; ({ const Value t170204[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t170205[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74404, undefined, t170205, uint32_t(1)); }), Value(false)}; invoke(t170203, NM(211), SITE(111147), t170204, uint32_t(3)); }); });
}
} else {
if (equal(k_74405, Value(1.0))) {
{
(void)({ const Value t170206 = P14_74403; ({ const Value t170207[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t170208[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_74404, undefined, t170208, uint32_t(1)); })}; invoke(t170206, NM(212), SITE(111148), t170207, uint32_t(5)); }); });
(void)({ const Value t170209 = P14_74403; ({ const Value t170210[] = {TX(8207), Value(0.0), Value(1.3), Value(0.34), ({ const Value t170211[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74404, undefined, t170211, uint32_t(1)); })}; invoke(t170209, NM(60), SITE(111149), t170210, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t170212[] = {K_74400, P14_74403, Value(0.0), Value(3.2)}; call(G.mast3_2954, undefined, t170212, uint32_t(4)); });
(void)({ const Value t170213[] = {K_74400, P14_74403, Value(0.0), Value(3.0), ({ const Value t170214[] = {K_74400, get(q2_74401, NM(64), SITE(111150))}; call(G.limitOf_2957, undefined, t170214, uint32_t(2)); }), Value(0.46)}; call(G.ring2_2953, undefined, t170213, uint32_t(6)); });
}
}
}
return undefined;
}
// end 98035
double f12483(Value X_75157, Value l_75150) { 
return ({ Value t171797 = get(l_75150, NM(321), SITE(112157)); (num(t171797) - std::fabs((num(X_75157) - num(get(l_75150, NM(64), SITE(112158)))))); });
}
// pick 98869
Value w12530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75457 = c[0]; 
return element(l_75457, double(i32(({ Value t172053 = ({ const Value t172052 = self; invoke(t172052, NM(108), SITE(112353), nullptr, uint32_t(0)); }); (num(t172053) * num(lengthOf(l_75457, SITE(112354)))); })) | i32(0.0)));
}
// tools 100073
Value w12611(const Call& c) { (void)c;     Value sc_75945 = c[0]; Value L2_75946 = c[1]; Value at14_75947 = c[2]; Value out8_75948 = c[3]; 
Value a2_75949 = Value(function(w12612, "a2", 3, {sc_75945, out8_75948, at14_75947}, 2));
return made(SHAPE(1854), {a2_75949, Value(function(w12614, "flat", 5, {L2_75946, a2_75949, sc_75945, out8_75948, at14_75947}, 2)), Value(function(w12615, "box", 7, {L2_75946, a2_75949, sc_75945, out8_75948, at14_75947}, 2))});
}
// function 100788
Value w12721(const Call& c) { (void)c;     Value f3_76414 = c[0]; 
return add(get(f3_76414, NM(1650), SITE(113676)), Value(0.8));
}
// E2 100893
Value f12748(Value q2_76577, Value pt_76450, Value o_76566, double R3_76567) { 
return Value(function(w12749, "", 2, {pt_76450, q2_76577, o_76566, Value(R3_76567)}, 2));
}
// ro 100947
Value f12764(Value f3_76646) { 
return add(get(f3_76646, NM(1650), SITE(113819)), Value(1.55));
}
Value w12764(const Call& c) { (void)c;  return Value(f12764(c[0])); }
// off3 101093
Value f12798(Value q2_76864, Value side7_76852, Value stopNear_76847) { 
return Value(function(w12799, "", 2, {side7_76852, stopNear_76847, q2_76864}, 2));
}
// falls 101210
Value w12846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77044 = c[0]; Value h4_77045 = c[1]; Value Q_77046 = c[2]; Value l_77047 = c[3]; const Value t175015 = c[4]; needObject(t175015); Value X_77048 = get(t175015, NM(90), SITE(114115)); Value wide4_77049 = get(t175015, NM(30), SITE(114116)); Value H6_77050 = get(t175015, NM(186), SITE(114117)); Value a2_77051 = c[5]; Value b_77052 = c[6]; 
Value s2_77053 = ({ const Value t175016 = Q_77046; ({ const Value t175017[] = {X_77048}; invoke(t175016, NM(64), SITE(114118), t175017, uint32_t(1)); }); }); const Value t175018 = k_77044; needObject(t175018); Value F6_77054 = get(t175018, NM(255), SITE(114119)); Value pt_77055 = get(t175018, NM(2951), SITE(114120));
if (((less(s2_77053, a2_77051, 0) || less(s2_77053, b_77052, 3)) || !truthy(get(self, NM(59), SITE(114121))))) {
return undefined;
}
Value f3_77056 = ({ const Value t175019[] = {s2_77053}; call(F6_77054, undefined, t175019, uint32_t(1)); }); double last3_77057 = (num(get(h4_77045, NM(109), SITE(114122))) - 34.0); double e_77058 = (num(wide4_77049) / 2.0); Value side7_77059 = get(Q_77046, NM(91), SITE(114123)); Value col_77061 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t175020(listed({listed({Value((e_77058 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_77058 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_77058 * 1.1)), Value(2.0), Value(0.3)})})); t175020.next();) { const Value t175021 = listOf(t175020.now()); Value d_77066 = element(t175021, 0.0); Value x_77067 = element(t175021, 1.0); Value c2_77068 = element(t175021, 2.0);
(void)({ const Value t175022 = self; ({ const Value t175023[] = {f12847(Value((-num(d_77066))), x_77067, H6_77050, pt_77055, f3_77056, side7_77059, last3_77057), f12847(d_77066, x_77067, H6_77050, pt_77055, f3_77056, side7_77059, last3_77057), ({ double t175024 = (num(d_77066) * 1.5); f12847(Value(t175024), add(x_77067, Value(3.0)), Value((-0.3)), pt_77055, f3_77056, side7_77059, last3_77057); }), ({ double t175025 = ((-num(d_77066)) * 1.5); f12847(Value(t175025), add(x_77067, Value(3.0)), Value((-0.3)), pt_77055, f3_77056, side7_77059, last3_77057); }), col_77061, c2_77068, c2_77068, Value((num(c2_77068) * 0.45)), Value((num(c2_77068) * 0.45))}; invoke(t175022, NM(815), SITE(114124), t175023, uint32_t(9)); }); });
}
return undefined;
}
// v 101622
double f12913(Value h4_77405, Value d_77383, Value NH2_77374) { 
return (num(({ Value t175576 = get(d_77383, NM(33), SITE(114671)); add(t175576, Value(({ double t175575 = (num(element(get(d_77383, NM(212), SITE(114672)), 3.0)) - num(h4_77405)); (t175575 * num(get(d_77383, NM(529), SITE(114673)))); }))); })) / num(NH2_77374));
}
// f3 104550
Value f13085(Value X_78023, Value f0_78011, double out8_78015, Value H8_78016) { Globals& G = *now_; 
Value h4_78024 = ({ const Value t176763[] = {X_78023}; call(f0_78011, undefined, t176763, uint32_t(1)); });
return (((out8_78015 > 0.0) && less(h4_78024, H8_78016, 1)) ? ({ const Value t176764[] = {h4_78024, H8_78016, Value(out8_78015)}; call(G.mix_26, undefined, t176764, uint32_t(3)); }) : h4_78024);
}
// colours 104582
Value w13090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78054 = c[0]; Value z_78055 = c[1]; Value h4_78056 = c[2]; Value side7_78057 = c[3]; Value s0_78058 = c[4]; 
Value w_78059 = get(self, NM(30), SITE(115539)); const Value t176794 = listOf(({ const Value t176792 = w_78059; ({ const Value t176793[] = {X_78054}; invoke(t176792, NM(379), SITE(115540), t176793, uint32_t(1)); }); })); Value a2_78060 = element(t176794, 0.0); Value b_78061 = element(t176794, 1.0); Value t_78062 = element(t176794, 2.0); Value R3_78063 = ({ Value t176795 = get(get(self, NM(63), SITE(115541)), NM(351), SITE(115542)); element(t176795, (less(t_78062, Value(0.5), 0) ? a2_78060 : b_78061)); }); Value both_78064 = Value(function(w13091, "both", 1, {a2_78060, t_78062, b_78061, self}, 2));
Value c2_78065 = undefined;
if (truthy(get(self, NM(299), SITE(115543)))) {
{
Value A3_78074 = element(get(get(self, NM(63), SITE(115544)), NM(351), SITE(115545)), a2_78060); Value B12_78075 = element(get(get(self, NM(63), SITE(115546)), NM(351), SITE(115547)), b_78061); double d2_78076 = (0.95 + (0.1 * num(({ const Value t176796[] = {get(w_78059, NM(86), SITE(115548)), Value(22.0), Value(std::floor((num(X_78054) / 20.0))), Value(double(i32(num(z_78055)) | i32(0.0)))}; call(G.hash_29, undefined, t176796, uint32_t(4)); }))));
return made(SHAPE(1882), {({ const Value t176802 = ({ const Value t176797[] = {({ const Value t176798 = self; ({ const Value t176799[] = {get(A3_78074, NM(342), SITE(115549))}; invoke(t176798, NM(919), SITE(115550), t176799, uint32_t(1)); }); }), ({ const Value t176800 = self; ({ const Value t176801[] = {get(B12_78075, NM(342), SITE(115551))}; invoke(t176800, NM(919), SITE(115552), t176801, uint32_t(1)); }); }), t_78062}; call(G.mixc8_3363, undefined, t176797, uint32_t(3)); }); ({ const Value t176803[] = {Value(function(w13092, "", 1, {Value(d2_78076)}, 2))}; invoke(t176802, NM(41), SITE(115553), t176803, uint32_t(1)); }); }), ({ const Value t176804[] = {({ const Value t176807 = ({ const Value t176805 = self; ({ const Value t176806[] = {get(A3_78074, NM(315), SITE(115554))}; invoke(t176805, NM(919), SITE(115555), t176806, uint32_t(1)); }); }); truthy(t176807) ? t176807 : G.ROCK2_3368; }), ({ const Value t176810 = ({ const Value t176808 = self; ({ const Value t176809[] = {get(B12_78075, NM(315), SITE(115556))}; invoke(t176808, NM(919), SITE(115557), t176809, uint32_t(1)); }); }); truthy(t176810) ? t176810 : G.ROCK2_3368; }), t_78062}; call(G.mixc8_3363, undefined, t176804, uint32_t(3)); }), ({ Value t176811 = get(get(self, NM(63), SITE(115558)), NM(351), SITE(115559)); element(t176811, (less(t_78062, Value(0.5), 0) ? a2_78060 : b_78061)); })});
}
}
Value over21_78066 = ({ const Value t176812[] = {w_78059, X_78054}; call(G.over17_3097, undefined, t176812, uint32_t(2)); }); Value F6_78067 = (((less(z_78055, Value(57.0), 1) && !truthy(get(R3_78063, NM(79), SITE(115560)))) && !truthy(({ const Value t176813 = over21_78066; !truthy(t176813) ? t176813 : Value(less(z_78055, Value(280.0), 0)); }))) ? f3603(self, X_78054, z_78055, side7_78057) : null);
(void)(c2_78065 = (truthy(F6_78067) ? ({ const Value t176814[] = {({ const Value t176815 = self; ({ const Value t176816[] = {({ const Value t176817[] = {TX(619)}; call(both_78064, undefined, t176817, uint32_t(1)); })}; invoke(t176815, NM(326), SITE(115561), t176816, uint32_t(1)); }); }), get(F6_78067, NM(110), SITE(115562)), Value((truthy(get(F6_78067, NM(1645), SITE(115563))) ? 1.0 : 0.85))}; call(G.mixc8_3363, undefined, t176814, uint32_t(3)); }) : ({ const Value t176818 = self; ({ const Value t176819[] = {({ const Value t176820[] = {TX(619)}; call(both_78064, undefined, t176820, uint32_t(1)); })}; invoke(t176818, NM(326), SITE(115564), t176819, uint32_t(1)); }); })));
double d_78068 = (less(z_78055, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t176821[] = {get(w_78059, NM(86), SITE(115565)), Value(22.0), Value(std::floor((num(X_78054) / 20.0))), Value(double(i32(num(z_78055)) | i32(0.0)))}; call(G.hash_29, undefined, t176821, uint32_t(4)); })))) : (truthy(over21_78066) ? (0.97 + (0.06 * num(({ const Value t176822[] = {get(w_78059, NM(86), SITE(115566)), Value(22.0), Value(std::floor((num(X_78054) / 20.0))), Value(double(i32(num(z_78055)) | i32(0.0)))}; call(G.hash_29, undefined, t176822, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t176823[] = {get(w_78059, NM(86), SITE(115567)), Value(22.0), Value(std::floor((num(X_78054) / 20.0))), Value(double(i32(num(z_78055)) | i32(0.0)))}; call(G.hash_29, undefined, t176823, uint32_t(4)); }))))));
Value far6_78069 = (truthy(get(R3_78063, NM(1330), SITE(115570))) ? ({ Arr* t176824 = array(2); t176824->push(z_78055); spread(t176824, (truthy(get(R3_78063, NM(1273), SITE(115569))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_78063, NM(1361), SITE(115568))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t176824r = call(G.ease_28, undefined, t176824->a, uint32_t(t176824->n)); keep(t176824); t176824r; }) : Value(0.0));
if (less(far6_78069, Value(0.0), 1)) {
(void)(c2_78065 = ({ const Value t176825[] = {c2_78065, ({ const Value t176826[] = {TX(621)}; call(both_78064, undefined, t176826, uint32_t(1)); }), far6_78069}; call(G.mixc8_3363, undefined, t176825, uint32_t(3)); }));
}
(void)(c2_78065 = listed({Value((num(element(c2_78065, 0.0)) * d_78068)), Value((num(element(c2_78065, 1.0)) * d_78068)), Value((num(element(c2_78065, 2.0)) * d_78068))}));
Value rock3_78070 = ({ const Value t176827[] = {TX(1743)}; call(both_78064, undefined, t176827, uint32_t(1)); });
return made(SHAPE(1883), {c2_78065, rock3_78070, R3_78063, over21_78066, ({ Value t176829; t176829 = ({ const Value t176830 = F6_78067; if (t176830.none()) goto L176828; get(t176830, NM(468), SITE(115571)); }); L176828: t176829; }), ({ Value t176832; t176832 = ({ const Value t176833 = F6_78067; if (t176833.none()) goto L176831; get(t176833, NM(586), SITE(115572)); }); L176831: t176832; }), ({ Value t176835; t176835 = ({ const Value t176836 = F6_78067; if (t176836.none()) goto L176834; get(t176836, NM(602), SITE(115573)); }); L176834: t176835; }), ({ Value t176838; t176838 = ({ const Value t176839 = F6_78067; if (t176839.none()) goto L176837; get(t176839, NM(741), SITE(115574)); }); L176837: t176838; })});
}
// function 104639
Value w13111(const Call& c) { (void)c;     Value a2_78167 = c[0]; Value b_78168 = c[1]; 
return Value(({ Value t177264 = get(a2_78167, NM(64), SITE(115983)); (num(t177264) - num(get(b_78168, NM(64), SITE(115984)))); }));
}
// function 104774
Value w13131(const Call& c) { Globals& G = *now_; (void)c;   const Value t_78264 = c.fn->held_()[0];  Value v_78267 = c[0]; 
return Value((num(v_78267) * (1.32 - (0.32 * num(({ const Value t177357[] = {t_78264, Value(0.8), Value(4.5)}; call(G.ease_28, undefined, t177357, uint32_t(3)); }))))));
}
// spare 108167
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79904 = c[0]; Value x_79905 = c[1]; Value y_79906 = c[2]; Value r_79907 = c[3]; Value t180848 = c[4]; if (t180848.undef()) t180848 = TX(2466); Value hub2_79908 = t180848; 
(void)({ const Value t180849 = P14_79904; ({ const Value t180850[] = {({ const Value t180851[] = {x_79905, y_79906, r_79907}; call(G.ov_3414, undefined, t180851, uint32_t(3)); }), TX(2468)}; invoke(t180849, NM(166), SITE(119087), t180850, uint32_t(2)); }); });
(void)({ const Value t180852 = P14_79904; ({ const Value t180853[] = {({ const Value t180854[] = {x_79905, y_79906, Value((num(r_79907) * 0.97))}; call(G.ov_3414, undefined, t180854, uint32_t(3)); }), Value(0.8), TX(1414), Value(0.8)}; invoke(t180852, NM(168), SITE(119088), t180853, uint32_t(4)); }); });
(void)({ const Value t180855 = P14_79904; ({ const Value t180856[] = {({ const Value t180857[] = {x_79905, y_79906, Value((num(r_79907) * 0.8))}; call(G.ov_3414, undefined, t180857, uint32_t(3)); }), Value(0.7), TX(1414), Value(0.7)}; invoke(t180855, NM(168), SITE(119089), t180856, uint32_t(4)); }); });
(void)({ const Value t180858 = P14_79904; ({ const Value t180859[] = {({ const Value t180860[] = {x_79905, y_79906, Value((num(r_79907) * 0.6))}; call(G.ov_3414, undefined, t180860, uint32_t(3)); }), hub2_79908}; invoke(t180858, NM(166), SITE(119090), t180859, uint32_t(2)); }); });
(void)({ const Value t180861 = P14_79904; ({ const Value t180862[] = {({ const Value t180863[] = {x_79905, y_79906, Value((num(r_79907) * 0.6))}; call(G.ov_3414, undefined, t180863, uint32_t(3)); }), Value((num(y_79906) - (num(r_79907) * 0.6))), add(y_79906, Value((num(r_79907) * 0.6))), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t180861, NM(201), SITE(119091), t180862, uint32_t(4)); }); });
(void)({ const Value t180864 = P14_79904; ({ const Value t180865[] = {({ const Value t180866[] = {x_79905, y_79906, Value((num(r_79907) * 0.2))}; call(G.ov_3414, undefined, t180866, uint32_t(3)); }), TX(2434)}; invoke(t180864, NM(166), SITE(119092), t180865, uint32_t(2)); }); });
{ double i_79909 = 0.0;
for (; (i_79909 < 5.0); (i_79909 = (i_79909 + 1.0))) {
{
double a2_79910 = ((i_79909 * 1.2566) + 0.3);
(void)({ const Value t180868 = P14_79904; ({ const Value t180869[] = {({ const Value t180870[] = {add(x_79905, Value(((std::cos(a2_79910) * num(r_79907)) * 0.34))), add(y_79906, Value(((std::sin(a2_79910) * num(r_79907)) * 0.34))), Value((num(r_79907) * 0.055))}; call(G.ov_3414, undefined, t180870, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t180868, NM(166), SITE(119093), t180869, uint32_t(3)); }); });
}
} }
return undefined;
}
// discs 108460
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79951 = c[0]; Value x_79952 = c[1]; Value r_79953 = c[2]; Value l_79954 = c[3]; Value t181185 = c[4]; if (t181185.undef()) t181185 = TX(2434); Value rim4_79955 = t181185; 
for (Walk t181186(l_79954); t181186.next();) { const Value t181187 = listOf(t181186.now()); Value k_79956 = element(t181187, 0.0); Value y_79957 = element(t181187, 1.0);
{
(void)({ const Value t181188 = P14_79951; ({ const Value t181189[] = {({ const Value t181190[] = {x_79952, y_79957, add(r_79953, Value(1.3))}; call(G.ov_3414, undefined, t181190, uint32_t(3)); }), rim4_79955}; invoke(t181188, NM(76), SITE(119173), t181189, uint32_t(2)); }); });
(void)({ const Value t181191 = P14_79951; ({ const Value t181192[] = {k_79956, ({ const Value t181193[] = {x_79952, y_79957, r_79953}; call(G.ov_3414, undefined, t181193, uint32_t(3)); })}; invoke(t181191, NM(225), SITE(119174), t181192, uint32_t(2)); }); });
if (truthy(({ const Value t181194[] = {P14_79951}; call(G.dim7_3422, undefined, t181194, uint32_t(1)); }))) {
(void)({ const Value t181195 = P14_79951; ({ const Value t181196[] = {({ const Value t181197[] = {x_79952, y_79957, r_79953}; call(G.ov_3414, undefined, t181197, uint32_t(3)); }), Value((num(y_79957) - num(r_79953))), add(y_79957, r_79953), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t181195, NM(1754), SITE(119175), t181196, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 109339
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80101 = c[0]; 
(void)f4310(P14_80101, TX(8442), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t182297 = P14_80101; ({ const Value t182298[] = {TX(1838), TX(8443)}; invoke(t182297, NM(225), SITE(119483), t182298, uint32_t(2)); }); });
(void)({ const Value t182299[] = {P14_80101, ({ const Value t182300[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3415, undefined, t182300, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3438, undefined, t182299, uint32_t(4)); });
(void)({ const Value t182301[] = {P14_80101, ({ const Value t182302[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3415, undefined, t182302, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3438, undefined, t182301, uint32_t(4)); });
(void)({ const Value t182303[] = {P14_80101, Value(51.0)}; call(G.keip_3484, undefined, t182303, uint32_t(2)); });
(void)({ const Value t182304 = P14_80101; ({ const Value t182305[] = {({ const Value t182306[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3414, undefined, t182306, uint32_t(4)); }), TX(1414)}; invoke(t182304, NM(76), SITE(119484), t182305, uint32_t(2)); }); });
(void)f4322(P14_80101, 57.0, 37.0, 2.8);
return undefined;
}
// first 110813
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80368 = c[0]; 
for (Walk t183695(listed({Value(0.0)})); t183695.next();) { Value x_80369 = t183695.now();
{
Value d_80370 = ({ const Value t183696[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3415, undefined, t183696, uint32_t(5)); });
(void)({ const Value t183697 = P14_80368; ({ const Value t183698[] = {d_80370, TX(1345)}; invoke(t183697, NM(166), SITE(119906), t183698, uint32_t(2)); }); });
(void)({ const Value t183699 = P14_80368; ({ const Value t183700[] = {d_80370, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t183699, NM(201), SITE(119907), t183700, uint32_t(4)); }); });
(void)({ const Value t183701 = P14_80368; ({ const Value t183702[] = {d_80370, Value(0.5), TX(2429), Value(0.6)}; invoke(t183701, NM(168), SITE(119908), t183702, uint32_t(4)); }); });
}
}
return undefined;
}
// band3 112383
Value w13796(const Call& c) { (void)c;     Value P14_80699 = c[0]; Value d_80700 = c[1]; Value a2_80701 = c[2]; Value b_80702 = c[3]; Value col_80703 = c[4]; Value q2_80704 = c[5]; 
return ({ const Value t185566 = P14_80699; ({ const Value t185567[] = {d_80700, a2_80701, b_80702, listed({listed({Value(0.0), col_80703, Value(0.0)}), listed({Value(0.5), col_80703, q2_80704}), listed({Value(1.0), col_80703, Value(0.0)})})}; invoke(t185566, NM(201), SITE(120515), t185567, uint32_t(4)); }); });
}
// cut2 116921
Value w13972(const Call& c) { (void)c;     Value d_81780 = c[0]; 
Value t_81781 = ({ const Value t194854 = d_81780; ({ const Value t194855[] = {regex(TX(10433), "g")}; invoke(t194854, NM(1026), SITE(123658), t194855, uint32_t(1)); }); }); Value out8_81782 = Value(array());
Value c2_81783 = TX(1625); Value p_81784 = Value(array());
for (Walk t194856(t_81781); t194856.next();) { Value q2_81785 = t194856.now();
{
if (truthy(({ const Value t194857 = regex(TX(10434), ""); ({ const Value t194858[] = {q2_81785}; invoke(t194857, NM(196), SITE(123659), t194858, uint32_t(1)); }); }))) {
{
(void)(c2_81783 = q2_81785);
continue;
}
}
(void)({ const Value t194859 = p_81784; ({ const Value t194860[] = {Value(num(q2_81785))}; invoke(t194859, NM(5), SITE(123660), t194860, uint32_t(1)); }); });
if (({ Value t194862 = lengthOf(p_81784, SITE(123661)); equal(t194862, ({ Value t194861 = made(SHAPE(1954), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t194861, c2_81783); })); })) {
{
(void)({ const Value t194863 = out8_81782; ({ const Value t194864[] = {listed({c2_81783, p_81784})}; invoke(t194863, NM(5), SITE(123662), t194864, uint32_t(1)); }); });
(void)(p_81784 = Value(array()));
if (equal(c2_81783, TX(1625))) {
(void)(c2_81783 = TX(1878));
}
}
}
}
}
return out8_81782;
}
// seg 118493
Value w14041(const Call& c) { (void)c;     Value p_82181 = c[0]; 
Value s2_82182 = TX(26);
{ double i_82183 = 0.0;
for (; ({ double t197444 = (i_82183 + 1.0); less(Value(t197444), lengthOf(p_82181, SITE(124704)), 0); }); (i_82183 = (i_82183 + 1.0))) {
{
Value b_82184 = element(p_82181, i_82183); Value c2_82185 = element(p_82181, (i_82183 + 1.0)); Value a2_82186 = (truthy(element(b_82184, 2.0)) ? null : element(p_82181, (i_82183 - 1.0))); Value d_82187 = (truthy(element(c2_82185, 2.0)) ? null : element(p_82181, (i_82183 + 2.0))); double L2_82188 = ({ double t197447 = ({ Value t197445 = element(c2_82185, 0.0); (num(t197445) - num(element(b_82184, 0.0))); }); Jhypot(t197447, ({ Value t197446 = element(c2_82185, 1.0); (num(t197446) - num(element(b_82184, 1.0))); })); }); Value u_82190 = f14042(a2_82186, b_82184, c2_82185, L2_82188); Value v_82191 = f14042(b_82184, c2_82185, d_82187, L2_82188);
(void)(s2_82182 = ({ Value t197456 = s2_82182; add(t197456, glue({TX(922), ({ const Value t197454 = ({ const Value t197452 = listed({({ Value t197448 = element(b_82184, 0.0); add(t197448, element(u_82190, 0.0)); }), ({ Value t197449 = element(b_82184, 1.0); add(t197449, element(u_82190, 1.0)); }), Value(({ Value t197450 = element(c2_82185, 0.0); (num(t197450) - num(element(v_82191, 0.0))); })), Value(({ Value t197451 = element(c2_82185, 1.0); (num(t197451) - num(element(v_82191, 1.0))); })), element(c2_82185, 0.0), element(c2_82185, 1.0)}); ({ const Value t197453[] = {Value(function(w14043, "", 1, {}, 2))}; invoke(t197452, NM(41), SITE(124705), t197453, uint32_t(1)); }); }); ({ const Value t197455[] = {TX(25)}; invoke(t197454, NM(42), SITE(124706), t197455, uint32_t(1)); }); })})); }));
}
} }
return s2_82182;
}
// rr 118512
Value w14048(const Call& c) { (void)c;     Value x_82210 = c[0]; Value y_82211 = c[1]; Value w_82212 = c[2]; Value h4_82213 = c[3]; Value t197482 = c[4]; if (t197482.undef()) t197482 = Value(1.0); Value r_82214 = t197482; 
return glue({TX(1625), add(x_82210, r_82214), TX(25), y_82211, TX(2426), Value((num(add(x_82210, w_82212)) - num(r_82214))), TX(25), y_82211, TX(8303), add(x_82210, w_82212), TX(25), y_82211, TX(190), add(x_82210, w_82212), TX(25), add(y_82211, r_82214), TX(2426), add(x_82210, w_82212), TX(25), Value((num(add(y_82211, h4_82213)) - num(r_82214))), TX(8303), add(x_82210, w_82212), TX(25), add(y_82211, h4_82213), TX(190), Value((num(add(x_82210, w_82212)) - num(r_82214))), TX(25), add(y_82211, h4_82213), TX(2426), add(x_82210, r_82214), TX(25), add(y_82211, h4_82213), TX(8303), x_82210, TX(25), add(y_82211, h4_82213), TX(190), x_82210, TX(25), Value((num(add(y_82211, h4_82213)) - num(r_82214))), TX(2426), x_82210, TX(25), add(y_82211, r_82214), TX(8303), x_82210, TX(25), y_82211, TX(190), add(x_82210, r_82214), TX(25), y_82211, TX(2427)});
}
// bonnet 120026
Value w14113(const Call& c) { (void)c;     Value P14_82590 = c[0]; 
(void)({ const Value t200138 = P14_82590; ({ const Value t200139[] = {TX(11513), TX(1414)}; invoke(t200138, NM(166), SITE(125740), t200139, uint32_t(2)); }); });
Value d_82591 = TX(11514);
(void)({ const Value t200140 = P14_82590; ({ const Value t200141[] = {d_82591, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.5), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t200140, NM(201), SITE(125741), t200141, uint32_t(4)); }); });
(void)({ const Value t200142 = P14_82590; ({ const Value t200143[] = {d_82591, Value(0.35), TX(2429), Value(0.5)}; invoke(t200142, NM(168), SITE(125742), t200143, uint32_t(4)); }); });
(void)({ const Value t200144 = P14_82590; ({ const Value t200145[] = {TX(11515), TX(1414)}; invoke(t200144, NM(166), SITE(125743), t200145, uint32_t(2)); }); });
(void)({ const Value t200146 = P14_82590; ({ const Value t200147[] = {TX(11516), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t200146, NM(168), SITE(125744), t200147, uint32_t(4)); }); });
return undefined;
}
// rear 122106
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83169 = c[0]; 
(void)({ const Value t203764 = P14_83169; ({ const Value t203765[] = {({ const Value t203766[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3572, undefined, t203766, uint32_t(4)); }), TX(1414)}; invoke(t203764, NM(166), SITE(127142), t203765, uint32_t(2)); }); });
(void)({ const Value t203767 = P14_83169; ({ const Value t203768[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t203767, NM(518), SITE(127143), t203768, uint32_t(3)); }); });
(void)({ const Value t203769 = P14_83169; ({ const Value t203770[] = {({ const Value t203771[] = {TX(12234)}; call(G.half2_3567, undefined, t203771, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t203769, NM(201), SITE(127144), t203770, uint32_t(4)); }); });
(void)({ const Value t203772 = P14_83169; ({ const Value t203773[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203772, NM(720), SITE(127145), t203773, uint32_t(5)); }); });
(void)({ const Value t203774[] = {P14_83169, ({ const Value t203775[] = {G.E47r_3701}; call(G.half2_3567, undefined, t203775, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3574, undefined, t203774, uint32_t(6)); });
{
Value q2_83170 = ({ const Value t203776[] = {TX(12235)}; call(G.half2_3567, undefined, t203776, uint32_t(1)); });
(void)({ const Value t203777 = P14_83169; ({ const Value t203778[] = {q2_83170, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203777, NM(166), SITE(127146), t203778, uint32_t(2)); }); });
(void)({ const Value t203779 = P14_83169; ({ const Value t203780[] = {q2_83170, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t203779, NM(201), SITE(127147), t203780, uint32_t(4)); }); });
}
(void)({ const Value t203781 = P14_83169; ({ const Value t203782[] = {({ const Value t203783[] = {TX(12236)}; call(G.half2_3567, undefined, t203783, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t203781, NM(201), SITE(127148), t203782, uint32_t(4)); }); });
(void)({ const Value t203784 = P14_83169; ({ const Value t203785[] = {({ const Value t203786[] = {TX(12237)}; call(G.half2_3567, undefined, t203786, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t203784, NM(166), SITE(127149), t203785, uint32_t(2)); }); });
(void)({ const Value t203787 = P14_83169; ({ const Value t203788[] = {({ const Value t203789[] = {TX(12238)}; call(G.half2_3567, undefined, t203789, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t203787, NM(201), SITE(127150), t203788, uint32_t(4)); }); });
(void)({ const Value t203790 = P14_83169; ({ const Value t203791[] = {({ const Value t203792[] = {TX(12239)}; call(G.shut_3569, undefined, t203792, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t203790, NM(76), SITE(127151), t203791, uint32_t(3)); }); });
(void)({ const Value t203793 = P14_83169; ({ const Value t203794[] = {({ const Value t203795[] = {TX(12240)}; call(G.shut_3569, undefined, t203795, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203793, NM(1754), SITE(127152), t203794, uint32_t(4)); }); });
(void)({ const Value t203796 = P14_83169; ({ const Value t203797[] = {({ const Value t203798[] = {TX(12241)}; call(G.run4_3570, undefined, t203798, uint32_t(1)); }), Value(0.7), TX(1413), Value(0.85)}; invoke(t203796, NM(1753), SITE(127153), t203797, uint32_t(4)); }); });
(void)({ const Value t203799 = P14_83169; ({ const Value t203800[] = {({ const Value t203801[] = {TX(12242)}; call(G.half2_3567, undefined, t203801, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t203799, NM(201), SITE(127154), t203800, uint32_t(4)); }); });
for (Walk t203802(listed({Value(89.2), Value(90.6)})); t203802.next();) { Value y_83171 = t203802.now();
(void)({ const Value t203803 = P14_83169; ({ const Value t203804[] = {({ const Value t203805[] = {glue({TX(8913), add(y_83171, Value(0.3)), TX(12243), y_83171, TX(12244), Value((num(y_83171) - 0.3))})}; call(G.arch2_3568, undefined, t203805, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t203803, NM(168), SITE(127155), t203804, uint32_t(4)); }); });
}
(void)({ const Value t203806 = P14_83169; ({ const Value t203807[] = {({ const Value t203808[] = {TX(12245)}; call(G.half2_3567, undefined, t203808, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t203806, NM(201), SITE(127156), t203807, uint32_t(4)); }); });
(void)({ const Value t203809 = P14_83169; ({ const Value t203810[] = {({ const Value t203811[] = {TX(12246)}; call(G.run4_3570, undefined, t203811, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t203809, NM(168), SITE(127157), t203810, uint32_t(4)); }); });
(void)({ const Value t203812 = P14_83169; ({ const Value t203813[] = {({ const Value t203814[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3572, undefined, t203814, uint32_t(5)); }), TX(1414), Value(0.9)}; invoke(t203812, NM(76), SITE(127158), t203813, uint32_t(3)); }); });
(void)({ const Value t203815 = P14_83169; ({ const Value t203816[] = {TX(1838), ({ const Value t203817[] = {TX(12247)}; call(G.shut_3569, undefined, t203817, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t203815, NM(225), SITE(127159), t203816, uint32_t(3)); }); });
(void)({ const Value t203818 = P14_83169; ({ const Value t203819[] = {TX(23), ({ const Value t203820[] = {TX(12248)}; call(G.shut_3569, undefined, t203820, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t203818, NM(225), SITE(127160), t203819, uint32_t(3)); }); });
(void)({ const Value t203821 = P14_83169; ({ const Value t203822[] = {TX(2459), ({ const Value t203823[] = {TX(12249)}; call(G.shut_3569, undefined, t203823, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t203821, NM(225), SITE(127161), t203822, uint32_t(3)); }); });
(void)({ const Value t203824[] = {P14_83169, ({ const Value t203825[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3572, undefined, t203825, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens_3700, undefined, t203824, uint32_t(4)); });
for (Walk t203826(listed({Value(61.6), Value(64.6)})); t203826.next();) { Value y_83172 = t203826.now();
(void)({ const Value t203827 = P14_83169; ({ const Value t203828[] = {glue({TX(8892), y_83172, TX(12250)}), Value(0.25), TX(1414), Value(0.35)}; invoke(t203827, NM(1753), SITE(127162), t203828, uint32_t(4)); }); });
}
(void)({ const Value t203829 = P14_83169; ({ const Value t203830[] = {({ const Value t203831[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3571, undefined, t203831, uint32_t(3)); }), TX(1413), Value(0.9)}; invoke(t203829, NM(166), SITE(127163), t203830, uint32_t(3)); }); });
(void)({ const Value t203832 = P14_83169; ({ const Value t203833[] = {({ const Value t203834[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3571, undefined, t203834, uint32_t(3)); }), TX(1414)}; invoke(t203832, NM(166), SITE(127164), t203833, uint32_t(2)); }); });
(void)({ const Value t203835 = P14_83169; ({ const Value t203836[] = {({ const Value t203837[] = {TX(12251)}; call(G.half2_3567, undefined, t203837, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1413)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t203835, NM(201), SITE(127165), t203836, uint32_t(4)); }); });
(void)({ const Value t203838 = P14_83169; ({ const Value t203839[] = {({ const Value t203840[] = {TX(12252)}; call(G.half2_3567, undefined, t203840, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203838, NM(201), SITE(127166), t203839, uint32_t(4)); }); });
(void)({ const Value t203841 = P14_83169; ({ const Value t203842[] = {({ const Value t203843[] = {TX(12251)}; call(G.half2_3567, undefined, t203843, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t203841, NM(168), SITE(127167), t203842, uint32_t(4)); }); });
(void)({ const Value t203844 = P14_83169; ({ const Value t203845[] = {({ const Value t203846[] = {TX(12253)}; call(G.half2_3567, undefined, t203846, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t203844, NM(166), SITE(127168), t203845, uint32_t(3)); }); });
(void)({ const Value t203847 = P14_83169; ({ const Value t203848[] = {({ const Value t203849[] = {TX(12254)}; call(G.half2_3567, undefined, t203849, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t203847, NM(201), SITE(127169), t203848, uint32_t(4)); }); });
(void)({ const Value t203850 = P14_83169; ({ const Value t203851[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t203850, NM(547), SITE(127170), t203851, uint32_t(4)); }); });
(void)({ const Value t203852 = P14_83169; ({ const Value t203853[] = {({ const Value t203854[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3571, undefined, t203854, uint32_t(3)); }), TX(1414), Value(0.85)}; invoke(t203852, NM(76), SITE(127171), t203853, uint32_t(3)); }); });
(void)({ const Value t203855 = P14_83169; ({ const Value t203856[] = {({ const Value t203857[] = {TX(12255)}; call(G.arch2_3568, undefined, t203857, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.7)}; invoke(t203855, NM(168), SITE(127172), t203856, uint32_t(4)); }); });
(void)({ const Value t203858 = P14_83169; ({ const Value t203859[] = {({ const Value t203860[] = {TX(12256)}; call(G.run4_3570, undefined, t203860, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t203858, NM(1753), SITE(127173), t203859, uint32_t(4)); }); });
return undefined;
}
// function 123172
Value w14225(const Call& c) { (void)c;     Value v_83390 = c[0]; 
return Value(Jmin(255.0, num(add(v_83390, Value(60.0)))));
}
// dim8 123807
Value w14247(const Call& c) { (void)c;     Value P14_83572 = c[0]; Value d_83573 = c[1]; Value w_83574 = c[2]; Value a2_83575 = c[3]; 
if (!truthy(get(get(P14_83572, NM(94), SITE(128284)), NM(361), SITE(128285)))) {
(void)({ const Value t207068 = P14_83572; ({ const Value t207069[] = {d_83573, w_83574, TX(1414), a2_83575}; invoke(t207068, NM(1753), SITE(128286), t207069, uint32_t(4)); }); });
}
return undefined;
}
// draw 123986
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83732 = c[0]; Value L2_83733 = c[1]; Value X_83734 = c[2]; 
const Value t207466 = listOf(({ const Value t207465[] = {P14_83732, L2_83733, X_83734, made(SHAPE(1962), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207465, uint32_t(4)); })); Value x_83735 = element(t207466, 0.0); Value y_83736 = element(t207466, 1.0);
(void)({ const Value t207467[] = {P14_83732, ({ const Value t207468[] = {Value((num(x_83735) * 0.66)), Value(0.0), Value((num(x_83735) * 0.44)), y_83736}; call(G.between4_3742, undefined, t207468, uint32_t(4)); }), Value(0.0), y_83736, Value(0.07)}; call(G.raise_3735, undefined, t207467, uint32_t(5)); });
(void)({ const Value t207469[] = {P14_83732, ({ const Value t207470[] = {Value((num(x_83735) * 0.66)), Value(0.0), Value((num(x_83735) * 0.44)), y_83736}; call(G.two5_3740, undefined, t207470, uint32_t(4)); }), Value(0.36)}; call(G.fold_3734, undefined, t207469, uint32_t(3)); });
(void)({ const Value t207471[] = {P14_83732, Value((num(x_83735) * 0.34)), Value((num(L2_83733) * 0.38))}; call(G.jets_3739, undefined, t207471, uint32_t(3)); });
return undefined;
}
// draw 124120
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83821 = c[0]; Value L2_83822 = c[1]; Value X_83823 = c[2]; 
const Value t207692 = listOf(({ const Value t207691[] = {P14_83821, L2_83822, X_83823, made(SHAPE(1962), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207691, uint32_t(4)); })); Value x_83824 = element(t207692, 0.0); Value y_83825 = element(t207692, 1.0);
(void)({ const Value t207693[] = {P14_83821, ({ const Value t207694[] = {Value((num(x_83824) * 1.1)), Value(0.0), Value((num(x_83824) * 0.92)), y_83825, Value(3.0)}; call(G.between4_3742, undefined, t207694, uint32_t(5)); }), Value(0.0), y_83825, Value(0.07)}; call(G.raise_3735, undefined, t207693, uint32_t(5)); });
(void)({ const Value t207695[] = {P14_83821, ({ const Value t207696[] = {Value((num(x_83824) * 1.4)), Value(0.0), Value((num(x_83824) * 1.34)), y_83825, Value(5.0)}; call(G.two5_3740, undefined, t207696, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3734, undefined, t207695, uint32_t(4)); });
(void)({ const Value t207697[] = {P14_83821, Value((num(x_83824) * 1.42)), Value((num(x_83824) * 1.4)), Value(0.0), add(L2_83822, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1959), {Value(5.0)})}; call(G.wing2_3730, undefined, t207697, uint32_t(8)); });
(void)({ const Value t207698[] = {P14_83821, Value((num(x_83824) * 0.62)), Value((num(x_83824) * 0.42)), Value(0.0), Value((num(L2_83822) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1969), {Value(14.0)})}; call(G.swell_3729, undefined, t207698, uint32_t(8)); });
Value D9_83826 = glue({TX(1625), ({ const Value t207699[] = {Value(((-num(x_83824)) * 0.6))}; call(G.N5_3728, undefined, t207699, uint32_t(1)); }), TX(12851), ({ const Value t207700[] = {Value(((-num(x_83824)) * 0.445))}; call(G.N5_3728, undefined, t207700, uint32_t(1)); }), TX(25), ({ const Value t207701[] = {Value((num(L2_83822) * 0.258))}; call(G.N5_3728, undefined, t207701, uint32_t(1)); }), TX(8303), ({ const Value t207702[] = {Value(((-num(x_83824)) * 0.42))}; call(G.N5_3728, undefined, t207702, uint32_t(1)); }), TX(25), ({ const Value t207703[] = {Value((num(L2_83822) * 0.3))}; call(G.N5_3728, undefined, t207703, uint32_t(1)); }), TX(190), ({ const Value t207704[] = {Value(((-num(x_83824)) * 0.34))}; call(G.N5_3728, undefined, t207704, uint32_t(1)); }), TX(25), ({ const Value t207705[] = {Value((num(L2_83822) * 0.305))}; call(G.N5_3728, undefined, t207705, uint32_t(1)); }), TX(2444), ({ const Value t207706[] = {Value((num(L2_83822) * 0.324))}; call(G.N5_3728, undefined, t207706, uint32_t(1)); }), TX(190), ({ const Value t207707[] = {Value((num(x_83824) * 0.34))}; call(G.N5_3728, undefined, t207707, uint32_t(1)); }), TX(25), ({ const Value t207708[] = {Value((num(L2_83822) * 0.305))}; call(G.N5_3728, undefined, t207708, uint32_t(1)); }), TX(8303), ({ const Value t207709[] = {Value((num(x_83824) * 0.42))}; call(G.N5_3728, undefined, t207709, uint32_t(1)); }), TX(25), ({ const Value t207710[] = {Value((num(L2_83822) * 0.3))}; call(G.N5_3728, undefined, t207710, uint32_t(1)); }), TX(190), ({ const Value t207711[] = {Value((num(x_83824) * 0.445))}; call(G.N5_3728, undefined, t207711, uint32_t(1)); }), TX(25), ({ const Value t207712[] = {Value((num(L2_83822) * 0.258))}; call(G.N5_3728, undefined, t207712, uint32_t(1)); }), TX(2426), ({ const Value t207713[] = {Value((num(x_83824) * 0.6))}; call(G.N5_3728, undefined, t207713, uint32_t(1)); }), TX(12852)});
(void)({ const Value t207714 = P14_83821; ({ const Value t207715[] = {add(D9_83826, TX(2427)), Value(3.0), Value((num(L2_83822) * 0.32)), listed({listed({Value(0.0), TX(1414), Value(0.85)}), listed({Value(0.35), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t207714, NM(201), SITE(128393), t207715, uint32_t(4)); }); });
(void)({ const Value t207716 = P14_83821; ({ const Value t207717[] = {D9_83826, Value(0.5), TX(1414), Value(0.7)}; invoke(t207716, NM(168), SITE(128394), t207717, uint32_t(4)); }); });
return undefined;
}
// function 124562
Value w14377(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_84203 = c.fn->held_()[0]; const Value tail3_84204 = c.fn->held_()[1];  Value t_84205 = c[0]; 
return ({ const Value t208390 = G.SHAPES3_3759; const Value t208391 = element(t208390, element(element(G.OUT2_1422, place8_84203), 0.0)); ({ const Value t208392[] = {({ const Value t208393[] = {t_84205}; construct(G.Shape_3756, t208393, uint32_t(1)); }), t_84205, tail3_84204}; call(t208391, t208390, t208392, uint32_t(3)); }); });
}
// far 125574
Value w14487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_84635 = c[0]; Value wide4_84636 = c[1]; Value O2_84637 = c[2]; 
Value gl_84638 = get(self, NM(286), SITE(129722)); Value N8_84639 = get(get(get(self, NM(1369), SITE(129723)), NM(1740), SITE(129724)), NM(183), SITE(129725));
(void)({ const Value t209522 = gl_84638; ({ const Value t209523[] = {TX(8020), made(SHAPE(425), {Value(0.0)})}; invoke(t209522, NM(573), SITE(129726), t209523, uint32_t(2)); }); });
Box* was_84640 = box(null);

for (Walk t209524(({ const Value t209526 = ({ Arr* t209525 = array(1); spread(t209525, wide4_84636); Value{t209525}; }); ({ const Value t209527[] = {Value(function(w14489, "", 2, {}, 2))}; invoke(t209526, NM(21), SITE(129727), t209527, uint32_t(1)); }); })); t209524.next();) { Value q2_84646 = t209524.now();
{ Value n3_84647 = lengthOf(get(q2_84646, NM(419), SITE(129728)), SITE(129729));
for (; truthy(({ const double t209529 = num(n3_84647); n3_84647 = Value((t209529 - 1.0)); t209529; })); ) {
{
Value i_84648 = ({ Value t209530 = get(q2_84646, NM(419), SITE(129730)); element(t209530, n3_84647); });
if ((!truthy(({ Value t209532; t209532 = ({ const Value t209533 = i_84648; if (t209533.none()) goto L209531; get(t209533, NM(200), SITE(129731)); }); L209531: t209532; })) || !equal(get(get(i_84648, NM(200), SITE(129732)), NM(9), SITE(129733)), TX(8020)))) {
continue;
}
Value f3_84649 = ({ const Value t209534 = N8_84639; ({ const Value t209535[] = {Value(std::floor(({ Value t209536 = get(i_84648, NM(90), SITE(129734)); (num(t209536) / G.CHUNK_3188); })))}; invoke(t209534, NM(159), SITE(129735), t209535, uint32_t(1)); }); });
if (truthy(({ Value t209538; t209538 = ({ const Value t209540 = ({ const Value t209539 = f3_84649; if (t209539.none()) goto L209537; get(t209539, NM(419), SITE(129736)); }); ({ const Value t209541[] = {Value(function(w14490, "", 1, {}, 2))}; invoke(t209540, NM(8), SITE(129737), t209541, uint32_t(1)); }); }); L209537: t209538; }))) {
continue;
}
(void)f14488(q2_84646, i_84648, was_84640, gl_84638, O2_84637);
}
} }
}
for (Walk t209542(near13_84635); t209542.next();) { Value q2_84651 = t209542.now();
for (Walk t209543(get(q2_84651, NM(419), SITE(129738))); t209543.next();) { Value i_84652 = t209543.now();
if (truthy(({ const Value t209548 = ({ const Value t209547 = ({ Value t209545; t209545 = ({ const Value t209546 = i_84652; if (t209546.none()) goto L209544; get(t209546, NM(200), SITE(129739)); }); L209544: t209545; }); !truthy(t209547) ? t209547 : get(i_84652, NM(104), SITE(129740)); }); !truthy(t209548) ? t209548 : Value(equal(get(get(i_84652, NM(200), SITE(129741)), NM(9), SITE(129742)), TX(8020))); }))) {
(void)f14488(q2_84651, i_84652, was_84640, gl_84638, O2_84637);
}
}
}
(void)({ const Value t209549 = self; invoke(t209549, NM(1564), SITE(129743), nullptr, uint32_t(0)); });
return undefined;
}
// step 126452
Value w14540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85072 = c[0]; Value K_85073 = c[1]; Value st4_85074 = c[2]; 
Value w_85075 = get(A3_85072, NM(30), SITE(130668)); Value land_85076 = get(K_85073, NM(63), SITE(130669)); Value s2_85077 = get(st4_85074, NM(64), SITE(130670)); Value v_85078 = ({ const Value t210666 = get(st4_85074, NM(150), SITE(130671)); truthy(t210666) ? t210666 : Value(0.0); }); Value time_85079 = ({ const Value t210667 = get(st4_85074, NM(105), SITE(130672)); truthy(t210667) ? t210667 : Value(0.0); }); Value L2_85080 = get(K_85073, NM(154), SITE(130673)); Value here3_85081 = get(K_85073, NM(102), SITE(130674)); Value off3_85082 = ({ const Value t210668 = get(st4_85074, NM(833), SITE(130675)); truthy(t210668) ? t210668 : Value(0.0); }); Value len_85083 = ({ const Value t210669 = get(st4_85074, NM(11), SITE(130676)); truthy(t210669) ? t210669 : Value(4.5); }); bool xmas_85084 = (less(get(K_85073, NM(308), SITE(130677)), Value(332.0), 1) && less(get(K_85073, NM(308), SITE(130678)), Value(359.0), 0)); Value dt_85085 = ({ const Value t210670[] = {Value((num(time_85079) - num(({ const Value t210671 = get(self, NM(105), SITE(130679)); !t210671.none() ? t210671 : time_85079; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t210670, uint32_t(3)); });
(void)({ const Value t210672 = time_85079; set(self, NM(105), t210672, SITE(130680)); t210672; });
(void)({ const Value t210673 = dt_85085; set(self, NM(2309), t210673, SITE(130681)); t210673; });
Value hit2_85086 = ({ Value t210675; t210675 = ({ const Value t210677 = ({ const Value t210676 = get(land_85076, NM(560), SITE(130682)); if (t210676.none()) goto L210674; get(t210676, NM(958), SITE(130683)); }); if (t210677.none()) goto L210674; get(t210677, NM(2154), SITE(130684)); }); L210674: t210675; });
if (truthy(({ const Value t210679 = ({ const Value t210678 = hit2_85086; !truthy(t210678) ? t210678 : Value(!equal(hit2_85086, get(self, NM(836), SITE(130685)))); }); !truthy(t210679) ? t210679 : Value(!truthy(get(w_85075, NM(71), SITE(130686)))); }))) {
{
(void)({ const Value t210680 = self; const Value t210682 = get(t210680, NM(521), SITE(130687)); const Value t210683 = add(t210682, Value(({ double t210684 = (num(get(hit2_85086, NM(91), SITE(130688))) * 0.045); (t210684 * num(get(hit2_85086, NM(1288), SITE(130689)))); }))); set(t210680, NM(521), t210683, SITE(130690)); t210683; });
(void)({ const Value t210685 = self; const Value t210687 = get(t210685, NM(578), SITE(130691)); const double t210688 = (num(t210687) - (0.016 * num(get(hit2_85086, NM(1288), SITE(130692))))); set(t210685, NM(578), Value(t210688), SITE(130693)); t210688; });
}
}
(void)({ const Value t210689 = hit2_85086; set(self, NM(836), t210689, SITE(130694)); t210689; });
Value race_85087 = ({ const Value t210691 = get(w_85075, NM(71), SITE(130695)); !truthy(t210691) ? t210691 : ({ const Value t210690 = get(st4_85074, NM(71), SITE(130696)); truthy(t210690) ? t210690 : Value(object()); }); }); Value R3_85088 = ({ Value t210693; t210693 = ({ const Value t210694 = race_85087; if (t210694.none()) goto L210692; get(t210694, NM(1718), SITE(130697)); }); L210692: t210693; });
if (truthy(race_85087)) {
{
Value q2_85094 = ({ const Value t210696 = self; Value t210695 = get(t210696, NM(3115), SITE(130698)); if (!truthy(t210695)) { t210695 = made(SHAPE(2007), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t210696, NM(3115), t210695, SITE(130699)); } t210695; });
if (truthy(R3_85088)) {
(void)({ const Value t210697 = global(NM(2), SITE(130700)); ({ const Value t210698[] = {q2_85094, made(SHAPE(2008), {get(R3_85088, NM(9), SITE(130701)), get(R3_85088, NM(1002), SITE(130702)), ({ const Value t210699 = get(R3_85088, NM(515), SITE(130703)); truthy(t210699) ? t210699 : Value(0.0); }), ({ const Value t210700 = get(R3_85088, NM(150), SITE(130704)); truthy(t210700) ? t210700 : Value(0.0); }), ({ double t210708 = ({ Value t210703 = ({ Value t210701 = get(get(w_85075, NM(71), SITE(130705)), NM(64), SITE(130706)); add(t210701, get(R3_85088, NM(1716), SITE(130707))); }); (num(t210703) - (num(lengthOf(({ Value t210702 = G.ART_1167; element(t210702, get(R3_85088, NM(9), SITE(130708))); }), SITE(130709))) / 2.0)); }); add(Value(t210708), ({ const Value t210707 = ({ Value t210705; t210705 = get(({ const Value t210706 = get(R3_85088, NM(1422), SITE(130710)); if (t210706.none()) goto L210704; get(t210706, NM(584), SITE(130711)); }), NM(345), SITE(130712)); L210704: t210705; }); truthy(t210707) ? t210707 : Value(0.0); })); }), get(R3_85088, NM(1422), SITE(130713))})}; invoke(t210697, NM(406), SITE(130714), t210698, uint32_t(2)); }); });
}
if (truthy(({ const Value t210718 = get(q2_85094, NM(3116), SITE(130715)); !truthy(t210718) ? t210718 : Value(({ Value t210717 = get(q2_85094, NM(1181), SITE(130716)); !equal(t210717, ({ Value t210716 = add(({ Value t210710; t210710 = ({ const Value t210711 = R3_85088; if (t210711.none()) goto L210709; get(t210711, NM(9), SITE(130717)); }); L210709: t210710; }), TX(103)); add(t210716, ({ Value t210713; t210713 = ({ const Value t210715 = ({ const Value t210714 = R3_85088; if (t210714.none()) goto L210712; get(t210714, NM(1002), SITE(130718)); }); if (t210715.none()) goto L210712; get(t210715, NM(110), SITE(130719)); }); L210712: t210713; })); })); })); }))) {
(void)({ const Value t210719 = null; set(q2_85094, NM(3116), t210719, SITE(130720)); t210719; });
}
(void)({ const Value t210728 = ({ Value t210727 = add(({ Value t210721; t210721 = ({ const Value t210722 = R3_85088; if (t210722.none()) goto L210720; get(t210722, NM(9), SITE(130721)); }); L210720: t210721; }), TX(103)); add(t210727, ({ Value t210724; t210724 = ({ const Value t210726 = ({ const Value t210725 = R3_85088; if (t210725.none()) goto L210723; get(t210725, NM(1002), SITE(130722)); }); if (t210726.none()) goto L210723; get(t210726, NM(110), SITE(130723)); }); L210723: t210724; })); }); set(q2_85094, NM(1181), t210728, SITE(130724)); t210728; });
(void)({ const Value t210729 = made(SHAPE(2009), {(truthy(R3_85088) ? listed({q2_85094}) : Value(array())), Value(0.0), made(SHAPE(2010), {Value(0.0)}), made(SHAPE(524), {Value(false)})}); set(self, NM(809), t210729, SITE(130725)); t210729; });
}
} else {
(void)({ Value t210731; t210731 = ({ const Value t210732 = get(w_85075, NM(1374), SITE(130726)); if (t210732.none()) goto L210730; ({ const Value t210733[] = {made(SHAPE(359), {Value((less(get(get(land_85076, NM(560), SITE(130727)), NM(904), SITE(130728)), Value(0.5), 1) && less(get(get(land_85076, NM(560), SITE(130729)), NM(1376), SITE(130730)), Value(2.0), 0))), s2_85077, v_85078, time_85079, len_85083, get(L2_85080, NM(189), SITE(130731)), here3_85081, get(K_85073, NM(308), SITE(130732)), get(get(land_85076, NM(560), SITE(130733)), NM(168), SITE(130734)), get(land_85076, NM(1317), SITE(130735))})}; invoke(t210732, NM(376), SITE(130736), t210733, uint32_t(1)); }); }); L210730: t210731; });
}
if (!truthy(race_85087)) {
(void)({ const Value t210734 = s2_85077; set(get(land_85076, NM(560), SITE(130737)), NM(64), t210734, SITE(130738)); t210734; });
}
Value T4_85089 = (truthy(race_85087) ? get(self, NM(809), SITE(130739)) : ({ const Value t210738 = ({ const Value t210735 = get(land_85076, NM(560), SITE(130740)); ({ const Value t210736[] = {made(SHAPE(360), {get(st4_85074, NM(9), SITE(130741)), s2_85077, v_85078, time_85079, get(L2_85080, NM(189), SITE(130742)), ({ const Value t210737 = get(st4_85074, NM(560), SITE(130743)); !t210737.none() ? t210737 : Value(1.0); }), get(st4_85074, NM(401), SITE(130744)), made(SHAPE(361), {G.ART_1167}), Value(less(off3_85082, Value(0.4), 1)), get(st4_85074, NM(1269), SITE(130745)), off3_85082, made(SHAPE(362), {get(K_85073, NM(1295), SITE(130746)), get(K_85073, NM(1356), SITE(130747))}), get(st4_85074, NM(1378), SITE(130748)), len_85083, get(st4_85074, NM(104), SITE(130749)), get(st4_85074, NM(1379), SITE(130750)), made(SHAPE(363), {get(K_85073, NM(307), SITE(130751)), Value(xmas_85084)}), Value(true), Value(900.0)})}; invoke(t210735, NM(376), SITE(130752), t210736, uint32_t(1)); }); }); set(self, NM(809), t210738, SITE(130753)); t210738; }));
if (!truthy(race_85087)) {
(void)({ const Value t210739 = get(land_85076, NM(1382), SITE(130754)); ({ const Value t210740[] = {made(SHAPE(364), {s2_85077, v_85078, get(st4_85074, NM(576), SITE(130755)), time_85079, get(st4_85074, NM(420), SITE(130756)), len_85083, off3_85082, Value(((!!truthy(({ Value t210742; t210742 = ({ const Value t210743 = get(st4_85074, NM(420), SITE(130757)); if (t210743.none()) goto L210741; get(t210743, NM(501), SITE(130758)); }); L210741: t210742; })) && (std::fabs(num(v_85078)) < 0.3)) && less(off3_85082, Value(9.0), 1))), made(SHAPE(363), {get(K_85073, NM(307), SITE(130759)), Value(xmas_85084)})})}; invoke(t210739, NM(376), SITE(130760), t210740, uint32_t(1)); }); });
}
Value out8_85090 = get(T4_85089, NM(904), SITE(130761)); Value side7_85091 = add(Value((-num(({ const Value t210744[] = {({ const Value t210745 = w_85075; ({ const Value t210746[] = {s2_85077}; invoke(t210745, NM(98), SITE(130762), t210746, uint32_t(1)); }); }), out8_85090}; call(G.oursAt_41, undefined, t210744, uint32_t(2)); })))), off3_85082);
Value vs_85092 = (less(dt_85085, Value(0.0), 1) ? Value(((num(side7_85091) - num(get(self, NM(91), SITE(130763)))) / num(dt_85085))) : ({ const Value t210747 = get(self, NM(3117), SITE(130764)); truthy(t210747) ? t210747 : Value(0.0); }));
(void)({ const Value t210748 = side7_85091; set(self, NM(91), t210748, SITE(130765)); t210748; });
if (less(dt_85085, Value(0.0), 1)) {
{
Value va_85095 = ({ const Value t210749[] = {vs_85092, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t210749, uint32_t(3)); }); Value lat2_85096 = ({ Value t210755 = ({ const Value t210750[] = {Value(((num(va_85095) - num(({ const Value t210751 = get(self, NM(3117), SITE(130766)); truthy(t210751) ? t210751 : Value(0.0); }))) / num(dt_85085))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t210750, uint32_t(3)); }); add(t210755, Value(({ double t210754 = (num(v_85078) * num(v_85078)); (t210754 * num(get(({ const Value t210752 = get(A3_85072, NM(1415), SITE(130767)); ({ const Value t210753[] = {s2_85077, Value(object())}; invoke(t210752, NM(6), SITE(130768), t210753, uint32_t(2)); }); }), NM(117), SITE(130769)))); }))); }); Value a2_85097 = ({ const Value t210756[] = {Value(((num(v_85078) - num(({ const Value t210757 = get(self, NM(150), SITE(130770)); !t210757.none() ? t210757 : v_85078; }))) / num(dt_85085))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t210756, uint32_t(3)); });
(void)({ const Value t210762 = ({ Value t210761 = ({ const Value t210758 = get(self, NM(3117), SITE(130771)); truthy(t210758) ? t210758 : Value(0.0); }); add(t210761, Value(({ double t210760 = (num(va_85095) - num(({ const Value t210759 = get(self, NM(3117), SITE(130772)); truthy(t210759) ? t210759 : Value(0.0); }))); (t210760 * Jmin(1.0, (num(dt_85085) * 14.0))); }))); }); set(self, NM(3117), t210762, SITE(130773)); t210762; });
(void)({ const Value t210763 = self; const Value t210765 = get(t210763, NM(2563), SITE(130774)); const Value t210766 = add(t210765, Value(({ double t210767 = (num(a2_85097) - num(get(self, NM(2563), SITE(130775)))); (t210767 * Jmin(1.0, (num(dt_85085) * 6.0))); }))); set(t210763, NM(2563), t210766, SITE(130776)); t210766; });
(void)({ const Value t210768 = v_85078; set(self, NM(150), t210768, SITE(130777)); t210768; });
(void)({ const Value t210769 = self; const Value t210771 = get(t210769, NM(521), SITE(130778)); const Value t210772 = add(t210771, Value(({ double t210775 = ({ Value t210774 = ({ const Value t210773[] = {Value((num(lat2_85096) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t210773, uint32_t(3)); }); (num(t210774) - num(get(self, NM(521), SITE(130779)))); }); (t210775 * Jmin(1.0, (num(dt_85085) * 7.0))); }))); set(t210769, NM(521), t210772, SITE(130780)); t210772; });
(void)({ const Value t210776 = self; const Value t210778 = get(t210776, NM(578), SITE(130781)); const Value t210779 = add(t210778, Value(({ double t210782 = ({ Value t210781 = ({ const Value t210780[] = {Value((num(get(self, NM(2563), SITE(130782))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t210780, uint32_t(3)); }); (num(t210781) - num(get(self, NM(578), SITE(130783)))); }); (t210782 * Jmin(1.0, (num(dt_85085) * 6.0))); }))); set(t210776, NM(578), t210779, SITE(130784)); t210779; });
}
}
{
Value a2_85098 = ({ Value t210791 = ({ const Value t210783[] = {Value(std::fabs(num(v_85078))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t210783, uint32_t(3)); }); add(t210791, Value(({ double t210790 = (0.5 * num(({ const Value t210784[] = {Value((num(({ const Value t210788 = ({ Value t210786; t210786 = ({ const Value t210787 = get(T4_85089, NM(812), SITE(130785)); if (t210787.none()) goto L210785; get(t210787, NM(1272), SITE(130786)); }); L210785: t210786; }); truthy(t210788) ? t210788 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t210784, uint32_t(1)); }))); (t210790 * num(({ const Value t210789[] = {Value(std::fabs(num(v_85078))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t210789, uint32_t(3)); }))); }))); });
(void)({ const double t210793 = ({ double t210792 = (num(a2_85098) * 0.011); (t210792 * f14541(61.0, time_85079)); }); set(self, NM(3114), Value(t210793), SITE(130787)); t210793; });
(void)({ const double t210795 = ({ double t210794 = (num(a2_85098) * 0.0024); (t210794 * f14541(43.0, time_85079)); }); set(self, NM(3113), Value(t210795), SITE(130788)); t210795; });
}
Value me__85093 = ({ const Value t210797 = self; Value t210796 = get(t210797, NM(1180), SITE(130789)); if (!truthy(t210796)) { t210796 = Value(object()); set(t210797, NM(1180), t210796, SITE(130790)); } t210796; });
(void)({ double t210803 = (0.28 * num(len_85083)); double t210804 = ({ double t210800 = (num(v_85078) * num(v_85078)); (t210800 * num(get(({ const Value t210798 = get(A3_85072, NM(1415), SITE(130791)); ({ const Value t210799[] = {s2_85077, Value(object())}; invoke(t210798, NM(6), SITE(130792), t210799, uint32_t(2)); }); }), NM(117), SITE(130793)))); }); f464(me__85093, s2_85077, side7_85091, Value(1.0), t210803, dt_85085, t210804, Value(0.0), ({ const Value t210801 = G.BIKES2_3838; ({ const Value t210802[] = {get(st4_85074, NM(9), SITE(130794))}; invoke(t210801, NM(10), SITE(130795), t210802, uint32_t(1)); }); }), undefined); });
(void)({ const Value t210805 = get(me__85093, NM(576), SITE(130796)); set(self, NM(341), t210805, SITE(130797)); t210805; });
if (truthy(({ const Value t210806 = G.BIKES2_3838; ({ const Value t210807[] = {get(st4_85074, NM(9), SITE(130798))}; invoke(t210806, NM(10), SITE(130799), t210807, uint32_t(1)); }); }))) {
(void)({ const Value t210808 = get(me__85093, NM(521), SITE(130800)); set(self, NM(521), t210808, SITE(130801)); t210808; });
}
return side7_85091;
}
// H6 126499
Value f14543(Value X_85112, Value w_85105) { 
return ({ const Value t210974 = w_85105; ({ const Value t210975[] = {X_85112}; invoke(t210974, NM(344), SITE(130947), t210975, uint32_t(1)); }); });
}
Value w14543(const Call& c) { (void)c; const Value w_85105 = c.fn->held_()[0]; return Value(f14543(c[0], w_85105)); }
// begin 126739
Value w14573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85312 = c[0]; 
(void)({ const double t211335 = 0.0; set(self, NM(97), Value(t211335), SITE(131303)); t211335; });
(void)({ const Value t211336 = A3_85312; set(self, NM(1369), t211336, SITE(131304)); t211336; });
return undefined;
}
// trail 126768
Value w14575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_85327 = c[0]; Value p_85328 = c[1]; Value v_85329 = c[2]; const Value t211377 = c[3]; needObject(t211377); Value len_85330 = get(t211377, NM(11), SITE(131315)); Value w_85331 = get(t211377, NM(30), SITE(131316)); Value much2_85332 = get(t211377, NM(1562), SITE(131317)); Value col_85333 = get(t211377, NM(156), SITE(131318)); Value time_85334 = get(t211377, NM(105), SITE(131319)); Value wind_85335 = get(t211377, NM(245), SITE(131320)); Value t211378 = get(t211377, NM(407), SITE(131321)); if (t211378.undef()) t211378 = Value(1.0); Value high4_85336 = t211378; Value t211379 = get(t211377, NM(86), SITE(131322)); if (t211379.undef()) t211379 = Value(0.0); Value seed2_85337 = t211379; 
double speed_85338 = ({ Value t211380 = element(v_85329, 0.0); Jhypot(num(t211380), num(element(v_85329, 2.0))); });
if ((less(much2_85332, Value(0.02), 0) || (speed_85338 < 5.0))) {
return undefined;
}
double N8_85339 = 11.0; double life_85340 = (0.95 + (0.35 * num(high4_85336))); double dx_85341 = (num(element(v_85329, 0.0)) / speed_85338); double dz_85342 = (num(element(v_85329, 2.0)) / speed_85338);
{ Box* i_85343 = box(Value(0.0));
for (bool t211381 = false;; t211381 = true) { if (t211381) { i_85343 = box(i_85343->v); (i_85343->v = Value((num(i_85343->v) + 1.0)));
 } if (!less(i_85343->v, Value(N8_85339), 0)) break;
{
double u_85345 = ({ double t211383 = ({ double t211382 = (num(time_85334) / life_85340); (t211382 * (0.85 + (0.3 * f14576(1.0, i_85343, seed2_85337)))); }); (t211383 + f14576(2.0, i_85343, seed2_85337)); }); double k_85346 = std::floor(u_85345); double q2_85347 = (u_85345 - k_85346); Value h22_85348 = ({ const Value t211384 = Value(function(w14577, "", 1, {}, 2)); ({ const Value t211385[] = {Value((std::sin(num(add(Value(((k_85346 * 7.13) + (num(i_85343->v) * 3.1))), seed2_85337))) * 9137.3))}; call(t211384, undefined, t211385, uint32_t(1)); }); }); double age2_85349 = (q2_85347 * life_85340); double back4_85350 = (({ double t211386 = (num(len_85330) * 0.5); (t211386 * (truthy(Jmod(num(i_85343->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_85338 * age2_85349) * (1.0 - (0.32 * std::exp(((-age2_85349) * 3.0)))))); double side7_85351 = ({ double t211388 = ({ double t211387 = ((truthy(double(i32(num(i_85343->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_85331)); (t211387 * (0.32 + (0.25 * num(h22_85348)))); }); (t211388 + (((num(h22_85348) - 0.5) * age2_85349) * 2.2)); }); double up6_85352 = (0.12 + ((num(high4_85336) * (0.35 + (0.75 * num(h22_85348)))) * (1.0 - std::exp(((-age2_85349) * 3.2)))));
(void)({ const Value t211389 = self; ({ const Value t211390[] = {Value(({ double t211391 = ((num(element(p_85328, 0.0)) - (dx_85341 * back4_85350)) - (dz_85342 * side7_85351)); (t211391 + ((num(element(wind_85335, 0.0)) * age2_85349) * 0.55)); })), add(element(p_85328, 1.0), Value(up6_85352)), Value(({ double t211392 = ((num(element(p_85328, 2.0)) - (dz_85342 * back4_85350)) + (dx_85341 * side7_85351)); (t211392 + ((num(element(wind_85335, 2.0)) * age2_85349) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_85349, 0.75))) * (0.65 + (0.35 * num(high4_85336))))), col_85333, Value((((num(much2_85332) * 0.3) * Jpow((1.0 - q2_85347), 1.4)) * Jmin(1.0, (q2_85347 * 9.0))))}; invoke(t211389, NM(686), SITE(131323), t211390, uint32_t(6)); }); });
}
} }
(void)({ id_85327; undefined; });
return undefined;
}
// sc0 126795
Value w14580(const Call& c) { (void)c;     Value A3_85359 = c[0]; 
return ({ const Value t211408 = get(get(A3_85359, NM(1740), SITE(131349)), NM(271), SITE(131350)); invoke(t211408, NM(1277), SITE(131351), nullptr, uint32_t(0)); });
}
// now3 127156
Value f14614(Value i_85580, Value gl_85472, Value lit6_85511) { 
return ({ const Value t212294 = gl_85472; ({ const Value t212295[] = {TX(12891), (truthy(({ const Value t212301 = get(i_85580, NM(190), SITE(132163)); !truthy(t212301) ? t212301 : Value(less(element(get(i_85580, NM(190), SITE(132164)), 0.0), Value(0.0), 3)); })) ? ({ const Value t212299 = listed({Value(({ Value t212296 = element(lit6_85511, 0.0); (num(t212296) / Jmax(0.04, num(element(get(i_85580, NM(190), SITE(132159)), 0.0)))); })), Value(({ Value t212297 = element(lit6_85511, 1.0); (num(t212297) / Jmax(0.04, num(element(get(i_85580, NM(190), SITE(132160)), 1.0)))); })), Value(({ Value t212298 = element(lit6_85511, 2.0); (num(t212298) / Jmax(0.04, num(element(get(i_85580, NM(190), SITE(132161)), 2.0)))); }))}); ({ const Value t212300[] = {Value(function(w14615, "", 1, {}, 2))}; invoke(t212299, NM(41), SITE(132162), t212300, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t212294, NM(162), SITE(132165), t212295, uint32_t(2)); }); });
}
// function 128222
Value w14740(const Call& c) { (void)c;   const Value n3_86150 = c.fn->held_()[0]; const Value glow3_86139 = c.fn->held_()[1];  Value a2_86151 = c[0]; Value i_86152 = c[1]; 
return Value(Jmax(num(a2_86151), ((num(element(n3_86150, i_86152)) * num(glow3_86139)) * 0.92)));
}
// ground 128716
Value w14796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_86526 = c[0]; Value t214268 = c[1]; if (t214268.undef()) t214268 = Value(1.0); Value a2_86527 = t214268; 
Value e_86528 = Value(array()); Value down5_86529 = ({ const Value t214269[] = {get(self, NM(741), SITE(133905))}; call(G.list2_3907, undefined, t214269, uint32_t(1)); });
{ Value u_86531 = get(self, NM(3196), SITE(133906));
for (; less(u_86531, Value(100.0), 0); (void)(u_86531 = add(u_86531, Value(4.0)))) {
(void)({ const Value t214271 = e_86528; ({ const Value t214272[] = {listed({u_86531, ({ const Value t214273 = self; ({ const Value t214274[] = {u_86531}; invoke(t214273, NM(38), SITE(133907), t214274, uint32_t(1)); }); }), Value(({ Value t214275 = u_86531; equal(t214275, get(self, NM(3196), SITE(133908))); }))})}; invoke(t214271, NM(5), SITE(133909), t214272, uint32_t(1)); }); });
} }
Value d_86530 = ({ const Value t214276[] = {({ const Value t214285 = ({ Arr* t214277 = array(5); spread(t214277, e_86528); t214277->push(listed({Value(100.0), ({ const Value t214278 = self; ({ const Value t214279[] = {Value(100.0)}; invoke(t214278, NM(38), SITE(133910), t214279, uint32_t(1)); }); }), Value(true)})); t214277->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t214277->push(listed({element(({ const Value t214280 = down5_86529; ({ const Value t214281[] = {Value((-1.0))}; invoke(t214280, NM(6), SITE(133911), t214281, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t214277, ({ const Value t214284 = ({ const Value t214282 = down5_86529; ({ const Value t214283[] = {Value(1.0)}; invoke(t214282, NM(197), SITE(133912), t214283, uint32_t(1)); }); }); invoke(t214284, NM(187), SITE(133913), nullptr, uint32_t(0)); })); Value{t214277}; }); ({ const Value t214286[] = {Value(function(w14797, "", 1, {self}, 2))}; invoke(t214285, NM(41), SITE(133914), t214286, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3908, undefined, t214276, uint32_t(2)); });
(void)({ const Value t214287 = d_86530; set(self, NM(1768), t214287, SITE(133915)); t214287; });
(void)({ const Value t214288 = get(self, NM(614), SITE(133916)); ({ const Value t214289[] = {d_86530, col_86526, a2_86527}; invoke(t214288, NM(166), SITE(133917), t214289, uint32_t(3)); }); });
return d_86530;
}
// door 129451
Value w14855(const Call& c) { (void)c;     Value D9_86761 = c[0]; 
Value T4_86762 = TX(13135);
(void)({ const Value t215264 = D9_86761; ({ const Value t215265[] = {T4_86762, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t215264, NM(166), SITE(134416), t215265, uint32_t(2)); }); });
(void)({ const Value t215266 = D9_86761; ({ const Value t215267[] = {T4_86762, listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.55), TX(1414), Value(0.42)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215266, NM(201), SITE(134417), t215267, uint32_t(2)); }); });
(void)({ const Value t215268 = D9_86761; ({ const Value t215269[] = {TX(13136), Value(0.45), TX(1414), Value(0.8)}; invoke(t215268, NM(168), SITE(134418), t215269, uint32_t(4)); }); });
(void)({ const Value t215270 = D9_86761; ({ const Value t215271[] = {TX(13116), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t215270, NM(168), SITE(134419), t215271, uint32_t(4)); }); });
(void)({ const Value t215272 = D9_86761; ({ const Value t215273[] = {({ const Value t215274 = D9_86761; ({ const Value t215275[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t215274, NM(212), SITE(134420), t215275, uint32_t(5)); }); }), TX(1414)}; invoke(t215272, NM(166), SITE(134421), t215273, uint32_t(2)); }); });
(void)({ const Value t215276 = D9_86761; ({ const Value t215277[] = {TX(13137), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t215276, NM(201), SITE(134422), t215277, uint32_t(3)); }); });
(void)({ const Value t215278 = D9_86761; ({ const Value t215279[] = {TX(13138), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t215278, NM(166), SITE(134423), t215279, uint32_t(4)); }); });
(void)({ const Value t215280 = D9_86761; ({ const Value t215281[] = {TX(13139), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t215280, NM(168), SITE(134424), t215281, uint32_t(5)); }); });
return undefined;
}
// plan 131492
Value w15028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87418 = c[0]; 
double d_87419 = ({ Value t217439 = ({ const Value t217438 = get(p_87418, NM(0), SITE(135725)); !t217438.none() ? t217438 : ({ Value t217437 = get(self, NM(0), SITE(135726)); add(t217437, get(p_87418, NM(1484), SITE(135727))); }); }); (num(t217439) - num(get(self, NM(0), SITE(135728)))); }); double f3_87420 = std::fabs(d_87419);
(void)({ const double t217440 = ((d_87419 < 0.0) ? (-1.0) : 1.0); set(p_87418, NM(96), Value(t217440), SITE(135729)); t217440; });
(void)({ const double t217441 = 0.26; set(p_87418, NM(584), Value(t217441), SITE(135730)); t217441; });
(void)({ const double t217442 = 0.0; set(p_87418, NM(908), Value(t217442), SITE(135731)); t217442; });
(void)({ const double t217443 = f3_87420; set(p_87418, NM(11), Value(t217443), SITE(135732)); t217443; });
if (truthy(get(p_87418, NM(311), SITE(135733)))) {
{
(void)({ const double t217444 = 1.0; set(p_87418, NM(454), Value(t217444), SITE(135734)); t217444; });
return undefined;
}
}
double n3_87421 = Jmax(1.0, std::ceil(((f3_87420 / (G.LONG5_4005 / 2.0)) - 0.12)));
(void)({ const double t217445 = Jmax(0.02, ((f3_87420 / n3_87421) * 2.0)); set(p_87418, NM(154), Value(t217445), SITE(135735)); t217445; });
(void)({ const double t217447 = ({ Value t217446 = get(p_87418, NM(154), SITE(135736)); (num(t217446) / G.LONG5_4005); }); set(p_87418, NM(454), Value(t217447), SITE(135737)); t217447; });
(void)({ const double t217451 = ({ double t217450 = (1.3 * std::sqrt(num(({ const Value t217448[] = {get(p_87418, NM(454), SITE(135738)), Value(0.3), Value(1.05)}; call(G.clamp18_3983, undefined, t217448, uint32_t(3)); })))); (t217450 * num(({ const Value t217449 = get(p_87418, NM(1003), SITE(135739)); truthy(t217449) ? t217449 : Value(1.0); }))); }); set(p_87418, NM(150), Value(t217451), SITE(135740)); t217451; });
(void)({ const double t217452 = n3_87421; set(p_87418, NM(602), Value(t217452), SITE(135741)); t217452; });
return undefined;
}
// function 132362
Value w15083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_87710 = c[0]; 
return ({ const Value t218457 = self; ({ const Value t218458[] = {s2_87710}; invoke(t218457, NM(3278), SITE(136521), t218458, uint32_t(1)); }); });
}
// car 132998
Value w15114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87987 = c[0]; Value v_87988 = c[1]; Value look7_87989 = c[2]; 
if (!truthy(get(self, NM(2975), SITE(137468)))) {
return undefined;
}
Value g_87990 = get(self, NM(2975), SITE(137469)); Value k_87991 = get(v_87988, NM(117), SITE(137470)); Value p_87992 = get(self, NM(2304), SITE(137471)); Value c2_87993 = get(self, NM(2039), SITE(137472)); bool on13_87994 = less(get(self, NM(401), SITE(137473)), Value(0.0), 1); Value ox_87995 = ({ const Value t219530 = v_87988; ({ const Value t219531[] = {get(self, NM(304), SITE(137474))}; invoke(t219530, NM(90), SITE(137475), t219531, uint32_t(1)); }); }); Value y_87996 = get(v_87988, NM(33), SITE(137476)); Value t_87997 = get(self, NM(919), SITE(137477)); Value o_87998 = get(self, NM(2192), SITE(137478));
(void)({ const Value t219532 = x_87987; invoke(t219532, NM(54), SITE(137479), nullptr, uint32_t(0)); });
if (on13_87994) {
{
if (less(get(p_87992, NM(1070), SITE(137480)), Value(0.002), 1)) {
(void)f15115(Value(0.0), Value((-num(get(p_87992, NM(1070), SITE(137481))))), x_87987, ox_87995, k_87991, y_87996);
}
if (less(get(p_87992, NM(626), SITE(137482)), Value(0.002), 1)) {
(void)({ Value t219534 = ({ Value t219533 = get(g_87990, NM(336), SITE(137483)); add(t219533, Value((num(get(g_87990, NM(2979), SITE(137484))) * 0.3))); }); f15115(t219534, get(p_87992, NM(626), SITE(137485)), x_87987, ox_87995, k_87991, y_87996); });
}
if (truthy(({ const Value t219535 = get(self, NM(1996), SITE(137486)); !truthy(t219535) ? t219535 : get(get(self, NM(1996), SITE(137487)), NM(616), SITE(137488)); }))) {
(void)({ Value t219536 = get(g_87990, NM(336), SITE(137489)); f15115(t219536, Value((num(get(get(self, NM(1996), SITE(137490)), NM(616), SITE(137491))) * 0.13)), x_87987, ox_87995, k_87991, y_87996); });
}
if (truthy(({ const Value t219537 = c2_87993; !truthy(t219537) ? t219537 : get(c2_87993, NM(2721), SITE(137492)); }))) {
{
(void)({ const Value t219538 = x_87987; ({ const Value t219539[] = {Value(0.0), y_87996}; invoke(t219538, NM(165), SITE(137493), t219539, uint32_t(2)); }); });
(void)({ const Value t219540 = x_87987; ({ const Value t219541[] = {Value(1.0), ({ const Value t219542[] = {Value(1.0), Value(0.42), get(c2_87993, NM(2721), SITE(137494))}; call(G.mix13_3984, undefined, t219542, uint32_t(3)); })}; invoke(t219540, NM(137), SITE(137495), t219541, uint32_t(2)); }); });
(void)({ const Value t219543 = x_87987; ({ const Value t219544[] = {Value(0.0), Value((-num(y_87996)))}; invoke(t219543, NM(165), SITE(137496), t219544, uint32_t(2)); }); });
}
}
}
}
double small9_88000 = ((((std::fabs(num(get(p_87992, NM(2112), SITE(137499)))) * num(k_87991)) < 0.35) && (std::fabs(num(get(p_87992, NM(2112), SITE(137500)))) > 0.0001)) ? (Jsign(num(get(p_87992, NM(2112), SITE(137497)))) * 0.35) : ((num(get(p_87992, NM(2112), SITE(137498))) * num(k_87991)) * 0.5)); double dy_88001 = (on13_87994 ? ((num(({ Value t219547 = ({ Value t219545 = get(p_87992, NM(3229), SITE(137501)); add(t219545, get(p_87992, NM(798), SITE(137502))); }); add(t219547, ({ const Value t219546 = get(self, NM(3295), SITE(137503)); truthy(t219546) ? t219546 : Value(0.0); })); })) * num(k_87991)) + small9_88000) : 0.0);
(void)({ const double t219549 = (truthy(get(self, NM(1974), SITE(137509))) ? (truthy(get(get(self, NM(1974), SITE(137507)), NM(6), SITE(137508))) ? (num(lengthOf(get(({ Value t219548 = G.ART_1167; element(t219548, get(self, NM(92), SITE(137504))); }), NM(557), SITE(137505)), SITE(137506))) - 1.0) : 0.0) : (-1.0)); set(o_87998, NM(618), Value(t219549), SITE(137510)); t219549; });
(void)({ const double t219551 = (truthy(({ const Value t219550 = get(self, NM(1974), SITE(137512)); !truthy(t219550) ? t219550 : Value(on13_87994); })) ? (num(get(p_87992, NM(3230), SITE(137511))) * 0.5) : 0.0); set(o_87998, NM(1098), Value(t219551), SITE(137513)); t219551; });
(void)({ const Value t219557 = (!on13_87994 ? Value(0.0) : (truthy(c2_87993) ? Value((num(get(p_87992, NM(152), SITE(137514))) * 0.5)) : ({ Value t219556 = ({ Value t219553 = get(p_87992, NM(152), SITE(137515)); add(t219553, Value(({ Value t219552 = get(p_87992, NM(2112), SITE(137516)); (num(t219552) / num(get(self, NM(1099), SITE(137517)))); }))); }); add(t219556, Value((truthy(get(self, NM(1974), SITE(137522))) ? ({ double t219555 = ({ double t219554 = (truthy(get(get(self, NM(1974), SITE(137518)), NM(6), SITE(137519))) ? (-1.0) : 1.0); (t219554 * num(get(p_87992, NM(3230), SITE(137520)))); }); (t219555 / num(get(self, NM(1099), SITE(137521)))); }) : 0.0))); }))); set(o_87998, NM(152), t219557, SITE(137523)); t219557; });
(void)({ const Value t219558 = get(p_87992, NM(521), SITE(137524)); set(o_87998, NM(521), t219558, SITE(137525)); t219558; });
(void)({ const Value t219559 = get(p_87992, NM(450), SITE(137526)); set(o_87998, NM(1104), t219559, SITE(137527)); t219559; });
(void)({ const Value t219560 = get(self, NM(1103), SITE(137528)); set(o_87998, NM(1103), t219560, SITE(137529)); t219560; });
if (less(get(self, NM(1103), SITE(137530)), Value(0.0), 1)) {
(void)({ const Value t219561 = o_87998; const Value t219563 = get(t219561, NM(152), SITE(137531)); const double t219564 = (num(t219563) - 0.055); set(t219561, NM(152), Value(t219564), SITE(137532)); t219564; });
}
(void)({ const Value t219565 = get(p_87992, NM(1084), SITE(137533)); set(o_87998, NM(1084), t219565, SITE(137534)); t219565; });
(void)({ const bool t219566 = less(get(t_87997, NM(515), SITE(137535)), Value(0.05), 1); set(o_87998, NM(515), Value(t219566), SITE(137536)); t219566; });
if (equal(get(self, NM(9), SITE(137537)), TX(8280))) {
{
(void)({ const Value t219567 = get(p_87992, NM(907), SITE(137538)); set(o_87998, NM(907), t219567, SITE(137539)); t219567; });
(void)({ const Value t219570 = (truthy(c2_87993) ? Value(0.0) : ({ const Value t219568[] = {Value(((num(({ const Value t219569 = get(t_87997, NM(28), SITE(137540)); truthy(t219569) ? t219569 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_3983, undefined, t219568, uint32_t(1)); })); set(o_87998, NM(510), t219570, SITE(137541)); t219570; });
(void)({ const Value t219571 = get(self, NM(983), SITE(137542)); set(o_87998, NM(983), t219571, SITE(137543)); t219571; });
}
}
(void)({ const Value t219573 = ({ const Value t219572[] = {get(self, NM(889), SITE(137544))}; call(G.worn_1126, undefined, t219572, uint32_t(1)); }); set(o_87998, NM(237), t219573, SITE(137545)); t219573; });
(void)({ const Value t219574 = null; set(o_87998, NM(256), t219574, SITE(137546)); t219574; });
if (truthy(look7_87989)) {
(void)({ const Value t219575 = global(NM(2), SITE(137547)); ({ const Value t219576[] = {o_87998, look7_87989}; invoke(t219575, NM(406), SITE(137548), t219576, uint32_t(2)); }); });
}
if (({ Value t219577 = get(o_87998, NM(438), SITE(137549)); !equal(t219577, ({ 0.0; undefined; })); })) {
{
Value w_88004 = ({ const Value t219578 = get(o_87998, NM(1108), SITE(137550)); truthy(t219578) ? t219578 : Value(0.0); });
(void)({ const Value t219579 = (truthy(get(self, NM(1997), SITE(137552))) ? w_88004 : get(o_87998, NM(438), SITE(137551))); set(o_87998, NM(1107), t219579, SITE(137553)); t219579; });
if (equal(get(self, NM(1997), SITE(137554)), Value(1.0))) {
(void)({ const Value t219580 = get(o_87998, NM(438), SITE(137555)); set(o_87998, NM(1108), t219580, SITE(137556)); t219580; });
}
}
}
(void)({ const Value t219583 = (truthy(get(o_87998, NM(256), SITE(137562))) ? ({ const Value t219581 = o_87998; ({ const Value t219582[] = {get(get(o_87998, NM(237), SITE(137557)), NM(110), SITE(137558))}; invoke(t219581, NM(256), SITE(137559), t219582, uint32_t(1)); }); }) : get(get(o_87998, NM(237), SITE(137560)), NM(110), SITE(137561))); set(self, NM(1002), t219583, SITE(137563)); t219583; });
(void)({ const Value t219584 = get(o_87998, NM(256), SITE(137564)); set(self, NM(256), t219584, SITE(137565)); t219584; });
(void)({ const Value t219586 = ({ const Value t219585 = look7_87989; !truthy(t219585) ? t219585 : get(look7_87989, NM(204), SITE(137566)); }); set(self, NM(3294), t219586, SITE(137567)); t219586; });
if (truthy(get(self, NM(226), SITE(137568)))) {
{
Value q2_88005 = get(self, NM(226), SITE(137569));
(void)({ const bool t219587 = less(get(q2_88005, NM(515), SITE(137570)), Value(0.05), 1); set(o_87998, NM(515), Value(t219587), SITE(137571)); t219587; });
(void)({ const bool t219588 = (less(get(q2_88005, NM(429), SITE(137572)), Value(0.05), 1) || less(get(q2_88005, NM(407), SITE(137573)), Value(0.05), 1)); set(o_87998, NM(26), Value(t219588), SITE(137574)); t219588; });
}
}
if (((((!truthy(c2_87993) || less(get(c2_87993, NM(166), SITE(137575)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(137576)), TX(1216))) || equal(get(self, NM(9), SITE(137577)), TX(8280))) || equal(get(self, NM(9), SITE(137578)), TX(3632)))) {
{
if (truthy(({ Value t219589 = G.OUT2_1422; element(t219589, get(self, NM(889), SITE(137579))); }))) {
(void)({ const Value t219590 = self; ({ const Value t219591[] = {x_87987, ox_87995, Value((num(y_87996) - dy_88001)), k_87991, o_87998, look7_87989}; invoke(t219590, NM(3296), SITE(137580), t219591, uint32_t(6)); }); });
}
(void)({ Value t219592 = get(self, NM(92), SITE(137581)); f1587(x_87987, t219592, ox_87995, Value((num(y_87996) - dy_88001)), k_87991, o_87998); });
}
} else {
(void)({ const Value t219593 = self; ({ const Value t219594[] = {x_87987, ox_87995, y_87996, k_87991, c2_87993, o_87998}; invoke(t219593, NM(1422), SITE(137582), t219594, uint32_t(6)); }); });
}
(void)({ const Value t219595 = x_87987; invoke(t219595, NM(61), SITE(137583), nullptr, uint32_t(0)); });
if (on13_87994) {
{
(void)({ const Value t219596 = x_87987; invoke(t219596, NM(54), SITE(137584), nullptr, uint32_t(0)); });
(void)({ const Value t219597 = self; ({ const Value t219598[] = {x_87987, v_87988, ox_87995, y_87996, k_87991}; invoke(t219597, NM(3297), SITE(137585), t219598, uint32_t(5)); }); });
(void)({ const Value t219599 = x_87987; invoke(t219599, NM(61), SITE(137586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// piece 133088
Value w15118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88025 = c[0]; Value ox_88026 = c[1]; Value y_88027 = c[2]; Value k_88028 = c[3]; Value o_88029 = c[4]; Value a2_88030 = c[5]; Value b_88031 = c[6]; Value a22_88032 = c[7]; Value b2_88033 = c[8]; Value y02_88034 = c[9]; Value y12_88035 = c[10]; Value h0_88036 = c[11]; Value h1_88037 = c[12]; 
if (((num(b_88031) - num(a2_88030)) < 0.01)) {
return undefined;
}
double sx_88038 = ({ double t219640 = (num(b2_88033) - num(a22_88032)); (t219640 / (num(b_88031) - num(a2_88030))); }); double sh3_88039 = ({ double t219641 = (-(num(h1_88037) - num(h0_88036))); (t219641 / (num(b_88031) - num(a2_88030))); }); Value A3_88040 = add(ox_88026, Value((num(a2_88030) * num(k_88028))));
(void)({ const Value t219642 = x_88025; invoke(t219642, NM(54), SITE(137631), nullptr, uint32_t(0)); });
(void)({ const Value t219643 = x_88025; ({ const Value t219644[] = {Value(sx_88038), Value(sh3_88039), Value(0.0), Value(1.0), Value(({ Value t219645 = add(ox_88026, Value((num(a22_88032) * num(k_88028)))); (num(t219645) - (num(A3_88040) * sx_88038)); })), Value(({ double t219646 = ((-num(h0_88036)) * num(k_88028)); (t219646 - (num(A3_88040) * sh3_88039)); }))}; invoke(t219643, NM(1477), SITE(137632), t219644, uint32_t(6)); }); });
(void)({ const Value t219647 = x_88025; invoke(t219647, NM(141), SITE(137633), nullptr, uint32_t(0)); });
(void)({ const Value t219648 = x_88025; ({ const Value t219649[] = {Value((num(A3_88040) - 0.6)), Value((num(y_88027) - (num(y12_88035) * num(k_88028)))), Value((((num(b_88031) - num(a2_88030)) * num(k_88028)) + 1.2)), Value(({ double t219650 = ((num(y12_88035) - num(y02_88034)) * num(k_88028)); (t219650 + (truthy(y02_88034) ? 0.6 : 6.0)); }))}; invoke(t219648, NM(235), SITE(137634), t219649, uint32_t(4)); }); });
(void)({ const Value t219651 = x_88025; invoke(t219651, NM(262), SITE(137635), nullptr, uint32_t(0)); });
(void)f1587(x_88025, get(self, NM(92), SITE(137636)), ox_88026, y_88027, k_88028, o_88029);
(void)({ const Value t219652 = x_88025; invoke(t219652, NM(61), SITE(137637), nullptr, uint32_t(0)); });
return undefined;
}
// X 133211
Value f15123(Value m3_88130, Value ox_88122, Value k_88124) { 
return add(ox_88122, Value((num(m3_88130) * num(k_88124))));
}
// rings 133676
Value w15152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88330 = c[0]; Value v_88331 = c[1]; 
Value S37_88332 = get(self, NM(575), SITE(138342)); Value k_88333 = get(v_88331, NM(117), SITE(138343)); Value y_88334 = get(v_88331, NM(33), SITE(138344)); Value now3_88335 = ({ const Value t220462 = G.SM_3275; ({ const Value t220463[] = {Value(function(w15153, "", 2, {self}, 2))}; invoke(t220462, NM(41), SITE(138345), t220463, uint32_t(1)); }); });
{ double j_88341 = 0.0;
for (; ({ double t220465 = j_88341; (t220465 < G.NS2_3276); }); (j_88341 = (j_88341 + 1.0))) {
{
double i_88342 = (({ Value t220467 = ({ Value t220466 = get(self, NM(2972), SITE(138346)); add(t220466, Value(j_88341)); }); Jmod(num(t220467), G.NS2_3276); }) * 9.0);
if (!less(element(S37_88332, (i_88342 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_88343 = element(S37_88332, (i_88342 + 6.0)); Value m3_88344 = element(G.SM_3275, ty_88343); double f3_88345 = ({ Value t220468 = element(S37_88332, (i_88342 + 5.0)); (num(t220468) / num(element(S37_88332, (i_88342 + 4.0)))); }); double r_88346 = Jmax(0.9, (num(({ Value t220471 = element(m3_88344, 2.0); add(t220471, Value(({ double t220470 = (({ Value t220469 = element(m3_88344, 3.0); (num(t220469) - num(element(m3_88344, 2.0))); }) * std::sqrt(f3_88345)); (t220470 * num(element(S37_88332, (i_88342 + 7.0)))); }))); })) * num(k_88333))); Value X_88347 = ({ const Value t220472 = v_88331; ({ const Value t220473[] = {element(S37_88332, i_88342)}; invoke(t220472, NM(90), SITE(138347), t220473, uint32_t(1)); }); }); double Y_88348 = ({ double t220474 = (num(y_88334) - (r_88346 * 0.55)); Jmin(t220474, (num(y_88334) - (num(element(S37_88332, (i_88342 + 1.0))) * num(k_88333)))); });
if (((less(X_88347, Value(((-r_88346) * 1.4)), 0) || less(X_88347, add(get(v_88331, NM(30), SITE(138348)), Value((r_88346 * 1.4))), 1)) || (Y_88348 < ((-r_88346) * 1.4)))) {
continue;
}
double al_88349 = ({ double t220475 = ((Jpow((1.0 - f3_88345), 1.35) * Jmin(1.0, ((f3_88345 * 9.0) + 0.25))) * num(element(m3_88344, 6.0))); (t220475 * (truthy(element(m3_88344, 1.0)) ? 0.95 : 0.72)); }); Value pic2_88350 = ((r_88346 > 1.6) ? ({ const Value t220476[] = {ty_88343, Value(double(i32(num(({ double t220477 = j_88341; add(Value(t220477), get(self, NM(2972), SITE(138349))); }))) & i32(3.0))), element(now3_88335, ty_88343)}; call(G.billow2_4047, undefined, t220476, uint32_t(3)); }) : null);
if ((al_88349 < 0.01)) {
continue;
}
(void)({ const double t220478 = al_88349; set(x_88330, NM(163), Value(t220478), SITE(138350)); t220478; });
if (!truthy(pic2_88350)) {
{
(void)({ const Value t220479 = element(now3_88335, ty_88343); set(x_88330, NM(49), t220479, SITE(138351)); t220479; });
(void)({ const double t220480 = (al_88349 * 0.7); set(x_88330, NM(163), Value(t220480), SITE(138352)); t220480; });
(void)({ const Value t220481 = x_88330; invoke(t220481, NM(141), SITE(138353), nullptr, uint32_t(0)); });
(void)({ const Value t220482 = x_88330; ({ const Value t220483[] = {X_88347, Value(Y_88348), Value(r_88346), Value(0.0), Value(G.TAU61_3977)}; invoke(t220482, NM(158), SITE(138354), t220483, uint32_t(5)); }); });
(void)({ const Value t220484 = x_88330; invoke(t220484, NM(143), SITE(138355), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_88351 = add(element(S37_88332, (i_88342 + 8.0)), Value((f3_88345 * 1.3))); double R3_88352 = (r_88346 * 1.45);
(void)({ const Value t220485 = x_88330; ({ const Value t220486[] = {X_88347, Value(Y_88348)}; invoke(t220485, NM(165), SITE(138356), t220486, uint32_t(2)); }); });
(void)({ const Value t220487 = x_88330; ({ const Value t220488[] = {a2_88351}; invoke(t220487, NM(531), SITE(138357), t220488, uint32_t(1)); }); });
(void)({ const Value t220489 = x_88330; ({ const Value t220490[] = {pic2_88350, Value((-R3_88352)), Value((-R3_88352)), Value((2.0 * R3_88352)), Value((2.0 * R3_88352))}; invoke(t220489, NM(164), SITE(138358), t220490, uint32_t(5)); }); });
(void)({ const Value t220491 = x_88330; ({ const Value t220492[] = {Value((-num(a2_88351)))}; invoke(t220491, NM(531), SITE(138359), t220492, uint32_t(1)); }); });
(void)({ const Value t220493 = x_88330; ({ const Value t220494[] = {Value((-num(X_88347))), Value((-Y_88348))}; invoke(t220493, NM(165), SITE(138360), t220494, uint32_t(2)); }); });
}
} }
(void)({ const double t220495 = 1.0; set(x_88330, NM(163), Value(t220495), SITE(138361)); t220495; });
return undefined;
}
// bits 134139
Value w15186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88618 = c[0]; Value q2_88619 = c[1]; 
Value f3_88620 = get(self, NM(489), SITE(139025)); Value B12_88621 = ({ Value t221214; t221214 = ({ const Value t221215 = f3_88620; if (t221215.none()) goto L221213; get(t221215, NM(777), SITE(139026)); }); L221213: t221214; });
if (!truthy(B12_88621)) {
return undefined;
}
Value H6_88622 = ({ const Value t221217 = self; Value t221216 = get(t221217, NM(2708), SITE(139027)); if (!truthy(t221216)) { t221216 = ({ const Value t221218[] = {Value(1500.0)}; construct(G.Heap_3373, t221218, uint32_t(1)); }); set(t221217, NM(2708), t221216, SITE(139028)); } t221216; }); Value e_88623 = get(A3_88618, NM(783), SITE(139029));
(void)({ const double t221219 = 0.0; set(H6_88622, NM(97), Value(t221219), SITE(139030)); t221219; });
Value body3_88624 = get(self, NM(237), SITE(139031)); Value COL_88625 = made(SHAPE(2086), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_88626 = 0.0;
for (; ({ double t221221 = i_88626; less(Value(t221221), lengthOf(B12_88621, SITE(139032)), 0); }); (void)(i_88626 = (i_88626 + 11.0))) {
if (less(element(B12_88621, (i_88626 + 9.0)), Value(0.0), 1)) {
{
double j_88627 = ((i_88626 / 11.0) * 3.0); Value ty_88628 = element(B12_88621, (i_88626 + 8.0)); Value o_88629 = ({ const Value t221222 = self; ({ const Value t221223[] = {A3_88618, q2_88619, element(B12_88621, i_88626), element(get(f3_88620, NM(598), SITE(139033)), j_88627), element(B12_88621, (i_88626 + 1.0))}; invoke(t221222, NM(6), SITE(139034), t221223, uint32_t(5)); }); }); double dx_88630 = ({ Value t221224 = element(o_88629, 0.0); (num(t221224) - num(element(e_88623, 0.0))); }); double dy_88631 = ({ Value t221225 = element(o_88629, 1.0); (num(t221225) - num(element(e_88623, 1.0))); }); double dz_88632 = ({ Value t221226 = element(o_88629, 2.0); (num(t221226) - num(element(e_88623, 2.0))); }); double d_88633 = ((dx_88630 * dx_88630) + (dz_88632 * dz_88632));
if (((d_88633 > 14400.0) || (d_88633 < 1.4))) {
continue;
}
Value a2_88634 = element(B12_88621, (i_88626 + 6.0)); Value b_88635 = element(B12_88621, (i_88626 + 7.0)); Value c2_88636 = ({ const Value t221227 = element(COL_88625, ty_88628); truthy(t221227) ? t221227 : body3_88624; }); Value h4_88637 = get(({ const Value t221228 = get(A3_88618, NM(1415), SITE(139035)); ({ const Value t221229[] = {({ Value t221230 = get(q2_88619, NM(6), SITE(139036)); add(t221230, element(B12_88621, i_88626)); }), Value(object())}; invoke(t221228, NM(6), SITE(139037), t221229, uint32_t(2)); }); }), NM(75), SITE(139038)); Value y_88638 = add(h4_88637, ((equal(ty_88628, get(G.BIT_3280, NM(518), SITE(139043))) || equal(ty_88628, get(G.BIT_3280, NM(727), SITE(139044)))) ? Value(({ double t221232 = (0.25 * std::sin(num(element(get(f3_88620, NM(598), SITE(139039)), (j_88627 + 2.0))))); (t221232 + (equal(ty_88628, get(G.BIT_3280, NM(727), SITE(139041))) ? (0.6 * std::sin(num(({ double t221231 = (num(element(B12_88621, (i_88626 + 4.0))) * 0.35); add(Value(t221231), element(get(f3_88620, NM(598), SITE(139040)), (j_88627 + 2.0))); })))) : 0.0)); })) : element(get(f3_88620, NM(598), SITE(139042)), (j_88627 + 2.0)))); Value F6_88639 = listed({Value(std::sin(num(y_88638))), Value(0.0), Value((-std::cos(num(y_88638))))}); Value R3_88640 = listed({Value(std::cos(num(y_88638))), Value(0.0), Value(std::sin(num(y_88638)))});
Value st4_88641 = element(B12_88621, (i_88626 + 9.0)); bool lying5_88642 = less(st4_88641, Value(1.0), 1); bool disc_88643 = (((equal(ty_88628, get(G.BIT_3280, NM(518), SITE(139045))) || equal(ty_88628, get(G.BIT_3280, NM(727), SITE(139046)))) || equal(ty_88628, get(G.BIT_3280, NM(570), SITE(139047)))) || equal(ty_88628, get(G.BIT_3280, NM(57), SITE(139048))));

if (disc_88643) {
{
double wide4_88664 = ((equal(ty_88628, get(G.BIT_3280, NM(570), SITE(139050))) || equal(ty_88628, get(G.BIT_3280, NM(57), SITE(139051)))) ? 0.015 : (equal(ty_88628, get(G.BIT_3280, NM(518), SITE(139049))) ? 0.1 : 0.08)); double N8_88665 = 10.0; Value E12_88666 = F6_88639; Value E2_88667 = (lying5_88642 ? R3_88640 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_88668 = (lying5_88642 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_88640); Value rim4_88669 = (equal(ty_88628, get(G.BIT_3280, NM(518), SITE(139053))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_88628, get(G.BIT_3280, NM(727), SITE(139052))) ? null : c2_88636));
{ double n3_88670 = 0.0;
for (; (n3_88670 < N8_88665); (n3_88670 = (n3_88670 + 1.0))) {
{
double t0_88671 = ({ double t221235 = (-num(element(B12_88621, (i_88626 + 4.0)))); (t221235 + (({ double t221234 = n3_88670; (t221234 * G.TAU62_4062); }) / N8_88665)); }); double t1_88672 = (t0_88671 + (G.TAU62_4062 / N8_88665)); double c0_88673 = (std::cos(t0_88671) * num(a2_88634)); double s0_88674 = (std::sin(t0_88671) * num(a2_88634)); double c1_88675 = (std::cos(t1_88672) * num(a2_88634)); double s1_88676 = (std::sin(t1_88672) * num(a2_88634));
(void)({ const Value t221236 = H6_88622; ({ const Value t221237[] = {f15187(c0_88673, s0_88674, (-wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187(c1_88675, s1_88676, (-wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187(c1_88675, s1_88676, wide4_88664, E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187(c0_88673, s0_88674, wide4_88664, E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15188(c2_88636, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_88671))))))}; invoke(t221236, NM(1605), SITE(139054), t221237, uint32_t(5)); }); });
double m3_88677 = (equal(ty_88628, get(G.BIT_3280, NM(727), SITE(139056))) ? 0.58 : (equal(ty_88628, get(G.BIT_3280, NM(518), SITE(139055))) ? 0.66 : 0.02));
for (Walk t221238(listed({Value((-1.0)), Value(1.0)})); t221238.next();) { Value s2_88678 = t221238.now();
{
(void)({ const Value t221239 = H6_88622; ({ const Value t221240[] = {f15187(c0_88673, s0_88674, (num(s2_88678) * wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187(c1_88675, s1_88676, (num(s2_88678) * wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187((c1_88675 * m3_88677), (s1_88676 * m3_88677), (num(s2_88678) * wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187((c0_88673 * m3_88677), (s0_88674 * m3_88677), (num(s2_88678) * wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15188(c2_88636, Value(((equal(ty_88628, get(G.BIT_3280, NM(570), SITE(139057))) || equal(ty_88628, get(G.BIT_3280, NM(57), SITE(139058)))) ? (truthy(double(i32(n3_88670) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t221239, NM(1605), SITE(139059), t221240, uint32_t(5)); }); });
if (truthy(({ const Value t221241 = rim4_88669; !truthy(t221241) ? t221241 : Value(equal(ty_88628, get(G.BIT_3280, NM(518), SITE(139060)))); }))) {
(void)({ const Value t221242 = H6_88622; ({ const Value t221243[] = {f15187((c0_88673 * m3_88677), (s0_88674 * m3_88677), (num(s2_88678) * wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187((c1_88675 * m3_88677), (s1_88676 * m3_88677), (num(s2_88678) * wide4_88664), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187((c1_88675 * 0.05), (s1_88676 * 0.05), ((num(s2_88678) * wide4_88664) * 0.7), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15187((c0_88673 * 0.05), (s0_88674 * 0.05), ((num(s2_88678) * wide4_88664) * 0.7), E12_88666, E2_88667, E32_88668, dx_88630, dy_88631, dz_88632), f15188(rim4_88669, Value((truthy(double(i32(n3_88670) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t221242, NM(1605), SITE(139061), t221243, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_88646 = std::sin(num(element(B12_88621, (i_88626 + 4.0)))); double K_88647 = std::cos(num(element(B12_88621, (i_88626 + 4.0)))); Value E1_88648 = listed({Value((num(element(F6_88639, 0.0)) * K_88647)), Value(S37_88646), Value((num(element(F6_88639, 2.0)) * K_88647))}); Value E3_88649 = listed({Value(((-num(element(F6_88639, 0.0))) * S37_88646)), Value(K_88647), Value(((-num(element(F6_88639, 2.0))) * S37_88646))}); double across2_88650 = (equal(ty_88628, get(G.BIT_3280, NM(2978), SITE(139070))) ? (num(get(get(self, NM(110), SITE(139062)), NM(30), SITE(139063))) * 0.46) : (equal(ty_88628, get(G.BIT_3280, NM(555), SITE(139069))) ? 0.8 : ((((equal(ty_88628, get(G.BIT_3280, NM(692), SITE(139065))) || equal(ty_88628, get(G.BIT_3280, NM(2977), SITE(139066)))) || equal(ty_88628, get(G.BIT_3280, NM(3263), SITE(139067)))) || equal(ty_88628, get(G.BIT_3280, NM(1389), SITE(139068)))) ? (num(b_88635) * 0.7) : (equal(ty_88628, get(G.BIT_3280, NM(1150), SITE(139064))) ? 0.07 : (num(a2_88634) * 0.42))))); double L1_88651 = (equal(ty_88628, get(G.BIT_3280, NM(2978), SITE(139071))) ? 0.1 : (num(a2_88634) * 0.5)); double t_88652 = (equal(ty_88628, get(G.BIT_3280, NM(236), SITE(139073))) ? 0.003 : (equal(ty_88628, get(G.BIT_3280, NM(2973), SITE(139072))) ? 0.008 : Jmin(0.05, (num(b_88635) * 0.5)))); Value tone3_88653 = ({ const Value t221244[] = {Value((0.86 + (0.2 * num(element(E3_88649, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4059, undefined, t221244, uint32_t(3)); });
double skew_88654 = ((equal(ty_88628, get(G.BIT_3280, NM(2973), SITE(139074))) || equal(ty_88628, get(G.BIT_3280, NM(236), SITE(139075)))) ? 0.45 : 0.0);
(void)({ const Value t221245 = H6_88622; ({ const Value t221246[] = {f15187((-L1_88651), (-across2_88650), t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(L1_88651, ((-across2_88650) * (1.0 - skew_88654)), t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187((L1_88651 * (1.0 - skew_88654)), across2_88650, t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(((-L1_88651) * 0.8), (across2_88650 * 0.8), t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15188(c2_88636, tone3_88653)}; invoke(t221245, NM(1605), SITE(139076), t221246, uint32_t(5)); }); });
if (!equal(ty_88628, get(G.BIT_3280, NM(236), SITE(139077)))) {
{
(void)({ const Value t221247 = H6_88622; ({ const Value t221248[] = {f15187((-L1_88651), (-across2_88650), (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(L1_88651, ((-across2_88650) * (1.0 - skew_88654)), (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187((L1_88651 * (1.0 - skew_88654)), across2_88650, (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(((-L1_88651) * 0.8), (across2_88650 * 0.8), (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), ({ Value t221249 = (equal(ty_88628, get(G.BIT_3280, NM(2973), SITE(139078))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_88636); f15188(t221249, Value((num(tone3_88653) * 0.7))); })}; invoke(t221247, NM(1605), SITE(139079), t221248, uint32_t(5)); }); });
if ((t_88652 > 0.01)) {
{
(void)({ const Value t221250 = H6_88622; ({ const Value t221251[] = {f15187((-L1_88651), (-across2_88650), (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187((-L1_88651), (-across2_88650), t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(((-L1_88651) * 0.8), (across2_88650 * 0.8), t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(((-L1_88651) * 0.8), (across2_88650 * 0.8), (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15188(c2_88636, Value(0.8))}; invoke(t221250, NM(1605), SITE(139080), t221251, uint32_t(5)); }); });
(void)({ const Value t221252 = H6_88622; ({ const Value t221253[] = {f15187(L1_88651, ((-across2_88650) * (1.0 - skew_88654)), (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187(L1_88651, ((-across2_88650) * (1.0 - skew_88654)), t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187((L1_88651 * (1.0 - skew_88654)), across2_88650, t_88652, E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15187((L1_88651 * (1.0 - skew_88654)), across2_88650, (-t_88652), E1_88648, R3_88640, E3_88649, dx_88630, dy_88631, dz_88632), f15188(c2_88636, Value(0.7))}; invoke(t221252, NM(1605), SITE(139081), t221253, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_88622, NM(97), SITE(139082)))) {
return undefined;
}
(void)({ const Value t221254 = get(A3_88618, NM(286), SITE(139083)); ({ const Value t221255[] = {TX(1745)}; invoke(t221254, NM(573), SITE(139084), t221255, uint32_t(1)); }); });
(void)({ const Value t221256 = get(A3_88618, NM(286), SITE(139085)); ({ const Value t221257[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221256, NM(162), SITE(139086), t221257, uint32_t(2)); }); });
(void)({ const Value t221258 = get(A3_88618, NM(286), SITE(139087)); ({ const Value t221259[] = {TX(2420), Value(1.0)}; invoke(t221258, NM(162), SITE(139088), t221259, uint32_t(2)); }); });
(void)({ const Value t221260 = get(A3_88618, NM(286), SITE(139089)); ({ const Value t221261[] = {TX(1745), get(H6_88622, NM(166), SITE(139090)), Value((num(get(H6_88622, NM(97), SITE(139091))) * 6.0))}; invoke(t221260, NM(768), SITE(139092), t221261, uint32_t(3)); }); });
return undefined;
}
// line 135060
Value w15267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89095 = c[0]; Value e_89096 = c[1]; Value y_89097 = c[2]; 
Value x_89098 = (truthy(({ const Value t222553 = ({ const Value t222551 = get(get(global(NM(31), SITE(140406)), NM(32), SITE(140407)), NM(43), SITE(140408)); ({ const Value t222552[] = {TX(4642)}; invoke(t222551, NM(2240), SITE(140409), t222552, uint32_t(1)); }); }); !truthy(t222553) ? t222553 : get(self, NM(1453), SITE(140410)); })) ? Value(({ double t222550 = (num(e_89096) - 210.0); Jmin(t222550, num(({ const Value t222548 = get(self, NM(1453), SITE(140404)); ({ const Value t222549[] = {l_89095, Value((num(y_89097) - 17.0)), e_89096, y_89097}; invoke(t222548, NM(450), SITE(140405), t222549, uint32_t(4)); }); }))); })) : l_89095);
return made(SHAPE(2107), {x_89098, Value((num(e_89096) - num(x_89098))), y_89097});
}
// function 135221
Value w15311(const Call& c) { (void)c;   const Value id_89194 = c.fn->held_()[0];  Value p_89196 = c[0]; 
return Value(!equal(get(p_89196, NM(1), SITE(140628)), id_89194));
}
// function 135583
Value w15359(const Call& c) { (void)c;   const Value done2_89314 = c.fn->held_()[0];  Value e_89316 = c[0]; 
if ((equal(get(e_89316, NM(179), SITE(141085)), TX(13497)) && !truthy(get(e_89316, NM(3379), SITE(141086))))) {
{
(void)({ const Value t223237 = e_89316; invoke(t223237, NM(2251), SITE(141087), nullptr, uint32_t(0)); });
(void)({ const Value t223238[] = {Value(true)}; call(done2_89314, undefined, t223238, uint32_t(1)); });
}
} else {
if (equal(get(e_89316, NM(179), SITE(141088)), TX(13498))) {
{
(void)({ const Value t223239 = e_89316; invoke(t223239, NM(3380), SITE(141089), nullptr, uint32_t(0)); });
(void)({ const Value t223240[] = {Value(false)}; call(done2_89314, undefined, t223240, uint32_t(1)); });
}
}
}
return undefined;
}
// function 136905
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value e_89761 = c[0]; 
return Value((({ Value t225233 = ({ const Value t225230[] = {e_89761, TX(1891), TX(1892), TX(13557)}; call(G.at11_4146, undefined, t225230, uint32_t(4)); }); (num(t225233) * num(({ const Value t225231 = e_89761; ({ const Value t225232[] = {Value(0.0), Value(5.0)}; invoke(t225231, NM(357), SITE(142903), t225232, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137041
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value e_89887 = c[0]; 
return Value(({ Value t226159 = ({ const Value t226156[] = {e_89887, TX(13548), TX(13551), TX(2006)}; call(G.at11_4146, undefined, t226156, uint32_t(4)); }); (num(t226159) * num(({ Value t226158 = ({ Value t226157 = get(e_89887, NM(300), SITE(143323)); add(t226157, Value((0.5 * num(get(e_89887, NM(3473), SITE(143324)))))); }); add(t226158, Value((0.5 * num(get(e_89887, NM(3472), SITE(143325)))))); }))); }));
}
// function 137058
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value e_89902 = c[0]; 
return Value(({ double t226228 = ({ Value t226227 = ({ const Value t226224[] = {e_89902}; call(G.wet4_4154, undefined, t226224, uint32_t(1)); }); (num(t226227) * num(({ const Value t226225 = e_89902; ({ const Value t226226[] = {TX(1835), TX(7673), TX(2031), TX(1781), TX(13564), TX(13547)}; invoke(t226225, NM(6), SITE(143370), t226226, uint32_t(6)); }); }))); }); (t226228 * double(less(get(e_89902, NM(84), SITE(143371)), Value(1.0), 1))); }));
}
// function 137176
Value w15730(const Call& c) { (void)c;     Value e_89971 = c[0]; 
return Value(({ Value t226510 = ({ const Value t226506 = e_89971; ({ const Value t226507[] = {TX(143)}; invoke(t226506, NM(6), SITE(143494), t226507, uint32_t(1)); }); }); (num(t226510) * num(add(({ const Value t226508 = e_89971; ({ const Value t226509[] = {Value((-8.0)), Value(0.0)}; invoke(t226508, NM(357), SITE(143495), t226509, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 137257
Value w15805(const Call& c) { (void)c;     Value e_90046 = c[0]; 
return Value(({ Value t227013 = ({ Value t227008 = ({ const Value t227004 = e_90046; ({ const Value t227005[] = {TX(40), TX(175)}; invoke(t227004, NM(6), SITE(143778), t227005, uint32_t(2)); }); }); add(t227008, Value((0.4 * num(({ const Value t227006 = e_90046; ({ const Value t227007[] = {TX(1835), TX(3111), TX(192)}; invoke(t227006, NM(6), SITE(143779), t227007, uint32_t(3)); }); }))))); }); (num(t227013) * ({ double t227012 = (0.75 * num(({ const Value t227009 = e_90046; ({ const Value t227010[] = {Value((-7.0)), Value((-1.0))}; invoke(t227009, NM(357), SITE(143780), t227010, uint32_t(2)); }); }))); (t227012 * num(({ Value t227011 = add(Value(0.6), get(e_90046, NM(3472), SITE(143781))); add(t227011, Value((0.8 * num(get(e_90046, NM(3473), SITE(143782)))))); }))); })); }));
}
// function 137288
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value e_90080 = c[0]; 
return Value(({ double t227281 = ({ double t227278 = ({ Value t227276 = ({ const Value t227273 = e_90080; ({ const Value t227274[] = {Value(140.0), Value(300.0)}; invoke(t227273, NM(374), SITE(143921), t227274, uint32_t(2)); }); }); (num(t227276) * num(({ Value t227275 = get(e_90080, NM(300), SITE(143922)); add(t227275, Value((0.7 * num(get(e_90080, NM(3473), SITE(143923)))))); }))); }); (t227278 * num(({ const Value t227277[] = {get(e_90080, NM(84), SITE(143924)), Value(12.0), Value(18.0)}; call(G.up4_4166, undefined, t227277, uint32_t(3)); }))); }); (t227281 * num(({ const Value t227279 = e_90080; ({ const Value t227280[] = {TX(13554), TX(40), TX(184), TX(1811)}; invoke(t227279, NM(6), SITE(143925), t227280, uint32_t(4)); }); }))); }));
}
// wide 138880
Value w16033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_90790 = c[0]; Value buf2_90791 = c[1]; const Value t230008 = listOf(c[2]); Value i_90792 = element(t230008, 0.0); Value o_90793 = element(t230008, 1.0); Value dr_90794 = c[3]; 
Value c2_90795 = get(self, NM(3433), SITE(146507)); Value g_90796 = ({ const Value t230009 = c2_90795; invoke(t230009, NM(3452), SITE(146508), nullptr, uint32_t(0)); }); Value f3_90797 = ({ const Value t230010 = c2_90795; invoke(t230010, NM(3453), SITE(146509), nullptr, uint32_t(0)); }); Value f22_90798 = ({ const Value t230011 = c2_90795; invoke(t230011, NM(3453), SITE(146510), nullptr, uint32_t(0)); }); double L2_90799 = (num(o_90793) - num(i_90792)); Value S37_90800 = Value(array()); Value a2_90801 = add(i_90792, Value((num(({ const Value t230012 = self; invoke(t230012, NM(1250), SITE(146511), nullptr, uint32_t(0)); })) * L2_90799)));
(void)({ const double t230013 = 0.0; set(get(g_90796, NM(603), SITE(146512)), NM(475), Value(t230013), SITE(146513)); t230013; });
(void)({ const Value t230015 = ({ const Value t230014 = TX(13543); set(f22_90798, NM(68), t230014, SITE(146514)); t230014; }); set(f3_90797, NM(68), t230015, SITE(146515)); t230015; });
(void)({ Value t230018 = get(f3_90797, NM(1135), SITE(146518)); ({ const double t230017 = ({ const double t230016 = (-6.02); set(get(f22_90798, NM(1135), SITE(146516)), NM(475), Value(t230016), SITE(146517)); t230016; }); set(t230018, NM(475), Value(t230017), SITE(146519)); t230017; }); });
(void)({ Value t230021 = get(f3_90797, NM(3454), SITE(146522)); ({ const double t230020 = ({ const double t230019 = 16000.0; set(get(f22_90798, NM(3454), SITE(146520)), NM(475), Value(t230019), SITE(146521)); t230019; }); set(t230021, NM(475), Value(t230020), SITE(146523)); t230020; }); });
(void)({ const Value t230022 = f3_90797; ({ const Value t230023[] = {f22_90798}; invoke(t230022, NM(3444), SITE(146524), t230023, uint32_t(1)); }); });
(void)({ const Value t230024 = f22_90798; ({ const Value t230025[] = {g_90796}; invoke(t230024, NM(3444), SITE(146525), t230025, uint32_t(1)); }); });
Value n3_90802 = ({ const Value t230030 = dr_90794; !truthy(t230030) ? t230030 : ({ Value t230027; t230027 = ({ const Value t230028 = c2_90795; const Value t230029 = get(t230028, NM(3462), SITE(146526)); if (t230029.none()) goto L230026; call(t230029, t230028, nullptr, uint32_t(0)); }); L230026: t230027; }); });
if (truthy(n3_90802)) {
{
(void)({ const Value t230031 = g_90796; ({ const Value t230032[] = {n3_90802}; invoke(t230031, NM(3444), SITE(146527), t230032, uint32_t(1)); }); });
(void)({ const Value t230033 = n3_90802; ({ const Value t230034[] = {get(self, NM(2048), SITE(146528))}; invoke(t230033, NM(3444), SITE(146529), t230034, uint32_t(1)); }); });
}
} else {
(void)({ const Value t230035 = g_90796; ({ const Value t230036[] = {get(self, NM(2048), SITE(146530))}; invoke(t230035, NM(3444), SITE(146531), t230036, uint32_t(1)); }); });
}
Box* h4_90803 = box(null);
if (equal(({ Value t230038; t230038 = ({ const Value t230039 = dr_90794; if (t230039.none()) goto L230037; get(t230039, NM(117), SITE(146532)); }); L230037: t230038; }), TX(3526))) {
{
(void)(h4_90803->v = ({ const Value t230040 = c2_90795; invoke(t230040, NM(3453), SITE(146533), nullptr, uint32_t(0)); }));
(void)({ const Value t230041 = TX(13666); set(h4_90803->v, NM(68), t230041, SITE(146534)); t230041; });
(void)({ const double t230042 = 1250.0; set(get(h4_90803->v, NM(3454), SITE(146535)), NM(475), Value(t230042), SITE(146536)); t230042; });
(void)({ const double t230043 = 0.9; set(get(h4_90803->v, NM(1135), SITE(146537)), NM(475), Value(t230043), SITE(146538)); t230043; });
(void)({ const Value t230044 = h4_90803->v; ({ const Value t230045[] = {f3_90797}; invoke(t230044, NM(3444), SITE(146539), t230045, uint32_t(1)); }); });
}
}
for (Walk t230046((truthy(dr_90794) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t230046.next();) { Value side7_90804 = t230046.now();
{
Value s2_90805 = ({ const Value t230047 = c2_90795; invoke(t230047, NM(3457), SITE(146540), nullptr, uint32_t(0)); });
(void)({ const Value t230048 = buf2_90791; set(s2_90805, NM(1643), t230048, SITE(146541)); t230048; });
(void)({ const bool t230049 = true; set(s2_90805, NM(917), Value(t230049), SITE(146542)); t230049; });
(void)({ const Value t230050 = i_90792; set(s2_90805, NM(3466), t230050, SITE(146543)); t230050; });
(void)({ const Value t230051 = o_90793; set(s2_90805, NM(3467), t230051, SITE(146544)); t230051; });
(void)({ Value t230057 = get(s2_90805, NM(3458), SITE(146550)); ({ const Value t230056 = (truthy(dr_90794) ? get(dr_90794, NM(1569), SITE(146545)) : Value(({ double t230055 = (1.0 + (num(side7_90804) * 0.02)); (t230055 * num((equal(get(b_90790, NM(117), SITE(146549)), TX(807)) ? Value(1.0) : ({ const Value t230053 = b_90790; Value t230052 = get(t230053, NM(2018), SITE(146546)); if (t230052.none()) { t230052 = Value((0.94 + (0.12 * num(({ const Value t230054 = self; invoke(t230054, NM(1250), SITE(146548), nullptr, uint32_t(0)); }))))); set(t230053, NM(2018), t230052, SITE(146547)); } t230052; })))); }))); set(t230057, NM(475), t230056, SITE(146551)); t230056; }); });
if (truthy(({ const Value t230058 = dr_90794; truthy(t230058) ? t230058 : Value(!truthy(get(c2_90795, NM(3462), SITE(146552)))); }))) {
(void)({ const Value t230059 = s2_90805; ({ const Value t230060[] = {({ const Value t230061 = h4_90803->v; truthy(t230061) ? t230061 : f3_90797; })}; invoke(t230059, NM(3444), SITE(146553), t230060, uint32_t(1)); }); });
} else {
{
Value p_90806 = ({ const Value t230062 = c2_90795; invoke(t230062, NM(3462), SITE(146554), nullptr, uint32_t(0)); });
(void)({ const Value t230063 = side7_90804; set(get(p_90806, NM(718), SITE(146555)), NM(475), t230063, SITE(146556)); t230063; });
Value w_90807 = ({ const Value t230064 = c2_90795; invoke(t230064, NM(3452), SITE(146557), nullptr, uint32_t(0)); });
(void)({ const double t230065 = 0.7; set(get(w_90807, NM(603), SITE(146558)), NM(475), Value(t230065), SITE(146559)); t230065; });
(void)({ const Value t230066 = s2_90805; ({ const Value t230067[] = {p_90806}; invoke(t230066, NM(3444), SITE(146560), t230067, uint32_t(1)); }); });
(void)({ const Value t230068 = p_90806; ({ const Value t230069[] = {w_90807}; invoke(t230068, NM(3444), SITE(146561), t230069, uint32_t(1)); }); });
(void)({ const Value t230070 = w_90807; ({ const Value t230071[] = {f3_90797}; invoke(t230070, NM(3444), SITE(146562), t230071, uint32_t(1)); }); });
(void)({ const Value t230074 = ({ const Value t230073 = b_90790; Value t230072 = get(t230073, NM(1395), SITE(146563)); if (!truthy(t230072)) { t230072 = Value(array()); set(t230073, NM(1395), t230072, SITE(146564)); } t230072; }); ({ const Value t230075[] = {w_90807}; invoke(t230074, NM(5), SITE(146565), t230075, uint32_t(1)); }); });
}
}
(void)({ const Value t230076 = s2_90805; ({ const Value t230077[] = {Value(0.0), add(i_90792, Value(Jmod(({ double t230078 = (num(a2_90801) - num(i_90792)); (t230078 + (less(side7_90804, Value(0.0), 1) ? (L2_90799 * 0.47) : 0.0)); }), L2_90799)))}; invoke(t230076, NM(912), SITE(146566), t230077, uint32_t(2)); }); });
(void)({ const Value t230079 = S37_90800; ({ const Value t230080[] = {s2_90805}; invoke(t230079, NM(5), SITE(146567), t230080, uint32_t(1)); }); });
}
}
(void)({ const Value t230081 = made(SHAPE(240), {Value(function(w16034, "stop", 1, {S37_90800}, 2))}); set(b_90790, NM(824), t230081, SITE(146568)); t230081; });
(void)({ Value t230083 = element(S37_90800, 0.0); ({ const Value t230082 = Value(function(w16036, "", 0, {g_90796, f3_90797, f22_90798, n3_90802, Value(reinterpret_cast<uint64_t>(h4_90803), 0)}, 2)); set(t230083, NM(3464), t230082, SITE(146569)); t230082; }); });
(void)({ const Value t230084 = g_90796; set(b_90790, NM(603), t230084, SITE(146570)); t230084; });
(void)({ const Value t230085 = made(SHAPE(2210), {f3_90797, f22_90798, n3_90802, element(S37_90800, 0.0)}); set(b_90790, NM(3554), t230085, SITE(146571)); t230085; });
return undefined;
}
// function 142731
Value w16431(const Call& c) { (void)c;     const Value t235333 = listOf(c[0]); Value a2_92635 = element(t235333, 0.0); Value b_92636 = element(t235333, 1.0); 
return glue({TX(13841), a2_92635, TX(13842), b_92636, TX(13843)});
}
// function 143037
Value w16468(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_92718 = c.fn->held_()[0];  Value c2_92744 = c[0]; 
return ({ const Value t235726 = self; ({ const Value t235727[] = {p_92718, c2_92744}; invoke(t235726, NM(1610), SITE(152032), t235727, uint32_t(2)); }); });
}
// function 143245
Value w16488(const Call& c) { (void)c;      
return undefined;
}
// added 144059
Value w16532(const Call& c) { (void)c;     Value l_92896 = c[0]; 
return ({ const Value t236062 = ({ const Value t236057 = global(NM(2), SITE(152284)); ({ const Value t236058[] = {({ const Value t236060 = ({ const Value t236059 = l_92896; truthy(t236059) ? t236059 : Value(array()); }); ({ const Value t236061[] = {Value(function(w16533, "", 2, {}, 2)), Value(object())}; invoke(t236060, NM(478), SITE(152285), t236061, uint32_t(2)); }); })}; invoke(t236057, NM(3), SITE(152286), t236058, uint32_t(1)); }); }); ({ const Value t236063[] = {Value(function(w16534, "", 1, {}, 2))}; invoke(t236062, NM(4), SITE(152287), t236063, uint32_t(1)); }); });
}
// expected 144160
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92956 = c[0]; Value t236161 = c[1]; if (t236161.undef()) t236161 = Value(2.0); Value dist_92957 = t236161; Value t236162 = c[2]; if (t236162.undef()) t236162 = TX(26); Value ground4_92958 = t236162; 
Value l_92959 = ({ const Value t236163[] = {car3_92956, dist_92957, ground4_92958}; call(G.lastRuns_4425, undefined, t236163, uint32_t(3)); });
if (truthy(ground4_92958)) {
return (truthy(lengthOf(l_92959, SITE(152365))) ? f16563(l_92959) : Value(({ Value t236166 = ({ const Value t236164[] = {car3_92956, dist_92957}; call(G.expected_4426, undefined, t236164, uint32_t(2)); }); (num(t236166) * num(({ const Value t236165[] = {get(car3_92956, NM(92), SITE(152364)), dist_92957, ground4_92958}; call(G.over19_4423, undefined, t236165, uint32_t(3)); }))); })));
}
if (less(lengthOf(l_92959, SITE(152366)), Value(2.0), 3)) {
return f16563(l_92959);
}
for (Walk t236167(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t236167.next();) { Value d_92965 = t236167.now();
if (!equal(d_92965, dist_92957)) {
{
Value o_92966 = ({ const Value t236168[] = {car3_92956, d_92965}; call(G.lastRuns_4425, undefined, t236168, uint32_t(2)); });
if (less(lengthOf(o_92966, SITE(152367)), Value(2.0), 3)) {
return Value((({ double t236172 = ({ Value t236170 = f16563(o_92966); (num(t236170) * num(element(get(({ Value t236169 = G.T3_4349; element(t236169, get(car3_92956, NM(92), SITE(152368))); }), NM(1811), SITE(152369)), dist_92957))); }); (t236172 / num(element(get(({ Value t236171 = G.T3_4349; element(t236171, get(car3_92956, NM(92), SITE(152370))); }), NM(1811), SITE(152371)), d_92965))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_92959, SITE(152372)))) {
return element(l_92959, 0.0);
}
double w_92961 = std::sin(({ double t236177 = ({ double t236175 = (num((equal(get(car3_92956, NM(1), SITE(152374)), TX(13892)) ? Value(7.0) : ({ const Value t236173 = get(car3_92956, NM(1), SITE(152373)); truthy(t236173) ? t236173 : Value(1.0); }))) * 12.9898); (t236175 + (num(lengthOf(({ const Value t236174[] = {car3_92956}; call(G.setting_4420, undefined, t236174, uint32_t(1)); }), SITE(152375))) * 4.1)); }); (t236177 + (num(({ const Value t236176 = get(car3_92956, NM(1848), SITE(152376)); truthy(t236176) ? t236176 : Value(1.0); })) * 31.0)); }));
return Value(({ double t236179 = f4665(car3_92956, dist_92957, undefined); (t236179 * (1.0 + ((0.01 + (0.02 * w_92961)) * (1.0 - (num(({ const Value t236178 = get(car3_92956, NM(1900), SITE(152377)); truthy(t236178) ? t236178 : Value(0.0); })) / 100.0))))); }));
}
// advertise 144955
Value w16744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93216 = c[0]; Value id_93217 = c[1]; 
(void)({ const Value t236768[] = {s2_93216}; call(G.free2_4494, undefined, t236768, uint32_t(1)); });
Value c2_93218 = ({ const Value t236769[] = {s2_93216, id_93217}; call(G.own7_4430, undefined, t236769, uint32_t(2)); });
(void)({ const Value t236770[] = {Value(!truthy(({ Value t236772; t236772 = ({ const Value t236773 = c2_93218; if (t236773.none()) goto L236771; get(t236773, NM(1855), SITE(152823)); }); L236771: t236772; }))), TX(13998)}; call(G.need2_4493, undefined, t236770, uint32_t(2)); });
(void)({ const Value t236774[] = {({ const Value t236779 = ({ const Value t236778 = ({ const Value t236775 = c2_93218; !truthy(t236775) ? t236775 : Value(!truthy(get(c2_93218, NM(1841), SITE(152824)))); }); !truthy(t236778) ? t236778 : Value(({ Value t236777 = get(c2_93218, NM(904), SITE(152825)); less(t236777, ({ const Value t236776[] = {s2_93216}; call(G.stamp2_4429, undefined, t236776, uint32_t(1)); }), 2); })); }); !truthy(t236779) ? t236779 : Value(!truthy(get(c2_93218, NM(1886), SITE(152826)))); }), TX(14004)}; call(G.need2_4493, undefined, t236774, uint32_t(2)); });
(void)({ const Value t236780[] = {Value(!truthy(get(c2_93218, NM(1990), SITE(152827)))), G.NOTYOURS_4535}; call(G.need2_4493, undefined, t236780, uint32_t(2)); });
(void)({ const Value t236781[] = {s2_93216, Value(40.0)}; call(G.cash_4496, undefined, t236781, uint32_t(2)); });
(void)f4660(s2_93216, Value((-40.0)), TX(3166));
(void)({ const Value t236783 = add(({ const Value t236782[] = {s2_93216}; call(G.stamp2_4429, undefined, t236782, uint32_t(1)); }), Value(1.0)); set(c2_93218, NM(1886), t236783, SITE(152828)); t236783; });
return undefined;
}
// runin 145174
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93305 = c[0]; Value id_93306 = c[1]; 
(void)({ const Value t237134[] = {s2_93305}; call(G.free2_4494, undefined, t237134, uint32_t(1)); });
Value c2_93307 = ({ const Value t237135[] = {s2_93305, id_93306}; call(G.own7_4430, undefined, t237135, uint32_t(2)); });
(void)({ const Value t237136[] = {Value(!truthy(({ Value t237138; t237138 = ({ const Value t237139 = c2_93307; if (t237139.none()) goto L237137; get(t237139, NM(1855), SITE(153059)); }); L237137: t237138; }))), TX(14050)}; call(G.need2_4493, undefined, t237136, uint32_t(2)); });
(void)({ const Value t237140[] = {({ const Value t237143 = ({ const Value t237142 = c2_93307; !truthy(t237142) ? t237142 : ({ const Value t237141[] = {s2_93305, c2_93307}; call(G.ready6_4427, undefined, t237141, uint32_t(2)); }); }); !truthy(t237143) ? t237143 : Value(less(get(c2_93307, NM(1479), SITE(153060)), Value(800.0), 0)); }), TX(14050)}; call(G.need2_4493, undefined, t237140, uint32_t(2)); });
(void)({ const Value t237144[] = {s2_93305, Value(G.RUNIN_4386)}; call(G.cash_4496, undefined, t237144, uint32_t(2)); });
(void)({ const Value t237145[] = {s2_93305}; call(G.evening_4495, undefined, t237145, uint32_t(1)); });
(void)({ const Value t237146 = c2_93307; const Value t237148 = get(t237146, NM(1479), SITE(153061)); const Value t237149 = add(t237148, Value(270.0)); set(t237146, NM(1479), t237149, SITE(153062)); t237149; });
if (truthy(get(c2_93307, NM(1859), SITE(153063)))) {
(void)({ const Value t237150 = c2_93307; const Value t237152 = get(t237150, NM(1859), SITE(153064)); const Value t237153 = add(t237152, Value(270.0)); set(t237150, NM(1859), t237153, SITE(153065)); t237153; });
}
(void)({ const Value t237154[] = {c2_93307, Value(0.05)}; call(G.learn_4448, undefined, t237154, uint32_t(2)); });
(void)f4660(s2_93305, Value((-G.RUNIN_4386)), TX(17));
if (less(get(c2_93307, NM(1479), SITE(153066)), Value(800.0), 3)) {
{
(void)({ const double t237155 = 9999.0; set(c2_93307, NM(1479), Value(t237155), SITE(153067)); t237155; });
(void)({ const Value t237156[] = {s2_93305, glue({({ const Value t237157[] = {get(c2_93307, NM(92), SITE(153068))}; call(G.The_4355, undefined, t237157, uint32_t(1)); }), TX(14051), ({ const Value t237158[] = {s2_93305, TX(4208), listed({TX(14052), TX(14053), TX(14054)})}; call(G.say2_4342, undefined, t237158, uint32_t(3)); })}), TX(2630)}; call(G.note_4400, undefined, t237156, uint32_t(3)); });
}
}
return undefined;
}
// ask 145474
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93371 = c[0]; Value k_93372 = c[1]; Value what_93373 = c[2]; 
(void)({ const Value t237522[] = {s2_93371}; call(G.free2_4494, undefined, t237522, uint32_t(1)); });
Value g_93374 = ({ Value t237523 = get(s2_93371, NM(1861), SITE(153367)); element(t237523, num(k_93372)); });
(void)({ const Value t237524[] = {g_93374, TX(14132)}; call(G.need2_4493, undefined, t237524, uint32_t(2)); });
Value r_93375 = ({ Value t237525 = G.RIVALS_4387; element(t237525, get(g_93374, NM(1718), SITE(153368))); }); Value m3_93376 = ({ Value t237526 = get(s2_93371, NM(1877), SITE(153369)); element(t237526, get(g_93374, NM(1718), SITE(153370))); });
(void)({ const Value t237527[] = {Value(less(get(g_93374, NM(1891), SITE(153371)), Value(2.0), 0)), TX(14133)}; call(G.need2_4493, undefined, t237527, uint32_t(2)); });
({ const Value t237528 = g_93374; const Value t237530 = get(t237528, NM(1891), SITE(153372)); const double t237531 = (num(t237530) + 1.0); set(t237528, NM(1891), Value(t237531), SITE(153373)); t237531; });
if (equal(what_93373, TX(2594))) {
{
if (truthy(({ const Value t237532[] = {s2_93371, Value((less(get(m3_93376, NM(1944), SITE(153374)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4340, undefined, t237532, uint32_t(2)); }))) {
(void)({ const Value t237534 = ({ const Value t237533[] = {add(get(g_93374, NM(912), SITE(153375)), Value(0.1))}; call(G.r2_4330, undefined, t237533, uint32_t(1)); }); set(g_93374, NM(912), t237534, SITE(153376)); t237534; });
} else {
if (truthy(({ const Value t237535[] = {s2_93371, Value(0.4)}; call(G.hit_4340, undefined, t237535, uint32_t(2)); }))) {
{
(void)({ const Value t237536 = get(s2_93371, NM(1861), SITE(153377)); ({ const Value t237537[] = {Value(num(k_93372)), Value(1.0)}; invoke(t237536, NM(292), SITE(153378), t237537, uint32_t(2)); }); });
(void)({ const Value t237538[] = {s2_93371, ({ const Value t237539[] = {s2_93371, TX(14134), listed({glue({TX(14135), get(r_93375, NM(97), SITE(153379)), TX(14136), ({ const Value t237540[] = {({ const Value t237541[] = {r_93375}; call(G.he_4395, undefined, t237541, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237540, uint32_t(1)); }), TX(14137), ({ const Value t237542[] = {r_93375}; call(G.he_4395, undefined, t237542, uint32_t(1)); }), TX(14138)}), glue({TX(14135), get(r_93375, NM(97), SITE(153380)), TX(14136), ({ const Value t237543[] = {({ const Value t237544[] = {r_93375}; call(G.he_4395, undefined, t237544, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237543, uint32_t(1)); }), TX(14139), ({ const Value t237545[] = {r_93375}; call(G.he_4395, undefined, t237545, uint32_t(1)); }), TX(14140)}), glue({get(r_93375, NM(97), SITE(153381)), TX(14141)}), glue({TX(14142), get(r_93375, NM(97), SITE(153382)), TX(14143)}), glue({get(r_93375, NM(97), SITE(153383)), TX(14144)}), glue({TX(14145), get(r_93375, NM(97), SITE(153384)), TX(14146), ({ const Value t237546[] = {r_93375}; call(G.he_4395, undefined, t237546, uint32_t(1)); }), TX(14147)}), glue({get(r_93375, NM(97), SITE(153385)), TX(14148)})})}; call(G.say2_4342, undefined, t237539, uint32_t(3)); })}; call(G.note_4400, undefined, t237538, uint32_t(2)); });
}
} else {
(void)({ const Value t237547 = TX(14149); set(g_93374, NM(1167), t237547, SITE(153386)); t237547; });
}
}
}
} else {
{
(void)({ const Value t237548[] = {Value(({ double t237549 = (num(get(g_93374, NM(1969), SITE(153387))) * 2.0); less(Value(t237549), get(m3_93376, NM(1918), SITE(153388)), 2); })), TX(14150)}; call(G.need2_4493, undefined, t237548, uint32_t(2)); });
if (truthy(({ const Value t237550[] = {s2_93371, Value((less(get(m3_93376, NM(1944), SITE(153389)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4340, undefined, t237550, uint32_t(2)); }))) {
{
(void)({ const Value t237551 = g_93374; const Value t237553 = get(t237551, NM(1969), SITE(153390)); const double t237554 = (num(t237553) * 2.0); set(t237551, NM(1969), Value(t237554), SITE(153391)); t237554; });
}
} else {
(void)({ const Value t237555 = TX(14151); set(g_93374, NM(1167), t237555, SITE(153392)); t237555; });
}
}
}
return undefined;
}
// fits 145590
Value w16802(const Call& c) { (void)c;     Value i_93409 = c[0]; 
return Value(!truthy(({ const Value t237659 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t237660[] = {i_93409}; invoke(t237659, NM(249), SITE(153494), t237660, uint32_t(1)); }); })));
}
// k 145637
bool f16820(Value i_93436) { Globals& G = *now_; 
return ((!truthy(({ const Value t237710 = listed({TX(2819), TX(1149)}); ({ const Value t237711[] = {({ Value t237713; t237713 = ({ const Value t237714 = element(G.CARS4_4344, i_93436); if (t237714.none()) goto L237712; get(t237714, NM(9), SITE(153550)); }); L237712: t237713; })}; invoke(t237710, NM(249), SITE(153551), t237711, uint32_t(1)); }); })) && !equal(({ Value t237716; t237716 = ({ const Value t237717 = element(G.CARS4_4344, i_93436); if (t237717.none()) goto L237715; get(t237717, NM(74), SITE(153552)); }); L237715: t237716; }), TX(2421))) && !equal(({ Value t237719; t237719 = ({ const Value t237720 = element(G.CARS4_4344, i_93436); if (t237720.none()) goto L237718; get(t237720, NM(74), SITE(153553)); }); L237718: t237719; }), TX(2825)));
}
// base8 146652
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93529 = c[0]; 
return ({ Arr* t237885 = array(4); t237885->push(listed({TX(3396), ({ const Value t237886[] = {get(s2_93529, NM(864), SITE(153744))}; call(G.money_4333, undefined, t237886, uint32_t(1)); })})); t237885->push(listed({TX(2695), Value(toStr(get(s2_93529, NM(1885), SITE(153745))))})); t237885->push(listed({TX(14208), Value(toStr(Value(Jround(num(get(s2_93529, NM(18), SITE(153746)))))))})); spread(t237885, (truthy(get(s2_93529, NM(1887), SITE(153749))) ? listed({listed({TX(14209), ({ const Value t237887[] = {get(get(s2_93529, NM(1887), SITE(153747)), NM(37), SITE(153748))}; call(G.money_4333, undefined, t237887, uint32_t(1)); })})}) : Value(array()))); Value{t237885}; });
}
// function 146678
Value w16889(const Call& c) { (void)c;     Value __93574 = c[0]; Value k_93575 = c[1]; 
return add(TX(3400), k_93575);
}
// pits 146700
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93591 = c[0]; 
Value e_93592 = get(s2_93591, NM(1934), SITE(154090)); Value c2_93593 = ({ const Value t238153[] = {s2_93591}; call(G.carOf_4512, undefined, t238153, uint32_t(1)); }); Value g_93594 = Value(array()); Value l_93595 = ({ const Value t238154[] = {({ const Value t238155 = c2_93593; truthy(t238155) ? t238155 : made(SHAPE(785), {Value(array())}); }), get(e_93592, NM(1320), SITE(154091)), ({ const Value t238156[] = {e_93592}; call(G.groundOf_4424, undefined, t238156, uint32_t(1)); })}; call(G.lastRuns_4425, undefined, t238154, uint32_t(3)); }); Value facts_93596 = listed({listed({(truthy(get(e_93592, NM(942), SITE(154092))) ? TX(14289) : TX(14290)), (truthy(get(e_93592, NM(942), SITE(154098))) ? glue({Value(Jmax(1.0, num(get(e_93592, NM(40), SITE(154093))))), TX(2588), get(e_93592, NM(942), SITE(154094))}) : (equal(get(e_93592, NM(9), SITE(154097)), TX(3010)) ? glue({get(e_93592, NM(1432), SITE(154095)), TX(14291)}) : glue({get(e_93592, NM(1993), SITE(154096)), TX(14291)})))}), listed({TX(3396), ({ const Value t238157[] = {get(s2_93591, NM(864), SITE(154099))}; call(G.money_4333, undefined, t238157, uint32_t(1)); })})});
if (truthy(c2_93593)) {
(void)({ const Value t238158 = facts_93596; ({ const Value t238159[] = {listed({TX(2741), ({ const Value t238160[] = {get(c2_93593, NM(1817), SITE(154100))}; call(G.cond_4549, undefined, t238160, uint32_t(1)); })}), listed({TX(14292), add(Value(Jround(num(get(get(c2_93593, NM(1664), SITE(154101)), NM(37), SITE(154102))))), TX(4454))})}; invoke(t238158, NM(5), SITE(154103), t238159, uint32_t(2)); }); });
}
if (equal(get(e_93592, NM(1717), SITE(154104)), TX(3110))) {
return made(SHAPE(2343), {TX(3093), TX(14293), ({ const Value t238164 = glue({get(e_93592, NM(2030), SITE(154105)), TX(190), ({ const Value t238162 = ({ const Value t238161 = get(e_93592, NM(1983), SITE(154106)); truthy(t238161) ? t238161 : Value(array()); }); ({ const Value t238163[] = {TX(190)}; invoke(t238162, NM(42), SITE(154107), t238163, uint32_t(1)); }); })}); invoke(t238164, NM(1037), SITE(154108), nullptr, uint32_t(0)); }), ({ Arr* t238165 = array(2); spread(t238165, ({ const Value t238166[] = {e_93592}; call(G.ran_4547, undefined, t238166, uint32_t(1)); })); spread(t238165, facts_93596); Value{t238165}; }), listed({made(SHAPE(676), {TX(26), listed({({ const Value t238167[] = {TX(14294), listed({TX(4532)}), made(SHAPE(2344), {Value(true), ({ const Value t238168[] = {s2_93591, e_93592}; call(G.roundPay_4534, undefined, t238168, uint32_t(2)); })})}; call(G.ch_4550, undefined, t238167, uint32_t(3)); }), ({ const Value t238169[] = {TX(14295), listed({TX(3112)}), ({ Obj* t238170 = object(2); copyInto(t238170, ({ const Value t238171[] = {s2_93591}; call(G.homeSum_4533, undefined, t238171, uint32_t(1)); })); t238170->put(NM(456), TX(14296)); Value{t238170}; })}; call(G.ch_4550, undefined, t238169, uint32_t(3)); })})})})});
}
if ((equal(get(e_93592, NM(1717), SITE(154109)), TX(3119)) || equal(get(e_93592, NM(1717), SITE(154110)), TX(3120)))) {
return made(SHAPE(2343), {TX(3093), (truthy(get(e_93592, NM(2024), SITE(154111))) ? TX(14297) : TX(14298)), ({ const Value t238176 = glue({({ const Value t238172 = get(e_93592, NM(2030), SITE(154112)); truthy(t238172) ? t238172 : TX(26); }), TX(190), ({ const Value t238174 = ({ const Value t238173 = get(e_93592, NM(1983), SITE(154113)); truthy(t238173) ? t238173 : Value(array()); }); ({ const Value t238175[] = {TX(190)}; invoke(t238174, NM(42), SITE(154114), t238175, uint32_t(1)); }); })}); invoke(t238176, NM(1037), SITE(154115), nullptr, uint32_t(0)); }), ({ Arr* t238177 = array(2); spread(t238177, ({ const Value t238178[] = {e_93592}; call(G.ran_4547, undefined, t238178, uint32_t(1)); })); spread(t238177, facts_93596); Value{t238177}; }), listed({made(SHAPE(676), {TX(26), ({ Arr* t238179 = array(2); spread(t238179, (truthy(get(e_93592, NM(2031), SITE(154119))) ? listed({({ const Value t238180[] = {TX(14299), listed({TX(14300)}), made(SHAPE(2345), {get(e_93592, NM(1994), SITE(154116)), Value(({ Value t238181 = get(s2_93591, NM(864), SITE(154117)); less(t238181, get(e_93592, NM(1994), SITE(154118)), 3); })), TX(14301)})}; call(G.ch_4550, undefined, t238180, uint32_t(3)); })}) : Value(array()))); t238179->push(({ const Value t238182[] = {TX(14302), listed({TX(3112)}), ({ Obj* t238183 = object(2); copyInto(t238183, ({ const Value t238184[] = {s2_93591}; call(G.homeSum_4533, undefined, t238184, uint32_t(1)); })); t238183->put(NM(1889), Value((!truthy(get(e_93592, NM(2031), SITE(154120))) || ({ Value t238185 = get(s2_93591, NM(864), SITE(154121)); less(t238185, get(e_93592, NM(1994), SITE(154122)), 0); })))); Value{t238183}; })}; call(G.ch_4550, undefined, t238182, uint32_t(3)); })); Value{t238179}; })})})});
}
if (truthy(({ const Value t238186 = get(e_93592, NM(2002), SITE(154123)); !truthy(t238186) ? t238186 : get(e_93592, NM(2003), SITE(154124)); }))) {
{
Value p_93599 = (truthy(get(e_93592, NM(2011), SITE(154126))) ? null : ({ const Value t238187[] = {s2_93591, get(e_93592, NM(2002), SITE(154125))}; call(G.person5_4434, undefined, t238187, uint32_t(2)); })); Value r_93600 = ({ Value t238188 = G.RIVALS_4387; element(t238188, get(e_93592, NM(2002), SITE(154127))); }); Value m3_93601 = ({ Value t238189 = get(s2_93591, NM(1877), SITE(154128)); element(t238189, get(e_93592, NM(2002), SITE(154129))); });
(void)({ const Value t238190 = g_93594; ({ const Value t238191[] = {made(SHAPE(2346), {get(get(e_93592, NM(2003), SITE(154130)), NM(92), SITE(154131)), (truthy(get(e_93592, NM(2011), SITE(154134))) ? ({ const Value t238192[] = {get(e_93592, NM(2011), SITE(154132))}; call(G.carName_4350, undefined, t238192, uint32_t(1)); }) : ({ const Value t238193[] = {s2_93591, get(e_93592, NM(2002), SITE(154133))}; call(G.nameOf_4435, undefined, t238193, uint32_t(2)); })), (truthy(get(e_93592, NM(2011), SITE(154139))) ? ({ const Value t238194[] = {get(e_93592, NM(2011), SITE(154135))}; call(G.carName_4350, undefined, t238194, uint32_t(1)); }) : glue({({ const Value t238195[] = {s2_93591, get(e_93592, NM(2002), SITE(154136))}; call(G.nameOf_4435, undefined, t238195, uint32_t(2)); }), TX(2701), ({ const Value t238196[] = {get(get(e_93592, NM(2003), SITE(154137)), NM(92), SITE(154138))}; call(G.carName_4350, undefined, t238196, uint32_t(1)); })})), ({ const Value t238208 = glue({(truthy(r_93600) ? add(get(r_93600, NM(204), SITE(154140)), TX(190)) : TX(26)), (truthy(get(e_93592, NM(1955), SITE(154144))) ? glue({(truthy(get(e_93592, NM(59), SITE(154141))) ? TX(14303) : TX(14304)), TX(190), ({ const Value t238197[] = {get(get(e_93592, NM(2003), SITE(154142)), NM(1956), SITE(154143))}; call(G.sec4_4335, undefined, t238197, uint32_t(1)); }), TX(2606)}) : TX(26)), (truthy(({ const Value t238199 = m3_93601; !truthy(t238199) ? t238199 : ({ Value t238198 = get(m3_93601, NM(30), SITE(154148)); add(t238198, get(m3_93601, NM(168), SITE(154149))); }); })) ? glue({TX(14248), get(m3_93601, NM(168), SITE(154145)), TX(2701), (equal(get(r_93600, NM(3662), SITE(154146)), TX(1336)) ? TX(13886) : TX(13887)), TX(190), get(m3_93601, NM(30), SITE(154147)), TX(2606)}) : TX(26)), (truthy(({ const Value t238206 = ({ Value t238204; t238204 = ({ const Value t238205 = m3_93601; if (t238205.none()) goto L238203; get(t238205, NM(1947), SITE(154151)); }); L238203: t238204; }); !truthy(t238206) ? t238206 : get(e_93592, NM(1955), SITE(154152)); })) ? glue({({ const Value t238200[] = {({ const Value t238201[] = {r_93600}; call(G.he_4395, undefined, t238201, uint32_t(1)); })}; call(G.cap2_4397, undefined, t238200, uint32_t(1)); }), TX(14305), ({ const Value t238202[] = {r_93600}; call(G.he_4395, undefined, t238202, uint32_t(1)); }), TX(14306), (less(get(r_93600, NM(59), SITE(154150)), Value(0.04), 1) ? TX(2421) : TX(14307)), TX(2645)}) : TX(26)), ({ const Value t238207 = get(e_93592, NM(2015), SITE(154153)); truthy(t238207) ? t238207 : TX(26); })}); invoke(t238208, NM(1037), SITE(154154), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t238190, NM(5), SITE(154155), t238191, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238212 = ({ const Value t238210 = ({ const Value t238209 = c2_93593; !truthy(t238209) ? t238209 : Value(!truthy(get(c2_93593, NM(1878), SITE(154156)))); }); !truthy(t238210) ? t238210 : Value(!truthy(get(e_93592, NM(1015), SITE(154157)))); }); !truthy(t238212) ? t238212 : ({ const Value t238211 = get(get(c2_93593, NM(511), SITE(154158)), NM(1953), SITE(154159)); truthy(t238211) ? t238211 : get(get(c2_93593, NM(511), SITE(154160)), NM(1840), SITE(154161)); }); }))) {
(void)({ const Value t238213 = g_93594; ({ const Value t238214[] = {made(SHAPE(2347), {TX(14308), TX(26), ({ const Value t238215[] = {c2_93593}; call(G.tuneLimits_4526, undefined, t238215, uint32_t(1)); }), ({ const Value t238216[] = {s2_93591, c2_93593}; call(G.dials_4539, undefined, t238216, uint32_t(2)); })})}; invoke(t238213, NM(5), SITE(154162), t238214, uint32_t(1)); }); });
}
if (less(get(e_93592, NM(1993), SITE(154163)), Value(0.0), 1)) {
(void)({ const Value t238217 = g_93594; ({ const Value t238218[] = {made(SHAPE(679), {(equal(get(e_93592, NM(9), SITE(154164)), TX(3012)) ? TX(14309) : TX(14310)), ({ const Value t238223 = get(e_93592, NM(2030), SITE(154165)); truthy(t238223) ? t238223 : (truthy(lengthOf(l_93595, SITE(154168))) ? glue({TX(14311), ({ const Value t238221 = ({ const Value t238219 = l_93595; ({ const Value t238220[] = {Value(function(w16892, "", 1, {}, 2))}; invoke(t238219, NM(41), SITE(154166), t238220, uint32_t(1)); }); }); ({ const Value t238222[] = {TX(2701)}; invoke(t238221, NM(42), SITE(154167), t238222, uint32_t(1)); }); }), TX(2645)}) : TX(14312)); }), listed({({ const Value t238224[] = {(equal(get(e_93592, NM(9), SITE(154169)), TX(3012)) ? TX(14313) : TX(14314)), listed({TX(3115)}), made(SHAPE(2335), {glue({get(e_93592, NM(1993), SITE(154170)), TX(14315)}), Value((equal(get(e_93592, NM(9), SITE(154171)), TX(3012)) || !truthy(lengthOf(l_93595, SITE(154172)))))})}; call(G.ch_4550, undefined, t238224, uint32_t(3)); })})})}; invoke(t238217, NM(5), SITE(154173), t238218, uint32_t(1)); }); });
}
Value byEar_93597 = ({ const Value t238229 = get(e_93592, NM(1305), SITE(154174)); !truthy(t238229) ? t238229 : Value(less(({ const Value t238228 = ({ Value t238226; t238226 = ({ const Value t238227 = c2_93593; if (t238227.none()) goto L238225; get(t238227, NM(1900), SITE(154175)); }); L238225: t238226; }); truthy(t238228) ? t238228 : Value(0.0); }), Value(45.0), 3)); }); Value look7_93598 = ({ const Value t238230[] = {TX(14316), listed({TX(14317), TX(2364)}), made(SHAPE(681), {glue({(less(({ const Value t238234 = ({ Value t238232; t238232 = ({ const Value t238233 = c2_93593; if (t238233.none()) goto L238231; get(t238233, NM(1900), SITE(154176)); }); L238231: t238232; }); truthy(t238234) ? t238234 : Value(0.0); }), Value(70.0), 3) ? TX(14318) : TX(14319)), TX(14320)})})}; call(G.ch_4550, undefined, t238230, uint32_t(3)); });
if (truthy(({ const Value t238235 = byEar_93597; !truthy(t238235) ? t238235 : Value(!truthy(get(e_93592, NM(1950), SITE(154177)))); }))) {
(void)({ const Value t238236 = g_93594; ({ const Value t238237[] = {made(SHAPE(679), {TX(14321), TX(14322), listed({look7_93598})})}; invoke(t238236, NM(5), SITE(154178), t238237, uint32_t(1)); }); });
}
if (truthy(({ const Value t238238 = get(e_93592, NM(1305), SITE(154179)); !truthy(t238238) ? t238238 : Value(!truthy(get(e_93592, NM(1828), SITE(154180)))); }))) {
(void)({ const Value t238239 = g_93594; ({ const Value t238240[] = {made(SHAPE(679), {TX(14323), TX(14324), ({ Arr* t238241 = array(4); t238241->push(({ const Value t238242[] = {TX(14325), listed({TX(14317), TX(14156)}), made(SHAPE(681), {TX(14326)})}; call(G.ch_4550, undefined, t238242, uint32_t(3)); })); spread(t238241, (truthy(byEar_93597) ? Value(array()) : listed({look7_93598}))); t238241->push(({ const Value t238243[] = {TX(14327), listed({TX(14317), TX(4702)}), made(SHAPE(681), {TX(14328)})}; call(G.ch_4550, undefined, t238243, uint32_t(3)); })); t238241->push(({ const Value t238244[] = {glue({TX(14329), element(({ const Value t238246 = ({ const Value t238245[] = {s2_93591, get(e_93592, NM(2002), SITE(154181))}; call(G.nameOf_4435, undefined, t238245, uint32_t(2)); }); ({ const Value t238247[] = {TX(190)}; invoke(t238246, NM(45), SITE(154182), t238247, uint32_t(1)); }); }), 0.0)}), listed({TX(14317), TX(13296)}), made(SHAPE(681), {TX(14330)})}; call(G.ch_4550, undefined, t238244, uint32_t(3)); })); Value{t238241}; })})}; invoke(t238239, NM(5), SITE(154183), t238240, uint32_t(1)); }); });
}
if (equal(get(e_93592, NM(9), SITE(154184)), TX(3010))) {
(void)({ const Value t238248 = g_93594; ({ const Value t238249[] = {made(SHAPE(679), {TX(14331), glue({({ const Value t238250[] = {get(e_93592, NM(734), SITE(154185)), Value(3.0)}; call(G.sec4_4335, undefined, t238250, uint32_t(2)); }), TX(2606), ({ const Value t238251 = get(e_93592, NM(2030), SITE(154186)); truthy(t238251) ? t238251 : TX(26); })}), listed({({ const Value t238252[] = {TX(14332), listed({TX(2152)}), made(SHAPE(2348), {Value(true)})}; call(G.ch_4550, undefined, t238252, uint32_t(3)); })})})}; invoke(t238248, NM(5), SITE(154187), t238249, uint32_t(1)); }); });
} else {
if (!equal(get(e_93592, NM(9), SITE(154188)), TX(3012))) {
{
if (truthy(get(e_93592, NM(59), SITE(154189)))) {
(void)({ const Value t238253 = g_93594; ({ const Value t238254[] = {made(SHAPE(679), {TX(14333), (truthy(({ const Value t238261 = lengthOf(l_93595, SITE(154202)); truthy(t238261) ? t238261 : Value(!truthy(get(e_93592, NM(1993), SITE(154203)))); })) ? glue({TX(14334), ({ const Value t238255[] = {get(e_93592, NM(1956), SITE(154190))}; call(G.sec4_4335, undefined, t238255, uint32_t(1)); }), TX(14335), ({ const Value t238256[] = {get(get(e_93592, NM(2003), SITE(154191)), NM(1956), SITE(154192))}; call(G.sec4_4335, undefined, t238256, uint32_t(1)); }), TX(2606), (({ Value t238260 = get(e_93592, NM(1956), SITE(154199)); equal(t238260, get(get(e_93592, NM(2003), SITE(154200)), NM(1956), SITE(154201))); }) ? TX(14336) : glue({(({ Value t238257 = get(e_93592, NM(1956), SITE(154193)); less(t238257, get(get(e_93592, NM(2003), SITE(154194)), NM(1956), SITE(154195)), 1); }) ? TX(14337) : TX(14338)), TX(190), ({ const Value t238258[] = {Value(std::fabs(({ Value t238259 = get(e_93592, NM(1956), SITE(154196)); (num(t238259) - num(get(get(e_93592, NM(2003), SITE(154197)), NM(1956), SITE(154198)))); })))}; call(G.sec4_4335, undefined, t238258, uint32_t(1)); }), TX(14339)}))}) : TX(14340)), listed({({ const Value t238262[] = {TX(14341), listed({TX(2152)}), made(SHAPE(2348), {Value((!!truthy(lengthOf(l_93595, SITE(154204))) || !truthy(get(e_93592, NM(1993), SITE(154205)))))})}; call(G.ch_4550, undefined, t238262, uint32_t(3)); })})})}; invoke(t238253, NM(5), SITE(154206), t238254, uint32_t(1)); }); });
} else {
if (truthy(get(e_93592, NM(1955), SITE(154207)))) {
{
Value x_93603 = ({ const Value t238263[] = {c2_93593, get(e_93592, NM(1320), SITE(154208)), ({ const Value t238264[] = {e_93592}; call(G.groundOf_4424, undefined, t238264, uint32_t(1)); })}; call(G.expected_4426, undefined, t238263, uint32_t(3)); }); double sp_93604 = (less(lengthOf(l_93595, SITE(154211)), Value(2.0), 1) ? std::sqrt(({ Value t238268 = ({ const Value t238265[] = {({ const Value t238266 = l_93595; ({ const Value t238267[] = {Value(function(w16893, "", 1, {l_93595}, 2))}; invoke(t238266, NM(41), SITE(154209), t238267, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t238265, uint32_t(1)); }); (num(t238268) / num(lengthOf(l_93595, SITE(154210)))); })) : 0.06);
(void)({ const Value t238269 = g_93594; ({ const Value t238270[] = {made(SHAPE(2349), {TX(14342), glue({(truthy(lengthOf(l_93595, SITE(154214))) ? glue({TX(14343), ({ const Value t238273 = ({ const Value t238271 = l_93595; ({ const Value t238272[] = {Value(function(w16895, "", 1, {}, 2))}; invoke(t238271, NM(41), SITE(154212), t238272, uint32_t(1)); }); }); ({ const Value t238274[] = {TX(2701)}; invoke(t238273, NM(42), SITE(154213), t238274, uint32_t(1)); }); }), TX(2645)}) : TX(14344)), TX(14345)}), made(SHAPE(2350), {get(e_93592, NM(1956), SITE(154215)), Value(0.01)}), listed({f16894(Value((num(x_93603) - (sp_93604 * 0.8))), TX(14346), TX(14347), e_93592), ({ Obj* t238275 = object(2); copyInto(t238275, f16894(x_93603, TX(14348), TX(14349), e_93592)); t238275->put(NM(1889), Value(true)); Value{t238275}; }), f16894(add(x_93603, Value((sp_93604 * 1.2))), TX(14350), TX(14351), e_93592)})})}; invoke(t238269, NM(5), SITE(154216), t238270, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238276 = g_93594; ({ const Value t238277[] = {made(SHAPE(679), {TX(14352), (truthy(get(e_93592, NM(906), SITE(154220))) ? glue({(less(get(e_93592, NM(906), SITE(154218)), Value(0.0), 1) ? TX(14337) : glue({({ const Value t238278[] = {s2_93591, get(e_93592, NM(2002), SITE(154217))}; call(G.nameOf_4435, undefined, t238278, uint32_t(2)); }), TX(14353)})), TX(190), ({ const Value t238279[] = {Value(std::fabs(num(get(e_93592, NM(906), SITE(154219)))))}; call(G.sec4_4335, undefined, t238279, uint32_t(1)); }), TX(14339)}) : TX(14354)), ({ Arr* t238280 = array(2); t238280->push(({ const Value t238281[] = {(equal(({ Value t238283; t238283 = ({ const Value t238284 = get(e_93592, NM(295), SITE(154221)); if (t238284.none()) goto L238282; get(t238284, NM(83), SITE(154222)); }); L238282: t238283; }), TX(3014)) ? TX(14355) : TX(14341)), listed({TX(2152)}), ({ Obj* t238285 = object(2); t238285->put(NM(1889), Value(true)); copyInto(t238285, (equal(({ Value t238287; t238287 = ({ const Value t238288 = get(e_93592, NM(295), SITE(154223)); if (t238288.none()) goto L238286; get(t238288, NM(83), SITE(154224)); }); L238286: t238287; }), TX(3014)) ? made(SHAPE(681), {TX(14356)}) : Value(object()))); Value{t238285}; })}; call(G.ch_4550, undefined, t238281, uint32_t(3)); })); spread(t238280, (truthy(({ const bool t238294 = equal(({ Value t238291; t238291 = ({ const Value t238292 = get(e_93592, NM(295), SITE(154225)); if (t238292.none()) goto L238290; get(t238292, NM(83), SITE(154226)); }); L238290: t238291; }), TX(3014)); !t238294 ? Value(t238294) : ({ const Value t238293[] = {s2_93591, e_93592}; call(G.roadRubber_4511, undefined, t238293, uint32_t(2)); }); })) ? listed({({ const Value t238289[] = {TX(14357), listed({TX(13891)}), made(SHAPE(681), {TX(14358)})}; call(G.ch_4550, undefined, t238289, uint32_t(3)); })}) : Value(array()))); Value{t238280}; })})}; invoke(t238276, NM(5), SITE(154227), t238277, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t238295 = g_93594; ({ const Value t238296[] = {made(SHAPE(676), {TX(26), listed({({ const Value t238297[] = {(equal(get(e_93592, NM(9), SITE(154228)), TX(3012)) ? TX(14302) : TX(14359)), listed({TX(3112)}), ({ Obj* t238298 = object(2); copyInto(t238298, ({ const Value t238299[] = {s2_93591}; call(G.homeSum_4533, undefined, t238299, uint32_t(1)); })); t238298->put(NM(456), ((equal(get(e_93592, NM(9), SITE(154229)), TX(3012)) || !truthy(get(e_93592, NM(942), SITE(154230)))) ? TX(26) : TX(14360))); Value{t238298}; })}; call(G.ch_4550, undefined, t238297, uint32_t(3)); })})})}; invoke(t238295, NM(5), SITE(154231), t238296, uint32_t(1)); }); });
return made(SHAPE(2343), {TX(3093), get(e_93592, NM(18), SITE(154232)), ({ const Value t238305 = ({ Value t238301; t238301 = ({ const Value t238302 = get(e_93592, NM(1983), SITE(154233)); if (t238302.none()) goto L238300; ({ const Value t238303[] = {TX(190)}; invoke(t238302, NM(42), SITE(154234), t238303, uint32_t(1)); }); }); L238300: t238301; }); truthy(t238305) ? t238305 : ({ const Value t238304[] = {e_93592}; call(G.skyText_4510, undefined, t238304, uint32_t(1)); }); }), facts_93596, g_93594});
}
// function 146751
Value w16924(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93662 = c[0]; 
return ({ const Value t238520[] = {c3_93662}; call(G.winterCar_4538, undefined, t238520, uint32_t(1)); });
}
// function 146782
Value w16952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value p_93710 = c[0]; 
return ({ const bool t238820 = !truthy(element(get(c2_93671, NM(511), SITE(154703)), p_93710)); !t238820 ? Value(t238820) : ({ const Value t238818 = element(G.PARTS2_4498, p_93710); ({ const Value t238819[] = {get(c2_93671, NM(92), SITE(154704))}; invoke(t238818, NM(2598), SITE(154705), t238819, uint32_t(1)); }); }); });
}
// function 148001
Value w17132(const Call& c) { (void)c;   const Value n3_94092 = c.fn->held_()[0]; const Value p_94099 = c.fn->held_()[1]; const Value paper2_94093 = c.fn->held_()[2];  Value w_94129 = c[0]; Value i_94130 = c[1]; 
if (less(n3_94092, Value((0.5 + (0.2 * num(i_94130)))), 0)) {
return undefined;
}
Value r_94131 = add(get(w_94129, NM(108), SITE(156176)), Value(0.025));
(void)({ const Value t240054 = p_94099; ({ const Value t240055[] = {get(w_94129, NM(0), SITE(156177)), get(w_94129, NM(108), SITE(156178)), Value(function(w17133, "", 1, {r_94131, i_94130, w_94129, paper2_94093}, 2))}; invoke(t240054, NM(410), SITE(156179), t240055, uint32_t(3)); }); });
return undefined;
}
// tugs 148355
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94249 = c[0]; Value b_94250 = c[1]; 
Value l_94251 = Value(array());
{ double q2_94252 = (M_PI / 14.0);
for (; ({ double t240332 = q2_94252; (t240332 < (num(b_94250) - 0.3)); }); (void)(q2_94252 = ({ double t240330 = q2_94252; (t240330 + (G.TAU27_1327 / 7.0)); }))) {
if (less(Value(q2_94252), a2_94249, 3)) {
(void)({ const Value t240333 = l_94251; ({ const Value t240334[] = {Value(q2_94252)}; invoke(t240333, NM(5), SITE(156452), t240334, uint32_t(1)); }); });
}
} }
return l_94251;
}
// soles 148490
Value w17231(const Call& c) { (void)c;     Value x_94304 = c[0]; Value t_94305 = c[1]; Value t240403 = c[2]; if (t240403.undef()) t240403 = Value(0.0); Value pull2_94306 = t240403; 
return Value(function(w17232, "", 1, {x_94304, pull2_94306}, 2));
}
// function 149520
Value w17351(const Call& c) { (void)c;     Value p2_94654 = c[0]; 
(void)({ const Value t241306 = p2_94654; ({ const Value t241307[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(3973)}; invoke(t241306, NM(108), SITE(157137), t241307, uint32_t(5)); }); });
(void)({ const Value t241308 = p2_94654; ({ const Value t241309[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(14704), Value(0.014)}; invoke(t241308, NM(158), SITE(157138), t241309, uint32_t(7)); }); });
(void)({ const Value t241310 = p2_94654; ({ const Value t241311[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(14704)}; invoke(t241310, NM(108), SITE(157139), t241311, uint32_t(5)); }); });
return undefined;
}
// homeOf 149645
Value w17404(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4734;
}
// plan 149649
Value w17408(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6335;
}
// function 151399
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95239 = c[0]; 
(void)({ const Value t243099 = p3_95239; ({ const Value t243100[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t243099, NM(289), SITE(158401), t243100, uint32_t(3)); }); });
(void)({ const Value t243101 = p3_95239; ({ const Value t243102[] = {TX(15041), TX(1702), G.INK14_4772, Value(0.012)}; invoke(t243101, NM(766), SITE(158402), t243102, uint32_t(4)); }); });
{ double n3_95240 = 0.0;
for (; (n3_95240 < 11.0); (n3_95240 = (n3_95240 + 1.0))) {
(void)({ const Value t243104 = p3_95239; ({ const Value t243105[] = {glue({TX(1625), Value(((-0.42) + (n3_95240 * 0.08))), TX(15042), Value((0.05 * std::sin((n3_95240 * 3.0)))), TX(15043), Value((0.1 * std::cos((n3_95240 * 2.0)))), TX(190), Value((0.24 + (0.08 * std::sin(n3_95240))))}), Value(0.0), (truthy(double(i32(n3_95240) & i32(1.0))) ? TX(15044) : TX(1701)), Value(0.014)}; invoke(t243104, NM(766), SITE(158403), t243105, uint32_t(4)); }); });
} }
(void)({ const Value t243106 = p3_95239; ({ const Value t243107[] = {TX(15045), Value(0.0), TX(1701), Value(0.02)}; invoke(t243106, NM(766), SITE(158404), t243107, uint32_t(4)); }); });
return undefined;
}
// at 153208
Value w17783(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_95647 = num(c.fn->held_()[0]); const Value a2_95646 = c.fn->held_()[1];  Value t_95652 = c[0]; 
Value pose3_95653 = (less(t_95652, Value(4.0), 0) ? ({ const Value t243897[] = {Value((num(t_95652) / 4.0))}; call(G.clamp41_4854, undefined, t243897, uint32_t(1)); }) : Value((less(t_95652, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t243898[] = {Value(((num(t_95652) - 7.0) / 5.0))}; call(G.clamp41_4854, undefined, t243898, uint32_t(1)); })))))); Value x_95654 = ({ const Value t243899[] = {Value(hole3_95647), a2_95646, pose3_95653}; call(G.mix28_4855, undefined, t243899, uint32_t(3)); }); bool run9_95655 = ((less(t_95652, Value(4.0), 0) && (Jmod(num(t_95652), 1.4) < 1.0)) || less(t_95652, Value(7.0), 1));
return made(SHAPE(2456), {made(SHAPE(2457), {({ const Value t243900[] = {t_95652, Value(3.4), Value(10.0)}; call(G.on9_4859, undefined, t243900, uint32_t(3)); }), ({ const Value t243901[] = {t_95652, Value(6.4), Value(7.6)}; call(G.on9_4859, undefined, t243901, uint32_t(3)); })}), listed({Value(function(w17784, "", 1, {t_95652, a2_95646, x_95654, Value(run9_95655)}, 2))})});
}
// see 154591
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96298 = c[0]; Value t245972 = c[1]; if (t245972.undef()) t245972 = Value(7.0); Value s2_96299 = t245972; 
Value V3_96300 = get(self, NM(2101), SITE(160781)); Value z_96301 = ({ const Value t245973[] = {Value(({ double t245976 = ({ double t245974 = (num(get(V3_96300, NM(30), SITE(160782))) * 0.5); (t245974 / num(get(q2_96298, NM(30), SITE(160783)))); }); Jmin(t245976, ({ double t245975 = (num(get(V3_96300, NM(167), SITE(160784))) * 0.56); (t245975 / num(get(q2_96298, NM(167), SITE(160785)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_4896, undefined, t245973, uint32_t(3)); });
(void)({ const Value t245983 = made(SHAPE(2501), {get(q2_96298, NM(1), SITE(160786)), z_96301, ({ const Value t245977[] = {({ Value t245978 = get(q2_96298, NM(0), SITE(160787)); add(t245978, Value((num(get(q2_96298, NM(30), SITE(160788))) / 2.0))); }), Value(((num(get(V3_96300, NM(30), SITE(160789))) / 2.0) / num(z_96301))), Value(({ Value t245979 = get(V3_96300, NM(30), SITE(160790)); (num(t245979) - ((num(get(V3_96300, NM(30), SITE(160791))) / 2.0) / num(z_96301))); }))}; call(G.clamp42_4896, undefined, t245977, uint32_t(3)); }), ({ const Value t245980[] = {({ Value t245981 = get(q2_96298, NM(33), SITE(160792)); add(t245981, Value((num(get(q2_96298, NM(167), SITE(160793))) / 2.0))); }), Value(((num(get(V3_96300, NM(167), SITE(160794))) / 2.0) / num(z_96301))), Value(({ Value t245982 = get(V3_96300, NM(167), SITE(160795)); (num(t245982) - ((num(get(V3_96300, NM(167), SITE(160796))) / 2.0) / num(z_96301))); }))}; call(G.clamp42_4896, undefined, t245980, uint32_t(3)); }), s2_96299}); set(self, NM(484), t245983, SITE(160797)); t245983; });
(void)({ const double t245986 = ({ Value t245985 = ({ Value t245984 = get(q2_96298, NM(0), SITE(160798)); add(t245984, Value((num(get(q2_96298, NM(30), SITE(160799))) / 2.0))); }); (num(t245985) / num(get(V3_96300, NM(30), SITE(160800)))); }); set(self, NM(3784), Value(t245986), SITE(160801)); t245986; });
(void)({ const Value t245987 = self; ({ const Value t245988[] = {get(q2_96298, NM(1), SITE(160802))}; invoke(t245987, NM(1827), SITE(160803), t245988, uint32_t(1)); }); });
return get(q2_96298, NM(1), SITE(160804));
}
// scene2 155298
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value d_96714 = c[0]; Value play_96715 = c[1]; Value t247186 = c[2]; if (t247186.undef()) t247186 = Value(15.4); Value hour_96716 = t247186; 
return made(SHAPE(2522), {TX(2185), (equal(get(d_96714, NM(65), SITE(161956)), TX(4304)) ? TX(1950) : get(({ Value t247187 = G.SELLERS_4925; element(t247187, get(d_96714, NM(80), SITE(161954))); }), NM(909), SITE(161955))), get(d_96714, NM(92), SITE(161957)), get(d_96714, NM(1002), SITE(161958)), get(d_96714, NM(1826), SITE(161959)), get(d_96714, NM(1325), SITE(161960)), Value(0.0), hour_96716, play_96715});
}
// haggle 155413
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value d_96740 = c[0]; 
return made(SHAPE(2447), {({ Value t247212 = made(SHAPE(962), {TX(15260), TX(15261), TX(15262), TX(15263)}); element(t247212, get(d_96740, NM(65), SITE(161976))); }), listed({({ const Value t247213[] = {d_96740, Value(function(w18184, "", 1, {d_96740}, 2)), Value(15.6)}; call(G.scene2_4930, undefined, t247213, uint32_t(3)); })})});
}
// clamp45 155662
Value w18218(const Call& c) { (void)c;     Value x_96820 = c[0]; Value a2_96821 = c[1]; Value b_96822 = c[2]; 
return (less(x_96820, a2_96821, 0) ? a2_96821 : (less(x_96820, b_96822, 1) ? b_96822 : x_96820));
}
// dateOf 155812
Value w18244(const Call& c) { (void)c;     Value q2_96868 = c[0]; 
Value d_96869 = ({ const Value t247633[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t247634 = get(q2_96868, NM(82), SITE(162311)); !t247634.none() ? t247634 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t247635 = get(q2_96868, NM(82), SITE(162312)); !t247635.none() ? t247635 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(491), SITE(162313)), t247633, uint32_t(6)); });
return d_96869;
}
// function 155864
Value w18254(const Call& c) { (void)c;   const Value o_96891 = c.fn->held_()[0];  Value x_96892 = c[0]; Value k_96893 = c[1]; 
return f649(x_96892, TX(1018), Value(0.0), Value(0.0), k_96893, ({ Obj* t247659 = object(2); t247659->put(NM(30), Value(1.0)); copyInto(t247659, o_96891); Value{t247659}; }));
}
// tyre2 155907
Value f18267(double a2_96959, double r_96960, double n3_96961, Value p_96954, Value cream_96957, Value red_96956, Value o_96955) { Globals& G = *now_; 
(void)({ const Value t247743 = p_96954; ({ const Value t247744[] = {Value(a2_96959), Value(r_96960), Value(r_96960), TX(5373)}; invoke(t247743, NM(94), SITE(162368), t247744, uint32_t(4)); }); });
(void)({ const Value t247745 = p_96954; ({ const Value t247746[] = {Value(a2_96959), Value(r_96960), Value((r_96960 * 0.62)), cream_96957}; invoke(t247745, NM(94), SITE(162369), t247746, uint32_t(4)); }); });
(void)({ const Value t247747 = p_96954; ({ const Value t247748[] = {Value(a2_96959), Value(r_96960), Value((r_96960 * 0.5)), TX(15315), Value(0.0)}; invoke(t247747, NM(94), SITE(162370), t247748, uint32_t(5)); }); });
(void)({ const Value t247749 = p_96954; ({ const Value t247750[] = {Value(a2_96959), Value(r_96960), Value((r_96960 * 0.2)), red_96956}; invoke(t247749, NM(94), SITE(162371), t247750, uint32_t(4)); }); });
if (!truthy(get(o_96955, NM(87), SITE(162372)))) {
{ double i_96962 = 0.0;
for (; (i_96962 < n3_96961); (i_96962 = (i_96962 + 1.0))) {
{
double e_96963 = ({ double t247752 = (i_96962 / n3_96961); (t247752 * num(G.TAU80_4966)); });
(void)({ const Value t247753 = p_96954; ({ const Value t247754[] = {listed({listed({Value((a2_96959 + ((std::cos(e_96963) * r_96960) * 0.84))), Value((r_96960 + ((std::sin(e_96963) * r_96960) * 0.84)))}), listed({Value((a2_96959 + ((std::cos((e_96963 + 0.12)) * r_96960) * 0.99))), Value((r_96960 + ((std::sin((e_96963 + 0.12)) * r_96960) * 0.99)))})}), TX(15316), Value((r_96960 * 0.07))}; invoke(t247753, NM(168), SITE(162373), t247754, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 156160
Value w18290(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97092 = c.fn->held_()[0]; const double jolt_97099 = num(c.fn->held_()[1]); const Value car3_97095 = c.fn->held_()[2]; const Value c2_97091 = c.fn->held_()[3]; const double u_97096 = num(c.fn->held_()[4]); const Value T4_97093 = c.fn->held_()[5]; const Value L2_97094 = c.fn->held_()[6];  Value p2_97100 = c[0]; 
(void)({ const Value t248083 = p2_97100; ({ const Value t248084[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t248083, NM(289), SITE(162514), t248084, uint32_t(4)); }); });
double door4_97101 = ({ Value t248087 = ({ const Value t248085[] = {t_97092, Value(3.35), Value(3.75)}; call(G.st_4971, undefined, t248085, uint32_t(3)); }); (num(t248087) - num(({ const Value t248086[] = {t_97092, Value((G.SIT2_4993 + 0.1)), Value((G.SIT2_4993 + 0.35))}; call(G.st_4971, undefined, t248086, uint32_t(3)); }))); }); bool sat_97102 = less(t_97092, Value(G.SIT2_4993), 1);
(void)({ const Value t248088[] = {p2_97100, Value(0.0), Value(0.0), Value(function(w18291, "", 2, {Value(jolt_97099), car3_97095, Value(door4_97101), Value(sat_97102), c2_97091}, 2))}; call(G.px2_4978, undefined, t248088, uint32_t(4)); });
if (((u_97096 < 1.0) || less(t_97092, Value(G.PULL_4992), 1))) {
(void)({ const Value t248089[] = {p2_97100, Value((less(t_97092, Value(0.0), 2) ? 0.0 : u_97096)), T4_97093}; call(G.cloth3_5000, undefined, t248089, uint32_t(3)); });
}
(void)({ const Value t248090[] = {p2_97100, c2_97091, Value(false)}; call(G.hens_5003, undefined, t248090, uint32_t(3)); });
if ((less(t_97092, Value(G.SIT2_4993), 0) && less(L2_97094, Value(0.01), 1))) {
{
Value m3_97108 = undefined;
if (less(t_97092, Value(2.75), 0)) {
{
double x_97109 = ((-1.36) - (0.28 * u_97096));
(void)(m3_97108 = made(SHAPE(2536), {Value(x_97109), Value(1.0), (less(t_97092, Value(G.PULL_4992), 0) ? TX(51) : TX(917)), t_97092, Value((-0.04))}));
if ((u_97096 < 0.97)) {
(void)({ Value t248091 = m3_97108; f4981(t248091, Value(((-1.1) - (0.3 * u_97096))), Value(1.04), made(SHAPE(813), {Value(1.0)})); });
} else {
(void)({ const Value t248092 = TX(752); set(m3_97108, NM(95), t248092, SITE(162515)); t248092; });
}
}
} else {
(void)(m3_97108 = ({ Value t248093 = listed({listed({Value(2.75), Value((-1.64)), TX(51)}), listed({Value(3.95), Value(1.05), TX(51), made(SHAPE(177), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(51), made(SHAPE(177), {Value(1.0)})})}); f4980(t_97092, TX(2807), t248093, made(SHAPE(2537), {Value((-0.06))})); }));
}
if (less(t_97092, Value(3.95), 1)) {
{
Value q2_97110 = ({ const Value t248094[] = {t_97092, Value(3.95), Value(G.SIT2_4993)}; call(G.st_4971, undefined, t248094, uint32_t(3)); });
(void)(m3_97108 = made(SHAPE(2538), {Value((1.05 + (0.2 * num(q2_97110)))), Value(((-0.06) + (0.1 * num(q2_97110)))), Value(1.0), TX(51), made(SHAPE(2539), {({ const Value t248095[] = {Value(0.9), Value(0.62), q2_97110}; call(G.mix34_4969, undefined, t248095, uint32_t(3)); }), Value((0.45 * num(q2_97110))), listed({listed({Value((0.1 + (0.2 * num(q2_97110)))), Value((0.12 * num(q2_97110)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t248096[] = {p2_97100, m3_97108, G.UNCLE_4991, T4_97093}; call(G.who3_4980, undefined, t248096, uint32_t(4)); });
}
}
if (less(L2_97094, Value(1.0), 0)) {
{
(void)({ Value t248098 = get(p2_97100, NM(0), SITE(162516)); ({ const Value t248097 = glue({TX(15384), Value((0.93 * (1.0 - num(L2_97094)))), TX(76)}); set(t248098, NM(49), t248097, SITE(162517)); t248097; }); });
(void)({ const Value t248099 = get(p2_97100, NM(0), SITE(162518)); ({ const Value t248100[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t248101 = G.D1_4997; (t248101 - G.D0_4996); })), Value(({ double t248102 = G.DH_4998; (t248102 - G.FLOOR2_4999); }))}; invoke(t248099, NM(243), SITE(162519), t248100, uint32_t(4)); }); });
}
}
return undefined;
}
// function 157780
Value w18500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_97980 = c.fn->held_()[0]; const Value k_97979 = c.fn->held_()[1];  Value p2_97983 = c[0]; 
for (Walk t250436(listed({Value(0.16), Value(0.84)})); t250436.next();) { Value a2_97984 = t250436.now();
{
(void)({ const Value t250437 = p2_97983; ({ const Value t250438[] = {Value((num(a2_97984) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(6534)}; invoke(t250437, NM(108), SITE(164377), t250438, uint32_t(5)); }); });
}
}
(void)({ const Value t250439 = p2_97983; ({ const Value t250440[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5054), Value(0.03), TX(15633), Value(0.0)}; invoke(t250439, NM(108), SITE(164378), t250440, uint32_t(6)); }); });
(void)({ const Value t250441 = self; ({ const Value t250442[] = {p2_97983}; invoke(t250441, NM(1676), SITE(164379), t250442, uint32_t(1)); }); });
for (Walk t250443(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15634), TX(15543)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15635), TX(15543)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15636), TX(15543)})})); t250443.next();) { const Value t250444 = listOf(t250443.now()); Value a2_97985 = element(t250444, 0.0); Value w_97986 = element(t250444, 1.0); Value h4_97987 = element(t250444, 2.0); Value c2_97988 = element(t250444, 3.0); Value e_97989 = element(t250444, 4.0);
(void)({ const Value t250445 = p2_97983; ({ const Value t250446[] = {a2_97985, Value(0.0), Value(function(w18501, "", 1, {w_97986, h4_97987, c2_97988, e_97989}, 2))}; invoke(t250445, NM(410), SITE(164380), t250446, uint32_t(3)); }); });
}
(void)({ const Value t250447 = self; ({ const Value t250448[] = {p2_97983}; invoke(t250447, NM(3821), SITE(164381), t250448, uint32_t(1)); }); });
(void)({ const Value t250449 = TX(72); set(x_97980, NM(139), t250449, SITE(164382)); t250449; });
(void)({ const Value t250450 = x_97980; invoke(t250450, NM(141), SITE(164383), nullptr, uint32_t(0)); });
{ double i_97991 = 0.0;
for (; (i_97991 <= 30.0); (i_97991 = (i_97991 + 1.0))) {
(void)({ const Value t250452 = x_97980; ({ const Value t250453[] = {Value(({ double t250454 = (i_97991 / 30.0); (t250454 * G.WIDE13_5054); })), ({ const Value t250455 = self; ({ const Value t250456[] = {Value((i_97991 / 30.0))}; invoke(t250455, NM(204), SITE(164384), t250456, uint32_t(1)); }); })}; invoke(t250452, NM(147), SITE(164385), t250453, uint32_t(2)); }); });
} }
(void)({ const Value t250457 = TX(15637); set(x_97980, NM(140), t250457, SITE(164386)); t250457; });
(void)({ const double t250458 = ((0.0036 * num(k_97979)) / num(k_97979)); set(x_97980, NM(144), Value(t250458), SITE(164387)); t250458; });
(void)({ const Value t250459 = x_97980; invoke(t250459, NM(145), SITE(164388), nullptr, uint32_t(0)); });
return undefined;
}
// function 157866
Value w18510(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_98011 = c.fn->held_()[0]; const double gap3_98012 = num(c.fn->held_()[1]); const Value p_98009 = c.fn->held_()[2]; const Value size2_98013 = c.fn->held_()[3];  const Value t250558 = listOf(c[0]); Value at14_98014 = element(t250558, 0.0); Value what_98015 = element(t250558, 1.0); Value v_98016 = element(t250558, 2.0); Value i_98017 = c[1]; 
double u_98018 = (num(get(self, NM(104), SITE(164474))) - num(at14_98014));
if ((u_98018 <= 0.0)) {
return undefined;
}
double a2_98019 = ({ double t250560 = ({ double t250559 = (G.WIDE13_5054 / 2.0); (t250559 + ((num(i_98017) - ((num(n3_98011) - 1.0) / 2.0)) * gap3_98012)); }); (t250560 - (less(n3_98011, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_98020 = ({ Value t250564 = ({ const Value t250561 = self; ({ const Value t250562[] = {Value(a2_98019)}; invoke(t250561, NM(204), SITE(164475), t250562, uint32_t(1)); }); }); add(t250564, Value((0.14 * (1.0 - num(({ const Value t250563[] = {Value(u_98018), Value(0.0), Value(0.24)}; call(G.st3_5052, undefined, t250563, uint32_t(3)); })))))); }); double sway_98021 = (truthy(get(self, NM(502), SITE(164476))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_98018))) * std::cos((u_98018 * 8.5))) * (truthy(Jmod(num(i_98017), 2.0)) ? 1.0 : (-1.0)))); const Value t250565 = listOf(G.SLIP_5061); Value w_98022 = element(t250565, 0.0); Value h4_98023 = element(t250565, 1.0); double lean5_98024 = ((num(({ const Value t250566[] = {Value(8.0), i_98017}; call(G.hash_29, undefined, t250566, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t250567 = p_98009; ({ const Value t250568[] = {Value((a2_98019 + 0.004)), Value((num(y_98020) - 0.004)), Value(function(w18511, "", 1, {w_98022, h4_98023}, 2)), Value((sway_98021 + lean5_98024))}; invoke(t250567, NM(410), SITE(164477), t250568, uint32_t(4)); }); });
(void)({ const Value t250569 = p_98009; ({ const Value t250570[] = {Value(a2_98019), y_98020, Value(function(w18512, "", 1, {w_98022, h4_98023, i_98017, what_98015, size2_98013, v_98016, self}, 2)), Value((sway_98021 + lean5_98024))}; invoke(t250569, NM(410), SITE(164478), t250570, uint32_t(4)); }); });
return undefined;
}
// live 158962
Value w18670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_98636 = c.fn->held_()[0];  Value p_98644 = c[0]; Value t_98645 = c[1]; 
double a2_98646 = 4.9; double l_98647 = ((a2_98646 - (num(({ const Value t252046[] = {get(q2_98636, NM(3059), SITE(165231))}; call(G.long2_5107, undefined, t252046, uint32_t(1)); })) / 2.0)) - 0.25); double up6_98648 = (num(({ const Value t252047[] = {t_98645, Value(4.6), Value(5.4)}; call(G.st3_5052, undefined, t252047, uint32_t(3)); })) * 0.75); Value c2_98649 = ({ const Value t252048[] = {self, get(q2_98636, NM(3059), SITE(165232)), get(p_98644, NM(117), SITE(165233))}; call(G.sheeted_5128, undefined, t252048, uint32_t(3)); });
(void)({ const Value t252049 = p_98644; ({ const Value t252050[] = {Value(a2_98646), Value((num(({ const Value t252051[] = {get(q2_98636, NM(3059), SITE(165234))}; call(G.long2_5107, undefined, t252051, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t252049, NM(289), SITE(165235), t252050, uint32_t(4)); }); });
if (truthy(up6_98648)) {
(void)({ const Value t252052[] = {p_98644, get(q2_98636, NM(3059), SITE(165236)), Value(a2_98646), Value(1.0)}; call(G.auto_5109, undefined, t252052, uint32_t(4)); });
}
double lift6_98650 = ((l_98647 + 0.1) + (0.9 * up6_98648));
if (truthy(up6_98648)) {
{
(void)({ const Value t252053 = get(p_98644, NM(0), SITE(165237)); invoke(t252053, NM(54), SITE(165238), nullptr, uint32_t(0)); });
(void)({ const Value t252054 = get(p_98644, NM(0), SITE(165239)); invoke(t252054, NM(141), SITE(165240), nullptr, uint32_t(0)); });
(void)({ const Value t252055 = get(p_98644, NM(0), SITE(165241)); ({ const Value t252056[] = {Value((lift6_98650 + (0.3 * up6_98648))), Value((-0.3))}; invoke(t252055, NM(148), SITE(165242), t252056, uint32_t(2)); }); });
(void)({ const Value t252057 = get(p_98644, NM(0), SITE(165243)); ({ const Value t252058[] = {Value((lift6_98650 + (0.75 * up6_98648))), Value(0.55)}; invoke(t252057, NM(147), SITE(165244), t252058, uint32_t(2)); }); });
(void)({ const Value t252059 = get(p_98644, NM(0), SITE(165245)); ({ const Value t252060[] = {Value((l_98647 + 0.2)), Value(1.05)}; invoke(t252059, NM(147), SITE(165246), t252060, uint32_t(2)); }); });
(void)({ const Value t252061 = get(p_98644, NM(0), SITE(165247)); ({ const Value t252062[] = {Value((l_98647 - 0.4)), Value(2.6)}; invoke(t252061, NM(147), SITE(165248), t252062, uint32_t(2)); }); });
(void)({ const Value t252063 = get(p_98644, NM(0), SITE(165249)); ({ const Value t252064[] = {Value(11.0), Value(2.6)}; invoke(t252063, NM(147), SITE(165250), t252064, uint32_t(2)); }); });
(void)({ const Value t252065 = get(p_98644, NM(0), SITE(165251)); ({ const Value t252066[] = {Value(11.0), Value((-0.3))}; invoke(t252065, NM(147), SITE(165252), t252066, uint32_t(2)); }); });
(void)({ const Value t252067 = get(p_98644, NM(0), SITE(165253)); invoke(t252067, NM(146), SITE(165254), nullptr, uint32_t(0)); });
(void)({ const Value t252068 = get(p_98644, NM(0), SITE(165255)); invoke(t252068, NM(262), SITE(165256), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252069[] = {p_98644, Value(a2_98646), Value(0.0), Value(function(w18671, "", 2, {c2_98649}, 2))}; call(G.px2_4978, undefined, t252069, uint32_t(4)); });
if (truthy(up6_98648)) {
{
(void)({ const Value t252070 = get(p_98644, NM(0), SITE(165257)); invoke(t252070, NM(61), SITE(165258), nullptr, uint32_t(0)); });
(void)({ const Value t252071 = p_98644; ({ const Value t252072[] = {listed({listed({Value((lift6_98650 + (0.3 * up6_98648))), Value((-0.02))}), listed({Value((lift6_98650 + (0.75 * up6_98648))), Value(0.55)}), listed({Value((l_98647 + 0.25)), Value(1.05)}), listed({Value((l_98647 + 0.12)), Value(0.92)}), listed({Value((l_98647 + 0.3)), Value(0.62)})}), TX(15838), G.INK21_5095}; invoke(t252071, NM(584), SITE(165259), t252072, uint32_t(3)); }); });
}
}
double f3_98651 = ({ double t252074 = (0.05 * num(({ const Value t252073[] = {Value((num(t_98645) * 3.1))}; call(G.sin9_5100, undefined, t252073, uint32_t(1)); }))); (t252074 * (less(t_98645, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t252075 = p_98644; ({ const Value t252076[] = {listed({listed({Value(((a2_98646 + (num(({ const Value t252077[] = {get(q2_98636, NM(3059), SITE(165260))}; call(G.long2_5107, undefined, t252077, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_98646 + (num(({ const Value t252078[] = {get(q2_98636, NM(3059), SITE(165261))}; call(G.long2_5107, undefined, t252078, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_98646 + (num(({ const Value t252079[] = {get(q2_98636, NM(3059), SITE(165262))}; call(G.long2_5107, undefined, t252079, uint32_t(1)); })) / 2.0)) + 0.42) + f3_98651)), Value((0.14 + f3_98651))}), listed({Value(((a2_98646 + (num(({ const Value t252080[] = {get(q2_98636, NM(3059), SITE(165263))}; call(G.long2_5107, undefined, t252080, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15839), G.INK21_5095}; invoke(t252075, NM(584), SITE(165264), t252076, uint32_t(3)); }); });
(void)({ const Value t252081[] = {p_98644, t_98645, TX(3092), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_98647 - 0.32))}), listed({Value(9.0), Value((l_98647 - 0.32))})}), (less(t_98645, Value(4.4), 0) ? made(SHAPE(547), {TX(50)}) : made(SHAPE(840), {made(SHAPE(1293), {listed({({ const Value t252082[] = {Value(0.2), Value(0.5), Value((up6_98648 / 0.75))}; call(G.mix38_5097, undefined, t252082, uint32_t(3)); }), ({ const Value t252083[] = {Value((-0.5)), Value((-0.36)), Value((up6_98648 / 0.75))}; call(G.mix38_5097, undefined, t252083, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5106, undefined, t252081, uint32_t(5)); });
return undefined;
}
// live 159079
Value w18689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98691 = c.fn->held_()[0];  Value p_98692 = c[0]; Value t_98693 = c[1]; 
(void)({ const Value t252167[] = {p_98692, get(q2_98691, NM(825), SITE(165292)), Value(7.0)}; call(G.auto_5109, undefined, t252167, uint32_t(3)); });
Value u_98694 = ({ const Value t252168[] = {Value((num(t_98693) / 3.0))}; call(G.clamp50_5096, undefined, t252168, uint32_t(1)); }); Value x_98695 = ({ const Value t252169[] = {Value((-1.1)), Value(2.1), u_98694}; call(G.mix38_5097, undefined, t252169, uint32_t(3)); }); double tilt2_98696 = (less(t_98693, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t252170[] = {t_98693, Value(3.0), Value(3.25)}; call(G.st3_5052, undefined, t252170, uint32_t(3)); })))));
(void)({ const Value t252171[] = {p_98692, Value((num(x_98695) - 0.72)), TX(15845), ({ Obj* t252172 = object(3); t252172->put(NM(104), t_98693); t252172->put(NM(96), Value(1.0)); copyInto(t252172, (less(t_98693, Value(3.0), 0) ? made(SHAPE(2587), {Value((num(x_98695) * 4.8)), Value(1.0), made(SHAPE(597), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_98693, Value(5.8), 0) ? made(SHAPE(840), {made(SHAPE(1293), {listed({Value((0.46 + ({ double t252174 = (0.05 * num(({ const Value t252173[] = {Value((num(t_98693) * 9.0))}; call(G.sin9_5100, undefined, t252173, uint32_t(1)); }))); (t252174 * (less(t_98693, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t252176 = (0.1 * num(({ const Value t252175[] = {Value((num(t_98693) * 6.0))}; call(G.sin9_5100, undefined, t252175, uint32_t(1)); }))); (t252176 * (less(t_98693, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252177[] = {Value(0.4), Value(0.46), ({ const Value t252178[] = {t_98693, Value(5.8), Value(6.3)}; call(G.st3_5052, undefined, t252178, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252177, uint32_t(3)); }), ({ const Value t252179[] = {Value((-0.4)), Value(0.0), ({ const Value t252180[] = {t_98693, Value(5.8), Value(6.3)}; call(G.st3_5052, undefined, t252180, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252179, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t252172}; })}; call(G.man2_5105, undefined, t252171, uint32_t(4)); });
(void)({ const Value t252181 = p_98692; ({ const Value t252182[] = {x_98695, Value(0.02), Value(function(w18690, "", 1, {}, 2)), Value(tilt2_98696)}; invoke(t252181, NM(410), SITE(165293), t252182, uint32_t(4)); }); });
return undefined;
}
// lock 159122
Value w18697(const Call& c) { (void)c;     Value q2_98709 = c[0]; 
return made(SHAPE(2590), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4166), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4153), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4161), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4124), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18698, "torch", 1, {}, 2)), Value(function(w18699, "back", 3, {}, 2)), Value(function(w18702, "live", 0, {}, 2))});
}
// school 159321
Value w18731(const Call& c) { (void)c;     Value q2_98792 = c[0]; 
return made(SHAPE(2595), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(15893), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13621), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(923), Value((-13.0)), Value(0.6)})}), Value(function(w18732, "back", 3, {}, 2)), Value(function(w18734, "live", 2, {}, 2))});
}
// live 159361
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value p_98816 = c[0]; Value t_98817 = c[1]; 
(void)({ const Value t252568 = p_98816; ({ const Value t252569[] = {Value(3.35), Value(0.0), Value(function(w18737, "", 1, {}, 2))}; invoke(t252568, NM(410), SITE(165421), t252569, uint32_t(3)); }); });
(void)({ const Value t252570[] = {p_98816, Value(2.25), TX(15912), ({ Obj* t252571 = object(2); t252571->put(NM(104), t_98817); copyInto(t252571, (less(t_98817, Value(3.4), 0) ? made(SHAPE(547), {TX(752)}) : (less(t_98817, Value(5.8), 0) ? made(SHAPE(2560), {TX(459), made(SHAPE(1282), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t252572[] = {Value((num(t_98817) * 3.0))}; call(G.sin9_5100, undefined, t252572, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(547), {TX(782)})))); Value{t252571}; })}; call(G.man2_5105, undefined, t252570, uint32_t(4)); });
(void)({ const Value t252573[] = {p_98816, Value(7.0), Value((-0.02)), Value(function(w18739, "", 2, {t_98817}, 2))}; call(G.px2_4978, undefined, t252573, uint32_t(4)); });
return undefined;
}
// function 159643
Value w18787(const Call& c) { (void)c;     Value q2_98939 = c[0]; 
return element(q2_98939, 1.0);
}
// function 159771
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     const Value t253078 = listOf(c[0]); Value n3_99001 = element(t253078, 0.0); Value v_99002 = element(t253078, 1.0); 
return glue({TX(15984), ({ const Value t253079[] = {v_99002}; call(G.low8_5145, undefined, t253079, uint32_t(1)); }), TX(4440), n3_99001, TX(15985), Value(Jmax(3.0, Jround(num(v_99002)))), TX(15986)});
}
// function 160200
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99161 = c[0]; 
return glue({TX(16091), get(c2_99161, NM(1), SITE(166623)), TX(16092), ({ const Value t253887[] = {({ const Value t253888[] = {get(c2_99161, NM(92), SITE(166624))}; call(G.ours2_4353, undefined, t253888, uint32_t(1)); })}; call(G.h3_5140, undefined, t253887, uint32_t(1)); }), TX(4477)});
}
// line 160259
Value w18930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99218 = c[0]; 
Value r_99219 = get(v_99218, NM(311), SITE(166768)); Value t_99220 = get(r_99219, NM(2003), SITE(166769)); Value me_99221 = get(get(r_99219, NM(910), SITE(166770)), NM(92), SITE(166771)); Value side7_99222 = Value(function(w18931, "side7", 5, {r_99219}, 2));
double lead_99223 = (truthy(t_99220) ? ({ Value t254061 = get(get(r_99219, NM(835), SITE(166772)), NM(1961), SITE(166773)); (num(t254061) - num(get(get(r_99219, NM(835), SITE(166774)), NM(2003), SITE(166775)))); }) : 0.0);
bool help_99225 = (!truthy(t_99220) && !truthy(({ const Value t254062 = self; invoke(t254062, NM(1800), SITE(166776), nullptr, uint32_t(0)); })));
return made(SHAPE(2620), {(truthy(t_99220) ? TX(14341) : (help_99225 ? TX(16113) : TX(14361))), get(get(get(self, NM(64), SITE(166777)), NM(1934), SITE(166778)), NM(18), SITE(166779)), glue({(help_99225 ? TX(26) : ({ const Value t254063 = self; invoke(t254063, NM(1976), SITE(166780), nullptr, uint32_t(0)); })), (truthy(t_99220) ? glue({TX(16114), ({ const Value t254064[] = {get(r_99219, NM(910), SITE(166781)), TX(2835), get(r_99219, NM(1956), SITE(166782)), ((lead_99223 > 0.0) ? glue({TX(16115), ({ const Value t254065 = Value(lead_99223); ({ const Value t254066[] = {Value(2.0)}; invoke(t254065, NM(157), SITE(166783), t254066, uint32_t(1)); }); }), TX(16116)}) : ((lead_99223 < 0.0) ? glue({TX(16117), ({ const Value t254067 = Value((-lead_99223)); ({ const Value t254068[] = {Value(2.0)}; invoke(t254067, NM(157), SITE(166784), t254068, uint32_t(1)); }); }), TX(16118)}) : TX(16119))), get(get(r_99219, NM(910), SITE(166785)), NM(18), SITE(166786))}; call(side7_99222, undefined, t254064, uint32_t(5)); }), ({ const Value t254069[] = {made(SHAPE(2622), {get(t_99220, NM(92), SITE(166787)), get(t_99220, NM(18), SITE(166788))}), get(t_99220, NM(18), SITE(166789)), get(t_99220, NM(1956), SITE(166790)), ({ Value t254070 = get(get(r_99219, NM(835), SITE(166791)), NM(2003), SITE(166792)); f18932(t254070, get(get(r_99219, NM(835), SITE(166793)), NM(1961), SITE(166794)), lead_99223); }), ({ const Value t254071[] = {get(t_99220, NM(92), SITE(166795))}; call(G.carName_4350, undefined, t254071, uint32_t(1)); })}; call(side7_99222, undefined, t254069, uint32_t(5)); }), TX(4426)}) : (help_99225 ? glue({TX(16120), ({ const Value t254072[] = {get(r_99219, NM(910), SITE(166796))}; call(G.pic_5133, undefined, t254072, uint32_t(1)); }), TX(4426), ({ const Value t254073 = self; ({ const Value t254074[] = {r_99219}; invoke(t254073, NM(602), SITE(166797), t254074, uint32_t(1)); }); }), TX(16087), ({ const Value t254075[] = {({ const Value t254076[] = {get(self, NM(64), SITE(166798)), r_99219}; call(G.briefing_4546, undefined, t254076, uint32_t(2)); })}; call(G.h3_5140, undefined, t254075, uint32_t(1)); }), TX(16102)}) : glue({TX(16121), ({ const Value t254077[] = {get(r_99219, NM(910), SITE(166799))}; call(G.pic_5133, undefined, t254077, uint32_t(1)); }), TX(4426)}))), (help_99225 ? TX(26) : glue({TX(16087), ({ const Value t254078[] = {({ const Value t254079[] = {get(self, NM(64), SITE(166800)), r_99219}; call(G.briefing_4546, undefined, t254079, uint32_t(2)); })}; call(G.h3_5140, undefined, t254078, uint32_t(1)); }), TX(4474)})), (truthy(t_99220) ? ({ const Value t254080 = self; invoke(t254080, NM(2283), SITE(166801), nullptr, uint32_t(0)); }) : TX(26))}), TX(16122)});
}
// function 161276
Value w19065(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254968[] = {Value(true)}; call(G.crank6_5267, undefined, t254968, uint32_t(1)); });
return undefined;
}
// aUp 161319
Value w19071(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5261 == 1.0)) {
(void)({ const Value t254991 = G.host3_5156; ({ const Value t254992[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(0.0)})}; invoke(t254991, NM(2207), SITE(167673), t254992, uint32_t(2)); }); });
}
if ((G.holdA_5261 == 5.0)) {
(void)call(G.handUp_5239, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5261 = 0.0);
return undefined;
}
// gearAuto 161345
Value w19082(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t255017 = true; set(G.S36_5175, NM(1685), Value(t255017), SITE(167697)); t255017; });
(void)({ const Value t255018 = G.host3_5156; ({ const Value t255019[] = {TX(4568), made(SHAPE(58), {Value((less(get(get(G.host3_5156, NM(919), SITE(167698)), NM(57), SITE(167699)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t255018, NM(2207), SITE(167700), t255019, uint32_t(2)); }); });
return undefined;
}
// esc 161658
Value w19140(const Call& c) { (void)c;     Value s2_99497 = c[0]; 
return ({ const Value t255244 = Value(toStr(s2_99497)); ({ const Value t255245[] = {regex(TX(13382), "g"), Value(function(w19141, "", 1, {}, 2))}; invoke(t255244, NM(1515), SITE(167926), t255245, uint32_t(2)); }); });
}
// function 161701
Value w19170(const Call& c) { (void)c;     Value a2_99539 = c[0]; 
return listed({element(a2_99539, 0.0), element(a2_99539, 1.0)});
}
// rumbleAsk 161717
Value w19179(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255481[] = {TX(16571), TX(16572), listed({listed({Value(0.0), TX(16443)}), listed({Value(2.0), TX(16573)}), listed({Value(1.0), TX(16370)}), listed({Value(3.0), TX(16574)})}), get(get(G.S36_5175, NM(2254), SITE(168187)), NM(3114), SITE(168188)), (truthy(get(G.pad_5371, NM(81), SITE(168189))) ? TX(26) : call(G.RUMBLES_5327, undefined, nullptr, uint32_t(0)))}; call(G.ask_5314, undefined, t255481, uint32_t(5)); }), (truthy(({ const Value t255484 = get(G.pad_5371, NM(81), SITE(168192)); !truthy(t255484) ? t255484 : get(get(G.S36_5175, NM(2254), SITE(168193)), NM(3114), SITE(168194)); })) ? glue({TX(16575), (truthy(({ const Value t255483 = get(G.rum_5370, NM(1987), SITE(168190)); truthy(t255483) ? t255483 : Value(equal(({ const Value t255482 = G.rum_5370; invoke(t255482, NM(653), SITE(168191), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(16011), call(G.RUMBLES_5327, undefined, nullptr, uint32_t(0)), TX(16012)}) : TX(26))}) : TX(26))});
}
// function 161877
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99628 = c[0]; 
return Value(!equal(q2_99628, G.chosen_5320));
}
// drive 162239
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99658 = c[0]; Value o_99659 = c[1]; 
return ({ const Value t256032 = G.runs3_5354; ({ const Value t256033[] = {car3_99658, o_99659}; invoke(t256032, NM(1997), SITE(168662), t256033, uint32_t(2)); }); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)f171, "germanyview.js:113 at14"},
{(const void*)f174, "germanyview.js:120 y"},
{(const void*)f207, "alpsview.js:27 done2"},
{(const void*)f233, "window.js:20 box10"},
{(const void*)w320, "road.js:157 function"},
{(const void*)f393, "road.js:195 windAt"}, {(const void*)w393, "road.js:195 windAt"},
{(const void*)f423, "roadfine.js:38 bust"},
{(const void*)w449, "roadcars.js:119 function"},
{(const void*)w531, "figure.js:192 bowl"},
{(const void*)w552, "figure.js:196 pistol"},
{(const void*)f679, "wildkin.js:79 face"},
{(const void*)w726, "stationroom.js:71 r"},
{(const void*)w758, "roadstop.js:20 function"},
{(const void*)f780, "roadstop.js:51 P14"}, {(const void*)w780, "roadstop.js:51 P14"},
{(const void*)w810, "restplace.js:38 function"},
{(const void*)w847, "restplace.js:84 function"},
{(const void*)w903, "stationlocal.js:80 function"},
{(const void*)g989, "stationlocal.js:131 function"}, {(const void*)w989, "stationlocal.js:131 function"},
{(const void*)g1054, "stationwild.js:12 function"}, {(const void*)w1054, "stationwild.js:12 function"},
{(const void*)w1173, "stationwild.js:61 function"},
{(const void*)f1198, "stationrest.js:16 pose3"},
{(const void*)g1256, "stationrest.js:66 function"}, {(const void*)w1256, "stationrest.js:66 function"},
{(const void*)w1335, "stationplays.js:36 function"},
{(const void*)g1356, "stationmoon.js:17 function"}, {(const void*)w1356, "stationmoon.js:17 function"},
{(const void*)f1452, "africabeasts.js:93 leg3"},
{(const void*)f1463, "africabeasts.js:103 limb6"},
{(const void*)w1577, "carart.js:1299 function"},
{(const void*)f1643, "carart.js:1458 lens3"},
{(const void*)w1729, "shopwrecks.js:36 function"},
{(const void*)f1819, "roadpaint.js:50 h4"},
{(const void*)f1855, "roadpaint.js:81 in2"},
{(const void*)f1923, "roadview.js:135 h4"},
{(const void*)f2019, "roadview.js:431 done2"}, {(const void*)w2019, "roadview.js:431 done2"},
{(const void*)f2046, "roadview.js:496 stroll2"}, {(const void*)w2046, "roadview.js:496 stroll2"},
{(const void*)w2061, "roadview.js:520 function"},
{(const void*)f2069, "roadview.js:566 flush2"},
{(const void*)f2110, "roadview.js:624 txt"},
{(const void*)w2142, "roadview.js:699 function"},
{(const void*)f2164, "roadview.js:166 unlit2"},
{(const void*)f2166, "roadview.js:167 now3"}, {(const void*)w2166, "roadview.js:167 now3"},
{(const void*)f2272, "roadview.js:759 line8"},
{(const void*)w2287, "alpsvillage.js:34 function"},
{(const void*)f2369, "nevadaview.js:316 house2"},
{(const void*)f2434, "nevadaland.js:141 fronts5"}, {(const void*)w2434, "nevadaland.js:141 fronts5"},
{(const void*)f2458, "nevadaland.js:177 r"}, {(const void*)w2458, "nevadaland.js:177 r"},
{(const void*)w2523, "africahouses.js:31 back"},
{(const void*)f2538, "africalittles.js:105 camping"},
{(const void*)f2648, "asiaview.js:127 path4"},
{(const void*)f2676, "asiaview.js:166 tar"}, {(const void*)w2676, "asiaview.js:166 tar"},
{(const void*)w2678, "asiaview.js:167 function"},
{(const void*)f2787, "africaplaces.js:108 clayhouse"}, {(const void*)w2787, "africaplaces.js:108 clayhouse"},
{(const void*)f2859, "floridaplaces.js:54 blackwater"},
{(const void*)f2893, "floridaplaces.js:128 band5"},
{(const void*)f3230, "moonrest.js:37 curio"}, {(const void*)w3230, "moonrest.js:37 curio"},
{(const void*)f3395, "japantokyo.js:166 parking"},
{(const void*)w3408, "japantokyo.js:176 function"},
{(const void*)w3415, "japantokyo.js:194 function"},
{(const void*)f3463, "japantowns.js:32 r"},
{(const void*)f3490, "japansights.js:55 nakamise"}, {(const void*)w3490, "japansights.js:55 nakamise"},
{(const void*)f3552, "mould.js:11 go4"},
{(const void*)f3655, "bridges.js:12 R3"}, {(const void*)w3655, "bridges.js:12 R3"},
{(const void*)w3723, "mend.js:11 look"},
{(const void*)f3741, "mend.js:23 join2"},
{(const void*)f3748, "stop.js:15 mine5"},
{(const void*)w3786, "form3.js:63 function"},
{(const void*)f3932, "houses.js:45 e"},
{(const void*)w4157, "solid.js:23 rear"},
{(const void*)f4172, "solid.js:39 wideH"}, {(const void*)w4172, "solid.js:39 wideH"},
{(const void*)w4267, "solid.js:116 out_"},
{(const void*)w4307, "traffic.js:28 function"},
{(const void*)w4408, "gl.js:240 function"},
{(const void*)w4453, "crash.js:132 function"},
{(const void*)w4535, "builder.js:31 function"},
{(const void*)w4630, "builder.js:69 ok"},
{(const void*)w4752, "career.js:644 function"},
{(const void*)w4833, "career.js:835 function"},
{(const void*)w4868, "career.js:866 function"},
{(const void*)w4909, "shoprudy.js:31 function"},
{(const void*)w4946, "shoprudy.js:48 function"},
{(const void*)w4949, "shoprudy.js:49 function"},
{(const void*)f4966, "shopmarta.js:15 still6"}, {(const void*)w4966, "shopmarta.js:15 still6"},
{(const void*)w4973, "shopmarta.js:21 function"},
{(const void*)f4977, "shopmarta.js:26 onStand"},
{(const void*)w5043, "shopollie.js:69 function"},
{(const void*)w5062, "shopollie.js:92 function"},
{(const void*)w5182, "shophome.js:64 function"},
{(const void*)w5190, "shophome.js:68 function"},
{(const void*)w5253, "shopshed.js:145 function"},
{(const void*)w5267, "shopshed.js:171 at"},
{(const void*)w5342, "shopshed.js:263 function"},
{(const void*)f5374, "shopshed.js:283 mostly"},
{(const void*)w5388, "shopshed.js:296 function"},
{(const void*)w5470, "shopacts.js:82 at"},
{(const void*)w5475, "shopacts.js:91 function"},
{(const void*)w5490, "shopacts.js:113 fx"},
{(const void*)w5505, "shopacts.js:152 function"},
{(const void*)w5551, "shopdeal.js:66 view"},
{(const void*)w5599, "shopbig.js:31 at"},
{(const void*)f5697, "main.js:400 go2"}, {(const void*)w5697, "main.js:400 go2"},
{(const void*)w5861, "units.js:22 num"},
{(const void*)f5928, "draw.js:163 at14"},
{(const void*)w6021, "dials2.js:103 live"},
{(const void*)w6033, "dials2.js:144 back"},
{(const void*)w6183, "dials.js:65 box"},
{(const void*)w6297, "dials.js:319 function"},
{(const void*)w6300, "dials.js:323 function"},
{(const void*)w6302, "dials.js:331 back"},
{(const void*)w6311, "dials.js:336 function"},
{(const void*)w6329, "dials.js:361 live"},
{(const void*)w6351, "dials.js:380 X"},
{(const void*)w6434, "sightnames.js:50 BOX"},
{(const void*)w6485, "form.js:54 partOf"},
{(const void*)w6509, "water.js:84 function"},
{(const void*)w6710, "alpsview.js:82 function"},
{(const void*)w6902, "germanyland.js:66 has"},
{(const void*)w6905, "germanyland.js:68 has"},
{(const void*)w6919, "germanyland.js:153 fountain"},
{(const void*)w6955, "germanyregions.js:58 species"},
{(const void*)w7217, "roadclose.js:87 function"},
{(const void*)w7382, "figure.js:30 backache"},
{(const void*)w7387, "figure.js:35 kneel"},
{(const void*)w7473, "figure.js:122 board"},
{(const void*)w7475, "figure.js:125 gunup"},
{(const void*)w7550, "nature.js:16 colour"},
{(const void*)w7624, "moonsuit.js:20 outfit"},
{(const void*)w7716, "roadstop.js:168 function"},
{(const void*)w7725, "roadstop.js:183 function"},
{(const void*)g7842, "stationplays.js:98 function"}, {(const void*)w7842, "stationplays.js:98 function"},
{(const void*)w7989, "stationlife.js:146 function"},
{(const void*)w8001, "stationlife.js:163 direct"},
{(const void*)w8060, "stationlife.js:222 function"},
{(const void*)w8071, "stationlife.js:241 disc"},
{(const void*)w8314, "shopwrecks.js:1 sack"},
{(const void*)w8370, "shopthings.js:1 television"},
{(const void*)w8412, "roadage.js:76 function"},
{(const void*)w8594, "weather.js:100 step"},
{(const void*)w8758, "shopthings.js:5 clamp7"},
{(const void*)w8776, "shopthings.js:31 arc"},
{(const void*)w8854, "shopthings.js:134 function"},
{(const void*)w8928, "groundwork.js:28 ease1"},
{(const void*)w8944, "roadpaint.js:8 path2"},
{(const void*)w8988, "light.js:181 get"},
{(const void*)f9148, "alpsvillage.js:12 h4"}, {(const void*)w9148, "alpsvillage.js:12 h4"},
{(const void*)w9225, "alpsland.js:34 function"},
{(const void*)w9273, "alpslittles.js:8 heap2"},
{(const void*)w9395, "nevadaview.js:59 function"},
{(const void*)f9432, "nevadaview.js:227 col"},
{(const void*)w9470, "nevadaview.js:272 function"},
{(const void*)w9637, "lap.js:16 floorOf"},
{(const void*)w9690, "nevadasights.js:62 fountains"},
{(const void*)w9700, "nevadasights.js:77 framing"},
{(const void*)f9749, "nevadasights.js:133 y"},
{(const void*)w9781, "nevadasights.js:165 hotspring"},
{(const void*)w9796, "nevadalittles.js:19 function"},
{(const void*)f9958, "nevadacity.js:51 leg3"},
{(const void*)f9990, "nevadacity.js:114 raft"},
{(const void*)w10003, "nevada.js:4 warm9"},
{(const void*)w10022, "africaplants.js:5 lobe"},
{(const void*)w10100, "africalittles.js:18 sackOf"},
{(const void*)w10146, "africalittles.js:54 crocs"},
{(const void*)w10247, "africaview.js:49 hippos"},
{(const void*)f10268, "africaview.js:66 dome3"},
{(const void*)w10448, "asiaview.js:68 heads"},
{(const void*)w10471, "asiaview.js:228 function"},
{(const void*)w10479, "asiaview.js:249 tinhouses"},
{(const void*)w10575, "asiaplaces.js:17 treefern"},
{(const void*)w10596, "asiaplaces.js:161 function"},
{(const void*)w10631, "asiaplaces.js:199 teakhall"},
{(const void*)w10853, "africa.js:120 species"},
{(const void*)w10881, "asiabazaar.js:14 function"},
{(const void*)w10894, "asiabazaar.js:25 bread"},
{(const void*)w10943, "asiabazaar.js:82 function"},
{(const void*)w11044, "floridaview.js:149 function"},
{(const void*)w11051, "floridaview.js:158 function"},
{(const void*)w11191, "floridaplaces.js:9 day13"},
{(const void*)w11293, "floridaplaces.js:218 sugarmill"},
{(const void*)w11342, "floridaplaces.js:270 shellpickers"},
{(const void*)w11359, "floridaplaces.js:288 launchcrowd"},
{(const void*)f11370, "floridacity.js:7 park4"},
{(const void*)w11453, "florida.js:99 function"},
{(const void*)w11462, "florida.js:154 function"},
{(const void*)f11547, "moonstamp.js:68 r"},
{(const void*)w11557, "moonstamp.js:80 basalt"},
{(const void*)w11620, "moontown.js:81 orchard"},
{(const void*)f11686, "mooncity.js:76 r"},
{(const void*)w11705, "mooncity.js:127 css"},
{(const void*)w11781, "moonlockview.js:122 lockHull"},
{(const void*)w11829, "moonstation.js:62 open"},
{(const void*)w11849, "moonrest.js:46 resting2"},
{(const void*)w11949, "japankit.js:15 nanohana"},
{(const void*)w11984, "japankit.js:71 function"},
{(const void*)w12008, "japankit.js:101 higan"},
{(const void*)w12053, "japantokyo.js:133 flats2"},
{(const void*)w12154, "japanplaces.js:62 function"},
{(const void*)w12176, "japanplaces.js:80 function"},
{(const void*)w12264, "japanlittles.js:90 yukatas"},
{(const void*)w12280, "japanlittles.js:106 truckshow"},
{(const void*)w12301, "japanlittles.js:127 deckbox"},
{(const void*)f12483, "rails.js:28 end"},
{(const void*)w12530, "sites.js:13 pick"},
{(const void*)w12611, "stop.js:11 tools"},
{(const void*)w12721, "moon.js:67 function"},
{(const void*)f12748, "moon.js:89 E2"},
{(const void*)f12764, "moon.js:103 ro"}, {(const void*)w12764, "moon.js:103 ro"},
{(const void*)f12798, "moon.js:127 off3"},
{(const void*)w12846, "moon.js:147 falls"},
{(const void*)f12913, "moon.js:210 v"},
{(const void*)f13085, "scene.js:51 f3"},
{(const void*)w13090, "scene.js:61 colours"},
{(const void*)w13111, "scene.js:80 function"},
{(const void*)w13131, "scene.js:90 function"},
{(const void*)w13464, "traffic.js:161 spare"},
{(const void*)w13483, "traffic.js:208 discs"},
{(const void*)w13555, "traffic.js:309 nose"},
{(const void*)w13665, "traffic.js:508 first"},
{(const void*)w13796, "eight.js:20 band3"},
{(const void*)w13972, "street.js:3 cut2"},
{(const void*)w14041, "icons.js:3 seg"},
{(const void*)w14048, "icons.js:6 rr"},
{(const void*)w14113, "icons.js:638 bonnet"},
{(const void*)w14184, "cars2.js:86 rear"},
{(const void*)w14225, "groupc.js:5 function"},
{(const void*)w14247, "hoods.js:7 dim8"},
{(const void*)w14276, "hoods.js:55 draw"},
{(const void*)w14292, "hoods.js:76 draw"},
{(const void*)w14377, "out.js:71 function"},
{(const void*)w14487, "moonview.js:59 far"},
{(const void*)w14540, "others.js:18 step"},
{(const void*)f14543, "others.js:32 H6"}, {(const void*)w14543, "others.js:32 H6"},
{(const void*)w14573, "fall.js:32 begin"},
{(const void*)w14575, "fall.js:35 trail"},
{(const void*)w14580, "view.js:5 sc0"},
{(const void*)f14614, "view.js:63 now3"},
{(const void*)w14740, "clocks.js:237 function"},
{(const void*)w14796, "room.js:39 ground"},
{(const void*)w14855, "eight.js:48 door"},
{(const void*)w15028, "scene.js:161 plan"},
{(const void*)w15083, "scene.js:391 function"},
{(const void*)w15114, "scene.js:545 car"},
{(const void*)w15118, "scene.js:560 piece"},
{(const void*)f15123, "scene.js:585 X"},
{(const void*)w15152, "scene.js:654 rings"},
{(const void*)w15186, "crash.js:92 bits"},
{(const void*)w15267, "strip.js:73 line"},
{(const void*)w15311, "profile.js:17 function"},
{(const void*)w15359, "garage.js:72 function"},
{(const void*)w15528, "surroundlife.js:49 function"},
{(const void*)w15654, "surroundlife.js:182 function"},
{(const void*)w15669, "surroundlife.js:197 function"},
{(const void*)w15730, "surround.js:51 function"},
{(const void*)w15805, "surround.js:130 function"},
{(const void*)w15839, "surround.js:162 function"},
{(const void*)w16033, "station.js:210 wide"},
{(const void*)w16431, "hello.js:18 function"},
{(const void*)w16468, "pad.js:53 function"},
{(const void*)w16488, "rumble.js:41 function"},
{(const void*)w16532, "career.js:180 added"},
{(const void*)w16562, "career.js:228 expected"},
{(const void*)w16744, "career.js:528 advertise"},
{(const void*)w16762, "career.js:549 runin"},
{(const void*)w16788, "career.js:585 ask"},
{(const void*)w16802, "career.js:600 fits"},
{(const void*)f16820, "career.js:623 k"},
{(const void*)w16863, "career.js:887 base8"},
{(const void*)w16889, "career.js:901 function"},
{(const void*)w16891, "career.js:910 pits"},
{(const void*)w16924, "career.js:934 function"},
{(const void*)w16952, "career.js:947 function"},
{(const void*)w17132, "shopcar.js:35 function"},
{(const void*)w17175, "shopway.js:15 tugs"},
{(const void*)w17231, "shopunder.js:23 soles"},
{(const void*)w17351, "shopollie.js:180 function"},
{(const void*)w17404, "shophome.js:1 homeOf"},
{(const void*)w17408, "shophome.js:1 plan"},
{(const void*)w17635, "shopshed.js:52 function"},
{(const void*)w17783, "shoplife.js:20 at"},
{(const void*)w18032, "shop.js:62 see"},
{(const void*)w18170, "shopdeal.js:59 scene2"},
{(const void*)w18183, "shopdeal.js:105 haggle"},
{(const void*)w18218, "shopfilm.js:19 clamp45"},
{(const void*)w18244, "shopfilm.js:48 dateOf"},
{(const void*)w18254, "firstplaces.js:12 function"},
{(const void*)f18267, "firstplaces.js:22 tyre2"},
{(const void*)w18290, "firstplaces.js:79 function"},
{(const void*)w18500, "tin.js:76 function"},
{(const void*)w18510, "tin.js:96 function"},
{(const void*)w18670, "weekcard.js:116 live"},
{(const void*)w18689, "weekcard.js:128 live"},
{(const void*)w18697, "weekcard.js:133 lock"},
{(const void*)w18731, "weekcard.js:156 school"},
{(const void*)w18736, "weekcard.js:163 live"},
{(const void*)w18787, "weekcard.js:193 function"},
{(const void*)w18816, "careerview.js:64 function"},
{(const void*)w18899, "careerview.js:172 function"},
{(const void*)w18930, "careerview.js:197 line"},
{(const void*)w19065, "main.js:235 function"},
{(const void*)w19071, "main.js:240 aUp"},
{(const void*)w19082, "main.js:243 gearAuto"},
{(const void*)w19140, "main.js:298 esc"},
{(const void*)w19170, "main.js:321 function"},
{(const void*)w19179, "main.js:328 rumbleAsk"},
{(const void*)w19234, "main.js:366 function"},
{(const void*)w19278, "main.js:420 drive"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
