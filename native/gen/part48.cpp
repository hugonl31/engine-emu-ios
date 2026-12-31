#include "game.hpp"
// function 10302
Value w70(const Call& c) { (void)c;   const Value col_8069 = c.fn->held_()[0];  Value i_8079 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_8069, i_8079)) / 8.0)) * 8.0))));
}
// note2 10972
Value f120(Value l_8469, Value c2_8470, Value X_8428, Value Y_8429, Value out10_8431, Box* n3_8437) { Globals& G = *now_; 
if (truthy(({ const Value t1200 = ({ const Value t1199 = ({ const Value t1198 = G.quiet2_451; truthy(t1198) ? t1198 : Value(!truthy(l_8469)); }); truthy(t1199) ? t1199 : get(l_8469, NM(249), SITE(832)); }); truthy(t1200) ? t1200 : Value(less(lengthOf(l_8469, SITE(833)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1202 = listOf(({ const Value t1201[] = {get(c2_8470, NM(27), SITE(834))}; call(G.colourOf_449, undefined, t1201, uint32_t(1)); })); Value q2_8471 = element(t1202, 0.0); Value a2_8472 = element(t1202, 1.0); double al_8473 = (num(a2_8472) * num(get(c2_8470, NM(30), SITE(835))));
if (((al_8473 < 0.6) || !equal(get(c2_8470, NM(238), SITE(836)), TX(110)))) {
return undefined;
}
Value x02_8474 = Value(1000000000.0); Value x12_8475 = Value((-1000000000.0)); Value y02_8476 = Value(1000000000.0); Value y12_8477 = Value((-1000000000.0));
{ double i_8479 = 0.0;
for (; ({ double t1204 = i_8479; less(Value(t1204), lengthOf(l_8469, SITE(837)), 0); }); (i_8479 = (i_8479 + 1.0))) {
{
Value X__8480 = ({ const Value t1205[] = {element(element(l_8469, i_8479), 0.0)}; call(X_8428, undefined, t1205, uint32_t(1)); }); Value Y__8481 = ({ const Value t1206[] = {element(element(l_8469, i_8479), 1.0)}; call(Y_8429, undefined, t1206, uint32_t(1)); });
if (less(X__8480, x02_8474, 0)) {
(void)(x02_8474 = X__8480);
}
if (less(X__8480, x12_8475, 1)) {
(void)(x12_8475 = X__8480);
}
if (less(Y__8481, y02_8476, 0)) {
(void)(y02_8476 = Y__8481);
}
if (less(Y__8481, y12_8477, 1)) {
(void)(y12_8477 = Y__8481);
}
}
} }
if ((({ double t1209 = ({ Value t1207 = x12_8475; (num(t1207) - num(x02_8474)); }); (t1209 * ({ Value t1208 = y12_8477; (num(t1208) - num(y02_8476)); })); }) < 0.06)) {
return undefined;
}
Value p_8478 = Value(array());
for (Walk t1210(l_8469); t1210.next();) { const Value t1211 = listOf(t1210.now()); Value x_8482 = element(t1211, 0.0); Value y_8483 = element(t1211, 1.0);
{
Value X__8484 = ({ const Value t1212[] = {x_8482}; call(X_8428, undefined, t1212, uint32_t(1)); }); Value Y__8485 = ({ const Value t1213[] = {y_8483}; call(Y_8429, undefined, t1213, uint32_t(1)); }); Value o_8486 = element(p_8478, (num(lengthOf(p_8478, SITE(838))) - 1.0));
if ((!truthy(o_8486) || (({ double t1214 = std::fabs((num(element(o_8486, 0.0)) - num(X__8484))); (t1214 + std::fabs((num(element(o_8486, 1.0)) - num(Y__8485)))); }) > 0.02))) {
(void)({ const Value t1215 = p_8478; ({ const Value t1216[] = {listed({X__8484, Y__8485})}; invoke(t1215, NM(2), SITE(839), t1216, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_8478, SITE(840)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1217 = out10_8431; ({ const Value t1218[] = {made(SHAPE(20), {p_8478, q2_8471, Value(al_8473), Value(({ const double t1219 = num(n3_8437->v); n3_8437->v = Value((t1219 + 1.0)); t1219; })), get(l_8469, NM(15), SITE(841)), x02_8474, x12_8475, y02_8476, y12_8477})}; invoke(t1217, NM(2), SITE(842), t1218, uint32_t(1)); }); });
return undefined;
}
// dim 11190
Value w152(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_8571 = c.fn->held_()[1]; const Value L3_8573 = c.fn->held_()[2]; const Value c2_8570 = c.fn->held_()[3];  Value l_8631 = c[0]; Value t1392 = c[1]; if (t1392.undef()) t1392 = Value(0.2); Value a2_8632 = t1392; 
(void)({ const Value t1393 = P15_8588->v; ({ const Value t1394[] = {l_8631}; invoke(t1393, NM(274), SITE(946), t1394, uint32_t(1)); }); });
(void)({ const Value t1396 = ({ const Value t1395[] = {G.BLACK2_461, Value((num(a2_8632) * (0.45 + (0.55 * num(get(L3_8573, NM(293), SITE(947)))))))}; call(css12_8571, undefined, t1395, uint32_t(2)); }); set(c2_8570, NM(27), t1396, SITE(948)); t1396; });
(void)({ const Value t1397 = c2_8570; invoke(t1397, NM(182), SITE(949), nullptr, uint32_t(0)); });
return undefined;
}
// function 12217
Value w197(const Call& c) { (void)c;   const Value c2_9057 = c.fn->held_()[0];  Value p_9116 = c[0]; Value i_9117 = c[1]; 
return ({ const Value t2392 = c2_9057; const Value t2393 = element(t2392, (truthy(i_9117) ? TX(116) : TX(117))); ({ const Value t2394[] = {element(p_9116, 2.0), element(p_9116, 3.0)}; call(t2393, t2392, t2394, uint32_t(2)); }); });
}
// function 12789
Value w211(const Call& c) { (void)c;     Value p_9250 = c[0]; 
return element(p_9250, 4.0);
}
// trend 20431
Value w329(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10178 = c.fn->held_()[0]; const Value Ha_10179 = c.fn->held_()[1]; const Value Hb_10180 = c.fn->held_()[2]; const double bulge_10256 = num(c.fn->held_()[3]);  Value x2_10257 = c[0]; 
double u_10258 = (num(x2_10257) / num(L3_10178));
return add(({ const Value t5034[] = {Ha_10179, Hb_10180, ({ const Value t5035[] = {Value(u_10258)}; call(G.S2_258, undefined, t5035, uint32_t(1)); })}; call(G.mix3_257, undefined, t5034, uint32_t(3)); }), Value((((bulge_10256 * u_10258) * (1.0 - u_10258)) * 2.0)));
}
// function 20621
Value w354(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10383 = c[0]; 
return Value(({ Value t5193 = get(q2_10383, NM(7), SITE(3284)); less(t5193, top3_10187->v, 0); }));
}
// function 20742
Value w379(const Call& c) { (void)c;   const Value base10_10232 = c.fn->held_()[0]; const Value cuts2_10235 = c.fn->held_()[1];  Value x2_10459 = c[0]; 
Value v_10460 = ({ const Value t5233 = base10_10232; truthy(t5233) ? t5233 : Value(999.0); });
for (Walk t5234(cuts2_10235); t5234.next();) { const Value t5235 = listOf(t5234.now()); Value a2_10461 = element(t5235, 0.0); Value q2_10462 = element(t5235, 1.0); Value b_10463 = element(t5235, 2.0);
if ((less(x2_10459, a2_10461, 3) && less(x2_10459, b_10463, 0))) {
(void)(v_10460 = Value(Jmin(num(v_10460), num(q2_10462))));
}
}
return (equal(v_10460, Value(999.0)) ? Value(0.0) : v_10460);
}
// function 20391
Value w418(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10592 = c[0]; 
return f393(c2_10592, TX(207), REG_10108);
}
// seek 20793
Value f437(Value l_10626, double x_10627) { 
double a2_10628 = 0.0;
while ((({ double t5464 = (a2_10628 + 1.0); less(Value(t5464), lengthOf(l_10626, SITE(3504)), 0); }) && less(get(element(l_10626, (a2_10628 + 1.0)), NM(7), SITE(3505)), Value(x_10627), 2))) {
(a2_10628 = (a2_10628 + 1.0));
}
return element(l_10626, a2_10628);
}
// all6 32786
Value f755(Value c2_12969, Value Y_12967, double N8_12964, Value bot_12968, Value x02_12965, double SP_12966) { 
(void)({ const Value t10906 = c2_12969; invoke(t10906, NM(180), SITE(7460), nullptr, uint32_t(0)); });
(void)({ const Value t10907 = c2_12969; ({ const Value t10908[] = {f753(0.0, x02_12965, SP_12966), element(Y_12967, 0.0)}; invoke(t10907, NM(187), SITE(7461), t10908, uint32_t(2)); }); });
{ double i_13007 = 1.0;
for (; (i_13007 < N8_12964); (i_13007 = (i_13007 + 1.0))) {
(void)({ const Value t10910 = c2_12969; ({ const Value t10911[] = {f753(i_13007, x02_12965, SP_12966), element(Y_12967, i_13007)}; invoke(t10910, NM(186), SITE(7462), t10911, uint32_t(2)); }); });
} }
(void)({ const Value t10912 = c2_12969; ({ const Value t10913[] = {f753(N8_12964, x02_12965, SP_12966), bot_12968}; invoke(t10912, NM(186), SITE(7463), t10913, uint32_t(2)); }); });
(void)({ const Value t10914 = c2_12969; ({ const Value t10915[] = {f753(0.0, x02_12965, SP_12966), bot_12968}; invoke(t10914, NM(186), SITE(7464), t10915, uint32_t(2)); }); });
(void)({ const Value t10916 = c2_12969; invoke(t10916, NM(185), SITE(7465), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 33425
Value f781(Value q2_13260, Value far7_13261, Value hx7_13174, Value h4_13173, Value P15_13171, bool going2_13170, Value bone2_13189, Value shorts_13196, Value o_13163, Value skin3_13183, Value tr_13181, bool big3_13172, Value tint4_13168, Value shoe_13184, Box* few2_13185, Value got_13186, Value c2_13159, Value line9_13169, double w_13166) { Globals& G = *now_; 
Value a2_13262 = listed({add(hx7_13174, Value((truthy(far7_13261) ? (-0.02) : 0.02))), h4_13173}); Value b_13263 = (truthy(get(P15_13171, NM(573), SITE(7750))) ? listed({add(element(q2_13260, 0.0), hx7_13174), add(h4_13173, element(q2_13260, 1.0))}) : listed({add(element(q2_13260, 0.0), Value((going2_13170 ? 0.0 : 0.0))), add(element(q2_13260, 1.0), Value(0.05))})); const Value t11370 = listOf(({ const Value t11368[] = {a2_13262, b_13263, Value(0.432), Value(0.422), Value((truthy(({ const Value t11369 = get(P15_13171, NM(815), SITE(7751)); !truthy(t11369) ? t11369 : Value(!truthy(far7_13261)); })) ? 1.0 : 1.0))}; call(G.joint_1208, undefined, t11368, uint32_t(5)); })); Value kn_13264 = element(t11370, 0.0); Value ft_13265 = element(t11370, 1.0);
if (less(get(P15_13171, NM(617), SITE(7752)), Value(1.2), 1)) {
{
(void)({ const Value t11372 = ({ const Value t11371[] = {element(a2_13262, 0.0), element(ft_13265, 0.0), Value(0.5)}; call(G.mix5_1201, undefined, t11371, uint32_t(3)); }); put(kn_13264, Value(0.0), t11372); t11372; });
(void)({ const Value t11374 = add(({ const Value t11373[] = {element(a2_13262, 1.0), element(ft_13265, 1.0), Value(0.5)}; call(G.mix5_1201, undefined, t11373, uint32_t(3)); }), Value(0.02)); put(kn_13264, Value(1.0), t11374); t11374; });
}
}
(void)({ Value t11377 = listed({a2_13262, kn_13264, ft_13265}); f774(t11377, Value(0.125), (truthy(({ const Value t11376 = shorts_13196; truthy(t11376) ? t11376 : ({ const Value t11375 = get(o_13163, NM(95), SITE(7753)); !truthy(t11375) ? t11375 : Value(!truthy(get(o_13163, NM(798), SITE(7754)))); }); })) ? skin3_13183 : tr_13181), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
if (truthy(({ const Value t11382 = ({ const Value t11381 = ({ Value t11379; t11379 = ({ const Value t11380 = get(o_13163, NM(798), SITE(7755)); if (t11380.none()) goto L11378; get(t11380, NM(632), SITE(7756)); }); L11378: t11379; }); !truthy(t11381) ? t11381 : Value(!truthy(far7_13261)); }); !truthy(t11382) ? t11382 : Value(big3_13172); }))) {
(void)({ Value t11384 = listed({a2_13262, kn_13264, ft_13265}); f776(t11384, 0.03, ({ const Value t11383[] = {get(get(o_13163, NM(798), SITE(7757)), NM(632), SITE(7758))}; call(tint4_13168, undefined, t11383, uint32_t(1)); }), c2_13159, w_13166); });
}
if (truthy(shorts_13196)) {
(void)f774(listed({a2_13262, ({ const Value t11385[] = {a2_13262, kn_13264, Value(0.9)}; call(G.mid2_1204, undefined, t11385, uint32_t(3)); })}), Value(0.15), tr_13181, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166);
}
(void)f774(listed({ft_13265, listed({({ Value t11386 = element(ft_13265, 0.0); add(t11386, Value((truthy(get(P15_13171, NM(573), SITE(7759))) ? 0.0 : 0.11))); }), ({ Value t11387 = element(ft_13265, 1.0); add(t11387, Value((truthy(get(P15_13171, NM(573), SITE(7760))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_13184, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166);
return undefined;
}
// bubble 33549
Value w792(const Call& c) { Globals& G = *now_; (void)c;     Value K_13288 = c[0]; const Value t11431 = listOf(c[1]); Value X_13289 = element(t11431, 0.0); Value Y_13290 = element(t11431, 1.0); Value R5_13291 = c[2]; Value col_13292 = c[3]; Value n3_13293 = c[4]; Value dark5_13294 = c[5]; 
const Value t11432 = K_13288; needObject(t11432); Value c2_13295 = get(t11432, NM(160), SITE(7788)); Value w_13296 = get(t11432, NM(4), SITE(7789)); bool big3_13297 = less(w_13296, Value(0.11), 0);
(void)({ const Value t11433 = c2_13295; invoke(t11433, NM(180), SITE(7790), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = c2_13295; ({ const Value t11435[] = {Value((num(X_13289) - (num(R5_13291) * 0.62))), Value((num(Y_13290) - (num(R5_13291) * 0.86)))}; invoke(t11434, NM(187), SITE(7791), t11435, uint32_t(2)); }); });
(void)({ const Value t11436 = c2_13295; ({ const Value t11437[] = {add(X_13289, Value((num(R5_13291) * 0.56))), Value((num(Y_13290) - (num(R5_13291) * 0.9)))}; invoke(t11436, NM(186), SITE(7792), t11437, uint32_t(2)); }); });
(void)({ const Value t11438 = col_13292; set(c2_13295, NM(179), t11438, SITE(7793)); t11438; });
(void)({ const Value t11440 = ({ const Value t11439[] = {Value(0.05), Value((1.1 * num(w_13296)))}; call(G.max2_1195, undefined, t11439, uint32_t(2)); }); set(c2_13295, NM(183), t11440, SITE(7794)); t11440; });
(void)({ const Value t11441 = c2_13295; invoke(t11441, NM(184), SITE(7795), nullptr, uint32_t(0)); });
(void)({ const Value t11442 = c2_13295; invoke(t11442, NM(180), SITE(7796), nullptr, uint32_t(0)); });
(void)({ const Value t11443 = c2_13295; ({ const Value t11444[] = {X_13289, Y_13290, R5_13291, Value(0.0), Value(G.TAU16_1191)}; invoke(t11443, NM(196), SITE(7797), t11444, uint32_t(5)); }); });
(void)({ const Value t11447 = (truthy(dark5_13294) ? TX(655) : glue({TX(94), Value(double(i32((178.0 + (77.0 * num(n3_13293)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_13293)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_13293)))) | i32(0.0))), TX(1), ({ const Value t11445 = Value((0.15 + (0.16 * num(n3_13293)))); ({ const Value t11446[] = {Value(3.0)}; invoke(t11445, NM(195), SITE(7798), t11446, uint32_t(1)); }); }), TX(22)})); set(c2_13295, NM(27), t11447, SITE(7799)); t11447; });
(void)({ const Value t11448 = c2_13295; invoke(t11448, NM(182), SITE(7800), nullptr, uint32_t(0)); });
(void)({ const Value t11449 = TX(656); set(c2_13295, NM(179), t11449, SITE(7801)); t11449; });
(void)({ const Value t11451 = ({ const Value t11450[] = {Value(0.011), Value((0.8 * num(w_13296)))}; call(G.max2_1195, undefined, t11450, uint32_t(2)); }); set(c2_13295, NM(183), t11451, SITE(7802)); t11451; });
(void)({ const Value t11452 = c2_13295; invoke(t11452, NM(184), SITE(7803), nullptr, uint32_t(0)); });
if (big3_13297) {
{
(void)({ const Value t11453 = c2_13295; invoke(t11453, NM(180), SITE(7804), nullptr, uint32_t(0)); });
(void)({ const Value t11454 = c2_13295; ({ const Value t11455[] = {X_13289, Y_13290, Value((num(R5_13291) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11454, NM(196), SITE(7805), t11455, uint32_t(5)); }); });
(void)({ const Value t11456 = TX(657); set(c2_13295, NM(179), t11456, SITE(7806)); t11456; });
(void)({ const Value t11458 = ({ const Value t11457[] = {Value(0.018), Value((0.9 * num(w_13296)))}; call(G.max2_1195, undefined, t11457, uint32_t(2)); }); set(c2_13295, NM(183), t11458, SITE(7807)); t11458; });
(void)({ const Value t11459 = c2_13295; invoke(t11459, NM(184), SITE(7808), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 34467
Value w895(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_13472 = c.fn->held_()[0]; const Value elb_13473 = c.fn->held_()[1]; const Value q2_13422 = c.fn->held_()[2]; const Value leap3_13457 = c.fn->held_()[3]; const bool step4_13430 = truthy(c.fn->held_()[4]); const double ph_13456 = num(c.fn->held_()[5]); const Value OFF5_13459 = c.fn->held_()[6]; const Value o_13421 = c.fn->held_()[7]; const Value duty_13460 = c.fn->held_()[8]; const double down5_13462 = num(c.fn->held_()[9]); const bool fine_13431 = truthy(c.fn->held_()[10]); const Value id_13428 = c.fn->held_()[11]; const double rise_13464 = num(c.fn->held_()[12]); const Value sit2_13465 = c.fn->held_()[13]; const Value itch_13448 = c.fn->held_()[14]; const Value T5_13429 = c.fn->held_()[15];  Value i_13514 = c[0]; 
bool hind_13515 = less(i_13514, Value(2.0), 0); bool far7_13516 = !truthy(double(i32(num(i_13514)) & i32(1.0)));
Value top3_13517 = (hind_13515 ? hip_13472 : elb_13473);
Value rest5_13518 = (hind_13515 ? get(q2_13422, NM(723), SITE(8320)) : get(q2_13422, NM(922), SITE(8321))); Value H6_13519 = element(rest5_13518, 1.0); Value X02_13520 = add(add(element(rest5_13518, 0.0), Value((hind_13515 ? (-0.05) : 0.01))), Value((far7_13516 ? (hind_13515 ? 0.07 : (-0.06)) : 0.0))); Value w_13521 = (hind_13515 ? get(q2_13422, NM(923), SITE(8322)) : get(q2_13422, NM(294), SITE(8323)));
Value fx2_13522 = X02_13520; Value fy2_13523 = Value(0.0);
if (truthy(leap3_13457)) {
{
double e_13530 = (far7_13516 ? 0.06 : 0.0);
if (hind_13515) {
{
(void)(fx2_13522 = ({ Value t12569 = fx2_13522; add(t12569, Value((num(({ const Value t12568[] = {Value((-0.36)), Value(0.16), leap3_13457}; call(G.mix3_257, undefined, t12568, uint32_t(3)); })) - e_13530))); }));
(void)(fy2_13523 = Value((num(({ const Value t12570[] = {Value(0.04), Value(0.3), leap3_13457}; call(G.mix3_257, undefined, t12570, uint32_t(3)); })) * num(H6_13519))));
}
} else {
{
(void)(fx2_13522 = ({ Value t12572 = fx2_13522; add(t12572, add(({ const Value t12571[] = {Value(0.02), Value(0.26), leap3_13457}; call(G.mix3_257, undefined, t12571, uint32_t(3)); }), Value(e_13530))); }));
(void)(fy2_13523 = Value((num(({ const Value t12573[] = {Value(0.42), Value(0.06), leap3_13457}; call(G.mix3_257, undefined, t12573, uint32_t(3)); })) * num(H6_13519))));
}
}
}
} else {
if (step4_13430) {
{
Value f3_13531 = ({ const Value t12574[] = {add(Value(ph_13456), element(OFF5_13459, i_13514)), ({ const Value t12575[] = {q2_13422, get(o_13421, NM(362), SITE(8324)), duty_13460}; call(G.reach__1249, undefined, t12575, uint32_t(3)); }), duty_13460, Value(((hind_13515 ? 0.1 : 0.13) * (truthy(get(o_13421, NM(362), SITE(8325))) ? 1.7 : 1.0)))}; call(G.foot__1252, undefined, t12574, uint32_t(4)); });
(void)(fx2_13522 = ({ Value t12576 = fx2_13522; add(t12576, element(f3_13531, 0.0)); }));
(void)(fy2_13523 = ({ Value t12577 = fy2_13523; add(t12577, element(f3_13531, 1.0)); }));
(void)(top3_13517 = listed({({ Value t12578 = element(top3_13517, 0.0); add(t12578, Value((num(element(f3_13531, 0.0)) * (hind_13515 ? 0.12 : 0.3)))); }), element(top3_13517, 1.0)}));
}
} else {
if ((!truthy(down5_13462) && fine_13431)) {
(void)(fx2_13522 = ({ Value t12580 = fx2_13522; add(t12580, Value(((num(({ const Value t12579[] = {id_13428, add(Value(60.0), i_13514)}; call(G.hash_260, undefined, t12579, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t12581 = !hind_13515; !t12581 ? Value(t12581) : Value(rise_13464); }))) {
{
(void)(fy2_13523 = add(fy2_13523, Value(rise_13464)));
(void)(fx2_13522 = add(fx2_13522, Value(0.06)));
}
}
if (truthy(({ const Value t12582 = get(o_13421, NM(917), SITE(8326)); !truthy(t12582) ? t12582 : Value(hind_13515); }))) {
(void)(fx2_13522 = ({ Value t12583 = fx2_13522; add(t12583, Value((0.16 * num(get(o_13421, NM(917), SITE(8327)))))); }));
}
if (truthy(({ const Value t12584 = sit2_13465; !truthy(t12584) ? t12584 : Value(hind_13515); }))) {
{
Value hk_13532 = listed({add(add(element(top3_13517, 0.0), Value(0.06)), Value((far7_13516 ? 0.07 : 0.0))), Value((num(element(w_13521, 2.0)) * 1.3))}); Value kn2_13533 = listed({add(({ Value t12585 = element(top3_13517, 0.0); add(t12585, Value((0.36 * num(H6_13519)))); }), Value((far7_13516 ? 0.06 : 0.0))), ({ Value t12586 = element(top3_13517, 1.0); add(t12586, Value((0.28 * num(H6_13519)))); })});
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, kn2_13533, hk_13532, listed({({ Value t12587 = element(hk_13532, 0.0); add(t12587, Value((0.14 * num(H6_13519)))); }), element(w_13521, 2.0)}), listed({({ Value t12588 = element(hk_13532, 0.0); add(t12588, Value((0.34 * num(H6_13519)))); }), Value((num(element(w_13521, 3.0)) * 0.8))})}), listed({Value((num(element(w_13521, 0.0)) * 1.15)), Value((num(element(w_13521, 1.0)) * 1.7)), Value((num(element(w_13521, 2.0)) * 1.2)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
if (truthy(down5_13462)) {
{
if (hind_13515) {
{
Value hk_13535 = listed({Value((num(add(element(get(q2_13422, NM(723), SITE(8328)), 0.0), Value(0.02))) - (far7_13516 ? (-0.08) : 0.0))), add(element(w_13521, 2.0), Value(0.01))});
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, ({ const Value t12589[] = {element(top3_13517, 0.0), element(top3_13517, 1.0), element(hk_13535, 0.0), element(hk_13535, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1246, undefined, t12589, uint32_t(7)); }), hk_13535, listed({({ Value t12590 = element(hk_13535, 0.0); add(t12590, Value((num(H6_13519) * 0.36))); }), element(w_13521, 2.0)}), listed({({ Value t12591 = element(hk_13535, 0.0); add(t12591, Value((num(H6_13519) * 0.42))); }), Value((num(element(w_13521, 3.0)) * 0.8))})}), listed({Value((num(element(w_13521, 0.0)) * 1.1)), Value((num(element(w_13521, 1.0)) * 1.2)), element(w_13521, 2.0), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
Value kn2_13534 = listed({add(({ Value t12592 = element(get(q2_13422, NM(922), SITE(8329)), 0.0); add(t12592, Value((num(H6_13519) * 0.34))); }), Value((far7_13516 ? 0.1 : 0.0))), add(element(w_13521, 2.0), Value(0.01))});
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, listed({({ const Value t12593[] = {element(top3_13517, 0.0), element(kn2_13534, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t12593, uint32_t(3)); }), ({ const Value t12594[] = {element(top3_13517, 1.0), element(kn2_13534, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t12594, uint32_t(3)); })}), kn2_13534, listed({Value(({ Value t12595 = element(kn2_13534, 0.0); (num(t12595) - (num(H6_13519) * 0.3)); })), Value((num(element(w_13521, 2.0)) * 0.9))}), listed({Value(({ Value t12596 = element(kn2_13534, 0.0); (num(t12596) - (num(H6_13519) * 0.36)); })), Value((num(element(w_13521, 3.0)) * 0.7))})}), listed({element(w_13521, 0.0), element(w_13521, 1.0), Value((num(element(w_13521, 1.0)) * 0.9)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
double turn6_13524 = 0.0;
if (truthy(({ const Value t12597 = get(o_13421, NM(802), SITE(8330)); !truthy(t12597) ? t12597 : Value(equal(i_13514, Value(1.0))); }))) {
{
(void)(fx2_13522 = Value(({ Value t12598 = element(get(q2_13422, NM(723), SITE(8331)), 0.0); (num(t12598) - (0.62 * num(H6_13519))); })));
(void)(fy2_13523 = Value((num(H6_13519) * 0.78)));
(void)(turn6_13524 = 1.35);
}
}
if (truthy(({ const Value t12599 = itch_13448; !truthy(t12599) ? t12599 : Value(equal(i_13514, Value(1.0))); }))) {
{
(void)(fx2_13522 = ({ const Value t12600[] = {fx2_13522, add(element(get(q2_13422, NM(922), SITE(8332)), 0.0), Value(0.12)), itch_13448}; call(G.mix3_257, undefined, t12600, uint32_t(3)); }));
(void)(fy2_13523 = ({ const Value t12601[] = {fy2_13523, Value((0.86 + (0.05 * num(({ const Value t12602[] = {Value((num(T5_13429) * 40.0))}; call(G.sin3_1214, undefined, t12602, uint32_t(1)); }))))), itch_13448}; call(G.mix3_257, undefined, t12601, uint32_t(3)); }));
(void)(turn6_13524 = ((-1.2) * num(itch_13448)));
}
}
double pn_13525 = (truthy(get(q2_13422, NM(921), SITE(8333))) ? 0.085 : 0.075); double up6_13526 = ({ Value t12604 = fy2_13523; (num(t12604) - (truthy(({ const double t12603 = rise_13464; !truthy(t12603) ? Value(t12603) : Value(!hind_13515); })) ? rise_13464 : 0.0)); });
if (hind_13515) {
{
Value lean5_13536 = ({ Value t12606 = add(({ const Value t12605[] = {Value(((num(X02_13520) - num(fx2_13522)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_256, undefined, t12605, uint32_t(3)); }), Value((up6_13526 * 1.6))); add(t12606, Value(turn6_13524)); }); double Mt_13537 = (num(H6_13519) * (truthy(get(q2_13422, NM(921), SITE(8334))) ? 0.3 : 0.33)); Value ft2_13538 = listed({Value(((num(fx2_13522) - 0.02) - (0.25 * up6_13526))), add(fy2_13523, Value(pn_13525))}); Value hk_13539 = listed({Value(({ Value t12609 = ({ Value t12608 = element(ft2_13538, 0.0); add(t12608, Value((num(({ const Value t12607[] = {lean5_13536}; call(G.sin3_1214, undefined, t12607, uint32_t(1)); })) * Mt_13537))); }); (num(t12609) - (truthy(get(q2_13422, NM(921), SITE(8335))) ? 0.045 : 0.02)); })), ({ Value t12611 = element(ft2_13538, 1.0); add(t12611, Value((num(({ const Value t12610[] = {lean5_13536}; call(G.cos3_1215, undefined, t12610, uint32_t(1)); })) * Mt_13537))); })}); Value d2_13540 = ({ const Value t12612[] = {Value(((num(element(get(q2_13422, NM(723), SITE(8336)), 0.0)) - num(X02_13520)) + 0.02)), Value(((num(H6_13519) - pn_13525) - Mt_13537))}; call(G.hypot3_1221, undefined, t12612, uint32_t(2)); }); double la_13541 = (num(d2_13540) * 0.56); double lb_13542 = (num(d2_13540) * 0.54);
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, ({ const Value t12613[] = {element(top3_13517, 0.0), element(top3_13517, 1.0), element(hk_13539, 0.0), element(hk_13539, 1.0), Value(la_13541), Value(lb_13542), Value(1.0)}; call(G.bend_1246, undefined, t12613, uint32_t(7)); }), hk_13539, ft2_13538, listed({({ Value t12614 = fx2_13522; add(t12614, Value((truthy(get(q2_13422, NM(921), SITE(8337))) ? 0.03 : 0.012))); }), add(fy2_13523, Value(0.02))})}), listed({element(w_13521, 0.0), Value((num(element(w_13521, 1.0)) * 1.45)), Value((num(element(w_13521, 1.0)) * 0.8)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
Value ft_13527 = listed({Value(((num(fx2_13522) - 0.012) - (0.5 * up6_13526))), add(fy2_13523, Value(pn_13525))}); double d_13528 = (num(H6_13519) - pn_13525); Value kn_13529 = ({ const Value t12615[] = {element(top3_13517, 0.0), element(top3_13517, 1.0), element(ft_13527, 0.0), element(ft_13527, 1.0), Value((d_13528 * 0.52)), Value((d_13528 * 0.492)), Value(1.0)}; call(G.bend_1246, undefined, t12615, uint32_t(7)); });
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, listed({({ const Value t12616[] = {element(top3_13517, 0.0), element(kn_13529, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t12616, uint32_t(3)); }), ({ const Value t12617[] = {element(top3_13517, 1.0), element(kn_13529, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t12617, uint32_t(3)); })}), kn_13529, ft_13527, listed({({ Value t12618 = fx2_13522; add(t12618, Value((truthy(get(q2_13422, NM(921), SITE(8338))) ? 0.03 : 0.012))); }), add(fy2_13523, Value(0.02))})}), listed({element(w_13521, 0.0), Value((num(element(w_13521, 1.0)) * 1.12)), Value((num(element(w_13521, 1.0)) * 0.88)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
// go4 36231
Value f954(double off3_14039, double S37_14040, double up6_14041, Value going2_14010, Value f3_14027, double ph_14009) { Globals& G = *now_; 
if (!truthy(going2_14010)) {
return listed({Value((truthy(f3_14027) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_14042 = Jmod((ph_14009 + off3_14039), 1.0); double d_14043 = 0.62;
if ((p_14042 < d_14043)) {
return listed({Value((S37_14040 * (1.0 - ((2.0 * p_14042) / d_14043)))), Value(0.0)});
}
double u_14044 = ((p_14042 - d_14043) / (1.0 - d_14043)); double v_14045 = ((u_14044 * u_14044) * (3.0 - (2.0 * u_14044)));
return listed({Value((S37_14040 * ((-1.0) + (2.0 * v_14045)))), Value((up6_14041 * Jpow(num(({ const Value t14789[] = {Value((u_14044 * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t14789, uint32_t(1)); })), 1.2)))});
}
// layout 37794
Value f1001(Value R5_14461, Value seed2_14462) { Globals& G = *now_; if (missing(seed2_14462)) seed2_14462 = Value(1.0); 
if (truthy(get(R5_14461, NM(474), SITE(10469)))) {
return get(R5_14461, NM(474), SITE(10470));
}
const Value t16028 = listOf(get(R5_14461, NM(1005), SITE(10471))); Value dx_14463 = element(t16028, 0.0); Value dw_14464 = element(t16028, 1.0); Value D10_14465 = add(dx_14463, Value((num(dw_14464) / 2.0))); Value L3_14467 = f1002((-1.0), R5_14461, D10_14465); Value Q6_14468 = f1002(1.0, R5_14461, D10_14465); bool big3_14469 = less(({ const Value t16029[] = {L3_14467, Q6_14468}; call(G.max6_1389, undefined, t16029, uint32_t(2)); }), Value(8.5), 1); Value s2_14470 = ({ const Value t16031 = get(R5_14461, NM(115), SITE(10472)); truthy(t16031) ? t16031 : Value((big3_14469 ? (less(L3_14467, Q6_14468, 1) ? (-1.0) : 1.0) : (less(({ const Value t16030[] = {seed2_14462, Value(5.0)}; call(G.hash2_1398, undefined, t16030, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_14471 = (-num(s2_14470)); Value own9_14472 = (less(s2_14470, Value(0.0), 0) ? L3_14467 : Q6_14468); Value other2_14473 = (less(s2_14470, Value(0.0), 0) ? Q6_14468 : L3_14467);
Value p_14474 = made(SHAPE(129), {D10_14465, s2_14470, add(D10_14465, Value((num(s2_14470) * num(({ const Value t16032[] = {Value((num(own9_14472) - 1.7)), Value((big3_14469 ? 3.3 : 2.9))}; call(G.min6_1388, undefined, t16032, uint32_t(2)); })))))});
(void)({ const double t16034 = ({ Value t16033 = get(p_14474, NM(567), SITE(10473)); (num(t16033) - (num(s2_14470) * 0.95)); }); set(p_14474, NM(1007), Value(t16034), SITE(10474)); t16034; });
(void)({ const Value t16036 = ({ Value t16035 = get(p_14474, NM(567), SITE(10475)); add(t16035, Value((num(s2_14470) * 0.92))); }); set(p_14474, NM(1008), t16036, SITE(10476)); t16036; });
Value G17_14475 = (big3_14469 ? listed({({ Value t16037 = get(p_14474, NM(567), SITE(10477)); add(t16037, Value((num(s2_14470) * 2.6))); }), ({ Value t16041 = get(p_14474, NM(567), SITE(10478)); add(t16041, Value((num(s2_14470) * num(({ const Value t16038[] = {Value(({ double t16040 = (num(own9_14472) - 1.2); (t16040 - num(({ const Value t16039[] = {Value((num(get(p_14474, NM(567), SITE(10479))) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16039, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1388, undefined, t16038, uint32_t(2)); }))))); })}) : (less(other2_14473, Value(5.0), 1) ? listed({add(D10_14465, Value((o_14471 * 1.5))), add(D10_14465, Value((o_14471 * (num(other2_14473) - 2.2))))}) : null));
(void)({ const Value t16047 = (truthy(({ const Value t16046 = G17_14475; !truthy(t16046) ? t16046 : Value(less(({ const Value t16044[] = {Value(({ Value t16045 = element(G17_14475, 1.0); (num(t16045) - num(element(G17_14475, 0.0))); }))}; call(G.abs5_1390, undefined, t16044, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t16042 = array(1); spread(t16042, G17_14475); const Value t16042r = call(G.min6_1388, undefined, t16042->a, uint32_t(t16042->n)); keep(t16042); t16042r; }), ({ Arr* t16043 = array(1); spread(t16043, G17_14475); const Value t16043r = call(G.max6_1389, undefined, t16043->a, uint32_t(t16043->n)); keep(t16043); t16043r; })}) : null); set(p_14474, NM(452), t16047, SITE(10480)); t16047; });
(void)({ const Value t16048 = (less(other2_14473, Value(2.6), 1) ? add(D10_14465, Value((o_14471 * (num(other2_14473) - 1.15)))) : null); set(p_14474, NM(562), t16048, SITE(10481)); t16048; });
(void)({ const Value t16049 = Value(array()); set(p_14474, NM(1009), t16049, SITE(10482)); t16049; });
Value x_14476 = add(get(R5_14461, NM(126), SITE(10483)), Value(0.15)); double n3_14477 = 0.0;

while (({ Value t16050 = x_14476; less(t16050, Value((num(get(R5_14461, NM(127), SITE(10484))) - 0.8)), 0); })) {
{
Value w_14487 = ({ const Value t16051[] = {Value(({ double t16052 = (num(get(R5_14461, NM(127), SITE(10485))) - 0.1); (t16052 - num(x_14476)); })), Value((1.25 + (0.3 * num(({ const Value t16053[] = {seed2_14462, Value(11.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16053, uint32_t(3)); })))))}; call(G.min6_1388, undefined, t16051, uint32_t(2)); }); Value m3_14488 = ({ Value t16054 = x_14476; add(t16054, Value((num(w_14487) / 2.0))); }); Value k_14489 = (f1003(m3_14488, 1.1, p_14474) ? TX(964) : (less(({ const Value t16057[] = {seed2_14462, Value(12.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16057, uint32_t(3)); }), Value(0.26), 0) ? TX(249) : (less(({ const Value t16056[] = {seed2_14462, Value(13.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16056, uint32_t(3)); }), Value(0.16), 0) ? TX(965) : (less(({ const Value t16055[] = {seed2_14462, Value(14.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16055, uint32_t(3)); }), Value(0.14), 0) ? TX(966) : TX(182)))));
(void)({ const Value t16058 = get(p_14474, NM(1009), SITE(10486)); ({ const Value t16059[] = {made(SHAPE(130), {x_14476, w_14487, k_14489, Value(n3_14477)})}; invoke(t16058, NM(2), SITE(10487), t16059, uint32_t(1)); }); });
(void)(x_14476 = ({ Value t16060 = x_14476; add(t16060, add(w_14487, Value(0.04))); }));
(n3_14477 = (n3_14477 + 1.0));
}
}
Value free4_14479 = ({ const Value t16061 = get(p_14474, NM(1009), SITE(10488)); ({ const Value t16062[] = {Value(function(w1004, "", 1, {}, 2))}; invoke(t16061, NM(53), SITE(10489), t16062, uint32_t(1)); }); }); Value far7_14480 = ({ const Value t16063 = free4_14479; ({ const Value t16064[] = {Value(function(w1005, "", 2, {D10_14465}, 2)), null}; invoke(t16063, NM(470), SITE(10490), t16064, uint32_t(2)); }); });
if (truthy(({ const Value t16065 = far7_14480; !truthy(t16065) ? t16065 : Value(less(lengthOf(free4_14479, SITE(10491)), Value(3.0), 1)); }))) {
(void)({ const Value t16066 = TX(967); set(far7_14480, NM(164), t16066, SITE(10492)); t16066; });
}
{
double one9_14493 = 0.0;
for (Walk t16067(get(p_14474, NM(1009), SITE(10493))); t16067.next();) { Value u_14494 = t16067.now();
if (truthy(({ const bool t16069 = equal(get(u_14494, NM(164), SITE(10494)), TX(965)); !t16069 ? Value(t16069) : Value(({ const double t16068 = one9_14493; one9_14493 = (t16068 + 1.0); t16068; })); }))) {
(void)({ const Value t16070 = TX(182); set(u_14494, NM(164), t16070, SITE(10495)); t16070; });
}
}
}
for (Walk t16071(listed({TX(249), TX(965)})); t16071.next();) { Value k_14495 = t16071.now();
if ((less(lengthOf(free4_14479, SITE(10496)), Value(4.0), 1) && !truthy(({ const Value t16072 = free4_14479; ({ const Value t16073[] = {Value(function(w1006, "", 1, {k_14495}, 2))}; invoke(t16072, NM(56), SITE(10497), t16073, uint32_t(1)); }); })))) {
{
Value u_14497 = ({ const Value t16074 = free4_14479; ({ const Value t16075[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t16074, NM(381), SITE(10498), t16075, uint32_t(1)); }); });
if (truthy(u_14497)) {
(void)({ const Value t16076 = k_14495; set(u_14497, NM(164), t16076, SITE(10499)); t16076; });
}
}
}
}
(void)({ const Value t16078 = (truthy(far7_14480) ? ({ Value t16077 = get(far7_14480, NM(7), SITE(10500)); add(t16077, Value((num(get(far7_14480, NM(4), SITE(10501))) / 2.0))); }) : get(p_14474, NM(1008), SITE(10502))); set(p_14474, NM(110), t16078, SITE(10503)); t16078; });
return ({ const Value t16079 = p_14474; set(R5_14461, NM(474), t16079, SITE(10504)); t16079; });
}
// function 39683
Value w1103(const Call& c) { (void)c;   const Value c2_15039 = c.fn->held_()[0];   
return ({ const Value t17483 = c2_15039; invoke(t17483, NM(182), SITE(11437), nullptr, uint32_t(0)); });
}
// function 40259
static Sleeper g1157(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15334 = c[0]; 
Value o_15335 = ({ const Value t18237 = S37_15334; ({ const Value t18238[] = {({ const Value t18239 = S37_15334; ({ const Value t18240[] = {TX(40), TX(1045), TX(995)}; invoke(t18239, NM(1063), SITE(11794), t18240, uint32_t(3)); }); }), TX(13)}; invoke(t18237, NM(1064), SITE(11795), t18238, uint32_t(2)); }); }); Value g_15336 = ({ const Value t18241 = S37_15334; ({ const Value t18242[] = {TX(1019), o_15335, made(SHAPE(232), {Value(false)})}; invoke(t18241, NM(1065), SITE(11796), t18242, uint32_t(3)); }); }); Value k_15337 = ({ const Value t18243 = listed({Value(0.0), Value(1.0)}); ({ const Value t18244[] = {Value(function(w1158, "", 1, {S37_15334, o_15335}, 2))}; invoke(t18243, NM(16), SITE(11797), t18244, uint32_t(1)); }); });
(void)({ const bool t18245 = true; set(g_15336, NM(1067), Value(t18245), SITE(11798)); t18245; });
(void)({ const double t18246 = (num(get(o_15335, NM(7), SITE(11799))) - 0.95); set(g_15336, NM(7), Value(t18246), SITE(11800)); t18246; });
(void)({ const Value t18247 = S37_15334; ({ const Value t18248[] = {TX(1019), Value((-18.0)), g_15336}; invoke(t18247, NM(1048), SITE(11801), t18248, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18249 = S37_15334; ({ Arr* t18250 = array(3); t18250->push(({ const Value t18251 = o_15335; ({ const Value t18252[] = {Value((num(get(S37_15334, NM(7), SITE(11802))) - 2.6)), add(get(S37_15334, NM(139), SITE(11803)), Value(0.25)), made(SHAPE(229), {Value(0.8)})}; invoke(t18251, NM(1062), SITE(11804), t18252, uint32_t(3)); }); })); t18250->push(({ const Value t18253 = g_15336; ({ const Value t18254[] = {Value((num(get(S37_15334, NM(7), SITE(11805))) - 0.9)), get(S37_15334, NM(139), SITE(11806)), made(SHAPE(229), {Value(0.8)})}; invoke(t18253, NM(1062), SITE(11807), t18254, uint32_t(3)); }); })); spread(t18250, ({ const Value t18255 = k_15337; ({ const Value t18256[] = {Value(function(w1159, "", 2, {S37_15334}, 2))}; invoke(t18255, NM(16), SITE(11808), t18256, uint32_t(1)); }); })); const Value t18250r = invoke(t18249, NM(300), SITE(11809), t18250->a, uint32_t(t18250->n)); keep(t18250); t18250r; }); })});
(void)({ const double t18257 = 1.0; set(o_15335, NM(145), Value(t18257), SITE(11810)); t18257; });
(void)({ const Value t18258 = TX(1086); set(o_15335, NM(487), t18258, SITE(11811)); t18258; });
(void)({ const Value t18259 = TX(1086); set(o_15335, NM(144), t18259, SITE(11812)); t18259; });
(void)({ const double t18260 = 1.0; set(g_15336, NM(916), Value(t18260), SITE(11813)); t18260; });

(void)(co_await Each{({ const Value t18261 = S37_15334; ({ const Value t18262[] = {({ Value t18263 = element(k_15337, 0.0); f1160(t18263, add(get(S37_15334, NM(7), SITE(11814)), Value(2.4)), S37_15334); }), ({ Value t18264 = element(k_15337, 1.0); f1160(t18264, add(get(S37_15334, NM(7), SITE(11815)), Value(0.9)), S37_15334); }), ({ const Value t18265 = Value(function(w1162, "", 0, {S37_15334, g_15336}, 0)); call(t18265, undefined, nullptr, uint32_t(0)); })}; invoke(t18261, NM(300), SITE(11816), t18262, uint32_t(3)); }); })});
(void)({ const double t18266 = 0.0; set(g_15336, NM(916), Value(t18266), SITE(11817)); t18266; });
(void)(co_await Each{({ const Value t18267 = o_15335; ({ const Value t18268[] = {TX(1060), Value(1.4)}; invoke(t18267, NM(1066), SITE(11818), t18268, uint32_t(2)); }); })});
(void)({ const double t18269 = 0.0; set(o_15335, NM(487), Value(t18269), SITE(11819)); t18269; });
(void)({ const Value t18270 = TX(70); set(o_15335, NM(144), t18270, SITE(11820)); t18270; });
(void)(co_await Each{({ const Value t18271 = S37_15334; ({ Arr* t18272 = array(2); t18272->push(({ const Value t18273 = o_15335; ({ const Value t18274[] = {Value(1.0), made(SHAPE(229), {Value(0.85)})}; invoke(t18273, NM(581), SITE(11821), t18274, uint32_t(2)); }); })); spread(t18272, ({ const Value t18276 = ({ Arr* t18275 = array(2); t18275->push(g_15336); spread(t18275, k_15337); Value{t18275}; }); ({ const Value t18277[] = {Value(function(w1163, "", 2, {S37_15334}, 2))}; invoke(t18276, NM(16), SITE(11822), t18277, uint32_t(1)); }); })); const Value t18272r = invoke(t18271, NM(300), SITE(11823), t18272->a, uint32_t(t18272->n)); keep(t18272); t18272r; }); })});
co_return undefined;
}
Value w1157(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1157(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40361
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15368 = c[0]; 
Value a2_15369 = ({ const Value t18480 = S37_15368; ({ const Value t18481[] = {TX(996)}; invoke(t18480, NM(1064), SITE(11949), t18481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18482 = a2_15369; ({ const Value t18483[] = {get(S37_15368, NM(7), SITE(11950)), get(S37_15368, NM(139), SITE(11951))}; invoke(t18482, NM(1062), SITE(11952), t18483, uint32_t(2)); }); })});
Value l_15370 = ({ const Value t18484 = S37_15368; ({ const Value t18485[] = {TX(1269), get(S37_15368, NM(7), SITE(11953)), Value((num(get(S37_15368, NM(139), SITE(11954))) - 0.02)), made(SHAPE(238), {TX(1270)})}; invoke(t18484, NM(684), SITE(11955), t18485, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18486 = a2_15369; ({ const Value t18487[] = {TX(1090), Value(2.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t18486, NM(1066), SITE(11956), t18487, uint32_t(3)); }); })});
Value t_15371 = ({ const Value t18488 = S37_15368; ({ const Value t18489[] = {TX(1271), add(get(S37_15368, NM(7), SITE(11957)), Value(0.3)), Value((num(get(S37_15368, NM(139), SITE(11958))) - 0.06)), made(SHAPE(239), {TX(1272), Value(0.8), Value(0.28)})}; invoke(t18488, NM(684), SITE(11959), t18489, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18490 = a2_15369; ({ const Value t18491[] = {TX(1138), Value(1.6)}; invoke(t18490, NM(1066), SITE(11960), t18491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18492 = a2_15369; ({ const Value t18493[] = {Value((num(element(get(S37_15368, NM(348), SITE(11961)), 0.0)) - 1.0)), get(S37_15368, NM(139), SITE(11962))}; invoke(t18492, NM(1062), SITE(11963), t18493, uint32_t(2)); }); })});
Value b_15372 = ({ const Value t18494 = S37_15368; ({ const Value t18495[] = {TX(995), TX(9)}; invoke(t18494, NM(1064), SITE(11964), t18495, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18496 = b_15372; ({ const Value t18497[] = {add(get(S37_15368, NM(7), SITE(11965)), Value(1.0)), get(S37_15368, NM(139), SITE(11966))}; invoke(t18496, NM(1062), SITE(11967), t18497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18498 = b_15372; ({ const Value t18499[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t18498, NM(1066), SITE(11968), t18499, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18500 = b_15372; ({ const Value t18501[] = {TX(1273), Value(3.0)}; invoke(t18500, NM(1066), SITE(11969), t18501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18502 = a2_15369; ({ const Value t18503[] = {Value((num(get(S37_15368, NM(7), SITE(11970))) - 1.2)), get(S37_15368, NM(139), SITE(11971))}; invoke(t18502, NM(1062), SITE(11972), t18503, uint32_t(2)); }); })});
(void)({ const double t18504 = 1.0; set(a2_15369, NM(145), Value(t18504), SITE(11973)); t18504; });
(void)(co_await Each{({ const Value t18505 = S37_15368; ({ const Value t18506[] = {({ const Value t18507 = a2_15369; ({ const Value t18508[] = {TX(1256), Value(3.0)}; invoke(t18507, NM(1066), SITE(11974), t18508, uint32_t(2)); }); }), ({ const Value t18509 = b_15372; ({ const Value t18510[] = {TX(1256), Value(3.0)}; invoke(t18509, NM(1066), SITE(11975), t18510, uint32_t(2)); }); })}; invoke(t18505, NM(300), SITE(11976), t18506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18511 = a2_15369; ({ const Value t18512[] = {TX(800), Value(2.0)}; invoke(t18511, NM(1066), SITE(11977), t18512, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18513 = S37_15368; ({ const Value t18514[] = {({ const Value t18515 = b_15372; ({ const Value t18516[] = {Value(1.0)}; invoke(t18515, NM(581), SITE(11978), t18516, uint32_t(1)); }); }), ({ const Value t18517 = a2_15369; ({ const Value t18518[] = {TX(1274), Value(12.0)}; invoke(t18517, NM(1066), SITE(11979), t18518, uint32_t(2)); }); })}; invoke(t18513, NM(300), SITE(11980), t18514, uint32_t(2)); }); })});
(void)({ const bool t18520 = ({ const bool t18519 = true; set(t_15371, NM(1070), Value(t18519), SITE(11981)); t18519; }); set(l_15370, NM(1070), Value(t18520), SITE(11982)); t18520; });
(void)(co_await Each{({ const Value t18521 = a2_15369; ({ const Value t18522[] = {Value((-1.0))}; invoke(t18521, NM(581), SITE(11983), t18522, uint32_t(1)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40922
Value w1273(const Call& c) { (void)c;     Value q2_15572 = c[0]; 
return Value(({ const bool t19678 = true; set(q2_15572, NM(1070), Value(t19678), SITE(12787)); t19678; }));
}
// function 40949
Value w1283(const Call& c) { (void)c;     Value a2_15590 = c[0]; 
return ({ const Value t19743 = a2_15590; ({ const Value t19744[] = {Value((-1.0))}; invoke(t19743, NM(581), SITE(12823), t19744, uint32_t(1)); }); });
}
// function 41248
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15691 = c[0]; 
bool cold3_15692 = less(get(get(S37_15691, NM(577), SITE(13283)), NM(135), SITE(13284)), Value(14.0), 0); Value a2_15693 = ({ const Value t20397 = S37_15691; ({ const Value t20398[] = {({ const Value t20399 = S37_15691; ({ const Value t20400[] = {TX(1245), TX(1003), TX(1012), TX(1042), TX(995)}; invoke(t20399, NM(1063), SITE(13285), t20400, uint32_t(5)); }); })}; invoke(t20397, NM(1064), SITE(13286), t20398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20401 = a2_15693; ({ const Value t20402[] = {get(S37_15691, NM(7), SITE(13287)), get(S37_15691, NM(139), SITE(13288))}; invoke(t20401, NM(1062), SITE(13289), t20402, uint32_t(2)); }); })});
(void)({ const Value t20403 = S37_15691; ({ const Value t20404[] = {TX(1386), Value((-19.0)), a2_15693, Value(0.9)}; invoke(t20403, NM(1048), SITE(13290), t20404, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20405 = a2_15693; ({ const Value t20406[] = {TX(800), Value(1.8)}; invoke(t20405, NM(1066), SITE(13291), t20406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20407 = a2_15693; ({ const Value t20408[] = {TX(212), Value(1.4)}; invoke(t20407, NM(1066), SITE(13292), t20408, uint32_t(2)); }); })});
if (cold3_15692) {
(void)(co_await Each{({ const Value t20409 = a2_15693; ({ const Value t20410[] = {TX(1252), ({ const Value t20411 = S37_15691; ({ const Value t20412[] = {Value(3.0), Value(5.0)}; invoke(t20411, NM(146), SITE(13293), t20412, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t20409, NM(1066), SITE(13294), t20410, uint32_t(3)); }); })});
}
(void)({ const Value t20413 = S37_15691; ({ const Value t20414[] = {TX(1107), Value((-21.0)), a2_15693}; invoke(t20413, NM(1048), SITE(13295), t20414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20415 = a2_15693; ({ const Value t20416[] = {TX(998), ({ const Value t20417 = S37_15691; ({ const Value t20418[] = {Value(8.0), Value(14.0)}; invoke(t20417, NM(146), SITE(13296), t20418, uint32_t(2)); }); }), made(SHAPE(140), {TX(1017)})}; invoke(t20415, NM(1066), SITE(13297), t20416, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20419 = a2_15693; ({ const Value t20420[] = {TX(69), Value(3.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20419, NM(1066), SITE(13298), t20420, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20421 = a2_15693; ({ const Value t20422[] = {Value(1.0)}; invoke(t20421, NM(581), SITE(13299), t20422, uint32_t(1)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41324
static Sleeper g1348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15725 = c[0]; 
Value a2_15726 = ({ const Value t20616 = S37_15725; ({ const Value t20617[] = {TX(996)}; invoke(t20616, NM(1064), SITE(13410), t20617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20618 = a2_15726; ({ const Value t20619[] = {Value((num(get(S37_15725, NM(7), SITE(13411))) - 0.5)), get(S37_15725, NM(139), SITE(13412)), made(SHAPE(229), {Value(0.8)})}; invoke(t20618, NM(1062), SITE(13413), t20619, uint32_t(3)); }); })});
(void)({ const Value t20620 = S37_15725; ({ const Value t20621[] = {TX(1391), get(S37_15725, NM(7), SITE(13414)), get(S37_15725, NM(139), SITE(13415)), Value(200.0), made(SHAPE(238), {({ const Value t20622 = S37_15725; ({ const Value t20623[] = {TX(1161), TX(1392), TX(1160)}; invoke(t20622, NM(1063), SITE(13416), t20623, uint32_t(3)); }); })})}; invoke(t20620, NM(1075), SITE(13417), t20621, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20624 = a2_15726; ({ const Value t20625[] = {TX(1006), Value(3.0)}; invoke(t20624, NM(1066), SITE(13418), t20625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20626 = a2_15726; ({ const Value t20627[] = {TX(946), Value(3.0), made(SHAPE(140), {TX(950)})}; invoke(t20626, NM(1066), SITE(13419), t20627, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20628 = a2_15726; ({ const Value t20629[] = {Value(0.0), made(SHAPE(229), {Value(0.8)})}; invoke(t20628, NM(581), SITE(13420), t20629, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41503
Value w1372(const Call& c) { (void)c;     Value b_15779 = c[0]; 
return Value(({ const double t21035 = (-1.0); set(b_15779, NM(145), Value(t21035), SITE(13657)); t21035; }));
}
// function 41821
Value w1407(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value r_15873 = c[0]; 
return Value(({ const double t21731 = (truthy(({ const Value t21729 = S37_15864; ({ const Value t21730[] = {Value(0.8)}; invoke(t21729, NM(254), SITE(14153), t21730, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_15873, NM(916), Value(t21731), SITE(14154)); t21731; }));
}
// function 41831
Value w1411(const Call& c) { (void)c;     Value r_15876 = c[0]; 
return Value(({ const bool t21745 = true; set(r_15876, NM(1070), Value(t21745), SITE(14164)); t21745; }));
}
// function 42022
static Sleeper g1435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15923 = c[0]; 
Value a2_15924 = ({ const Value t22080 = S37_15923; ({ const Value t22081[] = {TX(1008), TX(13)}; invoke(t22080, NM(1064), SITE(14398), t22081, uint32_t(2)); }); }); Value b_15925 = ({ const Value t22082 = S37_15923; ({ const Value t22083[] = {TX(1008), TX(9)}; invoke(t22082, NM(1064), SITE(14399), t22083, uint32_t(2)); }); }); Value d_15926 = ({ const Value t22084 = S37_15923; ({ const Value t22085[] = {({ const Value t22086 = S37_15923; ({ const Value t22087[] = {TX(1465), TX(1288), TX(841)}; invoke(t22086, NM(1063), SITE(14400), t22087, uint32_t(3)); }); }), a2_15924}; invoke(t22084, NM(1065), SITE(14401), t22085, uint32_t(2)); }); }); Value e_15927 = ({ const Value t22088 = S37_15923; ({ const Value t22089[] = {({ const Value t22090[] = {S37_15923}; call(G.breed_1496, undefined, t22090, uint32_t(1)); }), b_15925}; invoke(t22088, NM(1065), SITE(14402), t22089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22091 = S37_15923; ({ const Value t22092[] = {({ const Value t22093 = a2_15924; ({ const Value t22094[] = {Value((num(get(S37_15923, NM(7), SITE(14403))) - 1.8)), get(S37_15923, NM(139), SITE(14404))}; invoke(t22093, NM(1062), SITE(14405), t22094, uint32_t(2)); }); }), ({ const Value t22095 = b_15925; ({ const Value t22096[] = {add(get(S37_15923, NM(7), SITE(14406)), Value(1.8)), get(S37_15923, NM(139), SITE(14407))}; invoke(t22095, NM(1062), SITE(14408), t22096, uint32_t(2)); }); })}; invoke(t22091, NM(300), SITE(14409), t22092, uint32_t(2)); }); })});
(void)({ const bool t22098 = ({ const bool t22097 = true; set(e_15927, NM(1067), Value(t22097), SITE(14410)); t22097; }); set(d_15926, NM(1067), Value(t22098), SITE(14411)); t22098; });
(void)({ const Value t22099 = S37_15923; ({ const Value t22100[] = {TX(1476), Value((-10.0)), d_15926}; invoke(t22099, NM(1048), SITE(14412), t22100, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22101 = S37_15923; ({ const Value t22102[] = {Value(1.6)}; invoke(t22101, NM(1001), SITE(14413), t22102, uint32_t(1)); }); })});
(void)({ const Value t22103[] = {S37_15923, e_15927, Value((-10.0))}; call(G.bark_1497, undefined, t22103, uint32_t(3)); });
(void)({ const bool t22104 = false; set(d_15926, NM(1069), Value(t22104), SITE(14414)); t22104; });
(void)({ const bool t22105 = true; set(d_15926, NM(499), Value(t22105), SITE(14415)); t22105; });
(void)(co_await Each{({ const Value t22106 = d_15926; ({ const Value t22107[] = {Value((num(get(e_15927, NM(7), SITE(14416))) - 0.4)), Value((num(get(S37_15923, NM(139), SITE(14417))) - 0.1)), made(SHAPE(229), {Value(5.0)})}; invoke(t22106, NM(1062), SITE(14418), t22107, uint32_t(3)); }); })});
(void)({ const Value t22108 = S37_15923; ({ const Value t22109[] = {TX(1421), Value((-6.0)), d_15926}; invoke(t22108, NM(1048), SITE(14419), t22109, uint32_t(3)); }); });
Value f3_15928 = ({ const Value t22110 = S37_15923; ({ const Value t22111[] = {TX(1464), get(e_15927, NM(7), SITE(14420)), Value((num(get(S37_15923, NM(139), SITE(14421))) - 0.15))}; invoke(t22110, NM(684), SITE(14422), t22111, uint32_t(3)); }); }); Value x02_15929 = get(e_15927, NM(7), SITE(14423));
(void)({ const bool t22112 = false; set(e_15927, NM(1069), Value(t22112), SITE(14424)); t22112; });
(void)({ const bool t22113 = true; set(e_15927, NM(499), Value(t22113), SITE(14425)); t22113; });
(void)({ const Value t22114 = S37_15923; ({ const Value t22115[] = {({ const Value t22116 = a2_15924; ({ const Value t22117[] = {Value((num(x02_15929) - 1.0)), get(S37_15923, NM(139), SITE(14426)), made(SHAPE(240), {Value(true)})}; invoke(t22116, NM(1062), SITE(14427), t22117, uint32_t(3)); }); })}; invoke(t22114, NM(343), SITE(14428), t22115, uint32_t(1)); }); });
Value t_15930 = Value(0.0);
while (less(t_15930, Value(3.2), 0)) {
{
(void)(t_15930 = ({ Value t22118 = t_15930; add(t22118, (co_await Rest{undefined})); }));
(void)({ const double t22120 = ({ double t22119 = (num(x02_15929) - 0.25); (t22119 + (0.25 * std::sin((num(t_15930) * 13.0)))); }); set(d_15926, NM(7), Value(t22120), SITE(14429)); t22120; });
(void)({ const Value t22122 = ({ Value t22121 = add(x02_15929, Value(0.25)); add(t22121, Value((0.22 * std::sin(((num(t_15930) * 11.0) + 1.0))))); }); set(e_15927, NM(7), t22122, SITE(14430)); t22122; });
(void)({ const double t22123 = Jmax(0.0, (0.15 * std::sin((num(t_15930) * 19.0)))); set(d_15926, NM(664), Value(t22123), SITE(14431)); t22123; });
(void)({ const double t22124 = ((std::sin((num(t_15930) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_15926, NM(145), Value(t22124), SITE(14432)); t22124; });
(void)({ const double t22125 = (-num(get(d_15926, NM(145), SITE(14433)))); set(e_15927, NM(145), Value(t22125), SITE(14434)); t22125; });
if (less(t_15930, Value(1.0), 1)) {
{
(void)({ const Value t22127 = ({ const Value t22126 = TX(1260); set(b_15925, NM(144), t22126, SITE(14435)); t22126; }); set(a2_15924, NM(144), t22127, SITE(14436)); t22127; });
}
}
}
}
(void)({ const double t22128 = 0.0; set(d_15926, NM(664), Value(t22128), SITE(14437)); t22128; });
(void)({ const bool t22129 = true; set(f3_15928, NM(1070), Value(t22129), SITE(14438)); t22129; });
(void)({ const Value t22130 = S37_15923; ({ const Value t22131[] = {TX(1477), Value((-14.0)), e_15927}; invoke(t22130, NM(1048), SITE(14439), t22131, uint32_t(3)); }); });
(void)({ const Value t22132 = S37_15923; ({ const Value t22133[] = {({ const Value t22134 = d_15926; ({ const Value t22135[] = {Value((num(x02_15929) - 2.0)), Value((num(get(S37_15923, NM(139), SITE(14440))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t22134, NM(1062), SITE(14441), t22135, uint32_t(3)); }); })}; invoke(t22132, NM(343), SITE(14442), t22133, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22136 = e_15927; ({ const Value t22137[] = {add(x02_15929, Value(1.6)), Value((num(get(S37_15923, NM(139), SITE(14443))) - 0.1)), made(SHAPE(229), {Value(3.0)})}; invoke(t22136, NM(1062), SITE(14444), t22137, uint32_t(3)); }); })});
(void)({ const Value t22138 = S37_15923; ({ const Value t22139[] = {TX(1384), Value((-12.0)), b_15925}; invoke(t22138, NM(1048), SITE(14445), t22139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22140 = S37_15923; ({ const Value t22141[] = {({ const Value t22142 = a2_15924; ({ const Value t22143[] = {TX(1260), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22142, NM(1066), SITE(14446), t22143, uint32_t(3)); }); }), ({ const Value t22144 = b_15925; ({ const Value t22145[] = {TX(1112), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22144, NM(1066), SITE(14447), t22145, uint32_t(3)); }); })}; invoke(t22140, NM(300), SITE(14448), t22141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22146 = S37_15923; ({ const Value t22147[] = {({ const Value t22148 = a2_15924; ({ const Value t22149[] = {TX(1114), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22148, NM(1066), SITE(14449), t22149, uint32_t(3)); }); }), ({ const Value t22150 = b_15925; ({ const Value t22151[] = {TX(1256), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22150, NM(1066), SITE(14450), t22151, uint32_t(3)); }); })}; invoke(t22146, NM(300), SITE(14451), t22147, uint32_t(2)); }); })});
(void)({ const bool t22155 = ({ const bool t22154 = ({ const bool t22153 = ({ const bool t22152 = false; set(e_15927, NM(1067), Value(t22152), SITE(14452)); t22152; }); set(d_15926, NM(1067), Value(t22153), SITE(14453)); t22153; }); set(e_15927, NM(499), Value(t22154), SITE(14454)); t22154; }); set(d_15926, NM(499), Value(t22155), SITE(14455)); t22155; });
(void)({ const bool t22157 = ({ const bool t22156 = true; set(e_15927, NM(1069), Value(t22156), SITE(14456)); t22156; }); set(d_15926, NM(1069), Value(t22157), SITE(14457)); t22157; });
(void)(co_await Each{({ const Value t22158 = S37_15923; ({ const Value t22159[] = {({ const Value t22160 = a2_15924; ({ const Value t22161[] = {Value((-1.0)), made(SHAPE(229), {Value(1.8)})}; invoke(t22160, NM(581), SITE(14458), t22161, uint32_t(2)); }); }), ({ const Value t22162 = b_15925; ({ const Value t22163[] = {Value(1.0)}; invoke(t22162, NM(581), SITE(14459), t22163, uint32_t(1)); }); })}; invoke(t22158, NM(300), SITE(14460), t22159, uint32_t(2)); }); })});
co_return undefined;
}
Value w1435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42404
static Sleeper g1468(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15995 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22924 = S37_15995; ({ const Value t22925[] = {Value(6.0)}; invoke(t22924, NM(1001), SITE(14994), t22925, uint32_t(1)); }); })});
if (truthy(get(get(S37_15995, NM(1015), SITE(14995)), NM(446), SITE(14996)))) {
(void)({ const Value t22926 = get(get(S37_15995, NM(1015), SITE(14997)), NM(446), SITE(14998)); ({ const Value t22927[] = {Value(9.0)}; invoke(t22926, NM(1095), SITE(14999), t22927, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22928[] = {S37_15995, Value(2.0)}; call(G.panic_6615, undefined, t22928, uint32_t(2)); })});
co_return undefined;
}
Value w1468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45451
Value w1692(const Call& c) { (void)c;     Value a2_16678 = c[0]; 
(void)({ const Value t27162 = ({ 0.0; undefined; }); set(a2_16678, NM(58), t27162, SITE(17744)); t27162; });
(void)({ const Value t27163 = a2_16678; const Value t27165 = get(t27163, NM(7), SITE(17745)); const double t27166 = (num(t27165) - 1.0); set(t27163, NM(7), Value(t27166), SITE(17746)); t27166; });
return undefined;
}
// col 47495
Value f1754(Value o_16951, Value css12_16939, Value mixc17_16940, Value L3_16941, double air_16947) { 
return ({ const Value t27955[] = {({ const Value t27956[] = {({ const Value t27957[] = {({ const Value t27958 = L3_16941; ({ const Value t27959[] = {o_16951}; invoke(t27958, NM(297), SITE(18392), t27959, uint32_t(1)); }); }), get(L3_16941, NM(303), SITE(18393)), Value((air_16947 * 0.8))}; call(mixc17_16940, undefined, t27957, uint32_t(3)); }), get(L3_16941, NM(79), SITE(18394)), Value((0.35 * num(get(L3_16941, NM(224), SITE(18395)))))}; call(mixc17_16940, undefined, t27956, uint32_t(3)); })}; call(css12_16939, undefined, t27955, uint32_t(1)); });
}
Value w1754(const Call& c) { (void)c; const Value css12_16939 = c.fn->held_()[0]; const Value mixc17_16940 = c.fn->held_()[1]; const Value L3_16941 = c.fn->held_()[2]; const double air_16947 = num(c.fn->held_()[3]); return Value(f1754(c[0], css12_16939, mixc17_16940, L3_16941, air_16947)); }
// h4 51252
Value f1825(double q2_18004, Value H6_17873, Value r_17967, double I2_17983) { Globals& G = *now_; 
return ({ const Value t29963[] = {get(H6_17873, NM(137), SITE(19622)), Value(((3200.0 + (num(get(r_17967, NM(1222), SITE(19623))) * 16.0)) + q2_18004)), Value(I2_17983)}; call(G.hash_260, undefined, t29963, uint32_t(3)); });
}
// function 56125
Value w1945(const Call& c) { (void)c;     Value v_18879 = c[0]; 
return Value(Jround((num(v_18879) * 24.0)));
}
// ends4 56256
double f1962(Value X_18993, double w_18994, Value t_18961) { 
return Jmin(1.0, Jmax(0.0, (({ double t31866 = (num(X_18993) - num(get(t_18961, NM(126), SITE(20783)))); Jmin(t31866, (num(get(t_18961, NM(127), SITE(20784))) - num(X_18993))); }) / w_18994)));
}
// function 57056
Value w2052(const Call& c) { Globals& G = *now_; (void)c;   const double b_19596 = num(c.fn->held_()[0]);  Value u_19600 = c[0]; 
double o_19601 = (({ double t32950 = Jround(({ Value t32949 = ({ const Value t32948[] = {u_19600}; call(G.clamp4_256, undefined, t32948, uint32_t(1)); }); (num(t32949) * (G.TX_1927 - 1.0)); })); (t32950 * num(G.NV_1901)); }) * 3.0);
return ({ Value t32951 = f2047(o_19601, Value(0.8), undefined); f2051(t32951, f2047(o_19601, Value(13.0), undefined), b_19596); });
}
// function 57118
Value w2062(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value r_19646 = c[0]; Value p_19647 = c[1]; 
return ({ const Value t33018[] = {L3_19406, get(L3_19406, NM(133), SITE(21256)), Value((num(r_19646) * 0.97)), p_19647}; call(G.window__1937, undefined, t33018, uint32_t(4)); });
}
// within5 59243
bool f2111(Value P16_20418, Value x_20419, Value y_20420) { 
bool on13_20421 = false;
{ double i_20422 = 0.0; double j_20423 = (num(lengthOf(P16_20418, SITE(22813))) - 1.0);
for (; ({ double t35282 = i_20422; less(Value(t35282), lengthOf(P16_20418, SITE(22814)), 0); }); (void)(j_20423 = ({ const double t35280 = i_20422; i_20422 = (t35280 + 1.0); t35280; }))) {
if ((({ bool t35283 = less(element(element(P16_20418, i_20422), 1.0), y_20420, 1); !(t35283 == less(element(element(P16_20418, j_20423), 1.0), y_20420, 1)); }) && less(x_20419, ({ double t35288 = ({ double t35287 = ({ double t35285 = ({ Value t35284 = element(element(P16_20418, j_20423), 0.0); (num(t35284) - num(element(element(P16_20418, i_20422), 0.0))); }); (t35285 * (num(y_20420) - num(element(element(P16_20418, i_20422), 1.0)))); }); (t35287 / ({ Value t35286 = element(element(P16_20418, j_20423), 1.0); (num(t35286) - num(element(element(P16_20418, i_20422), 1.0))); })); }); add(Value(t35288), element(element(P16_20418, i_20422), 0.0)); }), 0))) {
(void)(on13_20421 = !on13_20421);
}
} }
return on13_20421;
}
// footOf2 59842
Value f2172(double n3_20874, double dx_20875, double X_20876, double a2_20877, double b_20878, Box* land2_19918, Box* f3_19921, Value rill_19981) { 
Value R5_20879 = element(get(land2_19918->v, NM(775), SITE(23284)), n3_20874);
double low9_20880 = 1000000000.0;
{ double i_20881 = std::floor(((X_20876 + a2_20877) / dx_20875)); double e_20882 = std::ceil(((X_20876 + b_20878) / dx_20875)); double q2_20883 = Jmax(1.0, std::floor(((e_20882 - i_20881) / 8.0)));
for (; ; (void)(i_20881 = Jmin(e_20882, (i_20881 + q2_20883)))) {
{
Value k2_20884 = ({ const Value t36255 = land2_19918->v; ({ const Value t36256[] = {Value(n3_20874), f3_19921->v, Value(i_20881)}; invoke(t36255, NM(1417), SITE(23285), t36256, uint32_t(3)); }); });
(void)(low9_20880 = ({ double t36259 = low9_20880; Jmin(t36259, num((truthy(element(get(R5_20879, NM(488), SITE(23288)), k2_20884)) ? Value(({ Value t36258 = element(get(R5_20879, NM(203), SITE(23286)), k2_20884); Jmax(num(t36258), num(add(({ const Value t36257 = rill_19981; truthy(t36257) ? t36257 : Value(0.0); }), Value(0.3)))); })) : element(get(R5_20879, NM(203), SITE(23287)), k2_20884)))); }));
if ((i_20881 >= e_20882)) {
return Value(low9_20880);
}
}
} }
return undefined;
}
// function 61420
Value w2269(const Call& c) { (void)c;   const double X_21638 = num(c.fn->held_()[0]);  Value g_21641 = c[0]; 
return Value(((equal(get(g_21641, NM(57), SITE(24608)), TX(49)) && (X_21638 > (num(get(g_21641, NM(78), SITE(24609))) - 3.0))) && less(Value(X_21638), add(get(g_21641, NM(76), SITE(24610)), Value(3.0)), 0)));
}
// function 61626
Value w2298(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21782 = c[0]; Value i_21783 = c[1]; 
return ({ const Value t38968 = c2_19900->v; const Value t38969 = element(t38968, (truthy(i_21783) ? TX(116) : TX(117))); ({ Arr* t38970 = array(1); spread(t38970, p_21782); const Value t38970r = call(t38969, t38968, t38970->a, uint32_t(t38970->n)); keep(t38970); t38970r; }); });
}
// function 58318
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22345 = c[0]; Value i_22346 = c[1]; 
return Value(Jmax(num(q2_22345), num(({ const Value t40308[] = {Value((num(get(i_22346, NM(76), SITE(25676))) - num(own9_19908->v))), Value(6.0), Value(60.0)}; call(G.ease_259, undefined, t40308, uint32_t(3)); }))));
}
// seaAt 58385
bool f2403(Value X_22410, Box* land2_19918, Value world_19902, Box* RG_19914) { 
if (f2402(X_22410, world_19902, RG_19914)) {
return true;
}
for (Walk t40392(({ const Value t40397 = ({ Value t40395; t40395 = ({ const Value t40396 = get(land2_19918->v, NM(1388), SITE(25721)); if (t40396.none()) goto L40394; get(t40396, NM(1343), SITE(25722)); }); L40394: t40395; }); truthy(t40397) ? t40397 : Value(array()); })); t40392.next();) { const Value t40393 = listOf(t40392.now()); Value a2_22411 = element(t40393, 0.0); Value b_22412 = element(t40393, 1.0);
if ((less(X_22410, a2_22411, 3) && less(X_22410, b_22412, 2))) {
return true;
}
}
return false;
}
Value w2403(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2403(c[0], land2_19918, world_19902, RG_19914)); }
// draw 58857
Value w2426(const Call& c) { (void)c;   const Value b_22520 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f193(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), b_22520);
}
// function 62640
Value w2479(const Call& c) { (void)c;   const Value T6_22800 = c.fn->held_()[0]; const Value x_22791 = c.fn->held_()[1]; const Value dir_22784 = c.fn->held_()[2]; const double lean5_22803 = num(c.fn->held_()[3]);  Value a2_22822 = c[0]; 
return ({ const Value t40853 = listed({get(T6_22800, NM(257), SITE(26049)), get(T6_22800, NM(258), SITE(26050))}); ({ const Value t40854[] = {Value(function(w2480, "", 1, {x_22791, dir_22784, a2_22822, Value(lean5_22803)}, 2))}; invoke(t40853, NM(16), SITE(26051), t40854, uint32_t(1)); }); });
}
// free4 62749
Value f2496(double l2_22926, double t_22927, Value r_22928, double b2_22929, Value ax2_22883, double ay2_22884) { Globals& G = *now_; 
return ({ const Value t41134[] = {Value(((({ double t41135 = ((l2_22926 - num(ax2_22883)) - 4.0); Jmax(Jmax(Jmax(t41135, ((num(ax2_22883) - 4.0) - num(r_22928))), ((t_22927 - ay2_22884) + 1.0)), ((ay2_22884 - 8.0) - b2_22929)); }) - 0.5) / 6.0))}; call(G.clamp4_256, undefined, t41134, uint32_t(1)); });
}
// function 68354
Value w2682(const Call& c) { (void)c;   const double w_24097 = num(c.fn->held_()[0]); const double g_24105 = num(c.fn->held_()[1]);  Value b_24117 = c[0]; 
return listed({listed({Value(((w_24097 - g_24105) + 0.7)), b_24117}), listed({Value((w_24097 - 0.7)), b_24117})});
}
// function 81401
Value w3024(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26849 = c.fn->held_()[0]; const Value y_26850 = c.fn->held_()[1]; const double m3_26840 = num(c.fn->held_()[2]); const Value ink2_26844 = c.fn->held_()[3];  Value K2_26855 = c[0]; 
return ({ const Value t49473[] = {K2_26855, x_26849, y_26850, Value(m3_26840), ink2_26844}; call(G.pen5_2513, undefined, t49473, uint32_t(5)); });
}
// callehouse 87976
Value f3123(Value K_27813, Value P15_27814, Value r_27815, Value mat5_27816, Value i_27817, Value W9_27818, Value X_27819) { Globals& G = *now_; 
const Value t51481 = K_27813; needObject(t51481); Value L3_27820 = get(t51481, NM(192), SITE(32329)); Value w_27821 = add(W9_27818, Value(0.03)); double kind3_27822 = double(i32((num(({ const Value t51482[] = {Value(1.0)}; call(r_27815, undefined, t51482, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_27823 = ({ Value t51484 = G.LOUD_2856; element(t51484, double(i32((num(({ const Value t51483[] = {Value(2.0)}; call(r_27815, undefined, t51483, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall5_27824 = ({ const Value t51485[] = {wall0_27823}; call(mat5_27816, undefined, t51485, uint32_t(1)); }); Value trim_27825 = ({ const Value t51486[] = {G.CREAM5_2821}; call(mat5_27816, undefined, t51486, uint32_t(1)); }); Value q2_27826 = ({ const Value t51487[] = {({ Value t51491 = G.LOUD_2856; element(t51491, Jmod(double(i32(({ double t51490 = ((num(({ const Value t51488[] = {Value(2.0)}; call(r_27815, undefined, t51488, uint32_t(1)); })) * 8.0) + 2.0); (t51490 + (3.0 * num(({ const Value t51489[] = {Value(3.0)}; call(r_27815, undefined, t51489, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_27816, undefined, t51487, uint32_t(1)); }); Value name_27827 = ({ Value t51492 = G.TIENDA_2857; element(t51492, Jmod(double(i32((num(i_27817) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_27828 = less(get(P15_27814, NM(265), SITE(32330)), Value(4.0), 1); bool open11_27829 = (less(get(get(K_27813, NM(152), SITE(32331)), NM(153), SITE(32332)), Value(6.0), 1) && less(get(get(K_27813, NM(152), SITE(32333)), NM(153), SITE(32334)), Value(23.0), 0)); double h4_27830 = ((kind3_27822 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t51493[] = {Value(4.0)}; call(r_27815, undefined, t51493, uint32_t(1)); })))));
(void)({ const Value t51494 = P15_27814; ({ const Value t51495[] = {Value(0.0), Value(0.0), w_27821, Value(h4_27830), wall5_27824}; invoke(t51494, NM(113), SITE(32335), t51495, uint32_t(5)); }); });
if ((kind3_27822 == 0.0)) {
{
(void)({ const Value t51496 = P15_27814; ({ const Value t51497[] = {listed({listed({Value((num(w_27821) * 0.2)), Value(h4_27830)}), listed({Value((num(w_27821) * 0.28)), Value((h4_27830 + 1.4))}), listed({Value((num(w_27821) * 0.72)), Value((h4_27830 + 1.4))}), listed({Value((num(w_27821) * 0.8)), Value(h4_27830)})}), wall5_27824}; invoke(t51496, NM(275), SITE(32336), t51497, uint32_t(2)); }); });
(void)({ const Value t51498 = P15_27814; ({ const Value t51499[] = {Value((-0.1)), Value((h4_27830 - 0.1)), add(w_27821, Value(0.2)), Value(0.3), trim_27825}; invoke(t51498, NM(113), SITE(32337), t51499, uint32_t(5)); }); });
}
} else {
if ((kind3_27822 == 2.0)) {
{
(void)({ const Value t51500 = P15_27814; ({ const Value t51501[] = {listed({listed({Value((-0.3)), Value((h4_27830 - 0.2))}), listed({Value((-0.1)), Value((h4_27830 + 0.9))}), listed({add(w_27821, Value(0.1)), Value((h4_27830 + 0.9))}), listed({add(w_27821, Value(0.3)), Value((h4_27830 - 0.2))})}), ({ const Value t51502[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27816, undefined, t51502, uint32_t(1)); })}; invoke(t51500, NM(275), SITE(32338), t51501, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51503 = P15_27814; ({ const Value t51504[] = {Value((-0.15)), Value(h4_27830), add(w_27821, Value(0.3)), Value(0.45), trim_27825}; invoke(t51503, NM(113), SITE(32339), t51504, uint32_t(5)); }); });
}
}
Value front6_27831 = ({ const Value t51505 = K_27813; ({ const Value t51506[] = {({ const Value t51507 = K_27813; ({ const Value t51508[] = {({ const Value t51509 = L3_27820; ({ const Value t51510[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t51509, NM(297), SITE(32340), t51510, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_27820, NM(224), SITE(32341)))) * (open11_27829 ? 1.0 : 0.15)))}; invoke(t51507, NM(264), SITE(32342), t51508, uint32_t(3)); }); })}; invoke(t51505, NM(263), SITE(32343), t51506, uint32_t(1)); }); });
(void)({ const Value t51511 = P15_27814; ({ const Value t51512[] = {Value(0.5), Value(0.1), Value((num(w_27821) - 1.0)), Value(2.5), front6_27831}; invoke(t51511, NM(113), SITE(32344), t51512, uint32_t(5)); }); });
(void)({ const Value t51513 = P15_27814; ({ const Value t51514[] = {Value((num(w_27821) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall5_27824, Value(false)}; invoke(t51513, NM(113), SITE(32345), t51514, uint32_t(6)); }); });
double a2_27832 = 0.7; double b_27833 = ((num(w_27821) * 0.4) - 0.4);
if (less(({ const Value t51515[] = {Value(5.0)}; call(r_27815, undefined, t51515, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t51516 = P15_27814; ({ const Value t51517[] = {Value(a2_27832), Value(0.1), Value(b_27833), Value(1.05), ({ const Value t51518[] = {({ Value t51519 = G.LOUD_2856; element(t51519, double(i32(num(i_27817)) & i32(7.0))); })}; call(mat5_27816, undefined, t51518, uint32_t(1)); })}; invoke(t51516, NM(113), SITE(32346), t51517, uint32_t(5)); }); });
(void)({ const Value t51520 = P15_27814; ({ const Value t51521[] = {Value((a2_27832 - 0.15)), Value(1.1), Value((b_27833 + 0.3)), Value(0.14), trim_27825}; invoke(t51520, NM(113), SITE(32347), t51521, uint32_t(5)); }); });
if (big3_27828) {
{ double e_27836 = 0.0;
for (; (e_27836 < 4.0); (e_27836 = (e_27836 + 1.0))) {
(void)({ const Value t51523 = P15_27814; ({ const Value t51524[] = {Value(((a2_27832 + 0.3) + ((e_27836 * b_27833) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t51525[] = {(truthy(double(i32(e_27836) & i32(1.0))) ? G.CREAM5_2821 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_27816, undefined, t51525, uint32_t(1)); }), Value(false)}; invoke(t51523, NM(113), SITE(32348), t51524, uint32_t(6)); }); });
} }
}
if (open11_27829) {
{
(void)({ const Value t51526[] = {K_27813, add(add(X_27819, Value(a2_27832)), Value((b_27833 * 0.3))), i_27817, made(SHAPE(235), {Value(1.0), TX(949)})}; call(G.person2_2855, undefined, t51526, uint32_t(4)); });
if (less(({ const Value t51527[] = {Value(6.0)}; call(r_27815, undefined, t51527, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51528[] = {K_27813, add(add(X_27819, Value(a2_27832)), Value((b_27833 * 0.9))), add(i_27817, Value(1.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.person2_2855, undefined, t51528, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t51529 = P15_27814; ({ const Value t51530[] = {Value((a2_27832 + 0.2)), Value(0.3), Value((b_27833 - 0.4)), Value(1.9), ({ const Value t51531[] = {K_27813, ({ const Value t51532[] = {Value(7.0)}; call(r_27815, undefined, t51532, uint32_t(1)); })}; call(G.glass_2830, undefined, t51531, uint32_t(2)); })}; invoke(t51529, NM(113), SITE(32349), t51530, uint32_t(5)); }); });
}
if (big3_27828) {
{
Value g_27837 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_27838 = (num(w_27821) * 0.48); double ww_27839 = ((num(w_27821) - 0.7) - x02_27838);
if (truthy(({ const Value t51533 = regex(TX(2159), ""); ({ const Value t51534[] = {name_27827}; invoke(t51533, NM(231), SITE(32350), t51534, uint32_t(1)); }); }))) {
{ double e_27840 = 0.0;
for (; (e_27840 < 3.0); (e_27840 = (e_27840 + 1.0))) {
{
double x_27841 = (x02_27838 + ((e_27840 * ww_27839) / 3.0)); double q3_27842 = ((ww_27839 / 3.0) - 0.14);
(void)({ const Value t51536 = P15_27814; ({ const Value t51537[] = {Value(x_27841), Value(0.1), Value(q3_27842), Value(0.55), ({ const Value t51538[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_27816, undefined, t51538, uint32_t(1)); })}; invoke(t51536, NM(113), SITE(32351), t51537, uint32_t(5)); }); });
{ double v_27843 = 0.0;
for (; (v_27843 < 7.0); (v_27843 = (v_27843 + 1.0))) {
(void)({ const Value t51540 = P15_27814; ({ const Value t51541[] = {Value(({ double t51542 = ((x_27841 + 0.12) + ((Jmod(v_27843, 4.0) * (q3_27842 - 0.24)) / 3.0)); (t51542 + ((v_27843 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_27843 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t51543[] = {element(g_27837, Jmod(double(i32(num(add(Value(e_27840), i_27817))) & i32(1023.0)), 5.0))}; call(mat5_27816, undefined, t51543, uint32_t(1)); }), Value(false)}; invoke(t51540, NM(262), SITE(32352), t51541, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_27844 = 0.0;
for (; (y2_27844 < 3.0); (y2_27844 = (y2_27844 + 1.0))) {
{
(void)({ const Value t51545 = P15_27814; ({ const Value t51546[] = {Value(x02_27838), Value((0.5 + (y2_27844 * 0.6))), Value(ww_27839), Value(0.06), ({ const Value t51547[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_27816, undefined, t51547, uint32_t(1)); }), Value(false)}; invoke(t51545, NM(113), SITE(32353), t51546, uint32_t(6)); }); });
{ double e_27845 = 0.0;
for (; (e_27845 < 7.0); (e_27845 = (e_27845 + 1.0))) {
if (less(({ const Value t51549[] = {i_27817, Value(y2_27844), Value(e_27845)}; call(G.hash_260, undefined, t51549, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51550 = P15_27814; ({ const Value t51551[] = {Value(((x02_27838 + 0.08) + ((e_27845 * ww_27839) / 7.0))), Value((0.56 + (y2_27844 * 0.6))), Value(((ww_27839 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t51552[] = {Value(e_27845), Value(y2_27844), i_27817}; call(G.hash_260, undefined, t51552, uint32_t(3)); }))))), ({ const Value t51553[] = {({ const Value t51555 = element(g_27837, Jmod(double(i32(num(add(Value(({ double t51554 = (e_27845 * 2.0); (t51554 + y2_27844); })), i_27817))) & i32(1023.0)), 5.0)); ({ const Value t51556[] = {Value(function(w3124, "", 1, {}, 2))}; invoke(t51555, NM(16), SITE(32354), t51556, uint32_t(1)); }); })}; call(mat5_27816, undefined, t51553, uint32_t(1)); }), Value(false)}; invoke(t51550, NM(113), SITE(32355), t51551, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t51557 = P15_27814; ({ const Value t51558[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_27821, Value(0.1)), Value(2.35)}), listed({Value((num(w_27821) - 0.2)), Value(2.9)})}), q2_27826}; invoke(t51557, NM(275), SITE(32356), t51558, uint32_t(2)); }); });
if (big3_27828) {
(void)({ const Value t51559 = P15_27814; ({ const Value t51560[] = {({ const Value t51561 = global(NM(175), SITE(32357)); ({ const Value t51562[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3125, "", 2, {w_27821}, 2))}; invoke(t51561, NM(131), SITE(32358), t51562, uint32_t(2)); }); }), trim_27825, Value(1.0)}; invoke(t51559, NM(276), SITE(32359), t51560, uint32_t(3)); }); });
}
double y_27834 = ((kind3_27822 == 1.0) ? 3.0 : (h4_27830 - 1.1)); Value lit7_27835 = ({ const Value t51563[] = {get(L3_27820, NM(224), SITE(32360)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t51563, uint32_t(3)); });
if (less(({ const Value t51564[] = {Value(8.0)}; call(r_27815, undefined, t51564, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t51565[] = {K_27813, P15_27814, name_27827, Value((num(w_27821) / 2.0)), Value(y_27834), Value(0.85), ({ const Value t51566 = K_27813; ({ const Value t51567[] = {(less(({ Value t51569 = ({ Value t51568 = element(wall0_27823, 0.0); add(t51568, element(wall0_27823, 1.0)); }); add(t51569, element(wall0_27823, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t51572 = G.NEON3_2508; element(t51572, ({ Value t51571 = listed({TX(2142), TX(2140), TX(2064), TX(46)}); element(t51571, double(i32((num(({ const Value t51570[] = {Value(9.0)}; call(r_27815, undefined, t51570, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t51573[] = {get(L3_27820, NM(224), SITE(32361)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t51573, uint32_t(3)); })}; invoke(t51566, NM(264), SITE(32362), t51567, uint32_t(3)); }); }), Value((open11_27829 ? 1.0 : 0.3))}; call(G.neonText2_2516, undefined, t51565, uint32_t(8)); });
 } else { (void)({ const Value t51574 = P15_27814; ({ const Value t51575[] = {name_27827, Value((num(w_27821) / 2.0)), Value(y_27834), Value(0.8), ({ const Value t51576 = K_27813; ({ const Value t51577[] = {({ const Value t51578 = K_27813; ({ const Value t51579[] = {({ const Value t51580 = L3_27820; ({ const Value t51581[] = {(less(({ Value t51583 = ({ Value t51582 = element(wall0_27823, 0.0); add(t51582, element(wall0_27823, 1.0)); }); add(t51583, element(wall0_27823, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t51580, NM(297), SITE(32363), t51581, uint32_t(1)); }); }), G.WARM18_2815, Value((0.3 * num(lit7_27835)))}; invoke(t51578, NM(264), SITE(32364), t51579, uint32_t(3)); }); })}; invoke(t51576, NM(263), SITE(32365), t51577, uint32_t(1)); }); })}; invoke(t51574, NM(39), SITE(32366), t51575, uint32_t(5)); }); });
 }
if ((kind3_27822 == 1.0)) {
{
for (Walk t51584(listed({Value(0.12), Value(0.42), Value(0.72)})); t51584.next();) { Value u_27849 = t51584.now();
{
(void)({ const Value t51585 = P15_27814; ({ const Value t51586[] = {Value((num(w_27821) * num(u_27849))), Value(4.3), Value((num(w_27821) * 0.16)), Value(2.0), ({ const Value t51587[] = {K_27813, ({ const Value t51588[] = {i_27817, Value(double(i32((num(u_27849) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51588, uint32_t(2)); })}; call(G.pane3_2512, undefined, t51587, uint32_t(2)); })}; invoke(t51585, NM(113), SITE(32367), t51586, uint32_t(5)); }); });
}
}
(void)({ const Value t51589 = P15_27814; ({ const Value t51590[] = {Value((-0.2)), Value(4.0), add(w_27821, Value(0.4)), Value(0.2), trim_27825}; invoke(t51589, NM(113), SITE(32368), t51590, uint32_t(5)); }); });
(void)({ const Value t51591 = P15_27814; ({ const Value t51592[] = {({ Arr* t51593 = array(2); t51593->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_27821, Value(0.1)), Value(5.0)})})); spread(t51593, ({ const Value t51594 = global(NM(175), SITE(32369)); ({ const Value t51595[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3126, "", 2, {w_27821}, 2))}; invoke(t51594, NM(131), SITE(32370), t51595, uint32_t(2)); }); })); Value{t51593}; }), ({ const Value t51596[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_27816, undefined, t51596, uint32_t(1)); }), Value(1.0)}; invoke(t51591, NM(276), SITE(32371), t51592, uint32_t(3)); }); });
if (less(({ const Value t51597[] = {Value(10.0)}; call(r_27815, undefined, t51597, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51598 = P15_27814; ({ const Value t51599[] = {listed({listed({listed({Value((num(w_27821) * 0.26)), Value(5.86)}), listed({Value((num(w_27821) * 0.5)), Value(5.76)}), listed({Value((num(w_27821) * 0.72)), Value(5.86)})})}), ({ const Value t51600[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_27816, undefined, t51600, uint32_t(1)); }), Value(0.8)}; invoke(t51598, NM(276), SITE(32372), t51599, uint32_t(3)); }); });
(void)({ const Value t51601 = P15_27814; ({ const Value t51602[] = {Value((num(w_27821) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t51603[] = {({ Value t51605 = G.LOUD_2856; element(t51605, double(i32((num(({ const Value t51604[] = {Value(11.0)}; call(r_27815, undefined, t51604, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27816, undefined, t51603, uint32_t(1)); }), Value(false)}; invoke(t51601, NM(113), SITE(32373), t51602, uint32_t(6)); }); });
(void)({ const Value t51606 = P15_27814; ({ const Value t51607[] = {Value(((num(w_27821) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t51608[] = {G.CREAM5_2821}; call(mat5_27816, undefined, t51608, uint32_t(1)); }), Value(false)}; invoke(t51606, NM(113), SITE(32374), t51607, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t51609[] = {Value(12.0)}; call(r_27815, undefined, t51609, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3127(P15_27814, mat5_27816, add(w_27821, Value(0.1)), 1.9, i_27817);
} else {
if (less(({ const Value t51610[] = {Value(12.0)}; call(r_27815, undefined, t51610, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t51614 = (7.0 + (3.0 * num(({ const Value t51611[] = {Value(13.0)}; call(r_27815, undefined, t51611, uint32_t(1)); })))); Value t51615 = ({ const Value t51612[] = {G.LEAF2_2818}; call(mat5_27816, undefined, t51612, uint32_t(1)); }); f3061(K_27813, P15_27814, w_27821, Value(t51614), i_27817, t51615, (less(({ const Value t51613[] = {Value(14.0)}; call(r_27815, undefined, t51613, uint32_t(1)); }), Value(0.5), 0) ? TX(2124) : TX(2123))); });
}
}
return undefined;
}
Value w3123(const Call& c) { (void)c;  return Value(f3123(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 89778
Value f3140(double n4_27982, Value sd_27972, Value b_27971) { Globals& G = *now_; 
return ({ const Value t51985[] = {sd_27972, Value((2740.0 + n4_27982)), b_27971}; call(G.hash_260, undefined, t51985, uint32_t(3)); });
}
// lanterns 92566
Value f3186(Value K_28296, Value Q6_28297, double z_28298) { Globals& G = *now_; 
const Value t52689 = K_28296; needObject(t52689); Value c2_28299 = get(t52689, NM(160), SITE(33099)); double G_2_28300 = 11.0; double q2_28301 = ({ Value t52690 = add(Value(z_28298), get(K_28296, NM(314), SITE(33100))); (num(t52690) / num(get(K_28296, NM(202), SITE(33101)))); }); double x02_28302 = ({ Value t52694 = get(K_28296, NM(78), SITE(33102)); (num(t52694) - (({ Value t52693 = ({ const Value t52691 = K_28296; ({ const Value t52692[] = {get(K_28296, NM(78), SITE(33103)), Value(z_28298)}; invoke(t52691, NM(323), SITE(33104), t52692, uint32_t(2)); }); }); (num(t52693) - num(get(get(K_28296, NM(113), SITE(33105)), NM(7), SITE(33106)))); }) * q2_28301)); }); Value x12_28303 = ({ Value t52698 = get(K_28296, NM(78), SITE(33107)); add(t52698, Value((({ Value t52697 = get(K_28296, NM(327), SITE(33108)); (num(t52697) - num(({ const Value t52695 = K_28296; ({ const Value t52696[] = {get(K_28296, NM(78), SITE(33109)), Value(z_28298)}; invoke(t52695, NM(323), SITE(33110), t52696, uint32_t(2)); }); }))); }) * q2_28301))); }); double m3_28304 = (1.0 / q2_28301); Value C6_28305 = listed({G.WARM20_2962, G.ROSE_2964, G.AMBER_2966, G.TEAL_2965, G.WARM20_2962});
{ double i_28306 = std::floor((x02_28302 / G_2_28300));
for (; ({ double t52700 = i_28306; (t52700 <= std::ceil((num(x12_28303) / G_2_28300))); }); (i_28306 = (i_28306 + 1.0))) {
{
double a2_28307 = (i_28306 * G_2_28300); double b_28308 = (a2_28307 + G_2_28300);
if ((less(Value(a2_28307), add(({ const Value t52701 = Q6_28297; ({ const Value t52702[] = {Value(z_28298)}; invoke(t52701, NM(126), SITE(33111), t52702, uint32_t(1)); }); }), Value(14.0)), 0) || (b_28308 > (num(({ const Value t52703 = Q6_28297; ({ const Value t52704[] = {Value(z_28298)}; invoke(t52703, NM(127), SITE(33112), t52704, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_28309 = add(({ const Value t52705 = Q6_28297; ({ const Value t52706[] = {Value(a2_28307)}; invoke(t52705, NM(392), SITE(33113), t52706, uint32_t(1)); }); }), Value(0.3)); Value y_28310 = ({ const Value t52707 = K_28296; ({ const Value t52708[] = {add(g_28309, Value(5.2)), Value(z_28298)}; invoke(t52707, NM(324), SITE(33114), t52708, uint32_t(2)); }); }); Value xa_28311 = ({ const Value t52709 = K_28296; ({ const Value t52710[] = {Value(a2_28307), Value(z_28298)}; invoke(t52709, NM(323), SITE(33115), t52710, uint32_t(2)); }); }); Value xb_28312 = ({ const Value t52711 = K_28296; ({ const Value t52712[] = {Value(b_28308), Value(z_28298)}; invoke(t52711, NM(323), SITE(33116), t52712, uint32_t(2)); }); });
(void)({ const Value t52717 = ({ const Value t52713 = K_28296; ({ const Value t52714[] = {({ const Value t52715 = get(K_28296, NM(192), SITE(33117)); ({ const Value t52716[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t52715, NM(297), SITE(33118), t52716, uint32_t(1)); }); }), Value(0.9)}; invoke(t52713, NM(263), SITE(33119), t52714, uint32_t(2)); }); }); set(c2_28299, NM(179), t52717, SITE(33120)); t52717; });
(void)({ const double t52718 = Jmax(1.0, (0.09 * m3_28304)); set(c2_28299, NM(183), Value(t52718), SITE(33121)); t52718; });
(void)({ const Value t52719 = c2_28299; invoke(t52719, NM(180), SITE(33122), nullptr, uint32_t(0)); });
(void)({ const Value t52720 = c2_28299; ({ const Value t52721[] = {xa_28311, ({ const Value t52722 = K_28296; ({ const Value t52723[] = {g_28309, Value(z_28298)}; invoke(t52722, NM(324), SITE(33123), t52723, uint32_t(2)); }); })}; invoke(t52720, NM(187), SITE(33124), t52721, uint32_t(2)); }); });
(void)({ const Value t52724 = c2_28299; ({ const Value t52725[] = {xa_28311, Value((num(y_28310) - (0.1 * m3_28304)))}; invoke(t52724, NM(186), SITE(33125), t52725, uint32_t(2)); }); });
(void)({ const Value t52726 = c2_28299; invoke(t52726, NM(184), SITE(33126), nullptr, uint32_t(0)); });
(void)({ const double t52727 = 0.8; set(c2_28299, NM(183), Value(t52727), SITE(33127)); t52727; });
(void)({ const Value t52728 = c2_28299; invoke(t52728, NM(180), SITE(33128), nullptr, uint32_t(0)); });
(void)({ const Value t52729 = c2_28299; ({ const Value t52730[] = {xa_28311, y_28310}; invoke(t52729, NM(187), SITE(33129), t52730, uint32_t(2)); }); });
(void)({ const Value t52731 = c2_28299; ({ const Value t52732[] = {Value((num(add(xa_28311, xb_28312)) / 2.0)), add(y_28310, Value((2.0 * m3_28304))), xb_28312, y_28310}; invoke(t52731, NM(243), SITE(33130), t52732, uint32_t(4)); }); });
(void)({ const Value t52733 = c2_28299; invoke(t52733, NM(184), SITE(33131), nullptr, uint32_t(0)); });
{ double k_28313 = 1.0;
for (; (k_28313 < 9.0); (k_28313 = (k_28313 + 1.0))) {
{
double u_28314 = (k_28313 / 9.0); Value x_28315 = ({ const Value t52735[] = {xa_28311, xb_28312, Value(u_28314)}; call(G.mix3_257, undefined, t52735, uint32_t(3)); }); Value Y_28316 = add(add(y_28310, Value(((((((4.0 * m3_28304) * u_28314) * (1.0 - u_28314)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_28304))); Value l_28317 = element(C6_28305, ((Jmod(({ double t52737 = k_28313; (t52737 + (i_28306 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t52736 = k_28313; (t52736 + (i_28306 * 3.0)); })), 5.0)));
(void)({ const Value t52744 = ({ const Value t52738 = K_28296; ({ const Value t52739[] = {({ const Value t52740 = K_28296; ({ const Value t52741[] = {({ const Value t52742 = get(K_28296, NM(192), SITE(33132)); ({ const Value t52743[] = {l_28317}; invoke(t52742, NM(297), SITE(33133), t52743, uint32_t(1)); }); }), l_28317, get(get(K_28296, NM(192), SITE(33134)), NM(224), SITE(33135))}; invoke(t52740, NM(264), SITE(33136), t52741, uint32_t(3)); }); })}; invoke(t52738, NM(263), SITE(33137), t52739, uint32_t(1)); }); }); set(c2_28299, NM(27), t52744, SITE(33138)); t52744; });
(void)({ const Value t52745 = c2_28299; invoke(t52745, NM(180), SITE(33139), nullptr, uint32_t(0)); });
(void)({ const Value t52746 = c2_28299; ({ const Value t52747[] = {x_28315, Y_28316, Value(Jmax(1.0, (0.13 * m3_28304))), Value(0.0), Value(G.TAU47_2980)}; invoke(t52746, NM(196), SITE(33140), t52747, uint32_t(5)); }); });
(void)({ const Value t52748 = c2_28299; invoke(t52748, NM(182), SITE(33141), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52749 = less(get(get(K_28296, NM(192), SITE(33142)), NM(224), SITE(33143)), Value(0.1), 1); !t52749 ? Value(t52749) : Value(Jmod(k_28313, 2.0)); }))) {
(void)({ const Value t52750[] = {K_28296, x_28315, Y_28316, Value((1.1 * m3_28304)), l_28317, Value((0.5 * num(get(get(K_28296, NM(192), SITE(33144)), NM(224), SITE(33145)))))}; call(G.glow3_2514, undefined, t52750, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 92762
Value w3205(const Call& c) { (void)c;   const Value c2_28437 = c.fn->held_()[0];   
return ({ const Value t53010 = c2_28437; invoke(t53010, NM(182), SITE(33325), nullptr, uint32_t(0)); });
}
// function 93392
Value w3280(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28859 = c.fn->held_()[0]; const double X_28864 = num(c.fn->held_()[1]); const Value r_28863 = c.fn->held_()[2];   
return ({ const Value t54023 = U2_28859; ({ const Value t54024[] = {TX(2213), Value(X_28864), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t54025[] = {Value(1.0)}; call(r_28863, undefined, t54025, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2979, NM(1655), SITE(33956))}; invoke(t54023, NM(1078), SITE(33957), t54024, uint32_t(7)); }); });
}
// function 93393
Value w3281(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28863 = c.fn->held_()[0]; const Value K_28857 = c.fn->held_()[1]; const Value Q6_28858 = c.fn->held_()[2]; const Value U2_28859 = c.fn->held_()[3]; const double X_28864 = num(c.fn->held_()[4]); const Value i_28862 = c.fn->held_()[5];   
return ({ const Value t54027 = (less(({ const Value t54026[] = {Value(0.0)}; call(r_28863, undefined, t54026, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6933 : G.heap4_6934); ({ const Value t54028[] = {K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862}; call(t54027, undefined, t54028, uint32_t(5)); }); });
}
// flood 93480
Value f3293(Value K_28934, Value Q6_28935, Value U2_28936, Value X_28937, Value r_28938) { Globals& G = *now_; 
if (truthy(get(K_28934, NM(1632), SITE(34025)))) {
return ({ const Value t54194[] = {K_28934, Q6_28935, TX(2217), G.flood_6935, X_28937, Value(57.6), Value((less(r_28938, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_3052, undefined, t54194, uint32_t(9)); });
}
const Value t54196 = listOf(({ const Value t54195[] = {K_28934, Q6_28935, U2_28936, X_28937, Value(57.6)}; call(G.spot3_3053, undefined, t54195, uint32_t(5)); })); Value P15_28939 = element(t54196, 0.0); Value m3_28940 = element(t54196, 1.0); Value t_28941 = element(t54196, 2.0); const Value t54197 = K_28934; needObject(t54197); Value c2_28942 = get(t54197, NM(160), SITE(34026)); Value time_28943 = get(t54197, NM(154), SITE(34027)); double d_28944 = (less(r_28938, Value(0.5), 0) ? 1.0 : (-1.0)); double y_28945 = 11.0;
(void)({ const Value t54198 = P15_28939; ({ const Value t54199[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_28945)})})}), ({ const Value t54200[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_28941, undefined, t54200, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_28940))))}; invoke(t54198, NM(276), SITE(34028), t54199, uint32_t(3)); }); });
(void)({ const Value t54201 = P15_28939; ({ const Value t54202[] = {Value((-1.1)), Value((y_28945 - 0.1)), Value(2.2), Value(0.7), ({ const Value t54203[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28941, undefined, t54203, uint32_t(1)); }), Value(true)}; invoke(t54201, NM(113), SITE(34029), t54202, uint32_t(6)); }); });
Value g_28946 = ({ const Value t54204 = c2_28942; ({ const Value t54205[] = {({ const Value t54206 = P15_28939; ({ const Value t54207[] = {Value(0.0)}; invoke(t54206, NM(114), SITE(34030), t54207, uint32_t(1)); }); }), ({ const Value t54208 = P15_28939; ({ const Value t54209[] = {Value(y_28945)}; invoke(t54208, NM(271), SITE(34031), t54209, uint32_t(1)); }); }), ({ const Value t54210 = P15_28939; ({ const Value t54211[] = {Value((d_28944 * 8.0))}; invoke(t54210, NM(114), SITE(34032), t54211, uint32_t(1)); }); }), ({ const Value t54212 = P15_28939; ({ const Value t54213[] = {Value(0.0)}; invoke(t54212, NM(271), SITE(34033), t54213, uint32_t(1)); }); })}; invoke(t54204, NM(295), SITE(34034), t54205, uint32_t(4)); }); });
(void)({ const Value t54214 = g_28946; ({ const Value t54215[] = {Value(0.0), ({ const Value t54216 = K_28934; ({ const Value t54217[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t54216, NM(263), SITE(34035), t54217, uint32_t(2)); }); })}; invoke(t54214, NM(45), SITE(34036), t54215, uint32_t(2)); }); });
(void)({ const Value t54218 = g_28946; ({ const Value t54219[] = {Value(1.0), ({ const Value t54220 = K_28934; ({ const Value t54221[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t54220, NM(263), SITE(34037), t54221, uint32_t(2)); }); })}; invoke(t54218, NM(45), SITE(34038), t54219, uint32_t(2)); }); });
(void)({ const Value t54222 = g_28946; set(c2_28942, NM(27), t54222, SITE(34039)); t54222; });
(void)({ const Value t54223 = c2_28942; invoke(t54223, NM(180), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t54224 = c2_28942; ({ const Value t54225[] = {({ const Value t54226 = P15_28939; ({ const Value t54227[] = {Value((-0.9))}; invoke(t54226, NM(114), SITE(34041), t54227, uint32_t(1)); }); }), ({ const Value t54228 = P15_28939; ({ const Value t54229[] = {Value(y_28945)}; invoke(t54228, NM(271), SITE(34042), t54229, uint32_t(1)); }); })}; invoke(t54224, NM(187), SITE(34043), t54225, uint32_t(2)); }); });
(void)({ const Value t54230 = c2_28942; ({ const Value t54231[] = {({ const Value t54232 = P15_28939; ({ const Value t54233[] = {Value(0.9)}; invoke(t54232, NM(114), SITE(34044), t54233, uint32_t(1)); }); }), ({ const Value t54234 = P15_28939; ({ const Value t54235[] = {Value(y_28945)}; invoke(t54234, NM(271), SITE(34045), t54235, uint32_t(1)); }); })}; invoke(t54230, NM(186), SITE(34046), t54231, uint32_t(2)); }); });
(void)({ const Value t54236 = c2_28942; ({ const Value t54237[] = {({ const Value t54238 = P15_28939; ({ const Value t54239[] = {Value(((d_28944 * 8.0) + 5.0))}; invoke(t54238, NM(114), SITE(34047), t54239, uint32_t(1)); }); }), ({ const Value t54240 = P15_28939; ({ const Value t54241[] = {Value(0.0)}; invoke(t54240, NM(271), SITE(34048), t54241, uint32_t(1)); }); })}; invoke(t54236, NM(186), SITE(34049), t54237, uint32_t(2)); }); });
(void)({ const Value t54242 = c2_28942; ({ const Value t54243[] = {({ const Value t54244 = P15_28939; ({ const Value t54245[] = {Value(((d_28944 * 8.0) - 5.0))}; invoke(t54244, NM(114), SITE(34050), t54245, uint32_t(1)); }); }), ({ const Value t54246 = P15_28939; ({ const Value t54247[] = {Value(0.0)}; invoke(t54246, NM(271), SITE(34051), t54247, uint32_t(1)); }); })}; invoke(t54242, NM(186), SITE(34052), t54243, uint32_t(2)); }); });
(void)({ const Value t54248 = c2_28942; invoke(t54248, NM(182), SITE(34053), nullptr, uint32_t(0)); });
(void)({ const Value t54249 = TX(2218); set(c2_28942, NM(27), t54249, SITE(34054)); t54249; });
for (Walk t54250(listed({Value((-0.7)), Value(0.1)})); t54250.next();) { Value x_28947 = t54250.now();
(void)({ const Value t54251 = c2_28942; ({ const Value t54252[] = {({ const Value t54253 = P15_28939; ({ const Value t54254[] = {x_28947}; invoke(t54253, NM(114), SITE(34055), t54254, uint32_t(1)); }); }), ({ const Value t54255 = P15_28939; ({ const Value t54256[] = {Value((y_28945 + 0.4))}; invoke(t54255, NM(271), SITE(34056), t54256, uint32_t(1)); }); }), Value((0.6 * num(m3_28940))), Value((0.32 * num(m3_28940)))}; invoke(t54251, NM(46), SITE(34057), t54252, uint32_t(4)); }); });
}
(void)({ const Value t54257[] = {K_28934, ({ const Value t54258 = P15_28939; ({ const Value t54259[] = {Value(0.0)}; invoke(t54258, NM(114), SITE(34058), t54259, uint32_t(1)); }); }), ({ const Value t54260 = P15_28939; ({ const Value t54261[] = {Value((y_28945 + 0.2))}; invoke(t54260, NM(271), SITE(34059), t54261, uint32_t(1)); }); }), Value((3.4 * num(m3_28940))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2514, undefined, t54257, uint32_t(6)); });
(void)({ const Value t54264 = ({ const Value t54262 = K_28934; ({ const Value t54263[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t54262, NM(263), SITE(34060), t54263, uint32_t(2)); }); }); set(c2_28942, NM(27), t54264, SITE(34061)); t54264; });
{ double i_28948 = 0.0;
for (; (i_28948 < 16.0); (i_28948 = (i_28948 + 1.0))) {
{
const Value t54266 = listOf(f62(time_28943, Value(0.03), Value(i_28948), Value(19.0))); Value u_28949 = element(t54266, 0.0); Value r4_28950 = element(t54266, 1.0); double Y_28951 = (y_28945 * (1.0 - num(u_28949))); double w_28952 = (1.0 + ((1.0 - (Y_28951 / y_28945)) * 5.0));
(void)({ const Value t54267 = c2_28942; ({ const Value t54268[] = {({ const Value t54269 = P15_28939; ({ const Value t54270[] = {Value(({ double t54272 = ((d_28944 * 8.0) * num(u_28949)); (t54272 + (((num(({ const Value t54271[] = {Value(1.0)}; call(r4_28950, undefined, t54271, uint32_t(1)); })) - 0.5) * 1.6) * w_28952)); }))}; invoke(t54269, NM(114), SITE(34062), t54270, uint32_t(1)); }); }), ({ const Value t54273 = P15_28939; ({ const Value t54274[] = {Value(Y_28951)}; invoke(t54273, NM(271), SITE(34063), t54274, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t54267, NM(46), SITE(34064), t54268, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3293(const Call& c) { (void)c;  return Value(f3293(c[0], c[1], c[2], c[3], c[4])); }
// litAt 93584
Value f3302(double u_29020, Value mixc17_29002, Value day17_29009) { 
return ({ const Value t54518[] = {({ const Value t54519[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_29020)}; call(mixc17_29002, undefined, t54519, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_29009))))}; call(mixc17_29002, undefined, t54518, uint32_t(3)); });
}
// Y 94151
Value f3352(Value p_29392, Value K_29361, Value G17_29371) { 
return ({ const Value t55509 = K_29361; ({ const Value t55510[] = {add(G17_29371, element(p_29392, 2.0)), element(p_29392, 1.0)}; invoke(t55509, NM(324), SITE(34831), t55510, uint32_t(2)); }); });
}
// hi 96451
Value f3475(double X_30325, Value Y_30299, Value N8_30295, Value dx_30297, Value i0_30294) { Globals& G = *now_; 
Value j_30326 = f3474(X_30325, dx_30297, i0_30294, N8_30295); double a2_30327 = double(i32(num(j_30326)) | i32(0.0));
return ({ const Value t57500[] = {element(Y_30299, a2_30327), element(Y_30299, Jmin((num(N8_30295) - 1.0), (a2_30327 + 1.0))), Value((num(j_30326) - a2_30327))}; call(G.mix3_257, undefined, t57500, uint32_t(3)); });
}
// Hs 96697
double f3496(double u_30503, Value R5_30491, Value h4_30497) { 
return (((num(R5_30491) * num(h4_30497)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_30503 * u_30503)))));
}
// deck 99320
Value f3640(Value K_31544, Value on13_31545, double Zn_31546, double Zf_31547, double H6_31548) { Globals& G = *now_; if (missing(Zn_31546)) Zn_31546 = 37.5; if (missing(Zf_31547)) Zf_31547 = 46.5; if (missing(H6_31548)) H6_31548 = 13.0; 
const Value t60093 = K_31544; needObject(t60093); Value c2_31549 = get(t60093, NM(160), SITE(37476)); Value L3_31550 = get(t60093, NM(192), SITE(37477)); Value css12_31551 = get(t60093, NM(263), SITE(37478)); Value mixc17_31552 = get(t60093, NM(264), SITE(37479)); Value world_31553 = get(t60093, NM(150), SITE(37480)); Value PX_31554 = get(t60093, NM(323), SITE(37481)); Value PY_31555 = get(t60093, NM(324), SITE(37482)); Value f3_31556 = get(t60093, NM(202), SITE(37483)); Value dz_31557 = get(t60093, NM(314), SITE(37484)); double S37_31558 = 34.0; double x02_31559 = (num(get(K_31544, NM(148), SITE(37485))) - 40.0); Value x12_31560 = add(get(K_31544, NM(149), SITE(37486)), Value(60.0)); double m3_31561 = (num(f3_31556) / num(add(Value(Zn_31546), dz_31557))); Value con_31562 = ({ const Value t60095 = ({ const Value t60094[] = {K_31544}; call(G.near6_2510, undefined, t60094, uint32_t(1)); }); ({ const Value t60096[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t60095, undefined, t60096, uint32_t(1)); }); }); Value dk_31563 = ({ const Value t60098 = ({ const Value t60097[] = {K_31544}; call(G.near6_2510, undefined, t60097, uint32_t(1)); }); ({ const Value t60099[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t60098, undefined, t60099, uint32_t(1)); }); }); Value under14_31564 = ({ const Value t60100[] = {({ const Value t60101[] = {({ const Value t60102 = L3_31550; ({ const Value t60103[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t60102, NM(297), SITE(37487), t60103, uint32_t(1)); }); }), get(L3_31550, NM(79), SITE(37488)), Value(0.3)}; call(mixc17_31552, undefined, t60101, uint32_t(3)); })}; call(css12_31551, undefined, t60100, uint32_t(1)); }); Value runs5_31565 = Value(array()); double far7_31566 = 476.0; double end_31567 = (std::ceil((num(add(x12_31560, Value(far7_31566))) / S37_31558)) * S37_31558);
Value a2_31568 = null;
{ double X_31569 = (std::floor(((x02_31559 - far7_31566) / S37_31558)) * S37_31558);
for (; (X_31569 <= end_31567); (void)(X_31569 = (X_31569 + S37_31558))) {
{
Value q2_31570 = ({ const bool t60106 = (X_31569 < end_31567); !t60106 ? Value(t60106) : ({ const Value t60105[] = {Value((X_31569 + (S37_31558 / 2.0)))}; call(on13_31545, undefined, t60105, uint32_t(1)); }); });
if (truthy(({ const Value t60107 = q2_31570; !truthy(t60107) ? t60107 : Value(equal(a2_31568, null)); }))) {
(void)(a2_31568 = Value(X_31569));
}
if ((!truthy(q2_31570) && !equal(a2_31568, null))) {
{
if ((((({ double t60108 = X_31569; (t60108 - num(a2_31568)); }) > 400.0) && (X_31569 > x02_31559)) && less(a2_31568, x12_31560, 0))) {
(void)({ const Value t60109 = runs5_31565; ({ const Value t60110[] = {listed({a2_31568, Value(X_31569)})}; invoke(t60109, NM(2), SITE(37489), t60110, uint32_t(1)); }); });
}
(void)(a2_31568 = null);
}
}
}
} }
for (Walk t60111(runs5_31565); t60111.next();) { const Value t60112 = listOf(t60111.now()); Value a0_31571 = element(t60112, 0.0); Value b0_31572 = element(t60112, 1.0);
{
Value zn_31574 = Value(function(w3642, "zn", 1, {Value(Zn_31546), Value(H6_31548), a0_31571, b0_31572}, 2)); Value wall5_31576 = Value(function(w3644, "wall5", 1, {Value(H6_31548), a0_31571, b0_31572}, 2)); Value l_31577 = Value(array()); double v0_31578 = Jmax(num(a0_31571), (std::floor((x02_31559 / S37_31558)) * S37_31558)); double v1_31579 = Jmin(num(b0_31572), num(x12_31560));
{ double X_31589 = v0_31578;
for (; (X_31589 < v1_31579); (void)(X_31589 = (X_31589 + 8.5))) {
(void)({ const Value t60114 = l_31577; ({ const Value t60115[] = {Value(X_31589)}; invoke(t60114, NM(2), SITE(37490), t60115, uint32_t(1)); }); });
} }
(void)({ const Value t60116 = l_31577; ({ const Value t60117[] = {Value(v1_31579)}; invoke(t60116, NM(2), SITE(37491), t60117, uint32_t(1)); }); });
if (less(lengthOf(l_31577, SITE(37492)), Value(2.0), 0)) {
continue;
}
{ double X_31590 = (v0_31578 + (S37_31558 / 2.0));
for (; (X_31590 < v1_31579); (void)(X_31590 = (X_31590 + S37_31558))) {
{
double h4_31591 = f3641(Value(X_31590), H6_31548, a0_31571, b0_31572);
if ((h4_31591 < 5.4)) {
continue;
}
Value P15_31592 = ({ const Value t60119[] = {K_31544, ({ const Value t60120[] = {Value(X_31590), Value((Zf_31547 - 1.0))}; call(PX_31554, undefined, t60120, uint32_t(2)); }), ({ const Value t60121[] = {({ const Value t60122 = world_31553; ({ const Value t60123[] = {Value(X_31590)}; invoke(t60122, NM(42), SITE(37493), t60123, uint32_t(1)); }); }), Value((Zf_31547 - 1.0))}; call(PY_31555, undefined, t60121, uint32_t(2)); }), Value((num(f3_31556) / num(add(Value((Zf_31547 - 1.0)), dz_31557))))}; call(G.pen6_3233, undefined, t60119, uint32_t(4)); }); double w_31593 = ((h4_31591 < (H6_31548 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t60124 = P15_31592; ({ const Value t60125[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_31591 - 3.0))}), listed({Value((-w_31593)), Value((h4_31591 - 0.8))}), listed({Value(w_31593), Value((h4_31591 - 0.8))}), listed({Value(1.0), Value((h4_31591 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_31562}; invoke(t60124, NM(275), SITE(37494), t60125, uint32_t(2)); }); });
(void)({ const Value t60126 = P15_31592; ({ const Value t60127[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t60129 = ({ const Value t60128[] = {K_31544}; call(G.near6_2510, undefined, t60128, uint32_t(1)); }); ({ const Value t60130[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t60129, undefined, t60130, uint32_t(1)); }); })}; invoke(t60126, NM(113), SITE(37495), t60127, uint32_t(5)); }); });
(void)({ const Value t60131 = P15_31592; ({ const Value t60132[] = {({ const Value t60133 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60134[] = {Value(function(w3645, "", 1, {}, 2))}; invoke(t60133, NM(16), SITE(37496), t60134, uint32_t(1)); }); }), ({ const Value t60136 = ({ const Value t60135[] = {K_31544}; call(G.near6_2510, undefined, t60135, uint32_t(1)); }); ({ const Value t60137[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t60136, undefined, t60137, uint32_t(1)); }); }), Value(2.0)}; invoke(t60131, NM(276), SITE(37497), t60132, uint32_t(3)); }); });
}
} }
Value back5_31581 = Value(function(w3648, "back5", 0, {Value(Zf_31547)}, 2));
(void)f3646(zn_31574, wall5_31576, back5_31581, wall5_31576, under14_31564, c2_31549, l_31577, PX_31554, PY_31555, world_31553);
(void)({ const Value t60138 = c2_31549; invoke(t60138, NM(180), SITE(37498), nullptr, uint32_t(0)); });
{ double X_31605 = v0_31578;
for (; (X_31605 < v1_31579); (void)(X_31605 = (X_31605 + (S37_31558 / 4.0)))) {
if (truthy(f3644(Value(X_31605), H6_31548, a0_31571, b0_31572))) {
{
(void)({ const Value t60140 = c2_31549; ({ const Value t60141[] = {({ const Value t60142[] = {Value(X_31605), Value(f3642(Value(X_31605), Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60142, uint32_t(2)); }), ({ double t60143 = X_31605; double t60144 = f3642(Value(X_31605), Zn_31546, H6_31548, a0_31571, b0_31572); f3643(Value(t60143), Value(t60144), Value(f3644(Value(X_31605), H6_31548, a0_31571, b0_31572)), PY_31555, world_31553); })}; invoke(t60140, NM(187), SITE(37499), t60141, uint32_t(2)); }); });
(void)({ const Value t60145 = c2_31549; ({ const Value t60146[] = {({ const Value t60147[] = {Value(X_31605), Value(Zf_31547)}; call(PX_31554, undefined, t60147, uint32_t(2)); }), ({ double t60148 = X_31605; f3643(Value(t60148), Value(Zf_31547), Value(f3644(Value(X_31605), H6_31548, a0_31571, b0_31572)), PY_31555, world_31553); })}; invoke(t60145, NM(186), SITE(37500), t60146, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t60150 = ({ const Value t60149[] = {G.BLACK20_3225, Value(0.22)}; call(css12_31551, undefined, t60149, uint32_t(2)); }); set(c2_31549, NM(179), t60150, SITE(37501)); t60150; });
(void)({ const double t60151 = 1.0; set(c2_31549, NM(183), Value(t60151), SITE(37502)); t60151; });
(void)({ const Value t60152 = c2_31549; invoke(t60152, NM(184), SITE(37503), nullptr, uint32_t(0)); });
if (truthy(({ const Value t60153 = l_31577; ({ const Value t60154[] = {Value(function(w3651, "", 1, {Value(H6_31548), a0_31571, b0_31572}, 2))}; invoke(t60153, NM(56), SITE(37504), t60154, uint32_t(1)); }); }))) {
{
(void)({ Value t60155 = f3649(1.0, H6_31548, a0_31571, b0_31572); f3646(back5_31581, t60155, back5_31581, f3649((-0.2), H6_31548, a0_31571, b0_31572), dk_31563, c2_31549, l_31577, PX_31554, PY_31555, world_31553); });
(void)({ Value t60159 = f3649(0.0, H6_31548, a0_31571, b0_31572); Value t60160 = f3649(0.0, H6_31548, a0_31571, b0_31572); f3646(zn_31574, t60159, back5_31581, t60160, ({ const Value t60157 = ({ const Value t60156[] = {K_31544}; call(G.near6_2510, undefined, t60156, uint32_t(1)); }); ({ const Value t60158[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t60157, undefined, t60158, uint32_t(1)); }); }), c2_31549, l_31577, PX_31554, PY_31555, world_31553); });
}
}
{ double e_31607 = 0.0;
for (; (e_31607 < 12.0); (e_31607 = (e_31607 + 1.0))) {
{
double way3_31608 = 520.0; double v_31609 = (truthy(double(i32(e_31607) & i32(1.0))) ? 15.5 : (-14.5)); Value X_31610 = ({ double t60166 = (std::floor((num(get(K_31544, NM(78), SITE(37505))) / way3_31608)) * way3_31608); add(Value(t60166), ({ const Value t60162[] = {Value(({ double t60165 = ({ double t60163 = (num(get(K_31544, NM(154), SITE(37506))) * v_31609); (t60163 + ((e_31607 * way3_31608) / 12.0)); }); (t60165 + (23.0 * num(({ const Value t60164[] = {Value(5.0), Value(e_31607)}; call(G.hash_260, undefined, t60164, uint32_t(2)); })))); })), Value(way3_31608)}; call(G.mod2_3296, undefined, t60162, uint32_t(2)); })); }); Value q2_31611 = (less(X_31610, Value((num(get(K_31544, NM(78), SITE(37508))) - (way3_31608 / 2.0))), 0) ? add(X_31610, Value(way3_31608)) : (less(X_31610, add(get(K_31544, NM(78), SITE(37507)), Value((way3_31608 / 2.0))), 1) ? Value((num(X_31610) - way3_31608)) : X_31610)); Value seen2_31612 = ({ const Value t60167[] = {Value(({ double t60168 = (num(q2_31611) - num(a0_31571)); Jmin(t60168, (num(b0_31572) - num(q2_31611))); })), Value(8.0), Value(34.0)}; call(G.ease_259, undefined, t60167, uint32_t(3)); });
if (((less(q2_31611, Value(v0_31578), 0) || less(q2_31611, Value(v1_31579), 1)) || less(seen2_31612, Value(0.02), 0))) {
continue;
}
double z_31613 = ({ double t60169 = (truthy(double(i32(e_31607) & i32(1.0))) ? 40.0 : 44.0); Jmax(t60169, (f3642(q2_31611, Zn_31546, H6_31548, a0_31571, b0_31572) + 1.4)); }); bool big3_31614 = less(({ const Value t60170[] = {Value(6.0), Value(e_31607)}; call(G.hash_260, undefined, t60170, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t60171 = c2_31549; invoke(t60171, NM(35), SITE(37509), nullptr, uint32_t(0)); });
(void)({ const Value t60172 = c2_31549; const Value t60174 = get(t60172, NM(30), SITE(37510)); const double t60175 = (num(t60174) * num(seen2_31612)); set(t60172, NM(30), Value(t60175), SITE(37511)); t60175; });
(void)({ const Value t60176 = c2_31549; ({ const Value t60177[] = {({ const Value t60178[] = {q2_31611, Value(z_31613)}; call(PX_31554, undefined, t60178, uint32_t(2)); }), f3643(q2_31611, Value(z_31613), Value(f3641(q2_31611, H6_31548, a0_31571, b0_31572)), PY_31555, world_31553)}; invoke(t60176, NM(201), SITE(37512), t60177, uint32_t(2)); }); });
(void)({ const Value t60179 = c2_31549; ({ const Value t60180[] = {Value((-std::atan((({ double t60181 = f3641(add(q2_31611, Value(2.0)), H6_31548, a0_31571, b0_31572); (t60181 - f3641(Value((num(q2_31611) - 2.0)), H6_31548, a0_31571, b0_31572)); }) / 4.0))))}; invoke(t60179, NM(650), SITE(37513), t60180, uint32_t(1)); }); });
Value P15_31615 = ({ const Value t60182[] = {K_31544, Value(0.0), Value(0.0), Value((num(f3_31556) / num(add(Value(z_31613), dz_31557))))}; call(G.pen6_3233, undefined, t60182, uint32_t(4)); });
(void)({ const Value t60183 = P15_31615; ({ const Value t60184[] = {Value((-3.0)), Value(0.0), Value((big3_31614 ? 7.0 : 4.2)), Value((big3_31614 ? 3.2 : 1.7)), ({ const Value t60186 = ({ const Value t60185[] = {K_31544}; call(G.near6_2510, undefined, t60185, uint32_t(1)); }); ({ const Value t60187[] = {(big3_31614 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t60189 = G.BAND_3229; element(t60189, double(i32((num(({ const Value t60188[] = {Value(7.0), Value(e_31607)}; call(G.hash_260, undefined, t60188, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t60186, undefined, t60187, uint32_t(1)); }); })}; invoke(t60183, NM(113), SITE(37514), t60184, uint32_t(5)); }); });
if (less(({ const Value t60190[] = {K_31544}; call(G.eve3_3242, undefined, t60190, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60191[] = {K_31544, ({ const Value t60192 = P15_31615; ({ const Value t60193[] = {Value(((v_31609 > 0.0) ? (big3_31614 ? 4.0 : 1.2) : (-3.0)))}; invoke(t60192, NM(114), SITE(37515), t60193, uint32_t(1)); }); }), ({ const Value t60194 = P15_31615; ({ const Value t60195[] = {Value(1.0)}; invoke(t60194, NM(271), SITE(37516), t60195, uint32_t(1)); }); }), Value((2.6 * num(get(P15_31615, NM(265), SITE(37517))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t60196[] = {K_31544}; call(G.eve3_3242, undefined, t60196, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60191, uint32_t(6)); });
}
(void)({ const Value t60197 = c2_31549; invoke(t60197, NM(40), SITE(37518), nullptr, uint32_t(0)); });
}
} }
(void)f3646(zn_31574, f3649(1.0, H6_31548, a0_31571, b0_31572), zn_31574, wall5_31576, con_31562, c2_31549, l_31577, PX_31554, PY_31555, world_31553);
(void)({ const Value t60198 = c2_31549; invoke(t60198, NM(180), SITE(37519), nullptr, uint32_t(0)); });
(void)({ const Value t60199 = l_31577; ({ const Value t60200[] = {Value(function(w3652, "", 2, {c2_31549, PX_31554, zn_31574, Value(Zn_31546), Value(H6_31548), a0_31571, b0_31572, PY_31555, world_31553}, 2))}; invoke(t60199, NM(21), SITE(37520), t60200, uint32_t(1)); }); });
(void)({ const Value t60202 = ({ const Value t60201[] = {G.BLACK20_3225, Value(0.28)}; call(css12_31551, undefined, t60201, uint32_t(2)); }); set(c2_31549, NM(179), t60202, SITE(37521)); t60202; });
(void)({ const double t60203 = 1.0; set(c2_31549, NM(183), Value(t60203), SITE(37522)); t60203; });
(void)({ const Value t60204 = c2_31549; invoke(t60204, NM(184), SITE(37523), nullptr, uint32_t(0)); });
(void)({ Value t60205 = f3649(1.1, H6_31548, a0_31571, b0_31572); f3646(zn_31574, t60205, zn_31574, f3649(1.0, H6_31548, a0_31571, b0_31572), dk_31563, c2_31549, l_31577, PX_31554, PY_31555, world_31553); });
(void)({ const Value t60206 = c2_31549; invoke(t60206, NM(180), SITE(37524), nullptr, uint32_t(0)); });
{ double X_31618 = v0_31578;
for (; (X_31618 < v1_31579); (void)(X_31618 = (X_31618 + 8.5))) {
{
(void)({ const Value t60208 = c2_31549; ({ const Value t60209[] = {({ const Value t60210[] = {Value(X_31618), Value(f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60210, uint32_t(2)); }), ({ double t60211 = X_31618; double t60212 = f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572); f3643(Value(t60211), Value(t60212), Value((f3641(Value(X_31618), H6_31548, a0_31571, b0_31572) + 1.0)), PY_31555, world_31553); })}; invoke(t60208, NM(187), SITE(37525), t60209, uint32_t(2)); }); });
(void)({ const Value t60213 = c2_31549; ({ const Value t60214[] = {({ const Value t60215[] = {Value(X_31618), Value(f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60215, uint32_t(2)); }), ({ double t60216 = X_31618; double t60217 = f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572); f3643(Value(t60216), Value(t60217), Value(f3644(Value(X_31618), H6_31548, a0_31571, b0_31572)), PY_31555, world_31553); })}; invoke(t60213, NM(186), SITE(37526), t60214, uint32_t(2)); }); });
}
} }
(void)({ const Value t60219 = ({ const Value t60218[] = {G.BLACK20_3225, Value(0.12)}; call(css12_31551, undefined, t60218, uint32_t(2)); }); set(c2_31549, NM(179), t60219, SITE(37527)); t60219; });
(void)({ const Value t60220 = c2_31549; invoke(t60220, NM(184), SITE(37528), nullptr, uint32_t(0)); });
if (less(({ const Value t60221[] = {K_31544}; call(G.eve3_3242, undefined, t60221, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_31619 = (std::ceil((v0_31578 / 34.0)) * 34.0);
for (; (X_31619 < v1_31579); (void)(X_31619 = (X_31619 + 34.0))) {
{
double z_31620 = f3642(Value(X_31619), Zn_31546, H6_31548, a0_31571, b0_31572); Value x_31621 = ({ const Value t60223[] = {Value(X_31619), Value(z_31620)}; call(PX_31554, undefined, t60223, uint32_t(2)); }); Value y_31622 = ({ double t60224 = X_31619; f3643(Value(t60224), Value(z_31620), Value((f3641(Value(X_31619), H6_31548, a0_31571, b0_31572) + 8.0)), PY_31555, world_31553); });
(void)({ const Value t60225 = c2_31549; invoke(t60225, NM(180), SITE(37529), nullptr, uint32_t(0)); });
(void)({ const Value t60226 = c2_31549; ({ const Value t60227[] = {x_31621, ({ double t60228 = X_31619; f3643(Value(t60228), Value(z_31620), Value((f3641(Value(X_31619), H6_31548, a0_31571, b0_31572) + 1.0)), PY_31555, world_31553); })}; invoke(t60226, NM(187), SITE(37530), t60227, uint32_t(2)); }); });
(void)({ const Value t60229 = c2_31549; ({ const Value t60230[] = {x_31621, y_31622}; invoke(t60229, NM(186), SITE(37531), t60230, uint32_t(2)); }); });
(void)({ const Value t60231 = c2_31549; ({ const Value t60232[] = {add(x_31621, Value((1.6 * m3_31561))), Value((num(y_31622) - (0.3 * m3_31561)))}; invoke(t60231, NM(186), SITE(37532), t60232, uint32_t(2)); }); });
(void)({ const Value t60233 = dk_31563; set(c2_31549, NM(179), t60233, SITE(37533)); t60233; });
(void)({ const double t60234 = 1.4; set(c2_31549, NM(183), Value(t60234), SITE(37534)); t60234; });
(void)({ const Value t60235 = c2_31549; invoke(t60235, NM(184), SITE(37535), nullptr, uint32_t(0)); });
(void)({ const Value t60236[] = {K_31544, add(x_31621, Value((1.6 * m3_31561))), y_31622, Value((3.4 * m3_31561)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t60237[] = {K_31544}; call(G.eve3_3242, undefined, t60237, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60236, uint32_t(6)); });
}
} }
}
{ double X_31623 = ((std::ceil((v0_31578 / 238.0)) * 238.0) - 178.0);
for (; (X_31623 < v1_31579); (void)(X_31623 = (X_31623 + 238.0))) {
{
if ((((X_31623 < v0_31578) || (f3641(Value((X_31623 - 4.0)), H6_31548, a0_31571, b0_31572) < (H6_31548 - 0.1))) || (f3641(Value((X_31623 + 8.0)), H6_31548, a0_31571, b0_31572) < (H6_31548 - 0.1)))) {
continue;
}
Value P15_31624 = ({ const Value t60239[] = {K_31544, ({ const Value t60240[] = {Value(X_31623), Value(Zn_31546)}; call(PX_31554, undefined, t60240, uint32_t(2)); }), f3643(Value(X_31623), Value(Zn_31546), Value(H6_31548), PY_31555, world_31553), Value(m3_31561)}; call(G.pen6_3233, undefined, t60239, uint32_t(4)); });
(void)({ const Value t60241 = P15_31624; ({ const Value t60242[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_31563, Value(1.8)}; invoke(t60241, NM(276), SITE(37536), t60242, uint32_t(3)); }); });
(void)f3653(K_31544, P15_31624, (-1.6), 3.4, 6.8, 3.0, X_31623, undefined);
}
} }
}
}
return undefined;
}
// function 100291
Value w3727(const Call& c) { (void)c;     Value y_32169 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_32169) * 0.5))}), listed({Value((-0.2)), Value(((num(y_32169) * 0.5) + 0.2))})});
}
// pagodas 100337
Value f3730(Value K_32196, Value i_32197, Value T5_32198) { Globals& G = *now_; 
Value P15_32199 = ({ const Value t61861[] = {K_32196, T5_32198}; call(G.at7_3349, undefined, t61861, uint32_t(2)); }); Value s2_32200 = get(i_32197, NM(137), SITE(38329)); double n3_32201 = (truthy(Jmod(num(s2_32200), 3.0)) ? 5.0 : 3.0); double H6_32202 = ((n3_32201 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61862 = T5_32198; ({ const Value t61863[] = {Value(1.0)}; invoke(t61862, NM(158), SITE(38330), t61863, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61864[] = {K_32196, P15_32199, listed({listed({Value((-14.0)), Value(10.0), TX(2365)}), listed({Value(15.0), Value(12.0), TX(1701)}), listed({Value((-20.0)), Value(14.0), TX(2333)}), listed({Value(21.0), Value(9.0), TX(2326)})}), s2_32200}; call(G.trees_3354, undefined, t61864, uint32_t(4)); });
(void)f3694(K_32196, P15_32199, 0.0, H6_32202, n3_32201, made(SHAPE(582), {Value(less(({ const Value t61865 = T5_32198; ({ const Value t61866[] = {Value(2.0)}; invoke(t61865, NM(158), SITE(38331), t61866, uint32_t(1)); }); }), Value(0.5), 0)), s2_32200}));
if ((less(({ const Value t61867[] = {K_32196}; call(G.eve3_3242, undefined, t61867, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61868 = T5_32198; ({ const Value t61869[] = {Value(3.0)}; invoke(t61868, NM(158), SITE(38332), t61869, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61870[] = {K_32196, P15_32199, Value(((-H6_32202) * 0.16)), Value(0.0), Value((H6_32202 * 0.32)), Value((H6_32202 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3247, undefined, t61870, uint32_t(8)); });
}
}
return undefined;
}
Value w3730(const Call& c) { (void)c;  return Value(f3730(c[0], c[1], c[2])); }
// cardealer 100449
Value f3740(Value K_32286, Value i_32287, Value T5_32288) { Globals& G = *now_; 
Value P15_32289 = ({ const Value t62106[] = {K_32286, T5_32288}; call(G.at7_3349, undefined, t62106, uint32_t(2)); }); const Value t62107 = K_32286; needObject(t62107); Value L3_32290 = get(t62107, NM(192), SITE(38416)); Value f3_32291 = ({ const Value t62108[] = {K_32286}; call(G.near6_2510, undefined, t62108, uint32_t(1)); }); Value s2_32292 = get(i_32287, NM(137), SITE(38417)); Value q2_32293 = ({ Value t62110 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t62110, ({ const Value t62109[] = {s2_32292, Value(3.0)}; call(G.mod2_3296, undefined, t62109, uint32_t(2)); })); });
(void)({ const Value t62111 = P15_32289; ({ const Value t62112[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t62113[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32291, undefined, t62113, uint32_t(1)); })}; invoke(t62111, NM(113), SITE(38418), t62112, uint32_t(5)); }); });
(void)({ const Value t62114 = P15_32289; ({ const Value t62115[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t62116 = K_32286; ({ const Value t62117[] = {({ const Value t62118 = K_32286; ({ const Value t62119[] = {({ const Value t62120 = K_32286; ({ const Value t62121[] = {({ const Value t62122 = L3_32290; ({ const Value t62123[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t62122, NM(297), SITE(38419), t62123, uint32_t(1)); }); }), get(L3_32290, NM(303), SITE(38420)), Value(0.3)}; invoke(t62120, NM(264), SITE(38421), t62121, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t62124[] = {K_32286}; call(G.eve3_3242, undefined, t62124, uint32_t(1)); })))))}; invoke(t62118, NM(264), SITE(38422), t62119, uint32_t(3)); }); })}; invoke(t62116, NM(263), SITE(38423), t62117, uint32_t(1)); }); })}; invoke(t62114, NM(113), SITE(38424), t62115, uint32_t(5)); }); });
(void)({ const Value t62125 = P15_32289; ({ const Value t62126[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t62127[] = {K_32286, q2_32293, Value(0.8)}; call(G.lit6_3244, undefined, t62127, uint32_t(3)); })}; invoke(t62125, NM(113), SITE(38425), t62126, uint32_t(5)); }); });
(void)({ const Value t62128 = P15_32289; ({ const Value t62129[] = {TX(2416), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t62130 = K_32286; ({ const Value t62131[] = {G.WHITE24_3222, Value(0.97)}; invoke(t62130, NM(263), SITE(38426), t62131, uint32_t(2)); }); })}; invoke(t62128, NM(39), SITE(38427), t62129, uint32_t(5)); }); });
Value l_32294 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t62132(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t62132.next();) { Value a2_32295 = t62132.now();
(void)({ const Value t62133 = P15_32289; ({ const Value t62134[] = {listed({listed({listed({a2_32295, Value(0.0)}), listed({a2_32295, Value(7.0)})})}), ({ const Value t62135[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_32291, undefined, t62135, uint32_t(1)); }), Value(1.4)}; invoke(t62133, NM(276), SITE(38428), t62134, uint32_t(3)); }); });
}
{ double e_32296 = 0.0;
for (; (e_32296 < 22.0); (e_32296 = (e_32296 + 1.0))) {
{
double u_32297 = (e_32296 / 21.0); Value x_32298 = ({ const Value t62137[] = {element(element(l_32294, 0.0), 0.0), element(element(l_32294, 1.0), 0.0), Value(u_32297)}; call(G.mix3_257, undefined, t62137, uint32_t(3)); }); double y_32299 = (6.9 - (0.8 * std::fabs(std::sin(((u_32297 * M_PI) * 2.0))))); double d_32300 = (0.14 * std::sin(({ double t62138 = (num(get(K_32286, NM(154), SITE(38429))) * 3.0); (t62138 + e_32296); })));
(void)({ const Value t62139 = P15_32289; ({ const Value t62140[] = {listed({listed({Value((num(x_32298) - 0.3)), Value(y_32299)}), listed({add(x_32298, Value(0.3)), Value(y_32299)}), listed({add(x_32298, Value(d_32300)), Value((y_32299 - 0.7))})}), ({ const Value t62141[] = {({ Value t62142 = G.BAND_3229; element(t62142, Jmod(e_32296, 6.0)); })}; call(f3_32291, undefined, t62141, uint32_t(1)); }), Value(false)}; invoke(t62139, NM(275), SITE(38430), t62140, uint32_t(3)); }); });
}
} }
(void)({ const Value t62143[] = {K_32286, i_32287, Value((-13.0)), Value(14.0), Value((num(get(i_32287, NM(139), SITE(38431))) - 0.6)), Value((num(get(i_32287, NM(139), SITE(38432))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3350, undefined, t62143, uint32_t(7)); });
{ double e_32301 = 0.0;
for (; (e_32301 < 4.0); (e_32301 = (e_32301 + 1.0))) {
{
(void)({ const Value t62145[] = {K_32286, Value(({ double t62146 = (num(get(i_32287, NM(78), SITE(38433))) - 9.0); (t62146 + (e_32301 * 6.4)); })), Value((num(get(i_32287, NM(139), SITE(38434))) - 3.6)), ({ Value t62148 = listed({TX(2324), TX(2325), TX(2327), TX(2328), TX(2417)}); element(t62148, ({ const Value t62147[] = {add(s2_32292, Value(e_32301)), Value(5.0)}; call(G.mod2_3296, undefined, t62147, uint32_t(2)); })); }), Value(1.0), add(s2_32292, Value((e_32301 * 3.0)))}; call(G.park3_3352, undefined, t62145, uint32_t(6)); });
}
} }
{ double e_32302 = 0.0;
for (; (e_32302 < 3.0); (e_32302 = (e_32302 + 1.0))) {
(void)({ double t62151 = (8.0 + (e_32302 * 1.4)); f3741(K_32286, P15_32289, t62151, 3.0, q2_32293, ({ Value t62150 = listed({TX(2418), TX(2419), TX(2420)}); element(t62150, e_32302); }), undefined); });
} }
return undefined;
}
Value w3740(const Call& c) { (void)c;  return Value(f3740(c[0], c[1], c[2])); }
// function 105169
Value w3855(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33347 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33263 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33352 = c[0]; 
return f3852(add(e_33352, Value((60.0 * num(m3_33347->v)))), sd_33263, i_33281, j_33277, side7_33279);
}
// box10 105343
Value f3896(double x02_33658, Value x12_33659, double y02_33660, double y12_33661, Value t_33662, Value col_33663, double k_33664, Value F7_33628, Value s2_33631, Value R5_33629, Value H6_33638, Value out10_33633, Value L3_33627) { Globals& G = *now_; if (missing(k_33664)) k_33664 = 1.0; 
Value a2_33665 = ({ const Value t64729[] = {Value((num(s2_33631) - (num(t_33662) / 2.0)))}; call(F7_33628, undefined, t64729, uint32_t(1)); }); Value c2_33666 = ({ const Value t64730[] = {add(s2_33631, Value((num(t_33662) / 2.0)))}; call(F7_33628, undefined, t64730, uint32_t(1)); }); Value a22_33667 = ({ const Value t64731[] = {Value((num(s2_33631) - ((num(t_33662) / 2.0) * k_33664)))}; call(F7_33628, undefined, t64731, uint32_t(1)); }); Value c22_33668 = ({ const Value t64732[] = {add(s2_33631, Value(((num(t_33662) / 2.0) * k_33664)))}; call(F7_33628, undefined, t64732, uint32_t(1)); }); double m3_33669 = (num(add(Value(x02_33658), x12_33659)) / 2.0); double u0_33670 = (m3_33669 + ((x02_33658 - m3_33669) * k_33664)); double u1_33671 = (m3_33669 + ((num(x12_33659) - m3_33669) * k_33664));
(void)({ Value t64734 = f3897(a22_33667, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64735 = f3897(a22_33667, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64736 = f3897(a2_33665, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); Value t64737 = f3897(a2_33665, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64734, t64735, t64736, t64737, ({ const Value t64733[] = {col_33663, Value(0.86)}; call(G.dim2_3529, undefined, t64733, uint32_t(2)); }), L3_33627); });
(void)({ Value t64739 = f3897(c22_33668, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64740 = f3897(c22_33668, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64741 = f3897(c2_33666, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); Value t64742 = f3897(c2_33666, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64739, t64740, t64741, t64742, ({ const Value t64738[] = {col_33663, Value(0.86)}; call(G.dim2_3529, undefined, t64738, uint32_t(2)); }), L3_33627); });
(void)({ Value t64744 = f3897(c22_33668, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64745 = f3897(a22_33667, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64746 = f3897(a2_33665, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); Value t64747 = f3897(c2_33666, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64744, t64745, t64746, t64747, ({ const Value t64743[] = {col_33663, Value(0.98)}; call(G.dim2_3529, undefined, t64743, uint32_t(2)); }), L3_33627); });
(void)({ Value t64749 = f3897(a22_33667, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64750 = f3897(c22_33668, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64751 = f3897(c2_33666, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); Value t64752 = f3897(a2_33665, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64749, t64750, t64751, t64752, ({ const Value t64748[] = {col_33663, Value(0.76)}; call(G.dim2_3529, undefined, t64748, uint32_t(2)); }), L3_33627); });
return undefined;
}
// function 105725
Value w3962(const Call& c) { (void)c;   const Value A3_34014 = c.fn->held_()[0];  Value e_34029 = c[0]; 
double v_34030 = f3935(A3_34014, e_34029); bool is_34031 = (!!truthy(get(get(e_34029, NM(1130), SITE(40492)), NM(312), SITE(40493))) && ({ Value t65494 = get(get(get(e_34029, NM(1130), SITE(40494)), NM(312), SITE(40495)), NM(50), SITE(40496)); equal(t65494, get(A3_34014, NM(50), SITE(40497))); }));
return Value((is_34031 ? Jmax(v_34030, 0.3) : Jmin(v_34030, (-0.3))));
}
// function 105883
Value w4008(const Call& c) { (void)c;     Value l_34235 = c[0]; 
return element(l_34235, (num(lengthOf(l_34235, SITE(40776))) - 2.0));
}
// wall2 106345
Value w4032(const Call& c) { (void)c;     Value T5_34426 = c[0]; Value L3_34427 = c[1]; Value i_34428 = c[2]; Value tar5_34429 = c[3]; const Value t66063 = listOf(c[4]); Value b0_34430 = element(t66063, 0.0); Value b1_34431 = element(t66063, 1.0); 
const Value t66064 = T5_34426; needObject(t66064); Value a2_34432 = get(t66064, NM(126), SITE(40967)); Value up6_34433 = get(t66064, NM(664), SITE(40968)); Value m3_34434 = get(i_34428, NM(78), SITE(40969)); double H6_34435 = 2.15; Value c2_34436 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4033((-60.0), ((-num(b1_34431)) - 0.3), m3_34434, tar5_34429, i_34428, up6_34433, L3_34427, a2_34432, H6_34435, c2_34436);
(void)f4033(((-num(b0_34430)) + 0.3), 60.0, m3_34434, tar5_34429, i_34428, up6_34433, L3_34427, a2_34432, H6_34435, c2_34436);
return undefined;
}
// at15 107190
Value f4076(Value p_34812, Value o_34813, Value h4_34814, Value out10_34770) { 
return listed({({ Value t67112 = get(p_34812, NM(7), SITE(41442)); add(t67112, Value((num(get(p_34812, NM(160), SITE(41443))) * num(o_34813)))); }), Value(({ Value t67113 = add(get(p_34812, NM(221), SITE(41444)), h4_34814); (num(t67113) - num(get(out10_34770, NM(8), SITE(41445)))); })), ({ Value t67114 = get(p_34812, NM(139), SITE(41446)); add(t67114, Value((num(get(p_34812, NM(146), SITE(41447))) * num(o_34813)))); })});
}
// frameOf 107765
double f4128(Value time_35262, Value die2_35263, Value cheer_35264) { 
double t_35265 = ({ double t67335 = (num(time_35262) * (0.45 + (0.5 * num(die2_35263)))); (t67335 + (num(die2_35263) * 37.0)); }); double k_35266 = std::floor(t_35265); double r_35267 = Jmod(std::fabs((std::sin(((k_35266 * 12.9898) + (num(die2_35263) * 78.233))) * 43758.5453)), 1.0);
if ((r_35267 > (0.1 + (0.86 * num(cheer_35264))))) {
return 0.0;
}
double q2_35268 = Jmod((r_35267 * 7.3), 1.0);
return ((q2_35268 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t67336 = (num(time_35262) * (3.2 + (2.2 * num(die2_35263)))); (t67336 + (num(die2_35263) * 9.0)); })), 2.0)));
}
// function 109729
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35342 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_35340 = num(c.fn->held_()[1]);  Value k_35343 = restArgs(c, 0); 
return ({ Arr* t67598 = array(3); t67598->push(i_35342->v); t67598->push(Value((640.0 + e_35340))); spread(t67598, k_35343); const Value t67598r = call(G.hash_260, undefined, t67598->a, uint32_t(t67598->n)); keep(t67598); t67598r; });
}
// function 109892
Value w4170(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35532 = c[0]; Value X_35533 = c[1]; Value h4_35534 = c[2]; 
if (less(({ const Value t67797[] = {Value(0.0)}; call(h4_35534, undefined, t67797, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35535 = ({ Value t67799 = add(L3_35326, Value(1.0)); add(t67799, Value((7.6 * num(({ const Value t67798[] = {Value(1.0)}; call(h4_35534, undefined, t67798, uint32_t(1)); }))))); }); double k_35536 = ((num(({ const Value t67800[] = {Value(2.0)}; call(h4_35534, undefined, t67800, uint32_t(1)); })) - 0.5) * 5.0); double g_35537 = (5.0 + (9.0 * num(({ const Value t67801[] = {Value(3.0)}; call(h4_35534, undefined, t67801, uint32_t(1)); }))));
for (Walk t67802(listed({Value(0.0), Value(1.45)})); t67802.next();) { Value e_35538 = t67802.now();
{
Value l_35539 = Value(array());
{ double j_35540 = 0.0;
for (; (j_35540 < 6.0); (j_35540 = (j_35540 + 1.0))) {
{
double u_35541 = (j_35540 / 5.0);
Value oo_35542 = add(add(o_35535, e_35538), Value(((k_35536 * u_35541) * u_35541)));
(void)({ const Value t67804 = l_35539; ({ const Value t67805[] = {listed({add(X_35533, Value((g_35537 * u_35541))), Value(Jmax(num(L3_35326), Jmin(num(R5_35327), num(oo_35542))))})}; invoke(t67804, NM(2), SITE(41710), t67805, uint32_t(1)); }); });
}
} }
(void)({ const Value t67806 = out10_35325; ({ const Value t67807[] = {made(SHAPE(617), {l_35539, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t67806, NM(2), SITE(41711), t67807, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 110430
Value w4234(const Call& c) { Globals& G = *now_; (void)c;   const Value i_36001 = c.fn->held_()[0]; const bool fuel2_36010 = truthy(c.fn->held_()[1]); const Value sc_35999 = c.fn->held_()[2]; const Value out10_36003 = c.fn->held_()[3];  Value s2_36047 = c[0]; 
double d_36048 = (num(s2_36047) - num(get(i_36001, NM(78), SITE(42075)))); double z_36049 = (30.0 - num(({ const Value t68503[] = {Value(d_36048)}; call(G.tarmac_1355, undefined, t68503, uint32_t(1)); })));
return ((less(Value(z_36049), add(f4230(s2_36047, sc_35999, out10_36003), Value(0.3)), 0) || (fuel2_36010 && less(({ const Value t68504[] = {Value(d_36048)}; call(G.abs9_3735, undefined, t68504, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_36049 - 0.35)));
}
// function 112933
Value w4346(const Call& c) { (void)c;   Box* i_36740 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36742 = c[0]; Value y2_36743 = c[1]; Value b_36744 = c[2]; 
return listed({(truthy(double(i32(num(i_36740->v)) & i32(1.0))) ? b_36744 : x_36742), Value((num(y2_36743) * 1.3))});
}
// Y 113218
double f4401(double v_37051, Value card4_36974, double q2_36986, double k_36980) { 
return (num(get(card4_36974, NM(258), SITE(43767))) - ((v_37051 * q2_36986) / k_36980));
}
// land2 113511
Value f4442(Value x_37294, Value b_37295, Value walk6_37279, Value sc_37272, Value off3_37276, Value mid5_37275, double sg_37277, Value cols3_37281, Value out10_37274) { 
Value p_37296 = f4440(x_37294, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
return (((less(b_37295, Value(0.1), 0) && less(x_37294, element(walk6_37279, 0.0), 1)) && less(x_37294, element(walk6_37279, 1.0), 0)) ? ({ Value t70736 = get(p_37296, NM(221), SITE(44028)); add(t70736, element(walk6_37279, 2.0)); }) : ({ const Value t70737 = sc_37272; ({ const Value t70738[] = {p_37296, Value(1.0), add(off3_37276, b_37295), Value((num(mid5_37275) - (sg_37277 * num(x_37294))))}; invoke(t70737, NM(1203), SITE(44029), t70738, uint32_t(4)); }); }));
}
// island 113552
Value f4447(Value f3_37323, Value at15_37324, Value t_37325, Value V5_37326) { Globals& G = *now_; 
double n3_37327 = 36.0; double cx_37328 = (num(({ Value t70759 = get(f3_37323, NM(255), SITE(44053)); add(t70759, get(f3_37323, NM(256), SITE(44054))); })) / 2.0); double cb_37329 = (num(({ Value t70760 = get(f3_37323, NM(1779), SITE(44055)); add(t70760, get(f3_37323, NM(1780), SITE(44056))); })) / 2.0); Value soil_37330 = ({ const Value t70761 = get(t_37325, NM(79), SITE(44057)); ({ const Value t70762[] = {Value(function(w4448, "", 2, {t_37325}, 2))}; invoke(t70761, NM(16), SITE(44058), t70762, uint32_t(1)); }); }); Value up6_37331 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_37332 = listed({Value(0.0), Value(0.0)});
Value top3_37334 = f4449(11.0, 0.0, n3_37327, cx_37328, at15_37324, f3_37323, cb_37329); Value foot8_37335 = f4449(14.0, (-1.6), n3_37327, cx_37328, at15_37324, f3_37323, cb_37329); Value m3_37336 = ({ const Value t70763[] = {Value(cx_37328), Value(0.0), Value(cb_37329)}; call(at15_37324, undefined, t70763, uint32_t(3)); });
{ double e_37347 = 0.0;
for (; (e_37347 < n3_37327); (e_37347 = (e_37347 + 1.0))) {
{
double g_37348 = Jmod((e_37347 + 1.0), n3_37327);
for (Walk t70765(listed({m3_37336, element(top3_37334, e_37347), element(top3_37334, g_37348)})); t70765.next();) { Value p_37349 = t70765.now();
(void)({ const Value t70766 = V5_37326; ({ const Value t70767[] = {p_37349, no_37332, get(t_37325, NM(79), SITE(44059)), Value(G.PLAIN5_3817), up6_37331}; invoke(t70766, NM(477), SITE(44060), t70767, uint32_t(5)); }); });
}
for (Walk t70768(listed({element(top3_37334, e_37347), element(foot8_37335, e_37347), element(foot8_37335, g_37348), element(top3_37334, e_37347), element(foot8_37335, g_37348), element(top3_37334, g_37348)})); t70768.next();) { Value p_37350 = t70768.now();
(void)({ const Value t70769 = V5_37326; ({ const Value t70770[] = {p_37350, no_37332, soil_37330, Value(G.PLAIN5_3817), up6_37331}; invoke(t70769, NM(477), SITE(44061), t70770, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 114528
Value w4498(const Call& c) { (void)c;   const Value c2_37651 = c.fn->held_()[0]; const Value x_37652 = c.fn->held_()[1]; const double e_37660 = num(c.fn->held_()[2]); const Value y_37653 = c.fn->held_()[3]; const Value m3_37654 = c.fn->held_()[4];  const Value t71544 = listOf(c[0]); Value a2_37664 = element(t71544, 0.0); Value b_37665 = element(t71544, 1.0); Value i_37666 = c[1]; 
return (truthy(i_37666) ? ({ const Value t71545 = c2_37651; ({ const Value t71546[] = {add(x_37652, Value((num(a2_37664) * e_37660))), Value((num(y_37653) - ((num(b_37665) * num(m3_37654)) * 1.18)))}; invoke(t71545, NM(186), SITE(44662), t71546, uint32_t(2)); }); }) : ({ const Value t71547 = c2_37651; ({ const Value t71548[] = {add(x_37652, Value((num(a2_37664) * e_37660))), Value((num(y_37653) - ((num(b_37665) * num(m3_37654)) * 1.18)))}; invoke(t71547, NM(187), SITE(44663), t71548, uint32_t(2)); }); }));
}
// e 115563
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38590 = c.fn->held_()[0]; const Value side7_38589 = c.fn->held_()[1]; const double o_38591 = num(c.fn->held_()[2]); const Value out10_38541 = c.fn->held_()[3];  Value h4_38592 = c[0]; 
Value b_38593 = ({ const Value t73108[] = {p_38590, Value((num(side7_38589) * o_38591))}; call(G.bow2_3475, undefined, t73108, uint32_t(2)); });
return listed({({ Value t73109 = get(p_38590, NM(7), SITE(45574)); add(t73109, Value((num(get(p_38590, NM(160), SITE(45575))) * num(b_38593)))); }), Value((num(h4_38592) - num(get(out10_38541, NM(8), SITE(45576))))), ({ Value t73110 = get(p_38590, NM(139), SITE(45577)); add(t73110, Value((num(get(p_38590, NM(146), SITE(45578))) * num(b_38593)))); })});
}
// dice6 115626
double f4658(double X_38674, Value side7_38669, Value sd_38545, Value n3_38671, Value free4_38543, Value sc_38537, Value z_38670, Value w_38544) { Globals& G = *now_; 
double j_38675 = (std::floor((X_38674 / 260.0)) + (less(side7_38669, Value(0.0), 1) ? G.OTHER3_3947 : 0.0));
return ((((less(({ const Value t73138[] = {sd_38545, add(Value(1773.0), n3_38671), Value(j_38675)}; call(G.hash_260, undefined, t73138, uint32_t(3)); }), Value(0.9), 1) || less(f4643(Value(X_38674), TX(2138), w_38544), Value(0.6), 0)) || !truthy(({ const Value t73139[] = {Value(X_38674), Value(24.0)}; call(free4_38543, undefined, t73139, uint32_t(2)); }))) || less(({ const Value t73140 = get(sc_38537, NM(79), SITE(45590)); ({ const Value t73141[] = {Value(X_38674), z_38670}; invoke(t73140, NM(333), SITE(45591), t73141, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t73137[] = {sd_38545, add(Value(1770.0), n3_38671), Value(j_38675)}; call(G.hash_260, undefined, t73137, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 118591
Value w4664(const Call& c) { (void)c;   const Value base10_38689 = c.fn->held_()[0];  Value __38717 = c[0]; Value i_38718 = c[1]; 
return add(base10_38689, i_38718);
}
// wing 118816
Value w4709(const Call& c) { (void)c;   const Value A3_38979 = c.fn->held_()[0];  Value v_38981 = c[0]; 
return Value((num(v_38981) - (num(get(A3_38979, NM(665), SITE(45818))) * 100.0)));
}
// wideH 119051
double f4755(Value y_39181, double zH_39102, Value E2_39069, Value w_39079, Value len2_39081, Value Ol_39089) { Globals& G = *now_; 
Value z_39182 = add(Value(zH_39102), y_39181); Value t_39183 = f4754(z_39182, Ol_39089, len2_39081); Value s2_39184 = get(E2_39069, NM(1854), SITE(46422));
Value q2_39185 = Value(0.0);
{ double i_39186 = 1.0;
for (; ({ double t74580 = i_39186; less(Value(t74580), lengthOf(s2_39184, SITE(46423)), 0); }); (i_39186 = (i_39186 + 1.0))) {
if (({ double t74581 = (num(t_39183) - 3.0); less(Value(t74581), element(element(s2_39184, i_39186), 1.0), 2); })) {
{
(void)(q2_39185 = ({ const Value t74582[] = {element(element(s2_39184, (i_39186 - 1.0)), 0.0), element(element(s2_39184, i_39186), 0.0), ({ const Value t74583[] = {Value(({ double t74586 = ({ double t74584 = (num(t_39183) - 3.0); (t74584 - num(element(element(s2_39184, (i_39186 - 1.0)), 1.0))); }); (t74586 / Jmax(0.01, ({ Value t74585 = element(element(s2_39184, i_39186), 1.0); (num(t74585) - num(element(element(s2_39184, (i_39186 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_256, undefined, t74583, uint32_t(1)); })}; call(G.mix3_257, undefined, t74582, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t74589 = ({ const Value t74587 = q2_39185; truthy(t74587) ? t74587 : Value((num(w_39079) / 2.0)); }); (num(t74589) * num(({ const Value t74588[] = {get(E2_39069, NM(474), SITE(46424)), Value((num(z_39182) / num(len2_39081)))}; call(G.line4_4018, undefined, t74588, uint32_t(2)); }))); });
}
Value w4755(const Call& c) { (void)c; const double zH_39102 = num(c.fn->held_()[0]); const Value E2_39069 = c.fn->held_()[1]; const Value w_39079 = c.fn->held_()[2]; const Value len2_39081 = c.fn->held_()[3]; const Value Ol_39089 = c.fn->held_()[4]; return Value(f4755(c[0], zH_39102, E2_39069, w_39079, len2_39081, Ol_39089)); }
// patch6 119298
Value f4803(Value poly2_39469, Value what_39470, Value sx_39471, Value own__39472, Value E2_39069, Box* trim_39071, Value bay4_39319, Value Hd_39100, double zH_39102, Value uH_39107, Value put7_39121, Value V5_39120, Value len2_39081, double kS_39083, double S37_39075, double sideY_39084, double TT_39077, double tw_39085, double kE_39087, double th2_39086) { 
if (!truthy(poly2_39469)) {
return undefined;
}
double s2_39473 = Jsign(num(sx_39471));
Value k_39474 = Value(0.0); Value f3_39475 = undefined; double mode_39476 = 0.0;
if (equal(what_39470, Value(3.0))) {
(void)(f3_39475 = Value(function(w4804, "f3", 1, {Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2)));
} else {
if (equal(what_39470, Value(1.0))) {
{
(void)(f3_39475 = Value(function(w4805, "f3", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)));
(void)(mode_39476 = 1.0);
}
} else {
if (equal(what_39470, Value(2.0))) {
{
(void)(f3_39475 = Value(function(w4806, "f3", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)));
(void)(mode_39476 = 2.0);
}
} else {
{
Value z_39480 = ({ const Value t74834 = poly2_39469; ({ const Value t74835[] = {Value(function(w4807, "", 1, {}, 2))}; invoke(t74834, NM(16), SITE(46528), t74835, uint32_t(1)); }); }); double zm_39481 = (num(({ Value t74840 = ({ const Value t74836 = global(NM(14), SITE(46529)); ({ Arr* t74837 = array(1); spread(t74837, z_39480); const Value t74837r = invoke(t74836, NM(252), SITE(46530), t74837->a, uint32_t(t74837->n)); keep(t74837); t74837r; }); }); add(t74840, ({ const Value t74838 = global(NM(14), SITE(46531)); ({ Arr* t74839 = array(1); spread(t74839, z_39480); const Value t74839r = invoke(t74838, NM(251), SITE(46532), t74839->a, uint32_t(t74839->n)); keep(t74839); t74839r; }); })); })) / 2.0); double y_39482 = ({ Value t74843 = ({ const Value t74841 = poly2_39469; ({ const Value t74842[] = {Value(function(w4808, "", 2, {}, 2)), Value(0.0)}; invoke(t74841, NM(470), SITE(46533), t74842, uint32_t(2)); }); }); (num(t74843) / num(lengthOf(poly2_39469, SITE(46534)))); });
(void)(k_39474 = ({ const Value t74848 = own__39472; truthy(t74848) ? t74848 : Value((less(Value(y_39482), ({ const Value t74847 = get(E2_39069, NM(298), SITE(46537)); truthy(t74847) ? t74847 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t74846 = trim_39071->v; !truthy(t74846) ? t74846 : Value(less(Value(y_39482), ({ const Value t74845 = ({ const Value t74844 = get(E2_39069, NM(529), SITE(46535)); truthy(t74844) ? t74844 : get(E2_39069, NM(812), SITE(46536)); }); truthy(t74845) ? t74845 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_39475 = Value(function(w4809, "f3", 0, {}, 2)));
if (truthy(({ const Value t74850 = ({ const Value t74849 = bay4_39319; !truthy(t74849) ? t74849 : Value((zm_39481 > (num(element(bay4_39319, 0.0)) - 2.0))); }); !truthy(t74850) ? t74850 : Value(less(Value(zm_39481), element(bay4_39319, 1.0), 0)); }))) {
(void)(k_39474 = Value(4.0));
}
if (truthy(({ const Value t74854 = ({ const Value t74851 = Hd_39100; !truthy(t74851) ? t74851 : Value(less(k_39474, Value(3.0), 0)); }); !truthy(t74854) ? t74854 : Value(less(({ const Value t74852 = global(NM(14), SITE(46538)); ({ Arr* t74853 = array(1); spread(t74853, z_39480); const Value t74853r = invoke(t74852, NM(252), SITE(46539), t74853->a, uint32_t(t74853->n)); keep(t74853); t74853r; }); }), Value((zH_39102 - 4.0)), 1)); }))) {
{
(void)(k_39474 = Value((truthy(({ const Value t74857 = trim_39071->v; !truthy(t74857) ? t74857 : Value(less(Value(y_39482), (truthy(({ const Value t74856 = get(get(E2_39069, NM(1318), SITE(46543)), NM(529), SITE(46544)); !truthy(t74856) ? t74856 : Value(less(element(get(element(poly2_39469, 0.0), NM(146), SITE(46545)), 1.0), Value(0.45), 1)); })) ? get(get(E2_39069, NM(1318), SITE(46540)), NM(529), SITE(46541)) : ({ const Value t74855 = get(E2_39069, NM(529), SITE(46542)); truthy(t74855) ? t74855 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39475 = uH_39107);
}
}
}
}
}
}
{ double i_39486 = 1.0;
for (; ({ double t74859 = i_39486; (t74859 < (num(lengthOf(poly2_39469, SITE(46546))) - 1.0)); }); (i_39486 = (i_39486 + 1.0))) {
for (Walk t74860(((s2_39473 > 0.0) ? listed({element(poly2_39469, 0.0), element(poly2_39469, i_39486), element(poly2_39469, (i_39486 + 1.0))}) : listed({element(poly2_39469, (i_39486 + 1.0)), element(poly2_39469, i_39486), element(poly2_39469, 0.0)}))); t74860.next();) { Value q2_39487 = t74860.now();
(void)({ Value t74862 = get(q2_39487, NM(254), SITE(46547)); Value t74863 = ({ const Value t74861[] = {get(q2_39487, NM(254), SITE(46548))}; call(f3_39475, undefined, t74861, uint32_t(1)); }); Value t74864 = k_39474; double t74865 = mode_39476; f4770(t74862, t74863, t74864, Value(t74865), get(q2_39487, NM(146), SITE(46549)), V5_39120, len2_39081); });
}
} }
return undefined;
}
// function 119433
Value w4838(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_39081 = c.fn->held_()[0]; const Value E2_39069 = c.fn->held_()[1]; const Value wheelsF_39096 = c.fn->held_()[2]; const Value wheels2_39095 = c.fn->held_()[3]; const Value w_39079 = c.fn->held_()[4]; const Value skin3_39339 = c.fn->held_()[5]; const Value X__39338 = c.fn->held_()[6]; const Value big3_39072 = c.fn->held_()[7]; const Value feet4_39092 = c.fn->held_()[8]; const Value put7_39121 = c.fn->held_()[9]; const Value W9_39314 = c.fn->held_()[10]; const Value V5_39120 = c.fn->held_()[11]; const double kS_39083 = num(c.fn->held_()[12]); const double S37_39075 = num(c.fn->held_()[13]); const double sideY_39084 = num(c.fn->held_()[14]); const double TT_39077 = num(c.fn->held_()[15]);  Value a2_39616 = c[0]; 
bool rear2_39617 = ({ Value t74968 = get(a2_39616, NM(7), SITE(46593)); less(t74968, Value((num(len2_39081) / 2.0)), 0); }); Value pl_39618 = ({ const Value t74969[] = {get(E2_39069, NM(474), SITE(46594)), Value((num(get(a2_39616, NM(7), SITE(46595))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74969, uint32_t(2)); }); bool out10_39619 = less(pl_39618, Value(0.8), 0); Value from3_39620 = (truthy(({ const bool t74970 = !rear2_39617; !t74970 ? Value(t74970) : lengthOf(wheelsF_39096, SITE(46596)); })) ? wheelsF_39096 : wheels2_39095); double near13_39621 = num(({ const Value t74971 = global(NM(14), SITE(46597)); ({ Arr* t74972 = array(1); spread(t74972, ({ const Value t74973 = from3_39620; ({ const Value t74974[] = {Value(function(w4839, "", 1, {a2_39616}, 2))}; invoke(t74973, NM(16), SITE(46598), t74974, uint32_t(1)); }); })); const Value t74972r = invoke(t74971, NM(252), SITE(46599), t74972->a, uint32_t(t74972->n)); keep(t74972); t74972r; }); })); Value all6_39622 = ({ const Value t74975 = from3_39620; ({ const Value t74976[] = {Value(function(w4840, "", 1, {a2_39616, Value(near13_39621)}, 2))}; invoke(t74975, NM(53), SITE(46600), t74976, uint32_t(1)); }); }); Value one9_39623 = ({ const Value t74979 = ({ const Value t74977 = all6_39622; ({ const Value t74978[] = {Value(function(w4841, "", 2, {}, 2)), null}; invoke(t74977, NM(470), SITE(46601), t74978, uint32_t(2)); }); }); truthy(t74979) ? t74979 : listed({Value(((num(w_39079) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t74980((truthy(({ const bool t74981 = (out10_39619 && rear2_39617); !t74981 ? Value(t74981) : lengthOf(all6_39622, SITE(46602)); })) ? all6_39622 : listed({one9_39623}))); t74980.next();) { Value wr_39628 = t74980.now();
{
Value tyre2_39629 = element(wr_39628, 2.0); double o_39630 = ({ double t74985 = (({ double t74983 = ((num(w_39079) / 2.0) - 1.5); Jmin(t74983, num(({ Value t74982 = element(wr_39628, 0.0); add(t74982, Value((num(element(wr_39628, 2.0)) / 2.0))); }))); }) * num((out10_39619 ? Value(1.0) : pl_39618))); Jmax(t74985, (truthy(skin3_39339) ? (num(({ double t74984 = (num(get(a2_39616, NM(158), SITE(46603))) * 1.3); f4800(Value(t74984), get(a2_39616, NM(7), SITE(46604)), W9_39314, E2_39069, len2_39081); })) - 1.5) : 0.0)); }); Value r_39631 = get(a2_39616, NM(158), SITE(46605)); double G17_39632 = (truthy(({ const Value t74986 = big3_39072; !truthy(t74986) ? t74986 : Value(out10_39619); })) ? 40.0 : 14.0);
(void)({ const Value t74987 = feet4_39092; ({ const Value t74988[] = {listed({Value((({ Value t74989 = get(a2_39616, NM(7), SITE(46606)); (num(t74989) - (num(len2_39081) / 2.0)); }) / 100.0)), Value(((o_39630 - (num(tyre2_39629) / 2.0)) / 100.0)), Value((num(tyre2_39629) / 100.0))})}; invoke(t74987, NM(2), SITE(46607), t74988, uint32_t(1)); }); });
for (Walk t74990(listed({Value(1.0), Value((-1.0))})); t74990.next();) { Value sx_39633 = t74990.now();
{ double e_39634 = 0.0;
for (; (e_39634 < G17_39632); (e_39634 = (e_39634 + 1.0))) {
{
double A3_39635 = (((e_39634 / G17_39632) * 2.0) * M_PI); double B13_39636 = ((((e_39634 + 1.0) / G17_39632) * 2.0) * M_PI); Value q2_39638 = listed({f4842(A3_39635, o_39630, sx_39633, r_39631, a2_39616), f4842(B13_39636, o_39630, sx_39633, r_39631, a2_39616), f4842(B13_39636, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616), f4842(A3_39635, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616)}); Value l_39640 = listed({listed({element(q2_39638, 0.0), f4843(A3_39635)}), listed({element(q2_39638, 1.0), f4843(B13_39636)}), listed({element(q2_39638, 2.0), f4843(B13_39636)}), listed({element(q2_39638, 0.0), f4843(A3_39635)}), listed({element(q2_39638, 2.0), f4843(B13_39636)}), listed({element(q2_39638, 3.0), f4843(A3_39635)})});
for (Walk t74992(l_39640); t74992.next();) { const Value t74993 = listOf(t74992.now()); Value p_39644 = element(t74993, 0.0); Value nn_39645 = element(t74993, 1.0);
(void)f4770(p_39644, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_39645, V5_39120, len2_39081);
}
for (Walk t74994(listed({f4842(A3_39635, o_39630, sx_39633, r_39631, a2_39616), f4842(B13_39636, o_39630, sx_39633, r_39631, a2_39616), listed({Value((num(sx_39633) * o_39630)), r_39631, get(a2_39616, NM(7), SITE(46608))})})); t74994.next();) { Value p_39646 = t74994.now();
(void)({ Value t74996 = ({ Value t74995 = element(p_39646, 2.0); f4768(t74995, element(p_39646, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); }); f4770(p_39646, t74996, Value(0.0), Value(0.0), listed({sx_39633, Value(0.0), Value(0.0)}), V5_39120, len2_39081); });
}
for (Walk t74997(listed({f4842(A3_39635, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616), f4842(B13_39636, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616), listed({Value((num(sx_39633) * (o_39630 - num(tyre2_39629)))), r_39631, get(a2_39616, NM(7), SITE(46609))})})); t74997.next();) { Value p_39647 = t74997.now();
(void)({ Value t74998 = listed({Value(0.0), Value(0.0)}); f4770(p_39647, t74998, Value(4.0), Value(0.0), listed({Value((-num(sx_39633))), Value(0.0), Value(0.0)}), V5_39120, len2_39081); });
}
}
} }
}
}
}
return undefined;
}
// out_ 119596
Value w4863(const Call& c) { (void)c;     Value a2_39853 = c[0]; Value b_39854 = c[1]; Value d_39855 = c[2]; Value n4_39856 = c[3]; 
Value e_39857 = ({ const Value t75065 = b_39854; ({ const Value t75066[] = {Value(function(w4864, "", 2, {a2_39853}, 2))}; invoke(t75065, NM(16), SITE(46640), t75066, uint32_t(1)); }); }); Value f3_39858 = ({ const Value t75067 = d_39855; ({ const Value t75068[] = {Value(function(w4865, "", 2, {a2_39853}, 2))}; invoke(t75067, NM(16), SITE(46641), t75068, uint32_t(1)); }); });
return Value((({ double t75082 = ({ double t75077 = ({ double t75072 = ({ double t75071 = ({ Value t75069 = element(e_39857, 1.0); (num(t75069) * num(element(f3_39858, 2.0))); }); (t75071 - ({ Value t75070 = element(e_39857, 2.0); (num(t75070) * num(element(f3_39858, 1.0))); })); }); (t75072 * num(element(n4_39856, 0.0))); }); (t75077 + ({ double t75076 = ({ double t75075 = ({ Value t75073 = element(e_39857, 2.0); (num(t75073) * num(element(f3_39858, 0.0))); }); (t75075 - ({ Value t75074 = element(e_39857, 0.0); (num(t75074) * num(element(f3_39858, 2.0))); })); }); (t75076 * num(element(n4_39856, 1.0))); })); }); (t75082 + ({ double t75081 = ({ double t75080 = ({ Value t75078 = element(e_39857, 0.0); (num(t75078) * num(element(f3_39858, 1.0))); }); (t75080 - ({ Value t75079 = element(e_39857, 1.0); (num(t75079) * num(element(f3_39858, 0.0))); })); }); (t75081 * num(element(n4_39856, 2.0))); })); }) >= 0.0));
}
// four3 119599
Value f4866(Value q2_39863, Value k_39864, Value n4_39865, Value uv_39866, double m4_39867, Value out__39347, Value put7_39121, Value shine5_39345, Value V5_39120, Value len2_39081) { if (missing(m4_39867)) m4_39867 = 0.0; 
for (Walk t75083((truthy(({ const Value t75084[] = {element(q2_39863, 0.0), element(q2_39863, 1.0), element(q2_39863, 2.0), n4_39865}; call(out__39347, undefined, t75084, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75083.next();) { Value i_39868 = t75083.now();
(void)({ Value t75086 = element(q2_39863, i_39868); Value t75087 = (truthy(uv_39866) ? ({ const Value t75085[] = {element(q2_39863, i_39868)}; call(uv_39866, undefined, t75085, uint32_t(1)); }) : (equal(k_39864, Value(5.0)) ? shine5_39345 : listed({Value(0.0), Value(0.0)}))); f4770(t75086, t75087, (equal(k_39864, Value(5.0)) ? Value(0.0) : k_39864), Value(m4_39867), n4_39865, V5_39120, len2_39081); });
}
return undefined;
}
// brush2 124710
Value f4962(Value P15_40354) { Globals& G = *now_; 
double x_40355 = 82.0;
{ double i_40356 = 0.0;
for (; (i_40356 < 15.0); (i_40356 = (i_40356 + 1.0))) {
{
double a2_40357 = (((i_40356 / 14.0) - 0.5) * 2.0);
(void)({ const Value t76219 = P15_40354; ({ const Value t76220[] = {glue({TX(260), ({ const Value t76221[] = {Value((x_40355 + (a2_40357 * 9.0)))}; call(G.N4_4022, undefined, t76221, uint32_t(1)); }), TX(2641), ({ const Value t76222[] = {Value((x_40355 + (a2_40357 * 22.0)))}; call(G.N4_4022, undefined, t76222, uint32_t(1)); }), TX(1), ({ const Value t76223[] = {Value((2.0 + ((2.0 * a2_40357) * a2_40357)))}; call(G.N4_4022, undefined, t76223, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_40356) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t76219, NM(570), SITE(47137), t76220, uint32_t(4)); }); });
}
} }
(void)({ const Value t76224 = P15_40354; ({ const Value t76225[] = {({ const Value t76226[] = {Value(x_40355), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4026, undefined, t76226, uint32_t(4)); }), TX(2603)}; invoke(t76224, NM(127), SITE(47138), t76225, uint32_t(2)); }); });
(void)({ const Value t76227 = P15_40354; ({ const Value t76228[] = {({ const Value t76229[] = {Value(x_40355), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4026, undefined, t76229, uint32_t(4)); }), Value(0.6), TX(242), Value(0.7)}; invoke(t76227, NM(570), SITE(47139), t76228, uint32_t(4)); }); });
return undefined;
}
// put7 137883
Value f4996(double X2_40545, double z2_40546, Value o_40547, Value side7_40525, Value w_40508, Value out10_40513, double id_40541, double dir_40537) { Globals& G = *now_; 
double near13_40548 = (less(side7_40525, Value(0.0), 0) ? (z2_40546 - 30.0) : (((30.0 - num(({ const Value t76511[] = {({ const Value t76512 = w_40508; ({ const Value t76513[] = {Value(X2_40545)}; invoke(t76512, NM(147), SITE(47328), t76513, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t76511, uint32_t(1)); }))) + z2_40546) - 35.6));
(void)({ const Value t76514 = out10_40513; ({ const Value t76515[] = {({ Obj* t76516 = object(7); t76516->put(NM(114), Value(X2_40545)); t76516->put(NM(115), side7_40525); t76516->put(NM(139), Value(z2_40546)); t76516->put(NM(143), Value((num(side7_40525) * near13_40548))); t76516->put(NM(141), Value(id_40541)); t76516->put(NM(145), Value(dir_40537)); copyInto(t76516, o_40547); Value{t76516}; })}; invoke(t76514, NM(2), SITE(47329), t76515, uint32_t(1)); }); });
return undefined;
}
// edge5 143594
Value f5057(double e_41095, Value L3_41085, Value P15_41025) { 
return ({ const Value t77668 = L3_41085; ({ const Value t77669[] = {Value(function(w5058, "", 1, {P15_41025, Value(e_41095)}, 2))}; invoke(t77668, NM(16), SITE(48150), t77669, uint32_t(1)); }); });
}
// under14 158785
Value f5205(Value s2_41991, Value c2_41992, Value base10_41993, Box* stamp3_41790, Box* ch2_41797, Box* low9_41809, Box* HANDS2_41779, Box* sec7_41813, Box* par_41814, Box* round53_41811, Box* money2_41810, Box* clamp54_41812) { Globals& G = *now_; 
Value b_41994 = get(c2_41992, NM(478), SITE(49479)); Value x_41995 = f5216(c2_41992); Value q2_41996 = ({ Value t79439 = G.KITS_122; element(t79439, get(b_41994, NM(164), SITE(49480))); }); bool away3_41997 = ({ Value t79441 = get(c2_41992, NM(581), SITE(49481)); less(t79441, ({ const Value t79440[] = {s2_41991}; call(stamp3_41790->v, undefined, t79440, uint32_t(1)); }), 1); }); Value left_41998 = ({ const Value t79442 = get(q2_41996, NM(789), SITE(49482)); ({ const Value t79443[] = {Value(function(w5206, "", 1, {b_41994}, 2))}; invoke(t79442, NM(53), SITE(49483), t79443, uint32_t(1)); }); }); Value r_41999 = ({ const Value t79444 = x_41995; !truthy(t79444) ? t79444 : f5262(c2_41992, round53_41811, HANDS2_41779); }); Value g_42000 = get(base10_41993, NM(2034), SITE(49484));
(void)({ const Value t79445 = listed({TX(223)}); set(base10_41993, NM(653), t79445, SITE(49485)); t79445; });
if (less(get(get(c2_41992, NM(1995), SITE(49486)), NM(12), SITE(49487)), Value(0.0), 1)) {
(void)({ const Value t79446 = g_42000; ({ const Value t79447[] = {made(SHAPE(751), {(equal(get(get(c2_41992, NM(1995), SITE(49493)), NM(424), SITE(49494)), TX(348)) ? TX(2934) : (truthy(({ const Value t79448 = get(b_41994, NM(673), SITE(49491)); !truthy(t79448) ? t79448 : get(x_41995, NM(673), SITE(49492)); })) ? get(get(x_41995, NM(673), SITE(49488)), NM(65), SITE(49489)) : get(x_41995, NM(65), SITE(49490)))), glue({f5273(get(get(c2_41992, NM(1995), SITE(49495)), NM(12), SITE(49496))), TX(2935), (equal(get(get(c2_41992, NM(1995), SITE(49502)), NM(424), SITE(49503)), TX(348)) ? TX(2) : glue({TX(231), (truthy(({ const Value t79449 = get(b_41994, NM(673), SITE(49500)); !truthy(t79449) ? t79449 : get(x_41995, NM(673), SITE(49501)); })) ? get(get(x_41995, NM(673), SITE(49497)), NM(507), SITE(49498)) : get(x_41995, NM(39), SITE(49499)))}))}), listed({({ const Value t79450[] = {TX(2936), listed({TX(2937), get(c2_41992, NM(50), SITE(49504))}), made(SHAPE(758), {Value(1.0), Value(true)})}; call(ch2_41797->v, undefined, t79450, uint32_t(3)); })})})}; invoke(t79446, NM(2), SITE(49505), t79447, uint32_t(1)); }); });
} else {
if (truthy(x_41995)) {
{
Value off3_42002 = (away3_41997 ? TX(2938) : TX(2));
(void)({ const Value t79451 = g_42000; ({ const Value t79452[] = {made(SHAPE(751), {glue({TX(2939), ({ const Value t79453[] = {get(x_41995, NM(65), SITE(49506))}; call(low9_41809->v, undefined, t79453, uint32_t(1)); })}), get(x_41995, NM(39), SITE(49507)), ({ Arr* t79454 = array(2); spread(t79454, ({ const Value t79455 = f5231(x_41995); ({ const Value t79456[] = {Value(function(w5207, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), c2_41992, x_41995, off3_42002, s2_41991, Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(clamp54_41812), 0)}, 2))}; invoke(t79455, NM(16), SITE(49508), t79456, uint32_t(1)); }); })); spread(t79454, (truthy(get(x_41995, NM(673), SITE(49519))) ? listed({({ const Value t79457[] = {get(get(x_41995, NM(673), SITE(49509)), NM(65), SITE(49510)), listed({TX(191), get(c2_41992, NM(50), SITE(49511)), get(x_41995, NM(50), SITE(49512)), TX(2940)}), made(SHAPE(759), {({ const Value t79458 = get(get(x_41995, NM(673), SITE(49513)), NM(508), SITE(49514)); truthy(t79458) ? t79458 : Value(0.0); }), ({ const Value t79459 = get(get(x_41995, NM(673), SITE(49515)), NM(2036), SITE(49516)); truthy(t79459) ? t79459 : Value(0.0); }), get(get(x_41995, NM(673), SITE(49517)), NM(507), SITE(49518)), off3_42002})}; call(ch2_41797->v, undefined, t79457, uint32_t(3)); })}) : Value(array()))); Value{t79454}; })})}; invoke(t79451, NM(2), SITE(49520), t79452, uint32_t(1)); }); });
(void)({ const Value t79460 = g_42000; ({ const Value t79461[] = {made(SHAPE(748), {TX(2), listed({({ const Value t79462[] = {TX(2941), listed({TX(42), get(c2_41992, NM(50), SITE(49521))}), made(SHAPE(756), {get(r_41999, NM(508), SITE(49522)), glue({TX(2942), get(r_41999, NM(2041), SITE(49523)), TX(2943)}), off3_42002})}; call(ch2_41797->v, undefined, t79462, uint32_t(3)); }), ({ const Value t79463[] = {TX(2893), listed({TX(2894), get(c2_41992, NM(50), SITE(49524))}), made(SHAPE(757), {Value(1.0), TX(2944), ({ const Value t79464 = off3_42002; truthy(t79464) ? t79464 : (less(lengthOf(f5211(s2_41991), SITE(49525)), Value(1.0), 1) ? TX(2897) : TX(2)); })})}; call(ch2_41797->v, undefined, t79463, uint32_t(3)); })})})}; invoke(t79460, NM(2), SITE(49526), t79461, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79465 = g_42000; ({ const Value t79466[] = {({ Value t79470 = get(b_41994, NM(164), SITE(49527)); Value t79471 = get(b_41994, NM(1004), SITE(49528)); Value t79472 = ({ Value t79468; t79468 = ({ const Value t79469 = x_41995; if (t79469.none()) goto L79467; get(t79469, NM(50), SITE(49529)); }); L79467: t79468; }); f5274(t79470, t79471, t79472, get(b_41994, NM(673), SITE(49530)), money2_41810); })}; invoke(t79465, NM(2), SITE(49531), t79466, uint32_t(1)); }); });
return ({ Obj* t79473 = object(4); copyInto(t79473, base10_41993); t79473->put(NM(82), TX(2945)); t79473->put(NM(1913), listed({listed({TX(2946), glue({lengthOf(get(b_41994, NM(1004), SITE(49532)), SITE(49533)), TX(2816), lengthOf(get(q2_41996, NM(789), SITE(49534)), SITE(49535))})}), listed({TX(2921), glue({({ const Value t79474[] = {({ const Value t79475[] = {({ Value t79476 = get(b_41994, NM(164), SITE(49536)); f5220(t79476, get(b_41994, NM(673), SITE(49537))); })}; call(par_41814->v, undefined, t79475, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79474, uint32_t(1)); }), TX(2756)})})})); t79473->put(NM(39), (away3_41997 ? TX(2947) : (less(lengthOf(left_41998, SITE(49540)), Value(1.0), 1) ? glue({lengthOf(left_41998, SITE(49538)), TX(2948), f5273(({ const Value t79477 = left_41998; ({ const Value t79478[] = {Value(function(w5208, "", 2, {}, 2)), Value(0.0)}; invoke(t79477, NM(470), SITE(49539), t79478, uint32_t(2)); }); })), TX(2949)}) : TX(2950)))); Value{t79473}; });
}
// willing 158656
Value f5270(Value s2_42158, Box* own9_41791, Box* stamp3_41790) { Globals& G = *now_; 
Value d_42159 = get(get(s2_42158, NM(2006), SITE(49914)), NM(2009), SITE(49915)); Value c2_42160 = ({ const Value t79899 = d_42159; !truthy(t79899) ? t79899 : ({ const Value t79898[] = {s2_42158, get(d_42159, NM(50), SITE(49916))}; call(own9_41791->v, undefined, t79898, uint32_t(2)); }); });
return ({ const Value t79910 = ({ const Value t79905 = ({ const Value t79904 = ({ const Value t79903 = ({ const bool t79900 = !!truthy(c2_42160); !t79900 ? Value(t79900) : f5215(s2_42158, c2_42160, stamp3_41790); }); !truthy(t79903) ? t79903 : Value(({ Value t79902 = get(c2_42160, NM(141), SITE(49917)); equal(t79902, get(({ Value t79901 = G.DOOMED_123; element(t79901, get(d_42159, NM(164), SITE(49918))); }), NM(6), SITE(49919))); })); }); !truthy(t79904) ? t79904 : Value(!truthy(get(c2_42160, NM(87), SITE(49920)))); }); !truthy(t79905) ? t79905 : Value(!truthy(get(c2_42160, NM(2037), SITE(49921)))); }); !truthy(t79910) ? t79910 : Value(({ Value t79909 = ({ Value t79907; t79907 = ({ const Value t79908 = get(s2_42158, NM(2038), SITE(49922)); if (t79908.none()) goto L79906; get(t79908, NM(132), SITE(49923)); }); L79906: t79907; }); !equal(t79909, get(c2_42160, NM(50), SITE(49924))); })); });
}
// week2 159881
Value f5295(Value s2_42252, Box* begin4_42206, Box* ctx_42198, Value D10_42196, Box* CATCH_42201, Box* SPARE_42203, Box* TELL_42202, Box* FIXED_42204, Box* n3_42197) { 
(void)f5291(s2_42252, CATCH_42201, D10_42196, SPARE_42203, TELL_42202, FIXED_42204);
Value x_42253 = f5308(s2_42252, n3_42197, D10_42196);
if (truthy(({ const Value t80080 = ({ const bool t80079 = (less(get(x_42253, NM(146), SITE(50100)), Value(8.0), 3) && less(get(x_42253, NM(146), SITE(50101)), Value(18.0), 0)); !t80079 ? Value(t80079) : get(get(x_42253, NM(202), SITE(50102)), NM(75), SITE(50103)); }); !truthy(t80080) ? t80080 : Value(!truthy(get(get(x_42253, NM(202), SITE(50104)), NM(1021), SITE(50105)))); }))) {
{
(void)({ const double t80081 = 1.0; set(get(x_42253, NM(202), SITE(50106)), NM(1021), Value(t80081), SITE(50107)); t80081; });
(void)({ const Value t80082 = D10_42196; ({ const Value t80083[] = {s2_42252, TX(3056)}; invoke(t80082, NM(507), SITE(50108), t80083, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5295(const Call& c) { (void)c; Box* begin4_42206 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; Box* CATCH_42201 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_42203 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_42202 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_42204 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5295(c[0], begin4_42206, ctx_42198, D10_42196, CATCH_42201, SPARE_42203, TELL_42202, FIXED_42204, n3_42197)); }
// function 160539
Value w5363(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42485 = c.fn->held_()[0];  Value i2_42494 = c[0]; 
return Value((((equal(get(element(G.CARS4_5070, i2_42494), NM(57), SITE(50637)), TX(2596)) && less(get(element(G.CARS4_5070, i2_42494), NM(2094), SITE(50638)), Value(15000.0), 1)) && ({ Value t80727 = get(element(G.CARS4_5070, i2_42494), NM(2026), SITE(50639)); less(t80727, add(({ const Value t80726[] = {s2_42485}; call(G.tier_5229, undefined, t80726, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t80728 = get(s2_42485, NM(1431), SITE(50640)); ({ const Value t80729[] = {Value(function(w5364, "", 1, {i2_42494}, 2))}; invoke(t80728, NM(56), SITE(50641), t80729, uint32_t(1)); }); }))));
}
// prace 160579
Value w5373(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42504 = c.fn->held_()[0]; const Value car3_42499 = c.fn->held_()[1]; const Value q2_42503 = c.fn->held_()[2];   
return glue({({ const Value t80799[] = {({ const Value t80800[] = {r_42504}; call(G.he_5131, undefined, t80800, uint32_t(1)); })}; call(G.cap3_5133, undefined, t80799, uint32_t(1)); }), TX(3146), ({ const Value t80801[] = {get(car3_42499, NM(141), SITE(50706))}; call(G.ride5_5085, undefined, t80801, uint32_t(1)); }), TX(3147), ({ const Value t80802[] = {r_42504}; call(G.his_5132, undefined, t80802, uint32_t(1)); }), TX(3148), ({ const Value t80803[] = {r_42504}; call(G.he_5131, undefined, t80803, uint32_t(1)); }), TX(3149), ({ const Value t80804[] = {get(get(q2_42503, NM(266), SITE(50707)), NM(2145), SITE(50708))}; call(G.money_5059, undefined, t80804, uint32_t(1)); }), TX(3150)});
}
// function 162734
Value w5513(const Call& c) { (void)c;     Value x_43053 = c[0]; 
return get(x_43053, NM(2137), SITE(52994));
}
// function 163607
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_43191 = c.fn->held_()[0]; const double x02_43195 = num(c.fn->held_()[1]); const double W9_43193 = num(c.fn->held_()[2]); const double S37_43192 = num(c.fn->held_()[3]); const double y02_43196 = num(c.fn->held_()[4]); const double H6_43194 = num(c.fn->held_()[5]); const Value i_43188 = c.fn->held_()[6]; const Value coat3_43189 = c.fn->held_()[7]; const Value m3_43186 = c.fn->held_()[8];  Value p2_43201 = c[0]; 
double mid5_43202 = (num(({ Value t83584 = get(A3_43191, NM(665), SITE(53481)); add(t83584, get(A3_43191, NM(716), SITE(53482))); })) / 2.0); double at15_43203 = ((x02_43195 + (W9_43193 / 2.0)) - (mid5_43202 * S37_43192)); double g_43204 = (y02_43196 + 0.052);
if (equal(m3_43186, Value(0.0))) {
{
(void)f5579(TX(3759), TX(3760), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)({ const Value t83585 = p2_43201; ({ const Value t83586[] = {glue({TX(260), Value(x02_43195), TX(231), Value((y02_43196 + 0.15)), TX(3761), Value((y02_43196 + 0.21)), TX(3762), Value((y02_43196 + 0.17)), TX(3763), Value((y02_43196 + 0.23)), TX(3764), Value((y02_43196 + 0.18)), TX(3765), Value((y02_43196 + 0.22)), TX(1709), Value(y02_43196), TX(1970), Value(x02_43195), TX(3766)}), TX(3767), Value(0.0)}; invoke(t83585, NM(248), SITE(53483), t83586, uint32_t(3)); }); });
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83587 = p2_43201; ({ const Value t83588[] = {glue({TX(260), Value(x02_43195), TX(231), Value(y02_43196), TX(1709), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53484))) * S37_43192) * 0.23))), TX(3768), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53485))) * S37_43192) * 0.33))), TX(3769), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53486))) * S37_43192) * 0.24))), TX(3770), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53487))) * S37_43192) * 0.33))), TX(3771), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53488))) * S37_43192) * 0.25))), TX(1709), Value(y02_43196), TX(3766)}), TX(3772), Value(0.0)}; invoke(t83587, NM(248), SITE(53489), t83588, uint32_t(3)); }); });
{ double n4_43217 = 0.0;
for (; (n4_43217 < 26.0); (n4_43217 = (n4_43217 + 1.0))) {
(void)({ const Value t83590 = p2_43201; ({ const Value t83591[] = {Value((x02_43195 + ((Jmod((n4_43217 * 73.0), 100.0) / 100.0) * W9_43193))), Value((y02_43196 + ((Jmod((n4_43217 * 41.0), 97.0) / 97.0) * H6_43194))), Value(0.003), TX(383), Value(0.0)}; invoke(t83590, NM(143), SITE(53490), t83591, uint32_t(5)); }); });
} }
}
}
if (equal(m3_43186, Value(1.0))) {
{
(void)f5579(TX(3773), TX(3774), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3775), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
for (Walk t83592(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t83592.next();) { Value a3_43221 = t83592.now();
(void)({ const Value t83593 = p2_43201; ({ const Value t83594[] = {listed({listed({a3_43221, Value(g_43204)}), listed({a3_43221, Value((g_43204 + 0.13))}), listed({Value((num(a3_43221) - 0.02)), Value((g_43204 + 0.17))}), listed({a3_43221, Value((g_43204 + 0.12))}), listed({add(a3_43221, Value(0.02)), Value((g_43204 + 0.18))})}), TX(3776), Value(0.005)}; invoke(t83593, NM(204), SITE(53491), t83594, uint32_t(3)); }); });
}
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83595 = listOf(f5582(Value(1.75), 1.525, at15_43203, S37_43192, g_43204)); Value a2_43218 = element(t83595, 0.0); Value b_43219 = element(t83595, 1.0); const Value t83596 = listOf(f5582(Value(0.35), 1.5, at15_43203, S37_43192, g_43204)); Value c2_43220 = element(t83596, 0.0);
(void)({ const Value t83597 = p2_43201; ({ const Value t83598[] = {c2_43220, Value((num(b_43219) - 0.002)), Value((num(a2_43218) - num(c2_43220))), Value(0.02), TX(3777), Value(0.0)}; invoke(t83597, NM(158), SITE(53492), t83598, uint32_t(6)); }); });
(void)({ const Value t83599 = p2_43201; ({ const Value t83600[] = {c2_43220, add(b_43219, Value(0.002)), Value(0.009), TX(3778)}; invoke(t83599, NM(143), SITE(53493), t83600, uint32_t(4)); }); });
(void)({ const Value t83601 = p2_43201; ({ const Value t83602[] = {c2_43220, add(b_43219, Value(0.002)), Value(0.004), TX(1723)}; invoke(t83601, NM(143), SITE(53494), t83602, uint32_t(4)); }); });
{ double n4_43222 = 0.0;
for (; (n4_43222 < 14.0); (n4_43222 = (n4_43222 + 1.0))) {
(void)({ const Value t83604 = p2_43201; ({ const Value t83605[] = {listed({listed({Value((x02_43195 + (n4_43222 * 0.028))), Value(((y02_43196 + 0.25) - (Jmod(n4_43222, 3.0) * 0.02)))}), listed({Value(((x02_43195 + (n4_43222 * 0.028)) - 0.006)), Value(((y02_43196 + 0.235) - (Jmod(n4_43222, 3.0) * 0.02)))})}), TX(3779), Value(0.002)}; invoke(t83604, NM(204), SITE(53495), t83605, uint32_t(3)); }); });
} }
}
}
if (equal(m3_43186, Value(2.0))) {
{
(void)f5579(TX(3780), TX(3781), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3782), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83606 = listOf(f5582(add(get(A3_43191, NM(665), SITE(53496)), Value(0.02)), 0.96, at15_43203, S37_43192, g_43204)); Value a2_43223 = element(t83606, 0.0); Value b_43224 = element(t83606, 1.0);
(void)({ const Value t83607 = p2_43201; ({ const Value t83608[] = {listed({listed({a2_43223, b_43224}), listed({Value((num(a2_43223) - 0.036)), add(b_43224, Value(0.012))}), listed({Value((num(a2_43223) - 0.038)), add(b_43224, Value(0.02))}), listed({a2_43223, add(b_43224, Value(0.01))})}), TX(1718)}; invoke(t83607, NM(254), SITE(53497), t83608, uint32_t(2)); }); });
(void)({ const Value t83609 = p2_43201; ({ const Value t83610[] = {Value((num(a2_43223) - 0.003)), Value((num(b_43224) - 0.034)), Value(0.013), Value(0.034), TX(3783), Value(0.0)}; invoke(t83609, NM(158), SITE(53498), t83610, uint32_t(6)); }); });
(void)({ const Value t83611 = p2_43201; ({ const Value t83612[] = {add(a2_43223, Value(0.003)), Value((num(b_43224) - 0.018)), Value(0.008), TX(1718)}; invoke(t83611, NM(143), SITE(53499), t83612, uint32_t(4)); }); });
}
}
if (equal(m3_43186, Value(3.0))) {
{
(void)f5579(TX(3784), TX(3785), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3786), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
{ double n4_43225 = 0.0;
for (; (n4_43225 < 46.0); (n4_43225 = (n4_43225 + 1.0))) {
{
double a2_43226 = (x02_43195 + ((Jmod((n4_43225 * 61.0), 100.0) / 100.0) * W9_43193)); double b_43227 = (y02_43196 + ((Jmod((n4_43225 * 37.0), 89.0) / 89.0) * H6_43194));
(void)({ const Value t83614 = p2_43201; ({ const Value t83615[] = {listed({listed({Value(a2_43226), Value(b_43227)}), listed({Value((a2_43226 - 0.006)), Value((b_43227 - 0.022))})}), TX(3787), Value(0.0018)}; invoke(t83614, NM(204), SITE(53500), t83615, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_43186, Value(4.0))) {
{
(void)f5579(TX(3788), TX(3789), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3790), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
const Value t83616 = listOf(f5582(Value(2.02), 0.0, at15_43203, S37_43192, g_43204)); Value a2_43228 = element(t83616, 0.0); const Value t83617 = listOf(f5582(Value((num(get(A3_43191, NM(716), SITE(53501))) - 0.25)), 0.42, at15_43203, S37_43192, g_43204)); Value n4_43229 = element(t83617, 0.0); Value z_43230 = element(t83617, 1.0); Value x_43231 = get(p2_43201, NM(7), SITE(53502));
(void)({ const Value t83618 = x_43231; invoke(t83618, NM(35), SITE(53503), nullptr, uint32_t(0)); });
(void)({ const Value t83619 = x_43231; invoke(t83619, NM(180), SITE(53504), nullptr, uint32_t(0)); });
(void)({ const Value t83620 = x_43231; ({ const Value t83621[] = {Value(x02_43195), Value(y02_43196), Value((num(a2_43228) - x02_43195)), Value(H6_43194)}; invoke(t83620, NM(245), SITE(53505), t83621, uint32_t(4)); }); });
(void)({ const Value t83622 = x_43231; invoke(t83622, NM(317), SITE(53506), nullptr, uint32_t(0)); });
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83623 = x_43231; invoke(t83623, NM(40), SITE(53507), nullptr, uint32_t(0)); });
const Value t83626 = listOf(f5582(get(({ const Value t83624 = get(A3_43191, NM(588), SITE(53508)); ({ const Value t83625[] = {Value((-1.0))}; invoke(t83624, NM(54), SITE(53509), t83625, uint32_t(1)); }); }), NM(7), SITE(53510)), 0.32, at15_43203, S37_43192, g_43204)); Value f3_43232 = element(t83626, 0.0); Value q2_43233 = element(t83626, 1.0);
(void)({ const Value t83627 = p2_43201; ({ const Value t83628[] = {a2_43228, Value((num(q2_43233) - 0.004)), Value((num(n4_43229) - num(a2_43228))), Value(0.014), TX(1722), Value(0.0)}; invoke(t83627, NM(158), SITE(53511), t83628, uint32_t(6)); }); });
(void)({ const Value t83629 = p2_43201; ({ const Value t83630[] = {element(f5582(Value(2.2), 0.0, at15_43203, S37_43192, g_43204), 0.0), add(q2_43233, Value(0.01)), Value(function(w5584, "", 1, {}, 2))}; invoke(t83629, NM(458), SITE(53512), t83630, uint32_t(3)); }); });
(void)({ const Value t83631 = p2_43201; ({ const Value t83632[] = {f3_43232, q2_43233, Value(function(w5585, "", 1, {i_43188, A3_43191, Value(S37_43192), coat3_43189}, 2))}; invoke(t83631, NM(458), SITE(53513), t83632, uint32_t(3)); }); });
(void)({ const Value t83633 = x_43231; invoke(t83633, NM(35), SITE(53514), nullptr, uint32_t(0)); });
(void)({ const Value t83634 = x_43231; ({ const Value t83635[] = {n4_43229, z_43230}; invoke(t83634, NM(201), SITE(53515), t83635, uint32_t(2)); }); });
(void)({ const Value t83636 = x_43231; ({ const Value t83637[] = {Value((-0.92))}; invoke(t83636, NM(650), SITE(53516), t83637, uint32_t(1)); }); });
(void)({ const Value t83638 = x_43231; ({ const Value t83639[] = {Value((-num(n4_43229))), Value((-num(z_43230)))}; invoke(t83638, NM(201), SITE(53517), t83639, uint32_t(2)); }); });
(void)({ const Value t83640 = x_43231; invoke(t83640, NM(180), SITE(53518), nullptr, uint32_t(0)); });
(void)({ const Value t83641 = x_43231; ({ const Value t83642[] = {a2_43228, Value((g_43204 + (0.2 * S37_43192))), Value(0.3), Value((1.1 * S37_43192))}; invoke(t83641, NM(245), SITE(53519), t83642, uint32_t(4)); }); });
(void)({ const Value t83643 = x_43231; invoke(t83643, NM(317), SITE(53520), nullptr, uint32_t(0)); });
(void)f5581(made(SHAPE(830), {({ const Value t83644 = get(A3_43191, NM(588), SITE(53521)); ({ const Value t83645[] = {Value(function(w5586, "", 2, {}, 2))}; invoke(t83644, NM(16), SITE(53522), t83645, uint32_t(1)); }); })}), p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83646 = x_43231; invoke(t83646, NM(40), SITE(53523), nullptr, uint32_t(0)); });
}
}
if (equal(m3_43186, Value(5.0))) {
{
(void)({ const Value t83647 = p2_43201; ({ const Value t83648[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3791), Value(0.0)}; invoke(t83647, NM(158), SITE(53524), t83648, uint32_t(6)); }); });
(void)({ const Value t83649 = p2_43201; ({ const Value t83650[] = {Value((x02_43195 + (W9_43193 / 2.0))), Value((g_43204 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t83649, NM(240), SITE(53525), t83650, uint32_t(6)); }); });
(void)f5580(TX(3792), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
double k_43238 = (S37_43192 * 0.33);
(void)({ const Value t83651 = p2_43201; ({ const Value t83652[] = {i_43188, Value(((x02_43195 + 0.05) - (num(get(A3_43191, NM(665), SITE(53526))) * k_43238))), Value((y02_43196 + 0.215)), Value(k_43238), made(SHAPE(872), {coat3_43189, Value(1.0)})}; invoke(t83651, NM(1072), SITE(53527), t83652, uint32_t(5)); }); });
(void)({ const Value t83653 = p2_43201; ({ const Value t83654[] = {i_43188, Value((((x02_43195 + W9_43193) - 0.05) + (num(get(A3_43191, NM(665), SITE(53528))) * k_43238))), Value((y02_43196 + 0.215)), Value(k_43238), made(SHAPE(873), {coat3_43189, Value(1.0), Value((-1.0))})}; invoke(t83653, NM(1072), SITE(53529), t83654, uint32_t(5)); }); });
}
}
if (equal(m3_43186, Value(6.0))) {
{
(void)f5579(TX(3793), TX(3794), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)({ const Value t83655 = p2_43201; ({ const Value t83656[] = {Value((x02_43195 + 0.29)), Value((y02_43196 + 0.13)), Value(0.035), TX(3795), Value(0.0)}; invoke(t83655, NM(143), SITE(53530), t83656, uint32_t(5)); }); });
(void)f5580(TX(3796), 0.07, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(made(SHAPE(874), {Value(true)}), p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83657 = listOf(f5582(get(get(element(G.ART_971, 11.0), NM(747), SITE(53531)), NM(7), SITE(53532)), 0.68, at15_43203, S37_43192, g_43204)); Value a2_43239 = element(t83657, 0.0); Value b_43240 = element(t83657, 1.0);
(void)({ const Value t83658 = p2_43201; ({ const Value t83659[] = {add(a2_43239, Value(0.02)), b_43240, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t83658, NM(240), SITE(53533), t83659, uint32_t(5)); }); });
(void)({ const Value t83660 = p2_43201; ({ const Value t83661[] = {listed({listed({Value((num(a2_43239) - 0.002)), add(b_43240, Value(0.014))}), listed({add(a2_43239, Value(0.004)), add(b_43240, Value(0.021))})}), G.INK4_1760, Value(0.002)}; invoke(t83660, NM(204), SITE(53534), t83661, uint32_t(3)); }); });
(void)({ const Value t83662 = p2_43201; ({ const Value t83663[] = {listed({listed({add(a2_43239, Value(0.004)), add(b_43240, Value(0.012))}), listed({add(a2_43239, Value(0.012)), add(b_43240, Value(0.019))})}), G.INK4_1760, Value(0.002)}; invoke(t83662, NM(204), SITE(53535), t83663, uint32_t(3)); }); });
}
}
if (equal(m3_43186, Value(7.0))) {
{
(void)f5579(TX(3797), TX(3798), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)({ const Value t83664 = p2_43201; ({ const Value t83665[] = {Value(x02_43195), Value((y02_43196 + 0.062)), Value(W9_43193), Value(0.05), TX(3799), Value(0.0)}; invoke(t83664, NM(158), SITE(53536), t83665, uint32_t(6)); }); });
(void)f5580(TX(3800), 0.075, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83666 = p2_43201; ({ const Value t83667[] = {Value(0.36), Value((y02_43196 + 0.24)), Value(0.018), TX(3801), Value(0.0)}; invoke(t83666, NM(143), SITE(53537), t83667, uint32_t(5)); }); });
(void)({ const Value t83668 = p2_43201; ({ const Value t83669[] = {listed({listed({Value(0.075), Value((y02_43196 + 0.04))}), listed({Value(0.085), Value((y02_43196 + 0.19))})}), TX(3802), Value(0.004)}; invoke(t83668, NM(204), SITE(53538), t83669, uint32_t(3)); }); });
(void)({ const Value t83670 = p2_43201; ({ const Value t83671[] = {glue({TX(3803), Value((y02_43196 + 0.175)), TX(3804), Value((y02_43196 + 0.24)), TX(3805), Value((y02_43196 + 0.185)), TX(3766)}), TX(3806)}; invoke(t83670, NM(248), SITE(53539), t83671, uint32_t(2)); }); });
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83672 = listOf(f5582(Value(1.0), 1.43, at15_43203, S37_43192, g_43204)); Value a2_43241 = element(t83672, 0.0); Value b_43242 = element(t83672, 1.0);
(void)({ const Value t83673 = p2_43201; ({ const Value t83674[] = {glue({TX(260), a2_43241, TX(231), b_43242, TX(1973), add(a2_43241, Value(0.05)), TX(231), b_43242, TX(1973), add(a2_43241, Value(0.047)), TX(231), Value((num(b_43242) - 0.05)), TX(1973), add(a2_43241, Value(0.003)), TX(231), Value((num(b_43242) - 0.05)), TX(3766)}), TX(668)}; invoke(t83673, NM(248), SITE(53540), t83674, uint32_t(2)); }); });
for (Walk t83675(listed({Value(0.01), Value(0.024), Value(0.038)})); t83675.next();) { Value q2_43243 = t83675.now();
(void)({ const Value t83676 = p2_43201; ({ const Value t83677[] = {add(a2_43241, q2_43243), Value((num(b_43242) - 0.05)), Value(0.006), Value(0.05), TX(3807), Value(0.0)}; invoke(t83676, NM(158), SITE(53541), t83677, uint32_t(6)); }); });
}
}
}
if (equal(m3_43186, Value(8.0))) {
{
(void)({ const Value t83678 = p2_43201; ({ const Value t83679[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3808), Value(0.0)}; invoke(t83678, NM(158), SITE(53542), t83679, uint32_t(6)); }); });
(void)({ const Value t83680 = p2_43201; ({ const Value t83681[] = {glue({TX(3809), Value((y02_43196 + H6_43194)), TX(3810), Value((y02_43196 + H6_43194)), TX(3811), Value((y02_43196 + 0.03)), TX(3812)}), TX(3813), Value(0.0)}; invoke(t83680, NM(248), SITE(53543), t83681, uint32_t(3)); }); });
(void)f5580(TX(3814), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83682 = listOf(f5582(Value(0.0), 0.78, at15_43203, S37_43192, g_43204)); Value a2_43244 = element(t83682, 0.0); Value b_43245 = element(t83682, 1.0);
(void)({ const Value t83683 = p2_43201; ({ const Value t83684[] = {glue({TX(260), Value((num(a2_43244) - 0.035)), TX(231), Value((num(b_43245) - 0.025)), TX(462), a2_43244, TX(231), add(b_43245, Value(0.035)), TX(231), add(a2_43244, Value(0.045)), TX(231), Value((num(b_43245) - 0.01))}), Value(0.0), TX(1930), Value(0.004)}; invoke(t83683, NM(248), SITE(53544), t83684, uint32_t(4)); }); });
}
}
if (equal(m3_43186, Value(9.0))) {
{
(void)({ const Value t83685 = p2_43201; ({ const Value t83686[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3815), Value(0.0)}; invoke(t83685, NM(158), SITE(53545), t83686, uint32_t(6)); }); });
(void)f5580(TX(3816), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83687 = p2_43201; ({ const Value t83688[] = {Value(0.13), Value((g_43204 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t83687, NM(240), SITE(53546), t83688, uint32_t(5)); }); });
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
{ double n4_43246 = 0.0;
for (; (n4_43246 < 7.0); (n4_43246 = (n4_43246 + 1.0))) {
(void)({ const Value t83690 = p2_43201; ({ const Value t83691[] = {Value((0.275 + (n4_43246 * 0.019))), Value(y02_43196), Value(0.0195), Value(H6_43194), (truthy(double(i32(n4_43246) & i32(1.0))) ? TX(3817) : TX(3818)), Value(0.0)}; invoke(t83690, NM(158), SITE(53547), t83691, uint32_t(6)); }); });
} }
(void)({ const Value t83692 = p2_43201; ({ const Value t83693[] = {listed({listed({Value(0.275), Value(y02_43196)}), listed({Value(0.268), Value(y02_43196)}), listed({Value(0.272), Value((y02_43196 + H6_43194))}), listed({Value(0.275), Value((y02_43196 + H6_43194))})}), TX(3819), Value(0.0)}; invoke(t83692, NM(254), SITE(53548), t83693, uint32_t(3)); }); });
}
}
if (equal(m3_43186, Value(10.0))) {
{
(void)({ const Value t83694 = p2_43201; ({ const Value t83695[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3820), Value(0.0)}; invoke(t83694, NM(158), SITE(53549), t83695, uint32_t(6)); }); });
{ double n4_43247 = 0.0;
for (; (n4_43247 < 10.0); (n4_43247 = (n4_43247 + 1.0))) {
(void)({ const Value t83697 = p2_43201; ({ const Value t83698[] = {Value((x02_43195 + (n4_43247 * 0.04))), Value(y02_43196), Value(0.018), Value(H6_43194), TX(3821), Value(0.0)}; invoke(t83697, NM(158), SITE(53550), t83698, uint32_t(6)); }); });
} }
(void)f5580(TX(3822), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83699 = p2_43201; ({ const Value t83700[] = {Value(0.35), Value((y02_43196 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t83699, NM(240), SITE(53551), t83700, uint32_t(5)); }); });
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83701 = p2_43201; ({ const Value t83702[] = {Value(0.345), Value(g_43204), Value(0.01), Value(0.045), TX(3823)}; invoke(t83701, NM(158), SITE(53552), t83702, uint32_t(5)); }); });
(void)({ const Value t83703 = p2_43201; ({ const Value t83704[] = {TX(3824), TX(3825), Value(0.0)}; invoke(t83703, NM(248), SITE(53553), t83704, uint32_t(3)); }); });
(void)({ const Value t83705 = p2_43201; ({ const Value t83706[] = {TX(3826), TX(3827), TX(3828), Value(0.002)}; invoke(t83705, NM(248), SITE(53554), t83706, uint32_t(4)); }); });
}
}
if (equal(m3_43186, Value(11.0))) {
{
(void)f5579(TX(3829), TX(3830), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3831), 0.062, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83707 = p2_43201; ({ const Value t83708[] = {listed({listed({Value(0.32), Value(g_43204)}), listed({Value(0.4), Value(g_43204)}), listed({Value(0.36), Value((g_43204 + 0.15))})}), TX(3832)}; invoke(t83707, NM(254), SITE(53555), t83708, uint32_t(2)); }); });
for (Walk t83709(listed({listed({Value(0.345), Value(0.03), TX(3833)}), listed({Value(0.37), Value(0.05), TX(3806)}), listed({Value(0.36), Value(0.09), TX(3833)})})); t83709.next();) { const Value t83710 = listOf(t83709.now()); Value a3_43251 = element(t83710, 0.0); Value b2_43252 = element(t83710, 1.0); Value c3_43253 = element(t83710, 2.0);
(void)({ const Value t83711 = p2_43201; ({ const Value t83712[] = {a3_43251, add(Value(g_43204), b2_43252), Value(0.005), c3_43253, Value(0.0)}; invoke(t83711, NM(143), SITE(53556), t83712, uint32_t(5)); }); });
}
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83713 = listOf(f5582(Value(1.1), 1.13, at15_43203, S37_43192, g_43204)); Value a2_43248 = element(t83713, 0.0); Value b_43249 = element(t83713, 1.0); const Value t83714 = listOf(f5582(Value(1.1), 0.1, at15_43203, S37_43192, g_43204)); Value c2_43250 = element(t83714, 0.0);
(void)({ const Value t83715 = p2_43201; ({ const Value t83716[] = {Value((num(a2_43248) - 0.006)), Value((g_43204 + (0.15 * S37_43192))), Value(0.012), Value(((num(b_43249) - g_43204) - (0.15 * S37_43192))), TX(3834), Value(0.0)}; invoke(t83715, NM(158), SITE(53557), t83716, uint32_t(6)); }); });
(void)({ const Value t83717 = p2_43201; ({ const Value t83718[] = {glue({TX(260), a2_43248, TX(231), b_43249, TX(462), Value((num(a2_43248) - 0.05)), TX(231), add(b_43249, Value(0.045)), TX(231), Value((num(a2_43248) - 0.045)), TX(231), add(b_43249, Value(0.008)), TX(462), Value((num(a2_43248) - 0.04)), TX(231), Value((num(b_43249) - 0.01)), TX(231), a2_43248, TX(231), b_43249, TX(462), add(a2_43248, Value(0.05)), TX(231), add(b_43249, Value(0.045)), TX(231), add(a2_43248, Value(0.045)), TX(231), add(b_43249, Value(0.008)), TX(462), add(a2_43248, Value(0.04)), TX(231), Value((num(b_43249) - 0.01)), TX(231), a2_43248, TX(231), b_43249, TX(3766)}), TX(3835), TX(3836), Value(0.002)}; invoke(t83717, NM(248), SITE(53558), t83718, uint32_t(4)); }); });
(void)({ const Value t83719 = p2_43201; ({ const Value t83720[] = {a2_43248, b_43249, Value(0.008), TX(3837)}; invoke(t83719, NM(143), SITE(53559), t83720, uint32_t(4)); }); });
}
}
return undefined;
}
// floor9 163608
Value f5580(Value c2_43212, double h4_43213, Value p2_43201, double x02_43195, double y02_43196, double W9_43193) { if (missing(h4_43213)) h4_43213 = 0.062; 
return ({ const Value t83725 = p2_43201; ({ const Value t83726[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(h4_43213), c2_43212, Value(0.0)}; invoke(t83725, NM(158), SITE(53562), t83726, uint32_t(6)); }); });
}
// function 163881
Value w5600(const Call& c) { (void)c;     Value q2_43341 = c[0]; 
return listed({get(q2_43341, NM(50), SITE(53661)), q2_43341});
}
// function 164934
Value w5702(const Call& c) { Globals& G = *now_; (void)c;   const double X_43671 = num(c.fn->held_()[0]); const double fl_43675 = num(c.fn->held_()[1]); const Value t_43677 = c.fn->held_()[2]; const Value y_43681 = c.fn->held_()[3]; const Value f3_43678 = c.fn->held_()[4]; const Value HITS_43676 = c.fn->held_()[5];  Value p_43682 = c[0]; 
Value old3_43683 = ({ const Value t84621[] = {Value((X_43671 + 0.1)), Value(fl_43675), ({ const Value t84622[] = {t_43677, Value(1.15), Value(1.75)}; call(G.S16_5390, undefined, t84622, uint32_t(3)); })}; call(G.mix21_5387, undefined, t84621, uint32_t(3)); });
if (less(t_43677, Value(1.15), 0)) {
(void)({ const Value t84623 = p_43682; ({ const Value t84624[] = {old3_43683, y_43681, Value(function(w5703, "", 1, {}, 2)), Value((less(t_43677, Value(0.75), 1) ? ((-0.08) * num(f3_43678)) : ({ double t84629 = (0.03 * std::sin(((num(t_43677) - 0.16) * 60.0))); (t84629 * num(({ const Value t84625 = global(NM(14), SITE(54130)); ({ Arr* t84626 = array(1); spread(t84626, ({ const Value t84627 = HITS_43676; ({ const Value t84628[] = {Value(function(w5704, "", 1, {t_43677}, 2))}; invoke(t84627, NM(16), SITE(54131), t84628, uint32_t(1)); }); })); const Value t84626r = invoke(t84625, NM(251), SITE(54132), t84626->a, uint32_t(t84626->n)); keep(t84626); t84626r; }); }))); })))}; invoke(t84623, NM(458), SITE(54133), t84624, uint32_t(4)); }); });
} else {
(void)({ const Value t84630 = p_43682; ({ const Value t84631[] = {old3_43683, Value(0.02), Value(function(w5705, "", 1, {}, 2)), Value((-0.08))}; invoke(t84630, NM(458), SITE(54134), t84631, uint32_t(4)); }); });
}
if (less(t_43677, Value(1.7), 1)) {
(void)({ const Value t84632 = p_43682; ({ const Value t84633[] = {Value((X_43671 + 0.1)), y_43681, Value(function(w5706, "", 1, {}, 2))}; invoke(t84632, NM(458), SITE(54135), t84633, uint32_t(3)); }); });
}
return undefined;
}
// function 165210
Value w5721(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1]; const double top3_43754 = num(c.fn->held_()[2]); const Value X_43747 = c.fn->held_()[3]; const Value P15_43744 = c.fn->held_()[4];  Value p2_43767 = c[0]; 
double L3_43768 = (num(w_43749) / num(k_43746)); double up6_43769 = (top3_43754 / num(k_43746));
{ double a2_43770 = (Jmod((num(({ const Value t84820[] = {get(P15_43744, NM(160), SITE(54237))}; call(X_43747, undefined, t84820, uint32_t(1)); })) / num(k_43746)), 1.5) - 1.5);
for (; (a2_43770 < L3_43768); (void)(a2_43770 = (a2_43770 + 1.5))) {
{
(void)({ const Value t84821 = p2_43767; ({ const Value t84822[] = {Value(a2_43770), Value(0.0), Value(0.12), Value(up6_43769), TX(4039), Value(0.0)}; invoke(t84821, NM(158), SITE(54238), t84822, uint32_t(6)); }); });
if ((up6_43769 > 0.5)) {
(void)({ const Value t84823 = p2_43767; ({ const Value t84824[] = {listed({listed({Value((a2_43770 + 0.06)), Value(0.0)}), listed({Value((a2_43770 + 0.8)), Value(Jmin(up6_43769, 0.8))}), listed({Value((a2_43770 + 1.56)), Value(0.0)})}), TX(4040), Value(0.06)}; invoke(t84823, NM(204), SITE(54239), t84824, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 165343
Value w5740(const Call& c) { (void)c;     Value p3_43827 = c[0]; 
(void)({ const Value t84967 = p3_43827; ({ const Value t84968[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4063)}; invoke(t84967, NM(158), SITE(54309), t84968, uint32_t(5)); }); });
(void)({ const Value t84969 = p3_43827; ({ const Value t84970[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4095), Value(0.0)}; invoke(t84969, NM(158), SITE(54310), t84970, uint32_t(6)); }); });
Value c2_43828 = TX(4096);
(void)({ const Value t84971 = p3_43827; ({ const Value t84972[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4097), Value(0.0)}; invoke(t84971, NM(158), SITE(54311), t84972, uint32_t(6)); }); });
(void)({ const Value t84973 = p3_43827; ({ const Value t84974[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_43828, Value(0.014)}; invoke(t84973, NM(204), SITE(54312), t84974, uint32_t(3)); }); });
(void)({ const Value t84975 = p3_43827; ({ const Value t84976[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_43828, Value(0.012)}; invoke(t84975, NM(204), SITE(54313), t84976, uint32_t(3)); }); });
for (Walk t84977(listed({Value((-0.09)), Value(0.09)})); t84977.next();) { Value a2_43829 = t84977.now();
(void)({ const Value t84978 = p3_43827; ({ const Value t84979[] = {listed({listed({a2_43829, Value((-0.11))}), listed({a2_43829, Value((-0.17))})}), c2_43828, Value(0.006)}; invoke(t84978, NM(204), SITE(54314), t84979, uint32_t(3)); }); });
}
(void)({ const Value t84980 = p3_43827; ({ const Value t84981[] = {TX(4098), c2_43828, Value(0.0)}; invoke(t84980, NM(248), SITE(54315), t84981, uint32_t(3)); }); });
(void)({ const Value t84982 = p3_43827; ({ const Value t84983[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_43828, Value(0.008)}; invoke(t84982, NM(143), SITE(54316), t84983, uint32_t(6)); }); });
(void)({ const Value t84984 = p3_43827; ({ const Value t84985[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_43828, Value(0.0)}; invoke(t84984, NM(143), SITE(54317), t84985, uint32_t(5)); }); });
(void)({ const Value t84986 = p3_43827; ({ const Value t84987[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4099), Value(0.02)}; invoke(t84986, NM(204), SITE(54318), t84987, uint32_t(3)); }); });
(void)({ const Value t84988 = p3_43827; ({ const Value t84989[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4099), Value(0.0)}; invoke(t84988, NM(143), SITE(54319), t84989, uint32_t(5)); }); });
return undefined;
}
// function 166149
Value w5801(const Call& c) { (void)c;   const Value R5_44029 = c.fn->held_()[0];  Value q2_44060 = c[0]; 
return Value((num(q2_44060) * (0.68 + (0.4 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))))));
}
// function 167051
Value w5877(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44270 = c.fn->held_()[0]; const double L3_44267 = num(c.fn->held_()[1]);   
return ({ const Value t86403[] = {p3_44270, Value(L3_44267), TX(3849)}; call(G.spanner_1798, undefined, t86403, uint32_t(3)); });
}
// at 168314
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_44521 = num(c.fn->held_()[0]); const Value X_44520 = c.fn->held_()[1]; const Value G17_44519 = c.fn->held_()[2]; const Value d_44517 = c.fn->held_()[3]; const double x02_44522 = num(c.fn->held_()[4]);  Value t_44526 = c[0]; 
Value run9_44527 = ({ const Value t87121[] = {t_44526, Value(0.6), Value(dead2_44521)}; call(G.on6_5544, undefined, t87121, uint32_t(3)); }); double u_44528 = (truthy(run9_44527) ? 1.0 : 0.0); Value bad_44529 = ({ const Value t87122[] = {t_44526, Value((dead2_44521 - 1.4)), Value(dead2_44521)}; call(G.on6_5544, undefined, t87122, uint32_t(3)); }); double hop2_44530 = Jmax(0.0, (1.0 - (std::fabs((num(t_44526) - dead2_44521)) * 7.0))); Value y_44531 = ({ Value t87123 = listed({listed({Value(0.0), add(X_44520, Value(0.1)), TX(1086)}), listed({Value((dead2_44521 + 0.5)), add(X_44520, Value(0.1)), TX(70)}), listed({Value(11.0), add(X_44520, Value(0.1)), TX(1320)})}); f5679(t_44526, TX(2952), t87123, made(SHAPE(231), {Value((-1.0))})); }); Value z_44532 = ({ Value t87124 = listed({listed({Value(0.0), add(X_44520, Value(0.85)), TX(1113)}), listed({Value(3.4), add(X_44520, Value(0.85)), TX(1138)}), listed({Value((dead2_44521 - 0.5)), add(X_44520, Value(0.85)), TX(70)}), listed({Value((dead2_44521 + 0.7)), add(X_44520, Value(0.85)), TX(1259)}), listed({Value(11.0), add(X_44520, Value(0.85)), TX(1114)})}); f5679(t_44526, TX(2867), t87124, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(939), {made(SHAPE(940), {({ const Value t87125[] = {t_44526, Value(6.0), Value(6.8)}; call(G.S19_5543, undefined, t87125, uint32_t(3)); }), run9_44527, Value(({ double t87126 = (u_44528 * (truthy(bad_44529) ? 0.018 : 0.006)); (t87126 * std::sin((num(t_44526) * (truthy(bad_44529) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_44530))}), listed({z_44532, y_44531}), made(SHAPE(941), {Value(({ Value t87129 = ({ const Value t87127[] = {t_44526, Value(1.6), Value(3.0)}; call(G.S19_5543, undefined, t87127, uint32_t(3)); }); (num(t87129) * (1.0 - num(({ const Value t87128[] = {t_44526, Value(11.0), Value(12.5)}; call(G.S19_5543, undefined, t87128, uint32_t(3)); })))); }))}), Value(function(w5973, "fx", 2, {t_44526, Value(dead2_44521), G17_44519, d_44517, bad_44529}, 2)), listed({Value(function(w5974, "", 1, {t_44526, Value(x02_44522)}, 2))})});
}
// function 168514
Value w6044(const Call& c) { (void)c;   const bool second4_44751 = truthy(c.fn->held_()[0]); const Value lx2_44755 = c.fn->held_()[1]; const Value t_44749 = c.fn->held_()[2]; const Value up6_44753 = c.fn->held_()[3]; const bool off3_44754 = truthy(c.fn->held_()[4]); const Value P15_44740 = c.fn->held_()[5];  Value p_44760 = c[0]; 
if (second4_44751) {
{
(void)({ const Value t87458 = p_44760; ({ const Value t87459[] = {lx2_44755, Value(0.0), Value(function(w6045, "", 1, {t_44749, up6_44753, Value(off3_44754)}, 2))}; invoke(t87458, NM(458), SITE(55697), t87459, uint32_t(3)); }); });
(void)({ const Value t87460 = p_44760; ({ const Value t87461[] = {Value((num(get(P15_44740, NM(160), SITE(55698))) - 1.55)), Value(0.0), Value(function(w6048, "", 1, {}, 2))}; invoke(t87460, NM(458), SITE(55699), t87461, uint32_t(3)); }); });
(void)({ const Value t87462 = p_44760; ({ const Value t87463[] = {Value((num(get(P15_44740, NM(160), SITE(55700))) - 2.35)), Value(0.0), Value(function(w6049, "", 1, {}, 2))}; invoke(t87462, NM(458), SITE(55701), t87463, uint32_t(3)); }); });
}
}
return undefined;
}
// function 168953
Value w6136(const Call& c) { (void)c;   const Value w_45102 = c.fn->held_()[0]; const Value G17_45100 = c.fn->held_()[1]; const Value n3_45101 = c.fn->held_()[2]; const Value c2_45099 = c.fn->held_()[3];  Value p2_45121 = c[0]; 
(void)({ const Value t88162 = p2_45121; ({ const Value t88163[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t88162, NM(341), SITE(56142), t88163, uint32_t(3)); }); });
(void)({ const Value t88164 = p2_45121; ({ const Value t88165[] = {Value(0.0), get(w_45102, NM(158), SITE(56143)), Value(function(w6137, "", 1, {G17_45100, n3_45101, c2_45099}, 2))}; invoke(t88164, NM(458), SITE(56144), t88165, uint32_t(3)); }); });
return undefined;
}
// function 169208
Value w6199(const Call& c) { (void)c;     Value p_45339 = c[0]; 
return Value(0.0);
}
// function 182364
Value w6431(const Call& c) { (void)c;      
return f6429(TX(988));
}
// end 365
Value w6516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F7_46499 = get(G.CHIP_43, NM(312), SITE(60001));
if (equal(({ Value t92273; t92273 = ({ const Value t92274 = F7_46499; if (t92274.none()) goto L92272; get(t92274, NM(2267), SITE(60002)); }); L92272: t92273; }), self)) {
(void)({ const Value t92275 = F7_46499; invoke(t92275, NM(76), SITE(60003), nullptr, uint32_t(0)); });
}
return undefined;
}
// read 520
Value w6533(const Call& c) { Globals& G = *now_; (void)c;     const Value t92414 = listOf(c[0]); Value k_46556 = element(t92414, 0.0); Value name_46557 = element(t92414, 1.0); Value unit3_46558 = element(t92414, 2.0); Value dec_46559 = element(t92414, 3.0); Value top3_46560 = element(t92414, 4.0); Value t92415 = element(t92414, 5.0); if (t92415.undef()) t92415 = Value(0.0); Value warn_46561 = t92415; Value t92416 = element(t92414, 6.0); if (t92416.undef()) t92416 = Value(0.0); Value alarm_46562 = t92416; Value t92417 = element(t92414, 7.0); if (t92417.undef()) t92417 = Value(0.0); Value low9_46563 = t92417; Value t92418 = element(t92414, 8.0); if (t92418.undef()) t92418 = Value(1.0); Value mul_46564 = t92418; 
if (!truthy(element(get(G.U_21, NM(726), SITE(60159)), unit3_46558))) {
return listed({k_46556, name_46557, unit3_46558, dec_46559, top3_46560, warn_46561, alarm_46562, low9_46563, mul_46564, Value(0.0)});
}

return listed({k_46556, name_46557, ({ const Value t92419 = G.U_21; ({ const Value t92420[] = {unit3_46558}; invoke(t92419, NM(65), SITE(60160), t92420, uint32_t(1)); }); }), ({ const Value t92421 = G.U_21; ({ const Value t92422[] = {unit3_46558, dec_46559}; invoke(t92421, NM(2507), SITE(60161), t92422, uint32_t(2)); }); }), f6534(top3_46560, unit3_46558), ({ const Value t92423 = warn_46561; !truthy(t92423) ? t92423 : f6534(warn_46561, unit3_46558); }), ({ const Value t92424 = alarm_46562; !truthy(t92424) ? t92424 : f6534(alarm_46562, unit3_46558); }), (truthy(({ const Value t92425 = low9_46563; truthy(t92425) ? t92425 : element(element(get(G.U_21, NM(726), SITE(60162)), unit3_46558), 2.0); })) ? f6534(low9_46563, unit3_46558) : Value(0.0)), Value((num(mul_46564) * num(element(element(get(G.U_21, NM(726), SITE(60163)), unit3_46558), 0.0)))), ({ const Value t92426 = element(element(get(G.U_21, NM(726), SITE(60164)), unit3_46558), 2.0); truthy(t92426) ? t92426 : Value(0.0); })});
}
// function 1358
Value w6670(const Call& c) { (void)c;   const Value d_47146 = c.fn->held_()[0];  Value n22_47147 = c[0]; Value i_47148 = c[1]; 
return Value((((num(n22_47147) * num(element(get(d_47146, NM(0), SITE(61294)), i_47148))) * M_PI) / 30000.0));
}
// function 2375
Value w6758(const Call& c) { (void)c;   const Value p_47720 = c.fn->held_()[0];  const Value t95102 = listOf(c[0]); Value c2_47731 = element(t95102, 0.0); Value on13_47732 = element(t95102, 1.0); Value i_47733 = c[1]; 
return ({ const Value t95103 = p_47720; ({ const Value t95104[] = {Value((38.0 + (num(i_47733) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_47732) ? c2_47731 : TX(5443))}; invoke(t95103, NM(113), SITE(62147), t95104, uint32_t(6)); }); });
}
// function 4364
Value w6892(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48649 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48650 = c.fn->held_()[1]; const Value py2_48651 = c.fn->held_()[2]; const Value h4_48652 = c.fn->held_()[3]; const Value on13_48653 = c.fn->held_()[4]; const Value o_48655 = c.fn->held_()[5];   
return ({ const Value t97225 = self; ({ const Value t97226[] = {s2_48649->v, px3_48650, py2_48651, h4_48652, on13_48653, null, ({ Obj* t97227 = object(2); copyInto(t97227, o_48655); t97227->put(NM(2603), Value(1.0)); Value{t97227}; })}; invoke(t97225, NM(2589), SITE(63393), t97226, uint32_t(7)); }); });
}
// dots 4446
Value w6897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48716 = box(c[0]); Value px3_48717 = c[1]; Value py2_48718 = c[2]; Value h4_48719 = c[3]; Value on13_48720 = c[4]; Value ghost2_48721 = c[5]; Value t97270 = c[6]; if (t97270.undef()) t97270 = Value(object()); Value o_48722 = t97270; 
if (truthy(({ const Value t97272 = get(self, NM(125), SITE(63423)); !truthy(t97272) ? t97272 : ({ const Value t97271[] = {on13_48720}; call(G.bright_142, undefined, t97271, uint32_t(1)); }); }))) {
(void)({ const Value t97273 = get(self, NM(125), SITE(63424)); ({ const Value t97274[] = {Value(function(w6898, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48716), 0), px3_48717, py2_48718, h4_48719, on13_48720, o_48722, self}, 2))}; invoke(t97273, NM(2), SITE(63425), t97274, uint32_t(1)); }); });
}
Value x_48723 = get(self, NM(7), SITE(63426)); double d_48724 = (num(h4_48719) / 7.0); Value n3_48725 = ({ const Value t97275 = get(o_48722, NM(1648), SITE(63427)); truthy(t97275) ? t97275 : Value(0.0); });
(void)(s2_48716->v = Value(toStr(s2_48716->v)));
if (truthy(n3_48725)) {
(void)(s2_48716->v = ({ const Value t97276 = s2_48716->v; ({ const Value t97277[] = {n3_48725, TX(231)}; invoke(t97276, NM(1129), SITE(63428), t97277, uint32_t(2)); }); }));
}
double W9_48726 = (((num(lengthOf(s2_48716->v, SITE(63429))) * 6.0) * d_48724) - d_48724); double sx_48727 = (truthy(get(o_48722, NM(2433), SITE(63431))) ? Jmin(1.0, (num(get(o_48722, NM(2433), SITE(63430))) / W9_48726)) : 1.0);
(void)({ const Value t97278 = x_48723; invoke(t97278, NM(35), SITE(63432), nullptr, uint32_t(0)); });
(void)({ const Value t97279 = x_48723; ({ const Value t97280[] = {px3_48717, py2_48718}; invoke(t97279, NM(201), SITE(63433), t97280, uint32_t(2)); }); });
(void)({ const Value t97281 = x_48723; ({ const Value t97282[] = {Value(sx_48727), Value(1.0)}; invoke(t97281, NM(176), SITE(63434), t97282, uint32_t(2)); }); });
for (Walk t97283(listed({Value(0.0), Value(1.0)})); t97283.next();) { Value lit7_48729 = t97283.now();
{
Value col_48730 = (truthy(lit7_48729) ? on13_48720 : ghost2_48721);
if (!truthy(col_48730)) {
continue;
}
(void)({ const Value t97284 = col_48730; set(x_48723, NM(27), t97284, SITE(63435)); t97284; });
{ double c2_48731 = 0.0;
for (; ({ double t97286 = c2_48731; less(Value(t97286), lengthOf(s2_48716->v, SITE(63436)), 0); }); (c2_48731 = (c2_48731 + 1.0))) {
{ double i_48732 = 0.0;
for (; (i_48732 < 7.0); (i_48732 = (i_48732 + 1.0))) {
{
Value m3_48733 = ({ const Value t97288[] = {({ Value t97292 = ({ const Value t97291 = ({ Value t97290 = G.DOT_136; element(t97290, ({ Value t97289 = s2_48716->v; element(t97289, c2_48731); })); }); truthy(t97291) ? t97291 : element(G.DOT_136, TX(231)); }); element(t97292, i_48732); }), Value(36.0)}; call(global(NM(687), SITE(63437)), undefined, t97288, uint32_t(2)); });
{ double j_48734 = 0.0;
for (; (j_48734 < 5.0); (j_48734 = (j_48734 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48733)) >> (u32((4.0 - j_48734)) & 31))) & i32(1.0))), lit7_48729)) {
(void)({ const Value t97294 = x_48723; ({ const Value t97295[] = {Value(((((-W9_48726) / 2.0) + (({ double t97296 = (c2_48731 * 6.0); (t97296 + j_48734); }) * d_48724)) + (d_48724 * 0.07))), Value((({ double t97297 = ((-num(h4_48719)) / 2.0); (t97297 + (i_48732 * d_48724)); }) + (d_48724 * 0.07))), Value((d_48724 * 0.86)), Value((d_48724 * 0.86))}; invoke(t97294, NM(46), SITE(63438), t97295, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_48728 = ({ const Value t97298 = s2_48716->v; invoke(t97298, NM(611), SITE(63439), nullptr, uint32_t(0)); });
(void)({ Value t97300; t97300 = ({ const Value t97301 = _Pen_48571->v; const Value t97302 = get(t97301, NM(507), SITE(63440)); if (t97302.none()) goto L97299; ({ const Value t97303[] = {x_48723, q2_48728, Value((((W9_48726 / 2.0) - ((num(lengthOf(q2_48728, SITE(63441))) * 6.0) * d_48724)) + d_48724)), Value(((-num(h4_48719)) / 2.0)), Value((((num(lengthOf(q2_48728, SITE(63442))) * 6.0) * d_48724) - d_48724)), h4_48719}; call(t97302, t97301, t97303, uint32_t(6)); }); }); L97299: t97300; });
(void)({ const Value t97304 = x_48723; invoke(t97304, NM(40), SITE(63443), nullptr, uint32_t(0)); });
return undefined;
}
// live 5007
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value p_49100 = c[0]; Value S37_49101 = c[1]; Value D10_49102 = c[2]; Value v_49103 = c[3]; 
(void)({ const Value t98070 = p_49100; ({ const Value t98071[] = {get(v_49103, NM(38), SITE(63959)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t98072 = v_49103; ({ const Value t98073[] = {TX(5927), TX(5928)}; invoke(t98072, NM(269), SITE(63960), t98073, uint32_t(2)); }); }), ({ Obj* t98074 = object(2); copyInto(t98074, G.SQUARE_161); t98074->put(NM(2433), Value(27.0)); Value{t98074}; })}; invoke(t98070, NM(2582), SITE(63961), t98071, uint32_t(6)); }); });
(void)({ const Value t98075 = p_49100; ({ const Value t98076[] = {get(v_49103, NM(1045), SITE(63962)), Value(32.5), Value(19.5), Value(12.0), TX(5919), ({ Obj* t98077 = object(3); copyInto(t98077, G.SQUARE_161); t98077->put(NM(153), Value(0.15)); t98077->put(NM(2433), Value(37.0)); Value{t98077}; })}; invoke(t98075, NM(2582), SITE(63963), t98076, uint32_t(6)); }); });
(void)({ const Value t98078 = p_49100; ({ const Value t98079[] = {get(v_49103, NM(2590), SITE(63964)), Value(55.0), Value(37.0), Value(7.6), TX(5929), made(SHAPE(1209), {Value(700.0), Value(20.0)})}; invoke(t98078, NM(39), SITE(63965), t98079, uint32_t(6)); }); });
(void)({ const Value t98080 = p_49100; ({ const Value t98081[] = {Value(0.0), Value(1.0), ({ const Value t98082 = p_49100; ({ const Value t98083[] = {S37_49101, get(v_49103, NM(0), SITE(63966))}; invoke(t98082, NM(1425), SITE(63967), t98083, uint32_t(2)); }); }), TX(5273), Value(79.0), Value(6.0), TX(5921), Value(14.0)}; invoke(t98080, NM(681), SITE(63968), t98081, uint32_t(8)); }); });
(void)({ const Value t98084 = p_49100; ({ const Value t98085[] = {Value(0.0), Value(1.0), Value(12.0), TX(5930)}; invoke(t98084, NM(262), SITE(63969), t98085, uint32_t(4)); }); });
(void)({ const Value t98086 = p_49100; ({ const Value t98087[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5931)}; invoke(t98086, NM(48), SITE(63970), t98087, uint32_t(5)); }); });
return undefined;
}
// live 5181
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value p_49179 = c[0]; Value S37_49180 = c[1]; Value D10_49181 = c[2]; Value v_49182 = c[3]; 
Value x_49183 = get(p_49179, NM(7), SITE(64134));
(void)({ const Value t98332 = x_49183; invoke(t98332, NM(35), SITE(64135), nullptr, uint32_t(0)); });
(void)({ const Value t98333 = x_49183; invoke(t98333, NM(180), SITE(64136), nullptr, uint32_t(0)); });
(void)({ const Value t98334 = x_49183; ({ const Value t98335[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t98334, NM(245), SITE(64137), t98335, uint32_t(4)); }); });
(void)({ const Value t98336 = x_49183; ({ const Value t98337[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_127), Value(true)}; invoke(t98336, NM(196), SITE(64138), t98337, uint32_t(6)); }); });
(void)({ const Value t98338 = x_49183; invoke(t98338, NM(317), SITE(64139), nullptr, uint32_t(0)); });
for (Walk t98339(listed({listed({Value((-1.0)), ({ const Value t98341[] = {get(v_49182, NM(153), SITE(64140))}; call(G.oilT_147, undefined, t98341, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t98342 = get(v_49182, NM(1907), SITE(64141)); (num(t98342) / num(get(get(D10_49181, NM(1072), SITE(64142)), NM(2381), SITE(64143)))); })))})})); t98339.next();) { const Value t98340 = listOf(t98339.now()); Value m3_49184 = element(t98340, 0.0); Value f3_49185 = element(t98340, 1.0);
(void)({ const Value t98343 = p_49179; ({ const Value t98344[] = {Value((num(m3_49184) * 89.0)), Value(5.0), ({ const Value t98345[] = {Value((less(m3_49184, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t98346[] = {f3_49185}; call(G.clamp2_128, undefined, t98346, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t98347[] = {f3_49185}; call(G.clamp2_128, undefined, t98347, uint32_t(1)); })))))))}; call(G.clk_129, undefined, t98345, uint32_t(1)); }), TX(5302), Value(50.0), Value(3.6), TX(5986), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98343, NM(681), SITE(64144), t98344, uint32_t(9)); }); });
}
(void)({ const Value t98348 = x_49183; invoke(t98348, NM(40), SITE(64145), nullptr, uint32_t(0)); });
(void)({ const Value t98349 = p_49179; ({ const Value t98350[] = {get(v_49182, NM(38), SITE(64146)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t98351 = v_49182; ({ const Value t98352[] = {TX(5987), TX(5988)}; invoke(t98351, NM(269), SITE(64147), t98352, uint32_t(2)); }); }), TX(5989), made(SHAPE(1166), {Value(18.0)})}; invoke(t98349, NM(2589), SITE(64148), t98350, uint32_t(7)); }); });
(void)({ const Value t98353 = p_49179; ({ const Value t98354[] = {get(v_49182, NM(1045), SITE(64149)), Value(12.0), Value(60.0), Value(14.0), TX(5987), TX(5989), made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t98353, NM(2589), SITE(64150), t98354, uint32_t(7)); }); });
(void)({ const Value t98355 = p_49179; ({ const Value t98356[] = {get(v_49182, NM(2590), SITE(64151)), Value(12.0), Value(72.4), Value(6.4), TX(5990), made(SHAPE(1168), {Value(1.0), Value(32.0)})}; invoke(t98355, NM(39), SITE(64152), t98356, uint32_t(6)); }); });
(void)({ const Value t98357 = p_49179; ({ const Value t98358[] = {Value(0.0), Value(0.0), ({ const Value t98359 = p_49179; ({ const Value t98360[] = {S37_49180, get(v_49182, NM(0), SITE(64153))}; invoke(t98359, NM(1425), SITE(64154), t98360, uint32_t(2)); }); }), TX(5302), Value(85.0), Value(5.0), TX(5986), Value(0.0)}; invoke(t98357, NM(681), SITE(64155), t98358, uint32_t(8)); }); });
(void)({ const Value t98361 = p_49179; ({ const Value t98362[] = {Value(0.0), Value(0.0), Value(17.0), TX(5279)}; invoke(t98361, NM(262), SITE(64156), t98362, uint32_t(4)); }); });
(void)({ const Value t98363 = p_49179; ({ const Value t98364[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5422)}; invoke(t98363, NM(48), SITE(64157), t98364, uint32_t(5)); }); });
return undefined;
}
// live 5444
Value w7003(const Call& c) { Globals& G = *now_; (void)c;     Value p_49266 = c[0]; Value S37_49267 = c[1]; Value D10_49268 = c[2]; Value v_49269 = c[3]; 
for (Walk t98753(listed({listed({Value((-35.0)), TX(6078), Value(less(get(get(v_49269, NM(153), SITE(64387)), NM(2541), SITE(64388)), Value(0.7), 0))}), listed({Value(35.0), TX(6079), Value(equal(get(v_49269, NM(38), SITE(64389)), TX(18)))})})); t98753.next();) { const Value t98754 = listOf(t98753.now()); Value px3_49270 = element(t98754, 0.0); Value c2_49271 = element(t98754, 1.0); Value on13_49272 = element(t98754, 2.0);
(void)({ const Value t98755 = p_49266; ({ const Value t98756[] = {px3_49270, Value(74.0), Value(6.0), c2_49271, ({ const Value t98757 = get(v_49269, NM(132), SITE(64390)); !truthy(t98757) ? t98757 : on13_49272; }), TX(4177)}; invoke(t98755, NM(287), SITE(64391), t98756, uint32_t(6)); }); });
}
(void)({ const Value t98758 = p_49266; ({ const Value t98759[] = {get(v_49269, NM(38), SITE(64392)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t98760 = v_49269; ({ const Value t98761[] = {TX(6072), TX(6080)}; invoke(t98760, NM(269), SITE(64393), t98761, uint32_t(2)); }); }), ({ Obj* t98762 = object(3); copyInto(t98762, G.DECO_154); t98762->put(NM(4), Value(0.6)); t98762->put(NM(2433), Value(14.0)); Value{t98762}; })}; invoke(t98758, NM(2582), SITE(64394), t98759, uint32_t(6)); }); });
(void)({ const Value t98763 = p_49266; ({ const Value t98764[] = {get(v_49269, NM(1045), SITE(64395)), Value(10.5), Value(19.5), Value(12.0), TX(6072), ({ Obj* t98765 = object(4); copyInto(t98765, G.DECO_154); t98765->put(NM(4), Value(0.6)); t98765->put(NM(330), Value(0.34)); t98765->put(NM(2433), Value(29.0)); Value{t98765}; })}; invoke(t98763, NM(2582), SITE(64396), t98764, uint32_t(6)); }); });
(void)({ const Value t98766 = p_49266; ({ const Value t98767[] = {get(v_49269, NM(2590), SITE(64397)), Value(0.0), Value(35.0), Value(6.0), TX(6072), made(SHAPE(1168), {Value(1.0), Value(30.0)})}; invoke(t98766, NM(39), SITE(64398), t98767, uint32_t(6)); }); });
(void)({ const Value t98768 = p_49266; ({ const Value t98769[] = {Value(0.0), Value((-23.0)), ({ const Value t98770 = p_49266; ({ const Value t98771[] = {S37_49267, get(v_49269, NM(0), SITE(64399))}; invoke(t98770, NM(1425), SITE(64400), t98771, uint32_t(2)); }); }), TX(5873), Value(63.0), Value(6.4), TX(4093), Value(14.0)}; invoke(t98768, NM(681), SITE(64401), t98769, uint32_t(8)); }); });
(void)({ const Value t98772 = p_49266; ({ const Value t98773[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t98774 = p_49266; ({ const Value t98775[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t98774, NM(601), SITE(64402), t98775, uint32_t(3)); }); })}; invoke(t98772, NM(262), SITE(64403), t98773, uint32_t(4)); }); });
return undefined;
}
// function 5946
Value w7042(const Call& c) { (void)c;   const Value p_49496 = c.fn->held_()[0];  const Value t99513 = listOf(c[0]); Value c2_49508 = element(t99513, 0.0); Value on13_49509 = element(t99513, 1.0); Value i_49510 = c[1]; 
return ({ const Value t99514 = p_49496; ({ const Value t99515[] = {Value(((-13.5) + (num(i_49510) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_49509) ? c2_49508 : TX(5275))}; invoke(t99514, NM(113), SITE(64862), t99515, uint32_t(6)); }); });
}
// function 6077
Value w7054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49549 = c.fn->held_()[0];  Value i_49555 = c[0]; Value f3_49556 = c[1]; 
return ({ const Value t99701 = self; ({ const Value t99702[] = {p_49549, f3_49556, TX(6247)}; invoke(t99701, NM(479), SITE(64989), t99702, uint32_t(3)); }); });
}
// live 6104
Value w7060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49575 = c[0]; Value S37_49576 = c[1]; Value D10_49577 = c[2]; Value v_49578 = c[3]; 
(void)({ const Value t99724[] = {Value(34.0), Value(function(w7061, "", 2, {v_49578, S37_49576, p_49575, self}, 2))}; call(G.rowOf_167, undefined, t99724, uint32_t(2)); });
double k_49579 = (truthy(get(v_49578, NM(231), SITE(65011))) ? 1.0 : (truthy(get(v_49578, NM(132), SITE(65010))) ? ({ Value t99725 = get(v_49578, NM(1907), SITE(65007)); (num(t99725) / num(get(get(D10_49577, NM(1072), SITE(65008)), NM(2381), SITE(65009)))); }) : 0.0));
(void)({ const Value t99726[] = {Value(20.0), Value(function(w7062, "", 2, {Value(k_49579), p_49575, self}, 2))}; call(G.rowOf_167, undefined, t99726, uint32_t(2)); });
(void)({ const Value t99727 = p_49575; ({ const Value t99728[] = {get(v_49578, NM(1045), SITE(65012)), Value(38.0), Value(30.0), Value(29.0), TX(6248), TX(6246), made(SHAPE(1198), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t99727, NM(2589), SITE(65013), t99728, uint32_t(7)); }); });
(void)({ const Value t99729 = p_49575; ({ const Value t99730[] = {get(v_49578, NM(2590), SITE(65014)), Value(32.0), Value(55.0), Value(9.0), TX(6244)}; invoke(t99729, NM(39), SITE(65015), t99730, uint32_t(5)); }); });
(void)({ const Value t99731 = p_49575; ({ const Value t99732[] = {get(v_49578, NM(38), SITE(65016)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t99733 = v_49578; ({ const Value t99734[] = {TX(6248), TX(6249)}; invoke(t99733, NM(269), SITE(65017), t99734, uint32_t(2)); }); }), TX(6246), made(SHAPE(1233), {Value(0.2)})}; invoke(t99731, NM(2589), SITE(65018), t99732, uint32_t(7)); }); });
return undefined;
}
// live 6749
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49876 = c[0]; Value S37_49877 = c[1]; Value D10_49878 = c[2]; Value v_49879 = c[3]; 
(void)({ const Value t100658 = self; ({ const Value t100659[] = {p_49876, S37_49877, Value(function(w7136, "", 1, {v_49879, S37_49877}, 2))}; invoke(t100658, NM(196), SITE(65634), t100659, uint32_t(3)); }); });
(void)({ const Value t100660 = p_49876; ({ const Value t100661[] = {get(v_49879, NM(1045), SITE(65635)), Value((-2.0)), Value(18.0), Value(46.0), TX(6407), TX(6406), made(SHAPE(1167), {Value(3.0), Value(96.0)})}; invoke(t100660, NM(2589), SITE(65636), t100661, uint32_t(7)); }); });
(void)({ const Value t100662 = p_49876; ({ const Value t100663[] = {get(v_49879, NM(2590), SITE(65637)), Value(80.0), Value(36.0), Value(9.4), TX(6403), made(SHAPE(1166), {Value(40.0)})}; invoke(t100662, NM(39), SITE(65638), t100663, uint32_t(6)); }); });
(void)({ const Value t100664 = p_49876; ({ const Value t100665[] = {get(v_49879, NM(38), SITE(65639)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t100666 = v_49879; ({ const Value t100667[] = {TX(6407), TX(6408)}; invoke(t100666, NM(269), SITE(65640), t100667, uint32_t(2)); }); }), TX(6406)}; invoke(t100664, NM(2589), SITE(65641), t100665, uint32_t(6)); }); });
Value t_49880 = get(v_49879, NM(153), SITE(65642));
for (Walk t100668(listed({listed({Value((-110.0)), ({ const Value t100670[] = {t_49880}; call(G.oilT_147, undefined, t100670, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t100671[] = {t_49880, D10_49878}; call(G.fuel_149, undefined, t100671, uint32_t(2)); })})})); t100668.next();) { const Value t100669 = listOf(t100668.now()); Value x_49882 = element(t100669, 0.0); Value f3_49883 = element(t100669, 1.0);
(void)({ const Value t100672[] = {Value(12.0), Value(function(w7137, "", 2, {p_49876, x_49882, v_49879, f3_49883}, 2))}; call(G.rowOf_167, undefined, t100672, uint32_t(2)); });
}
return undefined;
}
// draw 6903
Value w7151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49974 = c[0]; Value o_49975 = c[1]; Value dt_49976 = c[2]; 
if (truthy(({ const Value t100834 = get(self, NM(1072), SITE(65823)); !truthy(t100834) ? t100834 : Value((({ Value t100832 = get(self, NM(355), SITE(65824)); !equal(t100832, get(self, NM(735), SITE(65825))); }) || ({ Value t100833 = get(self, NM(2615), SITE(65826)); !equal(t100833, get(self, NM(138), SITE(65827))); }))); }))) {
(void)({ const Value t100835 = self; ({ const Value t100836[] = {get(self, NM(1072), SITE(65828)), get(self, NM(2614), SITE(65829))}; invoke(t100835, NM(2385), SITE(65830), t100836, uint32_t(2)); }); });
}
Value x_49977 = ({ const Value t100837 = get(self, NM(78), SITE(65831)); invoke(t100837, NM(1224), SITE(65832), nullptr, uint32_t(0)); });
{
bool on14_50015 = !!truthy(get(t_49974, NM(1434), SITE(65833)));
if ((on14_50015 && !truthy(get(self, NM(132), SITE(65834))))) {
(void)({ const double t100838 = 1.5; set(self, NM(773), Value(t100838), SITE(65835)); t100838; });
}
(void)({ const bool t100839 = on14_50015; set(self, NM(132), Value(t100839), SITE(65836)); t100839; });
if (less(get(self, NM(773), SITE(65837)), Value(0.0), 1)) {
(void)({ const Value t100840 = self; const Value t100842 = get(t100840, NM(773), SITE(65838)); const double t100843 = (num(t100842) - num(dt_49976)); set(t100840, NM(773), Value(t100843), SITE(65839)); t100843; });
}
}
if ((!truthy(x_49977) || !truthy(get(self, NM(1072), SITE(65840))))) {
return undefined;
}
Value D10_49978 = get(self, NM(248), SITE(65841)); Value S37_49979 = get(self, NM(766), SITE(65842)); Value red_49980 = get(S37_49979, NM(24), SITE(65843)); Value want_49981 = ({ const Value t100844 = get(o_49975, NM(22), SITE(65844)); truthy(t100844) ? t100844 : TX(285); }); bool help_49982 = (!equal(get(o_49975, NM(242), SITE(65845)), Value(false)) && !equal(want_49981, TX(3306))); Value kind3_49983 = (!help_49982 ? TX(3306) : (equal(want_49981, TX(285)) ? get(D10_49978, NM(125), SITE(65846)) : want_49981)); bool row7_49984 = (!equal(kind3_49983, TX(3306)) && !equal(kind3_49983, TX(1170))); Value best2_49985 = (less(get(t_49974, NM(2462), SITE(65848)), Value(0.0), 1) ? get(t_49974, NM(2462), SITE(65847)) : Value((num(red_49980) * 0.985)));
(void)({ Value t100848 = G.HUD_66; ({ const bool t100847 = !!truthy(({ const Value t100846 = ({ const Value t100845 = get(D10_49978, NM(1819), SITE(65849)); truthy(t100845) ? t100845 : get(D10_49978, NM(2033), SITE(65850)); }); truthy(t100846) ? t100846 : get(D10_49978, NM(50), SITE(65851)); })); set(t100848, NM(631), Value(t100847), SITE(65852)); t100847; }); });
Value quiet4_49986 = get(self, NM(2181), SITE(65853)); Value less2_49987 = ({ const bool t100849 = !truthy(get(self, NM(34), SITE(65854))); !t100849 ? Value(t100849) : call(G.few_77, undefined, nullptr, uint32_t(0)); }); Value none2_49988 = ({ const Value t100852 = quiet4_49986; !truthy(t100852) ? t100852 : Value(!truthy(({ const Value t100851 = ({ const Value t100850 = get(G.HUD_66, NM(631), SITE(65855)); !truthy(t100850) ? t100850 : less2_49987; }); !truthy(t100851) ? t100851 : Value(!truthy(get(G.upright_62, NM(2429), SITE(65856)))); }))); }); Value size2_49989 = (truthy(less2_49987) ? add(Value(1.0), get(G.HUD_66, NM(446), SITE(65857))) : (truthy(get(G.EYE_105, NM(1847), SITE(65859))) ? get(G.HUD_66, NM(208), SITE(65858)) : call(G.eights_100, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1417), SITE(65860)), Value(row7_49984)) || ({ Value t100853 = get(self, NM(1235), SITE(65861)); !equal(t100853, get(self, NM(34), SITE(65862))); })) || !equal(get(self, NM(2446), SITE(65863)), quiet4_49986)) || !equal(get(self, NM(208), SITE(65864)), size2_49989)) || ({ Value t100855 = get(self, NM(2409), SITE(65865)); !equal(t100855, ({ Value t100854 = get(G.U_21, NM(1158), SITE(65866)); add(t100854, get(G.U_21, NM(146), SITE(65867))); })); }))) {
{
(void)({ const Value t100857 = ({ Value t100856 = get(G.U_21, NM(1158), SITE(65868)); add(t100856, get(G.U_21, NM(146), SITE(65869))); }); set(self, NM(2409), t100857, SITE(65870)); t100857; });
(void)({ const bool t100858 = row7_49984; set(self, NM(1417), Value(t100858), SITE(65871)); t100858; });
(void)({ const Value t100859 = get(self, NM(34), SITE(65872)); set(self, NM(1235), t100859, SITE(65873)); t100859; });
(void)({ const Value t100860 = quiet4_49986; set(self, NM(2446), t100860, SITE(65874)); t100860; });
(void)({ const Value t100861 = size2_49989; set(self, NM(208), t100861, SITE(65875)); t100861; });
(void)({ const bool t100862 = true; set(get(self, NM(78), SITE(65876)), NM(2430), Value(t100862), SITE(65877)); t100862; });
}
}
Value L3_49990 = ({ const Value t100863 = self; ({ const Value t100864[] = {Value(row7_49984)}; invoke(t100863, NM(1071), SITE(65878), t100864, uint32_t(1)); }); }); bool on13_49991 = !!truthy(get(t_49974, NM(1434), SITE(65879)));
Value A3_49992 = get(o_49975, NM(287), SITE(65880)); double dusk5_49993 = (truthy(A3_49992) ? (1.0 - num(({ const Value t100865 = global(NM(14), SITE(65881)); ({ Arr* t100866 = array(1); spread(t100866, get(A3_49992, NM(522), SITE(65882))); const Value t100866r = invoke(t100865, NM(251), SITE(65883), t100866->a, uint32_t(t100866->n)); keep(t100866); t100866r; }); }))) : 0.0); bool night11_49994 = (dusk5_49993 > 0.02); double shine5_49995 = (night11_49994 ? ({ Value t100869 = ({ const Value t100867[] = {get(A3_49992, NM(132), SITE(65884))}; call(G.clamp2_128, undefined, t100867, uint32_t(1)); }); (num(t100869) * num(({ const Value t100868[] = {Value(((dusk5_49993 - 0.12) / 0.4))}; call(G.clamp2_128, undefined, t100868, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t100878 = get(get(self, NM(78), SITE(65885)), NM(2430), SITE(65886)); truthy(t100878) ? t100878 : Value(({ Value t100877 = get(self, NM(2617), SITE(65887)); !equal(t100877, ({ Value t100876 = add(({ Value t100871; t100871 = ({ const Value t100872 = A3_49992; if (t100872.none()) goto L100870; get(t100872, NM(146), SITE(65888)); }); L100870: t100871; }), TX(333)); add(t100876, ({ Value t100874; t100874 = ({ const Value t100875 = A3_49992; if (t100875.none()) goto L100873; get(t100875, NM(202), SITE(65889)); }); L100873: t100874; })); })); })); }))) {
{
(void)({ const bool t100879 = false; set(self, NM(2618), Value(t100879), SITE(65890)); t100879; });
(void)({ const Value t100887 = ({ Value t100886 = add(({ Value t100881; t100881 = ({ const Value t100882 = A3_49992; if (t100882.none()) goto L100880; get(t100882, NM(146), SITE(65891)); }); L100880: t100881; }), TX(333)); add(t100886, ({ Value t100884; t100884 = ({ const Value t100885 = A3_49992; if (t100885.none()) goto L100883; get(t100885, NM(202), SITE(65892)); }); L100883: t100884; })); }); set(self, NM(2617), t100887, SITE(65893)); t100887; });
}
}
(void)({ const Value t100888 = get(self, NM(78), SITE(65894)); ({ const Value t100889[] = {Value(function(w7152, "", 1, {L3_49990, quiet4_49986, none2_49988, D10_49978, S37_49979, self}, 2))}; invoke(t100888, NM(2538), SITE(65895), t100889, uint32_t(1)); }); });
double air_49996 = num((night11_49994 ? ({ const Value t100890 = global(NM(14), SITE(65896)); ({ Arr* t100891 = array(1); spread(t100891, get(A3_49992, NM(522), SITE(65897))); const Value t100891r = invoke(t100890, NM(251), SITE(65898), t100891->a, uint32_t(t100891->n)); keep(t100891); t100891r; }); }) : Value(1.0))); Value self2_49997 = (truthy(({ const bool t100894 = on13_49991; !t100894 ? Value(t100894) : ({ const Value t100893 = get(D10_49978, NM(2033), SITE(65900)); truthy(t100893) ? t100893 : get(D10_49978, NM(2607), SITE(65901)); }); })) ? (truthy(get(D10_49978, NM(2033), SITE(65899))) ? ({ const Value t100892[] = {Value(0.5), Value(0.9), Value(shine5_49995)}; call(G.mix_130, undefined, t100892, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_49998 = Jmax(air_49996, num(self2_49997)); Value last4_49999 = (night11_49994 ? ({ const Value t100895[] = {Value(unlit2_49998), Value(1.0), Value((truthy(get(D10_49978, NM(2033), SITE(65902))) ? 0.0 : shine5_49995))}; call(G.mix_130, undefined, t100895, uint32_t(3)); }) : Value(1.0)); double first3_50000 = ((night11_49994 && !truthy(get(D10_49978, NM(2033), SITE(65903)))) ? Jmin(1.0, (num(({ const Value t100896[] = {Value(unlit2_49998), Value(Jmax(air_49996, 0.02)), Value(shine5_49995)}; call(G.mix_130, undefined, t100896, uint32_t(3)); })) / num(last4_49999))) : 1.0);
Value dim15_50001 = Value(function(w7154, "dim15", 1, {A3_49992, x_49977, self}, 2));
if (night11_49994) {
{
(void)({ const Value t100897[] = {Value(first3_50000)}; call(dim15_50001, undefined, t100897, uint32_t(1)); });
if (((shine5_49995 > 0.01) && !truthy(get(D10_49978, NM(2033), SITE(65904))))) {
(void)({ const Value t100898 = self; ({ const Value t100899[] = {x_49977, D10_49978, S37_49979, L3_49990, get(A3_49992, NM(146), SITE(65905)), Value(shine5_49995), get(A3_49992, NM(202), SITE(65906))}; invoke(t100898, NM(269), SITE(65907), t100899, uint32_t(7)); }); });
}
}
}
double sw_50002 = (less(get(self, NM(773), SITE(65909)), Value(0.3), 1) ? std::sin(({ Value t100901 = ({ const Value t100900[] = {Value(((1.5 - num(get(self, NM(773), SITE(65908)))) / 1.2))}; call(G.clamp2_128, undefined, t100900, uint32_t(1)); }); (num(t100901) * G.PI_126); })) : 0.0); double aim2_50003 = ({ Value t100903 = ({ const Value t100902 = get(t_49974, NM(0), SITE(65910)); truthy(t100902) ? t100902 : Value(0.0); }); Jmax(num(t100903), (sw_50002 * num(get(S37_49979, NM(251), SITE(65911))))); }); bool test_50004 = (on13_49991 && less(get(self, NM(773), SITE(65912)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_49978, NM(2578), SITE(65913)))), TX(1839))) {
{
if (({ Value t100908 = ({ const Value t100904 = self; const Value t100906 = get(t100904, NM(2077), SITE(65914)); const Value t100907 = add(t100906, dt_49976); set(t100904, NM(2077), t100907, SITE(65915)); t100907; }); less(t100908, Value(((1.0 / num(get(D10_49978, NM(2578), SITE(65916)))) - 0.002)), 3); })) {
{
(void)({ const double t100909 = 0.0; set(self, NM(2077), Value(t100909), SITE(65917)); t100909; });
(void)({ const double t100910 = aim2_50003; set(self, NM(1482), Value(t100910), SITE(65918)); t100910; });
}
}
(void)({ const Value t100911 = get(self, NM(1482), SITE(65919)); set(self, NM(146), t100911, SITE(65920)); t100911; });
}
} else {
if (less(dt_49976, Value(0.12), 1)) {
{
(void)({ const double t100912 = aim2_50003; set(self, NM(146), Value(t100912), SITE(65921)); t100912; });
(void)({ const double t100913 = 0.0; set(self, NM(2613), Value(t100913), SITE(65922)); t100913; });
}
} else {
{
const Value t100916 = listOf(({ const Value t100915 = ({ Value t100914 = G.MOVE_169; element(t100914, get(D10_49978, NM(2578), SITE(65923))); }); truthy(t100915) ? t100915 : get(G.MOVE_169, NM(441), SITE(65924)); })); Value q2_50023 = element(t100916, 0.0); Value z_50024 = element(t100916, 1.0); Value wob_50025 = element(t100916, 2.0); double m3_50026 = std::ceil((num(dt_49976) / 0.006)); double e_50027 = (num(dt_49976) / m3_50026);
{ double i_50028 = 0.0;
for (; (i_50028 < m3_50026); (i_50028 = (i_50028 + 1.0))) {
{
(void)({ const Value t100918 = self; const Value t100920 = get(t100918, NM(2613), SITE(65925)); const Value t100921 = add(t100920, Value((({ double t100924 = ({ double t100922 = (num(q2_50023) * num(q2_50023)); (t100922 * (aim2_50003 - num(get(self, NM(146), SITE(65926))))); }); (t100924 - ({ double t100923 = ((2.0 * num(z_50024)) * num(q2_50023)); (t100923 * num(get(self, NM(2613), SITE(65927)))); })); }) * e_50027))); set(t100918, NM(2613), t100921, SITE(65928)); t100921; });
(void)({ const Value t100925 = self; const Value t100927 = get(t100925, NM(146), SITE(65929)); const Value t100928 = add(t100927, Value((num(get(self, NM(2613), SITE(65930))) * e_50027))); set(t100925, NM(146), t100928, SITE(65931)); t100928; });
}
} }
if (!(std::fabs(num(get(self, NM(146), SITE(65932)))) < 1000000.0)) {
{
(void)({ const double t100929 = aim2_50003; set(self, NM(146), Value(t100929), SITE(65933)); t100929; });
(void)({ const double t100930 = 0.0; set(self, NM(2613), Value(t100930), SITE(65934)); t100930; });
}
}
(void)({ const Value t100932 = add(({ const Value t100931 = get(self, NM(1173), SITE(65935)); truthy(t100931) ? t100931 : Value(0.0); }), dt_49976); set(self, NM(1173), t100932, SITE(65936)); t100932; });
(void)({ const double t100938 = (truthy(({ const Value t100937 = wob_50025; !truthy(t100937) ? t100937 : get(t_49974, NM(2391), SITE(65941)); })) ? ({ double t100936 = ({ double t100934 = ((num(wob_50025) * num(get(S37_49979, NM(251), SITE(65937)))) * 0.0028); (t100934 * ({ double t100933 = std::sin((num(get(self, NM(1173), SITE(65938))) * 41.0)); (t100933 + std::sin((num(get(self, NM(1173), SITE(65939))) * 67.0))); })); }); (t100936 * num(({ const Value t100935[] = {Value((1.4 - ((aim2_50003 / num(get(S37_49979, NM(24), SITE(65940)))) * 1.6)))}; call(G.clamp2_128, undefined, t100935, uint32_t(1)); }))); }) : 0.0); set(self, NM(2619), Value(t100938), SITE(65942)); t100938; });
}
}
}
double rpm_50005 = Jmax(0.0, num(({ Value t100940 = get(self, NM(146), SITE(65943)); add(t100940, ({ const Value t100939 = get(self, NM(2619), SITE(65944)); truthy(t100939) ? t100939 : Value(0.0); })); })));
if (less(Value(rpm_50005), get(self, NM(447), SITE(65945)), 1)) {
{
(void)({ const double t100941 = rpm_50005; set(self, NM(447), Value(t100941), SITE(65946)); t100941; });
(void)({ const double t100942 = 1.4; set(self, NM(2612), Value(t100942), SITE(65947)); t100942; });
}
} else {
if ((({ const Value t100943 = self; const Value t100945 = get(t100943, NM(2612), SITE(65948)); const double t100946 = (num(t100945) - num(dt_49976)); set(t100943, NM(2612), Value(t100946), SITE(65949)); t100946; }) < 0.0)) {
(void)({ const Value t100947 = self; const Value t100949 = get(t100947, NM(447), SITE(65950)); const Value t100950 = add(t100949, Value(({ double t100951 = (rpm_50005 - num(get(self, NM(447), SITE(65951)))); (t100951 * Jmin(1.0, (num(dt_49976) * 3.0))); }))); set(t100947, NM(447), t100950, SITE(65952)); t100950; });
}
}
(void)({ const Value t100952 = self; const Value t100954 = get(t100952, NM(391), SITE(65953)); const Value t100955 = add(t100954, Value(((({ double t100957 = Jmin(((num(({ const Value t100956 = get(t_49974, NM(0), SITE(65954)); truthy(t100956) ? t100956 : Value(0.0); })) / 60.0) * num(dt_49976)), 0.4); (t100957 * G.TAU2_127); }) / 40.0) * 6.0))); set(t100952, NM(391), t100955, SITE(65955)); t100955; });
(void)({ const Value t100958 = self; const Value t100960 = get(t100958, NM(983), SITE(65956)); const Value t100961 = add(t100960, dt_49976); set(t100958, NM(983), t100961, SITE(65957)); t100961; });
bool flash4_50006 = (Jmod(double(i32((num(get(self, NM(983), SITE(65958))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_50007 = ({ const Value t100962 = get(get(self, NM(1072), SITE(65959)), NM(684), SITE(65960)); !truthy(t100962) ? t100962 : Value(equal(get(t_49974, NM(38), SITE(65961)), Value((-1.0)))); }); Value dark5_50008 = ({ const bool t100964 = !on13_49991; !t100964 ? Value(t100964) : ({ const Value t100963 = get(D10_49978, NM(2607), SITE(65962)); truthy(t100963) ? t100963 : get(D10_49978, NM(2033), SITE(65963)); }); });
Value gear_50009 = (equal(get(t_49974, NM(38), SITE(65968)), Value((-1.0))) ? (truthy(get(get(self, NM(1072), SITE(65964)), NM(684), SITE(65965))) ? TX(379) : TX(17)) : (!truthy(get(t_49974, NM(38), SITE(65967))) ? TX(18) : Value(toStr(get(t_49974, NM(38), SITE(65966)))))); double speed_50010 = (truthy(prop2_50007) ? (Jround((num(({ const Value t100965 = get(self, NM(915), SITE(65969)); ({ const Value t100966[] = {TX(1837), ({ const Value t100967 = get(t_49974, NM(0), SITE(65970)); truthy(t100967) ? t100967 : Value(0.0); }), get(S37_49979, NM(251), SITE(65971)), Value(0.0)}; invoke(t100965, NM(54), SITE(65972), t100966, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t100968 = get(self, NM(915), SITE(65973)); ({ const Value t100969[] = {TX(1692), Value(({ Value t100971 = ({ const Value t100970 = get(t_49974, NM(1907), SITE(65974)); truthy(t100970) ? t100970 : Value(0.0); }); (num(t100971) * num(get(G.U_21, NM(164), SITE(65975)))); })), Value(300.0), Value(0.0)}; invoke(t100968, NM(54), SITE(65976), t100969, uint32_t(4)); }); })))));
Value Q6_50011 = ({ const Value t100973 = self; Value t100972 = get(t100973, NM(726), SITE(65977)); if (!truthy(t100972)) { t100972 = Value(object()); set(t100973, NM(726), t100972, SITE(65978)); } t100972; });
for (Walk t100974(listed({listed({TX(5148), Value(0.0), Value(9.0)}), listed({TX(5146), Value(20.0), Value(5.0)}), listed({TX(5150), Value(20.0), Value(5.0)}), listed({TX(5141), Value(0.0), Value(4.0)}), listed({TX(1541), Value(0.0), Value(22.0)}), listed({TX(4974), Value((-1.0)), Value(22.0)})})); t100974.next();) { const Value t100975 = listOf(t100974.now()); Value k0_50029 = element(t100975, 0.0); Value rest5_50030 = element(t100975, 1.0); Value q2_50031 = element(t100975, 2.0);
{
Value to2_50032 = (on13_49991 ? ({ const Value t100976 = element(t_49974, k0_50029); !t100976.none() ? t100976 : rest5_50030; }) : rest5_50030);
(void)({ const Value t100980 = (({ Value t100979 = element(Q6_50011, k0_50029); equal(t100979, ({ 0.0; undefined; })); }) ? to2_50032 : ({ Value t100978 = element(Q6_50011, k0_50029); add(t100978, Value(({ double t100977 = (num(to2_50032) - num(element(Q6_50011, k0_50029))); (t100977 * Jmin(1.0, (num(dt_49976) * num(q2_50031)))); }))); })); put(Q6_50011, k0_50029, t100980); t100980; });
}
}
Value v_50012 = made(SHAPE(1247), {({ Obj* t100981 = object(3); copyInto(t100981, t_49974); copyInto(t100981, Q6_50011); t100981->put(NM(722), (on13_49991 ? ({ const Value t100982 = get(t_49974, NM(722), SITE(65979)); truthy(t100982) ? t100982 : Value(0.0); }) : Value(0.0))); Value{t100981}; }), dt_49976, Value(on13_49991), Value((test_50004 && !!truthy(get(D10_49978, NM(2607), SITE(65980))))), Value(rpm_50005), Value((rpm_50005 > (num(red_49980) * 1.005))), Value(std::fabs(num(({ const Value t100983 = get(t_49974, NM(1907), SITE(65981)); truthy(t100983) ? t100983 : Value(0.0); })))), (truthy(({ const Value t100985 = dark5_50008; truthy(t100985) ? t100985 : none2_49988; })) ? TX(2) : (truthy(({ const bool t100984 = test_50004; !t100984 ? Value(t100984) : get(D10_49978, NM(2607), SITE(65982)); })) ? TX(5239) : gear_50009)), (truthy(({ const Value t100987 = dark5_50008; truthy(t100987) ? t100987 : quiet4_49986; })) ? TX(2) : (truthy(({ const bool t100986 = test_50004; !t100986 ? Value(t100986) : get(D10_49978, NM(2607), SITE(65983)); })) ? TX(5186) : Value(speed_50010))), (truthy(quiet4_49986) ? TX(2) : (truthy(prop2_50007) ? TX(5160) : get(G.U_21, NM(146), SITE(65984)))), (truthy(dark5_50008) ? TX(2) : (truthy(({ const bool t100990 = test_50004; !t100990 ? Value(t100990) : get(D10_49978, NM(2607), SITE(65988)); })) ? TX(5185) : Value((Jround((num(({ const Value t100988 = get(self, NM(915), SITE(65985)); ({ const Value t100989[] = {TX(5199), Value(rpm_50005), get(S37_49979, NM(251), SITE(65986)), Value(0.0)}; invoke(t100988, NM(54), SITE(65987), t100989, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7156, "ink", 2, {t_49974}, 2)), Value(function(w7157, "lit", 1, {Value(on13_49991), Value(test_50004), Value(rpm_50005)}, 2)), Value(less(lengthOf(get(L3_49990, NM(2616), SITE(65989)), SITE(65990)), Value(1.0), 1)), Value((equal(kind3_49983, TX(1170)) && (test_50004 || (on13_49991 && ({ Value t100991 = get(t_49974, NM(0), SITE(65991)); less(t100991, Value((num(best2_49985) * 0.985)), 1); }))))), (equal(kind3_49983, TX(1170)) ? (test_50004 ? Value(1.0) : ({ const Value t100992[] = {Value((((num(get(t_49974, NM(0), SITE(65992))) / num(best2_49985)) - 0.8) / 0.185))}; call(G.clamp2_128, undefined, t100992, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t100993 = get(v_50012, NM(272), SITE(65993)); set(self, NM(272), t100993, SITE(65994)); t100993; });
Value lit7_50013 = ({ const Value t100994 = get(L3_49990, NM(2616), SITE(65995)); ({ const Value t100995[] = {Value(function(w7158, "", 0, {}, 2))}; invoke(t100994, NM(16), SITE(65996), t100995, uint32_t(1)); }); }); Value said_50014 = (((!truthy(quiet4_49986) && !equal(get(v_50012, NM(38), SITE(65999)), TX(2))) && ({ Value t100996 = Value(toStr(get(v_50012, NM(1045), SITE(66000)))); !equal(t100996, Value(toStr(get(v_50012, NM(38), SITE(66001))))); })) ? made(SHAPE(1248), {Value(toStr(get(v_50012, NM(1045), SITE(65997)))), Value(toStr(get(v_50012, NM(38), SITE(65998)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t100997 = self; ({ const Value t100998[] = {x_49977, L3_49990, Value(function(w7159, "", 2, {x_49977, quiet4_49986, none2_49988, D10_49978, S37_49979, t_49974, o_49975, Value(rpm_50005), Value(on13_49991), L3_49990, v_50012, Value(first3_50000), last4_49999, said_50014, lit7_50013, self}, 2))}; invoke(t100997, NM(1105), SITE(66002), t100998, uint32_t(3)); }); });
if (truthy(said_50014)) {
(void)({ const Value t100999 = listed({Value(!truthy(get(said_50014, NM(2600), SITE(66003)))), Value(!truthy(get(said_50014, NM(2599), SITE(66004))))}); set(self, NM(2603), t100999, SITE(66005)); t100999; });
}
if (less(last4_49999, Value(0.995), 0)) {
{
(void)({ const Value t101000[] = {last4_49999}; call(dim15_50001, undefined, t101000, uint32_t(1)); });
if (truthy(({ const Value t101001 = lit7_50013; ({ const Value t101002[] = {Value(function(w7160, "", 1, {}, 2))}; invoke(t101001, NM(56), SITE(66006), t101002, uint32_t(1)); }); }))) {
(void)({ const Value t101003 = self; ({ const Value t101004[] = {x_49977, L3_49990, Value(function(w7161, "", 2, {last4_49999, x_49977, lit7_50013}, 2))}; invoke(t101003, NM(1105), SITE(66007), t101004, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t101009 = ({ const Value t101008 = ({ const Value t101007 = ({ const Value t101006 = ({ const Value t101005 = get(element(get(L3_49990, NM(2616), SITE(66008)), 0.0), NM(158), SITE(66009)); !truthy(t101005) ? t101005 : Value(!truthy(quiet4_49986)); }); !truthy(t101006) ? t101006 : Value(!equal(get(v_50012, NM(38), SITE(66010)), TX(2))); }); !truthy(t101007) ? t101007 : get(self, NM(2603), SITE(66011)); }); !truthy(t101008) ? t101008 : Value(!truthy(less2_49987)); }); !truthy(t101009) ? t101009 : Value(!truthy(get(G.low_63, NM(2429), SITE(66012)))); }))) {
(void)({ const Value t101010 = self; ({ const Value t101011[] = {x_49977, L3_49990, v_50012}; invoke(t101010, NM(2620), SITE(66013), t101011, uint32_t(3)); }); });
}
if (truthy(({ const bool t101013 = row7_49984; t101013 ? Value(t101013) : ({ const bool t101012 = equal(kind3_49983, TX(1170)); !t101012 ? Value(t101012) : get(element(get(L3_49990, NM(2616), SITE(66014)), 0.0), NM(158), SITE(66015)); }); }))) {
(void)({ const Value t101014 = self; ({ const Value t101015[] = {x_49977, L3_49990, (row7_49984 ? kind3_49983 : TX(1662)), D10_49978, (test_50004 ? Value(1.0) : ({ const Value t101016[] = {Value((((num(get(t_49974, NM(0), SITE(66016))) / num(best2_49985)) - 0.74) / 0.245))}; call(G.clamp2_128, undefined, t101016, uint32_t(1)); })), Value((!test_50004 && ({ Value t101017 = get(t_49974, NM(0), SITE(66017)); less(t101017, Value((num(best2_49985) * 0.985)), 1); }))), Value(flash4_50006), Value(on13_49991)}; invoke(t101014, NM(73), SITE(66018), t101015, uint32_t(8)); }); });
}
if (truthy(get(L3_49990, NM(1041), SITE(66019)))) {
{
const Value t101018 = get(self, NM(78), SITE(66020)); needObject(t101018); Value w_50044 = get(t101018, NM(4), SITE(66021)); Value h4_50045 = get(t101018, NM(203), SITE(66022)); Value G17_50046 = get(L3_49990, NM(1041), SITE(66023)); Value right_50047 = (truthy(get(G17_50046, NM(664), SITE(66025))) ? w_50044 : Value(Jmin(num(w_50044), num(get(G17_50046, NM(76), SITE(66024))))));
if (truthy(({ const bool t101023 = ((on13_49991 && !truthy(get(G17_50046, NM(664), SITE(66026)))) && !truthy(get(G.HUD_66, NM(631), SITE(66027)))); !t101023 ? Value(t101023) : ({ const Value t101022 = get(self, NM(2181), SITE(66028)); truthy(t101022) ? t101022 : ({ Value t101020; t101020 = ({ const Value t101021 = get(self, NM(2603), SITE(66029)); if (t101021.none()) goto L101019; element(t101021, 0.0); }); L101019: t101020; }); }); }))) {
{
bool near13_50049 = (({ Value t101024 = get(S37_49979, NM(2579), SITE(66030)); !equal(t101024, ({ 0.0; undefined; })); }) && (({ Value t101025 = add(get(S37_49979, NM(2579), SITE(66031)), Value(360.0)); (num(t101025) - num(get(S37_49979, NM(2580), SITE(66032)))); }) < 76.0)); double mid5_50050 = (({ Value t101027 = get(S37_49979, NM(2579), SITE(66035)); equal(t101027, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t101026 = get(S37_49979, NM(2579), SITE(66033)); add(t101026, get(S37_49979, NM(2580), SITE(66034))); }), Value(360.0))) / 2.0), 360.0)); double a2_50051 = ((near13_50049 && (std::fabs((mid5_50050 - 180.0)) < 40.0)) ? 180.0 : mid5_50050); double q2_50052 = ((a2_50051 * G.TAU2_127) / 360.0); double R5_50053 = (num(get(L3_49990, NM(221), SITE(66036))) * (near13_50049 ? ((a2_50051 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t101028 = self; ({ const Value t101029[] = {x_49977, gear_50009, add(get(L3_49990, NM(613), SITE(66037)), Value((std::sin(q2_50052) * R5_50053))), Value((num(get(L3_49990, NM(612), SITE(66038))) - (std::cos(q2_50052) * R5_50053))), (truthy(get(t_49974, NM(2456), SITE(66041))) ? get(G.C_30, NM(32), SITE(66039)) : get(G.C_30, NM(39), SITE(66040))), Value((near13_50049 ? 10.0 : 13.0))}; invoke(t101028, NM(2621), SITE(66042), t101029, uint32_t(6)); }); });
}
}
(void)({ const bool t101030 = true; set(self, NM(2549), Value(t101030), SITE(66043)); t101030; });
(void)({ const Value t101031 = TX(1951); set(x_49977, NM(37), t101031, SITE(66044)); t101031; });
(void)({ const double t101033 = (truthy(({ const Value t101032 = get(G17_50046, NM(664), SITE(66047)); !truthy(t101032) ? t101032 : Value(!truthy(get(G.HUD_66, NM(216), SITE(66048)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(66045)), NM(248), SITE(66046))))); set(x_49977, NM(25), Value(t101033), SITE(66049)); t101033; });
Value n3_50048 = element(({ const Value t101034[] = {get(get(self, NM(78), SITE(66050)), NM(350), SITE(66051)), Value((num(h4_50045) - 6.0))}; call(G.nook_68, undefined, t101034, uint32_t(2)); }), 0.0);
(void)({ const Value t101035 = self; ({ const Value t101036[] = {x_49977, t_49974, n3_50048, Value((num(h4_50045) - 3.5)), Value((num((truthy(get(G17_50046, NM(664), SITE(66053))) ? add(get(G17_50046, NM(115), SITE(66052)), Value(4.0)) : right_50047)) - num(n3_50048)))}; invoke(t101035, NM(2622), SITE(66054), t101036, uint32_t(5)); }); });
(void)({ const double t101037 = (truthy(get(G17_50046, NM(664), SITE(66056))) ? (-6.0) : (num(get(G17_50046, NM(7), SITE(66055))) - 6.0)); set(self, NM(1341), Value(t101037), SITE(66057)); t101037; });
(void)({ const Value t101038 = (truthy(get(G17_50046, NM(664), SITE(66059))) ? add(get(G17_50046, NM(115), SITE(66058)), Value(6.0)) : add(right_50047, Value(6.0))); set(self, NM(2551), t101038, SITE(66060)); t101038; });
(void)({ const Value t101039 = self; ({ const Value t101040[] = {x_49977, t_49974, made(SHAPE(1249), {Value((truthy(get(G17_50046, NM(664), SITE(66063))) ? 14.0 : ({ double t101041 = (num(h4_50045) - (truthy(get(G17_50046, NM(2543), SITE(66061))) ? 122.0 : 110.0)); (t101041 - num(get(G.HUD_66, NM(1778), SITE(66062)))); })))}), Value(1.0)}; invoke(t101039, NM(550), SITE(66064), t101040, uint32_t(4)); }); });
(void)({ const Value t101042 = TX(113); set(x_49977, NM(37), t101042, SITE(66065)); t101042; });
(void)({ const double t101043 = 0.0; set(x_49977, NM(25), Value(t101043), SITE(66066)); t101043; });
return undefined;
}
}
(void)({ const Value t101046 = ({ const Value t101045 = ({ const Value t101044 = get(self, NM(917), SITE(66067)); truthy(t101044) ? t101044 : Value(less(get(G.EYE_105, NM(132), SITE(66068)), Value(0.5), 1)); }); truthy(t101045) ? t101045 : Value(less(get(G.HUD_66, NM(249), SITE(66069)), Value(0.0), 1)); }); set(self, NM(2549), t101046, SITE(66070)); t101046; });
if (truthy(get(self, NM(917), SITE(66071)))) {
(void)({ const Value t101047 = self; ({ const Value t101048[] = {x_49977, t_49974}; invoke(t101047, NM(493), SITE(66072), t101048, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(305), SITE(66073)))) {
{
if ((!truthy(get(self, NM(2549), SITE(66074))) || less(get(t_49974, NM(1917), SITE(66075)), Value(99.5), 0))) {
(void)({ const Value t101049 = self; ({ const Value t101050[] = {x_49977, Value(({ Value t101051 = get(L3_49990, NM(613), SITE(66076)); (num(t101051) - num(get(L3_49990, NM(371), SITE(66077)))); })), get(L3_49990, NM(13), SITE(66078)), TX(5189), ({ const Value t101052 = get(t_49974, NM(1917), SITE(66079)); !t101052.none() ? t101052 : Value(100.0); }), Value(0.0)}; invoke(t101049, NM(2550), SITE(66080), t101050, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2549), SITE(66081))) || less(get(t_49974, NM(1924), SITE(66082)), Value(99.5), 0))) {
(void)({ const Value t101053 = self; ({ const Value t101054[] = {x_49977, ({ Value t101055 = get(L3_49990, NM(613), SITE(66083)); add(t101055, get(L3_49990, NM(371), SITE(66084))); }), get(L3_49990, NM(13), SITE(66085)), TX(5190), ({ const Value t101056 = get(t_49974, NM(1924), SITE(66086)); !t101056.none() ? t101056 : Value(100.0); }), Value(1.0)}; invoke(t101053, NM(2550), SITE(66087), t101054, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t101057 = self; ({ const Value t101058[] = {x_49977, t_49974, L3_49990, Value(less(get(self, NM(773), SITE(66088)), Value(0.0), 1))}; invoke(t101057, NM(288), SITE(66089), t101058, uint32_t(4)); }); });
(void)({ const Value t101059 = self; ({ const Value t101060[] = {x_49977, t_49974, L3_49990}; invoke(t101059, NM(550), SITE(66090), t101060, uint32_t(3)); }); });
return undefined;
}
// function 7856
Value w7249(const Call& c) { (void)c;     Value c2_50441 = c[0]; 
return Value((!truthy(get(c2_50441, NM(719), SITE(66818))) && (equal(get(c2_50441, NM(164), SITE(66819)), TX(5200)) || equal(get(c2_50441, NM(164), SITE(66820)), TX(41)))));
}
// function 7933
Value w7270(const Call& c) { (void)c;     Value c2_50509 = c[0]; 
return ({ const bool t101978 = (equal(get(c2_50509, NM(164), SITE(66992)), TX(6481)) || equal(get(c2_50509, NM(164), SITE(66993)), TX(6482))); t101978 ? Value(t101978) : get(c2_50509, NM(2607), SITE(66994)); });
}
// mixed 7994
Value f7278(Value day17_50542, Value night11_50543, Value tone3_50533, Value glow4_50534) { Globals& G = *now_; 
Value q2_50544 = ({ const Value t102131[] = {({ const Value t102132[] = {day17_50542}; call(G.rgb_184, undefined, t102132, uint32_t(1)); })}; call(tone3_50533, undefined, t102131, uint32_t(1)); });
if ((!truthy(night11_50543) || less(glow4_50534, Value(0.02), 0))) {
return q2_50544;
}
Value n3_50545 = ({ const Value t102133[] = {night11_50543}; call(G.rgb_184, undefined, t102133, uint32_t(1)); });
return ({ const Value t102134 = q2_50544; ({ const Value t102135[] = {Value(function(w7279, "", 2, {n3_50545, glow4_50534}, 2))}; invoke(t102134, NM(16), SITE(67163), t102135, uint32_t(1)); }); });
}
// function 8243
Value w7306(const Call& c) { (void)c;   const Value v_50733 = c.fn->held_()[0];  Value q2_50736 = c[0]; 
return Value(equal(element(q2_50736, 0.0), v_50733));
}
// rgb2 8814
Value w7382(const Call& c) { (void)c;     Value c2_50972 = c[0]; Value a2_50973 = c[1]; 
return glue({TX(94), Value(double(i32(num(element(c2_50972, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50972, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_50972, 2.0))) | i32(0.0))), TX(1), a2_50973, TX(22)});
}
// id 9665
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value p_51513 = c[0]; 
return ({ const Value t104290[] = {Value((Jround((num(p_51513) * 58.2)) * 100.0)), TX(2873)}; call(G.dots_339, undefined, t104290, uint32_t(2)); });
}
// wearAt 9751
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value w_51547 = c[0]; Value X_51548 = c[1]; 
Value t_51549 = ({ const Value t104333[] = {w_51547, X_51548}; call(G.typeAt_337, undefined, t104333, uint32_t(2)); }); Value k_51550 = ({ const Value t104334[] = {get(get(w_51547, NM(79), SITE(69016)), NM(50), SITE(69017)), t_51549}; call(G.peopleOf_333, undefined, t104334, uint32_t(2)); }); Value c2_51551 = element(G.CITY_357, t_51549);
Value n3_51552 = (truthy(({ const Value t104337 = c2_51551; !truthy(t104337) ? t104337 : ({ const Value t104335 = c2_51551; ({ const Value t104336[] = {k_51550}; invoke(t104335, NM(380), SITE(69018), t104336, uint32_t(1)); }); }); })) ? c2_51551 : k_51550);
return (truthy(element(G.WEAR_355, n3_51552)) ? n3_51552 : TX(2));
}
// kids 11384
Value w7547(const Call& c) { (void)c;     Value K_51786 = c[0]; Value i_51787 = c[1]; Value o_51788 = c[2]; 
return ({ Obj* t104652 = object(3); copyInto(t104652, ({ const Value t104653 = K_51786; ({ const Value t104654[] = {i_51787}; invoke(t104653, NM(379), SITE(69258), t104654, uint32_t(1)); }); })); t104652->put(NM(164), Value(0.7)); copyInto(t104652, o_51788); Value{t104652}; });
}
// fill 11703
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51855 = c[0]; Value r_51856 = c[1]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_51855, ({ 0.0; undefined; }))) {
return (equal(r_51856, ({ 0.0; undefined; })) ? ({ const Value t104748 = get(G.P2_472, NM(182), SITE(69315)); ({ const Value t104749[] = {self, q2_51855}; invoke(t104748, NM(237), SITE(69316), t104749, uint32_t(2)); }); }) : ({ const Value t104750 = get(G.P2_472, NM(182), SITE(69317)); ({ const Value t104751[] = {self, q2_51855, r_51856}; invoke(t104750, NM(237), SITE(69318), t104751, uint32_t(3)); }); }));
}
(void)({ const Value t104752 = get(G.P2_472, NM(182), SITE(69319)); ({ const Value t104753[] = {self}; invoke(t104752, NM(237), SITE(69320), t104753, uint32_t(1)); }); });
if ((!truthy(G.off_480) && ({ Value t104754 = G.x1_477; less(t104754, G.x0_475, 1); }))) {
(void)f179(false);
}
return undefined;
}
// arcTo 11722
Value w7567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51859 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104763 = get(G.P2_472, NM(2602), SITE(69329)); ({ const Value t104764[] = {self, l_51859}; invoke(t104763, NM(239), SITE(69330), t104764, uint32_t(2)); }); });
return undefined;
}
// pick 11925
Value w7581(const Call& c) { (void)c;     Value r_51892 = c[0]; const Value t104808 = listOf(c[1]); Value a2_51893 = element(t104808, 0.0); Value b_51894 = element(t104808, 1.0); 
return add(a2_51893, Value(((num(b_51894) - num(a2_51893)) * num(r_51892))));
}
// arches 13259
Value w7698(const Call& c) { (void)c;     Value P15_52583 = c[0]; Value l_52584 = c[1]; Value q2_52585 = c[2]; 
const Value t106476 = P15_52583; needObject(t106476); Value c2_52586 = get(t106476, NM(160), SITE(70482));
(void)({ const Value t106477 = c2_52586; invoke(t106477, NM(180), SITE(70483), nullptr, uint32_t(0)); });
for (Walk t106478(l_52584); t106478.next();) { const Value t106479 = listOf(t106478.now()); Value a2_52587 = element(t106479, 0.0); Value b_52588 = element(t106479, 1.0); Value w_52589 = element(t106479, 2.0); Value h4_52590 = element(t106479, 3.0);
{
(void)({ const Value t106480 = c2_52586; ({ const Value t106481[] = {({ const Value t106482 = P15_52583; ({ const Value t106483[] = {a2_52587}; invoke(t106482, NM(114), SITE(70484), t106483, uint32_t(1)); }); }), ({ const Value t106484 = P15_52583; ({ const Value t106485[] = {b_52588}; invoke(t106484, NM(271), SITE(70485), t106485, uint32_t(1)); }); })}; invoke(t106480, NM(187), SITE(70486), t106481, uint32_t(2)); }); });
(void)({ const Value t106486 = c2_52586; ({ const Value t106487[] = {({ const Value t106488 = P15_52583; ({ const Value t106489[] = {a2_52587}; invoke(t106488, NM(114), SITE(70487), t106489, uint32_t(1)); }); }), ({ const Value t106490 = P15_52583; ({ const Value t106491[] = {add(b_52588, Value((num(h4_52590) * 0.72)))}; invoke(t106490, NM(271), SITE(70488), t106491, uint32_t(1)); }); })}; invoke(t106486, NM(186), SITE(70489), t106487, uint32_t(2)); }); });
(void)({ const Value t106492 = c2_52586; ({ const Value t106493[] = {({ const Value t106494 = P15_52583; ({ const Value t106495[] = {add(a2_52587, Value((num(w_52589) * 0.06)))}; invoke(t106494, NM(114), SITE(70490), t106495, uint32_t(1)); }); }), ({ const Value t106496 = P15_52583; ({ const Value t106497[] = {add(b_52588, Value((num(h4_52590) * 0.92)))}; invoke(t106496, NM(271), SITE(70491), t106497, uint32_t(1)); }); }), ({ const Value t106498 = P15_52583; ({ const Value t106499[] = {add(a2_52587, Value((num(w_52589) / 2.0)))}; invoke(t106498, NM(114), SITE(70492), t106499, uint32_t(1)); }); }), ({ const Value t106500 = P15_52583; ({ const Value t106501[] = {add(b_52588, h4_52590)}; invoke(t106500, NM(271), SITE(70493), t106501, uint32_t(1)); }); })}; invoke(t106492, NM(243), SITE(70494), t106493, uint32_t(4)); }); });
(void)({ const Value t106502 = c2_52586; ({ const Value t106503[] = {({ const Value t106504 = P15_52583; ({ const Value t106505[] = {add(a2_52587, Value((num(w_52589) * 0.94)))}; invoke(t106504, NM(114), SITE(70495), t106505, uint32_t(1)); }); }), ({ const Value t106506 = P15_52583; ({ const Value t106507[] = {add(b_52588, Value((num(h4_52590) * 0.92)))}; invoke(t106506, NM(271), SITE(70496), t106507, uint32_t(1)); }); }), ({ const Value t106508 = P15_52583; ({ const Value t106509[] = {add(a2_52587, w_52589)}; invoke(t106508, NM(114), SITE(70497), t106509, uint32_t(1)); }); }), ({ const Value t106510 = P15_52583; ({ const Value t106511[] = {add(b_52588, Value((num(h4_52590) * 0.72)))}; invoke(t106510, NM(271), SITE(70498), t106511, uint32_t(1)); }); })}; invoke(t106502, NM(243), SITE(70499), t106503, uint32_t(4)); }); });
(void)({ const Value t106512 = c2_52586; ({ const Value t106513[] = {({ const Value t106514 = P15_52583; ({ const Value t106515[] = {add(a2_52587, w_52589)}; invoke(t106514, NM(114), SITE(70500), t106515, uint32_t(1)); }); }), ({ const Value t106516 = P15_52583; ({ const Value t106517[] = {b_52588}; invoke(t106516, NM(271), SITE(70501), t106517, uint32_t(1)); }); })}; invoke(t106512, NM(186), SITE(70502), t106513, uint32_t(2)); }); });
(void)({ const Value t106518 = c2_52586; invoke(t106518, NM(185), SITE(70503), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106521 = ({ const Value t106519 = P15_52583; ({ const Value t106520[] = {q2_52585}; invoke(t106519, NM(194), SITE(70504), t106520, uint32_t(1)); }); }); set(c2_52586, NM(27), t106521, SITE(70505)); t106521; });
(void)({ const Value t106522 = c2_52586; invoke(t106522, NM(182), SITE(70506), nullptr, uint32_t(0)); });
return undefined;
}
// poly2 13586
Value f7734(Value l_52754, Value q2_52755, Value line9_52756, Value c2_52729, Value K_52725) { if (missing(line9_52756)) line9_52756 = Value(true); 
(void)({ const Value t106959 = c2_52729; invoke(t106959, NM(180), SITE(70809), nullptr, uint32_t(0)); });
(void)({ const Value t106960 = l_52754; ({ const Value t106961[] = {Value(function(w7735, "", 2, {c2_52729}, 2))}; invoke(t106960, NM(21), SITE(70810), t106961, uint32_t(1)); }); });
(void)({ const Value t106962 = c2_52729; invoke(t106962, NM(185), SITE(70811), nullptr, uint32_t(0)); });
(void)({ const Value t106963 = q2_52755; set(c2_52729, NM(27), t106963, SITE(70812)); t106963; });
(void)({ const Value t106964 = c2_52729; invoke(t106964, NM(182), SITE(70813), nullptr, uint32_t(0)); });
if (truthy(line9_52756)) {
{
(void)({ const Value t106967 = ({ const Value t106965 = K_52725; ({ const Value t106966[] = {get(K_52725, NM(49), SITE(70814)), Value(0.5)}; invoke(t106965, NM(263), SITE(70815), t106966, uint32_t(2)); }); }); set(c2_52729, NM(179), t106967, SITE(70816)); t106967; });
(void)({ const double t106968 = 0.8; set(c2_52729, NM(183), Value(t106968), SITE(70817)); t106968; });
(void)({ const Value t106969 = c2_52729; invoke(t106969, NM(184), SITE(70818), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edged 14060
Value w7796(const Call& c) { (void)c;     Value B13_52979 = c[0]; Value t_52980 = c[1]; Value x_52981 = c[2]; Value y_52982 = c[3]; Value h4_52983 = c[4]; Value col_52984 = c[5]; 
double e_52985 = (num(h4_52983) * 0.07);
for (Walk t107507(listed({listed({Value((-e_52985)), Value(0.0)}), listed({Value(e_52985), Value(0.0)}), listed({Value(0.0), Value((-e_52985))}), listed({Value(0.0), Value(e_52985)})})); t107507.next();) { const Value t107508 = listOf(t107507.now()); Value u_52986 = element(t107508, 0.0); Value v_52987 = element(t107508, 1.0);
(void)({ const Value t107509 = B13_52979; ({ const Value t107510[] = {t_52980, add(x_52981, u_52986), add(y_52982, v_52987), h4_52983, col_52984, Value(700.0), TX(11)}; invoke(t107509, NM(39), SITE(71188), t107510, uint32_t(7)); }); });
}
return undefined;
}
// function 15165
Value w7921(const Call& c) { (void)c;   const Value r_53616 = c.fn->held_()[0];  Value q2_53655 = c[0]; 
return Value(({ double t109316 = (num(element(q2_53655, 1.0)) - 10.0); (t109316 - (11.0 * num(({ const Value t109315[] = {Value(60.0), Value(Jround(num(element(q2_53655, 0.0))))}; call(r_53616, undefined, t109315, uint32_t(2)); })))); }));
}
// krampus 16049
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value K_54005 = c[0]; Value q2_54006 = c[1]; Value T5_54007 = c[2]; 
{ double j_54011 = 0.0;
for (; (j_54011 < 5.0); (j_54011 = (j_54011 + 1.0))) {
{
Value X_54012 = ({ Value t110554 = ({ Value t110552 = get(q2_54006, NM(78), SITE(73285)); add(t110552, Value(((j_54011 - 2.0) * 1.7))); }); add(t110554, Value((0.5 * std::sin(({ double t110553 = (num(get(K_54005, NM(154), SITE(73286))) * 1.4); (t110553 + (j_54011 * 2.0)); }))))); }); const Value t110557 = listOf(({ const Value t110555 = T5_54007; ({ const Value t110556[] = {X_54012}; invoke(t110555, NM(54), SITE(73287), t110556, uint32_t(1)); }); })); Value x2_54013 = element(t110557, 0.0); Value y2_54014 = element(t110557, 1.0); const Value t110558 = K_54005; needObject(t110558); Value c3_54015 = get(t110558, NM(160), SITE(73288)); const Value t110559 = T5_54007; needObject(t110559); Value m3_54016 = get(t110559, NM(265), SITE(73289));
(void)({ const Value t110560 = K_54005; ({ const Value t110561[] = {X_54012, get(q2_54006, NM(139), SITE(73290)), made(SHAPE(1322), {TX(6664), TX(6681), TX(1489), Value(({ double t110562 = (num(get(K_54005, NM(154), SITE(73291))) * 5.0); (t110562 + j_54011); })), Value(((std::sin(({ double t110563 = (num(get(K_54005, NM(154), SITE(73292))) * 0.7); (t110563 + j_54011); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t110560, NM(157), SITE(73293), t110561, uint32_t(3)); }); });
(void)({ const Value t110566 = ({ const Value t110564 = T5_54007; ({ const Value t110565[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t110564, NM(182), SITE(73294), t110565, uint32_t(1)); }); }); set(c3_54015, NM(179), t110566, SITE(73295)); t110566; });
(void)({ const double t110567 = Jmax(1.0, (0.07 * num(m3_54016))); set(c3_54015, NM(183), Value(t110567), SITE(73296)); t110567; });
(void)({ const Value t110568 = c3_54015; invoke(t110568, NM(180), SITE(73297), nullptr, uint32_t(0)); });
(void)({ const Value t110569 = c3_54015; ({ const Value t110570[] = {Value((num(x2_54013) - (0.07 * num(m3_54016)))), Value((num(y2_54014) - (1.64 * num(m3_54016))))}; invoke(t110569, NM(187), SITE(73298), t110570, uint32_t(2)); }); });
(void)({ const Value t110571 = c3_54015; ({ const Value t110572[] = {Value((num(x2_54013) - (0.26 * num(m3_54016)))), Value((num(y2_54014) - (1.86 * num(m3_54016)))), Value((num(x2_54013) - (0.14 * num(m3_54016)))), Value((num(y2_54014) - (2.14 * num(m3_54016))))}; invoke(t110571, NM(243), SITE(73299), t110572, uint32_t(4)); }); });
(void)({ const Value t110573 = c3_54015; ({ const Value t110574[] = {add(x2_54013, Value((0.09 * num(m3_54016)))), Value((num(y2_54014) - (1.64 * num(m3_54016))))}; invoke(t110573, NM(187), SITE(73300), t110574, uint32_t(2)); }); });
(void)({ const Value t110575 = c3_54015; ({ const Value t110576[] = {add(x2_54013, Value((0.28 * num(m3_54016)))), Value((num(y2_54014) - (1.86 * num(m3_54016)))), add(x2_54013, Value((0.16 * num(m3_54016)))), Value((num(y2_54014) - (2.14 * num(m3_54016))))}; invoke(t110575, NM(243), SITE(73301), t110576, uint32_t(4)); }); });
(void)({ const Value t110577 = c3_54015; invoke(t110577, NM(184), SITE(73302), nullptr, uint32_t(0)); });
}
} }
const Value t110580 = listOf(({ const Value t110578 = T5_54007; ({ const Value t110579[] = {add(get(q2_54006, NM(78), SITE(73303)), Value(5.0))}; invoke(t110578, NM(54), SITE(73304), t110579, uint32_t(1)); }); })); Value x_54008 = element(t110580, 0.0); Value y_54009 = element(t110580, 1.0); const Value t110581 = K_54005; needObject(t110581); Value c2_54010 = get(t110581, NM(160), SITE(73305));
if (less(get(get(K_54005, NM(192), SITE(73306)), NM(224), SITE(73307)), Value(0.01), 1)) {
{
(void)({ const Value t110586 = ({ const Value t110582 = K_54005; ({ const Value t110583[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t110584 = get(K_54005, NM(192), SITE(73308)); ({ const Value t110585[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t110584, NM(132), SITE(73309), t110585, uint32_t(4)); }); }))))}; invoke(t110582, NM(263), SITE(73310), t110583, uint32_t(2)); }); }); set(c2_54010, NM(27), t110586, SITE(73311)); t110586; });
(void)({ const Value t110587 = c2_54010; invoke(t110587, NM(180), SITE(73312), nullptr, uint32_t(0)); });
(void)({ const Value t110588 = c2_54010; ({ const Value t110589[] = {x_54008, Value((num(y_54009) - (0.5 * num(get(T5_54007, NM(265), SITE(73313)))))), Value(({ double t110590 = (0.4 + (0.1 * std::sin((num(get(K_54005, NM(154), SITE(73314))) * 12.0)))); (t110590 * num(get(T5_54007, NM(265), SITE(73315)))); })), Value(0.0), Value(G.TAU11_676)}; invoke(t110588, NM(196), SITE(73316), t110589, uint32_t(5)); }); });
(void)({ const Value t110591 = c2_54010; invoke(t110591, NM(182), SITE(73317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16376
Value w7978(const Call& c) { (void)c;   const Value name_54117 = c.fn->held_()[0];  Value q2_54119 = c[0]; 
return ({ const Value t110943 = element(q2_54119, 0.0); ({ const Value t110944[] = {({ const Value t110945 = name_54117; truthy(t110945) ? t110945 : TX(2); })}; invoke(t110943, NM(231), SITE(73603), t110944, uint32_t(1)); }); });
}
// containers 16675
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value K_54252 = c[0]; Value i_54253 = c[1]; Value T5_54254 = c[2]; 
Value R5_54255 = ({ const Value t111245[] = {K_54252}; call(G.river2_708, undefined, t111245, uint32_t(1)); }); Value y_54256 = ({ const Value t111246 = K_54252; ({ const Value t111247[] = {add((truthy(R5_54255) ? get(R5_54255, NM(449), SITE(73784)) : Value(0.0)), Value(5.5)), get(i_54253, NM(139), SITE(73785))}; invoke(t111246, NM(324), SITE(73786), t111247, uint32_t(2)); }); }); Value P15_54257 = f139(K_54252, ({ Obj* t111248 = object(2); copyInto(t111248, T5_54254); t111248->put(NM(8), y_54256); Value{t111248}; }), undefined); Value BOX6_54258 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111249 = P15_54257; ({ const Value t111250[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t111249, NM(113), SITE(73787), t111250, uint32_t(5)); }); });
{ double e_54260 = 0.0;
for (; (e_54260 < 26.0); (e_54260 = (e_54260 + 1.0))) {
{
double a2_54261 = ((-240.0) + (e_54260 * 18.5)); double hh_54262 = (1.0 + double(i32((num(({ const Value t111252 = T5_54254; ({ const Value t111253[] = {Value(5.0), Value(e_54260)}; invoke(t111252, NM(158), SITE(73788), t111253, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t111254 = T5_54254; ({ const Value t111255[] = {Value(6.0), Value(e_54260)}; invoke(t111254, NM(158), SITE(73789), t111255, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_54263 = 0.0;
for (; (q2_54263 < hh_54262); (q2_54263 = (q2_54263 + 1.0))) {
(void)({ const Value t111257 = P15_54257; ({ const Value t111258[] = {Value(a2_54261), Value((q2_54263 * 2.7)), Value(12.6), Value(2.7), element(BOX6_54258, double(i32((num(({ const Value t111259 = T5_54254; ({ const Value t111260[] = {Value(7.0), Value(({ double t111261 = (e_54260 * 7.0); (t111261 + q2_54263); }))}; invoke(t111259, NM(158), SITE(73790), t111260, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T5_54254, NM(265), SITE(73791)), Value(1.0), 1))}; invoke(t111257, NM(113), SITE(73792), t111258, uint32_t(6)); }); });
} }
}
} }
double n3_54259 = 4.0;
{ double e_54264 = 0.0;
for (; (e_54264 < n3_54259); (e_54264 = (e_54264 + 1.0))) {
{
double a2_54265 = ({ double t111265 = ((-170.0) + (e_54264 * 104.0)); (t111265 + (26.0 * num(({ const Value t111263 = T5_54254; ({ const Value t111264[] = {Value(8.0), Value(e_54264)}; invoke(t111263, NM(158), SITE(73793), t111264, uint32_t(2)); }); })))); }); bool up6_54266 = less(({ const Value t111266 = T5_54254; ({ const Value t111267[] = {Value(9.0), Value(e_54264)}; invoke(t111266, NM(158), SITE(73794), t111267, uint32_t(2)); }); }), Value(0.4), 0); Value q2_54267 = ({ Value t111270 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t111270, double(i32((num(({ const Value t111268 = T5_54254; ({ const Value t111269[] = {Value(10.0)}; invoke(t111268, NM(158), SITE(73795), t111269, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54268 = Jmax(1.2, (1.7 * num(get(T5_54254, NM(265), SITE(73796)))));
(void)({ const Value t111271 = P15_54257; ({ const Value t111272[] = {listed({listed({listed({Value((a2_54265 - 10.0)), Value(0.0)}), listed({Value((a2_54265 - 8.0)), Value(48.0)}), listed({Value((a2_54265 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_54265 + 14.0)), Value(0.0)}), listed({Value((a2_54265 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_54265 - 11.0)), Value(18.0)}), listed({Value((a2_54265 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_54265 - 8.0)), Value(74.0)}), listed({Value((a2_54265 + 12.0)), Value(48.0)})})}), q2_54267, Value(w_54268)}; invoke(t111271, NM(276), SITE(73797), t111272, uint32_t(3)); }); });
(void)({ const Value t111273 = P15_54257; ({ const Value t111274[] = {Value((a2_54265 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_54267}; invoke(t111273, NM(113), SITE(73798), t111274, uint32_t(5)); }); });
if (up6_54266) {
(void)({ const Value t111275 = P15_54257; ({ const Value t111276[] = {Value((a2_54265 - 30.0)), Value(48.0), Value((a2_54265 - 52.0)), Value(108.0), Value(3.0), q2_54267}; invoke(t111275, NM(277), SITE(73799), t111276, uint32_t(6)); }); });
} else {
(void)({ const Value t111277 = P15_54257; ({ const Value t111278[] = {Value((a2_54265 - 32.0)), Value(47.6), Value((a2_54265 - 92.0)), Value(47.6), Value(3.0), q2_54267}; invoke(t111277, NM(277), SITE(73800), t111278, uint32_t(6)); }); });
}
(void)({ const Value t111279 = P15_54257; ({ const Value t111280[] = {listed({listed({listed({Value((a2_54265 - 8.0)), Value(74.0)}), (up6_54266 ? listed({Value((a2_54265 - 50.0)), Value(102.0)}) : listed({Value((a2_54265 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_54265 - 8.0)), Value(74.0)}), listed({Value((a2_54265 + 30.0)), Value(49.0)})})}), get(P15_54257, NM(269), SITE(73801)), Value(0.7)}; invoke(t111279, NM(276), SITE(73802), t111280, uint32_t(3)); }); });
Value g_54269 = ({ const Value t111281[] = {K_54252, Value(26.0), Value(1.7), Value((num(({ const Value t111282 = T5_54254; ({ const Value t111283[] = {Value(11.0), Value(e_54264)}; invoke(t111282, NM(158), SITE(73803), t111283, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_467, undefined, t111281, uint32_t(4)); });
if (!up6_54266) {
{
(void)({ const Value t111284 = P15_54257; ({ const Value t111285[] = {Value((num(add(Value((a2_54265 - 46.0)), get(g_54269, NM(7), SITE(73804)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t111284, NM(113), SITE(73805), t111285, uint32_t(5)); }); });
double d_54270 = (14.0 + (12.0 * std::sin(({ double t111286 = (num(get(K_54252, NM(154), SITE(73806))) * 0.1); (t111286 + (e_54264 * 2.0)); }))));
(void)({ const Value t111287 = P15_54257; ({ const Value t111288[] = {listed({listed({listed({add(Value((a2_54265 - 46.0)), get(g_54269, NM(7), SITE(73807))), Value(44.0)}), listed({add(Value((a2_54265 - 46.0)), get(g_54269, NM(7), SITE(73808))), Value((44.0 - d_54270))})})}), get(P15_54257, NM(269), SITE(73809)), Value(0.7)}; invoke(t111287, NM(276), SITE(73810), t111288, uint32_t(3)); }); });
(void)({ const Value t111289 = P15_54257; ({ const Value t111290[] = {add(Value((a2_54265 - 52.0)), get(g_54269, NM(7), SITE(73811))), Value((41.3 - d_54270)), Value(12.4), Value(2.7), element(BOX6_54258, Jmod(num(({ double t111291 = (e_54264 * 3.0); add(Value(t111291), get(i_54253, NM(137), SITE(73812))); })), 7.0))}; invoke(t111289, NM(113), SITE(73813), t111290, uint32_t(5)); }); });
}
}
(void)({ const Value t111292 = P15_54257; ({ const Value t111293[] = {Value(a2_54265), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111292, NM(287), SITE(73814), t111293, uint32_t(4)); }); });
{ double l_54271 = 0.0;
for (; (l_54271 < 4.0); (l_54271 = (l_54271 + 1.0))) {
(void)({ const Value t111295 = P15_54257; ({ const Value t111296[] = {Value(((a2_54265 - 24.0) + (l_54271 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t111295, NM(287), SITE(73815), t111296, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t111297 = P15_54257; ({ const Value t111298[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111297, NM(289), SITE(73816), t111298, uint32_t(5)); }); });
(void)({ const Value t111299 = P15_54257; ({ const Value t111300[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111299, NM(289), SITE(73817), t111300, uint32_t(5)); }); });
(void)({ const Value t111301[] = {K_54252, P15_54257, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_471, undefined, t111301, uint32_t(6)); });
return undefined;
}
// drydock 16785
Value w8000(const Call& c) { Globals& G = *now_; (void)c;     Value K_54307 = c[0]; Value i_54308 = c[1]; Value T5_54309 = c[2]; 
Value R5_54310 = ({ const Value t111420[] = {K_54307}; call(G.river2_708, undefined, t111420, uint32_t(1)); }); Value y_54311 = (truthy(R5_54310) ? ({ const Value t111421 = K_54307; ({ const Value t111422[] = {get(R5_54310, NM(449), SITE(73888)), get(i_54308, NM(139), SITE(73889))}; invoke(t111421, NM(324), SITE(73890), t111422, uint32_t(2)); }); }) : get(T5_54309, NM(8), SITE(73891))); Value P15_54312 = ({ Value t111426 = ({ Obj* t111423 = object(2); copyInto(t111423, T5_54309); t111423->put(NM(8), y_54311); Value{t111423}; }); f139(K_54307, t111426, made(SHAPE(231), {Value((less(({ const Value t111424 = T5_54309; ({ const Value t111425[] = {Value(1.0)}; invoke(t111424, NM(158), SITE(73892), t111425, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_54313 = ({ Value t111429 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t111429, double(i32((num(({ const Value t111427 = T5_54309; ({ const Value t111428[] = {Value(2.0)}; invoke(t111427, NM(158), SITE(73893), t111428, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111430 = P15_54312; ({ const Value t111431[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t111430, NM(113), SITE(73894), t111431, uint32_t(5)); }); });
for (Walk t111432(listed({Value((-44.0)), Value(34.0)})); t111432.next();) { Value a2_54314 = t111432.now();
(void)({ const Value t111433 = P15_54312; ({ const Value t111434[] = {listed({listed({Value((num(a2_54314) - 2.4)), Value(11.0)}), listed({Value((num(a2_54314) - 2.4)), Value(35.0)})}), listed({listed({add(a2_54314, Value(2.4)), Value(11.0)}), listed({add(a2_54314, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111433, NM(286), SITE(73895), t111434, uint32_t(5)); }); });
}
(void)({ const Value t111435 = P15_54312; ({ const Value t111436[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_54313}; invoke(t111435, NM(275), SITE(73896), t111436, uint32_t(2)); }); });
(void)({ const Value t111437 = P15_54312; ({ const Value t111438[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t111437, NM(275), SITE(73897), t111438, uint32_t(3)); }); });
(void)({ const Value t111439 = P15_54312; ({ const Value t111440[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t111439, NM(113), SITE(73898), t111440, uint32_t(5)); }); });
(void)({ const Value t111441 = P15_54312; ({ const Value t111442[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_54308, NM(137), SITE(73899))}; invoke(t111441, NM(284), SITE(73900), t111442, uint32_t(9)); }); });
(void)({ const Value t111443 = P15_54312; ({ const Value t111444[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t111443, NM(113), SITE(73901), t111444, uint32_t(5)); }); });
for (Walk t111445(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t111445.next();) { const Value t111446 = listOf(t111445.now()); Value a2_54315 = element(t111446, 0.0); Value w_54316 = element(t111446, 1.0);
{
(void)({ const Value t111447 = P15_54312; ({ const Value t111448[] = {a2_54315, Value(5.0), w_54316, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t111447, NM(113), SITE(73902), t111448, uint32_t(5)); }); });
(void)({ const Value t111449 = P15_54312; ({ const Value t111450[] = {add(a2_54315, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_54308, NM(137), SITE(73903)), a2_54315)}; invoke(t111449, NM(284), SITE(73904), t111450, uint32_t(9)); }); });
}
}
for (Walk t111451(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t111451.next();) { const Value t111452 = listOf(t111451.now()); Value a2_54317 = element(t111452, 0.0); Value d_54318 = element(t111452, 1.0); Value hook_54319 = element(t111452, 2.0);
{
(void)({ const Value t111453 = P15_54312; ({ const Value t111454[] = {listed({listed({Value((num(a2_54317) - 2.4)), Value(35.0)}), listed({Value((num(a2_54317) - 1.4)), Value(78.0)})}), listed({listed({add(a2_54317, Value(2.4)), Value(35.0)}), listed({add(a2_54317, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111453, NM(286), SITE(73905), t111454, uint32_t(5)); }); });
(void)({ const Value t111455 = P15_54312; ({ const Value t111456[] = {listed({listed({listed({Value((num(a2_54317) - (14.0 * num(d_54318)))), Value(72.0)}), listed({a2_54317, Value(78.0)}), listed({add(a2_54317, Value((52.0 * num(d_54318)))), Value(90.0)})}), listed({listed({Value((num(a2_54317) - (14.0 * num(d_54318)))), Value(72.0)}), listed({a2_54317, Value(90.0)}), listed({add(a2_54317, Value((52.0 * num(d_54318)))), Value(90.0)})}), listed({listed({a2_54317, Value(78.0)}), listed({a2_54317, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54309, NM(265), SITE(73906))))))}; invoke(t111455, NM(276), SITE(73907), t111456, uint32_t(3)); }); });
(void)({ const Value t111457 = P15_54312; ({ const Value t111458[] = {listed({listed({listed({add(a2_54317, Value((48.0 * num(d_54318)))), Value(90.0)}), listed({add(a2_54317, Value((48.0 * num(d_54318)))), hook_54319})})}), get(P15_54312, NM(269), SITE(73908)), Value(0.7)}; invoke(t111457, NM(276), SITE(73909), t111458, uint32_t(3)); }); });
(void)({ const Value t111459 = P15_54312; ({ const Value t111460[] = {add(a2_54317, Value((47.2 * num(d_54318)))), Value((num(hook_54319) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t111459, NM(113), SITE(73910), t111460, uint32_t(6)); }); });
(void)({ const Value t111461 = P15_54312; ({ const Value t111462[] = {a2_54317, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111461, NM(287), SITE(73911), t111462, uint32_t(4)); }); });
}
}
(void)({ const Value t111463 = P15_54312; ({ const Value t111464[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t111463, NM(113), SITE(73912), t111464, uint32_t(5)); }); });
(void)({ const Value t111465 = P15_54312; ({ const Value t111466[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t111465, NM(113), SITE(73913), t111466, uint32_t(6)); }); });
if ((less(get(get(K_54307, NM(192), SITE(73914)), NM(224), SITE(73915)), Value(0.3), 1) && (std::sin((num(get(K_54307, NM(154), SITE(73916))) * 17.0)) > 0.55))) {
(void)({ const Value t111467 = P15_54312; ({ const Value t111468[] = {Value((40.0 + (20.0 * std::sin((num(get(K_54307, NM(154), SITE(73917))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t111467, NM(287), SITE(73918), t111468, uint32_t(5)); }); });
}
(void)({ const Value t111469[] = {K_54307, P15_54312, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_471, undefined, t111469, uint32_t(5)); });
return undefined;
}
// hopbarn 16957
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value K_54410 = c[0]; Value i_54411 = c[1]; Value T5_54412 = c[2]; 
Value P15_54413 = f139(K_54410, T5_54412, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111708 = T5_54412; ({ const Value t111709[] = {Value(1.0)}; invoke(t111708, NM(158), SITE(74063), t111709, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t111710 = P15_54413; ({ const Value t111711[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_464, Value(0.0)}; invoke(t111710, NM(96), SITE(74064), t111711, uint32_t(8)); }); });
(void)({ const Value t111712 = P15_54413; ({ const Value t111713[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t111712, NM(113), SITE(74065), t111713, uint32_t(5)); }); });
(void)({ const Value t111714 = P15_54413; ({ const Value t111715[] = {({ const Value t111716 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t111717[] = {Value(function(w8011, "", 1, {}, 2))}; invoke(t111716, NM(16), SITE(74066), t111717, uint32_t(1)); }); }), get(P15_54413, NM(269), SITE(74067)), Value(0.6)}; invoke(t111714, NM(276), SITE(74068), t111715, uint32_t(3)); }); });
(void)({ const Value t111718 = P15_54413; ({ const Value t111719[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t111720 = P15_54413; ({ const Value t111721[] = {G.TILE_464}; invoke(t111720, NM(279), SITE(74069), t111721, uint32_t(1)); }); })}; invoke(t111718, NM(275), SITE(74070), t111719, uint32_t(2)); }); });
(void)({ const Value t111722 = P15_54413; ({ const Value t111723[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t111722, NM(113), SITE(74071), t111723, uint32_t(5)); }); });
(void)({ const Value t111724 = P15_54413; ({ const Value t111725[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_54411, NM(137), SITE(74072))}; invoke(t111724, NM(284), SITE(74073), t111725, uint32_t(9)); }); });
(void)({ const Value t111726 = P15_54413; ({ const Value t111727[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_464}; invoke(t111726, NM(283), SITE(74074), t111727, uint32_t(7)); }); });
(void)({ const Value t111728 = P15_54413; ({ const Value t111729[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_54411, NM(137), SITE(74075)), Value(2.0))}; invoke(t111728, NM(284), SITE(74076), t111729, uint32_t(9)); }); });
if ((less(get(get(K_54410, NM(192), SITE(74077)), NM(293), SITE(74078)), Value(0.1), 1) && less(get(K_54410, NM(358), SITE(74079)), Value(0.3), 0))) {
(void)({ const Value t111730 = P15_54413; ({ const Value t111731[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t111730, NM(113), SITE(74080), t111731, uint32_t(6)); }); });
}
(void)({ const Value t111732 = P15_54413; ({ const Value t111733[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t111732, NM(285), SITE(74081), t111733, uint32_t(5)); }); });
(void)({ const Value t111734 = P15_54413; ({ const Value t111735[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t111734, NM(278), SITE(74082), t111735, uint32_t(5)); }); });
return undefined;
}
// lakes 17770
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54875 = c[0]; Value X_54876 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t113290[] = {({ Value t113293 = ({ const Value t113291[] = {sd_54875, Value(1422.0), Value((num(X_54876) / 2300.0))}; call(G.noise_261, undefined, t113291, uint32_t(3)); }); add(t113293, Value((0.3 * num(({ const Value t113292[] = {sd_54875, Value(1423.0), Value((num(X_54876) / 700.0))}; call(G.noise_261, undefined, t113292, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_259, undefined, t113290, uint32_t(3)); })))));
}
// function 17836
Value w8083(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_54961 = c.fn->held_()[0];  Value K_54962 = c[0]; Value l_54963 = c[1]; Value T5_54964 = c[2]; 
const Value t113389 = K_54962; needObject(t113389); Value c2_54965 = get(t113389, NM(160), SITE(75005)); Value css12_54966 = get(t113389, NM(263), SITE(75006)); Value mixc17_54967 = get(t113389, NM(264), SITE(75007)); Value L3_54968 = get(t113389, NM(192), SITE(75008)); const Value t113390 = T5_54964; needObject(t113390); Value m3_54969 = get(t113390, NM(265), SITE(75009)); Value doy_54970 = ({ const Value t113391[] = {K_54962}; call(G.doyOf_468, undefined, t113391, uint32_t(1)); }); double bloom4_54971 = ({ Value t113394 = ({ const Value t113392[] = {doy_54970, Value(108.0), Value(118.0)}; call(G.ease_259, undefined, t113392, uint32_t(3)); }); (num(t113394) * (1.0 - num(({ const Value t113393[] = {doy_54970, Value(134.0), Value(146.0)}; call(G.ease_259, undefined, t113393, uint32_t(3)); })))); }); double leaf4_54972 = ({ Value t113397 = ({ const Value t113395[] = {doy_54970, Value(112.0), Value(140.0)}; call(G.ease_259, undefined, t113395, uint32_t(3)); }); (num(t113397) * (1.0 - num(({ const Value t113396[] = {doy_54970, Value(304.0), Value(324.0)}; call(G.ease_259, undefined, t113396, uint32_t(3)); })))); }); double ripe_54973 = ({ Value t113400 = ({ const Value t113398[] = {doy_54970, Value(232.0), Value(250.0)}; call(G.ease_259, undefined, t113398, uint32_t(3)); }); (num(t113400) * (1.0 - num(({ const Value t113399[] = {doy_54970, Value(284.0), Value(300.0)}; call(G.ease_259, undefined, t113399, uint32_t(3)); })))); }); Value gold2_54974 = ({ const Value t113401[] = {doy_54970, Value(280.0), Value(306.0)}; call(G.ease_259, undefined, t113401, uint32_t(3)); }); bool all6_54975 = less(m3_54969, Value(3.0), 1);
(void)({ const Value t113402 = c2_54965; invoke(t113402, NM(180), SITE(75010), nullptr, uint32_t(0)); });
for (Walk t113403(l_54963); t113403.next();) { Value p_54978 = t113403.now();
{
(void)({ const Value t113404 = c2_54965; ({ const Value t113405[] = {get(p_54978, NM(7), SITE(75011)), get(p_54978, NM(8), SITE(75012))}; invoke(t113404, NM(187), SITE(75013), t113405, uint32_t(2)); }); });
(void)({ const Value t113406 = c2_54965; ({ const Value t113407[] = {get(p_54978, NM(7), SITE(75014)), Value(({ Value t113408 = get(p_54978, NM(8), SITE(75015)); (num(t113408) - (1.3 * num(m3_54969))); }))}; invoke(t113406, NM(186), SITE(75016), t113407, uint32_t(2)); }); });
if (((leaf4_54972 + bloom4_54971) < 0.35)) {
{ double e_54979 = 0.0;
for (; (e_54979 < 6.0); (e_54979 = (e_54979 + 1.0))) {
{
double a2_54980 = ((e_54979 - 2.5) * 0.42); double r_54981 = ((1.2 + (0.45 * num(({ const Value t113410[] = {get(p_54978, NM(141), SITE(75017)), Value(e_54979)}; call(G.hash_260, undefined, t113410, uint32_t(2)); })))) * num(m3_54969));
(void)({ const Value t113411 = c2_54965; ({ const Value t113412[] = {get(p_54978, NM(7), SITE(75018)), Value(({ Value t113413 = get(p_54978, NM(8), SITE(75019)); (num(t113413) - (1.05 * num(m3_54969))); }))}; invoke(t113411, NM(187), SITE(75020), t113412, uint32_t(2)); }); });
(void)({ const Value t113414 = c2_54965; ({ const Value t113415[] = {add(get(p_54978, NM(7), SITE(75021)), Value((std::sin(a2_54980) * r_54981))), Value((({ Value t113416 = get(p_54978, NM(8), SITE(75022)); (num(t113416) - (1.05 * num(m3_54969))); }) - (std::cos(a2_54980) * r_54981)))}; invoke(t113414, NM(186), SITE(75023), t113415, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t113419 = ({ const Value t113417 = T5_54964; ({ const Value t113418[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t113417, NM(182), SITE(75024), t113418, uint32_t(1)); }); }); set(c2_54965, NM(179), t113419, SITE(75025)); t113419; });
(void)({ const double t113420 = Jmax(0.8, (0.1 * num(m3_54969))); set(c2_54965, NM(183), Value(t113420), SITE(75026)); t113420; });
(void)({ const Value t113421 = c2_54965; invoke(t113421, NM(184), SITE(75027), nullptr, uint32_t(0)); });
double full_54976 = Jmax(leaf4_54972, bloom4_54971);
if ((full_54976 > 0.05)) {
{
(void)({ const Value t113422 = c2_54965; invoke(t113422, NM(180), SITE(75028), nullptr, uint32_t(0)); });
for (Walk t113423(l_54963); t113423.next();) { Value p_54982 = t113423.now();
{
Value f3_54983 = ({ Value t113424 = G.FRUIT_729; element(t113424, double(i32((num(get(p_54982, NM(203), SITE(75029))) * 7.0)) | i32(0.0))); }); double k_54984 = (((0.9 + (0.25 * num(get(p_54982, NM(203), SITE(75030))))) * (0.88 + (0.12 * full_54976))) * num(m3_54969));
(void)({ const Value t113425 = f3_54983; ({ const Value t113426[] = {Value(function(w8084, "", 2, {c2_54965, p_54982, Value(k_54984)}, 2))}; invoke(t113425, NM(21), SITE(75031), t113426, uint32_t(1)); }); });
(void)({ const Value t113427 = c2_54965; invoke(t113427, NM(185), SITE(75032), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113438 = ({ const Value t113428[] = {({ const Value t113429[] = {({ const Value t113430 = K_54962; ({ const Value t113431[] = {get(T5_54964, NM(139), SITE(75033)), ({ const Value t113432 = K_54962; ({ const Value t113433[] = {({ const Value t113434 = L3_54968; ({ const Value t113435[] = {({ const Value t113436[] = {({ const Value t113437[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_54974}; call(mixc17_54967, undefined, t113437, uint32_t(3)); }), (equal(kind3_54961, TX(6694)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_54971))}; call(mixc17_54967, undefined, t113436, uint32_t(3)); })}; invoke(t113434, NM(297), SITE(75034), t113435, uint32_t(1)); }); }), Value(0.5)}; invoke(t113432, NM(310), SITE(75035), t113433, uint32_t(2)); }); })}; invoke(t113430, NM(313), SITE(75036), t113431, uint32_t(2)); }); }), get(L3_54968, NM(79), SITE(75037)), Value((0.35 * num(get(L3_54968, NM(224), SITE(75038)))))}; call(mixc17_54967, undefined, t113429, uint32_t(3)); }), Value((0.55 + (0.45 * full_54976)))}; call(css12_54966, undefined, t113428, uint32_t(2)); }); set(c2_54965, NM(27), t113438, SITE(75039)); t113438; });
(void)({ const Value t113439 = c2_54965; invoke(t113439, NM(182), SITE(75040), nullptr, uint32_t(0)); });
(void)({ const Value t113440 = get(T5_54964, NM(269), SITE(75041)); set(c2_54965, NM(179), t113440, SITE(75042)); t113440; });
(void)({ const double t113441 = 0.7; set(c2_54965, NM(183), Value(t113441), SITE(75043)); t113441; });
(void)({ const Value t113442 = c2_54965; invoke(t113442, NM(35), SITE(75044), nullptr, uint32_t(0)); });
(void)({ const Value t113443 = c2_54965; const Value t113445 = get(t113443, NM(30), SITE(75045)); const double t113446 = (num(t113445) * 0.45); set(t113443, NM(30), Value(t113446), SITE(75046)); t113446; });
(void)({ const Value t113447 = c2_54965; invoke(t113447, NM(184), SITE(75047), nullptr, uint32_t(0)); });
(void)({ const Value t113448 = c2_54965; invoke(t113448, NM(40), SITE(75048), nullptr, uint32_t(0)); });
if (less(m3_54969, Value(9.0), 1)) {
for (Walk t113449(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t113449.next();) { const Value t113450 = listOf(t113449.now()); Value col_54988 = element(t113450, 0.0); Value k_54989 = element(t113450, 1.0);
{
(void)({ const Value t113451 = c2_54965; invoke(t113451, NM(180), SITE(75049), nullptr, uint32_t(0)); });
for (Walk t113452(l_54963); t113452.next();) { Value p_54990 = t113452.now();
{ double e_54991 = 0.0;
for (; (e_54991 < 9.0); (e_54991 = (e_54991 + 1.0))) {
{
double u_54992 = ({ Value t113456 = ({ const Value t113454[] = {Value(({ double t113455 = (num(get(p_54990, NM(141), SITE(75050))) * 17.0); (t113455 + e_54991); })), get(T5_54964, NM(266), SITE(75051)), Value((num(k_54989) * 50.0))}; call(G.hash_260, undefined, t113454, uint32_t(3)); }); (num(t113456) * G.TAU7_458); }); double v_54993 = ((std::sqrt(num(({ const Value t113457[] = {Value(({ double t113458 = (num(get(p_54990, NM(141), SITE(75052))) * 17.0); (t113458 + e_54991); })), get(T5_54964, NM(266), SITE(75053)), Value(((num(k_54989) * 50.0) + 1.0))}; call(G.hash_260, undefined, t113457, uint32_t(3)); }))) * 0.68) * num(m3_54969)); Value x_54994 = add(get(p_54990, NM(7), SITE(75054)), Value((std::cos(u_54992) * v_54993))); double y_54995 = (({ Value t113459 = get(p_54990, NM(8), SITE(75055)); (num(t113459) - (1.95 * num(m3_54969))); }) + ((std::sin(u_54992) * v_54993) * 1.25)); double w_54996 = ((0.13 + (0.12 * num(({ const Value t113460[] = {get(p_54990, NM(141), SITE(75056)), Value(e_54991)}; call(G.hash_260, undefined, t113460, uint32_t(2)); })))) * num(m3_54969));
(void)({ const Value t113461 = c2_54965; ({ const Value t113462[] = {Value((num(x_54994) - w_54996)), Value(y_54995)}; invoke(t113461, NM(187), SITE(75057), t113462, uint32_t(2)); }); });
(void)({ const Value t113463 = c2_54965; ({ const Value t113464[] = {x_54994, Value((y_54995 - (w_54996 * 1.1))), add(x_54994, Value(w_54996)), Value((y_54995 + (w_54996 * 0.1)))}; invoke(t113463, NM(243), SITE(75058), t113464, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t113468 = ({ const Value t113465[] = {({ const Value t113466 = get(K_54962, NM(192), SITE(75059)); ({ const Value t113467[] = {col_54988}; invoke(t113466, NM(297), SITE(75060), t113467, uint32_t(1)); }); }), Value(((num(k_54989) * full_54976) * (1.0 - (0.6 * bloom4_54971))))}; call(css12_54966, undefined, t113465, uint32_t(2)); }); set(c2_54965, NM(179), t113468, SITE(75061)); t113468; });
(void)({ const double t113469 = Jmax(0.8, (0.06 * num(m3_54969))); set(c2_54965, NM(183), Value(t113469), SITE(75062)); t113469; });
(void)({ const Value t113470 = c2_54965; invoke(t113470, NM(184), SITE(75063), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t113471 = (equal(kind3_54961, TX(6694)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f8085((all6_54975 ? 12.0 : 4.0), t113471, Jmax(1.0, (0.17 * num(m3_54969))), (0.9 * bloom4_54971), c2_54965, l_54963, T5_54964, m3_54969, css12_54966, mixc17_54967, K_54962, L3_54968); });
if (!equal(kind3_54961, TX(6694))) {
(void)({ Value t113472 = listed({Value(196.0), Value(52.0), Value(42.0)}); f8085((all6_54975 ? 11.0 : 4.0), t113472, Jmax(1.1, (0.16 * num(m3_54969))), (0.95 * ripe_54973), c2_54965, l_54963, T5_54964, m3_54969, css12_54966, mixc17_54967, K_54962, L3_54968); });
}
return undefined;
}
// function 18100
Value w8103(const Call& c) { Globals& G = *now_; (void)c;   const Value name_55134 = c.fn->held_()[0];  Value K_55135 = c[0]; Value l_55136 = c[1]; Value T5_55137 = c[2]; 
Value p_55138 = element(l_55136, 0.0);
if (less(({ const Value t113813 = get(K_55135, NM(79), SITE(75276)); ({ const Value t113814[] = {get(p_55138, NM(114), SITE(75277)), get(T5_55137, NM(139), SITE(75278))}; invoke(t113813, NM(399), SITE(75279), t113814, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G17_55139 = ({ Value t113815 = G.ROWG_737; element(t113815, add(name_55134, get(T5_55137, NM(139), SITE(75280)))); }); Value church3_55140 = ({ const Value t113818 = ({ const Value t113816 = G17_55139; !truthy(t113816) ? t113816 : Value(!truthy(get(K_55135, NM(1631), SITE(75281)))); }); !truthy(t113818) ? t113818 : ({ const Value t113817[] = {K_55135, get(T5_55137, NM(139), SITE(75282)), get(T5_55137, NM(266), SITE(75283)), G17_55139}; call(G.kindAt_571, undefined, t113817, uint32_t(4)); }); });
if (truthy(church3_55140)) {
{
Value w_55143 = get(element(G.CHURCH_564, church3_55140), NM(4), SITE(75284)); Value P16_55144 = f139(K_55135, made(SHAPE(38), {Value(({ Value t113820 = get(p_55138, NM(7), SITE(75285)); (num(t113820) - ({ double t113819 = (num(w_55143) / 2.0); (t113819 * num(get(T5_55137, NM(265), SITE(75286)))); })); })), get(p_55138, NM(8), SITE(75287)), get(T5_55137, NM(265), SITE(75288)), ({ const Value t113821[] = {K_55135, get(T5_55137, NM(139), SITE(75289))}; call(G.near22_739, undefined, t113821, uint32_t(2)); }), get(T5_55137, NM(269), SITE(75290)), get(T5_55137, NM(158), SITE(75291))}), undefined);
(void)({ const Value t113822 = element(G.CHURCH_564, church3_55140); ({ const Value t113823[] = {P16_55144, get(T5_55137, NM(158), SITE(75292)), Value(double(i32(num(get(T5_55137, NM(266), SITE(75293)))) & i32(4095.0)))}; invoke(t113822, NM(334), SITE(75294), t113823, uint32_t(3)); }); });
return undefined;
}
}
Value k_55141 = ({ Value t113829 = element(G.SET_736, name_55134); element(t113829, ({ Value t113828 = ({ double t113827 = ({ double t113826 = ({ double t113825 = (num(get(T5_55137, NM(266), SITE(75295))) * 5.0); (t113825 + double(i32((num(({ const Value t113824[] = {get(get(K_55135, NM(150), SITE(75296)), NM(137), SITE(75297)), add(Value(1790.0), get(T5_55137, NM(139), SITE(75298))), Value(double(i32((num(get(T5_55137, NM(266), SITE(75299))) / 11.0)) | i32(0.0)))}; call(G.hash_260, undefined, t113824, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t113826, num(lengthOf(element(G.SET_736, name_55134), SITE(75300)))); }); add(Value(t113827), lengthOf(element(G.SET_736, name_55134), SITE(75301))); }); Jmod(num(t113828), num(lengthOf(element(G.SET_736, name_55134), SITE(75302)))); })); }); Value P15_55142 = ({ Value t113833 = made(SHAPE(38), {get(p_55138, NM(7), SITE(75303)), get(p_55138, NM(8), SITE(75304)), get(T5_55137, NM(265), SITE(75305)), ({ const Value t113830[] = {K_55135, get(T5_55137, NM(139), SITE(75306))}; call(G.near22_739, undefined, t113830, uint32_t(2)); }), get(T5_55137, NM(269), SITE(75307)), get(T5_55137, NM(158), SITE(75308))}); f139(K_55135, t113833, made(SHAPE(231), {Value((less(({ const Value t113831 = T5_55137; ({ const Value t113832[] = {Value(9.0)}; invoke(t113831, NM(158), SITE(75309), t113832, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t113834 = get(T5_55137, NM(265), SITE(75310)); set(P15_55142, NM(265), t113834, SITE(75311)); t113834; });
(void)({ const Value t113835 = G.KIND5_735; const Value t113836 = element(t113835, k_55141); ({ const Value t113837[] = {P15_55142, get(T5_55137, NM(158), SITE(75312)), Value(double(i32(num(get(T5_55137, NM(266), SITE(75313)))) & i32(4095.0)))}; call(t113836, t113835, t113837, uint32_t(3)); }); });
return undefined;
}
// over3 18132
Value w8110(const Call& c) { (void)c;     Value first3_55166 = c[0]; 
return Value(function(w8111, "", 9, {first3_55166}, 2));
}
// warm 18663
Value w8156(const Call& c) { (void)c;     Value e_55349 = c[0]; 
return Value(((less(get(e_55349, NM(358), SITE(75584)), Value(0.3), 0) && less(get(e_55349, NM(359), SITE(75585)), Value(84.0), 1)) && less(get(e_55349, NM(359), SITE(75586)), Value(304.0), 0)));
}
// function 22368
Value w8345(const Call& c) { (void)c;   const Value i_56167 = c.fn->held_()[0];  Value t_56168 = c[0]; 
Value m3_56169 = ({ const Value t116027 = t_56168; ({ const Value t116028[] = {regex(TX(6782), "")}; invoke(t116027, NM(598), SITE(76604), t116028, uint32_t(1)); }); });
if (!truthy(m3_56169)) {
throw Thrown{({ const Value t116029[] = {add(add(add(TX(6783), i_56167), TX(2837)), t_56168)}; call(global(NM(1528), SITE(76605)), undefined, t116029, uint32_t(1)); })};
}
const Value t116037 = listOf(({ const Value t116035 = ({ const Value t116033 = ({ const Value t116031 = ({ const Value t116030 = element(m3_56169, 2.0); invoke(t116030, NM(611), SITE(76606), nullptr, uint32_t(0)); }); ({ const Value t116032[] = {regex(TX(323), "")}; invoke(t116031, NM(20), SITE(76607), t116032, uint32_t(1)); }); }); ({ const Value t116034[] = {global(NM(531), SITE(76608))}; invoke(t116033, NM(53), SITE(76609), t116034, uint32_t(1)); }); }); ({ const Value t116036[] = {global(NM(597), SITE(76610))}; invoke(t116035, NM(16), SITE(76611), t116036, uint32_t(1)); }); })); Value t116038 = element(t116037, 0.0); if (t116038.undef()) t116038 = Value(0.0); Value k_56170 = t116038; Value t116039 = element(t116037, 1.0); if (t116039.undef()) t116039 = Value(10.0); Value reach8_56171 = t116039; Value t116040 = element(t116037, 2.0); if (t116040.undef()) t116040 = Value(1.0); Value soft9_56172 = t116040; Value t116041 = element(t116037, 3.0); if (t116041.undef()) t116041 = Value(0.15); Value a2_56173 = t116041; Value t116042 = element(t116037, 4.0); if (t116042.undef()) t116042 = Value(0.15); Value b_56174 = t116042;
return made(SHAPE(1371), {element(m3_56169, 1.0), k_56170, reach8_56171, (truthy(({ const Value t116043 = regex(TX(286), ""); ({ const Value t116044[] = {element(m3_56169, 1.0)}; invoke(t116043, NM(231), SITE(76612), t116044, uint32_t(1)); }); })) ? reach8_56171 : soft9_56172), a2_56173, b_56174, element(m3_56169, 3.0)});
}
// function 26325
Value w8433(const Call& c) { (void)c;   const Value c2_56538 = c.fn->held_()[0];  Value n3_56539 = c[0]; 
return ({ const Value t116734[] = {({ const Value t116735 = c2_56538; ({ const Value t116736[] = {n3_56539, add(n3_56539, Value(2.0))}; invoke(t116735, NM(232), SITE(76972), t116736, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(76971)), undefined, t116734, uint32_t(2)); });
}
// manned 27915
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value k_56635 = c[0]; 
return ({ const Value t116937 = ({ const Value t116936 = ({ const Value t116935 = ({ const Value t116933 = G.OPEN3_1015; ({ const Value t116934[] = {k_56635}; invoke(t116933, NM(58), SITE(77067), t116934, uint32_t(1)); }); }); truthy(t116935) ? t116935 : Value(isIn(k_56635, G.RIDER_1018)); }); truthy(t116936) ? t116936 : Value(equal(k_56635, TX(6865))); }); truthy(t116937) ? t116937 : Value(equal(k_56635, TX(2274))); });
}
// postKind 29210
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value w_56849 = c[0]; Value X_56850 = c[1]; 
Value id_56851 = element(({ const Value t117482 = w_56849; ({ const Value t117483[] = {X_56850}; invoke(t117482, NM(427), SITE(77544), t117483, uint32_t(1)); }); }), 0.0); Value R5_56852 = element(get(get(w_56849, NM(79), SITE(77545)), NM(419), SITE(77546)), id_56851); Value k_56853 = ({ const Value t117485 = ({ const Value t117484 = get(R5_56852, NM(1021), SITE(77547)); !t117484.none() ? t117484 : get(get(w_56849, NM(79), SITE(77548)), NM(1021), SITE(77549)); }); !t117485.none() ? t117485 : TX(2597); });
return (truthy(get(R5_56852, NM(130), SITE(77551))) ? TX(237) : (equal(k_56853, TX(2597)) ? ({ const Value t117488 = ({ Value t117487 = G.NEAR2_1092; element(t117487, ({ const Value t117486[] = {get(w_56849, NM(79), SITE(77550)), id_56851}; call(G.kitOf4_1083, undefined, t117486, uint32_t(2)); })); }); truthy(t117488) ? t117488 : TX(991); }) : k_56853));
}
// function 29910
Value w8616(const Call& c) { (void)c;     Value i_57204 = c[0]; 
return Value((((equal(get(i_57204, NM(57), SITE(78590)), TX(41)) || equal(get(i_57204, NM(57), SITE(78591)), TX(42))) || equal(get(i_57204, NM(57), SITE(78592)), TX(205))) || equal(get(i_57204, NM(57), SITE(78593)), TX(65))));
}
// where 30295
Value w8645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57330 = c[0]; Value b_57331 = c[1]; Value n3_57332 = c[2]; Value t_57333 = c[3]; Value rear2_57334 = c[4]; 
Value T5_57335 = get(self, NM(562), SITE(78955)); double cab3_57336 = (-(num(({ const Value t118802 = get(T5_57335, NM(4), SITE(78956)); ({ const Value t118803[] = {get(o_57330, NM(78), SITE(78957)), get(o_57330, NM(54), SITE(78958)), get(o_57330, NM(145), SITE(78959))}; invoke(t118802, NM(139), SITE(78960), t118803, uint32_t(3)); }); })) - 30.0)); double to2_57337 = (({ Value t118806 = get(o_57330, NM(534), SITE(78966)); equal(t118806, ({ 0.0; undefined; })); }) ? cab3_57336 : (-(num(({ const Value t118804 = get(T5_57335, NM(4), SITE(78961)); ({ const Value t118805[] = {get(o_57330, NM(78), SITE(78962)), get(o_57330, NM(534), SITE(78963)), get(o_57330, NM(145), SITE(78964))}; invoke(t118804, NM(139), SITE(78965), t118805, uint32_t(3)); }); })) - 30.0))); double rate_57338 = ({ double t118812 = G.LANE3_1128; (t118812 * ((({ Value t118810 = get(o_57330, NM(2072), SITE(78971)); !equal(t118810, ({ 0.0; undefined; })); }) || ({ Value t118811 = get(o_57330, NM(2804), SITE(78972)); !equal(t118811, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t118807 = get(get(T5_57335, NM(681), SITE(78967)), NM(766), SITE(78968)); ({ const Value t118808[] = {o_57330}; invoke(t118807, NM(1627), SITE(78969), t118808, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t118809 = get(o_57330, NM(557), SITE(78970)); truthy(t118809) ? t118809 : Value(0.0); })))))); }); double way3_57339 = (truthy(n3_57332) ? (num(get(b_57331, NM(203), SITE(78973))) * 1.5) : (num(get(b_57331, NM(203), SITE(78974))) * 0.8)); double off3_57340 = ({ double t118815 = (num(get(b_57331, NM(8), SITE(78975))) - cab3_57336); (t118815 - (truthy(rear2_57334) ? ({ double t118814 = ({ double t118813 = std::tan(num(get(b_57331, NM(126), SITE(78976)))); (t118813 * num(get(b_57331, NM(203), SITE(78977)))); }); (t118814 * num(get(o_57330, NM(145), SITE(78978)))); }) : 0.0)); });
return ({ Value t118817 = add(Value(cab3_57336), ({ const Value t118816[] = {Value((to2_57337 - cab3_57336)), Value(((-rate_57338) * num(t_57333))), Value((rate_57338 * num(t_57333)))}; call(G.clamp4_256, undefined, t118816, uint32_t(3)); })); add(t118817, Value((off3_57340 * std::exp((((-num(get(o_57330, NM(188), SITE(78979)))) * num(t_57333)) / Jmax(1.0, way3_57339)))))); });
}
// tint 39022
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value K_59689 = c[0]; Value i_59690 = c[1]; Value look7_59691 = c[2]; Value ink2_59692 = c[3]; 
const Value t125185 = K_59689; needObject(t125185); Value css12_59693 = get(t125185, NM(263), SITE(84555)); Value mixc17_59694 = get(t125185, NM(264), SITE(84556)); Value L3_59695 = get(t125185, NM(192), SITE(84557)); Value P15_59696 = Value(function(w9183, "P15", 1, {mixc17_59694, L3_59695}, 2));
return made(SHAPE(134), {P15_59696, ink2_59692, Value(function(w9184, "glow", 0, {css12_59693, L3_59695}, 2)), get(L3_59695, NM(224), SITE(84558)), Value(function(w9185, "r", 1, {i_59690}, 2)), ({ const Value t125186[] = {get(K_59689, NM(150), SITE(84559)), i_59690, ({ const Value t125187 = get(look7_59691, NM(1024), SITE(84560)); truthy(t125187) ? t125187 : G.ACCENT_1423; })}; call(G.accentOf_651, undefined, t125186, uint32_t(3)); })});
}
// function 39581
Value w9240(const Call& c) { (void)c;   const Value b_59950 = c.fn->held_()[0];  Value t_59951 = c[0]; 
return Value(f995(b_59950, get(t_59951, NM(113), SITE(85456)), Value(0.05), Value(0.05)));
}
// function 44199
static Sleeper g9327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60194 = c[0]; 
Value a2_60195 = ({ const Value t127144 = S37_60194; ({ const Value t127145[] = {TX(1240), TX(250)}; invoke(t127144, NM(1064), SITE(86202), t127145, uint32_t(2)); }); });
Value b_60196 = (co_await Each{({ const Value t127146[] = {S37_60194, a2_60195, add(get(S37_60194, NM(7), SITE(86203)), Value(0.5))}; call(G.bring_6625, undefined, t127146, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127147 = a2_60195; ({ const Value t127148[] = {TX(212), Value(3.0)}; invoke(t127147, NM(1066), SITE(86204), t127148, uint32_t(2)); }); })});
(void)({ const double t127149 = 1.0; set(a2_60195, NM(167), Value(t127149), SITE(86205)); t127149; });
(void)({ const Value t127150 = TX(84); set(a2_60195, NM(168), t127150, SITE(86206)); t127150; });
(void)(co_await Each{({ const Value t127151 = a2_60195; ({ const Value t127152[] = {TX(69), Value(1.2)}; invoke(t127151, NM(1066), SITE(86207), t127152, uint32_t(2)); }); })});
if (truthy(({ const Value t127153 = S37_60194; ({ const Value t127154[] = {Value(0.25)}; invoke(t127153, NM(254), SITE(86208), t127154, uint32_t(1)); }); }))) {
{
(void)({ const Value t127155 = S37_60194; ({ const Value t127156[] = {TX(1299), Value((-14.0)), b_60196}; invoke(t127155, NM(1048), SITE(86209), t127156, uint32_t(3)); }); });
(void)({ const double t127157 = 1.0; set(b_60196, NM(1086), Value(t127157), SITE(86210)); t127157; });
(void)(co_await Each{({ const Value t127158 = a2_60195; ({ const Value t127159[] = {TX(1259), Value(2.0)}; invoke(t127158, NM(1066), SITE(86211), t127159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127160 = a2_60195; ({ const Value t127161[] = {TX(1111), Value(3.0)}; invoke(t127160, NM(1066), SITE(86212), t127161, uint32_t(2)); }); })});
(void)({ const double t127162 = 0.0; set(b_60196, NM(1086), Value(t127162), SITE(86213)); t127162; });
}
}
(void)(co_await Each{({ const Value t127163[] = {S37_60194, a2_60195, b_60196}; call(G.takeIn_6626, undefined, t127163, uint32_t(3)); })});
co_return undefined;
}
Value w9327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 44230
static Sleeper g9330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_60202 = c.fn->held_()[0]; const Value S37_60201 = c.fn->held_()[1]; const Value c2_60203 = c.fn->held_()[2]; Value x_60205 = c[0]; 
(void)({ const Value t127204 = TX(1252); set(a2_60202, NM(144), t127204, SITE(86245)); t127204; });
double dir_60206 = (less(x_60205, get(a2_60202, NM(7), SITE(86246)), 0) ? (-1.0) : 1.0);
(void)({ const Value t127205 = S37_60201; ({ const Value t127206[] = {({ const Value t127207 = Value(function(w9331, "", 0, {a2_60202, c2_60203}, 0)); call(t127207, undefined, nullptr, uint32_t(0)); })}; invoke(t127205, NM(343), SITE(86247), t127206, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127208 = a2_60202; ({ const Value t127209[] = {x_60205, get(S37_60201, NM(139), SITE(86248)), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t127208, NM(1062), SITE(86249), t127209, uint32_t(3)); }); })});
co_return undefined;
}
Value w9330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44380
static Sleeper g9340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60243 = c[0]; 
Value o_60244 = ({ const Value t127496 = S37_60243; ({ const Value t127497[] = {TX(1008)}; invoke(t127496, NM(1064), SITE(86463), t127497, uint32_t(1)); }); }); Value d_60245 = ({ const Value t127498 = S37_60243; ({ const Value t127499[] = {({ const Value t127500[] = {S37_60243}; call(G.breed_1496, undefined, t127500, uint32_t(1)); }), o_60244}; invoke(t127498, NM(1065), SITE(86464), t127499, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127501 = o_60244; ({ const Value t127502[] = {get(S37_60243, NM(7), SITE(86465)), get(S37_60243, NM(139), SITE(86466))}; invoke(t127501, NM(1062), SITE(86467), t127502, uint32_t(2)); }); })});
Value b_60246 = ({ const Value t127503 = S37_60243; ({ const Value t127504[] = {TX(1156), add(get(S37_60243, NM(7), SITE(86468)), Value(0.8)), Value((num(get(S37_60243, NM(139), SITE(86469))) - 0.05))}; invoke(t127503, NM(684), SITE(86470), t127504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127505 = o_60244; ({ const Value t127506[] = {TX(1112), Value(1.6), made(SHAPE(257), {TX(1136), Value(1.0)})}; invoke(t127505, NM(1066), SITE(86471), t127506, uint32_t(3)); }); })});
(void)({ const bool t127507 = true; set(d_60245, NM(1067), Value(t127507), SITE(86472)); t127507; });
(void)(co_await Each{({ const Value t127508 = d_60245; ({ const Value t127509[] = {add(get(S37_60243, NM(7), SITE(86473)), Value(0.35)), Value((num(get(S37_60243, NM(139), SITE(86474))) - 0.06))}; invoke(t127508, NM(1062), SITE(86475), t127509, uint32_t(2)); }); })});
(void)({ const double t127510 = 1.0; set(d_60245, NM(145), Value(t127510), SITE(86476)); t127510; });
(void)({ const double t127511 = 0.9; set(d_60245, NM(916), Value(t127511), SITE(86477)); t127511; });
(void)({ const Value t127512 = S37_60243; ({ const Value t127513[] = {TX(1246), Value((-24.0)), d_60245}; invoke(t127512, NM(1048), SITE(86478), t127513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127514 = o_60244; ({ const Value t127515[] = {TX(1086), ({ const Value t127516 = S37_60243; ({ const Value t127517[] = {Value(5.0), Value(9.0)}; invoke(t127516, NM(146), SITE(86479), t127517, uint32_t(2)); }); })}; invoke(t127514, NM(1066), SITE(86480), t127515, uint32_t(2)); }); })});
(void)({ const double t127518 = 0.0; set(d_60245, NM(916), Value(t127518), SITE(86481)); t127518; });
(void)(co_await Each{({ const Value t127519 = o_60244; ({ const Value t127520[] = {TX(1111), Value(1.4)}; invoke(t127519, NM(1066), SITE(86482), t127520, uint32_t(2)); }); })});
(void)({ const bool t127521 = true; set(b_60246, NM(1070), Value(t127521), SITE(86483)); t127521; });
(void)({ const bool t127522 = false; set(d_60245, NM(1067), Value(t127522), SITE(86484)); t127522; });
(void)(co_await Each{({ const Value t127523 = o_60244; invoke(t127523, NM(581), SITE(86485), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44632
Value w9357(const Call& c) { (void)c;   const Value p_60295 = c.fn->held_()[0];  Value a2_60296 = c[0]; 
return ({ const Value t127997 = a2_60296; ({ const Value t127998[] = {p_60295, Value(3.3), made(SHAPE(231), {Value(1.0)})}; invoke(t127997, NM(1066), SITE(86819), t127998, uint32_t(3)); }); });
}
// function 44889
static Sleeper g9389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60380 = c[0]; 
Value a2_60381 = ({ const Value t128538 = S37_60380; ({ const Value t128539[] = {TX(1008)}; invoke(t128538, NM(1064), SITE(87189), t128539, uint32_t(1)); }); });
(void)({ const Value t128540 = TX(82); set(a2_60381, NM(58), t128540, SITE(87190)); t128540; });
(void)({ const Value t128543 = ({ const Value t128541 = S37_60380; ({ const Value t128542[] = {TX(83), TX(6985), TX(720), TX(6986)}; invoke(t128541, NM(1063), SITE(87191), t128542, uint32_t(4)); }); }); set(a2_60381, NM(171), t128543, SITE(87192)); t128543; });
(void)({ const Value t128544 = TX(1252); set(a2_60381, NM(487), t128544, SITE(87193)); t128544; });
(void)(co_await Each{({ const Value t128545 = a2_60381; ({ const Value t128546[] = {get(S37_60380, NM(7), SITE(87194)), get(S37_60380, NM(139), SITE(87195))}; invoke(t128545, NM(1062), SITE(87196), t128546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128547 = a2_60381; ({ const Value t128548[] = {({ const Value t128549 = S37_60380; ({ const Value t128550[] = {TX(69), TX(1252)}; invoke(t128549, NM(1063), SITE(87197), t128550, uint32_t(2)); }); }), ({ const Value t128551 = S37_60380; ({ const Value t128552[] = {Value(6.0), Value(14.0)}; invoke(t128551, NM(146), SITE(87198), t128552, uint32_t(2)); }); })}; invoke(t128547, NM(1066), SITE(87199), t128548, uint32_t(2)); }); })});
if (truthy(({ const bool t128555 = less(get(get(S37_60380, NM(577), SITE(87200)), NM(302), SITE(87201)), Value(9.0), 1); !t128555 ? Value(t128555) : ({ const Value t128553 = S37_60380; ({ const Value t128554[] = {Value(0.5)}; invoke(t128553, NM(254), SITE(87202), t128554, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t128556 = a2_60381; ({ const Value t128557[] = {TX(1260), Value(3.0)}; invoke(t128556, NM(1066), SITE(87203), t128557, uint32_t(2)); }); })});
(void)({ const Value t128558 = ({ 0.0; undefined; }); set(a2_60381, NM(58), t128558, SITE(87204)); t128558; });
(void)({ const Value t128559 = S37_60380; ({ const Value t128560[] = {TX(1318), Value((-20.0)), a2_60381}; invoke(t128559, NM(1048), SITE(87205), t128560, uint32_t(3)); }); });
(void)({ const double t128561 = 0.0; set(a2_60381, NM(487), Value(t128561), SITE(87206)); t128561; });
(void)(co_await Each{({ const Value t128562 = a2_60381; ({ const Value t128563[] = {TX(1259), Value(1.5)}; invoke(t128562, NM(1066), SITE(87207), t128563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128564 = a2_60381; ({ const Value t128565[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128564, NM(581), SITE(87208), t128565, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t128566 = a2_60381; invoke(t128566, NM(581), SITE(87209), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44981
static Sleeper g9397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60404 = c[0]; 
Value c2_60405 = listed({({ const Value t128712 = S37_60404; ({ const Value t128713[] = {TX(873), Value((num(get(S37_60404, NM(7), SITE(87311))) - 2.0)), get(S37_60404, NM(139), SITE(87312))}; invoke(t128712, NM(684), SITE(87313), t128713, uint32_t(3)); }); }), ({ const Value t128714 = S37_60404; ({ const Value t128715[] = {TX(873), add(get(S37_60404, NM(7), SITE(87314)), Value(2.0)), get(S37_60404, NM(139), SITE(87315))}; invoke(t128714, NM(684), SITE(87316), t128715, uint32_t(3)); }); })}); Value a2_60406 = ({ const Value t128716 = S37_60404; ({ const Value t128717[] = {TX(1003), TX(13)}; invoke(t128716, NM(1064), SITE(87317), t128717, uint32_t(2)); }); }); Value b_60407 = ({ const Value t128718 = S37_60404; ({ const Value t128719[] = {TX(1003), TX(13)}; invoke(t128718, NM(1064), SITE(87318), t128719, uint32_t(2)); }); });
(void)({ const Value t128720 = b_60407; const Value t128722 = get(t128720, NM(7), SITE(87319)); const double t128723 = (num(t128722) - 1.0); set(t128720, NM(7), Value(t128723), SITE(87320)); t128723; });
(void)({ const Value t128724 = TX(6988); set(a2_60406, NM(58), t128724, SITE(87321)); t128724; });
(void)(co_await Each{({ const Value t128725 = S37_60404; ({ const Value t128726[] = {({ const Value t128727 = a2_60406; ({ const Value t128728[] = {Value((num(get(S37_60404, NM(7), SITE(87322))) - 0.6)), get(S37_60404, NM(139), SITE(87323))}; invoke(t128727, NM(1062), SITE(87324), t128728, uint32_t(2)); }); }), ({ const Value t128729 = b_60407; ({ const Value t128730[] = {add(get(S37_60404, NM(7), SITE(87325)), Value(0.9)), get(S37_60404, NM(139), SITE(87326))}; invoke(t128729, NM(1062), SITE(87327), t128730, uint32_t(2)); }); })}; invoke(t128725, NM(300), SITE(87328), t128726, uint32_t(2)); }); })});
(void)({ const double t128731 = (-1.0); set(b_60407, NM(145), Value(t128731), SITE(87329)); t128731; });
{ double i_60408 = 0.0;
for (; (i_60408 < 4.0); (i_60408 = (i_60408 + 1.0))) {
{
(void)(co_await Each{({ const Value t128733 = S37_60404; ({ const Value t128734[] = {({ const Value t128735 = a2_60406; ({ const Value t128736[] = {TX(6988), ({ const Value t128737 = S37_60404; ({ const Value t128738[] = {Value(4.0), Value(7.0)}; invoke(t128737, NM(146), SITE(87330), t128738, uint32_t(2)); }); })}; invoke(t128735, NM(1066), SITE(87331), t128736, uint32_t(2)); }); }), ({ const Value t128739 = b_60407; ({ const Value t128740[] = {({ const Value t128741 = S37_60404; ({ const Value t128742[] = {TX(1086), TX(1273), TX(68), TX(800), TX(998)}; invoke(t128741, NM(1063), SITE(87332), t128742, uint32_t(5)); }); }), ({ const Value t128743 = S37_60404; ({ const Value t128744[] = {Value(4.0), Value(7.0)}; invoke(t128743, NM(146), SITE(87333), t128744, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128739, NM(1066), SITE(87334), t128740, uint32_t(3)); }); })}; invoke(t128733, NM(300), SITE(87335), t128734, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t128745 = S37_60404; ({ const Value t128746[] = {Value(0.4)}; invoke(t128745, NM(254), SITE(87336), t128746, uint32_t(1)); }); }))) {
{
(void)({ const Value t128747 = S37_60404; ({ const Value t128748[] = {TX(1057), Value((-20.0)), b_60407}; invoke(t128747, NM(1048), SITE(87337), t128748, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128749 = S37_60404; ({ const Value t128750[] = {({ const Value t128751 = a2_60406; ({ const Value t128752[] = {TX(1056), Value(2.5)}; invoke(t128751, NM(1066), SITE(87338), t128752, uint32_t(2)); }); }), ({ const Value t128753 = b_60407; ({ const Value t128754[] = {TX(1056), Value(2.5)}; invoke(t128753, NM(1066), SITE(87339), t128754, uint32_t(2)); }); })}; invoke(t128749, NM(300), SITE(87340), t128750, uint32_t(2)); }); })});
}
}
(void)({ const Value t128755 = c2_60405; ({ const Value t128756[] = {Value(function(w9398, "", 1, {}, 2))}; invoke(t128755, NM(21), SITE(87341), t128756, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128757 = S37_60404; ({ const Value t128758[] = {({ const Value t128759 = a2_60406; ({ const Value t128760[] = {Value(1.0)}; invoke(t128759, NM(581), SITE(87342), t128760, uint32_t(1)); }); }), ({ const Value t128761 = b_60407; ({ const Value t128762[] = {Value(1.0)}; invoke(t128761, NM(581), SITE(87343), t128762, uint32_t(1)); }); })}; invoke(t128757, NM(300), SITE(87344), t128758, uint32_t(2)); }); })});
co_return undefined;
}
Value w9397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 46129
Value w9449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87924)), NM(994), SITE(87925));
}
// direct 46644
Value w9524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60810 = c[0]; 
Value N8_60811 = get(self, NM(526), SITE(88678)); Value R5_60812 = get(self, NM(1305), SITE(88679)); Value E2_60813 = get(self, NM(512), SITE(88680)); Value G17_60814 = get(self, NM(1439), SITE(88681)); double k_60816 = std::sqrt(num(E2_60813));
Value M7_60817 = get(self, NM(2120), SITE(88682));
if ((!truthy(M7_60817) || (({ const Value t130283 = M7_60817; const Value t130285 = get(t130283, NM(153), SITE(88683)); const double t130286 = (num(t130285) - num(dt_60810)); set(t130283, NM(153), Value(t130286), SITE(88684)); t130286; }) < 0.0))) {
(void)(M7_60817 = ({ const Value t130288 = (truthy(({ const Value t130287 = M7_60817; !truthy(t130287) ? t130287 : Value(!truthy(get(M7_60817, NM(915), SITE(88685)))); })) ? made(SHAPE(1545), {Value(true), Value((f9525(35.0, 100.0, R5_60812) / k_60816))}) : made(SHAPE(1546), {Value(false), Value((f9525(60.0, 150.0, R5_60812) * k_60816)), Value((less(E2_60813, Value(0.3), 0) ? 1.0 : ((less(E2_60813, Value(0.8), 1) && less(call(R5_60812, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2120), t130288, SITE(88686)); t130288; }));
}
{ double i_60823 = 1.0;
for (; (i_60823 < 4.0); (i_60823 = (i_60823 + 1.0))) {
(void)({ const Value t130290 = N8_60811; const Value t130291 = Value(i_60823); const Value t130292 = element(t130290, t130291); const double t130293 = (num(t130292) - (num(dt_60810) * (0.4 + (0.6 * num(E2_60813))))); put(t130290, t130291, Value(t130293)); t130293; });
} }
Value on13_60818 = ({ const Value t130294 = self; invoke(t130294, NM(2336), SITE(88687), nullptr, uint32_t(0)); }); bool full_60819 = (less(on13_60818, get(self, NM(109), SITE(88688)), 3) || ({ Value t130296 = ({ const Value t130295 = self; invoke(t130295, NM(1317), SITE(88689), nullptr, uint32_t(0)); }); less(t130296, Value((2.0 + (5.0 * num(E2_60813)))), 1); }));
(void)({ const Value t130297 = self; const Value t130299 = get(t130297, NM(330), SITE(88690)); const double t130300 = (num(t130299) - (num(dt_60810) * (truthy(on13_60818) ? 1.0 : 1.7))); set(t130297, NM(330), Value(t130300), SITE(88691)); t130300; });
(void)({ const double t130301 = (3.1 / Jpow(num(E2_60813), 0.8)); set(G17_60814, NM(1089), Value(t130301), SITE(88692)); t130301; });
(void)({ const double t130302 = (less(E2_60813, Value(0.7), 1) ? 3.0 : 2.0); set(G17_60814, NM(3), Value(t130302), SITE(88693)); t130302; });
(void)({ const bool t130303 = (full_60819 || less(get(self, NM(330), SITE(88694)), Value(0.0), 1)); set(G17_60814, NM(2446), Value(t130303), SITE(88695)); t130303; });
if (truthy(({ const Value t130304 = get(G17_60814, NM(2446), SITE(88696)); truthy(t130304) ? t130304 : get(G17_60814, NM(2785), SITE(88697)); }))) {
return undefined;
}
Value odd3_60820 = ({ const Value t130305 = get(self, NM(2930), SITE(88698)); ({ const Value t130306[] = {Value(function(w9526, "", 1, {}, 2))}; invoke(t130305, NM(56), SITE(88699), t130306, uint32_t(1)); }); });
{ double r_60825 = 3.0;
for (; (r_60825 >= 0.0); (r_60825 = (r_60825 - 1.0))) {
{
if (truthy(({ const Value t130310 = ({ const double t130308 = r_60825; !truthy(t130308) ? Value(t130308) : Value(less(element(N8_60811, r_60825), Value(0.0), 1)); }); truthy(t130310) ? t130310 : ({ const bool t130309 = (r_60825 > 1.0); !t130309 ? Value(t130309) : odd3_60820; }); }))) {
continue;
}
Value p_60826 = ({ const Value t130311 = self; ({ const Value t130312[] = {Value(r_60825)}; invoke(t130311, NM(1063), SITE(88700), t130312, uint32_t(1)); }); });
if (!truthy(p_60826)) {
{
if (truthy(r_60825)) {
(void)({ const double t130313 = 6.0; put(N8_60811, Value(r_60825), Value(t130313)); t130313; });
}
continue;
}
}
if (truthy(r_60825)) {
(void)({ double t130316 = r_60825; ({ const Value t130315 = ({ Value t130314 = listed({Value(0.0), Value(f9525(110.0, 230.0, R5_60812)), Value(f9525(290.0, 560.0, R5_60812)), Value(f9525(760.0, 1300.0, R5_60812))}); element(t130314, r_60825); }); put(N8_60811, Value(t130316), t130315); t130315; }); });
}
(void)({ const double t130317 = ((truthy(get(M7_60817, NM(915), SITE(88701))) ? f9525(25.0, 65.0, R5_60812) : f9525(13.0, 40.0, R5_60812)) / k_60816); set(self, NM(330), Value(t130317), SITE(88702)); t130317; });
(void)({ const bool t130318 = true; set(G17_60814, NM(2446), Value(t130318), SITE(88703)); t130318; });
(void)({ const Value t130319 = self; ({ const Value t130320[] = {p_60826, get(p_60826, NM(975), SITE(88704))}; invoke(t130319, NM(1037), SITE(88705), t130320, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t130321 = 5.0; set(self, NM(330), Value(t130321), SITE(88706)); t130321; });
return undefined;
}
// function 46929
Value w9589(const Call& c) { (void)c;     Value v_61030 = c[0]; 
return ({ const Value t130823 = ({ const Value t130821 = Value(Jround((num(v_61030) * 0.62))); ({ const Value t130822[] = {Value(16.0)}; invoke(t130821, NM(1128), SITE(89166), t130822, uint32_t(1)); }); }); ({ const Value t130824[] = {Value(2.0), TX(10)}; invoke(t130823, NM(1129), SITE(89167), t130824, uint32_t(2)); }); });
}
// function 49156
Value w9814(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_61927 = c.fn->held_()[0]; const Value side7_61926 = c.fn->held_()[1];   
double x_61929 = ({ double t132629 = (num(n3_61927) * G.STEP5_1595); (t132629 + (G.STEP5_1595 / 2.0)); }); Value w_61930 = get(self, NM(4), SITE(90461)); double q2_61931 = (less(side7_61926, Value(0.0), 0) ? 370.0 : 0.0); Value i_61932 = ({ const Value t132630 = self; ({ const Value t132631[] = {Value((x_61929 + q2_61931))}; invoke(t132630, NM(2709), SITE(90462), t132631, uint32_t(1)); }); }); Value h4_61933 = Value(function(w9815, "h4", 1, {side7_61926, i_61932, self}, 2)); Value N8_61934 = ({ const Value t132632 = self; ({ const Value t132633[] = {Value(x_61929)}; invoke(t132632, NM(1399), SITE(90463), t132633, uint32_t(1)); }); }); Value over23_61935 = ({ const Value t132634 = get(N8_61934, NM(1710), SITE(90464)); ({ const Value t132635[] = {Value(function(w9816, "", 1, {Value(x_61929)}, 2))}; invoke(t132634, NM(381), SITE(90465), t132635, uint32_t(1)); }); }); Value bri_61936 = ({ const bool t132638 = !truthy(over23_61935); !t132638 ? Value(t132638) : ({ const Value t132636 = get(N8_61934, NM(1711), SITE(90466)); ({ const Value t132637[] = {Value(function(w9817, "", 1, {Value(x_61929)}, 2))}; invoke(t132636, NM(381), SITE(90467), t132637, uint32_t(1)); }); }); }); Value t0_61937 = ({ const Value t132639 = w_61930; ({ const Value t132640[] = {Value(x_61929)}; invoke(t132639, NM(67), SITE(90468), t132640, uint32_t(1)); }); }); Value made4_61938 = (truthy(over23_61935) ? TX(30) : t0_61937);
Value kind3_61939 = undefined;
Value key7_61940 = ({ Value t132645 = add(add((truthy(over23_61935) ? add(TX(245), ({ const Value t132641[] = {get(over23_61935, NM(78), SITE(90469))}; call(G.round5_1600, undefined, t132641, uint32_t(1)); })) : (truthy(bri_61936) ? add(TX(246), ({ const Value t132642[] = {get(bri_61936, NM(78), SITE(90470))}; call(G.round5_1600, undefined, t132642, uint32_t(1)); })) : i_61932)), made4_61938), side7_61926); add(t132645, ((equal(made4_61938, TX(29)) || equal(made4_61938, TX(227))) ? get(({ const Value t132643 = w_61930; ({ const Value t132644[] = {Value(x_61929)}; invoke(t132643, NM(433), SITE(90471), t132644, uint32_t(1)); }); }), NM(65), SITE(90472)) : TX(2))); }); Value was_61941 = get(self, NM(1311), SITE(90473));
if (equal(({ Value t132647; t132647 = ({ const Value t132648 = was_61941; if (t132648.none()) goto L132646; get(t132648, NM(214), SITE(90474)); }); L132646: t132647; }), key7_61940)) {
return was_61941;
}
if (truthy(over23_61935)) {
(void)(kind3_61939 = TX(2189));
} else {
if ((equal(made4_61938, TX(29)) || equal(made4_61938, TX(227)))) {
(void)(kind3_61939 = made4_61938);
} else {
if (truthy(bri_61936)) {
(void)(kind3_61939 = TX(1684));
} else {
if (equal(made4_61938, TX(33))) {
(void)(kind3_61939 = TX(33));
} else {
if (equal(made4_61938, TX(31))) {
(void)(kind3_61939 = TX(1836));
} else {
{
Value u_61949 = ({ const Value t132649[] = {Value(2.0)}; call(h4_61933, undefined, t132649, uint32_t(1)); });
(void)(kind3_61939 = TX(362));
for (Walk t132650(({ const Value t132652 = global(NM(51), SITE(90475)); ({ const Value t132653[] = {({ const Value t132654 = element(G.LEAN2_1609, made4_61938); truthy(t132654) ? t132654 : get(get(self, NM(1130), SITE(90476)), NM(750), SITE(90477)); })}; invoke(t132652, NM(52), SITE(90478), t132653, uint32_t(1)); }); })); t132650.next();) { const Value t132651 = listOf(t132650.now()); Value a2_61950 = element(t132651, 0.0); Value p_61951 = element(t132651, 1.0);
if (less((u_61949 = Value((num(u_61949) - num(p_61951)))), Value(0.0), 0)) {
{
(void)(kind3_61939 = a2_61950);
break;
}
}
}
}
}
}
}
}
}
Value H6_61942 = ({ Value t132655 = G.HOW3_1608; element(t132655, kind3_61939); }); Value C6_61943 = ({ const Value t132657 = ({ Value t132656 = G.CONC_1606; element(t132656, get(self, NM(50), SITE(90479))); }); truthy(t132657) ? t132657 : get(G.CONC_1606, NM(717), SITE(90480)); }); Value tone3_61944 = ((equal(kind3_61939, TX(29)) || equal(kind3_61939, TX(227))) ? ({ const Value t132658[] = {({ const Value t132659[] = {get(w_61930, NM(79), SITE(90481)), ({ const Value t132660 = w_61930; ({ const Value t132661[] = {Value(x_61929)}; invoke(t132660, NM(433), SITE(90482), t132661, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t132659, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t132662[] = {Value(3.0)}; call(h4_61933, undefined, t132662, uint32_t(1)); })))))}; call(G.times_1611, undefined, t132658, uint32_t(2)); }) : ((equal(kind3_61939, TX(33)) || equal(kind3_61939, TX(1836))) ? ({ const Value t132663[] = {C6_61943, ({ const Value t132664[] = {Value(3.0)}; call(h4_61933, undefined, t132664, uint32_t(1)); })}; call(G.pick3_1610, undefined, t132663, uint32_t(2)); }) : ({ const Value t132665[] = {({ const Value t132670 = ({ Value t132669 = get(self, NM(562), SITE(90483)); element(t132669, ({ const Value t132668 = ({ Value t132667 = made(SHAPE(1566), {TX(7080), TX(7080), TX(362), (less(({ const Value t132666[] = {Value(9.0)}; call(h4_61933, undefined, t132666, uint32_t(1)); }), Value(0.4), 0) ? TX(4999) : TX(362))}); element(t132667, kind3_61939); }); truthy(t132668) ? t132668 : kind3_61939; })); }); truthy(t132670) ? t132670 : get(get(self, NM(562), SITE(90484)), NM(493), SITE(90485)); }), ({ const Value t132671[] = {Value(3.0)}; call(h4_61933, undefined, t132671, uint32_t(1)); })}; call(G.pick3_1610, undefined, t132665, uint32_t(2)); }))); double k0_61945 = (equal(kind3_61939, TX(2189)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t132672[] = {Value(4.0)}; call(h4_61933, undefined, t132672, uint32_t(1)); })))));
return ({ const Value t132680 = made(SHAPE(1567), {key7_61940, i_61932, made4_61938, kind3_61939, ({ const Value t132673[] = {tone3_61944, Value(k0_61945)}; call(G.times_1611, undefined, t132673, uint32_t(2)); }), ({ const Value t132674[] = {({ Value t132676 = get(H6_61942, NM(297), SITE(90486)); add(t132676, Value(((num(({ const Value t132675[] = {Value(5.0)}; call(h4_61933, undefined, t132675, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t132674, uint32_t(3)); }), Value(({ Value t132678 = get(H6_61942, NM(719), SITE(90487)); (num(t132678) * (0.8 + (0.4 * num(({ const Value t132677[] = {Value(6.0)}; call(h4_61933, undefined, t132677, uint32_t(1)); }))))); })), get(H6_61942, NM(1627), SITE(90488)), Value((truthy(get(get(self, NM(1130), SITE(90489)), NM(210), SITE(90490))) ? (0.5 + (0.5 * num(({ const Value t132679[] = {Value(7.0)}; call(h4_61933, undefined, t132679, uint32_t(1)); })))) : 0.0))}); set(self, NM(1311), t132680, SITE(90491)); t132680; });
}
// mouth 49439
Value w9874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_62265 = c[0]; Value S03_62266 = c[1]; Value line9_62267 = c[2]; Value area5_62268 = c[3]; 
Value w_62269 = get(self, NM(4), SITE(90713));
for (Walk t133245(get(N8_62265, NM(1085), SITE(90714))); t133245.next();) { Value i_62270 = t133245.now();
for (Walk t133246(listed({Value((-1.0)), Value(1.0)})); t133246.next();) { Value d_62271 = t133246.now();
{
Value e_62272 = ({ Value t133247 = get(i_62270, NM(78), SITE(90715)); add(t133247, Value((num(d_62271) * num(get(G.STOP_813, NM(131), SITE(90716)))))); }); Value a2_62273 = ({ const Value t133248[] = {e_62272, Value((num(e_62272) - (num(d_62271) * 46.0)))}; call(G.min9_1601, undefined, t133248, uint32_t(2)); }); Value b_62274 = ({ const Value t133249[] = {e_62272, Value((num(e_62272) - (num(d_62271) * 46.0)))}; call(G.max9_1602, undefined, t133249, uint32_t(2)); });
if ((less(b_62274, S03_62266, 0) || less(a2_62273, add(S03_62266, Value(G.CELL7_1594)), 3))) {
continue;
}
Value p_62275 = Value(array());
{ Value X_62276 = ({ const Value t133251[] = {a2_62273, S03_62266}; call(G.max9_1602, undefined, t133251, uint32_t(2)); });
for (; ({ Value t133253 = X_62276; less(t133253, add(({ const Value t133252[] = {b_62274, add(S03_62266, Value(G.CELL7_1594))}; call(G.min9_1601, undefined, t133252, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62276 = add(X_62276, Value(5.0)))) {
(void)({ const Value t133254 = p_62275; ({ const Value t133255[] = {listed({X_62276, Value((({ Value t133259 = ({ const Value t133256[] = {({ const Value t133257 = w_62269; ({ const Value t133258[] = {X_62276}; invoke(t133257, NM(147), SITE(90717), t133258, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t133256, uint32_t(1)); }); (num(t133259) - G.OURS_265); }) + 0.1))})}; invoke(t133254, NM(2), SITE(90718), t133255, uint32_t(1)); }); });
} }
(void)({ const Value t133260[] = {p_62275, Value(0.07), Value(0.5)}; call(line9_62267, undefined, t133260, uint32_t(3)); });
for (Walk t133261(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t133261.next();) { Value u_62277 = t133261.now();
for (Walk t133262(listed({Value(0.0), Value(0.55)})); t133262.next();) { Value v_62278 = t133262.now();
{
Value q2_62279 = Value(array());
{ Value X_62280 = ({ const Value t133264[] = {Value((num(a2_62273) - 24.0)), S03_62266}; call(G.max9_1602, undefined, t133264, uint32_t(2)); });
for (; ({ Value t133266 = X_62280; less(t133266, add(({ const Value t133265[] = {add(b_62274, Value(24.0)), add(S03_62266, Value(G.CELL7_1594))}; call(G.min9_1601, undefined, t133265, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_62280 = add(X_62280, Value(5.0)))) {
{
double o_62281 = (num(u_62277) - ({ Value t133270 = ({ const Value t133267[] = {Value(({ double t133269 = ({ Value t133268 = X_62280; (num(t133268) - ((num(v_62278) * 12.0) * num(d_62271))); }); (t133269 - num(get(i_62270, NM(78), SITE(90719)))); }))}; call(G.slip_818, undefined, t133267, uint32_t(1)); }); (num(t133270) * num(get(G.STOP_813, NM(706), SITE(90720)))); }));
if (((o_62281 > (({ Value t133274 = ({ const Value t133271[] = {({ const Value t133272 = w_62269; ({ const Value t133273[] = {X_62280}; invoke(t133272, NM(147), SITE(90721), t133273, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t133271, uint32_t(1)); }); (num(t133274) - G.OURS_265); }) + 0.15)) && less(({ const Value t133275[] = {Value(({ double t133277 = ({ Value t133276 = X_62280; (num(t133276) - ((num(v_62278) * 12.0) * num(d_62271))); }); (t133277 - num(get(i_62270, NM(78), SITE(90722)))); }))}; call(G.slip_818, undefined, t133275, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t133278 = q2_62279; ({ const Value t133279[] = {listed({X_62280, Value(o_62281)})}; invoke(t133278, NM(2), SITE(90723), t133279, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133280[] = {q2_62279, Value(0.34), Value(0.9), made(SHAPE(1582), {Value(1.0)})}; call(line9_62267, undefined, t133280, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 49502
Value w9885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62320 = c.fn->held_()[0]; const Value j_62319 = c.fn->held_()[1]; const Value dirt2_62327 = c.fn->held_()[2]; const Value area5_62323 = c.fn->held_()[3];  Value h4_62346 = c[0]; 
Value X_62347 = add(S03_62320, Value(({ Value t133393 = ({ const Value t133392[] = {Value(0.0)}; call(h4_62346, undefined, t133392, uint32_t(1)); }); (num(t133393) * G.CELL7_1594); }))); Value o_62348 = ({ Value t133395 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133395, double(i32((num(({ const Value t133394[] = {Value(1.0)}; call(h4_62346, undefined, t133394, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_62349 = (0.3 + (0.35 * num(({ const Value t133396[] = {Value(2.0)}; call(h4_62346, undefined, t133396, uint32_t(1)); })))); Value id_62350 = ({ double t133399 = (num(j_62319) * 3.0); add(Value(t133399), ({ const Value t133397[] = {Value((num(({ const Value t133398[] = {Value(3.0)}; call(h4_62346, undefined, t133398, uint32_t(1)); })) * 900.0))}; call(G.floor4_1599, undefined, t133397, uint32_t(1)); })); });
if ((!truthy(({ const Value t133400[] = {Value((num(X_62347) - 2.0))}; call(dirt2_62327, undefined, t133400, uint32_t(1)); })) || !truthy(({ const Value t133401[] = {add(X_62347, Value(2.0))}; call(dirt2_62327, undefined, t133401, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t133402[] = {({ const Value t133403 = self; ({ const Value t133404[] = {X_62347, o_62348, Value((r_62349 * 1.2)), Value(2.2), id_62350}; invoke(t133403, NM(1859), SITE(90750), t133404, uint32_t(5)); }); }), Value(1.08), made(SHAPE(245), {Value(1.4)})}; call(area5_62323, undefined, t133402, uint32_t(3)); });
(void)({ const Value t133405[] = {({ const Value t133406 = self; ({ const Value t133407[] = {X_62347, o_62348, Value(r_62349), Value(2.2), id_62350}; invoke(t133406, NM(1859), SITE(90751), t133407, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1583), {Value(1.2), Value(1.0)})}; call(area5_62323, undefined, t133405, uint32_t(3)); });
return undefined;
}
// function 52794
Value w10112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_63672 = c.fn->held_()[0]; const double side7_63690 = num(c.fn->held_()[1]); const Value st4_63680 = c.fn->held_()[2]; const Value P15_63677 = c.fn->held_()[3]; const bool white2_63687 = truthy(c.fn->held_()[4]); const Value snow2_63688 = c.fn->held_()[5];   
(void)({ const Value t136736 = c2_63672; ({ const Value t136737[] = {Value(((side7_63690 * num(({ const Value t136738[] = {st4_63680, Value(0.3), Value(0.42)}; call(G.ease_259, undefined, t136738, uint32_t(3)); }))) * 1.45))}; invoke(t136736, NM(650), SITE(93006), t136737, uint32_t(1)); }); });
(void)({ const Value t136739 = self; ({ const Value t136740[] = {c2_63672, ({ const Value t136741[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_63677, undefined, t136741, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t136739, NM(3003), SITE(93007), t136740, uint32_t(4)); }); });
if (white2_63687) {
{
(void)({ const Value t136742 = snow2_63688; set(c2_63672, NM(27), t136742, SITE(93008)); t136742; });
(void)({ const Value t136743 = c2_63672; ({ const Value t136744[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t136743, NM(46), SITE(93009), t136744, uint32_t(4)); }); });
}
}
return undefined;
}
// tube 54245
Value w10224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64863 = c[0]; Value s2_64864 = c[1]; Value w_64865 = c[2]; 
(void)({ const Value t138965 = self; ({ const Value t138966[] = {q2_64863, G.INK4_1760, add(w_64865, Value((1.6 / num(get(self, NM(164), SITE(94910))))))}; invoke(t138965, NM(204), SITE(94911), t138966, uint32_t(3)); }); });
(void)({ const Value t138967 = self; ({ const Value t138968[] = {q2_64863, s2_64864, w_64865}; invoke(t138967, NM(204), SITE(94912), t138968, uint32_t(3)); }); });
return undefined;
}
// lying 54364
Value w10240(const Call& c) { (void)c;     Value p_64953 = c[0]; Value n3_64954 = c[1]; Value t139070 = c[2]; if (t139070.undef()) t139070 = Value(object()); Value s2_64955 = t139070; 
{ double i_64956 = 0.0;
for (; less(Value(i_64956), n3_64954, 0); (i_64956 = (i_64956 + 1.0))) {
{
double o_64957 = ((Jmod((i_64956 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t139072 = p_64953; ({ const Value t139073[] = {Value(((-0.315) + o_64957)), Value((i_64956 * 0.205)), Value(0.63), Value(0.2), ({ const Value t139074 = p_64953; ({ const Value t139075[] = {Value(0.0), Value((i_64956 * 0.205)), Value(0.0), Value(((i_64956 * 0.205) + 0.2)), listed({Value(0.0), TX(1724)}), listed({Value(0.55), TX(464)}), listed({Value(1.0), TX(7125)})}; invoke(t139074, NM(266), SITE(94990), t139075, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t139072, NM(158), SITE(94991), t139073, uint32_t(7)); }); });
{ double q2_64958 = (-4.0);
for (; (q2_64958 < 5.0); (q2_64958 = (q2_64958 + 1.0))) {
(void)({ const Value t139077 = p_64953; ({ const Value t139078[] = {listed({listed({Value(((q2_64958 * 0.066) + o_64957)), Value(((i_64956 * 0.205) + 0.035))}), listed({Value(({ double t139079 = ((q2_64958 * 0.066) + o_64957); (t139079 + (truthy(double(i32(q2_64958) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_64956 * 0.205) + 0.165))})}), TX(7126), Value(0.008)}; invoke(t139077, NM(204), SITE(94992), t139078, uint32_t(3)); }); });
} }
(void)({ const Value t139080 = p_64953; ({ const Value t139081[] = {listed({listed({Value(((-0.27) + o_64957)), Value(((i_64956 * 0.205) + 0.18))}), listed({Value((0.27 + o_64957)), Value(((i_64956 * 0.205) + 0.18))})}), TX(7127), Value(0.01)}; invoke(t139080, NM(204), SITE(94993), t139081, uint32_t(3)); }); });
}
} }
return undefined;
}
// ready4 55404
Value w10377(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_1853));
}
// lab 56711
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65643 = c[0]; 
Value r_65644 = ({ const Value t140743[] = {element(c2_65643, 0.0)}; call(G.lin1_1904, undefined, t140743, uint32_t(1)); }); Value g_65645 = ({ const Value t140744[] = {element(c2_65643, 1.0)}; call(G.lin1_1904, undefined, t140744, uint32_t(1)); }); Value b_65646 = ({ const Value t140745[] = {element(c2_65643, 2.0)}; call(G.lin1_1904, undefined, t140745, uint32_t(1)); }); double l_65647 = Jcbrt(({ double t140747 = ({ double t140746 = (0.4122214708 * num(r_65644)); (t140746 + (0.5363325363 * num(g_65645))); }); (t140747 + (0.0514459929 * num(b_65646))); })); double m3_65648 = Jcbrt(({ double t140749 = ({ double t140748 = (0.2119034982 * num(r_65644)); (t140748 + (0.6806995451 * num(g_65645))); }); (t140749 + (0.1073969566 * num(b_65646))); })); double s2_65649 = Jcbrt(({ double t140751 = ({ double t140750 = (0.0883024619 * num(r_65644)); (t140750 + (0.2817188376 * num(g_65645))); }); (t140751 + (0.6299787005 * num(b_65646))); }));
return listed({Value((((0.2104542553 * l_65647) + (0.793617785 * m3_65648)) - (0.0040720468 * s2_65649))), Value((((1.9779984951 * l_65647) - (2.428592205 * m3_65648)) + (0.4505937099 * s2_65649))), Value((((0.0259040371 * l_65647) + (0.7827717662 * m3_65648)) - (0.808675766 * s2_65649)))});
}
// one 57798
Value w10487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_65965 = c[0]; Value X_65966 = c[1]; Value z_65967 = c[2]; Value base10_65968 = c[3]; Value k_65969 = c[4]; 
Value sd_65970 = get(get(self, NM(4), SITE(96408)), NM(137), SITE(96409)); Value R5_65971 = element(get(self, NM(400), SITE(96410)), kind3_65965);
if (truthy(get(R5_65971, NM(1882), SITE(96411)))) {
return ({ const Value t141433 = R5_65971; ({ const Value t141434[] = {X_65966, z_65967, base10_65968, k_65969, sd_65970, get(self, NM(4), SITE(96412)), self}; invoke(t141433, NM(1882), SITE(96413), t141434, uint32_t(7)); }); });
}
const Value t141435 = listOf(get(R5_65971, NM(79), SITE(96414))); Value a2_65972 = element(t141435, 0.0); Value M7_65973 = element(t141435, 1.0); double off3_65974 = Jmax(0.0, (num(z_65967) - 36.0)); double n3_65975 = ({ double t141440 = ({ double t141438 = (num(({ const Value t141436[] = {sd_65970, k_65969, Value((num(X_65966) / ((num(z_65967) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t141436, uint32_t(3)); })) * 0.62); (t141438 + (num(({ const Value t141437[] = {sd_65970, add(k_65969, Value(40.0)), Value((num(X_65966) / ((num(z_65967) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t141437, uint32_t(3)); })) * 0.25)); }); (t141440 + (num(({ const Value t141439[] = {sd_65970, add(k_65969, Value(80.0)), Value((num(X_65966) / ((num(z_65967) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t141439, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R5_65971, NM(444), SITE(96415)))) {
{
Value side7_65977 = ({ const Value t141441[] = {sd_65970, Value(610.0), Value((num(X_65966) / 2300.0))}; call(G.noise_261, undefined, t141441, uint32_t(3)); }); Value near13_65978 = add(add(base10_65968, Value((Jmin(off3_65974, 700.0) * (less(side7_65977, Value(0.0), 1) ? (0.22 * num(side7_65977)) : (0.75 * num(side7_65977)))))), Value(((off3_65974 * 0.05) * n3_65975))); double r_65979 = (1.0 - std::fabs(num(({ const Value t141442[] = {sd_65970, k_65969, Value((num(X_65966) / ((num(z_65967) * 0.33) + 2300.0)))}; call(G.noise_261, undefined, t141442, uint32_t(3)); })))); double r22_65980 = (1.0 - std::fabs(num(({ const Value t141443[] = {sd_65970, add(k_65969, Value(40.0)), Value((num(X_65966) / ((num(z_65967) * 0.12) + 640.0)))}; call(G.noise_261, undefined, t141443, uint32_t(3)); })))); double r32_65981 = (1.0 - std::fabs(num(({ const Value t141444[] = {sd_65970, add(k_65969, Value(60.0)), Value((num(X_65966) / ((num(z_65967) * 0.036) + 150.0)))}; call(G.noise_261, undefined, t141444, uint32_t(3)); })))); double peaks2_65982 = ((((1380.0 + ((1250.0 * r_65979) * r_65979)) + ((520.0 * r22_65980) * r22_65980)) + ((170.0 * r32_65981) * r32_65981)) + (120.0 * n3_65975));
return ({ const Value t141445[] = {near13_65978, Value((Jmax(peaks2_65982, 700.0) + (less(z_65967, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t141446[] = {Value(std::log(num(z_65967))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_259, undefined, t141446, uint32_t(3)); })}; call(G.mix3_257, undefined, t141445, uint32_t(3)); });
}
}
double rise_65976 = (num(M7_65973) * (1.0 - std::exp((((-num(a2_65972)) * Jmax(4.0, off3_65974)) / num(M7_65973)))));
if (truthy(get(R5_65971, NM(509), SITE(96416)))) {
{
double q2_65983 = (1.0 - std::fabs(num(({ const Value t141447[] = {sd_65970, k_65969, Value((num(X_65966) / ((num(z_65967) * 0.5) + 600.0)))}; call(G.noise_261, undefined, t141447, uint32_t(3)); }))));
return Value(({ double t141459 = ({ Value t141450 = add(base10_65968, Value(({ double t141449 = (rise_65976 * ((1.5 * num(({ const Value t141448[] = {Value(q2_65983), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t141448, uint32_t(3)); }))) + (0.12 * n3_65975))); (t141449 * (less(z_65967, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t141450) - ((off3_65974 * 0.0016) * (less(z_65967, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t141459 + ((less(z_65967, Value(1500.0), 1) && less(z_65967, Value(20000.0), 0)) ? ({ double t141458 = ({ double t141452 = (90.0 + (190.0 * num(({ const Value t141451[] = {k_65969, Value(3.0)}; call(G.hash_260, undefined, t141451, uint32_t(2)); })))); (t141452 * (less(z_65967, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t141458 * ({ double t141457 = (0.72 * num(({ const Value t141453[] = {({ const Value t141454[] = {sd_65970, add(k_65969, Value(300.0)), Value((num(X_65966) / ((num(z_65967) * 0.16) + 500.0)))}; call(G.noise_261, undefined, t141454, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_259, undefined, t141453, uint32_t(3)); }))); (t141457 + (0.28 * num(({ const Value t141455[] = {({ const Value t141456[] = {sd_65970, add(k_65969, Value(300.0)), Value((num(X_65966) / ((num(z_65967) * 0.16) + 500.0)))}; call(G.noise_261, undefined, t141456, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t141455, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t141460 = add(base10_65968, Value((rise_65976 * ((n3_65975 * 0.85) + 0.28)))); (num(t141460) - (num(z_65967) * 0.0006)); }));
}
// engadinvillage 63463
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_66698 = c[0]; Value i_66699 = c[1]; Value T5_66700 = c[2]; 
Value g_66701 = ({ const Value t143165 = K_66698; ({ const Value t143166[] = {Value(0.7), get(T5_66700, NM(265), SITE(97411))}; invoke(t143165, NM(34), SITE(97412), t143166, uint32_t(2)); }); }); Value P15_66702 = f139(K_66698, T5_66700, made(SHAPE(850), {g_66701})); double n3_66703 = (8.0 + double(i32((num(({ const Value t143167 = T5_66700; ({ const Value t143168[] = {Value(1.0)}; invoke(t143167, NM(158), SITE(97413), t143168, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66704 = 1.0;
for (; (q2_66704 >= 0.0); (q2_66704 = (q2_66704 - 1.0))) {
{
if (!truthy(q2_66704)) {
{
double a2_66705 = (10.0 * (num(({ const Value t143170 = T5_66700; ({ const Value t143171[] = {Value(6.0)}; invoke(t143170, NM(158), SITE(97414), t143171, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t143172 = P15_66702; ({ const Value t143173[] = {Value((a2_66705 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143172, NM(96), SITE(97415), t143173, uint32_t(8)); }); });
(void)({ const Value t143174 = P15_66702; ({ const Value t143175[] = {Value((a2_66705 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_66699, NM(137), SITE(97416)), Value(90.0)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t143174, NM(284), SITE(97417), t143175, uint32_t(10)); }); });
(void)({ const Value t143176[] = {P15_66702, Value(a2_66705), Value(2.0), Value(24.0), Value(5.0), get(i_66699, NM(137), SITE(97418)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2046, undefined, t143176, uint32_t(8)); });
}
}
{ double e_66706 = 0.0;
for (; ({ double t143178 = e_66706; (t143178 < (n3_66703 - q2_66704)); }); (e_66706 = (e_66706 + 1.0))) {
{
double a2_66707 = ({ double t143183 = ({ double t143182 = ((e_66706 - (n3_66703 / 2.0)) * 17.0); (t143182 + (6.0 * num(({ const Value t143179 = T5_66700; ({ const Value t143180[] = {Value(2.0), Value(({ double t143181 = e_66706; (t143181 + (q2_66704 * 20.0)); }))}; invoke(t143179, NM(158), SITE(97419), t143180, uint32_t(2)); }); })))); }); (t143183 + (q2_66704 * 8.0)); }); double w_66708 = (13.0 + (4.0 * num(({ const Value t143184 = T5_66700; ({ const Value t143185[] = {Value(3.0), Value(({ double t143186 = e_66706; (t143186 + (q2_66704 * 9.0)); }))}; invoke(t143184, NM(158), SITE(97420), t143185, uint32_t(2)); }); })))); double h4_66709 = (8.0 + (2.6 * num(({ const Value t143187 = T5_66700; ({ const Value t143188[] = {Value(4.0), Value(({ double t143189 = e_66706; (t143189 + (q2_66704 * 7.0)); }))}; invoke(t143187, NM(158), SITE(97421), t143188, uint32_t(2)); }); })))); Value wall5_66710 = ({ Value t143193 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t143193, double(i32((num(({ const Value t143190 = T5_66700; ({ const Value t143191[] = {Value(5.0), Value(({ double t143192 = e_66706; (t143192 + (q2_66704 * 5.0)); }))}; invoke(t143190, NM(158), SITE(97422), t143191, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t143194 = P15_66702; ({ const Value t143195[] = {listed({listed({Value(a2_66707), Value(((q2_66704 * 4.0) - 1.0))}), listed({Value(a2_66707), Value(((q2_66704 * 4.0) + h4_66709))}), listed({Value((a2_66707 + (w_66708 / 2.0))), Value((((q2_66704 * 4.0) + h4_66709) + (w_66708 * 0.2)))}), listed({Value((a2_66707 + w_66708)), Value(((q2_66704 * 4.0) + h4_66709))}), listed({Value((a2_66707 + w_66708)), Value(((q2_66704 * 4.0) - 1.0))})}), wall5_66710}; invoke(t143194, NM(275), SITE(97423), t143195, uint32_t(2)); }); });
(void)({ const Value t143196 = P15_66702; ({ const Value t143197[] = {listed({listed({Value((a2_66707 - 0.8)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))}), listed({Value((a2_66707 + (w_66708 / 2.0))), Value(((((q2_66704 * 4.0) + h4_66709) + (w_66708 * 0.2)) + 0.4))}), listed({Value(((a2_66707 + w_66708) + 0.8)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))}), listed({Value((a2_66707 + (w_66708 / 2.0))), Value(((((q2_66704 * 4.0) + h4_66709) + (w_66708 * 0.2)) - 0.5))})}), ({ const Value t143198 = P15_66702; ({ const Value t143199[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t143198, NM(279), SITE(97424), t143199, uint32_t(1)); }); })}; invoke(t143196, NM(275), SITE(97425), t143197, uint32_t(2)); }); });
(void)({ const Value t143200 = P15_66702; ({ const Value t143201[] = {Value((a2_66707 + 2.0)), Value(((q2_66704 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_66708 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t143203 = ({ Value t143202 = get(i_66699, NM(137), SITE(97426)); add(t143202, Value(e_66706)); }); add(t143203, Value((q2_66704 * 30.0))); })}; invoke(t143200, NM(284), SITE(97427), t143201, uint32_t(9)); }); });
if (!truthy(q2_66704)) {
(void)({ const Value t143204 = P15_66702; ({ const Value t143205[] = {listed({listed({Value(((a2_66707 + (w_66708 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_66707 + (w_66708 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_66707 + (w_66708 * 0.33))), Value(2.4)}), listed({Value(((a2_66707 + (w_66708 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_66707 + (w_66708 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t143204, NM(275), SITE(97428), t143205, uint32_t(3)); }); });
}
if (less(get(P15_66702, NM(265), SITE(97429)), Value(1.4), 1)) {
(void)({ const Value t143206 = P15_66702; ({ const Value t143207[] = {listed({listed({listed({Value((a2_66707 + 0.5)), Value((q2_66704 * 4.0))}), listed({Value((a2_66707 + 0.5)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))})}), listed({listed({Value(((a2_66707 + w_66708) - 0.5)), Value((q2_66704 * 4.0))}), listed({Value(((a2_66707 + w_66708) - 0.5)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t143206, NM(276), SITE(97430), t143207, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// y 63807
Value w10631(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66939 = c.fn->held_()[0];  Value z_66943 = c[0]; 
double e_66944 = 0.0;
while ((({ double t143786 = e_66944; (t143786 < (num(lengthOf(l_66939, SITE(97840))) - 2.0)); }) && less(z_66943, element(element(l_66939, (e_66944 + 1.0)), 0.0), 1))) {
(e_66944 = (e_66944 + 1.0));
}
const Value t143787 = listOf(element(l_66939, e_66944)); Value a2_66945 = element(t143787, 0.0); Value p_66946 = element(t143787, 1.0); const Value t143788 = listOf(element(l_66939, (e_66944 + 1.0))); Value b_66947 = element(t143788, 0.0); Value q2_66948 = element(t143788, 1.0); Value u_66949 = ({ const Value t143789[] = {Value(({ double t143790 = (num(z_66943) - num(a2_66945)); (t143790 / (num(b_66947) - num(a2_66945))); }))}; call(G.clamp4_256, undefined, t143789, uint32_t(1)); });
return Value(({ Value t143794 = ({ const Value t143791[] = {p_66946, q2_66948, u_66949}; call(G.mix3_257, undefined, t143791, uint32_t(3)); }); (num(t143794) - ({ double t143793 = ({ double t143792 = (4.0 * num(u_66949)); (t143792 * (1.0 - num(u_66949))); }); (t143793 * Jmin(7.0, ((num(b_66947) - num(a2_66945)) * 0.02))); })); }));
}
// behind2 64105
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_67086 = c[0]; 
for (Walk t144279(get(K_67086, NM(218), SITE(98130))); t144279.next();) { Value i_67087 = t144279.now();
if (equal(get(i_67087, NM(57), SITE(98131)), TX(204))) {
{
if (equal(get(i_67087, NM(116), SITE(98132)), TX(7393))) {
(void)({ const Value t144280[] = {K_67086, i_67087, Value(7.0), Value(100.0)}; call(G.lift_2069, undefined, t144280, uint32_t(4)); });
}
}
}
}
return undefined;
}
// has4 64214
Value w10677(const Call& c) { (void)c;     Value K_67173 = c[0]; Value k_67174 = c[1]; 
return ({ const Value t144405 = element(({ Value t144403 = get(K_67173, NM(400), SITE(98171)); element(t144403, get(K_67173, NM(401), SITE(98172))); }), k_67174); truthy(t144405) ? t144405 : element(({ Value t144404 = get(K_67173, NM(400), SITE(98173)); element(t144404, get(K_67173, NM(403), SITE(98174))); }), k_67174); });
}
// oldstation 66423
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_68064 = c[0]; Value i_68065 = c[1]; Value T5_68066 = c[2]; 
const Value t146201 = T5_68066; needObject(t146201); Value r_68067 = get(t146201, NM(158), SITE(99272)); double dir_68068 = (less(({ const Value t146202[] = {Value(1.0)}; call(r_68067, undefined, t146202, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_68069 = ({ const Value t146203[] = {K_68064, get(T5_68066, NM(114), SITE(99273)), add(get(T5_68066, NM(8), SITE(99274)), Value(1.0)), get(T5_68066, NM(265), SITE(99275)), get(T5_68066, NM(49), SITE(99276)), Value(dir_68068)}; call(G.pen4_2165, undefined, t146203, uint32_t(6)); }); Value mat5_68070 = ({ const Value t146204[] = {K_68064}; call(G.near5_2163, undefined, t146204, uint32_t(1)); }); Value wall5_68071 = ({ const Value t146205[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_68070, undefined, t146205, uint32_t(1)); }); Value rust2_68072 = ({ const Value t146206[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_68070, undefined, t146206, uint32_t(1)); }); Value dark5_68073 = ({ const Value t146207[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_68070, undefined, t146207, uint32_t(1)); }); const Value t146208 = K_68064; needObject(t146208); Value c2_68074 = get(t146208, NM(160), SITE(99277));
(void)({ const double t146209 = 1.0; set(c2_68074, NM(183), Value(t146209), SITE(99278)); t146209; });
(void)({ const Value t146210 = P15_68069; ({ const Value t146211[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall5_68071}; invoke(t146210, NM(113), SITE(99279), t146211, uint32_t(5)); }); });
(void)({ const Value t146212 = P15_68069; ({ const Value t146213[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t146214[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_68070, undefined, t146214, uint32_t(1)); })}; invoke(t146212, NM(275), SITE(99280), t146213, uint32_t(2)); }); });
(void)({ const Value t146215 = P15_68069; ({ const Value t146216[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_68073}; invoke(t146215, NM(113), SITE(99281), t146216, uint32_t(5)); }); });
(void)({ const Value t146217 = P15_68069; ({ const Value t146218[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_68073}; invoke(t146217, NM(113), SITE(99282), t146218, uint32_t(5)); }); });
(void)({ const Value t146219 = P15_68069; ({ const Value t146220[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t146221[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_68070, undefined, t146221, uint32_t(1)); }), Value(1.6)}; invoke(t146219, NM(276), SITE(99283), t146220, uint32_t(3)); }); });
(void)({ const Value t146222 = P15_68069; ({ const Value t146223[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_68073}; invoke(t146222, NM(113), SITE(99284), t146223, uint32_t(5)); }); });
if (less(get(T5_68066, NM(265), SITE(99285)), Value(3.4), 1)) {
{
(void)({ const Value t146224 = P15_68069; ({ const Value t146225[] = {TX(133), Value(6.2), Value(3.35), Value(0.72), ({ const Value t146226 = K_68064; ({ const Value t146227[] = {G.WHITE10_2158, Value(0.42)}; invoke(t146226, NM(263), SITE(99286), t146227, uint32_t(2)); }); })}; invoke(t146224, NM(39), SITE(99287), t146225, uint32_t(5)); }); });
(void)({ const Value t146228 = P15_68069; ({ const Value t146229[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t146230 = K_68064; ({ const Value t146231[] = {G.BLACK8_2160, Value(0.35)}; invoke(t146230, NM(263), SITE(99288), t146231, uint32_t(2)); }); }), Value(0.8)}; invoke(t146228, NM(276), SITE(99289), t146229, uint32_t(3)); }); });
}
}
(void)({ const Value t146232 = P15_68069; ({ const Value t146233[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_68072}; invoke(t146232, NM(275), SITE(99290), t146233, uint32_t(2)); }); });
(void)({ const Value t146234 = P15_68069; ({ const Value t146235[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t146236[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_68070, undefined, t146236, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T5_68066, NM(265), SITE(99291))))))}; invoke(t146234, NM(276), SITE(99292), t146235, uint32_t(3)); }); });
for (Walk t146237(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t146237.next();) { const Value t146238 = listOf(t146237.now()); Value a2_68076 = element(t146238, 0.0); Value col_68077 = element(t146238, 1.0);
{
(void)({ const Value t146239 = P15_68069; ({ const Value t146240[] = {Value((num(a2_68076) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t146241[] = {col_68077}; call(mat5_68070, undefined, t146241, uint32_t(1)); })}; invoke(t146239, NM(113), SITE(99293), t146240, uint32_t(5)); }); });
(void)({ const Value t146242 = P15_68069; ({ const Value t146243[] = {Value((num(a2_68076) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t146244[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_68070, undefined, t146244, uint32_t(1)); })}; invoke(t146242, NM(113), SITE(99294), t146243, uint32_t(5)); }); });
(void)({ const Value t146245 = P15_68069; ({ const Value t146246[] = {a2_68076, Value(2.22), Value(0.28), ({ const Value t146247[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68070, undefined, t146247, uint32_t(1)); }), Value(true)}; invoke(t146245, NM(262), SITE(99295), t146246, uint32_t(5)); }); });
(void)({ const Value t146248 = P15_68069; ({ const Value t146249[] = {listed({listed({listed({add(a2_68076, Value(0.3)), Value(1.3)}), listed({add(a2_68076, Value(0.62)), Value(0.8)}), listed({add(a2_68076, Value(0.5)), Value(0.25)})})}), dark5_68073, Value(1.0)}; invoke(t146248, NM(276), SITE(99296), t146249, uint32_t(3)); }); });
}
}
Value Q6_68075 = ({ const Value t146250[] = {K_68064, ({ const Value t146251 = P15_68069; ({ const Value t146252[] = {Value((-13.5))}; invoke(t146251, NM(114), SITE(99297), t146252, uint32_t(1)); }); }), ({ const Value t146253 = P15_68069; ({ const Value t146254[] = {Value(0.0)}; invoke(t146253, NM(271), SITE(99298), t146254, uint32_t(1)); }); }), get(T5_68066, NM(265), SITE(99299)), get(T5_68066, NM(49), SITE(99300)), Value(dir_68068)}; call(G.pen4_2165, undefined, t146250, uint32_t(6)); });
(void)({ const Value t146255 = Q6_68075; ({ const Value t146256[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_68072}; invoke(t146255, NM(275), SITE(99301), t146256, uint32_t(2)); }); });
(void)({ const Value t146257 = Q6_68075; ({ const Value t146258[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_68073}; invoke(t146257, NM(275), SITE(99302), t146258, uint32_t(2)); }); });
(void)({ const Value t146259 = Q6_68075; ({ const Value t146260[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t146261[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_68070, undefined, t146261, uint32_t(1)); })}; invoke(t146259, NM(113), SITE(99303), t146260, uint32_t(5)); }); });
(void)({ const Value t146262 = Q6_68075; ({ const Value t146263[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t146264[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_68070, undefined, t146264, uint32_t(1)); })}; invoke(t146262, NM(113), SITE(99304), t146263, uint32_t(5)); }); });
(void)({ const Value t146265 = P15_68069; ({ const Value t146266[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t146267[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_68070, undefined, t146267, uint32_t(1)); })}; invoke(t146265, NM(113), SITE(99305), t146266, uint32_t(5)); }); });
(void)({ const Value t146268 = P15_68069; ({ const Value t146269[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t146270[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_68070, undefined, t146270, uint32_t(1)); })}; invoke(t146268, NM(275), SITE(99306), t146269, uint32_t(2)); }); });
return undefined;
}
// nap 67058
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value K_68489 = c[0]; Value q2_68490 = c[1]; Value T5_68491 = c[2]; 
Value P15_68492 = ({ const Value t147689[] = {K_68489, q2_68490, T5_68491}; call(G.straight_2202, undefined, t147689, uint32_t(3)); });
(void)({ const Value t147690 = T5_68491; ({ const Value t147691[] = {get(T5_68491, NM(7), SITE(100255)), get(T5_68491, NM(8), SITE(100256)), Value(0.9)}; invoke(t147690, NM(341), SITE(100257), t147691, uint32_t(3)); }); });
(void)({ const Value t147692[] = {K_68489, P15_68492, Value((-0.3)), Value(Jmod(num(get(q2_68490, NM(141), SITE(100258))), 71.0))}; call(G.sleeper_2206, undefined, t147692, uint32_t(4)); });
if (less(({ const Value t147693 = T5_68491; ({ const Value t147694[] = {Value(3.0)}; invoke(t147693, NM(158), SITE(100259), t147694, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t147695[] = {K_68489, P15_68492, Value(2.0), get(q2_68490, NM(141), SITE(100260))}; call(G.lyingDog_2207, undefined, t147695, uint32_t(4)); });
}
if (less(({ const Value t147696 = T5_68491; ({ const Value t147697[] = {Value(4.0)}; invoke(t147696, NM(158), SITE(100261), t147697, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147698 = P15_68492; ({ const Value t147699[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t147700 = T5_68491; ({ const Value t147701[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t147700, NM(182), SITE(100262), t147701, uint32_t(1)); }); })}; invoke(t147698, NM(275), SITE(100263), t147699, uint32_t(2)); }); });
(void)({ const Value t147702 = P15_68492; ({ const Value t147703[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T5_68491, NM(269), SITE(100264)), Value(0.8)}; invoke(t147702, NM(276), SITE(100265), t147703, uint32_t(3)); }); });
(void)({ const Value t147704 = P15_68492; ({ const Value t147705[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t147706 = T5_68491; ({ const Value t147707[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t147706, NM(182), SITE(100266), t147707, uint32_t(1)); }); })}; invoke(t147704, NM(113), SITE(100267), t147705, uint32_t(5)); }); });
}
}
return undefined;
}
// function 68413
Value w11068(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69012 = c.fn->held_()[0];  Value K_69013 = c[0]; Value i_69014 = c[1]; Value T5_69015 = c[2]; 
if (!truthy(({ const Value t148788[] = {K_69013, i_69014}; call(G.wet3_2109, undefined, t148788, uint32_t(2)); }))) {
return ({ const Value t148789[] = {K_69013, i_69014, T5_69015}; call(f3_69012, undefined, t148789, uint32_t(3)); });
}
Value z_69016 = add(({ const Value t148790[] = {get(K_69013, NM(150), SITE(100906)), get(i_69014, NM(78), SITE(100907))}; call(G.far2_543, undefined, t148790, uint32_t(2)); }), Value(24.0));
if (less(z_69016, Value(200.0), 0)) {
return undefined;
}
double m3_69017 = ({ Value t148791 = get(K_69013, NM(202), SITE(100908)); (num(t148791) / num(add(z_69016, get(K_69013, NM(314), SITE(100909))))); });
(void)({ const Value t148792[] = {K_69013, ({ Obj* t148793 = object(2); copyInto(t148793, i_69014); t148793->put(NM(139), z_69016); Value{t148793}; }), ({ Obj* t148794 = object(5); copyInto(t148794, T5_69015); t148794->put(NM(114), ({ const Value t148795 = K_69013; ({ const Value t148796[] = {get(i_69014, NM(78), SITE(100910)), z_69016}; invoke(t148795, NM(323), SITE(100911), t148796, uint32_t(2)); }); })); t148794->put(NM(8), add(({ const Value t148797 = K_69013; ({ const Value t148798[] = {({ const Value t148799 = get(K_69013, NM(79), SITE(100912)); ({ const Value t148800[] = {get(i_69014, NM(78), SITE(100913)), z_69016}; invoke(t148799, NM(54), SITE(100914), t148800, uint32_t(2)); }); }), z_69016}; invoke(t148797, NM(324), SITE(100915), t148798, uint32_t(2)); }); }), Value(1.0))); t148794->put(NM(265), Value(m3_69017)); t148794->put(NM(270), ({ const Value t148801[] = {K_69013, z_69016}; call(G.near23_2096, undefined, t148801, uint32_t(2)); })); Value{t148794}; })}; call(f3_69012, undefined, t148792, uint32_t(3)); });
return undefined;
}
// shade3 69459
Value w11135(const Call& c) { (void)c;     Value K_69230 = c[0]; Value P15_69231 = c[1]; Value l_69232 = c[2]; Value d_69233 = c[3]; Value al_69234 = c[4]; 
Value c2_69235 = get(K_69230, NM(160), SITE(101089));
(void)({ const Value t149095 = c2_69235; invoke(t149095, NM(35), SITE(101090), nullptr, uint32_t(0)); });
(void)({ const Value t149096 = P15_69231; ({ const Value t149097[] = {l_69232}; invoke(t149096, NM(274), SITE(101091), t149097, uint32_t(1)); }); });
(void)({ const Value t149098 = c2_69235; invoke(t149098, NM(317), SITE(101092), nullptr, uint32_t(0)); });
(void)({ const Value t149099 = P15_69231; ({ const Value t149100[] = {d_69233, al_69234}; invoke(t149099, NM(280), SITE(101093), t149100, uint32_t(2)); }); });
(void)({ const Value t149101 = c2_69235; invoke(t149101, NM(40), SITE(101094), nullptr, uint32_t(0)); });
return undefined;
}
// fighter 69482
Value w11137(const Call& c) { (void)c;     Value P15_69247 = c[0]; Value a2_69248 = c[1]; Value b_69249 = c[2]; Value t149122 = c[3]; if (t149122.undef()) t149122 = Value(1.0); Value k_69250 = t149122; Value t149123 = c[4]; if (t149123.undef()) t149123 = Value(0.0); Value up6_69251 = t149123; 
Value R5_69252 = Value(function(w11138, "R5", 2, {a2_69248, up6_69251, k_69250, b_69249}, 2)); Value q2_69253 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t149124 = P15_69247; ({ const Value t149125[] = {({ const Value t149126 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t149127[] = {Value(function(w11139, "", 1, {R5_69252}, 2))}; invoke(t149126, NM(16), SITE(101107), t149127, uint32_t(1)); }); }), q2_69253}; invoke(t149124, NM(275), SITE(101108), t149125, uint32_t(2)); }); });
(void)({ const Value t149128 = P15_69247; ({ const Value t149129[] = {({ const Value t149130 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t149131[] = {Value(function(w11140, "", 1, {R5_69252}, 2))}; invoke(t149130, NM(16), SITE(101109), t149131, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t149128, NM(275), SITE(101110), t149129, uint32_t(2)); }); });
(void)({ const Value t149132 = P15_69247; ({ const Value t149133[] = {({ const Value t149134 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t149135[] = {Value(function(w11141, "", 1, {R5_69252}, 2))}; invoke(t149134, NM(16), SITE(101111), t149135, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149132, NM(275), SITE(101112), t149133, uint32_t(2)); }); });
(void)({ const Value t149136 = P15_69247; ({ const Value t149137[] = {({ const Value t149138 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t149139[] = {Value(function(w11142, "", 1, {R5_69252}, 2))}; invoke(t149138, NM(16), SITE(101113), t149139, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t149136, NM(275), SITE(101114), t149137, uint32_t(3)); }); });
if (!truthy(up6_69251)) {
for (Walk t149140(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t149140.next();) { const Value t149141 = listOf(t149140.now()); Value x_69260 = element(t149141, 0.0); Value r_69261 = element(t149141, 1.0);
{
(void)({ const Value t149142 = P15_69247; ({ const Value t149143[] = {listed({listed({({ const Value t149144[] = {x_69260, Value(1.4)}; call(R5_69252, undefined, t149144, uint32_t(2)); }), ({ const Value t149145[] = {x_69260, r_69261}; call(R5_69252, undefined, t149145, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_69247, NM(265), SITE(101115)))) * num(k_69250))))}; invoke(t149142, NM(276), SITE(101116), t149143, uint32_t(3)); }); });
(void)({ const Value t149146 = P15_69247; ({ Arr* t149147 = array(4); spread(t149147, ({ const Value t149148[] = {x_69260, r_69261}; call(R5_69252, undefined, t149148, uint32_t(2)); })); t149147->push(Value((num(r_69261) * num(k_69250)))); t149147->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t149147->push(Value(false)); const Value t149147r = invoke(t149146, NM(262), SITE(101117), t149147->a, uint32_t(t149147->n)); keep(t149147); t149147r; }); });
}
}
}
return undefined;
}
// balanced 69780
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_69454 = c[0]; Value i_69455 = c[1]; Value T5_69456 = c[2]; 
Value P15_69457 = ({ const Value t149675[] = {K_69454, T5_69456, made(SHAPE(231), {Value((less(({ const Value t149676 = T5_69456; ({ const Value t149677[] = {Value(1.0)}; invoke(t149676, NM(158), SITE(101387), t149677, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149675, uint32_t(3)); }); Value R_2_69458 = ({ const Value t149684 = ({ Value t149679; t149679 = ({ const Value t149683 = ({ Value t149682 = get(K_69454, NM(400), SITE(101388)); element(t149682, get(({ const Value t149680 = get(K_69454, NM(150), SITE(101389)); ({ const Value t149681[] = {get(i_69455, NM(78), SITE(101390)), Value(12.0)}; invoke(t149680, NM(54), SITE(101391), t149681, uint32_t(2)); }); }), NM(404), SITE(101392))); }); if (t149683.none()) goto L149678; get(t149683, NM(365), SITE(101393)); }); L149678: t149679; }); truthy(t149684) ? t149684 : G.RED10_2319; }); Value q0_69459 = ({ const Value t149685 = K_69454; ({ const Value t149686[] = {R_2_69458, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t149685, NM(264), SITE(101394), t149686, uint32_t(3)); }); }); Value q1_69460 = ({ const Value t149687 = q0_69459; ({ const Value t149688[] = {Value(function(w11170, "", 1, {}, 2))}; invoke(t149687, NM(16), SITE(101395), t149688, uint32_t(1)); }); });
(void)({ const Value t149689[] = {K_69454, P15_69457, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_69459, Value(6.0), Value(0.3)}; call(G.beds_2329, undefined, t149689, uint32_t(6)); });
(void)({ const Value t149690 = P15_69457; ({ const Value t149691[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t149690, NM(280), SITE(101396), t149691, uint32_t(2)); }); });
(void)({ const Value t149692[] = {K_69454, P15_69457, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_69455, NM(137), SITE(101397)), q1_69460}; call(G.block3_2328, undefined, t149692, uint32_t(8)); });
{ double e_69462 = 0.0;
for (; (e_69462 < 3.0); (e_69462 = (e_69462 + 1.0))) {
(void)({ const Value t149694[] = {K_69454, P15_69457, ({ Value t149695 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t149695, e_69462); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t149696 = get(i_69455, NM(137), SITE(101398)); add(t149696, Value(e_69462)); }), q1_69460}; call(G.block3_2328, undefined, t149694, uint32_t(8)); });
} }
(void)({ const Value t149697[] = {K_69454, i_69455, Value((num(get(i_69455, NM(139), SITE(101399))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(257), {TX(950), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1291), Value((-1.0))})})})}; call(G.people3_2323, undefined, t149697, uint32_t(4)); });
return undefined;
}
// runwayjets 70454
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_69835 = c[0]; Value i_69836 = c[1]; Value T5_69837 = c[2]; 
Value P15_69838 = ({ const Value t150832[] = {K_69835, T5_69837, made(SHAPE(850), {({ const Value t150833 = K_69835; ({ const Value t150834[] = {Value(1.1), get(T5_69837, NM(265), SITE(102131))}; invoke(t150833, NM(34), SITE(102132), t150834, uint32_t(2)); }); })})}; call(G.kit3_2317, undefined, t150832, uint32_t(3)); });
(void)({ const Value t150835 = P15_69838; ({ const Value t150836[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t150835, NM(113), SITE(102133), t150836, uint32_t(6)); }); });
{ double e_69840 = (-12.0);
for (; (e_69840 < 13.0); (e_69840 = (e_69840 + 1.0))) {
(void)({ const Value t150838 = P15_69838; ({ const Value t150839[] = {Value((e_69840 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_69840) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t150838, NM(287), SITE(102134), t150839, uint32_t(6)); }); });
} }
(void)({ const Value t150840 = P15_69838; ({ const Value t150841[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t150840, NM(113), SITE(102135), t150841, uint32_t(5)); }); });
(void)({ const Value t150842 = P15_69838; ({ const Value t150843[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_69836, NM(137), SITE(102136))}; invoke(t150842, NM(284), SITE(102137), t150843, uint32_t(9)); }); });
{ double e_69841 = 0.0;
for (; (e_69841 < 3.0); (e_69841 = (e_69841 + 1.0))) {
(void)({ const Value t150845[] = {P15_69838, Value((20.0 + (e_69841 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2332, undefined, t150845, uint32_t(4)); });
} }
if (!truthy(({ const Value t150846[] = {K_69835}; call(G.day6_2318, undefined, t150846, uint32_t(1)); }))) {
return undefined;
}
double t_69839 = Jmod(num(get(K_69835, NM(154), SITE(102138))), 34.0);
{ double e_69842 = 0.0;
for (; (e_69842 < 2.0); (e_69842 = (e_69842 + 1.0))) {
{
double u_69843 = (t_69839 - (e_69842 * 2.4));
if (((u_69843 < 0.0) || (u_69843 > 15.0))) {
continue;
}
double x_69844 = ((-230.0) + ((5.4 * u_69843) * u_69843)); double up6_69845 = Jmax(0.0, (x_69844 + 20.0)); double a2_69846 = (0.32 * num(({ const Value t150848[] = {Value(up6_69845), Value(0.0), Value(160.0)}; call(G.ease_259, undefined, t150848, uint32_t(3)); }))); double y_69847 = ((-0.4) + ((up6_69845 * up6_69845) * 0.00062)); double al_69848 = ({ Value t150851 = ({ const Value t150849[] = {Value(u_69843), Value(0.0), Value(0.7)}; call(G.ease_259, undefined, t150849, uint32_t(3)); }); (num(t150851) * (1.0 - num(({ const Value t150850[] = {Value(up6_69845), Value(520.0), Value(700.0)}; call(G.ease_259, undefined, t150850, uint32_t(3)); })))); });
if ((al_69848 < 0.02)) {
continue;
}
(void)({ const Value t150852 = get(K_69835, NM(160), SITE(102139)); const Value t150854 = get(t150852, NM(30), SITE(102140)); const double t150855 = (num(t150854) * al_69848); set(t150852, NM(30), Value(t150855), SITE(102141)); t150855; });
{ double q2_69849 = 7.0;
for (; (q2_69849 > 0.0); (q2_69849 = (q2_69849 - 1.0))) {
(void)({ Value t150864 = get(K_69835, NM(160), SITE(102142)); Value t150865 = ({ const Value t150857 = P15_69838; ({ const Value t150858[] = {Value(((x_69844 - 8.0) - (q2_69849 * 5.0)))}; invoke(t150857, NM(114), SITE(102143), t150858, uint32_t(1)); }); }); Value t150866 = ({ const Value t150859 = P15_69838; ({ const Value t150860[] = {Value(((y_69847 + 1.4) - ((a2_69846 * q2_69849) * 4.0)))}; invoke(t150859, NM(271), SITE(102144), t150860, uint32_t(1)); }); }); double t150867 = ({ double t150861 = (0.7 + (q2_69849 * 0.28)); (t150861 * num(get(P15_69838, NM(265), SITE(102145)))); }); Value t150868 = ({ const Value t150862 = K_69835; ({ const Value t150863[] = {get(get(K_69835, NM(192), SITE(102146)), NM(303), SITE(102147)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t150862, NM(264), SITE(102148), t150863, uint32_t(3)); }); }); double t150869 = (0.22 * (1.0 - (q2_69849 / 8.0))); f69(t150864, t150865, t150866, t150867, t150868, Value(t150869), Value(q2_69849)); });
} }
(void)({ const Value t150870[] = {P15_69838, Value(x_69844), Value(y_69847), Value(1.0), Value(a2_69846)}; call(G.fighter_2332, undefined, t150870, uint32_t(5)); });
(void)({ const Value t150871 = P15_69838; ({ const Value t150872[] = {Value((x_69844 - 9.0)), Value((y_69847 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t150871, NM(289), SITE(102149), t150872, uint32_t(5)); }); });
(void)({ const Value t150873 = P15_69838; ({ const Value t150874[] = {Value((x_69844 - (8.8 * std::cos(a2_69846)))), Value(((y_69847 + 1.5) - (8.8 * std::sin(a2_69846)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t150873, NM(262), SITE(102150), t150874, uint32_t(5)); }); });
(void)({ const Value t150875 = get(K_69835, NM(160), SITE(102151)); const Value t150877 = get(t150875, NM(30), SITE(102152)); const double t150878 = (num(t150877) / al_69848); set(t150875, NM(30), Value(t150878), SITE(102153)); t150878; });
}
} }
return undefined;
}
// sleddogs 71606
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_70581 = c[0]; Value q2_70582 = c[1]; Value T5_70583 = c[2]; 
Value g_70584 = ({ const Value t152732[] = {K_70581, Value(160.0), Value(4.6), Value((num(({ const Value t152733 = T5_70583; ({ const Value t152734[] = {Value(1.0)}; invoke(t152733, NM(158), SITE(103321), t152734, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152732, uint32_t(4)); }); Value d_70585 = ({ const Value t152735 = get(g_70584, NM(145), SITE(103322)); truthy(t152735) ? t152735 : Value(1.0); }); Value X_70586 = ({ Value t152736 = get(q2_70582, NM(78), SITE(103323)); add(t152736, get(g_70584, NM(7), SITE(103324))); }); const Value t152739 = listOf(({ const Value t152737 = T5_70583; ({ const Value t152738[] = {X_70586}; invoke(t152737, NM(54), SITE(103325), t152738, uint32_t(1)); }); })); Value x_70587 = element(t152739, 0.0); Value y_70588 = element(t152739, 1.0); Value P15_70589 = ({ Value t152741 = ({ Obj* t152740 = object(3); copyInto(t152740, T5_70583); t152740->put(NM(7), x_70587); t152740->put(NM(8), y_70588); Value{t152740}; }); f139(K_70581, t152741, made(SHAPE(231), {d_70585})); });
{ double e_70590 = 0.0;
for (; (e_70590 < 8.0); (e_70590 = (e_70590 + 1.0))) {
(void)({ const Value t152743 = K_70581; ({ const Value t152744[] = {TX(841), add(X_70586, Value((num(d_70585) * ({ double t152745 = (3.4 + (double(i32(e_70590) >> (u32(1.0) & 31)) * 1.6)); (t152745 + (double(i32(e_70590) & i32(1.0)) * 0.3)); })))), ({ Value t152746 = get(q2_70582, NM(139), SITE(103326)); add(t152746, Value((double(i32(e_70590) & i32(1.0)) * 0.5))); }), made(SHAPE(456), {d_70585, Value(({ double t152747 = (num(get(K_70581, NM(154), SITE(103327))) * 9.0); (t152747 + e_70590); })), ({ Value t152748 = listed({TX(7975), TX(7976), TX(7977), TX(1097)}); element(t152748, Jmod(e_70590, 4.0)); }), TX(7978)})}; invoke(t152743, NM(1087), SITE(103328), t152744, uint32_t(4)); }); });
} }
(void)({ const Value t152749 = P15_70589; ({ const Value t152750[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_70589, NM(269), SITE(103329)), Value(0.8)}; invoke(t152749, NM(276), SITE(103330), t152750, uint32_t(3)); }); });
(void)({ const Value t152751 = P15_70589; ({ const Value t152752[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t152751, NM(276), SITE(103331), t152752, uint32_t(3)); }); });
(void)({ const Value t152753 = P15_70589; ({ const Value t152754[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t152753, NM(113), SITE(103332), t152754, uint32_t(5)); }); });
(void)({ const Value t152755 = K_70581; ({ const Value t152756[] = {Value((num(X_70586) - (1.5 * num(d_70585)))), get(q2_70582, NM(139), SITE(103333)), ({ Obj* t152757 = object(4); copyInto(t152757, ({ const Value t152758 = K_70581; ({ const Value t152759[] = {get(q2_70582, NM(141), SITE(103334))}; invoke(t152758, NM(379), SITE(103335), t152759, uint32_t(1)); }); })); t152757->put(NM(145), d_70585); t152757->put(NM(104), Value(3.0)); t152757->put(NM(92), TX(7979)); Value{t152757}; })}; invoke(t152755, NM(157), SITE(103336), t152756, uint32_t(3)); }); });
return undefined;
}
// r 72062
Value w11416(const Call& c) { (void)c;   const Value d_70889 = c.fn->held_()[0];   
return Value((less(d_70889, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 72565
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value u_71208 = c[0]; 
double a2_71209 = ((num(u_71208) * G.TAU7_458) + 0.1); double r_71210 = (truthy(double(i32(Jround((num(u_71208) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_71209) * r_71210))), Value((17.4 + (std::sin(a2_71209) * r_71210)))});
}
// many2 73447
Value w11508(const Call& c) { (void)c;     Value l_71412 = c[0]; Value wood4_71413 = c[1]; 
return ({ const Value t154839 = global(NM(51), SITE(104612)); ({ const Value t154840[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1771), {l_71412, wood4_71413})}; invoke(t154839, NM(454), SITE(104613), t154840, uint32_t(2)); }); });
}
// bikeman 74187
Value w11641(const Call& c) { (void)c;     Value K_71984 = c[0]; Value q2_71985 = c[1]; Value T5_71986 = c[2]; 
double far7_71987 = 90.0; double v_71988 = 4.2; double u_71989 = Jmod(num(({ double t155681 = ((num(get(K_71984, NM(154), SITE(104983))) * v_71988) / far7_71987); add(Value(t155681), ({ const Value t155679 = T5_71986; ({ const Value t155680[] = {Value(1.0)}; invoke(t155679, NM(158), SITE(104984), t155680, uint32_t(1)); }); })); })), 2.0); double dir_71990 = ((u_71989 < 1.0) ? 1.0 : (-1.0)); double a2_71991 = (((u_71989 < 1.0) ? u_71989 : (2.0 - u_71989)) * far7_71987); Value k_71992 = ({ const Value t155682 = T5_71986; ({ const Value t155683[] = {Value(2.0)}; invoke(t155682, NM(158), SITE(104985), t155683, uint32_t(1)); }); });
(void)({ double t155684 = (num(add(get(q2_71985, NM(78), SITE(104986)), Value(a2_71991))) - (far7_71987 / 2.0)); Value t155685 = get(q2_71985, NM(139), SITE(104987)); Value t155686 = Value(function(w11642, "", 1, {k_71992, T5_71986}, 2)); f2763(K_71984, t155684, t155685, dir_71990, a2_71991, t155686, get(q2_71985, NM(141), SITE(104988))); });
return undefined;
}
// lampOn2 74570
Value w11687(const Call& c) { (void)c;      
return Value(1.0);
}
// function 75700
Value w11778(const Call& c) { (void)c;     Value __72772 = c[0]; Value e_72773 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_72773) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_72773) * 0.73))), Value(7.1)})});
}
// under14 75759
Value f11785(double a2_72805, Value col_72806, Value c2_72799, Value B13_72791, double y_72797, Value F7_72796, Value K_72789, Value T5_72792, Value L3_72800) { 
(void)({ const Value t158412 = c2_72799; invoke(t158412, NM(180), SITE(106797), nullptr, uint32_t(0)); });
(void)({ const Value t158413 = c2_72799; ({ const Value t158414[] = {({ const Value t158415 = B13_72791; ({ const Value t158416[] = {Value((-a2_72805))}; invoke(t158415, NM(114), SITE(106798), t158416, uint32_t(1)); }); }), ({ const Value t158417 = B13_72791; ({ const Value t158418[] = {Value(y_72797)}; invoke(t158417, NM(271), SITE(106799), t158418, uint32_t(1)); }); })}; invoke(t158413, NM(187), SITE(106800), t158414, uint32_t(2)); }); });
(void)({ const Value t158419 = c2_72799; ({ const Value t158420[] = {({ const Value t158421 = B13_72791; ({ const Value t158422[] = {Value(a2_72805)}; invoke(t158421, NM(114), SITE(106801), t158422, uint32_t(1)); }); }), ({ const Value t158423 = B13_72791; ({ const Value t158424[] = {Value(y_72797)}; invoke(t158423, NM(271), SITE(106802), t158424, uint32_t(1)); }); })}; invoke(t158419, NM(186), SITE(106803), t158420, uint32_t(2)); }); });
(void)({ const Value t158425 = c2_72799; ({ const Value t158426[] = {({ const Value t158427 = F7_72796; ({ const Value t158428[] = {Value(a2_72805)}; invoke(t158427, NM(114), SITE(106804), t158428, uint32_t(1)); }); }), ({ const Value t158429 = F7_72796; ({ const Value t158430[] = {Value(y_72797)}; invoke(t158429, NM(271), SITE(106805), t158430, uint32_t(1)); }); })}; invoke(t158425, NM(186), SITE(106806), t158426, uint32_t(2)); }); });
(void)({ const Value t158431 = c2_72799; ({ const Value t158432[] = {({ const Value t158433 = F7_72796; ({ const Value t158434[] = {Value((-a2_72805))}; invoke(t158433, NM(114), SITE(106807), t158434, uint32_t(1)); }); }), ({ const Value t158435 = F7_72796; ({ const Value t158436[] = {Value(y_72797)}; invoke(t158435, NM(271), SITE(106808), t158436, uint32_t(1)); }); })}; invoke(t158431, NM(186), SITE(106809), t158432, uint32_t(2)); }); });
(void)({ const Value t158437 = c2_72799; invoke(t158437, NM(185), SITE(106810), nullptr, uint32_t(0)); });
(void)({ const Value t158438 = f11784(col_72806, K_72789, T5_72792, L3_72800); set(c2_72799, NM(27), t158438, SITE(106811)); t158438; });
(void)({ const Value t158439 = c2_72799; invoke(t158439, NM(182), SITE(106812), nullptr, uint32_t(0)); });
return undefined;
}
// function 76478
Value w11885(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73125 = c.fn->held_()[0]; const Value mat5_73124 = c.fn->held_()[1]; const Value K_73120 = c.fn->held_()[2]; const Value i_73121 = c.fn->held_()[3]; const Value z_73123 = c.fn->held_()[4];   
{ double e_73128 = 0.0;
for (; (e_73128 < 4.0); (e_73128 = (e_73128 + 1.0))) {
{
double x_73129 = ((-3.6) + (e_73128 * 1.1));
(void)({ const Value t159341 = P15_73125; ({ const Value t159342[] = {listed({listed({Value((x_73129 - 0.7)), Value(0.0)}), listed({Value((x_73129 - 0.5)), Value(0.8)}), listed({Value(x_73129), Value(1.1)}), listed({Value((x_73129 + 0.5)), Value(0.8)}), listed({Value((x_73129 + 0.7)), Value(0.0)})}), ({ const Value t159343[] = {listed({Value((112.0 + (8.0 * e_73128))), Value(146.0), Value(70.0)})}; call(mat5_73124, undefined, t159343, uint32_t(1)); })}; invoke(t159341, NM(275), SITE(107362), t159342, uint32_t(2)); }); });
}
} }
{ double e_73130 = 0.0;
for (; (e_73130 < 7.0); (e_73130 = (e_73130 + 1.0))) {
{
double u_73131 = Jmod(({ double t159347 = (num(get(K_73120, NM(154), SITE(107363))) * 0.05); (t159347 + (({ double t159346 = e_73130; (t159346 + (0.7 * num(({ const Value t159345[] = {get(i_73121, NM(137), SITE(107364)), Value(e_73130), Value(41.0)}; call(G.hash_260, undefined, t159345, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_73132 = (u_73131 > 0.5); double x_73133 = ((-14.0) + (15.0 * (back5_73132 ? (2.0 - (2.0 * u_73131)) : (2.0 * u_73131))));
(void)({ const Value t159348 = K_73120; ({ const Value t159349[] = {add(get(i_73121, NM(78), SITE(107365)), Value(x_73133)), Value(({ double t159350 = (num(z_73123) - 1.8); (t159350 - (0.3 * double(i32(e_73130) & i32(1.0)))); })), ({ Obj* t159351 = object(3); copyInto(t159351, ({ const Value t159352 = K_73120; ({ const Value t159353[] = {Value(double(i32(num(({ Value t159354 = get(i_73121, NM(137), SITE(107366)); add(t159354, Value(e_73130)); }))) & i32(1023.0)))}; invoke(t159352, NM(379), SITE(107367), t159353, uint32_t(1)); }); })); t159351->put(NM(145), Value((back5_73132 ? (-1.0) : 1.0))); t159351->put(NM(142), Value(({ double t159355 = (num(get(K_73120, NM(154), SITE(107368))) * 5.0); (t159355 + e_73130); }))); Value{t159351}; })}; invoke(t159348, NM(157), SITE(107369), t159349, uint32_t(3)); }); });
if (!back5_73132) {
(void)({ const Value t159356 = P15_73125; ({ const Value t159357[] = {listed({listed({Value((x_73133 - 0.36)), Value(1.7)}), listed({Value((x_73133 - 0.3)), Value(2.1)}), listed({Value((x_73133 + 0.3)), Value(2.1)}), listed({Value((x_73133 + 0.36)), Value(1.7)})}), ({ const Value t159358[] = {(truthy(double(i32(e_73130) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_73124, undefined, t159358, uint32_t(1)); })}; invoke(t159356, NM(275), SITE(107370), t159357, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 77987
Value w11998(const Call& c) { (void)c;     Value a2_73854 = c[0]; 
return listed({a2_73854, Value(5.8)});
}
// fleet 77993
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73856 = c[0]; Value i_73857 = c[1]; Value T5_73858 = c[2]; 
const Value t161102 = T5_73858; needObject(t161102); Value r_73859 = get(t161102, NM(158), SITE(108403)); const Value t161103 = K_73856; needObject(t161103); Value c2_73860 = get(t161103, NM(160), SITE(108404)); Value css12_73861 = get(t161103, NM(263), SITE(108405)); Value L3_73862 = get(t161103, NM(192), SITE(108406)); double n3_73863 = 5.0;
{ double j_73864 = 0.0;
for (; (j_73864 < n3_73863); (j_73864 = (j_73864 + 1.0))) {
{
Value z_73865 = ({ Value t161105 = get(i_73857, NM(139), SITE(108407)); add(t161105, Value((truthy(double(i32(j_73864) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_73866 = ({ Value t161106 = get(K_73856, NM(202), SITE(108408)); (num(t161106) / num(add(z_73865, get(K_73856, NM(314), SITE(108409))))); }); Value P15_73867 = ({ const Value t161107[] = {K_73856, ({ const Value t161108 = K_73856; ({ const Value t161109[] = {({ Value t161112 = ({ Value t161110 = get(i_73857, NM(78), SITE(108410)); add(t161110, Value(((j_73864 - (n3_73863 / 2.0)) * 21.0))); }); add(t161112, Value((6.0 * num(({ const Value t161111[] = {Value(j_73864)}; call(r_73859, undefined, t161111, uint32_t(1)); }))))); }), z_73865}; invoke(t161108, NM(323), SITE(108411), t161109, uint32_t(2)); }); }), ({ Value t161116 = ({ const Value t161113 = K_73856; ({ const Value t161114[] = {Value(0.0), z_73865}; invoke(t161113, NM(324), SITE(108412), t161114, uint32_t(2)); }); }); add(t161116, Value((std::sin(({ double t161115 = (num(get(K_73856, NM(154), SITE(108413))) * 0.8); (t161115 + (j_73864 * 2.0)); })) * 0.5))); }), Value(m3_73866), get(T5_73858, NM(49), SITE(108414)), Value((less(({ const Value t161117[] = {Value((10.0 + j_73864))}; call(r_73859, undefined, t161117, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t161107, uint32_t(6)); });
(void)({ const double t161118 = 0.9; set(c2_73860, NM(183), Value(t161118), SITE(108415)); t161118; });
(void)({ const Value t161119[] = {K_73856, ({ const Value t161120 = P15_73867; ({ const Value t161121[] = {Value(0.0)}; invoke(t161120, NM(114), SITE(108416), t161121, uint32_t(1)); }); }), ({ const Value t161122 = P15_73867; ({ const Value t161123[] = {Value(0.0)}; invoke(t161122, NM(271), SITE(108417), t161123, uint32_t(1)); }); }), Value((13.0 * m3_73866)), Value((0.8 * m3_73866))}; call(G.mirrorOf_2566, undefined, t161119, uint32_t(5)); });
(void)({ const Value t161124 = P15_73867; ({ const Value t161125[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t161126 = T5_73858; ({ const Value t161127[] = {({ Value t161129 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t161129, double(i32((num(({ const Value t161128[] = {Value((20.0 + j_73864))}; call(r_73859, undefined, t161128, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161126, NM(270), SITE(108418), t161127, uint32_t(1)); }); })}; invoke(t161124, NM(513), SITE(108419), t161125, uint32_t(2)); }); });
(void)({ const Value t161130 = P15_73867; ({ const Value t161131[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t161132 = T5_73858; ({ const Value t161133[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t161132, NM(270), SITE(108420), t161133, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_73866)))}; invoke(t161130, NM(276), SITE(108421), t161131, uint32_t(3)); }); });
(void)({ const Value t161134 = P15_73867; ({ const Value t161135[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t161136 = T5_73858; ({ const Value t161137[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t161136, NM(270), SITE(108422), t161137, uint32_t(1)); }); })}; invoke(t161134, NM(113), SITE(108423), t161135, uint32_t(5)); }); });
(void)({ const Value t161138 = P15_73867; ({ const Value t161139[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t161140 = T5_73858; ({ const Value t161141[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t161140, NM(270), SITE(108424), t161141, uint32_t(1)); }); })}; invoke(t161138, NM(113), SITE(108425), t161139, uint32_t(5)); }); });
(void)({ const Value t161142 = P15_73867; ({ const Value t161143[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t161144[] = {K_73856, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t161144, uint32_t(3)); })}; invoke(t161142, NM(113), SITE(108426), t161143, uint32_t(5)); }); });
(void)({ const Value t161145 = P15_73867; ({ const Value t161146[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t161147[] = {K_73856, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t161147, uint32_t(3)); })}; invoke(t161145, NM(113), SITE(108427), t161146, uint32_t(5)); }); });
(void)({ const Value t161148 = P15_73867; ({ const Value t161149[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t161148, NM(276), SITE(108428), t161149, uint32_t(3)); }); });
(void)({ const Value t161150 = P15_73867; ({ const Value t161151[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t161152 = (num(get(K_73856, NM(154), SITE(108429))) * 3.0); (t161152 + j_73864); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t161153 = T5_73858; ({ const Value t161154[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t161153, NM(270), SITE(108430), t161154, uint32_t(1)); }); }), Value(false)}; invoke(t161150, NM(275), SITE(108431), t161151, uint32_t(3)); }); });
(void)({ const Value t161155 = P15_73867; ({ const Value t161156[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t161157 = T5_73858; ({ const Value t161158[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t161157, NM(270), SITE(108432), t161158, uint32_t(1)); }); })}; invoke(t161155, NM(262), SITE(108433), t161156, uint32_t(4)); }); });
(void)({ const Value t161159 = P15_73867; ({ const Value t161160[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t161161 = T5_73858; ({ const Value t161162[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t161161, NM(270), SITE(108434), t161162, uint32_t(1)); }); }), Value(false)}; invoke(t161159, NM(262), SITE(108435), t161160, uint32_t(5)); }); });
if (less(get(L3_73862, NM(224), SITE(108436)), Value(0.01), 1)) {
(void)({ const Value t161163[] = {K_73856, P15_73867, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_73864, 2.0)) ? G.WARM14_2504 : get(G.NEON3_2508, NM(72), SITE(108437))), Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t161163, uint32_t(6)); });
}
}
} }
{ double j_73868 = 0.0;
for (; (j_73868 < 3.0); (j_73868 = (j_73868 + 1.0))) {
{
double z_73869 = (num(get(i_73857, NM(139), SITE(108438))) - 45.0); Value P15_73870 = ({ const Value t161165[] = {K_73856, ({ const Value t161166 = K_73856; ({ const Value t161167[] = {Value(({ double t161170 = ({ double t161168 = (num(get(i_73857, NM(78), SITE(108439))) - 14.0); (t161168 + (j_73868 * 14.0)); }); (t161170 + (6.0 * std::sin(({ double t161169 = (num(get(K_73856, NM(154), SITE(108440))) * 0.05); (t161169 + j_73868); })))); })), Value(z_73869)}; invoke(t161166, NM(323), SITE(108441), t161167, uint32_t(2)); }); }), ({ const Value t161171 = K_73856; ({ const Value t161172[] = {Value(0.0), Value(z_73869)}; invoke(t161171, NM(324), SITE(108442), t161172, uint32_t(2)); }); }), Value(({ Value t161173 = get(K_73856, NM(202), SITE(108443)); (num(t161173) / num(add(Value(z_73869), get(K_73856, NM(314), SITE(108444))))); })), get(T5_73858, NM(49), SITE(108445))}; call(G.pen5_2513, undefined, t161165, uint32_t(5)); });
(void)({ const Value t161174 = P15_73870; ({ const Value t161175[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t161176 = T5_73858; ({ const Value t161177[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t161176, NM(270), SITE(108446), t161177, uint32_t(1)); }); })}; invoke(t161174, NM(513), SITE(108447), t161175, uint32_t(2)); }); });
}
} }
(void)({ css12_73861; undefined; });
return undefined;
}
// dragonfruit 78057
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73892 = c[0]; Value i_73893 = c[1]; Value T5_73894 = c[2]; 
const Value t161265 = K_73892; needObject(t161265); Value c2_73895 = get(t161265, NM(160), SITE(108507)); Value css12_73896 = get(t161265, NM(263), SITE(108508)); Value L3_73897 = get(t161265, NM(192), SITE(108509)); Value P15_73898 = ({ const Value t161266[] = {K_73892, get(T5_73894, NM(114), SITE(108510)), add(get(T5_73894, NM(8), SITE(108511)), Value(1.0)), get(T5_73894, NM(265), SITE(108512)), get(T5_73894, NM(49), SITE(108513))}; call(G.pen5_2513, undefined, t161266, uint32_t(5)); }); Value col_73899 = ({ const Value t161267 = T5_73894; ({ const Value t161268[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t161267, NM(270), SITE(108514), t161268, uint32_t(1)); }); });
(void)({ const double t161269 = 0.8; set(c2_73895, NM(183), Value(t161269), SITE(108515)); t161269; });
{ double j_73900 = (-9.0);
for (; (j_73900 <= 9.0); (j_73900 = (j_73900 + 1.0))) {
{
double a2_73901 = (j_73900 * 3.1);
(void)({ const Value t161271 = P15_73898; ({ const Value t161272[] = {listed({listed({listed({Value(a2_73901), Value(0.0)}), listed({Value(a2_73901), Value(1.3)})})}), ({ const Value t161273 = T5_73894; ({ const Value t161274[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t161273, NM(270), SITE(108516), t161274, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73894, NM(265), SITE(108517))))))}; invoke(t161271, NM(276), SITE(108518), t161272, uint32_t(3)); }); });
(void)({ const Value t161275 = P15_73898; ({ const Value t161276[] = {listed({listed({Value((a2_73901 - 0.2)), Value(1.5)}), listed({Value((a2_73901 - 1.2)), Value(2.0), Value((a2_73901 - 1.1)), Value(0.5)}), listed({Value((a2_73901 - 0.7)), Value(1.4), Value(a2_73901), Value(1.7)}), listed({Value((a2_73901 + 0.7)), Value(1.4), Value((a2_73901 + 1.1)), Value(0.5)}), listed({Value((a2_73901 + 1.2)), Value(2.0), Value((a2_73901 + 0.2)), Value(1.5)}), listed({Value(a2_73901), Value(1.9)})}), col_73899}; invoke(t161275, NM(513), SITE(108519), t161276, uint32_t(2)); }); });
if (less(({ const Value t161277[] = {get(i_73893, NM(137), SITE(108520)), Value((j_73900 + 20.0))}; call(G.hash_260, undefined, t161277, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t161278 = P15_73898; ({ const Value t161279[] = {Value((a2_73901 + 0.7)), Value(1.0), Value(0.15), ({ const Value t161280 = T5_73894; ({ const Value t161281[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t161280, NM(270), SITE(108521), t161281, uint32_t(1)); }); }), Value(false)}; invoke(t161278, NM(262), SITE(108522), t161279, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_73897, NM(224), SITE(108523)), Value(0.01), 1)) {
{
(void)({ const Value t161282 = c2_73895; invoke(t161282, NM(35), SITE(108524), nullptr, uint32_t(0)); });
(void)({ const Value t161283 = c2_73895; ({ const Value t161284[] = {get(T5_73894, NM(114), SITE(108525)), ({ const Value t161285 = P15_73898; ({ const Value t161286[] = {Value(1.6)}; invoke(t161285, NM(271), SITE(108526), t161286, uint32_t(1)); }); })}; invoke(t161283, NM(201), SITE(108527), t161284, uint32_t(2)); }); });
(void)({ const Value t161287 = c2_73895; ({ const Value t161288[] = {Value(1.0), Value(0.12)}; invoke(t161287, NM(176), SITE(108528), t161288, uint32_t(2)); }); });
(void)({ const Value t161289[] = {K_73892, Value(0.0), Value(0.0), Value((34.0 * num(get(T5_73894, NM(265), SITE(108529))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_73897, NM(224), SITE(108530)))))}; call(G.glow3_2514, undefined, t161289, uint32_t(6)); });
(void)({ const Value t161290 = c2_73895; invoke(t161290, NM(40), SITE(108531), nullptr, uint32_t(0)); });
Value l_73902 = Value(array());
for (Walk t161291(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t161291.next();) { const Value t161292 = listOf(t161291.now()); Value dz__73903 = element(t161292, 0.0); Value n3_73904 = element(t161292, 1.0);
{
Value z_73905 = add(get(i_73893, NM(139), SITE(108532)), dz__73903); double m3_73906 = ({ Value t161293 = get(K_73892, NM(202), SITE(108533)); (num(t161293) / num(add(z_73905, get(K_73892, NM(314), SITE(108534))))); }); double y_73907 = (num(({ const Value t161294 = K_73892; ({ const Value t161295[] = {Value(1.5), z_73905}; invoke(t161294, NM(324), SITE(108535), t161295, uint32_t(2)); }); })) - (2.0 * m3_73906));
{ double j_73908 = (-num(n3_73904));
for (; less(Value(j_73908), n3_73904, 2); (j_73908 = (j_73908 + 1.0))) {
(void)({ const Value t161297 = l_73902; ({ const Value t161298[] = {listed({({ const Value t161299 = K_73892; ({ const Value t161300[] = {({ Value t161301 = get(i_73893, NM(78), SITE(108536)); add(t161301, Value((j_73908 * 3.1))); }), z_73905}; invoke(t161299, NM(323), SITE(108537), t161300, uint32_t(2)); }); }), Value(y_73907)})}; invoke(t161297, NM(2), SITE(108538), t161298, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t161303 = ({ const Value t161302[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_73897, NM(224), SITE(108539))}; call(css12_73896, undefined, t161302, uint32_t(2)); }); set(c2_73895, NM(27), t161303, SITE(108540)); t161303; });
for (Walk t161304(l_73902); t161304.next();) { const Value t161305 = listOf(t161304.now()); Value x_73909 = element(t161305, 0.0); Value y_73910 = element(t161305, 1.0);
(void)({ const Value t161306 = c2_73895; ({ const Value t161307[] = {Value((num(x_73909) - 0.7)), Value((num(y_73910) - 0.7)), Value(1.5), Value(1.5)}; invoke(t161306, NM(46), SITE(108541), t161307, uint32_t(4)); }); });
}
}
}
return undefined;
}
// buffaloking 78451
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_74196 = c[0]; Value q2_74197 = c[1]; Value T5_74198 = c[2]; 
(void)({ const Value t162155 = K_74196; ({ const Value t162156[] = {TX(1437), get(q2_74197, NM(78), SITE(109096)), get(q2_74197, NM(139), SITE(109097)), made(SHAPE(1839), {Value(1.0), Value(0.1), TX(8205), get(K_74196, NM(154), SITE(109098)), TX(8206)})}; invoke(t162155, NM(1087), SITE(109099), t162156, uint32_t(4)); }); });
Value P15_74199 = ({ const Value t162157[] = {K_74196, get(T5_74198, NM(7), SITE(109100)), get(T5_74198, NM(8), SITE(109101)), get(T5_74198, NM(265), SITE(109102)), get(T5_74198, NM(269), SITE(109103))}; call(G.pen5_2513, undefined, t162157, uint32_t(5)); });
(void)({ const Value t162158 = P15_74199; ({ const Value t162159[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t162160 = T5_74198; ({ const Value t162161[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t162160, NM(182), SITE(109104), t162161, uint32_t(1)); }); })}; invoke(t162158, NM(513), SITE(109105), t162159, uint32_t(2)); }); });
(void)({ const Value t162162 = P15_74199; ({ const Value t162163[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t162164 = T5_74198; ({ const Value t162165[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t162164, NM(182), SITE(109106), t162165, uint32_t(1)); }); })}; invoke(t162162, NM(513), SITE(109107), t162163, uint32_t(3)); }); });
{ double e_74200 = 0.0;
for (; (e_74200 < 5.0); (e_74200 = (e_74200 + 1.0))) {
(void)({ const Value t162167 = K_74196; ({ const Value t162168[] = {({ Value t162170 = get(q2_74197, NM(78), SITE(109108)); add(t162170, ({ Value t162169 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t162169, e_74200); })); }), Value((num(get(q2_74197, NM(139), SITE(109109))) - 0.5)), ({ Obj* t162171 = object(5); copyInto(t162171, ({ const Value t162172 = K_74196; ({ const Value t162173[] = {({ Value t162174 = get(q2_74197, NM(141), SITE(109110)); add(t162174, Value(e_74200)); })}; invoke(t162172, NM(379), SITE(109111), t162173, uint32_t(1)); }); })); t162171->put(NM(145), Value(((e_74200 < 2.0) ? 1.0 : (-1.0)))); t162171->put(NM(144), ((e_74200 == 3.0) ? TX(70) : TX(1291))); t162171->put(NM(58), ((e_74200 == 3.0) ? TX(950) : ({ 0.0; undefined; }))); t162171->put(NM(164), Value(((e_74200 == 4.0) ? 0.66 : 1.0))); Value{t162171}; })}; invoke(t162167, NM(157), SITE(109112), t162168, uint32_t(3)); }); });
} }
return undefined;
}
// up6 82231
Value f12298(Value a2_76124, Value b_76125, Value k_76126, Value j_76127, Value K_76116, Value q2_76117) { 
Value w_76128 = add(get(K_76116, NM(154), SITE(112484)), j_76127);
(void)({ const Value t167689 = K_76116; ({ const Value t167690[] = {TX(1019), add(get(q2_76117, NM(78), SITE(112485)), a2_76124), get(q2_76117, NM(139), SITE(112486)), made(SHAPE(1862), {Value((truthy(double(i32(num(j_76127)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_76128, k_76126, ({ Value t167691 = listed({TX(1901), TX(7596), TX(8264), TX(7653)}); element(t167691, Jmod(num(j_76127), 4.0)); }), b_76125})}; invoke(t167689, NM(1087), SITE(112487), t167690, uint32_t(4)); }); });
return undefined;
}
// species 82589
Value w12344(const Call& c) { (void)c;     Value r_76369 = c[0]; Value d_76370 = c[1]; 
return (less(r_76369, Value(0.3), 0) ? listed({TX(82), Value(5.0), Value(10.0)}) : (less(r_76369, Value(0.5), 0) ? listed({TX(2112), Value(3.0), Value(6.5)}) : (less(r_76369, Value(0.56), 0) ? listed({TX(8135), Value(6.0), Value(11.0)}) : (less(r_76369, Value((0.6 + (num(d_76370) * 0.02))), 0) ? listed({TX(8268), Value(6.0), Value(10.0)}) : (less(r_76369, Value(0.84), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(8269), Value(1.6), Value(3.6)}))))));
}
// helmets 83873
Value w12408(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76487 = c[0]; 
const Value t168446 = S37_76487; needObject(t168446); Value P15_76488 = get(t168446, NM(794), SITE(112913)); Value mat5_76489 = get(t168446, NM(270), SITE(112914));
(void)({ const Value t168447 = P15_76488; ({ const Value t168448[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t168449[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76489, undefined, t168449, uint32_t(1)); }), get(S37_76487, NM(679), SITE(112915))}; invoke(t168447, NM(276), SITE(112916), t168448, uint32_t(3)); }); });
{ double k_76490 = 0.0;
for (; (k_76490 < 3.0); (k_76490 = (k_76490 + 1.0))) {
(void)({ const Value t168451 = P15_76488; ({ const Value t168452[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_76490 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_76490 * 0.6)))})})}), ({ const Value t168453[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76489, undefined, t168453, uint32_t(1)); }), get(S37_76487, NM(679), SITE(112917))}; invoke(t168451, NM(276), SITE(112918), t168452, uint32_t(3)); }); });
} }
(void)({ const Value t168454 = S37_76487; ({ const Value t168455[] = {Value(function(w12409, "", 0, {S37_76487, P15_76488, mat5_76489}, 2))}; invoke(t168454, NM(585), SITE(112919), t168455, uint32_t(1)); }); });
(void)({ const Value t168456[] = {S37_76487, Value(2.5)}; call(G.seller2_2695, undefined, t168456, uint32_t(2)); });
(void)({ const Value t168457[] = {S37_76487, listed({Value(0.4)})}; call(G.buyers2_2696, undefined, t168457, uint32_t(2)); });
if (less(({ const Value t168458 = S37_76487; ({ const Value t168459[] = {Value(3.0)}; invoke(t168458, NM(158), SITE(112920), t168459, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168460[] = {S37_76487, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6802, undefined, t168460, uint32_t(5)); });
}
return undefined;
}
// function 84186
Value w12452(const Call& c) { (void)c;     Value e_76673 = c[0]; 
return Value(less(get(e_76673, NM(224), SITE(113195)), Value(0.4), 1));
}
// seagrape 85203
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76907 = c[0]; 
Value m3_76908 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_76910 = 0.0;
for (; (i_76910 < 9.0); (i_76910 = (i_76910 + 1.0))) {
{
double u_76911 = (((i_76910 / 8.0) * 2.0) - 1.0);
(void)({ const Value t169259 = m3_76908; ({ const Value t169260[] = {({ const Value t169261[] = {Value(({ double t169262 = (num(s2_76907) * 5.0); (t169262 + i_76910); })), Value((u_76911 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_76911 * u_76911))) * num(({ const Value t169263[] = {s2_76907, Value(i_76910)}; call(G.hash_260, undefined, t169263, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t169261, uint32_t(7)); })}; invoke(t169259, NM(2), SITE(113366), t169260, uint32_t(1)); }); });
}
} }
(void)({ const Value t169264 = m3_76908; ({ const Value t169265[] = {({ const Value t169266[] = {s2_76907, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t169266, uint32_t(7)); })}; invoke(t169264, NM(2), SITE(113367), t169265, uint32_t(1)); }); });
Value g_76909 = ({ const Value t169267[] = {m3_76908}; call(G.many3_2523, undefined, t169267, uint32_t(1)); });
(void)({ const Value t169268 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_76909, NM(363), t169268, SITE(113368)); t169268; });
return g_76909;
}
// PT3 87474
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value K_78118 = c[0]; Value i_78119 = c[1]; Value T5_78120 = c[2]; Value t173011 = c[3]; if (t173011.undef()) t173011 = Value(1.0); Value dir_78121 = t173011; 
(void)({ const double t173012 = 0.9; set(get(K_78118, NM(160), SITE(115694)), NM(183), Value(t173012), SITE(115695)); t173012; });
return ({ const Value t173013[] = {K_78118, get(T5_78120, NM(114), SITE(115696)), add(({ const Value t173014 = K_78118; ({ const Value t173015[] = {({ const Value t173016 = get(K_78118, NM(150), SITE(115697)); ({ const Value t173017[] = {get(i_78119, NM(78), SITE(115698))}; invoke(t173016, NM(42), SITE(115699), t173017, uint32_t(1)); }); }), get(i_78119, NM(139), SITE(115700))}; invoke(t173014, NM(324), SITE(115701), t173015, uint32_t(2)); }); }), Value(2.0)), get(T5_78120, NM(265), SITE(115702)), get(T5_78120, NM(49), SITE(115703)), dir_78121}; call(G.pen5_2513, undefined, t173013, uint32_t(6)); });
}
// r 89763
Value f12895(double n3_79387, Value K_79378, Value i_79380) { Globals& G = *now_; 
return ({ const Value t176775[] = {get(get(K_79378, NM(150), SITE(117703)), NM(137), SITE(117704)), Value((2720.0 + n3_79387)), i_79380}; call(G.hash_260, undefined, t176775, uint32_t(3)); });
}
// r 89833
Value f12904(Value n3_79410, Value K_79402, Value i_79403) { Globals& G = *now_; 
return ({ const Value t176835[] = {get(get(K_79402, NM(150), SITE(117750)), NM(137), SITE(117751)), add(Value(2780.0), n3_79410), i_79403}; call(G.hash_260, undefined, t176835, uint32_t(3)); });
}
// function 90856
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value K0_79579 = c[0]; 
Value K_79580 = ({ const Value t177114[] = {K0_79579}; call(G.onPavement_2480, undefined, t177114, uint32_t(1)); });
(void)({ const Value t177115 = G.more6_2869; ({ const Value t177116[] = {K_79580}; invoke(t177115, NM(1405), SITE(117938), t177116, uint32_t(1)); }); });
if (truthy(({ const Value t177119 = get(({ Value t177117 = get(K_79580, NM(400), SITE(117939)); element(t177117, get(K_79580, NM(401), SITE(117940))); }), NM(3119), SITE(117941)); truthy(t177119) ? t177119 : get(({ Value t177118 = get(K_79580, NM(400), SITE(117942)); element(t177118, get(K_79580, NM(403), SITE(117943))); }), NM(3119), SITE(117944)); }))) {
(void)({ const Value t177120[] = {K_79580}; call(G.front2_2890, undefined, t177120, uint32_t(1)); });
}
return undefined;
}
// function 92673
Value w13191(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0]; const Value w_80531 = c.fn->held_()[1];   

return made(SHAPE(1930), {d_80532, add(TX(247), get(d_80532, NM(137), SITE(119018))), get(d_80532, NM(137), SITE(119019)), TX(349), Value(function(w13193, "a", 1, {d_80532}, 2)), Value(function(w13194, "b", 1, {d_80532}, 2)), Value(function(w13195, "ground", 1, {w_80531, d_80532}, 2)), Value(function(w13196, "may", 2, {d_80532}, 2))});
}
// function 94292
Value w13234(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80646 = c.fn->held_()[0]; const Value w_80645 = c.fn->held_()[1]; const Value side7_80647 = c.fn->held_()[2];   
bool hall5_80648 = ({ Value t179257 = get(q2_80646, NM(126), SITE(119178)); !equal(t179257, ({ 0.0; undefined; })); }); Value L3_80649 = (hall5_80648 ? ({ const Value t179258[] = {w_80645, q2_80646}; call(G.hallPlace_3026, undefined, t179258, uint32_t(2)); }) : ({ const Value t179259[] = {w_80645, q2_80646}; call(G.domePlace_3027, undefined, t179259, uint32_t(2)); }));
if (less(side7_80647, Value(0.0), 0)) {
return ({ const Value t179260 = global(NM(51), SITE(119179)); ({ const Value t179261[] = {({ const Value t179262 = global(NM(51), SITE(119180)); ({ const Value t179263[] = {L3_80649}; invoke(t179262, NM(1525), SITE(119181), t179263, uint32_t(1)); }); }), made(SHAPE(1936), {Value(function(w13235, "s", 1, {}, 2)), side7_80647, (hall5_80648 ? get(q2_80646, NM(159), SITE(119182)) : ({ Value t179264 = get(q2_80646, NM(1659), SITE(119183)); add(t179264, get(q2_80646, NM(121), SITE(119184))); }))})}; invoke(t179260, NM(454), SITE(119185), t179261, uint32_t(2)); }); });
}
Value sum5_80650 = (hall5_80648 ? ({ Value t179265 = get(q2_80646, NM(126), SITE(119186)); add(t179265, get(q2_80646, NM(127), SITE(119187))); }) : Value((2.0 * num(get(q2_80646, NM(613), SITE(119188)))))); Value s2_80651 = Value(function(w13236, "s2", 1, {sum5_80650}, 2)); Value seed2_80652 = add(get(L3_80649, NM(137), SITE(119189)), Value(7.0));
if (hall5_80648) {
{
Value h4_80656 = ({ Obj* t179266 = object(2); copyInto(t179266, q2_80646); t179266->put(NM(137), seed2_80652); Value{t179266}; });
return ({ Obj* t179267 = object(11); copyInto(t179267, ({ const Value t179268[] = {w_80645, q2_80646}; call(G.hallPlace_3026, undefined, t179268, uint32_t(2)); })); t179267->put(NM(203), h4_80656); t179267->put(NM(50), add(TX(1970), seed2_80652)); t179267->put(NM(137), seed2_80652); t179267->put(NM(1638), get(L3_80649, NM(137), SITE(119190))); t179267->put(NM(115), side7_80647); t179267->put(NM(78), s2_80651); t179267->put(NM(363), get(q2_80646, NM(159), SITE(119191))); t179267->put(NM(392), Value(function(w13237, "ground", 1, {w_80645, s2_80651, q2_80646, sum5_80650}, 2))); t179267->put(NM(279), Value(function(w13238, "roof", 2, {h4_80656, w_80645}, 2))); t179267->put(NM(1635), Value(function(w13239, "may", 2, {h4_80656, w_80645}, 2))); Value{t179267}; });
}
}

return made(SHAPE(1937), {q2_80646, add(TX(461), seed2_80652), seed2_80652, get(L3_80649, NM(137), SITE(119192)), TX(349), side7_80647, s2_80651, ({ double t179269 = (60.0 - num(get(q2_80646, NM(1659), SITE(119193)))); add(Value(t179269), get(q2_80646, NM(121), SITE(119194))); }), Value(function(w13241, "a", 1, {q2_80646}, 2)), Value(function(w13242, "b", 1, {q2_80646}, 2)), Value(function(w13243, "ground", 1, {w_80645, s2_80651, q2_80646, sum5_80650}, 2)), Value(function(w13244, "may", 2, {q2_80646}, 2))});
}
// mat5 96204
Value f13355(Value q2_81280, Value K_81274, Value T5_81277) { 
return ({ const Value t181072 = K_81274; ({ const Value t181073[] = {({ const Value t181074 = T5_81277; ({ const Value t181075[] = {q2_81280}; invoke(t181074, NM(794), SITE(120192), t181075, uint32_t(1)); }); })}; invoke(t181072, NM(263), SITE(120193), t181073, uint32_t(1)); }); });
}
Value w13355(const Call& c) { (void)c; const Value K_81274 = c.fn->held_()[0]; const Value T5_81277 = c.fn->held_()[1]; return Value(f13355(c[0], K_81274, T5_81277)); }
// function 96417
Value w13375(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81353 = c.fn->held_()[0];  Value v_81354 = c[0]; 
return ({ const Value t181181 = K_81353; ({ const Value t181182[] = {({ const Value t181183 = K_81353; ({ const Value t181184[] = {({ const Value t181185 = get(K_81353, NM(192), SITE(120274)); ({ const Value t181186[] = {({ const Value t181187[] = {v_81354}; call(G.hx6_3183, undefined, t181187, uint32_t(1)); })}; invoke(t181185, NM(297), SITE(120275), t181186, uint32_t(1)); }); }), get(get(K_81353, NM(192), SITE(120276)), NM(79), SITE(120277)), Value((0.22 * num(get(get(K_81353, NM(192), SITE(120278)), NM(224), SITE(120279)))))}; invoke(t181183, NM(264), SITE(120280), t181184, uint32_t(3)); }); })}; invoke(t181181, NM(263), SITE(120281), t181182, uint32_t(1)); }); });
}
// function 96828
Value w13395(const Call& c) { (void)c;   const double x_81434 = num(c.fn->held_()[0]); const double w_81436 = num(c.fn->held_()[1]); const double y_81435 = num(c.fn->held_()[2]); const double h4_81437 = num(c.fn->held_()[3]); const double k_81438 = num(c.fn->held_()[4]);  Value u_81439 = c[0]; 
return listed({listed({Value((x_81434 + (num(u_81439) * w_81436))), Value(((y_81435 - h4_81437) - ((num(u_81439) * k_81438) * 0.5)))}), listed({Value((x_81434 + (num(u_81439) * w_81436))), Value(((y_81435 + h4_81437) - ((num(u_81439) * k_81438) * 0.5)))})});
}
// robot 97171
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K_81677 = c[0]; Value q2_81678 = c[1]; Value T5_81679 = c[2]; 
const Value t182031 = listOf(({ const Value t182027[] = {({ Value t182030 = get(K_81677, NM(154), SITE(120794)); add(t182030, Value((200.0 * num(({ const Value t182028 = q2_81678; ({ const Value t182029[] = {Value(1.0)}; invoke(t182028, NM(158), SITE(120795), t182029, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3179, undefined, t182027, uint32_t(3)); })); Value u_81680 = element(t182031, 0.0); Value dir_81681 = element(t182031, 1.0); Value X_81682 = add(get(q2_81678, NM(78), SITE(120796)), u_81680); Value m3_81683 = get(T5_81679, NM(265), SITE(120797)); Value x_81684 = ({ const Value t182032 = K_81677; ({ const Value t182033[] = {X_81682, get(q2_81678, NM(139), SITE(120798))}; invoke(t182032, NM(323), SITE(120799), t182033, uint32_t(2)); }); }); Value y_81685 = add(({ const Value t182034 = K_81677; ({ const Value t182035[] = {(less(get(q2_81678, NM(139), SITE(120805)), Value(52.0), 0) ? ({ const Value t182036 = get(K_81677, NM(150), SITE(120800)); ({ const Value t182037[] = {X_81682}; invoke(t182036, NM(42), SITE(120801), t182037, uint32_t(1)); }); }) : ({ const Value t182038 = get(K_81677, NM(79), SITE(120802)); ({ const Value t182039[] = {X_81682, get(q2_81678, NM(139), SITE(120803))}; invoke(t182038, NM(54), SITE(120804), t182039, uint32_t(2)); }); })), get(q2_81678, NM(139), SITE(120806))}; invoke(t182034, NM(324), SITE(120807), t182035, uint32_t(2)); }); }), Value(1.0)); Value P15_81686 = ({ const Value t182040[] = {K_81677, x_81684, y_81685, m3_81683, get(T5_81679, NM(269), SITE(120808)), dir_81681}; call(G.pen5_2513, undefined, t182040, uint32_t(6)); }); Value f3_81687 = get(T5_81679, NM(182), SITE(120809)); bool hi_81688 = (std::fabs((num(X_81682) - num(get(K_81677, NM(78), SITE(120810))))) < 16.0); Value t_81689 = get(K_81677, NM(154), SITE(120811));
(void)({ const double t182041 = 0.9; set(get(K_81677, NM(160), SITE(120812)), NM(183), Value(t182041), SITE(120813)); t182041; });
(void)({ const Value t182042 = T5_81679; ({ const Value t182043[] = {x_81684, y_81685, Value(0.8)}; invoke(t182042, NM(341), SITE(120814), t182043, uint32_t(3)); }); });
for (Walk t182044(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t182044.next();) { Value e_81691 = t182044.now();
(void)({ const Value t182045 = P15_81686; ({ const Value t182046[] = {e_81691, Value(0.17), Value(0.17), ({ const Value t182047[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_81687, undefined, t182047, uint32_t(1)); }), Value(true)}; invoke(t182045, NM(262), SITE(120815), t182046, uint32_t(5)); }); });
}
(void)({ const Value t182048 = P15_81686; ({ const Value t182049[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t182050[] = {({ Value t182051 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t182051, Jmod(num(get(q2_81678, NM(141), SITE(120816))), 3.0)); })}; call(f3_81687, undefined, t182050, uint32_t(1)); })}; invoke(t182048, NM(513), SITE(120817), t182049, uint32_t(2)); }); });
(void)({ const Value t182052 = P15_81686; ({ const Value t182053[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t182052, NM(276), SITE(120818), t182053, uint32_t(3)); }); });
(void)({ const Value t182054 = P15_81686; ({ const Value t182055[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t182056[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_81687, undefined, t182056, uint32_t(1)); })}; invoke(t182054, NM(113), SITE(120819), t182055, uint32_t(5)); }); });
double w_81690 = (std::sin(num(({ double t182057 = (num(t_81689) * 0.7); add(Value(t182057), get(q2_81678, NM(141), SITE(120820))); }))) * 0.06);
(void)({ const Value t182058 = P15_81686; ({ const Value t182059[] = {Value((0.1 + w_81690)), Value(1.63), Value(0.08), ({ const Value t182060 = K_81677; ({ const Value t182061[] = {G.CYAN2_3168, Value(0.95)}; invoke(t182060, NM(263), SITE(120821), t182061, uint32_t(2)); }); }), Value(false)}; invoke(t182058, NM(262), SITE(120822), t182059, uint32_t(5)); }); });
(void)({ const Value t182062 = P15_81686; ({ const Value t182063[] = {Value((0.3 + w_81690)), Value(1.63), Value(0.08), ({ const Value t182064 = K_81677; ({ const Value t182065[] = {G.CYAN2_3168, Value(0.95)}; invoke(t182064, NM(263), SITE(120823), t182065, uint32_t(2)); }); }), Value(false)}; invoke(t182062, NM(262), SITE(120824), t182063, uint32_t(5)); }); });
(void)({ const Value t182066 = P15_81686; ({ const Value t182067[] = {listed({(hi_81688 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_81689) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t182066, NM(276), SITE(120825), t182067, uint32_t(3)); }); });
return undefined;
}
// add10 98077
Value f13538(Value e_82238, Value c2_82230, Value at15_82233) { 
(void)({ const Value t183051 = e_82238; ({ const Value t183052[] = {Value(function(w13539, "", 2, {c2_82230, at15_82233}, 2))}; invoke(t183051, NM(21), SITE(121273), t183052, uint32_t(1)); }); });
(void)({ const Value t183053 = c2_82230; invoke(t183053, NM(185), SITE(121274), nullptr, uint32_t(0)); });
return undefined;
}
// side3 98569
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value K_82330 = c[0]; Value P15_82331 = c[1]; Value X_82332 = c[2]; Value a2_82333 = c[3]; Value w_82334 = c[4]; Value top3_82335 = c[5]; Value Z6_82336 = c[6]; Value D10_82337 = c[7]; Value col_82338 = c[8]; Value t183212 = c[9]; if (t183212.undef()) t183212 = Value(0.0); Value y02_82339 = t183212; 
if (!equal(get(G.NOTE_3302, NM(1130), SITE(121360)), K_82330)) {
(void)(G.NOTE_3302 = made(SHAPE(1962), {K_82330, get(K_82330, NM(150), SITE(121361)), Value(array())}));
}
if ((!truthy(y02_82339) && less(top3_82335, Value(6.0), 1))) {
(void)({ const Value t183213 = get(G.NOTE_3302, NM(204), SITE(121362)); ({ const Value t183214[] = {listed({add(X_82332, a2_82333), w_82334, top3_82335, Z6_82336})}; invoke(t183213, NM(2), SITE(121363), t183214, uint32_t(1)); }); });
}
if (truthy(get(get(K_82330, NM(152), SITE(121364)), NM(1379), SITE(121365)))) {
return undefined;
}
const Value t183215 = K_82330; needObject(t183215); Value c2_82340 = get(t183215, NM(160), SITE(121366)); Value mid5_82341 = get(K_82330, NM(78), SITE(121367)); Value l_82342 = (less(add(add(X_82332, a2_82333), w_82334), mid5_82341, 0) ? add(a2_82333, w_82334) : (less(add(X_82332, a2_82333), mid5_82341, 1) ? a2_82333 : null));
if (equal(l_82342, null)) {
return undefined;
}
Value x12_82343 = ({ const Value t183216 = P15_82331; ({ const Value t183217[] = {l_82342}; invoke(t183216, NM(114), SITE(121368), t183217, uint32_t(1)); }); }); Value x2_82344 = ({ const Value t183218 = K_82330; ({ const Value t183219[] = {add(X_82332, l_82342), add(Z6_82336, D10_82337)}; invoke(t183218, NM(323), SITE(121369), t183219, uint32_t(2)); }); }); double k_82345 = ({ Value t183221 = add(Z6_82336, get(K_82330, NM(314), SITE(121370))); (num(t183221) / num(({ Value t183220 = add(Z6_82336, D10_82337); add(t183220, get(K_82330, NM(314), SITE(121371))); }))); }); Value hz_82346 = get(K_82330, NM(776), SITE(121372)); const Value t183222 = listOf(f13560(top3_82335, P15_82331, hz_82346, k_82345)); Value t1_82348 = element(t183222, 0.0); Value t2_82349 = element(t183222, 1.0); const Value t183223 = listOf(f13560(y02_82339, P15_82331, hz_82346, k_82345)); Value b1_82350 = element(t183223, 0.0); Value b2_82351 = element(t183223, 1.0);
if ((std::fabs((num(x2_82344) - num(x12_82343))) < 0.8)) {
return undefined;
}
(void)({ const Value t183224 = c2_82340; invoke(t183224, NM(180), SITE(121373), nullptr, uint32_t(0)); });
(void)({ const Value t183225 = c2_82340; ({ const Value t183226[] = {x12_82343, t1_82348}; invoke(t183225, NM(187), SITE(121374), t183226, uint32_t(2)); }); });
(void)({ const Value t183227 = c2_82340; ({ const Value t183228[] = {x2_82344, t2_82349}; invoke(t183227, NM(186), SITE(121375), t183228, uint32_t(2)); }); });
(void)({ const Value t183229 = c2_82340; ({ const Value t183230[] = {x2_82344, b2_82351}; invoke(t183229, NM(186), SITE(121376), t183230, uint32_t(2)); }); });
(void)({ const Value t183231 = c2_82340; ({ const Value t183232[] = {x12_82343, b1_82350}; invoke(t183231, NM(186), SITE(121377), t183232, uint32_t(2)); }); });
(void)({ const Value t183233 = c2_82340; invoke(t183233, NM(185), SITE(121378), nullptr, uint32_t(0)); });
(void)({ const Value t183234 = col_82338; set(c2_82340, NM(27), t183234, SITE(121379)); t183234; });
(void)({ const Value t183235 = c2_82340; invoke(t183235, NM(182), SITE(121380), nullptr, uint32_t(0)); });
return undefined;
}
// r 98655
Value f13566(double e_82400, double k_82401, double n3_82402) { Globals& G = *now_; 
return ({ const Value t183338[] = {Value((777.0 + n3_82402)), Value(e_82400), Value(k_82401)}; call(G.hash_260, undefined, t183338, uint32_t(3)); });
}
// deckAt2 101712
Value w13715(const Call& c) { (void)c;     Value K_83401 = c[0]; Value X_83402 = c[1]; 
return ({ const Value t185880 = ({ const Value t185877 = ({ Value t185870; t185870 = ({ const Value t185874 = ({ Value t185873 = get(get(get(K_83401, NM(150), SITE(122714)), NM(79), SITE(122715)), NM(419), SITE(122716)); element(t185873, get(({ const Value t185871 = get(K_83401, NM(150), SITE(122717)); ({ const Value t185872[] = {X_83402}; invoke(t185871, NM(54), SITE(122718), t185872, uint32_t(1)); }); }), NM(404), SITE(122719))); }); if (t185874.none()) goto L185869; get(t185874, NM(1182), SITE(122720)); }); L185869: t185870; }); !truthy(t185877) ? t185877 : ({ const Value t185875 = K_83401; ({ const Value t185876[] = {X_83402, Value(30.0)}; invoke(t185875, NM(332), SITE(122721), t185876, uint32_t(2)); }); }); }); !truthy(t185880) ? t185880 : Value(!less(({ const Value t185878 = get(K_83401, NM(150), SITE(122722)); ({ const Value t185879[] = {X_83402}; invoke(t185878, NM(428), SITE(122723), t185879, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// stand4 101908
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value K_83478 = c[0]; Value P15_83479 = c[1]; Value w_83480 = c[2]; Value t_83481 = c[3]; Value q2_83482 = c[4]; Value goods2_83483 = c[5]; Value s2_83484 = c[6]; Value t185997 = c[7]; if (t185997.undef()) t185997 = Value(1.0); Value open11_83485 = t185997; 
Value f3_83486 = ({ const Value t185998[] = {K_83478}; call(G.near6_2510, undefined, t185998, uint32_t(1)); });
(void)({ const Value t185999 = P15_83479; ({ const Value t186000[] = {listed({listed({listed({Value(((-num(w_83480)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_83480)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_83480) / 2.0)), Value(0.0)}), listed({Value((num(w_83480) / 2.0)), Value(2.4)})})}), ({ const Value t186001[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_83486, undefined, t186001, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_83479, NM(265), SITE(122802))))))}; invoke(t185999, NM(276), SITE(122803), t186000, uint32_t(3)); }); });
(void)({ const Value t186002 = P15_83479; ({ const Value t186003[] = {Value(((-num(w_83480)) / 2.0)), Value(0.0), w_83480, Value(0.85), ({ const Value t186004[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_83486, undefined, t186004, uint32_t(1)); })}; invoke(t186002, NM(113), SITE(122804), t186003, uint32_t(5)); }); });
{ double e_83488 = 0.0;
for (; ({ double t186006 = e_83488; (t186006 < Jround((num(w_83480) * 3.0))); }); (e_83488 = (e_83488 + 1.0))) {
(void)({ const Value t186007 = P15_83479; ({ const Value t186008[] = {Value(({ double t186009 = (((-num(w_83480)) / 2.0) + 0.06); (t186009 + (e_83488 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t186010[] = {s2_83484, Value(e_83488)}; call(G.hash_260, undefined, t186010, uint32_t(2)); }))))), ({ const Value t186011[] = {element(goods2_83483, ({ double t186012 = e_83488; Jmod(t186012, num(lengthOf(goods2_83483, SITE(122805)))); }))}; call(f3_83486, undefined, t186011, uint32_t(1)); }), Value(false)}; invoke(t186007, NM(113), SITE(122806), t186008, uint32_t(6)); }); });
} }
double n3_83487 = Jround((num(w_83480) / 0.5));
{ double e_83489 = 0.0;
for (; (e_83489 < n3_83487); (e_83489 = (e_83489 + 1.0))) {
(void)({ const Value t186014 = P15_83479; ({ const Value t186015[] = {listed({listed({Value(({ double t186017 = (((-num(w_83480)) / 2.0) - 0.2); (t186017 + (({ double t186016 = e_83489; (t186016 * num(add(w_83480, Value(0.4)))); }) / n3_83487)); })), Value(2.05)}), listed({Value(({ double t186018 = ((-num(w_83480)) / 2.0); (t186018 + ((e_83489 * num(w_83480)) / n3_83487)); })), Value(2.62)}), listed({Value(({ double t186019 = ((-num(w_83480)) / 2.0); (t186019 + (((e_83489 + 1.0) * num(w_83480)) / n3_83487)); })), Value(2.62)}), listed({Value(({ double t186021 = (((-num(w_83480)) / 2.0) - 0.2); (t186021 + (({ double t186020 = (e_83489 + 1.0); (t186020 * num(add(w_83480, Value(0.4)))); }) / n3_83487)); })), Value(2.05)})}), ({ const Value t186022[] = {(truthy(double(i32(e_83489) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_83482)}; call(f3_83486, undefined, t186022, uint32_t(1)); }), Value(false)}; invoke(t186014, NM(275), SITE(122807), t186015, uint32_t(3)); }); });
} }
if (truthy(t_83481)) {
(void)({ const Value t186023[] = {K_83478, P15_83479, Value(((-num(w_83480)) * 0.36)), Value(2.62), Value((num(w_83480) * 0.72)), Value(0.56), t_83481, q2_83482, made(SHAPE(555), {open11_83485})}; call(G.plate4_3248, undefined, t186023, uint32_t(9)); });
}
if (less(({ const Value t186024[] = {K_83478}; call(G.eve3_3242, undefined, t186024, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t186025[] = {K_83478, ({ const Value t186026 = P15_83479; ({ const Value t186027[] = {Value(0.0)}; invoke(t186026, NM(114), SITE(122808), t186027, uint32_t(1)); }); }), ({ const Value t186028 = P15_83479; ({ const Value t186029[] = {Value(1.6)}; invoke(t186028, NM(271), SITE(122809), t186029, uint32_t(1)); }); }), Value((2.8 * num(get(P15_83479, NM(265), SITE(122810))))), G.WARM24_3223, Value(((0.6 * num(({ const Value t186030[] = {K_83478}; call(G.eve3_3242, undefined, t186030, uint32_t(1)); }))) * num(open11_83485)))}; call(G.glow3_2514, undefined, t186025, uint32_t(6)); });
}
}
return undefined;
}
// r 103080
Value f13859(Value n3_84297, Value i_84287) { Globals& G = *now_; 
return ({ const Value t188421[] = {get(i_84287, NM(137), SITE(124165)), n3_84297}; call(G.hash_260, undefined, t188421, uint32_t(2)); });
}
// valley3 103420
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value X_84457 = c[0]; Value z_84458 = c[1]; Value base10_84459 = c[2]; Value k_84460 = c[3]; Value sd_84461 = c[4]; 
Value n3_84462 = ({ const Value t188636[] = {sd_84461, k_84460, X_84457, Value(((num(z_84458) * 0.42) + 200.0)), Value(((num(z_84458) * 0.15) + 60.0)), Value(((num(z_84458) * 0.05) + 20.0))}; call(G.N34_3437, undefined, t188636, uint32_t(6)); }); double edge5_84463 = (210.0 + (90.0 * num(({ const Value t188637[] = {sd_84461, Value(611.0), Value((num(X_84457) / 1100.0))}; call(G.noise_261, undefined, t188637, uint32_t(3)); })))); double off3_84464 = Jmax(0.0, (num(z_84458) - edge5_84463)); Value r_84465 = ({ const Value t188638[] = {sd_84461, add(k_84460, Value(100.0)), X_84457, Value(((num(z_84458) * 0.24) + 260.0))}; call(G.ribs2_3439, undefined, t188638, uint32_t(4)); });
return Value(({ double t188643 = ({ double t188642 = ({ double t188641 = ({ double t188640 = ({ double t188639 = (num(base10_84459) - 0.5); (t188639 + ((Jmin(num(z_84458), 260.0) * 0.006) * num(n3_84462))); }); (t188640 + ((Jmin(off3_84464, 900.0) * 0.5) * (0.3 + (1.0 * num(r_84465))))); }); (t188641 + (less(z_84458, Value(1500.0), 1) ? (200.0 * num(r_84465)) : 0.0)); }); (t188642 + (less(z_84458, Value(5000.0), 1) ? (460.0 * num(r_84465)) : 0.0)); }); (t188643 + (less(z_84458, Value(12000.0), 1) ? (700.0 * num(r_84465)) : 0.0)); }));
}
// function 104076
Value w13923(const Call& c) { (void)c;     Value r_84502 = c[0]; 
return listed({r_84502, ({ const Value t188683 = get(r_84502, NM(1328), SITE(124262)); !t188683.none() ? t188683 : Value(1.0); })});
}
// atanh 104280
Value w13942(const Call& c) { (void)c;     Value x_84605 = c[0]; 
return Value((0.5 * std::log(({ Value t188932 = add(Value(1.0), x_84605); (num(t188932) / (1.0 - num(x_84605))); }))));
}
// function 104365
Value w13958(const Call& c) { (void)c;     Value q2_84694 = c[0]; 
return Value(less(element(q2_84694, 5.0), Value(0.12), 1));
}
// function 106537
Value w14114(const Call& c) { (void)c;   const Value s2_85431 = c.fn->held_()[0];  Value g_85432 = c[0]; 
return Value((less(s2_85431, get(g_85432, NM(78), SITE(125262)), 1) && less(s2_85431, get(g_85432, NM(76), SITE(125263)), 0)));
}
// function 106676
Value w14126(const Call& c) { (void)c;   const Value z_85487 = c.fn->held_()[0];  Value i_85488 = c[0]; 
return Value((equal(get(i_85488, NM(116), SITE(125345)), TX(213)) ? less(z_85487, Value((num(get(i_85488, NM(139), SITE(125343))) - 120.0)), 1) : (std::fabs((num(get(i_85488, NM(139), SITE(125344))) - num(z_85487))) < 42.0)));
}
// mix33 106765
Value w14141(const Call& c) { (void)c;     Value a2_85597 = c[0]; Value b_85598 = c[1]; Value t_85599 = c[2]; 
return ({ const Value t190449 = a2_85597; ({ const Value t190450[] = {Value(function(w14142, "", 2, {b_85598, t_85599}, 2))}; invoke(t190449, NM(16), SITE(125445), t190450, uint32_t(1)); }); });
}
// front4 107005
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value w_85791 = c[0]; Value X_85792 = c[1]; 
for (Walk t190646(({ const Value t190647[] = {w_85791, X_85792}; call(G.near10_3633, undefined, t190647, uint32_t(2)); })); t190646.next();) { Value t_85793 = t190646.now();
{
double e_85794 = ({ double t190648 = (num(X_85792) - num(get(t_85793, NM(78), SITE(125579)))); Jmin(t190648, (num(get(t_85793, NM(76), SITE(125580))) - num(X_85792))); });
if (((e_85794 < 0.0) && (e_85794 >= ((-G.RUN3_3625) - 0.01)))) {
return Value(e_85794);
}
}
}
return null;
}
// styleOf 107048
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value w_85798 = c[0]; Value t_85799 = c[1]; 
Value id_85800 = get(get(w_85798, NM(79), SITE(125584)), NM(50), SITE(125585)); bool big3_85801 = less(get(({ const Value t190652 = w_85798; ({ const Value t190653[] = {get(t_85799, NM(78), SITE(125586))}; invoke(t190652, NM(147), SITE(125587), t190653, uint32_t(1)); }); }), NM(535), SITE(125588)), Value(0.5), 1);
return (equal(id_85800, TX(146)) ? get(G.BUILD2_3638, NM(1348), SITE(125589)) : (equal(id_85800, TX(35)) ? get(G.BUILD2_3638, NM(3178), SITE(125590)) : (equal(id_85800, TX(62)) ? get(G.BUILD2_3638, NM(2895), SITE(125591)) : (equal(id_85800, TX(79)) ? get(G.BUILD2_3638, NM(3179), SITE(125592)) : (big3_85801 ? get(G.BUILD2_3638, NM(3179), SITE(125593)) : (equal(id_85800, TX(43)) ? (less(({ const Value t190654[] = {get(w_85798, NM(137), SITE(125596)), Value(1210.0), Value(double(i32(num(get(t_85799, NM(78), SITE(125597)))) | i32(0.0)))}; call(G.hash_260, undefined, t190654, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD2_3638, NM(3084), SITE(125594)) : get(G.BUILD2_3638, NM(3179), SITE(125595))) : (less(({ const Value t190655[] = {get(w_85798, NM(137), SITE(125600)), Value(1210.0), Value(double(i32(num(get(t_85799, NM(78), SITE(125601)))) | i32(0.0)))}; call(G.hash_260, undefined, t190655, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD2_3638, NM(2734), SITE(125598)) : get(G.BUILD2_3638, NM(3179), SITE(125599)))))))));
}
// disc 107853
Value w14190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85863 = c[0]; Value y_85864 = c[1]; Value r_85865 = c[2]; Value d_85866 = c[3]; Value c2_85867 = c[4]; Value t190728 = c[5]; if (t190728.undef()) t190728 = Value(3.0); Value k_85868 = t190728; 
if (!truthy(get(self, NM(1760), SITE(125640)))) {
{
(void)({ const Value t190729 = self; ({ const Value t190730[] = {listed({listed({Value((num(X_85863) - num(r_85865))), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, r_85865), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, r_85865), add(y_85864, r_85865), d_85866}), listed({Value((num(X_85863) - num(r_85865))), add(y_85864, r_85865), d_85866})}), c2_85867, k_85868}; invoke(t190729, NM(801), SITE(125641), t190730, uint32_t(3)); }); });
(void)({ const double t190732 = 1.0; set(({ Value t190731 = get(self, NM(202), SITE(125642)); element(t190731, (num(lengthOf(get(self, NM(202), SITE(125643)), SITE(125644))) - 1.0)); }), NM(143), Value(t190732), SITE(125645)); t190732; });
return undefined;
}
}
double a2_85869 = (num(r_85865) * 0.414);
(void)({ const Value t190733 = self; ({ const Value t190734[] = {listed({listed({Value((num(X_85863) - a2_85869)), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, Value(a2_85869)), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, r_85865), Value((num(y_85864) - a2_85869)), d_85866}), listed({Value((num(X_85863) - num(r_85865))), Value((num(y_85864) - a2_85869)), d_85866})}), c2_85867, k_85868}; invoke(t190733, NM(801), SITE(125646), t190734, uint32_t(3)); }); });
(void)({ const Value t190735 = self; ({ const Value t190736[] = {Value((num(X_85863) - num(r_85865))), add(X_85863, r_85865), Value((num(y_85864) - a2_85869)), add(y_85864, Value(a2_85869)), d_85866, c2_85867, k_85868}; invoke(t190735, NM(367), SITE(125647), t190736, uint32_t(7)); }); });
(void)({ const Value t190737 = self; ({ const Value t190738[] = {listed({listed({Value((num(X_85863) - num(r_85865))), add(y_85864, Value(a2_85869)), d_85866}), listed({add(X_85863, r_85865), add(y_85864, Value(a2_85869)), d_85866}), listed({add(X_85863, Value(a2_85869)), add(y_85864, r_85865), d_85866}), listed({Value((num(X_85863) - a2_85869)), add(y_85864, r_85865), d_85866})}), c2_85867, k_85868}; invoke(t190737, NM(801), SITE(125648), t190738, uint32_t(3)); }); });
return undefined;
}
// up 108991
Value w14305(const Call& c) { (void)c;      
return TX(8922);
}
// plant 110827
Value w14398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_87081 = c[0]; Value name_87082 = c[1]; Value pick6_87083 = c[2]; 
Value G17_87084 = element(get(K_87081, NM(304), SITE(127180)), name_87082);
if (!truthy(G17_87084)) {
return null;
}
return ({ const Value t193744 = ({ const Value t193740 = self; ({ const Value t193741[] = {add(TX(2469), name_87082), pick6_87083, Value(function(w14399, "", 1, {G17_87084, pick6_87083, K_87081, name_87082, self}, 2))}; invoke(t193740, NM(1639), SITE(127181), t193741, uint32_t(3)); }); }); !truthy(t193744) ? t193744 : ({ const Value t193742 = self; ({ const Value t193743[] = {name_87082, pick6_87083}; invoke(t193742, NM(2193), SITE(127182), t193743, uint32_t(2)); }); }); });
}
// function 111053
Value w14431(const Call& c) { (void)c;   const Value s2_87269 = c.fn->held_()[0];  Value q2_87271 = c[0]; 
return Value((less(s2_87269, Value((num(get(q2_87271, NM(126), SITE(127465))) - 2.0)), 1) && less(s2_87269, add(get(q2_87271, NM(127), SITE(127466)), Value(2.0)), 0)));
}
// function 111705
Value w14602(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88151 = c[0]; 
return add(({ const Value t195350[] = {f3_88151}; call(o_88144, undefined, t195350, uint32_t(1)); }), Value(0.9));
}
// function 111707
Value w14603(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88153 = c[0]; 
return add(({ const Value t195351[] = {f3_88153}; call(o_88144, undefined, t195351, uint32_t(1)); }), e_88152);
}
// function 111794
Value w14635(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0];  Value f3_88312 = c[0]; 
return Value((num(({ const Value t195518[] = {f3_88312}; call(o_88300, undefined, t195518, uint32_t(1)); })) - 3.4));
}
// ccw 112650
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value p_88706 = c[0]; 
return (less(({ const Value t196133[] = {p_88706}; call(G.area4_3788, undefined, t196133, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t196132 = ({ const Value t196131 = p_88706; invoke(t196131, NM(232), SITE(128921), nullptr, uint32_t(0)); }); invoke(t196132, NM(222), SITE(128922), nullptr, uint32_t(0)); }) : p_88706);
}
// barrier 113641
Value w14751(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7222;
}
// bi 113918
Value w14782(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// x 116487
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value e_89796 = c[0]; 
return ({ const Value t198781[] = {get(e_89796, NM(78), SITE(131016))}; call(G.toFro3_3986, undefined, t198781, uint32_t(1)); });
}
// blown 116740
Value w15015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_89985 = c[0]; 
if (truthy(get(self, NM(351), SITE(131173)))) {
return undefined;
}
Value N8_89986 = construct(global(NM(423), SITE(131174)), nullptr, uint32_t(0));
for (Walk t198898(({ const Value t198899 = get(get(get(self, NM(152), SITE(131175)), NM(250), SITE(131176)), NM(16), SITE(131177)); invoke(t198899, NM(1333), SITE(131178), nullptr, uint32_t(0)); })); t198898.next();) { Value q2_89987 = t198898.now();
(void)({ const Value t198900 = N8_89986; ({ const Value t198901[] = {get(q2_89987, NM(146), SITE(131179)), ({ const Value t198905 = ({ Value t198902 = G.SWINGS_3977; element(t198902, get(q2_89987, NM(65), SITE(131180))); }); !t198905.none() ? t198905 : Value((less(({ const Value t198903 = get(self, NM(152), SITE(131181)); ({ const Value t198904[] = {get(q2_89987, NM(65), SITE(131182))}; invoke(t198903, NM(3169), SITE(131183), t198904, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t198900, NM(200), SITE(131184), t198901, uint32_t(2)); }); });
}
for (Walk t198906(all6_89985); t198906.next();) { const Value t198907 = listOf(t198906.now()); Value v_89988 = element(t198907, 1.0);
{ double i_89989 = 0.0;
for (; ({ double t198909 = (i_89989 + 29.0); less(Value(t198909), lengthOf(v_89988, SITE(131185)), 0); }); (void)(i_89989 = (i_89989 + 30.0))) {
{
double u_89990 = Jmod(num(element(v_89988, (i_89989 + 3.0))), 2.0); Value kind3_89991 = ({ const Value t198912 = ({ const Value t198910 = N8_89986; ({ const Value t198911[] = {Value((std::floor((u_89990 * 8.0)) + (8.0 * std::floor((num(element(v_89988, (i_89989 + 4.0))) * 8.0)))))}; invoke(t198910, NM(197), SITE(131186), t198911, uint32_t(1)); }); }); !t198912.none() ? t198912 : Value((-1.0)); });
if ((less(kind3_89991, Value(0.0), 0) || less(element(v_89988, (i_89989 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_89992 = ({ Value t198913 = element(v_89988, (i_89989 + 11.0)); (num(t198913) - num(element(v_89988, (i_89989 + 1.0)))); }); Value size2_89993 = ({ const Value t198914[] = {Value(Jround((std::log((Jmax(1.0, W9_89992) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_256, undefined, t198914, uint32_t(3)); }); double code_89994 = ({ double t198917 = ({ double t198916 = (({ Value t198915 = element(v_89988, (i_89989 + 3.0)); less(t198915, element(v_89988, (i_89989 + 8.0)), 1); }) ? 1.0 : 0.0); (t198916 + (2.0 * num(kind3_89991))); }); (t198917 + (8.0 * num(size2_89993))); }); double dice6_89995 = (4.0 * double(i32((num(({ const Value t198918[] = {get(get(self, NM(4), SITE(131187)), NM(137), SITE(131188)), Value(91.0), Value(Jround((num(({ Value t198919 = element(v_89988, i_89989); add(t198919, element(v_89988, (i_89989 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t198920 = element(v_89988, (i_89989 + 2.0)); add(t198920, element(v_89988, (i_89989 + 7.0))); })) * 8.0)))}; call(G.hash_260, undefined, t198918, uint32_t(4)); })) * 32.0)) | i32(0.0)));
{ double e_89996 = i_89989;
for (; ({ double t198922 = e_89996; (t198922 < (i_89989 + 30.0)); }); (void)(e_89996 = (e_89996 + 5.0))) {
{
(void)({ const Value t198923 = v_89988; const Value t198924 = Value((e_89996 + 3.0)); const Value t198925 = element(t198923, t198924); const Value t198926 = add(t198925, Value(dice6_89995)); put(t198923, t198924, t198926); t198926; });
(void)({ const Value t198927 = v_89988; const Value t198928 = Value((e_89996 + 4.0)); const Value t198929 = element(t198927, t198928); const Value t198930 = add(t198929, Value((2.0 * code_89994))); put(t198927, t198928, t198930); t198930; });
}
} }
}
} }
}
return undefined;
}
// P15 117073
Value f15077(Value X_90322, double k_90323, Value C6_90212, Value at15_90204, Value side7_90224, Value q2_90305) { 
Value p_90324 = ({ const Value t199541[] = {X_90322}; call(C6_90212, undefined, t199541, uint32_t(1)); });
return ({ const Value t199542[] = {p_90324, Value((num(side7_90224) * ({ double t199543 = (num(f15075(p_90324, side7_90224)) - 0.05); (t199543 + ((f15074(X_90322, q2_90305) + 0.05) * k_90323)); }))), add(get(p_90324, NM(221), SITE(131656)), Value(0.015))}; call(at15_90204, undefined, t199542, uint32_t(3)); });
}
// function 117102
Value w15086(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0];  Value q3_90393 = c[0]; 
return Value((less(X_90366, add(get(q3_90393, NM(78), SITE(131783)), Value(60.0)), 1) && less(X_90366, Value((num(get(q3_90393, NM(76), SITE(131784))) - 60.0)), 0)));
}
// market 117786
Value w15169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91021 = c[0]; Value out10_91022 = c[1]; 
Value c2_91023 = get(i_91021, NM(1730), SITE(133241)); Value V5_91024 = Value(array()); Value S37_91025 = Value(array()); Value G17_91026 = get(i_91021, NM(452), SITE(133242)); double A3_91027 = 0.86; double ca_91028 = std::cos(A3_91027); double sa_91029 = std::sin(A3_91027); Value X2_91030 = get(i_91021, NM(1841), SITE(133243)); double low9_91032 = Jmax(0.0, num(get(c2_91023, NM(257), SITE(133244)))); double v0_91033 = (less(get(c2_91023, NM(257), SITE(133248)), Value(0.0), 0) ? ({ Value t200969 = get(c2_91023, NM(258), SITE(133245)); (num(t200969) / ({ Value t200968 = get(c2_91023, NM(258), SITE(133246)); (num(t200968) - num(get(c2_91023, NM(257), SITE(133247)))); })); }) : 1.0); Value g_91034 = ({ const Value t200970[] = {Value((({ Value t200975 = ({ const Value t200971 = get(self, NM(4), SITE(133249)); ({ const Value t200972[] = {add(get(i_91021, NM(114), SITE(133250)), Value(31.0))}; invoke(t200971, NM(42), SITE(133251), t200972, uint32_t(1)); }); }); (num(t200975) - num(({ const Value t200973 = get(self, NM(4), SITE(133252)); ({ const Value t200974[] = {add(get(i_91021, NM(114), SITE(133253)), Value(19.0))}; invoke(t200973, NM(42), SITE(133254), t200974, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t200970, uint32_t(3)); });
{ double n3_91036 = std::ceil(((num(X2_91030) / num(G17_91026)) - 0.5));
for (; ({ double t200977 = ((n3_91036 + 0.5) * num(G17_91026)); less(Value(t200977), add(X2_91030, Value(50.0)), 0); }); (n3_91036 = (n3_91036 + 1.0))) {
{
double m3_91037 = ((((n3_91036 + 0.5) * num(G17_91026)) - num(X2_91030)) - 25.0); double X_91038 = ({ Value t200978 = add(get(i_91021, NM(114), SITE(133255)), Value(25.0)); (num(t200978) - (num(get(i_91021, NM(115), SITE(133256))) * m3_91037)); }); Value p_91039 = ({ const Value t200979 = self; ({ const Value t200980[] = {Value(X_91038), out10_91022}; invoke(t200979, NM(194), SITE(133257), t200980, uint32_t(2)); }); }); Value o_91040 = (less(get(i_91021, NM(115), SITE(133260)), Value(0.0), 0) ? Value(((-num(get(p_91039, NM(1698), SITE(133258)))) - 6.4)) : add(get(p_91039, NM(1699), SITE(133259)), Value(6.4))); double rise_91041 = ({ Value t200985 = ({ const Value t200981 = get(self, NM(4), SITE(133261)); ({ const Value t200982[] = {add(add(X2_91030, Value(25.0)), Value(m3_91037))}; invoke(t200981, NM(42), SITE(133262), t200982, uint32_t(1)); }); }); (num(t200985) - num(({ const Value t200983 = get(self, NM(4), SITE(133263)); ({ const Value t200984[] = {add(X2_91030, Value(25.0))}; invoke(t200983, NM(42), SITE(133264), t200984, uint32_t(1)); }); }))); }); Value down5_91042 = listed({Value(0.0), Value(0.0)}); Value at15_91043 = Value(function(w15171, "at15", 2, {Value(X_91038), i_91021, Value(ca_91028), out10_91022, o_91040, Value(sa_91029), p_91039, down5_91042, Value(rise_91041), self}, 2)); Value a2_91044 = ({ const Value t200986[] = {Value(((-num(G17_91026)) / 2.0)), Value(0.0)}; call(at15_91043, undefined, t200986, uint32_t(2)); }); Value b_91045 = ({ const Value t200987[] = {Value((num(G17_91026) / 2.0)), Value(1.0)}; call(at15_91043, undefined, t200987, uint32_t(2)); }); Value ua_91046 = f15170(((m3_91037 - (num(G17_91026) / 2.0)) + 0.05), c2_91023); Value ub_91047 = f15170(((m3_91037 + (num(G17_91026) / 2.0)) - 0.05), c2_91023); Value lean5_91048 = listed({Value((num(get(p_91039, NM(146), SITE(133265))) * num(g_91034))), Value(((-num(get(p_91039, NM(160), SITE(133266)))) * num(g_91034)))});
for (Walk t200988(listed({listed({a2_91044, ua_91046, get(c2_91023, NM(257), SITE(133267)), Value(1.0)}), listed({b_91045, ub_91047, get(c2_91023, NM(257), SITE(133268)), Value(1.0)}), listed({b_91045, ub_91047, get(c2_91023, NM(258), SITE(133269)), Value(0.0)}), listed({a2_91044, ua_91046, get(c2_91023, NM(257), SITE(133270)), Value(1.0)}), listed({b_91045, ub_91047, get(c2_91023, NM(258), SITE(133271)), Value(0.0)}), listed({a2_91044, ua_91046, get(c2_91023, NM(258), SITE(133272)), Value(0.0)})})); t200988.next();) { const Value t200989 = listOf(t200988.now()); Value q2_91054 = element(t200989, 0.0); Value e_91055 = element(t200989, 1.0); Value y_91056 = element(t200989, 2.0); Value v_91057 = element(t200989, 3.0);
(void)({ const Value t200990 = V5_91024; ({ const Value t200991[] = {element(q2_91054, 0.0), add(element(q2_91054, 1.0), y_91056), element(q2_91054, 2.0), e_91055, v_91057}; invoke(t200990, NM(2), SITE(133273), t200991, uint32_t(5)); }); });
}
for (Walk t200992(listed({listed({a2_91044, ua_91046, Value(1.0)}), listed({b_91045, ub_91047, Value(1.0)}), listed({b_91045, ub_91047, Value(0.0)}), listed({a2_91044, ua_91046, Value(1.0)}), listed({b_91045, ub_91047, Value(0.0)}), listed({a2_91044, ua_91046, Value(0.0)})})); t200992.next();) { const Value t200993 = listOf(t200992.now()); Value q2_91058 = element(t200993, 0.0); Value e_91059 = element(t200993, 1.0); Value v_91060 = element(t200993, 2.0);
(void)({ const Value t200994 = S37_91025; ({ Arr* t200995 = array(6); spread(t200995, q2_91058); t200995->push(e_91059); t200995->push(Value((truthy(v_91060) ? v0_91033 : 0.0))); t200995->push(Value(0.0)); t200995->push((truthy(v_91060) ? Value(low9_91032) : get(c2_91023, NM(258), SITE(133274)))); spread(t200995, lean5_91048); const Value t200995r = invoke(t200994, NM(2), SITE(133275), t200995->a, uint32_t(t200995->n)); keep(t200995); t200995r; }); });
}
double w_91049 = ({ Value t200996 = element(down5_91042, 0.0); Jmin(num(t200996), num(element(down5_91042, 1.0))); });
if ((w_91049 < (-0.04))) {
(void)({ const Value t200997 = self; ({ const Value t200998[] = {V5_91024, element(a2_91044, 0.0), element(a2_91044, 2.0), ua_91046, element(b_91045, 0.0), element(b_91045, 2.0), ub_91047, Value(((num(({ Value t200999 = element(a2_91044, 1.0); add(t200999, element(b_91045, 1.0)); })) / 2.0) + rise_91041)), ({ double t201001 = (num(({ Value t201000 = element(a2_91044, 1.0); add(t201000, element(b_91045, 1.0)); })) / 2.0); add(Value(t201001), get(c2_91023, NM(257), SITE(133276))); }), Value((w_91049 - 0.2)), c2_91023}; invoke(t200997, NM(98), SITE(133277), t200998, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_91024, SITE(133278)))) {
{
(void)({ const Value t201005 = ({ const Value t201002 = get(self, NM(339), SITE(133279)); ({ const Value t201003[] = {TX(2495), ({ const Value t201004[] = {V5_91024}; construct(global(NM(540), SITE(133280)), t201004, uint32_t(1)); })}; invoke(t201002, NM(1797), SITE(133281), t201003, uint32_t(2)); }); }); set(i_91021, NM(265), t201005, SITE(133282)); t201005; });
(void)({ const Value t201009 = ({ const Value t201006 = get(self, NM(339), SITE(133283)); ({ const Value t201007[] = {TX(288), ({ const Value t201008[] = {S37_91025}; construct(global(NM(540), SITE(133284)), t201008, uint32_t(1)); })}; invoke(t201006, NM(1797), SITE(133285), t201007, uint32_t(2)); }); }); set(i_91021, NM(586), t201009, SITE(133286)); t201009; });
}
}
return undefined;
}
// making 118009
static Sleeper g15198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_91198 = c[0]; 
Box* kind3_91209 = box();
Value c2_91199 = get(self, NM(160), SITE(133643)); const Value t201360 = q2_91198; needObject(t201360); Value a2_91200 = get(t201360, NM(126), SITE(133644)); Value W9_91201 = get(t201360, NM(924), SITE(133645)); Value H6_91202 = get(t201360, NM(221), SITE(133646)); Value F7_91203 = get(t201360, NM(312), SITE(133647)); Value B13_91204 = (truthy(({ const Value t201363 = get(self, NM(119), SITE(133653)); !truthy(t201363) ? t201363 : Value((std::fabs(({ Value t201362 = get(get(q2_91198, NM(152), SITE(133654)), NM(78), SITE(133655)); (num(t201362) - num(get(get(self, NM(119), SITE(133656)), NM(54), SITE(133657)))); })) < 6000.0)); })) ? get(self, NM(119), SITE(133648)) : ({ const Value t201361 = made(SHAPE(2110), {a2_91200, Value(0.0), get(get(q2_91198, NM(152), SITE(133649)), NM(78), SITE(133650)), construct(global(NM(423), SITE(133651)), nullptr, uint32_t(0))}); set(self, NM(119), t201361, SITE(133652)); t201361; }));
(void)({ const Value t201364 = B13_91204; const Value t201366 = get(t201364, NM(1226), SITE(133658)); const Value t201367 = add(t201366, ({ const Value t201368[] = {Value((num(a2_91200) - num(get(B13_91204, NM(126), SITE(133659)))))}; call(G.wrap_3990, undefined, t201368, uint32_t(1)); })); set(t201364, NM(1226), t201367, SITE(133660)); t201367; });
(void)({ const Value t201369 = a2_91200; set(B13_91204, NM(126), t201369, SITE(133661)); t201369; });
(void)({ const Value t201370 = get(get(q2_91198, NM(152), SITE(133662)), NM(78), SITE(133663)); set(B13_91204, NM(54), t201370, SITE(133664)); t201370; });
Value stay_91205 = made(SHAPE(2111), {get(B13_91204, NM(78), SITE(133665)), get(B13_91204, NM(1226), SITE(133666)), get(get(q2_91198, NM(152), SITE(133667)), NM(78), SITE(133668)), get(B13_91204, NM(775), SITE(133669)), ({ const Value t201371 = get(get(q2_91198, NM(152), SITE(133670)), NM(154), SITE(133671)); truthy(t201371) ? t201371 : Value(0.0); }), Value(array())}); double low9_91206 = (({ double t201372 = (num(H6_91202) - (G.DOWN_3988 * num(F7_91203))); (t201372 + ((num(F7_91203) / 30.0) * 4.6)); }) / num(H6_91202));
if ((!equal(get(self, NM(924), SITE(133672)), W9_91201) || !equal(get(self, NM(221), SITE(133673)), H6_91202))) {
{
(void)({ const Value t201373 = W9_91201; set(self, NM(924), t201373, SITE(133674)); t201373; });
(void)({ const Value t201374 = H6_91202; set(self, NM(221), t201374, SITE(133675)); t201374; });
(void)({ const Value t201375 = W9_91201; set(get(c2_91199, NM(1535), SITE(133676)), NM(29), t201375, SITE(133677)); t201375; });
(void)({ const Value t201376 = H6_91202; set(get(c2_91199, NM(1535), SITE(133678)), NM(42), t201376, SITE(133679)); t201376; });
}
}
Box* r_91207 = box(undefined);
Value one9_91208 = Value(function(w15199, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_91209), 0), stay_91205, c2_91199, W9_91201, H6_91202, q2_91198, F7_91203, a2_91200, Value(low9_91206), Value(reinterpret_cast<uint64_t>(r_91207), 0), self}, 2)); kind3_91209->v = get(({ const Value t201377[] = {get(self, NM(4), SITE(133680))}; call(G.heavenOf_1694, undefined, t201377, uint32_t(1)); }), NM(1189), SITE(133681));
Value d0_91210 = Value(0.0);
{ double i_91221 = 0.0;
for (; (i_91221 < 40.0); (i_91221 = (i_91221 + 1.0))) {
{
(void)({ const Value t201379[] = {Value(true)}; call(one9_91208, undefined, t201379, uint32_t(1)); });
if (((i_91221 > 1.0) && !truthy(get(({ const Value t201380[] = {get(self, NM(4), SITE(133682))}; call(G.heavenOf_1694, undefined, t201380, uint32_t(1)); }), NM(1067), SITE(133683))))) {
break;
}
(void)({ Value t201381 = d0_91210; if (!truthy(t201381)) { t201381 = ({ const Value t201383 = get(({ const Value t201382[] = {get(self, NM(4), SITE(133684))}; call(G.heavenOf_1694, undefined, t201382, uint32_t(1)); }), NM(2951), SITE(133685)); truthy(t201383) ? t201383 : Value(1.0); }); d0_91210 = t201381; } t201381; });
(void)(co_await Rest{Value(({ double t201387 = (0.05 + (0.15 * (1.0 - ({ Value t201385 = get(({ const Value t201384[] = {get(self, NM(4), SITE(133686))}; call(G.heavenOf_1694, undefined, t201384, uint32_t(1)); }), NM(2951), SITE(133687)); (num(t201385) / num(d0_91210)); })))); (t201387 + ({ double t201386 = (0.3 * i_91221); (t201386 / (i_91221 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(133688)), NM(79), SITE(133689)), NM(996), SITE(133690)))) {
{
(void)(co_await Each{({ const Value t201389 = ({ const Value t201388[] = {get(self, NM(4), SITE(133691))}; call(G.heavenOf_1694, undefined, t201388, uint32_t(1)); }); invoke(t201389, NM(3307), SITE(133692), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_91208, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t201392 = ({ const bool t201390 = !truthy(get(self, NM(1385), SITE(133693))); t201390 ? Value(t201390) : get(q2_91198, NM(1313), SITE(133694)); }); truthy(t201392) ? t201392 : Value((std::fabs(({ Value t201391 = get(get(q2_91198, NM(152), SITE(133695)), NM(78), SITE(133696)); (num(t201391) - num(get(get(self, NM(1385), SITE(133697)), NM(78), SITE(133698)))); })) > 5200.0)); }))) {
(void)({ const Value t201393 = made(SHAPE(2112), {get(get(q2_91198, NM(152), SITE(133699)), NM(78), SITE(133700)), a2_91200}); set(self, NM(1385), t201393, SITE(133701)); t201393; });
}
double off3_91211 = ((-num(({ const Value t201394[] = {Value((num(a2_91200) - num(get(get(self, NM(1385), SITE(133702)), NM(126), SITE(133703)))))}; call(G.wrap_3990, undefined, t201394, uint32_t(1)); }))) * num(F7_91203));
double top3_91212 = Jmax(0.0, std::floor(({ Value t201395 = get(r_91207->v, NM(776), SITE(133704)); (num(t201395) - (0.62 * num(F7_91203))); }))); double HH2_91213 = (num(H6_91202) - top3_91212); Value far7_91214 = ({ const Value t201397 = self; Value t201396 = get(t201397, NM(363), SITE(133705)); if (!truthy(t201396)) { t201396 = ({ const Value t201400 = ({ const Value t201398 = global(NM(5), SITE(133707)); ({ const Value t201399[] = {TX(19)}; invoke(t201398, NM(41), SITE(133708), t201399, uint32_t(1)); }); }); ({ const Value t201401[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t201400, NM(43), SITE(133709), t201401, uint32_t(2)); }); }); set(t201397, NM(363), t201396, SITE(133706)); } t201396; });
if ((!equal(get(get(far7_91214, NM(1535), SITE(133710)), NM(29), SITE(133711)), W9_91201) || !equal(get(get(far7_91214, NM(1535), SITE(133712)), NM(42), SITE(133713)), Value(HH2_91213)))) {
{
(void)({ const Value t201402 = W9_91201; set(get(far7_91214, NM(1535), SITE(133714)), NM(29), t201402, SITE(133715)); t201402; });
(void)({ const double t201403 = HH2_91213; set(get(far7_91214, NM(1535), SITE(133716)), NM(42), Value(t201403), SITE(133717)); t201403; });
}
} else {
{
(void)({ const Value t201404 = far7_91214; ({ const Value t201405[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201404, NM(568), SITE(133718), t201405, uint32_t(6)); }); });
(void)({ const Value t201406 = far7_91214; ({ const Value t201407[] = {Value(0.0), Value(0.0), W9_91201, Value(HH2_91213)}; invoke(t201406, NM(1835), SITE(133719), t201407, uint32_t(4)); }); });
}
}
(void)({ Value t201409 = made(SHAPE(1990), {Value(0.0), Value((-top3_91212)), W9_91201, H6_91202}); Value t201410 = get(self, NM(4), SITE(133720)); f2082(far7_91214, t201409, t201410, ({ Obj* t201408 = object(15); copyInto(t201408, get(q2_91198, NM(152), SITE(133721))); t201408->put(NM(154), get(self, NM(2077), SITE(133722))); t201408->put(NM(78), get(get(self, NM(1385), SITE(133723)), NM(78), SITE(133724))); t201408->put(NM(1376), null); t201408->put(NM(54), Value(0.5)); t201408->put(NM(176), Value((num(F7_91203) / 30.0))); t201408->put(NM(1377), Value(1.0)); t201408->put(NM(218), Value(0.0)); t201408->put(NM(122), Value(0.0)); t201408->put(NM(706), Value(0.0)); t201408->put(NM(348), a2_91200); t201408->put(NM(322), TX(1848)); t201408->put(NM(15), Value(true)); t201408->put(NM(896), Value(off3_91211)); t201408->put(NM(479), Value(low9_91206)); Value{t201408}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_91215 = Value(function(w15200, "sheet10", 2, {self}, 2));
Value all6_91216 = ({ const Value t201412 = self; Value t201411 = get(t201412, NM(1827), SITE(133725)); if (!truthy(t201411)) { t201411 = construct(global(NM(483), SITE(133727)), nullptr, uint32_t(0)); set(t201412, NM(1827), t201411, SITE(133726)); } t201411; }); Value clouds2_91217 = Value(array()); Value old3_91218 = ({ const Value t201414 = self; Value t201413 = get(t201414, NM(87), SITE(133728)); if (!truthy(t201413)) { t201413 = Value(array()); set(t201414, NM(87), t201413, SITE(133729)); } t201413; });
{ Value i_91227 = lengthOf(old3_91218, SITE(133730));
for (; truthy(({ const double t201416 = num(i_91227); i_91227 = Value((t201416 - 1.0)); t201416; })); ) {
if (!truthy(({ Value t201418; t201418 = ({ const Value t201419 = get(q2_91198, NM(673), SITE(133731)); if (t201419.none()) goto L201417; ({ const Value t201420[] = {get(element(old3_91218, i_91227), NM(50), SITE(133732))}; invoke(t201419, NM(306), SITE(133733), t201420, uint32_t(1)); }); }); L201417: t201418; }))) {
{
(void)({ const Value t201421 = get(self, NM(339), SITE(133734)); ({ const Value t201422[] = {element(old3_91218, i_91227)}; invoke(t201421, NM(1070), SITE(133735), t201422, uint32_t(1)); }); });
(void)({ const Value t201423 = old3_91218; ({ const Value t201424[] = {i_91227, Value(1.0)}; invoke(t201423, NM(344), SITE(133736), t201424, uint32_t(2)); }); });
}
}
} }
for (Walk t201425(get(stay_91205, NM(75), SITE(133737))); t201425.next();) { Value e_91228 = t201425.now();
{
Value p_91229 = get(e_91228, NM(726), SITE(133738));
if (!truthy(get(p_91229, NM(831), SITE(133739)))) {
continue;
}
if ((({ Value t201426 = get(p_91229, NM(2162), SITE(133740)); !equal(t201426, get(p_91229, NM(54), SITE(133741))); }) || !truthy(get(p_91229, NM(1358), SITE(133742))))) {
{
Value t_91230 = ({ const Value t201427 = get(self, NM(339), SITE(133743)); ({ const Value t201428[] = {get(p_91229, NM(783), SITE(133744)), get(p_91229, NM(1190), SITE(133745)), Value(false)}; invoke(t201427, NM(1358), SITE(133746), t201428, uint32_t(3)); }); });
(void)({ const Value t201429 = get(self, NM(339), SITE(133747)); ({ const Value t201430[] = {t_91230, get(p_91229, NM(831), SITE(133748)), Value(0.0), Value(0.0), Value(false)}; invoke(t201429, NM(182), SITE(133749), t201430, uint32_t(5)); }); });
if (truthy(get(p_91229, NM(1358), SITE(133750)))) {
(void)({ const Value t201431 = old3_91218; ({ const Value t201432[] = {get(p_91229, NM(1358), SITE(133751))}; invoke(t201431, NM(2), SITE(133752), t201432, uint32_t(1)); }); });
}
(void)({ const Value t201433 = t_91230; set(p_91229, NM(1358), t201433, SITE(133753)); t201433; });
(void)({ const Value t201434 = get(p_91229, NM(54), SITE(133754)); set(p_91229, NM(2162), t201434, SITE(133755)); t201434; });
(void)({ const Value t201435 = all6_91216; ({ const Value t201436[] = {p_91229}; invoke(t201435, NM(241), SITE(133756), t201436, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_91217, SITE(133757))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t201437 = clouds2_91217; ({ const Value t201438[] = {made(SHAPE(2113), {get(e_91228, NM(50), SITE(133758)), get(get(p_91229, NM(1358), SITE(133759)), NM(50), SITE(133760)), get(e_91228, NM(1238), SITE(133761)), get(e_91228, NM(139), SITE(133762)), get(e_91228, NM(1233), SITE(133763)), get(e_91228, NM(4), SITE(133764)), get(e_91228, NM(203), SITE(133765)), get(e_91228, NM(301), SITE(133766)), get(e_91228, NM(254), SITE(133767)), get(e_91228, NM(189), SITE(133768)), get(e_91228, NM(1211), SITE(133769))})}; invoke(t201437, NM(2), SITE(133770), t201438, uint32_t(1)); }); });
}
}
for (Walk t201439(all6_91216); t201439.next();) { Value p_91231 = t201439.now();
if (!truthy(get(p_91231, NM(831), SITE(133771)))) {
{
if (truthy(get(p_91231, NM(1358), SITE(133772)))) {
(void)({ const Value t201440 = old3_91218; ({ const Value t201441[] = {get(p_91231, NM(1358), SITE(133773))}; invoke(t201440, NM(2), SITE(133774), t201441, uint32_t(1)); }); });
}
(void)({ const Value t201442 = null; set(p_91231, NM(1358), t201442, SITE(133775)); t201442; });
(void)({ const Value t201443 = all6_91216; ({ const Value t201444[] = {p_91231}; invoke(t201443, NM(528), SITE(133776), t201444, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2114), {({ const Value t201445[] = {get(self, NM(164), SITE(133777)), get(c2_91199, NM(1535), SITE(133778))}; call(sheet10_91215, undefined, t201445, uint32_t(2)); }), a2_91200, get(r_91207->v, NM(776), SITE(133779)), W9_91201, H6_91202, F7_91203, ({ const Value t201446[] = {({ const Value t201448 = self; Value t201447 = get(t201448, NM(3309), SITE(133780)); if (!truthy(t201447)) { t201447 = Value(array()); set(t201448, NM(3309), t201447, SITE(133781)); } t201447; }), get(far7_91214, NM(1535), SITE(133782))}; call(sheet10_91215, undefined, t201446, uint32_t(2)); }), Value(top3_91212), Value(HH2_91213), clouds2_91217, get(get(q2_91198, NM(152), SITE(133783)), NM(78), SITE(133784)), ({ const Value t201450 = get(({ const Value t201449[] = {get(self, NM(4), SITE(133785))}; call(G.heavenOf_1694, undefined, t201449, uint32_t(1)); }), NM(1292), SITE(133786)); truthy(t201450) ? t201450 : listed({Value(0.0), Value(0.0)}); })});
}
Value w15198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g15198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// face 121266
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91870 = c[0]; 
(void)({ const Value t203749 = P15_91870; ({ const Value t203750[] = {({ const Value t203751[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4025, undefined, t203751, uint32_t(4)); }), TX(2632)}; invoke(t203749, NM(202), SITE(134914), t203750, uint32_t(2)); }); });
return undefined;
}
// nose 121763
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91954 = c[0]; 
(void)({ Value t204373 = ({ const Value t204372[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_4024, undefined, t204372, uint32_t(4)); }); f4912(P15_91954, t204373, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t204374 = P15_91954; ({ const Value t204375[] = {TX(1937), ({ const Value t204376[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx2_4025, undefined, t204376, uint32_t(5)); })}; invoke(t204374, NM(287), SITE(135094), t204375, uint32_t(2)); }); });
(void)({ const Value t204377 = P15_91954; ({ const Value t204378[] = {({ const Value t204379[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx2_4025, undefined, t204379, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t204377, NM(204), SITE(135095), t204378, uint32_t(4)); }); });
(void)({ const Value t204380[] = {P15_91954, ({ const Value t204381[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx2_4025, undefined, t204381, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_4050, undefined, t204380, uint32_t(4)); });
(void)({ const Value t204382[] = {P15_91954, Value(38.0)}; call(G.keip_4096, undefined, t204382, uint32_t(2)); });
return undefined;
}
// back 123840
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92360 = c[0]; 
(void)({ const Value t206661 = P15_92360; ({ const Value t206662[] = {({ const Value t206663[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4025, undefined, t206663, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206661, NM(202), SITE(135882), t206662, uint32_t(2)); }); });
(void)({ const Value t206664 = P15_92360; ({ const Value t206665[] = {({ const Value t206666[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx2_4025, undefined, t206666, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t206664, NM(266), SITE(135883), t206665, uint32_t(4)); }); });
(void)({ const Value t206667 = P15_92360; ({ const Value t206668[] = {({ const Value t206669[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx2_4025, undefined, t206669, uint32_t(4)); }), TX(2602)}; invoke(t206667, NM(202), SITE(135884), t206668, uint32_t(2)); }); });
(void)({ const Value t206670 = P15_92360; ({ const Value t206671[] = {({ const Value t206672[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx2_4025, undefined, t206672, uint32_t(5)); }), TX(363)}; invoke(t206670, NM(127), SITE(135885), t206671, uint32_t(2)); }); });
(void)({ const Value t206673 = P15_92360; ({ const Value t206674[] = {({ const Value t206675[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx2_4025, undefined, t206675, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206673, NM(127), SITE(135886), t206674, uint32_t(3)); }); });
(void)({ const Value t206676[] = {P15_92360, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9290), Value(true), Value(1.8), TX(363)}; call(G.lam_7252, undefined, t206676, uint32_t(6)); });
Value st4_92361 = ({ const Value t206677[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx2_4025, undefined, t206677, uint32_t(5)); });
(void)({ const Value t206678 = P15_92360; ({ const Value t206679[] = {st4_92361, TX(2619)}; invoke(t206678, NM(202), SITE(135887), t206679, uint32_t(2)); }); });
(void)({ const Value t206680 = P15_92360; ({ const Value t206681[] = {st4_92361, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206680, NM(266), SITE(135888), t206681, uint32_t(4)); }); });
{ double x_92362 = 6.0;
for (; (x_92362 < 50.0); (void)(x_92362 = (x_92362 + 8.0))) {
(void)({ const Value t206683 = P15_92360; ({ const Value t206684[] = {glue({TX(260), Value(x_92362), TX(9291), Value(x_92362), TX(9292)}), Value(0.8), TX(242), Value(0.5)}; invoke(t206683, NM(570), SITE(135889), t206684, uint32_t(4)); }); });
} }
(void)({ const Value t206685 = P15_92360; ({ const Value t206686[] = {TX(9293), Value(2.6), TX(2619), Value(1.0)}; invoke(t206685, NM(570), SITE(135890), t206686, uint32_t(4)); }); });
(void)({ const Value t206687 = P15_92360; ({ const Value t206688[] = {({ const Value t206689[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx2_4025, undefined, t206689, uint32_t(5)); }), TX(2619)}; invoke(t206687, NM(202), SITE(135891), t206688, uint32_t(2)); }); });
(void)({ const Value t206690 = P15_92360; ({ const Value t206691[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t206690, NM(631), SITE(135892), t206691, uint32_t(4)); }); });
(void)({ const Value t206692 = P15_92360; ({ const Value t206693[] = {TX(9294), Value(2.6), TX(363), Value(1.0)}; invoke(t206692, NM(570), SITE(135893), t206693, uint32_t(4)); }); });
(void)({ const Value t206694 = P15_92360; ({ const Value t206695[] = {TX(9295), Value(0.7), TX(242), Value(0.5)}; invoke(t206694, NM(570), SITE(135894), t206695, uint32_t(4)); }); });
(void)({ const Value t206696[] = {P15_92360, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_4040, undefined, t206696, uint32_t(4)); });
return undefined;
}
// first 124246
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92442 = c[0]; 
(void)({ const Value t207057[] = {P15_92442, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire3_4142, undefined, t207057, uint32_t(4)); });
Value d_92443 = ({ const Value t207058[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx2_4025, undefined, t207058, uint32_t(5)); });
(void)({ const Value t207059 = P15_92442; ({ const Value t207060[] = {d_92443, TX(2603)}; invoke(t207059, NM(202), SITE(136006), t207060, uint32_t(2)); }); });
(void)({ const Value t207061 = P15_92442; ({ const Value t207062[] = {d_92443, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207061, NM(266), SITE(136007), t207062, uint32_t(4)); }); });
(void)({ const Value t207063 = P15_92442; ({ const Value t207064[] = {d_92443, Value(0.6), TX(242), Value(0.7)}; invoke(t207063, NM(204), SITE(136008), t207064, uint32_t(4)); }); });
(void)({ const Value t207065 = P15_92442; ({ const Value t207066[] = {({ const Value t207067[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx2_4025, undefined, t207067, uint32_t(4)); }), TX(2619)}; invoke(t207065, NM(127), SITE(136009), t207066, uint32_t(2)); }); });
(void)({ const Value t207068 = P15_92442; ({ const Value t207069[] = {({ const Value t207070[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov2_4026, undefined, t207070, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t207068, NM(127), SITE(136010), t207069, uint32_t(3)); }); });
return undefined;
}
// lid 124458
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92477 = c[0]; 
(void)({ const Value t207305 = P15_92477; ({ const Value t207306[] = {({ const Value t207307[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4025, undefined, t207307, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207305, NM(202), SITE(136078), t207306, uint32_t(3)); }); });
return undefined;
}
// function 124542
Value w15637(const Call& c) { (void)c;   const Value P15_92497 = c.fn->held_()[0];   
return f4947(P15_92497, 138.0, 150.0, 80.0);
}
// bonnet 125648
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92759 = c[0]; 
Value d_92760 = ({ const Value t209469[] = {TX(9769)}; call(G.s_4156, undefined, t209469, uint32_t(1)); });
(void)({ const Value t209470 = P15_92759; ({ const Value t209471[] = {d_92760}; invoke(t209470, NM(202), SITE(136798), t209471, uint32_t(1)); }); });
(void)({ const Value t209472 = P15_92759; ({ const Value t209473[] = {d_92760, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209472, NM(266), SITE(136799), t209473, uint32_t(4)); }); });
return undefined;
}
// sym 129289
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value d_93644 = c[0]; 
Value s2_93645 = ({ const Value t216804[] = {d_93644}; call(G.cut2_4231, undefined, t216804, uint32_t(1)); });
Value e_93646 = d_93644;
{ double i_93647 = (num(lengthOf(s2_93645, SITE(139286))) - 1.0);
for (; (i_93647 > 0.0); (i_93647 = (i_93647 - 1.0))) {
{
Value pts3_93648 = ({ Arr* t216806 = array(2); spread(t216806, ({ const Value t216807 = element(element(s2_93645, (i_93647 - 1.0)), 1.0); ({ const Value t216808[] = {Value((-2.0))}; invoke(t216807, NM(232), SITE(139287), t216808, uint32_t(1)); }); })); spread(t216806, element(element(s2_93645, i_93647), 1.0)); Value{t216806}; }); Value r_93649 = Value(array());
{ double k_93650 = (num(lengthOf(pts3_93648, SITE(139288))) - 4.0);
for (; (k_93650 >= 0.0); (void)(k_93650 = (k_93650 - 2.0))) {
(void)({ const Value t216810 = r_93649; ({ const Value t216811[] = {Value((-num(element(pts3_93648, k_93650)))), element(pts3_93648, (k_93650 + 1.0))}; invoke(t216810, NM(2), SITE(139289), t216811, uint32_t(2)); }); });
} }
(void)(e_93646 = ({ Value t216814 = e_93646; add(t216814, glue({TX(231), element(element(s2_93645, i_93647), 0.0), ({ const Value t216812 = r_93649; ({ const Value t216813[] = {TX(231)}; invoke(t216812, NM(17), SITE(139290), t216813, uint32_t(1)); }); })})); }));
}
} }
return add(e_93646, TX(262));
}
// rear 131869
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94317 = c[0]; 
Value roof5_94318 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221180 = P15_94317; ({ const Value t221181[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221180, NM(719), SITE(141013), t221181, uint32_t(3)); }); });
(void)({ const Value t221182 = P15_94317; ({ const Value t221183[] = {TX(12013), TX(242)}; invoke(t221182, NM(202), SITE(141014), t221183, uint32_t(2)); }); });
(void)({ const Value t221184[] = {P15_94317, ({ const Value t221185[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4264, undefined, t221185, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2147), {Value(0.5), Value(0.3)})}; call(G.shell3_4268, undefined, t221184, uint32_t(5)); });
Value w_94319 = TX(12014);
(void)({ const Value t221186 = P15_94317; ({ const Value t221187[] = {w_94319, TX(387)}; invoke(t221186, NM(127), SITE(141015), t221187, uint32_t(2)); }); });
(void)({ const Value t221188[] = {P15_94317, w_94319, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.2)}), listed({Value(0.45), TX(289), Value(0.4)}), listed({Value(0.7), TX(356), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; call(G.side4_4272, undefined, t221188, uint32_t(5)); });
(void)({ const Value t221189 = P15_94317; ({ const Value t221190[] = {w_94319, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.4), TX(1850), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t221189, NM(1869), SITE(141016), t221190, uint32_t(4)); }); });
(void)({ const Value t221191 = P15_94317; ({ const Value t221192[] = {w_94319, Value(0.5), TX(2576), Value(0.7)}; invoke(t221191, NM(570), SITE(141017), t221192, uint32_t(4)); }); });
(void)({ const Value t221193 = P15_94317; ({ const Value t221194[] = {TX(12015), Value(0.4), TX(289), Value(0.5)}; invoke(t221193, NM(570), SITE(141018), t221194, uint32_t(4)); }); });
(void)({ const Value t221195 = P15_94317; ({ const Value t221196[] = {({ const Value t221197[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4267, undefined, t221197, uint32_t(4)); }), TX(242), Value(0.6)}; invoke(t221195, NM(202), SITE(141019), t221196, uint32_t(3)); }); });
(void)({ const Value t221198 = P15_94317; ({ const Value t221199[] = {({ const Value t221200[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4267, undefined, t221200, uint32_t(4)); }), TX(363)}; invoke(t221198, NM(202), SITE(141020), t221199, uint32_t(2)); }); });
(void)({ const Value t221201 = P15_94317; ({ const Value t221202[] = {({ const Value t221203[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4267, undefined, t221203, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2602)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221201, NM(266), SITE(141021), t221202, uint32_t(4)); }); });
Value c2_94320 = ({ const Value t221204[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4264, undefined, t221204, uint32_t(1)); });
(void)({ const Value t221205 = P15_94317; ({ const Value t221206[] = {c2_94320, roof5_94318}; invoke(t221205, NM(202), SITE(141022), t221206, uint32_t(2)); }); });
(void)({ const Value t221207 = P15_94317; ({ const Value t221208[] = {c2_94320, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.14), TX(242), Value(0.0)}), listed({Value(0.86), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221207, NM(1868), SITE(141023), t221208, uint32_t(4)); }); });
(void)({ const Value t221209 = P15_94317; ({ const Value t221210[] = {c2_94320, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221209, NM(266), SITE(141024), t221210, uint32_t(4)); }); });
(void)({ const Value t221211 = P15_94317; ({ const Value t221212[] = {c2_94320, Value(0.5), TX(242), Value(0.8)}; invoke(t221211, NM(204), SITE(141025), t221212, uint32_t(4)); }); });
(void)({ const Value t221213 = P15_94317; ({ const Value t221214[] = {TX(12016), Value(0.4), TX(242), Value(0.5)}; invoke(t221213, NM(204), SITE(141026), t221214, uint32_t(4)); }); });
(void)({ const Value t221215 = P15_94317; ({ const Value t221216[] = {({ const Value t221217[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4267, undefined, t221217, uint32_t(3)); }), TX(2619)}; invoke(t221215, NM(127), SITE(141027), t221216, uint32_t(2)); }); });
(void)({ const Value t221218 = P15_94317; ({ const Value t221219[] = {({ const Value t221220[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4267, undefined, t221220, uint32_t(3)); }), TX(2619)}; invoke(t221218, NM(127), SITE(141028), t221219, uint32_t(2)); }); });
Value g_94321 = ({ const Value t221221[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4264, undefined, t221221, uint32_t(1)); });
(void)({ const Value t221222 = P15_94317; ({ const Value t221223[] = {g_94321, TX(242)}; invoke(t221222, NM(202), SITE(141029), t221223, uint32_t(2)); }); });
(void)({ const Value t221224 = P15_94317; ({ const Value t221225[] = {g_94321, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t221224, NM(266), SITE(141030), t221225, uint32_t(4)); }); });
(void)({ const Value t221226 = P15_94317; ({ const Value t221227[] = {g_94321, Value(1.5), TX(242), Value(1.0)}; invoke(t221226, NM(204), SITE(141031), t221227, uint32_t(4)); }); });
(void)({ const Value t221228 = P15_94317; ({ const Value t221229[] = {g_94321, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t221228, NM(204), SITE(141032), t221229, uint32_t(4)); }); });
Value l_94322 = TX(12017);
(void)({ const Value t221230 = P15_94317; ({ const Value t221231[] = {l_94322, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.5), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t221230, NM(266), SITE(141033), t221231, uint32_t(4)); }); });
(void)({ const Value t221232 = P15_94317; ({ const Value t221233[] = {l_94322, Value(0.55), TX(2576), Value(0.8)}; invoke(t221232, NM(204), SITE(141034), t221233, uint32_t(4)); }); });
(void)({ const Value t221234 = P15_94317; ({ const Value t221235[] = {TX(12018), TX(363)}; invoke(t221234, NM(202), SITE(141035), t221235, uint32_t(2)); }); });
(void)({ const Value t221236 = P15_94317; ({ const Value t221237[] = {TX(12018), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t221236, NM(266), SITE(141036), t221237, uint32_t(4)); }); });
(void)({ const Value t221238 = P15_94317; ({ const Value t221239[] = {TX(12019), Value(0.4), TX(242), Value(0.8)}; invoke(t221238, NM(204), SITE(141037), t221239, uint32_t(4)); }); });
for (Walk t221240(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t221240.next();) { Value x_94325 = t221240.now();
{
(void)({ const Value t221241 = P15_94317; ({ const Value t221242[] = {glue({TX(260), Value((num(x_94325) - 0.8)), TX(12020), Value((num(x_94325) - 0.8)), TX(1), Value((truthy(x_94325) ? 65.0 : 74.0))}), Value(0.5), TX(289), Value(0.6)}; invoke(t221241, NM(204), SITE(141038), t221242, uint32_t(4)); }); });
(void)({ const Value t221243 = P15_94317; ({ const Value t221244[] = {glue({TX(260), add(x_94325, Value(0.8)), TX(12020), add(x_94325, Value(0.8)), TX(1), Value((truthy(x_94325) ? 65.0 : 74.0))}), Value(0.5), TX(1850), Value(0.6)}; invoke(t221243, NM(204), SITE(141039), t221244, uint32_t(4)); }); });
}
}
(void)({ const Value t221245 = P15_94317; ({ const Value t221246[] = {({ const Value t221247[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4267, undefined, t221247, uint32_t(3)); }), TX(2602)}; invoke(t221245, NM(202), SITE(141040), t221246, uint32_t(2)); }); });
(void)({ const Value t221248 = P15_94317; ({ const Value t221249[] = {TX(12021), TX(363)}; invoke(t221248, NM(202), SITE(141041), t221249, uint32_t(2)); }); });
(void)({ const Value t221250 = P15_94317; ({ const Value t221251[] = {TX(12021), Value(0.3), TX(242), Value(0.5)}; invoke(t221250, NM(204), SITE(141042), t221251, uint32_t(4)); }); });
(void)({ const Value t221252 = P15_94317; ({ const Value t221253[] = {TX(12022), Value(0.4), TX(2576), Value(0.4)}; invoke(t221252, NM(204), SITE(141043), t221253, uint32_t(4)); }); });
(void)({ const Value t221254 = P15_94317; ({ const Value t221255[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t221254, NM(631), SITE(141044), t221255, uint32_t(4)); }); });
Value t_94323 = TX(12023);
(void)({ const Value t221256 = P15_94317; ({ const Value t221257[] = {t_94323, TX(242)}; invoke(t221256, NM(127), SITE(141045), t221257, uint32_t(2)); }); });
(void)({ const Value t221258 = P15_94317; ({ const Value t221259[] = {TX(192), TX(12024)}; invoke(t221258, NM(287), SITE(141046), t221259, uint32_t(2)); }); });
(void)({ const Value t221260 = P15_94317; ({ const Value t221261[] = {TX(4964), TX(12025)}; invoke(t221260, NM(287), SITE(141047), t221261, uint32_t(2)); }); });
(void)({ const Value t221262 = P15_94317; ({ const Value t221263[] = {TX(1937), TX(12026)}; invoke(t221262, NM(287), SITE(141048), t221263, uint32_t(2)); }); });
{ double x_94326 = 34.6;
for (; (x_94326 < 47.6); (void)(x_94326 = (x_94326 + 1.4))) {
(void)({ const Value t221265 = P15_94317; ({ const Value t221266[] = {glue({TX(260), Value(x_94326), TX(12027), Value(x_94326), TX(12028)}), Value(0.22), TX(242), Value(0.35)}; invoke(t221265, NM(570), SITE(141049), t221266, uint32_t(4)); }); });
} }
for (Walk t221267(listed({Value(53.0), Value(54.8)})); t221267.next();) { Value y_94327 = t221267.now();
(void)({ const Value t221268 = P15_94317; ({ const Value t221269[] = {glue({TX(11549), y_94327, TX(12029), y_94327}), Value(0.22), TX(242), Value(0.3)}; invoke(t221268, NM(570), SITE(141050), t221269, uint32_t(4)); }); });
}
(void)({ const Value t221270 = P15_94317; ({ const Value t221271[] = {t_94323, Value(0.4), TX(242), Value(0.8)}; invoke(t221270, NM(570), SITE(141051), t221271, uint32_t(4)); }); });
Value b_94324 = TX(12030);
(void)({ const Value t221272 = P15_94317; ({ const Value t221273[] = {b_94324, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221272, NM(202), SITE(141052), t221273, uint32_t(2)); }); });
(void)({ const Value t221274 = P15_94317; ({ const Value t221275[] = {b_94324, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221274, NM(266), SITE(141053), t221275, uint32_t(4)); }); });
(void)({ const Value t221276 = P15_94317; ({ const Value t221277[] = {b_94324, Value(0.45), TX(242), Value(0.7)}; invoke(t221276, NM(204), SITE(141054), t221277, uint32_t(4)); }); });
for (Walk t221278(listed({Value(22.6), Value(29.6)})); t221278.next();) { Value x_94328 = t221278.now();
{
(void)({ const Value t221279 = P15_94317; ({ const Value t221280[] = {({ const Value t221281[] = {x_94328, Value(45.0), Value(0.9)}; call(G.el_4267, undefined, t221281, uint32_t(3)); }), TX(2602)}; invoke(t221279, NM(127), SITE(141055), t221280, uint32_t(2)); }); });
(void)({ const Value t221282 = P15_94317; ({ const Value t221283[] = {({ const Value t221284[] = {x_94328, Value(45.0), Value(0.9)}; call(G.el_4267, undefined, t221284, uint32_t(3)); }), Value(0.25), TX(242), Value(0.7)}; invoke(t221282, NM(570), SITE(141056), t221283, uint32_t(4)); }); });
}
}
return undefined;
}
// sub 136765
Value w16216(const Call& c) { (void)c;     Value a2_95864 = c[0]; Value b_95865 = c[1]; 
return ({ const Value t229849 = a2_95864; ({ const Value t229850[] = {Value(function(w16217, "", 2, {b_95865}, 2))}; invoke(t229849, NM(16), SITE(144060), t229850, uint32_t(1)); }); });
}
// tri 136799
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95886 = c[0]; Value n3_95887 = c[1]; Value col_95888 = c[2]; Value uv_95889 = c[3]; 
Value N8_95890 = ({ const Value t229895[] = {({ const Value t229896[] = {element(n3_95887, 0.0), element(n3_95887, 1.0)}; call(G.add9_4374, undefined, t229896, uint32_t(2)); }), element(n3_95887, 2.0)}; call(G.add9_4374, undefined, t229895, uint32_t(2)); }); Value l_95891 = (less(({ const Value t229897[] = {({ const Value t229898[] = {({ const Value t229899[] = {element(p_95886, 1.0), element(p_95886, 0.0)}; call(G.sub_4375, undefined, t229899, uint32_t(2)); }), ({ const Value t229900[] = {element(p_95886, 2.0), element(p_95886, 0.0)}; call(G.sub_4375, undefined, t229900, uint32_t(2)); })}; call(G.cross4_4377, undefined, t229898, uint32_t(2)); }), N8_95890}; call(G.dot2_4376, undefined, t229897, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t229901(l_95891); t229901.next();) { Value i_95892 = t229901.now();
(void)({ const Value t229902 = get(self, NM(75), SITE(144091)); ({ const Value t229903[] = {listed({element(p_95886, i_95892), ({ const Value t229904[] = {element(n3_95887, i_95892)}; call(G.unit_4378, undefined, t229904, uint32_t(1)); }), (truthy(uv_95889) ? element(uv_95889, i_95892) : (equal(col_95888, TX(387)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3344), SITE(144092)), col_95888))), Value((equal(col_95888, TX(387)) ? 1.0 : 0.0))})}; invoke(t229902, NM(2), SITE(144093), t229903, uint32_t(1)); }); });
}
return undefined;
}
// ring7 136928
Value f16267(double a0_96078, double a1_96079, double b0_96080, double b1_96081, double u_96082, Value d_96071, double C6_96072, double y_96056) { 
return listed({f16266(a0_96078, b0_96080, u_96082, d_96071, C6_96072, y_96056), f16266(a1_96079, b0_96080, u_96082, d_96071, C6_96072, y_96056), f16266(a1_96079, b1_96081, u_96082, d_96071, C6_96072, y_96056), f16266(a0_96078, b1_96081, u_96082, d_96071, C6_96072, y_96056)});
}
// function 137344
Value w16313(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96204 = restArgs(c, 0); 
return ({ const Value t230567 = get(self, NM(726), SITE(144689)); ({ const Value t230568[] = {q2_96204}; invoke(t230567, NM(2), SITE(144690), t230568, uint32_t(1)); }); });
}
// one 137436
Value w16325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t230667 = listOf(c[0]); Value what_96236 = element(t230667, 0.0); Value a2_96237 = element(t230667, 1.0); Value b_96238 = element(t230667, 2.0); Value c2_96239 = element(t230667, 3.0); Value d_96240 = element(t230667, 4.0); Value e_96241 = element(t230667, 5.0); Value f3_96242 = element(t230667, 6.0); 
const Value t230668 = self; needObject(t230668); Value gl_96243 = get(t230668, NM(339), SITE(144796)); Value o_96244 = get(t230668, NM(143), SITE(144797));
{ const Value t230669 = what_96236; int t230670 = -1; if (t230670 < 0 && equal(t230669, TX(342))) t230670 = 0; if (t230670 < 0 && equal(t230669, TX(13505))) t230670 = 1; if (t230670 < 0 && equal(t230669, TX(107))) t230670 = 2; if (t230670 < 0 && equal(t230669, TX(13506))) t230670 = 3; if (t230670 < 0 && equal(t230669, TX(4807))) t230670 = 4; if (t230670 < 0 && equal(t230669, TX(3887))) t230670 = 5; if (t230670 < 0 && equal(t230669, TX(13507))) t230670 = 6; if (t230670 < 0 && equal(t230669, TX(1597))) t230670 = 7; if (t230670 < 0 && equal(t230669, TX(13508))) t230670 = 8; if (t230670 < 0 && equal(t230669, TX(2596))) t230670 = 9; if (t230670 < 0 && equal(t230669, TX(13509))) t230670 = 10; if (t230670 < 0 && equal(t230669, TX(13511))) t230670 = 11; if (t230670 < 0 && equal(t230669, TX(13513))) t230670 = 12; if (t230670 < 0 && equal(t230669, TX(5066))) t230670 = 13; if (t230670 < 0 && equal(t230669, TX(2558))) t230670 = 14; if (t230670 < 0 && equal(t230669, TX(13514))) t230670 = 15; if (t230670 < 0 && equal(t230669, TX(13512))) t230670 = 16; switch (t230670) {
case 0: {
(void)({ const Value t230671 = o_96244; ({ const Value t230672[] = {a2_96237, ({ const Value t230673 = gl_96243; ({ const Value t230674[] = {b_96238, c2_96239}; invoke(t230673, NM(1797), SITE(144798), t230674, uint32_t(2)); }); })}; invoke(t230671, NM(200), SITE(144799), t230672, uint32_t(2)); }); });
return get(c2_96239, NM(3205), SITE(144800));
}
case 1: {
(void)({ const Value t230675 = o_96244; ({ const Value t230676[] = {a2_96237, ({ const Value t230677 = gl_96243; ({ const Value t230678[] = {b_96238, c2_96239, d_96240}; invoke(t230677, NM(1358), SITE(144801), t230678, uint32_t(3)); }); })}; invoke(t230675, NM(200), SITE(144802), t230676, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t230679 = gl_96243; ({ const Value t230680[] = {({ const Value t230681 = o_96244; ({ const Value t230682[] = {a2_96237}; invoke(t230681, NM(197), SITE(144803), t230682, uint32_t(1)); }); }), b_96238, c2_96239, d_96240, e_96241, f3_96242}; invoke(t230679, NM(3035), SITE(144804), t230680, uint32_t(6)); }); });
return get(b_96238, NM(3205), SITE(144805));
}
case 3: {
(void)({ const Value t230683 = gl_96243; ({ const Value t230684[] = {({ const Value t230685 = o_96244; ({ const Value t230686[] = {a2_96237}; invoke(t230685, NM(197), SITE(144806), t230686, uint32_t(1)); }); })}; invoke(t230683, NM(3172), SITE(144807), t230684, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t230687 = get(self, NM(1678), SITE(144808)); ({ const Value t230688[] = {listed({({ const Value t230689 = global(NM(576), SITE(144809)); invoke(t230689, NM(577), SITE(144810), nullptr, uint32_t(0)); }), what_96236, ({ const Value t230690 = o_96244; ({ const Value t230691[] = {a2_96237}; invoke(t230690, NM(197), SITE(144811), t230691, uint32_t(1)); }); })})}; invoke(t230687, NM(2), SITE(144812), t230688, uint32_t(1)); }); });
(void)({ const Value t230692 = o_96244; ({ const Value t230693[] = {a2_96237}; invoke(t230692, NM(528), SITE(144813), t230693, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t230694 = a2_96237; set(self, NM(2705), t230694, SITE(144814)); t230694; });
return Value(0.0);
}
case 7: {
(void)({ Value t230696; t230696 = ({ const Value t230697 = get(self, NM(347), SITE(144815)); if (t230697.none()) goto L230695; ({ const Value t230698[] = {a2_96237, b_96238}; invoke(t230697, NM(2180), SITE(144816), t230698, uint32_t(2)); }); }); L230695: t230696; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t230699 = get(self, NM(347), SITE(144817)); !truthy(t230699) ? t230699 : Value(equal(a2_96237, get(get(self, NM(347), SITE(144818)), NM(2785), SITE(144819)))); }))) {
(void)({ Value t230702 = get(self, NM(347), SITE(144822)); ({ const double t230701 = Jmax(num(({ const Value t230700 = get(get(self, NM(347), SITE(144820)), NM(2706), SITE(144821)); truthy(t230700) ? t230700 : Value(0.0); })), num(b_96238)); set(t230702, NM(2706), Value(t230701), SITE(144823)); t230701; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_96245 = ({ const Value t230703 = get(self, NM(1431), SITE(144824)); ({ const Value t230704[] = {a2_96237}; invoke(t230703, NM(197), SITE(144825), t230704, uint32_t(1)); }); });
if (truthy(q2_96245)) {
(void)({ const Value t230708 = ({ const Value t230706 = ({ const Value t230705 = b_96238; truthy(t230705) ? t230705 : Value(array()); }); ({ const Value t230707[] = {Value(function(w16326, "", 1, {o_96244}, 2))}; invoke(t230706, NM(16), SITE(144826), t230707, uint32_t(1)); }); }); set(q2_96245, NM(715), t230708, SITE(144827)); t230708; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t230709 = global(NM(2352), SITE(144828)); ({ const Value t230710[] = {TX(8994), a2_96237}; invoke(t230709, NM(32), SITE(144829), t230710, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_96237, get(self, NM(1889), SITE(144830)))) {
(void)({ const Value t230711 = element(self, b_96238); ({ const Value t230712[] = {c2_96239, ({ Obj* t230713 = object(8); copyInto(t230713, d_96240); t230713->put(NM(164), c2_96239); t230713->put(NM(79), ({ const Value t230714 = o_96244; ({ const Value t230715[] = {get(d_96240, NM(79), SITE(144831))}; invoke(t230714, NM(197), SITE(144832), t230715, uint32_t(1)); }); })); t230713->put(NM(439), ({ const Value t230716 = o_96244; ({ const Value t230717[] = {get(d_96240, NM(439), SITE(144833))}; invoke(t230716, NM(197), SITE(144834), t230717, uint32_t(1)); }); })); t230713->put(NM(2463), ({ const Value t230718 = o_96244; ({ const Value t230719[] = {get(d_96240, NM(2463), SITE(144835))}; invoke(t230718, NM(197), SITE(144836), t230719, uint32_t(1)); }); })); t230713->put(NM(250), ({ const Value t230720 = o_96244; ({ const Value t230721[] = {get(d_96240, NM(250), SITE(144837))}; invoke(t230720, NM(197), SITE(144838), t230721, uint32_t(1)); }); })); t230713->put(NM(3249), ({ const Value t230722 = o_96244; ({ const Value t230723[] = {get(d_96240, NM(3249), SITE(144839))}; invoke(t230722, NM(197), SITE(144840), t230723, uint32_t(1)); }); })); t230713->put(NM(467), ({ const Value t230729 = ({ Value t230725; t230725 = ({ const Value t230728 = ({ const Value t230726 = element(self, b_96238); ({ const Value t230727[] = {c2_96239}; invoke(t230726, NM(197), SITE(144841), t230727, uint32_t(1)); }); }); if (t230728.none()) goto L230724; get(t230728, NM(1313), SITE(144842)); }); L230724: t230725; }); truthy(t230729) ? t230729 : Value(array()); })); Value{t230713}; })}; invoke(t230711, NM(200), SITE(144843), t230712, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_96249 = ({ const bool t230732 = equal(a2_96237, get(self, NM(1889), SITE(144844))); !t230732 ? Value(t230732) : ({ const Value t230730 = element(self, b_96238); ({ const Value t230731[] = {c2_96239}; invoke(t230730, NM(197), SITE(144845), t230731, uint32_t(1)); }); }); });
if (truthy(({ const Value t230739 = ({ const Value t230733 = q2_96249; !truthy(t230733) ? t230733 : Value(equal(b_96238, TX(4598))); }); !truthy(t230739) ? t230739 : Value(({ Value t230738 = get(q2_96249, NM(78), SITE(144846)); less(t230738, add(({ const Value t230737 = ({ Value t230735; t230735 = ({ const Value t230736 = get(self, NM(1311), SITE(144847)); if (t230736.none()) goto L230734; get(t230736, NM(78), SITE(144848)); }); L230734: t230735; }); truthy(t230737) ? t230737 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t230740 = true; set(q2_96249, NM(87), Value(t230740), SITE(144849)); t230740; });
} else {
if (truthy(q2_96249)) {
(void)({ const Value t230741 = element(self, b_96238); ({ const Value t230742[] = {c2_96239}; invoke(t230741, NM(528), SITE(144850), t230742, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_96250 = ({ const bool t230745 = equal(a2_96237, get(self, NM(1889), SITE(144851))); !t230745 ? Value(t230745) : ({ const Value t230743 = get(self, NM(218), SITE(144852)); ({ const Value t230744[] = {b_96238}; invoke(t230743, NM(197), SITE(144853), t230744, uint32_t(1)); }); }); });
if (truthy(q2_96250)) {
{
(void)({ const Value t230748 = ({ const Value t230746 = o_96244; ({ const Value t230747[] = {c2_96239}; invoke(t230746, NM(197), SITE(144854), t230747, uint32_t(1)); }); }); set(q2_96250, NM(981), t230748, SITE(144855)); t230748; });
(void)({ const Value t230751 = ({ const Value t230749 = o_96244; ({ const Value t230750[] = {d_96240}; invoke(t230749, NM(197), SITE(144856), t230750, uint32_t(1)); }); }); set(q2_96250, NM(3362), t230751, SITE(144857)); t230751; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_96251 = ({ const bool t230754 = equal(a2_96237, get(self, NM(1889), SITE(144858))); !t230754 ? Value(t230754) : ({ const Value t230752 = get(self, NM(218), SITE(144859)); ({ const Value t230753[] = {b_96238}; invoke(t230752, NM(197), SITE(144860), t230753, uint32_t(1)); }); }); });
if (truthy(q2_96251)) {
{
(void)({ const Value t230757 = ({ const Value t230755 = o_96244; ({ const Value t230756[] = {c2_96239}; invoke(t230755, NM(197), SITE(144861), t230756, uint32_t(1)); }); }); set(q2_96251, NM(1492), t230757, SITE(144862)); t230757; });
(void)({ const Value t230760 = ({ const Value t230758 = o_96244; ({ const Value t230759[] = {d_96240}; invoke(t230758, NM(197), SITE(144863), t230759, uint32_t(1)); }); }); set(q2_96251, NM(3363), t230760, SITE(144864)); t230760; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_96252 = ({ const bool t230763 = equal(a2_96237, get(self, NM(1889), SITE(144865))); !t230763 ? Value(t230763) : ({ const Value t230761 = element(self, b_96238); ({ const Value t230762[] = {c2_96239}; invoke(t230761, NM(197), SITE(144866), t230762, uint32_t(1)); }); }); });
if (truthy(q2_96252)) {
(void)({ Value t230781 = get(q2_96252, NM(467), SITE(144883)); ({ const Value t230780 = (truthy(({ Value t230778; t230778 = ({ const Value t230779 = e_96241; if (t230779.none()) goto L230777; get(t230779, NM(942), SITE(144882)); }); L230777: t230778; })) ? e_96241 : ({ const Value t230776 = e_96241; !truthy(t230776) ? t230776 : ({ Obj* t230764 = object(9); t230764->put(NM(265), ({ const Value t230765 = o_96244; ({ const Value t230766[] = {get(e_96241, NM(265), SITE(144867))}; invoke(t230765, NM(197), SITE(144868), t230766, uint32_t(1)); }); })); t230764->put(NM(473), ({ const Value t230767 = o_96244; ({ const Value t230768[] = {get(e_96241, NM(473), SITE(144869))}; invoke(t230767, NM(197), SITE(144870), t230768, uint32_t(1)); }); })); t230764->put(NM(586), ({ const Value t230769 = o_96244; ({ const Value t230770[] = {get(e_96241, NM(586), SITE(144871))}; invoke(t230769, NM(197), SITE(144872), t230770, uint32_t(1)); }); })); t230764->put(NM(153), ({ const Value t230771 = o_96244; ({ const Value t230772[] = {get(e_96241, NM(153), SITE(144873))}; invoke(t230771, NM(197), SITE(144874), t230772, uint32_t(1)); }); })); t230764->put(NM(580), ({ const Value t230773 = get(e_96241, NM(580), SITE(144875)); truthy(t230773) ? t230773 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_96241, NM(3301), SITE(144876))) ? TX(13519) : TX(190))); t230764->put(k_, ({ const Value t230774 = o_96244; ({ const Value t230775[] = {get(e_96241, NM(283), SITE(144877))}; invoke(t230774, NM(197), SITE(144878), t230775, uint32_t(1)); }); })); } t230764->put(NM(114), get(e_96241, NM(114), SITE(144879))); t230764->put(NM(225), get(e_96241, NM(225), SITE(144880))); t230764->put(NM(1732), get(e_96241, NM(1732), SITE(144881))); Value{t230764}; }); })); put(t230781, d_96240, t230780); t230780; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_96237, get(self, NM(1889), SITE(144884)))) {
{
Value q2_96253 = c2_96239; Value m3_96254 = (truthy(get(q2_96253, NM(1120), SITE(144901))) ? ({ const Value t230782 = o_96244; ({ const Value t230783[] = {get(q2_96253, NM(265), SITE(144885))}; invoke(t230782, NM(197), SITE(144886), t230783, uint32_t(1)); }); }) : ({ const Value t230784 = gl_96243; ({ const Value t230785[] = {TX(2495), ({ const Value t230786[] = {listed({get(q2_96253, NM(255), SITE(144887)), get(q2_96253, NM(257), SITE(144888)), Value(0.0), Value(0.0), Value(1.0), get(q2_96253, NM(256), SITE(144889)), get(q2_96253, NM(257), SITE(144890)), Value(0.0), Value(1.0), Value(1.0), get(q2_96253, NM(256), SITE(144891)), get(q2_96253, NM(258), SITE(144892)), Value(0.0), Value(1.0), Value(0.0), get(q2_96253, NM(255), SITE(144893)), get(q2_96253, NM(257), SITE(144894)), Value(0.0), Value(0.0), Value(1.0), get(q2_96253, NM(256), SITE(144895)), get(q2_96253, NM(258), SITE(144896)), Value(0.0), Value(1.0), Value(0.0), get(q2_96253, NM(255), SITE(144897)), get(q2_96253, NM(258), SITE(144898)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(540), SITE(144899)), t230786, uint32_t(1)); })}; invoke(t230784, NM(1797), SITE(144900), t230785, uint32_t(2)); }); }));
Value was_96255 = ({ const Value t230787 = get(self, NM(363), SITE(144902)); ({ const Value t230788[] = {b_96238}; invoke(t230787, NM(197), SITE(144903), t230788, uint32_t(1)); }); });
if (truthy(({ const Value t230789 = was_96255; !truthy(t230789) ? t230789 : Value(!truthy(get(was_96255, NM(1120), SITE(144904)))); }))) {
(void)({ const Value t230790 = gl_96243; ({ const Value t230791[] = {get(was_96255, NM(265), SITE(144905))}; invoke(t230790, NM(499), SITE(144906), t230791, uint32_t(1)); }); });
}
(void)({ const Value t230792 = get(self, NM(363), SITE(144907)); ({ const Value t230793[] = {b_96238, ({ Obj* t230794 = object(4); copyInto(t230794, q2_96253); t230794->put(NM(153), ({ const Value t230795 = o_96244; ({ const Value t230796[] = {get(q2_96253, NM(153), SITE(144908))}; invoke(t230795, NM(197), SITE(144909), t230796, uint32_t(1)); }); })); t230794->put(NM(473), ({ const Value t230797 = o_96244; ({ const Value t230798[] = {get(q2_96253, NM(473), SITE(144910))}; invoke(t230797, NM(197), SITE(144911), t230798, uint32_t(1)); }); })); t230794->put(NM(265), m3_96254); Value{t230794}; })}; invoke(t230792, NM(200), SITE(144912), t230793, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// at15 139857
double f16518(Value v_97459, Value R5_97451) { 
return (num(get(R5_97451, NM(78), SITE(147434))) - num(v_97459));
}
// function 140446
Value w16562(const Call& c) { (void)c;     Value v2_97730 = c[0]; Value i_97731 = c[1]; 
return Value(std::floor((num(v2_97730) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97731)))));
}
// door 142616
Value w16763(const Call& c) { (void)c;     Value D10_98681 = c[0]; 
Value I2_98682 = TX(13791);
(void)({ const Value t237784 = D10_98681; ({ const Value t237785[] = {I2_98682, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t237784, NM(202), SITE(150211), t237785, uint32_t(2)); }); });
(void)({ const Value t237786 = D10_98681; ({ const Value t237787[] = {I2_98682, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t237786, NM(266), SITE(150212), t237787, uint32_t(2)); }); });
(void)({ const Value t237788 = D10_98681; ({ const Value t237789[] = {TX(13792), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t237788, NM(204), SITE(150213), t237789, uint32_t(4)); }); });
(void)({ const Value t237790 = D10_98681; ({ const Value t237791[] = {TX(13793), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t237790, NM(202), SITE(150214), t237791, uint32_t(4)); }); });
(void)({ const Value t237792 = D10_98681; ({ const Value t237793[] = {TX(13794), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t237792, NM(204), SITE(150215), t237793, uint32_t(5)); }); });
(void)({ const Value t237794 = D10_98681; ({ const Value t237795[] = {TX(13795), TX(242), Value(1.0), Value(1.0)}; invoke(t237794, NM(202), SITE(150216), t237795, uint32_t(4)); }); });
(void)({ const Value t237796 = D10_98681; ({ const Value t237797[] = {TX(13796), Value(0.8), TX(2619), Value(0.9), Value(2.0)}; invoke(t237796, NM(204), SITE(150217), t237797, uint32_t(5)); }); });
(void)({ const Value t237798 = D10_98681; ({ const Value t237799[] = {({ const Value t237800 = D10_98681; ({ const Value t237801[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237800, NM(15), SITE(150218), t237801, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t237798, NM(202), SITE(150219), t237799, uint32_t(4)); }); });
(void)({ const Value t237802 = D10_98681; ({ const Value t237803[] = {({ const Value t237804 = D10_98681; ({ const Value t237805[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237804, NM(15), SITE(150220), t237805, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.4), Value(2.0)}; invoke(t237802, NM(48), SITE(150221), t237803, uint32_t(5)); }); });
return undefined;
}
// layers 143100
Value w16811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_98823 = c[0]; Value H6_98824 = c[1]; Value k_98825 = c[2]; Value hy2_98826 = c[3]; Value i_98827 = c[4]; Value paint4_98828 = c[5]; Value L3_98829 = c[6]; Value own9_98830 = c[7]; Value t238296 = c[8]; if (t238296.undef()) t238296 = Value((num(W9_98823) / 2.0)); Value cx_98831 = t238296; Value t238297 = c[9]; if (t238297.undef()) t238297 = get(self, NM(653), SITE(150499)); Value back5_98832 = t238297; Value t238298 = c[10]; if (t238298.undef()) t238298 = get(self, NM(227), SITE(150500)); Value rim4_98833 = t238298; Value t238299 = c[11]; if (t238299.undef()) t238299 = get(self, NM(3500), SITE(150501)); Value behind6_98834 = t238299; 
Value E2_98835 = element(G.ENDS2_4370, i_98827); Value C6_98836 = get(E2_98835, NM(1489), SITE(150502)); Value drawn2_98837 = (truthy(get(C6_98836, NM(3501), SITE(150503))) ? ({ Obj* t238300 = object(2); copyInto(t238300, C6_98836); t238300->put(NM(115), TX(9)); Value{t238300}; }) : C6_98836); Value f3_98838 = ({ const Value t238301 = self; ({ const Value t238302[] = {L3_98829}; invoke(t238301, NM(313), SITE(150504), t238302, uint32_t(1)); }); }); Value out10_98839 = Value(function(w16812, "out10", 1, {L3_98829}, 2)); const Value t238306 = listOf((truthy(lengthOf(G.COLOUR_4372, SITE(150510))) ? listed({({ const Value t238303[] = {get(paint4_98828, NM(160), SITE(150505))}; call(G.hex10_4596, undefined, t238303, uint32_t(1)); }), (truthy(get(paint4_98828, NM(13), SITE(150509))) ? ({ const Value t238304[] = {get(paint4_98828, NM(13), SITE(150506))}; call(G.hex10_4596, undefined, t238304, uint32_t(1)); }) : (truthy(get(paint4_98828, NM(529), SITE(150508))) ? ({ const Value t238305[] = {get(paint4_98828, NM(529), SITE(150507))}; call(G.hex10_4596, undefined, t238305, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_98840 = element(t238306, 0.0); Value trim_98841 = element(t238306, 1.0); Value o_98842 = made(SHAPE(2249), {body3_98840, trim_98841, behind6_98834, Value(array())});
if (equal(back5_98832, get(self, NM(653), SITE(150511)))) {
(void)({ const Value t238307 = get(o_98842, NM(2360), SITE(150512)); set(self, NM(2360), t238307, SITE(150513)); t238307; });
}
(void)({ const Value t238308 = W9_98823; set(back5_98832, NM(29), t238308, SITE(150514)); t238308; });
(void)({ const Value t238309 = H6_98824; set(back5_98832, NM(42), t238309, SITE(150515)); t238309; });
Value c2_98843 = ({ const Value t238310[] = {back5_98832}; call(G.blank2_4595, undefined, t238310, uint32_t(1)); });
(void)({ const Value t238311 = c2_98843; ({ const Value t238312[] = {(truthy(get(C6_98836, NM(3501), SITE(150516))) ? Value((-num(k_98825))) : k_98825), Value(0.0), Value(0.0), Value((-num(k_98825))), cx_98831, hy2_98826}; invoke(t238311, NM(568), SITE(150517), t238312, uint32_t(6)); }); });
Value tall2_98844 = ({ const Value t238313[] = {made(SHAPE(561), {W9_98823, H6_98824})}; call(G.upright3_4597, undefined, t238313, uint32_t(1)); }); Value P15_98845 = ({ const Value t238314[] = {c2_98843, o_98842, f3_98838}; construct(G.Tinted_4605, t238314, uint32_t(3)); }); Value O2_98846 = ({ const Value t238315[] = {c2_98843, o_98842, out10_98839}; construct(G.Tinted_4605, t238315, uint32_t(3)); }); Value S37_98847 = (truthy(get(E2_98835, NM(573), SITE(150518))) ? null : f5040(i_98827, drawn2_98837, P15_98845, O2_98846));
if (truthy(get(self, NM(700), SITE(150519)))) {
{
(void)({ const Value t238316 = c2_98843; invoke(t238316, NM(35), SITE(150520), nullptr, uint32_t(0)); });
(void)({ const Value t238317 = c2_98843; ({ const Value t238318[] = {Value(0.0), Value((-num(get(self, NM(700), SITE(150521)))))}; invoke(t238317, NM(201), SITE(150522), t238318, uint32_t(2)); }); });
}
}
(void)({ const Value t238319 = c2_98843; invoke(t238319, NM(35), SITE(150523), nullptr, uint32_t(0)); });
(void)({ Value t238321; t238321 = ({ const Value t238322 = S37_98847; if (t238322.none()) goto L238320; ({ const Value t238323[] = {c2_98843, TX(1440)}; invoke(t238322, NM(317), SITE(150524), t238323, uint32_t(2)); }); }); L238320: t238321; });
if (truthy(get(C6_98836, NM(2289), SITE(150525)))) {
{
(void)({ const bool t238324 = !truthy(get(E2_98835, NM(573), SITE(150526))); set(O2_98846, NM(1203), Value(t238324), SITE(150527)); t238324; });
(void)({ const Value t238325 = C6_98836; ({ const Value t238326[] = {O2_98846}; invoke(t238325, NM(2289), SITE(150528), t238326, uint32_t(1)); }); });
(void)({ const bool t238327 = false; set(O2_98846, NM(1203), Value(t238327), SITE(150529)); t238327; });
}
}
(void)f4969(O2_98846, get(own9_98830, NM(1071), SITE(150530)));
(void)({ const Value t238328 = c2_98843; invoke(t238328, NM(40), SITE(150531), nullptr, uint32_t(0)); });
if (!truthy(get(E2_98835, NM(573), SITE(150532)))) {
(void)({ const Value t238329 = P15_98845; ({ const Value t238330[] = {TX(13842), TX(242)}; invoke(t238329, NM(202), SITE(150533), t238330, uint32_t(2)); }); });
}
(void)({ const Value t238331 = c2_98843; invoke(t238331, NM(35), SITE(150534), nullptr, uint32_t(0)); });
(void)({ Value t238333; t238333 = ({ const Value t238334 = S37_98847; if (t238334.none()) goto L238332; ({ const Value t238335[] = {c2_98843, TX(13571)}; invoke(t238334, NM(317), SITE(150535), t238335, uint32_t(2)); }); }); L238332: t238333; });
{
Value up6_98851 = (truthy(({ const Value t238339 = ({ const Value t238337 = G.OWN7_4600; ({ const Value t238338[] = {i_98827}; invoke(t238337, NM(58), SITE(150536), t238338, uint32_t(1)); }); }); truthy(t238339) ? t238339 : get(E2_98835, NM(573), SITE(150537)); })) ? (truthy(tall2_98844) ? ({ const Value t238336 = element(G.TOP8_4601, i_98827); !t238336.none() ? t238336 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t238340 = c2_98843; invoke(t238340, NM(180), SITE(150538), nullptr, uint32_t(0)); });
(void)({ const Value t238341 = c2_98843; ({ const Value t238342[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_98851)}; invoke(t238341, NM(245), SITE(150539), t238342, uint32_t(4)); }); });
(void)({ const Value t238343 = c2_98843; invoke(t238343, NM(317), SITE(150540), nullptr, uint32_t(0)); });
}
(void)({ const Value t238344 = C6_98836; ({ const Value t238345[] = {P15_98845}; invoke(t238344, NM(1096), SITE(150541), t238345, uint32_t(1)); }); });
(void)({ const Value t238346 = c2_98843; invoke(t238346, NM(40), SITE(150542), nullptr, uint32_t(0)); });
if (truthy(get(E2_98835, NM(573), SITE(150543)))) {
(void)({ const Value t238347[] = {P15_98845, i_98827}; call(G.seatOf_4607, undefined, t238347, uint32_t(2)); });
} else {
(void)({ const Value t238348[] = {P15_98845, i_98827, C6_98836}; call(G.foot5_4606, undefined, t238348, uint32_t(3)); });
}
(void)({ Value t238350; t238350 = ({ const Value t238351 = S37_98847; if (t238351.none()) goto L238349; ({ const Value t238352[] = {tall2_98844}; invoke(t238351, NM(334), SITE(150544), t238352, uint32_t(1)); }); }); L238349: t238350; });
if (truthy(get(self, NM(700), SITE(150545)))) {
(void)({ const Value t238353 = c2_98843; invoke(t238353, NM(40), SITE(150546), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_98844) && !truthy(get(E2_98835, NM(573), SITE(150547)))) && !truthy(({ Value t238355; t238355 = ({ const Value t238356 = element(G.ART_971, i_98827); if (t238356.none()) goto L238354; get(t238356, NM(399), SITE(150548)); }); L238354: t238355; }))) && !truthy(get(C6_98836, NM(399), SITE(150549))))) {
(void)({ double t238357 = (num(hy2_98826) / num(k_98825)); f5047(P15_98845, i_98827, t238357, get(drawn2_98837, NM(115), SITE(150550))); });
}
(void)({ const Value t238358 = c2_98843; ({ const Value t238359[] = {k_98825, Value(0.0), Value(0.0), k_98825, cx_98831, hy2_98826}; invoke(t238358, NM(568), SITE(150551), t238359, uint32_t(6)); }); });
(void)({ const Value t238360 = get(self, NM(2208), SITE(150552)); ({ const Value t238361[] = {c2_98843, get(own9_98830, NM(240), SITE(150553)), ({ const Value t238362[] = {i_98827, C6_98836}; call(G.chief_228, undefined, t238362, uint32_t(2)); })}; invoke(t238360, NM(289), SITE(150554), t238361, uint32_t(3)); }); });
(void)({ const Value t238363 = get(self, NM(2208), SITE(150555)); ({ const Value t238364[] = {c2_98843, ({ Obj* t238365 = object(3); t238365->put(NM(313), f3_98838); t238365->put(NM(164), k_98825); copyInto(t238365, own9_98830); Value{t238365}; })}; invoke(t238363, NM(297), SITE(150556), t238364, uint32_t(2)); }); });
(void)({ const Value t238366 = c2_98843; invoke(t238366, NM(40), SITE(150557), nullptr, uint32_t(0)); });
double R5_98848 = ({ const double t238367 = std::ceil((num((truthy(get(E2_98835, NM(573), SITE(150560))) ? Value(92.0) : add(get(get(C6_98836, NM(719), SITE(150558)), NM(158), SITE(150559)), Value(3.0)))) * num(k_98825))); set(self, NM(121), Value(t238367), SITE(150561)); t238367; });
(void)({ const double t238369 = ({ const double t238368 = (R5_98848 * 2.0); set(rim4_98833, NM(42), Value(t238368), SITE(150562)); t238368; }); set(rim4_98833, NM(29), Value(t238369), SITE(150563)); t238369; });
Value r_98849 = ({ const Value t238370[] = {rim4_98833}; call(G.blank2_4595, undefined, t238370, uint32_t(1)); });
(void)({ const Value t238371 = r_98849; ({ const Value t238372[] = {k_98825, Value(0.0), Value(0.0), Value((-num(k_98825))), Value(R5_98848), Value(R5_98848)}; invoke(t238371, NM(568), SITE(150564), t238372, uint32_t(6)); }); });
(void)({ const bool t238373 = true; set(o_98842, NM(987), Value(t238373), SITE(150565)); t238373; });
(void)({ const Value t238374 = get(C6_98836, NM(719), SITE(150566)); ({ const Value t238375[] = {({ const Value t238376[] = {r_98849, o_98842, f3_98838}; construct(G.Tinted_4605, t238376, uint32_t(3)); })}; invoke(t238374, NM(334), SITE(150567), t238375, uint32_t(1)); }); });
(void)({ const Value t238377 = r_98849; invoke(t238377, NM(40), SITE(150568), nullptr, uint32_t(0)); });
return undefined;
}
// dial 143180
Value w16817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98877 = c[0]; Value K_98878 = c[1]; Value cx_98879 = c[2]; Value cy_98880 = c[3]; Value r_98881 = c[4]; Value over23_98882 = c[5]; 
(void)({ const Value t238428 = x_98877; invoke(t238428, NM(35), SITE(150618), nullptr, uint32_t(0)); });
if (truthy(get(K_98878, NM(15), SITE(150619)))) {
{
(void)({ const Value t238429 = x_98877; invoke(t238429, NM(180), SITE(150620), nullptr, uint32_t(0)); });
(void)({ const Value t238430 = x_98877; ({ const Value t238431[] = {cx_98879, cy_98880, r_98881, Value(0.0), Value(7.0)}; invoke(t238430, NM(196), SITE(150621), t238431, uint32_t(5)); }); });
(void)({ const Value t238432 = TX(13843); set(x_98877, NM(27), t238432, SITE(150622)); t238432; });
(void)({ const Value t238433 = x_98877; invoke(t238433, NM(182), SITE(150623), nullptr, uint32_t(0)); });
Value n3_98883 = ({ Value t238435 = G.CLEAN_172; element(t238435, ({ const Value t238434[] = {get(get(K_98878, NM(1072), SITE(150624)), NM(141), SITE(150625))}; call(G.bodyOf_119, undefined, t238434, uint32_t(1)); })); });
if (truthy(n3_98883)) {
{
(void)({ const Value t238436 = x_98877; invoke(t238436, NM(180), SITE(150626), nullptr, uint32_t(0)); });
(void)({ const Value t238437 = x_98877; ({ const Value t238438[] = {cx_98879, cy_98880, Value((num(r_98881) * num(n3_98883))), Value(0.0), Value(7.0)}; invoke(t238437, NM(196), SITE(150627), t238438, uint32_t(5)); }); });
}
}
(void)({ const Value t238439 = x_98877; invoke(t238439, NM(317), SITE(150628), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238440 = x_98877; ({ const Value t238441[] = {get(get(K_98878, NM(78), SITE(150629)), NM(350), SITE(150630)), Value((num(cx_98879) - (num(r_98881) * num(over23_98882)))), Value((num(cy_98880) - (num(r_98881) * num(over23_98882)))), Value(((2.0 * num(r_98881)) * num(over23_98882))), Value(((2.0 * num(r_98881)) * num(over23_98882)))}; invoke(t238440, NM(47), SITE(150631), t238441, uint32_t(5)); }); });
(void)({ const Value t238442 = x_98877; invoke(t238442, NM(40), SITE(150632), nullptr, uint32_t(0)); });
return undefined;
}
// shrug 144069
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value o_99227 = c[0]; Value u_99228 = c[1]; 
double s2_99229 = ({ Value t239260 = ({ const Value t239258[] = {Value((num(u_99228) * 4.0))}; call(G.ease9_4649, undefined, t239258, uint32_t(1)); }); (num(t239260) * (1.0 - num(({ const Value t239259[] = {Value(((num(u_99228) * 4.0) - 4.4))}; call(G.ease9_4649, undefined, t239259, uint32_t(1)); })))); });
(void)({ const Value t239261[] = {o_99227, Value(G.STAND2_4666), Value((-2.0)), Value((6.0 - (10.0 * s2_99229))), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239261, uint32_t(6)); });
{ double h4_99230 = 9.0;
for (; (h4_99230 < 13.0); (void)(h4_99230 = (h4_99230 + 2.0))) {
{
(void)({ double t239265 = h4_99230; ({ const Value t239264 = ({ const Value t239263[] = {element(o_99227, h4_99230), element(get(G.SPOTS_4680, NM(581), SITE(151365)), 0.0), Value(s2_99229)}; call(G.mix13_4648, undefined, t239263, uint32_t(3)); }); put(o_99227, Value(t239265), t239264); t239264; }); });
(void)({ double t239268 = (h4_99230 + 1.0); ({ const Value t239267 = ({ const Value t239266[] = {element(o_99227, (h4_99230 + 1.0)), Value((num(element(get(G.SPOTS_4680, NM(581), SITE(151366)), 1.0)) - 0.06)), Value(s2_99229)}; call(G.mix13_4648, undefined, t239266, uint32_t(3)); }); put(o_99227, Value(t239268), t239267); t239267; }); });
}
} }
(void)({ const double t239269 = (1.0 + s2_99229); put(o_99227, Value(13.0), Value(t239269)); t239269; });
return undefined;
}
// thumb 144104
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value o_99245 = c[0]; Value u_99246 = c[1]; 
(void)({ const Value t239306[] = {o_99245, Value(G.STAND2_4666), Value((-1.0)), Value((-3.0)), TX(1086), TX(2186)}; call(G.pose2_4682, undefined, t239306, uint32_t(6)); });
Value s2_99247 = ({ const Value t239307[] = {Value((num(u_99246) * 4.0))}; call(G.ease9_4649, undefined, t239307, uint32_t(1)); });
(void)({ const Value t239309 = ({ const Value t239308[] = {Value(0.05), Value(0.5), s2_99247}; call(G.mix13_4648, undefined, t239308, uint32_t(3)); }); put(o_99245, Value(11.0), t239309); t239309; });
(void)({ const Value t239311 = ({ const Value t239310[] = {Value((-0.62)), Value(0.04), s2_99247}; call(G.mix13_4648, undefined, t239310, uint32_t(3)); }); put(o_99245, Value(12.0), t239311); t239311; });
return undefined;
}
// pick 144856
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_99422 = c[0]; Value list5_99423 = c[1]; 
Value old3_99424 = ({ const Value t239847 = element(get(self, NM(1311), SITE(151791)), name_99422); truthy(t239847) ? t239847 : ({ Value t239846 = get(self, NM(1311), SITE(151792)); ({ const Value t239845 = Value(array()); put(t239846, name_99422, t239845); t239845; }); }); });
Value w_99425 = Value(0.0);
for (Walk t239848(list5_99423); t239848.next();) { Value q2_99427 = t239848.now();
if (!truthy(({ const Value t239849 = old3_99424; ({ const Value t239850[] = {element(q2_99427, 1.0)}; invoke(t239849, NM(306), SITE(151793), t239850, uint32_t(1)); }); }))) {
(void)(w_99425 = ({ Value t239851 = w_99425; add(t239851, element(q2_99427, 0.0)); }));
}
}
if (!truthy(w_99425)) {
{
(void)({ const double t239852 = 0.0; set(old3_99424, NM(55), Value(t239852), SITE(151794)); t239852; });
return ({ const Value t239853 = self; ({ const Value t239854[] = {name_99422, list5_99423}; invoke(t239853, NM(1063), SITE(151795), t239854, uint32_t(2)); }); });
}
}
double r_99426 = ({ Value t239855 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); (num(t239855) * num(w_99425)); });
for (Walk t239856(list5_99423); t239856.next();) { Value q2_99428 = t239856.now();
if (((less(element(q2_99428, 0.0), Value(0.0), 1) && !truthy(({ const Value t239857 = old3_99424; ({ const Value t239858[] = {element(q2_99428, 1.0)}; invoke(t239857, NM(306), SITE(151796), t239858, uint32_t(1)); }); }))) && ((r_99426 = ({ double t239859 = r_99426; (t239859 - num(element(q2_99428, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t239860 = old3_99424; ({ const Value t239861[] = {element(q2_99428, 1.0)}; invoke(t239860, NM(2), SITE(151797), t239861, uint32_t(1)); }); });
if (({ Value t239862 = lengthOf(old3_99424, SITE(151798)); less(t239862, Value(Jmin(2.0, (num(lengthOf(list5_99423, SITE(151799))) - 1.0))), 1); })) {
(void)({ const Value t239863 = old3_99424; invoke(t239863, NM(272), SITE(151800), nullptr, uint32_t(0)); });
}
return element(q2_99428, 1.0);
}
}
}
return element(element(list5_99423, 0.0), 1.0);
}
// see3 145112
Value f16964(double d_99581) { Globals& G = *now_; 
return ({ const Value t240507[] = {Value(d_99581), Value(0.4)}; call(G.turn5_4700, undefined, t240507, uint32_t(2)); });
}
// slide 146776
Value w17070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100373 = c[0]; Value L3_100374 = c[1]; Value k_100375 = c[2]; 
Value m3_100376 = get(self, NM(265), SITE(154487)); Value C6_100377 = get(self, NM(160), SITE(154488)); double mu_100378 = (0.72 * G.G15_4725); double ca_100379 = std::cos(num(get(m3_100376, NM(126), SITE(154489)))); double sa_100380 = std::sin(num(get(m3_100376, NM(126), SITE(154490)))); double I2_100381 = (({ double t242965 = Jpow(num(get(C6_100377, NM(59), SITE(154491))), 2.0); (t242965 + Jpow(num(get(C6_100377, NM(4), SITE(154492))), 2.0)); }) / 12.0); bool free4_100382 = ((((equal(k_100375, TX(1409)) && less(get(self, NM(1045), SITE(154493)), Value(3.0), 1)) || equal(k_100375, TX(6987))) || equal(k_100375, TX(1441))) || equal(k_100375, TX(13897)));
double fx2_100383 = 0.0; double fz_100384 = 0.0; double tq_100385 = 0.0;
for (Walk t242966(listed({get(C6_100377, NM(387), SITE(154494)), get(C6_100377, NM(727), SITE(154495))})); t242966.next();) { Value d_100386 = t242966.now();
{
double rx_100387 = (num(d_100386) * ca_100379); double rz_100388 = (num(d_100386) * sa_100380); double vx_100389 = ({ Value t242967 = get(m3_100376, NM(2716), SITE(154496)); (num(t242967) - (num(get(m3_100376, NM(4), SITE(154497))) * rz_100388)); }); Value vz_100390 = ({ Value t242968 = get(m3_100376, NM(3601), SITE(154498)); add(t242968, Value((num(get(m3_100376, NM(4), SITE(154499))) * rx_100387))); }); double lon_100391 = ((vx_100389 * ca_100379) + (num(vz_100390) * sa_100380)); double lat2_100392 = (((-vx_100389) * sa_100380) + (num(vz_100390) * ca_100379)); double s2_100393 = ({ const double t242969 = Jhypot(lon_100391, lat2_100392); truthy(t242969) ? t242969 : 1.0; });
double a2_100394 = ((((-mu_100378) / 2.0) * lon_100391) / Jmax(s2_100393, 0.6)); Value b_100395 = Value(((((-mu_100378) / 2.0) * lat2_100392) / Jmax(s2_100393, 0.6)));
if (free4_100382) {
{
(void)(a2_100394 = (((-0.7) * Jsign(lon_100391)) * num(({ const Value t242970[] = {Value(std::fabs(lon_100391))}; call(G.clamp20_4720, undefined, t242970, uint32_t(1)); }))));
(void)(b_100395 = ({ const Value t242971[] = {Value(((-lat2_100392) * 14.0)), Value(((-mu_100378) / 2.0)), Value((mu_100378 / 2.0))}; call(G.clamp20_4720, undefined, t242971, uint32_t(3)); }));
}
}
double X_100396 = ({ double t242972 = (a2_100394 * ca_100379); (t242972 - (num(b_100395) * sa_100380)); }); double Z6_100397 = ({ double t242973 = (a2_100394 * sa_100380); (t242973 + (num(b_100395) * ca_100379)); });
(void)(fx2_100383 = (fx2_100383 + X_100396));
(void)(fz_100384 = (fz_100384 + Z6_100397));
(void)(tq_100385 = (tq_100385 + ((rx_100387 * Z6_100397) - (rz_100388 * X_100396))));
}
}
(void)({ const Value t242974 = m3_100376; const Value t242976 = get(t242974, NM(2716), SITE(154500)); const Value t242977 = add(t242976, Value((fx2_100383 * num(h4_100373)))); set(t242974, NM(2716), t242977, SITE(154501)); t242977; });
(void)({ const Value t242978 = m3_100376; const Value t242980 = get(t242978, NM(3601), SITE(154502)); const Value t242981 = add(t242980, Value((fz_100384 * num(h4_100373)))); set(t242978, NM(3601), t242981, SITE(154503)); t242981; });
(void)({ const Value t242982 = m3_100376; const Value t242984 = get(t242982, NM(4), SITE(154504)); const Value t242985 = add(t242984, Value(((tq_100385 / I2_100381) * num(h4_100373)))); set(t242982, NM(4), t242985, SITE(154505)); t242985; });
(void)({ const double t242987 = ({ double t242986 = ((-fx2_100383) * sa_100380); (t242986 + (fz_100384 * ca_100379)); }); set(self, NM(421), Value(t242987), SITE(154506)); t242987; });
(void)({ const Value t242988 = m3_100376; const Value t242990 = get(t242988, NM(7), SITE(154507)); const Value t242991 = add(t242990, Value((num(get(m3_100376, NM(2716), SITE(154508))) * num(h4_100373)))); set(t242988, NM(7), t242991, SITE(154509)); t242991; });
(void)({ const Value t242992 = m3_100376; const Value t242994 = get(t242992, NM(139), SITE(154510)); const Value t242995 = add(t242994, Value((num(get(m3_100376, NM(3601), SITE(154511))) * num(h4_100373)))); set(t242992, NM(139), t242995, SITE(154512)); t242995; });
(void)({ const Value t242996 = m3_100376; const Value t242998 = get(t242996, NM(126), SITE(154513)); const Value t242999 = add(t242998, Value((num(get(m3_100376, NM(4), SITE(154514))) * num(h4_100373)))); set(t242996, NM(126), t242999, SITE(154515)); t242999; });
(void)({ const double t243000 = 0.0; set(self, NM(3604), Value(t243000), SITE(154516)); t243000; });
for (Walk t243001(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t243001.next();) { const Value t243002 = listOf(t243001.now()); Value e_100398 = element(t243002, 0.0); Value s2_100399 = element(t243002, 1.0);
{
double X_100400 = ((num(e_100398) * num(get(C6_100377, NM(59), SITE(154517)))) / 2.0); double Z6_100401 = ((num(s2_100399) * num(get(C6_100377, NM(4), SITE(154518)))) / 2.0); double rx_100402 = ((X_100400 * ca_100379) - (Z6_100401 * sa_100380)); double rz_100403 = ((X_100400 * sa_100380) + (Z6_100401 * ca_100379)); Value z_100404 = add(get(m3_100376, NM(139), SITE(154519)), Value(rz_100403)); Value x_100405 = add(get(m3_100376, NM(7), SITE(154520)), Value(rx_100402)); Value q2_100406 = get(self, NM(726), SITE(154521));
for (Walk t243003(listed({listed({Value((num(z_100404) - num(get(q2_100406, NM(327), SITE(154522))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_100406, NM(12), SITE(154523)))) - num(z_100404))), Value(0.0), Value(1.0)}), listed({Value(({ double t243005 = (num(x_100405) - num(get(q2_100406, NM(425), SITE(154524)))); (t243005 - (num(get(C6_100377, NM(59), SITE(154525))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t243003.next();) { const Value t243004 = listOf(t243003.now()); Value deep4_100407 = element(t243004, 0.0); Value nx_100408 = element(t243004, 1.0); Value nz_100409 = element(t243004, 2.0);
{
if (less(deep4_100407, Value(0.0), 2)) {
continue;
}
double vx_100410 = ({ Value t243006 = get(m3_100376, NM(2716), SITE(154526)); (num(t243006) - (num(get(m3_100376, NM(4), SITE(154527))) * rz_100403)); }); Value vz_100411 = ({ Value t243007 = get(m3_100376, NM(3601), SITE(154528)); add(t243007, Value((num(get(m3_100376, NM(4), SITE(154529))) * rx_100402))); }); double vn_100412 = ({ double t243008 = (vx_100410 * num(nx_100408)); (t243008 + (num(vz_100411) * num(nz_100409))); });
(void)({ const Value t243009 = m3_100376; const Value t243011 = get(t243009, NM(7), SITE(154530)); const Value t243012 = add(t243011, Value((num(nx_100408) * num(deep4_100407)))); set(t243009, NM(7), t243012, SITE(154531)); t243012; });
(void)({ const Value t243013 = m3_100376; const Value t243015 = get(t243013, NM(139), SITE(154532)); const Value t243016 = add(t243015, Value((num(nz_100409) * num(deep4_100407)))); set(t243013, NM(139), t243016, SITE(154533)); t243016; });
if ((vn_100412 >= 0.0)) {
continue;
}
double tx_100413 = (-num(nz_100409)); Value tz_100414 = nx_100408; double vt_100415 = ((vx_100410 * tx_100413) + (num(vz_100411) * num(tz_100414))); double rn_100416 = ({ double t243017 = (rx_100402 * num(nz_100409)); (t243017 - (rz_100403 * num(nx_100408))); }); double rt_100417 = ((rx_100402 * num(tz_100414)) - (rz_100403 * tx_100413)); double J4_100418 = (((-(1.0 + 0.22)) * vn_100412) / (1.0 + ((rn_100416 * rn_100416) / I2_100381))); double F7_100419 = ((-num(({ const Value t243018[] = {Value(vt_100415), Value((-1.0)), Value(1.0)}; call(G.clamp20_4720, undefined, t243018, uint32_t(3)); }))) * Jmin((0.34 * J4_100418), (std::fabs(vt_100415) / (1.0 + ((rt_100417 * rt_100417) / I2_100381)))));
(void)({ const Value t243019 = m3_100376; const Value t243021 = get(t243019, NM(2716), SITE(154534)); const Value t243022 = add(t243021, Value(((J4_100418 * num(nx_100408)) + (F7_100419 * tx_100413)))); set(t243019, NM(2716), t243022, SITE(154535)); t243022; });
(void)({ const Value t243023 = m3_100376; const Value t243025 = get(t243023, NM(3601), SITE(154536)); const Value t243026 = add(t243025, Value(({ double t243027 = (J4_100418 * num(nz_100409)); (t243027 + (F7_100419 * num(tz_100414))); }))); set(t243023, NM(3601), t243026, SITE(154537)); t243026; });
(void)({ const Value t243028 = m3_100376; const Value t243030 = get(t243028, NM(4), SITE(154538)); const Value t243031 = add(t243030, Value((((rn_100416 * J4_100418) + (rt_100417 * F7_100419)) / I2_100381))); set(t243028, NM(4), t243031, SITE(154539)); t243031; });
if ((less(e_100398, Value(0.0), 1) && ((-vn_100412) > 1.5))) {
(void)({ const double t243032 = Jmin(0.55, num(add(get(m3_100376, NM(1906), SITE(154540)), Value((((-vn_100412) - 1.5) * 0.05))))); set(m3_100376, NM(1906), Value(t243032), SITE(154541)); t243032; });
}
(void)({ const Value t243033 = listed({x_100405, z_100404, Value((-vn_100412)), Value(vt_100415)}); set(self, NM(1363), t243033, SITE(154542)); t243033; });
(void)({ const double t243034 = 1.0; set(self, NM(3604), Value(t243034), SITE(154543)); t243034; });
if (((-vn_100412) > 1.2)) {
{ double i_100420 = 0.0;
for (; (i_100420 < Jmin(9.0, (3.0 - vn_100412))); (i_100420 = (i_100420 + 1.0))) {
{
(void)({ const Value t243036 = L3_100374; ({ const Value t243037[] = {x_100405, Value((0.2 + (0.5 * num(({ const Value t243038[] = {add(Value(i_100420), x_100405)}; call(G.rand_4726, undefined, t243038, uint32_t(1)); }))))), Value(({ Value t243040 = get(m3_100376, NM(2716), SITE(154544)); (num(t243040) * (0.4 + (0.5 * num(({ const Value t243039[] = {add(Value((i_100420 * 3.0)), x_100405)}; call(G.rand_4726, undefined, t243039, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t243041[] = {add(Value((i_100420 * 7.0)), x_100405)}; call(G.rand_4726, undefined, t243041, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t243042[] = {Value(i_100420)}; call(G.rand_4726, undefined, t243042, uint32_t(1)); })))))}; invoke(t243036, NM(3241), SITE(154545), t243037, uint32_t(5)); }); });
if (((i_100420 < 4.0) && ((-vn_100412) > 2.5))) {
{
double b_100421 = ((num(({ const Value t243043 = L3_100374; ({ const Value t243044[] = {get(G.BIT_3862, NM(3234), SITE(154546)), x_100405, Value((0.4 + (0.3 * num(({ const Value t243045[] = {Value(i_100420)}; call(G.rand_4726, undefined, t243045, uint32_t(1)); }))))), Value(({ Value t243047 = get(m3_100376, NM(2716), SITE(154547)); (num(t243047) * (0.3 + (0.4 * num(({ const Value t243046[] = {Value((i_100420 + 2.0))}; call(G.rand_4726, undefined, t243046, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t243048[] = {Value((i_100420 + 4.0))}; call(G.rand_4726, undefined, t243048, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t243049[] = {Value((i_100420 + 6.0))}; call(G.rand_4726, undefined, t243049, uint32_t(1)); }))))), Value(0.06)}; invoke(t243043, NM(3237), SITE(154548), t243044, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t243051 = get(L3_100374, NM(787), SITE(154549)); ({ const Value t243050 = add(z_100404, Value((num(nz_100409) * 0.1))); put(t243051, Value(b_100421), t243050); t243050; }); });
(void)({ Value t243054 = get(L3_100374, NM(787), SITE(154550)); ({ const double t243053 = (num(nz_100409) * (1.0 + (2.0 * num(({ const Value t243052[] = {Value((i_100420 + 8.0))}; call(G.rand_4726, undefined, t243052, uint32_t(1)); }))))); put(t243054, Value((b_100421 + 1.0)), Value(t243053)); t243053; }); });
}
}
if ((i_100420 < 5.0)) {
(void)({ const Value t243055 = L3_100374; ({ const Value t243056[] = {Value(5.0), x_100405, Value(0.4), Value((num(get(m3_100376, NM(2716), SITE(154551))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t243055, NM(946), SITE(154552), t243056, uint32_t(7)); }); });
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
// clamp21 147298
Value w17100(const Call& c) { (void)c;     Value x_100755 = c[0]; Value t243701 = c[1]; if (t243701.undef()) t243701 = Value(0.0); Value a2_100756 = t243701; Value t243702 = c[2]; if (t243702.undef()) t243702 = Value(1.0); Value b_100757 = t243702; 
return (less(x_100755, a2_100756, 0) ? a2_100756 : (less(x_100755, b_100757, 1) ? b_100757 : x_100755));
}
// function 148117
Value w17180(const Call& c) { (void)c;   const Value air_101148 = c.fn->held_()[0]; const Value x_101141 = c.fn->held_()[1]; const Value FIN_101145 = c.fn->held_()[2]; const Value end_101144 = c.fn->held_()[3]; const double P15_101150 = num(c.fn->held_()[4]); const double W9_101151 = num(c.fn->held_()[5]);  Value y_101162 = c[0]; Value l_101163 = c[1]; 
(void)({ const Value t245202 = (truthy(air_101148) ? TX(13942) : TX(666)); set(x_101141, NM(27), t245202, SITE(156672)); t245202; });
(void)({ const Value t245203 = x_101141; ({ const Value t245204[] = {Value(f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151)), y_101162, Value(({ double t245205 = f17178(FIN_101145, P15_101150, FIN_101145, end_101144, W9_101151); (t245205 - f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151)); })), Value(1.0)}; invoke(t245203, NM(46), SITE(156673), t245204, uint32_t(4)); }); });
{ double p_101164 = f17178(FIN_101145, P15_101150, FIN_101145, end_101144, W9_101151);
for (; ({ double t245207 = p_101164; (t245207 < f17178(end_101144, P15_101150, FIN_101145, end_101144, W9_101151)); }); (void)(p_101164 = (p_101164 + 7.0))) {
(void)({ const Value t245208 = x_101141; ({ const Value t245209[] = {Value(p_101164), y_101162, Value(3.0), Value(1.0)}; invoke(t245208, NM(46), SITE(156674), t245209, uint32_t(4)); }); });
} }
return undefined;
}
// along2 148970
Value w17295(const Call& c) { (void)c;     Value a2_101447 = c[0]; Value k_101448 = c[1]; 
double n3_101449 = (num(lengthOf(a2_101447, SITE(157519))) - 1.0);
if (less(k_101448, Value(0.0), 2)) {
return element(a2_101447, 0.0);
}
if (less(k_101448, Value(n3_101449), 3)) {
return element(a2_101447, n3_101449);
}
double i_101450 = double(i32(num(k_101448)) | i32(0.0)); double f3_101451 = (num(k_101448) - i_101450); double d_101452 = ({ Value t246056 = element(a2_101447, (i_101450 + 1.0)); (num(t246056) - num(element(a2_101447, i_101450))); });
if ((d_101452 <= 0.0)) {
return add(element(a2_101447, i_101450), Value((d_101452 * f3_101451)));
}
double u_101454 = f17296(((i_101450 > 0.0) ? ({ Value t246057 = element(a2_101447, i_101450); (num(t246057) - num(element(a2_101447, (i_101450 - 1.0)))); }) : 0.0), d_101452); double v_101455 = f17296(d_101452, (((i_101450 + 2.0) <= n3_101449) ? ({ Value t246058 = element(a2_101447, (i_101450 + 2.0)); (num(t246058) - num(element(a2_101447, (i_101450 + 1.0)))); }) : d_101452));
return add(element(a2_101447, i_101450), Value((f3_101451 * (u_101454 + (f3_101451 * ((((3.0 * d_101452) - (2.0 * u_101454)) - v_101455) + (f3_101451 * ((u_101454 + v_101455) - (2.0 * d_101452)))))))));
}
// function 149818
Value w17369(const Call& c) { (void)c;   const Value young2_101661 = c.fn->held_()[0];  Value o_101673 = c[0]; 
return ({ const Value t247131[] = {element(o_101673, 0.0)}; call(young2_101661, undefined, t247131, uint32_t(1)); });
}
// function 149891
Value w17381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_101704 = c.fn->held_()[0];  Value x_101707 = c[0]; 
if (!truthy(x_101707)) {
(void)({ const Value t247229 = get(self, NM(3035), SITE(158630)); ({ const Value t247230[] = {id_101704}; invoke(t247229, NM(528), SITE(158631), t247230, uint32_t(1)); }); });
}
return x_101707;
}
// function 150050
Value w17400(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_101764 = c.fn->held_()[0]; const Value m3_101763 = c.fn->held_()[1];  Value buf2_101766 = c[0]; 
(void)({ const bool t247447 = false; set(b_101764, NM(1001), Value(t247447), SITE(158858)); t247447; });
if (truthy(({ const Value t247452 = ({ const Value t247450 = ({ const bool t247448 = !truthy(buf2_101766); t247448 ? Value(t247448) : get(b_101764, NM(2210), SITE(158859)); }); truthy(t247450) ? t247450 : Value(!truthy(({ const Value t247449 = self; invoke(t247449, NM(3739), SITE(158860), nullptr, uint32_t(0)); }))); }); truthy(t247452) ? t247452 : Value(({ Value t247451 = get(self, NM(2070), SITE(158861)); !equal(t247451, get(get(self, NM(203), SITE(158862)), NM(2070), SITE(158863))); })); }))) {
{
(void)({ const bool t247453 = true; set(b_101764, NM(2210), Value(t247453), SITE(158864)); t247453; });
return undefined;
}
}
Value c2_101767 = get(self, NM(2070), SITE(158865)); Value s2_101768 = ({ const Value t247454 = c2_101767; invoke(t247454, NM(3758), SITE(158866), nullptr, uint32_t(0)); }); Value g_101769 = ({ const Value t247455 = c2_101767; invoke(t247455, NM(3753), SITE(158867), nullptr, uint32_t(0)); });
(void)({ const Value t247456 = buf2_101766; set(s2_101768, NM(1695), t247456, SITE(158868)); t247456; });
(void)({ const bool t247457 = true; set(s2_101768, NM(1079), Value(t247457), SITE(158869)); t247457; });
(void)({ const Value t247458 = element(get(m3_101763, NM(1079), SITE(158870)), 0.0); set(s2_101768, NM(3767), t247458, SITE(158871)); t247458; });
(void)({ const Value t247459 = element(get(m3_101763, NM(1079), SITE(158872)), 1.0); set(s2_101768, NM(3768), t247459, SITE(158873)); t247459; });
(void)({ const double t247460 = 0.0; set(get(g_101769, NM(790), SITE(158874)), NM(527), Value(t247460), SITE(158875)); t247460; });
(void)({ const Value t247461 = s2_101768; ({ const Value t247462[] = {g_101769}; invoke(t247461, NM(3745), SITE(158876), t247462, uint32_t(1)); }); });
(void)({ const Value t247463 = g_101769; ({ const Value t247464[] = {(equal(get(buf2_101766, NM(3764), SITE(158879)), Value(1.0)) ? get(self, NM(326), SITE(158877)) : get(self, NM(653), SITE(158878)))}; invoke(t247463, NM(3745), SITE(158880), t247464, uint32_t(1)); }); });
(void)({ const Value t247465 = Value(function(w17401, "", 0, {g_101769, s2_101768}, 2)); set(s2_101768, NM(3765), t247465, SITE(158881)); t247465; });
(void)({ const Value t247466 = s2_101768; ({ const Value t247467[] = {Value(0.0), ({ Value t247471 = element(get(m3_101763, NM(1079), SITE(158882)), 0.0); add(t247471, Value(({ Value t247470 = ({ const Value t247468 = self; invoke(t247468, NM(1305), SITE(158883), nullptr, uint32_t(0)); }); (num(t247470) * ({ Value t247469 = element(get(m3_101763, NM(1079), SITE(158884)), 1.0); (num(t247469) - num(element(get(m3_101763, NM(1079), SITE(158885)), 0.0))); })); }))); })}; invoke(t247466, NM(1074), SITE(158886), t247467, uint32_t(2)); }); });
(void)({ const Value t247472 = s2_101768; set(b_101764, NM(993), t247472, SITE(158887)); t247472; });
(void)({ const Value t247473 = g_101769; set(b_101764, NM(790), t247473, SITE(158888)); t247473; });
return undefined;
}
// at13 150155
Value w17408(const Call& c) { (void)c;     Value e_101800 = c[0]; Value r_101801 = restArgs(c, 1); 
return Value((truthy(({ const Value t247600 = r_101801; ({ const Value t247601[] = {get(e_101800, NM(404), SITE(159007))}; invoke(t247600, NM(306), SITE(159008), t247601, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150225
Value w17472(const Call& c) { (void)c;     Value e_101870 = c[0]; 
return Value((({ Value t248099 = ({ const Value t248095 = e_101870; ({ const Value t248096[] = {TX(2122), TX(14151)}; invoke(t248095, NM(54), SITE(159256), t248096, uint32_t(2)); }); }); (num(t248099) * num(({ const Value t248097 = e_101870; ({ const Value t248098[] = {Value(0.0), Value(5.0)}; invoke(t248097, NM(405), SITE(159257), t248098, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150289
Value w17531(const Call& c) { Globals& G = *now_; (void)c;     Value e_101929 = c[0]; 
return Value((({ double t248475 = ({ double t248472 = ({ Value t248469 = ({ const Value t248466 = e_101929; ({ const Value t248467[] = {TX(1934), TX(3405)}; invoke(t248466, NM(54), SITE(159437), t248467, uint32_t(2)); }); }); (num(t248469) * (truthy(({ const Value t248468[] = {e_101929, TX(2426), TX(14167), TX(2097)}; call(G.at13_4830, undefined, t248468, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248472 * num(({ const Value t248470 = e_101929; ({ const Value t248471[] = {Value((-2.0)), Value(3.0)}; invoke(t248470, NM(405), SITE(159438), t248471, uint32_t(2)); }); }))); }); (t248475 * num(add(Value(0.15), ({ const Value t248473 = e_101929; ({ const Value t248474[] = {Value(62.0), Value(205.0)}; invoke(t248473, NM(422), SITE(159439), t248474, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150306
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value e_101944 = c[0]; 
return Value((({ double t248599 = ({ Value t248597 = ({ Value t248595 = ({ const Value t248591 = e_101944; ({ const Value t248592[] = {Value(1800.0)}; invoke(t248591, NM(218), SITE(159488), t248592, uint32_t(1)); }); }); add(t248595, Value((0.5 * num(({ const Value t248593 = e_101944; ({ const Value t248594[] = {TX(61)}; invoke(t248593, NM(54), SITE(159489), t248594, uint32_t(1)); }); }))))); }); (num(t248597) * num(({ const Value t248596[] = {e_101944}; call(G.work_4833, undefined, t248596, uint32_t(1)); }))); }); (t248599 * num(({ const Value t248598[] = {get(e_101944, NM(135), SITE(159490)), Value((-4.0)), Value(3.0)}; call(G.up3_4828, undefined, t248598, uint32_t(3)); }))); }) * 0.5));
}
// function 150312
Value w17552(const Call& c) { Globals& G = *now_; (void)c;     Value e_101950 = c[0]; 
return Value((({ double t248676 = ({ double t248673 = ({ Value t248670 = ({ Value t248669 = ({ const Value t248666 = e_101950; ({ const Value t248667[] = {Value(2200.0)}; invoke(t248666, NM(218), SITE(159513), t248667, uint32_t(1)); }); }); add(t248669, Value((0.3 * num(({ const Value t248668[] = {e_101950, TX(1986), TX(1987)}; call(G.at13_4830, undefined, t248668, uint32_t(3)); }))))); }); (num(t248670) * ((!equal(get(e_101950, NM(79), SITE(159514)), TX(35)) && equal(get(e_101950, NM(1981), SITE(159515)), Value(0.0))) ? 0.0 : 1.0)); }); (t248673 * num(({ const Value t248671 = e_101950; ({ const Value t248672[] = {Value(4.0), Value(10.0)}; invoke(t248671, NM(405), SITE(159516), t248672, uint32_t(2)); }); }))); }); (t248676 * num(({ const Value t248674 = e_101950; ({ const Value t248675[] = {Value(265.0), Value(112.0)}; invoke(t248674, NM(422), SITE(159517), t248675, uint32_t(2)); }); }))); }) * 0.35));
}
// function 150464
Value w17644(const Call& c) { (void)c;     Value e_102050 = c[0]; 
return Value(({ double t249153 = ({ double t249152 = ({ double t249149 = ({ double t249146 = (truthy(({ const Value t249142 = e_102050; ({ const Value t249143[] = {TX(187)}; invoke(t249142, NM(54), SITE(159737), t249143, uint32_t(1)); }); })) ? 0.15 : 1.0); (t249146 * num(({ const Value t249144 = e_102050; ({ const Value t249145[] = {TX(239), TX(14143)}; invoke(t249144, NM(54), SITE(159738), t249145, uint32_t(2)); }); }))); }); (t249149 * num(({ const Value t249147 = e_102050; ({ const Value t249148[] = {Value((-2.0)), Value(4.0)}; invoke(t249147, NM(405), SITE(159739), t249148, uint32_t(2)); }); }))); }); (t249152 * num(({ const Value t249150 = e_102050; ({ const Value t249151[] = {Value(70.0), Value(225.0)}; invoke(t249150, NM(422), SITE(159740), t249151, uint32_t(2)); }); }))); }); (t249153 * (truthy(get(e_102050, NM(1794), SITE(159741))) ? 1.1 : 0.8)); }));
}
// function 150546
Value w17722(const Call& c) { (void)c;     Value e_102128 = c[0]; 
return Value((({ Value t249677 = ({ Value t249675 = ({ const Value t249671 = e_102128; ({ const Value t249672[] = {TX(66)}; invoke(t249671, NM(54), SITE(160033), t249672, uint32_t(1)); }); }); add(t249675, Value((0.4 * num(({ const Value t249673 = e_102128; ({ const Value t249674[] = {TX(233)}; invoke(t249673, NM(54), SITE(160034), t249674, uint32_t(1)); }); }))))); }); (num(t249677) * num(({ Value t249676 = get(e_102128, NM(293), SITE(160035)); add(t249676, Value((0.5 * num(get(e_102128, NM(3774), SITE(160036)))))); }))); }) * 0.8));
}
// function 150554
Value w17728(const Call& c) { (void)c;     Value e_102134 = c[0]; 
return Value((({ Value t249720 = ({ Value t249717 = ({ const Value t249713 = e_102134; ({ const Value t249714[] = {TX(233), TX(66)}; invoke(t249713, NM(54), SITE(160055), t249714, uint32_t(2)); }); }); add(t249717, Value((0.45 * num(({ const Value t249715 = e_102134; ({ const Value t249716[] = {TX(1845), TX(3405)}; invoke(t249715, NM(54), SITE(160056), t249716, uint32_t(2)); }); }))))); }); (num(t249720) * num(({ const Value t249718 = e_102134; ({ const Value t249719[] = {Value(6.0), Value(14.0)}; invoke(t249718, NM(405), SITE(160057), t249719, uint32_t(2)); }); }))); }) * 1.1));
}
// ring7 150998
Value w17836(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C6_102374 = c.fn->held_()[0];  Value k_102392 = c[0]; Value wait_102393 = c[1]; Value rate_102394 = c[2]; Value L3_102395 = c[3]; 
return ({ const Value t250903 = get(self, NM(2025), SITE(161006)); ({ const Value t250904[] = {made(SHAPE(2369), {add(get(self, NM(153), SITE(161007)), wait_102393), Value(function(w17837, "do", 0, {k_102392, C6_102374, L3_102395, rate_102394, self}, 2))})}; invoke(t250903, NM(2), SITE(161008), t250904, uint32_t(1)); }); });
}
// function 151416
Value w17880(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_102574 = c.fn->held_()[0];  Value k_102576 = c[0]; 
return ({ const Value t251585 = ({ const bool t251577 = equal(k_102576, name_102574); t251577 ? Value(t251577) : ({ const Value t251576 = ({ const Value t251570 = k_102576; ({ const Value t251571[] = {name_102574}; invoke(t251570, NM(380), SITE(161645), t251571, uint32_t(1)); }); }); !truthy(t251576) ? t251576 : ({ const Value t251572 = regex(TX(14231), ""); ({ const Value t251573[] = {({ const Value t251574 = k_102576; ({ const Value t251575[] = {lengthOf(name_102574, SITE(161646))}; invoke(t251574, NM(232), SITE(161647), t251575, uint32_t(1)); }); })}; invoke(t251572, NM(231), SITE(161648), t251573, uint32_t(1)); }); }); }); }); !truthy(t251585) ? t251585 : ({ const Value t251584 = ({ const Value t251579 = ({ const Value t251578 = get(element(get(self, NM(3687), SITE(161649)), k_102576), NM(1046), SITE(161650)); truthy(t251578) ? t251578 : listed({get(self, NM(79), SITE(161651))}); }); ({ const Value t251580[] = {get(self, NM(79), SITE(161652))}; invoke(t251579, NM(306), SITE(161653), t251580, uint32_t(1)); }); }); truthy(t251584) ? t251584 : ({ const bool t251583 = equal(get(self, NM(79), SITE(161654)), TX(518)); !t251583 ? Value(t251583) : ({ const Value t251581 = G.UNDER_GLASS_4874; ({ const Value t251582[] = {name_102574}; invoke(t251581, NM(58), SITE(161655), t251582, uint32_t(1)); }); }); }); }); });
}
// decode 151839
Value w17929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102741 = c[0]; 
Value c2_102742 = get(self, NM(2070), SITE(162267));
return ({ const Value t252220 = ({ const Value t252218 = ({ const Value t252216 = self; ({ const Value t252217[] = {id_102741}; invoke(t252216, NM(1244), SITE(162268), t252217, uint32_t(1)); }); }); ({ const Value t252219[] = {Value(function(w17930, "", 1, {c2_102742}, 2))}; invoke(t252218, NM(1255), SITE(162269), t252219, uint32_t(1)); }); }); ({ const Value t252221[] = {Value(function(w17932, "", 0, {}, 2))}; invoke(t252220, NM(2666), SITE(162270), t252221, uint32_t(1)); }); });
}
// function 151841
Value w17930(const Call& c) { (void)c;   const Value c2_102742 = c.fn->held_()[0];  Value b_102743 = c[0]; 
return ({ const Value t252223 = b_102743; !truthy(t252223) ? t252223 : ({ const Value t252222[] = {Value(function(w17931, "", 2, {c2_102742, b_102743}, 2))}; construct(global(NM(3029), SITE(162271)), t252222, uint32_t(1)); }); });
}
// meet 152642
Value w18004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253345 = self; Value t253344 = get(t253345, NM(2076), SITE(163368)); if (!truthy(t253344)) { t253344 = ({ const Value t253352 = ({ const Value t253350 = ({ const Value t253348 = ({ const Value t253346[] = {({ const Value t253347[] = {TX(14252), TX(13516)}; construct(global(NM(3354), SITE(163371)), t253347, uint32_t(2)); })}; call(global(NM(1244), SITE(163370)), undefined, t253346, uint32_t(1)); }); ({ const Value t253349[] = {Value(function(w18005, "", 1, {}, 2))}; invoke(t253348, NM(1255), SITE(163372), t253349, uint32_t(1)); }); }); ({ const Value t253351[] = {Value(function(w18006, "", 0, {}, 2))}; invoke(t253350, NM(2666), SITE(163373), t253351, uint32_t(1)); }); }); ({ const Value t253353[] = {Value(function(w18007, "", 1, {self}, 2))}; invoke(t253352, NM(1255), SITE(163374), t253353, uint32_t(1)); }); }); set(t253345, NM(2076), t253344, SITE(163369)); } t253344; });
}
// stand 153604
Value w18149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103592 = c[0]; Value c2_103593 = c[1]; Value B13_103594 = c[2]; Value k_103595 = c[3]; Value box10_103596 = c[4]; Value foot8_103597 = c[5]; 
(void)({ const Value t254854[] = {c2_103593, B13_103594, Value((0.6 * num(k_103595)))}; call(foot8_103597, undefined, t254854, uint32_t(3)); });
(void)({ const Value t254855 = G.DARK13_4912; set(x_103592, NM(179), t254855, SITE(164596)); t254855; });
(void)({ const double t254856 = Jmax(1.5, (0.06 * num(k_103595))); set(x_103592, NM(183), Value(t254856), SITE(164597)); t254856; });
(void)({ const Value t254857 = x_103592; invoke(t254857, NM(180), SITE(164598), nullptr, uint32_t(0)); });
(void)({ const Value t254858 = x_103592; ({ const Value t254859[] = {Value((num(c2_103593) - (0.5 * num(k_103595)))), Value((num(B13_103594) - (0.05 * num(k_103595))))}; invoke(t254858, NM(187), SITE(164599), t254859, uint32_t(2)); }); });
(void)({ const Value t254860 = x_103592; ({ const Value t254861[] = {add(c2_103593, Value((0.5 * num(k_103595)))), Value((num(B13_103594) - (0.05 * num(k_103595))))}; invoke(t254860, NM(186), SITE(164600), t254861, uint32_t(2)); }); });
(void)({ const Value t254862 = x_103592; ({ const Value t254863[] = {add(c2_103593, Value((0.4 * num(k_103595)))), Value((num(B13_103594) - (0.05 * num(k_103595))))}; invoke(t254862, NM(187), SITE(164601), t254863, uint32_t(2)); }); });
(void)({ const Value t254864 = x_103592; ({ const Value t254865[] = {add(c2_103593, Value((0.4 * num(k_103595)))), Value((num(B13_103594) - (0.85 * num(k_103595))))}; invoke(t254864, NM(186), SITE(164602), t254865, uint32_t(2)); }); });
(void)({ const Value t254866 = x_103592; ({ const Value t254867[] = {add(c2_103593, Value((0.28 * num(k_103595)))), Value((num(B13_103594) - (0.85 * num(k_103595))))}; invoke(t254866, NM(186), SITE(164603), t254867, uint32_t(2)); }); });
(void)({ const Value t254868 = x_103592; invoke(t254868, NM(184), SITE(164604), nullptr, uint32_t(0)); });
(void)({ const Value t254869 = G.INK8_4908; set(x_103592, NM(27), t254869, SITE(164605)); t254869; });
for (Walk t254870(listed({Value((-0.48)), Value(0.48)})); t254870.next();) { Value d_103598 = t254870.now();
{
(void)({ const Value t254871 = x_103592; invoke(t254871, NM(180), SITE(164606), nullptr, uint32_t(0)); });
(void)({ const Value t254872 = x_103592; ({ const Value t254873[] = {add(c2_103593, Value((num(d_103598) * num(k_103595)))), Value((num(B13_103594) - (0.03 * num(k_103595)))), Value((0.05 * num(k_103595))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254872, NM(196), SITE(164607), t254873, uint32_t(5)); }); });
(void)({ const Value t254874 = x_103592; invoke(t254874, NM(182), SITE(164608), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254875[] = {Value((num(c2_103593) - (0.45 * num(k_103595)))), Value((num(B13_103594) - (1.02 * num(k_103595)))), Value((0.74 * num(k_103595))), Value((0.34 * num(k_103595))), TX(3963), G.INK8_4908, Value(0.9), Value(1.0)}; call(box10_103596, undefined, t254875, uint32_t(8)); });
(void)({ const Value t254876[] = {Value((num(c2_103593) - (0.42 * num(k_103595)))), Value((num(B13_103594) - (0.68 * num(k_103595)))), Value((0.66 * num(k_103595))), Value((0.13 * num(k_103595))), TX(3984), G.INK8_4908, Value(0.8), Value(1.5)}; call(box10_103596, undefined, t254876, uint32_t(8)); });
(void)({ const Value t254877[] = {Value((num(c2_103593) - (0.43 * num(k_103595)))), Value((num(B13_103594) - (1.17 * num(k_103595)))), Value((0.7 * num(k_103595))), Value((0.15 * num(k_103595))), TX(1716), G.INK8_4908, Value(0.8), Value(1.5)}; call(box10_103596, undefined, t254877, uint32_t(8)); });
{ double n3_103599 = 0.0;
for (; (n3_103599 < 6.0); (n3_103599 = (n3_103599 + 1.0))) {
{
(void)({ const Value t254879 = TX(1747); set(x_103592, NM(27), t254879, SITE(164609)); t254879; });
(void)({ const Value t254880 = x_103592; ({ const Value t254881[] = {Value(({ double t254882 = (num(c2_103593) - (0.38 * num(k_103595))); (t254882 + ((n3_103599 * 0.115) * num(k_103595))); })), Value((num(B13_103594) - (1.23 * num(k_103595)))), Value((0.035 * num(k_103595))), Value((0.06 * num(k_103595)))}; invoke(t254880, NM(46), SITE(164610), t254881, uint32_t(4)); }); });
}
} }
(void)({ const Value t254883 = TX(1716); set(x_103592, NM(27), t254883, SITE(164611)); t254883; });
(void)({ const Value t254884 = G.INK8_4908; set(x_103592, NM(179), t254884, SITE(164612)); t254884; });
(void)({ const Value t254885 = x_103592; invoke(t254885, NM(180), SITE(164613), nullptr, uint32_t(0)); });
(void)({ const Value t254886 = x_103592; ({ const Value t254887[] = {Value((num(c2_103593) - (0.47 * num(k_103595)))), Value((num(B13_103594) - (0.78 * num(k_103595)))), Value((0.1 * num(k_103595))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254886, NM(196), SITE(164614), t254887, uint32_t(5)); }); });
(void)({ const Value t254888 = x_103592; invoke(t254888, NM(182), SITE(164615), nullptr, uint32_t(0)); });
(void)({ const Value t254889 = x_103592; invoke(t254889, NM(184), SITE(164616), nullptr, uint32_t(0)); });
return undefined;
}
// q_ 154596
double f18237(Value v_104109) { 
return (Jround((num(v_104109) / 10.0)) * 10.0);
}
Value w18237(const Call& c) { (void)c;  return Value(f18237(c[0])); }
// start 155834
Value w18363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258094[] = {get(self, NM(150), SITE(167448)), get(get(self, NM(200), SITE(167449)), NM(133), SITE(167450)), made(SHAPE(2479), {(({ Value t258095 = get(get(self, NM(200), SITE(167454)), NM(437), SITE(167455)); equal(t258095, Value(G.LIVE2_1697)); }) ? f1844(get(get(get(self, NM(2315), SITE(167451)), NM(1071), SITE(167452)), NM(2965), SITE(167453)), undefined) : null)})}; call(G.startAt_6690, undefined, t258094, uint32_t(3)); });
}
// flat11 156569
Value w18435(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_105038 = c.fn->held_()[0]; const Value box10_105054 = c.fn->held_()[1]; const Value st4_105053 = c.fn->held_()[2];   
return f2082(x_105038, box10_105054, get(self, NM(150), SITE(169650)), st4_105053);
}
// function 156586
Value w18441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_105146 = c[0]; Value v_105147 = c[1]; 
return ({ const Value t259761 = get(self, NM(3636), SITE(169656)); ({ const Value t259762[] = {TX(2804), made(SHAPE(1096), {k_105146, v_105147})}; invoke(t259761, NM(2387), SITE(169657), t259762, uint32_t(2)); }); });
}
// on13 156655
Value w18450(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside12_105067 = c.fn->held_()[0]; const Value y2_105166 = c.fn->held_()[1];  Value X_105185 = c[0]; 
return ({ const Value t259795 = inside12_105067; !truthy(t259795) ? t259795 : ({ const Value t259793 = get(self, NM(1512), SITE(169675)); ({ const Value t259794[] = {element(X_105185, 0.0), Value((num(y2_105166) - 10.0)), element(X_105185, 1.0), add(y2_105166, Value(1.0))}; invoke(t259793, NM(1019), SITE(169676), t259794, uint32_t(4)); }); }); });
}
// function 157137
Value w18499(const Call& c) { (void)c;     Value q2_105358 = c[0]; 
return get(q2_105358, NM(188), SITE(169918));
}
// act 159450
Value w18809(const Call& c) { (void)c;     Value x_106020 = c[0]; Value k_106021 = c[1]; Value D10_106022 = c[2]; 
(void)({ const Value t261516 = TX(3035); set(get(get(x_106020, NM(78), SITE(171218)), NM(2062), SITE(171219)), NM(76), t261516, SITE(171220)); t261516; });
(void)({ const double t261517 = 1.0; set(get(x_106020, NM(202), SITE(171221)), NM(2080), Value(t261517), SITE(171222)); t261517; });
(void)({ const Value t261518 = D10_106022; ({ const Value t261519[] = {get(x_106020, NM(78), SITE(171223))}; invoke(t261518, NM(2578), SITE(171224), t261519, uint32_t(1)); }); });
return undefined;
}
// lines 159598
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value x_106067 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_106067, NM(202), SITE(171306)), NM(2060), SITE(171307)), TX(3031)) ? TX(15445) : (truthy(({ const Value t261562[] = {x_106067}; call(G.told2_5034, undefined, t261562, uint32_t(1)); })) ? TX(15446) : TX(15447)))}), listed({TX(3032), TX(15448), TX(15449)}), listed({TX(2), (truthy(get(get(x_106067, NM(202), SITE(171308)), NM(3995), SITE(171309))) ? TX(15450) : TX(15451))}), listed({TX(2555), (equal(get(get(x_106067, NM(202), SITE(171312)), NM(3995), SITE(171313)), TX(3750)) ? TX(15452) : (equal(get(get(x_106067, NM(202), SITE(171310)), NM(3995), SITE(171311)), TX(15122)) ? TX(15453) : TX(15454))), TX(15455)})});
}
// none 159627
Value w18856(const Call& c) { (void)c;      
return TX(15501);
}
// tease 159644
Value w18863(const Call& c) { (void)c;      
return TX(15510);
}
// by2 160088
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value i_106185 = c[0]; Value bike2_106186 = c[1]; Value other2_106187 = c[2]; 
return (truthy(({ const Value t261680[] = {i_106185}; call(G.bikey_5084, undefined, t261680, uint32_t(1)); })) ? bike2_106186 : other2_106187);
}
// fuelPrice 160516
Value w19046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106388 = c[0]; Value land2_106389 = c[1]; 
Value d_106390 = ({ Value t262064 = ({ const Value t262058[] = {s2_106388}; call(G.stamp2_5173, undefined, t262058, uint32_t(1)); }); add(t262064, Value((num(({ const Value t262061 = ({ const Value t262059 = global(NM(51), SITE(171713)); ({ const Value t262060[] = {G.LAND2_5204}; invoke(t262059, NM(469), SITE(171714), t262060, uint32_t(1)); }); }); ({ const Value t262062[] = {({ const Value t262063[] = {land2_106389}; call(G.landOf3_5206, undefined, t262063, uint32_t(1)); })}; invoke(t262061, NM(383), SITE(171715), t262062, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t262065[] = {Value(({ Value t262069 = get(({ Value t262067 = G.LAND2_5204; element(t262067, ({ const Value t262066[] = {land2_106389}; call(G.landOf3_5206, undefined, t262066, uint32_t(1)); })); }), NM(468), SITE(171716)); (num(t262069) * ({ double t262068 = (1.0 + (0.05 * std::sin((num(d_106390) * 0.9)))); (t262068 + (0.03 * std::sin((num(d_106390) * 2.7)))); })); }))}; call(G.r2_5056, undefined, t262065, uint32_t(1)); });
}
// wayOf 160523
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value km_106392 = c[0]; 
return Value(Jmax(num(km_106392), ({ double t262087 = G.EVENINGKM_5209; Jmin(t262087, (num(km_106392) * G.STAND3_5210)); })));
}
// function 160735
Value w19062(const Call& c) { (void)c;     Value q2_106410 = c[0]; 
return Value(!equal(get(q2_106410, NM(164), SITE(171745)), TX(1615)));
}
// fit2 160903
Value w19091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106458 = c[0]; Value c2_106459 = c[1]; 
return ({ const Value t262191 = ({ const Value t262190 = ({ const Value t262189[] = {s2_106458, c2_106459}; call(G.ready6_5171, undefined, t262189, uint32_t(2)); }); !truthy(t262190) ? t262190 : Value(!truthy(get(c2_106459, NM(2009), SITE(171815)))); }); !truthy(t262191) ? t262191 : Value(!truthy(get(c2_106459, NM(2165), SITE(171816)))); });
}
// function 160924
Value w19157(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106497 = c.fn->held_()[0];  Value c2_106498 = c[0]; 
return ({ const Value t262267 = ({ const Value t262264[] = {s2_106497, c2_106498}; call(G.fit2_5238, undefined, t262264, uint32_t(2)); }); !truthy(t262267) ? t262267 : ({ const Value t262265 = get(c2_106498, NM(1992), SITE(171884)); ({ const Value t262266[] = {Value(function(w19158, "", 1, {}, 2))}; invoke(t262265, NM(56), SITE(171885), t262266, uint32_t(1)); }); }); });
}
// function 162912
Value w19341(const Call& c) { (void)c;     Value __106943 = c[0]; Value k_106944 = c[1]; 
return add(TX(15918), k_106944);
}
// function 163004
Value w19370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106995 = c[0]; 
return ({ const Value t263954[] = {glue({TX(15960), ({ const Value t263955[] = {get(c2_106995, NM(141), SITE(173297))}; call(G.the_5080, undefined, t263955, uint32_t(1)); })}), listed({TX(15961), get(c2_106995, NM(50), SITE(173298))}), made(SHAPE(2576), {Value(G.RUNIN_5122), glue({Value(Jround((800.0 - num(get(c2_106995, NM(1538), SITE(173299)))))), TX(15962)}), Value(1.0)})}; call(G.ch_5316, undefined, t263954, uint32_t(3)); });
}
// function 163006
Value w19373(const Call& c) { (void)c;     Value x_106999 = c[0]; 
return element(x_106999, 1.0);
}
// function 163066
Value w19387(const Call& c) { (void)c;     Value x_107056 = c[0]; Value y_107057 = c[1]; 
return Value(({ Value t264372 = ({ const Value t264370 = get(y_107057, NM(2051), SITE(173711)); truthy(t264370) ? t264370 : Value(0.0); }); (num(t264372) - num(({ const Value t264371 = get(x_107056, NM(2051), SITE(173712)); truthy(t264371) ? t264371 : Value(0.0); }))); }));
}
// function 163076
Value w19395(const Call& c) { (void)c;   const Value c2_107046 = c.fn->held_()[0];  Value x_107067 = c[0]; 
return Value(!equal(x_107067, c2_107046));
}
// function 163099
Value w19421(const Call& c) { (void)c;     Value x_107116 = c[0]; 
return get(x_107116, NM(1956), SITE(174070));
}
// heard 163221
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107251 = c[0]; 
return ({ const Value t265163 = G.TALE_5326; ({ const Value t265164[] = {s2_107251}; invoke(t265163, NM(1976), SITE(174513), t265164, uint32_t(1)); }); });
}
// won 163523
Value w19553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_107401 = c[0]; 
Value run9_107402 = get(self, NM(362), SITE(175119));
return (truthy(({ Value t265613; t265613 = ({ const Value t265614 = run9_107402; if (t265614.none()) goto L265612; get(t265614, NM(2061), SITE(175127)); }); L265612: t265613; })) ? ({ const Value t265611[] = {made(SHAPE(802), {get(res_107401, NM(1508), SITE(175120)), get(res_107401, NM(2130), SITE(175121)), get(run9_107402, NM(2132), SITE(175122))}), get(run9_107402, NM(2061), SITE(175123)), made(SHAPE(852), {get(run9_107402, NM(2131), SITE(175124)), get(run9_107402, NM(1069), SITE(175125)), get(run9_107402, NM(572), SITE(175126))})}; call(G.decide_7359, undefined, t265611, uint32_t(3)); }) : null);
}
// LIVE 163589
Value w19566(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_5355;
}
// function 164199
Value w19614(const Call& c) { (void)c;     Value c2_107506 = c[0]; 
const Value t265894 = listOf(({ const Value t265893 = get(get(c2_107506, NM(78), SITE(175439)), NM(4046), SITE(175440)); truthy(t265893) ? t265893 : listed({get(get(c2_107506, NM(794), SITE(175441)), NM(1584), SITE(175442)), Value(2.0)}); })); Value a2_107507 = element(t265894, 0.0); Value b_107508 = element(t265894, 1.0); double u_107509 = (num(get(c2_107506, NM(153), SITE(175443))) * 2.1); Value X_107510 = add(add(a2_107507, Value((std::cos(u_107509) * 0.22))), Value((0.05 * std::sin((u_107509 * 3.7))))); Value Y_107511 = add(b_107508, Value((std::sin((u_107509 * 1.31)) * 0.15)));
(void)({ const Value t265895 = get(c2_107506, NM(254), SITE(175444)); ({ const Value t265896[] = {({ const Value t265897 = c2_107506; ({ const Value t265898[] = {X_107510}; invoke(t265897, NM(114), SITE(175445), t265898, uint32_t(1)); }); }), Value(({ Value t265899 = get(get(c2_107506, NM(561), SITE(175446)), NM(119), SITE(175447)); (num(t265899) - (num(Y_107511) * num(get(get(c2_107506, NM(561), SITE(175448)), NM(164), SITE(175449))))); })), Value(function(w19615, "", 1, {c2_107506}, 2))}; invoke(t265895, NM(54), SITE(175450), t265896, uint32_t(3)); }); });
return undefined;
}
// function 164609
Value w19652(const Call& c) { (void)c;   const Value c2_107653 = c.fn->held_()[0];  Value p_107660 = c[0]; 
return ({ const Value t266313 = p_107660; ({ const Value t266314[] = {add(TX(16452), get(get(c2_107653, NM(78), SITE(175821)), NM(4049), SITE(175822))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_107653, NM(561), SITE(175823)), NM(164), SITE(175824))))), TX(3981)}; invoke(t266313, NM(153), SITE(175825), t266314, uint32_t(5)); }); });
}
// function 164643
Value w19661(const Call& c) { (void)c;   const Value c2_107672 = c.fn->held_()[0];  Value p_107673 = c[0]; 
if (({ double t266354 = (3.5 * num(get(get(c2_107672, NM(561), SITE(175875)), NM(164), SITE(175876)))); less(Value(t266354), get(get(c2_107672, NM(561), SITE(175877)), NM(119), SITE(175878)), 1); })) {
return undefined;
}
(void)({ const Value t266355 = p_107673; ({ const Value t266356[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(668), Value(1.0), Value(0.03)}; invoke(t266355, NM(158), SITE(175879), t266356, uint32_t(7)); }); });
(void)({ const Value t266357 = p_107673; ({ const Value t266358[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1712), Value(0.012)}; invoke(t266357, NM(204), SITE(175880), t266358, uint32_t(3)); }); });
(void)({ const Value t266359 = p_107673; ({ const Value t266360[] = {Value(0.82), Value(0.2), Value(0.012), TX(7283), Value(0.0)}; invoke(t266359, NM(143), SITE(175881), t266360, uint32_t(5)); }); });
(void)({ const Value t266361 = get(p_107673, NM(7), SITE(175882)); invoke(t266361, NM(180), SITE(175883), nullptr, uint32_t(0)); });
(void)({ const Value t266362 = get(p_107673, NM(7), SITE(175884)); ({ const Value t266363[] = {Value(0.3), Value(0.02)}; invoke(t266362, NM(187), SITE(175885), t266363, uint32_t(2)); }); });
{ double n3_107674 = 1.0;
for (; (n3_107674 < 6.0); (n3_107674 = (n3_107674 + 1.0))) {
(void)({ const Value t266365 = get(p_107673, NM(7), SITE(175886)); ({ const Value t266366[] = {Value((0.3 + ({ double t266368 = (std::sin(({ double t266367 = (num(get(c2_107672, NM(153), SITE(175887))) * 6.0); (t266367 - n3_107674); })) * 0.012); (t266368 * n3_107674); }))), Value((0.02 - (n3_107674 * 0.045)))}; invoke(t266365, NM(186), SITE(175888), t266366, uint32_t(2)); }); });
} }
(void)({ const Value t266369 = p_107673; ({ const Value t266370[] = {TX(1821), Value(0.014)}; invoke(t266369, NM(269), SITE(175889), t266370, uint32_t(2)); }); });
return undefined;
}
// function 165495
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107909 = c.fn->held_()[0]; const Value G17_107908 = c.fn->held_()[1];  Value p2_107915 = c[0]; 
(void)({ const Value t266961 = p2_107915; ({ const Value t266962[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t266961, NM(341), SITE(176269), t266962, uint32_t(3)); }); });
(void)({ const Value t266963[] = {p2_107915, add(up6_107909, get(G17_107908, NM(713), SITE(176270)))}; call(G.boxstand_1775, undefined, t266963, uint32_t(2)); });
return undefined;
}
// function 165504
Value w19783(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107919 = c.fn->held_()[0]; const Value u_107920 = c.fn->held_()[1];  Value q2_107921 = c[0]; Value i_107922 = c[1]; 
return Value(double(i32(num(({ const Value t266969[] = {q2_107921, element(b_107919, i_107922), u_107920}; call(G.mix22_5402, undefined, t266969, uint32_t(3)); }))) | i32(0.0)));
}
// function 165604
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107960 = c.fn->held_()[0];  Value p_107961 = c[0]; 
return ({ const Value t267074[] = {p_107961, get(c2_107960, NM(153), SITE(176367)), made(SHAPE(2656), {get(get(c2_107960, NM(78), SITE(176368)), NM(391), SITE(176369))})}; call(G.lathe_5425, undefined, t267074, uint32_t(3)); });
}
// function 165912
Value w19857(const Call& c) { (void)c;   const Value P15_108121 = c.fn->held_()[0];  Value p_108125 = c[0]; 
return ({ const Value t267421 = p_108125; ({ const Value t267422[] = {Value((num(get(P15_108121, NM(476), SITE(176657))) - 0.3)), Value(1.2), Value(function(w19858, "", 1, {}, 2))}; invoke(t267421, NM(458), SITE(176658), t267422, uint32_t(3)); }); });
}
// function 166008
Value w19888(const Call& c) { (void)c;      
return Value(1.0);
}
// key 166060
Value w19929(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5482;
}
// function 166520
Value w19964(const Call& c) { (void)c;     Value c2_108275 = c[0]; 
if (!equal(get(get(c2_108275, NM(794), SITE(177010)), NM(1071), SITE(177011)), TX(1882))) {
return undefined;
}
for (Walk t267840(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t267840.next();) { const Value t267841 = listOf(t267840.now()); Value n3_108276 = element(t267841, 0.0); Value z_108277 = element(t267841, 1.0);
{
double u_108278 = ({ double t267842 = (num(get(c2_108275, NM(153), SITE(177012))) * 0.11); (t267842 + (num(n3_108276) * 2.1)); }); Value a2_108279 = add(get(get(c2_108275, NM(794), SITE(177013)), NM(160), SITE(177014)), Value((std::sin(u_108278) * 2.4))); double pk_108280 = ((Jmod(num(({ Value t267843 = get(c2_108275, NM(153), SITE(177016)); add(t267843, Value((num(n3_108276) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_108275, NM(153), SITE(177015))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t267844 = get(c2_108275, NM(254), SITE(177017)); ({ const Value t267845[] = {({ const Value t267846 = c2_108275; ({ const Value t267847[] = {a2_108279}; invoke(t267846, NM(114), SITE(177018), t267847, uint32_t(1)); }); }), Value(({ Value t267848 = get(get(c2_108275, NM(561), SITE(177019)), NM(8), SITE(177020)); (num(t267848) - (0.3 * num(get(get(c2_108275, NM(561), SITE(177021)), NM(164), SITE(177022))))); })), Value(function(w19965, "", 1, {n3_108276, Value(pk_108280), Value(u_108278), z_108277}, 2))}; invoke(t267844, NM(54), SITE(177023), t267845, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167202
Value w20029(const Call& c) { (void)c;   const double o_108447 = num(c.fn->held_()[0]); const Value t_108445 = c.fn->held_()[1]; const Value s2_108444 = c.fn->held_()[2];  Value p_108450 = c[0]; 
return ({ const Value t268394 = p_108450; ({ const Value t268395[] = {Value(0.0), Value(0.0), Value(function(w20030, "", 1, {Value(o_108447)}, 2)), Value(({ double t268398 = (0.02 * std::sin((num(t_108445) * 0.8))); (t268398 + ({ double t268397 = (num(({ const Value t268396 = get(s2_108444, NM(2269), SITE(177358)); truthy(t268396) ? t268396 : Value(0.0); })) * 0.2); (t268397 * std::sin((num(t_108445) * 5.0))); })); }))}; invoke(t268394, NM(458), SITE(177359), t268395, uint32_t(4)); }); });
}
// function 167520
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108621 = c[0]; 
const Value t268903 = c2_108621; needObject(t268903); Value P15_108622 = get(t268903, NM(794), SITE(177760)); double x_108623 = (num(get(P15_108622, NM(476), SITE(177761))) - 0.82); Value g_108624 = ({ const Value t268904[] = {TX(4406), ({ const Value t268905[] = {P15_108622}; call(G.door3_5534, undefined, t268905, uint32_t(1)); })}; construct(G.Way2_5384, t268904, uint32_t(2)); }); Value h4_108625 = ({ const Value t268906[] = {TX(2952), get(P15_108622, NM(476), SITE(177762))}; construct(G.Way2_5384, t268906, uint32_t(2)); });
(void)({ const Value t268909 = ({ const Value t268907 = g_108624; ({ const Value t268908[] = {Value(x_108623), Value(0.8)}; invoke(t268907, NM(1062), SITE(177763), t268908, uint32_t(2)); }); }); ({ const Value t268910[] = {Value(1.0)}; invoke(t268909, NM(801), SITE(177764), t268910, uint32_t(1)); }); });
Value t0_108626 = get(g_108624, NM(153), SITE(177765));
(void)({ const Value t268918 = ({ const Value t268915 = ({ const Value t268913 = ({ const Value t268911 = g_108624; ({ const Value t268912[] = {TX(1273), Value(3.2)}; invoke(t268911, NM(1066), SITE(177766), t268912, uint32_t(2)); }); }); ({ const Value t268914[] = {TX(67), Value(2.6)}; invoke(t268913, NM(1066), SITE(177767), t268914, uint32_t(2)); }); }); ({ const Value t268916[] = {({ const Value t268917[] = {P15_108622}; call(G.door3_5534, undefined, t268917, uint32_t(1)); }), Value(0.9)}; invoke(t268915, NM(1062), SITE(177768), t268916, uint32_t(2)); }); }); ({ const Value t268919[] = {Value(1.0)}; invoke(t268918, NM(76), SITE(177769), t268919, uint32_t(1)); }); });
(void)({ const Value t268930 = ({ const Value t268928 = ({ const Value t268926 = ({ const Value t268924 = ({ const Value t268922 = ({ const Value t268920 = h4_108625; ({ const Value t268921[] = {Value(1.0)}; invoke(t268920, NM(801), SITE(177770), t268921, uint32_t(1)); }); }); ({ const Value t268923[] = {TX(4431), add(t0_108626, Value(0.4))}; invoke(t268922, NM(1066), SITE(177771), t268923, uint32_t(2)); }); }); ({ const Value t268925[] = {Value((-1.0))}; invoke(t268924, NM(801), SITE(177772), t268925, uint32_t(1)); }); }); ({ const Value t268927[] = {TX(1259), Value(1.2)}; invoke(t268926, NM(1066), SITE(177773), t268927, uint32_t(2)); }); }); ({ const Value t268929[] = {TX(70), Value(3.0)}; invoke(t268928, NM(1066), SITE(177774), t268929, uint32_t(2)); }); }); invoke(t268930, NM(76), SITE(177775), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268931[] = {g_108624, h4_108625}; call(G.longest_5385, undefined, t268931, uint32_t(2)); }), listed({listed({add(t0_108626, Value(1.0)), TX(4406), (truthy(Jmod(num(get(c2_108621, NM(146), SITE(177776))), 2.0)) ? TX(16756) : TX(16757))})}), Value(array()), Value(function(w20101, "at", 1, {h4_108625, g_108624}, 2))});
}
// clutch 169256
Value w20275(const Call& c) { (void)c;     Value c2_109099 = c[0]; 
return f6161(c2_109099, TX(2801));
}
// has 170123
Value w20430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109470 = c[0]; 
Value c2_109471 = ({ Value t270890; t270890 = element(({ const Value t270891 = get(self, NM(16), SITE(179146)); if (t270891.none()) goto L270889; get(t270891, NM(3687), SITE(179147)); }), id_109470); L270889: t270890; });
return Value((!!truthy(c2_109471) && !!truthy(({ Value t270893 = get(self, NM(4086), SITE(179148)); element(t270893, ({ const Value t270892 = element(c2_109471, 5.0); truthy(t270892) ? t270892 : Value(0.0); })); }))));
}
// function 170373
Value w20447(const Call& c) { (void)c;   const Value k_109531 = c.fn->held_()[0];  Value q2_109533 = c[0]; 
return ({ const bool t271105 = equal(q2_109533, k_109531); t271105 ? Value(t271105) : ({ const Value t271104 = ({ const Value t271098 = q2_109533; ({ const Value t271099[] = {k_109531}; invoke(t271098, NM(380), SITE(179321), t271099, uint32_t(1)); }); }); !truthy(t271104) ? t271104 : ({ const Value t271100 = regex(TX(14231), ""); ({ const Value t271101[] = {({ const Value t271102 = q2_109533; ({ const Value t271103[] = {lengthOf(k_109531, SITE(179322))}; invoke(t271102, NM(232), SITE(179323), t271103, uint32_t(1)); }); })}; invoke(t271100, NM(231), SITE(179324), t271101, uint32_t(1)); }); }); }); });
}
// function 170428
Value w20458(const Call& c) { (void)c;   const Value c2_109542 = c.fn->held_()[0]; const Value b_109559 = c.fn->held_()[1];  Value ok2_109560 = c[0]; Value no_109561 = c[1]; 
Value p_109562 = ({ const Value t271203 = c2_109542; ({ const Value t271204[] = {b_109559, ok2_109560, no_109561}; invoke(t271203, NM(3756), SITE(179423), t271204, uint32_t(3)); }); });
(void)({ Value t271206; t271206 = ({ const Value t271207 = p_109562; if (t271207.none()) goto L271205; const Value t271208 = get(t271207, NM(1255), SITE(179424)); if (t271208.none()) goto L271205; ({ const Value t271209[] = {ok2_109560, no_109561}; call(t271208, t271207, t271209, uint32_t(2)); }); }); L271205: t271206; });
return undefined;
}
// sound 171347
Value w20603(const Call& c) { (void)c;   const Value snd_110002 = c.fn->held_()[0];  Value q2_110005 = restArgs(c, 0); 
return ({ const Value t272838 = snd_110002; ({ Arr* t272839 = array(1); spread(t272839, q2_110005); const Value t272839r = invoke(t272838, NM(1037), SITE(181045), t272839->a, uint32_t(t272839->n)); keep(t272839); t272839r; }); });
}
// function 171357
Value w20609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110010 = c[0]; 
(void)({ const Value t272857 = e_110010; invoke(t272857, NM(3682), SITE(181055), nullptr, uint32_t(0)); });
if (truthy(get(e_110010, NM(646), SITE(181056)))) {
{
Value r_110011 = ({ const Value t272858 = get(self, NM(160), SITE(181057)); invoke(t272858, NM(11), SITE(181058), nullptr, uint32_t(0)); });
(void)({ const Value t272859 = get(self, NM(388), SITE(181059)); ({ const Value t272860[] = {Value(({ Value t272861 = get(e_110010, NM(2420), SITE(181060)); (num(t272861) - num(get(r_110011, NM(12), SITE(181061)))); })), Value(({ Value t272862 = get(e_110010, NM(2421), SITE(181062)); (num(t272862) - num(get(r_110011, NM(13), SITE(181063)))); }))}; invoke(t272859, NM(4117), SITE(181064), t272860, uint32_t(2)); }); });
}
} else {
(void)({ const Value t272863 = get(self, NM(388), SITE(181065)); invoke(t272863, NM(526), SITE(181066), nullptr, uint32_t(0)); });
}
(void)({ const bool t272864 = true; set(self, NM(1313), Value(t272864), SITE(181067)); t272864; });
(void)({ const Value t272865 = self; invoke(t272865, NM(2032), SITE(181068), nullptr, uint32_t(0)); });
return undefined;
}
// function 171527
Value w20645(const Call& c) { (void)c;   const Value f3_110097 = c.fn->held_()[0];  Value x_110098 = c[0]; 
return Value(equal(get(x_110098, NM(202), SITE(181361)), f3_110097));
}
// function 172145
Value w20742(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110341 = c[0]; 
(void)({ const Value t273636 = e_110341; invoke(t273636, NM(3682), SITE(181739), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273641 = ({ const Value t273637 = get(e_110341, NM(3658), SITE(181740)); ({ const Value t273638[] = {TX(13970)}; invoke(t273637, NM(3659), SITE(181741), t273638, uint32_t(1)); }); }); truthy(t273641) ? t273641 : ({ const Value t273639 = get(e_110341, NM(3658), SITE(181742)); ({ const Value t273640[] = {TX(14089)}; invoke(t273639, NM(3659), SITE(181743), t273640, uint32_t(1)); }); }); }))) {
(void)({ const Value t273642 = self; invoke(t273642, NM(981), SITE(181744), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172269
Value w20765(const Call& c) { (void)c;   const Value look7_110382 = c.fn->held_()[0]; const Value m3_110381 = c.fn->held_()[1]; const Value T5_110383 = c.fn->held_()[2];  Value x_110384 = c[0]; Value k_110385 = c[1]; 
return f763(x_110384, Value(0.0), Value(0.0), k_110385, ({ Obj* t273812 = object(3); copyInto(t273812, look7_110382); copyInto(t273812, m3_110381); t273812->put(NM(154), T5_110383); Value{t273812}; }));
}
// lay 173726
Value w20930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111195 = c[0]; Value z_111196 = c[1]; Value f3_111197 = c[2]; Value t275993 = c[3]; if (t275993.undef()) t275993 = Value(0.0); Value dx_111198 = t275993; Value t275994 = c[4]; if (t275994.undef()) t275994 = Value(0.0); Value dy_111199 = t275994; 
const Value t275995 = self; needObject(t275995); Value x_111200 = get(t275995, NM(7), SITE(183539)); Value L3_111201 = get(t275995, NM(192), SITE(183540)); Value k_111202 = get(L3_111201, NM(164), SITE(183541)); Value cx_111203 = add((equal(Value(kindOf(n3_111195)), TX(1839)) ? element(get(L3_111201, NM(613), SITE(183542)), n3_111195) : element(n3_111195, 0.0)), dx_111198); Value cy_111204 = add((equal(Value(kindOf(n3_111195)), TX(1839)) ? get(L3_111201, NM(612), SITE(183543)) : element(n3_111195, 1.0)), dy_111199); double sh3_111205 = ({ double t275998 = ({ double t275997 = ({ double t275996 = G.F6_5800; (t275996 * ((num(get(self, NM(4), SITE(183544))) / 2.0) - num(cx_111203))); }); (t275997 / Jmax(60.0, (num(cy_111204) - num(get(L3_111201, NM(2535), SITE(183545)))))); }); (t275998 * num(get(L3_111201, NM(617), SITE(183546)))); });
(void)({ const Value t275999 = x_111200; invoke(t275999, NM(35), SITE(183547), nullptr, uint32_t(0)); });
(void)({ const Value t276000 = x_111200; ({ const Value t276001[] = {k_111202, Value(0.0), Value((num(k_111202) * sh3_111205)), Value(({ double t276002 = (-num(k_111202)); (t276002 * G.F6_5800); })), cx_111203, Value((num(cy_111204) - ({ double t276003 = (num(z_111196) * num(k_111202)); (t276003 * G.UP2_5801); })))}; invoke(t276000, NM(1536), SITE(183548), t276001, uint32_t(6)); }); });
(void)({ const Value t276005 = ({ const Value t276004 = TX(91); set(x_111200, NM(178), t276004, SITE(183549)); t276004; }); set(x_111200, NM(177), t276005, SITE(183550)); t276005; });
(void)({ const Value t276006[] = {({ const Value t276007[] = {x_111200, k_111202}; construct(G.Pen5_5793, t276007, uint32_t(2)); })}; call(f3_111197, undefined, t276006, uint32_t(1)); });
(void)({ const Value t276008 = x_111200; invoke(t276008, NM(40), SITE(183551), nullptr, uint32_t(0)); });
return undefined;
}
// function 173858
Value w20963(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_111321 = c[0]; 
return ({ const Value t276234 = self; ({ const Value t276235[] = {p2_111321, Value(true)}; invoke(t276234, NM(507), SITE(183663), t276235, uint32_t(2)); }); });
}
// count 174473
Value w21047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t276949 = get(self, NM(113), SITE(184211)); ({ const bool t276948 = !truthy(get(self, NM(1067), SITE(184210))); set(t276949, NM(2458), Value(t276948), SITE(184212)); t276948; }); });
return undefined;
}
// function 174553
Value w21060(const Call& c) { (void)c;     Value m3_111655 = c[0]; Value n3_111656 = c[1]; 
return Value((num(m3_111655) - num(n3_111656)));
}
// function 175469
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112174 = c[0]; 
(void)({ const Value t278319 = p2_112174; ({ const Value t278320[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17492), G.INK21_5868, Value(0.01)}; invoke(t278319, NM(158), SITE(184880), t278320, uint32_t(7)); }); });
{ double i_112175 = 0.0;
for (; (i_112175 < 5.0); (i_112175 = (i_112175 + 1.0))) {
{
(void)({ const Value t278322 = p2_112174; ({ const Value t278323[] = {listed({listed({Value(((-0.07) + (i_112175 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_112175 * 0.04))), Value(0.27)})}), TX(17485), Value(0.008)}; invoke(t278322, NM(204), SITE(184881), t278323, uint32_t(3)); }); });
(void)({ const Value t278324 = p2_112174; ({ const Value t278325[] = {Value(((-0.08) + (i_112175 * 0.04))), Value(0.28), Value(0.022), ({ Value t278326 = listed({TX(16758), TX(17070), TX(17494), TX(17601), TX(17493)}); element(t278326, i_112175); }), G.INK21_5868, Value(0.003)}; invoke(t278324, NM(143), SITE(184882), t278325, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 175528
Value w21203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112196 = c.fn->held_()[0];  Value p_112197 = c[0]; Value t_112198 = c[1]; 
(void)({ const Value t278377[] = {p_112197, get(q2_112196, NM(994), SITE(184899)), Value(7.0)}; call(G.auto_5882, undefined, t278377, uint32_t(3)); });
Value u_112199 = ({ const Value t278378[] = {Value((num(t_112198) / 3.0))}; call(G.clamp52_5869, undefined, t278378, uint32_t(1)); }); Value x_112200 = ({ const Value t278379[] = {Value((-1.1)), Value(2.1), u_112199}; call(G.mix38_5870, undefined, t278379, uint32_t(3)); }); double tilt2_112201 = (less(t_112198, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t278380[] = {t_112198, Value(3.0), Value(3.25)}; call(G.st3_5825, undefined, t278380, uint32_t(3)); })))));
(void)({ const Value t278381[] = {p_112197, Value((num(x_112200) - 0.72)), TX(17606), ({ Obj* t278382 = object(3); t278382->put(NM(153), t_112198); t278382->put(NM(145), Value(1.0)); copyInto(t278382, (less(t_112198, Value(3.0), 0) ? made(SHAPE(2830), {Value((num(x_112200) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_112198, Value(5.8), 0) ? made(SHAPE(927), {made(SHAPE(1455), {listed({Value((0.46 + ({ double t278384 = (0.05 * num(({ const Value t278383[] = {Value((num(t_112198) * 9.0))}; call(G.sin9_5873, undefined, t278383, uint32_t(1)); }))); (t278384 * (less(t_112198, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t278386 = (0.1 * num(({ const Value t278385[] = {Value((num(t_112198) * 6.0))}; call(G.sin9_5873, undefined, t278385, uint32_t(1)); }))); (t278386 * (less(t_112198, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278387[] = {Value(0.4), Value(0.46), ({ const Value t278388[] = {t_112198, Value(5.8), Value(6.3)}; call(G.st3_5825, undefined, t278388, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278387, uint32_t(3)); }), ({ const Value t278389[] = {Value((-0.4)), Value(0.0), ({ const Value t278390[] = {t_112198, Value(5.8), Value(6.3)}; call(G.st3_5825, undefined, t278390, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278389, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t278382}; })}; call(G.man2_5878, undefined, t278381, uint32_t(4)); });
(void)({ const Value t278391 = p_112197; ({ const Value t278392[] = {x_112200, Value(0.02), Value(function(w21204, "", 1, {}, 2)), Value(tilt2_112201)}; invoke(t278391, NM(458), SITE(184900), t278392, uint32_t(4)); }); });
return undefined;
}
// function 176732
Value w21376(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112748 = c.fn->held_()[0]; const Value i_112750 = c.fn->held_()[1];  Value p2_112755 = c[0]; 
return ({ const Value t279787[] = {p2_112755, q2_112748, i_112750}; call(G.under12_5957, undefined, t279787, uint32_t(3)); });
}
// function 177024
Value w21424(const Call& c) { (void)c;   const Value q3_112874 = c.fn->held_()[0]; const Value t_112873 = c.fn->held_()[1];  Value p2_112875 = c[0]; 
return ({ const Value t280198 = q3_112874; ({ const Value t280199[] = {p2_112875, t_112873, TX(2526), Value(3.05), made(SHAPE(2863), {TX(69), Value((truthy(({ const Value t280200 = q3_112874; ({ const Value t280201[] = {TX(14604)}; invoke(t280200, NM(58), SITE(185750), t280201, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t280198, NM(2055), SITE(185751), t280199, uint32_t(6)); }); });
}
// function 178038
Value w21605(const Call& c) { (void)c;     Value p_113368 = c[0]; Value w_113369 = c[1]; Value h4_113370 = c[2]; 
(void)({ const Value t281609 = p_113368; ({ const Value t281610[] = {Value((-0.1)), Value((-0.1)), add(w_113369, Value(0.2)), add(h4_113370, Value(0.2)), TX(18156), Value(0.0)}; invoke(t281609, NM(158), SITE(186372), t281610, uint32_t(6)); }); });
(void)({ const Value t281611 = p_113368; ({ const Value t281612[] = {Value(0.78), Value((num(h4_113370) * 0.3)), Value(0.86), Value((num(h4_113370) * 0.56)), ({ const Value t281613 = p_113368; ({ const Value t281614[] = {Value(0.0), Value((num(h4_113370) * 0.3)), Value(0.0), Value((num(h4_113370) * 0.86)), listed({Value(0.0), TX(17942)}), listed({Value(0.35), TX(17943)}), listed({Value(1.0), TX(17944)})}; invoke(t281613, NM(266), SITE(186373), t281614, uint32_t(7)); }); }), TX(17938), Value(0.08), Value(0.04)}; invoke(t281611, NM(158), SITE(186374), t281612, uint32_t(8)); }); });
(void)({ const Value t281615 = p_113368; ({ const Value t281616[] = {listed({listed({Value(0.76), Value((num(h4_113370) * 0.88))}), listed({Value(1.0), Value((num(h4_113370) * 0.88))}), listed({Value(0.86), Value((num(h4_113370) * 0.28))}), listed({Value(0.76), Value((num(h4_113370) * 0.28))})}), TX(18157)}; invoke(t281615, NM(254), SITE(186375), t281616, uint32_t(2)); }); });
(void)({ const Value t281617 = p_113368; ({ const Value t281618[] = {Value((-0.1)), Value((num(h4_113370) * 0.14)), add(w_113369, Value(0.2)), Value(0.03), TX(17515)}; invoke(t281617, NM(158), SITE(186376), t281618, uint32_t(5)); }); });
return undefined;
}
// function 178466
Value w21699(const Call& c) { Globals& G = *now_; (void)c;     Value p_113655 = c[0]; Value w_113656 = c[1]; Value h4_113657 = c[2]; 
(void)({ const Value t282273[] = {p_113655, w_113656, h4_113657, made(SHAPE(2933), {Value(0.46), listed({TX(18255), TX(18256)}), listed({TX(18257), TX(18258)}), TX(18259), TX(18260), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5974, undefined, t282273, uint32_t(4)); });
(void)({ const Value t282274 = p_113655; ({ const Value t282275[] = {Value((-0.1)), Value((num(h4_113657) * 0.9)), add(w_113656, Value(0.2)), Value((num(h4_113657) * 0.2)), TX(18124), G.INK22_5923, Value(0.0), Value(0.005)}; invoke(t282274, NM(158), SITE(186679), t282275, uint32_t(8)); }); });
(void)({ const Value t282276 = p_113655; ({ const Value t282277[] = {listed({listed({Value(1.42), Value((num(h4_113657) * 0.9))}), listed({Value(1.52), Value((num(h4_113657) * 0.9))}), listed({Value(1.8), Value((num(h4_113657) * 0.24))}), listed({Value(1.7), Value((num(h4_113657) * 0.24))})}), TX(18124), G.INK22_5923, Value(0.005)}; invoke(t282276, NM(254), SITE(186680), t282277, uint32_t(4)); }); });
(void)({ const Value t282278 = p_113655; ({ const Value t282279[] = {Value((-0.1)), Value((num(h4_113657) * 0.86)), add(w_113656, Value(0.2)), Value((num(h4_113657) * 0.045)), TX(5616), Value(0.0)}; invoke(t282278, NM(158), SITE(186681), t282279, uint32_t(6)); }); });
return undefined;
}
// who 178821
Value w21754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_113829 = c[0]; Value t282780 = c[1]; if (t282780.undef()) t282780 = get(S37_113829, NM(200), SITE(187088)); Value name_113830 = t282780; Value t282781 = c[2]; if (t282781.undef()) t282781 = Value(array()); Value more8_113831 = t282781; Value t282782 = c[3]; if (t282782.undef()) t282782 = TX(2); Value set8_113832 = t282782; 
Value l_113833 = ({ const Value t282783[] = {({ const Value t282790 = ({ const Value t282788 = ({ const Value t282787 = ({ Value t282785; t282785 = ({ const Value t282786 = get(S37_113829, NM(2088), SITE(187089)); if (t282786.none()) goto L282784; element(t282786, name_113830); }); L282784: t282785; }); truthy(t282787) ? t282787 : TX(2); }); ({ const Value t282789[] = {TX(231)}; invoke(t282788, NM(20), SITE(187090), t282789, uint32_t(1)); }); }); ({ const Value t282791[] = {global(NM(531), SITE(187091))}; invoke(t282790, NM(53), SITE(187092), t282791, uint32_t(1)); }); })}; construct(global(NM(483), SITE(187093)), t282783, uint32_t(1)); });
(void)({ Value t282792 = get(S37_113829, NM(276), SITE(187094)); f21755(t282792, get(S37_113829, NM(200), SITE(187095)), name_113830, l_113833); });
(void)f21755(more8_113831, set8_113832, name_113830, l_113833);
return l_113833;
}
// scene 179077
Value w21802(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113903 = c[0]; 
return ({ const Value t283132 = G.tale_5327; ({ const Value t283133[] = {get(self, NM(78), SITE(187471)), id_113903}; invoke(t283132, NM(2067), SITE(187472), t283133, uint32_t(2)); }); });
}
// frame 179419
Value w21842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113975 = c[0]; 
if (truthy(get(get(self, NM(350), SITE(188020)), NM(1093), SITE(188021)))) {
return undefined;
}
if (truthy(get(get(self, NM(539), SITE(188022)), NM(132), SITE(188023)))) {
(void)({ const Value t283601 = get(self, NM(539), SITE(188024)); ({ const Value t283602[] = {dt_113975}; invoke(t283601, NM(298), SITE(188025), t283602, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2409), SITE(188026)), NM(132), SITE(188027)))) {
(void)({ const Value t283603 = get(self, NM(2409), SITE(188028)); ({ const Value t283604[] = {dt_113975}; invoke(t283603, NM(298), SITE(188029), t283604, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(78), SITE(188030)))) {
(void)({ const Value t283605 = get(self, NM(4150), SITE(188031)); ({ const Value t283606[] = {dt_113975}; invoke(t283605, NM(298), SITE(188032), t283606, uint32_t(1)); }); });
} else {
{
(void)({ const Value t283607 = get(self, NM(1806), SITE(188033)); ({ const Value t283608[] = {dt_113975}; invoke(t283607, NM(298), SITE(188034), t283608, uint32_t(1)); }); });
(void)({ const Value t283609 = get(self, NM(76), SITE(188035)); ({ const Value t283610[] = {dt_113975}; invoke(t283609, NM(298), SITE(188036), t283610, uint32_t(1)); }); });
if (truthy(({ const Value t283611 = get(get(self, NM(1806), SITE(188037)), NM(1067), SITE(188038)); !truthy(t283611) ? t283611 : get(get(get(self, NM(1806), SITE(188039)), NM(113), SITE(188040)), NM(1933), SITE(188041)); }))) {
(void)({ const Value t283612 = get(self, NM(577), SITE(188042)); invoke(t283612, NM(530), SITE(188043), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t283613 = get(self, NM(577), SITE(188044)); ({ const Value t283614[] = {dt_113975}; invoke(t283613, NM(298), SITE(188045), t283614, uint32_t(1)); }); });
}
(void)({ const Value t283615 = get(self, NM(2409), SITE(188046)); ({ const Value t283616[] = {dt_113975}; invoke(t283615, NM(298), SITE(188047), t283616, uint32_t(1)); }); });
(void)({ const Value t283617 = get(self, NM(388), SITE(188048)); ({ const Value t283618[] = {dt_113975}; invoke(t283617, NM(298), SITE(188049), t283618, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 179631
Value w21938(const Call& c) { Globals& G = *now_; (void)c;     Value x_114202 = c[0]; 
return glue({TX(18426), ({ const Value t284316[] = {x_114202}; call(G.h3_5999, undefined, t284316, uint32_t(1)); }), TX(2722)});
}
// function 179654
Value w21954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_114233 = c[0]; 
return ({ const Value t284392 = self; ({ const Value t284393[] = {add(TX(18557), get(g_114233, NM(82), SITE(188840))), get(g_114233, NM(82), SITE(188841)), Value(toStr(lengthOf(get(g_114233, NM(75), SITE(188842)), SITE(188843)))), TX(2), Value(function(w21955, "", 0, {g_114233}, 2))}; invoke(t284392, NM(4165), SITE(188844), t284393, uint32_t(5)); }); });
}
// once 179754
Value w21990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_114298 = c[0]; Value who3_114299 = c[1]; Value text2_114300 = c[2]; 
Value k_114301 = add(add(scene3_114298, who3_114299), text2_114300);
if (equal(k_114301, get(self, NM(2117), SITE(189108)))) {
return Value(0.0);
}
(void)({ const Value t284685 = k_114301; set(self, NM(2117), t284685, SITE(189109)); t284685; });
return ({ const Value t284686 = self; ({ const Value t284687[] = {scene3_114298, who3_114299, text2_114300}; invoke(t284686, NM(1108), SITE(189110), t284687, uint32_t(3)); }); });
}
// function 179797
Value w22003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114320 = c[0]; 
return ({ const Value t284746 = ({ const Value t284745 = ({ const Value t284744 = ({ Value t284743 = G.cars5_6017; element(t284743, get(c2_114320, NM(141), SITE(189155))); }); !truthy(t284744) ? t284744 : Value(less(get(c2_114320, NM(141), SITE(189156)), Value((-10.0)), 0)); }); !truthy(t284745) ? t284745 : Value(!truthy(get(c2_114320, NM(2009), SITE(189157)))); }); !truthy(t284746) ? t284746 : Value(!truthy(get(c2_114320, NM(1995), SITE(189158)))); });
}
// function 179906
Value w22011(const Call& c) { Globals& G = *now_; (void)c;     Value o_114337 = c[0]; 
return get(({ Value t284788 = get(element(G.cars5_6017, o_114337), NM(1374), SITE(189206)); element(t284788, get(G.S36_6039, NM(1374), SITE(189207))); }), NM(1940), SITE(189208));
}
// function 181242
Value w22167(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285745 = get(G.body2_6013, NM(18), SITE(190126)); ({ const Value t285746[] = {TX(5091)}; invoke(t285745, NM(2444), SITE(190127), t285746, uint32_t(1)); }); });
}
// function 181672
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114642 = c.fn->held_()[0];  Value v_114648 = c[0]; 
return ({ const Value t286181 = ({ const bool t286178 = !equal(G.openK_6248, TX(18761)); t286178 ? Value(t286178) : ({ const Value t286177[] = {v_114648, get(o_114642, NM(132), SITE(190520))}; call(G.isOn_6258, undefined, t286177, uint32_t(2)); }); }); truthy(t286181) ? t286181 : Value(!truthy(({ const Value t286179 = listed({Value(1.0), Value(2.0), Value(G.MINE_1699)}); ({ const Value t286180[] = {Value(num(v_114648))}; invoke(t286179, NM(306), SITE(190521), t286180, uint32_t(1)); }); }))); });
}
// function 181870
Value w22353(const Call& c) { Globals& G = *now_; (void)c;     Value k_114764 = c[0]; 
return ({ const Value t286726 = ({ const Value t286723 = G.ELSE2_6313; ({ const Value t286724[] = {k_114764}; invoke(t286723, NM(306), SITE(190985), t286724, uint32_t(1)); }); }); truthy(t286726) ? t286726 : Value(({ Value t286725 = element(get(G.S36_6039, NM(2427), SITE(190986)), k_114764); equal(t286725, element(G.CONTROLS_6037, k_114764)); })); });
}
// function 182803
Value w22509(const Call& c) { Globals& G = *now_; (void)c;     Value v_114892 = c[0]; Value ix_114893 = c[1]; Value nr_114894 = c[2]; 
if ((Jmod(num(nr_114894), 2.0) == 0.0)) {
(void)({ const Value t287435 = G.traces2_6028; ({ const Value t287436[] = {v_114892, ix_114893, Value(equal(get(G.S36_6039, NM(1158), SITE(191535)), TX(2273)))}; invoke(t287435, NM(2), SITE(191536), t287436, uint32_t(3)); }); });
}
Value t_114895 = element(v_114892, get(ix_114893, NM(153), SITE(191537))); Value k_114896 = element(v_114892, get(ix_114893, NM(1907), SITE(191538))); double goal_114897 = (less(get(G.U_21, NM(164), SITE(191539)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_114895, get(G.trip3_6369, NM(153), SITE(191540)), 0)) {
(void)({ const double t287437 = 0.0; set(G.trip3_6369, NM(1175), Value(t287437), SITE(191541)); t287437; });
}
if (less(k_114896, Value(1.0), 0)) {
{
(void)({ const double t287438 = 0.0; set(G.trip3_6369, NM(1175), Value(t287438), SITE(191542)); t287438; });
(void)({ const double t287439 = 0.0; set(G.trip3_6369, NM(13), Value(t287439), SITE(191543)); t287439; });
}
} else {
{
if (!truthy(get(G.trip3_6369, NM(1175), SITE(191544)))) {
{
(void)({ const Value t287440 = t_114895; set(G.trip3_6369, NM(1175), t287440, SITE(191545)); t287440; });
(void)({ const Value t287441 = null; set(G.trip3_6369, NM(577), t287441, SITE(191546)); t287441; });
}
}
if ((looseEqual(get(G.trip3_6369, NM(577), SITE(191547)), null) && less(k_114896, Value(goal_114897), 3))) {
(void)({ Value t287447 = G.trip3_6369; ({ const double t287446 = ({ Value t287445 = (less(get(G.trip3_6369, NM(164), SITE(191552)), Value(goal_114897), 0) ? ({ Value t287444 = get(G.trip3_6369, NM(153), SITE(191548)); add(t287444, Value(({ double t287443 = ({ double t287442 = (num(t_114895) - num(get(G.trip3_6369, NM(153), SITE(191549)))); (t287442 * (goal_114897 - num(get(G.trip3_6369, NM(164), SITE(191550))))); }); (t287443 / Jmax(0.001, (num(k_114896) - num(get(G.trip3_6369, NM(164), SITE(191551)))))); }))); }) : t_114895); (num(t287445) - num(get(G.trip3_6369, NM(1175), SITE(191553)))); }); set(t287447, NM(577), Value(t287446), SITE(191554)); t287446; }); });
}
(void)({ Value t287449 = G.trip3_6369; ({ const double t287448 = Jmax(num(get(G.trip3_6369, NM(13), SITE(191555))), num(k_114896)); set(t287449, NM(13), Value(t287448), SITE(191556)); t287448; }); });
}
}
(void)({ const Value t287450 = t_114895; set(G.trip3_6369, NM(153), t287450, SITE(191557)); t287450; });
(void)({ const Value t287451 = k_114896; set(G.trip3_6369, NM(164), t287451, SITE(191558)); t287451; });
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w70, "puff.js:18 function"},
{(const void*)f120, "mould.js:32 note2"},
{(const void*)w152, "germanykit.js:17 dim"},
{(const void*)w197, "waterface.js:36 function"},
{(const void*)w211, "germanyview.js:107 function"},
{(const void*)w329, "road.js:66 trend"},
{(const void*)w354, "road.js:133 function"},
{(const void*)w379, "road.js:159 function"},
{(const void*)w418, "road.js:43 function"},
{(const void*)f437, "road.js:174 seek"},
{(const void*)f755, "massif.js:22 all6"},
{(const void*)f781, "figure.js:161 leg3"},
{(const void*)w792, "figure.js:179 bubble"},
{(const void*)w895, "fauna.js:140 function"},
{(const void*)f954, "wildkin.js:38 go4"},
{(const void*)f1001, "stationroom.js:10 layout"},
{(const void*)w1103, "restplace.js:24 function"},
{(const void*)g1157, "stationlocal.js:53 function"}, {(const void*)w1157, "stationlocal.js:53 function"},
{(const void*)g1173, "stationlocal.js:60 function"}, {(const void*)w1173, "stationlocal.js:60 function"},
{(const void*)w1273, "stationlocal.js:124 function"},
{(const void*)w1283, "stationlocal.js:126 function"},
{(const void*)g1330, "stationlocal.js:159 function"}, {(const void*)w1330, "stationlocal.js:159 function"},
{(const void*)g1348, "stationlocal.js:170 function"}, {(const void*)w1348, "stationlocal.js:170 function"},
{(const void*)w1372, "stationwild.js:19 function"},
{(const void*)w1407, "stationwild.js:33 function"},
{(const void*)w1411, "stationwild.js:33 function"},
{(const void*)g1435, "stationwild.js:48 function"}, {(const void*)w1435, "stationwild.js:48 function"},
{(const void*)g1468, "stationwild.js:58 function"}, {(const void*)w1468, "stationwild.js:58 function"},
{(const void*)w1692, "stationmoon.js:30 function"},
{(const void*)f1754, "roadsky.js:54 col"}, {(const void*)w1754, "roadsky.js:54 col"},
{(const void*)f1825, "clouds.js:212 h4"},
{(const void*)w1945, "roadpaint.js:27 function"},
{(const void*)f1962, "roadpaint.js:48 ends4"},
{(const void*)w2052, "light.js:115 function"},
{(const void*)w2062, "light.js:140 function"},
{(const void*)f2111, "roadview.js:370 within5"},
{(const void*)f2172, "roadview.js:454 footOf2"},
{(const void*)w2269, "roadview.js:662 function"},
{(const void*)w2298, "roadview.js:694 function"},
{(const void*)w2373, "roadview.js:201 function"},
{(const void*)f2403, "roadview.js:220 seaAt"}, {(const void*)w2403, "roadview.js:220 seaAt"},
{(const void*)w2426, "roadview.js:304 draw"},
{(const void*)w2479, "roadview.js:845 function"},
{(const void*)f2496, "roadview.js:878 free4"},
{(const void*)w2682, "nevadaland.js:170 function"},
{(const void*)w3024, "africaplaces.js:108 function"},
{(const void*)f3123, "floridaplaces.js:112 callehouse"}, {(const void*)w3123, "floridaplaces.js:112 callehouse"},
{(const void*)f3140, "floridacity.js:28 r"},
{(const void*)f3186, "moontown.js:147 lanterns"},
{(const void*)w3205, "mooncity.js:42 function"},
{(const void*)w3280, "mooncity.js:128 function"},
{(const void*)w3281, "mooncity.js:128 function"},
{(const void*)f3293, "mooncity.js:140 flood"}, {(const void*)w3293, "mooncity.js:140 flood"},
{(const void*)f3302, "mooncity.js:147 litAt"},
{(const void*)f3352, "mooncity.js:212 Y"},
{(const void*)f3475, "dreamview.js:30 hi"},
{(const void*)f3496, "dreamview.js:89 Hs"},
{(const void*)f3640, "japantokyo.js:170 deck"},
{(const void*)w3727, "japansights.js:45 function"},
{(const void*)f3730, "japansights.js:51 pagodas"}, {(const void*)w3730, "japansights.js:51 pagodas"},
{(const void*)f3740, "japansights.js:66 cardealer"}, {(const void*)w3740, "japansights.js:66 cardealer"},
{(const void*)w3855, "gorge.js:48 function"},
{(const void*)f3896, "bridges.js:31 box10"},
{(const void*)w3962, "earth.js:82 function"},
{(const void*)w4008, "earth.js:131 function"},
{(const void*)w4032, "roofs.js:150 wall2"},
{(const void*)f4076, "borewall.js:7 at15"},
{(const void*)f4128, "fans.js:65 frameOf"},
{(const void*)w4139, "sites.js:312 function"},
{(const void*)w4170, "sites.js:341 function"},
{(const void*)w4234, "stop.js:23 function"},
{(const void*)w4346, "form3.js:125 function"},
{(const void*)f4401, "form3.js:201 Y"},
{(const void*)f4442, "houses.js:41 land2"},
{(const void*)f4447, "houses.js:46 island"},
{(const void*)w4498, "cast.js:50 function"},
{(const void*)w4647, "wetland.js:12 e"},
{(const void*)f4658, "wetland.js:26 dice6"},
{(const void*)w4664, "skin.js:11 function"},
{(const void*)w4709, "solid.js:8 wing"},
{(const void*)f4755, "solid.js:43 wideH"}, {(const void*)w4755, "solid.js:43 wideH"},
{(const void*)f4803, "solid.js:76 patch6"},
{(const void*)w4838, "solid.js:94 function"},
{(const void*)w4863, "solid.js:131 out_"},
{(const void*)f4866, "solid.js:131 four3"},
{(const void*)f4962, "traffic.js:679 brush2"},
{(const void*)f4996, "moonview.js:32 put7"},
{(const void*)f5057, "fork.js:26 edge5"},
{(const void*)f5205, "builder.js:122 under14"},
{(const void*)f5270, "builder.js:71 willing"},
{(const void*)f5295, "story.js:564 week2"}, {(const void*)w5295, "story.js:564 week2"},
{(const void*)w5363, "career.js:351 function"},
{(const void*)w5373, "career.js:363 prace"},
{(const void*)w5513, "career.js:873 function"},
{(const void*)w5578, "shopcal.js:9 function"},
{(const void*)f5580, "shopcal.js:10 floor9"},
{(const void*)w5600, "shoprudy.js:15 function"},
{(const void*)w5702, "shopunder.js:39 function"},
{(const void*)w5721, "shopollie.js:55 function"},
{(const void*)w5740, "shopollie.js:68 function"},
{(const void*)w5801, "shopdrive.js:33 function"},
{(const void*)w5877, "shophome.js:64 function"},
{(const void*)w5972, "shopshed.js:184 at"},
{(const void*)w6044, "shopshed.js:263 function"},
{(const void*)w6136, "shopacts.js:39 function"},
{(const void*)w6199, "shopacts.js:141 function"},
{(const void*)w6431, "main.js:519 function"},
{(const void*)w6516, "draw.js:59 end"},
{(const void*)w6533, "draw.js:114 read"},
{(const void*)w6670, "draw.js:355 function"},
{(const void*)w6758, "dials2.js:194 function"},
{(const void*)w6892, "dials.js:58 function"},
{(const void*)w6897, "dials.js:72 dots"},
{(const void*)w6975, "dials.js:186 live"},
{(const void*)w6991, "dials.js:220 live"},
{(const void*)w7003, "dials.js:270 live"},
{(const void*)w7042, "dials.js:353 function"},
{(const void*)w7054, "dials.js:379 function"},
{(const void*)w7060, "dials.js:383 live"},
{(const void*)w7135, "dials.js:464 live"},
{(const void*)w7151, "dials.js:528 draw"},
{(const void*)w7249, "clocks.js:211 function"},
{(const void*)w7270, "clocks.js:229 function"},
{(const void*)f7278, "clocks.js:244 mixed"},
{(const void*)w7306, "clocks.js:304 function"},
{(const void*)w7382, "ready.js:26 rgb2"},
{(const void*)w7465, "peoples.js:19 id"},
{(const void*)w7482, "peoples.js:68 wearAt"},
{(const void*)w7547, "germanykit.js:44 kids"},
{(const void*)w7563, "form.js:41 fill"},
{(const void*)w7567, "form.js:43 arcTo"},
{(const void*)w7581, "water.js:41 pick"},
{(const void*)w7698, "germanydom.js:10 arches"},
{(const void*)f7734, "germanydom.js:66 poly2"},
{(const void*)w7796, "pumproofs.js:56 edged"},
{(const void*)w7921, "alpsview.js:89 function"},
{(const void*)w7964, "alpsview.js:160 krampus"},
{(const void*)w7978, "window.js:6 function"},
{(const void*)w7996, "germanysights.js:42 containers"},
{(const void*)w8000, "germanysights.js:60 drydock"},
{(const void*)w8010, "germanysights.js:77 hopbarn"},
{(const void*)w8067, "germanyland.js:6 lakes"},
{(const void*)w8083, "germanyland.js:26 function"},
{(const void*)w8103, "germanyland.js:56 function"},
{(const void*)w8110, "germanyland.js:63 over3"},
{(const void*)w8156, "germanyregions.js:7 warm"},
{(const void*)w8345, "carforms.js:378 function"},
{(const void*)w8433, "carart.js:1324 function"},
{(const void*)w8472, "roadfine.js:46 manned"},
{(const void*)w8542, "roadkit.js:36 postKind"},
{(const void*)w8616, "roadclose.js:55 function"},
{(const void*)w8645, "roadsolid.js:41 where"},
{(const void*)w9182, "roadstop.js:48 tint"},
{(const void*)w9240, "roadstop.js:182 function"},
{(const void*)g9327, "stationplays.js:79 function"}, {(const void*)w9327, "stationplays.js:79 function"},
{(const void*)g9330, "stationplays.js:81 push"}, {(const void*)w9330, "stationplays.js:81 push"},
{(const void*)g9340, "stationplays.js:88 function"}, {(const void*)w9340, "stationplays.js:88 function"},
{(const void*)w9357, "stationplays.js:98 function"},
{(const void*)g9389, "stationplays.js:114 function"}, {(const void*)w9389, "stationplays.js:114 function"},
{(const void*)g9397, "stationplays.js:121 function"}, {(const void*)w9397, "stationplays.js:121 function"},
{(const void*)w9449, "stationlife.js:72 me"},
{(const void*)w9524, "stationlife.js:166 direct"},
{(const void*)w9589, "stationlife.js:242 function"},
{(const void*)w9814, "roadage.js:58 function"},
{(const void*)w9874, "roadage.js:141 mouth"},
{(const void*)w9885, "roadage.js:153 function"},
{(const void*)w10112, "wild.js:94 function"},
{(const void*)w10224, "shopthings.js:27 tube"},
{(const void*)w10240, "shopthings.js:47 lying"},
{(const void*)w10377, "outside.js:13 ready4"},
{(const void*)w10424, "light.js:17 lab"},
{(const void*)w10487, "roadview.js:83 one"},
{(const void*)w10589, "alpssights.js:74 engadinvillage"},
{(const void*)w10631, "alpsvillage.js:18 y"},
{(const void*)w10658, "alpsvillage.js:79 behind2"},
{(const void*)w10677, "alpsland.js:22 has4"},
{(const void*)w10893, "nevadaview.js:170 oldstation"},
{(const void*)w10955, "nevadaview.js:276 nap"},
{(const void*)w11068, "nevadaland.js:182 function"},
{(const void*)w11135, "nevadasights.js:19 shade3"},
{(const void*)w11137, "nevadasights.js:22 fighter"},
{(const void*)w11169, "nevadasights.js:55 balanced"},
{(const void*)w11228, "nevadasights.js:125 runwayjets"},
{(const void*)w11361, "nevadalittles.js:119 sleddogs"},
{(const void*)w11416, "nevadalittles.js:181 r"},
{(const void*)w11461, "nevadacity.js:79 function"},
{(const void*)w11508, "africaplants.js:3 many2"},
{(const void*)w11641, "africalittles.js:60 bikeman"},
{(const void*)w11687, "africaview.js:6 lampOn2"},
{(const void*)w11778, "africaview.js:154 function"},
{(const void*)f11785, "africaview.js:162 under14"},
{(const void*)w11885, "africamarket.js:83 function"},
{(const void*)w11998, "asiaview.js:278 function"},
{(const void*)w11999, "asiaview.js:281 fleet"},
{(const void*)w12002, "asiaview.js:290 dragonfruit"},
{(const void*)w12034, "asiaview.js:334 buffaloking"},
{(const void*)f12298, "africaplaces.js:215 up6"},
{(const void*)w12344, "africa.js:55 species"},
{(const void*)w12408, "asiabazaar.js:28 helmets"},
{(const void*)w12452, "asiabazaar.js:80 function"},
{(const void*)w12525, "floridaview.js:26 seagrape"},
{(const void*)w12703, "floridaplaces.js:7 PT3"},
{(const void*)f12895, "floridacity.js:23 r"},
{(const void*)f12904, "floridacity.js:42 r"},
{(const void*)w12980, "florida.js:154 function"},
{(const void*)w13191, "mooncity.js:16 function"},
{(const void*)w13234, "mooncity.js:239 function"},
{(const void*)f13355, "moonstation.js:71 mat5"}, {(const void*)w13355, "moonstation.js:71 mat5"},
{(const void*)w13375, "dreamview.js:15 function"},
{(const void*)w13395, "dreamview.js:109 function"},
{(const void*)w13426, "dreamview.js:154 robot"},
{(const void*)f13538, "japankit.js:116 add10"},
{(const void*)w13559, "japantokyo.js:22 side3"},
{(const void*)f13566, "japantokyo.js:32 r"},
{(const void*)w13715, "japanroad.js:10 deckAt2"},
{(const void*)w13732, "japanlittles.js:27 stand4"},
{(const void*)f13859, "japancars.js:37 r"},
{(const void*)w13900, "japan.js:28 valley3"},
{(const void*)w13923, "japan.js:129 function"},
{(const void*)w13942, "track.js:46 atanh"},
{(const void*)w13958, "stamps.js:22 function"},
{(const void*)w14114, "gallery.js:6 function"},
{(const void*)w14126, "rails.js:20 function"},
{(const void*)w14141, "rails.js:51 mix33"},
{(const void*)w14167, "portal.js:9 front4"},
{(const void*)w14170, "portal.js:28 styleOf"},
{(const void*)w14190, "sites.js:29 disc"},
{(const void*)w14305, "sites.js:194 up"},
{(const void*)w14398, "close.js:19 plant"},
{(const void*)w14431, "moon.js:26 function"},
{(const void*)w14602, "moon.js:158 function"},
{(const void*)w14603, "moon.js:158 function"},
{(const void*)w14635, "moon.js:167 function"},
{(const void*)w14712, "form3.js:88 ccw"},
{(const void*)w14751, "meet.js:1 barrier"},
{(const void*)w14782, "loose.js:5 bi"},
{(const void*)w14961, "scene.js:193 x"},
{(const void*)w15015, "scene.js:232 blown"},
{(const void*)f15077, "scene.js:293 P15"},
{(const void*)w15086, "scene.js:300 function"},
{(const void*)w15169, "scene.js:428 market"},
{(const void*)g15198, "sky.js:13 making"}, {(const void*)w15198, "sky.js:13 making"},
{(const void*)w15394, "traffic.js:257 face"},
{(const void*)w15435, "traffic.js:312 nose"},
{(const void*)w15579, "traffic.js:581 back"},
{(const void*)w15612, "traffic.js:637 first"},
{(const void*)w15631, "traffic.js:658 lid"},
{(const void*)w15637, "traffic.js:664 function"},
{(const void*)w15698, "eight.js:351 bonnet"},
{(const void*)w15849, "street.js:4 sym"},
{(const void*)w15974, "icons.js:452 rear"},
{(const void*)w16216, "out.js:6 sub"},
{(const void*)w16224, "out.js:15 tri"},
{(const void*)f16267, "out.js:62 ring7"},
{(const void*)w16313, "mirror.js:16 function"},
{(const void*)w16325, "mirror.js:29 one"},
{(const void*)f16518, "rear.js:36 at15"},
{(const void*)w16562, "view.js:52 function"},
{(const void*)w16763, "cars3.js:38 door"},
{(const void*)w16811, "cab.js:45 layers"},
{(const void*)w16817, "cab.js:59 dial"},
{(const void*)w16886, "scene.js:130 shrug"},
{(const void*)w16892, "scene.js:136 thumb"},
{(const void*)w16944, "scene.js:291 pick"},
{(const void*)f16964, "scene.js:384 see3"},
{(const void*)w17070, "crash.js:52 slide"},
{(const void*)w17100, "ride.js:6 clamp21"},
{(const void*)w17180, "strip.js:98 function"},
{(const void*)w17295, "rival.js:5 along2"},
{(const void*)w17369, "crowd.js:245 function"},
{(const void*)w17381, "crowd.js:260 function"},
{(const void*)w17400, "crowd.js:290 function"},
{(const void*)w17408, "surroundlife.js:6 at13"},
{(const void*)w17472, "surroundlife.js:72 function"},
{(const void*)w17531, "surroundlife.js:134 function"},
{(const void*)w17546, "surroundlife.js:151 function"},
{(const void*)w17552, "surroundlife.js:157 function"},
{(const void*)w17644, "surround.js:43 function"},
{(const void*)w17722, "surround.js:124 function"},
{(const void*)w17728, "surround.js:131 function"},
{(const void*)w17836, "surround.js:253 ring7"},
{(const void*)w17880, "station.js:67 function"},
{(const void*)w17929, "station.js:155 decode"},
{(const void*)w17930, "station.js:155 function"},
{(const void*)w18004, "announcer.js:27 meet"},
{(const void*)w18149, "stage.js:110 stand"},
{(const void*)f18237, "venue.js:107 q_"}, {(const void*)w18237, "venue.js:107 q_"},
{(const void*)w18363, "tour.js:31 start"},
{(const void*)w18435, "tour.js:192 flat11"},
{(const void*)w18441, "tour.js:195 function"},
{(const void*)w18450, "tour.js:207 on13"},
{(const void*)w18499, "jpg.js:24 function"},
{(const void*)w18809, "story.js:348 act"},
{(const void*)w18845, "story.js:411 lines"},
{(const void*)w18856, "story.js:427 none"},
{(const void*)w18863, "story.js:435 tease"},
{(const void*)w18938, "career.js:81 by2"},
{(const void*)w19046, "career.js:340 fuelPrice"},
{(const void*)w19048, "career.js:344 wayOf"},
{(const void*)w19062, "career.js:407 function"},
{(const void*)w19091, "career.js:483 fit2"},
{(const void*)w19157, "career.js:501 function"},
{(const void*)w19341, "career.js:920 function"},
{(const void*)w19370, "career.js:967 function"},
{(const void*)w19373, "career.js:969 function"},
{(const void*)w19387, "career.js:999 function"},
{(const void*)w19395, "career.js:1003 function"},
{(const void*)w19421, "career.js:1011 function"},
{(const void*)w19501, "career.js:1065 heard"},
{(const void*)w19553, "careerrun.js:103 won"},
{(const void*)w19566, "shoprudy.js:1 LIVE"},
{(const void*)w19614, "shoprudy.js:73 function"},
{(const void*)w19652, "shopmarta.js:33 function"},
{(const void*)w19661, "shopmarta.js:38 function"},
{(const void*)w19780, "shopollie.js:85 function"},
{(const void*)w19783, "shopollie.js:87 function"},
{(const void*)w19801, "shopollie.js:106 function"},
{(const void*)w19857, "shopollie.js:180 function"},
{(const void*)w19888, "shopollie.js:191 function"},
{(const void*)w19929, "shopdrive.js:1 key"},
{(const void*)w19964, "shopdrive.js:65 function"},
{(const void*)w20029, "shophome.js:89 function"},
{(const void*)w20100, "shophome.js:140 function"},
{(const void*)w20275, "shopacts.js:170 clutch"},
{(const void*)w20430, "shopvoice.js:51 has"},
{(const void*)w20447, "shopsound.js:18 function"},
{(const void*)w20458, "shopsound.js:30 function"},
{(const void*)w20603, "shopview.js:18 sound"},
{(const void*)w20609, "shopview.js:19 function"},
{(const void*)w20645, "shopdeal.js:16 function"},
{(const void*)w20742, "shopfilm.js:37 function"},
{(const void*)w20765, "firstplaces.js:12 function"},
{(const void*)w20930, "firstevening.js:161 lay"},
{(const void*)w20963, "firstevening.js:182 function"},
{(const void*)w21047, "lastweek.js:26 count"},
{(const void*)w21060, "lastweek.js:54 function"},
{(const void*)w21192, "weekcard.js:127 function"},
{(const void*)w21203, "weekcard.js:135 live"},
{(const void*)w21376, "storyart.js:68 function"},
{(const void*)w21424, "storyart.js:99 function"},
{(const void*)w21605, "storyart.js:190 function"},
{(const void*)w21699, "storyart.js:223 function"},
{(const void*)w21754, "storyview.js:32 who"},
{(const void*)w21802, "careerview.js:71 scene"},
{(const void*)w21842, "careerview.js:135 frame"},
{(const void*)w21938, "careerview.js:239 function"},
{(const void*)w21954, "careerview.js:251 function"},
{(const void*)w21990, "storyvoice.js:21 once"},
{(const void*)w22003, "main.js:21 function"},
{(const void*)w22011, "main.js:39 function"},
{(const void*)w22167, "main.js:301 function"},
{(const void*)w22260, "main.js:395 function"},
{(const void*)w22353, "main.js:452 function"},
{(const void*)w22509, "main.js:585 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
