#include "game.hpp"
// townPieces 7347
Value f29(Value K_6388) { 
const Value t266 = K_6388; needObject(t266); Value X02_6389 = get(t266, NM(88), SITE(197)); Value X12_6390 = get(t266, NM(89), SITE(198)); Value w_6391 = get(t266, NM(90), SITE(199)); Value here3_6392 = get(t266, NM(91), SITE(200)); Value q2_6393 = made(SHAPE(6), {get(get(K_6388, NM(92), SITE(201)), NM(93), SITE(202)), ({ const Value t267 = get(here3_6392, NM(69), SITE(203)); truthy(t267) ? t267 : Value(0.0); }), get(here3_6392, NM(70), SITE(204))});
return (truthy(get(K_6388, NM(95), SITE(208))) ? Value(array()) : ({ const Value t270 = ({ double t268 = (num(X02_6389) - 2.0); Value t269 = add(X12_6390, Value(2.0)); f22(w_6391, Value(t268), t269, get(get(K_6388, NM(92), SITE(205)), NM(94), SITE(206)), q2_6393); }); ({ const Value t271[] = {Value(function(w30, "", 1, {K_6388, w_6391, q2_6393}, 2))}; invoke(t270, NM(41), SITE(207), t271, uint32_t(1)); }); }));
}
// poolsIn 7353
Value f32(Value w_6395, double a2_6396, Value b_6397) { Globals& G = *now_; 
Value out7_6398 = Value(array()); double G14_6399 = 11.0;
if (truthy(({ const bool t278 = equal(get(get(w_6395, NM(62), SITE(219)), NM(1), SITE(220)), TX(40)); t278 ? Value(t278) : get(w_6395, NM(63), SITE(221)); }))) {
return out7_6398;
}
{ Box* i_6400 = box(Value(std::floor((a2_6396 / G14_6399))));
for (bool t279 = false;; t279 = true) { if (t279) { i_6400 = box(i_6400->v); (i_6400->v = Value((num(i_6400->v) + 1.0)));
 } if (!({ Value t280 = i_6400->v; less(t280, Value(std::ceil((num(b_6397) / G14_6399))), 2); })) break;
{
double X_6401 = (num(i_6400->v) * G14_6399); Value c2_6402 = ({ const Value t281 = w_6395; ({ const Value t282[] = {Value(X_6401)}; invoke(t281, NM(64), SITE(222), t282, uint32_t(1)); }); });
if ((!truthy(({ Value t284; t284 = ({ const Value t285 = get(c2_6402, NM(65), SITE(223)); if (t285.none()) goto L283; get(t285, NM(66), SITE(224)); }); L283: t284; })) || (X_6401 < 0.0))) {
continue;
}
Value T4_6403 = ({ const Value t286[] = {c2_6402}; call(G.townOf_213, undefined, t286, uint32_t(1)); });
if (truthy(({ const Value t287 = T4_6403; !truthy(t287) ? t287 : Value((less(Value(X_6401), add(get(T4_6403, NM(81), SITE(225)), Value(8.0)), 0) || (X_6401 > (num(get(T4_6403, NM(82), SITE(226))) - 8.0)))); }))) {
continue;
}
Value g_6404 = ({ const Value t288[] = {w_6395, Value(X_6401)}; call(G.glowOf_209, undefined, t288, uint32_t(2)); }); Value S37_6405 = ({ const Value t289 = w_6395; ({ const Value t290[] = {Value(X_6401)}; invoke(t289, NM(87), SITE(227), t290, uint32_t(1)); }); });
for (Walk t291(listed({Value((-1.0)), Value(1.0)})); t291.next();) { Value side7_6406 = t291.now();
{

if (({ Value t292 = f33(0.0, w_6395, side7_6406, i_6400); less(t292, Value((0.35 + (0.6 * num(g_6404)))), 1); })) {
continue;
}
double kerb2_6408 = (less(side7_6406, Value(0.0), 0) ? (num(({ const Value t293[] = {S37_6405}; call(G.farOf_43, undefined, t293, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t294[] = {S37_6405}; call(G.nearOf_42, undefined, t294, uint32_t(1)); }))));
(void)({ const Value t295 = out7_6398; ({ const Value t296[] = {made(SHAPE(7), {Value((X_6401 + ((G14_6399 * (num(f33(1.0, w_6395, side7_6406, i_6400)) - 0.5)) * 0.7))), Value((num(side7_6406) * ((kerb2_6408 + 5.2) + (2.6 * num(f33(2.0, w_6395, side7_6406, i_6400)))))), Value((6.0 + (5.0 * num(f33(3.0, w_6395, side7_6406, i_6400))))), Value((5.4 + (3.0 * num(f33(4.0, w_6395, side7_6406, i_6400))))), ((less(g_6404, Value(1.0), 3) && less(f33(5.0, w_6395, side7_6406, i_6400), Value(0.55), 0)) ? ({ Value t297 = G.NEON_214; element(t297, double(i32((num(f33(6.0, w_6395, side7_6406, i_6400)) * 6.0)) | i32(0.0))); }) : ({ Value t298 = G.WARM2_215; element(t298, double(i32((num(f33(6.0, w_6395, side7_6406, i_6400)) * 3.0)) | i32(0.0))); })), Value(({ double t299 = (0.3 + (0.3 * num(f33(7.0, w_6395, side7_6406, i_6400)))); (t299 * (0.4 + (0.6 * num(g_6404)))); }))})}; invoke(t295, NM(5), SITE(228), t296, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6400->v), 2.0) == 0.0)) {
(void)({ const Value t300 = out7_6398; ({ const Value t301[] = {made(SHAPE(7), {Value(X_6401), Value(((({ Value t304 = ({ const Value t302[] = {S37_6405}; call(G.nearOf_42, undefined, t302, uint32_t(1)); }); (num(t304) - num(({ const Value t303[] = {S37_6405}; call(G.farOf_43, undefined, t303, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t307 = ({ const Value t305[] = {S37_6405}; call(G.farOf_43, undefined, t305, uint32_t(1)); }); (num(t307) - num(({ const Value t306[] = {S37_6405}; call(G.nearOf_42, undefined, t306, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6404))))})}; invoke(t300, NM(5), SITE(229), t301, uint32_t(1)); }); });
}
}
} }
return out7_6398;
}
// function 14723
Value w241(const Call& c) { (void)c;   const double A3_8202 = num(c.fn->held_()[0]); const double G14_8198 = num(c.fn->held_()[1]);  Value q2_8211 = c[0]; 
return Value(((equal(get(q2_8211, NM(9), SITE(2400)), TX(97)) && less(Value(A3_8202), add(get(q2_8211, NM(81), SITE(2401)), Value(120.0)), 1)) && ((A3_8202 + G14_8198) < (num(get(q2_8211, NM(82), SITE(2402))) - 130.0))));
}
// kind3 16577
Value f314(Value j_8641, Box* JOURNEYS_8254, Box* seed2_8250) { 
Value n3_8642 = lengthOf(JOURNEYS_8254->v, SITE(2888)); double b_8643 = std::floor((num(j_8641) / num(n3_8642))); Value l_8644 = f312(b_8643, JOURNEYS_8254, seed2_8250); Value last3_8645 = ({ Value t4480 = f312((b_8643 - 1.0), JOURNEYS_8254, seed2_8250); element(t4480, (num(n3_8642) - 1.0)); });
if ((less(n3_8642, Value(2.0), 1) && equal(element(l_8644, 0.0), last3_8645))) {
(void)({ const Value t4481 = listed({element(l_8644, 1.0), element(l_8644, 0.0)}); const Value t4482 = listOf(t4481); ({ const Value t4483 = element(t4482, 0.0); put(l_8644, Value(0.0), t4483); t4483; }); ({ const Value t4484 = element(t4482, 1.0); put(l_8644, Value(1.0), t4484); t4484; }); t4481; });
}
return element(l_8644, (num(j_8641) - (b_8643 * num(n3_8642))));
}
// windAt 17110
Value f378(Value s2_8822, Value t_8823, Box* of2_8304, Box* seed2_8250, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value W6_8824 = f368(s2_8822, Value(function(w379, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double slow4_8825 = (0.75 + (0.55 * num(({ const Value t4750[] = {seed2_8250->v, Value(81.0), Value(({ double t4751 = (num(s2_8822) / 30000.0); (t4751 + (num(t_8823) * 0.4)); }))}; call(G.noise_30, undefined, t4750, uint32_t(3)); })))); double v_8826 = (num(W6_8824) * (slow4_8825 + (0.18 * num(({ const Value t4752[] = {seed2_8250->v, Value(82.0), Value((num(t_8823) * 220.0))}; call(G.noise_30, undefined, t4752, uint32_t(3)); }))))); double dir_8827 = ({ double t4755 = (250.0 * G.RAD2_514); (t4755 + (num(({ const Value t4753[] = {seed2_8250->v, Value(83.0), Value(({ double t4754 = (num(s2_8822) / 90000.0); (t4754 + (num(t_8823) * 0.12)); }))}; call(G.noise_30, undefined, t4753, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_8826)), Value(dir_8827), Value((num(W6_8824) * slow4_8825))});
}
Value w378(const Call& c) { (void)c; Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f378(c[0], c[1], of2_8304, seed2_8250, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); }
// function 18260
Value w444(const Call& c) { (void)c;   const Value c2_9317 = c.fn->held_()[0];  Value p_9334 = c[0]; Value i_9335 = c[1]; 
return ({ const Value t5877 = c2_9317; const Value t5878 = element(t5877, (truthy(i_9335) ? TX(87) : TX(88))); ({ const Value t5879[] = {element(p_9334, 0.0), element(p_9334, 1.0)}; call(t5878, t5877, t5879, uint32_t(2)); }); });
}
// disc 21973
Value f482(Value X_9686, Value Y_9687, Value R4_9688, Value col_9689, Value ink_9690, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597) { Globals& G = *now_; if (missing(ink_9690)) ink_9690 = Value(true); 
if (truthy(({ const Value t6682 = few_9616->v; !truthy(t6682) ? t6682 : Value(!truthy(ink_9690)); }))) {
return ({ ({ const Value t6683 = got_9617; ({ const Value t6684[] = {listed({listed({listed({X_9686, Y_9687})}), Value((2.0 * num(R4_9688))), col_9689, Value(false)})}; invoke(t6683, NM(5), SITE(4582), t6684, uint32_t(1)); }); }); undefined; });
}
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6685 = c2_9590; invoke(t6685, NM(132), SITE(4583), nullptr, uint32_t(0)); });
(void)({ const Value t6686 = c2_9590; ({ const Value t6687[] = {X_9686, Y_9687, R4_9688, Value(0.0), Value(G.TAU14_667)}; invoke(t6686, NM(146), SITE(4584), t6687, uint32_t(5)); }); });
(void)({ const Value t6688 = col_9689; set(c2_9590, NM(49), t6688, SITE(4585)); t6688; });
(void)({ const Value t6689 = c2_9590; invoke(t6689, NM(134), SITE(4586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6690 = ink_9690; !truthy(t6690) ? t6690 : Value(big3_9603); }))) {
{
(void)({ const Value t6691 = line8_9600; set(c2_9590, NM(131), t6691, SITE(4587)); t6691; });
(void)({ const double t6692 = (0.7 * w_9597); set(c2_9590, NM(135), Value(t6692), SITE(4588)); t6692; });
(void)({ const Value t6693 = c2_9590; invoke(t6693, NM(136), SITE(4589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w482(const Call& c) { (void)c; Box* few_9616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9617 = c.fn->held_()[1]; const Value c2_9590 = c.fn->held_()[2]; const bool big3_9603 = truthy(c.fn->held_()[3]); const Value line8_9600 = c.fn->held_()[4]; const double w_9597 = num(c.fn->held_()[5]); return Value(f482(c[0], c[1], c[2], c[3], c[4], few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597)); }
// hammer 22466
Value w546(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7170 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.2))})}); f495(t7170, 0.03, ({ const Value t7169[] = {TX(375)}; call(tint4_9742, undefined, t7169, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7172 = listed({listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.23))}), listed({add(x_9750, Value(0.22)), add(y_9751, Value(0.14))})}); f495(t7172, 0.07, ({ const Value t7171[] = {TX(69)}; call(tint4_9742, undefined, t7171, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// accordion 22518
Value w560(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
Value a2_9797 = listed({add(element(S37_9747, 0.0), Value(0.06)), Value((num(element(S37_9747, 1.0)) - 0.44))}); Value W6_9798 = ({ const Value t7236[] = {Value(0.18), Value(({ Value t7237 = element(L2_9738, 0.0); (num(t7237) - num(element(a2_9797, 0.0))); }))}; call(G.max2_671, undefined, t7236, uint32_t(2)); });
{ double i_9799 = 0.0;
for (; (i_9799 < 5.0); (i_9799 = (i_9799 + 1.0))) {
(void)({ Value t7242 = ({ Value t7240 = add(element(a2_9797, 0.0), Value(0.06)); add(t7240, Value((({ double t7239 = i_9799; (t7239 * (num(W6_9798) - 0.06)); }) / 5.0))); }); Value t7243 = add(element(a2_9797, 1.0), Value(0.02)); double t7244 = ((num(W6_9798) - 0.06) / 5.0); f494(t7242, t7243, t7244, 0.3, ({ const Value t7241[] = {(truthy(double(i32(i_9799) & i32(1.0))) ? TX(394) : TX(395))}; call(tint4_9742, undefined, t7241, uint32_t(1)); }), Value(false), area5_9745); });
} }
(void)({ Value t7246 = element(a2_9797, 0.0); Value t7247 = element(a2_9797, 1.0); f494(t7246, t7247, 0.08, 0.34, ({ const Value t7245[] = {TX(63)}; call(tint4_9742, undefined, t7245, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7249 = add(element(a2_9797, 0.0), W6_9798); Value t7250 = element(a2_9797, 1.0); f494(t7249, t7250, 0.08, 0.34, ({ const Value t7248[] = {TX(63)}; call(tint4_9742, undefined, t7248, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// function 23412
Value w620(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_9825 = c.fn->held_()[1]; const Value base9_9847 = c.fn->held_()[2]; const Value other2_9849 = c.fn->held_()[3]; const Value pat_9848 = c.fn->held_()[4]; const bool fine_9839 = truthy(c.fn->held_()[5]); const bool close3_9841 = truthy(c.fn->held_()[6]); const Value id_9836 = c.fn->held_()[7]; const Value given2_9846 = c.fn->held_()[8]; const Value suit2_9844 = c.fn->held_()[9]; const double drop2_9871 = num(c.fn->held_()[10]); const Value q2_9830 = c.fn->held_()[11]; const Value o_9829 = c.fn->held_()[12]; const double m3_9833 = num(c.fn->held_()[13]);   
return ({ const Value t8333[] = {c2_9824->v, glue({name_9825, TX(470), base9_9847, TX(470), other2_9849, TX(470), pat_9848, TX(470), Value(fine_9839), Value(close3_9841), TX(470), Value(Jmod(num(id_9836), 997.0)), TX(470), Value((truthy(given2_9846) ? 1.0 : 0.0)), (truthy(suit2_9844) ? TX(476) : TX(26)), TX(470), ({ const Value t8334 = Value(drop2_9871); ({ const Value t8335[] = {Value(2.0)}; invoke(t8334, NM(145), SITE(5413), t8335, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f618(Value(function(w621, "", 0, {base9_9847, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830, Value(fine_9839), suit2_9844, pat_9848, other2_9849, id_9836, o_9829, Value(drop2_9871), Value(close3_9841), Value(m3_9833)}, 2)), c2_9824)}; call(G.still3_708, undefined, t8333, uint32_t(4)); });
}
// F6 26443
Value f700(Value v_10903, Value a2_10904, Value css11_10878, Value I2_10893, Value T4_10871, Value n3_10883) { 
return ({ const Value t11698[] = {f698(v_10903, T4_10871, n3_10883), a2_10904}; call(css11_10878, undefined, t11698, uint32_t(2)); });
}
// function 27548
Value w787(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2];  Value K2_11376 = c[0]; Value B8_11377 = c[1]; 
return (truthy(get(look7_11344, NM(861), SITE(8024))) ? ({ const Value t12449 = look7_11344; ({ const Value t12450[] = {K2_11376, B8_11377, look7_11344, P14_11345, x_11374, Value(0.0)}; invoke(t12449, NM(861), SITE(8023), t12450, uint32_t(6)); }); }) : f813(B8_11377, look7_11344, P14_11345, x_11374, 0.0));
}
// function 28644
static Sleeper g926(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11771 = c[0]; 
const Value t14391 = listOf(({ const Value t14390[] = {S37_11771, TX(665), Value(2.0)}; call(G.group_920, undefined, t14390, uint32_t(3)); })); Value a2_11772 = element(t14391, 0.0); Value b_11773 = element(t14391, 1.0);
(void)(co_await Each{({ const Value t14392 = S37_11771; ({ const Value t14393[] = {({ const Value t14394 = a2_11772; ({ const Value t14395[] = {add(get(S37_11771, NM(0), SITE(9203)), Value(0.5)), get(S37_11771, NM(74), SITE(9204))}; invoke(t14394, NM(886), SITE(9205), t14395, uint32_t(2)); }); }), ({ const Value t14396 = b_11773; ({ const Value t14397[] = {Value((num(get(S37_11771, NM(0), SITE(9206))) - 0.5)), get(S37_11771, NM(74), SITE(9207))}; invoke(t14396, NM(886), SITE(9208), t14397, uint32_t(2)); }); })}; invoke(t14392, NM(232), SITE(9209), t14393, uint32_t(2)); }); })});
(void)({ const double t14398 = (-1.0); set(a2_11772, NM(85), Value(t14398), SITE(9210)); t14398; });
(void)({ const double t14399 = 1.0; set(b_11773, NM(85), Value(t14399), SITE(9211)); t14399; });
(void)(co_await Each{({ const Value t14400 = a2_11772; ({ const Value t14401[] = {TX(452), Value(2.0)}; invoke(t14400, NM(890), SITE(9212), t14401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14402[] = {S37_11771, a2_11772, b_11773, Value(14.0)}; call(G.chat_5348, undefined, t14402, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14403 = S37_11771; ({ const Value t14404[] = {({ const Value t14405 = a2_11772; ({ const Value t14406[] = {Value(1.0)}; invoke(t14405, NM(892), SITE(9213), t14406, uint32_t(1)); }); }), ({ const Value t14407 = b_11773; ({ const Value t14408[] = {Value((-1.0))}; invoke(t14407, NM(892), SITE(9214), t14408, uint32_t(1)); }); })}; invoke(t14403, NM(232), SITE(9215), t14404, uint32_t(2)); }); })});
co_return undefined;
}
Value w926(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g926(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28675
Value w936(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0]; const Value T4_11786 = c.fn->held_()[1];  Value i_11790 = c[0]; 
return ({ const Value t14516 = S37_11784; ({ const Value t14517[] = {element(T4_11786, 0.0), null, made(SHAPE(185), {({ Value t14518 = add(get(S37_11784, NM(0), SITE(9287)), Value(1.2)); add(t14518, Value((num(i_11790) * 0.3))); }), Value((num(get(S37_11784, NM(74), SITE(9288))) - 0.06))})}; invoke(t14516, NM(889), SITE(9289), t14517, uint32_t(3)); }); });
}
// function 28869
Value w971(const Call& c) { (void)c;   const Value S37_11854 = c.fn->held_()[0];  Value a2_11860 = c[0]; Value i_11861 = c[1]; 
return ({ const Value t14934 = a2_11860; ({ const Value t14935[] = {Value(({ Value t14936 = add(get(S37_11854, NM(0), SITE(9577)), Value(1.2)); (num(t14936) - (num(i_11861) * 0.8)); })), get(S37_11854, NM(74), SITE(9578))}; invoke(t14934, NM(886), SITE(9579), t14935, uint32_t(2)); }); });
}
// function 29604
Value w1072(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value i_12093 = c[0]; 
return ({ const Value t16610 = S37_12089; ({ const Value t16611[] = {TX(1116), null, made(SHAPE(173), {Value(({ double t16612 = (num(element(get(S37_12089, NM(288), SITE(10681)), 0.0)) - 1.0); (t16612 - (num(i_12093) * 0.8)); })), Value((num(get(S37_12089, NM(74), SITE(10682))) - 0.06)), Value((truthy(i_12093) ? 0.75 : 1.0))})}; invoke(t16610, NM(889), SITE(10683), t16611, uint32_t(3)); }); });
}
// function 30130
static Sleeper g1130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12213 = c[0]; 
Value D9_12214 = ({ const Value t17672[] = {S37_12213}; call(G.door_922, undefined, t17672, uint32_t(1)); }); Value g_12215 = ({ const Value t17673 = S37_12213; ({ const Value t17674[] = {TX(977), null, made(SHAPE(187), {Value((num(element(get(S37_12213, NM(288), SITE(11430)), 0.0)) - 3.0)), get(G.Z_938, NM(79), SITE(11431)), Value(1.15), Value(3.0)})}; invoke(t17673, NM(889), SITE(11432), t17674, uint32_t(3)); }); });
(void)({ const double t17675 = 1.0; set(g_12215, NM(85), Value(t17675), SITE(11433)); t17675; });
(void)({ const Value t17676 = S37_12213; ({ const Value t17677[] = {({ const Value t17678 = g_12215; ({ const Value t17679[] = {Value((num(D9_12214) - 2.2)), get(G.Z_938, NM(79), SITE(11434)), made(SHAPE(169), {Value(0.8)})}; invoke(t17678, NM(886), SITE(11435), t17679, uint32_t(3)); }); })}; invoke(t17676, NM(283), SITE(11436), t17677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17680 = S37_12213; ({ const Value t17681[] = {Value(6.0)}; invoke(t17680, NM(822), SITE(11437), t17681, uint32_t(1)); }); })});
Value a2_12216 = ({ const Value t17682 = S37_12213; ({ const Value t17683[] = {TX(665), TX(668)}; invoke(t17682, NM(888), SITE(11438), t17683, uint32_t(2)); }); });
(void)({ const Value t17684 = TX(606); set(a2_12216, NM(10), t17684, SITE(11439)); t17684; });
(void)(co_await Each{({ const Value t17685 = a2_12216; ({ const Value t17686[] = {D9_12214, get(G.Z_938, NM(79), SITE(11440))}; invoke(t17685, NM(886), SITE(11441), t17686, uint32_t(2)); }); })});
(void)({ const double t17687 = (-1.0); set(a2_12216, NM(85), Value(t17687), SITE(11442)); t17687; });
(void)(co_await Each{({ const Value t17688 = a2_12216; ({ const Value t17689[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(606)})}; invoke(t17688, NM(890), SITE(11443), t17689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17690 = S37_12213; ({ const Value t17691[] = {Value(function(w1131, "", 0, {g_12215}, 2)), Value(40.0)}; invoke(t17690, NM(903), SITE(11444), t17691, uint32_t(2)); }); })});
(void)({ const Value t17692 = S37_12213; ({ const Value t17693[] = {TX(977), Value((-8.0)), g_12215}; invoke(t17692, NM(870), SITE(11445), t17693, uint32_t(3)); }); });
(void)({ const Value t17694 = ({ 0.0; undefined; }); set(a2_12216, NM(10), t17694, SITE(11446)); t17694; });
(void)({ const Value t17695 = S37_12213; ({ const Value t17696[] = {TX(967), Value((-8.0)), a2_12216}; invoke(t17695, NM(870), SITE(11447), t17696, uint32_t(3)); }); });
(void)({ const Value t17697 = TX(931); set(a2_12216, NM(84), t17697, SITE(11448)); t17697; });
(void)(co_await Each{({ const Value t17698 = S37_12213; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(822), SITE(11449), t17699, uint32_t(1)); }); })});
if (truthy(get(get(S37_12213, NM(839), SITE(11450)), NM(392), SITE(11451)))) {
(void)({ const Value t17700 = S37_12213; ({ const Value t17701[] = {({ const Value t17702 = Value(function(w1132, "", 0, {a2_12216, D9_12214}, 0)); call(t17702, undefined, nullptr, uint32_t(0)); })}; invoke(t17700, NM(283), SITE(11452), t17701, uint32_t(1)); }); });
} else {
(void)({ const bool t17703 = true; set(a2_12216, NM(919), Value(t17703), SITE(11453)); t17703; });
}
(void)({ const Value t17704 = S37_12213; ({ const Value t17705[] = {TX(1117), Value((-12.0)), a2_12216}; invoke(t17704, NM(870), SITE(11454), t17705, uint32_t(3)); }); });
Value l_12217 = listed({({ const Value t17706 = S37_12213; ({ const Value t17707[] = {TX(665), TX(32)}; invoke(t17706, NM(888), SITE(11455), t17707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17708 = element(l_12217, 0.0); ({ const Value t17709[] = {add(D9_12214, Value(4.0)), get(G.Z_938, NM(79), SITE(11456))}; invoke(t17708, NM(886), SITE(11457), t17709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17710 = element(l_12217, 0.0); ({ const Value t17711[] = {TX(603), Value(4.0), made(SHAPE(198), {TX(46), Value((-1.0))})}; invoke(t17710, NM(890), SITE(11458), t17711, uint32_t(3)); }); })});
Value w_12218 = ({ const Value t17712 = S37_12213; ({ const Value t17713[] = {({ Obj* t17714 = object(6); copyInto(t17714, ({ const Value t17715 = S37_12213; ({ const Value t17716[] = {TX(653)}; invoke(t17715, NM(877), SITE(11459), t17716, uint32_t(1)); }); })); t17714->put(NM(102), TX(1135)); t17714->put(NM(103), TX(1136)); t17714->put(NM(115), Value(2.0)); t17714->put(NM(116), TX(1136)); t17714->put(NM(111), Value(1.0)); Value{t17714}; }), TX(35)}; invoke(t17712, NM(888), SITE(11460), t17713, uint32_t(2)); }); });
(void)({ const Value t17717 = TX(806); set(w_12218, NM(10), t17717, SITE(11461)); t17717; });
(void)(co_await Each{({ const Value t17718 = w_12218; ({ const Value t17719[] = {Value((num(get(g_12215, NM(0), SITE(11462))) - 2.4)), get(G.Z_938, NM(79), SITE(11463))}; invoke(t17718, NM(886), SITE(11464), t17719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17720 = w_12218; ({ const Value t17721[] = {TX(770), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17720, NM(890), SITE(11465), t17721, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17722 = w_12218; ({ const Value t17723[] = {TX(908), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17722, NM(890), SITE(11466), t17723, uint32_t(3)); }); })});
(void)({ const Value t17724 = S37_12213; ({ const Value t17725[] = {TX(1126), Value((-12.0)), g_12215}; invoke(t17724, NM(870), SITE(11467), t17725, uint32_t(3)); }); });
(void)({ const double t17726 = (-1.0); set(g_12215, NM(85), Value(t17726), SITE(11468)); t17726; });
(void)(co_await Each{({ const Value t17727 = S37_12213; ({ const Value t17728[] = {({ const Value t17729 = w_12218; ({ const Value t17730[] = {Value((num(element(get(S37_12213, NM(288), SITE(11469)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11470)), made(SHAPE(169), {Value(0.9)})}; invoke(t17729, NM(886), SITE(11471), t17730, uint32_t(3)); }); }), ({ const Value t17731 = Value(function(w1133, "", 0, {S37_12213, g_12215}, 0)); call(t17731, undefined, nullptr, uint32_t(0)); })}; invoke(t17727, NM(232), SITE(11472), t17728, uint32_t(2)); }); })});
(void)({ const bool t17733 = ({ const bool t17732 = true; set(w_12218, NM(896), Value(t17732), SITE(11473)); t17732; }); set(g_12215, NM(896), Value(t17733), SITE(11474)); t17733; });
(void)({ const bool t17734 = false; set(a2_12216, NM(919), Value(t17734), SITE(11475)); t17734; });
(void)({ const double t17735 = 0.0; set(a2_12216, NM(433), Value(t17735), SITE(11476)); t17735; });
(void)(co_await Each{({ const Value t17736 = a2_12216; ({ const Value t17737[] = {add(D9_12214, Value(0.6)), get(G.Z_938, NM(79), SITE(11477))}; invoke(t17736, NM(886), SITE(11478), t17737, uint32_t(2)); }); })});
(void)({ const Value t17738 = S37_12213; ({ const Value t17739[] = {TX(946), Value((-14.0)), a2_12216}; invoke(t17738, NM(870), SITE(11479), t17739, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17740 = S37_12213; ({ const Value t17741[] = {({ const Value t17742 = a2_12216; ({ const Value t17743[] = {TX(955), Value(3.0)}; invoke(t17742, NM(890), SITE(11480), t17743, uint32_t(2)); }); }), ({ const Value t17744 = element(l_12217, 0.0); ({ const Value t17745[] = {TX(797), Value(2.0)}; invoke(t17744, NM(890), SITE(11481), t17745, uint32_t(2)); }); })}; invoke(t17740, NM(232), SITE(11482), t17741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17746 = S37_12213; ({ const Value t17747[] = {({ const Value t17748 = a2_12216; ({ const Value t17749[] = {Value(1.0)}; invoke(t17748, NM(892), SITE(11483), t17749, uint32_t(1)); }); }), ({ const Value t17750 = element(l_12217, 0.0); ({ const Value t17751[] = {Value(1.0)}; invoke(t17750, NM(892), SITE(11484), t17751, uint32_t(1)); }); })}; invoke(t17746, NM(232), SITE(11485), t17747, uint32_t(2)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30146
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12216 = c.fn->held_()[0]; const Value D9_12214 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17753 = a2_12216; ({ const Value t17754[] = {add(D9_12214, Value(0.4)), Value(25.6), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t17753, NM(886), SITE(11487), t17754, uint32_t(3)); }); })});
(void)({ const double t17755 = (-1.0); set(a2_12216, NM(85), Value(t17755), SITE(11488)); t17755; });
(void)({ const Value t17757 = ({ const Value t17756 = TX(907); set(a2_12216, NM(433), t17756, SITE(11489)); t17756; }); set(a2_12216, NM(84), t17757, SITE(11490)); t17757; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30957
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12465 = c[0]; 
Value a2_12466 = ({ const Value t19334 = S37_12465; ({ const Value t19335[] = {({ const Value t19336 = S37_12465; ({ const Value t19337[] = {TX(653), TX(16)}; invoke(t19336, NM(887), SITE(12508), t19337, uint32_t(2)); }); }), TX(35)}; invoke(t19334, NM(888), SITE(12509), t19335, uint32_t(2)); }); }); Value b_12467 = ({ const Value t19338 = S37_12465; ({ const Value t19339[] = {TX(791), get(S37_12465, NM(0), SITE(12510)), get(S37_12465, NM(74), SITE(12511)), made(SHAPE(184), {Value(1.1)})}; invoke(t19338, NM(895), SITE(12512), t19339, uint32_t(4)); }); });
(void)({ const bool t19340 = true; set(b_12467, NM(919), Value(t19340), SITE(12513)); t19340; });
(void)({ const double t19341 = 0.8; set(a2_12466, NM(114), Value(t19341), SITE(12514)); t19341; });
(void)(co_await Each{({ const Value t19342 = a2_12466; ({ const Value t19343[] = {Value((num(get(S37_12465, NM(0), SITE(12515))) - 0.8)), get(S37_12465, NM(74), SITE(12516))}; invoke(t19342, NM(886), SITE(12517), t19343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19344 = a2_12466; ({ const Value t19345[] = {TX(166), Value(2.0)}; invoke(t19344, NM(890), SITE(12518), t19345, uint32_t(2)); }); })});
(void)({ const bool t19346 = false; set(b_12467, NM(919), Value(t19346), SITE(12519)); t19346; });
(void)({ const Value t19347 = S37_12465; ({ const Value t19348[] = {TX(964), Value((-20.0)), b_12467}; invoke(t19347, NM(870), SITE(12520), t19348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19349 = a2_12466; ({ const Value t19350[] = {TX(328), Value(3.0)}; invoke(t19349, NM(890), SITE(12521), t19350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19351 = a2_12466; ({ const Value t19352[] = {get(S37_12465, NM(0), SITE(12522)), get(S37_12465, NM(74), SITE(12523))}; invoke(t19351, NM(886), SITE(12524), t19352, uint32_t(2)); }); })});
(void)({ const double t19354 = ({ const double t19353 = 1.0; set(a2_12466, NM(113), Value(t19353), SITE(12525)); t19353; }); set(a2_12466, NM(112), Value(t19354), SITE(12526)); t19354; });
(void)(co_await Each{({ const Value t19355 = a2_12466; ({ const Value t19356[] = {TX(1130), ({ const Value t19357 = S37_12465; ({ const Value t19358[] = {Value(16.0), Value(28.0)}; invoke(t19357, NM(86), SITE(12527), t19358, uint32_t(2)); }); }), made(SHAPE(247), {Value(1.0)})}; invoke(t19355, NM(890), SITE(12528), t19356, uint32_t(3)); }); })});
(void)({ const Value t19359 = a2_12466; ({ const Value t19360[] = {TX(1190), Value((-20.0))}; invoke(t19359, NM(935), SITE(12529), t19360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19361 = a2_12466; ({ const Value t19362[] = {TX(1130), Value(8.0)}; invoke(t19361, NM(890), SITE(12530), t19362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19363 = a2_12466; ({ const Value t19364[] = {TX(689), Value(1.4)}; invoke(t19363, NM(890), SITE(12531), t19364, uint32_t(2)); }); })});
(void)({ const bool t19365 = true; set(b_12467, NM(896), Value(t19365), SITE(12532)); t19365; });
(void)(co_await Each{({ const Value t19366 = a2_12466; ({ const Value t19367[] = {Value((-1.0))}; invoke(t19366, NM(892), SITE(12533), t19367, uint32_t(1)); }); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31343
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12600 = c.fn->held_()[0]; const Value i_12601 = c.fn->held_()[1]; const Value l_12599 = c.fn->held_()[2]; const Value S37_12598 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20138 = a2_12600; ({ const Value t20139[] = {Value(({ double t20140 = (num(get(G.WC_898, NM(826), SITE(13033))) - 1.1); (t20140 - (num(i_12601) * 0.8)); })), Value(24.2), G.slow_932}; invoke(t20138, NM(886), SITE(13034), t20139, uint32_t(3)); }); })});
(void)({ const double t20141 = 1.0; set(a2_12600, NM(85), Value(t20141), SITE(13035)); t20141; });
while (truthy(({ const Value t20144 = ({ const Value t20142 = l_12599; ({ const Value t20143[] = {Value(0.0), i_12601}; invoke(t20142, NM(187), SITE(13036), t20143, uint32_t(2)); }); }); ({ const Value t20145[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t20144, NM(8), SITE(13037), t20145, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20146 = a2_12600; ({ const Value t20147[] = {({ const Value t20148 = S37_12598; ({ const Value t20149[] = {TX(47), TX(922), TX(46), TX(663)}; invoke(t20148, NM(887), SITE(13038), t20149, uint32_t(4)); }); }), ({ const Value t20150 = S37_12598; ({ const Value t20151[] = {Value(2.0), Value(4.0)}; invoke(t20150, NM(86), SITE(13039), t20151, uint32_t(2)); }); })}; invoke(t20146, NM(890), SITE(13040), t20147, uint32_t(2)); }); })});
}
if (truthy(i_12601)) {
(void)(co_await Each{({ const Value t20152 = a2_12600; ({ const Value t20153[] = {Value((num(get(G.WC_898, NM(826), SITE(13041))) - 1.1)), Value(24.2), G.slow_932}; invoke(t20152, NM(886), SITE(13042), t20153, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20154[] = {S37_12598, a2_12600, ({ const Value t20155 = S37_12598; ({ const Value t20156[] = {Value(9.0), Value(16.0)}; invoke(t20155, NM(86), SITE(13043), t20156, uint32_t(2)); }); })}; call(G.toilet_5337, undefined, t20154, uint32_t(3)); })});
(void)({ const bool t20157 = true; set(a2_12600, NM(825), Value(t20157), SITE(13044)); t20157; });
(void)(co_await Each{({ const Value t20158 = a2_12600; ({ const Value t20159[] = {({ Value t20160 = add(get(G.WC_898, NM(826), SITE(13045)), Value(1.4)); add(t20160, Value((num(i_12601) * 0.2))); }), Value(23.7), G.slow_932}; invoke(t20158, NM(886), SITE(13046), t20159, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20161 = a2_12600; ({ const Value t20162[] = {Value(1.0), G.slow_932}; invoke(t20161, NM(892), SITE(13047), t20162, uint32_t(2)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 33455
Value w1400(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13015 = c[0]; Value a2_13016 = c[1]; Value x_13017 = c[2]; Value z_13018 = c[3]; Value t22385 = c[4]; if (t22385.undef()) t22385 = Value(object()); const Value t22386 = t22385; needObject(t22386); Value t22387 = get(t22386, NM(497), SITE(14491)); if (t22387.undef()) t22387 = Value(false); Value still11_13019 = t22387; Value t22388 = get(t22386, NM(946), SITE(14492)); if (t22388.undef()) t22388 = Value(true); Value solid3_13020 = t22388; Value t22389 = get(t22386, NM(947), SITE(14493)); if (t22389.undef()) t22389 = Value(true); Value others_13021 = t22389; 
const Value t22391 = listOf(({ const Value t22390 = f1387(a2_13016); truthy(t22390) ? t22390 : listed({Value(0.2), Value(0.15)}); })); Value w_13022 = element(t22391, 0.0); Value d_13023 = element(t22391, 1.0);
if (truthy(solid3_13020)) {
{
for (Walk t22392(({ const Value t22393 = L2_13015; invoke(t22393, NM(948), SITE(14494), nullptr, uint32_t(0)); })); t22392.next();) { Value s2_13024 = t22392.now();
if ((({ Value t22396 = ({ const Value t22394[] = {Value((num(x_13017) - num(get(s2_13024, NM(0), SITE(14495)))))}; call(G.abs6_955, undefined, t22394, uint32_t(1)); }); less(t22396, ({ Value t22395 = get(s2_13024, NM(32), SITE(14496)); add(t22395, Value((num(w_13022) * 0.8))); }), 0); }) && ({ Value t22399 = ({ const Value t22397[] = {Value((num(z_13018) - num(get(s2_13024, NM(74), SITE(14497)))))}; call(G.abs6_955, undefined, t22397, uint32_t(1)); }); less(t22399, ({ Value t22398 = get(s2_13024, NM(755), SITE(14498)); add(t22398, Value((num(d_13023) * 0.8))); }), 0); }))) {
return s2_13024;
}
}
}
}
if (!truthy(others_13021)) {
return null;
}
for (Walk t22400(f1399(L2_13015)); t22400.next();) { Value b_13025 = t22400.now();
if ((((((!equal(get(b_13025, NM(100), SITE(14499)), a2_13016) && !truthy(({ const Value t22402 = still11_13019; !truthy(t22402) ? t22402 : Value(({ Value t22401 = get(get(b_13025, NM(100), SITE(14500)), NM(79), SITE(14501)); !equal(t22401, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13025, NM(100), SITE(14502)), NM(924), SITE(14503)), a2_13016)) && ({ Value t22403 = get(a2_13016, NM(924), SITE(14504)); !equal(t22403, get(b_13025, NM(100), SITE(14505))); })) && !truthy(({ const Value t22404[] = {a2_13016, get(b_13025, NM(100), SITE(14506))}; call(G.own3_967, undefined, t22404, uint32_t(2)); }))) && less(({ const Value t22405[] = {x_13017, z_13018, b_13025, get(get(b_13025, NM(100), SITE(14507)), NM(0), SITE(14508)), get(get(b_13025, NM(100), SITE(14509)), NM(74), SITE(14510)), ({ Value t22406 = add(w_13022, get(b_13025, NM(32), SITE(14511))); add(t22406, Value(G.AIR3_966)); }), ({ Value t22407 = add(d_13023, get(b_13025, NM(755), SITE(14512))); add(t22407, Value(G.AIR3_966)); })}; call(G.deep_968, undefined, t22405, uint32_t(7)); }), Value(1.0), 0))) {
return b_13025;
}
}
return null;
}
// clear 33523
bool f1404(Value px3_13084, Value pz_13085, double t_13086, Value near11_13061, Value a2_13047) { Globals& G = *now_; 
for (Walk t22522(near11_13061); t22522.next();) { Value n3_13087 = t22522.now();
{
if (truthy(element(n3_13087, 6.0))) {
{
double ex_13091 = ({ Value t22524 = ({ const Value t22523[] = {Value((num(px3_13084) - num(element(n3_13087, 0.0))))}; call(G.abs6_955, undefined, t22523, uint32_t(1)); }); (num(t22524) - num(element(n3_13087, 2.0))); }); double ez_13092 = ({ Value t22526 = ({ const Value t22525[] = {Value((num(pz_13085) - num(element(n3_13087, 1.0))))}; call(G.abs6_955, undefined, t22525, uint32_t(1)); }); (num(t22526) - num(element(n3_13087, 3.0))); });
if (((ex_13091 < 0.0) && (ez_13092 < 0.0))) {
{
if ((equal(element(n3_13087, 6.0), Value(2.0)) && ({ Value t22535 = ({ const Value t22527[] = {Value(ex_13091), Value(ez_13092)}; call(G.max7_957, undefined, t22527, uint32_t(2)); }); less(t22535, Value((num(({ const Value t22528[] = {Value(({ Value t22531 = ({ const Value t22529[] = {Value(({ Value t22530 = get(a2_13047, NM(0), SITE(14604)); (num(t22530) - num(element(n3_13087, 0.0))); }))}; call(G.abs6_955, undefined, t22529, uint32_t(1)); }); (num(t22531) - num(element(n3_13087, 2.0))); })), Value(({ Value t22534 = ({ const Value t22532[] = {Value(({ Value t22533 = get(a2_13047, NM(74), SITE(14605)); (num(t22533) - num(element(n3_13087, 1.0))); }))}; call(G.abs6_955, undefined, t22532, uint32_t(1)); }); (num(t22534) - num(element(n3_13087, 3.0))); }))}; call(G.max7_957, undefined, t22528, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13088 = ({ Value t22538 = element(n3_13087, 0.0); add(t22538, Value((truthy(element(n3_13087, 5.0)) ? ({ Value t22537 = element(element(n3_13087, 5.0), 0.0); (num(t22537) * num(({ const Value t22536[] = {Value(t_13086), Value(0.8)}; call(G.min7_956, undefined, t22536, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13089 = ({ Value t22541 = element(n3_13087, 1.0); add(t22541, Value((truthy(element(n3_13087, 5.0)) ? ({ Value t22540 = element(element(n3_13087, 5.0), 1.0); (num(t22540) * num(({ const Value t22539[] = {Value(t_13086), Value(0.8)}; call(G.min7_956, undefined, t22539, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13090 = ({ const Value t22542[] = {px3_13084, pz_13085, null, ox_13088, oz_13089, element(n3_13087, 2.0), element(n3_13087, 3.0)}; call(G.deep_968, undefined, t22542, uint32_t(7)); });
if ((less(q2_13090, Value(1.0), 0) && !(less(element(n3_13087, 4.0), Value(1.0), 0) && less(q2_13090, Value((num(element(n3_13087, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 34625
Value w1416(const Call& c) { (void)c;     Value e_13129 = c[0]; 
return ({ const Value t22675 = ({ const Value t22673 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13129))))); ({ const Value t22674[] = {Value(16.0)}; invoke(t22673, NM(954), SITE(14736), t22674, uint32_t(1)); }); }); ({ const Value t22676[] = {Value(2.0), TX(33)}; invoke(t22675, NM(955), SITE(14737), t22676, uint32_t(2)); }); });
}
// head5 35925
Value f1425(Value f3_13244, Value c2_13187, Value q2_13193, double turn4_13212, double bob_13206) { 
return f1424(Value(function(w1426, "", 0, {c2_13187, q2_13193, Value(turn4_13212), f3_13244}, 2)), c2_13187, bob_13206);
}
// function 41335
Value w1567(const Call& c) { (void)c;     Value h4_14346 = c[0]; 
return ({ const Value t25291[] = {h4_14346, Value(16.0)}; call(global(NM(1075), SITE(16682)), undefined, t25291, uint32_t(2)); });
}
// rays 44979
Value f1782(Value K_15932, Value H5_15933) { Globals& G = *now_; 
const Value t28538 = K_15932; needObject(t28538); Value c2_15934 = get(t28538, NM(99), SITE(18691)); Value L2_15935 = get(t28538, NM(190), SITE(18692)); Value box10_15936 = get(t28538, NM(204), SITE(18693)); Value right_15937 = get(t28538, NM(264), SITE(18694)); Value yh_15938 = get(t28538, NM(574), SITE(18695)); Value f3_15939 = get(t28538, NM(154), SITE(18696)); Value here3_15940 = get(t28538, NM(91), SITE(18697)); Value world_15941 = get(t28538, NM(90), SITE(18698)); Value st4_15942 = get(t28538, NM(92), SITE(18699)); Value s2_15943 = get(t28538, NM(81), SITE(18700)); Value a2_15944 = ({ Value t28540; t28540 = ({ const Value t28541 = get(H5_15933, NM(65), SITE(18701)); if (t28541.none()) goto L28539; get(t28541, NM(100), SITE(18702)); }); L28539: t28540; });
(void)({ const Value t28542 = null; set(H5_15933, NM(981), t28542, SITE(18703)); t28542; });
if ((!truthy(a2_15944) || !truthy(call(G.DOM7_1231, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15945 = ({ const Value t28543[] = {({ Value t28545 = ({ Value t28544 = get(a2_15944, NM(1152), SITE(18704)); add(t28544, get(a2_15944, NM(537), SITE(18705))); }); add(t28545, Value((0.6 * num(get(a2_15944, NM(1153), SITE(18706)))))); })}; call(G.clamp_25, undefined, t28543, uint32_t(1)); }); Value cl_15946 = get(here3_15940, NM(159), SITE(18707)); Value el2_15947 = get(L2_15935, NM(290), SITE(18708));
double on13_15948 = ({ double t28566 = ({ double t28563 = ({ double t28560 = ({ double t28558 = ({ double t28557 = ({ double t28555 = ({ double t28553 = ({ double t28552 = ({ Value t28548 = ({ const Value t28546[] = {cl_15946, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t28546, uint32_t(3)); }); (num(t28548) * (1.0 - num(({ const Value t28547[] = {cl_15946, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t28547, uint32_t(3)); })))); }); (t28552 * num(({ const Value t28549[] = {({ const Value t28550[] = {get(world_15941, NM(72), SITE(18709)), Value(881.0), Value(({ double t28551 = (num(get(st4_15942, NM(93), SITE(18710))) * 0.8); (t28551 + (num(s2_15943) / 40000.0)); }))}; call(G.noise_30, undefined, t28550, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t28549, uint32_t(3)); }))); }); Jmax(t28553, (num(lid6_15945) * 0.95)); }); (t28555 * num(({ const Value t28554[] = {el2_15947, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t28554, uint32_t(3)); }))); }); (t28557 * (1.0 - num(({ const Value t28556[] = {el2_15947, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t28556, uint32_t(3)); })))); }); (t28558 * (1.0 - num(get(L2_15935, NM(1154), SITE(18711))))); }); (t28560 * (1.0 - (0.75 * num(({ const Value t28559 = get(here3_15940, NM(69), SITE(18712)); truthy(t28559) ? t28559 : Value(0.0); }))))); }); (t28563 * (1.0 - num(({ const Value t28561[] = {({ const Value t28562 = get(here3_15940, NM(163), SITE(18713)); truthy(t28562) ? t28562 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t28561, uint32_t(3)); })))); }); (t28566 * (truthy(get(({ const Value t28565 = ({ Value t28564 = get(get(world_15941, NM(62), SITE(18714)), NM(365), SITE(18715)); element(t28564, get(here3_15940, NM(348), SITE(18716))); }); truthy(t28565) ? t28565 : Value(object()); }), NM(453), SITE(18717))) ? 0.6 : 1.0)); });
if (((on13_15948 < 0.02) || ((num(yh_15938) - num(get(box10_15936, NM(33), SITE(18718)))) < 20.0))) {
return undefined;
}
Value P14_15949 = ({ const Value t28567[] = {K_15932}; call(G.place2_1230, undefined, t28567, uint32_t(1)); });
if (less(get(P14_15949, NM(173), SITE(18719)), Value(0.0), 2)) {
return undefined;
}
double w_15950 = (num(right_15937) - num(get(box10_15936, NM(0), SITE(18720)))); double h4_15951 = (num(yh_15938) - num(get(box10_15936, NM(33), SITE(18721)))); double kx2_15952 = (G.GW_1222 / w_15950); double ky2_15953 = (G.GH_1223 / h4_15951); Value q2_15954 = ({ const Value t28569 = H5_15933; Value t28568 = get(t28569, NM(1155), SITE(18722)); if (!truthy(t28568)) { t28568 = made(SHAPE(308), {({ const Value t28570[] = {Value(({ double t28571 = G.GW_1222; (t28571 * G.GH_1223); }))}; construct(global(NM(485), SITE(18724)), t28570, uint32_t(1)); }), ({ const Value t28572[] = {Value(({ double t28573 = G.GW_1222; (t28573 * G.GH_1223); }))}; construct(global(NM(485), SITE(18725)), t28572, uint32_t(1)); }), ({ const Value t28574[] = {Value(({ double t28575 = G.GW_1222; (t28575 * G.GH_1223); }))}; construct(global(NM(485), SITE(18726)), t28574, uint32_t(1)); }), ({ const Value t28576[] = {Value(({ double t28577 = G.GW_1222; (t28577 * G.GH_1223); }))}; construct(global(NM(485), SITE(18727)), t28576, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28569, NM(1155), t28568, SITE(18723)); } t28568; });
if (!truthy(get(q2_15954, NM(642), SITE(18728)))) {
{
(void)({ const Value t28578 = ({ double t28582 = G.GW_1222; f1780(Value(t28582), Value(G.GH_1223), undefined, undefined); }); const Value t28579 = t28578; needObject(t28579); ({ const Value t28580 = get(t28579, NM(642), SITE(18729)); set(q2_15954, NM(642), t28580, SITE(18730)); t28580; }); ({ const Value t28581 = get(t28579, NM(192), SITE(18731)); set(q2_15954, NM(192), t28581, SITE(18732)); t28581; }); t28578; });
(void)({ const Value t28588 = ({ Value t28584; t28584 = ({ const Value t28585 = get(q2_15954, NM(192), SITE(18733)); const Value t28586 = get(t28585, NM(593), SITE(18734)); if (t28586.none()) goto L28583; ({ const Value t28587[] = {Value(G.GW_1222), Value(G.GH_1223)}; call(t28586, t28585, t28587, uint32_t(2)); }); }); L28583: t28584; }); set(q2_15954, NM(1156), t28588, SITE(18735)); t28588; });
(void)({ const Value t28589 = ({ double t28593 = G.PW_1224; f1780(Value(t28593), Value(G.PH_1225), undefined, undefined); }); const Value t28590 = t28589; needObject(t28590); ({ const Value t28591 = get(t28590, NM(642), SITE(18736)); set(q2_15954, NM(434), t28591, SITE(18737)); t28591; }); ({ const Value t28592 = get(t28590, NM(192), SITE(18738)); set(q2_15954, NM(1157), t28592, SITE(18739)); t28592; }); t28589; });
(void)({ const Value t28599 = ({ Value t28595; t28595 = ({ const Value t28596 = get(q2_15954, NM(1157), SITE(18740)); const Value t28597 = get(t28596, NM(593), SITE(18741)); if (t28597.none()) goto L28594; ({ const Value t28598[] = {Value(G.PW_1224), Value(G.PH_1225)}; call(t28597, t28596, t28598, uint32_t(2)); }); }); L28594: t28595; }); set(q2_15954, NM(1158), t28599, SITE(18742)); t28599; });
}
}
if (!truthy(({ Value t28601; t28601 = ({ const Value t28602 = get(q2_15954, NM(1156), SITE(18743)); if (t28602.none()) goto L28600; get(t28602, NM(594), SITE(18744)); }); L28600: t28601; }))) {
return undefined;
}
if (truthy(({ const bool t28605 = ({ double t28604 = ({ Value t28603 = get(H5_15933, NM(86), SITE(18745)); (num(t28603) - num(get(q2_15954, NM(86), SITE(18746)))); }); (t28604 >= G.EVERY3_1227); }); t28605 ? Value(t28605) : get(get(H5_15933, NM(1159), SITE(18747)), NM(916), SITE(18748)); }))) {
{
double dt_15956 = ({ Value t28606 = get(K_15932, NM(94), SITE(18749)); (num(t28606) - num(get(q2_15954, NM(94), SITE(18750)))); }); Value whole2_15957 = ({ const bool t28607 = (!((dt_15956 >= 0.0) && (dt_15956 < 4.0)) || (std::fabs((num(s2_15943) - num(get(q2_15954, NM(81), SITE(18751))))) > ((60.0 * dt_15956) + 200.0))); t28607 ? Value(t28607) : get(get(H5_15933, NM(1159), SITE(18752)), NM(916), SITE(18753)); }); double flow2_15958 = (truthy(whole2_15957) ? 1.0 : (1.0 - std::exp(((-dt_15956) / G.CALM2_1228))));
(void)({ const Value t28608 = get(K_15932, NM(94), SITE(18754)); set(q2_15954, NM(94), t28608, SITE(18755)); t28608; });
(void)({ const Value t28609 = s2_15943; set(q2_15954, NM(81), t28609, SITE(18756)); t28609; });
(void)({ const Value t28610 = listed({get(P14_15949, NM(76), SITE(18757)), get(P14_15949, NM(198), SITE(18758)), Value(h4_15951)}); set(q2_15954, NM(222), t28610, SITE(18759)); t28610; });
(void)({ const Value t28611 = get(H5_15933, NM(86), SITE(18760)); set(q2_15954, NM(86), t28611, SITE(18761)); t28611; });
const Value t28612 = q2_15954; needObject(t28612); Value T4_15959 = get(t28612, NM(798), SITE(18762)); Value B8_15960 = get(t28612, NM(766), SITE(18763)); Value R3_15961 = get(t28612, NM(65), SITE(18764)); Value S37_15962 = get(t28612, NM(616), SITE(18765));
(void)({ const Value t28613 = T4_15959; ({ const Value t28614[] = {Value(1.0)}; invoke(t28613, NM(134), SITE(18766), t28614, uint32_t(1)); }); });
for (Walk t28615(get(H5_15933, NM(1094), SITE(18767))); t28615.next();) { const Value t28616 = listOf(t28615.now()); Value e_15980 = element(t28616, 0.0); Value x_15981 = element(t28616, 1.0); Value y_15982 = element(t28616, 2.0); Value W6_15983 = element(t28616, 3.0); Value t_15984 = element(t28616, 4.0); Value al_15985 = element(t28616, 5.0);
{
Value m3_15986 = get(e_15980, NM(100), SITE(18768));
if (!truthy(m3_15986)) {
continue;
}
double i0_15987 = Jmax(0.0, std::ceil((((num(x_15981) - num(get(box10_15936, NM(0), SITE(18769)))) * kx2_15952) - 0.5))); double i1_15988 = ({ double t28618 = (G.GW_1222 - 1.0); Jmin(t28618, std::floor(((({ Value t28617 = add(x_15981, W6_15983); (num(t28617) - num(get(box10_15936, NM(0), SITE(18770)))); }) * kx2_15952) - 0.5))); }); double j0_15989 = Jmax(0.0, std::ceil((((num(y_15982) - num(get(box10_15936, NM(33), SITE(18771)))) * ky2_15953) - 0.5))); double j1_15990 = ({ double t28620 = (G.GH_1223 - 1.0); Jmin(t28620, std::floor(((({ Value t28619 = add(y_15982, t_15984); (num(t28619) - num(get(box10_15936, NM(33), SITE(18772)))); }) * ky2_15953) - 0.5))); }); double ax2_15991 = ((num(get(e_15980, NM(581), SITE(18773))) / num(W6_15983)) / kx2_15952); double ay2_15992 = ((num(get(e_15980, NM(1160), SITE(18774))) / num(t_15984)) / ky2_15953); double bx2_15993 = ((({ double t28621 = (num(add(get(box10_15936, NM(0), SITE(18775)), Value((0.5 / kx2_15952)))) - num(x_15981)); (t28621 * num(get(e_15980, NM(581), SITE(18776)))); }) / num(W6_15983)) - 0.5); double by2_15994 = ((({ double t28622 = (num(add(get(box10_15936, NM(33), SITE(18777)), Value((0.5 / ky2_15953)))) - num(y_15982)); (t28622 * num(get(e_15980, NM(1160), SITE(18778)))); }) / num(t_15984)) - 0.5); Value cw_15995 = get(e_15980, NM(581), SITE(18779)); double xe_15996 = (num(cw_15995) - 1.0); double ye_15997 = (num(get(e_15980, NM(1160), SITE(18780))) - 1.0);
{ double j_15998 = j0_15989;
for (; (j_15998 <= j1_15990); (j_15998 = (j_15998 + 1.0))) {
{
Value y__15999 = ({ const Value t28624[] = {Value((by2_15994 + (j_15998 * ay2_15992))), Value(0.0), Value(ye_15997)}; call(G.clamp_25, undefined, t28624, uint32_t(3)); }); double v_16000 = double(i32(num(y__15999)) | i32(0.0)); double fy2_16001 = (num(y__15999) - v_16000); double o_16002 = (v_16000 * num(cw_15995)); double o2_16003 = (Jmin(ye_15997, (v_16000 + 1.0)) * num(cw_15995));
{ double i_16004 = i0_15987;
for (; (i_16004 <= i1_15988); (i_16004 = (i_16004 + 1.0))) {
{
Value x__16005 = ({ const Value t28626[] = {Value((bx2_15993 + (i_16004 * ax2_15991))), Value(0.0), Value(xe_15996)}; call(G.clamp_25, undefined, t28626, uint32_t(3)); }); double u_16006 = double(i32(num(x__16005)) | i32(0.0)); double u2_16007 = Jmin(xe_15996, (u_16006 + 1.0)); double fx2_16008 = (num(x__16005) - u_16006); Value a3_16009 = element(m3_15986, ((o_16002 + u_16006) * 4.0)); Value b_16010 = element(m3_15986, ((o2_16003 + u_16006) * 4.0));
(void)({ const Value t28627 = T4_15959; const Value t28628 = Value(({ double t28632 = ({ double t28631 = j_15998; (t28631 * G.GW_1222); }); (t28632 + i_16004); })); const Value t28629 = element(t28627, t28628); const double t28630 = (num(t28629) * ({ double t28633 = (1.0 - (((num(add(a3_16009, Value(((num(element(m3_15986, ((o_16002 + u2_16007) * 4.0))) - num(a3_16009)) * fx2_16008)))) * (1.0 - fy2_16001)) / 255.0) * num(al_15985))); (t28633 - (((num(add(b_16010, Value(((num(element(m3_15986, ((o2_16003 + u2_16007) * 4.0))) - num(b_16010)) * fx2_16008)))) * fy2_16001) / 255.0) * num(al_15985))); })); put(t28627, t28628, Value(t28630)); t28630; });
}
} }
}
} }
}
}
Value Q_15963 = ({ const Value t28635 = q2_15954; Value t28634 = get(t28635, NM(1121), SITE(18781)); if (!truthy(t28634)) { t28634 = ({ const Value t28636[] = {Value(({ double t28637 = (G.GW_1222 + 1.0); (t28637 * (G.GH_1223 + 1.0)); }))}; construct(global(NM(485), SITE(18783)), t28636, uint32_t(1)); }); set(t28635, NM(1121), t28634, SITE(18782)); } t28634; }); double r__15964 = 11.0;
{ double j_16018 = 0.0;
for (; ({ double t28639 = j_16018; (t28639 < G.GH_1223); }); (j_16018 = (j_16018 + 1.0))) {
{
Value sum5_16019 = Value(0.0);
{ double i_16020 = 0.0;
for (; ({ double t28641 = i_16020; (t28641 < G.GW_1222); }); (i_16020 = (i_16020 + 1.0))) {
{
(void)(sum5_16019 = ({ Value t28644 = sum5_16019; add(t28644, element(T4_15959, ({ double t28643 = ({ double t28642 = j_16018; (t28642 * G.GW_1222); }); (t28643 + i_16020); }))); }));
(void)({ double t28651 = (({ double t28649 = ({ double t28648 = (j_16018 + 1.0); (t28648 * (G.GW_1222 + 1.0)); }); (t28649 + i_16020); }) + 1.0); ({ const Value t28650 = ({ Value t28647 = element(Q_15963, (({ double t28646 = ({ double t28645 = j_16018; (t28645 * (G.GW_1222 + 1.0)); }); (t28646 + i_16020); }) + 1.0)); add(t28647, sum5_16019); }); put(Q_15963, Value(t28651), t28650); t28650; }); });
}
} }
}
} }
double sx_15966 = (({ Value t28652 = get(P14_15949, NM(76), SITE(18784)); (num(t28652) - num(get(box10_15936, NM(0), SITE(18785)))); }) * kx2_15952); double sy_15967 = (({ Value t28653 = get(P14_15949, NM(198), SITE(18786)); (num(t28653) - num(get(box10_15936, NM(33), SITE(18787)))); }) * ky2_15953); double edge5_15968 = ({ double t28654 = G.GH_1223; (t28654 * (1.0 - Jmin(0.6, ((num(f3_15939) * 0.085) / h4_15951)))); }); double wide3_15969 = (G.GW_1222 * 0.42);
{ double j_16021 = 0.0;
for (; ({ double t28656 = j_16021; (t28656 < G.GH_1223); }); (j_16021 = (j_16021 + 1.0))) {
{ double i_16022 = 0.0;
for (; ({ double t28658 = i_16022; (t28658 < G.GW_1222); }); (i_16022 = (i_16022 + 1.0))) {
{
double d_16023 = (({ double t28659 = (i_16022 - sx_15966); Jhypot(t28659, ((j_16021 - sy_15967) * 1.2)); }) / wide3_15969);
(void)({ double t28675 = ({ double t28673 = ({ double t28672 = j_16021; (t28672 * G.GW_1222); }); (t28673 + i_16022); }); ({ const double t28674 = ((j_16021 > edge5_15968) ? 0.0 : (({ double t28671 = ({ Value t28668 = ({ const Value t28660[] = {element(T4_15959, ({ double t28662 = ({ double t28661 = j_16021; (t28661 * G.GW_1222); }); (t28662 + i_16022); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t28660, uint32_t(3)); }); (num(t28668) * num(({ const Value t28663[] = {Value(({ Value t28667 = element(T4_15959, ({ double t28665 = ({ double t28664 = j_16021; (t28664 * G.GW_1222); }); (t28665 + i_16022); })); (num(t28667) - ({ double t28666 = i_16022; f1783(t28666, j_16021, r__15964, Q_15963); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28663, uint32_t(3)); }))); }); (t28671 * num(({ const Value t28669[] = {Value((1.0 - ({ double t28670 = i_16022; f1783(t28670, j_16021, r__15964, Q_15963); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t28669, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16023) * d_16023) * 0.55)))))); put(B8_15960, Value(t28675), Value(t28674)); t28674; }); });
}
} }
} }
{ double n3_16024 = 0.0;
for (; (n3_16024 < 3.0); (n3_16024 = (n3_16024 + 1.0))) {
{
{ double j_16025 = 0.0;
for (; ({ double t28678 = j_16025; (t28678 < G.GH_1223); }); (j_16025 = (j_16025 + 1.0))) {
{
double o_16026 = ({ double t28679 = j_16025; (t28679 * G.GW_1222); });
Value a3_16027 = element(B8_15960, o_16026); Value b_16028 = a3_16027;
{ double i_16029 = 0.0;
for (; ({ double t28681 = i_16029; (t28681 < G.GW_1222); }); (i_16029 = (i_16029 + 1.0))) {
{
Value e_16030 = element(B8_15960, (o_16026 + (({ double t28682 = i_16029; (t28682 < (G.GW_1222 - 1.0)); }) ? (i_16029 + 1.0) : i_16029)));
(void)({ double t28685 = (o_16026 + i_16029); ({ const double t28684 = (num(add(({ Value t28683 = a3_16027; add(t28683, Value((2.0 * num(b_16028)))); }), e_16030)) / 4.0); put(B8_15960, Value(t28685), Value(t28684)); t28684; }); });
(void)(a3_16027 = b_16028);
(void)(b_16028 = e_16030);
}
} }
}
} }
{ double i_16031 = 0.0;
for (; ({ double t28687 = i_16031; (t28687 < G.GW_1222); }); (i_16031 = (i_16031 + 1.0))) {
{
Value a3_16032 = element(B8_15960, i_16031); Value b_16033 = a3_16032;
{ double j_16034 = 0.0;
for (; ({ double t28689 = j_16034; (t28689 < G.GH_1223); }); (j_16034 = (j_16034 + 1.0))) {
{
double o_16035 = ({ double t28691 = ({ double t28690 = j_16034; (t28690 * G.GW_1222); }); (t28691 + i_16031); }); Value e_16036 = element(B8_15960, (({ double t28692 = j_16034; (t28692 < (G.GH_1223 - 1.0)); }) ? (o_16035 + G.GW_1222) : o_16035));
(void)({ const double t28694 = (num(add(({ Value t28693 = a3_16032; add(t28693, Value((2.0 * num(b_16033)))); }), e_16036)) / 4.0); put(B8_15960, Value(o_16035), Value(t28694)); t28694; });
(void)(a3_16032 = b_16033);
(void)(b_16033 = e_16036);
}
} }
}
} }
}
} }
Value bent2_15970 = get(get(K_15932, NM(92), SITE(18788)), NM(40), SITE(18789)); Value sunAz_15971 = get(P14_15949, NM(755), SITE(18790)); double mid6_15972 = (({ Value t28695 = add(get(box10_15936, NM(0), SITE(18791)), Value((w_15950 / 2.0))); (num(t28695) - num(get(box10_15936, NM(0), SITE(18792)))); }) * kx2_15952); double hor_15973 = ((num(yh_15938) - num(get(box10_15936, NM(33), SITE(18793)))) * ky2_15953); double su_15974 = std::tan(num(({ const Value t28696[] = {get(get(get(K_15932, NM(287), SITE(18794)), NM(222), SITE(18795)), NM(290), SITE(18796)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t28696, uint32_t(3)); })));
Value most_15975 = Value(0.0);
{ double j_16037 = 0.0;
for (; ({ double t28698 = j_16037; (t28698 < G.GH_1223); }); (j_16037 = (j_16037 + 1.0))) {
{
double sum5_16038 = 0.0;
Value high__16039 = ({ const Value t28699[] = {Value((j_16037 - sy_15967)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t28699, uint32_t(3)); });
{ double i_16040 = 0.0;
for (; ({ double t28701 = i_16040; (t28701 < G.GW_1222); }); (i_16040 = (i_16040 + 1.0))) {
{
double dx_16041 = (sx_15966 - i_16040); double dy_16042 = (sy_15967 - j_16037);
double len_16043 = ({ const double t28703 = ({ double t28702 = dx_16041; Jhypot(t28702, dy_16042); }); truthy(t28703) ? t28703 : 1.0; }); double clear__16044 = (num(({ const Value t28704[] = {Value(len_16043), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t28704, uint32_t(3)); })) * num(high__16039)); double go4_16045 = Jmin(len_16043, (G.GH_1223 * 0.95));
double v_16046 = 0.0;
if ((clear__16044 > 0.002)) {
{
(void)(dx_16041 = ({ double t28705 = dx_16041; (t28705 * ((go4_16045 / len_16043) / G.STEPS_1226)); }));
(void)(dy_16042 = ({ double t28706 = dy_16042; (t28706 * ((go4_16045 / len_16043) / G.STEPS_1226)); }));
double at11_16047 = ({ double t28709 = (Jmod(({ double t28707 = (i_16040 * 5.0); (t28707 + (j_16037 * 3.0)); }), 8.0) / 8.0); (t28709 * num(({ const Value t28708[] = {Value(len_16043), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t28708, uint32_t(3)); }))); });
double g_16048 = 1.0; double n3_16049 = 0.0; double U2_16050 = 0.0; double V3_16051 = 0.0; double dU_16052 = 0.0; double dV_16053 = 0.0; bool curve6_16054 = false;
if (truthy(bent2_15970)) {
{
double az_16055 = ((((i_16040 - mid6_15972) / kx2_15952) / num(f3_15939)) - num(sunAz_15971));
if ((std::fabs(az_16055) < 1.3)) {
{
(void)(curve6_16054 = true);
(void)(U2_16050 = std::tan(az_16055));
(void)(V3_16051 = ((((hor_15973 - j_16037) / ky2_15953) / num(f3_15939)) / std::cos(az_16055)));
(void)(dU_16052 = ({ double t28710 = (((-U2_16050) * go4_16045) / len_16043); (t28710 / G.STEPS_1226); }));
(void)(dV_16053 = ({ double t28711 = (((su_15974 - V3_16051) * go4_16045) / len_16043); (t28711 / G.STEPS_1226); }));
}
}
}
}
{ double k_16056 = 1.0;
for (; ({ double t28713 = k_16056; (t28713 <= G.STEPS_1226); }); (k_16056 = (k_16056 + 1.0))) {
{
Value X_16057 = undefined; Value Y_16058 = undefined;
if (curve6_16054) {
{
double e_16066 = ((k_16056 + at11_16047) - 1.0); double u_16067 = ({ double t28714 = U2_16050; (t28714 + (dU_16052 * e_16066)); }); double z_16068 = std::atan(u_16067);
(void)(X_16057 = Value((mid6_15972 + ((num(add(Value(z_16068), sunAz_15971)) * num(f3_15939)) * kx2_15952))));
(void)(Y_16058 = Value((hor_15973 - (((({ double t28715 = V3_16051; (t28715 + (dV_16053 * e_16066)); }) * std::cos(z_16068)) * num(f3_15939)) * ky2_15953))));
}
} else {
{
(void)(X_16057 = Value(({ double t28717 = i_16040; (t28717 + ({ double t28716 = dx_16041; (t28716 * (k_16056 + at11_16047)); })); })));
(void)(Y_16058 = Value(({ double t28719 = j_16037; (t28719 + ({ double t28718 = dy_16042; (t28718 * (k_16056 + at11_16047)); })); })));
}
}
(void)(X_16057 = (less(X_16057, Value(0.0), 0) ? Value(0.0) : (({ Value t28720 = X_16057; less(t28720, Value((G.GW_1222 - 1.0)), 1); }) ? Value((G.GW_1222 - 1.0)) : X_16057)));
(void)(Y_16058 = (less(Y_16058, Value(0.0), 0) ? Value(0.0) : (({ Value t28721 = Y_16058; less(t28721, Value((G.GH_1223 - 1.0)), 1); }) ? Value((G.GH_1223 - 1.0)) : Y_16058)));
double a3_16059 = double(i32(num(X_16057)) | i32(0.0)); double b_16060 = double(i32(num(Y_16058)) | i32(0.0)); double p_16061 = (num(X_16057) - a3_16059); double r_16062 = (num(Y_16058) - b_16060); double o_16063 = ((b_16060 * G.GW_1222) + a3_16059); double a1_16064 = ((a3_16059 < (G.GW_1222 - 1.0)) ? 1.0 : 0.0); double b1_16065 = ((b_16060 < (G.GH_1223 - 1.0)) ? G.GW_1222 : 0.0);
(void)(v_16046 = ({ double t28726 = v_16046; (t28726 + ({ double t28725 = ({ double t28724 = (({ double t28722 = (num(element(B8_15960, o_16063)) * (1.0 - p_16061)); (t28722 + (num(element(B8_15960, (o_16063 + a1_16064))) * p_16061)); }) * (1.0 - r_16062)); (t28724 + (({ double t28723 = (num(element(B8_15960, (o_16063 + b1_16065))) * (1.0 - p_16061)); (t28723 + (num(element(B8_15960, ((o_16063 + b1_16065) + a1_16064))) * p_16061)); }) * r_16062)); }); (t28725 * g_16048); })); }));
(void)(n3_16049 = ({ double t28727 = n3_16049; (t28727 + g_16048); }));
(void)(g_16048 = (g_16048 * 0.965));
}
} }
(void)(v_16046 = ({ double t28728 = v_16046; (t28728 * (clear__16044 / n3_16049)); }));
}
}
(void)({ double t28732 = ({ double t28730 = ({ double t28729 = j_16037; (t28729 * G.GW_1222); }); (t28730 + i_16040); }); ({ const double t28731 = v_16046; put(R3_15961, Value(t28732), Value(t28731)); t28731; }); });
(void)(sum5_16038 = ({ double t28733 = sum5_16038; (t28733 + v_16046); }));
}
} }
(void)(sum5_16038 = ({ double t28734 = sum5_16038; (t28734 / G.GW_1222); }));
{ double i_16069 = 0.0;
for (; ({ double t28736 = i_16069; (t28736 < G.GW_1222); }); (i_16069 = (i_16069 + 1.0))) {
{
double v_16070 = ({ double t28743 = ({ double t28741 = ({ double t28740 = j_16037; (t28740 * G.GW_1222); }); (t28741 + i_16069); }); ({ const double t28742 = Jmax(0.0, ({ Value t28739 = element(R3_15961, ({ double t28738 = ({ double t28737 = j_16037; (t28737 * G.GW_1222); }); (t28738 + i_16069); })); (num(t28739) - (0.72 * sum5_16038)); })); put(R3_15961, Value(t28743), Value(t28742)); t28742; }); });
if (less(Value(v_16070), most_15975, 1)) {
(void)(most_15975 = Value(v_16070));
}
}
} }
}
} }
{ double j_16071 = 0.0;
for (; ({ double t28745 = j_16071; (t28745 < G.GH_1223); }); (j_16071 = (j_16071 + 1.0))) {
{
Value a3_16072 = element(R3_15961, ({ double t28746 = j_16071; (t28746 * G.GW_1222); })); Value b_16073 = a3_16072;
{ double i_16074 = 0.0;
for (; ({ double t28748 = i_16074; (t28748 < G.GW_1222); }); (i_16074 = (i_16074 + 1.0))) {
{
Value e_16075 = element(R3_15961, ({ double t28751 = ({ double t28749 = j_16071; (t28749 * G.GW_1222); }); (t28751 + ({ double t28750 = (G.GW_1222 - 1.0); Jmin(t28750, (i_16074 + 1.0)); })); })); double v_16076 = (num(add(({ Value t28752 = a3_16072; add(t28752, Value((2.0 * num(b_16073)))); }), e_16075)) / 4.0);
(void)(a3_16072 = b_16073);
(void)(b_16073 = e_16075);
(void)({ const double t28755 = v_16076; put(R3_15961, Value(({ double t28754 = ({ double t28753 = j_16071; (t28753 * G.GW_1222); }); (t28754 + i_16074); })), Value(t28755)); t28755; });
}
} }
}
} }
{ double j_16077 = 1.0;
for (; ({ double t28757 = j_16077; (t28757 < G.GH_1223); }); (j_16077 = (j_16077 + 1.0))) {
{ double i_16078 = 0.0;
for (; ({ double t28759 = i_16078; (t28759 < G.GW_1222); }); (i_16078 = (i_16078 + 1.0))) {
(void)({ double t28768 = ({ double t28766 = ({ double t28765 = j_16077; (t28765 * G.GW_1222); }); (t28766 + i_16078); }); ({ const double t28767 = ({ double t28764 = (0.6 * num(element(R3_15961, ({ double t28761 = ({ double t28760 = j_16077; (t28760 * G.GW_1222); }); (t28761 + i_16078); })))); (t28764 + (0.4 * num(element(R3_15961, ({ double t28763 = ({ double t28762 = (j_16077 - 1.0); (t28762 * G.GW_1222); }); (t28763 + i_16078); }))))); }); put(R3_15961, Value(t28768), Value(t28767)); t28767; }); });
} }
} }
{ double i_16079 = 0.0;
for (; ({ double t28770 = i_16079; less(Value(t28770), lengthOf(R3_15961, SITE(18797)), 0); }); (i_16079 = (i_16079 + 1.0))) {
(void)({ const Value t28771 = S37_15962; const Value t28772 = Value(i_16079); const Value t28773 = element(t28771, t28772); const Value t28774 = add(t28773, Value((({ Value t28775 = element(R3_15961, i_16079); (num(t28775) - num(element(S37_15962, i_16079))); }) * flow2_15958))); put(t28771, t28772, t28774); t28774; });
} }
(void)(most_15975 = ({ const Value t28776 = q2_15954; const Value t28778 = get(t28776, NM(929), SITE(18798)); const Value t28779 = add(t28778, Value(({ double t28781 = ({ Value t28780 = most_15975; (num(t28780) - num(get(q2_15954, NM(929), SITE(18799)))); }); (t28781 * (truthy(whole2_15957) ? 1.0 : (flow2_15958 * 0.5))); }))); set(t28776, NM(929), t28779, SITE(18800)); t28779; }));
double gain2_15976 = (1.0 / Jmax(0.1, num(most_15975))); Value C3_15977 = ({ const Value t28782 = K_15932; ({ const Value t28783[] = {get(L2_15935, NM(207), SITE(18801)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28784[] = {el2_15947, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t28784, uint32_t(3)); })))))}; invoke(t28782, NM(189), SITE(18802), t28783, uint32_t(3)); }); }); Value D9_15978 = get(get(q2_15954, NM(1156), SITE(18803)), NM(594), SITE(18804));
{ double j_16080 = 0.0;
for (; ({ double t28786 = j_16080; (t28786 < G.GH_1223); }); (j_16080 = (j_16080 + 1.0))) {
{
double t_16081 = ({ double t28788 = ({ double t28787 = G.GH_1223; (t28787 - j_16080); }); (t28788 / G.GH_1223); }); double fall2_16082 = ({ Value t28792 = ({ const Value t28789[] = {Value(({ double t28790 = j_16080; (t28790 / G.GH_1223); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t28789, uint32_t(3)); }); (num(t28792) * (0.62 + (0.38 * num(({ const Value t28791[] = {Value(t_16081), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t28791, uint32_t(3)); }))))); });
{ double i_16083 = 0.0;
for (; ({ double t28794 = i_16083; (t28794 < G.GW_1222); }); (i_16083 = (i_16083 + 1.0))) {
{
double o_16084 = (({ double t28796 = ({ double t28795 = j_16080; (t28795 * G.GW_1222); }); (t28796 + i_16083); }) * 4.0); double an2_16085 = ({ double t28797 = ((i_16083 - sx_15966) / kx2_15952); std::atan2(t28797, (Jmax(0.001, (j_16080 - sy_15967)) / ky2_15953)); }); double r_16086 = ({ double t28798 = (i_16083 - sx_15966); Jhypot(t28798, (j_16080 - sy_15967)); }); double th_16087 = (0.55 + (0.9 * num(({ const Value t28799[] = {Value(({ double t28806 = ({ double t28802 = (0.6 * num(({ const Value t28800[] = {Value(r_16086), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t28800, uint32_t(3)); }))); (t28802 * num(({ const Value t28801[] = {get(world_15941, NM(72), SITE(18805)), Value(882.0), Value(((an2_16085 * 7.0) + (num(get(K_15932, NM(94), SITE(18806))) * 0.008)))}; call(G.noise_30, undefined, t28801, uint32_t(3)); }))); }); (t28806 + ({ double t28805 = (0.4 * num(({ const Value t28803[] = {Value(r_16086), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t28803, uint32_t(3)); }))); (t28805 * num(({ const Value t28804[] = {get(world_15941, NM(72), SITE(18807)), Value(883.0), Value(((an2_16085 * 15.0) - (num(get(K_15932, NM(94), SITE(18808))) * 0.006)))}; call(G.noise_30, undefined, t28804, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t28799, uint32_t(3)); })))); Value v_16088 = ({ const Value t28807[] = {Value(((num(({ const Value t28808[] = {Value(Jpow((num(element(S37_15962, ({ double t28810 = ({ double t28809 = j_16080; (t28809 * G.GW_1222); }); (t28810 + i_16083); }))) * gain2_15976), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t28808, uint32_t(3)); })) * fall2_16082) * th_16087))}; call(G.clamp_25, undefined, t28807, uint32_t(1)); });
(void)({ const Value t28811 = element(C3_15977, 0.0); put(D9_15978, Value(o_16084), t28811); t28811; });
(void)({ const Value t28812 = element(C3_15977, 1.0); put(D9_15978, Value((o_16084 + 1.0)), t28812); t28812; });
(void)({ const Value t28813 = element(C3_15977, 2.0); put(D9_15978, Value((o_16084 + 2.0)), t28813); t28813; });
(void)({ const double t28814 = (255.0 * num(v_16088)); put(D9_15978, Value((o_16084 + 3.0)), Value(t28814)); t28814; });
}
} }
}
} }
(void)({ const Value t28815 = ({ double t28819 = G.GW_1222; double t28820 = G.GH_1223; Value t28821 = get(q2_15954, NM(642), SITE(18813)); f1780(Value(t28819), Value(t28820), t28821, get(q2_15954, NM(192), SITE(18814))); }); const Value t28816 = t28815; needObject(t28816); ({ const Value t28817 = get(t28816, NM(642), SITE(18809)); set(q2_15954, NM(642), t28817, SITE(18810)); t28817; }); ({ const Value t28818 = get(t28816, NM(192), SITE(18811)); set(q2_15954, NM(192), t28818, SITE(18812)); t28818; }); t28815; });
(void)({ const Value t28822 = get(q2_15954, NM(192), SITE(18815)); ({ const Value t28823[] = {get(q2_15954, NM(1156), SITE(18816)), Value(0.0), Value(0.0)}; invoke(t28822, NM(595), SITE(18817), t28823, uint32_t(3)); }); });
Value E2_15979 = get(get(q2_15954, NM(1158), SITE(18818)), NM(594), SITE(18819));
{ double j_16089 = 0.0;
for (; ({ double t28825 = j_16089; (t28825 < G.PH_1225); }); (j_16089 = (j_16089 + 1.0))) {
{
double y_16090 = ({ double t28826 = j_16089; (t28826 / G.PH_1225); }); double bell5_16091 = ({ Value t28829 = ({ const Value t28827[] = {Value(y_16090), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t28827, uint32_t(3)); }); (num(t28829) * (1.0 - num(({ const Value t28828[] = {Value(y_16090), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t28828, uint32_t(3)); })))); });
{ double i_16092 = 0.0;
for (; ({ double t28831 = i_16092; (t28831 < G.PW_1224); }); (i_16092 = (i_16092 + 1.0))) {
{
double v_16093 = 0.0;
{ double e_16096 = (-2.0);
for (; (e_16096 < 3.0); (e_16096 = (e_16096 + 1.0))) {
(void)(v_16093 = ({ double t28837 = v_16093; (t28837 + (num(element(S37_15962, ({ double t28836 = ({ double t28833 = (G.GH_1223 - 2.0); (t28833 * G.GW_1222); }); add(Value(t28836), ({ const Value t28834[] = {Value(({ double t28835 = i_16092; (t28835 + e_16096); })), Value(0.0), Value((G.GW_1222 - 1.0))}; call(G.clamp_25, undefined, t28834, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16094 = (({ double t28839 = ({ double t28838 = j_16089; (t28838 * G.PW_1224); }); (t28839 + i_16092); }) * 4.0); Value tear_16095 = ({ const Value t28840[] = {Value((0.62 + (1.5 * num(({ const Value t28841[] = {get(world_15941, NM(72), SITE(18820)), Value((890.0 + j_16089)), Value(({ double t28842 = (i_16092 / 9.0); (t28842 + (num(get(K_15932, NM(94), SITE(18821))) * 0.12)); }))}; call(G.noise_30, undefined, t28841, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t28840, uint32_t(1)); });
(void)({ const Value t28844 = ({ const Value t28843[] = {element(C3_15977, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28843, uint32_t(3)); }); put(E2_15979, Value(o_16094), t28844); t28844; });
(void)({ const Value t28846 = ({ const Value t28845[] = {element(C3_15977, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28845, uint32_t(3)); }); put(E2_15979, Value((o_16094 + 1.0)), t28846); t28846; });
(void)({ const Value t28848 = ({ const Value t28847[] = {element(C3_15977, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28847, uint32_t(3)); }); put(E2_15979, Value((o_16094 + 2.0)), t28848); t28848; });
(void)({ const double t28850 = (((255.0 * num(({ const Value t28849[] = {Value((v_16093 * gain2_15976)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t28849, uint32_t(3)); }))) * bell5_16091) * num(tear_16095)); put(E2_15979, Value((o_16094 + 3.0)), Value(t28850)); t28850; });
}
} }
}
} }
(void)({ const Value t28851 = ({ double t28855 = G.PW_1224; double t28856 = G.PH_1225; Value t28857 = get(q2_15954, NM(434), SITE(18826)); f1780(Value(t28855), Value(t28856), t28857, get(q2_15954, NM(1157), SITE(18827))); }); const Value t28852 = t28851; needObject(t28852); ({ const Value t28853 = get(t28852, NM(642), SITE(18822)); set(q2_15954, NM(434), t28853, SITE(18823)); t28853; }); ({ const Value t28854 = get(t28852, NM(192), SITE(18824)); set(q2_15954, NM(1157), t28854, SITE(18825)); t28854; }); t28851; });
(void)({ const Value t28858 = get(q2_15954, NM(1157), SITE(18828)); ({ const Value t28859[] = {get(q2_15954, NM(1158), SITE(18829)), Value(0.0), Value(0.0)}; invoke(t28858, NM(595), SITE(18830), t28859, uint32_t(3)); }); });
}
}
double A3_15955 = (on13_15948 * num(get(P14_15949, NM(173), SITE(18831))));
(void)({ const Value t28860 = c2_15934; invoke(t28860, NM(54), SITE(18832), nullptr, uint32_t(0)); });
(void)({ const Value t28861 = TX(1503); set(c2_15934, NM(273), t28861, SITE(18833)); t28861; });
(void)({ const Value t28863 = ({ const Value t28862[] = {Value((0.62 * A3_15955))}; call(G.clamp_25, undefined, t28862, uint32_t(1)); }); set(c2_15934, NM(151), t28863, SITE(18834)); t28863; });
(void)({ const bool t28864 = true; set(c2_15934, NM(1161), Value(t28864), SITE(18835)); t28864; });
(void)({ const Value t28865 = c2_15934; ({ const Value t28866[] = {get(q2_15954, NM(642), SITE(18836)), get(box10_15936, NM(0), SITE(18837)), get(box10_15936, NM(33), SITE(18838)), Value(w_15950), Value(h4_15951)}; invoke(t28865, NM(152), SITE(18839), t28866, uint32_t(5)); }); });
(void)({ const Value t28867 = c2_15934; invoke(t28867, NM(61), SITE(18840), nullptr, uint32_t(0)); });
(void)({ const Value t28868 = made(SHAPE(309), {get(q2_15954, NM(434), SITE(18841)), Value(A3_15955)}); set(H5_15933, NM(981), t28868, SITE(18842)); t28868; });
return undefined;
}
// function 47540
Value w1827(const Call& c) { (void)c;     Value p_16568 = c[0]; 
return element(p_16568, 1.0);
}
// forest 50813
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17095 = c.fn->held_()[0]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B8_17246 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17096 = c.fn->held_()[17]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_17618 = c[0]; Value z_17619 = c[1]; Value i0_17620 = c[2]; Value N8_17621 = c[3]; Value x02_17622 = c[4]; const Value t32597 = listOf(c[5]); Value lo_17623 = element(t32597, 0.0); Value hi_17624 = element(t32597, 1.0); Value col_17625 = element(t32597, 2.0); 
bool any2_17626 = false;
Value T5_17627 = Value(array()); Value U2_17628 = Value(array());
{ double i_17629 = 0.0;
for (; less(Value(i_17629), N8_17621, 0); (i_17629 = (i_17629 + 1.0))) {
{
Value j_17630 = add(i0_17620, Value(i_17629)); Value q2_17631 = ({ const Value t32599[] = {get(world_17095, NM(72), SITE(21172)), add(Value(760.0), n3_17618), Value((num(j_17630) / 9.0))}; call(G.noise_30, undefined, t32599, uint32_t(3)); }); Value g_17632 = ({ const Value t32600[] = {get(world_17095, NM(72), SITE(21173)), add(Value(770.0), n3_17618), Value((num(j_17630) / 23.0))}; call(G.noise_30, undefined, t32600, uint32_t(3)); }); double top2_17633 = f2095(({ Value t32602 = add(hi_17624, Value((110.0 * num(q2_17631)))); add(t32602, Value((34.0 * (num(({ const Value t32601[] = {get(world_17095, NM(72), SITE(21174)), Value(772.0), j_17630, n3_17618}; call(G.hash_29, undefined, t32601, uint32_t(4)); })) - 0.5)))); }), z_17619, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t32605 = i_17629; ({ const double t32604 = ({ Value t32603 = element(Y_17245->v, i_17629); Jmax(num(t32603), Jmin(top2_17633, num(element(B8_17246->v, i_17629)))); }); put(T5_17627, Value(t32605), Value(t32604)); t32604; }); });
(void)({ double t32618 = i_17629; ({ const double t32617 = ({ Value t32616 = element(T5_17627, i_17629); Jmax(num(t32616), num(({ Value t32615 = element(T5_17627, i_17629); add(t32615, Value(({ double t32614 = ({ double t32612 = ({ double t32611 = f2095(Value(({ Value t32610 = ({ Value t32608 = add(lo_17623, Value((46.0 * num(({ const Value t32606[] = {get(world_17095, NM(72), SITE(21175)), add(Value(774.0), n3_17618), Value((num(j_17630) / 5.3))}; call(G.noise_30, undefined, t32606, uint32_t(3)); }))))); add(t32608, Value((22.0 * (num(({ const Value t32607[] = {get(world_17095, NM(72), SITE(21176)), Value(775.0), j_17630, n3_17618}; call(G.hash_29, undefined, t32607, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t32610), num(({ Value t32609 = add(f1906((((num(j_17630) * G.STEP7_1381) * num(z_17619)) / num(f3_17114->v)), world_17095), Value(14.0)); add(t32609, Value((60.0 * num(g_17632)))); }))); })), z_17619, yh_17122, H0_17119, f3_17114, dz_17106); Jmin(t32611, num(element(B8_17246->v, i_17629))); }); (t32612 - num(element(T5_17627, i_17629))); }); (t32614 * (1.0 - num(({ const Value t32613[] = {g_17632, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t32613, uint32_t(3)); })))); }))); }))); }); put(U2_17628, Value(t32618), Value(t32617)); t32617; }); });
if (({ Value t32619 = element(U2_17628, i_17629); less(t32619, add(element(T5_17627, i_17629), Value(1.0)), 1); })) {
(void)(any2_17626 = true);
}
}
} }
if (!any2_17626) {
return undefined;
}
(void)({ const Value t32620 = c2_17093->v; invoke(t32620, NM(132), SITE(21177), nullptr, uint32_t(0)); });
{ double i_17634 = 0.0;
for (; less(Value(i_17634), N8_17621, 0); (i_17634 = (i_17634 + 1.0))) {
{
Value x_17635 = add(x02_17622, Value(({ double t32622 = i_17634; (t32622 * num(SP_17188->v)); }))); double t_17636 = (({ Value t32623 = element(U2_17628, i_17634); less(t32623, add(element(T5_17627, i_17634), Value(1.5)), 1); }) ? (truthy(double(i32(i_17634) & i32(1.0))) ? 1.6 : 0.0) : 0.0);
if (truthy(i_17634)) { (void)({ const Value t32624 = c2_17093->v; ({ const Value t32625[] = {x_17635, Value((num(element(T5_17627, i_17634)) - t_17636))}; invoke(t32624, NM(138), SITE(21178), t32625, uint32_t(2)); }); });
 } else { (void)({ const Value t32626 = c2_17093->v; ({ const Value t32627[] = {x_17635, element(T5_17627, i_17634)}; invoke(t32626, NM(139), SITE(21179), t32627, uint32_t(2)); }); });
 }
}
} }
{ double i_17637 = (num(N8_17621) - 1.0);
for (; (i_17637 >= 0.0); (i_17637 = (i_17637 - 1.0))) {
(void)({ const Value t32629 = c2_17093->v; ({ const Value t32630[] = {add(x02_17622, Value(({ double t32631 = i_17637; (t32631 * num(SP_17188->v)); }))), element(U2_17628, i_17637)}; invoke(t32629, NM(138), SITE(21180), t32630, uint32_t(2)); }); });
} }
(void)({ const Value t32632 = c2_17093->v; invoke(t32632, NM(137), SITE(21181), nullptr, uint32_t(0)); });
(void)({ Value t32637 = c2_17093->v; ({ const Value t32636 = ({ const Value t32633[] = {f2114(z_17619, f2110(({ const Value t32634 = L2_17146->v; ({ const Value t32635[] = {col_17625}; invoke(t32634, NM(229), SITE(21182), t32635, uint32_t(1)); }); }), Value(0.5), snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), Value(0.9)}; call(G.css_1312, undefined, t32633, uint32_t(2)); }); set(t32637, NM(49), t32636, SITE(21183)); t32636; }); });
(void)({ const Value t32638 = c2_17093->v; invoke(t32638, NM(134), SITE(21184), nullptr, uint32_t(0)); });
return undefined;
}
// function 51242
Value w1935(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33434 = c2_17093->v; invoke(t33434, NM(134), SITE(21640), nullptr, uint32_t(0)); });
}
// folk3 52165
Value f1993(Value X_18336, Value z_18337, Value o_18338, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* line8_17182, Box* airy2_17184, Box* time_17108, Box* carX_17120, Box* s2_17116, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t34727 = note2_17191->v; ({ const Value t34728[] = {listed({TX(1671), X_18336, z_18337, o_18338, get(c2_17093->v, NM(151), SITE(22379))})}; invoke(t34727, NM(5), SITE(22380), t34728, uint32_t(1)); }); }); undefined; });
}
Value x_18339 = f2094(X_18336, z_18337, carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_18339, Value((num(get(box10_17094, NM(0), SITE(22381))) - 25.0)), 0) || less(x_18339, add(right_17124->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t34731 = WX_17147->v; !truthy(t34731) ? t34731 : Value(!truthy((o_18338 = ({ const Value t34729 = WX_17147->v; ({ const Value t34730[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), X_18336, o_18338}; invoke(t34729, NM(1415), SITE(22382), t34730, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18340 = (num(f3_17114->v) / num(add(z_18337, dz_17106->v))); double y_18341 = ({ double t34736 = f2095((less(z_18337, Value(52.0), 0) ? ({ const Value t34732 = world_17095; ({ const Value t34733[] = {X_18336}; invoke(t34732, NM(338), SITE(22383), t34733, uint32_t(1)); }); }) : ({ const Value t34734 = land_17111->v; ({ const Value t34735[] = {X_18336, z_18337}; invoke(t34734, NM(6), SITE(22384), t34735, uint32_t(2)); }); })), z_18337, yh_17122, H0_17119, f3_17114, dz_17106); (t34736 + (less(z_18337, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17146->v, NM(222), SITE(22385)), Value(0.05), 1)) {
{
(void)({ Value t34739 = c2_17093->v; ({ const Value t34738 = ({ const Value t34737[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17146->v, NM(222), SITE(22386)))))}; call(G.css_1312, undefined, t34737, uint32_t(2)); }); set(t34739, NM(49), t34738, SITE(22387)); t34738; }); });
(void)({ const Value t34740 = c2_17093->v; invoke(t34740, NM(132), SITE(22388), nullptr, uint32_t(0)); });
(void)({ const Value t34741 = c2_17093->v; ({ const Value t34742[] = {x_18339, Value(y_18341), Value((0.35 * m3_18340)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34741, NM(133), SITE(22389), t34742, uint32_t(7)); }); });
(void)({ const Value t34743 = c2_17093->v; invoke(t34743, NM(134), SITE(22390), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34744 = get(o_18338, NM(512), SITE(22391)); !truthy(t34744) ? t34744 : Value((m3_18340 > 3.0)); }))) {
{
Value T5_18344 = ({ const Value t34746 = ({ Value t34745 = G.SEAT3_1416; element(t34745, get(o_18338, NM(512), SITE(22392))); }); truthy(t34746) ? t34746 : get(G.SEAT3_1416, NM(711), SITE(22393)); }); Value k2_18345 = ({ const Value t34747 = get(o_18338, NM(107), SITE(22394)); truthy(t34747) ? t34747 : Value(1.0); });
(void)({ Value t34753 = c2_17093->v; ({ const Value t34752 = ({ const Value t34748[] = {({ const Value t34749[] = {f2114(z_18337, ({ const Value t34750 = L2_17146->v; ({ const Value t34751[] = {element(T5_18344, 0.0)}; invoke(t34750, NM(229), SITE(22395), t34751, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22396)), Value((0.3 * num(get(L2_17146->v, NM(179), SITE(22397)))))}; call(G.mixc_1313, undefined, t34749, uint32_t(3)); })}; call(G.css_1312, undefined, t34748, uint32_t(1)); }); set(t34753, NM(49), t34752, SITE(22398)); t34752; }); });
(void)({ Value t34756 = c2_17093->v; ({ const Value t34755 = ({ const Value t34754[] = {line8_17182->v, Value((0.6 * (1.0 - f2112(z_18337, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t34754, uint32_t(2)); }); set(t34756, NM(131), t34755, SITE(22399)); t34755; }); });
(void)({ const double t34757 = 0.8; set(c2_17093->v, NM(135), Value(t34757), SITE(22400)); t34757; });
(void)({ const Value t34758 = c2_17093->v; invoke(t34758, NM(132), SITE(22401), nullptr, uint32_t(0)); });
(void)({ const Value t34759 = c2_17093->v; ({ const Value t34760[] = {Value((num(x_18339) - ((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.41 * num(k2_18345)) * m3_18340))), Value((((num(element(T5_18344, 1.0)) * 2.0) * num(k2_18345)) * m3_18340)), Value(((0.41 * num(k2_18345)) * m3_18340))}; invoke(t34759, NM(227), SITE(22402), t34760, uint32_t(4)); }); });
(void)({ const Value t34761 = c2_17093->v; invoke(t34761, NM(134), SITE(22403), nullptr, uint32_t(0)); });
(void)({ const Value t34762 = c2_17093->v; invoke(t34762, NM(136), SITE(22404), nullptr, uint32_t(0)); });
if (truthy(element(T5_18344, 2.0))) {
{
(void)({ const Value t34763 = c2_17093->v; invoke(t34763, NM(132), SITE(22405), nullptr, uint32_t(0)); });
(void)({ const Value t34764 = c2_17093->v; ({ const Value t34765[] = {Value((num(x_18339) - ((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.2 * num(k2_18345)) * m3_18340)))}; invoke(t34764, NM(139), SITE(22406), t34765, uint32_t(2)); }); });
(void)({ const Value t34766 = c2_17093->v; ({ const Value t34767[] = {add(x_18339, Value(((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.2 * num(k2_18345)) * m3_18340)))}; invoke(t34766, NM(138), SITE(22407), t34767, uint32_t(2)); }); });
(void)({ const Value t34768 = c2_17093->v; invoke(t34768, NM(136), SITE(22408), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t34776 = c2_17093->v; f676(t34776, x_18339, Value(y_18341), Value(m3_18340), ({ Obj* t34769 = object(10); copyInto(t34769, o_18338); t34769->put(NM(815), ({ const Value t34770[] = {o_18338}; call(G.own2_785, undefined, t34770, uint32_t(1)); })); t34769->put(NM(94), time_17108->v); t34769->put(NM(102), f1994(({ const Value t34771 = get(o_18338, NM(102), SITE(22409)); truthy(t34771) ? t34771 : element(G.SHIRTS_1432, 0.0); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(103), f1994(({ const Value t34772 = get(o_18338, NM(103), SITE(22410)); truthy(t34772) ? t34772 : element(G.TROUSERS_1433, 0.0); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(104), f1994(get(o_18338, NM(104), SITE(22411)), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(116), f1994(get(o_18338, NM(116), SITE(22412)), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(105), f1994(({ const Value t34773 = get(o_18338, NM(105), SITE(22413)); truthy(t34773) ? t34773 : TX(290); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(119), f1994(({ const Value t34774 = get(o_18338, NM(119), SITE(22414)); truthy(t34774) ? t34774 : TX(945); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(195), ({ const Value t34775[] = {line8_17182->v, Value((0.7 * (1.0 - f2112(z_18337, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t34775, uint32_t(2)); })); Value{t34769}; })); });
(void)({ Value t34778; t34778 = ({ const Value t34779 = WX_17147->v; if (t34779.none()) goto L34777; ({ const Value t34780[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18339, Value(y_18341), Value(m3_18340), o_18338}; invoke(t34779, NM(1416), SITE(22415), t34780, uint32_t(5)); }); }); L34777: t34778; });
return undefined;
}
Value w1993(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17094 = c.fn->held_()[3]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17095 = c.fn->held_()[9]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17096 = c.fn->held_()[25]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1993(c[0], c[1], c[2], note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// function 52557
Value w2016(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value b_18497 = c[0]; 
return Value(((X_18495 > (num(get(b_18497, NM(81), SITE(22635))) - 2.0)) && less(Value(X_18495), add(get(b_18497, NM(82), SITE(22636)), Value(2.0)), 0)));
}
// tone 53161
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q3_18860 = c[0]; 
return ({ const Value t36222[] = {f2070(q3_18860, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.hexOf2_1374, undefined, t36222, uint32_t(1)); });
}
// function 53482
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G14_18924 = num(c.fn->held_()[1]);  Value i_19030 = c[0]; 
return Value(({ double t36665 = std::fabs(({ double t36664 = (num(add(j_19023->v, Value(0.5))) * G14_18924); (t36664 - num(get(i_19030, NM(81), SITE(23504)))); })); less(Value(t36665), add(get(G.STOP_527, NM(127), SITE(23505)), Value(G14_18924)), 0); }));
}
// footAt 56935
Value f2267(Value i_19939, Value i0_19914, Value feet2_19930, Value Rw_19929, Value K_19911, Value n3_19912, Value z_19913) { Globals& G = *now_; 
double u_19940 = (num(add(i0_19914, i_19939)) / 32.0); double b_19941 = std::floor(u_19940);
return ({ const Value t38195[] = {f2266(b_19941, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913), f2266((b_19941 + 1.0), feet2_19930, Rw_19929, K_19911, n3_19912, z_19913), Value((u_19940 - b_19941))}; call(G.mix_26, undefined, t38195, uint32_t(3)); });
}
// groves 58620
Value f2327(Value K_20404, Value n3_20405, Value z_20406, Value i0_20407, Value N8_20408, Value x02_20409, Value dx_20410, Value SP_20411, Value Y_20412) { Globals& G = *now_; 
const Value t39052 = K_20404; needObject(t39052); Value c2_20413 = get(t39052, NM(99), SITE(25083)); Value css11_20414 = get(t39052, NM(188), SITE(25084)); Value L2_20415 = get(t39052, NM(190), SITE(25085)); Value sd_20416 = get(get(K_20404, NM(90), SITE(25086)), NM(72), SITE(25087)); double m3_20417 = ({ Value t39053 = get(K_20404, NM(154), SITE(25088)); (num(t39053) / num(add(z_20406, get(K_20404, NM(249), SITE(25089))))); }); Value on13_20418 = ({ const Value t39054[] = {K_20404, TX(491)}; call(G.share_1632, undefined, t39054, uint32_t(2)); }); double doy_20419 = Jmod(num(({ Value t39055 = get(get(K_20404, NM(90), SITE(25090)), NM(320), SITE(25091)); add(t39055, Value((num(get(get(K_20404, NM(92), SITE(25092)), NM(93), SITE(25093))) / 24.0))); })), 365.0); Value d_20420 = Value(array());
{ double i_20422 = 0.0;
for (; less(Value(i_20422), N8_20408, 0); (i_20422 = (i_20422 + 1.0))) {
{
double X_20423 = (num(add(i0_20407, Value(i_20422))) * num(dx_20410));
(void)({ const Value t39057 = d_20420; ({ const Value t39058[] = {Value(((less(({ const Value t39062[] = {Value(X_20423)}; call(on13_20418, undefined, t39062, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t39063[] = {K_20404, TX(1760)}; call(G.has4_1631, undefined, t39063, uint32_t(2)); }))) ? (num(({ Value t39061 = ({ const Value t39059[] = {sd_20416, add(Value(1810.0), n3_20405), Value((X_20423 / (num(z_20406) * 0.3)))}; call(G.noise_30, undefined, t39059, uint32_t(3)); }); add(t39061, Value((0.5 * num(({ const Value t39060[] = {sd_20416, add(Value(1815.0), n3_20405), Value((X_20423 / (num(z_20406) * 0.08)))}; call(G.noise_30, undefined, t39060, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t39057, NM(5), SITE(25094), t39058, uint32_t(1)); }); });
}
} }
Value q2_20421 = get(f2310(G.leaf_1643, Value(doy_20419)), NM(1481), SITE(25095));
(void)({ const Value t39064 = c2_20413; invoke(t39064, NM(132), SITE(25096), nullptr, uint32_t(0)); });
(void)({ const Value t39065[] = {N8_20408, Value(function(w2328, "", 1, {d_20420}, 2)), Value(function(w2329, "", 2, {c2_20413, x02_20409, SP_20411, Y_20412, d_20420, sd_20416, i0_20407, Value(m3_20417), z_20406}, 2))}; call(G.runs_1648, undefined, t39065, uint32_t(3)); });
(void)({ const Value t39073 = ({ const Value t39066[] = {({ const Value t39067 = K_20404; ({ const Value t39068[] = {z_20406, ({ const Value t39069 = K_20404; ({ const Value t39070[] = {({ const Value t39071 = L2_20415; ({ const Value t39072[] = {q2_20421}; invoke(t39071, NM(229), SITE(25097), t39072, uint32_t(1)); }); }), Value(0.5)}; invoke(t39069, NM(245), SITE(25098), t39070, uint32_t(2)); }); })}; invoke(t39067, NM(248), SITE(25099), t39068, uint32_t(2)); }); }), Value(0.9)}; call(css11_20414, undefined, t39066, uint32_t(2)); }); set(c2_20413, NM(49), t39073, SITE(25100)); t39073; });
(void)({ const Value t39074 = c2_20413; invoke(t39074, NM(134), SITE(25101), nullptr, uint32_t(0)); });
return undefined;
}
// has 59110
Value w2377(const Call& c) { (void)c;     Value R3_20707 = c[0]; 
return get(R3_20707, NM(546), SITE(25465));
}
// tiles3 59115
Value f2380(double a2_20721, double b_20722, double W6_20723, double h4_20724, double e_20725, Value P14_20708, Value t_20714) { 
(void)({ const Value t39752 = P14_20708; ({ const Value t39753[] = {listed({listed({Value((a2_20721 - 0.5)), Value(b_20722)}), listed({Value((a2_20721 + e_20725)), Value((b_20722 + h4_20724))}), listed({Value(((a2_20721 + W6_20723) - e_20725)), Value((b_20722 + h4_20724))}), listed({Value(((a2_20721 + W6_20723) + 0.5)), Value(b_20722)})}), ({ const Value t39754 = P14_20708; ({ const Value t39755[] = {t_20714}; invoke(t39754, NM(209), SITE(25476), t39755, uint32_t(1)); }); })}; invoke(t39752, NM(203), SITE(25477), t39753, uint32_t(2)); }); });
if ((less(get(P14_20708, NM(191), SITE(25478)), Value(5.0), 1) && !truthy(get(P14_20708, NM(201), SITE(25479))))) {
(void)({ const Value t39756 = P14_20708; ({ const Value t39757[] = {({ const Value t39758 = global(NM(126), SITE(25480)); ({ const Value t39759[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w2381, "", 2, {Value(a2_20721), Value(e_20725), Value(b_20722), Value(h4_20724), Value(W6_20723)}, 2))}; invoke(t39758, NM(127), SITE(25481), t39759, uint32_t(2)); }); }), ({ const Value t39760 = t_20714; ({ const Value t39761[] = {Value(function(w2382, "", 1, {}, 2))}; invoke(t39760, NM(41), SITE(25482), t39761, uint32_t(1)); }); }), Value(0.7)}; invoke(t39756, NM(205), SITE(25483), t39757, uint32_t(3)); }); });
}
return undefined;
}
// function 66699
Value w2528(const Call& c) { (void)c;   const double X_21826 = num(c.fn->held_()[0]);  Value q2_21837 = c[0]; 
return Value(((equal(get(q2_21837, NM(9), SITE(26969)), TX(97)) && less(Value(X_21826), add(get(q2_21837, NM(81), SITE(26970)), Value(70.0)), 1)) && (X_21826 < (num(get(q2_21837, NM(82), SITE(26971))) - 90.0))));
}
// bazaar 67109
Value f2531(Value K_21840, Value P14_21841, Value r_21842, Value mat5_21843, Value i_21844, Value W6_21845, Value X_21846, Value kind3_21847) { Globals& G = *now_; if (missing(kind3_21847)) kind3_21847 = TX(1837); 
const Value t42072 = K_21840; needObject(t42072); Value L2_21848 = get(t42072, NM(190), SITE(26976)); Value w_21849 = add(W6_21845, Value(0.03)); Value u_21850 = ({ const Value t42073[] = {Value(1.0)}; call(r_21842, undefined, t42073, uint32_t(1)); }); Value l_21851 = element(G.TRADE_1901, kind3_21847); Value q2_21852 = ({ Value t42075 = G.STRONG_1827; element(t42075, double(i32((num(({ const Value t42074[] = {Value(2.0)}; call(r_21842, undefined, t42074, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_21853 = ({ Value t42079 = G.STRONG_1827; element(t42079, Jmod(({ double t42078 = (double(i32((num(({ const Value t42076[] = {Value(2.0)}; call(r_21842, undefined, t42076, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t42078 + double(i32((num(({ const Value t42077[] = {Value(3.0)}; call(r_21842, undefined, t42077, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_21854 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_21855 = less(get(P14_21841, NM(191), SITE(26977)), Value(4.0), 1); Value name_21857 = element(l_21851, ({ double t42080 = double(i32((num(i_21844) * 3.0)) & i32(1048575.0)); Jmod(t42080, num(lengthOf(l_21851, SITE(26978)))); }));
(void)({ const Value t42081 = P14_21841; ({ const Value t42082[] = {Value(0.0), Value(0.0), w_21849, Value(0.16), ({ const Value t42083[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_21843, undefined, t42083, uint32_t(1)); })}; invoke(t42081, NM(204), SITE(26979), t42082, uint32_t(5)); }); });
if (less(u_21850, Value(0.4), 0)) {
{
double H5_21874 = (6.8 + (0.5 * num(({ const Value t42084[] = {Value(4.0)}; call(r_21842, undefined, t42084, uint32_t(1)); })))); double n3_21875 = 2.0;
(void)({ const Value t42085 = P14_21841; ({ const Value t42086[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21874), ({ const Value t42087[] = {q2_21852}; call(mat5_21843, undefined, t42087, uint32_t(1)); })}; invoke(t42085, NM(204), SITE(26980), t42086, uint32_t(5)); }); });
(void)({ const Value t42088 = P14_21841; ({ const Value t42089[] = {Value(0.0), Value(0.1), w_21849, Value(0.9), ({ const Value t42090[] = {q22_21853}; call(mat5_21843, undefined, t42090, uint32_t(1)); }), Value(false)}; invoke(t42088, NM(204), SITE(26981), t42089, uint32_t(6)); }); });
{ double e_21876 = 0.0;
for (; (e_21876 < n3_21875); (e_21876 = (e_21876 + 1.0))) {
(void)({ double t42092 = ((num(w_21849) * (e_21876 + 0.16)) / n3_21875); double t42093 = ((num(w_21849) / n3_21875) * 0.7); f2534(t42092, t42093, 2.4, e_21876, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
} }
(void)({ const Value t42094 = P14_21841; ({ const Value t42095[] = {Value((-0.4)), Value(3.05), add(w_21849, Value(0.8)), Value(0.28), ({ const Value t42096[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_21843, undefined, t42096, uint32_t(1)); })}; invoke(t42094, NM(204), SITE(26982), t42095, uint32_t(5)); }); });
(void)({ const Value t42097 = P14_21841; ({ const Value t42098[] = {({ const Value t42099 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42100[] = {Value(function(w2537, "", 1, {w_21849}, 2))}; invoke(t42099, NM(41), SITE(26983), t42100, uint32_t(1)); }); }), ({ const Value t42101[] = {pale2_21854}; call(mat5_21843, undefined, t42101, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_21841, NM(191), SITE(26984))))))}; invoke(t42097, NM(205), SITE(26985), t42098, uint32_t(3)); }); });
(void)({ const Value t42102 = P14_21841; ({ const Value t42103[] = {Value(0.2), Value(3.42), Value((num(w_21849) - 0.4)), Value(0.92), ({ const Value t42104[] = {pale2_21854}; call(mat5_21843, undefined, t42104, uint32_t(1)); })}; invoke(t42102, NM(204), SITE(26986), t42103, uint32_t(5)); }); });
(void)({ double t42105 = (num(w_21849) / 2.0); f2533(name_21857, t42105, 3.62, 0.62, pale2_21854, (num(w_21849) * 0.9), P14_21841, K_21840, L2_21848); });
if (big3_21855) {
(void)({ const Value t42106 = P14_21841; ({ const Value t42107[] = {({ Arr* t42108 = array(2); t42108->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_21849, Value(0.3)), Value(4.5)})})); spread(t42108, ({ const Value t42109 = global(NM(126), SITE(26987)); ({ const Value t42110[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w2538, "", 2, {w_21849}, 2))}; invoke(t42109, NM(127), SITE(26988), t42110, uint32_t(2)); }); })); Value{t42108}; }), ({ const Value t42111 = K_21840; ({ const Value t42112[] = {({ const Value t42113 = L2_21848; ({ const Value t42114[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42113, NM(229), SITE(26989), t42114, uint32_t(1)); }); }), Value(0.55)}; invoke(t42111, NM(188), SITE(26990), t42112, uint32_t(2)); }); }), Value(0.9)}; invoke(t42106, NM(205), SITE(26991), t42107, uint32_t(3)); }); });
}
{ double e_21880 = 0.0;
for (; (e_21880 < 3.0); (e_21880 = (e_21880 + 1.0))) {
{
double a2_21881 = (num(w_21849) * (0.1 + (0.3 * e_21880)));
(void)({ const Value t42116 = P14_21841; ({ const Value t42117[] = {Value(a2_21881), Value(4.75), Value(1.1), Value(1.25), ({ const Value t42118[] = {K_21840, ({ const Value t42119[] = {Value((12.0 + e_21880))}; call(r_21842, undefined, t42119, uint32_t(1)); })}; call(G.pane2_1568, undefined, t42118, uint32_t(2)); })}; invoke(t42116, NM(204), SITE(26992), t42117, uint32_t(5)); }); });
if (big3_21855) {
(void)({ const Value t42120 = P14_21841; ({ const Value t42121[] = {listed({listed({listed({Value((a2_21881 + 0.55)), Value(4.75)}), listed({Value((a2_21881 + 0.55)), Value(6.0)})})}), ({ const Value t42122[] = {pale2_21854}; call(mat5_21843, undefined, t42122, uint32_t(1)); }), Value(0.9)}; invoke(t42120, NM(205), SITE(26993), t42121, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t42123 = P14_21841; ({ const Value t42124[] = {listed({listed({Value((-0.2)), Value(H5_21874)}), listed({Value((-0.2)), Value((H5_21874 + 0.5))}), listed({Value((num(w_21849) * 0.3)), Value((H5_21874 + 0.5))}), listed({Value((num(w_21849) * 0.35)), Value((H5_21874 + 1.1))}), listed({Value((num(w_21849) * 0.65)), Value((H5_21874 + 1.1))}), listed({Value((num(w_21849) * 0.7)), Value((H5_21874 + 0.5))}), listed({add(w_21849, Value(0.2)), Value((H5_21874 + 0.5))}), listed({add(w_21849, Value(0.2)), Value(H5_21874)})}), ({ const Value t42125[] = {q22_21853}; call(mat5_21843, undefined, t42125, uint32_t(1)); })}; invoke(t42123, NM(203), SITE(26994), t42124, uint32_t(2)); }); });
if (big3_21855) {
(void)({ const Value t42126 = P14_21841; ({ const Value t42127[] = {glue({Value((1950.0 + double(i32((num(({ const Value t42128[] = {Value(6.0)}; call(r_21842, undefined, t42128, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_21849) / 2.0)), Value((H5_21874 + 0.4)), Value(0.5), ({ const Value t42129 = K_21840; ({ const Value t42130[] = {(f2532(q22_21853) ? G.WHITE11_1876 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t42129, NM(188), SITE(26995), t42130, uint32_t(2)); }); })}; invoke(t42126, NM(60), SITE(26996), t42127, uint32_t(5)); }); });
}
}
} else {
if (less(u_21850, Value(0.72), 0)) {
{
double H5_21882 = 4.3;
(void)({ const Value t42131 = P14_21841; ({ const Value t42132[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21882), ({ const Value t42133[] = {q2_21852}; call(mat5_21843, undefined, t42133, uint32_t(1)); })}; invoke(t42131, NM(204), SITE(26997), t42132, uint32_t(5)); }); });
{ double e_21883 = 0.0;
for (; (e_21883 < 2.0); (e_21883 = (e_21883 + 1.0))) {
{
(void)({ double t42135 = ((num(w_21849) * (e_21883 + 0.16)) / 2.0); double t42136 = ((num(w_21849) / 2.0) * 0.68); f2534(t42135, t42136, 2.2, e_21883, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
}
} }
(void)({ const Value t42137 = P14_21841; ({ const Value t42138[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_21849, Value(3.3)}), listed({add(w_21849, Value(0.5)), Value(2.7)})}), ({ const Value t42139[] = {({ Value t42141 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t42141, double(i32((num(({ const Value t42140[] = {Value(5.0)}; call(r_21842, undefined, t42140, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21843, undefined, t42139, uint32_t(1)); })}; invoke(t42137, NM(203), SITE(26998), t42138, uint32_t(2)); }); });
if (big3_21855) {
(void)({ const Value t42142 = P14_21841; ({ const Value t42143[] = {({ const Value t42144 = global(NM(126), SITE(26999)); ({ const Value t42145[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w2539, "", 2, {w_21849}, 2))}; invoke(t42144, NM(127), SITE(27000), t42145, uint32_t(2)); }); }), ({ const Value t42146 = K_21840; ({ const Value t42147[] = {G.BLACK9_1877, Value(0.14)}; invoke(t42146, NM(188), SITE(27001), t42147, uint32_t(2)); }); }), Value(0.7)}; invoke(t42142, NM(205), SITE(27002), t42143, uint32_t(3)); }); });
}
(void)({ const Value t42148 = P14_21841; ({ const Value t42149[] = {({ const Value t42150 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t42151[] = {Value(function(w2540, "", 1, {w_21849}, 2))}; invoke(t42150, NM(41), SITE(27003), t42151, uint32_t(1)); }); }), ({ const Value t42152[] = {mat5_21843}; call(G.S_wood_1902, undefined, t42152, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_21841, NM(191), SITE(27004))))))}; invoke(t42148, NM(205), SITE(27005), t42149, uint32_t(3)); }); });
(void)({ const Value t42153 = P14_21841; ({ const Value t42154[] = {Value((-0.1)), Value(3.3), add(w_21849, Value(0.2)), Value(1.4), ({ const Value t42155[] = {q22_21853}; call(mat5_21843, undefined, t42155, uint32_t(1)); })}; invoke(t42153, NM(204), SITE(27006), t42154, uint32_t(5)); }); });
(void)({ double t42156 = (num(w_21849) / 2.0); f2533(name_21857, t42156, 3.62, 0.8, q22_21853, (num(w_21849) * 0.92), P14_21841, K_21840, L2_21848); });
}
} else {
if (less(u_21850, Value(0.86), 0)) {
{
double H5_21887 = 3.4;
(void)({ const Value t42157 = P14_21841; ({ const Value t42158[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21887), ({ const Value t42159[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_21843, undefined, t42159, uint32_t(1)); })}; invoke(t42157, NM(204), SITE(27007), t42158, uint32_t(5)); }); });
(void)({ double t42160 = (num(w_21849) * 0.1); f2534(t42160, (num(w_21849) * 0.34), 2.3, 0.0, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
(void)({ double t42161 = (num(w_21849) * 0.56); f2534(t42161, (num(w_21849) * 0.34), 2.3, 1.0, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
(void)({ const Value t42162 = P14_21841; ({ const Value t42163[] = {Value((-0.2)), Value(H5_21887), add(w_21849, Value(0.4)), Value(0.3), ({ const Value t42164[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_21843, undefined, t42164, uint32_t(1)); })}; invoke(t42162, NM(204), SITE(27008), t42163, uint32_t(5)); }); });
(void)({ const Value t42165 = P14_21841; ({ const Value t42166[] = {({ const Value t42167 = global(NM(126), SITE(27009)); ({ const Value t42168[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2541, "", 2, {w_21849, Value(H5_21887)}, 2))}; invoke(t42167, NM(127), SITE(27010), t42168, uint32_t(2)); }); }), ({ const Value t42169[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_21843, undefined, t42169, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_21841, NM(191), SITE(27011))))))}; invoke(t42165, NM(205), SITE(27012), t42166, uint32_t(3)); }); });
if (big3_21855) {
(void)({ const Value t42170 = P14_21841; ({ const Value t42171[] = {({ const Value t42172 = global(NM(126), SITE(27013)); ({ const Value t42173[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2542, "", 2, {w_21849, Value(H5_21887)}, 2))}; invoke(t42172, NM(127), SITE(27014), t42173, uint32_t(2)); }); }), ({ const Value t42174 = K_21840; ({ const Value t42175[] = {({ const Value t42176 = L2_21848; ({ const Value t42177[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t42176, NM(229), SITE(27015), t42177, uint32_t(1)); }); }), Value(0.7)}; invoke(t42174, NM(188), SITE(27016), t42175, uint32_t(2)); }); }), Value(0.8)}; invoke(t42170, NM(205), SITE(27017), t42171, uint32_t(3)); }); });
}
{ double e_21892 = 0.0;
for (; (e_21892 < 3.0); (e_21892 = (e_21892 + 1.0))) {
(void)({ const Value t42179 = P14_21841; ({ const Value t42180[] = {Value(({ double t42181 = (num(w_21849) * 0.08); (t42181 + (e_21892 * 1.3)); })), Value((H5_21887 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_21892))), ({ const Value t42182[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_21843, undefined, t42182, uint32_t(1)); })}; invoke(t42179, NM(204), SITE(27018), t42180, uint32_t(5)); }); });
} }
(void)({ const Value t42183 = P14_21841; ({ const Value t42184[] = {Value((num(w_21849) * 0.2)), Value(2.7), Value((num(w_21849) * 0.6)), Value(0.6), ({ const Value t42185[] = {pale2_21854}; call(mat5_21843, undefined, t42185, uint32_t(1)); })}; invoke(t42183, NM(204), SITE(27019), t42184, uint32_t(5)); }); });
(void)({ double t42186 = (num(w_21849) / 2.0); f2533(name_21857, t42186, 2.84, 0.42, pale2_21854, (num(w_21849) * 0.56), P14_21841, K_21840, L2_21848); });
}
} else {
{
(void)({ Value t42191 = (less(({ const Value t42187[] = {Value(7.0)}; call(r_21842, undefined, t42187, uint32_t(1)); }), Value(0.5), 0) ? TX(1836) : TX(1835)); Value t42192 = add(X_21846, Value((num(w_21849) / 2.0))); double t42193 = (7.0 + (2.4 * num(({ const Value t42188[] = {Value(8.0)}; call(r_21842, undefined, t42188, uint32_t(1)); })))); Value t42194 = ({ 0.0; undefined; }); f2458(K_21840, t42191, t42192, Value(60.4), Value(t42193), i_21844, mat5_21843, t42194, ({ const Value t42189 = P14_21841; ({ const Value t42190[] = {Value(0.0)}; invoke(t42189, NM(198), SITE(27020), t42190, uint32_t(1)); }); })); });
(void)({ const Value t42195[] = {K_21840, ({ const Value t42196[] = {K_21840, i_21844, Value((-2.0))}; call(G.day10_1819, undefined, t42196, uint32_t(3)); }), Value(function(w2543, "", 0, {K_21840, X_21846, i_21844}, 2))}; call(G.show_1821, undefined, t42195, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2531(const Call& c) { (void)c;  return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 67837
Value w2580(const Call& c) { (void)c;     Value q2_22178 = c[0]; 
return element(q2_22178, 1.0);
}
// mist2 67961
Value f2594(Value K_22266, Value n3_22267, Value z_22268, Value i0_22269, Value N8_22270, Value x02_22271, Value dx_22272, Value SP_22273, Value Y_22274, bool high4_22275) { Globals& G = *now_; 
const Value t42979 = K_22266; needObject(t42979); Value c2_22276 = get(t42979, NM(99), SITE(27510)); Value L2_22277 = get(t42979, NM(190), SITE(27511)); Value css11_22278 = get(t42979, NM(188), SITE(27512)); Value mixc12_22279 = get(t42979, NM(189), SITE(27513)); Value here3_22280 = get(t42979, NM(91), SITE(27514)); double t_22281 = Jmod((Jmod(num(get(get(K_22266, NM(92), SITE(27515)), NM(93), SITE(27516))), 24.0) + 24.0), 24.0); double dawn_22282 = ({ Value t42982 = ({ const Value t42980[] = {Value(t_22281), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t42980, uint32_t(3)); }); (num(t42982) * (1.0 - num(({ const Value t42981[] = {Value(t_22281), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t42981, uint32_t(3)); })))); }); Value sd_22283 = get(get(K_22266, NM(90), SITE(27517)), NM(72), SITE(27518)); double G14_22284 = (num(z_22268) * (high4_22275 ? 0.75 : 0.55)); double T4_22285 = (num(get(K_22266, NM(94), SITE(27519))) * (high4_22275 ? 3.0 : 0.8)); Value col_22286 = ({ const Value t42983[] = {({ const Value t42984[] = {get(L2_22277, NM(238), SITE(27520)), ({ const Value t42985[] = {get(L2_22277, NM(195), SITE(27521)), G.WHITE12_1906, Value((0.8 * num(get(L2_22277, NM(223), SITE(27522)))))}; call(mixc12_22279, undefined, t42985, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L2_22277, NM(223), SITE(27523))))))}; call(mixc12_22279, undefined, t42984, uint32_t(3)); }), Value(1.0)}; call(css11_22278, undefined, t42983, uint32_t(2)); });
(void)({ const Value t42986 = col_22286; set(c2_22276, NM(49), t42986, SITE(27524)); t42986; });
(void)({ const Value t42987 = c2_22276; invoke(t42987, NM(54), SITE(27525), nullptr, uint32_t(0)); });
{ Box* i_22287 = box(Value((std::floor((((num(i0_22269) * num(dx_22272)) - T4_22285) / G14_22284)) - 1.0)));
for (bool t42988 = false;; t42988 = true) { if (t42988) { i_22287 = box(i_22287->v); (i_22287->v = Value((num(i_22287->v) + 1.0)));
 } if (!({ Value t42989 = i_22287->v; less(t42989, Value((std::ceil((((num(add(i0_22269, N8_22270)) * num(dx_22272)) - T4_22285) / G14_22284)) + 1.0)), 2); })) break;
{
double X_22289 = ((num(({ Value t42990 = i_22287->v; add(t42990, f2595(1.0, sd_22283, n3_22267, i_22287)); })) * G14_22284) + T4_22285); double a2_22290 = ({ double t42997 = ({ double t42996 = ({ Value t42994 = ({ const Value t42991 = get(K_22266, NM(90), SITE(27526)); ({ const Value t42992[] = {Value(X_22289), Value(function(w2596, "", 1, {}, 2))}; invoke(t42991, NM(266), SITE(27527), t42992, uint32_t(2)); }); }); (num(t42994) * ({ double t42993 = (((high4_22275 ? 0.3 : 0.08) + (0.62 * dawn_22282)) + (0.34 * num(get(here3_22280, NM(463), SITE(27528))))); (t42993 + (0.24 * num(get(here3_22280, NM(159), SITE(27529))))); })); }); (t42996 * ({ double t42995 = (0.4 + (0.6 * num(get(L2_22277, NM(223), SITE(27530))))); (t42995 + (0.2 * num(get(L2_22277, NM(291), SITE(27531))))); })); }); (t42997 - (num(f2595(0.0, sd_22283, n3_22267, i_22287)) * 0.55)); });
if ((a2_22290 < 0.04)) {
continue;
}
Value x_22291 = ({ const Value t42998 = K_22266; ({ const Value t42999[] = {Value(X_22289), z_22268}; invoke(t42998, NM(260), SITE(27532), t42999, uint32_t(2)); }); }); Value j_22292 = ({ const Value t43000[] = {Value(Jround(((num(x_22291) - num(x02_22271)) / num(SP_22273)))), Value(0.0), Value((num(N8_22270) - 1.0))}; call(G.clamp_25, undefined, t43000, uint32_t(3)); }); double foot7_22293 = ({ Value t43005 = get(K_22266, NM(258), SITE(27533)); Jmin(num(t43005), num(({ const Value t43001 = K_22266; ({ const Value t43002[] = {Value((num(({ const Value t43003 = get(K_22266, NM(90), SITE(27534)); ({ const Value t43004[] = {Value(X_22289)}; invoke(t43003, NM(338), SITE(27535), t43004, uint32_t(1)); }); })) - 1.0)), z_22268}; invoke(t43001, NM(261), SITE(27536), t43002, uint32_t(2)); }); }))); }); Value y_22294 = (high4_22275 ? ({ const Value t43006[] = {element(Y_22274, j_22292), Value(foot7_22293), Value((0.12 + (0.4 * num(f2595(2.0, sd_22283, n3_22267, i_22287)))))}; call(G.mix_26, undefined, t43006, uint32_t(3)); }) : ({ const Value t43007[] = {Value(foot7_22293), element(Y_22274, j_22292), Value((0.12 + (0.2 * num(f2595(2.0, sd_22283, n3_22267, i_22287)))))}; call(G.mix_26, undefined, t43007, uint32_t(3)); })); double w_22295 = ((46.0 + (90.0 * num(f2595(3.0, sd_22283, n3_22267, i_22287)))) * (high4_22275 ? 0.8 : 1.0)); double h4_22296 = ((high4_22275 ? 5.0 : 3.0) + (5.0 * num(f2595(4.0, sd_22283, n3_22267, i_22287))));
if (((less(x_22291, Value((num(get(get(K_22266, NM(204), SITE(27537)), NM(0), SITE(27538))) - w_22295)), 0) || less(x_22291, add(get(K_22266, NM(264), SITE(27539)), Value(w_22295)), 1)) || (high4_22275 && ((foot7_22293 - num(element(Y_22274, j_22292))) < 16.0)))) {
continue;
}
double A3_22297 = Jmin(0.5, a2_22290);
for (Walk t43008(listed({Value(1.0), Value(0.72), Value(0.46)})); t43008.next();) { Value q2_22300 = t43008.now();
{
(void)({ const double t43009 = (A3_22297 * 0.42); set(c2_22276, NM(151), Value(t43009), SITE(27540)); t43009; });
(void)({ const Value t43010 = c2_22276; invoke(t43010, NM(132), SITE(27541), nullptr, uint32_t(0)); });
(void)({ const Value t43011 = c2_22276; ({ const Value t43012[] = {Value((num(x_22291) - (w_22295 * num(q2_22300)))), y_22294}; invoke(t43011, NM(139), SITE(27542), t43012, uint32_t(2)); }); });
(void)({ const Value t43013 = c2_22276; ({ const Value t43014[] = {Value((num(x_22291) - ((w_22295 * 0.5) * num(q2_22300)))), Value((num(y_22294) - ({ double t43015 = (h4_22296 * num(q2_22300)); (t43015 * (1.1 + (0.5 * num(f2595(5.0, sd_22283, n3_22267, i_22287))))); }))), add(x_22291, Value(((w_22295 * 0.1) * num(q2_22300)))), Value((num(y_22294) - ({ double t43016 = (h4_22296 * num(q2_22300)); (t43016 * (0.7 + (0.7 * num(f2595(6.0, sd_22283, n3_22267, i_22287))))); }))), add(x_22291, Value((w_22295 * num(q2_22300)))), add(y_22294, Value((h4_22296 * 0.15)))}; invoke(t43013, NM(334), SITE(27543), t43014, uint32_t(6)); }); });
(void)({ const Value t43017 = c2_22276; ({ const Value t43018[] = {add(x_22291, Value(((w_22295 * 0.4) * num(q2_22300)))), add(y_22294, Value(((h4_22296 * 0.7) * num(q2_22300)))), Value((num(x_22291) - ((w_22295 * 0.5) * num(q2_22300)))), add(y_22294, Value(((h4_22296 * 0.6) * num(q2_22300)))), Value((num(x_22291) - (w_22295 * num(q2_22300)))), y_22294}; invoke(t43017, NM(334), SITE(27544), t43018, uint32_t(6)); }); });
(void)({ const Value t43019 = c2_22276; invoke(t43019, NM(134), SITE(27545), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t43020 = c2_22276; invoke(t43020, NM(61), SITE(27546), nullptr, uint32_t(0)); });
return undefined;
}
// function 70004
Value w2641(const Call& c) { (void)c;   const double X_22711 = num(c.fn->held_()[0]); const Value z_22685 = c.fn->held_()[1];  Value q2_22720 = c[0]; 
return Value(({ double t43977 = std::fabs((num(get(q2_22720, NM(81), SITE(28096))) - X_22711)); (t43977 < (45.0 + (num(z_22685) * 0.1))); }));
}
// block3 70315
Value f2667(Value K_22950, Value P14_22951, Value r_22952, Value mat5_22953, double i_22954, double W6_22955, double X_22956) { Globals& G = *now_; 
const Value t44490 = K_22950; needObject(t44490); Value L2_22957 = get(t44490, NM(190), SITE(28355)); Value c2_22958 = get(t44490, NM(99), SITE(28356)); Value u_22959 = ({ const Value t44491[] = {Value(1.0)}; call(r_22952, undefined, t44491, uint32_t(1)); }); bool big3_22960 = less(get(P14_22951, NM(191), SITE(28357)), Value(4.0), 1);


if (less(u_22959, Value(0.3), 0)) {
{
double fl_22989 = (7.0 + double(i32((num(({ const Value t44492[] = {Value(2.0)}; call(r_22952, undefined, t44492, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_22990 = 3.05; double top2_22991 = (3.8 + (fl_22989 * h4_22990)); double w_22992 = (17.0 + (5.0 * num(({ const Value t44493[] = {Value(3.0)}; call(r_22952, undefined, t44493, uint32_t(1)); })))); double n3_22993 = (4.0 + double(i32((num(({ const Value t44494[] = {Value(4.0)}; call(r_22952, undefined, t44494, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_22994 = ({ const Value t44495[] = {({ Value t44497 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t44497, double(i32((num(({ const Value t44496[] = {Value(5.0)}; call(r_22952, undefined, t44496, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22953, undefined, t44495, uint32_t(1)); }); Value rim4_22995 = ({ const Value t44498[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_22953, undefined, t44498, uint32_t(1)); });
(void)({ const Value t44499 = P14_22951; ({ const Value t44500[] = {Value(1.0), Value(0.0), Value(w_22992), Value(top2_22991), wall4_22994}; invoke(t44499, NM(204), SITE(28358), t44500, uint32_t(5)); }); });
(void)f2669(1.0, w_22992, MISSING, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)f2668(1.0, 3.8, w_22992, (fl_22989 * h4_22990), n3_22993, fl_22989, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
Value l_22996 = Value(array()); Value ac_22997 = Value(array());
{ double e_22998 = 0.0;
for (; (e_22998 < fl_22989); (e_22998 = (e_22998 + 1.0))) {
{ double k_22999 = 0.0;
for (; (k_22999 < n3_22993); (k_22999 = (k_22999 + 1.0))) {
{
double a2_23000 = (1.0 + ((w_22992 * (k_22999 + 0.08)) / n3_22993)); double y_23001 = (3.8 + (e_22998 * h4_22990));
(void)({ const Value t44503 = l_22996; ({ const Value t44504[] = {listed({listed({Value(a2_23000), Value((y_23001 + 1.0))}), listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.84))), Value((y_23001 + 1.0))})}), listed({listed({Value(a2_23000), Value((y_23001 + 0.1))}), listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.84))), Value((y_23001 + 0.1))})})}; invoke(t44503, NM(5), SITE(28359), t44504, uint32_t(2)); }); });
if (less(({ const Value t44505[] = {Value(i_22954), Value(e_22998), Value((k_22999 + 20.0))}; call(G.hash_29, undefined, t44505, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44506 = ac_22997; ({ const Value t44507[] = {listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.7))), Value((y_23001 + 0.12))})}; invoke(t44506, NM(5), SITE(28360), t44507, uint32_t(1)); }); });
}
if ((big3_22960 && less(({ const Value t44508[] = {Value(i_22954), Value(e_22998), Value((k_22999 + 40.0))}; call(G.hash_29, undefined, t44508, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t44509 = P14_22951; ({ const Value t44510[] = {Value((a2_23000 + 0.3)), Value((y_23001 + 0.3)), Value(1.2), Value(0.8), ({ const Value t44511[] = {({ Value t44513 = G.FRUIT3_1968; element(t44513, Jmod(({ double t44512 = e_22998; (t44512 + k_22999); }), 5.0)); })}; call(mat5_22953, undefined, t44511, uint32_t(1)); }), Value(false)}; invoke(t44509, NM(204), SITE(28361), t44510, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t44514 = P14_22951; ({ const Value t44515[] = {l_22996, rim4_22995, Value(1.0)}; invoke(t44514, NM(205), SITE(28362), t44515, uint32_t(3)); }); });
(void)({ const Value t44516 = c2_22958; invoke(t44516, NM(132), SITE(28363), nullptr, uint32_t(0)); });
for (Walk t44517(ac_22997); t44517.next();) { const Value t44518 = listOf(t44517.now()); Value a2_23002 = element(t44518, 0.0); Value y_23003 = element(t44518, 1.0);
(void)({ const Value t44519 = c2_22958; ({ const Value t44520[] = {({ const Value t44521 = P14_22951; ({ const Value t44522[] = {a2_23002}; invoke(t44521, NM(76), SITE(28364), t44522, uint32_t(1)); }); }), ({ const Value t44523 = P14_22951; ({ const Value t44524[] = {add(y_23003, Value(0.6))}; invoke(t44523, NM(198), SITE(28365), t44524, uint32_t(1)); }); }), Value((0.85 * num(get(P14_22951, NM(191), SITE(28366))))), Value((0.6 * num(get(P14_22951, NM(191), SITE(28367)))))}; invoke(t44519, NM(227), SITE(28368), t44520, uint32_t(4)); }); });
}
(void)({ const Value t44526 = ({ const Value t44525[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_22953, undefined, t44525, uint32_t(1)); }); set(c2_22958, NM(49), t44526, SITE(28369)); t44526; });
(void)({ const Value t44527 = c2_22958; invoke(t44527, NM(134), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44528 = P14_22951; ({ const Value t44529[] = {Value(2.4), Value(top2_22991), Value(3.0), Value(2.2), ({ const Value t44530[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_22953, undefined, t44530, uint32_t(1)); })}; invoke(t44528, NM(204), SITE(28371), t44529, uint32_t(5)); }); });
(void)({ const Value t44531 = P14_22951; ({ const Value t44532[] = {Value((w_22992 - 3.4)), Value(top2_22991), Value(2.4), Value(1.4), wall4_22994}; invoke(t44531, NM(204), SITE(28372), t44532, uint32_t(5)); }); });
if (less(({ const Value t44533[] = {Value(6.0)}; call(r_22952, undefined, t44533, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t44534 = P14_22951; ({ const Value t44535[] = {listed({listed({listed({Value((w_22992 - 2.0)), Value((top2_22991 + 1.4))}), listed({Value((w_22992 - 2.0)), Value((top2_22991 + 6.0))})})}), ({ const Value t44536[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_22953, undefined, t44536, uint32_t(1)); }), Value(1.2)}; invoke(t44534, NM(205), SITE(28373), t44535, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_22959, Value(0.52), 0)) {
{
double fl_23004 = (15.0 + double(i32((num(({ const Value t44537[] = {Value(2.0)}; call(r_22952, undefined, t44537, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23005 = (7.0 + (fl_23004 * 3.6)); double w_23006 = (16.0 + (4.0 * num(({ const Value t44538[] = {Value(3.0)}; call(r_22952, undefined, t44538, uint32_t(1)); })))); double a2_23007 = (2.0 + (2.0 * num(({ const Value t44539[] = {Value(4.0)}; call(r_22952, undefined, t44539, uint32_t(1)); })))); Value glass3_23008 = ({ const Value t44540[] = {({ Value t44542 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t44542, double(i32((num(({ const Value t44541[] = {Value(5.0)}; call(r_22952, undefined, t44541, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22953, undefined, t44540, uint32_t(1)); }); Value q2_23009 = ({ Value t44545 = G.NEON3_1911; element(t44545, ({ Value t44544 = G.COLS3_1912; element(t44544, double(i32((num(({ const Value t44543[] = {Value(7.0)}; call(r_22952, undefined, t44543, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t44546 = P14_22951; ({ const Value t44547[] = {Value((a2_23007 - 1.6)), Value(0.0), Value((w_23006 + 3.2)), Value(7.0), ({ const Value t44548[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_22953, undefined, t44548, uint32_t(1)); })}; invoke(t44546, NM(204), SITE(28374), t44547, uint32_t(5)); }); });
(void)f2669((a2_23007 - 1.4), (w_23006 + 2.8), 4.4, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)({ const Value t44549 = P14_22951; ({ const Value t44550[] = {Value(a2_23007), Value(7.0), Value(w_23006), Value((top2_23005 - 7.0)), glass3_23008}; invoke(t44549, NM(204), SITE(28375), t44550, uint32_t(5)); }); });
(void)f2668(a2_23007, 7.0, w_23006, (top2_23005 - 7.0), 6.0, fl_23004, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
(void)({ const Value t44551 = P14_22951; ({ const Value t44552[] = {({ const Value t44553 = global(NM(126), SITE(28376)); ({ const Value t44554[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2670, "", 2, {Value(a2_23007), Value(w_23006), Value(top2_23005)}, 2))}; invoke(t44553, NM(127), SITE(28377), t44554, uint32_t(2)); }); }), ({ const Value t44555 = K_22950; ({ const Value t44556[] = {get(K_22950, NM(195), SITE(28378)), Value(0.28)}; invoke(t44555, NM(188), SITE(28379), t44556, uint32_t(2)); }); }), Value(0.7)}; invoke(t44551, NM(205), SITE(28380), t44552, uint32_t(3)); }); });
if (less(({ const Value t44557[] = {Value(6.0)}; call(r_22952, undefined, t44557, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44558 = P14_22951; ({ const Value t44559[] = {listed({listed({Value(a2_23007), Value(top2_23005)}), listed({Value(a2_23007), Value((top2_23005 + 7.0))}), listed({Value((a2_23007 + (w_23006 * 0.6))), Value(top2_23005)})}), glass3_23008}; invoke(t44558, NM(203), SITE(28381), t44559, uint32_t(2)); }); });
} else {
(void)({ const Value t44560 = P14_22951; ({ const Value t44561[] = {Value((a2_23007 + (w_23006 * 0.2))), Value(top2_23005), Value((w_23006 * 0.6)), Value(5.0), glass3_23008}; invoke(t44560, NM(204), SITE(28382), t44561, uint32_t(5)); }); });
}
(void)({ const Value t44562[] = {K_22950, P14_22951, listed({listed({listed({Value(a2_23007), Value(7.0)}), listed({Value(a2_23007), Value(top2_23005)}), listed({Value((a2_23007 + w_23006)), Value(top2_23005)}), listed({Value((a2_23007 + w_23006)), Value(7.0)})})}), q2_23009, Value(1.4)}; call(G.tube4_1918, undefined, t44562, uint32_t(5)); });
if (less(get(L2_22957, NM(179), SITE(28383)), Value(0.01), 1)) {
{
(void)({ const Value t44565 = ({ const Value t44563 = K_22950; ({ const Value t44564[] = {G.RED8_1985, get(L2_22957, NM(179), SITE(28384))}; invoke(t44563, NM(188), SITE(28385), t44564, uint32_t(2)); }); }); set(c2_22958, NM(49), t44565, SITE(28386)); t44565; });
(void)({ const Value t44566 = c2_22958; ({ const Value t44567[] = {Value((num(({ const Value t44568 = P14_22951; ({ const Value t44569[] = {Value((a2_23007 + (w_23006 / 2.0)))}; invoke(t44568, NM(76), SITE(28387), t44569, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t44570 = P14_22951; ({ const Value t44571[] = {Value((top2_23005 + 7.4))}; invoke(t44570, NM(198), SITE(28388), t44571, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t44566, NM(235), SITE(28389), t44567, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_22959, Value(0.66), 0)) {
{
double top2_23012 = 21.0; Value wall4_23013 = ({ const Value t44572[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_22953, undefined, t44572, uint32_t(1)); });
(void)({ const Value t44573 = P14_22951; ({ const Value t44574[] = {Value(0.0), Value(0.0), Value((W6_22955 - 2.0)), Value(top2_23012), wall4_23013}; invoke(t44573, NM(204), SITE(28390), t44574, uint32_t(5)); }); });
(void)f2668(12.0, 5.4, (W6_22955 - 15.0), (top2_23012 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
(void)({ const Value t44575 = P14_22951; ({ const Value t44576[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t44577[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_22953, undefined, t44577, uint32_t(1)); })}; invoke(t44575, NM(204), SITE(28391), t44576, uint32_t(5)); }); });
(void)({ const Value t44578[] = {K_22950, P14_22951, Value(function(w2671, "", 2, {Value(i_22954)}, 2))}; call(G.alive_1366, undefined, t44578, uint32_t(3)); });
(void)f2669(0.0, (W6_22955 - 2.0), 4.6, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)({ const Value t44579 = P14_22951; ({ const Value t44580[] = {Value((-0.2)), Value(top2_23012), Value((W6_22955 - 1.6)), Value(0.7), ({ const Value t44581[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_22953, undefined, t44581, uint32_t(1)); })}; invoke(t44579, NM(204), SITE(28392), t44580, uint32_t(5)); }); });
for (Walk t44582(listed({Value(2.0), Value(9.0), Value(16.0)})); t44582.next();) { Value a2_23027 = t44582.now();
(void)({ const Value t44583[] = {K_22950, P14_22951, a2_23027, Value(7.5), Value((2.0 + double(i32(num(a2_23027)) & i32(3.0)))), ({ const Value t44584[] = {listed({Value(80.0), Value(116.0), Value(58.0)})}; call(mat5_22953, undefined, t44584, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44583, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_22959, Value(0.94), 0)) {
{
{ Box* e_23028 = box(Value(0.0));
for (bool t44585 = false;; t44585 = true) { if (t44585) { e_23028 = box(e_23028->v); (e_23028->v = Value((num(e_23028->v) + 1.0)));
 } if (!less(e_23028->v, Value(4.0), 0)) break;
{
double G14_23029 = 5.2; Value rr2_23030 = Value(function(w2672, "rr2", 1, {K_22950, Value(i_22954), Value(reinterpret_cast<uint64_t>(e_23028), 0)}, 2));
if (less(f2672(Value(0.0), K_22950, i_22954, e_23028), Value(0.95), 1)) {
continue;
}
(void)({ Value t44591 = ({ const Value t44586[] = {K_22950, ({ const Value t44587 = P14_22951; ({ const Value t44588[] = {Value(((num(e_23028->v) * G14_23029) + 0.4))}; invoke(t44587, NM(76), SITE(28393), t44588, uint32_t(1)); }); }), ({ const Value t44589 = P14_22951; ({ const Value t44590[] = {Value(0.0)}; invoke(t44589, NM(198), SITE(28394), t44590, uint32_t(1)); }); }), get(P14_22951, NM(191), SITE(28395)), get(P14_22951, NM(196), SITE(28396))}; call(G.pen4_1916, undefined, t44586, uint32_t(5)); }); Value t44592 = add(Value((i_22954 * 5.0)), e_23028->v); f2626(K_22950, t44591, rr2_23030, mat5_22953, t44592, G14_23029, Value(((X_22956 + (num(e_23028->v) * G14_23029)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t44593[] = {Value(8.0)}; call(r_22952, undefined, t44593, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44594 = P14_22951; ({ const Value t44595[] = {Value(2.0), Value(0.0), Value((W6_22955 - 5.0)), Value(1.1), ({ const Value t44596[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_22953, undefined, t44596, uint32_t(1)); })}; invoke(t44594, NM(204), SITE(28397), t44595, uint32_t(5)); }); });
(void)({ const Value t44597[] = {K_22950, P14_22951, Value(3.0), Value(12.0), Value(3.0), ({ const Value t44598[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; call(mat5_22953, undefined, t44598, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44597, uint32_t(6)); });
(void)({ const Value t44599 = P14_22951; ({ const Value t44600[] = {({ const Value t44601[] = {Value(double(i32(i_22954) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_1930, undefined, t44601, uint32_t(7)); }), ({ const Value t44602[] = {listed({Value(66.0), Value(96.0), Value(54.0)})}; call(mat5_22953, undefined, t44602, uint32_t(1)); })}; invoke(t44599, NM(203), SITE(28398), t44600, uint32_t(2)); }); });
(void)({ const Value t44603 = P14_22951; ({ const Value t44604[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t44605[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_22953, undefined, t44605, uint32_t(1)); })}; invoke(t44603, NM(203), SITE(28399), t44604, uint32_t(2)); }); });
(void)({ const Value t44606 = P14_22951; ({ const Value t44607[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t44608[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_22953, undefined, t44608, uint32_t(1)); })}; invoke(t44606, NM(204), SITE(28400), t44607, uint32_t(5)); }); });
(void)({ const Value t44609 = P14_22951; ({ const Value t44610[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t44611[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_22953, undefined, t44611, uint32_t(1)); })}; invoke(t44609, NM(456), SITE(28401), t44610, uint32_t(2)); }); });
(void)({ const Value t44612[] = {K_22950, P14_22951, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_1911, NM(1067), SITE(28402)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t44612, uint32_t(6)); });
}
} else {
{
double fl_23032 = (8.0 + double(i32((num(({ const Value t44613[] = {Value(9.0)}; call(r_22952, undefined, t44613, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t44614 = P14_22951; ({ const Value t44615[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23032 * 3.3)), ({ const Value t44616[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_22953, undefined, t44616, uint32_t(1)); })}; invoke(t44614, NM(204), SITE(28403), t44615, uint32_t(5)); }); });
(void)({ const Value t44617 = P14_22951; ({ const Value t44618[] = {({ const Value t44621 = ({ const Value t44619 = global(NM(126), SITE(28404)); ({ const Value t44620[] = {made(SHAPE(9), {Value(fl_23032)}), Value(function(w2673, "", 2, {}, 2))}; invoke(t44619, NM(127), SITE(28405), t44620, uint32_t(2)); }); }); ({ const Value t44622[] = {({ const Value t44623 = global(NM(126), SITE(28406)); ({ const Value t44624[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2674, "", 2, {Value(fl_23032)}, 2))}; invoke(t44623, NM(127), SITE(28407), t44624, uint32_t(2)); }); })}; invoke(t44621, NM(360), SITE(28408), t44622, uint32_t(1)); }); }), ({ const Value t44625[] = {K_22950, Value(0.28)}; call(G.shade5_1987, undefined, t44625, uint32_t(2)); }), Value(0.7)}; invoke(t44617, NM(205), SITE(28409), t44618, uint32_t(3)); }); });
(void)({ const Value t44626 = P14_22951; ({ const Value t44627[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23032 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23032 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23032 * 3.3) + 11.0))})})}), ({ const Value t44628[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_22953, undefined, t44628, uint32_t(1)); }), Value(1.6)}; invoke(t44626, NM(205), SITE(28410), t44627, uint32_t(3)); }); });
if (less(get(L2_22957, NM(179), SITE(28411)), Value(0.01), 1)) {
(void)({ const Value t44629[] = {K_22950, P14_22951, listed({listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))})}), G.RED8_1985, Value(1.0), Value(1.0)}; call(G.lampRow_1966, undefined, t44629, uint32_t(6)); });
}
}
}
return undefined;
}
// function 70386
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const double i_22954 = num(c.fn->held_()[0]);  Value K2_23014 = c[0]; Value P15_23015 = c[1]; 
const Value t44696 = K2_23014; needObject(t44696); Value c3_23016 = get(t44696, NM(99), SITE(28443)); Value L3_23017 = get(t44696, NM(190), SITE(28444)); Value time_23018 = get(t44696, NM(94), SITE(28445)); double T4_23019 = ((num(time_23018) / 6.0) + i_22954); double k_23020 = Jmod((Jmod(std::floor(T4_23019), 3.0) + 3.0), 3.0); double v_23021 = (T4_23019 - std::floor(T4_23019)); Value q2_23022 = ({ Value t44697 = G.NEON3_1911; element(t44697, element(G.COLS3_1912, Jmod(double(i32(i_22954) & i32(255.0)), 7.0))); }); Value q22_23023 = ({ Value t44698 = G.NEON3_1911; element(t44698, element(G.COLS3_1912, Jmod(double(i32((i_22954 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23024 = (0.4 + (0.6 * num(get(L3_23017, NM(179), SITE(28446)))));
(void)({ const Value t44699 = c3_23016; invoke(t44699, NM(54), SITE(28447), nullptr, uint32_t(0)); });
(void)({ const Value t44700 = c3_23016; invoke(t44700, NM(132), SITE(28448), nullptr, uint32_t(0)); });
(void)({ const Value t44701 = c3_23016; ({ const Value t44702[] = {({ const Value t44703 = P15_23015; ({ const Value t44704[] = {Value(0.9)}; invoke(t44703, NM(76), SITE(28449), t44704, uint32_t(1)); }); }), ({ const Value t44705 = P15_23015; ({ const Value t44706[] = {Value(18.7)}; invoke(t44705, NM(198), SITE(28450), t44706, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23015, NM(191), SITE(28451))))), Value((12.4 * num(get(P15_23015, NM(191), SITE(28452)))))}; invoke(t44701, NM(227), SITE(28453), t44702, uint32_t(4)); }); });
(void)({ const Value t44707 = c3_23016; invoke(t44707, NM(254), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44708 = P15_23015; ({ const Value t44709[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t44710 = K2_23014; ({ const Value t44711[] = {({ const Value t44712 = K2_23014; ({ const Value t44713[] = {G.BLACK11_1984, q2_23022, Value((0.3 * on13_23024))}; invoke(t44712, NM(189), SITE(28455), t44713, uint32_t(3)); }); })}; invoke(t44710, NM(188), SITE(28456), t44711, uint32_t(1)); }); }), Value(false)}; invoke(t44708, NM(204), SITE(28457), t44709, uint32_t(6)); }); });
if ((k_23020 == 0.0)) {
{ double e_23025 = 0.0;
for (; (e_23025 < 7.0); (e_23025 = (e_23025 + 1.0))) {
(void)({ const Value t44715 = P15_23015; ({ const Value t44716[] = {Value((1.6 + (e_23025 * 1.4))), Value((6.3 + Jmod(((v_23021 * 14.0) + (e_23025 * 5.3)), 14.0))), Value(0.8), ({ const Value t44717 = K2_23014; ({ const Value t44718[] = {(truthy(double(i32(e_23025) & i32(1.0))) ? q2_23022 : q22_23023), Value((0.8 * on13_23024))}; invoke(t44717, NM(188), SITE(28458), t44718, uint32_t(2)); }); }), Value(false)}; invoke(t44715, NM(207), SITE(28459), t44716, uint32_t(5)); }); });
} }
} else {
if ((k_23020 == 1.0)) {
{ double e_23026 = 0.0;
for (; (e_23026 < 5.0); (e_23026 = (e_23026 + 1.0))) {
(void)({ const Value t44720 = P15_23015; ({ const Value t44721[] = {listed({listed({Value((((-6.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(18.7)}), listed({Value(((v_23021 * 8.0) + (e_23026 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(6.3)})}), ({ const Value t44722 = K2_23014; ({ const Value t44723[] = {q22_23023, Value((0.5 * on13_23024))}; invoke(t44722, NM(188), SITE(28460), t44723, uint32_t(2)); }); }), Value(false)}; invoke(t44720, NM(203), SITE(28461), t44721, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t44724 = P15_23015; ({ const Value t44725[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23021))), null, Value(true)}; invoke(t44724, NM(207), SITE(28462), t44725, uint32_t(5)); }); });
(void)({ const Value t44726 = P15_23015; ({ const Value t44727[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23021) - 1.0))))), ({ const Value t44728 = K2_23014; ({ const Value t44729[] = {q2_23022, Value((0.8 * on13_23024))}; invoke(t44728, NM(188), SITE(28463), t44729, uint32_t(2)); }); }), Value(false)}; invoke(t44726, NM(207), SITE(28464), t44727, uint32_t(5)); }); });
(void)({ const Value t44730 = P15_23015; ({ const Value t44731[] = {TX(1871), Value(5.8), Value(11.4), Value(2.4), ({ const Value t44732 = K2_23014; ({ const Value t44733[] = {G.WHITE13_1982, Value(on13_23024)}; invoke(t44732, NM(188), SITE(28465), t44733, uint32_t(2)); }); })}; invoke(t44730, NM(60), SITE(28466), t44731, uint32_t(5)); }); });
}
}
}
(void)({ const Value t44734 = c3_23016; invoke(t44734, NM(61), SITE(28467), nullptr, uint32_t(0)); });
(void)({ const Value t44735[] = {K2_23014, ({ const Value t44736 = P15_23015; ({ const Value t44737[] = {Value(5.8)}; invoke(t44736, NM(76), SITE(28468), t44737, uint32_t(1)); }); }), ({ const Value t44738 = P15_23015; ({ const Value t44739[] = {Value(12.4)}; invoke(t44738, NM(198), SITE(28469), t44739, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23015, NM(191), SITE(28470))))), q2_23022, Value((0.3 * num(get(L3_23017, NM(179), SITE(28471)))))}; call(G.glow2_1917, undefined, t44735, uint32_t(6)); });
return undefined;
}
// spread2 77822
double f2781(double n3_24011, Box* i_24004, Value world_23992) { Globals& G = *now_; 
Value v_24012 = ({ double t46612 = ((num(i_24004->v) * 0.6180339887) * ((n3_24011 == 1.0) ? 1.0 : 2.0)); add(Value(t46612), ({ const Value t46611[] = {get(world_23992, NM(72), SITE(29628)), Value(2370.0), Value(n3_24011)}; call(G.hash_29, undefined, t46611, uint32_t(3)); })); });
return (num(v_24012) - std::floor(num(v_24012)));
}
// P14 83752
Value f2933(Value q2_25312, Value K_25295, Value L2_25299) { 
return ({ const Value t49730 = K_25295; ({ const Value t49731[] = {({ const Value t49732 = get(K_25295, NM(190), SITE(31466)); ({ const Value t49733[] = {q2_25312}; invoke(t49732, NM(229), SITE(31467), t49733, uint32_t(1)); }); }), get(L2_25299, NM(62), SITE(31468)), Value(0.12)}; invoke(t49730, NM(189), SITE(31469), t49731, uint32_t(3)); }); });
}
Value w2933(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value L2_25299 = c.fn->held_()[1]; return Value(f2933(c[0], K_25295, L2_25299)); }
// t 83933
Value f2971(Value q2_25438, Value K_25430) { 
return ({ const Value t49996 = K_25430; ({ const Value t49997[] = {({ const Value t49998 = K_25430; ({ const Value t49999[] = {({ const Value t50000 = get(K_25430, NM(190), SITE(31607)); ({ const Value t50001[] = {q2_25438}; invoke(t50000, NM(229), SITE(31608), t50001, uint32_t(1)); }); }), get(get(K_25430, NM(190), SITE(31609)), NM(62), SITE(31610)), Value(0.1)}; invoke(t49998, NM(189), SITE(31611), t49999, uint32_t(3)); }); })}; invoke(t49996, NM(188), SITE(31612), t49997, uint32_t(1)); }); });
}
// at11 85300
Value f3109(Value az_26390, double h4_26391, Value turn4_26351, Value v0_26384) { 
return ({ const Value t52231[] = {add(v0_26384, az_26390), Value(h4_26391)}; call(turn4_26351, undefined, t52231, uint32_t(2)); });
}
// function 85322
Value w3111(const Call& c) { (void)c;   const Value c2_26354 = c.fn->held_()[0];  Value p_26403 = c[0]; Value i_26404 = c[1]; 
return ({ const Value t52232 = c2_26354; const Value t52233 = element(t52232, (truthy(i_26404) ? TX(87) : TX(88))); ({ const Value t52234[] = {element(p_26403, 0.0), element(p_26403, 1.0)}; call(t52233, t52232, t52234, uint32_t(2)); }); });
}
// rockRoof 85780
Value f3123(Value K_26552, Value q2_26553, double a2_26554, double b_26555) { Globals& G = *now_; 
const Value t52531 = K_26552; needObject(t52531); Value c2_26556 = get(t52531, NM(99), SITE(33161)); Value f3_26557 = get(t52531, NM(154), SITE(33162)); Value dz_26558 = get(t52531, NM(249), SITE(33163)); Value PX_26559 = get(t52531, NM(260), SITE(33164)); Value PY_26560 = get(t52531, NM(261), SITE(33165)); double m3_26561 = (num(f3_26557) / num(add(G.Z0_2480, dz_26558)));
(void)({ const Value t52532 = c2_26556; invoke(t52532, NM(132), SITE(33166), nullptr, uint32_t(0)); });
(void)({ const Value t52533 = c2_26556; ({ const Value t52534[] = {({ const Value t52535[] = {Value(a2_26554), G.Z0_2480}; call(PX_26559, undefined, t52535, uint32_t(2)); }), ({ const Value t52536[] = {({ Value t52537 = f3124(a2_26554, K_26552); add(t52537, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26560, undefined, t52536, uint32_t(2)); })}; invoke(t52533, NM(139), SITE(33167), t52534, uint32_t(2)); }); });
(void)({ const Value t52538 = c2_26556; ({ const Value t52539[] = {({ const Value t52540[] = {Value(b_26555), G.Z0_2480}; call(PX_26559, undefined, t52540, uint32_t(2)); }), ({ const Value t52541[] = {({ Value t52542 = f3124(b_26555, K_26552); add(t52542, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26560, undefined, t52541, uint32_t(2)); })}; invoke(t52538, NM(138), SITE(33168), t52539, uint32_t(2)); }); });
(void)({ const Value t52543 = c2_26556; ({ const Value t52544[] = {({ const Value t52545[] = {Value(b_26555), G.Z0_2480}; call(PX_26559, undefined, t52545, uint32_t(2)); }), ({ const Value t52546[] = {add(({ Value t52547 = f3124(b_26555, K_26552); add(t52547, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26560, undefined, t52546, uint32_t(2)); })}; invoke(t52543, NM(138), SITE(33169), t52544, uint32_t(2)); }); });
(void)({ const Value t52548 = c2_26556; ({ const Value t52549[] = {({ const Value t52550[] = {Value(a2_26554), G.Z0_2480}; call(PX_26559, undefined, t52550, uint32_t(2)); }), ({ const Value t52551[] = {add(({ Value t52552 = f3124(a2_26554, K_26552); add(t52552, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26560, undefined, t52551, uint32_t(2)); })}; invoke(t52548, NM(138), SITE(33170), t52549, uint32_t(2)); }); });
(void)({ const Value t52553 = c2_26556; invoke(t52553, NM(137), SITE(33171), nullptr, uint32_t(0)); });
(void)({ const Value t52555 = ({ const Value t52554[] = {K_26552, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2490, undefined, t52554, uint32_t(3)); }); set(c2_26556, NM(49), t52555, SITE(33172)); t52555; });
(void)({ const Value t52556 = c2_26556; invoke(t52556, NM(134), SITE(33173), nullptr, uint32_t(0)); });
(void)({ const Value t52559 = ({ const Value t52557 = K_26552; ({ const Value t52558[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t52557, NM(188), SITE(33174), t52558, uint32_t(2)); }); }); set(c2_26556, NM(131), t52559, SITE(33175)); t52559; });
(void)({ const double t52560 = 1.0; set(c2_26556, NM(135), Value(t52560), SITE(33176)); t52560; });
(void)({ const Value t52561 = c2_26556; invoke(t52561, NM(136), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52562 = c2_26556; invoke(t52562, NM(132), SITE(33178), nullptr, uint32_t(0)); });
{ double X_26564 = (std::ceil((a2_26554 / 3.0)) * 3.0);
for (; (X_26564 < b_26555); (void)(X_26564 = (X_26564 + 3.0))) {
{
(void)({ const Value t52564 = c2_26556; ({ const Value t52565[] = {({ const Value t52566[] = {Value(X_26564), G.Z0_2480}; call(PX_26559, undefined, t52566, uint32_t(2)); }), ({ const Value t52567[] = {add(({ Value t52568 = f3124(X_26564, K_26552); add(t52568, Value(G.H3_2482)); }), Value(0.5)), G.Z0_2480}; call(PY_26560, undefined, t52567, uint32_t(2)); })}; invoke(t52564, NM(139), SITE(33179), t52565, uint32_t(2)); }); });
(void)({ const Value t52569 = c2_26556; ({ const Value t52570[] = {({ const Value t52571[] = {Value((X_26564 + 0.6)), G.Z0_2480}; call(PX_26559, undefined, t52571, uint32_t(2)); }), ({ const Value t52572[] = {add(({ Value t52573 = f3124(X_26564, K_26552); add(t52573, Value(G.H3_2482)); }), Value(2.4)), G.Z0_2480}; call(PY_26560, undefined, t52572, uint32_t(2)); })}; invoke(t52569, NM(138), SITE(33180), t52570, uint32_t(2)); }); });
}
} }
(void)({ const Value t52576 = ({ const Value t52574 = K_26552; ({ const Value t52575[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t52574, NM(188), SITE(33181), t52575, uint32_t(2)); }); }); set(c2_26556, NM(131), t52576, SITE(33182)); t52576; });
(void)({ const double t52577 = Jmax(1.0, (0.07 * m3_26561)); set(c2_26556, NM(135), Value(t52577), SITE(33183)); t52577; });
(void)({ const Value t52578 = c2_26556; invoke(t52578, NM(136), SITE(33184), nullptr, uint32_t(0)); });
return undefined;
}
// r 89312
Value f3274(Value e_27698, Value sd_27647, Value z_27666, Box* i_27670) { Globals& G = *now_; 
return ({ const Value t54961[] = {sd_27647, add(add(Value(4300.0), z_27666), e_27698), i_27670->v}; call(G.hash_29, undefined, t54961, uint32_t(3)); });
}
Value w3274(const Call& c) { (void)c; const Value sd_27647 = c.fn->held_()[0]; const Value z_27666 = c.fn->held_()[1]; Box* i_27670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3274(c[0], sd_27647, z_27666, i_27670)); }
// function 91317
Value w3449(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value __29061 = c[0]; Value e_29062 = c[1]; 
return listed({listed({Value(({ double t58862 = (num(a2_29060) - 15.0); (t58862 + (num(e_29062) * 5.0)); })), Value(0.7)}), listed({Value(({ double t58863 = (num(a2_29060) - 15.0); (t58863 + (num(e_29062) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_29062) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// trails 92426
Value f3471(Value K_29196) { Globals& G = *now_; 
const Value t59207 = K_29196; needObject(t59207); Value c2_29197 = get(t59207, NM(99), SITE(36691)); Value L2_29198 = get(t59207, NM(190), SITE(36692)); Value css11_29199 = get(t59207, NM(188), SITE(36693)); Value PX_29200 = get(t59207, NM(260), SITE(36694)); Value PY_29201 = get(t59207, NM(261), SITE(36695)); Value world_29202 = get(t59207, NM(90), SITE(36696)); Value f3_29203 = get(t59207, NM(154), SITE(36697)); Value dz_29204 = get(t59207, NM(249), SITE(36698)); double n3_29205 = ({ Value t59210 = ({ const Value t59208[] = {K_29196}; call(G.eve3_2639, undefined, t59208, uint32_t(1)); }); (num(t59210) * num(({ const Value t59209[] = {get(K_29196, NM(343), SITE(36699)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t59209, uint32_t(3)); }))); });
if (truthy(({ const bool t59211 = (n3_29205 < 0.02); t59211 ? Value(t59211) : get(get(K_29196, NM(91), SITE(36700)), NM(427), SITE(36701)); }))) {
return undefined;
}
Value t_29206 = ({ const Value t59212 = world_29202; ({ const Value t59213[] = {get(K_29196, NM(81), SITE(36702)), Value(function(w3472, "", 1, {}, 2))}; invoke(t59212, NM(266), SITE(36703), t59213, uint32_t(2)); }); });
if (less(t_29206, Value(0.1), 0)) {
return undefined;
}
double len_29208 = (5.0 + (16.0 * num(({ const Value t59214[] = {Value((num(get(K_29196, NM(343), SITE(36704))) / 2.0))}; call(G.clamp_25, undefined, t59214, uint32_t(1)); }))));
(void)({ const Value t59215 = c2_29197; invoke(t59215, NM(54), SITE(36705), nullptr, uint32_t(0)); });
(void)({ const Value t59216 = TX(283); set(c2_29197, NM(273), t59216, SITE(36706)); t59216; });
(void)({ const Value t59220 = ({ const Value t59218 = ({ const Value t59217 = get(K_29196, NM(1608), SITE(36707)); truthy(t59217) ? t59217 : Value(array()); }); ({ const Value t59219[] = {Value(0.0), Value(24.0)}; invoke(t59218, NM(187), SITE(36708), t59219, uint32_t(2)); }); }); ({ const Value t59221[] = {Value(function(w3475, "", 2, {Value(n3_29205), t_29206, PX_29200, Value(len_29208), K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202}, 2))}; invoke(t59220, NM(12), SITE(36709), t59221, uint32_t(1)); }); });
{ double i_29227 = std::floor(((num(get(K_29196, NM(88), SITE(36710))) - 40.0) / 27.0));
for (; ({ double t59223 = i_29227; (t59223 <= (num(add(get(K_29196, NM(89), SITE(36711)), Value(40.0))) / 27.0)); }); (i_29227 = (i_29227 + 1.0))) {
{
Value u_29228 = ({ const Value t59224[] = {get(world_29202, NM(72), SITE(36712)), Value(4821.0), Value(i_29227)}; call(G.hash_29, undefined, t59224, uint32_t(3)); });
if (less(u_29228, Value(0.62), 1)) {
continue;
}
double X_29229 = (num(({ double t59226 = i_29227; add(Value(t59226), ({ const Value t59225[] = {get(world_29202, NM(72), SITE(36713)), Value(4822.0), Value(i_29227)}; call(G.hash_29, undefined, t59225, uint32_t(3)); })); })) * 27.0);
(void)({ Value t59227 = (less(u_29228, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3474(Value(X_29229), 34.4, 0.68, 0.1, t59227, ((0.5 * n3_29205) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
if (less(u_29228, Value(0.3), 0)) {
(void)({ Value t59228 = G.RED12_2623; f3474(Value((X_29229 + 9.0)), 33.9, 0.8, 0.09, t59228, ((0.5 * n3_29205) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
}
}
} }
(void)({ const Value t59229 = c2_29197; invoke(t59229, NM(61), SITE(36714), nullptr, uint32_t(0)); });
return undefined;
}
// bounds 95251
Value f3509(Value c2_29457, double W6_29458, double H5_29459) { 
Value d_29460 = ({ const Value t59677[] = {get(get(({ const Value t59678 = c2_29457; ({ const Value t59679[] = {Value(0.0), Value(0.0), Value(W6_29458), Value(H5_29459)}; invoke(t59678, NM(1009), SITE(36964), t59679, uint32_t(4)); }); }), NM(594), SITE(36965)), NM(1626), SITE(36966))}; construct(global(NM(1627), SITE(36967)), t59677, uint32_t(1)); });
double x02_29461 = W6_29458; double x12_29462 = (-1.0); double y02_29463 = H5_29459; double y12_29464 = (-1.0);
{ double y_29465 = 0.0;
for (; (y_29465 < H5_29459); (y_29465 = (y_29465 + 1.0))) {
{ double x_29466 = 0.0; double i_29467 = (y_29465 * W6_29458);
for (; (x_29466 < W6_29458); (x_29466 = (x_29466 + 1.0)), (i_29467 = (i_29467 + 1.0))) {
if ((double(u32(num(element(d_29460, i_29467))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t59682 = x_29466; (t59682 < x02_29461); })) {
(void)(x02_29461 = x_29466);
}
if (({ double t59683 = x_29466; (t59683 > x12_29462); })) {
(void)(x12_29462 = x_29466);
}
if (({ double t59684 = y_29465; (t59684 < y02_29463); })) {
(void)(y02_29463 = y_29465);
}
if (({ double t59685 = y_29465; (t59685 > y12_29464); })) {
(void)(y12_29464 = y_29465);
}
}
}
} }
} }
return ((x12_29462 < 0.0) ? null : listed({Value(x02_29461), Value(y02_29463), Value(x12_29462), Value(y12_29464)}));
}
// build3 95490
Value f3516(Value sc_29538, Value L2_29539, Value out7_29540, Value step3_29541, Value fine_29542) { Globals& G = *now_; 
Value w_29543 = get(sc_29538, NM(32), SITE(37005)); Value S03_29544 = get(out7_29540, NM(81), SITE(37006)); Value S110_29545 = add(S03_29544, get(out7_29540, NM(11), SITE(37007)));
for (Walk t59802(get(out7_29540, NM(83), SITE(37008))); t59802.next();) { Value g_29546 = t59802.now();
{
if (((!equal(get(g_29546, NM(9), SITE(37009)), TX(43)) || less(get(g_29546, NM(82), SITE(37010)), S03_29544, 2)) || less(get(g_29546, NM(81), SITE(37011)), S110_29545, 3))) {
continue;
}
double a2_29547 = Jmax(num(get(g_29546, NM(81), SITE(37012))), num(S03_29544)); double b_29548 = Jmin(num(get(g_29546, NM(82), SITE(37013))), num(S110_29545)); Value l_29549 = listed({Value(a2_29547)});
{ Value s2_29558 = add(S03_29544, step3_29541);
for (; less(s2_29558, Value(b_29548), 0); (void)(s2_29558 = add(s2_29558, step3_29541))) {
if (less(s2_29558, Value((a2_29547 + 0.5)), 1)) {
(void)({ const Value t59804 = l_29549; ({ const Value t59805[] = {s2_29558}; invoke(t59804, NM(5), SITE(37014), t59805, uint32_t(1)); }); });
}
} }
(void)({ const Value t59806 = l_29549; ({ const Value t59807[] = {Value(b_29548)}; invoke(t59806, NM(5), SITE(37015), t59807, uint32_t(1)); }); });
Value C3_29550 = construct(global(NM(369), SITE(37016)), nullptr, uint32_t(0)); Value lo_29553 = Value(function(w3519, "lo", 1, {}, 2)); Value ro_29554 = Value(function(w3520, "ro", 1, {}, 2)); Value roof4_29556 = (less(get(sc_29538, NM(300), SITE(37017)), Value(0.2), 1) ? f3521(({ const Value t59808[] = {G.CON_2886, Value(0.9)}; call(G.dim2_2887, undefined, t59808, uint32_t(2)); }), sc_29538) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_29557 = ({ const Value t59809[] = {G.CON_2886, Value(0.42)}; call(G.dim2_2887, undefined, t59809, uint32_t(2)); });
{ double i_29567 = 0.0;
for (; ({ double t59811 = (i_29567 + 1.0); less(Value(t59811), lengthOf(l_29549, SITE(37018)), 0); }); (i_29567 = (i_29567 + 1.0))) {
{
Value p_29568 = f3517(element(l_29549, i_29567), C3_29550, sc_29538, out7_29540); Value q2_29569 = f3517(element(l_29549, (i_29567 + 1.0)), C3_29550, sc_29538, out7_29540);
(void)f3522(lo_29553, (-0.4), lo_29553, G.ROOF4_2883, shade8_29557, MISSING, L2_29539, p_29568, q2_29569, out7_29540);
(void)({ double t59813 = G.ROOF4_2883; double t59814 = G.ROOF4_2883; f3522(lo_29553, t59813, ro_29554, t59814, ({ const Value t59812[] = {G.CON_2886, Value(0.32)}; call(G.dim2_2887, undefined, t59812, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ double t59816 = G.ROOF4_2883; double t59817 = (G.ROOF4_2883 + 1.0); f3522(ro_29554, t59816, ro_29554, t59817, ({ const Value t59815[] = {G.CON_2886, Value(0.8)}; call(G.dim2_2887, undefined, t59815, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59818 = Value(function(w3523, "", 1, {ro_29554}, 2)); double t59819 = G.ROOF4_2883; Value t59820 = Value(function(w3524, "", 1, {ro_29554}, 2)); double t59821 = (G.ROOF4_2883 + 1.0); f3522(t59818, t59819, t59820, t59821, G.CON_2886, MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ double t59823 = G.ROOF4_2883; Value t59824 = Value(function(w3525, "", 1, {ro_29554}, 2)); double t59825 = G.ROOF4_2883; f3522(ro_29554, t59823, t59824, t59825, ({ const Value t59822[] = {G.CON_2886, Value(0.3)}; call(G.dim2_2887, undefined, t59822, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59826 = Value(function(w3526, "", 1, {ro_29554}, 2)); double t59827 = (G.ROOF4_2883 + 1.0); Value t59828 = Value(function(w3527, "", 1, {lo_29553}, 2)); double t59829 = (G.TOP4_2884 + 0.3); f3522(t59826, t59827, t59828, t59829, roof4_29556, (less(get(sc_29538, NM(300), SITE(37019)), Value(0.2), 1) ? 3.0 : 0.0), L2_29539, p_29568, q2_29569, out7_29540); });
(void)({ Value t59831 = Value(function(w3528, "", 1, {lo_29553}, 2)); f3522(lo_29553, 0.0, t59831, 0.16, ({ const Value t59830[] = {G.CON_2886, Value(0.5)}; call(G.dim2_2887, undefined, t59830, uint32_t(2)); }), MISSING, L2_29539, p_29568, q2_29569, out7_29540); });
}
} }
for (Walk t59832(listed({get(g_29546, NM(81), SITE(37020)), get(g_29546, NM(82), SITE(37021))})); t59832.next();) { Value s2_29583 = t59832.now();
if ((less(s2_29583, S03_29544, 3) && less(s2_29583, S110_29545, 0))) {
{
Value p_29584 = f3517(s2_29583, C3_29550, sc_29538, out7_29540); Value r_29586 = add(f3520(p_29584), Value(0.4)); double k_29587 = f3519(p_29584);
(void)({ double t59833 = G.ROOF4_2883; double t59834 = G.ROOF4_2883; double t59835 = (G.ROOF4_2883 + 1.0); double t59836 = (G.TOP4_2884 + 0.1); f3529((k_29587 - 0.5), t59833, r_29586, t59834, t59835, t59836, G.CON_2886, L2_29539, p_29584, out7_29540); });
(void)({ double t59837 = G.ROOF4_2883; double t59838 = G.ROOF4_2883; f3529((k_29587 - 0.5), (-1.0), Value(k_29587), (-1.0), t59837, t59838, G.CON_2886, L2_29539, p_29584, out7_29540); });
(void)({ double t59840 = (G.TOP4_2884 + 0.5); double t59841 = (G.TOP4_2884 + 3.6); f3529((k_29587 - 7.0), (-1.0), Value((k_29587 - 0.5)), (-1.0), t59840, t59841, ({ const Value t59839[] = {G.CON_2886, Value(0.94)}; call(G.dim2_2887, undefined, t59839, uint32_t(2)); }), L2_29539, p_29584, out7_29540); });
(void)({ double t59842 = (num(r_29586) - 0.6); double t59843 = G.ROOF4_2883; double t59844 = G.ROOF4_2883; f3529(t59842, 0.0, r_29586, 0.0, t59843, t59844, G.CON_2886, L2_29539, p_29584, out7_29540); });
}
}
}
if (!truthy(fine_29542)) {
continue;
}
{ double s2_29595 = ({ double t59847 = std::ceil((a2_29547 / G.BAY2_2885)); (t59847 * G.BAY2_2885); });
for (; (s2_29595 < b_29548); (void)(s2_29595 = ({ double t59845 = s2_29595; (t59845 + G.BAY2_2885); }))) {
{
Value p_29596 = f3517(Value(s2_29595), C3_29550, sc_29538, out7_29540);
(void)({ const Value t59848 = sc_29538; ({ const Value t59849[] = {L2_29539, p_29596, Value(function(w3530, "", 3, {out7_29540}, 2)), add(f3520(p_29596), Value(0.2)), Value(0.44), Value(G.ROOF4_2883), Value(0.55), G.CON_2886}; invoke(t59848, NM(849), SITE(37022), t59849, uint32_t(8)); }); });
(void)({ const Value t59850 = L2_29539; ({ const Value t59851[] = {f3518(p_29596, Value((f3519(p_29596) + 0.03)), 0.0, out7_29540), ({ Value t59852 = f3517(Value(Jmin(b_29548, (s2_29595 + 0.5))), C3_29550, sc_29538, out7_29540); f3518(t59852, Value((f3519(p_29596) + 0.03)), 0.0, out7_29540); }), ({ Value t59853 = f3517(Value(Jmin(b_29548, (s2_29595 + 0.5))), C3_29550, sc_29538, out7_29540); double t59854 = (f3519(p_29596) + 0.03); f3518(t59853, Value(t59854), G.ROOF4_2883, out7_29540); }), ({ double t59855 = (f3519(p_29596) + 0.03); f3518(p_29596, Value(t59855), G.ROOF4_2883, out7_29540); }), ({ const Value t59856[] = {G.CON_2886, Value(0.54)}; call(G.dim2_2887, undefined, t59856, uint32_t(2)); }), Value(3.0)}; invoke(t59850, NM(1588), SITE(37023), t59851, uint32_t(6)); }); });
double y_29597 = (G.ROOF4_2883 - 0.05);
for (Walk t59857(listed({listed({Value(f3519(p_29596)), f3520(p_29596)})})); t59857.next();) { const Value t59858 = listOf(t59857.now()); Value o_29601 = element(t59858, 0.0); Value e_29602 = element(t59858, 1.0);
(void)({ const Value t59859 = L2_29539; ({ const Value t59860[] = {f3518(p_29596, o_29601, (y_29597 - 0.28), out7_29540), f3518(p_29596, e_29602, (y_29597 - 0.28), out7_29540), f3518(p_29596, e_29602, y_29597, out7_29540), f3518(p_29596, o_29601, y_29597, out7_29540), ({ const Value t59861[] = {G.CON_2886, Value(0.46)}; call(G.dim2_2887, undefined, t59861, uint32_t(2)); }), Value(3.0)}; invoke(t59859, NM(1588), SITE(37024), t59860, uint32_t(6)); }); });
}
}
} }
{ double s2_29603 = (std::ceil((a2_29547 / 14.0)) * 14.0);
for (; (s2_29603 < b_29548); (void)(s2_29603 = (s2_29603 + 14.0))) {
{
Value p_29604 = f3517(Value(s2_29603), C3_29550, sc_29538, out7_29540); double o_29605 = ((-num(get(p_29604, NM(1628), SITE(37025)))) + 1.4);
(void)({ const Value t59863 = L2_29539; ({ const Value t59864[] = {f3518(p_29604, Value((o_29605 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29540), f3518(p_29604, Value((o_29605 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29540), ({ Value t59865 = f3517(Value(Jmin(b_29548, (s2_29603 + 1.4))), C3_29550, sc_29538, out7_29540); f3518(t59865, Value((o_29605 + 0.3)), (G.ROOF4_2883 - 0.3), out7_29540); }), ({ Value t59866 = f3517(Value(Jmin(b_29548, (s2_29603 + 1.4))), C3_29550, sc_29538, out7_29540); f3518(t59866, Value((o_29605 - 0.3)), (G.ROOF4_2883 - 0.3), out7_29540); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t59863, NM(1588), SITE(37026), t59864, uint32_t(6)); }); });
(void)({ const Value t59867 = get(out7_29540, NM(218), SITE(37027)); ({ const Value t59868[] = {made(SHAPE(549), {f3518(p_29604, Value(o_29605), (G.ROOF4_2883 - 0.4), out7_29540), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3518(p_29604, Value((o_29605 + 1.5)), 0.05, out7_29540)})}; invoke(t59867, NM(5), SITE(37028), t59868, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// solid3 97727
bool f3564(Value q2_29940) { 
return ((((!truthy(get(q2_29940, NM(841), SITE(37510))) && !truthy(get(q2_29940, NM(1634), SITE(37511)))) && less(get(q2_29940, NM(32), SITE(37512)), Value(1.7), 3)) && less(get(q2_29940, NM(134), SITE(37513)), Value(0.42), 1)) && (less(get(q2_29940, NM(155), SITE(37514)), Value(1.5), 3) || ((less(get(q2_29940, NM(155), SITE(37515)), Value(0.6), 1) && less(get(q2_29940, NM(32), SITE(37516)), Value(5.0), 1)) && ({ Value t60627 = get(q2_29940, NM(38), SITE(37517)); less(t60627, Value((1.03 * num(get(q2_29940, NM(423), SITE(37518))))), 1); }))));
}
// function 97950
Value w3584(const Call& c) { (void)c;   const Value l_30027 = c.fn->held_()[0];  Value a2_30043 = c[0]; Value b_30044 = c[1]; 
return Value(({ double t60877 = ({ Value t60875 = get(element(l_30027, b_30044), NM(32), SITE(37837)); (num(t60875) * num(get(element(l_30027, b_30044), NM(155), SITE(37838)))); }); (t60877 - ({ Value t60876 = get(element(l_30027, a2_30043), NM(32), SITE(37839)); (num(t60876) * num(get(element(l_30027, a2_30043), NM(155), SITE(37840)))); })); }));
}
// edge5 102438
Value f3960(Value z_32156, Value n3_31982, Value us_32144, Value kind3_31994, Value Hd_31783, double zH_31785, Value bay4_31974, Value skin2_31993, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755) { 
double i_32157 = 0.0;
while ((({ double t64444 = i_32157; (t64444 < (num(n3_31982) - 2.0)); }) && less(element(us_32144, (i_32157 + 1.0)), z_32156, 0))) {
(i_32157 = (i_32157 + 1.0));
}
return (truthy(({ const Value t64450 = ({ const Value t64447 = ({ const bool t64445 = less(z_32156, element(us_32144, 0.0), 0); t64445 ? Value(t64445) : element(kind3_31994, i_32157); }); truthy(t64447) ? t64447 : ({ const Value t64446 = Hd_31783; !truthy(t64446) ? t64446 : Value(less(z_32156, Value(zH_31785), 1)); }); }); truthy(t64450) ? t64450 : ({ const Value t64449 = ({ const Value t64448 = bay4_31974; !truthy(t64448) ? t64448 : Value(less(z_32156, Value((num(element(bay4_31974, 0.0)) - 2.0)), 1)); }); !truthy(t64449) ? t64449 : Value(less(z_32156, element(bay4_31974, 1.0), 0)); }); })) ? null : Value(f3958(z_32156, skin2_31993, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)));
}
Value w3960(const Call& c) { (void)c; const Value n3_31982 = c.fn->held_()[0]; const Value us_32144 = c.fn->held_()[1]; const Value kind3_31994 = c.fn->held_()[2]; const Value Hd_31783 = c.fn->held_()[3]; const double zH_31785 = num(c.fn->held_()[4]); const Value bay4_31974 = c.fn->held_()[5]; const Value skin2_31993 = c.fn->held_()[6]; const Value O2_31970 = c.fn->held_()[7]; const Value len_31766 = c.fn->held_()[8]; Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value base9_31972 = c.fn->held_()[10]; const Value roof4_31973 = c.fn->held_()[11]; const Value E2_31755 = c.fn->held_()[12]; return Value(f3960(c[0], n3_31982, us_32144, kind3_31994, Hd_31783, zH_31785, bay4_31974, skin2_31993, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755)); }
// function 102493
Value w3975(const Call& c) { (void)c;   const Value a2_32211 = c.fn->held_()[0];  Value q2_32219 = c[0]; 
return Value(std::fabs(({ Value t64504 = element(q2_32219, 1.0); (num(t64504) - num(get(a2_32211, NM(97), SITE(40188)))); })));
}
// plate3 102840
Value w4038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32580 = c[0]; Value y_32581 = c[1]; Value t64717 = c[2]; if (t64717.undef()) t64717 = TX(1685); Value t_32582 = t64717; Value t64718 = c[3]; if (t64718.undef()) t64718 = Value(0.0); Value x_32583 = t64718; Value col_32584 = c[4]; 
const Value t64719 = listOf(element(G.plateOf_3180, t_32582)); Value w_32585 = element(t64719, 0.0); Value h4_32586 = element(t64719, 1.0);
(void)({ const Value t64720 = P14_32580; ({ const Value t64721[] = {x_32583, y_32581, w_32585, h4_32586}; invoke(t64720, NM(542), SITE(40274), t64721, uint32_t(4)); }); });
if (truthy(col_32584)) {
(void)({ const Value t64722 = P14_32580; ({ const Value t64723[] = {({ const Value t64724[] = {Value(((num(x_32583) - (num(w_32585) / 2.0)) + 0.6)), Value(((num(y_32581) - (num(h4_32586) / 2.0)) + 0.6)), Value((num(add(x_32583, Value((num(w_32585) / 2.0)))) - 0.6)), Value((num(add(y_32581, Value((num(h4_32586) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3162, undefined, t64724, uint32_t(5)); }), col_32584}; invoke(t64722, NM(154), SITE(40275), t64723, uint32_t(2)); }); });
}
(void)({ const Value t64725 = P14_32580; ({ const Value t64726[] = {({ const Value t64727[] = {Value((num(x_32583) - (num(w_32585) / 2.0))), Value((num(y_32581) - (num(h4_32586) / 2.0))), add(x_32583, Value((num(w_32585) / 2.0))), add(y_32581, Value((num(h4_32586) / 2.0)))}; call(G.bx_3162, undefined, t64727, uint32_t(4)); }), Value((num(y_32581) - (num(h4_32586) / 2.0))), add(y_32581, Value((num(h4_32586) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t64725, NM(192), SITE(40276), t64726, uint32_t(4)); }); });
return undefined;
}
// function 102901
Value w4045(const Call& c) { (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32603 = c.fn->held_()[1];   
return ({ Value t64894; t64894 = ({ const Value t64895 = q2_32587; const Value t64896 = get(t64895, NM(613), SITE(40368)); if (t64896.none()) goto L64893; ({ const Value t64897[] = {P14_32603}; call(t64896, t64895, t64897, uint32_t(1)); }); }); L64893: t64894; });
}
// function 106313
Value w4079(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32771 = c.fn->held_()[0];   
{ double i_32773 = (-3.0);
for (; (i_32773 < 6.0); (i_32773 = (i_32773 + 1.0))) {
(void)({ const Value t65526 = P14_32771; ({ const Value t65527[] = {({ const Value t65528[] = {listed({Value((-22.0)), Value((88.0 + (i_32773 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_32773 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_32773 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_32773 * 15.0)))})}; call(G.pp_3161, undefined, t65528, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65526, NM(154), SITE(40631), t65527, uint32_t(2)); }); });
} }
return undefined;
}
// h4 120647
Value f4103(double i_32925, Value w_32889, double e_32907, Box* f3_32905, Box* j_32909) { Globals& G = *now_; 
return ({ const Value t65858[] = {get(w_32889, NM(72), SITE(40817)), Value(((7850.0 + i_32925) + e_32907)), f3_32905->v, j_32909->v}; call(G.hash_29, undefined, t65858, uint32_t(4)); });
}
// function 127020
Value w4147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33218 = c[0]; 
return ({ const Value t66481[] = {p2_33218, Value(0.052)}; call(G.spud_3782, undefined, t66481, uint32_t(2)); });
}
// h4 128197
double f4168(double n3_33405, double seed2_33393) { 
double q2_33406 = (std::sin(((seed2_33393 * 12.9) + (n3_33405 * 78.2))) * 43758.5);
return (q2_33406 - std::floor(q2_33406));
}
// P14 130761
Value f4183(Value X_33500, Value Y_33501, Value cx_33489, Value k_33488, Value cy_33490) { 
return listed({add(cx_33489, Value((num(X_33500) * num(k_33488)))), Value((num(cy_33490) - (num(Y_33501) * num(k_33488))))});
}
// function 132077
Value w4215(const Call& c) { (void)c;     Value a2_33663 = c[0]; Value v_33664 = c[1]; 
return add(a2_33663, Value((num(v_33664) * num(v_33664))));
}
// shelf 139068
Value f4292(Value s2_34067) { 
return ({ const Value t68263 = ({ Value t68261; t68261 = ({ const Value t68262 = get(s2_34067, NM(1054), SITE(42523)); if (t68262.none()) goto L68260; get(t68262, NM(1860), SITE(42524)); }); L68260: t68261; }); truthy(t68263) ? t68263 : Value(array()); });
}
// function 140223
Value w4430(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34464 = c.fn->held_()[0]; const Value i_34465 = c.fn->held_()[1];  Value m3_34473 = c[0]; Value x_34474 = c[1]; 
return add(m3_34473, Value((truthy(({ const bool t69529 = less(get(({ Value t69527 = G.FAULTS_4159; element(t69527, get(x_34474, NM(154), SITE(43592))); }), NM(500), SITE(43593)), Value(0.05), 1); !t69529 ? Value(t69529) : ({ const Value t69528[] = {s2_34464, Value(0.6)}; call(G.hit_4139, undefined, t69528, uint32_t(2)); }); })) ? (({ Value t69526 = get(({ Value t69521 = G.FAULTS_4159; element(t69521, get(x_34474, NM(154), SITE(43588))); }), NM(500), SITE(43589)); (num(t69526) * num(({ const Value t69525 = ({ Value t69524 = ({ const Value t69522[] = {i_34465}; call(G.baseOf2_4206, undefined, t69522, uint32_t(1)); }); element(t69524, get(({ Value t69523 = G.FAULTS_4159; element(t69523, get(x_34474, NM(154), SITE(43590))); }), NM(1693), SITE(43591))); }); truthy(t69525) ? t69525 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 140256
Value w4436(const Call& c) { (void)c;   const Value s2_34475 = c.fn->held_()[0];  Value l_34487 = c[0]; 
return Value(({ Value t69612 = get(l_34487, NM(492), SITE(43674)); less(t69612, Value(Jmax(1200.0, num(get(s2_34475, NM(852), SITE(43675))))), 2); }));
}
// function 142001
Value w4529(const Call& c) { (void)c;     Value l_34841 = c[0]; 
return Value(equal(get(l_34841, NM(988), SITE(45175)), TX(2795)));
}
// function 144744
Value w4776(const Call& c) { Globals& G = *now_; (void)c;   const double w_35666 = num(c.fn->held_()[0]); const double h4_35667 = num(c.fn->held_()[1]); const Value lo_35674 = c.fn->held_()[2]; const Value up6_35673 = c.fn->held_()[3]; const Value wet6_35671 = c.fn->held_()[4]; const Value z_35675 = c.fn->held_()[5]; const Value t_35669 = c.fn->held_()[6]; const Value s2_35668 = c.fn->held_()[7]; const Value d_35670 = c.fn->held_()[8];  Value p2_35680 = c[0]; 
(void)({ const Value t73195 = p2_35680; ({ const Value t73196[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), ({ const Value t73197 = p2_35680; ({ const Value t73198[] = {Value(0.0), Value((h4_35667 * 0.3)), Value(0.0), Value(h4_35667), listed({Value(0.0), ({ const Value t73199[] = {lo_35674}; call(G.css9_4466, undefined, t73199, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73200[] = {up6_35673}; call(G.css9_4466, undefined, t73200, uint32_t(1)); })})}; invoke(t73197, NM(192), SITE(46670), t73198, uint32_t(6)); }); }), Value(0.0)}; invoke(t73195, NM(97), SITE(46671), t73196, uint32_t(6)); }); });
(void)({ const Value t73201 = p2_35680; ({ const Value t73202[] = {glue({TX(3768), Value((h4_35667 * 0.34)), TX(1501), Value((w_35666 * 0.4)), TX(183), Value((h4_35667 * 0.52)), TX(183), Value(w_35666), TX(183), Value((h4_35667 * 0.36)), TX(3769)}), f4772((equal(wet6_35671, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_35670), Value(0.0)}; invoke(t73201, NM(755), SITE(46672), t73202, uint32_t(3)); }); });
(void)({ const Value t73203 = p2_35680; ({ const Value t73204[] = {glue({TX(3768), Value((h4_35667 * 0.25)), TX(1501), Value((w_35666 * 0.6)), TX(183), Value((h4_35667 * 0.33)), TX(183), Value(w_35666), TX(183), Value((h4_35667 * 0.22)), TX(3769)}), f4772((equal(wet6_35671, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_35675, TX(3770)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_35670), Value(0.0)}; invoke(t73203, NM(755), SITE(46673), t73204, uint32_t(3)); }); });
(void)({ const Value t73205 = p2_35680; ({ const Value t73206[] = {Value((w_35666 * 0.72)), Value((h4_35667 * 0.2)), Value(function(w4777, "", 1, {z_35675, t_35669, d_35670}, 2))}; invoke(t73205, NM(404), SITE(46674), t73206, uint32_t(3)); }); });
(void)({ const Value t73207 = p2_35680; ({ const Value t73208[] = {listed({listed({Value(0.0), Value((h4_35667 * 0.47))}), listed({Value((w_35666 * 0.62)), Value((h4_35667 * 0.46))})}), f4772(listed({Value(200.0), Value(200.0), Value(196.0)}), d_35670), Value(0.006)}; invoke(t73207, NM(156), SITE(46675), t73208, uint32_t(3)); }); });
if (!truthy(wet6_35671)) {
(void)({ const Value t73209 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t73210[] = {Value(function(w4778, "", 2, {p2_35680, Value(h4_35667), t_35669, d_35670}, 2))}; invoke(t73209, NM(12), SITE(46676), t73210, uint32_t(1)); }); });
}
(void)({ const Value t73211 = p2_35680; ({ const Value t73212[] = {({ const Value t73213[] = {Value((w_35666 * 0.1)), Value((w_35666 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_35669) * 0.11)))))}; call(G.mix21_4423, undefined, t73213, uint32_t(3)); }), Value((h4_35667 * 0.1)), Value(function(w4780, "", 1, {t_35669, d_35670}, 2)), Value(0.0), Value(((std::cos((num(t_35669) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t73211, NM(404), SITE(46677), t73212, uint32_t(6)); }); });
if (({ Value t73214 = get(s2_35668, NM(2065), SITE(46678)); !equal(t73214, ({ 0.0; undefined; })); })) {
{
double u_35693 = (Jmod(num(t_35669), 26.0) / 9.0);
if ((u_35693 < 1.0)) {
(void)({ const Value t73215 = p2_35680; ({ const Value t73216[] = {({ const Value t73217[] = {Value((-0.2)), Value((w_35666 + 0.2)), Value(u_35693)}; call(G.mix21_4423, undefined, t73217, uint32_t(3)); }), Value(((h4_35667 * 0.8) + (0.03 * std::sin((num(t_35669) * 1.3))))), Value(function(w4781, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_35669) * 3.0))))}; invoke(t73215, NM(404), SITE(46679), t73216, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t73218 = get(s2_35668, NM(2066), SITE(46680)); !truthy(t73218) ? t73218 : Value(!equal(wet6_35671, Value(1.0))); }))) {
(void)({ const Value t73219 = p2_35680; ({ const Value t73220[] = {Value((w_35666 * 0.3)), Value((h4_35667 * 0.15)), Value(function(w4782, "", 1, {}, 2))}; invoke(t73219, NM(404), SITE(46681), t73220, uint32_t(3)); }); });
}
if ((less(d_35670, Value(0.35), 0) && !truthy(wet6_35671))) {
{ double n3_35698 = 0.0;
for (; (n3_35698 < 8.0); (n3_35698 = (n3_35698 + 1.0))) {
(void)({ const Value t73222 = p2_35680; ({ const Value t73223[] = {Value(((Jmod((n3_35698 * 37.0), 100.0) / 100.0) * w_35666)), Value((h4_35667 * (0.6 + (Jmod((n3_35698 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(((0.35 - num(d_35670)) * 2.0)), TX(74)}), Value(0.0)}; invoke(t73222, NM(97), SITE(46682), t73223, uint32_t(6)); }); });
} }
}
if (equal(wet6_35671, Value(1.0))) {
{ double n3_35699 = 0.0;
for (; (n3_35699 < 30.0); (n3_35699 = (n3_35699 + 1.0))) {
{
double a2_35700 = ((Jmod((n3_35699 * 61.0), 100.0) / 100.0) * w_35666); double b_35701 = (h4_35667 - Jmod(({ double t73225 = ((Jmod((n3_35699 * 37.0), 100.0) / 100.0) * h4_35667); (t73225 + (num(t_35669) * 2.6)); }), h4_35667));
(void)({ const Value t73226 = p2_35680; ({ const Value t73227[] = {listed({listed({Value(a2_35700), Value(b_35701)}), listed({Value((a2_35700 - 0.008)), Value((b_35701 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t73226, NM(156), SITE(46683), t73227, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35671, Value(2.0))) {
{ double n3_35702 = 0.0;
for (; (n3_35702 < 30.0); (n3_35702 = (n3_35702 + 1.0))) {
(void)({ const Value t73229 = p2_35680; ({ const Value t73230[] = {Value(Jmod(({ double t73232 = ((Jmod((n3_35702 * 61.0), 100.0) / 100.0) * w_35666); (t73232 + (0.03 * std::sin(({ double t73231 = (num(t_35669) * 0.8); (t73231 + n3_35702); })))); }), w_35666)), Value((h4_35667 - Jmod(({ double t73233 = ((Jmod((n3_35702 * 37.0), 100.0) / 100.0) * h4_35667); (t73233 + (num(t_35669) * 0.22)); }), h4_35667))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t73229, NM(97), SITE(46684), t73230, uint32_t(6)); }); });
} }
}
if (equal(wet6_35671, Value(3.0))) {
(void)({ const Value t73234 = p2_35680; ({ const Value t73235[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), ({ const Value t73236[] = {({ const Value t73237[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35670}; call(G.mixc10_4465, undefined, t73237, uint32_t(3)); }), Value(0.6)}; call(G.css9_4466, undefined, t73236, uint32_t(2)); }), Value(0.0)}; invoke(t73234, NM(97), SITE(46685), t73235, uint32_t(6)); }); });
}
return undefined;
}
// function 146101
Value w4861(const Call& c) { (void)c;   const double top2_36005 = num(c.fn->held_()[0]); const Value k_35996 = c.fn->held_()[1]; const Value s2_35994 = c.fn->held_()[2];  Value p2_36025 = c[0]; 
double u_36026 = (top2_36005 / num(k_35996));
if ((u_36026 > 0.3)) {
{
(void)({ const Value t74284 = p2_36025; ({ const Value t74285[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3926)}; invoke(t74284, NM(97), SITE(47248), t74285, uint32_t(5)); }); });
(void)({ const Value t74286 = p2_36025; ({ const Value t74287[] = {TX(3927), Value((-1.59)), Value(0.26), Value(0.08), TX(3928)}; invoke(t74286, NM(93), SITE(47249), t74287, uint32_t(5)); }); });
(void)({ const Value t74288 = p2_36025; ({ const Value t74289[] = {TX(3929), Value((-1.59)), Value(0.18), Value(0.06), TX(3928)}; invoke(t74288, NM(93), SITE(47250), t74289, uint32_t(5)); }); });
(void)({ const Value t74290 = p2_36025; ({ const Value t74291[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3930), Value(0.035)}; invoke(t74290, NM(215), SITE(47251), t74291, uint32_t(3)); }); });
for (Walk t74292(listed({Value((-0.9)), Value((-0.2))})); t74292.next();) { Value a2_36027 = t74292.now();
(void)({ const Value t74293 = p2_36025; ({ const Value t74294[] = {listed({listed({a2_36027, Value(0.16)}), listed({a2_36027, Value(0.28)})}), TX(3763), Value(0.03)}; invoke(t74293, NM(156), SITE(47252), t74294, uint32_t(3)); }); });
}
(void)({ const Value t74295 = p2_36025; ({ const Value t74296[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3762)}; invoke(t74295, NM(97), SITE(47253), t74296, uint32_t(5)); }); });
(void)({ const Value t74297 = p2_36025; ({ const Value t74298[] = {TX(3931), TX(3932)}; invoke(t74297, NM(755), SITE(47254), t74298, uint32_t(2)); }); });
(void)({ const Value t74299 = p2_36025; ({ const Value t74300[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74299, NM(156), SITE(47255), t74300, uint32_t(3)); }); });
(void)({ const Value t74301 = p2_36025; ({ const Value t74302[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74301, NM(156), SITE(47256), t74302, uint32_t(3)); }); });
(void)({ const Value t74303 = p2_36025; ({ const Value t74304[] = {TX(3934), Value(0.94), Value(0.2), Value(0.06), TX(3935)}; invoke(t74303, NM(93), SITE(47257), t74304, uint32_t(5)); }); });
if (truthy(get(s2_35994, NM(2085), SITE(47258)))) {
(void)({ const Value t74305 = p2_36025; ({ const Value t74306[] = {Value((-2.3)), Value(0.1), Value(function(w4862, "", 1, {}, 2))}; invoke(t74305, NM(404), SITE(47259), t74306, uint32_t(3)); }); });
}
}
}
if ((u_36026 > 0.5)) {
{
(void)({ const Value t74307 = p2_36025; ({ const Value t74308[] = {Value((-3.0)), Value(0.13), Value(function(w4863, "", 1, {}, 2))}; invoke(t74307, NM(404), SITE(47260), t74308, uint32_t(3)); }); });
(void)({ const Value t74309 = p2_36025; ({ const Value t74310[] = {Value((-2.35)), Value(0.13), Value(function(w4864, "", 1, {}, 2))}; invoke(t74309, NM(404), SITE(47261), t74310, uint32_t(3)); }); });
for (Walk t74311(listed({Value(1.8), Value(2.5)})); t74311.next();) { Value a2_36033 = t74311.now();
(void)({ const Value t74312 = p2_36025; ({ const Value t74313[] = {a2_36033, Value(0.42), Value(0.29), Value(0.0), TX(2404), Value(0.016)}; invoke(t74312, NM(80), SITE(47262), t74313, uint32_t(6)); }); });
}
(void)({ const Value t74314 = p2_36025; ({ const Value t74315[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3936), Value(0.022)}; invoke(t74314, NM(156), SITE(47263), t74315, uint32_t(3)); }); });
(void)({ const Value t74316 = p2_36025; ({ const Value t74317[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3936), Value(0.022)}; invoke(t74316, NM(156), SITE(47264), t74317, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147361
Value w4949(const Call& c) { (void)c;   const Value u_36232 = c.fn->held_()[0]; const Value t_36231 = c.fn->held_()[1];  Value p2_36238 = c[0]; 
return f4939(p2_36238, Value(0.42), Value(0.62), u_36232, 0.72, 0.92, t_36231);
}
// at 147390
Value w4960(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36256 = c.fn->held_()[0]; const Value r_36255 = c.fn->held_()[1]; const Value y_36257 = c.fn->held_()[2]; const Value X_36253 = c.fn->held_()[3]; const double y02_36254 = num(c.fn->held_()[4]);  Value t_36259 = c[0]; 
Value u_36260 = ({ const Value t75028[] = {t_36259, Value(2.8), Value(4.0)}; call(G.S19_4564, undefined, t75028, uint32_t(3)); }); Value M6_36261 = listed({({ const Value t75029 = z_36256; ({ const Value t75030[] = {t_36259}; invoke(t75029, NM(6), SITE(47620), t75030, uint32_t(1)); }); }), ({ const Value t75031 = r_36255; ({ const Value t75032[] = {t_36259}; invoke(t75031, NM(6), SITE(47621), t75032, uint32_t(1)); }); }), ({ const Value t75033 = y_36257; ({ const Value t75034[] = {t_36259}; invoke(t75033, NM(6), SITE(47622), t75034, uint32_t(1)); }); })});
if (truthy(({ const Value t75035[] = {t_36259, Value(2.7), Value(4.0)}; call(G.on6_4565, undefined, t75035, uint32_t(3)); }))) {
(void)({ Value t75038 = element(M6_36261, 1.0); Value t75039 = ({ const Value t75036[] = {add(X_36253, Value(0.7)), add(X_36253, Value(0.98)), u_36260}; call(G.mix24_4559, undefined, t75036, uint32_t(3)); }); Value t75040 = ({ const Value t75037[] = {Value(1.1), Value(0.95), u_36260}; call(G.mix24_4559, undefined, t75037, uint32_t(3)); }); f4698(t75038, t75039, t75040, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75041[] = {t_36259, Value(4.0), Value(13.1)}; call(G.on6_4565, undefined, t75041, uint32_t(3)); }))) {
(void)({ Value t75042 = element(M6_36261, 1.0); Value t75043 = add(X_36253, Value(1.0)); f4698(t75042, t75043, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36259, Value(13.2), 1)) {
(void)({ const Value t75044 = TX(969); set(element(M6_36261, 2.0), NM(84), t75044, SITE(47623)); t75044; });
}
return made(SHAPE(796), {Value(1.0), M6_36261, listed({Value(function(w4961, "", 1, {X_36253, Value(y02_36254)}, 2))}), listed({Value(function(w4963, "", 1, {t_36259, X_36253, u_36260}, 2))})});
}
// booth 148005
Value f5123(Value c2_36776, Value from3_36777, Value wild3_36778) { Globals& G = *now_; 
const Value t75946 = c2_36776; needObject(t75946); Value G14_36779 = get(t75946, NM(398), SITE(48275)); Value col_36780 = (truthy(wild3_36778) ? get(({ Value t75949 = G.WILD3_1071; element(t75949, ({ const Value t75947 = get(c2_36776, NM(990), SITE(48276)); ({ const Value t75948[] = {Value(2.0)}; invoke(t75947, NM(187), SITE(48277), t75948, uint32_t(1)); }); })); }), NM(99), SITE(48278)) : get(({ const Value t75950[] = {get(G14_36779, NM(78), SITE(48279)), get(c2_36776, NM(990), SITE(48280))}; call(G.paintOf2_1073, undefined, t75950, uint32_t(2)); }), NM(99), SITE(48281))); double A3_36781 = 1.52; double B8_36782 = 3.08; Value way2_36783 = f5111(G14_36779, 0.16, A3_36781, (A3_36781 + 0.06), (B8_36782 - 0.06)); Value look7_36784 = (truthy(wild3_36778) ? made(SHAPE(864), {TX(4184), Value(0.0), TX(4185), Value(0.95)}) : made(SHAPE(865), {TX(4186), Value(0.45), TX(3853)})); Value base9_36785 = ({ Obj* t75951 = object(4); copyInto(t75951, G.WHITE29_4615); copyInto(t75951, look7_36784); t75951->put(NM(635), Value(1.0)); t75951->put(NM(121), TX(4187)); Value{t75951}; }); double wx_36786 = (num(get(G14_36779, NM(509), SITE(48282))) - 0.8); double high4_36787 = Jmax(2.95, num(add(get(G14_36779, NM(401), SITE(48283)), Value(0.75)))); Value lx2_36788 = ({ Value t75952 = get(G14_36779, NM(507), SITE(48284)); add(t75952, Value((truthy(get(G14_36779, NM(1140), SITE(48285))) ? 0.75 : 0.62))); });
Value host4_36789 = made(SHAPE(866), {get(c2_36776, NM(877), SITE(48286)), Value((wx_36786 + 0.4)), Value((-1.0)), TX(922), Value(1.0), Value(1.0)});
Value scene3_36790 = Value(function(w5124, "scene3", 7, {G14_36779, Value(high4_36787), Value(wx_36786), host4_36789}, 2));
return made(SHAPE(852), {TX(3894), Value(4.9), listed({Value(0.16), Value((B8_36782 - 0.02))}), listed({Value(A3_36781), Value(B8_36782)}), Value(function(w5125, "view", 1, {G14_36779, Value(B8_36782)}, 2)), listed({listed({Value(0.5), get(c2_36776, NM(877), SITE(48287)), (truthy(wild3_36778) ? TX(1902) : TX(4188))})}), listed({listed({Value(0.0), TX(4188), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(747), Value(0.0), Value(0.5), Value((A3_36781 - 0.02))}), listed({Value((A3_36781 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36782 - 0.06))}), listed({Value((B8_36782 + 0.15)), TX(3651)})}), Value(function(w5126, "at", 1, {Value(B8_36782), way2_36783, base9_36785, Value(A3_36781), from3_36777, scene3_36790, host4_36789, G14_36779, col_36780, lx2_36788}, 0))});
}
// function 148155
Value w5143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36877 = c.fn->held_()[0];  Value p2_36897 = c[0]; 
return ({ const Value t76185 = p2_36897; ({ const Value t76186[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t76187[] = {t_36877, Value(2.6), Value(2.9)}; call(G.S21_4622, undefined, t76187, uint32_t(3)); })))))}; invoke(t76185, NM(281), SITE(48409), t76186, uint32_t(3)); }); });
}
// function 150786
Value w5259(const Call& c) { (void)c;     Value q2_37370 = c[0]; 
return ({ const Value t77018 = ({ Arr* t77015 = array(1); spread(t77015, ({ const Value t77016 = Value(toStr(q2_37370)); ({ const Value t77017[] = {regex(TX(4270), "g")}; invoke(t77016, NM(2138), SITE(48925), t77017, uint32_t(1)); }); })); Value{t77015}; }); ({ const Value t77019[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t77018, NM(41), SITE(48926), t77019, uint32_t(1)); }); });
}
// keepWear 156157
Value f5371() { Globals& G = *now_; 
Value t_37810 = get(G.host3_4947, NM(907), SITE(49640));
if (truthy(({ const Value t77863 = ({ const Value t77860 = ({ const Value t77858 = ({ const Value t77856 = get(G.S36_4966, NM(2158), SITE(49641)); truthy(t77856) ? t77856 : Value(!equal(get(get(G.S36_4966, NM(2184), SITE(49642)), NM(2185), SITE(49643)), Value(2.0))); }); truthy(t77858) ? t77858 : Value(({ Value t77857 = get(G.S36_4966, NM(2177), SITE(49644)); equal(t77857, ({ 0.0; undefined; })); })); }); truthy(t77860) ? t77860 : Value(({ Value t77859 = get(t_37810, NM(1780), SITE(49645)); equal(t77859, ({ 0.0; undefined; })); })); }); truthy(t77863) ? t77863 : Value((({ Value t77862 = ({ const Value t77861 = global(NM(997), SITE(49646)); invoke(t77861, NM(907), SITE(49647), nullptr, uint32_t(0)); }); (num(t77862) - num(get(G.S36_4966, NM(2182), SITE(49648)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t77865 = get(G.S36_4966, NM(1880), SITE(49653)); Value t77866 = get(G.S36_4966, NM(2177), SITE(49654)); ({ const Value t77864 = listed({Value(Jmax(0.0, num(get(t_37810, NM(1780), SITE(49649))))), Value(Jmax(0.0, num(get(t_37810, NM(1800), SITE(49650))))), get(t_37810, NM(1824), SITE(49651)), Value((less(get(t_37810, NM(1810), SITE(49652)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t77865, t77866, t77864); t77864; }); });
(void)({ const Value t77867 = G.store4_3934; ({ const Value t77868[] = {TX(4352), get(G.S36_4966, NM(1880), SITE(49655))}; invoke(t77867, NM(150), SITE(49656), t77868, uint32_t(2)); }); });
return undefined;
}
Value w5371(const Call& c) { (void)c;  return Value(f5371()); }
// openSheet 157354
Value f5406(Value k_37915_p, Value again3_37916) { Globals& G = *now_; Box* k_37915 = box(k_37915_p); 
if (truthy(({ const Value t78341 = ({ const Value t78340 = ({ const bool t78339 = !truthy(get(G.S36_4966, NM(2213), SITE(50218))); !t78339 ? Value(t78339) : k_37915->v; }); !truthy(t78340) ? t78340 : Value(!equal(k_37915->v, TX(4126))); }); !truthy(t78341) ? t78341 : Value(!equal(k_37915->v, TX(4440))); }))) {
(void)(k_37915->v = TX(4437));
} else {
if (truthy(({ const Value t78342 = get(G.S36_4966, NM(2213), SITE(50219)); !truthy(t78342) ? t78342 : Value(equal(k_37915->v, TX(4437))); }))) {
(void)(k_37915->v = TX(4432));
}
}
(void)(G.sheet8_5089 = ((!truthy(again3_37916) && ({ Value t78343 = G.sheet8_5089; equal(t78343, k_37915->v); })) ? TX(26) : k_37915->v));
(void)({ Value t78345 = G.shEl_5091; ({ const bool t78344 = !truthy(G.sheet8_5089); set(t78345, NM(919), Value(t78344), SITE(50220)); t78344; }); });
if (!truthy(G.sheet8_5089)) {
return undefined;
}
if ((!equal(k_37915->v, TX(4433)) && !equal(k_37915->v, TX(4126)))) {
(void)(G.last5_5090 = k_37915->v);
}
Value y_37917 = (truthy(again3_37916) ? ({ Value t78347; t78347 = ({ const Value t78350 = ({ const Value t78348 = G.shEl_5091; ({ const Value t78349[] = {TX(4441)}; invoke(t78348, NM(2232), SITE(50221), t78349, uint32_t(1)); }); }); if (t78350.none()) goto L78346; get(t78350, NM(2233), SITE(50222)); }); L78346: t78347; }) : Value(0.0));
(void)({ const Value t78351 = get(G.shEl_5091, NM(43), SITE(50223)); ({ const Value t78352[] = {TX(1251), Value(((equal(k_37915->v, TX(1251)) && equal(get(G.S36_4966, NM(988), SITE(50224)), TX(2607))) && !truthy(get(G.S36_4966, NM(2158), SITE(50225)))))}; invoke(t78351, NM(44), SITE(50226), t78352, uint32_t(2)); }); });
(void)({ Value t78364 = G.shEl_5091; ({ const Value t78363 = (equal(k_37915->v, TX(4433)) ? glue({TX(4442), ({ const Value t78353 = G.PAGE_5102; invoke(t78353, NM(395), SITE(50227), nullptr, uint32_t(0)); }), TX(4392)}) : glue({TX(4443), ({ const Value t78356 = ({ const Value t78354 = call(G.pages_5125, undefined, nullptr, uint32_t(0)); ({ const Value t78355[] = {Value(function(w5407, "", 1, {Value(reinterpret_cast<uint64_t>(k_37915), 0)}, 2))}; invoke(t78354, NM(41), SITE(50228), t78355, uint32_t(1)); }); }); ({ const Value t78357[] = {TX(26)}; invoke(t78356, NM(42), SITE(50229), t78357, uint32_t(1)); }); }), TX(4444), (truthy(({ const Value t78359 = get(G.S36_4966, NM(2158), SITE(50230)); !truthy(t78359) ? t78359 : ({ Value t78358 = G.INRACE_5095; element(t78358, k_37915->v); }); })) ? glue({TX(4445), call(G.raceLine_5096, undefined, nullptr, uint32_t(0)), TX(4446)}) : TX(26)), ({ const Value t78360 = G.PAGE_5102; const Value t78361 = element(t78360, k_37915->v); call(t78361, t78360, nullptr, uint32_t(0)); }), TX(4392), ({ const Value t78362[] = {k_37915->v}; call(G.footer_5124, undefined, t78362, uint32_t(1)); })})); set(t78364, NM(2214), t78363, SITE(50231)); t78363; }); });
(void)({ Value t78369 = ({ const Value t78366 = G.shEl_5091; ({ const Value t78367[] = {TX(4441)}; invoke(t78366, NM(2232), SITE(50232), t78367, uint32_t(1)); }); }); ({ const Value t78368 = ({ const Value t78365 = y_37917; truthy(t78365) ? t78365 : Value(0.0); }); set(t78369, NM(2233), t78368, SITE(50233)); t78368; }); });
(void)call(G.labels_5127, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5406(const Call& c) { (void)c;  return Value(f5406(c[0], c[1])); }
// S 413
Value w5513(const Call& c) { (void)c;     Value t_38180 = c[0]; 
return Value(({ double t79811 = (num(t_38180) * num(t_38180)); (t79811 * (3.0 - (2.0 * num(t_38180)))); }));
}
// smear 812
Value w5551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38334 = c[0]; 
return Value((truthy(({ const Value t80179 = get(self, NM(171), SITE(52047)); !truthy(t80179) ? t80179 : ({ const Value t80178[] = {TX(4640)}; call(G.lively_74, undefined, t80178, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(141), SITE(52046)))) * 0.02) * num(k_38334)) : 0.0));
}
// function 1617
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_38801 = c.fn->held_()[0]; const Value cw_38799 = c.fn->held_()[1]; const double pad2_38802 = num(c.fn->held_()[2]); const Value row7_38800 = c.fn->held_()[3]; const double base9_38807 = num(c.fn->held_()[4]); const Value small9_38805 = c.fn->held_()[5]; const double foot7_38806 = num(c.fn->held_()[6]);  Value b_38808 = c[0]; 
for (Walk t81202(out7_38801); t81202.next();) { Value i_38809 = t81202.now();
{
double px3_38810 = ((num(get(i_38809, NM(199), SITE(52985))) * num(cw_38799)) + pad2_38802); double W6_38811 = (num(cw_38799) - (pad2_38802 * 2.0)); Value y_38812 = get(i_38809, NM(33), SITE(52986));
if (truthy(get(i_38809, NM(86), SITE(52987)))) {
{
(void)({ const Value t81203[] = {b_38808, get(i_38809, NM(86), SITE(52988)), Value(px3_38810), Value((num(add(y_38812, Value((num(row7_38800) * 0.72)))) - 6.0)), Value(12.0), get(G.C_113, NM(60), SITE(52989)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81203, uint32_t(8)); });
continue;
}
}
(void)({ const Value t81204[] = {b_38808, element(get(i_38809, NM(99), SITE(52990)), 1.0), Value(px3_38810), Value((num(add(y_38812, row7_38800)) - base9_38807)), small9_38805, get(G.C_113, NM(210), SITE(52991))}; call(G.label_132, undefined, t81204, uint32_t(6)); });
(void)({ const Value t81206 = ({ const Value t81205[] = {Value(Jmin(11.0, num(small9_38805))), Value(500.0)}; call(G.F_114, undefined, t81205, uint32_t(2)); }); set(b_38808, NM(48), t81206, SITE(52992)); t81206; });
(void)({ const Value t81207 = get(G.C_113, NM(210), SITE(52993)); set(b_38808, NM(49), t81207, SITE(52994)); t81207; });
(void)({ const Value t81208 = TX(32); set(b_38808, NM(52), t81208, SITE(52995)); t81208; });
(void)({ const Value t81209 = b_38808; ({ const Value t81210[] = {element(get(i_38809, NM(99), SITE(52996)), 2.0), Value((px3_38810 + W6_38811)), Value((num(add(y_38812, row7_38800)) - base9_38807))}; invoke(t81209, NM(53), SITE(52997), t81210, uint32_t(3)); }); });
(void)({ const Value t81211 = TX(35); set(b_38808, NM(52), t81211, SITE(52998)); t81211; });
(void)({ const Value t81212 = get(G.C_113, NM(195), SITE(52999)); set(b_38808, NM(49), t81212, SITE(53000)); t81212; });
(void)({ const Value t81213 = b_38808; ({ const Value t81214[] = {Value(px3_38810), Value((num(add(y_38812, row7_38800)) - foot7_38806)), Value(W6_38811), Value(2.0)}; invoke(t81213, NM(235), SITE(53001), t81214, uint32_t(4)); }); });
{ double k_38813 = 0.0;
for (; (k_38813 <= 10.0); (k_38813 = (k_38813 + 1.0))) {
{
(void)({ const Value t81216 = (truthy(Jmod(k_38813, 5.0)) ? TX(4713) : TX(4714)); set(b_38808, NM(49), t81216, SITE(53002)); t81216; });
(void)({ const Value t81217 = b_38808; ({ const Value t81218[] = {Value((px3_38810 + (((W6_38811 - 1.0) * k_38813) / 10.0))), Value(((num(add(y_38812, row7_38800)) - foot7_38806) + 2.0)), Value(1.0), Value((truthy(Jmod(k_38813, 5.0)) ? 1.0 : 2.0))}; invoke(t81217, NM(235), SITE(53003), t81218, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// max 3008
Value w5770(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3239
Value w5791(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39793 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39798 = c.fn->held_()[3]; const Value hub2_39799 = c.fn->held_()[4];  Value f3_39800 = c[0]; Value i_39801 = c[1]; 
const Value t83568 = listOf(element(get(self, NM(1121), SITE(54530)), i_39801)); Value x_39802 = element(t83568, 0.0); Value y_39803 = element(t83568, 1.0); double r_39804 = (less(i_39801, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t83569 = p_39793; ({ const Value t83570[] = {x_39802, add(y_39803, Value(6.0)), ({ const Value t83571[] = {Value(((-60.0) + (120.0 * num(({ const Value t83572[] = {f3_39800, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83572, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83571, uint32_t(1)); }), TX(4826), Value(r_39804), Value(2.0), N8_39798, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83569, NM(522), SITE(54531), t83570, uint32_t(9)); }); });
(void)({ const Value t83573 = p_39793; ({ const Value t83574[] = {x_39802, add(y_39803, Value(6.0)), Value(3.0), hub2_39799}; invoke(t83573, NM(207), SITE(54532), t83574, uint32_t(4)); }); });
return undefined;
}
// function 3599
Value w5821(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40024 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40029 = c.fn->held_()[3]; const Value hub2_40030 = c.fn->held_()[4];  Value f3_40031 = c[0]; Value i_40032 = c[1]; 
const Value t84139 = listOf(element(get(self, NM(1121), SITE(54864)), i_40032)); Value X_40033 = element(t84139, 0.0); Value y_40034 = element(t84139, 1.0); Value r_40035 = element(t84139, 5.0); double q2_40036 = (num(r_40035) / 26.0);
(void)({ const Value t84140 = p_40024; ({ const Value t84141[] = {X_40033, y_40034, ({ const Value t84142[] = {Value(((-120.0) + (240.0 * num(({ const Value t84143[] = {f3_40031, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84143, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84142, uint32_t(1)); }), TX(4826), Value((21.0 * q2_40036)), Value(2.2), N8_40029, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84140, NM(522), SITE(54865), t84141, uint32_t(9)); }); });
(void)({ const Value t84144 = p_40024; ({ const Value t84145[] = {X_40033, y_40034, Value((5.0 * q2_40036)), hub2_40030}; invoke(t84144, NM(207), SITE(54866), t84145, uint32_t(4)); }); });
(void)({ const Value t84146 = p_40024; ({ const Value t84147[] = {X_40033, y_40034, Value((5.0 * q2_40036)), Value(0.7), TX(5274)}; invoke(t84146, NM(306), SITE(54867), t84147, uint32_t(5)); }); });
return undefined;
}
// back 3855
Value w5847(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40196 = c[0]; Value S37_40197 = c[1]; Value D9_40198 = c[2]; 
Value W6_40199 = TX(5326); Value st4_40200 = made(SHAPE(995), {Value(0.8), Value(0.14), Value(0.6)}); Value dim6_40201 = TX(5327);
(void)({ const Value t84505 = p_40196; ({ const Value t84506[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5328), TX(4778), Value(1.4)}; invoke(t84505, NM(242), SITE(55060), t84506, uint32_t(5)); }); });
(void)({ const Value t84507 = p_40196; ({ const Value t84508[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t84509 = p_40196; ({ const Value t84510[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5329), TX(5330), TX(5331)}; invoke(t84509, NM(1031), SITE(55061), t84510, uint32_t(7)); }); }), TX(5332), Value(1.0)}; invoke(t84507, NM(242), SITE(55062), t84508, uint32_t(5)); }); });
for (Walk t84511(listed({Value((-56.0)), Value(56.0)})); t84511.next();) { Value X_40202 = t84511.now();
(void)({ const Value t84512 = p_40196; ({ const Value t84513[] = {X_40202, Value((-6.0)), Value(61.0), TX(358)}; invoke(t84512, NM(207), SITE(55063), t84513, uint32_t(4)); }); });
}
for (Walk t84514(get(self, NM(1121), SITE(55064))); t84514.next();) { const Value t84515 = listOf(t84514.now()); Value X_40203 = element(t84515, 0.0); Value y_40204 = element(t84515, 1.0);
(void)({ const Value t84516 = p_40196; ({ const Value t84517[] = {X_40203, y_40204, Value(27.0), TX(358)}; invoke(t84516, NM(207), SITE(55065), t84517, uint32_t(4)); }); });
}
(void)({ const Value t84518 = p_40196; ({ const Value t84519[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5333), TX(5334), Value(0.8)}; invoke(t84518, NM(204), SITE(55066), t84519, uint32_t(8)); }); });
for (Walk t84520(listed({Value((-1.0)), Value(1.0)})); t84520.next();) { Value s2_40205 = t84520.now();
{
(void)({ const Value t84521 = p_40196; ({ const Value t84522[] = {Value(((num(s2_40205) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5335), TX(5336), Value(0.8)}; invoke(t84521, NM(204), SITE(55067), t84522, uint32_t(8)); }); });
(void)({ const Value t84523 = p_40196; ({ const Value t84524[] = {listed({Value((num(s2_40205) * 22.0)), Value((-66.0)), Value((num(s2_40205) * 14.0)), Value((-72.0)), Value((num(s2_40205) * 14.0)), Value((-69.0)), Value((num(s2_40205) * 7.0)), Value((-69.0)), Value((num(s2_40205) * 7.0)), Value((-63.0)), Value((num(s2_40205) * 14.0)), Value((-63.0)), Value((num(s2_40205) * 14.0)), Value((-60.0))}), Value(0.0), TX(5332)}; invoke(t84523, NM(242), SITE(55068), t84524, uint32_t(3)); }); });
}
}
(void)({ const Value t84525[] = {p_40196, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5694(D9_40198)), made(SHAPE(1043), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t84526 = object(2); copyInto(t84526, st4_40200); t84526->put(NM(32), Value(0.7)); Value{t84526}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_39138, undefined, t84525, uint32_t(6)); });
(void)({ const Value t84527 = p_40196; ({ const Value t84528[] = {get(U2_39121, NM(86), SITE(55069)), Value((-56.0)), Value((-24.0)), Value(6.6), W6_40199}; invoke(t84527, NM(565), SITE(55070), t84528, uint32_t(5)); }); });
(void)({ const Value t84529 = p_40196; ({ const Value t84530[] = {S37_40197, Value(57.0), made(SHAPE(1023), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_40199, W6_40199, W6_40199})})}; invoke(t84529, NM(2431), SITE(55071), t84530, uint32_t(3)); }); });
{ Value r_40206 = get(S37_40197, NM(1067), SITE(55072));
for (; ({ Value t84532 = r_40206; less(t84532, get(S37_40197, NM(252), SITE(55073)), 2); }); (void)(r_40206 = add(r_40206, Value(100.0)))) {
{
Value a2_40207 = ({ const Value t84533 = p_40196; ({ const Value t84534[] = {S37_40197, r_40206}; invoke(t84533, NM(1353), SITE(55074), t84534, uint32_t(2)); }); }); double c2_40208 = std::cos(num(a2_40207)); double s2_40209 = std::sin(num(a2_40207));
(void)({ const Value t84535 = p_40196; ({ const Value t84536[] = {TX(5337), Value(2.0), Value((56.0 + (c2_40208 * 57.0))), Value(((-6.0) + (s2_40209 * 57.0))), Value((56.0 + (c2_40208 * 49.0))), Value(((-6.0) + (s2_40209 * 49.0)))}; invoke(t84535, NM(195), SITE(55075), t84536, uint32_t(6)); }); });
}
} }
(void)({ const Value t84537 = p_40196; ({ const Value t84538[] = {S37_40197, Value(40.0), Value(9.0), W6_40199, made(SHAPE(1034), {st4_40200})}; invoke(t84537, NM(2432), SITE(55076), t84538, uint32_t(5)); }); });
(void)({ const Value t84539 = p_40196; ({ const Value t84540[] = {add(TX(4843), get(S37_40197, NM(2433), SITE(55077))), Value(56.0), Value((-24.0)), Value(6.4), W6_40199, made(SHAPE(1024), {Value(48.0)})}; invoke(t84539, NM(565), SITE(55078), t84540, uint32_t(6)); }); });
for (Walk t84541(listed({Value((-56.0)), Value(56.0)})); t84541.next();) { Value X_40210 = t84541.now();
(void)({ const Value t84542 = p_40196; ({ const Value t84543[] = {Value((num(X_40210) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5338), TX(4799), Value(0.9)}; invoke(t84542, NM(204), SITE(55079), t84543, uint32_t(8)); }); });
}
(void)({ const Value t84544 = get(self, NM(1121), SITE(55080)); ({ const Value t84545[] = {Value(function(w5848, "", 2, {clk2_39110, p_40196, W6_40199, dim6_40201}, 2))}; invoke(t84544, NM(12), SITE(55081), t84545, uint32_t(1)); }); });
return undefined;
}
// back 5411
Value w5955(const Call& c) { Globals& G = *now_; (void)c;     Value p_40878 = c[0]; Value S37_40879 = c[1]; 
(void)({ const Value t85965 = p_40878; ({ const Value t85966[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(231), TX(5497), Value(1.2)}; invoke(t85965, NM(242), SITE(55993), t85966, uint32_t(5)); }); });

(void)f5956((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_40878);
(void)f5956(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_40878);
(void)f5956((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_40878);
(void)f5956(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_40878);
(void)({ const Value t85967 = p_40878; ({ const Value t85968[] = {TX(4754), Value((-121.0)), Value(40.0), Value(7.4), TX(5498), made(SHAPE(96), {Value(5.6)})}; invoke(t85967, NM(565), SITE(55994), t85968, uint32_t(6)); }); });
(void)({ const Value t85969 = p_40878; ({ const Value t85970[] = {get(G.U_107, NM(86), SITE(55995)), Value(121.0), Value(40.0), Value(7.4), TX(5498), made(SHAPE(1026), {Value(1.0), Value(20.0)})}; invoke(t85969, NM(60), SITE(55996), t85970, uint32_t(6)); }); });
(void)({ const Value t85971 = p_40878; ({ const Value t85972[] = {Value(0.0), Value(0.0), Value(100.0), TX(4778)}; invoke(t85971, NM(207), SITE(55997), t85972, uint32_t(4)); }); });
(void)({ const Value t85973 = p_40878; ({ const Value t85974[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5499)}; invoke(t85973, NM(306), SITE(55998), t85974, uint32_t(5)); }); });
(void)({ const Value t85975 = p_40878; ({ const Value t85976[] = {Value(0.0), Value(0.0), Value(94.0), TX(4804)}; invoke(t85975, NM(207), SITE(55999), t85976, uint32_t(4)); }); });
(void)({ const Value t85977 = p_40878; ({ const Value t85978[] = {Value(0.0), Value(0.0), Value(92.0), TX(2477), TX(5033)}; invoke(t85977, NM(650), SITE(56000), t85978, uint32_t(5)); }); });
(void)({ const Value t85979 = p_40878; ({ const Value t85980[] = {S37_40879, Value(90.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1341), TX(1341), TX(5500)}), TX(5501)})}; invoke(t85979, NM(2431), SITE(56001), t85980, uint32_t(3)); }); });
(void)({ const Value t85981 = p_40878; ({ const Value t85982[] = {S37_40879, get(S37_40879, NM(1067), SITE(56002)), get(S37_40879, NM(252), SITE(56003)), Value(91.0), Value(2.6), TX(5501)}; invoke(t85981, NM(869), SITE(56004), t85982, uint32_t(6)); }); });
(void)({ const Value t85983 = p_40878; ({ const Value t85984[] = {S37_40879, Value(65.0), Value(16.5), TX(252), made(SHAPE(1034), {G.DIN_190})}; invoke(t85983, NM(2432), SITE(56005), t85984, uint32_t(5)); }); });
(void)({ const Value t85985 = p_40878; ({ const Value t85986[] = {add(TX(4843), get(S37_40879, NM(2433), SITE(56006))), Value(0.0), Value(33.0), Value(8.0), TX(5498)}; invoke(t85985, NM(565), SITE(56007), t85986, uint32_t(5)); }); });
(void)({ const Value t85987 = p_40878; ({ const Value t85988[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4266), TX(5502)}; invoke(t85987, NM(204), SITE(56008), t85988, uint32_t(7)); }); });
return undefined;
}
// rowOf 6299
Value w6015(const Call& c) { (void)c;     Value n3_41241 = c[0]; Value f3_41242 = c[1]; 
{ double i_41243 = 0.0;
for (; less(Value(i_41243), n3_41241, 0); (i_41243 = (i_41243 + 1.0))) {
(void)({ const Value t87299[] = {Value(i_41243), Value(((i_41243 + 0.5) / num(n3_41241)))}; call(f3_41242, undefined, t87299, uint32_t(2)); });
} }
return undefined;
}
// at11 7132
Value f6112(Value r_41661, Value D9_41652, Value S37_41653, Value rpm_41656, Value p_41651) { 
if (truthy(get(D9_41652, NM(1680), SITE(57746)))) {
return ({ const Value t88564 = D9_41652; ({ const Value t88565[] = {S37_41653, r_41661, rpm_41656}; invoke(t88564, NM(1680), SITE(57747), t88565, uint32_t(3)); }); });
}
Value a2_41662 = ({ const Value t88566 = p_41651; ({ const Value t88567[] = {S37_41653, r_41661}; invoke(t88566, NM(1353), SITE(57748), t88567, uint32_t(2)); }); }); double c2_41663 = std::cos(num(a2_41662)); double s2_41664 = std::sin(num(a2_41662)); Value R3_41665 = ({ const Value t88568 = get(D9_41652, NM(723), SITE(57749)); truthy(t88568) ? t88568 : add(get(S37_41653, NM(97), SITE(57750)), Value(3.0)); });
return listed({({ Value t88569 = get(S37_41653, NM(0), SITE(57751)); add(t88569, Value((c2_41663 * num(R3_41665)))); }), ({ Value t88570 = get(S37_41653, NM(33), SITE(57752)); add(t88570, Value((s2_41664 * num(R3_41665)))); }), Value(c2_41663), Value(s2_41664)});
}
// constructor 8960
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_41983 = c[0]; 
(void)({ const Value t89026 = w_41983; set(self, NM(32), t89026, SITE(58104)); t89026; });
(void)({ const Value t89027 = construct(global(NM(369), SITE(58105)), nullptr, uint32_t(0)); set(self, NM(1573), t89027, SITE(58106)); t89027; });
(void)({ const Value t89030 = ({ const Value t89029 = ({ Value t89028 = G.WATERS_314; element(t89028, get(get(w_41983, NM(62), SITE(58107)), NM(1), SITE(58108))); }); truthy(t89029) ? t89029 : Value(object()); }); set(self, NM(926), t89030, SITE(58109)); t89030; });
return self;
}
// r 8981
Value f6201(double n3_42011, Value sd_42004, Value i_42001, Value t_42002) { Globals& G = *now_; 
return ({ const Value t89079[] = {sd_42004, Value((2600.0 + n3_42011)), i_42001, t_42002}; call(G.hash_29, undefined, t89079, uint32_t(4)); });
}
// over2 10530
Value w6327(const Call& c) { (void)c;     Value first3_42741 = c[0]; 
return Value(function(w6328, "", 9, {first3_42741}, 2));
}
// domview 10590
Value w6343(const Call& c) { (void)c;     Value K_42796 = c[0]; Value i_42797 = c[1]; Value T4_42798 = c[2]; 
Value P14_42799 = f89(K_42796, T4_42798, made(SHAPE(837), {Value((-72.0))}));
(void)({ const Value t91030 = P14_42799; ({ const Value t91031[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t91030, NM(204), SITE(59445), t91031, uint32_t(5)); }); });
(void)({ Value t91035 = ({ Obj* t91032 = object(3); copyInto(t91032, T4_42798); t91032->put(NM(76), Value(({ Value t91033 = get(T4_42798, NM(76), SITE(59446)); (num(t91033) - (72.0 * num(get(T4_42798, NM(191), SITE(59447))))); }))); t91032->put(NM(33), Value(({ Value t91034 = get(T4_42798, NM(33), SITE(59448)); (num(t91034) - (6.0 * num(get(T4_42798, NM(191), SITE(59449))))); }))); Value{t91032}; }); f183(K_42796, t91035, get(i_42797, NM(72), SITE(59450))); });
return undefined;
}
// houseboats 13656
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_44318 = c[0]; Value i_44319 = c[1]; Value T4_44320 = c[2]; 
Value R3_44321 = ({ const Value t95572[] = {K_44318}; call(G.river2_428, undefined, t95572, uint32_t(1)); });
if (!truthy(R3_44321)) {
return undefined;
}
Value y_44322 = ({ const Value t95573 = K_44318; ({ const Value t95574[] = {get(R3_44321, NM(395), SITE(62545)), get(i_44319, NM(74), SITE(62546))}; invoke(t95573, NM(261), SITE(62547), t95574, uint32_t(2)); }); }); double n3_44323 = 4.0;
{ double e_44325 = 0.0;
for (; (e_44325 < n3_44323); (e_44325 = (e_44325 + 1.0))) {
{
Value P15_44326 = ({ Value t95577 = ({ Obj* t95576 = object(2); copyInto(t95576, T4_44320); t95576->put(NM(33), y_44322); Value{t95576}; }); f89(K_44318, t95577, made(SHAPE(1151), {Value(((e_44325 - (n3_44323 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_44327 = ({ Value t95579 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t95579, Jmod(num(({ double t95578 = e_44325; add(Value(t95578), get(i_44319, NM(72), SITE(62548))); })), 4.0)); }); double b_44328 = (0.08 * std::sin(({ double t95580 = (num(get(K_44318, NM(94), SITE(62549))) * 0.7); (t95580 + (e_44325 * 2.0)); })));
(void)({ const Value t95581 = P15_44326; ({ const Value t95582[] = {Value((-6.0)), Value(b_44328), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t95581, NM(204), SITE(62550), t95582, uint32_t(5)); }); });
(void)({ const Value t95583 = P15_44326; ({ const Value t95584[] = {Value((-4.6)), Value((0.8 + b_44328)), Value(8.6), Value(2.5), q2_44327}; invoke(t95583, NM(204), SITE(62551), t95584, uint32_t(5)); }); });
(void)({ const Value t95585 = P15_44326; ({ const Value t95586[] = {Value((-5.0)), Value((3.3 + b_44328)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95585, NM(204), SITE(62552), t95586, uint32_t(5)); }); });
(void)({ const Value t95587 = P15_44326; ({ const Value t95588[] = {Value((-4.0)), Value((1.4 + b_44328)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t95589 = get(i_44319, NM(72), SITE(62553)); add(t95589, Value(e_44325)); })}; invoke(t95587, NM(214), SITE(62554), t95588, uint32_t(9)); }); });
(void)({ const Value t95590 = P15_44326; ({ const Value t95591[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_44328))}), listed({Value(4.2), Value((1.8 + b_44328))}), listed({Value(6.2), Value((1.8 + b_44328))}), listed({Value(6.2), Value((0.8 + b_44328))})})}), get(P15_44326, NM(196), SITE(62555)), Value(0.7)}; invoke(t95590, NM(205), SITE(62556), t95591, uint32_t(3)); }); });
if (((less(({ const Value t95592 = T4_44320; ({ const Value t95593[] = {Value(3.0), Value(e_44325)}; invoke(t95592, NM(97), SITE(62557), t95593, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_44318, NM(91), SITE(62558)), NM(70), SITE(62559)), Value(12.0), 1)) && less(get(get(K_44318, NM(190), SITE(62560)), NM(321), SITE(62561)), Value((-3.0)), 1))) {
{
(void)({ const Value t95594 = P15_44326; ({ const Value t95595[] = {Value((-1.0)), Value((3.6 + b_44328)), Value(0.6), Value(1.5), ({ Value t95596 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t95596, double(i32(e_44325) & i32(1.0))); }), Value(false)}; invoke(t95594, NM(204), SITE(62562), t95595, uint32_t(6)); }); });
(void)({ const Value t95597 = P15_44326; ({ const Value t95598[] = {Value((-0.7)), Value((5.4 + b_44328)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t95597, NM(207), SITE(62563), t95598, uint32_t(5)); }); });
}
}
(void)({ const Value t95599[] = {K_44318, P15_44326, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_273, undefined, t95599, uint32_t(5)); });
}
} }
Value P14_44324 = f89(K_44318, ({ Obj* t95600 = object(2); copyInto(t95600, T4_44320); t95600->put(NM(33), y_44322); Value{t95600}; }), undefined);
(void)({ const Value t95601 = P14_44324; ({ const Value t95602[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t95601, NM(204), SITE(62564), t95602, uint32_t(5)); }); });
return undefined;
}
// lignite 14094
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value X_44588 = c[0]; Value z_44589 = c[1]; Value base9_44590 = c[2]; Value k_44591 = c[3]; Value sd_44592 = c[4]; 
Value P14_44593 = ({ const Value t96421[] = {sd_44592, X_44588}; call(G.pit_445, undefined, t96421, uint32_t(2)); }); Value R3_44594 = ({ const Value t96422[] = {sd_44592, add(Value(1430.0), k_44591), Value((num(X_44588) / ((num(z_44589) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96422, uint32_t(3)); }); Value q2_44595 = ({ const Value t96423[] = {sd_44592, add(Value(1440.0), k_44591), Value((num(X_44588) / ((num(z_44589) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t96423, uint32_t(3)); }); Value flat9_44596 = ({ Value t96425 = ({ Value t96424 = add(base9_44590, Value((5.0 * num(R3_44594)))); add(t96424, Value((1.6 * num(q2_44595)))); }); add(t96425, Value((less(z_44589, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_44589, Value(62.0), 0)) {
return Value(({ double t96426 = (num(base9_44590) - (2.0 * num(P14_44593))); (t96426 + (0.5 * num(q2_44595))); }));
}
if (less(z_44589, Value(80.0), 0)) {
return Value(({ double t96427 = (num(base9_44590) - (6.0 * num(P14_44593))); (t96427 + (0.5 * num(q2_44595))); }));
}
double d_44597 = (less(z_44589, Value(100.0), 0) ? (-9.0) : (less(z_44589, Value(160.0), 0) ? (-14.0) : (less(z_44589, Value(300.0), 0) ? (-26.0) : (less(z_44589, Value(500.0), 0) ? (-50.0) : (less(z_44589, Value(1000.0), 0) ? (-98.0) : (less(z_44589, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_44594))) : (14.0 + (20.0 * num(R3_44594)))))))));
return ({ const Value t96428[] = {flat9_44596, ({ Value t96429 = add(base9_44590, Value(d_44597)); add(t96429, Value((1.4 * num(q2_44595)))); }), P14_44593}; call(G.mix_26, undefined, t96428, uint32_t(3)); });
}
// function 14408
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_44820 = c.fn->held_()[0];  Value K_44821 = c[0]; Value n3_44822 = c[1]; Value z_44823 = c[2]; Value i0_44824 = c[3]; Value N8_44825 = c[4]; Value x02_44826 = c[5]; Value dx_44827 = c[6]; Value SP_44828 = c[7]; Value Y_44829 = c[8]; 
(void)({ const Value t96936[] = {K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829}; call(first3_44820, undefined, t96936, uint32_t(9)); });
Value sd_44830 = get(get(K_44821, NM(90), SITE(63368)), NM(72), SITE(63369));
if (truthy(({ const Value t96938 = ({ const Value t96937[] = {K_44821, TX(6071)}; call(G.has2_460, undefined, t96937, uint32_t(2)); }); !truthy(t96938) ? t96938 : Value((((equal(z_44823, Value(53.0)) || equal(z_44823, Value(68.0))) || equal(z_44823, Value(95.0))) || equal(z_44823, Value(150.0)))); }))) {
for (Walk t96939((equal(z_44823, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_44823, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_44823, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t96939.next();) { const Value t96940 = listOf(t96939.now()); Value zz_44831 = element(t96940, 0.0); Value e_44832 = element(t96940, 1.0);
(void)f123(K_44821, made(SHAPE(1155), {zz_44831, e_44832, Value(96.0), Value((less(zz_44831, Value(60.0), 0) ? 0.34 : 0.82)), zz_44831, Value(function(w6604, "has", 1, {}, 2)), ({ const Value t96941[] = {((equal(zz_44831, Value(84.0)) || equal(zz_44831, Value(61.0))) ? TX(6069) : TX(6072))}; call(G.fruit_449, undefined, t96941, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96943 = ({ const Value t96942[] = {K_44821, TX(6073)}; call(G.has2_460, undefined, t96942, uint32_t(2)); }); !truthy(t96943) ? t96943 : Value(((equal(z_44823, Value(68.0)) || equal(z_44823, Value(95.0))) || equal(z_44823, Value(150.0)))); }))) {
for (Walk t96944((equal(z_44823, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_44823, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t96944.next();) { Value zz_44834 = t96944.now();
(void)f123(K_44821, made(SHAPE(1156), {zz_44834, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_44834, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6605, "has", 1, {}, 2)), G.hops_450}));
}
}
for (Walk t96945(listed({listed({TX(6074), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6074), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6074), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(148), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(148), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(138), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(138), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t96945.next();) { const Value t96946 = listOf(t96945.now()); Value k_44836 = element(t96946, 0.0); Value zr_44837 = element(t96946, 1.0); Value zz_44838 = element(t96946, 2.0); Value G14_44839 = element(t96946, 3.0); Value sh2_44840 = element(t96946, 4.0);
if (truthy(({ const bool t96950 = equal(z_44823, zr_44837); !t96950 ? Value(t96950) : ({ const Value t96949 = element(({ Value t96947 = get(K_44821, NM(344), SITE(63370)); element(t96947, get(K_44821, NM(345), SITE(63371))); }), k_44836); truthy(t96949) ? t96949 : element(({ Value t96948 = get(K_44821, NM(344), SITE(63372)); element(t96948, get(K_44821, NM(347), SITE(63373))); }), k_44836); }); }))) {
(void)f123(K_44821, made(SHAPE(1111), {zz_44838, G14_44839, G14_44839, Value(0.0), sh2_44840, Value(function(w6606, "sure", 1, {K_44821, zz_44838, G14_44839}, 2)), add(Value(60.0), zz_44838), Value(60.0), Value(true), Value(function(w6607, "has", 1, {k_44836}, 2)), ({ const Value t96951[] = {k_44836}; call(G.behind_457, undefined, t96951, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96953 = ({ const Value t96952[] = {K_44821, TX(148)}; call(G.has2_460, undefined, t96952, uint32_t(2)); }); !truthy(t96953) ? t96953 : Value(equal(z_44823, Value(53.0))); }))) {
(void)f123(K_44821, made(SHAPE(1157), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6608, "has", 1, {}, 2)), G.quay_459}));
}
if (truthy(({ const Value t96955 = ({ const Value t96954[] = {K_44821, TX(1970)}; call(G.has2_460, undefined, t96954, uint32_t(2)); }); !truthy(t96955) ? t96955 : Value(equal(z_44823, Value(53.0))); }))) {
(void)f123(K_44821, made(SHAPE(1157), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6609, "has", 1, {}, 2)), G.avenue_451}));
}
if (truthy(({ const Value t96958 = ({ const Value t96957 = ({ const Value t96956[] = {K_44821, TX(6075)}; call(G.has2_460, undefined, t96956, uint32_t(2)); }); !truthy(t96957) ? t96957 : Value(less(z_44823, Value(2000.0), 0)); }); !truthy(t96958) ? t96958 : Value(less(z_44823, Value(100.0), 1)); }))) {
{
Value on13_44845 = Value(function(w6610, "on13", 1, {sd_44830, K_44821}, 2)); Value col_44846 = element(made(SHAPE(404), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_44823);
if (truthy(({ const Value t96959 = col_44846; !truthy(t96959) ? t96959 : Value(f122(K_44821, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, col_44846, on13_44845, 0.96)); }))) {
{
double m3_44849 = ({ Value t96960 = get(K_44821, NM(154), SITE(63374)); (num(t96960) / num(add(z_44823, get(K_44821, NM(249), SITE(63375))))); }); Value seams2_44850 = element(made(SHAPE(404), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_44823);
for (Walk t96961(seams2_44850); t96961.next();) { const Value t96962 = listOf(t96961.now()); Value b_44851 = element(t96962, 0.0); Value q2_44852 = element(t96962, 1.0); Value h4_44853 = element(t96962, 2.0);
{
const Value t96963 = K_44821; needObject(t96963); Value c2_44854 = get(t96963, NM(99), SITE(63376)); Value l_44855 = Value(array());
{ double i_44857 = 0.0;
for (; less(Value(i_44857), N8_44825, 0); (void)(i_44857 = (i_44857 + 2.0))) {
(void)({ const Value t96965 = l_44855; ({ const Value t96966[] = {listed({add(x02_44826, Value((i_44857 * num(SP_44828)))), ({ Value t96969 = element(Y_44829, i_44857); add(t96969, Value((num(add(b_44851, Value((2.2 * num(({ const Value t96967[] = {sd_44830, add(Value(1690.0), b_44851), Value(({ double t96968 = (num(add(i0_44824, Value(i_44857))) * num(dx_44827)); (t96968 / (num(z_44823) * 0.2)); }))}; call(G.noise_30, undefined, t96967, uint32_t(3)); })))))) * m3_44849))); })})}; invoke(t96965, NM(5), SITE(63377), t96966, uint32_t(1)); }); });
} }
Value g_44856 = ({ const Value t96970 = c2_44854; ({ const Value t96971[] = {x02_44826, Value(0.0), add(x02_44826, Value(((num(N8_44825) - 1.0) * num(SP_44828)))), Value(0.0)}; invoke(t96970, NM(225), SITE(63378), t96971, uint32_t(4)); }); });
{ double e_44858 = 0.0;
for (; (e_44858 <= 8.0); (e_44858 = (e_44858 + 1.0))) {
(void)({ const Value t96973 = g_44856; ({ const Value t96974[] = {Value((e_44858 / 8.0)), ({ const Value t96975 = K_44821; ({ const Value t96976[] = {({ const Value t96977 = K_44821; ({ const Value t96978[] = {z_44823, ({ const Value t96979 = K_44821; ({ const Value t96980[] = {({ const Value t96981 = get(K_44821, NM(190), SITE(63379)); ({ const Value t96982[] = {q2_44852}; invoke(t96981, NM(229), SITE(63380), t96982, uint32_t(1)); }); }), Value(0.6)}; invoke(t96979, NM(245), SITE(63381), t96980, uint32_t(2)); }); })}; invoke(t96977, NM(248), SITE(63382), t96978, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t96983[] = {Value(f6610(Value((num(add(i0_44824, Value(({ double t96984 = (e_44858 / 8.0); (t96984 * (num(N8_44825) - 1.0)); })))) * num(dx_44827))), sd_44830, K_44821))}; call(G.clamp_25, undefined, t96983, uint32_t(1)); }))))}; invoke(t96975, NM(188), SITE(63383), t96976, uint32_t(2)); }); })}; invoke(t96973, NM(226), SITE(63384), t96974, uint32_t(2)); }); });
} }
(void)({ const Value t96985 = c2_44854; invoke(t96985, NM(132), SITE(63385), nullptr, uint32_t(0)); });
(void)({ const Value t96986 = l_44855; ({ const Value t96987[] = {Value(function(w6612, "", 2, {c2_44854}, 2))}; invoke(t96986, NM(12), SITE(63386), t96987, uint32_t(1)); }); });
for (Walk t96988(({ const Value t96991 = ({ const Value t96990 = l_44855; invoke(t96990, NM(187), SITE(63387), nullptr, uint32_t(0)); }); invoke(t96991, NM(177), SITE(63388), nullptr, uint32_t(0)); })); t96988.next();) { const Value t96989 = listOf(t96988.now()); Value x_44862 = element(t96989, 0.0); Value y_44863 = element(t96989, 1.0);
(void)({ const Value t96992 = c2_44854; ({ const Value t96993[] = {x_44862, add(y_44863, Value((num(h4_44853) * m3_44849)))}; invoke(t96992, NM(138), SITE(63389), t96993, uint32_t(2)); }); });
}
(void)({ const Value t96994 = c2_44854; invoke(t96994, NM(137), SITE(63390), nullptr, uint32_t(0)); });
(void)({ const Value t96995 = g_44856; set(c2_44854, NM(49), t96995, SITE(63391)); t96995; });
(void)({ const Value t96996 = c2_44854; invoke(t96996, NM(134), SITE(63392), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t96998 = ({ const Value t96997[] = {K_44821, TX(6076)}; call(G.has2_460, undefined, t96997, uint32_t(2)); }); !truthy(t96998) ? t96998 : Value(((equal(z_44823, Value(900.0)) || equal(z_44823, Value(1800.0))) || equal(z_44823, Value(3600.0)))); }))) {
(void)f120(K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, made(SHAPE(1158), {Value(function(w6613, "share", 2, {sd_44830, K_44821}, 2)), Value((equal(z_44823, Value(900.0)) ? 74.0 : (equal(z_44823, Value(1800.0)) ? 78.0 : 90.0))), listed({Value(190.0), Value(166.0), Value(130.0)}), Value(6.0), Value((equal(z_44823, Value(900.0)) ? 16.0 : 30.0)), Value(3.0)}));
}
if (truthy(({ const Value t97000 = ({ const Value t96999[] = {K_44821, TX(158)}; call(G.has2_460, undefined, t96999, uint32_t(2)); }); !truthy(t97000) ? t97000 : Value((equal(z_44823, Value(900.0)) || equal(z_44823, Value(1800.0)))); }))) {
(void)f120(K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, made(SHAPE(1158), {Value(function(w6615, "share", 2, {sd_44830, K_44821}, 2)), Value((equal(z_44823, Value(900.0)) ? 66.0 : 54.0)), listed({Value(112.0), Value(106.0), Value(104.0)}), Value(4.0), Value(12.0), Value(5.0)}));
}
return undefined;
}
// out 15345
Value w6662(const Call& c) { (void)c;     Value K_45001 = c[0]; 
return Value((less(get(get(K_45001, NM(190), SITE(63579)), NM(321), SITE(63580)), Value((-4.0)), 1) && less(get(get(K_45001, NM(91), SITE(63581)), NM(69), SITE(63582)), Value(0.3), 0)));
}
// function 18840
Value w6851(const Call& c) { (void)c;   const Value art2_45821 = c.fn->held_()[0];  Value e_45823 = c[0]; 
return ({ const bool t99349 = less(element(e_45823, 1.0), Value(0.0), 1); !t99349 ? Value(t99349) : ({ const bool t99348 = (!equal(Value(kindOf(element(e_45823, 0.0))), TX(1581)) || !truthy(art2_45821)); t99348 ? Value(t99348) : element(art2_45821, element(e_45823, 0.0)); }); });
}
// gate 19205
Value w6897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46032 = c[0]; Value v_46033 = c[1]; Value hit2_46034 = c[2]; Value t_46035 = c[3]; 
Value T4_46036 = get(self, NM(798), SITE(65650));
if (truthy(({ const bool t99931 = !truthy(hit2_46034); t99931 ? Value(t99931) : get(self, NM(1153), SITE(65651)); }))) {
return Value(true);
}
double half5_46037 = (num(({ Value t99932 = get(hit2_46034, NM(11), SITE(65652)); add(t99932, get(T4_46036, NM(11), SITE(65653))); })) / 2.0); Value need3_46038 = add(({ const Value t99933 = self; ({ const Value t99934[] = {Value(((num(get(hit2_46034, NM(81), SITE(65654))) - num(s2_46032)) - half5_46037)), Value(half5_46037), Value((num(v_46033) - num(get(hit2_46034, NM(141), SITE(65655)))))}; invoke(t99933, NM(509), SITE(65656), t99934, uint32_t(3)); }); }), Value(1.0));
for (Walk t99935(get(T4_46036, NM(156), SITE(65657))); t99935.next();) { Value o_46039 = t99935.now();
if (((less(get(o_46039, NM(85), SITE(65658)), Value(0.0), 0) && !truthy(get(o_46039, NM(497), SITE(65659)))) && less(get(o_46039, NM(141), SITE(65660)), Value(3.0), 1))) {
{
double d_46040 = (num(get(o_46039, NM(81), SITE(65661))) - num(s2_46032));
if (((d_46040 < 0.0) || less(Value(d_46040), add(Value(G.FAR_625), v_46033), 1))) {
continue;
}
double tm_46041 = ({ double t99937 = (d_46040 - (num(({ Value t99936 = get(o_46039, NM(11), SITE(65662)); add(t99936, get(T4_46036, NM(11), SITE(65663))); })) / 2.0)); (t99937 / num(add(v_46033, get(o_46039, NM(141), SITE(65664))))); });
if ((less(Value(tm_46041), need3_46038, 0) && (tm_46041 > (-0.2)))) {
{
if ((({ Value t99939 = get(T4_46036, NM(94), SITE(65665)); (num(t99939) - num(({ const Value t99938 = get(self, NM(1416), SITE(65666)); truthy(t99938) ? t99938 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t99940 = get(self, NM(2147), SITE(65667)); const Value t99942 = get(t99940, NM(822), SITE(65668)); const double t99943 = (num(t99942) + 1.0); set(t99940, NM(822), Value(t99943), SITE(65669)); t99943; });
}
(void)({ const Value t99944 = get(T4_46036, NM(94), SITE(65670)); set(self, NM(1416), t99944, SITE(65671)); t99944; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// mid2 21630
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47061 = c[0]; Value b_47062 = c[1]; Value u_47063 = c[2]; 
return listed({({ const Value t102936[] = {element(a2_47061, 0.0), element(b_47062, 0.0), u_47063}; call(G.mix3_677, undefined, t102936, uint32_t(3)); }), ({ const Value t102937[] = {element(a2_47061, 1.0), element(b_47062, 1.0), u_47063}; call(G.mix3_677, undefined, t102937, uint32_t(3)); })});
}
// foot_ 22820
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value ph_47296 = c[0]; Value S37_47297 = c[1]; Value duty_47298 = c[2]; Value up6_47299 = c[3]; 
double p_47300 = (num(ph_47296) - num(({ const Value t103347[] = {ph_47296}; call(G.floor_696, undefined, t103347, uint32_t(1)); })));
if (less(Value(p_47300), duty_47298, 0)) {
return listed({Value((num(S37_47297) * (1.0 - ((2.0 * p_47300) / num(duty_47298))))), Value(0.0)});
}
double q2_47301 = ({ double t103348 = (p_47300 - num(duty_47298)); (t103348 / (1.0 - num(duty_47298))); }); double e_47302 = ((q2_47301 * q2_47301) * (3.0 - (2.0 * q2_47301)));
return listed({Value((num(S37_47297) * ((-1.0) + (2.0 * e_47302)))), Value((num(up6_47299) * Jpow(num(({ const Value t103349[] = {Value((q2_47301 * num(G.PI4_697)))}; call(G.sin3_688, undefined, t103349, uint32_t(1)); })), 1.2)))});
}
// function 22842
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value __47323 = c[0]; Value i_47324 = c[1]; 
double x_47325 = ({ double t103376 = ((-0.56) + ((0.94 * ({ double t103374 = Jmod(num(i_47324), 10.0); (t103374 + (0.5 * double(i32(num(({ const Value t103373[] = {Value((num(i_47324) / 10.0))}; call(G.floor_696, undefined, t103373, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t103376 + (0.02 * num(({ const Value t103375[] = {Value(3.0), i_47324}; call(G.hash_29, undefined, t103375, uint32_t(2)); })))); }); double y_47326 = ({ double t103379 = (0.92 - (0.085 * num(({ const Value t103377[] = {Value((num(i_47324) / 10.0))}; call(G.floor_696, undefined, t103377, uint32_t(1)); })))); (t103379 + (0.02 * num(({ const Value t103378[] = {Value(4.0), i_47324}; call(G.hash_29, undefined, t103378, uint32_t(2)); })))); }); double r_47327 = (0.013 + (0.006 * num(({ const Value t103380[] = {Value(8.0), i_47324}; call(G.hash_29, undefined, t103380, uint32_t(2)); }))));
return glue({TX(2295), Value((x_47325 - r_47327)), TX(183), Value(y_47326), TX(1417), Value(r_47327), TX(183), Value(r_47327), TX(6182), Value((2.0 * r_47327)), TX(6183), Value(r_47327), TX(183), Value(r_47327), TX(6182), Value(((-2.0) * r_47327)), TX(6184)});
}
// function 26229
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47818 = c[0]; 
return Value(!truthy(({ const Value t104327 = ({ const Value t104326 = get(self, NM(839), SITE(69862)); invoke(t104326, NM(232), SITE(69863), nullptr, uint32_t(0)); }); ({ const Value t104328[] = {Value(function(w7325, "", 1, {q2_47818}, 2))}; invoke(t104327, NM(8), SITE(69864), t104328, uint32_t(1)); }); })));
}
// shop 27010
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value K_47937 = c[0]; Value i_47938 = c[1]; Value B8_47939 = c[2]; Value T4_47940 = c[3]; 
(void)({ const Value t104871 = B8_47939; ({ const Value t104872[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t104873 = T4_47940; ({ const Value t104874[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t104873, NM(601), SITE(70254), t104874, uint32_t(1)); }); })}; invoke(t104871, NM(227), SITE(70255), t104872, uint32_t(5)); }); });
(void)({ const Value t104875 = B8_47939; ({ const Value t104876[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t104877 = T4_47940; ({ const Value t104878[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t104877, NM(601), SITE(70256), t104878, uint32_t(1)); }); })}; invoke(t104875, NM(227), SITE(70257), t104876, uint32_t(5)); }); });
(void)({ const Value t104879 = T4_47940; ({ const Value t104880[] = {B8_47939}; invoke(t104879, NM(392), SITE(70258), t104880, uint32_t(1)); }); });
(void)({ const Value t104881 = B8_47939; ({ const Value t104882[] = {TX(6211), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t104883 = K_47937; ({ const Value t104884[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t104883, NM(188), SITE(70259), t104884, uint32_t(2)); }); })}; invoke(t104881, NM(60), SITE(70260), t104882, uint32_t(5)); }); });
(void)({ const Value t104885[] = {B8_47939, T4_47940, listed({listed({TX(4426), Value((-8.8))}), listed({TX(621), Value(5.1)}), listed({TX(911), Value(7.95)}), listed({TX(6209), Value(8.6)}), listed({TX(6210), Value(12.9)})})}; call(G.front_877, undefined, t104885, uint32_t(3)); });
return undefined;
}
// step 27070
Value w7364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_47961 = c[0]; 
(void)({ const Value t104989 = get(st4_47961, NM(907), SITE(70316)); set(self, NM(907), t104989, SITE(70317)); t104989; });
Value f3_47962 = get(st4_47961, NM(414), SITE(70318)); Value i_47963 = ({ Value t104991; t104991 = ({ const Value t104992 = f3_47962; if (t104992.none()) goto L104990; get(t104992, NM(496), SITE(70319)); }); L104990: t104991; }); Value dt_47964 = ({ const Value t104993[] = {Value(({ Value t104995 = get(st4_47961, NM(94), SITE(70320)); (num(t104995) - num(({ const Value t104994 = get(self, NM(94), SITE(70321)); !t104994.none() ? t104994 : get(st4_47961, NM(94), SITE(70322)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t104993, uint32_t(3)); });
(void)({ const Value t104996 = get(st4_47961, NM(94), SITE(70323)); set(self, NM(94), t104996, SITE(70324)); t104996; });
if ((!truthy(i_47963) || (std::fabs(({ Value t104997 = get(st4_47961, NM(81), SITE(70325)); (num(t104997) - num(get(i_47963, NM(81), SITE(70326)))); })) > 420.0))) {
{
(void)({ const double t104998 = 0.0; set(get(self, NM(156), SITE(70327)), NM(7), Value(t104998), SITE(70328)); t104998; });
(void)({ const Value t104999 = null; set(self, NM(78), t104999, SITE(70329)); t104999; });
(void)({ const double t105000 = 0.0; set(self, NM(171), Value(t105000), SITE(70330)); t105000; });
return undefined;
}
}
if (!equal(i_47963, get(self, NM(78), SITE(70331)))) {
{
(void)({ const Value t105001 = i_47963; set(self, NM(78), t105001, SITE(70332)); t105001; });
(void)({ const double t105002 = 0.0; set(get(self, NM(156), SITE(70333)), NM(7), Value(t105002), SITE(70334)); t105002; });
(void)({ const double t105003 = 0.0; set(self, NM(171), Value(t105003), SITE(70335)); t105003; });
(void)({ const double t105004 = 0.0; set(self, NM(469), Value(t105004), SITE(70336)); t105004; });
(void)({ const double t105005 = Jmod(std::floor(num(get(st4_47961, NM(94), SITE(70337)))), 9973.0); set(self, NM(86), Value(t105005), SITE(70338)); t105005; });
(void)({ const Value t105008 = ({ Value t105006 = get(i_47963, NM(9), SITE(70339)); Value t105007 = get(i_47963, NM(81), SITE(70340)); f687(t105006, t105007, get(get(get(self, NM(32), SITE(70341)), NM(62), SITE(70342)), NM(1), SITE(70343))); }); set(self, NM(722), t105008, SITE(70344)); t105008; });
if (equal(get(i_47963, NM(9), SITE(70345)), TX(18))) {
(void)({ const Value t105009 = self; invoke(t105009, NM(2265), SITE(70346), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t105011 = ({ const Value t105010 = get(f3_47962, NM(850), SITE(70347)); !t105010.none() ? t105010 : Value((-1.0)); }); set(self, NM(850), t105011, SITE(70348)); t105011; });
(void)({ const Value t105015 = (less(get(st4_47961, NM(820), SITE(70354)), Value(0.8), 1) ? made(SHAPE(1289), {get(st4_47961, NM(81), SITE(70349)), get(st4_47961, NM(820), SITE(70350)), ({ const Value t105012 = get(st4_47961, NM(11), SITE(70351)); truthy(t105012) ? t105012 : Value(4.5); }), Value(1.9), ({ const Value t105013 = get(st4_47961, NM(141), SITE(70352)); truthy(t105013) ? t105013 : Value(0.0); }), ({ const Value t105014 = get(st4_47961, NM(819), SITE(70353)); truthy(t105014) ? t105014 : Value(0.0); }), Value(true)}) : null); set(self, NM(815), t105015, SITE(70355)); t105015; });
if (truthy(get(self, NM(815), SITE(70356)))) {
(void)({ Value t105024 = get(self, NM(815), SITE(70368)); ({ const Value t105023 = ({ const Value t105016[] = {get(st4_47961, NM(81), SITE(70357)), get(st4_47961, NM(820), SITE(70358)), get(get(self, NM(815), SITE(70359)), NM(11), SITE(70360)), Value(1.9), ({ Value t105022 = get(get(self, NM(815), SITE(70361)), NM(819), SITE(70362)); add(t105022, ({ const Value t105017[] = {Value(({ Value t105018 = get(st4_47961, NM(81), SITE(70363)); (num(t105018) - num(get(i_47963, NM(81), SITE(70364)))); })), Value(({ Value t105021 = get(st4_47961, NM(820), SITE(70365)); (num(t105021) / Jmax(0.05, num(({ const Value t105019[] = {Value(({ Value t105020 = get(st4_47961, NM(81), SITE(70366)); (num(t105020) - num(get(i_47963, NM(81), SITE(70367)))); }))}; call(G.slip_528, undefined, t105019, uint32_t(1)); })))); }))}; call(G.slope_825, undefined, t105017, uint32_t(2)); })); })}; call(G.box3_828, undefined, t105016, uint32_t(5)); }); set(t105024, NM(204), t105023, SITE(70369)); t105023; }); });
}
if (truthy(get(st4_47961, NM(91), SITE(70370)))) {
{
(void)({ const Value t105025 = self; const Value t105027 = get(t105025, NM(171), SITE(70371)); const Value t105028 = add(t105027, dt_47964); set(t105025, NM(171), t105028, SITE(70372)); t105028; });
if (!truthy(get(self, NM(469), SITE(70373)))) {
(void)({ const double t105030 = (4.0 + (5.0 * num(({ const Value t105029 = self; invoke(t105029, NM(97), SITE(70374), nullptr, uint32_t(0)); })))); set(self, NM(469), Value(t105030), SITE(70375)); t105030; });
}
Value here3_47966 = lengthOf(({ const Value t105031 = get(self, NM(156), SITE(70376)); ({ const Value t105032[] = {Value(function(w7365, "", 1, {}, 2))}; invoke(t105031, NM(4), SITE(70377), t105032, uint32_t(1)); }); }), SITE(70378));
(void)({ const bool t105035 = (({ Value t105033 = get(self, NM(171), SITE(70379)); less(t105033, get(self, NM(469), SITE(70380)), 1); }) && less(here3_47966, ({ const Value t105034 = get(self, NM(929), SITE(70381)); truthy(t105034) ? t105034 : Value(5.0); }), 0)); set(self, NM(2524), Value(t105035), SITE(70382)); t105035; });
if (truthy(({ const Value t105036 = get(self, NM(2524), SITE(70383)); !truthy(t105036) ? t105036 : Value(!truthy(get(self, NM(2242), SITE(70384)))); }))) {
{
(void)({ const bool t105037 = false; set(self, NM(2524), Value(t105037), SITE(70385)); t105037; });
(void)({ const Value t105042 = ({ Value t105041 = get(self, NM(171), SITE(70386)); add(t105041, Value(({ double t105040 = (11.0 + (26.0 * Jpow(num(({ const Value t105038 = self; invoke(t105038, NM(97), SITE(70387), nullptr, uint32_t(0)); })), 2.0))); (t105040 * num(({ const Value t105039 = get(self, NM(498), SITE(70388)); truthy(t105039) ? t105039 : Value(1.0); }))); }))); }); set(self, NM(469), t105042, SITE(70389)); t105042; });
(void)({ const Value t105043 = self; invoke(t105043, NM(2619), SITE(70390), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_47965 = ({ const Value t105049 = ({ const Value t105048 = ({ Value t105045; t105045 = ({ const Value t105046 = self; const Value t105047 = get(t105046, NM(96), SITE(70391)); if (t105047.none()) goto L105044; call(t105047, t105046, nullptr, uint32_t(0)); }); L105044: t105045; }); truthy(t105048) ? t105048 : Value(array()); }); ({ const Value t105050[] = {Value(function(w7366, "", 1, {}, 2))}; invoke(t105049, NM(41), SITE(70392), t105050, uint32_t(1)); }); });
for (Walk t105051(get(self, NM(156), SITE(70393))); t105051.next();) { Value g_47969 = t105051.now();
(void)({ const Value t105053 = ({ const Value t105052[] = {g_47969, get(i_47963, NM(81), SITE(70394))}; call(G.bodyOf2_841, undefined, t105052, uint32_t(2)); }); set(g_47969, NM(204), t105053, SITE(70395)); t105053; });
}
{ double q2_47970 = 0.0; double n3_47971 = Jmax(1.0, std::ceil((num(dt_47964) / 0.12)));
for (; (q2_47970 < n3_47971); (q2_47970 = (q2_47970 + 1.0))) {
{ double q3_47972 = (num(lengthOf(get(self, NM(156), SITE(70396)), SITE(70397))) - 1.0);
for (; (q3_47972 >= 0.0); (q3_47972 = (q3_47972 - 1.0))) {
(void)({ const Value t105056 = self; ({ const Value t105057[] = {({ Value t105058 = get(self, NM(156), SITE(70398)); element(t105058, q3_47972); }), i_47963, st4_47961, f3_47962, Value((num(dt_47964) / n3_47971)), Value(q3_47972), walkers4_47965}; invoke(t105056, NM(2425), SITE(70399), t105057, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 27761
static Sleeper g7417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_48178 = c.fn->held_()[0]; const Value o_48180 = c.fn->held_()[1]; const Value list4_48179 = c.fn->held_()[2]; Value S37_48181 = c[0]; 
Value a2_48182 = ({ const Value t105751 = S37_48181; ({ const Value t105752[] = {(equal(Value(kindOf(who4_48178)), TX(96)) ? ({ const Value t105753[] = {S37_48181}; call(who4_48178, undefined, t105753, uint32_t(1)); }) : (truthy(({ const Value t105756 = global(NM(126), SITE(71149)); ({ const Value t105757[] = {who4_48178}; invoke(t105756, NM(1505), SITE(71150), t105757, uint32_t(1)); }); })) ? ({ const Value t105754 = S37_48181; ({ const Value t105755[] = {who4_48178}; invoke(t105754, NM(887), SITE(71148), t105755, uint32_t(1)); }); }) : who4_48178)), get(o_48180, NM(127), SITE(71151))}; invoke(t105751, NM(888), SITE(71152), t105752, uint32_t(2)); }); });
if (truthy(get(o_48180, NM(10), SITE(71153)))) {
(void)({ const Value t105760 = (equal(Value(kindOf(get(o_48180, NM(10), SITE(71156)))), TX(96)) ? ({ const Value t105758 = o_48180; ({ const Value t105759[] = {S37_48181}; invoke(t105758, NM(10), SITE(71154), t105759, uint32_t(1)); }); }) : get(o_48180, NM(10), SITE(71155))); set(a2_48182, NM(10), t105760, SITE(71157)); t105760; });
}
Value t_48183 = ({ const Value t105768 = get(o_48180, NM(895), SITE(71158)); !truthy(t105768) ? t105768 : ({ const Value t105761 = S37_48181; ({ const Value t105762[] = {element(get(o_48180, NM(895), SITE(71159)), 0.0), ({ Value t105764 = get(S37_48181, NM(0), SITE(71160)); add(t105764, ({ const Value t105763 = element(get(o_48180, NM(895), SITE(71161)), 1.0); !t105763.none() ? t105763 : Value(0.8); })); }), ({ Value t105766 = get(S37_48181, NM(74), SITE(71162)); add(t105766, ({ const Value t105765 = element(get(o_48180, NM(895), SITE(71163)), 2.0); !t105765.none() ? t105765 : Value((-0.05)); })); }), ({ const Value t105767 = element(get(o_48180, NM(895), SITE(71164)), 3.0); truthy(t105767) ? t105767 : Value(object()); })}; invoke(t105761, NM(895), SITE(71165), t105762, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t105769 = a2_48182; ({ const Value t105770[] = {get(S37_48181, NM(0), SITE(71166)), get(S37_48181, NM(74), SITE(71167)), get(o_48180, NM(886), SITE(71168))}; invoke(t105769, NM(886), SITE(71169), t105770, uint32_t(3)); }); })});
for (Walk t105771(list4_48179); t105771.next();) { const Value t105772 = listOf(t105771.now()); Value pose3_48184 = element(t105772, 0.0); Value p_48185 = element(t105772, 1.0); Value q2_48186 = element(t105772, 2.0); Value t105773 = element(t105772, 3.0); if (t105773.undef()) t105773 = Value(object()); Value m3_48187 = t105773;
{
if (truthy(({ const Value t105776 = get(m3_48187, NM(884), SITE(71170)); !truthy(t105776) ? t105776 : Value(!truthy(({ const Value t105774 = S37_48181; ({ const Value t105775[] = {get(m3_48187, NM(884), SITE(71171))}; invoke(t105774, NM(571), SITE(71172), t105775, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t105777 = m3_48187; needObject(t105777); Value snd_48188 = get(t105777, NM(870), SITE(71173)); Value t105778 = get(t105777, NM(871), SITE(71174)); if (t105778.undef()) t105778 = Value((-20.0)); Value dB_48189 = t105778; Value chance_48190 = get(t105777, NM(884), SITE(71175)); Value rest5_48191 = restOf(t105777, {NM(870), NM(871), NM(884)});
if (truthy(snd_48188)) {
(void)({ const Value t105779 = S37_48181; ({ const Value t105780[] = {snd_48188, dB_48189, a2_48182, Value(0.3)}; invoke(t105779, NM(870), SITE(71176), t105780, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t105781 = a2_48182; ({ const Value t105782[] = {pose3_48184, ({ const Value t105783 = S37_48181; ({ const Value t105784[] = {p_48185, q2_48186}; invoke(t105783, NM(86), SITE(71177), t105784, uint32_t(2)); }); }), ({ Obj* t105785 = object(2); copyInto(t105785, ((isIn(TX(6216), rest5_48191) || !truthy(get(o_48180, NM(10), SITE(71179)))) ? Value(object()) : made(SHAPE(92), {get(a2_48182, NM(10), SITE(71178))}))); copyInto(t105785, rest5_48191); Value{t105785}; })}; invoke(t105781, NM(890), SITE(71180), t105782, uint32_t(3)); }); })});
}
}
if (truthy(t_48183)) {
(void)({ const bool t105786 = true; set(t_48183, NM(896), Value(t105786), SITE(71181)); t105786; });
}
if (truthy(get(o_48180, NM(881), SITE(71182)))) {
(void)({ const Value t105787 = ({ 0.0; undefined; }); set(a2_48182, NM(10), t105787, SITE(71183)); t105787; });
}
(void)(co_await Each{({ const Value t105788 = a2_48182; ({ const Value t105789[] = {({ const Value t105790 = get(o_48180, NM(479), SITE(71184)); truthy(t105790) ? t105790 : Value(0.0); }), get(o_48180, NM(886), SITE(71185))}; invoke(t105788, NM(892), SITE(71186), t105789, uint32_t(2)); }); })});
co_return undefined;
}
Value w7417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 30517
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48325 = c[0]; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(71659)), get(G.Z_938, NM(310), SITE(71660))});
}
// function 32839
Value w7566(const Call& c) { (void)c;     Value a2_48605 = c[0]; 
return ({ const Value t108409 = a2_48605; ({ const Value t108410[] = {Value(1.0)}; invoke(t108409, NM(892), SITE(73050), t108410, uint32_t(1)); }); });
}
// put 33942
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48786 = c[0]; Value t109066 = c[1]; if (t109066.undef()) t109066 = get(self, NM(0), SITE(73591)); Value x_48787 = t109066; Value t109067 = c[2]; if (t109067.undef()) t109067 = get(self, NM(74), SITE(73592)); Value z_48788 = t109067; 
Value a2_48789 = ({ const Value t109068[] = {self, (equal(Value(kindOf(o_48786)), TX(86)) ? ({ const Value t109069 = self; ({ const Value t109070[] = {o_48786}; invoke(t109069, NM(877), SITE(73593), t109070, uint32_t(1)); }); }) : o_48786), x_48787, z_48788}; construct(G.Actor_988, t109068, uint32_t(4)); });
(void)({ const Value t109071 = get(self, NM(156), SITE(73594)); ({ const Value t109072[] = {a2_48789}; invoke(t109071, NM(5), SITE(73595), t109072, uint32_t(1)); }); });
return a2_48789;
}
// split 38098
Value w7924(const Call& c) { (void)c;     Value t_50279 = c[0]; 
return ({ const Value t112353 = ({ const Value t112351 = ({ const Value t112349 = ({ const Value t112346 = Value(array()); ({ const Value t112347[] = {({ const Value t112348 = t_50279; truthy(t112348) ? t112348 : Value(array()); })}; invoke(t112346, NM(360), SITE(76090), t112347, uint32_t(1)); }); }); ({ const Value t112350[] = {Value(function(w7925, "", 1, {}, 2))}; invoke(t112349, NM(447), SITE(76091), t112350, uint32_t(1)); }); }); ({ const Value t112352[] = {Value(function(w7926, "", 1, {}, 2))}; invoke(t112351, NM(41), SITE(76092), t112352, uint32_t(1)); }); }); ({ const Value t112354[] = {global(NM(476), SITE(76093))}; invoke(t112353, NM(4), SITE(76094), t112354, uint32_t(1)); }); });
}
// function 38227
Value w7934(const Call& c) { (void)c;     Value q2_50310 = c[0]; 
return ({ const Value t112441 = ({ const Value t112439 = q2_50310; ({ const Value t112440[] = {TX(25)}; invoke(t112439, NM(45), SITE(76133), t112440, uint32_t(1)); }); }); ({ const Value t112442[] = {global(NM(1012), SITE(76134))}; invoke(t112441, NM(41), SITE(76135), t112442, uint32_t(1)); }); });
}
// look 43217
Value w8021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50635 = c[0]; Value t113096 = c[1]; if (t113096.undef()) t113096 = Value(1.0); Value side7_50636 = t113096; 
Value n3_50637 = ({ const Value t113097[] = {Value((num(s2_50635) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113097, uint32_t(1)); }); double k_50638 = ({ double t113098 = (num(n3_50637) * 2.0); (t113098 + (less(side7_50636, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t113099 = self; ({ const Value t113100[] = {get(self, NM(190), SITE(76617)), Value(k_50638), Value(function(w8022, "", 0, {n3_50637, side7_50636, self}, 2)), Value(1500.0)}; invoke(t113099, NM(606), SITE(76618), t113100, uint32_t(4)); }); });
}
// hook 44642
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51440 = c[0]; Value seed2_51441 = c[1]; Value ph_51442 = c[2]; 
Value r_51443 = ({ const Value t114410[] = {seed2_51441, Value(19.0)}; call(G.dice4_1202, undefined, t114410, uint32_t(2)); }); Value l_51444 = Value(array()); double n3_51445 = Jround(((num(W6_51440) * 1.6) + 1.5)); double d_51446 = ({ call(r_51443, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_51447 = 0.0;
for (; (i_51447 < n3_51445); (i_51447 = (i_51447 + 1.0))) {
{
Value L2_51448 = ({ const Value t114412[] = {Value(0.5), Value(1.05)}; call(r_51443, undefined, t114412, uint32_t(2)); }); double hx7_51449 = (num(W6_51440) * (0.1 + ((0.62 * num(({ double t114414 = i_51447; add(Value(t114414), ({ const Value t114413[] = {Value(0.1), Value(0.9)}; call(r_51443, undefined, t114413, uint32_t(2)); })); }))) / n3_51445)));
(void)({ const Value t114415 = l_51444; ({ const Value t114416[] = {listed({Value(((d_51446 > 0.0) ? hx7_51449 : (num(W6_51440) - hx7_51449))), ({ const Value t114417[] = {Value(0.52), Value(0.82)}; call(r_51443, undefined, t114417, uint32_t(2)); }), L2_51448, Value(({ Value t114419 = ({ const Value t114418[] = {Value(0.26), Value(0.44)}; call(r_51443, undefined, t114418, uint32_t(2)); }); (num(t114419) * (0.5 + (0.5 * num(L2_51448)))); })), ({ const Value t114420[] = {Value(0.045), Value(0.085)}; call(r_51443, undefined, t114420, uint32_t(2)); }), ({ const Value t114421[] = {Value(0.0), Value(9.0)}; call(r_51443, undefined, t114421, uint32_t(2)); }), ({ const Value t114422[] = {Value(0.7), Value(1.0)}; call(r_51443, undefined, t114422, uint32_t(2)); })})}; invoke(t114415, NM(5), SITE(76995), t114416, uint32_t(1)); }); });
}
} }
return Value(function(w8144, "", 2, {l_51444, ph_51442, Value(d_51446)}, 2));
}
// fog 44696
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51528 = c[0]; Value seed2_51529 = c[1]; Value ph_51530 = c[2]; 
Value s2_51531 = ({ const Value t114507[] = {seed2_51529, Value(5.0)}; call(G.hash_29, undefined, t114507, uint32_t(2)); }); Value s22_51532 = ({ const Value t114508[] = {seed2_51529, Value(6.0)}; call(G.hash_29, undefined, t114508, uint32_t(2)); });
return Value(function(w8152, "", 2, {s2_51531, ph_51530, s22_51532, W6_51528}, 2));
}
// openOf 44950
Value w8174(const Call& c) { (void)c;     Value a2_51721 = c[0]; 
if (!truthy(a2_51721)) {
return Value(0.0);
}
Value heaps2_51722 = ({ Value t114728 = ({ Value t114727 = ({ Value t114726 = ({ Value t114725 = ({ Value t114724 = ({ double t114723 = (0.55 * num(get(a2_51721, NM(1183), SITE(77010)))); add(Value(t114723), get(a2_51721, NM(1184), SITE(77011))); }); add(t114724, Value((0.8 * num(get(a2_51721, NM(1961), SITE(77012)))))); }); add(t114725, Value((0.6 * num(get(a2_51721, NM(1181), SITE(77013)))))); }); add(t114726, Value((0.4 * num(get(a2_51721, NM(2665), SITE(77014)))))); }); add(t114727, Value((0.3 * num(get(a2_51721, NM(2666), SITE(77015)))))); }); add(t114728, Value((0.25 * num(get(a2_51721, NM(2667), SITE(77016)))))); }); Value shut3_51723 = ({ Value t114734 = ({ Value t114733 = ({ Value t114732 = ({ Value t114731 = ({ Value t114730 = ({ Value t114729 = get(a2_51721, NM(92), SITE(77017)); add(t114729, get(a2_51721, NM(2026), SITE(77018))); }); add(t114730, get(a2_51721, NM(1152), SITE(77019))); }); add(t114731, Value((0.8 * num(get(a2_51721, NM(537), SITE(77020)))))); }); add(t114732, Value((0.7 * num(get(a2_51721, NM(1153), SITE(77021)))))); }); add(t114733, Value((0.5 * num(get(a2_51721, NM(1189), SITE(77022)))))); }); add(t114734, get(a2_51721, NM(2668), SITE(77023))); });
return Value((num(heaps2_51722) / num(add(add(heaps2_51722, Value((1.2 * num(shut3_51723)))), Value(0.12)))));
}
// when 46532
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52080 = c[0]; 
return Value(({ Value t116005 = ({ const Value t116004[] = {get(q2_52080, NM(92), SITE(78294)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t116004, uint32_t(3)); }); (num(t116005) * (1.0 - num(get(q2_52080, NM(201), SITE(78295))))); }));
}
// track3 47770
Value f8348(Value z_52711, double w_52712, Value c2_52691, Value R3_52690) { 
(void)({ const Value t117928 = c2_52691; invoke(t117928, NM(132), SITE(79873), nullptr, uint32_t(0)); });
(void)({ const Value t117929 = R3_52690; ({ const Value t117930[] = {({ const Value t117931 = z_52711; ({ const Value t117932[] = {Value(function(w8349, "", 1, {Value(w_52712)}, 2))}; invoke(t117931, NM(41), SITE(79874), t117932, uint32_t(1)); }); })}; invoke(t117929, NM(160), SITE(79875), t117930, uint32_t(1)); }); });
(void)({ const Value t117933 = R3_52690; ({ const Value t117934[] = {({ const Value t117935 = z_52711; ({ const Value t117936[] = {Value(function(w8350, "", 1, {Value(w_52712)}, 2))}; invoke(t117935, NM(41), SITE(79876), t117936, uint32_t(1)); }); })}; invoke(t117933, NM(508), SITE(79877), t117934, uint32_t(1)); }); });
(void)({ const Value t117937 = c2_52691; invoke(t117937, NM(137), SITE(79878), nullptr, uint32_t(0)); });
return undefined;
}
// more 48174
Value w8382(const Call& c) { (void)c;   const Value box10_53068 = c.fn->held_()[0]; const Value f3_53069 = c.fn->held_()[1]; const double E2_53074 = num(c.fn->held_()[2]);  Value z_53089 = c[0]; 
return Value(({ double t118544 = ({ double t118542 = f8378(z_53089, box10_53068, E2_53074, f3_53069); (t118542 * f8379(z_53089, box10_53068, E2_53074, f3_53069)); }); (t118544 / ({ double t118543 = (((num(get(box10_53068, NM(32), SITE(80426))) * num(z_53089)) / num(f3_53069)) + 6.0); (t118543 * (((num(get(box10_53068, NM(155), SITE(80427))) * num(z_53089)) / num(f3_53069)) + 4.0)); })); }));
}
// lampAt 48819
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value e_53476 = c[0]; Value r_53477 = c[1]; Value from3_53478 = c[2]; Value to_53479 = c[3]; Value t119121 = c[4]; if (t119121.undef()) t119121 = Value(0.16); Value soft9_53480 = t119121; 
Value u_53481 = ({ const Value t119122[] = {Value(((num(({ const Value t119123[] = {from3_53478, to_53479, r_53477}; call(G.mix_26, undefined, t119123, uint32_t(3)); })) - num(e_53476)) / num(soft9_53480)))}; call(G.clamp_25, undefined, t119122, uint32_t(1)); });
return (less(u_53481, Value(0.0), 2) ? Value(0.0) : (less(u_53481, Value(1.0), 3) ? Value(1.0) : ({ const Value t119124[] = {u_53481}; call(G.S5_1349, undefined, t119124, uint32_t(1)); })));
}
// stutter 48824
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value u_53483 = c[0]; 
return Value((less(u_53483, Value(0.0), 2) ? 0.0 : (less(u_53483, Value(1.0), 3) ? 1.0 : (less(u_53483, Value(0.22), 0) ? (num(({ const Value t119126[] = {Value((num(u_53483) / 0.22))}; call(G.S5_1349, undefined, t119126, uint32_t(1)); })) * 0.5) : (less(u_53483, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t119127[] = {Value(((num(u_53483) - 0.22) / 0.18))}; call(G.S5_1349, undefined, t119127, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t119128[] = {Value(((num(u_53483) - 0.4) / 0.6))}; call(G.S5_1349, undefined, t119128, uint32_t(1)); })))))))));
}
// function 49692
Value w8484(const Call& c) { (void)c;   const Value l_53857 = c.fn->held_()[0];  Value a2_53858 = c[0]; Value p_53859 = c[1]; Value i_53860 = c[2]; 
Value q2_53861 = element(l_53857, ({ Value t119882 = add(i_53860, Value(1.0)); Jmod(num(t119882), num(lengthOf(l_53857, SITE(81284)))); }));
return Value(({ Value t119885 = add(a2_53858, Value(({ Value t119883 = element(p_53859, 0.0); (num(t119883) * num(element(q2_53861, 1.0))); }))); (num(t119885) - ({ Value t119884 = element(q2_53861, 0.0); (num(t119884) * num(element(p_53859, 1.0))); })); }));
}
// open2 55022
Value w8623(const Call& c) { (void)c;     Value e_54738 = c[0]; 
return Value((less(get(e_54738, NM(300), SITE(82746)), Value(0.25), 0) && less(get(e_54738, NM(179), SITE(82747)), Value(0.6), 0)));
}
// scooters 55728
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value K_55062 = c[0]; Value q2_55063 = c[1]; Value T4_55064 = c[2]; 
Value P14_55065 = f89(K_55062, T4_55064, undefined);
{ double e_55066 = 0.0;
for (; (e_55066 < 4.0); (e_55066 = (e_55066 + 1.0))) {
{
double a2_55067 = ((-4.0) + (e_55066 * 1.9)); Value c2_55068 = ({ Value t122827 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t122827, double(i32(num(({ double t122826 = e_55066; add(Value(t122826), get(q2_55063, NM(78), SITE(83093))); }))) & i32(3.0))); });
for (Walk t122828(listed({Value((-0.55)), Value(0.6)})); t122828.next();) { Value b_55069 = t122828.now();
(void)({ const Value t122829 = P14_55065; ({ const Value t122830[] = {add(Value(a2_55067), b_55069), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t122829, NM(207), SITE(83094), t122830, uint32_t(4)); }); });
}
(void)({ const Value t122831 = P14_55065; ({ const Value t122832[] = {listed({listed({Value((a2_55067 - 0.9)), Value(0.4)}), listed({Value((a2_55067 - 0.75)), Value(0.85)}), listed({Value((a2_55067 - 0.1)), Value(0.8)}), listed({Value((a2_55067 + 0.05)), Value(0.38)}), listed({Value((a2_55067 + 0.35)), Value(0.36)}), listed({Value((a2_55067 + 0.5)), Value(1.02)}), listed({Value((a2_55067 + 0.64)), Value(0.98)}), listed({Value((a2_55067 + 0.55)), Value(0.24)}), listed({Value((a2_55067 - 0.3)), Value(0.22)})}), c2_55068}; invoke(t122831, NM(203), SITE(83095), t122832, uint32_t(2)); }); });
(void)({ const Value t122833 = P14_55065; ({ const Value t122834[] = {listed({listed({Value((a2_55067 - 0.75)), Value(0.85)}), listed({Value((a2_55067 - 0.7)), Value(0.98)}), listed({Value((a2_55067 - 0.05)), Value(0.95)}), listed({Value((a2_55067 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t122833, NM(203), SITE(83096), t122834, uint32_t(2)); }); });
(void)({ const Value t122835 = P14_55065; ({ const Value t122836[] = {listed({listed({listed({Value((a2_55067 + 0.5)), Value(1.02)}), listed({Value((a2_55067 + 0.36)), Value(1.12)})})}), get(P14_55065, NM(196), SITE(83097)), Value(1.1)}; invoke(t122835, NM(205), SITE(83098), t122836, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t122837[] = {K_55062}; call(G.out3_1533, undefined, t122837, uint32_t(1)); }))) {
{
(void)({ const Value t122838[] = {K_55062, q2_55063, Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one3_1536, undefined, t122838, uint32_t(4)); });
(void)({ const Value t122839[] = {K_55062, q2_55063, Value(4.9), made(SHAPE(1161), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one3_1536, undefined, t122839, uint32_t(5)); });
}
}
return undefined;
}
// cold 56135
Value w8753(const Call& c) { (void)c;     Value e_55299 = c[0]; 
return Value(less(get(e_55299, NM(300), SITE(83435)), Value(0.5), 1));
}
// room 56443
Value w8775(const Call& c) { (void)c;      
return made(SHAPE(1463), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(79)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// crater 57346
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value K_55693 = c[0]; Value i_55694 = c[1]; Value T4_55695 = c[2]; 
const Value t124272 = T4_55695; needObject(t124272); Value r_55696 = get(t124272, NM(97), SITE(83915)); const Value t124273 = K_55693; needObject(t124273); Value c2_55697 = get(t124273, NM(99), SITE(83916)); Value css11_55698 = get(t124273, NM(188), SITE(83917)); Value mixc12_55699 = get(t124273, NM(189), SITE(83918)); Value L2_55700 = get(t124273, NM(190), SITE(83919)); double m3_55701 = (num(get(T4_55695, NM(191), SITE(83920))) * 1.7); Value P14_55702 = ({ const Value t124274[] = {K_55693, get(T4_55695, NM(76), SITE(83921)), add(get(T4_55695, NM(33), SITE(83922)), Value(2.0)), Value(m3_55701), get(T4_55695, NM(195), SITE(83923))}; call(G.pen3_1569, undefined, t124274, uint32_t(5)); }); double w_55703 = 230.0; double h4_55704 = 78.0; Value col_55705 = ({ const Value t124275[] = {({ const Value t124276[] = {({ const Value t124277 = K_55693; ({ const Value t124278[] = {get(i_55694, NM(74), SITE(83924)), ({ const Value t124279 = L2_55700; ({ const Value t124280[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t124279, NM(229), SITE(83925), t124280, uint32_t(1)); }); })}; invoke(t124277, NM(248), SITE(83926), t124278, uint32_t(2)); }); }), get(L2_55700, NM(62), SITE(83927)), Value(0.2)}; call(mixc12_55699, undefined, t124276, uint32_t(3)); })}; call(css11_55698, undefined, t124275, uint32_t(1)); });
(void)({ const Value t124281 = P14_55702; ({ const Value t124282[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t124283[] = {({ const Value t124284[] = {({ const Value t124285 = K_55693; ({ const Value t124286[] = {get(i_55694, NM(74), SITE(83928)), ({ const Value t124287 = L2_55700; ({ const Value t124288[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t124287, NM(229), SITE(83929), t124288, uint32_t(1)); }); })}; invoke(t124285, NM(248), SITE(83930), t124286, uint32_t(2)); }); }), get(L2_55700, NM(62), SITE(83931)), Value(0.2)}; call(mixc12_55699, undefined, t124284, uint32_t(3)); })}; call(css11_55698, undefined, t124283, uint32_t(1)); }), Value(false)}; invoke(t124281, NM(203), SITE(83932), t124282, uint32_t(3)); }); });
(void)({ const Value t124289 = P14_55702; ({ const Value t124290[] = {listed({listed({Value((-w_55703)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_55704 - 6.0))}), listed({Value((-70.0)), Value(h4_55704)}), listed({Value((-30.0)), Value((h4_55704 - 9.0))}), listed({Value(24.0), Value((h4_55704 - 12.0))}), listed({Value(66.0), Value((h4_55704 - 3.0))}), listed({Value(80.0), Value((h4_55704 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_55703), Value(4.0)})}), col_55705}; invoke(t124289, NM(203), SITE(83933), t124290, uint32_t(2)); }); });
(void)({ const Value t124291 = P14_55702; ({ const Value t124292[] = {listed({listed({Value((-70.0)), Value(h4_55704)}), listed({Value((-30.0)), Value((h4_55704 - 9.0))}), listed({Value(24.0), Value((h4_55704 - 12.0))}), listed({Value(66.0), Value((h4_55704 - 3.0))}), listed({Value(30.0), Value((h4_55704 - 20.0))}), listed({Value((-34.0)), Value((h4_55704 - 17.0))})}), ({ const Value t124293[] = {G.BLACK7_1564, Value(0.35)}; call(css11_55698, undefined, t124293, uint32_t(2)); }), Value(false)}; invoke(t124291, NM(203), SITE(83934), t124292, uint32_t(3)); }); });
Value d_55706 = ({ const Value t124294[] = {K_55693}; call(G.sunSide_1594, undefined, t124294, uint32_t(1)); }); Value l_55707 = Value(array());
{ double e_55708 = 0.0;
for (; (e_55708 < 9.0); (e_55708 = (e_55708 + 1.0))) {
{
double a2_55709 = ((-1.0) + (e_55708 / 4.0));
(void)({ const Value t124296 = l_55707; ({ const Value t124297[] = {listed({listed({Value((a2_55709 * 66.0)), Value((h4_55704 - 12.0))}), listed({Value((a2_55709 * (120.0 + (20.0 * num(({ const Value t124298[] = {Value(e_55708)}; call(r_55696, undefined, t124298, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_55709 * (170.0 + (30.0 * num(({ const Value t124299[] = {Value((e_55708 + 9.0))}; call(r_55696, undefined, t124299, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t124296, NM(5), SITE(83935), t124297, uint32_t(1)); }); });
}
} }
(void)({ const Value t124300 = P14_55702; ({ const Value t124301[] = {l_55707, ({ const Value t124302[] = {G.BLACK7_1564, Value(0.22)}; call(css11_55698, undefined, t124302, uint32_t(2)); }), Value(0.8)}; invoke(t124300, NM(205), SITE(83936), t124301, uint32_t(3)); }); });
(void)({ const Value t124303 = P14_55702; ({ const Value t124304[] = {listed({listed({Value((num(d_55706) * (-6.0))), Value((h4_55704 - 13.0))}), listed({Value((num(d_55706) * (-70.0))), Value((h4_55704 - 4.0))}), listed({Value((num(d_55706) * (-84.0))), Value((h4_55704 - 6.0))}), listed({Value((num(d_55706) * (-150.0))), Value(26.0)}), listed({Value((num(d_55706) * (-w_55703))), Value(4.0)}), listed({Value((num(d_55706) * (-40.0))), Value(6.0)}), listed({Value((num(d_55706) * (-30.0))), Value(40.0)})}), ({ const Value t124305[] = {G.BLACK7_1564, Value((0.26 * num(add(Value(0.3), get(L2_55700, NM(222), SITE(83937))))))}; call(css11_55698, undefined, t124305, uint32_t(2)); }), Value(false)}; invoke(t124303, NM(203), SITE(83938), t124304, uint32_t(3)); }); });
return undefined;
}
// function 57636
Value w8867(const Call& c) { (void)c;   const Value c2_55858 = c.fn->held_()[0]; const Value P14_55861 = c.fn->held_()[1];  Value p_55869 = c[0]; Value e_55870 = c[1]; 
return ({ const Value t124983 = c2_55858; const Value t124984 = element(t124983, (truthy(e_55870) ? TX(87) : TX(88))); ({ const Value t124985[] = {({ const Value t124986 = P14_55861; ({ const Value t124987[] = {element(p_55869, 0.0)}; invoke(t124986, NM(76), SITE(84346), t124987, uint32_t(1)); }); }), ({ const Value t124988 = P14_55861; ({ const Value t124989[] = {element(p_55869, 1.0)}; invoke(t124988, NM(198), SITE(84347), t124989, uint32_t(1)); }); })}; call(t124984, t124983, t124985, uint32_t(2)); }); });
}
// longhorns 57833
Value w8893(const Call& c) { (void)c;     Value K_56013 = c[0]; Value q2_56014 = c[1]; Value T4_56015 = c[2]; 
(void)({ const Value t125449 = K_56013; ({ const Value t125450[] = {q2_56014, TX(1138), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125451 = T4_56015; ({ const Value t125452[] = {Value(1.0)}; invoke(t125451, NM(97), SITE(84697), t125452, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6678), TX(6679)}), listed({TX(6680), TX(6681)}), listed({TX(6682), TX(6683)}), listed({TX(6684), TX(6685)})})})}; invoke(t125449, NM(1419), SITE(84698), t125450, uint32_t(3)); }); });
return undefined;
}
// function 58971
Value w9002(const Call& c) { (void)c;   const Value town2_56535 = c.fn->held_()[0];  Value K_56536 = c[0]; Value l_56537 = c[1]; Value T4_56538 = c[2]; 
for (Walk t126531(l_56537); t126531.next();) { Value p_56539 = t126531.now();
(void)({ const Value t126532 = K_56536; ({ const Value t126533[] = {glue({TX(6739), get(T4_56538, NM(74), SITE(85338)), TX(102), get(T4_56538, NM(192), SITE(85339)), TX(102), get(p_56539, NM(78), SITE(85340))}), get(p_56539, NM(0), SITE(85341)), get(p_56539, NM(33), SITE(85342)), get(T4_56538, NM(191), SITE(85343)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9003, "", 2, {p_56539, T4_56538, town2_56535}, 2)), Value(function(w9005, "", 1, {p_56539, T4_56538}, 2))}; invoke(t126532, NM(606), SITE(85344), t126533, uint32_t(7)); }); });
}
return undefined;
}
// strat 59708
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value u_56626 = c[0]; 
if (less(u_56626, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_56627 = 1.0;
for (; ({ double t126666 = i_56627; less(Value(t126666), lengthOf(G.WAY2_1692, SITE(85475)), 0); }); (i_56627 = (i_56627 + 1.0))) {
if (less(u_56626, element(({ Value t126667 = G.WAY2_1692; element(t126667, i_56627); }), 0.0), 3)) {
{
const Value t126669 = listOf(({ Value t126668 = G.WAY2_1692; element(t126668, (i_56627 - 1.0)); })); Value a2_56628 = element(t126669, 0.0); Value h4_56629 = element(t126669, 1.0); const Value t126671 = listOf(({ Value t126670 = G.WAY2_1692; element(t126670, i_56627); })); Value b_56630 = element(t126671, 0.0); Value g_56631 = element(t126671, 1.0);
return ({ const Value t126672[] = {g_56631, h4_56629, Value(({ double t126673 = (num(u_56626) - num(b_56630)); (t126673 / (num(a2_56628) - num(b_56630))); }))}; call(G.mix_26, undefined, t126672, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// duster 60142
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value t_56701 = c[0]; 
double V3_56702 = 46.0; double L2_56703 = 190.0; double R3_56704 = 85.0; const Value t126758 = listOf(({ const Value t126757[] = {t_56701, Value(V3_56702), Value(L2_56703), Value(R3_56704)}; call(G.lap_1712, undefined, t126757, uint32_t(4)); })); Value x_56705 = element(t126758, 0.0); Value off3_56706 = element(t126758, 1.0); Value h4_56707 = element(t126758, 2.0); double up6_56709 = f9070(x_56705, L2_56703, R3_56704); double dir_56710 = (less(h4_56707, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1489), {x_56705, off3_56706, h4_56707, Value(up6_56709), Value((std::atan((f9070(add(x_56705, Value(dir_56710)), L2_56703, R3_56704) - up6_56709)) * std::fabs(num(h4_56707)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_56705))) / 14.0))))});
}
// kit3 60160
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value K_56720 = c[0]; Value T4_56721 = c[1]; Value o_56722 = c[2]; 
return ({ const Value t126768 = global(NM(2), SITE(85501)); ({ const Value t126769[] = {f89(({ const Value t126770[] = {K_56720}; call(G.wintry_1716, undefined, t126770, uint32_t(1)); }), T4_56721, o_56722), made(SHAPE(399), {K_56720})}; invoke(t126768, NM(400), SITE(85502), t126769, uint32_t(2)); }); });
}
// function 61305
Value w9185(const Call& c) { (void)c;   Box* e_57441 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_57452 = c[0]; 
return Value((num(v_57452) * (1.03 - (0.02 * num(e_57441->v)))));
}
// muledeer 62316
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_58103 = c[0]; Value q2_58104 = c[1]; Value T4_58105 = c[2]; 
(void)({ const Value t130448[] = {K_58103, q2_58104, (less(({ const Value t130449 = T4_58105; ({ const Value t130450[] = {Value(2.0)}; invoke(t130449, NM(97), SITE(87761), t130450, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1683) : TX(1682)), Value((2.0 + double(i32((num(({ const Value t130451 = T4_58105; ({ const Value t130452[] = {Value(1.0)}; invoke(t130451, NM(97), SITE(87762), t130452, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1536), {TX(1682), listed({TX(7022), TX(7053)}), Value(0.86)})}; call(G.flock_1753, undefined, t130448, uint32_t(6)); });
return undefined;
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
// thorn 64404
Value w9489(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132905[] = {Value(6.0), G.thorn_1802}; call(G.set5_1792, undefined, t132905, uint32_t(2)); });
}
// papyrus 64404
Value w9508(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132925[] = {({ const Value t132926[] = {Value(5.0), G.reed_1811}; call(G.set5_1792, undefined, t132926, uint32_t(2)); })}; call(G.bare_1816, undefined, t132925, uint32_t(1)); });
}
// day10 64424
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value K_59200 = c[0]; Value s2_59201 = c[1]; Value t132931 = c[2]; if (t132931.undef()) t132931 = Value((-0.6)); Value c2_59202 = t132931; 
return Value((1.0 - num(({ const Value t132932 = get(K_59200, NM(190), SITE(89171)); ({ const Value t132933[] = {({ const Value t132934[] = {s2_59201, Value(771.0)}; call(G.hash_29, undefined, t132934, uint32_t(2)); }), add(c2_59202, Value(1.3)), Value((num(c2_59202) - 1.7)), Value(1.0)}; invoke(t132932, NM(171), SITE(89172), t132933, uint32_t(4)); }); }))));
}
// hyenas 64827
Value w9564(const Call& c) { Globals& G = *now_; (void)c;     Value K_59432 = c[0]; Value q2_59433 = c[1]; Value T4_59434 = c[2]; 
(void)f2461(K_59432, q2_59433, T4_59434, TX(1078), ({ const Value t133277[] = {T4_59434, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133277, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_59435 = 0.0;
for (; (j_59435 < 1.0); (j_59435 = (j_59435 + 1.0))) {
(void)f2467(K_59432, q2_59433, T4_59434, 10.0, 0.8);
} }
return undefined;
}
// function 64903
Value w9584(const Call& c) { (void)c;   const Value c2_59504 = c.fn->held_()[0];  const Value t133418 = listOf(c[0]); Value x_59513 = element(t133418, 0.0); Value y_59514 = element(t133418, 1.0); Value j_59515 = c[1]; 
return ({ const Value t133419 = c2_59504; const Value t133420 = element(t133419, (truthy(j_59515) ? TX(87) : TX(88))); ({ const Value t133421[] = {x_59513, y_59514}; call(t133420, t133419, t133421, uint32_t(2)); }); });
}
// function 64979
Value w9595(const Call& c) { (void)c;   const Value T4_59568 = c.fn->held_()[0];  Value o_59574 = c[0]; 
return ({ const Value t133608 = T4_59568; ({ const Value t133609[] = {o_59574}; invoke(t133608, NM(134), SITE(89568), t133609, uint32_t(1)); }); });
}
// tailor 65132
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value K_59684 = c[0]; Value q2_59685 = c[1]; Value T4_59686 = c[2]; 
Value P14_59687 = ({ const Value t134016[] = {K_59684, q2_59685, T4_59686}; call(G.straight2_1836, undefined, t134016, uint32_t(3)); });
(void)({ const Value t134017[] = {K_59684, P14_59687, Value(0.0), Value(3.4), Value(2.2), ({ const Value t134018 = T4_59686; ({ const Value t134019[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t134018, NM(134), SITE(89834), t134019, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t134017, uint32_t(6)); });
(void)({ const Value t134020 = P14_59687; ({ const Value t134021[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_59686, NM(196), SITE(89835)), Value(0.9)}; invoke(t134020, NM(205), SITE(89836), t134021, uint32_t(3)); }); });
{ Box* e_59688 = box(Value(0.0));
for (bool t134022 = false;; t134022 = true) { if (t134022) { e_59688 = box(e_59688->v); (e_59688->v = Value((num(e_59688->v) + 1.0)));
 } if (!less(e_59688->v, Value(4.0), 0)) break;
{
double a2_59689 = ((-1.5) + (num(e_59688->v) * 0.8)); Value col_59690 = ({ const Value t134023 = T4_59686; ({ const Value t134024[] = {({ const Value t134025 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t134026[] = {Value(function(w9617, "", 1, {q2_59685, Value(reinterpret_cast<uint64_t>(e_59688), 0)}, 2))}; invoke(t134025, NM(41), SITE(89837), t134026, uint32_t(1)); }); })}; invoke(t134023, NM(134), SITE(89838), t134024, uint32_t(1)); }); });
(void)({ const Value t134027 = P14_59687; ({ const Value t134028[] = {listed({listed({Value(a2_59689), Value(1.84)}), listed({Value((a2_59689 - 0.12)), Value(1.6)}), listed({Value((a2_59689 + 0.02)), Value(1.55)}), listed({Value((a2_59689 - 0.08)), Value(0.95)}), listed({Value((a2_59689 + 0.5)), Value(0.95)}), listed({Value((a2_59689 + 0.4)), Value(1.55)}), listed({Value((a2_59689 + 0.54)), Value(1.6)}), listed({Value((a2_59689 + 0.42)), Value(1.84)})}), col_59690}; invoke(t134027, NM(203), SITE(89839), t134028, uint32_t(2)); }); });
}
} }
(void)({ const Value t134029[] = {K_59684, P14_59687, T4_59686, Value(0.5), Value(1.2), ({ const Value t134030 = T4_59686; ({ const Value t134031[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t134030, NM(134), SITE(89840), t134031, uint32_t(1)); }); })}; call(G.table6_1845, undefined, t134029, uint32_t(6)); });
(void)({ const Value t134032 = P14_59687; ({ const Value t134033[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t134034 = T4_59686; ({ const Value t134035[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t134034, NM(134), SITE(89841), t134035, uint32_t(1)); }); })}; invoke(t134032, NM(203), SITE(89842), t134033, uint32_t(2)); }); });
(void)({ const Value t134036 = P14_59687; ({ const Value t134037[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t134038 = T4_59686; ({ const Value t134039[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t134038, NM(134), SITE(89843), t134039, uint32_t(1)); }); }), Value(true)}; invoke(t134036, NM(207), SITE(89844), t134037, uint32_t(5)); }); });
(void)({ const Value t134040 = K_59684; ({ const Value t134041[] = {Value((num(get(q2_59685, NM(81), SITE(89845))) - 0.5)), get(q2_59685, NM(74), SITE(89846)), ({ Obj* t134042 = object(3); copyInto(t134042, ({ const Value t134043 = K_59684; ({ const Value t134044[] = {get(q2_59685, NM(78), SITE(89847))}; invoke(t134043, NM(323), SITE(89848), t134044, uint32_t(1)); }); })); t134042->put(NM(84), TX(847)); t134042->put(NM(512), TX(1025)); Value{t134042}; })}; invoke(t134040, NM(96), SITE(89849), t134041, uint32_t(3)); }); });
return undefined;
}
// nest 65534
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value K_59952 = c[0]; Value i_59953 = c[1]; Value T4_59954 = c[2]; 
if (!truthy(({ const Value t134786[] = {K_59952, i_59953, Value((-9.0)), Value(9.0)}; call(G.wide2_1857, undefined, t134786, uint32_t(4)); }))) {
return undefined;
}
Value P14_59955 = ({ const Value t134787[] = {K_59952, i_59953, T4_59954}; call(G.at5_1856, undefined, t134787, uint32_t(3)); });
(void)({ Value t134790 = get(i_59953, NM(81), SITE(90335)); Value t134791 = get(i_59953, NM(74), SITE(90336)); double t134792 = (10.0 + (2.0 * num(({ const Value t134788 = T4_59954; ({ const Value t134789[] = {Value(1.0)}; invoke(t134788, NM(97), SITE(90337), t134789, uint32_t(1)); }); })))); Value t134793 = get(i_59953, NM(72), SITE(90338)); f2458(K_59952, TX(1829), t134790, t134791, Value(t134792), t134793, get(T4_59954, NM(197), SITE(90339)), undefined, undefined); });
(void)({ Value t134794 = get(T4_59954, NM(197), SITE(90340)); f2468(K_59952, P14_59955, t134794, (-0.9), 4.4, 2.7, 2.0, get(i_59953, NM(72), SITE(90341))); });
if (less(({ const Value t134795 = T4_59954; ({ const Value t134796[] = {Value(2.0)}; invoke(t134795, NM(97), SITE(90342), t134796, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t134797 = get(T4_59954, NM(197), SITE(90343)); f2468(K_59952, P14_59955, t134797, 3.0, 4.9, 1.3, 1.1, add(get(i_59953, NM(72), SITE(90344)), Value(1.0))); });
}
if (less(({ const Value t134798 = T4_59954; ({ const Value t134799[] = {Value(3.0)}; invoke(t134798, NM(97), SITE(90345), t134799, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134800[] = {K_59952, ({ const Value t134801[] = {K_59952, get(i_59953, NM(72), SITE(90346)), Value(0.0)}; call(G.day10_1819, undefined, t134801, uint32_t(3)); }), Value(function(w9668, "", 0, {K_59952, i_59953}, 2))}; call(G.show_1821, undefined, t134800, uint32_t(3)); });
}
return undefined;
}
// top2 65840
double f9698(double a2_60157, double h4_60149, Value i_60140) { Globals& G = *now_; 
return ((h4_60149 * (1.0 - (0.28 * Jpow(std::fabs(a2_60157), 1.6)))) + (6.0 * num(({ const Value t135553[] = {get(i_60140, NM(72), SITE(90913)), Value(3.0), Value((a2_60157 * 5.0))}; call(G.noise_30, undefined, t135553, uint32_t(3)); }))));
}
// add3 67535
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value name_60903 = c[0]; Value q2_60904 = c[1]; 
for (Walk t137476(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t137476.next();) { Value k_60905 = t137476.now();
if (equal(Value(kindOf(element(q2_60904, k_60905))), TX(86))) {
(void)({ const Value t137478 = ({ const Value t137477[] = {element(q2_60904, k_60905)}; call(G.P25_1909, undefined, t137477, uint32_t(1)); }); put(q2_60904, k_60905, t137478); t137478; });
}
}
(void)({ const Value t137480 = G.CARS_574; const Value t137481 = name_60903; Value t137479 = element(t137480, t137481); if (!truthy(t137479)) { t137479 = q2_60904; put(t137480, t137481, t137479); } t137479; });
return undefined;
}
// boat 68228
Value w9893(const Call& c) { (void)c;     Value K_60971 = c[0]; Value P14_60972 = c[1]; Value a2_60973 = c[2]; Value len_60974 = c[3]; Value q2_60975 = c[4]; Value t137617 = c[5]; if (t137617.undef()) t137617 = Value(object()); Value o_60976 = t137617; 
Value h4_60977 = ({ const Value t137618 = get(o_60976, NM(401), SITE(92117)); truthy(t137618) ? t137618 : Value(0.5); });
(void)({ const Value t137619 = P14_60972; ({ const Value t137620[] = {listed({listed({Value((num(a2_60973) - (num(len_60974) / 2.0))), Value((num(h4_60977) * 1.5))}), listed({Value((num(a2_60973) - (num(len_60974) * 0.38))), Value((-0.05)), a2_60973, Value((-0.1))}), listed({add(a2_60973, Value((num(len_60974) * 0.38))), Value((-0.05)), add(a2_60973, Value((num(len_60974) / 2.0))), Value((num(h4_60977) * 1.7))}), listed({add(a2_60973, Value((num(len_60974) * 0.36))), Value((num(h4_60977) * 0.75)), a2_60973, Value((num(h4_60977) * 0.7))}), listed({Value((num(a2_60973) - (num(len_60974) * 0.36))), Value((num(h4_60977) * 0.7)), Value((num(a2_60973) - (num(len_60974) / 2.0))), Value((num(h4_60977) * 1.5))})}), q2_60975}; invoke(t137619, NM(456), SITE(92118), t137620, uint32_t(2)); }); });
return undefined;
}
// lantern 69451
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K_61885 = c[0]; Value q2_61886 = c[1]; Value T4_61887 = c[2]; 
Value P14_61888 = ({ const Value t140361[] = {K_61885, get(T4_61887, NM(0), SITE(93983)), get(T4_61887, NM(33), SITE(93984)), get(T4_61887, NM(191), SITE(93985)), get(T4_61887, NM(196), SITE(93986))}; call(G.pen4_1916, undefined, t140361, uint32_t(5)); }); Value l_61889 = Value(array()); double k_61890 = double(i32((num(({ const Value t140362 = T4_61887; ({ const Value t140363[] = {Value(1.0)}; invoke(t140362, NM(97), SITE(93987), t140363, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_61891 = 0.0;
for (; (e_61891 <= 12.0); (e_61891 = (e_61891 + 1.0))) {
(void)({ const Value t140365 = l_61889; ({ const Value t140366[] = {listed({Value(((-5.0) + ((e_61891 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_61891 / 12.0) * M_PI)))))})}; invoke(t140365, NM(5), SITE(93988), t140366, uint32_t(1)); }); });
} }
(void)({ const Value t140367 = P14_61888; ({ const Value t140368[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_61889}), get(T4_61887, NM(196), SITE(93989)), Value(0.9)}; invoke(t140367, NM(205), SITE(93990), t140368, uint32_t(3)); }); });
{ double e_61892 = 1.0;
for (; (e_61892 < 12.0); (e_61892 = (e_61892 + 1.0))) {
{
const Value t140370 = listOf(element(l_61889, e_61892)); Value a2_61893 = element(t140370, 0.0); Value b_61894 = element(t140370, 1.0); Value q22_61895 = ({ Value t140372 = G.NEON3_1911; element(t140372, ({ Value t140371 = G.COLS3_1912; element(t140371, Jmod((e_61892 + k_61890), 7.0)); })); }); double y_61896 = ({ double t140374 = (num(b_61894) - 0.38); (t140374 + (0.02 * std::sin(({ double t140373 = (num(get(K_61885, NM(94), SITE(93991))) * 2.0); (t140373 + e_61892); })))); });
(void)({ const Value t140375[] = {K_61885, ({ const Value t140376 = P14_61888; ({ const Value t140377[] = {a2_61893}; invoke(t140376, NM(76), SITE(93992), t140377, uint32_t(1)); }); }), ({ const Value t140378 = P14_61888; ({ const Value t140379[] = {Value(y_61896)}; invoke(t140378, NM(198), SITE(93993), t140379, uint32_t(1)); }); }), Value((1.1 * num(get(T4_61887, NM(191), SITE(93994))))), q22_61895, Value((0.4 * num(get(get(K_61885, NM(190), SITE(93995)), NM(179), SITE(93996)))))}; call(G.glow2_1917, undefined, t140375, uint32_t(6)); });
(void)({ const Value t140380 = get(K_61885, NM(99), SITE(93997)); invoke(t140380, NM(132), SITE(93998), nullptr, uint32_t(0)); });
(void)({ const Value t140381 = get(K_61885, NM(99), SITE(93999)); ({ const Value t140382[] = {({ const Value t140383 = P14_61888; ({ const Value t140384[] = {a2_61893}; invoke(t140383, NM(76), SITE(94000), t140384, uint32_t(1)); }); }), ({ const Value t140385 = P14_61888; ({ const Value t140386[] = {Value(y_61896)}; invoke(t140385, NM(198), SITE(94001), t140386, uint32_t(1)); }); }), Value((0.24 * num(get(T4_61887, NM(191), SITE(94002))))), Value((0.3 * num(get(T4_61887, NM(191), SITE(94003))))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140381, NM(133), SITE(94004), t140382, uint32_t(7)); }); });
(void)({ Value t140396 = get(K_61885, NM(99), SITE(94012)); ({ const Value t140395 = ({ const Value t140387 = K_61885; ({ const Value t140388[] = {({ const Value t140389 = K_61885; ({ const Value t140390[] = {({ const Value t140391 = get(K_61885, NM(190), SITE(94005)); ({ const Value t140392[] = {q22_61895}; invoke(t140391, NM(229), SITE(94006), t140392, uint32_t(1)); }); }), ({ const Value t140393 = K_61885; ({ const Value t140394[] = {q22_61895, G.WHITE12_1906, Value(0.2)}; invoke(t140393, NM(189), SITE(94007), t140394, uint32_t(3)); }); }), get(get(K_61885, NM(190), SITE(94008)), NM(179), SITE(94009))}; invoke(t140389, NM(189), SITE(94010), t140390, uint32_t(3)); }); }), Value(0.95)}; invoke(t140387, NM(188), SITE(94011), t140388, uint32_t(2)); }); }); set(t140396, NM(49), t140395, SITE(94013)); t140395; }); });
(void)({ const Value t140397 = get(K_61885, NM(99), SITE(94014)); invoke(t140397, NM(134), SITE(94015), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ash 69906
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value X_62015 = c[0]; Value z_62016 = c[1]; Value base9_62017 = c[2]; Value k_62018 = c[3]; Value sd_62019 = c[4]; 
double n3_62020 = ({ double t140729 = (num(({ const Value t140727[] = {sd_62019, k_62018, Value((num(X_62015) / ((num(z_62016) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t140727, uint32_t(3)); })) * 0.6); (t140729 + (num(({ const Value t140728[] = {sd_62019, add(k_62018, Value(40.0)), Value((num(X_62015) / ((num(z_62016) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t140728, uint32_t(3)); })) * 0.3)); }); double off3_62021 = Jmax(0.0, (num(z_62016) - 60.0)); Value farm2_62022 = ({ const Value t140730[] = {({ const Value t140731[] = {sd_62019, Value(611.0), Value((num(X_62015) / 4200.0))}; call(G.noise_30, undefined, t140731, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t140730, uint32_t(3)); }); double r_62023 = (1.05 - Jhypot(num(({ const Value t140732[] = {sd_62019, add(k_62018, Value(100.0)), Value((num(X_62015) / ((num(z_62016) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t140732, uint32_t(3)); })), 0.2));
double h4_62024 = ({ double t140734 = (num(base9_62017) - (less(z_62016, Value(60.0), 0) ? 0.5 : 1.0)); (t140734 + (less(z_62016, Value(60.0), 0) ? 0.0 : ({ double t140733 = (((num(farm2_62022) * Jmin(off3_62021, 1500.0)) * 0.15) * ((0.5 + (r_62023 * r_62023)) + (0.5 * n3_62020))); (t140733 + ((((1.0 - num(farm2_62022)) * Jmin(off3_62021, 600.0)) * 0.006) * (1.0 + (3.0 * n3_62020)))); }))); });
if (less(z_62016, Value(2500.0), 1)) {
{
(void)(h4_62024 = ({ double t140735 = h4_62024; (t140735 + ((((less(z_62016, Value(12000.0), 1) ? 420.0 : 120.0) * r_62023) * r_62023) * (0.5 + (0.5 * n3_62020)))); }));
for (Walk t140736(({ const Value t140738[] = {sd_62019, X_62015}; call(G.cones_1996, undefined, t140738, uint32_t(2)); })); t140736.next();) { const Value t140737 = listOf(t140736.now()); Value cx_62025 = element(t140737, 0.0); Value H5_62026 = element(t140737, 1.0);
(void)(h4_62024 = ({ double t140741 = h4_62024; Jmax(t140741, num(add(base9_62017, ({ const Value t140739[] = {Value(({ double t140740 = (num(X_62015) - num(cx_62025)); Jhypot(t140740, (num(z_62016) - G.PEAK2_1995)); })), H5_62026, Value(n3_62020)}; call(G.coneAt_1997, undefined, t140739, uint32_t(3)); })))); }));
}
}
}
return Value(h4_62024);
}
// function 71035
Value w10072(const Call& c) { (void)c;     Value __62474 = c[0]; Value e_62475 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_62475) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_62475) * 2.2))), Value(10.8)})});
}
// ridge3 71643
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62895 = c[0]; Value k_62896 = c[1]; Value x_62897 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t143299[] = {sd_62895, k_62896, x_62897}; call(G.noise_30, undefined, t143299, uint32_t(3)); })))));
}
// function 72215
Value w10152(const Call& c) { (void)c;   const Value a2_63088 = c.fn->held_()[0]; const double d_63094 = num(c.fn->held_()[1]);  Value __63095 = c[0]; Value e_63096 = c[1]; 
return listed({add(a2_63088, Value((d_63094 * f10150(((num(e_63096) * 100.0) / 12.0))))), Value(((num(e_63096) * 100.0) / 12.0))});
}
// bowl 72238
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63101 = c[0]; Value i_63102 = c[1]; Value T4_63103 = c[2]; 
Value P14_63104 = ({ const Value t143768[] = {K_63101, T4_63103}; call(G.P02_2024, undefined, t143768, uint32_t(2)); }); const Value t143769 = K_63101; needObject(t143769); Value L2_63105 = get(t143769, NM(190), SITE(96003)); const Value t143770 = T4_63103; needObject(t143770); Value r_63106 = get(t143770, NM(97), SITE(96004));
(void)({ const Value t143771 = P14_63104; ({ const Value t143772[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t143773 = T4_63103; ({ const Value t143774[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t143773, NM(197), SITE(96005), t143774, uint32_t(1)); }); })}; invoke(t143771, NM(456), SITE(96006), t143772, uint32_t(2)); }); });
{ double y_63107 = 0.0;
for (; (y_63107 < 6.0); (y_63107 = (y_63107 + 1.0))) {
{ double e_63108 = 0.0;
for (; (e_63108 < 26.0); (e_63108 = (e_63108 + 1.0))) {
{
double x_63109 = ((-74.0) + (e_63108 * 5.8)); Value k_63110 = ({ const Value t143777[] = {get(i_63102, NM(72), SITE(96007)), Value(y_63107), Value(e_63108)}; call(G.hash_29, undefined, t143777, uint32_t(3)); });
if ((std::fabs((x_63109 + 2.8)) > (62.0 + (y_63107 * 3.0)))) {
continue;
}
(void)({ const Value t143778 = P14_63104; ({ const Value t143779[] = {Value(x_63109), Value((3.0 + (y_63107 * 5.0))), Value(5.2), Value(4.4), ({ const Value t143780 = T4_63103; ({ const Value t143781[] = {({ Value t143782 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t143782, double(i32((num(k_63110) * 5.0)) | i32(0.0))); })}; invoke(t143780, NM(197), SITE(96008), t143781, uint32_t(1)); }); }), Value(false)}; invoke(t143778, NM(204), SITE(96009), t143779, uint32_t(6)); }); });
if (less(k_63110, Value(0.86), 1)) {
(void)({ const Value t143783 = P14_63104; ({ const Value t143784[] = {Value((x_63109 + 0.6)), Value((4.0 + (y_63107 * 5.0))), Value(4.0), Value(2.4), ({ const Value t143785[] = {K_63101, Value(Jmod((num(k_63110) * 7.0), 1.0))}; call(G.pane3_1915, undefined, t143785, uint32_t(2)); }), Value(false)}; invoke(t143783, NM(204), SITE(96010), t143784, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t143786 = P14_63104; ({ const Value t143787[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t143788 = T4_63103; ({ const Value t143789[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t143788, NM(197), SITE(96011), t143789, uint32_t(1)); }); })}; invoke(t143786, NM(203), SITE(96012), t143787, uint32_t(2)); }); });
for (Walk t143790(listed({Value((-12.0)), Value(12.0)})); t143790.next();) { Value a2_63111 = t143790.now();
(void)({ const Value t143791 = P14_63104; ({ const Value t143792[] = {Value((num(a2_63111) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t143793[] = {K_63101, Value(0.5)}; call(G.shade6_2026, undefined, t143793, uint32_t(2)); })}; invoke(t143791, NM(204), SITE(96013), t143792, uint32_t(5)); }); });
}
if (less(get(L2_63105, NM(179), SITE(96014)), Value(0.01), 1)) {
(void)({ const Value t143794[] = {K_63101, ({ const Value t143795 = P14_63104; ({ const Value t143796[] = {Value(0.0)}; invoke(t143795, NM(76), SITE(96015), t143796, uint32_t(1)); }); }), ({ const Value t143797 = P14_63104; ({ const Value t143798[] = {Value(38.0)}; invoke(t143797, NM(198), SITE(96016), t143798, uint32_t(1)); }); }), Value((80.0 * num(get(T4_63103, NM(191), SITE(96017))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_63105, NM(179), SITE(96018)))))}; call(G.glow2_1917, undefined, t143794, uint32_t(6)); });
}
(void)({ r_63106; undefined; });
return undefined;
}
// dhows 72541
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63338 = c[0]; Value i_63339 = c[1]; Value T4_63340 = c[2]; 
const Value t144540 = K_63338; needObject(t144540); Value c2_63341 = get(t144540, NM(99), SITE(96430));
{ double j_63342 = 0.0;
for (; (j_63342 < 2.0); (j_63342 = (j_63342 + 1.0))) {
{
double v_63343 = (2.6 - (j_63342 * 0.6)); const Value t144547 = listOf(({ const Value t144542[] = {({ Value t144546 = ({ Value t144545 = get(K_63338, NM(94), SITE(96431)); add(t144545, Value((130.0 * num(({ const Value t144543 = T4_63340; ({ const Value t144544[] = {Value(91.0)}; invoke(t144543, NM(97), SITE(96432), t144544, uint32_t(1)); }); }))))); }); add(t144546, Value((j_63342 * 60.0))); }), Value(v_63343), Value(160.0), Value(14.0)}; call(G.lap_1712, undefined, t144542, uint32_t(4)); })); Value u_63344 = element(t144547, 0.0); Value off3_63345 = element(t144547, 1.0); Value h4_63346 = element(t144547, 2.0); Value z_63347 = add(Value(({ Value t144548 = get(i_63339, NM(74), SITE(96433)); (num(t144548) * (1.0 + (0.3 * j_63342))); })), off3_63345); Value dir_63348 = ({ const Value t144549[] = {h4_63346, Value(0.3)}; call(G.broad_1713, undefined, t144549, uint32_t(2)); }); double m3_63349 = ({ Value t144550 = get(K_63338, NM(154), SITE(96434)); (num(t144550) / num(add(z_63347, get(K_63338, NM(249), SITE(96435))))); }); Value x_63350 = ({ const Value t144551 = K_63338; ({ const Value t144552[] = {add(get(i_63339, NM(81), SITE(96436)), u_63344), z_63347}; invoke(t144551, NM(260), SITE(96437), t144552, uint32_t(2)); }); }); Value y_63351 = ({ const Value t144553 = K_63338; ({ const Value t144554[] = {Value(0.0), z_63347}; invoke(t144553, NM(261), SITE(96438), t144554, uint32_t(2)); }); }); Value P14_63352 = ({ const Value t144555[] = {K_63338, x_63350, y_63351, Value(m3_63349), get(T4_63340, NM(195), SITE(96439)), dir_63348}; call(G.pen4_1916, undefined, t144555, uint32_t(6)); }); Value g_63353 = get(c2_63341, NM(151), SITE(96440));
if ((less(x_63350, Value((num(get(get(K_63338, NM(204), SITE(96441)), NM(0), SITE(96442))) - (20.0 * m3_63349))), 0) || less(x_63350, add(get(K_63338, NM(264), SITE(96443)), Value((20.0 * m3_63349))), 1))) {
continue;
}
(void)({ const double t144556 = 0.9; set(c2_63341, NM(135), Value(t144556), SITE(96444)); t144556; });
(void)({ const Value t144557[] = {K_63338, x_63350, y_63351, Value((16.0 * m3_63349)), Value((2.0 * m3_63349)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t144557, uint32_t(6)); });
(void)({ const Value t144558 = P14_63352; ({ const Value t144559[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t144560 = T4_63340; ({ const Value t144561[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t144560, NM(197), SITE(96445), t144561, uint32_t(1)); }); })}; invoke(t144558, NM(456), SITE(96446), t144559, uint32_t(2)); }); });
(void)({ const Value t144562 = P14_63352; ({ const Value t144563[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t144564 = T4_63340; ({ const Value t144565[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t144564, NM(197), SITE(96447), t144565, uint32_t(1)); }); }), Value(1.0)}; invoke(t144562, NM(205), SITE(96448), t144563, uint32_t(3)); }); });
(void)({ const Value t144566 = P14_63352; ({ const Value t144567[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t144568 = T4_63340; ({ const Value t144569[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t144568, NM(197), SITE(96449), t144569, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_63349)))}; invoke(t144566, NM(205), SITE(96450), t144567, uint32_t(3)); }); });
(void)({ const Value t144570 = P14_63352; ({ const Value t144571[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t144572 = T4_63340; ({ const Value t144573[] = {(truthy(j_63342) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t144572, NM(197), SITE(96451), t144573, uint32_t(1)); }); })}; invoke(t144570, NM(456), SITE(96452), t144571, uint32_t(2)); }); });
{ double e_63354 = 0.0;
for (; (e_63354 < 3.0); (e_63354 = (e_63354 + 1.0))) {
(void)({ const Value t144575 = P14_63352; ({ const Value t144576[] = {Value(((-4.0) + (e_63354 * 2.6))), Value(2.3), Value(0.28), ({ const Value t144577 = T4_63340; ({ const Value t144578[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t144577, NM(197), SITE(96453), t144578, uint32_t(1)); }); }), Value(false)}; invoke(t144575, NM(207), SITE(96454), t144576, uint32_t(5)); }); });
} }
if (less(get(get(K_63338, NM(190), SITE(96455)), NM(179), SITE(96456)), Value(0.01), 1)) {
(void)({ const Value t144579[] = {K_63338, P14_63352, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t144579, uint32_t(6)); });
}
(void)({ const Value t144580 = g_63353; set(c2_63341, NM(151), t144580, SITE(96457)); t144580; });
}
} }
return undefined;
}
// seaweed 72574
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63363 = c[0]; Value i_63364 = c[1]; Value T4_63365 = c[2]; 
const Value t144623 = K_63363; needObject(t144623); Value c2_63366 = get(t144623, NM(99), SITE(96493));
{ double j_63367 = 0.0;
for (; (j_63367 < 4.0); (j_63367 = (j_63367 + 1.0))) {
{
Value z_63368 = ({ Value t144625 = get(i_63364, NM(74), SITE(96494)); add(t144625, Value((j_63367 * 9.0))); }); double m3_63369 = ({ Value t144626 = get(K_63363, NM(154), SITE(96495)); (num(t144626) / num(add(z_63368, get(K_63363, NM(249), SITE(96496))))); }); Value y_63370 = ({ const Value t144627 = K_63363; ({ const Value t144628[] = {Value(0.0), z_63368}; invoke(t144627, NM(261), SITE(96497), t144628, uint32_t(2)); }); });
(void)({ const Value t144629 = c2_63366; invoke(t144629, NM(132), SITE(96498), nullptr, uint32_t(0)); });
{ double e_63371 = (-14.0);
for (; (e_63371 <= 14.0); (e_63371 = (e_63371 + 1.0))) {
{
Value x_63372 = ({ const Value t144631 = K_63363; ({ const Value t144632[] = {({ Value t144634 = ({ Value t144633 = get(i_63364, NM(81), SITE(96499)); add(t144633, Value((e_63371 * 3.0))); }); add(t144634, Value((double(i32(j_63367) & i32(1.0)) * 1.5))); }), z_63368}; invoke(t144631, NM(260), SITE(96500), t144632, uint32_t(2)); }); });
(void)({ const Value t144635 = c2_63366; ({ const Value t144636[] = {x_63372, y_63370}; invoke(t144635, NM(139), SITE(96501), t144636, uint32_t(2)); }); });
(void)({ const Value t144637 = c2_63366; ({ const Value t144638[] = {x_63372, Value((num(y_63370) - (0.7 * m3_63369)))}; invoke(t144637, NM(138), SITE(96502), t144638, uint32_t(2)); }); });
}
} }
(void)({ const Value t144641 = ({ const Value t144639 = T4_63365; ({ const Value t144640[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t144639, NM(197), SITE(96503), t144640, uint32_t(1)); }); }); set(c2_63366, NM(131), t144641, SITE(96504)); t144641; });
(void)({ const double t144642 = Jmax(0.8, (0.08 * m3_63369)); set(c2_63366, NM(135), Value(t144642), SITE(96505)); t144642; });
(void)({ const Value t144643 = c2_63366; invoke(t144643, NM(136), SITE(96506), nullptr, uint32_t(0)); });
(void)({ const Value t144644 = c2_63366; invoke(t144644, NM(132), SITE(96507), nullptr, uint32_t(0)); });
(void)({ const Value t144645 = c2_63366; ({ const Value t144646[] = {({ const Value t144647 = K_63363; ({ const Value t144648[] = {Value((num(get(i_63364, NM(81), SITE(96508))) - 42.0)), z_63368}; invoke(t144647, NM(260), SITE(96509), t144648, uint32_t(2)); }); }), Value((num(y_63370) - (0.3 * m3_63369)))}; invoke(t144645, NM(139), SITE(96510), t144646, uint32_t(2)); }); });
(void)({ const Value t144649 = c2_63366; ({ const Value t144650[] = {({ const Value t144651 = K_63363; ({ const Value t144652[] = {add(get(i_63364, NM(81), SITE(96511)), Value(42.0)), z_63368}; invoke(t144651, NM(260), SITE(96512), t144652, uint32_t(2)); }); }), Value((num(y_63370) - (0.3 * m3_63369)))}; invoke(t144649, NM(138), SITE(96513), t144650, uint32_t(2)); }); });
(void)({ const Value t144655 = ({ const Value t144653 = T4_63365; ({ const Value t144654[] = {listed({Value(116.0), Value(128.0), Value(74.0)})}; invoke(t144653, NM(197), SITE(96514), t144654, uint32_t(1)); }); }); set(c2_63366, NM(131), t144655, SITE(96515)); t144655; });
(void)({ const double t144656 = Jmax(1.0, (0.24 * m3_63369)); set(c2_63366, NM(135), Value(t144656), SITE(96516)); t144656; });
(void)({ const Value t144657 = c2_63366; invoke(t144657, NM(136), SITE(96517), nullptr, uint32_t(0)); });
if ((less(({ const Value t144658[] = {K_63363, ({ Value t144659 = get(i_63364, NM(72), SITE(96518)); add(t144659, Value(j_63367)); })}; call(G.day10_1819, undefined, t144658, uint32_t(2)); }), Value(0.4), 1) && (m3_63369 > 2.0))) {
{
double X_63373 = ({ double t144660 = (num(get(i_63364, NM(81), SITE(96519))) - 24.0); (t144660 + (j_63367 * 15.0)); }); Value q2_63374 = ({ const Value t144661 = T4_63365; ({ const Value t144662[] = {({ Value t144664 = G.STRONG_1827; element(t144664, Jmod(num(({ double t144663 = (j_63367 * 2.0); add(Value(t144663), get(i_63364, NM(72), SITE(96520))); })), 7.0)); })}; invoke(t144661, NM(197), SITE(96521), t144662, uint32_t(1)); }); }); Value P14_63375 = ({ const Value t144665[] = {K_63363, ({ const Value t144666 = K_63363; ({ const Value t144667[] = {Value(X_63373), z_63368}; invoke(t144666, NM(260), SITE(96522), t144667, uint32_t(2)); }); }), y_63370, Value(m3_63369), get(T4_63365, NM(195), SITE(96523)), Value((truthy(double(i32(j_63367) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t144665, uint32_t(6)); });
(void)({ const Value t144668 = P14_63375; ({ const Value t144669[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_63374}; invoke(t144668, NM(203), SITE(96524), t144669, uint32_t(2)); }); });
(void)({ const Value t144670 = P14_63375; ({ const Value t144671[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t144672 = T4_63365; ({ const Value t144673[] = {({ Value t144675 = G.STRONG_1827; element(t144675, Jmod(num(({ double t144674 = ((j_63367 * 2.0) + 3.0); add(Value(t144674), get(i_63364, NM(72), SITE(96525))); })), 7.0)); })}; invoke(t144672, NM(197), SITE(96526), t144673, uint32_t(1)); }); })}; invoke(t144670, NM(203), SITE(96527), t144671, uint32_t(2)); }); });
(void)({ const Value t144676 = P14_63375; ({ const Value t144677[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t144678 = T4_63365; ({ const Value t144679[] = {({ Value t144680 = G.STRONG_1827; element(t144680, Jmod((j_63367 + 5.0), 7.0)); })}; invoke(t144678, NM(197), SITE(96528), t144679, uint32_t(1)); }); })}; invoke(t144676, NM(207), SITE(96529), t144677, uint32_t(4)); }); });
(void)({ const Value t144681 = P14_63375; ({ const Value t144682[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t144683 = T4_63365; ({ const Value t144684[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t144683, NM(197), SITE(96530), t144684, uint32_t(1)); }); }), Value(1.2)}; invoke(t144681, NM(205), SITE(96531), t144682, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// teeth 72632
Value f10193(double a2_63407, Value b_63408, Value y_63409, Value q2_63410, Value P14_63403) { 
{ double x_63411 = a2_63407;
for (; ({ double t144790 = x_63411; (t144790 < (num(b_63408) - 0.5)); }); (void)(x_63411 = (x_63411 + 1.6))) {
(void)({ const Value t144791 = P14_63403; ({ const Value t144792[] = {Value(x_63411), y_63409, Value(0.9), Value(1.0), q2_63410}; invoke(t144791, NM(204), SITE(96585), t144792, uint32_t(5)); }); });
} }
return undefined;
}
// longhorns 72927
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_63609 = c[0]; Value q2_63610 = c[1]; Value T4_63611 = c[2]; 
double dir_63612 = (less(({ const Value t145371 = T4_63611; ({ const Value t145372[] = {Value(1.0)}; invoke(t145371, NM(97), SITE(96976), t145372, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145374 = listOf(({ const Value t145373[] = {K_63609, T4_63611, Value(0.7), Value(36.0)}; call(G.pace2_2052, undefined, t145373, uint32_t(4)); })); Value u_63613 = element(t145374, 0.0); Value a2_63614 = element(t145374, 1.0); double n3_63615 = (4.0 + double(i32((num(({ const Value t145375 = T4_63611; ({ const Value t145376[] = {Value(2.0)}; invoke(t145375, NM(97), SITE(96977), t145376, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145377[] = {K_63609, a2_63614, Value(function(w10227, "", 0, {Value(n3_63615), K_63609, q2_63610, Value(dir_63612), u_63613, T4_63611}, 2))}; call(G.faded_2053, undefined, t145377, uint32_t(3)); });
return undefined;
}
// snow 73161
Value w10266(const Call& c) { (void)c;     Value d_63820 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_63820) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// function 74656
Value w10352(const Call& c) { (void)c;   const double w_64004 = num(c.fn->held_()[0]);  Value __64012 = c[0]; Value f3_64013 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_64013) * 3.1) + 9.3))}), listed({Value(w_64004), Value(((num(f3_64013) * 3.1) + 9.3))})});
}
// function 74732
Value w10366(const Call& c) { (void)c;     Value __64064 = c[0]; Value e_64065 = c[1]; 
return listed({Value(((-30.0) + (num(e_64065) * 6.0))), Value(6.8)});
}
// species 75515
Value w10415(const Call& c) { (void)c;     Value r_64226 = c[0]; 
return (less(r_64226, Value(0.46), 0) ? listed({TX(7384), Value(14.0), Value(22.0)}) : (less(r_64226, Value(0.72), 0) ? listed({TX(7380), Value(5.0), Value(9.0)}) : (less(r_64226, Value(0.9), 0) ? listed({TX(77), Value(1.6), Value(3.2)}) : listed({TX(7381), Value(9.0), Value(13.0)}))));
}
// deerherd 77582
Value w10587(const Call& c) { (void)c;     Value K_65388 = c[0]; Value q2_65389 = c[1]; Value T4_65390 = c[2]; 
{ double j_65391 = 0.0;
for (; (j_65391 < 3.0); (j_65391 = (j_65391 + 1.0))) {
(void)({ const Value t150031 = K_65388; ({ const Value t150032[] = {TX(1682), ({ Value t150033 = get(q2_65389, NM(81), SITE(99722)); add(t150033, Value((j_65391 * 4.0))); }), ({ Value t150034 = get(q2_65389, NM(74), SITE(99723)); add(t150034, Value((j_65391 * 2.0))); }), made(SHAPE(1671), {Value((less(({ const Value t150035 = T4_65390; ({ const Value t150036[] = {Value((4.0 + j_65391))}; invoke(t150035, NM(97), SITE(99724), t150036, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150037 = (num(get(K_65388, NM(94), SITE(99725))) * 0.3); (t150037 + (j_65391 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7541)})}; invoke(t150031, NM(914), SITE(99726), t150032, uint32_t(4)); }); });
} }
return undefined;
}
// newstower 78856
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65806 = c[0]; Value i_65807 = c[1]; Value T4_65808 = c[2]; 
Value P14_65809 = ({ const Value t151076[] = {K_65806, i_65807, T4_65808}; call(G.PT3_2218, undefined, t151076, uint32_t(3)); }); Value mat5_65810 = ({ const Value t151077[] = {K_65806}; call(G.near6_1913, undefined, t151077, uint32_t(1)); }); Value wall4_65811 = ({ const Value t151078[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_65810, undefined, t151078, uint32_t(1)); }); Value rim4_65812 = ({ const Value t151079[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_65810, undefined, t151079, uint32_t(1)); }); Value dk_65813 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t151080[] = {K_65806, P14_65809, i_65807, Value((-40.0)), Value(40.0), mat5_65810}; call(G.quay2_2223, undefined, t151080, uint32_t(6)); });
(void)({ const Value t151081 = P14_65809; ({ const Value t151082[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_65811}; invoke(t151081, NM(204), SITE(100356), t151082, uint32_t(5)); }); });
(void)({ const Value t151083 = P14_65809; ({ const Value t151084[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_65812}; invoke(t151083, NM(204), SITE(100357), t151084, uint32_t(5)); }); });
(void)({ const Value t151085[] = {K_65806, P14_65809, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_65813, Value(double(i32(num(get(i_65807, NM(72), SITE(100358)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2226, undefined, t151085, uint32_t(12)); });
{ double e_65814 = 0.0;
for (; (e_65814 < 7.0); (e_65814 = (e_65814 + 1.0))) {
{
double x_65815 = ((-21.0) + (e_65814 * 7.0));
(void)({ const Value t151087 = P14_65809; ({ const Value t151088[] = {listed({listed({Value((x_65815 - 1.5)), Value(0.1)}), listed({Value((x_65815 - 1.5)), Value(3.0)}), listed({Value((x_65815 - 1.4)), Value(4.4), Value(x_65815), Value(4.5)}), listed({Value((x_65815 + 1.4)), Value(4.4), Value((x_65815 + 1.5)), Value(3.0)}), listed({Value((x_65815 + 1.5)), Value(0.1)})}), ({ const Value t151089 = K_65806; ({ const Value t151090[] = {({ const Value t151091 = K_65806; ({ const Value t151092[] = {({ const Value t151093 = get(K_65806, NM(190), SITE(100359)); ({ const Value t151094[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t151093, NM(229), SITE(100360), t151094, uint32_t(1)); }); }), G.WARM15_2210, Value((0.7 * num(get(get(K_65806, NM(190), SITE(100361)), NM(179), SITE(100362)))))}; invoke(t151091, NM(189), SITE(100363), t151092, uint32_t(3)); }); })}; invoke(t151089, NM(188), SITE(100364), t151090, uint32_t(1)); }); })}; invoke(t151087, NM(456), SITE(100365), t151088, uint32_t(2)); }); });
}
} }
(void)({ const Value t151095 = P14_65809; ({ const Value t151096[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_65811}; invoke(t151095, NM(204), SITE(100366), t151096, uint32_t(5)); }); });
(void)({ const Value t151097[] = {K_65806, P14_65809, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_65813, Value(double(i32(num(add(get(i_65807, NM(72), SITE(100367)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2226, undefined, t151097, uint32_t(12)); });
(void)({ const Value t151098 = P14_65809; ({ const Value t151099[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_65812}; invoke(t151098, NM(204), SITE(100368), t151099, uint32_t(5)); }); });
(void)({ const Value t151100 = P14_65809; ({ const Value t151101[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_65811}; invoke(t151100, NM(204), SITE(100369), t151101, uint32_t(5)); }); });
for (Walk t151102(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t151102.next();) { Value x_65816 = t151102.now();
(void)({ const Value t151103 = P14_65809; ({ const Value t151104[] = {listed({listed({Value((num(x_65816) - 1.2)), Value(53.0)}), listed({Value((num(x_65816) - 1.2)), Value(57.6)}), listed({Value((num(x_65816) - 1.0)), Value(59.4), x_65816, Value(59.5)}), listed({add(x_65816, Value(1.0)), Value(59.4), add(x_65816, Value(1.2)), Value(57.6)}), listed({add(x_65816, Value(1.2)), Value(53.0)})}), ({ const Value t151105[] = {K_65806, Value((0.2 + (num(x_65816) * 0.05)))}; call(G.pane3_1915, undefined, t151105, uint32_t(2)); })}; invoke(t151103, NM(456), SITE(100370), t151104, uint32_t(2)); }); });
}
(void)({ const Value t151106 = P14_65809; ({ const Value t151107[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_65812}; invoke(t151106, NM(204), SITE(100371), t151107, uint32_t(5)); }); });
(void)({ const Value t151108 = P14_65809; ({ const Value t151109[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_65811}; invoke(t151108, NM(204), SITE(100372), t151109, uint32_t(5)); }); });
(void)({ const Value t151110 = P14_65809; ({ const Value t151111[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_65811}; invoke(t151110, NM(204), SITE(100373), t151111, uint32_t(5)); }); });
(void)({ const Value t151112 = P14_65809; ({ const Value t151113[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t151114[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_65810, undefined, t151114, uint32_t(1)); })}; invoke(t151112, NM(456), SITE(100374), t151113, uint32_t(2)); }); });
(void)({ const Value t151115 = P14_65809; ({ const Value t151116[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t151117[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_65810, undefined, t151117, uint32_t(1)); }), Value(1.2)}; invoke(t151115, NM(205), SITE(100375), t151116, uint32_t(3)); }); });
for (Walk t151118(listed({Value((-10.6)), Value(10.6)})); t151118.next();) { Value x_65817 = t151118.now();
(void)({ const Value t151119 = P14_65809; ({ const Value t151120[] = {listed({listed({Value((num(x_65817) - 0.8)), Value(51.8)}), listed({Value((num(x_65817) - 0.5)), Value(55.0)}), listed({x_65817, Value(56.6)}), listed({add(x_65817, Value(0.5)), Value(55.0)}), listed({add(x_65817, Value(0.8)), Value(51.8)})}), rim4_65812}; invoke(t151119, NM(203), SITE(100376), t151120, uint32_t(2)); }); });
}
(void)({ const Value t151121 = P14_65809; ({ const Value t151122[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t151123[] = {K_65806, Value(0.08)}; call(G.dark2_2219, undefined, t151123, uint32_t(2)); }), Value(false)}; invoke(t151121, NM(203), SITE(100377), t151122, uint32_t(3)); }); });
if (less(get(get(K_65806, NM(190), SITE(100378)), NM(179), SITE(100379)), Value(0.01), 1)) {
{
(void)({ const Value t151124[] = {K_65806, ({ const Value t151125 = P14_65809; ({ const Value t151126[] = {Value(0.0)}; invoke(t151125, NM(76), SITE(100380), t151126, uint32_t(1)); }); }), ({ const Value t151127 = P14_65809; ({ const Value t151128[] = {Value(56.0)}; invoke(t151127, NM(198), SITE(100381), t151128, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65809, NM(191), SITE(100382))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_65806, NM(190), SITE(100383)), NM(179), SITE(100384)))))}; call(G.glow2_1917, undefined, t151124, uint32_t(6)); });
(void)({ const Value t151129[] = {K_65806, ({ const Value t151130 = P14_65809; ({ const Value t151131[] = {Value(0.0)}; invoke(t151130, NM(76), SITE(100385), t151131, uint32_t(1)); }); }), ({ const Value t151132 = P14_65809; ({ const Value t151133[] = {Value(30.0)}; invoke(t151132, NM(198), SITE(100386), t151133, uint32_t(1)); }); }), Value((24.0 * num(get(P14_65809, NM(191), SITE(100387))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_65806, NM(190), SITE(100388)), NM(179), SITE(100389)))))}; call(G.glow2_1917, undefined, t151129, uint32_t(6)); });
}
}
for (Walk t151134(listed({Value((-34.0)), Value(34.0)})); t151134.next();) { Value x_65818 = t151134.now();
(void)({ double t151136 = double(i32(num(add(get(i_65807, NM(72), SITE(100390)), x_65818))) & i32(1023.0)); f2761(K_65806, P14_65809, x_65818, Value(15.0), Value(t151136), ({ const Value t151135[] = {G.LEAF2_2213}; call(mat5_65810, undefined, t151135, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// function 79807
Value w10757(const Call& c) { (void)c;     Value x_66483 = c[0]; 
return f10754(listed({listed({add(x_66483, Value(0.5)), Value(0.4)}), listed({add(x_66483, Value(0.5)), Value(13.0)})}));
}
// warm10 80604
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value e_66921 = c[0]; 
return ({ const Value t154610 = ({ const Value t154609[] = {e_66921}; call(G.fair3_2294, undefined, t154609, uint32_t(1)); }); !truthy(t154610) ? t154610 : Value(less(get(get(e_66921, NM(91), SITE(102285)), NM(70), SITE(102286)), Value(19.0), 1)); });
}
// function 81095
Value w10875(const Call& c) { (void)c;     Value e_66992 = c[0]; 
return Value(less(get(e_66992, NM(179), SITE(102320)), Value(0.3), 1));
}
// function 81481
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67027 = c[0]; Value n3_67028 = c[1]; Value z_67029 = c[2]; Value l_67030 = restArgs(c, 3); 
(void)({ const Value t154702 = G.more6_2264; ({ Arr* t154703 = array(4); t154703->push(K_67027); t154703->push(n3_67028); t154703->push(z_67029); spread(t154703, l_67030); const Value t154703r = invoke(t154702, NM(454), SITE(102365), t154703->a, uint32_t(t154703->n)); keep(t154703); t154703r; }); });
if (truthy(({ const Value t154706 = get(({ Value t154704 = get(K_67027, NM(344), SITE(102366)); element(t154704, get(K_67027, NM(345), SITE(102367))); }), NM(2825), SITE(102368)); truthy(t154706) ? t154706 : get(({ Value t154705 = get(K_67027, NM(344), SITE(102369)); element(t154705, get(K_67027, NM(347), SITE(102370))); }), NM(2825), SITE(102371)); }))) {
(void)({ const Value t154707[] = {K_67027, z_67029}; call(G.back2_2280, undefined, t154707, uint32_t(2)); });
}
return undefined;
}
// function 81589
Value w10914(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67071 = c.fn->held_()[0];  Value __67072 = c[0]; Value i_67073 = c[1]; 
return ({ const Value t154765[] = {q2_67071, i_67073}; call(G.rest_2324, undefined, t154765, uint32_t(2)); });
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
// picnic 86447
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68537 = c[0]; Value q2_68538 = c[1]; Value T4_68539 = c[2]; 
Value P14_68540 = ({ const Value t157999[] = {K_68537, T4_68539}; call(G.small7_2575, undefined, t157999, uint32_t(2)); }); Value f3_68541 = get(T4_68539, NM(134), SITE(104284));
(void)({ const Value t158000 = P14_68540; ({ const Value t158001[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t158002[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_68541, undefined, t158002, uint32_t(1)); })}; invoke(t158000, NM(203), SITE(104285), t158001, uint32_t(2)); }); });
(void)({ const Value t158003 = P14_68540; ({ const Value t158004[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t158005[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_68541, undefined, t158005, uint32_t(1)); })}; invoke(t158003, NM(204), SITE(104286), t158004, uint32_t(5)); }); });
for (Walk t158006(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t158006.next();) { const Value t158007 = listOf(t158006.now()); Value x_68542 = element(t158007, 0.0); Value b_68543 = element(t158007, 1.0);
{
(void)({ const Value t158008 = P14_68540; ({ const Value t158009[] = {listed({listed({listed({Value((num(x_68542) - 0.4)), Value(0.0)}), listed({add(x_68542, Value(0.3)), Value(0.5)})}), listed({listed({add(x_68542, Value(0.4)), Value(0.0)}), listed({Value((num(x_68542) - 0.3)), Value(0.5)}), listed({Value((num(x_68542) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_68542) - 0.3)), Value(0.5)}), listed({add(x_68542, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t158008, NM(205), SITE(104287), t158009, uint32_t(3)); }); });
(void)({ const Value t158010[] = {K_68537, add(get(q2_68538, NM(81), SITE(104288)), x_68542), Value((num(get(q2_68538, NM(74), SITE(104289))) - 0.1)), made(SHAPE(1731), {Value(1.0), TX(847), Value(0.0), element(G.HUE_2583, b_68543)})}; call(G.who_2584, undefined, t158010, uint32_t(4)); });
}
}
return undefined;
}
// function 86901
Value w11283(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68777 = c.fn->held_()[0];  Value x_68778 = c[0]; 
double o_68779 = 0.0; bool busy3_68780 = false;
for (Walk t158743(l_68777); t158743.next();) { Value a2_68781 = t158743.now();
{
if (truthy(({ const Value t158746 = ({ const Value t158745 = ({ const Value t158744 = get(a2_68781, NM(904), SITE(104666)); truthy(t158744) ? t158744 : get(a2_68781, NM(914), SITE(104667)); }); truthy(t158745) ? t158745 : get(a2_68781, NM(896), SITE(104668)); }); truthy(t158746) ? t158746 : Value(less(get(a2_68781, NM(74), SITE(104669)), Value(22.0), 0)); }))) {
continue;
}
double d_68782 = std::fabs((num(get(a2_68781, NM(0), SITE(104670))) - num(x_68778)));
if (truthy(({ const Value t158747 = get(a2_68781, NM(919), SITE(104671)); !truthy(t158747) ? t158747 : Value((d_68782 < 1.2)); }))) {
(void)(busy3_68780 = true);
} else {
if (!truthy(get(a2_68781, NM(919), SITE(104672)))) {
(void)(o_68779 = ({ double t158749 = o_68779; Jmax(t158749, num(({ const Value t158748[] = {Value(((1.7 - d_68782) - (Jmax(0.0, (24.6 - num(get(a2_68781, NM(74), SITE(104673))))) * 0.8)))}; call(G.clamp_25, undefined, t158748, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t158750[] = {Value(o_68779), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t158750, uint32_t(3)); }), Value(busy3_68780)});
}
// N33 88030
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69210 = c[0]; Value k_69211 = c[1]; Value X_69212 = c[2]; Value a2_69213 = c[3]; Value b_69214 = c[4]; Value c2_69215 = c[5]; 
return Value(({ double t159841 = ({ double t159839 = (num(({ const Value t159837[] = {sd_69210, k_69211, Value((num(X_69212) / num(a2_69213)))}; call(G.noise_30, undefined, t159837, uint32_t(3)); })) * 0.6); (t159839 + (num(({ const Value t159838[] = {sd_69210, add(k_69211, Value(40.0)), Value((num(X_69212) / num(b_69214)))}; call(G.noise_30, undefined, t159838, uint32_t(3)); })) * 0.27)); }); (t159841 + (num(({ const Value t159840[] = {sd_69210, add(k_69211, Value(80.0)), Value((num(X_69212) / num(c2_69215)))}; call(G.noise_30, undefined, t159840, uint32_t(3)); })) * 0.13)); }));
}
// sakura 88310
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value d_69292 = c[0]; 
return ({ const Value t159949[] = {d_69292, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2631, undefined, t159949, uint32_t(5)); });
}
// fireworks 88322
Value w11392(const Call& c) { (void)c;     Value d_69304 = c[0]; 
return Value((less(d_69304, Value(200.0), 1) && less(d_69304, Value(244.0), 0)));
}
// mikan 91780
Value w11576(const Call& c) { Globals& G = *now_; (void)c;     Value K_70441 = c[0]; Value i_70442 = c[1]; Value T4_70443 = c[2]; 
Value P14_70444 = ({ const Value t162243[] = {K_70441, T4_70443}; call(G.at6_2743, undefined, t162243, uint32_t(2)); }); Value f3_70445 = ({ const Value t162244[] = {K_70441}; call(G.near6_1913, undefined, t162244, uint32_t(1)); }); Value s2_70446 = get(i_70442, NM(72), SITE(106528)); Value d_70447 = ({ const Value t162245[] = {K_70441}; call(G.dayOf2_2627, undefined, t162245, uint32_t(1)); }); double ripe_70448 = ({ double t162249 = ({ Value t162248 = ({ const Value t162246[] = {d_70447, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t162246, uint32_t(3)); }); (num(t162248) * (1.0 - num(({ const Value t162247[] = {d_70447, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t162247, uint32_t(3)); })))); }); (t162249 + (less(d_70447, Value(25.0), 0) ? (1.0 - (num(d_70447) / 25.0)) : 0.0)); });
{ double y2_70454 = 2.0;
for (; (y2_70454 >= 0.0); (y2_70454 = (y2_70454 - 1.0))) {
{
(void)({ const Value t162251 = P14_70444; ({ const Value t162252[] = {Value(((-22.0) + (y2_70454 * 2.0))), Value(((y2_70454 * 3.0) - 0.9)), Value((44.0 - (y2_70454 * 4.0))), Value(1.1), ({ const Value t162253[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_70445, undefined, t162253, uint32_t(1)); })}; invoke(t162251, NM(204), SITE(106529), t162252, uint32_t(5)); }); });
{ double e_70455 = 0.0;
for (; ({ double t162255 = e_70455; (t162255 < (10.0 - y2_70454)); }); (e_70455 = (e_70455 + 1.0))) {
{
Value a3_70456 = ({ double t162258 = ({ double t162256 = ((-20.0) + (y2_70454 * 2.0)); (t162256 + (e_70455 * 4.4)); }); add(Value(t162258), ({ const Value t162257[] = {s2_70446, Value(e_70455), Value(y2_70454)}; call(G.hash_29, undefined, t162257, uint32_t(3)); })); });
(void)({ const Value t162259 = P14_70444; ({ const Value t162260[] = {({ const Value t162261[] = {({ Value t162262 = add(s2_70446, Value((e_70455 * 3.0))); add(t162262, Value(y2_70454)); }), a3_70456, Value(((y2_70454 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t162261, uint32_t(7)); }), ({ const Value t162263[] = {listed({Value(58.0), Value(96.0), Value(48.0)})}; call(f3_70445, undefined, t162263, uint32_t(1)); })}; invoke(t162259, NM(203), SITE(106530), t162260, uint32_t(2)); }); });
if ((ripe_70448 > 0.05)) {
{
{ double k_70457 = 0.0;
for (; (k_70457 < 9.0); (k_70457 = (k_70457 + 1.0))) {
if (less(({ const Value t162265[] = {s2_70446, Value(({ double t162266 = (e_70455 * 9.0); (t162266 + k_70457); })), Value(y2_70454)}; call(G.hash_29, undefined, t162265, uint32_t(3)); }), Value(ripe_70448), 0)) {
(void)({ const Value t162267 = P14_70444; ({ const Value t162268[] = {add(a3_70456, Value((2.6 * (num(({ const Value t162269[] = {s2_70446, Value(k_70457), Value(e_70455)}; call(G.hash_29, undefined, t162269, uint32_t(3)); })) - 0.5)))), Value(({ double t162271 = ((y2_70454 * 3.0) + 0.9); (t162271 + (1.7 * num(({ const Value t162270[] = {s2_70446, Value((k_70457 + 9.0)), Value(e_70455)}; call(G.hash_29, undefined, t162270, uint32_t(3)); })))); })), Value(0.17), ({ const Value t162272[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_70445, undefined, t162272, uint32_t(1)); }), Value(false)}; invoke(t162267, NM(207), SITE(106531), t162268, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t162273 = P14_70444; ({ const Value t162274[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t162275[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_70445, undefined, t162275, uint32_t(1)); }), Value(1.4)}; invoke(t162273, NM(205), SITE(106532), t162274, uint32_t(3)); }); });
double u_70449 = Jmod(num(({ double t162278 = (num(get(K_70441, NM(94), SITE(106533))) * 0.02); add(Value(t162278), ({ const Value t162276 = T4_70443; ({ const Value t162277[] = {Value(2.0)}; invoke(t162276, NM(97), SITE(106534), t162277, uint32_t(1)); }); })); })), 1.0); double a2_70450 = Jmin(Jmin(1.0, (u_70449 * 9.0)), ((1.0 - u_70449) * 9.0)); Value g_70451 = get(get(K_70441, NM(99), SITE(106535)), NM(151), SITE(106536));
(void)({ Value t162280 = get(K_70441, NM(99), SITE(106537)); ({ const double t162279 = (num(g_70451) * a2_70450); set(t162280, NM(151), Value(t162279), SITE(106538)); t162279; }); });
double x_70452 = ((-23.0) + (46.0 * u_70449)); double y_70453 = (0.4 + ((8.2 * (x_70452 + 24.0)) / 48.0));
(void)({ const Value t162281 = P14_70444; ({ const Value t162282[] = {Value((x_70452 - 1.0)), Value((y_70453 + 0.15)), Value(2.0), Value(0.8), ({ const Value t162283[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_70445, undefined, t162283, uint32_t(1)); })}; invoke(t162281, NM(204), SITE(106539), t162282, uint32_t(5)); }); });
(void)({ const Value t162284 = P14_70444; ({ const Value t162285[] = {Value((x_70452 - 3.4)), Value((y_70453 - 0.25)), Value(2.0), Value(0.7), ({ const Value t162286[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_70445, undefined, t162286, uint32_t(1)); })}; invoke(t162284, NM(204), SITE(106540), t162285, uint32_t(5)); }); });
(void)({ const Value t162287 = g_70451; set(get(K_70441, NM(99), SITE(106541)), NM(151), t162287, SITE(106542)); t162287; });
return undefined;
}
// boat3 92242
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_70762 = c[0]; Value P14_70763 = c[1]; Value s2_70764 = c[2]; Value q2_70765 = c[3]; 
Value b_70766 = ({ Value t163292 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t163292, ({ const Value t163291[] = {s2_70764, Value(3.0)}; call(G.mod2_2693, undefined, t163291, uint32_t(2)); })); });
(void)({ const Value t163293 = P14_70763; ({ const Value t163294[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t163295[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_70765, undefined, t163295, uint32_t(1)); })}; invoke(t163293, NM(456), SITE(107069), t163294, uint32_t(2)); }); });
(void)({ const Value t163296 = P14_70763; ({ const Value t163297[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t163298[] = {b_70766}; call(q2_70765, undefined, t163298, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_70763, NM(191), SITE(107070))))))}; invoke(t163296, NM(205), SITE(107071), t163297, uint32_t(3)); }); });
(void)({ const Value t163299 = P14_70763; ({ const Value t163300[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t163301[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_70765, undefined, t163301, uint32_t(1)); })}; invoke(t163299, NM(204), SITE(107072), t163300, uint32_t(5)); }); });
(void)({ const Value t163302 = P14_70763; ({ const Value t163303[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t163304[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_70765, undefined, t163304, uint32_t(1)); }), Value(false)}; invoke(t163302, NM(204), SITE(107073), t163303, uint32_t(6)); }); });
(void)({ const Value t163305 = P14_70763; ({ const Value t163306[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t163307[] = {b_70766}; call(q2_70765, undefined, t163307, uint32_t(1)); }), Value(false)}; invoke(t163305, NM(204), SITE(107074), t163306, uint32_t(6)); }); });
(void)({ const Value t163308 = P14_70763; ({ const Value t163309[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t163310[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_70765, undefined, t163310, uint32_t(1)); }), Value(1.0)}; invoke(t163308, NM(205), SITE(107075), t163309, uint32_t(3)); }); });
{ double e_70767 = 0.0;
for (; (e_70767 < 4.0); (e_70767 = (e_70767 + 1.0))) {
(void)({ const Value t163312 = P14_70763; ({ const Value t163313[] = {Value(((-3.6) + (e_70767 * 1.1))), Value((3.4 + (0.33 * e_70767))), Value(0.22), ({ const Value t163314 = K_70762; ({ const Value t163315[] = {({ const Value t163316 = K_70762; ({ const Value t163317[] = {({ const Value t163318 = get(K_70762, NM(190), SITE(107076)); ({ const Value t163319[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t163318, NM(229), SITE(107077), t163319, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t163320[] = {K_70762}; call(G.eve3_2639, undefined, t163320, uint32_t(1)); })}; invoke(t163316, NM(189), SITE(107078), t163317, uint32_t(3)); }); })}; invoke(t163314, NM(188), SITE(107079), t163315, uint32_t(1)); }); }), Value(false)}; invoke(t163312, NM(207), SITE(107080), t163313, uint32_t(5)); }); });
} }
if (less(({ const Value t163321[] = {K_70762}; call(G.eve3_2639, undefined, t163321, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t163322[] = {K_70762, ({ const Value t163323 = P14_70763; ({ const Value t163324[] = {Value((-1.6))}; invoke(t163323, NM(76), SITE(107081), t163324, uint32_t(1)); }); }), ({ const Value t163325 = P14_70763; ({ const Value t163326[] = {Value(3.0)}; invoke(t163325, NM(198), SITE(107082), t163326, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70763, NM(191), SITE(107083))))), G.WARM21_2620, Value((0.3 * num(({ const Value t163327[] = {K_70762}; call(G.eve3_2639, undefined, t163327, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163322, uint32_t(6)); });
}
return undefined;
}
// routesign 92730
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71056 = c[0]; Value q2_71057 = c[1]; Value T4_71058 = c[2]; 
Value P14_71059 = ({ const Value t163997[] = {K_71056, T4_71058}; call(G.at7_2782, undefined, t163997, uint32_t(2)); }); Value f3_71060 = ({ const Value t163998[] = {K_71056}; call(G.near6_1913, undefined, t163998, uint32_t(1)); }); const Value t164001 = listOf(({ Value t164000 = G.ROUTES_2796; element(t164000, ({ const Value t163999[] = {get(q2_71057, NM(78), SITE(107460)), Value(8.0)}; call(G.mod2_2693, undefined, t163999, uint32_t(2)); })); })); Value near1_71061 = element(t164001, 0.0); Value far1_71062 = element(t164001, 1.0); Value gap3_71063 = element(t164001, 2.0); Value no_71064 = element(t164001, 3.0); Value n3_71065 = ({ Value t164003; t164003 = ({ const Value t164007 = ({ Value t164006 = get(get(get(K_71056, NM(90), SITE(107461)), NM(62), SITE(107462)), NM(365), SITE(107463)); element(t164006, get(({ const Value t164004 = get(K_71056, NM(90), SITE(107464)); ({ const Value t164005[] = {get(q2_71057, NM(81), SITE(107465))}; invoke(t164004, NM(6), SITE(107466), t164005, uint32_t(1)); }); }), NM(348), SITE(107467))); }); if (t164007.none()) goto L164002; get(t164007, NM(387), SITE(107468)); }); L164002: t164003; });
double w_71066 = 3.4; Value col_71067 = (truthy(n3_71065) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W6_71068 = ({ const Value t164008[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71060, undefined, t164008, uint32_t(1)); });
(void)({ const Value t164009 = P14_71059; ({ const Value t164010[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t164011[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71060, undefined, t164011, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_71059, NM(191), SITE(107469))))))}; invoke(t164009, NM(205), SITE(107470), t164010, uint32_t(3)); }); });
(void)({ const Value t164012[] = {K_71056, P14_71059, Value(((-w_71066) / 2.0)), Value(2.3), Value(w_71066), Value(1.7), col_71067}; call(G.blue_2793, undefined, t164012, uint32_t(7)); });
{ double e_71069 = 0.0;
for (; (e_71069 < 2.0); (e_71069 = (e_71069 + 1.0))) {
{
const Value t164015 = listOf(({ Value t164014 = G.PLACES4_2795; element(t164014, (truthy(e_71069) ? far1_71062 : near1_71061)); })); Value jp_71070 = element(t164015, 0.0); Value en_71071 = element(t164015, 1.0); double y_71072 = (3.32 - (e_71069 * 0.74)); double km_71073 = ({ double t164017 = (3.0 + double(i32((num(({ const Value t164016[] = {get(q2_71057, NM(78), SITE(107471)), Value(8.0)}; call(G.hash_29, undefined, t164016, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t164017 + (e_71069 * num(gap3_71063))); });
(void)({ const Value t164018 = P14_71059; ({ const Value t164019[] = {jp_71070, Value((-1.5)), Value(y_71072), Value(0.42), W6_71068, TX(35)}; invoke(t164018, NM(60), SITE(107472), t164019, uint32_t(6)); }); });
(void)({ const Value t164020 = P14_71059; ({ const Value t164021[] = {en_71071, Value((-0.42)), Value((y_71072 + 0.04)), Value(0.22), W6_71068, TX(35)}; invoke(t164020, NM(60), SITE(107473), t164021, uint32_t(6)); }); });
(void)({ const Value t164022 = P14_71059; ({ const Value t164023[] = {add(Value(km_71073), TX(26)), Value(1.52), Value(y_71072), Value(0.36), W6_71068, TX(32)}; invoke(t164022, NM(60), SITE(107474), t164023, uint32_t(6)); }); });
}
} }
(void)({ const Value t164024 = P14_71059; ({ const Value t164025[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t164026[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71060, undefined, t164026, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_71059, NM(191), SITE(107475))))))}; invoke(t164024, NM(205), SITE(107476), t164025, uint32_t(3)); }); });
(void)({ const Value t164027 = P14_71059; ({ const Value t164028[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t164029[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71060, undefined, t164029, uint32_t(1)); })}; invoke(t164027, NM(203), SITE(107477), t164028, uint32_t(2)); }); });
(void)({ const Value t164030 = P14_71059; ({ const Value t164031[] = {Value(toStr(no_71064)), Value(0.0), Value(1.78), Value(0.27), W6_71068}; invoke(t164030, NM(60), SITE(107478), t164031, uint32_t(5)); }); });
return undefined;
}
// egrets 92804
Value w11675(const Call& c) { (void)c;     Value K_71099 = c[0]; Value q2_71100 = c[1]; Value T4_71101 = c[2]; 
double n3_71102 = (2.0 + double(i32((num(({ const Value t164183 = T4_71101; ({ const Value t164184[] = {Value(1.0)}; invoke(t164183, NM(97), SITE(107571), t164184, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_71103 = 0.0;
for (; (j_71103 < n3_71102); (j_71103 = (j_71103 + 1.0))) {
(void)({ const Value t164186 = K_71099; ({ const Value t164187[] = {TX(7284), ({ Value t164190 = get(q2_71100, NM(81), SITE(107572)); add(t164190, Value(((num(({ const Value t164188 = T4_71101; ({ const Value t164189[] = {Value((3.0 + j_71103))}; invoke(t164188, NM(97), SITE(107573), t164189, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t164193 = get(q2_71100, NM(74), SITE(107574)); (num(t164193) - (2.0 * num(({ const Value t164191 = T4_71101; ({ const Value t164192[] = {Value((14.0 + j_71103))}; invoke(t164191, NM(97), SITE(107575), t164192, uint32_t(1)); }); })))); })), made(SHAPE(1127), {Value((less(({ const Value t164194 = T4_71101; ({ const Value t164195[] = {Value((20.0 + j_71103))}; invoke(t164194, NM(97), SITE(107576), t164195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7871), ((std::sin(({ double t164196 = (num(get(K_71099, NM(94), SITE(107578))) * 0.23); (t164196 + (j_71103 * 2.1)); })) > 0.7) ? Value((num(get(K_71099, NM(94), SITE(107577))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t164186, NM(914), SITE(107579), t164187, uint32_t(4)); }); });
} }
return undefined;
}
// monkwalk 92915
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K_71188 = c[0]; Value q2_71189 = c[1]; Value T4_71190 = c[2]; 
bool still11_71191 = less(({ const Value t164417 = T4_71190; ({ const Value t164418[] = {Value(4.0)}; invoke(t164417, NM(97), SITE(107702), t164418, uint32_t(1)); }); }), Value(0.4), 0); Value one7_71192 = Value(function(w11685, "one7", 3, {K_71188, q2_71189, Value(still11_71191), T4_71190}, 2));
if (still11_71191) { (void)({ Value t164421 = get(q2_71189, NM(81), SITE(107703)); f11685(t164421, Value((less(({ const Value t164419 = T4_71190; ({ const Value t164420[] = {Value(1.0)}; invoke(t164419, NM(97), SITE(107704), t164420, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_71188, q2_71189, still11_71191, T4_71190); });
 } else { (void)({ const Value t164422[] = {K_71188, get(q2_71189, NM(81), SITE(107705)), get(q2_71189, NM(74), SITE(107706)), get(q2_71189, NM(78), SITE(107707)), Value(44.0), Value(0.9), Value(object()), one7_71192}; call(G.goes_2747, undefined, t164422, uint32_t(8)); });
 }
return undefined;
}
// day16 93960
Value w11786(const Call& c) { (void)c;     Value e_71784 = c[0]; 
return Value(less(get(e_71784, NM(179), SITE(108660)), Value(0.6), 0));
}
// grow 94724
Value w11837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_71935 = c[0]; 
while (less(get(self, NM(86), SITE(108710)), n3_71935, 2)) {
{
if (({ Value t166259 = get(self, NM(86), SITE(108711)); less(t166259, lengthOf(get(self, NM(76), SITE(108712)), SITE(108713)), 3); })) {
for (Walk t166260(listed({TX(6215), TX(3404), TX(6188), TX(7943)})); t166260.next();) { Value k2_71944 = t166260.now();
{
Value b_71945 = ({ const Value t166261[] = {(({ Value t166264 = ({ Value t166263 = lengthOf(get(self, NM(76), SITE(108716)), SITE(108717)); add(t166263, Value((G.BLOCK2_2860 * 4.0))); }); less(t166264, lengthOf(element(self, k2_71944), SITE(108718)), 1); }) ? ({ Value t166262 = lengthOf(element(self, k2_71944), SITE(108714)); add(t166262, Value((G.BLOCK2_2860 * 4.0))); }) : lengthOf(element(self, k2_71944), SITE(108715)))}; construct(global(NM(397), SITE(108719)), t166261, uint32_t(1)); });
(void)({ const Value t166265 = b_71945; ({ const Value t166266[] = {element(self, k2_71944)}; invoke(t166265, NM(150), SITE(108720), t166266, uint32_t(1)); }); });
(void)({ const Value t166267 = b_71945; put(self, k2_71944, t166267); t166267; });
}
}
}
Value i_71936 = get(self, NM(86), SITE(108721)); Value s2_71937 = ({ Value t166268 = get(self, NM(324), SITE(108722)); add(t166268, Value((num(i_71936) * G.STEP9_2859))); }); Value a0_71938 = ({ Value t166269 = get(self, NM(1353), SITE(108723)); element(t166269, (num(i_71936) - 1.0)); }); Value want_71939 = ({ const Value t166270 = self; ({ const Value t166271[] = {s2_71937}; invoke(t166270, NM(2870), SITE(108724), t166271, uint32_t(1)); }); }); Value was_71940 = ({ const Value t166272 = self; ({ const Value t166273[] = {Value((num(s2_71937) - G.STEP9_2859))}; invoke(t166272, NM(2870), SITE(108725), t166273, uint32_t(1)); }); }); Value k_71941 = ({ const Value t166274[] = {({ double t166277 = ({ double t166275 = (num(want_71939) - num(was_71940)); (t166275 / G.STEP9_2859); }); add(Value(t166277), ({ const Value t166276[] = {Value(((num(want_71939) - num(a0_71938)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t166276, uint32_t(3)); })); }), Value((-G.BEND2_2861)), Value(G.BEND2_2861)}; call(G.clamp_25, undefined, t166274, uint32_t(3)); }); Value k1_71942 = ({ Value t166281 = ({ Value t166278 = get(self, NM(956), SITE(108726)); element(t166278, (num(i_71936) - 1.0)); }); add(t166281, ({ const Value t166279[] = {Value((num(k_71941) - num(({ Value t166280 = get(self, NM(956), SITE(108727)); element(t166280, (num(i_71936) - 1.0)); })))), Value(((-0.000022) * G.STEP9_2859)), Value((0.000022 * G.STEP9_2859))}; call(G.clamp_25, undefined, t166279, uint32_t(3)); })); }); Value a2_71943 = add(a0_71938, Value((num(k1_71942) * G.STEP9_2859)));
(void)({ const Value t166282 = k1_71942; put(get(self, NM(956), SITE(108728)), i_71936, t166282); t166282; });
(void)({ const Value t166283 = a2_71943; put(get(self, NM(1353), SITE(108729)), i_71936, t166283); t166283; });
(void)({ Value t166288 = get(self, NM(76), SITE(108731)); ({ const Value t166287 = ({ Value t166286 = ({ Value t166284 = get(self, NM(76), SITE(108730)); element(t166284, (num(i_71936) - 1.0)); }); add(t166286, Value(({ double t166285 = std::sin((num(add(a2_71943, a0_71938)) / 2.0)); (t166285 * G.STEP9_2859); }))); }); put(t166288, i_71936, t166287); t166287; }); });
(void)({ Value t166293 = get(self, NM(585), SITE(108733)); ({ const double t166292 = ({ Value t166291 = ({ Value t166289 = get(self, NM(585), SITE(108732)); element(t166289, (num(i_71936) - 1.0)); }); (num(t166291) - ({ double t166290 = std::cos((num(add(a2_71943, a0_71938)) / 2.0)); (t166290 * G.STEP9_2859); })); }); put(t166293, i_71936, Value(t166292)); t166292; }); });
({ const Value t166294 = self; const Value t166296 = get(t166294, NM(86), SITE(108734)); const double t166297 = (num(t166296) + 1.0); set(t166294, NM(86), Value(t166297), SITE(108735)); t166297; });
}
}
return undefined;
}
// backsOf 96265
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value land_72573 = c[0]; Value R3_72574 = c[1]; 
return ({ const Value t167255 = ({ Value t167251; t167251 = ({ const Value t167252 = G.LANDS2_2943; const Value t167253 = element(t167252, get(land_72573, NM(1), SITE(109484))); if (t167253.none()) goto L167250; ({ const Value t167254[] = {R3_72574}; call(t167253, t167252, t167254, uint32_t(1)); }); }); L167250: t167251; }); truthy(t167255) ? t167255 : Value(array()); });
}
// function 96741
Value w12043(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72975 = c[0]; 
return element(({ Value t168005 = ({ const Value t168004[] = {f3_72975}; call(P14_72970, undefined, t168004, uint32_t(1)); }); element(t168005, j_72973->v); }), 0.0);
}
// function 96760
Value w12065(const Call& c) { (void)c;     const Value t168013 = listOf(c[0]); Value o_73004 = element(t168013, 0.0); Value u_73005 = element(t168013, 1.0); Value i_73006 = c[1]; 
return ({ const Value t168014 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_73006); ({ const Value t168015[] = {Value(function(w12066, "", 2, {o_73004, u_73005}, 2))}; invoke(t168014, NM(41), SITE(110051), t168015, uint32_t(1)); }); });
}
// function 96929
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_73186 = c.fn->held_()[0]; const Value S110_73187 = c.fn->held_()[1]; const Value F6_73179 = c.fn->held_()[2]; const Value r0_73194 = c.fn->held_()[3]; const Value L2_73178 = c.fn->held_()[4]; const Value pt_73180 = c.fn->held_()[5]; const double l0_73193 = num(c.fn->held_()[6]); const double H5_73190 = num(c.fn->held_()[7]); const Value fine_73184 = c.fn->held_()[8]; const Value sc_73177 = c.fn->held_()[9]; const Value at11_73195 = c.fn->held_()[10]; const bool glass3_73192 = truthy(c.fn->held_()[11]); const Value q2_73176 = c.fn->held_()[12];  Value g_73239 = c[0]; Value n3_73240 = c[1]; 
if ((less(g_73239, S03_73186, 0) || less(g_73239, S110_73187, 3))) {
return undefined;
}
Value f3_73241 = ({ const Value t168365[] = {Value((num(g_73239) - 0.6))}; call(F6_73179, undefined, t168365, uint32_t(1)); }); Value e_73242 = ({ const Value t168366[] = {add(g_73239, Value(0.6))}; call(F6_73179, undefined, t168366, uint32_t(1)); }); double jl_73243 = (-7.7); Value jr_73244 = add(get(f3_73241, NM(1630), SITE(110191)), Value(0.7)); double G14_73245 = 5.6; Value c2_73246 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_73247 = f12090(f3_73241);
for (Walk t168367(listed({listed({f3_73241, Value(1.0)}), listed({e_73242, Value(0.94)})})); t168367.next();) { const Value t168368 = listOf(t168367.now()); Value p_73249 = element(t168368, 0.0); Value s2_73250 = element(t168368, 1.0);
{

(void)f12104(Value(l0_73193), Value(jl_73243), 0.0, H5_73190, c2_73246, L2_73178, pt_73180, p_73249, s2_73250);
(void)f12104(jr_73244, rr2_73247, 0.0, H5_73190, c2_73246, L2_73178, pt_73180, p_73249, s2_73250);
(void)f12104(Value(jl_73243), jr_73244, G14_73245, H5_73190, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_73178, pt_73180, p_73249, s2_73250);
}
}
for (Walk t168369(listed({listed({Value(jl_73243), Value(0.0), Value(jl_73243), Value(G14_73245), Value(0.7)}), listed({jr_73244, Value(0.0), jr_73244, Value(G14_73245), Value(0.62)}), listed({Value(jl_73243), Value(G14_73245), jr_73244, Value(G14_73245), Value(0.42)})})); t168369.next();) { const Value t168370 = listOf(t168369.now()); Value x02_73257 = element(t168370, 0.0); Value y02_73258 = element(t168370, 1.0); Value x12_73259 = element(t168370, 2.0); Value y12_73260 = element(t168370, 3.0); Value s2_73261 = element(t168370, 4.0);
(void)({ const Value t168371 = L2_73178; ({ const Value t168372[] = {({ const Value t168373[] = {f3_73241, x02_73257, y02_73258}; call(pt_73180, undefined, t168373, uint32_t(3)); }), ({ const Value t168374[] = {e_73242, x02_73257, y02_73258}; call(pt_73180, undefined, t168374, uint32_t(3)); }), ({ const Value t168375[] = {e_73242, x12_73259, y12_73260}; call(pt_73180, undefined, t168375, uint32_t(3)); }), ({ const Value t168376[] = {f3_73241, x12_73259, y12_73260}; call(pt_73180, undefined, t168376, uint32_t(3)); }), ({ const Value t168377[] = {c2_73246, s2_73261}; call(G.dim3_2958, undefined, t168377, uint32_t(2)); }), Value(18.0)}; invoke(t168371, NM(1588), SITE(110192), t168372, uint32_t(6)); }); });
}

(void)f12105((-0.9), 0.9, jl_73243, jr_73244, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_73179, g_73239, L2_73178, pt_73180);
(void)f12105((-0.33), 0.33, jl_73243, jr_73244, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_73179, g_73239, L2_73178, pt_73180);
if (truthy(fine_73184)) {
{
{ double x_73270 = jl_73243;
for (; ({ double t168379 = x_73270; (t168379 < (num(jr_73244) - 0.3)); }); (void)(x_73270 = (x_73270 + 1.2))) {
{
(void)({ double t168380 = x_73270; double t168381 = Jmin(num(jr_73244), (x_73270 + 0.6)); f12105((-0.9), (-0.5), t168380, Value(t168381), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73179, g_73239, L2_73178, pt_73180); });
(void)({ double t168382 = Jmin(num(jr_73244), (x_73270 + 0.6)); double t168383 = Jmin(num(jr_73244), (x_73270 + 1.2)); f12105(0.5, 0.9, t168382, Value(t168383), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73179, g_73239, L2_73178, pt_73180); });
}
} }
}
}
(void)({ const Value t168384 = sc_73177; ({ const Value t168385[] = {L2_73178, ({ const Value t168386[] = {Value((num(g_73239) - 0.98))}; call(F6_73179, undefined, t168386, uint32_t(1)); }), at11_73195, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t168384, NM(849), SITE(110193), t168385, uint32_t(10)); }); });
(void)({ const Value t168387 = sc_73177; ({ const Value t168388[] = {L2_73178, ({ const Value t168389[] = {Value((num(g_73239) - 0.9))}; call(F6_73179, undefined, t168389, uint32_t(1)); }), at11_73195, Value((num(jr_73244) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t168387, NM(849), SITE(110194), t168388, uint32_t(10)); }); });
if (glass3_73192) {
{
double h1_73271 = 9.9; double lo_73272 = (-8.85); Value ro_73273 = add(get(f3_73241, NM(1630), SITE(110195)), Value(1.85)); Value p_73274 = ({ const Value t168390[] = {Value((num(g_73239) - 1.5))}; call(F6_73179, undefined, t168390, uint32_t(1)); }); Value r_73275 = ({ const Value t168391[] = {add(g_73239, Value(1.5))}; call(F6_73179, undefined, t168391, uint32_t(1)); }); Value W6_73276 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t168392(listed({p_73274, r_73275})); t168392.next();) { Value m3_73281 = t168392.now();
{
(void)({ Value t168393 = listed({m3_73281, Value(lo_73272), Value(7.6)}); f12106(t168393, listed({m3_73281, ro_73273}), W6_73276, L2_73178, pt_73180, h1_73271); });
(void)({ const Value t168394 = L2_73178; ({ const Value t168395[] = {({ const Value t168396[] = {m3_73281, Value(lo_73272), Value((-1.6))}; call(pt_73180, undefined, t168396, uint32_t(3)); }), ({ const Value t168397[] = {m3_73281, Value((lo_73272 + 0.32)), Value((-1.6))}; call(pt_73180, undefined, t168397, uint32_t(3)); }), ({ const Value t168398[] = {m3_73281, Value((lo_73272 + 0.32)), Value(7.7)}; call(pt_73180, undefined, t168398, uint32_t(3)); }), ({ const Value t168399[] = {m3_73281, Value(lo_73272), Value(7.7)}; call(pt_73180, undefined, t168399, uint32_t(3)); }), W6_73276, Value(3.0)}; invoke(t168394, NM(1588), SITE(110196), t168395, uint32_t(6)); }); });
(void)({ const Value t168400 = L2_73178; ({ const Value t168401[] = {({ const Value t168402[] = {m3_73281, Value((num(ro_73273) - 0.32)), Value((-1.6))}; call(pt_73180, undefined, t168402, uint32_t(3)); }), ({ const Value t168403[] = {m3_73281, ro_73273, Value((-1.6))}; call(pt_73180, undefined, t168403, uint32_t(3)); }), ({ const Value t168404[] = {m3_73281, ro_73273, Value(7.7)}; call(pt_73180, undefined, t168404, uint32_t(3)); }), ({ const Value t168405[] = {m3_73281, Value((num(ro_73273) - 0.32)), Value(7.7)}; call(pt_73180, undefined, t168405, uint32_t(3)); }), W6_73276, Value(3.0)}; invoke(t168400, NM(1588), SITE(110197), t168401, uint32_t(6)); }); });
}
}
(void)({ Value t168407 = listed({p_73274, Value(lo_73272), Value((-1.6))}); Value t168408 = listed({r_73275, Value(lo_73272)}); f12106(t168407, t168408, ({ const Value t168406[] = {W6_73276, Value(0.84)}; call(G.dim3_2958, undefined, t168406, uint32_t(2)); }), L2_73178, pt_73180, h1_73271); });
(void)({ Value t168410 = listed({p_73274, ro_73273, Value((-1.6))}); Value t168411 = listed({r_73275, ro_73273}); f12106(t168410, t168411, ({ const Value t168409[] = {W6_73276, Value(0.74)}; call(G.dim3_2958, undefined, t168409, uint32_t(2)); }), L2_73178, pt_73180, h1_73271); });
(void)({ const Value t168412 = L2_73178; ({ const Value t168413[] = {({ const Value t168414[] = {p_73274, Value(lo_73272), Value(h1_73271)}; call(pt_73180, undefined, t168414, uint32_t(3)); }), ({ const Value t168415[] = {p_73274, ro_73273, Value(h1_73271)}; call(pt_73180, undefined, t168415, uint32_t(3)); }), ({ const Value t168416[] = {r_73275, ro_73273, Value(h1_73271)}; call(pt_73180, undefined, t168416, uint32_t(3)); }), ({ const Value t168417[] = {r_73275, Value(lo_73272), Value(h1_73271)}; call(pt_73180, undefined, t168417, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t168412, NM(1588), SITE(110198), t168413, uint32_t(6)); }); });
for (Walk t168418(listed({p_73274, r_73275})); t168418.next();) { Value m3_73282 = t168418.now();
{
Value m22_73283 = ({ const Value t168419[] = {({ Value t168420 = get(m3_73282, NM(81), SITE(110199)); add(t168420, Value((equal(m3_73282, p_73274) ? (-0.03) : 0.03))); })}; call(F6_73179, undefined, t168419, uint32_t(1)); });
(void)({ const Value t168421 = L2_73178; ({ const Value t168422[] = {({ const Value t168423[] = {m22_73283, Value(lo_73272), Value(7.95)}; call(pt_73180, undefined, t168423, uint32_t(3)); }), ({ const Value t168424[] = {m22_73283, ro_73273, Value(7.95)}; call(pt_73180, undefined, t168424, uint32_t(3)); }), ({ const Value t168425[] = {m22_73283, ro_73273, Value(8.25)}; call(pt_73180, undefined, t168425, uint32_t(3)); }), ({ const Value t168426[] = {m22_73283, Value(lo_73272), Value(8.25)}; call(pt_73180, undefined, t168426, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t168421, NM(1588), SITE(110200), t168422, uint32_t(6)); }); });
}
}
if ((({ Value t168427 = get(q2_73176, NM(77), SITE(110201)); equal(t168427, Value((truthy(n3_73240) ? (-1.0) : 1.0))); }) && (equal(n3_73240, Value(0.0)) || equal(n3_73240, Value((num(lengthOf(get(q2_73176, NM(1547), SITE(110202)), SITE(110203))) - 1.0)))))) {
{
Value s2_73284 = (truthy(n3_73240) ? r_73275 : p_73274);
(void)({ const Value t168428 = sc_73177; ({ const Value t168429[] = {L2_73178, s2_73284, at11_73195, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73271), Value(3.0)}; invoke(t168428, NM(849), SITE(110204), t168429, uint32_t(10)); }); });
(void)({ const Value t168430 = sc_73177; ({ const Value t168431[] = {L2_73178, s2_73284, at11_73195, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73271), Value(3.0)}; invoke(t168430, NM(849), SITE(110205), t168431, uint32_t(10)); }); });
(void)({ const Value t168432 = L2_73178; ({ const Value t168433[] = {({ const Value t168434[] = {s2_73284, Value((-5.8)), Value(10.2)}; call(pt_73180, undefined, t168434, uint32_t(3)); }), ({ const Value t168435[] = {s2_73284, Value(0.6), Value(10.2)}; call(pt_73180, undefined, t168435, uint32_t(3)); }), ({ const Value t168436[] = {s2_73284, Value(0.6), Value(11.25)}; call(pt_73180, undefined, t168436, uint32_t(3)); }), ({ const Value t168437[] = {s2_73284, Value((-5.8)), Value(11.25)}; call(pt_73180, undefined, t168437, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t168432, NM(1588), SITE(110206), t168433, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// aside2 99314
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value n3_74297 = c[0]; 
double a2_74299 = ((f12348(1.0, n3_74297) * 2.0) - 1.0);
return listed({Value((a2_74299 * 0.75)), Value(((a2_74299 * 1.2) + (((f12348(2.0, n3_74297) * 2.0) - 1.0) * 1.6))), Value(({ double t169878 = f12348(3.0, n3_74297); (t169878 * G.TAU53_3046); }))});
}
// h4 99315
double f12348(double k_74300, Value n3_74297) { 
double s2_74301 = (std::sin(((num(n3_74297) * 12.9898) + (k_74300 * 78.233))) * 43758.5453);
return (s2_74301 - std::floor(s2_74301));
}
// levelAt 99979
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value d_74424 = c[0]; 
return Value((less(d_74424, element(element(G.LEVELS2_3107, 1.0), 0.0), 1) ? 0.0 : (less(d_74424, element(element(G.LEVELS2_3107, 2.0), 0.0), 1) ? 1.0 : (less(d_74424, element(element(G.LEVELS2_3107, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// m3 100471
double f12462(Value q2_74862) { 
return (num(({ double t171280 = (-num(get(q2_74862, NM(1628), SITE(112468)))); add(Value(t171280), get(q2_74862, NM(1655), SITE(112469))); })) / 2.0);
}
// r 101587
double f12607(double k_75780, Value e_75772) { 
double x_75781 = (std::sin(((num(get(e_75772, NM(86), SITE(114528))) * 12.9898) + (k_75780 * 78.233))) * 43758.5453);
return (x_75781 - std::floor(x_75781));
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
// back 105493
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76481 = c[0]; 
(void)({ const Value t176210 = P14_76481; ({ const Value t176211[] = {TX(8180), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176210, NM(154), SITE(115448), t176211, uint32_t(2)); }); });
for (Walk t176212(listed({Value(40.0), Value(84.0)})); t176212.next();) { Value x_76484 = t176212.now();
(void)({ const Value t176213 = P14_76481; ({ const Value t176214[] = {glue({TX(2295), x_76484, TX(8181), Value((num(x_76484) - 4.0)), TX(8182), add(x_76484, Value(5.0)), TX(8183), x_76484, TX(8184)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t176213, NM(1709), SITE(115449), t176214, uint32_t(4)); }); });
}
double y02_76482 = 98.0; double y12_76483 = 254.0;
{ double i_76485 = 0.0;
for (; (i_76485 < 6.0); (i_76485 = (i_76485 + 1.0))) {
{
Value y_76486 = ({ const Value t176216[] = {Value(y02_76482), Value(y12_76483), Value((i_76485 / 6.0))}; call(G.I_3160, undefined, t176216, uint32_t(3)); }); Value d_76487 = ({ const Value t176217[] = {Value((-114.0)), add(y_76486, Value(1.5)), Value(114.0), add(y_76486, Value(24.0)), Value(1.0)}; call(G.bx_3162, undefined, t176217, uint32_t(5)); });
(void)({ const Value t176218 = P14_76481; ({ const Value t176219[] = {d_76487, (truthy(Jmod(i_76485, 2.0)) ? TX(1430) : TX(1339))}; invoke(t176218, NM(154), SITE(115450), t176219, uint32_t(2)); }); });
(void)({ const Value t176220 = P14_76481; ({ const Value t176221[] = {d_76487, y_76486, add(y_76486, Value(24.0)), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176220, NM(192), SITE(115451), t176221, uint32_t(4)); }); });
}
} }
for (Walk t176222(listed({Value(0.0), Value(78.0), Value(114.0)})); t176222.next();) { Value x_76488 = t176222.now();
(void)({ const Value t176223 = P14_76481; ({ const Value t176224[] = {({ const Value t176225[] = {Value((num(x_76488) - (truthy(x_76488) ? 4.0 : 0.0))), Value(y02_76482), add(x_76488, Value(4.0)), Value(y12_76483), Value(1.0)}; call(G.bx_3162, undefined, t176225, uint32_t(5)); }), TX(2349)}; invoke(t176223, NM(169), SITE(115452), t176224, uint32_t(2)); }); });
}
for (Walk t176226(listed({Value(40.0)})); t176226.next();) { Value x_76489 = t176226.now();
{
(void)({ const Value t176227 = P14_76481; ({ const Value t176228[] = {({ const Value t176229[] = {x_76489, Value(176.0), Value(16.0)}; call(G.ov_3163, undefined, t176229, uint32_t(3)); }), TX(2349)}; invoke(t176227, NM(169), SITE(115453), t176228, uint32_t(2)); }); });
(void)({ const Value t176230 = P14_76481; ({ const Value t176231[] = {({ const Value t176232[] = {x_76489, Value(176.0), Value(10.0)}; call(G.ov_3163, undefined, t176232, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176230, NM(169), SITE(115454), t176231, uint32_t(2)); }); });
(void)({ const Value t176233 = P14_76481; ({ const Value t176234[] = {({ const Value t176235[] = {x_76489, Value(176.0), Value(4.0)}; call(G.ov_3163, undefined, t176235, uint32_t(3)); }), TX(2349)}; invoke(t176233, NM(169), SITE(115455), t176234, uint32_t(2)); }); });
}
}
(void)f4073(P14_76481, 96.0, made(SHAPE(1873), {Value(116.0), TX(16)}));
{ double x_76490 = 12.0;
for (; (x_76490 < 110.0); (void)(x_76490 = (x_76490 + 24.0))) {
(void)({ const Value t176237 = P14_76481; ({ const Value t176238[] = {({ const Value t176239[] = {Value(x_76490), Value(91.0), Value(2.6)}; call(G.ov_3163, undefined, t176239, uint32_t(3)); }), ((Jmod(x_76490, 48.0) == 12.0) ? TX(1410) : TX(22))}; invoke(t176237, NM(169), SITE(115456), t176238, uint32_t(2)); }); });
} }
return undefined;
}
// back 106726
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76743 = c[0]; 
Value d_76744 = ({ const Value t177748[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t177748, uint32_t(5)); });
(void)({ const Value t177749 = P14_76743; ({ const Value t177750[] = {d_76744, Value(0.7), TX(2299), Value(0.8)}; invoke(t177749, NM(156), SITE(115957), t177750, uint32_t(4)); }); });
(void)({ const Value t177751 = P14_76743; ({ const Value t177752[] = {d_76744, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177751, NM(192), SITE(115958), t177752, uint32_t(4)); }); });
(void)({ const Value t177753 = P14_76743; ({ const Value t177754[] = {({ const Value t177755[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3162, undefined, t177755, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177753, NM(154), SITE(115959), t177754, uint32_t(3)); }); });
(void)({ const Value t177756[] = {P14_76743, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8286), Value(true), Value(1.6), TX(1407)}; call(G.lam_5878, undefined, t177756, uint32_t(6)); });
(void)({ const Value t177757 = P14_76743; ({ const Value t177758[] = {({ const Value t177759[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177759, uint32_t(5)); }), TX(1407)}; invoke(t177757, NM(154), SITE(115960), t177758, uint32_t(2)); }); });
(void)({ const Value t177760 = P14_76743; ({ const Value t177761[] = {({ const Value t177762[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177762, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177760, NM(192), SITE(115961), t177761, uint32_t(4)); }); });
(void)({ const Value t177763 = P14_76743; ({ const Value t177764[] = {({ const Value t177765[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177765, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177763, NM(156), SITE(115962), t177764, uint32_t(4)); }); });
(void)({ const Value t177766 = P14_76743; ({ const Value t177767[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t177766, NM(542), SITE(115963), t177767, uint32_t(4)); }); });
for (Walk t177768(listed({Value(16.0), Value(28.0), Value(40.0)})); t177768.next();) { Value x_76745 = t177768.now();
(void)({ const Value t177769 = P14_76743; ({ const Value t177770[] = {({ const Value t177771[] = {x_76745, Value(95.0), Value(2.4)}; call(G.ov_3163, undefined, t177771, uint32_t(3)); }), (equal(x_76745, Value(28.0)) ? TX(1410) : TX(22))}; invoke(t177769, NM(169), SITE(115964), t177770, uint32_t(2)); }); });
}
(void)({ const Value t177772[] = {P14_76743, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177772, uint32_t(4)); });
return undefined;
}
// bonnet 108049
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77018 = c[0]; 
Value d_77019 = ({ const Value t179447[] = {TX(8495)}; call(G.s_3291, undefined, t179447, uint32_t(1)); });
(void)({ const Value t179448 = P14_77018; ({ const Value t179449[] = {d_77019}; invoke(t179448, NM(154), SITE(116501), t179449, uint32_t(1)); }); });
(void)({ const Value t179450 = P14_77018; ({ const Value t179451[] = {d_77019, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.52)})})}; invoke(t179450, NM(192), SITE(116502), t179451, uint32_t(4)); }); });
(void)({ const Value t179452 = P14_77018; ({ const Value t179453[] = {({ const Value t179454[] = {TX(8496)}; call(G.s_3291, undefined, t179454, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179452, NM(156), SITE(116503), t179453, uint32_t(4)); }); });
(void)({ const Value t179455 = P14_77018; ({ const Value t179456[] = {({ const Value t179457[] = {TX(8497)}; call(G.s_3291, undefined, t179457, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179455, NM(156), SITE(116504), t179456, uint32_t(4)); }); });
return undefined;
}
// dash 109312
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77320 = c[0]; 
Value R3_77321 = ({ const Value t182122[] = {TX(9034)}; call(G.m_3292, undefined, t182122, uint32_t(1)); });
(void)({ const Value t182123 = P14_77320; ({ const Value t182124[] = {({ const Value t182125[] = {TX(9035)}; call(G.s_3291, undefined, t182125, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t182123, NM(154), SITE(117432), t182124, uint32_t(3)); }); });
(void)({ const Value t182126 = P14_77320; ({ const Value t182127[] = {({ const Value t182128[] = {TX(9036)}; call(G.s_3291, undefined, t182128, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t182126, NM(156), SITE(117433), t182127, uint32_t(4)); }); });
(void)({ const Value t182129 = P14_77320; ({ const Value t182130[] = {R3_77321}; invoke(t182129, NM(154), SITE(117434), t182130, uint32_t(1)); }); });
(void)({ const Value t182131 = P14_77320; ({ const Value t182132[] = {R3_77321, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182131, NM(192), SITE(117435), t182132, uint32_t(4)); }); });
for (Walk t182133(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t182133.next();) { const Value t182134 = listOf(t182133.now()); Value x_77323 = element(t182134, 0.0); Value y_77324 = element(t182134, 1.0);
(void)({ const Value t182135 = P14_77320; ({ const Value t182136[] = {({ const Value t182137[] = {x_77323, y_77324, Value(0.6)}; call(G.ring3_3294, undefined, t182137, uint32_t(3)); }), TX(2336)}; invoke(t182135, NM(154), SITE(117436), t182136, uint32_t(2)); }); });
}
Value I2_77322 = ({ const Value t182138[] = {TX(9037)}; call(G.m_3292, undefined, t182138, uint32_t(1)); });
(void)({ const Value t182139 = P14_77320; ({ const Value t182140[] = {I2_77322, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182139, NM(154), SITE(117437), t182140, uint32_t(2)); }); });
(void)({ const Value t182141 = P14_77320; ({ const Value t182142[] = {I2_77322, Value(1.2), TX(1408), Value(0.8)}; invoke(t182141, NM(156), SITE(117438), t182142, uint32_t(4)); }); });
(void)({ const Value t182143 = P14_77320; ({ const Value t182144[] = {I2_77322, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t182143, NM(192), SITE(117439), t182144, uint32_t(4)); }); });
(void)({ const Value t182145 = P14_77320; ({ const Value t182146[] = {({ const Value t182147[] = {TX(9038)}; call(G.m_3292, undefined, t182147, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t182145, NM(154), SITE(117440), t182146, uint32_t(2)); }); });
(void)({ const Value t182148 = P14_77320; ({ const Value t182149[] = {({ const Value t182150[] = {TX(9038)}; call(G.m_3292, undefined, t182150, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t182148, NM(156), SITE(117441), t182149, uint32_t(4)); }); });
return undefined;
}
// function 111204
Value w13194(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77861 = c.fn->held_()[0];   
Value b_77862 = ({ const Value t186010[] = {G.U60r_3360}; call(G.half2_3316, undefined, t186010, uint32_t(1)); });
(void)({ const Value t186011[] = {P14_77861, b_77862, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186011, uint32_t(6)); });
(void)({ const Value t186012[] = {P14_77861, ({ const Value t186013[] = {TX(9752)}; call(G.half2_3316, undefined, t186013, uint32_t(1)); }), ({ const Value t186014[] = {TX(9753)}; call(G.half2_3316, undefined, t186014, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3325, undefined, t186012, uint32_t(5)); });
(void)({ const Value t186015 = P14_77861; ({ const Value t186016[] = {({ const Value t186017[] = {TX(9754)}; call(G.shut_3318, undefined, t186017, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186015, NM(169), SITE(118734), t186016, uint32_t(3)); }); });
for (Walk t186018(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t186018.next();) { Value y_77863 = t186018.now();
(void)({ const Value t186019 = P14_77861; ({ const Value t186020[] = {({ const Value t186021[] = {glue({TX(8615), add(y_77863, Value(0.4)), TX(183), Value((66.0 - ((num(y_77863) - 93.0) * 0.6))), TX(25), y_77863})}; call(G.arch_3317, undefined, t186021, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t186019, NM(156), SITE(118735), t186020, uint32_t(4)); }); });
}
(void)({ const Value t186022 = P14_77861; ({ const Value t186023[] = {({ const Value t186024[] = {TX(9755)}; call(G.half2_3316, undefined, t186024, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186022, NM(192), SITE(118736), t186023, uint32_t(4)); }); });
(void)({ const Value t186025 = P14_77861; ({ const Value t186026[] = {({ const Value t186027[] = {TX(9756)}; call(G.arch_3317, undefined, t186027, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186025, NM(156), SITE(118737), t186026, uint32_t(4)); }); });
(void)({ const Value t186028 = P14_77861; ({ const Value t186029[] = {({ const Value t186030[] = {TX(9757)}; call(G.run4_3319, undefined, t186030, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t186028, NM(1709), SITE(118738), t186029, uint32_t(4)); }); });
(void)({ const Value t186031 = P14_77861; ({ const Value t186032[] = {({ const Value t186033[] = {TX(9758)}; call(G.half2_3316, undefined, t186033, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(0.8), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t186031, NM(192), SITE(118739), t186032, uint32_t(4)); }); });
(void)({ const Value t186034 = P14_77861; ({ const Value t186035[] = {({ const Value t186036[] = {TX(9759)}; call(G.shut_3318, undefined, t186036, uint32_t(1)); }), TX(1408)}; invoke(t186034, NM(169), SITE(118740), t186035, uint32_t(2)); }); });
(void)({ const Value t186037 = P14_77861; ({ const Value t186038[] = {({ const Value t186039[] = {TX(9760)}; call(G.shut_3318, undefined, t186039, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t186037, NM(169), SITE(118741), t186038, uint32_t(2)); }); });
(void)({ const Value t186040 = P14_77861; ({ const Value t186041[] = {TX(23), ({ const Value t186042[] = {TX(9761)}; call(G.shut_3318, undefined, t186042, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t186040, NM(217), SITE(118742), t186041, uint32_t(3)); }); });
(void)({ const Value t186043 = P14_77861; ({ const Value t186044[] = {TX(1711), ({ const Value t186045[] = {TX(9762)}; call(G.shut_3318, undefined, t186045, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t186043, NM(217), SITE(118743), t186044, uint32_t(3)); }); });
(void)({ const Value t186046 = P14_77861; ({ const Value t186047[] = {TX(2329), ({ const Value t186048[] = {TX(9763)}; call(G.shut_3318, undefined, t186048, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t186046, NM(217), SITE(118744), t186047, uint32_t(3)); }); });
for (Walk t186049(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t186049.next();) { Value y_77864 = t186049.now();
(void)({ const Value t186050 = P14_77861; ({ const Value t186051[] = {glue({TX(9764), y_77864, TX(9765)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t186050, NM(1709), SITE(118745), t186051, uint32_t(4)); }); });
}
(void)({ const Value t186052 = P14_77861; ({ const Value t186053[] = {({ const Value t186054[] = {TX(9766)}; call(G.shut_3318, undefined, t186054, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186052, NM(1710), SITE(118746), t186053, uint32_t(4)); }); });
(void)({ const Value t186055 = P14_77861; ({ const Value t186056[] = {({ const Value t186057[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3320, undefined, t186057, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t186055, NM(154), SITE(118747), t186056, uint32_t(3)); }); });
(void)({ const Value t186058 = P14_77861; ({ const Value t186059[] = {({ const Value t186060[] = {TX(9767)}; call(G.arch_3317, undefined, t186060, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t186058, NM(156), SITE(118748), t186059, uint32_t(4)); }); });
(void)({ const Value t186061 = P14_77861; ({ const Value t186062[] = {({ const Value t186063[] = {TX(9768)}; call(G.half2_3316, undefined, t186063, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186061, NM(192), SITE(118749), t186062, uint32_t(4)); }); });
(void)({ const Value t186064 = P14_77861; ({ const Value t186065[] = {({ const Value t186066[] = {TX(9769)}; call(G.arch_3317, undefined, t186066, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t186064, NM(156), SITE(118750), t186065, uint32_t(4)); }); });
(void)({ const Value t186067 = P14_77861; ({ const Value t186068[] = {({ const Value t186069[] = {TX(9770)}; call(G.arch_3317, undefined, t186069, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.45)}; invoke(t186067, NM(156), SITE(118751), t186068, uint32_t(4)); }); });
return undefined;
}
// bonnet 112127
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78017 = c[0]; 
Value g_78018 = ({ const Value t187839[] = {TX(10085)}; call(G.half2_3316, undefined, t187839, uint32_t(1)); });
(void)({ const Value t187840 = P14_78017; ({ const Value t187841[] = {g_78018}; invoke(t187840, NM(154), SITE(119336), t187841, uint32_t(1)); }); });
(void)({ const Value t187842 = P14_78017; ({ const Value t187843[] = {g_78018, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187842, NM(192), SITE(119337), t187843, uint32_t(4)); }); });
(void)({ const Value t187844 = P14_78017; ({ const Value t187845[] = {g_78018, Value(0.45), TX(2299), Value(0.7)}; invoke(t187844, NM(156), SITE(119338), t187845, uint32_t(4)); }); });
(void)({ const Value t187846 = P14_78017; ({ const Value t187847[] = {TX(10086), Value(0.35), TX(2299), Value(0.4)}; invoke(t187846, NM(1709), SITE(119339), t187847, uint32_t(4)); }); });
return undefined;
}
// dash 112134
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78019 = c[0]; 
(void)({ const Value t187848 = P14_78019; ({ const Value t187849[] = {({ const Value t187850[] = {TX(10087)}; call(G.run4_3319, undefined, t187850, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t187848, NM(1709), SITE(119340), t187849, uint32_t(4)); }); });
Value m3_78020 = ({ const Value t187851[] = {TX(10088)}; call(G.half2_3316, undefined, t187851, uint32_t(1)); });
(void)({ const Value t187852 = P14_78019; ({ const Value t187853[] = {m3_78020}; invoke(t187852, NM(154), SITE(119341), t187853, uint32_t(1)); }); });
(void)({ const Value t187854 = P14_78019; ({ const Value t187855[] = {m3_78020, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187854, NM(192), SITE(119342), t187855, uint32_t(4)); }); });
(void)({ const Value t187856 = P14_78019; ({ const Value t187857[] = {m3_78020, Value(0.45), TX(2299), Value(0.7)}; invoke(t187856, NM(156), SITE(119343), t187857, uint32_t(4)); }); });
Value h4_78021 = ({ const Value t187858[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box5_3321, undefined, t187858, uint32_t(5)); });
(void)({ const Value t187859 = P14_78019; ({ const Value t187860[] = {h4_78021, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187859, NM(154), SITE(119344), t187860, uint32_t(2)); }); });
(void)({ const Value t187861 = P14_78019; ({ const Value t187862[] = {h4_78021, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187861, NM(192), SITE(119345), t187862, uint32_t(4)); }); });
(void)({ const Value t187863 = P14_78019; ({ const Value t187864[] = {h4_78021, Value(0.4), TX(1408), Value(0.8)}; invoke(t187863, NM(156), SITE(119346), t187864, uint32_t(4)); }); });
for (Walk t187865(listed({Value((-7.4)), Value(7.4)})); t187865.next();) { Value x_78024 = t187865.now();
(void)({ const Value t187866 = P14_78019; ({ const Value t187867[] = {({ const Value t187868[] = {x_78024, Value((-36.6)), Value(0.8)}; call(G.ov2_3320, undefined, t187868, uint32_t(3)); }), TX(2317)}; invoke(t187866, NM(154), SITE(119347), t187867, uint32_t(2)); }); });
}
Value y_78022 = ({ const Value t187869[] = {TX(10089)}; call(G.half2_3316, undefined, t187869, uint32_t(1)); });
(void)({ const Value t187870 = P14_78019; ({ const Value t187871[] = {y_78022, TX(2317)}; invoke(t187870, NM(154), SITE(119348), t187871, uint32_t(2)); }); });
(void)({ const Value t187872 = P14_78019; ({ const Value t187873[] = {y_78022, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187872, NM(192), SITE(119349), t187873, uint32_t(4)); }); });
(void)({ const Value t187874 = P14_78019; ({ const Value t187875[] = {y_78022, Value(0.4), TX(1408), Value(0.7)}; invoke(t187874, NM(156), SITE(119350), t187875, uint32_t(4)); }); });
(void)({ const Value t187876 = P14_78019; ({ const Value t187877[] = {({ const Value t187878[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3320, undefined, t187878, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t187876, NM(169), SITE(119351), t187877, uint32_t(2)); }); });
(void)({ const Value t187879 = P14_78019; ({ const Value t187880[] = {({ const Value t187881[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3320, undefined, t187881, uint32_t(3)); }), TX(2336)}; invoke(t187879, NM(169), SITE(119352), t187880, uint32_t(2)); }); });
Value t_78023 = ({ const Value t187882[] = {TX(10090)}; call(G.half2_3316, undefined, t187882, uint32_t(1)); });
(void)({ const Value t187883 = P14_78019; ({ const Value t187884[] = {t_78023}; invoke(t187883, NM(154), SITE(119353), t187884, uint32_t(1)); }); });
(void)({ const Value t187885 = P14_78019; ({ const Value t187886[] = {t_78023, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187885, NM(192), SITE(119354), t187886, uint32_t(4)); }); });
(void)({ const Value t187887 = P14_78019; ({ const Value t187888[] = {t_78023, Value(0.45), TX(2299), Value(0.7)}; invoke(t187887, NM(156), SITE(119355), t187888, uint32_t(4)); }); });
return undefined;
}
// rear 113078
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78255 = c[0]; 
Value D9_78256 = ({ const Value t189370[] = {G.B24_3386}; call(G.sym_3368, undefined, t189370, uint32_t(1)); });
(void)({ const Value t189371 = P14_78255; ({ const Value t189372[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189371, NM(513), SITE(119931), t189372, uint32_t(3)); }); });
(void)({ const Value t189373[] = {P14_78255, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3374, undefined, t189373, uint32_t(4)); });
(void)({ const Value t189374 = P14_78255; ({ const Value t189375[] = {({ const Value t189376[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box6_3371, undefined, t189376, uint32_t(5)); }), TX(1408)}; invoke(t189374, NM(169), SITE(119932), t189375, uint32_t(2)); }); });
(void)({ const Value t189377 = P14_78255; ({ const Value t189378[] = {({ const Value t189379[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189379, uint32_t(3)); }), TX(1407)}; invoke(t189377, NM(169), SITE(119933), t189378, uint32_t(2)); }); });
(void)({ const Value t189380 = P14_78255; ({ const Value t189381[] = {({ const Value t189382[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3370, undefined, t189382, uint32_t(3)); }), TX(1408)}; invoke(t189380, NM(169), SITE(119934), t189381, uint32_t(2)); }); });
(void)({ const Value t189383 = P14_78255; ({ const Value t189384[] = {({ const Value t189385[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189385, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t189383, NM(1709), SITE(119935), t189384, uint32_t(4)); }); });
(void)({ const Value t189386 = P14_78255; ({ const Value t189387[] = {D9_78256}; invoke(t189386, NM(154), SITE(119936), t189387, uint32_t(1)); }); });
(void)({ const Value t189388[] = {P14_78255, D9_78256, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3372, undefined, t189388, uint32_t(5)); });
Value W6_78257 = TX(10411);
(void)({ const Value t189389[] = {P14_78255, W6_78257, TX(10412), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3375, undefined, t189389, uint32_t(6)); });
(void)({ const Value t189390 = P14_78255; ({ const Value t189391[] = {W6_78257, Value(1.0), TX(2336), Value(0.95)}; invoke(t189390, NM(156), SITE(119937), t189391, uint32_t(4)); }); });
(void)({ const Value t189392 = P14_78255; ({ const Value t189393[] = {W6_78257, Value(0.3), TX(2299), Value(0.4)}; invoke(t189392, NM(156), SITE(119938), t189393, uint32_t(4)); }); });
(void)({ const Value t189394 = P14_78255; ({ const Value t189395[] = {TX(10413), Value(0.5), TX(1400), Value(0.5)}; invoke(t189394, NM(1709), SITE(119939), t189395, uint32_t(4)); }); });
(void)({ const Value t189396 = P14_78255; ({ const Value t189397[] = {TX(10414), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t189396, NM(1710), SITE(119940), t189397, uint32_t(4)); }); });
Value L2_78258 = TX(10415);
(void)({ const Value t189398 = P14_78255; ({ const Value t189399[] = {L2_78258, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.35), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t189398, NM(192), SITE(119941), t189399, uint32_t(4)); }); });
(void)({ const Value t189400 = P14_78255; ({ const Value t189401[] = {TX(10416), Value(0.5), TX(2299), Value(0.85)}; invoke(t189400, NM(1709), SITE(119942), t189401, uint32_t(4)); }); });
(void)({ const Value t189402 = P14_78255; ({ const Value t189403[] = {TX(10417), Value(0.5), TX(1400), Value(0.3)}; invoke(t189402, NM(1709), SITE(119943), t189403, uint32_t(4)); }); });
Value T4_78259 = ({ const Value t189404[] = {TX(10418)}; call(G.sym_3368, undefined, t189404, uint32_t(1)); });
(void)({ const Value t189405 = P14_78255; ({ const Value t189406[] = {T4_78259, TX(1400), Value(0.5)}; invoke(t189405, NM(154), SITE(119944), t189406, uint32_t(3)); }); });
(void)({ const Value t189407 = P14_78255; ({ const Value t189408[] = {T4_78259, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.42), TX(1339), Value(0.3)}), listed({Value(0.47), TX(1400), Value(0.5)}), listed({Value(0.75), TX(1400), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189407, NM(192), SITE(119945), t189408, uint32_t(4)); }); });
(void)({ const Value t189409 = P14_78255; ({ const Value t189410[] = {TX(10419), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t189409, NM(1710), SITE(119946), t189410, uint32_t(4)); }); });
(void)({ const Value t189411 = P14_78255; ({ const Value t189412[] = {TX(10420), Value(1.5), TX(1407), Value(1.0)}; invoke(t189411, NM(1709), SITE(119947), t189412, uint32_t(4)); }); });
(void)({ const Value t189413 = P14_78255; ({ const Value t189414[] = {TX(10421), Value(0.3), TX(2299), Value(0.5)}; invoke(t189413, NM(1709), SITE(119948), t189414, uint32_t(4)); }); });
for (Walk t189415(listed({Value(53.2), Value(62.4), Value(71.6)})); t189415.next();) { Value x_78261 = t189415.now();
{

(void)({ const Value t189416 = P14_78255; ({ const Value t189417[] = {f13271(0.5, x_78261), TX(1407)}; invoke(t189416, NM(169), SITE(119949), t189417, uint32_t(2)); }); });
(void)({ const Value t189418 = P14_78255; ({ const Value t189419[] = {f13271(0.6, x_78261), Value(0.3), TX(2299), Value(0.7)}; invoke(t189418, NM(1709), SITE(119950), t189419, uint32_t(4)); }); });
(void)({ const Value t189420 = P14_78255; ({ const Value t189421[] = {f13271((-0.7), x_78261), TX(1408)}; invoke(t189420, NM(169), SITE(119951), t189421, uint32_t(2)); }); });
(void)({ const Value t189422 = P14_78255; ({ const Value t189423[] = {TX(23), f13271((-1.0), x_78261), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t189422, NM(217), SITE(119952), t189423, uint32_t(3)); }); });
(void)({ const Value t189424 = P14_78255; ({ const Value t189425[] = {glue({TX(2295), add(x_78261, Value(1.0)), TX(10422), add(x_78261, Value(6.2)), TX(10423)}), Value(0.3), TX(8024), Value(0.7)}; invoke(t189424, NM(1709), SITE(119953), t189425, uint32_t(4)); }); });
}
}
(void)({ const Value t189426 = P14_78255; ({ const Value t189427[] = {({ const Value t189428[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3370, undefined, t189428, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189426, NM(154), SITE(119954), t189427, uint32_t(3)); }); });
(void)({ const Value t189429 = P14_78255; ({ const Value t189430[] = {({ const Value t189431[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3370, undefined, t189431, uint32_t(3)); }), TX(2336)}; invoke(t189429, NM(154), SITE(119955), t189430, uint32_t(2)); }); });
(void)({ const Value t189432 = P14_78255; ({ const Value t189433[] = {({ const Value t189434[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3370, undefined, t189434, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189432, NM(154), SITE(119956), t189433, uint32_t(3)); }); });
(void)({ const Value t189435 = P14_78255; ({ const Value t189436[] = {({ const Value t189437[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3370, undefined, t189437, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t189435, NM(154), SITE(119957), t189436, uint32_t(3)); }); });
(void)({ const Value t189438 = P14_78255; ({ const Value t189439[] = {({ const Value t189440[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189440, uint32_t(3)); }), TX(1407)}; invoke(t189438, NM(154), SITE(119958), t189439, uint32_t(2)); }); });
(void)({ const Value t189441 = P14_78255; ({ const Value t189442[] = {({ const Value t189443[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189443, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189441, NM(156), SITE(119959), t189442, uint32_t(4)); }); });
(void)({ const Value t189444 = P14_78255; ({ const Value t189445[] = {({ const Value t189446[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3370, undefined, t189446, uint32_t(3)); }), TX(2318)}; invoke(t189444, NM(154), SITE(119960), t189445, uint32_t(2)); }); });
(void)({ const Value t189447 = P14_78255; ({ const Value t189448[] = {({ const Value t189449[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3370, undefined, t189449, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t189447, NM(156), SITE(119961), t189448, uint32_t(4)); }); });
(void)({ const Value t189450 = P14_78255; ({ const Value t189451[] = {({ const Value t189452[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189452, uint32_t(3)); }), TX(2304)}; invoke(t189450, NM(154), SITE(119962), t189451, uint32_t(2)); }); });
(void)({ const Value t189453 = P14_78255; ({ const Value t189454[] = {({ const Value t189455[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189455, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189453, NM(156), SITE(119963), t189454, uint32_t(4)); }); });
(void)({ const Value t189456 = P14_78255; ({ const Value t189457[] = {({ const Value t189458[] = {TX(10424)}; call(G.sym_3368, undefined, t189458, uint32_t(1)); }), TX(1400), Value(0.35)}; invoke(t189456, NM(154), SITE(119964), t189457, uint32_t(3)); }); });
(void)({ const Value t189459 = P14_78255; ({ const Value t189460[] = {({ const Value t189461[] = {TX(10424)}; call(G.sym_3368, undefined, t189461, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t189459, NM(192), SITE(119965), t189460, uint32_t(4)); }); });
(void)({ const Value t189462 = P14_78255; ({ const Value t189463[] = {TX(10425), TX(2304)}; invoke(t189462, NM(169), SITE(119966), t189463, uint32_t(2)); }); });
(void)({ const Value t189464 = P14_78255; ({ const Value t189465[] = {TX(10426), Value(0.5), TX(2318), Value(0.7)}; invoke(t189464, NM(1709), SITE(119967), t189465, uint32_t(4)); }); });
(void)({ const Value t189466 = P14_78255; ({ const Value t189467[] = {({ const Value t189468[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t189468, uint32_t(5)); }), TX(1408)}; invoke(t189466, NM(154), SITE(119968), t189467, uint32_t(2)); }); });
(void)({ const Value t189469 = P14_78255; ({ const Value t189470[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t189469, NM(542), SITE(119969), t189470, uint32_t(4)); }); });
(void)({ const Value t189471 = P14_78255; ({ const Value t189472[] = {({ const Value t189473[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189473, uint32_t(3)); }), TX(1407)}; invoke(t189471, NM(169), SITE(119970), t189472, uint32_t(2)); }); });
(void)({ const Value t189474 = P14_78255; ({ const Value t189475[] = {({ const Value t189476[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189476, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189474, NM(1709), SITE(119971), t189475, uint32_t(4)); }); });
(void)({ const Value t189477 = P14_78255; ({ const Value t189478[] = {TX(2329), ({ const Value t189479[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3370, undefined, t189479, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t189477, NM(217), SITE(119972), t189478, uint32_t(3)); }); });
Value M6_78260 = ({ const Value t189480[] = {TX(10427)}; call(G.sym_3368, undefined, t189480, uint32_t(1)); });
(void)({ const Value t189481 = P14_78255; ({ const Value t189482[] = {M6_78260, TX(1407)}; invoke(t189481, NM(154), SITE(119973), t189482, uint32_t(2)); }); });
(void)({ const Value t189483 = P14_78255; ({ const Value t189484[] = {M6_78260, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2299), Value(0.75)}), listed({Value(0.16), TX(2318), Value(0.7)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.42), TX(2299), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t189483, NM(192), SITE(119974), t189484, uint32_t(4)); }); });
(void)({ const Value t189485 = P14_78255; ({ const Value t189486[] = {M6_78260, Value(0.4), TX(2299), Value(0.8)}; invoke(t189485, NM(156), SITE(119975), t189486, uint32_t(4)); }); });
(void)({ const Value t189487 = P14_78255; ({ const Value t189488[] = {({ const Value t189489[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3370, undefined, t189489, uint32_t(3)); }), TX(2318)}; invoke(t189487, NM(169), SITE(119976), t189488, uint32_t(2)); }); });
return undefined;
}
// front 113592
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78359 = c[0]; 
Value D9_78360 = ({ const Value t190273[] = {G.F11_3393}; call(G.sym_3368, undefined, t190273, uint32_t(1)); }); Value up6_78361 = ({ const Value t190278 = ({ const Value t190274 = get(get(P14_78359, NM(80), SITE(120286)), NM(451), SITE(120287)); truthy(t190274) ? t190274 : Value(equal(get(get(P14_78359, NM(80), SITE(120288)), NM(180), SITE(120289)), TX(8001))); }); truthy(t190278) ? t190278 : Value(less(({ Value t190276; t190276 = ({ const Value t190277 = get(get(P14_78359, NM(80), SITE(120290)), NM(180), SITE(120291)); if (t190277.none()) goto L190275; get(t190277, NM(423), SITE(120292)); }); L190275: t190276; }), Value(0.0), 1)); });
(void)({ const Value t190279 = P14_78359; ({ const Value t190280[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t190279, NM(513), SITE(120293), t190280, uint32_t(3)); }); });
(void)({ const Value t190281 = P14_78359; ({ const Value t190282[] = {D9_78360}; invoke(t190281, NM(154), SITE(120294), t190282, uint32_t(1)); }); });
(void)({ const Value t190283[] = {P14_78359, D9_78360, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3372, undefined, t190283, uint32_t(5)); });
Value W6_78362 = TX(10601);
(void)({ const Value t190284[] = {P14_78359, W6_78362, TX(10602), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190284, uint32_t(6)); });
(void)({ const Value t190285 = P14_78359; ({ const Value t190286[] = {({ const Value t190287[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box6_3371, undefined, t190287, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190285, NM(154), SITE(120295), t190286, uint32_t(3)); }); });
(void)({ const Value t190288 = P14_78359; ({ const Value t190289[] = {TX(10603), Value(0.9), TX(1408), Value(1.0)}; invoke(t190288, NM(156), SITE(120296), t190289, uint32_t(4)); }); });
(void)({ const Value t190290 = P14_78359; ({ const Value t190291[] = {TX(10604), Value(0.9), TX(1408), Value(1.0)}; invoke(t190290, NM(156), SITE(120297), t190291, uint32_t(4)); }); });
Value N8_78363 = TX(10605);
(void)({ const Value t190292 = P14_78359; ({ const Value t190293[] = {N8_78363, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t190292, NM(192), SITE(120298), t190293, uint32_t(4)); }); });
(void)({ const Value t190294 = P14_78359; ({ const Value t190295[] = {TX(10606), Value(0.5), TX(2299), Value(0.8)}; invoke(t190294, NM(1709), SITE(120299), t190295, uint32_t(4)); }); });
(void)({ const Value t190296 = P14_78359; ({ const Value t190297[] = {TX(10607), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190296, NM(1710), SITE(120300), t190297, uint32_t(4)); }); });
(void)({ const Value t190298 = P14_78359; ({ const Value t190299[] = {TX(10608), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1430), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190298, NM(192), SITE(120301), t190299, uint32_t(4)); }); });
(void)({ const Value t190300 = P14_78359; ({ const Value t190301[] = {TX(10609), TX(1408)}; invoke(t190300, NM(154), SITE(120302), t190301, uint32_t(2)); }); });
(void)({ const Value t190302 = P14_78359; ({ const Value t190303[] = {TX(10610), Value(0.4), TX(2299), Value(0.6)}; invoke(t190302, NM(156), SITE(120303), t190303, uint32_t(4)); }); });
(void)({ const Value t190304 = P14_78359; ({ const Value t190305[] = {TX(10611), Value(0.55), TX(2299), Value(0.85)}; invoke(t190304, NM(156), SITE(120304), t190305, uint32_t(4)); }); });
(void)({ const Value t190306 = P14_78359; ({ const Value t190307[] = {TX(10612), Value(0.45), TX(2299), Value(0.8)}; invoke(t190306, NM(1709), SITE(120305), t190307, uint32_t(4)); }); });
if (truthy(up6_78361)) {
{
(void)({ const Value t190308 = P14_78359; ({ const Value t190309[] = {TX(10613), TX(1408)}; invoke(t190308, NM(169), SITE(120306), t190309, uint32_t(2)); }); });
(void)({ const Value t190310 = P14_78359; ({ const Value t190311[] = {TX(10614)}; invoke(t190310, NM(169), SITE(120307), t190311, uint32_t(1)); }); });
(void)({ const Value t190312 = P14_78359; ({ const Value t190313[] = {({ const Value t190314[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box6_3371, undefined, t190314, uint32_t(5)); }), TX(2336)}; invoke(t190312, NM(169), SITE(120308), t190313, uint32_t(2)); }); });
(void)({ const Value t190315 = P14_78359; ({ const Value t190316[] = {TX(166), ({ const Value t190317[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box6_3371, undefined, t190317, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t190315, NM(217), SITE(120309), t190316, uint32_t(3)); }); });
{ double x_78367 = 50.6;
for (; (x_78367 < 67.0); (void)(x_78367 = (x_78367 + 1.9))) {
(void)({ const Value t190319 = P14_78359; ({ const Value t190320[] = {glue({TX(2295), Value(x_78367), TX(10615)}), Value(0.22), TX(2318), Value(0.5)}; invoke(t190319, NM(1709), SITE(120310), t190320, uint32_t(4)); }); });
} }
}
}
Value L2_78364 = TX(10616);
(void)({ const Value t190321 = P14_78359; ({ const Value t190322[] = {L2_78364, TX(1408)}; invoke(t190321, NM(169), SITE(120311), t190322, uint32_t(2)); }); });
(void)({ const Value t190323 = P14_78359; ({ const Value t190324[] = {TX(8000), TX(10617), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t190323, NM(217), SITE(120312), t190324, uint32_t(3)); }); });
for (Walk t190325(listed({Value(52.8), Value(53.9)})); t190325.next();) { Value y_78368 = t190325.now();
(void)({ const Value t190326 = P14_78359; ({ const Value t190327[] = {glue({TX(10618), add(y_78368, Value(0.4)), TX(10619), Value((num(y_78368) - 0.1))}), Value(0.25), TX(2318), Value(0.7)}; invoke(t190326, NM(1709), SITE(120313), t190327, uint32_t(4)); }); });
}
Value S37_78365 = TX(10620);
(void)({ const Value t190328 = P14_78359; ({ const Value t190329[] = {S37_78365, TX(2304)}; invoke(t190328, NM(154), SITE(120314), t190329, uint32_t(2)); }); });
(void)({ const Value t190330 = P14_78359; ({ const Value t190331[] = {S37_78365, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190330, NM(192), SITE(120315), t190331, uint32_t(4)); }); });
(void)({ const Value t190332 = P14_78359; ({ const Value t190333[] = {TX(10621), Value(0.5), TX(1408), Value(0.8)}; invoke(t190332, NM(156), SITE(120316), t190333, uint32_t(4)); }); });
(void)({ const Value t190334 = P14_78359; ({ const Value t190335[] = {TX(10622), Value(0.5), TX(1408), Value(0.8)}; invoke(t190334, NM(156), SITE(120317), t190335, uint32_t(4)); }); });
(void)({ const Value t190336 = P14_78359; ({ const Value t190337[] = {S37_78365, Value(0.4), TX(2299), Value(0.7)}; invoke(t190336, NM(156), SITE(120318), t190337, uint32_t(4)); }); });
(void)({ const Value t190338 = P14_78359; ({ const Value t190339[] = {TX(1711), ({ const Value t190340[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box6_3371, undefined, t190340, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t190338, NM(217), SITE(120319), t190339, uint32_t(3)); }); });
{ double x_78369 = 48.0;
for (; (x_78369 < 66.0); (void)(x_78369 = (x_78369 + 2.0))) {
(void)({ const Value t190342 = P14_78359; ({ const Value t190343[] = {glue({TX(2295), Value(x_78369), TX(10623)}), Value(0.22), TX(2299), Value(0.28)}; invoke(t190342, NM(1709), SITE(120320), t190343, uint32_t(4)); }); });
} }
(void)({ const Value t190344 = P14_78359; ({ const Value t190345[] = {TX(10624), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t190344, NM(1710), SITE(120321), t190345, uint32_t(4)); }); });
Value M6_78366 = TX(10625);
(void)({ const Value t190346 = P14_78359; ({ const Value t190347[] = {M6_78366, TX(1408)}; invoke(t190346, NM(154), SITE(120322), t190347, uint32_t(2)); }); });
for (Walk t190348(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t190348.next();) { Value x_78370 = t190348.now();
(void)({ const Value t190349 = P14_78359; ({ const Value t190350[] = {glue({TX(2295), x_78370, TX(10626)}), Value(0.8), TX(2304), Value(1.0)}; invoke(t190349, NM(156), SITE(120323), t190350, uint32_t(4)); }); });
}
(void)({ const Value t190351 = P14_78359; ({ const Value t190352[] = {TX(10627), TX(1430)}; invoke(t190351, NM(154), SITE(120324), t190352, uint32_t(2)); }); });
(void)({ const Value t190353 = P14_78359; ({ const Value t190354[] = {TX(10627), TX(1400), Value(0.55)}; invoke(t190353, NM(154), SITE(120325), t190354, uint32_t(3)); }); });
(void)({ const Value t190355 = P14_78359; ({ const Value t190356[] = {M6_78366, Value(0.45), TX(2299), Value(0.7)}; invoke(t190355, NM(156), SITE(120326), t190356, uint32_t(4)); }); });
(void)({ const Value t190357 = P14_78359; ({ const Value t190358[] = {TX(10628), TX(1408)}; invoke(t190357, NM(169), SITE(120327), t190358, uint32_t(2)); }); });
(void)({ const Value t190359 = P14_78359; ({ const Value t190360[] = {({ const Value t190361[] = {TX(10629)}; call(G.sym_3368, undefined, t190361, uint32_t(1)); }), TX(1408)}; invoke(t190359, NM(154), SITE(120328), t190360, uint32_t(2)); }); });
(void)({ const Value t190362 = P14_78359; ({ const Value t190363[] = {({ const Value t190364[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box6_3371, undefined, t190364, uint32_t(5)); }), TX(1408)}; invoke(t190362, NM(154), SITE(120329), t190363, uint32_t(2)); }); });
(void)({ const Value t190365 = P14_78359; ({ const Value t190366[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t190365, NM(542), SITE(120330), t190366, uint32_t(4)); }); });
return undefined;
}
// bonnet 116560
Value w13416(const Call& c) { (void)c;     Value P14_79182 = c[0]; 
Value N8_79183 = TX(11635);
(void)({ const Value t195452 = P14_79182; ({ const Value t195453[] = {N8_79183, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195452, NM(192), SITE(122311), t195453, uint32_t(4)); }); });
(void)({ const Value t195454 = P14_79182; ({ const Value t195455[] = {TX(11636), Value(0.4), TX(2299), Value(0.6)}; invoke(t195454, NM(156), SITE(122312), t195455, uint32_t(4)); }); });
(void)({ const Value t195456 = P14_79182; ({ const Value t195457[] = {TX(11637), Value(0.5), TX(1400), Value(0.5)}; invoke(t195456, NM(156), SITE(122313), t195457, uint32_t(4)); }); });
for (Walk t195458(listed({Value(14.6), Value(35.4)})); t195458.next();) { Value x_79184 = t195458.now();
{
Value V3_79185 = glue({TX(2295), Value((num(x_79184) - 6.4)), TX(11476), add(x_79184, Value(6.4)), TX(11476), add(x_79184, Value(7.6)), TX(11378), Value((num(x_79184) - 7.6)), TX(11379)});
(void)({ const Value t195459 = P14_79182; ({ const Value t195460[] = {V3_79185, TX(1400)}; invoke(t195459, NM(154), SITE(122314), t195460, uint32_t(2)); }); });
(void)({ const Value t195461 = P14_79182; ({ const Value t195462[] = {glue({TX(2295), Value((num(x_79184) - 6.0)), TX(11638), add(x_79184, Value(6.0)), TX(11638), add(x_79184, Value(7.0)), TX(11378), Value((num(x_79184) - 7.0)), TX(11379)}), TX(1408)}; invoke(t195461, NM(154), SITE(122315), t195462, uint32_t(2)); }); });
}
}
(void)({ const Value t195463 = P14_79182; ({ const Value t195464[] = {TX(11639), TX(1408), Value(0.85)}; invoke(t195463, NM(154), SITE(122316), t195464, uint32_t(3)); }); });
(void)({ const Value t195465 = P14_79182; ({ const Value t195466[] = {TX(11640), Value(0.9), TX(1408), Value(0.95)}; invoke(t195465, NM(156), SITE(122317), t195466, uint32_t(4)); }); });
return undefined;
}
// two5 119300
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79911 = c[0]; Value y02_79912 = c[1]; Value x12_79913 = c[2]; Value y12_79914 = c[3]; Value t200620 = c[4]; if (t200620.undef()) t200620 = Value(0.0); Value b_79915 = t200620; 
return glue({TX(2295), ({ const Value t200621[] = {x02_79911}; call(G.N5_3479, undefined, t200621, uint32_t(1)); }), TX(25), ({ const Value t200622[] = {y02_79912}; call(G.N5_3479, undefined, t200622, uint32_t(1)); }), TX(8002), ({ const Value t200623[] = {add(Value((num(add(x02_79911, x12_79913)) / 2.0)), b_79915)}; call(G.N5_3479, undefined, t200623, uint32_t(1)); }), TX(25), ({ const Value t200624[] = {Value((num(add(y02_79912, y12_79914)) / 2.0))}; call(G.N5_3479, undefined, t200624, uint32_t(1)); }), TX(183), ({ const Value t200625[] = {x12_79913}; call(G.N5_3479, undefined, t200625, uint32_t(1)); }), TX(25), ({ const Value t200626[] = {y12_79914}; call(G.N5_3479, undefined, t200626, uint32_t(1)); })});
}
// hex7 119838
Value w13583(const Call& c) { (void)c;     Value s2_80252 = c[0]; 
Value q2_80253 = ({ const Value t201474 = regex(TX(12590), "i"); ({ const Value t201475[] = {({ const Value t201476 = s2_80252; truthy(t201476) ? t201476 : TX(26); })}; invoke(t201474, NM(3001), SITE(124269), t201475, uint32_t(1)); }); });
return (truthy(q2_80253) ? ({ const Value t201477 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t201478[] = {Value(function(w13584, "", 1, {q2_80253}, 2))}; invoke(t201477, NM(41), SITE(124270), t201478, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// free 119915
Value w13592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_80283 = c[0]; 
if (truthy(m3_80283)) {
(void)({ const Value t201526 = get(self, NM(3002), SITE(124320)); ({ const Value t201527[] = {listed({TX(4344), get(m3_80283, NM(1), SITE(124321))})}; invoke(t201526, NM(5), SITE(124322), t201527, uint32_t(1)); }); });
}
return undefined;
}
// function 120051
Value w13607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_80325 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_80321 = c.fn->held_()[1]; const Value k_80322 = c.fn->held_()[2];  Value i_80328 = c[0]; Value n3_80329 = c[1]; 
Value mine4_80330 = ({ const Value t201709 = ({ const Value t201708 = get(i_80328, NM(417), SITE(124570)); truthy(t201708) ? t201708 : get(i_80328, NM(191), SITE(124571)); }); truthy(t201709) ? t201709 : Value(0.0); });
if (truthy(({ const Value t201712 = get(i_80328, NM(825), SITE(124572)); !truthy(t201712) ? t201712 : Value(!equal(({ const Value t201710 = get(e_80325->v, NM(413), SITE(124573)); ({ const Value t201711[] = {n3_80329}; invoke(t201710, NM(147), SITE(124574), t201711, uint32_t(1)); }); }), mine4_80330)); }))) {
{
(void)({ const Value t201713 = get(e_80325->v, NM(413), SITE(124575)); ({ const Value t201714[] = {n3_80329, mine4_80330}; invoke(t201713, NM(150), SITE(124576), t201714, uint32_t(2)); }); });
(void)({ const Value t201715 = self; ({ const Value t201716[] = {TX(12600), get(self, NM(2331), SITE(124577)), map_80321, k_80322, n3_80329, (truthy(({ const Value t201723 = get(i_80328, NM(191), SITE(124591)); truthy(t201723) ? t201723 : get(i_80328, NM(417), SITE(124592)); })) ? made(SHAPE(1916), {f13604(get(i_80328, NM(191), SITE(124578))), f13604(get(i_80328, NM(1004), SITE(124579))), f13604(({ Value t201718; t201718 = ({ const Value t201719 = get(i_80328, NM(1653), SITE(124580)); if (t201719.none()) goto L201717; get(t201719, NM(93), SITE(124581)); }); L201717: t201718; })), f13604(get(i_80328, NM(417), SITE(124582))), f13604(get(i_80328, NM(213), SITE(124583))), get(i_80328, NM(2957), SITE(124584)), get(i_80328, NM(76), SITE(124585)), ({ Value t201721; t201721 = ({ const Value t201722 = get(i_80328, NM(1653), SITE(124586)); if (t201722.none()) goto L201720; get(t201722, NM(180), SITE(124587)); }); L201720: t201721; })}) : (truthy(get(i_80328, NM(757), SITE(124590))) ? made(SHAPE(1917), {get(i_80328, NM(757), SITE(124588)), get(i_80328, NM(76), SITE(124589))}) : null))}; invoke(t201715, NM(935), SITE(124593), t201716, uint32_t(6)); }); });
}
}
return undefined;
}
// sh 120575
Value w13665(const Call& c) { (void)c;     Value c2_80527 = c[0]; Value k_80528 = c[1]; 
return ({ const Value t202357 = c2_80527; ({ const Value t202358[] = {Value(function(w13666, "", 1, {k_80528}, 2))}; invoke(t202357, NM(41), SITE(125203), t202358, uint32_t(1)); }); });
}
// constructor 120677
Value w13680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80637 = c[0]; 
(void)({ const Value t202492 = A3_80637; set(self, NM(1353), t202492, SITE(125288)); t202492; });
(void)({ const Value t202493 = get(A3_80637, NM(278), SITE(125289)); set(self, NM(278), t202493, SITE(125290)); t202493; });
(void)({ const Value t202494 = get(A3_80637, NM(32), SITE(125291)); set(self, NM(32), t202494, SITE(125292)); t202494; });
(void)({ const Value t202495 = TX(26); set(self, NM(167), t202495, SITE(125293)); t202495; });
(void)({ const Value t202496 = null; set(self, NM(1122), t202496, SITE(125294)); t202496; });
(void)({ const Value t202498 = ({ const Value t202497[] = {Value(24000.0)}; construct(global(NM(485), SITE(125295)), t202497, uint32_t(1)); }); set(self, NM(951), t202498, SITE(125296)); t202498; });
(void)({ const Value t202499 = construct(global(NM(369), SITE(125297)), nullptr, uint32_t(0)); set(self, NM(1625), t202499, SITE(125298)); t202499; });
(void)({ const Value t202500 = Value(array()); set(self, NM(83), t202500, SITE(125299)); t202500; });
return self;
}
// step 121649
Value w13744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81115 = c[0]; Value K_81116 = c[1]; Value st4_81117 = c[2]; 
Value w_81118 = get(A3_81115, NM(32), SITE(126319)); Value land_81119 = get(K_81116, NM(62), SITE(126320)); Value s2_81120 = get(st4_81117, NM(81), SITE(126321)); Value v_81121 = ({ const Value t203727 = get(st4_81117, NM(141), SITE(126322)); truthy(t203727) ? t203727 : Value(0.0); }); Value time_81122 = ({ const Value t203728 = get(st4_81117, NM(94), SITE(126323)); truthy(t203728) ? t203728 : Value(0.0); }); Value L2_81123 = get(K_81116, NM(190), SITE(126324)); Value here3_81124 = get(K_81116, NM(91), SITE(126325)); Value off3_81125 = ({ const Value t203729 = get(st4_81117, NM(820), SITE(126326)); truthy(t203729) ? t203729 : Value(0.0); }); Value len_81126 = ({ const Value t203730 = get(st4_81117, NM(11), SITE(126327)); truthy(t203730) ? t203730 : Value(4.5); }); bool xmas_81127 = (less(get(K_81116, NM(301), SITE(126328)), Value(332.0), 1) && less(get(K_81116, NM(301), SITE(126329)), Value(359.0), 0)); Value dt_81128 = ({ const Value t203731[] = {Value((num(time_81122) - num(({ const Value t203732 = get(self, NM(94), SITE(126330)); !t203732.none() ? t203732 : time_81122; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t203731, uint32_t(3)); });
(void)({ const Value t203733 = time_81122; set(self, NM(94), t203733, SITE(126331)); t203733; });
(void)({ const Value t203734 = dt_81128; set(self, NM(2273), t203734, SITE(126332)); t203734; });
Value race_81129 = ({ const Value t203736 = get(w_81118, NM(63), SITE(126333)); !truthy(t203736) ? t203736 : ({ const Value t203735 = get(st4_81117, NM(63), SITE(126334)); truthy(t203735) ? t203735 : Value(object()); }); }); Value R3_81130 = ({ Value t203738; t203738 = ({ const Value t203739 = race_81129; if (t203739.none()) goto L203737; get(t203739, NM(1682), SITE(126335)); }); L203737: t203738; });
if (truthy(race_81129)) {
{
Value q2_81136 = ({ const Value t203741 = self; Value t203740 = get(t203741, NM(3060), SITE(126336)); if (!truthy(t203740)) { t203740 = made(SHAPE(1936), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t203741, NM(3060), t203740, SITE(126337)); } t203740; });
if (truthy(R3_81130)) {
(void)({ const Value t203742 = global(NM(2), SITE(126338)); ({ const Value t203743[] = {q2_81136, made(SHAPE(1937), {get(R3_81130, NM(9), SITE(126339)), get(R3_81130, NM(990), SITE(126340)), ({ const Value t203744 = get(R3_81130, NM(510), SITE(126341)); truthy(t203744) ? t203744 : Value(0.0); }), ({ const Value t203745 = get(R3_81130, NM(141), SITE(126342)); truthy(t203745) ? t203745 : Value(0.0); }), ({ double t203753 = ({ Value t203748 = ({ Value t203746 = get(get(w_81118, NM(63), SITE(126343)), NM(81), SITE(126344)); add(t203746, get(R3_81130, NM(1680), SITE(126345))); }); (num(t203748) - (num(lengthOf(({ Value t203747 = G.ART_1119; element(t203747, get(R3_81130, NM(9), SITE(126346))); }), SITE(126347))) / 2.0)); }); add(Value(t203753), ({ const Value t203752 = ({ Value t203750; t203750 = get(({ const Value t203751 = get(R3_81130, NM(1412), SITE(126348)); if (t203751.none()) goto L203749; get(t203751, NM(571), SITE(126349)); }), NM(339), SITE(126350)); L203749: t203750; }); truthy(t203752) ? t203752 : Value(0.0); })); }), get(R3_81130, NM(1412), SITE(126351))})}; invoke(t203742, NM(400), SITE(126352), t203743, uint32_t(2)); }); });
}
if (truthy(({ const Value t203763 = get(q2_81136, NM(3061), SITE(126353)); !truthy(t203763) ? t203763 : Value(({ Value t203762 = get(q2_81136, NM(1205), SITE(126354)); !equal(t203762, ({ Value t203761 = add(({ Value t203755; t203755 = ({ const Value t203756 = R3_81130; if (t203756.none()) goto L203754; get(t203756, NM(9), SITE(126355)); }); L203754: t203755; }), TX(102)); add(t203761, ({ Value t203758; t203758 = ({ const Value t203760 = ({ const Value t203759 = R3_81130; if (t203759.none()) goto L203757; get(t203759, NM(990), SITE(126356)); }); if (t203760.none()) goto L203757; get(t203760, NM(99), SITE(126357)); }); L203757: t203758; })); })); })); }))) {
(void)({ const Value t203764 = null; set(q2_81136, NM(3061), t203764, SITE(126358)); t203764; });
}
(void)({ const Value t203773 = ({ Value t203772 = add(({ Value t203766; t203766 = ({ const Value t203767 = R3_81130; if (t203767.none()) goto L203765; get(t203767, NM(9), SITE(126359)); }); L203765: t203766; }), TX(102)); add(t203772, ({ Value t203769; t203769 = ({ const Value t203771 = ({ const Value t203770 = R3_81130; if (t203770.none()) goto L203768; get(t203770, NM(990), SITE(126360)); }); if (t203771.none()) goto L203768; get(t203771, NM(99), SITE(126361)); }); L203768: t203769; })); }); set(q2_81136, NM(1205), t203773, SITE(126362)); t203773; });
(void)({ const Value t203774 = made(SHAPE(1938), {(truthy(R3_81130) ? listed({q2_81136}) : Value(array())), Value(0.0), made(SHAPE(1939), {Value(0.0)}), made(SHAPE(509), {Value(false)})}); set(self, NM(798), t203774, SITE(126363)); t203774; });
}
} else {
(void)({ Value t203776; t203776 = ({ const Value t203777 = get(w_81118, NM(1362), SITE(126364)); if (t203777.none()) goto L203775; ({ const Value t203778[] = {made(SHAPE(350), {Value((less(get(get(land_81119, NM(555), SITE(126365)), NM(892), SITE(126366)), Value(0.5), 1) && less(get(get(land_81119, NM(555), SITE(126367)), NM(1364), SITE(126368)), Value(2.0), 0))), s2_81120, v_81121, time_81122, len_81126, get(L2_81123, NM(179), SITE(126369)), here3_81124, get(K_81116, NM(301), SITE(126370)), get(get(land_81119, NM(555), SITE(126371)), NM(156), SITE(126372)), get(land_81119, NM(1297), SITE(126373))})}; invoke(t203777, NM(370), SITE(126374), t203778, uint32_t(1)); }); }); L203775: t203776; });
}
if (!truthy(race_81129)) {
(void)({ const Value t203779 = s2_81120; set(get(land_81119, NM(555), SITE(126375)), NM(81), t203779, SITE(126376)); t203779; });
}
Value T4_81131 = (truthy(race_81129) ? get(self, NM(798), SITE(126377)) : ({ const Value t203783 = ({ const Value t203780 = get(land_81119, NM(555), SITE(126378)); ({ const Value t203781[] = {made(SHAPE(351), {s2_81120, v_81121, time_81122, get(L2_81123, NM(179), SITE(126379)), ({ const Value t203782 = get(st4_81117, NM(555), SITE(126380)); !t203782.none() ? t203782 : Value(1.0); }), get(st4_81117, NM(395), SITE(126381)), made(SHAPE(352), {G.ART_1119}), Value(less(off3_81125, Value(0.4), 1)), off3_81125, made(SHAPE(353), {get(K_81116, NM(1134), SITE(126382)), get(K_81116, NM(1338), SITE(126383))}), get(st4_81117, NM(1366), SITE(126384)), len_81126, get(st4_81117, NM(93), SITE(126385)), get(st4_81117, NM(1367), SITE(126386)), made(SHAPE(354), {get(K_81116, NM(300), SITE(126387)), Value(xmas_81127)}), Value(true), Value(900.0)})}; invoke(t203780, NM(370), SITE(126388), t203781, uint32_t(1)); }); }); set(self, NM(798), t203783, SITE(126389)); t203783; }));
if (!truthy(race_81129)) {
(void)({ const Value t203784 = get(land_81119, NM(1370), SITE(126390)); ({ const Value t203785[] = {made(SHAPE(355), {s2_81120, v_81121, get(st4_81117, NM(819), SITE(126391)), time_81122, get(st4_81117, NM(414), SITE(126392)), len_81126, off3_81125, Value(((!!truthy(({ Value t203787; t203787 = ({ const Value t203788 = get(st4_81117, NM(414), SITE(126393)); if (t203788.none()) goto L203786; get(t203788, NM(496), SITE(126394)); }); L203786: t203787; })) && (std::fabs(num(v_81121)) < 0.3)) && less(off3_81125, Value(9.0), 1))), made(SHAPE(354), {get(K_81116, NM(300), SITE(126395)), Value(xmas_81127)})})}; invoke(t203784, NM(370), SITE(126396), t203785, uint32_t(1)); }); });
}
Value out7_81132 = get(T4_81131, NM(892), SITE(126397)); Value side7_81133 = add(Value((-num(({ const Value t203789[] = {({ const Value t203790 = w_81118; ({ const Value t203791[] = {s2_81120}; invoke(t203790, NM(87), SITE(126398), t203791, uint32_t(1)); }); }), out7_81132}; call(G.oursAt_41, undefined, t203789, uint32_t(2)); })))), off3_81125);
Value vs_81134 = (less(dt_81128, Value(0.0), 1) ? Value(((num(side7_81133) - num(get(self, NM(77), SITE(126399)))) / num(dt_81128))) : ({ const Value t203792 = get(self, NM(3062), SITE(126400)); truthy(t203792) ? t203792 : Value(0.0); }));
(void)({ const Value t203793 = side7_81133; set(self, NM(77), t203793, SITE(126401)); t203793; });
if (less(dt_81128, Value(0.0), 1)) {
{
Value va_81137 = ({ const Value t203794[] = {vs_81134, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t203794, uint32_t(3)); }); Value lat2_81138 = ({ Value t203800 = ({ const Value t203795[] = {Value(((num(va_81137) - num(({ const Value t203796 = get(self, NM(3062), SITE(126402)); truthy(t203796) ? t203796 : Value(0.0); }))) / num(dt_81128))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203795, uint32_t(3)); }); add(t203800, Value(({ double t203799 = (num(v_81121) * num(v_81121)); (t203799 * num(get(({ const Value t203797 = get(A3_81115, NM(1405), SITE(126403)); ({ const Value t203798[] = {s2_81120, Value(object())}; invoke(t203797, NM(6), SITE(126404), t203798, uint32_t(2)); }); }), NM(107), SITE(126405)))); }))); }); Value a2_81139 = ({ const Value t203801[] = {Value(((num(v_81121) - num(({ const Value t203802 = get(self, NM(141), SITE(126406)); !t203802.none() ? t203802 : v_81121; }))) / num(dt_81128))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203801, uint32_t(3)); });
(void)({ const Value t203807 = ({ Value t203806 = ({ const Value t203803 = get(self, NM(3062), SITE(126407)); truthy(t203803) ? t203803 : Value(0.0); }); add(t203806, Value(({ double t203805 = (num(va_81137) - num(({ const Value t203804 = get(self, NM(3062), SITE(126408)); truthy(t203804) ? t203804 : Value(0.0); }))); (t203805 * Jmin(1.0, (num(dt_81128) * 14.0))); }))); }); set(self, NM(3062), t203807, SITE(126409)); t203807; });
(void)({ const Value t203808 = self; const Value t203810 = get(t203808, NM(2532), SITE(126410)); const Value t203811 = add(t203810, Value(({ double t203812 = (num(a2_81139) - num(get(self, NM(2532), SITE(126411)))); (t203812 * Jmin(1.0, (num(dt_81128) * 6.0))); }))); set(t203808, NM(2532), t203811, SITE(126412)); t203811; });
(void)({ const Value t203813 = v_81121; set(self, NM(141), t203813, SITE(126413)); t203813; });
(void)({ const Value t203814 = self; const Value t203816 = get(t203814, NM(516), SITE(126414)); const Value t203817 = add(t203816, Value(({ double t203820 = ({ Value t203819 = ({ const Value t203818[] = {Value((num(lat2_81138) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t203818, uint32_t(3)); }); (num(t203819) - num(get(self, NM(516), SITE(126415)))); }); (t203820 * Jmin(1.0, (num(dt_81128) * 7.0))); }))); set(t203814, NM(516), t203817, SITE(126416)); t203817; });
(void)({ const Value t203821 = self; const Value t203823 = get(t203821, NM(608), SITE(126417)); const Value t203824 = add(t203823, Value(({ double t203827 = ({ Value t203826 = ({ const Value t203825[] = {Value((num(get(self, NM(2532), SITE(126418))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t203825, uint32_t(3)); }); (num(t203826) - num(get(self, NM(608), SITE(126419)))); }); (t203827 * Jmin(1.0, (num(dt_81128) * 6.0))); }))); set(t203821, NM(608), t203824, SITE(126420)); t203824; });
}
}
{
Value a2_81140 = ({ Value t203836 = ({ const Value t203828[] = {Value(std::fabs(num(v_81121))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t203828, uint32_t(3)); }); add(t203836, Value(({ double t203835 = (0.5 * num(({ const Value t203829[] = {Value((num(({ const Value t203833 = ({ Value t203831; t203831 = ({ const Value t203832 = get(T4_81131, NM(802), SITE(126421)); if (t203832.none()) goto L203830; get(t203832, NM(1109), SITE(126422)); }); L203830: t203831; }); truthy(t203833) ? t203833 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t203829, uint32_t(1)); }))); (t203835 * num(({ const Value t203834[] = {Value(std::fabs(num(v_81121))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t203834, uint32_t(3)); }))); }))); });
(void)({ const double t203838 = ({ double t203837 = (num(a2_81140) * 0.011); (t203837 * f13745(61.0, time_81122)); }); set(self, NM(3059), Value(t203838), SITE(126423)); t203838; });
(void)({ const double t203840 = ({ double t203839 = (num(a2_81140) * 0.0024); (t203839 * f13745(43.0, time_81122)); }); set(self, NM(3058), Value(t203840), SITE(126424)); t203840; });
}
Value me__81135 = ({ const Value t203842 = self; Value t203841 = get(t203842, NM(1204), SITE(126425)); if (!truthy(t203841)) { t203841 = Value(object()); set(t203842, NM(1204), t203841, SITE(126426)); } t203841; });
(void)({ double t203848 = (0.28 * num(len_81126)); double t203849 = ({ double t203845 = (num(v_81121) * num(v_81121)); (t203845 * num(get(({ const Value t203843 = get(A3_81115, NM(1405), SITE(126427)); ({ const Value t203844[] = {s2_81120, Value(object())}; invoke(t203843, NM(6), SITE(126428), t203844, uint32_t(2)); }); }), NM(107), SITE(126429)))); }); f4116(me__81135, s2_81120, side7_81133, Value(1.0), t203848, dt_81128, t203849, Value(0.0), ({ const Value t203846 = G.BIKES2_3573; ({ const Value t203847[] = {get(st4_81117, NM(9), SITE(126430))}; invoke(t203846, NM(10), SITE(126431), t203847, uint32_t(1)); }); }), undefined); });
(void)({ const Value t203850 = get(me__81135, NM(819), SITE(126432)); set(self, NM(335), t203850, SITE(126433)); t203850; });
if (truthy(({ const Value t203851 = G.BIKES2_3573; ({ const Value t203852[] = {get(st4_81117, NM(9), SITE(126434))}; invoke(t203851, NM(10), SITE(126435), t203852, uint32_t(1)); }); }))) {
(void)({ const Value t203853 = get(me__81135, NM(516), SITE(126436)); set(self, NM(516), t203853, SITE(126437)); t203853; });
}
return side7_81133;
}
// end 122126
Value w13802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204669 = get(self, NM(1698), SITE(127106)); invoke(t204669, NM(82), SITE(127107), nullptr, uint32_t(0)); });
(void)({ Value t204671; t204671 = ({ const Value t204674 = ({ const Value t204672 = get(get(self, NM(278), SITE(127108)), NM(192), SITE(127109)); ({ const Value t204673[] = {TX(4623)}; invoke(t204672, NM(2301), SITE(127110), t204673, uint32_t(1)); }); }); if (t204674.none()) goto L204670; invoke(t204674, NM(2304), SITE(127111), nullptr, uint32_t(0)); }); L204670: t204671; });
return undefined;
}
// function 122378
Value w13822(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_81541 = c.fn->held_()[0];  Value v2_81624 = c[0]; Value k_81625 = c[1]; 
return Value((num(({ const Value t205369[] = {Value((num(element(lit6_81541, k_81625)) / Jmax(0.04, num(v2_81624)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205369, uint32_t(3)); })) * 0.74));
}
// norm2 123238
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value i_82074 = c[0]; 
Value P14_82075 = element(G.PANELS_3627, i_82074);
if (!truthy(P14_82075)) {
return Value(array());
}
const Value t206244 = P14_82075; needObject(t206244); Value list4_82076 = get(t206244, NM(83), SITE(128583)); Value look7_82077 = restOf(t206244, {NM(83)});
return ({ const Value t206245 = list4_82076; ({ const Value t206246[] = {Value(function(w13912, "", 1, {look7_82077}, 2))}; invoke(t206245, NM(41), SITE(128584), t206246, uint32_t(1)); }); });
}
// function 123418
Value w13942(const Call& c) { (void)c;   const Value g_82189 = c.fn->held_()[0]; const Value ink_82168 = c.fn->held_()[1]; const Value tone3_82160 = c.fn->held_()[2]; const Value glow3_82161 = c.fn->held_()[3];  const Value t206543 = listOf(c[0]); Value a2_82190 = element(t206543, 0.0); Value q2_82191 = element(t206543, 1.0); 
return ({ const Value t206544 = g_82189; ({ const Value t206545[] = {a2_82190, f13940(q2_82191, undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206544, NM(226), SITE(128884), t206545, uint32_t(2)); }); });
}
// side7 123894
Value f14005(double k_82596, Value o_82597, Value base9_82587, Value uf_82577, Value ut_82579, Value wf_82581, Value wt_82582, Value bow4_82584, Value vf_82578, double H5_82585) { if (missing(o_82597)) o_82597 = Value(0.0); 
return ({ const Value t207364 = listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.35)}); ({ const Value t207365[] = {Value(function(w14006, "", 1, {Value(k_82596), o_82597, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, Value(H5_82585)}, 2))}; invoke(t207364, NM(41), SITE(129539), t207365, uint32_t(1)); }); });
}
// door 125304
Value w14101(const Call& c) { (void)c;     Value D9_82923 = c[0]; Value P14_82924 = c[1]; 
(void)({ const Value t209127 = D9_82923; ({ const Value t209128[] = {made(SHAPE(1972), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(70), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t209127, NM(1068), SITE(130398), t209128, uint32_t(1)); }); });
(void)({ const Value t209129 = P14_82924; ({ const Value t209130[] = {({ const Value t209131 = D9_82923; ({ const Value t209132[] = {TX(12980), Value(false)}; invoke(t209131, NM(571), SITE(130399), t209132, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t209129, NM(156), SITE(130400), t209130, uint32_t(4)); }); });
{ Box* u_82926 = box(Value(46.0));
for (bool t209133 = false;; t209133 = true) { if (t209133) { u_82926 = box(u_82926->v); (void)(u_82926->v = add(u_82926->v, Value(4.0)));
 } if (!less(u_82926->v, Value(104.0), 0)) break;
(void)({ const Value t209134 = P14_82924; ({ const Value t209135[] = {({ const Value t209136 = D9_82923; ({ const Value t209137[] = {({ const Value t209140 = ({ const Value t209138 = D9_82923; ({ const Value t209139[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t209138, NM(40), SITE(130401), t209139, uint32_t(3)); }); }); ({ const Value t209141[] = {Value(function(w14102, "", 1, {Value(reinterpret_cast<uint64_t>(u_82926), 0)}, 2))}; invoke(t209140, NM(41), SITE(130402), t209141, uint32_t(1)); }); })}; invoke(t209136, NM(571), SITE(130403), t209137, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t209134, NM(154), SITE(130404), t209135, uint32_t(3)); }); });
} }
Value C3_82925 = ({ const Value t209142 = D9_82923; ({ const Value t209143[] = {TX(12981)}; invoke(t209142, NM(571), SITE(130405), t209143, uint32_t(1)); }); });
(void)({ const Value t209144 = P14_82924; ({ const Value t209145[] = {C3_82925, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209144, NM(154), SITE(130406), t209145, uint32_t(2)); }); });
(void)({ const Value t209146 = P14_82924; ({ const Value t209147[] = {C3_82925, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t209146, NM(192), SITE(130407), t209147, uint32_t(4)); }); });
(void)({ const Value t209148 = P14_82924; ({ const Value t209149[] = {C3_82925, Value(0.4), TX(1408), Value(0.8)}; invoke(t209148, NM(156), SITE(130408), t209149, uint32_t(4)); }); });
return undefined;
}
// door 125355
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82933 = c[0]; 
(void)({ const Value t209197 = D9_82933; ({ const Value t209198[] = {TX(12879), Value(0.5), TX(1408), Value(0.7)}; invoke(t209197, NM(156), SITE(130431), t209198, uint32_t(4)); }); });
Value I2_82934 = TX(12985);
(void)({ const Value t209199 = D9_82933; ({ const Value t209200[] = {I2_82934, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t209199, NM(154), SITE(130432), t209200, uint32_t(2)); }); });
{ double h4_82935 = 12.0;
for (; (h4_82935 < 27.0); (void)(h4_82935 = (h4_82935 + 2.0))) {
(void)({ const Value t209202 = D9_82933; ({ const Value t209203[] = {listed({listed({Value(7.0), Value(h4_82935)}), listed({Value(60.0), Value(h4_82935)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t209202, NM(156), SITE(130433), t209203, uint32_t(4)); }); });
} }
(void)({ const Value t209204 = D9_82933; ({ const Value t209205[] = {I2_82934, Value(0.4), TX(1408), Value(0.7)}; invoke(t209204, NM(306), SITE(130434), t209205, uint32_t(4)); }); });
(void)({ const Value t209206 = D9_82933; ({ const Value t209207[] = {({ const Value t209208 = D9_82933; ({ const Value t209209[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t209208, NM(204), SITE(130435), t209209, uint32_t(5)); }); }), TX(1408)}; invoke(t209206, NM(154), SITE(130436), t209207, uint32_t(2)); }); });
(void)({ const Value t209210 = D9_82933; ({ const Value t209211[] = {({ const Value t209212 = D9_82933; ({ const Value t209213[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t209212, NM(204), SITE(130437), t209213, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209210, NM(154), SITE(130438), t209211, uint32_t(4)); }); });
(void)({ const Value t209214[] = {D9_82933, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3662, undefined, t209214, uint32_t(5)); });
(void)({ const Value t209215 = D9_82933; ({ const Value t209216[] = {TX(12986), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t209215, NM(154), SITE(130439), t209216, uint32_t(4)); }); });
(void)({ const Value t209217 = D9_82933; ({ const Value t209218[] = {TX(12987), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209217, NM(154), SITE(130440), t209218, uint32_t(2)); }); });
(void)({ const Value t209219 = D9_82933; ({ const Value t209220[] = {TX(12987), Value(0.4), TX(1408), Value(0.8)}; invoke(t209219, NM(306), SITE(130441), t209220, uint32_t(4)); }); });
(void)({ const Value t209221[] = {D9_82933, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3661, undefined, t209221, uint32_t(4)); });
return undefined;
}
// hung 126003
Value w14168(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung2_3784;
}
// fires 126047
Value w14207(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_3727;
}
// function 126794
Value w14316(const Call& c) { (void)c;   const Value p_83479 = c.fn->held_()[0]; const Value l_83482 = c.fn->held_()[1];  Value q2_83483 = c[0]; Value n3_83484 = c[1]; 
return ({ const Value t210651 = p_83479; ({ const Value t210652[] = {q2_83483, Value(0.21), Value(({ double t210653 = (less(lengthOf(l_83482, SITE(131453)), Value(1.0), 1) ? 0.135 : 0.09); (t210653 - (num(n3_83484) * 0.085)); })), Value(((less(lengthOf(l_83482, SITE(131454)), Value(1.0), 1) || less(lengthOf(q2_83483, SITE(131455)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3710)}; invoke(t210651, NM(93), SITE(131456), t210652, uint32_t(5)); }); });
}
// function 126907
Value w14337(const Call& c) { (void)c;     Value p2_83550 = c[0]; 
(void)({ const Value t210845 = p2_83550; ({ const Value t210846[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2519)}; invoke(t210845, NM(97), SITE(131568), t210846, uint32_t(5)); }); });
return undefined;
}
// plan 127234
Value w14381(const Call& c) { (void)c;     Value i_83656 = c[0]; Value wide3_83657 = c[1]; Value G14_83658 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), add(get(G14_83658, NM(99), SITE(131687)), Value(0.2)), Value((num(get(G14_83658, NM(509), SITE(131688))) - 0.5)), add(get(G14_83658, NM(507), SITE(131689)), Value(0.9)), add(get(G14_83658, NM(507), SITE(131690)), Value(1.4)), add(get(G14_83658, NM(507), SITE(131691)), Value(0.02))});
}
// X 129617
Value f14550(Value m3_84658, Value ox_84650, Value k_84652) { 
return add(ox_84650, Value((num(m3_84658) * num(k_84652))));
}
// rest 130872
Value w14636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85342 = c[0]; 
(void)({ const Value t215793 = self; invoke(t215793, NM(730), SITE(135557), nullptr, uint32_t(0)); });
(void)({ const double t215794 = 0.0; set(self, NM(107), Value(t215794), SITE(135558)); t215794; });
(void)({ const bool t215795 = false; set(self, NM(1878), Value(t215795), SITE(135559)); t215795; });
(void)({ const Value t215797 = add(({ const Value t215796 = get(self, NM(1748), SITE(135560)); truthy(t215796) ? t215796 : Value(0.0); }), dt_85342); set(self, NM(1748), t215797, SITE(135561)); t215797; });
return Value((({ Value t215798 = get(self, NM(1748), SITE(135562)); less(t215798, Value(G.KEEP5_3902), 0); }) && !truthy(get(self, NM(1993), SITE(135563)))));
}
// pre 131554
Value w14709(const Call& c) { (void)c;     Value id_85662 = c[0]; 
return (truthy(id_85662) ? glue({TX(13312), id_85662, TX(2621)}) : TX(13313));
}
// list 131561
Value w14715(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216881 = get(G.D7_3933, NM(83), SITE(136740)); ({ const Value t216882[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t216881, NM(41), SITE(136741), t216882, uint32_t(1)); }); });
}
// love 132280
Value w14800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217604 = ({ Value t217603 = G.LOVE_3957; element(t217603, ({ const Value t217602[] = {get(self, NM(898), SITE(137530))}; call(G.bodyOf_158, undefined, t217602, uint32_t(1)); })); }); !t217604.none() ? t217604 : Value(0.5); });
}
// function 132652
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value v_85944 = c[0]; 
return ({ const Value t218056 = get(v_85944, NM(184), SITE(137932)); !truthy(t218056) ? t218056 : Value(!truthy(({ const Value t218054 = G.SAD_3961; ({ const Value t218055[] = {get(v_85944, NM(1960), SITE(137933))}; invoke(t218054, NM(10), SITE(137934), t218055, uint32_t(1)); }); }))); });
}
// function 132890
Value w14856(const Call& c) { (void)c;   const Value many4_86058 = c.fn->held_()[0];  Value v2_86066 = c[0]; 
return Value(equal(get(v2_86066, NM(184), SITE(138422)), many4_86058));
}
// function 133132
Value w14891(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_86164 = c.fn->held_()[0]; const Value m3_86163 = c.fn->held_()[1];  Value buf2_86166 = c[0]; 
(void)({ const bool t218886 = false; set(b_86164, NM(822), Value(t218886), SITE(138750)); t218886; });
if (truthy(({ const Value t218891 = ({ const Value t218889 = ({ const bool t218887 = !truthy(buf2_86166); t218887 ? Value(t218887) : get(b_86164, NM(1993), SITE(138751)); }); truthy(t218889) ? t218889 : Value(!truthy(({ const Value t218888 = self; invoke(t218888, NM(3380), SITE(138752), nullptr, uint32_t(0)); }))); }); truthy(t218891) ? t218891 : Value(({ Value t218890 = get(self, NM(3375), SITE(138753)); !equal(t218890, get(get(self, NM(155), SITE(138754)), NM(3375), SITE(138755))); })); }))) {
{
(void)({ const bool t218892 = true; set(b_86164, NM(1993), Value(t218892), SITE(138756)); t218892; });
return undefined;
}
}
Value c2_86167 = get(self, NM(3375), SITE(138757)); Value s2_86168 = ({ const Value t218893 = c2_86167; invoke(t218893, NM(3399), SITE(138758), nullptr, uint32_t(0)); }); Value g_86169 = ({ const Value t218894 = c2_86167; invoke(t218894, NM(3394), SITE(138759), nullptr, uint32_t(0)); });
(void)({ const Value t218895 = buf2_86166; set(s2_86168, NM(1626), t218895, SITE(138760)); t218895; });
(void)({ const bool t218896 = true; set(s2_86168, NM(905), Value(t218896), SITE(138761)); t218896; });
(void)({ const Value t218897 = element(get(m3_86163, NM(905), SITE(138762)), 0.0); set(s2_86168, NM(3408), t218897, SITE(138763)); t218897; });
(void)({ const Value t218898 = element(get(m3_86163, NM(905), SITE(138764)), 1.0); set(s2_86168, NM(3409), t218898, SITE(138765)); t218898; });
(void)({ const double t218899 = 0.0; set(get(g_86169, NM(590), SITE(138766)), NM(470), Value(t218899), SITE(138767)); t218899; });
(void)({ const Value t218900 = s2_86168; ({ const Value t218901[] = {g_86169}; invoke(t218900, NM(3386), SITE(138768), t218901, uint32_t(1)); }); });
(void)({ const Value t218902 = g_86169; ({ const Value t218903[] = {(equal(get(buf2_86166, NM(3405), SITE(138771)), Value(1.0)) ? get(self, NM(263), SITE(138769)) : get(self, NM(508), SITE(138770)))}; invoke(t218902, NM(3386), SITE(138772), t218903, uint32_t(1)); }); });
(void)({ const Value t218904 = Value(function(w14892, "", 0, {g_86169, s2_86168}, 2)); set(s2_86168, NM(3406), t218904, SITE(138773)); t218904; });
(void)({ const Value t218905 = s2_86168; ({ const Value t218906[] = {Value(0.0), ({ Value t218910 = element(get(m3_86163, NM(905), SITE(138774)), 0.0); add(t218910, Value(({ Value t218909 = ({ const Value t218907 = self; invoke(t218907, NM(1274), SITE(138775), nullptr, uint32_t(0)); }); (num(t218909) * ({ Value t218908 = element(get(m3_86163, NM(905), SITE(138776)), 1.0); (num(t218908) - num(element(get(m3_86163, NM(905), SITE(138777)), 0.0))); })); }))); })}; invoke(t218905, NM(900), SITE(138778), t218906, uint32_t(2)); }); });
(void)({ const Value t218911 = s2_86168; set(b_86164, NM(814), t218911, SITE(138779)); t218911; });
(void)({ const Value t218912 = g_86169; set(b_86164, NM(590), t218912, SITE(138780)); t218912; });
return undefined;
}
// function 133348
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value e_86308 = c[0]; 
return Value((({ Value t219770 = ({ Value t219767 = ({ const Value t219764[] = {e_86308, TX(7432)}; call(G.at9_3975, undefined, t219764, uint32_t(2)); }); add(t219767, Value((0.7 * num(({ const Value t219765 = e_86308; ({ const Value t219766[] = {TX(7380)}; invoke(t219765, NM(6), SITE(139260), t219766, uint32_t(1)); }); }))))); }); (num(t219770) * num(({ const Value t219768 = e_86308; ({ const Value t219769[] = {Value(0.0), Value(6.0)}; invoke(t219768, NM(350), SITE(139261), t219769, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133444
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value e_86398 = c[0]; 
return Value(({ double t220455 = ({ double t220452 = ({ double t220450 = ({ double t220449 = ({ Value t220446 = ({ const Value t220443 = e_86398; ({ const Value t220444[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t220443, NM(368), SITE(139568), t220444, uint32_t(3)); }); }); (num(t220446) * num(({ const Value t220445[] = {get(e_86398, NM(70), SITE(139569)), Value(24.0), Value(28.0)}; call(G.up3_3973, undefined, t220445, uint32_t(3)); }))); }); (t220449 * num(({ const Value t220447 = e_86398; ({ const Value t220448[] = {Value(8.0), Value(20.0)}; invoke(t220447, NM(350), SITE(139570), t220448, uint32_t(2)); }); }))); }); (t220450 * double(less(get(e_86398, NM(68), SITE(139571)), Value(11.5), 0))); }); (t220452 * num(({ const Value t220451[] = {e_86398, TX(137), TX(1842), TX(13529), TX(13530), TX(1763)}; call(G.at9_3975, undefined, t220451, uint32_t(6)); }))); }); (t220455 * num(({ const Value t220453 = e_86398; ({ const Value t220454[] = {Value(45.0)}; invoke(t220453, NM(24), SITE(139572), t220454, uint32_t(1)); }); }))); }));
}
// clear 133686
Value w15273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t221543 = 0.0; set(self, NM(93), Value(t221543), SITE(140168)); t221543; });
(void)({ const Value t221544 = Value(array()); set(self, NM(757), t221544, SITE(140169)); t221544; });
(void)({ const Value t221545 = Value(array()); set(self, NM(1837), t221545, SITE(140170)); t221545; });
(void)({ const Value t221546 = construct(global(NM(369), SITE(140171)), nullptr, uint32_t(0)); set(self, NM(2676), t221546, SITE(140172)); t221546; });
(void)({ const Value t221547 = construct(global(NM(369), SITE(140173)), nullptr, uint32_t(0)); set(self, NM(37), t221547, SITE(140174)); t221547; });
(void)({ const Value t221548 = construct(global(NM(369), SITE(140175)), nullptr, uint32_t(0)); set(self, NM(3418), t221548, SITE(140176)); t221548; });
(void)({ const Value t221549 = Value(array()); set(self, NM(3419), t221549, SITE(140177)); t221549; });
(void)({ const double t221550 = 0.0; set(self, NM(3097), Value(t221550), SITE(140178)); t221550; });
(void)({ const double t221551 = 0.0; set(self, NM(469), Value(t221551), SITE(140179)); t221551; });
(void)({ const double t221553 = (8.0 + (20.0 * num(({ const Value t221552 = self; invoke(t221552, NM(1274), SITE(140180), nullptr, uint32_t(0)); })))); set(self, NM(433), Value(t221553), SITE(140181)); t221553; });
(void)({ const double t221554 = 0.0; set(self, NM(497), Value(t221554), SITE(140182)); t221554; });
(void)({ const double t221555 = (-9.0); set(self, NM(351), Value(t221555), SITE(140183)); t221555; });
(void)({ const double t221556 = (-1000000000.0); set(self, NM(3420), Value(t221556), SITE(140184)); t221556; });
(void)({ const bool t221557 = false; set(self, NM(3421), Value(t221557), SITE(140185)); t221557; });
(void)({ const Value t221558 = null; set(self, NM(1609), t221558, SITE(140186)); t221558; });
(void)({ const double t221559 = (-1000000000.0); set(self, NM(1301), Value(t221559), SITE(140187)); t221559; });
(void)({ const double t221560 = (-1000000000.0); set(self, NM(2615), Value(t221560), SITE(140188)); t221560; });
(void)({ const Value t221561 = Value(array()); set(self, NM(1386), t221561, SITE(140189)); t221561; });
(void)({ const Value t221562 = null; set(self, NM(586), t221562, SITE(140190)); t221562; });
(void)({ const double t221563 = 0.0; set(self, NM(764), Value(t221563), SITE(140191)); t221563; });
(void)({ const double t221564 = 0.0; set(self, NM(3411), Value(t221564), SITE(140192)); t221564; });
(void)({ const Value t221565 = Value(object()); set(self, NM(1868), t221565, SITE(140193)); t221565; });
(void)({ const Value t221566 = Value(object()); set(self, NM(3422), t221566, SITE(140194)); t221566; });
(void)({ const double t221567 = 0.0; set(self, NM(3423), Value(t221567), SITE(140195)); t221567; });
(void)({ const Value t221568 = null; set(self, NM(3424), t221568, SITE(140196)); t221568; });
(void)({ const Value t221569 = null; set(self, NM(353), t221569, SITE(140197)); t221569; });
(void)({ const double t221571 = (70.0 + (90.0 * num(({ const Value t221570 = self; invoke(t221570, NM(1274), SITE(140198), nullptr, uint32_t(0)); })))); set(self, NM(1494), Value(t221571), SITE(140199)); t221571; });
(void)({ const Value t221572 = Value(array()); set(self, NM(184), t221572, SITE(140200)); t221572; });
(void)({ const double t221573 = 3.0; set(self, NM(59), Value(t221573), SITE(140201)); t221573; });
(void)({ const Value t221575 = ({ const Value t221574 = get(self, NM(1680), SITE(140202)); !t221574.none() ? t221574 : Value(0.0); }); set(self, NM(1680), t221575, SITE(140203)); t221575; });
return undefined;
}
// landOf2 134316
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value l_86912 = c[0]; 
return (truthy(({ const Value t222748 = G.LANDS3_4012; ({ const Value t222749[] = {l_86912}; invoke(t222748, NM(241), SITE(141310), t222749, uint32_t(1)); }); })) ? l_86912 : ({ const Value t222747 = element(G.ALSO_4013, l_86912); truthy(t222747) ? t222747 : TX(12); }));
}
// whereabouts 135056
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87186 = c[0]; 
Value p_87187 = get(v_87186, NM(571), SITE(142366)); Value e_87188 = ({ const Value t223828 = get(get(self, NM(3463), SITE(142367)), NM(586), SITE(142368)); truthy(t223828) ? t223828 : made(SHAPE(2138), {Value(15.0), TX(12), TX(191)}); }); double dx_87189 = ({ Value t223829 = get(get(p_87187, NM(6), SITE(142369)), NM(0), SITE(142370)); (num(t223829) - num(get(get(self, NM(3463), SITE(142371)), NM(1680), SITE(142372)))); }); double d_87190 = Jmax(5.0, ({ Value t223830 = get(get(p_87187, NM(6), SITE(142373)), NM(74), SITE(142374)); Jhypot({dx_87189, num(t223830), num(get(get(p_87187, NM(6), SITE(142375)), NM(155), SITE(142376)))}); })); Value t_87191 = get(self, NM(93), SITE(142377)); double sway_87192 = (Jmin(3.2, (d_87190 / 260.0)) * ({ double t223835 = ({ double t223833 = (std::sin(num(({ double t223831 = (num(t_87191) * 0.83); add(Value(t223831), get(p_87187, NM(72), SITE(142378))); }))) * 0.5); (t223833 + (std::sin(({ double t223832 = (num(t_87191) * 2.1); (t223832 + (num(get(p_87187, NM(72), SITE(142379))) * 3.0)); })) * 0.3)); }); (t223835 + (std::sin(({ double t223834 = (num(t_87191) * 0.31); (t223834 + (num(get(p_87187, NM(72), SITE(142380))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2139), {Value(d_87190), ({ const Value t223836[] = {Value(({ double t223842 = (num(({ const Value t223837 = self; ({ const Value t223838[] = {Value(dx_87189), get(get(p_87187, NM(6), SITE(142381)), NM(74), SITE(142382)), get(p_87187, NM(127), SITE(142383))}; invoke(t223837, NM(3491), SITE(142384), t223838, uint32_t(3)); }); })) * 0.85); (t223842 * (1.0 - ({ Value t223841 = ({ const Value t223839 = get(p_87187, NM(263), SITE(142385)); truthy(t223839) ? t223839 : Value(0.0); }); (num(t223841) / num(add(add(Value(d_87190), ({ const Value t223840 = get(p_87187, NM(263), SITE(142386)); truthy(t223840) ? t223840 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t223836, uint32_t(3)); }), Value(({ double t223844 = (({ Value t223843 = get(p_87187, NM(871), SITE(142387)); (num(t223843) - (14.0 * std::log10((d_87190 / num(get(p_87187, NM(277), SITE(142388))))))); }) + (sway_87192 * 0.8)); (t223844 + (8.0 * num(get(get(self, NM(3463), SITE(142389)), NM(764), SITE(142390))))); })), Value(({ double t223851 = ({ Value t223848 = get(e_87188, NM(70), SITE(142391)); f4222(Value(d_87190), t223848, ({ Value t223847 = ({ Value t223845 = G.HUMID_4018; element(t223845, get(self, NM(62), SITE(142392))); }); add(t223847, Value((20.0 * num(({ const Value t223846[] = {Value((num(get(self, NM(69), SITE(142393))) * 2.0))}; call(G.lim5_4007, undefined, t223846, uint32_t(1)); }))))); })); }); (t223851 * num(({ const Value t223849 = self; ({ const Value t223850[] = {Value(d_87190), get(p_87187, NM(72), SITE(142394))}; invoke(t223849, NM(3492), SITE(142395), t223850, uint32_t(2)); }); }))); })), ({ const Value t223852 = self; ({ const Value t223853[] = {Value(d_87190), get(get(p_87187, NM(6), SITE(142396)), NM(155), SITE(142397))}; invoke(t223852, NM(336), SITE(142398), t223853, uint32_t(2)); }); }), Value(({ Value t223855 = add(get(({ Value t223854 = G.ECHO_3999; element(t223854, get(e_87188, NM(3429), SITE(142399))); }), NM(463), SITE(142400)), Value((7.0 * std::log10((d_87190 / 300.0))))); (num(t223855) - (truthy(get(e_87188, NM(3428), SITE(142401))) ? 9.0 : 0.0)); })), (truthy(get(p_87187, NM(2365), SITE(142405))) ? Value(({ double t223858 = ({ Value t223856 = get(p_87187, NM(1552), SITE(142402)); (num(t223856) * G.SOUND_4010); }); (t223858 / ({ double t223857 = G.SOUND_4010; (t223857 + ((dx_87189 * num(get(p_87187, NM(2365), SITE(142403)))) / d_87190)); })); })) : get(p_87187, NM(1552), SITE(142404)))});
}
// function 135230
Value w15444(const Call& c) { (void)c;   const Value b_87265 = c.fn->held_()[0];  Value q2_87276 = c[0]; 
return Value(({ Value t224142 = element(q2_87276, 0.0); equal(t224142, get(b_87265, NM(107), SITE(142668))); }));
}
// turn 135525
Value w15472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224531 = c[0]; if (t224531.undef()) t224531 = Value(0.25); Value s2_87412 = t224531; 
if (truthy(({ const Value t224533 = get(self, NM(892), SITE(143009)); !truthy(t224533) ? t224533 : Value(({ Value t224532 = get(self, NM(3375), SITE(143010)); equal(t224532, get(get(self, NM(155), SITE(143011)), NM(3375), SITE(143012))); })); }))) {
{ try {
(void)({ const Value t224535 = get(get(self, NM(892), SITE(143013)), NM(590), SITE(143014)); ({ const Value t224536[] = {({ const Value t224537 = self; invoke(t224537, NM(590), SITE(143015), nullptr, uint32_t(0)); }), get(get(self, NM(3375), SITE(143016)), NM(3376), SITE(143017)), s2_87412}; invoke(t224535, NM(3378), SITE(143018), t224536, uint32_t(3)); }); });
(void)({ const Value t224538 = get(get(self, NM(310), SITE(143019)), NM(3396), SITE(143020)); ({ const Value t224539[] = {element(({ Value t224540 = G.PLACE2_4026; element(t224540, get(self, NM(692), SITE(143021))); }), 1.0), get(get(self, NM(3375), SITE(143022)), NM(3376), SITE(143023)), Value((num(s2_87412) / 3.0))}; invoke(t224538, NM(3378), SITE(143024), t224539, uint32_t(3)); }); });
}
 catch (Thrown& t224534) { (void)t224534; 
} }
}
return undefined;
}
// function 135593
Value w15484(const Call& c) { (void)c;   const Value c2_87434 = c.fn->held_()[0]; const Value b_87437 = c.fn->held_()[1];  Value ok2_87445 = c[0]; Value no_87446 = c[1]; 
Value p_87447 = ({ const Value t224654 = c2_87434; ({ const Value t224655[] = {b_87437, ok2_87445, no_87446}; invoke(t224654, NM(3397), SITE(143147), t224655, uint32_t(3)); }); });
(void)({ Value t224657; t224657 = ({ const Value t224658 = p_87447; if (t224658.none()) goto L224656; const Value t224659 = get(t224658, NM(1224), SITE(143148)); if (t224659.none()) goto L224656; ({ const Value t224660[] = {ok2_87445, no_87446}; call(t224659, t224658, t224660, uint32_t(2)); }); }); L224656: t224657; });
return undefined;
}
// function 135812
Value w15521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_87564 = c.fn->held_()[0];  Value q2_87572 = c[0]; 
return lengthOf(({ const Value t224983 = self; ({ const Value t224984[] = {q2_87572, fig_87564}; invoke(t224983, NM(1204), SITE(143406), t224984, uint32_t(2)); }); }), SITE(143407));
}
// way 135886
Value w15547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87635 = c[0]; Value f3_87636 = c[1]; 
if (truthy(({ const Value t225110 = get(f3_87636, NM(726), SITE(143515)); !truthy(t225110) ? t225110 : Value(!equal(who4_87635, TX(1621))); }))) {
return Value(array());
}
for (Walk t225111(get(f3_87636, NM(2499), SITE(143516))); t225111.next();) { Value l_87637 = t225111.now();
{
Value c2_87638 = ({ const Value t225112 = l_87637; ({ const Value t225113[] = {Value(function(w15548, "", 1, {who4_87635, self}, 2))}; invoke(t225112, NM(41), SITE(143517), t225113, uint32_t(1)); }); });
if (truthy(({ const Value t225114 = c2_87638; ({ const Value t225115[] = {Value(function(w15549, "", 1, {}, 2))}; invoke(t225114, NM(268), SITE(143518), t225115, uint32_t(1)); }); }))) {
return (truthy(get(f3_87636, NM(726), SITE(143520))) ? ({ const Value t225116 = c2_87638; ({ const Value t225117[] = {Value(function(w15550, "", 1, {}, 2))}; invoke(t225116, NM(41), SITE(143519), t225117, uint32_t(1)); }); }) : c2_87638);
}
}
}
return Value(array());
}
// stand 136490
Value w15587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87856 = c[0]; Value c2_87857 = c[1]; Value B8_87858 = c[2]; Value k_87859 = c[3]; Value box10_87860 = c[4]; Value foot7_87861 = c[5]; 
(void)({ const Value t225833[] = {c2_87857, B8_87858, Value((0.6 * num(k_87859)))}; call(foot7_87861, undefined, t225833, uint32_t(3)); });
(void)({ const Value t225834 = G.DARK9_4051; set(x_87856, NM(131), t225834, SITE(144164)); t225834; });
(void)({ const double t225835 = Jmax(1.5, (0.06 * num(k_87859))); set(x_87856, NM(135), Value(t225835), SITE(144165)); t225835; });
(void)({ const Value t225836 = x_87856; invoke(t225836, NM(132), SITE(144166), nullptr, uint32_t(0)); });
(void)({ const Value t225837 = x_87856; ({ const Value t225838[] = {Value((num(c2_87857) - (0.5 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225837, NM(139), SITE(144167), t225838, uint32_t(2)); }); });
(void)({ const Value t225839 = x_87856; ({ const Value t225840[] = {add(c2_87857, Value((0.5 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225839, NM(138), SITE(144168), t225840, uint32_t(2)); }); });
(void)({ const Value t225841 = x_87856; ({ const Value t225842[] = {add(c2_87857, Value((0.4 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225841, NM(139), SITE(144169), t225842, uint32_t(2)); }); });
(void)({ const Value t225843 = x_87856; ({ const Value t225844[] = {add(c2_87857, Value((0.4 * num(k_87859)))), Value((num(B8_87858) - (0.85 * num(k_87859))))}; invoke(t225843, NM(138), SITE(144170), t225844, uint32_t(2)); }); });
(void)({ const Value t225845 = x_87856; ({ const Value t225846[] = {add(c2_87857, Value((0.28 * num(k_87859)))), Value((num(B8_87858) - (0.85 * num(k_87859))))}; invoke(t225845, NM(138), SITE(144171), t225846, uint32_t(2)); }); });
(void)({ const Value t225847 = x_87856; invoke(t225847, NM(136), SITE(144172), nullptr, uint32_t(0)); });
(void)({ const Value t225848 = G.INK8_4047; set(x_87856, NM(49), t225848, SITE(144173)); t225848; });
for (Walk t225849(listed({Value((-0.48)), Value(0.48)})); t225849.next();) { Value d_87862 = t225849.now();
{
(void)({ const Value t225850 = x_87856; invoke(t225850, NM(132), SITE(144174), nullptr, uint32_t(0)); });
(void)({ const Value t225851 = x_87856; ({ const Value t225852[] = {add(c2_87857, Value((num(d_87862) * num(k_87859)))), Value((num(B8_87858) - (0.03 * num(k_87859)))), Value((0.05 * num(k_87859))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225851, NM(146), SITE(144175), t225852, uint32_t(5)); }); });
(void)({ const Value t225853 = x_87856; invoke(t225853, NM(134), SITE(144176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225854[] = {Value((num(c2_87857) - (0.45 * num(k_87859)))), Value((num(B8_87858) - (1.02 * num(k_87859)))), Value((0.74 * num(k_87859))), Value((0.34 * num(k_87859))), TX(3603), G.INK8_4047, Value(0.9), Value(1.0)}; call(box10_87860, undefined, t225854, uint32_t(8)); });
(void)({ const Value t225855[] = {Value((num(c2_87857) - (0.42 * num(k_87859)))), Value((num(B8_87858) - (0.68 * num(k_87859)))), Value((0.66 * num(k_87859))), Value((0.13 * num(k_87859))), TX(3624), G.INK8_4047, Value(0.8), Value(1.5)}; call(box10_87860, undefined, t225855, uint32_t(8)); });
(void)({ const Value t225856[] = {Value((num(c2_87857) - (0.43 * num(k_87859)))), Value((num(B8_87858) - (1.17 * num(k_87859)))), Value((0.7 * num(k_87859))), Value((0.15 * num(k_87859))), TX(2397), G.INK8_4047, Value(0.8), Value(1.5)}; call(box10_87860, undefined, t225856, uint32_t(8)); });
{ double n3_87863 = 0.0;
for (; (n3_87863 < 6.0); (n3_87863 = (n3_87863 + 1.0))) {
{
(void)({ const Value t225858 = TX(2428); set(x_87856, NM(49), t225858, SITE(144177)); t225858; });
(void)({ const Value t225859 = x_87856; ({ const Value t225860[] = {Value(({ double t225861 = (num(c2_87857) - (0.38 * num(k_87859))); (t225861 + ((n3_87863 * 0.115) * num(k_87859))); })), Value((num(B8_87858) - (1.23 * num(k_87859)))), Value((0.035 * num(k_87859))), Value((0.06 * num(k_87859)))}; invoke(t225859, NM(235), SITE(144178), t225860, uint32_t(4)); }); });
}
} }
(void)({ const Value t225862 = TX(2397); set(x_87856, NM(49), t225862, SITE(144179)); t225862; });
(void)({ const Value t225863 = G.INK8_4047; set(x_87856, NM(131), t225863, SITE(144180)); t225863; });
(void)({ const Value t225864 = x_87856; invoke(t225864, NM(132), SITE(144181), nullptr, uint32_t(0)); });
(void)({ const Value t225865 = x_87856; ({ const Value t225866[] = {Value((num(c2_87857) - (0.47 * num(k_87859)))), Value((num(B8_87858) - (0.78 * num(k_87859)))), Value((0.1 * num(k_87859))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225865, NM(146), SITE(144182), t225866, uint32_t(5)); }); });
(void)({ const Value t225867 = x_87856; invoke(t225867, NM(134), SITE(144183), nullptr, uint32_t(0)); });
(void)({ const Value t225868 = x_87856; invoke(t225868, NM(136), SITE(144184), nullptr, uint32_t(0)); });
return undefined;
}
// function 137076
Value w15621(const Call& c) { (void)c;     Value h4_88115 = c[0]; 
return ({ const Value t226606 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226607[] = {Value(function(w15622, "", 1, {h4_88115}, 2))}; invoke(t226606, NM(41), SITE(144794), t226607, uint32_t(1)); }); });
}
// dry 137129
Value w15627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88134 = get(self, NM(91), SITE(144893));
return ({ const Value t226706 = ({ const Value t226705 = get(self, NM(1167), SITE(144894)); truthy(t226705) ? t226705 : Value(!truthy(h4_88134)); }); truthy(t226706) ? t226706 : Value(!((((((less(get(h4_88134, NM(69), SITE(144895)), Value(0.02), 1) || less(get(h4_88134, NM(463), SITE(144896)), Value(0.05), 1)) || less(get(h4_88134, NM(2699), SITE(144897)), Value(0.02), 1)) || less(get(h4_88134, NM(2679), SITE(144898)), Value(0.02), 1)) || less(get(h4_88134, NM(1260), SITE(144899)), Value(0.02), 1)) || less(get(h4_88134, NM(1187), SITE(144900)), Value(0.1), 1)) || less(get(h4_88134, NM(237), SITE(144901)), Value((-4.0)), 0))); });
}
// clear 137557
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227296 = ({ const bool t227295 = ({ const bool t227294 = ({ const bool t227293 = false; set(self, NM(2620), Value(t227293), SITE(145467)); t227293; }); set(self, NM(1416), Value(t227294), SITE(145468)); t227294; }); set(self, NM(1661), Value(t227295), SITE(145469)); t227295; }); set(self, NM(171), Value(t227296), SITE(145470)); t227296; });
(void)({ const double t227297 = 0.0; set(self, NM(169), Value(t227297), SITE(145471)); t227297; });
(void)({ const double t227298 = 0.0; set(self, NM(192), Value(t227298), SITE(145472)); t227298; });
(void)({ const Value t227299 = null; set(self, NM(1205), t227299, SITE(145473)); t227299; });
(void)({ const double t227300 = 0.0; set(self, NM(2379), Value(t227300), SITE(145474)); t227300; });
(void)({ const double t227301 = 0.05; set(self, NM(107), Value(t227301), SITE(145475)); t227301; });
(void)({ const double t227302 = 0.5; set(self, NM(3527), Value(t227302), SITE(145476)); t227302; });
(void)({ const double t227303 = 0.0; set(self, NM(822), Value(t227303), SITE(145477)); t227303; });
(void)({ const double t227304 = 0.0; set(self, NM(93), Value(t227304), SITE(145478)); t227304; });
(void)({ const Value t227305 = null; set(self, NM(3528), t227305, SITE(145479)); t227305; });
(void)({ const bool t227307 = ({ const bool t227306 = false; set(self, NM(3529), Value(t227306), SITE(145480)); t227306; }); set(self, NM(1344), Value(t227307), SITE(145481)); t227307; });
(void)({ const double t227308 = 0.0; set(self, NM(1604), Value(t227308), SITE(145482)); t227308; });
return undefined;
}
// watch 137954
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88527 = c[0]; 
(void)({ const double t227782 = ({ const double t227781 = ({ const double t227780 = ({ const double t227779 = 0.0; set(self, NM(1066), Value(t227779), SITE(145984)); t227779; }); set(self, NM(3533), Value(t227780), SITE(145985)); t227780; }); set(self, NM(351), Value(t227781), SITE(145986)); t227781; }); set(self, NM(802), Value(t227782), SITE(145987)); t227782; });
Box* at11_88528 = box(null); Box* tap_88529 = box(Value(0.0));
(void)({ const Value t227783 = TX(189); set(get(el2_88527, NM(46), SITE(145988)), NM(3534), t227783, SITE(145989)); t227783; });
Value end_88530 = Value(function(w15697, "end", 1, {Value(reinterpret_cast<uint64_t>(at11_88528), 0), Value(reinterpret_cast<uint64_t>(tap_88529), 0), self}, 2));
Box* go4_88531 = box(null);
(void)({ const Value t227784 = el2_88527; ({ const Value t227785[] = {TX(4418), Value(function(w15698, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88531), 0), Value(reinterpret_cast<uint64_t>(at11_88528), 0), el2_88527, self}, 2))}; invoke(t227784, NM(2215), SITE(145990), t227785, uint32_t(2)); }); });
(void)({ const Value t227786 = el2_88527; ({ const Value t227787[] = {TX(4419), Value(function(w15699, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88531), 0), Value(reinterpret_cast<uint64_t>(at11_88528), 0), self}, 2))}; invoke(t227786, NM(2215), SITE(145991), t227787, uint32_t(2)); }); });
(void)({ const Value t227788 = el2_88527; ({ const Value t227789[] = {TX(4420), end_88530}; invoke(t227788, NM(2215), SITE(145992), t227789, uint32_t(2)); }); });
(void)({ const Value t227790 = el2_88527; ({ const Value t227791[] = {TX(4421), end_88530}; invoke(t227790, NM(2215), SITE(145993), t227791, uint32_t(2)); }); });
return undefined;
}
// need3 138505
Value f15760(Value A3_88789, Value x_88694) { 
return ({ const Value t228669 = A3_88789; ({ const Value t228670[] = {Value(function(w15761, "", 2, {x_88694}, 2)), Value((-9.0))}; invoke(t228669, NM(473), SITE(147151), t228670, uint32_t(2)); }); });
}
// codes 138624
Value w15775(const Call& c) { (void)c;     Value s2_88814 = c[0]; 
return (truthy(s2_88814) ? ({ const Value t228756 = s2_88814; ({ const Value t228757[] = {TX(25)}; invoke(t228756, NM(45), SITE(147238), t228757, uint32_t(1)); }); }) : Value(array()));
}
// plus 139767
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value v_89013 = c[0]; 
return ({ Value t229263 = (less(v_89013, Value(0.0), 1) ? TX(4405) : TX(26)); add(t229263, ({ const Value t229262[] = {v_89013}; call(G.money_4132, undefined, t229262, uint32_t(1)); })); });
}
// title 140377
Value w15968(const Call& c) { (void)c;      
return TX(13828);
}
// text 140389
Value w16000(const Call& c) { Globals& G = *now_; (void)c;     Value r_89214 = c[0]; 
return glue({TX(13852), ({ const Value t229634[] = {({ const Value t229635[] = {r_89214}; call(G.he_4194, undefined, t229635, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229634, uint32_t(1)); }), TX(13853)});
}
// dials 142196
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89590 = c[0]; Value c2_89591 = c[1]; 
Value l_89592 = ({ const Value t230950[] = {c2_89591}; call(G.tuneLimits_4317, undefined, t230950, uint32_t(1)); }); Value o_89593 = Value(array());
for (Walk t230951(listed({listed({TX(4230), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4538)}), listed({TX(4501), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4674)})})); t230951.next();) { const Value t230952 = listOf(t230951.now()); Value k_89594 = element(t230952, 0.0); Value list4_89595 = element(t230952, 1.0); Value name_89596 = element(t230952, 2.0);
if (({ Value t230953 = element(element(l_89592, k_89594), 1.0); less(t230953, Value((equal(k_89594, TX(4230)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t230954(list4_89595); t230954.next();) { Value v_89597 = t230954.now();
if (!equal(({ const Value t230958 = ({ Value t230956; t230956 = ({ const Value t230957 = get(c2_89591, NM(150), SITE(148964)); if (t230957.none()) goto L230955; element(t230957, k_89594); }); L230955: t230956; }); !t230958.none() ? t230958 : Value((equal(k_89594, TX(4230)) ? 0.0 : 1.0)); }), v_89597)) {
(void)({ const Value t230959 = o_89593; ({ const Value t230960[] = {({ const Value t230961[] = {glue({name_89596, TX(183), ((equal(k_89594, TX(4230)) && !truthy(v_89597)) ? TX(2984) : add(Value(Jround((num(v_89597) * 100.0))), TX(4424)))}), listed({TX(2552), get(c2_89591, NM(1), SITE(148965)), k_89594, v_89597}), made(SHAPE(636), {(equal(k_89594, TX(4230)) ? (less(v_89597, Value(0.2), 1) ? TX(14082) : (truthy(v_89597) ? TX(14083) : TX(26))) : (less(v_89597, Value(1.1), 1) ? TX(14084) : TX(26)))})}; call(G.ch_4341, undefined, t230961, uint32_t(3)); })}; invoke(t230959, NM(5), SITE(148966), t230960, uint32_t(1)); }); });
}
}
}
}
}
return o_89593;
}
// function 142404
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value x_89734 = c[0]; 
return ({ const Value t231528[] = {glue({TX(14291), ({ const Value t231529[] = {get(x_89734, NM(78), SITE(149619))}; call(G.the_4153, undefined, t231529, uint32_t(1)); })}), listed({TX(2607), get(x_89734, NM(1), SITE(149620))})}; call(G.go_4342, undefined, t231528, uint32_t(2)); });
}
// function 142474
Value w16299(const Call& c) { (void)c;     Value h4_89848 = c[0]; 
return get(h4_89848, NM(223), SITE(150183));
}
// far 142629
Value w16346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89938 = c[0]; 
return Value((Jmax(0.0, ({ Value t232380 = get(({ const Value t232379 = get(self, NM(3283), SITE(150544)); invoke(t232379, NM(3275), SITE(150545), nullptr, uint32_t(0)); }), NM(3140), SITE(150546)); (num(t232380) - num(get(r_89938, NM(127), SITE(150547)))); })) / 1000.0));
}
// function 143413
Value w16420(const Call& c) { (void)c;   const Value c2_90099 = c.fn->held_()[0];  Value p_90100 = c[0]; 
return ({ const Value t232796 = p_90100; ({ const Value t232797[] = {Value(0.0), Value(0.0), Value(function(w16421, "", 1, {c2_90099}, 2)), Value(0.0), Value(0.9)}; invoke(t232796, NM(404), SITE(151082), t232797, uint32_t(5)); }); });
}
// function 143838
Value w16466(const Call& c) { (void)c;     Value c2_90265 = c[0]; 
Value w_90266 = get(get(c2_90265, NM(1459), SITE(151502)), NM(310), SITE(151503));
(void)({ const Value t233242 = get(c2_90265, NM(1459), SITE(151504)); ({ Arr* t233243 = array(3); t233243->push(get(c2_90265, NM(0), SITE(151505))); t233243->push(made(SHAPE(2330), {({ const Value t233244 = get(get(c2_90265, NM(81), SITE(151506)), NM(28), SITE(151507)); truthy(t233244) ? t233244 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_90265, NM(81), SITE(151508)), NM(304), SITE(151509))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t233243, w_90266); const Value t233243r = invoke(t233242, NM(1845), SITE(151510), t233243->a, uint32_t(t233243->n)); keep(t233243); t233243r; }); });
const Value t233245 = listOf(w_90266); Value a2_90267 = element(t233245, 0.0); Value b_90268 = element(t233245, 1.0); Value W6_90269 = element(t233245, 2.0); Value H5_90270 = element(t233245, 3.0); double u_90271 = (Jmod(num(get(c2_90265, NM(93), SITE(151511))), 9.0) / 7.0);
if (truthy(get(get(c2_90265, NM(81), SITE(151512)), NM(3657), SITE(151513)))) {
{
(void)({ const Value t233246 = TX(14584); set(get(c2_90265, NM(0), SITE(151514)), NM(49), t233246, SITE(151515)); t233246; });
(void)({ const Value t233247 = get(c2_90265, NM(0), SITE(151516)); ({ const Value t233248[] = {add(a2_90267, Value(3.0)), add(b_90268, Value(3.0)), Value((num(W6_90269) - 6.0)), Value(17.0)}; invoke(t233247, NM(235), SITE(151517), t233248, uint32_t(4)); }); });
(void)({ const Value t233249 = get(c2_90265, NM(571), SITE(151518)); ({ const Value t233250[] = {add(a2_90267, Value((num(W6_90269) / 2.0))), add(b_90268, Value(15.0)), Value(function(w16467, "", 1, {c2_90265}, 2))}; invoke(t233249, NM(6), SITE(151519), t233250, uint32_t(3)); }); });
}
}
if ((u_90271 < 1.0)) {
{
(void)({ const Value t233251 = TX(14585); set(get(c2_90265, NM(0), SITE(151520)), NM(49), t233251, SITE(151521)); t233251; });
(void)({ const Value t233252 = get(c2_90265, NM(0), SITE(151522)); ({ const Value t233253[] = {({ Value t233254 = add(a2_90267, Value(6.0)); add(t233254, Value(((num(W6_90269) - 12.0) * u_90271))); }), add(b_90268, Value(22.0)), Value(1.4), Value((num(H5_90270) - 36.0))}; invoke(t233252, NM(235), SITE(151523), t233253, uint32_t(4)); }); });
}
}
return undefined;
}
// lathe 144261
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value p_90408 = c[0]; Value t_90409 = c[1]; Value t233489 = c[2]; if (t233489.undef()) t233489 = Value(object()); Value s2_90410 = t233489; 
(void)({ const Value t233490 = p_90408; ({ const Value t233491[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t233490, NM(281), SITE(151767), t233491, uint32_t(3)); }); });
(void)({ const Value t233492 = p_90408; ({ const Value t233493[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t233494 = p_90408; ({ const Value t233495[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(14598)}), listed({Value(1.0), TX(14599)})}; invoke(t233494, NM(192), SITE(151768), t233495, uint32_t(6)); }); })}; invoke(t233492, NM(97), SITE(151769), t233493, uint32_t(5)); }); });
(void)({ const Value t233496 = p_90408; ({ const Value t233497[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(14600)}; invoke(t233496, NM(97), SITE(151770), t233497, uint32_t(5)); }); });
(void)({ const Value t233498 = p_90408; ({ const Value t233499[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(14600)}; invoke(t233498, NM(97), SITE(151771), t233499, uint32_t(5)); }); });
(void)({ const Value t233500 = p_90408; ({ const Value t233501[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4438}; invoke(t233500, NM(80), SITE(151772), t233501, uint32_t(4)); }); });
(void)({ const Value t233502 = p_90408; ({ const Value t233503[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4438}; invoke(t233502, NM(80), SITE(151773), t233503, uint32_t(4)); }); });
(void)({ const Value t233504 = p_90408; ({ const Value t233505[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(14601)}; invoke(t233504, NM(97), SITE(151774), t233505, uint32_t(5)); }); });
(void)({ const Value t233506 = p_90408; ({ const Value t233507[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(14602)}; invoke(t233506, NM(97), SITE(151775), t233507, uint32_t(5)); }); });
for (Walk t233508(listed({Value(0.12), Value(0.9)})); t233508.next();) { Value a2_90414 = t233508.now();
(void)({ const Value t233509 = p_90408; ({ const Value t233510[] = {a2_90414, Value(0.735), Value(0.12), Value(0.07), TX(14603)}; invoke(t233509, NM(97), SITE(151776), t233510, uint32_t(5)); }); });
}
(void)({ const Value t233511 = p_90408; ({ const Value t233512[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(14604)}; invoke(t233511, NM(97), SITE(151777), t233512, uint32_t(5)); }); });
(void)({ const Value t233513 = p_90408; ({ const Value t233514[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(14605), Value(0.008)}; invoke(t233513, NM(156), SITE(151778), t233514, uint32_t(3)); }); });
(void)({ const Value t233515 = p_90408; ({ const Value t233516[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t233517 = p_90408; ({ const Value t233518[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(14606)}), listed({Value(1.0), TX(14607)})}; invoke(t233517, NM(192), SITE(151779), t233518, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t233515, NM(97), SITE(151780), t233516, uint32_t(7)); }); });
(void)({ const Value t233519 = p_90408; ({ const Value t233520[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(14608), Value(1.0), Value(0.02)}; invoke(t233519, NM(97), SITE(151781), t233520, uint32_t(7)); }); });
(void)({ const Value t233521 = p_90408; ({ const Value t233522[] = {TX(14609), Value(0.19), Value(0.99), Value(0.036), TX(13105)}; invoke(t233521, NM(93), SITE(151782), t233522, uint32_t(5)); }); });
(void)({ const Value t233523 = p_90408; ({ const Value t233524[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4425}; invoke(t233523, NM(80), SITE(151783), t233524, uint32_t(4)); }); });
(void)({ const Value t233525 = p_90408; ({ const Value t233526[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4425}; invoke(t233525, NM(80), SITE(151784), t233526, uint32_t(4)); }); });
double w_90411 = (truthy(get(s2_90410, NM(335), SITE(151785))) ? (num(t_90409) * 31.0) : 0.4); double r_90412 = 0.062;
(void)({ const Value t233527 = p_90408; ({ const Value t233528[] = {Value(0.36), Value((0.975 - r_90412)), Value(0.07), Value((2.0 * r_90412)), TX(5704), Value(1.0), Value(0.008)}; invoke(t233527, NM(97), SITE(151786), t233528, uint32_t(7)); }); });
{ double n3_90415 = 0.0;
for (; (n3_90415 < 3.0); (n3_90415 = (n3_90415 + 1.0))) {
{
double y_90416 = (0.975 + ((std::sin((w_90411 + (({ double t233530 = n3_90415; (t233530 * num(G.TAU68_4421)); }) / 3.0))) * r_90412) * 0.72));
if ((std::cos((w_90411 + (({ double t233531 = n3_90415; (t233531 * num(G.TAU68_4421)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t233532 = p_90408; ({ const Value t233533[] = {Value(0.425), Value((y_90416 - 0.012)), Value(0.03), Value(0.024), TX(13006)}; invoke(t233532, NM(97), SITE(151787), t233533, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t233534 = p_90408; ({ const Value t233535[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_90410, NM(335), SITE(151788))) ? TX(3939) : TX(14610)), Value(1.0)}; invoke(t233534, NM(97), SITE(151789), t233535, uint32_t(6)); }); });
if (truthy(get(s2_90410, NM(335), SITE(151790)))) {
(void)({ const Value t233536 = p_90408; ({ const Value t233537[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_90411))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_90411))))})}), TX(3780), Value(0.006)}; invoke(t233536, NM(156), SITE(151791), t233537, uint32_t(3)); }); });
}
double X_90413 = (truthy(get(s2_90410, NM(335), SITE(151792))) ? (0.56 - (0.1 * Jmod((num(t_90409) * 0.16), 1.0))) : 0.62);
(void)({ const Value t233538 = p_90408; ({ const Value t233539[] = {Value((X_90413 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(14611)}; invoke(t233538, NM(97), SITE(151793), t233539, uint32_t(5)); }); });
(void)({ const Value t233540 = p_90408; ({ const Value t233541[] = {Value(X_90413), Value(0.905), Value(0.1), Value(0.07), TX(3690)}; invoke(t233540, NM(97), SITE(151794), t233541, uint32_t(5)); }); });
(void)({ const Value t233542 = p_90408; ({ const Value t233543[] = {listed({listed({Value(X_90413), Value(0.965)}), listed({Value((X_90413 - 0.035)), Value(0.968)})}), TX(3466), Value(0.016)}; invoke(t233542, NM(156), SITE(151795), t233543, uint32_t(3)); }); });
(void)({ const Value t233544 = p_90408; ({ const Value t233545[] = {Value(X_90413), Value(0.77), Value(0.15), Value(0.085), TX(14612)}; invoke(t233544, NM(97), SITE(151796), t233545, uint32_t(5)); }); });
(void)({ const Value t233546 = p_90408; ({ const Value t233547[] = {Value((X_90413 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL8_4442, Value(0.01)}; invoke(t233546, NM(80), SITE(151797), t233547, uint32_t(6)); }); });
(void)({ const Value t233548 = p_90408; ({ const Value t233549[] = {Value((X_90413 + 0.05)), Value(0.81), Value(0.01), G.STEEL8_4442, Value(0.0)}; invoke(t233548, NM(80), SITE(151798), t233549, uint32_t(5)); }); });
(void)({ const Value t233550 = p_90408; ({ const Value t233551[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(14613), Value(1.0), Value(0.02)}; invoke(t233550, NM(97), SITE(151799), t233551, uint32_t(7)); }); });
(void)({ const Value t233552 = p_90408; ({ const Value t233553[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL8_4442}; invoke(t233552, NM(97), SITE(151800), t233553, uint32_t(5)); }); });
(void)({ const Value t233554 = p_90408; ({ const Value t233555[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL8_4442, Value(0.01)}; invoke(t233554, NM(80), SITE(151801), t233555, uint32_t(6)); }); });
(void)({ const Value t233556 = p_90408; ({ const Value t233557[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3690), Value(0.016)}; invoke(t233556, NM(215), SITE(151802), t233557, uint32_t(3)); }); });
(void)({ const Value t233558 = p_90408; ({ const Value t233559[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4439}; invoke(t233558, NM(571), SITE(151803), t233559, uint32_t(2)); }); });
if (truthy(get(s2_90410, NM(335), SITE(151804)))) {
{
(void)({ const Value t233560 = p_90408; ({ const Value t233561[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t233560, NM(280), SITE(151805), t233561, uint32_t(6)); }); });
{ double n3_90417 = 0.0;
for (; (n3_90417 < 4.0); (n3_90417 = (n3_90417 + 1.0))) {
{
Value u_90418 = f45(t_90409, 1.3, n3_90417, Value(4.0), undefined);
(void)({ const Value t233563 = p_90408; ({ const Value t233564[] = {Value(((X_90413 - 0.03) + (num(u_90418) * 0.05))), Value((0.95 - (num(u_90418) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_90417) & i32(1.0))))), Value(n3_90417), Value((n3_90417 + 4.4)), TX(14614), Value(0.005)}; invoke(t233563, NM(146), SITE(151806), t233564, uint32_t(7)); }); });
}
} }
}
}
{ double n3_90419 = 0.0;
for (; (n3_90419 < 7.0); (n3_90419 = (n3_90419 + 1.0))) {
(void)({ const Value t233566 = p_90408; ({ const Value t233567[] = {Value((0.4 + (n3_90419 * 0.045))), Value(0.745), Value(0.013), Value(n3_90419), Value((n3_90419 + 4.0)), TX(14615), Value(0.004)}; invoke(t233566, NM(146), SITE(151807), t233567, uint32_t(7)); }); });
} }
return undefined;
}
// star2 144337
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value p_90433 = c[0]; Value t233621 = c[1]; if (t233621.undef()) t233621 = Value(0.0); Value a2_90434 = t233621; 
double R3_90435 = 0.55;
(void)({ const Value t233622 = p_90433; ({ const Value t233623[] = {Value(0.0), Value(0.0), Value(0.3), TX(205)}; invoke(t233622, NM(80), SITE(151829), t233623, uint32_t(4)); }); });
{ double n3_90436 = 0.0;
for (; (n3_90436 < 9.0); (n3_90436 = (n3_90436 + 1.0))) {
(void)({ const Value t233625 = p_90433; ({ const Value t233626[] = {Value(0.0), Value(0.0), Value(function(w16569, "", 1, {Value(R3_90435)}, 2)), add(Value((({ double t233627 = n3_90436; (t233627 * num(G.TAU68_4421)); }) / 9.0)), a2_90434)}; invoke(t233625, NM(404), SITE(151830), t233626, uint32_t(4)); }); });
} }
(void)({ const Value t233628 = p_90433; ({ const Value t233629[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t233630 = p_90433; ({ const Value t233631[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(13010)}), listed({Value(0.5), TX(5704)}), listed({Value(1.0), TX(2410)})}; invoke(t233630, NM(192), SITE(151831), t233631, uint32_t(7)); }); })}; invoke(t233628, NM(80), SITE(151832), t233629, uint32_t(4)); }); });
{ double n3_90440 = 0.0;
for (; (n3_90440 < 9.0); (n3_90440 = (n3_90440 + 1.0))) {
(void)({ const Value t233633 = p_90433; ({ const Value t233634[] = {Value((std::cos((({ double t233635 = n3_90440; (t233635 * num(G.TAU68_4421)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t233636 = n3_90440; (t233636 * num(G.TAU68_4421)); }) / 9.0)) * 0.16)), Value(0.011), TX(13015), Value(0.0)}; invoke(t233633, NM(80), SITE(151833), t233634, uint32_t(5)); }); });
} }
(void)({ const Value t233637 = p_90433; ({ const Value t233638[] = {Value(0.0), Value(0.0), Value(0.09), TX(2394)}; invoke(t233637, NM(80), SITE(151834), t233638, uint32_t(4)); }); });
(void)({ const Value t233639 = p_90433; ({ const Value t233640[] = {Value(0.0), Value(0.0), Value(0.035), TX(13006)}; invoke(t233639, NM(80), SITE(151835), t233640, uint32_t(4)); }); });
return undefined;
}
// function 145161
Value w16677(const Call& c) { Globals& G = *now_; (void)c;   const double u_90745 = num(c.fn->held_()[0]);  Value p2_90747 = c[0]; 
(void)({ const Value t234391 = p2_90747; ({ const Value t234392[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_90745))}), listed({Value(0.02), Value((0.42 * u_90745))})}), TX(14705), Value(0.0)}; invoke(t234391, NM(571), SITE(152384), t234392, uint32_t(3)); }); });
(void)({ const Value t234393 = p2_90747; ({ const Value t234394[] = {Value(0.1), Value((0.12 * u_90745)), Value(function(w16678, "", 1, {Value(u_90745)}, 2))}; invoke(t234393, NM(404), SITE(152385), t234394, uint32_t(3)); }); });
(void)({ const Value t234395 = p2_90747; ({ const Value t234396[] = {glue({TX(14724), Value((0.3 * u_90745)), TX(14725), Value((0.44 * u_90745)), TX(3399), Value((0.42 * u_90745)), TX(14726), Value((0.2 * u_90745)), TX(14727)}), G.SHEET2_4440}; invoke(t234395, NM(755), SITE(152386), t234396, uint32_t(2)); }); });
return undefined;
}
// function 145170
Value w16679(const Call& c) { (void)c;     Value q2_90750 = c[0]; 
return Value(!equal(get(q2_90750, NM(1789), SITE(152389)), Value(0.0)));
}
// has 145272
Value w16725(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4528;
}
// things 145281
Value w16734(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4550;
}
// function 145781
Value w16785(const Call& c) { (void)c;   const Value r_90904 = c.fn->held_()[0]; const Value c2_90898 = c.fn->held_()[1]; Box* n3_90902 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90907 = c[0]; 
return ({ const Value t234833 = p_90907; ({ const Value t234834[] = {Value(0.0), Value(0.0), Value(function(w16786, "", 1, {r_90904}, 2)), ({ double t234837 = ({ Value t234836 = get(c2_90898, NM(93), SITE(152764)); (num(t234836) * (1.4 + (1.2 * num(({ const Value t234835[] = {Value(3.0)}; call(r_90904, undefined, t234835, uint32_t(1)); }))))); }); add(Value(t234837), n3_90902->v); })}; invoke(t234833, NM(404), SITE(152765), t234834, uint32_t(4)); }); });
}
// function 145834
Value w16799(const Call& c) { (void)c;     Value t_90935 = c[0]; 
return get(t_90935, NM(18), SITE(152816));
}
// cheese 146899
Value w16941(const Call& c) { (void)c;     Value p_91262 = c[0]; Value t235909 = c[1]; if (t235909.undef()) t235909 = Value(0.3); Value r_91263 = t235909; Value cut3_91264 = c[2]; 
(void)({ const Value t235910 = p_91262; ({ const Value t235911[] = {Value(0.0), Value(0.0), r_91263, TX(14892)}; invoke(t235910, NM(80), SITE(153503), t235911, uint32_t(4)); }); });
(void)({ const Value t235912 = p_91262; ({ const Value t235913[] = {Value(0.0), Value(0.0), Value((num(r_91263) * 0.9)), TX(4167), Value(0.0)}; invoke(t235912, NM(80), SITE(153504), t235913, uint32_t(5)); }); });
(void)({ const Value t235914 = p_91262; ({ const Value t235915[] = {TX(14893), Value(0.0), Value(((-num(r_91263)) * 0.16)), Value((num(r_91263) * 0.34)), TX(14894), TX(34), Value(600.0)}; invoke(t235914, NM(93), SITE(153505), t235915, uint32_t(7)); }); });
(void)({ const Value t235916 = p_91262; ({ const Value t235917[] = {Value(0.0), Value(0.0), Value((num(r_91263) * 0.72)), Value(0.2), Value(5.9), TX(14895), Value(0.008)}; invoke(t235916, NM(146), SITE(153506), t235917, uint32_t(7)); }); });
if (truthy(cut3_91264)) {
(void)({ const Value t235918 = p_91262; ({ const Value t235919[] = {Value((-num(r_91263))), Value((-num(r_91263))), Value((num(r_91263) * 2.0)), r_91263, TX(2247), Value(0.0)}; invoke(t235918, NM(97), SITE(153507), t235919, uint32_t(6)); }); });
}
return undefined;
}
// tyres 147172
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value p_91389 = c[0]; Value x02_91390 = c[1]; Value n3_91391 = c[2]; Value hit2_91392 = c[3]; Value near11_91393 = c[4]; 
{ double q2_91394 = 0.0;
for (; less(Value(q2_91394), n3_91391, 0); (q2_91394 = (q2_91394 + 1.0))) {
{
double x_91395 = ({ double t236343 = (num(x02_91390) - (0.58 * q2_91394)); (t236343 - (num((truthy(q2_91394) ? Value(0.0) : hit2_91392)) * 0.8)); });
{ double e_91396 = 0.0;
for (; (e_91396 < 4.0); (e_91396 = (e_91396 + 1.0))) {
{
double y_91397 = (e_91396 * 0.215); double j_91398 = ((q2_91394 == 0.0) ? ({ double t236345 = (num(hit2_91392) * 0.12); (t236345 * std::sin((e_91396 * 2.4))); }) : 0.0);
(void)({ const Value t236346 = p_91389; ({ const Value t236347[] = {Value(((x_91395 - 0.57) + j_91398)), Value(y_91397), Value(0.56), Value(0.21), TX(2477), G.INK14_4563, Value(0.08)}; invoke(t236346, NM(97), SITE(153758), t236347, uint32_t(7)); }); });
(void)({ const Value t236348 = p_91389; ({ const Value t236349[] = {Value(((x_91395 - 0.57) + j_91398)), Value((y_91397 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t236350 = q2_91394; (t236350 + e_91396); })) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236348, NM(97), SITE(153759), t236349, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t236351 = p_91389; ({ const Value t236352[] = {Value((num(x02_91390) - (0.58 * num(n3_91391)))), Value(0.24), Value(({ double t236353 = ((0.58 * num(n3_91391)) - 0.02); (t236353 - (num(hit2_91392) * 0.5)); })), Value(0.05), TX(3832), Value(0.0)}; invoke(t236351, NM(97), SITE(153760), t236352, uint32_t(6)); }); });
return undefined;
}
// what 147272
Value w16993(const Call& c) { (void)c;     Value p2_91452 = c[0]; 
return f4935(p2_91452, Value(object()));
}
// wrecked 147697
Value w17056(const Call& c) { Globals& G = *now_; (void)c;     Value d_91605 = c[0]; Value G14_91606 = c[1]; 
return (equal(get(d_91605, NM(107), SITE(154007)), TX(4091)) ? made(SHAPE(880), {Value(1.0)}) : ({ const Value t236806[] = {d_91605}; call(G.lying4_4587, undefined, t236806, uint32_t(1)); }));
}
// clutch 148492
Value w17090(const Call& c) { (void)c;     Value c2_91710 = c[0]; 
return f5179(c2_91710, TX(2548));
}
// function 149192
Value w17224(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149198
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value r_92044 = c[0]; 
return listed({r_92044, ({ const Value t237720 = get(element(G.OWN9_4603, r_92044), NM(3695), SITE(154742)); truthy(t237720) ? t237720 : Value(array()); })});
}
// stop 149488
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238020 = null; set(self, NM(1607), t238020, SITE(155007)); t238020; });
for (Walk t238021(({ Arr* t238022 = array(1); spread(t238022, ({ const Value t238023 = get(self, NM(171), SITE(155008)); invoke(t238023, NM(415), SITE(155009), nullptr, uint32_t(0)); })); Value{t238022}; })); t238021.next();) { Value w_92137 = t238021.now();
(void)({ const Value t238024 = self; ({ const Value t238025[] = {w_92137}; invoke(t238024, NM(2242), SITE(155010), t238025, uint32_t(1)); }); });
}
return undefined;
}
// function 149654
Value w17270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92152 = c.fn->held_()[0];  Value e_92153 = c[0]; 
(void)({ const Value t238092 = get(self, NM(1690), SITE(155083)); ({ const Value t238093[] = {id_92152}; invoke(t238092, NM(471), SITE(155084), t238093, uint32_t(1)); }); });
(void)({ const Value t238095 = add(({ const Value t238094 = global(NM(486), SITE(155085)); invoke(t238094, NM(907), SITE(155086), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t238095, SITE(155087)); t238095; });
(void)({ const Value t238096 = global(NM(2151), SITE(155088)); ({ const Value t238097[] = {TX(15069), e_92153}; invoke(t238096, NM(58), SITE(155089), t238097, uint32_t(2)); }); });
return undefined;
}
// function 150377
Value w17384(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92497 = c[0]; 
return f4676(p2_92497, G14_92437, Value(up6_92445), Value(true));
}
// function 150874
Value w17478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92756 = c[0]; 
(void)({ const Value t240174 = p2_92756; ({ const Value t240175[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4028), G.INK15_4707, Value(0.02)}; invoke(t240174, NM(97), SITE(157122), t240175, uint32_t(7)); }); });
(void)({ const Value t240176 = p2_92756; ({ const Value t240177[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15150), G.INK15_4707, Value(0.01)}; invoke(t240176, NM(97), SITE(157123), t240177, uint32_t(7)); }); });
return undefined;
}
// function 150909
Value w17489(const Call& c) { (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p3_92788 = c[0]; 
(void)({ const Value t240228 = p3_92788; ({ const Value t240229[] = {TX(15155), TX(3884)}; invoke(t240228, NM(755), SITE(157167), t240229, uint32_t(2)); }); });
(void)({ const Value t240230 = p3_92788; ({ const Value t240231[] = {TX(15156), TX(2398)}; invoke(t240230, NM(755), SITE(157168), t240231, uint32_t(2)); }); });
(void)({ const Value t240232 = p3_92788; ({ const Value t240233[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(197), Value(0.02)}; invoke(t240232, NM(156), SITE(157169), t240233, uint32_t(3)); }); });
if ((less(t_92766, kick_92767, 1) && less(t_92766, add(kick_92767, Value(3.4)), 0))) {
{ double n3_92789 = 0.0;
for (; (n3_92789 < 3.0); (n3_92789 = (n3_92789 + 1.0))) {
(void)({ const Value t240235 = p3_92788; ({ const Value t240236[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_92789 * 0.07))), Value(0.2), Value(1.5), glue({TX(15157), Value((0.8 - (n3_92789 * 0.2))), TX(74)}), Value(0.018)}; invoke(t240235, NM(146), SITE(157170), t240236, uint32_t(7)); }); });
} }
}
return undefined;
}
// tractor 151532
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value p_93036 = c[0]; Value t240774 = c[1]; if (t240774.undef()) t240774 = Value(object()); Value o_93037 = t240774; 
Value red_93038 = ({ const Value t240775 = get(o_93037, NM(1067), SITE(157579)); truthy(t240775) ? t240775 : TX(15207); }); Value cream_93039 = TX(15208);
(void)({ const Value t240776 = p_93036; ({ const Value t240777[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5198)}; invoke(t240776, NM(571), SITE(157580), t240777, uint32_t(2)); }); });
(void)({ const Value t240778 = p_93036; ({ const Value t240779[] = {TX(15209), red_93038}; invoke(t240778, NM(755), SITE(157581), t240779, uint32_t(2)); }); });
(void)({ const Value t240780 = p_93036; ({ const Value t240781[] = {TX(15210), TX(4243)}; invoke(t240780, NM(755), SITE(157582), t240781, uint32_t(2)); }); });
for (Walk t240782(listed({Value(0.86), Value(0.97), Value(1.08)})); t240782.next();) { Value y_93046 = t240782.now();
(void)({ const Value t240783 = p_93036; ({ const Value t240784[] = {listed({listed({Value(1.1), y_93046}), listed({Value(2.05), y_93046})}), TX(15211), Value(0.03)}; invoke(t240783, NM(156), SITE(157583), t240784, uint32_t(3)); }); });
}
(void)({ const Value t240785 = p_93036; ({ const Value t240786[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5198), Value(0.07)}; invoke(t240785, NM(215), SITE(157584), t240786, uint32_t(3)); }); });
(void)({ const Value t240787 = p_93036; ({ const Value t240788[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4243), Value(0.04)}; invoke(t240787, NM(215), SITE(157585), t240788, uint32_t(3)); }); });
(void)({ const Value t240789 = p_93036; ({ const Value t240790[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4758, Value(0.05)}; invoke(t240789, NM(156), SITE(157586), t240790, uint32_t(3)); }); });
(void)({ const Value t240791 = p_93036; ({ const Value t240792[] = {TX(15212), TX(4243)}; invoke(t240791, NM(755), SITE(157587), t240792, uint32_t(2)); }); });
(void)({ const Value t240793 = p_93036; ({ const Value t240794[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4243), Value(0.06)}; invoke(t240793, NM(156), SITE(157588), t240794, uint32_t(3)); }); });
(void)f17589(0.0, 0.72, 16.0, p_93036, cream_93039, red_93038, o_93037);
(void)f17589(2.05, 0.4, 12.0, p_93036, cream_93039, red_93038, o_93037);
(void)({ const Value t240795 = p_93036; ({ const Value t240796[] = {TX(15213), red_93038}; invoke(t240795, NM(755), SITE(157589), t240796, uint32_t(2)); }); });
(void)({ const Value t240797 = p_93036; ({ const Value t240798[] = {Value(2.5), Value(1.2), Value(0.09), TX(15214)}; invoke(t240797, NM(80), SITE(157590), t240798, uint32_t(4)); }); });
return undefined;
}
// function 151991
Value w17649(const Call& c) { Globals& G = *now_; (void)c;   const double g_93336 = num(c.fn->held_()[0]); const Value q2_93333 = c.fn->held_()[1];  Value p2_93337 = c[0]; 
(void)({ const Value t241482 = p2_93337; ({ const Value t241483[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2251), Value(double(i32((236.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_93336)) | i32(0.0))), TX(74)}), G.INK17_4758, Value(0.012)}; invoke(t241482, NM(571), SITE(157931), t241483, uint32_t(4)); }); });
(void)({ const Value t241484 = p2_93337; ({ const Value t241485[] = {get(q2_93333, NM(452), SITE(157932)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2251), Value(double(i32((90.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_93336)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_93336)) | i32(0.0))), TX(74)})}; invoke(t241484, NM(93), SITE(157933), t241485, uint32_t(5)); }); });
return undefined;
}
// function 152165
Value w17667(const Call& c) { (void)c;     Value p2_93417 = c[0]; 
return ({ const Value t241776 = p2_93417; ({ const Value t241777[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t241776, NM(280), SITE(158122), t241777, uint32_t(6)); }); });
}
// function 152322
Value w17690(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93469 = c[0]; 
return Value(({ Value t241957 = element(q2_93469, 0.0); less(t241957, get(self, NM(93), SITE(158265)), 3); }));
}
// leave 152374
Value w17695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241989 = self; invoke(t241989, NM(1971), SITE(158308), nullptr, uint32_t(0)); });
(void)({ Value t241991; t241991 = ({ const Value t241992 = self; const Value t241993 = get(t241992, NM(69), SITE(158309)); if (t241993.none()) goto L241990; call(t241993, t241992, nullptr, uint32_t(0)); }); L241990: t241991; });
(void)({ const Value t241994 = null; set(self, NM(69), t241994, SITE(158310)); t241994; });
(void)({ const Value t241995 = null; set(self, NM(171), t241995, SITE(158311)); t241995; });
(void)({ const Value t241996 = Value(object()); set(self, NM(3740), t241996, SITE(158312)); t241996; });
return undefined;
}
// function 152764
Value w17724(const Call& c) { (void)c;   const Value q2_93641 = c.fn->held_()[0]; const Value c2_93644 = c.fn->held_()[1];  Value p2_93666 = c[0]; 
return ({ const Value t242642 = q2_93641; ({ const Value t242643[] = {p2_93666, c2_93644}; invoke(t242642, NM(454), SITE(158988), t242643, uint32_t(2)); }); });
}
// P14 153089
Value w17783(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_93958 = c[0]; 
return ({ const Value t243189 = self; ({ Arr* t243190 = array(2); t243190->push(Value(2.0)); spread(t243190, v_93958); const Value t243190r = invoke(t243189, NM(794), SITE(159335), t243190->a, uint32_t(t243190->n)); keep(t243190); t243190r; }); });
}
// function 153539
Value w17848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H5_94146 = num(c.fn->held_()[0]); const double W6_94145 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p5_94153 = c[0]; 
(void)({ const Value t243742 = p5_94153; ({ const Value t243743[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), TX(15579), G.INK19_4839, Value(0.002)}; invoke(t243742, NM(586), SITE(159759), t243743, uint32_t(7)); }); });
double n3_94154 = Jmin(20.0, std::ceil((num(get(q2_94137, NM(1379), SITE(159760))) / 250.0)));
if (less(tip2_94144, Value(0.5), 0)) {
{
(void)({ const Value t243744 = get(p5_94153, NM(0), SITE(159761)); invoke(t243744, NM(54), SITE(159762), nullptr, uint32_t(0)); });
(void)({ const Value t243745 = get(p5_94153, NM(0), SITE(159763)); invoke(t243745, NM(132), SITE(159764), nullptr, uint32_t(0)); });
(void)({ const Value t243746 = get(p5_94153, NM(0), SITE(159765)); ({ const Value t243747[] = {Value((-0.2)), Value((H5_94146 - 0.004)), Value(0.4), Value(0.4)}; invoke(t243746, NM(227), SITE(159766), t243747, uint32_t(4)); }); });
(void)({ const Value t243748 = get(p5_94153, NM(0), SITE(159767)); ({ const Value t243749[] = {Value(0.0), Value(H5_94146), Value((W6_94145 - 0.003)), Value((r_94147 - 0.002)), Value(0.0), Value(0.0), G.TAU80_4838}; invoke(t243748, NM(133), SITE(159768), t243749, uint32_t(7)); }); });
(void)({ const Value t243750 = get(p5_94153, NM(0), SITE(159769)); invoke(t243750, NM(254), SITE(159770), nullptr, uint32_t(0)); });
{ Box* i_94156 = box(Value(0.0));
for (bool t243751 = false;; t243751 = true) { if (t243751) { i_94156 = box(i_94156->v); (i_94156->v = Value((num(i_94156->v) + 1.0)));
 } if (!less(i_94156->v, Value(n3_94154), 0)) break;
(void)({ const Value t243752 = p5_94153; ({ const Value t243753[] = {Value(((num(({ const Value t243754[] = {Value(11.0), i_94156->v}; call(G.hash_29, undefined, t243754, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t243756 = ((H5_94146 + 0.016) + (0.03 * num(({ const Value t243755[] = {Value(12.0), i_94156->v}; call(G.hash_29, undefined, t243755, uint32_t(2)); })))); (t243756 + (0.0016 * num(i_94156->v))); })), Value(function(w17849, "", 1, {Value(reinterpret_cast<uint64_t>(i_94156), 0), self}, 2)), Value(((num(({ const Value t243757[] = {Value(13.0), i_94156->v}; call(G.hash_29, undefined, t243757, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t243752, NM(404), SITE(159771), t243753, uint32_t(4)); }); });
} }
if (truthy(arm3_94138)) {
(void)({ const Value t243758 = self; ({ const Value t243759[] = {p5_94153, arm3_94138, Value((-G.TIN5_4848))}; invoke(t243758, NM(1416), SITE(159772), t243759, uint32_t(3)); }); });
}
(void)({ const Value t243760 = get(p5_94153, NM(0), SITE(159773)); invoke(t243760, NM(61), SITE(159774), nullptr, uint32_t(0)); });
}
}
Value g_94155 = ({ const Value t243761 = p5_94153; ({ const Value t243762[] = {Value((-W6_94145)), Value(0.0), Value(W6_94145), Value(0.0), listed({Value(0.0), TX(15580)}), listed({Value(0.28), TX(15581)}), listed({Value(0.5), TX(15582)}), listed({Value(1.0), TX(15583)})}; invoke(t243761, NM(192), SITE(159775), t243762, uint32_t(8)); }); });
(void)({ const Value t243763 = get(p5_94153, NM(0), SITE(159776)); invoke(t243763, NM(132), SITE(159777), nullptr, uint32_t(0)); });
(void)({ const Value t243764 = get(p5_94153, NM(0), SITE(159778)); ({ const Value t243765[] = {Value((-W6_94145)), Value(H5_94146)}; invoke(t243764, NM(139), SITE(159779), t243765, uint32_t(2)); }); });
(void)({ const Value t243766 = get(p5_94153, NM(0), SITE(159780)); ({ const Value t243767[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t243766, NM(133), SITE(159781), t243767, uint32_t(8)); }); });
(void)({ const Value t243768 = get(p5_94153, NM(0), SITE(159782)); ({ const Value t243769[] = {Value(W6_94145), Value(0.008)}; invoke(t243768, NM(138), SITE(159783), t243769, uint32_t(2)); }); });
(void)({ const Value t243770 = get(p5_94153, NM(0), SITE(159784)); ({ const Value t243771[] = {Value(0.0), Value(0.008), Value(W6_94145), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t243770, NM(133), SITE(159785), t243771, uint32_t(8)); }); });
(void)({ const Value t243772 = get(p5_94153, NM(0), SITE(159786)); invoke(t243772, NM(137), SITE(159787), nullptr, uint32_t(0)); });
(void)({ const Value t243773 = g_94155; set(get(p5_94153, NM(0), SITE(159788)), NM(49), t243773, SITE(159789)); t243773; });
(void)({ const Value t243774 = get(p5_94153, NM(0), SITE(159790)); invoke(t243774, NM(134), SITE(159791), nullptr, uint32_t(0)); });
(void)({ const Value t243775 = p5_94153; ({ const Value t243776[] = {Value(1.0), Value(0.002)}; invoke(t243775, NM(196), SITE(159792), t243776, uint32_t(2)); }); });
for (Walk t243777(listed({Value(0.016), Value((H5_94146 - 0.02))})); t243777.next();) { Value y_94158 = t243777.now();
(void)({ const Value t243778 = p5_94153; ({ const Value t243779[] = {listed({listed({Value(((-W6_94145) + 0.002)), y_94158}), listed({Value(((-W6_94145) * 0.5)), Value((num(y_94158) - 0.008))}), listed({Value(0.0), Value((num(y_94158) - 0.011))}), listed({Value((W6_94145 * 0.5)), Value((num(y_94158) - 0.008))}), listed({Value((W6_94145 - 0.002)), y_94158})}), TX(3561), Value(0.0032)}; invoke(t243778, NM(156), SITE(159793), t243779, uint32_t(3)); }); });
}
(void)({ const Value t243780 = p5_94153; ({ const Value t243781[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3708), G.INK19_4839, Value(0.0013)}; invoke(t243780, NM(571), SITE(159794), t243781, uint32_t(4)); }); });
(void)({ const Value t243782[] = {p5_94153, TX(3797), Value((-0.05)), Value(0.048), Value(0.0162), TX(15495), Value(0.0024)}; call(G.hand3_4834, undefined, t243782, uint32_t(7)); });
(void)({ const Value t243783 = get(p5_94153, NM(0), SITE(159795)); invoke(t243783, NM(132), SITE(159796), nullptr, uint32_t(0)); });
(void)({ const Value t243784 = get(p5_94153, NM(0), SITE(159797)); ({ const Value t243785[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), Value(0.0), Value(M_PI), G.TAU80_4838, Value(false)}; invoke(t243784, NM(133), SITE(159798), t243785, uint32_t(8)); }); });
(void)({ const Value t243786 = TX(15584); set(get(p5_94153, NM(0), SITE(159799)), NM(131), t243786, SITE(159800)); t243786; });
(void)({ const double t243787 = 0.003; set(get(p5_94153, NM(0), SITE(159801)), NM(135), Value(t243787), SITE(159802)); t243787; });
(void)({ const Value t243788 = get(p5_94153, NM(0), SITE(159803)); invoke(t243788, NM(136), SITE(159804), nullptr, uint32_t(0)); });
if (less(tip2_94144, Value(0.5), 3)) {
{
(void)({ const Value t243789 = p5_94153; ({ const Value t243790[] = {Value(0.0), Value(H5_94146), Value(W6_94145), Value(r_94147), TX(15585), G.INK19_4839, Value(0.002)}; invoke(t243789, NM(586), SITE(159805), t243790, uint32_t(7)); }); });
(void)({ const Value t243791 = p5_94153; ({ const Value t243792[] = {Value(0.0), Value(H5_94146), Value((W6_94145 * 0.99)), Value(0.0), Value(0.0), G.INK19_4839, Value(0.001)}; invoke(t243791, NM(146), SITE(159806), t243792, uint32_t(7)); }); });
}
}
return undefined;
}
// trailer 154170
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94558 = c[0]; 
bool big3_94559 = less(({ const Value t244648[] = {get(q2_94558, NM(3004), SITE(160275))}; call(G.long2_4898, undefined, t244648, uint32_t(1)); }), Value(7.0), 1); double T4_94560 = (big3_94559 ? 1.1 : 3.3); double V3_94561 = (big3_94559 ? 3.5 : 6.95); double C3_94562 = (big3_94559 ? 0.0 : 1.0);
return made(SHAPE(2484), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_94559 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6438), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6266), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1616), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6266), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w17928, "back", 3, {}, 2)), Value(function(w17929, "live", 2, {Value(T4_94560), Value(C3_94562), q2_94558, Value(big3_94559), Value(V3_94561)}, 2)), Value(function(w17932, "over", 2, {Value(V3_94561)}, 2))});
}
// live 154586
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_94718 = c.fn->held_()[0];  Value p_94726 = c[0]; Value t_94727 = c[1]; 
double a2_94728 = 4.9; double l_94729 = ((a2_94728 - (num(({ const Value t245112[] = {get(q2_94718, NM(3004), SITE(160460))}; call(G.long2_4898, undefined, t245112, uint32_t(1)); })) / 2.0)) - 0.25); double up6_94730 = (num(({ const Value t245113[] = {t_94727, Value(4.6), Value(5.4)}; call(G.st3_4843, undefined, t245113, uint32_t(3)); })) * 0.75); Value c2_94731 = ({ const Value t245114[] = {self, get(q2_94718, NM(3004), SITE(160461)), get(p_94726, NM(107), SITE(160462))}; call(G.sheeted_4919, undefined, t245114, uint32_t(3)); });
(void)({ const Value t245115 = p_94726; ({ const Value t245116[] = {Value(a2_94728), Value((num(({ const Value t245117[] = {get(q2_94718, NM(3004), SITE(160463))}; call(G.long2_4898, undefined, t245117, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t245115, NM(281), SITE(160464), t245116, uint32_t(4)); }); });
if (truthy(up6_94730)) {
(void)({ const Value t245118[] = {p_94726, get(q2_94718, NM(3004), SITE(160465)), Value(a2_94728), Value(1.0)}; call(G.auto_4900, undefined, t245118, uint32_t(4)); });
}
double lift6_94732 = ((l_94729 + 0.1) + (0.9 * up6_94730));
if (truthy(up6_94730)) {
{
(void)({ const Value t245119 = get(p_94726, NM(0), SITE(160466)); invoke(t245119, NM(54), SITE(160467), nullptr, uint32_t(0)); });
(void)({ const Value t245120 = get(p_94726, NM(0), SITE(160468)); invoke(t245120, NM(132), SITE(160469), nullptr, uint32_t(0)); });
(void)({ const Value t245121 = get(p_94726, NM(0), SITE(160470)); ({ const Value t245122[] = {Value((lift6_94732 + (0.3 * up6_94730))), Value((-0.3))}; invoke(t245121, NM(139), SITE(160471), t245122, uint32_t(2)); }); });
(void)({ const Value t245123 = get(p_94726, NM(0), SITE(160472)); ({ const Value t245124[] = {Value((lift6_94732 + (0.75 * up6_94730))), Value(0.55)}; invoke(t245123, NM(138), SITE(160473), t245124, uint32_t(2)); }); });
(void)({ const Value t245125 = get(p_94726, NM(0), SITE(160474)); ({ const Value t245126[] = {Value((l_94729 + 0.2)), Value(1.05)}; invoke(t245125, NM(138), SITE(160475), t245126, uint32_t(2)); }); });
(void)({ const Value t245127 = get(p_94726, NM(0), SITE(160476)); ({ const Value t245128[] = {Value((l_94729 - 0.4)), Value(2.6)}; invoke(t245127, NM(138), SITE(160477), t245128, uint32_t(2)); }); });
(void)({ const Value t245129 = get(p_94726, NM(0), SITE(160478)); ({ const Value t245130[] = {Value(11.0), Value(2.6)}; invoke(t245129, NM(138), SITE(160479), t245130, uint32_t(2)); }); });
(void)({ const Value t245131 = get(p_94726, NM(0), SITE(160480)); ({ const Value t245132[] = {Value(11.0), Value((-0.3))}; invoke(t245131, NM(138), SITE(160481), t245132, uint32_t(2)); }); });
(void)({ const Value t245133 = get(p_94726, NM(0), SITE(160482)); invoke(t245133, NM(137), SITE(160483), nullptr, uint32_t(0)); });
(void)({ const Value t245134 = get(p_94726, NM(0), SITE(160484)); invoke(t245134, NM(254), SITE(160485), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245135[] = {p_94726, Value(a2_94728), Value(0.0), Value(function(w17993, "", 2, {c2_94731}, 2))}; call(G.px2_4769, undefined, t245135, uint32_t(4)); });
if (truthy(up6_94730)) {
{
(void)({ const Value t245136 = get(p_94726, NM(0), SITE(160486)); invoke(t245136, NM(61), SITE(160487), nullptr, uint32_t(0)); });
(void)({ const Value t245137 = p_94726; ({ const Value t245138[] = {listed({listed({Value((lift6_94732 + (0.3 * up6_94730))), Value((-0.02))}), listed({Value((lift6_94732 + (0.75 * up6_94730))), Value(0.55)}), listed({Value((l_94729 + 0.25)), Value(1.05)}), listed({Value((l_94729 + 0.12)), Value(0.92)}), listed({Value((l_94729 + 0.3)), Value(0.62)})}), TX(15740), G.INK21_4886}; invoke(t245137, NM(571), SITE(160488), t245138, uint32_t(3)); }); });
}
}
double f3_94733 = ({ double t245140 = (0.05 * num(({ const Value t245139[] = {Value((num(t_94727) * 3.1))}; call(G.sin9_4891, undefined, t245139, uint32_t(1)); }))); (t245140 * (less(t_94727, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t245141 = p_94726; ({ const Value t245142[] = {listed({listed({Value(((a2_94728 + (num(({ const Value t245143[] = {get(q2_94718, NM(3004), SITE(160489))}; call(G.long2_4898, undefined, t245143, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_94728 + (num(({ const Value t245144[] = {get(q2_94718, NM(3004), SITE(160490))}; call(G.long2_4898, undefined, t245144, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_94728 + (num(({ const Value t245145[] = {get(q2_94718, NM(3004), SITE(160491))}; call(G.long2_4898, undefined, t245145, uint32_t(1)); })) / 2.0)) + 0.42) + f3_94733)), Value((0.14 + f3_94733))}), listed({Value(((a2_94728 + (num(({ const Value t245146[] = {get(q2_94718, NM(3004), SITE(160492))}; call(G.long2_4898, undefined, t245146, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15741), G.INK21_4886}; invoke(t245141, NM(571), SITE(160493), t245142, uint32_t(3)); }); });
(void)({ const Value t245147[] = {p_94726, t_94727, TX(3060), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_94729 - 0.32))}), listed({Value(9.0), Value((l_94729 - 0.32))})}), (less(t_94727, Value(4.4), 0) ? made(SHAPE(532), {TX(47)}) : made(SHAPE(793), {made(SHAPE(1244), {listed({({ const Value t245148[] = {Value(0.2), Value(0.5), Value((up6_94730 / 0.75))}; call(G.mix37_4888, undefined, t245148, uint32_t(3)); }), ({ const Value t245149[] = {Value((-0.5)), Value((-0.36)), Value((up6_94730 / 0.75))}; call(G.mix37_4888, undefined, t245149, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_4897, undefined, t245147, uint32_t(5)); });
return undefined;
}
// function 155413
Value w18143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_95090 = c[0]; 
(void)({ const Value t246204 = ({ const Value t246202 = self; ({ const Value t246203[] = {id_95090}; invoke(t246202, NM(3367), SITE(161008), t246203, uint32_t(1)); }); }); set(self, NM(81), t246204, SITE(161009)); t246204; });
(void)({ const Value t246205 = self; invoke(t246205, NM(54), SITE(161010), nullptr, uint32_t(0)); });
(void)({ const Value t246206 = self; ({ const Value t246207[] = {TX(2713)}; invoke(t246206, NM(3758), SITE(161011), t246207, uint32_t(1)); }); });
return undefined;
}
// function 155852
Value w18237(const Call& c) { (void)c;     Value g_95278 = c[0]; 
return Value(!truthy(get(g_95278, NM(1921), SITE(161975))));
}
// function 155963
Value w18295(const Call& c) { (void)c;     Value f3_95405 = c[0]; 
return Value(!equal(element(f3_95405, 0.0), TX(3361)));
}
// tuneOf 156074
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value i_95432 = c[0]; 
Value f3_95433 = ({ const Value t247516[] = {element(G.cars5_4944, i_95432)}; call(G.freshTune_4969, undefined, t247516, uint32_t(1)); });
if (truthy(get(G.S36_4966, NM(2158), SITE(162419)))) {
return (equal(i_95432, get(G.S36_4966, NM(78), SITE(162421))) ? ({ const Value t247517 = G.runs3_5135; ({ const Value t247518[] = {f3_95433}; invoke(t247517, NM(1983), SITE(162420), t247518, uint32_t(1)); }); }) : f3_95433);
}
Value t_95434 = ({ Obj* t247519 = object(2); copyInto(t247519, f3_95433); copyInto(t247519, (truthy(get(get(G.S36_4966, NM(2184), SITE(162426)), NM(1983), SITE(162427))) ? ({ const Value t247520 = G.store4_3934; ({ const Value t247521[] = {add(TX(13431), i_95432), Value(object())}; invoke(t247520, NM(147), SITE(162422), t247521, uint32_t(2)); }); }) : made(SHAPE(2199), {({ const Value t247527 = ({ Value t247523; t247523 = ({ const Value t247526 = ({ const Value t247524 = G.store4_3934; ({ const Value t247525[] = {add(TX(13431), i_95432), Value(object())}; invoke(t247524, NM(147), SITE(162423), t247525, uint32_t(2)); }); }); if (t247526.none()) goto L247522; get(t247526, NM(414), SITE(162424)); }); L247522: t247523; }); !t247527.none() ? t247527 : get(f3_95433, NM(414), SITE(162425)); })}))); Value{t247519}; });
if (!truthy(get(get(G.S36_4966, NM(2184), SITE(162428)), NM(414), SITE(162429)))) {
(void)({ const Value t247528 = get(f3_95433, NM(414), SITE(162430)); set(t_95434, NM(414), t247528, SITE(162431)); t247528; });
}
return t_95434;
}
// function 156770
Value w18367(const Call& c) { (void)c;     Value r_95500 = c[0]; 
return ({ const Value t247930 = r_95500; invoke(t247930, NM(1221), SITE(162786), nullptr, uint32_t(0)); });
}
// tiltNow 157206
static Sleeper g18447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_95553 = get(G.tilt_5087, NM(494), SITE(163081)); Value now3_95554 = (co_await Wait{({ const Value t248227 = G.tilt_5087; ({ const Value t248228[] = {Value(!!truthy(get(get(G.S36_4966, NM(2222), SITE(163082)), NM(2798), SITE(163083))))}; invoke(t248227, NM(150), SITE(163084), t248228, uint32_t(1)); }); })});
if (truthy(({ const bool t248229 = !equal(now3_95554, was_95553); !t248229 ? Value(t248229) : element(G.TILTED_5086, now3_95554); }))) {
{
(void)({ const Value t248230 = G.shown2_5093; ({ const Value t248231[] = {TX(16229)}; invoke(t248230, NM(432), SITE(163085), t248231, uint32_t(1)); }); });
(void)({ const Value t248232[] = {(equal(now3_95554, TX(2603)) ? TX(16230) : TX(16231)), TX(4563), Value(4000.0)}; call(G.say3_6156, undefined, t248232, uint32_t(3)); });
}
}
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
co_return undefined;
}
Value w18447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 157407
Value w18540(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95677 = c.fn->held_()[0]; const Value code_95676 = c.fn->held_()[1];  Value a2_95679 = c[0]; 
return ({ const bool t248903 = !equal(a2_95679, G.asking_5103); !t248903 ? Value(t248903) : ({ const Value t248901 = ({ const Value t248900[] = {element(m3_95677, a2_95679)}; call(G.codes_4108, undefined, t248900, uint32_t(1)); }); ({ const Value t248902[] = {code_95676}; invoke(t248901, NM(241), SITE(163707), t248902, uint32_t(1)); }); }); });
}
// aBoost 158019
Value w18663(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_4966, NM(988), SITE(163970)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5046, undefined, nullptr, uint32_t(0));
} else {
(void)f5398(Value(true));
}
return undefined;
}
// function 158638
Value w18685(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_4966, NM(2198), SITE(164139)))) {
return undefined;
}
Value h4_95801 = get(global(NM(30), SITE(164140)), NM(919), SITE(164141));
if (truthy(h4_95801)) {
{
(void)({ const Value t249355[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249355, uint32_t(1)); });
(void)({ const Value t249356[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249356, uint32_t(1)); });
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)({ const Value t249357[] = {G.keyT_5038}; call(global(NM(1219), SITE(164142)), undefined, t249357, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if (truthy(({ const Value t249358 = G.cranking_5050; !truthy(t249358) ? t249358 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t249359[] = {Value(false)}; call(G.crank6_5051, undefined, t249359, uint32_t(1)); });
}
(void)({ const Value t249360[] = {Value(false)}; call(G.horn2_5028, undefined, t249360, uint32_t(1)); });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_95801)) {
(void)({ const Value t249361 = G.rum_5151; invoke(t249361, NM(497), SITE(164143), nullptr, uint32_t(0)); });
}
(void)({ const Value t249362 = G.host3_4947; ({ const Value t249363[] = {h4_95801}; invoke(t249362, NM(1417), SITE(164144), t249363, uint32_t(1)); }); });
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f29, "townfolk.js:43 townPieces"},
{(const void*)f32, "townfolk.js:46 poolsIn"},
{(const void*)w241, "germanyland.js:137 function"},
{(const void*)f314, "road.js:24 kind3"},
{(const void*)f378, "road.js:195 windAt"}, {(const void*)w378, "road.js:195 windAt"},
{(const void*)w444, "roadcars.js:166 function"},
{(const void*)f482, "figure.js:154 disc"}, {(const void*)w482, "figure.js:154 disc"},
{(const void*)w546, "figure.js:197 hammer"},
{(const void*)w560, "figure.js:198 accordion"},
{(const void*)w620, "fauna.js:199 function"},
{(const void*)f700, "stationroom.js:73 F6"},
{(const void*)w787, "restplace.js:40 function"},
{(const void*)g926, "stationlocal.js:115 function"}, {(const void*)w926, "stationlocal.js:115 function"},
{(const void*)w936, "stationlocal.js:121 function"},
{(const void*)w971, "stationlocal.js:137 function"},
{(const void*)w1072, "stationwild.js:33 function"},
{(const void*)g1130, "stationwild.js:57 function"}, {(const void*)w1130, "stationwild.js:57 function"},
{(const void*)g1132, "stationwild.js:57 function"}, {(const void*)w1132, "stationwild.js:57 function"},
{(const void*)g1229, "stationrest.js:68 function"}, {(const void*)w1229, "stationrest.js:68 function"},
{(const void*)g1265, "stationmoonrest.js:30 function"}, {(const void*)w1265, "stationmoonrest.js:30 function"},
{(const void*)w1400, "stationway.js:37 touch"},
{(const void*)f1404, "stationway.js:56 clear"},
{(const void*)w1416, "stationlife.js:231 function"},
{(const void*)f1425, "africabeasts.js:95 head5"},
{(const void*)w1567, "carart.js:1345 function"},
{(const void*)f1782, "skylight.js:15 rays"},
{(const void*)w1827, "weatherview.js:22 function"},
{(const void*)w1905, "roadview.js:324 forest"},
{(const void*)w1935, "roadview.js:388 function"},
{(const void*)f1993, "roadview.js:485 folk3"}, {(const void*)w1993, "roadview.js:485 folk3"},
{(const void*)w2016, "roadview.js:554 function"},
{(const void*)w2074, "roadview.js:642 tone"},
{(const void*)w2090, "roadview.js:690 function"},
{(const void*)f2267, "nevadaview.js:100 footAt"},
{(const void*)f2327, "nevadaland.js:62 groves"},
{(const void*)w2377, "nevadaland.js:161 has"},
{(const void*)f2380, "nevadaland.js:165 tiles3"},
{(const void*)w2528, "stalls.js:51 function"},
{(const void*)f2531, "africamarket.js:63 bazaar"}, {(const void*)w2531, "africamarket.js:63 bazaar"},
{(const void*)w2580, "asiaview.js:127 function"},
{(const void*)f2594, "asiaview.js:145 mist2"},
{(const void*)w2641, "asiaplaces.js:52 function"},
{(const void*)f2667, "asiaplaces.js:110 block3"},
{(const void*)w2671, "asiaplaces.js:120 function"},
{(const void*)f2781, "floridaview.js:320 spread2"},
{(const void*)f2933, "mooncity.js:95 P14"}, {(const void*)w2933, "mooncity.js:95 P14"},
{(const void*)f2971, "mooncity.js:116 t"},
{(const void*)f3109, "moonsky.js:77 at11"},
{(const void*)w3111, "moonsky.js:80 function"},
{(const void*)f3123, "moonlockview.js:71 rockRoof"},
{(const void*)f3274, "japantokyo.js:50 r"}, {(const void*)w3274, "japantokyo.js:50 r"},
{(const void*)w3449, "japansights.js:90 function"},
{(const void*)f3471, "japanroad.js:23 trails"},
{(const void*)f3509, "stamps.js:55 bounds"},
{(const void*)f3516, "gallery.js:13 build3"},
{(const void*)f3564, "form3.js:17 solid3"},
{(const void*)w3584, "form3.js:63 function"},
{(const void*)f3960, "solid.js:72 edge5"}, {(const void*)w3960, "solid.js:72 edge5"},
{(const void*)w3975, "solid.js:82 function"},
{(const void*)w4038, "traffic.js:43 plate3"},
{(const void*)w4045, "traffic.js:57 function"},
{(const void*)w4079, "traffic.js:519 function"},
{(const void*)f4103, "moonview.js:30 h4"},
{(const void*)w4147, "shopwrecks.js:31 function"},
{(const void*)f4168, "scene.js:229 h4"},
{(const void*)f4183, "crash.js:136 P14"},
{(const void*)w4215, "rival.js:13 function"},
{(const void*)f4292, "builder.js:14 shelf"},
{(const void*)w4430, "career.js:373 function"},
{(const void*)w4436, "career.js:385 function"},
{(const void*)w4529, "career.js:775 function"},
{(const void*)w4776, "shopollie.js:89 function"},
{(const void*)w4861, "shophome.js:48 function"},
{(const void*)w4949, "shopshed.js:123 function"},
{(const void*)w4960, "shopshed.js:136 at"},
{(const void*)f5123, "shoppaint.js:40 booth"},
{(const void*)w5143, "shopacts.js:23 function"},
{(const void*)w5259, "shopdeal.js:26 function"},
{(const void*)f5371, "main.js:71 keepWear"}, {(const void*)w5371, "main.js:71 keepWear"},
{(const void*)f5406, "main.js:341 openSheet"}, {(const void*)w5406, "main.js:341 openSheet"},
{(const void*)w5513, "noise.js:2 S"},
{(const void*)w5551, "motion.js:76 smear"},
{(const void*)w5625, "draw.js:127 function"},
{(const void*)w5770, "dials2.js:202 max"},
{(const void*)w5791, "dials2.js:255 function"},
{(const void*)w5821, "dials2.js:331 function"},
{(const void*)w5847, "dials2.js:384 back"},
{(const void*)w5955, "dials.js:176 back"},
{(const void*)w6015, "dials.js:328 rowOf"},
{(const void*)f6112, "dials.js:464 at11"},
{(const void*)w6197, "water.js:44 constructor"},
{(const void*)f6201, "water.js:52 r"},
{(const void*)w6327, "germanydom.js:43 over2"},
{(const void*)w6343, "germanydom.js:61 domview"},
{(const void*)w6532, "germanysights.js:118 houseboats"},
{(const void*)w6570, "germanyland.js:15 lignite"},
{(const void*)w6603, "germanyland.js:58 function"},
{(const void*)w6662, "germanylittles.js:4 out"},
{(const void*)w6851, "roadfast.js:24 function"},
{(const void*)w6897, "roadclose.js:18 gate"},
{(const void*)w7046, "figure.js:6 mid2"},
{(const void*)w7188, "fauna.js:111 foot_"},
{(const void*)w7194, "fauna.js:118 function"},
{(const void*)w7324, "stationroom.js:26 function"},
{(const void*)w7356, "roadstop.js:95 shop"},
{(const void*)w7364, "roadstop.js:111 step"},
{(const void*)g7417, "stationlocal.js:5 function"}, {(const void*)w7417, "stationlocal.js:5 function"},
{(const void*)w7468, "stationrest.js:34 wc"},
{(const void*)w7566, "stationplays.js:121 function"},
{(const void*)w7613, "stationlife.js:85 put"},
{(const void*)w7924, "carvents.js:37 split"},
{(const void*)w7934, "carpipes.js:18 function"},
{(const void*)w8021, "roadage.js:57 look"},
{(const void*)w8143, "cloudpaint.js:142 hook"},
{(const void*)w8151, "cloudpaint.js:157 fog"},
{(const void*)w8174, "skylight.js:6 openOf"},
{(const void*)w8244, "wild.js:16 when"},
{(const void*)f8348, "weatherview.js:77 track3"},
{(const void*)w8382, "weatherview.js:145 more"},
{(const void*)w8413, "light.js:141 lampAt"},
{(const void*)w8415, "light.js:144 stutter"},
{(const void*)w8484, "roadview.js:112 function"},
{(const void*)w8623, "alpsvillage.js:83 open2"},
{(const void*)w8712, "alpslittles.js:21 scooters"},
{(const void*)w8753, "alps.js:4 cold"},
{(const void*)w8775, "alps.js:79 room"},
{(const void*)w8848, "nevadaview.js:186 crater"},
{(const void*)w8867, "nevadaview.js:225 function"},
{(const void*)w8893, "nevadaview.js:263 longhorns"},
{(const void*)w9002, "nevadaland.js:139 function"},
{(const void*)w9047, "nevadacanyon.js:9 strat"},
{(const void*)w9069, "lap.js:11 duster"},
{(const void*)w9073, "nevadasights.js:6 kit3"},
{(const void*)w9185, "nevadasights.js:133 function"},
{(const void*)w9302, "nevadalittles.js:112 muledeer"},
{(const void*)w9342, "nevadalittles.js:158 prairiedogs"},
{(const void*)w9489, "africaplants.js:32 thorn"},
{(const void*)w9508, "africaplants.js:32 papyrus"},
{(const void*)w9513, "africahouses.js:6 day10"},
{(const void*)w9564, "africalittles.js:44 hyenas"},
{(const void*)w9584, "africalittles.js:56 function"},
{(const void*)w9595, "africalittles.js:65 function"},
{(const void*)w9616, "africalittles.js:83 tailor"},
{(const void*)w9667, "africaview.js:35 nest"},
{(const void*)f9698, "africaview.js:63 top2"},
{(const void*)w9881, "asiaview.js:67 add3"},
{(const void*)w9893, "asiaview.js:196 boat"},
{(const void*)w9984, "asiaview.js:367 lantern"},
{(const void*)w10016, "asiaplaces.js:25 ash"},
{(const void*)w10072, "asiaplaces.js:201 function"},
{(const void*)w10124, "africaplaces.js:17 ridge3"},
{(const void*)w10152, "africaplaces.js:130 function"},
{(const void*)w10153, "africaplaces.js:132 bowl"},
{(const void*)w10185, "africaplaces.js:166 dhows"},
{(const void*)w10189, "africaplaces.js:170 seaweed"},
{(const void*)f10193, "africaplaces.js:176 teeth"},
{(const void*)w10226, "africaplaces.js:219 longhorns"},
{(const void*)w10266, "africa.js:47 snow"},
{(const void*)w10352, "asiabazaar.js:52 function"},
{(const void*)w10366, "asiabazaar.js:68 function"},
{(const void*)w10415, "asia.js:96 species"},
{(const void*)w10587, "floridaview.js:271 deerherd"},
{(const void*)w10661, "floridaplaces.js:154 newstower"},
{(const void*)w10757, "floridaplaces.js:240 function"},
{(const void*)w10839, "florida.js:5 warm10"},
{(const void*)w10875, "florida.js:76 function"},
{(const void*)w10897, "florida.js:154 function"},
{(const void*)w10914, "moonlock.js:28 function"},
{(const void*)w11057, "moontown.js:84 swing"},
{(const void*)w11247, "moonsights.js:56 picnic"},
{(const void*)w11283, "moonrest.js:11 function"},
{(const void*)w11361, "dream.js:6 N33"},
{(const void*)w11380, "japankit.js:15 sakura"},
{(const void*)w11392, "japankit.js:16 fireworks"},
{(const void*)w11576, "japanplaces.js:49 mikan"},
{(const void*)w11616, "japanplaces.js:92 boat3"},
{(const void*)w11671, "japanlittles.js:64 routesign"},
{(const void*)w11675, "japanlittles.js:68 egrets"},
{(const void*)w11684, "japanlittles.js:79 monkwalk"},
{(const void*)w11786, "japan.js:4 day16"},
{(const void*)w11837, "track.js:9 grow"},
{(const void*)w11964, "backs.js:15 backsOf"},
{(const void*)w12043, "moon.js:65 function"},
{(const void*)w12065, "moon.js:70 function"},
{(const void*)w12103, "moon.js:104 function"},
{(const void*)w12347, "loose.js:23 aside2"},
{(const void*)f12348, "loose.js:23 h4"},
{(const void*)w12367, "scene.js:7 levelAt"},
{(const void*)f12462, "scene.js:107 m3"},
{(const void*)f12607, "sky.js:70 r"},
{(const void*)w12730, "traffic.js:178 nose"},
{(const void*)w12867, "traffic.js:420 back"},
{(const void*)w12956, "traffic.js:574 back"},
{(const void*)w13063, "eight.js:142 bonnet"},
{(const void*)w13101, "eight.js:565 dash"},
{(const void*)w13194, "young.js:445 function"},
{(const void*)w13226, "young.js:718 bonnet"},
{(const void*)w13227, "young.js:719 dash"},
{(const void*)w13270, "street.js:266 rear"},
{(const void*)w13290, "street.js:445 front"},
{(const void*)w13416, "cars3.js:258 bonnet"},
{(const void*)w13519, "hoods.js:21 two5"},
{(const void*)w13583, "fleet.js:5 hex7"},
{(const void*)w13592, "maker.js:10 free"},
{(const void*)w13607, "maker.js:33 function"},
{(const void*)w13665, "moonview.js:5 sh"},
{(const void*)w13680, "moonview.js:44 constructor"},
{(const void*)w13744, "others.js:25 step"},
{(const void*)w13802, "view.js:25 end"},
{(const void*)w13822, "view.js:64 function"},
{(const void*)w13911, "clocks.js:205 norm2"},
{(const void*)w13942, "clocks.js:244 function"},
{(const void*)f14005, "room.js:48 side7"},
{(const void*)w14101, "cars2.js:38 door"},
{(const void*)w14105, "cars2.js:57 door"},
{(const void*)w14168, "shopwrecks.js:1 hung"},
{(const void*)w14207, "shopthings.js:1 fires"},
{(const void*)w14316, "shopthings.js:118 function"},
{(const void*)w14337, "shopthings.js:135 function"},
{(const void*)w14381, "shopwrecks.js:96 plan"},
{(const void*)f14550, "scene.js:582 X"},
{(const void*)w14636, "ride.js:11 rest"},
{(const void*)w14709, "profile.js:4 pre"},
{(const void*)w14715, "profile.js:10 list"},
{(const void*)w14800, "crowd.js:55 love"},
{(const void*)w14825, "crowd.js:154 function"},
{(const void*)w14856, "crowd.js:241 function"},
{(const void*)w14891, "crowd.js:290 function"},
{(const void*)w15001, "surroundlife.js:112 function"},
{(const void*)w15091, "surroundlife.js:202 function"},
{(const void*)w15273, "surround.js:177 clear"},
{(const void*)w15351, "station.js:13 landOf2"},
{(const void*)w15434, "station.js:178 whereabouts"},
{(const void*)w15444, "station.js:207 function"},
{(const void*)w15472, "radio.js:31 turn"},
{(const void*)w15484, "radio.js:49 function"},
{(const void*)w15521, "announcer.js:57 function"},
{(const void*)w15547, "announcer.js:87 way"},
{(const void*)w15587, "stage.js:108 stand"},
{(const void*)w15621, "venue.js:7 function"},
{(const void*)w15627, "venue.js:23 dry"},
{(const void*)w15669, "roadaid.js:11 clear"},
{(const void*)w15696, "tour.js:41 watch"},
{(const void*)f15760, "tour.js:181 need3"},
{(const void*)w15775, "pad.js:11 codes"},
{(const void*)w15866, "career.js:179 plus"},
{(const void*)w15968, "career.js:447 title"},
{(const void*)w16000, "career.js:456 text"},
{(const void*)w16171, "career.js:820 dials"},
{(const void*)w16234, "career.js:912 function"},
{(const void*)w16299, "career.js:946 function"},
{(const void*)w16346, "careerrun.js:49 far"},
{(const void*)w16420, "shoprudy.js:70 function"},
{(const void*)w16466, "shopmarta.js:33 function"},
{(const void*)w16564, "shopollie.js:23 lathe"},
{(const void*)w16568, "shopollie.js:33 star2"},
{(const void*)w16677, "shopollie.js:181 function"},
{(const void*)w16679, "shopollie.js:181 function"},
{(const void*)w16725, "shophome.js:1 has"},
{(const void*)w16734, "shophome.js:1 things"},
{(const void*)w16785, "shopdrive.js:66 function"},
{(const void*)w16799, "shophome.js:8 function"},
{(const void*)w16941, "shopshed.js:34 cheese"},
{(const void*)w16980, "shopshed.js:75 tyres"},
{(const void*)w16993, "shopshed.js:94 what"},
{(const void*)w17056, "shopshed.js:244 wrecked"},
{(const void*)w17090, "shopacts.js:170 clutch"},
{(const void*)w17224, "shoplife.js:57 function"},
{(const void*)w17228, "shoplife.js:61 function"},
{(const void*)w17256, "shopvoice.js:71 stop"},
{(const void*)w17270, "shopsound.js:27 function"},
{(const void*)w17384, "shop.js:92 function"},
{(const void*)w17478, "shopdeal.js:48 function"},
{(const void*)w17489, "shopdeal.js:55 function"},
{(const void*)w17588, "firstplaces.js:21 tractor"},
{(const void*)w17649, "firstplaces.js:126 function"},
{(const void*)w17667, "firstplaces.js:162 function"},
{(const void*)w17690, "firstevening.js:47 function"},
{(const void*)w17695, "firstevening.js:54 leave"},
{(const void*)w17724, "firstevening.js:129 function"},
{(const void*)w17783, "firstevening.js:187 P14"},
{(const void*)w17848, "tin.js:109 function"},
{(const void*)w17927, "weekcard.js:60 trailer"},
{(const void*)w17992, "weekcard.js:116 live"},
{(const void*)w18143, "careerview.js:70 function"},
{(const void*)w18237, "careerview.js:187 function"},
{(const void*)w18295, "careerview.js:244 function"},
{(const void*)w18314, "main.js:38 tuneOf"},
{(const void*)w18367, "main.js:214 function"},
{(const void*)g18447, "main.js:280 tiltNow"}, {(const void*)w18447, "main.js:280 tiltNow"},
{(const void*)w18540, "main.js:352 function"},
{(const void*)w18663, "main.js:436 aBoost"},
{(const void*)w18685, "main.js:570 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
