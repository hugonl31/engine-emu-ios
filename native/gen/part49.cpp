#include "game.hpp"
// function 7349
Value w30(const Call& c) { (void)c;   const Value K_6388 = c.fn->held_()[0]; const Value w_6391 = c.fn->held_()[1]; const Value q2_6393 = c.fn->held_()[2];  Value p_6394 = c[0]; 
return listed({get(p_6394, NM(74), SITE(209)), Value(function(w31, "", 0, {K_6388, p_6394, w_6391, q2_6393}, 2))});
}
// lit 8827
Value f130(Value ctx_7203, Value L2_7204) { Globals& G = *now_; 
if ((!truthy(G.P_274) || (!equal(get(ctx_7203, NM(278), SITE(978)), Value(true)) && !instanceOf(ctx_7203, global(NM(279), SITE(979)))))) {
return undefined;
}
if (truthy(G.c_276)) {
(void)f132();
}
(void)(G.c_276 = ctx_7203);
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
(void)({ const double t1521 = 0.0; set(G.stack_286, NM(7), Value(t1521), SITE(980)); t1521; });
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.off_282 = num((G.n_283 = Value(0.0))));
Value q2_7205 = ({ const Value t1524 = ({ const Value t1522 = get(L2_7204, NM(233), SITE(981)); ({ const Value t1523[] = {Value(function(w131, "", 1, {}, 2))}; invoke(t1522, NM(41), SITE(982), t1523, uint32_t(1)); }); }); ({ const Value t1525[] = {TX(25)}; invoke(t1524, NM(42), SITE(983), t1525, uint32_t(1)); }); }); double l_7206 = ({ const double t1527 = ({ Value t1526 = get(L2_7204, NM(0), SITE(984)); Jhypot(num(t1526), num(get(L2_7204, NM(33), SITE(985)))); }); truthy(t1527) ? t1527 : 1.0; });
(void)(G.S3_281 = made(SHAPE(19), {Value((num(get(L2_7204, NM(0), SITE(986))) / l_7206)), Value((num(get(L2_7204, NM(33), SITE(987))) / l_7206)), get(L2_7204, NM(263), SITE(988)), Value((less(get(L2_7204, NM(179), SITE(989)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(73), q2_7205, TX(25), ({ const Value t1528 = get(L2_7204, NM(100), SITE(990)); ({ const Value t1529[] = {Value(3.0)}; invoke(t1528, NM(145), SITE(991), t1529, uint32_t(1)); }); }), TX(74)}), glue({TX(73), q2_7205, TX(25), ({ const Value t1530 = Value((num(get(L2_7204, NM(100), SITE(992))) * 0.25)); ({ const Value t1531[] = {Value(3.0)}; invoke(t1530, NM(145), SITE(993), t1531, uint32_t(1)); }); }), TX(74)}), TX(99), glue({TX(100), ({ const Value t1532 = get(L2_7204, NM(281), SITE(994)); ({ const Value t1533[] = {Value(3.0)}; invoke(t1532, NM(145), SITE(995), t1533, uint32_t(1)); }); }), TX(74)})}));
if (equal(get(ctx_7203, NM(278), SITE(996)), Value(true))) {
{
(void)({ const Value t1534 = global(NM(282), SITE(997)); ({ const Value t1535[] = {ctx_7203, get(G.S3_281, NM(0), SITE(998)), get(G.S3_281, NM(33), SITE(999)), get(G.S3_281, NM(263), SITE(1000)), get(G.S3_281, NM(280), SITE(1001)), get(G.S3_281, NM(274), SITE(1002)), get(G.S3_281, NM(275), SITE(1003)), get(G.S3_281, NM(276), SITE(1004)), get(G.S3_281, NM(277), SITE(1005))}; invoke(t1534, NM(171), SITE(1006), t1535, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1536(G.NAMES_275); t1536.next();) { Value k_7208 = t1536.now();
(void)({ const Value t1537 = element(G.OWN2_306, k_7208); put(ctx_7203, k_7208, t1537); t1537; });
}
return undefined;
}
// function 9851
Value w167(const Call& c) { (void)c;     Value R3_7577 = c[0]; 
return Value((truthy(get(R3_7577, NM(17), SITE(1452))) ? 1.0 : 0.0));
}
// modern 10493
Value f189(Value P14_7740, double a2_7741, double w_7742, double h4_7743, double i_7744, Value m3_7745, Value shops_7746) { 
Value q2_7748 = ({ Value t2522 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2522, double(i32((num(f190(1.0, i_7744)) * 5.0)) | i32(0.0))); }); double g_7749 = (truthy(shops_7746) ? 3.8 : 1.0); double fl_7750 = Jmax(1.0, std::floor(((h4_7743 - g_7749) / 2.72))); double up6_7751 = (((h4_7743 - g_7749) - 0.3) / fl_7750); double n3_7752 = Jmax(2.0, Jround((w_7742 / 2.6)));
(void)({ const Value t2523 = P14_7740; ({ const Value t2524[] = {Value(a2_7741), Value((-1.0)), Value(w_7742), Value((h4_7743 + 1.0)), q2_7748}; invoke(t2523, NM(204), SITE(1631), t2524, uint32_t(5)); }); });
(void)({ const Value t2525 = P14_7740; ({ const Value t2526[] = {Value((a2_7741 - 0.3)), Value(h4_7743), Value((w_7742 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2525, NM(204), SITE(1632), t2526, uint32_t(5)); }); });
if (less(f190(2.0, i_7744), Value(0.4), 0)) {
(void)({ const Value t2527 = P14_7740; ({ const Value t2528[] = {Value((a2_7741 + (w_7742 * 0.2))), Value((h4_7743 + 0.4)), Value((w_7742 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2527, NM(204), SITE(1633), t2528, uint32_t(5)); }); });
}
if ((less(m3_7745, Value(3.0), 1) && less(f190(3.0, i_7744), Value(0.5), 0))) {
(void)({ const Value t2529 = P14_7740; ({ const Value t2530[] = {Value((a2_7741 + (w_7742 * 0.42))), Value(g_7749), Value((w_7742 * 0.16)), Value((h4_7743 - g_7749)), ({ const Value t2531 = q2_7748; ({ const Value t2532[] = {Value(function(w191, "", 1, {}, 2))}; invoke(t2531, NM(41), SITE(1634), t2532, uint32_t(1)); }); }), Value(false)}; invoke(t2529, NM(204), SITE(1635), t2530, uint32_t(6)); }); });
}
(void)({ const Value t2533 = P14_7740; ({ const Value t2534[] = {Value((a2_7741 + 0.7)), Value((g_7749 + 0.7)), Value(n3_7752), Value(fl_7750), Value(((w_7742 - 1.0) / n3_7752)), Value(up6_7751), Value(1.5), Value(1.5), Value(((i_7744 * 3.0) + 5.0)), (less(m3_7745, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2533, NM(214), SITE(1636), t2534, uint32_t(10)); }); });
if ((less(m3_7745, Value(3.0), 1) && less(f190(4.0, i_7744), Value(0.45), 0))) {
{ double f3_7755 = 0.0;
for (; (f3_7755 < fl_7750); (f3_7755 = (f3_7755 + 1.0))) {
(void)({ const Value t2536 = P14_7740; ({ const Value t2537[] = {Value((a2_7741 + 0.4)), Value(((g_7749 + 0.35) + (f3_7755 * up6_7751))), Value((((w_7742 - 1.0) / n3_7752) + 2.1)), Value(0.95), ({ Value t2538 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2538, double(i32((num(f190(5.0, i_7744)) * 3.0)) | i32(0.0))); })}; invoke(t2536, NM(204), SITE(1637), t2537, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 16972
Value w305(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value put5_8363 = c.fn->held_()[1]; const Value items_8360 = c.fn->held_()[2]; Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_8597 = c[0]; Value i_8598 = c[1]; 
if (truthy(({ const Value t4416 = i_8598; truthy(t4416) ? t4416 : Value(({ Value t4415 = get(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2816)); !equal(t4415, get(c2_8318, NM(67), SITE(2817))); })); }))) {
(void)({ Value t4418 = ({ Value t4417 = get(l_8597, NM(0), SITE(2818)); add(t4417, Value((truthy(i_8598) ? 0.0 : 20.0))); }); f271(TX(181), t4418, made(SHAPE(55), {get(l_8597, NM(141), SITE(2819))}), c2_8318, items_8360); });
}
return undefined;
}
// put5 17063
Value f363(Value s2_8776, Value p_8777, Value q2_8778, Value r_8773) { Globals& G = *now_; 
Value A3_8779 = element(G.SHAPES_36, p_8777); Value B8_8780 = element(G.SHAPES_36, q2_8778);
if (({ Value t4690 = get(A3_8779, NM(86), SITE(3073)); !equal(t4690, get(B8_8780, NM(86), SITE(3074))); })) {
(void)({ const Value t4691 = r_8773; ({ const Value t4692[] = {made(SHAPE(60), {Value((num(s2_8776) - num(({ const Value t4693[] = {p_8777, q2_8778}; call(G.taper_57, undefined, t4693, uint32_t(2)); })))), Value(1.0), get(A3_8779, NM(86), SITE(3075)), get(B8_8780, NM(86), SITE(3076))})}; invoke(t4691, NM(5), SITE(3077), t4692, uint32_t(1)); }); });
}
if (({ Value t4694 = get(A3_8779, NM(191), SITE(3078)); !equal(t4694, get(B8_8780, NM(191), SITE(3079))); })) {
(void)({ const Value t4695 = r_8773; ({ const Value t4696[] = {made(SHAPE(60), {add(s2_8776, ({ const Value t4697[] = {p_8777, q2_8778}; call(G.taper_57, undefined, t4697, uint32_t(2)); })), Value((-1.0)), get(B8_8780, NM(191), SITE(3080)), get(A3_8779, NM(191), SITE(3081))})}; invoke(t4695, NM(5), SITE(3082), t4696, uint32_t(1)); }); });
}
return undefined;
}
// bone2 17549
Value f413(Value p_9068, double t_9069, Value col_9070, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
(void)({ const Value t5209 = TX(70); set(c2_9047, NM(130), t5209, SITE(3417)); t5209; });
(void)({ const Value t5210[] = {c2_9047, p_9068}; call(G.line2_548, undefined, t5210, uint32_t(2)); });
if (big3_9060) {
{
(void)({ const Value t5211 = ink_9050; set(c2_9047, NM(131), t5211, SITE(3418)); t5211; });
(void)({ const double t5212 = (t_9069 + (1.5 * w_9051)); set(c2_9047, NM(135), Value(t5212), SITE(3419)); t5212; });
(void)({ const Value t5213 = c2_9047; invoke(t5213, NM(136), SITE(3420), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5214 = col_9070; set(c2_9047, NM(131), t5214, SITE(3421)); t5214; });
(void)({ const Value t5216 = ({ const Value t5215[] = {Value(t_9069), Value(w_9051)}; call(G.max_536, undefined, t5215, uint32_t(2)); }); set(c2_9047, NM(135), t5216, SITE(3422)); t5216; });
(void)({ const Value t5217 = c2_9047; invoke(t5217, NM(136), SITE(3423), nullptr, uint32_t(0)); });
return undefined;
}
// put5 21907
Value f469(Value got_9617, Value c2_9590, bool big3_9603, double w_9597, Value line8_9600) { Globals& G = *now_; 
if (!truthy(lengthOf(got_9617, SITE(4542)))) {
return undefined;
}
Value l_9651 = ({ const Value t6606 = got_9617; ({ const Value t6607[] = {Value(0.0)}; invoke(t6606, NM(284), SITE(4543), t6607, uint32_t(1)); }); }); Value cols_9652 = ({ const Value t6613 = ({ Arr* t6608 = array(1); spread(t6608, ({ const Value t6609[] = {({ const Value t6612 = ({ const Value t6610 = l_9651; ({ const Value t6611[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t6610, NM(41), SITE(4544), t6611, uint32_t(1)); }); }); invoke(t6612, NM(177), SITE(4545), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(4546)), t6609, uint32_t(1)); })); Value{t6608}; }); invoke(t6613, NM(177), SITE(4547), nullptr, uint32_t(0)); });
(void)({ const Value t6614[] = {Value(function(w472, "", 0, {Value(big3_9603), l_9651, Value(w_9597), line8_9600, c2_9590, cols_9652}, 2))}; call(G.plain_308, undefined, t6614, uint32_t(1)); });
return undefined;
}
// caps 21909
Value f470(Value l2_9653, double more7_9654, double least_9655, Value c2_9590) { Globals& G = *now_; 
(void)({ const Value t6615 = c2_9590; invoke(t6615, NM(132), SITE(4548), nullptr, uint32_t(0)); });
for (Walk t6616(l2_9653); t6616.next();) { const Value t6617 = listOf(t6616.now()); Value p_9656 = element(t6617, 0.0); Value T4_9657 = element(t6617, 1.0);
{
double r_9658 = (num(({ const Value t6618[] = {add(T4_9657, Value(more7_9654)), Value(least_9655)}; call(G.max2_671, undefined, t6618, uint32_t(2)); })) / 2.0);
{ double i_9659 = 0.0;
for (; ({ double t6621 = i_9659; less(Value(t6621), ({ const Value t6620[] = {Value(1.0), Value((num(lengthOf(p_9656, SITE(4549))) - 1.0))}; call(G.max2_671, undefined, t6620, uint32_t(2)); }), 0); }); (i_9659 = (i_9659 + 1.0))) {
{
const Value t6622 = listOf(element(p_9656, i_9659)); Value x02_9660 = element(t6622, 0.0); Value y02_9661 = element(t6622, 1.0); const Value t6624 = listOf(({ const Value t6623 = element(p_9656, (i_9659 + 1.0)); truthy(t6623) ? t6623 : element(p_9656, i_9659); })); Value x12_9662 = element(t6624, 0.0); Value y12_9663 = element(t6624, 1.0); double t2_9664 = ({ double t6625 = (num(y12_9663) - num(y02_9661)); std::atan2(t6625, (num(x12_9662) - num(x02_9660))); });
(void)({ const Value t6626 = c2_9590; ({ const Value t6627[] = {add(x12_9662, Value((r_9658 * num(({ const Value t6628[] = {Value(t2_9664)}; call(G.sin2_668, undefined, t6628, uint32_t(1)); }))))), Value((num(y12_9663) - (r_9658 * num(({ const Value t6629[] = {Value(t2_9664)}; call(G.cos2_669, undefined, t6629, uint32_t(1)); })))))}; invoke(t6626, NM(139), SITE(4550), t6627, uint32_t(2)); }); });
(void)({ const Value t6630 = c2_9590; ({ const Value t6631[] = {x12_9662, y12_9663, Value(r_9658), Value((t2_9664 - (num(G.PI3_673) / 2.0))), Value((t2_9664 + (num(G.PI3_673) / 2.0)))}; invoke(t6630, NM(146), SITE(4551), t6631, uint32_t(5)); }); });
(void)({ const Value t6632 = c2_9590; ({ const Value t6633[] = {x02_9660, y02_9661, Value(r_9658), Value((t2_9664 + (num(G.PI3_673) / 2.0))), Value((t2_9664 + (num(G.PI3_673) * 1.5)))}; invoke(t6632, NM(146), SITE(4552), t6633, uint32_t(5)); }); });
(void)({ const Value t6634 = c2_9590; invoke(t6634, NM(137), SITE(4553), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// banana 22330
Value w508(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value c2_9739 = c.fn->held_()[1]; const Value x_9750 = c.fn->held_()[2]; const Value y_9751 = c.fn->held_()[3];   
(void)({ const Value t7024 = ({ const Value t7023[] = {TX(336)}; call(tint4_9742, undefined, t7023, uint32_t(1)); }); set(c2_9739, NM(131), t7024, SITE(4807)); t7024; });
(void)({ const double t7025 = 0.04; set(c2_9739, NM(135), Value(t7025), SITE(4808)); t7025; });
(void)({ const Value t7026 = c2_9739; invoke(t7026, NM(132), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = c2_9739; ({ const Value t7028[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7027, NM(146), SITE(4810), t7028, uint32_t(5)); }); });
(void)({ const Value t7029 = c2_9739; invoke(t7029, NM(136), SITE(4811), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 22470
Value w547(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7174 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.03))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.1))})}); f495(t7174, 0.045, ({ const Value t7173[] = {TX(376)}; call(tint4_9742, undefined, t7173, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// sack 22591
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value S37_9747 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value w_9740 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4];   
(void)({ const Value t7346 = c2_9739; invoke(t7346, NM(132), SITE(4846), nullptr, uint32_t(0)); });
(void)({ const Value t7347 = c2_9739; ({ const Value t7348[] = {Value((num(element(S37_9747, 0.0)) - 0.2)), add(element(S37_9747, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU14_667)}; invoke(t7347, NM(133), SITE(4847), t7348, uint32_t(7)); }); });
(void)({ const Value t7350 = ({ const Value t7349[] = {TX(415)}; call(tint4_9742, undefined, t7349, uint32_t(1)); }); set(c2_9739, NM(49), t7350, SITE(4848)); t7350; });
(void)({ const Value t7351 = c2_9739; invoke(t7351, NM(134), SITE(4849), nullptr, uint32_t(0)); });
if (less(w_9740, Value(0.11), 0)) {
{
(void)({ const Value t7352 = line8_9743; set(c2_9739, NM(131), t7352, SITE(4850)); t7352; });
(void)({ const double t7353 = (0.8 * num(w_9740)); set(c2_9739, NM(135), Value(t7353), SITE(4851)); t7353; });
(void)({ const Value t7354 = c2_9739; invoke(t7354, NM(136), SITE(4852), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26742
Value w729(const Call& c) { (void)c;   const Value near11_11065 = c.fn->held_()[0]; const Value i_11049 = c.fn->held_()[1];  Value X_11086 = c[0]; 
return add(f725(X_11086, i_11049), Value(0.25));
}
// function 27549
Value w788(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2]; const Value r_11346 = c.fn->held_()[3]; const Value q2_11375 = c.fn->held_()[4]; const Value i_11333 = c.fn->held_()[5];  Value K2_11378 = c[0]; Value B8_11379 = c[1]; 
return f811(B8_11379, look7_11344, P14_11345, x_11374, f777(add(Value(20.0), q2_11375), i_11333));
}
// function 27620
Value w806(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11420 = c.fn->held_()[0]; const Value X_11428 = c.fn->held_()[1]; const double T4_11425 = num(c.fn->held_()[2]); const Value Y_11429 = c.fn->held_()[3];  const Value t12629 = listOf(c[0]); Value a2_11453 = element(t12629, 0.0); Value b_11454 = element(t12629, 1.0); Value e_11455 = element(t12629, 2.0); Value f3_11456 = element(t12629, 3.0); Value deep4_11457 = element(t12629, 4.0); Value j_11458 = c[1]; 
if (less(deep4_11457, Value(2.0), 1)) {
return undefined;
}
{ double v_11459 = 0.0;
for (; (v_11459 < 5.0); (v_11459 = (v_11459 + 1.0))) {
{
double u_11460 = (0.25 + (0.75 * num(({ const Value t12631[] = {j_11458, Value(v_11459), Value(5.0)}; call(G.hash_29, undefined, t12631, uint32_t(3)); })))); double A3_11461 = ({ double t12635 = ({ double t12632 = (num(f3_11456) - num(b_11454)); std::atan2(t12632, (num(e_11455) - num(a2_11453))); }); (t12635 + ({ double t12634 = (truthy(double(i32(v_11459) & i32(1.0))) ? 1.0 : (-1.0)); (t12634 * (0.35 + (0.5 * num(({ const Value t12633[] = {j_11458, Value(v_11459), Value(6.0)}; call(G.hash_29, undefined, t12633, uint32_t(3)); }))))); })); }); double R3_11462 = (0.035 + (0.045 * num(({ const Value t12636[] = {j_11458, Value(v_11459), Value(7.0)}; call(G.hash_29, undefined, t12636, uint32_t(3)); })))); Value p_11463 = add(a2_11453, Value(((num(e_11455) - num(a2_11453)) * u_11460))); Value w2_11464 = add(b_11454, Value(((num(f3_11456) - num(b_11454)) * u_11460)));
(void)({ const Value t12637 = c2_11420; ({ const Value t12638[] = {add(X_11428, Value((num(p_11463) * T4_11425))), Value((num(Y_11429) - (num(w2_11464) * T4_11425)))}; invoke(t12637, NM(139), SITE(8138), t12638, uint32_t(2)); }); });
(void)({ const Value t12639 = c2_11420; ({ const Value t12640[] = {add(X_11428, Value((num(add(p_11463, Value((std::cos(A3_11461) * R3_11462)))) * T4_11425))), Value((num(Y_11429) - (num(add(w2_11464, Value((std::sin(A3_11461) * R3_11462)))) * T4_11425)))}; invoke(t12639, NM(138), SITE(8139), t12640, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 28710
Value w943(const Call& c) { (void)c;     Value a2_11803 = c[0]; 
return ({ const Value t14561 = a2_11803; ({ const Value t14562[] = {Value(1.0)}; invoke(t14561, NM(892), SITE(9315), t14562, uint32_t(1)); }); });
}
// function 29062
Value w1000(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];   
return ({ const Value t15367 = S37_11923; ({ const Value t15368[] = {({ const Value t15369 = S37_11923; ({ const Value t15370[] = {TX(670), TX(660), TX(16), TX(652)}; invoke(t15369, NM(887), SITE(9865), t15370, uint32_t(4)); }); }), TX(35)}; invoke(t15367, NM(888), SITE(9866), t15368, uint32_t(2)); }); });
}
// function 29080
Value w1008(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];   
return ({ const Value t15443 = S37_11936; ({ const Value t15444[] = {({ const Value t15445 = S37_11936; ({ const Value t15446[] = {TX(699), made(SHAPE(200), {TX(974), TX(1037), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15445, NM(877), SITE(9906), t15446, uint32_t(2)); }); }), TX(35)}; invoke(t15443, NM(888), SITE(9907), t15444, uint32_t(2)); }); });
}
// function 29287
static Sleeper g1037(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11999 = c[0]; 
Value a2_12000 = ({ const Value t15875 = S37_11999; ({ const Value t15876[] = {({ Obj* t15877 = object(3); copyInto(t15877, ({ const Value t15878 = S37_11999; ({ const Value t15879[] = {TX(699)}; invoke(t15878, NM(877), SITE(10161), t15879, uint32_t(1)); }); })); t15877->put(NM(102), TX(818)); t15877->put(NM(103), TX(1099)); Value{t15877}; }), TX(35)}; invoke(t15875, NM(888), SITE(10162), t15876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15880 = a2_12000; ({ const Value t15881[] = {get(S37_11999, NM(0), SITE(10163)), get(S37_11999, NM(74), SITE(10164))}; invoke(t15880, NM(886), SITE(10165), t15881, uint32_t(2)); }); })});
Value l_12001 = ({ const Value t15882[] = {S37_11999, listed({TX(925), TX(867), TX(702)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_923, undefined, t15882, uint32_t(5)); });
(void)({ const Value t15883 = S37_11999; ({ const Value t15884[] = {({ const Value t15885 = a2_12000; ({ const Value t15886[] = {TX(1100), Value(16.0), made(SHAPE(92), {TX(1101)})}; invoke(t15885, NM(890), SITE(10166), t15886, uint32_t(3)); }); })}; invoke(t15883, NM(283), SITE(10167), t15884, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15887 = S37_11999; ({ Arr* t15888 = array(1); spread(t15888, ({ const Value t15889 = l_12001; ({ const Value t15890[] = {Value(function(w1038, "", 2, {S37_11999}, 2))}; invoke(t15889, NM(41), SITE(10168), t15890, uint32_t(1)); }); })); const Value t15888r = invoke(t15887, NM(232), SITE(10169), t15888->a, uint32_t(t15888->n)); keep(t15888); t15888r; }); })});
(void)({ const Value t15891 = l_12001; ({ const Value t15892[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t15891, NM(12), SITE(10170), t15892, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15893 = S37_11999; ({ Arr* t15894 = array(1); spread(t15894, ({ const Value t15895 = l_12001; ({ const Value t15896[] = {Value(function(w1040, "", 1, {S37_11999}, 2))}; invoke(t15895, NM(41), SITE(10171), t15896, uint32_t(1)); }); })); const Value t15894r = invoke(t15893, NM(232), SITE(10172), t15894->a, uint32_t(t15894->n)); keep(t15894); t15894r; }); })});
(void)({ const Value t15897 = ({ 0.0; undefined; }); set(a2_12000, NM(10), t15897, SITE(10173)); t15897; });
(void)({ const Value t15898 = S37_11999; ({ const Value t15899[] = {TX(1101), get(S37_11999, NM(0), SITE(10174)), get(S37_11999, NM(74), SITE(10175))}; invoke(t15898, NM(895), SITE(10176), t15899, uint32_t(3)); }); });
(void)({ const Value t15900 = S37_11999; ({ const Value t15901[] = {TX(948), Value((-20.0)), a2_12000}; invoke(t15900, NM(870), SITE(10177), t15901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15902 = S37_11999; ({ Arr* t15903 = array(2); t15903->push(({ const Value t15904 = a2_12000; ({ const Value t15905[] = {TX(907), Value(2.0)}; invoke(t15904, NM(890), SITE(10178), t15905, uint32_t(2)); }); })); spread(t15903, ({ const Value t15906 = l_12001; ({ const Value t15907[] = {Value(function(w1041, "", 1, {}, 2))}; invoke(t15906, NM(41), SITE(10179), t15907, uint32_t(1)); }); })); const Value t15903r = invoke(t15902, NM(232), SITE(10180), t15903->a, uint32_t(t15903->n)); keep(t15903); t15903r; }); })});
(void)({ const Value t15908 = S37_11999; ({ const Value t15909[] = {TX(939), Value((-16.0)), element(l_12001, 0.0)}; invoke(t15908, NM(870), SITE(10181), t15909, uint32_t(3)); }); });
(void)({ const Value t15912 = ({ const Value t15910 = get(S37_11999, NM(156), SITE(10182)); ({ const Value t15911[] = {Value(function(w1042, "", 1, {}, 2))}; invoke(t15910, NM(4), SITE(10183), t15911, uint32_t(1)); }); }); ({ const Value t15913[] = {Value(function(w1043, "", 1, {}, 2))}; invoke(t15912, NM(12), SITE(10184), t15913, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15914 = a2_12000; ({ const Value t15915[] = {TX(889), Value(2.4)}; invoke(t15914, NM(890), SITE(10185), t15915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15916 = S37_11999; ({ Arr* t15917 = array(2); t15917->push(({ const Value t15918 = a2_12000; ({ const Value t15919[] = {Value((-1.0))}; invoke(t15918, NM(892), SITE(10186), t15919, uint32_t(1)); }); })); spread(t15917, ({ const Value t15920 = l_12001; ({ const Value t15921[] = {Value(function(w1044, "", 1, {}, 2))}; invoke(t15920, NM(41), SITE(10187), t15921, uint32_t(1)); }); })); const Value t15917r = invoke(t15916, NM(232), SITE(10188), t15917->a, uint32_t(t15917->n)); keep(t15917); t15917r; }); })});
co_return undefined;
}
Value w1037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30175
static Sleeper g1134(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12219 = c[0]; 
Value a2_12220 = ({ const Value t17762 = S37_12219; ({ const Value t17763[] = {({ Obj* t17764 = object(5); copyInto(t17764, ({ const Value t17765 = S37_12219; ({ const Value t17766[] = {TX(653)}; invoke(t17765, NM(877), SITE(11495), t17766, uint32_t(1)); }); })); t17764->put(NM(113), Value(1.0)); t17764->put(NM(240), Value(1.0)); t17764->put(NM(111), Value(1.0)); t17764->put(NM(631), Value(1.0)); Value{t17764}; }), TX(35)}; invoke(t17762, NM(888), SITE(11496), t17763, uint32_t(2)); }); }); Value g_12221 = ({ const Value t17767 = S37_12219; ({ const Value t17768[] = {TX(977), a2_12220, made(SHAPE(137), {Value(0.55)})}; invoke(t17767, NM(889), SITE(11497), t17768, uint32_t(3)); }); });
(void)({ const Value t17769 = TX(675); set(a2_12220, NM(10), t17769, SITE(11498)); t17769; });
(void)(co_await Each{({ const Value t17770 = a2_12220; ({ const Value t17771[] = {get(S37_12219, NM(0), SITE(11499)), get(S37_12219, NM(74), SITE(11500)), made(SHAPE(169), {Value(0.9)})}; invoke(t17770, NM(886), SITE(11501), t17771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17772 = a2_12220; ({ const Value t17773[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(675)})}; invoke(t17772, NM(890), SITE(11502), t17773, uint32_t(3)); }); })});
(void)({ const Value t17774 = S37_12219; ({ const Value t17775[] = {TX(917), Value((-10.0)), a2_12220}; invoke(t17774, NM(870), SITE(11503), t17775, uint32_t(3)); }); });
Value b_12222 = ({ const Value t17776 = S37_12219; ({ const Value t17777[] = {TX(665), TX(32)}; invoke(t17776, NM(888), SITE(11504), t17777, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17778 = b_12222; ({ const Value t17779[] = {add(get(S37_12219, NM(0), SITE(11505)), Value(2.4)), get(S37_12219, NM(74), SITE(11506))}; invoke(t17778, NM(886), SITE(11507), t17779, uint32_t(2)); }); })});
(void)({ const Value t17780 = S37_12219; ({ const Value t17781[] = {TX(967), Value((-12.0)), b_12222}; invoke(t17780, NM(870), SITE(11508), t17781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17782 = S37_12219; ({ const Value t17783[] = {({ const Value t17784 = b_12222; ({ const Value t17785[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17784, NM(890), SITE(11509), t17785, uint32_t(3)); }); }), ({ const Value t17786 = a2_12220; ({ const Value t17787[] = {TX(940), Value(2.0)}; invoke(t17786, NM(890), SITE(11510), t17787, uint32_t(2)); }); })}; invoke(t17782, NM(232), SITE(11511), t17783, uint32_t(2)); }); })});
(void)({ const bool t17788 = true; set(g_12221, NM(891), Value(t17788), SITE(11512)); t17788; });
(void)(co_await Each{({ const Value t17789 = g_12221; ({ const Value t17790[] = {add(get(S37_12219, NM(0), SITE(11513)), Value(1.5)), Value((num(get(S37_12219, NM(74), SITE(11514))) - 0.1)), made(SHAPE(169), {Value(1.6)})}; invoke(t17789, NM(886), SITE(11515), t17790, uint32_t(3)); }); })});
(void)({ const Value t17791 = S37_12219; ({ const Value t17792[] = {({ const Value t17793 = b_12222; ({ const Value t17794[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17793, NM(892), SITE(11516), t17794, uint32_t(2)); }); })}; invoke(t17791, NM(283), SITE(11517), t17792, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17795 = a2_12220; ({ const Value t17796[] = {TX(712), Value(2.4)}; invoke(t17795, NM(890), SITE(11518), t17796, uint32_t(2)); }); })});
(void)({ const Value t17797 = S37_12219; ({ const Value t17798[] = {TX(713), Value((-12.0)), a2_12220}; invoke(t17797, NM(870), SITE(11519), t17798, uint32_t(3)); }); });
(void)({ const bool t17799 = false; set(g_12221, NM(891), Value(t17799), SITE(11520)); t17799; });
if (({ Value t17800 = get(get(S37_12219, NM(897), SITE(11521)), NM(826), SITE(11522)); !equal(t17800, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t17801 = S37_12219; ({ const Value t17802[] = {({ const Value t17803 = Value(function(w1135, "", 0, {S37_12219}, 0)); call(t17803, undefined, nullptr, uint32_t(0)); })}; invoke(t17801, NM(283), SITE(11523), t17802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17804 = a2_12220; ({ const Value t17805[] = {Value(14.0), made(SHAPE(228), {Value(false)})}; invoke(t17804, NM(331), SITE(11524), t17805, uint32_t(2)); }); })});
(void)({ const Value t17806 = TX(675); set(a2_12220, NM(10), t17806, SITE(11525)); t17806; });
}
}
(void)(co_await Each{({ const Value t17807 = a2_12220; ({ const Value t17808[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t17807, NM(892), SITE(11526), t17808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17809 = S37_12219; ({ const Value t17810[] = {Value(12.0)}; invoke(t17809, NM(822), SITE(11527), t17810, uint32_t(1)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30643
Value w1188(const Call& c) { (void)c;   const Value a2_12353 = c.fn->held_()[0];  Value q2_12357 = c[0]; 
return Value((({ Value t18635 = get(q2_12357, NM(0), SITE(12057)); less(t18635, get(a2_12353, NM(0), SITE(12058)), 1); }) && !truthy(get(q2_12357, NM(825), SITE(12059)))));
}
// function 33044
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12837 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t21621 = a2_12837; ({ const Value t21622[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21621, NM(890), SITE(13971), t21622, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21623 = a2_12837; ({ const Value t21624[] = {Value((-1.0)), G.slow2_948}; invoke(t21623, NM(892), SITE(13972), t21624, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33158
static Sleeper g1354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12873 = c[0]; 
Value a2_12874 = ({ const Value t21890 = S37_12873; ({ const Value t21891[] = {TX(1260), Value((num(element(get(S37_12873, NM(288), SITE(14154)), 0.0)) - 2.0)), get(S37_12873, NM(74), SITE(14155)), made(SHAPE(171), {Value(1.0)})}; invoke(t21890, NM(895), SITE(14156), t21891, uint32_t(4)); }); }); Value b_12875 = ({ const Value t21892 = S37_12873; ({ const Value t21893[] = {TX(1260), add(element(get(S37_12873, NM(288), SITE(14157)), 1.0), Value(2.0)), add(get(S37_12873, NM(74), SITE(14158)), Value(0.06)), made(SHAPE(255), {Value((-1.0)), TX(1312)})}; invoke(t21892, NM(895), SITE(14159), t21893, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21894 = S37_12873; ({ const Value t21895[] = {({ const Value t21896 = S37_12873; ({ const Value t21897[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14160))) - 0.55)), Value(1.3)}; invoke(t21896, NM(937), SITE(14161), t21897, uint32_t(3)); }); }), ({ const Value t21898 = S37_12873; ({ const Value t21899[] = {b_12875, add(get(S37_12873, NM(0), SITE(14162)), Value(0.55)), Value(1.3)}; invoke(t21898, NM(937), SITE(14163), t21899, uint32_t(3)); }); })}; invoke(t21894, NM(232), SITE(14164), t21895, uint32_t(2)); }); })});
{ double i_12876 = 0.0;
for (; ({ double t21903 = i_12876; less(Value(t21903), ({ const Value t21901 = S37_12873; ({ const Value t21902[] = {Value(2.0), Value(3.0)}; invoke(t21901, NM(887), SITE(14165), t21902, uint32_t(2)); }); }), 0); }); (i_12876 = (i_12876 + 1.0))) {
{
(void)(co_await Each{({ const Value t21904 = S37_12873; ({ const Value t21905[] = {Value(0.7)}; invoke(t21904, NM(822), SITE(14166), t21905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21906 = S37_12873; ({ const Value t21907[] = {({ const Value t21908 = S37_12873; ({ const Value t21909[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14167))) - 0.8)), Value(0.8), Value(true)}; invoke(t21908, NM(937), SITE(14168), t21909, uint32_t(4)); }); }), ({ const Value t21910 = S37_12873; ({ const Value t21911[] = {b_12875, add(get(S37_12873, NM(0), SITE(14169)), Value(0.8)), Value(0.8), Value(true)}; invoke(t21910, NM(937), SITE(14170), t21911, uint32_t(4)); }); })}; invoke(t21906, NM(232), SITE(14171), t21907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21912 = S37_12873; ({ const Value t21913[] = {Value(0.5)}; invoke(t21912, NM(822), SITE(14172), t21913, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21914 = S37_12873; ({ const Value t21915[] = {({ const Value t21916 = S37_12873; ({ const Value t21917[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14173))) - 0.5)), Value(0.8)}; invoke(t21916, NM(937), SITE(14174), t21917, uint32_t(3)); }); }), ({ const Value t21918 = S37_12873; ({ const Value t21919[] = {b_12875, add(get(S37_12873, NM(0), SITE(14175)), Value(0.5)), Value(0.8)}; invoke(t21918, NM(937), SITE(14176), t21919, uint32_t(3)); }); })}; invoke(t21914, NM(232), SITE(14177), t21915, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21920 = S37_12873; ({ const Value t21921[] = {Value(1.4)}; invoke(t21920, NM(822), SITE(14178), t21921, uint32_t(1)); }); })});
(void)({ const double t21922 = (num(get(S37_12873, NM(74), SITE(14179))) - 0.2); set(b_12875, NM(74), Value(t21922), SITE(14180)); t21922; });
(void)(co_await Each{({ const Value t21923 = S37_12873; ({ const Value t21924[] = {b_12875, Value((num(element(get(S37_12873, NM(288), SITE(14181)), 0.0)) - 2.0)), Value(1.3)}; invoke(t21923, NM(937), SITE(14182), t21924, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21925 = S37_12873; ({ const Value t21926[] = {Value(0.4)}; invoke(t21925, NM(822), SITE(14183), t21926, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21927 = S37_12873; ({ const Value t21928[] = {a2_12874, add(element(get(S37_12873, NM(288), SITE(14184)), 1.0), Value(2.0)), Value(1.3)}; invoke(t21927, NM(937), SITE(14185), t21928, uint32_t(3)); }); })});
(void)({ const bool t21930 = ({ const bool t21929 = true; set(b_12875, NM(896), Value(t21929), SITE(14186)); t21929; }); set(a2_12874, NM(896), Value(t21930), SITE(14187)); t21930; });
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33538
Value w1406(const Call& c) { (void)c;   const Value last3_13067 = c.fn->held_()[0];  Value q2_13094 = c[0]; 
return Value(((num(q2_13094) * num(last3_13067)) < 0.0));
}
// function 37396
Value w1460(const Call& c) { (void)c;     Value q2_13476 = c[0]; 
return element(q2_13476, 1.0);
}
// function 41173
Value w1543(const Call& c) { (void)c;     Value e_14213 = c[0]; 
return element(e_14213, 1.0);
}
// put5 41307
Value f1561(Value q2_14326, Value f3_14327, Value w_14328, Value al_14329, Value base9_14283, Value ctx_14255, Value P14_14272, Value grey_14294, Value edge5_14288, Value ink_14274, double u_14281) { Globals& G = *now_; 
if (!truthy(q2_14326)) {
return undefined;
}
if (truthy(f3_14327)) {
{
(void)({ const Value t25253 = base9_14283; set(ctx_14255, NM(151), t25253, SITE(16666)); t25253; });
(void)({ const Value t25254 = f3_14327; set(ctx_14255, NM(49), t25254, SITE(16667)); t25254; });
(void)({ const Value t25255 = ctx_14255; ({ const Value t25256[] = {q2_14326}; invoke(t25255, NM(134), SITE(16668), t25256, uint32_t(1)); }); });
}
}
if (truthy(w_14328)) {
{
(void)f1560(w_14328, al_14329, u_14281, ctx_14255, base9_14283);
(void)({ const Value t25257 = (truthy(P14_14272) ? (((equal(q2_14326, G.hat_1109) || equal(q2_14326, G.visor_1110)) || equal(q2_14326, G.peak2_1111)) ? grey_14294 : edge5_14288) : ink_14274); set(ctx_14255, NM(131), t25257, SITE(16669)); t25257; });
(void)({ const Value t25258 = ctx_14255; ({ const Value t25259[] = {q2_14326}; invoke(t25258, NM(136), SITE(16670), t25259, uint32_t(1)); }); });
}
}
return undefined;
}
// function 43964
Value w1745(const Call& c) { (void)c;     Value q2_15416 = c[0]; 
return Value((f1734(q2_15416) + 0.6));
}
// deep4 45929
Value f1808(double i_16472, Value z_16441, Value H5_16438, Value land_16454, double G14_16459, double zz_16457) { 
Value id_16473 = glue({TX(1604), z_16441, TX(102), Value(i_16472)});
Value q2_16474 = ({ const Value t29518 = get(H5_16438, NM(1212), SITE(19302)); ({ const Value t29519[] = {id_16473}; invoke(t29518, NM(147), SITE(19303), t29519, uint32_t(1)); }); });
if (({ Value t29520 = q2_16474; equal(t29520, ({ 0.0; undefined; })); })) {
{
(void)(q2_16474 = Value(1000000000.0));
{ double e_16475 = (-2.0);
for (; (e_16475 <= 2.0); (e_16475 = (e_16475 + 1.0))) {
(void)(q2_16474 = Value(({ Value t29524 = q2_16474; Jmin(num(t29524), num(({ const Value t29522 = land_16454; ({ const Value t29523[] = {Value(((i_16472 + (e_16475 * 0.22)) * G14_16459)), Value(zz_16457)}; invoke(t29522, NM(6), SITE(19304), t29523, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29525 = get(H5_16438, NM(1212), SITE(19305)); ({ const Value t29526[] = {id_16473, q2_16474}; invoke(t29525, NM(150), SITE(19306), t29526, uint32_t(2)); }); });
}
}
return q2_16474;
}
// function 47542
Value w1830(const Call& c) { (void)c;     Value a2_16572 = c[0]; Value b_16573 = c[1]; 
return (({ Value t29665 = element(b_16573, 0.0); less(t29665, element(a2_16572, 0.0), 1); }) ? b_16573 : a2_16572);
}
// lightning 49783
Value f1870(Value world_17083, Value land_17084, Value time_17085, Value here3_17086) { 
double often_17087 = (({ Value t30618 = get(here3_17086, NM(1170), SITE(19802)); !equal(t30618, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17086, NM(1170), SITE(19798)))) : ((less(get(here3_17086, NM(69), SITE(19800)), Value(0.75), 0) || less(get(here3_17086, NM(70), SITE(19801)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17086, NM(69), SITE(19799))) - 0.55))));
if ((often_17087 <= 0.0)) {
return null;
}
double n3_17088 = std::floor((num(time_17085) / 11.0));
if (less(f1871(1300.0, world_17083, n3_17088), Value(often_17087), 1)) {
return null;
}
double u_17090 = ({ double t30619 = (num(time_17085) - (n3_17088 * 11.0)); (t30619 - (9.0 * num(f1871(1301.0, world_17083, n3_17088)))); });
if (((u_17090 < 0.0) || (u_17090 > 0.55))) {
return null;
}
double dist_17091 = (700.0 + (7000.0 * Jpow(num(f1871(1302.0, world_17083, n3_17088)), 1.4)));
if (!equal(get(land_17084, NM(1301), SITE(19803)), Value(n3_17088))) {
{
(void)({ const double t30620 = n3_17088; set(land_17084, NM(1301), Value(t30620), SITE(19804)); t30620; });
(void)({ const Value t30623 = ({ const Value t30622 = land_17084; Value t30621 = get(t30622, NM(1299), SITE(19805)); if (!truthy(t30621)) { t30621 = Value(array()); set(t30622, NM(1299), t30621, SITE(19806)); } t30621; }); ({ const Value t30624[] = {made(SHAPE(331), {TX(1616), Value(dist_17091), Value(((num(f1871(1303.0, world_17083, n3_17088)) * 1.6) - 0.8))})}; invoke(t30623, NM(5), SITE(19807), t30624, uint32_t(1)); }); });
}
}
return made(SHAPE(332), {f1871(1303.0, world_17083, n3_17088), Value(dist_17091), Value((std::exp(((-u_17090) * 7.0)) * (((u_17090 > 0.12) && (u_17090 < 0.2)) ? 0.25 : 1.0))), Value(n3_17088)});
}
// function 50764
Value w1900(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32530 = c2_17093->v; invoke(t32530, NM(134), SITE(21136), nullptr, uint32_t(0)); });
}
// top2 52554
double f2013(double X_18492, Value world_17095, Box* white2_17140) { Globals& G = *now_; 
Value h5_18493 = ({ const Value t35131 = world_17095; ({ const Value t35132[] = {Value(X_18492)}; invoke(t35131, NM(338), SITE(22622), t35132, uint32_t(1)); }); }); double high4_18494 = ({ double t35137 = ({ Value t35136 = ({ const Value t35133[] = {h5_18493, Value(1500.0), Value(2150.0)}; call(G.ease_28, undefined, t35133, uint32_t(3)); }); (num(t35136) * num(({ const Value t35134[] = {({ const Value t35135[] = {get(world_17095, NM(72), SITE(22623)), Value(830.0), Value((X_18492 / 700.0))}; call(G.noise_30, undefined, t35135, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t35134, uint32_t(3)); }))); }); (t35137 * (less(white2_17140->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t35142 = (({ double t35140 = (0.32 + (0.22 * num(({ const Value t35138[] = {get(world_17095, NM(72), SITE(22624)), Value(831.0), Value((X_18492 / 7.0))}; call(G.noise_30, undefined, t35138, uint32_t(3)); })))); (t35140 + (0.1 * num(({ const Value t35139[] = {get(world_17095, NM(72), SITE(22625)), Value(832.0), Value((X_18492 / 1.7))}; call(G.noise_30, undefined, t35139, uint32_t(3)); })))); }) * num(white2_17140->v)); (t35142 + (high4_18494 * (1.7 + (0.25 * num(({ const Value t35141[] = {get(world_17095, NM(72), SITE(22626)), Value(833.0), Value((X_18492 / 60.0))}; call(G.noise_30, undefined, t35141, uint32_t(3)); })))))); });
}
// rail2 52678
Value f2034(Value a2_18574, Value b_18575, Value z__18576, Value up__18577, Value alpha_18578, Value tip2_18579, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* c2_17093, Box* along3_17294, Box* PX_17125, Box* PY_17126, Value world_17095, Box* L2_17146, Box* pale2_17181, Box* smear_17187, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
(void)(a2_18574 = Value(Jmax(num(a2_18574), num(X02_17221->v))));
(void)(b_18575 = Value(Jmin(num(b_18575), num(X12_17222->v))));
if (({ Value t35341 = b_18575; less(t35341, a2_18574, 2); })) {
return undefined;
}
Value zf_18580 = (equal(Value(kindOf(z__18576)), TX(96)) ? z__18576 : Value(function(w2035, "", 0, {z__18576}, 2))); Value z_18581 = ({ const Value t35342[] = {Value((num(({ Value t35343 = a2_18574; add(t35343, b_18575); })) / 2.0))}; call(zf_18580, undefined, t35342, uint32_t(1)); }); Value up6_18582 = up__18577; double m3_18584 = (num(f3_17114->v) / num(add(z_18581, dz_17106->v)));
(void)({ const Value t35344 = c2_17093->v; invoke(t35344, NM(132), SITE(22735), nullptr, uint32_t(0)); });
Value XS_18585 = ({ Value t35345 = a2_18574; f2004(t35345, b_18575, Value(3.0)); }); double n3_18586 = (num(lengthOf(XS_18585, SITE(22736))) - 1.0);
{ double i_18590 = 0.0;
for (; (i_18590 <= n3_18586); (i_18590 = (i_18590 + 1.0))) {
{
Value X_18591 = element(XS_18585, i_18590);
(void)({ const Value t35347 = c2_17093->v; const Value t35348 = element(t35347, (truthy(i_18590) ? TX(87) : TX(88))); ({ const Value t35349[] = {f2094(X_18591, ({ const Value t35350[] = {X_18591}; call(zf_18580, undefined, t35350, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ double t35355 = (num(({ Value t35353 = ({ const Value t35351 = world_17095; ({ const Value t35352[] = {X_18591}; invoke(t35351, NM(338), SITE(22737), t35352, uint32_t(1)); }); }); add(t35353, Value(f2036(X_18591, up__18577, tip2_18579))); })) - 0.16); f2095(Value(t35355), ({ const Value t35354[] = {X_18591}; call(zf_18580, undefined, t35354, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))}; call(t35348, t35347, t35349, uint32_t(2)); }); });
}
} }
Value steel_18587 = ({ const Value t35356[] = {({ const Value t35357 = L2_17146->v; ({ const Value t35358[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t35357, NM(229), SITE(22738), t35358, uint32_t(1)); }); }), pale2_17181->v, Value(0.3)}; call(G.mixc_1313, undefined, t35356, uint32_t(3)); });
(void)({ Value t35362 = c2_17093->v; ({ const Value t35361 = ({ const Value t35359[] = {({ const Value t35360[] = {steel_18587, G.BLACK6_1389, Value(0.22)}; call(G.mixc_1313, undefined, t35360, uint32_t(3)); }), alpha_18578}; call(G.css_1312, undefined, t35359, uint32_t(2)); }); set(t35362, NM(131), t35361, SITE(22739)); t35361; }); });
(void)({ const double t35363 = Jmax(1.2, (0.31 * m3_18584)); set(c2_17093->v, NM(135), Value(t35363), SITE(22740)); t35363; });
(void)({ const Value t35364 = c2_17093->v; invoke(t35364, NM(136), SITE(22741), nullptr, uint32_t(0)); });
if ((m3_18584 > 5.0)) {
{
(void)({ Value t35367 = c2_17093->v; ({ const Value t35366 = ({ const Value t35365[] = {steel_18587, alpha_18578}; call(G.css_1312, undefined, t35365, uint32_t(2)); }); set(t35367, NM(131), t35366, SITE(22742)); t35366; }); });
(void)({ const Value t35368 = c2_17093->v; invoke(t35368, NM(54), SITE(22743), nullptr, uint32_t(0)); });
for (Walk t35369(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t35369.next();) { const Value t35370 = listOf(t35369.now()); Value e_18592 = element(t35370, 0.0); Value w2_18593 = element(t35370, 1.0);
{
(void)({ const Value t35371 = c2_17093->v; ({ const Value t35372[] = {Value(0.0), Value((num(e_18592) * m3_18584))}; invoke(t35371, NM(153), SITE(22744), t35372, uint32_t(2)); }); });
(void)({ Value t35374 = c2_17093->v; ({ const double t35373 = (num(w2_18593) * m3_18584); set(t35374, NM(135), Value(t35373), SITE(22745)); t35373; }); });
(void)({ const Value t35375 = c2_17093->v; invoke(t35375, NM(136), SITE(22746), nullptr, uint32_t(0)); });
(void)({ const Value t35376 = c2_17093->v; ({ const Value t35377[] = {Value(0.0), Value(((-num(e_18592)) * m3_18584))}; invoke(t35376, NM(153), SITE(22747), t35377, uint32_t(2)); }); });
}
}
(void)({ const Value t35378 = c2_17093->v; invoke(t35378, NM(61), SITE(22748), nullptr, uint32_t(0)); });
}
}
double fade2_18588 = (1.0 - num(({ const Value t35379[] = {Value((num(smear_17187->v) / 2.2))}; call(G.clamp_25, undefined, t35379, uint32_t(1)); })));
if ((fade2_18588 > 0.03)) {
{
(void)({ const Value t35380 = c2_17093->v; invoke(t35380, NM(132), SITE(22749), nullptr, uint32_t(0)); });
{ double X_18594 = (std::ceil((num(a2_18574) / 4.0)) * 4.0);
for (; ({ double t35382 = X_18594; less(Value(t35382), b_18575, 0); }); (void)(X_18594 = (X_18594 + 4.0))) {
{
Value H5_18595 = ({ const Value t35383 = world_17095; ({ const Value t35384[] = {Value(X_18594)}; invoke(t35383, NM(338), SITE(22750), t35384, uint32_t(1)); }); }); Value x_18596 = ({ double t35386 = X_18594; f2094(Value(t35386), ({ const Value t35385[] = {Value(X_18594)}; call(zf_18580, undefined, t35385, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106); });
(void)({ const Value t35387 = c2_17093->v; ({ const Value t35388[] = {x_18596, Value(f2095(H5_18595, ({ const Value t35389[] = {Value(X_18594)}; call(zf_18580, undefined, t35389, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35387, NM(139), SITE(22751), t35388, uint32_t(2)); }); });
(void)({ const Value t35390 = c2_17093->v; ({ const Value t35391[] = {x_18596, Value(({ Value t35393 = add(H5_18595, Value(Jmax(0.0, f2036(Value(X_18594), up__18577, tip2_18579)))); f2095(t35393, ({ const Value t35392[] = {Value(X_18594)}; call(zf_18580, undefined, t35392, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35390, NM(138), SITE(22752), t35391, uint32_t(2)); }); });
}
} }
(void)({ Value t35399 = c2_17093->v; ({ const Value t35398 = ({ const Value t35394[] = {({ const Value t35395[] = {({ const Value t35396 = L2_17146->v; ({ const Value t35397[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t35396, NM(229), SITE(22753), t35397, uint32_t(1)); }); }), pale2_17181->v, Value(0.25)}; call(G.mixc_1313, undefined, t35395, uint32_t(3)); }), Value((num(alpha_18578) * fade2_18588))}; call(G.css_1312, undefined, t35394, uint32_t(2)); }); set(t35399, NM(131), t35398, SITE(22754)); t35398; }); });
(void)({ const double t35400 = Jmax(0.8, (0.1 * m3_18584)); set(c2_17093->v, NM(135), Value(t35400), SITE(22755)); t35400; });
(void)({ const Value t35401 = c2_17093->v; invoke(t35401, NM(136), SITE(22756), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2034(const Call& c) { (void)c; Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17095 = c.fn->held_()[8]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2034(c[0], c[1], c[2], c[3], c[4], c[5], X02_17221, X12_17222, f3_17114, dz_17106, c2_17093, along3_17294, PX_17125, PY_17126, world_17095, L2_17146, pale2_17181, smear_17187, carX_17120, s2_17116, yh_17122, H0_17119)); }
// function 58910
Value w2353(const Call& c) { (void)c;     Value q2_20589 = c[0]; 
return Value((equal(get(q2_20589, NM(9), SITE(25291)), TX(97)) && !truthy(get(q2_20589, NM(1115), SITE(25292)))));
}
// r 58915
Value f2358(Value n3_20615, Value sd_20583, Value zr_20581, Box* g_20607) { Globals& G = *now_; 
return ({ const Value t39418[] = {sd_20583, add(add(Value(1840.0), n3_20615), zr_20581), g_20607->v}; call(G.hash_29, undefined, t39418, uint32_t(3)); });
}
Value w2358(const Call& c) { (void)c; const Value sd_20583 = c.fn->held_()[0]; const Value zr_20581 = c.fn->held_()[1]; Box* g_20607 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2358(c[0], sd_20583, zr_20581, g_20607)); }
// trail 66415
Value f2510(Value K_21654, Value o_21655, Value x_21656, Value y_21657, Value m3_21658, Value z_21659) { Globals& G = *now_; 
double v_21660 = std::fabs(num(({ const Value t41807 = get(o_21655, NM(141), SITE(26774)); truthy(t41807) ? t41807 : Value(0.0); })));
if ((((v_21660 < 4.0) || less(get(get(K_21654, NM(91), SITE(26775)), NM(463), SITE(26776)), Value(0.3), 1)) || equal(get(o_21655, NM(107), SITE(26777)), TX(1826)))) {
return undefined;
}
if (!equal(get(({ const Value t41808 = get(K_21654, NM(90), SITE(26778)); ({ const Value t41809[] = {get(o_21655, NM(81), SITE(26779)), get(get(K_21654, NM(92), SITE(26780)), NM(93), SITE(26781))}; invoke(t41808, NM(6), SITE(26782), t41809, uint32_t(2)); }); }), NM(458), SITE(26783)), TX(180))) {
return undefined;
}
const Value t41810 = K_21654; needObject(t41810); Value c2_21661 = get(t41810, NM(99), SITE(26784)); Value css11_21662 = get(t41810, NM(188), SITE(26785)); Value mixc12_21663 = get(t41810, NM(189), SITE(26786)); Value L2_21664 = get(t41810, NM(190), SITE(26787)); Value dir_21665 = ({ const Value t41811 = get(o_21655, NM(85), SITE(26788)); truthy(t41811) ? t41811 : Value(1.0); }); Value k_21666 = ({ const Value t41812[] = {Value(((v_21660 - 4.0) / 18.0))}; call(G.clamp_25, undefined, t41812, uint32_t(1)); }); double rear2_21667 = ({ Value t41814 = get(o_21655, NM(81), SITE(26789)); (num(t41814) - ((num(dir_21665) * num(({ const Value t41813 = get(o_21655, NM(11), SITE(26790)); truthy(t41813) ? t41813 : Value(4.0); }))) * 0.4)); }); double step3_21668 = (0.85 + (0.35 * num(k_21666))); double life_21669 = (1.1 + (1.6 * num(k_21666))); Value H5_21670 = get(get(K_21654, NM(90), SITE(26791)), NM(338), SITE(26792));
Value col_21671 = ({ const Value t41815[] = {({ const Value t41816[] = {get(K_21654, NM(336), SITE(26793)), get(L2_21664, NM(62), SITE(26794)), Value((0.2 * num(get(L2_21664, NM(179), SITE(26795)))))}; call(mixc12_21663, undefined, t41816, uint32_t(3)); }), ({ const Value t41817[] = {get(L2_21664, NM(238), SITE(26796)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L2_21664, NM(223), SITE(26797)))))}; call(mixc12_21663, undefined, t41817, uint32_t(3)); }), Value(0.5)}; call(mixc12_21663, undefined, t41815, uint32_t(3)); }); double n3_21672 = Jmin((truthy(get(o_21655, NM(1115), SITE(26798))) ? 20.0 : 12.0), std::ceil(((v_21660 * life_21669) / step3_21668))); double base9_21673 = std::floor(((rear2_21667 * num(dir_21665)) / step3_21668)); double wind_21674 = (num(({ const Value t41818 = get(get(K_21654, NM(91), SITE(26799)), NM(237), SITE(26800)); truthy(t41818) ? t41818 : Value(0.0); })) * 0.35);
{ double j_21675 = n3_21672;
for (; (j_21675 >= 0.0); (j_21675 = (j_21675 - 1.0))) {
{
double id_21676 = (base9_21673 - j_21675); double X_21677 = ((id_21676 * step3_21668) * num(dir_21665)); double age2_21678 = (((rear2_21667 - X_21677) * num(dir_21665)) / v_21660); double a2_21679 = (age2_21678 / (((n3_21672 * step3_21668) / v_21660) + 0.01));
if (((age2_21678 < 0.0) || (a2_21679 >= 1.0))) {
continue;
}
Value h4_21680 = ({ const Value t41820[] = {Value(double(i32(num(get(o_21655, NM(1), SITE(26801)))) | i32(0.0))), Value(1840.0), Value(id_21676)}; call(G.hash_29, undefined, t41820, uint32_t(3)); }); double r_21681 = ((0.5 + ({ double t41821 = ((1.0 + (1.5 * num(k_21666))) * std::sqrt(age2_21678)); (t41821 * (0.75 + (0.5 * num(h4_21680)))); })) * num(m3_21658)); Value px3_21682 = ({ const Value t41822 = K_21654; ({ const Value t41823[] = {Value((X_21677 + (wind_21674 * age2_21678))), z_21659}; invoke(t41822, NM(260), SITE(26802), t41823, uint32_t(2)); }); }); double py2_21683 = ({ Value t41827 = ({ const Value t41824 = K_21654; ({ const Value t41825[] = {({ const Value t41826[] = {Value(X_21677)}; call(H5_21670, undefined, t41826, uint32_t(1)); }), z_21659}; invoke(t41824, NM(261), SITE(26803), t41825, uint32_t(2)); }); }); (num(t41827) - (r_21681 * (0.45 + (0.3 * num(h4_21680))))); }); double al_21684 = ({ double t41830 = ({ double t41829 = ((0.1 + (0.26 * num(k_21666))) * (1.0 - a2_21679)); (t41829 * num(({ const Value t41828[] = {Value(a2_21679), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t41828, uint32_t(3)); }))); }); (t41830 * (1.0 - (2.5 * num(get(get(K_21654, NM(91), SITE(26804)), NM(463), SITE(26805)))))); });
if ((less(px3_21682, Value((num(get(get(K_21654, NM(204), SITE(26806)), NM(0), SITE(26807))) - r_21681)), 0) || less(px3_21682, add(get(K_21654, NM(264), SITE(26808)), Value(r_21681)), 1))) {
continue;
}
Value g_21685 = ({ const Value t41831 = c2_21661; ({ const Value t41832[] = {px3_21682, Value(py2_21683), Value(0.0), px3_21682, Value(py2_21683), Value(r_21681)}; invoke(t41831, NM(236), SITE(26809), t41832, uint32_t(6)); }); });
(void)({ const Value t41833 = g_21685; ({ const Value t41834[] = {Value(0.0), ({ const Value t41835[] = {col_21671, Value(al_21684)}; call(css11_21662, undefined, t41835, uint32_t(2)); })}; invoke(t41833, NM(226), SITE(26810), t41834, uint32_t(2)); }); });
(void)({ const Value t41836 = g_21685; ({ const Value t41837[] = {Value(0.55), ({ const Value t41838[] = {col_21671, Value((al_21684 * 0.6))}; call(css11_21662, undefined, t41838, uint32_t(2)); })}; invoke(t41836, NM(226), SITE(26811), t41837, uint32_t(2)); }); });
(void)({ const Value t41839 = g_21685; ({ const Value t41840[] = {Value(1.0), ({ const Value t41841[] = {col_21671, Value(0.0)}; call(css11_21662, undefined, t41841, uint32_t(2)); })}; invoke(t41839, NM(226), SITE(26812), t41840, uint32_t(2)); }); });
(void)({ const Value t41842 = g_21685; set(c2_21661, NM(49), t41842, SITE(26813)); t41842; });
(void)({ const Value t41843 = c2_21661; ({ const Value t41844[] = {Value((num(px3_21682) - r_21681)), Value((py2_21683 - r_21681)), Value((r_21681 * 2.0)), Value((r_21681 * 2.0))}; invoke(t41843, NM(235), SITE(26814), t41844, uint32_t(4)); }); });
}
} }
(void)({ listed({x_21656, y_21657}); undefined; });
return undefined;
}
Value w2510(const Call& c) { (void)c;  return Value(f2510(c[0], c[1], c[2], c[3], c[4], c[5])); }
// house3 69602
Value f2626(Value K_22556, Value P14_22557, Value r_22558, Value mat5_22559, Value i_22560, double W6_22561, Value X_22562) { Globals& G = *now_; 
const Value t43601 = K_22556; needObject(t43601); Value L2_22563 = get(t43601, NM(190), SITE(27886)); double fl_22564 = (1.0 + double(i32((Jpow(num(({ const Value t43602[] = {Value(1.0)}; call(r_22558, undefined, t43602, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_22565 = 3.5; double h4_22566 = 3.05; double top2_22567 = (H0_22565 + ((fl_22564 - 1.0) * h4_22566)); Value wall4_22568 = ({ const Value t43603[] = {({ Value t43605 = G.WASH_1956; element(t43605, double(i32((num(({ const Value t43604[] = {Value(2.0)}; call(r_22558, undefined, t43604, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43603, uint32_t(1)); }); Value trim_22569 = ({ const Value t43606[] = {({ Value t43608 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t43608, double(i32((num(({ const Value t43607[] = {Value(3.0)}; call(r_22558, undefined, t43607, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43606, uint32_t(1)); }); Value dark4_22570 = ({ const Value t43609[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_22559, undefined, t43609, uint32_t(1)); }); bool big3_22571 = less(get(P14_22557, NM(191), SITE(27887)), Value(5.0), 1); double t_22572 = Jmod((Jmod(num(get(get(K_22556, NM(92), SITE(27888)), NM(93), SITE(27889))), 24.0) + 24.0), 24.0); bool open10_22573 = ((t_22572 > (5.6 - (1.5 * num(({ const Value t43610[] = {Value(4.0)}; call(r_22558, undefined, t43610, uint32_t(1)); }))))) && (t_22572 < (21.0 + (3.0 * num(({ const Value t43611[] = {Value(5.0)}; call(r_22558, undefined, t43611, uint32_t(1)); })))))); Value col_22574 = ({ Value t43614 = G.NEON3_1911; element(t43614, ({ Value t43613 = G.COLS3_1912; element(t43613, double(i32((num(({ const Value t43612[] = {Value(6.0)}; call(r_22558, undefined, t43612, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_22575 = (W6_22561 + 0.03); double k5_22576 = double(i32((num(({ const Value t43615[] = {Value(26.0)}; call(r_22558, undefined, t43615, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_22564 == 1.0) && less(({ const Value t43616[] = {Value(7.0)}; call(r_22558, undefined, t43616, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t43617 = P14_22557; ({ const Value t43618[] = {Value(0.0), Value(0.0), Value(w_22575), Value(2.8), wall4_22568}; invoke(t43617, NM(204), SITE(27890), t43618, uint32_t(5)); }); });
(void)({ const Value t43619 = P14_22557; ({ const Value t43620[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_22575 - 0.5)), Value(4.6)}), listed({Value((w_22575 + 0.2)), Value(2.6)})}), ({ const Value t43621[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_22559, undefined, t43621, uint32_t(1)); })}; invoke(t43619, NM(203), SITE(27891), t43620, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t43622 = P14_22557; ({ const Value t43623[] = {Value(0.0), Value(0.0), Value(w_22575), Value(top2_22567), wall4_22568}; invoke(t43622, NM(204), SITE(27892), t43623, uint32_t(5)); }); });
(void)({ const Value t43624 = P14_22557; ({ const Value t43625[] = {Value((-0.05)), Value((top2_22567 - 0.1)), Value((w_22575 + 0.1)), Value(0.55), trim_22569}; invoke(t43624, NM(204), SITE(27893), t43625, uint32_t(5)); }); });
if (less(({ const Value t43626[] = {Value(8.0)}; call(r_22558, undefined, t43626, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t43627 = P14_22557; ({ const Value t43628[] = {Value((w_22575 * 0.55)), Value((top2_22567 + 0.45)), Value(1.5), Value(1.1), ({ const Value t43629[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_22559, undefined, t43629, uint32_t(1)); })}; invoke(t43627, NM(204), SITE(27894), t43628, uint32_t(5)); }); });
(void)({ const Value t43630 = P14_22557; ({ const Value t43631[] = {listed({listed({listed({Value((w_22575 * 0.6)), Value(top2_22567)}), listed({Value((w_22575 * 0.6)), Value((top2_22567 + 0.5))})}), listed({listed({Value(((w_22575 * 0.6) + 1.2)), Value(top2_22567)}), listed({Value(((w_22575 * 0.6) + 1.2)), Value((top2_22567 + 0.5))})})})}; invoke(t43630, NM(205), SITE(27895), t43631, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t43632[] = {Value(8.0)}; call(r_22558, undefined, t43632, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t43633 = P14_22557; ({ const Value t43634[] = {listed({listed({Value(0.3), Value((top2_22567 + 0.4))}), listed({Value(0.3), Value((top2_22567 + 2.4))}), listed({Value((w_22575 - 0.4)), Value((top2_22567 + 2.7))}), listed({Value((w_22575 - 0.4)), Value((top2_22567 + 0.4))})}), ({ const Value t43635 = K_22556; ({ const Value t43636[] = {({ const Value t43637 = K_22556; ({ const Value t43638[] = {({ const Value t43639 = L2_22563; ({ const Value t43640[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t43639, NM(229), SITE(27896), t43640, uint32_t(1)); }); }), get(L2_22563, NM(62), SITE(27897)), Value(0.3)}; invoke(t43637, NM(189), SITE(27898), t43638, uint32_t(3)); }); })}; invoke(t43635, NM(188), SITE(27899), t43636, uint32_t(1)); }); })}; invoke(t43633, NM(203), SITE(27900), t43634, uint32_t(2)); }); });
(void)({ const Value t43641 = P14_22557; ({ const Value t43642[] = {listed({listed({Value((-0.2)), Value((top2_22567 + 2.3))}), listed({Value((-0.2)), Value((top2_22567 + 2.5))}), listed({Value(w_22575), Value((top2_22567 + 2.9))}), listed({Value(w_22575), Value((top2_22567 + 2.7))})}), ({ const Value t43643[] = {({ Value t43645 = G.TIN2_1954; element(t43645, double(i32((num(({ const Value t43644[] = {Value(9.0)}; call(r_22558, undefined, t43644, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43643, uint32_t(1)); })}; invoke(t43641, NM(203), SITE(27901), t43642, uint32_t(2)); }); });
}
} else {
(void)({ const Value t43646 = P14_22557; ({ const Value t43647[] = {listed({listed({listed({Value(0.8), Value((top2_22567 + 0.4))}), listed({Value(0.8), Value((top2_22567 + 3.4))})}), listed({listed({Value(0.3), Value((top2_22567 + 3.0))}), listed({Value(1.4), Value((top2_22567 + 3.0))})}), listed({listed({Value(0.4), Value((top2_22567 + 2.6))}), listed({Value(1.3), Value((top2_22567 + 2.6))})})})}; invoke(t43646, NM(205), SITE(27902), t43647, uint32_t(1)); }); });
}
}
}
}
{ double e_22578 = 1.0;
for (; (e_22578 < fl_22564); (e_22578 = (e_22578 + 1.0))) {
{
double y_22579 = (H0_22565 + ((e_22578 - 1.0) * h4_22566)); Value k_22580 = ({ const Value t43649[] = {Value((20.0 + e_22578))}; call(r_22558, undefined, t43649, uint32_t(1)); });
if (less(k_22580, Value(0.55), 0)) {
{
(void)({ const Value t43650 = P14_22557; ({ const Value t43651[] = {Value(0.7), Value((y_22579 + 0.15)), Value((w_22575 - 1.4)), Value(2.35), ({ const Value t43652[] = {K_22556, ({ const Value t43653[] = {Value((30.0 + e_22578))}; call(r_22558, undefined, t43653, uint32_t(1)); }), (less(({ const Value t43654[] = {Value((34.0 + e_22578))}; call(r_22558, undefined, t43654, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_1907)}; call(G.pane3_1915, undefined, t43652, uint32_t(3)); })}; invoke(t43650, NM(204), SITE(27903), t43651, uint32_t(5)); }); });
if (big3_22571) {
(void)({ const Value t43655 = P14_22557; ({ const Value t43656[] = {listed({listed({listed({Value((w_22575 / 2.0)), Value((y_22579 + 0.15))}), listed({Value((w_22575 / 2.0)), Value((y_22579 + 2.5))})})}), ({ const Value t43657 = K_22556; ({ const Value t43658[] = {G.BLACK10_1908, Value(0.35)}; invoke(t43657, NM(188), SITE(27904), t43658, uint32_t(2)); }); }), Value(0.7)}; invoke(t43655, NM(205), SITE(27905), t43656, uint32_t(3)); }); });
}
(void)({ const Value t43659 = P14_22557; ({ const Value t43660[] = {Value((-0.12)), Value((y_22579 - 0.08)), Value((w_22575 + 0.24)), Value(0.2), trim_22569}; invoke(t43659, NM(204), SITE(27906), t43660, uint32_t(5)); }); });
Value l_22581 = listed({listed({listed({Value(0.05), Value((y_22579 + 0.95))}), listed({Value((w_22575 - 0.05)), Value((y_22579 + 0.95))})})});
if (big3_22571) {
{ double q2_22582 = 0.0;
for (; (q2_22582 < 9.0); (q2_22582 = (q2_22582 + 1.0))) {
(void)({ const Value t43662 = l_22581; ({ const Value t43663[] = {listed({listed({Value((0.1 + ((q2_22582 * (w_22575 - 0.2)) / 8.0))), Value((y_22579 + 0.1))}), listed({Value((0.1 + ((q2_22582 * (w_22575 - 0.2)) / 8.0))), Value((y_22579 + 0.95))})})}; invoke(t43662, NM(5), SITE(27907), t43663, uint32_t(1)); }); });
} }
}
(void)({ const Value t43664 = P14_22557; ({ const Value t43665[] = {l_22581, (less(k_22580, Value(0.3), 0) ? trim_22569 : dark4_22570), Value(0.8)}; invoke(t43664, NM(205), SITE(27908), t43665, uint32_t(3)); }); });
if (less(({ const Value t43666[] = {Value((40.0 + e_22578))}; call(r_22558, undefined, t43666, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_22583 = (0.8 + (2.4 * num(({ const Value t43667[] = {Value((44.0 + e_22578))}; call(r_22558, undefined, t43667, uint32_t(1)); }))));
(void)({ const Value t43668 = P14_22557; ({ const Value t43669[] = {({ const Value t43670[] = {Value((e_22578 + (9.0 * k5_22576))), Value(x_22583), Value((y_22579 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t43670, uint32_t(7)); }), ({ const Value t43671[] = {listed({Value(88.0), Value(128.0), Value(66.0)})}; call(mat5_22559, undefined, t43671, uint32_t(1)); }), Value(big3_22571)}; invoke(t43668, NM(203), SITE(27909), t43669, uint32_t(3)); }); });
(void)({ const Value t43672 = P14_22557; ({ const Value t43673[] = {Value((x_22583 - 0.42)), Value((y_22579 + 0.62)), Value(0.84), Value(0.3), ({ const Value t43674[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_22559, undefined, t43674, uint32_t(1)); }), Value(big3_22571)}; invoke(t43672, NM(204), SITE(27910), t43673, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t43675 = P14_22557; ({ const Value t43676[] = {Value(0.8), Value((y_22579 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43677[] = {K_22556, ({ const Value t43678[] = {Value((30.0 + e_22578))}; call(r_22558, undefined, t43678, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43677, uint32_t(2)); })}; invoke(t43675, NM(204), SITE(27911), t43676, uint32_t(5)); }); });
(void)({ const Value t43679 = P14_22557; ({ const Value t43680[] = {Value((w_22575 - 2.0)), Value((y_22579 + 0.8)), Value(1.2), Value(1.4), ({ const Value t43681[] = {K_22556, ({ const Value t43682[] = {Value((38.0 + e_22578))}; call(r_22558, undefined, t43682, uint32_t(1)); })}; call(G.pane3_1915, undefined, t43681, uint32_t(2)); })}; invoke(t43679, NM(204), SITE(27912), t43680, uint32_t(5)); }); });
if (less(({ const Value t43683[] = {Value((48.0 + e_22578))}; call(r_22558, undefined, t43683, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43684 = P14_22557; ({ const Value t43685[] = {Value(((w_22575 / 2.0) - 0.4)), Value((y_22579 + 0.3)), Value(0.8), Value(0.5), ({ const Value t43686[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_22559, undefined, t43686, uint32_t(1)); })}; invoke(t43684, NM(204), SITE(27913), t43685, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t43687[] = {Value((52.0 + e_22578))}; call(r_22558, undefined, t43687, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_22584 = 0.0;
for (; (q2_22584 < 4.0); (q2_22584 = (q2_22584 + 1.0))) {
(void)({ const Value t43689 = P14_22557; ({ const Value t43690[] = {Value((1.0 + (q2_22584 * 0.7))), Value((y_22579 + 0.5)), Value(0.45), Value(0.6), ({ const Value t43691[] = {({ Value t43692 = G.FRUIT3_1968; element(t43692, Jmod((k5_22576 + q2_22584), 5.0)); })}; call(mat5_22559, undefined, t43691, uint32_t(1)); }), Value(false)}; invoke(t43689, NM(204), SITE(27914), t43690, uint32_t(6)); }); });
} }
}
}
} }
if (open10_22573) {
{
(void)({ const Value t43693 = P14_22557; ({ const Value t43694[] = {Value(0.25), Value(0.1), Value((w_22575 - 0.5)), Value(2.55), ({ const Value t43695 = K_22556; ({ const Value t43696[] = {({ const Value t43697 = K_22556; ({ const Value t43698[] = {({ const Value t43699 = L2_22563; ({ const Value t43700[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t43699, NM(229), SITE(27915), t43700, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_22563, NM(179), SITE(27916)))))}; invoke(t43697, NM(189), SITE(27917), t43698, uint32_t(3)); }); })}; invoke(t43695, NM(188), SITE(27918), t43696, uint32_t(1)); }); })}; invoke(t43693, NM(204), SITE(27919), t43694, uint32_t(5)); }); });
{ double q2_22585 = 0.0;
for (; (q2_22585 < 7.0); (q2_22585 = (q2_22585 + 1.0))) {
(void)({ const Value t43702 = P14_22557; ({ const Value t43703[] = {Value((0.45 + (q2_22585 * 0.62))), Value((0.1 + (less(({ const Value t43704[] = {Value(10.0)}; call(r_22558, undefined, t43704, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_22585) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t43705[] = {i_22560, Value(q2_22585), Value(5.0)}; call(G.hash_29, undefined, t43705, uint32_t(3)); }))))), ({ const Value t43706[] = {({ Value t43707 = G.FRUIT3_1968; element(t43707, Jmod((k5_22576 + (q2_22585 * 3.0)), 5.0)); })}; call(mat5_22559, undefined, t43706, uint32_t(1)); }), Value(false)}; invoke(t43702, NM(204), SITE(27920), t43703, uint32_t(6)); }); });
} }
if (less(({ const Value t43708[] = {Value(11.0)}; call(r_22558, undefined, t43708, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43709 = K_22556; ({ const Value t43710[] = {add(X_22562, Value((w_22575 * 0.6))), Value(60.0), ({ Obj* t43711 = object(3); copyInto(t43711, ({ const Value t43712 = K_22556; ({ const Value t43713[] = {i_22560}; invoke(t43712, NM(323), SITE(27921), t43713, uint32_t(1)); }); })); t43711->put(NM(84), (less(({ const Value t43714[] = {Value(12.0)}; call(r_22558, undefined, t43714, uint32_t(1)); }), Value(0.4), 0) ? TX(847) : TX(48))); t43711->put(NM(85), Value((less(({ const Value t43715[] = {Value(13.0)}; call(r_22558, undefined, t43715, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t43711}; })}; invoke(t43709, NM(96), SITE(27922), t43710, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t43716 = P14_22557; ({ const Value t43717[] = {Value(0.25), Value(0.1), Value((w_22575 - 0.5)), Value(2.55), ({ const Value t43718[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_22559, undefined, t43718, uint32_t(1)); })}; invoke(t43716, NM(204), SITE(27923), t43717, uint32_t(5)); }); });
if (big3_22571) {
(void)({ const Value t43719 = P14_22557; ({ const Value t43720[] = {({ const Value t43721 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t43722[] = {Value(function(w2627, "", 1, {Value(w_22575)}, 2))}; invoke(t43721, NM(41), SITE(27924), t43722, uint32_t(1)); }); }), ({ const Value t43723 = K_22556; ({ const Value t43724[] = {G.BLACK10_1908, Value(0.22)}; invoke(t43723, NM(188), SITE(27925), t43724, uint32_t(2)); }); }), Value(0.6)}; invoke(t43719, NM(205), SITE(27926), t43720, uint32_t(3)); }); });
}
}
}
(void)({ const Value t43725[] = {K_22556, P14_22557, Value((-0.1)), Value((w_22575 + 0.2)), Value(2.72), ({ const Value t43726[] = {({ Value t43728 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(84.0), Value(134.0), Value(96.0)})}); element(t43728, double(i32((num(({ const Value t43727[] = {Value(14.0)}; call(r_22558, undefined, t43727, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22559, undefined, t43726, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_1970, undefined, t43725, uint32_t(7)); });
Value name_22577 = ({ Value t43729 = get(G.SIGNS2_1952, NM(331), SITE(27927)); element(t43729, Jmod((Jmod((num(i_22560) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t43730[] = {Value(16.0)}; call(r_22558, undefined, t43730, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_22587 = double(i32((num(({ const Value t43731[] = {Value(17.0)}; call(r_22558, undefined, t43731, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t43732 = P14_22557; ({ const Value t43733[] = {Value(0.2), Value(3.02), Value((w_22575 - 0.4)), Value(0.72), ({ const Value t43734[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_22587)}; call(mat5_22559, undefined, t43734, uint32_t(1)); })}; invoke(t43732, NM(204), SITE(27928), t43733, uint32_t(5)); }); });
if (less(({ const Value t43735[] = {Value(18.0)}; call(r_22558, undefined, t43735, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43736[] = {K_22556, P14_22557, name_22577, Value((w_22575 / 2.0)), Value(3.18), Value(0.52), ({ const Value t43737 = K_22556; ({ const Value t43738[] = {((kb_22587 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_22574, ({ const Value t43739[] = {get(L2_22563, NM(179), SITE(27929)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t43739, uint32_t(3)); })}; invoke(t43737, NM(189), SITE(27930), t43738, uint32_t(3)); }); }), Value((open10_22573 ? 1.0 : 0.2))}; call(G.neonText2_1919, undefined, t43736, uint32_t(8)); });
} else {
(void)({ const Value t43740 = P14_22557; ({ const Value t43741[] = {name_22577, Value((w_22575 / 2.0)), Value(3.18), Value(0.5), ({ const Value t43742 = K_22556; ({ const Value t43743[] = {({ const Value t43744 = K_22556; ({ const Value t43745[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t43746 = K_22556; ({ const Value t43747[] = {G.WARM11_1907, G.WHITE12_1906, Value(0.4)}; invoke(t43746, NM(189), SITE(27931), t43747, uint32_t(3)); }); }), (open10_22573 ? get(L2_22563, NM(179), SITE(27932)) : Value(0.0))}; invoke(t43744, NM(189), SITE(27933), t43745, uint32_t(3)); }); }), Value(0.95)}; invoke(t43742, NM(188), SITE(27934), t43743, uint32_t(2)); }); })}; invoke(t43740, NM(60), SITE(27935), t43741, uint32_t(5)); }); });
}
}
}
if (((fl_22564 > 2.0) && less(({ const Value t43748[] = {Value(19.0)}; call(r_22558, undefined, t43748, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_22588 = ({ Value t43749 = get(G.SIGNS2_1952, NM(969), SITE(27936)); element(t43749, Jmod((Jmod((num(i_22560) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_22589 = Jmin(num(lengthOf(T4_22588, SITE(27937))), 8.0); double sh2_22590 = 0.72; double y_22591 = (top2_22567 - 0.4); double on13_22592 = ((less(({ const Value t43750[] = {i_22560, Value(3.0)}; call(G.hash_29, undefined, t43750, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t43751[] = {i_22560, Value(std::floor((num(get(K_22556, NM(94), SITE(27938))) * 8.0)))}; call(G.hash_29, undefined, t43751, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t43752 = P14_22557; ({ const Value t43753[] = {Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3)), Value(0.95), Value(((n3_22589 * sh2_22590) + 0.5)), ({ const Value t43754[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_22559, undefined, t43754, uint32_t(1)); })}; invoke(t43752, NM(204), SITE(27939), t43753, uint32_t(5)); }); });
{ double q2_22593 = 0.0;
for (; (q2_22593 < n3_22589); (q2_22593 = (q2_22593 + 1.0))) {
(void)({ const Value t43756[] = {K_22556, P14_22557, ({ const Value t43757 = element(T4_22588, q2_22593); invoke(t43757, NM(1525), SITE(27940), nullptr, uint32_t(0)); }), Value((w_22575 - 0.48)), Value(((y_22591 - ((q2_22593 + 1.0) * sh2_22590)) + 0.12)), Value(0.66), col_22574, Value(on13_22592)}; call(G.neonText2_1919, undefined, t43756, uint32_t(8)); });
} }
(void)({ const Value t43758[] = {K_22556, P14_22557, listed({listed({listed({Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))}), listed({Value((w_22575 - 0.95)), Value((y_22591 + 0.2))}), listed({Value(w_22575), Value((y_22591 + 0.2))}), listed({Value(w_22575), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))}), listed({Value((w_22575 - 0.95)), Value(((y_22591 - (n3_22589 * sh2_22590)) - 0.3))})})}), ({ Value t43761 = G.NEON3_1911; element(t43761, ({ Value t43760 = G.COLS3_1912; element(t43760, double(i32((num(({ const Value t43759[] = {Value(25.0)}; call(r_22558, undefined, t43759, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_22592)}; call(G.tube4_1918, undefined, t43758, uint32_t(6)); });
(void)({ const Value t43762[] = {K_22556, ({ const Value t43763 = P14_22557; ({ const Value t43764[] = {Value((w_22575 - 0.5))}; invoke(t43763, NM(76), SITE(27941), t43764, uint32_t(1)); }); }), ({ const Value t43765 = P14_22557; ({ const Value t43766[] = {Value((y_22591 - ((n3_22589 * sh2_22590) / 2.0)))}; invoke(t43765, NM(198), SITE(27942), t43766, uint32_t(1)); }); }), Value((5.0 * num(get(P14_22557, NM(191), SITE(27943))))), col_22574, Value(((0.3 * num(get(L2_22563, NM(179), SITE(27944)))) * on13_22592))}; call(G.glow2_1917, undefined, t43762, uint32_t(6)); });
}
}
return undefined;
}
// rr2 70410
Value f2672(Value n3_23031, Value K_22950, double i_22954, Box* e_23028) { Globals& G = *now_; 
return ({ const Value t44740[] = {get(get(K_22950, NM(90), SITE(28472)), NM(72), SITE(28473)), add(Value(2100.0), n3_23031), add(Value((i_22954 * 5.0)), e_23028->v)}; call(G.hash_29, undefined, t44740, uint32_t(3)); });
}
Value w2672(const Call& c) { (void)c; const Value K_22950 = c.fn->held_()[0]; const double i_22954 = num(c.fn->held_()[1]); Box* e_23028 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2672(c[0], K_22950, i_22954, e_23028)); }
// railway 70434
Value f2675(Value K_23037, Value t_23038) { Globals& G = *now_; 
const Value t44741 = K_23037; needObject(t44741); Value c2_23039 = get(t44741, NM(99), SITE(28474)); Value L2_23040 = get(t44741, NM(190), SITE(28475)); Value css11_23041 = get(t44741, NM(188), SITE(28476)); Value world_23042 = get(t44741, NM(90), SITE(28477)); Value PX_23043 = get(t44741, NM(260), SITE(28478)); Value PY_23044 = get(t44741, NM(261), SITE(28479)); Value f3_23045 = get(t44741, NM(154), SITE(28480)); Value dz_23046 = get(t44741, NM(249), SITE(28481)); Value time_23047 = get(t44741, NM(94), SITE(28482)); double z_23048 = 57.0; double m3_23049 = (num(f3_23045) / num(add(Value(z_23048), dz_23046))); Value a2_23050 = add(get(t_23038, NM(81), SITE(28483)), Value(170.0)); double b_23051 = (num(get(t_23038, NM(82), SITE(28484))) - 190.0); double len_23052 = (b_23051 - num(a2_23050)); Value mat5_23053 = ({ const Value t44742[] = {K_23037}; call(G.near6_1913, undefined, t44742, uint32_t(1)); }); Value ink_23054 = ({ const Value t44743 = K_23037; ({ const Value t44744[] = {get(K_23037, NM(195), SITE(28485)), Value(0.7)}; invoke(t44743, NM(188), SITE(28486), t44744, uint32_t(2)); }); }); Value con_23055 = ({ const Value t44745[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_23053, undefined, t44745, uint32_t(1)); }); Value dk_23056 = ({ const Value t44746[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_23053, undefined, t44746, uint32_t(1)); }); double x02_23058 = Jmax(num(a2_23050), (num(get(K_23037, NM(88), SITE(28487))) - 40.0)); double x12_23059 = Jmin(b_23051, num(add(get(K_23037, NM(89), SITE(28488)), Value(40.0))));
if ((x12_23059 < x02_23058)) {
return undefined;
}
(void)({ const double t44747 = 0.9; set(c2_23039, NM(135), Value(t44747), SITE(28489)); t44747; });
{ double i_23067 = std::ceil(((x02_23058 - 30.0) / 30.0));
for (; (i_23067 <= ((x12_23059 + 30.0) / 30.0)); (i_23067 = (i_23067 + 1.0))) {
{
double X_23068 = (i_23067 * 30.0);
if ((less(Value(X_23068), a2_23050, 0) || (X_23068 > b_23051))) {
continue;
}
Value P14_23069 = ({ const Value t44749[] = {K_23037, ({ const Value t44750[] = {Value(X_23068), Value(z_23048)}; call(PX_23043, undefined, t44750, uint32_t(2)); }), add(({ const Value t44751[] = {({ const Value t44752 = world_23042; ({ const Value t44753[] = {Value(X_23068)}; invoke(t44752, NM(338), SITE(28490), t44753, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44751, uint32_t(2)); }), Value(1.0)), Value(m3_23049), ink_23054}; call(G.pen4_1916, undefined, t44749, uint32_t(5)); });
(void)({ const Value t44754 = P14_23069; ({ const Value t44755[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2008 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2008 - 1.6))}), listed({Value(2.6), Value((G.DECK_2008 - 1.6))}), listed({Value(0.8), Value((G.DECK_2008 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_23055}; invoke(t44754, NM(203), SITE(28491), t44755, uint32_t(2)); }); });
if (less(({ const Value t44756[] = {get(world_23042, NM(72), SITE(28492)), Value(2470.0), Value(i_23067)}; call(G.hash_29, undefined, t44756, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44757 = P14_23069; ({ const Value t44758[] = {({ const Value t44759[] = {Value(double(i32(i_23067) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t44759, uint32_t(7)); }), ({ const Value t44760[] = {listed({Value(88.0), Value(122.0), Value(62.0)})}; call(mat5_23053, undefined, t44760, uint32_t(1)); }), Value(false)}; invoke(t44757, NM(203), SITE(28493), t44758, uint32_t(3)); }); });
}
}
} }
double n3_23060 = 4.0; double car3_23061 = 21.6; double cycle_23062 = (2.0 * ((len_23052 / 14.0) + 26.0)); double way2_23063 = ((len_23052 - 90.0) / 14.0);
for (Walk t44761(listed({Value(0.0), Value(1.0)})); t44761.next();) { Value k2_23070 = t44761.now();
{
double u_23071 = Jmod((Jmod(num(add(time_23047, Value(((num(k2_23070) * cycle_23062) * 0.47)))), cycle_23062) + cycle_23062), cycle_23062); double half5_23072 = (cycle_23062 / 2.0); double v_23073 = ((u_23071 < half5_23072) ? u_23071 : (u_23071 - half5_23072)); double dir_23074 = ((u_23071 < half5_23072) ? 1.0 : (-1.0)); Value p_23075 = ({ const Value t44762[] = {Value(v_23073), Value(13.0), Value((13.0 + way2_23063))}; call(G.ease_28, undefined, t44762, uint32_t(3)); }); Value X_23076 = ({ Value t44763 = add(a2_23050, Value(45.0)); add(t44763, Value((num(((dir_23074 > 0.0) ? p_23075 : Value((1.0 - num(p_23075))))) * (len_23052 - 90.0)))); }); Value q2_23077 = (truthy(k2_23070) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_23078 = 0.0;
for (; (e_23078 < n3_23060); (e_23078 = (e_23078 + 1.0))) {
{
Value Xc_23079 = add(X_23076, Value(((dir_23074 * (1.5 - e_23078)) * (car3_23061 + 0.5)))); Value x_23080 = ({ const Value t44765[] = {Xc_23079, Value(z_23048)}; call(PX_23043, undefined, t44765, uint32_t(2)); });
if ((less(x_23080, Value((num(get(get(K_23037, NM(204), SITE(28494)), NM(0), SITE(28495))) - (car3_23061 * m3_23049))), 0) || less(x_23080, add(get(K_23037, NM(264), SITE(28496)), Value((car3_23061 * m3_23049))), 1))) {
continue;
}
Value P14_23081 = ({ const Value t44766[] = {K_23037, x_23080, Value(({ double t44767 = f2676(Xc_23079, PY_23044, world_23042, z_23048, m3_23049); (t44767 - ((0.5 + (num(k2_23070) * 0.2)) * m3_23049)); })), Value(m3_23049), ink_23054, Value(dir_23074)}; call(G.pen4_1916, undefined, t44766, uint32_t(6)); });
(void)({ const Value t44768 = P14_23081; ({ const Value t44769[] = {Value(((-car3_23061) / 2.0)), Value(0.3), Value(car3_23061), Value(3.1), ({ const Value t44770[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_23053, undefined, t44770, uint32_t(1)); })}; invoke(t44768, NM(204), SITE(28497), t44769, uint32_t(5)); }); });
(void)({ const Value t44771 = P14_23081; ({ const Value t44772[] = {Value(((-car3_23061) / 2.0)), Value(0.5), Value(car3_23061), Value(0.5), ({ const Value t44773[] = {q2_23077}; call(mat5_23053, undefined, t44773, uint32_t(1)); }), Value(false)}; invoke(t44771, NM(204), SITE(28498), t44772, uint32_t(6)); }); });
if (!truthy(e_23078)) {
(void)({ const Value t44774 = P14_23081; ({ const Value t44775[] = {listed({listed({Value(((car3_23061 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_23061 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_23061 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_23061 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t44776[] = {q2_23077}; call(mat5_23053, undefined, t44776, uint32_t(1)); })}; invoke(t44774, NM(203), SITE(28499), t44775, uint32_t(2)); }); });
}
Value w_23082 = ({ const Value t44777 = K_23037; ({ const Value t44778[] = {({ const Value t44779 = K_23037; ({ const Value t44780[] = {({ const Value t44781 = L2_23040; ({ const Value t44782[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t44781, NM(229), SITE(28500), t44782, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_23040, NM(179), SITE(28501)))))}; invoke(t44779, NM(189), SITE(28502), t44780, uint32_t(3)); }); })}; invoke(t44777, NM(188), SITE(28503), t44778, uint32_t(1)); }); });
(void)({ const Value t44783 = c2_23039; invoke(t44783, NM(132), SITE(28504), nullptr, uint32_t(0)); });
{ double j_23083 = 0.0;
for (; (j_23083 < 7.0); (j_23083 = (j_23083 + 1.0))) {
(void)({ const Value t44785 = c2_23039; ({ const Value t44786[] = {Value((num(({ const Value t44787 = P14_23081; ({ const Value t44788[] = {Value(((((-car3_23061) / 2.0) + 1.0) + (j_23083 * 2.9)))}; invoke(t44787, NM(76), SITE(28505), t44788, uint32_t(1)); }); })) - ((dir_23074 < 0.0) ? (2.1 * m3_23049) : 0.0))), ({ const Value t44789 = P14_23081; ({ const Value t44790[] = {Value(2.8)}; invoke(t44789, NM(198), SITE(28506), t44790, uint32_t(1)); }); }), Value((2.1 * m3_23049)), Value((1.35 * m3_23049))}; invoke(t44785, NM(227), SITE(28507), t44786, uint32_t(4)); }); });
} }
(void)({ const Value t44791 = w_23082; set(c2_23039, NM(49), t44791, SITE(28508)); t44791; });
(void)({ const Value t44792 = c2_23039; invoke(t44792, NM(134), SITE(28509), nullptr, uint32_t(0)); });
if ((less(get(L2_23040, NM(179), SITE(28510)), Value(0.01), 1) && !truthy(e_23078))) {
(void)({ const Value t44793[] = {K_23037, ({ const Value t44794 = P14_23081; ({ const Value t44795[] = {Value((car3_23061 / 2.0))}; invoke(t44794, NM(76), SITE(28511), t44795, uint32_t(1)); }); }), ({ const Value t44796 = P14_23081; ({ const Value t44797[] = {Value(1.0)}; invoke(t44796, NM(198), SITE(28512), t44797, uint32_t(1)); }); }), Value((3.0 * m3_23049)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_23040, NM(179), SITE(28513)))))}; call(G.glow2_1917, undefined, t44793, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t44798 = c2_23039; invoke(t44798, NM(132), SITE(28514), nullptr, uint32_t(0)); });
Value l_23064 = Value(array());
{ double X_23084 = x02_23058;
for (; (X_23084 < x12_23059); (void)(X_23084 = (X_23084 + 12.0))) {
(void)({ const Value t44800 = l_23064; ({ const Value t44801[] = {Value(X_23084)}; invoke(t44800, NM(5), SITE(28515), t44801, uint32_t(1)); }); });
} }
(void)({ const Value t44802 = l_23064; ({ const Value t44803[] = {Value(x12_23059)}; invoke(t44802, NM(5), SITE(28516), t44803, uint32_t(1)); }); });
(void)({ const Value t44804 = l_23064; ({ const Value t44805[] = {Value(function(w2677, "", 2, {c2_23039, PX_23043, Value(z_23048), Value(m3_23049), PY_23044, world_23042}, 2))}; invoke(t44804, NM(12), SITE(28517), t44805, uint32_t(1)); }); });
for (Walk t44806(({ const Value t44808 = ({ const Value t44807 = l_23064; invoke(t44807, NM(187), SITE(28518), nullptr, uint32_t(0)); }); invoke(t44808, NM(177), SITE(28519), nullptr, uint32_t(0)); })); t44806.next();) { Value X_23087 = t44806.now();
(void)({ const Value t44809 = c2_23039; ({ const Value t44810[] = {({ const Value t44811[] = {X_23087, Value(z_23048)}; call(PX_23043, undefined, t44811, uint32_t(2)); }), Value((f2676(X_23087, PY_23044, world_23042, z_23048, m3_23049) + (1.7 * m3_23049)))}; invoke(t44809, NM(138), SITE(28520), t44810, uint32_t(2)); }); });
}
(void)({ const Value t44812 = c2_23039; invoke(t44812, NM(137), SITE(28521), nullptr, uint32_t(0)); });
(void)({ const Value t44813 = con_23055; set(c2_23039, NM(49), t44813, SITE(28522)); t44813; });
(void)({ const Value t44814 = c2_23039; invoke(t44814, NM(134), SITE(28523), nullptr, uint32_t(0)); });
(void)({ const Value t44815 = ink_23054; set(c2_23039, NM(131), t44815, SITE(28524)); t44815; });
(void)({ const Value t44816 = c2_23039; invoke(t44816, NM(136), SITE(28525), nullptr, uint32_t(0)); });
(void)({ const Value t44817 = c2_23039; invoke(t44817, NM(132), SITE(28526), nullptr, uint32_t(0)); });
(void)({ const Value t44818 = l_23064; ({ const Value t44819[] = {Value(function(w2678, "", 2, {c2_23039, PX_23043, Value(z_23048), Value(m3_23049), PY_23044, world_23042}, 2))}; invoke(t44818, NM(12), SITE(28527), t44819, uint32_t(1)); }); });
(void)({ const Value t44821 = ({ const Value t44820[] = {K_23037, Value(0.3)}; call(G.shade5_1987, undefined, t44820, uint32_t(2)); }); set(c2_23039, NM(131), t44821, SITE(28528)); t44821; });
(void)({ const Value t44822 = c2_23039; invoke(t44822, NM(136), SITE(28529), nullptr, uint32_t(0)); });
double k_23065 = Jmax(2.0, (Jround((len_23052 / 1100.0)) + 1.0));
{ double i_23090 = 0.0;
for (; (i_23090 < k_23065); (i_23090 = (i_23090 + 1.0))) {
{
Value X_23091 = ({ Value t44825 = add(a2_23050, Value((G.STOPS_2009 / 2.0))); add(t44825, Value((({ double t44824 = (len_23052 - G.STOPS_2009); (t44824 * i_23090); }) / (k_23065 - 1.0)))); }); Value x_23092 = ({ const Value t44826[] = {X_23091, Value(z_23048)}; call(PX_23043, undefined, t44826, uint32_t(2)); }); double h4_23093 = (G.STOPS_2009 / 2.0);
if ((less(x_23092, Value((num(get(get(K_23037, NM(204), SITE(28530)), NM(0), SITE(28531))) - (h4_23093 * m3_23049))), 0) || less(x_23092, add(get(K_23037, NM(264), SITE(28532)), Value((h4_23093 * m3_23049))), 1))) {
continue;
}
Value P14_23094 = ({ const Value t44827[] = {K_23037, x_23092, ({ const Value t44828[] = {({ const Value t44829 = world_23042; ({ const Value t44830[] = {X_23091}; invoke(t44829, NM(338), SITE(28533), t44830, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44828, uint32_t(2)); }), Value(m3_23049), ink_23054}; call(G.pen4_1916, undefined, t44827, uint32_t(5)); }); double D9_23095 = G.DECK_2008;
(void)({ const Value t44831 = P14_23094; ({ const Value t44832[] = {Value((-h4_23093)), Value((D9_23095 - 1.8)), Value(G.STOPS_2009), Value(3.0), ({ const Value t44833[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_23053, undefined, t44833, uint32_t(1)); })}; invoke(t44831, NM(204), SITE(28534), t44832, uint32_t(5)); }); });
(void)({ const Value t44834 = P14_23094; ({ const Value t44835[] = {listed({listed({Value(((-h4_23093) - 1.0)), Value((D9_23095 + 5.4))}), listed({Value(((-h4_23093) * 0.5)), Value((D9_23095 + 7.6)), Value(0.0), Value((D9_23095 + 7.6))}), listed({Value((h4_23093 * 0.5)), Value((D9_23095 + 7.6)), Value((h4_23093 + 1.0)), Value((D9_23095 + 5.4))}), listed({Value((h4_23093 * 0.5)), Value((D9_23095 + 6.7)), Value(0.0), Value((D9_23095 + 6.7))}), listed({Value(((-h4_23093) * 0.5)), Value((D9_23095 + 6.7)), Value(((-h4_23093) - 1.0)), Value((D9_23095 + 5.4))})}), ({ const Value t44836[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_23053, undefined, t44836, uint32_t(1)); })}; invoke(t44834, NM(456), SITE(28535), t44835, uint32_t(2)); }); });
(void)({ const Value t44837 = P14_23094; ({ const Value t44838[] = {({ const Value t44839 = global(NM(126), SITE(28536)); ({ const Value t44840[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2679, "", 2, {Value(h4_23093), Value(D9_23095)}, 2))}; invoke(t44839, NM(127), SITE(28537), t44840, uint32_t(2)); }); }), ({ const Value t44841[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_23053, undefined, t44841, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_23049)))}; invoke(t44837, NM(205), SITE(28538), t44838, uint32_t(3)); }); });
(void)({ const Value t44842 = P14_23094; ({ const Value t44843[] = {Value((-6.0)), Value((D9_23095 - 0.9)), Value(12.0), Value(1.4), ({ const Value t44844[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_23053, undefined, t44844, uint32_t(1)); })}; invoke(t44842, NM(204), SITE(28539), t44843, uint32_t(5)); }); });
(void)({ const Value t44845 = P14_23094; ({ const Value t44846[] = {({ Value t44848 = listed({TX(1872), TX(1873), TX(1874), TX(1875), TX(1876)}); element(t44848, Jmod(({ double t44847 = i_23090; (t44847 + std::floor((num(get(t_23038, NM(81), SITE(28540))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_23095 - 0.62)), Value(0.85), ({ const Value t44849[] = {G.WHITE13_1982, Value(0.95)}; call(css11_23041, undefined, t44849, uint32_t(2)); })}; invoke(t44845, NM(60), SITE(28541), t44846, uint32_t(5)); }); });
for (Walk t44850(listed({Value((-1.0)), Value(1.0)})); t44850.next();) { Value d_23098 = t44850.now();
{
(void)({ const Value t44851 = P14_23094; ({ const Value t44852[] = {listed({listed({Value(((num(d_23098) * h4_23093) * 0.72)), Value((D9_23095 - 1.8))}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) + 2.4))), Value((D9_23095 - 1.8))}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_23098) * ((h4_23093 * 0.72) - 12.4))), Value(0.0)})}), dk_23056}; invoke(t44851, NM(203), SITE(28542), t44852, uint32_t(2)); }); });
}
}
if (less(get(L2_23040, NM(179), SITE(28543)), Value(0.01), 1)) {
(void)({ const Value t44853[] = {K_23037, P14_23094, ({ const Value t44854 = global(NM(126), SITE(28544)); ({ const Value t44855[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2680, "", 2, {Value(h4_23093), Value(D9_23095)}, 2))}; invoke(t44854, NM(127), SITE(28545), t44855, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t44853, uint32_t(6)); });
}
{ double e_23101 = 0.0;
for (; (e_23101 < 5.0); (e_23101 = (e_23101 + 1.0))) {
if (less(({ const Value t44857[] = {Value(i_23090), Value(e_23101), Value(double(i32(num(get(t_23038, NM(81), SITE(28546)))) | i32(0.0)))}; call(G.hash_29, undefined, t44857, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t44858 = P14_23094; ({ const Value t44859[] = {listed({listed({listed({Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 1.2))}), listed({Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 2.4))})})}), ({ const Value t44860[] = {({ Value t44861 = G.FRUIT3_1968; element(t44861, e_23101); })}; call(mat5_23053, undefined, t44860, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_23049)))}; invoke(t44858, NM(205), SITE(28547), t44859, uint32_t(3)); }); });
(void)({ const Value t44862 = P14_23094; ({ const Value t44863[] = {Value((((-h4_23093) + 8.0) + (e_23101 * 10.0))), Value((D9_23095 + 2.6)), Value(0.14), ({ const Value t44864[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_23053, undefined, t44864, uint32_t(1)); }), Value(false)}; invoke(t44862, NM(207), SITE(28548), t44863, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// r 77806
Value f2776(Value n3_23988, Value world_23960, Box* i_23984) { Globals& G = *now_; 
return ({ const Value t46590[] = {get(world_23960, NM(72), SITE(29604)), add(Value(2300.0), n3_23988), i_23984->v}; call(G.hash_29, undefined, t46590, uint32_t(3)); });
}
Value w2776(const Call& c) { (void)c; const Value world_23960 = c.fn->held_()[0]; Box* i_23984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2776(c[0], world_23960, i_23984)); }
// function 83946
Value w2973(const Call& c) { (void)c;   const double end_25442 = num(c.fn->held_()[0]);  Value p_25445 = c[0]; 
return listed({Value((num(element(p_25445, 0.0)) * end_25442)), element(p_25445, 1.0)});
}
// roof 85763
Value f3120(Value K_26533, Value q2_26534, double a2_26535, double b_26536) { Globals& G = *now_; 
const Value t52504 = K_26533; needObject(t52504); Value c2_26537 = get(t52504, NM(99), SITE(33145)); Value f3_26538 = get(t52504, NM(154), SITE(33146)); Value dz_26539 = get(t52504, NM(249), SITE(33147)); Value PX_26540 = get(t52504, NM(260), SITE(33148)); Value PY_26541 = get(t52504, NM(261), SITE(33149)); double m3_26542 = (num(f3_26538) / num(add(G.Z0_2480, dz_26539)));
{ Box* i_26547 = box(Value(std::floor((a2_26535 / G.P12_2488))));
for (bool t52505 = false;; t52505 = true) { if (t52505) { i_26547 = box(i_26547->v); (i_26547->v = Value((num(i_26547->v) + 1.0)));
 } if (!({ Value t52506 = i_26547->v; less(t52506, Value(std::ceil((b_26536 / G.P12_2488))), 2); })) break;
{
double X2_26548 = ({ Value t52507 = add(i_26547->v, Value(0.5)); (num(t52507) * G.P12_2488); });
if ((((X2_26548 - 6.0) < (num(get(q2_26534, NM(100), SITE(33150))) - 1.0)) || less(Value((X2_26548 + 6.0)), add(get(q2_26534, NM(169), SITE(33151)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t52508[] = {K_26533, glue({TX(2046), Value(Jmod((Jmod(num(i_26547->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t52509[] = {Value(X2_26548), G.Z0_2480}; call(PX_26540, undefined, t52509, uint32_t(2)); }), ({ const Value t52510[] = {Value((num(({ Value t52511 = f3121(Value(X2_26548), K_26533); add(t52511, Value(G.H3_2482)); })) - 0.04)), G.Z0_2480}; call(PY_26541, undefined, t52510, uint32_t(2)); }), Value(m3_26542), Value(function(w3122, "", 1, {Value(reinterpret_cast<uint64_t>(i_26547), 0)}, 2))}; call(G.lay_5622, undefined, t52508, uint32_t(9)); });
}
} }
Value X_26544 = ({ Value t52514 = add(get(q2_26534, NM(100), SITE(33152)), Value(52.0)); add(t52514, Value((30.0 * num(({ const Value t52512[] = {({ const Value t52513[] = {q2_26534}; call(G.sum2_2504, undefined, t52513, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t52512, uint32_t(2)); }))))); }); Value x_26545 = ({ const Value t52515[] = {X_26544, G.Z0_2480}; call(PX_26540, undefined, t52515, uint32_t(2)); });
if (((less(({ const Value t52516[] = {({ const Value t52517[] = {q2_26534}; call(G.sum2_2504, undefined, t52517, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t52516, uint32_t(2)); }), Value(0.7), 0) && less(x_26545, Value((num(get(get(K_26533, NM(204), SITE(33153)), NM(0), SITE(33154))) - 30.0)), 1)) && less(x_26545, add(get(K_26533, NM(264), SITE(33155)), Value(30.0)), 0))) {
{
(void)({ Value t52523 = ({ const Value t52518[] = {add(({ Value t52519 = f3121(X_26544, K_26533); add(t52519, Value(G.H3_2482)); }), Value(1.48)), G.Z0_2480}; call(PY_26541, undefined, t52518, uint32_t(2)); }); f3172(K_26533, x_26545, t52523, m3_26542, made(SHAPE(485), {({ const Value t52520 = K_26533; ({ const Value t52521[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52520, NM(188), SITE(33156), t52521, uint32_t(2)); }); }), add(({ const Value t52522[] = {q2_26534}; call(G.sum2_2504, undefined, t52522, uint32_t(1)); }), Value(3.0)), TX(770), Value(1.0)})); });
double t_26550 = Jmod((num(get(K_26533, NM(94), SITE(33157))) * 1.7), 5.0);
if ((t_26550 < 1.6)) {
{
double s2_26551 = (0.4 + (0.6 * num(({ const Value t52524[] = {Value(std::floor((num(get(K_26533, NM(94), SITE(33158))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t52524, uint32_t(2)); }))));
(void)({ const Value t52525[] = {K_26533, add(x_26545, Value((0.5 * m3_26542))), ({ const Value t52526[] = {add(({ Value t52527 = f3121(X_26544, K_26533); add(t52527, Value(G.H3_2482)); }), Value(1.8)), G.Z0_2480}; call(PY_26541, undefined, t52526, uint32_t(2)); }), Value((1.6 * m3_26542)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_26551))}; call(G.glow2_1917, undefined, t52525, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 85886
Value w3129(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value S37_26614 = c.fn->held_()[2]; Box* k_26615 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3138(K_26609, q2_26613, S37_26614, num(k_26615->v));
}
// glassdome 87341
Value f3196(Value K_27098, Value P14_27099, Value x_27100, Value R3_27101, Value o_27102) { Globals& G = *now_; if (missing(o_27102)) o_27102 = Value(object()); 
const Value t53818 = K_27098; needObject(t53818); Value c2_27103 = get(t53818, NM(99), SITE(33957)); Value L2_27104 = get(t53818, NM(190), SITE(33958)); Value mat5_27105 = get(o_27102, NM(197), SITE(33959)); Value seed2_27106 = ({ const Value t53819 = get(o_27102, NM(72), SITE(33960)); truthy(t53819) ? t53819 : Value(1.0); }); Value h4_27107 = ({ const Value t53820 = get(o_27102, NM(155), SITE(33961)); truthy(t53820) ? t53820 : Value(0.62); }); Value n3_27108 = get(L2_27104, NM(179), SITE(33962)); Value inside9_27109 = ({ const Value t53821 = K_27098; ({ const Value t53822[] = {({ const Value t53823 = K_27098; ({ const Value t53824[] = {({ const Value t53825 = mat5_27105; ({ const Value t53826[] = {({ const Value t53827 = get(o_27102, NM(404), SITE(33963)); truthy(t53827) ? t53827 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t53825, NM(1593), SITE(33964), t53826, uint32_t(1)); }); }), ({ const Value t53828 = get(o_27102, NM(280), SITE(33965)); truthy(t53828) ? t53828 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_27108)))}; invoke(t53823, NM(189), SITE(33966), t53824, uint32_t(3)); }); })}; invoke(t53821, NM(188), SITE(33967), t53822, uint32_t(1)); }); });
if (less(n3_27108, Value(0.02), 1)) {
(void)({ const Value t53829[] = {K_27098, ({ const Value t53830 = P14_27099; ({ const Value t53831[] = {x_27100}; invoke(t53830, NM(76), SITE(33968), t53831, uint32_t(1)); }); }), ({ const Value t53832 = P14_27099; ({ const Value t53833[] = {Value((num(R3_27101) * 0.2))}; invoke(t53832, NM(198), SITE(33969), t53833, uint32_t(1)); }); }), Value(((num(R3_27101) * num(get(P14_27099, NM(191), SITE(33970)))) * 1.7)), ({ const Value t53834 = get(o_27102, NM(280), SITE(33971)); truthy(t53834) ? t53834 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_27108)))}; call(G.glow2_1917, undefined, t53829, uint32_t(6)); });
}
Value line8_27111 = ({ const Value t53835 = global(NM(126), SITE(33972)); ({ const Value t53836[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w3198, "", 2, {x_27100, R3_27101, h4_27107}, 2))}; invoke(t53835, NM(127), SITE(33973), t53836, uint32_t(2)); }); });
(void)({ const Value t53837 = P14_27099; ({ const Value t53838[] = {line8_27111, inside9_27109, Value(false)}; invoke(t53837, NM(203), SITE(33974), t53838, uint32_t(3)); }); });
if (((num(get(P14_27099, NM(191), SITE(33975))) * num(R3_27101)) > 12.0)) {
{
(void)({ const Value t53846 = ({ const Value t53839 = K_27098; ({ const Value t53840[] = {({ const Value t53841 = K_27098; ({ const Value t53842[] = {({ const Value t53843 = mat5_27105; ({ const Value t53844[] = {({ const Value t53845 = get(o_27102, NM(841), SITE(33976)); truthy(t53845) ? t53845 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t53843, NM(1593), SITE(33977), t53844, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_27108)))}; invoke(t53841, NM(189), SITE(33978), t53842, uint32_t(3)); }); })}; invoke(t53839, NM(188), SITE(33979), t53840, uint32_t(1)); }); }); set(c2_27103, NM(49), t53846, SITE(33980)); t53846; });
(void)({ const Value t53847 = c2_27103; invoke(t53847, NM(132), SITE(33981), nullptr, uint32_t(0)); });
{ double i_27117 = 0.0;
for (; (i_27117 < 13.0); (i_27117 = (i_27117 + 1.0))) {
{
double u_27118 = ((((i_27117 + 0.5) / 13.0) * 1.8) - 0.9); double r_27119 = (num(R3_27101) * (0.07 + (0.1 * num(({ const Value t53849[] = {seed2_27106, Value(i_27117)}; call(G.hash_29, undefined, t53849, uint32_t(2)); }))))); double y_27120 = ({ double t53851 = (f3197(u_27118, R3_27101, h4_27107) - r_27119); Jmin(t53851, Jmax(r_27119, (num(R3_27101) * (0.06 + (0.22 * num(({ const Value t53850[] = {seed2_27106, Value(i_27117), Value(2.0)}; call(G.hash_29, undefined, t53850, uint32_t(3)); }))))))); });
if ((y_27120 < (r_27119 * 0.9))) {
continue;
}
(void)({ const Value t53852 = c2_27103; ({ const Value t53853[] = {({ const Value t53854 = P14_27099; ({ const Value t53855[] = {add(add(x_27100, Value((u_27118 * num(R3_27101)))), Value(r_27119))}; invoke(t53854, NM(76), SITE(33982), t53855, uint32_t(1)); }); }), ({ const Value t53856 = P14_27099; ({ const Value t53857[] = {Value(y_27120)}; invoke(t53856, NM(198), SITE(33983), t53857, uint32_t(1)); }); })}; invoke(t53852, NM(139), SITE(33984), t53853, uint32_t(2)); }); });
(void)({ const Value t53858 = c2_27103; ({ const Value t53859[] = {({ const Value t53860 = P14_27099; ({ const Value t53861[] = {add(x_27100, Value((u_27118 * num(R3_27101))))}; invoke(t53860, NM(76), SITE(33985), t53861, uint32_t(1)); }); }), ({ const Value t53862 = P14_27099; ({ const Value t53863[] = {Value(y_27120)}; invoke(t53862, NM(198), SITE(33986), t53863, uint32_t(1)); }); }), Value((r_27119 * num(get(P14_27099, NM(191), SITE(33987))))), Value(0.0), Value(G.TAU49_2562)}; invoke(t53858, NM(146), SITE(33988), t53859, uint32_t(5)); }); });
(void)({ const Value t53864 = c2_27103; ({ const Value t53865[] = {Value((num(({ const Value t53866 = P14_27099; ({ const Value t53867[] = {add(x_27100, Value((u_27118 * num(R3_27101))))}; invoke(t53866, NM(76), SITE(33989), t53867, uint32_t(1)); }); })) - 0.5)), ({ const Value t53868 = P14_27099; ({ const Value t53869[] = {Value(y_27120)}; invoke(t53868, NM(198), SITE(33990), t53869, uint32_t(1)); }); }), Value(1.0), Value((y_27120 * num(get(P14_27099, NM(191), SITE(33991)))))}; invoke(t53864, NM(227), SITE(33992), t53865, uint32_t(4)); }); });
}
} }
(void)({ const Value t53870 = c2_27103; invoke(t53870, NM(134), SITE(33993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53871 = P14_27099; ({ const Value t53872[] = {listed({line8_27111}), null, Value(1.1)}; invoke(t53871, NM(205), SITE(33994), t53872, uint32_t(3)); }); });
Value ribs3_27112 = Value(array());
for (Walk t53873(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t53873.next();) { Value u_27121 = t53873.now();
(void)({ const Value t53874 = ribs3_27112; ({ const Value t53875[] = {({ const Value t53876 = global(NM(126), SITE(33995)); ({ const Value t53877[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3199, "", 2, {x_27100, u_27121, R3_27101, h4_27107}, 2))}; invoke(t53876, NM(127), SITE(33996), t53877, uint32_t(2)); }); })}; invoke(t53874, NM(5), SITE(33997), t53875, uint32_t(1)); }); });
}
for (Walk t53878(listed({Value(0.36), Value(0.7)})); t53878.next();) { Value v_27125 = t53878.now();
(void)({ const Value t53879 = ribs3_27112; ({ const Value t53880[] = {listed({listed({Value((num(x_27100) - (num(R3_27101) * std::cos((num(v_27125) * 1.2))))), Value(({ double t53881 = (num(R3_27101) * num(h4_27107)); (t53881 * std::sin((num(v_27125) * 1.2))); }))}), listed({add(x_27100, Value((num(R3_27101) * std::cos((num(v_27125) * 1.2))))), Value(({ double t53882 = (num(R3_27101) * num(h4_27107)); (t53882 * std::sin((num(v_27125) * 1.2))); }))})})}; invoke(t53879, NM(5), SITE(33998), t53880, uint32_t(1)); }); });
}
(void)({ const Value t53883 = c2_27103; const Value t53885 = get(t53883, NM(151), SITE(33999)); const double t53886 = (num(t53885) * 0.6); set(t53883, NM(151), Value(t53886), SITE(34000)); t53886; });
(void)({ const Value t53887 = P14_27099; ({ const Value t53888[] = {ribs3_27112, null, Value(0.7)}; invoke(t53887, NM(205), SITE(34001), t53888, uint32_t(3)); }); });
(void)({ const Value t53889 = c2_27103; const Value t53891 = get(t53889, NM(151), SITE(34002)); const double t53892 = (num(t53891) / 0.6); set(t53889, NM(151), Value(t53892), SITE(34003)); t53892; });
(void)({ const Value t53893 = P14_27099; ({ const Value t53894[] = {Value((num(x_27100) - (num(R3_27101) * 1.04))), Value((-0.3)), Value((num(R3_27101) * 2.08)), Value(Jmax(0.6, (num(R3_27101) * 0.06))), ({ const Value t53895[] = {({ const Value t53896 = get(o_27102, NM(161), SITE(34004)); truthy(t53896) ? t53896 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_27105, undefined, t53895, uint32_t(1)); })}; invoke(t53893, NM(204), SITE(34005), t53894, uint32_t(5)); }); });
return undefined;
}
// r 89105
Value f3262(double e_27601, Value sd_27588, Value n3_27573, Box* i_27591) { Globals& G = *now_; 
return ({ const Value t54824[] = {sd_27588, Value(((3560.0 + (num(n3_27573) * 10.0)) + e_27601)), i_27591->v}; call(G.hash_29, undefined, t54824, uint32_t(3)); });
}
// function 89965
Value w3349(const Call& c) { (void)c;   const double H5_28139 = num(c.fn->held_()[0]); const Value a0_28162 = c.fn->held_()[1]; const Value b0_28163 = c.fn->held_()[2];  Value X_28197 = c[0]; 
return Value((f3339(X_28197, H5_28139, a0_28162, b0_28163) < 4.4));
}
// function 90326
Value w3378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28449 = c.fn->held_()[0];  Value X_28458 = c[0]; 
Value q2_28459 = ({ const Value t56970[] = {K_28449, X_28458}; call(G.lookAt2_2696, undefined, t56970, uint32_t(2)); });
return ({ const Value t56978 = ({ const bool t56975 = (equal(({ Value t56972; t56972 = ({ const Value t56973 = q2_28459; if (t56973.none()) goto L56971; get(t56973, NM(351), SITE(35641)); }); L56971: t56972; }), TX(301)) && (std::fabs((num(X_28458) - num(get(q2_28459, NM(523), SITE(35642))))) > 130.0)); !t56975 ? Value(t56975) : ({ const Value t56974[] = {K_28449, X_28458}; call(G.stretch_2727, undefined, t56974, uint32_t(2)); }); }); !truthy(t56978) ? t56978 : ({ const Value t56976 = K_28449; ({ const Value t56977[] = {X_28458, Value(40.0)}; invoke(t56976, NM(269), SITE(35643), t56977, uint32_t(2)); }); }); });
}
// run9 92431
Value f3474(Value X_29212, double z_29213, double h4_29214, double w_29215, Value q2_29216, double a2_29217, Value PX_29200, double len_29208, Value K_29196, Value PY_29201, Value c2_29197, Value css11_29199, Value f3_29203, Value dz_29204, Value world_29202) { 
Value x02_29218 = ({ const Value t59233[] = {Value((num(X_29212) - len_29208)), Value(z_29213)}; call(PX_29200, undefined, t59233, uint32_t(2)); }); Value x12_29219 = ({ const Value t59234[] = {add(X_29212, Value(len_29208)), Value(z_29213)}; call(PX_29200, undefined, t59234, uint32_t(2)); });
if ((less(x12_29219, get(get(K_29196, NM(204), SITE(36717)), NM(0), SITE(36718)), 0) || less(x02_29218, get(K_29196, NM(264), SITE(36719)), 1))) {
return undefined;
}
Value y02_29220 = ({ const Value t59235[] = {add(f3473(Value((num(X_29212) - len_29208)), world_29202), Value(h4_29214)), Value(z_29213)}; call(PY_29201, undefined, t59235, uint32_t(2)); }); Value y12_29221 = ({ const Value t59236[] = {add(f3473(add(X_29212, Value(len_29208)), world_29202), Value(h4_29214)), Value(z_29213)}; call(PY_29201, undefined, t59236, uint32_t(2)); }); Value g_29222 = ({ const Value t59237 = c2_29197; ({ const Value t59238[] = {x02_29218, Value(0.0), x12_29219, Value(0.0)}; invoke(t59237, NM(225), SITE(36720), t59238, uint32_t(4)); }); });
(void)({ const Value t59239 = g_29222; ({ const Value t59240[] = {Value(0.0), ({ const Value t59241[] = {q2_29216, Value(0.0)}; call(css11_29199, undefined, t59241, uint32_t(2)); })}; invoke(t59239, NM(226), SITE(36721), t59240, uint32_t(2)); }); });
(void)({ const Value t59242 = g_29222; ({ const Value t59243[] = {Value(0.5), ({ const Value t59244[] = {q2_29216, Value(a2_29217)}; call(css11_29199, undefined, t59244, uint32_t(2)); })}; invoke(t59242, NM(226), SITE(36722), t59243, uint32_t(2)); }); });
(void)({ const Value t59245 = g_29222; ({ const Value t59246[] = {Value(1.0), ({ const Value t59247[] = {q2_29216, Value(0.0)}; call(css11_29199, undefined, t59247, uint32_t(2)); })}; invoke(t59245, NM(226), SITE(36723), t59246, uint32_t(2)); }); });
(void)({ const Value t59248 = c2_29197; invoke(t59248, NM(132), SITE(36724), nullptr, uint32_t(0)); });
(void)({ const Value t59249 = c2_29197; ({ const Value t59250[] = {x02_29218, y02_29220}; invoke(t59249, NM(139), SITE(36725), t59250, uint32_t(2)); }); });
(void)({ const Value t59251 = c2_29197; ({ const Value t59252[] = {x12_29219, y12_29221}; invoke(t59251, NM(138), SITE(36726), t59252, uint32_t(2)); }); });
(void)({ const Value t59253 = g_29222; set(c2_29197, NM(131), t59253, SITE(36727)); t59253; });
(void)({ const double t59255 = ({ double t59254 = (w_29215 * num(f3_29203)); (t59254 / num(add(Value(z_29213), dz_29204))); }); set(c2_29197, NM(135), Value(t59255), SITE(36728)); t59255; });
(void)({ const Value t59256 = c2_29197; invoke(t59256, NM(136), SITE(36729), nullptr, uint32_t(0)); });
return undefined;
}
// function 94951
Value w3506(const Call& c) { (void)c; Value self = c.self;  Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; const Value k_29450 = c.fn->held_()[2];   
(void)(M6_29343->v = null);
return ({ const Value t59667 = element(own8_29342, k_29450); ({ const Value t59668[] = {self, argumentsOf(c)}; invoke(t59667, NM(1624), SITE(36960), t59668, uint32_t(2)); }); });
}
// function 97969
Value w3586(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30047 = c.fn->held_()[0]; const double G14_30030 = num(c.fn->held_()[1]);  Value e_30054 = c[0]; 
return (less(({ const Value t60925[] = {Value(({ Value t60926 = element(e_30054, 1.0); (num(t60926) - num(get(s2_30047, NM(599), SITE(37886)))); }))}; call(G.abs10_2978, undefined, t60925, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_30054, 0.0), Value((num(element(e_30054, 1.0)) - G14_30030))}) : e_30054);
}
// at11 98757
Value f3710(Value x_30721, Value y_30722, Value b_30723, Value ex_30718, Value eb_30719) { 
return listed({Value(({ double t61955 = (num(element(ex_30718, 0.0)) * num(x_30721)); (t61955 + (num(element(eb_30719, 0.0)) * num(b_30723))); })), y_30722, Value(({ double t61956 = (num(element(ex_30718, 1.0)) * num(x_30721)); (t61956 + (num(element(eb_30719, 1.0)) * num(b_30723))); }))});
}
Value w3710(const Call& c) { (void)c; const Value ex_30718 = c.fn->held_()[0]; const Value eb_30719 = c.fn->held_()[1]; return Value(f3710(c[0], c[1], c[2], ex_30718, eb_30719)); }
// body 98796
Value w3719(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value out7_30729 = c.fn->held_()[1]; const Value sg_30735 = c.fn->held_()[2]; const Value lots_30741 = c.fn->held_()[3]; const Value drawn_30733 = c.fn->held_()[4]; const Value ground4_30732 = c.fn->held_()[5]; const Value off3_30731 = c.fn->held_()[6]; const Value M6_30736 = c.fn->held_()[7]; const Value cols_30737 = c.fn->held_()[8]; const Value sc_30727 = c.fn->held_()[9];  Value s2_30764 = c[0]; 
const Value t61993 = listOf(f3718(s2_30764, lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729)); Value y02_30765 = element(t61993, 0.0); Value d_30766 = element(t61993, 1.0); Value p_30767 = f3714(Value((num(({ Value t61994 = get(s2_30764, NM(297), SITE(38813)); add(t61994, get(s2_30764, NM(597), SITE(38814))); })) / 2.0)), cols_30737, sc_30727, M6_30736, sg_30735, out7_30729);
return made(SHAPE(564), {Value(function(w3720, "at", 3, {at11_30739, y02_30765, out7_30729, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736}, 2)), listed({Value(({ double t61995 = (-num(sg_30735)); (t61995 * num(get(p_30767, NM(86), SITE(38815)))); })), Value((num(sg_30735) * num(get(p_30767, NM(99), SITE(38816)))))}), listed({Value((num(sg_30735) * num(get(p_30767, NM(99), SITE(38817))))), Value((num(sg_30735) * num(get(p_30767, NM(86), SITE(38818)))))}), Value((truthy(({ const Value t61999 = ({ const Value t61998 = get(s2_30764, NM(1108), SITE(38822)); truthy(t61998) ? t61998 : Value(equal(get(s2_30764, NM(1640), SITE(38823)), TX(2240))); }); truthy(t61999) ? t61999 : Value(equal(get(s2_30764, NM(1640), SITE(38824)), TX(1968))); })) ? 0.0 : ({ double t61997 = (0.3 + ((num(d_30766) * ({ Value t61996 = get(s2_30764, NM(597), SITE(38819)); (num(t61996) - num(get(s2_30764, NM(297), SITE(38820)))); })) / 14.0)); (t61997 + Jmax(0.0, num(get(s2_30764, NM(598), SITE(38821))))); })))});
}
// function 101764
Value w3815(const Call& c) { (void)c;   const Value base9_31383 = c.fn->held_()[0];  Value __31411 = c[0]; Value i_31412 = c[1]; 
return add(base9_31383, i_31412);
}
// function 101885
Value w3849(const Call& c) { (void)c;   const Value q2_31560 = c.fn->held_()[0];  Value x_31586 = c[0]; 
return Value((Jround((num(x_31586) - num(element(get(q2_31560, NM(0), SITE(39564)), 0.0)))) * 4.0));
}
// function 102537
Value w3987(const Call& c) { (void)c;     Value p_32310 = c[0]; Value q2_32311 = c[1]; 
return (({ Value t64521 = get(q2_32311, NM(0), SITE(40195)); less(t64521, get(p_32310, NM(0), SITE(40196)), 1); }) ? q2_32311 : p_32310);
}
// front 103496
Value w4054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value low9_32627 = c.fn->held_()[1]; const Value s2_32624 = c.fn->held_()[2];  Value P14_32631 = c[0]; 
for (Walk t65003(({ const Value t65004 = get(q2_32623, NM(1719), SITE(40416)); truthy(t65004) ? t65004 : get(q2_32623, NM(93), SITE(40417)); })); t65003.next();) { Value t_32632 = t65003.now();
(void)({ const Value t65005 = P14_32631; ({ Arr* t65006 = array(1); spread(t65006, t_32632); const Value t65006r = invoke(t65005, NM(513), SITE(40418), t65006->a, uint32_t(t65006->n)); keep(t65006); t65006r; }); });
}
if (truthy(element(({ const Value t65007 = get(q2_32623, NM(1719), SITE(40419)); truthy(t65007) ? t65007 : get(q2_32623, NM(93), SITE(40420)); }), 0.0))) {
(void)({ const Value t65008[] = {P14_32631, Value(({ Value t65011 = element(element(({ const Value t65009 = get(q2_32623, NM(1719), SITE(40421)); truthy(t65009) ? t65009 : get(q2_32623, NM(93), SITE(40422)); }), 0.0), 0.0); (num(t65011) - (num(element(element(({ const Value t65010 = get(q2_32623, NM(1719), SITE(40423)); truthy(t65010) ? t65010 : get(q2_32623, NM(93), SITE(40424)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t65012 = get(q2_32623, NM(396), SITE(40425)); !t65012.none() ? t65012 : Value((num(low9_32627) - 8.0)); }), ({ const Value t65013 = get(q2_32623, NM(1108), SITE(40426)); !t65013.none() ? t65013 : Value(12.0); })}; call(G.below_3176, undefined, t65008, uint32_t(4)); });
}
(void)({ Value t65015; t65015 = ({ const Value t65016 = q2_32623; const Value t65017 = get(t65016, NM(431), SITE(40427)); if (t65017.none()) goto L65014; ({ const Value t65018[] = {P14_32631, Value(0.0)}; call(t65017, t65016, t65018, uint32_t(2)); }); }); L65014: t65015; });
(void)({ const Value t65019 = P14_32631; ({ const Value t65020[] = {({ const Value t65021[] = {s2_32624}; call(G.shell2_3167, undefined, t65021, uint32_t(1)); }), get(q2_32623, NM(199), SITE(40428))}; invoke(t65019, NM(154), SITE(40429), t65020, uint32_t(2)); }); });
(void)({ const Value t65022[] = {P14_32631, ({ const Value t65023[] = {s2_32624}; call(G.shell2_3167, undefined, t65023, uint32_t(1)); }), Value(function(w4055, "", 0, {q2_32623, P14_32631}, 2))}; call(G.inside7_3169, undefined, t65022, uint32_t(3)); });
(void)f4022(P14_32631, s2_32624, ({ const Value t65024 = get(q2_32623, NM(107), SITE(40430)); !t65024.none() ? t65024 : Value(0.35); }));
(void)({ const Value t65025 = q2_32623; ({ const Value t65026[] = {P14_32631}; invoke(t65025, NM(507), SITE(40431), t65026, uint32_t(1)); }); });
if (truthy(get(q2_32623, NM(1698), SITE(40432)))) {
(void)({ Arr* t65027 = array(4); t65027->push(P14_32631); spread(t65027, ({ const Value t65028 = get(q2_32623, NM(1698), SITE(40433)); ({ const Value t65029[] = {Value(0.0), Value(4.0)}; invoke(t65028, NM(187), SITE(40434), t65029, uint32_t(2)); }); })); t65027->push(Value(false)); t65027->push(element(get(q2_32623, NM(1698), SITE(40435)), 4.0)); const Value t65027r = call(G.bigear_3207, undefined, t65027->a, uint32_t(t65027->n)); keep(t65027); t65027r; });
}
if (!equal(get(q2_32623, NM(182), SITE(40436)), Value(0.0))) {
(void)({ const Value t65030 = P14_32631; ({ const Value t65031[] = {({ const Value t65032[] = {s2_32624}; call(G.shell2_3167, undefined, t65032, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t65030, NM(156), SITE(40437), t65031, uint32_t(4)); }); });
}
(void)({ Value t65034; t65034 = ({ const Value t65035 = q2_32623; const Value t65036 = get(t65035, NM(454), SITE(40438)); if (t65036.none()) goto L65033; ({ const Value t65037[] = {P14_32631, Value(0.0)}; call(t65036, t65035, t65037, uint32_t(2)); }); }); L65033: t65034; });
return undefined;
}
// freight 104968
Value f4062(Value P14_32666, Value k_32667, double x_32668, double y_32669, double m3_32670, Value col_32671, bool front5_32672) { Globals& G = *now_; 
Value c2_32673 = get(P14_32666, NM(99), SITE(40487)); Value o_32674 = get(P14_32666, NM(80), SITE(40488)); Value b_32675 = get(P14_32666, NM(107), SITE(40489));
(void)({ const Value t65173 = c2_32673; invoke(t65173, NM(54), SITE(40490), nullptr, uint32_t(0)); });
(void)({ const Value t65174 = c2_32673; ({ const Value t65175[] = {Value(x_32668), Value(y_32669)}; invoke(t65174, NM(153), SITE(40491), t65175, uint32_t(2)); }); });
(void)({ const Value t65176 = c2_32673; ({ const Value t65177[] = {Value(m3_32670), Value(m3_32670)}; invoke(t65176, NM(128), SITE(40492), t65177, uint32_t(2)); }); });
(void)({ const Value t65178 = made(SHAPE(595), {Value(true)}); set(P14_32666, NM(80), t65178, SITE(40493)); t65178; });
(void)({ const Value t65188 = ({ Obj* t65179 = object(6); copyInto(t65179, b_32675); t65179->put(NM(31), col_32671); t65179->put(NM(98), ({ const Value t65180 = col_32671; ({ const Value t65181[] = {Value(function(w4063, "", 1, {}, 2))}; invoke(t65180, NM(41), SITE(40494), t65181, uint32_t(1)); }); })); t65179->put(NM(179), ({ const Value t65182 = col_32671; ({ const Value t65183[] = {Value(function(w4064, "", 1, {}, 2))}; invoke(t65182, NM(41), SITE(40495), t65183, uint32_t(1)); }); })); t65179->put(NM(233), ({ const Value t65184 = col_32671; ({ const Value t65185[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t65184, NM(41), SITE(40496), t65185, uint32_t(1)); }); })); t65179->put(NM(196), ({ const Value t65186 = col_32671; ({ const Value t65187[] = {Value(function(w4066, "", 1, {}, 2))}; invoke(t65186, NM(41), SITE(40497), t65187, uint32_t(1)); }); })); Value{t65179}; }); set(P14_32666, NM(107), t65188, SITE(40498)); t65188; });
(void)({ const Value t65189 = element(G.KINDS7_3188, k_32667); const Value t65190 = element(t65189, (front5_32672 ? TX(645) : TX(2321))); ({ const Value t65191[] = {P14_32666}; call(t65190, t65189, t65191, uint32_t(1)); }); });
(void)({ const Value t65192 = o_32674; set(P14_32666, NM(80), t65192, SITE(40499)); t65192; });
(void)({ const Value t65193 = b_32675; set(P14_32666, NM(107), t65193, SITE(40500)); t65193; });
(void)({ const Value t65194 = c2_32673; invoke(t65194, NM(61), SITE(40501), nullptr, uint32_t(0)); });
return undefined;
}
// function 139431
Value w4268(const Call& c) { (void)c;   const Value s2_33968 = c.fn->held_()[0];  Value id_33990 = c[0]; 
return Value(less(get(element(get(s2_33968, NM(1841), SITE(42269)), id_33990), NM(156), SITE(42270)), Value(0.0), 1));
}
// function 139266
Value w4334(const Call& c) { (void)c;   const Value c2_34167 = c.fn->held_()[0];  Value x2_34172 = c[0]; 
return Value(!truthy(({ const Value t68568 = get(get(c2_34167, NM(422), SITE(42791)), NM(825), SITE(42792)); ({ const Value t68569[] = {get(x2_34172, NM(1), SITE(42793))}; invoke(t68568, NM(241), SITE(42794), t68569, uint32_t(1)); }); })));
}
// sponsorTick 140341
Value f4451(Value s2_34535, Value what_34536, Value d_34537) { Globals& G = *now_; if (missing(d_34537)) d_34537 = Value(object()); 
for (Walk t69706(({ Arr* t69707 = array(1); spread(t69707, get(s2_34535, NM(1817), SITE(43750))); Value{t69707}; })); t69706.next();) { Value p_34538 = t69706.now();
{
Value was_34539 = get(p_34538, NM(907), SITE(43751));
if (((equal(get(p_34538, NM(192), SITE(43752)), what_34536) && (!equal(get(p_34538, NM(192), SITE(43753)), TX(2938)) || ({ Value t69708 = get(d_34537, NM(877), SITE(43754)); equal(t69708, get(p_34538, NM(877), SITE(43755))); }))) && (!equal(get(p_34538, NM(192), SITE(43756)), TX(2939)) || (({ Value t69709 = get(d_34537, NM(78), SITE(43757)); equal(t69709, get(p_34538, NM(78), SITE(43758))); }) && ({ Value t69710 = get(d_34537, NM(1919), SITE(43759)); less(t69710, get(p_34538, NM(1919), SITE(43760)), 2); }))))) {
({ const Value t69711 = p_34538; const Value t69713 = get(t69711, NM(907), SITE(43761)); const double t69714 = (num(t69713) + 1.0); set(t69711, NM(907), Value(t69714), SITE(43762)); t69714; });
}
if ((equal(get(p_34538, NM(192), SITE(43763)), TX(2935)) && equal(what_34536, TX(2940)))) {
(void)({ const double t69715 = 0.0; set(p_34538, NM(907), Value(t69715), SITE(43764)); t69715; });
}
Value lost2_34540 = ({ const Value t69716 = get(p_34538, NM(1412), SITE(43765)); !truthy(t69716) ? t69716 : Value(equal(what_34536, TX(1667))); });
if ((({ Value t69717 = get(p_34538, NM(907), SITE(43766)); less(t69717, get(p_34538, NM(1336), SITE(43767)), 3); }) && less(was_34539, get(p_34538, NM(1336), SITE(43768)), 0))) {
{
(void)({ const Value t69718 = get(s2_34535, NM(1817), SITE(43769)); ({ const Value t69719[] = {({ const Value t69720 = get(s2_34535, NM(1817), SITE(43770)); ({ const Value t69721[] = {p_34538}; invoke(t69720, NM(328), SITE(43771), t69721, uint32_t(1)); }); }), Value(1.0)}; invoke(t69718, NM(284), SITE(43772), t69719, uint32_t(2)); }); });
(void)f4380(s2_34535, Value(({ Value t69722 = get(p_34538, NM(828), SITE(43773)); (num(t69722) - num(get(p_34538, NM(603), SITE(43774)))); })), TX(2941), Value(false));
(void)({ const Value t69723[] = {s2_34535, Value(1.5)}; call(G.known2_4203, undefined, t69723, uint32_t(2)); });
(void)({ const Value t69724[] = {s2_34535, ({ const Value t69725[] = {s2_34535, TX(2942), listed({glue({({ const Value t69726[] = {get(p_34538, NM(1752), SITE(43775))}; call(G.cap2_4196, undefined, t69726, uint32_t(1)); }), TX(2943), ({ const Value t69727[] = {Value(({ Value t69728 = get(p_34538, NM(828), SITE(43776)); (num(t69728) - num(get(p_34538, NM(603), SITE(43777)))); }))}; call(G.money_4132, undefined, t69727, uint32_t(1)); }), TX(2944)}), glue({TX(2945), get(p_34538, NM(1752), SITE(43778)), TX(2946), ({ const Value t69729[] = {Value(({ Value t69730 = get(p_34538, NM(828), SITE(43779)); (num(t69730) - num(get(p_34538, NM(603), SITE(43780)))); }))}; call(G.money_4132, undefined, t69729, uint32_t(1)); }), TX(2947)}), glue({({ const Value t69731[] = {get(p_34538, NM(1752), SITE(43781))}; call(G.cap2_4196, undefined, t69731, uint32_t(1)); }), TX(2948), ({ const Value t69732[] = {Value(({ Value t69733 = get(p_34538, NM(828), SITE(43782)); (num(t69733) - num(get(p_34538, NM(603), SITE(43783)))); }))}; call(G.money_4132, undefined, t69732, uint32_t(1)); }), TX(2621)})})}; call(G.say2_4141, undefined, t69725, uint32_t(3)); }), TX(2606)}; call(G.note_4199, undefined, t69724, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t69735 = lost2_34540; truthy(t69735) ? t69735 : Value((equal(what_34536, TX(2713)) && ({ Value t69734 = get(s2_34535, NM(1789), SITE(43784)); less(t69734, get(p_34538, NM(837), SITE(43785)), 1); }))); }))) {
{
(void)({ const Value t69736 = get(s2_34535, NM(1817), SITE(43786)); ({ const Value t69737[] = {({ const Value t69738 = get(s2_34535, NM(1817), SITE(43787)); ({ const Value t69739[] = {p_34538}; invoke(t69738, NM(328), SITE(43788), t69739, uint32_t(1)); }); }), Value(1.0)}; invoke(t69736, NM(284), SITE(43789), t69737, uint32_t(2)); }); });
(void)({ const Value t69740[] = {s2_34535, Value((-6.0))}; call(G.known2_4203, undefined, t69740, uint32_t(2)); });
(void)({ const Value t69742 = add(({ const Value t69741[] = {s2_34535}; call(G.stamp2_4225, undefined, t69741, uint32_t(1)); }), Value(6.0)); set(s2_34535, NM(1898), t69742, SITE(43790)); t69742; });
(void)({ Value t69744 = get(s2_34535, NM(1815), SITE(43791)); ({ const double t69743 = 1.0; put(t69744, add(TX(2603), get(p_34538, NM(1752), SITE(43792))), Value(t69743)); t69743; }); });
(void)({ const Value t69745[] = {s2_34535, ({ const Value t69746[] = {s2_34535, TX(2949), listed({glue({({ const Value t69747[] = {get(p_34538, NM(1752), SITE(43793))}; call(G.cap2_4196, undefined, t69747, uint32_t(1)); }), TX(2950)}), glue({TX(2951), get(p_34538, NM(1752), SITE(43794)), TX(2952)}), glue({({ const Value t69748[] = {get(p_34538, NM(1752), SITE(43795))}; call(G.cap2_4196, undefined, t69748, uint32_t(1)); }), TX(2953)})})}; call(G.say2_4141, undefined, t69746, uint32_t(3)); }), TX(2574)}; call(G.note_4199, undefined, t69745, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 141358
Value w4471(const Call& c) { (void)c;   const Value s2_34609 = c.fn->held_()[0];  Value g_34615 = c[0]; 
return ({ const bool t69990 = !equal(g_34615, TX(2996)); t69990 ? Value(t69990) : ({ const Value t69988 = get(s2_34609, NM(1363), SITE(44006)); ({ const Value t69989[] = {Value(function(w4472, "", 1, {}, 2))}; invoke(t69988, NM(8), SITE(44007), t69989, uint32_t(1)); }); }); });
}
// function 142270
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34931 = c.fn->held_()[0];  Value d_34979 = c[0]; 
return glue({TX(3372), ({ const Value t71601[] = {({ const Value t71602 = global(NM(39), SITE(45707)); ({ Arr* t71603 = array(1); spread(t71603, ({ const Value t71604[] = {car3_34931, d_34979}; call(G.lastRuns_4221, undefined, t71604, uint32_t(2)); })); const Value t71603r = invoke(t71602, NM(251), SITE(45708), t71603->a, uint32_t(t71603->n)); keep(t71603); t71603r; }); })}; call(G.sec4_4134, undefined, t71601, uint32_t(1)); }), TX(3373), element(listed({TX(3374), TX(3375), TX(26), TX(3012)}), d_34979), TX(2621)});
}
// function 142287
Value w4591(const Call& c) { (void)c;   const Value q2_34987 = c.fn->held_()[0];  Value c3_34990 = c[0]; 
return ({ Value t71636; t71636 = ({ const Value t71638 = ({ const Value t71637 = q2_34987; if (t71637.none()) goto L71635; get(t71637, NM(1363), SITE(45751)); }); if (t71638.none()) goto L71635; ({ const Value t71639[] = {get(c3_34990, NM(78), SITE(45752))}; invoke(t71638, NM(241), SITE(45753), t71639, uint32_t(1)); }); }); L71635: t71636; });
}
// function 142904
Value w4603(const Call& c) { (void)c;   const Value i_35001 = c.fn->held_()[0]; const Value A3_35004 = c.fn->held_()[1]; const double S37_35005 = num(c.fn->held_()[2]); const Value coat3_35002 = c.fn->held_()[3];  Value p3_35048 = c[0]; 
return ({ const Value t71842 = p3_35048; ({ const Value t71843[] = {i_35001, Value(((-num(get(({ const Value t71844 = get(A3_35004, NM(552), SITE(45879)); ({ const Value t71845[] = {Value((-1.0))}; invoke(t71844, NM(6), SITE(45880), t71845, uint32_t(1)); }); }), NM(0), SITE(45881)))) * S37_35005)), Value(((-num(get(({ const Value t71846 = get(A3_35004, NM(552), SITE(45882)); ({ const Value t71847[] = {Value((-1.0))}; invoke(t71846, NM(6), SITE(45883), t71847, uint32_t(1)); }); }), NM(97), SITE(45884)))) * S37_35005)), Value(S37_35005), made(SHAPE(742), {coat3_35002, Value((num(lengthOf(get(A3_35004, NM(552), SITE(45885)), SITE(45886))) - 1.0))})}; invoke(t71842, NM(898), SITE(45887), t71843, uint32_t(5)); }); });
}
// at11 143192
Value f4623(Value id_35193, Value P14_35157) { 
return element(get(P14_35157, NM(6), SITE(46034)), id_35193);
}
// at 144127
Value w4707(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35451 = c.fn->held_()[0]; const Value c2_35448 = c.fn->held_()[1]; const Value mx_35453 = c.fn->held_()[2]; const Value G14_35450 = c.fn->held_()[3]; const bool clu_35452 = truthy(c.fn->held_()[4]);  Value t_35454 = c[0]; 
if ((less(t_35454, Value(1.15), 0) || less(t_35454, Value(3.75), 1))) {
{
Value pull2_35456 = ({ const Value t72656[] = {t_35454, Value((less(t_35454, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4399, undefined, t72656, uint32_t(2)); });
return made(SHAPE(763), {Value(array()), null, made(SHAPE(764), {pull2_35456}), listed({({ const Value t72657[] = {add(X_35451, Value(0.3)), t_35454, pull2_35456}; call(G.soles_4419, undefined, t72657, uint32_t(3)); })})});
}
}
Value m3_35455 = made(SHAPE(765), {get(c2_35448, NM(877), SITE(46403)), mx_35453, Value((-1.0)), t_35454, TX(3644)});
(void)({ double t72658 = (num(mx_35453) - 0.42); double t72659 = (0.72 + (0.02 * std::sin((num(t_35454) * 3.0)))); f4698(m3_35455, Value(t72658), Value(t72659), made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_35455}), listed({Value(function(w4708, "", 1, {X_35451, G14_35450, mx_35453, Value(clu_35452), t_35454}, 2))})});
}
// function 144551
Value w4754(const Call& c) { (void)c;     Value p2_35628 = c[0]; 
(void)({ const Value t73022 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3713)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3550)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3714)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3715)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3716)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3717)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3718)})}); ({ const Value t73023[] = {Value(function(w4755, "", 2, {p2_35628}, 2))}; invoke(t73022, NM(12), SITE(46595), t73023, uint32_t(1)); }); });
return undefined;
}
// function 146226
Value w4881(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36060 = c[0]; 
return ({ const Value t74398[] = {p2_36060}; call(G.helmet_4540, undefined, t74398, uint32_t(1)); });
}
// v10 146802
Value f4929(Value p_36160, Value s2_36161) { Globals& G = *now_; if (missing(s2_36161)) s2_36161 = Value(object()); 
(void)f4139(p_36160, Value(5.0), made(SHAPE(605), {Value(0.0), TX(204)}));
double a2_36162 = (-0.4175);
(void)({ const Value t74722 = p_36160; ({ const Value t74723[] = {Value((a2_36162 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4051), Value(0.0)}; invoke(t74722, NM(97), SITE(47488), t74723, uint32_t(6)); }); });
for (Walk t74724(listed({Value(1.0), Value(0.0)})); t74724.next();) { Value far6_36166 = t74724.now();
{ double q2_36167 = 0.0;
for (; (q2_36167 < 5.0); (q2_36167 = (q2_36167 + 1.0))) {
{
double x_36168 = ({ double t74726 = f4930(q2_36167, a2_36162); (t74726 + (truthy(far6_36166) ? 0.05 : 0.0)); }); double y_36169 = (truthy(far6_36166) ? 0.515 : 0.49); Value c2_36170 = (truthy(far6_36166) ? TX(4052) : TX(2428)); double h4_36171 = 0.115;
(void)({ const Value t74727 = p_36160; ({ const Value t74728[] = {glue({TX(2295), Value((x_36168 - 0.02)), TX(183), Value(y_36169), TX(1501), Value((x_36168 - 0.02)), TX(183), Value((y_36169 + (h4_36171 * 0.6))), TX(183), Value((x_36168 - 0.036)), TX(183), Value((y_36169 + h4_36171)), TX(1748), Value((x_36168 + 0.036)), TX(1501), Value((x_36168 + 0.02)), TX(183), Value((y_36169 + (h4_36171 * 0.6))), TX(183), Value((x_36168 + 0.02)), TX(183), Value(y_36169), TX(3404)}), ({ const Value t74729 = p_36160; ({ const Value t74730[] = {Value((x_36168 - 0.036)), Value(0.0), Value((x_36168 + 0.036)), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), c2_36170}), listed({Value(1.0), TX(2446)})}; invoke(t74729, NM(192), SITE(47489), t74730, uint32_t(7)); }); }), G.INK14_4563, Value(0.005)}; invoke(t74727, NM(755), SITE(47490), t74728, uint32_t(4)); }); });
(void)({ const Value t74731 = p_36160; ({ const Value t74732[] = {Value(x_36168), Value((y_36169 + h4_36171)), Value(0.036), Value(0.009), TX(2458), G.INK14_4563, Value(0.004)}; invoke(t74731, NM(586), SITE(47491), t74732, uint32_t(7)); }); });
if ((!truthy(far6_36166) && ((q2_36167 == 1.0) || (q2_36167 == 3.0)))) {
{
(void)({ const Value t74733 = p_36160; ({ const Value t74734[] = {glue({TX(2295), Value((x_36168 - 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(1501), Value((x_36168 - 0.02)), TX(183), Value(((y_36169 + h4_36171) + 0.02)), TX(183), Value((x_36168 - 0.006)), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 + 0.008)), TX(183), Value(((y_36169 + h4_36171) + 0.026)), TX(183), Value((x_36168 + 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(1501), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) - 0.012)), TX(183), Value((x_36168 - 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(3404)}), TX(4053), Value(0.0)}; invoke(t74733, NM(755), SITE(47492), t74734, uint32_t(3)); }); });
(void)({ const Value t74735 = p_36160; ({ const Value t74736[] = {Value((x_36168 + 0.01)), Value(((y_36169 + h4_36171) + 0.008)), Value(0.005), TX(4054), Value(0.0)}; invoke(t74735, NM(80), SITE(47493), t74736, uint32_t(5)); }); });
if ((q2_36167 == 3.0)) {
{
(void)({ const Value t74737 = p_36160; ({ const Value t74738[] = {glue({TX(2295), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 - 0.006)), TX(183), Value(((y_36169 + h4_36171) + 0.05)), TX(183), Value((x_36168 - 0.024)), TX(183), Value(((y_36169 + h4_36171) + 0.062)), TX(2295), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 + 0.004)), TX(183), Value(((y_36169 + h4_36171) + 0.04)), TX(183), Value((x_36168 + 0.02)), TX(183), Value(((y_36169 + h4_36171) + 0.046))}), Value(0.0), TX(4055), Value(0.005)}; invoke(t74737, NM(755), SITE(47494), t74738, uint32_t(4)); }); });
}
}
(void)({ const Value t74739 = p_36160; ({ const Value t74740[] = {glue({TX(2295), Value((x_36168 - 0.024)), TX(183), Value(((y_36169 + h4_36171) - 0.02)), TX(4056)}), Value(0.0), TX(4053), Value(0.006)}; invoke(t74739, NM(755), SITE(47495), t74740, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t74741 = p_36160; ({ const Value t74742[] = {Value((a2_36162 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(2443), Value(0.0)}; invoke(t74741, NM(97), SITE(47496), t74742, uint32_t(6)); }); });
Value R3_36164 = ({ const Value t74743[] = {Value(5.0)}; call(G.rng6_4566, undefined, t74743, uint32_t(1)); });
{ double n3_36172 = 0.0;
for (; (n3_36172 < 16.0); (n3_36172 = (n3_36172 + 1.0))) {
{
double x_36173 = ((a2_36162 + 0.06) + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.66)); double y_36174 = (0.274 + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t74745 = p_36160; ({ const Value t74746[] = {listed({listed({Value(x_36173), Value(y_36174)}), listed({Value(((x_36173 + 0.02) + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_36174 + ((num(call(R3_36164, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(2479), Value(0.0025)}; invoke(t74745, NM(156), SITE(47497), t74746, uint32_t(3)); }); });
}
} }
for (Walk t74747(listed({listed({Value(0.0), Value((a2_36162 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_36162 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_36162 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_36162 + 0.15)), Value(0.135)})})); t74747.next();) { const Value t74748 = listOf(t74747.now()); Value n3_36175 = element(t74748, 0.0); Value x_36176 = element(t74748, 1.0); Value y_36177 = element(t74748, 2.0);
(void)({ const Value t74749 = p_36160; ({ const Value t74750[] = {x_36176, y_36177, Value(function(w4931, "", 1, {n3_36175}, 2))}; invoke(t74749, NM(404), SITE(47498), t74750, uint32_t(3)); }); });
}
(void)({ const Value t74751 = p_36160; ({ const Value t74752[] = {Value((a2_36162 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(2432), Value(0.0), Value(0.008)}; invoke(t74751, NM(97), SITE(47499), t74752, uint32_t(7)); }); });
(void)({ const Value t74753 = p_36160; ({ const Value t74754[] = {Value((a2_36162 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3767), Value(0.0)}; invoke(t74753, NM(97), SITE(47500), t74754, uint32_t(6)); }); });
(void)({ const Value t74755 = p_36160; ({ const Value t74756[] = {glue({TX(2295), Value((a2_36162 + 0.31)), TX(4057), Value((a2_36162 + 0.42)), TX(4058)}), Value(0.0), TX(2432), Value(0.007)}; invoke(t74755, NM(755), SITE(47501), t74756, uint32_t(4)); }); });
if ((({ Value t74757 = get(p_36160, NM(107), SITE(47502)); (num(t74757) * num(get(G.Pen4_3708, NM(74), SITE(47503)))); }) > 190.0)) {
(void)({ const Value t74758 = p_36160; ({ const Value t74759[] = {TX(4059), Value((a2_36162 + 0.37)), Value(0.172), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t74758, NM(93), SITE(47504), t74759, uint32_t(7)); }); });
}
return undefined;
}
Value w4929(const Call& c) { (void)c;  return Value(f4929(c[0], c[1])); }
// function 147412
Value w4971(const Call& c) { (void)c;   const Value t_36272 = c.fn->held_()[0]; const Value X_36268 = c.fn->held_()[1]; const Value u_36273 = c.fn->held_()[2];  Value p_36277 = c[0]; 
if (less(t_36272, Value(12.2), 1)) {
(void)({ const Value t75103 = p_36277; ({ const Value t75104[] = {add(X_36268, Value(1.5)), Value(0.0), Value(function(w4972, "", 1, {}, 2))}; invoke(t75103, NM(404), SITE(47646), t75104, uint32_t(3)); }); });
} else {
(void)({ const Value t75105 = p_36277; ({ const Value t75106[] = {X_36268, Value(0.19), Value(function(w4973, "", 1, {u_36273, t_36272}, 2))}; invoke(t75105, NM(404), SITE(47647), t75106, uint32_t(3)); }); });
}
return undefined;
}
// cooks 147633
Value f5012(Value c2_36418, Value d_36419) { Globals& G = *now_; 
const Value t75323 = c2_36418; needObject(t75323); Value P14_36420 = get(t75323, NM(601), SITE(47830)); Value G14_36421 = get(t75323, NM(398), SITE(47831)); Value X_36422 = add(get(G14_36421, NM(507), SITE(47832)), Value(0.95)); double dies_36423 = 6.6; double len_36424 = 15.6; double mid6_36425 = ((num(add(add(get(G14_36421, NM(509), SITE(47833)), X_36422), Value(1.0))) / 2.0) + 0.15); Value pitch_36427 = get(({ const Value t75324[] = {d_36419}; call(G.low7_4586, undefined, t75324, uint32_t(1)); }), NM(143), SITE(47834));
return made(SHAPE(804), {Value(len_36424), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_36423), Value(function(w5014, "view", 1, {G14_36421, Value(mid6_36425)}, 2)), listed({listed({Value(1.5), TX(2615), TX(4109)}), listed({Value(7.4), TX(2615), TX(4110)})}), listed({listed({Value(dies_36423), TX(1390), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4120), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4120), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4111), Value(0.0), Value(0.5), Value(len_36424)})}), Value(function(w5015, "at", 1, {Value(dies_36423), X_36422, G14_36421, d_36419, pitch_36427, Value(len_36424)}, 0))});
}
Value w5012(const Call& c) { (void)c;  return Value(f5012(c[0], c[1])); }
// fx 147644
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0]; const double dies_36423 = num(c.fn->held_()[1]); const Value G14_36421 = c.fn->held_()[2]; const Value d_36419 = c.fn->held_()[3]; const double len_36424 = num(c.fn->held_()[4]);  Value x_36442 = c[0]; Value V3_36443 = c[1]; 
if ((less(t_36430, Value(0.7), 1) && less(t_36430, Value((dies_36423 + 1.5)), 0))) {
(void)({ const Value t75358[] = {x_36442, V3_36443, G14_36421, get(d_36419, NM(78), SITE(47845)), t_36430, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t75359[] = {t_36430, Value(dies_36423), Value((dies_36423 + 1.5))}; call(G.S19_4564, undefined, t75359, uint32_t(3)); })))))}; call(G.hazy_4580, undefined, t75358, uint32_t(8)); });
}
if (less(t_36430, Value(2.6), 1)) {
(void)({ const Value t75360[] = {x_36442, V3_36443, G14_36421, t_36430, Value(({ double t75363 = (0.55 * num(({ const Value t75361[] = {t_36430, Value(2.6), Value(5.0)}; call(G.S19_4564, undefined, t75361, uint32_t(3)); }))); (t75363 * (1.0 - (0.8 * num(({ const Value t75362[] = {t_36430, Value((dies_36423 + 2.0)), Value(len_36424)}; call(G.S19_4564, undefined, t75362, uint32_t(3)); }))))); }))}; call(G.fumes2_4597, undefined, t75360, uint32_t(5)); });
}
return undefined;
}
// view 147801
Value w5082(const Call& c) { (void)c;   const Value P14_36614 = c.fn->held_()[0];  Value t_36623 = c[0]; 
return (less(t_36623, Value(6.8), 0) ? listed({Value((num(get(P14_36614, NM(99), SITE(48068))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_36614, NM(99), SITE(48069))) - 0.1)), Value(1.25), Value(1.42)}));
}
// mostly 147828
Value f5091(Value c2_36647, Value d_36648) { 
const Value t75690 = c2_36647; needObject(t75690); Value P14_36649 = get(t75690, NM(601), SITE(48093)); Value G14_36650 = get(t75690, NM(398), SITE(48094)); bool v_36651 = !equal(get(d_36648, NM(107), SITE(48095)), TX(1268)); Value X_36652 = add(get(P14_36649, NM(97), SITE(48096)), Value(0.15)); double len_36653 = 11.2;
return made(SHAPE(795), {Value(len_36653), (v_36651 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5092, "view", 1, {Value(v_36651), X_36652}, 2)), ({ Arr* t75691 = array(3); t75691->push(listed({Value(0.4), TX(2596), TX(4151)})); spread(t75691, (v_36651 ? listed({listed({Value(4.5), TX(2596), TX(4152)})}) : Value(array()))); t75691->push(listed({Value((v_36651 ? 8.0 : 5.0)), TX(2615), TX(4153)})); Value{t75691}; }), listed({listed({Value(3.6), TX(932), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(932), Value(2.0), Value(0.6)})}), Value(function(w5093, "at", 1, {X_36652, Value(v_36651), d_36648, G14_36650}, 0))});
}
// at 147924
Value w5112(const Call& c) { Globals& G = *now_; (void)c;   const double b_36704 = num(c.fn->held_()[0]); const double a2_36703 = num(c.fn->held_()[1]); const Value from3_36714 = c.fn->held_()[2]; const double go4_36709 = num(c.fn->held_()[3]); const double top2_36710 = num(c.fn->held_()[4]); const Value G14_36702 = c.fn->held_()[5]; const Value x02_36707 = c.fn->held_()[6]; const Value x12_36708 = c.fn->held_()[7]; const Value tall_36713 = c.fn->held_()[8]; const double m3_36712 = num(c.fn->held_()[9]); const double c2_36705 = num(c.fn->held_()[10]); const double d_36706 = num(c.fn->held_()[11]); const double back4_36715 = num(c.fn->held_()[12]); const double low9_36711 = num(c.fn->held_()[13]);  Value t_36716 = c[0]; 
if (less(t_36716, Value(b_36704), 0)) {
{
Value u2_36719 = ({ const Value t75879[] = {Value(((num(t_36716) - a2_36703) / (b_36704 - a2_36703)))}; call(G.clamp38_4607, undefined, t75879, uint32_t(1)); }); Value x2_36720 = add(from3_36714, Value((go4_36709 * num(u2_36719))));
return made(SHAPE(850), {x2_36720, Value(top2_36710), Value(1.0), (less(t_36716, Value(a2_36703), 0) ? (less(get(G14_36702, NM(401), SITE(48214)), Value(2.1), 1) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), tall_36713, add(get(G14_36702, NM(401), SITE(48213)), Value(0.3))})}) : Value(array())) : ({ Arr* t75880 = array(2); spread(t75880, (less(get(G14_36702, NM(401), SITE(48216)), Value(2.1), 1) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), tall_36713, add(get(G14_36702, NM(401), SITE(48215)), Value(0.3))})}) : Value(array()))); t75880->push(listed({Value((num(x02_36707) - 0.3)), x2_36720, Value((m3_36712 - 0.08)), tall_36713})); Value{t75880}; }))});
}
}
Value u_36717 = ({ const Value t75881[] = {Value(((num(t_36716) - c2_36705) / (d_36706 - c2_36705)))}; call(G.clamp38_4607, undefined, t75881, uint32_t(1)); }); double x_36718 = (back4_36715 + (go4_36709 * num(u_36717)));
return made(SHAPE(850), {Value(x_36718), Value(low9_36711), Value(0.0), (less(t_36716, Value(d_36706), 0) ? listed({listed({Value((num(x02_36707) - 0.3)), add(x12_36708, Value(0.3)), Value((m3_36712 - 0.08)), add(get(G14_36702, NM(401), SITE(48217)), Value(0.3))}), listed({Value((num(x02_36707) - 0.3)), Value(x_36718), Value((-0.2)), Value((m3_36712 + 0.06))})}) : null)});
}
// painter 147933
Value f5113(Value who4_36721, Value q2_36722, Value t_36723, double v_36724, Value more7_36725) { Globals& G = *now_; 
Value m3_36726 = ({ Obj* t75882 = object(9); t75882->put(NM(877), who4_36721); t75882->put(NM(0), Value(((({ Value t75883 = get(q2_36722, NM(0), SITE(48218)); (num(t75883) - G.GAP4_4612); }) - 0.115) - 0.42))); t75882->put(NM(85), Value(1.0)); t75882->put(NM(84), TX(747)); t75882->put(NM(93), t_36723); t75882->put(NM(10), TX(4173)); t75882->put(NM(79), Value((num(get(q2_36722, NM(0), SITE(48219))) / 0.42))); t75882->put(NM(602), Value((truthy(get(q2_36722, NM(603), SITE(48220))) ? 0.0 : 0.58))); copyInto(t75882, more7_36725); Value{t75882}; });
(void)({ const Value t75884 = made(SHAPE(851), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_36722, NM(603), SITE(48221))) ? 0.06 : 1.15)), Value((truthy(get(q2_36722, NM(603), SITE(48222))) ? 0.0 : (-0.35)))}); set(m3_36726, NM(601), t75884, SITE(48223)); t75884; });
double h4_36727 = ((truthy(get(q2_36722, NM(603), SITE(48224))) ? 0.9 : 0.58) - 0.01); double a2_36728 = ((num(get(get(m3_36726, NM(601), SITE(48225)), NM(607), SITE(48226))) * 0.6) + 0.04); Value k_36729 = ({ const Value t75888 = ({ Value t75886; t75886 = ({ const Value t75887 = more7_36725; if (t75887.none()) goto L75885; get(t75887, NM(107), SITE(48227)); }); L75885: t75886; }); truthy(t75888) ? t75888 : Value(1.0); }); double sx_36730 = (std::sin(a2_36728) * 0.52); double sy_36731 = (h4_36727 + (std::cos(a2_36728) * 0.52));
(void)({ Value t75892 = get(m3_36726, NM(601), SITE(48231)); ({ const Value t75891 = listed({Value(((({ double t75890 = (({ Value t75889 = get(q2_36722, NM(0), SITE(48228)); (num(t75889) - G.GAP4_4612); }) - 0.115); (t75890 - num(get(m3_36726, NM(0), SITE(48229)))); }) / num(k_36729)) - sx_36730)), Value((((num(get(q2_36722, NM(33), SITE(48230))) - 0.03) / num(k_36729)) - sy_36731))}); set(t75892, NM(65), t75891, SITE(48232)); t75891; }); });
return m3_36726;
}
// booth 148005
Value f5123(Value c2_36776, Value from3_36777, Value wild3_36778) { Globals& G = *now_; 
const Value t75946 = c2_36776; needObject(t75946); Value G14_36779 = get(t75946, NM(398), SITE(48275)); Value col_36780 = (truthy(wild3_36778) ? get(({ Value t75949 = G.WILD3_1071; element(t75949, ({ const Value t75947 = get(c2_36776, NM(990), SITE(48276)); ({ const Value t75948[] = {Value(2.0)}; invoke(t75947, NM(187), SITE(48277), t75948, uint32_t(1)); }); })); }), NM(99), SITE(48278)) : get(({ const Value t75950[] = {get(G14_36779, NM(78), SITE(48279)), get(c2_36776, NM(990), SITE(48280))}; call(G.paintOf2_1073, undefined, t75950, uint32_t(2)); }), NM(99), SITE(48281))); double A3_36781 = 1.52; double B8_36782 = 3.08; Value way2_36783 = f5111(G14_36779, 0.16, A3_36781, (A3_36781 + 0.06), (B8_36782 - 0.06)); Value look7_36784 = (truthy(wild3_36778) ? made(SHAPE(864), {TX(4184), Value(0.0), TX(4185), Value(0.95)}) : made(SHAPE(865), {TX(4186), Value(0.45), TX(3853)})); Value base9_36785 = ({ Obj* t75951 = object(4); copyInto(t75951, G.WHITE29_4615); copyInto(t75951, look7_36784); t75951->put(NM(635), Value(1.0)); t75951->put(NM(121), TX(4187)); Value{t75951}; }); double wx_36786 = (num(get(G14_36779, NM(509), SITE(48282))) - 0.8); double high4_36787 = Jmax(2.95, num(add(get(G14_36779, NM(401), SITE(48283)), Value(0.75)))); Value lx2_36788 = ({ Value t75952 = get(G14_36779, NM(507), SITE(48284)); add(t75952, Value((truthy(get(G14_36779, NM(1140), SITE(48285))) ? 0.75 : 0.62))); });
Value host4_36789 = made(SHAPE(866), {get(c2_36776, NM(877), SITE(48286)), Value((wx_36786 + 0.4)), Value((-1.0)), TX(922), Value(1.0), Value(1.0)});
Value scene3_36790 = Value(function(w5124, "scene3", 7, {G14_36779, Value(high4_36787), Value(wx_36786), host4_36789}, 2));
return made(SHAPE(852), {TX(3894), Value(4.9), listed({Value(0.16), Value((B8_36782 - 0.02))}), listed({Value(A3_36781), Value(B8_36782)}), Value(function(w5125, "view", 1, {G14_36779, Value(B8_36782)}, 2)), listed({listed({Value(0.5), get(c2_36776, NM(877), SITE(48287)), (truthy(wild3_36778) ? TX(1902) : TX(4188))})}), listed({listed({Value(0.0), TX(4188), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(747), Value(0.0), Value(0.5), Value((A3_36781 - 0.02))}), listed({Value((A3_36781 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36782 - 0.06))}), listed({Value((B8_36782 + 0.15)), TX(3651)})}), Value(function(w5126, "at", 1, {Value(B8_36782), way2_36783, base9_36785, Value(A3_36781), from3_36777, scene3_36790, host4_36789, G14_36779, col_36780, lx2_36788}, 0))});
}
// at 148422
Value w5212(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_37130 = c.fn->held_()[0]; const Value c2_37128 = c.fn->held_()[1]; const double mx_37132 = num(c.fn->held_()[2]); const Value wy_37131 = c.fn->held_()[3];  Value t_37133 = c[0]; 
Value arc2_37134 = ({ const Value t76584 = ({ const Value t76582[] = {t_37133, Value(0.5), Value(1.5)}; call(G.on8_4623, undefined, t76582, uint32_t(3)); }); truthy(t76584) ? t76584 : ({ const Value t76583[] = {t_37133, Value(1.8), Value(3.0)}; call(G.on8_4623, undefined, t76583, uint32_t(3)); }); }); double f3_37135 = (truthy(arc2_37134) ? (0.55 + (0.45 * std::fabs(({ double t76585 = std::sin((num(t_37133) * 91.0)); (t76585 * std::sin(((num(t_37133) * 57.0) + 1.0))); })))) : 0.0); Value wux_37136 = add(wx_37130, Value((0.2 * num(({ const Value t76586[] = {Value(((num(t_37133) - 0.5) / 2.5))}; call(G.clamp39_4619, undefined, t76586, uint32_t(1)); }))))); Value m3_37137 = ({ Value t76587 = get(c2_37128, NM(877), SITE(48628)); Value t76588 = listed({listed({Value(0.0), Value(mx_37132), TX(1996), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.15), Value(mx_37132), TX(1996), made(SHAPE(891), {TX(4239), Value(1.0)})})}); f4697(t_37133, t76587, t76588, made(SHAPE(171), {Value(1.0)})); }); Value gr_37138 = ({ const Value t76589[] = {t_37133, Value(3.4), Value(4.3)}; call(G.on8_4623, undefined, t76589, uint32_t(3)); }); Value gx_37139 = ({ Value t76591 = add(wx_37130, Value(0.02)); add(t76591, Value((0.17 * num(({ const Value t76590[] = {t_37133, Value(3.4), Value(4.3)}; call(G.S21_4622, undefined, t76590, uint32_t(3)); }))))); }); double lift6_37140 = ({ double t76594 = (0.1 * (1.0 - num(({ const Value t76592[] = {t_37133, Value(3.15), Value(3.4)}; call(G.S21_4622, undefined, t76592, uint32_t(3)); })))); (t76594 + (0.12 * num(({ const Value t76593[] = {t_37133, Value(4.3), Value(4.5)}; call(G.S21_4622, undefined, t76593, uint32_t(3)); })))); });
if (less(t_37133, Value(3.15), 0)) {
(void)({ double t76596 = (num(wux_37136) - 0.16); f4698(m3_37137, Value(t76596), ({ Value t76595 = add(wy_37131, Value(0.05)); add(t76595, Value((0.008 * std::sin((num(t_37133) * 21.0))))); }), undefined); });
} else {
(void)({ double t76597 = (num(gx_37139) - 0.19); Value t76598 = add(add(wy_37131, Value(0.1)), Value(lift6_37140)); f4698(m3_37137, Value(t76597), t76598, made(SHAPE(853), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(895), {Value(object()), listed({m3_37137}), listed({Value(function(w5213, "", 1, {wx_37130, wy_37131, t_37133, wux_37136, arc2_37134, gx_37139}, 2))}), made(SHAPE(894), {wux_37136, wy_37131, Value(f3_37135)}), gr_37138, Value(function(w5214, "fx", 3, {arc2_37134, wux_37136, wy_37131, t_37133, gr_37138, gx_37139}, 2))});
}
// function 148506
Value w5234(const Call& c) { (void)c;     Value q2_37222 = c[0]; 
return (truthy(element(q2_37222, 4.0)) ? ({ Arr* t76741 = array(2); spread(t76741, ({ const Value t76742 = q2_37222; ({ const Value t76743[] = {Value(0.0), Value(4.0)}; invoke(t76742, NM(187), SITE(48719), t76743, uint32_t(2)); }); })); t76741->push(Value(4.0)); Value{t76741}; }) : q2_37222);
}
// at11 150788
Value f5263(Value l_37380, Value y_37381) { Globals& G = *now_; 
Value s2_37382 = ({ const Value t77023 = ({ Arr* t77022 = array(1); spread(t77022, l_37380); Value{t77022}; }); ({ const Value t77024[] = {Value(function(w5264, "", 2, {}, 2))}; invoke(t77023, NM(21), SITE(48929), t77024, uint32_t(1)); }); });
{ double n3_37385 = 1.0;
for (; ({ double t77026 = n3_37385; less(Value(t77026), lengthOf(s2_37382, SITE(48930)), 0); }); (n3_37385 = (n3_37385 + 1.0))) {
if (less(element(element(s2_37382, n3_37385), 1.0), y_37381, 3)) {
return ({ const Value t77027[] = {element(element(s2_37382, (n3_37385 - 1.0)), 0.0), element(element(s2_37382, n3_37385), 0.0), Value(({ double t77030 = (num(y_37381) - num(element(element(s2_37382, (n3_37385 - 1.0)), 1.0))); (t77030 / ({ const double t77029 = ({ Value t77028 = element(element(s2_37382, n3_37385), 1.0); (num(t77028) - num(element(element(s2_37382, (n3_37385 - 1.0)), 1.0))); }); truthy(t77029) ? t77029 : 1.0; })); }))}; call(G.mix29_4705, undefined, t77027, uint32_t(3)); });
}
} }
return element(({ const Value t77031 = s2_37382; ({ const Value t77032[] = {Value((-1.0))}; invoke(t77031, NM(6), SITE(48931), t77032, uint32_t(1)); }); }), 0.0);
}
// function 150789
Value w5264(const Call& c) { (void)c;     Value a3_37383 = c[0]; Value b2_37384 = c[1]; 
return Value(({ Value t77033 = element(a3_37383, 1.0); (num(t77033) - num(element(b2_37384, 1.0))); }));
}
// haggle 150940
Value f5271(Value c2_37423, Value d_37424) { Globals& G = *now_; 
const Value t77104 = c2_37423; needObject(t77104); Value P14_37425 = get(t77104, NM(601), SITE(48991)); Value G14_37426 = get(t77104, NM(398), SITE(48992)); Value q2_37427 = ({ Value t77105 = G.SELLERS_4716; element(t77105, get(d_37424, NM(127), SITE(48993))); }); Value a2_37428 = ({ const Value t77106[] = {P14_37425}; call(G.spot4_4718, undefined, t77106, uint32_t(1)); }); double say5_37429 = 2.6; bool shut3_37430 = equal(get(d_37424, NM(82), SITE(48994)), TX(4271)); double len_37431 = (shut3_37430 ? 9.6 : (equal(get(d_37424, NM(82), SITE(48995)), TX(4272)) ? 7.6 : 6.4)); Value door4_37432 = add(get(P14_37425, NM(99), SITE(48996)), Value(0.1)); Value line8_37433 = ({ Value t77107 = made(SHAPE(915), {TX(4273), TX(4274), TX(4275), TX(4276)}); element(t77107, get(d_37424, NM(82), SITE(48997))); }); Value s2_37434 = ({ const Value t77108[] = {get(q2_37427, NM(877), SITE(48998)), add(a2_37428, Value(1.0))}; construct(G.Way2_4405, t77108, uint32_t(2)); });
(void)({ const Value t77111 = ({ const Value t77109 = s2_37434; ({ const Value t77110[] = {Value((-1.0))}; invoke(t77109, NM(613), SITE(48999), t77110, uint32_t(1)); }); }); ({ const Value t77112[] = {TX(922), Value(say5_37429)}; invoke(t77111, NM(890), SITE(49000), t77112, uint32_t(2)); }); });
if (shut3_37430) {
(void)({ const Value t77117 = ({ const Value t77115 = ({ const Value t77113 = s2_37434; ({ const Value t77114[] = {TX(452), Value(0.9)}; invoke(t77113, NM(890), SITE(49001), t77114, uint32_t(2)); }); }); ({ const Value t77116[] = {door4_37432, Value(1.7)}; invoke(t77115, NM(886), SITE(49002), t77116, uint32_t(2)); }); }); ({ const Value t77118[] = {Value(1.0)}; invoke(t77117, NM(82), SITE(49003), t77118, uint32_t(1)); }); });
} else {
(void)({ const Value t77121 = ({ const Value t77119 = s2_37434; ({ const Value t77120[] = {(equal(get(d_37424, NM(82), SITE(49005)), TX(4277)) ? TX(773) : (equal(get(d_37424, NM(82), SITE(49004)), TX(4272)) ? TX(716) : TX(922))), Value(9.0), (equal(get(d_37424, NM(82), SITE(49006)), TX(4272)) ? made(SHAPE(92), {TX(46)}) : Value(object()))}; invoke(t77119, NM(890), SITE(49007), t77120, uint32_t(3)); }); }); invoke(t77121, NM(82), SITE(49008), nullptr, uint32_t(0)); });
}
Value in__37435 = get(s2_37434, NM(93), SITE(49009)); Value y_37436 = G.man_6036;
return made(SHAPE(830), {Value(len_37431), ({ const Value t77122[] = {P14_37425, G14_37426}; call(G.look5_4719, undefined, t77122, uint32_t(2)); }), listed({listed({Value((shut3_37430 ? (say5_37429 + 0.1) : say5_37429)), get(q2_37427, NM(877), SITE(49010)), line8_37433})}), ({ Arr* t77123 = array(2); t77123->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_37431)})); spread(t77123, (shut3_37430 ? listed({listed({add(in__37435, Value(1.88)), TX(1033), Value(0.0), Value(0.5)}), listed({add(in__37435, Value(2.64)), TX(1131), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t77123}; }), Value(function(w5272, "at", 1, {y_37436, a2_37428, Value(say5_37429), d_37424, Value(shut3_37430), in__37435, q2_37427, c2_37423, G14_37426, s2_37434, P14_37425}, 0))});
}
// function 151034
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37506 = c.fn->held_()[0];  Value p_37514 = c[0]; 
return ({ const Value t77274[] = {p_37514, Value((num(get(y_37506, NM(0), SITE(49132))) - 0.36)), Value(1.72), TX(4288)}; call(G.over17_4726, undefined, t77274, uint32_t(4)); });
}
// at 151118
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37584 = c.fn->held_()[0]; const double t1_37586 = num(c.fn->held_()[1]); const double off3_37588 = num(c.fn->held_()[2]); const double up6_37587 = num(c.fn->held_()[3]); const bool first3_37583 = truthy(c.fn->held_()[4]); const Value hx7_37591 = c.fn->held_()[5]; const double h4_37585 = num(c.fn->held_()[6]); const Value shots_37590 = c.fn->held_()[7]; const Value d_37580 = c.fn->held_()[8]; const Value P14_37581 = c.fn->held_()[9];  Value t_37594 = c[0]; 
Value y_37595 = made(SHAPE(831), {TX(2701), a2_37584, Value(1.0), TX(48), t_37594}); Value o_37596 = ({ Value t77392 = listed({listed({Value(0.0), add(a2_37584, Value(0.86)), TX(48)}), listed({Value((t1_37586 + 1.1)), add(a2_37584, Value(0.86)), TX(955)}), listed({Value((off3_37588 + 0.5)), add(a2_37584, Value(0.86)), TX(48)})}); f4697(t_37594, TX(4136), t77392, made(SHAPE(171), {Value((-1.0))})); }); Value f3_37597 = made(SHAPE(929), {TX(4141), add(a2_37584, Value(1.36)), Value((-1.0)), TX(603), TX(607), t_37594}); Value u_37598 = ({ const Value t77393[] = {t_37594, Value(t1_37586), Value((t1_37586 + 0.9))}; call(G.S35_4734, undefined, t77393, uint32_t(3)); }); double w_37599 = ({ Value t77396 = ({ const Value t77394[] = {t_37594, Value(up6_37587), Value((up6_37587 + 0.6))}; call(G.S35_4734, undefined, t77394, uint32_t(3)); }); (num(t77396) * (1.0 - num(({ const Value t77395[] = {t_37594, Value((off3_37588 + 0.9)), Value((off3_37588 + 1.5))}; call(G.S35_4734, undefined, t77395, uint32_t(3)); })))); }); Value Y_37600 = ({ const Value t77397[] = {Value(0.98), Value((first3_37583 ? 1.62 : 1.66)), Value(w_37599)}; call(G.mix30_4731, undefined, t77397, uint32_t(3)); }); Value X_37601 = ({ const Value t77398[] = {Value((num(add(a2_37584, Value(0.86))) - 0.42)), Value((num(hx7_37591) - (0.1 * w_37599))), u_37598}; call(G.mix30_4731, undefined, t77398, uint32_t(3)); });
if (less(t_37594, Value((t1_37586 + 1.0)), 0)) {
(void)({ Value t77399 = add(X_37601, Value(0.06)); f4698(o_37596, t77399, Value(1.02), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37594, Value((t1_37586 - 0.3)), 1)) {
(void)({ double t77400 = (num(X_37601) - 0.05); Value t77401 = add(Y_37600, Value(0.06)); f4698(y_37595, Value(t77400), t77401, made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37594, Value((off3_37588 + 0.5)), 1)) {
(void)({ const Value t77403 = ({ Obj* t77402 = object(2); copyInto(t77402, get(y_37595, NM(601), SITE(49230))); t77402->put(NM(608), Value(0.35)); Value{t77402}; }); set(y_37595, NM(601), t77403, SITE(49231)); t77403; });
}
if (less(t_37594, Value((off3_37588 + 1.4)), 1)) {
(void)({ const Value t77404 = TX(48); set(y_37595, NM(84), t77404, SITE(49232)); t77404; });
}
double v_37602 = (num(t_37594) - off3_37588); Value lx2_37603 = add(X_37601, Value((0.5 * num(({ const Value t77405[] = {Value(v_37602), Value(0.0), Value(0.9)}; call(G.clamp43_4730, undefined, t77405, uint32_t(3)); }))))); double g_37604 = Jmax(0.0, v_37602); Value y02_37605 = add(Y_37600, Value((0.86 * h4_37585))); Value lit6_37606 = ({ const Value t77406 = shots_37590; ({ const Value t77407[] = {Value(function(w5317, "", 1, {t_37594}, 2))}; invoke(t77406, NM(8), SITE(49233), t77407, uint32_t(1)); }); }); double fall2_37607 = (num(y02_37605) - ((4.9 * g_37604) * g_37604)); double land_37608 = std::sqrt((num(y02_37605) / 4.9)); double ly2_37609 = ((g_37604 < land_37608) ? fall2_37607 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t77408[] = {Value(((g_37604 - land_37608) / 0.34))}; call(G.clamp43_4730, undefined, t77408, uint32_t(1)); })) * M_PI))))); bool open10_37610 = less(t_37594, Value(off3_37588), 1);
return made(SHAPE(930), {made(SHAPE(741), {Value(false)}), made(SHAPE(931), {lit6_37606}), ({ Arr* t77409 = array(4); spread(t77409, (first3_37583 ? Value(array()) : listed({made(SHAPE(921), {TX(2707), Value((num(a2_37584) - 0.5)), Value(1.0), (less(t_37594, Value((off3_37588 + 0.6)), 0) ? TX(955) : TX(922)), t_37594, Value(1.0)}), made(SHAPE(921), {TX(2705), add(a2_37584, Value(0.42)), Value(1.0), (less(t_37594, Value((off3_37588 + 0.4)), 0) ? TX(772) : TX(969)), t_37594, Value(1.0)})}))); t77409->push(f3_37597); t77409->push(o_37596); t77409->push(y_37595); Value{t77409}; }), made(SHAPE(928), {get(d_37580, NM(1919), SITE(49234)), Value((first3_37583 ? 0.0 : (less(t_37594, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5318, "", 1, {X_37601, Y_37600, Value(h4_37585), Value(open10_37610), Value(first3_37583), Value(g_37604), Value(land_37608), Value(ly2_37609), t_37594, P14_37581}, 2))}), Value(function(w5322, "fx", 2, {t_37594, shots_37590}, 2))});
}
// function 151200
Value w5337(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37658 = c.fn->held_()[0]; const double B8_37654 = num(c.fn->held_()[1]); const Value d_37647 = c.fn->held_()[2];  Value p2_37677 = c[0]; 
(void)({ const Value t77487 = p2_37677; ({ const Value t77488[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t77487, NM(281), SITE(49281), t77488, uint32_t(3)); }); });
(void)({ const Value t77489 = p2_37677; ({ const Value t77490[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4325), G.INK16_4733, Value(0.012)}; invoke(t77489, NM(97), SITE(49282), t77490, uint32_t(7)); }); });
for (Walk t77491(listed({Value(0.12), Value(0.26), Value(0.4)})); t77491.next();) { Value y_37678 = t77491.now();
(void)({ const Value t77492 = p2_37677; ({ const Value t77493[] = {listed({listed({Value((-0.24)), y_37678}), listed({Value(0.24), y_37678})}), TX(4326), Value(0.012)}; invoke(t77492, NM(156), SITE(49283), t77493, uint32_t(3)); }); });
}
(void)({ const Value t77494 = p2_37677; ({ const Value t77495[] = {TX(4327), Value(0.0), Value(0.3), Value(0.07), TX(4328)}; invoke(t77494, NM(93), SITE(49284), t77495, uint32_t(5)); }); });
(void)({ const Value t77496 = p2_37677; ({ const Value t77497[] = {Value(0.0), Value(0.5), Value(function(w5338, "", 1, {t_37658, Value(B8_37654), d_37647}, 2))}; invoke(t77496, NM(404), SITE(49285), t77497, uint32_t(3)); }); });
if (less(t_37658, Value(B8_37654), 1)) {
(void)({ const Value t77498 = p2_37677; ({ const Value t77499[] = {Value(0.02), Value(0.0), Value(function(w5339, "", 1, {t_37658}, 2))}; invoke(t77498, NM(404), SITE(49286), t77499, uint32_t(3)); }); });
}
return undefined;
}
// planOf 153146
Value f5354(Value from3_37728, Value moves_37729) { Globals& G = *now_; 
Value P14_37730 = made(SHAPE(941), {Value(array()), listed({listed({Value((-1.0)), from3_37728})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_37728, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_37731 = Value(0.35); Value v_37732 = from3_37728;
for (Walk t77620(moves_37729); t77620.next();) { const Value t77621 = listOf(t77620.now()); Value what_37734 = element(t77621, 0.0); Value d_37735 = element(t77621, 1.0);
{
Value a2_37736 = ({ const Value t77622[] = {v_37732}; call(G.heapOf_4857, undefined, t77622, uint32_t(1)); }); Value b_37737 = ({ const Value t77623[] = {add(v_37732, d_37735)}; call(G.heapOf_4857, undefined, t77623, uint32_t(1)); }); Value H5_37738 = get(P14_37730, NM(522), SITE(49411)); bool big3_37739 = (std::fabs(num(d_37735)) >= G.PACK_4844); double cross3_37740 = ({ Value t77624 = get(b_37737, NM(2153), SITE(49412)); (num(t77624) - num(get(a2_37736, NM(2153), SITE(49413)))); }); double notes_37741 = Jmin(5.0, std::ceil((std::fabs(num(d_37735)) / 400.0))); Value some2_37742 = ((std::fabs(num(d_37735)) < 100.0) ? TX(4335) : Value(notes_37741)); Value half5_37743 = ((std::fabs(cross3_37740) > 4.0) ? TX(1877) : TX(60)); Value stack3_37744 = (equal(half5_37743, TX(1877)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross3_37740 > 0.0) ? b_37737 : a2_37736), NM(2153), SITE(49414))), 10.0)))))})); Value t0_37745 = T4_37731;
Box* t_37746 = box(T4_37731);
if ((less(v_37732, Value(0.0), 2) && less(add(v_37732, d_37735), Value(0.0), 1))) {
{
(void)({ const Value t77625 = get(P14_37730, NM(760), SITE(49415)); ({ const Value t77626[] = {listed({t_37746->v, Value(0.0)})}; invoke(t77625, NM(5), SITE(49416), t77626, uint32_t(1)); }); });
(void)({ const Value t77627 = get(P14_37730, NM(1982), SITE(49417)); ({ const Value t77628[] = {listed({add(t_37746->v, Value(0.3)), TX(4115), Value((-6.0)), Value(0.8)})}; invoke(t77627, NM(5), SITE(49418), t77628, uint32_t(1)); }); });
(void)(t_37746->v = add(t_37746->v, Value(0.25)));
}
}
Value go4_37747 = Value(function(w5355, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_37746), 0), H5_37738}, 2));
(void)({ const Value t77629 = H5_37738; ({ const Value t77630[] = {({ Arr* t77631 = array(3); t77631->push(t_37746->v); spread(t77631, G.OFF3_4850); t77631->push((less(d_37735, Value(0.0), 1) ? (((cross3_37740 > 0.0) && big3_37739) ? half5_37743 : some2_37742) : Value(0.0))); Value{t77631}; })}; invoke(t77629, NM(5), SITE(49419), t77630, uint32_t(1)); }); });
if ((less(d_37735, Value(0.0), 1) && big3_37739)) {
{
if ((cross3_37740 > 0.0)) {
{
(void)({ Arr* t77632 = array(3); spread(t77632, stack3_37744); t77632->push(Value(0.0)); t77632->push(Value(0.5)); const Value t77632r = call(go4_37747, undefined, t77632->a, uint32_t(t77632->n)); keep(t77632); t77632r; });
(void)f5356(Value(({ Value t77633 = get(b_37737, NM(2153), SITE(49420)); (num(t77633) * G.PACK_4844); })), TX(654), P14_37730, t_37746);
}
}
(void)({ const Value t77634[] = {Value(G.TIN5_4848), Value(0.25), Value(0.0), Value(0.3)}; call(go4_37747, undefined, t77634, uint32_t(4)); });
(void)f5356(add(v_37732, d_37735), TX(674), P14_37730, t_37746);
}
} else {
if (less(d_37735, Value(0.0), 1)) {
{
(void)({ const Value t77635[] = {Value(G.TIN5_4848), Value(0.27), some2_37742}; call(go4_37747, undefined, t77635, uint32_t(3)); });
(void)({ const Value t77636[] = {Value(G.TIN5_4848), Value(0.215), Value(0.0), Value(0.14)}; call(go4_37747, undefined, t77636, uint32_t(4)); });
(void)({ Value t77638 = ((cross3_37740 > 0.0) ? Value((({ Value t77637 = get(b_37737, NM(2153), SITE(49421)); (num(t77637) * G.PACK_4844); }) - 1.0)) : add(v_37732, d_37735)); f5356(t77638, (equal(some2_37742, TX(4335)) ? TX(932) : TX(674)), P14_37730, t_37746); });
if ((cross3_37740 > 0.0)) {
{
(void)({ const Value t77639[] = {Value(G.TIN5_4848), Value(0.2), TX(60), Value(0.16)}; call(go4_37747, undefined, t77639, uint32_t(4)); });
(void)f5356(({ double t77641 = ({ Value t77640 = get(a2_37736, NM(2153), SITE(49422)); (num(t77640) * G.PACK_4844); }); add(Value(t77641), get(b_37737, NM(1379), SITE(49423))); }), TX(674), P14_37730, t_37746);
(void)({ Arr* t77642 = array(3); spread(t77642, stack3_37744); t77642->push(Value(0.0)); t77642->push(Value(0.34)); const Value t77642r = call(go4_37747, undefined, t77642->a, uint32_t(t77642->n)); keep(t77642); t77642r; });
(void)f5356(add(v_37732, d_37735), TX(654), P14_37730, t_37746);
}
}
}
} else {
if (truthy(({ const bool t77643 = (cross3_37740 < 0.0); !t77643 ? Value(t77643) : get(a2_37736, NM(2153), SITE(49424)); }))) {
{
(void)({ Arr* t77644 = array(3); spread(t77644, stack3_37744); t77644->push((big3_37739 ? half5_37743 : TX(60))); t77644->push(Value(0.5)); const Value t77644r = call(go4_37747, undefined, t77644->a, uint32_t(t77644->n)); keep(t77644); t77644r; });
(void)f5356(({ Value t77646 = get(a2_37736, NM(1379), SITE(49425)); add(t77646, Value(({ Value t77645 = get(b_37737, NM(2153), SITE(49426)); (num(t77645) * G.PACK_4844); }))); }), TX(654), P14_37730, t_37746);
(void)({ const Value t77647[] = {Value(G.TIN5_4848), Value(0.24), (big3_37739 ? half5_37743 : Value(notes_37741)), Value(0.34)}; call(go4_37747, undefined, t77647, uint32_t(4)); });
(void)f5356(add(v_37732, d_37735), TX(674), P14_37730, t_37746);
}
} else {
{
(void)({ const Value t77648[] = {Value(G.TIN5_4848), Value(0.27), Value(0.0)}; call(go4_37747, undefined, t77648, uint32_t(3)); });
(void)({ const Value t77649[] = {Value(G.TIN5_4848), Value(0.205), (less(get(a2_37736, NM(141), SITE(49427)), Value(0.0), 1) ? some2_37742 : Value(0.0)), Value(0.14)}; call(go4_37747, undefined, t77649, uint32_t(4)); });
(void)({ Value t77650 = add(v_37732, d_37735); f5356(t77650, (equal(some2_37742, TX(4335)) ? TX(932) : TX(674)), P14_37730, t_37746); });
(void)({ const Value t77651[] = {Value(G.TIN5_4848), Value(0.27), (less(get(a2_37736, NM(141), SITE(49428)), Value(0.0), 1) ? some2_37742 : Value(0.0)), Value(0.12)}; call(go4_37747, undefined, t77651, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t77652 = array(3); spread(t77652, G.OFF3_4850); t77652->push(Value(0.0)); t77652->push(Value(0.4)); const Value t77652r = call(go4_37747, undefined, t77652->a, uint32_t(t77652->n)); keep(t77652); t77652r; });
(void)({ const Value t77653 = get(P14_37730, NM(877), SITE(49429)); ({ const Value t77654[] = {listed({t0_37745, what_37734})}; invoke(t77653, NM(5), SITE(49430), t77654, uint32_t(1)); }); });
(void)({ const Value t77655 = get(P14_37730, NM(1900), SITE(49431)); ({ const Value t77656[] = {listed({add(t0_37745, Value(0.1)), what_37734, d_37735})}; invoke(t77655, NM(5), SITE(49432), t77656, uint32_t(1)); }); });
(void)({ const Value t77657 = get(P14_37730, NM(1982), SITE(49433)); ({ const Value t77658[] = {listed({add(t0_37745, Value(0.2)), TX(4120), Value((-9.0)), Value(0.4)})}; invoke(t77657, NM(5), SITE(49434), t77658, uint32_t(1)); }); });
(void)(v_37732 = add(v_37732, d_37735));
if ((less(v_37732, Value(0.0), 2) && ((num(v_37732) - num(d_37735)) > 0.0))) {
{
(void)({ const Value t77659 = get(P14_37730, NM(760), SITE(49435)); ({ const Value t77660[] = {listed({t_37746->v, Value(1.0)})}; invoke(t77659, NM(5), SITE(49436), t77660, uint32_t(1)); }); });
(void)({ const Value t77661 = get(P14_37730, NM(1982), SITE(49437)); ({ const Value t77662[] = {listed({add(t_37746->v, Value(0.36)), TX(4115), Value((-2.0)), Value(0.85)})}; invoke(t77661, NM(5), SITE(49438), t77662, uint32_t(1)); }); });
(void)({ const Value t77663 = add(t_37746->v, Value(0.45)); set(P14_37730, NM(2154), t77663, SITE(49439)); t77663; });
}
}
(void)(T4_37731 = add(t_37746->v, Value(0.04)));
}
}
double f3_37733 = Jmin(1.0, (6.4 / num(T4_37731)));
for (Walk t77664(listed({TX(4336), TX(4337), TX(2568), TX(4338), TX(4339), TX(4340)})); t77664.next();) { Value k_37755 = t77664.now();
for (Walk t77665(element(P14_37730, k_37755)); t77665.next();) { Value q2_37756 = t77665.now();
if (less(element(q2_37756, 0.0), Value(0.0), 1)) {
(void)({ const Value t77666 = q2_37756; const Value t77667 = Value(0.0); const Value t77668 = element(t77666, t77667); const double t77669 = (num(t77668) * f3_37733); put(t77666, t77667, Value(t77669)); t77669; });
}
}
}
if (truthy(get(P14_37730, NM(2154), SITE(49440)))) {
(void)({ const Value t77670 = P14_37730; const Value t77672 = get(t77670, NM(2154), SITE(49441)); const double t77673 = (num(t77672) * f3_37733); set(t77670, NM(2154), Value(t77673), SITE(49442)); t77673; });
}
(void)({ const double t77675 = ({ double t77674 = (num(T4_37731) * f3_37733); (t77674 + (truthy(get(P14_37730, NM(2154), SITE(49443))) ? 3.0 : 0.9)); }); set(P14_37730, NM(82), Value(t77675), SITE(49444)); t77675; });
return P14_37730;
}
// function 153655
Value w5358(const Call& c) { (void)c;   const Value P14_37759 = c.fn->held_()[0]; Box* t_37761 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t77723 = listOf(c[0]); Value a2_37769 = element(t77723, 0.0); Value x_37770 = element(t77723, 1.0); Value i_37771 = c[1]; 
return ({ const Value t77724 = get(P14_37759, NM(1982), SITE(49476)); ({ const Value t77725[] = {listed({add(t_37761->v, a2_37769), TX(965), Value((1.0 - (Jmod(num(i_37771), 2.0) * 2.0))), Value((0.3 + (num(x_37770) * 0.05))), Value(0.9)})}; invoke(t77724, NM(5), SITE(49477), t77725, uint32_t(1)); }); });
}
// sets 156219
Value f5373() { Globals& G = *now_; 
(void)({ Value t77877 = G.strip3_4958; ({ const Value t77876 = get(get(G.S36_4966, NM(2184), SITE(49665)), NM(2186), SITE(49666)); set(t77877, NM(2186), t77876, SITE(49667)); t77876; }); });
Value mic_37811 = (truthy(({ const bool t77883 = G.afoot_4973; t77883 ? Value(t77883) : ({ const bool t77882 = equal(get(G.S36_4966, NM(692), SITE(49669)), Value(2.0)); !t77882 ? Value(t77882) : ({ Value t77879; t77879 = ({ const Value t77881 = ({ Value t77880 = G.ART_1119; element(t77880, get(G.S36_4966, NM(78), SITE(49670))); }); if (t77881.none()) goto L77878; get(t77881, NM(2187), SITE(49671)); }); L77878: t77879; }); }); })) ? Value(0.0) : get(G.S36_4966, NM(692), SITE(49668)));
(void)({ const Value t77884 = G.voice2_4670; ({ const Value t77885[] = {made(SHAPE(948), {get(get(G.S36_4966, NM(557), SITE(49672)), NM(331), SITE(49673)), Value((num(get(G.S36_4966, NM(2189), SITE(49674))) / 0.9))})}; invoke(t77884, NM(150), SITE(49675), t77885, uint32_t(1)); }); });
(void)({ const Value t77886 = G.station4_4950; ({ const Value t77887[] = {made(SHAPE(949), {get(get(G.S36_4966, NM(557), SITE(49676)), NM(2190), SITE(49677)), get(get(G.S36_4966, NM(557), SITE(49678)), NM(90), SITE(49679)), Value((num(get(G.S36_4966, NM(2189), SITE(49680))) / 0.9)), mic_37811})}; invoke(t77886, NM(150), SITE(49681), t77887, uint32_t(1)); }); });
(void)({ const Value t77888 = G.radio2_4951; ({ const Value t77889[] = {made(SHAPE(950), {get(get(G.S36_4966, NM(557), SITE(49682)), NM(2191), SITE(49683)), Value((num(get(G.S36_4966, NM(2189), SITE(49684))) / 0.9)), (truthy(({ const bool t77894 = equal(mic_37811, Value(2.0)); !t77894 ? Value(t77894) : ({ Value t77891; t77891 = ({ const Value t77893 = ({ Value t77892 = G.ART_1119; element(t77892, get(G.S36_4966, NM(78), SITE(49685))); }); if (t77893.none()) goto L77890; get(t77893, NM(425), SITE(49686)); }); L77890: t77891; }); })) ? Value(3.0) : mic_37811)})}; invoke(t77888, NM(150), SITE(49687), t77889, uint32_t(1)); }); });
(void)({ const Value t77895 = G.stand6_4949; ({ const Value t77896[] = {made(SHAPE(951), {Value((({ Value t77897 = get(get(G.S36_4966, NM(557), SITE(49688)), NM(2192), SITE(49689)); (num(t77897) * num(get(G.S36_4966, NM(2189), SITE(49690)))); }) / 0.9)), get(get(G.S36_4966, NM(2193), SITE(49691)), NM(2192), SITE(49692)), mic_37811})}; invoke(t77895, NM(150), SITE(49693), t77896, uint32_t(1)); }); });
(void)({ Value t77899 = G.pa_4948; ({ const bool t77898 = equal(get(get(G.S36_4966, NM(557), SITE(49694)), NM(2194), SITE(49695)), Value(0.0)); set(t77899, NM(820), Value(t77898), SITE(49696)); t77898; }); });
(void)({ const Value t77908 = ({ Arr* t77900 = array(24); spread(t77900, ({ const Value t77901[] = {call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.toSim_3522, undefined, t77901, uint32_t(1)); })); spread(t77900, (truthy(({ const bool t77902 = equal(get(G.S36_4966, NM(988), SITE(49697)), TX(2607)); !t77902 ? Value(t77902) : get(G.S36_4966, NM(395), SITE(49698)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t77900->push(listed({Value(39.0), get(G.S36_4966, NM(1664), SITE(49699))})); t77900->push(listed({Value(26.0), get(get(G.S36_4966, NM(557), SITE(49700)), NM(1115), SITE(49701))})); t77900->push(listed({Value(27.0), get(get(G.S36_4966, NM(557), SITE(49702)), NM(2195), SITE(49703))})); t77900->push(listed({Value(15.0), get(get(G.S36_4966, NM(557), SITE(49704)), NM(1682), SITE(49705))})); t77900->push(listed({Value(18.0), get(get(G.S36_4966, NM(557), SITE(49706)), NM(1824), SITE(49707))})); t77900->push(listed({Value(25.0), Value(((equal(get(G.S36_4966, NM(988), SITE(49710)), TX(2058)) || G.airless_4974) ? 0.0 : ({ Value t77903 = get(get(G.S36_4966, NM(557), SITE(49708)), NM(237), SITE(49709)); (num(t77903) * num(G.thin_4975)); })))})); t77900->push(listed({Value(45.0), (equal(get(G.S36_4966, NM(988), SITE(49713)), TX(2058)) ? Value(0.0) : get(get(G.S36_4966, NM(557), SITE(49711)), NM(385), SITE(49712)))})); t77900->push(listed({Value(84.0), Value(equal(get(G.S36_4966, NM(988), SITE(49714)), TX(2058)))})); t77900->push(listed({Value(85.0), get(get(G.S36_4966, NM(557), SITE(49715)), NM(385), SITE(49716))})); t77900->push(listed({Value(80.0), get(get(G.S36_4966, NM(557), SITE(49717)), NM(57), SITE(49718))})); t77900->push(listed({Value(81.0), get(get(G.S36_4966, NM(557), SITE(49719)), NM(57), SITE(49720))})); t77900->push(listed({Value(82.0), get(get(G.S36_4966, NM(557), SITE(49721)), NM(753), SITE(49722))})); t77900->push(listed({Value(98.0), (equal(get(G.S36_4966, NM(988), SITE(49725)), TX(2058)) ? Value(0.0) : get(get(G.S36_4966, NM(557), SITE(49723)), NM(90), SITE(49724)))})); t77900->push(listed({Value(79.0), Value((G.airless_4974 ? 0.0 : ({ Value t77904 = get(get(G.S36_4966, NM(557), SITE(49726)), NM(390), SITE(49727)); (num(t77904) * num(G.thin_4975)); })))})); t77900->push(listed({Value(87.0), Value(G.aside4_4972)})); t77900->push(listed({Value(78.0), get(get(G.S36_4966, NM(557), SITE(49728)), NM(2016), SITE(49729))})); t77900->push(listed({Value(21.0), (truthy(({ const Value t77906 = ({ const Value t77905 = call(G.racing_4983, undefined, nullptr, uint32_t(0)); !truthy(t77905) ? t77905 : get(get(G.S36_4966, NM(2193), SITE(49732)), NM(2192), SITE(49733)); }); !truthy(t77906) ? t77906 : Value(!truthy(get(G.stand6_4949, NM(1765), SITE(49734)))); })) ? get(get(G.S36_4966, NM(557), SITE(49730)), NM(2192), SITE(49731)) : Value(0.0))})); t77900->push(listed({Value(22.0), (truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_4966, NM(557), SITE(49735)), NM(2194), SITE(49736)) : Value(0.0))})); t77900->push(listed({Value(4.0), (truthy(({ const bool t77907 = G.afoot_4973; t77907 ? Value(t77907) : get(G.host3_4947, NM(1747), SITE(49738)); })) ? Value(0.0) : get(G.S36_4966, NM(692), SITE(49737)))})); t77900->push(listed({Value(5.0), get(G.S36_4966, NM(2189), SITE(49739))})); t77900->push(listed({Value(2.0), Value((truthy(get(G.S36_4966, NM(2181), SITE(49740))) ? 1.0 : 0.0))})); t77900->push(listed({Value(12.0), get(get(get(G.S36_4966, NM(898), SITE(49741)), NM(1983), SITE(49742)), NM(1918), SITE(49743))})); Value{t77900}; }); ({ const Value t77909[] = {Value(function(w5374, "", 1, {}, 2))}; invoke(t77908, NM(12), SITE(49744), t77909, uint32_t(1)); }); });
return undefined;
}
Value w5373(const Call& c) { (void)c;  return Value(f5373()); }
// function 246
Value w5485(const Call& c) { (void)c;   const Value G14_38097 = c.fn->held_()[0];  Value b_38112 = c[0]; Value i_38113 = c[1]; Value a2_38114 = c[2]; 
return lengthOf(({ const Value t79631 = G14_38097; ({ const Value t79632[] = {Value(function(w5486, "", 1, {b_38112, a2_38114, i_38113}, 2))}; invoke(t79631, NM(4), SITE(51617), t79632, uint32_t(1)); }); }), SITE(51618));
}
// end 1432
Value w5598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_38712 = get(G.CHIP_125, NM(247), SITE(52765));
if (equal(({ Value t80970; t80970 = ({ const Value t80971 = F6_38712; if (t80971.none()) goto L80969; get(t80971, NM(2052), SITE(52766)); }); L80969: t80970; }), self)) {
(void)({ const Value t80972 = F6_38712; invoke(t80972, NM(82), SITE(52767), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 1692
Value w5638(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38849 = c[0]; Value b_38850 = c[1]; 
return Value(({ Value t81273 = ({ const Value t81269 = G.GROUPED_149; ({ const Value t81270[] = {a2_38849}; invoke(t81269, NM(328), SITE(53054), t81270, uint32_t(1)); }); }); (num(t81273) - num(({ const Value t81271 = G.GROUPED_149; ({ const Value t81272[] = {b_38850}; invoke(t81271, NM(328), SITE(53055), t81272, uint32_t(1)); }); }))); }));
}
// max 2672
Value w5742(const Call& c) { (void)c;      
return Value(8000.0);
}
// max 3206
Value w5787(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3570
Value w5819(const Call& c) { (void)c;     Value q2_40007 = c[0]; 
return listed({element(q2_40007, 0.0), element(q2_40007, 1.0), add(element(q2_40007, 5.0), Value(2.0))});
}
// crackle 4962
Value w5910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40641 = c[0]; Value t_40642 = c[1]; Value w_40643 = c[2]; Value h4_40644 = c[3]; Value c2_40645 = c[4]; 
Value x_40646 = get(self, NM(0), SITE(55544));
Box* s2_40647 = box(Value(11.0));

(void)({ const Value t85282 = x_40646; invoke(t85282, NM(54), SITE(55545), nullptr, uint32_t(0)); });
(void)({ const Value t85283 = x_40646; invoke(t85283, NM(254), SITE(55546), nullptr, uint32_t(0)); });
(void)({ const Value t85284 = c2_40645; set(x_40646, NM(49), t85284, SITE(55547)); t85284; });
{ double i_40649 = 0.0;
for (; ({ double t85286 = i_40649; (t85286 < ((num(w_40643) * num(h4_40644)) / 9.0)); }); (i_40649 = (i_40649 + 1.0))) {
(void)({ const Value t85287 = x_40646; ({ const Value t85288[] = {add(l_40641, Value((f5911(s2_40647) * num(w_40643)))), add(t_40642, Value((f5911(s2_40647) * num(h4_40644)))), Value(0.7), Value(0.7)}; invoke(t85287, NM(235), SITE(55548), t85288, uint32_t(4)); }); });
} }
(void)({ const Value t85289 = x_40646; invoke(t85289, NM(61), SITE(55549), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 5097
Value w5921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40732 = c[0]; Value py2_40733 = c[1]; Value r_40734 = c[2]; Value c2_40735 = c[3]; Value on13_40736 = c[4]; Value t85485 = c[5]; if (t85485.undef()) t85485 = TX(5395); Value rim4_40737 = t85485; 
if (truthy(on13_40736)) {
{
(void)({ const double t85486 = 0.22; set(get(self, NM(0), SITE(55689)), NM(151), Value(t85486), SITE(55690)); t85486; });
(void)({ const Value t85487 = self; ({ const Value t85488[] = {px3_40732, py2_40733, Value((num(r_40734) * 2.0)), c2_40735}; invoke(t85487, NM(207), SITE(55691), t85488, uint32_t(4)); }); });
(void)({ const double t85489 = 1.0; set(get(self, NM(0), SITE(55692)), NM(151), Value(t85489), SITE(55693)); t85489; });
}
}
(void)({ const Value t85490 = self; ({ const Value t85491[] = {px3_40732, py2_40733, Value((num(r_40734) * 1.18)), rim4_40737}; invoke(t85490, NM(207), SITE(55694), t85491, uint32_t(4)); }); });
(void)({ const Value t85492 = self; ({ const Value t85493[] = {px3_40732, py2_40733, r_40734, (truthy(on13_40736) ? c2_40735 : TX(4905))}; invoke(t85492, NM(207), SITE(55695), t85493, uint32_t(4)); }); });
if (truthy(on13_40736)) {
(void)({ const Value t85494 = self; ({ const Value t85495[] = {Value((num(px3_40732) - (num(r_40734) * 0.25))), Value((num(py2_40733) - (num(r_40734) * 0.3))), Value((num(r_40734) * 0.3)), TX(4217)}; invoke(t85494, NM(207), SITE(55696), t85495, uint32_t(4)); }); });
}
return undefined;
}
// live 6927
Value w6095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41550 = c[0]; Value S37_41551 = c[1]; Value D9_41552 = c[2]; Value v_41553 = c[3]; 
Value x_41554 = get(p_41550, NM(0), SITE(57422));
(void)({ const Value t88197 = x_41554; invoke(t88197, NM(54), SITE(57423), nullptr, uint32_t(0)); });
(void)({ const Value t88198 = x_41554; invoke(t88198, NM(132), SITE(57424), nullptr, uint32_t(0)); });
(void)({ const Value t88199 = x_41554; ({ const Value t88200[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_166)}; invoke(t88199, NM(146), SITE(57425), t88200, uint32_t(5)); }); });
(void)({ const Value t88201 = x_41554; invoke(t88201, NM(254), SITE(57426), nullptr, uint32_t(0)); });
(void)({ const Value t88202 = p_41550; ({ const Value t88203[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t88204 = p_41550; ({ const Value t88205[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4949), TX(5911), TX(5912), TX(5911), TX(4949)}; invoke(t88204, NM(1031), SITE(57427), t88205, uint32_t(9)); }); })}; invoke(t88202, NM(227), SITE(57428), t88203, uint32_t(5)); }); });
{ double q2_41556 = 0.0;
for (; ({ double t88208 = q2_41556; less(Value(t88208), add(get(S37_41551, NM(252), SITE(57430)), Value(1.0)), 2); }); (void)(q2_41556 = ({ double t88206 = q2_41556; (t88206 + (num(get(S37_41551, NM(2452), SITE(57429))) / 10.0)); }))) {
{
const Value t88211 = listOf(({ const Value t88209 = self; ({ const Value t88210[] = {S37_41551, Value(q2_41556), get(v_41553, NM(28), SITE(57431))}; invoke(t88209, NM(601), SITE(57432), t88210, uint32_t(3)); }); })); Value a2_41557 = element(t88211, 0.0); Value px3_41558 = element(t88211, 1.0);
if ((std::fabs(num(a2_41557)) > 1.45)) {
continue;
}
double c2_41559 = std::cos(num(a2_41557)); double i_41560 = Jround(({ double t88212 = q2_41556; (t88212 / (num(get(S37_41551, NM(2452), SITE(57433))) / 10.0)); })); bool red_41561 = ({ double t88213 = q2_41556; (t88213 >= (num(get(S37_41551, NM(1067), SITE(57434))) - 1.0)); }); double h4_41562 = ((Jmod(i_41560, 10.0) == 0.0) ? 14.0 : ((Jmod(i_41560, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t88214 = p_41550; ({ const Value t88215[] = {Value((num(px3_41558) - (1.2 * c2_41559))), Value((-34.0)), Value((2.4 * c2_41559)), Value(h4_41562), (red_41561 ? TX(4887) : TX(5913))}; invoke(t88214, NM(227), SITE(57435), t88215, uint32_t(5)); }); });
if ((Jmod(i_41560, 10.0) == 0.0)) {
{
(void)({ const Value t88216 = x_41554; invoke(t88216, NM(54), SITE(57436), nullptr, uint32_t(0)); });
(void)({ const Value t88217 = x_41554; ({ const Value t88218[] = {px3_41558, Value(7.0)}; invoke(t88217, NM(153), SITE(57437), t88218, uint32_t(2)); }); });
(void)({ const Value t88219 = x_41554; ({ const Value t88220[] = {Value((Jmax(0.25, c2_41559) * (1.0 + (0.12 * c2_41559)))), Value((1.0 + (0.12 * c2_41559)))}; invoke(t88219, NM(128), SITE(57438), t88220, uint32_t(2)); }); });
(void)({ const Value t88221 = p_41550; ({ const Value t88222[] = {Value(({ double t88223 = q2_41556; (t88223 / num(get(S37_41551, NM(2433), SITE(57439)))); })), Value(0.0), Value(0.0), Value(30.0), (red_41561 ? TX(4887) : TX(5913)), ({ Obj* t88224 = object(2); copyInto(t88224, G.AIR2_194); t88224->put(NM(2400), Value(44.0)); Value{t88224}; })}; invoke(t88221, NM(2430), SITE(57440), t88222, uint32_t(6)); }); });
(void)({ const Value t88225 = x_41554; invoke(t88225, NM(61), SITE(57441), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_41555 = ({ const Value t88226 = x_41554; ({ const Value t88227[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t88226, NM(236), SITE(57442), t88227, uint32_t(6)); }); });
(void)({ const Value t88228 = g_41555; ({ const Value t88229[] = {Value(0.0), TX(5914)}; invoke(t88228, NM(226), SITE(57443), t88229, uint32_t(2)); }); });
(void)({ const Value t88230 = g_41555; ({ const Value t88231[] = {Value(0.45), TX(5915)}; invoke(t88230, NM(226), SITE(57444), t88231, uint32_t(2)); }); });
(void)({ const Value t88232 = g_41555; ({ const Value t88233[] = {Value(1.0), TX(3822)}; invoke(t88232, NM(226), SITE(57445), t88233, uint32_t(2)); }); });
(void)({ const Value t88234 = g_41555; set(x_41554, NM(49), t88234, SITE(57446)); t88234; });
(void)({ const Value t88235 = x_41554; ({ const Value t88236[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t88235, NM(235), SITE(57447), t88236, uint32_t(4)); }); });
(void)({ const Value t88237 = x_41554; invoke(t88237, NM(61), SITE(57448), nullptr, uint32_t(0)); });
(void)({ const Value t88238 = p_41550; ({ const Value t88239[] = {TX(4822), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t88238, NM(195), SITE(57449), t88239, uint32_t(6)); }); });
(void)({ const Value t88240 = p_41550; ({ const Value t88241[] = {TX(4822), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t88240, NM(195), SITE(57450), t88241, uint32_t(6)); }); });
(void)({ const Value t88242 = p_41550; ({ const Value t88243[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5104)}; invoke(t88242, NM(204), SITE(57451), t88243, uint32_t(6)); }); });
(void)({ const Value t88244 = p_41550; ({ const Value t88245[] = {get(v_41553, NM(867), SITE(57452)), Value(66.0), Value((-17.0)), Value(20.0), TX(5913), ({ Obj* t88246 = object(2); copyInto(t88246, G.AIR2_194); t88246->put(NM(2400), Value(50.0)); Value{t88246}; })}; invoke(t88244, NM(2430), SITE(57453), t88245, uint32_t(6)); }); });
(void)({ const Value t88247 = p_41550; ({ const Value t88248[] = {get(v_41553, NM(2439), SITE(57454)), Value(66.0), Value(6.0), Value(8.4), TX(5910), made(SHAPE(1024), {Value(40.0)})}; invoke(t88247, NM(60), SITE(57455), t88248, uint32_t(6)); }); });
(void)({ const Value t88249 = p_41550; ({ const Value t88250[] = {get(v_41553, NM(57), SITE(57456)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t88251 = v_41553; ({ const Value t88252[] = {TX(5916), TX(5917)}; invoke(t88251, NM(196), SITE(57457), t88252, uint32_t(2)); }); }), ({ Obj* t88253 = object(1); copyInto(t88253, G.AIR2_194); Value{t88253}; })}; invoke(t88249, NM(2430), SITE(57458), t88250, uint32_t(6)); }); });
return undefined;
}
// say 7672
Value w6138(const Call& c) { (void)c;     Value l_41786 = c[0]; 
return Value(function(w6139, "", 1, {l_41786}, 2));
}
// area 7912
Value w6151(const Call& c) { (void)c;     Value l_41820 = c[0]; 
double a2_41821 = 0.0;
{ double i_41822 = 0.0; double j_41823 = (num(lengthOf(l_41820, SITE(57959))) - 1.0);
for (; ({ double t88808 = i_41822; less(Value(t88808), lengthOf(l_41820, SITE(57960)), 0); }); (void)(j_41823 = ({ const double t88806 = i_41822; i_41822 = (t88806 + 1.0); t88806; }))) {
(void)(a2_41821 = ({ double t88812 = a2_41821; (t88812 + ({ double t88811 = ({ Value t88809 = element(element(l_41820, j_41823), 0.0); (num(t88809) * num(element(element(l_41820, i_41822), 1.0))); }); (t88811 - ({ Value t88810 = element(element(l_41820, i_41822), 0.0); (num(t88810) * num(element(element(l_41820, j_41823), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_41821) / 2.0));
}
// lineTo 8692
Value w6171(const Call& c) { Globals& G = *now_; (void)c;     Value x_41912 = c[0]; Value y_41913 = c[1]; 
(void)({ const Value t88943[] = {x_41912, y_41913}; call(G.see_287, undefined, t88943, uint32_t(2)); });
(void)f128(x_41912, y_41913);
return undefined;
}
// near 9102
Value w6215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42095 = c[0]; Value b_42096 = c[1]; 
return ({ const Value t89251 = ({ const Value t89249 = self; ({ const Value t89250[] = {a2_42095, b_42096}; invoke(t89249, NM(83), SITE(58323), t89250, uint32_t(2)); }); }); ({ const Value t89252[] = {Value(function(w6216, "", 1, {}, 2))}; invoke(t89251, NM(8), SITE(58324), t89252, uint32_t(1)); }); });
}
// function 11425
Value w6396(const Call& c) { (void)c;   const Value T4_43174 = c.fn->held_()[0]; const Value K_43172 = c.fn->held_()[1]; const Value i_43173 = c.fn->held_()[2]; const Value P14_43175 = c.fn->held_()[3];  Value q2_43202 = c[0]; 
return Value(({ double t92107 = (f6392(element(q2_43202, 0.0), K_43172, i_43173, P14_43175) + 4.0); Jmax(t92107, ({ Value t92106 = element(q2_43202, 1.0); (num(t92106) - ({ double t92105 = (24.0 + (74.0 * num(({ const Value t92103 = T4_43174; ({ const Value t92104[] = {Value(9.0), Value(Jround(num(element(q2_43202, 0.0))))}; invoke(t92103, NM(97), SITE(60169), t92104, uint32_t(2)); }); })))); (t92105 * num(get(K_43172, NM(300), SITE(60170)))); })); })); }));
}
// regionAt 13873
Value w6544(const Call& c) { (void)c;     Value K_44425 = c[0]; Value i_44426 = c[1]; 
return get(({ const Value t95946 = get(K_44425, NM(90), SITE(62780)); ({ const Value t95947[] = {get(i_44426, NM(81), SITE(62781)), Value(12.0)}; invoke(t95946, NM(6), SITE(62782), t95947, uint32_t(2)); }); }), NM(348), SITE(62783));
}
// function 14869
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44966 = c.fn->held_()[0];  Value K_44967 = c[0]; Value i_44968 = c[1]; Value T4_44969 = c[2]; 
(void)({ const Value t97222 = get(K_44967, NM(99), SITE(63553)); invoke(t97222, NM(54), SITE(63554), nullptr, uint32_t(0)); });
(void)({ const Value t97223 = G.sights2_436; const Value t97224 = element(t97223, k_44966); ({ const Value t97225[] = {K_44967, i_44968, T4_44969}; call(t97224, t97223, t97225, uint32_t(3)); }); });
(void)({ const Value t97226 = get(K_44967, NM(99), SITE(63555)); invoke(t97226, NM(61), SITE(63556), nullptr, uint32_t(0)); });
return undefined;
}
// q2 15368
Value f6673(Value u_45054, Value K_45046) { Globals& G = *now_; 
return ({ const Value t97310 = K_45046; ({ const Value t97311[] = {({ const Value t97312 = K_45046; ({ const Value t97313[] = {({ const Value t97314 = get(K_45046, NM(190), SITE(63614)); ({ const Value t97315[] = {u_45054}; invoke(t97314, NM(229), SITE(63615), t97315, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t97316 = get(K_45046, NM(190), SITE(63616)); ({ const Value t97317[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97316, NM(171), SITE(63617), t97317, uint32_t(4)); }); }))))}; invoke(t97312, NM(189), SITE(63618), t97313, uint32_t(3)); }); }), Value(0.75)}; invoke(t97310, NM(188), SITE(63619), t97311, uint32_t(2)); }); });
}
// kiosk 15384
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value K_45065 = c[0]; Value q2_45066 = c[1]; Value T4_45067 = c[2]; 
Value P14_45068 = f89(K_45065, T4_45067, undefined); Value c1_45069 = ({ Value t97327 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t97327, double(i32((num(({ const Value t97325 = T4_45067; ({ const Value t97326[] = {Value(1.0)}; invoke(t97325, NM(97), SITE(63622), t97326, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97328 = T4_45067; ({ const Value t97329[] = {get(T4_45067, NM(0), SITE(63623)), get(T4_45067, NM(33), SITE(63624)), Value(2.4)}; invoke(t97328, NM(281), SITE(63625), t97329, uint32_t(3)); }); });
(void)({ const Value t97330 = P14_45068; ({ const Value t97331[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t97330, NM(204), SITE(63626), t97331, uint32_t(5)); }); });
(void)({ const Value t97332 = P14_45068; ({ const Value t97333[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t97334 = K_45065; ({ const Value t97335[] = {({ const Value t97336 = K_45065; ({ const Value t97337[] = {({ const Value t97338 = get(K_45065, NM(190), SITE(63627)); ({ const Value t97339[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t97338, NM(229), SITE(63628), t97339, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97340 = get(K_45065, NM(190), SITE(63629)); ({ const Value t97341[] = {({ const Value t97342 = T4_45067; ({ const Value t97343[] = {Value(2.0)}; invoke(t97342, NM(97), SITE(63630), t97343, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97340, NM(171), SITE(63631), t97341, uint32_t(4)); }); }))))}; invoke(t97336, NM(189), SITE(63632), t97337, uint32_t(3)); }); })}; invoke(t97334, NM(188), SITE(63633), t97335, uint32_t(1)); }); })}; invoke(t97332, NM(204), SITE(63634), t97333, uint32_t(5)); }); });
(void)({ const Value t97344[] = {P14_45068, K_45065, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_45066, NM(78), SITE(63635))}; call(G.inside2_504, undefined, t97344, uint32_t(7)); });
(void)({ const Value t97345 = P14_45068; ({ const Value t97346[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t97345, NM(204), SITE(63636), t97346, uint32_t(5)); }); });
(void)({ const Value t97347 = P14_45068; ({ const Value t97348[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t97347, NM(204), SITE(63637), t97348, uint32_t(5)); }); });
(void)({ const Value t97349[] = {P14_45068, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_45069, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_500, undefined, t97349, uint32_t(9)); });
(void)({ const Value t97350 = P14_45068; ({ const Value t97351[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t97350, NM(204), SITE(63638), t97351, uint32_t(5)); }); });
(void)({ const Value t97352 = P14_45068; ({ const Value t97353[] = {TX(6081), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t97352, NM(60), SITE(63639), t97353, uint32_t(5)); }); });
{ double e_45070 = 0.0;
for (; (e_45070 < 4.0); (e_45070 = (e_45070 + 1.0))) {
(void)({ const Value t97355 = P14_45068; ({ const Value t97356[] = {Value(((-1.8) + (e_45070 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t97357 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t97357, Jmod(e_45070, 3.0)); }), Value(false)}; invoke(t97355, NM(204), SITE(63640), t97356, uint32_t(6)); }); });
} }
if ((less(get(get(K_45065, NM(190), SITE(63641)), NM(321), SITE(63642)), Value((-9.0)), 1) && less(get(get(K_45065, NM(91), SITE(63643)), NM(69), SITE(63644)), Value(0.4), 0))) {
{
(void)({ const Value t97358[] = {K_45065, q2_45066, Value(2.9), made(SHAPE(198), {TX(606), Value((-1.0))})}; call(G.one2_498, undefined, t97358, uint32_t(4)); });
(void)({ const Value t97359[] = {K_45065, q2_45066, Value(3.8), made(SHAPE(1160), {TX(606), Value((-1.0)), Value(1.0), TX(6082)}), Value(1.0)}; call(G.one2_498, undefined, t97359, uint32_t(5)); });
if (less(({ const Value t97360 = T4_45067; ({ const Value t97361[] = {Value(3.0)}; invoke(t97360, NM(97), SITE(63645), t97361, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97362[] = {K_45065, q2_45066, Value((-2.8)), made(SHAPE(1161), {Value(1.0), TX(48)}), Value(2.0)}; call(G.one2_498, undefined, t97362, uint32_t(5)); });
}
}
}
return undefined;
}
// reedstacks 15713
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45242 = c[0]; Value q2_45243 = c[1]; Value T4_45244 = c[2]; 
Value P14_45245 = f89(K_45242, T4_45244, undefined);
{ double e_45246 = 0.0;
for (; (e_45246 < 6.0); (e_45246 = (e_45246 + 1.0))) {
{
double a2_45247 = ((e_45246 - 2.5) * 2.2);
(void)({ const Value t97833 = P14_45245; ({ const Value t97834[] = {listed({listed({Value((a2_45247 - 0.9)), Value(0.0)}), listed({Value((a2_45247 - 0.16)), Value(2.2)}), listed({Value((a2_45247 - 0.3)), Value(2.8)}), listed({Value((a2_45247 + 0.3)), Value(2.8)}), listed({Value((a2_45247 + 0.16)), Value(2.2)}), listed({Value((a2_45247 + 0.9)), Value(0.0)})}), ({ Value t97835 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t97835, double(i32(e_45246) & i32(1.0))); })}; invoke(t97833, NM(203), SITE(63931), t97834, uint32_t(2)); }); });
(void)({ const Value t97836 = P14_45245; ({ const Value t97837[] = {listed({listed({listed({Value((a2_45247 - 0.2)), Value(2.1)}), listed({Value((a2_45247 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_45247 - 0.5)), Value(0.1)}), listed({Value((a2_45247 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_45247 + 0.5)), Value(0.1)}), listed({Value((a2_45247 + 0.1)), Value(2.0)})})}), get(P14_45245, NM(196), SITE(63932)), Value(0.7)}; invoke(t97836, NM(205), SITE(63933), t97837, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t97839 = less(get(K_45242, NM(240), SITE(63934)), Value(0.5), 1); !t97839 ? Value(t97839) : ({ const Value t97838[] = {K_45242}; call(G.out_496, undefined, t97838, uint32_t(1)); }); }))) {
(void)({ const Value t97840[] = {K_45242, q2_45243, Value(8.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6103), Value((-1.0))})}; call(G.one2_498, undefined, t97840, uint32_t(4)); });
}
return undefined;
}
// busker 15831
Value w6709(const Call& c) { Globals& G = *now_; (void)c;     Value K_45304 = c[0]; Value q2_45305 = c[1]; Value T4_45306 = c[2]; 
if (!truthy(({ const Value t98011[] = {K_45304}; call(G.out_496, undefined, t98011, uint32_t(1)); }))) {
return undefined;
}
Value P14_45307 = f89(K_45304, T4_45306, undefined); double t_45308 = (num(get(K_45304, NM(94), SITE(64049))) * 5.0);
(void)({ const Value t98012[] = {K_45304, q2_45305, Value(0.0), made(SHAPE(1164), {TX(638), Value(1.0), Value(2.0), TX(6109)})}; call(G.one2_498, undefined, t98012, uint32_t(4)); });
(void)({ const Value t98013 = P14_45307; ({ const Value t98014[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t98013, NM(208), SITE(64050), t98014, uint32_t(5)); }); });
(void)({ const Value t98015 = P14_45307; ({ const Value t98016[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_45308))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t98015, NM(205), SITE(64051), t98016, uint32_t(3)); }); });
(void)({ const Value t98017 = P14_45307; ({ const Value t98018[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t98017, NM(208), SITE(64052), t98018, uint32_t(5)); }); });
{ double e_45309 = 0.0;
for (; (e_45309 < 5.0); (e_45309 = (e_45309 + 1.0))) {
(void)({ const Value t98020[] = {K_45304, q2_45305, Value((2.6 + (e_45309 * 0.85))), made(SHAPE(1161), {Value((-1.0)), ((e_45309 == 2.0) ? TX(940) : TX(48))}), Value((e_45309 + 1.0))}; call(G.one2_498, undefined, t98020, uint32_t(5)); });
} }
(void)({ const Value t98021 = K_45304; ({ const Value t98022[] = {add(get(q2_45305, NM(81), SITE(64053)), Value(2.0)), get(q2_45305, NM(74), SITE(64054)), ({ const Value t98023[] = {K_45304, add(get(q2_45305, NM(78), SITE(64055)), Value(9.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t98023, uint32_t(3)); })}; invoke(t98021, NM(96), SITE(64056), t98022, uint32_t(3)); }); });
return undefined;
}
// wolves 16081
Value w6730(const Call& c) { Globals& G = *now_; (void)c;     Value K_45452 = c[0]; Value q2_45453 = c[1]; Value T4_45454 = c[2]; 
Value up6_45455 = ({ const Value t98509 = get(K_45452, NM(190), SITE(64378)); ({ const Value t98510[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t98509, NM(171), SITE(64379), t98510, uint32_t(4)); }); });
if (less(up6_45455, Value(0.02), 0)) {
return undefined;
}
Value g_45456 = ({ const Value t98511[] = {K_45452, Value(90.0), Value(1.7), Value((num(({ const Value t98512 = T4_45454; ({ const Value t98513[] = {Value(1.0)}; invoke(t98512, NM(97), SITE(64380), t98513, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98511, uint32_t(4)); });
(void)({ const Value t98514 = g_45456; const Value t98516 = get(t98514, NM(0), SITE(64381)); const Value t98517 = add(t98516, Value(((1.0 - num(up6_45455)) * 260.0))); set(t98514, NM(0), t98517, SITE(64382)); t98517; });
{ double e_45457 = 0.0;
for (; (e_45457 < 3.0); (e_45457 = (e_45457 + 1.0))) {
(void)({ const Value t98519 = K_45452; ({ const Value t98520[] = {TX(495), Value(({ Value t98523 = ({ Value t98521 = get(q2_45453, NM(81), SITE(64383)); add(t98521, get(g_45456, NM(0), SITE(64384))); }); (num(t98523) - (({ Value t98522 = get(g_45456, NM(85), SITE(64385)); (num(t98522) * e_45457); }) * 3.4)); })), get(q2_45453, NM(74), SITE(64386)), made(SHAPE(1181), {get(g_45456, NM(85), SITE(64387)), Value(({ double t98524 = (num(get(g_45456, NM(1204), SITE(64388))) * 3.0); (t98524 + e_45457); })), ({ Value t98525 = listed({TX(6125), TX(6126), TX(6127)}); element(t98525, e_45457); }), Value(1.35), Value(0.0)})}; invoke(t98519, NM(914), SITE(64389), t98520, uint32_t(4)); }); });
} }
return undefined;
}
// slip 17232
Value w6764(const Call& c) { Globals& G = *now_; (void)c;     Value d_45562 = c[0]; 
return ({ const Value t98677[] = {Value((num(get(G.STOP_527, NM(127), SITE(64444))) - std::fabs(num(d_45562)))), Value(0.0), Value(({ Value t98678 = get(G.STOP_527, NM(127), SITE(64445)); (num(t98678) - num(get(G.STOP_527, NM(479), SITE(64446)))); }))}; call(G.ease_28, undefined, t98677, uint32_t(3)); });
}
// do 18502
Value w6824(const Call& c) { (void)c;   const double n3_45748 = num(c.fn->held_()[0]); const Value T4_45744 = c.fn->held_()[1];  Value q2_45752 = c[0]; 
(void)({ const double t99163 = n3_45748; set(q2_45752, NM(2513), Value(t99163), SITE(64840)); t99163; });
(void)({ const double t99164 = 0.0; set(q2_45752, NM(2514), Value(t99164), SITE(64841)); t99164; });
if (truthy(({ const Value t99168 = ({ const Value t99165 = get(T4_45744, NM(1041), SITE(64842)); !truthy(t99165) ? t99165 : Value(equal(get(q2_45752, NM(493), SITE(64843)), Value(0.0))); }); !truthy(t99168) ? t99168 : Value(!truthy(get(({ const Value t99166 = get(T4_45744, NM(1204), SITE(64844)); ({ const Value t99167[] = {get(q2_45752, NM(81), SITE(64845))}; invoke(t99166, NM(6), SITE(64846), t99167, uint32_t(1)); }); }), NM(427), SITE(64847)))); }))) {
(void)({ const double t99169 = n3_45748; set(q2_45752, NM(2096), Value(t99169), SITE(64848)); t99169; });
}
return undefined;
}
// function 20349
Value w6995(const Call& c) { (void)c;   const Value s2_46610 = c.fn->held_()[0]; const Value me_46614 = c.fn->held_()[1];  Value o_46639 = c[0]; 
return Value(((((less(get(o_46639, NM(85), SITE(67312)), Value(0.0), 1) && !truthy(get(o_46639, NM(497), SITE(67313)))) && less(get(o_46639, NM(81), SITE(67314)), s2_46610, 1)) && ({ Value t101521 = get(o_46639, NM(81), SITE(67315)); less(t101521, add(s2_46610, Value(260.0)), 0); })) && (std::fabs((num(get(o_46639, NM(6), SITE(67316))) - num(me_46614))) < 0.58)));
}
// function 20624
Value w7021(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46771 = c[0]; 
return Value((((less(get(q2_46771, NM(85), SITE(67750)), Value(0.0), 1) && !truthy(get(q2_46771, NM(497), SITE(67751)))) && less(get(q2_46771, NM(6), SITE(67752)), Value(0.6), 0)) && (std::fabs(({ Value t101927 = get(q2_46771, NM(81), SITE(67753)); (num(t101927) - num(get(self, NM(81), SITE(67754)))); })) < 45.0)));
}
// engine 21684
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value t_47097 = c[0]; 
return made(SHAPE(1238), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t102997[] = {Value((num(t_47097) * 4.0))}; call(G.sin2_668, undefined, t102997, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t102998[] = {Value((num(t_47097) * 5.0))}; call(G.sin2_668, undefined, t102998, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t102999[] = {Value((num(t_47097) * 1.4))}; call(G.sin2_668, undefined, t102999, uint32_t(1)); })))))});
}
// head 21772
Value w7118(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.36)}), G.E_682, Value(0.0)});
}
// fill 21775
Value w7121(const Call& c) { Globals& G = *now_; (void)c;     Value t_47157 = c[0]; 
return made(SHAPE(1257), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t103104[] = {Value((num(t_47157) * 0.5))}; call(G.sin2_668, undefined, t103104, uint32_t(1)); }))))});
}
// M 22831
Value w7192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47317 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103369[] = {s2_47317}; construct(global(NM(342), SITE(69180)), t103369, uint32_t(1)); }) : s2_47317);
}
// function 24979
Value w7210(const Call& c) { (void)c;     Value u_47418 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_47418)), 1.1)) + 0.009));
}
// hand 26373
static Sleeper g7339(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47864 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104562 = S37_47864; ({ const Value t104563[] = {({ const Value t104564 = S37_47864; ({ const Value t104565[] = {Value(12.0), Value(70.0)}; invoke(t104564, NM(86), SITE(70071), t104565, uint32_t(2)); }); })}; invoke(t104562, NM(822), SITE(70072), t104563, uint32_t(1)); }); })});
if (truthy(get(self, NM(2615), SITE(70073)))) {
continue;
}
Value a2_47865 = ({ const Value t104566 = S37_47864; ({ const Value t104567[] = {({ Obj* t104568 = object(5); copyInto(t104568, ({ const Value t104569 = S37_47864; ({ const Value t104570[] = {({ const Value t104571 = S37_47864; ({ const Value t104572[] = {TX(699), TX(867), TX(653)}; invoke(t104571, NM(887), SITE(70074), t104572, uint32_t(3)); }); })}; invoke(t104569, NM(877), SITE(70075), t104570, uint32_t(1)); }); })); t104568->put(NM(10), ({ 0.0; undefined; })); t104568->put(NM(115), Value(0.0)); t104568->put(NM(631), Value(0.0)); t104568->put(NM(624), TX(1311)); Value{t104568}; }), get(get(self, NM(571), SITE(70076)), NM(831), SITE(70077)), add(get(G.IN_865, NM(508), SITE(70078)), Value(0.1))}; invoke(t104566, NM(421), SITE(70079), t104567, uint32_t(3)); }); });
(void)({ const bool t104573 = true; set(a2_47865, NM(404), Value(t104573), SITE(70080)); t104573; });
if (truthy(({ const Value t104574 = S37_47864; ({ const Value t104575[] = {Value(0.65)}; invoke(t104574, NM(571), SITE(70081), t104575, uint32_t(1)); }); }))) {
{
(void)({ const Value t104576 = TX(235); set(a2_47865, NM(10), t104576, SITE(70082)); t104576; });
(void)({ const Value t104577 = TX(910); set(a2_47865, NM(433), t104577, SITE(70083)); t104577; });
(void)({ const Value t104578 = TX(410); set(a2_47865, NM(121), t104578, SITE(70084)); t104578; });
{ Value i_47866 = ({ const Value t104580 = S37_47864; ({ const Value t104581[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t104580, NM(887), SITE(70085), t104581, uint32_t(3)); }); });
for (; truthy(({ const double t104582 = num(i_47866); i_47866 = Value((t104582 - 1.0)); t104582; })); ) {
{
Value q2_47867 = ({ const Value t104583 = self; ({ const Value t104584[] = {S37_47864}; invoke(t104583, NM(794), SITE(70086), t104584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104585 = a2_47865; ({ const Value t104586[] = {get(q2_47867, NM(0), SITE(70087)), get(q2_47867, NM(74), SITE(70088)), made(SHAPE(1287), {Value(true), Value(true)})}; invoke(t104585, NM(886), SITE(70089), t104586, uint32_t(3)); }); })});
(void)({ const Value t104587 = ({ 0.0; undefined; }); set(a2_47865, NM(10), t104587, SITE(70090)); t104587; });
(void)({ const double t104588 = 0.0; set(a2_47865, NM(433), Value(t104588), SITE(70091)); t104588; });
{ Value n3_47868 = ({ const Value t104590 = S37_47864; ({ const Value t104591[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t104590, NM(887), SITE(70092), t104591, uint32_t(3)); }); });
for (; truthy(({ const double t104592 = num(n3_47868); n3_47868 = Value((t104592 - 1.0)); t104592; })); ) {
{
(void)(co_await Each{({ const Value t104593 = a2_47865; ({ const Value t104594[] = {TX(166), ({ const Value t104595 = S37_47864; ({ const Value t104596[] = {Value(1.0), Value(2.0)}; invoke(t104595, NM(86), SITE(70093), t104596, uint32_t(2)); }); })}; invoke(t104593, NM(890), SITE(70094), t104594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104597 = a2_47865; ({ const Value t104598[] = {TX(452), ({ const Value t104599 = S37_47864; ({ const Value t104600[] = {Value(0.8), Value(1.6)}; invoke(t104599, NM(86), SITE(70095), t104600, uint32_t(2)); }); })}; invoke(t104597, NM(890), SITE(70096), t104598, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t104601 = TX(609); set(a2_47865, NM(10), t104601, SITE(70097)); t104601; });
{ Value i_47869 = ({ const Value t104603 = S37_47864; ({ const Value t104604[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t104603, NM(887), SITE(70098), t104604, uint32_t(3)); }); });
for (; truthy(({ const double t104605 = num(i_47869); i_47869 = Value((t104605 - 1.0)); t104605; })); ) {
{
Value q2_47870 = ({ const Value t104606 = self; ({ const Value t104607[] = {S37_47864}; invoke(t104606, NM(794), SITE(70099), t104607, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104608 = a2_47865; ({ const Value t104609[] = {get(q2_47870, NM(0), SITE(70100)), get(q2_47870, NM(74), SITE(70101)), made(SHAPE(1288), {Value(true), Value(0.8)})}; invoke(t104608, NM(886), SITE(70102), t104609, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t104610 = a2_47865; ({ const Value t104611[] = {TX(610), ({ const Value t104612 = S37_47864; ({ const Value t104613[] = {Value(4.0), Value(9.0)}; invoke(t104612, NM(86), SITE(70103), t104613, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t104610, NM(890), SITE(70104), t104611, uint32_t(3)); }); })});
}
} }
(void)({ const Value t104614 = ({ 0.0; undefined; }); set(a2_47865, NM(10), t104614, SITE(70105)); t104614; });
}
}
(void)(co_await Each{({ const Value t104615 = a2_47865; ({ const Value t104616[] = {get(get(self, NM(571), SITE(70106)), NM(831), SITE(70107)), add(get(G.IN_865, NM(508), SITE(70108)), Value(0.1)), made(SHAPE(1286), {Value(true)})}; invoke(t104615, NM(886), SITE(70109), t104616, uint32_t(3)); }); })});
(void)({ const bool t104617 = true; set(a2_47865, NM(896), Value(t104617), SITE(70110)); t104617; });
}
} }
co_return undefined;
}
Value w7339(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7339(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// laneZ 26706
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value d_47879 = c[0]; Value off3_47880 = c[1]; 
return Value((30.0 - num(({ const Value t104695[] = {d_47879, off3_47880}; call(G.lat_821, undefined, t104695, uint32_t(2)); }))));
}
// picnic 27942
Value w7441(const Call& c) { (void)c;     Value t106179 = c[0]; if (t106179.undef()) t106179 = Value(object()); Value o_48256 = t106179; 
return Value(function(w7442, "", 1, {o_48256}, 0));
}
// function 30474
Value w7461(const Call& c) { (void)c;   const Value Q_48306 = c.fn->held_()[0];  Value a2_48314 = c[0]; Value i_48315 = c[1]; 
return ({ const Value t106430 = Value(function(w7462, "", 0, {a2_48314, Q_48306, i_48315}, 0)); call(t106430, undefined, nullptr, uint32_t(0)); });
}
// function 33701
Value w7590(const Call& c) { (void)c;   const Value R3_48700 = c.fn->held_()[0];   
return Value(less(get(R3_48700, NM(425), SITE(73322)), Value(0.05), 0));
}
// flap 33804
Value w7600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_48739 = c.fn->held_()[0];  Value dt_48752 = c[0]; 
(void)({ const Value t108907 = self; const Value t108909 = get(t108907, NM(788), SITE(73475)); const Value t108910 = add(t108909, Value(({ double t108914 = ({ double t108913 = ({ double t108911 = (num(dt_48752) * G.TAU18_978); (t108911 * num(get(q2_48739, NM(2405), SITE(73476)))); }); (t108913 / Jpow(num(({ const Value t108912 = get(self, NM(107), SITE(73477)); truthy(t108912) ? t108912 : Value(1.0); })), 0.5)); }); (t108914 * (less(get(self, NM(449), SITE(73478)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t108907, NM(788), t108910, SITE(73479)); t108910; });
return undefined;
}
// cop 33937
Value w7612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_48785 = get(get(self, NM(907), SITE(73587)), NM(62), SITE(73588));
return ((equal(L2_48785, TX(11)) || equal(L2_48785, TX(10))) ? ({ const Value t109062 = self; ({ const Value t109063[] = {TX(653), made(SHAPE(1319), {TX(6254), (equal(L2_48785, TX(11)) ? TX(6255) : TX(6251)), Value((equal(L2_48785, TX(11)) ? 5.0 : 2.0)), TX(6256), TX(6257), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t109062, NM(877), SITE(73589), t109063, uint32_t(2)); }); }) : ({ const Value t109064 = self; ({ const Value t109065[] = {TX(653), made(SHAPE(1320), {(equal(L2_48785, TX(58)) ? TX(6258) : (equal(L2_48785, TX(634)) ? TX(6259) : TX(6260))), (equal(L2_48785, TX(58)) ? TX(6261) : TX(6262)), Value(1.0), TX(6263), TX(6264), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t109064, NM(877), SITE(73590), t109065, uint32_t(2)); }); }));
}
// play 34256
Value w7658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48922 = c[0]; Value spot6_48923 = c[1]; 
Value S37_48924 = ({ const Value t109535[] = {self, p_48922, spot6_48923}; construct(G.Scene_989, t109535, uint32_t(3)); });
(void)({ const Value t109536 = self; ({ const Value t109537[] = {S37_48924, ({ const Value t109538 = p_48922; ({ const Value t109539[] = {S37_48924}; invoke(t109538, NM(857), SITE(74036), t109539, uint32_t(1)); }); })}; invoke(t109536, NM(304), SITE(74037), t109537, uint32_t(2)); }); });
return S37_48924;
}
// function 34407
Value w7691(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0];  Value p_49005 = c[0]; 
return element(element(H5_48992, get(p_49005, NM(1), SITE(74304))), 0.0);
}
// pieces 34581
Value w7733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49160 = c[0]; 
Value out7_49161 = Value(array()); Value P14_49162 = get(self, NM(897), SITE(74590));
if (!truthy(P14_49162)) {
return out7_49161;
}
Value at11_49163 = Value(function(w7734, "at11", 1, {P14_49162, K_49160, out7_49161, self}, 2));
for (Walk t110126(get(self, NM(37), SITE(74591))); t110126.next();) { Value a2_49169 = t110126.now();
(void)({ const Value t110127[] = {a2_49169}; call(at11_49163, undefined, t110127, uint32_t(1)); });
}
for (Walk t110128(({ const Value t110129 = self; invoke(t110129, NM(232), SITE(74592), nullptr, uint32_t(0)); })); t110128.next();) { Value a2_49170 = t110128.now();
(void)({ const Value t110130[] = {a2_49170}; call(at11_49163, undefined, t110130, uint32_t(1)); });
}
for (Walk t110131(({ const Value t110132 = self; invoke(t110132, NM(232), SITE(74593), nullptr, uint32_t(0)); })); t110131.next();) { Value a2_49171 = t110131.now();
if (truthy(({ const Value t110137 = ({ const Value t110136 = ({ const Value t110135 = ({ const Value t110134 = ({ const Value t110133 = get(a2_49171, NM(894), SITE(74594)); !truthy(t110133) ? t110133 : get(a2_49171, NM(924), SITE(74595)); }); !truthy(t110134) ? t110134 : Value(!truthy(get(a2_49171, NM(919), SITE(74596)))); }); !truthy(t110135) ? t110135 : Value(!truthy(get(a2_49171, NM(896), SITE(74597)))); }); !truthy(t110136) ? t110136 : Value(!truthy(get(a2_49171, NM(445), SITE(74598)))); }); !truthy(t110137) ? t110137 : Value(!truthy(get(a2_49171, NM(404), SITE(74599)))); }))) {
(void)({ const Value t110138 = out7_49161; ({ const Value t110139[] = {listed({add(get(a2_49171, NM(74), SITE(74600)), Value(0.01)), Value(function(w7736, "", 0, {K_49160, P14_49162, a2_49171}, 2))})}; invoke(t110138, NM(5), SITE(74601), t110139, uint32_t(1)); }); });
}
}
return out7_49161;
}
// flowers 34899
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value K_49544 = c[0]; Value a2_49545 = c[1]; Value x_49546 = c[2]; Value y_49547 = c[3]; Value m3_49548 = c[4]; Value t_49549 = c[5]; 
Value P14_49550 = ({ const Value t110600[] = {K_49544, a2_49545, x_49546, y_49547, m3_49548}; call(G.pen2_997, undefined, t110600, uint32_t(5)); });
{ double i_49551 = 0.0;
for (; (i_49551 < 6.0); (i_49551 = (i_49551 + 1.0))) {
{
(void)({ const Value t110602 = P14_49550; ({ const Value t110603[] = {listed({listed({Value(((i_49551 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_49551 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t110604[] = {TX(369)}; call(t_49549, undefined, t110604, uint32_t(1)); }), Value(0.015)}; invoke(t110602, NM(195), SITE(74825), t110603, uint32_t(3)); }); });
(void)({ const Value t110605 = P14_49550; ({ const Value t110606[] = {Value(((i_49551 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t110607[] = {({ Value t110608 = listed({TX(370), TX(371), TX(6307)}); element(t110608, Jmod(i_49551, 3.0)); })}; call(t_49549, undefined, t110607, uint32_t(1)); }), Value(false)}; invoke(t110605, NM(207), SITE(74826), t110606, uint32_t(5)); }); });
}
} }
return undefined;
}
// ease1 42955
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value x_50466 = c[0]; Value a2_50467 = c[1]; Value b_50468 = c[2]; 
Value t_50469 = ({ const Value t112783[] = {Value(({ double t112784 = (num(x_50466) - num(a2_50467)); (t112784 / (num(b_50468) - num(a2_50467))); }))}; call(G.clamp_25, undefined, t112783, uint32_t(1)); });
return Value(({ double t112785 = (num(t_50469) * num(t_50469)); (t112785 * (3.0 - (2.0 * num(t_50469)))); }));
}
// constructor 43176
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50611 = c[0]; 
(void)({ const Value t113047 = w_50611; set(self, NM(32), t113047, SITE(76569)); t113047; });
(void)({ const Value t113048 = get(w_50611, NM(62), SITE(76570)); set(self, NM(62), t113048, SITE(76571)); t113048; });
(void)({ const Value t113050 = (truthy(({ Value t113049 = G.KEEP4_1157; element(t113049, get(get(w_50611, NM(62), SITE(76574)), NM(1), SITE(76575))); })) ? get(get(w_50611, NM(62), SITE(76572)), NM(1), SITE(76573)) : TX(12)); set(self, NM(1), t113050, SITE(76576)); t113050; });
(void)({ const Value t113052 = ({ Value t113051 = G.KEEP4_1157; element(t113051, get(self, NM(1), SITE(76577))); }); set(self, NM(956), t113052, SITE(76578)); t113052; });
(void)({ const Value t113057 = ({ Value t113056 = get(w_50611, NM(72), SITE(76579)); add(t113056, Value(Jmod(num(({ const Value t113054 = ({ Arr* t113053 = array(1); spread(t113053, get(get(w_50611, NM(62), SITE(76580)), NM(1), SITE(76581))); Value{t113053}; }); ({ const Value t113055[] = {Value(function(w8008, "", 2, {}, 2)), Value(7.0)}; invoke(t113054, NM(473), SITE(76582), t113055, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(72), t113057, SITE(76583)); t113057; });
(void)({ const Value t113059 = ({ Value t113058 = G.T_1155; element(t113058, get(self, NM(1), SITE(76584))); }); set(self, NM(798), t113059, SITE(76585)); t113059; });
(void)({ const Value t113060 = construct(global(NM(369), SITE(76586)), nullptr, uint32_t(0)); set(self, NM(190), t113060, SITE(76587)); t113060; });
(void)({ const Value t113061 = construct(global(NM(369), SITE(76588)), nullptr, uint32_t(0)); set(self, NM(1122), t113061, SITE(76589)); t113061; });
(void)({ const Value t113062 = construct(global(NM(369), SITE(76590)), nullptr, uint32_t(0)); set(self, NM(2428), t113062, SITE(76591)); t113062; });
(void)({ const Value t113063 = construct(global(NM(369), SITE(76592)), nullptr, uint32_t(0)); set(self, NM(601), t113063, SITE(76593)); t113063; });
(void)({ const Value t113064 = construct(global(NM(369), SITE(76594)), nullptr, uint32_t(0)); set(self, NM(766), t113064, SITE(76595)); t113064; });
return self;
}
// things 43201
Value w8011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50622 = c[0]; 
Value k_50623 = ({ const Value t113076[] = {Value((num(s2_50622) / 1000.0))}; call(G.floor4_1149, undefined, t113076, uint32_t(1)); });
return ({ const Value t113077 = self; ({ const Value t113078[] = {get(self, NM(2428), SITE(76602)), k_50623, Value(function(w8012, "", 0, {k_50623, self}, 2)), Value(40.0)}; invoke(t113077, NM(606), SITE(76603), t113078, uint32_t(4)); }); });
}
// function 43577
Value w8096(const Call& c) { (void)c;     Value m3_51036 = c[0]; 
return element(element(get(m3_51036, NM(571), SITE(76915)), 0.0), 0.0);
}
// function 44730
Value w8158(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51582 = num(c.fn->held_()[0]); const double sa_51583 = num(c.fn->held_()[1]); const Value s0_51584 = c.fn->held_()[2]; const Value s1_51585 = c.fn->held_()[3]; const Value ph_51579 = c.fn->held_()[4];  Value U2_51586 = c[0]; Value Z5_51587 = c[1]; Value lod_51588 = c[2]; 
double x_51589 = ({ double t114562 = (num(U2_51586) * ca_51582); (t114562 + (num(Z5_51587) * sa_51583)); }); double y_51590 = ({ double t114563 = ((-num(U2_51586)) * sa_51583); (t114563 + (num(Z5_51587) * ca_51582)); }); Value m3_51591 = ({ const Value t114564[] = {add(Value((x_51589 * 0.07)), s0_51584), ({ Value t114565 = add(Value((y_51590 * 0.16)), s1_51585); add(t114565, Value((num(ph_51579) * 0.004))); })}; call(G.fb_1196, undefined, t114564, uint32_t(2)); }); Value n3_51592 = ({ const Value t114566[] = {add(Value((x_51589 * 0.22)), s1_51585), Value(((y_51590 * 0.55) + (0.2 * num(m3_51591))))}; call(G.fb_1196, undefined, t114566, uint32_t(2)); }); Value f3_51593 = ({ const Value t114567[] = {Value((x_51589 * 0.8)), add(Value((y_51590 * 2.2)), s0_51584)}; call(G.fb_1196, undefined, t114567, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114568[] = {Value(({ double t114569 = (0.8 + (0.38 * num(m3_51591))); (t114569 + ((0.22 * num(n3_51592)) * num(lod_51588))); }))}; call(G.clamp_25, undefined, t114568, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114570[] = {Value(({ double t114572 = ({ double t114571 = (0.4 + (0.6 * num(m3_51591))); (t114571 + ((0.42 * num(n3_51592)) * num(lod_51588))); }); (t114572 + ((0.12 * num(f3_51593)) * num(lod_51588))); }))}; call(G.clamp_25, undefined, t114570, uint32_t(1)); }));
return undefined;
}
// function 45307
Value w8182(const Call& c) { (void)c;     const Value t114756 = listOf(c[0]); Value z_51743 = element(t114756, 0.0); Value gap3_51744 = element(t114756, 1.0); Value far6_51745 = element(t114756, 2.0); Value i_51746 = c[1]; 
return made(SHAPE(1399), {TX(1595), z_51743, gap3_51744, (truthy(far6_51745) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_51745) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_51745) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_51746});
}
// when 46531
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52079 = c[0]; 
return ({ const Value t116003[] = {get(q2_52079, NM(92), SITE(78293)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t116003, uint32_t(3)); });
}
// trampoline 46788
Value w8269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52197 = c[0]; Value e_52198 = c[1]; Value c2_52199 = c[2]; Value P14_52200 = c[3]; Value t_52201 = c[4]; 
(void)({ const Value t116390 = c2_52199; ({ const Value t116391[] = {Value(0.0), Value(1.8)}; invoke(t116390, NM(153), SITE(78611), t116391, uint32_t(2)); }); });
double a2_52202 = ({ double t116392 = ((-num(t_52201)) * 1.9); (t116392 * Jsign(num(get(e_52198, NM(2711), SITE(78612))))); }); double sq_52203 = (0.42 + (0.2 * std::sin(num(({ double t116393 = (num(t_52201) * 0.8); add(Value(t116393), get(e_52198, NM(1), SITE(78613))); })))));
(void)({ const Value t116394 = c2_52199; ({ const Value t116395[] = {Value(1.0), Value(1.0)}; invoke(t116394, NM(128), SITE(78614), t116395, uint32_t(2)); }); });
(void)({ const Value t116396 = c2_52199; ({ const Value t116397[] = {Value((0.15 * std::sin(num(t_52201))))}; invoke(t116396, NM(526), SITE(78615), t116397, uint32_t(1)); }); });
(void)({ const Value t116398 = c2_52199; invoke(t116398, NM(54), SITE(78616), nullptr, uint32_t(0)); });
(void)({ const Value t116399 = c2_52199; ({ const Value t116400[] = {Value(sq_52203), Value(1.0)}; invoke(t116399, NM(128), SITE(78617), t116400, uint32_t(2)); }); });
(void)({ const Value t116401 = c2_52199; invoke(t116401, NM(132), SITE(78618), nullptr, uint32_t(0)); });
(void)({ const Value t116402 = c2_52199; ({ const Value t116403[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1287)}; invoke(t116402, NM(146), SITE(78619), t116403, uint32_t(5)); }); });
(void)({ const Value t116405 = ({ const Value t116404[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_52200, undefined, t116404, uint32_t(1)); }); set(c2_52199, NM(49), t116405, SITE(78620)); t116405; });
(void)({ const Value t116406 = c2_52199; const Value t116408 = get(t116406, NM(151), SITE(78621)); const double t116409 = (num(t116408) * 0.75); set(t116406, NM(151), Value(t116409), SITE(78622)); t116409; });
(void)({ const Value t116410 = c2_52199; invoke(t116410, NM(134), SITE(78623), nullptr, uint32_t(0)); });
(void)({ const Value t116411 = c2_52199; const Value t116413 = get(t116411, NM(151), SITE(78624)); const double t116414 = (num(t116413) / 0.75); set(t116411, NM(151), Value(t116414), SITE(78625)); t116414; });
(void)({ const Value t116416 = ({ const Value t116415[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52200, undefined, t116415, uint32_t(1)); }); set(c2_52199, NM(131), t116416, SITE(78626)); t116416; });
(void)({ const double t116417 = 0.24; set(c2_52199, NM(135), Value(t116417), SITE(78627)); t116417; });
(void)({ const Value t116418 = c2_52199; invoke(t116418, NM(132), SITE(78628), nullptr, uint32_t(0)); });
(void)({ const Value t116419 = c2_52199; ({ const Value t116420[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1287)}; invoke(t116419, NM(146), SITE(78629), t116420, uint32_t(5)); }); });
(void)({ const Value t116421 = c2_52199; invoke(t116421, NM(136), SITE(78630), nullptr, uint32_t(0)); });
(void)({ const Value t116422 = c2_52199; invoke(t116422, NM(61), SITE(78631), nullptr, uint32_t(0)); });
(void)({ const Value t116423 = get(K_52197, NM(196), SITE(78632)); set(c2_52199, NM(131), t116423, SITE(78633)); t116423; });
(void)({ const double t116424 = 0.06; set(c2_52199, NM(135), Value(t116424), SITE(78634)); t116424; });
(void)({ const Value t116425 = c2_52199; invoke(t116425, NM(132), SITE(78635), nullptr, uint32_t(0)); });
{ double i_52204 = 0.0;
for (; (i_52204 < 4.0); (i_52204 = (i_52204 + 1.0))) {
{
double b_52205 = (a2_52202 + (({ double t116427 = i_52204; (t116427 * G.TAU26_1287); }) / 4.0)); double X_52206 = ((std::cos(b_52205) * 1.75) * sq_52203); double Y_52207 = (std::sin(b_52205) * 1.75);
(void)({ const Value t116428 = c2_52199; ({ const Value t116429[] = {Value(X_52206), Value(Y_52207)}; invoke(t116428, NM(139), SITE(78636), t116429, uint32_t(2)); }); });
(void)({ const Value t116430 = c2_52199; ({ const Value t116431[] = {Value((X_52206 + 0.75)), Value((Y_52207 * 0.96))}; invoke(t116430, NM(138), SITE(78637), t116431, uint32_t(2)); }); });
}
} }
(void)({ const Value t116432 = c2_52199; invoke(t116432, NM(136), SITE(78638), nullptr, uint32_t(0)); });
return undefined;
}
// held 47197
Value w8297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52317 = c[0]; Value x_52318 = c[1]; Value y_52319 = c[2]; Value m3_52320 = c[3]; Value o_52321 = c[4]; 
const Value t116997 = K_52317; needObject(t116997); Value c2_52322 = get(t116997, NM(99), SITE(79028)); Value here3_52323 = get(t116997, NM(91), SITE(79029)); Value time_52324 = get(t116997, NM(94), SITE(79030)); Value d_52325 = ({ const Value t116998 = get(o_52321, NM(85), SITE(79031)); truthy(t116998) ? t116998 : Value(1.0); }); Value k_52326 = ({ const Value t116999 = get(o_52321, NM(107), SITE(79032)); truthy(t116999) ? t116999 : Value(1.0); });
if (truthy(get(o_52321, NM(120), SITE(79033)))) {
{
Value w_52327 = ({ const Value t117000[] = {Value(((-num(get(here3_52323, NM(237), SITE(79034)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t117000, uint32_t(3)); }); double sh2_52328 = (equal(get(o_52321, NM(120), SITE(79035)), Value(2.0)) ? (0.12 * std::sin(({ double t117001 = (num(time_52324) * 17.0); (t117001 + (num(x_52318) * 0.01)); }))) : 0.0);
(void)({ const Value t117002 = c2_52322; invoke(t117002, NM(54), SITE(79036), nullptr, uint32_t(0)); });
(void)({ const Value t117003 = c2_52322; ({ const Value t117004[] = {add(x_52318, Value((((num(d_52325) * 0.2) * num(m3_52320)) * num(k_52326)))), Value((num(y_52319) - (((equal(get(o_52321, NM(84), SITE(79037)), TX(847)) ? 0.98 : 1.32) * num(m3_52320)) * num(k_52326))))}; invoke(t117003, NM(153), SITE(79038), t117004, uint32_t(2)); }); });
(void)({ const Value t117005 = c2_52322; ({ const Value t117006[] = {Value((((-num(w_52327)) * 0.6) + sh2_52328))}; invoke(t117005, NM(526), SITE(79039), t117006, uint32_t(1)); }); });
(void)({ const Value t117007 = c2_52322; ({ const Value t117008[] = {Value(({ double t117011 = (num(m3_52320) * num(k_52326)); (t117011 * num(({ const Value t117009[] = {Value(0.12), Value(1.0), ({ const Value t117010 = get(o_52321, NM(425), SITE(79040)); !t117010.none() ? t117010 : Value(1.0); })}; call(G.mix_26, undefined, t117009, uint32_t(3)); }))); })), Value(((-num(m3_52320)) * num(k_52326)))}; invoke(t117007, NM(128), SITE(79041), t117008, uint32_t(2)); }); });
(void)({ const Value t117012 = c2_52322; const Value t117014 = get(t117012, NM(151), SITE(79042)); const double t117015 = (num(t117014) * num(({ const Value t117016[] = {({ const Value t117017 = get(o_52321, NM(425), SITE(79043)); !t117017.none() ? t117017 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117016, uint32_t(3)); }))); set(t117012, NM(151), Value(t117015), SITE(79044)); t117015; });
(void)({ const Value t117019 = ({ const Value t117018 = TX(70); set(c2_52322, NM(130), t117018, SITE(79045)); t117018; }); set(c2_52322, NM(129), t117019, SITE(79046)); t117019; });
(void)({ const double t117020 = (1.0 / num(m3_52320)); set(c2_52322, NM(135), Value(t117020), SITE(79047)); t117020; });
(void)({ const Value t117021 = get(K_52317, NM(196), SITE(79048)); set(c2_52322, NM(131), t117021, SITE(79049)); t117021; });
Value col_52329 = ({ const Value t117022 = K_52317; ({ const Value t117023[] = {({ const Value t117024 = K_52317; ({ const Value t117025[] = {({ const Value t117026 = get(K_52317, NM(190), SITE(79050)); ({ const Value t117027[] = {({ const Value t117028 = K_52317; ({ const Value t117029[] = {get(o_52321, NM(2719), SITE(79051))}; invoke(t117028, NM(1440), SITE(79052), t117029, uint32_t(1)); }); })}; invoke(t117026, NM(229), SITE(79053), t117027, uint32_t(1)); }); }), get(get(K_52317, NM(190), SITE(79054)), NM(62), SITE(79055)), Value((0.3 * num(get(get(K_52317, NM(190), SITE(79056)), NM(179), SITE(79057)))))}; invoke(t117024, NM(189), SITE(79058), t117025, uint32_t(3)); }); })}; invoke(t117022, NM(188), SITE(79059), t117023, uint32_t(1)); }); });
(void)({ const Value t117030 = c2_52322; invoke(t117030, NM(132), SITE(79060), nullptr, uint32_t(0)); });
(void)({ const Value t117031 = c2_52322; ({ const Value t117032[] = {Value(0.0), Value((-0.12))}; invoke(t117031, NM(139), SITE(79061), t117032, uint32_t(2)); }); });
(void)({ const Value t117033 = c2_52322; ({ const Value t117034[] = {Value(0.0), Value(0.85)}; invoke(t117033, NM(138), SITE(79062), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = c2_52322; invoke(t117035, NM(136), SITE(79063), nullptr, uint32_t(0)); });
if (equal(get(o_52321, NM(120), SITE(79064)), Value(2.0))) {
{
(void)({ const Value t117036 = c2_52322; ({ const Value t117037[] = {Value(0.0), Value(0.85)}; invoke(t117036, NM(153), SITE(79065), t117037, uint32_t(2)); }); });
(void)({ const Value t117038 = self; ({ const Value t117039[] = {c2_52322, col_52329, Value(0.0)}; invoke(t117038, NM(440), SITE(79066), t117039, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t117040 = c2_52322; ({ const Value t117041[] = {Value(0.0), Value(0.62)}; invoke(t117040, NM(153), SITE(79067), t117041, uint32_t(2)); }); });
(void)({ const Value t117042[] = {c2_52322, Value(0.56), Value(0.28)}; call(G.awning_1291, undefined, t117042, uint32_t(3)); });
(void)({ const Value t117043 = col_52329; set(c2_52322, NM(49), t117043, SITE(79068)); t117043; });
(void)({ const Value t117044 = c2_52322; invoke(t117044, NM(134), SITE(79069), nullptr, uint32_t(0)); });
(void)({ const Value t117045 = c2_52322; invoke(t117045, NM(136), SITE(79070), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117046 = c2_52322; invoke(t117046, NM(61), SITE(79071), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52323, NM(70), SITE(79072)), Value(3.0), 0)) {
(void)({ const Value t117047 = self; ({ const Value t117048[] = {K_52317, add(x_52318, Value((((num(d_52325) * 0.22) * num(m3_52320)) * num(k_52326)))), Value((num(y_52319) - ((1.55 * num(m3_52320)) * num(k_52326)))), m3_52320, d_52325, Value((num(x_52318) * 0.13))}; invoke(t117047, NM(2720), SITE(79073), t117048, uint32_t(6)); }); });
}
return undefined;
}
// at 48174
Value w8383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_53069 = c.fn->held_()[0]; const Value dz_53070 = c.fn->held_()[1]; const Value o_53081 = c.fn->held_()[2]; const Value PX_53071 = c.fn->held_()[3]; const Value box10_53068 = c.fn->held_()[4]; const Value PY_53072 = c.fn->held_()[5]; const Value here3_53073 = c.fn->held_()[6]; const Value g_53076 = c.fn->held_()[7]; const Value own8_53075 = c.fn->held_()[8]; const double E2_53074 = num(c.fn->held_()[9]); const Value K_53067 = c.fn->held_()[10]; const Value c0_53077 = c.fn->held_()[11];  Value z_53090 = c[0]; Value a2_53091 = c[1]; Value id_53092 = c[2]; Value k_53093 = c[3]; Value sx_53094 = c[4]; Value sy_53095 = c[5]; 
double m3_53096 = ({ const double t118545 = (num(f3_53069) / num(add(z_53090, dz_53070))); set(o_53081, NM(191), Value(t118545), SITE(80428)); t118545; }); double W6_53097 = f8378(z_53090, box10_53068, E2_53074, f3_53069); double HH2_53098 = f8379(z_53090, box10_53068, E2_53074, f3_53069); double x02_53099 = f8381(z_53090, K_53067, box10_53068, c0_53077, dz_53070, f3_53069); double g0_53100 = ((num(add(Value(({ double t118546 = (num(a2_53091) * W6_53097); (t118546 - num(get(self, NM(1197), SITE(80429)))); })), sx_53094)) - x02_53099) / W6_53097); double j_53101 = std::floor(g0_53100); double X_53102 = (x02_53099 + ((g0_53100 - j_53101) * W6_53097)); Value b_53103 = ({ const Value t118547[] = {id_53092, Value(31.0), Value(j_53101)}; call(G.hash_29, undefined, t118547, uint32_t(3)); });
(void)({ const Value t118549 = ({ const Value t118548[] = {Value(X_53102), z_53090}; call(PX_53071, undefined, t118548, uint32_t(2)); }); set(o_53081, NM(0), t118549, SITE(80430)); t118549; });
if (({ Value t118551 = get(o_53081, NM(0), SITE(80431)); less(t118551, add(({ Value t118550 = get(box10_53068, NM(0), SITE(80432)); add(t118550, get(box10_53068, NM(32), SITE(80433))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_53104 = ({ const Value t118552[] = {Value(0.0), z_53090}; call(PY_53072, undefined, t118552, uint32_t(2)); }); double Y_53105 = ({ double t118555 = (({ double t118553 = (num(b_53103) * HH2_53098); (t118553 - (num(get(self, NM(1819), SITE(80434))) * num(k_53093))); }) - num(sy_53095)); f8380(t118555, ((({ double t118554 = (num(y02_53104) - num(get(box10_53068, NM(33), SITE(80435)))); (t118554 - num(get(box10_53068, NM(155), SITE(80436)))); }) / m3_53096) - 1.0), HH2_53098); });
if (less(Value(Y_53105), ({ Value t118556 = get(here3_53073, NM(338), SITE(80437)); add(t118556, Value((num(g_53076) * (X_53102 - num(own8_53075))))); }), 0)) {
return null;
}
(void)({ const Value t118558 = ({ const Value t118557[] = {Value(Y_53105), z_53090}; call(PY_53072, undefined, t118557, uint32_t(2)); }); set(o_53081, NM(33), t118558, SITE(80438)); t118558; });
return (({ Value t118559 = get(o_53081, NM(33), SITE(80439)); less(t118559, Value((num(get(box10_53068, NM(33), SITE(80440))) - 20.0)), 0); }) ? null : o_53081);
}
// drops 48186
Value w8384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53106 = c[0]; Value A3_53107 = c[1]; 
const Value t118560 = K_53106; needObject(t118560); Value c2_53108 = get(t118560, NM(99), SITE(80441)); Value box10_53109 = get(t118560, NM(204), SITE(80442)); Value t118561 = get(t118560, NM(32), SITE(80443)); if (t118561.undef()) t118561 = get(box10_53109, NM(32), SITE(80444)); Value w_53110 = t118561; Value css11_53111 = get(t118560, NM(188), SITE(80445)); Value mixc12_53112 = get(t118560, NM(189), SITE(80446)); Value L2_53113 = get(t118560, NM(190), SITE(80447)); Value here3_53114 = get(t118560, NM(91), SITE(80448)); Value f3_53115 = get(t118560, NM(154), SITE(80449)); Value dz_53116 = get(t118560, NM(249), SITE(80450)); Value vel_53117 = get(t118560, NM(1373), SITE(80451)); Value WHITE30_53118 = get(t118560, NM(992), SITE(80452)); Value LAMP6_53119 = get(t118560, NM(1293), SITE(80453)); Value PX_53120 = get(t118560, NM(260), SITE(80454)); Value PY_53121 = get(t118560, NM(261), SITE(80455)); Value world_53122 = get(t118560, NM(90), SITE(80456)); Value time_53123 = get(t118560, NM(94), SITE(80457)); Value v_53124 = get(t118560, NM(141), SITE(80458)); Value r_53125 = get(here3_53114, NM(69), SITE(80459)); Value q2_53126 = get(here3_53114, NM(856), SITE(80460)); Value W__53127 = get(box10_53109, NM(32), SITE(80461)); Value H5_53128 = get(box10_53109, NM(155), SITE(80462)); double big3_53129 = ({ double t118562 = std::sqrt(((num(W__53127) * num(H5_53128)) / 100000.0)); (t118562 * num(get(self, NM(863), SITE(80463)))); });
(void)({ w_53110; undefined; });
(void)({ v_53124; undefined; });
Value own8_53130 = ({ const Value t118563 = get(get(K_53106, NM(92), SITE(80464)), NM(141), SITE(80465)); truthy(t118563) ? t118563 : Value(0.0); }); Value speed_53131 = ({ Value t118566 = ({ const Value t118564 = self; ({ const Value t118565[] = {own8_53130}; invoke(t118564, NM(1094), SITE(80466), t118565, uint32_t(1)); }); }); add(t118566, get(here3_53114, NM(237), SITE(80467))); }); double climb_53132 = (num(own8_53130) * num(({ const Value t118567 = get(here3_53114, NM(364), SITE(80468)); truthy(t118567) ? t118567 : Value(0.0); }))); Value sky2_53133 = ({ const Value t118568 = self; ({ const Value t118569[] = {K_53106}; invoke(t118568, NM(2738), SITE(80469), t118569, uint32_t(1)); }); });
(void)({ vel_53117; undefined; });
(void)({ W__53127; undefined; });
if (less(q2_53126, Value(0.97), 0)) {
{
double a2_53137 = (num(r_53125) * (1.0 - num(q2_53126))); double fall2_53138 = 8.5; Value expo_53139 = ({ const Value t118572 = ({ const Value t118570[] = {Value((1.15 * num(({ const Value t118571 = get(self, NM(925), SITE(80470)); truthy(t118571) ? t118571 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t118570, uint32_t(3)); }); set(self, NM(2739), t118572, SITE(80471)); t118572; });
for (Walk t118573(listed({listed({Value(((40.0 + (200.0 * a2_53137)) * big3_53129)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_53137)) * big3_53129) * num(({ const Value t118575[] = {Value(a2_53137), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t118575, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_53137))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_53137)) * big3_53129) * num(({ const Value t118576[] = {Value(a2_53137), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t118576, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_53137))), Value(1.3)})})); t118573.next();) { const Value t118574 = listOf(t118573.now()); Value n4_53142 = element(t118574, 0.0); Value z0_53143 = element(t118574, 1.0); Value z1_53144 = element(t118574, 2.0); Value al_53145 = element(t118574, 3.0); Value lw_53146 = element(t118574, 4.0);
{
(void)({ const Value t118577 = c2_53108; invoke(t118577, NM(132), SITE(80472), nullptr, uint32_t(0)); });
double N8_53147 = Jround((num(n4_53142) * num(({ const Value t118578 = sky2_53133; ({ const Value t118579[] = {Value((num(add(z0_53143, z1_53144)) / 2.0))}; invoke(t118578, NM(1577), SITE(80473), t118579, uint32_t(1)); }); }))));
{ double i_53148 = 0.0;
for (; (i_53148 < N8_53147); (i_53148 = (i_53148 + 1.0))) {
{
double k_53149 = (0.78 + (0.44 * num(({ const Value t118581[] = {Value(14.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118581, uint32_t(3)); })))); Value p_53150 = ({ const Value t118582 = sky2_53133; ({ const Value t118583[] = {add(z0_53143, Value(({ double t118585 = (num(z1_53144) - num(z0_53143)); (t118585 * num(({ const Value t118584[] = {Value(12.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118584, uint32_t(3)); }))); }))), ({ const Value t118586[] = {Value(13.0), Value(i_53148), z0_53143}; call(G.hash_29, undefined, t118586, uint32_t(3)); }), add(Value((i_53148 * 200.0)), z0_53143), Value(k_53149), Value(0.0), Value(0.0)}; invoke(t118582, NM(6), SITE(80474), t118583, uint32_t(6)); }); });
if (!truthy(p_53150)) {
continue;
}
double dx_53151 = ({ double t118587 = (num(speed_53131) * num(expo_53139)); (t118587 * num(get(p_53150, NM(191), SITE(80475)))); }); double dy_53152 = ({ double t118588 = (((fall2_53138 * k_53149) + climb_53132) * num(expo_53139)); (t118588 * num(get(p_53150, NM(191), SITE(80476)))); }); Value q3_53153 = ({ const Value t118589[] = {Value(dx_53151), Value(dy_53152), Value(84.0)}; call(G.cut_1295, undefined, t118589, uint32_t(3)); });
(void)({ const Value t118590 = c2_53108; ({ const Value t118591[] = {get(p_53150, NM(0), SITE(80477)), get(p_53150, NM(33), SITE(80478))}; invoke(t118590, NM(139), SITE(80479), t118591, uint32_t(2)); }); });
(void)({ const Value t118592 = c2_53108; ({ const Value t118593[] = {({ Value t118594 = get(p_53150, NM(0), SITE(80480)); add(t118594, Value((dx_53151 * num(q3_53153)))); }), Value(({ Value t118595 = get(p_53150, NM(33), SITE(80481)); (num(t118595) - (dy_53152 * num(q3_53153))); }))}; invoke(t118592, NM(138), SITE(80482), t118593, uint32_t(2)); }); });
}
} }
(void)({ const Value t118598 = ({ const Value t118596[] = {({ const Value t118597[] = {get(L2_53113, NM(195), SITE(80483)), WHITE30_53118, Value(0.4)}; call(mixc12_53112, undefined, t118597, uint32_t(3)); }), Value((num(al_53145) * (0.65 + (0.5 * a2_53137))))}; call(css11_53111, undefined, t118596, uint32_t(2)); }); set(c2_53108, NM(131), t118598, SITE(80484)); t118598; });
(void)({ const Value t118599 = lw_53146; set(c2_53108, NM(135), t118599, SITE(80485)); t118599; });
(void)({ const Value t118600 = c2_53108; invoke(t118600, NM(136), SITE(80486), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_53107, NM(218), SITE(80487)), Value(0.02), 1) && less(get(L2_53113, NM(179), SITE(80488)), Value(0.02), 1))) {
{
double n4_53154 = Jround((230.0 * a2_53137)); Value X_53155 = ({ Value t118601 = get(K_53106, NM(815), SITE(80489)); add(t118601, Value((num(get(A3_53107, NM(11), SITE(80490))) * 0.5))); }); double G14_53156 = 22.0; double U2_53157 = 3.2;
(void)({ const Value t118602 = c2_53108; invoke(t118602, NM(132), SITE(80491), nullptr, uint32_t(0)); });
{ double i_53158 = 0.0;
for (; (i_53158 < n4_53154); (i_53158 = (i_53158 + 1.0))) {
{
const Value t118606 = listOf(({ const Value t118604[] = {({ const Value t118605[] = {Value(15.0), Value(i_53158)}; call(G.hash_29, undefined, t118605, uint32_t(2)); }), Value(G14_53156), add(get(self, NM(1197), SITE(80492)), X_53155)}; call(G.pass_1293, undefined, t118604, uint32_t(3)); })); Value d_53159 = element(t118606, 0.0); Value j_53160 = element(t118606, 1.0); double k_53161 = (0.78 + (0.44 * num(({ const Value t118607[] = {Value(16.0), Value(i_53158)}; call(G.hash_29, undefined, t118607, uint32_t(2)); })))); const Value t118610 = listOf(({ const Value t118608[] = {({ const Value t118609[] = {Value(17.0), Value(i_53158), j_53160}; call(G.hash_29, undefined, t118609, uint32_t(3)); }), Value(U2_53157), Value((num(get(self, NM(1819), SITE(80493))) * k_53161))}; call(G.pass_1293, undefined, t118608, uint32_t(3)); })); Value u_53162 = element(t118610, 0.0);
if (((less(d_53159, Value(0.3), 0) || ({ Value t118613 = ({ const Value t118611[] = {Value(19.0), Value(i_53158)}; call(G.hash_29, undefined, t118611, uint32_t(2)); }); less(t118613, ({ const Value t118612[] = {d_53159, Value(5.0), Value(G14_53156)}; call(G.ease_28, undefined, t118612, uint32_t(3)); }), 0); })) || less(u_53162, Value((0.7 + (0.1 * num(d_53159)))), 1))) {
continue;
}
Value z_53163 = ({ Value t118615 = get(A3_53107, NM(1372), SITE(80494)); add(t118615, Value((3.0 * (num(({ const Value t118614[] = {Value(18.0), Value(i_53158)}; call(G.hash_29, undefined, t118614, uint32_t(2)); })) - 0.5)))); }); double m3_53164 = (num(f3_53115) / num(add(z_53163, dz_53116))); Value x_53165 = ({ const Value t118616[] = {add(X_53155, d_53159), z_53163}; call(PX_53120, undefined, t118616, uint32_t(2)); }); Value y_53166 = ({ const Value t118617[] = {add(({ const Value t118618 = world_53122; ({ const Value t118619[] = {add(X_53155, d_53159)}; invoke(t118618, NM(338), SITE(80495), t118619, uint32_t(1)); }); }), u_53162), z_53163}; call(PY_53121, undefined, t118617, uint32_t(2)); }); double dx_53167 = ((num(speed_53131) * 0.014) * m3_53164); double dy_53168 = (((fall2_53138 * k_53161) * 0.014) * m3_53164); Value q3_53169 = ({ const Value t118620[] = {Value(dx_53167), Value(dy_53168), Value(15.0)}; call(G.cut_1295, undefined, t118620, uint32_t(3)); });
(void)({ const Value t118621 = c2_53108; ({ const Value t118622[] = {x_53165, y_53166}; invoke(t118621, NM(139), SITE(80496), t118622, uint32_t(2)); }); });
(void)({ const Value t118623 = c2_53108; ({ const Value t118624[] = {add(x_53165, Value((dx_53167 * num(q3_53169)))), Value((num(y_53166) - (dy_53168 * num(q3_53169))))}; invoke(t118623, NM(138), SITE(80497), t118624, uint32_t(2)); }); });
}
} }
(void)({ const Value t118627 = ({ const Value t118625[] = {LAMP6_53119, Value(({ double t118626 = (0.5 * num(get(L2_53113, NM(179), SITE(80498)))); (t118626 * Jmin(1.0, num(get(A3_53107, NM(218), SITE(80499))))); }))}; call(css11_53111, undefined, t118625, uint32_t(2)); }); set(c2_53108, NM(131), t118627, SITE(80500)); t118627; });
(void)({ const double t118628 = 1.0; set(c2_53108, NM(135), Value(t118628), SITE(80501)); t118628; });
(void)({ const Value t118629 = c2_53108; invoke(t118629, NM(136), SITE(80502), nullptr, uint32_t(0)); });
}
}
double P14_53140 = (((num(w_53110) * 62.0) / num(f3_53115)) + 6.0); double n3_53141 = Jround((((74.0 * a2_53137) * big3_53129) * Jmax(1.0, (P14_53140 / ({ Value t118630 = get(K_53106, NM(89), SITE(80503)); (num(t118630) - num(get(K_53106, NM(88), SITE(80504)))); })))));
if ((n3_53141 > 2.0)) {
{
(void)({ const Value t118631 = c2_53108; invoke(t118631, NM(132), SITE(80505), nullptr, uint32_t(0)); });
{ double i_53170 = 0.0;
for (; (i_53170 < n3_53141); (i_53170 = (i_53170 + 1.0))) {
{
Value u_53171 = ({ double t118634 = (num(time_53123) * 7.0); add(Value(t118634), ({ const Value t118633[] = {Value(18.0), Value(i_53170)}; call(G.hash_29, undefined, t118633, uint32_t(2)); })); }); double j_53172 = std::floor(num(u_53171)); double e_53173 = (num(u_53171) - j_53172); double z_53174 = (27.0 + (8.4 * num(({ const Value t118635[] = {Value(19.0), Value(i_53170), Value(j_53172)}; call(G.hash_29, undefined, t118635, uint32_t(3)); })))); Value X_53175 = ({ Value t118638 = get(K_53106, NM(88), SITE(80506)); add(t118638, Value(Jmod((Jmod(({ double t118637 = (num(({ const Value t118636[] = {Value(20.0), Value(i_53170), Value(j_53172)}; call(G.hash_29, undefined, t118636, uint32_t(3)); })) * P14_53140); (t118637 - num(get(K_53106, NM(88), SITE(80507)))); }), P14_53140) + P14_53140), P14_53140))); }); Value x_53176 = ({ const Value t118639[] = {X_53175, Value(z_53174)}; call(PX_53120, undefined, t118639, uint32_t(2)); }); Value y_53177 = (truthy(get(K_53106, NM(396), SITE(80511))) ? ({ const Value t118640[] = {element(get(K_53106, NM(396), SITE(80508)), 1.0), element(get(K_53106, NM(396), SITE(80509)), 0.0), Value(((z_53174 - 27.0) / 8.4))}; call(G.mix_26, undefined, t118640, uint32_t(3)); }) : ({ const Value t118641[] = {({ const Value t118642 = world_53122; ({ const Value t118643[] = {X_53175}; invoke(t118642, NM(338), SITE(80510), t118643, uint32_t(1)); }); }), Value(z_53174)}; call(PY_53121, undefined, t118641, uint32_t(2)); }));
(void)({ const Value t118644 = c2_53108; ({ const Value t118645[] = {Value((num(x_53176) - (1.6 * e_53173))), Value((num(y_53177) - (1.8 * e_53173)))}; invoke(t118644, NM(139), SITE(80512), t118645, uint32_t(2)); }); });
(void)({ const Value t118646 = c2_53108; ({ const Value t118647[] = {Value((num(x_53176) - 0.4)), y_53177}; invoke(t118646, NM(138), SITE(80513), t118647, uint32_t(2)); }); });
(void)({ const Value t118648 = c2_53108; ({ const Value t118649[] = {add(x_53176, Value((1.6 * e_53173))), Value((num(y_53177) - (1.8 * e_53173)))}; invoke(t118648, NM(138), SITE(80514), t118649, uint32_t(2)); }); });
}
} }
(void)({ const Value t118652 = ({ const Value t118650[] = {({ const Value t118651[] = {get(L2_53113, NM(195), SITE(80515)), WHITE30_53118, Value(0.5)}; call(mixc12_53112, undefined, t118651, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_53137))))}; call(css11_53111, undefined, t118650, uint32_t(2)); }); set(c2_53108, NM(131), t118652, SITE(80516)); t118652; });
(void)({ const double t118653 = 0.7; set(c2_53108, NM(135), Value(t118653), SITE(80517)); t118653; });
(void)({ const Value t118654 = c2_53108; invoke(t118654, NM(136), SITE(80518), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_53126, Value(0.03), 1)) {
{
double a2_53178 = (num(r_53125) * num(q2_53126)); Value st4_53179 = get(here3_53114, NM(1187), SITE(80519)); Value expo_53180 = ({ const Value t118657 = ({ const Value t118655[] = {Value((1.05 * num(({ const Value t118656 = get(self, NM(925), SITE(80520)); truthy(t118656) ? t118656 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_53179)))), Value(0.036)}; call(G.clamp_25, undefined, t118655, uint32_t(3)); }); set(self, NM(2739), t118657, SITE(80521)); t118657; }); double fall2_53181 = (less(q2_53126, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_53126)) * num(st4_53179))) : 8.5);
Value snow2_53182 = ({ const Value t118658[] = {({ const Value t118659[] = {get(L2_53113, NM(238), SITE(80522)), WHITE30_53118, Value(0.5)}; call(mixc12_53112, undefined, t118659, uint32_t(3)); }), WHITE30_53118, Value((0.3 + (0.5 * num(get(L2_53113, NM(223), SITE(80523))))))}; call(mixc12_53112, undefined, t118658, uint32_t(3)); }); double lit6_53183 = (0.55 + (0.45 * Jmax(num(get(L2_53113, NM(223), SITE(80524))), 0.4)));
(void)({ const Value t118660 = TX(70); set(c2_53108, NM(130), t118660, SITE(80525)); t118660; });
for (Walk t118661(listed({listed({Value(((60.0 + (270.0 * a2_53178)) * big3_53129)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_53178)) * big3_53129)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_53178)) * big3_53129)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t118661.next();) { const Value t118662 = listOf(t118661.now()); Value n3_53184 = element(t118662, 0.0); Value z0_53185 = element(t118662, 1.0); Value z1_53186 = element(t118662, 2.0); Value size2_53187 = element(t118662, 3.0); Value al_53188 = element(t118662, 4.0);
{
double N8_53189 = Jround((num(n3_53184) * num(({ const Value t118663 = sky2_53133; ({ const Value t118664[] = {Value((num(add(z0_53185, z1_53186)) / 2.0))}; invoke(t118663, NM(1577), SITE(80526), t118664, uint32_t(1)); }); })))); double len_53190 = ({ double t118665 = ((Jhypot(num(speed_53131), (fall2_53181 + climb_53132)) * num(expo_53180)) * num(f3_53115)); (t118665 / num(add(Value((num(add(z0_53185, z1_53186)) / 2.0)), dz_53116))); });
{ double e_53191 = 0.0;
for (; (e_53191 < 3.0); (e_53191 = (e_53191 + 1.0))) {
{
double w2_53192 = (num(size2_53187) * num(({ Value t118667 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t118667, e_53191); })));
(void)({ const Value t118668 = c2_53108; invoke(t118668, NM(132), SITE(80527), nullptr, uint32_t(0)); });
{ double i_53193 = e_53191;
for (; (i_53193 < N8_53189); (void)(i_53193 = (i_53193 + 3.0))) {
{
Value k_53194 = ({ Value t118672 = ({ Value t118670 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t118670, e_53191); }); add(t118672, Value((0.2 * (num(({ const Value t118671[] = {Value(35.0), Value(i_53193)}; call(G.hash_29, undefined, t118671, uint32_t(2)); })) - 0.5)))); }); Value p_53195 = ({ const Value t118673 = sky2_53133; ({ const Value t118674[] = {add(z0_53185, Value(({ double t118676 = (num(z1_53186) - num(z0_53185)); (t118676 * num(({ const Value t118675[] = {Value(32.0), Value(i_53193), z0_53185}; call(G.hash_29, undefined, t118675, uint32_t(3)); }))); }))), ({ const Value t118677[] = {Value(33.0), Value(i_53193), z0_53185}; call(G.hash_29, undefined, t118677, uint32_t(3)); }), add(add(Value((i_53193 * 200.0)), z0_53185), Value(7.0)), k_53194, Value((std::sin(({ double t118679 = (num(time_53123) * (0.8 + (0.6 * num(({ const Value t118678[] = {Value(36.0), Value(i_53193)}; call(G.hash_29, undefined, t118678, uint32_t(2)); }))))); (t118679 + i_53193); })) * 0.5)), Value((std::sin(({ double t118681 = (num(time_53123) * (0.7 + (0.5 * num(({ const Value t118680[] = {Value(37.0), Value(i_53193)}; call(G.hash_29, undefined, t118680, uint32_t(2)); }))))); (t118681 + (i_53193 * 1.7)); })) * 0.3))}; invoke(t118673, NM(6), SITE(80528), t118674, uint32_t(6)); }); });
if (!truthy(p_53195)) {
continue;
}
double dx_53196 = ({ double t118682 = (num(speed_53131) * num(expo_53180)); (t118682 * num(get(p_53195, NM(191), SITE(80529)))); }); double dy_53197 = ({ double t118683 = (((fall2_53181 * num(k_53194)) + climb_53132) * num(expo_53180)); (t118683 * num(get(p_53195, NM(191), SITE(80530)))); }); Value l_53198 = ({ const Value t118684[] = {Value(dx_53196), Value(dy_53197), Value(42.0)}; call(G.cut_1295, undefined, t118684, uint32_t(3)); });
(void)({ const Value t118685 = c2_53108; ({ const Value t118686[] = {Value((num(get(p_53195, NM(0), SITE(80531))) - 0.01)), get(p_53195, NM(33), SITE(80532))}; invoke(t118685, NM(139), SITE(80533), t118686, uint32_t(2)); }); });
(void)({ const Value t118687 = c2_53108; ({ const Value t118688[] = {({ Value t118689 = get(p_53195, NM(0), SITE(80534)); add(t118689, Value((dx_53196 * num(l_53198)))); }), Value(({ Value t118690 = get(p_53195, NM(33), SITE(80535)); (num(t118690) - (dy_53197 * num(l_53198))); }))}; invoke(t118687, NM(138), SITE(80536), t118688, uint32_t(2)); }); });
}
} }
(void)({ const Value t118693 = ({ const Value t118691[] = {snow2_53182, Value(({ double t118692 = (num(al_53188) * lit6_53183); (t118692 * f8385(w2_53192, len_53190)); }))}; call(css11_53111, undefined, t118691, uint32_t(2)); }); set(c2_53108, NM(131), t118693, SITE(80537)); t118693; });
(void)({ const double t118694 = w2_53192; set(c2_53108, NM(135), Value(t118694), SITE(80538)); t118694; });
(void)({ const Value t118695 = c2_53108; invoke(t118695, NM(136), SITE(80539), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t118696 = TX(647); set(c2_53108, NM(130), t118696, SITE(80540)); t118696; });
if ((less(get(A3_53107, NM(218), SITE(80541)), Value(0.02), 1) && less(get(L2_53113, NM(179), SITE(80542)), Value(0.02), 1))) {
{
double n3_53199 = Jround((260.0 * a2_53178)); Value X02_53200 = ({ Value t118697 = get(K_53106, NM(815), SITE(80543)); add(t118697, Value((num(get(A3_53107, NM(11), SITE(80544))) * 0.5))); }); double G14_53201 = 26.0; double U2_53202 = 3.4; double trail3_53203 = ({ double t118698 = (num(speed_53131) * num(expo_53180)); (t118698 * num(get(A3_53107, NM(815), SITE(80545)))); });
(void)({ const Value t118699 = TX(70); set(c2_53108, NM(130), t118699, SITE(80546)); t118699; });
for (Walk t118700(listed({Value(0.0), Value(1.0)})); t118700.next();) { Value far6_53204 = t118700.now();
{
(void)({ const Value t118701 = c2_53108; invoke(t118701, NM(132), SITE(80547), nullptr, uint32_t(0)); });
{ double i_53206 = 0.0;
for (; (i_53206 < n3_53199); (i_53206 = (i_53206 + 1.0))) {
{
const Value t118707 = listOf(({ const Value t118703[] = {({ const Value t118704[] = {Value(15.0), Value(i_53206)}; call(G.hash_29, undefined, t118704, uint32_t(2)); }), Value(G14_53201), add(Value(({ Value t118706 = get(self, NM(1197), SITE(80548)); (num(t118706) - (std::sin(({ double t118705 = (num(time_53123) * 1.1); (t118705 + i_53206); })) * 0.3)); })), X02_53200)}; call(G.pass_1293, undefined, t118703, uint32_t(3)); })); Value d_53207 = element(t118707, 0.0); Value j_53208 = element(t118707, 1.0);
if ((({ bool t118708 = less(d_53207, Value(11.0), 1); !(t118708 == !!truthy(far6_53204)); }) || less(d_53207, Value(0.3), 0))) {
continue;
}
if (({ Value t118711 = ({ const Value t118709[] = {Value(19.0), Value(i_53206)}; call(G.hash_29, undefined, t118709, uint32_t(2)); }); less(t118711, Value((0.5 * num(({ const Value t118710[] = {d_53207, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t118710, uint32_t(3)); })))), 0); })) {
continue;
}
double k_53209 = (0.8 + (0.4 * num(({ const Value t118712[] = {Value(18.0), Value(i_53206)}; call(G.hash_29, undefined, t118712, uint32_t(2)); })))); const Value t118715 = listOf(({ const Value t118713[] = {({ const Value t118714[] = {Value(17.0), Value(i_53206), j_53208}; call(G.hash_29, undefined, t118714, uint32_t(3)); }), Value(U2_53202), Value((num(get(self, NM(1819), SITE(80549))) * k_53209))}; call(G.pass_1293, undefined, t118713, uint32_t(3)); })); Value u_53210 = element(t118715, 0.0);
if (less(u_53210, Value((0.75 + (0.1 * num(d_53207)))), 1)) {
continue;
}
Value z_53211 = ({ Value t118717 = get(A3_53107, NM(1372), SITE(80550)); add(t118717, Value((3.0 * (num(({ const Value t118716[] = {Value(16.0), Value(i_53206)}; call(G.hash_29, undefined, t118716, uint32_t(2)); })) - 0.5)))); }); double m3_53212 = (num(f3_53115) / num(add(z_53211, dz_53116))); Value x_53213 = ({ const Value t118718[] = {add(X02_53200, d_53207), z_53211}; call(PX_53120, undefined, t118718, uint32_t(2)); }); Value y_53214 = ({ const Value t118719[] = {add(({ const Value t118720 = world_53122; ({ const Value t118721[] = {add(X02_53200, d_53207)}; invoke(t118720, NM(338), SITE(80551), t118721, uint32_t(1)); }); }), u_53210), z_53211}; call(PY_53121, undefined, t118719, uint32_t(2)); });
double dx_53215 = ((num(speed_53131) * num(expo_53180)) * m3_53212); double dy_53216 = (((fall2_53181 * k_53209) * num(expo_53180)) * m3_53212); Value l_53217 = ({ const Value t118722[] = {Value(dx_53215), Value(dy_53216), Value(26.0)}; call(G.cut_1295, undefined, t118722, uint32_t(3)); });
(void)({ const Value t118723 = c2_53108; ({ const Value t118724[] = {Value((num(x_53213) - 0.01)), y_53214}; invoke(t118723, NM(139), SITE(80552), t118724, uint32_t(2)); }); });
(void)({ const Value t118725 = c2_53108; ({ const Value t118726[] = {add(x_53213, Value((dx_53215 * num(l_53217)))), Value((num(y_53214) - (dy_53216 * num(l_53217))))}; invoke(t118725, NM(138), SITE(80553), t118726, uint32_t(2)); }); });
}
} }
double w2_53205 = (truthy(far6_53204) ? 0.8 : 1.15);
(void)({ const Value t118732 = ({ const Value t118727[] = {({ const Value t118728[] = {LAMP6_53119, WHITE30_53118, Value(0.35)}; call(mixc12_53112, undefined, t118728, uint32_t(3)); }), Value(({ double t118731 = ({ double t118730 = ({ double t118729 = (truthy(far6_53204) ? 0.55 : 0.95); (t118729 * num(get(L2_53113, NM(179), SITE(80554)))); }); (t118730 * Jmin(1.0, num(get(A3_53107, NM(218), SITE(80555))))); }); (t118731 * f8385(w2_53205, trail3_53203)); }))}; call(css11_53111, undefined, t118727, uint32_t(2)); }); set(c2_53108, NM(131), t118732, SITE(80556)); t118732; });
(void)({ const double t118733 = w2_53205; set(c2_53108, NM(135), Value(t118733), SITE(80557)); t118733; });
(void)({ const Value t118734 = c2_53108; invoke(t118734, NM(136), SITE(80558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t118735 = TX(647); set(c2_53108, NM(130), t118735, SITE(80559)); t118735; });
}
}
if (less(st4_53179, Value(0.25), 1)) {
{
Value col_53218 = ({ const Value t118736[] = {get(L2_53113, NM(238), SITE(80560)), WHITE30_53118, Value((0.35 * num(get(L2_53113, NM(223), SITE(80561)))))}; call(mixc12_53112, undefined, t118736, uint32_t(3)); }); double a22_53219 = (a2_53178 * num(({ const Value t118737[] = {st4_53179, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t118737, uint32_t(3)); })));
{ double i_53220 = 0.0;
for (; (i_53220 < 6.0); (i_53220 = (i_53220 + 1.0))) {
{
double G14_53221 = (70.0 + (40.0 * num(({ const Value t118739[] = {Value(43.0), Value(i_53220)}; call(G.hash_29, undefined, t118739, uint32_t(2)); })))); const Value t118743 = listOf(({ const Value t118740[] = {({ const Value t118741[] = {Value(42.0), Value(i_53220)}; call(G.hash_29, undefined, t118741, uint32_t(2)); }), Value(G14_53221), ({ Value t118742 = get(self, NM(81), SITE(80562)); add(t118742, get(self, NM(1197), SITE(80563))); })}; call(G.pass_1293, undefined, t118740, uint32_t(3)); })); Value d_53222 = element(t118743, 0.0); Value j_53223 = element(t118743, 1.0); double X_53224 = (num(d_53222) - (G14_53221 * 0.4)); double z_53225 = (24.0 + (18.0 * num(({ const Value t118744[] = {Value(41.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118744, uint32_t(3)); })))); double m3_53226 = (num(f3_53115) / num(add(Value(z_53225), dz_53116))); Value q3_53227 = ({ const Value t118745[] = {Value(44.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118745, uint32_t(3)); });
(void)({ Value t118749 = add(get(A3_53107, NM(1102), SITE(80564)), Value((X_53224 * m3_53226))); Value t118750 = ({ const Value t118746[] = {({ Value t118747 = add(get(here3_53114, NM(338), SITE(80565)), Value(0.3)); add(t118747, Value((0.5 * num(q3_53227)))); }), Value(z_53225)}; call(PY_53121, undefined, t118746, uint32_t(2)); }); double t118751 = ((7.0 + (11.0 * num(q3_53227))) * m3_53226); f1825(c2_53108, t118749, t118750, Value(t118751), Value(((0.6 + (0.8 * num(({ const Value t118748[] = {Value(45.0), Value(i_53220), j_53223}; call(G.hash_29, undefined, t118748, uint32_t(3)); })))) * m3_53226)), col_53218, Value((0.5 * a22_53219))); });
}
} }
}
}
}
}
return undefined;
}
// tan 49490
Value w8458(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53679 = c.fn->held_()[0]; const Value H5_53694 = c.fn->held_()[1];  Value q2_53698 = c[0]; 
return Value(((num(({ const Value t119665 = self; ({ const Value t119666[] = {get(i_53679, NM(81), SITE(81179)), q2_53698}; invoke(t119665, NM(6), SITE(81180), t119666, uint32_t(2)); }); })) - num(H5_53694)) / num(q2_53698)));
}
// function 54682
Value w8585(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54551 = c.fn->held_()[0];  Value K_54552 = c[0]; Value n3_54553 = c[1]; Value z_54554 = c[2]; Value i0_54555 = c[3]; Value N8_54556 = c[4]; Value x02_54557 = c[5]; Value dx_54558 = c[6]; Value SP_54559 = c[7]; Value Y_54560 = c[8]; 
(void)({ const Value t121745[] = {K_54552, n3_54553, z_54554, i0_54555, N8_54556, x02_54557, dx_54558, SP_54559, Y_54560}; call(first3_54551, undefined, t121745, uint32_t(9)); });
if (((!truthy(get(({ Value t121746 = get(K_54552, NM(344), SITE(82405)); element(t121746, get(K_54552, NM(345), SITE(82406))); }), NM(1470), SITE(82407))) && !truthy(get(({ Value t121747 = get(K_54552, NM(344), SITE(82408)); element(t121747, get(K_54552, NM(347), SITE(82409))); }), NM(1470), SITE(82410)))) || !truthy(element(G.rows_1470, z_54554)))) {
return undefined;
}
for (Walk t121748(element(G.rows_1470, z_54554)); t121748.next();) { Value zz_54561 = t121748.now();
(void)f123(K_54552, made(SHAPE(407), {zz_54561, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_54561, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_54561), Value(10.0), Value(true), Value(function(w8586, "has", 1, {}, 2)), Value(function(w8587, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 55126
Value w8648(const Call& c) { (void)c;     Value R3_54853 = c[0]; 
return Value((truthy(get(R3_54853, NM(1343), SITE(82884))) ? 1.0 : 0.0));
}
// at11 55176
Value f8656(double X_54898, Value K_54837) { 
return ({ const Value t122571 = get(K_54837, NM(90), SITE(82892)); ({ const Value t122572[] = {Value(X_54898), Value(function(w8657, "", 1, {}, 2))}; invoke(t122571, NM(266), SITE(82893), t122572, uint32_t(2)); }); });
}
// species 55574
Value w8688(const Call& c) { (void)c;     Value r_54990 = c[0]; 
return (less(r_54990, Value(0.16), 0) ? listed({TX(1629), Value(4.0), Value(9.0)}) : (less(r_54990, Value(0.4), 0) ? listed({TX(6576), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.7), Value(3.4)})));
}
// snow 56162
Value w8760(const Call& c) { (void)c;     Value d_55322 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_55322) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// neonText 56636
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_55454 = c[0]; Value P14_55455 = c[1]; Value t_55456 = c[2]; Value a2_55457 = c[3]; Value b_55458 = c[4]; Value h4_55459 = c[5]; Value col_55460 = c[6]; Value t123712 = c[7]; if (t123712.undef()) t123712 = Value(1.0); Value on13_55461 = t123712; Value t123713 = c[8]; if (t123713.undef()) t123713 = TX(34); Value al_55462 = t123713; 
double n3_55463 = (num(get(get(K_55454, NM(190), SITE(83626)), NM(179), SITE(83627))) * num(on13_55461)); const Value t123714 = K_55454; needObject(t123714); Value c2_55464 = get(t123714, NM(99), SITE(83628));
if (((num(h4_55459) * num(get(P14_55455, NM(191), SITE(83629)))) < 3.4)) {
return undefined;
}
(void)({ const Value t123717 = ({ const Value t123715 = K_55454; ({ const Value t123716[] = {Value((num(h4_55459) * num(get(P14_55455, NM(191), SITE(83630))))), Value(700.0)}; invoke(t123715, NM(247), SITE(83631), t123716, uint32_t(2)); }); }); set(c2_55464, NM(48), t123717, SITE(83632)); t123717; });
(void)({ const Value t123718 = al_55462; set(c2_55464, NM(52), t123718, SITE(83633)); t123718; });
Value q2_55465 = ({ const Value t123719[] = {Value(n3_55463), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123719, uint32_t(3)); });
if ((n3_55463 > 0.02)) {
{
(void)({ const Value t123722 = ({ const Value t123720 = K_55454; ({ const Value t123721[] = {col_55460, Value((0.3 * n3_55463))}; invoke(t123720, NM(188), SITE(83634), t123721, uint32_t(2)); }); }); set(c2_55464, NM(131), t123722, SITE(83635)); t123722; });
(void)({ const double t123723 = 3.0; set(c2_55464, NM(135), Value(t123723), SITE(83636)); t123723; });
(void)({ const Value t123724 = c2_55464; ({ const Value t123725[] = {t_55456, ({ const Value t123726 = P14_55455; ({ const Value t123727[] = {a2_55457}; invoke(t123726, NM(76), SITE(83637), t123727, uint32_t(1)); }); }), ({ const Value t123728 = P14_55455; ({ const Value t123729[] = {b_55458}; invoke(t123728, NM(198), SITE(83638), t123729, uint32_t(1)); }); })}; invoke(t123724, NM(1666), SITE(83639), t123725, uint32_t(3)); }); });
}
}
(void)({ const Value t123742 = ({ const Value t123730 = K_55454; ({ const Value t123731[] = {({ const Value t123732 = K_55454; ({ const Value t123733[] = {({ const Value t123734 = K_55454; ({ const Value t123735[] = {({ const Value t123736 = get(K_55454, NM(190), SITE(83640)); ({ const Value t123737[] = {({ const Value t123738 = K_55454; ({ const Value t123739[] = {col_55460, G.WHITE9_1562, Value(0.3)}; invoke(t123738, NM(189), SITE(83641), t123739, uint32_t(3)); }); })}; invoke(t123736, NM(229), SITE(83642), t123737, uint32_t(1)); }); }), get(get(K_55454, NM(190), SITE(83643)), NM(62), SITE(83644)), Value(0.15)}; invoke(t123734, NM(189), SITE(83645), t123735, uint32_t(3)); }); }), ({ const Value t123740 = K_55454; ({ const Value t123741[] = {col_55460, G.WHITE9_1562, Value(0.45)}; invoke(t123740, NM(189), SITE(83646), t123741, uint32_t(3)); }); }), q2_55465}; invoke(t123732, NM(189), SITE(83647), t123733, uint32_t(3)); }); }), Value((1.0 - ((num(q2_55465) * 0.7) * (1.0 - n3_55463))))}; invoke(t123730, NM(188), SITE(83648), t123731, uint32_t(2)); }); }); set(c2_55464, NM(49), t123742, SITE(83649)); t123742; });
(void)({ const Value t123743 = c2_55464; ({ const Value t123744[] = {t_55456, ({ const Value t123745 = P14_55455; ({ const Value t123746[] = {a2_55457}; invoke(t123745, NM(76), SITE(83650), t123746, uint32_t(1)); }); }), ({ const Value t123747 = P14_55455; ({ const Value t123748[] = {b_55458}; invoke(t123747, NM(198), SITE(83651), t123748, uint32_t(1)); }); })}; invoke(t123743, NM(53), SITE(83652), t123744, uint32_t(3)); }); });
(void)({ const Value t123749 = TX(35); set(c2_55464, NM(52), t123749, SITE(83653)); t123749; });
(void)({ const double t123750 = 1.0; set(c2_55464, NM(135), Value(t123750), SITE(83654)); t123750; });
return undefined;
}
// creosote 56748
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55555 = c[0]; 
Value m3_55556 = Value(array());
{ double i_55557 = 0.0;
for (; (i_55557 < 9.0); (i_55557 = (i_55557 + 1.0))) {
{
double a2_55558 = ({ double t123847 = ((-1.05) + ((2.1 * i_55557) / 8.0)); (t123847 + (0.14 * (num(({ const Value t123846[] = {s2_55555, Value(i_55557)}; call(G.hash_29, undefined, t123846, uint32_t(2)); })) - 0.5))); }); double L2_55559 = (0.7 + (0.3 * num(({ const Value t123848[] = {s2_55555, Value(i_55557), Value(2.0)}; call(G.hash_29, undefined, t123848, uint32_t(3)); })))); double x_55560 = (std::sin(a2_55558) * L2_55559); double y_55561 = (std::cos(a2_55558) * L2_55559);
(void)({ const Value t123849 = m3_55556; ({ const Value t123850[] = {({ const Value t123851[] = {Value(0.0), Value(0.0), Value((x_55560 * 0.9)), Value((y_55561 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1577, undefined, t123851, uint32_t(6)); })}; invoke(t123849, NM(5), SITE(83677), t123850, uint32_t(1)); }); });
for (Walk t123852(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t123852.next();) { const Value t123853 = listOf(t123852.now()); Value u_55562 = element(t123853, 0.0); Value r_55563 = element(t123853, 1.0);
(void)({ const Value t123854 = m3_55556; ({ const Value t123855[] = {({ const Value t123856[] = {add(s2_55555, Value(i_55557)), Value(({ double t123858 = (x_55560 * num(u_55562)); (t123858 + (0.05 * (num(({ const Value t123857[] = {s2_55555, Value(i_55557), Value(double(i32((5.0 + (num(u_55562) * 9.0))) | i32(0.0)))}; call(G.hash_29, undefined, t123857, uint32_t(3)); })) - 0.5))); })), Value((y_55561 * num(u_55562))), Value((num(r_55563) * (0.8 + (0.5 * num(({ const Value t123859[] = {s2_55555, Value(i_55557), Value(3.0)}; call(G.hash_29, undefined, t123859, uint32_t(3)); })))))), Value(6.0)}; call(G.head2_1584, undefined, t123856, uint32_t(5)); })}; invoke(t123854, NM(5), SITE(83678), t123855, uint32_t(1)); }); });
}
}
} }
return ({ const Value t123860[] = {({ const Value t123861[] = {m3_55556}; call(G.many_1575, undefined, t123861, uint32_t(1)); }), Value(0.8)}; call(G.low3_1576, undefined, t123860, uint32_t(2)); });
}
// r 58995
Value f9011(Value n3_56570, Value sd_56556, Value key7_56553, Box* i_56561) { Globals& G = *now_; 
return ({ const Value t126584[] = {sd_56556, add(key7_56553, n3_56570), i_56561->v}; call(G.hash_29, undefined, t126584, uint32_t(3)); });
}
Value w9011(const Call& c) { (void)c; const Value sd_56556 = c.fn->held_()[0]; const Value key7_56553 = c.fn->held_()[1]; Box* i_56561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f9011(c[0], sd_56556, key7_56553, i_56561)); }
// dip 59717
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value z_56635 = c[0]; 
return Value((232.0 * num(({ const Value t126675[] = {z_56635, Value(5000.0), Value(14500.0)}; call(G.ease_28, undefined, t126675, uint32_t(3)); }))));
}
// night2 59949
Value w9058(const Call& c) { (void)c;     Value e_56673 = c[0]; 
return Value(less(get(e_56673, NM(179), SITE(85479)), Value(0.75), 1));
}
// function 60254
Value w9091(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56822 = c[0]; 
return ({ Arr* t126970 = array(1); spread(t126970, p_56822); const Value t126970r = call(R3_56816, undefined, t126970->a, uint32_t(t126970->n)); keep(t126970); t126970r; });
}
// blimphall 61268
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value K_57418 = c[0]; Value i_57419 = c[1]; Value T4_57420 = c[2]; 
Value P14_57421 = ({ const Value t128737[] = {K_57418, T4_57420, made(SHAPE(1148), {({ const Value t128738 = K_57418; ({ const Value t128739[] = {Value(0.5), get(T4_57420, NM(191), SITE(86696))}; invoke(t128738, NM(349), SITE(86697), t128739, uint32_t(2)); }); }), Value((less(({ const Value t128740 = T4_57420; ({ const Value t128741[] = {Value(1.0)}; invoke(t128740, NM(97), SITE(86698), t128741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128737, uint32_t(3)); }); Value l_57422 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_57425 = 0.0;
for (; (e_57425 <= 16.0); (e_57425 = (e_57425 + 1.0))) {
{
double a2_57426 = (M_PI * (1.0 - (e_57425 / 16.0)));
(void)({ const Value t128743 = l_57422; ({ const Value t128744[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_57426)))), Value((56.0 * Jpow(std::sin(a2_57426), 0.8)))})}; invoke(t128743, NM(5), SITE(86699), t128744, uint32_t(1)); }); });
}
} }
(void)({ const Value t128745 = l_57422; ({ const Value t128746[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t128745, NM(5), SITE(86700), t128746, uint32_t(1)); }); });
(void)({ const Value t128747 = P14_57421; ({ const Value t128748[] = {l_57422, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t128747, NM(203), SITE(86701), t128748, uint32_t(2)); }); });
(void)({ const Value t128749 = P14_57421; ({ const Value t128750[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t128749, NM(205), SITE(86702), t128750, uint32_t(3)); }); });
(void)({ const Value t128751 = P14_57421; ({ const Value t128752[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t128751, NM(203), SITE(86703), t128752, uint32_t(2)); }); });
(void)({ const Value t128753 = P14_57421; ({ const Value t128754[] = {({ const Value t128755 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t128756[] = {Value(function(w9180, "", 1, {}, 2))}; invoke(t128755, NM(41), SITE(86704), t128756, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t128753, NM(205), SITE(86705), t128754, uint32_t(3)); }); });
double b_57423 = (20.0 + (1.2 * std::sin((num(get(K_57418, NM(94), SITE(86706))) * 0.3)))); double a0_57424 = 112.0;
(void)({ const Value t128757 = P14_57421; ({ const Value t128758[] = {Value(a0_57424), Value(b_57423), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t128757, NM(208), SITE(86707), t128758, uint32_t(5)); }); });
(void)({ const Value t128759 = P14_57421; ({ const Value t128760[] = {listed({listed({Value((a0_57424 - 28.0)), Value((b_57423 - 2.0))}), listed({Value(a0_57424), Value((b_57423 - 8.2))}), listed({Value((a0_57424 + 28.0)), Value((b_57423 - 2.0))}), listed({Value((a0_57424 + 20.0)), Value((b_57423 - 5.6))}), listed({Value(a0_57424), Value((b_57423 - 8.4))}), listed({Value((a0_57424 - 20.0)), Value((b_57423 - 5.6))})}), Value(0.2)}; invoke(t128759, NM(210), SITE(86708), t128760, uint32_t(2)); }); });
(void)({ const Value t128761 = P14_57421; ({ const Value t128762[] = {Value((a0_57424 - 5.0)), Value((b_57423 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t128761, NM(204), SITE(86709), t128762, uint32_t(5)); }); });
(void)({ const Value t128763 = P14_57421; ({ const Value t128764[] = {listed({listed({Value((a0_57424 + 22.0)), Value((b_57423 + 4.0))}), listed({Value((a0_57424 + 29.0)), Value((b_57423 + 10.0))}), listed({Value((a0_57424 + 34.0)), Value((b_57423 + 10.0))}), listed({Value((a0_57424 + 30.0)), Value((b_57423 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t128763, NM(203), SITE(86710), t128764, uint32_t(2)); }); });
(void)({ const Value t128765 = P14_57421; ({ const Value t128766[] = {listed({listed({listed({Value((a0_57424 - 34.0)), Value((-6.0))}), listed({Value((a0_57424 - 34.0)), Value((b_57423 + 1.0))}), listed({Value((a0_57424 - 29.0)), Value(b_57423)})})}), get(P14_57421, NM(196), SITE(86711)), Value(1.2)}; invoke(t128765, NM(205), SITE(86712), t128766, uint32_t(3)); }); });
(void)({ const Value t128767 = P14_57421; ({ const Value t128768[] = {Value((a0_57424 - 34.0)), Value((b_57423 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128767, NM(217), SITE(86713), t128768, uint32_t(4)); }); });
return undefined;
}
// function 61479
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const double a2_57564 = num(c.fn->held_()[0]); const double W6_57554 = num(c.fn->held_()[1]);  Value q2_57567 = c[0]; 
return listed({listed({Value((a2_57564 + ((num(q2_57567) * W6_57554) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_57567)) / 6.0)))))}), listed({Value((a2_57564 + (W6_57554 * num(({ const Value t129151[] = {Value((num(q2_57567) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_25, undefined, t129151, uint32_t(3)); }))))), Value(3.0)})});
}
// prairiedogs 62657
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value K_58319 = c[0]; Value q2_58320 = c[1]; Value T4_58321 = c[2]; 
Value P14_58322 = f89(K_58319, T4_58321, undefined); Value hide_58323 = ({ const Value t130968[] = {Value(std::sin(num(({ double t130969 = (num(get(K_58319, NM(94), SITE(88080))) * 0.17); add(Value(t130969), get(q2_58320, NM(78), SITE(88081))); })))), Value(0.86), Value(0.95)}; call(G.ease_28, undefined, t130968, uint32_t(3)); });
{ double e_58324 = 0.0;
for (; (e_58324 < 6.0); (e_58324 = (e_58324 + 1.0))) {
{
Value a2_58325 = ({ double t130973 = ((e_58324 - 2.5) * 1.7); add(Value(t130973), ({ const Value t130971 = T4_58321; ({ const Value t130972[] = {Value(e_58324)}; invoke(t130971, NM(97), SITE(88082), t130972, uint32_t(1)); }); })); }); bool up6_58326 = (std::sin(({ double t130974 = (num(get(K_58319, NM(94), SITE(88083))) * 0.3); (t130974 + (e_58324 * 2.0)); })) > 0.3);
(void)({ const Value t130975 = P14_58322; ({ const Value t130976[] = {listed({listed({Value((num(a2_58325) - 0.6)), Value(0.0)}), listed({Value((num(a2_58325) - 0.25)), Value(0.2)}), listed({add(a2_58325, Value(0.25)), Value(0.2)}), listed({add(a2_58325, Value(0.6)), Value(0.0)})}), ({ const Value t130977 = K_58319; ({ const Value t130978[] = {({ const Value t130979 = get(K_58319, NM(190), SITE(88084)); ({ const Value t130980[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t130979, NM(229), SITE(88085), t130980, uint32_t(1)); }); }), Value(0.5)}; invoke(t130977, NM(245), SITE(88086), t130978, uint32_t(2)); }); })}; invoke(t130975, NM(203), SITE(88087), t130976, uint32_t(2)); }); });
if ((less(hide_58323, Value(0.5), 0) || (e_58324 == 1.0))) {
(void)({ const Value t130981 = K_58319; ({ const Value t130982[] = {((up6_58326 || (e_58324 == 1.0)) ? TX(6030) : TX(722)), add(add(get(q2_58320, NM(81), SITE(88088)), a2_58325), Value(0.1)), get(q2_58320, NM(74), SITE(88089)), made(SHAPE(1550), {Value((truthy(double(i32(e_58324) & i32(1.0))) ? 1.0 : (-1.0))), TX(7096), Value(0.72), Value(({ Value t130985 = element(({ const Value t130983 = T4_58321; ({ const Value t130984[] = {add(get(q2_58320, NM(81), SITE(88090)), a2_58325)}; invoke(t130983, NM(6), SITE(88091), t130984, uint32_t(1)); }); }), 1.0); (num(t130985) - (0.14 * num(get(T4_58321, NM(191), SITE(88092))))); }))})}; invoke(t130981, NM(914), SITE(88093), t130982, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// balewagon 62669
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value K_58330 = c[0]; Value q2_58331 = c[1]; Value T4_58332 = c[2]; 
Value g_58333 = ({ const Value t130989[] = {K_58330, Value(120.0), Value(2.4), Value((num(({ const Value t130990 = T4_58332; ({ const Value t130991[] = {Value(1.0)}; invoke(t130990, NM(97), SITE(88095), t130991, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130989, uint32_t(4)); }); Value d_58334 = ({ const Value t130992 = get(g_58333, NM(85), SITE(88096)); truthy(t130992) ? t130992 : Value(1.0); }); Value X_58335 = ({ Value t130993 = get(q2_58331, NM(81), SITE(88097)); add(t130993, get(g_58333, NM(0), SITE(88098))); }); const Value t130996 = listOf(({ const Value t130994 = T4_58332; ({ const Value t130995[] = {Value((num(X_58335) - (6.6 * num(d_58334))))}; invoke(t130994, NM(6), SITE(88099), t130995, uint32_t(1)); }); })); Value x_58336 = element(t130996, 0.0); Value y_58337 = element(t130996, 1.0); Value P14_58338 = ({ Value t130998 = ({ Obj* t130997 = object(3); copyInto(t130997, T4_58332); t130997->put(NM(0), x_58336); t130997->put(NM(33), y_58337); Value{t130997}; }); f89(K_58330, t130998, made(SHAPE(171), {d_58334})); });
(void)({ const Value t130999 = K_58330; ({ const Value t131000[] = {made(SHAPE(378), {TX(1653), X_58335, d_58334, Value(2.4), Value(5.0), TX(1657), get(g_58333, NM(0), SITE(88100))}), get(q2_58331, NM(74), SITE(88101)), Value(function(w9345, "", 1, {K_58330, q2_58331}, 2))}; invoke(t130999, NM(1442), SITE(88102), t131000, uint32_t(3)); }); });
(void)({ const Value t131001 = P14_58338; ({ const Value t131002[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t131001, NM(204), SITE(88103), t131002, uint32_t(5)); }); });
(void)({ const Value t131003 = P14_58338; ({ const Value t131004[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_58338, NM(196), SITE(88104)), Value(1.4)}; invoke(t131003, NM(205), SITE(88105), t131004, uint32_t(3)); }); });
for (Walk t131005(listed({Value((-2.2)), Value(1.8)})); t131005.next();) { Value a2_58340 = t131005.now();
(void)({ const Value t131006 = P14_58338; ({ const Value t131007[] = {a2_58340, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t131006, NM(207), SITE(88106), t131007, uint32_t(4)); }); });
}
{ double r_58341 = 0.0;
for (; (r_58341 < 3.0); (r_58341 = (r_58341 + 1.0))) {
{ double e_58342 = 0.0;
for (; (e_58342 < 5.0); (e_58342 = (e_58342 + 1.0))) {
(void)({ const Value t131010 = P14_58338; ({ const Value t131011[] = {Value(((-3.2) + (e_58342 * 1.28))), Value((1.0 + (r_58341 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t131012 = r_58341; (t131012 + e_58342); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t131010, NM(204), SITE(88107), t131011, uint32_t(5)); }); });
} }
} }
return undefined;
}
// people4 62889
Value w9371(const Call& c) { (void)c;     Value K_58474 = c[0]; Value i_58475 = c[1]; Value z_58476 = c[2]; Value l_58477 = c[3]; 
if (((less(get(get(K_58474, NM(91), SITE(88351)), NM(69), SITE(88352)), Value(0.3), 1) && !truthy(get(({ Value t131380 = get(K_58474, NM(344), SITE(88353)); element(t131380, get(K_58474, NM(345), SITE(88354))); }), NM(66), SITE(88355)))) || (less(get(get(K_58474, NM(190), SITE(88356)), NM(321), SITE(88357)), Value((-6.0)), 0) && !truthy(get(({ Value t131381 = get(K_58474, NM(344), SITE(88358)); element(t131381, get(K_58474, NM(345), SITE(88359))); }), NM(66), SITE(88360)))))) {
return undefined;
}
(void)({ const Value t131382 = l_58477; ({ const Value t131383[] = {Value(function(w9372, "", 2, {K_58474, i_58475, z_58476}, 2))}; invoke(t131382, NM(12), SITE(88361), t131383, uint32_t(1)); }); });
return undefined;
}
// function 63410
Value w9418(const Call& c) { (void)c;   const double a2_58823 = num(c.fn->held_()[0]); const double w_58824 = num(c.fn->held_()[1]);  Value __58826 = c[0]; Value e_58827 = c[1]; 
return listed({listed({Value(a2_58823), Value((3.0 + (num(e_58827) * 0.5)))}), listed({Value((a2_58823 + w_58824)), Value((3.0 + (num(e_58827) * 0.5)))})});
}
// h4 64302
Value f9473(double n4_59100, Value s2_59094) { Globals& G = *now_; 
return ({ const Value t132802[] = {s2_59094, Value(n4_59100)}; call(G.hash_29, undefined, t132802, uint32_t(2)); });
}
// show 64426
Value w9515(const Call& c) { (void)c;     Value K_59205 = c[0]; Value a2_59206 = c[1]; Value f3_59207 = c[2]; 
if (less(a2_59206, Value(0.01), 0)) {
return undefined;
}
const Value t132939 = K_59205; needObject(t132939); Value c2_59208 = get(t132939, NM(99), SITE(89175)); Value o_59209 = get(c2_59208, NM(151), SITE(89176));
(void)({ const double t132940 = (num(o_59209) * num(a2_59206)); set(c2_59208, NM(151), Value(t132940), SITE(89177)); t132940; });
(void)call(f3_59207, undefined, nullptr, uint32_t(0));
(void)({ const Value t132941 = o_59209; set(c2_59208, NM(151), t132941, SITE(89178)); t132941; });
return undefined;
}
// room 66438
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value i_60305 = c[0]; 
return ({ const Value t135963 = ({ Value t135962 = made(SHAPE(1608), {made(SHAPE(1609), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(79)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1463), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(79)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t135962, ({ const Value t135961[] = {i_60305}; call(G.look2_1871, undefined, t135961, uint32_t(1)); })); }); truthy(t135963) ? t135963 : made(SHAPE(1609), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(79)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 67539
Value w9883(const Call& c) { (void)c;     const Value t137486 = listOf(c[0]); Value x_60907 = element(t137486, 0.0); Value y_60908 = element(t137486, 1.0); 
return glue({TX(2295), Value((num(x_60907) - 0.17)), TX(183), Value((num(y_60908) - 0.62)), TX(2390), Value((num(y_60908) - 0.24)), TX(1501), x_60907, TX(183), Value((num(y_60908) - 0.1)), TX(183), add(x_60907, Value(0.17)), TX(183), Value((num(y_60908) - 0.24)), TX(2390), Value((num(y_60908) - 0.62)), TX(7262), add(x_60907, Value(0.12)), TX(183), y_60908, TX(7263), add(x_60907, Value(0.12)), TX(183), add(y_60908, Value(0.01)), TX(3404)});
}
// region 69860
Value w10005(const Call& c) { (void)c;     Value K_61980 = c[0]; Value X_61981 = c[1]; 
return get(({ const Value t140673 = get(K_61980, NM(90), SITE(94207)); ({ const Value t140674[] = {X_61981}; invoke(t140673, NM(64), SITE(94208), t140674, uint32_t(1)); }); }), NM(65), SITE(94209));
}
// villagemosque 71128
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K_62544 = c[0]; Value i_62545 = c[1]; Value T4_62546 = c[2]; 
const Value t142309 = T4_62546; needObject(t142309); Value r_62547 = get(t142309, NM(97), SITE(95121)); Value P14_62548 = ({ const Value t142310[] = {K_62544, T4_62546, Value((less(({ const Value t142311[] = {Value(1.0)}; call(r_62547, undefined, t142311, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142310, uint32_t(4)); }); Value wall4_62549 = ({ const Value t142312 = T4_62546; ({ const Value t142313[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t142312, NM(197), SITE(95122), t142313, uint32_t(1)); }); }); Value green4_62550 = ({ const Value t142314 = T4_62546; ({ const Value t142315[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t142314, NM(197), SITE(95123), t142315, uint32_t(1)); }); }); Value gold_62551 = ({ const Value t142316 = T4_62546; ({ const Value t142317[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t142316, NM(197), SITE(95124), t142317, uint32_t(1)); }); }); bool old2_62552 = less(({ const Value t142318[] = {Value(2.0)}; call(r_62547, undefined, t142318, uint32_t(1)); }), Value(0.5), 0); const Value t142319 = K_62544; needObject(t142319); Value L2_62553 = get(t142319, NM(190), SITE(95125));
(void)({ const Value t142320 = P14_62548; ({ const Value t142321[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t142322 = T4_62546; ({ const Value t142323[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t142322, NM(197), SITE(95126), t142323, uint32_t(1)); }); })}; invoke(t142320, NM(204), SITE(95127), t142321, uint32_t(5)); }); });
(void)({ const Value t142324 = P14_62548; ({ const Value t142325[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_62549}; invoke(t142324, NM(204), SITE(95128), t142325, uint32_t(5)); }); });
{ double e_62555 = 0.0;
for (; (e_62555 < 5.0); (e_62555 = (e_62555 + 1.0))) {
{
double a3_62556 = ((-7.0) + (e_62555 * 3.5));
(void)({ const Value t142327 = P14_62548; ({ const Value t142328[] = {listed({listed({Value((a3_62556 - 1.0)), Value(0.6)}), listed({Value((a3_62556 - 1.0)), Value(2.6)}), listed({Value((a3_62556 - 0.9)), Value(3.6), Value(a3_62556), Value(4.0)}), listed({Value((a3_62556 + 0.9)), Value(3.6), Value((a3_62556 + 1.0)), Value(2.6)}), listed({Value((a3_62556 + 1.0)), Value(0.6)})}), ((e_62555 == 2.0) ? ({ const Value t142329 = T4_62546; ({ const Value t142330[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t142329, NM(197), SITE(95129), t142330, uint32_t(1)); }); }) : ({ const Value t142331[] = {K_62544, Value((0.1 + (0.1 * e_62555)))}; call(G.pane3_1915, undefined, t142331, uint32_t(2)); }))}; invoke(t142327, NM(456), SITE(95130), t142328, uint32_t(2)); }); });
}
} }
(void)({ const Value t142332 = P14_62548; ({ const Value t142333[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_62550}; invoke(t142332, NM(204), SITE(95131), t142333, uint32_t(5)); }); });
if (old2_62552) {
for (Walk t142334(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t142334.next();) { const Value t142335 = listOf(t142334.now()); Value w_62557 = element(t142335, 0.0); Value y_62558 = element(t142335, 1.0); Value h4_62559 = element(t142335, 2.0);
{
(void)({ const Value t142336 = P14_62548; ({ const Value t142337[] = {listed({listed({Value((-num(w_62557))), y_62558}), listed({Value(((-num(w_62557)) * 0.4)), add(y_62558, h4_62559)}), listed({Value((num(w_62557) * 0.4)), add(y_62558, h4_62559)}), listed({w_62557, y_62558})}), green4_62550}; invoke(t142336, NM(203), SITE(95132), t142337, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t142338 = P14_62548; ({ const Value t142339[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_62549}; invoke(t142338, NM(204), SITE(95133), t142339, uint32_t(5)); }); });
(void)({ const Value t142340 = P14_62548; ({ const Value t142341[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_62551}; invoke(t142340, NM(456), SITE(95134), t142341, uint32_t(2)); }); });
}
}
(void)({ const Value t142342 = P14_62548; ({ const Value t142343[] = {listed({listed({listed({Value(0.0), Value((old2_62552 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old2_62552 ? 14.0 : 13.4))})})}), gold_62551, Value(1.3)}; invoke(t142342, NM(205), SITE(95135), t142343, uint32_t(3)); }); });
double a2_62554 = 13.0;
(void)({ const Value t142344 = P14_62548; ({ const Value t142345[] = {Value((a2_62554 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_62549}; invoke(t142344, NM(204), SITE(95136), t142345, uint32_t(5)); }); });
(void)({ const Value t142346 = P14_62548; ({ const Value t142347[] = {Value((a2_62554 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_62550}; invoke(t142346, NM(204), SITE(95137), t142347, uint32_t(5)); }); });
(void)({ const Value t142348 = P14_62548; ({ const Value t142349[] = {Value((a2_62554 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_62549}; invoke(t142348, NM(204), SITE(95138), t142349, uint32_t(5)); }); });
(void)({ const Value t142350 = P14_62548; ({ const Value t142351[] = {listed({listed({Value((a2_62554 - 1.1)), Value(15.6)}), listed({Value((a2_62554 - 1.2)), Value(17.2), Value(a2_62554), Value(18.4)}), listed({Value((a2_62554 + 1.2)), Value(17.2), Value((a2_62554 + 1.1)), Value(15.6)})}), (old2_62552 ? green4_62550 : gold_62551)}; invoke(t142350, NM(456), SITE(95139), t142351, uint32_t(2)); }); });
(void)({ const Value t142352[] = {K_62544, P14_62548, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t142353 = T4_62546; ({ const Value t142354[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142353, NM(197), SITE(95140), t142354, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142352, uint32_t(6)); });
if (less(get(L2_62553, NM(179), SITE(95141)), Value(0.01), 1)) {
{
(void)({ const Value t142355[] = {K_62544, ({ const Value t142356 = P14_62548; ({ const Value t142357[] = {Value(0.0)}; invoke(t142356, NM(76), SITE(95142), t142357, uint32_t(1)); }); }), ({ const Value t142358 = P14_62548; ({ const Value t142359[] = {Value(5.0)}; invoke(t142358, NM(198), SITE(95143), t142359, uint32_t(1)); }); }), Value((14.0 * num(get(T4_62546, NM(191), SITE(95144))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_62553, NM(179), SITE(95145)))))}; call(G.glow2_1917, undefined, t142355, uint32_t(6)); });
(void)({ const Value t142360[] = {K_62544, P14_62548, listed({listed({listed({Value((a2_62554 - 1.7)), Value(12.9)}), listed({Value((a2_62554 + 1.7)), Value(12.9)})})}), get(G.NEON3_1911, NM(25), SITE(95146)), Value(1.2)}; call(G.tube4_1918, undefined, t142360, uint32_t(5)); });
(void)({ const Value t142361[] = {K_62544, P14_62548, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_1983, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t142361, uint32_t(6)); });
}
}
return undefined;
}
// function 71401
Value w10097(const Call& c) { (void)c;   const double u_62722 = num(c.fn->held_()[0]); const double R3_62732 = num(c.fn->held_()[1]);  Value __62735 = c[0]; Value e_62736 = c[1]; 
double g_62737 = (((num(e_62736) * M_PI) / 6.0) + (u_62722 / R3_62732));
return listed({listed({Value(((-0.5) - (std::cos(g_62737) * R3_62732))), Value((R3_62732 - (std::sin(g_62737) * R3_62732)))}), listed({Value(((-0.5) + (std::cos(g_62737) * R3_62732))), Value((R3_62732 + (std::sin(g_62737) * R3_62732)))})});
}
// capeGreen 73094
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value d_63808 = c[0]; 
return Value(({ Value t145719 = ({ const Value t145717[] = {d_63808, Value(110.0), Value(165.0)}; call(G.ease_28, undefined, t145717, uint32_t(3)); }); (num(t145719) * (1.0 - num(({ const Value t145718[] = {d_63808, Value(285.0), Value(330.0)}; call(G.ease_28, undefined, t145718, uint32_t(3)); })))); }));
}
// function 74576
Value w10344(const Call& c) { (void)c;   const Value X_63977 = c.fn->held_()[0]; const Value e_63978 = c.fn->held_()[1];  Value q2_63979 = c[0]; 
return Value(((equal(get(q2_63979, NM(9), SITE(97409)), TX(97)) && less(X_63977, add(get(q2_63979, NM(81), SITE(97410)), Value(Jmax(num(e_63978), 61.0))), 1)) && less(X_63977, Value((num(get(q2_63979, NM(82), SITE(97411))) - Jmax(num(e_63978), 86.0))), 0)));
}
// sawgrass 75858
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64373 = c[0]; 
Value m3_64374 = Value(array());
{ double i_64375 = 0.0;
for (; (i_64375 < 12.0); (i_64375 = (i_64375 + 1.0))) {
{
double a2_64376 = ({ double t146870 = ((-0.5) + (i_64375 / 11.0)); (t146870 + (0.12 * (num(({ const Value t146869[] = {s2_64373, Value(i_64375)}; call(G.hash_29, undefined, t146869, uint32_t(2)); })) - 0.5))); }); double L2_64377 = (0.66 + (0.34 * num(({ const Value t146871[] = {s2_64373, Value(i_64375), Value(2.0)}; call(G.hash_29, undefined, t146871, uint32_t(3)); })))); double x_64378 = (std::sin(a2_64376) * L2_64377); double y_64379 = (std::cos(a2_64376) * L2_64377);
(void)({ const Value t146872 = m3_64374; ({ const Value t146873[] = {listed({listed({Value(((a2_64376 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_64378 * 0.5) - 0.008)), Value((y_64379 * 0.62))}), listed({Value((x_64378 * 1.05)), Value(y_64379)}), listed({Value(((x_64378 * 0.5) + 0.012)), Value((y_64379 * 0.6))}), listed({Value(((a2_64376 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t146872, NM(5), SITE(97793), t146873, uint32_t(1)); }); });
}
} }
return ({ const Value t146874[] = {m3_64374}; call(G.many3_1926, undefined, t146874, uint32_t(1)); });
}
// liveoak 75879
Value w10452(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146899[] = {Value(5.0), ({ const Value t146900[] = {G.liveoak_2164}; call(G.mid3_1941, undefined, t146900, uint32_t(1)); })}; call(G.set6_1924, undefined, t146899, uint32_t(2)); });
}
// function 76586
Value w10494(const Call& c) { (void)c;     Value __64683 = c[0]; Value e_64684 = c[1]; 
return listed({add(Value((-9.5)), e_64684), Value(3.35)});
}
// function 76657
Value w10501(const Call& c) { (void)c;     Value x_64733 = c[0]; 
return listed({listed({x_64733, Value(2.3)}), listed({add(x_64733, Value(0.3)), Value(3.4)}), listed({x_64733, Value(4.3)})});
}
// speedway 76992
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_64953 = c[0]; Value i_64954 = c[1]; Value T4_64955 = c[2]; 
const Value t148767 = T4_64955; needObject(t148767); Value r_64956 = get(t148767, NM(97), SITE(98897)); const Value t148768 = K_64953; needObject(t148768); Value c2_64957 = get(t148768, NM(99), SITE(98898)); Value css11_64958 = get(t148768, NM(188), SITE(98899)); Value L2_64959 = get(t148768, NM(190), SITE(98900)); Value time_64960 = get(t148768, NM(94), SITE(98901)); Value P14_64961 = ({ const Value t148769[] = {K_64953, i_64954, T4_64955}; call(G.begin_2153, undefined, t148769, uint32_t(3)); }); Value q2_64962 = ({ const Value t148770 = T4_64955; ({ const Value t148771[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t148770, NM(197), SITE(98902), t148771, uint32_t(1)); }); });
(void)({ const Value t148772 = P14_64961; ({ const Value t148773[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_64962}; invoke(t148772, NM(203), SITE(98903), t148773, uint32_t(2)); }); });
Value rows2_64963 = Value(array());
{ double e_64964 = 1.0;
for (; (e_64964 < 8.0); (e_64964 = (e_64964 + 1.0))) {
(void)({ const Value t148775 = rows2_64963; ({ const Value t148776[] = {listed({listed({Value(((-92.0) - (e_64964 * 0.5))), Value((e_64964 * 3.2))}), listed({Value((92.0 + (e_64964 * 0.5))), Value((e_64964 * 3.2))})})}; invoke(t148775, NM(5), SITE(98904), t148776, uint32_t(1)); }); });
} }
(void)({ const Value t148777 = P14_64961; ({ const Value t148778[] = {rows2_64963, ({ const Value t148779[] = {get(K_64953, NM(195), SITE(98905)), Value(0.4)}; call(css11_64958, undefined, t148779, uint32_t(2)); }), Value(0.7)}; invoke(t148777, NM(205), SITE(98906), t148778, uint32_t(3)); }); });
if (less(get(P14_64961, NM(191), SITE(98907)), Value(0.4), 1)) {
{ double e_64965 = 0.0;
for (; (e_64965 < 130.0); (e_64965 = (e_64965 + 1.0))) {
{
(void)({ const Value t148784 = ({ const Value t148781 = T4_64955; ({ const Value t148782[] = {({ Value t148783 = G.SHADE_2149; element(t148783, Jmod(e_64965, 6.0)); })}; invoke(t148781, NM(197), SITE(98908), t148782, uint32_t(1)); }); }); set(c2_64957, NM(49), t148784, SITE(98909)); t148784; });
(void)({ const Value t148785 = c2_64957; ({ const Value t148786[] = {({ const Value t148787 = P14_64961; ({ const Value t148788[] = {Value(((-88.0) + (176.0 * num(({ const Value t148789[] = {Value(e_64965), Value(1.0)}; call(G.hash_29, undefined, t148789, uint32_t(2)); })))))}; invoke(t148787, NM(76), SITE(98910), t148788, uint32_t(1)); }); }), ({ const Value t148790 = P14_64961; ({ const Value t148791[] = {Value((2.0 + (21.0 * num(({ const Value t148792[] = {Value(e_64965), Value(2.0)}; call(G.hash_29, undefined, t148792, uint32_t(2)); })))))}; invoke(t148790, NM(198), SITE(98911), t148791, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t148785, NM(235), SITE(98912), t148786, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t148793 = P14_64961; ({ const Value t148794[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t148795 = T4_64955; ({ const Value t148796[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t148795, NM(197), SITE(98913), t148796, uint32_t(1)); }); })}; invoke(t148793, NM(204), SITE(98914), t148794, uint32_t(5)); }); });
(void)({ const Value t148797 = P14_64961; ({ const Value t148798[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t148799[] = {K_64953, ({ const Value t148800[] = {Value(1.0)}; call(r_64956, undefined, t148800, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_1915, undefined, t148799, uint32_t(3)); }), Value(false)}; invoke(t148797, NM(204), SITE(98915), t148798, uint32_t(6)); }); });
(void)({ const Value t148801 = P14_64961; ({ const Value t148802[] = {TX(7499), Value(0.0), Value(34.0), Value(5.0), ({ const Value t148803[] = {({ const Value t148804 = K_64953; ({ const Value t148805[] = {({ const Value t148806 = L2_64959; ({ const Value t148807[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t148806, NM(229), SITE(98916), t148807, uint32_t(1)); }); }), get(L2_64959, NM(62), SITE(98917)), Value(0.05)}; invoke(t148804, NM(189), SITE(98918), t148805, uint32_t(3)); }); })}; call(css11_64958, undefined, t148803, uint32_t(1)); })}; invoke(t148801, NM(60), SITE(98919), t148802, uint32_t(5)); }); });
for (Walk t148808(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t148808.next();) { Value x_64966 = t148808.now();
{
(void)({ const Value t148809 = P14_64961; ({ const Value t148810[] = {listed({listed({listed({x_64966, Value(26.0)}), listed({x_64966, Value(48.0)})})}), ({ const Value t148811 = T4_64955; ({ const Value t148812[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148811, NM(197), SITE(98920), t148812, uint32_t(1)); }); }), Value(1.1)}; invoke(t148809, NM(205), SITE(98921), t148810, uint32_t(3)); }); });
(void)({ const Value t148813 = P14_64961; ({ const Value t148814[] = {Value((num(x_64966) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t148815 = T4_64955; ({ const Value t148816[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t148815, NM(197), SITE(98922), t148816, uint32_t(1)); }); })}; invoke(t148813, NM(204), SITE(98923), t148814, uint32_t(5)); }); });
if (less(get(L2_64959, NM(179), SITE(98924)), Value(0.02), 1)) {
{
(void)({ const Value t148817[] = {K_64953, ({ const Value t148818 = P14_64961; ({ const Value t148819[] = {x_64966}; invoke(t148818, NM(76), SITE(98925), t148819, uint32_t(1)); }); }), ({ const Value t148820 = P14_64961; ({ const Value t148821[] = {Value(48.0)}; invoke(t148820, NM(198), SITE(98926), t148821, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_64961, NM(191), SITE(98927)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_64959, NM(179), SITE(98928)))))}; call(G.glow2_1917, undefined, t148817, uint32_t(6)); });
(void)({ const Value t148823 = ({ const Value t148822[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_64959, NM(179), SITE(98929))}; call(css11_64958, undefined, t148822, uint32_t(2)); }); set(c2_64957, NM(49), t148823, SITE(98930)); t148823; });
(void)({ const Value t148824 = c2_64957; ({ const Value t148825[] = {({ const Value t148826 = P14_64961; ({ const Value t148827[] = {Value((num(x_64966) - 3.6))}; invoke(t148826, NM(76), SITE(98931), t148827, uint32_t(1)); }); }), ({ const Value t148828 = P14_64961; ({ const Value t148829[] = {Value(49.4)}; invoke(t148828, NM(198), SITE(98932), t148829, uint32_t(1)); }); }), Value((7.2 * num(get(P14_64961, NM(191), SITE(98933))))), Value((1.8 * num(get(P14_64961, NM(191), SITE(98934)))))}; invoke(t148824, NM(235), SITE(98935), t148825, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t148830 = P14_64961; ({ const Value t148831[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t148832 = T4_64955; ({ const Value t148833[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148832, NM(197), SITE(98936), t148833, uint32_t(1)); }); })}; invoke(t148830, NM(204), SITE(98937), t148831, uint32_t(5)); }); });
{ double e_64967 = 0.0;
for (; (e_64967 < 7.0); (e_64967 = (e_64967 + 1.0))) {
{
double x_64968 = (Jmod(({ double t148840 = ({ double t148838 = ({ double t148836 = (num(time_64960) * (59.0 + (6.0 * num(({ const Value t148835[] = {Value(e_64967), Value(61.0)}; call(G.hash_29, undefined, t148835, uint32_t(2)); }))))); (t148836 + (e_64967 * 17.0)); }); (t148838 + (12.0 * num(({ const Value t148837[] = {Value(e_64967), Value(62.0)}; call(G.hash_29, undefined, t148837, uint32_t(2)); })))); }); (t148840 + (num(({ const Value t148839[] = {Value(3.0)}; call(r_64956, undefined, t148839, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_64968) < 108.0)) {
(void)({ const Value t148841 = P14_64961; ({ const Value t148842[] = {listed({listed({Value((x_64968 - 2.4)), Value(3.4)}), listed({Value((x_64968 - 2.0)), Value(4.3)}), listed({Value((x_64968 - 0.6)), Value(5.0)}), listed({Value((x_64968 + 0.9)), Value(4.9)}), listed({Value((x_64968 + 2.4)), Value(4.2)}), listed({Value((x_64968 + 2.6)), Value(3.4)})}), ({ const Value t148843 = T4_64955; ({ const Value t148844[] = {({ Value t148845 = G.SHADE_2149; element(t148845, Jmod(e_64967, 6.0)); })}; invoke(t148843, NM(197), SITE(98938), t148844, uint32_t(1)); }); }), Value(false)}; invoke(t148841, NM(203), SITE(98939), t148842, uint32_t(3)); }); });
}
}
} }
{ double e_64969 = 0.0;
for (; (e_64969 < 8.0); (e_64969 = (e_64969 + 1.0))) {
{
double x_64970 = ((-90.0) + (e_64969 * 25.6));
(void)({ const Value t148847 = P14_64961; ({ const Value t148848[] = {listed({listed({listed({Value(x_64970), Value(33.0)}), listed({Value(x_64970), Value(38.0)})})}), ({ const Value t148849[] = {get(K_64953, NM(195), SITE(98940)), Value(0.5)}; call(css11_64958, undefined, t148849, uint32_t(2)); }), Value(0.7)}; invoke(t148847, NM(205), SITE(98941), t148848, uint32_t(3)); }); });
(void)({ const Value t148850 = P14_64961; ({ const Value t148851[] = {listed({listed({Value(x_64970), Value(38.0)}), listed({Value((x_64970 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t148852 = (num(time_64960) * 4.0); (t148852 + e_64969); })))))}), listed({Value(x_64970), Value(35.6)})}), ({ const Value t148853 = T4_64955; ({ const Value t148854[] = {({ Value t148855 = G.SHADE_2149; element(t148855, Jmod(e_64969, 6.0)); })}; invoke(t148853, NM(197), SITE(98942), t148854, uint32_t(1)); }); }), Value(false)}; invoke(t148850, NM(203), SITE(98943), t148851, uint32_t(3)); }); });
}
} }
return undefined;
}
// guardtower 77167
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_65042 = c[0]; Value q2_65043 = c[1]; Value T4_65044 = c[2]; 
const Value t149077 = T4_65044; needObject(t149077); Value r_65045 = get(t149077, NM(97), SITE(99078)); Value m3_65046 = get(t149077, NM(191), SITE(99079)); Value P14_65047 = ({ const Value t149078[] = {K_65042, T4_65044}; call(G.small5_2154, undefined, t149078, uint32_t(2)); }); Value f3_65048 = get(T4_65044, NM(134), SITE(99080)); Value a2_65049 = ({ Value t149080 = G.SHADE_2149; element(t149080, double(i32((num(({ const Value t149079[] = {Value(1.0)}; call(r_65045, undefined, t149079, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_65050 = ({ Value t149082 = G.PASTEL_2146; element(t149082, double(i32((num(({ const Value t149081[] = {Value(2.0)}; call(r_65045, undefined, t149081, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_65051 = (less(get(get(K_65042, NM(190), SITE(99081)), NM(179), SITE(99082)), Value(0.4), 0) && less(get(get(K_65042, NM(91), SITE(99083)), NM(69), SITE(99084)), Value(0.4), 0));
(void)({ const Value t149083 = T4_65044; ({ const Value t149084[] = {get(T4_65044, NM(0), SITE(99085)), get(T4_65044, NM(33), SITE(99086)), Value(2.4)}; invoke(t149083, NM(281), SITE(99087), t149084, uint32_t(3)); }); });
(void)({ const Value t149085 = P14_65047; ({ const Value t149086[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t149087[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_65048, undefined, t149087, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_65046))))}; invoke(t149085, NM(205), SITE(99088), t149086, uint32_t(3)); }); });
(void)({ const Value t149088 = P14_65047; ({ const Value t149089[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t149090[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_65048, undefined, t149090, uint32_t(1)); })}; invoke(t149088, NM(204), SITE(99089), t149089, uint32_t(5)); }); });
(void)({ const Value t149091 = P14_65047; ({ const Value t149092[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t149093[] = {b_65050}; call(f3_65048, undefined, t149093, uint32_t(1)); })}; invoke(t149091, NM(204), SITE(99090), t149092, uint32_t(5)); }); });
{ double e_65052 = 0.0;
for (; (e_65052 < 3.0); (e_65052 = (e_65052 + 1.0))) {
(void)({ const Value t149095 = P14_65047; ({ const Value t149096[] = {Value(((-1.3) + (e_65052 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t149097[] = {a2_65049}; call(f3_65048, undefined, t149097, uint32_t(1)); }), Value(false)}; invoke(t149095, NM(204), SITE(99091), t149096, uint32_t(6)); }); });
} }
(void)({ const Value t149098 = P14_65047; ({ const Value t149099[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t149100 = K_65042; ({ const Value t149101[] = {({ const Value t149102 = K_65042; ({ const Value t149103[] = {({ const Value t149104 = get(K_65042, NM(190), SITE(99092)); ({ const Value t149105[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t149104, NM(229), SITE(99093), t149105, uint32_t(1)); }); }), get(get(K_65042, NM(190), SITE(99094)), NM(62), SITE(99095)), Value(0.3)}; invoke(t149102, NM(189), SITE(99096), t149103, uint32_t(3)); }); })}; invoke(t149100, NM(188), SITE(99097), t149101, uint32_t(1)); }); }), Value(true)}; invoke(t149098, NM(204), SITE(99098), t149099, uint32_t(6)); }); });
if (less(({ const Value t149106[] = {Value(3.0)}; call(r_65045, undefined, t149106, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t149107 = P14_65047; ({ const Value t149108[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t149109[] = {a2_65049}; call(f3_65048, undefined, t149109, uint32_t(1)); })}; invoke(t149107, NM(203), SITE(99099), t149108, uint32_t(2)); }); });
 } else { (void)({ const Value t149110 = P14_65047; ({ const Value t149111[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t149112[] = {a2_65049}; call(f3_65048, undefined, t149112, uint32_t(1)); })}; invoke(t149110, NM(203), SITE(99100), t149111, uint32_t(2)); }); });
 }
(void)({ const Value t149113 = P14_65047; ({ const Value t149114[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_65044, NM(196), SITE(99101))}; invoke(t149113, NM(205), SITE(99102), t149114, uint32_t(2)); }); });
(void)({ const Value t149115 = P14_65047; ({ const Value t149116[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_65042, NM(94), SITE(99103))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t149117[] = {(less(({ const Value t149118[] = {Value(4.0)}; call(r_65045, undefined, t149118, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(92.0), Value(150.0), Value(96.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_65048, undefined, t149117, uint32_t(1)); }), Value(false)}; invoke(t149115, NM(203), SITE(99104), t149116, uint32_t(3)); }); });
if (day_2_65051) {
{
const Value t149123 = listOf(listed({({ const Value t149119 = P14_65047; ({ const Value t149120[] = {Value(1.7)}; invoke(t149119, NM(76), SITE(99105), t149120, uint32_t(1)); }); }), ({ const Value t149121 = P14_65047; ({ const Value t149122[] = {Value(1.8)}; invoke(t149121, NM(198), SITE(99106), t149122, uint32_t(1)); }); })})); Value x_65053 = element(t149123, 0.0); Value y_65054 = element(t149123, 1.0);
(void)({ x_65053; undefined; });
(void)({ y_65054; undefined; });
(void)({ const Value t149124 = P14_65047; ({ const Value t149125[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t149126[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65048, undefined, t149126, uint32_t(1)); }), Value(false)}; invoke(t149124, NM(204), SITE(99107), t149125, uint32_t(6)); }); });
(void)({ const Value t149127 = P14_65047; ({ const Value t149128[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t149129[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_65048, undefined, t149129, uint32_t(1)); }), Value(false)}; invoke(t149127, NM(207), SITE(99108), t149128, uint32_t(5)); }); });
}
}
(void)({ const Value t149130 = P14_65047; ({ const Value t149131[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t149132[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_65048, undefined, t149132, uint32_t(1)); })}; invoke(t149130, NM(203), SITE(99109), t149131, uint32_t(2)); }); });
return undefined;
}
// function 79427
Value w10711(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66197 = c[0]; Value e_66198 = c[1]; 
return listed({listed({f10709((num(e_66198) * 5.0), H5_66192), Value((num(e_66198) * 5.0))}), listed({Value((-num(f10709(((num(e_66198) * 5.0) + 5.0), H5_66192)))), Value(((num(e_66198) * 5.0) + 5.0))})});
}
// crystal 82368
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67460 = c[0]; Value w_67461 = c[1]; Value h4_67462 = c[2]; Value sd_67463 = c[3]; 
Value col_67464 = ({ Value t155443 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t155443, Jmod(num(sd_67463), 4.0)); }); double n3_67465 = (5.0 + Jmod(num(sd_67463), 4.0));
if (truthy(get(B8_67460, NM(86), SITE(102802)))) {
(void)({ const Value t155444 = B8_67460; ({ const Value t155445[] = {Value(0.0), Value((num(h4_67462) * 0.25)), Value((num(w_67461) * 0.75)), col_67464, Value(0.4)}; invoke(t155444, NM(280), SITE(102803), t155445, uint32_t(5)); }); });
}
{ Box* i_67466 = box(Value(0.0));
for (bool t155446 = false;; t155446 = true) { if (t155446) { i_67466 = box(i_67466->v); (i_67466->v = Value((num(i_67466->v) + 1.0)));
 } if (!less(i_67466->v, Value(n3_67465), 0)) break;
{
double a2_67468 = ((num(f10991(1.0, sd_67463, i_67466)) - 0.5) * 1.5); double H5_67469 = ((num(h4_67462) * (0.4 + (0.6 * num(f10991(2.0, sd_67463, i_67466))))) * (1.0 - (0.3 * std::fabs(a2_67468)))); double W6_67470 = (H5_67469 * (0.07 + (0.05 * num(f10991(3.0, sd_67463, i_67466))))); double x_67471 = (((num(f10991(4.0, sd_67463, i_67466)) - 0.5) * num(w_67461)) * 0.5); Value t_67472 = listed({Value((x_67471 + (std::sin(a2_67468) * H5_67469))), Value((std::cos(a2_67468) * H5_67469))}); Value u_67473 = listed({Value(((std::cos(a2_67468) * W6_67470) / 2.0)), Value((((-std::sin(a2_67468)) * W6_67470) / 2.0))}); Value up6_67474 = listed({Value(((std::sin(a2_67468) * W6_67470) * 0.9)), Value(((std::cos(a2_67468) * W6_67470) * 0.9))});
Value p_67475 = listed({listed({Value((x_67471 - num(element(u_67473, 0.0)))), Value((-0.6))}), listed({Value(({ Value t155447 = element(t_67472, 0.0); (num(t155447) - num(element(u_67473, 0.0))); })), Value(({ Value t155448 = element(t_67472, 1.0); (num(t155448) - num(element(u_67473, 1.0))); }))}), listed({({ Value t155449 = element(t_67472, 0.0); add(t155449, element(up6_67474, 0.0)); }), ({ Value t155450 = element(t_67472, 1.0); add(t155450, element(up6_67474, 1.0)); })}), listed({({ Value t155451 = element(t_67472, 0.0); add(t155451, element(u_67473, 0.0)); }), ({ Value t155452 = element(t_67472, 1.0); add(t155452, element(u_67473, 1.0)); })}), listed({add(Value(x_67471), element(u_67473, 0.0)), Value((-0.6))})}); Value g_67476 = ({ const Value t155453 = get(B8_67460, NM(99), SITE(102804)); ({ const Value t155454[] = {Value(x_67471), Value(0.0), element(t_67472, 0.0), element(t_67472, 1.0)}; invoke(t155453, NM(225), SITE(102805), t155454, uint32_t(4)); }); });
Value c0_67477 = (truthy(get(B8_67460, NM(86), SITE(102806))) ? ({ const Value t155455[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155455, uint32_t(3)); }) : ({ const Value t155456[] = {col_67464, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2356, undefined, t155456, uint32_t(3)); })); Value c1_67478 = (truthy(get(B8_67460, NM(86), SITE(102807))) ? ({ const Value t155457[] = {col_67464, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2356, undefined, t155457, uint32_t(3)); }) : ({ const Value t155458[] = {col_67464, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155458, uint32_t(3)); }));
(void)({ const Value t155459 = g_67476; ({ const Value t155460[] = {Value(0.0), ({ const Value t155461[] = {c0_67477, Value(0.95)}; call(G.css2_2355, undefined, t155461, uint32_t(2)); })}; invoke(t155459, NM(226), SITE(102808), t155460, uint32_t(2)); }); });
(void)({ const Value t155462 = g_67476; ({ const Value t155463[] = {Value(0.5), ({ const Value t155464[] = {({ const Value t155465[] = {c0_67477, c1_67478, Value(0.6)}; call(G.mixc2_2356, undefined, t155465, uint32_t(3)); }), Value(0.92)}; call(G.css2_2355, undefined, t155464, uint32_t(2)); })}; invoke(t155462, NM(226), SITE(102809), t155463, uint32_t(2)); }); });
(void)({ const Value t155466 = g_67476; ({ const Value t155467[] = {Value(1.0), ({ const Value t155468[] = {({ const Value t155469[] = {c1_67478, c0_67477, Value(0.35)}; call(G.mixc2_2356, undefined, t155469, uint32_t(3)); }), Value(0.95)}; call(G.css2_2355, undefined, t155468, uint32_t(2)); })}; invoke(t155466, NM(226), SITE(102810), t155467, uint32_t(2)); }); });
(void)({ const Value t155470 = B8_67460; ({ const Value t155471[] = {p_67475, g_67476, Value(0.0)}; invoke(t155470, NM(203), SITE(102811), t155471, uint32_t(3)); }); });
(void)({ const Value t155472 = B8_67460; ({ const Value t155473[] = {listed({listed({Value(x_67471), Value((-0.6))}), listed({element(t_67472, 0.0), element(t_67472, 1.0)}), listed({({ Value t155474 = element(t_67472, 0.0); add(t155474, element(up6_67474, 0.0)); }), ({ Value t155475 = element(t_67472, 1.0); add(t155475, element(up6_67474, 1.0)); })}), listed({({ Value t155476 = element(t_67472, 0.0); add(t155476, element(u_67473, 0.0)); }), ({ Value t155477 = element(t_67472, 1.0); add(t155477, element(u_67473, 1.0)); })}), listed({add(Value(x_67471), element(u_67473, 0.0)), Value((-0.6))})}), ({ const Value t155478[] = {(truthy(get(B8_67460, NM(86), SITE(102812))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2355, undefined, t155478, uint32_t(2)); }), Value(0.0)}; invoke(t155472, NM(203), SITE(102813), t155473, uint32_t(3)); }); });
(void)({ const Value t155479 = B8_67460; ({ const Value t155480[] = {listed({element(p_67475, 0.0), element(p_67475, 1.0), element(p_67475, 2.0), element(p_67475, 3.0), element(p_67475, 4.0)}), ({ const Value t155481[] = {({ const Value t155482[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155482, uint32_t(3)); }), Value(0.75)}; call(G.css2_2355, undefined, t155481, uint32_t(2)); })}; invoke(t155479, NM(195), SITE(102814), t155480, uint32_t(2)); }); });
(void)({ const Value t155483 = B8_67460; ({ const Value t155484[] = {listed({listed({Value(x_67471), Value(0.0)}), listed({element(t_67472, 0.0), element(t_67472, 1.0)}), element(p_67475, 2.0)}), ({ const Value t155485[] = {({ const Value t155486[] = {col_67464, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2356, undefined, t155486, uint32_t(3)); }), Value(0.5)}; call(G.css2_2355, undefined, t155485, uint32_t(2)); })}; invoke(t155483, NM(195), SITE(102815), t155484, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 82541
Value f11013(double i_67615, Value sd_67605) { Globals& G = *now_; 
return ({ const Value t155768[] = {sd_67605, Value(62.0), Value(i_67615)}; call(G.hash_29, undefined, t155768, uint32_t(3)); });
}
// swing 82877
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67799 = c[0]; 
(void)({ const Value t156223 = E2_67799; ({ const Value t156224[] = {TX(1321), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t156223, NM(421), SITE(103141), t156224, uint32_t(5)); }); });
double L2_67800 = 3.5;
for (Walk t156225(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t156225.next();) { const Value t156226 = listOf(t156225.now()); Value k_67801 = element(t156226, 0.0); Value x_67802 = element(t156226, 1.0); Value T4_67803 = element(t156226, 2.0);
{
double a2_67804 = (truthy(({ const bool t156230 = less(get(E2_67799, NM(891), SITE(103143)), Value(0.3), 1); !t156230 ? Value(t156230) : get(E2_67799, NM(223), SITE(103144)); })) ? (0.55 * std::sin(({ double t156229 = ({ Value t156227 = add(get(E2_67799, NM(93), SITE(103142)), T4_67803); (num(t156227) * G.TAU43_2375); }); (t156229 / ({ double t156228 = G.TAU43_2375; (t156228 * std::sqrt((L2_67800 / G.G6_2376))); })); }))) : 0.0); Value sx_67805 = add(x_67802, Value((((equal(k_67801, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_67804)) * L2_67800))); double sy_67806 = (4.2 - (std::cos(a2_67804) * L2_67800));
(void)({ const Value t156231 = get(E2_67799, NM(601), SITE(103145)); ({ const Value t156232[] = {listed({listed({listed({x_67802, Value(4.2)}), listed({sx_67805, Value(sy_67806)})})}), ({ const Value t156233 = E2_67799; ({ const Value t156234[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t156233, NM(199), SITE(103146), t156234, uint32_t(1)); }); }), Value(1.0)}; invoke(t156231, NM(205), SITE(103147), t156232, uint32_t(3)); }); });
(void)({ const Value t156235 = get(E2_67799, NM(601), SITE(103148)); ({ const Value t156236[] = {Value((num(sx_67805) - 0.25)), Value((sy_67806 - 0.05)), Value(0.5), Value(0.06), ({ const Value t156237 = E2_67799; ({ const Value t156238[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156237, NM(199), SITE(103149), t156238, uint32_t(1)); }); }), Value(false)}; invoke(t156235, NM(204), SITE(103150), t156236, uint32_t(6)); }); });
if (truthy(({ const bool t156239 = less(get(E2_67799, NM(891), SITE(103151)), Value(0.3), 1); !t156239 ? Value(t156239) : get(E2_67799, NM(223), SITE(103152)); }))) {
(void)({ const Value t156240[] = {E2_67799, k_67801, Value((num(sx_67805) - 0.1)), made(SHAPE(1695), {TX(847), Value(1.0), Value((sy_67806 - 0.3))})}; call(G.kid2_2403, undefined, t156240, uint32_t(4)); });
}
}
}
return undefined;
}
// blinker 87398
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_68839 = c[0]; Value P14_68840 = c[1]; Value x_68841 = c[2]; Value y_68842 = c[3]; Value t158824 = c[4]; if (t158824.undef()) t158824 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_68843 = t158824; Value t158825 = c[5]; if (t158825.undef()) t158825 = Value(2.6); Value per_68844 = t158825; Value t158826 = c[6]; if (t158826.undef()) t158826 = Value(0.0); Value off3_68845 = t158826; 
double on__68846 = ((Jmod((num(add(get(K_68839, NM(94), SITE(104748)), off3_68845)) / num(per_68844)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t158827[] = {K_68839, P14_68840, x_68841, y_68842, col_68843, Value(on__68846)}; call(G.c4_2593, undefined, t158827, uint32_t(6)); });
return undefined;
}
// L_ 87632
Value f11327(Value u_69002, Value A3_68997, Value B8_68998) { Globals& G = *now_; 
return listed({({ const Value t159325[] = {element(A3_68997, 0.0), element(B8_68998, 0.0), u_69002}; call(G.mix_26, undefined, t159325, uint32_t(3)); }), Value(({ Value t159328 = add(({ const Value t159326[] = {element(A3_68997, 1.0), element(B8_68998, 1.0), u_69002}; call(G.mix_26, undefined, t159326, uint32_t(3)); }), Value(1.0)); (num(t159328) - ({ double t159327 = (20.0 * num(u_69002)); (t159327 * (1.0 - num(u_69002))); })); }))});
}
// function 89821
Value w11495(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69893 = c.fn->held_()[0]; const Value P14_69894 = c.fn->held_()[1]; const Value G14_69897 = c.fn->held_()[2]; const double w_69903 = num(c.fn->held_()[3]); const double n3_69900 = num(c.fn->held_()[4]); const Value X_69898 = c.fn->held_()[5];   
return ({ const Value t160969[] = {K_69893, P14_69894, Value((num(G14_69897) * w_69903)), Value((num(G14_69897) * (1.0 - w_69903))), Value((n3_69900 + 2.0)), X_69898, f11493(2.0, n3_69900)}; call(G.pencil_2716, undefined, t160969, uint32_t(7)); });
}
// function 90693
Value w11529(const Call& c) { (void)c;   const Value K_70058 = c.fn->held_()[0]; const Value z_70060 = c.fn->held_()[1];  Value x_70066 = c[0]; 
return ({ const Value t161222 = get(K_70058, NM(62), SITE(106003)); ({ const Value t161223[] = {x_70066, z_70060}; invoke(t161222, NM(6), SITE(106004), t161223, uint32_t(2)); }); });
}
// mast3 92544
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value K_70927 = c[0]; Value P14_70928 = c[1]; Value a2_70929 = c[2]; Value h4_70930 = c[3]; 
return ({ const Value t163612 = P14_70928; ({ const Value t163613[] = {listed({listed({listed({a2_70929, Value(0.0)}), listed({a2_70929, h4_70930})})}), ({ const Value t163615 = ({ const Value t163614[] = {K_70927}; call(G.near6_1913, undefined, t163614, uint32_t(1)); }); ({ const Value t163616[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t163615, undefined, t163616, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_70928, NM(191), SITE(107243))))))}; invoke(t163612, NM(205), SITE(107244), t163613, uint32_t(3)); }); });
}
// function 92717
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71039 = c.fn->held_()[0]; const Value q2_71040 = c.fn->held_()[1]; const bool small9_71042 = truthy(c.fn->held_()[2]);  Value X_71044 = c[0]; Value j_71045 = c[1]; Value dir_71046 = c[2]; Value u_71047 = c[3]; 
return ({ const Value t163958 = K_71039; ({ const Value t163959[] = {X_71044, ({ Value t163960 = get(q2_71040, NM(74), SITE(107435)); add(t163960, Value((0.3 * double(i32(num(j_71045)) & i32(1.0))))); }), (small9_71042 ? ({ Obj* t163961 = object(8); copyInto(t163961, ({ const Value t163962 = K_71039; ({ const Value t163963[] = {add(get(q2_71040, NM(78), SITE(107436)), j_71045)}; invoke(t163962, NM(323), SITE(107437), t163963, uint32_t(1)); }); })); t163961->put(NM(107), Value(0.68)); t163961->put(NM(85), dir_71046); t163961->put(NM(79), Value((num(({ const Value t163964[] = {u_71047}; call(G.step2_2787, undefined, t163964, uint32_t(1)); })) / 0.68))); t163961->put(NM(115), Value(1.0)); t163961->put(NM(116), TX(7857)); t163961->put(NM(10), TX(60)); t163961->put(NM(119), ({ Value t163965 = listed({TX(7858), TX(7859), TX(7860), TX(7861)}); element(t163965, Jmod(num(j_71045), 4.0)); })); Value{t163961}; }) : ({ Obj* t163966 = object(4); copyInto(t163966, ({ const Value t163967[] = {K_71039, get(q2_71040, NM(78), SITE(107438)), j_71045}; call(G.uni_2788, undefined, t163967, uint32_t(3)); })); t163966->put(NM(107), Value(0.94)); t163966->put(NM(85), dir_71046); t163966->put(NM(79), add(({ const Value t163968[] = {u_71047}; call(G.step2_2787, undefined, t163968, uint32_t(1)); }), j_71045)); Value{t163966}; }))}; invoke(t163958, NM(96), SITE(107439), t163959, uint32_t(3)); }); });
}
// function 92720
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71048 = c.fn->held_()[0]; const Value q2_71049 = c.fn->held_()[1]; const Value T4_71050 = c.fn->held_()[2];  Value X_71051 = c[0]; Value d_71052 = c[1]; Value u_71053 = c[2]; 
(void)({ const Value t163970 = K_71048; ({ const Value t163971[] = {X_71051, get(q2_71049, NM(74), SITE(107443)), ({ Obj* t163972 = object(9); copyInto(t163972, ({ const Value t163973 = K_71048; ({ const Value t163974[] = {get(q2_71049, NM(78), SITE(107444))}; invoke(t163973, NM(323), SITE(107445), t163974, uint32_t(1)); }); })); t163972->put(NM(107), Value(0.84)); t163972->put(NM(84), TX(49)); t163972->put(NM(79), ({ const Value t163975[] = {u_71053}; call(G.step2_2787, undefined, t163975, uint32_t(1)); })); t163972->put(NM(85), d_71052); t163972->put(NM(104), TX(7862)); t163972->put(NM(115), Value(2.0)); t163972->put(NM(116), TX(7863)); t163972->put(NM(102), ({ Value t163976 = listed({TX(7864), TX(7865), TX(7866)}); element(t163976, double(i32(Jmod(num(get(q2_71049, NM(78), SITE(107446))), 3.0)) | i32(0.0))); })); Value{t163972}; })}; invoke(t163970, NM(96), SITE(107447), t163971, uint32_t(3)); }); });
Value P14_71054 = ({ const Value t163977[] = {K_71048, ({ const Value t163978 = K_71048; ({ const Value t163979[] = {X_71051, get(q2_71049, NM(74), SITE(107448))}; invoke(t163978, NM(260), SITE(107449), t163979, uint32_t(2)); }); }), ({ const Value t163980 = K_71048; ({ const Value t163981[] = {({ const Value t163982 = get(K_71048, NM(90), SITE(107450)); ({ const Value t163983[] = {X_71051}; invoke(t163982, NM(338), SITE(107451), t163983, uint32_t(1)); }); }), get(q2_71049, NM(74), SITE(107452))}; invoke(t163980, NM(261), SITE(107453), t163981, uint32_t(2)); }); }), get(T4_71050, NM(191), SITE(107454)), get(T4_71050, NM(196), SITE(107455)), d_71052}; call(G.pen5_2630, undefined, t163977, uint32_t(6)); }); Value f3_71055 = ({ const Value t163984[] = {K_71048}; call(G.near6_1913, undefined, t163984, uint32_t(1)); });
(void)({ const Value t163985 = P14_71054; ({ const Value t163986[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t163987[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_71055, undefined, t163987, uint32_t(1)); })}; invoke(t163985, NM(204), SITE(107456), t163986, uint32_t(5)); }); });
(void)({ const Value t163988 = P14_71054; ({ const Value t163989[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t163990[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_71055, undefined, t163990, uint32_t(1)); }), Value(1.0)}; invoke(t163988, NM(205), SITE(107457), t163989, uint32_t(3)); }); });
(void)({ const Value t163991 = P14_71054; ({ const Value t163992[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t163993[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71055, undefined, t163993, uint32_t(1)); }), Value(false)}; invoke(t163991, NM(207), SITE(107458), t163992, uint32_t(5)); }); });
(void)({ const Value t163994 = P14_71054; ({ const Value t163995[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t163996[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71055, undefined, t163996, uint32_t(1)); }), Value(false)}; invoke(t163994, NM(207), SITE(107459), t163995, uint32_t(5)); }); });
return undefined;
}
// knolls2 94005
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value X_71852 = c[0]; Value z_71853 = c[1]; Value base9_71854 = c[2]; Value k_71855 = c[3]; Value sd_71856 = c[4]; 
Value n3_71857 = ({ const Value t166153[] = {sd_71856, k_71855, X_71852, Value(((num(z_71853) * 0.42) + 190.0)), Value(((num(z_71853) * 0.15) + 60.0)), Value(((num(z_71853) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166153, uint32_t(6)); }); double off3_71858 = Jmax(0.0, (num(z_71853) - 40.0)); Value r_71859 = ({ const Value t166154[] = {sd_71856, add(k_71855, Value(100.0)), X_71852, Value(((num(z_71853) * 0.3) + 210.0))}; call(G.ridge5_2831, undefined, t166154, uint32_t(4)); });
return ({ Value t166157 = ({ Value t166156 = add(base9_71854, Value(((Jmin(off3_71858, 340.0) * 0.15) * ({ double t166155 = (0.35 + (0.95 * num(r_71859))); (t166155 + (0.3 * num(n3_71857))); })))); add(t166156, Value((less(z_71853, Value(500.0), 1) ? ((Jmin(num(z_71853), 5000.0) * 0.02) * num(r_71859)) : 0.0))); }); add(t166157, Value((less(z_71853, Value(5000.0), 1) ? (160.0 * num(r_71859)) : 0.0))); });
}
// species 94572
Value w11827(const Call& c) { (void)c;     Value r_71918 = c[0]; 
return (less(r_71918, Value(0.56), 0) ? listed({TX(2187), Value(13.0), Value(26.0)}) : (less(r_71918, Value(0.8), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71918, Value(0.9), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// breathe 95010
Value w11852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71994 = c[0]; 
(void)({ const Value t166425 = self; ({ const Value t166426[] = {s2_71994, Value(function(w11853, "", 1, {self}, 2))}; invoke(t166425, NM(2873), SITE(108848), t166426, uint32_t(2)); }); });
return undefined;
}
// hill 96615
Value w12015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72816 = c[0]; Value p_72817 = c[1]; Value z_72818 = c[2]; Value d_72819 = c[3]; Value h4_72820 = c[4]; 
Value t_72821 = get(M6_72816, NM(93), SITE(109855)); Value s2_72822 = get(p_72817, NM(81), SITE(109856));
if (!truthy(t_72821)) {
return Value(Jmax(num(h4_72820), num(add(get(p_72817, NM(176), SITE(109857)), Value(10.3)))));
}
double q2_72823 = Jmax(0.0, (({ double t167728 = (num(s2_72822) - num(get(t_72821, NM(81), SITE(109858)))); Jmin(t167728, (num(get(t_72821, NM(82), SITE(109859))) - num(s2_72822))); }) - 10.0)); Value n3_72824 = ({ const Value t167729[] = {get(get(self, NM(32), SITE(109860)), NM(72), SITE(109861)), Value(70.0), Value(({ double t167730 = (num(s2_72822) / 47.0); (t167730 + (num(d_72819) / 90.0)); }))}; call(G.noise_30, undefined, t167729, uint32_t(3)); }); double top2_72825 = Jmin(1.0, (({ Value t167731 = get(t_72821, NM(82), SITE(109862)); (num(t167731) - num(get(t_72821, NM(81), SITE(109863)))); }) / 900.0));
double up6_72826 = ({ double t167736 = ({ double t167734 = (10.3 + (((24.0 + (62.0 * top2_72825)) + (14.0 * num(n3_72824))) * (1.0 - std::exp(((-q2_72823) / 95.0))))); (t167734 + ({ double t167733 = Jmin(30.0, (num(d_72819) * 0.3)); (t167733 * num(({ const Value t167732[] = {Value(q2_72823), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t167732, uint32_t(3)); }))); })); }); (t167736 * (1.0 - num(({ const Value t167735[] = {d_72819, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t167735, uint32_t(3)); })))); });
if (less(d_72819, Value(14.0), 0)) {
(void)(up6_72826 = Jmax(up6_72826, 10.3));
}
for (Walk t167737(({ const Value t167739 = M6_72816; Value t167738 = get(t167739, NM(2900), SITE(109864)); if (!truthy(t167738)) { t167738 = get(t_72821, NM(1348), SITE(109866)); set(t167739, NM(2900), t167738, SITE(109865)); } t167738; })); t167737.next();) { Value H5_72827 = t167737.now();
{
double k_72828 = ({ Value t167742 = ({ const Value t167740[] = {Value((num(s2_72822) - num(get(H5_72827, NM(100), SITE(109867))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167740, uint32_t(3)); }); (num(t167742) * num(({ const Value t167741[] = {Value((num(get(H5_72827, NM(169), SITE(109868))) - num(s2_72822))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167741, uint32_t(3)); }))); });
if ((k_72828 > 0.0)) {
(void)(up6_72826 = ({ double t167752 = up6_72826; Jmax(t167752, ({ double t167751 = ({ double t167749 = (k_72828 * ({ double t167743 = ((num(get(H5_72827, NM(401), SITE(109869))) * 1.17) + 22.0); (t167743 + (16.0 * num(n3_72824))); })); (t167749 * ({ double t167748 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t167744[] = {get(get(self, NM(32), SITE(109870)), NM(72), SITE(109871)), Value(77.0), Value(({ double t167745 = (num(d_72819) / 210.0); (t167745 + (num(s2_72822) / 330.0)); }))}; call(G.noise_30, undefined, t167744, uint32_t(3)); }))))); (t167748 + (0.1 * num(add(Value(1.0), ({ const Value t167746[] = {get(get(self, NM(32), SITE(109872)), NM(72), SITE(109873)), Value(78.0), Value(({ double t167747 = (num(d_72819) / 74.0); (t167747 - (num(s2_72822) / 90.0)); }))}; call(G.noise_30, undefined, t167746, uint32_t(3)); }))))); })); }); (t167751 * (1.0 - num(({ const Value t167750[] = {z_72818, add(get(H5_72827, NM(98), SITE(109874)), Value(60.0)), add(get(H5_72827, NM(98), SITE(109875)), Value(1200.0))}; call(G.ease_28, undefined, t167750, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t167757 = ({ Value t167753 = get(p_72817, NM(176), SITE(109876)); add(t167753, Value(up6_72826)); }); Jmax(Jmax(num(h4_72820), num(t167757)), num(({ Value t167756 = get(p_72817, NM(176), SITE(109877)); add(t167756, ({ const Value t167754 = self; ({ const Value t167755[] = {M6_72816, s2_72822, z_72818}; invoke(t167754, NM(454), SITE(109878), t167755, uint32_t(3)); }); })); }))); }));
}
// pt 96664
Value f12024(Value f3_72874, Value o_72875, Value u_72876, Value out7_72854) { Globals& G = *now_; 
Value b_72877 = ({ const Value t167838[] = {f3_72874, o_72875}; call(G.bow2_2864, undefined, t167838, uint32_t(2)); });
return listed({({ Value t167839 = get(f3_72874, NM(0), SITE(109965)); add(t167839, Value((num(get(f3_72874, NM(99), SITE(109966))) * num(b_72877)))); }), add(Value(({ Value t167840 = get(f3_72874, NM(176), SITE(109967)); (num(t167840) - num(get(out7_72854, NM(33), SITE(109968)))); })), u_72876), ({ Value t167841 = get(f3_72874, NM(74), SITE(109969)); add(t167841, Value((num(get(f3_72874, NM(86), SITE(109970))) * num(b_72877)))); })});
}
Value w12024(const Call& c) { (void)c; const Value out7_72854 = c.fn->held_()[0]; return Value(f12024(c[0], c[1], c[2], out7_72854)); }
// function 96689
Value w12033(const Call& c) { (void)c;     Value p_72921 = c[0]; Value q3_72922 = c[1]; 
return Value(({ Value t167880 = get(p_72921, NM(100), SITE(109991)); (num(t167880) - num(get(q3_72922, NM(100), SITE(109992)))); }));
}
// U2 97036
Value f12130(Value v_73416) { 
return listed({element(v_73416, 0.0), add(element(v_73416, 1.0), Value(1.4)), element(v_73416, 2.0)});
}
// function 97159
Value w12178(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73611 = c[0]; 
return add(({ const Value t168858[] = {f3_73611}; call(o_73604, undefined, t168858, uint32_t(1)); }), Value(0.9));
}
// o 97187
Value w12189(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_73647 = c.fn->held_()[0]; const Value z_73649 = c.fn->held_()[1]; const Value e_73654 = c.fn->held_()[2];  Value f3_73656 = c[0]; 
return add(({ const Value t168887 = self; ({ const Value t168888[] = {get(Q_73647, NM(77), SITE(110508)), f3_73656, z_73649}; invoke(t168887, NM(367), SITE(110509), t168888, uint32_t(3)); }); }), e_73654);
}
// function 97413
Value w12231(const Call& c) { (void)c;     Value d_73859 = c[0]; 
return get(d_73859, NM(204), SITE(110839));
}
// function 97623
Value w12259(const Call& c) { (void)c;   const Value D9_74001 = c.fn->held_()[0];  Value __74021 = c[0]; Value i_74022 = c[1]; 
return ({ Value t169456 = add(TX(7974), i_74022); f12255(t169456, 1.5, 0.0, 0.52, 50.0, f12257(1.5, 0.52, add(TX(7975), add(i_74022, Value(1.0))), undefined), undefined, D9_74001); });
}
// arena 98868
Value w12317(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_5860;
}
// between3 99285
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74295 = c[0]; Value b_74296 = c[1]; 
return add(a2_74295, Value(({ double t169877 = (num(b_74296) - num(a2_74295)); (t169877 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))); })));
}
// zOf 100141
Value w12389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74495 = c[0]; Value lat2_74496 = c[1]; 
return Value((less(lat2_74496, Value(0.0), 0) ? (30.0 - num(({ const Value t170454[] = {p_74495, lat2_74496}; call(G.bow2_2864, undefined, t170454, uint32_t(2)); }))) : ({ Value t170456 = add(Value(35.6), ({ const Value t170455[] = {p_74495, lat2_74496}; call(G.bow2_2864, undefined, t170455, uint32_t(2)); })); (num(t170456) - num(get(p_74495, NM(1655), SITE(111752)))); })));
}
// function 100526
Value w12469(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74902 = c[0]; 
return Value((({ Value t171297 = X_74897->v; less(t171297, Value((num(get(i_74902, NM(81), SITE(112481))) - 9.0)), 1); }) && ({ Value t171298 = X_74897->v; less(t171298, add(get(i_74902, NM(82), SITE(112482)), Value(9.0)), 0); })));
}
// P14 100635
Value f12486(Value X_75007, double k_75008, Value C3_74934, Value at11_74926, Value side7_74946, Value q2_74993) { 
Value p_75009 = ({ const Value t171458[] = {X_75007}; call(C3_74934, undefined, t171458, uint32_t(1)); });
return ({ const Value t171459[] = {p_75009, Value((num(side7_74946) * ({ double t171460 = (num(f12485(p_75009, side7_74946)) - 0.05); (t171460 + ((f12484(X_75007, q2_74993) + 0.05) * k_75008)); }))), add(get(p_75009, NM(176), SITE(112612)), Value(0.015))}; call(at11_74926, undefined, t171459, uint32_t(3)); });
}
// function 100664
Value w12494(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0];  Value q3_75075 = c[0]; 
return Value((less(X_75049, add(get(q3_75075, NM(81), SITE(112703)), Value(60.0)), 1) && less(X_75049, Value((num(get(q3_75075, NM(82), SITE(112704))) - 60.0)), 0)));
}
// X 100726
double f12502(Value q2_75129, Value ch2_75096) { 
return ({ Value t171719 = ({ Value t171718 = get(ch2_75096, NM(324), SITE(112858)); add(t171718, get(ch2_75096, NM(82), SITE(112859))); }); (num(t171719) - num(get(q2_75129, NM(81), SITE(112860)))); });
}
// one7 101271
Value w12585(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_75648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_75644 = c.fn->held_()[1]; const Value c2_75638 = c.fn->held_()[2]; const Value W6_75640 = c.fn->held_()[3]; const Value H5_75641 = c.fn->held_()[4]; const Value q2_75637 = c.fn->held_()[5]; const Value F6_75642 = c.fn->held_()[6]; const Value a2_75639 = c.fn->held_()[7]; const double low9_75645 = num(c.fn->held_()[8]); Box* r_75646 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_75657 = c[0]; 
Value was_75658 = get(kind3_75648->v, NM(916), SITE(114110));
(void)({ const bool t172772 = true; set(kind3_75648->v, NM(916), Value(t172772), SITE(114111)); t172772; });
(void)({ const double t172773 = 0.0; set(get(stay_75644, NM(83), SITE(114112)), NM(7), Value(t172773), SITE(114113)); t172773; });
(void)({ const Value t172774 = c2_75638; invoke(t172774, NM(54), SITE(114114), nullptr, uint32_t(0)); });
{ Finally fin_172775([&] {
(void)({ const Value t172776 = c2_75638; invoke(t172776, NM(61), SITE(114115), nullptr, uint32_t(0)); });
(void)({ const Value t172777 = was_75658; set(kind3_75648->v, NM(916), t172777, SITE(114116)); t172777; });
});
{
(void)({ const Value t172778 = c2_75638; ({ const Value t172779[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t172778, NM(1008), SITE(114117), t172779, uint32_t(6)); }); });
if (truthy(dry6_75657)) {
{
(void)({ const Value t172780 = c2_75638; invoke(t172780, NM(132), SITE(114118), nullptr, uint32_t(0)); });
(void)({ const Value t172781 = c2_75638; ({ const Value t172782[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t172781, NM(227), SITE(114119), t172782, uint32_t(4)); }); });
(void)({ const Value t172783 = c2_75638; invoke(t172783, NM(254), SITE(114120), nullptr, uint32_t(0)); });
}
}
(void)(r_75646->v = ({ Value t172789 = made(SHAPE(1779), {Value(0.0), Value(0.0), W6_75640, H5_75641}); Value t172790 = get(self, NM(32), SITE(114121)); f1872(c2_75638, t172789, t172790, ({ Obj* t172784 = object(14); copyInto(t172784, get(q2_75637, NM(92), SITE(114122))); t172784->put(NM(94), ({ const Value t172785 = self; const Value t172787 = get(t172785, NM(2457), SITE(114123)); const Value t172788 = add(t172787, Value(0.2)); set(t172785, NM(2457), t172788, SITE(114124)); t172788; })); t172784->put(NM(1302), null); t172784->put(NM(6), Value(0.5)); t172784->put(NM(128), Value((num(F6_75642) / 30.0))); t172784->put(NM(1303), Value(1.0)); t172784->put(NM(173), Value(0.0)); t172784->put(NM(351), Value(0.0)); t172784->put(NM(820), Value(0.0)); t172784->put(NM(288), a2_75639); t172784->put(NM(259), TX(1251)); t172784->put(NM(423), Value(low9_75645)); t172784->put(NM(40), Value(true)); t172784->put(NM(882), stay_75644); Value{t172784}; })); }));
}
}
return undefined;
}
// nose 103627
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76181 = c[0]; 
(void)({ const Value t174232 = P14_76181; ({ const Value t174233[] = {({ const Value t174234[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174234, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174232, NM(192), SITE(114898), t174233, uint32_t(4)); }); });
(void)({ const Value t174235[] = {P14_76181, TX(8073), TX(8074)}; call(G.line5_3185, undefined, t174235, uint32_t(3)); });
(void)({ Value t174236 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76181, t174236, TX(35), made(SHAPE(1863), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174237[] = {P14_76181, Value(92.0)}; call(G.vanface_3215, undefined, t174237, uint32_t(2)); });
Value d_76182 = ({ const Value t174238[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174238, uint32_t(7)); });
(void)({ const Value t174239[] = {P14_76181, d_76182, Value(74.0), Value(97.0)}; call(G.hole2_3187, undefined, t174239, uint32_t(4)); });
(void)({ const Value t174240[] = {P14_76181, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174240, uint32_t(9)); });
(void)({ const Value t174241[] = {P14_76181, Value(36.0), Value(70.0), TX(2304), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174241, uint32_t(7)); });
(void)({ const Value t174242[] = {P14_76181, ({ const Value t174243[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174243, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3187, undefined, t174242, uint32_t(4)); });
(void)({ const Value t174244 = P14_76181; ({ const Value t174245[] = {({ const Value t174246[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174246, uint32_t(4)); }), TX(1408)}; invoke(t174244, NM(169), SITE(114899), t174245, uint32_t(2)); }); });
(void)({ const Value t174247[] = {P14_76181, Value(59.0), TX(1685)}; call(G.plate3_5882, undefined, t174247, uint32_t(3)); });
return undefined;
}
// lid 103689
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76186 = c[0]; 
(void)({ const Value t174276 = P14_76186; ({ const Value t174277[] = {({ const Value t174278[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3162, undefined, t174278, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174276, NM(154), SITE(114907), t174277, uint32_t(3)); }); });
(void)({ const Value t174279 = P14_76186; ({ const Value t174280[] = {({ const Value t174281[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3162, undefined, t174281, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t174279, NM(154), SITE(114908), t174280, uint32_t(3)); }); });
return undefined;
}
// back 103919
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76235 = c[0]; 
(void)({ const Value t174572 = P14_76235; ({ const Value t174573[] = {({ const Value t174574[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3162, undefined, t174574, uint32_t(4)); }), TX(1408), Value(0.35)}; invoke(t174572, NM(154), SITE(114985), t174573, uint32_t(3)); }); });
(void)({ const Value t174575[] = {P14_76235, ({ const Value t174576[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_3164, undefined, t174576, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3205, undefined, t174575, uint32_t(5)); });
(void)({ const Value t174577 = P14_76235; ({ const Value t174578[] = {({ const Value t174579[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_3164, undefined, t174579, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t174577, NM(154), SITE(114986), t174578, uint32_t(3)); }); });
(void)({ const Value t174580[] = {P14_76235, ({ const Value t174581[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3162, undefined, t174581, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3205, undefined, t174580, uint32_t(5)); });
(void)({ const Value t174582[] = {P14_76235, ({ const Value t174583[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3162, undefined, t174583, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3205, undefined, t174582, uint32_t(5)); });
(void)({ const Value t174584 = P14_76235; ({ const Value t174585[] = {({ const Value t174586[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3162, undefined, t174586, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t174584, NM(156), SITE(114987), t174585, uint32_t(4)); }); });
(void)({ const Value t174587 = P14_76235; ({ const Value t174588[] = {({ const Value t174589[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3162, undefined, t174589, uint32_t(5)); }), TX(2304)}; invoke(t174587, NM(154), SITE(114988), t174588, uint32_t(2)); }); });
(void)({ const Value t174590[] = {P14_76235, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8092), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t174590, uint32_t(5)); });
(void)({ const Value t174591[] = {P14_76235, Value(34.0), Value(47.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t174591, uint32_t(6)); });
(void)({ const Value t174592 = P14_76235; ({ const Value t174593[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t174592, NM(542), SITE(114989), t174593, uint32_t(4)); }); });
(void)({ const Value t174594 = P14_76235; ({ const Value t174595[] = {({ const Value t174596[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3162, undefined, t174596, uint32_t(5)); }), G.KEI_3181}; invoke(t174594, NM(154), SITE(114990), t174595, uint32_t(2)); }); });
(void)({ const Value t174597 = P14_76235; ({ const Value t174598[] = {TX(1405), ({ const Value t174599[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3162, undefined, t174599, uint32_t(5)); })}; invoke(t174597, NM(217), SITE(114991), t174598, uint32_t(2)); }); });
return undefined;
}
// first 104328
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76289 = c[0]; Value back4_76290 = c[1]; 
Value t_76291 = TX(8124);
if (truthy(back4_76290)) {
(void)({ const Value t175052[] = {P14_76289, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t175052, uint32_t(7)); });
}
(void)({ const Value t175053 = P14_76289; ({ const Value t175054[] = {TX(8125), Value(2.6), TX(2304), Value(1.0)}; invoke(t175053, NM(1709), SITE(115115), t175054, uint32_t(4)); }); });
Value men_76292 = (truthy(back4_76290) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_76293 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t175055 = men_76292; ({ const Value t175056[] = {Value(function(w12779, "", 2, {P14_76289, back4_76290, hats_76293}, 2))}; invoke(t175055, NM(12), SITE(115116), t175056, uint32_t(1)); }); });
if (truthy(back4_76290)) {
for (Walk t175057(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t175057.next();) { Value x_76299 = t175057.now();
{
(void)({ const Value t175058 = P14_76289; ({ const Value t175059[] = {({ const Value t175060[] = {Value((num(x_76299) - 22.0)), Value(136.0), add(x_76299, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175060, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t175058, NM(154), SITE(115117), t175059, uint32_t(2)); }); });
(void)({ const Value t175061 = P14_76289; ({ const Value t175062[] = {({ const Value t175063[] = {Value((num(x_76299) - 22.0)), Value(136.0), add(x_76299, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175063, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t175061, NM(192), SITE(115118), t175062, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175064 = P14_76289; ({ const Value t175065[] = {t_76291, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t175064, NM(154), SITE(115119), t175065, uint32_t(2)); }); });
(void)({ const Value t175066 = P14_76289; ({ const Value t175067[] = {t_76291, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175066, NM(192), SITE(115120), t175067, uint32_t(4)); }); });
(void)({ const Value t175068 = P14_76289; ({ const Value t175069[] = {t_76291, Value(0.5), TX(1408), Value(0.5)}; invoke(t175068, NM(156), SITE(115121), t175069, uint32_t(4)); }); });
return undefined;
}
// pair2 105264
Value w12851(const Call& c) { (void)c;     Value x02_76438 = c[0]; Value x12_76439 = c[1]; Value y02_76440 = c[2]; Value y12_76441 = c[3]; Value t175960 = c[4]; if (t175960.undef()) t175960 = Value(3.0); Value r_76442 = t175960; 
return Value(function(w12852, "", 1, {x02_76438, x12_76439, y02_76440, y12_76441, r_76442}, 2));
}
// over 105990
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76597 = c[0]; Value back4_76598 = c[1]; 
if (!truthy(back4_76598)) {
return undefined;
}
for (Walk t176740(listed({Value(34.0)})); t176740.next();) { Value x_76599 = t176740.now();
{
(void)({ const Value t176741 = P14_76597; ({ const Value t176742[] = {glue({TX(2295), x_76599, TX(8210), x_76599, TX(8211)}), Value(3.0), TX(2336), Value(1.0)}; invoke(t176741, NM(1709), SITE(115614), t176742, uint32_t(4)); }); });
(void)({ const Value t176743 = P14_76597; ({ const Value t176744[] = {glue({TX(2295), add(x_76599, Value(1.0)), TX(8210), add(x_76599, Value(1.0)), TX(8211)}), Value(0.8), TX(1408), Value(0.4)}; invoke(t176743, NM(1709), SITE(115615), t176744, uint32_t(4)); }); });
}
}
(void)({ const Value t176745 = P14_76597; ({ const Value t176746[] = {({ const Value t176747[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3162, undefined, t176747, uint32_t(5)); }), TX(2336)}; invoke(t176745, NM(154), SITE(115616), t176746, uint32_t(2)); }); });
(void)({ const Value t176748 = P14_76597; ({ const Value t176749[] = {({ const Value t176750[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t176750, uint32_t(5)); }), TX(2318)}; invoke(t176748, NM(154), SITE(115617), t176749, uint32_t(2)); }); });
for (Walk t176751(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t176751.next();) { const Value t176752 = listOf(t176751.now()); Value dx_76600 = element(t176752, 0.0); Value y_76601 = element(t176752, 1.0); Value c2_76602 = element(t176752, 2.0);
{
for (Walk t176753(listed({add(Value((-52.0)), dx_76600), add(Value(52.0), dx_76600)})); t176753.next();) { Value x_76604 = t176753.now();
{
(void)({ const Value t176754 = P14_76597; ({ const Value t176755[] = {({ const Value t176756[] = {x_76604, add(y_76601, Value(33.0)), Value(32.0)}; call(G.ov_3163, undefined, t176756, uint32_t(3)); }), Value(2.4), TX(2338), Value(1.0)}; invoke(t176754, NM(156), SITE(115618), t176755, uint32_t(4)); }); });
(void)({ const Value t176757 = P14_76597; ({ const Value t176758[] = {({ const Value t176759[] = {x_76604, add(y_76601, Value(33.0)), Value(29.6)}; call(G.ov_3163, undefined, t176759, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t176757, NM(156), SITE(115619), t176758, uint32_t(4)); }); });
(void)({ const Value t176760 = P14_76597; ({ const Value t176761[] = {({ const Value t176762[] = {x_76604, add(y_76601, Value(33.0)), Value(2.6)}; call(G.ov_3163, undefined, t176762, uint32_t(3)); }), TX(2317)}; invoke(t176760, NM(154), SITE(115620), t176761, uint32_t(2)); }); });
{ double i_76605 = 0.0;
for (; (i_76605 < 9.0); (i_76605 = (i_76605 + 1.0))) {
(void)({ const Value t176764 = P14_76597; ({ const Value t176765[] = {glue({TX(2295), x_76604, TX(25), add(y_76601, Value(33.0)), TX(2296), ({ const Value t176766[] = {add(x_76604, Value((29.0 * std::cos((i_76605 * 0.698)))))}; call(G.N4_3159, undefined, t176766, uint32_t(1)); }), TX(25), ({ const Value t176767[] = {({ Value t176768 = add(y_76601, Value(33.0)); add(t176768, Value((29.0 * std::sin((i_76605 * 0.698))))); })}; call(G.N4_3159, undefined, t176767, uint32_t(1)); })}), Value(0.25), TX(2336), Value(0.5)}; invoke(t176764, NM(156), SITE(115621), t176765, uint32_t(4)); }); });
} }
}
}
Value L2_76603 = Value(function(w12913, "L2", 0, {P14_76597, dx_76600, y_76601, c2_76602}, 2));
(void)({ const Value t176769[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_76603, undefined, t176769, uint32_t(4)); });
(void)({ const Value t176770[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_76603, undefined, t176770, uint32_t(3)); });
(void)({ const Value t176771[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_76603, undefined, t176771, uint32_t(3)); });
(void)({ const Value t176772 = P14_76597; ({ const Value t176773[] = {glue({TX(2295), add(Value(33.0), dx_76600), TX(25), add(y_76601, Value(86.0)), TX(2296), add(Value(42.0), dx_76600), TX(25), add(y_76601, Value(90.0))}), Value(2.4), TX(2304), Value(1.0)}; invoke(t176772, NM(156), SITE(115622), t176773, uint32_t(4)); }); });
(void)({ const Value t176774 = P14_76597; ({ const Value t176775[] = {({ const Value t176776[] = {add(Value((-31.0)), dx_76600), add(y_76601, Value(78.0)), add(Value((-12.0)), dx_76600), add(y_76601, Value(82.0)), Value(1.6)}; call(G.bx_3162, undefined, t176776, uint32_t(5)); }), TX(2304)}; invoke(t176774, NM(154), SITE(115623), t176775, uint32_t(2)); }); });
(void)({ const Value t176777 = P14_76597; ({ const Value t176778[] = {glue({TX(2295), add(Value((-20.0)), dx_76600), TX(25), add(y_76601, Value(74.0)), TX(2296), add(Value((-21.0)), dx_76600), TX(25), add(y_76601, Value(79.0))}), Value(2.2), TX(2336), Value(1.0)}; invoke(t176777, NM(156), SITE(115624), t176778, uint32_t(4)); }); });
(void)({ const Value t176779 = P14_76597; ({ const Value t176780[] = {({ const Value t176781[] = {add(Value((-10.0)), dx_76600), add(y_76601, Value(30.0)), Value(8.0)}; call(G.ov_3163, undefined, t176781, uint32_t(3)); }), Value(2.0), TX(2317), Value(1.0)}; invoke(t176779, NM(156), SITE(115625), t176780, uint32_t(4)); }); });
}
}
(void)f4078(P14_76597);
return undefined;
}
// at11 109932
Value f13123(Value i_77498, Value shut3_77492, Value a2_77491, Value n3_77493) { 
return (truthy(shut3_77492) ? element(a2_77491, Jmod(num(add(i_77498, n3_77493)), num(n3_77493))) : element(a2_77491, Jmax(0.0, Jmin((num(n3_77493) - 1.0), num(i_77498)))));
}
// rear 111042
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77839 = c[0]; 
(void)({ const Value t185631 = P14_77839; ({ const Value t185632[] = {({ const Value t185633[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box5_3321, undefined, t185633, uint32_t(4)); }), TX(1408)}; invoke(t185631, NM(154), SITE(118609), t185632, uint32_t(2)); }); });
(void)({ const Value t185634 = P14_77839; ({ const Value t185635[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t185634, NM(513), SITE(118610), t185635, uint32_t(3)); }); });
(void)({ const Value t185636 = P14_77839; ({ const Value t185637[] = {({ const Value t185638[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box5_3321, undefined, t185638, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t185636, NM(1710), SITE(118611), t185637, uint32_t(4)); }); });
(void)({ const Value t185639 = P14_77839; ({ const Value t185640[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t185639, NM(709), SITE(118612), t185640, uint32_t(4)); }); });
(void)({ const Value t185641[] = {P14_77839, ({ const Value t185642[] = {G.E59r_3356}; call(G.half2_3316, undefined, t185642, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3323, undefined, t185641, uint32_t(6)); });
(void)({ const Value t185643 = P14_77839; ({ const Value t185644[] = {({ const Value t185645[] = {TX(9675)}; call(G.run4_3319, undefined, t185645, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t185643, NM(1709), SITE(118613), t185644, uint32_t(4)); }); });
(void)({ const Value t185646[] = {P14_77839, ({ const Value t185647[] = {TX(9676)}; call(G.half2_3316, undefined, t185647, uint32_t(1)); }), ({ const Value t185648[] = {TX(9677)}; call(G.half2_3316, undefined, t185648, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3325, undefined, t185646, uint32_t(5)); });
(void)({ const Value t185649 = P14_77839; ({ const Value t185650[] = {({ const Value t185651[] = {TX(9678)}; call(G.shut_3318, undefined, t185651, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185649, NM(169), SITE(118614), t185650, uint32_t(3)); }); });
for (Walk t185652(listed({Value(14.0), Value(28.0), Value(42.0)})); t185652.next();) { Value x_77841 = t185652.now();
(void)({ const Value t185653 = P14_77839; ({ const Value t185654[] = {glue({TX(2295), x_77841, TX(9679), Value((num(x_77841) * 1.22)), TX(9680)}), Value(0.7), TX(1408), Value(0.35)}; invoke(t185653, NM(1709), SITE(118615), t185654, uint32_t(4)); }); });
}
(void)({ const Value t185655 = P14_77839; ({ const Value t185656[] = {({ const Value t185657[] = {TX(9681)}; call(G.half2_3316, undefined, t185657, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185655, NM(192), SITE(118616), t185656, uint32_t(4)); }); });
(void)({ const Value t185658 = P14_77839; ({ const Value t185659[] = {({ const Value t185660[] = {TX(9682)}; call(G.run4_3319, undefined, t185660, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185658, NM(1709), SITE(118617), t185659, uint32_t(4)); }); });
(void)({ const Value t185661 = P14_77839; ({ const Value t185662[] = {({ const Value t185663[] = {TX(9683)}; call(G.arch_3317, undefined, t185663, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t185661, NM(156), SITE(118618), t185662, uint32_t(4)); }); });
(void)({ const Value t185664 = P14_77839; ({ const Value t185665[] = {({ const Value t185666[] = {TX(9684)}; call(G.half2_3316, undefined, t185666, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t185664, NM(192), SITE(118619), t185665, uint32_t(4)); }); });
Value w_77840 = ({ const Value t185667[] = {TX(9685)}; call(G.half2_3316, undefined, t185667, uint32_t(1)); });
(void)({ const Value t185668 = P14_77839; ({ const Value t185669[] = {w_77840}; invoke(t185668, NM(154), SITE(118620), t185669, uint32_t(1)); }); });
(void)({ const Value t185670 = P14_77839; ({ const Value t185671[] = {w_77840, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(0.86), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t185670, NM(192), SITE(118621), t185671, uint32_t(4)); }); });
(void)({ const Value t185672 = P14_77839; ({ const Value t185673[] = {w_77840, Value(0.4), TX(2299), Value(0.6)}; invoke(t185672, NM(156), SITE(118622), t185673, uint32_t(4)); }); });
(void)({ const Value t185674 = P14_77839; ({ const Value t185675[] = {({ const Value t185676[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t185676, uint32_t(5)); }), TX(1408)}; invoke(t185674, NM(154), SITE(118623), t185675, uint32_t(2)); }); });
(void)({ const Value t185677 = P14_77839; ({ const Value t185678[] = {TX(1405), ({ const Value t185679[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185679, uint32_t(5)); }), TX(8024)}; invoke(t185677, NM(217), SITE(118624), t185678, uint32_t(3)); }); });
(void)({ const Value t185680 = P14_77839; ({ const Value t185681[] = {({ const Value t185682[] = {TX(9686)}; call(G.half2_3316, undefined, t185682, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t185680, NM(192), SITE(118625), t185681, uint32_t(4)); }); });
(void)({ const Value t185683 = P14_77839; ({ const Value t185684[] = {TX(23), ({ const Value t185685[] = {TX(9687)}; call(G.shut_3318, undefined, t185685, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185683, NM(217), SITE(118626), t185684, uint32_t(3)); }); });
(void)({ const Value t185686 = P14_77839; ({ const Value t185687[] = {TX(1711), ({ const Value t185688[] = {TX(9688)}; call(G.shut_3318, undefined, t185688, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t185686, NM(217), SITE(118627), t185687, uint32_t(3)); }); });
(void)({ const Value t185689[] = {P14_77839, ({ const Value t185690[] = {TX(9688)}; call(G.shut_3318, undefined, t185690, uint32_t(1)); })}; call(G.redTurn_3339, undefined, t185689, uint32_t(2)); });
(void)({ const Value t185691 = P14_77839; ({ const Value t185692[] = {TX(2329), ({ const Value t185693[] = {TX(9689)}; call(G.shut_3318, undefined, t185693, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t185691, NM(217), SITE(118628), t185692, uint32_t(3)); }); });
for (Walk t185694(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t185694.next();) { Value y_77842 = t185694.now();
{
(void)({ const Value t185695 = P14_77839; ({ const Value t185696[] = {({ const Value t185697[] = {glue({TX(9690), y_77842, TX(9691), add(y_77842, Value(1.4)), TX(8391), Value((81.2 - ((num(y_77842) - 60.0) * 0.09))), TX(25), add(y_77842, Value(1.4)), TX(8391), Value((81.3 - ((num(y_77842) - 60.0) * 0.09))), TX(25), y_77842, TX(1380)})}; call(G.shut_3318, undefined, t185697, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t185695, NM(169), SITE(118629), t185696, uint32_t(2)); }); });
(void)({ const Value t185698 = P14_77839; ({ const Value t185699[] = {({ const Value t185700[] = {glue({TX(9690), y_77842, TX(9691), add(y_77842, Value(1.4)), TX(8391), Value((81.2 - ((num(y_77842) - 60.0) * 0.09))), TX(25), add(y_77842, Value(1.4)), TX(8391), Value((81.3 - ((num(y_77842) - 60.0) * 0.09))), TX(25), y_77842, TX(1380)})}; call(G.shut_3318, undefined, t185700, uint32_t(1)); }), y_77842, add(y_77842, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t185698, NM(1710), SITE(118630), t185699, uint32_t(4)); }); });
}
}
(void)({ const Value t185701 = P14_77839; ({ const Value t185702[] = {({ const Value t185703[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185703, uint32_t(4)); }), TX(1408)}; invoke(t185701, NM(169), SITE(118631), t185702, uint32_t(2)); }); });
(void)({ const Value t185704 = P14_77839; ({ const Value t185705[] = {({ const Value t185706[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3321, undefined, t185706, uint32_t(4)); }), TX(1408)}; invoke(t185704, NM(169), SITE(118632), t185705, uint32_t(2)); }); });
(void)({ const Value t185707 = P14_77839; ({ const Value t185708[] = {({ const Value t185709[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box5_3321, undefined, t185709, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1621)})})}; invoke(t185707, NM(192), SITE(118633), t185708, uint32_t(4)); }); });
(void)({ const Value t185710 = P14_77839; ({ const Value t185711[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t185710, NM(542), SITE(118634), t185711, uint32_t(4)); }); });
(void)({ const Value t185712 = P14_77839; ({ const Value t185713[] = {({ const Value t185714[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3320, undefined, t185714, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t185712, NM(154), SITE(118635), t185713, uint32_t(3)); }); });
(void)({ const Value t185715 = P14_77839; ({ const Value t185716[] = {({ const Value t185717[] = {TX(9692)}; call(G.half2_3316, undefined, t185717, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(0.85), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185715, NM(192), SITE(118636), t185716, uint32_t(4)); }); });
(void)({ const Value t185718 = P14_77839; ({ const Value t185719[] = {({ const Value t185720[] = {TX(9693)}; call(G.arch_3317, undefined, t185720, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t185718, NM(156), SITE(118637), t185719, uint32_t(4)); }); });
for (Walk t185721(listed({Value(55.4), Value(52.0), Value(48.6)})); t185721.next();) { Value y_77843 = t185721.now();
(void)({ const Value t185722 = P14_77839; ({ const Value t185723[] = {({ const Value t185724[] = {glue({TX(8615), y_77843, TX(9694), y_77843, TX(9695), Value((num(y_77843) - 1.0))})}; call(G.arch_3317, undefined, t185724, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185722, NM(156), SITE(118638), t185723, uint32_t(4)); }); });
}
(void)({ const Value t185725 = P14_77839; ({ const Value t185726[] = {({ const Value t185727[] = {TX(9696)}; call(G.arch_3317, undefined, t185727, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.25)}; invoke(t185725, NM(156), SITE(118639), t185726, uint32_t(4)); }); });
(void)({ const Value t185728 = P14_77839; ({ const Value t185729[] = {({ const Value t185730[] = {TX(9697)}; call(G.arch_3317, undefined, t185730, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185728, NM(156), SITE(118640), t185729, uint32_t(4)); }); });
(void)({ const Value t185731 = P14_77839; ({ const Value t185732[] = {({ const Value t185733[] = {TX(9698)}; call(G.half2_3316, undefined, t185733, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t185731, NM(192), SITE(118641), t185732, uint32_t(4)); }); });
(void)({ const Value t185734 = P14_77839; ({ const Value t185735[] = {({ const Value t185736[] = {TX(9699)}; call(G.run4_3319, undefined, t185736, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185734, NM(1709), SITE(118642), t185735, uint32_t(4)); }); });
return undefined;
}
// rear 112036
Value w13224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78002 = c[0]; 
(void)({ const Value t187661[] = {P14_78002, ({ const Value t187662[] = {TX(10049)}; call(G.run4_3319, undefined, t187662, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187661, uint32_t(4)); });
(void)({ const Value t187663[] = {P14_78002, TX(10050), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187663, uint32_t(5)); });
(void)({ const Value t187664 = P14_78002; ({ const Value t187665[] = {({ const Value t187666[] = {TX(10051)}; call(G.run4_3319, undefined, t187666, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187664, NM(1709), SITE(119279), t187665, uint32_t(4)); }); });
(void)({ const Value t187667 = P14_78002; ({ const Value t187668[] = {({ const Value t187669[] = {TX(10052)}; call(G.half2_3316, undefined, t187669, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187667, NM(154), SITE(119280), t187668, uint32_t(2)); }); });
Value t_78003 = ({ const Value t187670[] = {TX(10053)}; call(G.half2_3316, undefined, t187670, uint32_t(1)); });
(void)({ const Value t187671 = P14_78002; ({ const Value t187672[] = {t_78003}; invoke(t187671, NM(154), SITE(119281), t187672, uint32_t(1)); }); });
(void)({ const Value t187673 = P14_78002; ({ const Value t187674[] = {t_78003, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t187673, NM(192), SITE(119282), t187674, uint32_t(4)); }); });
(void)({ const Value t187675 = P14_78002; ({ const Value t187676[] = {TX(10054), Value(2.0), TX(2317), Value(1.0)}; invoke(t187675, NM(1709), SITE(119283), t187676, uint32_t(4)); }); });
(void)({ const Value t187677[] = {P14_78002, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187677, uint32_t(3)); });
(void)({ const Value t187678[] = {P14_78002, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187678, uint32_t(2)); });
(void)({ const Value t187679[] = {P14_78002, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187679, uint32_t(2)); });
(void)({ const Value t187680[] = {P14_78002, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187680, uint32_t(3)); });
(void)({ const Value t187681[] = {P14_78002, Value(154.0)}; call(G.hat2_3338, undefined, t187681, uint32_t(2)); });
(void)({ const Value t187682[] = {P14_78002, ({ const Value t187683[] = {TX(10055)}; call(G.half2_3316, undefined, t187683, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3336, undefined, t187682, uint32_t(4)); });
(void)({ const Value t187684 = P14_78002; ({ const Value t187685[] = {({ const Value t187686[] = {TX(10056)}; call(G.shut_3318, undefined, t187686, uint32_t(1)); }), TX(1551)}; invoke(t187684, NM(169), SITE(119284), t187685, uint32_t(2)); }); });
(void)({ const Value t187687 = P14_78002; ({ const Value t187688[] = {({ const Value t187689[] = {TX(10056)}; call(G.shut_3318, undefined, t187689, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t187687, NM(1710), SITE(119285), t187688, uint32_t(4)); }); });
(void)({ const Value t187690 = P14_78002; ({ const Value t187691[] = {({ const Value t187692[] = {TX(10056)}; call(G.shut_3318, undefined, t187692, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187690, NM(1709), SITE(119286), t187691, uint32_t(4)); }); });
(void)({ const Value t187693 = P14_78002; ({ const Value t187694[] = {({ const Value t187695[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187695, uint32_t(3)); }), TX(2317)}; invoke(t187693, NM(154), SITE(119287), t187694, uint32_t(2)); }); });
(void)({ const Value t187696 = P14_78002; ({ const Value t187697[] = {({ const Value t187698[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187698, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187696, NM(192), SITE(119288), t187697, uint32_t(4)); }); });
(void)({ const Value t187699 = P14_78002; ({ const Value t187700[] = {({ const Value t187701[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187701, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t187699, NM(156), SITE(119289), t187700, uint32_t(4)); }); });
(void)({ const Value t187702 = P14_78002; ({ const Value t187703[] = {({ const Value t187704[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3320, undefined, t187704, uint32_t(3)); }), TX(1408)}; invoke(t187702, NM(154), SITE(119290), t187703, uint32_t(2)); }); });
(void)({ const Value t187705 = P14_78002; ({ const Value t187706[] = {({ const Value t187707[] = {TX(10057)}; call(G.shut_3318, undefined, t187707, uint32_t(1)); }), TX(2336)}; invoke(t187705, NM(169), SITE(119291), t187706, uint32_t(2)); }); });
(void)({ const Value t187708 = P14_78002; ({ const Value t187709[] = {({ const Value t187710[] = {TX(10057)}; call(G.shut_3318, undefined, t187710, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187708, NM(1710), SITE(119292), t187709, uint32_t(4)); }); });
(void)({ const Value t187711 = P14_78002; ({ const Value t187712[] = {({ const Value t187713[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3320, undefined, t187713, uint32_t(3)); }), TX(2317)}; invoke(t187711, NM(169), SITE(119293), t187712, uint32_t(2)); }); });
(void)({ const Value t187714 = P14_78002; ({ const Value t187715[] = {({ const Value t187716[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box5_3321, undefined, t187716, uint32_t(5)); }), TX(2317)}; invoke(t187714, NM(154), SITE(119294), t187715, uint32_t(2)); }); });
(void)({ const Value t187717[] = {P14_78002, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3342, undefined, t187717, uint32_t(4)); });
(void)({ const Value t187718 = P14_78002; ({ const Value t187719[] = {({ const Value t187720[] = {TX(10058)}; call(G.half2_3316, undefined, t187720, uint32_t(1)); }), ({ const Value t187721[] = {P14_78002}; call(G.second_3344, undefined, t187721, uint32_t(1)); })}; invoke(t187718, NM(154), SITE(119295), t187719, uint32_t(2)); }); });
Value b_78004 = ({ const Value t187722[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t187722, uint32_t(5)); });
(void)({ const Value t187723 = P14_78002; ({ const Value t187724[] = {b_78004, ({ const Value t187725[] = {P14_78002}; call(G.second_3344, undefined, t187725, uint32_t(1)); })}; invoke(t187723, NM(154), SITE(119296), t187724, uint32_t(2)); }); });
(void)({ const Value t187726 = P14_78002; ({ const Value t187727[] = {b_78004, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187726, NM(192), SITE(119297), t187727, uint32_t(4)); }); });
(void)({ const Value t187728 = P14_78002; ({ const Value t187729[] = {b_78004, Value(0.4), TX(1408), Value(0.6)}; invoke(t187728, NM(156), SITE(119298), t187729, uint32_t(4)); }); });
(void)({ const Value t187730 = P14_78002; ({ const Value t187731[] = {TX(10059), Value(0.35), TX(1408), Value(0.5)}; invoke(t187730, NM(156), SITE(119299), t187731, uint32_t(4)); }); });
Value g_78005 = ({ const Value t187732[] = {TX(10060)}; call(G.half2_3316, undefined, t187732, uint32_t(1)); });
(void)({ const Value t187733 = P14_78002; ({ const Value t187734[] = {g_78005}; invoke(t187733, NM(154), SITE(119300), t187734, uint32_t(1)); }); });
(void)({ const Value t187735 = P14_78002; ({ const Value t187736[] = {g_78005, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187735, NM(192), SITE(119301), t187736, uint32_t(4)); }); });
(void)({ const Value t187737 = P14_78002; ({ const Value t187738[] = {g_78005, Value(0.4), TX(2299), Value(0.7)}; invoke(t187737, NM(156), SITE(119302), t187738, uint32_t(4)); }); });
(void)({ const Value t187739 = P14_78002; ({ const Value t187740[] = {TX(23), ({ const Value t187741[] = {TX(10061)}; call(G.shut_3318, undefined, t187741, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t187739, NM(217), SITE(119303), t187740, uint32_t(3)); }); });
return undefined;
}
// dash 112288
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78045 = c[0]; 
(void)({ const Value t188138 = P14_78045; ({ const Value t188139[] = {({ const Value t188140[] = {TX(10136)}; call(G.run4_3319, undefined, t188140, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t188138, NM(1709), SITE(119437), t188139, uint32_t(4)); }); });
Value h4_78046 = ({ const Value t188141[] = {TX(10137)}; call(G.shut_3318, undefined, t188141, uint32_t(1)); });
(void)({ const Value t188142 = P14_78045; ({ const Value t188143[] = {h4_78046, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188142, NM(154), SITE(119438), t188143, uint32_t(2)); }); });
(void)({ const Value t188144 = P14_78045; ({ const Value t188145[] = {h4_78046, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t188144, NM(192), SITE(119439), t188145, uint32_t(4)); }); });
(void)({ const Value t188146 = P14_78045; ({ const Value t188147[] = {h4_78046, Value(0.5), TX(1408), Value(0.8)}; invoke(t188146, NM(156), SITE(119440), t188147, uint32_t(4)); }); });
(void)({ const Value t188148 = P14_78045; ({ const Value t188149[] = {({ const Value t188150[] = {TX(10138)}; call(G.shut_3318, undefined, t188150, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t188148, NM(154), SITE(119441), t188149, uint32_t(2)); }); });
Value y_78047 = ({ const Value t188151[] = {TX(10139)}; call(G.half2_3316, undefined, t188151, uint32_t(1)); });
(void)({ const Value t188152 = P14_78045; ({ const Value t188153[] = {y_78047, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t188152, NM(154), SITE(119442), t188153, uint32_t(2)); }); });
(void)({ const Value t188154 = P14_78045; ({ const Value t188155[] = {y_78047, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188154, NM(192), SITE(119443), t188155, uint32_t(4)); }); });
(void)({ const Value t188156 = P14_78045; ({ const Value t188157[] = {y_78047, Value(0.4), TX(1408), Value(0.8)}; invoke(t188156, NM(156), SITE(119444), t188157, uint32_t(4)); }); });
(void)({ const Value t188158 = P14_78045; ({ const Value t188159[] = {({ const Value t188160[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3320, undefined, t188160, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t188158, NM(169), SITE(119445), t188159, uint32_t(2)); }); });
(void)({ const Value t188161 = P14_78045; ({ const Value t188162[] = {({ const Value t188163[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3320, undefined, t188163, uint32_t(3)); }), TX(22)}; invoke(t188161, NM(169), SITE(119446), t188162, uint32_t(2)); }); });
(void)({ const Value t188164 = P14_78045; ({ const Value t188165[] = {({ const Value t188166[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3320, undefined, t188166, uint32_t(3)); }), TX(2317)}; invoke(t188164, NM(154), SITE(119447), t188165, uint32_t(2)); }); });
(void)({ const Value t188167 = P14_78045; ({ const Value t188168[] = {({ const Value t188169[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3320, undefined, t188169, uint32_t(3)); }), TX(1408)}; invoke(t188167, NM(154), SITE(119448), t188168, uint32_t(2)); }); });
(void)({ const Value t188170 = P14_78045; ({ const Value t188171[] = {({ const Value t188172[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box5_3321, undefined, t188172, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t188170, NM(169), SITE(119449), t188171, uint32_t(2)); }); });
Value t_78048 = ({ const Value t188173[] = {TX(10140)}; call(G.half2_3316, undefined, t188173, uint32_t(1)); });
(void)({ const Value t188174 = P14_78045; ({ const Value t188175[] = {t_78048}; invoke(t188174, NM(154), SITE(119450), t188175, uint32_t(1)); }); });
(void)({ const Value t188176 = P14_78045; ({ const Value t188177[] = {t_78048, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188176, NM(192), SITE(119451), t188177, uint32_t(4)); }); });
(void)({ const Value t188178 = P14_78045; ({ const Value t188179[] = {t_78048, Value(0.45), TX(2299), Value(0.7)}; invoke(t188178, NM(156), SITE(119452), t188179, uint32_t(4)); }); });
return undefined;
}
// draw 113526
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78349 = c[0]; 
(void)({ const Value t190166 = P14_78349; ({ const Value t190167[] = {({ const Value t190168[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3370, undefined, t190168, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190166, NM(156), SITE(120244), t190167, uint32_t(4)); }); });
(void)({ const Value t190169 = P14_78349; ({ const Value t190170[] = {({ const Value t190171[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190171, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t190169, NM(156), SITE(120245), t190170, uint32_t(4)); }); });
for (Walk t190172(listed({Value(1.0), Value((-1.0))})); t190172.next();) { Value s2_78350 = t190172.now();
{
Value S37_78351 = glue({TX(2295), Value((num(s2_78350) * 3.0)), TX(10570), Value((num(s2_78350) * 7.0)), TX(10571), Value((num(s2_78350) * 12.0)), TX(10572), Value((num(s2_78350) * 18.4)), TX(10573), Value((num(s2_78350) * 18.8)), TX(10574), Value((num(s2_78350) * 12.0)), TX(10575), Value((num(s2_78350) * 7.0)), TX(10576), Value((num(s2_78350) * 3.0)), TX(10577)});
(void)({ const Value t190173 = P14_78349; ({ const Value t190174[] = {S37_78351, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t190173, NM(154), SITE(120246), t190174, uint32_t(2)); }); });
(void)({ const Value t190175 = P14_78349; ({ const Value t190176[] = {glue({TX(2295), Value((num(s2_78350) * 4.0)), TX(10578), Value((num(s2_78350) * 8.0)), TX(10579), Value((num(s2_78350) * 12.0)), TX(10580), Value((num(s2_78350) * 17.6)), TX(10581)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t190175, NM(156), SITE(120247), t190176, uint32_t(4)); }); });
(void)({ const Value t190177 = P14_78349; ({ const Value t190178[] = {S37_78351, Value(0.3), TX(1408), Value(0.7)}; invoke(t190177, NM(156), SITE(120248), t190178, uint32_t(4)); }); });
}
}
(void)({ const Value t190179 = P14_78349; ({ const Value t190180[] = {({ const Value t190181[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190181, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t190179, NM(154), SITE(120249), t190180, uint32_t(2)); }); });
(void)({ const Value t190182 = P14_78349; ({ const Value t190183[] = {({ const Value t190184[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3370, undefined, t190184, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190182, NM(156), SITE(120250), t190183, uint32_t(4)); }); });
(void)({ const Value t190185 = P14_78349; ({ const Value t190186[] = {({ const Value t190187[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3370, undefined, t190187, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t190185, NM(156), SITE(120251), t190186, uint32_t(4)); }); });
(void)({ const Value t190188 = P14_78349; ({ const Value t190189[] = {({ const Value t190190[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3370, undefined, t190190, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t190188, NM(192), SITE(120252), t190189, uint32_t(4)); }); });
return undefined;
}
// rear 113709
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78384 = c[0]; 
Value D9_78385 = ({ const Value t190471[] = {G.B23_3394}; call(G.sym_3368, undefined, t190471, uint32_t(1)); }); Value T4_78386 = (truthy(get(get(P14_78384, NM(80), SITE(120370)), NM(1025), SITE(120371))) ? TX(2349) : TX(1430));
(void)({ const Value t190472 = P14_78384; ({ const Value t190473[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t190472, NM(513), SITE(120372), t190473, uint32_t(3)); }); });
(void)({ const Value t190474 = P14_78384; ({ const Value t190475[] = {TX(10647), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t190474, NM(154), SITE(120373), t190475, uint32_t(2)); }); });
(void)({ const Value t190476 = P14_78384; ({ const Value t190477[] = {TX(10648), Value(0.5), TX(2318), Value(0.7)}; invoke(t190476, NM(156), SITE(120374), t190477, uint32_t(4)); }); });
(void)({ const Value t190478 = P14_78384; ({ const Value t190479[] = {D9_78385, T4_78386}; invoke(t190478, NM(154), SITE(120375), t190479, uint32_t(2)); }); });
(void)f13295(D9_78385, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_78384);
(void)({ const Value t190480 = P14_78384; ({ const Value t190481[] = {TX(10649), TX(1408), Value(0.6)}; invoke(t190480, NM(154), SITE(120376), t190481, uint32_t(3)); }); });
(void)({ const Value t190482 = P14_78384; ({ const Value t190483[] = {TX(10650), TX(1430)}; invoke(t190482, NM(169), SITE(120377), t190483, uint32_t(2)); }); });
(void)({ const Value t190484 = P14_78384; ({ const Value t190485[] = {TX(10650), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190484, NM(1710), SITE(120378), t190485, uint32_t(4)); }); });
(void)({ const Value t190486 = P14_78384; ({ const Value t190487[] = {TX(10651), Value(0.4), TX(1408), Value(0.4)}; invoke(t190486, NM(1709), SITE(120379), t190487, uint32_t(4)); }); });
Value C3_78388 = TX(10652);
(void)({ const Value t190488 = P14_78384; ({ const Value t190489[] = {C3_78388, TX(1430)}; invoke(t190488, NM(169), SITE(120380), t190489, uint32_t(2)); }); });
(void)({ const Value t190490 = P14_78384; ({ const Value t190491[] = {TX(10653), T4_78386}; invoke(t190490, NM(169), SITE(120381), t190491, uint32_t(2)); }); });
(void)({ const Value t190492 = P14_78384; ({ const Value t190493[] = {C3_78388, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t190492, NM(1710), SITE(120382), t190493, uint32_t(4)); }); });
(void)({ const Value t190494 = P14_78384; ({ const Value t190495[] = {TX(10654), TX(1408)}; invoke(t190494, NM(169), SITE(120383), t190495, uint32_t(2)); }); });
{ double i_78396 = 0.0;
for (; (i_78396 < 4.0); (i_78396 = (i_78396 + 1.0))) {
(void)({ const Value t190497 = P14_78384; ({ const Value t190498[] = {glue({TX(2295), Value((62.6 - i_78396)), TX(25), Value((55.6 - (i_78396 * 7.0))), TX(10655)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190497, NM(1709), SITE(120384), t190498, uint32_t(4)); }); });
} }
(void)({ const Value t190499 = P14_78384; ({ const Value t190500[] = {C3_78388, Value(0.4), TX(2299), Value(0.7)}; invoke(t190499, NM(1709), SITE(120385), t190500, uint32_t(4)); }); });
Value O2_78389 = TX(10656);
(void)({ const Value t190501 = P14_78384; ({ const Value t190502[] = {O2_78389, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t190501, NM(154), SITE(120386), t190502, uint32_t(2)); }); });
(void)({ const Value t190503 = P14_78384; ({ const Value t190504[] = {O2_78389, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2318), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t190503, NM(192), SITE(120387), t190504, uint32_t(4)); }); });
(void)({ const Value t190505 = P14_78384; ({ const Value t190506[] = {TX(10657), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t190505, NM(154), SITE(120388), t190506, uint32_t(2)); }); });
(void)({ const Value t190507 = P14_78384; ({ const Value t190508[] = {({ const Value t190509[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190509, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t190507, NM(154), SITE(120389), t190508, uint32_t(2)); }); });
(void)({ const Value t190510 = P14_78384; ({ const Value t190511[] = {({ const Value t190512[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3370, undefined, t190512, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t190510, NM(156), SITE(120390), t190511, uint32_t(4)); }); });
(void)({ const Value t190513 = P14_78384; ({ const Value t190514[] = {({ const Value t190515[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3370, undefined, t190515, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t190513, NM(154), SITE(120391), t190514, uint32_t(2)); }); });
(void)({ const Value t190516 = P14_78384; ({ const Value t190517[] = {TX(10658), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t190516, NM(1709), SITE(120392), t190517, uint32_t(4)); }); });
(void)({ const Value t190518 = P14_78384; ({ const Value t190519[] = {TX(10659), Value(0.4), TX(2336), Value(0.6)}; invoke(t190518, NM(1709), SITE(120393), t190519, uint32_t(4)); }); });
(void)({ const Value t190520 = P14_78384; ({ const Value t190521[] = {TX(10660), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t190520, NM(1709), SITE(120394), t190521, uint32_t(4)); }); });
(void)({ const Value t190522 = P14_78384; ({ const Value t190523[] = {TX(10661), TX(2336)}; invoke(t190522, NM(154), SITE(120395), t190523, uint32_t(2)); }); });
(void)({ const Value t190524 = P14_78384; ({ const Value t190525[] = {TX(10662), Value(0.4), TX(2299), Value(0.7)}; invoke(t190524, NM(156), SITE(120396), t190525, uint32_t(4)); }); });
(void)({ const Value t190526 = P14_78384; ({ const Value t190527[] = {({ const Value t190528[] = {Value(41.0), Value(52.8), Value(7.4), Value(4.8), Value(0.6)}; call(G.box6_3371, undefined, t190528, uint32_t(5)); }), TX(2336)}; invoke(t190526, NM(169), SITE(120397), t190527, uint32_t(2)); }); });
(void)({ const Value t190529 = P14_78384; ({ const Value t190530[] = {TX(1711), ({ const Value t190531[] = {Value(41.0), Value(52.8), Value(6.0), Value(3.6), Value(0.5)}; call(G.box6_3371, undefined, t190531, uint32_t(5)); })}; invoke(t190529, NM(217), SITE(120398), t190530, uint32_t(2)); }); });
(void)({ const Value t190532 = P14_78384; ({ const Value t190533[] = {({ const Value t190534[] = {Value(40.0), Value(47.0), Value(15.6), Value(6.4), Value(0.8)}; call(G.box6_3371, undefined, t190534, uint32_t(5)); }), TX(2336)}; invoke(t190532, NM(169), SITE(120399), t190533, uint32_t(2)); }); });
(void)({ const Value t190535 = P14_78384; ({ const Value t190536[] = {TX(23), ({ const Value t190537[] = {Value(40.0), Value(47.0), Value(14.0), Value(5.0), Value(0.5)}; call(G.box6_3371, undefined, t190537, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t190535, NM(217), SITE(120400), t190536, uint32_t(3)); }); });
(void)({ const Value t190538 = P14_78384; ({ const Value t190539[] = {TX(10663), Value(0.4), TX(8024), Value(0.8)}; invoke(t190538, NM(1709), SITE(120401), t190539, uint32_t(4)); }); });
if (!truthy(get(get(P14_78384, NM(80), SITE(120402)), NM(946), SITE(120403)))) {
{
(void)({ const Value t190540 = P14_78384; ({ const Value t190541[] = {TX(10664), Value(1.6), TX(1408), Value(1.0)}; invoke(t190540, NM(1709), SITE(120404), t190541, uint32_t(4)); }); });
(void)({ const Value t190542 = P14_78384; ({ const Value t190543[] = {TX(10665), Value(0.35), TX(2318), Value(0.8)}; invoke(t190542, NM(1709), SITE(120405), t190543, uint32_t(4)); }); });
Value W6_78397 = TX(10666);
(void)({ const Value t190544 = P14_78384; ({ const Value t190545[] = {W6_78397, TX(1430)}; invoke(t190544, NM(154), SITE(120406), t190545, uint32_t(2)); }); });
(void)({ const Value t190546 = P14_78384; ({ const Value t190547[] = {W6_78397, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1400), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.8), TX(1430), Value(0.0)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t190546, NM(192), SITE(120407), t190547, uint32_t(4)); }); });
(void)({ const Value t190548 = P14_78384; ({ const Value t190549[] = {W6_78397, Value(0.4), TX(2299), Value(0.7)}; invoke(t190548, NM(156), SITE(120408), t190549, uint32_t(4)); }); });
(void)({ const Value t190550 = P14_78384; ({ const Value t190551[] = {TX(10667), Value(0.4), TX(2299), Value(0.4)}; invoke(t190550, NM(156), SITE(120409), t190551, uint32_t(4)); }); });
for (Walk t190552(listed({Value(1.0), Value((-1.0))})); t190552.next();) { Value s2_78398 = t190552.now();
{
(void)({ const Value t190553 = P14_78384; ({ const Value t190554[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), TX(1430)}; invoke(t190553, NM(154), SITE(120410), t190554, uint32_t(2)); }); });
(void)({ const Value t190555 = P14_78384; ({ const Value t190556[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), TX(1400), Value(0.3)}; invoke(t190555, NM(154), SITE(120411), t190556, uint32_t(3)); }); });
(void)({ const Value t190557 = P14_78384; ({ const Value t190558[] = {glue({TX(2295), Value((num(s2_78398) * 90.6)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10668), Value((num(s2_78398) * 93.0)), TX(10669), Value((num(s2_78398) * 90.6)), TX(10670)}), Value(0.35), TX(2299), Value(0.7)}; invoke(t190557, NM(156), SITE(120412), t190558, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t190559 = P14_78384; ({ const Value t190560[] = {TX(10671), TX(1430)}; invoke(t190559, NM(169), SITE(120413), t190560, uint32_t(2)); }); });
(void)({ const Value t190561 = P14_78384; ({ const Value t190562[] = {TX(10672), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190561, NM(169), SITE(120414), t190562, uint32_t(2)); }); });
return undefined;
}
// front 117592
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79458 = c[0]; 
(void)({ const Value t197265 = P14_79458; ({ const Value t197266[] = {({ const Value t197267[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box5_3321, undefined, t197267, uint32_t(4)); }), TX(1408)}; invoke(t197265, NM(154), SITE(122990), t197266, uint32_t(2)); }); });
(void)({ const Value t197268 = P14_79458; ({ const Value t197269[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t197268, NM(513), SITE(122991), t197269, uint32_t(3)); }); });
(void)({ const Value t197270[] = {P14_79458, ({ const Value t197271[] = {G.E47f_3453}; call(G.half2_3316, undefined, t197271, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3323, undefined, t197270, uint32_t(6)); });
(void)({ const Value t197272 = P14_79458; ({ const Value t197273[] = {({ const Value t197274[] = {TX(11980)}; call(G.half2_3316, undefined, t197274, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t197272, NM(192), SITE(122992), t197273, uint32_t(4)); }); });
(void)({ const Value t197275[] = {P14_79458, ({ const Value t197276[] = {TX(11981)}; call(G.half2_3316, undefined, t197276, uint32_t(1)); }), ({ const Value t197277[] = {TX(11982)}; call(G.half2_3316, undefined, t197277, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3325, undefined, t197275, uint32_t(5)); });
(void)({ const Value t197278 = P14_79458; ({ const Value t197279[] = {({ const Value t197280[] = {TX(11983)}; call(G.run4_3319, undefined, t197280, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t197278, NM(1709), SITE(122993), t197279, uint32_t(4)); }); });
(void)({ const Value t197281 = P14_79458; ({ const Value t197282[] = {({ const Value t197283[] = {TX(11984)}; call(G.shut_3318, undefined, t197283, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t197281, NM(169), SITE(122994), t197282, uint32_t(3)); }); });
(void)({ const Value t197284 = P14_79458; ({ const Value t197285[] = {({ const Value t197286[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t197286, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t197284, NM(154), SITE(122995), t197285, uint32_t(3)); }); });
(void)({ const Value t197287 = P14_79458; ({ const Value t197288[] = {({ const Value t197289[] = {TX(11985)}; call(G.run4_3319, undefined, t197289, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197287, NM(156), SITE(122996), t197288, uint32_t(4)); }); });
(void)({ const Value t197290 = P14_79458; ({ const Value t197291[] = {({ const Value t197292[] = {TX(11986)}; call(G.run4_3319, undefined, t197292, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197290, NM(156), SITE(122997), t197291, uint32_t(4)); }); });
(void)({ const Value t197293 = P14_79458; ({ const Value t197294[] = {({ const Value t197295[] = {TX(11987)}; call(G.half2_3316, undefined, t197295, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.42)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t197293, NM(192), SITE(122998), t197294, uint32_t(4)); }); });
(void)({ const Value t197296 = P14_79458; ({ const Value t197297[] = {({ const Value t197298[] = {TX(11988)}; call(G.run4_3319, undefined, t197298, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t197296, NM(1709), SITE(122999), t197297, uint32_t(4)); }); });
(void)({ const Value t197299 = P14_79458; ({ const Value t197300[] = {({ const Value t197301[] = {TX(11989)}; call(G.shut_3318, undefined, t197301, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t197299, NM(1710), SITE(123000), t197300, uint32_t(4)); }); });
if (truthy(({ const Value t197302[] = {P14_79458}; call(G.LIT4_3331, undefined, t197302, uint32_t(1)); }))) {
{
(void)({ const Value t197303 = P14_79458; ({ const Value t197304[] = {({ const Value t197305[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box5_3321, undefined, t197305, uint32_t(5)); }), TX(1408)}; invoke(t197303, NM(169), SITE(123001), t197304, uint32_t(2)); }); });
(void)({ const Value t197306 = P14_79458; ({ const Value t197307[] = {({ const Value t197308[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box5_3321, undefined, t197308, uint32_t(5)); }), TX(1430)}; invoke(t197306, NM(169), SITE(123002), t197307, uint32_t(2)); }); });
(void)({ const Value t197309 = P14_79458; ({ const Value t197310[] = {TX(166), ({ const Value t197311[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3320, undefined, t197311, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197309, NM(217), SITE(123003), t197310, uint32_t(3)); }); });
(void)({ const Value t197312 = P14_79458; ({ const Value t197313[] = {({ const Value t197314[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3320, undefined, t197314, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.9)}; invoke(t197312, NM(1709), SITE(123004), t197313, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t197315 = P14_79458; ({ const Value t197316[] = {({ const Value t197317[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197317, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197315, NM(1710), SITE(123005), t197316, uint32_t(4)); }); });
(void)({ const Value t197318 = P14_79458; ({ const Value t197319[] = {({ const Value t197320[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box5_3321, undefined, t197320, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197318, NM(1709), SITE(123006), t197319, uint32_t(4)); }); });
}
}
(void)({ const Value t197321 = P14_79458; ({ const Value t197322[] = {({ const Value t197323[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3320, undefined, t197323, uint32_t(4)); }), TX(1408), Value(0.9)}; invoke(t197321, NM(169), SITE(123007), t197322, uint32_t(3)); }); });
(void)({ const Value t197324 = P14_79458; ({ const Value t197325[] = {TX(1711), TX(11990), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t197324, NM(217), SITE(123008), t197325, uint32_t(3)); }); });
(void)({ const Value t197326 = P14_79458; ({ const Value t197327[] = {TX(8000), TX(11991), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t197326, NM(217), SITE(123009), t197327, uint32_t(3)); }); });
(void)({ const Value t197328 = P14_79458; ({ const Value t197329[] = {TX(11992), Value(0.4), TX(1551), Value(0.25)}; invoke(t197328, NM(1709), SITE(123010), t197329, uint32_t(4)); }); });
(void)({ const Value t197330 = P14_79458; ({ const Value t197331[] = {({ const Value t197332[] = {TX(11993)}; call(G.half2_3316, undefined, t197332, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1407)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t197330, NM(192), SITE(123011), t197331, uint32_t(4)); }); });
(void)({ const Value t197333 = P14_79458; ({ const Value t197334[] = {({ const Value t197335[] = {TX(11994)}; call(G.half2_3316, undefined, t197335, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197333, NM(192), SITE(123012), t197334, uint32_t(4)); }); });
(void)({ const Value t197336 = P14_79458; ({ const Value t197337[] = {({ const Value t197338[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box5_3321, undefined, t197338, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t197336, NM(169), SITE(123013), t197337, uint32_t(2)); }); });
for (Walk t197339(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t197339.next();) { Value y_79459 = t197339.now();
(void)({ const Value t197340 = P14_79458; ({ const Value t197341[] = {glue({TX(11995), y_79459, TX(9437)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t197340, NM(1709), SITE(123014), t197341, uint32_t(4)); }); });
}
(void)({ const Value t197342 = P14_79458; ({ const Value t197343[] = {({ const Value t197344[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3320, undefined, t197344, uint32_t(3)); }), TX(1408)}; invoke(t197342, NM(169), SITE(123015), t197343, uint32_t(2)); }); });
(void)({ const Value t197345 = P14_79458; ({ const Value t197346[] = {({ const Value t197347[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197347, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197345, NM(169), SITE(123016), t197346, uint32_t(2)); }); });
(void)({ const Value t197348 = P14_79458; ({ const Value t197349[] = {({ const Value t197350[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197350, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197348, NM(1710), SITE(123017), t197349, uint32_t(4)); }); });
(void)({ const Value t197351 = P14_79458; ({ const Value t197352[] = {({ const Value t197353[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3320, undefined, t197353, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.8)}; invoke(t197351, NM(1709), SITE(123018), t197352, uint32_t(4)); }); });
(void)({ const Value t197354 = P14_79458; ({ const Value t197355[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t197354, NM(542), SITE(123019), t197355, uint32_t(4)); }); });
(void)({ const Value t197356 = P14_79458; ({ const Value t197357[] = {({ const Value t197358[] = {TX(11996)}; call(G.half2_3316, undefined, t197358, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t197356, NM(192), SITE(123020), t197357, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_79458; ({ const Value t197360[] = {({ const Value t197361[] = {TX(11997)}; call(G.arch_3317, undefined, t197361, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.7)}; invoke(t197359, NM(156), SITE(123021), t197360, uint32_t(4)); }); });
(void)({ const Value t197362 = P14_79458; ({ const Value t197363[] = {({ const Value t197364[] = {TX(11998)}; call(G.run4_3319, undefined, t197364, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197362, NM(1709), SITE(123022), t197363, uint32_t(4)); }); });
return undefined;
}
// draw 118231
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79580 = c[0]; 
(void)({ const Value t198594[] = {P14_79580, Value(1.4), Value(24.6)}; call(G.stalks_3330, undefined, t198594, uint32_t(3)); });
Value c2_79581 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t198595(listed({Value((-1.0)), Value(1.0)})); t198595.next();) { Value k_79582 = t198595.now();
(void)({ const Value t198596[] = {P14_79580, listed({listed({Value((num(k_79582) * 4.0)), Value(0.4)}), listed({Value((num(k_79582) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_79581}; call(G.spoke2_3328, undefined, t198596, uint32_t(5)); });
}
(void)({ const Value t198597[] = {P14_79580, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_79581}; call(G.spoke2_3328, undefined, t198597, uint32_t(5)); });
(void)({ const Value t198598[] = {P14_79580, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198598, uint32_t(4)); });
(void)({ const Value t198599 = P14_79580; ({ const Value t198600[] = {({ const Value t198601[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198601, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t198599, NM(192), SITE(123439), t198600, uint32_t(4)); }); });
(void)({ const Value t198602 = P14_79580; ({ const Value t198603[] = {({ const Value t198604[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198604, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t198602, NM(156), SITE(123440), t198603, uint32_t(4)); }); });
{ double k_79583 = 0.0;
for (; (k_79583 < 6.0); (k_79583 = (k_79583 + 1.0))) {
(void)({ const Value t198606 = P14_79580; ({ const Value t198607[] = {({ const Value t198608[] = {Value((5.2 * std::cos((k_79583 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_79583 * 1.047))))), Value(0.5)}; call(G.ov2_3320, undefined, t198608, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t198606, NM(154), SITE(123441), t198607, uint32_t(2)); }); });
} }
(void)({ const Value t198609 = P14_79580; ({ const Value t198610[] = {({ const Value t198611[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3320, undefined, t198611, uint32_t(3)); }), TX(1408)}; invoke(t198609, NM(154), SITE(123442), t198610, uint32_t(2)); }); });
(void)({ const Value t198612 = P14_79580; ({ const Value t198613[] = {({ const Value t198614[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198614, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t198612, NM(154), SITE(123443), t198613, uint32_t(2)); }); });
(void)({ const Value t198615 = P14_79580; ({ const Value t198616[] = {({ const Value t198617[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198617, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198615, NM(192), SITE(123444), t198616, uint32_t(4)); }); });
return undefined;
}
// front 118911
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79744 = c[0]; 
(void)({ const Value t199876 = P14_79744; ({ const Value t199877[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t199876, NM(513), SITE(123887), t199877, uint32_t(3)); }); });
if (!truthy(get(get(P14_79744, NM(80), SITE(123888)), NM(946), SITE(123889)))) {
{
Value W6_79753 = TX(12472);
(void)({ const Value t199878 = P14_79744; ({ const Value t199879[] = {W6_79753, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199878, NM(154), SITE(123890), t199879, uint32_t(2)); }); });
(void)({ const Value t199880 = P14_79744; ({ const Value t199881[] = {W6_79753, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199880, NM(192), SITE(123891), t199881, uint32_t(4)); }); });
(void)({ const Value t199882 = P14_79744; ({ const Value t199883[] = {TX(12471), TX(1430)}; invoke(t199882, NM(169), SITE(123892), t199883, uint32_t(2)); }); });
}
}
Value H5_79745 = ({ const Value t199884[] = {TX(12473)}; call(G.half2_3316, undefined, t199884, uint32_t(1)); });
(void)({ const Value t199885 = P14_79744; ({ const Value t199886[] = {H5_79745, TX(1430)}; invoke(t199885, NM(154), SITE(123893), t199886, uint32_t(2)); }); });
(void)({ const Value t199887 = P14_79744; ({ const Value t199888[] = {H5_79745, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199887, NM(192), SITE(123894), t199888, uint32_t(4)); }); });
Value B8_79746 = ({ const Value t199889[] = {TX(12474)}; call(G.half2_3316, undefined, t199889, uint32_t(1)); });
(void)({ const Value t199890 = P14_79744; ({ const Value t199891[] = {B8_79746, TX(1430)}; invoke(t199890, NM(154), SITE(123895), t199891, uint32_t(2)); }); });
(void)({ const Value t199892 = P14_79744; ({ const Value t199893[] = {B8_79746, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.14), TX(1408), Value(0.08)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.46), TX(1551), Value(0.02)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(0.64), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t199892, NM(192), SITE(123896), t199893, uint32_t(4)); }); });
(void)({ const Value t199894 = P14_79744; ({ const Value t199895[] = {B8_79746, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.06), TX(1408), Value(0.06)}), listed({Value(0.16), TX(1551), Value(0.16)}), listed({Value(0.27), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(0.73), TX(1408), Value(0.1)}), listed({Value(0.84), TX(1551), Value(0.16)}), listed({Value(0.94), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.32)})})}; invoke(t199894, NM(1708), SITE(123897), t199895, uint32_t(4)); }); });
for (Walk t199896(listed({Value(1.0), Value((-1.0))})); t199896.next();) { Value s2_79754 = t199896.now();
(void)({ const Value t199897 = P14_79744; ({ const Value t199898[] = {({ const Value t199899[] = {glue({Value((num(s2_79754) * 58.0)), TX(12475), Value((num(s2_79754) * 64.0)), TX(12476), Value((num(s2_79754) * 58.0)), TX(12477), Value((num(s2_79754) * 50.0)), TX(12478), Value((num(s2_79754) * 43.0)), TX(12478), Value((num(s2_79754) * 48.0)), TX(12406)})}; call(G.shut_3318, undefined, t199899, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.13)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t199897, NM(192), SITE(123898), t199898, uint32_t(4)); }); });
}
(void)({ const Value t199900 = P14_79744; ({ const Value t199901[] = {({ const Value t199902[] = {TX(12479)}; call(G.run4_3319, undefined, t199902, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.45)}; invoke(t199900, NM(156), SITE(123899), t199901, uint32_t(4)); }); });
Value n3_79747 = ({ const Value t199903[] = {TX(12480)}; call(G.shut_3318, undefined, t199903, uint32_t(1)); });
(void)({ const Value t199904 = P14_79744; ({ const Value t199905[] = {n3_79747, TX(1400)}; invoke(t199904, NM(154), SITE(123900), t199905, uint32_t(2)); }); });
(void)({ const Value t199906 = P14_79744; ({ const Value t199907[] = {n3_79747, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.25)}), listed({Value(0.4), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t199906, NM(192), SITE(123901), t199907, uint32_t(4)); }); });
Value F6_79748 = ({ const Value t199908[] = {TX(12481)}; call(G.half2_3316, undefined, t199908, uint32_t(1)); }); Value g_79749 = ({ const Value t199909[] = {TX(12482)}; call(G.half2_3316, undefined, t199909, uint32_t(1)); });
(void)({ const Value t199910[] = {P14_79744, F6_79748, g_79749, Value(66.0), Value(96.0)}; call(G.pane5_3325, undefined, t199910, uint32_t(5)); });
(void)({ const Value t199911 = P14_79744; ({ const Value t199912[] = {({ const Value t199913[] = {TX(12483)}; call(G.shut_3318, undefined, t199913, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199911, NM(192), SITE(123902), t199912, uint32_t(4)); }); });
(void)({ const Value t199914 = P14_79744; ({ const Value t199915[] = {({ const Value t199916[] = {TX(12484)}; call(G.run4_3319, undefined, t199916, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t199914, NM(156), SITE(123903), t199915, uint32_t(4)); }); });
(void)({ const Value t199917 = P14_79744; ({ const Value t199918[] = {({ const Value t199919[] = {TX(12485)}; call(G.run4_3319, undefined, t199919, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199917, NM(156), SITE(123904), t199918, uint32_t(4)); }); });
{ double i_79755 = 0.0;
for (; (i_79755 < 5.0); (i_79755 = (i_79755 + 1.0))) {
{
double y_79756 = (57.6 + (i_79755 * 1.75)); double a2_79757 = (66.0 + (i_79755 * 0.6)); double b_79758 = (92.0 - (i_79755 * 1.7));
(void)({ const Value t199921 = P14_79744; ({ const Value t199922[] = {glue({TX(2295), Value(a2_79757), TX(25), Value(y_79756), TX(2296), Value(b_79758), TX(25), Value((y_79756 - 0.5))}), Value(0.8), TX(1408), Value(0.62)}; invoke(t199921, NM(1709), SITE(123905), t199922, uint32_t(4)); }); });
(void)({ const Value t199923 = P14_79744; ({ const Value t199924[] = {glue({TX(2295), Value(a2_79757), TX(25), Value((y_79756 + 0.55)), TX(2296), Value(b_79758), TX(25), Value((y_79756 + 0.05))}), Value(0.3), TX(1551), Value(0.45)}; invoke(t199923, NM(1709), SITE(123906), t199924, uint32_t(4)); }); });
}
} }
Value L2_79750 = ({ const Value t199925[] = {TX(12486)}; call(G.shut_3318, undefined, t199925, uint32_t(1)); });
(void)({ const Value t199926 = P14_79744; ({ const Value t199927[] = {L2_79750, TX(1430)}; invoke(t199926, NM(169), SITE(123907), t199927, uint32_t(2)); }); });
(void)({ const Value t199928 = P14_79744; ({ const Value t199929[] = {L2_79750, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.12)}), listed({Value(0.5), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t199928, NM(1710), SITE(123908), t199929, uint32_t(4)); }); });
(void)({ const Value t199930 = P14_79744; ({ const Value t199931[] = {({ const Value t199932[] = {TX(12487)}; call(G.shut_3318, undefined, t199932, uint32_t(1)); }), TX(1408), Value(0.16)}; invoke(t199930, NM(169), SITE(123909), t199931, uint32_t(3)); }); });
for (Walk t199933(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t199933.next();) { const Value t199934 = listOf(t199933.now()); Value r_79759 = element(t199934, 0.0); Value c2_79760 = element(t199934, 1.0);
(void)({ const Value t199935 = P14_79744; ({ const Value t199936[] = {({ const Value t199937[] = {Value(86.0), Value(43.0), r_79759}; call(G.ov2_3320, undefined, t199937, uint32_t(3)); }), c2_79760}; invoke(t199935, NM(169), SITE(123910), t199936, uint32_t(2)); }); });
}
(void)({ const Value t199938 = P14_79744; ({ const Value t199939[] = {TX(166), ({ const Value t199940[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t199940, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t199938, NM(217), SITE(123911), t199939, uint32_t(3)); }); });
(void)({ const Value t199941 = P14_79744; ({ const Value t199942[] = {({ const Value t199943[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3320, undefined, t199943, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199941, NM(1710), SITE(123912), t199942, uint32_t(4)); }); });
(void)({ const Value t199944 = P14_79744; ({ const Value t199945[] = {TX(12488), Value(0.25), TX(2318), Value(0.5)}; invoke(t199944, NM(1709), SITE(123913), t199945, uint32_t(4)); }); });
(void)({ const Value t199946 = P14_79744; ({ const Value t199947[] = {TX(1711), ({ const Value t199948[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3320, undefined, t199948, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t199946, NM(217), SITE(123914), t199947, uint32_t(3)); }); });
(void)({ const Value t199949 = P14_79744; ({ const Value t199950[] = {({ const Value t199951[] = {TX(12489)}; call(G.shut_3318, undefined, t199951, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199949, NM(1710), SITE(123915), t199950, uint32_t(4)); }); });
(void)({ const Value t199952 = P14_79744; ({ const Value t199953[] = {({ const Value t199954[] = {TX(12490)}; call(G.shut_3318, undefined, t199954, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t199952, NM(1710), SITE(123916), t199953, uint32_t(4)); }); });
(void)({ const Value t199955 = P14_79744; ({ const Value t199956[] = {L2_79750, Value(0.5), TX(1408), Value(0.7)}; invoke(t199955, NM(1709), SITE(123917), t199956, uint32_t(4)); }); });
for (Walk t199957(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t199957.next();) { const Value t199958 = listOf(t199957.now()); Value x_79761 = element(t199958, 0.0); Value y_79762 = element(t199958, 1.0);
(void)({ const Value t199959 = P14_79744; ({ const Value t199960[] = {({ const Value t199961[] = {x_79761, y_79762, Value(0.5)}; call(G.ov2_3320, undefined, t199961, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t199959, NM(169), SITE(123918), t199960, uint32_t(3)); }); });
}
Value M6_79751 = ({ const Value t199962[] = {TX(12491)}; call(G.half2_3316, undefined, t199962, uint32_t(1)); });
(void)({ const Value t199963 = P14_79744; ({ const Value t199964[] = {M6_79751, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t199963, NM(154), SITE(123919), t199964, uint32_t(2)); }); });
(void)({ const Value t199965 = P14_79744; ({ const Value t199966[] = {M6_79751, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t199965, NM(192), SITE(123920), t199966, uint32_t(4)); }); });
(void)({ const Value t199967 = P14_79744; ({ const Value t199968[] = {TX(12492), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t199967, NM(1709), SITE(123921), t199968, uint32_t(4)); }); });
(void)({ const Value t199969 = P14_79744; ({ const Value t199970[] = {({ const Value t199971[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box5_3321, undefined, t199971, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t199969, NM(154), SITE(123922), t199970, uint32_t(2)); }); });
(void)({ const Value t199972 = P14_79744; ({ const Value t199973[] = {({ const Value t199974[] = {TX(12493)}; call(G.half2_3316, undefined, t199974, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199972, NM(156), SITE(123923), t199973, uint32_t(4)); }); });
Value S37_79752 = ({ const Value t199975[] = {TX(12494)}; call(G.half2_3316, undefined, t199975, uint32_t(1)); });
(void)({ const Value t199976 = P14_79744; ({ const Value t199977[] = {S37_79752, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199976, NM(154), SITE(123924), t199977, uint32_t(2)); }); });
(void)({ const Value t199978 = P14_79744; ({ const Value t199979[] = {S37_79752, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199978, NM(192), SITE(123925), t199979, uint32_t(4)); }); });
return undefined;
}
// D9 119462
Value f13541(double m3_80029, double w_80030, Value L2_80024) { Globals& G = *now_; 
return glue({TX(2295), ({ const Value t200925[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200925, uint32_t(1)); }), TX(25), ({ const Value t200926[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200926, uint32_t(1)); }), TX(2296), ({ const Value t200927[] = {Value((m3_80029 + w_80030))}; call(G.N5_3479, undefined, t200927, uint32_t(1)); }), TX(25), ({ const Value t200928[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200928, uint32_t(1)); }), TX(8002), ({ const Value t200929[] = {Value((m3_80029 + w_80030))}; call(G.N5_3479, undefined, t200929, uint32_t(1)); }), TX(25), ({ const Value t200930[] = {Value((num(L2_80024) - 20.0))}; call(G.N5_3479, undefined, t200930, uint32_t(1)); }), TX(183), ({ const Value t200931[] = {Value(m3_80029)}; call(G.N5_3479, undefined, t200931, uint32_t(1)); }), TX(25), ({ const Value t200932[] = {Value((num(L2_80024) - 19.0))}; call(G.N5_3479, undefined, t200932, uint32_t(1)); }), TX(8002), ({ const Value t200933[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200933, uint32_t(1)); }), TX(25), ({ const Value t200934[] = {Value((num(L2_80024) - 20.0))}; call(G.N5_3479, undefined, t200934, uint32_t(1)); }), TX(183), ({ const Value t200935[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200935, uint32_t(1)); }), TX(25), ({ const Value t200936[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200936, uint32_t(1)); }), TX(2297)});
}
// tidy 120197
Value w13624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201841 = c[0]; if (t201841.undef()) t201841 = Value(26.0); Value most_80360 = t201841; 
if (less(get(get(self, NM(1363), SITE(124725)), NM(148), SITE(124726)), most_80360, 2)) {
return undefined;
}
Value now3_80361 = ({ const Value t201842 = global(NM(997), SITE(124727)); invoke(t201842, NM(907), SITE(124728), nullptr, uint32_t(0)); }); Value l_80362 = ({ const Value t201846 = ({ const Value t201844 = ({ Arr* t201843 = array(1); spread(t201843, get(self, NM(1363), SITE(124729))); Value{t201843}; }); ({ const Value t201845[] = {Value(function(w13625, "", 1, {now3_80361}, 2))}; invoke(t201844, NM(4), SITE(124730), t201845, uint32_t(1)); }); }); ({ const Value t201847[] = {Value(function(w13626, "", 2, {}, 2))}; invoke(t201846, NM(21), SITE(124731), t201847, uint32_t(1)); }); });
while (truthy(({ const bool t201848 = less(get(get(self, NM(1363), SITE(124732)), NM(148), SITE(124733)), most_80360, 1); !t201848 ? Value(t201848) : lengthOf(l_80362, SITE(124734)); }))) {
{
const Value t201850 = listOf(({ const Value t201849 = l_80362; invoke(t201849, NM(200), SITE(124735), nullptr, uint32_t(0)); })); Value k_80366 = element(t201850, 0.0); Value q2_80367 = element(t201850, 1.0);
for (Walk t201851(get(q2_80367, NM(506), SITE(124736))); t201851.next();) { Value p_80368 = t201851.now();
{
(void)({ const Value t201852 = get(self, NM(278), SITE(124737)); ({ const Value t201853[] = {get(p_80368, NM(1659), SITE(124738))}; invoke(t201852, NM(445), SITE(124739), t201853, uint32_t(1)); }); });
(void)({ const Value t201854 = get(self, NM(278), SITE(124740)); ({ const Value t201855[] = {get(p_80368, NM(1283), SITE(124741))}; invoke(t201854, NM(896), SITE(124742), t201855, uint32_t(1)); }); });
}
}
(void)({ const Value t201856 = get(self, NM(1363), SITE(124743)); ({ const Value t201857[] = {k_80366}; invoke(t201856, NM(471), SITE(124744), t201857, uint32_t(1)); }); });
}
}
return undefined;
}
// one 120261
Value w13633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t201921 = listOf(c[0]); Value what_80386 = element(t201921, 0.0); Value a2_80387 = element(t201921, 1.0); Value b_80388 = element(t201921, 2.0); Value c2_80389 = element(t201921, 3.0); Value d_80390 = element(t201921, 4.0); Value e_80391 = element(t201921, 5.0); Value f3_80392 = element(t201921, 6.0); 
const Value t201922 = self; needObject(t201922); Value gl_80393 = get(t201922, NM(278), SITE(124808)); Value o_80394 = get(t201922, NM(80), SITE(124809));
{ const Value t201923 = what_80386; int t201924 = -1; if (t201924 < 0 && equal(t201923, TX(1388))) t201924 = 0; if (t201924 < 0 && equal(t201923, TX(12591))) t201924 = 1; if (t201924 < 0 && equal(t201923, TX(638))) t201924 = 2; if (t201924 < 0 && equal(t201923, TX(12592))) t201924 = 3; if (t201924 < 0 && equal(t201923, TX(4344))) t201924 = 4; if (t201924 < 0 && equal(t201923, TX(3526))) t201924 = 5; if (t201924 < 0 && equal(t201923, TX(12593))) t201924 = 6; if (t201924 < 0 && equal(t201923, TX(1251))) t201924 = 7; if (t201924 < 0 && equal(t201923, TX(12594))) t201924 = 8; if (t201924 < 0 && equal(t201923, TX(2311))) t201924 = 9; if (t201924 < 0 && equal(t201923, TX(12595))) t201924 = 10; if (t201924 < 0 && equal(t201923, TX(12597))) t201924 = 11; if (t201924 < 0 && equal(t201923, TX(12599))) t201924 = 12; if (t201924 < 0 && equal(t201923, TX(4585))) t201924 = 13; if (t201924 < 0 && equal(t201923, TX(2282))) t201924 = 14; if (t201924 < 0 && equal(t201923, TX(12600))) t201924 = 15; if (t201924 < 0 && equal(t201923, TX(12598))) t201924 = 16; switch (t201924) {
case 0: {
(void)({ const Value t201925 = o_80394; ({ const Value t201926[] = {a2_80387, ({ const Value t201927 = gl_80393; ({ const Value t201928[] = {b_80388, c2_80389}; invoke(t201927, NM(1659), SITE(124810), t201928, uint32_t(2)); }); })}; invoke(t201925, NM(150), SITE(124811), t201926, uint32_t(2)); }); });
return get(c2_80389, NM(2892), SITE(124812));
}
case 1: {
(void)({ const Value t201929 = o_80394; ({ const Value t201930[] = {a2_80387, ({ const Value t201931 = gl_80393; ({ const Value t201932[] = {b_80388, c2_80389, d_80390}; invoke(t201931, NM(1283), SITE(124813), t201932, uint32_t(3)); }); })}; invoke(t201929, NM(150), SITE(124814), t201930, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t201933 = gl_80393; ({ const Value t201934[] = {({ const Value t201935 = o_80394; ({ const Value t201936[] = {a2_80387}; invoke(t201935, NM(147), SITE(124815), t201936, uint32_t(1)); }); }), b_80388, c2_80389, d_80390, e_80391, f3_80392}; invoke(t201933, NM(2742), SITE(124816), t201934, uint32_t(6)); }); });
return get(b_80388, NM(2892), SITE(124817));
}
case 3: {
(void)({ const Value t201937 = gl_80393; ({ const Value t201938[] = {({ const Value t201939 = o_80394; ({ const Value t201940[] = {a2_80387}; invoke(t201939, NM(147), SITE(124818), t201940, uint32_t(1)); }); })}; invoke(t201937, NM(2878), SITE(124819), t201938, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t201941 = get(self, NM(1607), SITE(124820)); ({ const Value t201942[] = {listed({({ const Value t201943 = global(NM(997), SITE(124821)); invoke(t201943, NM(907), SITE(124822), nullptr, uint32_t(0)); }), what_80386, ({ const Value t201944 = o_80394; ({ const Value t201945[] = {a2_80387}; invoke(t201944, NM(147), SITE(124823), t201945, uint32_t(1)); }); })})}; invoke(t201941, NM(5), SITE(124824), t201942, uint32_t(1)); }); });
(void)({ const Value t201946 = o_80394; ({ const Value t201947[] = {a2_80387}; invoke(t201946, NM(471), SITE(124825), t201947, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t201948 = a2_80387; set(self, NM(2352), t201948, SITE(124826)); t201948; });
return Value(0.0);
}
case 7: {
(void)({ Value t201950; t201950 = ({ const Value t201951 = get(self, NM(287), SITE(124827)); if (t201951.none()) goto L201949; ({ const Value t201952[] = {a2_80387, b_80388}; invoke(t201951, NM(1970), SITE(124828), t201952, uint32_t(2)); }); }); L201949: t201950; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t201953 = get(self, NM(287), SITE(124829)); !truthy(t201953) ? t201953 : Value(equal(a2_80387, get(get(self, NM(287), SITE(124830)), NM(2524), SITE(124831)))); }))) {
(void)({ Value t201956 = get(self, NM(287), SITE(124834)); ({ const double t201955 = Jmax(num(({ const Value t201954 = get(get(self, NM(287), SITE(124832)), NM(2353), SITE(124833)); truthy(t201954) ? t201954 : Value(0.0); })), num(b_80388)); set(t201956, NM(2353), Value(t201955), SITE(124835)); t201955; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_80395 = ({ const Value t201957 = get(self, NM(1363), SITE(124836)); ({ const Value t201958[] = {a2_80387}; invoke(t201957, NM(147), SITE(124837), t201958, uint32_t(1)); }); });
if (truthy(q2_80395)) {
(void)({ const Value t201962 = ({ const Value t201960 = ({ const Value t201959 = b_80388; truthy(t201959) ? t201959 : Value(array()); }); ({ const Value t201961[] = {Value(function(w13634, "", 1, {o_80394}, 2))}; invoke(t201960, NM(41), SITE(124838), t201961, uint32_t(1)); }); }); set(q2_80395, NM(506), t201962, SITE(124839)); t201962; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t201963 = global(NM(2151), SITE(124840)); ({ const Value t201964[] = {TX(7995), a2_80387}; invoke(t201963, NM(58), SITE(124841), t201964, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_80387, get(self, NM(2331), SITE(124842)))) {
(void)({ const Value t201965 = element(self, b_80388); ({ const Value t201966[] = {c2_80389, ({ Obj* t201967 = object(8); copyInto(t201967, d_80390); t201967->put(NM(107), c2_80389); t201967->put(NM(62), ({ const Value t201968 = o_80394; ({ const Value t201969[] = {get(d_80390, NM(62), SITE(124843))}; invoke(t201968, NM(147), SITE(124844), t201969, uint32_t(1)); }); })); t201967->put(NM(385), ({ const Value t201970 = o_80394; ({ const Value t201971[] = {get(d_80390, NM(385), SITE(124845))}; invoke(t201970, NM(147), SITE(124846), t201971, uint32_t(1)); }); })); t201967->put(NM(2255), ({ const Value t201972 = o_80394; ({ const Value t201973[] = {get(d_80390, NM(2255), SITE(124847))}; invoke(t201972, NM(147), SITE(124848), t201973, uint32_t(1)); }); })); t201967->put(NM(859), ({ const Value t201974 = o_80394; ({ const Value t201975[] = {get(d_80390, NM(859), SITE(124849))}; invoke(t201974, NM(147), SITE(124850), t201975, uint32_t(1)); }); })); t201967->put(NM(2934), ({ const Value t201976 = o_80394; ({ const Value t201977[] = {get(d_80390, NM(2934), SITE(124851))}; invoke(t201976, NM(147), SITE(124852), t201977, uint32_t(1)); }); })); t201967->put(NM(413), ({ const Value t201983 = ({ Value t201979; t201979 = ({ const Value t201982 = ({ const Value t201980 = element(self, b_80388); ({ const Value t201981[] = {c2_80389}; invoke(t201980, NM(147), SITE(124853), t201981, uint32_t(1)); }); }); if (t201982.none()) goto L201978; get(t201982, NM(1313), SITE(124854)); }); L201978: t201979; }); truthy(t201983) ? t201983 : Value(array()); })); Value{t201967}; })}; invoke(t201965, NM(150), SITE(124855), t201966, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_80399 = ({ const bool t201986 = equal(a2_80387, get(self, NM(2331), SITE(124856))); !t201986 ? Value(t201986) : ({ const Value t201984 = element(self, b_80388); ({ const Value t201985[] = {c2_80389}; invoke(t201984, NM(147), SITE(124857), t201985, uint32_t(1)); }); }); });
if (truthy(({ const Value t201987 = q2_80399; !truthy(t201987) ? t201987 : Value(equal(b_80388, TX(4245))); }))) {
(void)({ const bool t201988 = true; set(q2_80399, NM(359), Value(t201988), SITE(124858)); t201988; });
} else {
if (truthy(q2_80399)) {
(void)({ const Value t201989 = element(self, b_80388); ({ const Value t201990[] = {c2_80389}; invoke(t201989, NM(471), SITE(124859), t201990, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_80400 = ({ const bool t201993 = equal(a2_80387, get(self, NM(2331), SITE(124860))); !t201993 ? Value(t201993) : ({ const Value t201991 = get(self, NM(173), SITE(124861)); ({ const Value t201992[] = {b_80388}; invoke(t201991, NM(147), SITE(124862), t201992, uint32_t(1)); }); }); });
if (truthy(q2_80400)) {
{
(void)({ const Value t201996 = ({ const Value t201994 = o_80394; ({ const Value t201995[] = {c2_80389}; invoke(t201994, NM(147), SITE(124863), t201995, uint32_t(1)); }); }); set(q2_80400, NM(802), t201996, SITE(124864)); t201996; });
(void)({ const Value t201999 = ({ const Value t201997 = o_80394; ({ const Value t201998[] = {d_80390}; invoke(t201997, NM(147), SITE(124865), t201998, uint32_t(1)); }); }); set(q2_80400, NM(3017), t201999, SITE(124866)); t201999; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_80401 = ({ const bool t202002 = equal(a2_80387, get(self, NM(2331), SITE(124867))); !t202002 ? Value(t202002) : ({ const Value t202000 = get(self, NM(173), SITE(124868)); ({ const Value t202001[] = {b_80388}; invoke(t202000, NM(147), SITE(124869), t202001, uint32_t(1)); }); }); });
if (truthy(q2_80401)) {
{
(void)({ const Value t202005 = ({ const Value t202003 = o_80394; ({ const Value t202004[] = {c2_80389}; invoke(t202003, NM(147), SITE(124870), t202004, uint32_t(1)); }); }); set(q2_80401, NM(1670), t202005, SITE(124871)); t202005; });
(void)({ const Value t202008 = ({ const Value t202006 = o_80394; ({ const Value t202007[] = {d_80390}; invoke(t202006, NM(147), SITE(124872), t202007, uint32_t(1)); }); }); set(q2_80401, NM(3018), t202008, SITE(124873)); t202008; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_80402 = ({ const bool t202011 = equal(a2_80387, get(self, NM(2331), SITE(124874))); !t202011 ? Value(t202011) : ({ const Value t202009 = element(self, b_80388); ({ const Value t202010[] = {c2_80389}; invoke(t202009, NM(147), SITE(124875), t202010, uint32_t(1)); }); }); });
if (truthy(q2_80402)) {
(void)({ Value t202028 = get(q2_80402, NM(413), SITE(124890)); ({ const Value t202027 = (truthy(({ Value t202025; t202025 = ({ const Value t202026 = e_80391; if (t202026.none()) goto L202024; get(t202026, NM(757), SITE(124889)); }); L202024: t202025; })) ? e_80391 : ({ const Value t202023 = e_80391; !truthy(t202023) ? t202023 : ({ Obj* t202012 = object(7); t202012->put(NM(191), ({ const Value t202013 = o_80394; ({ const Value t202014[] = {get(e_80391, NM(191), SITE(124876))}; invoke(t202013, NM(147), SITE(124877), t202014, uint32_t(1)); }); })); t202012->put(NM(417), ({ const Value t202015 = o_80394; ({ const Value t202016[] = {get(e_80391, NM(417), SITE(124878))}; invoke(t202015, NM(147), SITE(124879), t202016, uint32_t(1)); }); })); t202012->put(NM(1004), ({ const Value t202017 = o_80394; ({ const Value t202018[] = {get(e_80391, NM(1004), SITE(124880))}; invoke(t202017, NM(147), SITE(124881), t202018, uint32_t(1)); }); })); t202012->put(NM(93), ({ const Value t202019 = o_80394; ({ const Value t202020[] = {get(e_80391, NM(93), SITE(124882))}; invoke(t202019, NM(147), SITE(124883), t202020, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_80391, NM(2957), SITE(124884))) ? TX(12605) : TX(140))); t202012->put(k_, ({ const Value t202021 = o_80394; ({ const Value t202022[] = {get(e_80391, NM(213), SITE(124885))}; invoke(t202021, NM(147), SITE(124886), t202022, uint32_t(1)); }); })); } t202012->put(NM(76), get(e_80391, NM(76), SITE(124887))); t202012->put(NM(180), get(e_80391, NM(180), SITE(124888))); Value{t202012}; }); })); put(t202028, d_80390, t202027); t202027; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_80387, get(self, NM(2331), SITE(124891)))) {
{
Value q2_80403 = c2_80389; Value m3_80404 = (truthy(get(q2_80403, NM(946), SITE(124908))) ? ({ const Value t202029 = o_80394; ({ const Value t202030[] = {get(q2_80403, NM(191), SITE(124892))}; invoke(t202029, NM(147), SITE(124893), t202030, uint32_t(1)); }); }) : ({ const Value t202031 = gl_80393; ({ const Value t202032[] = {TX(2248), ({ const Value t202033[] = {listed({get(q2_80403, NM(297), SITE(124894)), get(q2_80403, NM(598), SITE(124895)), Value(0.0), Value(0.0), Value(1.0), get(q2_80403, NM(597), SITE(124896)), get(q2_80403, NM(598), SITE(124897)), Value(0.0), Value(1.0), Value(1.0), get(q2_80403, NM(597), SITE(124898)), get(q2_80403, NM(599), SITE(124899)), Value(0.0), Value(1.0), Value(0.0), get(q2_80403, NM(297), SITE(124900)), get(q2_80403, NM(598), SITE(124901)), Value(0.0), Value(0.0), Value(1.0), get(q2_80403, NM(597), SITE(124902)), get(q2_80403, NM(599), SITE(124903)), Value(0.0), Value(1.0), Value(0.0), get(q2_80403, NM(297), SITE(124904)), get(q2_80403, NM(599), SITE(124905)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(485), SITE(124906)), t202033, uint32_t(1)); })}; invoke(t202031, NM(1659), SITE(124907), t202032, uint32_t(2)); }); }));
Value was_80405 = ({ const Value t202034 = get(self, NM(305), SITE(124909)); ({ const Value t202035[] = {b_80388}; invoke(t202034, NM(147), SITE(124910), t202035, uint32_t(1)); }); });
if (truthy(({ const Value t202036 = was_80405; !truthy(t202036) ? t202036 : Value(!truthy(get(was_80405, NM(946), SITE(124911)))); }))) {
(void)({ const Value t202037 = gl_80393; ({ const Value t202038[] = {get(was_80405, NM(191), SITE(124912))}; invoke(t202037, NM(445), SITE(124913), t202038, uint32_t(1)); }); });
}
(void)({ const Value t202039 = get(self, NM(305), SITE(124914)); ({ const Value t202040[] = {b_80388, ({ Obj* t202041 = object(4); copyInto(t202041, q2_80403); t202041->put(NM(93), ({ const Value t202042 = o_80394; ({ const Value t202043[] = {get(q2_80403, NM(93), SITE(124915))}; invoke(t202042, NM(147), SITE(124916), t202043, uint32_t(1)); }); })); t202041->put(NM(417), ({ const Value t202044 = o_80394; ({ const Value t202045[] = {get(q2_80403, NM(417), SITE(124917))}; invoke(t202044, NM(147), SITE(124918), t202045, uint32_t(1)); }); })); t202041->put(NM(191), m3_80404); Value{t202041}; })}; invoke(t202039, NM(150), SITE(124919), t202040, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// place 121687
Value w13746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81143 = c[0]; Value K_81144 = c[1]; Value s2_81145 = c[2]; Value own8_81146 = c[3]; 
Value w_81147 = get(A3_81143, NM(32), SITE(126438)); Value t_81148 = get(A3_81143, NM(1405), SITE(126439)); Value l_81149 = get(self, NM(156), SITE(126440));
(void)({ const double t203855 = 0.0; set(l_81149, NM(7), Value(t203855), SITE(126441)); t203855; });
Value land_81150 = get(get(w_81147, NM(62), SITE(126442)), NM(1), SITE(126443)); Value H5_81151 = Value(function(w13747, "H5", 1, {w_81147}, 2));
for (Walk t203856(get(get(self, NM(798), SITE(126444)), NM(156), SITE(126445))); t203856.next();) { Value o_81155 = t203856.now();
{
double d_81156 = (num(get(o_81155, NM(81), SITE(126446))) - num(s2_81145));
if (((d_81156 < (-14.0)) || (d_81156 > 1500.0))) {
continue;
}
const Value t203868 = listOf((truthy(get(o_81155, NM(1365), SITE(126455))) ? ({ const Value t203858 = o_81155; Value t203857 = get(t203858, NM(3061), SITE(126447)); if (!truthy(t203857)) { t203857 = ({ const Value t203859 = Value(function(w13748, "", 1, {o_81155}, 2)); ({ const Value t203860[] = {({ const Value t203862 = o_81155; Value t203861 = get(t203862, NM(990), SITE(126449)); if (!truthy(t203861)) { t203861 = ({ const Value t203863[] = {get(o_81155, NM(107), SITE(126451)), ({ const Value t203864 = get(o_81155, NM(1), SITE(126452)); truthy(t203864) ? t203864 : Value(0.0); })}; call(G.other_1080, undefined, t203863, uint32_t(2)); }); set(t203862, NM(990), t203861, SITE(126450)); } t203861; })}; call(t203859, undefined, t203860, uint32_t(1)); }); }); set(t203858, NM(3061), t203857, SITE(126448)); } t203857; }) : ({ const Value t203866 = o_81155; Value t203865 = get(t203866, NM(3061), SITE(126453)); if (!truthy(t203865)) { t203865 = ({ const Value t203867[] = {o_81155, land_81150}; call(G.specOf_3501, undefined, t203867, uint32_t(2)); }); set(t203866, NM(3061), t203865, SITE(126454)); } t203865; }))); Value key7_81157 = element(t203868, 0.0); Value spec_81158 = element(t203868, 1.0);
Value parts3_81159 = ({ const Value t203869 = get(A3_81143, NM(1698), SITE(126456)); ({ const Value t203870[] = {key7_81157, spec_81158}; invoke(t203869, NM(898), SITE(126457), t203870, uint32_t(2)); }); });
if (!truthy(parts3_81159)) {
continue;
}
Value aside5_81160 = ({ double t203877 = (-(num(({ const Value t203871 = w_81147; ({ const Value t203872[] = {get(o_81155, NM(81), SITE(126458)), get(o_81155, NM(6), SITE(126459)), get(o_81155, NM(85), SITE(126460))}; invoke(t203871, NM(74), SITE(126461), t203872, uint32_t(3)); }); })) - 30.0)); add(Value(t203877), ({ const Value t203876 = ({ Value t203874; t203874 = get(({ const Value t203875 = get(o_81155, NM(1412), SITE(126462)); if (t203875.none()) goto L203873; get(t203875, NM(571), SITE(126463)); }), NM(77), SITE(126464)); L203873: t203874; }); truthy(t203876) ? t203876 : Value(0.0); })); }); Value bad_81161 = ({ Value t203879; t203879 = ({ const Value t203880 = get(o_81155, NM(1412), SITE(126465)); if (t203880.none()) goto L203878; get(t203880, NM(571), SITE(126466)); }); L203878: t203879; }); Value own__81162 = ({ const Value t203882 = o_81155; Value t203881 = get(t203882, NM(3063), SITE(126467)); if (!truthy(t203881)) { t203881 = Value(object()); set(t203882, NM(3063), t203881, SITE(126468)); } t203881; }); Value st4_81163 = ({ const Value t203883[] = {o_81155, Value(function(w13749, "", 0, {o_81155, H5_81151}, 2))}; call(G.sure_3577, undefined, t203883, uint32_t(2)); });
if (!truthy(st4_81163)) {
continue;
}
if (({ Value t203884 = get(own__81162, NM(94), SITE(126469)); !equal(t203884, get(self, NM(94), SITE(126470))); })) {
{
(void)({ const Value t203885 = get(self, NM(94), SITE(126471)); set(own__81162, NM(94), t203885, SITE(126472)); t203885; });
(void)({ Value t203896 = get(o_81155, NM(81), SITE(126473)); Value t203897 = get(o_81155, NM(85), SITE(126474)); double t203898 = (0.28 * num(get(element(parts3_81159, 0.0), NM(11), SITE(126475)))); Value t203899 = get(self, NM(2273), SITE(126476)); double t203900 = ({ double t203890 = ({ double t203889 = Jpow(num(({ const Value t203886 = get(o_81155, NM(141), SITE(126477)); truthy(t203886) ? t203886 : Value(0.0); })), 2.0); (t203889 * num(get(({ const Value t203887 = t_81148; ({ const Value t203888[] = {get(o_81155, NM(81), SITE(126478)), Value(object())}; invoke(t203887, NM(6), SITE(126479), t203888, uint32_t(2)); }); }), NM(107), SITE(126480)))); }); (t203890 * num(get(o_81155, NM(85), SITE(126481)))); }); Value t203901 = ({ const Value t203891 = get(o_81155, NM(100), SITE(126482)); truthy(t203891) ? t203891 : Value(0.0); }); Value t203902 = (truthy(get(o_81155, NM(1365), SITE(126487))) ? ({ const Value t203892 = G.BIKES2_3573; ({ const Value t203893[] = {get(o_81155, NM(107), SITE(126483))}; invoke(t203892, NM(10), SITE(126484), t203893, uint32_t(1)); }); }) : ({ const Value t203894 = G.TWO_3574; ({ const Value t203895[] = {get(o_81155, NM(107), SITE(126485))}; invoke(t203894, NM(10), SITE(126486), t203895, uint32_t(1)); }); })); f4116(own__81162, t203896, aside5_81160, t203897, t203898, t203899, t203900, t203901, t203902, element(parts3_81159, 1.0)); });
}
}
(void)({ const Value t203903 = parts3_81159; ({ const Value t203904[] = {Value(function(w13750, "", 2, {st4_81163, o_81155, t_81148, aside5_81160, own__81162, l_81149, s2_81145, bad_81161}, 2))}; invoke(t203903, NM(12), SITE(126488), t203904, uint32_t(1)); }); });
}
}
Value G14_81152 = (truthy(({ const bool t203906 = ({ Value t203905 = get(get(self, NM(798), SITE(126491)), NM(156), SITE(126492)); equal(t203905, ({ 0.0; undefined; })); }); t203906 ? Value(t203906) : get(w_81147, NM(63), SITE(126493)); })) ? null : get(get(K_81144, NM(62), SITE(126489)), NM(1370), SITE(126490))); Value here3_81153 = ({ const Value t203911 = G14_81152; !truthy(t203911) ? t203911 : ({ const Value t203909 = ({ const Value t203907 = w_81147; ({ const Value t203908[] = {Value((num(s2_81145) - 260.0)), add(s2_81145, Value(900.0))}; invoke(t203907, NM(83), SITE(126494), t203908, uint32_t(2)); }); }); ({ const Value t203910[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t203909, NM(4), SITE(126495), t203910, uint32_t(1)); }); }); });
if (truthy(here3_81153)) {
for (Walk t203912(here3_81153); t203912.next();) { Value i_81173 = t203912.now();
for (Walk t203913(({ Arr* t203914 = array(2); spread(t203914, f3558(w_81147, i_81173)); spread(t203914, (equal(get(G14_81152, NM(78), SITE(126497)), i_81173) ? get(G14_81152, NM(156), SITE(126496)) : Value(array()))); Value{t203914}; })); t203913.next();) { Value o_81174 = t203913.now();
{
double d_81175 = (num(get(o_81174, NM(81), SITE(126498))) - num(s2_81145));
if (((d_81175 < (-14.0)) || (d_81175 > 900.0))) {
continue;
}
const Value t203918 = listOf(({ const Value t203916 = o_81174; Value t203915 = get(t203916, NM(3061), SITE(126499)); if (!truthy(t203915)) { t203915 = ({ const Value t203917[] = {o_81174, land_81150}; call(G.specOf_3501, undefined, t203917, uint32_t(2)); }); set(t203916, NM(3061), t203915, SITE(126500)); } t203915; })); Value key7_81176 = element(t203918, 0.0); Value spec_81177 = element(t203918, 1.0); Value parts3_81178 = ({ const Value t203919 = get(A3_81143, NM(1698), SITE(126501)); ({ const Value t203920[] = {key7_81176, spec_81177}; invoke(t203919, NM(898), SITE(126502), t203920, uint32_t(2)); }); });
if (!truthy(parts3_81178)) {
continue;
}
bool still11_81179 = ((less(get(o_81174, NM(820), SITE(126503)), Value(20.0), 1) && equal(get(o_81174, NM(93), SITE(126504)), Value(99.0))) && !truthy(get(o_81174, NM(2620), SITE(126505)))); Value st4_81180 = ({ const Value t203921[] = {o_81174, Value(function(w13752, "", 0, {o_81174, H5_81151}, 2))}; call(G.sure_3577, undefined, t203921, uint32_t(2)); }); Value lie2_81181 = (still11_81179 ? Value(0.0) : ({ const Value t203922[] = {Value(({ Value t203923 = get(o_81174, NM(81), SITE(126506)); (num(t203923) - num(get(i_81173, NM(81), SITE(126507)))); })), get(o_81174, NM(820), SITE(126508))}; call(G.slope_825, undefined, t203922, uint32_t(2)); }));
if (truthy(st4_81180)) {
(void)({ const Value t203924 = parts3_81178; ({ const Value t203925[] = {Value(function(w13753, "", 2, {st4_81180, Value(still11_81179), o_81174, t_81148, i_81173, l_81149, s2_81145, H5_81151, lie2_81181, w_81147}, 2))}; invoke(t203924, NM(12), SITE(126509), t203925, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_81147, NM(63), SITE(126510)))) {
(void)({ const Value t203926 = self; ({ const Value t203927[] = {A3_81143, K_81144, s2_81145, H5_81151}; invoke(t203926, NM(1327), SITE(126511), t203927, uint32_t(4)); }); });
}
(void)({ const Value t203928 = l_81149; ({ const Value t203929[] = {Value(function(w13754, "", 2, {}, 2))}; invoke(t203928, NM(21), SITE(126512), t203929, uint32_t(1)); }); });
if (truthy(own8_81146)) {
{
Value W6_81190 = get(own8_81146, NM(1412), SITE(126513)); Value b_81191 = ({ Value t203931; t203931 = ({ const Value t203932 = W6_81190; if (t203932.none()) goto L203930; get(t203932, NM(571), SITE(126514)); }); L203930: t203931; }); Value gone2_81192 = (truthy(({ const Value t203941 = ({ const Value t203940 = ({ const Value t203939 = W6_81190; !truthy(t203939) ? t203939 : ({ Value t203937; t203937 = ({ const Value t203938 = get(W6_81190, NM(484), SITE(126519)); if (t203938.none()) goto L203936; get(t203938, NM(2003), SITE(126520)); }); L203936: t203937; }); }); !truthy(t203940) ? t203940 : get(get(W6_81190, NM(484), SITE(126521)), NM(1621), SITE(126522)); }); !truthy(t203941) ? t203941 : Value(equal(get(get(W6_81190, NM(99), SITE(126523)), NM(9), SITE(126524)), TX(1209))); })) ? ({ const Value t203933 = get(A3_81143, NM(1698), SITE(126515)); ({ const Value t203934[] = {add(get(own8_81146, NM(167), SITE(126516)), TX(1379)), ({ Obj* t203935 = object(2); copyInto(t203935, get(own8_81146, NM(2072), SITE(126517))); t203935->put(NM(514), Value(true)); Value{t203935}; })}; invoke(t203933, NM(898), SITE(126518), t203934, uint32_t(2)); }); }) : null); Value parts3_81193 = ({ const Value t203944 = gone2_81192; truthy(t203944) ? t203944 : ({ const Value t203942 = get(A3_81143, NM(1698), SITE(126525)); ({ const Value t203943[] = {get(own8_81146, NM(167), SITE(126526)), get(own8_81146, NM(2072), SITE(126527))}; invoke(t203942, NM(898), SITE(126528), t203943, uint32_t(2)); }); }); });
if (truthy(({ const Value t203946 = ({ const Value t203945 = W6_81190; !truthy(t203945) ? t203945 : Value(equal(get(get(W6_81190, NM(99), SITE(126529)), NM(9), SITE(126530)), TX(1209))); }); !truthy(t203946) ? t203946 : get(own8_81146, NM(2320), SITE(126531)); }))) {
(void)({ const Value t203947 = get(A3_81143, NM(1698), SITE(126532)); ({ const Value t203948[] = {add(get(own8_81146, NM(167), SITE(126533)), TX(1379)), ({ Obj* t203949 = object(2); copyInto(t203949, get(own8_81146, NM(2072), SITE(126534))); t203949->put(NM(514), Value(true)); Value{t203949}; })}; invoke(t203947, NM(898), SITE(126535), t203948, uint32_t(2)); }); });
}
Value at11_81194 = ({ const Value t203950 = t_81148; ({ const Value t203951[] = {s2_81145, Value(object())}; invoke(t203950, NM(6), SITE(126536), t203951, uint32_t(2)); }); }); double g_81195 = std::atan((({ Value t203952 = f13747(add(s2_81145, Value(1.5)), w_81147); (num(t203952) - num(f13747(Value((num(s2_81145) - 1.5)), w_81147))); }) / 3.0));
(void)({ const Value t204005 = ({ const Value t204004 = parts3_81193; !truthy(t204004) ? t204004 : made(SHAPE(1940), {null, element(parts3_81193, 0.0), Value(0.0), ({ Value t203954; t203954 = ({ const Value t203955 = W6_81190; if (t203955.none()) goto L203953; ({ const Value t203956[] = {element(parts3_81193, 0.0)}; invoke(t203955, NM(3064), SITE(126537), t203956, uint32_t(1)); }); }); L203953: t203954; }), ({ Value t203963 = get(at11_81194, NM(0), SITE(126538)); add(t203963, Value(({ double t203962 = std::cos(num(get(at11_81194, NM(100), SITE(126539)))); (t203962 * num(({ Value t203961 = get(self, NM(77), SITE(126540)); add(t203961, ({ const Value t203960 = ({ Value t203958; t203958 = ({ const Value t203959 = b_81191; if (t203959.none()) goto L203957; get(t203959, NM(77), SITE(126541)); }); L203957: t203958; }); truthy(t203960) ? t203960 : Value(0.0); })); }))); }))); }), ({ Value t203971 = ({ Value t203970 = ({ Value t203965 = get(at11_81194, NM(33), SITE(126542)); add(t203965, ({ const Value t203964 = get(own8_81146, NM(603), SITE(126543)); truthy(t203964) ? t203964 : Value(0.0); })); }); add(t203970, ({ const Value t203969 = ({ Value t203967; t203967 = ({ const Value t203968 = b_81191; if (t203968.none()) goto L203966; get(t203968, NM(603), SITE(126544)); }); L203966: t203967; }); truthy(t203969) ? t203969 : Value(0.0); })); }); add(t203971, get(self, NM(3059), SITE(126545))); }), ({ Value t203978 = get(at11_81194, NM(74), SITE(126546)); add(t203978, Value(({ double t203977 = std::sin(num(get(at11_81194, NM(100), SITE(126547)))); (t203977 * num(({ Value t203976 = get(self, NM(77), SITE(126548)); add(t203976, ({ const Value t203975 = ({ Value t203973; t203973 = ({ const Value t203974 = b_81191; if (t203974.none()) goto L203972; get(t203974, NM(77), SITE(126549)); }); L203972: t203973; }); truthy(t203975) ? t203975 : Value(0.0); })); }))); }))); }), ({ Value t203986 = ({ Value t203981 = ({ Value t203979 = get(at11_81194, NM(100), SITE(126550)); add(t203979, get(self, NM(335), SITE(126551))); }); add(t203981, ({ const Value t203980 = get(own8_81146, NM(1900), SITE(126552)); truthy(t203980) ? t203980 : Value(0.0); })); }); add(t203986, ({ const Value t203985 = ({ Value t203983; t203983 = ({ const Value t203984 = b_81191; if (t203984.none()) goto L203982; get(t203984, NM(819), SITE(126553)); }); L203982: t203983; }); truthy(t203985) ? t203985 : Value(0.0); })); }), ({ Value t203993 = ({ Value t203988 = add(Value(g_81195), get(self, NM(608), SITE(126554))); add(t203988, ({ const Value t203987 = get(own8_81146, NM(143), SITE(126555)); truthy(t203987) ? t203987 : Value(0.0); })); }); add(t203993, ({ const Value t203992 = ({ Value t203990; t203990 = ({ const Value t203991 = b_81191; if (t203991.none()) goto L203989; get(t203991, NM(143), SITE(126556)); }); L203989: t203990; }); truthy(t203992) ? t203992 : Value(0.0); })); }), ({ Value t204001 = ({ Value t203996 = ({ Value t203994 = get(self, NM(516), SITE(126557)); add(t203994, get(self, NM(3058), SITE(126558))); }); add(t203996, ({ const Value t203995 = get(own8_81146, NM(516), SITE(126559)); truthy(t203995) ? t203995 : Value(0.0); })); }); add(t204001, ({ const Value t204000 = ({ Value t203998; t203998 = ({ const Value t203999 = b_81191; if (t203999.none()) goto L203997; get(t203999, NM(516), SITE(126560)); }); L203997: t203998; }); truthy(t204000) ? t204000 : Value(0.0); })); }), ({ const Value t204002 = get(own8_81146, NM(510), SITE(126561)); truthy(t204002) ? t204002 : Value(0.0); }), ({ const Value t204003 = get(own8_81146, NM(180), SITE(126562)); truthy(t204003) ? t204003 : Value(0.0); })}); }); set(self, NM(815), t204005, SITE(126563)); t204005; });
}
} else {
(void)({ const Value t204006 = null; set(self, NM(815), t204006, SITE(126564)); t204006; });
}
(void)({ const Value t204007 = get(A3_81143, NM(1698), SITE(126565)); invoke(t204007, NM(2084), SITE(126566), nullptr, uint32_t(0)); });
return undefined;
}
// function 121703
Value w13750(const Call& c) { (void)c;   const Value st4_81163 = c.fn->held_()[0]; const Value o_81155 = c.fn->held_()[1]; const Value t_81148 = c.fn->held_()[2]; const Value aside5_81160 = c.fn->held_()[3]; const Value own__81162 = c.fn->held_()[4]; const Value l_81149 = c.fn->held_()[5]; const Value s2_81145 = c.fn->held_()[6]; const Value bad_81161 = c.fn->held_()[7];  Value p_81165 = c[0]; Value n3_81166 = c[1]; 
Value q2_81167 = ({ const Value t204012 = element(st4_81163, n3_81166); truthy(t204012) ? t204012 : element(st4_81163, 0.0); }); Value X_81168 = ({ Value t204014 = get(q2_81167, NM(76), SITE(126572)); add(t204014, Value(({ Value t204013 = get(o_81155, NM(85), SITE(126573)); (num(t204013) * num((truthy(get(o_81155, NM(1365), SITE(126575))) ? Value(0.0) : get(p_81165, NM(523), SITE(126574))))); }))); }); Value at11_81169 = ({ const Value t204015 = t_81148; ({ const Value t204016[] = {X_81168, Value(object())}; invoke(t204015, NM(6), SITE(126576), t204016, uint32_t(2)); }); }); Value lat2_81170 = add(aside5_81160, Value((truthy(n3_81166) ? ({ Value t204017 = get(own__81162, NM(509), SITE(126577)); (num(t204017) * num(get(o_81155, NM(85), SITE(126578)))); }) : 0.0)));
(void)({ const Value t204018 = l_81149; ({ const Value t204019[] = {made(SHAPE(1942), {o_81155, p_81165, n3_81166, Value((num(X_81168) - num(s2_81145))), ({ Value t204020 = get(at11_81169, NM(0), SITE(126579)); add(t204020, Value((std::cos(num(get(at11_81169, NM(100), SITE(126580)))) * num(lat2_81170)))); }), ({ Value t204022 = get(q2_81167, NM(155), SITE(126581)); add(t204022, Value(({ double t204021 = (num(X_81168) - num(get(q2_81167, NM(76), SITE(126582)))); (t204021 * std::tan(num(get(q2_81167, NM(100), SITE(126583))))); }))); }), ({ Value t204023 = get(at11_81169, NM(74), SITE(126584)); add(t204023, Value((std::sin(num(get(at11_81169, NM(100), SITE(126585)))) * num(lat2_81170)))); }), ({ Value t204030 = ({ Value t204025 = ({ Value t204024 = get(at11_81169, NM(100), SITE(126586)); add(t204024, Value((less(get(o_81155, NM(85), SITE(126587)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t204025, (truthy(n3_81166) ? get(own__81162, NM(1729), SITE(126588)) : get(own__81162, NM(819), SITE(126589)))); }); add(t204030, ({ const Value t204029 = ({ Value t204027; t204027 = ({ const Value t204028 = bad_81161; if (t204028.none()) goto L204026; get(t204028, NM(819), SITE(126590)); }); L204026: t204027; }); truthy(t204029) ? t204029 : Value(0.0); })); }), ({ Value t204037 = ({ double t204032 = ({ Value t204031 = get(q2_81167, NM(100), SITE(126591)); (num(t204031) * num(get(o_81155, NM(85), SITE(126592)))); }); add(Value(t204032), (truthy(n3_81166) ? Value(0.0) : get(own__81162, NM(608), SITE(126593)))); }); add(t204037, ({ const Value t204036 = ({ Value t204034; t204034 = ({ const Value t204035 = bad_81161; if (t204035.none()) goto L204033; get(t204035, NM(143), SITE(126594)); }); L204033: t204034; }); truthy(t204036) ? t204036 : Value(0.0); })); }), ({ double t204043 = ({ Value t204038 = get(own__81162, NM(516), SITE(126595)); (num(t204038) * (truthy(n3_81166) ? 0.6 : 1.0)); }); add(Value(t204043), ({ const Value t204042 = ({ Value t204040; t204040 = ({ const Value t204041 = bad_81161; if (t204041.none()) goto L204039; get(t204041, NM(516), SITE(126596)); }); L204039: t204040; }); truthy(t204042) ? t204042 : Value(0.0); })); })})}; invoke(t204018, NM(5), SITE(126597), t204019, uint32_t(1)); }); });
if (truthy(bad_81161)) {
{
Value e_81171 = ({ const Value t204044 = l_81149; ({ const Value t204045[] = {Value((-1.0))}; invoke(t204044, NM(6), SITE(126598), t204045, uint32_t(1)); }); });
(void)({ const Value t204046 = e_81171; const Value t204048 = get(t204046, NM(33), SITE(126599)); const Value t204049 = add(t204048, get(bad_81161, NM(603), SITE(126600))); set(t204046, NM(33), t204049, SITE(126601)); t204049; });
(void)({ const Value t204052 = ({ const Value t204050 = get(o_81155, NM(1412), SITE(126602)); ({ const Value t204051[] = {p_81165}; invoke(t204050, NM(3064), SITE(126603), t204051, uint32_t(1)); }); }); set(e_81171, NM(2877), t204052, SITE(126604)); t204052; });
}
}
return undefined;
}
// icon 122841
Value w13883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81932 = c[0]; Value x_81933 = c[1]; Value y_81934 = c[2]; Value h4_81935 = c[3]; Value c2_81936 = c[4]; 
if (((num(h4_81935) * num(get(self, NM(3120), SITE(128375)))) < 6.5)) {
return undefined;
}
(void)({ Value t205998 = get(self, NM(0), SITE(128378)); ({ const Value t205997 = ({ const Value t205996 = TX(70); set(get(self, NM(0), SITE(128376)), NM(129), t205996, SITE(128377)); t205996; }); set(t205998, NM(130), t205997, SITE(128379)); t205997; }); });
(void)({ const Value t205999 = c2_81936; set(get(self, NM(0), SITE(128380)), NM(131), t205999, SITE(128381)); t205999; });
(void)({ Value t206002 = get(self, NM(0), SITE(128383)); ({ const double t206001 = ({ double t206000 = (num(h4_81935) * 0.1); Jmax(t206000, (0.7 / num(get(self, NM(3120), SITE(128382))))); }); set(t206002, NM(135), Value(t206001), SITE(128384)); t206001; }); });
(void)({ const Value t206003 = G.icons_3621; const Value t206004 = element(t206003, k_81932); ({ const Value t206005[] = {self, x_81933, y_81934, h4_81935, c2_81936, Value(({ double t206006 = (num(h4_81935) * 0.1); Jmax(t206006, (0.7 / num(get(self, NM(3120), SITE(128385))))); }))}; call(t206004, t206003, t206005, uint32_t(6)); }); });
(void)({ const Value t206007 = TX(647); set(get(self, NM(0), SITE(128386)), NM(130), t206007, SITE(128387)); t206007; });
(void)({ const Value t206008 = TX(1326); set(get(self, NM(0), SITE(128388)), NM(129), t206008, SITE(128389)); t206008; });
return undefined;
}
// wedge 122857
Value w13886(const Call& c) { (void)c;     Value p_81949 = c[0]; Value x_81950 = c[1]; Value y_81951 = c[2]; Value r0_81952 = c[3]; Value r12_81953 = c[4]; Value a2_81954 = c[5]; Value b_81955 = c[6]; Value c2_81956 = c[7]; 
Value q2_81957 = get(p_81949, NM(0), SITE(128398));
(void)({ const Value t206016 = c2_81956; set(q2_81957, NM(49), t206016, SITE(128399)); t206016; });
(void)({ const Value t206017 = q2_81957; invoke(t206017, NM(132), SITE(128400), nullptr, uint32_t(0)); });
(void)({ const Value t206018 = q2_81957; ({ const Value t206019[] = {x_81950, y_81951, r12_81953, a2_81954, b_81955}; invoke(t206018, NM(146), SITE(128401), t206019, uint32_t(5)); }); });
(void)({ const Value t206020 = q2_81957; ({ const Value t206021[] = {x_81950, y_81951, r0_81952, b_81955, a2_81954, Value(true)}; invoke(t206020, NM(146), SITE(128402), t206021, uint32_t(6)); }); });
(void)({ const Value t206022 = q2_81957; invoke(t206022, NM(137), SITE(128403), nullptr, uint32_t(0)); });
(void)({ const Value t206023 = q2_81957; invoke(t206023, NM(134), SITE(128404), nullptr, uint32_t(0)); });
return undefined;
}
// function 123579
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     const Value t206804 = listOf(c[0]); Value v_82334 = element(t206804, 0.0); 
return listed({v_82334, Value(toStr(Value((Jround((num(({ const Value t206805 = G.U_107; ({ const Value t206806[] = {TX(4661), v_82334}; invoke(t206805, NM(266), SITE(129111), t206806, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// tan 123772
Value f13975(double i_82443, Value shut3_82434, Value n3_82435, Value a2_82433) { 
Value p_82444 = f13973(i_82443, shut3_82434, a2_82433, n3_82435); Value u_82445 = f13973((i_82443 - 1.0), shut3_82434, a2_82433, n3_82435); Value v_82446 = f13973((i_82443 + 1.0), shut3_82434, a2_82433, n3_82435); double l_82447 = ({ double t207104 = f13974(p_82444, u_82445); (t207104 + f13974(v_82446, p_82444)); });
return (truthy(({ const Value t207107 = element(p_82444, 2.0); truthy(t207107) ? t207107 : Value((!truthy(shut3_82434) && ((i_82443 == 0.0) || (i_82443 == (num(n3_82435) - 1.0))))); })) ? null : listed({Value((({ Value t207105 = element(v_82446, 0.0); (num(t207105) - num(element(u_82445, 0.0))); }) / l_82447)), Value((({ Value t207106 = element(v_82446, 1.0); (num(t207106) - num(element(u_82445, 1.0))); }) / l_82447))}));
}
// g 123833
Value w13988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82503 = c[0]; Value stops2_82504 = c[1]; Value t207192 = c[2]; if (t207192.undef()) t207192 = Value(0.0); Value o_82505 = t207192; 
const Value t207195 = listOf(({ const Value t207193 = self; ({ const Value t207194[] = {t_82503, o_82505}; invoke(t207193, NM(401), SITE(129451), t207194, uint32_t(2)); }); })); Value a2_82506 = element(t207195, 0.0); Value b_82507 = element(t207195, 1.0);
(void)({ const Value t207196 = get(self, NM(601), SITE(129452)); ({ const Value t207197[] = {({ const Value t207198 = self; ({ const Value t207199[] = {t_82503, Value(true), o_82505}; invoke(t207198, NM(755), SITE(129453), t207199, uint32_t(3)); }); }), a2_82506, b_82507, stops2_82504}; invoke(t207196, NM(192), SITE(129454), t207197, uint32_t(4)); }); });
return undefined;
}
// function 123897
Value w14011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_82607 = c[0]; 
return listed({Value(({ Value t207380 = element(p_82607, 0.0); (num(t207380) * num(get(self, NM(81), SITE(129548)))); })), element(p_82607, 1.0)});
}
// function 123899
Value w14012(const Call& c) { (void)c;   const Value uf_82577 = c.fn->held_()[0]; const Value ut_82579 = c.fn->held_()[1]; const Value wf_82581 = c.fn->held_()[2]; const Value wt_82582 = c.fn->held_()[3]; const Value bow4_82584 = c.fn->held_()[4]; const Value vf_82578 = c.fn->held_()[5]; const double H5_82585 = num(c.fn->held_()[6]);  Value t_82608 = c[0]; 
return f14003(t_82608, 1.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585);
}
// FIRES 126021
Value w14181(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_3725;
}
// function 127145
Value w14373(const Call& c) { (void)c;   const double L2_83622 = num(c.fn->held_()[0]); const Value R3_83620 = c.fn->held_()[1]; const bool late_83623 = truthy(c.fn->held_()[2]);  Value p2_83628 = c[0]; 
{ double a2_83629 = (-0.3);
for (; (a2_83629 < (L2_83622 + 0.4)); (void)(a2_83629 = (a2_83629 + 0.55))) {
(void)({ const Value t211002 = p2_83628; ({ const Value t211003[] = {Value(a2_83629), Value((0.12 + (num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f14372(TX(13183), TX(13184), late_83623), Value(0.0)}; invoke(t211002, NM(80), SITE(131664), t211003, uint32_t(5)); }); });
} }
(void)({ const Value t211004 = p2_83628; ({ const Value t211005[] = {Value(0.0), Value(0.0), Value(L2_83622), Value(0.2), f14372(TX(13185), TX(13186), late_83623), Value(0.0)}; invoke(t211004, NM(97), SITE(131665), t211005, uint32_t(6)); }); });
for (Walk t211006(listed({listed({Value(0.5), TX(13187), TX(7731)}), listed({Value(1.35), TX(2505), TX(26)}), listed({Value(2.2), TX(4314), TX(13188)})})); t211006.next();) { const Value t211007 = listOf(t211006.now()); Value a2_83630 = element(t211007, 0.0); Value c2_83631 = element(t211007, 1.0); Value t_83632 = element(t211007, 2.0);
(void)({ const Value t211008 = p2_83628; ({ const Value t211009[] = {a2_83630, Value(0.18), Value(function(w14374, "", 1, {c2_83631, t_83632, Value(late_83623)}, 2))}; invoke(t211008, NM(404), SITE(131666), t211009, uint32_t(3)); }); });
}
(void)({ const Value t211010 = p2_83628; ({ const Value t211011[] = {Value((L2_83622 * 0.56)), Value(0.2), Value(function(w14375, "", 1, {Value(late_83623)}, 2))}; invoke(t211010, NM(404), SITE(131667), t211011, uint32_t(3)); }); });
(void)({ const Value t211012 = p2_83628; ({ const Value t211013[] = {Value((L2_83622 - 0.75)), Value(0.2), Value(function(w14376, "", 1, {}, 2))}; invoke(t211012, NM(404), SITE(131668), t211013, uint32_t(3)); }); });
{ double a2_83636 = 0.0;
for (; (a2_83636 < L2_83622); (void)(a2_83636 = (a2_83636 + 0.28))) {
{
Value c2_83637 = ({ Value t211015 = listed({TX(13187), TX(13116), TX(4314)}); element(t211015, Jmod(Jround((a2_83636 / 0.28)), 3.0)); });
(void)({ const Value t211016 = p2_83628; ({ const Value t211017[] = {listed({listed({Value(a2_83636), Value((1.52 + (0.05 * std::sin((a2_83636 * 2.0)))))}), listed({Value((a2_83636 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_83636 * 2.0)))))}), listed({Value((a2_83636 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_83636 * 2.0)))))})}), f14372(c2_83637, TX(13189), late_83623), Value(0.0)}; invoke(t211016, NM(571), SITE(131669), t211017, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 127580
Value w14411(const Call& c) { (void)c;     Value v_83829 = c[0]; 
return Value((num(v_83829) / 100.0));
}
// apart3 127856
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83936 = c[0]; Value b_83937 = c[1]; 
Value p_83938 = ({ const Value t211622[] = {a2_83936}; call(G.rgb6_3851, undefined, t211622, uint32_t(1)); }); Value q2_83939 = ({ const Value t211623[] = {b_83937}; call(G.rgb6_3851, undefined, t211623, uint32_t(1)); });
return Value(({ double t211627 = ({ Value t211624 = element(p_83938, 0.0); (num(t211624) - num(element(q2_83939, 0.0))); }); double t211628 = ({ Value t211625 = element(p_83938, 1.0); (num(t211625) - num(element(q2_83939, 1.0))); }); Jhypot({t211627, t211628, ({ Value t211626 = element(p_83938, 2.0); (num(t211626) - num(element(q2_83939, 2.0))); })}); }));
}
// next 127886
Value w14453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211658 = get(self, NM(80), SITE(131955)); ({ const Value t211659[] = {get(self, NM(81), SITE(131956))}; invoke(t211658, NM(150), SITE(131957), t211659, uint32_t(1)); }); });
(void)({ const Value t211660 = get(self, NM(0), SITE(131958)); set(self, NM(297), t211660, SITE(131959)); t211660; });
(void)({ const Value t211661 = get(self, NM(613), SITE(131960)); set(self, NM(3171), t211661, SITE(131961)); t211661; });
({ const Value t211662 = self; const Value t211664 = get(t211662, NM(107), SITE(131962)); const double t211665 = (num(t211664) + 1.0); set(t211662, NM(107), Value(t211665), SITE(131963)); t211665; });
(void)({ const double t211666 = 0.0; set(self, NM(93), Value(t211666), SITE(131964)); t211666; });
Value p_83944 = ({ const Value t211668 = ({ Value t211667 = get(self, NM(524), SITE(131965)); element(t211667, get(self, NM(107), SITE(131966))); }); set(self, NM(571), t211668, SITE(131967)); t211668; });
if (truthy(({ const Value t211669 = p_83944; !truthy(t211669) ? t211669 : Value(equal(get(p_83944, NM(886), SITE(131968)), TX(49))); }))) {
(void)({ const Value t211670 = self; ({ const Value t211671[] = {p_83944}; invoke(t211670, NM(418), SITE(131969), t211671, uint32_t(1)); }); });
}
return undefined;
}
// T4 129683
Value f14554(Value p_84683, Value ox_84665, Value k_84667, Value y_84666, Box* m3_84676) { 
Value X_84684 = add(ox_84665, Value((num(element(p_84683, 0.0)) * num(k_84667)))); double Y_84685 = (num(y_84666) - (num(element(p_84683, 1.0)) * num(k_84667)));
return listed({({ double t214194 = ({ double t214193 = (num(element(m3_84676->v, 0.0)) * num(X_84684)); (t214193 + (num(element(m3_84676->v, 2.0)) * Y_84685)); }); add(Value(t214194), element(m3_84676->v, 4.0)); }), ({ double t214196 = ({ double t214195 = (num(element(m3_84676->v, 1.0)) * num(X_84684)); (t214195 + (num(element(m3_84676->v, 3.0)) * Y_84685)); }); add(Value(t214196), element(m3_84676->v, 5.0)); })});
}
Value w14554(const Call& c) { (void)c; const Value ox_84665 = c.fn->held_()[0]; const Value k_84667 = c.fn->held_()[1]; const Value y_84666 = c.fn->held_()[2]; Box* m3_84676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f14554(c[0], ox_84665, k_84667, y_84666, m3_84676)); }
// blaze 130692
Value w14623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85310 = c[0]; Value q2_85311 = c[1]; Value time_85312 = c[2]; Value in__85313 = c[3]; 
Value f3_85314 = get(self, NM(1211), SITE(135495));
if (less(f3_85314, Value(0.02), 0)) {
return undefined;
}
double m3_85315 = 70.0; double W6_85316 = 256.0; double H5_85317 = 256.0;
(void)({ const Value t215732 = self; ({ const Value t215733[] = {A3_85310, TX(4735), Value(W6_85316), Value(H5_85317), Value(m3_85315), Value(function(w14624, "", 1, {Value(W6_85316), Value(H5_85317), Value(m3_85315), f3_85314, time_85312, self}, 2)), ({ const Value t215734 = self; ({ const Value t215735[] = {A3_85310, q2_85311, ({ const Value t215736 = self; invoke(t215736, NM(1780), SITE(135496), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135497)), NM(77), SITE(135498)), Value((({ Value t215741 = get(get(self, NM(99), SITE(135499)), NM(155), SITE(135500)); (num(t215741) * (0.52 - (0.2 * num(({ const Value t215740 = ({ Value t215738; t215738 = ({ const Value t215739 = get(get(self, NM(484), SITE(135501)), NM(2003), SITE(135502)); if (t215739.none()) goto L215737; get(t215739, NM(2693), SITE(135503)); }); L215737: t215738; }); truthy(t215740) ? t215740 : Value(0.0); }))))); }) - (4.0 / m3_85315)))}; invoke(t215734, NM(6), SITE(135504), t215735, uint32_t(5)); }); }), null, ({ const Value t215742 = in__85313; truthy(t215742) ? t215742 : Value(true); })}; invoke(t215732, NM(1653), SITE(135505), t215733, uint32_t(9)); }); });
return undefined;
}
// function 131875
Value w14762(const Call& c) { (void)c;   const Value open10_85761 = c.fn->held_()[0];  Value __85780 = c[0]; Value g_85781 = c[1]; 
return ({ Value t217282 = add(TX(1340), g_85781); f14759(t217282, add(TX(13421), add(g_85781, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open10_85761); });
}
// refresh 132033
Value w14783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_85842 = ({ const Value t217483 = self; invoke(t217483, NM(898), SITE(137400), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(757), SITE(137401)))) {
(void)({ const Value t217484 = get(self, NM(456), SITE(137402)); ({ const Value t217485[] = {car3_85842, get(car3_85842, NM(1812), SITE(137403)), get(car3_85842, NM(2167), SITE(137404))}; invoke(t217484, NM(150), SITE(137405), t217485, uint32_t(3)); }); });
}
(void)({ const Value t217486 = self; invoke(t217486, NM(2432), SITE(137406), nullptr, uint32_t(0)); });
(void)({ const Value t217487 = self; invoke(t217487, NM(3314), SITE(137407), nullptr, uint32_t(0)); });
return undefined;
}
// function 132920
Value w14862(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_86076 = c.fn->held_()[0];  Value o_86080 = c[0]; 
return Value((!equal(o_86080, v_86076) && ({ Value t218596 = get(o_86080, NM(479), SITE(138451)); less(t218596, get(self, NM(93), SITE(138452)), 1); })));
}
// function 133424
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value e_86379 = c[0]; 
return Value(({ double t220348 = ({ Value t220346 = ({ Value t220344 = ({ Value t220342 = ({ const Value t220339[] = {e_86379, TX(1767)}; call(G.at9_3975, undefined, t220339, uint32_t(2)); }); add(t220342, ({ const Value t220340 = e_86379; ({ const Value t220341[] = {TX(6888), Value(5000.0)}; invoke(t220340, NM(2053), SITE(139515), t220341, uint32_t(2)); }); })); }); add(t220344, Value((equal(get(e_86379, NM(62), SITE(139516)), TX(12)) ? (0.4 * num(({ const Value t220343[] = {e_86379, TX(13548), TX(7215)}; call(G.at9_3975, undefined, t220343, uint32_t(3)); }))) : 0.0))); }); (num(t220346) * num(({ const Value t220345[] = {e_86379}; call(G.week_3977, undefined, t220345, uint32_t(1)); }))); }); (t220348 * num(({ const Value t220347[] = {e_86379, Value(11.0), Value(15.5)}; call(G.hours_3976, undefined, t220347, uint32_t(3)); }))); }));
}
// function 133641
Value w15224(const Call& c) { (void)c;     Value e_86539 = c[0]; 
return Value(({ double t221199 = ({ Value t221196 = ({ const Value t221193 = e_86539; ({ const Value t221194[] = {TX(1708), TX(13171), TX(1617)}; invoke(t221193, NM(6), SITE(139968), t221194, uint32_t(3)); }); }); (num(t221196) * num(({ Value t221195 = get(e_86539, NM(292), SITE(139969)); add(t221195, Value((0.6 * num(get(e_86539, NM(3415), SITE(139970)))))); }))); }); (t221199 * num(({ const Value t221197 = e_86539; ({ const Value t221198[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t221197, NM(368), SITE(139971), t221198, uint32_t(3)); }); }))); }));
}
// breeze 135311
Value w15450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87298 = c[0]; 
Value e_87299 = get(get(self, NM(3463), SITE(142739)), NM(586), SITE(142740)); Value c2_87300 = get(self, NM(3375), SITE(142741));
if (!truthy(e_87299)) {
return undefined;
}
Value q2_87301 = get(self, NM(3502), SITE(142742));
if ((!truthy(q2_87301) || !equal(get(q2_87301, NM(266), SITE(142743)), c2_87300))) {
(void)(q2_87301 = ({ const Value t224235 = ({ const Value t224233 = self; ({ const Value t224234[] = {c2_87300}; invoke(t224233, NM(3503), SITE(142744), t224234, uint32_t(1)); }); }); set(self, NM(3502), t224235, SITE(142745)); t224235; }));
}

double leaf4_87303 = ({ Value t224241 = ({ const Value t224236 = e_87299; ({ const Value t224237[] = {TX(1708), TX(7380), TX(1904)}; invoke(t224236, NM(6), SITE(142746), t224237, uint32_t(3)); }); }); (num(t224241) * (truthy(({ const Value t224240 = ({ const Value t224238 = e_87299; ({ const Value t224239[] = {Value(118.0), Value(300.0)}; invoke(t224238, NM(368), SITE(142747), t224239, uint32_t(2)); }); }); truthy(t224240) ? t224240 : Value(!equal(get(e_87299, NM(62), SITE(142748)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_87304 = get(e_87299, NM(237), SITE(142749)); Value t_87305 = ({ Value t224245 = get(self, NM(93), SITE(142750)); add(t224245, ({ const Value t224243 = self; Value t224242 = get(t224243, NM(1261), SITE(142751)); if (t224242.none()) { t224242 = Value((5000.0 * num(({ const Value t224244 = self; invoke(t224244, NM(1274), SITE(142753), nullptr, uint32_t(0)); })))); set(t224243, NM(1261), t224242, SITE(142752)); } t224242; })); }); double hand5_87308 = (truthy(get(self, NM(1662), SITE(142754))) ? (1.0 - num(({ const Value t224246[] = {Value(((num(w_87304) - 4.0) / 3.0))}; call(G.lim5_4007, undefined, t224246, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t224247[] = {Value(((num(w_87304) - 8.0) / 6.0))}; call(G.lim5_4007, undefined, t224247, uint32_t(1)); }))))); bool moon3_87309 = equal(get(self, NM(62), SITE(142755)), TX(1553)); double all6_87310 = (truthy(get(self, NM(885), SITE(142763))) ? 0.0 : (moon3_87309 ? ({ Value t224249 = ({ const Value t224248[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3463), SITE(142756)), NM(764), SITE(142757))))))}; call(G.db2_4008, undefined, t224248, uint32_t(1)); }); (num(t224249) * num(get(self, NM(816), SITE(142758)))); }) : ({ double t224254 = (num(({ const Value t224250[] = {Value(({ double t224253 = ({ double t224252 = ((-41.0) + (9.0 * num(({ const Value t224251[] = {Value((num(w_87304) / 6.0))}; call(G.lim5_4007, undefined, t224251, uint32_t(1)); })))); (t224252 - (4.0 * num(get(e_87299, NM(292), SITE(142759))))); }); (t224253 + (8.0 * num(get(get(self, NM(3463), SITE(142760)), NM(764), SITE(142761))))); }))}; call(G.db2_4008, undefined, t224250, uint32_t(1)); })) * hand5_87308); (t224254 * num(get(self, NM(816), SITE(142762)))); })));
(void)({ const Value t224255 = get(get(q2_87301, NM(587), SITE(142764)), NM(3396), SITE(142765)); ({ const Value t224256[] = {Value((moon3_87309 ? 90.0 : (truthy(leaf4_87303) ? 520.0 : 230.0))), a2_87298, Value(2.0)}; invoke(t224255, NM(3378), SITE(142766), t224256, uint32_t(3)); }); });
(void)({ const Value t224257 = get(get(q2_87301, NM(1023), SITE(142767)), NM(3396), SITE(142768)); ({ const Value t224258[] = {Value(((moon3_87309 ? 420.0 : (truthy(leaf4_87303) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f15452(1.0, 3.1, t_87305)))))), a2_87298, Value(0.6)}; invoke(t224257, NM(3378), SITE(142769), t224258, uint32_t(3)); }); });
(void)({ Value t224261 = get(q2_87301, NM(423), SITE(142770)); f15451(t224261, ((all6_87310 * 0.55) * num(({ const Value t224259[] = {Value(({ double t224260 = ((-4.0) + (12.0 * f15453(2.0, 6.1, t_87305))); (t224260 + (4.0 * num(f15452(3.0, 1.7, t_87305)))); }))}; call(G.db2_4008, undefined, t224259, uint32_t(1)); }))), 0.2, a2_87298); });
(void)({ Value t224264 = get(q2_87301, NM(156), SITE(142771)); f15451(t224264, ((all6_87310 * 0.75) * num(({ const Value t224262[] = {Value(({ double t224263 = ((-3.0) + (11.0 * f15453(4.0, 7.3, t_87305))); (t224263 + (3.0 * num(f15452(5.0, 0.9, t_87305)))); }))}; call(G.db2_4008, undefined, t224262, uint32_t(1)); }))), 0.18, a2_87298); });
(void)({ Value t224267 = get(q2_87301, NM(97), SITE(142772)); f15451(t224267, ((all6_87310 * 0.75) * num(({ const Value t224265[] = {Value(({ double t224266 = ((-3.0) + (11.0 * f15453(6.0, 8.7, t_87305))); (t224266 + (3.0 * num(f15452(7.0, 1.1, t_87305)))); }))}; call(G.db2_4008, undefined, t224265, uint32_t(1)); }))), 0.18, a2_87298); });
(void)({ Value t224274 = get(q2_87301, NM(319), SITE(142773)); f15451(t224274, ({ double t224273 = ({ double t224270 = (all6_87310 * (moon3_87309 ? 0.06 : (truthy(leaf4_87303) ? 1.5 : (truthy(({ const Value t224268 = e_87299; ({ const Value t224269[] = {TX(1573), TX(177), TX(1569), TX(185)}; invoke(t224268, NM(6), SITE(142774), t224269, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t224270 * (truthy(get(e_87299, NM(3428), SITE(142775))) ? 0.1 : 1.0)); }); (t224273 * num(({ const Value t224271[] = {Value(({ double t224272 = ((-8.0) + (15.0 * f15453(4.0, 7.3, t_87305))); (t224272 + (6.0 * num(f15452(9.0, 0.7, t_87305)))); }))}; call(G.db2_4008, undefined, t224271, uint32_t(1)); }))); }), 0.15, a2_87298); });
return undefined;
}
// mouth 136742
Value f15605(Value a3_87994, double y2_87995, double d_87996, Value x_87974, Value k_87976, double r_87985) { Globals& G = *now_; 
(void)({ const Value t226178 = x_87974; invoke(t226178, NM(54), SITE(144457), nullptr, uint32_t(0)); });
(void)({ const Value t226179 = x_87974; ({ const Value t226180[] = {a3_87994, Value(y2_87995)}; invoke(t226179, NM(153), SITE(144458), t226180, uint32_t(2)); }); });
(void)({ const Value t226181 = x_87974; ({ const Value t226182[] = {Value(d_87996)}; invoke(t226181, NM(526), SITE(144459), t226182, uint32_t(1)); }); });
(void)({ const Value t226183 = TX(3599); set(x_87974, NM(49), t226183, SITE(144460)); t226183; });
(void)({ const Value t226184 = G.INK8_4047; set(x_87974, NM(131), t226184, SITE(144461)); t226184; });
(void)({ const double t226185 = 1.0; set(x_87974, NM(135), Value(t226185), SITE(144462)); t226185; });
(void)({ const Value t226186 = x_87974; invoke(t226186, NM(132), SITE(144463), nullptr, uint32_t(0)); });
(void)({ const Value t226187 = x_87974; ({ const Value t226188[] = {Value(0.0), Value(((-0.15) * num(k_87976)))}; invoke(t226187, NM(139), SITE(144464), t226188, uint32_t(2)); }); });
(void)({ const Value t226189 = x_87974; ({ const Value t226190[] = {Value(((-0.2) * num(k_87976))), Value(((-r_87985) / 2.0))}; invoke(t226189, NM(138), SITE(144465), t226190, uint32_t(2)); }); });
(void)({ const Value t226191 = x_87974; ({ const Value t226192[] = {Value(((-0.2) * num(k_87976))), Value((r_87985 / 2.0))}; invoke(t226191, NM(138), SITE(144466), t226192, uint32_t(2)); }); });
(void)({ const Value t226193 = x_87974; ({ const Value t226194[] = {Value(0.0), Value((0.15 * num(k_87976)))}; invoke(t226193, NM(138), SITE(144467), t226194, uint32_t(2)); }); });
(void)({ const Value t226195 = x_87974; invoke(t226195, NM(137), SITE(144468), nullptr, uint32_t(0)); });
(void)({ const Value t226196 = x_87974; invoke(t226196, NM(134), SITE(144469), nullptr, uint32_t(0)); });
(void)({ const Value t226197 = x_87974; invoke(t226197, NM(136), SITE(144470), nullptr, uint32_t(0)); });
(void)({ const Value t226198 = TX(13666); set(x_87974, NM(49), t226198, SITE(144471)); t226198; });
(void)({ const Value t226199 = x_87974; invoke(t226199, NM(132), SITE(144472), nullptr, uint32_t(0)); });
(void)({ const Value t226200 = x_87974; ({ const Value t226201[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_87976))), Value((0.15 * num(k_87976))), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226200, NM(133), SITE(144473), t226201, uint32_t(7)); }); });
(void)({ const Value t226202 = x_87974; invoke(t226202, NM(134), SITE(144474), nullptr, uint32_t(0)); });
(void)({ const Value t226203 = x_87974; invoke(t226203, NM(61), SITE(144475), nullptr, uint32_t(0)); });
return undefined;
}
// put5 137251
Value f15642(Value col_88277, Value f__88278, Value heads2_88269) { 
Value l_88279 = ({ const Value t227066 = heads2_88269; ({ const Value t227067[] = {col_88277}; invoke(t227066, NM(147), SITE(145201), t227067, uint32_t(1)); }); });
if (!truthy(l_88279)) {
(void)({ const Value t227068 = heads2_88269; ({ const Value t227069[] = {col_88277, (l_88279 = Value(array()))}; invoke(t227068, NM(150), SITE(145202), t227069, uint32_t(2)); }); });
}
(void)({ const Value t227070 = l_88279; ({ const Value t227071[] = {f__88278}; invoke(t227070, NM(5), SITE(145203), t227071, uint32_t(1)); }); });
return undefined;
}
// settle 138080
Value w15717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88553 = c[0]; Value dt_88554 = c[1]; 
(void)({ const bool t227883 = ((!!truthy(({ Value t227881; t227881 = ({ const Value t227882 = get(self, NM(850), SITE(146117)); if (t227882.none()) goto L227880; get(t227882, NM(404), SITE(146118)); }); L227880: t227881; })) && (std::fabs(num(v_88553)) < 0.3)) && less(get(get(self, NM(850), SITE(146119)), NM(820), SITE(146120)), Value(9.0), 1)); set(self, NM(2620), Value(t227883), SITE(146121)); t227883; });
if (!truthy(get(self, NM(2620), SITE(146122)))) {
{
(void)({ const double t227884 = 0.0; set(self, NM(3533), Value(t227884), SITE(146123)); t227884; });
(void)({ const double t227885 = 0.0; set(self, NM(1066), Value(t227885), SITE(146124)); t227885; });
}
}
{
Value o_88556 = get(self, NM(892), SITE(146125)); Value a2_88557 = ({ Value t227887; t227887 = ({ const Value t227888 = o_88556; if (t227888.none()) goto L227886; get(t227888, NM(100), SITE(146126)); }); L227886: t227887; }); Value V3_88558 = ({ Value t227890; t227890 = ({ const Value t227891 = get(self, NM(839), SITE(146127)); if (t227891.none()) goto L227889; get(t227891, NM(288), SITE(146128)); }); L227889: t227890; });
if (truthy(({ const Value t227895 = ({ const Value t227892 = a2_88557; !truthy(t227892) ? t227892 : V3_88558; }); !truthy(t227895) ? t227895 : ({ const bool t227894 = ({ Value t227893 = get(a2_88557, NM(79), SITE(146129)); !equal(t227893, ({ 0.0; undefined; })); }); t227894 ? Value(t227894) : get(a2_88557, NM(919), SITE(146130)); }); }))) {
{
Value lo_88559 = add(element(V3_88558, 0.0), Value(4.5)); double hi_88560 = (num(element(V3_88558, 1.0)) - 4.5); double d_88561 = (less(get(a2_88557, NM(0), SITE(146134)), lo_88559, 0) ? (num(get(a2_88557, NM(0), SITE(146131))) - num(lo_88559)) : (less(get(a2_88557, NM(0), SITE(146133)), Value(hi_88560), 1) ? (num(get(a2_88557, NM(0), SITE(146132))) - hi_88560) : 0.0));
(void)({ const Value t227899 = ({ const Value t227896[] = {({ Value t227898 = get(self, NM(3533), SITE(146135)); add(t227898, Value(((num(({ const Value t227897[] = {Value(d_88561), Value((-3.0)), Value(3.0)}; call(G.clamp25_4098, undefined, t227897, uint32_t(3)); })) * num(dt_88554)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp25_4098, undefined, t227896, uint32_t(3)); }); set(self, NM(3533), t227899, SITE(146136)); t227899; });
(void)({ const bool t227900 = true; set(self, NM(3536), Value(t227900), SITE(146137)); t227900; });
}
} else {
if (truthy(({ const bool t227901 = !truthy(o_88556); !t227901 ? Value(t227901) : get(self, NM(3536), SITE(146138)); }))) {
{
(void)({ const bool t227902 = false; set(self, NM(3536), Value(t227902), SITE(146139)); t227902; });
(void)({ const double t227903 = 0.0; set(self, NM(3533), Value(t227903), SITE(146140)); t227903; });
}
}
}
}

(void)({ const Value t227905 = (truthy(get(self, NM(2620), SITE(146142))) ? add(({ const Value t227904 = get(self, NM(497), SITE(146141)); truthy(t227904) ? t227904 : Value(0.0); }), dt_88554) : Value(0.0)); set(self, NM(497), t227905, SITE(146143)); t227905; });
(void)({ const Value t227913 = ({ Value t227911 = get(self, NM(802), SITE(146144)); double t227912 = (less(get(self, NM(497), SITE(146149)), Value(0.8), 1) ? (truthy(({ const Value t227910 = ({ const Value t227909 = ({ Value t227907; t227907 = ({ const Value t227908 = get(self, NM(839), SITE(146145)); if (t227908.none()) goto L227906; get(t227908, NM(263), SITE(146146)); }); L227906: t227907; }); !truthy(t227909) ? t227909 : Value(!truthy(get(self, NM(1066), SITE(146147)))); }); !truthy(t227910) ? t227910 : Value((std::fabs(num(get(self, NM(351), SITE(146148)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f15718(t227911, Value(t227912), (truthy(get(self, NM(2620), SITE(146150))) ? 1.3 : 0.9), dt_88554); }); set(self, NM(802), t227913, SITE(146151)); t227913; });
(void)({ const Value t227916 = ({ Value t227914 = get(self, NM(351), SITE(146152)); Value t227915 = get(self, NM(3533), SITE(146153)); f15718(t227914, t227915, (truthy(get(self, NM(2620), SITE(146154))) ? 0.12 : 0.6), dt_88554); }); set(self, NM(351), t227916, SITE(146155)); t227916; });
return undefined;
}
// function 138202
Value w15724(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88602 = c[0]; 
return ({ const Value t228152 = get(get(self, NM(3283), SITE(146458)), NM(1479), SITE(146459)); ({ const Value t228153[] = {TX(13597), h4_88602}; invoke(t228152, NM(150), SITE(146460), t228153, uint32_t(2)); }); });
}
// floor 138396
Value w15747(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value f3_88700 = c.fn->held_()[0];  Value u_88740 = c[0]; Value v_88741 = c[1]; 
return Value(((truthy(get(get(self, NM(1441), SITE(147109)), NM(264), SITE(147110))) ? less(u_88740, Value((truthy(get(f3_88700, NM(1862), SITE(147107))) ? 0.21 : 0.44)), 0) : less(v_88741, Value((truthy(get(f3_88700, NM(1862), SITE(147108))) ? 0.8 : 0.56)), 1)) ? 0.715 : (truthy(get(f3_88700, NM(1862), SITE(147106))) ? 0.87 : 0.745)));
}
// bell4 139537
Value w15833(const Call& c) { (void)c;     Value s2_88944 = c[0]; 
return Value(({ double t229167 = std::sqrt(((-2.0) * std::log((1.0 - f4367(s2_88944))))); (t229167 * std::cos(((2.0 * M_PI) * f4367(s2_88944)))); }));
}
// him 139725
Value w15857(const Call& c) { (void)c;     Value r_89000 = c[0]; 
return (equal(get(r_89000, NM(3593), SITE(147628)), TX(1330)) ? TX(13792) : TX(13793));
}
// function 139803
Value w15871(const Call& c) { (void)c;   const Value f3_89020 = c.fn->held_()[0];  Value x_89021 = c[0]; 
return Value(equal(get(x_89021, NM(154), SITE(147653)), f3_89020));
}
// own7 139878
Value w15897(const Call& c) { (void)c;     Value s2_89077 = c[0]; Value id_89078 = c[1]; 
return ({ const Value t229365 = get(s2_89077, NM(1363), SITE(147741)); ({ const Value t229366[] = {Value(function(w15898, "", 1, {id_89078}, 2))}; invoke(t229365, NM(326), SITE(147742), t229366, uint32_t(1)); }); });
}
// hornAt 139973
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89113 = c[0]; 
return ({ const Value t229420 = ({ const Value t229418 = G.HORNS2_4235; ({ const Value t229419[] = {Value(function(w15914, "", 1, {n3_89113}, 2))}; invoke(t229418, NM(326), SITE(147771), t229419, uint32_t(1)); }); }); truthy(t229420) ? t229420 : null; });
}
// function 140395
Value w16021(const Call& c) { (void)c;     Value x_89225 = c[0]; 
return Value(!truthy(get(x_89225, NM(1763), SITE(147957))));
}
// unhorn 140798
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89371 = c[0]; Value id_89372 = c[1]; 
(void)({ const Value t230174[] = {s2_89371}; call(G.free2_4290, undefined, t230174, uint32_t(1)); });
Value c2_89373 = ({ const Value t230175[] = {s2_89371, id_89372}; call(G.own7_4226, undefined, t230175, uint32_t(2)); });
(void)({ const Value t230176[] = {({ const Value t230182 = ({ const Value t230179 = ({ const Value t230178 = c2_89373; !truthy(t230178) ? t230178 : ({ const Value t230177[] = {c2_89373}; call(G.hornOf_4239, undefined, t230177, uint32_t(1)); }); }); !truthy(t230179) ? t230179 : Value(!truthy(get(c2_89373, NM(1804), SITE(148346)))); }); !truthy(t230182) ? t230182 : Value(({ Value t230181 = get(c2_89373, NM(892), SITE(148347)); less(t230181, ({ const Value t230180[] = {s2_89371}; call(G.stamp2_4225, undefined, t230180, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230176, uint32_t(2)); });
(void)({ const Value t230185 = ({ const Value t230184 = s2_89371; Value t230183 = get(t230184, NM(3596), SITE(148348)); if (!truthy(t230183)) { t230183 = Value(array()); set(t230184, NM(3596), t230183, SITE(148349)); } t230183; }); ({ const Value t230186[] = {get(c2_89373, NM(753), SITE(148350))}; invoke(t230185, NM(5), SITE(148351), t230186, uint32_t(1)); }); });
(void)({ const double t230187 = 0.0; set(c2_89373, NM(753), Value(t230187), SITE(148352)); t230187; });
return undefined;
}
// part 140828
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89384 = c[0]; Value id_89385 = c[1]; Value k_89386 = c[2]; 
(void)({ const Value t230209[] = {s2_89384}; call(G.free2_4290, undefined, t230209, uint32_t(1)); });
(void)({ const Value t230210[] = {Value(!truthy(({ Value t230212; t230212 = ({ const Value t230214 = ({ const Value t230213[] = {s2_89384, id_89385}; call(G.own7_4226, undefined, t230213, uint32_t(2)); }); if (t230214.none()) goto L230211; get(t230214, NM(1818), SITE(148366)); }); L230211: t230212; }))), TX(13950)}; call(G.need2_4289, undefined, t230210, uint32_t(2)); });
Value c2_89387 = ({ const Value t230215[] = {s2_89384, id_89385}; call(G.own7_4226, undefined, t230215, uint32_t(2)); }); Value p_89388 = ({ const Value t230216 = element(G.PARTS2_4294, k_89386); ({ const Value t230217[] = {({ Value t230219; t230219 = ({ const Value t230220 = c2_89387; if (t230220.none()) goto L230218; get(t230220, NM(78), SITE(148367)); }); L230218: t230219; })}; invoke(t230216, NM(452), SITE(148368), t230217, uint32_t(1)); }); });
(void)({ const Value t230221[] = {({ const Value t230225 = ({ const Value t230222 = c2_89387; !truthy(t230222) ? t230222 : Value(!truthy(element(get(c2_89387, NM(506), SITE(148369)), k_89386))); }); !truthy(t230225) ? t230225 : ({ const Value t230223 = element(G.PARTS2_4294, k_89386); ({ const Value t230224[] = {get(c2_89387, NM(78), SITE(148370))}; invoke(t230223, NM(2567), SITE(148371), t230224, uint32_t(1)); }); }); }), TX(13936)}; call(G.need2_4289, undefined, t230221, uint32_t(2)); });
(void)({ const Value t230226[] = {s2_89384, p_89388}; call(G.cash_4292, undefined, t230226, uint32_t(2)); });
(void)f4379(s2_89384, Value((-num(p_89388))), TX(2742));
(void)({ const double t230227 = 1.0; put(get(c2_89387, NM(506), SITE(148372)), k_89386, Value(t230227)); t230227; });
if (equal(k_89386, TX(4230))) {
(void)({ const double t230228 = 5.0; set(c2_89387, NM(643), Value(t230228), SITE(148373)); t230228; });
}
return undefined;
}
// function 142467
Value w16293(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89829 = c.fn->held_()[0];  Value k_89835 = c[0]; 
return made(SHAPE(2301), {TX(2311), k_89835, Value(0.0), ({ const Value t232001[] = {k_89835}; call(G.carName_4149, undefined, t232001, uint32_t(1)); }), glue({({ const Value t232002[] = {({ const Value t232003[] = {s2_89829, k_89835}; call(G.newPrice_4214, undefined, t232003, uint32_t(2)); })}; call(G.money_4132, undefined, t232002, uint32_t(1)); }), TX(2582), (({ Value t232005 = ({ const Value t232004[] = {s2_89829, k_89835}; call(G.newPrice_4214, undefined, t232004, uint32_t(2)); }); less(t232005, get(s2_89829, NM(852), SITE(150067)), 1); }) ? TX(14408) : glue({lengthOf(element(G.PAINTS_1068, k_89835), SITE(150066)), TX(14409)}))}), listed({({ const Value t232006[] = {({ const Value t232007[] = {k_89835}; call(G.carName_4149, undefined, t232007, uint32_t(1)); }), listed({TX(14403), k_89835})}; call(G.go_4342, undefined, t232006, uint32_t(2)); })})});
}
// lifting 143467
Value w16438(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4392;
}
// function 143891
Value w16478(const Call& c) { (void)c;   const Value c2_90287 = c.fn->held_()[0];  Value p_90288 = c[0]; 
return ({ Value t233315 = get(c2_90287, NM(93), SITE(151596)); f4696(p_90288, t233315, get(c2_90287, NM(81), SITE(151597))); });
}
// constructor 143991
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_90346 = c[0]; Value x_90347 = c[1]; Value t233402 = c[2]; if (t233402.undef()) t233402 = Value(object()); Value o_90348 = t233402; 
(void)({ const Value t233403 = who4_90346; set(self, NM(877), t233403, SITE(151682)); t233403; });
(void)({ const Value t233404 = x_90347; set(self, NM(0), t233404, SITE(151683)); t233404; });
(void)({ const Value t233406 = ({ const Value t233405 = get(o_90348, NM(6), SITE(151684)); truthy(t233405) ? t233405 : Value(0.0); }); set(self, NM(93), t233406, SITE(151685)); t233406; });
(void)({ const Value t233407 = o_90348; set(self, NM(80), t233407, SITE(151686)); t233407; });
(void)({ const Value t233409 = (truthy(({ const bool t233408 = less(get(self, NM(93), SITE(151687)), Value(0.0), 1); !t233408 ? Value(t233408) : get(o_90348, NM(919), SITE(151688)); })) ? listed({listed({Value(0.0), x_90347, TX(48), made(SHAPE(813), {Value(1.0)})})}) : Value(array())); set(self, NM(107), t233409, SITE(151689)); t233409; });
if ((less(get(self, NM(93), SITE(151690)), Value(0.0), 1) && !truthy(get(o_90348, NM(919), SITE(151691))))) {
(void)({ const Value t233410 = get(self, NM(107), SITE(151692)); ({ const Value t233411[] = {listed({Value(0.0), x_90347, TX(48)})}; invoke(t233410, NM(5), SITE(151693), t233411, uint32_t(1)); }); });
}
return self;
}
// cat 144050
Value w16524(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4453;
}
// stove 144307
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value p_90420 = c[0]; Value t_90421 = c[1]; Value t233568 = c[2]; if (t233568.undef()) t233568 = Value(object()); Value s2_90422 = t233568; 
double f3_90423 = (0.7 + ({ double t233569 = (0.3 * std::sin((num(t_90421) * 7.0))); (t233569 * std::sin((num(t_90421) * 4.3))); }));
(void)({ const Value t233570 = p_90420; ({ const Value t233571[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t233570, NM(281), SITE(151808), t233571, uint32_t(3)); }); });
for (Walk t233572(listed({Value(0.07), Value(0.35)})); t233572.next();) { Value a2_90424 = t233572.now();
(void)({ const Value t233573 = p_90420; ({ const Value t233574[] = {listed({listed({a2_90424, Value(0.0)}), listed({add(a2_90424, Value((less(a2_90424, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4441, Value(0.035)}; invoke(t233573, NM(156), SITE(151809), t233574, uint32_t(3)); }); });
}
(void)({ const Value t233575 = p_90420; ({ const Value t233576[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4441}; invoke(t233575, NM(97), SITE(151810), t233576, uint32_t(5)); }); });
(void)({ const Value t233577 = p_90420; ({ const Value t233578[] = {TX(14616), ({ const Value t233579 = p_90420; ({ const Value t233580[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14617)}), listed({Value(0.35), TX(14618)}), listed({Value(1.0), TX(4857)})}; invoke(t233579, NM(192), SITE(151811), t233580, uint32_t(7)); }); })}; invoke(t233577, NM(755), SITE(151812), t233578, uint32_t(2)); }); });
(void)({ const Value t233581 = p_90420; ({ const Value t233582[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14619)}; invoke(t233581, NM(97), SITE(151813), t233582, uint32_t(5)); }); });
(void)({ const Value t233583 = p_90420; ({ const Value t233584[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5047)}; invoke(t233583, NM(97), SITE(151814), t233584, uint32_t(5)); }); });
(void)({ const Value t233585 = p_90420; ({ const Value t233586[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14620)}; invoke(t233585, NM(97), SITE(151815), t233586, uint32_t(5)); }); });
(void)({ const Value t233587 = p_90420; ({ const Value t233588[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14621), Value(1.0), Value(0.02)}; invoke(t233587, NM(97), SITE(151816), t233588, uint32_t(7)); }); });
{ double n3_90425 = 0.0;
for (; (n3_90425 < 4.0); (n3_90425 = (n3_90425 + 1.0))) {
(void)({ const Value t233590 = p_90420; ({ const Value t233591[] = {Value((0.145 + (n3_90425 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1465), Value(double(i32((130.0 + (60.0 * f3_90423))) | i32(0.0))), TX(14622), Value((0.6 + (0.4 * f3_90423))), TX(74)}), Value(0.0)}; invoke(t233590, NM(97), SITE(151817), t233591, uint32_t(6)); }); });
} }
(void)({ const Value t233592 = p_90420; ({ const Value t233593[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4438}; invoke(t233592, NM(80), SITE(151818), t233593, uint32_t(4)); }); });
(void)({ const Value t233594 = p_90420; ({ const Value t233595[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3767), Value(0.008)}; invoke(t233594, NM(156), SITE(151819), t233595, uint32_t(3)); }); });
(void)({ const Value t233596 = p_90420; ({ const Value t233597[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_90423))}; invoke(t233596, NM(280), SITE(151820), t233597, uint32_t(5)); }); });
return undefined;
}
// stands3 144722
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value p_90519 = c[0]; Value G14_90520 = c[1]; Value up6_90521 = c[2]; Value a2_90522 = c[3]; 
Value deck3_90523 = ({ Value t233880; t233880 = ({ const Value t233881 = a2_90522; if (t233881.none()) goto L233879; get(t233881, NM(1152), SITE(151959)); }); L233879: t233880; });
if (truthy(({ const Value t233884 = ({ const Value t233883 = ({ const Value t233882[] = {G14_90520}; call(G.fits_4443, undefined, t233882, uint32_t(1)); }); !truthy(t233883) ? t233883 : Value(!equal(deck3_90523, ({ 0.0; undefined; }))); }); !truthy(t233884) ? t233884 : Value(((num(up6_90521) - num(deck3_90523)) > 0.04)); }))) {
for (Walk t233885(get(G14_90520, NM(2039), SITE(151960))); t233885.next();) { Value m3_90524 = t233885.now();
(void)({ const Value t233886 = p_90519; ({ const Value t233887[] = {m3_90524, deck3_90523, Value(function(w16594, "", 1, {up6_90521, deck3_90523, G14_90520}, 2))}; invoke(t233886, NM(404), SITE(151961), t233887, uint32_t(3)); }); });
}
} else {
if (equal(get(G14_90520, NM(9), SITE(151962)), TX(1209))) {
(void)({ const Value t233888 = p_90519; ({ const Value t233889[] = {get(G14_90520, NM(1805), SITE(151963)), Value(0.0), Value(function(w16595, "", 1, {up6_90521, G14_90520}, 2))}; invoke(t233888, NM(404), SITE(151964), t233889, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t233890[] = {G14_90520}; call(G.fits_4443, undefined, t233890, uint32_t(1)); }))) {
for (Walk t233891(get(G14_90520, NM(2039), SITE(151965))); t233891.next();) { Value m3_90528 = t233891.now();
(void)({ const Value t233892 = p_90519; ({ const Value t233893[] = {m3_90528, Value(0.0), Value(function(w16596, "", 1, {up6_90521, G14_90520}, 2))}; invoke(t233892, NM(404), SITE(151966), t233893, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 144840
Value w16616(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90572 = c.fn->held_()[0];  Value p_90573 = c[0]; 
return ({ const Value t234016[] = {p_90573, get(c2_90572, NM(93), SITE(152070)), made(SHAPE(2336), {get(get(c2_90572, NM(81), SITE(152071)), NM(335), SITE(152072))})}; call(G.lathe_4446, undefined, t234016, uint32_t(3)); });
}
// function 145120
Value w16661(const Call& c) { (void)c;   const Value x_90714 = c.fn->held_()[0]; const Value t_90716 = c.fn->held_()[1];  Value p_90717 = c[0]; 
(void)({ const Value t234283 = p_90717; ({ const Value t234284[] = {add(x_90714, Value(0.3)), Value(1.36), Value(function(w16662, "", 1, {t_90716}, 2)), Value((-0.5)), Value(0.95)}; invoke(t234283, NM(404), SITE(152307), t234284, uint32_t(5)); }); });
(void)({ const Value t234285 = p_90717; ({ const Value t234286[] = {add(x_90714, Value(0.52)), Value(1.02), Value(function(w16663, "", 1, {}, 2))}; invoke(t234285, NM(404), SITE(152308), t234286, uint32_t(3)); }); });
(void)({ const Value t234287 = p_90717; ({ const Value t234288[] = {listed({listed({add(x_90714, Value(0.54)), Value(1.36)}), listed({add(x_90714, Value(0.54)), Value(1.12)})}), TX(14720), Value(0.012)}; invoke(t234287, NM(156), SITE(152309), t234288, uint32_t(3)); }); });
return undefined;
}
// function 145310
Value w16754(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90812 = c.fn->held_()[0]; const Value u_90813 = c.fn->held_()[1];  Value q2_90814 = c[0]; Value i_90815 = c[1]; 
return Value(double(i32(num(({ const Value t234605[] = {q2_90814, element(b_90812, i_90815), u_90813}; call(G.mix22_4492, undefined, t234605, uint32_t(3)); }))) | i32(0.0)));
}
// function 146658
Value w16885(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91149 = c.fn->held_()[0]; const Value run9_91151 = c.fn->held_()[1];  Value p2_91154 = c[0]; 
(void)({ const Value t235584[] = {p2_91154, t_91149, run9_91151}; call(G.mowed_4542, undefined, t235584, uint32_t(3)); });
if (truthy(run9_91151)) {
{ double n3_91155 = 0.0;
for (; (n3_91155 < 3.0); (n3_91155 = (n3_91155 + 1.0))) {
{
Value u_91156 = f45(t_91149, 1.2, n3_91155, Value(3.0), undefined);
(void)({ const Value t235586 = p2_91154; ({ const Value t235587[] = {Value((0.2 + (num(u_91156) * 0.3))), Value((0.4 + (num(u_91156) * 0.4))), Value((0.05 + (num(u_91156) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_91156))))}; invoke(t235586, NM(280), SITE(153290), t235587, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// dropped 147435
Value w17039(const Call& c) { Globals& G = *now_; (void)c;     Value p_91551 = c[0]; Value x_91552 = c[1]; Value t236693 = c[2]; if (t236693.undef()) t236693 = Value(object()); Value o_91553 = t236693; Value t236694 = c[3]; if (t236694.undef()) t236694 = Value(0.0); Value y_91554 = t236694; 
(void)({ const Value t236695 = p_91551; ({ const Value t236696[] = {add(x_91552, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t236695, NM(281), SITE(153958), t236696, uint32_t(3)); }); });
(void)({ const Value t236697 = p_91551; ({ const Value t236698[] = {glue({TX(2295), add(x_91552, Value(0.3)), TX(15001), add(x_91552, Value(0.6)), TX(14844), add(x_91552, Value(0.95)), TX(15002), add(x_91552, Value(0.7)), TX(4147), add(x_91552, Value(0.3)), TX(15003)}), TX(4112), Value(0.0)}; invoke(t236697, NM(755), SITE(153959), t236698, uint32_t(3)); }); });
(void)({ const Value t236699 = p_91551; ({ const Value t236700[] = {x_91552, add(Value((-0.03)), y_91554), Value(function(w17040, "", 1, {o_91553}, 2)), Value(0.035)}; invoke(t236699, NM(404), SITE(153960), t236700, uint32_t(4)); }); });
(void)({ const Value t236701 = p_91551; ({ const Value t236702[] = {listed({listed({add(x_91552, Value(1.05)), Value(0.0)}), listed({add(x_91552, Value(1.2)), Value(0.01)}), listed({add(x_91552, Value(1.17)), Value(0.09)}), listed({add(x_91552, Value(1.08)), Value(0.06)})}), TX(2400), G.INK14_4563, Value(0.006)}; invoke(t236701, NM(571), SITE(153961), t236702, uint32_t(4)); }); });
(void)({ const Value t236703 = p_91551; ({ const Value t236704[] = {listed({listed({add(x_91552, Value(0.72)), Value(0.0)}), listed({add(x_91552, Value(0.8)), Value(0.0)}), listed({add(x_91552, Value(0.77)), Value(0.05)})}), TX(2400), G.INK14_4563, Value(0.005)}; invoke(t236703, NM(571), SITE(153962), t236704, uint32_t(4)); }); });
return undefined;
}
// function 147504
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_91564 = c.fn->held_()[0];  Value p2_91565 = c[0]; 
(void)({ const Value t236716 = p2_91565; ({ const Value t236717[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15004), G.INK14_4563, Value(0.12)}; invoke(t236716, NM(97), SITE(153969), t236717, uint32_t(7)); }); });
(void)({ const Value t236718 = p2_91565; ({ const Value t236719[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15005), Value(0.0), Value(0.06)}; invoke(t236718, NM(97), SITE(153970), t236719, uint32_t(7)); }); });
{ double a2_91566 = (-0.24);
for (; (a2_91566 < 0.3); (void)(a2_91566 = (a2_91566 + 0.12))) {
{
(void)({ const Value t236721 = p2_91565; ({ const Value t236722[] = {listed({listed({Value(a2_91566), Value((-0.25))}), listed({Value(a2_91566), Value(0.29)})}), TX(15006), Value(0.016)}; invoke(t236721, NM(156), SITE(153971), t236722, uint32_t(3)); }); });
(void)({ const Value t236723 = p2_91565; ({ const Value t236724[] = {listed({listed({Value((-0.29)), Value(a2_91566)}), listed({Value(0.29), Value(a2_91566)})}), TX(15007), Value(0.009)}; invoke(t236723, NM(156), SITE(153972), t236724, uint32_t(3)); }); });
}
} }
(void)({ const Value t236725 = p2_91565; ({ const Value t236726[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(197), G.INK14_4563, Value(0.03)}; invoke(t236725, NM(97), SITE(153973), t236726, uint32_t(7)); }); });
(void)({ const Value t236727 = p2_91565; ({ const Value t236728[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4155), G.INK14_4563, Value(0.01)}; invoke(t236727, NM(97), SITE(153974), t236728, uint32_t(7)); }); });
if (truthy(bottle2_91564)) {
(void)({ const Value t236729 = p2_91565; ({ const Value t236730[] = {Value((-0.02)), Value(0.02), Value(function(w17045, "", 1, {}, 2)), Value(0.4)}; invoke(t236729, NM(404), SITE(153975), t236730, uint32_t(4)); }); });
} else {
(void)({ const Value t236731 = p2_91565; ({ const Value t236732[] = {Value(0.02), Value(0.02), Value(function(w17046, "", 1, {}, 2)), Value(0.5)}; invoke(t236731, NM(404), SITE(153976), t236732, uint32_t(4)); }); });
}
return undefined;
}
// function 148999
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91874 = c[0]; 
const Value t237285 = c2_91874; needObject(t237285); Value P14_91875 = get(t237285, NM(601), SITE(154396)); Value w_91876 = ({ const Value t237286[] = {TX(2705), Value((num(get(P14_91875, NM(37), SITE(154397))) - 0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237286, uint32_t(3)); }); double a2_91877 = (num(get(P14_91875, NM(99), SITE(154398))) - 0.5); Value h4_91878 = ({ const Value t237287[] = {TX(2707), get(P14_91875, NM(420), SITE(154399))}; construct(G.Way2_4405, t237287, uint32_t(2)); }); Value k_91879 = ({ const Value t237288[] = {TX(925), Value((num(get(P14_91875, NM(37), SITE(154400))) - 0.4)), made(SHAPE(832), {Value(9.5), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237288, uint32_t(3)); });
(void)({ const Value t237291 = ({ const Value t237289 = w_91876; ({ const Value t237290[] = {Value(a2_91877), Value(0.95)}; invoke(t237289, NM(886), SITE(154401), t237290, uint32_t(2)); }); }); ({ const Value t237292[] = {Value(1.0)}; invoke(t237291, NM(613), SITE(154402), t237292, uint32_t(1)); }); });
Value t0_91880 = get(w_91876, NM(93), SITE(154403));
(void)({ const Value t237297 = ({ const Value t237295 = ({ const Value t237293 = w_91876; ({ const Value t237294[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(3565)})}; invoke(t237293, NM(890), SITE(154404), t237294, uint32_t(3)); }); }); ({ const Value t237296[] = {Value((num(get(P14_91875, NM(37), SITE(154405))) - 0.5)), Value(1.05)}; invoke(t237295, NM(886), SITE(154406), t237296, uint32_t(2)); }); }); ({ const Value t237298[] = {Value(1.0)}; invoke(t237297, NM(82), SITE(154407), t237298, uint32_t(1)); }); });
Value n0_91881 = add(t0_91880, Value(2.6));
(void)({ const double t237300 = ({ Value t237299 = get(k_91879, NM(93), SITE(154408)); Jmax(num(t237299), num(add(get(w_91876, NM(93), SITE(154409)), Value(0.3)))); }); set(k_91879, NM(93), Value(t237300), SITE(154410)); t237300; });
(void)({ Value t237302 = get(k_91879, NM(107), SITE(154412)); ({ const Value t237301 = listed({Value(0.0), Value((num(get(P14_91875, NM(37), SITE(154411))) - 0.4)), TX(48), made(SHAPE(813), {Value(1.0)})}); put(t237302, Value(0.0), t237301); t237301; }); });
(void)({ const Value t237307 = ({ const Value t237305 = ({ const Value t237303 = k_91879; ({ const Value t237304[] = {Value(a2_91877), Value(0.62), made(SHAPE(92), {TX(609)})}; invoke(t237303, NM(886), SITE(154413), t237304, uint32_t(3)); }); }); ({ const Value t237306[] = {Value((num(get(P14_91875, NM(37), SITE(154414))) - 0.5)), Value(1.3), made(SHAPE(92), {TX(609)})}; invoke(t237305, NM(886), SITE(154415), t237306, uint32_t(3)); }); }); ({ const Value t237308[] = {Value(1.0)}; invoke(t237307, NM(82), SITE(154416), t237308, uint32_t(1)); }); });
(void)({ const Value t237319 = ({ const Value t237317 = ({ const Value t237315 = ({ const Value t237313 = ({ const Value t237311 = ({ const Value t237309 = h4_91878; ({ const Value t237310[] = {Value((num(t0_91880) - 0.6))}; invoke(t237309, NM(903), SITE(154417), t237310, uint32_t(1)); }); }); ({ const Value t237312[] = {Value((-1.0))}; invoke(t237311, NM(613), SITE(154418), t237312, uint32_t(1)); }); }); ({ const Value t237314[] = {TX(743), Value(3.4)}; invoke(t237313, NM(890), SITE(154419), t237314, uint32_t(2)); }); }); ({ const Value t237316[] = {TX(452), Value(1.6)}; invoke(t237315, NM(890), SITE(154420), t237316, uint32_t(2)); }); }); ({ const Value t237318[] = {TX(922), Value(2.0)}; invoke(t237317, NM(890), SITE(154421), t237318, uint32_t(2)); }); }); invoke(t237319, NM(82), SITE(154422), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(({ Value t237320 = get(k_91879, NM(93), SITE(154423)); Jmax(num(t237320), num(get(h4_91878, NM(93), SITE(154424)))); })), listed({listed({add(t0_91880, Value(0.5)), TX(2707), TX(15041)})}), Value(array()), Value(function(w17158, "at", 1, {w_91876, k_91879, t0_91880, Value(a2_91877), P14_91875, h4_91878}, 0))});
}
// function 149183
Value w17215(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150424
Value w17387(const Call& c) { (void)c;   const Value f3_92514 = c.fn->held_()[0];  Value p2_92515 = c[0]; 
return ({ const Value t239520 = p2_92515; ({ const Value t239521[] = {TX(1375), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_92514)))), glue({TX(14865), Value((1.0 - num(f3_92514))), TX(74)})}; invoke(t239520, NM(93), SITE(156476), t239521, uint32_t(5)); }); });
}
// pushed2 150961
Value w17496(const Call& c) { (void)c;     Value G14_92805 = c[0]; 
return get(G14_92805, NM(1140), SITE(157184));
}
// function 152912
Value w17740(const Call& c) { Globals& G = *now_; (void)c;   const double y_93781 = num(c.fn->held_()[0]); const Value q2_93780 = c.fn->held_()[1];  Value p2_93784 = c[0]; 
(void)({ const Value t242854 = p2_93784; ({ const Value t242855[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_4821, Value(0.3)}; invoke(t242854, NM(280), SITE(159155), t242855, uint32_t(5)); }); });
(void)({ const Value t242856 = p2_93784; ({ const Value t242857[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_93781 + 60.0) / num(get(q2_93780, NM(97), SITE(159156))))), TX(15458), Value(0.0)}; invoke(t242856, NM(97), SITE(159157), t242857, uint32_t(6)); }); });
(void)({ const Value t242858 = p2_93784; ({ const Value t242859[] = {TX(15459), TX(14596)}; invoke(t242858, NM(755), SITE(159158), t242859, uint32_t(2)); }); });
(void)({ const Value t242860 = p2_93784; ({ const Value t242861[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15460), G.INK18_4814, Value(0.02)}; invoke(t242860, NM(586), SITE(159159), t242861, uint32_t(7)); }); });
(void)({ const Value t242862 = p2_93784; ({ const Value t242863[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15461), Value(0.0)}; invoke(t242862, NM(80), SITE(159160), t242863, uint32_t(5)); }); });
(void)({ const Value t242864 = p2_93784; ({ const Value t242865[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t242864, NM(280), SITE(159161), t242865, uint32_t(5)); }); });
(void)({ const Value t242866 = get(p2_93784, NM(0), SITE(159162)); invoke(t242866, NM(132), SITE(159163), nullptr, uint32_t(0)); });
(void)({ const Value t242867 = get(p2_93784, NM(0), SITE(159164)); ({ const Value t242868[] = {Value((-1.0)), Value((-0.05))}; invoke(t242867, NM(139), SITE(159165), t242868, uint32_t(2)); }); });
(void)({ const Value t242869 = get(p2_93784, NM(0), SITE(159166)); ({ const Value t242870[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t242869, NM(334), SITE(159167), t242870, uint32_t(6)); }); });
(void)({ const Value t242871 = get(p2_93784, NM(0), SITE(159168)); ({ const Value t242872[] = {Value(0.16), Value(0.52)}; invoke(t242871, NM(138), SITE(159169), t242872, uint32_t(2)); }); });
(void)({ const Value t242873 = get(p2_93784, NM(0), SITE(159170)); ({ const Value t242874[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t242873, NM(334), SITE(159171), t242874, uint32_t(6)); }); });
(void)({ const Value t242875 = get(p2_93784, NM(0), SITE(159172)); ({ const Value t242876[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t242875, NM(334), SITE(159173), t242876, uint32_t(6)); }); });
(void)({ const Value t242877 = get(p2_93784, NM(0), SITE(159174)); invoke(t242877, NM(137), SITE(159175), nullptr, uint32_t(0)); });
(void)({ Value t242881 = get(p2_93784, NM(0), SITE(159177)); ({ const Value t242880 = ({ const Value t242878 = p2_93784; ({ const Value t242879[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15462)}), listed({Value(0.32), TX(15463)}), listed({Value(0.55), TX(15464)}), listed({Value(1.0), TX(15465)})}; invoke(t242878, NM(192), SITE(159176), t242879, uint32_t(8)); }); }); set(t242881, NM(49), t242880, SITE(159178)); t242880; }); });
(void)({ const Value t242882 = get(p2_93784, NM(0), SITE(159179)); invoke(t242882, NM(134), SITE(159180), nullptr, uint32_t(0)); });
(void)({ const Value t242883 = p2_93784; ({ const Value t242884[] = {Value(1.0), Value(0.02)}; invoke(t242883, NM(196), SITE(159181), t242884, uint32_t(2)); }); });
return undefined;
}
// function 152977
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value p_93834 = c[0]; 
(void)({ const Value t242969 = p_93834; ({ const Value t242970[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4813, G.INK18_4814, Value(0.0052)}; invoke(t242969, NM(146), SITE(159241), t242970, uint32_t(7)); }); });
(void)({ const Value t242971 = p_93834; ({ const Value t242972[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4813, TX(2515), Value(0.003)}; invoke(t242971, NM(146), SITE(159242), t242972, uint32_t(7)); }); });
(void)({ const Value t242973 = p_93834; ({ const Value t242974[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(13028), Value(0.005)}; invoke(t242973, NM(156), SITE(159243), t242974, uint32_t(3)); }); });
return undefined;
}
// busy 153235
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(601), SITE(159378))) && ({ Value t243258 = get(self, NM(93), SITE(159379)); less(t243258, get(get(self, NM(601), SITE(159380)), NM(82), SITE(159381)), 0); })));
}
// function 153821
Value w17879(const Call& c) { (void)c;   const Value on13_94285 = c.fn->held_()[0];  Value p2_94311 = c[0]; 
(void)({ const Value t244179 = p2_94311; ({ const Value t244180[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15234), Value(0.0)}; invoke(t244179, NM(97), SITE(160042), t244180, uint32_t(6)); }); });
if (less(on13_94285, Value(0.02), 1)) {
(void)({ const Value t244181 = p2_94311; ({ const Value t244182[] = {on13_94285, Value(function(w17880, "", 1, {}, 2))}; invoke(t244181, NM(952), SITE(160043), t244182, uint32_t(2)); }); });
}
return undefined;
}
// smoke5 154015
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value p_94426 = c[0]; Value t_94427 = c[1]; Value a2_94428 = c[2]; Value y_94429 = c[3]; Value n3_94430 = c[4]; Value rate_94431 = c[5]; Value size2_94432 = c[6]; Value col_94433 = c[7]; Value al_94434 = c[8]; Value t244368 = c[9]; if (t244368.undef()) t244368 = Value(0.4); Value way2_94435 = t244368; Value t244369 = c[10]; if (t244369.undef()) t244369 = Value(0.5); Value up6_94436 = t244369; Value t244370 = c[11]; if (t244370.undef()) t244370 = Value(3.0); Value seed2_94437 = t244370; 
return ({ const Value t244371[] = {p_94426, a2_94428, y_94429, Value(function(w17904, "", 2, {n3_94430, t_94427, rate_94431, seed2_94437, way2_94435, up6_94436, size2_94432, col_94433, al_94434}, 2))}; call(G.px2_4769, undefined, t244371, uint32_t(4)); });
}
// function 154015
Value w17904(const Call& c) { (void)c;   const Value n3_94430 = c.fn->held_()[0]; const Value t_94427 = c.fn->held_()[1]; const Value rate_94431 = c.fn->held_()[2]; const Value seed2_94437 = c.fn->held_()[3]; const Value way2_94435 = c.fn->held_()[4]; const Value up6_94436 = c.fn->held_()[5]; const Value size2_94432 = c.fn->held_()[6]; const Value col_94433 = c.fn->held_()[7]; const Value al_94434 = c.fn->held_()[8];  Value x_94438 = c[0]; Value k_94439 = c[1]; 
{ double i_94440 = 0.0;
for (; less(Value(i_94440), n3_94430, 0); (i_94440 = (i_94440 + 1.0))) {
{
const Value t244373 = listOf(f46(t_94427, rate_94431, Value(i_94440), seed2_94437)); Value u_94441 = element(t244373, 0.0); Value r_94442 = element(t244373, 1.0);
(void)({ double t244377 = (({ double t244375 = (num(way2_94435) * num(u_94441)); (t244375 + (0.12 * (num(({ const Value t244374[] = {Value(1.0)}; call(r_94442, undefined, t244374, uint32_t(1)); })) - 0.5))); }) * num(k_94439)); double t244378 = ((-(num(up6_94436) * num(u_94441))) * num(k_94439)); double t244379 = ((num(size2_94432) * num(add(Value(0.35), u_94441))) * num(k_94439)); double t244380 = ({ double t244376 = (num(al_94434) * Jmin(1.0, (num(u_94441) * 6.0))); (t244376 * (1.0 - num(u_94441))); }); f52(x_94438, Value(t244377), Value(t244378), t244379, col_94433, Value(t244380), Value(i_94440)); });
}
} }
return undefined;
}
// function 154295
Value w17940(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const double hit2_94604 = num(c.fn->held_()[1]); const Value on13_94603 = c.fn->held_()[2];  Value p3_94607 = c[0]; 
(void)({ const Value t244822 = p3_94607; ({ const Value t244823[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15702), G.INK21_4886, Value(0.01)}; invoke(t244822, NM(97), SITE(160337), t244823, uint32_t(7)); }); });
(void)({ const Value t244824 = p3_94607; ({ const Value t244825[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15661), Value(0.0)}; invoke(t244824, NM(97), SITE(160338), t244825, uint32_t(6)); }); });
(void)({ const Value t244826 = p3_94607; ({ const Value t244827[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_94602 ? TX(15703) : TX(15695)), Value(0.0)}; invoke(t244826, NM(80), SITE(160339), t244827, uint32_t(5)); }); });
(void)({ const Value t244828 = p3_94607; ({ const Value t244829[] = {Value(0.0), Value((hit2_94604 * (-0.008))), Value(function(w17941, "", 1, {Value(dead2_94602), on13_94603}, 2))}; invoke(t244828, NM(404), SITE(160340), t244829, uint32_t(3)); }); });
return undefined;
}
// live 154349
Value w17947(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94615 = c.fn->held_()[0];  Value p_94616 = c[0]; Value t_94617 = c[1]; 
double x_94618 = 5.8; double tail3_94619 = (x_94618 - (num(({ const Value t244869[] = {get(q2_94615, NM(815), SITE(160356))}; call(G.long2_4898, undefined, t244869, uint32_t(1)); })) / 2.0));
(void)({ const Value t244870[] = {p_94616, get(q2_94615, NM(815), SITE(160357)), Value(x_94618), Value(1.0), made(SHAPE(741), {Value(1.0)})}; call(G.auto_4900, undefined, t244870, uint32_t(5)); });
if ((!truthy(get(({ Value t244871 = G.ART_1119; element(t244871, get(get(q2_94615, NM(815), SITE(160358)), NM(78), SITE(160359))); }), NM(425), SITE(160360))) || !equal(get(get(q2_94615, NM(815), SITE(160361)), NM(78), SITE(160362)), Value(35.0)))) {
(void)({ const Value t244872[] = {p_94616, t_94617, Value((tail3_94619 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_4903, undefined, t244872, uint32_t(11)); });
}
double a2_94620 = Jmax(0.7, (tail3_94619 - 1.05));
(void)({ const Value t244873[] = {p_94616, t_94617, get(q2_94615, NM(1), SITE(160363)), listed({listed({Value(0.0), Value((a2_94620 - 1.4))}), listed({Value(1.3), Value(a2_94620)}), listed({Value(9.0), Value(a2_94620)})}), made(SHAPE(532), {(less(t_94617, Value(5.4), 0) ? TX(4075) : TX(452))})}; call(G.walk3_4897, undefined, t244873, uint32_t(5)); });
return undefined;
}
// school 154945
Value w18053(const Call& c) { (void)c;     Value q2_94874 = c[0]; 
return made(SHAPE(2520), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(15795), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13561), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(914), Value((-13.0)), Value(0.6)})}), Value(function(w18054, "back", 3, {}, 2)), Value(function(w18056, "live", 2, {}, 2))});
}
// function 156058
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value o_95424 = c[0]; 
if (!looseEqual(get(o_95424, NM(2373), SITE(162392)), null)) {
{
(void)({ const Value t247504 = o_95424; Value t247503 = get(t247504, NM(830), SITE(162393)); if (t247503.none()) { t247503 = get(o_95424, NM(2373), SITE(162395)); set(t247504, NM(830), t247503, SITE(162394)); } t247503; });
(void)eraseName(o_95424, NM(2373));
}
}
return ({ Obj* t247505 = object(2); copyInto(t247505, G.DISPLAY_4963); copyInto(t247505, o_95424); Value{t247505}; });
}
// mineNow 156100
Value w18318(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_4966, NM(78), SITE(162453)), Value(0.0), 0) && !truthy(get(G.S36_4966, NM(2158), SITE(162454)))) && !truthy(({ const Value t247552 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247553[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t247552, NM(8), SITE(162455), t247553, uint32_t(1)); }); })))) {
(void)({ Value t247556 = G.S36_4966; ({ const double t247555 = Jmax(0.0, num(({ const Value t247554[] = {get(G.S36_4966, NM(78), SITE(162456))}; call(G.bodyOf_158, undefined, t247554, uint32_t(1)); }))); set(t247556, NM(78), Value(t247555), SITE(162457)); t247555; }); });
}
(void)call(G.dress6_4977, undefined, nullptr, uint32_t(0));
return get(G.S36_4966, NM(78), SITE(162458));
}
// burnHow 156163
Value w18320(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247561 = get(get(G.S36_4966, NM(898), SITE(162464)), NM(895), SITE(162465)); truthy(t247561) ? t247561 : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_4966, NM(78), SITE(162463)), Value(22.0)) ? TX(16137) : (truthy(({ const Value t247558 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t247559[] = {({ const Value t247560[] = {get(G.S36_4966, NM(78), SITE(162461))}; call(G.bodyOf_158, undefined, t247560, uint32_t(1)); })}; invoke(t247558, NM(241), SITE(162462), t247559, uint32_t(1)); }); })) ? TX(16138) : TX(16139))));
}
// function 156360
Value w18341(const Call& c) { (void)c;     Value q2_95466 = c[0]; 
return Value(equal(element(q2_95466, 0.0), Value(3.0)));
}
// handName 156741
Value w18362(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247918 = G.BIKE_5014; ({ const Value t247919[] = {get(G.S36_4966, NM(78), SITE(162778))}; invoke(t247918, NM(241), SITE(162779), t247919, uint32_t(1)); }); })) ? TX(16204) : (equal(get(G.S36_4966, NM(78), SITE(162777)), Value(1.0)) ? TX(16205) : (equal(get(G.S36_4966, NM(78), SITE(162776)), Value(15.0)) ? TX(16206) : TX(16207))));
}
// function 156903
Value w18392(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248024 = G.host3_4947; ({ const Value t248025[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t248024, NM(2174), SITE(162872), t248025, uint32_t(2)); }); });
}
// function 157205
Value w18446(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4966, NM(988), SITE(163077)), TX(2607)) && equal(get(G.S36_4966, NM(288), SITE(163078)), TX(2607))) && !truthy(G.sheet8_5089)) && !truthy(({ const Value t248225 = get(G.body2_4940, NM(43), SITE(163079)); ({ const Value t248226[] = {TX(49)}; invoke(t248225, NM(2207), SITE(163080), t248226, uint32_t(1)); }); }))));
}
// function 157626
Value w18557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95694 = c[0]; 
if (truthy(get(get(get(e_95694, NM(3299), SITE(163729)), NM(2224), SITE(163730)), NM(2235), SITE(163731)))) {
{
(void)({ Value t248927 = G.S36_4966; ({ const Value t248926 = get(get(get(e_95694, NM(3299), SITE(163732)), NM(2224), SITE(163733)), NM(2235), SITE(163734)); set(t248927, NM(2235), t248926, SITE(163735)); t248926; }); });
(void)({ const Value t248928 = G.store4_3934; ({ const Value t248929[] = {TX(16598), get(G.S36_4966, NM(2235), SITE(163736))}; invoke(t248928, NM(150), SITE(163737), t248929, uint32_t(2)); }); });
(void)f5411();
}
}
return undefined;
}
// here2 157888
Value w18609(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95732 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t249098 = G.focusOn_5142; !truthy(t249098) ? t249098 : ({ const Value t249096 = l_95732; ({ const Value t249097[] = {G.focusOn_5142}; invoke(t249096, NM(241), SITE(163878), t249097, uint32_t(1)); }); }); })) ? G.focusOn_5142 : null);
}
// function 157939
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t249160 = true; set(G.S36_4966, NM(1647), Value(t249160), SITE(163920)); t249160; });
(void)({ const Value t249161 = G.host3_4947; ({ const Value t249162[] = {TX(4526), made(SHAPE(55), {Value(0.0)})}; invoke(t249161, NM(2174), SITE(163921), t249162, uint32_t(2)); }); });
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w30, "townfolk.js:43 function"},
{(const void*)f130, "form.js:49 lit"},
{(const void*)w167, "germanyview.js:113 function"},
{(const void*)f189, "germanydom.js:38 modern"},
{(const void*)w305, "road.js:157 function"},
{(const void*)f363, "road.js:181 put5"},
{(const void*)f413, "roadfine.js:65 bone2"},
{(const void*)f469, "figure.js:151 put5"},
{(const void*)f470, "figure.js:151 caps"},
{(const void*)w508, "figure.js:192 banana"},
{(const void*)w547, "figure.js:197 wrench"},
{(const void*)w581, "figure.js:200 sack"},
{(const void*)w729, "roadstop.js:20 function"},
{(const void*)w788, "restplace.js:40 function"},
{(const void*)w806, "restplace.js:59 function"},
{(const void*)w943, "stationlocal.js:122 function"},
{(const void*)w1000, "stationlocal.js:159 function"},
{(const void*)w1008, "stationlocal.js:161 function"},
{(const void*)g1037, "stationwild.js:19 function"}, {(const void*)w1037, "stationwild.js:19 function"},
{(const void*)g1134, "stationwild.js:58 function"}, {(const void*)w1134, "stationwild.js:58 function"},
{(const void*)w1188, "stationrest.js:51 function"},
{(const void*)g1335, "stationmoon.js:19 function"}, {(const void*)w1335, "stationmoon.js:19 function"},
{(const void*)g1354, "stationmoon.js:28 function"}, {(const void*)w1354, "stationmoon.js:28 function"},
{(const void*)w1406, "stationway.js:57 function"},
{(const void*)w1460, "carforms.js:393 function"},
{(const void*)w1543, "carart.js:1296 function"},
{(const void*)f1561, "carart.js:1338 put5"},
{(const void*)w1745, "roadpaint.js:83 function"},
{(const void*)f1808, "clouds.js:257 deep4"},
{(const void*)w1830, "weatherview.js:22 function"},
{(const void*)f1870, "roadview.js:129 lightning"},
{(const void*)w1900, "roadview.js:317 function"},
{(const void*)f2013, "roadview.js:554 top2"},
{(const void*)f2034, "roadview.js:576 rail2"}, {(const void*)w2034, "roadview.js:576 rail2"},
{(const void*)w2353, "nevadaland.js:125 function"},
{(const void*)f2358, "nevadaland.js:127 r"}, {(const void*)w2358, "nevadaland.js:127 r"},
{(const void*)f2510, "africaview.js:145 trail"}, {(const void*)w2510, "africaview.js:145 trail"},
{(const void*)f2626, "asiaview.js:397 house3"},
{(const void*)f2672, "asiaplaces.js:122 rr2"}, {(const void*)w2672, "asiaplaces.js:122 rr2"},
{(const void*)f2675, "asiaplaces.js:128 railway"},
{(const void*)f2776, "floridaview.js:314 r"}, {(const void*)w2776, "floridaview.js:314 r"},
{(const void*)w2973, "mooncity.js:117 function"},
{(const void*)f3120, "moonlockview.js:66 roof"},
{(const void*)w3129, "moonlockview.js:89 function"},
{(const void*)f3196, "dreamview.js:86 glassdome"},
{(const void*)f3262, "japankit.js:182 r"},
{(const void*)w3349, "japantokyo.js:176 function"},
{(const void*)w3378, "japantokyo.js:223 function"},
{(const void*)f3474, "japanroad.js:24 run9"},
{(const void*)w3506, "mould.js:24 function"},
{(const void*)w3586, "form3.js:63 function"},
{(const void*)f3710, "houses.js:27 at11"}, {(const void*)w3710, "houses.js:27 at11"},
{(const void*)w3719, "houses.js:34 body"},
{(const void*)w3815, "skin.js:11 function"},
{(const void*)w3849, "skin.js:28 function"},
{(const void*)w3987, "solid.js:94 function"},
{(const void*)w4054, "traffic.js:153 front"},
{(const void*)f4062, "traffic.js:350 freight"},
{(const void*)w4268, "builder.js:90 function"},
{(const void*)w4334, "builder.js:51 function"},
{(const void*)f4451, "career.js:432 sponsorTick"},
{(const void*)w4471, "career.js:627 function"},
{(const void*)w4586, "career.js:848 function"},
{(const void*)w4591, "career.js:855 function"},
{(const void*)w4603, "shopcal.js:15 function"},
{(const void*)f4623, "shoprudy.js:30 at11"},
{(const void*)w4707, "shopunder.js:26 at"},
{(const void*)w4754, "shopollie.js:66 function"},
{(const void*)w4881, "shophome.js:57 function"},
{(const void*)f4929, "shopshed.js:10 v10"}, {(const void*)w4929, "shopshed.js:10 v10"},
{(const void*)w4971, "shopshed.js:145 function"},
{(const void*)f5012, "shopshed.js:214 cooks"}, {(const void*)w5012, "shopshed.js:214 cooks"},
{(const void*)w5020, "shopshed.js:219 fx"},
{(const void*)w5082, "shopshed.js:277 view"},
{(const void*)f5091, "shopshed.js:283 mostly"},
{(const void*)w5112, "shoppaint.js:12 at"},
{(const void*)f5113, "shoppaint.js:18 painter"},
{(const void*)f5123, "shoppaint.js:40 booth"},
{(const void*)w5212, "shopacts.js:131 at"},
{(const void*)w5234, "shopacts.js:176 function"},
{(const void*)f5263, "shopdeal.js:27 at11"},
{(const void*)w5264, "shopdeal.js:27 function"},
{(const void*)f5271, "shopdeal.js:72 haggle"},
{(const void*)w5290, "shopdeal.js:100 function"},
{(const void*)w5316, "shopbig.js:31 at"},
{(const void*)w5337, "shopbig.js:54 function"},
{(const void*)f5354, "tin.js:18 planOf"},
{(const void*)w5358, "lastweek.js:19 function"},
{(const void*)f5373, "main.js:87 sets"}, {(const void*)w5373, "main.js:87 sets"},
{(const void*)w5485, "report.js:42 function"},
{(const void*)w5598, "draw.js:56 end"},
{(const void*)w5638, "draw.js:159 function"},
{(const void*)w5742, "dials2.js:130 max"},
{(const void*)w5787, "dials2.js:248 max"},
{(const void*)w5819, "dials2.js:326 function"},
{(const void*)w5910, "dials.js:78 crackle"},
{(const void*)w5921, "dials.js:105 lamp"},
{(const void*)w6095, "dials.js:412 live"},
{(const void*)w6138, "sightnames.js:48 say"},
{(const void*)w6151, "leafwork.js:10 area"},
{(const void*)w6171, "form.js:38 lineTo"},
{(const void*)w6215, "water.js:84 near"},
{(const void*)w6396, "alpsview.js:61 function"},
{(const void*)w6544, "germanysights.js:141 regionAt"},
{(const void*)w6636, "germanyland.js:163 function"},
{(const void*)f6673, "germanylittles.js:12 q2"},
{(const void*)w6675, "germanylittles.js:18 kiosk"},
{(const void*)w6701, "germanylittles.js:69 reedstacks"},
{(const void*)w6709, "germanylittles.js:85 busker"},
{(const void*)w6730, "germanylittles.js:113 wolves"},
{(const void*)w6764, "road.js:244 slip"},
{(const void*)w6824, "roadhorn.js:59 do"},
{(const void*)w6995, "roadhand.js:118 function"},
{(const void*)w7021, "traffic.js:53 function"},
{(const void*)w7070, "figure.js:33 engine"},
{(const void*)w7118, "figure.js:82 head"},
{(const void*)w7121, "figure.js:85 fill"},
{(const void*)w7192, "fauna.js:116 M"},
{(const void*)w7210, "wildkin.js:92 function"},
{(const void*)g7339, "stationroom.js:58 hand"}, {(const void*)w7339, "stationroom.js:58 hand"},
{(const void*)w7343, "roadstop.js:11 laneZ"},
{(const void*)w7441, "stationlocal.js:34 picnic"},
{(const void*)w7461, "stationrest.js:30 function"},
{(const void*)w7590, "stationlife.js:45 function"},
{(const void*)w7600, "stationlife.js:61 flap"},
{(const void*)w7612, "stationlife.js:83 cop"},
{(const void*)w7658, "stationlife.js:136 play"},
{(const void*)w7691, "stationlife.js:174 function"},
{(const void*)w7733, "stationlife.js:216 pieces"},
{(const void*)w7793, "stationlife.js:256 flowers"},
{(const void*)w7985, "groundwork.js:28 ease1"},
{(const void*)w8007, "roadage.js:49 constructor"},
{(const void*)w8011, "roadage.js:53 things"},
{(const void*)w8096, "roadage.js:156 function"},
{(const void*)w8158, "cloudpaint.js:167 function"},
{(const void*)w8182, "clouds.js:92 function"},
{(const void*)w8243, "wild.js:15 when"},
{(const void*)w8269, "wild.js:68 trampoline"},
{(const void*)w8297, "wild.js:107 held"},
{(const void*)w8383, "weatherview.js:145 at"},
{(const void*)w8384, "weatherview.js:151 drops"},
{(const void*)w8458, "roadview.js:80 tan"},
{(const void*)w8585, "alpsvillage.js:16 function"},
{(const void*)w8648, "alpsland.js:24 function"},
{(const void*)f8656, "alpsland.js:34 at11"},
{(const void*)w8688, "alpsregions.js:32 species"},
{(const void*)w8760, "alps.js:21 snow"},
{(const void*)w8800, "nevadaview.js:20 neonText"},
{(const void*)w8816, "nevadaview.js:38 creosote"},
{(const void*)f9011, "nevadaland.js:144 r"}, {(const void*)w9011, "nevadaland.js:144 r"},
{(const void*)w9049, "nevadacanyon.js:10 dip"},
{(const void*)w9058, "nevadathird.js:4 night2"},
{(const void*)w9091, "nevadasights.js:22 function"},
{(const void*)w9179, "nevadasights.js:130 blimphall"},
{(const void*)w9200, "nevadasights.js:153 function"},
{(const void*)w9342, "nevadalittles.js:158 prairiedogs"},
{(const void*)w9344, "nevadalittles.js:161 balewagon"},
{(const void*)w9371, "nevadacity.js:7 people4"},
{(const void*)w9418, "nevadacity.js:101 function"},
{(const void*)f9473, "africaplants.js:20 h4"},
{(const void*)w9515, "africahouses.js:6 show"},
{(const void*)w9720, "africaview.js:152 room"},
{(const void*)w9883, "asiaview.js:68 function"},
{(const void*)w10005, "asiaplaces.js:9 region"},
{(const void*)w10079, "asiaplaces.js:210 villagemosque"},
{(const void*)w10097, "asiaplaces.js:235 function"},
{(const void*)w10258, "africa.js:32 capeGreen"},
{(const void*)w10344, "asiabazaar.js:40 function"},
{(const void*)w10445, "floridaview.js:28 sawgrass"},
{(const void*)w10452, "floridaview.js:31 liveoak"},
{(const void*)w10494, "floridaview.js:164 function"},
{(const void*)w10501, "floridaview.js:173 function"},
{(const void*)w10527, "floridaview.js:206 speedway"},
{(const void*)w10540, "floridaview.js:224 guardtower"},
{(const void*)w10711, "floridaplaces.js:206 function"},
{(const void*)w10990, "moonstamp.js:78 crystal"},
{(const void*)f11013, "moontown.js:36 r"},
{(const void*)w11057, "moontown.js:84 swing"},
{(const void*)w11306, "dreamview.js:97 blinker"},
{(const void*)f11327, "dreamview.js:120 L_"},
{(const void*)w11495, "japantokyo.js:152 function"},
{(const void*)w11529, "japansights.js:9 function"},
{(const void*)w11645, "japanlittles.js:30 mast3"},
{(const void*)w11668, "japanlittles.js:61 function"},
{(const void*)w11670, "japanlittles.js:62 function"},
{(const void*)w11805, "japan.js:21 knolls2"},
{(const void*)w11827, "japan.js:90 species"},
{(const void*)w11852, "stamps.js:15 breathe"},
{(const void*)w12015, "moon.js:32 hill"},
{(const void*)f12024, "moon.js:44 pt"}, {(const void*)w12024, "moon.js:44 pt"},
{(const void*)w12033, "moon.js:50 function"},
{(const void*)f12130, "moon.js:123 U2"},
{(const void*)w12178, "moon.js:146 function"},
{(const void*)w12189, "moon.js:149 o"},
{(const void*)w12231, "moon.js:184 function"},
{(const void*)w12259, "moon.js:223 function"},
{(const void*)w12317, "meet.js:1 arena"},
{(const void*)w12346, "loose.js:5 between3"},
{(const void*)w12389, "scene.js:40 zOf"},
{(const void*)w12469, "scene.js:114 function"},
{(const void*)f12486, "scene.js:137 P14"},
{(const void*)w12494, "scene.js:144 function"},
{(const void*)f12502, "scene.js:159 X"},
{(const void*)w12585, "sky.js:16 one7"},
{(const void*)w12730, "traffic.js:178 nose"},
{(const void*)w12733, "traffic.js:185 lid"},
{(const void*)w12749, "traffic.js:222 back"},
{(const void*)w12778, "traffic.js:267 first"},
{(const void*)w12851, "traffic.js:391 pair2"},
{(const void*)w12912, "traffic.js:492 over"},
{(const void*)f13123, "young.js:7 at11"},
{(const void*)w13188, "young.js:388 rear"},
{(const void*)w13224, "young.js:695 rear"},
{(const void*)w13232, "young.js:759 dash"},
{(const void*)w13288, "street.js:422 draw"},
{(const void*)w13294, "street.js:484 rear"},
{(const void*)w13448, "cars2.js:104 front"},
{(const void*)w13473, "cars2.js:327 draw"},
{(const void*)w13498, "groupc.js:99 front"},
{(const void*)f13541, "hoods.js:57 D9"},
{(const void*)w13624, "mirror.js:21 tidy"},
{(const void*)w13633, "mirror.js:29 one"},
{(const void*)w13746, "others.js:38 place"},
{(const void*)w13750, "others.js:43 function"},
{(const void*)w13883, "clocks.js:43 icon"},
{(const void*)w13886, "clocks.js:46 wedge"},
{(const void*)w13957, "clocks.js:286 function"},
{(const void*)f13975, "room.js:13 tan"},
{(const void*)w13988, "room.js:30 g"},
{(const void*)w14011, "room.js:48 function"},
{(const void*)w14012, "room.js:49 function"},
{(const void*)w14181, "shopthings.js:1 FIRES"},
{(const void*)w14373, "shopwrecks.js:75 function"},
{(const void*)w14411, "scene.js:87 function"},
{(const void*)w14450, "scene.js:156 apart3"},
{(const void*)w14453, "scene.js:160 next"},
{(const void*)f14554, "scene.js:589 T4"}, {(const void*)w14554, "scene.js:589 T4"},
{(const void*)w14623, "crash.js:120 blaze"},
{(const void*)w14762, "garage.js:62 function"},
{(const void*)w14783, "garage.js:90 refresh"},
{(const void*)w14862, "crowd.js:249 function"},
{(const void*)w15072, "surroundlife.js:187 function"},
{(const void*)w15224, "surround.js:136 function"},
{(const void*)w15450, "station.js:216 breeze"},
{(const void*)f15605, "stage.js:141 mouth"},
{(const void*)f15642, "venue.js:59 put5"},
{(const void*)w15717, "tour.js:68 settle"},
{(const void*)w15724, "tour.js:88 function"},
{(const void*)w15747, "tour.js:158 floor"},
{(const void*)w15833, "career.js:19 bell4"},
{(const void*)w15857, "career.js:160 him"},
{(const void*)w15871, "career.js:192 function"},
{(const void*)w15897, "career.js:229 own7"},
{(const void*)w15913, "career.js:279 hornAt"},
{(const void*)w16021, "career.js:462 function"},
{(const void*)w16083, "career.js:537 unhorn"},
{(const void*)w16086, "career.js:540 part"},
{(const void*)w16293, "career.js:942 function"},
{(const void*)w16438, "shopmarta.js:1 lifting"},
{(const void*)w16478, "shopmarta.js:39 function"},
{(const void*)w16502, "shopway.js:21 constructor"},
{(const void*)w16524, "shopollie.js:1 cat"},
{(const void*)w16565, "shopollie.js:30 stove"},
{(const void*)w16593, "shopollie.js:85 stands3"},
{(const void*)w16616, "shopollie.js:106 function"},
{(const void*)w16661, "shopollie.js:177 function"},
{(const void*)w16754, "shopdrive.js:6 function"},
{(const void*)w16885, "shophome.js:130 function"},
{(const void*)w17039, "shopshed.js:160 dropped"},
{(const void*)w17044, "shopshed.js:177 function"},
{(const void*)w17157, "shoplife.js:35 function"},
{(const void*)w17215, "shoplife.js:55 function"},
{(const void*)w17387, "shop.js:96 function"},
{(const void*)w17496, "shopdeal.js:81 pushed2"},
{(const void*)w17740, "firstevening.js:154 function"},
{(const void*)w17750, "firstevening.js:167 function"},
{(const void*)w17801, "tin.js:42 busy"},
{(const void*)w17879, "lastweek.js:68 function"},
{(const void*)w17903, "weekcard.js:30 smoke5"},
{(const void*)w17904, "weekcard.js:30 function"},
{(const void*)w17940, "weekcard.js:81 function"},
{(const void*)w17947, "weekcard.js:88 live"},
{(const void*)w18053, "weekcard.js:156 school"},
{(const void*)w18309, "main.js:33 function"},
{(const void*)w18318, "main.js:51 mineNow"},
{(const void*)w18320, "main.js:73 burnHow"},
{(const void*)w18341, "main.js:121 function"},
{(const void*)w18362, "main.js:210 handName"},
{(const void*)w18392, "main.js:231 function"},
{(const void*)w18446, "main.js:279 function"},
{(const void*)w18557, "main.js:377 function"},
{(const void*)w18609, "main.js:422 here2"},
{(const void*)w18637, "main.js:429 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
